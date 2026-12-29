#include "game.hpp"
// folkIn 7433
Value f24(Value w_6611, Value a2_6612, Value b_6613, Value time_6614, Value q2_6615) { Globals& G = *now_; if (missing(q2_6615)) q2_6615 = Value(object()); 
Value out8_6616 = Value(array()); Value land_6617 = get(w_6611, NM(63), SITE(173));
if (truthy(({ const bool t206 = equal(get(land_6617, NM(1), SITE(174)), TX(43)); t206 ? Value(t206) : get(w_6611, NM(71), SITE(175)); }))) {
return out8_6616;
}
{ double f3_6618 = (std::floor((num(a2_6612) / G.FIELD_216)) - 2.0);
for (; ({ double t208 = f3_6618; (t208 <= (std::floor((num(b_6613) / G.FIELD_216)) + 2.0)); }); (f3_6618 = (f3_6618 + 1.0))) {
{
double s0_6619 = ({ double t209 = f3_6618; (t209 * G.FIELD_216); });
if ((s0_6619 < 0.0)) {
continue;
}
Value c2_6620 = ({ const Value t210 = w_6611; ({ const Value t211[] = {Value(s0_6619)}; invoke(t210, NM(66), SITE(176), t211, uint32_t(1)); }); }); Value R3_6621 = get(c2_6620, NM(69), SITE(177));
if (!truthy(({ Value t213; t213 = ({ const Value t214 = R3_6621; if (t214.none()) goto L212; get(t214, NM(79), SITE(178)); }); L212: t213; }))) {
continue;
}
double n0_6622 = ({ double t225 = ({ double t223 = ({ double t221 = (1.6 * num(({ const Value t216 = ({ Value t215 = G.MANY2_218; element(t215, get(c2_6620, NM(68), SITE(179))); }); !t216.none() ? t216 : Value(2.8); }))); (t221 * num(({ const Value t217[] = {({ const Value t218 = get(q2_6615, NM(82), SITE(180)); !t218.none() ? t218 : Value(13.0); }), ({ const Value t219 = G.LATE3_219; ({ const Value t220[] = {get(c2_6620, NM(68), SITE(181))}; invoke(t219, NM(10), SITE(182), t220, uint32_t(1)); }); })}; call(G.busy_220, undefined, t217, uint32_t(2)); }))); }); (t223 * (1.0 - (0.6 * num(({ const Value t222 = get(q2_6615, NM(83), SITE(183)); truthy(t222) ? t222 : Value(0.0); }))))); }); (t225 * (less(({ const Value t224 = get(q2_6615, NM(84), SITE(184)); !t224.none() ? t224 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t226((truthy(get(q2_6615, NM(85), SITE(185))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t226.next();) { Value side7_6623 = t226.now();
{
double e_6624 = (less(side7_6623, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6625 = ({ const Value t227[] = {get(w_6611, NM(86), SITE(186)), Value((5200.0 + e_6624)), Value(f3_6618)}; call(G.hash_29, undefined, t227, uint32_t(3)); }); double n3_6626 = std::floor(num(({ double t229 = (n0_6622 * (0.35 + (1.3 * num(h0_6625)))); add(Value(t229), ({ const Value t228[] = {get(w_6611, NM(86), SITE(187)), Value((5201.0 + e_6624)), Value(f3_6618)}; call(G.hash_29, undefined, t228, uint32_t(3)); })); })));
{ double j_6627 = 0.0;
for (; (j_6627 < n3_6626); (j_6627 = (j_6627 + 1.0))) {
(void)({ double t231 = f3_6618; f27(w_6611, c2_6620, t231, j_6627, side7_6623, time_6614, a2_6612, b_6613, q2_6615, out8_6616); });
} }
}
}
}
} }
return (truthy(get(q2_6615, NM(87), SITE(188))) ? out8_6616 : f25(out8_6616));
}
// function 8998
Value w134(const Call& c) { (void)c;     Value v_7517 = c[0]; 
return Value(double(i32(num(v_7517)) | i32(0.0)));
}
// X 14773
Value f241(Value a2_8482, Value x_8454, Value m3_8456) { 
return add(x_8454, Value((num(a2_8482) * num(m3_8456))));
}
Value w241(const Call& c) { (void)c; const Value x_8454 = c.fn->held_()[0]; const Value m3_8456 = c.fn->held_()[1]; return Value(f241(c[0], x_8454, m3_8456)); }
// function 17131
Value w291(const Call& c) { (void)c;   Box* a2_8916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8919 = c[0]; 
return Value((({ Value t4616 = add(a2_8916->v, Value(900.0)); less(t4616, element(t_8919, 0.0), 1); }) && ({ double t4617 = (num(a2_8916->v) - 900.0); less(Value(t4617), element(t_8919, 1.0), 0); })));
}
// blind 17395
Value f382(Value s2_9200, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value c2_9201 = f368(s2_9200, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double k_9202 = std::floor(((num(s2_9200) - num(get(c2_9201, NM(78), SITE(3207)))) / 20.0)); Value m3_9203 = ({ const Value t4955 = c2_9201; Value t4954 = get(t4955, NM(382), SITE(3208)); if (!truthy(t4954)) { t4954 = construct(global(NM(375), SITE(3210)), nullptr, uint32_t(0)); set(t4955, NM(382), t4954, SITE(3209)); } t4954; });
Value v_9204 = ({ const Value t4956 = m3_9203; ({ const Value t4957[] = {Value(k_9202)}; invoke(t4956, NM(159), SITE(3211), t4957, uint32_t(1)); }); });
if (({ Value t4958 = v_9204; equal(t4958, ({ 0.0; undefined; })); })) {
{
Value x_9205 = ({ const Value t4959[] = {Value(((k_9202 * 20.0) + 10.0)), Value(0.0), get(c2_9201, NM(154), SITE(3212))}; call(G.clamp_25, undefined, t4959, uint32_t(3)); });
(void)({ const Value t4960 = m3_9203; ({ const Value t4961[] = {Value(k_9202), (v_9204 = Value(((std::fabs(num(element(({ const Value t4962 = c2_9201; ({ const Value t4963[] = {x_9205}; invoke(t4962, NM(417), SITE(3213), t4963, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4964 = c2_9201; ({ const Value t4965[] = {x_9205}; invoke(t4964, NM(407), SITE(3214), t4965, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4960, NM(162), SITE(3215), t4961, uint32_t(2)); }); });
}
}
return v_9204;
}
Value w382(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f382(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// stand 18050
Value f435(Value k_9516, Value rear2_9517, Value s2_9518, Value dir_9519, Value H6_9520) { 
const Value t5517 = f433(k_9516, rear2_9517); needObject(t5517); Value parts3_9521 = get(t5517, NM(511), SITE(3572)); Value mid6_9522 = get(t5517, NM(528), SITE(3573)); const Value t5518 = listOf(parts3_9521); Value q2_9524 = element(t5518, 0.0); Value r_9525 = element(t5518, 1.0);
const Value t5519 = listOf(f437(get(q2_9524, NM(30), SITE(3574)), undefined)); Value xa_9528 = element(t5519, 0.0); Value xb_9529 = element(t5519, 1.0); const Value t5525 = listOf(({ Value t5522 = f436(xa_9528, s2_9518, dir_9519, mid6_9522); Value t5523 = ({ const Value t5520[] = {f436(xa_9528, s2_9518, dir_9519, mid6_9522)}; call(H6_9520, undefined, t5520, uint32_t(1)); }); Value t5524 = f436(xb_9529, s2_9518, dir_9519, mid6_9522); f439(t5522, t5523, t5524, ({ const Value t5521[] = {f436(xb_9529, s2_9518, dir_9519, mid6_9522)}; call(H6_9520, undefined, t5521, uint32_t(1)); })); })); Value g_9530 = element(t5525, 0.0); Value y_9531 = element(t5525, 1.0); Value out8_9532 = listed({made(SHAPE(71), {q2_9524, f436(Value(0.0), s2_9518, dir_9519, mid6_9522), ({ const Value t5526[] = {f436(Value(0.0), s2_9518, dir_9519, mid6_9522)}; call(y_9531, undefined, t5526, uint32_t(1)); }), Value(std::atan(num(g_9530)))})});
if (!truthy(r_9525)) {
return out8_9532;
}
Value Xp_9533 = f436(element(get(q2_9524, NM(415), SITE(3575)), 0.0), s2_9518, dir_9519, mid6_9522); Value hp_9534 = ({ const Value t5527[] = {Xp_9533}; call(y_9531, undefined, t5527, uint32_t(1)); }); Value w_9535 = ({ Value t5528 = get(r_9525, NM(30), SITE(3576)); f437(t5528, element(get(q2_9524, NM(415), SITE(3577)), 0.0)); }); Value Xw_9536 = f436(Value((num(({ Value t5529 = element(w_9535, 0.0); add(t5529, element(w_9535, 1.0)); })) / 2.0)), s2_9518, dir_9519, mid6_9522); const Value t5531 = listOf(f439(Xw_9536, ({ const Value t5530[] = {Xw_9536}; call(H6_9520, undefined, t5530, uint32_t(1)); }), Xp_9533, hp_9534)); Value g2_9537 = element(t5531, 0.0);
(void)({ const Value t5532 = out8_9532; ({ const Value t5533[] = {made(SHAPE(71), {r_9525, Xp_9533, hp_9534, Value(std::atan(num(g2_9537)))})}; invoke(t5532, NM(5), SITE(3578), t5533, uint32_t(1)); }); });
return out8_9532;
}
// s2 25573
Value f682(double off3_10991, double S37_10992, bool go4_10966, double f3_10982, double ph_10967) { Globals& G = *now_; 
if (!go4_10966) {
return listed({Value((truthy(f3_10982) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10993 = Jmod((ph_10967 + off3_10991), 1.0);
return ((p_10993 < 0.62) ? listed({Value((S37_10992 * (1.0 - ((2.0 * p_10993) / 0.62)))), Value(0.0)}) : listed({Value((S37_10992 * ((-1.0) + ((2.0 * (p_10993 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10708[] = {Value((((p_10993 - 0.62) / 0.38) * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10708, uint32_t(1)); }))))}));
}
// gravel 26574
Value f709(Value K_11242, Value i_11243, Value XS_11244) { Globals& G = *now_; 
const Value t11396 = K_11242; needObject(t11396); Value c2_11245 = get(t11396, NM(110), SITE(7290)); Value world_11246 = get(t11396, NM(101), SITE(7291)); Value css11_11247 = get(t11396, NM(198), SITE(7292)); Value mixc14_11248 = get(t11396, NM(199), SITE(7293)); Value L2_11249 = get(t11396, NM(154), SITE(7294)); Value PX_11250 = get(t11396, NM(268), SITE(7295)); Value PY_11251 = get(t11396, NM(269), SITE(7296)); Value g_11252 = ({ const Value t11400 = ({ Value t11398; t11398 = ({ const Value t11399 = get(get(world_11246, NM(63), SITE(7297)), NM(501), SITE(7298)); if (t11399.none()) goto L11397; get(t11399, NM(446), SITE(7299)); }); L11397: t11398; }); truthy(t11400) ? t11400 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_11253 = ({ const Value t11401[] = {({ const Value t11402 = L2_11249; ({ const Value t11403[] = {g_11252}; invoke(t11402, NM(237), SITE(7300), t11403, uint32_t(1)); }); }), get(L2_11249, NM(63), SITE(7301)), Value(0.35)}; call(mixc14_11248, undefined, t11401, uint32_t(3)); });
for (Walk t11404(listed({Value((-1.0)), Value(1.0)})); t11404.next();) { Value side7_11254 = t11404.now();
{
Value l_11255 = ({ const Value t11405 = XS_11244; ({ const Value t11406[] = {Value(function(w710, "", 1, {i_11243, side7_11254}, 2))}; invoke(t11405, NM(4), SITE(7302), t11406, uint32_t(1)); }); });
if (less(lengthOf(l_11255, SITE(7303)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11407 = c2_11245; invoke(t11407, NM(141), SITE(7304), nullptr, uint32_t(0)); });
for (Walk t11408(l_11255); t11408.next();) { Value X_11257 = t11408.now();
(void)({ const Value t11409 = c2_11245; ({ const Value t11410[] = {({ const Value t11411[] = {X_11257, add(({ const Value t11412[] = {Value((num(X_11257) - num(get(i_11243, NM(64), SITE(7305)))))}; call(G.tarmac_869, undefined, t11412, uint32_t(1)); }), Value(0.4))}; call(PX_11250, undefined, t11411, uint32_t(2)); }), ({ const Value t11413[] = {({ const Value t11414 = world_11246; ({ const Value t11415[] = {X_11257}; invoke(t11414, NM(344), SITE(7306), t11415, uint32_t(1)); }); }), add(({ const Value t11416[] = {Value((num(X_11257) - num(get(i_11243, NM(64), SITE(7307)))))}; call(G.tarmac_869, undefined, t11416, uint32_t(1)); }), Value(0.4))}; call(PY_11251, undefined, t11413, uint32_t(2)); })}; invoke(t11409, NM(147), SITE(7308), t11410, uint32_t(2)); }); });
}
for (Walk t11417(({ const Value t11418 = l_11255; invoke(t11418, NM(187), SITE(7309), nullptr, uint32_t(0)); })); t11417.next();) { Value X_11258 = t11417.now();
(void)({ const Value t11419 = c2_11245; ({ const Value t11420[] = {({ const Value t11421[] = {X_11258, ({ const Value t11422[] = {Value((num(X_11258) - num(get(i_11243, NM(64), SITE(7310)))))}; call(G.verge_870, undefined, t11422, uint32_t(1)); })}; call(PX_11250, undefined, t11421, uint32_t(2)); }), ({ const Value t11423[] = {({ const Value t11424 = world_11246; ({ const Value t11425[] = {X_11258}; invoke(t11424, NM(344), SITE(7311), t11425, uint32_t(1)); }); }), ({ const Value t11426[] = {Value((num(X_11258) - num(get(i_11243, NM(64), SITE(7312)))))}; call(G.verge_870, undefined, t11426, uint32_t(1)); })}; call(PY_11251, undefined, t11423, uint32_t(2)); })}; invoke(t11419, NM(147), SITE(7313), t11420, uint32_t(2)); }); });
}
(void)({ const Value t11427 = c2_11245; invoke(t11427, NM(146), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11432 = ({ const Value t11428[] = {(less(get(K_11242, NM(307), SITE(7317)), Value(0.3), 1) ? ({ const Value t11429[] = {q2_11253, ({ const Value t11430 = L2_11249; ({ const Value t11431[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11430, NM(237), SITE(7315), t11431, uint32_t(1)); }); }), Value((0.8 * num(get(K_11242, NM(307), SITE(7316)))))}; call(mixc14_11248, undefined, t11429, uint32_t(3)); }) : q2_11253)}; call(css11_11247, undefined, t11428, uint32_t(1)); }); set(c2_11245, NM(49), t11432, SITE(7318)); t11432; });
(void)({ const Value t11433[] = {Value(function(w711, "", 0, {c2_11245}, 2))}; call(G.plain_321, undefined, t11433, uint32_t(1)); });
}
}
return undefined;
}
// boxes 27417
Value f764(Value K_11617, Value i_11618, Value ink_11619) { 
const Value t12321 = K_11617; needObject(t12321); Value c2_11620 = get(t12321, NM(110), SITE(7876)); Value world_11621 = get(t12321, NM(101), SITE(7877)); Value css11_11622 = get(t12321, NM(198), SITE(7878)); Value mixc14_11623 = get(t12321, NM(199), SITE(7879)); Value PX_11624 = get(t12321, NM(268), SITE(7880)); Value PY_11625 = get(t12321, NM(269), SITE(7881)); Value f3_11626 = get(t12321, NM(166), SITE(7882)); Value dz_11627 = get(t12321, NM(257), SITE(7883)); Value line8_11628 = get(t12321, NM(204), SITE(7884));
return Value(function(w766, "", 1, {f3_11626, dz_11627, PX_11624, i_11618, PY_11625, K_11617, c2_11620, css11_11622, ink_11619, mixc14_11623, line8_11628, world_11621}, 2));
}
// function 28341
Value w838(const Call& c) { (void)c;     Value v_11974 = c[0]; 
return Value((num(v_11974) * 0.82));
}
// function 28742
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12071 = c[0]; 
Value v_12072 = (co_await Each{({ const Value t13617 = S37_12071; ({ const Value t13618[] = {made(SHAPE(182), {TX(922), TX(306), Value((num(({ const Value t13619 = get(get(S37_12071, NM(909), SITE(8629)), NM(839), SITE(8630)); !t13619.none() ? t13619 : Value(0.0); })) - 5.0))})}; invoke(t13617, NM(910), SITE(8631), t13618, uint32_t(1)); }); })});
if (!truthy(v_12072)) {
co_return undefined;
}
Value a2_12073 = ({ const Value t13620 = v_12072; ({ const Value t13621[] = {TX(662)}; invoke(t13620, NM(904), SITE(8632), t13621, uint32_t(1)); }); }); Value b_12074 = ({ const Value t13622 = v_12072; ({ const Value t13623[] = {TX(876), Value(0.8)}; invoke(t13622, NM(904), SITE(8633), t13623, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13624 = S37_12071; ({ const Value t13625[] = {({ const Value t13626 = a2_12073; ({ const Value t13627[] = {Value((num(get(v_12072, NM(513), SITE(8634))) - 0.7)), get(v_12072, NM(91), SITE(8635))}; invoke(t13626, NM(898), SITE(8636), t13627, uint32_t(2)); }); }), ({ const Value t13628 = b_12074; ({ const Value t13629[] = {add(get(v_12072, NM(336), SITE(8637)), Value(0.8)), get(v_12072, NM(91), SITE(8638))}; invoke(t13628, NM(898), SITE(8639), t13629, uint32_t(2)); }); })}; invoke(t13624, NM(240), SITE(8640), t13625, uint32_t(2)); }); })});
(void)({ const double t13630 = 1.0; set(a2_12073, NM(96), Value(t13630), SITE(8641)); t13630; });
(void)({ const double t13631 = (-1.0); set(b_12074, NM(96), Value(t13631), SITE(8642)); t13631; });
(void)(co_await Each{({ const Value t13632 = S37_12071; ({ const Value t13633[] = {({ const Value t13634 = a2_12073; ({ const Value t13635[] = {TX(779), Value(6.0)}; invoke(t13634, NM(902), SITE(8643), t13635, uint32_t(2)); }); }), ({ const Value t13636 = b_12074; ({ const Value t13637[] = {TX(682), Value(6.0), made(SHAPE(98), {TX(771)})}; invoke(t13636, NM(902), SITE(8644), t13637, uint32_t(3)); }); })}; invoke(t13632, NM(240), SITE(8645), t13633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_12071; ({ const Value t13639[] = {({ const Value t13640 = a2_12073; ({ const Value t13641[] = {TX(752), Value(3.0)}; invoke(t13640, NM(902), SITE(8646), t13641, uint32_t(2)); }); }), ({ const Value t13642 = b_12074; ({ const Value t13643[] = {TX(459), Value(3.0)}; invoke(t13642, NM(902), SITE(8647), t13643, uint32_t(2)); }); })}; invoke(t13638, NM(240), SITE(8648), t13639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13644 = a2_12073; ({ const Value t13645[] = {TX(173), Value(4.0)}; invoke(t13644, NM(902), SITE(8649), t13645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13646[] = {S37_12071, a2_12073, b_12074, Value(8.0)}; call(G.chat_5579, undefined, t13646, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13647 = S37_12071; ({ const Value t13648[] = {({ const Value t13649 = v_12072; ({ const Value t13650[] = {a2_12073}; invoke(t13649, NM(911), SITE(8650), t13650, uint32_t(1)); }); }), ({ const Value t13651 = v_12072; ({ const Value t13652[] = {b_12074, Value(0.6)}; invoke(t13651, NM(911), SITE(8651), t13652, uint32_t(2)); }); })}; invoke(t13647, NM(240), SITE(8652), t13648, uint32_t(2)); }); })});
(void)({ const Value t13653 = v_12072; invoke(t13653, NM(912), SITE(8653), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13654 = S37_12071; ({ const Value t13655[] = {Value(1.5)}; invoke(t13654, NM(835), SITE(8654), t13655, uint32_t(1)); }); })});
(void)({ const Value t13656 = v_12072; invoke(t13656, NM(913), SITE(8655), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29490
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12343 = c.fn->held_()[0]; const Value S37_12341 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15257 = e_12343; ({ const Value t15258[] = {add(element(get(S37_12341, NM(296), SITE(9759)), 1.0), Value(5.0)), get(e_12343, NM(88), SITE(9760)), made(SHAPE(175), {Value(0.9)})}; invoke(t15257, NM(898), SITE(9761), t15258, uint32_t(3)); }); })});
(void)({ const bool t15259 = true; set(e_12343, NM(908), Value(t15259), SITE(9762)); t15259; });
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29866
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12472 = c[0]; 
Value v_12473 = (co_await Each{({ const Value t16087 = S37_12472; ({ const Value t16088[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16087, NM(910), SITE(10280), t16088, uint32_t(1)); }); })});
if (!truthy(v_12473)) {
co_return undefined;
}
Value s2_12474 = ({ const Value t16089 = S37_12472; ({ const Value t16090[] = {TX(753), Value((num(get(v_12473, NM(336), SITE(10281))) - 0.8)), Value((num(get(v_12473, NM(88), SITE(10282))) - 0.1)), made(SHAPE(225), {Value(0.9), Value(0.5)})}; invoke(t16089, NM(907), SITE(10283), t16090, uint32_t(4)); }); }); Value a2_12475 = ({ const Value t16091 = v_12473; ({ const Value t16092[] = {TX(674)}; invoke(t16091, NM(904), SITE(10284), t16092, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16093 = a2_12475; ({ const Value t16094[] = {Value((num(get(v_12473, NM(336), SITE(10285))) - 0.7)), get(v_12473, NM(91), SITE(10286)), made(SHAPE(185), {Value(true)})}; invoke(t16093, NM(898), SITE(10287), t16094, uint32_t(3)); }); })});
(void)({ const Value t16095 = S37_12472; ({ const Value t16096[] = {TX(1099), Value((-14.0)), a2_12475}; invoke(t16095, NM(882), SITE(10288), t16096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16097 = a2_12475; ({ const Value t16098[] = {TX(916), Value(2.4)}; invoke(t16097, NM(902), SITE(10289), t16098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16099 = a2_12475; ({ const Value t16100[] = {TX(787), Value(4.0), made(SHAPE(98), {TX(738)})}; invoke(t16099, NM(902), SITE(10290), t16100, uint32_t(3)); }); })});
Value b_12476 = ({ const Value t16101 = S37_12472; ({ const Value t16102[] = {TX(977), TX(677)}; invoke(t16101, NM(900), SITE(10291), t16102, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16103 = b_12476; ({ const Value t16104[] = {add(get(v_12473, NM(336), SITE(10292)), Value(0.5)), get(v_12473, NM(91), SITE(10293))}; invoke(t16103, NM(898), SITE(10294), t16104, uint32_t(2)); }); })});
(void)({ const Value t16105 = TX(684); set(b_12476, NM(10), t16105, SITE(10295)); t16105; });
(void)(co_await Each{({ const Value t16106 = S37_12472; ({ const Value t16107[] = {({ const Value t16108 = b_12476; ({ const Value t16109[] = {TX(1100), Value(6.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16108, NM(902), SITE(10296), t16109, uint32_t(3)); }); }), ({ const Value t16110 = a2_12475; ({ const Value t16111[] = {TX(752), Value(6.0)}; invoke(t16110, NM(902), SITE(10297), t16111, uint32_t(2)); }); })}; invoke(t16106, NM(240), SITE(10298), t16107, uint32_t(2)); }); })});
(void)({ const Value t16112 = S37_12472; ({ const Value t16113[] = {TX(973), Value((-16.0)), b_12476}; invoke(t16112, NM(882), SITE(10299), t16113, uint32_t(3)); }); });
(void)({ const double t16114 = 0.9; set(s2_12474, NM(930), Value(t16114), SITE(10300)); t16114; });
(void)(co_await Each{({ const Value t16115 = S37_12472; ({ const Value t16116[] = {({ const Value t16117 = b_12476; ({ const Value t16118[] = {TX(335), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(804)})}; invoke(t16117, NM(902), SITE(10301), t16118, uint32_t(3)); }); }), ({ const Value t16119 = a2_12475; ({ const Value t16120[] = {TX(770), Value(3.0)}; invoke(t16119, NM(902), SITE(10302), t16120, uint32_t(2)); }); })}; invoke(t16115, NM(240), SITE(10303), t16116, uint32_t(2)); }); })});
(void)({ const bool t16121 = true; set(s2_12474, NM(908), Value(t16121), SITE(10304)); t16121; });
(void)(co_await Each{({ const Value t16122 = S37_12472; ({ const Value t16123[] = {({ const Value t16124 = b_12476; ({ const Value t16125[] = {TX(806), Value(2.0)}; invoke(t16124, NM(902), SITE(10305), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12475; ({ const Value t16127[] = {TX(721), Value(2.0)}; invoke(t16126, NM(902), SITE(10306), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(240), SITE(10307), t16123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16128 = S37_12472; ({ const Value t16129[] = {({ const Value t16130 = a2_12475; ({ const Value t16131[] = {TX(1101), Value(1.6)}; invoke(t16130, NM(902), SITE(10308), t16131, uint32_t(2)); }); }), ({ const Value t16132 = b_12476; ({ const Value t16133[] = {TX(1101), Value(1.6)}; invoke(t16132, NM(902), SITE(10309), t16133, uint32_t(2)); }); })}; invoke(t16128, NM(240), SITE(10310), t16129, uint32_t(2)); }); })});
(void)({ const Value t16134 = S37_12472; ({ const Value t16135[] = {({ const Value t16136 = b_12476; invoke(t16136, NM(426), SITE(10311), nullptr, uint32_t(0)); })}; invoke(t16134, NM(291), SITE(10312), t16135, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16137 = v_12473; ({ const Value t16138[] = {a2_12475}; invoke(t16137, NM(911), SITE(10313), t16138, uint32_t(1)); }); })});
(void)({ const Value t16139 = v_12473; invoke(t16139, NM(912), SITE(10314), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16140 = S37_12472; ({ const Value t16141[] = {Value(1.6)}; invoke(t16140, NM(835), SITE(10315), t16141, uint32_t(1)); }); })});
(void)({ const Value t16142 = v_12473; invoke(t16142, NM(913), SITE(10316), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
Value w1111(const Call& c) { (void)c;     Value a2_12610 = c[0]; Value i_12611 = c[1]; 
return ({ const Value t17224 = a2_12610; ({ const Value t17225[] = {(truthy(i_12611) ? TX(931) : TX(50)), Value(2.0), made(SHAPE(177), {Value((truthy(i_12611) ? (-1.0) : 1.0))})}; invoke(t17224, NM(902), SITE(11048), t17225, uint32_t(3)); }); });
}
// function 31236
static Sleeper g1209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12827 = c[0]; 
Value g_12828 = ({ const Value t18908[] = {S37_12827}; call(G.truck_978, undefined, t18908, uint32_t(1)); }); Value a2_12829 = ({ const Value t18909 = S37_12827; ({ const Value t18910[] = {TX(679), TX(32)}; invoke(t18909, NM(900), SITE(12213), t18910, uint32_t(2)); }); });
if (!truthy(g_12828)) {
{
(void)(co_await Each{({ const Value t18911 = a2_12829; ({ const Value t18912[] = {get(S37_12827, NM(0), SITE(12214)), get(G.Z_986, NM(93), SITE(12215))}; invoke(t18911, NM(898), SITE(12216), t18912, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18913[] = {S37_12827, a2_12829, Value(14.0)}; call(G.idle_5578, undefined, t18913, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18914 = a2_12829; ({ const Value t18915[] = {Value(1.0)}; invoke(t18914, NM(904), SITE(12217), t18915, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18917 = listOf(({ const Value t18916[] = {S37_12827, g_12828}; call(G.ends_979, undefined, t18916, uint32_t(2)); })); Value b_12830 = element(t18917, 0.0); Value f3_12831 = element(t18917, 1.0);
for (Walk t18918(listed({Value(0.82), Value(0.4), Value(0.18)})); t18918.next();) { Value u_12832 = t18918.now();
{
(void)(co_await Each{({ const Value t18919 = a2_12829; ({ const Value t18920[] = {add(b_12830, Value(((num(f3_12831) - num(b_12830)) * num(u_12832)))), Value(21.0)}; invoke(t18919, NM(898), SITE(12218), t18920, uint32_t(2)); }); })});
(void)({ const double t18923 = (truthy(({ const Value t18921 = S37_12827; ({ const Value t18922[] = {Value(0.5)}; invoke(t18921, NM(584), SITE(12219), t18922, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12829, NM(96), Value(t18923), SITE(12220)); t18923; });
(void)(co_await Each{({ const Value t18924 = a2_12829; ({ const Value t18925[] = {TX(755), Value(1.6)}; invoke(t18924, NM(902), SITE(12221), t18925, uint32_t(2)); }); })});
(void)({ const Value t18926 = S37_12827; ({ const Value t18927[] = {TX(974), Value((-24.0)), a2_12829, Value(0.1)}; invoke(t18926, NM(882), SITE(12222), t18927, uint32_t(4)); }); });
if (truthy(({ const Value t18928 = S37_12827; ({ const Value t18929[] = {Value(0.5)}; invoke(t18928, NM(584), SITE(12223), t18929, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18930 = a2_12829; ({ const Value t18931[] = {TX(779), Value(2.4)}; invoke(t18930, NM(902), SITE(12224), t18931, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18932 = a2_12829; ({ const Value t18933[] = {TX(752), Value(2.0)}; invoke(t18932, NM(902), SITE(12225), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18934 = a2_12829; ({ const Value t18935[] = {Value(1.0)}; invoke(t18934, NM(904), SITE(12226), t18935, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33642
Value w1354(const Call& c) { (void)c;     Value a2_13308 = c[0]; 
return ({ const Value t21901 = a2_13308; ({ const Value t21902[] = {TX(672), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t21901, NM(902), SITE(14128), t21902, uint32_t(3)); }); });
}
// function 33948
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13432 = c[0]; 
Value l_13433 = ({ const Value t22635[] = {S37_13432, listed({TX(662), TX(876), TX(708), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_997, undefined, t22635, uint32_t(5)); });
(void)(co_await Each{({ const Value t22636 = S37_13432; ({ Arr* t22637 = array(1); spread(t22637, ({ const Value t22638 = l_13433; ({ const Value t22639[] = {Value(function(w1410, "", 2, {S37_13432}, 2))}; invoke(t22638, NM(41), SITE(14623), t22639, uint32_t(1)); }); })); const Value t22637r = invoke(t22636, NM(240), SITE(14624), t22637->a, uint32_t(t22637->n)); keep(t22637); t22637r; }); })});
(void)(co_await Each{({ const Value t22640[] = {S37_13432, element(l_13433, 1.0), element(l_13433, 2.0), Value(6.0)}; call(G.chat_5579, undefined, t22640, uint32_t(4)); })});
(void)({ const Value t22641 = S37_13432; ({ const Value t22642[] = {TX(1200), Value((-18.0)), element(l_13433, 0.0)}; invoke(t22641, NM(882), SITE(14625), t22642, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22643 = S37_13432; ({ Arr* t22644 = array(1); spread(t22644, ({ const Value t22645 = l_13433; ({ const Value t22646[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t22645, NM(41), SITE(14626), t22646, uint32_t(1)); }); })); const Value t22644r = invoke(t22643, NM(240), SITE(14627), t22644->a, uint32_t(t22644->n)); keep(t22644); t22644r; }); })});
(void)(co_await Each{({ const Value t22647 = S37_13432; ({ Arr* t22648 = array(1); spread(t22648, ({ const Value t22649 = l_13433; ({ const Value t22650[] = {Value(function(w1412, "", 1, {}, 2))}; invoke(t22649, NM(41), SITE(14628), t22650, uint32_t(1)); }); })); const Value t22648r = invoke(t22647, NM(240), SITE(14629), t22648->a, uint32_t(t22648->n)); keep(t22648); t22648r; }); })});
(void)({ const Value t22651 = S37_13432; ({ const Value t22652[] = {TX(1200), Value((-26.0)), element(l_13433, 0.0)}; invoke(t22651, NM(882), SITE(14630), t22652, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22653 = S37_13432; ({ Arr* t22654 = array(1); spread(t22654, ({ const Value t22655 = l_13433; ({ const Value t22656[] = {Value(function(w1413, "", 2, {}, 2))}; invoke(t22655, NM(41), SITE(14631), t22656, uint32_t(1)); }); })); const Value t22654r = invoke(t22653, NM(240), SITE(14632), t22654->a, uint32_t(t22654->n)); keep(t22654); t22654r; }); })});
(void)(co_await Each{({ const Value t22657 = S37_13432; ({ Arr* t22658 = array(1); spread(t22658, ({ const Value t22659 = l_13433; ({ const Value t22660[] = {Value(function(w1414, "", 1, {S37_13432}, 2))}; invoke(t22659, NM(41), SITE(14633), t22660, uint32_t(1)); }); })); const Value t22658r = invoke(t22657, NM(240), SITE(14634), t22658->a, uint32_t(t22658->n)); keep(t22658); t22658r; }); })});
(void)(co_await Each{({ const Value t22661 = S37_13432; ({ Arr* t22662 = array(1); spread(t22662, ({ const Value t22663 = l_13433; ({ const Value t22664[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22663, NM(41), SITE(14635), t22664, uint32_t(1)); }); })); const Value t22662r = invoke(t22661, NM(240), SITE(14636), t22662->a, uint32_t(t22662->n)); keep(t22662); t22662r; }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head5 36573
Value f1454(Value f3_13738, Value c2_13681, Value q2_13687, double turn4_13706, double bob_13700) { 
return f1453(Value(function(w1455, "", 0, {c2_13681, q2_13687, Value(turn4_13706), f3_13738}, 2)), c2_13681, bob_13700);
}
// function 37989
Value w1484(const Call& c) { (void)c;     Value p_13910 = c[0]; 
return element(p_13910, 0.0);
}
// plate5 38161
Value f1495(Value q2_14065, double W8_14023, double H6_14024, double s2_14019, double x02_14021, Value high4_14022) { 
Value c2_14066 = ({ const Value t24196 = global(NM(31), SITE(15858)); ({ const Value t24197[] = {TX(310)}; invoke(t24196, NM(604), SITE(15859), t24197, uint32_t(1)); }); });
(void)({ const double t24198 = W8_14023; set(c2_14066, NM(51), Value(t24198), SITE(15860)); t24198; });
(void)({ const double t24199 = H6_14024; set(c2_14066, NM(344), Value(t24199), SITE(15861)); t24199; });
Value x_14067 = ({ const Value t24200 = c2_14066; ({ const Value t24201[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24200, NM(605), SITE(15862), t24201, uint32_t(2)); }); });
if (!truthy(q2_14065)) {
return ({ const Value t24202[] = {Value(((W8_14023 * H6_14024) * 4.0))}; construct(global(NM(1019), SITE(15863)), t24202, uint32_t(1)); });
}
(void)({ const Value t24203 = x_14067; ({ const Value t24204[] = {Value(s2_14019), Value(0.0), Value(0.0), Value((-s2_14019)), Value(((-x02_14021) * s2_14019)), Value((num(high4_14022) * s2_14019))}; invoke(t24203, NM(1020), SITE(15864), t24204, uint32_t(6)); }); });
(void)({ const Value t24205 = TX(1347); set(x_14067, NM(49), t24205, SITE(15865)); t24205; });
(void)({ const Value t24206 = x_14067; ({ const Value t24207[] = {q2_14065}; invoke(t24206, NM(143), SITE(15866), t24207, uint32_t(1)); }); });
return get(({ const Value t24208 = x_14067; ({ const Value t24209[] = {Value(0.0), Value(0.0), Value(W8_14023), Value(H6_14024)}; invoke(t24208, NM(1021), SITE(15867), t24209, uint32_t(4)); }); }), NM(607), SITE(15868));
}
// function 38240
Value w1499(const Call& c) { (void)c;     Value a2_14095 = c[0]; 
return listed({element(a2_14095, 0.0), element(a2_14095, 1.0), add(element(a2_14095, 1.0), Value(4.0))});
}
// picture 38699
Value f1504(Value p_14195, double w_14196, Value h4_14197) { Globals& G = *now_; 
Value key7_14198 = glue({get(p_14195, NM(1022), SITE(15914)), TX(190), Value(double(i32(w_14196) | i32(0.0))), TX(190), Value(double(i32(num(h4_14197)) | i32(0.0)))});
Value c2_14199 = ({ const Value t24325 = G.pics_1129; ({ const Value t24326[] = {key7_14198}; invoke(t24325, NM(159), SITE(15915), t24326, uint32_t(1)); }); });
if (!truthy(c2_14199)) {
{
(void)(c2_14199 = ({ const Value t24327 = global(NM(31), SITE(15916)); ({ const Value t24328[] = {TX(310)}; invoke(t24327, NM(604), SITE(15917), t24328, uint32_t(1)); }); }));
double k_14200 = 2.0;
(void)({ const double t24329 = (w_14196 * k_14200); set(c2_14199, NM(51), Value(t24329), SITE(15918)); t24329; });
(void)({ Value t24331 = c2_14199; ({ const double t24330 = (num(h4_14197) * k_14200); set(t24331, NM(344), Value(t24330), SITE(15919)); t24330; }); });
Box* s2_14201 = box(Value(7.0));
Value r_14202 = Value(function(w1505, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_14201), 0)}, 2));
(void)({ const Value t24332 = p_14195; ({ const Value t24333[] = {({ const Value t24334 = c2_14199; ({ const Value t24335[] = {TX(311)}; invoke(t24334, NM(605), SITE(15920), t24335, uint32_t(1)); }); }), get(c2_14199, NM(51), SITE(15921)), get(c2_14199, NM(344), SITE(15922)), r_14202}; invoke(t24332, NM(279), SITE(15923), t24333, uint32_t(4)); }); });
if (less(get(G.pics_1129, NM(160), SITE(15924)), Value(6.0), 1)) {
(void)({ const Value t24336 = G.pics_1129; ({ const Value t24337[] = {get(({ const Value t24339 = ({ const Value t24338 = G.pics_1129; invoke(t24338, NM(421), SITE(15925), nullptr, uint32_t(0)); }); invoke(t24339, NM(474), SITE(15926), nullptr, uint32_t(0)); }), NM(475), SITE(15927))}; invoke(t24336, NM(476), SITE(15928), t24337, uint32_t(1)); }); });
}
(void)({ const Value t24340 = G.pics_1129; ({ const Value t24341[] = {key7_14198, c2_14199}; invoke(t24340, NM(162), SITE(15929), t24341, uint32_t(2)); }); });
}
}
return c2_14199;
}
// wall4 38809
Value f1508(double dx_14228, double dy_14229, Value f3_14230, double v_14231, Value c2_14203, Value A3_14205, Value q2_14204) { if (missing(v_14231)) v_14231 = 1.0; 
(void)({ const Value t24443 = c2_14203; invoke(t24443, NM(54), SITE(16006), nullptr, uint32_t(0)); });
(void)({ const double t24444 = (num(A3_14205) * v_14231); set(c2_14203, NM(163), Value(t24444), SITE(16007)); t24444; });
(void)({ const Value t24445 = c2_14203; ({ const Value t24446[] = {Value(dx_14228), Value(dy_14229)}; invoke(t24445, NM(165), SITE(16008), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = f3_14230; set(c2_14203, NM(49), t24447, SITE(16009)); t24447; });
(void)({ const Value t24448 = c2_14203; ({ const Value t24449[] = {get(q2_14204, NM(94), SITE(16010)), TX(201)}; invoke(t24448, NM(143), SITE(16011), t24449, uint32_t(2)); }); });
(void)({ const Value t24450 = c2_14203; invoke(t24450, NM(61), SITE(16012), nullptr, uint32_t(0)); });
return undefined;
}
// function 41441
Value w1533(const Call& c) { (void)c;     Value t_14438 = c[0]; 
return get(t_14438, NM(1006), SITE(16325));
}
// ring5 42618
Value f1625(Value a3_15022, Value b_15023, Value ctx_14749) { Globals& G = *now_; 
(void)({ const Value t26534 = ctx_14749; invoke(t26534, NM(141), SITE(17569), nullptr, uint32_t(0)); });
(void)({ const Value t26535 = ctx_14749; ({ const Value t26536[] = {Value(0.0), Value(0.0), a3_15022, Value(0.0), Value(G.TAU21_1139)}; invoke(t26535, NM(158), SITE(17570), t26536, uint32_t(5)); }); });
(void)({ const Value t26537 = ctx_14749; ({ const Value t26538[] = {b_15023, Value(0.0)}; invoke(t26537, NM(148), SITE(17571), t26538, uint32_t(2)); }); });
(void)({ const Value t26539 = ctx_14749; ({ const Value t26540[] = {Value(0.0), Value(0.0), b_15023, Value(0.0), Value(G.TAU21_1139)}; invoke(t26539, NM(158), SITE(17572), t26540, uint32_t(5)); }); });
return undefined;
}
// function 44090
Value w1658(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15337 = c.fn->held_()[0]; const Value cx_15342 = c.fn->held_()[1]; const double ar_15353 = num(c.fn->held_()[2]); const double al_15352 = num(c.fn->held_()[3]); const Value ice_15350 = c.fn->held_()[4]; const Value s1_15348 = c.fn->held_()[5]; const Value s2_15349 = c.fn->held_()[6]; const Value k_15344 = c.fn->held_()[7]; const Value gone2_15351 = c.fn->held_()[8]; const Value ph_15340 = c.fn->held_()[9]; const Value wa_15343 = c.fn->held_()[10]; const Value top0_15354 = c.fn->held_()[11]; const double dome3_15355 = num(c.fn->held_()[12]); const Value thin2_15357 = c.fn->held_()[13]; const Value droop_15356 = c.fn->held_()[14]; const Value foot7_15345 = c.fn->held_()[15]; const double rain2_15358 = num(c.fn->held_()[16]); const double rx_15359 = num(c.fn->held_()[17]); const double rw_15360 = num(c.fn->held_()[18]);  Value X_15361 = c[0]; Value Y_15362 = c[1]; Value o_15363 = c[2]; 
(void)({ const Value t27238[] = {X_15361, Y_15362, o_15363}; call(body3_15337, undefined, t27238, uint32_t(3)); });
Value a2_15364 = G.A_1221; Value h4_15365 = G.H2_1222; Value q2_15366 = G.O_1223; Value v__15367 = G.F__1224;
double d_15368 = (num(X_15361) - num(cx_15342)); double D9_15369 = std::sqrt(((d_15368 * d_15368) + 0.0025)); double lee_15370 = (0.5 - (0.5 * std::tanh((d_15368 / 0.07)))); Value reach6_15371 = ({ const Value t27239[] = {Value(ar_15353), Value(al_15352), Value(lee_15370)}; call(G.mix_26, undefined, t27239, uint32_t(3)); }); double side7_15372 = (D9_15369 / num(reach6_15371)); double soft9_15373 = (num(({ const Value t27240[] = {Y_15362, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t27240, uint32_t(3)); })) * num(ice_15350));
if (((soft9_15373 > 0.0) && less(a2_15364, Value(0.0), 1))) {
{
Value v_15374 = ({ const Value t27241[] = {({ Value t27243 = add(Value((num(X_15361) * 1.5)), s1_15348); add(t27243, Value((0.1 * num(({ const Value t27242[] = {Value((num(X_15361) * 3.0)), Value((num(Y_15362) * 2.0))}; call(G.fb_1219, undefined, t27242, uint32_t(2)); }))))); }), add(Value((num(Y_15362) * 0.42)), s2_15349)}; call(G.fb_1219, undefined, t27241, uint32_t(2)); });
(void)(h4_15365 = ({ const Value t27244[] = {h4_15365, Value(({ double t27245 = ((0.5 * num(h4_15365)) + 0.1); (t27245 + (0.05 * num(v_15374))); })), Value((0.8 * soft9_15373))}; call(G.mix_26, undefined, t27244, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27246[] = {q2_15366, Value((0.1 + (0.22 * num(({ const Value t27247[] = {Value((0.4 - num(v_15374)))}; call(G.clamp_25, undefined, t27247, uint32_t(1)); }))))), Value((0.55 * soft9_15373))}; call(G.mix_26, undefined, t27246, uint32_t(3)); }));
(void)(a2_15364 = Value(({ Value t27249 = a2_15364; (num(t27249) * (1.0 - ((0.25 * soft9_15373) * num(({ const Value t27248[] = {Value((0.16 - num(v_15374))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27248, uint32_t(3)); }))))); })));
(void)(v__15367 = Value((num(v__15367) * (1.0 - (0.72 * soft9_15373)))));
(void)(a2_15364 = Value(({ Value t27251 = a2_15364; (num(t27251) * (1.0 - (num(ice_15350) * num(({ const Value t27250[] = {Y_15362, Value((num(k_15344) - 0.13)), add(k_15344, Value(0.01))}; call(G.ease_28, undefined, t27250, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15351, Value(0.0), 1)) {
(void)(a2_15364 = Value(({ Value t27255 = a2_15364; (num(t27255) * (1.0 - (num(gone2_15351) * num(({ const Value t27252[] = {Value(({ double t27254 = (1.12 - num(Y_15362)); (t27254 + (0.5 * num(({ const Value t27253[] = {add(Value((num(X_15361) * 0.8)), s1_15348), add(Value((num(Y_15362) * 0.8)), s2_15349)}; call(G.fb_1219, undefined, t27253, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t27252, uint32_t(3)); }))))); })));
}
if (((less(ice_15350, Value(0.0), 1) && less(Y_15362, Value(0.5), 1)) && (side7_15372 < 1.4))) {
{
Value m3_15375 = ({ const Value t27256[] = {add(Value((num(X_15361) * 0.22)), s1_15348), Value(({ double t27257 = (num(Y_15362) * 0.5); (t27257 + (num(ph_15340) * 0.01)); }))}; call(G.fb_1219, undefined, t27256, uint32_t(2)); }); Value m22_15376 = ({ const Value t27258[] = {add(Value((num(X_15361) * 0.8)), s2_15349), add(Value((num(Y_15362) * 1.1)), s1_15348)}; call(G.fb_1219, undefined, t27258, uint32_t(2)); }); double up6_15377 = std::exp((-Jpow((d_15368 / (num(wa_15343) * 0.6)), 2.0))); double top2_15378 = ({ double t27263 = ({ double t27261 = ({ double t27260 = (num(top0_15354) - ((num(({ const Value t27259[] = {Value(0.05), Value(0.022), Value(lee_15370)}; call(G.mix_26, undefined, t27259, uint32_t(3)); })) * side7_15372) * side7_15372)); (t27260 - (0.016 * num(m3_15375))); }); (t27261 + (0.012 * num(m22_15376))); }); (t27263 + ((dome3_15355 * up6_15377) * (0.7 + (0.9 * num(({ const Value t27262[] = {add(Value((num(X_15361) * 1.2)), s1_15348), Value((num(Y_15362) * 1.2))}; call(G.wo_1220, undefined, t27262, uint32_t(2)); })))))); }); double bell5_15379 = std::exp(({ double t27265 = (-Jmax(0.0, (D9_15369 - (num(wa_15343) * 0.62)))); (t27265 / num(({ const Value t27264[] = {Value(0.05), Value(0.1), Value(lee_15370)}; call(G.mix_26, undefined, t27264, uint32_t(3)); }))); })); double thick_15380 = ({ Value t27266 = add(add(thin2_15357, Value((0.055 * (1.0 - Jmin(1.0, side7_15372))))), Value((0.16 * bell5_15379))); (num(t27266) * (1.0 - (0.35 * num(gone2_15351)))); }); double low9_15381 = ({ double t27268 = ({ double t27267 = ((top2_15378 - thick_15380) - ((num(droop_15356) * side7_15372) * lee_15370)); (t27267 + (0.034 * num(m22_15376))); }); (t27268 + (0.02 * num(m3_15375))); }); Value t_15382 = ({ const Value t27269[] = {Value(((num(Y_15362) - low9_15381) / Jmax(0.01, thick_15380)))}; call(G.clamp_25, undefined, t27269, uint32_t(1)); });
Value fan3_15383 = ({ const Value t27270[] = {add(Value((d_15368 * 0.2)), s1_15348), add(Value((({ double t27271 = (num(t_15382) * 0.22); (t27271 + (0.1 * num(m3_15375))); }) * (1.0 + (0.4 * side7_15372)))), s2_15349)}; call(G.fb_1219, undefined, t27270, uint32_t(2)); }); Value fine_15384 = ({ const Value t27272[] = {add(Value((d_15368 * 0.42)), s2_15349), add(Value(({ double t27273 = (num(t_15382) * 0.62); (t27273 + (0.08 * num(m22_15376))); })), s1_15348)}; call(G.fb_1219, undefined, t27272, uint32_t(2)); }); double rag_15385 = ({ double t27275 = ({ double t27274 = (side7_15372 + (0.34 * num(m3_15375))); (t27274 + (0.3 * num(fan3_15383))); }); (t27275 + (0.12 * num(m22_15376))); }); double e_15386 = (({ double t27285 = ({ double t27280 = ({ Value t27278 = ({ const Value t27276[] = {Y_15362, Value(((low9_15381 - 0.03) - (0.045 * side7_15372))), Value((low9_15381 + 0.06))}; call(G.ease_28, undefined, t27276, uint32_t(3)); }); (num(t27278) * (1.0 - num(({ const Value t27277[] = {Y_15362, Value((top2_15378 - 0.022)), Value((top2_15378 + 0.014))}; call(G.ease_28, undefined, t27277, uint32_t(3)); })))); }); (t27280 * (1.0 - num(({ const Value t27279[] = {Value(rag_15385), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t27279, uint32_t(3)); })))); }); (t27285 * num(({ const Value t27281[] = {Value((1.02 + ({ double t27284 = ({ double t27282 = (0.7 * num(fan3_15383)); (t27282 + (0.55 * num(fine_15384))); }); (t27284 * num(({ const Value t27283[] = {Value(side7_15372), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t27283, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t27281, uint32_t(1)); }))); }) * num(ice_15350));
if ((e_15386 > 0.004)) {
{
double e__15387 = ({ Value t27287 = ({ const Value t27286[] = {Value(e_15386), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t27286, uint32_t(3)); }); (num(t27287) * (1.0 - ((0.55 * up6_15377) * num(a2_15364)))); }); double w_15388 = (e__15387 / ((e__15387 + (num(a2_15364) * (1.0 - e__15387))) + 0.001)); Value a0_15389 = a2_15364;
(void)(v__15367 = ({ const Value t27288[] = {v__15367, Value(0.3), ({ const Value t27289[] = {Value(e_15386), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27289, uint32_t(3)); })}; call(G.mix_26, undefined, t27288, uint32_t(3)); }));
(void)(h4_15365 = ({ const Value t27290[] = {h4_15365, Value(({ double t27292 = ({ double t27291 = (0.26 + (0.07 * num(t_15382))); (t27291 + (0.018 * num(fan3_15383))); }); (t27292 + (0.005 * num(fine_15384))); })), Value(w_15388)}; call(G.mix_26, undefined, t27290, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27293[] = {q2_15366, Value(({ double t27299 = ({ double t27297 = (({ double t27295 = (0.5 * (1.0 - (0.9 * num(a0_15389)))); (t27295 * (1.0 - num(({ const Value t27294[] = {t_15382, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t27294, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15372)))); (t27297 + (0.26 * num(({ const Value t27296[] = {Value((0.35 - num(fan3_15383)))}; call(G.clamp_25, undefined, t27296, uint32_t(1)); })))); }); (t27299 + (0.2 * num(({ const Value t27298[] = {Value((0.3 - num(fine_15384)))}; call(G.clamp_25, undefined, t27298, uint32_t(1)); })))); })), Value(w_15388)}; call(G.mix_26, undefined, t27293, uint32_t(3)); }));
(void)(a2_15364 = Value((1.0 - ({ double t27302 = (1.0 - num(a2_15364)); (t27302 * (1.0 - ({ Value t27301 = ({ const Value t27300[] = {Value(e_15386)}; call(G.clamp_25, undefined, t27300, uint32_t(1)); }); (num(t27301) * ((0.96 - (0.34 * Jmin(1.0, side7_15372))) - (0.28 * num(gone2_15351)))); }))); }))));
}
}
}
}
if ((less(Y_15362, add(foot7_15345, Value(0.05)), 0) && (rain2_15358 > 0.0))) {
{
double u_15390 = (({ double t27303 = (num(X_15361) - rx_15359); (t27303 + ((num(Y_15362) - num(foot7_15345)) * 0.5)); }) / rw_15360); Value st4_15391 = ({ const Value t27304[] = {add(Value(({ double t27305 = (num(X_15361) * 1.1); (t27305 + (num(Y_15362) * 0.55)); })), s1_15348), Value((num(Y_15362) * 0.05))}; call(G.fb_1219, undefined, t27304, uint32_t(2)); }); double v_15392 = ({ double t27310 = ({ double t27308 = (((std::exp((((-u_15390) * u_15390) * 1.3)) * num(({ const Value t27306[] = {Value((0.7 + (0.7 * num(st4_15391))))}; call(G.clamp_25, undefined, t27306, uint32_t(1)); }))) * rain2_15358) * 0.78); (t27308 * num(({ const Value t27307[] = {Y_15362, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t27307, uint32_t(3)); }))); }); (t27310 * (1.0 - num(({ const Value t27309[] = {Y_15362, Value((num(foot7_15345) - 0.02)), add(foot7_15345, Value(0.05))}; call(G.ease_28, undefined, t27309, uint32_t(3)); })))); });
if ((v_15392 > 0.003)) {
{
(void)(v__15367 = Value(({ Value t27312 = v__15367; (num(t27312) * (1.0 - ({ double t27311 = (v_15392 * (1.0 - num(a2_15364))); (t27311 / (1.0 - ((1.0 - num(a2_15364)) * (1.0 - v_15392)))); }))); })));
(void)(h4_15365 = ({ const Value t27313[] = {h4_15365, Value(0.2), Value((v_15392 * (1.0 - num(a2_15364))))}; call(G.mix_26, undefined, t27313, uint32_t(3)); }));
(void)(q2_15366 = ({ const Value t27314[] = {q2_15366, Value(0.62), Value((v_15392 * (1.0 - num(a2_15364))))}; call(G.mix_26, undefined, t27314, uint32_t(3)); }));
(void)(a2_15364 = Value((1.0 - ((1.0 - num(a2_15364)) * (1.0 - v_15392)))));
}
}
}
}
(void)(G.A_1221 = Value(({ Value t27317 = a2_15364; (num(t27317) * num(({ const Value t27315[] = {Value(0.62), Value(1.0), ({ const Value t27316[] = {Y_15362, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t27316, uint32_t(3)); })}; call(G.mix_26, undefined, t27315, uint32_t(3)); }))); })));
(void)(G.H2_1222 = h4_15365);
(void)(G.O_1223 = ({ const Value t27318[] = {q2_15366}; call(G.clamp_25, undefined, t27318, uint32_t(1)); }));
(void)(G.F__1224 = v__15367);
return undefined;
}
// function 48893
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_16204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_16203 = c.fn->held_()[1]; const Value s2_16201 = c.fn->held_()[2]; const Value R3_16202 = c.fn->held_()[3];  Value p2_16205 = c[0]; 
bool low9_16206 = (std::cos((({ Value t28819 = q2_16204->v; (num(t28819) * num(G.TAU28_1399)); }) / 9.0)) < 0.1);
(void)({ const Value t28820 = p2_16205; ({ const Value t28821[] = {TX(1651), TX(1652), G.INK4_1400, Value(0.004)}; invoke(t28820, NM(766), SITE(18801), t28821, uint32_t(4)); }); });
(void)({ const Value t28822 = p2_16205; ({ const Value t28823[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_16203}; invoke(t28822, NM(108), SITE(18802), t28823, uint32_t(5)); }); });
{ double e_16207 = 0.0;
for (; (e_16207 < 9.0); (e_16207 = (e_16207 + 1.0))) {
(void)({ const Value t28825 = p2_16205; ({ const Value t28826[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_16207 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_16207 * 0.025)))})}), TX(1653), Value(0.007)}; invoke(t28825, NM(168), SITE(18803), t28826, uint32_t(3)); }); });
} }
(void)({ const Value t28827 = p2_16205; ({ const Value t28828[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1644)}; invoke(t28827, NM(584), SITE(18804), t28828, uint32_t(2)); }); });
{ double e_16208 = 0.0;
for (; (e_16208 < 6.0); (e_16208 = (e_16208 + 1.0))) {
(void)({ const Value t28830 = p2_16205; ({ const Value t28831[] = {listed({listed({Value(((-0.106) - (e_16208 * 0.005))), Value((0.458 + (e_16208 * 0.025)))}), listed({Value((0.106 + (e_16208 * 0.005))), Value((0.458 + (e_16208 * 0.025)))})}), TX(1654), Value(0.006)}; invoke(t28830, NM(168), SITE(18805), t28831, uint32_t(3)); }); });
} }
for (Walk t28832(listed({Value((-1.0)), Value(1.0)})); t28832.next();) { Value d_16209 = t28832.now();
{
(void)({ const Value t28833 = p2_16205; ({ const Value t28834[] = {listed({listed({Value((num(d_16209) * 0.035)), Value(0.17)}), listed({Value((num(d_16209) * 0.083)), Value(0.6)})}), G.INK4_1400, Value(0.022)}; invoke(t28833, NM(168), SITE(18806), t28834, uint32_t(3)); }); });
(void)({ const Value t28835 = p2_16205; ({ const Value t28836[] = {listed({listed({Value((num(d_16209) * 0.035)), Value(0.17)}), listed({Value((num(d_16209) * 0.083)), Value(0.6)})}), TX(1655), Value(0.013)}; invoke(t28835, NM(168), SITE(18807), t28836, uint32_t(3)); }); });
(void)({ const Value t28837 = p2_16205; ({ const Value t28838[] = {Value(((num(d_16209) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1638), G.INK4_1400, Value(0.02)}; invoke(t28837, NM(108), SITE(18808), t28838, uint32_t(7)); }); });
(void)({ const Value t28839 = p2_16205; ({ const Value t28840[] = {Value((num(d_16209) * 0.083)), Value(0.638), Value(0.02), TX(1639), G.INK4_1400, Value(0.003)}; invoke(t28839, NM(94), SITE(18809), t28840, uint32_t(6)); }); });
}
}
(void)({ const Value t28841 = p2_16205; ({ const Value t28842[] = {Value(0.0), Value(0.52), Value(0.014), TX(1656), G.INK4_1400, Value(0.003)}; invoke(t28841, NM(94), SITE(18810), t28842, uint32_t(6)); }); });
(void)({ const Value t28843 = p2_16205; ({ const Value t28844[] = {TX(1657), Value(0.0), TX(1642), Value(0.008)}; invoke(t28843, NM(766), SITE(18811), t28844, uint32_t(4)); }); });
(void)({ const Value t28845 = p2_16205; ({ const Value t28846[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1658), Value(0.0)}; invoke(t28845, NM(108), SITE(18812), t28846, uint32_t(6)); }); });
if ((low9_16206 && !equal(get(s2_16201, NM(1255), SITE(18813)), Value(0.0)))) {
{
{ double n3_16210 = 0.0;
for (; (n3_16210 < 5.0); (n3_16210 = (n3_16210 + 1.0))) {
{
double x_16211 = ((-0.09) + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.15)); double y_16212 = (0.24 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t28848 = p2_16205; ({ const Value t28849[] = {Value(x_16211), Value(y_16212), Value((0.04 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_16202, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1403 : G.CLOD_1404), Value(0.0), Value(0.008)}; invoke(t28848, NM(108), SITE(18814), t28849, uint32_t(7)); }); });
}
} }
(void)({ const Value t28850 = p2_16205; ({ const Value t28851[] = {glue({TX(1659)}), G.EARTH_1403, Value(0.0)}; invoke(t28850, NM(766), SITE(18815), t28851, uint32_t(3)); }); });
}
}
return undefined;
}
// function 49902
Value w1791(const Call& c) { (void)c;     Value q2_16705 = c[0]; 
return Value(!equal(get(get(q2_16705, NM(117), SITE(19405)), NM(9), SITE(19406)), TX(5)));
}
// function 50172
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   Box* l_16987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30244 = G.OURS_33; (t30244 + ({ double t30243 = G.LANE_32; (t30243 * (num(l_16987->v) - 0.5)); })); }));
}
// function 55346
Value w2255(const Call& c) { (void)c;     Value a2_20142 = c[0]; Value b_20143 = c[1]; 
return Value(({ Value t38115 = element(b_20143, 0.0); (num(t38115) - num(element(a2_20142, 0.0))); }));
}
// function 69835
Value w2631(const Call& c) { (void)c;   const Value c2_22711 = c.fn->held_()[0];  Value p_22734 = c[0]; Value i_22735 = c[1]; 
return ({ const Value t43613 = c2_22711; const Value t43614 = element(t43613, (truthy(i_22735) ? TX(89) : TX(90))); ({ const Value t43615[] = {element(p_22734, 0.0), element(p_22734, 1.0)}; call(t43614, t43613, t43615, uint32_t(2)); }); });
}
// house3 71795
Value f2692(Value K_23263, Value P14_23264, Value r_23265, Value mat5_23266, Value i_23267, double W8_23268, Value X_23269) { Globals& G = *now_; 
const Value t44690 = K_23263; needObject(t44690); Value L2_23270 = get(t44690, NM(154), SITE(28497)); double fl_23271 = (1.0 + double(i32((Jpow(num(({ const Value t44691[] = {Value(1.0)}; call(r_23265, undefined, t44691, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_23272 = 3.5; double h4_23273 = 3.05; double top2_23274 = (H0_23272 + ((fl_23271 - 1.0) * h4_23273)); Value wall4_23275 = ({ const Value t44692[] = {({ Value t44694 = G.WASH_2118; element(t44694, double(i32((num(({ const Value t44693[] = {Value(2.0)}; call(r_23265, undefined, t44693, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44692, uint32_t(1)); }); Value trim_23276 = ({ const Value t44695[] = {({ Value t44697 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t44697, double(i32((num(({ const Value t44696[] = {Value(3.0)}; call(r_23265, undefined, t44696, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44695, uint32_t(1)); }); Value dark4_23277 = ({ const Value t44698[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_23266, undefined, t44698, uint32_t(1)); }); bool big3_23278 = less(get(P14_23264, NM(200), SITE(28498)), Value(5.0), 1); double t_23279 = Jmod((Jmod(num(get(get(K_23263, NM(103), SITE(28499)), NM(104), SITE(28500))), 24.0) + 24.0), 24.0); bool open10_23280 = ((t_23279 > (5.6 - (1.5 * num(({ const Value t44699[] = {Value(4.0)}; call(r_23265, undefined, t44699, uint32_t(1)); }))))) && (t_23279 < (21.0 + (3.0 * num(({ const Value t44700[] = {Value(5.0)}; call(r_23265, undefined, t44700, uint32_t(1)); })))))); Value col_23281 = ({ Value t44703 = G.NEON3_2073; element(t44703, ({ Value t44702 = G.COLS3_2074; element(t44702, double(i32((num(({ const Value t44701[] = {Value(6.0)}; call(r_23265, undefined, t44701, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_23282 = (W8_23268 + 0.03); double k5_23283 = double(i32((num(({ const Value t44704[] = {Value(26.0)}; call(r_23265, undefined, t44704, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_23271 == 1.0) && less(({ const Value t44705[] = {Value(7.0)}; call(r_23265, undefined, t44705, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t44706 = P14_23264; ({ const Value t44707[] = {Value(0.0), Value(0.0), Value(w_23282), Value(2.8), wall4_23275}; invoke(t44706, NM(212), SITE(28501), t44707, uint32_t(5)); }); });
(void)({ const Value t44708 = P14_23264; ({ const Value t44709[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_23282 - 0.5)), Value(4.6)}), listed({Value((w_23282 + 0.2)), Value(2.6)})}), ({ const Value t44710[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_23266, undefined, t44710, uint32_t(1)); })}; invoke(t44708, NM(211), SITE(28502), t44709, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t44711 = P14_23264; ({ const Value t44712[] = {Value(0.0), Value(0.0), Value(w_23282), Value(top2_23274), wall4_23275}; invoke(t44711, NM(212), SITE(28503), t44712, uint32_t(5)); }); });
(void)({ const Value t44713 = P14_23264; ({ const Value t44714[] = {Value((-0.05)), Value((top2_23274 - 0.1)), Value((w_23282 + 0.1)), Value(0.55), trim_23276}; invoke(t44713, NM(212), SITE(28504), t44714, uint32_t(5)); }); });
if (less(({ const Value t44715[] = {Value(8.0)}; call(r_23265, undefined, t44715, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t44716 = P14_23264; ({ const Value t44717[] = {Value((w_23282 * 0.55)), Value((top2_23274 + 0.45)), Value(1.5), Value(1.1), ({ const Value t44718[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_23266, undefined, t44718, uint32_t(1)); })}; invoke(t44716, NM(212), SITE(28505), t44717, uint32_t(5)); }); });
(void)({ const Value t44719 = P14_23264; ({ const Value t44720[] = {listed({listed({listed({Value((w_23282 * 0.6)), Value(top2_23274)}), listed({Value((w_23282 * 0.6)), Value((top2_23274 + 0.5))})}), listed({listed({Value(((w_23282 * 0.6) + 1.2)), Value(top2_23274)}), listed({Value(((w_23282 * 0.6) + 1.2)), Value((top2_23274 + 0.5))})})})}; invoke(t44719, NM(213), SITE(28506), t44720, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t44721[] = {Value(8.0)}; call(r_23265, undefined, t44721, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t44722 = P14_23264; ({ const Value t44723[] = {listed({listed({Value(0.3), Value((top2_23274 + 0.4))}), listed({Value(0.3), Value((top2_23274 + 2.4))}), listed({Value((w_23282 - 0.4)), Value((top2_23274 + 2.7))}), listed({Value((w_23282 - 0.4)), Value((top2_23274 + 0.4))})}), ({ const Value t44724 = K_23263; ({ const Value t44725[] = {({ const Value t44726 = K_23263; ({ const Value t44727[] = {({ const Value t44728 = L2_23270; ({ const Value t44729[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t44728, NM(237), SITE(28507), t44729, uint32_t(1)); }); }), get(L2_23270, NM(63), SITE(28508)), Value(0.3)}; invoke(t44726, NM(199), SITE(28509), t44727, uint32_t(3)); }); })}; invoke(t44724, NM(198), SITE(28510), t44725, uint32_t(1)); }); })}; invoke(t44722, NM(211), SITE(28511), t44723, uint32_t(2)); }); });
(void)({ const Value t44730 = P14_23264; ({ const Value t44731[] = {listed({listed({Value((-0.2)), Value((top2_23274 + 2.3))}), listed({Value((-0.2)), Value((top2_23274 + 2.5))}), listed({Value(w_23282), Value((top2_23274 + 2.9))}), listed({Value(w_23282), Value((top2_23274 + 2.7))})}), ({ const Value t44732[] = {({ Value t44734 = G.TIN2_2116; element(t44734, double(i32((num(({ const Value t44733[] = {Value(9.0)}; call(r_23265, undefined, t44733, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44732, uint32_t(1)); })}; invoke(t44730, NM(211), SITE(28512), t44731, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44735 = P14_23264; ({ const Value t44736[] = {listed({listed({listed({Value(0.8), Value((top2_23274 + 0.4))}), listed({Value(0.8), Value((top2_23274 + 3.4))})}), listed({listed({Value(0.3), Value((top2_23274 + 3.0))}), listed({Value(1.4), Value((top2_23274 + 3.0))})}), listed({listed({Value(0.4), Value((top2_23274 + 2.6))}), listed({Value(1.3), Value((top2_23274 + 2.6))})})})}; invoke(t44735, NM(213), SITE(28513), t44736, uint32_t(1)); }); });
}
}
}
}
{ double e_23285 = 1.0;
for (; (e_23285 < fl_23271); (e_23285 = (e_23285 + 1.0))) {
{
double y_23286 = (H0_23272 + ((e_23285 - 1.0) * h4_23273)); Value k_23287 = ({ const Value t44738[] = {Value((20.0 + e_23285))}; call(r_23265, undefined, t44738, uint32_t(1)); });
if (less(k_23287, Value(0.55), 0)) {
{
(void)({ const Value t44739 = P14_23264; ({ const Value t44740[] = {Value(0.7), Value((y_23286 + 0.15)), Value((w_23282 - 1.4)), Value(2.35), ({ const Value t44741[] = {K_23263, ({ const Value t44742[] = {Value((30.0 + e_23285))}; call(r_23265, undefined, t44742, uint32_t(1)); }), (less(({ const Value t44743[] = {Value((34.0 + e_23285))}; call(r_23265, undefined, t44743, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_2069)}; call(G.pane3_2077, undefined, t44741, uint32_t(3)); })}; invoke(t44739, NM(212), SITE(28514), t44740, uint32_t(5)); }); });
if (big3_23278) {
(void)({ const Value t44744 = P14_23264; ({ const Value t44745[] = {listed({listed({listed({Value((w_23282 / 2.0)), Value((y_23286 + 0.15))}), listed({Value((w_23282 / 2.0)), Value((y_23286 + 2.5))})})}), ({ const Value t44746 = K_23263; ({ const Value t44747[] = {G.BLACK11_2070, Value(0.35)}; invoke(t44746, NM(198), SITE(28515), t44747, uint32_t(2)); }); }), Value(0.7)}; invoke(t44744, NM(213), SITE(28516), t44745, uint32_t(3)); }); });
}
(void)({ const Value t44748 = P14_23264; ({ const Value t44749[] = {Value((-0.12)), Value((y_23286 - 0.08)), Value((w_23282 + 0.24)), Value(0.2), trim_23276}; invoke(t44748, NM(212), SITE(28517), t44749, uint32_t(5)); }); });
Value l_23288 = listed({listed({listed({Value(0.05), Value((y_23286 + 0.95))}), listed({Value((w_23282 - 0.05)), Value((y_23286 + 0.95))})})});
if (big3_23278) {
{ double q2_23289 = 0.0;
for (; (q2_23289 < 9.0); (q2_23289 = (q2_23289 + 1.0))) {
(void)({ const Value t44751 = l_23288; ({ const Value t44752[] = {listed({listed({Value((0.1 + ((q2_23289 * (w_23282 - 0.2)) / 8.0))), Value((y_23286 + 0.1))}), listed({Value((0.1 + ((q2_23289 * (w_23282 - 0.2)) / 8.0))), Value((y_23286 + 0.95))})})}; invoke(t44751, NM(5), SITE(28518), t44752, uint32_t(1)); }); });
} }
}
(void)({ const Value t44753 = P14_23264; ({ const Value t44754[] = {l_23288, (less(k_23287, Value(0.3), 0) ? trim_23276 : dark4_23277), Value(0.8)}; invoke(t44753, NM(213), SITE(28519), t44754, uint32_t(3)); }); });
if (less(({ const Value t44755[] = {Value((40.0 + e_23285))}; call(r_23265, undefined, t44755, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_23290 = (0.8 + (2.4 * num(({ const Value t44756[] = {Value((44.0 + e_23285))}; call(r_23265, undefined, t44756, uint32_t(1)); }))));
(void)({ const Value t44757 = P14_23264; ({ const Value t44758[] = {({ const Value t44759[] = {Value((e_23285 + (9.0 * k5_23283))), Value(x_23290), Value((y_23286 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t44759, uint32_t(7)); }), ({ const Value t44760[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_23266, undefined, t44760, uint32_t(1)); }), Value(big3_23278)}; invoke(t44757, NM(211), SITE(28520), t44758, uint32_t(3)); }); });
(void)({ const Value t44761 = P14_23264; ({ const Value t44762[] = {Value((x_23290 - 0.42)), Value((y_23286 + 0.62)), Value(0.84), Value(0.3), ({ const Value t44763[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_23266, undefined, t44763, uint32_t(1)); }), Value(big3_23278)}; invoke(t44761, NM(212), SITE(28521), t44762, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t44764 = P14_23264; ({ const Value t44765[] = {Value(0.8), Value((y_23286 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44766[] = {K_23263, ({ const Value t44767[] = {Value((30.0 + e_23285))}; call(r_23265, undefined, t44767, uint32_t(1)); })}; call(G.pane3_2077, undefined, t44766, uint32_t(2)); })}; invoke(t44764, NM(212), SITE(28522), t44765, uint32_t(5)); }); });
(void)({ const Value t44768 = P14_23264; ({ const Value t44769[] = {Value((w_23282 - 2.0)), Value((y_23286 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44770[] = {K_23263, ({ const Value t44771[] = {Value((38.0 + e_23285))}; call(r_23265, undefined, t44771, uint32_t(1)); })}; call(G.pane3_2077, undefined, t44770, uint32_t(2)); })}; invoke(t44768, NM(212), SITE(28523), t44769, uint32_t(5)); }); });
if (less(({ const Value t44772[] = {Value((48.0 + e_23285))}; call(r_23265, undefined, t44772, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44773 = P14_23264; ({ const Value t44774[] = {Value(((w_23282 / 2.0) - 0.4)), Value((y_23286 + 0.3)), Value(0.8), Value(0.5), ({ const Value t44775[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_23266, undefined, t44775, uint32_t(1)); })}; invoke(t44773, NM(212), SITE(28524), t44774, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t44776[] = {Value((52.0 + e_23285))}; call(r_23265, undefined, t44776, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_23291 = 0.0;
for (; (q2_23291 < 4.0); (q2_23291 = (q2_23291 + 1.0))) {
(void)({ const Value t44778 = P14_23264; ({ const Value t44779[] = {Value((1.0 + (q2_23291 * 0.7))), Value((y_23286 + 0.5)), Value(0.45), Value(0.6), ({ const Value t44780[] = {({ Value t44781 = G.FRUIT3_2130; element(t44781, Jmod((k5_23283 + q2_23291), 5.0)); })}; call(mat5_23266, undefined, t44780, uint32_t(1)); }), Value(false)}; invoke(t44778, NM(212), SITE(28525), t44779, uint32_t(6)); }); });
} }
}
}
} }
if (open10_23280) {
{
(void)({ const Value t44782 = P14_23264; ({ const Value t44783[] = {Value(0.25), Value(0.1), Value((w_23282 - 0.5)), Value(2.55), ({ const Value t44784 = K_23263; ({ const Value t44785[] = {({ const Value t44786 = K_23263; ({ const Value t44787[] = {({ const Value t44788 = L2_23270; ({ const Value t44789[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t44788, NM(237), SITE(28526), t44789, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_23270, NM(189), SITE(28527)))))}; invoke(t44786, NM(199), SITE(28528), t44787, uint32_t(3)); }); })}; invoke(t44784, NM(198), SITE(28529), t44785, uint32_t(1)); }); })}; invoke(t44782, NM(212), SITE(28530), t44783, uint32_t(5)); }); });
{ double q2_23292 = 0.0;
for (; (q2_23292 < 7.0); (q2_23292 = (q2_23292 + 1.0))) {
(void)({ const Value t44791 = P14_23264; ({ const Value t44792[] = {Value((0.45 + (q2_23292 * 0.62))), Value((0.1 + (less(({ const Value t44793[] = {Value(10.0)}; call(r_23265, undefined, t44793, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_23292) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t44794[] = {i_23267, Value(q2_23292), Value(5.0)}; call(G.hash_29, undefined, t44794, uint32_t(3)); }))))), ({ const Value t44795[] = {({ Value t44796 = G.FRUIT3_2130; element(t44796, Jmod((k5_23283 + (q2_23292 * 3.0)), 5.0)); })}; call(mat5_23266, undefined, t44795, uint32_t(1)); }), Value(false)}; invoke(t44791, NM(212), SITE(28531), t44792, uint32_t(6)); }); });
} }
if (less(({ const Value t44797[] = {Value(11.0)}; call(r_23265, undefined, t44797, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44798 = K_23263; ({ const Value t44799[] = {add(X_23269, Value((w_23282 * 0.6))), Value(60.0), ({ Obj* t44800 = object(3); copyInto(t44800, ({ const Value t44801 = K_23263; ({ const Value t44802[] = {i_23267}; invoke(t44801, NM(330), SITE(28532), t44802, uint32_t(1)); }); })); t44800->put(NM(95), (less(({ const Value t44803[] = {Value(12.0)}; call(r_23265, undefined, t44803, uint32_t(1)); }), Value(0.4), 0) ? TX(856) : TX(51))); t44800->put(NM(96), Value((less(({ const Value t44804[] = {Value(13.0)}; call(r_23265, undefined, t44804, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44800}; })}; invoke(t44798, NM(107), SITE(28533), t44799, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t44805 = P14_23264; ({ const Value t44806[] = {Value(0.25), Value(0.1), Value((w_23282 - 0.5)), Value(2.55), ({ const Value t44807[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_23266, undefined, t44807, uint32_t(1)); })}; invoke(t44805, NM(212), SITE(28534), t44806, uint32_t(5)); }); });
if (big3_23278) {
(void)({ const Value t44808 = P14_23264; ({ const Value t44809[] = {({ const Value t44810 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t44811[] = {Value(function(w2693, "", 1, {Value(w_23282)}, 2))}; invoke(t44810, NM(41), SITE(28535), t44811, uint32_t(1)); }); }), ({ const Value t44812 = K_23263; ({ const Value t44813[] = {G.BLACK11_2070, Value(0.22)}; invoke(t44812, NM(198), SITE(28536), t44813, uint32_t(2)); }); }), Value(0.6)}; invoke(t44808, NM(213), SITE(28537), t44809, uint32_t(3)); }); });
}
}
}
(void)({ const Value t44814[] = {K_23263, P14_23264, Value((-0.1)), Value((w_23282 + 0.2)), Value(2.72), ({ const Value t44815[] = {({ Value t44817 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t44817, double(i32((num(({ const Value t44816[] = {Value(14.0)}; call(r_23265, undefined, t44816, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44815, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2132, undefined, t44814, uint32_t(7)); });
Value name_23284 = ({ Value t44818 = get(G.SIGNS2_2114, NM(337), SITE(28538)); element(t44818, Jmod((Jmod((num(i_23267) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t44819[] = {Value(16.0)}; call(r_23265, undefined, t44819, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_23294 = double(i32((num(({ const Value t44820[] = {Value(17.0)}; call(r_23265, undefined, t44820, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t44821 = P14_23264; ({ const Value t44822[] = {Value(0.2), Value(3.02), Value((w_23282 - 0.4)), Value(0.72), ({ const Value t44823[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_23294)}; call(mat5_23266, undefined, t44823, uint32_t(1)); })}; invoke(t44821, NM(212), SITE(28539), t44822, uint32_t(5)); }); });
if (less(({ const Value t44824[] = {Value(18.0)}; call(r_23265, undefined, t44824, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44825[] = {K_23263, P14_23264, name_23284, Value((w_23282 / 2.0)), Value(3.18), Value(0.52), ({ const Value t44826 = K_23263; ({ const Value t44827[] = {((kb_23294 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_23281, ({ const Value t44828[] = {get(L2_23270, NM(189), SITE(28540)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t44828, uint32_t(3)); })}; invoke(t44826, NM(199), SITE(28541), t44827, uint32_t(3)); }); }), Value((open10_23280 ? 1.0 : 0.2))}; call(G.neonText2_2081, undefined, t44825, uint32_t(8)); });
} else {
(void)({ const Value t44829 = P14_23264; ({ const Value t44830[] = {name_23284, Value((w_23282 / 2.0)), Value(3.18), Value(0.5), ({ const Value t44831 = K_23263; ({ const Value t44832[] = {({ const Value t44833 = K_23263; ({ const Value t44834[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t44835 = K_23263; ({ const Value t44836[] = {G.WARM11_2069, G.WHITE12_2068, Value(0.4)}; invoke(t44835, NM(199), SITE(28542), t44836, uint32_t(3)); }); }), (open10_23280 ? get(L2_23270, NM(189), SITE(28543)) : Value(0.0))}; invoke(t44833, NM(199), SITE(28544), t44834, uint32_t(3)); }); }), Value(0.95)}; invoke(t44831, NM(198), SITE(28545), t44832, uint32_t(2)); }); })}; invoke(t44829, NM(60), SITE(28546), t44830, uint32_t(5)); }); });
}
}
}
if (((fl_23271 > 2.0) && less(({ const Value t44837[] = {Value(19.0)}; call(r_23265, undefined, t44837, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_23295 = ({ Value t44838 = get(G.SIGNS2_2114, NM(981), SITE(28547)); element(t44838, Jmod((Jmod((num(i_23267) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_23296 = Jmin(num(lengthOf(T4_23295, SITE(28548))), 8.0); double sh3_23297 = 0.72; double y_23298 = (top2_23274 - 0.4); double on13_23299 = ((less(({ const Value t44839[] = {i_23267, Value(3.0)}; call(G.hash_29, undefined, t44839, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t44840[] = {i_23267, Value(std::floor((num(get(K_23263, NM(105), SITE(28549))) * 8.0)))}; call(G.hash_29, undefined, t44840, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t44841 = P14_23264; ({ const Value t44842[] = {Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3)), Value(0.95), Value(((n3_23296 * sh3_23297) + 0.5)), ({ const Value t44843[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_23266, undefined, t44843, uint32_t(1)); })}; invoke(t44841, NM(212), SITE(28550), t44842, uint32_t(5)); }); });
{ double q2_23300 = 0.0;
for (; (q2_23300 < n3_23296); (q2_23300 = (q2_23300 + 1.0))) {
(void)({ const Value t44845[] = {K_23263, P14_23264, ({ const Value t44846 = element(T4_23295, q2_23300); invoke(t44846, NM(1542), SITE(28551), nullptr, uint32_t(0)); }), Value((w_23282 - 0.48)), Value(((y_23298 - ((q2_23300 + 1.0) * sh3_23297)) + 0.12)), Value(0.66), col_23281, Value(on13_23299)}; call(G.neonText2_2081, undefined, t44845, uint32_t(8)); });
} }
(void)({ const Value t44847[] = {K_23263, P14_23264, listed({listed({listed({Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))}), listed({Value((w_23282 - 0.95)), Value((y_23298 + 0.2))}), listed({Value(w_23282), Value((y_23298 + 0.2))}), listed({Value(w_23282), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))}), listed({Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))})})}), ({ Value t44850 = G.NEON3_2073; element(t44850, ({ Value t44849 = G.COLS3_2074; element(t44849, double(i32((num(({ const Value t44848[] = {Value(25.0)}; call(r_23265, undefined, t44848, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_23299)}; call(G.tube4_2080, undefined, t44847, uint32_t(6)); });
(void)({ const Value t44851[] = {K_23263, ({ const Value t44852 = P14_23264; ({ const Value t44853[] = {Value((w_23282 - 0.5))}; invoke(t44852, NM(90), SITE(28552), t44853, uint32_t(1)); }); }), ({ const Value t44854 = P14_23264; ({ const Value t44855[] = {Value((y_23298 - ((n3_23296 * sh3_23297) / 2.0)))}; invoke(t44854, NM(207), SITE(28553), t44855, uint32_t(1)); }); }), Value((5.0 * num(get(P14_23264, NM(200), SITE(28554))))), col_23281, Value(((0.3 * num(get(L2_23270, NM(189), SITE(28555)))) * on13_23299))}; call(G.glow2_2079, undefined, t44851, uint32_t(6)); });
}
}
return undefined;
}
// kind3 72208
double f2709(double X_23451, Value sd_23443) { Globals& G = *now_; 
return (less(({ const Value t45219[] = {sd_23443, Value(2320.0), Value((X_23451 / 1900.0))}; call(G.noise_30, undefined, t45219, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 74137
Value w2774(const Call& c) { (void)c;   const Value w_24070 = c.fn->held_()[0];  Value __24087 = c[0]; Value e_24088 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24088) * (num(w_24070) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_24088) * (num(w_24070) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 80002
Value w2839(const Call& c) { (void)c;   const double X_24688 = num(c.fn->held_()[0]); const double G15_24682 = num(c.fn->held_()[1]); const Value wide4_24679 = c.fn->held_()[2];  Value q2_24692 = c[0]; 
return Value(((equal(get(q2_24692, NM(9), SITE(30198)), TX(165)) && less(get(q2_24692, NM(88), SITE(30199)), Value(90.0), 0)) && ({ double t47678 = std::fabs(((X_24688 + (G15_24682 / 2.0)) - num(get(q2_24692, NM(64), SITE(30200))))); less(Value(t47678), add(({ const Value t47677 = element(wide4_24679, get(q2_24692, NM(149), SITE(30201))); truthy(t47677) ? t47677 : Value(12.0); }), Value((G15_24682 * 0.4))), 0); })));
}
// cells3 85955
Value f2995(Value z_26018, Value G15_26019, Value f__26020, Value K_25996, Value Q_25997) { Globals& G = *now_; 
const Value t50842 = listOf(({ const Value t50841[] = {K_25996, z_26018, G15_26019}; call(G.span3_2576, undefined, t50841, uint32_t(3)); })); Value x02_26021 = element(t50842, 0.0); Value x12_26022 = element(t50842, 1.0);
{ Box* i_26023 = box(Value(std::floor((num(x02_26021) / num(G15_26019)))));
for (bool t50843 = false;; t50843 = true) { if (t50843) { i_26023 = box(i_26023->v); (i_26023->v = Value((num(i_26023->v) + 1.0)));
 } if (!({ Value t50844 = i_26023->v; less(t50844, Value(std::ceil((num(x12_26022) / num(G15_26019)))), 2); })) break;
(void)({ const Value t50845[] = {i_26023->v, Value(function(w2996, "", 1, {Q_25997, z_26018, Value(reinterpret_cast<uint64_t>(i_26023), 0)}, 2))}; call(f__26020, undefined, t50845, uint32_t(2)); });
} }
return undefined;
}
Value w2995(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; return Value(f2995(c[0], c[1], c[2], K_25996, Q_25997)); }
// nearGlass 87094
Value f3130(Value K_26808) { Globals& G = *now_; 
Value t_26809 = ({ const Value t52805[] = {get(K_26808, NM(101), SITE(33231)), get(K_26808, NM(64), SITE(33232))}; call(G.underAt_2501, undefined, t52805, uint32_t(2)); });
if (truthy(t_26809)) {
{
for (Walk t52806(get(t_26809, NM(1315), SITE(33233))); t52806.next();) { Value h4_26810 = t52806.now();
if ((({ Value t52807 = get(h4_26810, NM(76), SITE(33234)); less(t52807, get(K_26808, NM(99), SITE(33235)), 1); }) && ({ Value t52808 = get(h4_26810, NM(75), SITE(33236)); less(t52808, get(K_26808, NM(100), SITE(33237)), 0); }))) {
(void)f3122(K_26808, ({ const Value t52809[] = {get(K_26808, NM(101), SITE(33238)), h4_26810}; call(G.hallPlace_2583, undefined, t52809, uint32_t(2)); }));
}
}
}
}
for (Walk t52810(({ const Value t52811[] = {get(K_26808, NM(101), SITE(33239)), get(K_26808, NM(99), SITE(33240)), get(K_26808, NM(100), SITE(33241))}; call(G.domesNear_2512, undefined, t52811, uint32_t(3)); })); t52810.next();) { Value d_26811 = t52810.now();
(void)f3122(K_26808, ({ const Value t52812[] = {get(K_26808, NM(101), SITE(33242)), d_26811}; call(G.domePlace_2584, undefined, t52812, uint32_t(2)); }));
}
for (Walk t52813(({ const Value t52814[] = {get(K_26808, NM(101), SITE(33243)), Value((num(get(K_26808, NM(64), SITE(33244))) - 60.0)), add(get(K_26808, NM(64), SITE(33245)), Value(60.0))}; call(G.domesNear_2512, undefined, t52814, uint32_t(3)); })); t52813.next();) { Value d_26812 = t52813.now();
(void)f3108(K_26808, ({ const Value t52815[] = {get(K_26808, NM(101), SITE(33246)), d_26812}; call(G.domePlace_2584, undefined, t52815, uint32_t(2)); }), TX(668));
}
return undefined;
}
// function 89216
Value w3231(const Call& c) { (void)c;   Box* q2_27587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __27588 = c[0]; Value e_27589 = c[1]; 
return listed({Value(((-24.6) + (num(e_27589) * 0.54))), Value(({ double t54508 = (0.02 + (num(q2_27587->v) * 0.035)); (t54508 + (0.012 * std::sin(num(({ double t54507 = (num(e_27589) * 0.9); add(Value(t54507), q2_27587->v); }))))); }))});
}
// at14 89579
Value f3261(double p_27839, Value q2_27840, double x_27829, double u_27835, double v_27836, Value y_27830) { 
return listed({Value(((x_27829 + (p_27839 * u_27835)) - (num(q2_27840) * v_27836))), ({ Value t55007 = add(y_27830, Value((p_27839 * v_27836))); add(t55007, Value((num(q2_27840) * u_27835))); })});
}
// function 91524
Value w3337(const Call& c) { (void)c;   const Value c2_28411 = c.fn->held_()[0]; const double top2_28424 = num(c.fn->held_()[1]); const Value K_28402 = c.fn->held_()[2]; const Value mixc14_28414 = c.fn->held_()[3]; const Value tone3_28415 = c.fn->held_()[4]; const Value z_28403 = c.fn->held_()[5]; const Value L2_28412 = c.fn->held_()[6]; const double dim10_28421 = num(c.fn->held_()[7]); const Value css11_28413 = c.fn->held_()[8];  Value q2_28430 = c[0]; 
Value g_28431 = ({ const Value t56195 = c2_28411; ({ const Value t56196[] = {Value(0.0), Value(top2_28424), Value(0.0), get(K_28402, NM(587), SITE(35364))}; invoke(t56195, NM(233), SITE(35365), t56196, uint32_t(4)); }); });
Value b_28432 = ({ const Value t56197[] = {({ const Value t56198[] = {z_28403, ({ const Value t56199 = L2_28412; ({ const Value t56200[] = {q2_28430}; invoke(t56199, NM(237), SITE(35366), t56200, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56198, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35367)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56197, uint32_t(3)); });
(void)({ const Value t56201 = g_28431; ({ const Value t56202[] = {Value(0.0), ({ const Value t56203[] = {({ const Value t56204[] = {b_28432, get(L2_28412, NM(38), SITE(35368)), Value(((0.5 * num(get(L2_28412, NM(231), SITE(35369)))) + 0.06))}; call(mixc14_28414, undefined, t56204, uint32_t(3)); })}; call(css11_28413, undefined, t56203, uint32_t(1)); })}; invoke(t56201, NM(234), SITE(35370), t56202, uint32_t(2)); }); });
(void)({ const Value t56205 = g_28431; ({ const Value t56206[] = {Value(0.7), ({ const Value t56207[] = {({ const Value t56208[] = {b_28432, get(L2_28412, NM(246), SITE(35371)), Value(((0.34 * num(get(L2_28412, NM(231), SITE(35372)))) + 0.05))}; call(mixc14_28414, undefined, t56208, uint32_t(3)); })}; call(css11_28413, undefined, t56207, uint32_t(1)); })}; invoke(t56205, NM(234), SITE(35373), t56206, uint32_t(2)); }); });
(void)({ const Value t56209 = g_28431; ({ const Value t56210[] = {Value(1.0), ({ const Value t56211[] = {({ const Value t56212[] = {b_28432, get(L2_28412, NM(246), SITE(35374)), Value(((0.5 * num(get(L2_28412, NM(231), SITE(35375)))) + 0.08))}; call(mixc14_28414, undefined, t56212, uint32_t(3)); })}; call(css11_28413, undefined, t56211, uint32_t(1)); })}; invoke(t56209, NM(234), SITE(35376), t56210, uint32_t(2)); }); });
return g_28431;
}
// function 91885
Value w3368(const Call& c) { (void)c;     Value v_28701 = c[0]; 
return Value((num(v_28701) * 0.9));
}
// function 92619
Value w3450(const Call& c) { (void)c;   const double x_29187 = num(c.fn->held_()[0]); const double pw_29197 = num(c.fn->held_()[1]); const double y_29198 = num(c.fn->held_()[2]);  Value d_29199 = c[0]; 
return listed({listed({Value((x_29187 + ((num(d_29199) * pw_29197) * 0.46))), Value(0.6)}), listed({Value((x_29187 + ((num(d_29199) * pw_29197) * 0.46))), Value(y_29198)})});
}
// either3 95938
Value f3548(Value k_30038, Value A3_30035, Value B12_30036) { 
return ({ const Value t60583 = element(A3_30035, k_30038); truthy(t60583) ? t60583 : element(B12_30036, k_30038); });
}
// function 97633
Value w3597(const Call& c) { (void)c;   const double sun_30359 = num(c.fn->held_()[0]); Box* e_30355 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_30356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_30331 = c.fn->held_()[3];  Value v_30362 = c[0]; 
return Value(({ double t60987 = (num(v_30362) * sun_30359); (t60987 * (0.94 + (0.12 * num(({ Value t60986 = add(Value(30.0), e_30355->v); f3594(t60986, i_30356->v, seed2_30331); }))))); }));
}
// h4 97727
Value f3611(double e_30487, Value sd_30448, double k_30462) { Globals& G = *now_; 
return ({ const Value t61124[] = {sd_30448, Value((763.0 + e_30487)), Value(k_30462)}; call(G.hash_29, undefined, t61124, uint32_t(3)); });
}
// F6 98399
Value f3635(Value e_30661, Value C4_30634, Value sc_30626, Value m3_30630, Value dir_30631, Value out8_30628) { 
Value p_30662 = ({ const Value t61494 = C4_30634; ({ const Value t61495[] = {e_30661}; invoke(t61494, NM(159), SITE(37890), t61495, uint32_t(1)); }); });
if (!truthy(p_30662)) {
{
(void)(p_30662 = ({ const Value t61496 = sc_30626; ({ const Value t61497[] = {add(m3_30630, Value((num(dir_30631) * num(e_30661)))), out8_30628}; invoke(t61496, NM(156), SITE(37891), t61497, uint32_t(2)); }); }));
(void)({ const Value t61498 = C4_30634; ({ const Value t61499[] = {e_30661, p_30662}; invoke(t61498, NM(162), SITE(37892), t61499, uint32_t(2)); }); });
}
}
return p_30662;
}
// wet6 98409
double f3637(double y_30667, Value B12_30633) { Globals& G = *now_; 
return (less(get(B12_30633, NM(1652), SITE(37899)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t61504[] = {Value(y_30667), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t61504, uint32_t(3)); }))))));
}
// function 98648
Value w3674(const Call& c) { (void)c;     Value t_30947 = c[0]; 
return get(t_30947, NM(167), SITE(38064));
}
// line8 99958
Value f3738(Value p_31325, Value wide4_31326, Value f3_31327, Value shut3_31328, double step4_31239, double S03_31234, Value S110_31235, Value V3_31238, Value P14_31232, Value at14_31233) { Globals& G = *now_; 
Value l_31329 = Value(array());
for (Walk t62430(({ const Value t62432 = p_31325; invoke(t62432, NM(3), SITE(38353), nullptr, uint32_t(0)); })); t62430.next();) { const Value t62431 = listOf(t62430.now()); Value i_31334 = element(t62431, 0.0); Value q2_31335 = element(t62431, 1.0);
{
if (truthy(i_31334)) {
{
Value r_31336 = element(p_31325, (num(i_31334) - 1.0)); double d_31337 = ({ Value t62433 = element(q2_31335, 0.0); (num(t62433) - num(element(r_31336, 0.0))); }); Value n3_31338 = ({ const Value t62434[] = {Value(1.0), ({ const Value t62435[] = {Value((std::fabs(d_31337) / step4_31239))}; call(G.ceil_3145, undefined, t62435, uint32_t(1)); }), Value(((std::fabs(({ Value t62436 = element(q2_31335, 1.0); (num(t62436) - num(element(r_31336, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3143, undefined, t62434, uint32_t(3)); });
{ double k_31339 = 1.0;
for (; less(Value(k_31339), n3_31338, 0); (k_31339 = (k_31339 + 1.0))) {
(void)({ const Value t62438 = l_31329; ({ const Value t62439[] = {listed({({ Value t62440 = element(r_31336, 0.0); add(t62440, Value(((d_31337 * k_31339) / num(n3_31338)))); }), ({ Value t62443 = element(r_31336, 1.0); add(t62443, Value((({ double t62442 = ({ Value t62441 = element(q2_31335, 1.0); (num(t62441) - num(element(r_31336, 1.0))); }); (t62442 * k_31339); }) / num(n3_31338)))); })})}; invoke(t62438, NM(5), SITE(38354), t62439, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t62444 = l_31329; ({ const Value t62445[] = {q2_31335}; invoke(t62444, NM(5), SITE(38355), t62445, uint32_t(1)); }); });
}
}
if (truthy(shut3_31328)) {
(void)({ const Value t62446 = l_31329; ({ const Value t62447[] = {element(l_31329, 0.0)}; invoke(t62446, NM(5), SITE(38356), t62447, uint32_t(1)); }); });
}
Value c2_31330 = f3726(f3_31327, undefined); Value N8_31331 = lengthOf(l_31329, SITE(38357)); Value X_31332 = ({ const Value t62448 = l_31329; ({ const Value t62449[] = {Value(function(w3739, "", 1, {Value(S03_31234), S110_31235, P14_31232, Value(step4_31239), at14_31233}, 2))}; invoke(t62448, NM(41), SITE(38358), t62449, uint32_t(1)); }); });
{ Box* i_31348 = box(Value(1.0));
for (bool t62450 = false;; t62450 = true) { if (t62450) { i_31348 = box(i_31348->v); (i_31348->v = Value((num(i_31348->v) + 1.0)));
 } if (!less(i_31348->v, N8_31331, 0)) break;
{
Value a2_31349 = element(X_31332, (num(i_31348->v) - 1.0)); Value b_31350 = element(X_31332, i_31348->v); Value n3_31351 = ({ double t62451 = (num(i_31348->v) - 1.0); f3740(t62451, num(i_31348->v), X_31332); });
if (!truthy(n3_31351)) {
continue;
}
Value p2_31353 = f3741((num(i_31348->v) - 1.0), N8_31331, i_31348, n3_31351, X_31332); Value q2_31354 = f3741(num(i_31348->v), N8_31331, i_31348, n3_31351, X_31332); double h4_31355 = (num(wide4_31326) / 2.0);
for (Walk t62452(listed({listed({a2_31349, p2_31353, Value((-1.0))}), listed({a2_31349, p2_31353, Value(1.0)}), listed({b_31350, q2_31354, Value(1.0)}), listed({a2_31349, p2_31353, Value((-1.0))}), listed({b_31350, q2_31354, Value(1.0)}), listed({b_31350, q2_31354, Value((-1.0))})})); t62452.next();) { const Value t62453 = listOf(t62452.now()); Value v_31361 = element(t62453, 0.0); Value m3_31362 = element(t62453, 1.0); Value e_31363 = element(t62453, 2.0);
(void)({ double t62454 = (num(element(m3_31362, 0.0)) * num(e_31363)); double t62455 = (num(element(m3_31362, 1.0)) * num(e_31363)); f3725(v_31361, t62454, t62455, (h4_31355 * (less(e_31363, Value(0.0), 0) ? (-1.0) : 1.0)), c2_31330, V3_31238); });
}
}
} }
return undefined;
}
// function 102372
Value w3839(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_31991 = c[0]; 
return listed({element(q2_31991, 0.0), element(q2_31991, 1.0), add(B12_31787->v, D9_31788->v)});
}
// line8 103935
Value w4010(const Call& c) { (void)c;   const Value g_32993 = c.fn->held_()[0]; const double x02_32989 = num(c.fn->held_()[1]); const double u_32990 = num(c.fn->held_()[2]);  Value l_33003 = restArgs(c, 0); 
return ({ const Value t65481 = l_33003; ({ const Value t65482[] = {Value(function(w4011, "", 2, {g_32993, Value(x02_32989), Value(u_32990)}, 2))}; invoke(t65481, NM(12), SITE(40706), t65482, uint32_t(1)); }); });
}
// lines 103972
Value f4017(Value sc_33028, Value L2_33029, Value at14_33030, Value out8_33031) { Globals& G = *now_; 
Value w_33032 = get(sc_33028, NM(30), SITE(40715)); Value land_33033 = get(sc_33028, NM(63), SITE(40716)); Value V3_33034 = Value(array()); Value S03_33035 = get(out8_33031, NM(64), SITE(40717)); Value S110_33036 = add(S03_33035, get(out8_33031, NM(11), SITE(40718)));
if (truthy(({ const Value t65500 = get(land_33033, NM(827), SITE(40719)); truthy(t65500) ? t65500 : get(get(w_33032, NM(63), SITE(40720)), NM(827), SITE(40721)); }))) {
return undefined;
}
for (Walk t65501(listed({Value(true), Value(false)})); t65501.next();) { Value pole2_33037 = t65501.now();
{
double gap3_33038 = (truthy(pole2_33037) ? 46.0 : 300.0); double z_33039 = (truthy(pole2_33037) ? 59.0 : 150.0);
{ double i_33048 = (std::floor((num(S03_33035) / gap3_33038)) - 1.0);
for (; less(Value((i_33048 * gap3_33038)), S110_33036, 0); (i_33048 = (i_33048 + 1.0))) {
{
Value a2_33049 = f4018(i_33048, w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031);
if (((!truthy(a2_33049) || less(get(a2_33049, NM(90), SITE(40722)), S03_33035, 0)) || less(get(a2_33049, NM(90), SITE(40723)), S110_33036, 3))) {
continue;
}
Value b_33050 = f4018((i_33048 + 1.0), w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031);
if ((!truthy(b_33050) && !truthy(f4018((i_33048 - 1.0), w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031)))) {
continue;
}
Value P14_33051 = ({ Obj* t65503 = object(2); copyInto(t65503, get(a2_33049, NM(584), SITE(40724))); t65503->put(NM(186), get(a2_33049, NM(167), SITE(40725))); Value{t65503}; });
if (truthy(pole2_33037)) {
{
Value col_33052 = ({ const Value t65504 = sc_33028; ({ const Value t65505[] = {G.WOOD5_3321, Value(0.3)}; invoke(t65504, NM(253), SITE(40726), t65505, uint32_t(2)); }); }); double T4_33053 = 8.5;
(void)({ const Value t65506 = sc_33028; ({ const Value t65507[] = {L2_33029, P14_33051, at14_33030, get(a2_33049, NM(94), SITE(40727)), Value(0.26), Value(T4_33053), Value(0.26), col_33052}; invoke(t65506, NM(861), SITE(40728), t65507, uint32_t(8)); }); });
(void)({ const Value t65508 = sc_33028; ({ const Value t65509[] = {L2_33029, P14_33051, at14_33030, get(a2_33049, NM(94), SITE(40729)), Value(1.9), Value(0.12), Value(0.12), col_33052, Value((T4_33053 * 0.93))}; invoke(t65508, NM(861), SITE(40730), t65509, uint32_t(9)); }); });
if (truthy(b_33050)) {
for (Walk t65510(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t65510.next();) { const Value t65511 = listOf(t65510.now()); Value v_33054 = element(t65511, 0.0); Value y_33055 = element(t65511, 1.0);
(void)({ Value t65516 = ({ const Value t65512[] = {sc_33028, out8_33031, get(a2_33049, NM(90), SITE(40731)), add(get(a2_33049, NM(94), SITE(40732)), v_33054), ({ Value t65513 = get(a2_33049, NM(167), SITE(40733)); add(t65513, Value((T4_33053 * num(y_33055)))); })}; call(G.place4_3328, undefined, t65512, uint32_t(5)); }); f4014(V3_33034, t65516, ({ const Value t65514[] = {sc_33028, out8_33031, get(b_33050, NM(90), SITE(40734)), add(get(b_33050, NM(94), SITE(40735)), v_33054), ({ Value t65515 = get(b_33050, NM(167), SITE(40736)); add(t65515, Value((T4_33053 * num(y_33055)))); })}; call(G.place4_3328, undefined, t65514, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_33056 = (num(get(a2_33049, NM(167), SITE(40737))) - 1.0); Value e_33057 = listed({({ Value t65519 = get(P14_33051, NM(0), SITE(40738)); add(t65519, Value(({ Value t65518 = get(P14_33051, NM(110), SITE(40739)); (num(t65518) * num(({ const Value t65517[] = {get(a2_33049, NM(584), SITE(40740)), get(a2_33049, NM(94), SITE(40741))}; call(G.bow2_3027, undefined, t65517, uint32_t(2)); }))); }))); }), Value((f3_33056 - num(get(out8_33031, NM(33), SITE(40742))))), ({ Value t65522 = get(P14_33051, NM(88), SITE(40743)); add(t65522, Value(({ Value t65521 = get(P14_33051, NM(97), SITE(40744)); (num(t65521) * num(({ const Value t65520[] = {get(a2_33049, NM(584), SITE(40745)), get(a2_33049, NM(94), SITE(40746))}; call(G.bow2_3027, undefined, t65520, uint32_t(2)); }))); }))); })}); double T4_33058 = 46.0;
for (Walk t65523(listed({listed({get(P14_33051, NM(110), SITE(40747)), get(P14_33051, NM(97), SITE(40748))}), listed({get(P14_33051, NM(97), SITE(40749)), Value((-num(get(P14_33051, NM(110), SITE(40750)))))})})); t65523.next();) { const Value t65524 = listOf(t65523.now()); Value dx_33059 = element(t65524, 0.0); Value dz_33060 = element(t65524, 1.0);
{
double r_33061 = 8.6;
(void)({ const Value t65525[] = {V3_33034, f4019((-1.0), 0.0, e_33057, dx_33059, r_33061, dz_33060), f4019(1.0, 0.0, e_33057, dx_33059, r_33061, dz_33060), f4019(1.0, T4_33058, e_33057, dx_33059, r_33061, dz_33060), f4019((-1.0), T4_33058, e_33057, dx_33059, r_33061, dz_33060), element(G.PYLON_3325, 0.0), Value(0.0), element(G.PYLON_3325, 1.0), Value(1.0)}; call(G.quad_3327, undefined, t65525, uint32_t(9)); });
}
}
if (truthy(b_33050)) {
for (Walk t65526(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t65526.next();) { const Value t65527 = listOf(t65526.now()); Value v_33065 = element(t65527, 0.0); Value y_33066 = element(t65527, 1.0);
(void)({ Value t65530 = ({ const Value t65528[] = {sc_33028, out8_33031, get(a2_33049, NM(90), SITE(40751)), add(get(a2_33049, NM(94), SITE(40752)), v_33065), add(get(a2_33049, NM(167), SITE(40753)), y_33066)}; call(G.place4_3328, undefined, t65528, uint32_t(5)); }); f4014(V3_33034, t65530, ({ const Value t65529[] = {sc_33028, out8_33031, get(b_33050, NM(90), SITE(40754)), add(get(b_33050, NM(94), SITE(40755)), v_33065), add(get(b_33050, NM(167), SITE(40756)), y_33066)}; call(G.place4_3328, undefined, t65529, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t65531[] = {sc_33028, out8_33031, V3_33034}; call(G.hang_3326, undefined, t65531, uint32_t(3)); });
return undefined;
}
// function 104225
Value w4052(const Call& c) { (void)c;   const Value k_33281 = c.fn->held_()[0];  Value v_33287 = c[0]; 
return Value((num(v_33287) * (0.92 + (0.22 * num(k_33281)))));
}
// function 106343
Value w4082(const Call& c) { (void)c;   const double reach6_33452 = num(c.fn->held_()[0]); const Value plan8_33443 = c.fn->held_()[1]; const Value from3_33445 = c.fn->held_()[2]; const Value len_33444 = c.fn->held_()[3];  Value dir_33463 = c[0]; 
Value l_33464 = Value(array());
{ double d_33465 = 0.0;
for (; (d_33465 < reach6_33452); (void)(d_33465 = (d_33465 + 0.5))) {
(void)({ const Value t66029 = l_33464; ({ const Value t66030[] = {Value(std::fabs(({ Value t66035 = ({ const Value t66031[] = {({ Value t66032 = (less(dir_33463, Value(0.0), 1) ? from3_33445 : len_33444); add(t66032, Value((num(dir_33463) * (d_33465 + 0.5)))); })}; call(plan8_33443, undefined, t66031, uint32_t(1)); }); (num(t66035) - num(({ const Value t66033[] = {({ Value t66034 = (less(dir_33463, Value(0.0), 1) ? from3_33445 : len_33444); add(t66034, Value((num(dir_33463) * d_33465))); })}; call(plan8_33443, undefined, t66033, uint32_t(1)); }))); })))}; invoke(t66029, NM(5), SITE(41069), t66030, uint32_t(1)); }); });
} }
return l_33464;
}
// function 106373
Value w4095(const Call& c) { Globals& G = *now_; (void)c;   const Value r_33490 = c.fn->held_()[0]; const double k_33493 = num(c.fn->held_()[1]);  Value e_33497 = c[0]; Value j_33498 = c[1]; 
return ({ const Value t66071[] = {e_33497, element(get(r_33490, NM(97), SITE(41091)), j_33498), Value(k_33493)}; call(G.mix_26, undefined, t66071, uint32_t(3)); });
}
// function 107101
Value w4245(const Call& c) { Globals& G = *now_; (void)c;   const Value len_33829 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value wheelsF_33843 = c.fn->held_()[2]; const Value wheels2_33842 = c.fn->held_()[3]; const Value w_33827 = c.fn->held_()[4]; const Value skin3_34062 = c.fn->held_()[5]; const Value X__34061 = c.fn->held_()[6]; const Value big3_33821 = c.fn->held_()[7]; const Value put5_33867 = c.fn->held_()[8]; const Value W8_34040 = c.fn->held_()[9]; const Value V3_33866 = c.fn->held_()[10]; const double kS_33831 = num(c.fn->held_()[11]); const double S37_33823 = num(c.fn->held_()[12]); const double sideY_33832 = num(c.fn->held_()[13]); const double TT_33825 = num(c.fn->held_()[14]);  Value a2_34286 = c[0]; 
bool rear2_34287 = ({ Value t67515 = get(a2_34286, NM(0), SITE(41845)); less(t67515, Value((num(len_33829) / 2.0)), 0); }); Value pl_34288 = ({ const Value t67516[] = {get(E2_33818, NM(424), SITE(41846)), Value((num(get(a2_34286, NM(0), SITE(41847))) / num(len_33829)))}; call(G.line4_3406, undefined, t67516, uint32_t(2)); }); bool out8_34289 = less(pl_34288, Value(0.8), 0); Value from3_34290 = (truthy(({ const bool t67517 = !rear2_34287; !t67517 ? Value(t67517) : lengthOf(wheelsF_33843, SITE(41848)); })) ? wheelsF_33843 : wheels2_33842); double near13_34291 = num(({ const Value t67518 = global(NM(39), SITE(41849)); ({ Arr* t67519 = array(1); spread(t67519, ({ const Value t67520 = from3_34290; ({ const Value t67521[] = {Value(function(w4246, "", 1, {a2_34286}, 2))}; invoke(t67520, NM(41), SITE(41850), t67521, uint32_t(1)); }); })); const Value t67519r = invoke(t67518, NM(259), SITE(41851), t67519->a, uint32_t(t67519->n)); keep(t67519); t67519r; }); })); Value all6_34292 = ({ const Value t67522 = from3_34290; ({ const Value t67523[] = {Value(function(w4247, "", 1, {a2_34286, Value(near13_34291)}, 2))}; invoke(t67522, NM(4), SITE(41852), t67523, uint32_t(1)); }); }); Value one7_34293 = ({ const Value t67526 = ({ const Value t67524 = all6_34292; ({ const Value t67525[] = {Value(function(w4248, "", 2, {}, 2)), null}; invoke(t67524, NM(478), SITE(41853), t67525, uint32_t(2)); }); }); truthy(t67526) ? t67526 : listed({Value(((num(w_33827) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t67527((truthy(({ const bool t67528 = (out8_34289 && rear2_34287); !t67528 ? Value(t67528) : lengthOf(all6_34292, SITE(41854)); })) ? all6_34292 : listed({one7_34293}))); t67527.next();) { Value wr_34298 = t67527.now();
{
Value tyre2_34299 = element(wr_34298, 2.0); double o_34300 = ({ double t67532 = (({ double t67530 = ((num(w_33827) / 2.0) - 1.5); Jmin(t67530, num(({ Value t67529 = element(wr_34298, 0.0); add(t67529, Value((num(element(wr_34298, 2.0)) / 2.0))); }))); }) * num((out8_34289 ? Value(1.0) : pl_34288))); Jmax(t67532, (truthy(skin3_34062) ? (num(({ double t67531 = (num(get(a2_34286, NM(108), SITE(41855))) * 1.3); f4214(Value(t67531), get(a2_34286, NM(0), SITE(41856)), W8_34040, E2_33818, len_33829); })) - 1.5) : 0.0)); }); Value r_34301 = get(a2_34286, NM(108), SITE(41857)); double G15_34302 = (truthy(({ const Value t67533 = big3_33821; !truthy(t67533) ? t67533 : Value(out8_34289); })) ? 40.0 : 14.0);
for (Walk t67534(listed({Value(1.0), Value((-1.0))})); t67534.next();) { Value sx_34303 = t67534.now();
{ double e_34304 = 0.0;
for (; (e_34304 < G15_34302); (e_34304 = (e_34304 + 1.0))) {
{
double A3_34305 = (((e_34304 / G15_34302) * 2.0) * M_PI); double B12_34306 = ((((e_34304 + 1.0) / G15_34302) * 2.0) * M_PI); Value q2_34308 = listed({f4249(A3_34305, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), f4249(A3_34305, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286)}); Value l_34310 = listed({listed({element(q2_34308, 0.0), f4250(A3_34305)}), listed({element(q2_34308, 1.0), f4250(B12_34306)}), listed({element(q2_34308, 2.0), f4250(B12_34306)}), listed({element(q2_34308, 0.0), f4250(A3_34305)}), listed({element(q2_34308, 2.0), f4250(B12_34306)}), listed({element(q2_34308, 3.0), f4250(A3_34305)})});
for (Walk t67536(l_34310); t67536.next();) { const Value t67537 = listOf(t67536.now()); Value p_34314 = element(t67537, 0.0); Value nn_34315 = element(t67537, 1.0);
(void)f4187(p_34314, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_34315, V3_33866, len_33829);
}
for (Walk t67538(listed({f4249(A3_34305, o_34300, sx_34303, r_34301, a2_34286), f4249(B12_34306, o_34300, sx_34303, r_34301, a2_34286), listed({Value((num(sx_34303) * o_34300)), r_34301, get(a2_34286, NM(0), SITE(41858))})})); t67538.next();) { Value p_34316 = t67538.now();
(void)({ Value t67540 = ({ Value t67539 = element(p_34316, 2.0); f4185(t67539, element(p_34316, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34316, t67540, Value(0.0), Value(0.0), listed({sx_34303, Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
for (Walk t67541(listed({f4249(A3_34305, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), f4249(B12_34306, (o_34300 - num(tyre2_34299)), sx_34303, r_34301, a2_34286), listed({Value((num(sx_34303) * (o_34300 - num(tyre2_34299)))), r_34301, get(a2_34286, NM(0), SITE(41859))})})); t67541.next();) { Value p_34317 = t67541.now();
(void)({ Value t67542 = listed({Value(0.0), Value(0.0)}); f4187(p_34317, t67542, Value(4.0), Value(0.0), listed({Value((-num(sx_34303))), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} }
}
}
}
return undefined;
}
// function 107147
Value w4258(const Call& c) { (void)c;   const double zH_33848 = num(c.fn->held_()[0]); const Value Ol_33837 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2];  const Value t67581 = listOf(c[0]); Value y_34377 = element(t67581, 0.0); Value e_34378 = element(t67581, 1.0); 
return listed({add(Value(zH_33848), y_34377), add(f4171(add(Value(zH_33848), y_34377), Ol_33837, len_33829), e_34378), Value((num(f4171(add(Value(zH_33848), y_34377), Ol_33837, len_33829)) - 2.0))});
}
// function 107288
Value w4285(const Call& c) { (void)c;   const Value liftH_33860 = c.fn->held_()[0]; const double d_34583 = num(c.fn->held_()[1]);  Value x_34584 = c[0]; 
return ({ const Value t67644[] = {x_34584, Value((d_34583 + 14.0))}; call(liftH_33860, undefined, t67644, uint32_t(2)); });
}
// see3 107291
double f4288(double a3_34593, double m3_34588, double y02_34589, Box* hood_33845, Value len_33829, Value Ol_33837) { 
double q2_34594 = 9.0;
{ double d_34595 = 0.15;
for (; (d_34595 < (m3_34588 - 0.02)); (void)(d_34595 = (d_34595 + 0.05))) {
(void)(q2_34594 = ({ double t67648 = q2_34594; Jmin(t67648, ({ double t67647 = ((y02_34589 + a3_34593) - f4287(Value(({ Value t67646 = get(hood_33845->v, NM(200), SITE(41901)); (num(t67646) - (d_34595 * 100.0)); })), len_33829, Ol_33837)); (t67647 / d_34595); })); }));
} }
return q2_34594;
}
// function 125464
Value w4393(const Call& c) { (void)c;   const Value b_35066 = c.fn->held_()[0]; const Value a2_35065 = c.fn->held_()[1];  Value h4_35073 = c[0]; 
return Value(((!equal(get(h4_35073, NM(9), SITE(42540)), TX(1766)) && less(get(h4_35073, NM(75), SITE(42541)), b_35066, 0)) && less(get(h4_35073, NM(76), SITE(42542)), a2_35065, 1)));
}
// function 130819
Value w4431(const Call& c) { (void)c;   const Value P14_35235 = c.fn->held_()[0]; const double e_35296 = num(c.fn->held_()[1]);  const Value t69369 = listOf(c[0]); Value z_35297 = element(t69369, 0.0); Value w_35298 = element(t69369, 1.0); Value h4_35299 = element(t69369, 2.0); 
return ({ const Value t69370[] = {Value((e_35296 * num(w_35298))), Value((num(h4_35299) - 0.012)), z_35297}; call(P14_35235, undefined, t69370, uint32_t(3)); });
}
// portrait 135314
Value f4481(Value el2_35688, Value i_35689, Value o_35690) { Globals& G = *now_; if (missing(o_35690)) o_35690 = Value(object()); 
Value out8_35691 = element(G.OUT2_1422, i_35689);
if (truthy(({ const Value t70125 = out8_35691; !truthy(t70125) ? t70125 : Value(!truthy(call(G.ready4_1430, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t70126 = call(G.fetchOut_1426, undefined, nullptr, uint32_t(0)); ({ const Value t70127[] = {Value(function(w4482, "", 0, {el2_35688, o_35690, i_35689}, 2))}; invoke(t70126, NM(1200), SITE(43170), t70127, uint32_t(1)); }); });
}
Value r_35692 = ({ const Value t70128 = el2_35688; invoke(t70128, NM(36), SITE(43171), nullptr, uint32_t(0)); }); double d_35693 = Jmin(3.0, num(({ const Value t70129 = global(NM(1093), SITE(43172)); truthy(t70129) ? t70129 : Value(1.0); }))); Value w_35694 = get(r_35692, NM(51), SITE(43173)); Value h4_35695 = get(r_35692, NM(344), SITE(43174));
if ((!truthy(w_35694) || !truthy(h4_35695))) {
return undefined;
}
(void)({ const double t70130 = Jround((num(w_35694) * d_35693)); set(el2_35688, NM(51), Value(t70130), SITE(43175)); t70130; });
(void)({ const double t70131 = Jround((num(h4_35695) * d_35693)); set(el2_35688, NM(344), Value(t70131), SITE(43176)); t70131; });
Value x_35696 = ({ const Value t70132 = el2_35688; ({ const Value t70133[] = {TX(311)}; invoke(t70132, NM(605), SITE(43177), t70133, uint32_t(1)); }); }); Value a2_35697 = element(G.ART_1167, i_35689); Value q2_35698 = ({ Value t70139 = ({ const Value t70134 = get(a2_35697, NM(1778), SITE(43178)); !t70134.none() ? t70134 : get(a2_35697, NM(512), SITE(43179)); }); add(t70139, ({ const Value t70138 = ({ Value t70136; t70136 = ({ const Value t70137 = out8_35691; if (t70137.none()) goto L70135; element(t70137, 2.0); }); L70135: t70136; }); truthy(t70138) ? t70138 : Value(0.0); })); }); double l_35699 = ({ Value t70149 = ({ const Value t70140 = global(NM(39), SITE(43180)); ({ Arr* t70141 = array(2); t70141->push(({ const Value t70142 = get(a2_35697, NM(1780), SITE(43181)); !t70142.none() ? t70142 : get(a2_35697, NM(514), SITE(43182)); })); spread(t70141, ({ const Value t70143 = get(a2_35697, NM(1030), SITE(43183)); ({ const Value t70144[] = {Value(function(w4484, "", 1, {}, 2))}; invoke(t70143, NM(41), SITE(43184), t70144, uint32_t(1)); }); })); const Value t70141r = invoke(t70140, NM(259), SITE(43185), t70141->a, uint32_t(t70141->n)); keep(t70141); t70141r; }); }); (num(t70149) - num(({ const Value t70148 = ({ Value t70146; t70146 = ({ const Value t70147 = out8_35691; if (t70147.none()) goto L70145; element(t70147, 1.0); }); L70145: t70146; }); truthy(t70148) ? t70148 : Value(0.0); }))); }); double tall_35700 = ({ double t70156 = ({ Value t70151 = get(a2_35697, NM(344), SITE(43186)); (num(t70151) * (({ Value t70150 = get(a2_35697, NM(38), SITE(43187)); less(t70150, get(a2_35697, NM(344), SITE(43188)), 1); }) ? 1.1 : 1.03)); }); Jmax(t70156, (truthy(get(a2_35697, NM(907), SITE(43197))) ? ({ double t70155 = ({ double t70154 = ({ Value t70152 = get(get(a2_35697, NM(907), SITE(43189)), NM(33), SITE(43190)); (num(t70152) * std::cos(num(get(a2_35697, NM(746), SITE(43191))))); }); (t70154 + ({ Value t70153 = get(get(a2_35697, NM(907), SITE(43192)), NM(0), SITE(43193)); (num(t70153) * std::sin(num(get(a2_35697, NM(746), SITE(43194))))); })); }); (t70155 + (num(get(get(a2_35697, NM(907), SITE(43195)), NM(108), SITE(43196))) * 1.02)); }) : 0.0)); }); double k_35701 = ({ Value t70161 = ({ const Value t70157 = get(o_35690, NM(117), SITE(43198)); truthy(t70157) ? t70157 : Value(1000000000.0); }); double t70162 = ({ double t70158 = (truthy(get(o_35690, NM(1015), SITE(43199))) ? (num(w_35694) * 0.95) : (num(w_35694) - 4.0)); (t70158 / (num(q2_35698) - l_35699)); }); Jmin(Jmin(num(t70161), t70162), (({ double t70160 = (num(h4_35695) - 1.5); (t70160 - num(({ const Value t70159 = get(o_35690, NM(402), SITE(43200)); truthy(t70159) ? t70159 : Value(1.5); }))); }) / tall_35700)); });
(void)({ const Value t70163 = x_35696; ({ const Value t70164[] = {Value(d_35693), Value(d_35693)}; invoke(t70163, NM(137), SITE(43201), t70164, uint32_t(2)); }); });
double X_35702 = (((num(w_35694) - ((num(q2_35698) - l_35699) * k_35701)) / 2.0) - (l_35699 * k_35701)); double Y_35703 = (num(h4_35695) - num(({ const Value t70165 = get(o_35690, NM(402), SITE(43202)); truthy(t70165) ? t70165 : Value(1.5); }))); Value opt_35704 = made(SHAPE(652), {get(o_35690, NM(204), SITE(43203)), get(o_35690, NM(1068), SITE(43204)), Value(false), ({ const Value t70167 = get(o_35690, NM(237), SITE(43205)); truthy(t70167) ? t70167 : ({ const Value t70166[] = {i_35689}; call(G.worn_1126, undefined, t70166, uint32_t(1)); }); }), Value(!!truthy(get(o_35690, NM(1015), SITE(43206)))), Value(less(({ const Value t70168 = get(o_35690, NM(117), SITE(43207)); truthy(t70168) ? t70168 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t70169 = get(o_35690, NM(117), SITE(43208)); truthy(t70169) ? t70169 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_35690, NM(1015), SITE(43209)))) {
(void)f4479(x_35696, i_35689, X_35702, Y_35703, k_35701, w_35694, d_35693, opt_35704, get(o_35690, NM(402), SITE(43210)));
}
if (truthy(out8_35691)) {
(void)f1737(x_35696, i_35689, Value(X_35702), Value(Y_35703), Value(k_35701), made(SHAPE(650), {({ Value t70171; t70171 = ({ const Value t70174 = ({ const Value t70173 = get(o_35690, NM(237), SITE(43211)); truthy(t70173) ? t70173 : ({ const Value t70172[] = {i_35689}; call(G.worn_1126, undefined, t70172, uint32_t(1)); }); }); if (t70174.none()) goto L70170; get(t70174, NM(110), SITE(43212)); }); L70170: t70171; })}));
}
(void)f1587(x_35696, i_35689, Value(X_35702), Value(Y_35703), Value(k_35701), opt_35704);
return made(SHAPE(653), {x_35696, Value(k_35701), w_35694, h4_35695, a2_35697, q2_35698, Value(l_35699)});
}
// function 135698
Value w4487(const Call& c) { (void)c;   const Value g_35706 = c.fn->held_()[0];  Value v_35720 = c[0]; Value i_35721 = c[1]; 
return Value((num(element(g_35706, i_35721)) - num(v_35720)));
}
// function 139102
Value w4498(const Call& c) { (void)c;   const Value n3_35792 = c.fn->held_()[0]; const Value left_35790 = c.fn->held_()[1];  Value q3_35798 = c[0]; 
return Value(({ double t70336 = (num(element(n3_35792, get(q3_35798, NM(46), SITE(43285)))) * 2.0); less(Value(t70336), lengthOf(left_35790, SITE(43286)), 1); }));
}
// putBack 143382
Value f4525(Value c2_36017, Value kept15_36018, Box* FAULTS2_35932, Box* OWNED2_35989, Box* bodily_35990) { 
Value o_36019 = get(c2_36017, NM(365), SITE(43484)); Value box10_36020 = get(c2_36017, NM(1837), SITE(43485)); Value whine_36021 = ({ const Value t70583 = get(c2_36017, NM(1838), SITE(43486)); ({ const Value t70584[] = {Value(function(w4526, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), o_36019, c2_36017}, 2))}; invoke(t70583, NM(4), SITE(43487), t70584, uint32_t(1)); }); });
for (Walk t70585(OWNED2_35989->v); t70585.next();) { Value f3_36024 = t70585.now();
if (({ Value t70586 = element(o_36019, f3_36024); !equal(t70586, ({ 0.0; undefined; })); })) {
(void)({ const Value t70587 = element(o_36019, f3_36024); put(c2_36017, f3_36024, t70587); t70587; });
} else {
(void)eraseAt(c2_36017, f3_36024);
}
}
(void)({ const Value t70594 = ({ Arr* t70588 = array(2); spread(t70588, ({ const Value t70589 = get(c2_36017, NM(1838), SITE(43488)); ({ const Value t70590[] = {bodily_35990->v}; invoke(t70589, NM(4), SITE(43489), t70590, uint32_t(1)); }); })); spread(t70588, (truthy(kept15_36018) ? ({ Arr* t70591 = array(2); spread(t70591, ({ const Value t70592 = get(o_36019, NM(1838), SITE(43490)); ({ const Value t70593[] = {Value(function(w4528, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70592, NM(4), SITE(43491), t70593, uint32_t(1)); }); })); spread(t70591, whine_36021); Value{t70591}; }) : get(o_36019, NM(1838), SITE(43492)))); Value{t70588}; }); set(c2_36017, NM(1838), t70594, SITE(43493)); t70594; });
if (truthy(kept15_36018)) {
(void)({ const Value t70595 = box10_36020; set(c2_36017, NM(1837), t70595, SITE(43494)); t70595; });
}
(void)({ const Value t70596 = get(o_36019, NM(1839), SITE(43495)); set(c2_36017, NM(1839), t70596, SITE(43496)); t70596; });
(void)eraseName(get(c2_36017, NM(511), SITE(43497)), NM(1840));
if (truthy(get(get(o_36019, NM(511), SITE(43498)), NM(1840), SITE(43499)))) {
(void)({ Value t70598 = get(c2_36017, NM(511), SITE(43502)); ({ const Value t70597 = get(get(o_36019, NM(511), SITE(43500)), NM(1840), SITE(43501)); set(t70598, NM(1840), t70597, SITE(43503)); t70597; }); });
}
(void)eraseName(c2_36017, NM(365));
(void)eraseName(c2_36017, NM(428));
(void)eraseName(c2_36017, NM(6));
(void)({ const Value t70599 = null; set(c2_36017, NM(1841), t70599, SITE(43504)); t70599; });
return undefined;
}
// fell 143619
Value f4538(Value s2_36050, Value c2_36051, Value where_36052, Box* stamp3_35942, Box* note2_35935) { Globals& G = *now_; 
Value D9_36053 = ({ Value t70678 = G.DOOMED_164; element(t70678, get(c2_36051, NM(1855), SITE(43616))); });
(void)({ const double t70679 = 0.0; put(c2_36051, get(D9_36053, NM(483), SITE(43617)), Value(t70679)); t70679; });
Value d_36054 = get(get(s2_36050, NM(1852), SITE(43618)), NM(1855), SITE(43619));
if (truthy(d_36054)) {
(void)({ const Value t70680 = global(NM(2), SITE(43620)); ({ const Value t70681[] = {d_36054, made(SHAPE(668), {TX(2597), add(({ const Value t70682[] = {s2_36050}; call(stamp3_35942->v, undefined, t70682, uint32_t(1)); }), Value(1.0))})}; invoke(t70680, NM(406), SITE(43621), t70681, uint32_t(2)); }); });
}
(void)({ const Value t70683[] = {s2_36050, ({ const Value t70684 = element(get(D9_36053, NM(1856), SITE(43622)), where_36052); truthy(t70684) ? t70684 : get(get(D9_36053, NM(1856), SITE(43623)), NM(391), SITE(43624)); }), TX(2598)}; call(note2_35935->v, undefined, t70683, uint32_t(3)); });
return get(D9_36053, NM(1857), SITE(43625));
}
Value w4538(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4538(c[0], c[1], c[2], stamp3_35942, note2_35935)); }
// function 143448
Value w4601(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36226 = c.fn->held_()[0]; const Value s2_36224 = c.fn->held_()[1];  Value k2_36228 = c[0]; 
return Value(((({ Value t71171 = get(element(G.KITS_163, k2_36228), NM(32), SITE(44151)); equal(t71171, get(c2_36226, NM(92), SITE(44152))); }) && !truthy(element(f4580(s2_36224), k2_36228))) && f4581(s2_36224, k2_36228)));
}
// function 143481
Value w4606(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_36247 = c[0]; 
return ({ const Value t71236 = listed({TX(2595), TX(2596)}); ({ const Value t71237[] = {get(element(FAULTS2_35932->v, f4_36247), NM(1736), SITE(44204))}; invoke(t71236, NM(249), SITE(44205), t71237, uint32_t(1)); }); });
}
// crash 146112
Value f4796(Value s2_36889, Value e_36890, Value car3_36891, double kmh_36892, Value notes_36893, Value out8_36894) { Globals& G = *now_; 
Value c2_36895 = ({ Value t73520 = G.CARS4_4344; element(t73520, get(car3_36891, NM(92), SITE(46351))); }); Value part_36896 = ({ const Value t73521[] = {Value(Jpow((kmh_36892 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4329, undefined, t73521, uint32_t(3)); }); double v0_36897 = (truthy(c2_36895) ? f4664(car3_36891) : 0.0); Value body0_36898 = get(car3_36891, NM(32), SITE(46352)); Value cost_36899 = (truthy(c2_36895) ? ({ const Value t73522[] = {({ Value t73524 = ({ const Value t73523[] = {get(car3_36891, NM(92), SITE(46353)), Value((90.0 * num(part_36896)))}; call(G.bodyBill_4417, undefined, t73523, uint32_t(2)); }); add(t73524, Value(((num(part_36896) * num(get(c2_36895, NM(1914), SITE(46354)))) * 0.15))); })}; call(G.round52_4334, undefined, t73522, uint32_t(1)); }) : Value(0.0)); bool tot_36900 = (truthy(c2_36895) ? less(cost_36899, Value((v0_36897 * 0.75)), 1) : less(part_36896, Value(0.5), 1));
(void)({ const Value t73525[] = {s2_36889, Value((tot_36900 ? (-3.0) : (-1.0)))}; call(G.known2_4404, undefined, t73525, uint32_t(2)); });
(void)f4732(s2_36889, TX(1794), undefined);
(void)({ const bool t73526 = true; set(out8_36894, NM(1422), Value(t73526), SITE(46355)); t73526; });
(void)({ const double t73528 = Jmax((tot_36900 ? 5.0 : 30.0), ({ Value t73527 = get(car3_36891, NM(32), SITE(46356)); (num(t73527) - (90.0 * num(part_36896))); })); set(car3_36891, NM(32), Value(t73528), SITE(46357)); t73528; });
if ((less(part_36896, Value(0.25), 1) || tot_36900)) {
(void)({ const Value t73530 = out8_36894; Value t73529 = get(t73530, NM(2029), SITE(46358)); if (!truthy(t73529)) { t73529 = (tot_36900 ? TX(3135) : TX(3136)); set(t73530, NM(2029), t73529, SITE(46359)); } t73529; });
}
(void)({ const Value t73531 = get(e_36890, NM(1939), SITE(46360)); ({ const Value t73532[] = {(tot_36900 ? TX(3137) : TX(3138))}; invoke(t73531, NM(5), SITE(46361), t73532, uint32_t(1)); }); });
if (truthy(({ const Value t73533 = get(e_36890, NM(890), SITE(46362)); !truthy(t73533) ? t73533 : Value(!truthy(get(e_36890, NM(14), SITE(46363)))); }))) {
{
(void)({ const Value t73534 = notes_36893; ({ const Value t73535[] = {TX(3139)}; invoke(t73534, NM(5), SITE(46364), t73535, uint32_t(1)); }); });
(void)({ const Value t73536[] = {s2_36889, Value((-12.0))}; call(G.known2_4404, undefined, t73536, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_36891, NM(1878), SITE(46365)))) {
{
Value bill_36901 = ({ const Value t73537[] = {Value(Jmin(num(get(car3_36891, NM(1927), SITE(46366))), num(cost_36899)))}; call(G.round52_4334, undefined, t73537, uint32_t(1)); });
(void)f4660(s2_36889, Value((-num(bill_36901))), TX(2905));
(void)({ const Value t73538 = notes_36893; ({ const Value t73539[] = {glue({({ const Value t73540[] = {bill_36901}; call(G.money_4333, undefined, t73540, uint32_t(1)); }), TX(3140)})}; invoke(t73538, NM(5), SITE(46367), t73539, uint32_t(1)); }); });
(void)({ const Value t73541[] = {s2_36889, glue({TX(3141), (truthy(get(e_36890, NM(14), SITE(46370))) ? glue({get(({ Value t73542 = G.RIVALS_4387; element(t73542, get(e_36890, NM(936), SITE(46368))); }), NM(97), SITE(46369)), TX(3142)}) : TX(3143)), TX(190), ({ const Value t73543[] = {get(car3_36891, NM(92), SITE(46371))}; call(G.carName_4350, undefined, t73543, uint32_t(1)); }), TX(3144), Value(Jround(kmh_36892)), TX(3145), ({ const Value t73544[] = {bill_36901}; call(G.money_4333, undefined, t73544, uint32_t(1)); }), TX(2645)}), TX(2598)}; call(G.note_4400, undefined, t73541, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t73545 = get(e_36890, NM(826), SITE(46372)); !truthy(t73545) ? t73545 : Value(!truthy(get(e_36890, NM(2036), SITE(46373)))); }))) {
{
({ const Value t73546 = s2_36889; const Value t73548 = get(t73546, NM(1928), SITE(46374)); const double t73549 = (num(t73548) + 1.0); set(t73546, NM(1928), Value(t73549), SITE(46375)); t73549; });
(void)({ const double t73550 = 0.0; set(s2_36889, NM(1751), Value(t73550), SITE(46376)); t73550; });
(void)({ const double t73551 = Jmin(5.0, num(add(get(s2_36889, NM(1927), SITE(46377)), Value(1.0)))); set(s2_36889, NM(1927), Value(t73551), SITE(46378)); t73551; });
if (less(get(s2_36889, NM(1928), SITE(46379)), Value(3.0), 3)) {
{
(void)({ const Value t73553 = add(({ const Value t73552[] = {s2_36889}; call(G.stamp2_4429, undefined, t73552, uint32_t(1)); }), Value(12.0)); set(s2_36889, NM(1929), t73553, SITE(46380)); t73553; });
}
}
if (tot_36900) {
{
double v_36902 = (truthy(get(car3_36891, NM(1990), SITE(46383))) ? 0.0 : Jmax(0.0, ({ Value t73554 = get(e_36890, NM(2007), SITE(46381)); (num(t73554) - num(get(e_36890, NM(74), SITE(46382)))); })));
(void)f4660(s2_36889, Value(v_36902), TX(3095));
(void)({ const Value t73557 = ({ const Value t73555 = get(s2_36889, NM(1375), SITE(46384)); ({ const Value t73556[] = {Value(function(w4797, "", 1, {car3_36891}, 2))}; invoke(t73555, NM(4), SITE(46385), t73556, uint32_t(1)); }); }); set(s2_36889, NM(1375), t73557, SITE(46386)); t73557; });
(void)({ const bool t73559 = ({ const bool t73558 = true; set(e_36890, NM(1422), Value(t73558), SITE(46387)); t73558; }); set(e_36890, NM(908), Value(t73559), SITE(46388)); t73559; });
(void)({ const Value t73560 = notes_36893; ({ const Value t73561[] = {(truthy(get(car3_36891, NM(1990), SITE(46389))) ? TX(3146) : glue({TX(3147), ({ const Value t73562[] = {Value(v_36902)}; call(G.money_4333, undefined, t73562, uint32_t(1)); }), TX(3148)}))}; invoke(t73560, NM(5), SITE(46390), t73561, uint32_t(1)); }); });
(void)({ const Value t73563[] = {s2_36889, glue({TX(3149), ({ const Value t73564[] = {get(car3_36891, NM(92), SITE(46391)), ({ const Value t73565[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73565, uint32_t(2)); })}; call(G.the_4354, undefined, t73564, uint32_t(2)); }), TX(3144), Value(Jround(kmh_36892)), TX(3150), ({ const Value t73566[] = {Value(v_36902)}; call(G.money_4333, undefined, t73566, uint32_t(1)); }), TX(3151)}), TX(2598)}; call(G.note_4400, undefined, t73563, uint32_t(3)); });
}
} else {
{
double v_36904 = Jmax(0.0, (num(cost_36899) - num(get(e_36890, NM(74), SITE(46392)))));
(void)f4660(s2_36889, Value((-Jmin(num(cost_36899), num(get(e_36890, NM(74), SITE(46393)))))), TX(2905));
(void)({ const Value t73567 = body0_36898; set(car3_36891, NM(32), t73567, SITE(46394)); t73567; });
(void)({ const Value t73569 = add(({ const Value t73568[] = {s2_36889}; call(G.stamp2_4429, undefined, t73568, uint32_t(1)); }), Value(1.0)); set(car3_36891, NM(904), t73569, SITE(46395)); t73569; });
(void)({ const Value t73572 = glue({({ const Value t73570[] = {get(car3_36891, NM(92), SITE(46396)), ({ const Value t73571[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73571, uint32_t(2)); })}; call(G.The_4355, undefined, t73570, uint32_t(2)); }), TX(3152)}); set(car3_36891, NM(1802), t73572, SITE(46397)); t73572; });
(void)({ const Value t73573 = notes_36893; ({ const Value t73574[] = {glue({TX(3153), ({ const Value t73575[] = {Value(v_36904)}; call(G.money_4333, undefined, t73575, uint32_t(1)); }), TX(3154), ({ const Value t73576[] = {Value(Jmin(num(cost_36899), num(get(e_36890, NM(74), SITE(46398)))))}; call(G.money_4333, undefined, t73576, uint32_t(1)); }), TX(2645)})}; invoke(t73573, NM(5), SITE(46399), t73574, uint32_t(1)); }); });
(void)({ const Value t73577[] = {s2_36889, glue({TX(3155), Value(Jround(kmh_36892)), TX(3156), ({ const Value t73578[] = {Value(v_36904)}; call(G.money_4333, undefined, t73578, uint32_t(1)); }), TX(3157)}), TX(2598)}; call(G.note_4400, undefined, t73577, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t73579 = notes_36893; ({ const Value t73580[] = {(truthy(get(e_36890, NM(826), SITE(46400))) ? TX(3158) : TX(3159))}; invoke(t73579, NM(5), SITE(46401), t73580, uint32_t(1)); }); });
(void)({ const Value t73581[] = {s2_36889, (tot_36900 ? glue({TX(3149), ({ const Value t73582[] = {get(car3_36891, NM(92), SITE(46402)), ({ const Value t73583[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73583, uint32_t(2)); })}; call(G.the_4354, undefined, t73582, uint32_t(2)); }), TX(3144), Value(Jround(kmh_36892)), TX(3160), (truthy(get(e_36890, NM(826), SITE(46403))) ? TX(3161) : TX(3162))}) : glue({TX(3155), Value(Jround(kmh_36892)), TX(3163), ({ const Value t73584[] = {get(car3_36891, NM(92), SITE(46404)), ({ const Value t73585[] = {e_36890, car3_36891}; call(G.foreign_4356, undefined, t73585, uint32_t(2)); })}; call(G.the_4354, undefined, t73584, uint32_t(2)); }), TX(2606), (truthy(get(e_36890, NM(826), SITE(46405))) ? TX(3164) : TX(3165))})), TX(2598)}; call(G.note_4400, undefined, t73581, uint32_t(3)); });
if (tot_36900) {
{
Value v_36905 = (truthy(get(car3_36891, NM(1990), SITE(46408))) ? Value(0.0) : ({ const Value t73586[] = {Value((num(get(({ Value t73587 = G.CARS4_4344; element(t73587, get(car3_36891, NM(92), SITE(46406))); }), NM(1910), SITE(46407))) * 0.12))}; call(G.round52_4334, undefined, t73586, uint32_t(1)); }));
(void)f4660(s2_36889, v_36905, TX(3166));
(void)({ const Value t73590 = ({ const Value t73588 = get(s2_36889, NM(1375), SITE(46409)); ({ const Value t73589[] = {Value(function(w4798, "", 1, {car3_36891}, 2))}; invoke(t73588, NM(4), SITE(46410), t73589, uint32_t(1)); }); }); set(s2_36889, NM(1375), t73590, SITE(46411)); t73590; });
(void)({ const bool t73592 = ({ const bool t73591 = true; set(e_36890, NM(1422), Value(t73591), SITE(46412)); t73591; }); set(e_36890, NM(908), Value(t73592), SITE(46413)); t73592; });
(void)({ const Value t73593 = notes_36893; ({ const Value t73594[] = {(truthy(get(car3_36891, NM(1990), SITE(46414))) ? TX(3167) : glue({TX(3168), ({ const Value t73595[] = {v_36905}; call(G.money_4333, undefined, t73595, uint32_t(1)); }), TX(2645)}))}; invoke(t73593, NM(5), SITE(46415), t73594, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 146486
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];  Value c3_37025 = c[0]; 
return ({ const Value t74211 = ({ const Value t74210[] = {s2_37013, c3_37025}; call(G.ready6_4427, undefined, t74210, uint32_t(2)); }); truthy(t74211) ? t74211 : Value(less(get(c3_37025, NM(1817), SITE(47047)), Value(20.0), 1)); });
}
// function 146552
Value w4838(const Call& c) { Globals& G = *now_; (void)c;     Value j_37040 = c[0]; 
return Value((!truthy(({ const Value t74249 = G.GONE_4087; ({ const Value t74250[] = {get(j_37040, NM(92), SITE(47082))}; invoke(t74249, NM(10), SITE(47083), t74250, uint32_t(1)); }); })) && !truthy(({ const Value t74251 = G.GONE_4087; ({ const Value t74252[] = {({ Value t74254; t74254 = ({ const Value t74255 = get(j_37040, NM(910), SITE(47084)); if (t74255.none()) goto L74253; get(t74255, NM(92), SITE(47085)); }); L74253: t74254; })}; invoke(t74251, NM(10), SITE(47086), t74252, uint32_t(1)); }); }))));
}
// function 146597
Value w4858(const Call& c) { (void)c;   const Value day17_37082 = c.fn->held_()[0];  Value r_37086 = c[0]; 
return Value(equal(get(get(r_37086, NM(529), SITE(47250)), NM(231), SITE(47251)), day17_37082));
}
// function 148905
Value w5035(const Call& c) { Globals& G = *now_; (void)c;     Value __37737 = c[0]; Value n3_37738 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t75853 = add(n3_37738, Value(0.5)); (num(t75853) * num(G.TAU70_4630)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t75854 = add(n3_37738, Value(0.5)); (num(t75854) * num(G.TAU70_4630)); }) / 8.0)) * 0.225)))});
}
// function 149009
Value w5052(const Call& c) { (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37779 = c[0]; 
(void)({ const Value t76008 = p2_37779; ({ const Value t76009[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t76008, NM(289), SITE(48219), t76009, uint32_t(3)); }); });
{ double r_37780 = 0.0;
for (; (r_37780 < 5.0); (r_37780 = (r_37780 + 1.0))) {
{ double c2_37781 = 0.0;
for (; ({ double t76012 = c2_37781; (t76012 < (6.0 - double(i32(r_37780) & i32(1.0)))); }); (c2_37781 = (c2_37781 + 1.0))) {
if (({ double t76015 = ({ double t76013 = (r_37780 * 6.0); (t76013 + c2_37781); }); (t76015 < (28.0 - num(({ const Value t76014 = get(s2_37676, NM(1972), SITE(48220)); truthy(t76014) ? t76014 : Value(0.0); })))); })) {
(void)({ const Value t76016 = p2_37779; ({ const Value t76017[] = {Value(({ double t76018 = (0.07 + (c2_37781 * 0.122)); (t76018 + (truthy(double(i32(r_37780) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_37780 * 0.105))), Value(0.058), ({ Value t76020 = listed({TX(3797), TX(3798), TX(3799)}); element(t76020, Jmod(({ double t76019 = r_37780; (t76019 + c2_37781); }), 3.0)); }), TX(3800), Value(0.014)}; invoke(t76016, NM(94), SITE(48221), t76017, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 149120
Value w5060(const Call& c) { (void)c;   const Value z_37793 = c.fn->held_()[0]; const Value t_37787 = c.fn->held_()[1]; const Value d_37788 = c.fn->held_()[2];  Value p3_37799 = c[0]; 
(void)({ const Value t76091 = p3_37799; ({ const Value t76092[] = {TX(3806), Value(0.0), f5055(listed({Value(84.0), Value(64.0), Value(48.0)}), d_37788), Value(0.03)}; invoke(t76091, NM(766), SITE(48249), t76092, uint32_t(4)); }); });
if (!equal(z_37793, TX(3807))) {
for (Walk t76093(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t76093.next();) { const Value t76094 = listOf(t76093.now()); Value a2_37800 = element(t76094, 0.0); Value b_37801 = element(t76094, 1.0); Value r_37802 = element(t76094, 2.0);
(void)({ const Value t76095 = p3_37799; ({ const Value t76096[] = {add(a2_37800, Value((0.005 * std::sin(num(add(t_37787, Value((num(b_37801) * 9.0)))))))), b_37801, r_37802, f5055((equal(z_37793, TX(3808)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_37793, TX(3805)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_37788), Value(0.0)}; invoke(t76095, NM(94), SITE(48250), t76096, uint32_t(5)); }); });
}
}
if ((equal(z_37793, TX(3805)) || equal(z_37793, TX(3809)))) {
{ double n3_37803 = 0.0;
for (; (n3_37803 < 6.0); (n3_37803 = (n3_37803 + 1.0))) {
(void)({ const Value t76098 = p3_37799; ({ const Value t76099[] = {Value(((-0.16) + (n3_37803 * 0.06))), Value((0.44 + (Jmod((n3_37803 * 5.0), 4.0) * 0.045))), Value(0.014), f5055(listed({Value(190.0), Value(52.0), Value(38.0)}), d_37788), Value(0.0)}; invoke(t76098, NM(94), SITE(48251), t76099, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 150715
Value w5189(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p2_38219 = c[0]; 
(void)({ const Value t77426 = p2_38219; ({ const Value t77427[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t77426, NM(289), SITE(48956), t77427, uint32_t(3)); }); });
(void)({ const Value t77430 = listed({listed({TX(4046), Value(0.0), Value(0.0)}), listed({TX(4047), Value(0.02), Value(0.28)}), listed({({ Value t77429 = listed({TX(4048), TX(4049), TX(4050), TX(4051)}); element(t77429, Jmod(num(({ const Value t77428 = get(s2_38112, NM(2124), SITE(48957)); truthy(t77428) ? t77428 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t77431[] = {Value(function(w5190, "", 1, {p2_38219}, 2))}; invoke(t77430, NM(12), SITE(48958), t77431, uint32_t(1)); }); });
return undefined;
}
// function 151749
Value w5238(const Call& c) { (void)c;   const Value t_38362 = c.fn->held_()[0]; const Value X_38358 = c.fn->held_()[1]; const Value u_38363 = c.fn->held_()[2];  Value p_38367 = c[0]; 
if (less(t_38362, Value(10.6), 1)) {
(void)({ const Value t77832 = p_38367; ({ const Value t77833[] = {add(X_38358, Value(1.62)), Value(0.0), Value(function(w5239, "", 1, {}, 2))}; invoke(t77832, NM(410), SITE(49161), t77833, uint32_t(3)); }); });
} else {
(void)({ const Value t77834 = p_38367; ({ const Value t77835[] = {X_38358, Value(0.12), Value(function(w5240, "", 1, {u_38363, t_38362}, 2))}; invoke(t77834, NM(410), SITE(49162), t77835, uint32_t(3)); }); });
}
return undefined;
}
// x 151960
double f5284(Value t_38508) { Globals& G = *now_; 
return ((-9.0) * ({ double t78138 = (1.0 - (num(({ const Value t78136[] = {Value(Jmin(1.0, (num(t_38508) / 4.0)))}; call(G.ease17_4770, undefined, t78136, uint32_t(1)); })) * 0.2)); (t78138 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78137[] = {Value((num(t_38508) / 4.0))}; call(G.clamp38_4769, undefined, t78137, uint32_t(1)); }))), 2.0)))); }));
}
// function 152031
Value w5310(const Call& c) { (void)c;   const Value h4_38577 = c.fn->held_()[0];  Value p_38580 = c[0]; 
if (equal(get(h4_38577, NM(95), SITE(49426)), TX(909))) {
(void)({ const Value t78233 = p_38580; ({ const Value t78234[] = {Value((num(get(h4_38577, NM(0), SITE(49427))) - 0.34)), Value(1.0), Value(function(w5311, "", 1, {}, 2))}; invoke(t78233, NM(410), SITE(49428), t78234, uint32_t(3)); }); });
}
return undefined;
}
// service 152571
Value f5439(Value c2_39054) { Globals& G = *now_; 
const Value t79125 = c2_39054; needObject(t79125); Value G15_39055 = get(t79125, NM(404), SITE(50018)); Value d_39056 = ({ const Value t79126[] = {G15_39055}; call(G.side6_4838, undefined, t79126, uint32_t(1)); }); Value mx_39057 = ({ const Value t79127[] = {G15_39055}; call(G.lean4_4839, undefined, t79127, uint32_t(1)); }); Value ex_39058 = ({ const Value t79128[] = {get(G15_39055, NM(1842), SITE(50019)), Value((num(get(G15_39055, NM(110), SITE(50020))) - 1.35)), add(get(G15_39055, NM(110), SITE(50021)), Value(1.35))}; call(G.clamp40_4828, undefined, t79128, uint32_t(3)); }); bool lift6_39059 = equal(get(c2_39054, NM(889), SITE(50022)), TX(2732)); double up6_39060 = (lift6_39059 ? 1.62 : 0.0); double F6_39061 = (lift6_39059 ? 0.0 : (-G.DEEP4_4579)); double cut3_39062 = 2.5; Value wx_39063 = add(ex_39058, Value((less(ex_39058, get(G15_39055, NM(110), SITE(50023)), 1) ? (-0.6) : 0.6))); double dir_39064 = Jsign((num(ex_39058) - num(wx_39063))); double y02_39065 = (up6_39060 + Jmax(0.1, (num(get(G15_39055, NM(508), SITE(50024))) - 0.04))); double mouth2_39066 = (F6_39061 + (lift6_39059 ? 1.12 : 0.1));
return made(SHAPE(809), {TX(3675), Value(function(w5440, "view", 1, {Value(cut3_39062), ex_39058, Value(lift6_39059), mx_39057, d_39056}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_39062)}), listed({listed({Value(1.0), get(c2_39054, NM(889), SITE(50025)), TX(3675)})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.78), TX(4251), Value(0.0), Value(0.5), Value(cut3_39062)}), listed({Value((cut3_39062 + 0.5)), TX(4252), Value(0.0), Value(0.5), Value((cut3_39062 + 1.79))}), listed({Value((cut3_39062 + 2.18)), TX(4253)})}), Value(function(w5441, "at", 1, {Value(cut3_39062), c2_39054, wx_39063, Value(dir_39064), Value(F6_39061), ex_39058, Value(y02_39065), Value(up6_39060), Value(lift6_39059), Value(mouth2_39066), mx_39057, d_39056, G15_39055}, 0))});
}
Value w5439(const Call& c) { (void)c;  return Value(f5439(c[0])); }
// fit2 152725
Value f5484(Value c2_39206) { Globals& G = *now_; 
const Value t79372 = c2_39206; needObject(t79372); Value G15_39207 = get(t79372, NM(404), SITE(50143)); Value d_39208 = ({ const Value t79373[] = {G15_39207}; call(G.side6_4838, undefined, t79373, uint32_t(1)); }); Value mx_39209 = ({ const Value t79374[] = {G15_39207}; call(G.lean4_4839, undefined, t79374, uint32_t(1)); }); bool gas_39210 = equal(get(c2_39206, NM(1254), SITE(50144)), TX(4263)); Value y_39211 = get(G15_39207, NM(2074), SITE(50145));
if (truthy(({ const bool t79375 = gas_39210; !t79375 ? Value(t79375) : get(G15_39207, NM(839), SITE(50146)); }))) {
return f5480(c2_39206);
}
return made(SHAPE(805), {TX(4260), listed({Value((num(mx_39209) - (num(d_39208) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_39206, NM(889), SITE(50147)), TX(4260)})}), ({ Arr* t79376 = array(3); t79376->push(listed({Value(0.06), TX(4259)})); spread(t79376, ({ const Value t79377[] = {({ const Value t79378[] = {Value(1.72), Value(3.2)}; call(G.backs2_4609, undefined, t79378, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79377, uint32_t(2)); })); t79376->push(listed({Value(3.83), TX(4253)})); Value{t79376}; }), Value(function(w5485, "at", 1, {c2_39206, mx_39209, d_39208, y_39211, Value(gas_39210)}, 0))});
}
Value w5484(const Call& c) { (void)c;  return Value(f5484(c[0])); }
// function 160378
Value w5643(const Call& c) { (void)c;   const Value l_39893 = c.fn->held_()[0];   
return ({ const Value t80591 = l_39893; const Value t80592 = element(t80591, get(global(NM(2189), SITE(51048)), NM(2190), SITE(51049))); call(t80592, t80591, nullptr, uint32_t(0)); });
}
// people7 162822
Value f5715(Value t_40126, double dt_40127) { Globals& G = *now_; 
Value sc_40128 = (equal(get(G.S36_5175, NM(1000), SITE(52558)), TX(15)) ? get(G.strip3_5167, NM(2141), SITE(52557)) : null); Value out8_40129 = ({ const Value t81867 = ({ Value t81865; t81865 = ({ const Value t81866 = sc_40128; if (t81866.none()) goto L81864; get(t81866, NM(2298), SITE(52559)); }); L81864: t81865; }); truthy(t81867) ? t81867 : Value(0.0); }); Value jet_40130 = ({ const Value t81871 = ({ Value t81869; t81869 = ({ const Value t81870 = sc_40128; if (t81870.none()) goto L81868; get(t81870, NM(2139), SITE(52560)); }); L81868: t81869; }); truthy(t81871) ? t81871 : Value(0.0); });
if (!equal(jet_40130, G.wasJet_5390)) {
(void)({ const Value t81872 = G.host3_5156; ({ const Value t81873[] = {TX(2576), made(SHAPE(993), {Value(77.0), (G.wasJet_5390 = jet_40130)})}; invoke(t81872, NM(2207), SITE(52561), t81873, uint32_t(2)); }); });
}
if ((!equal(out8_40129, G.wasOut_5389) && (((std::fabs((num(out8_40129) - num(G.wasOut_5389))) > 0.02) || equal(out8_40129, Value(1.0))) || equal(out8_40129, Value(0.0))))) {
{
(void)({ const Value t81874 = G.host3_5156; ({ const Value t81875[] = {TX(2576), made(SHAPE(993), {Value(74.0), out8_40129})}; invoke(t81874, NM(2207), SITE(52562), t81875, uint32_t(2)); }); });
if (equal(out8_40129, Value(1.0))) {
(void)({ const Value t81876 = G.stand6_5158; ({ const Value t81877[] = {TX(4638)}; invoke(t81876, NM(81), SITE(52563), t81877, uint32_t(1)); }); });
}
(void)(G.wasOut_5389 = out8_40129);
}
}
Value m3_40131 = (equal(get(G.S36_5175, NM(1000), SITE(52566)), TX(15)) ? get(get(G.strip3_5167, NM(2141), SITE(52564)), NM(1638), SITE(52565)) : null);
if (!equal(m3_40131, G.man3_5387)) {
{
(void)(G.man3_5387 = m3_40131);
(void)(G.gone_5388 = false);
if (truthy(m3_40131)) {
(void)({ const Value t81878 = G.stand6_5158; ({ const Value t81879[] = {TX(2587)}; invoke(t81878, NM(81), SITE(52567), t81879, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81887 = ({ const Value t81883 = ({ const Value t81881 = ({ const Value t81880 = G.man3_5387; !truthy(t81880) ? t81880 : Value(!G.gone_5388); }); !truthy(t81881) ? t81881 : get(G.man3_5387, NM(529), SITE(52568)); }); !truthy(t81883) ? t81883 : Value(({ Value t81882 = get(G.man3_5387, NM(117), SITE(52569)); less(t81882, Value((num(lengthOf(get(G.man3_5387, NM(529), SITE(52570)), SITE(52571))) - 2.0)), 3); })); }); !truthy(t81887) ? t81887 : Value(equal(({ Value t81885; t81885 = ({ const Value t81886 = get(G.man3_5387, NM(584), SITE(52572)); if (t81886.none()) goto L81884; get(t81886, NM(898), SITE(52573)); }); L81884: t81885; }), TX(52))); }))) {
{
(void)(G.gone_5388 = true);
(void)({ const Value t81888 = G.stand6_5158; ({ const Value t81889[] = {TX(52)}; invoke(t81888, NM(81), SITE(52574), t81889, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81891 = ({ const bool t81890 = equal(get(G.S36_5175, NM(1000), SITE(52575)), TX(2631)); !t81890 ? Value(t81890) : get(G.S36_5175, NM(2230), SITE(52576)); }); !truthy(t81891) ? t81891 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5348, NM(101), SITE(52577)))) {
(void)({ const Value t81892 = G.tour_5348; invoke(t81892, NM(350), SITE(52578), nullptr, uint32_t(0)); });
}
Value w_40132 = get(G.tour_5348, NM(101), SITE(52579)); double o_40133 = ({ Value t81894 = G.station4_5159; ({ const double t81893 = (double(i32(num(get(G.station4_5159, NM(97), SITE(52580)))) | i32(0.0)) + 1.0); set(t81894, NM(97), Value(t81893), SITE(52581)); t81893; }); });
if (((Jmod(o_40133, 15.0) == 1.0) || !truthy(get(G.station4_5159, NM(470), SITE(52582))))) {
(void)({ Value t81898 = G.station4_5159; ({ const Value t81897 = ({ const Value t81895 = w_40132; ({ const Value t81896[] = {get(G.tour_5348, NM(1716), SITE(52583)), get(G.tour_5348, NM(82), SITE(52584))}; invoke(t81895, NM(6), SITE(52585), t81896, uint32_t(2)); }); }); set(t81898, NM(470), t81897, SITE(52586)); t81897; }); });
}
Value a2_40134 = get(G.station4_5159, NM(470), SITE(52587));
{
double f3_40135 = (truthy(({ Value t81900; t81900 = ({ const Value t81901 = get(G.tour_5348, NM(1453), SITE(52589)); if (t81901.none()) goto L81899; get(t81901, NM(2300), SITE(52590)); }); L81899: t81900; })) ? (truthy(get(G.tour_5348, NM(2299), SITE(52588))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_40135), get(G.station4_5159, NM(336), SITE(52591))) || (Jmod(o_40133, 90.0) == 2.0))) {
{
(void)({ const double t81902 = f3_40135; set(G.station4_5159, NM(336), Value(t81902), SITE(52592)); t81902; });
(void)({ const Value t81903 = G.host3_5156; ({ const Value t81904[] = {TX(2576), made(SHAPE(993), {Value(83.0), Value(f3_40135)})}; invoke(t81903, NM(2207), SITE(52593), t81904, uint32_t(2)); }); });
}
}
}
(void)({ Value t81909 = G.station4_5159; ({ const bool t81908 = equal(({ Value t81906; t81906 = ({ const Value t81907 = get(get(G.tour_5348, NM(420), SITE(52594)), NM(501), SITE(52595)); if (t81907.none()) goto L81905; get(t81907, NM(9), SITE(52596)); }); L81905: t81906; }), TX(18)); set(t81909, NM(2301), Value(t81908), SITE(52597)); t81908; }); });
(void)({ const Value t81910 = G.station4_5159; ({ const Value t81911[] = {({ Obj* t81912 = object(18); copyInto(t81912, get(G.tour_5348, NM(420), SITE(52598))); t81912->put(NM(183), (equal(({ Value t81919; t81919 = ({ const Value t81920 = get(get(G.tour_5348, NM(420), SITE(52605)), NM(501), SITE(52606)); if (t81920.none()) goto L81918; get(t81920, NM(9), SITE(52607)); }); L81918: t81919; }), TX(18)) ? Value(({ Value t81917 = ({ const Value t81913 = get(get(G.tour_5348, NM(420), SITE(52599)), NM(183), SITE(52600)); truthy(t81913) ? t81913 : Value(0.0); }); (num(t81917) * (truthy(({ Value t81915; t81915 = ({ const Value t81916 = get(G.tour_5348, NM(904), SITE(52601)); if (t81916.none()) goto L81914; get(t81916, NM(939), SITE(52602)); }); L81914: t81915; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5348, NM(420), SITE(52603)), NM(183), SITE(52604)))); t81912->put(NM(63), ({ Value t81922; t81922 = ({ const Value t81923 = get(w_40132, NM(63), SITE(52608)); if (t81923.none()) goto L81921; get(t81923, NM(1), SITE(52609)); }); L81921: t81922; })); t81912->put(NM(1777), get(t_40126, NM(1777), SITE(52610))); t81912->put(NM(83), (truthy(get(a2_40134, NM(209), SITE(52612))) ? Value(0.0) : get(a2_40134, NM(83), SITE(52611)))); t81912->put(NM(84), get(a2_40134, NM(84), SITE(52613))); t81912->put(NM(432), Value(!!truthy(get(a2_40134, NM(432), SITE(52614))))); t81912->put(NM(189), Value((truthy(get(G.tour_5348, NM(189), SITE(52615))) ? 1.0 : 0.0))); t81912->put(NM(439), ({ const Value t81924 = regex(TX(4639), ""); ({ const Value t81925[] = {get(a2_40134, NM(355), SITE(52616))}; invoke(t81924, NM(196), SITE(52617), t81925, uint32_t(1)); }); })); t81912->put(NM(1382), get(G.tour_5348, NM(1382), SITE(52618))); t81912->put(NM(101), w_40132); t81912->put(NM(1716), get(G.tour_5348, NM(1716), SITE(52619))); t81912->put(NM(82), get(G.tour_5348, NM(82), SITE(52620))); t81912->put(NM(231), get(w_40132, NM(327), SITE(52621))); t81912->put(NM(470), a2_40134); t81912->put(NM(105), get(G.tour_5348, NM(105), SITE(52622))); t81912->put(NM(764), get(G.tour_5348, NM(2302), SITE(52623))); t81912->put(NM(2303), get(G.tour_5348, NM(183), SITE(52624))); Value{t81912}; })}; invoke(t81910, NM(2141), SITE(52625), t81911, uint32_t(1)); }); });
(void)(G.nearN_5242 = Jmod((G.nearN_5242 + 1.0), 6.0));
if (!truthy(G.nearN_5242)) {
for (Walk t81926(({ const Value t81927 = get(G.tour_5348, NM(183), SITE(52626)); truthy(t81927) ? t81927 : Value(array()); })); t81926.next();) { Value n3_40136 = t81926.now();
(void)({ const Value t81928 = G.host3_5156; ({ const Value t81929[] = {TX(668), n3_40136}; invoke(t81928, NM(2207), SITE(52627), t81929, uint32_t(2)); }); });
}
}
for (Walk t81930(({ const Value t81935 = ({ Value t81932; t81932 = ({ const Value t81933 = get(G.tour_5348, NM(1319), SITE(52628)); if (t81933.none()) goto L81931; ({ const Value t81934[] = {Value(0.0)}; invoke(t81933, NM(292), SITE(52629), t81934, uint32_t(1)); }); }); L81931: t81932; }); truthy(t81935) ? t81935 : Value(array()); })); t81930.next();) { Value n3_40137 = t81930.now();
{
if ((!G.airless_5185 && ((equal(get(n3_40137, NM(149), SITE(52630)), TX(300)) || equal(get(n3_40137, NM(149), SITE(52631)), TX(168))) || equal(get(n3_40137, NM(149), SITE(52632)), TX(1742))))) {
(void)({ const Value t81936 = G.host3_5156; ({ const Value t81937[] = {get(n3_40137, NM(149), SITE(52633)), n3_40137}; invoke(t81936, NM(2207), SITE(52634), t81937, uint32_t(2)); }); });
}
if ((!equal(get(n3_40137, NM(149), SITE(52635)), TX(300)) && !equal(get(n3_40137, NM(149), SITE(52636)), TX(168)))) {
(void)({ const Value t81938 = G.station4_5159; ({ const Value t81939[] = {n3_40137}; invoke(t81938, NM(1282), SITE(52637), t81939, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5348, NM(852), SITE(52638)))) {
(void)({ const Value t81940 = G.station4_5159; ({ const Value t81941[] = {get(G.tour_5348, NM(852), SITE(52639)), get(G.tour_5348, NM(70), SITE(52640))}; invoke(t81940, NM(852), SITE(52641), t81941, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5159, NM(336), SITE(52642)))) {
{
(void)({ const double t81942 = 0.0; set(G.station4_5159, NM(336), Value(t81942), SITE(52643)); t81942; });
(void)({ const Value t81943 = G.host3_5156; ({ const Value t81944[] = {TX(2576), made(SHAPE(993), {Value(83.0), Value(0.0)})}; invoke(t81943, NM(2207), SITE(52644), t81944, uint32_t(2)); }); });
}
}
(void)({ const Value t81945 = G.station4_5159; ({ const Value t81946[] = {made(SHAPE(746), {Value(true)})}; invoke(t81945, NM(2141), SITE(52645), t81946, uint32_t(1)); }); });
}
}
{
bool road6_40138 = equal(get(G.S36_5175, NM(1000), SITE(52646)), TX(2631)); double off3_40139 = (road6_40138 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t81951 = ({ const Value t81950 = ({ Value t81948; t81948 = ({ const Value t81949 = get(G.tour_5348, NM(862), SITE(52647)); if (t81949.none()) goto L81947; get(t81949, NM(833), SITE(52648)); }); L81947: t81948; }); truthy(t81950) ? t81950 : Value(0.0); }); (num(t81951) / num(get(G.STOP_553, NM(833), SITE(52649)))); }))))) / 20.0) : 0.0); bool foot7_40140 = ((road6_40138 && !!truthy(get(G.tour_5348, NM(904), SITE(52650)))) || ((equal(get(G.S36_5175, NM(1000), SITE(52651)), TX(15)) && !!truthy(({ Value t81953; t81953 = ({ const Value t81954 = get(G.strip3_5167, NM(2141), SITE(52652)); if (t81954.none()) goto L81952; get(t81954, NM(1638), SITE(52653)); }); L81952: t81953; }))) && !truthy(get(get(G.strip3_5167, NM(2141), SITE(52654)), NM(851), SITE(52655)))));
if ((!(off3_40139 == G.aside4_5183) || !(foot7_40140 == G.afoot_5184))) {
{
(void)(G.aside4_5183 = off3_40139);
(void)(G.afoot_5184 = foot7_40140);
(void)f5656();
}
}
}
{
Value a2_40141 = (equal(get(G.S36_5175, NM(1000), SITE(52657)), TX(2631)) ? ({ const Value t81955 = get(G.station4_5159, NM(320), SITE(52656)); !t81955.none() ? t81955 : Value(1.0); }) : Value(1.0)); bool q2_40142 = ({ bool t81956 = G.airless_5185; !(t81956 == (equal(get(G.S36_5175, NM(1000), SITE(52658)), TX(2631)) && !!truthy(get(G.station4_5159, NM(897), SITE(52659))))); });
if ((q2_40142 || (!equal(a2_40141, G.thin_5186) && ((std::fabs((num(a2_40141) - num(G.thin_5186))) > 0.07) || equal(a2_40141, Value(1.0)))))) {
{
if (q2_40142) {
(void)(G.airless_5185 = !G.airless_5185);
}
(void)(G.thin_5186 = ({ const Value t81957 = a2_40141; truthy(t81957) ? t81957 : Value(1.0); }));
(void)f5656();
}
}
}
if (((equal(get(G.S36_5175, NM(1000), SITE(52660)), TX(15)) && equal(get(t_40126, NM(1717), SITE(52661)), Value(2.0))) && less(({ const Value t81962 = ({ Value t81959; t81959 = ({ const Value t81961 = ({ const Value t81960 = get(G.strip3_5167, NM(2141), SITE(52662)); if (t81960.none()) goto L81958; get(t81960, NM(2304), SITE(52663)); }); if (t81961.none()) goto L81958; get(t81961, NM(1070), SITE(52664)); }); L81958: t81959; }); truthy(t81962) ? t81962 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t81963 = G.stand6_5158; ({ const Value t81964[] = {TX(4640)}; invoke(t81963, NM(81), SITE(52665), t81964, uint32_t(1)); }); });
}
(void)({ const Value t81965 = G.pa_5157; ({ const Value t81966[] = {({ const Value t81967 = call(G.racing_5194, undefined, nullptr, uint32_t(0)); !truthy(t81967) ? t81967 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }), G.welcome_5195}; invoke(t81965, NM(2305), SITE(52666), t81966, uint32_t(2)); }); });
(void)({ const Value t81968 = G.stand6_5158; ({ const Value t81969[] = {made(SHAPE(1010), {(truthy(({ const Value t81971 = ({ const Value t81970 = call(G.away2_5347, undefined, nullptr, uint32_t(0)); truthy(t81970) ? t81970 : Value(!truthy(get(G.S36_5175, NM(2230), SITE(52667)))); }); truthy(t81971) ? t81971 : Value(!truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0)))); })) ? TX(2409) : TX(15))})}; invoke(t81968, NM(2141), SITE(52668), t81969, uint32_t(1)); }); });
(void)({ const Value t81972 = G.stand6_5158; ({ const Value t81973[] = {t_40126, Value(dt_40127), (truthy(({ const Value t81975 = get(G.S36_5175, NM(2237), SITE(52671)); !truthy(t81975) ? t81975 : Value(equal(get(t_40126, NM(1717), SITE(52672)), Value(2.0))); })) ? Value(({ Value t81974 = get(t_40126, NM(1716), SITE(52669)); (num(t81974) - num(get(f5666(t_40126), NM(1716), SITE(52670)))); })) : null)}; invoke(t81972, NM(2306), SITE(52673), t81973, uint32_t(3)); }); });
return undefined;
}
// function 256
Value w5774(const Call& c) { (void)c;     Value q2_40250 = c[0]; 
return ({ const Value t82549 = global(NM(2348), SITE(53248)); ({ const Value t82550[] = {q2_40250}; invoke(t82549, NM(2349), SITE(53249), t82550, uint32_t(1)); }); });
}
// constructor 1505
Value w5888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t83908 = c[0]; if (t83908.undef()) t83908 = Value(0.7); Value hz_40855 = t83908; Value t83909 = c[1]; if (t83909.undef()) t83909 = Value(6.0); Value follow2_40856 = t83909; Value t83910 = c[2]; if (t83910.undef()) t83910 = Value(60.0); Value every_40857 = t83910; 
(void)({ const Value t83911 = hz_40855; set(self, NM(2440), t83911, SITE(54440)); t83911; });
(void)({ const Value t83912 = follow2_40856; set(self, NM(2441), t83912, SITE(54441)); t83912; });
(void)({ const Value t83913 = every_40857; set(self, NM(276), t83913, SITE(54442)); t83913; });
(void)({ const Value t83914 = Value(object()); set(self, NM(200), t83914, SITE(54443)); t83914; });
return self;
}
// max 2685
Value w6028(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 4070
Value w6152(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_42483 = c[0]; Value S37_42484 = c[1]; Value D9_42485 = c[2]; Value v_42486 = c[3]; 
Value t_42487 = get(v_42486, NM(104), SITE(56860)); Value N8_42488 = TX(5403); Value hub2_42489 = TX(1692);
(void)({ const Value t87718 = listed({({ const Value t87716[] = {t_42487, D9_42485}; call(fuel2_41248, undefined, t87716, uint32_t(2)); }), ({ const Value t87717[] = {t_42487}; call(water5_41247, undefined, t87717, uint32_t(1)); })}); ({ const Value t87719[] = {Value(function(w6153, "", 2, {p_42483, clk2_41242, clamp51_41244, N8_42488, hub2_42489, self}, 2))}; invoke(t87718, NM(12), SITE(56861), t87719, uint32_t(1)); }); });
(void)({ const Value t87725 = listed({listed({TX(5132), ({ const Value t87720 = get(v_42486, NM(81), SITE(56862)); !truthy(t87720) ? t87720 : Value(!truthy(get(t_42487, NM(2211), SITE(56863)))); })}), listed({TX(5132), ({ const Value t87723 = ({ const Value t87721 = get(v_42486, NM(81), SITE(56864)); !truthy(t87721) ? t87721 : get(t_42487, NM(2211), SITE(56865)); }); !truthy(t87723) ? t87723 : Value(less(({ const Value t87722 = get(t_42487, NM(2453), SITE(56866)); truthy(t87722) ? t87722 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87724 = get(v_42486, NM(81), SITE(56867)); !truthy(t87724) ? t87724 : Value(!!truthy(get(t_42487, NM(2478), SITE(56868)))); })}), listed({TX(5132), Value(!!truthy(get(t_42487, NM(527), SITE(56869))))})}); ({ const Value t87726[] = {Value(function(w6154, "", 2, {p_42483}, 2))}; invoke(t87725, NM(12), SITE(56870), t87726, uint32_t(1)); }); });
(void)f5979(p_42483, get(v_42486, NM(879), SITE(56871)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87727 = p_42483; ({ const Value t87728[] = {get(v_42486, NM(57), SITE(56872)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t87729 = v_42486; ({ const Value t87730[] = {TX(5399), TX(5143)}; invoke(t87729, NM(205), SITE(56873), t87730, uint32_t(2)); }); }), ({ Obj* t87731 = object(2); copyInto(t87731, SANS3_41255); t87731->put(NM(2435), Value(14.0)); Value{t87731}; })}; invoke(t87727, NM(2464), SITE(56874), t87728, uint32_t(6)); }); });
for (Walk t87732(listed({listed({Value((-62.0)), ({ const Value t87734[] = {Value(((-110.0) + (220.0 * num(f5984(v_42486, 240.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87734, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t87735 = p_42483; ({ const Value t87736[] = {S37_42484, get(v_42486, NM(28), SITE(56875))}; invoke(t87735, NM(1369), SITE(56876), t87736, uint32_t(2)); }); })})})); t87732.next();) { const Value t87733 = listOf(t87732.now()); Value X_42498 = element(t87733, 0.0); Value w_42499 = element(t87733, 1.0);
{
(void)({ const Value t87737 = p_42483; ({ const Value t87738[] = {X_42498, Value(14.0), w_42499, TX(4866), Value(52.0), Value(2.6), N8_42488, Value(0.0)}; invoke(t87737, NM(527), SITE(56877), t87738, uint32_t(8)); }); });
(void)({ const Value t87739 = p_42483; ({ const Value t87740[] = {X_42498, Value(14.0), Value(10.5), hub2_42489}; invoke(t87739, NM(215), SITE(56878), t87740, uint32_t(4)); }); });
(void)({ const Value t87741 = p_42483; ({ const Value t87742[] = {X_42498, Value(14.0), Value(10.5), Value(0.8), TX(5020)}; invoke(t87741, NM(313), SITE(56879), t87742, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 4733
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value place8_42524 = c[0]; 
return ({ const Value t87858 = ({ const Value t87856 = ({ const Value t87854 = global(NM(2), SITE(56943)); ({ const Value t87855[] = {G.DOOMED_164}; invoke(t87854, NM(421), SITE(56944), t87855, uint32_t(1)); }); }); ({ const Value t87857[] = {Value(function(w6163, "", 1, {place8_42524}, 2))}; invoke(t87856, NM(332), SITE(56945), t87857, uint32_t(1)); }); }); truthy(t87858) ? t87858 : TX(26); });
}
// at14 7226
Value f6398(Value r_43796, Value D9_43787, Value S37_43788, Value rpm_43791, Value p_43786) { 
if (truthy(get(D9_43787, NM(1716), SITE(59374)))) {
return ({ const Value t91477 = D9_43787; ({ const Value t91478[] = {S37_43788, r_43796, rpm_43791}; invoke(t91477, NM(1716), SITE(59375), t91478, uint32_t(3)); }); });
}
Value a2_43797 = ({ const Value t91479 = p_43786; ({ const Value t91480[] = {S37_43788, r_43796}; invoke(t91479, NM(1369), SITE(59376), t91480, uint32_t(2)); }); }); double c2_43798 = std::cos(num(a2_43797)); double s2_43799 = std::sin(num(a2_43797)); Value R3_43800 = ({ const Value t91481 = get(D9_43787, NM(734), SITE(59377)); truthy(t91481) ? t91481 : add(get(S37_43788, NM(108), SITE(59378)), Value(3.0)); });
return listed({({ Value t91482 = get(S37_43788, NM(0), SITE(59379)); add(t91482, Value((c2_43798 * num(R3_43800)))); }), ({ Value t91483 = get(S37_43788, NM(33), SITE(59380)); add(t91483, Value((s2_43799 * num(R3_43800)))); }), Value(c2_43798), Value(s2_43799)});
}
// health 7259
Value w6399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43808 = c[0]; Value px3_43809 = c[1]; Value top2_43810 = c[2]; Value name_43811 = c[3]; Value v_43812 = c[4]; Value right_43813 = c[5]; 
Value c2_43814 = (less(v_43812, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(59381)) : (less(v_43812, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(59382)) : get(G.C_113, NM(1079), SITE(59383)))); double w_43815 = 44.0; Value l_43816 = (truthy(right_43813) ? Value((num(px3_43809) - w_43815)) : px3_43809);
(void)({ const Value t91485 = ({ const Value t91484[] = {Value(10.5)}; call(G.F_114, undefined, t91484, uint32_t(1)); }); set(x_43808, NM(48), t91485, SITE(59384)); t91485; });
(void)({ const Value t91486 = get(G.C_113, NM(218), SITE(59385)); set(x_43808, NM(49), t91486, SITE(59386)); t91486; });
(void)({ const Value t91487 = TX(35); set(x_43808, NM(52), t91487, SITE(59387)); t91487; });
(void)({ const Value t91488 = TX(2393); set(x_43808, NM(1700), t91488, SITE(59388)); t91488; });
(void)({ const Value t91489 = TX(5971); set(x_43808, NM(140), t91489, SITE(59389)); t91489; });
(void)({ const double t91490 = 2.0; set(x_43808, NM(144), Value(t91490), SITE(59390)); t91490; });
(void)({ const Value t91491 = TX(72); set(x_43808, NM(138), t91491, SITE(59391)); t91491; });
(void)({ const Value t91492 = x_43808; ({ const Value t91493[] = {name_43811, l_43816, add(top2_43810, Value(9.5))}; invoke(t91492, NM(1701), SITE(59392), t91493, uint32_t(3)); }); });
(void)({ const Value t91494 = get(G.C_113, NM(59), SITE(59393)); set(x_43808, NM(49), t91494, SITE(59394)); t91494; });
(void)({ const Value t91495 = x_43808; ({ const Value t91496[] = {name_43811, l_43816, add(top2_43810, Value(9.5))}; invoke(t91495, NM(53), SITE(59395), t91496, uint32_t(3)); }); });
(void)({ Value t91498 = add(l_43816, Value(w_43815)); Value t91499 = add(top2_43810, Value(9.5)); f19(x_43808, Value(std::ceil(num(v_43812))), t91498, t91499, ({ const Value t91497[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t91497, uint32_t(2)); }), c2_43814, undefined); });
(void)({ const Value t91500 = get(G.C_113, NM(1480), SITE(59396)); set(x_43808, NM(49), t91500, SITE(59397)); t91500; });
(void)({ const Value t91501 = x_43808; ({ const Value t91502[] = {l_43816, add(top2_43810, Value(12.5)), Value(w_43815), Value(2.5)}; invoke(t91501, NM(243), SITE(59398), t91502, uint32_t(4)); }); });
(void)({ const Value t91503 = c2_43814; set(x_43808, NM(49), t91503, SITE(59399)); t91503; });
(void)({ const Value t91504 = x_43808; ({ const Value t91505[] = {l_43816, add(top2_43810, Value(12.5)), Value((w_43815 * num(({ const Value t91506[] = {Value((num(v_43812) / 100.0))}; call(G.clamp3_169, undefined, t91506, uint32_t(1)); })))), Value(2.5)}; invoke(t91504, NM(243), SITE(59400), t91505, uint32_t(4)); }); });
return undefined;
}
// rings 7919
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_43961 = c[0]; 
return ({ Value t91736 = G.RINGS_251; element(t91736, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_43961) / 1.6))))); });
}
// burg 9618
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44337 = c[0]; Value i_44338 = c[1]; Value T4_44339 = c[2]; 
const Value t92337 = T4_44339; needObject(t92337); Value r_44340 = get(t92337, NM(108), SITE(60091)); double m3_44341 = (Jmax(num(get(T4_44339, NM(200), SITE(60092))), 0.4) * 1.45); double flip4_44342 = (less(({ const Value t92338[] = {Value(1.0)}; call(r_44340, undefined, t92338, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_44343 = ({ const Value t92339[] = {K_44337, get(T4_44339, NM(90), SITE(60093)), add(get(T4_44339, NM(33), SITE(60094)), Value(3.0)), Value(m3_44341), get(T4_44339, NM(204), SITE(60095)), Value(flip4_44342)}; call(G.pen_346, undefined, t92339, uint32_t(6)); }); Value stone2_44344 = listed({({ const Value t92340 = T4_44339; ({ const Value t92341[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t92340, NM(206), SITE(60096), t92341, uint32_t(1)); }); }), ({ const Value t92342 = K_44337; ({ const Value t92343[] = {G.WARM4_343, Value((0.32 * num(({ const Value t92344 = get(K_44337, NM(154), SITE(60097)); ({ const Value t92345[] = {({ const Value t92346[] = {Value(8.0)}; call(r_44340, undefined, t92346, uint32_t(1)); })}; invoke(t92344, NM(232), SITE(60098), t92345, uint32_t(1)); }); }))))}; invoke(t92342, NM(198), SITE(60099), t92343, uint32_t(2)); }); })}); Value slate_44345 = (less(get(K_44337, NM(307), SITE(60102)), Value(0.4), 1) ? ({ const Value t92347 = T4_44339; ({ const Value t92348[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t92347, NM(206), SITE(60100), t92348, uint32_t(1)); }); }) : ({ const Value t92349 = T4_44339; ({ const Value t92350[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t92349, NM(206), SITE(60101), t92350, uint32_t(1)); }); }));
(void)({ const double t92351 = 0.8; set(get(K_44337, NM(110), SITE(60103)), NM(144), Value(t92351), SITE(60104)); t92351; });
(void)({ const Value t92352 = P14_44343; ({ const Value t92353[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_44339, NM(1269), SITE(60105))}; invoke(t92352, NM(211), SITE(60106), t92353, uint32_t(2)); }); });
(void)({ const Value t92354 = P14_44343; ({ const Value t92355[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_44344}; invoke(t92354, NM(211), SITE(60107), t92355, uint32_t(2)); }); });
(void)({ const Value t92356 = P14_44343; ({ const Value t92357[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_44344}; invoke(t92356, NM(212), SITE(60108), t92357, uint32_t(5)); }); });
(void)({ const Value t92358 = P14_44343; ({ const Value t92359[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_44345}; invoke(t92358, NM(211), SITE(60109), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = P14_44343; ({ const Value t92361[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_44344}; invoke(t92360, NM(212), SITE(60110), t92361, uint32_t(5)); }); });
(void)({ const Value t92362 = P14_44343; ({ const Value t92363[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_44345}; invoke(t92362, NM(211), SITE(60111), t92363, uint32_t(2)); }); });
(void)({ const Value t92364 = P14_44343; ({ const Value t92365[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_44344}; invoke(t92364, NM(212), SITE(60112), t92365, uint32_t(5)); }); });
for (Walk t92366(listed({Value((-9.3)), Value(0.6)})); t92366.next();) { Value a2_44346 = t92366.now();
{
(void)({ const Value t92367 = P14_44343; ({ const Value t92368[] = {a2_44346, Value(29.0), Value(3.2), Value(6.5), stone2_44344}; invoke(t92367, NM(212), SITE(60113), t92368, uint32_t(5)); }); });
(void)({ const Value t92369 = P14_44343; ({ const Value t92370[] = {listed({listed({Value((num(a2_44346) - 0.4)), Value(35.5)}), listed({add(a2_44346, Value(1.6)), Value(42.5)}), listed({add(a2_44346, Value(3.6)), Value(35.5)})}), slate_44345}; invoke(t92369, NM(211), SITE(60114), t92370, uint32_t(2)); }); });
}
}
(void)({ const Value t92371 = P14_44343; ({ const Value t92372[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_44345}; invoke(t92371, NM(211), SITE(60115), t92372, uint32_t(2)); }); });
(void)({ const Value t92373 = P14_44343; ({ const Value t92374[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_44344}; invoke(t92373, NM(212), SITE(60116), t92374, uint32_t(5)); }); });
(void)({ const Value t92375 = P14_44343; ({ const Value t92376[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_44345}; invoke(t92375, NM(211), SITE(60117), t92376, uint32_t(2)); }); });
(void)({ Value t92389 = get(K_44337, NM(110), SITE(60127)); ({ const Value t92388 = ({ const Value t92377 = K_44337; ({ const Value t92378[] = {({ const Value t92379 = K_44337; ({ const Value t92380[] = {({ const Value t92381 = K_44337; ({ const Value t92382[] = {({ const Value t92383 = get(K_44337, NM(154), SITE(60118)); ({ const Value t92384[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t92383, NM(237), SITE(60119), t92384, uint32_t(1)); }); }), get(get(K_44337, NM(154), SITE(60120)), NM(63), SITE(60121)), Value(0.4)}; invoke(t92381, NM(199), SITE(60122), t92382, uint32_t(3)); }); }), G.WARM4_343, Value((0.8 * num(({ const Value t92385 = get(K_44337, NM(154), SITE(60123)); ({ const Value t92386[] = {({ const Value t92387[] = {Value(9.0)}; call(r_44340, undefined, t92387, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t92385, NM(81), SITE(60124), t92386, uint32_t(4)); }); }))))}; invoke(t92379, NM(199), SITE(60125), t92380, uint32_t(3)); }); })}; invoke(t92377, NM(198), SITE(60126), t92378, uint32_t(1)); }); }); set(t92389, NM(49), t92388, SITE(60128)); t92388; }); });
for (Walk t92390(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t92390.next();) { const Value t92391 = listOf(t92390.now()); Value a2_44347 = element(t92391, 0.0); Value b_44348 = element(t92391, 1.0);
(void)({ const Value t92392 = get(K_44337, NM(110), SITE(60129)); ({ const Value t92393[] = {({ const Value t92394 = P14_44343; ({ const Value t92395[] = {a2_44347}; invoke(t92394, NM(90), SITE(60130), t92395, uint32_t(1)); }); }), ({ const Value t92396 = P14_44343; ({ const Value t92397[] = {b_44348}; invoke(t92396, NM(207), SITE(60131), t92397, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_44341))), Value(Jmax(1.1, (1.5 * m3_44341)))}; invoke(t92392, NM(243), SITE(60132), t92393, uint32_t(4)); }); });
}
return undefined;
}
// draw 10221
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44719 = c[0]; Value r_44720 = c[1]; Value s2_44721 = c[2]; 
Value q2_44722 = (less(({ const Value t93331[] = {Value(1.0)}; call(r_44720, undefined, t93331, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_362 : G.GREY_370); Value R3_44723 = (less(({ const Value t93332[] = {Value(2.0)}; call(r_44720, undefined, t93332, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_368 : G.TILE2_369);
(void)({ const Value t93333 = P14_44719; ({ const Value t93334[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_44722}; invoke(t93333, NM(212), SITE(60742), t93334, uint32_t(5)); }); });
(void)({ const Value t93335 = P14_44719; ({ const Value t93336[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t93337 = P14_44719; ({ const Value t93338[] = {R3_44723}; invoke(t93337, NM(217), SITE(60743), t93338, uint32_t(1)); }); })}; invoke(t93335, NM(211), SITE(60744), t93336, uint32_t(2)); }); });
(void)({ const Value t93339 = P14_44719; ({ const Value t93340[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_44722}; invoke(t93339, NM(211), SITE(60745), t93340, uint32_t(2)); }); });
(void)({ const Value t93341 = P14_44719; ({ const Value t93342[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t93343 = P14_44719; ({ const Value t93344[] = {R3_44723}; invoke(t93343, NM(217), SITE(60746), t93344, uint32_t(1)); }); })}; invoke(t93341, NM(211), SITE(60747), t93342, uint32_t(2)); }); });
(void)({ const Value t93345[] = {P14_44719, ({ const Value t93346 = global(NM(136), SITE(60748)); ({ const Value t93347[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w6583, "", 2, {}, 2))}; invoke(t93346, NM(80), SITE(60749), t93347, uint32_t(2)); }); }), G.DARK_378}; call(G.gothic_377, undefined, t93345, uint32_t(3)); });
(void)({ const Value t93348[] = {P14_44719, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_44721, Value(0.3)}; call(G.win_372, undefined, t93348, uint32_t(9)); });
{ double e_44726 = 0.0;
for (; (e_44726 < 8.0); (e_44726 = (e_44726 + 1.0))) {
{
(void)({ const Value t93350 = P14_44719; ({ const Value t93351[] = {Value((12.0 + (e_44726 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_44722}; invoke(t93350, NM(212), SITE(60750), t93351, uint32_t(5)); }); });
(void)({ const Value t93352[] = {P14_44719, Value((12.0 + (e_44726 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_44722, Value(0.1)}; call(G.tri_371, undefined, t93352, uint32_t(7)); });
}
} }
(void)({ const Value t93353 = P14_44719; ({ const Value t93354[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_44722}; invoke(t93353, NM(212), SITE(60751), t93354, uint32_t(5)); }); });
(void)({ const Value t93355[] = {P14_44719, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_378}; call(G.gothic_377, undefined, t93355, uint32_t(3)); });
(void)({ const Value t93356[] = {P14_44719, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_374, undefined, t93356, uint32_t(4)); });
for (Walk t93357(listed({Value(0.0), Value(10.0)})); t93357.next();) { Value a2_44727 = t93357.now();
{
(void)({ const Value t93358 = P14_44719; ({ const Value t93359[] = {a2_44727, Value((-2.0)), Value(1.4), Value(44.0), q2_44722}; invoke(t93358, NM(212), SITE(60752), t93359, uint32_t(5)); }); });
(void)({ const Value t93360[] = {P14_44719, a2_44727, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_368, Value(0.1)}; call(G.tri_371, undefined, t93360, uint32_t(7)); });
}
}
(void)({ const Value t93361 = P14_44719; ({ const Value t93362[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t93363 = P14_44719; ({ const Value t93364[] = {(less(({ const Value t93365[] = {Value(3.0)}; call(r_44720, undefined, t93365, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_367 : G.SLATE2_368)}; invoke(t93363, NM(217), SITE(60753), t93364, uint32_t(1)); }); })}; invoke(t93361, NM(211), SITE(60754), t93362, uint32_t(2)); }); });
(void)({ const Value t93366[] = {P14_44719, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_373, undefined, t93366, uint32_t(4)); });
return undefined;
}
// alpvillage 11389
Value w6667(const Call& c) { (void)c;     Value K_45208 = c[0]; Value i_45209 = c[1]; Value T4_45210 = c[2]; 
const Value t94594 = T4_45210; needObject(t94594); Value m3_45211 = get(t94594, NM(200), SITE(61508)); Value r_45212 = get(t94594, NM(108), SITE(61509)); Value g_45213 = ({ const Value t94595 = K_45208; ({ const Value t94596[] = {Value(0.55), m3_45211}; invoke(t94595, NM(356), SITE(61510), t94596, uint32_t(2)); }); }); double mm_45214 = (num(m3_45211) * num(g_45213)); double n3_45215 = (8.0 + double(i32((num(({ const Value t94597[] = {Value(1.0)}; call(r_45212, undefined, t94597, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_45217 = Value(array());
{ double j_45219 = 0.0;
for (; (j_45219 < n3_45215); (j_45219 = (j_45219 + 1.0))) {
{
double a2_45220 = ({ double t94600 = ((j_45219 - (n3_45215 / 2.0)) * 12.5); (t94600 + (num(({ const Value t94599[] = {Value(2.0), Value(j_45219)}; call(r_45212, undefined, t94599, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_45220 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t94601 = l_45217; ({ const Value t94602[] = {listed({Value(a2_45220), Value(((num(({ const Value t94603[] = {Value(3.0), Value(j_45219)}; call(r_45212, undefined, t94603, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_45219)})}; invoke(t94601, NM(5), SITE(61511), t94602, uint32_t(1)); }); });
}
} }
(void)({ const Value t94604 = l_45217; ({ const Value t94605[] = {Value(function(w6669, "", 2, {}, 2))}; invoke(t94604, NM(21), SITE(61512), t94605, uint32_t(1)); }); });
(void)({ double t94606 = (num(get(T4_45210, NM(90), SITE(61513))) - (4.0 * mm_45214)); double t94607 = (f6668(0.0, T4_45210) - (3.0 * mm_45214)); f203(K_45208, Value(t94606), Value(t94607), Value((mm_45214 * 1.12)), made(SHAPE(1169), {get(i_45209, NM(86), SITE(61514)), get(T4_45210, NM(206), SITE(61515)), get(T4_45210, NM(204), SITE(61516))})); });
for (Walk t94608(l_45217); t94608.next();) { const Value t94609 = listOf(t94608.now()); Value a2_45223 = element(t94609, 0.0); Value up6_45224 = element(t94609, 1.0); Value j_45225 = element(t94609, 2.0);
(void)({ Value t94615 = ({ Value t94610 = get(T4_45210, NM(90), SITE(61517)); add(t94610, Value((num(a2_45223) * mm_45214))); }); double t94616 = (({ Value t94611 = get(T4_45210, NM(33), SITE(61518)); (num(t94611) - (num(up6_45224) * mm_45214)); }) + 1.5); double t94617 = (mm_45214 * (0.92 + (0.16 * num(({ const Value t94612[] = {Value(5.0), j_45225}; call(r_45212, undefined, t94612, uint32_t(2)); }))))); f197(K_45208, t94615, Value(t94616), Value(t94617), made(SHAPE(1170), {Value((8.0 + (6.0 * num(({ const Value t94613[] = {Value(4.0), j_45225}; call(r_45212, undefined, t94613, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t94614[] = {Value(6.0), j_45225}; call(r_45212, undefined, t94614, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_45209, NM(86), SITE(61519))) * 7.0)), j_45225), get(T4_45210, NM(206), SITE(61520)), get(T4_45210, NM(204), SITE(61521))})); });
}
return undefined;
}
// function 11433
Value w6675(const Call& c) { (void)c;   const Value c2_45244 = c.fn->held_()[0]; const Value X_45246 = c.fn->held_()[1]; const Value m3_45245 = c.fn->held_()[2]; const Value y_45247 = c.fn->held_()[3];  const Value t94720 = listOf(c[0]); Value a2_45253 = element(t94720, 0.0); Value b_45254 = element(t94720, 1.0); Value e_45255 = c[1]; 
return ({ const Value t94721 = c2_45244; const Value t94722 = element(t94721, (truthy(e_45255) ? TX(89) : TX(90))); ({ const Value t94723[] = {add(X_45246, Value((num(a2_45253) * num(m3_45245)))), Value((num(y_45247) - (num(b_45254) * num(m3_45245))))}; call(t94722, t94721, t94723, uint32_t(2)); }); });
}
// foot7 11518
double f6683(double X_45320, Value K_45290, Value z_45298) { 
return (num(({ const Value t94939 = get(K_45290, NM(63), SITE(61779)); ({ const Value t94940[] = {Value(X_45320), z_45298}; invoke(t94939, NM(6), SITE(61780), t94940, uint32_t(2)); }); })) - 1.0);
}
// marterl 12044
Value w6726(const Call& c) { Globals& G = *now_; (void)c;     Value K_45578 = c[0]; Value q2_45579 = c[1]; Value T4_45580 = c[2]; 
const Value t95544 = K_45578; needObject(t95544); Value c2_45581 = get(t95544, NM(110), SITE(62201)); Value L2_45582 = get(t95544, NM(154), SITE(62202)); Value css11_45583 = get(t95544, NM(198), SITE(62203)); const Value t95545 = T4_45580; needObject(t95545); Value x_45584 = get(t95545, NM(0), SITE(62204)); Value y_45585 = get(t95545, NM(33), SITE(62205)); Value m3_45586 = get(t95545, NM(200), SITE(62206)); Value fill_45587 = get(t95545, NM(143), SITE(62207)); Value ink_45588 = get(t95545, NM(205), SITE(62208));
(void)({ const Value t95546 = ink_45588; set(c2_45581, NM(140), t95546, SITE(62209)); t95546; });
(void)({ const double t95547 = 1.0; set(c2_45581, NM(144), Value(t95547), SITE(62210)); t95547; });
(void)({ const Value t95548 = T4_45580; ({ const Value t95549[] = {x_45584, y_45585, Value(0.5)}; invoke(t95548, NM(289), SITE(62211), t95549, uint32_t(3)); }); });
(void)({ const Value t95551 = ({ const Value t95550[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_45587, undefined, t95550, uint32_t(1)); }); set(c2_45581, NM(49), t95551, SITE(62212)); t95551; });
(void)({ const Value t95552 = c2_45581; invoke(t95552, NM(141), SITE(62213), nullptr, uint32_t(0)); });
(void)({ const Value t95553 = c2_45581; ({ const Value t95554[] = {Value((num(x_45584) - (0.1 * num(m3_45586)))), Value((num(y_45585) - (2.95 * num(m3_45586)))), Value((0.2 * num(m3_45586))), Value((2.95 * num(m3_45586)))}; invoke(t95553, NM(235), SITE(62214), t95554, uint32_t(4)); }); });
(void)({ const Value t95555 = c2_45581; invoke(t95555, NM(143), SITE(62215), nullptr, uint32_t(0)); });
(void)({ const Value t95556 = c2_45581; invoke(t95556, NM(141), SITE(62216), nullptr, uint32_t(0)); });
(void)({ const Value t95557 = c2_45581; ({ const Value t95558[] = {Value((num(x_45584) - (0.62 * num(m3_45586)))), Value((num(y_45585) - (2.35 * num(m3_45586))))}; invoke(t95557, NM(148), SITE(62217), t95558, uint32_t(2)); }); });
(void)({ const Value t95559 = c2_45581; ({ const Value t95560[] = {x_45584, Value((num(y_45585) - (2.9 * num(m3_45586))))}; invoke(t95559, NM(147), SITE(62218), t95560, uint32_t(2)); }); });
(void)({ const Value t95561 = c2_45581; ({ const Value t95562[] = {add(x_45584, Value((0.62 * num(m3_45586)))), Value((num(y_45585) - (2.35 * num(m3_45586))))}; invoke(t95561, NM(147), SITE(62219), t95562, uint32_t(2)); }); });
(void)({ const Value t95563 = c2_45581; ({ const Value t95564[] = {add(x_45584, Value((0.5 * num(m3_45586)))), Value((num(y_45585) - (1.3 * num(m3_45586))))}; invoke(t95563, NM(147), SITE(62220), t95564, uint32_t(2)); }); });
(void)({ const Value t95565 = c2_45581; ({ const Value t95566[] = {Value((num(x_45584) - (0.5 * num(m3_45586)))), Value((num(y_45585) - (1.3 * num(m3_45586))))}; invoke(t95565, NM(147), SITE(62221), t95566, uint32_t(2)); }); });
(void)({ const Value t95567 = c2_45581; invoke(t95567, NM(146), SITE(62222), nullptr, uint32_t(0)); });
(void)({ const Value t95568 = c2_45581; invoke(t95568, NM(143), SITE(62223), nullptr, uint32_t(0)); });
(void)({ const Value t95569 = c2_45581; invoke(t95569, NM(145), SITE(62224), nullptr, uint32_t(0)); });
(void)({ const Value t95570 = c2_45581; invoke(t95570, NM(141), SITE(62225), nullptr, uint32_t(0)); });
(void)({ const Value t95571 = c2_45581; ({ const Value t95572[] = {Value((num(x_45584) - (0.85 * num(m3_45586)))), Value((num(y_45585) - (2.3 * num(m3_45586))))}; invoke(t95571, NM(148), SITE(62226), t95572, uint32_t(2)); }); });
(void)({ const Value t95573 = c2_45581; ({ const Value t95574[] = {x_45584, Value((num(y_45585) - (3.1 * num(m3_45586))))}; invoke(t95573, NM(147), SITE(62227), t95574, uint32_t(2)); }); });
(void)({ const Value t95575 = c2_45581; ({ const Value t95576[] = {add(x_45584, Value((0.85 * num(m3_45586)))), Value((num(y_45585) - (2.3 * num(m3_45586))))}; invoke(t95575, NM(147), SITE(62228), t95576, uint32_t(2)); }); });
(void)({ const Value t95577 = c2_45581; ({ const Value t95578[] = {add(x_45584, Value((0.74 * num(m3_45586)))), Value((num(y_45585) - (2.16 * num(m3_45586))))}; invoke(t95577, NM(147), SITE(62229), t95578, uint32_t(2)); }); });
(void)({ const Value t95579 = c2_45581; ({ const Value t95580[] = {x_45584, Value((num(y_45585) - (2.86 * num(m3_45586))))}; invoke(t95579, NM(147), SITE(62230), t95580, uint32_t(2)); }); });
(void)({ const Value t95581 = c2_45581; ({ const Value t95582[] = {Value((num(x_45584) - (0.74 * num(m3_45586)))), Value((num(y_45585) - (2.16 * num(m3_45586))))}; invoke(t95581, NM(147), SITE(62231), t95582, uint32_t(2)); }); });
(void)({ const Value t95583 = c2_45581; invoke(t95583, NM(146), SITE(62232), nullptr, uint32_t(0)); });
(void)({ const Value t95586 = (less(get(K_45578, NM(307), SITE(62233)), Value(0.4), 1) ? ({ const Value t95584[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_45587, undefined, t95584, uint32_t(1)); }) : ({ const Value t95585[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_45587, undefined, t95585, uint32_t(1)); })); set(c2_45581, NM(49), t95586, SITE(62234)); t95586; });
(void)({ const Value t95587 = c2_45581; invoke(t95587, NM(143), SITE(62235), nullptr, uint32_t(0)); });
(void)({ const Value t95588 = c2_45581; invoke(t95588, NM(145), SITE(62236), nullptr, uint32_t(0)); });
(void)({ const Value t95590 = ({ const Value t95589[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_45587, undefined, t95589, uint32_t(1)); }); set(c2_45581, NM(140), t95590, SITE(62237)); t95590; });
(void)({ const double t95591 = Jmax(1.0, (0.1 * num(m3_45586))); set(c2_45581, NM(144), Value(t95591), SITE(62238)); t95591; });
(void)({ const Value t95592 = c2_45581; invoke(t95592, NM(141), SITE(62239), nullptr, uint32_t(0)); });
(void)({ const Value t95593 = c2_45581; ({ const Value t95594[] = {x_45584, Value((num(y_45585) - (1.35 * num(m3_45586))))}; invoke(t95593, NM(148), SITE(62240), t95594, uint32_t(2)); }); });
(void)({ const Value t95595 = c2_45581; ({ const Value t95596[] = {x_45584, Value((num(y_45585) - (2.3 * num(m3_45586))))}; invoke(t95595, NM(147), SITE(62241), t95596, uint32_t(2)); }); });
(void)({ const Value t95597 = c2_45581; ({ const Value t95598[] = {Value((num(x_45584) - (0.36 * num(m3_45586)))), Value((num(y_45585) - (2.1 * num(m3_45586))))}; invoke(t95597, NM(148), SITE(62242), t95598, uint32_t(2)); }); });
(void)({ const Value t95599 = c2_45581; ({ const Value t95600[] = {add(x_45584, Value((0.36 * num(m3_45586)))), Value((num(y_45585) - (2.1 * num(m3_45586))))}; invoke(t95599, NM(147), SITE(62243), t95600, uint32_t(2)); }); });
(void)({ const Value t95601 = c2_45581; invoke(t95601, NM(145), SITE(62244), nullptr, uint32_t(0)); });
if (less(get(K_45578, NM(307), SITE(62245)), Value(0.4), 0)) {
{
(void)({ const Value t95603 = ({ const Value t95602[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_45587, undefined, t95602, uint32_t(1)); }); set(c2_45581, NM(49), t95603, SITE(62246)); t95603; });
{ double e_45589 = (-2.0);
for (; (e_45589 < 3.0); (e_45589 = (e_45589 + 1.0))) {
{
(void)({ const Value t95605 = c2_45581; invoke(t95605, NM(141), SITE(62247), nullptr, uint32_t(0)); });
(void)({ const Value t95606 = c2_45581; ({ const Value t95607[] = {add(x_45584, Value(((e_45589 * 0.13) * num(m3_45586)))), Value((num(y_45585) - ((1.2 + (double(i32(e_45589) & i32(1.0)) * 0.1)) * num(m3_45586)))), Value((0.09 * num(m3_45586))), Value(0.0), Value(G.TAU10_420)}; invoke(t95606, NM(158), SITE(62248), t95607, uint32_t(5)); }); });
(void)({ const Value t95608 = c2_45581; invoke(t95608, NM(143), SITE(62249), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L2_45582, NM(189), SITE(62250)), Value(0.01), 1)) {
{
(void)({ const Value t95612 = ({ const Value t95609[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t95610 = L2_45582; ({ const Value t95611[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t95610, NM(81), SITE(62251), t95611, uint32_t(4)); }); }))))}; call(css11_45583, undefined, t95609, uint32_t(2)); }); set(c2_45581, NM(49), t95612, SITE(62252)); t95612; });
(void)({ const Value t95613 = c2_45581; ({ const Value t95614[] = {Value((num(x_45584) - 1.0)), Value((num(y_45585) - (1.5 * num(m3_45586)))), Value(2.0), Value(2.0)}; invoke(t95613, NM(243), SITE(62253), t95614, uint32_t(4)); }); });
}
}
return undefined;
}
// snowblower 12718
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value K_45879 = c[0]; Value q2_45880 = c[1]; Value T4_45881 = c[2]; 
const Value t96734 = K_45879; needObject(t96734); Value c2_45882 = get(t96734, NM(110), SITE(63120)); Value css11_45883 = get(t96734, NM(198), SITE(63121)); Value L2_45884 = get(t96734, NM(154), SITE(63122)); Value a2_45885 = ({ const Value t96735[] = {K_45879, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t96736 = T4_45881; ({ const Value t96737[] = {Value(1.0)}; invoke(t96736, NM(108), SITE(63123), t96737, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96735, uint32_t(5)); }); Value X_45886 = ({ Value t96738 = get(q2_45880, NM(64), SITE(63124)); add(t96738, get(a2_45885, NM(0), SITE(63125))); });
(void)({ const Value t96739 = K_45879; ({ const Value t96740[] = {made(SHAPE(1183), {TX(1780), X_45886, get(a2_45885, NM(96), SITE(63126)), Value(0.7), Value(4.0), TX(6104), get(a2_45885, NM(1180), SITE(63127)), Value(less(get(L2_45884, NM(328), SITE(63128)), Value(1.5), 1))}), get(q2_45880, NM(88), SITE(63129)), get(T4_45881, NM(1417), SITE(63130))}; invoke(t96739, NM(1454), SITE(63131), t96740, uint32_t(3)); }); });
const Value t96743 = listOf(({ const Value t96741 = T4_45881; ({ const Value t96742[] = {add(X_45886, Value((num(get(a2_45885, NM(96), SITE(63132))) * 2.4)))}; invoke(t96741, NM(6), SITE(63133), t96742, uint32_t(1)); }); })); Value x_45887 = element(t96743, 0.0); Value y_45888 = element(t96743, 1.0); Value m3_45889 = get(T4_45881, NM(200), SITE(63134));
{ double e_45890 = 0.0;
for (; (e_45890 < 22.0); (e_45890 = (e_45890 + 1.0))) {
{
Value u_45891 = ({ Value t96745 = get(K_45879, NM(105), SITE(63135)); f47(t96745, 0.9, e_45890, Value(22.0), undefined); });
(void)({ Value t96749 = add(x_45887, Value((((num(get(a2_45885, NM(96), SITE(63136))) * num(u_45891)) * 8.0) * num(m3_45889)))); double t96750 = (num(y_45888) - ((1.0 + ({ double t96746 = (num(u_45891) * 10.0); (t96746 * (1.0 - num(u_45891))); })) * num(m3_45889))); double t96751 = ((0.22 + (num(u_45891) * 1.1)) * num(m3_45889)); Value t96752 = ({ const Value t96747 = K_45879; ({ const Value t96748[] = {get(L2_45884, NM(246), SITE(63137)), G.WHITE5_421, Value(0.6)}; invoke(t96747, NM(199), SITE(63138), t96748, uint32_t(3)); }); }); double t96753 = (0.7 * (1.0 - (num(u_45891) * 0.8))); f55(c2_45882, t96749, Value(t96750), t96751, t96752, Value(t96753), Value(e_45890)); });
}
} }
(void)({ css11_45883; undefined; });
return undefined;
}
// storehouses 13286
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value K_46096 = c[0]; Value i_46097 = c[1]; Value T4_46098 = c[2]; 
Value R3_46099 = ({ const Value t97321[] = {K_46096}; call(G.river2_452, undefined, t97321, uint32_t(1)); }); Value y_46100 = (truthy(R3_46099) ? ({ const Value t97322 = K_46096; ({ const Value t97323[] = {get(R3_46099, NM(401), SITE(63514)), get(i_46097, NM(88), SITE(63515))}; invoke(t97322, NM(269), SITE(63516), t97323, uint32_t(2)); }); }) : get(T4_46098, NM(33), SITE(63517))); double n3_46101 = 7.0;
{ double e_46102 = 0.0;
for (; (e_46102 < n3_46101); (e_46102 = (e_46102 + 1.0))) {
{
double w_46103 = 23.0; Value P14_46104 = ({ Value t97326 = ({ Obj* t97325 = object(2); copyInto(t97325, T4_46098); t97325->put(NM(33), y_46100); Value{t97325}; }); f92(K_46096, t97326, made(SHAPE(884), {Value(((e_46102 - (n3_46101 / 2.0)) * w_46103))})); }); Value s2_46105 = ({ Value t97327 = get(i_46097, NM(86), SITE(63518)); add(t97327, Value((e_46102 * 5.0))); }); double h4_46106 = (23.0 + (5.0 * num(({ const Value t97328 = T4_46098; ({ const Value t97329[] = {Value(2.0), Value(e_46102)}; invoke(t97328, NM(108), SITE(63519), t97329, uint32_t(2)); }); })))); Value wall4_46107 = ({ Value t97332 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t97332, double(i32((num(({ const Value t97330 = T4_46098; ({ const Value t97331[] = {Value(3.0), Value(e_46102)}; invoke(t97330, NM(108), SITE(63520), t97331, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97333 = P14_46104; ({ const Value t97334[] = {Value(0.0), Value((-1.0)), Value(w_46103), Value(h4_46106), wall4_46107}; invoke(t97333, NM(212), SITE(63521), t97334, uint32_t(5)); }); });
(void)({ const Value t97335 = P14_46104; ({ const Value t97336[] = {Value(0.0), Value((-1.0)), Value(w_46103), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t97335, NM(212), SITE(63522), t97336, uint32_t(6)); }); });
(void)({ const Value t97337 = P14_46104; ({ const Value t97338[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_46105, made(SHAPE(1190), {Value(0.92), Value(0.75)})}; invoke(t97337, NM(222), SITE(63523), t97338, uint32_t(10)); }); });
bool gab_46108 = less(({ const Value t97339 = T4_46098; ({ const Value t97340[] = {Value(4.0), Value(e_46102)}; invoke(t97339, NM(108), SITE(63524), t97340, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_46108) {
(void)({ const Value t97341 = P14_46104; ({ const Value t97342[] = {listed({listed({Value((w_46103 * 0.3)), Value((h4_46106 - 1.0))}), listed({Value((w_46103 * 0.3)), Value((h4_46106 + 3.0))}), listed({Value((w_46103 * 0.37)), Value((h4_46106 + 3.0))}), listed({Value((w_46103 * 0.37)), Value((h4_46106 + 6.0))}), listed({Value((w_46103 * 0.44)), Value((h4_46106 + 6.0))}), listed({Value((w_46103 * 0.5)), Value((h4_46106 + 9.6))}), listed({Value((w_46103 * 0.56)), Value((h4_46106 + 6.0))}), listed({Value((w_46103 * 0.63)), Value((h4_46106 + 6.0))}), listed({Value((w_46103 * 0.63)), Value((h4_46106 + 3.0))}), listed({Value((w_46103 * 0.7)), Value((h4_46106 + 3.0))}), listed({Value((w_46103 * 0.7)), Value((h4_46106 - 1.0))})}), wall4_46107}; invoke(t97341, NM(211), SITE(63525), t97342, uint32_t(2)); }); });
}
(void)({ const Value t97343 = P14_46104; ({ const Value t97344[] = {({ Arr* t97345 = array(4); t97345->push(listed({Value((-0.2)), Value((h4_46106 - 1.0))})); t97345->push(listed({Value(2.4), Value((h4_46106 + 4.4))})); t97345->push(listed({Value((gab_46108 ? (w_46103 * 0.3) : (w_46103 - 2.4))), Value((h4_46106 + 4.4))})); spread(t97345, (gab_46108 ? listed({listed({Value((w_46103 * 0.3)), Value((h4_46106 - 1.0))})}) : listed({listed({Value((w_46103 + 0.2)), Value((h4_46106 - 1.0))})}))); Value{t97345}; }), ({ const Value t97346 = P14_46104; ({ const Value t97347[] = {G.COPPER2_458}; invoke(t97346, NM(217), SITE(63526), t97347, uint32_t(1)); }); })}; invoke(t97343, NM(211), SITE(63527), t97344, uint32_t(2)); }); });
if (gab_46108) {
(void)({ const Value t97348 = P14_46104; ({ const Value t97349[] = {listed({listed({Value((w_46103 * 0.7)), Value((h4_46106 - 1.0))}), listed({Value((w_46103 * 0.7)), Value((h4_46106 + 4.4))}), listed({Value((w_46103 - 2.4)), Value((h4_46106 + 4.4))}), listed({Value((w_46103 + 0.2)), Value((h4_46106 - 1.0))})}), ({ const Value t97350 = P14_46104; ({ const Value t97351[] = {G.COPPER2_458}; invoke(t97350, NM(217), SITE(63528), t97351, uint32_t(1)); }); })}; invoke(t97348, NM(211), SITE(63529), t97349, uint32_t(2)); }); });
}
if ((Jmod(e_46102, 3.0) == 1.0)) {
{
(void)({ const Value t97352 = P14_46104; ({ const Value t97353[] = {Value((w_46103 - 3.4)), Value(0.0), Value(5.4), Value((h4_46106 + 8.0)), wall4_46107}; invoke(t97352, NM(212), SITE(63530), t97353, uint32_t(5)); }); });
(void)({ const Value t97354 = P14_46104; ({ const Value t97355[] = {listed({listed({Value((w_46103 - 4.0)), Value((h4_46106 + 8.0))}), listed({Value((w_46103 - 0.7)), Value((h4_46106 + 17.0))}), listed({Value((w_46103 + 2.6)), Value((h4_46106 + 8.0))})}), G.COPPER2_458}; invoke(t97354, NM(211), SITE(63531), t97355, uint32_t(2)); }); });
}
}
if (less(get(T4_46098, NM(200), SITE(63532)), Value(0.9), 1)) {
{
Value l_46109 = Value(array());
{ double q2_46110 = 0.0;
for (; (q2_46110 < 5.0); (q2_46110 = (q2_46110 + 1.0))) {
(void)({ const Value t97357 = l_46109; ({ const Value t97358[] = {listed({listed({Value(((w_46103 * 0.5) - 1.4)), Value((3.5 + (q2_46110 * 4.2)))}), listed({Value(((w_46103 * 0.5) + 1.4)), Value((3.5 + (q2_46110 * 4.2)))})})}; invoke(t97357, NM(5), SITE(63533), t97358, uint32_t(1)); }); });
} }
(void)({ const Value t97359 = P14_46104; ({ const Value t97360[] = {l_46109, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t97359, NM(213), SITE(63534), t97360, uint32_t(3)); }); });
}
}
(void)({ const Value t97361 = P14_46104; ({ const Value t97362[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_46106)}), listed({Value(w_46103), Value(h4_46106)}), listed({Value(w_46103), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t97361, NM(220), SITE(63535), t97362, uint32_t(3)); }); });
}
} }
(void)({ const Value t97363[] = {K_46096, f92(K_46096, ({ Obj* t97364 = object(2); copyInto(t97364, T4_46098); t97364->put(NM(33), y_46100); Value{t97364}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_286, undefined, t97363, uint32_t(5)); });
return undefined;
}
// wood 14665
Value w6889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46948 = c[0]; Value r_46949 = c[1]; Value s2_46950 = c[2]; 
{ double e_46951 = 0.0;
for (; (e_46951 < 9.0); (e_46951 = (e_46951 + 1.0))) {
(void)({ const Value t99812 = P14_46948; ({ const Value t99813[] = {Value(({ double t99815 = ((-40.0) + (e_46951 * 10.0)); (t99815 + (4.0 * num(({ const Value t99814[] = {s2_46950, Value(e_46951)}; call(G.hash_29, undefined, t99814, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t99816[] = {s2_46950, Value(e_46951), Value(1.0)}; call(G.hash_29, undefined, t99816, uint32_t(3)); }))))), (less(({ const Value t99817[] = {s2_46950, Value(e_46951), Value(2.0)}; call(G.hash_29, undefined, t99817, uint32_t(3)); }), Value(0.7), 0) ? TX(72) : TX(6110)), Value(e_46951)}; invoke(t99812, NM(229), SITE(64961), t99813, uint32_t(5)); }); });
} }
return undefined;
}
// combine 16232
Value w7014(const Call& c) { Globals& G = *now_; (void)c;     Value K_47531 = c[0]; Value q2_47532 = c[1]; Value T4_47533 = c[2]; 
Value doy_47534 = ({ const Value t101135[] = {K_47531}; call(G.doyOf_283, undefined, t101135, uint32_t(1)); }); bool on13_47535 = (less(doy_47534, Value(186.0), 1) && less(doy_47534, Value(236.0), 0));
Value g_47536 = ({ const Value t101136[] = {K_47531, Value(70.0), Value(1.5), Value((num(({ const Value t101137 = T4_47533; ({ const Value t101138[] = {Value(1.0)}; invoke(t101137, NM(108), SITE(65849), t101138, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101136, uint32_t(4)); }); Value X_47537 = ((on13_47535 && less(get(get(K_47531, NM(102), SITE(65853)), NM(468), SITE(65854)), Value(0.3), 0)) ? ({ Value t101139 = get(q2_47532, NM(64), SITE(65850)); add(t101139, get(g_47536, NM(0), SITE(65851))); }) : get(q2_47532, NM(64), SITE(65852))); Value d_47538 = (on13_47535 ? get(g_47536, NM(96), SITE(65855)) : Value(1.0)); const Value t101142 = listOf(({ const Value t101140 = T4_47533; ({ const Value t101141[] = {X_47537}; invoke(t101140, NM(6), SITE(65856), t101141, uint32_t(1)); }); })); Value x_47539 = element(t101142, 0.0); Value y_47540 = element(t101142, 1.0); Value P14_47541 = ({ Value t101144 = ({ Obj* t101143 = object(3); copyInto(t101143, T4_47533); t101143->put(NM(0), x_47539); t101143->put(NM(33), y_47540); Value{t101143}; }); f92(K_47531, t101144, made(SHAPE(177), {d_47538})); }); Value col_47542 = ({ Value t101145 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t101145, Jmod(std::fabs(num(get(q2_47532, NM(92), SITE(65857)))), 3.0)); });
(void)({ const Value t101146 = T4_47533; ({ const Value t101147[] = {x_47539, y_47540, Value(4.0)}; invoke(t101146, NM(289), SITE(65858), t101147, uint32_t(3)); }); });
if (!on13_47535) {
{
(void)({ const Value t101148 = K_47531; ({ const Value t101149[] = {made(SHAPE(430), {TX(1780), get(q2_47532, NM(64), SITE(65859)), Value(1.0), Value(0.0), Value(4.4), TX(6151), Value(0.0), Value(1.0), Value(true)}), get(q2_47532, NM(88), SITE(65860)), get(T4_47533, NM(1417), SITE(65861))}; invoke(t101148, NM(1454), SITE(65862), t101149, uint32_t(3)); }); });
(void)({ const Value t101150 = P14_47541; ({ const Value t101151[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t101150, NM(212), SITE(65863), t101151, uint32_t(5)); }); });
for (Walk t101152(listed({Value((-8.0)), Value((-4.0))})); t101152.next();) { Value a2_47543 = t101152.now();
(void)({ const Value t101153 = P14_47541; ({ const Value t101154[] = {a2_47543, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t101153, NM(215), SITE(65864), t101154, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t101155 = P14_47541; ({ const Value t101156[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_47542}; invoke(t101155, NM(211), SITE(65865), t101156, uint32_t(2)); }); });
(void)({ const Value t101157 = P14_47541; ({ const Value t101158[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t101157, NM(212), SITE(65866), t101158, uint32_t(5)); }); });
(void)({ const Value t101159 = P14_47541; ({ const Value t101160[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t101159, NM(215), SITE(65867), t101160, uint32_t(4)); }); });
(void)({ const Value t101161 = P14_47541; ({ const Value t101162[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t101161, NM(215), SITE(65868), t101162, uint32_t(4)); }); });
(void)({ const Value t101163 = P14_47541; ({ const Value t101164[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t101163, NM(215), SITE(65869), t101164, uint32_t(4)); }); });
(void)({ const Value t101165 = P14_47541; ({ const Value t101166[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t101165, NM(211), SITE(65870), t101166, uint32_t(2)); }); });
(void)({ const Value t101167 = P14_47541; ({ const Value t101168[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t101167, NM(215), SITE(65871), t101168, uint32_t(4)); }); });
{ double e_47544 = 0.0;
for (; (e_47544 < 3.0); (e_47544 = (e_47544 + 1.0))) {
{
double u_47545 = ({ double t101171 = (num(get(K_47531, NM(105), SITE(65872))) * 2.0); (t101171 + (({ double t101170 = e_47544; (t101170 * G.TAU6_273); }) / 3.0)); });
(void)({ const Value t101172 = P14_47541; ({ const Value t101173[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_47545) * 0.75))), Value((1.1 + (std::sin(u_47545) * 0.75)))})})}), get(P14_47541, NM(205), SITE(65873)), Value(1.0)}; invoke(t101172, NM(213), SITE(65874), t101173, uint32_t(3)); }); });
}
} }
{ double e_47546 = 0.0;
for (; (e_47546 < 7.0); (e_47546 = (e_47546 + 1.0))) {
{
Value u_47547 = ({ Value t101175 = get(K_47531, NM(105), SITE(65875)); f47(t101175, 0.4, e_47546, Value(7.0), undefined); });
(void)({ Value t101186 = get(K_47531, NM(110), SITE(65876)); Value t101187 = ({ const Value t101176 = P14_47541; ({ const Value t101177[] = {Value(((-4.0) - (num(u_47547) * 7.0)))}; invoke(t101176, NM(90), SITE(65877), t101177, uint32_t(1)); }); }); Value t101188 = ({ const Value t101178 = P14_47541; ({ const Value t101179[] = {Value((1.0 + (num(u_47547) * 1.6)))}; invoke(t101178, NM(207), SITE(65878), t101179, uint32_t(1)); }); }); double t101189 = ({ double t101180 = (0.3 + (1.5 * num(u_47547))); (t101180 * num(get(T4_47533, NM(200), SITE(65879)))); }); Value t101190 = ({ const Value t101181 = K_47531; ({ const Value t101182[] = {get(get(K_47531, NM(154), SITE(65880)), NM(246), SITE(65881)), ({ const Value t101183 = get(K_47531, NM(154), SITE(65882)); ({ const Value t101184[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t101183, NM(237), SITE(65883), t101184, uint32_t(1)); }); }), Value(0.7)}; invoke(t101181, NM(199), SITE(65884), t101182, uint32_t(3)); }); }); double t101191 = ({ double t101185 = (0.3 * (1.0 - num(u_47547))); (t101185 * Jmin(1.0, (num(u_47547) * 8.0))); }); f55(t101186, t101187, t101188, t101189, t101190, Value(t101191), Value(e_47546)); });
}
} }
return undefined;
}
// function 16263
Value w7016(const Call& c) { (void)c;     Value e_47559 = c[0]; 
return listed({listed({Value(((-num(e_47559)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_47559) * 0.8))), Value(0.05)})});
}
// W0 19173
double f7150(Value moto2_48015, Box* free4_48017, Value T4_48005, Value here3_48003, double wild3_48018, double lim9_48014, Box* over21_48016, double cap3_48011) { 
return ({ Value t102376 = (truthy(moto2_48015) ? free4_48017->v : Value((num(({ const Value t102374 = T4_48005; ({ const Value t102375[] = {here3_48003}; invoke(t102374, NM(460), SITE(66793), t102375, uint32_t(1)); }); })) * wild3_48018))); Jmin(Jmin(num(t102376), (truthy(lim9_48014) ? (lim9_48014 * num(over21_48016->v)) : 1000000000.0)), cap3_48011); });
}
// constructor 20976
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48954 = c[0]; 
(void)({ const Value t104822 = w_48954; set(self, NM(30), t104822, SITE(69367)); t104822; });
(void)({ const Value t104823 = f460(get(w_48954, NM(63), SITE(69368))); set(self, NM(809), t104823, SITE(69369)); t104823; });
(void)({ const Value t104825 = ({ const Value t104824[] = {w_48954}; construct(G.Way_644, t104824, uint32_t(1)); }); set(self, NM(1180), t104825, SITE(69370)); t104825; });
(void)({ const Value t104826 = Value(array()); set(self, NM(168), t104826, SITE(69371)); t104826; });
(void)({ const Value t104827 = null; set(self, NM(105), t104827, SITE(69372)); t104827; });
(void)({ const double t104828 = 0.0; set(self, NM(64), Value(t104828), SITE(69373)); t104828; });
(void)({ const double t104829 = 0.0; set(self, NM(150), Value(t104829), SITE(69374)); t104829; });
(void)({ const double t104830 = 0.0; set(self, NM(904), Value(t104830), SITE(69375)); t104830; });
(void)({ const double t104831 = 0.0; set(self, NM(1441), Value(t104831), SITE(69376)); t104831; });
(void)({ const double t104832 = 99.0; set(self, NM(2355), Value(t104832), SITE(69377)); t104832; });
(void)({ const double t104833 = 0.0; set(self, NM(97), Value(t104833), SITE(69378)); t104833; });
(void)({ const Value t104834 = Value(array()); set(self, NM(1319), t104834, SITE(69379)); t104834; });
(void)({ const Value t104835 = Value(array()); set(self, NM(183), t104835, SITE(69380)); t104835; });
(void)({ const double t104836 = 0.0; set(self, NM(1096), Value(t104836), SITE(69381)); t104836; });
(void)({ const double t104837 = 4.6; set(self, NM(11), Value(t104837), SITE(69382)); t104837; });
(void)({ const bool t104839 = ({ const bool t104838 = false; set(self, NM(2029), Value(t104838), SITE(69383)); t104838; }); set(self, NM(2538), Value(t104839), SITE(69384)); t104839; });
(void)({ const double t104840 = 0.0; set(self, NM(407), Value(t104840), SITE(69385)); t104840; });
(void)({ const double t104841 = 0.0; set(self, NM(1782), Value(t104841), SITE(69386)); t104841; });
(void)({ const bool t104842 = false; set(self, NM(37), Value(t104842), SITE(69387)); t104842; });
(void)({ const double t104843 = 260.0; set(self, NM(312), Value(t104843), SITE(69388)); t104843; });
(void)({ const double t104844 = 0.0; set(self, NM(208), Value(t104844), SITE(69389)); t104844; });
(void)({ const Value t104845 = Value(array()); set(self, NM(2576), t104845, SITE(69390)); t104845; });
(void)({ const Value t104847 = ({ const Value t104846[] = {self}; construct(G.Honking_631, t104846, uint32_t(1)); }); set(self, NM(1316), t104847, SITE(69391)); t104847; });
(void)({ const Value t104849 = ({ const Value t104848[] = {self}; construct(G.Fast_649, t104848, uint32_t(1)); }); set(self, NM(504), t104849, SITE(69392)); t104849; });
(void)({ const Value t104851 = ({ const Value t104850[] = {self}; construct(G.Close_655, t104850, uint32_t(1)); }); set(self, NM(812), t104851, SITE(69393)); t104851; });
(void)({ const Value t104853 = ({ const Value t104852[] = {self}; construct(G.Known_660, t104852, uint32_t(1)); }); set(self, NM(1800), t104853, SITE(69394)); t104853; });
(void)({ const Value t104855 = ({ const Value t104854[] = {self}; construct(G.Lights_656, t104854, uint32_t(1)); }); set(self, NM(26), t104855, SITE(69395)); t104855; });
(void)({ const Value t104856 = G.nearOf_42; set(self, NM(2581), t104856, SITE(69396)); t104856; });
(void)({ const Value t104857 = G.farOf_43; set(self, NM(2582), t104857, SITE(69397)); t104857; });
(void)({ const double t104858 = 0.0; set(self, NM(1440), Value(t104858), SITE(69398)); t104858; });
(void)({ const double t104859 = 0.0; set(self, NM(2604), Value(t104859), SITE(69399)); t104859; });
(void)({ const bool t104860 = false; set(self, NM(1696), Value(t104860), SITE(69400)); t104860; });
(void)({ const Value t104861 = Value(function(w7312, "", 0, {self}, 2)); set(self, NM(521), t104861, SITE(69401)); t104861; });
(void)({ const Value t104863 = ({ const Value t104862[] = {self}; construct(G.Hand_682, t104862, uint32_t(1)); }); set(self, NM(527), t104863, SITE(69402)); t104863; });
(void)({ const Value t104865 = ({ const Value t104864[] = {self}; construct(G.Solid_673, t104864, uint32_t(1)); }); set(self, NM(958), t104865, SITE(69403)); t104865; });
return self;
}
// yawn 22246
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value t_49377 = c[0]; 
double a2_49378 = ({ Value t106250 = ({ const Value t106248[] = {t_49377, Value(0.2), Value(0.9)}; call(G.ease2_718, undefined, t106248, uint32_t(3)); }); (num(t106250) * (1.0 - num(({ const Value t106249[] = {t_49377, Value(2.4), Value(3.2)}; call(G.ease2_718, undefined, t106249, uint32_t(3)); })))); });
return made(SHAPE(1280), {Value(((-0.1) * a2_49378)), ({ const Value t106251[] = {G.D2_721, listed({Value(0.13), Value(0.08)}), Value(a2_49378)}; call(G.mid2_720, undefined, t106251, uint32_t(3)); }), ({ const Value t106252[] = {G.E_722, listed({Value((-0.22)), Value(0.4)}), Value(a2_49378)}; call(G.mid2_720, undefined, t106252, uint32_t(3)); }), Value(((-0.35) * a2_49378))});
}
// postOff 26313
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49795 = c[0]; Value side7_49796 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t106942[] = {q2_49795, side7_49796}; call(G.paved_842, undefined, t106942, uint32_t(2)); })))));
}
// function 27732
Value w7685(const Call& c) { (void)c;     Value g_50266 = c[0]; 
return Value(!truthy(get(g_50266, NM(2651), SITE(72421))));
}
// at14 27774
Value f7699(Value q2_50310, Value i_50293) { Globals& G = *now_; 
return ({ const Value t108451[] = {i_50293, q2_50310}; call(G.dockAt_555, undefined, t108451, uint32_t(2)); });
}
// function 32767
Value w7817(const Call& c) { (void)c;   const Value buy2_50717 = c.fn->held_()[0];   
return get(buy2_50717, NM(838), SITE(74062));
}
// function 33004
static Sleeper g7832(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50765 = c[0]; 
Value a2_50766 = ({ const Value t110674 = S37_50765; ({ const Value t110675[] = {({ const Value t110676 = S37_50765; ({ const Value t110677[] = {TX(679), TX(669), TX(708)}; invoke(t110676, NM(899), SITE(74376), t110677, uint32_t(3)); }); }), ({ const Value t110678 = S37_50765; ({ const Value t110679[] = {TX(35), TX(32)}; invoke(t110678, NM(899), SITE(74377), t110679, uint32_t(2)); }); })}; invoke(t110674, NM(900), SITE(74378), t110675, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110680 = a2_50766; ({ const Value t110681[] = {get(S37_50765, NM(0), SITE(74379)), get(S37_50765, NM(88), SITE(74380))}; invoke(t110680, NM(898), SITE(74381), t110681, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110682 = a2_50766; ({ const Value t110683[] = {TX(1207), Value(3.2)}; invoke(t110682, NM(902), SITE(74382), t110683, uint32_t(2)); }); })});
(void)({ const Value t110684 = a2_50766; ({ const Value t110685[] = {TX(1207), Value((-22.0))}; invoke(t110684, NM(947), SITE(74383), t110685, uint32_t(2)); }); });
(void)({ const Value t110686 = TX(1206); set(a2_50766, NM(438), t110686, SITE(74384)); t110686; });
(void)(co_await Each{({ const Value t110687 = a2_50766; ({ const Value t110688[] = {TX(619), Value(2.0)}; invoke(t110687, NM(902), SITE(74385), t110688, uint32_t(2)); }); })});
(void)({ const Value t110689 = a2_50766; ({ const Value t110690[] = {TX(997), Value((-24.0))}; invoke(t110689, NM(947), SITE(74386), t110690, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110691 = a2_50766; ({ const Value t110692[] = {TX(1206), ({ const Value t110693 = S37_50765; ({ const Value t110694[] = {Value(20.0), Value(45.0)}; invoke(t110693, NM(97), SITE(74387), t110694, uint32_t(2)); }); })}; invoke(t110691, NM(902), SITE(74388), t110692, uint32_t(2)); }); })});
if (truthy(({ const Value t110695 = S37_50765; ({ const Value t110696[] = {Value(0.5)}; invoke(t110695, NM(584), SITE(74389), t110696, uint32_t(1)); }); }))) {
{
Value f3_50767 = ({ const Value t110697 = S37_50765; ({ const Value t110698[] = {TX(934)}; invoke(t110697, NM(900), SITE(74390), t110698, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110699 = f3_50767; ({ const Value t110700[] = {add(get(S37_50765, NM(0), SITE(74391)), Value(0.8)), get(S37_50765, NM(88), SITE(74392))}; invoke(t110699, NM(898), SITE(74393), t110700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110701 = f3_50767; ({ const Value t110702[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t110701, NM(902), SITE(74394), t110702, uint32_t(3)); }); })});
(void)({ const Value t110703 = S37_50765; ({ const Value t110704[] = {TX(948), Value((-20.0)), f3_50767}; invoke(t110703, NM(882), SITE(74395), t110704, uint32_t(3)); }); });
(void)({ const Value t110705 = S37_50765; ({ const Value t110706[] = {({ const Value t110707 = f3_50767; ({ const Value t110708[] = {Value(0.0), made(SHAPE(185), {Value(true)})}; invoke(t110707, NM(904), SITE(74396), t110708, uint32_t(2)); }); })}; invoke(t110705, NM(291), SITE(74397), t110706, uint32_t(1)); }); });
(void)({ const double t110709 = 0.0; set(a2_50766, NM(438), Value(t110709), SITE(74398)); t110709; });
(void)(co_await Each{({ const Value t110710 = a2_50766; ({ const Value t110711[] = {TX(619), Value(2.0)}; invoke(t110710, NM(902), SITE(74399), t110711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110712 = a2_50766; ({ const Value t110713[] = {TX(978), Value(2.0)}; invoke(t110712, NM(902), SITE(74400), t110713, uint32_t(2)); }); })});
}
}
(void)({ const double t110714 = 0.0; set(a2_50766, NM(438), Value(t110714), SITE(74401)); t110714; });
(void)({ const Value t110715 = TX(51); set(a2_50766, NM(95), t110715, SITE(74402)); t110715; });
(void)(co_await Each{({ const Value t110716 = a2_50766; ({ const Value t110717[] = {TX(720), Value(3.0)}; invoke(t110716, NM(902), SITE(74403), t110717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110718 = a2_50766; invoke(t110718, NM(904), SITE(74404), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33261
Value w7862(const Call& c) { (void)c;   const Value q2_50838 = c.fn->held_()[0]; const Value S37_50829 = c.fn->held_()[1];   
return ({ const Value t111240 = ({ const Value t111239 = ({ const Value t111237 = q2_50838; ({ const Value t111238[] = {Value(function(w7863, "", 1, {}, 2))}; invoke(t111237, NM(276), SITE(74751), t111238, uint32_t(1)); }); }); truthy(t111239) ? t111239 : get(get(S37_50829, NM(919), SITE(74752)), NM(764), SITE(74753)); }); truthy(t111240) ? t111240 : Value(less(get(get(S37_50829, NM(919), SITE(74754)), NM(927), SITE(74755)), Value(0.6), 1)); });
}
// home 34428
static Sleeper g7918(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_51037 = c[0]; 
Value P14_51038 = get(get(self, NM(852), SITE(75431)), NM(909), SITE(75432)); Value R3_51039 = get(get(self, NM(852), SITE(75433)), NM(398), SITE(75434));
(void)(co_await Each{({ const Value t112107 = self; ({ const Value t112108[] = {({ const Value t112109 = get(P14_51038, NM(839), SITE(75435)); !t112109.none() ? t112109 : Value(0.0); }), get(G.Z2_1029, NM(317), SITE(75436)), o_51037}; invoke(t112107, NM(898), SITE(75437), t112108, uint32_t(3)); }); })});
if (truthy(R3_51039)) {
{
(void)({ const Value t112110 = get(self, NM(575), SITE(75438)); ({ const Value t112111[] = {TX(1126), Value((-22.0)), self}; invoke(t112110, NM(882), SITE(75439), t112111, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112112 = self; ({ const Value t112113[] = {get(get(R3_51039, NM(584), SITE(75440)), NM(844), SITE(75441)), add(get(G.IN_911, NM(513), SITE(75442)), Value(0.1)), ({ Obj* t112114 = object(2); copyInto(t112114, o_51037); t112114->put(NM(410), Value(true)); Value{t112114}; })}; invoke(t112112, NM(898), SITE(75443), t112113, uint32_t(3)); }); })});
}
}
(void)({ const bool t112115 = true; set(self, NM(908), Value(t112115), SITE(75444)); t112115; });
co_return undefined;
}
Value w7918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34673
Value w7949(const Call& c) { (void)c;   const Value g_51141 = c.fn->held_()[0];   
return Value(less(get(g_51141, NM(104), SITE(75715)), Value(0.0), 3));
}
// stories 34958
Value w7990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t112895 = lengthOf(({ const Value t112891 = get(self, NM(2675), SITE(76142)); ({ const Value t112892[] = {Value(function(w7991, "", 1, {}, 2))}; invoke(t112891, NM(4), SITE(76143), t112892, uint32_t(1)); }); }), SITE(76144)); add(t112895, lengthOf(({ const Value t112893 = get(get(self, NM(1382), SITE(76145)), NM(168), SITE(76146)); ({ const Value t112894[] = {Value(function(w7992, "", 1, {}, 2))}; invoke(t112893, NM(4), SITE(76147), t112894, uint32_t(1)); }); }), SITE(76148))); });
}
// pick 35054
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_51296 = c[0]; Value only2_51297 = c[1]; 
Value H6_51298 = get(self, NM(1821), SITE(76285)); Value all6_51299 = ({ const Value t113038 = G.PLAYS_984; ({ const Value t113039[] = {Value(function(w8009, "", 1, {r_51296, only2_51297, self}, 2))}; invoke(t113038, NM(4), SITE(76286), t113039, uint32_t(1)); }); }); Value known4_51300 = ({ const Value t113040 = all6_51299; ({ const Value t113041[] = {Value(function(w8011, "", 1, {H6_51298}, 2))}; invoke(t113040, NM(4), SITE(76287), t113041, uint32_t(1)); }); }); Value base9_51301 = (truthy(lengthOf(known4_51300, SITE(76289))) ? ({ Arr* t113042 = array(1); spread(t113042, ({ const Value t113043 = known4_51300; ({ const Value t113044[] = {Value(function(w8012, "", 1, {H6_51298}, 2))}; invoke(t113043, NM(41), SITE(76288), t113044, uint32_t(1)); }); })); const Value t113042r = call(G.min8_1021, undefined, t113042->a, uint32_t(t113042->n)); keep(t113042); t113042r; }) : Value(0.0)); Value L2_51302 = ({ const Value t113047 = ({ const Value t113045 = all6_51299; ({ const Value t113046[] = {Value(function(w8013, "", 1, {H6_51298, base9_51301}, 2))}; invoke(t113045, NM(41), SITE(76290), t113046, uint32_t(1)); }); }); ({ const Value t113048[] = {Value(function(w8014, "", 2, {}, 2))}; invoke(t113047, NM(21), SITE(76291), t113048, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_51302, SITE(76292)))) {
return null;
}
Value few_51303 = ({ const Value t113049 = L2_51302; ({ const Value t113050[] = {Value(function(w8015, "", 1, {L2_51302}, 2))}; invoke(t113049, NM(4), SITE(76293), t113050, uint32_t(1)); }); }); Value late_51304 = ({ const Value t113051[] = {({ const Value t113057 = ({ const Value t113055 = ({ const Value t113053 = ({ Arr* t113052 = array(1); spread(t113052, L2_51302); Value{t113052}; }); ({ const Value t113054[] = {Value(function(w8016, "", 1, {}, 2))}; invoke(t113053, NM(4), SITE(76294), t113054, uint32_t(1)); }); }); ({ const Value t113056[] = {Value(function(w8017, "", 2, {}, 2))}; invoke(t113055, NM(21), SITE(76295), t113056, uint32_t(1)); }); }); ({ const Value t113058[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_51302, SITE(76296))) * 0.55)) | i32(0.0)))}; invoke(t113057, NM(197), SITE(76297), t113058, uint32_t(2)); }); })}; construct(global(NM(433), SITE(76298)), t113051, uint32_t(1)); }); Value F6_51305 = ({ const Value t113059 = few_51303; ({ const Value t113060[] = {Value(function(w8018, "", 1, {late_51304}, 2))}; invoke(t113059, NM(4), SITE(76299), t113060, uint32_t(1)); }); }); Value from3_51306 = (truthy(lengthOf(F6_51305, SITE(76300))) ? F6_51305 : few_51303);
Value like_51307 = Value(function(w8019, "like", 1, {self}, 2));
if (!truthy(only2_51297)) {
(void)({ const Value t113061 = from3_51306; ({ const Value t113062[] = {Value(function(w8020, "", 2, {like_51307}, 2))}; invoke(t113061, NM(21), SITE(76301), t113062, uint32_t(1)); }); });
}
{ double n3_51325 = 0.0;
for (; truthy(({ const bool t113064 = (n3_51325 < 6.0); !t113064 ? Value(t113064) : lengthOf(from3_51306, SITE(76302)); })); (n3_51325 = (n3_51325 + 1.0))) {
{
const Value t113070 = listOf(({ const Value t113065 = from3_51306; ({ const Value t113066[] = {Value(double(i32(({ Value t113069 = (truthy(only2_51297) ? ({ const Value t113067 = self; invoke(t113067, NM(1250), SITE(76303), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t113068 = self; invoke(t113068, NM(1250), SITE(76304), nullptr, uint32_t(0)); })), 1.7))); (num(t113069) * num(lengthOf(from3_51306, SITE(76305)))); })) | i32(0.0))), Value(1.0)}; invoke(t113065, NM(292), SITE(76306), t113066, uint32_t(2)); }); })); Value q2_51326 = element(t113070, 0.0); Value spot6_51327 = ({ const Value t113071 = self; ({ const Value t113072[] = {get(q2_51326, NM(584), SITE(76307))}; invoke(t113071, NM(805), SITE(76308), t113072, uint32_t(1)); }); });
if (!truthy(spot6_51327)) {
continue;
}
(void)({ Value t113076 = get(get(q2_51326, NM(584), SITE(76312)), NM(1), SITE(76313)); ({ const Value t113075 = listed({add(element(get(q2_51326, NM(167), SITE(76309)), 0.0), Value(1.0)), ({ const Value t113074 = add(({ const Value t113073 = get(H6_51298, NM(6), SITE(76310)); truthy(t113073) ? t113073 : Value(0.0); }), Value(1.0)); set(H6_51298, NM(6), t113074, SITE(76311)); t113074; })}); put(H6_51298, t113076, t113075); t113075; }); });
(void)({ Value t113078; t113078 = ({ const Value t113079 = self; const Value t113080 = get(t113079, NM(2680), SITE(76314)); if (t113080.none()) goto L113077; ({ const Value t113081[] = {H6_51298}; call(t113080, t113079, t113081, uint32_t(1)); }); }); L113077: t113078; });
return ({ Obj* t113082 = object(2); copyInto(t113082, get(q2_51326, NM(584), SITE(76315))); t113082->put(NM(805), spot6_51327); Value{t113082}; });
}
} }
return null;
}
// Y 35299
double f8067(Value v_51501, Value y_51493, Value m3_51494) { 
return (num(y_51493) - (num(v_51501) * num(m3_51494)));
}
Value w8067(const Call& c) { (void)c; const Value y_51493 = c.fn->held_()[0]; const Value m3_51494 = c.fn->held_()[1]; return Value(f8067(c[0], y_51493, m3_51494)); }
// P8 36188
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value t_52148 = c[0]; 
return (truthy(({ const Value t114837 = t_52148; !truthy(t114837) ? t114837 : Value(G.DOM6_1056); })) ? ({ const Value t114836[] = {t_52148}; construct(global(NM(348), SITE(77535)), t114836, uint32_t(1)); }) : t_52148);
}
// step 36975
Value w8179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t115000 = c[0]; needObject(t115000); Value s2_52253 = get(t115000, NM(64), SITE(77663)); Value v_52254 = get(t115000, NM(150), SITE(77664)); Value time_52255 = get(t115000, NM(105), SITE(77665)); Value t115001 = get(t115000, NM(11), SITE(77666)); if (t115001.undef()) t115001 = Value(4.6); Value len_52256 = t115001; Value t115002 = get(t115000, NM(189), SITE(77667)); if (t115002.undef()) t115002 = Value(0.0); Value dark4_52257 = t115002; Value here3_52258 = get(t115000, NM(102), SITE(77668)); Value doy_52259 = get(t115000, NM(308), SITE(77669)); Value t115003 = get(t115000, NM(1375), SITE(77670)); if (t115003.undef()) t115003 = Value(array()); Value cars6_52260 = t115003; Value t115004 = get(t115000, NM(1317), SITE(77671)); if (t115004.undef()) t115004 = Value((-99.0)); Value alarm_52261 = t115004; Value t115005 = get(t115000, NM(459), SITE(77672)); if (t115005.undef()) t115005 = Value(false); Value over21_52262 = t115005; 
(void)({ const Value t115006 = over21_52262; set(self, NM(459), t115006, SITE(77673)); t115006; });
Value dt_52263 = (looseEqual(get(self, NM(104), SITE(77675)), null) ? Value(0.0) : ({ const Value t115007[] = {Value((num(time_52255) - num(get(self, NM(104), SITE(77674))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t115007, uint32_t(3)); })); bool jump_52264 = (looseEqual(get(self, NM(104), SITE(77676)), null) || (std::fabs((num(s2_52253) - num(get(self, NM(64), SITE(77677))))) > 400.0));
(void)({ const Value t115008 = time_52255; set(self, NM(104), t115008, SITE(77678)); t115008; });
(void)({ const Value t115009 = s2_52253; set(self, NM(64), t115009, SITE(77679)); t115009; });
(void)({ const Value t115010 = v_52254; set(self, NM(150), t115010, SITE(77680)); t115010; });
(void)({ const Value t115011 = dark4_52257; set(self, NM(189), t115011, SITE(77681)); t115011; });
(void)({ const Value t115012 = here3_52258; set(self, NM(102), t115012, SITE(77682)); t115012; });
(void)({ const Value t115013 = doy_52259; set(self, NM(308), t115013, SITE(77683)); t115013; });
if (!truthy(get(get(get(self, NM(30), SITE(77684)), NM(63), SITE(77685)), NM(2576), SITE(77686)))) {
return undefined;
}
Value R3_52265 = get(self, NM(184), SITE(77687)); double a2_52266 = std::floor(({ double t115014 = (num(s2_52253) - 900.0); (t115014 / G.CELL6_1070); })); double b_52267 = std::floor(({ Value t115015 = add(s2_52253, R3_52265); (num(t115015) / G.CELL6_1070); }));
{ double n3_52268 = a2_52266;
for (; (n3_52268 <= b_52267); (n3_52268 = (n3_52268 + 1.0))) {
{
Value p_52269 = ({ const Value t115017 = self; ({ const Value t115018[] = {Value(n3_52268)}; invoke(t115017, NM(805), SITE(77688), t115018, uint32_t(1)); }); });
if (truthy(({ const Value t115024 = ({ const bool t115021 = !truthy(p_52269); t115021 ? Value(t115021) : ({ const Value t115019 = get(self, NM(768), SITE(77689)); ({ const Value t115020[] = {Value(n3_52268)}; invoke(t115019, NM(10), SITE(77690), t115020, uint32_t(1)); }); }); }); truthy(t115024) ? t115024 : ({ const Value t115022 = get(self, NM(838), SITE(77691)); ({ const Value t115023[] = {Value(n3_52268)}; invoke(t115022, NM(10), SITE(77692), t115023, uint32_t(1)); }); }); }))) {
continue;
}
double d_52270 = (num(get(p_52269, NM(64), SITE(77693))) - num(s2_52253));
if ((less(Value(d_52270), R3_52265, 1) || ((d_52270 < (-60.0)) && !jump_52264))) {
continue;
}
if ((d_52270 < Jmin(400.0, (num(R3_52265) * 0.6)))) {
{
(void)({ const Value t115025 = get(self, NM(838), SITE(77694)); ({ const Value t115026[] = {Value(n3_52268), Value(1.0)}; invoke(t115025, NM(162), SITE(77695), t115026, uint32_t(2)); }); });
continue;
}
}
Value g_52271 = ({ const Value t115027 = self; ({ const Value t115028[] = {p_52269}; invoke(t115027, NM(1169), SITE(77696), t115028, uint32_t(1)); }); });
if (truthy(g_52271)) {
(void)({ const Value t115029 = get(self, NM(768), SITE(77697)); ({ const Value t115030[] = {Value(n3_52268), g_52271}; invoke(t115029, NM(162), SITE(77698), t115030, uint32_t(2)); }); });
} else {
(void)({ const Value t115031 = get(self, NM(838), SITE(77699)); ({ const Value t115032[] = {Value(n3_52268), Value(1.0)}; invoke(t115031, NM(162), SITE(77700), t115032, uint32_t(2)); }); });
}
}
} }
for (Walk t115033(({ const Value t115034 = get(self, NM(838), SITE(77701)); invoke(t115034, NM(421), SITE(77702), nullptr, uint32_t(0)); })); t115033.next();) { Value n3_52272 = t115033.now();
if (({ double t115036 = std::fabs((({ Value t115035 = add(n3_52272, Value(0.5)); (num(t115035) * G.CELL6_1070); }) - num(s2_52253))); (t115036 > (G.CELL6_1070 * 1.5)); })) {
(void)({ const Value t115037 = get(self, NM(838), SITE(77703)); ({ const Value t115038[] = {n3_52272}; invoke(t115037, NM(476), SITE(77704), t115038, uint32_t(1)); }); });
}
}
for (Walk t115039(get(self, NM(768), SITE(77705))); t115039.next();) { const Value t115040 = listOf(t115039.now()); Value n3_52273 = element(t115040, 0.0); Value g_52274 = element(t115040, 1.0);
{
if (({ double t115041 = std::fabs((num(get(g_52274, NM(64), SITE(77706))) - num(s2_52253))); less(Value(t115041), add(R3_52265, Value(900.0)), 1); })) {
{
(void)({ const Value t115042 = get(self, NM(768), SITE(77707)); ({ const Value t115043[] = {n3_52273}; invoke(t115042, NM(476), SITE(77708), t115043, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t115044 = self; ({ const Value t115045[] = {g_52274, dt_52263, s2_52253, v_52254, len_52256, cars6_52260, Value(((num(time_52255) - num(alarm_52261)) < 4.0))}; invoke(t115044, NM(1429), SITE(77709), t115045, uint32_t(7)); }); });
}
}
return undefined;
}
// bezierCurveTo 41706
Value w8267(const Call& c) { (void)c;   Box* ox_52663 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52664 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52659 = c.fn->held_()[2]; const Value B12_52661 = c.fn->held_()[3]; const Value P14_52662 = c.fn->held_()[4];  Value a3_52684 = c[0]; Value b2_52685 = c[1]; Value c2_52686 = c[2]; Value d_52687 = c[3]; Value x_52688 = c[4]; Value y_52689 = c[5]; 
(void)({ Value t115852 = add(x_52688, ox_52663->v); f8264(t115852, add(y_52689, oy_52664->v), B12_52661, P14_52662); });
(void)({ const Value t115853 = p_52659; ({ const Value t115854[] = {add(a3_52684, ox_52663->v), add(b2_52685, oy_52664->v), add(c2_52686, ox_52663->v), add(d_52687, oy_52664->v), add(x_52688, ox_52663->v), add(y_52689, oy_52664->v)}; invoke(t115853, NM(340), SITE(78213), t115854, uint32_t(6)); }); });
return undefined;
}
// function 41880
Value w8280(const Call& c) { (void)c;     const Value t115924 = listOf(c[0]); Value x_52723 = element(t115924, 0.0); Value y_52724 = element(t115924, 1.0); 
return made(SHAPE(73), {Value((num(x_52723) / 100.0)), Value((num(y_52724) / 100.0))});
}
// pen 43213
Value w8311(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1415;
}
// FIRES 43226
Value w8319(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1352;
}
// clamp 43241
Value w8334(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp7_1328;
}
// worn2 43319
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value s2_52773 = c[0]; Value k_52774 = c[1]; 
double x_52775 = Jmod(num(s2_52773), G.LOOP_1198);
return Value(({ double t116073 = ({ double t116071 = (0.5 + (0.23 * num(({ const Value t116069[] = {Value(((x_52775 * 0.83) + (num(k_52774) * 2.1)))}; call(G.sin8_1190, undefined, t116069, uint32_t(1)); })))); (t116071 + (0.15 * num(({ const Value t116070[] = {Value(((x_52775 * 0.197) + (num(k_52774) * 4.3)))}; call(G.sin8_1190, undefined, t116070, uint32_t(1)); })))); }); (t116073 + (0.12 * num(({ const Value t116072[] = {Value(((x_52775 * 2.17) + (num(k_52774) * 1.3)))}; call(G.sin8_1190, undefined, t116072, uint32_t(1)); })))); }));
}
// function 43328
Value w8382(const Call& c) { (void)c;     Value q2_52785 = c[0]; 
return ({ const Value t116093 = get(q2_52785, NM(1537), SITE(78365)); truthy(t116093) ? t116093 : Value(0.0); });
}
// lights3 43489
Value f8428(Value a2_52956, Value b_52957, double m3_52958, Value N8_52914) { 
return ({ const Value t116454 = get(N8_52914, NM(26), SITE(78599)); ({ const Value t116455[] = {Value(function(w8429, "", 1, {a2_52956, Value(m3_52958), b_52957}, 2))}; invoke(t116454, NM(8), SITE(78600), t116455, uint32_t(1)); }); });
}
// function 44317
Value w8524(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53682 = c.fn->held_()[0]; const Value s1_53683 = c.fn->held_()[1]; const Value ph_53676 = c.fn->held_()[2]; const double ca_53679 = num(c.fn->held_()[3]); const double sa_53680 = num(c.fn->held_()[4]); const Value k_53681 = c.fn->held_()[5];  Value U2_53684 = c[0]; Value Z6_53685 = c[1]; Value lod_53686 = c[2]; 
Value m3_53687 = ({ const Value t117518[] = {add(Value((num(U2_53684) * 0.14)), s0_53682), ({ Value t117519 = add(Value((num(Z6_53685) * 0.14)), s1_53683); add(t117519, Value((num(ph_53676) * 0.004))); })}; call(G.fb_1219, undefined, t117518, uint32_t(2)); }); Value n3_53688 = ({ const Value t117520[] = {add(Value((num(U2_53684) * 0.8)), s1_53683), Value((num(Z6_53685) * 0.8))}; call(G.fb_1219, undefined, t117520, uint32_t(2)); }); double x_53689 = ({ double t117523 = ({ double t117522 = ({ double t117521 = (num(U2_53684) * ca_53679); (t117521 + (num(Z6_53685) * sa_53680)); }); (t117522 + (0.11 * num(m3_53687))); }); (t117523 + (0.02 * num(n3_53688))); }); double y_53690 = ({ double t117525 = ({ double t117524 = ((-num(U2_53684)) * sa_53680); (t117524 + (num(Z6_53685) * ca_53679)); }); (t117525 + (0.11 * num(m3_53687))); }); Value g_53691 = ({ const Value t117526[] = {add(Value(((x_53689 * num(k_53681)) * 0.15)), s0_53682), add(Value(((y_53690 * num(k_53681)) * 0.105)), s1_53683)}; call(G.wo_1220, undefined, t117526, uint32_t(2)); }); Value big3_53692 = ({ const Value t117527[] = {({ Value t117529 = ({ const Value t117528[] = {add(add(Value((num(U2_53684) * 0.15)), s1_53683), Value(0.3)), add(Value((num(Z6_53685) * 0.15)), s0_53682)}; call(G.fb_1219, undefined, t117528, uint32_t(2)); }); add(t117529, Value((0.22 * num(n3_53688)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t117527, uint32_t(3)); }); double q2_53693 = ({ double t117531 = ({ double t117530 = (num(g_53691) - 0.55); (t117530 + (0.2 * num(n3_53688))); }); (t117531 + (0.16 * (num(big3_53692) - 0.6))); });
(void)(G.A_1221 = Value((num(({ const Value t117532[] = {Value(0.5), ({ const Value t117533[] = {Value(q2_53693), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t117533, uint32_t(3)); }), lod_53686}; call(G.mix_26, undefined, t117532, uint32_t(3)); })) * num(big3_53692))));
(void)(G.H2_1222 = Value((0.06 * q2_53693)));
(void)(G.O_1223 = Value((0.04 + ((0.62 * num(({ const Value t117534[] = {Value(q2_53693), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t117534, uint32_t(3)); }))) * num(lod_53686)))));
return undefined;
}
// blank 45605
Value w8577(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1456), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1282)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// puddle 45968
Value w8597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54137 = c[0]; 
Value r_54138 = ({ const Value t118879[] = {get(self, NM(86), SITE(79951)), Value(2101.0), i_54137}; call(G.hash_29, undefined, t118879, uint32_t(3)); }); double a2_54139 = ({ double t118881 = (num(i_54137) * 26.0); (t118881 + (20.0 * num(({ const Value t118880[] = {get(self, NM(86), SITE(79952)), Value(2102.0), i_54137}; call(G.hash_29, undefined, t118880, uint32_t(3)); })))); }); double len_54140 = (2.2 + (7.0 * Jpow(num(({ const Value t118882[] = {get(self, NM(86), SITE(79953)), Value(2103.0), i_54137}; call(G.hash_29, undefined, t118882, uint32_t(3)); })), 2.0)));
return listed({Value(a2_54139), Value((a2_54139 + len_54140)), Value((0.6 + (9.0 * num(r_54138))))});
}
// when 46135
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54191 = c[0]; 
return Value(({ Value t118994 = ({ const Value t118992[] = {get(q2_54191, NM(103), SITE(80055)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t118992, uint32_t(3)); }); (num(t118994) * (1.0 - num(({ const Value t118993[] = {get(q2_54191, NM(103), SITE(80056)), Value(0.7), Value(0.9)}; call(G.ease_28, undefined, t118993, uint32_t(3)); })))); }));
}
// ground 46219
Value w8624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54242 = c[0]; Value X_54243 = c[1]; Value z_54244 = c[2]; 
return (less(z_54244, Value(52.0), 0) ? ({ const Value t119118 = get(self, NM(30), SITE(80198)); ({ const Value t119119[] = {X_54243}; invoke(t119118, NM(344), SITE(80199), t119119, uint32_t(1)); }); }) : ({ const Value t119120 = get(K_54242, NM(63), SITE(80200)); ({ const Value t119121[] = {X_54243, z_54244}; invoke(t119120, NM(6), SITE(80201), t119121, uint32_t(2)); }); }));
}
// xAt 47021
Value f8684(Value h4_54588, Value K_54556, Value q2_54557, Value time_54563, Value z_54565) { Globals& G = *now_; 
return ({ const Value t120415 = K_54556; ({ const Value t120416[] = {({ Value t120426 = ({ Value t120422 = ({ Value t120417 = get(q2_54557, NM(90), SITE(81186)); add(t120417, Value(((num(get(q2_54557, NM(1748), SITE(81187))) * num(h4_54588)) * 0.55))); }); add(t120422, Value(({ double t120421 = (22.0 * num(({ const Value t120418[] = {Value(7.0), Value(1.0), Value(({ double t120419 = (num(h4_54588) / 120.0); (t120419 + (num(time_54563) * 0.16)); }))}; call(G.noise_30, undefined, t120418, uint32_t(3)); }))); (t120421 * num(({ const Value t120420[] = {h4_54588, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t120420, uint32_t(3)); }))); }))); }); add(t120426, Value(({ double t120425 = (6.0 * std::sin(({ double t120423 = (num(h4_54588) / 38.0); (t120423 - (num(time_54563) * 1.3)); }))); (t120425 * num(({ const Value t120424[] = {h4_54588, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t120424, uint32_t(3)); }))); }))); }), z_54565}; invoke(t120415, NM(268), SITE(81188), t120416, uint32_t(2)); }); });
}
// bottles 48520
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value p_55718 = c[0]; 
(void)({ const Value t122463 = p_55718; ({ const Value t122464[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t122463, NM(289), SITE(82797), t122464, uint32_t(3)); }); });
for (Walk t122465(listed({listed({Value((-0.13)), Value(1.3), TX(1612)}), listed({Value(0.12), Value(1.12), TX(3567)})})); t122465.next();) { const Value t122466 = listOf(t122465.now()); Value a2_55719 = element(t122466, 0.0); Value h4_55720 = element(t122466, 1.0); Value c2_55721 = element(t122466, 2.0);
{
(void)({ const Value t122467 = p_55718; ({ const Value t122468[] = {Value((num(a2_55719) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_55720) - 0.25)), ({ const Value t122469 = p_55718; ({ const Value t122470[] = {Value((num(a2_55719) - 0.1)), Value(0.0), add(a2_55719, Value(0.1)), Value(0.0), listed({Value(0.0), TX(6530)}), listed({Value(0.35), c2_55721}), listed({Value(1.0), TX(6531)})}; invoke(t122469, NM(201), SITE(82798), t122470, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t122467, NM(108), SITE(82799), t122468, uint32_t(7)); }); });
(void)({ const Value t122471 = p_55718; ({ const Value t122472[] = {Value((num(a2_55719) - 0.03)), Value((num(h4_55720) - 0.15)), Value(0.06), Value(0.1), TX(3582)}; invoke(t122471, NM(108), SITE(82800), t122472, uint32_t(5)); }); });
(void)({ const Value t122473 = p_55718; ({ const Value t122474[] = {add(a2_55719, Value(0.05)), Value((num(h4_55720) - 0.08)), Value(0.035), TX(326)}; invoke(t122473, NM(94), SITE(82801), t122474, uint32_t(4)); }); });
}
}
(void)({ const Value t122475 = p_55718; ({ const Value t122476[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5232), Value(0.04)}; invoke(t122475, NM(223), SITE(82802), t122476, uint32_t(3)); }); });
(void)({ const Value t122477 = p_55718; ({ const Value t122478[] = {Value(0.24), Value(0.1), Value(0.1), TX(204)}; invoke(t122477, NM(94), SITE(82803), t122478, uint32_t(4)); }); });
(void)({ const Value t122479 = p_55718; ({ const Value t122480[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1613), Value(0.02)}; invoke(t122479, NM(168), SITE(82804), t122480, uint32_t(3)); }); });
(void)({ const Value t122481 = p_55718; ({ const Value t122482[] = {TX(6532), Value(0.0), G.RED4_1342, Value(0.018)}; invoke(t122481, NM(766), SITE(82805), t122482, uint32_t(4)); }); });
(void)({ const Value t122483 = p_55718; ({ const Value t122484[] = {TX(6533), Value(0.0), TX(3720), Value(0.018)}; invoke(t122483, NM(766), SITE(82806), t122484, uint32_t(4)); }); });
return undefined;
}
// function 50550
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value r_56331 = c[0]; 
Value o_56332 = Value(array());
{ double i_56333 = 1.0;
for (; ({ double t123842 = i_56333; less(Value(t123842), lengthOf(r_56331, SITE(83609)), 0); }); (void)(i_56333 = (i_56333 + 3.0))) {
(void)({ const Value t123843 = o_56332; ({ const Value t123844[] = {element(r_56331, i_56333), Value(({ Value t123846 = element(r_56331, (i_56333 + 1.0)); (num(t123846) * std::cos(({ Value t123845 = element(r_56331, (i_56333 + 2.0)); (num(t123845) * G.RAD6_1470); }))); })), Value(({ Value t123848 = element(r_56331, (i_56333 + 1.0)); (num(t123848) * std::sin(({ Value t123847 = element(r_56331, (i_56333 + 2.0)); (num(t123847) * G.RAD6_1470); }))); }))}; invoke(t123843, NM(5), SITE(83610), t123844, uint32_t(3)); }); });
} }
return o_56332;
}
// arm3 51713
Value f9043(double x_56701, double y_56702, double a2_56703, double len_56704, double w_56705, double deep4_56706, Value m3_56699, Value s2_56698) { Globals& G = *now_; 
double x12_56707 = (x_56701 + (std::sin(a2_56703) * len_56704)); double y12_56708 = (y_56702 + (std::cos(a2_56703) * len_56704)); double u_56709 = (std::cos(a2_56703) * w_56705); double v_56710 = ((-std::sin(a2_56703)) * w_56705);
(void)({ const Value t124612 = m3_56699; ({ const Value t124613[] = {listed({listed({Value((x_56701 - u_56709)), Value((y_56702 - v_56710))}), listed({Value((x12_56707 - (u_56709 * 0.8))), Value((y12_56708 - (v_56710 * 0.8)))}), listed({Value((x12_56707 + (u_56709 * 0.8))), Value((y12_56708 + (v_56710 * 0.8)))}), listed({Value((x_56701 + u_56709)), Value((y_56702 + v_56710))})})}; invoke(t124612, NM(5), SITE(84151), t124613, uint32_t(1)); }); });
if (!truthy(deep4_56706)) {
{
(void)({ const Value t124614 = m3_56699; ({ const Value t124615[] = {({ const Value t124616[] = {Value(x12_56707), Value((y12_56708 + 0.03)), Value(0.1), add(s2_56698, lengthOf(m3_56699, SITE(84152)))}; call(G.spiky_1564, undefined, t124616, uint32_t(4)); })}; invoke(t124614, NM(5), SITE(84153), t124615, uint32_t(1)); }); });
return undefined;
}
}
double n3_56711 = (2.0 + (less(({ const Value t124617[] = {s2_56698, add(Value(40.0), lengthOf(m3_56699, SITE(84154)))}; call(G.hash_29, undefined, t124617, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_56712 = 0.0;
for (; (i_56712 < n3_56711); (i_56712 = (i_56712 + 1.0))) {
(void)({ double t124622 = ((a2_56703 * 0.4) + ({ double t124620 = (i_56712 - ((n3_56711 - 1.0) / 2.0)); (t124620 * (0.75 + (0.4 * num(({ const Value t124619[] = {s2_56698, add(Value(50.0), lengthOf(m3_56699, SITE(84155)))}; call(G.hash_29, undefined, t124619, uint32_t(2)); }))))); })); f9043(x12_56707, (y12_56708 - 0.02), t124622, (len_56704 * (0.55 + (0.25 * num(({ const Value t124621[] = {s2_56698, add(Value(60.0), lengthOf(m3_56699, SITE(84156)))}; call(G.hash_29, undefined, t124621, uint32_t(2)); }))))), (w_56705 * 0.75), (deep4_56706 - 1.0), m3_56699, s2_56698); });
} }
return undefined;
}
// r 56825
Value w9138(const Call& c) { (void)c;   const Value T4_57390 = c.fn->held_()[0]; const Value e_57391 = c.fn->held_()[1];  Value n3_57392 = c[0]; 
return (equal(n3_57392, Value(3.0)) ? ({ Value t126455 = ({ const Value t126453 = T4_57390; ({ const Value t126454[] = {Value(3.0)}; invoke(t126453, NM(108), SITE(85228), t126454, uint32_t(1)); }); }); add(t126455, Value((num(e_57391) * 0.5))); }) : ({ const Value t126456 = T4_57390; ({ const Value t126457[] = {n3_57392}; invoke(t126456, NM(108), SITE(85229), t126457, uint32_t(1)); }); }));
}
// function 59825
Value w9434(const Call& c) { (void)c;   const Value c2_58742 = c.fn->held_()[0]; const Value P14_58745 = c.fn->held_()[1];  Value p_58753 = c[0]; Value e_58754 = c[1]; 
return ({ const Value t129762 = c2_58742; const Value t129763 = element(t129762, (truthy(e_58754) ? TX(89) : TX(90))); ({ const Value t129764[] = {({ const Value t129765 = P14_58745; ({ const Value t129766[] = {element(p_58753, 0.0)}; invoke(t129765, NM(90), SITE(87227), t129766, uint32_t(1)); }); }), ({ const Value t129767 = P14_58745; ({ const Value t129768[] = {element(p_58753, 1.0)}; invoke(t129767, NM(207), SITE(87228), t129768, uint32_t(1)); }); })}; call(t129763, t129762, t129764, uint32_t(2)); }); });
}
// function 60960
Value w9558(const Call& c) { Globals& G = *now_; (void)c;   const Value l_59366 = c.fn->held_()[0]; const Value q2_59367 = c.fn->held_()[1]; const Value w_59368 = c.fn->held_()[2];  Value K2_59370 = c[0]; Value P15_59371 = c[1]; 
return ({ const Value t131238[] = {K2_59370, P15_59371, l_59366, ({ const Value t131239[] = {K2_59370, q2_59367}; call(G.hue_1814, undefined, t131239, uint32_t(2)); }), w_59368}; call(G.lightLine_1815, undefined, t131238, uint32_t(5)); });
}
// function 61081
Value w9563(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59400 = c.fn->held_()[0]; const Value t_59401 = c.fn->held_()[1];  Value q2_59405 = c[0]; Value i_59406 = c[1]; 
return listed({({ const Value t131295[] = {get(get(K_59400, NM(101), SITE(88205)), NM(86), SITE(88206)), add(Value(1935.0), i_59406), Value(double(i32(num(get(t_59401, NM(64), SITE(88207)))) | i32(0.0)))}; call(G.hash_29, undefined, t131295, uint32_t(3)); }), q2_59405});
}
// function 61950
Value w9621(const Call& c) { (void)c;   const Value K_59551 = c.fn->held_()[0]; const Value k_59552 = c.fn->held_()[1];  Value X_59553 = c[0]; 
return ({ const Value t131511 = get(K_59551, NM(101), SITE(88352)); ({ const Value t131512[] = {X_59553, Value(function(w9622, "", 1, {k_59552}, 2))}; invoke(t131511, NM(274), SITE(88353), t131512, uint32_t(2)); }); });
}
// archdam 62999
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K_60046 = c[0]; Value i_60047 = c[1]; Value T4_60048 = c[2]; 
Value o_60049 = ({ const Value t132744[] = {K_60046, i_60047, T4_60048, Value(40.0)}; call(G.across_1609, undefined, t132744, uint32_t(4)); });
if (!truthy(o_60049)) {
return undefined;
}
Value up6_60050 = ({ const Value t132745[] = {K_60046, get(i_60047, NM(64), SITE(89092)), get(o_60049, NM(88), SITE(89093)), get(get(o_60049, NM(69), SITE(89094)), NM(401), SITE(89095))}; call(G.hidden_1887, undefined, t132745, uint32_t(4)); });
if (less(up6_60050, Value(60.0), 1)) {
return undefined;
}
Value P14_60051 = ({ const Value t132746[] = {K_60046, ({ Obj* t132747 = object(2); copyInto(t132747, get(o_60049, NM(809), SITE(89096))); t132747->put(NM(33), Value(({ Value t132748 = get(get(o_60049, NM(809), SITE(89097)), NM(33), SITE(89098)); (num(t132748) - (num(up6_60050) * num(get(get(o_60049, NM(809), SITE(89099)), NM(200), SITE(89100))))); }))); Value{t132747}; }), made(SHAPE(1195), {Value(Jmax(1.0, (0.95 / num(get(get(o_60049, NM(809), SITE(89101)), NM(200), SITE(89102)))))), Value((less(({ const Value t132749 = T4_60048; ({ const Value t132750[] = {Value(1.0)}; invoke(t132749, NM(108), SITE(89103), t132750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132746, uint32_t(3)); }); Value rock3_60052 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_60053 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t132751 = P14_60051; ({ const Value t132752[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_60051, NM(200), SITE(89104))))))}; invoke(t132751, NM(213), SITE(89105), t132752, uint32_t(3)); }); });
Value arch4_60054 = Value(array()); Value st4_60055 = Value(array());
{ double e_60056 = 0.0;
for (; (e_60056 <= 20.0); (e_60056 = (e_60056 + 1.0))) {
{
double u_60057 = (((e_60056 / 20.0) * 2.0) - 1.0); double y_60058 = (14.0 + (58.0 * (1.0 - (u_60057 * u_60057))));
(void)({ const Value t132754 = arch4_60054; ({ const Value t132755[] = {listed({Value((u_60057 * 118.0)), Value(y_60058)})}; invoke(t132754, NM(5), SITE(89106), t132755, uint32_t(1)); }); });
if ((Jmod(e_60056, 2.0) == 0.0)) {
(void)({ const Value t132756 = st4_60055; ({ const Value t132757[] = {listed({listed({Value((u_60057 * 118.0)), Value(y_60058)}), listed({Value((u_60057 * 118.0)), Value(78.0)})})}; invoke(t132756, NM(5), SITE(89107), t132757, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t132758 = P14_60051; ({ const Value t132759[] = {listed({arch4_60054}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_60051, NM(200), SITE(89108))))))}; invoke(t132758, NM(213), SITE(89109), t132759, uint32_t(3)); }); });
(void)({ const Value t132760 = P14_60051; ({ const Value t132761[] = {st4_60055, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t132760, NM(213), SITE(89110), t132761, uint32_t(3)); }); });
for (Walk t132762(listed({Value((-1.0)), Value(1.0)})); t132762.next();) { Value d_60059 = t132762.now();
{
Value l_60060 = listed({listed({Value((num(d_60059) * 260.0)), Value((-20.0))})});
{ double e_60061 = 0.0;
for (; (e_60061 <= 10.0); (e_60061 = (e_60061 + 1.0))) {
(void)({ const Value t132764 = l_60060; ({ const Value t132765[] = {listed({Value((num(d_60059) * (250.0 - (e_60061 * 17.0)))), Value(({ double t132767 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_60061 / 10.0) * 0.62) + 0.02))))); (t132767 * (0.8 + (0.3 * num(({ const Value t132766[] = {get(i_60047, NM(86), SITE(89111)), Value(e_60061), add(d_60059, Value(1.0))}; call(G.hash_29, undefined, t132766, uint32_t(3)); }))))); }))})}; invoke(t132764, NM(5), SITE(89112), t132765, uint32_t(1)); }); });
} }
(void)({ const Value t132768 = l_60060; ({ const Value t132769[] = {listed({Value((num(d_60059) * 72.0)), Value(40.0)}), listed({Value((num(d_60059) * 66.0)), Value(18.0)}), listed({Value((num(d_60059) * 62.0)), Value((-20.0))})}; invoke(t132768, NM(5), SITE(89113), t132769, uint32_t(3)); }); });
(void)({ const Value t132770[] = {K_60046, P14_60051, l_60060, rock3_60052, Value(9.0), Value(0.13)}; call(G.beds_1891, undefined, t132770, uint32_t(6)); });
(void)({ const Value t132771 = P14_60051; ({ const Value t132772[] = {listed({listed({Value((num(d_60059) * 66.0)), Value((-2.0))}), listed({Value((num(d_60059) * 66.0)), Value(9.0)}), listed({Value((num(d_60059) * 250.0)), Value(9.0)}), listed({Value((num(d_60059) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t132771, NM(211), SITE(89114), t132772, uint32_t(3)); }); });
}
}
(void)({ const Value t132773 = P14_60051; ({ const Value t132774[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_60053}; invoke(t132773, NM(211), SITE(89115), t132774, uint32_t(2)); }); });
(void)({ const Value t132775 = P14_60051; ({ const Value t132776[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t132775, NM(212), SITE(89116), t132776, uint32_t(5)); }); });
for (Walk t132777(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t132777.next();) { Value a2_60062 = t132777.now();
{
(void)({ const Value t132778 = P14_60051; ({ const Value t132779[] = {Value((num(a2_60062) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_60053, Value(7.6)}; invoke(t132778, NM(223), SITE(89117), t132779, uint32_t(6)); }); });
(void)({ const Value t132780 = P14_60051; ({ const Value t132781[] = {Value((num(a2_60062) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t132780, NM(212), SITE(89118), t132781, uint32_t(5)); }); });
(void)({ const Value t132782 = P14_60051; ({ const Value t132783[] = {listed({listed({Value((num(a2_60062) - 3.0)), Value(25.0)}), listed({Value((num(a2_60062) - 1.4)), Value(28.6)}), listed({add(a2_60062, Value(1.4)), Value(28.6)}), listed({add(a2_60062, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t132782, NM(211), SITE(89119), t132783, uint32_t(2)); }); });
(void)({ const Value t132784 = P14_60051; ({ const Value t132785[] = {Value((num(a2_60062) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_60047, NM(86), SITE(89120)), a2_60062), made(SHAPE(423), {Value(1.0)})}; invoke(t132784, NM(222), SITE(89121), t132785, uint32_t(10)); }); });
(void)({ const Value t132786 = P14_60051; ({ const Value t132787[] = {listed({listed({Value((num(a2_60062) - 4.0)), Value(0.0)}), listed({Value((num(a2_60062) - 4.0)), Value(24.0)}), listed({add(a2_60062, Value(4.0)), Value(24.0)}), listed({add(a2_60062, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t132786, NM(220), SITE(89122), t132787, uint32_t(3)); }); });
}
}
{ double e_60063 = 0.0;
for (; (e_60063 < 9.0); (e_60063 = (e_60063 + 1.0))) {
(void)({ const Value t132789 = P14_60051; ({ const Value t132790[] = {Value(((-64.0) + (e_60063 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t132789, NM(225), SITE(89123), t132790, uint32_t(4)); }); });
} }
(void)({ const Value t132791[] = {K_60046, P14_60051, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_286, undefined, t132791, uint32_t(6)); });
return undefined;
}
// function 63292
Value w9730(const Call& c) { (void)c;   const Value b_60203 = c.fn->held_()[0];  Value __60204 = c[0]; Value e_60205 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_60205) * 3.0))), Value((equal(b_60203, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_60205) * 3.0))), add(b_60203, Value(0.9))})});
}
// y 63534
Value f9755(double a2_60359) { Globals& G = *now_; 
return ((a2_60359 < 0.0) ? ({ const Value t133676[] = {Value(0.0), Value(36.0), ({ const Value t133677[] = {Value(a2_60359), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t133677, uint32_t(3)); })}; call(G.mix_26, undefined, t133676, uint32_t(3)); }) : ({ const Value t133678[] = {Value(38.0), Value(0.0), ({ const Value t133679[] = {Value(a2_60359), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t133679, uint32_t(3)); })}; call(G.mix_26, undefined, t133678, uint32_t(3)); }));
}
// function 63692
Value w9769(const Call& c) { (void)c;     Value a2_60467 = c[0]; 
return listed({listed({a2_60467, Value(0.0)}), listed({a2_60467, Value(8.4)})});
}
// hardhats 64755
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K_61145 = c[0]; Value q2_61146 = c[1]; Value T4_61147 = c[2]; 
(void)({ const Value t135595[] = {K_61145, q2_61146, Value((-4.4)), TX(1274), Value(5.6), TX(2081)}; call(G.lying2_1910, undefined, t135595, uint32_t(6)); });
{ double e_61148 = 0.0;
for (; (e_61148 < 4.0); (e_61148 = (e_61148 + 1.0))) {
(void)({ const Value t135597[] = {K_61145, q2_61146, Value((0.4 + (e_61148 * 1.1))), made(SHAPE(1601), {Value((truthy(double(i32(e_61148) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t135598 = listed({TX(7382), TX(7289), TX(7379), TX(7382)}); element(t135598, e_61148); }), ({ Value t135599 = listed({TX(7379), TX(7380)}); element(t135599, double(i32(e_61148) & i32(1.0))); }), ((e_61148 == 1.0) ? TX(613) : ({ 0.0; undefined; })), ((e_61148 == 3.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_61148)}; call(G.one4_1905, undefined, t135597, uint32_t(5)); });
} }
return undefined;
}
// javelinas 65043
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K_61337 = c[0]; Value q2_61338 = c[1]; Value T4_61339 = c[2]; 
(void)({ const Value t136127[] = {K_61337, q2_61338, TX(1289), Value((4.0 + double(i32((num(({ const Value t136128 = T4_61339; ({ const Value t136129[] = {Value(1.0)}; invoke(t136128, NM(108), SITE(91206), t136129, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1610), {listed({TX(7399), TX(7400)}), Value(0.72), TX(7401)})}; call(G.flock_1915, undefined, t136127, uint32_t(6)); });
return undefined;
}
// species 66269
Value w10013(const Call& c) { (void)c;     Value r_61833 = c[0]; 
return (less(r_61833, Value(0.4), 0) ? listed({TX(7237), Value(7.0), Value(12.0)}) : (less(r_61833, Value(0.7), 0) ? listed({TX(7056), Value(1.0), Value(2.0)}) : listed({TX(7057), Value(1.0), Value(2.0)})));
}
// karoobush 66549
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62033 = c[0]; 
Value L2_62034 = Value(array()); Value W8_62035 = Value(array()); double n3_62036 = 5.0;
{ double i_62037 = 0.0;
for (; (i_62037 < n3_62036); (i_62037 = (i_62037 + 1.0))) {
{
double u_62038 = ((((i_62037 + 0.5) / n3_62036) * 2.0) - 1.0);
(void)({ const Value t137637 = W8_62035; ({ const Value t137638[] = {({ const Value t137639[] = {Value(0.0), Value(0.0), Value((u_62038 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1956, undefined, t137639, uint32_t(6)); })}; invoke(t137637, NM(5), SITE(92036), t137638, uint32_t(1)); }); });
(void)({ const Value t137640 = L2_62034; ({ const Value t137641[] = {({ const Value t137642[] = {Value(({ double t137643 = (num(s2_62033) * 5.0); (t137643 + i_62037); })), Value((u_62038 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_62038 * u_62038)))) + (0.1 * num(({ const Value t137644[] = {s2_62033, Value(i_62037)}; call(G.hash_29, undefined, t137644, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t137645[] = {s2_62033, Value(i_62037), Value(2.0)}; call(G.hash_29, undefined, t137645, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t137646[] = {s2_62033, Value(i_62037), Value(3.0)}; call(G.hash_29, undefined, t137646, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1957, undefined, t137642, uint32_t(7)); })}; invoke(t137640, NM(5), SITE(92037), t137641, uint32_t(1)); }); });
}
} }
return ({ const Value t137647[] = {({ const Value t137648[] = {L2_62034, W8_62035}; call(G.many2_1955, undefined, t137648, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1959, undefined, t137647, uint32_t(2)); });
}
// umbrella 66597
Value w10054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137681[] = {Value(7.0), G.umbrella4_1962}; call(G.set5_1954, undefined, t137681, uint32_t(2)); });
}
// bikeman 67123
Value w10153(const Call& c) { (void)c;     Value K_62416 = c[0]; Value q2_62417 = c[1]; Value T4_62418 = c[2]; 
double far6_62419 = 90.0; double v_62420 = 4.2; double u_62421 = Jmod(num(({ double t138248 = ((num(get(K_62416, NM(105), SITE(92361))) * v_62420) / far6_62419); add(Value(t138248), ({ const Value t138246 = T4_62418; ({ const Value t138247[] = {Value(1.0)}; invoke(t138246, NM(108), SITE(92362), t138247, uint32_t(1)); }); })); })), 2.0); double dir_62422 = ((u_62421 < 1.0) ? 1.0 : (-1.0)); double a2_62423 = (((u_62421 < 1.0) ? u_62421 : (2.0 - u_62421)) * far6_62419); Value k_62424 = ({ const Value t138249 = T4_62418; ({ const Value t138250[] = {Value(2.0)}; invoke(t138249, NM(108), SITE(92363), t138250, uint32_t(1)); }); });
(void)({ double t138251 = (num(add(get(q2_62417, NM(64), SITE(92364)), Value(a2_62423))) - (far6_62419 / 2.0)); Value t138252 = get(q2_62417, NM(88), SITE(92365)); Value t138253 = Value(function(w10154, "", 1, {k_62424, T4_62418}, 2)); f2532(K_62416, t138251, t138252, dir_62422, a2_62423, t138253, get(q2_62417, NM(92), SITE(92366))); });
return undefined;
}
// function 67193
Value w10164(const Call& c) { (void)c;   const Value K_62472 = c.fn->held_()[0]; const Value q2_62473 = c.fn->held_()[1];   
(void)({ const Value t138454 = K_62472; ({ const Value t138455[] = {add(get(q2_62473, NM(64), SITE(92493)), Value(7.0)), get(q2_62473, NM(88), SITE(92494)), ({ Obj* t138456 = object(4); copyInto(t138456, ({ const Value t138457 = K_62472; ({ const Value t138458[] = {get(q2_62473, NM(92), SITE(92495))}; invoke(t138457, NM(330), SITE(92496), t138458, uint32_t(1)); }); })); t138456->put(NM(117), Value(0.74)); t138456->put(NM(10), TX(924)); t138456->put(NM(96), Value((-1.0))); Value{t138456}; })}; invoke(t138454, NM(107), SITE(92497), t138455, uint32_t(3)); }); });
return undefined;
}
// function 67650
Value w10220(const Call& c) { (void)c;   const Value K_62767 = c.fn->held_()[0]; const Value i_62768 = c.fn->held_()[1]; const double n3_62770 = num(c.fn->held_()[2]); const Value T4_62769 = c.fn->held_()[3];   
{ double j_62787 = 0.0;
for (; (j_62787 < 4.0); (j_62787 = (j_62787 + 1.0))) {
{
double u_62788 = ({ double t139384 = (num(get(K_62767, NM(105), SITE(93082))) * 0.06); (t139384 + j_62787); });
(void)({ const Value t139385 = K_62767; ({ const Value t139386[] = {({ Value t139388 = add(({ Value t139387 = get(i_62768, NM(64), SITE(93083)); add(t139387, Value(f10217(1.0, n3_62770, T4_62769))); }), Value(4.0)); add(t139388, Value((5.0 * std::sin((u_62788 + (j_62787 * 2.0)))))); }), Value((num(get(i_62768, NM(88), SITE(93084))) - 1.5)), ({ Obj* t139389 = object(4); copyInto(t139389, ({ const Value t139390 = K_62767; ({ const Value t139391[] = {Value(Jmod(num(({ Value t139392 = get(i_62768, NM(86), SITE(93085)); add(t139392, Value(j_62787)); })), 89.0))}; invoke(t139390, NM(330), SITE(93086), t139391, uint32_t(1)); }); })); t139389->put(NM(117), Value(((j_62787 > 1.0) ? 0.66 : 1.0))); t139389->put(NM(96), Value(((std::cos((u_62788 + (j_62787 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t139389->put(NM(93), ((j_62787 > 1.0) ? Value(({ double t139393 = (num(get(K_62767, NM(105), SITE(93087))) * 5.0); (t139393 + j_62787); })) : ({ 0.0; undefined; }))); Value{t139389}; })}; invoke(t139385, NM(107), SITE(93088), t139386, uint32_t(3)); }); });
}
} }
return undefined;
}
// pitch 67964
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value K_62979 = c[0]; Value i_62980 = c[1]; Value T4_62981 = c[2]; 
if (!truthy(({ const Value t140086[] = {K_62979, i_62980, Value((-38.0)), Value(38.0)}; call(G.wide2_2019, undefined, t140086, uint32_t(4)); }))) {
return undefined;
}
const Value t140087 = K_62979; needObject(t140087); Value c2_62982 = get(t140087, NM(110), SITE(93601)); Value PX_62983 = get(t140087, NM(268), SITE(93602)); Value PY_62984 = get(t140087, NM(269), SITE(93603)); Value y_62985 = ({ const Value t140088 = get(K_62979, NM(63), SITE(93604)); ({ const Value t140089[] = {get(i_62980, NM(64), SITE(93605)), get(i_62980, NM(88), SITE(93606))}; invoke(t140088, NM(6), SITE(93607), t140089, uint32_t(2)); }); }); Value wood4_62987 = ({ const Value t140090 = T4_62981; ({ const Value t140091[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t140090, NM(206), SITE(93608), t140091, uint32_t(1)); }); });
(void)({ const Value t140092 = c2_62982; invoke(t140092, NM(141), SITE(93609), nullptr, uint32_t(0)); });
(void)({ const Value t140093 = c2_62982; ({ const Value t140094[] = {({ const Value t140095[] = {Value((num(get(i_62980, NM(64), SITE(93610))) - 33.0)), Value((num(get(i_62980, NM(88), SITE(93611))) - 6.0))}; call(PX_62983, undefined, t140095, uint32_t(2)); }), f10259(Value((num(get(i_62980, NM(88), SITE(93612))) - 6.0)), PY_62984, y_62985)}; invoke(t140093, NM(148), SITE(93613), t140094, uint32_t(2)); }); });
(void)({ const Value t140096 = c2_62982; ({ const Value t140097[] = {({ const Value t140098[] = {add(get(i_62980, NM(64), SITE(93614)), Value(33.0)), Value((num(get(i_62980, NM(88), SITE(93615))) - 6.0))}; call(PX_62983, undefined, t140098, uint32_t(2)); }), f10259(Value((num(get(i_62980, NM(88), SITE(93616))) - 6.0)), PY_62984, y_62985)}; invoke(t140096, NM(147), SITE(93617), t140097, uint32_t(2)); }); });
(void)({ const Value t140099 = c2_62982; ({ const Value t140100[] = {({ const Value t140101[] = {add(get(i_62980, NM(64), SITE(93618)), Value(33.0)), add(get(i_62980, NM(88), SITE(93619)), Value(13.0))}; call(PX_62983, undefined, t140101, uint32_t(2)); }), f10259(add(get(i_62980, NM(88), SITE(93620)), Value(13.0)), PY_62984, y_62985)}; invoke(t140099, NM(147), SITE(93621), t140100, uint32_t(2)); }); });
(void)({ const Value t140102 = c2_62982; ({ const Value t140103[] = {({ const Value t140104[] = {Value((num(get(i_62980, NM(64), SITE(93622))) - 33.0)), add(get(i_62980, NM(88), SITE(93623)), Value(13.0))}; call(PX_62983, undefined, t140104, uint32_t(2)); }), f10259(add(get(i_62980, NM(88), SITE(93624)), Value(13.0)), PY_62984, y_62985)}; invoke(t140102, NM(147), SITE(93625), t140103, uint32_t(2)); }); });
(void)({ const Value t140105 = c2_62982; invoke(t140105, NM(146), SITE(93626), nullptr, uint32_t(0)); });
(void)({ const Value t140112 = ({ const Value t140106 = K_62979; ({ const Value t140107[] = {({ const Value t140108 = K_62979; ({ const Value t140109[] = {get(i_62980, NM(88), SITE(93627)), ({ const Value t140110 = get(K_62979, NM(154), SITE(93628)); ({ const Value t140111[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t140110, NM(237), SITE(93629), t140111, uint32_t(1)); }); })}; invoke(t140108, NM(256), SITE(93630), t140109, uint32_t(2)); }); }), Value(0.8)}; invoke(t140106, NM(198), SITE(93631), t140107, uint32_t(2)); }); }); set(c2_62982, NM(49), t140112, SITE(93632)); t140112; });
(void)({ const Value t140113 = c2_62982; invoke(t140113, NM(143), SITE(93633), nullptr, uint32_t(0)); });
for (Walk t140114(listed({Value((-32.0)), Value(32.0)})); t140114.next();) { Value a2_62989 = t140114.now();
{
Value P14_62990 = ({ const Value t140115[] = {K_62979, i_62980, T4_62981, a2_62989}; call(G.at5_2018, undefined, t140115, uint32_t(4)); });
(void)({ const Value t140116 = P14_62990; ({ const Value t140117[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_62987, Value(Jmax(1.4, (0.12 * num(get(P14_62990, NM(200), SITE(93634))))))}; invoke(t140116, NM(213), SITE(93635), t140117, uint32_t(3)); }); });
}
}
(void)({ const Value t140118[] = {K_62979, ({ const Value t140119[] = {K_62979, get(i_62980, NM(86), SITE(93636)), Value(0.0)}; call(G.day10_1981, undefined, t140119, uint32_t(3)); }), Value(function(w10260, "", 0, {K_62979, i_62980, T4_62981}, 2))}; call(G.show_1983, undefined, t140118, uint32_t(3)); });
return undefined;
}
// function 68783
Value w10319(const Call& c) { (void)c;   const Value X_63306 = c.fn->held_()[0]; const Value z_63307 = c.fn->held_()[1]; const Value n3_63305 = c.fn->held_()[2]; const Value o_63308 = c.fn->held_()[3];  Value K2_63309 = c[0]; 
return f10314(K2_63309, X_63306, z_63307, Value(function(w10320, "", 0, {K2_63309, n3_63305, X_63306, z_63307, o_63308}, 2)));
}
// function 68961
Value w10339(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63364 = c.fn->held_()[0];   
{ double e_63367 = 0.0;
for (; (e_63367 < 5.0); (e_63367 = (e_63367 + 1.0))) {
(void)({ double t141221 = ((-1.5) + (e_63367 * 0.74)); double t141222 = (0.34 + (0.16 * num(({ const Value t141217 = S37_63364; ({ const Value t141218[] = {Value((20.0 + e_63367))}; invoke(t141217, NM(108), SITE(94327), t141218, uint32_t(1)); }); })))); Value t141223 = ({ Value t141220 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2049, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t141220, Jmod(double(i32(num(({ double t141219 = e_63367; add(Value(t141219), get(S37_63364, NM(92), SITE(94328))); }))) & i32(7.0)), 5.0)); }); f2588(S37_63364, t141221, 0.08, 0.68, t141222, t141223, 4.0, (e_63367 * 7.0)); });
} }
(void)({ const Value t141224 = get(S37_63364, NM(968), SITE(94329)); ({ const Value t141225[] = {add(get(S37_63364, NM(90), SITE(94330)), Value(0.2)), add(get(S37_63364, NM(88), SITE(94331)), Value(0.3)), ({ Obj* t141226 = object(6); copyInto(t141226, ({ const Value t141227 = get(S37_63364, NM(968), SITE(94332)); ({ const Value t141228[] = {Value(double(i32(num(get(S37_63364, NM(92), SITE(94333)))) & i32(1023.0)))}; invoke(t141227, NM(330), SITE(94334), t141228, uint32_t(1)); }); })); t141226->put(NM(95), TX(856)); t141226->put(NM(517), TX(918)); t141226->put(NM(96), Value(1.0)); t141226->put(NM(125), Value(2.0)); t141226->put(NM(126), TX(740)); Value{t141226}; })}; invoke(t141224, NM(107), SITE(94335), t141225, uint32_t(3)); }); });
return undefined;
}
// function 69036
Value w10351(const Call& c) { (void)c;   const Value P14_63402 = c.fn->held_()[0]; const Value K_63404 = c.fn->held_()[1]; const Value S37_63401 = c.fn->held_()[2]; const Value cane2_63405 = c.fn->held_()[3]; const Value mat5_63403 = c.fn->held_()[4];   
{ double e_63406 = 0.0;
for (; (e_63406 < 3.0); (e_63406 = (e_63406 + 1.0))) {
{
double x_63407 = ((-1.6) + (e_63406 * 1.35));
(void)({ const Value t141322 = P14_63402; ({ const Value t141323[] = {listed({listed({Value((x_63407 - 0.56)), Value(0.0)}), listed({Value((x_63407 - 0.54)), Value(0.4)}), listed({Value((x_63407 - 0.3)), Value(0.68)}), listed({Value((x_63407 + 0.3)), Value(0.68)}), listed({Value((x_63407 + 0.54)), Value(0.4)}), listed({Value((x_63407 + 0.56)), Value(0.0)})}), ({ const Value t141324 = K_63404; ({ const Value t141325[] = {({ const Value t141326 = get(K_63404, NM(154), SITE(94387)); ({ const Value t141327[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t141326, NM(237), SITE(94388), t141327, uint32_t(1)); }); }), Value(0.35)}; invoke(t141324, NM(198), SITE(94389), t141325, uint32_t(2)); }); })}; invoke(t141322, NM(211), SITE(94390), t141323, uint32_t(2)); }); });
(void)({ const Value t141328 = K_63404; ({ const Value t141329[] = {TX(1018), Value((num(add(get(S37_63401, NM(90), SITE(94391)), Value(x_63407))) - 0.14)), get(S37_63401, NM(88), SITE(94392)), made(SHAPE(1647), {Value((truthy(double(i32(e_63406) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t141330 = (num(get(K_63404, NM(105), SITE(94393))) * 1.6); (t141330 + (e_63406 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t141332 = listed({TX(7488), TX(420), TX(7481)}); element(t141332, Jmod(num(({ double t141331 = e_63406; add(Value(t141331), get(S37_63401, NM(92), SITE(94394))); })), 3.0)); })})}; invoke(t141328, NM(926), SITE(94395), t141329, uint32_t(4)); }); });
(void)({ const Value t141333 = P14_63402; ({ const Value t141334[] = {({ const Value t141337 = ({ const Value t141335 = global(NM(136), SITE(94396)); ({ const Value t141336[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w10352, "", 2, {Value(x_63407)}, 2))}; invoke(t141335, NM(80), SITE(94397), t141336, uint32_t(2)); }); }); ({ const Value t141338[] = {listed({listed({listed({Value((x_63407 - 0.56)), Value(0.3)}), listed({Value((x_63407 + 0.56)), Value(0.3)})}), listed({listed({Value((x_63407 - 0.3)), Value(0.68)}), listed({Value((x_63407 + 0.3)), Value(0.68)})})})}; invoke(t141337, NM(366), SITE(94398), t141338, uint32_t(1)); }); }), cane2_63405, Value(1.0)}; invoke(t141333, NM(213), SITE(94399), t141334, uint32_t(3)); }); });
}
} }
{ double e_63410 = 0.0;
for (; (e_63410 < 2.0); (e_63410 = (e_63410 + 1.0))) {
{
double t_63411 = ({ double t141340 = (num(get(K_63404, NM(105), SITE(94400))) * 0.3); (t141340 + (e_63410 * 2.0)); });
(void)({ const Value t141341 = K_63404; ({ const Value t141342[] = {TX(1018), add(({ Value t141343 = add(get(S37_63401, NM(90), SITE(94401)), Value(2.1)); add(t141343, Value((e_63410 * 0.8))); }), Value((0.4 * std::sin(t_63411)))), Value((num(get(S37_63401, NM(88), SITE(94402))) - 0.8)), made(SHAPE(1647), {Value(((std::cos(t_63411) > 0.0) ? 1.0 : (-1.0))), Value((t_63411 * 6.0)), Value(((std::sin(({ double t141344 = (num(get(K_63404, NM(105), SITE(94403))) * 1.9); (t141344 + e_63410); })) > 0.1) ? 1.0 : 0.0)), ({ Value t141345 = listed({TX(7550), TX(404)}); element(t141345, e_63410); })})}; invoke(t141341, NM(926), SITE(94404), t141342, uint32_t(4)); }); });
}
} }
(void)({ const Value t141346 = P14_63402; ({ const Value t141347[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t141348[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_63403, undefined, t141348, uint32_t(1)); })}; invoke(t141346, NM(211), SITE(94405), t141347, uint32_t(2)); }); });
return undefined;
}
// fruits 69255
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63501 = c[0]; 
const Value t141684 = S37_63501; needObject(t141684); Value P14_63502 = get(t141684, NM(614), SITE(94604)); Value mat5_63503 = get(t141684, NM(206), SITE(94605)); Value r_63504 = get(t141684, NM(108), SITE(94606));
if (less(({ const Value t141685[] = {Value(1.0)}; call(r_63504, undefined, t141685, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t141686[] = {S37_63501, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t141689[] = {Value(2.0)}; call(r_63504, undefined, t141689, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t141687 = S37_63501; ({ const Value t141688[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141687, NM(899), SITE(94607), t141688, uint32_t(2)); }); }))}; call(G.tarp_5762, undefined, t141686, uint32_t(5)); });
} else {
(void)({ const Value t141690[] = {S37_63501, Value(0.0), ({ const Value t141691 = S37_63501; ({ const Value t141692[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141691, NM(899), SITE(94608), t141692, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141690, uint32_t(3)); });
}
(void)({ const Value t141693[] = {S37_63501, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2046, undefined, t141693, uint32_t(4)); });
(void)({ const Value t141694 = S37_63501; ({ const Value t141695[] = {Value(function(w10382, "", 0, {S37_63501, r_63504, P14_63502, mat5_63503}, 2))}; invoke(t141694, NM(1015), SITE(94609), t141695, uint32_t(1)); }); });
(void)({ const Value t141696[] = {S37_63501, Value(0.4)}; call(G.seller_2055, undefined, t141696, uint32_t(2)); });
(void)({ const Value t141697[] = {S37_63501, listed({Value(2.2)})}; call(G.buyers_2056, undefined, t141697, uint32_t(2)); });
return undefined;
}
// mirrorOf 70425
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value K_63861 = c[0]; Value x_63862 = c[1]; Value y_63863 = c[2]; Value w_63864 = c[3]; Value h4_63865 = c[4]; Value t142398 = c[5]; if (t142398.undef()) t142398 = Value(0.3); Value a2_63866 = t142398; 
const Value t142399 = K_63861; needObject(t142399); Value c2_63867 = get(t142399, NM(110), SITE(94995)); double r_63868 = (num(w_63864) / 2.0);
(void)(h4_63865 = Value(Jmax(1.0, num(h4_63865))));
(void)({ const Value t142404 = ({ const Value t142400 = K_63861; ({ const Value t142401[] = {({ const Value t142402 = K_63861; ({ const Value t142403[] = {get(get(K_63861, NM(154), SITE(94996)), NM(63), SITE(94997)), G.BLACK11_2070, Value(0.2)}; invoke(t142402, NM(199), SITE(94998), t142403, uint32_t(3)); }); }), a2_63866}; invoke(t142400, NM(198), SITE(94999), t142401, uint32_t(2)); }); }); set(c2_63867, NM(49), t142404, SITE(95000)); t142404; });
(void)({ const Value t142405 = c2_63867; invoke(t142405, NM(141), SITE(95001), nullptr, uint32_t(0)); });
(void)({ const Value t142406 = c2_63867; ({ const Value t142407[] = {Value((num(x_63862) - r_63868)), y_63863}; invoke(t142406, NM(148), SITE(95002), t142407, uint32_t(2)); }); });
(void)({ const Value t142408 = c2_63867; ({ const Value t142409[] = {Value((num(x_63862) - (r_63868 * 0.94))), add(y_63863, Value((num(h4_63865) * 0.9))), Value((num(x_63862) - (r_63868 * 0.62))), add(y_63863, h4_63865)}; invoke(t142408, NM(329), SITE(95003), t142409, uint32_t(4)); }); });
(void)({ const Value t142410 = c2_63867; ({ const Value t142411[] = {add(x_63862, Value((r_63868 * 0.62))), add(y_63863, h4_63865)}; invoke(t142410, NM(147), SITE(95004), t142411, uint32_t(2)); }); });
(void)({ const Value t142412 = c2_63867; ({ const Value t142413[] = {add(x_63862, Value((r_63868 * 0.94))), add(y_63863, Value((num(h4_63865) * 0.9))), add(x_63862, Value(r_63868)), y_63863}; invoke(t142412, NM(329), SITE(95005), t142413, uint32_t(4)); }); });
(void)({ const Value t142414 = c2_63867; invoke(t142414, NM(146), SITE(95006), nullptr, uint32_t(0)); });
(void)({ const Value t142415 = c2_63867; invoke(t142415, NM(143), SITE(95007), nullptr, uint32_t(0)); });
return undefined;
}
// function 70741
Value w10480(const Call& c) { (void)c;   Box* j_64089 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_64092 = c[0]; 
return Value(function(w10481, "", 2, {q2_64092, Value(reinterpret_cast<uint64_t>(j_64089), 0)}, 2));
}
// skyscrapers 71014
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64291 = c[0]; Value i_64292 = c[1]; Value T4_64293 = c[2]; 
const Value t143818 = T4_64293; needObject(t143818); Value r_64294 = get(t143818, NM(108), SITE(95912)); const Value t143819 = K_64291; needObject(t143819); Value c2_64295 = get(t143819, NM(110), SITE(95913)); Value css11_64296 = get(t143819, NM(198), SITE(95914)); Value L2_64297 = get(t143819, NM(154), SITE(95915)); double m3_64298 = Jmax(num(get(T4_64293, NM(200), SITE(95916))), 0.3); Value P14_64299 = ({ const Value t143820[] = {K_64291, get(T4_64293, NM(90), SITE(95917)), add(get(T4_64293, NM(33), SITE(95918)), Value(2.0)), Value(m3_64298), get(T4_64293, NM(204), SITE(95919))}; call(G.pen5_2078, undefined, t143820, uint32_t(5)); }); Value l_64300 = Value(array());
(void)({ const double t143821 = 0.8; set(c2_64295, NM(144), Value(t143821), SITE(95920)); t143821; });
{ double j_64301 = 0.0;
for (; (j_64301 < 13.0); (j_64301 = (j_64301 + 1.0))) {
{
double a2_64302 = ({ double t143824 = ((j_64301 - 6.5) * 24.0); (t143824 + (12.0 * num(({ const Value t143823[] = {Value(1.0), Value(j_64301)}; call(r_64294, undefined, t143823, uint32_t(2)); })))); }); double mid6_64303 = (1.0 - (std::fabs((j_64301 - 6.0)) / 7.0)); double h4_64304 = ({ double t143827 = (18.0 + (30.0 * num(({ const Value t143825[] = {Value(2.0), Value(j_64301)}; call(r_64294, undefined, t143825, uint32_t(2)); })))); (t143827 + ((120.0 * mid6_64303) * num(({ const Value t143826[] = {Value(3.0), Value(j_64301)}; call(r_64294, undefined, t143826, uint32_t(2)); })))); }); double w_64305 = (13.0 + (9.0 * num(({ const Value t143828[] = {Value(4.0), Value(j_64301)}; call(r_64294, undefined, t143828, uint32_t(2)); })))); Value q2_64306 = ({ const Value t143829 = T4_64293; ({ const Value t143830[] = {({ Value t143832 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t143832, double(i32((num(({ const Value t143831[] = {Value(5.0), Value(j_64301)}; call(r_64294, undefined, t143831, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143829, NM(206), SITE(95921), t143830, uint32_t(1)); }); });
(void)({ const Value t143833 = P14_64299; ({ const Value t143834[] = {Value(a2_64302), Value(0.0), Value(w_64305), Value(h4_64304), q2_64306}; invoke(t143833, NM(212), SITE(95922), t143834, uint32_t(5)); }); });
if (less(({ const Value t143835[] = {Value(6.0), Value(j_64301)}; call(r_64294, undefined, t143835, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t143836 = P14_64299; ({ const Value t143837[] = {Value((a2_64302 + (w_64305 * 0.14))), Value(h4_64304), Value((w_64305 * 0.72)), Value(5.0), q2_64306}; invoke(t143836, NM(212), SITE(95923), t143837, uint32_t(5)); }); });
(void)({ const Value t143838 = P14_64299; ({ const Value t143839[] = {Value((a2_64302 + (w_64305 * 0.3))), Value((h4_64304 + 5.0)), Value((w_64305 * 0.4)), Value(4.0), q2_64306}; invoke(t143838, NM(212), SITE(95924), t143839, uint32_t(5)); }); });
}
}
if ((h4_64304 > 80.0)) {
{
(void)({ const Value t143840 = P14_64299; ({ const Value t143841[] = {listed({listed({listed({Value((a2_64302 + (w_64305 / 2.0))), Value((less(({ const Value t143842[] = {Value(6.0), Value(j_64301)}; call(r_64294, undefined, t143842, uint32_t(2)); }), Value(0.35), 0) ? (h4_64304 + 9.0) : h4_64304))}), listed({Value((a2_64302 + (w_64305 / 2.0))), Value((h4_64304 + 16.0))})})})}; invoke(t143840, NM(213), SITE(95925), t143841, uint32_t(1)); }); });
if (truthy(get(T4_64293, NM(1079), SITE(95926)))) { (void)({ const Value t143843 = l_64300; ({ const Value t143844[] = {listed({Value((a2_64302 + (w_64305 / 2.0))), Value((h4_64304 + 16.0))})}; invoke(t143843, NM(5), SITE(95927), t143844, uint32_t(1)); }); });
 }
}
}
double rows3_64307 = Jmin(9.0, double(i32(((h4_64304 * m3_64298) / 5.0)) | i32(0.0))); double cols_64308 = Jmin(4.0, double(i32(((w_64305 * m3_64298) / 3.0)) | i32(0.0)));
if (less(get(L2_64297, NM(189), SITE(95928)), Value(0.01), 1)) {
{
(void)({ const Value t143846 = ({ const Value t143845[] = {G.WARM11_2069, Value((0.8 * num(get(L2_64297, NM(189), SITE(95929)))))}; call(css11_64296, undefined, t143845, uint32_t(2)); }); set(c2_64295, NM(49), t143846, SITE(95930)); t143846; });
{ double e_64309 = 0.0;
for (; (e_64309 < rows3_64307); (e_64309 = (e_64309 + 1.0))) {
{ double k_64310 = 0.0;
for (; (k_64310 < cols_64308); (k_64310 = (k_64310 + 1.0))) {
if (less(({ const Value t143849[] = {({ Value t143850 = get(i_64292, NM(86), SITE(95931)); add(t143850, Value(j_64301)); }), Value(e_64309), Value(k_64310)}; call(G.hash_29, undefined, t143849, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t143851 = c2_64295; ({ const Value t143852[] = {({ const Value t143853 = P14_64299; ({ const Value t143854[] = {Value((a2_64302 + ((w_64305 * (k_64310 + 0.4)) / cols_64308)))}; invoke(t143853, NM(90), SITE(95932), t143854, uint32_t(1)); }); }), ({ const Value t143855 = P14_64299; ({ const Value t143856[] = {Value(((h4_64304 * (e_64309 + 0.7)) / rows3_64307))}; invoke(t143855, NM(207), SITE(95933), t143856, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t143851, NM(243), SITE(95934), t143852, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t143857[] = {Value(7.0), Value(j_64301)}; call(r_64294, undefined, t143857, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t143862 = ({ const Value t143858[] = {({ Value t143861 = G.NEON3_2073; element(t143861, ({ Value t143860 = G.COLS3_2074; element(t143860, Jmod(({ double t143859 = j_64301; (t143859 + std::floor((num(get(K_64291, NM(105), SITE(95935))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_64297, NM(189), SITE(95936)))))}; call(css11_64296, undefined, t143858, uint32_t(2)); }); set(c2_64295, NM(49), t143862, SITE(95937)); t143862; });
(void)({ const Value t143863 = c2_64295; ({ const Value t143864[] = {({ const Value t143865 = P14_64299; ({ const Value t143866[] = {Value(a2_64302)}; invoke(t143865, NM(90), SITE(95938), t143866, uint32_t(1)); }); }), ({ const Value t143867 = P14_64299; ({ const Value t143868[] = {Value(h4_64304)}; invoke(t143867, NM(207), SITE(95939), t143868, uint32_t(1)); }); }), Value((w_64305 * m3_64298)), Value(1.5)}; invoke(t143863, NM(243), SITE(95940), t143864, uint32_t(4)); }); });
(void)({ const Value t143869 = c2_64295; ({ const Value t143870[] = {({ const Value t143871 = P14_64299; ({ const Value t143872[] = {Value(a2_64302)}; invoke(t143871, NM(90), SITE(95941), t143872, uint32_t(1)); }); }), ({ const Value t143873 = P14_64299; ({ const Value t143874[] = {Value(h4_64304)}; invoke(t143873, NM(207), SITE(95942), t143874, uint32_t(1)); }); }), Value(1.2), Value(((h4_64304 * m3_64298) * 0.7))}; invoke(t143869, NM(243), SITE(95943), t143870, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_64298 > 0.5)) {
{
Value n3_64311 = ({ const Value t143875[] = {Value(double(i32((h4_64304 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t143875, uint32_t(3)); });
(void)({ const Value t143876 = P14_64299; ({ const Value t143877[] = {({ const Value t143878 = global(NM(136), SITE(95944)); ({ const Value t143879[] = {made(SHAPE(10), {Value((num(n3_64311) - 1.0))}), Value(function(w10500, "", 2, {Value(a2_64302), Value(w_64305), Value(h4_64304), n3_64311}, 2))}; invoke(t143878, NM(80), SITE(95945), t143879, uint32_t(2)); }); }), ({ const Value t143880[] = {G.BLACK11_2070, Value(0.14)}; call(css11_64296, undefined, t143880, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_64298)))}; invoke(t143876, NM(213), SITE(95946), t143877, uint32_t(3)); }); });
(void)({ const Value t143881 = P14_64299; ({ const Value t143882[] = {Value((a2_64302 + (w_64305 * 0.62))), Value(0.0), Value((w_64305 * 0.38)), Value(h4_64304), ({ const Value t143883[] = {G.BLACK11_2070, Value(0.09)}; call(css11_64296, undefined, t143883, uint32_t(2)); }), Value(false)}; invoke(t143881, NM(212), SITE(95947), t143882, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t143884(l_64300); t143884.next();) { const Value t143885 = listOf(t143884.now()); Value a2_64314 = element(t143885, 0.0); Value b_64315 = element(t143885, 1.0);
{
(void)({ const Value t143887 = ({ const Value t143886[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_64297, NM(189), SITE(95948))}; call(css11_64296, undefined, t143886, uint32_t(2)); }); set(c2_64295, NM(49), t143887, SITE(95949)); t143887; });
(void)({ const Value t143888 = c2_64295; ({ const Value t143889[] = {Value((num(({ const Value t143890 = P14_64299; ({ const Value t143891[] = {a2_64314}; invoke(t143890, NM(90), SITE(95950), t143891, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t143892 = P14_64299; ({ const Value t143893[] = {b_64315}; invoke(t143892, NM(207), SITE(95951), t143893, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t143888, NM(243), SITE(95952), t143889, uint32_t(4)); }); });
}
}
return undefined;
}
// buffaloking 71343
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_64541 = c[0]; Value q2_64542 = c[1]; Value T4_64543 = c[2]; 
(void)({ const Value t144534 = K_64541; ({ const Value t144535[] = {TX(1096), get(q2_64542, NM(64), SITE(96382)), get(q2_64542, NM(88), SITE(96383)), made(SHAPE(1681), {Value(1.0), Value(0.1), TX(7581), get(K_64541, NM(105), SITE(96384)), TX(7582)})}; invoke(t144534, NM(926), SITE(96385), t144535, uint32_t(4)); }); });
Value P14_64544 = ({ const Value t144536[] = {K_64541, get(T4_64543, NM(0), SITE(96386)), get(T4_64543, NM(33), SITE(96387)), get(T4_64543, NM(200), SITE(96388)), get(T4_64543, NM(205), SITE(96389))}; call(G.pen5_2078, undefined, t144536, uint32_t(5)); });
(void)({ const Value t144537 = P14_64544; ({ const Value t144538[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t144539 = T4_64543; ({ const Value t144540[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t144539, NM(143), SITE(96390), t144540, uint32_t(1)); }); })}; invoke(t144537, NM(461), SITE(96391), t144538, uint32_t(2)); }); });
(void)({ const Value t144541 = P14_64544; ({ const Value t144542[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t144543 = T4_64543; ({ const Value t144544[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t144543, NM(143), SITE(96392), t144544, uint32_t(1)); }); })}; invoke(t144541, NM(461), SITE(96393), t144542, uint32_t(3)); }); });
{ double e_64545 = 0.0;
for (; (e_64545 < 5.0); (e_64545 = (e_64545 + 1.0))) {
(void)({ const Value t144546 = K_64541; ({ const Value t144547[] = {({ Value t144549 = get(q2_64542, NM(64), SITE(96394)); add(t144549, ({ Value t144548 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t144548, e_64545); })); }), Value((num(get(q2_64542, NM(88), SITE(96395))) - 0.5)), ({ Obj* t144550 = object(5); copyInto(t144550, ({ const Value t144551 = K_64541; ({ const Value t144552[] = {({ Value t144553 = get(q2_64542, NM(92), SITE(96396)); add(t144553, Value(e_64545)); })}; invoke(t144551, NM(330), SITE(96397), t144552, uint32_t(1)); }); })); t144550->put(NM(96), Value(((e_64545 < 2.0) ? 1.0 : (-1.0)))); t144550->put(NM(95), ((e_64545 == 3.0) ? TX(51) : TX(949))); t144550->put(NM(10), ((e_64545 == 3.0) ? TX(614) : ({ 0.0; undefined; }))); t144550->put(NM(117), Value(((e_64545 == 4.0) ? 0.66 : 1.0))); Value{t144550}; })}; invoke(t144546, NM(107), SITE(96398), t144547, uint32_t(3)); }); });
} }
return undefined;
}
// roof4 72909
Value f10606(double a2_65111, double w_65112, double y_65113, double h4_65114, Value P14_65101, Value green4_65104, Value T4_65100) { 
(void)({ const Value t146144 = P14_65101; ({ const Value t146145[] = {listed({listed({Value((a2_65111 - w_65112)), Value((y_65113 + 0.5))}), listed({Value((a2_65111 - (w_65112 * 0.9))), Value(y_65113), Value((a2_65111 - (w_65112 * 0.74))), Value((y_65113 + h4_65114))}), listed({Value((a2_65111 + (w_65112 * 0.74))), Value((y_65113 + h4_65114))}), listed({Value((a2_65111 + (w_65112 * 0.9))), Value(y_65113), Value((a2_65111 + w_65112)), Value((y_65113 + 0.5))}), listed({Value((a2_65111 + (w_65112 * 0.88))), Value((y_65113 - 0.3))}), listed({Value((a2_65111 - (w_65112 * 0.88))), Value((y_65113 - 0.3))})}), green4_65104}; invoke(t146144, NM(461), SITE(97463), t146145, uint32_t(2)); }); });
for (Walk t146146(listed({Value((-1.0)), Value(1.0)})); t146146.next();) { Value d_65115 = t146146.now();
(void)({ const Value t146147 = P14_65101; ({ const Value t146148[] = {listed({listed({Value((a2_65111 + ((num(d_65115) * w_65112) * 0.7))), Value((y_65113 + h4_65114))}), listed({Value((a2_65111 + ((num(d_65115) * w_65112) * 0.5))), Value(((y_65113 + h4_65114) + 1.2)), Value((a2_65111 + ((num(d_65115) * w_65112) * 0.3))), Value(((y_65113 + h4_65114) + 0.5))}), listed({Value((a2_65111 + ((num(d_65115) * w_65112) * 0.16))), Value((y_65113 + h4_65114)), Value((a2_65111 + ((num(d_65115) * w_65112) * 0.1))), Value(((y_65113 + h4_65114) + 0.7))})}), null, ({ const Value t146149 = T4_65100; ({ const Value t146150[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t146149, NM(206), SITE(97464), t146150, uint32_t(1)); }); })}; invoke(t146147, NM(461), SITE(97465), t146148, uint32_t(3)); }); });
}
(void)({ const Value t146151 = P14_65101; ({ const Value t146152[] = {Value(a2_65111), Value(((y_65113 + h4_65114) + 0.7)), Value(0.32), ({ const Value t146153 = T4_65100; ({ const Value t146154[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t146153, NM(206), SITE(97466), t146154, uint32_t(1)); }); })}; invoke(t146151, NM(215), SITE(97467), t146152, uint32_t(4)); }); });
return undefined;
}
// H6 72956
Value f10611(Value X_65144, Value K_65137, Value i_65138) { 
return ({ const Value t146253 = get(K_65137, NM(63), SITE(97522)); ({ const Value t146254[] = {X_65144, get(i_65138, NM(88), SITE(97523))}; invoke(t146253, NM(6), SITE(97524), t146254, uint32_t(2)); }); });
}
Value w10611(const Call& c) { (void)c; const Value K_65137 = c.fn->held_()[0]; const Value i_65138 = c.fn->held_()[1]; return Value(f10611(c[0], K_65137, i_65138)); }
// tentsouk 74601
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_66122 = c[0]; Value i_66123 = c[1]; Value T4_66124 = c[2]; 
const Value t148974 = T4_66124; needObject(t148974); Value r_66125 = get(t148974, NM(108), SITE(99110)); Value P14_66126 = ({ const Value t148975[] = {K_66122, T4_66124}; call(G.P02_2186, undefined, t148975, uint32_t(2)); });
{ double y_66127 = 1.0;
for (; (y_66127 >= 0.0); (y_66127 = (y_66127 - 1.0))) {
{ double e_66128 = 0.0;
for (; (e_66128 < 8.0); (e_66128 = (e_66128 + 1.0))) {
{
double a2_66129 = ({ double t148978 = ((-30.0) + (e_66128 * 7.6)); (t148978 + (y_66127 * 3.0)); }); double b_66130 = (y_66127 * 1.4); Value q2_66131 = ({ Value t148981 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t148981, Jmod(num(({ double t148980 = ({ double t148979 = (e_66128 * 3.0); (t148979 + y_66127); }); add(Value(t148980), get(i_66123, NM(86), SITE(99111))); })), 4.0)); });
(void)({ const Value t148982 = P14_66126; ({ const Value t148983[] = {listed({listed({Value(a2_66129), Value((b_66130 + 1.6))}), listed({Value((a2_66129 + 1.4)), Value((b_66130 + 2.0)), Value((a2_66129 + 2.8)), Value((b_66130 + 3.2))}), listed({Value((a2_66129 + 4.2)), Value((b_66130 + 2.0)), Value((a2_66129 + 5.6)), Value((b_66130 + 1.6))})}), ({ const Value t148984 = T4_66124; ({ const Value t148985[] = {q2_66131}; invoke(t148984, NM(206), SITE(99112), t148985, uint32_t(1)); }); })}; invoke(t148982, NM(461), SITE(99113), t148983, uint32_t(2)); }); });
(void)({ const Value t148986 = P14_66126; ({ const Value t148987[] = {listed({listed({listed({Value(a2_66129), Value((b_66130 + 1.6))}), listed({Value((a2_66129 - 0.5)), Value(b_66130)})}), listed({listed({Value((a2_66129 + 5.6)), Value((b_66130 + 1.6))}), listed({Value((a2_66129 + 6.1)), Value(b_66130)})}), listed({listed({Value((a2_66129 + 2.8)), Value(b_66130)}), listed({Value((a2_66129 + 2.8)), Value((b_66130 + 3.0))})})}), ({ const Value t148988 = T4_66124; ({ const Value t148989[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t148988, NM(206), SITE(99114), t148989, uint32_t(1)); }); }), Value(0.9)}; invoke(t148986, NM(213), SITE(99115), t148987, uint32_t(3)); }); });
if (!truthy(y_66127)) {
{ double k_66132 = 0.0;
for (; (k_66132 < 6.0); (k_66132 = (k_66132 + 1.0))) {
(void)({ const Value t148991 = P14_66126; ({ const Value t148992[] = {Value(((a2_66129 + 0.6) + (k_66132 * 0.8))), Value(0.26), Value(0.3), ({ const Value t148993 = T4_66124; ({ const Value t148994[] = {({ Value t148996 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t148996, Jmod(({ double t148995 = e_66128; (t148995 + double(i32(k_66132) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t148993, NM(206), SITE(99116), t148994, uint32_t(1)); }); }), Value(less(get(T4_66124, NM(200), SITE(99117)), Value(3.0), 1))}; invoke(t148991, NM(215), SITE(99118), t148992, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t148997[] = {K_66122, ({ const Value t148998[] = {K_66122, get(i_66123, NM(86), SITE(99119))}; call(G.day10_1981, undefined, t148998, uint32_t(2)); }), Value(function(w10739, "", 0, {K_66122, i_66123}, 2))}; call(G.show_1983, undefined, t148997, uint32_t(3)); });
(void)({ r_66125; undefined; });
return undefined;
}
// citygate 74617
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_66134 = c[0]; Value i_66135 = c[1]; Value T4_66136 = c[2]; 
Value P14_66137 = ({ const Value t149014[] = {K_66134, i_66135, T4_66136}; call(G.PT2_2187, undefined, t149014, uint32_t(3)); }); Value q2_66138 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_66139 = ({ const Value t149015 = T4_66136; ({ const Value t149016[] = {q2_66138}; invoke(t149015, NM(206), SITE(99134), t149016, uint32_t(1)); }); }); Value pale2_66140 = ({ const Value t149017 = T4_66136; ({ const Value t149018[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t149017, NM(206), SITE(99135), t149018, uint32_t(1)); }); });
(void)({ const Value t149019 = P14_66137; ({ const Value t149020[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_66139}; invoke(t149019, NM(212), SITE(99136), t149020, uint32_t(5)); }); });
(void)({ const Value t149021 = P14_66137; ({ const Value t149022[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_66139}; invoke(t149021, NM(212), SITE(99137), t149022, uint32_t(5)); }); });

(void)f10741((-16.0), (-7.0), 7.0, P14_66137, col_66139);
(void)f10741(7.0, 16.0, 7.0, P14_66137, col_66139);
(void)f10741((-7.0), 7.0, 10.4, P14_66137, col_66139);
{ double e_66146 = 0.0;
for (; (e_66146 < 3.0); (e_66146 = (e_66146 + 1.0))) {
(void)({ const Value t149024 = P14_66137; ({ const Value t149025[] = {listed({listed({Value(((-3.4) - (e_66146 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_66146 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_66146 * 0.7))), Value((7.0 + (e_66146 * 0.6))), Value(0.0), Value((7.6 + (e_66146 * 0.6)))}), listed({Value((4.7 + (e_66146 * 0.7))), Value((7.0 + (e_66146 * 0.6))), Value((3.4 + (e_66146 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_66146 * 0.7))), Value(0.0)})}), (truthy(e_66146) ? null : ({ const Value t149026 = K_66134; ({ const Value t149027[] = {({ const Value t149028 = K_66134; ({ const Value t149029[] = {({ const Value t149030 = get(K_66134, NM(154), SITE(99138)); ({ const Value t149031[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t149030, NM(237), SITE(99139), t149031, uint32_t(1)); }); }), G.OIL_2185, Value((0.4 * num(get(get(K_66134, NM(154), SITE(99140)), NM(189), SITE(99141)))))}; invoke(t149028, NM(199), SITE(99142), t149029, uint32_t(3)); }); })}; invoke(t149026, NM(198), SITE(99143), t149027, uint32_t(1)); }); })), pale2_66140}; invoke(t149024, NM(461), SITE(99144), t149025, uint32_t(3)); }); });
} }
(void)({ const Value t149032 = P14_66137; ({ const Value t149033[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_66140, Value(1.0)}; invoke(t149032, NM(213), SITE(99145), t149033, uint32_t(3)); }); });
for (Walk t149034(listed({Value((-12.0)), Value(12.0)})); t149034.next();) { Value a2_66147 = t149034.now();
(void)({ Value t149037 = add(get(i_66135, NM(64), SITE(99146)), a2_66147); double t149038 = (num(get(i_66135, NM(88), SITE(99147))) - 0.4); double t149039 = double(i32(num(a2_66147)) & i32(7.0)); Value t149040 = get(T4_66136, NM(206), SITE(99148)); Value t149041 = ({ 0.0; undefined; }); f2526(K_66134, TX(7622), t149037, Value(t149038), Value(8.0), Value(t149039), t149040, t149041, ({ const Value t149035 = P14_66137; ({ const Value t149036[] = {Value(0.0)}; invoke(t149035, NM(207), SITE(99149), t149036, uint32_t(1)); }); })); });
}
if (less(get(get(K_66134, NM(154), SITE(99150)), NM(189), SITE(99151)), Value(0.01), 1)) {
(void)({ const Value t149042[] = {K_66134, P14_66137, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2185, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t149042, uint32_t(6)); });
}
return undefined;
}
// function 74848
Value w10762(const Call& c) { (void)c;     Value __66310 = c[0]; Value e_66311 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_66311) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_66311) * 3.44))), Value(14.6)})});
}
// night4 75231
Value w10809(const Call& c) { (void)c;     Value e_66593 = c[0]; 
return Value(less(get(e_66593, NM(189), SITE(100013)), Value(0.75), 1));
}
// species 75604
Value w10841(const Call& c) { (void)c;     Value r_66713 = c[0]; 
return (less(r_66713, Value(0.22), 0) ? listed({TX(7647), Value(2.4), Value(4.4)}) : (less(r_66713, Value(0.4), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66713, Value(0.56), 0) ? listed({TX(7517), Value(9.0), Value(17.0)}) : (less(r_66713, Value(0.7), 0) ? listed({TX(7485), Value(1.4), Value(2.3)}) : (less(r_66713, Value(0.8), 0) ? listed({TX(63), Value(4.0), Value(7.0)}) : (less(r_66713, Value(0.88), 0) ? listed({TX(7507), Value(1.4), Value(3.0)}) : listed({TX(7642), Value(1.8), Value(3.6)})))))));
}
// species 77390
Value w10971(const Call& c) { (void)c;     Value r_67099 = c[0]; 
return (less(r_67099, Value(0.74), 0) ? listed({TX(7034), Value(7.0), Value(14.0)}) : (less(r_67099, Value(0.86), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(5.0), Value(9.0)})));
}
// ground 77464
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value d_67102 = c[0]; 
return ({ const Value t151407[] = {d_67102}; call(G.rice_2085, undefined, t151407, uint32_t(1)); });
}
// species 77613
Value w10978(const Call& c) { (void)c;     Value r_67106 = c[0]; 
return (less(r_67106, Value(0.4), 0) ? listed({TX(93), Value(8.0), Value(15.0)}) : (less(r_67106, Value(0.6), 0) ? listed({TX(7676), Value(2.4), Value(4.6)}) : (less(r_67106, Value(0.8), 0) ? listed({TX(7673), Value(6.0), Value(11.0)}) : listed({TX(1026), Value(2.4), Value(4.0)}))));
}
// evac 79697
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value K_68198 = c[0]; Value q2_68199 = c[1]; Value T4_68200 = c[2]; 
Value P14_68201 = ({ const Value t154611[] = {K_68198, T4_68200}; call(G.small5_2316, undefined, t154611, uint32_t(2)); }); const Value t154612 = K_68198; needObject(t154612); Value c2_68202 = get(t154612, NM(110), SITE(102454));
(void)({ const Value t154613 = P14_68201; ({ const Value t154614[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t154615 = T4_68200; ({ const Value t154616[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t154615, NM(143), SITE(102455), t154616, uint32_t(1)); }); }), Value(1.7)}; invoke(t154613, NM(213), SITE(102456), t154614, uint32_t(3)); }); });
(void)({ const Value t154617 = P14_68201; ({ const Value t154618[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t154619 = T4_68200; ({ const Value t154620[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t154619, NM(143), SITE(102457), t154620, uint32_t(1)); }); })}; invoke(t154617, NM(212), SITE(102458), t154618, uint32_t(5)); }); });
(void)({ const Value t154621 = c2_68202; invoke(t154621, NM(141), SITE(102459), nullptr, uint32_t(0)); });
(void)({ const Value t154622 = c2_68202; ({ const Value t154623[] = {({ const Value t154624 = P14_68201; ({ const Value t154625[] = {Value(0.0)}; invoke(t154624, NM(90), SITE(102460), t154625, uint32_t(1)); }); }), ({ const Value t154626 = P14_68201; ({ const Value t154627[] = {Value(2.75)}; invoke(t154626, NM(207), SITE(102461), t154627, uint32_t(1)); }); }), Value((0.34 * num(get(P14_68201, NM(200), SITE(102462))))), Value(0.0), Value(G.TAU41_2303)}; invoke(t154622, NM(158), SITE(102463), t154623, uint32_t(5)); }); });
(void)({ const Value t154630 = ({ const Value t154628 = K_68198; ({ const Value t154629[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154628, NM(198), SITE(102464), t154629, uint32_t(2)); }); }); set(c2_68202, NM(140), t154630, SITE(102465)); t154630; });
(void)({ const double t154631 = Jmax(1.0, (0.09 * num(get(P14_68201, NM(200), SITE(102466))))); set(c2_68202, NM(144), Value(t154631), SITE(102467)); t154631; });
(void)({ const Value t154632 = c2_68202; invoke(t154632, NM(145), SITE(102468), nullptr, uint32_t(0)); });
(void)({ const double t154633 = 0.9; set(c2_68202, NM(144), Value(t154633), SITE(102469)); t154633; });
(void)({ const Value t154634 = P14_68201; ({ const Value t154635[] = {TX(7826), Value(0.0), Value(2.1), Value(0.2), ({ const Value t154636 = K_68198; ({ const Value t154637[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154636, NM(198), SITE(102470), t154637, uint32_t(2)); }); })}; invoke(t154634, NM(60), SITE(102471), t154635, uint32_t(5)); }); });
(void)({ const Value t154638 = P14_68201; ({ const Value t154639[] = {TX(7827), Value(0.0), Value(1.84), Value(0.22), ({ const Value t154640 = K_68198; ({ const Value t154641[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154640, NM(198), SITE(102472), t154641, uint32_t(2)); }); })}; invoke(t154638, NM(60), SITE(102473), t154639, uint32_t(5)); }); });
return undefined;
}
// function 81160
Value w11237(const Call& c) { (void)c;     Value x_68760 = c[0]; 
return listed({x_68760, Value(3.6)});
}
// oysterdock 81408
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68907 = c[0]; Value i_68908 = c[1]; Value T4_68909 = c[2]; 
Value F6_68910 = ({ const Value t156643[] = {K_68907, i_68908, T4_68909}; call(G.float_2317, undefined, t156643, uint32_t(3)); }); Value P14_68911 = ({ const Value t156644[] = {K_68907, ({ const Value t156645 = F6_68910; ({ const Value t156646[] = {Value(0.0)}; invoke(t156645, NM(90), SITE(103644), t156646, uint32_t(1)); }); }), ({ const Value t156647 = F6_68910; ({ const Value t156648[] = {Value(1.2)}; invoke(t156647, NM(207), SITE(103645), t156648, uint32_t(1)); }); }), get(F6_68910, NM(200), SITE(103646)), get(T4_68909, NM(204), SITE(103647))}; call(G.pen5_2078, undefined, t156644, uint32_t(5)); }); const Value t156649 = T4_68909; needObject(t156649); Value mat5_68912 = get(t156649, NM(206), SITE(103648)); Value r_68913 = get(t156649, NM(108), SITE(103649)); Value wood4_68914 = ({ const Value t156650[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_68912, undefined, t156650, uint32_t(1)); }); Value Q_68915 = ({ const Value t156651[] = {K_68907, i_68908, T4_68909, add(get(i_68908, NM(88), SITE(103650)), Value(6.0))}; call(G.float_2317, undefined, t156651, uint32_t(4)); });
(void)({ const Value t156652 = P14_68911; ({ const Value t156653[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_68914}; invoke(t156652, NM(212), SITE(103651), t156653, uint32_t(5)); }); });
(void)({ const Value t156654 = P14_68911; ({ const Value t156655[] = {({ const Value t156656[] = {P14_68911, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2419, undefined, t156656, uint32_t(6)); }), wood4_68914, Value(Jmax(1.3, (0.24 * num(get(P14_68911, NM(200), SITE(103652))))))}; invoke(t156654, NM(213), SITE(103653), t156655, uint32_t(3)); }); });
(void)({ const Value t156657[] = {K_68907, P14_68911, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t156658[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_68912, undefined, t156658, uint32_t(1)); }), ({ const Value t156659[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_68912, undefined, t156659, uint32_t(1)); }), Value(double(i32(num(get(i_68908, NM(86), SITE(103654)))) & i32(1023.0))), made(SHAPE(1729), {Value(3.0), Value(2.0)})}; call(G.cabin_2418, undefined, t156657, uint32_t(10)); });
(void)({ const Value t156660 = P14_68911; ({ const Value t156661[] = {({ Value t156662 = listed({TX(7870), TX(7871), TX(7872)}); element(t156662, Jmod(num(get(i_68908, NM(86), SITE(103655))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t156663[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_68912, undefined, t156663, uint32_t(1)); })}; invoke(t156660, NM(60), SITE(103656), t156661, uint32_t(5)); }); });
(void)({ const Value t156664 = P14_68911; ({ const Value t156665[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t156666[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_68912, undefined, t156666, uint32_t(1)); })}; invoke(t156664, NM(211), SITE(103657), t156665, uint32_t(2)); }); });
{ double e_68916 = 0.0;
for (; (e_68916 < 14.0); (e_68916 = (e_68916 + 1.0))) {
(void)({ const Value t156668 = P14_68911; ({ const Value t156669[] = {Value(((-2.6) + (7.0 * num(({ const Value t156670[] = {Value(e_68916)}; call(r_68913, undefined, t156670, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t156671[] = {Value((e_68916 + 20.0))}; call(r_68913, undefined, t156671, uint32_t(1)); }))))), Value(0.2), ({ const Value t156672[] = {(truthy(double(i32(e_68916) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_68912, undefined, t156672, uint32_t(1)); }), Value(false)}; invoke(t156668, NM(215), SITE(103658), t156669, uint32_t(5)); }); });
} }
{ double e_68917 = 0.0;
for (; (e_68917 < 3.0); (e_68917 = (e_68917 + 1.0))) {
{
double x_68918 = (10.0 + (e_68917 * 9.0)); double b_68919 = (0.06 * std::sin(num(({ Value t156674 = get(K_68907, NM(105), SITE(103659)); add(t156674, Value((e_68917 * 2.0))); })))); Value B12_68920 = ({ const Value t156675[] = {K_68907, ({ const Value t156676 = Q_68915; ({ const Value t156677[] = {Value(0.0)}; invoke(t156676, NM(90), SITE(103660), t156677, uint32_t(1)); }); }), ({ const Value t156678 = Q_68915; ({ const Value t156679[] = {Value(b_68919)}; invoke(t156678, NM(207), SITE(103661), t156679, uint32_t(1)); }); }), get(Q_68915, NM(200), SITE(103662)), get(Q_68915, NM(205), SITE(103663))}; call(G.pen5_2078, undefined, t156675, uint32_t(5)); });
(void)({ const Value t156680[] = {K_68907, B12_68920, Value(x_68918), Value(6.6), ({ const Value t156681[] = {(truthy(double(i32(e_68917) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_68912, undefined, t156681, uint32_t(1)); }), made(SHAPE(485), {Value(0.6)})}; call(G.boat2_2302, undefined, t156680, uint32_t(6)); });
(void)({ const Value t156682 = B12_68920; ({ const Value t156683[] = {Value((x_68918 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t156684[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_68912, undefined, t156684, uint32_t(1)); })}; invoke(t156682, NM(212), SITE(103664), t156683, uint32_t(5)); }); });
if (truthy(({ const bool t156686 = !(e_68917 == 1.0); !t156686 ? Value(t156686) : ({ const Value t156685[] = {K_68907}; call(G.day13_2384, undefined, t156685, uint32_t(1)); }); }))) {
{
(void)({ const Value t156687[] = {K_68907, B12_68920, Value((x_68918 - 1.6)), Value(0.7), ({ const Value t156688[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_68912, undefined, t156688, uint32_t(1)); }), ({ const Value t156689[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_68912, undefined, t156689, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156687, uint32_t(7)); });
double s2_68921 = (0.4 * std::sin(({ double t156690 = (num(get(K_68907, NM(105), SITE(103665))) * 1.4); (t156690 + e_68917); })));
(void)({ const Value t156691 = B12_68920; ({ const Value t156692[] = {listed({listed({listed({Value((x_68918 - 1.5)), Value(1.6)}), listed({Value((x_68918 - 4.6)), Value(((-0.3) + (s2_68921 * 0.2)))})}), listed({listed({Value((x_68918 - 1.7)), Value((3.6 + s2_68921))}), listed({Value((x_68918 - 3.9)), Value((-0.3))})})}), ({ const Value t156693[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_68912, undefined, t156693, uint32_t(1)); }), Value(1.2)}; invoke(t156691, NM(213), SITE(103666), t156692, uint32_t(3)); }); });
}
} else {
(void)({ const Value t156694 = B12_68920; ({ const Value t156695[] = {listed({listed({listed({Value((x_68918 - 3.0)), Value(1.0)}), listed({Value((x_68918 + 1.0)), Value(3.4)})})}), ({ const Value t156696[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_68912, undefined, t156696, uint32_t(1)); }), Value(1.2)}; invoke(t156694, NM(213), SITE(103667), t156695, uint32_t(3)); }); });
}
}
} }
for (Walk t156697(listed({Value(7.0), Value(13.0)})); t156697.next();) { Value a2_68922 = t156697.now();
(void)({ const Value t156698 = K_68907; ({ const Value t156699[] = {TX(792), add(get(i_68908, NM(64), SITE(103668)), a2_68922), get(i_68908, NM(88), SITE(103669)), made(SHAPE(1715), {({ const Value t156700 = P14_68911; ({ const Value t156701[] = {Value(1.05)}; invoke(t156700, NM(207), SITE(103670), t156701, uint32_t(1)); }); }), Value(1.0), TX(7821)})}; invoke(t156698, NM(926), SITE(103671), t156699, uint32_t(4)); }); });
}
(void)({ const Value t156702[] = {K_68907, P14_68911, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156702, uint32_t(6)); });
return undefined;
}
// function 82323
Value w11353(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69585 = c.fn->held_()[0]; const double dir_69587 = num(c.fn->held_()[1]); const Value u_69588 = c.fn->held_()[2]; const Value K_69584 = c.fn->held_()[3]; const Value T4_69586 = c.fn->held_()[4];   
{ double e_69590 = 0.0;
for (; (e_69590 < 5.0); (e_69590 = (e_69590 + 1.0))) {
{
Value X_69591 = ({ Value t158841 = get(q2_69585, NM(64), SITE(104835)); add(t158841, Value((dir_69587 * (num(u_69588) - (e_69590 * 1.5))))); }); const Value t158843 = listOf(({ const Value t158842[] = {K_69584, X_69591, get(q2_69585, NM(88), SITE(104836))}; call(G.foot4_2120, undefined, t158842, uint32_t(3)); })); Value x_69592 = element(t158843, 0.0); Value y_69593 = element(t158843, 1.0); Value m3_69594 = element(t158843, 2.0); Value P14_69595 = ({ const Value t158844[] = {K_69584, x_69592, y_69593, m3_69594, get(T4_69586, NM(205), SITE(104837)), Value(dir_69587)}; call(G.pen5_2078, undefined, t158844, uint32_t(6)); }); Value f3_69596 = get(T4_69586, NM(143), SITE(104838));
(void)({ const Value t158845 = K_69584; ({ const Value t158846[] = {X_69591, get(q2_69585, NM(88), SITE(104839)), ({ Obj* t158847 = object(5); copyInto(t158847, ({ const Value t158848 = K_69584; ({ const Value t158849[] = {({ Value t158850 = get(q2_69585, NM(92), SITE(104840)); add(t158850, Value(e_69590)); })}; invoke(t158848, NM(330), SITE(104841), t158849, uint32_t(1)); }); })); t158847->put(NM(112), TX(7890)); t158847->put(NM(113), TX(420)); t158847->put(NM(96), Value(dir_69587)); t158847->put(NM(93), Value((num(u_69588) * 4.0))); Value{t158847}; })}; invoke(t158845, NM(107), SITE(104842), t158846, uint32_t(3)); }); });
(void)({ const Value t158851 = P14_69595; ({ const Value t158852[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t158853[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_69596, undefined, t158853, uint32_t(1)); })}; invoke(t158851, NM(211), SITE(104843), t158852, uint32_t(2)); }); });
(void)({ const Value t158854 = P14_69595; ({ const Value t158855[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t158856[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_69596, undefined, t158856, uint32_t(1)); }), Value(false)}; invoke(t158854, NM(212), SITE(104844), t158855, uint32_t(6)); }); });
if (truthy(e_69590)) {
(void)({ const Value t158857 = P14_69595; ({ const Value t158858[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t158859[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_69596, undefined, t158859, uint32_t(1)); }), Value(1.4)}; invoke(t158857, NM(213), SITE(104845), t158858, uint32_t(3)); }); });
} else {
{
(void)({ const Value t158860 = P14_69595; ({ const Value t158861[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t158862[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_69596, undefined, t158862, uint32_t(1)); })}; invoke(t158860, NM(212), SITE(104846), t158861, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// kept 84282
Value w11524(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2530, NM(160), SITE(105549)), G.sum_2531});
}
// dpr 84283
Value w11525(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159908[] = {({ const Value t159909 = get(global(NM(1092), SITE(105550)), NM(1093), SITE(105551)); truthy(t159909) ? t159909 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t159908, uint32_t(3)); });
}
// chess 84909
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70584 = c[0]; 
(void)({ const Value t160741 = B12_70584; ({ const Value t160742[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2526, 2.0)}; invoke(t160741, NM(212), SITE(105876), t160742, uint32_t(5)); }); });
(void)({ const Value t160743 = B12_70584; ({ const Value t160744[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2526, 1.0)}; invoke(t160743, NM(212), SITE(105877), t160744, uint32_t(5)); }); });
{ double i_70585 = 0.0;
for (; (i_70585 < 6.0); (i_70585 = (i_70585 + 1.0))) {
(void)({ const Value t160746 = B12_70584; ({ const Value t160747[] = {Value(((-0.38) + (i_70585 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_70585, 3.0)))), ((i_70585 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t160746, NM(212), SITE(105878), t160747, uint32_t(6)); }); });
} }
for (Walk t160748(listed({Value((-1.0)), Value(1.0)})); t160748.next();) { Value s2_70586 = t160748.now();
(void)({ const Value t160749 = B12_70584; ({ const Value t160750[] = {Value(((num(s2_70586) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2526, 1.0)}; invoke(t160749, NM(212), SITE(105879), t160750, uint32_t(5)); }); });
}
return undefined;
}
// ground 87122
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70979 = c.fn->held_()[0]; const Value s2_70985 = c.fn->held_()[1]; const Value q2_70980 = c.fn->held_()[2]; const Value sum5_70984 = c.fn->held_()[3];  Value X_70999 = c[0]; 
return Value((num(({ const Value t161651 = w_70979; ({ const Value t161652[] = {({ const Value t161653[] = {Value(f11719(X_70999, sum5_70984)), get(q2_70980, NM(64), SITE(106512)), get(q2_70980, NM(65), SITE(106513))}; call(G.clamp_25, undefined, t161653, uint32_t(3)); })}; invoke(t161651, NM(344), SITE(106514), t161652, uint32_t(1)); }); })) - 0.35));
}
// seen 87611
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_71040 = c[0]; 
return ({ const Value t161718 = ({ const Value t161717[] = {get(K_71040, NM(101), SITE(106555)), Value((num(get(K_71040, NM(99), SITE(106556))) - 30.0)), add(get(K_71040, NM(100), SITE(106557)), Value(30.0))}; call(G.locksNear_2485, undefined, t161717, uint32_t(3)); }); ({ const Value t161719[] = {Value(function(w11745, "", 1, {K_71040}, 2))}; invoke(t161718, NM(4), SITE(106558), t161719, uint32_t(1)); }); });
}
// door 87722
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71101 = c[0]; 
(void)({ const Value t161864[] = {B12_71101, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161864, uint32_t(3)); });
(void)({ const Value t161865 = B12_71101; ({ const Value t161866[] = {({ const Value t161867 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t161868[] = {Value(function(w11756, "", 1, {}, 2))}; invoke(t161867, NM(41), SITE(106615), t161868, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t161865, NM(211), SITE(106616), t161866, uint32_t(3)); }); });
(void)({ const Value t161869 = B12_71101; ({ const Value t161870[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t161869, NM(212), SITE(106617), t161870, uint32_t(6)); }); });
(void)({ const Value t161871 = B12_71101; ({ const Value t161872[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t161871, NM(215), SITE(106618), t161872, uint32_t(5)); }); });
(void)({ const Value t161873 = B12_71101; ({ const Value t161874[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t161873, NM(215), SITE(106619), t161874, uint32_t(5)); }); });
(void)({ const Value t161875 = B12_71101; ({ const Value t161876[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t161875, NM(204), SITE(106620), t161876, uint32_t(3)); }); });
(void)({ const Value t161877 = B12_71101; ({ const Value t161878[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t161877, NM(204), SITE(106621), t161878, uint32_t(3)); }); });
for (Walk t161879(listed({Value(0.4), Value(1.2), Value(2.0)})); t161879.next();) { Value y_71103 = t161879.now();
(void)({ const Value t161880 = B12_71101; ({ const Value t161881[] = {Value((-1.36)), y_71103, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t161880, NM(212), SITE(106622), t161881, uint32_t(5)); }); });
}
(void)({ const Value t161882 = B12_71101; ({ const Value t161883[] = {TX(8035), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t161882, NM(60), SITE(106623), t161883, uint32_t(5)); }); });
(void)({ const Value t161884 = B12_71101; ({ const Value t161885[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t161884, NM(212), SITE(106624), t161885, uint32_t(6)); }); });
(void)({ const Value t161886 = B12_71101; ({ const Value t161887[] = {TX(2183), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t161886, NM(60), SITE(106625), t161887, uint32_t(5)); }); });
(void)({ const Value t161888 = B12_71101; ({ const Value t161889[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2644)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t161888, NM(204), SITE(106626), t161889, uint32_t(3)); }); });
(void)({ const Value t161890 = B12_71101; ({ const Value t161891[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2644)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t161890, NM(204), SITE(106627), t161891, uint32_t(3)); }); });
{ double y_71104 = 0.3;
for (; ({ double t161893 = y_71104; (t161893 < G.H3_2644); }); (void)(y_71104 = (y_71104 + 0.34))) {
(void)({ const Value t161894 = B12_71101; ({ const Value t161895[] = {listed({listed({Value(4.4), Value(y_71104)}), listed({Value(4.9), Value(y_71104)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t161894, NM(204), SITE(106628), t161895, uint32_t(3)); }); });
} }
(void)({ const Value t161896 = B12_71101; ({ const Value t161897[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t161896, NM(212), SITE(106629), t161897, uint32_t(6)); }); });
{ double e_71105 = 0.0;
for (; (e_71105 < 4.0); (e_71105 = (e_71105 + 1.0))) {
(void)({ const Value t161899 = B12_71101; ({ const Value t161900[] = {Value((-5.0)), Value((3.3 - (e_71105 * 0.42))), Value((2.2 - (0.4 * double(i32(e_71105) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t161899, NM(212), SITE(106630), t161900, uint32_t(6)); }); });
} }
(void)({ const Value t161901[] = {B12_71101, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2661, undefined, t161901, uint32_t(4)); });
(void)({ const Value t161902[] = {B12_71101, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161902, uint32_t(2)); });
return undefined;
}
// function 87724
Value w11756(const Call& c) { (void)c;     Value p_71102 = c[0]; 
return ({ const Value t161903 = p_71102; ({ const Value t161904[] = {Value(0.0), Value(4.0)}; invoke(t161903, NM(197), SITE(106631), t161904, uint32_t(2)); }); });
}
// glass 89014
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_71576 = c[0]; Value i_71577 = c[1]; Value B12_71578 = c[2]; Value T4_71579 = c[3]; Value P14_71580 = c[4]; Value mat5_71581 = c[5]; Value F6_71582 = c[6]; 
const Value t163354 = K_71576; needObject(t163354); Value c2_71583 = get(t163354, NM(110), SITE(107448)); Value L2_71584 = get(t163354, NM(154), SITE(107449)); Value H6_71585 = Value(function(w11834, "H6", 1, {}, 2)); double n3_71586 = 14.0;
for (Walk t163355(listed({Value((-11.9)), Value(11.9)})); t163355.next();) { Value a2_71590 = t163355.now();
{
double y_71591 = (f11834(Value((num(a2_71590) / 14.0))) - 0.1);
(void)({ const Value t163356 = P14_71580; ({ const Value t163357[] = {listed({listed({Value((num(a2_71590) - 0.2)), Value(0.0)}), listed({Value((num(a2_71590) - 0.16)), Value((y_71591 - 1.6))}), listed({Value((num(a2_71590) - 0.3)), Value((y_71591 - 0.5)), Value((num(a2_71590) - 1.9)), Value(y_71591)}), listed({add(a2_71590, Value(1.9)), Value(y_71591)}), listed({add(a2_71590, Value(0.3)), Value((y_71591 - 0.5)), add(a2_71590, Value(0.16)), Value((y_71591 - 1.6))}), listed({add(a2_71590, Value(0.2)), Value(0.0)})}), ({ const Value t163358[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_71581, undefined, t163358, uint32_t(1)); })}; invoke(t163356, NM(461), SITE(107450), t163357, uint32_t(2)); }); });
}
}
(void)({ const Value t163359 = c2_71583; invoke(t163359, NM(141), SITE(107451), nullptr, uint32_t(0)); });
{ double e_71592 = 0.0;
for (; (e_71592 <= n3_71586); (e_71592 = (e_71592 + 1.0))) {
(void)({ const Value t163361 = c2_71583; ({ const Value t163362[] = {({ const Value t163363 = B12_71578; ({ const Value t163364[] = {Value(((((e_71592 / n3_71586) * 2.0) - 1.0) * 14.0))}; invoke(t163363, NM(90), SITE(107452), t163364, uint32_t(1)); }); }), ({ const Value t163365 = B12_71578; ({ const Value t163366[] = {Value(f11834(Value((((e_71592 / n3_71586) * 2.0) - 1.0))))}; invoke(t163365, NM(207), SITE(107453), t163366, uint32_t(1)); }); })}; invoke(t163361, NM(147), SITE(107454), t163362, uint32_t(2)); }); });
} }
{ double e_71593 = n3_71586;
for (; (e_71593 >= 0.0); (e_71593 = (e_71593 - 1.0))) {
(void)({ const Value t163368 = c2_71583; ({ const Value t163369[] = {({ const Value t163370 = F6_71582; ({ const Value t163371[] = {Value(((((e_71593 / n3_71586) * 2.0) - 1.0) * 14.0))}; invoke(t163370, NM(90), SITE(107455), t163371, uint32_t(1)); }); }), ({ const Value t163372 = F6_71582; ({ const Value t163373[] = {Value(f11834(Value((((e_71593 / n3_71586) * 2.0) - 1.0))))}; invoke(t163372, NM(207), SITE(107456), t163373, uint32_t(1)); }); })}; invoke(t163368, NM(147), SITE(107457), t163369, uint32_t(2)); }); });
} }
(void)({ const Value t163374 = c2_71583; invoke(t163374, NM(146), SITE(107458), nullptr, uint32_t(0)); });
(void)({ const Value t163381 = ({ const Value t163375 = K_71576; ({ const Value t163376[] = {({ const Value t163377 = K_71576; ({ const Value t163378[] = {({ const Value t163379 = T4_71579; ({ const Value t163380[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t163379, NM(614), SITE(107459), t163380, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L2_71584, NM(189), SITE(107460)))))}; invoke(t163377, NM(199), SITE(107461), t163378, uint32_t(3)); }); }), Value(0.62)}; invoke(t163375, NM(198), SITE(107462), t163376, uint32_t(2)); }); }); set(c2_71583, NM(49), t163381, SITE(107463)); t163381; });
(void)({ const Value t163382 = c2_71583; invoke(t163382, NM(143), SITE(107464), nullptr, uint32_t(0)); });
(void)({ const Value t163384 = ({ const Value t163383[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_71581, undefined, t163383, uint32_t(1)); }); set(c2_71583, NM(140), t163384, SITE(107465)); t163384; });
(void)({ const double t163385 = Jmax(1.0, (0.1 * num(get(P14_71580, NM(200), SITE(107466))))); set(c2_71583, NM(144), Value(t163385), SITE(107467)); t163385; });
(void)({ const Value t163386 = c2_71583; invoke(t163386, NM(141), SITE(107468), nullptr, uint32_t(0)); });
{ double e_71594 = 0.0;
for (; (e_71594 <= n3_71586); (e_71594 = (e_71594 + 1.0))) {
{
double u_71595 = (((e_71594 / n3_71586) * 2.0) - 1.0);
(void)({ const Value t163388 = c2_71583; ({ const Value t163389[] = {({ const Value t163390 = B12_71578; ({ const Value t163391[] = {Value((u_71595 * 14.0))}; invoke(t163390, NM(90), SITE(107469), t163391, uint32_t(1)); }); }), ({ const Value t163392 = B12_71578; ({ const Value t163393[] = {Value(f11834(Value(u_71595)))}; invoke(t163392, NM(207), SITE(107470), t163393, uint32_t(1)); }); })}; invoke(t163388, NM(148), SITE(107471), t163389, uint32_t(2)); }); });
(void)({ const Value t163394 = c2_71583; ({ const Value t163395[] = {({ const Value t163396 = F6_71582; ({ const Value t163397[] = {Value((u_71595 * 14.0))}; invoke(t163396, NM(90), SITE(107472), t163397, uint32_t(1)); }); }), ({ const Value t163398 = F6_71582; ({ const Value t163399[] = {Value(f11834(Value(u_71595)))}; invoke(t163398, NM(207), SITE(107473), t163399, uint32_t(1)); }); })}; invoke(t163394, NM(147), SITE(107474), t163395, uint32_t(2)); }); });
}
} }
(void)({ const Value t163400 = c2_71583; invoke(t163400, NM(145), SITE(107475), nullptr, uint32_t(0)); });
Value top2_71587 = Value(array()); Value low9_71588 = Value(array());
{ double e_71596 = 0.0;
for (; (e_71596 <= n3_71586); (e_71596 = (e_71596 + 1.0))) {
{
double u_71597 = (((e_71596 / n3_71586) * 2.0) - 1.0);
(void)({ const Value t163402 = top2_71587; ({ const Value t163403[] = {listed({Value((u_71597 * 14.4)), Value((f11834(Value(u_71597)) + 0.5))})}; invoke(t163402, NM(5), SITE(107476), t163403, uint32_t(1)); }); });
(void)({ const Value t163404 = low9_71588; ({ const Value t163405[] = {listed({Value((u_71597 * 14.4)), Value((f11834(Value(u_71597)) - 0.06))})}; invoke(t163404, NM(954), SITE(107477), t163405, uint32_t(1)); }); });
}
} }
{ double e_71598 = 0.0;
for (; (e_71598 < n3_71586); (e_71598 = (e_71598 + 1.0))) {
{
double u_71599 = ((((e_71598 + 0.5) / n3_71586) * 2.0) - 1.0);
(void)({ const Value t163407[] = {K_71576, P14_71580, Value(((u_71599 * 14.4) - 1.0)), Value(((u_71599 * 14.4) + 1.0)), Value((f11834(Value(u_71599)) + 0.4)), Value(0.5), ({ double t163409 = e_71598; add(Value(t163409), ({ const Value t163408 = get(i_71577, NM(86), SITE(107478)); truthy(t163408) ? t163408 : Value(1.0); })); }), mat5_71581, Value(4.0)}; call(G.leaves_2706, undefined, t163407, uint32_t(9)); });
}
} }
(void)({ const Value t163410 = P14_71580; ({ const Value t163411[] = {({ Arr* t163412 = array(2); spread(t163412, top2_71587); spread(t163412, low9_71588); Value{t163412}; }), ({ const Value t163413[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_71581, undefined, t163413, uint32_t(1)); })}; invoke(t163410, NM(211), SITE(107479), t163411, uint32_t(2)); }); });
(void)({ const Value t163414[] = {K_71576, B12_71578, H6_71585, Value(14.0), G.WARM18_2692}; call(G.lampsUnder_2710, undefined, t163414, uint32_t(5)); });
return undefined;
}
// species 90385
Value w11937(const Call& c) { (void)c;     Value r_72145 = c[0]; 
return (less(r_72145, Value(0.8), 0) ? listed({TX(8060), Value(0.7), Value(3.4)}) : listed({TX(8061), Value(0.5), Value(1.6)}));
}
// fireworks 90522
Value w11957(const Call& c) { (void)c;     Value d_72186 = c[0]; 
return Value((less(d_72186, Value(200.0), 1) && less(d_72186, Value(244.0), 0)));
}
// towers 94739
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value t_73837 = c[0]; 
return Value(Jmin(1.0, ({ double t168431 = ({ double t168429 = ({ double t168427 = (0.05 + (0.8 * num(({ const Value t168425[] = {t_73837, Value(8.4), Value(0.9)}; call(G.bump_2962, undefined, t168425, uint32_t(3)); })))); (t168427 + (0.8 * num(({ const Value t168426[] = {t_73837, Value(12.4), Value(0.8)}; call(G.bump_2962, undefined, t168426, uint32_t(3)); })))); }); (t168429 + (0.9 * num(({ const Value t168428[] = {t_73837, Value(18.4), Value(1.3)}; call(G.bump_2962, undefined, t168428, uint32_t(3)); })))); }); (t168431 + (0.3 * num(({ const Value t168430[] = {t_73837, Value(15.0), Value(3.0)}; call(G.bump_2962, undefined, t168430, uint32_t(3)); })))); })));
}
// stonelantern 94861
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value K_73892 = c[0]; Value q2_73893 = c[1]; Value T4_73894 = c[2]; 
Value P14_73895 = ({ const Value t168659[] = {K_73892, T4_73894}; call(G.at7_2945, undefined, t168659, uint32_t(2)); }); double n3_73896 = (1.0 + double(i32((num(({ const Value t168660 = T4_73894; ({ const Value t168661[] = {Value(1.0)}; invoke(t168660, NM(108), SITE(110227), t168661, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t168662 = T4_73894; ({ const Value t168663[] = {get(T4_73894, NM(0), SITE(110228)), get(T4_73894, NM(33), SITE(110229)), Value(0.6)}; invoke(t168662, NM(289), SITE(110230), t168663, uint32_t(3)); }); });
{ double e_73897 = 0.0;
for (; (e_73897 < n3_73896); (e_73897 = (e_73897 + 1.0))) {
(void)({ const Value t168665[] = {K_73892, P14_73895, Value(((e_73897 - ((n3_73896 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t168666[] = {get(q2_73893, NM(92), SITE(110231)), Value(e_73897)}; call(G.hash_29, undefined, t168666, uint32_t(2)); })))))}; call(G.lantern_2900, undefined, t168665, uint32_t(4)); });
} }
return undefined;
}
// price 95916
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value K_74629 = c[0]; Value i_74630 = c[1]; Value B12_74631 = c[2]; Value T4_74632 = c[3]; Value x_74633 = c[4]; 
Value P14_74634 = ({ const Value t170828[] = {K_74629, ({ const Value t170829 = B12_74631; ({ const Value t170830[] = {x_74633}; invoke(t170829, NM(90), SITE(111477), t170830, uint32_t(1)); }); }), ({ const Value t170831 = B12_74631; ({ const Value t170832[] = {Value(0.0), x_74633}; invoke(t170831, NM(207), SITE(111478), t170832, uint32_t(2)); }); }), get(B12_74631, NM(200), SITE(111479)), get(T4_74632, NM(205), SITE(111480))}; call(G.pen6_2792, undefined, t170828, uint32_t(5)); }); Value n3_74636 = ({ const Value t170833 = get(i_74630, NM(457), SITE(111481)); truthy(t170833) ? t170833 : Value(1.7); });
(void)({ const Value t170834 = P14_74634; ({ const Value t170835[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f12341(listed({Value(170.0), Value(174.0), Value(176.0)}), K_74629, T4_74632), Value(Jmax(1.6, (0.16 * num(get(P14_74634, NM(200), SITE(111482))))))}; invoke(t170834, NM(213), SITE(111483), t170835, uint32_t(3)); }); });
(void)({ const Value t170836[] = {K_74629, P14_74634, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8221), get(T4_74632, NM(846), SITE(111484)), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t170836, uint32_t(9)); });
(void)({ const Value t170837 = listed({listed({TX(8228), n3_74636, element(G.HOSE_2972, 0.0)}), listed({TX(8229), add(n3_74636, Value(0.11)), element(G.HOSE_2972, 1.0)}), listed({TX(8230), Value((num(n3_74636) - 0.2)), element(G.HOSE_2972, 2.0)})}); ({ const Value t170838[] = {Value(function(w12343, "", 2, {P14_74634, K_74629, T4_74632}, 2))}; invoke(t170837, NM(12), SITE(111485), t170838, uint32_t(1)); }); });
return undefined;
}
// city3 96156
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value X_74697 = c[0]; Value z_74698 = c[1]; Value base9_74699 = c[2]; Value k_74700 = c[3]; Value sd_74701 = c[4]; 
return Value(({ double t170888 = (num(base9_74699) - 0.5); (t170888 + (less(z_74698, Value(9000.0), 1) ? (260.0 * num(({ const Value t170887[] = {sd_74701, add(k_74700, Value(100.0)), X_74697, Value((num(z_74698) * 0.3))}; call(G.ribs2_2995, undefined, t170887, uint32_t(4)); }))) : 0.0)); }));
}
// function 98169
Value w12501(const Call& c) { (void)c;      
return Value(0.0);
}
// flat 100080
Value w12614(const Call& c) { (void)c;   const Value L2_75946 = c.fn->held_()[0]; const Value a2_75949 = c.fn->held_()[1]; const Value sc_75945 = c.fn->held_()[2]; const Value out8_75948 = c.fn->held_()[3]; const Value at14_75947 = c.fn->held_()[4];  Value s0_75958 = c[0]; Value s1_75959 = c[1]; Value o0_75960 = c[2]; Value o1_75961 = c[3]; Value c2_75962 = c[4]; Value t173346 = c[5]; if (t173346.undef()) t173346 = Value(0.03); Value h4_75963 = t173346; Value t173347 = c[6]; if (t173347.undef()) t173347 = Value(3.0); Value k_75964 = t173347; Value t173348 = c[7]; if (t173348.undef()) t173348 = o0_75960; Value o2_75965 = t173348; Value t173349 = c[8]; if (t173349.undef()) t173349 = o1_75961; Value o3_75966 = t173349; 
return ({ const Value t173350 = L2_75946; ({ const Value t173351[] = {f12612(s0_75958, o0_75960, h4_75963, sc_75945, out8_75948, at14_75947), f12612(s0_75958, o1_75961, h4_75963, sc_75945, out8_75948, at14_75947), f12612(s1_75959, o3_75966, h4_75963, sc_75945, out8_75948, at14_75947), f12612(s1_75959, o2_75965, h4_75963, sc_75945, out8_75948, at14_75947), c2_75962, k_75964}; invoke(t173350, NM(1605), SITE(113073), t173351, uint32_t(6)); }); });
}
// kit 100549
Value w12658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76182 = c[0]; 
Box* k_76183 = box(null);
{ try {
(void)({ const Value t173769 = get(self, NM(103), SITE(113374)); ({ const Value t173770[] = {s2_76182, Value(function(w12659, "", 1, {Value(reinterpret_cast<uint64_t>(k_76183), 0)}, 2))}; invoke(t173769, NM(1728), SITE(113375), t173770, uint32_t(2)); }); });
}
 catch (Thrown& t173768) { (void)t173768; 
} }
return k_76183->v;
}
// function 100831
Value w12739(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_76471 = c.fn->held_()[0]; const Value i_76476 = c.fn->held_()[1]; const Value lats_76462 = c.fn->held_()[2]; const Value l_76460 = c.fn->held_()[3]; const Value h4_76444 = c.fn->held_()[4]; const Value s2_76475 = c.fn->held_()[5]; const Value side7_76470 = c.fn->held_()[6]; const Value base9_76458 = c.fn->held_()[7];  Value v_76477 = c[0]; Value j_76478 = c[1]; 
Value p_76479 = element(R3_76471, i_76476); double up6_76480 = (truthy(j_76478) ? std::fabs(({ double t174399 = ({ Value t174396 = element(p_76479, ({ Value t174395 = add(j_76478, Value(1.0)); Jmin(num(t174395), (num(lengthOf(lats_76462, SITE(113760))) - 1.0)); })); (num(t174396) - num(element(p_76479, (num(j_76478) - 1.0)))); }); (t174399 / ({ Value t174398 = element(lats_76462, ({ Value t174397 = add(j_76478, Value(1.0)); Jmin(num(t174397), (num(lengthOf(lats_76462, SITE(113761))) - 1.0)); })); (num(t174398) - num(element(lats_76462, (num(j_76478) - 1.0)))); })); })) : 0.1); double i0_76481 = Jmax(0.0, (num(i_76476) - 1.0)); double i1_76482 = ({ double t174400 = (num(lengthOf(l_76460, SITE(113762))) - 1.0); Jmin(t174400, num(add(i_76476, Value(1.0)))); }); double al_76483 = ({ double t174403 = ({ Value t174401 = element(element(R3_76471, i1_76482), j_76478); (num(t174401) - num(element(element(R3_76471, i0_76481), j_76478))); }); (t174403 / Jmax(0.5, ({ Value t174402 = element(l_76460, i1_76482); (num(t174402) - num(element(l_76460, i0_76481))); }))); }); Value sh3_76484 = ({ const Value t174404[] = {Value((({ double t174409 = (((0.96 - (0.2 * up6_76480)) - ((0.16 * al_76483) * ((al_76483 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t174405[] = {get(h4_76444, NM(86), SITE(113763)), Value(72.0), Value((({ double t174406 = (num(s2_76475) / 70.0); (t174406 + ((num(side7_76470) * num(v_76477)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t174405, uint32_t(3)); })))); (t174409 + (0.1 * num(({ const Value t174407[] = {get(h4_76444, NM(86), SITE(113764)), Value(74.0), Value((({ double t174408 = (num(s2_76475) / 19.0); (t174408 + ((num(side7_76470) * num(v_76477)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t174407, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t174404, uint32_t(3)); });
return ({ const Value t174410[] = {base9_76458, sh3_76484}; call(G.dim6_3191, undefined, t174410, uint32_t(2)); });
}
// Q 100995
Value f12769(Value A3_76702, Value B12_76703, Value col_76704, Value L2_76602, Value pt_76604, double h1_76695) { 
return ({ const Value t174604 = L2_76602; ({ const Value t174605[] = {({ const Value t174606[] = {element(A3_76702, 0.0), element(A3_76702, 1.0), element(A3_76702, 2.0)}; call(pt_76604, undefined, t174606, uint32_t(3)); }), ({ const Value t174607[] = {element(B12_76703, 0.0), element(B12_76703, 1.0), element(A3_76702, 2.0)}; call(pt_76604, undefined, t174607, uint32_t(3)); }), ({ const Value t174608[] = {element(B12_76703, 0.0), element(B12_76703, 1.0), Value(h1_76695)}; call(pt_76604, undefined, t174608, uint32_t(3)); }), ({ const Value t174609[] = {element(A3_76702, 0.0), element(A3_76702, 1.0), Value(h1_76695)}; call(pt_76604, undefined, t174609, uint32_t(3)); }), col_76704, Value(3.0)}; invoke(t174604, NM(1605), SITE(113839), t174605, uint32_t(6)); }); });
}
// front 101139
Value w12804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76904 = c[0]; Value i_76905 = c[1]; Value out8_76906 = c[2]; Value paint4_76907 = c[3]; 
Value Q_76908 = ({ const Value t174829[] = {get(get(self, NM(103), SITE(113979)), NM(30), SITE(113980)), get(i_76905, NM(529), SITE(113981)), get(i_76905, NM(91), SITE(113982))}; call(G.place32_2618, undefined, t174829, uint32_t(3)); }); Value sum5_76909 = (({ Value t174831 = get(get(i_76905, NM(529), SITE(113989)), NM(75), SITE(113990)); !equal(t174831, ({ 0.0; undefined; })); }) ? ({ Value t174830 = get(get(i_76905, NM(529), SITE(113983)), NM(75), SITE(113984)); add(t174830, get(get(i_76905, NM(529), SITE(113985)), NM(76), SITE(113986))); }) : Value((2.0 * num(get(get(i_76905, NM(529), SITE(113987)), NM(1039), SITE(113988)))))); Value X2_76910 = add((less(get(i_76905, NM(91), SITE(113993)), Value(0.0), 0) ? get(i_76905, NM(90), SITE(113991)) : Value(((num(sum5_76909) - num(get(i_76905, NM(90), SITE(113992)))) - 50.0))), Value(25.0)); Value g_76911 = ({ const Value t174832 = get(get(self, NM(103), SITE(113994)), NM(30), SITE(113995)); ({ const Value t174833[] = {({ const Value t174834 = Q_76908; ({ const Value t174835[] = {X2_76910}; invoke(t174834, NM(64), SITE(113996), t174835, uint32_t(1)); }); })}; invoke(t174832, NM(344), SITE(113997), t174833, uint32_t(1)); }); }); Value flat9_76912 = ({ const Value t174836 = global(NM(2), SITE(113998)); ({ const Value t174837[] = {({ const Value t174838 = global(NM(2), SITE(113999)); ({ const Value t174839[] = {Q_76908}; invoke(t174838, NM(1466), SITE(114000), t174839, uint32_t(1)); }); }), made(SHAPE(1867), {Value(function(w12805, "ground", 0, {g_76911}, 2))})}; invoke(t174836, NM(406), SITE(114001), t174837, uint32_t(2)); }); });
(void)({ const Value t174841 = ({ const Value t174840[] = {made(SHAPE(1868), {X2_76910, Value(60.0), g_76911, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_76905, NM(2505), SITE(114002)))), Value(25.2)}), Value(function(w12806, "", 1, {g_76911, flat9_76912, X2_76910, self}, 2))}; call(paint4_76907, undefined, t174840, uint32_t(2)); }); set(i_76905, NM(1690), t174841, SITE(114003)); t174841; });
if (!truthy(get(i_76905, NM(1690), SITE(114004)))) {
return undefined;
}
(void)({ const Value t174842 = get(self, NM(189), SITE(114005)); set(i_76905, NM(97), t174842, SITE(114006)); t174842; });
(void)({ Value t174844 = get(i_76905, NM(1690), SITE(114007)); ({ const Value t174843 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t174844, NM(190), t174843, SITE(114008)); t174843; }); });
if (truthy(get(get(i_76905, NM(1690), SITE(114009)), NM(317), SITE(114010)))) {
(void)({ const Value t174845 = get(get(i_76905, NM(1690), SITE(114011)), NM(317), SITE(114012)); set(i_76905, NM(2505), t174845, SITE(114013)); t174845; });
}
(void)({ Value t174847 = get(i_76905, NM(1690), SITE(114015)); ({ const Value t174846 = get(i_76905, NM(2505), SITE(114014)); set(t174847, NM(317), t174846, SITE(114016)); t174846; }); });
(void)({ const Value t174848 = sc_76904; ({ const Value t174849[] = {i_76905, out8_76906}; invoke(t174848, NM(1363), SITE(114017), t174849, uint32_t(2)); }); });
return undefined;
}
// apartX 102467
Value w12967(const Call& c) { (void)c;     Value a2_77652 = c[0]; Value b_77653 = c[1]; 
return Value(({ double t175922 = ({ double t175918 = ({ Value t175916 = element(a2_77652, 0.0); (num(t175916) - num(element(b_77653, 2.0))); }); Jmax(Jmax(0.0, t175918), ({ Value t175917 = element(b_77653, 0.0); (num(t175917) - num(element(a2_77652, 2.0))); })); }); Jhypot(t175922, ({ double t175921 = ({ Value t175919 = element(a2_77652, 1.0); (num(t175919) - num(element(b_77653, 3.0))); }); Jmax(Jmax(0.0, t175921), ({ Value t175920 = element(b_77653, 1.0); (num(t175920) - num(element(a2_77652, 3.0))); })); })); }));
}
// clamp12 103163
Value w13005(const Call& c) { (void)c;     Value x_77713 = c[0]; Value t176023 = c[1]; if (t176023.undef()) t176023 = Value(0.0); Value a2_77714 = t176023; Value t176024 = c[2]; if (t176024.undef()) t176024 = Value(1.0); Value b_77715 = t176024; 
return (less(x_77713, a2_77714, 0) ? a2_77714 : (less(x_77713, b_77715, 1) ? b_77715 : x_77713));
}
// between3 103173
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77719 = c[0]; Value b_77720 = c[1]; 
return add(a2_77719, Value(({ double t176028 = (num(b_77720) - num(a2_77719)); (t176028 * num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)))); })));
}
// quad 104384
Value w13060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77926 = c[0]; Value b_77927 = c[1]; Value c2_77928 = c[2]; Value d_77929 = c[3]; Value col_77930 = c[4]; Value t176509 = c[5]; if (t176509.undef()) t176509 = Value(3.0); Value k_77931 = t176509; Value t176510 = c[6]; if (t176510.undef()) t176510 = G.Z22_3374; Value wa_77932 = t176510; Value t176511 = c[7]; if (t176511.undef()) t176511 = G.Z22_3374; Value wb_77933 = t176511; Value t176512 = c[8]; if (t176512.undef()) t176512 = G.Z22_3374; Value wc2_77934 = t176512; Value t176513 = c[9]; if (t176513.undef()) t176513 = G.Z22_3374; Value wd_77935 = t176513; Value t176514 = c[10]; if (t176514.undef()) t176514 = col_77930; Value c22_77936 = t176514; 
(void)({ const Value t176515 = self; ({ Arr* t176516 = array(4); t176516->push(a2_77926); t176516->push(col_77930); t176516->push(k_77931); spread(t176516, wa_77932); const Value t176516r = invoke(t176515, NM(427), SITE(115297), t176516->a, uint32_t(t176516->n)); keep(t176516); t176516r; }); });
(void)({ const Value t176517 = self; ({ Arr* t176518 = array(4); t176518->push(b_77927); t176518->push(col_77930); t176518->push(k_77931); spread(t176518, wb_77933); const Value t176518r = invoke(t176517, NM(427), SITE(115298), t176518->a, uint32_t(t176518->n)); keep(t176518); t176518r; }); });
(void)({ const Value t176519 = self; ({ Arr* t176520 = array(4); t176520->push(c2_77928); t176520->push(c22_77936); t176520->push(k_77931); spread(t176520, wc2_77934); const Value t176520r = invoke(t176519, NM(427), SITE(115299), t176520->a, uint32_t(t176520->n)); keep(t176520); t176520r; }); });
(void)({ const Value t176521 = self; ({ Arr* t176522 = array(4); t176522->push(a2_77926); t176522->push(col_77930); t176522->push(k_77931); spread(t176522, wa_77932); const Value t176522r = invoke(t176521, NM(427), SITE(115300), t176522->a, uint32_t(t176522->n)); keep(t176522); t176522r; }); });
(void)({ const Value t176523 = self; ({ Arr* t176524 = array(4); t176524->push(c2_77928); t176524->push(c22_77936); t176524->push(k_77931); spread(t176524, wc2_77934); const Value t176524r = invoke(t176523, NM(427), SITE(115301), t176524->a, uint32_t(t176524->n)); keep(t176524); t176524r; }); });
(void)({ const Value t176525 = self; ({ Arr* t176526 = array(4); t176526->push(d_77929); t176526->push(c22_77936); t176526->push(k_77931); spread(t176526, wd_77935); const Value t176526r = invoke(t176525, NM(427), SITE(115302), t176526->a, uint32_t(t176526->n)); keep(t176526); t176526r; }); });
return undefined;
}
// function 104647
Value w13115(const Call& c) { (void)c;     Value g_78175 = c[0]; 
return Value(less(get(g_78175, NM(88), SITE(115992)), Value(420.0), 2));
}
// function 105003
Value w13192(const Call& c) { (void)c;   Box* X_78508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78512 = c[0]; 
return Value((({ Value t177781 = X_78508->v; less(t177781, get(q2_78512, NM(64), SITE(116424)), 1); }) && ({ Value t177782 = X_78508->v; less(t177782, get(q2_78512, NM(65), SITE(116425)), 0); })));
}
// function 105266
Value w13244(const Call& c) { Globals& G = *now_; (void)c;   const Value g_78854 = c.fn->held_()[0]; const Value ch2_78816 = c.fn->held_()[1];  Value e_78855 = c[0]; 
return Value(({ double t178369 = std::fabs(({ Value t178368 = get(e_78855, NM(64), SITE(116977)); (num(t178368) - f13242(g_78854, ch2_78816)); })); less(Value(t178369), add(get(G.STOP_553, NM(80), SITE(116978)), Value(30.0)), 0); }));
}
// relight 105330
Value w13252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4005(self);
for (Walk t178425(({ const Value t178426 = get(self, NM(183), SITE(117047)); invoke(t178426, NM(1277), SITE(117048), nullptr, uint32_t(0)); })); t178425.next();) { Value q2_78904 = t178425.now();
for (Walk t178427(get(q2_78904, NM(419), SITE(117049))); t178427.next();) { Value i_78905 = t178427.now();
if (truthy(get(i_78905, NM(838), SITE(117050)))) {
(void)({ const Value t178431 = ({ const bool t178430 = !equal(get(i_78905, NM(9), SITE(117051)), TX(654)); t178430 ? Value(t178430) : ({ const Value t178428 = get(self, NM(299), SITE(117052)); ({ const Value t178429[] = {i_78905}; invoke(t178428, NM(2260), SITE(117053), t178429, uint32_t(1)); }); }); }); set(i_78905, NM(365), t178431, SITE(117054)); t178431; });
}
}
}
for (Walk t178432(({ const Value t178433 = get(self, NM(434), SITE(117055)); invoke(t178433, NM(1277), SITE(117056), nullptr, uint32_t(0)); })); t178432.next();) { Value q2_78906 = t178432.now();
if (truthy(get(q2_78906, NM(838), SITE(117057)))) {
(void)({ const bool t178434 = true; set(q2_78906, NM(365), Value(t178434), SITE(117058)); t178434; });
}
}
return undefined;
}
// stand5 107314
Value w13388(const Call& c) { (void)c;     Value h4_79658 = c[0]; Value low9_79659 = c[1]; 
Value y02_79660 = element(get(h4_79658, NM(383), SITE(118870)), 0.0); Value F6_79661 = ({ Value t180139 = get(h4_79658, NM(383), SITE(118871)); element(t180139, ({ double t180138 = (num(lengthOf(get(h4_79658, NM(383), SITE(118872)), SITE(118873))) - 1.0); Jmin(t180138, Jmax(0.0, Jround((num(get(h4_79658, NM(173), SITE(118874))) * 20.0)))); })); });
Value b_79663 = get(h4_79658, NM(513), SITE(118875)); Value a2_79664 = Value(0.3);
{ double i_79669 = 0.0;
for (; (i_79669 < 9.0); (i_79669 = (i_79669 + 1.0))) {
{
(void)(a2_79664 = ({ double t180143 = ({ double t180141 = Jmin(Jmax(0.15, f13389(0.37, b_79663, h4_79658, y02_79660)), 0.34); double t180142 = f13389(0.13, b_79663, h4_79658, y02_79660); Jmax(Jmax(t180141, t180142), ((0.15 * num(low9_79659)) + 0.02)); }); add(Value(t180143), get(h4_79658, NM(616), SITE(118876))); }));
(void)(b_79663 = Value(({ Value t180145 = get(h4_79658, NM(513), SITE(118877)); Jmin(num(t180145), (({ double t180144 = ((num(add(a2_79664, y02_79660)) - num(F6_79661)) / num(low9_79659)); (t180144 - num(get(h4_79658, NM(173), SITE(118878)))); }) - 0.05)); })));
}
} }
return listed({({ Value t180146 = get(h4_79658, NM(88), SITE(118879)); add(t180146, b_79663); }), add(y02_79660, a2_79664)});
}
// N4 107334
Value w13393(const Call& c) { (void)c;     Value v_79688 = c[0]; 
return Value(num(({ const Value t180162 = v_79688; ({ const Value t180163[] = {Value(2.0)}; invoke(t180162, NM(157), SITE(118886), t180163, uint32_t(1)); }); })));
}
// back 108290
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79925 = c[0]; 
(void)({ const Value t180974[] = {P14_79925, TX(8376)}; call(G.line5_3436, undefined, t180974, uint32_t(2)); });
(void)({ const Value t180975 = P14_79925; ({ const Value t180976[] = {({ const Value t180977[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180977, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180975, NM(166), SITE(119120), t180976, uint32_t(3)); }); });
(void)({ const Value t180978[] = {P14_79925, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8377), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t180978, uint32_t(5)); });
(void)({ const Value t180979 = P14_79925; ({ const Value t180980[] = {({ const Value t180981[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3413, undefined, t180981, uint32_t(5)); }), TX(2434)}; invoke(t180979, NM(166), SITE(119121), t180980, uint32_t(2)); }); });
(void)({ const Value t180982 = P14_79925; ({ const Value t180983[] = {TX(1411), ({ const Value t180984[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3413, undefined, t180984, uint32_t(5)); })}; invoke(t180982, NM(225), SITE(119122), t180983, uint32_t(2)); }); });
(void)({ const Value t180985 = P14_79925; ({ const Value t180986[] = {TX(8378), Value(0.8), TX(2429), Value(0.5)}; invoke(t180985, NM(1753), SITE(119123), t180986, uint32_t(4)); }); });
return undefined;
}
// back 108378
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79938 = c[0]; 
(void)({ const Value t181090[] = {P14_79938, ({ const Value t181091[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3413, undefined, t181091, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3456, undefined, t181090, uint32_t(5)); });
(void)({ const Value t181092 = P14_79938; ({ const Value t181093[] = {({ const Value t181094[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3413, undefined, t181094, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t181092, NM(166), SITE(119152), t181093, uint32_t(3)); }); });
(void)({ const Value t181095 = P14_79938; ({ const Value t181096[] = {({ const Value t181097[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3413, undefined, t181097, uint32_t(5)); }), Value(0.6), TX(2448), Value(0.4)}; invoke(t181095, NM(168), SITE(119153), t181096, uint32_t(4)); }); });
(void)({ const Value t181098 = P14_79938; ({ const Value t181099[] = {({ const Value t181100[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3413, undefined, t181100, uint32_t(5)); }), TX(2434), Value(0.7)}; invoke(t181098, NM(166), SITE(119154), t181099, uint32_t(3)); }); });
Value L2_79939 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t181101[] = {P14_79938, L2_79939, TX(8373), Value(true), Value(4.0), TX(2434)}; call(G.lam_6156, undefined, t181101, uint32_t(6)); });
(void)({ const Value t181102[] = {P14_79938, Value(46.0), Value(74.0), TX(1557), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6159, undefined, t181102, uint32_t(7)); });
(void)({ const Value t181103[] = {P14_79938, Value(61.0), TX(1812)}; call(G.plate4_6160, undefined, t181103, uint32_t(3)); });
(void)({ const Value t181104 = P14_79938; ({ const Value t181105[] = {({ const Value t181106[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t181106, uint32_t(5)); }), TX(8325)}; invoke(t181104, NM(76), SITE(119155), t181105, uint32_t(2)); }); });
(void)({ const Value t181107 = P14_79938; ({ const Value t181108[] = {TX(1411), ({ const Value t181109[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3413, undefined, t181109, uint32_t(5)); })}; invoke(t181107, NM(225), SITE(119156), t181108, uint32_t(2)); }); });
(void)({ const Value t181110[] = {P14_79938, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181110, uint32_t(4)); });
return undefined;
}
// function 110586
Value w13650(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80330 = c.fn->held_()[0];   
(void)({ const Value t183436 = P14_80330; ({ const Value t183437[] = {({ const Value t183438[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3412, undefined, t183438, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t183436, NM(76), SITE(119825), t183437, uint32_t(3)); }); });
return undefined;
}
// first 110877
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80379 = c[0]; Value back4_80380 = c[1]; 
(void)({ const Value t183774 = P14_80379; ({ const Value t183775[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t183774, NM(518), SITE(119929), t183775, uint32_t(3)); }); });
(void)({ const Value t183776 = P14_80379; ({ const Value t183777[] = {({ const Value t183778[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t183778, uint32_t(5)); }), TX(2466)}; invoke(t183776, NM(76), SITE(119930), t183777, uint32_t(2)); }); });
(void)({ const Value t183779 = P14_80379; ({ const Value t183780[] = {({ const Value t183781[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3413, undefined, t183781, uint32_t(5)); }), TX(2466)}; invoke(t183779, NM(76), SITE(119931), t183780, uint32_t(2)); }); });
(void)({ const Value t183782 = P14_80379; ({ const Value t183783[] = {({ const Value t183784[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3413, undefined, t183784, uint32_t(5)); }), TX(2466)}; invoke(t183782, NM(166), SITE(119932), t183783, uint32_t(2)); }); });
(void)({ const Value t183785 = P14_80379; ({ const Value t183786[] = {({ const Value t183787[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3413, undefined, t183787, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t183785, NM(201), SITE(119933), t183786, uint32_t(4)); }); });
(void)({ const Value t183788 = P14_80379; ({ const Value t183789[] = {({ const Value t183790[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3412, undefined, t183790, uint32_t(4)); }), TX(2448)}; invoke(t183788, NM(76), SITE(119934), t183789, uint32_t(2)); }); });
(void)({ const Value t183791 = P14_80379; ({ const Value t183792[] = {({ const Value t183793[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3413, undefined, t183793, uint32_t(4)); }), TX(2466)}; invoke(t183791, NM(76), SITE(119935), t183792, uint32_t(2)); }); });
(void)({ const Value t183794 = P14_80379; ({ const Value t183795[] = {TX(8531), Value(0.9), TX(1414), Value(0.4)}; invoke(t183794, NM(1753), SITE(119936), t183795, uint32_t(4)); }); });
Value t_80381 = ({ const Value t183796[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3415, undefined, t183796, uint32_t(7)); });
(void)({ const Value t183797 = P14_80379; ({ const Value t183798[] = {t_80381, TX(1345)}; invoke(t183797, NM(166), SITE(119937), t183798, uint32_t(2)); }); });
(void)({ const Value t183799 = P14_80379; ({ const Value t183800[] = {t_80381, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t183799, NM(201), SITE(119938), t183800, uint32_t(4)); }); });
(void)({ const Value t183801 = P14_80379; ({ const Value t183802[] = {t_80381, Value(0.5), TX(2429), Value(0.6)}; invoke(t183801, NM(168), SITE(119939), t183802, uint32_t(4)); }); });
Value c2_80382 = ({ const Value t183803[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3412, undefined, t183803, uint32_t(4)); });
(void)({ const Value t183804 = P14_80379; ({ const Value t183805[] = {c2_80382, TX(1345)}; invoke(t183804, NM(166), SITE(119940), t183805, uint32_t(2)); }); });
(void)({ const Value t183806 = P14_80379; ({ const Value t183807[] = {c2_80382, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183806, NM(201), SITE(119941), t183807, uint32_t(4)); }); });
(void)({ const Value t183808 = P14_80379; ({ const Value t183809[] = {c2_80382, Value(0.5), TX(2429), Value(0.6)}; invoke(t183808, NM(168), SITE(119942), t183809, uint32_t(4)); }); });
(void)({ const Value t183810 = P14_80379; ({ const Value t183811[] = {({ const Value t183812[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3415, undefined, t183812, uint32_t(5)); }), G.SKY3_3423, Value(0.85)}; invoke(t183810, NM(166), SITE(119943), t183811, uint32_t(3)); }); });
(void)({ const Value t183813 = P14_80379; ({ const Value t183814[] = {({ const Value t183815[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3415, undefined, t183815, uint32_t(5)); }), Value(1.2), TX(2434), Value(0.9)}; invoke(t183813, NM(168), SITE(119944), t183814, uint32_t(4)); }); });
if (truthy(back4_80380)) {
{
(void)({ const Value t183816 = P14_80379; ({ const Value t183817[] = {({ const Value t183818[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3413, undefined, t183818, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t183816, NM(166), SITE(119945), t183817, uint32_t(2)); }); });
(void)({ const Value t183819 = P14_80379; ({ const Value t183820[] = {({ const Value t183821[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3413, undefined, t183821, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t183819, NM(168), SITE(119946), t183820, uint32_t(4)); }); });
}
}
for (Walk t183822(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t183822.next();) { Value x_80383 = t183822.now();
(void)({ const Value t183823 = P14_80379; ({ const Value t183824[] = {glue({TX(1625), x_80383, TX(8532), Value((num(x_80383) * 1.3)), TX(8533)}), Value(2.0), TX(2434), Value(1.0)}; invoke(t183823, NM(168), SITE(119947), t183824, uint32_t(4)); }); });
}
return undefined;
}
// front 111271
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80468 = c[0]; 
Value sk_80469 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t184355[] = {P14_80468, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_80469, Value(7.4), sk_80469}; call(G.arm_3518, undefined, t184355, uint32_t(7)); });
(void)({ const Value t184356[] = {P14_80468, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2479)}; call(G.trunk2_3519, undefined, t184356, uint32_t(6)); });
(void)({ const Value t184357 = P14_80468; ({ const Value t184358[] = {TX(8576), Value(10.4), TX(2479), Value(1.0)}; invoke(t184357, NM(1753), SITE(120138), t184358, uint32_t(4)); }); });
(void)({ const Value t184359 = P14_80468; ({ const Value t184360[] = {TX(8577), Value(0.7), TX(1414), Value(0.5)}; invoke(t184359, NM(168), SITE(120139), t184360, uint32_t(4)); }); });
(void)({ const Value t184361[] = {P14_80468, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3516, Value(13.0)}; call(G.leg_3517, undefined, t184361, uint32_t(6)); });
(void)({ const Value t184362[] = {P14_80468, Value(22.0), Value(11.0)}; call(G.tyre_3514, undefined, t184362, uint32_t(3)); });
Value s2_80470 = ({ const Value t184363[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3412, undefined, t184363, uint32_t(8)); });
(void)({ const Value t184364 = P14_80468; ({ const Value t184365[] = {s2_80470, TX(1436)}; invoke(t184364, NM(166), SITE(120140), t184365, uint32_t(2)); }); });
(void)({ const Value t184366 = P14_80468; ({ const Value t184367[] = {s2_80470, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184366, NM(201), SITE(120141), t184367, uint32_t(4)); }); });
(void)({ const Value t184368 = P14_80468; ({ const Value t184369[] = {s2_80470, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3421, Value(0.34)}), listed({Value(0.3), G.SH_3421, Value(0.0)}), listed({Value(0.7), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.34)})})}; invoke(t184368, NM(1752), SITE(120142), t184369, uint32_t(4)); }); });
(void)({ const Value t184370 = P14_80468; ({ const Value t184371[] = {s2_80470, Value(0.6), TX(2429), Value(0.7)}; invoke(t184370, NM(168), SITE(120143), t184371, uint32_t(4)); }); });
(void)({ const Value t184372 = P14_80468; ({ const Value t184373[] = {({ const Value t184374[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t184374, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184372, NM(166), SITE(120144), t184373, uint32_t(3)); }); });
(void)({ const Value t184375 = P14_80468; ({ const Value t184376[] = {({ const Value t184377[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3413, undefined, t184377, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t184375, NM(76), SITE(120145), t184376, uint32_t(3)); }); });
Value f3_80471 = TX(8578);
(void)({ const Value t184378 = P14_80468; ({ const Value t184379[] = {f3_80471, TX(1436)}; invoke(t184378, NM(166), SITE(120146), t184379, uint32_t(2)); }); });
(void)({ const Value t184380 = P14_80468; ({ const Value t184381[] = {f3_80471, Value(0.5), TX(2429), Value(0.7)}; invoke(t184380, NM(168), SITE(120147), t184381, uint32_t(4)); }); });
(void)({ const Value t184382 = P14_80468; ({ const Value t184383[] = {TX(8579), Value(2.6), TX(2447), Value(1.0)}; invoke(t184382, NM(1753), SITE(120148), t184383, uint32_t(4)); }); });
(void)({ const Value t184384[] = {P14_80468, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3523, undefined, t184384, uint32_t(4)); });
Value h4_80472 = ({ const Value t184385[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3412, undefined, t184385, uint32_t(4)); });
(void)({ const Value t184386 = P14_80468; ({ const Value t184387[] = {h4_80472, TX(1436)}; invoke(t184386, NM(166), SITE(120149), t184387, uint32_t(2)); }); });
(void)({ const Value t184388 = P14_80468; ({ const Value t184389[] = {h4_80472, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184388, NM(201), SITE(120150), t184389, uint32_t(4)); }); });
(void)({ const Value t184390 = P14_80468; ({ const Value t184391[] = {h4_80472, Value(0.5), TX(2429), Value(0.7)}; invoke(t184390, NM(168), SITE(120151), t184391, uint32_t(4)); }); });
(void)({ const Value t184392 = P14_80468; ({ const Value t184393[] = {({ const Value t184394[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3414, undefined, t184394, uint32_t(3)); }), TX(1413)}; invoke(t184392, NM(166), SITE(120152), t184393, uint32_t(2)); }); });
(void)({ const Value t184395 = P14_80468; ({ const Value t184396[] = {({ const Value t184397[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3414, undefined, t184397, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t184395, NM(168), SITE(120153), t184396, uint32_t(4)); }); });
(void)({ const Value t184398 = P14_80468; ({ const Value t184399[] = {TX(173), glue({TX(8580)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t184398, NM(225), SITE(120154), t184399, uint32_t(3)); }); });
(void)({ const Value t184400 = P14_80468; ({ const Value t184401[] = {TX(1838), ({ const Value t184402[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3414, undefined, t184402, uint32_t(4)); })}; invoke(t184400, NM(225), SITE(120155), t184401, uint32_t(2)); }); });
(void)({ const Value t184403[] = {P14_80468, Value(145.0), Value(1.0), sk_80469, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3521, undefined, t184403, uint32_t(5)); });
return undefined;
}
// first 111533
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80520 = c[0]; Value back4_80521 = c[1]; 
(void)({ const Value t184691 = P14_80520; ({ const Value t184692[] = {({ const Value t184693[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3413, undefined, t184693, uint32_t(5)); }), TX(2466)}; invoke(t184691, NM(76), SITE(120258), t184692, uint32_t(2)); }); });
(void)({ const Value t184694 = P14_80520; ({ const Value t184695[] = {TX(8603), Value(0.7), TX(1414), Value(0.4)}; invoke(t184694, NM(1753), SITE(120259), t184695, uint32_t(4)); }); });
if (!truthy(back4_80521)) {
{
(void)({ const Value t184696 = P14_80520; ({ const Value t184697[] = {({ const Value t184698[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3413, undefined, t184698, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184696, NM(166), SITE(120260), t184697, uint32_t(2)); }); });
(void)({ Value t184699 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184700 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4323(P14_80520, Value(0.0), Value(160.0), 1.0, t184699, t184700, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t184701 = P14_80520; ({ const Value t184702[] = {({ const Value t184703[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3413, undefined, t184703, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t184701, NM(76), SITE(120261), t184702, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t184704 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184705 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4323(P14_80520, Value(0.0), Value(160.0), 1.0, t184704, t184705, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_80523 = ({ const Value t184706[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3413, undefined, t184706, uint32_t(5)); });
(void)({ const Value t184707 = P14_80520; ({ const Value t184708[] = {d_80523, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184707, NM(166), SITE(120262), t184708, uint32_t(2)); }); });
(void)({ const Value t184709 = P14_80520; ({ const Value t184710[] = {d_80523, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184709, NM(201), SITE(120263), t184710, uint32_t(4)); }); });
(void)({ const Value t184711 = P14_80520; ({ const Value t184712[] = {d_80523, Value(0.6), TX(1414), Value(0.7)}; invoke(t184711, NM(168), SITE(120264), t184712, uint32_t(4)); }); });
}
}
Value r_80522 = ({ const Value t184713[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t184713, uint32_t(7)); });
(void)({ const Value t184714 = P14_80520; ({ const Value t184715[] = {r_80522, TX(2479)}; invoke(t184714, NM(166), SITE(120265), t184715, uint32_t(2)); }); });
(void)({ const Value t184716 = P14_80520; ({ const Value t184717[] = {r_80522, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184716, NM(201), SITE(120266), t184717, uint32_t(4)); }); });
(void)({ const Value t184718 = P14_80520; ({ const Value t184719[] = {r_80522, Value(0.5), TX(1414), Value(0.5)}; invoke(t184718, NM(168), SITE(120267), t184719, uint32_t(4)); }); });
return undefined;
}
// bonnet 113036
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80826 = c[0]; 
Value d_80827 = ({ const Value t186937[] = {TX(8972)}; call(G.s_3542, undefined, t186937, uint32_t(1)); });
(void)({ const Value t186938 = P14_80826; ({ const Value t186939[] = {d_80827}; invoke(t186938, NM(166), SITE(120982), t186939, uint32_t(1)); }); });
(void)({ const Value t186940 = P14_80826; ({ const Value t186941[] = {d_80827, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186940, NM(201), SITE(120983), t186941, uint32_t(4)); }); });
return undefined;
}
// rear 114004
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81081 = c[0]; 
Value B12_81082 = ({ const Value t188911[] = {G.S82_3556, TX(9339)}; call(G.hull4_3544, undefined, t188911, uint32_t(2)); });
(void)({ const Value t188912 = P14_81081; ({ const Value t188913[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t188912, NM(518), SITE(121674), t188913, uint32_t(3)); }); });
(void)({ const Value t188914 = P14_81081; ({ const Value t188915[] = {({ const Value t188916[] = {TX(9340)}; call(G.m_3543, undefined, t188916, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188914, NM(166), SITE(121675), t188915, uint32_t(2)); }); });
(void)({ const Value t188917 = P14_81081; ({ const Value t188918[] = {({ const Value t188919[] = {TX(9340)}; call(G.m_3543, undefined, t188919, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t188917, NM(201), SITE(121676), t188918, uint32_t(4)); }); });
(void)({ const Value t188920 = P14_81081; ({ const Value t188921[] = {B12_81082}; invoke(t188920, NM(166), SITE(121677), t188921, uint32_t(1)); }); });
(void)({ const Value t188922[] = {P14_81081, B12_81082, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3547, undefined, t188922, uint32_t(6)); });
(void)({ const Value t188923 = P14_81081; ({ const Value t188924[] = {({ const Value t188925[] = {TX(9341)}; call(G.m_3543, undefined, t188925, uint32_t(1)); }), TX(1414)}; invoke(t188923, NM(166), SITE(121678), t188924, uint32_t(2)); }); });
(void)({ const Value t188926 = P14_81081; ({ const Value t188927[] = {({ const Value t188928[] = {TX(9342)}; call(G.m_3543, undefined, t188928, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t188926, NM(201), SITE(121679), t188927, uint32_t(4)); }); });
(void)({ const Value t188929 = P14_81081; ({ const Value t188930[] = {({ const Value t188931[] = {TX(9343)}; call(G.s_3542, undefined, t188931, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.28)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188929, NM(1754), SITE(121680), t188930, uint32_t(4)); }); });
Value G15_81083 = ({ const Value t188932[] = {TX(9344)}; call(G.s_3542, undefined, t188932, uint32_t(1)); });
(void)({ const Value t188933 = P14_81081; ({ const Value t188934[] = {G15_81083, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188933, NM(76), SITE(121681), t188934, uint32_t(2)); }); });
(void)({ const Value t188935 = P14_81081; ({ const Value t188936[] = {G15_81083, Value(0.35), TX(1414), Value(0.7)}; invoke(t188935, NM(1753), SITE(121682), t188936, uint32_t(4)); }); });
(void)({ const Value t188937 = P14_81081; ({ const Value t188938[] = {({ const Value t188939[] = {TX(9345)}; call(G.s_3542, undefined, t188939, uint32_t(1)); }), TX(1414)}; invoke(t188937, NM(76), SITE(121683), t188938, uint32_t(2)); }); });
{ double y_81087 = 45.0;
for (; (y_81087 < 82.0); (void)(y_81087 = (y_81087 + 1.7))) {
(void)({ const Value t188941 = P14_81081; ({ const Value t188942[] = {glue({TX(9346), Value(y_81087), TX(2426), Value((88.0 + ((y_81087 - 45.0) * 0.1))), TX(25), Value(y_81087)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t188941, NM(1753), SITE(121684), t188942, uint32_t(4)); }); });
} }
for (Walk t188943(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t188943.next();) { const Value t188944 = listOf(t188943.now()); Value x_81088 = element(t188944, 0.0); Value y_81089 = element(t188944, 1.0);
(void)({ const Value t188945 = P14_81081; ({ const Value t188946[] = {({ const Value t188947[] = {x_81088, y_81089, Value(0.55)}; call(G.ring3_3545, undefined, t188947, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t188945, NM(76), SITE(121685), t188946, uint32_t(3)); }); });
}
(void)({ const Value t188948 = P14_81081; ({ const Value t188949[] = {({ const Value t188950[] = {TX(9347)}; call(G.m_3543, undefined, t188950, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.22)})})}; invoke(t188948, NM(201), SITE(121686), t188949, uint32_t(4)); }); });
(void)({ const Value t188951 = P14_81081; ({ const Value t188952[] = {TX(9348), Value(0.45), TX(2429), Value(0.7)}; invoke(t188951, NM(1753), SITE(121687), t188952, uint32_t(4)); }); });
(void)({ const Value t188953 = P14_81081; ({ const Value t188954[] = {TX(9349), Value(0.3), TX(2429), Value(0.4)}; invoke(t188953, NM(1753), SITE(121688), t188954, uint32_t(4)); }); });
(void)({ const Value t188955 = P14_81081; ({ const Value t188956[] = {({ const Value t188957[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3546, undefined, t188957, uint32_t(5)); }), TX(1414)}; invoke(t188955, NM(76), SITE(121689), t188956, uint32_t(2)); }); });
(void)({ const Value t188958 = P14_81081; ({ const Value t188959[] = {({ const Value t188960[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3546, undefined, t188960, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t188958, NM(1753), SITE(121690), t188959, uint32_t(4)); }); });
{ double y_81090 = 67.2;
for (; (y_81090 < 86.0); (void)(y_81090 = (y_81090 + 1.75))) {
{
double e_81091 = ((y_81090 < 70.0) ? ((70.0 - y_81090) * 1.0) : ((y_81090 > 82.0) ? ((y_81090 - 82.0) * 1.0) : 0.0));
(void)({ const Value t188962 = P14_81081; ({ const Value t188963[] = {glue({TX(1625), Value((3.0 + e_81091)), TX(25), Value(y_81090), TX(2426), Value((60.2 - e_81091)), TX(25), Value(y_81090)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t188962, NM(1753), SITE(121691), t188963, uint32_t(4)); }); });
}
} }
for (Walk t188964(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t188964.next();) { const Value t188965 = listOf(t188964.now()); Value x_81092 = element(t188965, 0.0); Value y_81093 = element(t188965, 1.0);
(void)({ const Value t188966 = P14_81081; ({ const Value t188967[] = {({ const Value t188968[] = {x_81092, y_81093, Value(0.5)}; call(G.ring3_3545, undefined, t188968, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t188966, NM(76), SITE(121692), t188967, uint32_t(3)); }); });
}
Value L2_81084 = ({ const Value t188969[] = {TX(9350)}; call(G.s_3542, undefined, t188969, uint32_t(1)); });
(void)({ const Value t188970 = P14_81081; ({ const Value t188971[] = {TX(23), ({ const Value t188972[] = {TX(9351)}; call(G.s_3542, undefined, t188972, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t188970, NM(225), SITE(121693), t188971, uint32_t(3)); }); });
(void)({ const Value t188973 = P14_81081; ({ const Value t188974[] = {TX(1838), ({ const Value t188975[] = {TX(9352)}; call(G.s_3542, undefined, t188975, uint32_t(1)); })}; invoke(t188973, NM(225), SITE(121694), t188974, uint32_t(2)); }); });
(void)({ const Value t188976 = P14_81081; ({ const Value t188977[] = {TX(2459), ({ const Value t188978[] = {TX(9353)}; call(G.s_3542, undefined, t188978, uint32_t(1)); })}; invoke(t188976, NM(225), SITE(121695), t188977, uint32_t(2)); }); });
(void)({ const Value t188979 = P14_81081; ({ const Value t188980[] = {L2_81084, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t188979, NM(1754), SITE(121696), t188980, uint32_t(4)); }); });
(void)({ const Value t188981 = P14_81081; ({ const Value t188982[] = {TX(9354), Value(0.5), TX(1414), Value(0.7)}; invoke(t188981, NM(1753), SITE(121697), t188982, uint32_t(4)); }); });
(void)({ const Value t188983 = P14_81081; ({ const Value t188984[] = {L2_81084, Value(0.7), TX(1414), Value(0.9)}; invoke(t188983, NM(1753), SITE(121698), t188984, uint32_t(4)); }); });
(void)({ const Value t188985 = P14_81081; ({ const Value t188986[] = {({ const Value t188987[] = {TX(9355)}; call(G.s_3542, undefined, t188987, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t188985, NM(1754), SITE(121699), t188986, uint32_t(4)); }); });
(void)({ const Value t188988 = P14_81081; ({ const Value t188989[] = {TX(9356), Value(0.3), TX(2429), Value(0.4)}; invoke(t188988, NM(1753), SITE(121700), t188989, uint32_t(4)); }); });
Value U2_81085 = ({ const Value t188990[] = {TX(9357)}; call(G.m_3543, undefined, t188990, uint32_t(1)); });
(void)({ const Value t188991 = P14_81081; ({ const Value t188992[] = {U2_81085}; invoke(t188991, NM(166), SITE(121701), t188992, uint32_t(1)); }); });
(void)({ const Value t188993 = P14_81081; ({ const Value t188994[] = {U2_81085, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.35), TX(1406), Value(0.45)}), listed({Value(0.8), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t188993, NM(201), SITE(121702), t188994, uint32_t(4)); }); });
(void)({ const Value t188995 = P14_81081; ({ const Value t188996[] = {U2_81085, Value(0.4), TX(2429), Value(0.65)}; invoke(t188995, NM(168), SITE(121703), t188996, uint32_t(4)); }); });
(void)({ const Value t188997 = P14_81081; ({ const Value t188998[] = {({ const Value t188999[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3546, undefined, t188999, uint32_t(5)); }), TX(1406), Value(0.35)}; invoke(t188997, NM(166), SITE(121704), t188998, uint32_t(3)); }); });
{ double y_81094 = 46.9; double q2_81095 = 0.0;
for (; (y_81094 < 54.4); (void)(y_81094 = (y_81094 + 0.95)), (q2_81095 = (q2_81095 + 1.0))) {
{ double x_81096 = (0.55 + (Jmod(q2_81095, 2.0) * 0.55));
for (; (x_81096 < 67.6); (void)(x_81096 = (x_81096 + 1.1))) {
(void)({ const Value t189002 = P14_81081; ({ const Value t189003[] = {({ const Value t189004[] = {Value(x_81096), Value(y_81094), Value(0.34)}; call(G.ring3_3545, undefined, t189004, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t189002, NM(76), SITE(121705), t189003, uint32_t(3)); }); });
} }
} }
(void)({ const Value t189005 = P14_81081; ({ const Value t189006[] = {({ const Value t189007[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3546, undefined, t189007, uint32_t(5)); }), Value(0.25), TX(2429), Value(0.5)}; invoke(t189005, NM(1753), SITE(121706), t189006, uint32_t(4)); }); });
(void)({ const Value t189008 = P14_81081; ({ const Value t189009[] = {TX(9358), Value(0.3), TX(2429), Value(0.4)}; invoke(t189008, NM(1753), SITE(121707), t189009, uint32_t(4)); }); });
(void)({ const Value t189010 = P14_81081; ({ const Value t189011[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t189010, NM(720), SITE(121708), t189011, uint32_t(5)); }); });
Value T4_81086 = ({ const Value t189012[] = {TX(9359)}; call(G.m_3543, undefined, t189012, uint32_t(1)); });
(void)({ const Value t189013 = P14_81081; ({ const Value t189014[] = {T4_81086}; invoke(t189013, NM(166), SITE(121709), t189014, uint32_t(1)); }); });
(void)({ const Value t189015 = P14_81081; ({ const Value t189016[] = {T4_81086, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1406), Value(0.18)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(0.62), TX(1406), Value(0.5)}), listed({Value(0.8), TX(1406), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t189015, NM(201), SITE(121710), t189016, uint32_t(4)); }); });
(void)({ const Value t189017 = P14_81081; ({ const Value t189018[] = {TX(9360), Value(0.45), TX(2429), Value(0.8)}; invoke(t189017, NM(168), SITE(121711), t189018, uint32_t(4)); }); });
(void)({ const Value t189019 = P14_81081; ({ const Value t189020[] = {TX(9361), Value(0.25), TX(2429), Value(0.3)}; invoke(t189019, NM(168), SITE(121712), t189020, uint32_t(4)); }); });
(void)({ const Value t189021 = P14_81081; ({ const Value t189022[] = {({ const Value t189023[] = {TX(9362)}; call(G.m_3543, undefined, t189023, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t189021, NM(166), SITE(121713), t189022, uint32_t(3)); }); });
if (!truthy(get(get(P14_81081, NM(94), SITE(121714)), NM(958), SITE(121715)))) {
{
Value W8_81097 = ({ const Value t189024[] = {TX(9363)}; call(G.m_3543, undefined, t189024, uint32_t(1)); });
(void)({ const Value t189025 = P14_81081; ({ const Value t189026[] = {W8_81097}; invoke(t189025, NM(166), SITE(121716), t189026, uint32_t(1)); }); });
(void)({ const Value t189027 = P14_81081; ({ const Value t189028[] = {W8_81097, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.75)}), listed({Value(0.5), TX(1406), Value(0.38)}), listed({Value(0.85), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189027, NM(201), SITE(121717), t189028, uint32_t(4)); }); });
(void)({ const Value t189029 = P14_81081; ({ const Value t189030[] = {TX(9364), Value(0.35), TX(2429), Value(0.5)}; invoke(t189029, NM(168), SITE(121718), t189030, uint32_t(4)); }); });
(void)({ const Value t189031 = P14_81081; ({ const Value t189032[] = {TX(9365), Value(0.5), TX(1345), Value(0.7)}; invoke(t189031, NM(168), SITE(121719), t189032, uint32_t(4)); }); });
(void)({ const Value t189033 = P14_81081; ({ const Value t189034[] = {TX(9366), Value(0.4), TX(2429), Value(0.6)}; invoke(t189033, NM(168), SITE(121720), t189034, uint32_t(4)); }); });
Value V3_81098 = ({ const Value t189035[] = {TX(9367)}; call(G.s_3542, undefined, t189035, uint32_t(1)); });
(void)({ const Value t189036 = P14_81081; ({ const Value t189037[] = {V3_81098}; invoke(t189036, NM(76), SITE(121721), t189037, uint32_t(1)); }); });
(void)({ const Value t189038 = P14_81081; ({ const Value t189039[] = {V3_81098, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t189038, NM(1754), SITE(121722), t189039, uint32_t(4)); }); });
(void)({ const Value t189040 = P14_81081; ({ const Value t189041[] = {V3_81098, Value(0.35), TX(2429), Value(0.6)}; invoke(t189040, NM(1753), SITE(121723), t189041, uint32_t(4)); }); });
Value E2_81099 = ({ const Value t189042[] = {TX(9368)}; call(G.s_3542, undefined, t189042, uint32_t(1)); });
(void)({ const Value t189043 = P14_81081; ({ const Value t189044[] = {E2_81099}; invoke(t189043, NM(76), SITE(121724), t189044, uint32_t(1)); }); });
(void)({ const Value t189045 = P14_81081; ({ const Value t189046[] = {E2_81099, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189045, NM(1754), SITE(121725), t189046, uint32_t(4)); }); });
(void)({ const Value t189047 = P14_81081; ({ const Value t189048[] = {E2_81099, Value(0.35), TX(2429), Value(0.7)}; invoke(t189047, NM(1753), SITE(121726), t189048, uint32_t(4)); }); });
}
}
(void)({ const Value t189049 = P14_81081; ({ const Value t189050[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t189049, NM(547), SITE(121727), t189050, uint32_t(4)); }); });
return undefined;
}
// function 114568
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81265 = c[0]; 
return ({ const Value t190062[] = {({ const Value t190063[] = {s2_81265}; call(G.list_3564, undefined, t190063, uint32_t(1)); }), Value(true)}; call(G.curve2_3565, undefined, t190062, uint32_t(2)); });
}
// D9 114578
double f13876(Value m3_81290, Value n3_81291) { 
return ({ const double t190085 = ({ double t190084 = ({ Value t190082 = element(m3_81290, 0.0); (num(t190082) - num(element(n3_81291, 0.0))); }); Jhypot(t190084, ({ Value t190083 = element(m3_81290, 1.0); (num(t190083) - num(element(n3_81291, 1.0))); })); }); truthy(t190085) ? t190085 : 0.000001; });
}
// front 116133
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81634 = c[0]; 
Value b_81635 = ({ const Value t193364[] = {G.E15_3614}; call(G.half2_3567, undefined, t193364, uint32_t(1)); });
(void)({ const Value t193365 = P14_81634; ({ const Value t193366[] = {b_81635}; invoke(t193365, NM(166), SITE(123162), t193366, uint32_t(1)); }); });
(void)({ const Value t193367 = P14_81634; ({ const Value t193368[] = {b_81635, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t193367, NM(201), SITE(123163), t193368, uint32_t(4)); }); });
(void)({ const Value t193369 = P14_81634; ({ const Value t193370[] = {b_81635, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.08), TX(1748), Value(0.1)}), listed({Value(0.92), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t193369, NM(1752), SITE(123164), t193370, uint32_t(4)); }); });
(void)({ const Value t193371 = P14_81634; ({ const Value t193372[] = {b_81635, Value(0.9), TX(2429), Value(0.75)}; invoke(t193371, NM(168), SITE(123165), t193372, uint32_t(4)); }); });
(void)({ const Value t193373 = P14_81634; ({ const Value t193374[] = {({ const Value t193375[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3572, undefined, t193375, uint32_t(4)); }), TX(1413)}; invoke(t193373, NM(76), SITE(123166), t193374, uint32_t(2)); }); });
(void)({ const Value t193376[] = {P14_81634, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3591, undefined, t193376, uint32_t(5)); });
(void)({ const Value t193377 = P14_81634; ({ const Value t193378[] = {({ const Value t193379[] = {TX(10171)}; call(G.shut_3569, undefined, t193379, uint32_t(1)); }), TX(1413)}; invoke(t193377, NM(76), SITE(123167), t193378, uint32_t(2)); }); });
(void)({ const Value t193380[] = {P14_81634, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3591, undefined, t193380, uint32_t(5)); });
(void)({ const Value t193381 = P14_81634; ({ const Value t193382[] = {TX(10172), Value(0.7), TX(1414), Value(0.6)}; invoke(t193381, NM(1753), SITE(123168), t193382, uint32_t(4)); }); });
{ double y_81644 = 111.0;
for (; (y_81644 < 270.0); (void)(y_81644 = (y_81644 + 25.6))) {
(void)({ const Value t193384 = P14_81634; ({ const Value t193385[] = {glue({TX(10173), ({ const Value t193386[] = {Value(y_81644)}; call(G.R_3563, undefined, t193386, uint32_t(1)); }), TX(10174)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t193384, NM(1753), SITE(123169), t193385, uint32_t(4)); }); });
} }
(void)({ const Value t193387 = P14_81634; ({ const Value t193388[] = {({ const Value t193389[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3572, undefined, t193389, uint32_t(5)); }), TX(2447)}; invoke(t193387, NM(76), SITE(123170), t193388, uint32_t(2)); }); });
(void)({ const Value t193390 = P14_81634; ({ const Value t193391[] = {({ const Value t193392[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3572, undefined, t193392, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t193390, NM(1754), SITE(123171), t193391, uint32_t(4)); }); });
(void)({ const Value t193393 = P14_81634; ({ const Value t193394[] = {({ const Value t193395[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3572, undefined, t193395, uint32_t(4)); }), TX(1414)}; invoke(t193393, NM(166), SITE(123172), t193394, uint32_t(2)); }); });
(void)({ const Value t193396 = P14_81634; ({ const Value t193397[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t193396, NM(518), SITE(123173), t193397, uint32_t(3)); }); });
Value c2_81636 = ({ const Value t193398[] = {TX(10175)}; call(G.half2_3567, undefined, t193398, uint32_t(1)); });
(void)({ const Value t193399 = P14_81634; ({ const Value t193400[] = {c2_81636}; invoke(t193399, NM(166), SITE(123174), t193400, uint32_t(1)); }); });
(void)({ const Value t193401 = P14_81634; ({ const Value t193402[] = {c2_81636, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.2)}), listed({Value(0.9), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t193401, NM(201), SITE(123175), t193402, uint32_t(4)); }); });
(void)({ const Value t193403 = P14_81634; ({ const Value t193404[] = {c2_81636, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.08), TX(1748), Value(0.1)}), listed({Value(0.92), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t193403, NM(1752), SITE(123176), t193404, uint32_t(4)); }); });
(void)({ const Value t193405 = P14_81634; ({ const Value t193406[] = {c2_81636, Value(0.8), TX(2429), Value(0.75)}; invoke(t193405, NM(168), SITE(123177), t193406, uint32_t(4)); }); });
(void)({ const Value t193407 = P14_81634; ({ const Value t193408[] = {({ const Value t193409[] = {TX(10176)}; call(G.shut_3569, undefined, t193409, uint32_t(1)); }), TX(1414)}; invoke(t193407, NM(76), SITE(123178), t193408, uint32_t(2)); }); });
(void)({ const Value t193410 = P14_81634; ({ const Value t193411[] = {({ const Value t193412[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3572, undefined, t193412, uint32_t(4)); }), TX(1414)}; invoke(t193410, NM(166), SITE(123179), t193411, uint32_t(2)); }); });
(void)({ const Value t193413 = P14_81634; ({ const Value t193414[] = {TX(10177), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t193413, NM(168), SITE(123180), t193414, uint32_t(4)); }); });
(void)({ const Value t193415 = P14_81634; ({ const Value t193416[] = {({ const Value t193417[] = {TX(10178)}; call(G.shut_3569, undefined, t193417, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1400)}), listed({Value(1.0), G.PANE_3575})})}; invoke(t193415, NM(1754), SITE(123181), t193416, uint32_t(4)); }); });
(void)({ const Value t193418 = P14_81634; ({ const Value t193419[] = {({ const Value t193420[] = {TX(10179)}; call(G.shut_3569, undefined, t193420, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t193418, NM(76), SITE(123182), t193419, uint32_t(3)); }); });
(void)({ const Value t193421 = P14_81634; ({ const Value t193422[] = {({ const Value t193423[] = {TX(10180)}; call(G.shut_3569, undefined, t193423, uint32_t(1)); }), Value(1.5), TX(1414), Value(0.8)}; invoke(t193421, NM(168), SITE(123183), t193422, uint32_t(4)); }); });
for (Walk t193424(listed({Value((-60.0)), Value(14.0)})); t193424.next();) { Value x_81645 = t193424.now();
(void)({ const Value t193425 = P14_81634; ({ const Value t193426[] = {glue({TX(1625), x_81645, TX(10181), add(x_81645, Value(34.0)), TX(10182)}), Value(1.1), TX(1414), Value(0.9)}; invoke(t193425, NM(168), SITE(123184), t193426, uint32_t(4)); }); });
}
Value v_81637 = ({ const Value t193427[] = {TX(10183)}; call(G.half2_3567, undefined, t193427, uint32_t(1)); });
(void)({ const Value t193428 = P14_81634; ({ const Value t193429[] = {v_81637, TX(1413)}; invoke(t193428, NM(166), SITE(123185), t193429, uint32_t(2)); }); });
(void)({ const Value t193430 = P14_81634; ({ const Value t193431[] = {v_81637, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193430, NM(201), SITE(123186), t193431, uint32_t(4)); }); });
(void)({ const Value t193432 = P14_81634; ({ const Value t193433[] = {v_81637, Value(0.6), TX(1414), Value(0.6)}; invoke(t193432, NM(168), SITE(123187), t193433, uint32_t(4)); }); });
for (Walk t193434(listed({Value(0.0), Value(30.0), Value(60.0)})); t193434.next();) { Value x_81646 = t193434.now();
{
Value q2_81647 = ({ const Value t193435[] = {x_81646, Value((276.4 - (num(x_81646) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3571, undefined, t193435, uint32_t(4)); });
(void)({ const Value t193436 = P14_81634; const Value t193437 = element(t193436, (truthy(x_81646) ? TX(562) : TX(1336))); ({ const Value t193438[] = {q2_81647, (truthy(({ const Value t193439[] = {P14_81634}; call(G.LIT4_3582, undefined, t193439, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1416))}; call(t193437, t193436, t193438, uint32_t(2)); }); });
(void)({ const Value t193440 = P14_81634; const Value t193441 = element(t193440, (truthy(x_81646) ? TX(8307) : TX(6178))); ({ const Value t193442[] = {q2_81647, Value(0.5), TX(1414), Value(0.6)}; call(t193441, t193440, t193442, uint32_t(4)); }); });
}
}
(void)({ const Value t193443 = P14_81634; ({ const Value t193444[] = {({ const Value t193445[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193445, uint32_t(3)); }), TX(1413)}; invoke(t193443, NM(76), SITE(123188), t193444, uint32_t(2)); }); });
(void)({ const Value t193446 = P14_81634; ({ const Value t193447[] = {({ const Value t193448[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193448, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193446, NM(1754), SITE(123189), t193447, uint32_t(4)); }); });
(void)({ const Value t193449 = P14_81634; ({ const Value t193450[] = {({ const Value t193451[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3571, undefined, t193451, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t193449, NM(76), SITE(123190), t193450, uint32_t(2)); }); });
(void)({ const Value t193452 = P14_81634; ({ const Value t193453[] = {({ const Value t193454[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193454, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t193452, NM(1753), SITE(123191), t193453, uint32_t(4)); }); });
(void)({ const Value t193455 = P14_81634; ({ const Value t193456[] = {TX(10184), Value(1.8), TX(1413), Value(1.0)}; invoke(t193455, NM(1753), SITE(123192), t193456, uint32_t(4)); }); });
(void)({ const Value t193457 = P14_81634; ({ const Value t193458[] = {TX(10185), Value(1.8), TX(1413), Value(1.0)}; invoke(t193457, NM(1753), SITE(123193), t193458, uint32_t(4)); }); });
(void)({ const Value t193459 = P14_81634; ({ const Value t193460[] = {({ const Value t193461[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193461, uint32_t(5)); }), TX(1413)}; invoke(t193459, NM(76), SITE(123194), t193460, uint32_t(2)); }); });
(void)({ const Value t193462[] = {P14_81634, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3591, undefined, t193462, uint32_t(5)); });
(void)({ const Value t193463 = P14_81634; ({ const Value t193464[] = {({ const Value t193465[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193465, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t193463, NM(1753), SITE(123195), t193464, uint32_t(4)); }); });
(void)({ const Value t193466 = P14_81634; ({ const Value t193467[] = {({ const Value t193468[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3572, undefined, t193468, uint32_t(5)); }), TX(1413)}; invoke(t193466, NM(76), SITE(123196), t193467, uint32_t(2)); }); });
(void)({ const Value t193469[] = {P14_81634, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3591, undefined, t193469, uint32_t(5)); });
(void)({ const Value t193470 = P14_81634; ({ const Value t193471[] = {({ const Value t193472[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3572, undefined, t193472, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t193470, NM(76), SITE(123197), t193471, uint32_t(2)); }); });
{ double y_81648 = 176.0;
for (; (y_81648 < 190.0); (void)(y_81648 = (y_81648 + 2.6))) {
(void)({ const Value t193474 = P14_81634; ({ const Value t193475[] = {glue({TX(10186), ({ const Value t193476[] = {Value(y_81648)}; call(G.R_3563, undefined, t193476, uint32_t(1)); }), TX(10187)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t193474, NM(1753), SITE(123198), t193475, uint32_t(4)); }); });
} }
(void)({ const Value t193477 = P14_81634; ({ const Value t193478[] = {({ const Value t193479[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3572, undefined, t193479, uint32_t(5)); }), TX(2447)}; invoke(t193477, NM(76), SITE(123199), t193478, uint32_t(2)); }); });
(void)({ const Value t193480 = P14_81634; ({ const Value t193481[] = {({ const Value t193482[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3572, undefined, t193482, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193480, NM(1754), SITE(123200), t193481, uint32_t(4)); }); });
for (Walk t193483(listed({Value(118.0), Value(141.0), Value(174.0)})); t193483.next();) { Value y_81649 = t193483.now();
(void)({ const Value t193484 = P14_81634; ({ const Value t193485[] = {glue({TX(10188), y_81649, TX(10189)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t193484, NM(1753), SITE(123201), t193485, uint32_t(4)); }); });
}
Value h4_81638 = ({ const Value t193486[] = {TX(10190)}; call(G.half2_3567, undefined, t193486, uint32_t(1)); });
(void)({ const Value t193487 = P14_81634; ({ const Value t193488[] = {h4_81638}; invoke(t193487, NM(166), SITE(123202), t193488, uint32_t(1)); }); });
(void)({ const Value t193489 = P14_81634; ({ const Value t193490[] = {h4_81638, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.8), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t193489, NM(201), SITE(123203), t193490, uint32_t(4)); }); });
(void)({ const Value t193491 = P14_81634; ({ const Value t193492[] = {h4_81638, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.06), TX(1345), Value(0.3)}), listed({Value(0.12), TX(1748), Value(0.1)}), listed({Value(0.88), TX(1748), Value(0.1)}), listed({Value(0.94), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t193491, NM(1752), SITE(123204), t193492, uint32_t(4)); }); });
(void)({ const Value t193493 = P14_81634; ({ const Value t193494[] = {h4_81638, Value(0.7), TX(2429), Value(0.75)}; invoke(t193493, NM(168), SITE(123205), t193494, uint32_t(4)); }); });
Value w_81639 = ({ const Value t193495[] = {TX(10191)}; call(G.shut_3569, undefined, t193495, uint32_t(1)); });
(void)({ const Value t193496 = P14_81634; ({ const Value t193497[] = {w_81639}; invoke(t193496, NM(76), SITE(123206), t193497, uint32_t(1)); }); });
(void)({ const Value t193498 = P14_81634; ({ const Value t193499[] = {w_81639, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.2)}), listed({Value(0.85), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193498, NM(1754), SITE(123207), t193499, uint32_t(4)); }); });
(void)({ const Value t193500 = P14_81634; ({ const Value t193501[] = {w_81639, Value(0.7), TX(2429), Value(0.75)}; invoke(t193500, NM(1753), SITE(123208), t193501, uint32_t(4)); }); });
Value g_81640 = ({ const Value t193502[] = {TX(10192)}; call(G.half2_3567, undefined, t193502, uint32_t(1)); });
(void)({ const Value t193503 = P14_81634; ({ const Value t193504[] = {g_81640, TX(1413)}; invoke(t193503, NM(166), SITE(123209), t193504, uint32_t(2)); }); });
(void)({ const Value t193505 = P14_81634; ({ const Value t193506[] = {g_81640, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1557)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1413)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1557)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t193505, NM(1752), SITE(123210), t193506, uint32_t(4)); }); });
(void)({ const Value t193507 = P14_81634; ({ const Value t193508[] = {g_81640, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.88), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193507, NM(201), SITE(123211), t193508, uint32_t(4)); }); });
(void)({ const Value t193509 = P14_81634; ({ const Value t193510[] = {g_81640, Value(0.7), TX(1414), Value(0.6)}; invoke(t193509, NM(168), SITE(123212), t193510, uint32_t(4)); }); });
Value n3_81641 = ({ const Value t193511[] = {TX(10193)}; call(G.half2_3567, undefined, t193511, uint32_t(1)); });
(void)({ const Value t193512 = P14_81634; ({ const Value t193513[] = {n3_81641, TX(1414)}; invoke(t193512, NM(166), SITE(123213), t193513, uint32_t(2)); }); });
(void)({ const Value t193514 = P14_81634; ({ const Value t193515[] = {n3_81641, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t193514, NM(201), SITE(123214), t193515, uint32_t(4)); }); });
{ double y_81650 = 88.0;
for (; (y_81650 < 186.0); (void)(y_81650 = (y_81650 + 1.9))) {
(void)({ const Value t193517 = P14_81634; ({ const Value t193518[] = {glue({TX(10194), ({ const Value t193519[] = {Value(y_81650)}; call(G.R_3563, undefined, t193519, uint32_t(1)); }), TX(10195)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t193517, NM(168), SITE(123215), t193518, uint32_t(4)); }); });
} }
{ double x_81651 = 1.9;
for (; (x_81651 < 49.0); (void)(x_81651 = (x_81651 + 1.9))) {
(void)({ const Value t193521 = P14_81634; ({ const Value t193522[] = {glue({TX(1625), ({ const Value t193523[] = {Value(x_81651)}; call(G.R_3563, undefined, t193523, uint32_t(1)); }), TX(10196), Value(((x_81651 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t193521, NM(1753), SITE(123216), t193522, uint32_t(4)); }); });
} }
for (Walk t193524(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t193524.next();) { Value x_81652 = t193524.now();
{
(void)({ const Value t193525 = P14_81634; ({ const Value t193526[] = {glue({TX(1625), x_81652, TX(10197)}), Value(2.4), TX(1414), Value(0.6)}; invoke(t193525, NM(1753), SITE(123217), t193526, uint32_t(4)); }); });
(void)({ const Value t193527 = P14_81634; ({ const Value t193528[] = {glue({TX(1625), x_81652, TX(10197)}), Value(1.9), TX(2447), Value(1.0)}; invoke(t193527, NM(1753), SITE(123218), t193528, uint32_t(4)); }); });
(void)({ const Value t193529 = P14_81634; ({ const Value t193530[] = {glue({TX(1625), Value((num(x_81652) - 0.3)), TX(10197)}), Value(0.6), TX(1557), Value(0.5)}; invoke(t193529, NM(1753), SITE(123219), t193530, uint32_t(4)); }); });
}
}
(void)({ const Value t193531 = P14_81634; ({ const Value t193532[] = {n3_81641, Value(0.5), TX(1414), Value(0.8)}; invoke(t193531, NM(168), SITE(123220), t193532, uint32_t(4)); }); });
(void)({ const Value t193533 = P14_81634; ({ const Value t193534[] = {({ const Value t193535[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3571, undefined, t193535, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t193533, NM(166), SITE(123221), t193534, uint32_t(2)); }); });
(void)({ const Value t193536 = P14_81634; ({ const Value t193537[] = {({ const Value t193538[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3571, undefined, t193538, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193536, NM(168), SITE(123222), t193537, uint32_t(4)); }); });
Value o_81642 = ({ const Value t193539[] = {TX(10198)}; call(G.shut_3569, undefined, t193539, uint32_t(1)); });
(void)({ const Value t193540 = P14_81634; ({ const Value t193541[] = {o_81642, TX(1413)}; invoke(t193540, NM(76), SITE(123223), t193541, uint32_t(2)); }); });
(void)({ const Value t193542 = P14_81634; ({ const Value t193543[] = {o_81642, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193542, NM(1754), SITE(123224), t193543, uint32_t(4)); }); });
(void)({ const Value t193544 = P14_81634; ({ const Value t193545[] = {o_81642, Value(0.6), TX(1414), Value(0.6)}; invoke(t193544, NM(1753), SITE(123225), t193545, uint32_t(4)); }); });
(void)({ const Value t193546 = P14_81634; ({ const Value t193547[] = {({ const Value t193548[] = {TX(10199)}; call(G.shut_3569, undefined, t193548, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t193546, NM(76), SITE(123226), t193547, uint32_t(2)); }); });
(void)({ const Value t193549 = P14_81634; ({ const Value t193550[] = {TX(8301), ({ const Value t193551[] = {TX(10200)}; call(G.shut_3569, undefined, t193551, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t193549, NM(225), SITE(123227), t193550, uint32_t(3)); }); });
(void)({ const Value t193552 = P14_81634; ({ const Value t193553[] = {TX(173), ({ const Value t193554[] = {TX(10201)}; call(G.shut_3569, undefined, t193554, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t193552, NM(225), SITE(123228), t193553, uint32_t(3)); }); });
(void)({ const Value t193555 = P14_81634; ({ const Value t193556[] = {TX(1838), ({ const Value t193557[] = {TX(10202)}; call(G.shut_3569, undefined, t193557, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t193555, NM(225), SITE(123229), t193556, uint32_t(3)); }); });
(void)({ const Value t193558 = P14_81634; ({ const Value t193559[] = {({ const Value t193560[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3571, undefined, t193560, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.5)}; invoke(t193558, NM(1753), SITE(123230), t193559, uint32_t(4)); }); });
(void)({ const Value t193561 = P14_81634; ({ const Value t193562[] = {({ const Value t193563[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3571, undefined, t193563, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.5)}; invoke(t193561, NM(1753), SITE(123231), t193562, uint32_t(4)); }); });
(void)({ const Value t193564 = P14_81634; ({ const Value t193565[] = {({ const Value t193566[] = {TX(10203)}; call(G.shut_3569, undefined, t193566, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193564, NM(1754), SITE(123232), t193565, uint32_t(4)); }); });
Value u_81643 = ({ const Value t193567[] = {TX(10204)}; call(G.half2_3567, undefined, t193567, uint32_t(1)); });
(void)({ const Value t193568 = P14_81634; ({ const Value t193569[] = {u_81643, TX(1413)}; invoke(t193568, NM(166), SITE(123233), t193569, uint32_t(2)); }); });
(void)({ const Value t193570 = P14_81634; ({ const Value t193571[] = {u_81643, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1557)})})}; invoke(t193570, NM(201), SITE(123234), t193571, uint32_t(4)); }); });
(void)({ const Value t193572 = P14_81634; ({ const Value t193573[] = {u_81643, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.08), TX(1414), Value(0.0)}), listed({Value(0.92), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t193572, NM(1752), SITE(123235), t193573, uint32_t(4)); }); });
(void)({ const Value t193574 = P14_81634; ({ const Value t193575[] = {u_81643, Value(0.7), TX(1414), Value(0.65)}; invoke(t193574, NM(168), SITE(123236), t193575, uint32_t(4)); }); });
(void)({ const Value t193576 = P14_81634; ({ const Value t193577[] = {({ const Value t193578[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t193578, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193576, NM(76), SITE(123237), t193577, uint32_t(2)); }); });
(void)({ const Value t193579 = P14_81634; ({ const Value t193580[] = {({ const Value t193581[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t193581, uint32_t(5)); }), Value(0.5), TX(2447), Value(0.8)}; invoke(t193579, NM(1753), SITE(123238), t193580, uint32_t(4)); }); });
for (Walk t193582(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t193582.next();) { const Value t193583 = listOf(t193582.now()); Value x_81653 = element(t193583, 0.0); Value y_81654 = element(t193583, 1.0);
(void)({ const Value t193584 = P14_81634; ({ const Value t193585[] = {({ const Value t193586[] = {x_81653, y_81654, Value(1.0)}; call(G.ov2_3571, undefined, t193586, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t193584, NM(76), SITE(123239), t193585, uint32_t(2)); }); });
}
(void)({ const Value t193587 = P14_81634; ({ const Value t193588[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t193587, NM(547), SITE(123240), t193588, uint32_t(4)); }); });
return undefined;
}
// mirror7 116973
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81846 = c[0]; Value x_81847 = c[1]; Value y_81848 = c[2]; Value t194915 = c[3]; if (t194915.undef()) t194915 = Value(34.0); Value w_81849 = t194915; Value t194916 = c[4]; if (t194916.undef()) t194916 = Value(9.0); Value h4_81850 = t194916; 
(void)(y_81848 = add(y_81848, Value(7.0)));
(void)({ const Value t194917 = P14_81846; ({ const Value t194918[] = {({ const Value t194919[] = {x_81847, add(({ Value t194920 = y_81848; add(t194920, Value((num(h4_81850) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3621, undefined, t194919, uint32_t(4)); }), TX(1414)}; invoke(t194917, NM(166), SITE(123682), t194918, uint32_t(2)); }); });
(void)({ const Value t194921 = P14_81846; ({ const Value t194922[] = {({ const Value t194923[] = {x_81847, y_81848, w_81849, h4_81850, Value(3.0)}; call(G.box7_3621, undefined, t194923, uint32_t(5)); }), TX(1414)}; invoke(t194921, NM(166), SITE(123683), t194922, uint32_t(2)); }); });
(void)({ const Value t194924 = P14_81846; ({ const Value t194925[] = {({ const Value t194926[] = {x_81847, y_81848, Value((num(w_81849) - 2.4)), Value((num(h4_81850) - 2.4)), Value(2.0)}; call(G.box7_3621, undefined, t194926, uint32_t(5)); }), Value(({ Value t194927 = y_81848; (num(t194927) - (num(h4_81850) / 2.0)); })), ({ Value t194928 = y_81848; add(t194928, Value((num(h4_81850) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t194924, NM(201), SITE(123684), t194925, uint32_t(4)); }); });
return undefined;
}
// draw 118122
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82079 = c[0]; 
(void)({ const Value t196818 = P14_82079; ({ const Value t196819[] = {({ const Value t196820[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3620, undefined, t196820, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t196818, NM(168), SITE(124443), t196819, uint32_t(4)); }); });
(void)({ const Value t196821 = P14_82079; ({ const Value t196822[] = {({ const Value t196823[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t196823, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t196821, NM(168), SITE(124444), t196822, uint32_t(4)); }); });
for (Walk t196824(listed({Value(1.0), Value((-1.0))})); t196824.next();) { Value s2_82080 = t196824.now();
{
Value S37_82081 = glue({TX(1625), Value((num(s2_82080) * 3.0)), TX(10858), Value((num(s2_82080) * 7.0)), TX(10859), Value((num(s2_82080) * 12.0)), TX(10860), Value((num(s2_82080) * 18.4)), TX(10861), Value((num(s2_82080) * 18.8)), TX(10862), Value((num(s2_82080) * 12.0)), TX(10863), Value((num(s2_82080) * 7.0)), TX(10864), Value((num(s2_82080) * 3.0)), TX(10865)});
(void)({ const Value t196825 = P14_82079; ({ const Value t196826[] = {S37_82081, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t196825, NM(166), SITE(124445), t196826, uint32_t(2)); }); });
(void)({ const Value t196827 = P14_82079; ({ const Value t196828[] = {glue({TX(1625), Value((num(s2_82080) * 4.0)), TX(10866), Value((num(s2_82080) * 8.0)), TX(10867), Value((num(s2_82080) * 12.0)), TX(10868), Value((num(s2_82080) * 17.6)), TX(10869)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t196827, NM(168), SITE(124446), t196828, uint32_t(4)); }); });
(void)({ const Value t196829 = P14_82079; ({ const Value t196830[] = {S37_82081, Value(0.3), TX(1414), Value(0.7)}; invoke(t196829, NM(168), SITE(124447), t196830, uint32_t(4)); }); });
}
}
(void)({ const Value t196831 = P14_82079; ({ const Value t196832[] = {({ const Value t196833[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3620, undefined, t196833, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t196831, NM(166), SITE(124448), t196832, uint32_t(2)); }); });
(void)({ const Value t196834 = P14_82079; ({ const Value t196835[] = {({ const Value t196836[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3620, undefined, t196836, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t196834, NM(168), SITE(124449), t196835, uint32_t(4)); }); });
(void)({ const Value t196837 = P14_82079; ({ const Value t196838[] = {({ const Value t196839[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3620, undefined, t196839, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t196837, NM(168), SITE(124450), t196838, uint32_t(4)); }); });
(void)({ const Value t196840 = P14_82079; ({ const Value t196841[] = {({ const Value t196842[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3620, undefined, t196842, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t196840, NM(201), SITE(124451), t196841, uint32_t(4)); }); });
return undefined;
}
// rear 118305
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82114 = c[0]; 
Value D9_82115 = ({ const Value t197123[] = {G.B23_3644}; call(G.sym_3618, undefined, t197123, uint32_t(1)); }); Value T4_82116 = (truthy(get(get(P14_82114, NM(94), SITE(124569)), NM(1037), SITE(124570))) ? TX(2479) : TX(1436));
(void)({ const Value t197124 = P14_82114; ({ const Value t197125[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t197124, NM(518), SITE(124571), t197125, uint32_t(3)); }); });
(void)({ const Value t197126 = P14_82114; ({ const Value t197127[] = {TX(10935), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197126, NM(166), SITE(124572), t197127, uint32_t(2)); }); });
(void)({ const Value t197128 = P14_82114; ({ const Value t197129[] = {TX(10936), Value(0.5), TX(2448), Value(0.7)}; invoke(t197128, NM(168), SITE(124573), t197129, uint32_t(4)); }); });
(void)({ const Value t197130 = P14_82114; ({ const Value t197131[] = {D9_82115, T4_82116}; invoke(t197130, NM(166), SITE(124574), t197131, uint32_t(2)); }); });
(void)f14033(D9_82115, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_82114);
(void)({ const Value t197132 = P14_82114; ({ const Value t197133[] = {TX(10937), TX(1414), Value(0.6)}; invoke(t197132, NM(166), SITE(124575), t197133, uint32_t(3)); }); });
(void)({ const Value t197134 = P14_82114; ({ const Value t197135[] = {TX(10938), TX(1436)}; invoke(t197134, NM(76), SITE(124576), t197135, uint32_t(2)); }); });
(void)({ const Value t197136 = P14_82114; ({ const Value t197137[] = {TX(10938), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197136, NM(1754), SITE(124577), t197137, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_82114; ({ const Value t197139[] = {TX(10939), Value(0.4), TX(1414), Value(0.4)}; invoke(t197138, NM(1753), SITE(124578), t197139, uint32_t(4)); }); });
Value C4_82118 = TX(10940);
(void)({ const Value t197140 = P14_82114; ({ const Value t197141[] = {C4_82118, TX(1436)}; invoke(t197140, NM(76), SITE(124579), t197141, uint32_t(2)); }); });
(void)({ const Value t197142 = P14_82114; ({ const Value t197143[] = {TX(10941), T4_82116}; invoke(t197142, NM(76), SITE(124580), t197143, uint32_t(2)); }); });
(void)({ const Value t197144 = P14_82114; ({ const Value t197145[] = {C4_82118, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t197144, NM(1754), SITE(124581), t197145, uint32_t(4)); }); });
(void)({ const Value t197146 = P14_82114; ({ const Value t197147[] = {TX(10942), TX(1414)}; invoke(t197146, NM(76), SITE(124582), t197147, uint32_t(2)); }); });
{ double i_82126 = 0.0;
for (; (i_82126 < 4.0); (i_82126 = (i_82126 + 1.0))) {
(void)({ const Value t197149 = P14_82114; ({ const Value t197150[] = {glue({TX(1625), Value((62.6 - i_82126)), TX(25), Value((55.6 - (i_82126 * 7.0))), TX(10943)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t197149, NM(1753), SITE(124583), t197150, uint32_t(4)); }); });
} }
(void)({ const Value t197151 = P14_82114; ({ const Value t197152[] = {C4_82118, Value(0.4), TX(2429), Value(0.7)}; invoke(t197151, NM(1753), SITE(124584), t197152, uint32_t(4)); }); });
Value O2_82119 = TX(10944);
(void)({ const Value t197153 = P14_82114; ({ const Value t197154[] = {O2_82119, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t197153, NM(166), SITE(124585), t197154, uint32_t(2)); }); });
(void)({ const Value t197155 = P14_82114; ({ const Value t197156[] = {O2_82119, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2448), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t197155, NM(201), SITE(124586), t197156, uint32_t(4)); }); });
(void)({ const Value t197157 = P14_82114; ({ const Value t197158[] = {TX(10945), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t197157, NM(166), SITE(124587), t197158, uint32_t(2)); }); });
(void)({ const Value t197159 = P14_82114; ({ const Value t197160[] = {({ const Value t197161[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3620, undefined, t197161, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t197159, NM(166), SITE(124588), t197160, uint32_t(2)); }); });
(void)({ const Value t197162 = P14_82114; ({ const Value t197163[] = {({ const Value t197164[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3620, undefined, t197164, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t197162, NM(168), SITE(124589), t197163, uint32_t(4)); }); });
(void)({ const Value t197165 = P14_82114; ({ const Value t197166[] = {({ const Value t197167[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3620, undefined, t197167, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t197165, NM(166), SITE(124590), t197166, uint32_t(2)); }); });
(void)({ const Value t197168 = P14_82114; ({ const Value t197169[] = {TX(10946), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t197168, NM(1753), SITE(124591), t197169, uint32_t(4)); }); });
(void)({ const Value t197170 = P14_82114; ({ const Value t197171[] = {TX(10947), Value(0.4), TX(2466), Value(0.6)}; invoke(t197170, NM(1753), SITE(124592), t197171, uint32_t(4)); }); });
(void)({ const Value t197172 = P14_82114; ({ const Value t197173[] = {TX(10948), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t197172, NM(1753), SITE(124593), t197173, uint32_t(4)); }); });
(void)({ const Value t197174 = P14_82114; ({ const Value t197175[] = {TX(10949), TX(2466)}; invoke(t197174, NM(166), SITE(124594), t197175, uint32_t(2)); }); });
(void)({ const Value t197176 = P14_82114; ({ const Value t197177[] = {TX(10950), Value(0.4), TX(2429), Value(0.7)}; invoke(t197176, NM(168), SITE(124595), t197177, uint32_t(4)); }); });
(void)({ const Value t197178 = P14_82114; ({ const Value t197179[] = {({ const Value t197180[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box7_3621, undefined, t197180, uint32_t(5)); }), TX(2466)}; invoke(t197178, NM(76), SITE(124596), t197179, uint32_t(2)); }); });
(void)({ const Value t197181 = P14_82114; ({ const Value t197182[] = {TX(1838), ({ const Value t197183[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box7_3621, undefined, t197183, uint32_t(5)); })}; invoke(t197181, NM(225), SITE(124597), t197182, uint32_t(2)); }); });
(void)({ const Value t197184 = P14_82114; ({ const Value t197185[] = {({ const Value t197186[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box7_3621, undefined, t197186, uint32_t(5)); }), TX(2466)}; invoke(t197184, NM(76), SITE(124598), t197185, uint32_t(2)); }); });
(void)({ const Value t197187 = P14_82114; ({ const Value t197188[] = {TX(23), ({ const Value t197189[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box7_3621, undefined, t197189, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t197187, NM(225), SITE(124599), t197188, uint32_t(3)); }); });
(void)({ const Value t197190 = P14_82114; ({ const Value t197191[] = {TX(10951), Value(0.4), TX(8325), Value(0.8)}; invoke(t197190, NM(1753), SITE(124600), t197191, uint32_t(4)); }); });
if (!truthy(get(get(P14_82114, NM(94), SITE(124601)), NM(958), SITE(124602)))) {
{
(void)({ const Value t197192 = P14_82114; ({ const Value t197193[] = {TX(10952), Value(1.6), TX(1414), Value(1.0)}; invoke(t197192, NM(1753), SITE(124603), t197193, uint32_t(4)); }); });
(void)({ const Value t197194 = P14_82114; ({ const Value t197195[] = {TX(10953), Value(0.35), TX(2448), Value(0.8)}; invoke(t197194, NM(1753), SITE(124604), t197195, uint32_t(4)); }); });
Value W8_82127 = TX(10954);
(void)({ const Value t197196 = P14_82114; ({ const Value t197197[] = {W8_82127, TX(1436)}; invoke(t197196, NM(166), SITE(124605), t197197, uint32_t(2)); }); });
(void)({ const Value t197198 = P14_82114; ({ const Value t197199[] = {W8_82127, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1406), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.3)}), listed({Value(0.8), TX(1436), Value(0.0)}), listed({Value(0.9), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t197198, NM(201), SITE(124606), t197199, uint32_t(4)); }); });
(void)({ const Value t197200 = P14_82114; ({ const Value t197201[] = {W8_82127, Value(0.4), TX(2429), Value(0.7)}; invoke(t197200, NM(168), SITE(124607), t197201, uint32_t(4)); }); });
(void)({ const Value t197202 = P14_82114; ({ const Value t197203[] = {TX(10955), Value(0.4), TX(2429), Value(0.4)}; invoke(t197202, NM(168), SITE(124608), t197203, uint32_t(4)); }); });
for (Walk t197204(listed({Value(1.0), Value((-1.0))})); t197204.next();) { Value s2_82128 = t197204.now();
{
(void)({ const Value t197205 = P14_82114; ({ const Value t197206[] = {glue({TX(1625), Value((num(s2_82128) * 90.6)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10957), Value((num(s2_82128) * 90.6)), TX(10958)}), TX(1436)}; invoke(t197205, NM(166), SITE(124609), t197206, uint32_t(2)); }); });
(void)({ const Value t197207 = P14_82114; ({ const Value t197208[] = {glue({TX(1625), Value((num(s2_82128) * 90.6)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10957), Value((num(s2_82128) * 90.6)), TX(10958)}), TX(1406), Value(0.3)}; invoke(t197207, NM(166), SITE(124610), t197208, uint32_t(3)); }); });
(void)({ const Value t197209 = P14_82114; ({ const Value t197210[] = {glue({TX(1625), Value((num(s2_82128) * 90.6)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10956), Value((num(s2_82128) * 93.0)), TX(10957), Value((num(s2_82128) * 90.6)), TX(10958)}), Value(0.35), TX(2429), Value(0.7)}; invoke(t197209, NM(168), SITE(124611), t197210, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t197211 = P14_82114; ({ const Value t197212[] = {TX(10959), TX(1436)}; invoke(t197211, NM(76), SITE(124612), t197212, uint32_t(2)); }); });
(void)({ const Value t197213 = P14_82114; ({ const Value t197214[] = {TX(10960), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t197213, NM(76), SITE(124613), t197214, uint32_t(2)); }); });
return undefined;
}
// bonnet 121348
Value w14160(const Call& c) { (void)c;     Value P14_82963 = c[0]; 
Value N8_82964 = TX(11989);
(void)({ const Value t202448 = P14_82963; ({ const Value t202449[] = {N8_82964, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202448, NM(201), SITE(126653), t202449, uint32_t(4)); }); });
(void)({ const Value t202450 = P14_82963; ({ const Value t202451[] = {TX(11990), Value(0.4), TX(2429), Value(0.6)}; invoke(t202450, NM(168), SITE(126654), t202451, uint32_t(4)); }); });
(void)({ const Value t202452 = P14_82963; ({ const Value t202453[] = {TX(11991), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t202452, NM(201), SITE(126655), t202453, uint32_t(4)); }); });
(void)({ const Value t202454 = P14_82963; ({ const Value t202455[] = {TX(11992), Value(0.5), TX(1406), Value(0.5)}; invoke(t202454, NM(168), SITE(126656), t202455, uint32_t(4)); }); });
(void)({ const Value t202456 = P14_82963; ({ const Value t202457[] = {TX(11993), TX(1414), Value(0.85)}; invoke(t202456, NM(166), SITE(126657), t202457, uint32_t(3)); }); });
(void)({ const Value t202458 = P14_82963; ({ const Value t202459[] = {TX(11994), Value(1.0), TX(1414), Value(0.95)}; invoke(t202458, NM(168), SITE(126658), t202459, uint32_t(4)); }); });
return undefined;
}
// dash 121570
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83025 = c[0]; 
Value T4_83026 = TX(12068);
(void)({ const Value t202847 = P14_83025; ({ const Value t202848[] = {T4_83026, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t202847, NM(166), SITE(126806), t202848, uint32_t(2)); }); });
(void)({ const Value t202849 = P14_83025; ({ const Value t202850[] = {TX(12069), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t202849, NM(201), SITE(126807), t202850, uint32_t(4)); }); });
for (Walk t202851(listed({Value((-1.0)), Value(1.0)})); t202851.next();) { Value s2_83028 = t202851.now();
{
Value A3_83030 = f14167(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_83028);
(void)({ const Value t202852 = P14_83025; ({ const Value t202853[] = {glue({TX(1625), ({ const Value t202854 = A3_83030; ({ const Value t202855[] = {TX(2426)}; invoke(t202854, NM(42), SITE(126808), t202855, uint32_t(1)); }); }), TX(2427)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t202852, NM(166), SITE(126809), t202853, uint32_t(2)); }); });
(void)({ const Value t202856 = P14_83025; ({ const Value t202857[] = {glue({TX(1625), element(A3_83030, 0.0), TX(2426), element(A3_83030, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t202856, NM(168), SITE(126810), t202857, uint32_t(4)); }); });
}
}
for (Walk t202858(listed({Value((-1.0)), Value(1.0)})); t202858.next();) { Value s2_83034 = t202858.now();
{
Value d_83035 = glue({TX(1625), Value((num(s2_83034) * 29.0)), TX(12070), Value((num(s2_83034) * 41.0)), TX(11839), Value((num(s2_83034) * 53.0)), TX(12071), Value((num(s2_83034) * 33.0)), TX(12072)});
(void)({ const Value t202859 = P14_83025; ({ const Value t202860[] = {d_83035, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202859, NM(166), SITE(126811), t202860, uint32_t(2)); }); });
{
Value c2_83036 = get(P14_83025, NM(110), SITE(126812));
(void)({ const Value t202861 = c2_83036; invoke(t202861, NM(54), SITE(126813), nullptr, uint32_t(0)); });
(void)({ const Value t202862 = c2_83036; ({ const Value t202863[] = {({ const Value t202864[] = {d_83035}; construct(global(NM(348), SITE(126814)), t202864, uint32_t(1)); })}; invoke(t202862, NM(262), SITE(126815), t202863, uint32_t(1)); }); });
{ double y_83037 = (-62.0); double i_83038 = 0.0;
for (; (y_83037 < (-30.0)); (void)(y_83037 = (y_83037 + 1.1)), (i_83038 = (i_83038 + 1.0))) {
{ double x_83039 = (26.0 + (Jmod(i_83038, 2.0) * 0.8));
for (; (x_83039 < 55.0); (void)(x_83039 = (x_83039 + 1.6))) {
(void)({ const Value t202867 = P14_83025; ({ const Value t202868[] = {glue({TX(1625), Value((num(s2_83034) * x_83039)), TX(25), Value(y_83037), TX(2426), Value((num(s2_83034) * (x_83039 + 0.8))), TX(25), Value((y_83037 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t202867, NM(168), SITE(126816), t202868, uint32_t(4)); }); });
} }
} }
(void)({ const Value t202869 = c2_83036; invoke(t202869, NM(61), SITE(126817), nullptr, uint32_t(0)); });
}
(void)({ const Value t202870 = P14_83025; ({ const Value t202871[] = {d_83035, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t202870, NM(168), SITE(126818), t202871, uint32_t(4)); }); });
{ double r_83040 = 0.0;
for (; (r_83040 < 4.0); (r_83040 = (r_83040 + 1.0))) {
{ double k_83041 = 0.0;
for (; (k_83041 < 2.0); (k_83041 = (k_83041 + 1.0))) {
{
double x_83042 = (num(s2_83034) * ({ double t202874 = (33.4 + (r_83040 * 1.5)); (t202874 + (k_83041 * 5.4)); })); double y_83043 = ((-35.4) - (r_83040 * 4.2));
(void)({ const Value t202875 = P14_83025; ({ const Value t202876[] = {({ const Value t202877[] = {Value(x_83042), Value(y_83043), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3621, undefined, t202877, uint32_t(5)); }), TX(1414)}; invoke(t202875, NM(166), SITE(126819), t202876, uint32_t(2)); }); });
(void)({ const Value t202878 = P14_83025; ({ const Value t202879[] = {({ const Value t202880[] = {Value(x_83042), Value(y_83043), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3621, undefined, t202880, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t202878, NM(168), SITE(126820), t202879, uint32_t(4)); }); });
(void)({ const Value t202881 = P14_83025; ({ const Value t202882[] = {({ const Value t202883[] = {Value(x_83042), Value((y_83043 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3621, undefined, t202883, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t202881, NM(166), SITE(126821), t202882, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t202884 = P14_83025; ({ const Value t202885[] = {({ const Value t202886[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202886, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t202884, NM(166), SITE(126822), t202885, uint32_t(2)); }); });
(void)({ const Value t202887 = P14_83025; ({ const Value t202888[] = {({ const Value t202889[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202889, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.9)}; invoke(t202887, NM(168), SITE(126823), t202888, uint32_t(4)); }); });
(void)({ const Value t202890 = P14_83025; ({ const Value t202891[] = {({ const Value t202892[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202892, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202890, NM(201), SITE(126824), t202891, uint32_t(4)); }); });
for (Walk t202893(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t202893.next();) { const Value t202894 = listOf(t202893.now()); Value x_83044 = element(t202894, 0.0); Value y_83045 = element(t202894, 1.0);
{
(void)({ const Value t202895 = P14_83025; ({ const Value t202896[] = {({ const Value t202897[] = {x_83044, y_83045, Value(2.3)}; call(G.ell_3620, undefined, t202897, uint32_t(3)); }), TX(1414)}; invoke(t202895, NM(166), SITE(126825), t202896, uint32_t(2)); }); });
(void)({ const Value t202898 = P14_83025; ({ const Value t202899[] = {({ const Value t202900[] = {x_83044, y_83045, Value(2.2)}; call(G.ell_3620, undefined, t202900, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.9)}; invoke(t202898, NM(168), SITE(126826), t202899, uint32_t(4)); }); });
(void)({ const Value t202901 = P14_83025; ({ const Value t202902[] = {glue({TX(1625), x_83044, TX(25), add(y_83045, Value(0.4)), TX(2426), add(x_83044, Value(0.8)), TX(25), add(y_83045, Value(2.0))}), Value(0.4), TX(1557), Value(0.9)}; invoke(t202901, NM(168), SITE(126827), t202902, uint32_t(4)); }); });
}
}
(void)({ const Value t202903 = P14_83025; ({ const Value t202904[] = {TX(12073), TX(2466)}; invoke(t202903, NM(166), SITE(126828), t202904, uint32_t(2)); }); });
(void)({ const Value t202905 = P14_83025; ({ const Value t202906[] = {({ const Value t202907[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3620, undefined, t202907, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t202905, NM(166), SITE(126829), t202906, uint32_t(2)); }); });
(void)({ const Value t202908 = P14_83025; ({ const Value t202909[] = {({ const Value t202910[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3620, undefined, t202910, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t202908, NM(201), SITE(126830), t202909, uint32_t(4)); }); });
Value H6_83027 = TX(12074);
(void)({ const Value t202911 = P14_83025; ({ const Value t202912[] = {H6_83027, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t202911, NM(166), SITE(126831), t202912, uint32_t(2)); }); });
(void)({ const Value t202913 = P14_83025; ({ const Value t202914[] = {H6_83027, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t202913, NM(201), SITE(126832), t202914, uint32_t(4)); }); });
(void)({ const Value t202915 = P14_83025; ({ const Value t202916[] = {TX(12075), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202915, NM(166), SITE(126833), t202916, uint32_t(2)); }); });
for (Walk t202917(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t202917.next();) { const Value t202918 = listOf(t202917.now()); Value x_83046 = element(t202918, 0.0); Value y_83047 = element(t202918, 1.0); Value r_83048 = element(t202918, 2.0);
{
(void)({ const Value t202919 = P14_83025; ({ const Value t202920[] = {({ const Value t202921[] = {x_83046, y_83047, add(r_83048, Value(0.7))}; call(G.ell_3620, undefined, t202921, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t202919, NM(166), SITE(126834), t202920, uint32_t(2)); }); });
(void)({ const Value t202922 = P14_83025; ({ const Value t202923[] = {({ const Value t202924[] = {x_83046, y_83047, add(r_83048, Value(0.2))}; call(G.ell_3620, undefined, t202924, uint32_t(3)); }), TX(1414)}; invoke(t202922, NM(166), SITE(126835), t202923, uint32_t(2)); }); });
}
}
for (Walk t202925(listed({Value((-1.0)), Value(1.0)})); t202925.next();) { Value s2_83049 = t202925.now();
{ double i_83050 = 0.0;
for (; (i_83050 < 3.0); (i_83050 = (i_83050 + 1.0))) {
{
double x_83051 = (num(s2_83049) * 31.8); double y_83052 = ((-23.8) - (i_83050 * 2.9));
(void)({ const Value t202927 = P14_83025; ({ const Value t202928[] = {({ const Value t202929[] = {Value(x_83051), Value(y_83052), Value(1.1)}; call(G.ell_3620, undefined, t202929, uint32_t(3)); }), TX(2466)}; invoke(t202927, NM(166), SITE(126836), t202928, uint32_t(2)); }); });
(void)({ const Value t202930 = P14_83025; ({ const Value t202931[] = {({ const Value t202932[] = {Value(x_83051), Value(y_83052), Value(1.1)}; call(G.ell_3620, undefined, t202932, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.8)}; invoke(t202930, NM(168), SITE(126837), t202931, uint32_t(4)); }); });
(void)({ const Value t202933 = P14_83025; ({ const Value t202934[] = {glue({TX(1625), Value(x_83051), TX(25), Value(y_83052), TX(2426), Value((x_83051 + (num(s2_83049) * 0.5))), TX(25), Value((y_83052 + 1.7))}), Value(0.7), TX(1413), Value(1.0)}; invoke(t202933, NM(168), SITE(126838), t202934, uint32_t(4)); }); });
}
} }
}
for (Walk t202935(listed({Value((-1.0)), Value(1.0)})); t202935.next();) { Value s2_83053 = t202935.now();
{
(void)({ const Value t202936 = P14_83025; ({ const Value t202937[] = {({ const Value t202938[] = {Value((num(s2_83053) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3620, undefined, t202938, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t202936, NM(166), SITE(126839), t202937, uint32_t(2)); }); });
(void)({ const Value t202939 = P14_83025; ({ const Value t202940[] = {({ const Value t202941[] = {Value((num(s2_83053) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3620, undefined, t202941, uint32_t(4)); }), TX(1414)}; invoke(t202939, NM(166), SITE(126840), t202940, uint32_t(2)); }); });
{ double k_83054 = (-1.0);
for (; (k_83054 < 2.0); (k_83054 = (k_83054 + 1.0))) {
(void)({ const Value t202943 = P14_83025; ({ const Value t202944[] = {glue({TX(1625), Value(((num(s2_83053) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_83054 * 1.1))), TX(2426), Value(((num(s2_83053) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_83054 * 1.1)))}), Value(0.35), TX(2448), Value(0.7)}; invoke(t202943, NM(168), SITE(126841), t202944, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 121968
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83140 = c[0]; 
(void)({ const Value t203507 = P14_83140; ({ const Value t203508[] = {({ const Value t203509[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t203509, uint32_t(4)); }), TX(1414)}; invoke(t203507, NM(166), SITE(127057), t203508, uint32_t(2)); }); });
(void)({ const Value t203510 = P14_83140; ({ const Value t203511[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t203510, NM(518), SITE(127058), t203511, uint32_t(3)); }); });
(void)({ const Value t203512[] = {P14_83140, ({ const Value t203513[] = {G.E45f_3704}; call(G.half2_3567, undefined, t203513, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3574, undefined, t203512, uint32_t(6)); });
Value T4_83141 = ({ const Value t203514[] = {TX(12184)}; call(G.half2_3567, undefined, t203514, uint32_t(1)); });
(void)({ const Value t203515 = P14_83140; ({ const Value t203516[] = {T4_83141, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203515, NM(166), SITE(127059), t203516, uint32_t(2)); }); });
(void)({ const Value t203517 = P14_83140; ({ const Value t203518[] = {T4_83141, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t203517, NM(201), SITE(127060), t203518, uint32_t(4)); }); });
(void)({ const Value t203519[] = {P14_83140, ({ const Value t203520[] = {TX(12185)}; call(G.half2_3567, undefined, t203520, uint32_t(1)); }), ({ const Value t203521[] = {TX(12186)}; call(G.half2_3567, undefined, t203521, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3576, undefined, t203519, uint32_t(5)); });
(void)({ const Value t203522 = P14_83140; ({ const Value t203523[] = {({ const Value t203524[] = {TX(12187)}; call(G.shut_3569, undefined, t203524, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t203522, NM(76), SITE(127061), t203523, uint32_t(3)); }); });
(void)({ const Value t203525 = P14_83140; ({ const Value t203526[] = {({ const Value t203527[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3572, undefined, t203527, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203525, NM(166), SITE(127062), t203526, uint32_t(3)); }); });
(void)({ const Value t203528 = P14_83140; ({ const Value t203529[] = {({ const Value t203530[] = {TX(12188)}; call(G.run4_3570, undefined, t203530, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t203528, NM(168), SITE(127063), t203529, uint32_t(4)); }); });
(void)({ const Value t203531 = P14_83140; ({ const Value t203532[] = {({ const Value t203533[] = {TX(12189)}; call(G.half2_3567, undefined, t203533, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.06)})})}; invoke(t203531, NM(201), SITE(127064), t203532, uint32_t(4)); }); });
(void)({ const Value t203534 = P14_83140; ({ const Value t203535[] = {({ const Value t203536[] = {TX(12190)}; call(G.run4_3570, undefined, t203536, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203534, NM(168), SITE(127065), t203535, uint32_t(4)); }); });
Value O2_83142 = ({ const Value t203537[] = {TX(12191)}; call(G.shut_3569, undefined, t203537, uint32_t(1)); });
(void)({ const Value t203538 = P14_83140; ({ const Value t203539[] = {O2_83142, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t203538, NM(76), SITE(127066), t203539, uint32_t(2)); }); });
for (Walk t203540(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t203540.next();) { Value y_83146 = t203540.now();
(void)({ const Value t203541 = P14_83140; ({ const Value t203542[] = {glue({TX(8458), y_83146, TX(8728), Value(Jround((40.0 + ((num(y_83146) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t203541, NM(1753), SITE(127067), t203542, uint32_t(4)); }); });
}
(void)({ const Value t203543 = P14_83140; ({ const Value t203544[] = {O2_83142, Value(0.5), TX(2429), Value(0.8)}; invoke(t203543, NM(1753), SITE(127068), t203544, uint32_t(4)); }); });
(void)({ const Value t203545 = P14_83140; ({ const Value t203546[] = {({ const Value t203547[] = {TX(12192)}; call(G.shut_3569, undefined, t203547, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t203545, NM(1754), SITE(127069), t203546, uint32_t(4)); }); });
Value L2_83143 = ({ const Value t203548[] = {TX(12193)}; call(G.shut_3569, undefined, t203548, uint32_t(1)); });
(void)({ const Value t203549 = P14_83140; ({ const Value t203550[] = {L2_83143, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t203549, NM(76), SITE(127070), t203550, uint32_t(2)); }); });
(void)({ const Value t203551 = P14_83140; ({ const Value t203552[] = {({ const Value t203553[] = {TX(12194)}; call(G.shut_3569, undefined, t203553, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t203551, NM(1754), SITE(127071), t203552, uint32_t(4)); }); });
(void)({ const Value t203554 = P14_83140; ({ const Value t203555[] = {({ const Value t203556[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3571, undefined, t203556, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t203554, NM(76), SITE(127072), t203555, uint32_t(2)); }); });
(void)({ const Value t203557 = P14_83140; ({ const Value t203558[] = {TX(173), ({ const Value t203559[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3571, undefined, t203559, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t203557, NM(225), SITE(127073), t203558, uint32_t(3)); }); });
(void)({ const Value t203560 = P14_83140; ({ const Value t203561[] = {({ const Value t203562[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3571, undefined, t203562, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t203560, NM(1753), SITE(127074), t203561, uint32_t(4)); }); });
(void)({ const Value t203563 = P14_83140; ({ const Value t203564[] = {({ const Value t203565[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3571, undefined, t203565, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t203563, NM(76), SITE(127075), t203564, uint32_t(2)); }); });
(void)({ const Value t203566 = P14_83140; ({ const Value t203567[] = {TX(1481), ({ const Value t203568[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3571, undefined, t203568, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t203566, NM(225), SITE(127076), t203567, uint32_t(3)); }); });
(void)({ const Value t203569 = P14_83140; ({ const Value t203570[] = {({ const Value t203571[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3571, undefined, t203571, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t203569, NM(1753), SITE(127077), t203570, uint32_t(4)); }); });
(void)({ const Value t203572 = P14_83140; ({ const Value t203573[] = {TX(1838), ({ const Value t203574[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3571, undefined, t203574, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t203572, NM(225), SITE(127078), t203573, uint32_t(3)); }); });
(void)({ const Value t203575 = P14_83140; ({ const Value t203576[] = {L2_83143, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t203575, NM(1754), SITE(127079), t203576, uint32_t(4)); }); });
(void)({ const Value t203577 = P14_83140; ({ const Value t203578[] = {L2_83143, Value(0.55), TX(2429), Value(0.8)}; invoke(t203577, NM(1753), SITE(127080), t203578, uint32_t(4)); }); });
Value e_83144 = ({ const Value t203579[] = {TX(12195)}; call(G.shut_3569, undefined, t203579, uint32_t(1)); });
(void)({ const Value t203580 = P14_83140; ({ const Value t203581[] = {e_83144, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t203580, NM(76), SITE(127081), t203581, uint32_t(2)); }); });
(void)({ const Value t203582 = P14_83140; ({ const Value t203583[] = {TX(8301), ({ const Value t203584[] = {TX(12196)}; call(G.shut_3569, undefined, t203584, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t203582, NM(225), SITE(127082), t203583, uint32_t(3)); }); });
(void)({ const Value t203585 = P14_83140; ({ const Value t203586[] = {e_83144, Value(0.4), TX(2429), Value(0.7)}; invoke(t203585, NM(1753), SITE(127083), t203586, uint32_t(4)); }); });
(void)({ const Value t203587 = P14_83140; ({ const Value t203588[] = {({ const Value t203589[] = {TX(12197)}; call(G.shut_3569, undefined, t203589, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203587, NM(76), SITE(127084), t203588, uint32_t(2)); }); });
for (Walk t203590(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t203590.next();) { Value x_83147 = t203590.now();
(void)({ const Value t203591 = P14_83140; ({ const Value t203592[] = {glue({TX(1625), x_83147, TX(12198)}), Value(0.7), TX(1436), Value(0.9)}; invoke(t203591, NM(1753), SITE(127085), t203592, uint32_t(4)); }); });
}
for (Walk t203593(listed({Value(33.0), Value(37.4)})); t203593.next();) { Value y_83148 = t203593.now();
(void)({ const Value t203594 = P14_83140; ({ const Value t203595[] = {glue({TX(12199), y_83148, TX(12200)}), Value(0.6), TX(1436), Value(0.8)}; invoke(t203594, NM(1753), SITE(127086), t203595, uint32_t(4)); }); });
}
Value G15_83145 = ({ const Value t203596[] = {TX(12201)}; call(G.half2_3567, undefined, t203596, uint32_t(1)); });
(void)({ const Value t203597 = P14_83140; ({ const Value t203598[] = {G15_83145, TX(1414)}; invoke(t203597, NM(166), SITE(127087), t203598, uint32_t(2)); }); });
for (Walk t203599(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t203599.next();) { Value x_83149 = t203599.now();
{
(void)({ const Value t203600 = P14_83140; ({ const Value t203601[] = {glue({TX(1625), x_83149, TX(12202)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203600, NM(168), SITE(127088), t203601, uint32_t(4)); }); });
if (truthy(x_83149)) {
(void)({ const Value t203602 = P14_83140; ({ const Value t203603[] = {glue({TX(1625), Value((-num(x_83149))), TX(12202)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203602, NM(168), SITE(127089), t203603, uint32_t(4)); }); });
}
}
}
for (Walk t203604(listed({Value(27.4), Value(31.8), Value(36.2)})); t203604.next();) { Value y_83150 = t203604.now();
(void)({ const Value t203605 = P14_83140; ({ const Value t203606[] = {glue({TX(11103), y_83150, TX(12203)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203605, NM(168), SITE(127090), t203606, uint32_t(4)); }); });
}
(void)({ const Value t203607 = P14_83140; ({ const Value t203608[] = {({ const Value t203609[] = {TX(12201)}; call(G.half2_3567, undefined, t203609, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t203607, NM(168), SITE(127091), t203608, uint32_t(4)); }); });
(void)({ const Value t203610 = P14_83140; ({ const Value t203611[] = {({ const Value t203612[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3571, undefined, t203612, uint32_t(3)); }), TX(1414)}; invoke(t203610, NM(76), SITE(127092), t203611, uint32_t(2)); }); });
(void)({ const Value t203613 = P14_83140; ({ const Value t203614[] = {({ const Value t203615[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3571, undefined, t203615, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t203613, NM(76), SITE(127093), t203614, uint32_t(2)); }); });
(void)({ const Value t203616 = P14_83140; ({ const Value t203617[] = {({ const Value t203618[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3571, undefined, t203618, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t203616, NM(1754), SITE(127094), t203617, uint32_t(4)); }); });
(void)({ const Value t203619 = P14_83140; ({ const Value t203620[] = {({ const Value t203621[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3571, undefined, t203621, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.7)}; invoke(t203619, NM(1753), SITE(127095), t203620, uint32_t(4)); }); });
(void)({ const Value t203622 = P14_83140; ({ const Value t203623[] = {({ const Value t203624[] = {TX(12204)}; call(G.half2_3567, undefined, t203624, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.16)})})}; invoke(t203622, NM(201), SITE(127096), t203623, uint32_t(4)); }); });
(void)({ const Value t203625 = P14_83140; ({ const Value t203626[] = {({ const Value t203627[] = {TX(12205)}; call(G.arch2_3568, undefined, t203627, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203625, NM(168), SITE(127097), t203626, uint32_t(4)); }); });
(void)({ const Value t203628 = P14_83140; ({ const Value t203629[] = {({ const Value t203630[] = {TX(12206)}; call(G.half2_3567, undefined, t203630, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203628, NM(166), SITE(127098), t203629, uint32_t(3)); }); });
(void)({ const Value t203631 = P14_83140; ({ const Value t203632[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t203631, NM(547), SITE(127099), t203632, uint32_t(4)); }); });
(void)({ const Value t203633 = P14_83140; ({ const Value t203634[] = {({ const Value t203635[] = {TX(12207)}; call(G.run4_3570, undefined, t203635, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203633, NM(1753), SITE(127100), t203634, uint32_t(4)); }); });
return undefined;
}
// draw 122598
Value w14205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83248 = c[0]; 
(void)({ const Value t204823[] = {P14_83248, Value(3.8), Value(25.0)}; call(G.stalks_3581, undefined, t204823, uint32_t(3)); });
Value c2_83249 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t204824(listed({Value((-1.0)), Value(1.0)})); t204824.next();) { Value k_83251 = t204824.now();
{
(void)({ const Value t204825[] = {P14_83248, listed({listed({Value((num(k_83251) * 6.0)), Value(2.6)}), listed({Value((num(k_83251) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_83249}; call(G.spoke2_3579, undefined, t204825, uint32_t(5)); });
(void)({ const Value t204826[] = {P14_83248, listed({listed({Value((num(k_83251) * 6.0)), Value((-5.0))}), listed({Value((num(k_83251) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_83249}; call(G.spoke2_3579, undefined, t204826, uint32_t(5)); });
}
}
(void)({ const Value t204827[] = {P14_83248, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3578, undefined, t204827, uint32_t(4)); });
Value h4_83250 = ({ const Value t204828[] = {TX(12450)}; call(G.half2_3567, undefined, t204828, uint32_t(1)); });
(void)({ const Value t204829 = P14_83248; ({ const Value t204830[] = {h4_83250, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204829, NM(201), SITE(127504), t204830, uint32_t(4)); }); });
(void)({ const Value t204831 = P14_83248; ({ const Value t204832[] = {h4_83250, Value(0.45), TX(1414), Value(0.8)}; invoke(t204831, NM(168), SITE(127505), t204832, uint32_t(4)); }); });
(void)({ const Value t204833 = P14_83248; ({ const Value t204834[] = {({ const Value t204835[] = {TX(12451)}; call(G.arch2_3568, undefined, t204835, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.55)}; invoke(t204833, NM(168), SITE(127506), t204834, uint32_t(4)); }); });
return undefined;
}
// draw 123980
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83727 = c[0]; Value L2_83728 = c[1]; Value X_83729 = c[2]; 
const Value t207461 = listOf(({ const Value t207460[] = {P14_83727, L2_83728, X_83729, made(SHAPE(1966), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3743, undefined, t207460, uint32_t(4)); })); Value x_83730 = element(t207461, 0.0); Value y_83731 = element(t207461, 1.0);
(void)({ const Value t207462[] = {P14_83727, Value((num(x_83730) * 0.7)), Value((num(x_83730) * 0.5)), Value(0.0), Value((num(y_83731) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3729, undefined, t207462, uint32_t(7)); });
(void)({ const Value t207463[] = {P14_83727, ({ const Value t207464[] = {Value((num(x_83730) * 0.9)), Value(0.0), Value((num(x_83730) * 0.86)), Value((num(y_83731) - 12.0))}; call(G.two5_3740, undefined, t207464, uint32_t(4)); }), Value(0.18)}; call(G.fold_3734, undefined, t207463, uint32_t(3)); });
return undefined;
}
// function 124480
Value w14357(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_84094 = c.fn->held_()[0];  Value x_84098 = c[0]; 
return ({ const Value t208268[] = {x_84098, tail3_84094}; call(G.at9_3757, undefined, t208268, uint32_t(2)); });
}
// function 124769
Value w14396(const Call& c) { (void)c;     Value c2_84265 = c[0]; 
return get(c2_84265, NM(356), SITE(128816));
}
// widthOf 125152
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84371 = c[0]; 
Value w_84372 = ({ const Value t209001 = G.wide3_3778; ({ const Value t209002[] = {s2_84371}; invoke(t209001, NM(159), SITE(129279), t209002, uint32_t(1)); }); });
if (({ Value t209003 = w_84372; equal(t209003, ({ 0.0; undefined; })); })) {
{
(void)({ Value t209004 = G.ruler_3777; if (!truthy(t209004)) { t209004 = ({ const Value t209007 = ({ const Value t209005 = global(NM(31), SITE(129280)); ({ const Value t209006[] = {TX(310)}; invoke(t209005, NM(604), SITE(129281), t209006, uint32_t(1)); }); }); ({ const Value t209008[] = {TX(311)}; invoke(t209007, NM(605), SITE(129282), t209008, uint32_t(1)); }); }); G.ruler_3777 = t209004; } t209004; });
(void)({ const Value t209009 = TX(12884); set(G.ruler_3777, NM(48), t209009, SITE(129283)); t209009; });
(void)({ const Value t209010 = G.wide3_3778; ({ const Value t209011[] = {s2_84371, (w_84372 = get(({ const Value t209012 = G.ruler_3777; ({ const Value t209013[] = {s2_84371}; invoke(t209012, NM(50), SITE(129284), t209013, uint32_t(1)); }); }), NM(51), SITE(129285)))}; invoke(t209010, NM(162), SITE(129286), t209011, uint32_t(2)); }); });
}
}
return w_84372;
}
// beam2 126583
Value w14559(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_85184 = c.fn->held_()[0]; const Value K_85185 = c.fn->held_()[1]; const Value L2_85186 = c.fn->held_()[2];  Value o_85188 = c[0]; 
return ({ const Value t211108 = self; ({ const Value t211109[] = {o_85188, A3_85184, K_85185, L2_85186}; invoke(t211108, NM(214), SITE(131114), t211109, uint32_t(4)); }); });
}
// function 126663
Value w14567(const Call& c) { (void)c;   const Value f3_85250 = c.fn->held_()[0]; const Value p_85252 = c.fn->held_()[1]; Box* i_85251 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t211206 = listOf(c[0]); Value u_85253 = element(t211206, 0.0); Value v_85254 = element(t211206, 1.0); Value k_85255 = c[1]; 
return ({ const Value t211207 = f3_85250; ({ const Value t211208[] = {({ Arr* t211209 = array(3); spread(t211209, p_85252); t211209->push(u_85253); t211209->push(v_85254); Value{t211209}; }), Value((num(add(Value((num(i_85251->v) * 6.0)), k_85255)) * 5.0))}; invoke(t211207, NM(162), SITE(131204), t211208, uint32_t(2)); }); });
}
// h4 126773
double f14576(double q3_85353, Box* i_85343, Value seed2_85337) { 
double s2_85354 = (std::sin(({ double t211393 = ((num(add(i_85343->v, Value(1.0))) * 12.99) + (q3_85353 * 78.23)); (t211393 + (num(seed2_85337) * 3.7)); })) * 43758.5);
return (s2_85354 - std::floor(s2_85354));
}
// function 127170
Value w14618(const Call& c) { (void)c;   const Value s2_85471 = c.fn->held_()[0];  Value q3_85584 = c[0]; 
return ({ const Value t212333 = ({ const bool t212332 = less((truthy(get(q3_85584, NM(618), SITE(132187))) ? ({ Value t212331 = get(q3_85584, NM(90), SITE(132184)); add(t212331, get(q3_85584, NM(610), SITE(132185))); }) : get(q3_85584, NM(90), SITE(132186))), s2_85471, 1); !t212332 ? Value(t212332) : get(q3_85584, NM(104), SITE(132188)); }); !truthy(t212333) ? t212333 : get(q3_85584, NM(200), SITE(132189)); });
}
// w 127289
double f14631(double i_85628, Value L2_85616) { 
return Jmin(1.0, num(({ const Value t212414 = L2_85616; ({ const Value t212415[] = {Value(((i_85628 + 0.5) / 6.0)), Value(0.55)}; invoke(t212414, NM(239), SITE(132257), t212415, uint32_t(2)); }); })));
}
// at 128658
Value w14779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86446 = c[0]; Value h4_86447 = c[1]; Value t214161 = c[2]; if (t214161.undef()) t214161 = Value(0.0); Value o_86448 = t214161; 
double z_86449 = Jmax(8.0, (num(get(self, NM(88), SITE(133859))) - num(b_86446))); double u0_86450 = (({ double t214162 = G.F4_3903; (t214162 * num(get(self, NM(30), SITE(133860)))); }) / z_86449);
return listed({Value((({ double t214163 = G.F4_3903; (t214163 * (num(get(self, NM(30), SITE(133861))) - num(o_86448))); }) / z_86449)), Value(({ Value t214166 = ({ const Value t214164 = self; ({ const Value t214165[] = {Value(u0_86450)}; invoke(t214164, NM(38), SITE(133862), t214165, uint32_t(1)); }); }); (num(t214166) - ((G.F4_3903 * num(h4_86447)) / z_86449)); }))});
}
// function 130571
Value w14940(const Call& c) { (void)c;   const Value cx_87064 = c.fn->held_()[0]; const Value D9_87042 = c.fn->held_()[1]; Box* q2_87039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_87065 = num(c.fn->held_()[3]);  const Value t216737 = listOf(c[0]); Value X_87073 = element(t216737, 0.0); Value Y_87074 = element(t216737, 1.0); Value R4_87075 = element(t216737, 2.0); 
return listed({add(cx_87064, Value(({ double t216738 = (num(X_87073) - num(get(D9_87042, NM(0), SITE(135371)))); (t216738 * num(get(q2_87039->v, NM(117), SITE(135372)))); }))), Value((cy_87065 - ({ double t216739 = (num(Y_87074) - num(get(D9_87042, NM(33), SITE(135373)))); (t216739 * num(get(q2_87039->v, NM(117), SITE(135374)))); }))), Value((num(R4_87075) * num(get(q2_87039->v, NM(117), SITE(135375)))))});
}
// function 132260
Value w15073(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_87625 = c.fn->held_()[0];  Value q2_87629 = c[0]; 
return Value(less(({ const Value t218118[] = {element(q2_87629, 0.0), coat3_87625}; call(G.apart3_4025, undefined, t218118, uint32_t(2)); }), Value(125.0), 1));
}
// swapped 133059
Value w15116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88006 = c[0]; Value ox_88007 = c[1]; Value y_88008 = c[2]; Value k_88009 = c[3]; Value o_88010 = c[4]; Value look7_88011 = c[5]; 
Value room7_88012 = ({ const Value t219607 = look7_88011; !truthy(t219607) ? t219607 : Value(isIn(TX(13308), look7_88011)); });
if (truthy(({ const Value t219611 = room7_88012; !truthy(t219611) ? t219611 : ({ const Value t219610 = ({ const Value t219608 = get(look7_88011, NM(1097), SITE(137590)); truthy(t219608) ? t219608 : get(self, NM(519), SITE(137591)); }); truthy(t219610) ? t219610 : ({ const Value t219609[] = {get(self, NM(889), SITE(137592))}; call(G.doomed_1431, undefined, t219609, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t219615 = get(self, NM(889), SITE(137593)); f1737(x_88006, t219615, ox_88007, y_88008, k_88009, made(SHAPE(2079), {get(o_88010, NM(152), SITE(137594)), Value(less(({ const Value t219612 = get(get(self, NM(919), SITE(137595)), NM(28), SITE(137596)); truthy(t219612) ? t219612 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t219613 = global(NM(1009), SITE(137597)); invoke(t219613, NM(919), SITE(137598), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1002), SITE(137599)), (truthy(room7_88012) ? ({ const Value t219614 = get(self, NM(1260), SITE(137600)); truthy(t219614) ? t219614 : Value(0.0); }) : Value(0.0)), get(self, NM(3298), SITE(137601))})); });
return undefined;
}
// warm 133375
Value w15137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88208 = c[0]; Value ox_88209 = c[1]; Value y_88210 = c[2]; Value k_88211 = c[3]; Value from3_88212 = c[4]; 
Value S37_88213 = get(self, NM(9), SITE(137998)); double up6_88214 = ({ Value t220046 = get(get(self, NM(2975), SITE(137999)), NM(407), SITE(138000)); (num(t220046) * (equal(S37_88213, TX(1216)) ? 0.8 : (equal(S37_88213, TX(1275)) ? 0.72 : (equal(S37_88213, TX(8280)) ? 0.62 : 0.72)))); });
(void)({ const Value t220047 = get(self, NM(2208), SITE(138001)); ({ const Value t220048[] = {x_88208, add(ox_88209, Value((num(get(get(self, NM(110), SITE(138002)), NM(1842), SITE(138003))) * num(k_88211)))), Value((num(y_88210) - (up6_88214 * num(k_88211)))), k_88211, Value((equal(S37_88213, TX(1216)) ? 0.22 : 0.46)), from3_88212}; invoke(t220047, NM(279), SITE(138004), t220048, uint32_t(6)); }); });
return undefined;
}
// stand 133808
Value w15167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88382 = c[0]; Value u_88383 = c[1]; Value h4_88384 = c[2]; Value pitch_88385 = c[3]; Value heave_88386 = c[4]; Value lie2_88387 = c[5]; 
Value C4_88388 = get(self, NM(110), SITE(138529)); Value s2_88389 = get(self, NM(86), SITE(138530)); double big3_88390 = Jmin(1.0, num(h4_88384)); Value k_88391 = get(C4_88388, NM(9), SITE(138531)); double heavy_88392 = ((equal(k_88391, TX(1275)) || equal(k_88391, TX(3633))) ? 0.35 : 1.0); double sw_88393 = (1.0 - std::exp(((-Jmax(0.0, (num(u_88383) - 0.03))) * 5.5))); double way2_88394 = ({ const double t220641 = (less(element(s2_88389, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1180), Value(t220641), SITE(138532)); t220641; });
(void)({ const double t220642 = ((((way2_88394 * (0.06 + (0.17 * std::fabs(num(element(s2_88389, 0.0)))))) * big3_88390) * sw_88393) * heavy_88392); set(p_88382, NM(576), Value(t220642), SITE(138533)); t220642; });
(void)({ const double t220645 = ({ double t220644 = (-std::sin(num(get(p_88382, NM(576), SITE(138534))))); (t220644 * ({ double t220643 = (num(get(C4_88388, NM(11), SITE(138535))) / 2.0); (t220643 - num(get(p_88382, NM(1776), SITE(138536)))); })); }); set(p_88382, NM(91), Value(t220645), SITE(138537)); t220645; });
(void)({ const double t220648 = ({ double t220647 = ({ double t220646 = ((((way2_88394 * 0.1) * big3_88390) * heavy_88392) * std::exp(((-num(u_88383)) * 2.6))); (t220646 * std::sin(((num(u_88383) * G.TAU62_4062) * 1.35))); }); (t220647 + ((num(element(s2_88389, 1.0)) * 0.012) * big3_88390)); }); set(p_88382, NM(521), Value(t220648), SITE(138538)); t220648; });
(void)({ const Value t220649 = heave_88386; set(p_88382, NM(616), t220649, SITE(138539)); t220649; });
if (truthy(pitch_88385)) {
(void)({ const Value t220650 = self; ({ const Value t220651[] = {p_88382, pitch_88385, get(C4_88388, NM(336), SITE(138540))}; invoke(t220650, NM(620), SITE(138541), t220651, uint32_t(3)); }); });
}
if (less(lie2_88387, Value(0.0), 1)) {
{
(void)({ const double t220653 = ({ double t220652 = ((way2_88394 * num(lie2_88387)) * 82.0); (t220652 * G.D6_4063); }); set(p_88382, NM(521), Value(t220653), SITE(138542)); t220653; });
(void)({ const Value t220654 = p_88382; const Value t220656 = get(t220654, NM(616), SITE(138543)); const Value t220657 = add(t220656, Value((0.16 * num(lie2_88387)))); set(t220654, NM(616), t220657, SITE(138544)); t220657; });
(void)({ const Value t220658 = p_88382; const Value t220660 = get(t220658, NM(152), SITE(138545)); const double t220661 = (num(t220660) * (1.0 - num(lie2_88387))); set(t220658, NM(152), Value(t220661), SITE(138546)); t220661; });
}
}
return undefined;
}
// waits 134480
Value w15211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2029), SITE(139340)))) {
return made(SHAPE(2088), {get(self, NM(2029), SITE(139341))});
}
if ((!truthy(({ const Value t221579 = self; invoke(t221579, NM(1387), SITE(139342), nullptr, uint32_t(0)); })) && less(get(self, NM(117), SITE(139343)), Value(0.0), 2))) {
return null;
}
Value A3_88817 = get(self, NM(1369), SITE(139344));
if (truthy(({ const Value t221582 = ({ const Value t221581 = ({ const Value t221580 = A3_88817; !truthy(t221580) ? t221580 : Value(less(get(self, NM(117), SITE(139345)), Value(1.0), 3)); }); !truthy(t221581) ? t221581 : get(self, NM(1914), SITE(139346)); }); !truthy(t221582) ? t221582 : get(get(A3_88817, NM(959), SITE(139347)), NM(825), SITE(139348)); }))) {
return made(SHAPE(524), {Value(1.0)});
}
if (!truthy(({ const Value t221583 = self; invoke(t221583, NM(1387), SITE(139349), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1992), {({ const Value t221584[] = {A3_88817, ({ const Value t221585 = get(self, NM(3319), SITE(139350)); truthy(t221585) ? t221585 : Value(0.0); }), get(self, NM(179), SITE(139351))}; call(G.parts_23, undefined, t221584, uint32_t(3)); })});
}
// function 134874
Value w15263(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_89039 = c.fn->held_()[0]; const Value x_89004 = c.fn->held_()[1]; const Value X_89035 = c.fn->held_()[2]; const Value w_89005 = c.fn->held_()[3]; const Value end_89008 = c.fn->held_()[4]; const double k_89033 = num(c.fn->held_()[5]); const double m0_89052 = num(c.fn->held_()[6]); const double eye3_89034 = num(c.fn->held_()[7]); const double thin2_89050 = num(c.fn->held_()[8]); const Value smear_89049 = c.fn->held_()[9]; const Value FIN_89007 = c.fn->held_()[10];  Value y_89057 = c[0]; Value l_89058 = c[1]; 
(void)({ const Value t222487 = (truthy(ve_89039) ? ({ const Value t222486[] = {get(get(ve_89039, NM(968), SITE(140359)), NM(174), SITE(140360)), Value((truthy(l_89058) ? 0.45 : 0.7))}; call(G.css_1467, undefined, t222486, uint32_t(2)); }) : (truthy(l_89058) ? TX(324) : TX(4754))); set(x_89004, NM(49), t222487, SITE(140361)); t222487; });
(void)({ const Value t222488 = x_89004; ({ const Value t222489[] = {Value(Jmax(0.0, f15261(Value((-G.BACK3_4084)), eye3_89034, k_89033))), y_89057, Value(({ double t222490 = Jmin(num(w_89005), f15261(end_89008, eye3_89034, k_89033)); (t222490 - Jmax(0.0, f15261(Value((-G.BACK3_4084)), eye3_89034, k_89033))); })), Value(1.0)}; invoke(t222488, NM(243), SITE(140362), t222489, uint32_t(4)); }); });
if ((((f15261(Value((-7.0)), eye3_89034, k_89033) > 0.0) && !truthy(({ Value t222492; t222492 = get(({ const Value t222493 = ve_89039; if (t222493.none()) goto L222491; get(t222493, NM(342), SITE(140363)); }), NM(1788), SITE(140364)); L222491: t222492; }))) && !less(({ Value t222495; t222495 = ({ const Value t222497 = ({ const Value t222496 = ve_89039; if (t222496.none()) goto L222494; get(t222496, NM(102), SITE(140365)); }); if (t222497.none()) goto L222494; get(t222497, NM(2727), SITE(140366)); }); L222494: t222495; }), Value(0.15), 1))) {
{
(void)({ const Value t222498 = TX(13357); set(x_89004, NM(49), t222498, SITE(140367)); t222498; });
(void)({ const Value t222499 = x_89004; ({ const Value t222500[] = {Value(f15261(Value((-13.0)), eye3_89034, k_89033)), add(y_89057, Value(1.0)), Value((6.0 * k_89033)), Value(3.0)}; invoke(t222499, NM(243), SITE(140368), t222500, uint32_t(4)); }); });
{ double q2_89059 = 0.0;
for (; (q2_89059 < 4.0); (q2_89059 = (q2_89059 + 1.0))) {
{
(void)({ const Value t222502 = TX(13358); set(x_89004, NM(49), t222502, SITE(140369)); t222502; });
(void)({ const Value t222503 = x_89004; ({ const Value t222504[] = {Value(f15261(Value(((-12.6) + (q2_89059 * 1.5))), eye3_89034, k_89033)), add(y_89057, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_89059) & i32(1.0)))) * k_89033)), Value(1.0)}; invoke(t222503, NM(243), SITE(140370), t222504, uint32_t(4)); }); });
}
} }
}
}
{ double m3_89060 = m0_89052;
for (; ({ double t222506 = m3_89060; (t222506 < ((eye3_89034 + (num(w_89005) / k_89033)) + 5.0)); }); (void)(m3_89060 = (m3_89060 + 5.0))) {
if ((({ double t222507 = m3_89060; (t222507 >= (-G.BACK3_4084)); }) && less(Value(m3_89060), end_89008, 2))) {
{
bool big3_89061 = (Jmod(m3_89060, 20.0) == 0.0);
(void)({ const Value t222509 = (truthy(ve_89039) ? ({ const Value t222508[] = {get(get(ve_89039, NM(968), SITE(140371)), NM(174), SITE(140372)), Value((big3_89061 ? 0.9 : 0.4))}; call(G.css_1467, undefined, t222508, uint32_t(2)); }) : (big3_89061 ? TX(2533) : TX(324))); set(x_89004, NM(49), t222509, SITE(140373)); t222509; });
(void)({ const double t222510 = thin2_89050; set(x_89004, NM(163), Value(t222510), SITE(140374)); t222510; });
(void)({ const Value t222511 = x_89004; ({ const Value t222512[] = {Value(({ double t222513 = f15261(Value(m3_89060), eye3_89034, k_89033); (t222513 - (num(smear_89049) / 2.0)); })), add(y_89057, Value(1.0)), add(Value(1.0), smear_89049), Value((big3_89061 ? 7.0 : 4.0))}; invoke(t222511, NM(243), SITE(140375), t222512, uint32_t(4)); }); });
(void)({ const double t222514 = 1.0; set(x_89004, NM(163), Value(t222514), SITE(140376)); t222514; });
if (truthy(({ const bool t222515 = (((big3_89061 && (Jmod(m3_89060, 100.0) == 0.0)) && (m3_89060 > 0.0)) && less(Value(m3_89060), FIN_89007, 0)); !t222515 ? Value(t222515) : l_89058; }))) {
{
(void)({ const Value t222517 = ({ const Value t222516[] = {Value(11.0)}; call(G.F_114, undefined, t222516, uint32_t(1)); }); set(x_89004, NM(48), t222517, SITE(140377)); t222517; });
if (truthy(ve_89039)) {
(void)({ const Value t222518 = ve_89039; ({ const Value t222519[] = {x_89004, add(Value(m3_89060), TX(1741)), Value((f15261(Value(m3_89060), eye3_89034, k_89033) + 4.0)), Value((num(y_89057) - 4.0)), get(G.C_113, NM(59), SITE(140378))}; invoke(t222518, NM(60), SITE(140379), t222519, uint32_t(5)); }); });
} else {
{
(void)({ const Value t222520 = get(G.C_113, NM(218), SITE(140380)); set(x_89004, NM(49), t222520, SITE(140381)); t222520; });
(void)({ const Value t222521 = x_89004; ({ const Value t222522[] = {add(Value(m3_89060), TX(1741)), Value((f15261(Value(m3_89060), eye3_89034, k_89033) + 4.0)), Value((num(y_89057) - 4.0))}; invoke(t222521, NM(53), SITE(140382), t222522, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 135188
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value p_89183 = c[0]; 
return Value(({ Value t222751 = get(p_89183, NM(1), SITE(140583)); equal(t222751, get(G.D7_4105, NM(919), SITE(140584))); }));
}
// done2 135575
Value w15358(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_89313 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_89309 = c.fn->held_()[1]; const Value f3_89312 = c.fn->held_()[2];  Value keep4_89315 = c[0]; 
if (truthy(over21_89313->v)) {
return undefined;
}
(void)(over21_89313->v = Value(true));
if (truthy(keep4_89315)) {
(void)f4478(c2_89309, get(f3_89312, NM(475), SITE(141079)));
}
(void)({ const Value t223230 = f3_89312; invoke(t223230, NM(1263), SITE(141080), nullptr, uint32_t(0)); });
(void)({ const Value t223231 = self; ({ const Value t223232[] = {get(self, NM(92), SITE(141081))}; invoke(t223231, NM(350), SITE(141082), t223232, uint32_t(1)); }); });
(void)({ Value t223234; t223234 = ({ const Value t223235 = get(self, NM(3339), SITE(141083)); const Value t223236 = get(t223235, NM(1975), SITE(141084)); if (t223236.none()) goto L223233; call(t223236, t223235, nullptr, uint32_t(0)); }); L223233: t223234; });
return undefined;
}
// function 136577
Value w15454(const Call& c) { (void)c;     Value r_89605 = c[0]; 
return ({ const Value t224504 = r_89605; invoke(t224504, NM(1197), SITE(142331), nullptr, uint32_t(0)); });
}
// function 136949
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value e_89802 = c[0]; 
return Value((({ Value t225518 = ({ Value t225515 = ({ const Value t225513[] = {e_89802, TX(168), TX(40), TX(13574), TX(13575), TX(13576)}; call(G.at11_4146, undefined, t225513, uint32_t(6)); }); add(t225515, Value((0.4 * num(({ const Value t225514[] = {e_89802, TX(13572), TX(13577)}; call(G.at11_4146, undefined, t225514, uint32_t(3)); }))))); }); (num(t225518) * num(({ const Value t225516 = e_89802; ({ const Value t225517[] = {Value((-1.0)), Value(4.0)}; invoke(t225516, NM(357), SITE(143039), t225517, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136967
Value w15585(const Call& c) { (void)c;     Value e_89818 = c[0]; 
return Value((({ Value t225610 = ({ const Value t225606 = e_89818; ({ const Value t225607[] = {TX(3111), TX(7673), TX(175)}; invoke(t225606, NM(6), SITE(143087), t225607, uint32_t(3)); }); }); (num(t225610) * num(({ const Value t225608 = e_89818; ({ const Value t225609[] = {Value((-3.0)), Value(2.0)}; invoke(t225608, NM(357), SITE(143088), t225609, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137097
Value w15700(const Call& c) { (void)c;     Value e_89936 = c[0]; 
return Value(1.0);
}
// function 137182
Value w15736(const Call& c) { (void)c;     Value e_89977 = c[0]; 
return Value((({ double t226550 = ({ bool t226547 = less(get(e_89977, NM(167), SITE(143515)), Value(1700.0), 1); (double(t226547) * num(({ const Value t226545 = e_89977; ({ const Value t226546[] = {TX(13553), TX(1743)}; invoke(t226545, NM(6), SITE(143516), t226546, uint32_t(2)); }); }))); }); (t226550 * num(({ const Value t226548 = e_89977; ({ const Value t226549[] = {Value(0.0), Value(6.0)}; invoke(t226548, NM(357), SITE(143517), t226549, uint32_t(2)); }); }))); }) * 1.4));
}
// function 137184
Value w15738(const Call& c) { (void)c;     Value e_89979 = c[0]; 
return Value((({ Value t226570 = ({ Value t226567 = ({ Value t226564 = ({ const Value t226560 = e_89979; ({ const Value t226561[] = {TX(13553), TX(1743)}; invoke(t226560, NM(6), SITE(143523), t226561, uint32_t(2)); }); }); add(t226564, Value((0.5 * num(({ const Value t226562 = e_89979; ({ const Value t226563[] = {TX(184), TX(1811), TX(13554)}; invoke(t226562, NM(6), SITE(143524), t226563, uint32_t(3)); }); }))))); }); add(t226567, Value((equal(get(e_89979, NM(63), SITE(143526)), TX(12)) ? (0.12 * num(({ const Value t226565 = e_89979; ({ const Value t226566[] = {TX(1835)}; invoke(t226565, NM(6), SITE(143525), t226566, uint32_t(1)); }); }))) : 0.0))); }); (num(t226570) * num(({ const Value t226568 = e_89979; ({ const Value t226569[] = {Value((-1.0)), Value(4.0)}; invoke(t226568, NM(357), SITE(143527), t226569, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137197
Value w15750(const Call& c) { (void)c;     Value e_89991 = c[0]; 
return Value(({ double t226671 = ({ double t226670 = ({ double t226667 = ({ Value t226666 = ({ const Value t226662 = e_89991; ({ const Value t226663[] = {TX(13554), TX(184)}; invoke(t226662, NM(6), SITE(143584), t226663, uint32_t(2)); }); }); (num(t226666) * num(({ const Value t226664 = e_89991; ({ const Value t226665[] = {Value(0.0), Value(5.0)}; invoke(t226664, NM(357), SITE(143585), t226665, uint32_t(2)); }); }))); }); (t226667 * (equal(get(e_89991, NM(355), SITE(143586)), TX(7424)) ? 1.5 : 0.5)); }); (t226670 * num(add(Value(0.5), ({ const Value t226668 = e_89991; ({ const Value t226669[] = {Value(50.0), Value(210.0)}; invoke(t226668, NM(374), SITE(143587), t226669, uint32_t(2)); }); })))); }); (t226671 * (truthy(get(e_89991, NM(2914), SITE(143588))) ? 0.5 : 1.0)); }));
}
// function 137209
Value w15762(const Call& c) { (void)c;     Value e_90003 = c[0]; 
return Value(({ Value t226753 = ({ Value t226750 = ({ Value t226749 = get(e_90003, NM(300), SITE(143627)); add(t226749, Value((0.7 * num(get(e_90003, NM(3473), SITE(143628)))))); }); add(t226750, Value((0.5 * num(get(e_90003, NM(3472), SITE(143629)))))); }); (num(t226753) * (truthy(({ const Value t226751 = e_90003; ({ const Value t226752[] = {TX(40)}; invoke(t226751, NM(6), SITE(143630), t226752, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 138548
Value w16010(const Call& c) { (void)c;      
return null;
}
// side7 139249
Value f16075(Value n4_90976, Value p_90977, Value c2_90961) { 
if (!truthy(get(c2_90961, NM(3462), SITE(147027)))) {
return n4_90976;
}
Value s2_90978 = ({ const Value t230569 = c2_90961; invoke(t230569, NM(3462), SITE(147028), nullptr, uint32_t(0)); });
(void)({ const Value t230570 = p_90977; set(get(s2_90978, NM(718), SITE(147029)), NM(475), t230570, SITE(147030)); t230570; });
(void)({ const Value t230571 = n4_90976; ({ const Value t230572[] = {s2_90978}; invoke(t230571, NM(3444), SITE(147031), t230572, uint32_t(1)); }); });
return s2_90978;
}
// speaker 139432
Value w16106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91072 = c[0]; 
Value l_91073 = ({ const Value t230772 = global(NM(2), SITE(147189)); ({ const Value t230773[] = {get(self, NM(150), SITE(147190))}; invoke(t230772, NM(421), SITE(147191), t230773, uint32_t(1)); }); });
if (less(lengthOf(l_91073, SITE(147192)), Value(2.0), 0)) {
return element(l_91073, 0.0);
}
Value c2_91074 = ({ const Value t230781 = ({ Value t230775; t230775 = ({ const Value t230776 = element(get(get(self, NM(150), SITE(147193)), NM(407), SITE(147194)), g_91072); if (t230776.none()) goto L230774; element(t230776, 0.0); }); L230774: t230775; }); truthy(t230781) ? t230781 : ({ Value t230778; t230778 = ({ const Value t230780 = ({ Value t230779 = get(get(self, NM(150), SITE(147195)), NM(407), SITE(147196)); element(t230779, element(G.ELSE_4213, g_91072)); }); if (t230780.none()) goto L230777; element(t230780, 0.0); }); L230777: t230778; }); }); double p_91075 = (truthy(({ const Value t230784 = c2_91074; !truthy(t230784) ? t230784 : ({ const Value t230782 = G.LOUD3_4216; ({ const Value t230783[] = {get(c2_91074, NM(1944), SITE(147197))}; invoke(t230782, NM(10), SITE(147198), t230783, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t230785 = self; invoke(t230785, NM(1250), SITE(147199), nullptr, uint32_t(0)); }), Value(p_91075), 0) ? TX(1481) : TX(1748));
}
// boots 139782
Value w16155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91218 = c[0]; Value dt_91219 = c[1]; 
Value sc_91220 = get(self, NM(2141), SITE(147676)); Value open10_91221 = ({ const Value t231259 = ({ const Value t231256 = ({ const bool t231255 = less(get(t_91218, NM(1817), SITE(147677)), Value(0.0), 2); !t231255 ? Value(t231255) : get(sc_91220, NM(1920), SITE(147678)); }); !truthy(t231256) ? t231256 : Value(less(get(get(sc_91220, NM(1920), SITE(147679)), NM(1000), SITE(147680)), Value(3.0), 0)); }); truthy(t231259) ? t231259 : ({ const Value t231258 = ({ const bool t231257 = less(get(t_91218, NM(1837), SITE(147681)), Value(0.0), 2); !t231257 ? Value(t231257) : get(sc_91220, NM(212), SITE(147682)); }); !truthy(t231258) ? t231258 : Value(equal(get(get(sc_91220, NM(212), SITE(147683)), NM(1000), SITE(147684)), Value(1.0))); }); }); Value at14_91222 = ({ Value t231260 = get(sc_91220, NM(304), SITE(147685)); add(t231260, (less(get(t_91218, NM(1817), SITE(147689)), Value(0.0), 2) ? get(get(sc_91220, NM(110), SITE(147686)), NM(1842), SITE(147687)) : Value((num(get(sc_91220, NM(1099), SITE(147688))) * 0.5)))); });
if (!truthy(open10_91221)) {
{
(void)({ const double t231261 = 0.0; set(self, NM(1649), Value(t231261), SITE(147690)); t231261; });
(void)({ const Value t231262 = Value(array()); set(self, NM(602), t231262, SITE(147691)); t231262; });
(void)({ const Value t231263 = null; set(self, NM(2937), t231263, SITE(147692)); t231263; });
return undefined;
}
}
(void)({ const double t231266 = Jmin(1.0, num(({ Value t231265 = ({ const Value t231264 = get(self, NM(1649), SITE(147693)); truthy(t231264) ? t231264 : Value(0.0); }); add(t231265, Value((num(dt_91219) / 7.0))); }))); set(self, NM(1649), Value(t231266), SITE(147694)); t231266; });
(void)({ const Value t231267 = at14_91222; set(self, NM(3574), t231267, SITE(147695)); t231267; });
if (!truthy(get(self, NM(2937), SITE(147696)))) {
(void)({ const Value t231268 = construct(global(NM(375), SITE(147697)), nullptr, uint32_t(0)); set(self, NM(2937), t231268, SITE(147698)); t231268; });
}
Value m3_91223 = get(self, NM(1638), SITE(147699)); Value who4_91224 = ({ const Value t231271 = ({ const Value t231269 = get(sc_91220, NM(111), SITE(147700)); ({ const Value t231270[] = {Value(function(w16156, "", 1, {}, 2))}; invoke(t231269, NM(4), SITE(147701), t231270, uint32_t(1)); }); }); ({ const Value t231272[] = {Value(function(w16157, "", 1, {}, 2))}; invoke(t231271, NM(41), SITE(147702), t231272, uint32_t(1)); }); });
if (!equal(get(m3_91223, NM(0), SITE(147703)), null)) {
(void)({ const Value t231273 = who4_91224; ({ const Value t231274[] = {listed({m3_91223, get(m3_91223, NM(0), SITE(147704))})}; invoke(t231273, NM(5), SITE(147705), t231274, uint32_t(1)); }); });
}
for (Walk t231275(who4_91224); t231275.next();) { const Value t231276 = listOf(t231275.now()); Value a2_91227 = element(t231276, 0.0); Value x_91228 = element(t231276, 1.0);
{
Value f3_91229 = ({ const Value t231277 = get(self, NM(2937), SITE(147706)); ({ const Value t231278[] = {a2_91227}; invoke(t231277, NM(159), SITE(147707), t231278, uint32_t(1)); }); });
if (!truthy(f3_91229)) {
(void)({ const Value t231279 = get(self, NM(2937), SITE(147708)); ({ const Value t231280[] = {a2_91227, (f3_91229 = made(SHAPE(2237), {x_91228, Value(0.0), Value(0.0)}))}; invoke(t231279, NM(162), SITE(147709), t231280, uint32_t(2)); }); });
}
if (({ double t231281 = std::fabs((num(x_91228) - num(at14_91222))); (t231281 < (0.3 + (0.62 * num(get(self, NM(1649), SITE(147710)))))); })) {
(void)({ const double t231282 = 1.0; set(f3_91229, NM(468), Value(t231282), SITE(147711)); t231282; });
}
double d_91230 = (num(x_91228) - num(get(f3_91229, NM(0), SITE(147712))));
if ((std::fabs(d_91230) >= 0.68)) {
{
(void)({ const Value t231283 = x_91228; set(f3_91229, NM(0), t231283, SITE(147713)); t231283; });
(void)({ const Value t231284 = f3_91229; const Value t231286 = get(t231284, NM(91), SITE(147714)); const double t231287 = double(i32(num(t231286)) ^ i32(1.0)); set(t231284, NM(91), Value(t231287), SITE(147715)); t231287; });
if (less(get(f3_91229, NM(468), SITE(147716)), Value(0.1), 1)) {
{
(void)({ const Value t231288 = get(self, NM(602), SITE(147717)); ({ const Value t231289[] = {listed({x_91228, Value(Jsign(d_91230)), get(f3_91229, NM(91), SITE(147718)), get(f3_91229, NM(468), SITE(147719))})}; invoke(t231288, NM(5), SITE(147720), t231289, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(602), SITE(147721)), SITE(147722)), Value(60.0), 1)) {
(void)({ const Value t231290 = get(self, NM(602), SITE(147723)); invoke(t231290, NM(208), SITE(147724), nullptr, uint32_t(0)); });
}
(void)({ const Value t231291 = f3_91229; const Value t231293 = get(t231291, NM(468), SITE(147725)); const double t231294 = (num(t231293) * 0.86); set(t231291, NM(468), Value(t231294), SITE(147726)); t231294; });
}
}
}
}
}
}
return undefined;
}
// function 139851
Value w16167(const Call& c) { (void)c;   const Value n3_91263 = c.fn->held_()[0];  Value m3_91264 = c[0]; Value kw_91265 = c[1]; Value i_91266 = c[2]; 
Value v_91267 = (truthy(n3_91263) ? Value(({ double t231351 = ((num(kw_91265) * 30000.0) / M_PI); (t231351 / (num(i_91266) * 100.0)); })) : kw_91265);
return ((less(i_91266, Value(3.0), 1) && less(v_91267, element(m3_91264, 1.0), 1)) ? listed({Value((num(i_91266) * 100.0)), v_91267}) : m3_91264);
}
// hose 140362
Value w16192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91493 = c[0]; Value before2_91494 = c[1]; 
const Value t232026 = get(self, NM(150), SITE(148266)); needObject(t232026); Value k_91495 = get(t232026, NM(117), SITE(148267)); Value X_91496 = get(t232026, NM(90), SITE(148268)); Value g_91497 = get(get(self, NM(150), SITE(148269)), NM(33), SITE(148270)); Value A3_91498 = ({ Value t232027 = G.ART_1167; element(t232027, get(self, NM(92), SITE(148271))); }); Value E2_91499 = ({ Value t232029; t232029 = ({ const Value t232030 = get(A3_91498, NM(1030), SITE(148272)); if (t232030.none()) goto L232028; element(t232030, 0.0); }); L232028: t232029; });
if ((!truthy(E2_91499) || equal(get(get(self, NM(2141), SITE(148273)), NM(9), SITE(148274)), TX(8280)))) {
return undefined;
}
bool tall_91500 = less(get(E2_91499, NM(33), SITE(148275)), Value(1.6), 1); bool side7_91501 = (!tall_91500 && ({ Value t232031 = get(E2_91499, NM(0), SITE(148276)); less(t232031, add(get(A3_91498, NM(514), SITE(148277)), Value(0.5)), 1); })); double shake_91502 = (({ double t232032 = std::sin((num(get(self, NM(105), SITE(148278))) * 47.0)); (t232032 * num(get(self, NM(544), SITE(148279)))); }) * 0.5); double r_91504 = Jmax(5.0, (0.17 * num(k_91495)));
if (truthy(({ const Value t232033[] = {get(self, NM(92), SITE(148280))}; call(G.stubs_1429, undefined, t232033, uint32_t(1)); }))) {
{
if (truthy(before2_91494)) {
return undefined;
}
Value l_91516 = ({ const Value t232034[] = {get(self, NM(92), SITE(148281))}; call(G.pipesOf2_1428, undefined, t232034, uint32_t(1)); }); Value m3_91517 = ({ const Value t232035[] = {Value((num(({ Value t232038 = get(element(l_91516, 0.0), NM(0), SITE(148282)); add(t232038, get(({ const Value t232036 = l_91516; ({ const Value t232037[] = {Value((-1.0))}; invoke(t232036, NM(6), SITE(148283), t232037, uint32_t(1)); }); }), NM(0), SITE(148284))); })) / 2.0))}; call(X_91496, undefined, t232035, uint32_t(1)); }); double y2_91518 = (num(g_91497) - (1.36 * num(k_91495))); double b2_91519 = ({ double t232042 = ((({ Value t232041 = get(({ const Value t232039 = l_91516; ({ const Value t232040[] = {Value((-1.0))}; invoke(t232039, NM(6), SITE(148285), t232040, uint32_t(1)); }); }), NM(0), SITE(148286)); (num(t232041) - num(get(element(l_91516, 0.0), NM(0), SITE(148287)))); }) / 2.0) * num(k_91495)); (t232042 + (0.16 * num(k_91495))); });
(void)f16193(Value(function(w16195, "", 0, {x_91493, m3_91517, Value(y2_91518), k_91495, Value(shake_91502)}, 2)), (r_91504 * 1.3), x_91493, k_91495);
(void)({ const Value t232043 = TX(3634); set(x_91493, NM(49), t232043, SITE(148288)); t232043; });
(void)({ const Value t232044 = G.INK8_4221; set(x_91493, NM(140), t232044, SITE(148289)); t232044; });
(void)({ const double t232045 = 1.0; set(x_91493, NM(144), Value(t232045), SITE(148290)); t232045; });
(void)({ const Value t232046 = x_91493; invoke(t232046, NM(141), SITE(148291), nullptr, uint32_t(0)); });
(void)({ const Value t232047 = x_91493; ({ const Value t232048[] = {Value((num(m3_91517) - b2_91519)), Value(y2_91518)}; invoke(t232047, NM(148), SITE(148292), t232048, uint32_t(2)); }); });
(void)({ const Value t232049 = x_91493; ({ const Value t232050[] = {Value((num(m3_91517) - b2_91519)), Value((y2_91518 - (0.06 * num(k_91495))))}; invoke(t232049, NM(147), SITE(148293), t232050, uint32_t(2)); }); });
(void)({ const Value t232051 = x_91493; ({ const Value t232052[] = {Value((num(m3_91517) - (0.14 * num(k_91495)))), Value((y2_91518 - (0.36 * num(k_91495))))}; invoke(t232051, NM(147), SITE(148294), t232052, uint32_t(2)); }); });
(void)({ const Value t232053 = x_91493; ({ const Value t232054[] = {add(m3_91517, Value((0.14 * num(k_91495)))), Value((y2_91518 - (0.36 * num(k_91495))))}; invoke(t232053, NM(147), SITE(148295), t232054, uint32_t(2)); }); });
(void)({ const Value t232055 = x_91493; ({ const Value t232056[] = {add(m3_91517, Value(b2_91519)), Value((y2_91518 - (0.06 * num(k_91495))))}; invoke(t232055, NM(147), SITE(148296), t232056, uint32_t(2)); }); });
(void)({ const Value t232057 = x_91493; ({ const Value t232058[] = {add(m3_91517, Value(b2_91519)), Value(y2_91518)}; invoke(t232057, NM(147), SITE(148297), t232058, uint32_t(2)); }); });
(void)({ const Value t232059 = x_91493; invoke(t232059, NM(146), SITE(148298), nullptr, uint32_t(0)); });
(void)({ const Value t232060 = x_91493; invoke(t232060, NM(143), SITE(148299), nullptr, uint32_t(0)); });
(void)({ const Value t232061 = x_91493; invoke(t232061, NM(145), SITE(148300), nullptr, uint32_t(0)); });
(void)({ const Value t232062 = TX(13723); set(x_91493, NM(49), t232062, SITE(148301)); t232062; });
(void)({ const Value t232063 = x_91493; ({ const Value t232064[] = {Value((num(m3_91517) - b2_91519)), Value((y2_91518 - (0.06 * num(k_91495)))), Value((2.0 * b2_91519)), Value((0.06 * num(k_91495)))}; invoke(t232063, NM(243), SITE(148302), t232064, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_91501), before2_91494)) {
return undefined;
}
if (side7_91501) {
{
double d_91520 = (({ Value t232065 = get(E2_91499, NM(0), SITE(148303)); less(t232065, add(get(element(get(A3_91498, NM(557), SITE(148304)), 0.0), NM(108), SITE(148305)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_91521 = ({ Value t232067 = ({ const Value t232066[] = {get(E2_91499, NM(0), SITE(148306))}; call(X_91496, undefined, t232066, uint32_t(1)); }); (num(t232067) - ((0.1 * d_91520) * num(k_91495))); }); double y2_91522 = (num(g_91497) - (num(get(E2_91499, NM(33), SITE(148307))) * num(k_91495)));
(void)f16193(Value(function(w16196, "", 0, {x_91493, Value(a3_91521), Value(d_91520), k_91495, Value(y2_91522), Value(shake_91502), g_91497}, 2)), (r_91504 * 0.85), x_91493, k_91495);
(void)f16194(Value(a3_91521), y2_91522, ((d_91520 > 0.0) ? 0.0 : M_PI), x_91493, k_91495, r_91504);
(void)({ const Value t232068 = TX(13326); set(x_91493, NM(49), t232068, SITE(148308)); t232068; });
(void)({ const Value t232069 = G.INK8_4221; set(x_91493, NM(140), t232069, SITE(148309)); t232069; });
(void)({ const Value t232070 = x_91493; invoke(t232070, NM(141), SITE(148310), nullptr, uint32_t(0)); });
(void)({ const Value t232071 = x_91493; ({ const Value t232072[] = {Value((a3_91521 - (((d_91520 > 0.0) ? 0.5 : (-0.22)) * num(k_91495)))), Value((num(g_91497) - (0.05 * num(k_91495)))), Value((0.28 * num(k_91495))), Value((0.06 * num(k_91495)))}; invoke(t232071, NM(235), SITE(148311), t232072, uint32_t(4)); }); });
(void)({ const Value t232073 = x_91493; invoke(t232073, NM(143), SITE(148312), nullptr, uint32_t(0)); });
(void)({ const Value t232074 = x_91493; invoke(t232074, NM(145), SITE(148313), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_91500) {
{
Value a3_91523 = ({ const Value t232075[] = {get(E2_91499, NM(0), SITE(148314))}; call(X_91496, undefined, t232075, uint32_t(1)); }); double y2_91524 = (num(g_91497) - (num(add(get(E2_91499, NM(33), SITE(148315)), Value(0.14))) * num(k_91495)));
(void)f16193(Value(function(w16197, "", 0, {x_91493, a3_91523, Value(y2_91524), k_91495, Value(shake_91502)}, 2)), (r_91504 * 1.3), x_91493, k_91495);
(void)f16194(a3_91523, y2_91524, ((-M_PI) / 2.0), x_91493, k_91495, r_91504);
return undefined;
}
}
double a2_91506 = ({ Value t232078 = ({ const Value t232076[] = {Value(({ Value t232077 = get(E2_91499, NM(0), SITE(148316)); Jmin(num(t232077), num(get(A3_91498, NM(514), SITE(148317)))); }))}; call(X_91496, undefined, t232076, uint32_t(1)); }); (num(t232078) - (0.1 * num(k_91495))); }); double y_91507 = (num(g_91497) - (num(get(E2_91499, NM(33), SITE(148318))) * num(k_91495))); double b_91508 = (a2_91506 - (0.72 * num(k_91495)));
(void)f16193(Value(function(w16198, "", 0, {x_91493, Value(a2_91506), k_91495, Value(y_91507), Value(b_91508), Value(shake_91502)}, 2)), r_91504, x_91493, k_91495);
(void)({ const Value t232079 = G.STEEL9_4224; set(x_91493, NM(140), t232079, SITE(148319)); t232079; });
(void)({ const double t232080 = Jmax(1.2, (0.035 * num(k_91495))); set(x_91493, NM(144), Value(t232080), SITE(148320)); t232080; });
(void)({ const Value t232081 = x_91493; invoke(t232081, NM(141), SITE(148321), nullptr, uint32_t(0)); });
(void)({ const Value t232082 = x_91493; ({ const Value t232083[] = {Value((a2_91506 - (0.17 * num(k_91495)))), Value((y_91507 + (0.05 * num(k_91495))))}; invoke(t232082, NM(148), SITE(148322), t232083, uint32_t(2)); }); });
(void)({ const Value t232084 = x_91493; ({ const Value t232085[] = {Value((a2_91506 - (0.17 * num(k_91495)))), Value((num(g_91497) - 1.0))}; invoke(t232084, NM(147), SITE(148323), t232085, uint32_t(2)); }); });
(void)({ const Value t232086 = x_91493; ({ const Value t232087[] = {Value((a2_91506 - (0.32 * num(k_91495)))), Value((num(g_91497) - 1.0))}; invoke(t232086, NM(148), SITE(148324), t232087, uint32_t(2)); }); });
(void)({ const Value t232088 = x_91493; ({ const Value t232089[] = {Value((a2_91506 - (0.02 * num(k_91495)))), Value((num(g_91497) - 1.0))}; invoke(t232088, NM(147), SITE(148325), t232089, uint32_t(2)); }); });
(void)({ const Value t232090 = x_91493; invoke(t232090, NM(145), SITE(148326), nullptr, uint32_t(0)); });
(void)f16194(Value(a2_91506), y_91507, 0.0, x_91493, k_91495, r_91504);
return undefined;
}
// clock 140616
Value w16204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91586 = c[0]; 
const Value t232353 = listOf(get(self, NM(1956), SITE(148498))); Value a2_91587 = element(t232353, 0.0); Value b_91588 = element(t232353, 1.0); Value r_91589 = element(t232353, 2.0);
if (less(r_91589, Value(5.0), 0)) {
return undefined;
}
Value d_91590 = construct(global(NM(491), SITE(148499)), nullptr, uint32_t(0)); Value m3_91591 = ({ Value t232356 = ({ const Value t232354 = d_91590; invoke(t232354, NM(1249), SITE(148500), nullptr, uint32_t(0)); }); add(t232356, Value((num(({ const Value t232355 = d_91590; invoke(t232355, NM(3576), SITE(148501), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_91592 = ({ double t232358 = Jmod(num(({ const Value t232357 = d_91590; invoke(t232357, NM(1248), SITE(148502), nullptr, uint32_t(0)); })), 12.0); (t232358 + (num(m3_91591) / 60.0)); });
(void)({ const Value t232359 = x_91586; invoke(t232359, NM(141), SITE(148503), nullptr, uint32_t(0)); });
(void)({ const Value t232360 = x_91586; ({ const Value t232361[] = {a2_91587, b_91588, r_91589, Value(0.0), Value(G.TAU64_4219)}; invoke(t232360, NM(158), SITE(148504), t232361, uint32_t(5)); }); });
(void)({ const Value t232362 = TX(5504); set(x_91586, NM(49), t232362, SITE(148505)); t232362; });
(void)({ const Value t232363 = x_91586; invoke(t232363, NM(143), SITE(148506), nullptr, uint32_t(0)); });
(void)({ const Value t232364 = G.INK8_4221; set(x_91586, NM(140), t232364, SITE(148507)); t232364; });
(void)({ const double t232365 = 1.5; set(x_91586, NM(144), Value(t232365), SITE(148508)); t232365; });
(void)({ const Value t232366 = x_91586; invoke(t232366, NM(145), SITE(148509), nullptr, uint32_t(0)); });
(void)({ const double t232367 = 0.8; set(x_91586, NM(144), Value(t232367), SITE(148510)); t232367; });
(void)({ const Value t232368 = x_91586; invoke(t232368, NM(141), SITE(148511), nullptr, uint32_t(0)); });
{ double n3_91598 = 0.0;
for (; (n3_91598 < 12.0); (n3_91598 = (n3_91598 + 1.0))) {
{
double u_91599 = (({ double t232370 = n3_91598; (t232370 * G.TAU64_4219); }) / 12.0);
(void)({ const Value t232371 = x_91586; ({ const Value t232372[] = {add(a2_91587, Value(((std::cos(u_91599) * num(r_91589)) * 0.78))), add(b_91588, Value(((std::sin(u_91599) * num(r_91589)) * 0.78)))}; invoke(t232371, NM(148), SITE(148512), t232372, uint32_t(2)); }); });
(void)({ const Value t232373 = x_91586; ({ const Value t232374[] = {add(a2_91587, Value(((std::cos(u_91599) * num(r_91589)) * 0.9))), add(b_91588, Value(((std::sin(u_91599) * num(r_91589)) * 0.9)))}; invoke(t232373, NM(147), SITE(148513), t232374, uint32_t(2)); }); });
}
} }
(void)({ const Value t232375 = x_91586; invoke(t232375, NM(145), SITE(148514), nullptr, uint32_t(0)); });
(void)f16205((h4_91592 / 12.0), 0.48, 1.5, undefined, x_91586, a2_91587, b_91588, r_91589);
(void)f16205((num(m3_91591) / 60.0), 0.72, 1.1, undefined, x_91586, a2_91587, b_91588, r_91589);
(void)({ double t232377 = (num(({ const Value t232376 = d_91590; invoke(t232376, NM(3576), SITE(148515), nullptr, uint32_t(0)); })) / 60.0); f16205(t232377, 0.76, 0.6, G.RED17_4226, x_91586, a2_91587, b_91588, r_91589); });
return undefined;
}
// function 142642
Value w16421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92614 = c[0]; 
if ((equal(get(e_92614, NM(3630), SITE(151634)), null) || equal(get(e_92614, NM(3631), SITE(151635)), null))) {
return undefined;
}
(void)({ const Value t235247 = TX(2376); set(self, NM(499), t235247, SITE(151636)); t235247; });
(void)({ const Value t235248 = self; ({ const Value t235249[] = {Value(({ Value t235255 = get(e_92614, NM(3630), SITE(151637)); Value t235256 = get(e_92614, NM(3631), SITE(151638)); f4520(t235255, t235256, ({ const Value t235254 = ({ const Value t235253 = ({ Value t235251; t235251 = ({ const Value t235252 = get(global(NM(1881), SITE(151639)), NM(3632), SITE(151640)); if (t235252.none()) goto L235250; get(t235252, NM(3184), SITE(151641)); }); L235250: t235251; }); !t235253.none() ? t235253 : Value(Jmod(num(add(get(global(NM(2077), SITE(151642)), NM(3632), SITE(151643)), Value(360.0))), 360.0)); }); !t235254.none() ? t235254 : Value(0.0); })); })), ({ const Value t235257 = global(NM(1009), SITE(151644)); invoke(t235257, NM(919), SITE(151645), nullptr, uint32_t(0)); })}; invoke(t235248, NM(376), SITE(151646), t235249, uint32_t(2)); }); });
return undefined;
}
// draw 142751
Value w16434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92639 = c[0]; 
Value c2_92640 = get(self, NM(110), SITE(151736)); Value x_92641 = get(self, NM(0), SITE(151737)); Value w_92642 = get(c2_92640, NM(3328), SITE(151738)); Value h4_92643 = get(c2_92640, NM(3370), SITE(151739)); double d_92644 = Jmin(3.0, num(({ const Value t235350 = global(NM(1093), SITE(151740)); truthy(t235350) ? t235350 : Value(1.0); })));
if ((!truthy(w_92642) || !truthy(h4_92643))) {
return undefined;
}
double W8_92645 = Jround((num(w_92642) * d_92644)); double H6_92646 = Jround((num(h4_92643) * d_92644));
if ((!equal(get(c2_92640, NM(51), SITE(151741)), Value(W8_92645)) || !equal(get(c2_92640, NM(344), SITE(151742)), Value(H6_92646)))) {
{
(void)({ const double t235351 = W8_92645; set(c2_92640, NM(51), Value(t235351), SITE(151743)); t235351; });
(void)({ const double t235352 = H6_92646; set(c2_92640, NM(344), Value(t235352), SITE(151744)); t235352; });
}
}
Value m3_92647 = f4521(t_92639); double S37_92648 = ({ double t235353 = (num(w_92642) / 128.0); Jmin(t235353, (num(h4_92643) / 172.0)); });
(void)({ const Value t235354 = x_92641; ({ const Value t235355[] = {Value(d_92644), Value(0.0), Value(0.0), Value(d_92644), Value(0.0), Value(0.0)}; invoke(t235354, NM(1020), SITE(151745), t235355, uint32_t(6)); }); });
(void)({ const Value t235356 = x_92641; ({ const Value t235357[] = {Value(0.0), Value(0.0), w_92642, h4_92643}; invoke(t235356, NM(1723), SITE(151746), t235357, uint32_t(4)); }); });
(void)({ const Value t235358 = x_92641; ({ const Value t235359[] = {Value((num(w_92642) / 2.0)), Value(((num(h4_92643) / 2.0) + (4.0 * S37_92648)))}; invoke(t235358, NM(165), SITE(151747), t235359, uint32_t(2)); }); });
(void)({ const Value t235360 = x_92641; ({ const Value t235361[] = {Value(S37_92648), Value(S37_92648)}; invoke(t235360, NM(137), SITE(151748), t235361, uint32_t(2)); }); });
for (Walk t235362(listed({Value((-1.0)), Value(1.0)})); t235362.next();) { Value s2_92663 = t235362.now();
{
bool on13_92664 = equal(get(m3_92647, NM(91), SITE(151749)), s2_92663);
(void)({ const Value t235363 = (on13_92664 ? TX(13844) : TX(13845)); set(x_92641, NM(140), t235363, SITE(151750)); t235363; });
(void)({ const double t235364 = 3.0; set(x_92641, NM(144), Value(t235364), SITE(151751)); t235364; });
(void)({ const Value t235365 = TX(72); set(x_92641, NM(139), t235365, SITE(151752)); t235365; });
(void)({ const Value t235366 = TX(72); set(x_92641, NM(138), t235366, SITE(151753)); t235366; });
double a0_92665 = (((-M_PI) / 2.0) + (num(s2_92663) * 0.22)); double a1_92666 = (((-M_PI) / 2.0) + (num(s2_92663) * 0.74)); double r_92667 = 82.0;
(void)({ const Value t235367 = x_92641; invoke(t235367, NM(141), SITE(151754), nullptr, uint32_t(0)); });
(void)({ const Value t235368 = x_92641; ({ const Value t235369[] = {Value(0.0), Value(0.0), Value(r_92667), Value(a0_92665), Value(a1_92666), Value(less(s2_92663, Value(0.0), 0))}; invoke(t235368, NM(158), SITE(151755), t235369, uint32_t(6)); }); });
(void)({ const Value t235370 = x_92641; invoke(t235370, NM(145), SITE(151756), nullptr, uint32_t(0)); });
double ex_92668 = (std::cos(a1_92666) * r_92667); double ey_92669 = (std::sin(a1_92666) * r_92667); double ux_92670 = ((-std::sin(a1_92666)) * num(s2_92663)); double uy_92671 = (std::cos(a1_92666) * num(s2_92663));
(void)({ const Value t235371 = x_92641; invoke(t235371, NM(141), SITE(151757), nullptr, uint32_t(0)); });
(void)({ const Value t235372 = x_92641; ({ const Value t235373[] = {Value(((ex_92668 - (ux_92670 * 8.0)) - (uy_92671 * 6.0))), Value(((ey_92669 - (uy_92671 * 8.0)) + (ux_92670 * 6.0)))}; invoke(t235372, NM(148), SITE(151758), t235373, uint32_t(2)); }); });
(void)({ const Value t235374 = x_92641; ({ const Value t235375[] = {Value(ex_92668), Value(ey_92669)}; invoke(t235374, NM(147), SITE(151759), t235375, uint32_t(2)); }); });
(void)({ const Value t235376 = x_92641; ({ const Value t235377[] = {Value(((ex_92668 - (ux_92670 * 8.0)) + (uy_92671 * 6.0))), Value(((ey_92669 - (uy_92671 * 8.0)) - (ux_92670 * 6.0)))}; invoke(t235376, NM(147), SITE(151760), t235377, uint32_t(2)); }); });
(void)({ const Value t235378 = x_92641; invoke(t235378, NM(145), SITE(151761), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t235379 = x_92641; ({ const Value t235380[] = {Value(((num(get(m3_92647, NM(341), SITE(151762))) * M_PI) / 180.0))}; invoke(t235379, NM(531), SITE(151763), t235380, uint32_t(1)); }); });
double pw_92649 = 66.0; double ph_92650 = 132.0;
(void)({ const Value t235381 = TX(13846); set(x_92641, NM(49), t235381, SITE(151764)); t235381; });
(void)f16435(4.5, 9.0, x_92641, pw_92649, ph_92650);
(void)({ const Value t235382 = x_92641; invoke(t235382, NM(143), SITE(151765), nullptr, uint32_t(0)); });
(void)({ const Value t235383 = TX(5440); set(x_92641, NM(49), t235383, SITE(151766)); t235383; });
(void)f16435(3.0, 9.0, x_92641, pw_92649, ph_92650);
(void)({ const Value t235384 = x_92641; invoke(t235384, NM(143), SITE(151767), nullptr, uint32_t(0)); });
(void)({ const Value t235385 = x_92641; invoke(t235385, NM(54), SITE(151768), nullptr, uint32_t(0)); });
(void)f16435(0.0, 9.0, x_92641, pw_92649, ph_92650);
(void)({ const Value t235386 = x_92641; invoke(t235386, NM(262), SITE(151769), nullptr, uint32_t(0)); });
double top2_92652 = (-22.0); double foot7_92653 = (ph_92650 / 2.0);
Value g_92657 = ({ const Value t235387 = x_92641; ({ const Value t235388[] = {Value(0.0), Value(((-ph_92650) / 2.0)), Value(0.0), Value(top2_92652)}; invoke(t235387, NM(233), SITE(151770), t235388, uint32_t(4)); }); });
(void)({ const Value t235389 = g_92657; ({ const Value t235390[] = {Value(0.0), TX(13847)}; invoke(t235389, NM(234), SITE(151771), t235390, uint32_t(2)); }); });
(void)({ const Value t235391 = g_92657; ({ const Value t235392[] = {Value(1.0), TX(13848)}; invoke(t235391, NM(234), SITE(151772), t235392, uint32_t(2)); }); });
(void)({ const Value t235393 = g_92657; set(x_92641, NM(49), t235393, SITE(151773)); t235393; });
(void)({ const Value t235394 = x_92641; ({ const Value t235395[] = {Value(((-pw_92649) / 2.0)), Value(((-ph_92650) / 2.0)), Value(pw_92649), Value((((ph_92650 / 2.0) + top2_92652) + 1.0))}; invoke(t235394, NM(243), SITE(151774), t235395, uint32_t(4)); }); });
(void)({ const Value t235396 = TX(13849); set(x_92641, NM(49), t235396, SITE(151775)); t235396; });
(void)({ const Value t235397 = x_92641; ({ const Value t235398[] = {Value(((-pw_92649) / 2.0)), Value(top2_92652), Value(pw_92649), Value((foot7_92653 - top2_92652))}; invoke(t235397, NM(243), SITE(151776), t235398, uint32_t(4)); }); });
(void)({ const Value t235399 = TX(13850); set(x_92641, NM(49), t235399, SITE(151777)); t235399; });
(void)({ const Value t235400 = x_92641; invoke(t235400, NM(141), SITE(151778), nullptr, uint32_t(0)); });
(void)({ const Value t235401 = x_92641; ({ const Value t235402[] = {Value(((-pw_92649) / 2.0)), Value((top2_92652 + 1.0))}; invoke(t235401, NM(148), SITE(151779), t235402, uint32_t(2)); }); });
{ double i_92678 = 0.0;
for (; (i_92678 <= 12.0); (i_92678 = (i_92678 + 1.0))) {
(void)({ const Value t235404 = x_92641; ({ const Value t235405[] = {Value((((-pw_92649) / 2.0) + ((i_92678 * pw_92649) / 12.0))), Value(({ double t235406 = ((top2_92652 - 3.0) - (2.4 * std::sin(((i_92678 * 1.3) + 0.6)))); (t235406 - (1.6 * std::sin((i_92678 * 2.9)))); }))}; invoke(t235404, NM(147), SITE(151780), t235405, uint32_t(2)); }); });
} }
(void)({ const Value t235407 = x_92641; ({ const Value t235408[] = {Value((pw_92649 / 2.0)), Value((top2_92652 + 1.0))}; invoke(t235407, NM(147), SITE(151781), t235408, uint32_t(2)); }); });
(void)({ const Value t235409 = x_92641; invoke(t235409, NM(143), SITE(151782), nullptr, uint32_t(0)); });
(void)({ const Value t235410 = TX(13851); set(x_92641, NM(49), t235410, SITE(151783)); t235410; });
(void)({ const Value t235411 = x_92641; invoke(t235411, NM(141), SITE(151784), nullptr, uint32_t(0)); });
(void)({ const Value t235412 = x_92641; ({ const Value t235413[] = {Value(f16437(Value(0.0), 0.0, m3_92647)), Value(top2_92652)}; invoke(t235412, NM(148), SITE(151785), t235413, uint32_t(2)); }); });
(void)({ const Value t235414 = x_92641; ({ const Value t235415[] = {Value(f16437(Value(1.0), 0.0, m3_92647)), Value(top2_92652)}; invoke(t235414, NM(147), SITE(151786), t235415, uint32_t(2)); }); });
(void)({ const Value t235416 = x_92641; ({ const Value t235417[] = {Value(f16437(Value(1.0), 1.0, m3_92647)), Value(foot7_92653)}; invoke(t235416, NM(147), SITE(151787), t235417, uint32_t(2)); }); });
(void)({ const Value t235418 = x_92641; ({ const Value t235419[] = {Value(f16437(Value(0.0), 1.0, m3_92647)), Value(foot7_92653)}; invoke(t235418, NM(147), SITE(151788), t235419, uint32_t(2)); }); });
(void)({ const Value t235420 = x_92641; invoke(t235420, NM(143), SITE(151789), nullptr, uint32_t(0)); });
(void)({ const Value t235421 = TX(13852); set(x_92641, NM(49), t235421, SITE(151790)); t235421; });
for (Walk t235422(listed({Value(0.02), Value(0.98)})); t235422.next();) { Value u_92679 = t235422.now();
{
(void)({ const Value t235423 = x_92641; invoke(t235423, NM(141), SITE(151791), nullptr, uint32_t(0)); });
(void)({ const Value t235424 = x_92641; ({ const Value t235425[] = {Value(f16437(u_92679, 0.0, m3_92647)), Value(top2_92652)}; invoke(t235424, NM(148), SITE(151792), t235425, uint32_t(2)); }); });
(void)({ const Value t235426 = x_92641; ({ const Value t235427[] = {Value(f16437(add(u_92679, Value(0.022)), 0.0, m3_92647)), Value(top2_92652)}; invoke(t235426, NM(147), SITE(151793), t235427, uint32_t(2)); }); });
(void)({ const Value t235428 = x_92641; ({ const Value t235429[] = {Value(f16437(add(u_92679, Value(0.022)), 1.0, m3_92647)), Value(foot7_92653)}; invoke(t235428, NM(147), SITE(151794), t235429, uint32_t(2)); }); });
(void)({ const Value t235430 = x_92641; ({ const Value t235431[] = {Value(f16437(u_92679, 1.0, m3_92647)), Value(foot7_92653)}; invoke(t235430, NM(147), SITE(151795), t235431, uint32_t(2)); }); });
(void)({ const Value t235432 = x_92641; invoke(t235432, NM(143), SITE(151796), nullptr, uint32_t(0)); });
}
}
{ double i_92680 = 0.0;
for (; (i_92680 < 7.0); (i_92680 = (i_92680 + 1.0))) {
{
double z_92681 = ({ double t235434 = (i_92680 + 1.0); (t235434 - Jmod((num(t_92639) * 1.9), 1.0)); }); double a2_92682 = (1.0 / (1.0 + (z_92681 * 1.15))); double b_92683 = (1.0 / (1.0 + ((z_92681 + 0.42) * 1.15)));
if ((a2_92682 <= 0.0)) {
continue;
}
double v0_92684 = Jmin(1.0, (a2_92682 * 1.32)); double v1_92685 = Jmin(1.0, (b_92683 * 1.32));
if ((v0_92684 <= v1_92685)) {
continue;
}
(void)({ const Value t235435 = x_92641; invoke(t235435, NM(141), SITE(151797), nullptr, uint32_t(0)); });
(void)({ const Value t235436 = x_92641; ({ const Value t235437[] = {Value(f16437(Value(0.489), v1_92685, m3_92647)), f16438(v1_92685, top2_92652, foot7_92653)}; invoke(t235436, NM(148), SITE(151798), t235437, uint32_t(2)); }); });
(void)({ const Value t235438 = x_92641; ({ const Value t235439[] = {Value(f16437(Value(0.511), v1_92685, m3_92647)), f16438(v1_92685, top2_92652, foot7_92653)}; invoke(t235438, NM(147), SITE(151799), t235439, uint32_t(2)); }); });
(void)({ const Value t235440 = x_92641; ({ const Value t235441[] = {Value(f16437(Value(0.511), v0_92684, m3_92647)), f16438(v0_92684, top2_92652, foot7_92653)}; invoke(t235440, NM(147), SITE(151800), t235441, uint32_t(2)); }); });
(void)({ const Value t235442 = x_92641; ({ const Value t235443[] = {Value(f16437(Value(0.489), v0_92684, m3_92647)), f16438(v0_92684, top2_92652, foot7_92653)}; invoke(t235442, NM(147), SITE(151801), t235443, uint32_t(2)); }); });
(void)({ const Value t235444 = x_92641; invoke(t235444, NM(143), SITE(151802), nullptr, uint32_t(0)); });
}
} }
double v_92658 = 0.72; double cw_92659 = 25.0; double cx_92660 = f16437(Value((0.28 + (0.44 * num(get(m3_92647, NM(498), SITE(151803)))))), v_92658, m3_92647); Value cy_92661 = f16438(v_92658, top2_92652, foot7_92653); double lean5_92662 = (num(({ double t235451 = ({ double t235449 = ({ Value t235447 = ({ const Value t235445[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_92639), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235445, uint32_t(3)); }); (num(t235447) - num(({ const Value t235446[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_92639), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235446, uint32_t(3)); }))); }); (t235449 - num(({ const Value t235448[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_92639), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235448, uint32_t(3)); }))); }); add(Value(t235451), ({ const Value t235450[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_92639), G.ROUND_4300))}; call(G.ease12_4298, undefined, t235450, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t235452 = x_92641; ({ const Value t235453[] = {Value(cx_92660), cy_92661}; invoke(t235452, NM(165), SITE(151804), t235453, uint32_t(2)); }); });
(void)({ const Value t235454 = TX(12999); set(x_92641, NM(49), t235454, SITE(151805)); t235454; });
(void)({ const Value t235455 = x_92641; invoke(t235455, NM(141), SITE(151806), nullptr, uint32_t(0)); });
(void)({ const Value t235456 = x_92641; ({ const Value t235457[] = {Value(0.0), Value(0.5), Value((cw_92659 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU66_4297)}; invoke(t235456, NM(142), SITE(151807), t235457, uint32_t(7)); }); });
(void)({ const Value t235458 = x_92641; invoke(t235458, NM(143), SITE(151808), nullptr, uint32_t(0)); });
(void)({ const Value t235459 = x_92641; ({ const Value t235460[] = {Value((-lean5_92662))}; invoke(t235459, NM(531), SITE(151809), t235460, uint32_t(1)); }); });
(void)({ const Value t235461 = TX(4841); set(x_92641, NM(49), t235461, SITE(151810)); t235461; });
(void)({ const Value t235462 = x_92641; ({ const Value t235463[] = {Value(((-cw_92659) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t235462, NM(243), SITE(151811), t235463, uint32_t(4)); }); });
(void)({ const Value t235464 = x_92641; ({ const Value t235465[] = {Value(((cw_92659 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t235464, NM(243), SITE(151812), t235465, uint32_t(4)); }); });
(void)({ const Value t235466 = TX(13853); set(x_92641, NM(49), t235466, SITE(151813)); t235466; });
(void)({ const Value t235467 = x_92641; invoke(t235467, NM(141), SITE(151814), nullptr, uint32_t(0)); });
(void)({ const Value t235468 = x_92641; ({ const Value t235469[] = {Value(((-cw_92659) / 2.0)), Value((-12.0)), Value(cw_92659), Value(9.4), Value(2.4)}; invoke(t235468, NM(1486), SITE(151815), t235469, uint32_t(5)); }); });
(void)({ const Value t235470 = x_92641; invoke(t235470, NM(143), SITE(151816), nullptr, uint32_t(0)); });
(void)({ const Value t235471 = x_92641; invoke(t235471, NM(141), SITE(151817), nullptr, uint32_t(0)); });
(void)({ const Value t235472 = x_92641; ({ const Value t235473[] = {Value(((-cw_92659) * 0.38)), Value((-11.5))}; invoke(t235472, NM(148), SITE(151818), t235473, uint32_t(2)); }); });
(void)({ const Value t235474 = x_92641; ({ const Value t235475[] = {Value(((-cw_92659) * 0.27)), Value((-18.4))}; invoke(t235474, NM(147), SITE(151819), t235475, uint32_t(2)); }); });
(void)({ const Value t235476 = x_92641; ({ const Value t235477[] = {Value((cw_92659 * 0.27)), Value((-18.4))}; invoke(t235476, NM(147), SITE(151820), t235477, uint32_t(2)); }); });
(void)({ const Value t235478 = x_92641; ({ const Value t235479[] = {Value((cw_92659 * 0.38)), Value((-11.5))}; invoke(t235478, NM(147), SITE(151821), t235479, uint32_t(2)); }); });
(void)({ const Value t235480 = x_92641; invoke(t235480, NM(143), SITE(151822), nullptr, uint32_t(0)); });
(void)({ const Value t235481 = TX(13854); set(x_92641, NM(49), t235481, SITE(151823)); t235481; });
(void)({ const Value t235482 = x_92641; invoke(t235482, NM(141), SITE(151824), nullptr, uint32_t(0)); });
(void)({ const Value t235483 = x_92641; ({ const Value t235484[] = {Value(((-cw_92659) * 0.31)), Value((-12.0))}; invoke(t235483, NM(148), SITE(151825), t235484, uint32_t(2)); }); });
(void)({ const Value t235485 = x_92641; ({ const Value t235486[] = {Value(((-cw_92659) * 0.235)), Value((-17.3))}; invoke(t235485, NM(147), SITE(151826), t235486, uint32_t(2)); }); });
(void)({ const Value t235487 = x_92641; ({ const Value t235488[] = {Value((cw_92659 * 0.235)), Value((-17.3))}; invoke(t235487, NM(147), SITE(151827), t235488, uint32_t(2)); }); });
(void)({ const Value t235489 = x_92641; ({ const Value t235490[] = {Value((cw_92659 * 0.31)), Value((-12.0))}; invoke(t235489, NM(147), SITE(151828), t235490, uint32_t(2)); }); });
(void)({ const Value t235491 = x_92641; invoke(t235491, NM(143), SITE(151829), nullptr, uint32_t(0)); });
(void)({ const Value t235492 = TX(13855); set(x_92641, NM(49), t235492, SITE(151830)); t235492; });
(void)({ const Value t235493 = x_92641; ({ const Value t235494[] = {Value((((-cw_92659) / 2.0) + 1.0)), Value((-5.6)), Value((cw_92659 - 2.0)), Value(2.6)}; invoke(t235493, NM(243), SITE(151831), t235494, uint32_t(4)); }); });
(void)({ const Value t235495 = TX(13856); set(x_92641, NM(49), t235495, SITE(151832)); t235495; });
(void)({ const Value t235496 = x_92641; ({ const Value t235497[] = {Value(((-cw_92659) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t235496, NM(243), SITE(151833), t235497, uint32_t(4)); }); });
(void)({ const Value t235498 = x_92641; ({ const Value t235499[] = {Value(((cw_92659 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t235498, NM(243), SITE(151834), t235499, uint32_t(4)); }); });
(void)({ const Value t235500 = TX(13857); set(x_92641, NM(49), t235500, SITE(151835)); t235500; });
(void)({ const Value t235501 = x_92641; ({ const Value t235502[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t235501, NM(243), SITE(151836), t235502, uint32_t(4)); }); });
(void)({ const Value t235503 = x_92641; invoke(t235503, NM(61), SITE(151837), nullptr, uint32_t(0)); });
return undefined;
}
// rumble 143081
Value w16472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_92759 = c[0]; Value t235776 = c[1]; if (t235776.undef()) t235776 = Value(0.7); Value strong_92760 = t235776; Value t235777 = c[2]; if (t235777.undef()) t235777 = Value(0.5); Value weak2_92761 = t235777; 
if (!truthy(get(self, NM(81), SITE(152082)))) {
return undefined;
}
Value p_92762 = ({ const Value t235778 = self; invoke(t235778, NM(332), SITE(152083), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t235781; t235781 = ({ const Value t235786 = ({ const Value t235783 = ({ const Value t235782 = p_92762; if (t235782.none()) goto L235780; get(t235782, NM(3652), SITE(152084)); }); if (t235783.none()) goto L235780; const Value t235784 = get(t235783, NM(3653), SITE(152085)); if (t235784.none()) goto L235780; ({ const Value t235785[] = {TX(13876), made(SHAPE(2293), {Value(Jmin(1500.0, num(ms_92759))), strong_92760, weak2_92761})}; call(t235784, t235783, t235785, uint32_t(2)); }); }); if (t235786.none()) goto L235780; const Value t235787 = get(t235786, NM(2346), SITE(152086)); if (t235787.none()) goto L235780; ({ const Value t235788[] = {Value(function(w16473, "", 0, {}, 2))}; call(t235787, t235786, t235788, uint32_t(1)); }); }); L235780: t235781; });
}
 catch (Thrown& t235779) { (void)t235779; 
} }
return undefined;
}
// app 143122
Value w16476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t235802; t235802 = ({ const Value t235804 = ({ const Value t235803 = get(global(NM(1092), SITE(152097)), NM(2328), SITE(152098)); if (t235803.none()) goto L235801; get(t235803, NM(2329), SITE(152099)); }); if (t235804.none()) goto L235801; get(t235804, NM(3656), SITE(152100)); }); L235801: t235802; });
}
// dealer 144289
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93020 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t236283[] = {car3_93020}; call(G.told2_4452, undefined, t236283, uint32_t(1)); })))));
}
// function 144693
Value w16692(const Call& c) { (void)c;     Value x_93119 = c[0]; 
return Value(!truthy(get(x_93119, NM(1800), SITE(152605))));
}
// function 145677
Value w16825(const Call& c) { Globals& G = *now_; (void)c;     Value i_93446 = c[0]; 
return element(G.T3_4349, i_93446);
}
// gain 145868
Value w16835(const Call& c) { (void)c;     Value s2_93466 = c[0]; Value e_93467 = c[1]; Value id_93468 = c[2]; Value p_93469 = c[3]; 
Value l_93470 = ({ Value t237768; t237768 = ({ const Value t237770 = ({ Value t237769 = get(s2_93466, NM(1930), SITE(153602)); element(t237769, get(e_93467, NM(1960), SITE(153603))); }); if (t237770.none()) goto L237767; element(t237770, id_93468); }); L237767: t237768; }); double k_93471 = (std::ceil((num(get(s2_93466, NM(1826), SITE(153604))) / 2.0)) - 1.0);
if (truthy(l_93470)) {
(void)({ const Value t237772 = add(({ const Value t237771 = element(l_93470, k_93471); truthy(t237771) ? t237771 : Value(0.0); }), p_93469); put(l_93470, Value(k_93471), t237772); t237772; });
}
return undefined;
}
// function 146731
Value w16899(const Call& c) { (void)c;   const Value id_93614 = c.fn->held_()[0];  Value c3_93624 = c[0]; 
return Value(({ Value t238407 = get(c3_93624, NM(1), SITE(154310)); equal(t238407, Value(num(id_93614))); }));
}
// season 146749
Value w16918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93651 = c[0]; 
Value o_93652 = get(s2_93651, NM(459), SITE(154370)); Value k_93653 = ({ const Value t238483 = ({ const Value t238481 = ({ const Value t238479 = global(NM(2), SITE(154371)); ({ const Value t238480[] = {get(o_93652, NM(1875), SITE(154372))}; invoke(t238479, NM(3), SITE(154373), t238480, uint32_t(1)); }); }); ({ const Value t238482[] = {Value(function(w16919, "", 1, {}, 2))}; invoke(t238481, NM(4), SITE(154374), t238482, uint32_t(1)); }); }); ({ const Value t238484[] = {Value(function(w16920, "", 2, {}, 2))}; invoke(t238483, NM(21), SITE(154375), t238484, uint32_t(1)); }); }); Value c2_93654 = element(get(s2_93651, NM(1375), SITE(154376)), 0.0);
return made(SHAPE(2359), {TX(13755), (truthy(lengthOf(get(o_93652, NM(1865), SITE(154377)), SITE(154378))) ? TX(14402) : TX(26)), (truthy(get(o_93652, NM(2051), SITE(154380))) ? TX(14403) : glue({TX(14404), get(o_93652, NM(374), SITE(154379))})), ({ Value t238489 = (truthy(get(o_93652, NM(2051), SITE(154381))) ? TX(14405) : TX(26)); add(t238489, ({ const Value t238487 = ({ const Value t238485 = get(o_93652, NM(213), SITE(154382)); ({ const Value t238486[] = {Value(function(w16921, "", 1, {o_93652}, 2))}; invoke(t238485, NM(4), SITE(154383), t238486, uint32_t(1)); }); }); ({ const Value t238488[] = {TX(190)}; invoke(t238487, NM(42), SITE(154384), t238488, uint32_t(1)); }); })); }), ({ Arr* t238490 = array(2); spread(t238490, ({ const Value t238491 = k_93653; ({ const Value t238492[] = {Value(function(w16922, "", 1, {}, 2))}; invoke(t238491, NM(41), SITE(154385), t238492, uint32_t(1)); }); })); t238490->push(listed({TX(14406), ({ const Value t238493[] = {({ const Value t238494[] = {({ const Value t238495 = k_93653; ({ const Value t238496[] = {Value(function(w16923, "", 1, {}, 2))}; invoke(t238495, NM(41), SITE(154386), t238496, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238494, uint32_t(1)); })}; call(G.money_4333, undefined, t238493, uint32_t(1)); })})); Value{t238490}; }), listed({made(SHAPE(679), {TX(14407), TX(14408), listed({({ const Value t238497[] = {TX(14409), listed({TX(3807), TX(615)}), made(SHAPE(2360), {Value(G.WINTERPAY_4384), Value(true)})}; call(G.ch_4550, undefined, t238497, uint32_t(3)); }), ({ const Value t238498[] = {TX(14410), listed({TX(3807), TX(14411)}), made(SHAPE(684), {(truthy(({ const Value t238504 = get(s2_93651, NM(1375), SITE(154390)); ({ const Value t238505[] = {Value(function(w16924, "", 1, {}, 2))}; invoke(t238504, NM(8), SITE(154391), t238505, uint32_t(1)); }); })) ? ({ const Value t238499[] = {element(({ const Value t238502 = ({ const Value t238500 = get(s2_93651, NM(1375), SITE(154387)); ({ const Value t238501[] = {Value(function(w16925, "", 1, {}, 2))}; invoke(t238500, NM(4), SITE(154388), t238501, uint32_t(1)); }); }); ({ const Value t238503[] = {Value(function(w16926, "", 2, {}, 2))}; invoke(t238502, NM(21), SITE(154389), t238503, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4536, undefined, t238499, uint32_t(1)); }) : Value(0.0)), TX(14412), (truthy(({ const Value t238506 = get(s2_93651, NM(1375), SITE(154392)); ({ const Value t238507[] = {Value(function(w16927, "", 1, {}, 2))}; invoke(t238506, NM(8), SITE(154393), t238507, uint32_t(1)); }); })) ? TX(26) : TX(3358))})}; call(G.ch_4550, undefined, t238498, uint32_t(3)); }), ({ const Value t238508[] = {TX(14413), listed({TX(3807), TX(152)}), made(SHAPE(684), {Value(G.SOUTH3_4385), glue({TX(14414), Value(Jround((num(get(({ const Value t238509[] = {s2_93651}; call(G.southern_4537, undefined, t238509, uint32_t(1)); }), NM(584), SITE(154394))) * 100.0))), TX(14415), ({ const Value t238510[] = {get(({ const Value t238511[] = {s2_93651}; call(G.southern_4537, undefined, t238511, uint32_t(1)); }), NM(841), SITE(154395))}; call(G.money_4333, undefined, t238510, uint32_t(1)); }), TX(14416)}), (truthy(({ const Value t238512 = get(s2_93651, NM(1375), SITE(154396)); ({ const Value t238513[] = {Value(function(w16928, "", 1, {}, 2))}; invoke(t238512, NM(8), SITE(154397), t238513, uint32_t(1)); }); })) ? TX(26) : TX(3361))})}; call(G.ch_4550, undefined, t238508, uint32_t(3)); })})})})});
}
// sparks2 148098
Value w17139(const Call& c) { (void)c;     Value x_94160 = c[0]; Value X_94161 = c[1]; Value Y_94162 = c[2]; Value k_94163 = c[3]; Value t_94164 = c[4]; Value n3_94165 = c[5]; Value t240157 = c[6]; if (t240157.undef()) t240157 = Value(0.9); Value reach6_94166 = t240157; 
(void)({ const Value t240158 = TX(72); set(x_94160, NM(139), t240158, SITE(156253)); t240158; });
{ double i_94167 = 0.0;
for (; less(Value(i_94167), n3_94165, 0); (i_94167 = (i_94167 + 1.0))) {
{
const Value t240160 = listOf(f48(t_94164, Value(2.3), Value(i_94167), Value(5.0))); Value u_94168 = element(t240160, 0.0); Value r_94169 = element(t240160, 1.0); double vx_94170 = (((num(({ const Value t240161[] = {Value(1.0)}; call(r_94169, undefined, t240161, uint32_t(1)); })) - 0.5) * 2.4) * num(reach6_94166)); double vy_94171 = (num(({ const Value t240162[] = {Value(2.0)}; call(r_94169, undefined, t240162, uint32_t(1)); })) * 1.6); double a2_94172 = (vx_94170 * num(u_94168)); double b_94173 = ({ double t240163 = (vy_94171 * num(u_94168)); (t240163 - ((2.6 * num(u_94168)) * num(u_94168))); }); double d_94174 = 0.03;
(void)({ const Value t240164 = glue({TX(1471), Value(double(i32((200.0 - (90.0 * num(u_94168)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_94168)))) | i32(0.0))), TX(25), Value((1.0 - num(u_94168))), TX(76)}); set(x_94160, NM(140), t240164, SITE(156254)); t240164; });
(void)({ const double t240165 = Jmax(1.0, (0.014 * num(k_94163))); set(x_94160, NM(144), Value(t240165), SITE(156255)); t240165; });
(void)({ const Value t240166 = x_94160; invoke(t240166, NM(141), SITE(156256), nullptr, uint32_t(0)); });
(void)({ const Value t240167 = x_94160; ({ const Value t240168[] = {add(X_94161, Value((a2_94172 * num(k_94163)))), Value((num(Y_94162) - (b_94173 * num(k_94163))))}; invoke(t240167, NM(148), SITE(156257), t240168, uint32_t(2)); }); });
(void)({ const Value t240169 = x_94160; ({ const Value t240170[] = {add(X_94161, Value(((a2_94172 + (vx_94170 * d_94174)) * num(k_94163)))), Value((num(Y_94162) - ((b_94173 + ((vy_94171 - (5.2 * num(u_94168))) * d_94174)) * num(k_94163))))}; invoke(t240169, NM(147), SITE(156258), t240170, uint32_t(2)); }); });
(void)({ const Value t240171 = x_94160; invoke(t240171, NM(145), SITE(156259), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// HIGH 148414
Value w17194(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4639);
}
// function 149271
Value w17309(const Call& c) { (void)c;     Value c2_94523 = c[0]; 
double u_94524 = (0.5 + (0.5 * std::sin((num(get(c2_94523, NM(104), SITE(156936))) * 0.23)))); Value q2_94525 = get(get(get(c2_94523, NM(614), SITE(156937)), NM(6), SITE(156938)), NM(3736), SITE(156939));
(void)({ const Value t241038 = get(c2_94523, NM(584), SITE(156940)); ({ const Value t241039[] = {({ const Value t241040 = c2_94523; ({ const Value t241041[] = {add(get(q2_94525, NM(0), SITE(156941)), Value(0.93))}; invoke(t241040, NM(90), SITE(156942), t241041, uint32_t(1)); }); }), Value(({ Value t241042 = get(get(c2_94523, NM(2101), SITE(156943)), NM(67), SITE(156944)); (num(t241042) - (2.95 * num(get(get(c2_94523, NM(2101), SITE(156945)), NM(117), SITE(156946))))); })), Value(function(w17310, "", 1, {Value(u_94524)}, 2))}; invoke(t241038, NM(6), SITE(156947), t241039, uint32_t(3)); }); });
return undefined;
}
// function 149619
Value w17384(const Call& c) { (void)c;     Value c2_94724 = c[0]; 
return Value(!less(get(c2_94724, NM(468), SITE(157305)), Value(0.0), 1));
}
// function 149684
Value w17435(const Call& c) { (void)c;   const Value h4_94734 = c.fn->held_()[0];  Value n3_94735 = c[0]; 
return ({ const Value t241550[] = {({ const Value t241551 = h4_94734; ({ const Value t241552[] = {n3_94735, add(n3_94735, Value(2.0))}; invoke(t241551, NM(197), SITE(157311), t241552, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(157310)), undefined, t241550, uint32_t(2)); });
}
// rng5 150198
Value w17472(const Call& c) { (void)c;     Box* s2_94847 = box(c[0]); 
return Value(function(w17473, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94847), 0)}, 2));
}
// function 151663
Value w17674(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95375 = c.fn->held_()[0]; const Value t_95364 = c.fn->held_()[1];  Value p2_95376 = c[0]; 
(void)({ const Value t243464 = p2_95376; ({ const Value t243465[] = {Value(0.0), Value(0.0), r_95375, TX(1692)}; invoke(t243464, NM(94), SITE(158631), t243465, uint32_t(4)); }); });
(void)({ const Value t243466 = p2_95376; ({ const Value t243467[] = {Value(0.0), Value(0.0), Value((num(r_95375) * 0.55)), TX(3596)}; invoke(t243466, NM(94), SITE(158632), t243467, uint32_t(4)); }); });
(void)({ const Value t243468 = p2_95376; ({ const Value t243469[] = {Value(0.0), Value(0.0), Value((num(r_95375) * 0.16)), TX(1692), Value(0.0)}; invoke(t243468, NM(94), SITE(158633), t243469, uint32_t(5)); }); });
{ double n3_95377 = 0.0;
for (; (n3_95377 < 12.0); (n3_95377 = (n3_95377 + 1.0))) {
(void)({ const Value t243471 = p2_95376; ({ const Value t243472[] = {listed({listed({Value(((std::cos(({ double t243474 = (({ double t243473 = n3_95377; (t243473 * num(G.TAU73_4771)); }) / 12.0); (t243474 + (num(t_95364) * 0.5)); })) * num(r_95375)) * 0.78)), Value(((std::sin(({ double t243476 = (({ double t243475 = n3_95377; (t243475 * num(G.TAU73_4771)); }) / 12.0); (t243476 + (num(t_95364) * 0.5)); })) * num(r_95375)) * 0.78))}), listed({Value((std::cos((({ double t243478 = (({ double t243477 = n3_95377; (t243477 * num(G.TAU73_4771)); }) / 12.0); (t243478 + (num(t_95364) * 0.5)); }) + 0.12)) * num(r_95375))), Value((std::sin((({ double t243480 = (({ double t243479 = n3_95377; (t243479 * num(G.TAU73_4771)); }) / 12.0); (t243480 + (num(t_95364) * 0.5)); }) + 0.12)) * num(r_95375)))})}), TX(5020), Value(0.05)}; invoke(t243471, NM(168), SITE(158634), t243472, uint32_t(3)); }); });
} }
return undefined;
}
// function 153348
Value w17831(const Call& c) { (void)c;   const Value t_95776 = c.fn->held_()[0]; const Value t0_95774 = c.fn->held_()[1]; const double x_95772 = num(c.fn->held_()[2]);  Value p_95777 = c[0]; 
double u_95778 = std::fabs(std::sin(((num(t_95776) - num(t0_95774)) * 3.4)));
(void)({ const Value t244200 = p_95777; ({ const Value t244201[] = {listed({listed({Value((x_95772 + 0.14)), Value(1.9)}), listed({Value((x_95772 + 0.22)), Value((2.55 + (0.12 * u_95778)))})}), TX(2542), Value(0.028)}; invoke(t244200, NM(223), SITE(159147), t244201, uint32_t(3)); }); });
(void)({ const Value t244202 = p_95777; ({ const Value t244203[] = {listed({listed({Value((x_95772 + 0.14)), Value((2.55 + (0.12 * u_95778)))}), listed({Value((x_95772 + 0.32)), Value((2.55 + (0.12 * u_95778)))}), listed({Value((x_95772 + 0.3)), Value((2.72 + (0.12 * u_95778)))}), listed({Value((x_95772 + 0.16)), Value((2.72 + (0.12 * u_95778)))})}), TX(15139)}; invoke(t244202, NM(584), SITE(159148), t244203, uint32_t(2)); }); });
return undefined;
}
// tone2 153660
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95976 = c[0]; 
return get(({ const Value t244673 = ({ const Value t244672 = element(G.ROOMS3_4875, room7_95976); truthy(t244672) ? t244672 : ({ Value t244671 = G.ROOMS3_4875; element(t244671, element(G.SAME2_4873, room7_95976)); }); }); truthy(t244673) ? t244673 : get(G.ROOMS3_4875, NM(1397), SITE(159518)); }), NM(256), SITE(159519));
}
// function 153837
Value w17931(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_96042 = c.fn->held_()[0]; Box* kind3_96041 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_96044 = ({ const Value t244933 = x_96042; invoke(t244933, NM(3558), SITE(159754), nullptr, uint32_t(0)); }); Value h4_96045 = ({ Value t244934 = kind3_96041->v; f5528(t244934, get(x_96042, NM(3555), SITE(159755)), undefined); }); Value b_96046 = ({ const Value t244935 = x_96042; ({ const Value t244936[] = {Value(2.0), lengthOf(element(h4_96045, 0.0), SITE(159756)), get(x_96042, NM(3555), SITE(159757))}; invoke(t244935, NM(3556), SITE(159758), t244936, uint32_t(3)); }); });
(void)({ const Value t244937 = h4_96045; ({ const Value t244938[] = {Value(function(w17932, "", 2, {b_96046}, 2))}; invoke(t244937, NM(12), SITE(159759), t244938, uint32_t(1)); }); });
(void)({ const bool t244939 = false; set(c2_96044, NM(3559), Value(t244939), SITE(159760)); t244939; });
(void)({ const Value t244940 = b_96046; set(c2_96044, NM(1643), t244940, SITE(159761)); t244940; });
Value l_96047 = ({ const Value t244941 = x_96042; invoke(t244941, NM(3453), SITE(159762), nullptr, uint32_t(0)); });
(void)({ const Value t244942 = TX(13544); set(l_96047, NM(68), t244942, SITE(159763)); t244942; });
(void)({ const double t244943 = 160.0; set(get(l_96047, NM(3454), SITE(159764)), NM(475), Value(t244943), SITE(159765)); t244943; });
(void)({ const Value t244944 = l_96047; ({ const Value t244945[] = {c2_96044}; invoke(t244944, NM(3444), SITE(159766), t244945, uint32_t(1)); }); });
(void)({ const Value t244946 = c2_96044; ({ const Value t244947[] = {get(self, NM(562), SITE(159767))}; invoke(t244946, NM(3444), SITE(159768), t244947, uint32_t(1)); }); });
return l_96047;
}
// function 153839
Value w17932(const Call& c) { (void)c;   const Value b_96046 = c.fn->held_()[0];  Value v_96048 = c[0]; Value i_96049 = c[1]; 
return ({ const Value t244950 = ({ const Value t244948 = b_96046; ({ const Value t244949[] = {i_96049}; invoke(t244948, NM(3557), SITE(159769), t244949, uint32_t(1)); }); }); ({ const Value t244951[] = {v_96048}; invoke(t244950, NM(162), SITE(159770), t244951, uint32_t(1)); }); });
}
// HOST 154288
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value room7_96183 = c[0]; 
return (truthy(element(G.OWN9_4812, room7_96183)) ? get(element(G.OWN9_4812, room7_96183), NM(2086), SITE(160204)) : room7_96183);
}
// function 154753
Value w18063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G15_96353 = c.fn->held_()[0]; const Value car3_96360 = c.fn->held_()[1];  Value p2_96414 = c[0]; 
Value q2_96415 = get(G15_96353, NM(513), SITE(161232));
if (equal(get(self, NM(398), SITE(161233)), TX(2185))) {
{
if ((!truthy(get(car3_96360, NM(1084), SITE(161234))) && !truthy(get(car3_96360, NM(202), SITE(161235))))) {
(void)({ const Value t246451 = p2_96414; ({ const Value t246452[] = {listed({listed({({ const Value t246453[] = {get(q2_96415, NM(0), SITE(161236)), get(get(G15_96353, NM(336), SITE(161237)), NM(0), SITE(161238)), Value(0.42)}; call(G.mix29_4897, undefined, t246453, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t246454[] = {get(q2_96415, NM(0), SITE(161239)), get(get(G15_96353, NM(336), SITE(161240)), NM(0), SITE(161241)), Value(0.37)}; call(G.mix29_4897, undefined, t246454, uint32_t(3)); }), Value(0.012)})}), TX(204), Value(0.02)}; invoke(t246451, NM(223), SITE(161242), t246452, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t246455(listed({Value((-1.0)), Value(1.0)})); t246455.next();) { Value d2_96416 = t246455.now();
(void)({ const Value t246456 = p2_96414; ({ const Value t246457[] = {listed({listed({get(q2_96415, NM(0), SITE(161243)), Value((num(get(q2_96415, NM(33), SITE(161244))) * 0.95))}), listed({Value((num(({ Value t246458 = get(q2_96415, NM(0), SITE(161245)); add(t246458, Value((num(d2_96416) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6492), Value(0.024)}; invoke(t246456, NM(223), SITE(161246), t246457, uint32_t(3)); }); });
}
(void)({ const Value t246459 = p2_96414; ({ const Value t246460[] = {listed({listed({Value((num(get(q2_96415, NM(0), SITE(161247))) - 0.22)), Value(0.015)}), listed({add(get(q2_96415, NM(0), SITE(161248)), Value(0.18)), Value(0.015)})}), TX(6492), Value(0.026)}; invoke(t246459, NM(223), SITE(161249), t246460, uint32_t(3)); }); });
return undefined;
}
// still 154815
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96437 = c[0]; Value w_96438 = c[1]; Value h4_96439 = c[2]; Value d_96440 = c[3]; Value z_96441 = c[4]; Value ox_96442 = c[5]; Value oy_96443 = c[6]; Value s2_96444 = c[7]; Value a2_96445 = c[8]; 
Value key7_96446 = ({ const Value t246480 = listed({get(self, NM(398), SITE(161258)), get(s2_96444, NM(2065), SITE(161259)), get(s2_96444, NM(2069), SITE(161260)), get(s2_96444, NM(212), SITE(161261)), get(s2_96444, NM(2068), SITE(161262)), get(s2_96444, NM(2079), SITE(161263)), get(s2_96444, NM(2078), SITE(161264)), get(s2_96444, NM(2063), SITE(161265)), get(s2_96444, NM(2066), SITE(161266)), ({ Value t246469; t246469 = ({ const Value t246470 = get(s2_96444, NM(2064), SITE(161267)); if (t246470.none()) goto L246468; get(t246470, NM(2159), SITE(161268)); }); L246468: t246469; }), ({ Value t246472; t246472 = ({ const Value t246473 = get(s2_96444, NM(2064), SITE(161269)); if (t246473.none()) goto L246471; get(t246473, NM(262), SITE(161270)); }); L246471: t246472; }), ({ Value t246475; t246475 = ({ const Value t246477 = ({ Value t246476 = G.PLACE4_4814; element(t246476, get(self, NM(398), SITE(161271))); }); if (t246477.none()) goto L246474; const Value t246478 = get(t246477, NM(179), SITE(161272)); if (t246478.none()) goto L246474; ({ const Value t246479[] = {s2_96444}; call(t246478, t246477, t246479, uint32_t(1)); }); }); L246474: t246475; })}); invoke(t246480, NM(42), SITE(161273), nullptr, uint32_t(0)); }); Value make6_96447 = Value(function(w18069, "make6", 3, {w_96438, d_96440, h4_96439, s2_96444, self}, 2));
if (!equal(get(get(self, NM(3777), SITE(161274)), NM(179), SITE(161275)), key7_96446)) {
(void)({ const Value t246481 = made(SHAPE(2510), {key7_96446}); set(self, NM(3777), t246481, SITE(161276)); t246481; });
}
if (!truthy(get(get(self, NM(3777), SITE(161277)), NM(87), SITE(161278)))) {
(void)({ Value t246484 = get(self, NM(3777), SITE(161279)); ({ const Value t246483 = ({ const Value t246482[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_96447, undefined, t246482, uint32_t(3)); }); set(t246484, NM(87), t246483, SITE(161280)); t246483; }); });
}
if (equal(z_96441, Value(1.0))) {
{
(void)({ const Value t246485 = x_96437; ({ const Value t246486[] = {get(get(self, NM(3777), SITE(161281)), NM(87), SITE(161282)), Value(0.0), Value(0.0), w_96438, h4_96439}; invoke(t246485, NM(164), SITE(161283), t246486, uint32_t(5)); }); });
return undefined;
}
}
Value at14_96448 = ({ const Value t246487 = listed({z_96441, ox_96442, oy_96443}); invoke(t246487, NM(42), SITE(161284), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246488 = get(get(self, NM(1326), SITE(161285)), NM(502), SITE(161286)); !truthy(t246488) ? t246488 : Value(!equal(get(get(self, NM(3777), SITE(161287)), NM(6), SITE(161288)), at14_96448)); }))) {
{
(void)({ Value t246491 = get(self, NM(3777), SITE(161289)); ({ const Value t246490 = ({ const Value t246489[] = {z_96441, ox_96442, oy_96443}; call(make6_96447, undefined, t246489, uint32_t(3)); }); set(t246491, NM(183), t246490, SITE(161290)); t246490; }); });
(void)({ const Value t246492 = at14_96448; set(get(self, NM(3777), SITE(161291)), NM(6), t246492, SITE(161292)); t246492; });
}
}
if (truthy(({ const bool t246493 = equal(get(get(self, NM(3777), SITE(161293)), NM(6), SITE(161294)), at14_96448); !t246493 ? Value(t246493) : get(get(self, NM(1326), SITE(161295)), NM(502), SITE(161296)); }))) {
(void)({ const Value t246494 = x_96437; ({ const Value t246495[] = {get(get(self, NM(3777), SITE(161297)), NM(183), SITE(161298)), Value(0.0), Value(0.0), w_96438, h4_96439}; invoke(t246494, NM(164), SITE(161299), t246495, uint32_t(5)); }); });
} else {
(void)({ const Value t246496 = x_96437; ({ const Value t246497[] = {get(get(self, NM(3777), SITE(161300)), NM(87), SITE(161301)), ox_96442, oy_96443, Value((num(w_96438) * num(z_96441))), Value((num(h4_96439) * num(z_96441)))}; invoke(t246496, NM(164), SITE(161302), t246497, uint32_t(5)); }); });
}
return undefined;
}
// marks4 155135
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value car3_96619 = c[0]; 

return made(SHAPE(2520), {Value(f18139(66.0, car3_96619)), Value((truthy(({ const Value t247019 = get(get(G.FAULTS_4360, NM(2158), SITE(161817)), NM(929), SITE(161818)); ({ const Value t247020[] = {get(car3_96619, NM(92), SITE(161819))}; invoke(t247019, NM(249), SITE(161820), t247020, uint32_t(1)); }); })) ? 0.0 : f18139(48.0, car3_96619))), f18137(TX(2601), car3_96619), f18137(TX(2622), car3_96619), Value((Jround((num(({ const Value t247021[] = {Value(((78.0 - num(get(car3_96619, NM(1817), SITE(161821)))) / 60.0))}; call(G.clamp43_4913, undefined, t247021, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t247022 = f18137(TX(753), car3_96619); truthy(t247022) ? t247022 : f18137(TX(1210), car3_96619); }), f18137(TX(2599), car3_96619), Value((Jround((num(({ const Value t247023[] = {Value(((45.0 - num(get(get(car3_96619, NM(1664), SITE(161822)), NM(37), SITE(161823)))) / 45.0))}; call(G.clamp43_4913, undefined, t247023, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// look5 155293
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_96709 = c[0]; Value G15_96710 = c[1]; Value t247182 = c[2]; if (t247182.undef()) t247182 = Value(1.32); Value more7_96711 = t247182; 
Value a2_96712 = add(({ const Value t247183[] = {P14_96709}; call(G.spot4_4927, undefined, t247183, uint32_t(1)); }), more7_96711); double w_96713 = ((num(a2_96712) - num(get(G15_96710, NM(514), SITE(161950)))) + 0.35);
return listed({Value((num(add(get(G15_96710, NM(514), SITE(161951)), a2_96712)) / 2.0)), Value(1.15), ({ const Value t247184[] = {Value((({ Value t247185 = get(P14_96709, NM(272), SITE(161952)); (num(t247185) - num(get(P14_96709, NM(37), SITE(161953)))); }) / w_96713)), Value(1.0), Value(1.4)}; call(G.clamp43_4913, undefined, t247184, uint32_t(3)); })});
}
// engine 155781
Value w18241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_96863 = c.fn->held_()[0];  Value on13_96864 = c[0]; 
(void)({ const Value t247585 = ({ const Value t247584 = get(self, NM(2033), SITE(162266)); truthy(t247584) ? t247584 : on13_96864; }); set(self, NM(2033), t247585, SITE(162267)); t247585; });
(void)({ Value t247587; t247587 = ({ const Value t247588 = get(self, NM(3339), SITE(162268)); const Value t247589 = get(t247588, NM(1896), SITE(162269)); if (t247589.none()) goto L247586; ({ const Value t247590[] = {(truthy(on13_96864) ? ({ const Value t247596 = ({ const Value t247595 = ({ Value t247592; t247592 = ({ const Value t247593 = q2_96863; const Value t247594 = get(t247593, NM(2185), SITE(162270)); if (t247594.none()) goto L247591; call(t247594, t247593, nullptr, uint32_t(0)); }); L247591: t247592; }); truthy(t247595) ? t247595 : get(get(self, NM(166), SITE(162271)), NM(2185), SITE(162272)); }); truthy(t247596) ? t247596 : null; }) : null)}; call(t247589, t247588, t247590, uint32_t(1)); }); }); L247586: t247587; });
return undefined;
}
// function 156117
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97067 = c[0]; 
(void)({ const Value t248043 = p2_97067; ({ const Value t248044[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU80_4966), TX(1679), Value(0.035)}; invoke(t248043, NM(158), SITE(162485), t248044, uint32_t(7)); }); });
return undefined;
}
// out8 156217
Value f18296(Value b_97134, double n3_97135, double big3_97136, Value col_97137, double al_97138, Value life_97139, Value t_97117, Value ex_97121, Value p_97114) { Globals& G = *now_; 
double a2_97140 = (num(t_97117) - num(b_97134));
if (((a2_97140 <= 0.0) || less(Value(a2_97140), life_97139, 1))) {
return undefined;
}
double q2_97141 = (a2_97140 / num(life_97139)); double s2_97142 = (1.0 - std::exp(((-a2_97140) * 1.9))); double X_97143 = (({ double t248166 = (num(get(ex_97121, NM(0), SITE(162550))) - 0.05); (t248166 - (((big3_97136 * 1.15) * s2_97142) * (0.7 + (0.5 * num(({ const Value t248165[] = {Value(9.0), Value(n3_97135)}; call(G.hash_29, undefined, t248165, uint32_t(2)); })))))); }) - (0.1 * a2_97140)); Value Y_97144 = add(({ Value t248168 = get(ex_97121, NM(33), SITE(162551)); add(t248168, Value(((0.16 + (0.3 * num(({ const Value t248167[] = {Value(8.0), Value(n3_97135)}; call(G.hash_29, undefined, t248167, uint32_t(2)); })))) * a2_97140))); }), Value((0.05 * std::sin(((a2_97140 * 2.0) + n3_97135))))); double g_97145 = f18295(X_97143, Y_97144);
(void)({ const Value t248169[] = {p_97114, Value(X_97143), Value(Jmax(num(Y_97144), 0.05)), Value(((0.05 + ((big3_97136 * 0.5) * std::sqrt(q2_97141))) * (0.7 + (0.5 * num(({ const Value t248170[] = {Value(7.0), Value(n3_97135)}; call(G.hash_29, undefined, t248170, uint32_t(2)); })))))), ({ const Value t248171 = col_97137; ({ const Value t248172[] = {Value(function(w18297, "", 1, {Value(g_97145)}, 2))}; invoke(t248171, NM(41), SITE(162552), t248172, uint32_t(1)); }); }), Value(((al_97138 * Jmin(1.0, (a2_97140 * 9.0))) * Jpow((1.0 - q2_97141), 1.1))), Value(n3_97135)}; call(G.smoke4_4981, undefined, t248169, uint32_t(7)); });
return undefined;
}
// things 157340
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249886 = self; invoke(t249886, NM(179), SITE(163998), nullptr, uint32_t(0)); });
(void)({ const Value t249887 = self; invoke(t249887, NM(1983), SITE(163999), nullptr, uint32_t(0)); });
(void)({ const Value t249888 = self; invoke(t249888, NM(677), SITE(164000), nullptr, uint32_t(0)); });
return undefined;
}
// function 157464
Value w18460(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_97873 = c.fn->held_()[0]; const double up6_97845 = num(c.fn->held_()[1]);  Value v_97874 = c[0]; Value i_97875 = c[1]; 
return ({ const Value t250127[] = {v_97874, element(b2_97873, i_97875), Value(up6_97845)}; call(G.mix35_5025, undefined, t250127, uint32_t(3)); });
}
// function 157668
Value w18485(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_97919 = c.fn->held_()[0];   
return Value((num(at14_97919) - num(get(self, NM(104), SITE(164231)))));
}
// board 157704
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97938 = c[0]; 
(void)({ const Value t250296 = p_97938; ({ const Value t250297[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t250298 = p_97938; ({ const Value t250299[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15617)}), listed({Value(0.3), TX(15618)}), listed({Value(1.0), TX(15619)})}; invoke(t250298, NM(201), SITE(164264), t250299, uint32_t(7)); }); })}; invoke(t250296, NM(108), SITE(164265), t250297, uint32_t(5)); }); });
{ double i_97939 = 0.0;
for (; (i_97939 < 9.0); (i_97939 = (i_97939 + 1.0))) {
{
Value a2_97940 = ({ const Value t250301[] = {Value(5.0), Value(i_97939)}; call(G.hash_29, undefined, t250301, uint32_t(2)); }); double l_97941 = (0.05 + (0.12 * num(({ const Value t250302[] = {Value(6.0), Value(i_97939)}; call(G.hash_29, undefined, t250302, uint32_t(2)); }))));
(void)({ const Value t250303 = p_97938; ({ const Value t250304[] = {listed({listed({a2_97940, Value(((-0.006) - (0.013 * num(({ const Value t250305[] = {Value(7.0), Value(i_97939)}; call(G.hash_29, undefined, t250305, uint32_t(2)); })))))}), listed({add(a2_97940, Value(l_97941)), Value(((-0.006) - (0.013 * num(({ const Value t250306[] = {Value(7.0), Value(i_97939)}; call(G.hash_29, undefined, t250306, uint32_t(2)); })))))})}), TX(15620), Value(0.0016)}; invoke(t250303, NM(168), SITE(164266), t250304, uint32_t(3)); }); });
}
} }
return undefined;
}
// held 157957
Value w18528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98077 = c[0]; Value a2_98078 = c[1]; Value t250729 = c[2]; if (t250729.undef()) t250729 = Value(0.0); Value off3_98079 = t250729; 
if (!equal(Value(kindOf(get(a2_98078, NM(479), SITE(164579)))), TX(1736))) {
return undefined;
}
{ Box* i_98080 = box(Value(0.0));
for (bool t250730 = false;; t250730 = true) { if (t250730) { i_98080 = box(i_98080->v); (i_98080->v = Value((num(i_98080->v) + 1.0)));
 } if (!({ Value t250731 = i_98080->v; less(t250731, get(a2_98078, NM(479), SITE(164580)), 0); })) break;
(void)({ const Value t250732 = p_98077; ({ const Value t250733[] = {({ Value t250735 = add(get(a2_98078, NM(0), SITE(164581)), off3_98079); add(t250735, Value((({ Value t250734 = i_98080->v; (num(t250734) - ((num(get(a2_98078, NM(479), SITE(164582))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_98078, NM(33), SITE(164583)), Value(0.006)), Value(function(w18529, "", 1, {Value(reinterpret_cast<uint64_t>(i_98080), 0), self}, 2)), Value((({ Value t250736 = i_98080->v; (num(t250736) - ((num(get(a2_98078, NM(479), SITE(164584))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t250732, NM(410), SITE(164585), t250733, uint32_t(4)); }); });
} }
return undefined;
}
// back 158741
Value w18627(const Call& c) { Globals& G = *now_; (void)c;     Value p_98540 = c[0]; 
for (Walk t251808(listed({Value(1.35), Value(3.05)})); t251808.next();) { Value a2_98541 = t251808.now();
(void)({ const Value t251809 = p_98540; ({ const Value t251810[] = {a2_98541, Value(0.0), Value(0.09), Value(1.7), TX(3579)}; invoke(t251809, NM(108), SITE(165135), t251810, uint32_t(5)); }); });
}
(void)({ const Value t251811 = p_98540; ({ const Value t251812[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3475), G.INK21_5095, Value(0.02)}; invoke(t251811, NM(108), SITE(165136), t251812, uint32_t(7)); }); });
(void)({ const Value t251813 = p_98540; ({ const Value t251814[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15813), G.INK21_5095, Value(0.01)}; invoke(t251813, NM(108), SITE(165137), t251814, uint32_t(7)); }); });
for (Walk t251815(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1720), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3973), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15814), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15815), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1720), Value((-0.05))})})); t251815.next();) { const Value t251816 = listOf(t251815.now()); Value a2_98542 = element(t251816, 0.0); Value y_98543 = element(t251816, 1.0); Value w_98544 = element(t251816, 2.0); Value h4_98545 = element(t251816, 3.0); Value c2_98546 = element(t251816, 4.0); Value r_98547 = element(t251816, 5.0);
(void)({ const Value t251817 = p_98540; ({ const Value t251818[] = {a2_98542, y_98543, Value(function(w18628, "", 1, {w_98544, h4_98545, c2_98546}, 2)), r_98547}; invoke(t251817, NM(410), SITE(165138), t251818, uint32_t(4)); }); });
}
return undefined;
}
// function 158806
Value w18643(const Call& c) { (void)c;   const Value q2_98560 = c.fn->held_()[0];  Value p3_98571 = c[0]; 
return ({ Value t251891 = get(get(q2_98560, NM(825), SITE(165167)), NM(92), SITE(165168)); f1717(p3_98571, t251891, made(SHAPE(808), {Value(1.0)})); });
}
// function 160141
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99097 = c[0]; 
return Value((less(get(get(c2_99097, NM(1664), SITE(166383)), NM(37), SITE(166384)), Value(40.0), 1) && equal(get(({ Value t253656 = G.CARS4_4344; element(t253656, get(c2_99097, NM(92), SITE(166385))); }), NM(9), SITE(166386)), TX(2441))));
}
// steps_ 160170
Value w18883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99125 = c[0]; 
return glue({TX(16046), ({ const Value t253732[] = {get(g_99125, NM(1865), SITE(166460))}; call(G.h3_5140, undefined, t253732, uint32_t(1)); }), TX(16047), ({ const Value t253735 = ({ const Value t253733 = get(g_99125, NM(602), SITE(166461)); ({ const Value t253734[] = {Value(function(w18884, "", 1, {}, 2))}; invoke(t253733, NM(41), SITE(166462), t253734, uint32_t(1)); }); }); ({ const Value t253736[] = {TX(26)}; invoke(t253735, NM(42), SITE(166463), t253736, uint32_t(1)); }); }), TX(16048)});
}
// box10 160285
Value w18941(const Call& c) { (void)c;   const Value on13_99253 = c.fn->held_()[0];  Value x_99257 = c[0]; const Value t254125 = listOf(c[1]); Value y_99258 = element(t254125, 0.0); Value hh_99259 = element(t254125, 1.0); Value id_99260 = c[2]; Value t_99261 = c[3]; 
return glue({TX(4512), x_99257, TX(4513), y_99258, TX(16149), hh_99259, TX(16150), (truthy(({ const Value t254129 = on13_99253; ({ const Value t254130[] = {id_99260}; invoke(t254129, NM(249), SITE(166830), t254130, uint32_t(1)); }); })) ? TX(2376) : (truthy(({ const Value t254128 = ({ const Value t254126 = on13_99253; ({ const Value t254127[] = {TX(2419)}; invoke(t254126, NM(249), SITE(166829), t254127, uint32_t(1)); }); }); !truthy(t254128) ? t254128 : Value(equal(id_99260, TX(562))); })) ? TX(3020) : TX(26))), TX(4516), (truthy(t_99261) ? glue({TX(16151), add(x_99257, Value(15.0)), TX(4513), add(add(y_99258, Value((num(hh_99259) / 2.0))), Value(3.0)), TX(4476), (truthy(({ const Value t254131 = on13_99253; ({ const Value t254132[] = {id_99260}; invoke(t254131, NM(249), SITE(166831), t254132, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(4440), t_99261, TX(16152)}) : TX(26))});
}
// function 160310
Value w18953(const Call& c) { (void)c;     Value l_99289 = c[0]; 
return Value(equal(get(l_99289, NM(1000), SITE(166938)), TX(2819)));
}
// function 160314
Value w18957(const Call& c) { (void)c;     Value p_99297 = c[0]; Value k_99298 = c[1]; 
return (truthy(p_99297) ? listed({Value(((2.0 * num(k_99298)) + 2.0))}) : Value(array()));
}
// function 161114
Value w19037(const Call& c) { (void)c;   const Value el2_99411 = c.fn->held_()[0]; Box* id_99414 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_99412 = c.fn->held_()[2];  Value e_99415 = c[0]; 
(void)({ const Value t254851 = e_99415; invoke(t254851, NM(2251), SITE(167533), nullptr, uint32_t(0)); });
if (truthy(get(el2_99411, NM(2285), SITE(167534)))) {
return undefined;
}
(void)(id_99414->v = get(e_99415, NM(2252), SITE(167535)));
(void)({ const Value t254852 = get(el2_99411, NM(43), SITE(167536)); ({ const Value t254853[] = {TX(4453)}; invoke(t254852, NM(437), SITE(167537), t254853, uint32_t(1)); }); });
{ try {
(void)({ const Value t254855 = el2_99411; ({ const Value t254856[] = {id_99414->v}; invoke(t254855, NM(2253), SITE(167538), t254856, uint32_t(1)); }); });
}
 catch (Thrown& t254854) { (void)t254854; 
} }
(void)call(down5_99412, undefined, nullptr, uint32_t(0));
return undefined;
}
// cycMic 161502
Value w19119(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t255163 = G.S36_5175; ({ const double t255162 = Jmod(num(add(get(G.S36_5175, NM(703), SITE(167846)), Value(1.0))), 3.0); set(t255163, NM(703), Value(t255162), SITE(167847)); t255162; }); });
(void)({ const Value t255164 = G.store4_4106; ({ const Value t255165[] = {TX(984), get(G.S36_5175, NM(703), SITE(167848))}; invoke(t255164, NM(162), SITE(167849), t255165, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
(void)call(G.showEar_5282, undefined, nullptr, uint32_t(0));
return undefined;
}
// worth2 161816
Value w19225(const Call& c) { (void)c;     Value i_99608 = c[0]; 
return Value((!equal(get(get(i_99608, NM(2256), SITE(168389)), NM(64), SITE(168390)), TX(734)) ? num(get(i_99608, NM(475), SITE(168385))) : (less(get(i_99608, NM(475), SITE(168388)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t255726 = Value(Jpow(2.0, num(get(i_99608, NM(475), SITE(168386))))); ({ const Value t255727[] = {Value(3.0)}; invoke(t255726, NM(157), SITE(168387), t255727, uint32_t(1)); }); })))));
}
// function 162311
Value w19295(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256112 = G.held5_5356; invoke(t256112, NM(161), SITE(168721), nullptr, uint32_t(0)); });
(void)({ const Value t256113[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256113, uint32_t(1)); });
(void)({ const Value t256114[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256114, uint32_t(1)); });
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
(void)({ const Value t256115[] = {Value(false)}; call(G.horn2_5244, undefined, t256115, uint32_t(1)); });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
return undefined;
}
// higher 162604
Value w19360(const Call& c) { Globals& G = *now_; (void)c;     Value t_99720 = c[0]; Value am_99721 = c[1]; 
return (less(get(t_99720, NM(57), SITE(168867)), Value(0.0), 0) ? TX(16755) : (truthy(am_99721) ? TX(14380) : (equal(get(t_99720, NM(57), SITE(168866)), Value(0.0)) ? TX(16757) : (truthy(call(G.pro_5227, undefined, nullptr, uint32_t(0))) ? TX(16758) : TX(16647)))));
}
// function 163118
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value e_99748 = c[0]; 
if (truthy(({ const Value t256404 = get(e_99748, NM(3869), SITE(168997)); !truthy(t256404) ? t256404 : get(G.S36_5175, NM(2230), SITE(168998)); }))) {
(void)({ const Value t256405 = G.host3_5156; ({ const Value t256406[] = {Value(false)}; invoke(t256405, NM(1427), SITE(168999), t256406, uint32_t(1)); }); });
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f24, "townfolk.js:14 folkIn"},
{(const void*)w134, "form.js:50 function"},
{(const void*)f241, "germanyland.js:84 X"}, {(const void*)w241, "germanyland.js:84 X"},
{(const void*)w291, "road.js:125 function"},
{(const void*)f382, "road.js:186 blind"}, {(const void*)w382, "road.js:186 blind"},
{(const void*)f435, "roadcars.js:74 stand"},
{(const void*)f682, "wildkin.js:96 s2"},
{(const void*)f709, "roadyard.js:17 gravel"},
{(const void*)f764, "roadstop.js:32 boxes"},
{(const void*)w838, "restplace.js:71 function"},
{(const void*)g861, "stationlocal.js:56 function"}, {(const void*)w861, "stationlocal.js:56 function"},
{(const void*)g996, "stationlocal.js:132 function"}, {(const void*)w996, "stationlocal.js:132 function"},
{(const void*)g1056, "stationwild.js:16 function"}, {(const void*)w1056, "stationwild.js:16 function"},
{(const void*)w1111, "stationwild.js:39 function"},
{(const void*)g1209, "stationrest.js:48 function"}, {(const void*)w1209, "stationrest.js:48 function"},
{(const void*)w1354, "stationmoon.js:16 function"},
{(const void*)g1409, "stationmoon.js:35 function"}, {(const void*)w1409, "stationmoon.js:35 function"},
{(const void*)f1454, "africabeasts.js:95 head5"},
{(const void*)w1484, "carforms.js:384 function"},
{(const void*)f1495, "bodylight.js:23 plate5"},
{(const void*)w1499, "bodylight.js:34 function"},
{(const void*)f1504, "paint.js:100 picture"},
{(const void*)f1508, "carvents.js:51 wall4"},
{(const void*)w1533, "carart.js:1203 function"},
{(const void*)f1625, "carart.js:1411 ring5"},
{(const void*)w1658, "cloudpaint.js:100 function"},
{(const void*)w1720, "shopwrecks.js:16 function"},
{(const void*)w1791, "roadpaint.js:17 function"},
{(const void*)w1840, "roadpaint.js:69 function"},
{(const void*)w2255, "roadview.js:672 function"},
{(const void*)w2631, "asiaview.js:98 function"},
{(const void*)f2692, "asiaview.js:397 house3"},
{(const void*)f2709, "asiaplaces.js:58 kind3"},
{(const void*)w2774, "africaplaces.js:86 function"},
{(const void*)w2839, "floridaview.js:314 function"},
{(const void*)f2995, "mooncity.js:95 cells3"}, {(const void*)w2995, "mooncity.js:95 cells3"},
{(const void*)f3130, "mooncity.js:232 nearGlass"},
{(const void*)w3231, "moonrest.js:40 function"},
{(const void*)f3261, "dreamview.js:95 at14"},
{(const void*)w3337, "japantokyo.js:57 function"},
{(const void*)w3368, "japantokyo.js:134 function"},
{(const void*)w3450, "japantowns.js:17 function"},
{(const void*)f3548, "japanview.js:10 either3"},
{(const void*)w3597, "coarse.js:47 function"},
{(const void*)f3611, "coarse.js:78 h4"},
{(const void*)f3635, "portal.js:33 F6"},
{(const void*)f3637, "portal.js:33 wet6"},
{(const void*)w3674, "bridges.js:42 function"},
{(const void*)f3738, "mend.js:21 line8"},
{(const void*)w3839, "form3.js:112 function"},
{(const void*)w4010, "lines.js:9 line8"},
{(const void*)f4017, "lines.js:20 lines"},
{(const void*)w4052, "cliffs.js:13 function"},
{(const void*)w4082, "skin.js:10 function"},
{(const void*)w4095, "skin.js:15 function"},
{(const void*)w4245, "solid.js:84 function"},
{(const void*)w4258, "solid.js:94 function"},
{(const void*)w4285, "solid.js:126 function"},
{(const void*)f4288, "solid.js:127 see3"},
{(const void*)w4393, "moonview.js:28 function"},
{(const void*)w4431, "fork.js:24 function"},
{(const void*)f4481, "garage.js:12 portrait"},
{(const void*)w4487, "rival.js:13 function"},
{(const void*)w4498, "radio.js:22 function"},
{(const void*)f4525, "builder.js:22 putBack"},
{(const void*)f4538, "builder.js:62 fell"}, {(const void*)w4538, "builder.js:62 fell"},
{(const void*)w4601, "builder.js:38 function"},
{(const void*)w4606, "builder.js:42 function"},
{(const void*)f4796, "career.js:745 crash"},
{(const void*)w4832, "career.js:834 function"},
{(const void*)w4838, "career.js:843 function"},
{(const void*)w4858, "career.js:861 function"},
{(const void*)w5035, "shopollie.js:65 function"},
{(const void*)w5052, "shopollie.js:72 function"},
{(const void*)w5060, "shopollie.js:91 function"},
{(const void*)w5189, "shophome.js:68 function"},
{(const void*)w5238, "shopshed.js:130 function"},
{(const void*)f5284, "shopshed.js:198 x"},
{(const void*)w5310, "shopshed.js:226 function"},
{(const void*)f5439, "shopacts.js:44 service"}, {(const void*)w5439, "shopacts.js:44 service"},
{(const void*)f5484, "shopacts.js:101 fit2"}, {(const void*)w5484, "shopacts.js:101 fit2"},
{(const void*)w5643, "main.js:19 function"},
{(const void*)f5715, "main.js:536 people7"},
{(const void*)w5774, "report.js:46 function"},
{(const void*)w5888, "draw.js:81 constructor"},
{(const void*)w6028, "dials2.js:130 max"},
{(const void*)w6152, "dials2.js:431 live"},
{(const void*)w6162, "swaps.js:420 doomOf"},
{(const void*)f6398, "dials.js:465 at14"},
{(const void*)w6399, "dials.js:470 health"},
{(const void*)w6437, "shadows.js:11 rings"},
{(const void*)w6528, "germanyview.js:37 burg"},
{(const void*)w6582, "germanchurches.js:23 draw"},
{(const void*)w6667, "alpsview.js:37 alpvillage"},
{(const void*)w6675, "alpsview.js:41 function"},
{(const void*)f6683, "alpsview.js:54 foot7"},
{(const void*)w6726, "alpsview.js:127 marterl"},
{(const void*)w6760, "alpsview.js:160 snowblower"},
{(const void*)w6786, "germanysights.js:49 storehouses"},
{(const void*)w6889, "germanyland.js:51 wood"},
{(const void*)w7014, "germanylittles.js:99 combine"},
{(const void*)w7016, "germanylittles.js:101 function"},
{(const void*)f7150, "roadfast.js:29 W0"},
{(const void*)w7311, "traffic.js:15 constructor"},
{(const void*)w7380, "figure.js:28 yawn"},
{(const void*)w7553, "roadside.js:14 postOff"},
{(const void*)w7685, "roadstop.js:114 function"},
{(const void*)f7699, "roadstop.js:128 at14"},
{(const void*)w7817, "stationplays.js:81 function"},
{(const void*)g7832, "stationplays.js:91 function"}, {(const void*)w7832, "stationplays.js:91 function"},
{(const void*)w7862, "stationplays.js:106 function"},
{(const void*)g7918, "stationlife.js:55 home"}, {(const void*)w7918, "stationlife.js:55 home"},
{(const void*)w7949, "stationlife.js:104 function"},
{(const void*)w7990, "stationlife.js:148 stories"},
{(const void*)w8008, "stationlife.js:173 pick"},
{(const void*)f8067, "stationlife.js:239 Y"}, {(const void*)w8067, "stationlife.js:239 Y"},
{(const void*)w8157, "africabeasts.js:5 P8"},
{(const void*)w8179, "roadherd.js:29 step"},
{(const void*)w8267, "carart.js:1267 bezierCurveTo"},
{(const void*)w8280, "carart.js:1310 function"},
{(const void*)w8311, "shopwrecks.js:1 pen"},
{(const void*)w8319, "shopthings.js:1 FIRES"},
{(const void*)w8334, "shopthings.js:1 clamp"},
{(const void*)w8379, "roadage.js:42 worn2"},
{(const void*)w8382, "roadage.js:45 function"},
{(const void*)f8428, "roadage.js:90 lights3"},
{(const void*)w8524, "cloudpaint.js:165 function"},
{(const void*)w8577, "weather.js:37 blank"},
{(const void*)w8597, "weather.js:132 puddle"},
{(const void*)w8606, "wild.js:10 when"},
{(const void*)w8624, "wild.js:44 ground"},
{(const void*)f8684, "wild.js:145 xAt"},
{(const void*)w8813, "shopthings.js:97 bottles"},
{(const void*)w8971, "light.js:47 function"},
{(const void*)f9043, "roadview.js:112 arm3"},
{(const void*)w9138, "alpssights.js:105 r"},
{(const void*)w9434, "nevadaview.js:227 function"},
{(const void*)w9558, "nevadaland.js:98 function"},
{(const void*)w9563, "nevadaland.js:121 function"},
{(const void*)w9621, "nevadacanyon.js:29 function"},
{(const void*)w9708, "nevadasights.js:84 archdam"},
{(const void*)w9730, "nevadasights.js:112 function"},
{(const void*)f9755, "nevadasights.js:137 y"},
{(const void*)w9769, "nevadasights.js:155 function"},
{(const void*)w9899, "nevadalittles.js:145 hardhats"},
{(const void*)w9931, "nevadalittles.js:187 javelinas"},
{(const void*)w10013, "nevada.js:52 species"},
{(const void*)w10046, "africaplants.js:26 karoobush"},
{(const void*)w10054, "africaplants.js:32 umbrella"},
{(const void*)w10153, "africalittles.js:60 bikeman"},
{(const void*)w10164, "africalittles.js:68 function"},
{(const void*)w10220, "africaview.js:26 function"},
{(const void*)w10258, "africaview.js:59 pitch"},
{(const void*)w10319, "stalls.js:22 function"},
{(const void*)w10339, "africamarket.js:13 function"},
{(const void*)w10351, "africamarket.js:23 function"},
{(const void*)w10381, "africamarket.js:46 fruits"},
{(const void*)w10460, "asiaview.js:197 mirrorOf"},
{(const void*)w10480, "asiaview.js:250 function"},
{(const void*)w10499, "asiaview.js:288 skyscrapers"},
{(const void*)w10526, "asiaview.js:327 buffaloking"},
{(const void*)f10606, "asiaplaces.js:170 roof4"},
{(const void*)f10611, "asiaplaces.js:174 H6"}, {(const void*)w10611, "asiaplaces.js:174 H6"},
{(const void*)w10738, "africaplaces.js:152 tentsouk"},
{(const void*)w10740, "africaplaces.js:154 citygate"},
{(const void*)w10762, "africaplaces.js:178 function"},
{(const void*)w10809, "africa.js:9 night4"},
{(const void*)w10841, "africa.js:75 species"},
{(const void*)w10971, "asia.js:61 species"},
{(const void*)w10974, "asia.js:70 ground"},
{(const void*)w10978, "asia.js:86 species"},
{(const void*)w11141, "floridaview.js:259 evac"},
{(const void*)w11237, "floridaplaces.js:161 function"},
{(const void*)w11257, "floridaplaces.js:185 oysterdock"},
{(const void*)w11353, "floridaplaces.js:280 function"},
{(const void*)w11524, "moonstamp.js:33 kept"},
{(const void*)w11525, "moonstamp.js:34 dpr"},
{(const void*)w11595, "moontown.js:54 chess"},
{(const void*)w11726, "mooncity.js:242 ground"},
{(const void*)w11744, "moonlockview.js:13 seen"},
{(const void*)w11755, "moonlockview.js:25 door"},
{(const void*)w11756, "moonlockview.js:25 function"},
{(const void*)w11833, "moonstation.js:66 glass"},
{(const void*)w11937, "dream.js:34 species"},
{(const void*)w11957, "japankit.js:16 fireworks"},
{(const void*)w12218, "japanlittles.js:40 towers"},
{(const void*)w12228, "japanlittles.js:58 stonelantern"},
{(const void*)w12340, "japancars.js:40 price"},
{(const void*)w12365, "japan.js:11 city3"},
{(const void*)w12501, "rails.js:70 function"},
{(const void*)w12614, "stop.js:12 flat"},
{(const void*)w12658, "close.js:41 kit"},
{(const void*)w12739, "moon.js:79 function"},
{(const void*)f12769, "moon.js:108 Q"},
{(const void*)w12804, "moon.js:138 front"},
{(const void*)w12967, "form3.js:149 apartX"},
{(const void*)w13005, "loose.js:4 clamp12"},
{(const void*)w13009, "loose.js:5 between3"},
{(const void*)w13060, "scene.js:20 quad"},
{(const void*)w13115, "scene.js:82 function"},
{(const void*)w13192, "scene.js:136 function"},
{(const void*)w13244, "scene.js:196 function"},
{(const void*)w13252, "scene.js:209 relight"},
{(const void*)w13388, "solid.js:135 stand5"},
{(const void*)w13393, "traffic.js:6 N4"},
{(const void*)w13472, "traffic.js:181 back"},
{(const void*)w13478, "traffic.js:191 back"},
{(const void*)w13650, "traffic.js:484 function"},
{(const void*)w13671, "traffic.js:514 first"},
{(const void*)w13693, "traffic.js:561 front"},
{(const void*)w13706, "traffic.js:595 first"},
{(const void*)w13814, "eight.js:270 bonnet"},
{(const void*)w13846, "eight.js:585 rear"},
{(const void*)w13871, "young.js:13 function"},
{(const void*)f13876, "young.js:16 D9"},
{(const void*)w13945, "young.js:556 front"},
{(const void*)w13983, "street.js:16 mirror7"},
{(const void*)w14026, "street.js:422 draw"},
{(const void*)w14032, "street.js:484 rear"},
{(const void*)w14160, "cars3.js:315 bonnet"},
{(const void*)w14166, "cars3.js:378 dash"},
{(const void*)w14180, "cars2.js:39 front"},
{(const void*)w14205, "cars2.js:261 draw"},
{(const void*)w14275, "hoods.js:53 draw"},
{(const void*)w14357, "out.js:40 function"},
{(const void*)w14396, "maker.js:25 function"},
{(const void*)w14432, "rows.js:4 widthOf"},
{(const void*)w14559, "others.js:51 beam2"},
{(const void*)w14567, "fall.js:8 function"},
{(const void*)f14576, "fall.js:36 h4"},
{(const void*)w14618, "view.js:65 function"},
{(const void*)f14631, "view.js:81 w"},
{(const void*)w14779, "room.js:23 at"},
{(const void*)w14940, "cab.js:54 function"},
{(const void*)w15073, "scene.js:355 function"},
{(const void*)w15116, "scene.js:554 swapped"},
{(const void*)w15137, "scene.js:603 warm"},
{(const void*)w15167, "crash.js:25 stand"},
{(const void*)w15211, "ride.js:15 waits"},
{(const void*)w15263, "strip.js:48 function"},
{(const void*)w15304, "profile.js:12 function"},
{(const void*)w15358, "garage.js:71 done2"},
{(const void*)w15454, "crowd.js:256 function"},
{(const void*)w15569, "surroundlife.js:92 function"},
{(const void*)w15585, "surroundlife.js:109 function"},
{(const void*)w15700, "surroundlife.js:210 function"},
{(const void*)w15736, "surround.js:57 function"},
{(const void*)w15738, "surround.js:59 function"},
{(const void*)w15750, "surround.js:72 function"},
{(const void*)w15762, "surround.js:84 function"},
{(const void*)w16010, "station.js:155 function"},
{(const void*)f16075, "radio.js:53 side7"},
{(const void*)w16106, "announcer.js:56 speaker"},
{(const void*)w16155, "stage.js:58 boots"},
{(const void*)w16167, "stage.js:74 function"},
{(const void*)w16192, "stage.js:141 hose"},
{(const void*)w16204, "stage.js:163 clock"},
{(const void*)w16421, "tilt.js:10 function"},
{(const void*)w16434, "hello.js:22 draw"},
{(const void*)w16472, "pad.js:63 rumble"},
{(const void*)w16476, "rumble.js:8 app"},
{(const void*)w16596, "career.js:298 dealer"},
{(const void*)w16692, "career.js:466 function"},
{(const void*)w16825, "career.js:642 function"},
{(const void*)w16835, "career.js:689 gain"},
{(const void*)w16899, "career.js:926 function"},
{(const void*)w16918, "career.js:934 season"},
{(const void*)w17139, "shopcar.js:55 sparks2"},
{(const void*)w17194, "shopollie.js:1 HIGH"},
{(const void*)w17309, "shopollie.js:112 function"},
{(const void*)w17384, "shopollie.js:191 function"},
{(const void*)w17435, "shopdrive.js:7 function"},
{(const void*)w17472, "shophome.js:5 rng5"},
{(const void*)w17674, "shopshed.js:94 function"},
{(const void*)w17831, "shoplife.js:32 function"},
{(const void*)w17914, "shopvoice.js:29 tone2"},
{(const void*)w17931, "shopvoice.js:68 function"},
{(const void*)w17932, "shopvoice.js:68 function"},
{(const void*)w17981, "shop.js:9 HOST"},
{(const void*)w18063, "shop.js:93 function"},
{(const void*)w18068, "shop.js:101 still"},
{(const void*)w18136, "shopdeal.js:16 marks4"},
{(const void*)w18169, "shopdeal.js:58 look5"},
{(const void*)w18241, "shopfilm.js:44 engine"},
{(const void*)w18284, "firstplaces.js:68 function"},
{(const void*)f18296, "firstplaces.js:92 out8"},
{(const void*)w18424, "firstevening.js:163 things"},
{(const void*)w18460, "firstevening.js:187 function"},
{(const void*)w18485, "tin.js:50 function"},
{(const void*)w18490, "tin.js:55 board"},
{(const void*)w18528, "tin.js:114 held"},
{(const void*)w18627, "weekcard.js:91 back"},
{(const void*)w18643, "weekcard.js:99 function"},
{(const void*)w18868, "careerview.js:138 function"},
{(const void*)w18883, "careerview.js:156 steps_"},
{(const void*)w18941, "careerview.js:216 box10"},
{(const void*)w18953, "careerview.js:231 function"},
{(const void*)w18957, "careerview.js:235 function"},
{(const void*)w19037, "main.js:207 function"},
{(const void*)w19119, "main.js:267 cycMic"},
{(const void*)w19225, "main.js:362 worth2"},
{(const void*)w19295, "main.js:429 function"},
{(const void*)w19360, "main.js:482 higher"},
{(const void*)w19381, "main.js:592 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
