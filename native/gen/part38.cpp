#include "game.hpp"
// sweep2 9107
Value f11(Value l_8664) { 
double a2_8665 = 0.0;
{ double i_8666 = 0.0; double j_8667 = (num(lengthOf(l_8664, SITE(94))) - 1.0);
for (; ({ double t147 = i_8666; less(Value(t147), lengthOf(l_8664, SITE(95)), 0); }); (void)(j_8667 = ({ const double t145 = i_8666; i_8666 = (t145 + 1.0); t145; }))) {
(void)(a2_8665 = ({ double t151 = a2_8665; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8664, j_8667), 0.0); (num(t148) * num(element(element(l_8664, i_8666), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8664, i_8666), 0.0); (num(t149) * num(element(element(l_8664, j_8667), 1.0))); })); })); }));
} }
return ((a2_8665 < 0.0) ? ({ const Value t152 = l_8664; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8664);
}
// at19 11384
Value f92(double u_9333, double v_9334, Value a2_9316, Value b_9317, Value d_9319, Value c2_9318) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9316, 0.0), element(b_9317, 0.0), Value(u_9333)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9319, 0.0), element(c2_9318, 0.0), Value(u_9333)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9334)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9316, 1.0), element(b_9317, 1.0), Value(u_9333)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9319, 1.0), element(c2_9318, 1.0), Value(u_9333)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9334)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// function 11509
Value w105(const Call& c) { (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value P15_9395 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9379; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9395}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// taxi 13454
Value f116(Value P15_9429) { Globals& G = *now_; 
Value d_9430 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9429; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9429; ({ const Value t1351[] = {d_9430, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9429; ({ const Value t1353[] = {d_9430, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9429; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9429; ({ const Value t1358[] = {d_9430, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// function 18551
Value w156(const Call& c) { (void)c;   const Value f3_9666 = c.fn->held_()[0];  Value L5_9667 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9667, 0.0), 0.0); less(t2136, element(element(L5_9667, (num(lengthOf(L5_9667, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9667); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9667), get(f3_9666, NM(152), SITE(972)), get(f3_9666, NM(209), SITE(973))});
}
// function 23442
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10380 = c.fn->held_()[0];  Value t_10416 = c[0]; 
if (equal(element(t_10416, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10416; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10423 = element(t3360, 0.0); Value R6_10424 = element(t3360, 1.0); Value a2_10425 = element(t3360, 2.0); Value b_10426 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10427 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10428 = t3362; Value c3_10429 = element(ax2_10380, (equal(n3_10423, TX(250)) ? (num(lengthOf(ax2_10380, SITE(1698))) - 1.0) : (equal(n3_10423, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10429, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10427)); })), Value(({ double t3364 = (num(get(c3_10429, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10428)); })), Value(num(R6_10424)), Value(num(a2_10425)), Value(num(b_10426))});
}
}
Value e_10417 = ({ const Value t3365 = t_10416; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10418 = ({ const Value t3367 = t_10416; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10419 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10416; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10417, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10418; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10417, Value(0.0), 1) ? ({ const Value t3374 = t_10416; ({ const Value t3375[] = {Value(0.0), e_10417}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10419) ? ({ const Value t3376 = t_10416; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10416))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10420 = element(t3378, 0.0); Value y_10421 = element(t3378, 1.0); Value r4_10422 = element(t3378, 2.0);
return made(SHAPE(32), {x_10420, y_10421, r4_10422, on14_10418, Value((less(e_10417, Value(0.0), 1) ? num(({ const Value t3379 = t_10416; ({ const Value t3380[] = {add(e_10417, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10419; truthy(t3381) ? t3381 : Value(less(r4_10422, Value(0.0), 1)); })});
}
// function 23632
Value w269(const Call& c) { (void)c;     Value v_10610 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10610; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// V5 37325
Value f376(Value a2_11296, Value b_11297, double s2_11293, double y_11294) { 
return glue({TX(89), Value((num(a2_11296) * s2_11293)), TX(1), Value((y_11294 + 2.4)), TX(481), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(482), Value(((num(b_11297) - (less(b_11297, a2_11296, 1) ? 2.4 : (-2.4))) * s2_11293)), TX(1), Value(y_11294), TX(483), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(484), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(485), Value(((num(b_11297) - 1.0) * s2_11293)), TX(1), Value((y_11294 + 14.0)), TX(69), Value((num(add(a2_11296, Value(1.0))) * s2_11293)), TX(1), Value((y_11294 + 14.0)), TX(91)});
}
// function 45585
Value w594(const Call& c) { (void)c;     Value v_13020 = c[0]; 
return Value((num(v_13020) * 0.85));
}
// ess 47534
Value w616(const Call& c) { (void)c;   const Value d_13092 = c.fn->held_()[0]; Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13097 = c.fn->held_()[2]; Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13100 = num(c.fn->held_()[5]); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
double n3_13140 = (truthy(({ const Value t9463 = d_13092; ({ const Value t9464[] = {Value(0.4)}; invoke(t9463, NM(642), SITE(5778), t9464, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13141 = 0.0;
for (; ((i_13141 < n3_13140) && !truthy(over25_13104->v)); (i_13141 = (i_13141 + 1.0))) {
{
(void)({ double t9467 = ({ Value t9466 = f612(0.72, 1.12, d_13092); (num(t9466) * num(get(F6_13097, NM(58), SITE(5779)))); }); Value t9468 = f612(0.5, 0.95, d_13092); f610(t9467, t9468, (truthy(i_13141) ? (-1.0) : 0.0), F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)(x_13101->v = ({ Value t9471 = x_13101->v; add(t9471, ({ const Value t9469 = d_13092; ({ const Value t9470[] = {Value(0.0), Value(28.0)}; invoke(t9469, NM(638), SITE(5780), t9470, uint32_t(2)); }); })); }));
}
} }
(void)f613(get(F6_13097, NM(359), SITE(5781)), d_13092, x_13101);
return undefined;
}
// function 47837
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value high4_13252 = c.fn->held_()[1]; const Value taken2_13265 = c.fn->held_()[2]; const Value R6_13222 = c.fn->held_()[3]; const Value put7_13267 = c.fn->held_()[4]; const Value r4_13223 = c.fn->held_()[5]; const Value c2_13221 = c.fn->held_()[6]; const bool first4_13271 = truthy(c.fn->held_()[7]); const Value nth2_13269 = c.fn->held_()[8]; const Value out10_13228 = c.fn->held_()[9]; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13270 = c.fn->held_()[12]; Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13264 = c.fn->held_()[17]; const Value humps_13250 = c.fn->held_()[18]; const double m3_13241 = num(c.fn->held_()[19]); const Value X_13239 = c.fn->held_()[20]; const Value E2_13247 = c.fn->held_()[21]; const Value H7_13245 = c.fn->held_()[22]; const Value G23_13246 = c.fn->held_()[23];  Value x02_13413 = c[0]; Value i_13414 = c[1]; 
Value x2_13415 = x02_13413; double low9_13416 = 9.0;
{ double q2_13419 = (-8.0);
for (; (q2_13419 <= 8.0); (q2_13419 = (q2_13419 + 1.0))) {
{
Value a2_13420 = ({ const Value t10107[] = {add(x02_13413, Value((q2_13419 * 220.0))), Value(1200.0), Value((num(L5_13225) - 700.0))}; call(G.clamp4_264, undefined, t10107, uint32_t(3)); }); double v_13421 = num(({ Value t10112 = ({ const Value t10108 = global(NM(14), SITE(6163)); ({ Arr* t10109 = array(1); spread(t10109, ({ const Value t10110 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10111[] = {Value(function(w649, "", 1, {high4_13252, a2_13420, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t10110, NM(16), SITE(6164), t10111, uint32_t(1)); }); })); const Value t10109r = invoke(t10108, NM(130), SITE(6165), t10109->a, uint32_t(t10109->n)); keep(t10109); t10109r; }); }); add(t10112, Value((std::fabs(q2_13419) * 0.0004))); }));
if ((v_13421 < low9_13416)) {
{
(void)(low9_13416 = v_13421);
(void)(x2_13415 = a2_13420);
}
}
}
} }
if ((low9_13416 > 0.055)) {
{ Box* a2_13423 = box(Value(1200.0));
for (bool t10113 = false;; t10113 = true) { if (t10113) { a2_13423 = box(a2_13423->v); (void)(a2_13423->v = add(a2_13423->v, Value(160.0)));
 } if (!({ Value t10114 = a2_13423->v; less(t10114, Value((num(L5_13225) - 700.0)), 0); })) break;
{
double v_13424 = num(({ Value t10119 = ({ const Value t10115 = global(NM(14), SITE(6166)); ({ Arr* t10116 = array(1); spread(t10116, ({ const Value t10117 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10118[] = {Value(function(w650, "", 1, {high4_13252, Value(reinterpret_cast<uint64_t>(a2_13423), 0), humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t10117, NM(16), SITE(6167), t10118, uint32_t(1)); }); })); const Value t10116r = invoke(t10115, NM(130), SITE(6168), t10116->a, uint32_t(t10116->n)); keep(t10116); t10116r; }); }); add(t10119, Value((std::fabs((num(a2_13423->v) - num(x02_13413))) * 0.000002))); }));
if (((v_13424 < low9_13416) && !truthy(({ const Value t10120 = taken2_13265; ({ const Value t10121[] = {Value(function(w651, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13423), 0)}, 2))}; invoke(t10120, NM(73), SITE(6169), t10121, uint32_t(1)); }); })))) {
{
(void)(low9_13416 = v_13424);
(void)(x2_13415 = a2_13423->v);
}
}
}
} }
}
Value near15_13417 = (truthy(({ const Value t10123 = get(R6_13222, NM(674), SITE(6170)); !truthy(t10123) ? t10123 : Value(({ Value t10122 = x2_13415; less(t10122, Value((num(L5_13225) / 2.0)), 0); })); })) ? TX(607) : TX(2));
(void)({ const Value t10124 = taken2_13265; ({ const Value t10125[] = {listed({Value((num(x2_13415) - 1100.0)), add(x2_13415, Value(350.0))})}; invoke(t10124, NM(2), SITE(6171), t10125, uint32_t(1)); }); });
Value it_13418 = ({ Value t10134 = x2_13415; f642(TX(54), t10134, made(SHAPE(103), {f698(r4_13223, get(c2_13221, NM(199), SITE(6172)), NAMES14_13157), get(c2_13221, NM(199), SITE(6173)), Value((first4_13271 && !truthy(i_13414))), Value(f646(i_13414, towny_13270, c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152, REG_13155)), add(nth2_13269, i_13414), (equal(get(out10_13228, NM(671), SITE(6177)), TX(593)) ? TX(525) : (truthy(get(R6_13222, NM(719), SITE(6176))) ? TX(608) : (truthy(({ const Value t10128 = get(R6_13222, NM(674), SITE(6174)); truthy(t10128) ? t10128 : ({ const Value t10126 = r4_13223; ({ const Value t10127[] = {Value(0.5)}; invoke(t10126, NM(642), SITE(6175), t10127, uint32_t(1)); }); }); })) ? TX(609) : TX(610)))), Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), near15_13417, Value((Jround((num(({ double t10133 = ({ double t10130 = (1.68 + (equal(get(out10_13228, NM(671), SITE(6178)), TX(593)) ? 0.22 : 0.0)); (t10130 + (truthy(({ const Value t10129 = get(R6_13222, NM(719), SITE(6179)); truthy(t10129) ? t10129 : get(R6_13222, NM(674), SITE(6180)); })) ? 0.12 : 0.0)); }); add(Value(t10133), ({ const Value t10131 = r4_13223; ({ const Value t10132[] = {Value((-0.05)), Value(0.05)}; invoke(t10131, NM(638), SITE(6181), t10132, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13221, items_13264); });
if (truthy(({ Value t10136; t10136 = ({ const Value t10137 = land3_13154->v; const Value t10138 = get(t10137, NM(720), SITE(6182)); if (t10138.none()) goto L10135; ({ const Value t10139[] = {it_13418}; call(t10138, t10137, t10139, uint32_t(1)); }); }); L10135: t10136; }))) {
(void)({ Value t10140 = add(x2_13415, Value(40.0)); f642(TX(587), t10140, made(SHAPE(104), {TX(611), Value(66.0), Value(1.0), get(it_13418, NM(516), SITE(6183)), TX(2)}), c2_13221, items_13264); });
(void)({ Value t10141 = add(x2_13415, Value(62.0)); f642(TX(587), t10141, made(SHAPE(104), {TX(612), Value(68.0), Value(1.0), get(it_13418, NM(516), SITE(6184)), TX(2)}), c2_13221, items_13264); });
}
return undefined;
}
// again4 47896
Value f660(Value what_13454, Value x2_13455, Value put__13277) { 
return ({ const Value t10161 = put__13277; ({ const Value t10162[] = {Value(function(w661, "", 1, {what_13454, x2_13455}, 2))}; invoke(t10161, NM(73), SITE(6204), t10162, uint32_t(1)); }); });
}
// function 48216
Value w767(const Call& c) { (void)c;   const Value b_13787 = c.fn->held_()[0]; const Value a2_13786 = c.fn->held_()[1]; const Value kind4_13788 = c.fn->held_()[2]; const Value out10_13789 = c.fn->held_()[3];  Value c2_13790 = c[0]; 
for (Walk t10575(get(c2_13790, NM(637), SITE(6561))); t10575.next();) { Value i_13791 = t10575.now();
if (((less(get(i_13791, NM(103), SITE(6562)), b_13787, 0) && less(({ const Value t10576 = get(i_13791, NM(101), SITE(6563)); !t10576.none() ? t10576 : get(i_13791, NM(103), SITE(6564)); }), a2_13786, 3)) && (!truthy(kind4_13788) || equal(get(i_13791, NM(83), SITE(6565)), kind4_13788)))) {
(void)({ const Value t10577 = out10_13789; ({ const Value t10578[] = {i_13791}; invoke(t10577, NM(2), SITE(6566), t10578, uint32_t(1)); }); });
}
}
return undefined;
}
// paintwork 51130
Value f899(Value c2_14817, Value o_14818, Value q2_14819, Value al_14820, double w_14821) { 
Value T6_14822 = ({ const Value t12296 = get(o_14818, NM(372), SITE(7904)); truthy(t12296) ? t12296 : Value(function(w900, "", 1, {}, 2)); }); Value a2_14823 = get(q2_14819, NM(158), SITE(7905)); Value b_14824 = get(q2_14819, NM(166), SITE(7906));
Value word5_14826 = TX(714); Value ink2_14827 = TX(715); double y_14828 = 0.66; double x_14829 = (-0.4); double size2_14830 = 0.24;
(void)({ const Value t12297 = c2_14817; invoke(t12297, NM(35), SITE(7907), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = c2_14817; ({ const Value t12299[] = {get(q2_14819, NM(129), SITE(7908))}; invoke(t12298, NM(121), SITE(7909), t12299, uint32_t(1)); }); });
if (equal(get(o_14818, NM(829), SITE(7910)), TX(716))) {
{
(void)f901(a2_14823, b_14824, 0.56, 0.94, TX(717), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.47, 0.56, TX(718), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, add(a2_14823, Value(0.5)), 0.56, 0.94, TX(718), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(Value(1.15), b_14824, 0.9, 1.1, TX(717), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7911)), TX(720))) {
{
(void)f901(a2_14823, b_14824, 0.62, 0.8, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.53, 0.61, TX(722), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
(void)(ink2_14827 = TX(723));
(void)(size2_14830 = 0.19);
(void)(y_14828 = 0.83);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7912)), TX(724))) {
{
(void)f901(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(725), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(726));
(void)(y_14828 = 0.64);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7913)), TX(727))) {
{
(void)f901(a2_14823, b_14824, 0.0, 0.74, TX(728), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(725));
(void)(y_14828 = 0.52);
(void)(x_14829 = (-0.3));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7914)), TX(729))) {
{
(void)f901(a2_14823, b_14824, 0.66, 0.92, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.58, 0.66, TX(730), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.72);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7915)), TX(731))) {
{
(void)f901(a2_14823, b_14824, 0.55, 0.79, TX(732), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(733));
(void)(size2_14830 = 0.165);
(void)(y_14828 = 0.595);
(void)(x_14829 = 0.0);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7916)), TX(734))) {
{
(void)f901(a2_14823, b_14824, 0.95, 2.0, TX(735), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.62);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7917)), TX(736))) {
{
(void)f901(a2_14823, b_14824, 0.52, 0.56, TX(737), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.66);
(void)(x_14829 = (-0.2));
}
} else {
if (equal(get(o_14818, NM(829), SITE(7918)), TX(738))) {
{
(void)f901(a2_14823, b_14824, 0.4, 0.6, TX(739), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(740));
(void)(y_14828 = 0.7);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7919)), TX(741))) {
{
(void)f901(a2_14823, b_14824, 0.56, 0.9, TX(742), MISSING, al_14820, c2_14817, T6_14822);
(void)(word5_14826 = TX(719));
(void)(ink2_14827 = TX(726));
(void)(y_14828 = 0.64);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7920)), TX(743))) {
{
(void)f901(a2_14823, b_14824, 0.0, 0.7, TX(744), MISSING, al_14820, c2_14817, T6_14822);
(void)(y_14828 = 0.5);
}
} else {
if (equal(get(o_14818, NM(829), SITE(7921)), TX(745))) {
{
(void)f901(a2_14823, b_14824, 0.6, 0.74, TX(721), MISSING, al_14820, c2_14817, T6_14822);
(void)f901(a2_14823, b_14824, 0.52, 0.6, TX(722), MISSING, al_14820, c2_14817, T6_14822);
(void)(ink2_14827 = TX(723));
(void)(y_14828 = 0.78);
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
(void)({ const Value t12300 = c2_14817; invoke(t12300, NM(40), SITE(7922), nullptr, uint32_t(0)); });
(void)({ const Value t12301 = al_14820; set(c2_14817, NM(30), t12301, SITE(7923)); t12301; });
(void)({ const double t12302 = w_14821; set(c2_14817, NM(290), Value(t12302), SITE(7924)); t12302; });
(void)({ const Value t12303 = c2_14817; ({ const Value t12304[] = {get(q2_14819, NM(129), SITE(7925))}; invoke(t12303, NM(291), SITE(7926), t12304, uint32_t(1)); }); });
if (truthy(get(q2_14819, NM(146), SITE(7927)))) {
{
const Value t12305 = listOf(get(q2_14819, NM(146), SITE(7928))); Value x02_14838 = element(t12305, 0.0); Value x12_14839 = element(t12305, 1.0); Value h4_14840 = element(t12305, 2.0);
(void)({ const Value t12306 = c2_14817; invoke(t12306, NM(119), SITE(7929), nullptr, uint32_t(0)); });
(void)({ const Value t12307 = c2_14817; ({ const Value t12308[] = {x02_14838, Value((num(h4_14840) - 0.03)), Value((num(x12_14839) - num(x02_14838))), Value(0.12)}; invoke(t12307, NM(120), SITE(7930), t12308, uint32_t(4)); }); });
(void)({ const Value t12309 = TX(746); set(c2_14817, NM(27), t12309, SITE(7931)); t12309; });
(void)({ const Value t12310 = c2_14817; invoke(t12310, NM(204), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const double t12311 = (w_14821 * 0.7); set(c2_14817, NM(290), Value(t12311), SITE(7933)); t12311; });
(void)({ const Value t12312 = c2_14817; invoke(t12312, NM(291), SITE(7934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12313 = c2_14817; invoke(t12313, NM(35), SITE(7935), nullptr, uint32_t(0)); });
(void)({ const Value t12314 = c2_14817; ({ const Value t12315[] = {Value(x_14829), Value(y_14828)}; invoke(t12314, NM(187), SITE(7936), t12315, uint32_t(2)); }); });
(void)({ const Value t12316 = c2_14817; ({ const Value t12317[] = {get(o_14818, NM(370), SITE(7937)), Value((-1.0))}; invoke(t12316, NM(188), SITE(7938), t12317, uint32_t(2)); }); });
(void)({ const Value t12318 = glue({TX(747), Value(size2_14830), TX(748)}); set(c2_14817, NM(26), t12318, SITE(7939)); t12318; });
(void)({ const Value t12319 = TX(11); set(c2_14817, NM(31), t12319, SITE(7940)); t12319; });
(void)({ const Value t12321 = ({ const Value t12320[] = {ink2_14827}; call(T6_14822, undefined, t12320, uint32_t(1)); }); set(c2_14817, NM(27), t12321, SITE(7941)); t12321; });
(void)({ const double t12322 = (num(al_14820) * 0.95); set(c2_14817, NM(30), Value(t12322), SITE(7942)); t12322; });
(void)({ const Value t12323 = c2_14817; ({ const Value t12324[] = {word5_14826, Value(0.0), Value(0.0)}; invoke(t12323, NM(33), SITE(7943), t12324, uint32_t(3)); }); });
if (less(get(o_14818, NM(549), SITE(7944)), Value(0.3), 1)) {
{
(void)({ const double t12326 = ({ double t12325 = (num(al_14820) * 0.55); (t12325 * num(get(o_14818, NM(549), SITE(7945)))); }); set(c2_14817, NM(30), Value(t12326), SITE(7946)); t12326; });
(void)({ const Value t12327 = TX(749); set(c2_14817, NM(27), t12327, SITE(7947)); t12327; });
(void)({ const Value t12328 = c2_14817; ({ const Value t12329[] = {word5_14826, Value(0.0), Value(0.0)}; invoke(t12328, NM(33), SITE(7948), t12329, uint32_t(3)); }); });
}
}
(void)({ const Value t12330 = c2_14817; invoke(t12330, NM(40), SITE(7949), nullptr, uint32_t(0)); });
return undefined;
}
// function 57900
Value w985(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const Value R6_15456 = c.fn->held_()[2]; const Value L5_15457 = c.fn->held_()[3];   
return f990(kit5_15451, get(o_15421, NM(84), SITE(9096)), R6_15456, false, L5_15457);
}
// trumpet 58462
Value w1062(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14573 = listed({listed({add(element(S44_15590, 0.0), Value(0.14)), add(element(S44_15590, 1.0), Value(0.16))}), listed({add(element(S44_15590, 0.0), Value(0.55)), add(element(S44_15590, 1.0), Value(0.14))})}); f992(t14573, 0.035, ({ const Value t14572[] = {TX(877)}; call(tint4_15585, undefined, t14572, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14574[] = {listed({listed({add(element(S44_15590, 0.0), Value(0.52)), add(element(S44_15590, 1.0), Value(0.15))}), listed({add(element(S44_15590, 0.0), Value(0.66)), add(element(S44_15590, 1.0), Value(0.23))}), listed({add(element(S44_15590, 0.0), Value(0.66)), add(element(S44_15590, 1.0), Value(0.05))})}), ({ const Value t14575[] = {TX(877)}; call(tint4_15585, undefined, t14575, uint32_t(1)); })}; call(area6_15588, undefined, t14574, uint32_t(2)); });
return undefined;
}
// harp 58510
Value w1075(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14633 = (num(x_15593) - 0.1); double t14634 = (num(y_15594) - 0.02); f991(Value(t14633), Value(t14634), 0.11, 0.045, ({ const Value t14632[] = {TX(856)}; call(tint4_15585, undefined, t14632, uint32_t(1)); }), undefined, area6_15588); });
}
// bird 61569
Value f1177(Value c2_16551, Value x_16552, Value y_16553, Value r4_16554, Value f3_16555, Value up6_16556, Value bank7_16557, Value kind3_16558, Value way4_16559, Value neck_16560) { if (missing(up6_16556)) up6_16556 = Value(1.0); if (missing(bank7_16557)) bank7_16557 = Value(0.0); if (missing(kind3_16558)) kind3_16558 = Value(0.0); if (missing(way4_16559)) way4_16559 = Value(0.0); if (missing(neck_16560)) neck_16560 = Value(0.42); 
if (truthy(({ const Value t18223 = way4_16559; !truthy(t18223) ? t18223 : Value(less(r4_16554, Value(1.6), 1)); }))) {
{
double q2_16563 = std::fabs(num(way4_16559)); double g_16564 = Jsign(num(way4_16559)); double d_16565 = ((g_16564 * num(r4_16554)) * (0.35 + (0.65 * q2_16563))); double a3_16566 = (({ double t18224 = ((std::sin(num(f3_16555)) * 0.8) * num(up6_16556)); (t18224 - (0.26 * (1.0 - num(up6_16556)))); }) * num(r4_16554)); double t2_16567 = ((num(bank7_16557) * num(r4_16554)) * 0.3); double open11_16568 = (num(r4_16554) * (0.95 - (0.75 * q2_16563))); double root_16569 = (num(r4_16554) * 0.17); double bow4_16570 = ((-num(r4_16554)) * 0.16);
for (Walk t18225(listed({Value((-1.0)), Value(1.0)})); t18225.next();) { Value e_16574 = t18225.now();
{
double k2_16575 = (less(e_16574, Value(0.0), 1) ? 0.86 : 1.0); double tx_16576 = ({ double t18227 = ({ Value t18226 = add(x_16552, Value((num(e_16574) * open11_16568))); (num(t18226) - (((g_16564 * num(r4_16554)) * 0.3) * q2_16563)); }); (t18227 + (less(e_16574, Value(0.0), 1) ? (((g_16564 * num(r4_16554)) * 0.26) * q2_16563) : 0.0)); }); Value ty_16577 = ({ Value t18228 = add(y_16553, Value((a3_16566 * k2_16575))); add(t18228, Value((num(e_16574) * (-t2_16567)))); });
(void)({ const Value t18229 = c2_16551; ({ const Value t18230[] = {add(x_16552, Value(((g_16564 * root_16569) * 1.2))), y_16553}; invoke(t18229, NM(326), SITE(11582), t18230, uint32_t(2)); }); });
(void)({ const Value t18231 = c2_16551; ({ const Value t18232[] = {Value(({ double t18233 = (num(add(add(x_16552, Value((g_16564 * root_16569))), Value(tx_16576))) / 2.0); (t18233 + ((g_16564 * num(r4_16554)) * 0.1)); })), Value(((num(add(y_16553, ty_16577)) / 2.0) + bow4_16570)), Value(tx_16576), ty_16577}; invoke(t18231, NM(327), SITE(11583), t18232, uint32_t(4)); }); });
if (less(r4_16554, Value(3.0), 1)) {
(void)({ const Value t18234 = c2_16551; ({ const Value t18235[] = {Value(({ double t18236 = (((num(x_16552) - (g_16564 * root_16569)) + tx_16576) / 2.0); (t18236 - ((g_16564 * num(r4_16554)) * 0.04)); })), Value(((num(add(y_16553, ty_16577)) / 2.0) + (bow4_16570 * 0.3))), Value((num(x_16552) - ((g_16564 * root_16569) * 1.3))), y_16553}; invoke(t18234, NM(327), SITE(11584), t18235, uint32_t(4)); }); });
}
}
}
double n3_16571 = (d_16565 * num(neck_16560)); double l_16572 = (d_16565 * 0.5); double k_16573 = (num(r4_16554) * 0.1);
(void)({ const Value t18237 = c2_16551; ({ const Value t18238[] = {Value((num(x_16552) - l_16572)), add(y_16553, Value((num(r4_16554) * 0.04)))}; invoke(t18237, NM(326), SITE(11585), t18238, uint32_t(2)); }); });
(void)({ const Value t18239 = c2_16551; ({ const Value t18240[] = {x_16552, Value((num(y_16553) - (k_16573 * 0.6))), add(x_16552, Value(n3_16571)), Value((num(y_16553) - (num(r4_16554) * 0.05)))}; invoke(t18239, NM(327), SITE(11586), t18240, uint32_t(4)); }); });
if (less(r4_16554, Value(3.0), 1)) {
(void)({ const Value t18241 = c2_16551; ({ const Value t18242[] = {add(x_16552, Value((d_16565 * 0.05))), add(y_16553, Value((k_16573 * 1.5))), Value((num(x_16552) - l_16572)), add(y_16553, Value((num(r4_16554) * 0.04)))}; invoke(t18241, NM(327), SITE(11587), t18242, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16561 = ({ double t18244 = (((std::sin(num(f3_16555)) * num(r4_16554)) * 0.6) * num(up6_16556)); (t18244 - ({ double t18243 = (num(r4_16554) * (equal(kind3_16558, Value(2.0)) ? 0.16 : 0.22)); (t18243 * (1.0 - num(up6_16556))); })); }); double t_16562 = ((num(bank7_16557) * num(r4_16554)) * 0.3);
(void)({ const Value t18245 = c2_16551; ({ const Value t18246[] = {Value((num(x_16552) - num(r4_16554))), add(add(y_16553, Value(a2_16561)), Value(t_16562))}; invoke(t18245, NM(326), SITE(11588), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = c2_16551; ({ const Value t18248[] = {Value((num(x_16552) - (num(r4_16554) * 0.45))), Value((({ double t18249 = (num(y_16553) - (num(r4_16554) * 0.3)); (t18249 - (truthy(up6_16556) ? ((std::sin(num(f3_16555)) * num(r4_16554)) * 0.12) : 0.0)); }) + (t_16562 * 0.4))), x_16552, y_16553}; invoke(t18247, NM(327), SITE(11589), t18248, uint32_t(4)); }); });
(void)({ const Value t18250 = c2_16551; ({ const Value t18251[] = {add(x_16552, Value((num(r4_16554) * 0.45))), Value((({ double t18252 = (num(y_16553) - (num(r4_16554) * 0.3)); (t18252 - (truthy(up6_16556) ? ((std::sin(num(f3_16555)) * num(r4_16554)) * 0.12) : 0.0)); }) - (t_16562 * 0.4))), add(x_16552, r4_16554), Value((num(add(y_16553, Value(a2_16561))) - t_16562))}; invoke(t18250, NM(327), SITE(11590), t18251, uint32_t(4)); }); });
if ((equal(kind3_16558, Value(2.0)) && less(r4_16554, Value(4.0), 1))) {
{
(void)({ const Value t18253 = c2_16551; ({ const Value t18254[] = {x_16552, Value((num(y_16553) - (num(r4_16554) * 0.05)))}; invoke(t18253, NM(326), SITE(11591), t18254, uint32_t(2)); }); });
(void)({ const Value t18255 = c2_16551; ({ const Value t18256[] = {add(x_16552, Value((num(r4_16554) * 0.02))), add(y_16553, Value((num(r4_16554) * 0.2)))}; invoke(t18255, NM(276), SITE(11592), t18256, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16551; ({ const Value t18258[] = {Value((num(x_16552) - num(r4_16554))), add(add(y_16553, Value(a2_16561)), Value(t_16562))}; invoke(t18257, NM(326), SITE(11593), t18258, uint32_t(2)); }); });
(void)({ const Value t18259 = c2_16551; ({ const Value t18260[] = {Value((num(x_16552) - (num(r4_16554) * 1.08))), Value(({ Value t18261 = add(add(y_16553, Value(a2_16561)), Value(t_16562)); (num(t18261) - (num(r4_16554) * 0.1)); }))}; invoke(t18259, NM(276), SITE(11594), t18260, uint32_t(2)); }); });
(void)({ const Value t18262 = c2_16551; ({ const Value t18263[] = {add(x_16552, r4_16554), Value((num(add(y_16553, Value(a2_16561))) - t_16562))}; invoke(t18262, NM(326), SITE(11595), t18263, uint32_t(2)); }); });
(void)({ const Value t18264 = c2_16551; ({ const Value t18265[] = {add(x_16552, Value((num(r4_16554) * 1.08))), Value(({ double t18266 = (num(add(y_16553, Value(a2_16561))) - t_16562); (t18266 - (num(r4_16554) * 0.1)); }))}; invoke(t18264, NM(276), SITE(11596), t18265, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1177(const Call& c) { (void)c;  return Value(f1177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// slab4 62825
Value f1247(Value xa_16991, Value xb_16992, Value za_16993, Value zb_16994, Value q2_16995, Value al_16996, Value X0_16960, Value X1_16961, Value c2_16953, Value PX_16958, Value PY_16959, Value world_16954, Value css12_16955) { if (missing(al_16996)) al_16996 = Value(1.0); 
if ((less(xb_16992, X0_16960, 0) || less(xa_16991, X1_16961, 1))) {
return undefined;
}
(void)({ const Value t19252 = c2_16953; invoke(t19252, NM(119), SITE(12214), nullptr, uint32_t(0)); });
(void)({ const Value t19253 = c2_16953; ({ const Value t19254[] = {({ const Value t19255[] = {xa_16991, za_16993}; call(PX_16958, undefined, t19255, uint32_t(2)); }), ({ const Value t19256[] = {({ const Value t19257 = world_16954; ({ const Value t19258[] = {xa_16991}; invoke(t19257, NM(42), SITE(12215), t19258, uint32_t(1)); }); }), za_16993}; call(PY_16959, undefined, t19256, uint32_t(2)); })}; invoke(t19253, NM(326), SITE(12216), t19254, uint32_t(2)); }); });
(void)({ const Value t19259 = c2_16953; ({ const Value t19260[] = {({ const Value t19261[] = {xb_16992, za_16993}; call(PX_16958, undefined, t19261, uint32_t(2)); }), ({ const Value t19262[] = {({ const Value t19263 = world_16954; ({ const Value t19264[] = {xb_16992}; invoke(t19263, NM(42), SITE(12217), t19264, uint32_t(1)); }); }), za_16993}; call(PY_16959, undefined, t19262, uint32_t(2)); })}; invoke(t19259, NM(276), SITE(12218), t19260, uint32_t(2)); }); });
(void)({ const Value t19265 = c2_16953; ({ const Value t19266[] = {({ const Value t19267[] = {xb_16992, zb_16994}; call(PX_16958, undefined, t19267, uint32_t(2)); }), ({ const Value t19268[] = {({ const Value t19269 = world_16954; ({ const Value t19270[] = {xb_16992}; invoke(t19269, NM(42), SITE(12219), t19270, uint32_t(1)); }); }), zb_16994}; call(PY_16959, undefined, t19268, uint32_t(2)); })}; invoke(t19265, NM(276), SITE(12220), t19266, uint32_t(2)); }); });
(void)({ const Value t19271 = c2_16953; ({ const Value t19272[] = {({ const Value t19273[] = {xa_16991, zb_16994}; call(PX_16958, undefined, t19273, uint32_t(2)); }), ({ const Value t19274[] = {({ const Value t19275 = world_16954; ({ const Value t19276[] = {xa_16991}; invoke(t19275, NM(42), SITE(12221), t19276, uint32_t(1)); }); }), zb_16994}; call(PY_16959, undefined, t19274, uint32_t(2)); })}; invoke(t19271, NM(276), SITE(12222), t19272, uint32_t(2)); }); });
(void)({ const Value t19277 = c2_16953; invoke(t19277, NM(277), SITE(12223), nullptr, uint32_t(0)); });
(void)({ const Value t19279 = ({ const Value t19278[] = {q2_16995, al_16996}; call(css12_16955, undefined, t19278, uint32_t(2)); }); set(c2_16953, NM(27), t19279, SITE(12224)); t19279; });
(void)({ const Value t19280 = c2_16953; invoke(t19280, NM(204), SITE(12225), nullptr, uint32_t(0)); });
return undefined;
}
Value w1247(const Call& c) { (void)c; const Value X0_16960 = c.fn->held_()[0]; const Value X1_16961 = c.fn->held_()[1]; const Value c2_16953 = c.fn->held_()[2]; const Value PX_16958 = c.fn->held_()[3]; const Value PY_16959 = c.fn->held_()[4]; const Value world_16954 = c.fn->held_()[5]; const Value css12_16955 = c.fn->held_()[6]; return Value(f1247(c[0], c[1], c[2], c[3], c[4], c[5], X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955)); }
// rect 62871
Value w1257(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value css12_17033 = c.fn->held_()[2]; const Value ink2_17029 = c.fn->held_()[3];  Value x_17049 = c[0]; Value y_17050 = c[1]; Value w_17051 = c[2]; Value h4_17052 = c[3]; Value fill_17053 = c[4]; Value t19316 = c[5]; if (t19316.undef()) t19316 = Value(true); Value stroke_17054 = t19316; Value t19317 = c[6]; if (t19317.undef()) t19317 = Value(1.0); Value al_17055 = t19317; 
(void)({ const Value t19318 = c2_17031; invoke(t19318, NM(119), SITE(12259), nullptr, uint32_t(0)); });
(void)({ const Value t19319 = c2_17031; ({ const Value t19320[] = {({ const Value t19321 = self; ({ const Value t19322[] = {x_17049}; invoke(t19321, NM(481), SITE(12260), t19322, uint32_t(1)); }); }), ({ const Value t19323 = self; ({ const Value t19324[] = {add(y_17050, h4_17052), x_17049}; invoke(t19323, NM(485), SITE(12261), t19324, uint32_t(2)); }); }), Value((num(w_17051) * m3_17043)), Value((num(h4_17052) * m3_17043))}; invoke(t19319, NM(120), SITE(12262), t19320, uint32_t(4)); }); });
if (truthy(fill_17053)) {
{
(void)({ const Value t19326 = (equal(Value(kindOf(fill_17053)), TX(495)) ? fill_17053 : ({ const Value t19325[] = {fill_17053, al_17055}; call(css12_17033, undefined, t19325, uint32_t(2)); })); set(c2_17031, NM(27), t19326, SITE(12263)); t19326; });
(void)({ const Value t19327 = c2_17031; invoke(t19327, NM(204), SITE(12264), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17054)) {
{
(void)({ const Value t19328 = ink2_17029; set(c2_17031, NM(289), t19328, SITE(12265)); t19328; });
(void)({ const double t19329 = 1.0; set(c2_17031, NM(290), Value(t19329), SITE(12266)); t19329; });
(void)({ const Value t19330 = c2_17031; invoke(t19330, NM(291), SITE(12267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restCard 63739
Value f1321(Value K2_17338, Value i_17339, Value level2_17340) { Globals& G = *now_; 
const Value t19979 = K2_17338; needObject(t19979); Value c2_17341 = get(t19979, NM(186), SITE(12699)); Value world_17342 = get(t19979, NM(515), SITE(12700)); Value css12_17343 = get(t19979, NM(479), SITE(12701)); Value mixc18_17344 = get(t19979, NM(480), SITE(12702)); Value L5_17345 = get(t19979, NM(207), SITE(12703)); Value line10_17346 = get(t19979, NM(49), SITE(12704)); Value ink2_17347 = ({ const Value t19980[] = {({ const Value t19981[] = {line10_17346, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17344, undefined, t19981, uint32_t(3)); }), Value(0.9)}; call(css12_17343, undefined, t19980, uint32_t(2)); }); Value look7_17348 = ({ Obj* t19982 = object(3); copyInto(t19982, ({ const Value t19983[] = {world_17342, i_17339}; call(G.lookOf3_2140, undefined, t19983, uint32_t(2)); })); t19982->put(NM(486), get(K2_17338, NM(559), SITE(12705))); t19982->put(NM(1111), ({ const Value t19984[] = {get(L5_17345, NM(104), SITE(12706)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19985 = (0.2 + (0.16 * num(get(L5_17345, NM(548), SITE(12707))))); (t19985 + (0.64 * num(get(L5_17345, NM(502), SITE(12708))))); }))}; call(mixc18_17344, undefined, t19984, uint32_t(3)); })); Value{t19982}; }); Value n3_17349 = get(L5_17345, NM(65), SITE(12709));
(void)({ const Value t19986 = c2_17341; invoke(t19986, NM(35), SITE(12710), nullptr, uint32_t(0)); });
(void)({ const Value t19988 = ({ const Value t19987 = get(look7_17348, NM(688), SITE(12711)); truthy(t19987) ? t19987 : G.house_7536; }); ({ const Value t19989[] = {K2_17338, ({ const Value t19990 = f1251(K2_17338, i_17339, ink2_17347, level2_17340); ({ const Value t19991[] = {get(G.WC_2131, NM(522), SITE(12712))}; call(t19990, undefined, t19991, uint32_t(1)); }); }), look7_17348, ({ const Value t19992[] = {K2_17338}; call(G.paintOf2_2142, undefined, t19992, uint32_t(1)); }), Value(function(w1322, "", 0, {css12_17343, n3_17349}, 2)), i_17339, G.WC_2131}; call(t19988, undefined, t19989, uint32_t(7)); }); });
(void)({ const Value t19993 = c2_17341; invoke(t19993, NM(40), SITE(12713), nullptr, uint32_t(0)); });
return undefined;
}
// function 64375
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17567 = c.fn->held_()[0]; const Value S44_17561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20959 = a2_17567; ({ const Value t20960[] = {TX(1413), ({ const Value t20961 = S44_17561; ({ const Value t20962[] = {Value(8.0), Value(14.0)}; invoke(t20961, NM(126), SITE(13234), t20962, uint32_t(2)); }); })}; invoke(t20959, NM(1140), SITE(13235), t20960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20963 = a2_17567; ({ const Value t20964[] = {Value(1.0)}; invoke(t20963, NM(143), SITE(13236), t20964, uint32_t(1)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64841
Value w1458(const Call& c) { (void)c;   const Value S44_17726 = c.fn->held_()[0]; const Value T6_17728 = c.fn->held_()[1];  Value i_17732 = c[0]; 
return ({ const Value t21981 = S44_17726; ({ const Value t21982[] = {element(T6_17728, 0.0), null, made(SHAPE(288), {({ Value t21983 = add(get(S44_17726, NM(7), SITE(13944)), Value(1.2)); add(t21983, Value((num(i_17732) * 0.3))); }), Value((num(get(S44_17726, NM(522), SITE(13945))) - 0.06))})}; invoke(t21981, NM(1139), SITE(13946), t21982, uint32_t(3)); }); });
}
// function 66243
Value w1640(const Call& c) { (void)c;     Value b_18144 = c[0]; 
return ({ const Value t25029 = TX(1606); set(b_18144, NM(1161), t25029, SITE(16009)); t25029; });
}
// function 66271
static Sleeper g1647(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_18148 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25086 = k_18148; ({ const Value t25087[] = {add(element(get(S44_18146, NM(545), SITE(16053)), 1.0), Value(8.0)), get(k_18148, NM(522), SITE(16054)), made(SHAPE(271), {Value(1.35)})}; invoke(t25086, NM(1136), SITE(16055), t25087, uint32_t(3)); }); })});
(void)({ const bool t25088 = true; set(k_18148, NM(1144), Value(t25088), SITE(16056)); t25088; });
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66454
static Sleeper g1668(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18193 = c[0]; 
Value v_18194 = (co_await Each{({ const Value t25434 = S44_18193; ({ const Value t25435[] = {made(SHAPE(334), {TX(1565), TX(1618)})}; invoke(t25434, NM(1146), SITE(16312), t25435, uint32_t(1)); }); })});
if (!truthy(v_18194)) {
co_return undefined;
}
Value l_18195 = Value(array());
{ Box* i_18196 = box(Value(0.0));
for (bool t25436 = false;; t25436 = true) { if (t25436) { i_18196 = box(i_18196->v); (i_18196->v = Value((num(i_18196->v) + 1.0)));
 } if (!less(i_18196->v, Value(7.0), 0)) break;
{
Value a2_18197 = ({ const Value t25437 = S44_18193; ({ const Value t25438[] = {({ const Value t25439 = S44_18193; ({ const Value t25440[] = {({ const Value t25441 = S44_18193; ({ const Value t25442[] = {TX(1403), TX(1172), TX(1169), TX(1123), TX(1346), TX(1122)}; invoke(t25441, NM(1137), SITE(16313), t25442, uint32_t(6)); }); })}; invoke(t25439, NM(425), SITE(16314), t25440, uint32_t(1)); }); }), Value(({ Value t25443 = add(get(v_18194, NM(7), SITE(16315)), Value(0.1)); (num(t25443) - (num(i_18196->v) * 0.08)); })), get(v_18194, NM(271), SITE(16316))}; invoke(t25437, NM(691), SITE(16317), t25438, uint32_t(3)); }); });
(void)({ const Value t25444 = l_18195; ({ const Value t25445[] = {a2_18197}; invoke(t25444, NM(2), SITE(16318), t25445, uint32_t(1)); }); });
(void)({ const Value t25446 = S44_18193; ({ const Value t25447[] = {({ const Value t25448 = Value(function(w1669, "", 0, {a2_18197, v_18194, Value(reinterpret_cast<uint64_t>(i_18196), 0), S44_18193}, 0)); call(t25448, undefined, nullptr, uint32_t(0)); })}; invoke(t25446, NM(453), SITE(16319), t25447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25449 = S44_18193; ({ const Value t25450[] = {Value(0.8)}; invoke(t25449, NM(859), SITE(16320), t25450, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25451 = S44_18193; ({ const Value t25452[] = {TX(1416), Value((-14.0)), element(l_18195, 1.0)}; invoke(t25451, NM(1122), SITE(16321), t25452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25453 = S44_18193; ({ const Value t25454[] = {Value(17.0)}; invoke(t25453, NM(859), SITE(16322), t25454, uint32_t(1)); }); })});
for (Walk t25455(l_18195); t25455.next();) { Value a2_18198 = t25455.now();
(void)({ const Value t25456 = S44_18193; ({ const Value t25457[] = {({ const Value t25458 = Value(function(w1670, "", 0, {a2_18198, v_18194}, 0)); call(t25458, undefined, nullptr, uint32_t(0)); })}; invoke(t25456, NM(453), SITE(16323), t25457, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25459 = S44_18193; ({ const Value t25460[] = {Value(function(w1671, "", 0, {l_18195}, 2)), Value(20.0)}; invoke(t25459, NM(1151), SITE(16324), t25460, uint32_t(2)); }); })});
(void)({ const Value t25461 = v_18194; invoke(t25461, NM(1148), SITE(16325), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25462 = S44_18193; ({ const Value t25463[] = {Value(1.2)}; invoke(t25462, NM(859), SITE(16326), t25463, uint32_t(1)); }); })});
(void)({ const Value t25464 = v_18194; invoke(t25464, NM(1149), SITE(16327), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// top3 75045
double f2025(Value X_20376, double G23_20359, double zz_20357, Value H7_20338, Value z_20341, Value eye5_20360, Value land3_20354) { Globals& G = *now_; 
double u_20377 = (num(X_20376) / G23_20359); double i_20378 = std::floor(u_20377); double t_20379 = (u_20377 - i_20378); double k2_20380 = ((t_20379 * t_20379) * (3.0 - (2.0 * t_20379)));
return ({ Value t32656 = ({ Value t32653 = add(add(({ const Value t32651[] = {f2024(i_20378, z_20341, H7_20338, land3_20354, G23_20359, zz_20357), f2024((i_20378 + 1.0), z_20341, H7_20338, land3_20354, G23_20359, zz_20357), Value(k2_20380)}; call(G.mix3_265, undefined, t32651, uint32_t(3)); }), Value(34.0)), Value((zz_20357 * 0.008))); add(t32653, Value(((6.0 + (zz_20357 * 0.0012)) * num(({ const Value t32652[] = {get(H7_20338, NM(516), SITE(21128)), Value(3450.0), Value((num(X_20376) / 900.0)), z_20341}; call(G.noise_269, undefined, t32652, uint32_t(4)); }))))); }); Jmin(num(t32656), ({ double t32655 = ((num(eye5_20360) - 5.0) - (zz_20357 * 0.0035)); (t32655 + (400.0 * num(({ const Value t32654[] = {Value(zz_20357), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32654, uint32_t(3)); })))); })); });
}
// function 76940
Value w2050(const Call& c) { (void)c;   const double top3_20510 = num(c.fn->held_()[0]);  Value p_20515 = c[0]; 
return Value(less(element(p_20515, 1.0), Value((top3_20510 - 0.14)), 1));
}
// fill 79569
Value f2116(Value col_20998, double al_20999, Value fn_21000, Value c2_20930, Value l_20963, Value css12_20931, Value tone3_20948, Value z_20927) { Globals& G = *now_; 
if ((al_20999 < 0.015)) {
return undefined;
}
(void)({ const Value t33908 = c2_20930; invoke(t33908, NM(119), SITE(21763), nullptr, uint32_t(0)); });
for (Walk t33909(l_20963); t33909.next();) { Value q2_21001 = t33909.now();
(void)({ Arr* t33910 = array(1); spread(t33910, q2_21001); const Value t33910r = call(fn_21000, undefined, t33910->a, uint32_t(t33910->n)); keep(t33910); t33910r; });
}
(void)({ const Value t33914 = ({ const Value t33911[] = {({ const Value t33912[] = {z_20927, col_20998}; call(tone3_20948, undefined, t33912, uint32_t(2)); }), ({ const Value t33913[] = {Value(al_20999)}; call(G.clamp4_264, undefined, t33913, uint32_t(1)); })}; call(css12_20931, undefined, t33911, uint32_t(2)); }); set(c2_20930, NM(27), t33914, SITE(21764)); t33914; });
(void)({ const Value t33915 = c2_20930; invoke(t33915, NM(204), SITE(21765), nullptr, uint32_t(0)); });
return undefined;
}
// h4 80251
Value f2165(double e_21303, Value hash3_21254, Value sd_21259, Box* i_21297) { 
return ({ const Value t34438[] = {sd_21259, Value((1762.0 + e_21303)), i_21297->v}; call(hash3_21254, undefined, t34438, uint32_t(3)); });
}
// curb 80469
Value f2224(Value K2_21506, Value R6_21507) { Globals& G = *now_; 
const Value t34704 = K2_21506; needObject(t34704); Value c2_21508 = get(t34704, NM(186), SITE(22340)); Value css12_21509 = get(t34704, NM(479), SITE(22341)); Value mixc18_21510 = get(t34704, NM(480), SITE(22342)); Value L5_21511 = get(t34704, NM(207), SITE(22343)); Value WHITE36_21512 = get(t34704, NM(1234), SITE(22344)); Value on14_21513 = Value(function(w2225, "on14", 1, {R6_21507}, 2));
for (Walk t34705(listed({listed({Value(function(w2226, "", 1, {R6_21507}, 2)), Value(0.7)}), listed({Value(function(w2227, "", 1, {R6_21507}, 2)), Value(0.95)})})); t34705.next();) { const Value t34706 = listOf(t34705.now()); Value z_21517 = element(t34706, 0.0); Value a2_21518 = element(t34706, 1.0);
{
(void)({ const Value t34707 = c2_21508; invoke(t34707, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34708[] = {K2_21506, R6_21507, z_21517, on14_21513, Value(0.06)}; call(G.path2_2560, undefined, t34708, uint32_t(5)); });
(void)({ const Value t34713 = ({ const Value t34709[] = {({ const Value t34710[] = {({ const Value t34711 = L5_21511; ({ const Value t34712[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34711, NM(193), SITE(22346), t34712, uint32_t(1)); }); }), WHITE36_21512, Value(0.1)}; call(mixc18_21510, undefined, t34710, uint32_t(3)); }), a2_21518}; call(css12_21509, undefined, t34709, uint32_t(2)); }); set(c2_21508, NM(289), t34713, SITE(22347)); t34713; });
(void)({ const double t34714 = 1.7; set(c2_21508, NM(290), Value(t34714), SITE(22348)); t34714; });
(void)({ const Value t34715 = c2_21508; invoke(t34715, NM(291), SITE(22349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocean 82707
bool f2294(Value world_22181, Box* s2_22202, Box* L5_22237, Box* here3_22207, Box* c2_22179, Box* yh_22212, Box* bot_22213, Value box11_22180, Box* w_22184, Box* sunEl_22219, Box* right3_22214, Box* k_22199, Box* pale2_22275, Box* view10_22217, Box* f3_22200, Value st6_22182, Box* sky3_22218, Box* PX_22215, Box* PY_22216, Box* dz_22192, Box* time_22194, Box* WX_22238, Box* H0_22209, Box* carX_22210) { Globals& G = *now_; 
const Value t37637 = listOf(({ const Value t37635 = world_22181; ({ const Value t37636[] = {s2_22202->v}; invoke(t37635, NM(658), SITE(24110), t37636, uint32_t(1)); }); })); Value a2_22605 = element(t37637, 0.0); Value b_22606 = element(t37637, 1.0); Value t_22607 = element(t37637, 2.0);
Value W_2_22608 = get(get(world_22181, NM(104), SITE(24111)), NM(561), SITE(24112));
Value deep5_22609 = ({ const Value t37638[] = {get(L5_22237->v, NM(104), SITE(24113)), (truthy(W_2_22608) ? ({ const Value t37639[] = {({ const Value t37641 = ({ const Value t37640 = element(W_2_22608, a2_22605); truthy(t37640) ? t37640 : element(W_2_22608, b_22606); }); truthy(t37641) ? t37641 : element(W_2_22608, TX(2)); }), ({ const Value t37643 = ({ const Value t37642 = element(W_2_22608, b_22606); truthy(t37642) ? t37642 : element(W_2_22608, a2_22605); }); truthy(t37643) ? t37643 : element(W_2_22608, TX(2)); }), t_22607}; call(G.mixc3_2579, undefined, t37639, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37644 = get(L5_22237->v, NM(502), SITE(24114)); (num(t37644) * (0.9 - (0.45 * num(get(here3_22207->v, NM(551), SITE(24115)))))); }))}; call(G.mixc3_2579, undefined, t37638, uint32_t(3)); });
{
Value a__22617 = ({ Value t37646; t37646 = ({ const Value t37648 = get(({ const Value t37647[] = {world_22181}; call(G.heavenOf_2359, undefined, t37647, uint32_t(1)); }), NM(329), SITE(24116)); if (t37648.none()) goto L37645; get(t37648, NM(60), SITE(24117)); }); L37645: t37646; }); double shut3_22618 = (truthy(a__22617) ? ({ Value t37651 = ({ const Value t37649[] = {get(here3_22207->v, NM(551), SITE(24118)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37649, uint32_t(3)); }); (num(t37651) * (1.0 - num(({ const Value t37650[] = {a__22617}; call(G.openOf_2323, undefined, t37650, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22618 > 0.02)) {
(void)(deep5_22609 = ({ const Value t37652[] = {deep5_22609, ({ const Value t37653[] = {get(L5_22237->v, NM(104), SITE(24119)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22237->v, NM(502), SITE(24120)))))}; call(G.mixc3_2579, undefined, t37653, uint32_t(3)); }), Value((0.72 * shut3_22618))}; call(G.mixc3_2579, undefined, t37652, uint32_t(3)); }));
}
}
Value g_22610 = ({ const Value t37654 = c2_22179->v; ({ const Value t37655[] = {Value(0.0), yh_22212->v, Value(0.0), bot_22213->v}; invoke(t37654, NM(301), SITE(24121), t37655, uint32_t(4)); }); });
(void)({ const Value t37656 = g_22610; ({ const Value t37657[] = {Value(0.0), ({ const Value t37658[] = {({ const Value t37659[] = {({ const Value t37660[] = {get(L5_22237->v, NM(506), SITE(24122)), get(L5_22237->v, NM(13), SITE(24123)), Value(0.3)}; call(G.mixc3_2579, undefined, t37660, uint32_t(3)); }), deep5_22609, Value((0.3 * num(get(L5_22237->v, NM(502), SITE(24124)))))}; call(G.mixc3_2579, undefined, t37659, uint32_t(3)); })}; call(G.css2_2578, undefined, t37658, uint32_t(1)); })}; invoke(t37656, NM(45), SITE(24125), t37657, uint32_t(2)); }); });
(void)({ const Value t37661 = g_22610; ({ const Value t37662[] = {Value(0.3), ({ const Value t37663[] = {({ const Value t37664[] = {get(L5_22237->v, NM(13), SITE(24126)), deep5_22609, Value((0.35 + (0.5 * num(get(L5_22237->v, NM(502), SITE(24127))))))}; call(G.mixc3_2579, undefined, t37664, uint32_t(3)); })}; call(G.css2_2578, undefined, t37663, uint32_t(1)); })}; invoke(t37661, NM(45), SITE(24128), t37662, uint32_t(2)); }); });
(void)({ const Value t37665 = g_22610; ({ const Value t37666[] = {Value(1.0), ({ const Value t37667[] = {({ const Value t37668[] = {({ const Value t37669[] = {get(L5_22237->v, NM(104), SITE(24129)), deep5_22609, get(L5_22237->v, NM(502), SITE(24130))}; call(G.mixc3_2579, undefined, t37669, uint32_t(3)); }), get(L5_22237->v, NM(104), SITE(24131)), Value(0.35)}; call(G.mixc3_2579, undefined, t37668, uint32_t(3)); })}; call(G.css2_2578, undefined, t37667, uint32_t(1)); })}; invoke(t37665, NM(45), SITE(24132), t37666, uint32_t(2)); }); });
(void)({ const Value t37670 = g_22610; set(c2_22179->v, NM(27), t37670, SITE(24133)); t37670; });
(void)({ const Value t37671 = c2_22179->v; ({ const Value t37672[] = {get(box11_22180, NM(7), SITE(24134)), yh_22212->v, w_22184->v, Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37671, NM(46), SITE(24135), t37672, uint32_t(4)); }); });
{
double q2_22619 = (0.74 * (1.0 - (0.6 * num(({ const Value t37673[] = {sunEl_22219->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37673, uint32_t(3)); }))))); Value g2_22620 = ({ const Value t37674 = c2_22179->v; ({ const Value t37675[] = {get(box11_22180, NM(7), SITE(24136)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t37674, NM(301), SITE(24137), t37675, uint32_t(4)); }); });
{ double i_22622 = 0.0;
for (; (i_22622 <= 4.0); (i_22622 = (i_22622 + 1.0))) {
(void)({ const Value t37677 = g2_22620; ({ const Value t37678[] = {Value((i_22622 / 4.0)), ({ const Value t37679[] = {({ const Value t37680[] = {({ const Value t37681 = L5_22237->v; ({ const Value t37682[] = {Value((i_22622 / 4.0))}; invoke(t37681, NM(573), SITE(24138), t37682, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(24139)), Value((0.3 - (0.16 * num(get(L5_22237->v, NM(879), SITE(24140))))))}; call(G.mixc3_2579, undefined, t37680, uint32_t(3)); }), Value((q2_22619 + (0.2 * num(get(L5_22237->v, NM(879), SITE(24141))))))}; call(G.css2_2578, undefined, t37679, uint32_t(2)); })}; invoke(t37677, NM(45), SITE(24142), t37678, uint32_t(2)); }); });
} }
(void)({ const Value t37683 = g2_22620; set(c2_22179->v, NM(27), t37683, SITE(24143)); t37683; });
double deepY_22621 = Jmin(num(bot_22213->v), num(add(yh_22212->v, Value(((26.0 * num(k_22199->v)) / 14.0)))));
(void)({ const double t37684 = 0.127; set(c2_22179->v, NM(30), Value(t37684), SITE(24144)); t37684; });
{ double e_22623 = 1.0;
for (; (e_22623 < 13.0); (e_22623 = (e_22623 + 1.0))) {
(void)({ const Value t37686 = c2_22179->v; ({ const Value t37687[] = {get(box11_22180, NM(7), SITE(24145)), yh_22212->v, w_22184->v, Value(((({ double t37688 = (deepY_22621 - num(yh_22212->v)); (t37688 * e_22623); }) / 12.0) * 1.15))}; invoke(t37686, NM(46), SITE(24146), t37687, uint32_t(4)); }); });
} }
(void)({ const double t37689 = 1.0; set(c2_22179->v, NM(30), Value(t37689), SITE(24147)); t37689; });
}
(void)({ Value t37692 = c2_22179->v; ({ const Value t37691 = ({ const Value t37690[] = {pale2_22275->v, Value(0.5)}; call(G.css2_2578, undefined, t37690, uint32_t(2)); }); set(t37692, NM(27), t37691, SITE(24148)); t37691; }); });
(void)({ const Value t37693 = c2_22179->v; ({ const Value t37694[] = {get(box11_22180, NM(7), SITE(24149)), Value((num(yh_22212->v) - 0.4)), w_22184->v, Value(0.8)}; invoke(t37693, NM(46), SITE(24150), t37694, uint32_t(4)); }); });
const Value t37697 = listOf(({ Value t37696 = get(sky3_22218->v, NM(501), SITE(24151)); f2295(t37696, (0.8 * num(({ const Value t37695[] = {sunEl_22219->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37695, uint32_t(3)); }))), view10_22217, box11_22180, w_22184, f3_22200, st6_22182, here3_22207); })); Value gx_22612 = element(t37697, 0.0); Value on14_22613 = element(t37697, 1.0); const Value t37702 = listOf(({ Value t37701 = get(sky3_22218->v, NM(548), SITE(24152)); f2295(t37701, ({ double t37700 = ({ Value t37698 = get(get(sky3_22218->v, NM(548), SITE(24153)), NM(66), SITE(24154)); (num(t37698) * num(get(L5_22237->v, NM(549), SITE(24155)))); }); (t37700 * num(({ const Value t37699[] = {get(get(sky3_22218->v, NM(548), SITE(24156)), NM(547), SITE(24157)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37699, uint32_t(3)); }))); }), view10_22217, box11_22180, w_22184, f3_22200, st6_22182, here3_22207); })); Value gm_22614 = element(t37702, 0.0); Value om_22615 = element(t37702, 1.0); Value wave2_22616 = ({ const Value t37703[] = {get(L5_22237->v, NM(49), SITE(24158)), G.WHITE10_2655, Value((0.25 + (0.3 * num(get(L5_22237->v, NM(502), SITE(24159))))))}; call(G.mixc3_2579, undefined, t37703, uint32_t(3)); });
if (((num(on14_22613) * num(get(L5_22237->v, NM(879), SITE(24160)))) > 0.02)) {
{
double R6_22627 = (num(w_22184->v) * 0.16); Value g3_22628 = ({ const Value t37704 = c2_22179->v; ({ const Value t37705[] = {Value((num(gx_22612) - R6_22627)), Value(0.0), add(gx_22612, Value(R6_22627)), Value(0.0)}; invoke(t37704, NM(301), SITE(24161), t37705, uint32_t(4)); }); });
for (Walk t37706(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37706.next();) { const Value t37707 = listOf(t37706.now()); Value u_22629 = element(t37707, 0.0); Value q2_22630 = element(t37707, 1.0);
(void)({ const Value t37708 = g3_22628; ({ const Value t37709[] = {u_22629, ({ const Value t37710[] = {({ const Value t37711[] = {get(L5_22237->v, NM(349), SITE(24162)), G.WHITE10_2655, Value(0.2)}; call(G.mixc3_2579, undefined, t37711, uint32_t(3)); }), Value(({ double t37712 = ((0.55 * num(q2_22630)) * num(on14_22613)); (t37712 * num(get(L5_22237->v, NM(879), SITE(24163)))); }))}; call(G.css2_2578, undefined, t37710, uint32_t(2)); })}; invoke(t37708, NM(45), SITE(24164), t37709, uint32_t(2)); }); });
}
(void)({ const Value t37713 = g3_22628; set(c2_22179->v, NM(27), t37713, SITE(24165)); t37713; });
(void)({ const Value t37714 = c2_22179->v; ({ const Value t37715[] = {Value((num(gx_22612) - R6_22627)), yh_22212->v, Value((2.0 * R6_22627)), Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37714, NM(46), SITE(24166), t37715, uint32_t(4)); }); });
}
}
(void)({ Value t37717 = made(SHAPE(458), {c2_22179->v, box11_22180, right3_22214->v, yh_22212->v}); f1994(t37717, ({ const Value t37716[] = {world_22181}; call(G.heavenOf_2359, undefined, t37716, uint32_t(1)); }), bot_22213->v); });
{
Value K2_22631 = made(SHAPE(459), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, PX_22215->v, PY_22216->v, box11_22180, right3_22214->v, s2_22202->v, f3_22200->v, dz_22192->v, time_22194->v, here3_22207->v, st6_22182, sky3_22218->v, view10_22217->v, sunEl_22219->v, world_22181}); double r4_22632 = Jmax(0.14, num(({ const Value t37718[] = {K2_22631}; call(G.roughOf_1092, undefined, t37718, uint32_t(1)); })));
(void)({ const Value t37719 = c2_22179->v; invoke(t37719, NM(119), SITE(24167), nullptr, uint32_t(0)); });
(void)({ const Value t37720 = c2_22179->v; ({ const Value t37721[] = {get(box11_22180, NM(7), SITE(24168)), yh_22212->v, w_22184->v, Value((num(bot_22213->v) - num(yh_22212->v)))}; invoke(t37720, NM(120), SITE(24169), t37721, uint32_t(4)); }); });
(void)f472(K2_22631, 0.8);
(void)({ const Value t37722[] = {K2_22631, made(SHAPE(460), {(truthy(WX_22238->v) ? ({ const Value t37723 = get(WX_22238->v, NM(627), SITE(24170)); truthy(t37723) ? t37723 : Value(0.0); }) : Value(0.0)), ({ const Value t37724[] = {Value(({ double t37725 = (num(H0_22209->v) * num(f3_22200->v)); (t37725 / Jmax(4.0, (num(bot_22213->v) - num(yh_22212->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37724, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22632), (truthy(W_2_22608) ? ({ const Value t37728 = ({ const Value t37727 = ({ const Value t37726 = element(W_2_22608, a2_22605); truthy(t37726) ? t37726 : element(W_2_22608, b_22606); }); truthy(t37727) ? t37727 : element(W_2_22608, TX(2)); }); truthy(t37728) ? t37728 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7376, undefined, t37722, uint32_t(2)); });
}
if ((less(get(L5_22237->v, NM(65), SITE(24171)), Value(0.95), 0) && less(get(here3_22207->v, NM(551), SITE(24172)), Value(0.97), 0))) {
{ double i_22633 = 0.0;
for (; (i_22633 < 2.0); (i_22633 = (i_22633 + 1.0))) {
{
double z_22634 = (900.0 + (1500.0 * num(({ const Value t37730[] = {get(world_22181, NM(516), SITE(24173)), Value(870.0), Value(i_22633)}; call(G.hash_268, undefined, t37730, uint32_t(3)); })))); double gap3_22635 = (z_22634 * 1.9); double sway2_22636 = (60.0 + (0.35 * gap3_22635));
{ double n3_22637 = std::floor((((num(s2_22202->v) - (({ double t37732 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24174)))) + 30.0); (t37732 * num(add(Value(z_22634), dz_22192->v))); }) / num(f3_22200->v))) - sway2_22636) / gap3_22635));
for (; ({ double t37734 = n3_22637; (t37734 <= std::ceil((num(add(add(s2_22202->v, Value((({ double t37733 = ((num(right3_22214->v) - num(carX_22210->v)) + 30.0); (t37733 * num(add(Value(z_22634), dz_22192->v))); }) / num(f3_22200->v)))), Value(sway2_22636))) / gap3_22635))); }); (n3_22637 = (n3_22637 + 1.0))) {
{
Value X_22638 = f2590(Value(({ double t37738 = (({ double t37736 = n3_22637; (t37736 + ((num(({ const Value t37735[] = {get(world_22181, NM(516), SITE(24175)), Value((871.0 + i_22633)), Value(n3_22637)}; call(G.hash_268, undefined, t37735, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22635); (t37738 + (std::sin(({ double t37737 = (num(time_22194->v) * 0.02); (t37737 + i_22633); })) * 60.0)); })), Value(z_22634), carX_22210, s2_22202, f3_22200, dz_22192); double y_22639 = num(add(yh_22212->v, Value(({ double t37739 = (num(H0_22209->v) * num(f3_22200->v)); (t37739 / num(add(Value(z_22634), dz_22192->v))); })))); double q2_22640 = Jmax(4.5, ({ double t37740 = (11.0 * num(f3_22200->v)); (t37740 / num(add(Value(z_22634), dz_22192->v))); }));
if ((less(({ const Value t37741[] = {get(world_22181, NM(516), SITE(24176)), Value((873.0 + i_22633)), Value(n3_22637)}; call(G.hash_268, undefined, t37741, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22639), bot_22213->v, 1))) {
continue;
}
double sail2_22641 = ({ double t37744 = (0.9 * (1.0 - num(({ const Value t37742[] = {get(L5_22237->v, NM(65), SITE(24177)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37742, uint32_t(3)); })))); (t37744 * (1.0 - num(({ const Value t37743[] = {get(here3_22207->v, NM(551), SITE(24178)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37743, uint32_t(3)); })))); });
(void)({ Value t37750 = c2_22179->v; ({ const Value t37749 = ({ const Value t37745[] = {({ const Value t37746[] = {({ const Value t37747 = L5_22237->v; ({ const Value t37748[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37747, NM(66), SITE(24179), t37748, uint32_t(1)); }); }), G.WHITE10_2655, Value((0.3 * num(get(L5_22237->v, NM(502), SITE(24180)))))}; call(G.mixc3_2579, undefined, t37746, uint32_t(3)); }), Value(sail2_22641)}; call(G.css2_2578, undefined, t37745, uint32_t(2)); }); set(t37750, NM(27), t37749, SITE(24181)); t37749; }); });
(void)({ const Value t37751 = c2_22179->v; invoke(t37751, NM(119), SITE(24182), nullptr, uint32_t(0)); });
(void)({ const Value t37752 = c2_22179->v; ({ const Value t37753[] = {X_22638, Value((y_22639 - 1.0))}; invoke(t37752, NM(326), SITE(24183), t37753, uint32_t(2)); }); });
(void)({ const Value t37754 = c2_22179->v; ({ const Value t37755[] = {X_22638, Value((y_22639 - (q2_22640 * 1.5)))}; invoke(t37754, NM(276), SITE(24184), t37755, uint32_t(2)); }); });
(void)({ const Value t37756 = c2_22179->v; ({ const Value t37757[] = {add(X_22638, Value((q2_22640 * 0.62))), Value((y_22639 - 1.0))}; invoke(t37756, NM(276), SITE(24185), t37757, uint32_t(2)); }); });
(void)({ const Value t37758 = c2_22179->v; ({ const Value t37759[] = {Value((num(X_22638) - 0.8)), Value((y_22639 - 1.0))}; invoke(t37758, NM(326), SITE(24186), t37759, uint32_t(2)); }); });
(void)({ const Value t37760 = c2_22179->v; ({ const Value t37761[] = {Value((num(X_22638) - 0.8)), Value((y_22639 - (q2_22640 * 1.2)))}; invoke(t37760, NM(276), SITE(24187), t37761, uint32_t(2)); }); });
(void)({ const Value t37762 = c2_22179->v; ({ const Value t37763[] = {Value((num(X_22638) - (q2_22640 * 0.4))), Value((y_22639 - 1.0))}; invoke(t37762, NM(276), SITE(24188), t37763, uint32_t(2)); }); });
(void)({ const Value t37764 = c2_22179->v; invoke(t37764, NM(204), SITE(24189), nullptr, uint32_t(0)); });
(void)({ Value t37767 = c2_22179->v; ({ const Value t37766 = ({ const Value t37765[] = {get(L5_22237->v, NM(104), SITE(24190)), Value((sail2_22641 / 0.9))}; call(G.css2_2578, undefined, t37765, uint32_t(2)); }); set(t37767, NM(27), t37766, SITE(24191)); t37766; }); });
(void)({ const Value t37768 = c2_22179->v; ({ const Value t37769[] = {Value((num(X_22638) - (q2_22640 * 0.5))), Value((y_22639 - 1.0)), Value((q2_22640 * 1.15)), Value(1.3)}; invoke(t37768, NM(46), SITE(24192), t37769, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// cliffsides 83297
Value f2315(double n3_22753, Value z_22754, double dx_22755, double i0_22756, double N8_22757, Value x02_22758, Value Y2_22759, Value world_22181, Box* land3_22197, Value FRONT5_22329, Box* f3_22200, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* c2_22179, Box* SP_22282, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value box11_22180, Box* right3_22214, Box* sunD_22220, Box* bot_22213, Box* ground9_22273, Box* rock3_22274, Box* snowy7_22269, Box* white2_22231, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
(void)({ const double t37972 = n3_22753; set(G.ROCK_2650, NM(126), Value(t37972), SITE(24328)); t37972; });
(void)({ Value t37974 = G.ROCK_2650; ({ const Value t37973 = Value(array()); set(t37974, NM(117), t37973, SITE(24329)); t37973; }); });
Value id_22760 = get(get(world_22181, NM(104), SITE(24330)), NM(80), SITE(24331)); bool dry7_22761 = equal(id_22760, TX(48)); Value from4_22762 = ({ const Value t37975 = element(G.STEEP__2646, id_22760); truthy(t37975) ? t37975 : Value(0.84); }); Value R6_22763 = element(get(land3_22197->v, NM(871), SITE(24332)), n3_22753); double gap3_22764 = Jmax(1.0, Jround((15.0 / dx_22755))); bool wet__22765 = (equal(id_22760, TX(527)) || equal(id_22760, TX(531))); Value warm__22766 = f2303(id_22760, rock3_22274, ground9_22273);
for (Walk t37976(get(land3_22197->v, NM(1503), SITE(24333))); t37976.next();) { Value b_22767 = t37976.now();
{
if (truthy(({ const Value t37977 = get(b_22767, NM(137), SITE(24334)); truthy(t37977) ? t37977 : Value(less(get(b_22767, NM(693), SITE(24335)), Value((dry7_22761 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22768 = Jmax(1.0, (std::ceil((({ double t37978 = (num(get(b_22767, NM(103), SITE(24336))) - 60.0); (t37978 - (num(z_22754) * 0.16)); }) / dx_22755)) - i0_22756)); double e_22769 = Jmin((N8_22757 - 2.0), (std::floor((num(({ Value t37979 = add(get(b_22767, NM(101), SITE(24337)), Value(60.0)); add(t37979, Value((num(z_22754) * 0.16))); })) / dx_22755)) - i0_22756));
if ((e_22769 <= a2_22768)) {
continue;
}
Value z2_22770 = (less(Value((n3_22753 + 1.0)), lengthOf(G.Z3_2648, SITE(24338)), 0) ? element(G.Z3_2648, (n3_22753 + 1.0)) : FRONT5_22329); double dx2_22771 = ((G.STEP8_2649 * num(z2_22770)) / num(f3_22200->v)); Value R22_22772 = (less(Value((n3_22753 + 1.0)), lengthOf(G.Z3_2648, SITE(24340)), 0) ? element(get(land3_22197->v, NM(871), SITE(24339)), (n3_22753 + 1.0)) : null);
if ((equal(id_22760, TX(56)) && less(get(b_22767, NM(693), SITE(24341)), Value(18.0), 1))) {
{
Value scrub3_22775 = ({ const Value t37980[] = {f2611(z_22754, f2607(({ const Value t37981 = L5_22237->v; ({ const Value t37982[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37981, NM(193), SITE(24342), t37982, uint32_t(1)); }); }), Value(0.7), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t37980, uint32_t(1)); });
double from__22776 = (-1.0);
{ double i_22777 = a2_22768;
for (; (i_22777 <= (e_22769 + 1.0)); (i_22777 = (i_22777 + 1.0))) {
{
bool in__22778 = ((i_22777 <= e_22769) && less(({ const Value t37984 = land3_22197->v; ({ const Value t37985[] = {Value(((i0_22756 + i_22777) * dx_22755)), z_22754}; invoke(t37984, NM(531), SITE(24343), t37985, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22778 && (from__22776 < 0.0))) {
(void)(from__22776 = i_22777);
}
if ((!in__22778 && (from__22776 >= 0.0))) {
{
if ((({ double t37986 = i_22777; (t37986 - from__22776); }) > 1.0)) {
{
(void)({ const Value t37987 = c2_22179->v; invoke(t37987, NM(119), SITE(24344), nullptr, uint32_t(0)); });
{ double j_22779 = from__22776;
for (; ({ double t37989 = j_22779; (t37989 < i_22777); }); (j_22779 = (j_22779 + 1.0))) {
{
double X_22780 = ((i0_22756 + j_22779) * dx_22755);
(void)({ const Value t37990 = c2_22179->v; ({ const Value t37991[] = {add(x02_22758, Value(({ double t37992 = j_22779; (t37992 * num(SP_22282->v)); }))), Value(({ Value t38002 = element(Y2_22759, j_22779); (num(t38002) - (less(z_22754, Value(700.0), 0) ? ({ double t38001 = ({ double t37997 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); (t37997 * num(({ const Value t37993[] = {Value((({ double t37996 = ({ double t37994 = j_22779; (t37994 - from__22776); }); Jmin(t37996, ({ double t37995 = (i_22777 - 1.0); (t37995 - j_22779); })); }) * dx_22755)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37993, uint32_t(3)); }))); }); (t38001 * Jmax(0.0, ({ double t38000 = (1.3 + (2.2 * num(({ const Value t37998[] = {get(world_22181, NM(516), SITE(24345)), Value((1754.0 + n3_22753)), Value((X_22780 / 6.5))}; call(G.noise_269, undefined, t37998, uint32_t(3)); })))); (t38000 + (1.1 * num(({ const Value t37999[] = {get(world_22181, NM(516), SITE(24346)), Value((1755.0 + n3_22753)), Value((X_22780 / 1.7))}; call(G.noise_269, undefined, t37999, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37990, NM(276), SITE(24347), t37991, uint32_t(2)); }); });
}
} }
{ double j_22781 = (i_22777 - 1.0);
for (; ({ double t38004 = j_22781; (t38004 >= from__22776); }); (j_22781 = (j_22781 - 1.0))) {
{
double X_22782 = ((i0_22756 + j_22781) * dx_22755);
(void)({ const Value t38005 = c2_22179->v; ({ const Value t38006[] = {f2590(Value(X_22782), z2_22770, carX_22210, s2_22202, f3_22200, dz_22192), Value((({ Value t38007 = element(Y2_22759, j_22781); Jmax(num(t38007), f2591(f2316(X_22782, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181), z2_22770, yh_22212, H0_22209, f3_22200, dz_22192)); }) + 1.0))}; invoke(t38005, NM(276), SITE(24348), t38006, uint32_t(2)); }); });
}
} }
(void)({ const Value t38008 = c2_22179->v; invoke(t38008, NM(277), SITE(24349), nullptr, uint32_t(0)); });
(void)({ const Value t38009 = scrub3_22775; set(c2_22179->v, NM(27), t38009, SITE(24350)); t38009; });
(void)({ const Value t38010 = c2_22179->v; invoke(t38010, NM(204), SITE(24351), nullptr, uint32_t(0)); });
}
}
(void)(from__22776 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22754, Value(300.0), 0) && (equal(id_22760, TX(56)) || equal(id_22760, TX(49)))) && less(get(b_22767, NM(693), SITE(24352)), Value(18.0), 1))) {
{
double G23_22783 = 3.2; double m3_22784 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); Value bushes2_22785 = Value(array()); Value blocks4_22786 = Value(array());
{ Box* q2_22788 = box(Value(std::floor((((i0_22756 + a2_22768) * dx_22755) / G23_22783))));
for (bool t38011 = false;; t38011 = true) { if (t38011) { q2_22788 = box(q2_22788->v); (q2_22788->v = Value((num(q2_22788->v) + 1.0)));
 } if (!((num(q2_22788->v) * G23_22783) < ((i0_22756 + e_22769) * dx_22755))) break;
{ Box* k2_22789 = box(Value(0.0));
for (bool t38012 = false;; t38012 = true) { if (t38012) { k2_22789 = box(k2_22789->v); (k2_22789->v = Value((num(k2_22789->v) + 1.0)));
 } if (!less(k2_22789->v, Value(2.0), 0)) break;
{
Value h5_22790 = Value(function(w2317, "h5", 1, {world_22181, Value(n3_22753), Value(reinterpret_cast<uint64_t>(k2_22789), 0), Value(reinterpret_cast<uint64_t>(q2_22788), 0)}, 2)); double X_22791 = (num(({ Value t38013 = q2_22788->v; add(t38013, f2317(Value(0.0), world_22181, n3_22753, k2_22789, q2_22788)); })) * G23_22783); Value r4_22792 = f2317(Value(1.0), world_22181, n3_22753, k2_22789, q2_22788);
if ((less(r4_22792, Value(0.62), 1) || ({ Value t38016 = ({ const Value t38014 = land3_22197->v; ({ const Value t38015[] = {Value(X_22791), z_22754}; invoke(t38014, NM(531), SITE(24353), t38015, uint32_t(2)); }); }); less(t38016, Value((num(get(b_22767, NM(693), SITE(24354))) * 0.6)), 0); }))) {
continue;
}
double y12_22793 = f2591(({ Value t38019 = get(R6_22763, NM(140), SITE(24355)); element(t38019, ({ const Value t38017 = land3_22197->v; ({ const Value t38018[] = {Value(n3_22753), f3_22200->v, Value(Jround((X_22791 / dx_22755)))}; invoke(t38017, NM(1502), SITE(24356), t38018, uint32_t(3)); }); })); }), z_22754, yh_22212, H0_22209, f3_22200, dz_22192); double y2_22794 = f2591(f2316(X_22791, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181), z2_22770, yh_22212, H0_22209, f3_22200, dz_22192); Value u_22795 = (truthy(k2_22789->v) ? f2317(Value(2.0), world_22181, n3_22753, k2_22789, q2_22788) : Value((0.1 * num(f2317(Value(2.0), world_22181, n3_22753, k2_22789, q2_22788))))); Value x_22796 = ({ const Value t38020[] = {f2590(Value(X_22791), z_22754, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(X_22791), z2_22770, carX_22210, s2_22202, f3_22200, dz_22192), u_22795}; call(G.mix3_265, undefined, t38020, uint32_t(3)); }); Value y_22797 = ({ const Value t38021[] = {Value(y12_22793), Value(Jmax(y12_22793, y2_22794)), u_22795}; call(G.mix3_265, undefined, t38021, uint32_t(3)); }); Value M8_22798 = ({ const Value t38022[] = {Value(m3_22784), Value((num(f3_22200->v) / num(add(z2_22770, dz_22192->v)))), u_22795}; call(G.mix3_265, undefined, t38022, uint32_t(3)); });
if (((({ double t38026 = (y12_22793 - f2591(({ Value t38025 = get(R6_22763, NM(140), SITE(24357)); element(t38025, ({ const Value t38023 = land3_22197->v; ({ const Value t38024[] = {Value(n3_22753), f3_22200->v, Value(Jround(((X_22791 + 5.0) / dx_22755)))}; invoke(t38023, NM(1502), SITE(24358), t38024, uint32_t(3)); }); })); }), z_22754, yh_22212, H0_22209, f3_22200, dz_22192)); (t38026 > (6.0 * num(M8_22798))); }) || less(x_22796, Value((num(get(box11_22180, NM(7), SITE(24359))) - 20.0)), 0)) || less(x_22796, add(right3_22214->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t38027 = (less(r4_22792, Value(0.44), 0) ? bushes2_22785 : blocks4_22786); ({ const Value t38028[] = {listed({x_22796, y_22797, Value(((less(r4_22792, Value(0.44), 0) ? (0.7 + (1.1 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788)))) : (0.4 + ({ double t38029 = (0.9 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788))); (t38029 * num(f2317(Value(3.0), world_22181, n3_22753, k2_22789, q2_22788))); }))) * num(M8_22798))), h5_22790})}; invoke(t38027, NM(2), SITE(24360), t38028, uint32_t(1)); }); });
}
} }
} }

(void)f2318(bushes2_22785, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22179, tone3_22280, z_22754, frost_22270, L5_22237, snowy7_22269, white2_22231, ground9_22273, airy2_22278, st6_22182, here3_22207);
(void)f2318(blocks4_22786, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22179, tone3_22280, z_22754, frost_22270, L5_22237, snowy7_22269, white2_22231, ground9_22273, airy2_22278, st6_22182, here3_22207);
}
}
for (Walk t38030(listed({Value((-1.0)), Value(1.0)})); t38030.next();) { Value way4_22807 = t38030.now();
{
Value runs5_22808 = Value(array());
double run9_22810 = (-1.0); double last4_22811 = (-1.0);
{ double i_22830 = a2_22768;
for (; (i_22830 <= (e_22769 + 1.0)); (i_22830 = (i_22830 + 1.0))) {
{
double X_22831 = ((i0_22756 + i_22830) * dx_22755); double k2_22832 = ((i_22830 > e_22769) ? 0.0 : f2319(X_22831, Value(i_22830), way4_22807, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, dx_22755, z_22754, z2_22770, R22_22772, dx2_22771, world_22181));
if ((((i_22830 <= e_22769) && less(Value(k2_22832), add(from4_22762, Value((0.3 * num(({ const Value t38032[] = {get(world_22181, NM(516), SITE(24361)), Value((1744.0 + n3_22753)), Value((X_22831 / 9.0))}; call(G.noise_269, undefined, t38032, uint32_t(3)); }))))), 1)) && (less(({ const Value t38033 = land3_22197->v; ({ const Value t38034[] = {Value(X_22831), z_22754}; invoke(t38033, NM(531), SITE(24362), t38034, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t38035 = land3_22197->v; ({ const Value t38036[] = {Value(X_22831), z2_22770}; invoke(t38035, NM(531), SITE(24363), t38036, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22810 < 0.0)) {
(void)(run9_22810 = i_22830);
}
(void)(last4_22811 = i_22830);
}
} else {
if (((run9_22810 >= 0.0) && ((i_22830 > e_22769) || (({ double t38037 = i_22830; (t38037 - last4_22811); }) > gap3_22764)))) {
{
if (({ double t38039 = (({ double t38038 = last4_22811; (t38038 - run9_22810); }) * dx_22755); (t38039 > (equal(id_22760, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t38040 = runs5_22808; ({ const Value t38041[] = {listed({Value(run9_22810), Value(last4_22811)})}; invoke(t38040, NM(2), SITE(24364), t38041, uint32_t(1)); }); });
}
(void)(run9_22810 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22808, SITE(24365)))) {
continue;
}
double lit8_22812 = (0.955 - ({ double t38043 = (0.095 * num(way4_22807)); (t38043 * num(({ const Value t38042[] = {Value(std::sin(num(sunD_22220->v)))}; call(G.sunLean_1026, undefined, t38042, uint32_t(1)); }))); }));
double G23_22814 = 6.0;
double M_2_22817 = (num(f3_22200->v) / num(add(z_22754, dz_22192->v))); bool rough_22818 = (less(z_22754, Value(300.0), 0) && (equal(id_22760, TX(56)) || equal(id_22760, TX(49))));

Value thin4_22821 = Value(array());
Box* some2_22822 = box(Value(array()));
for (Walk t38044(runs5_22808); t38044.next();) { Value r4_22870 = t38044.now();
{
const Value t38045 = listOf(r4_22870); Value p_22871 = element(t38045, 0.0); Value q2_22872 = element(t38045, 1.0); Value o_22873 = Value(array());
double wide4_22874 = 0.0; double len__22875 = 0.0; Value P_4_22876 = null;
{ Value j_22878 = p_22871;
for (; less(j_22878, q2_22872, 2); (j_22878 = Value((num(j_22878) + 1.0)))) {
{
Value A4_22879 = listed({add(x02_22758, Value(({ Value t38047 = j_22878; (num(t38047) * num(SP_22282->v)); }))), element(Y2_22759, j_22878)}); Value B15_22880 = f2322(j_22878, 1.0, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209);
(void)({ const Value t38048 = o_22873; ({ const Value t38049[] = {Value((num(j_22878) - num(p_22871))), Value(0.0), A4_22879}; invoke(t38048, NM(540), SITE(24366), t38049, uint32_t(3)); }); });
(void)({ const Value t38050 = o_22873; ({ const Value t38051[] = {Value(({ Value t38052 = lengthOf(o_22873, SITE(24367)); (num(t38052) - (num(j_22878) - num(p_22871))); })), Value(0.0), B15_22880}; invoke(t38050, NM(540), SITE(24368), t38051, uint32_t(3)); }); });
if (truthy(P_4_22876)) {
{
const Value t38053 = listOf(P_4_22876); Value C7_22881 = element(t38053, 0.0); Value D11_22882 = element(t38053, 1.0);
(void)(wide4_22874 = ({ double t38061 = wide4_22874; (t38061 + std::fabs(({ double t38060 = ({ double t38056 = ({ Value t38054 = element(B15_22880, 0.0); (num(t38054) - num(element(C7_22881, 0.0))); }); (t38056 * ({ Value t38055 = element(A4_22879, 1.0); (num(t38055) - num(element(D11_22882, 1.0))); })); }); (t38060 - ({ double t38059 = ({ Value t38057 = element(A4_22879, 0.0); (num(t38057) - num(element(D11_22882, 0.0))); }); (t38059 * ({ Value t38058 = element(B15_22880, 1.0); (num(t38058) - num(element(C7_22881, 1.0))); })); })); }))); }));
(void)(len__22875 = ({ double t38069 = len__22875; (t38069 + ({ double t38068 = ({ double t38064 = ({ Value t38062 = element(A4_22879, 0.0); (num(t38062) - num(element(C7_22881, 0.0))); }); Jhypot(t38064, ({ Value t38063 = element(A4_22879, 1.0); (num(t38063) - num(element(C7_22881, 1.0))); })); }); (t38068 + ({ double t38067 = ({ Value t38065 = element(B15_22880, 0.0); (num(t38065) - num(element(D11_22882, 0.0))); }); Jhypot(t38067, ({ Value t38066 = element(B15_22880, 1.0); (num(t38066) - num(element(D11_22882, 1.0))); })); })); })); }));
}
} else {
(void)(len__22875 = ({ double t38073 = len__22875; (t38073 + ({ double t38072 = ({ Value t38070 = element(A4_22879, 0.0); (num(t38070) - num(element(B15_22880, 0.0))); }); Jhypot(t38072, ({ Value t38071 = element(A4_22879, 1.0); (num(t38071) - num(element(B15_22880, 1.0))); })); })); }));
}
if (equal(j_22878, q2_22872)) {
(void)(len__22875 = ({ double t38077 = len__22875; (t38077 + ({ double t38076 = ({ Value t38074 = element(A4_22879, 0.0); (num(t38074) - num(element(B15_22880, 0.0))); }); Jhypot(t38076, ({ Value t38075 = element(A4_22879, 1.0); (num(t38075) - num(element(B15_22880, 1.0))); })); })); }));
}
(void)(P_4_22876 = listed({A4_22879, B15_22880}));
}
} }
Value al_22877 = ({ const Value t38078[] = {Value(((({ double t38080 = wide4_22874; (t38080 / ({ const double t38079 = len__22875; truthy(t38079) ? t38079 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t38078, uint32_t(1)); });
if (less(al_22877, Value(0.0), 2)) {
continue;
}
(void)({ const Value t38081 = get(G.ROCK_2650, NM(117), SITE(24369)); ({ const Value t38082[] = {o_22873}; invoke(t38081, NM(2), SITE(24370), t38082, uint32_t(1)); }); });
if (less(al_22877, Value(1.0), 0)) {
(void)({ const Value t38083 = thin4_22821; ({ const Value t38084[] = {listed({r4_22870, al_22877})}; invoke(t38083, NM(2), SITE(24371), t38084, uint32_t(1)); }); });
} else {
(void)({ const Value t38085 = some2_22822->v; ({ const Value t38086[] = {r4_22870}; invoke(t38085, NM(2), SITE(24372), t38086, uint32_t(1)); }); });
}
}
}
Value solid3_22823 = some2_22822->v; Value al0_22824 = get(c2_22179->v, NM(30), SITE(24373));
{ double t__22883 = (-1.0);
for (; ({ double t38088 = t__22883; less(Value(t38088), lengthOf(thin4_22821, SITE(24374)), 0); }); (t__22883 = (t__22883 + 1.0))) {
{
(void)(some2_22822->v = ((t__22883 < 0.0) ? solid3_22823 : listed({element(element(thin4_22821, t__22883), 0.0)})));
if (!truthy(lengthOf(some2_22822->v, SITE(24375)))) {
continue;
}
(void)({ Value t38090 = c2_22179->v; ({ const double t38089 = (num(al0_22824) * num(((t__22883 < 0.0) ? Value(1.0) : element(element(thin4_22821, t__22883), 1.0)))); set(t38090, NM(30), Value(t38089), SITE(24376)); t38089; }); });
double lip_22884 = ((n3_22753 == (num(lengthOf(G.Z3_2648, SITE(24377))) - 1.0)) ? 0.05 : 0.0);
if (rough_22818) {
{
(void)f2324(lip_22884, 1.03, 2.2, c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38097 = c2_22179->v; ({ const Value t38096 = ({ const Value t38091[] = {f2611(z_22754, ({ const Value t38094 = ({ const Value t38092[] = {({ const Value t38093[] = {warm__22766, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t38093, uint32_t(3)); }), ground9_22273->v, Value(0.25)}; call(G.mixc3_2579, undefined, t38092, uint32_t(3)); }); ({ const Value t38095[] = {Value(function(w2326, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38094, NM(16), SITE(24378), t38095, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38091, uint32_t(1)); }); set(t38097, NM(27), t38096, SITE(24379)); t38096; }); });
(void)({ const Value t38098 = c2_22179->v; invoke(t38098, NM(204), SITE(24380), nullptr, uint32_t(0)); });
}
}
(void)f2324(lip_22884, 1.0, (rough_22818 ? 0.8 : 0.0), c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38103 = c2_22179->v; ({ const Value t38102 = ({ const Value t38099[] = {f2611(z_22754, ({ const Value t38100 = warm__22766; ({ const Value t38101[] = {Value(function(w2327, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38100, NM(16), SITE(24381), t38101, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38099, uint32_t(1)); }); set(t38103, NM(27), t38102, SITE(24382)); t38102; }); });
(void)({ const Value t38104 = c2_22179->v; invoke(t38104, NM(204), SITE(24383), nullptr, uint32_t(0)); });
(void)f2324(0.74, 1.12, MISSING, c2_22179, some2_22822, x02_22758, SP_22282, Y2_22759, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ Value t38110 = c2_22179->v; ({ const Value t38109 = ({ const Value t38105[] = {f2611(z_22754, ({ const Value t38107 = ({ const Value t38106[] = {warm__22766, (wet__22765 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground9_22273->v), Value((wet__22765 ? 0.5 : 0.3))}; call(G.mixc3_2579, undefined, t38106, uint32_t(3)); }); ({ const Value t38108[] = {Value(function(w2328, "", 2, {Value(lit8_22812), Value(wet__22765)}, 2))}; invoke(t38107, NM(16), SITE(24384), t38108, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.7)}; call(G.css2_2578, undefined, t38105, uint32_t(2)); }); set(t38110, NM(27), t38109, SITE(24385)); t38109; }); });
if (!rough_22818) {
(void)({ const Value t38111 = c2_22179->v; invoke(t38111, NM(204), SITE(24386), nullptr, uint32_t(0)); });
}
if (less(z_22754, Value(600.0), 0)) {
{
(void)({ const Value t38112 = c2_22179->v; invoke(t38112, NM(119), SITE(24387), nullptr, uint32_t(0)); });
for (Walk t38113(some2_22822->v); t38113.next();) { const Value t38114 = listOf(t38113.now()); Value p_22889 = element(t38114, 0.0); Value q2_22890 = element(t38114, 1.0);
{ Value j_22891 = p_22889;
for (; less(j_22891, q2_22890, 2); (j_22891 = Value((num(j_22891) + 1.0)))) {
{
Value h5_22892 = ({ const Value t38116[] = {get(world_22181, NM(516), SITE(24388)), Value((1746.0 + n3_22753)), add(Value(i0_22756), j_22891)}; call(G.hash_268, undefined, t38116, uint32_t(3)); });
if (less(h5_22892, Value(0.16), 1)) {
continue;
}
Value x_22893 = add(x02_22758, Value(({ Value t38117 = j_22891; (num(t38117) * num(SP_22282->v)); }))); Value y_22894 = ({ Value t38118 = element(Y2_22759, j_22891); add(t38118, Value((60.0 * num(h5_22892)))); }); Value foot_2_22895 = f2322(j_22891, 0.9, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209); double t_22896 = ({ double t38119 = (14.0 + (260.0 * num(h5_22892))); Jmin(t38119, (num(element(foot_2_22895, 1.0)) - num(y_22894))); });
if (((t_22896 < 12.0) || (((num(way4_22807) * (num(element(foot_2_22895, 0.0)) - num(x_22893))) < 0.0) && (std::fabs((num(element(foot_2_22895, 0.0)) - num(x_22893))) > t_22896)))) {
continue;
}
(void)({ const Value t38120 = c2_22179->v; ({ const Value t38121[] = {x_22893, y_22894}; invoke(t38120, NM(326), SITE(24389), t38121, uint32_t(2)); }); });
(void)({ const Value t38122 = c2_22179->v; ({ const Value t38123[] = {({ Value t38124 = add(x_22893, Value(((num(way4_22807) * t_22896) * 0.1))); add(t38124, Value(f2320(j_22891, world_22181, n3_22753))); }), add(y_22894, Value((t_22896 * 0.55)))}; invoke(t38122, NM(276), SITE(24390), t38123, uint32_t(2)); }); });
(void)({ const Value t38125 = c2_22179->v; ({ const Value t38126[] = {add(x_22893, Value(((num(way4_22807) * t_22896) * 0.16))), add(y_22894, Value(t_22896))}; invoke(t38125, NM(276), SITE(24391), t38126, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38131 = c2_22179->v; ({ const Value t38130 = ({ const Value t38127[] = {f2611(z_22754, ({ const Value t38128 = warm__22766; ({ const Value t38129[] = {Value(function(w2329, "", 1, {Value(lit8_22812)}, 2))}; invoke(t38128, NM(16), SITE(24392), t38129, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.7)}; call(G.css2_2578, undefined, t38127, uint32_t(2)); }); set(t38131, NM(289), t38130, SITE(24393)); t38130; }); });
(void)({ const double t38132 = 1.0; set(c2_22179->v, NM(290), Value(t38132), SITE(24394)); t38132; });
(void)({ const Value t38133 = c2_22179->v; invoke(t38133, NM(291), SITE(24395), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t38134 = al0_22824; set(c2_22179->v, NM(30), t38134, SITE(24396)); t38134; });
}
}
}
}
return undefined;
}
// sideStreets 83541
Value f2339(Value za_22961, Value zb_22962, Value Ha_22963, Value Hb_22964, Box* near14_22331, Value box11_22180, Box* right3_22214, Box* c2_22179, Box* tone3_22280, Box* line10_22276, Box* L5_22237, Box* airy2_22278, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* frost_22270, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
for (Walk t38357(near14_22331->v); t38357.next();) { Value i_22965 = t38357.now();
{
if (!equal(get(i_22965, NM(83), SITE(24515)), TX(616))) {
continue;
}
Value p_22966 = f2337(get(i_22965, NM(103), SITE(24516)), za_22961, zb_22962, Ha_22963, Hb_22964, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
if (((({ double t38359 = ({ Value t38358 = element(element(p_22966, 1.0), 0.0); Jmax(num(t38358), num(element(element(p_22966, 2.0), 0.0))); }); less(Value(t38359), get(box11_22180, NM(7), SITE(24517)), 0); }) || less(Value(({ Value t38360 = element(element(p_22966, 0.0), 0.0); Jmin(num(t38360), num(element(element(p_22966, 3.0), 0.0))); })), right3_22214->v, 1)) || ({ Value t38361 = element(element(p_22966, 2.0), 1.0); less(t38361, element(element(p_22966, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38362 = c2_22179->v; invoke(t38362, NM(119), SITE(24518), nullptr, uint32_t(0)); });
(void)({ const Value t38363 = c2_22179->v; ({ Arr* t38364 = array(1); spread(t38364, element(p_22966, 0.0)); const Value t38364r = invoke(t38363, NM(326), SITE(24519), t38364->a, uint32_t(t38364->n)); keep(t38364); t38364r; }); });
{ double e_22967 = 1.0;
for (; (e_22967 < 4.0); (e_22967 = (e_22967 + 1.0))) {
(void)({ const Value t38366 = c2_22179->v; ({ Arr* t38367 = array(1); spread(t38367, element(p_22966, e_22967)); const Value t38367r = invoke(t38366, NM(276), SITE(24520), t38367->a, uint32_t(t38367->n)); keep(t38367); t38367r; }); });
} }
(void)({ const Value t38368 = c2_22179->v; invoke(t38368, NM(277), SITE(24521), nullptr, uint32_t(0)); });
if (less(za_22961, Value(60.5), 1)) {
{
Value g_22968 = ({ const Value t38369 = c2_22179->v; ({ const Value t38370[] = {Value(0.0), Value(({ Value t38371 = element(element(p_22966, 0.0), 1.0); Jmin(num(t38371), num(element(element(p_22966, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38372 = element(element(p_22966, 2.0), 1.0); Jmax(num(t38372), num(element(element(p_22966, 3.0), 1.0))); }))}; invoke(t38369, NM(301), SITE(24522), t38370, uint32_t(4)); }); });
(void)({ const Value t38373 = g_22968; ({ const Value t38374[] = {Value(0.0), ({ const Value t38375[] = {f2611(za_22961, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38375, uint32_t(1)); })}; invoke(t38373, NM(45), SITE(24523), t38374, uint32_t(2)); }); });
(void)({ const Value t38376 = g_22968; ({ const Value t38377[] = {Value(1.0), ({ const Value t38378[] = {(less(zb_22962, Value(60.0), 1) ? f2611(zb_22962, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207) : f2336(frost_22270, L5_22237, snowy7_22269, white2_22231))}; call(G.css2_2578, undefined, t38378, uint32_t(1)); })}; invoke(t38376, NM(45), SITE(24524), t38377, uint32_t(2)); }); });
(void)({ const Value t38379 = g_22968; set(c2_22179->v, NM(27), t38379, SITE(24525)); t38379; });
}
} else {
(void)({ Value t38382 = c2_22179->v; ({ const Value t38381 = ({ const Value t38380[] = {f2336(frost_22270, L5_22237, snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t38380, uint32_t(1)); }); set(t38382, NM(27), t38381, SITE(24526)); t38381; }); });
}
(void)({ const Value t38383[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38383, uint32_t(1)); });
(void)({ const Value t38384 = c2_22179->v; invoke(t38384, NM(119), SITE(24527), nullptr, uint32_t(0)); });
(void)({ const Value t38385 = c2_22179->v; ({ Arr* t38386 = array(1); spread(t38386, element(p_22966, 0.0)); const Value t38386r = invoke(t38385, NM(326), SITE(24528), t38386->a, uint32_t(t38386->n)); keep(t38386); t38386r; }); });
(void)({ const Value t38387 = c2_22179->v; ({ Arr* t38388 = array(1); spread(t38388, element(p_22966, 3.0)); const Value t38388r = invoke(t38387, NM(276), SITE(24529), t38388->a, uint32_t(t38388->n)); keep(t38388); t38388r; }); });
(void)({ const Value t38389 = c2_22179->v; ({ Arr* t38390 = array(1); spread(t38390, element(p_22966, 1.0)); const Value t38390r = invoke(t38389, NM(326), SITE(24530), t38390->a, uint32_t(t38390->n)); keep(t38390); t38390r; }); });
(void)({ const Value t38391 = c2_22179->v; ({ Arr* t38392 = array(1); spread(t38392, element(p_22966, 2.0)); const Value t38392r = invoke(t38391, NM(276), SITE(24531), t38392->a, uint32_t(t38392->n)); keep(t38392); t38392r; }); });
(void)({ Value t38396 = c2_22179->v; ({ const Value t38395 = ({ const Value t38393[] = {({ const Value t38394[] = {line10_22276->v, get(L5_22237->v, NM(104), SITE(24532)), Value(0.3)}; call(G.mixc3_2579, undefined, t38394, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2609(za_22961, st6_22182, here3_22207)))))}; call(G.css2_2578, undefined, t38393, uint32_t(2)); }); set(t38396, NM(289), t38395, SITE(24533)); t38395; }); });
(void)({ const double t38397 = 1.0; set(c2_22179->v, NM(290), Value(t38397), SITE(24534)); t38397; });
(void)({ const Value t38398 = c2_22179->v; invoke(t38398, NM(291), SITE(24535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// red 84573
Value f2440(Value x_23686, Value yy_23687, Value a2_23688, Box* L5_22237, double m3_23659, double haze2_23663, Box* c2_22179, Box* X_23660, Box* y_23661) { Globals& G = *now_; if (missing(a2_23688)) a2_23688 = Value(1.0); 
if (less(get(L5_22237->v, NM(65), SITE(25775)), Value(0.02), 0)) {
return undefined;
}
Value q2_23689 = ({ const Value t40619[] = {Value(((1.6 * m3_23659) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40619, uint32_t(3)); });
(void)({ Value t40622 = c2_22179->v; ({ const Value t40621 = ({ const Value t40620[] = {G.RED9_2656, Value(((num(get(L5_22237->v, NM(65), SITE(25776))) * num(a2_23688)) * (0.9 - (0.5 * haze2_23663))))}; call(G.css2_2578, undefined, t40620, uint32_t(2)); }); set(t40622, NM(27), t40621, SITE(25777)); t40621; }); });
(void)({ const Value t40623 = c2_22179->v; ({ const Value t40624[] = {Value(({ Value t40626 = ({ Value t40625 = X_23660->v; add(t40625, Value((num(x_23686) * m3_23659))); }); (num(t40626) - (num(q2_23689) / 2.0)); })), Value(({ double t40628 = ({ Value t40627 = y_23661->v; (num(t40627) - (num(yy_23687) * m3_23659)); }); (t40628 - (num(q2_23689) / 2.0)); })), q2_23689, q2_23689}; invoke(t40623, NM(46), SITE(25778), t40624, uint32_t(4)); }); });
return undefined;
}
Value w2440(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23659 = num(c.fn->held_()[1]); const double haze2_23663 = num(c.fn->held_()[2]); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2440(c[0], c[1], c[2], L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661)); }
// function 85886
Value w2516(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24255 = c[0]; Value i_24256 = c[1]; 
return ({ const Value t41964 = c2_22179->v; const Value t41965 = element(t41964, (truthy(i_24256) ? TX(257) : TX(258))); ({ Arr* t41966 = array(1); spread(t41966, p_24255); const Value t41966r = call(t41965, t41964, t41966->a, uint32_t(t41966->n)); keep(t41966); t41966r; }); });
}
// sign4 86115
Value f2532(Value i_24372, Value hot4_24373, Value world_22181, Box* f3_22200, Box* dz_22192, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* L5_22237, Box* c2_22179, Box* near14_22331, Box* board10_22437, Value st6_22182, Box* PY_22216, Box* line10_22276, Box* pale2_22275, Box* smear_22281, Box* RG_22193, Box* land3_22197, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
bool US3_24374 = equal(get(get(world_22181, NM(104), SITE(26626)), NM(1435), SITE(26627)), TX(623));
Value z_24375 = f2636(get(i_24372, NM(103), SITE(26628)), world_22181, land3_22197); double K2_24376 = (num(f3_22200->v) / num(add(z_24375, dz_22192->v))); Value txt_24379 = Value(function(w2535, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2));
if (equal(get(i_24372, NM(83), SITE(26629)), TX(54))) {
for (Walk t42119(({ const Value t42120[] = {get(world_22181, NM(104), SITE(26630))}; call(G.boardsOf_1427, undefined, t42120, uint32_t(1)); })); t42119.next();) { Value d_24391 = t42119.now();
{
Box* X_24392 = box(Value((({ Value t42121 = get(i_24372, NM(103), SITE(26631)); (num(t42121) - num(get(G.STOP_1423, NM(123), SITE(26632)))); }) - num(d_24391))));
if (truthy(({ const Value t42122 = near14_22331->v; ({ const Value t42123[] = {Value(function(w2536, "", 1, {Value(reinterpret_cast<uint64_t>(X_24392), 0)}, 2))}; invoke(t42122, NM(73), SITE(26633), t42123, uint32_t(1)); }); }))) {
(void)(X_24392->v = Value((num(X_24392->v) - 26.0)));
}
if (!f2533(X_24392->v, MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
continue;
}
Value a2_24393 = f2534(X_24392->v, L5_22237, hot4_24373); bool last4_24394 = (equal(d_24391, Value(300.0)) && !truthy(({ const Value t42124[] = {get(world_22181, NM(104), SITE(26634))}; call(G.countsDown_1426, undefined, t42124, uint32_t(1)); }))); double W9_24395 = (less(d_24391, Value(300.0), 1) ? 44.0 : (last4_24394 ? (US3_24374 ? 58.0 : 34.0) : 13.0)); const Value t42130 = listOf(({ Value t42128 = X_24392->v; Value t42129 = ({ const Value t42125[] = {({ const Value t42126[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24393}; call(G.mixc3_2579, undefined, t42126, uint32_t(3)); })}; call(G.css2_2578, undefined, t42125, uint32_t(1)); }); f2530(t42128, z_24375, Value(1.5), Value(W9_24395), Value(((last4_24394 && US3_24374) ? 26.0 : 17.0)), t42129, ({ const Value t42127[] = {G.WHITE10_2655, Value((0.8 * num(a2_24393)))}; call(G.css2_2578, undefined, t42127, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24396 = element(t42130, 0.0); Value y_24397 = element(t42130, 1.0);
if (less(d_24391, Value(300.0), 1)) {
{
(void)f2539((num(x_24396) - 15.0), y_24397, a2_24393, c2_22179);
(void)({ Value t42132 = (equal(get(st6_22182, NM(1087), SITE(26635)), TX(1110)) ? add((equal(d_24391, Value(2000.0)) ? TX(2036) : TX(2037)), TX(2038)) : add(Value((num(d_24391) / 1000.0)), TX(2039))); Value t42133 = add(x_24396, Value(7.0)); Value t42134 = add(y_24397, Value(4.0)); f2535(t42132, t42133, t42134, ({ const Value t42131[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42131, uint32_t(2)); }), Value(10.5), undefined, c2_22179); });
}
} else {
if (last4_24394) {
{
double h5_24399 = (US3_24374 ? (-5.0) : 0.0); Value q2_24400 = add(x_24396, Value((US3_24374 ? 10.0 : 7.0)));
(void)({ double t42135 = (US3_24374 ? (num(x_24396) - 9.0) : (num(x_24396) - 8.0)); f2539(t42135, add(y_24397, Value(h5_24399)), a2_24393, c2_22179); });
(void)({ Value t42138 = c2_22179->v; ({ const Value t42137 = ({ const Value t42136[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42136, uint32_t(2)); }); set(t42138, NM(289), t42137, SITE(26636)); t42137; }); });
(void)({ const double t42139 = 1.8; set(c2_22179->v, NM(290), Value(t42139), SITE(26637)); t42139; });
(void)({ const Value t42140 = c2_22179->v; invoke(t42140, NM(119), SITE(26638), nullptr, uint32_t(0)); });
(void)({ const Value t42141 = c2_22179->v; ({ const Value t42142[] = {Value((num(q2_24400) - 4.0)), add(add(y_24397, Value(h5_24399)), Value(4.0))}; invoke(t42141, NM(326), SITE(26639), t42142, uint32_t(2)); }); });
(void)({ const Value t42143 = c2_22179->v; ({ const Value t42144[] = {add(q2_24400, Value(4.0)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42143, NM(276), SITE(26640), t42144, uint32_t(2)); }); });
(void)({ const Value t42145 = c2_22179->v; ({ const Value t42146[] = {Value((num(q2_24400) - 1.5)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42145, NM(326), SITE(26641), t42146, uint32_t(2)); }); });
(void)({ const Value t42147 = c2_22179->v; ({ const Value t42148[] = {add(q2_24400, Value(4.0)), Value((num(add(y_24397, Value(h5_24399))) - 4.0))}; invoke(t42147, NM(276), SITE(26642), t42148, uint32_t(2)); }); });
(void)({ const Value t42149 = c2_22179->v; ({ const Value t42150[] = {add(q2_24400, Value(4.0)), add(add(y_24397, Value(h5_24399)), Value(1.5))}; invoke(t42149, NM(276), SITE(26643), t42150, uint32_t(2)); }); });
(void)({ const Value t42151 = c2_22179->v; invoke(t42151, NM(291), SITE(26644), nullptr, uint32_t(0)); });
if (US3_24374) {
(void)({ Value t42153 = add(y_24397, Value(9.5)); f2535(TX(2040), x_24396, t42153, ({ const Value t42152[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42152, uint32_t(2)); }), Value(9.5), undefined, c2_22179); });
}
}
} else {
{
(void)({ Value t42156 = c2_22179->v; ({ const Value t42155 = ({ const Value t42154[] = {G.WHITE10_2655, a2_24393}; call(G.css2_2578, undefined, t42154, uint32_t(2)); }); set(t42156, NM(289), t42155, SITE(26645)); t42155; }); });
(void)({ const double t42157 = 1.5; set(c2_22179->v, NM(290), Value(t42157), SITE(26646)); t42157; });
(void)({ const Value t42158 = c2_22179->v; invoke(t42158, NM(119), SITE(26647), nullptr, uint32_t(0)); });
{ double e_24401 = 0.0;
for (; ({ double t42160 = e_24401; (t42160 < (num(d_24391) / 100.0)); }); (e_24401 = (e_24401 + 1.0))) {
{
(void)({ const Value t42161 = c2_22179->v; ({ const Value t42162[] = {Value((num(x_24396) - 3.5)), Value(({ Value t42163 = add(y_24397, Value(5.0)); (num(t42163) - (e_24401 * 4.4)); }))}; invoke(t42161, NM(326), SITE(26648), t42162, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22179->v; ({ const Value t42165[] = {add(x_24396, Value(3.5)), Value(({ Value t42166 = add(y_24397, Value(2.0)); (num(t42166) - (e_24401 * 4.4)); }))}; invoke(t42164, NM(276), SITE(26649), t42165, uint32_t(2)); }); });
}
} }
(void)({ const Value t42167 = c2_22179->v; invoke(t42167, NM(291), SITE(26650), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t42168 = 1.0; set(c2_22179->v, NM(30), Value(t42168), SITE(26651)); t42168; });
}
}
}
if ((equal(get(i_24372, NM(83), SITE(26652)), TX(614)) && US3_24374)) {
{
if (!f2533(get(i_24372, NM(103), SITE(26653)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
return undefined;
}
Value a2_24402 = f2534(get(i_24372, NM(103), SITE(26654)), L5_22237, hot4_24373); Value n3_24403 = (equal(get(st6_22182, NM(1087), SITE(26657)), TX(1110)) ? Value((Jround(((num(get(i_24372, NM(296), SITE(26655))) / 1.609) / 5.0)) * 5.0)) : get(i_24372, NM(296), SITE(26656))); const Value t42172 = listOf(({ Value t42171 = get(i_24372, NM(103), SITE(26658)); f2530(t42171, z_24375, Value(1.9), Value(19.0), Value(24.0), ({ const Value t42169[] = {({ const Value t42170[] = {get(L5_22237->v, NM(104), SITE(26659)), G.WHITE10_2655, Value((0.82 * num(a2_24402)))}; call(G.mixc3_2579, undefined, t42170, uint32_t(3)); })}; call(G.css2_2578, undefined, t42169, uint32_t(1)); }), TX(2041), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24404 = element(t42172, 0.0); Value y_24405 = element(t42172, 1.0);
(void)f2535(TX(2042), x_24404, Value((num(y_24405) - 5.4)), TX(2041), Value(5.0), Value(700.0), c2_22179);
(void)f2535(TX(2043), x_24404, Value((num(y_24405) - 0.6)), TX(2041), Value(5.0), Value(700.0), c2_22179);
(void)({ Value t42173 = add(y_24405, Value(9.4)); f2535(n3_24403, x_24404, t42173, TX(2041), Value((less(n3_24403, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22179); });
(void)({ const double t42174 = 1.0; set(c2_22179->v, NM(30), Value(t42174), SITE(26660)); t42174; });
return undefined;
}
}
if ((equal(get(i_24372, NM(83), SITE(26661)), TX(614)) && f2533(get(i_24372, NM(103), SITE(26662)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192))) {
{
Value a2_24406 = f2534(get(i_24372, NM(103), SITE(26663)), L5_22237, hot4_24373); Value x_24407 = f2590(get(i_24372, NM(103), SITE(26664)), z_24375, carX_22210, s2_22202, f3_22200, dz_22192); double y_24408 = f2591(({ const Value t42175 = world_22181; ({ const Value t42176[] = {get(i_24372, NM(103), SITE(26665))}; invoke(t42175, NM(42), SITE(26666), t42176, uint32_t(1)); }); }), z_24375, yh_22212, H0_22209, f3_22200, dz_22192); double yy_24409 = (y_24408 - (2.5 * K2_24376)); double R6_24410 = 8.6;
(void)({ Value t42180 = c2_22179->v; ({ const Value t42179 = ({ const Value t42177[] = {({ const Value t42178[] = {line10_22276->v, pale2_22275->v, Value(0.45)}; call(G.mixc3_2579, undefined, t42178, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t42177, uint32_t(2)); }); set(t42180, NM(289), t42179, SITE(26667)); t42179; }); });
(void)({ const double t42181 = Jmax(1.4, (0.07 * K2_24376)); set(c2_22179->v, NM(290), Value(t42181), SITE(26668)); t42181; });
(void)({ const Value t42182 = c2_22179->v; invoke(t42182, NM(119), SITE(26669), nullptr, uint32_t(0)); });
(void)({ const Value t42183 = c2_22179->v; ({ const Value t42184[] = {x_24407, Value(y_24408)}; invoke(t42183, NM(326), SITE(26670), t42184, uint32_t(2)); }); });
(void)({ const Value t42185 = c2_22179->v; ({ const Value t42186[] = {x_24407, Value((yy_24409 + R6_24410))}; invoke(t42185, NM(276), SITE(26671), t42186, uint32_t(2)); }); });
(void)({ const Value t42187 = c2_22179->v; invoke(t42187, NM(291), SITE(26672), nullptr, uint32_t(0)); });
(void)({ Value t42190 = c2_22179->v; ({ const double t42189 = (1.0 - (0.5 * num(({ const Value t42188[] = {Value(((num(smear_22281->v) * K2_24376) / 30.0))}; call(G.clamp4_264, undefined, t42188, uint32_t(1)); })))); set(t42190, NM(30), Value(t42189), SITE(26673)); t42189; }); });
(void)({ const Value t42191 = c2_22179->v; invoke(t42191, NM(119), SITE(26674), nullptr, uint32_t(0)); });
(void)({ const Value t42192 = c2_22179->v; ({ const Value t42193[] = {x_24407, Value(yy_24409), Value(R6_24410), Value(0.0), Value(G.TAU35_2641)}; invoke(t42192, NM(275), SITE(26675), t42193, uint32_t(5)); }); });
(void)({ Value t42197 = c2_22179->v; ({ const Value t42196 = ({ const Value t42194[] = {({ const Value t42195[] = {get(L5_22237->v, NM(104), SITE(26676)), G.WHITE10_2655, Value((0.82 * num(a2_24406)))}; call(G.mixc3_2579, undefined, t42195, uint32_t(3)); })}; call(G.css2_2578, undefined, t42194, uint32_t(1)); }); set(t42197, NM(27), t42196, SITE(26677)); t42196; }); });
(void)({ const Value t42198 = c2_22179->v; invoke(t42198, NM(204), SITE(26678), nullptr, uint32_t(0)); });
if (truthy(get(i_24372, NM(296), SITE(26679)))) {
{
(void)({ Value t42202 = c2_22179->v; ({ const Value t42201 = ({ const Value t42199[] = {({ const Value t42200[] = {get(L5_22237->v, NM(104), SITE(26680)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24406}; call(G.mixc3_2579, undefined, t42200, uint32_t(3)); })}; call(G.css2_2578, undefined, t42199, uint32_t(1)); }); set(t42202, NM(289), t42201, SITE(26681)); t42201; }); });
(void)({ const double t42203 = 2.2; set(c2_22179->v, NM(290), Value(t42203), SITE(26682)); t42203; });
(void)({ const Value t42204 = c2_22179->v; invoke(t42204, NM(119), SITE(26683), nullptr, uint32_t(0)); });
(void)({ const Value t42205 = c2_22179->v; ({ const Value t42206[] = {x_24407, Value(yy_24409), Value((R6_24410 - 1.2)), Value(0.0), Value(G.TAU35_2641)}; invoke(t42205, NM(275), SITE(26684), t42206, uint32_t(5)); }); });
(void)({ const Value t42207 = c2_22179->v; invoke(t42207, NM(291), SITE(26685), nullptr, uint32_t(0)); });
(void)({ Value t42210 = (equal(get(st6_22182, NM(1087), SITE(26688)), TX(1110)) ? Value((Jround(((num(get(i_24372, NM(296), SITE(26686))) / 1.609) / 5.0)) * 5.0)) : get(i_24372, NM(296), SITE(26687))); Value t42211 = ({ const Value t42208[] = {({ const Value t42209[] = {world_22181, get(i_24372, NM(103), SITE(26689))}; call(G.figureAt_1461, undefined, t42209, uint32_t(2)); })}; call(G.css2_2578, undefined, t42208, uint32_t(1)); }); f2535(t42210, x_24407, Value((yy_24409 + 3.8)), t42211, Value((less(get(i_24372, NM(296), SITE(26690)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22179); });
}
} else {
{
(void)({ const Value t42212 = TX(796); set(c2_22179->v, NM(289), t42212, SITE(26691)); t42212; });
(void)({ const double t42213 = 1.0; set(c2_22179->v, NM(290), Value(t42213), SITE(26692)); t42213; });
(void)({ const Value t42214 = c2_22179->v; invoke(t42214, NM(119), SITE(26693), nullptr, uint32_t(0)); });
for (Walk t42215(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42215.next();) { Value q2_24411 = t42215.now();
{
(void)({ const Value t42216 = c2_22179->v; ({ const Value t42217[] = {add(Value((num(x_24407) - 5.0)), q2_24411), Value(((yy_24409 + 5.0) + (num(q2_24411) * 0.5)))}; invoke(t42216, NM(326), SITE(26694), t42217, uint32_t(2)); }); });
(void)({ const Value t42218 = c2_22179->v; ({ const Value t42219[] = {add(add(x_24407, Value(5.0)), q2_24411), Value(((yy_24409 - 5.0) + (num(q2_24411) * 0.5)))}; invoke(t42218, NM(276), SITE(26695), t42219, uint32_t(2)); }); });
}
}
(void)({ const Value t42220 = c2_22179->v; invoke(t42220, NM(291), SITE(26696), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42221 = 1.0; set(c2_22179->v, NM(30), Value(t42221), SITE(26697)); t42221; });
}
}
if (equal(get(i_24372, NM(83), SITE(26698)), TX(627))) {
{
if (f2533(get(i_24372, NM(103), SITE(26699)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
(void)({ Value t42224 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42225 = f2590(get(i_24372, NM(103), SITE(26700)), z_24375, carX_22210, s2_22202, f3_22200, dz_22192); double t42226 = f2591(({ const Value t42222 = world_22181; ({ const Value t42223[] = {get(i_24372, NM(103), SITE(26701))}; invoke(t42222, NM(42), SITE(26702), t42223, uint32_t(1)); }); }), z_24375, yh_22212, H0_22209, f3_22200, dz_22192); Value t42227 = get(i_24372, NM(126), SITE(26703)); f1972(t42224, t42225, t42226, K2_24376, t42227, f2534(get(i_24372, NM(103), SITE(26704)), L5_22237, hot4_24373), txt_24379); });
}
return undefined;
}
}

if (equal(get(i_24372, NM(83), SITE(26705)), TX(594))) {
(void)({ Value t42232 = get(i_24372, NM(103), SITE(26706)); Value t42233 = get(i_24372, NM(91), SITE(26707)); f2537(t42232, t42233, (equal(get(st6_22182, NM(1087), SITE(26712)), TX(1110)) ? add(({ const Value t42228 = Value(Jround((num(get(i_24372, NM(42), SITE(26708))) * 3.281))); ({ const Value t42229[] = {TX(2044)}; invoke(t42228, NM(1585), SITE(26709), t42229, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42230 = get(i_24372, NM(42), SITE(26710)); ({ const Value t42231[] = {TX(2044)}; invoke(t42230, NM(1585), SITE(26711), t42231, uint32_t(1)); }); }), TX(1967))), undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26713)), TX(486))) {
(void)({ Value t42234 = get(i_24372, NM(103), SITE(26714)); f2537(t42234, get(i_24372, NM(91), SITE(26715)), null, Value(true), undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26716)), TX(369))) {
(void)({ Value t42239 = get(i_24372, NM(103), SITE(26717)); Value t42240 = Value(toStr(get(i_24372, NM(126), SITE(26718)))); f2537(t42239, t42240, (equal(get(st6_22182, NM(1087), SITE(26723)), TX(1110)) ? add(({ const Value t42235 = Value(Jround((num(get(i_24372, NM(42), SITE(26719))) * 3.281))); ({ const Value t42236[] = {TX(2044)}; invoke(t42235, NM(1585), SITE(26720), t42236, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42237 = get(i_24372, NM(42), SITE(26721)); ({ const Value t42238[] = {TX(2044)}; invoke(t42237, NM(1585), SITE(26722), t42238, uint32_t(1)); }); }), TX(1967))), Value(false), Value(true), US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26724)), TX(592))) {
(void)({ double t42241 = (num(get(i_24372, NM(103), SITE(26725))) - 45.0); f2537(Value(t42241), get(i_24372, NM(91), SITE(26726)), undefined, undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26727)), TX(61))) {
(void)({ double t42246 = (num(get(i_24372, NM(103), SITE(26728))) - 130.0); Value t42247 = get(i_24372, NM(91), SITE(26729)); f2537(Value(t42246), t42247, (equal(get(st6_22182, NM(1087), SITE(26736)), TX(1110)) ? add(({ const Value t42242 = Value((num(get(i_24372, NM(85), SITE(26730))) / 1609.0)); ({ const Value t42243[] = {Value(1.0)}; invoke(t42242, NM(437), SITE(26731), t42243, uint32_t(1)); }); }), TX(2038)) : (less(get(i_24372, NM(85), SITE(26735)), Value(950.0), 1) ? add(({ const Value t42244 = Value((num(get(i_24372, NM(85), SITE(26732))) / 1000.0)); ({ const Value t42245[] = {Value(1.0)}; invoke(t42244, NM(437), SITE(26733), t42245, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(get(i_24372, NM(85), SITE(26734))) / 10.0)) * 10.0)), TX(1967)))), undefined, undefined, US3_24374, world_22181, c2_22179, board10_22437, z_24375, L5_22237, txt_24379, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192, hot4_24373, PY_22216, smear_22281, line10_22276, yh_22212, H0_22209); });
}
if (equal(get(i_24372, NM(83), SITE(26737)), TX(55))) {
for (Walk t42248(listed({Value(1000.0), Value(300.0)})); t42248.next();) { Value e_24426 = t42248.now();
{
double X_24427 = (({ Value t42249 = get(i_24372, NM(103), SITE(26738)); (num(t42249) - num(get(G.STOP_1423, NM(123), SITE(26739)))); }) - num(e_24426));
if (!f2533(Value(X_24427), 90.0, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
continue;
}
Value q2_24428 = f2534(Value(X_24427), L5_22237, hot4_24373); Value t_24429 = (equal(e_24426, Value(1000.0)) ? (equal(get(st6_22182, NM(1087), SITE(26740)), TX(1110)) ? TX(2046) : TX(2047)) : (equal(get(st6_22182, NM(1087), SITE(26741)), TX(1110)) ? TX(2048) : TX(2049))); const Value t42254 = listOf(({ Value t42253 = ({ const Value t42250[] = {({ const Value t42251[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24428}; call(G.mixc3_2579, undefined, t42251, uint32_t(3)); })}; call(G.css2_2578, undefined, t42250, uint32_t(1)); }); f2530(Value(X_24427), z_24375, Value(1.6), Value((US3_24374 ? 66.0 : 56.0)), Value((US3_24374 ? 26.0 : 17.0)), t42253, ({ const Value t42252[] = {G.WHITE10_2655, Value((0.7 * num(q2_24428)))}; call(G.css2_2578, undefined, t42252, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24430 = element(t42254, 0.0); Value y_24431 = element(t42254, 1.0);
if (US3_24374) {
{
(void)({ double t42256 = (num(y_24431) - 1.0); f2535(TX(2050), x_24430, Value(t42256), ({ const Value t42255[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42255, uint32_t(2)); }), Value(10.5), undefined, c2_22179); });
(void)({ Value t42258 = add(y_24431, Value(9.5)); f2535(t_24429, x_24430, t42258, ({ const Value t42257[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42257, uint32_t(2)); }), Value(9.5), undefined, c2_22179); });
}
} else {
{
(void)({ double t42260 = (num(x_24430) - 20.0); Value t42261 = add(y_24431, Value(4.8)); f2535(TX(304), Value(t42260), t42261, ({ const Value t42259[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42259, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22179); });
(void)f2538((num(x_24430) - 6.0), y_24431, q2_24428, c2_22179);
(void)({ Value t42263 = add(x_24430, Value(14.0)); Value t42264 = add(y_24431, Value(4.0)); f2535(t_24429, t42263, t42264, ({ const Value t42262[] = {G.WHITE10_2655, q2_24428}; call(G.css2_2578, undefined, t42262, uint32_t(2)); }), Value(10.0), undefined, c2_22179); });
}
}
(void)({ const double t42265 = 1.0; set(c2_22179->v, NM(30), Value(t42265), SITE(26742)); t42265; });
}
}
}
if ((((equal(get(i_24372, NM(83), SITE(26743)), TX(55)) || equal(get(i_24372, NM(83), SITE(26744)), TX(595))) && f2533(Value((num(get(i_24372, NM(103), SITE(26745))) - 20.0)), MISSING, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) && !truthy(get(element(RG_22193->v, get(({ const Value t42266 = world_22181; ({ const Value t42267[] = {get(i_24372, NM(103), SITE(26746))}; invoke(t42266, NM(455), SITE(26747), t42267, uint32_t(1)); }); }), NM(199), SITE(26748))), NM(64), SITE(26749))))) {
{
bool wide4_24432 = (US3_24374 && equal(get(i_24372, NM(83), SITE(26750)), TX(55))); const Value t42274 = listOf(({ double t42271 = (num(get(i_24372, NM(103), SITE(26751))) - 20.0); double t42272 = (equal(get(i_24372, NM(83), SITE(26752)), TX(55)) ? 2.9 : 1.5); Value t42273 = ({ const Value t42268[] = {({ const Value t42269[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2534(get(i_24372, NM(103), SITE(26753)), L5_22237, hot4_24373)}; call(G.mixc3_2579, undefined, t42269, uint32_t(3)); })}; call(G.css2_2578, undefined, t42268, uint32_t(1)); }); f2530(Value(t42271), z_24375, Value(t42272), Value((wide4_24432 ? 54.0 : 15.0)), Value(15.0), t42273, ({ const Value t42270[] = {G.WHITE10_2655, Value(0.7)}; call(G.css2_2578, undefined, t42270, uint32_t(2)); }), undefined, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24433 = element(t42274, 0.0); Value y_24434 = element(t42274, 1.0);
if (equal(get(i_24372, NM(83), SITE(26754)), TX(55))) {
(void)({ Value t42276 = add(y_24434, Value((wide4_24432 ? 3.8 : 4.6))); f2535((wide4_24432 ? TX(2050) : TX(304)), x_24433, t42276, ({ const Value t42275[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42275, uint32_t(2)); }), Value((wide4_24432 ? 10.5 : 13.0)), undefined, c2_22179); });
} else {
{
(void)({ Value t42279 = c2_22179->v; ({ const Value t42278 = ({ const Value t42277[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42277, uint32_t(2)); }); set(t42279, NM(289), t42278, SITE(26755)); t42278; }); });
(void)({ const double t42280 = 1.1; set(c2_22179->v, NM(290), Value(t42280), SITE(26756)); t42280; });
(void)({ const Value t42281 = c2_22179->v; invoke(t42281, NM(119), SITE(26757), nullptr, uint32_t(0)); });
(void)({ const Value t42282 = c2_22179->v; ({ const Value t42283[] = {Value((num(x_24433) - 5.0)), add(y_24434, Value(3.5))}; invoke(t42282, NM(326), SITE(26758), t42283, uint32_t(2)); }); });
(void)({ const Value t42284 = c2_22179->v; ({ const Value t42285[] = {Value((num(x_24433) - 1.5)), Value((num(y_24434) - 2.5))}; invoke(t42284, NM(276), SITE(26759), t42285, uint32_t(2)); }); });
(void)({ const Value t42286 = c2_22179->v; ({ const Value t42287[] = {add(x_24433, Value(1.0)), add(y_24434, Value(1.0))}; invoke(t42286, NM(276), SITE(26760), t42287, uint32_t(2)); }); });
(void)({ const Value t42288 = c2_22179->v; ({ const Value t42289[] = {add(x_24433, Value(2.8)), Value((num(y_24434) - 1.0))}; invoke(t42288, NM(276), SITE(26761), t42289, uint32_t(2)); }); });
(void)({ const Value t42290 = c2_22179->v; ({ const Value t42291[] = {add(x_24433, Value(5.4)), add(y_24434, Value(3.5))}; invoke(t42290, NM(276), SITE(26762), t42291, uint32_t(2)); }); });
(void)({ const Value t42292 = c2_22179->v; invoke(t42292, NM(291), SITE(26763), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42293 = 1.0; set(c2_22179->v, NM(30), Value(t42293), SITE(26764)); t42293; });
}
}
return undefined;
}
Value w2532(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22182 = c.fn->held_()[10]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2532(c[0], c[1], world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287)); }
// function 86882
Value w2713(const Call& c) { (void)c;   const Value T7_25311 = c.fn->held_()[0]; const Value x_25302 = c.fn->held_()[1]; const Value dir_25295 = c.fn->held_()[2]; const double lean6_25314 = num(c.fn->held_()[3]);  Value a2_25333 = c[0]; 
return ({ const Value t43867 = listed({get(T7_25311, NM(368), SITE(27741)), get(T7_25311, NM(369), SITE(27742))}); ({ const Value t43868[] = {Value(function(w2714, "", 1, {x_25302, dir_25295, a2_25333, Value(lean6_25314)}, 2))}; invoke(t43867, NM(16), SITE(27743), t43868, uint32_t(1)); }); });
}
// function 88157
Value w2751(const Call& c) { (void)c;   const Value R6_25499 = c.fn->held_()[0]; Box* u_25519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25496 = c.fn->held_()[2]; const Value K2_25493 = c.fn->held_()[3];  Value z_25520 = c[0]; Value n3_25521 = c[1]; 
Value X_25522 = ({ Value t44385 = ({ const Value t44380 = R6_25499; ({ const Value t44381[] = {z_25520}; invoke(t44380, NM(481), SITE(28140), t44381, uint32_t(1)); }); }); add(t44385, Value((({ Value t44384 = u_25519->v; (num(t44384) * num(({ const Value t44382 = R6_25499; ({ const Value t44383[] = {z_25520}; invoke(t44382, NM(4), SITE(28141), t44383, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44386 = c2_25496; const Value t44387 = element(t44386, (truthy(n3_25521) ? TX(257) : TX(258))); ({ const Value t44388[] = {({ const Value t44389 = K2_25493; ({ const Value t44390[] = {X_25522, z_25520}; invoke(t44389, NM(523), SITE(28142), t44390, uint32_t(2)); }); }), ({ const Value t44391 = K2_25493; ({ const Value t44392[] = {({ const Value t44393 = get(K2_25493, NM(104), SITE(28143)); ({ const Value t44394[] = {X_25522, z_25520}; invoke(t44393, NM(81), SITE(28144), t44394, uint32_t(2)); }); }), z_25520}; invoke(t44391, NM(524), SITE(28145), t44392, uint32_t(2)); }); })}; call(t44387, t44386, t44388, uint32_t(2)); }); });
return undefined;
}
// podium 92429
Value f2899(Value K2_26525, Value P15_26526, Value W9_26527, Value H7_26528, double s2_26529) { Globals& G = *now_; 
double k_26530 = Jmod(s2_26529, 5.0); Value wall6_26531 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26530);
(void)({ const Value t46291 = P15_26526; ({ const Value t46292[] = {Value(0.0), Value((-8.0)), W9_26527, add(H7_26528, Value(8.0)), wall6_26531}; invoke(t46291, NM(488), SITE(29335), t46292, uint32_t(5)); }); });
if ((k_26530 == 0.0)) {
{
{ double a3_26534 = 2.0;
for (; ({ double t46294 = a3_26534; (t46294 < (num(W9_26527) - 1.0)); }); (void)(a3_26534 = (a3_26534 + 4.6))) {
{
(void)({ const Value t46295 = P15_26526; ({ const Value t46296[] = {Value(a3_26534), Value(0.0), Value(1.3), Value((num(H7_26528) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46295, NM(488), SITE(29336), t46296, uint32_t(6)); }); });
(void)({ const Value t46297 = P15_26526; ({ const Value t46298[] = {Value((a3_26534 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26528) - 2.6)), Value(0.2)}; invoke(t46297, NM(492), SITE(29337), t46298, uint32_t(5)); }); });
}
} }
(void)({ const Value t46299 = P15_26526; ({ const Value t46300[] = {Value((-1.0)), Value((num(H7_26528) - 2.6)), add(W9_26527, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46299, NM(488), SITE(29338), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26526; ({ const Value t46302[] = {listed({listed({Value((num(W9_26527) * 0.3)), H7_26528}), listed({Value((num(W9_26527) * 0.5)), add(H7_26528, Value(4.6))}), listed({Value((num(W9_26527) * 0.7)), H7_26528})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46301, NM(487), SITE(29339), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = P15_26526; ({ const Value t46304[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26528}), listed({W9_26527, H7_26528}), listed({W9_26527, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46303, NM(493), SITE(29340), t46304, uint32_t(3)); }); });
}
} else {
if (((k_26530 == 1.0) || (k_26530 == 3.0))) {
(void)({ const Value t46305[] = {K2_26525, P15_26526, Value(function(w2900, "", 2, {W9_26527, H7_26528, Value(s2_26529)}, 2))}; call(G.alive_2632, undefined, t46305, uint32_t(3)); });
} else {
{
(void)({ const Value t46306 = P15_26526; ({ const Value t46307[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26527) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26528) * 0.5)), Value(s2_26529), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46306, NM(495), SITE(29341), t46307, uint32_t(10)); }); });
(void)({ const Value t46308 = P15_26526; ({ const Value t46309[] = {Value((-0.6)), Value((num(H7_26528) - 1.4)), add(W9_26527, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46308, NM(488), SITE(29342), t46309, uint32_t(5)); }); });
(void)({ const Value t46310[] = {K2_26525, P15_26526, listed({listed({listed({Value(0.0), H7_26528}), listed({W9_26527, H7_26528})}), listed({listed({Value(0.0), Value((num(H7_26528) - 1.6))}), listed({W9_26527, Value((num(H7_26528) - 1.6))})})}), ({ Value t46311 = G.NEON2_2846; element(t46311, element(G.COLS3_2881, Jmod(s2_26529, 6.0))); })}; call(G.lightLine_2937, undefined, t46310, uint32_t(4)); });
}
}
}
double a2_26532 = (num(W9_26527) * 0.68); double w_26533 = (num(W9_26527) * 0.3);
(void)({ const Value t46312 = P15_26526; ({ const Value t46313[] = {Value(a2_26532), Value(4.6), Value(w_26533), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46312, NM(488), SITE(29343), t46313, uint32_t(5)); }); });
for (Walk t46314(listed({Value(0.06), Value(0.94)})); t46314.next();) { Value u_26551 = t46314.now();
(void)({ const Value t46315 = P15_26526; ({ const Value t46316[] = {Value(((a2_26532 + (w_26533 * num(u_26551))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46315, NM(488), SITE(29344), t46316, uint32_t(6)); }); });
}
if (less(get(get(K2_26525, NM(207), SITE(29345)), NM(65), SITE(29346)), Value(0.02), 1)) {
(void)({ const Value t46317[] = {K2_26525, P15_26526, Value(function(w2901, "", 2, {Value(a2_26532), Value(w_26533)}, 2))}; call(G.alive_2632, undefined, t46317, uint32_t(3)); });
}
return undefined;
}
// function 100806
Value w3086(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0]; const double H7_27851 = num(c.fn->held_()[1]);  Value __27852 = c[0]; Value e_27853 = c[1]; 
return listed({listed({Value((num(w_27814) * (0.04 + (0.185 * num(e_27853))))), Value((H7_27851 + 0.3))}), listed({Value((num(w_27814) * (0.04 + (0.185 * num(e_27853))))), Value((H7_27851 + (truthy(Jmod(num(e_27853), 2.0)) ? 1.9 : 1.6)))})});
}
// function 101886
Value w3156(const Call& c) { (void)c;     Value q2_28405 = c[0]; 
return ({ const Value t50388 = get(q2_28405, NM(1691), SITE(31783)); truthy(t50388) ? t50388 : Value(0.0); });
}
// pick7 105757
double f3255(Value u_29386, Value i_29372) { 
return ({ double t52510 = (double(i32((num(u_29386) * 2.0)) | i32(0.0)) * 2.0); (t52510 + double(i32(num(i_29372)) & i32(1.0))); });
}
// coastline 109801
Value f3286(Value K2_29621, Value n3_29622, Value z_29623, Value i0_29624, Value N8_29625, Value x02_29626, Value dx_29627, Value SP_29628, Value Y_29629) { Globals& G = *now_; 
const Value t53079 = K2_29621; needObject(t53079); Value c2_29630 = get(t53079, NM(186), SITE(33199)); Value css12_29631 = get(t53079, NM(479), SITE(33200)); Value mixc18_29632 = get(t53079, NM(480), SITE(33201)); Value L5_29633 = get(t53079, NM(207), SITE(33202)); Value f3_29634 = get(t53079, NM(116), SITE(33203)); Value dz_29635 = get(t53079, NM(517), SITE(33204)); Value land3_29636 = get(t53079, NM(104), SITE(33205)); Value world_29637 = get(t53079, NM(515), SITE(33206)); Value PY_29638 = get(t53079, NM(524), SITE(33207)); double m3_29639 = (num(f3_29634) / num(add(z_29623, dz_29635))); double G23_29640 = (less(z_29623, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29641 = ({ const Value t53080 = K2_29621; ({ const Value t53081[] = {z_29623, ({ const Value t53082 = L5_29633; ({ const Value t53083[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t53082, NM(193), SITE(33208), t53083, uint32_t(1)); }); })}; invoke(t53080, NM(372), SITE(33209), t53081, uint32_t(2)); }); }); Value side8_29642 = ({ const Value t53084[] = {col_29641, get(L5_29633, NM(104), SITE(33210)), Value(0.28)}; call(mixc18_29632, undefined, t53084, uint32_t(3)); }); Value one11_29643 = Value(array()); Value two11_29644 = Value(array()); Value lit8_29645 = listed({Value(array()), Value(array()), Value(array())}); double a2_29646 = std::floor(((num(i0_29624) * num(dx_29627)) / G23_29640)); double b_29647 = std::ceil(((num(add(i0_29624, N8_29625)) * num(dx_29627)) / G23_29640));
{ Box* i_29649 = box(Value(a2_29646));
for (bool t53085 = false;; t53085 = true) { if (t53085) { i_29649 = box(i_29649->v); (i_29649->v = Value((num(i_29649->v) + 1.0)));
 } if (!less(i_29649->v, Value(b_29647), 2)) break;
{
double X_29651 = (num(i_29649->v) * G23_29640);
if ((((less(f3287(0.0, world_29637, n3_29622, i_29649), Value(0.72), 1) || (less(({ const Value t53086[] = {K2_29621, Value(X_29651), TX(618)}; call(G.share5_3469, undefined, t53086, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t53087[] = {K2_29621, TX(486)}; call(G.either_3468, undefined, t53087, uint32_t(2)); })))) || less(({ const Value t53088[] = {K2_29621, Value(X_29651), TX(2236)}; call(G.share5_3469, undefined, t53088, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t53089[] = {K2_29621, Value(X_29651), TX(2238)}; call(G.share5_3469, undefined, t53089, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29652 = ({ Value t53092 = get(element(get(land3_29636, NM(871), SITE(33211)), n3_29622), NM(140), SITE(33212)); element(t53092, ({ const Value t53090 = land3_29636; ({ const Value t53091[] = {n3_29622, f3_29634, Value(Jround((X_29651 / num(dx_29627))))}; invoke(t53090, NM(1502), SITE(33213), t53091, uint32_t(3)); }); })); });
if (less(h0_29652, Value(1.0), 0)) {
continue;
}
double much2_29653 = (0.3 + (0.9 * num(({ const Value t53093[] = {({ const Value t53094[] = {get(world_29637, NM(516), SITE(33214)), Value(1669.0), Value((X_29651 / 2600.0))}; call(G.noise_269, undefined, t53094, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t53093, uint32_t(3)); })))); double w_29654 = ((18.0 + (26.0 * num(f3287(1.0, world_29637, n3_29622, i_29649)))) * m3_29639); double h4_29655 = ((16.0 + ((95.0 * Jpow(num(f3287(2.0, world_29637, n3_29622, i_29649)), 1.6)) * much2_29653)) * m3_29639); Value x_29656 = ({ const Value t53095 = K2_29621; ({ const Value t53096[] = {Value(X_29651), z_29623}; invoke(t53095, NM(523), SITE(33215), t53096, uint32_t(2)); }); }); Value y_29657 = ({ const Value t53097[] = {h0_29652, z_29623}; call(PY_29638, undefined, t53097, uint32_t(2)); });
if ((h4_29655 < 2.0)) {
continue;
}
(void)({ const Value t53098 = (less(f3287(3.0, world_29637, n3_29622, i_29649), Value(0.5), 0) ? one11_29643 : two11_29644); ({ const Value t53099[] = {listed({x_29656, y_29657, Value(w_29654), Value(h4_29655)})}; invoke(t53098, NM(2), SITE(33216), t53099, uint32_t(1)); }); });
if (less(get(L5_29633, NM(65), SITE(33217)), Value(0.02), 1)) {
{ double e_29659 = 0.0;
for (; (e_29659 < Jmin(9.0, ((h4_29655 * w_29654) / 26.0))); (e_29659 = (e_29659 + 1.0))) {
{
Value g_29660 = ({ const Value t53101[] = {i_29649->v, Value(e_29659), n3_29622}; call(G.hash_268, undefined, t53101, uint32_t(3)); }); Value on14_29661 = (less(g_29660, Value(0.55), 0) ? ({ const Value t53102 = L5_29633; ({ const Value t53103[] = {g_29660, ({ const Value t53104[] = {i_29649->v, Value(e_29659), Value(5.0)}; call(G.hash_268, undefined, t53104, uint32_t(3)); })}; invoke(t53102, NM(154), SITE(33218), t53103, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29661, Value(0.06), 1)) {
(void)({ const Value t53105 = element(lit8_29645, Jmin(2.0, double(i32((num(on14_29661) * 3.0)) | i32(0.0)))); ({ const Value t53106[] = {({ Value t53108 = add(x_29656, Value(1.0)); add(t53108, Value(((w_29654 - 2.0) * num(({ const Value t53107[] = {i_29649->v, Value(e_29659), Value(7.0)}; call(G.hash_268, undefined, t53107, uint32_t(3)); }))))); }), Value(({ double t53110 = ((num(y_29657) - h4_29655) + 1.0); (t53110 + ((h4_29655 - 2.0) * num(({ const Value t53109[] = {i_29649->v, Value(e_29659), Value(8.0)}; call(G.hash_268, undefined, t53109, uint32_t(3)); })))); }))}; invoke(t53105, NM(2), SITE(33219), t53106, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29648 = ({ Arr* t53111 = array(2); spread(t53111, one11_29643); spread(t53111, two11_29644); Value{t53111}; });
if (!truthy(lengthOf(all6_29648, SITE(33220)))) {
return undefined;
}
for (Walk t53112(listed({listed({one11_29643, col_29641}), listed({two11_29644, ({ const Value t53114[] = {col_29641, get(L5_29633, NM(506), SITE(33221)), Value(0.2)}; call(mixc18_29632, undefined, t53114, uint32_t(3)); })})})); t53112.next();) { const Value t53113 = listOf(t53112.now()); Value l_29662 = element(t53113, 0.0); Value q2_29663 = element(t53113, 1.0);
{
(void)({ const Value t53115 = c2_29630; invoke(t53115, NM(119), SITE(33222), nullptr, uint32_t(0)); });
for (Walk t53116(l_29662); t53116.next();) { const Value t53117 = listOf(t53116.now()); Value x_29664 = element(t53117, 0.0); Value y_29665 = element(t53117, 1.0); Value w_29666 = element(t53117, 2.0); Value h4_29667 = element(t53117, 3.0);
(void)({ const Value t53118 = c2_29630; ({ const Value t53119[] = {x_29664, Value((num(y_29665) - num(h4_29667))), w_29666, add(h4_29667, Value(1.0))}; invoke(t53118, NM(120), SITE(33223), t53119, uint32_t(4)); }); });
}
(void)({ const Value t53121 = ({ const Value t53120[] = {q2_29663}; call(css12_29631, undefined, t53120, uint32_t(1)); }); set(c2_29630, NM(27), t53121, SITE(33224)); t53121; });
(void)({ const Value t53122 = c2_29630; invoke(t53122, NM(204), SITE(33225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53123 = c2_29630; invoke(t53123, NM(119), SITE(33226), nullptr, uint32_t(0)); });
for (Walk t53124(all6_29648); t53124.next();) { const Value t53125 = listOf(t53124.now()); Value x_29668 = element(t53125, 0.0); Value y_29669 = element(t53125, 1.0); Value w_29670 = element(t53125, 2.0); Value h4_29671 = element(t53125, 3.0);
(void)({ const Value t53126 = c2_29630; ({ const Value t53127[] = {add(x_29668, Value((num(w_29670) * 0.72))), Value((num(y_29669) - num(h4_29671))), Value((num(w_29670) * 0.28)), h4_29671}; invoke(t53126, NM(120), SITE(33227), t53127, uint32_t(4)); }); });
}
(void)({ const Value t53129 = ({ const Value t53128[] = {side8_29642, Value(0.8)}; call(css12_29631, undefined, t53128, uint32_t(2)); }); set(c2_29630, NM(27), t53129, SITE(33228)); t53129; });
(void)({ const Value t53130 = c2_29630; invoke(t53130, NM(204), SITE(33229), nullptr, uint32_t(0)); });
if (less(z_29623, Value(5000.0), 0)) {
{
(void)({ const Value t53131 = c2_29630; invoke(t53131, NM(119), SITE(33230), nullptr, uint32_t(0)); });
for (Walk t53132(all6_29648); t53132.next();) { const Value t53133 = listOf(t53132.now()); Value x_29672 = element(t53133, 0.0); Value y_29673 = element(t53133, 1.0); Value w_29674 = element(t53133, 2.0); Value h4_29675 = element(t53133, 3.0);
{
(void)({ const Value t53134 = c2_29630; ({ const Value t53135[] = {x_29672, y_29673}; invoke(t53134, NM(326), SITE(33231), t53135, uint32_t(2)); }); });
(void)({ const Value t53136 = c2_29630; ({ const Value t53137[] = {x_29672, Value((num(y_29673) - num(h4_29675)))}; invoke(t53136, NM(276), SITE(33232), t53137, uint32_t(2)); }); });
(void)({ const Value t53138 = c2_29630; ({ const Value t53139[] = {add(x_29672, w_29674), Value((num(y_29673) - num(h4_29675)))}; invoke(t53138, NM(276), SITE(33233), t53139, uint32_t(2)); }); });
(void)({ const Value t53140 = c2_29630; ({ const Value t53141[] = {add(x_29672, w_29674), y_29673}; invoke(t53140, NM(276), SITE(33234), t53141, uint32_t(2)); }); });
}
}
(void)({ const double t53142 = 0.7; set(c2_29630, NM(290), Value(t53142), SITE(33235)); t53142; });
(void)({ const Value t53147 = ({ const Value t53143[] = {({ const Value t53144[] = {get(K2_29621, NM(49), SITE(33236)), get(L5_29633, NM(506), SITE(33237)), Value((0.3 + (0.7 * num(({ const Value t53145 = K2_29621; ({ const Value t53146[] = {z_29623}; invoke(t53145, NM(519), SITE(33238), t53146, uint32_t(1)); }); })))))}; call(mixc18_29632, undefined, t53144, uint32_t(3)); }), Value(0.55)}; call(css12_29631, undefined, t53143, uint32_t(2)); }); set(c2_29630, NM(289), t53147, SITE(33239)); t53147; });
(void)({ const Value t53148 = c2_29630; invoke(t53148, NM(291), SITE(33240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53149 = lit8_29645; ({ const Value t53150[] = {Value(function(w3288, "", 2, {c2_29630, css12_29631, mixc18_29632}, 2))}; invoke(t53149, NM(21), SITE(33241), t53150, uint32_t(1)); }); });
return undefined;
}
// function 111691
Value w3330(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]);  Value __30070 = c[0]; Value e_30071 = c[1]; 
return listed({listed({Value((a2_30034 + ((num(e_30071) * w_30035) / 4.0))), Value(0.5)}), listed({Value((a2_30034 + ((num(e_30071) * w_30035) / 4.0))), Value(3.1)})});
}
// function 118635
Value w3600(const Call& c) { (void)c;   const Value q2_32047 = c.fn->held_()[0];  Value v_32058 = c[0]; Value i2_32059 = c[1]; 
return Value((num(add(v_32058, element(q2_32047, i2_32059))) / 2.0));
}
// r4 118715
Value f3607(double n3_32113, Value Q6_32102, Box* i_32107) { Globals& G = *now_; 
return ({ const Value t58868[] = {get(Q6_32102, NM(516), SITE(36710)), Value((7800.0 + n3_32113)), i_32107->v}; call(G.hash_268, undefined, t58868, uint32_t(3)); });
}
// add11 118737
Value f3616(Value Q6_32133, Value X0_32128, Value X1_32129, Value world_32130, Value out10_32127, Value K2_32126) { Globals& G = *now_; 
{ Box* X_32134 = box(Value((std::ceil(((Jmax(num(X0_32128), num(({ const Value t58898 = Q6_32133; ({ const Value t58899[] = {Value(37.0)}; invoke(t58898, NM(60), SITE(36742), t58899, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58897 = false;; t58897 = true) { if (t58897) { X_32134 = box(X_32134->v); (void)(X_32134->v = add(X_32134->v, Value(32.0)));
 } if (!({ Value t58902 = X_32134->v; less(t58902, Value((Jmin(num(X1_32129), num(({ const Value t58900 = Q6_32133; ({ const Value t58901[] = {Value(37.0)}; invoke(t58900, NM(129), SITE(36743), t58901, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58905 = X_32134->v; less(t58905, add(({ const Value t58903 = Q6_32133; ({ const Value t58904[] = {Value(37.0)}; invoke(t58903, NM(60), SITE(36744), t58904, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58908 = X_32134->v; less(t58908, Value((num(({ const Value t58906 = Q6_32133; ({ const Value t58907[] = {Value(37.0)}; invoke(t58906, NM(129), SITE(36745), t58907, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58909[] = {world_32130, X_32134->v}; call(G.lockAt_3613, undefined, t58909, uint32_t(2)); })))) {
(void)({ const Value t58910 = out10_32127; ({ const Value t58911[] = {listed({Value(37.3), Value(function(w3617, "", 0, {K2_32126, Value(reinterpret_cast<uint64_t>(X_32134), 0), Q6_32133}, 2))})}; invoke(t58910, NM(2), SITE(36746), t58911, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 119923
Value w3696(const Call& c) { (void)c;     Value v_32782 = c[0]; 
return Value((num(v_32782) * 0.8));
}
// function 120714
Value w3704(const Call& c) { (void)c;   const Value a2_32820 = c.fn->held_()[0]; const Value b_32821 = c.fn->held_()[1]; const double H7_32825 = num(c.fn->held_()[2]);  Value u_32828 = c[0]; 
return listed({listed({add(a2_32820, Value(((num(b_32821) - num(a2_32820)) * num(u_32828)))), Value(0.3)}), listed({add(a2_32820, Value(((num(b_32821) - num(a2_32820)) * num(u_32828)))), Value((H7_32825 - 0.12))})});
}
// put7 122945
Value f3804(double dx__33610, double dy_33611, Value c2_33508, Value l_33590, Value S44_33591, Value K2_33499, Value z_33501) { 
(void)({ const Value t61958 = c2_33508; invoke(t61958, NM(119), SITE(38572), nullptr, uint32_t(0)); });
{ double e_33612 = 0.0;
for (; ({ double t61960 = e_33612; less(Value(t61960), lengthOf(l_33590, SITE(38573)), 0); }); (void)(e_33612 = (e_33612 + 6.0))) {
{
Value sh4_33613 = element(S44_33591, double(i32(({ Value t61961 = element(l_33590, (e_33612 + 3.0)); (num(t61961) * num(lengthOf(S44_33591, SITE(38574)))); })) | i32(0.0))); Value T6_33614 = element(l_33590, (e_33612 + 2.0));
(void)({ const Value t61962 = K2_33499; ({ const Value t61963[] = {c2_33508, (less(z_33501, Value(200.0), 1) ? ({ const Value t61965 = sh4_33613; Value t61964 = get(t61965, NM(92), SITE(38575)); if (!truthy(t61964)) { t61964 = f35(sh4_33613, Value(true)); set(t61965, NM(92), t61964, SITE(38576)); } t61964; }) : ({ const Value t61967 = sh4_33613; Value t61966 = get(t61967, NM(424), SITE(38577)); if (!truthy(t61966)) { t61966 = f35(sh4_33613, undefined); set(t61967, NM(424), t61966, SITE(38578)); } t61966; })), ({ Value t61968 = element(l_33590, e_33612); add(t61968, Value((dx__33610 * num(T6_33614)))); }), ({ Value t61969 = element(l_33590, (e_33612 + 1.0)); add(t61969, Value((dy_33611 * num(T6_33614)))); }), T6_33614}; invoke(t61962, NM(487), SITE(38579), t61963, uint32_t(5)); }); });
}
} }
(void)({ const Value t61970 = c2_33508; invoke(t61970, NM(204), SITE(38580), nullptr, uint32_t(0)); });
return undefined;
}
// planned 123156
Value f3814(Value K2_33682, Value key7_33683) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3987, NM(1204), SITE(38654)), K2_33682)) {
{
(void)(G.PLAN_3987 = Value(object()));
Value near14_33684 = f3815(K2_33682, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1994), null, undefined);
(void)(G.PLAN_3987 = made(SHAPE(609), {K2_33682, get(near14_33684, NM(143), SITE(38655)), get(({ Value t62061 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t62062 = get(near14_33684, NM(1577), SITE(38656)); f3815(K2_33682, t62061, TX(2393), t62062, element(get(near14_33684, NM(143), SITE(38657)), 900.0)); }), NM(143), SITE(38658))}));
}
}
return element(G.PLAN_3987, key7_33683);
}
// function 124025
Value w3908(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34359 = c.fn->held_()[0]; const Value P15_34360 = c.fn->held_()[1]; const Value G23_34363 = c.fn->held_()[2]; const double n3_34366 = num(c.fn->held_()[3]); const Value X_34364 = c.fn->held_()[4]; const Value r4_34361 = c.fn->held_()[5];   
return ({ const Value t63868[] = {K2_34359, P15_34360, Value(0.0), Value((num(G23_34363) * 0.44)), Value(n3_34366), X_34364, Value((4.0 + double(i32((num(({ const Value t63869[] = {Value(3.0)}; call(r4_34361, undefined, t63869, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63868, uint32_t(7)); });
}
// skip 124178
Value w3929(const Call& c) { (void)c;     Value X_34508 = c[0]; Value q2_34509 = c[1]; 
return Value((std::fabs((num(X_34508) - num(get(q2_34509, NM(58), SITE(39682))))) < 40.0));
}
// function 124401
Value w3950(const Call& c) { (void)c;   const double a2_34603 = num(c.fn->held_()[0]); const double w_34604 = num(c.fn->held_()[1]);  Value __34625 = c[0]; Value e_34626 = c[1]; 
return listed({listed({Value(((a2_34603 + 0.5) + ((num(e_34626) * w_34604) * 0.055))), Value(0.0)}), listed({Value(((a2_34603 + 0.62) + ((num(e_34626) * w_34604) * 0.055))), Value(1.0)})});
}
// pagodas 124809
Value f3976(Value K2_34836, Value i_34837, Value T6_34838) { Globals& G = *now_; 
Value P15_34839 = ({ const Value t65148[] = {K2_34836, T6_34838}; call(G.at10_4036, undefined, t65148, uint32_t(2)); }); Value s2_34840 = get(i_34837, NM(516), SITE(40130)); double n3_34841 = (truthy(Jmod(num(s2_34840), 3.0)) ? 5.0 : 3.0); double H7_34842 = ((n3_34841 == 5.0) ? (34.0 + (14.0 * num(({ const Value t65149 = T6_34838; ({ const Value t65150[] = {Value(1.0)}; invoke(t65149, NM(61), SITE(40131), t65150, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t65151[] = {K2_34836, P15_34839, listed({listed({Value((-14.0)), Value(10.0), TX(2479)}), listed({Value(15.0), Value(12.0), TX(1823)}), listed({Value((-20.0)), Value(14.0), TX(2447)}), listed({Value(21.0), Value(9.0), TX(2441)})}), s2_34840}; call(G.trees_4041, undefined, t65151, uint32_t(4)); });
(void)f3940(K2_34836, P15_34839, 0.0, H7_34842, n3_34841, made(SHAPE(640), {Value(less(({ const Value t65152 = T6_34838; ({ const Value t65153[] = {Value(2.0)}; invoke(t65152, NM(61), SITE(40132), t65153, uint32_t(1)); }); }), Value(0.5), 0)), s2_34840}));
if ((less(({ const Value t65154[] = {K2_34836}; call(G.eve3_3928, undefined, t65154, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t65155 = T6_34838; ({ const Value t65156[] = {Value(3.0)}; invoke(t65155, NM(61), SITE(40133), t65156, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t65157[] = {K2_34836, P15_34839, Value(((-H7_34842) * 0.16)), Value(0.0), Value((H7_34842 * 0.32)), Value((H7_34842 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3933, undefined, t65157, uint32_t(8)); });
}
}
return undefined;
}
Value w3976(const Call& c) { (void)c;  return Value(f3976(c[0], c[1], c[2])); }
// nakamise 124835
Value f3979(Value K2_34859, Value i_34860, Value T6_34861) { Globals& G = *now_; 
Value P15_34862 = ({ const Value t65189[] = {K2_34859, T6_34861}; call(G.at10_4036, undefined, t65189, uint32_t(2)); }); Value f3_34863 = ({ const Value t65190[] = {K2_34859}; call(G.near6_3195, undefined, t65190, uint32_t(1)); }); const Value t65191 = K2_34859; needObject(t65191); Value L5_34864 = get(t65191, NM(207), SITE(40146)); Value s2_34865 = get(i_34860, NM(516), SITE(40147)); double n3_34866 = 6.0; double w_34867 = 3.6; Value GOODS4_34868 = listed({listed({TX(2503), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2504), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2505), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2506), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2507), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2508), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2509), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2510), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34869 = ({ const Value t65192[] = {K2_34859}; call(G.hourOf_3917, undefined, t65192, uint32_t(1)); }); bool open11_34870 = (less(t_34869, Value(9.0), 1) && less(t_34869, Value(19.5), 0));
{ double e_34871 = 0.0;
for (; (e_34871 < n3_34866); (e_34871 = (e_34871 + 1.0))) {
{
double a2_34872 = ((e_34871 - (n3_34866 / 2.0)) * w_34867); const Value t65195 = listOf(element(GOODS4_34868, ({ const Value t65194[] = {add(s2_34865, Value(e_34871)), Value(8.0)}; call(G.mod2_3982, undefined, t65194, uint32_t(2)); }))); Value name_34873 = element(t65195, 0.0); Value q2_34874 = element(t65195, 1.0);
(void)({ const Value t65196 = P15_34862; ({ const Value t65197[] = {Value(a2_34872), Value(0.0), Value(w_34867), Value(4.4), ({ const Value t65198[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34863, undefined, t65198, uint32_t(1)); })}; invoke(t65196, NM(488), SITE(40148), t65197, uint32_t(5)); }); });
if (open11_34870) {
{
(void)({ const Value t65199 = P15_34862; ({ const Value t65200[] = {Value((a2_34872 + 0.25)), Value(0.0), Value((w_34867 - 0.5)), Value(2.6), ({ const Value t65201 = K2_34859; ({ const Value t65202[] = {({ const Value t65203 = K2_34859; ({ const Value t65204[] = {({ const Value t65205 = L5_34864; ({ const Value t65206[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65205, NM(193), SITE(40149), t65206, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65207[] = {K2_34859}; call(G.eve3_3928, undefined, t65207, uint32_t(1)); })))))}; invoke(t65203, NM(480), SITE(40150), t65204, uint32_t(3)); }); })}; invoke(t65201, NM(479), SITE(40151), t65202, uint32_t(1)); }); })}; invoke(t65199, NM(488), SITE(40152), t65200, uint32_t(5)); }); });
{ double k_34875 = 0.0;
for (; (k_34875 < 10.0); (k_34875 = (k_34875 + 1.0))) {
(void)({ const Value t65209 = P15_34862; ({ const Value t65210[] = {Value(((a2_34872 + 0.35) + (Jmod(k_34875, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34875 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65211[] = {({ const Value t65212 = K2_34859; ({ const Value t65213[] = {q2_34874, ({ Value t65216 = G.BAND_3915; element(t65216, ({ const Value t65214[] = {Value(({ double t65215 = k_34875; (t65215 + e_34871); })), Value(8.0)}; call(G.mod2_3982, undefined, t65214, uint32_t(2)); })); }), Value(0.35)}; invoke(t65212, NM(480), SITE(40153), t65213, uint32_t(3)); }); })}; call(f3_34863, undefined, t65211, uint32_t(1)); }), Value(false)}; invoke(t65209, NM(488), SITE(40154), t65210, uint32_t(6)); }); });
} }
(void)({ const Value t65217 = P15_34862; ({ const Value t65218[] = {Value((a2_34872 + 0.2)), Value(0.1), Value((w_34867 - 0.4)), Value(0.5), ({ const Value t65219[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34863, undefined, t65219, uint32_t(1)); })}; invoke(t65217, NM(488), SITE(40155), t65218, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65220 = P15_34862; ({ const Value t65221[] = {Value((a2_34872 + 0.2)), Value(0.0), Value((w_34867 - 0.4)), Value(2.7), ({ const Value t65222[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34863, undefined, t65222, uint32_t(1)); })}; invoke(t65220, NM(488), SITE(40156), t65221, uint32_t(5)); }); });
(void)({ const Value t65223 = P15_34862; ({ const Value t65224[] = {({ const Value t65225 = global(NM(122), SITE(40157)); ({ const Value t65226[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3980, "", 2, {Value(a2_34872), Value(w_34867)}, 2))}; invoke(t65225, NM(123), SITE(40158), t65226, uint32_t(2)); }); }), ({ const Value t65227[] = {K2_34859, Value(0.2)}; call(G.shade9_3936, undefined, t65227, uint32_t(2)); }), Value(0.8)}; invoke(t65223, NM(210), SITE(40159), t65224, uint32_t(3)); }); });
}
}
(void)({ const Value t65228[] = {K2_34859, P15_34862, Value((a2_34872 + 0.2)), Value(2.8), Value((w_34867 - 0.4)), Value(0.8), name_34873, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value((open11_34870 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3934, undefined, t65228, uint32_t(9)); });
(void)({ const Value t65229 = P15_34862; ({ const Value t65230[] = {listed({listed({Value((a2_34872 - 0.1)), Value(4.3)}), listed({Value((a2_34872 + 0.2)), Value(5.1)}), listed({Value(((a2_34872 + w_34867) - 0.2)), Value(5.1)}), listed({Value(((a2_34872 + w_34867) + 0.1)), Value(4.3)})}), ({ const Value t65231[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34863, undefined, t65231, uint32_t(1)); })}; invoke(t65229, NM(487), SITE(40160), t65230, uint32_t(2)); }); });
(void)({ const Value t65232[] = {K2_34859, P15_34862, Value((a2_34872 + (w_34867 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3941, undefined, t65232, uint32_t(7)); });
}
} }
if (open11_34870) {
{ double e_34878 = 0.0;
for (; (e_34878 < 5.0); (e_34878 = (e_34878 + 1.0))) {
(void)({ const Value t65234[] = {K2_34859, get(i_34860, NM(103), SITE(40161)), Value((num(get(i_34860, NM(522), SITE(40162))) - 0.7)), Value(({ double t65235 = (num(s2_34865) * 11.0); (t65235 + e_34878); })), Value(26.0), Value((0.6 + (0.1 * e_34878))), (truthy(Jmod(e_34878, 2.0)) ? Value(object()) : made(SHAPE(249), {({ Value t65236 = listed({TX(2511), TX(2512), TX(2513)}); element(t65236, Jmod(e_34878, 3.0)); }), ({ Value t65237 = listed({TX(2511), TX(2512), TX(2513)}); element(t65237, Jmod(e_34878, 3.0)); })}))}; call(G.goes_4040, undefined, t65234, uint32_t(7)); });
} }
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// walls 129326
Value f4043(Value c2_35455, double W9_35456, double H7_35457, double k_35458, double k2_35459, Value m3_35460, double ox_35461, double oy_35462) { 
Value d_35463 = get(({ const Value t66799 = c2_35455; ({ const Value t66800[] = {Value(0.0), Value(0.0), Value(W9_35456), Value(H7_35457)}; invoke(t66799, NM(242), SITE(41012), t66800, uint32_t(4)); }); }), NM(235), SITE(41013)); double step5_35464 = Jmax(1.0, Jround(((k_35458 * num(m3_35460)) * 0.5))); double foot8_35465 = std::floor(Jmin((H7_35457 - 1.0), Jround((oy_35462 * k2_35459)))); Value top3_35466 = Value(array()); Value out10_35467 = Value(array());
{ double x_35473 = 0.0;
for (; (x_35473 < W9_35456); (void)(x_35473 = (x_35473 + step5_35464))) {
{
double y_35474 = 0.0;
while (((y_35474 < foot8_35465) && less(element(d_35463, ((({ double t66802 = (y_35474 * W9_35456); (t66802 + x_35473); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35474 = (y_35474 + 1.0));
}
double full_35475 = 0.0;
{ double e_35477 = y_35474;
for (; (e_35477 < foot8_35465); (void)(e_35477 = (e_35477 + 4.0))) {
if (less(element(d_35463, ((({ double t66804 = (e_35477 * W9_35456); (t66804 + x_35473); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35475 = (full_35475 + 1.0));
}
} }
bool solid3_35476 = ({ double t66805 = (full_35475 * 4.0); (t66805 > ((foot8_35465 - y_35474) * 0.8)); });
(void)({ const Value t66806 = top3_35466; ({ const Value t66807[] = {Value((solid3_35476 ? (((foot8_35465 - y_35474) / k2_35459) / num(m3_35460)) : 0.0))}; invoke(t66806, NM(2), SITE(41014), t66807, uint32_t(1)); }); });
}
} }
Value raw_35468 = ({ const Value t66808 = top3_35466; invoke(t66808, NM(74), SITE(41015), nullptr, uint32_t(0)); }); double n3_35469 = Jmax(2.0, Jround((((2.6 * k_35458) * num(m3_35460)) / step5_35464))); Value low9_35470 = ({ const Value t66809 = top3_35466; ({ const Value t66810[] = {Value(function(w4044, "", 2, {Value(n3_35469), top3_35466}, 2))}; invoke(t66809, NM(16), SITE(41016), t66810, uint32_t(1)); }); });
{ double i_35482 = 0.0;
for (; ({ double t66812 = i_35482; less(Value(t66812), lengthOf(top3_35466, SITE(41017)), 0); }); (i_35482 = (i_35482 + 1.0))) {
{
double v_35483 = 0.0;
{ double e_35484 = Jmax(0.0, ((i_35482 - n3_35469) + 1.0));
for (; ({ double t66814 = e_35484; (t66814 <= i_35482); }); (e_35484 = (e_35484 + 1.0))) {
(void)(v_35483 = ({ double t66815 = v_35483; Jmax(t66815, num(element(low9_35470, e_35484))); }));
} }
(void)({ double t66817 = i_35482; ({ const double t66816 = v_35483; put(top3_35466, Value(t66817), Value(t66816)); t66816; }); });
}
} }
Value thin4_35471 = Value(array());
{ double i_35485 = 0.0;
for (; ({ double t66819 = i_35485; less(Value(t66819), lengthOf(raw_35468, SITE(41018)), 0); }); (i_35485 = (i_35485 + 1.0))) {
if ((less(element(raw_35468, i_35485), Value(3.5), 1) && less(element(top3_35466, i_35485), Value(2.0), 0))) {
{
double e_35486 = i_35485;
while (((({ double t66820 = (e_35486 + 1.0); less(Value(t66820), lengthOf(raw_35468, SITE(41019)), 0); }) && less(element(raw_35468, (e_35486 + 1.0)), Value(3.5), 1)) && less(element(top3_35466, (e_35486 + 1.0)), Value(2.0), 0))) {
(e_35486 = (e_35486 + 1.0));
}
(void)({ const Value t66821 = thin4_35471; ({ const Value t66822[] = {listed({Value(((((((({ double t66823 = i_35485; (t66823 + e_35486); }) + 1.0) / 2.0) * step5_35464) / k_35458) - ox_35461) / num(m3_35460))), ({ const Value t66824 = global(NM(14), SITE(41020)); ({ Arr* t66825 = array(1); spread(t66825, ({ const Value t66826 = raw_35468; ({ const Value t66827[] = {Value(i_35485), Value((e_35486 + 1.0))}; invoke(t66826, NM(74), SITE(41021), t66827, uint32_t(2)); }); })); const Value t66825r = invoke(t66824, NM(130), SITE(41022), t66825->a, uint32_t(t66825->n)); keep(t66825); t66825r; }); })})}; invoke(t66821, NM(2), SITE(41023), t66822, uint32_t(1)); }); });
(void)(i_35485 = e_35486);
}
}
} }
(void)({ const Value t66829 = made(SHAPE(650), {Value(((-ox_35461) / num(m3_35460))), Value(((step5_35464 / k_35458) / num(m3_35460))), ({ const Value t66828 = top3_35466; invoke(t66828, NM(74), SITE(41024), nullptr, uint32_t(0)); }), thin4_35471}); set(out10_35467, NM(663), t66829, SITE(41025)); t66829; });

{ double i_35501 = 1.0;
for (; ({ double t66831 = i_35501; less(Value(t66831), lengthOf(top3_35466, SITE(41026)), 0); }); (i_35501 = (i_35501 + 1.0))) {
for (Walk t66832(listed({Value(1.0), Value((-1.0))})); t66832.next();) { Value s2_35502 = t66832.now();
{
Value a2_35503 = (less(s2_35502, Value(0.0), 1) ? element(top3_35466, (i_35501 - 1.0)) : element(top3_35466, i_35501)); Value b_35504 = (less(s2_35502, Value(0.0), 1) ? element(top3_35466, i_35501) : element(top3_35466, (i_35501 - 1.0)));
if ((((num(b_35504) - num(a2_35503)) < 1.6) || less(b_35504, Value(2.5), 0))) {
continue;
}
double x_35505 = Jmin((W9_35456 - 1.0), Jmax(0.0, ((less(s2_35502, Value(0.0), 1) ? (i_35501 + 1.0) : (i_35501 - 2.0)) * step5_35464)));
Value up6_35506 = f4045(x_35505, s2_35502, 3.4, (num(b_35504) * 0.85), k_35458, m3_35460, k2_35459, foot8_35465, W9_35456, d_35463);
if (truthy(f4046(up6_35506))) {
continue;
}
Value l0_35508 = f4045(x_35505, s2_35502, 0.7, 2.5, k_35458, m3_35460, k2_35459, foot8_35465, W9_35456, d_35463); Value low10_35510 = (truthy(({ const bool t66841 = !truthy(up6_35506); t66841 ? Value(t66841) : ({ const Value t66840 = ({ const Value t66834 = l0_35508; !truthy(t66834) ? t66834 : Value(({ Value t66833 = f4047(l0_35508); less(t66833, add(f4047(up6_35506), Value(20.0)), 1); })); }); !truthy(t66840) ? t66840 : Value((({ Value t66839 = ({ const Value t66835 = global(NM(14), SITE(41027)); ({ Arr* t66836 = array(1); spread(t66836, l0_35508); const Value t66836r = invoke(t66835, NM(130), SITE(41028), t66836->a, uint32_t(t66836->n)); keep(t66836); t66836r; }); }); (num(t66839) - num(({ const Value t66837 = global(NM(14), SITE(41029)); ({ Arr* t66838 = array(1); spread(t66838, l0_35508); const Value t66838r = invoke(t66837, NM(134), SITE(41030), t66838->a, uint32_t(t66838->n)); keep(t66838); t66838r; }); }))); }) < 90.0)); }); })) ? l0_35508 : up6_35506);
if (truthy(low10_35510)) {
(void)({ const Value t66842 = out10_35467; ({ const Value t66843[] = {listed({Value(((((i_35501 * step5_35464) / k_35458) - ox_35461) / num(m3_35460))), b_35504, ({ const Value t66844 = up6_35506; truthy(t66844) ? t66844 : low10_35510; }), s2_35502, low10_35510})}; invoke(t66842, NM(2), SITE(41031), t66843, uint32_t(1)); }); });
}
}
}
} }
return out10_35467;
}
// P15 129857
Value f4118(Value t_36050, double h4_36051, Value out10_35999) { 
return listed({get(t_36050, NM(7), SITE(41451)), Value((h4_36051 - num(get(out10_35999, NM(8), SITE(41452))))), get(t_36050, NM(522), SITE(41453))});
}
// lookOf6 130262
Value f4207(Value sc_36422, Value cut3_36423) { Globals& G = *now_; 
Value id_36424 = get(get(get(sc_36422, NM(4), SITE(42161)), NM(104), SITE(42162)), NM(80), SITE(42163));
if (truthy(({ const Value t68343 = ({ const bool t68341 = equal(id_36424, TX(531)); !t68341 ? Value(t68341) : get(cut3_36423, NM(1400), SITE(42164)); }); !truthy(t68343) ? t68343 : Value(!truthy(({ Value t68342 = get(G.TYPE_4242, NM(1433), SITE(42165)); element(t68342, get(cut3_36423, NM(83), SITE(42166))); }))); }))) {
return get(G.LOOKS4_4241, NM(1804), SITE(42167));
}
if (({ Value t68345 = ({ const Value t68344[] = {id_36424, get(cut3_36423, NM(83), SITE(42168))}; call(G.soilOf2_2542, undefined, t68344, uint32_t(2)); }); !equal(t68345, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4241, NM(86), SITE(42169));
}
return ({ const Value t68351 = ({ Value t68350 = G.LOOKS4_4241; element(t68350, ({ const Value t68349 = ({ Value t68347; t68347 = ({ const Value t68348 = element(G.TYPE_4242, id_36424); if (t68348.none()) goto L68346; element(t68348, get(cut3_36423, NM(83), SITE(42170))); }); L68346: t68347; }); truthy(t68349) ? t68349 : (equal(id_36424, TX(531)) ? TX(586) : element(G.BASE_4243, id_36424)); })); }); truthy(t68351) ? t68351 : get(G.LOOKS4_4241, NM(574), SITE(42171)); });
}
// function 130406
Value w4227(const Call& c) { (void)c;   const Value L5_36587 = c.fn->held_()[0]; const Value w_36604 = c.fn->held_()[1];  Value v_36628 = c[0]; Value n3_36629 = c[1]; 
return ({ const Value t68642 = L5_36587; ({ const Value t68643[] = {element(v_36628, 0.0), element(v_36628, 1.0), Value(0.0), element(element(w_36604, n3_36629), 0.0), element(element(w_36604, n3_36629), 1.0)}; invoke(t68642, NM(691), SITE(42345), t68643, uint32_t(5)); }); });
}
// golden2 130847
Value f4300(Value sc_37267, Value out10_37268, Value p_37269, Value side8_37270, Value o_37271, Value X_37272, Value h4_37273, Value high4_37274, Value r4_37275, Value much2_37276, double apples_37277) { Globals& G = *now_; if (missing(apples_37277)) apples_37277 = 0.0; 
Value H7_37278 = get(out10_37268, NM(1807), SITE(43027));
if (!truthy(H7_37278)) {
return undefined;
}
{ double e_37279 = 0.0;
for (; ({ double t69711 = e_37279; (t69711 < (13.0 * num(much2_37276))); }); (e_37279 = (e_37279 + 1.0))) {
{
Value v_37280 = ({ const Value t69712[] = {p_37269, Value((num(side8_37270) * ({ double t69714 = (num(o_37271) - (truthy(apples_37277) ? 0.25 : 0.7)); (t69714 - (0.4 * num(({ const Value t69713[] = {Value((3.0 * e_37279))}; call(r4_37275, undefined, t69713, uint32_t(1)); })))); })))}; call(G.lay3_4171, undefined, t69712, uint32_t(2)); }); Value t_37281 = ({ const Value t69715[] = {Value(((3.0 * e_37279) + 2.0))}; call(r4_37275, undefined, t69715, uint32_t(1)); }); double a2_37282 = ({ double t69717 = (2.0 - (1.1 * num(t_37281))); (t69717 * (num(({ const Value t69716[] = {Value(((3.0 * e_37279) + 1.0))}; call(r4_37275, undefined, t69716, uint32_t(1)); })) - 0.5)); }); double y_37283 = ({ double t69718 = (num(h4_37273) - num(get(out10_37268, NM(8), SITE(43028)))); (t69718 + (truthy(apples_37277) ? (1.15 + (1.5 * num(t_37281))) : (0.6 + (((num(high4_37274) * 0.56) - 0.6) * num(t_37281))))); });

double k_37286 = (truthy(apples_37277) ? 0.62 : 1.0);
(void)f4302((truthy(apples_37277) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37286), (0.035 * k_37286), (0.08 * k_37286), H7_37278, a2_37282, p_37269, v_37280, y_37283);
(void)f4302((truthy(apples_37277) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37286), (0.14 * k_37286), (0.08 * k_37286), (0.04 * k_37286), H7_37278, a2_37282, p_37269, v_37280, y_37283);
}
} }
return undefined;
}
// each4 134849
Value f4454(double d_38562, double e_38563, Value fn_38564, Value a2_38545, Value b_38546) { 
{ Box* i_38565 = box(Value((std::floor((num(a2_38545) / d_38562)) - 1.0)));
for (bool t71855 = false;; t71855 = true) { if (t71855) { i_38565 = box(i_38565->v); (i_38565->v = Value((num(i_38565->v) + 1.0)));
 } if (!less(Value((num(i_38565->v) * d_38562)), b_38546, 0)) break;
(void)({ const Value t71856[] = {i_38565->v, Value((num(i_38565->v) * d_38562)), Value(function(w4455, "", 0, {Value(reinterpret_cast<uint64_t>(i_38565), 0), Value(e_38563)}, 2))}; call(fn_38564, undefined, t71856, uint32_t(3)); });
} }
return undefined;
}
// flat12 135172
Value f4512(Value p_38894, Value f3_38895, double S03_38830, Value S110_38831, double step5_38835, Value P15_38828, Value at19_38829, Value V5_38834) { Globals& G = *now_; 
Value a2_38896 = Value(1000000000000.0); Value b_38897 = Value((-1000000000000.0));
for (Walk t72295(p_38894); t72295.next();) { Value q2_38901 = t72295.now();
{
(void)(a2_38896 = ({ const Value t72296[] = {a2_38896, element(q2_38901, 0.0)}; call(G.min10_4418, undefined, t72296, uint32_t(2)); }));
(void)(b_38897 = ({ const Value t72297[] = {b_38897, element(q2_38901, 0.0)}; call(G.max10_4419, undefined, t72297, uint32_t(2)); }));
}
}
(void)(a2_38896 = ({ const Value t72298[] = {a2_38896, Value(S03_38830)}; call(G.max10_4419, undefined, t72298, uint32_t(2)); }));
(void)(b_38897 = ({ const Value t72299[] = {b_38897, S110_38831}; call(G.min10_4418, undefined, t72299, uint32_t(2)); }));
if ((({ Value t72300 = b_38897; (num(t72300) - num(a2_38896)); }) < 0.02)) {
return undefined;
}
Value S44_38898 = listed({a2_38896, b_38897});
for (Walk t72301(p_38894); t72301.next();) { Value q2_38902 = t72301.now();
if ((({ Value t72302 = element(q2_38902, 0.0); less(t72302, a2_38896, 1); }) && ({ Value t72303 = element(q2_38902, 0.0); less(t72303, b_38897, 0); }))) {
(void)({ const Value t72304 = S44_38898; ({ const Value t72305[] = {element(q2_38902, 0.0)}; invoke(t72304, NM(2), SITE(44365), t72305, uint32_t(1)); }); });
}
}
{ double s2_38903 = (num(({ const Value t72307[] = {Value((num(a2_38896) / step5_38835))}; call(G.ceil_4421, undefined, t72307, uint32_t(1)); })) * step5_38835);
for (; ({ double t72308 = s2_38903; less(Value(t72308), b_38897, 0); }); (void)(s2_38903 = (s2_38903 + step5_38835))) {
if (({ double t72309 = s2_38903; less(Value(t72309), a2_38896, 1); })) {
(void)({ const Value t72310 = S44_38898; ({ const Value t72311[] = {Value(s2_38903)}; invoke(t72310, NM(2), SITE(44366), t72311, uint32_t(1)); }); });
}
} }
(void)({ const Value t72312 = S44_38898; ({ const Value t72313[] = {Value(function(w4513, "", 2, {}, 2))}; invoke(t72312, NM(78), SITE(44367), t72313, uint32_t(1)); }); });
Value c2_38900 = f4502(f3_38895, undefined);
{ double i_38915 = 1.0;
for (; ({ double t72315 = i_38915; less(Value(t72315), lengthOf(S44_38898, SITE(44368)), 0); }); (i_38915 = (i_38915 + 1.0))) {
{
Value s2_38916 = element(S44_38898, (i_38915 - 1.0)); Value e_38917 = element(S44_38898, i_38915);
if (((num(e_38917) - num(s2_38916)) < 0.001)) {
continue;
}
Value g_38918 = ({ const Value t72316[] = {Value(0.0005), Value(((num(e_38917) - num(s2_38916)) / 4.0))}; call(G.min10_4418, undefined, t72316, uint32_t(2)); }); Value q2_38919 = f4514(add(s2_38916, g_38918), p_38894); Value r4_38920 = f4514(Value((num(e_38917) - num(g_38918))), p_38894);
if ((!truthy(q2_38919) || !truthy(r4_38920))) {
continue;
}
Value l0_38921 = f4500(s2_38916, element(q2_38919, 0.0), P15_38828, S03_38830, step5_38835, at19_38829); Value l1_38922 = f4500(s2_38916, element(q2_38919, 1.0), P15_38828, S03_38830, step5_38835, at19_38829); Value r0_38923 = f4500(e_38917, element(r4_38920, 0.0), P15_38828, S03_38830, step5_38835, at19_38829); Value r12_38924 = f4500(e_38917, element(r4_38920, 1.0), P15_38828, S03_38830, step5_38835, at19_38829);
for (Walk t72317(listed({l1_38922, l0_38921, r0_38923, l1_38922, r0_38923, r12_38924})); t72317.next();) { Value v_38925 = t72317.now();
(void)f4501(v_38925, 0.0, 0.0, 0.0, c2_38900, V5_38834);
}
}
} }
return undefined;
}
// ring7 138008
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39765 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39747 = c.fn->held_()[5]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39869 = c[0]; Value y02_39870 = c[1]; Value y12_39871 = c[2]; Value c2_39872 = c[3]; 
double N8_39873 = 12.0; double x_39874 = (num(({ Value t74203 = get(s2_39765, NM(321), SITE(45894)); add(t74203, get(s2_39765, NM(322), SITE(45895))); })) / 2.0); Value z_39875 = add(B14_39777->v, Value((num(D11_39778->v) / 2.0)));
{ double e_39876 = 0.0;
for (; (e_39876 < N8_39873); (e_39876 = (e_39876 + 1.0))) {
{
double a2_39877 = ((e_39876 / N8_39873) * 6.2832); double b_39878 = (((e_39876 + 1.0) / N8_39873) * 6.2832); Value n3_39880 = f4656(Value(std::sin(((a2_39877 + b_39878) / 2.0))), 0.0, (-std::cos(((a2_39877 + b_39878) / 2.0))), ex_39772, eb_39773);
(void)({ Value t74205 = listed({f4644(a2_39877, y02_39870, x_39874, w_39869, z_39875), f4644(b_39878, y02_39870, x_39874, w_39869, z_39875), f4644(b_39878, y12_39871, x_39874, w_39869, z_39875), f4644(a2_39877, y12_39871, x_39874, w_39869, z_39875)}); f4659(t74205, G.PLAIN6_4539, c2_39872, n3_39880, undefined, undefined, V5_39747, at19_39771); });
}
} }
return undefined;
}
// uv 138020
Value f4653(Value t_39910, double y2_39911, Value w2_39912, Value U2_39755, double xs_39886, Value tube8_39885, Value card5_39744, double W9_39753, double T6_39754) { 
double k_39913 = (std::fabs((Jmod((Jmod(((num(t_39910) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39913 = (-k_39913));
return f4626(Value((xs_39886 + (((truthy(tube8_39885) ? ((-0.04) + (0.15 * k_39913)) : ((0.97 * k_39913) * 0.5)) * 2.0) * num(w2_39912)))), Value(y2_39911), card5_39744, W9_39753, T6_39754);
}
// e 138344
double f4715(Value z_40252, Value card5_40215, double k_40221, double q2_40227) { 
return Jround((((num(z_40252) - num(get(card5_40215, NM(321), SITE(46322)))) * k_40221) / q2_40227));
}
// function 138443
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40324 = c.fn->held_()[0]; const Value a2_40322 = c.fn->held_()[1]; const Value b_40323 = c.fn->held_()[2];  Value l_40330 = c[0]; 
return Value(((({ Value t74764 = element(l_40330, 1.0); less(t74764, Value((num(y_40324) - 0.12)), 0); }) && ({ Value t74765 = element(l_40330, 3.0); less(t74765, add(y_40324, Value(0.12)), 1); })) && ({ Value t74767 = ({ const Value t74766[] = {element(l_40330, 0.0), element(l_40330, 2.0), a2_40322, b_40323}; call(G.cross4_4518, undefined, t74766, uint32_t(4)); }); less(t74767, Value((0.8 * (num(b_40323) - num(a2_40322)))), 1); })));
}
// crew 138989
Value f4786(Value c2_40712, double m3_40713, Value H7_40714, Value tone3_40715) { Globals& G = *now_; if (missing(tone3_40715)) tone3_40715 = Value(function(w4787, "tone3", 1, {}, 2)); 
Value P15_40717 = get(H7_40714, NM(892), SITE(46878));
if (!truthy(P15_40717)) {
return undefined;
}
double w_40718 = (1.5 / m3_40713); double st6_40719 = (truthy(get(H7_40714, NM(784), SITE(46880))) ? std::sin(num(get(H7_40714, NM(784), SITE(46879)))) : 0.0); double up6_40720 = (0.02 * std::fabs(st6_40719));
(void)({ const Value t75352 = c2_40712; invoke(t75352, NM(35), SITE(46881), nullptr, uint32_t(0)); });
(void)({ const Value t75353 = c2_40712; ({ const Value t75354[] = {Value(m3_40713), Value((-m3_40713))}; invoke(t75353, NM(188), SITE(46882), t75354, uint32_t(2)); }); });
(void)({ const Value t75356 = ({ const Value t75355 = TX(225); set(c2_40712, NM(303), t75355, SITE(46883)); t75355; }); set(c2_40712, NM(325), t75356, SITE(46884)); t75356; });

for (Walk t75357(listed({Value((-1.0)), Value(1.0)})); t75357.next();) { Value s2_40730 = t75357.now();
{
double l_40731 = (Jmax(0.0, (num(s2_40730) * st6_40719)) * 0.1);
(void)({ Value t75359 = listed({listed({Value((num(s2_40730) * 0.085)), Value((0.9 + up6_40720))}), listed({Value((num(s2_40730) * 0.11)), Value((0.48 + l_40731))}), listed({Value((num(s2_40730) * 0.125)), Value((0.07 + l_40731))})}); f4788(t75359, 0.135, ({ const Value t75358[] = {G.LEGS7_4567}; call(tone3_40715, undefined, t75358, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
(void)({ Value t75361 = listed({listed({Value((num(s2_40730) * 0.125)), Value((0.045 + l_40731))}), listed({Value((num(s2_40730) * 0.16)), Value((0.035 + l_40731))})}); f4788(t75361, 0.085, ({ const Value t75360[] = {TX(2642)}; call(tone3_40715, undefined, t75360, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
}
}
double y_40722 = (1.42 + up6_40720);
(void)({ const Value t75362 = c2_40712; invoke(t75362, NM(119), SITE(46885), nullptr, uint32_t(0)); });
(void)({ const Value t75363 = c2_40712; ({ const Value t75364[] = {Value((-0.21)), Value(y_40722)}; invoke(t75363, NM(326), SITE(46886), t75364, uint32_t(2)); }); });
(void)({ const Value t75365 = c2_40712; ({ const Value t75366[] = {Value(0.0), Value((y_40722 + 0.07)), Value(0.21), Value(y_40722)}; invoke(t75365, NM(327), SITE(46887), t75366, uint32_t(4)); }); });
(void)({ const Value t75367 = c2_40712; ({ const Value t75368[] = {Value(0.165), Value((0.88 + up6_40720))}; invoke(t75367, NM(276), SITE(46888), t75368, uint32_t(2)); }); });
(void)({ const Value t75369 = c2_40712; ({ const Value t75370[] = {Value((-0.165)), Value((0.88 + up6_40720))}; invoke(t75369, NM(276), SITE(46889), t75370, uint32_t(2)); }); });
(void)({ const Value t75371 = c2_40712; invoke(t75371, NM(277), SITE(46890), nullptr, uint32_t(0)); });
(void)({ const Value t75373 = ({ const Value t75372[] = {G.SHIRT2_4565}; call(tone3_40715, undefined, t75372, uint32_t(1)); }); set(c2_40712, NM(27), t75373, SITE(46891)); t75373; });
(void)({ const Value t75375 = ({ const Value t75374[] = {G.DARK10_4569}; call(tone3_40715, undefined, t75374, uint32_t(1)); }); set(c2_40712, NM(289), t75375, SITE(46892)); t75375; });
(void)({ const double t75376 = w_40718; set(c2_40712, NM(290), Value(t75376), SITE(46893)); t75376; });
(void)({ const Value t75377 = c2_40712; invoke(t75377, NM(291), SITE(46894), nullptr, uint32_t(0)); });
(void)({ const Value t75378 = c2_40712; invoke(t75378, NM(204), SITE(46895), nullptr, uint32_t(0)); });
(void)({ const Value t75380 = ({ const Value t75379[] = {G.BAND2_4566}; call(tone3_40715, undefined, t75379, uint32_t(1)); }); set(c2_40712, NM(27), t75380, SITE(46896)); t75380; });
(void)({ const Value t75381 = c2_40712; ({ const Value t75382[] = {Value((-0.172)), Value((1.02 + up6_40720)), Value(0.344), Value(0.05)}; invoke(t75381, NM(46), SITE(46897), t75382, uint32_t(4)); }); });
for (Walk t75383(listed({Value((-1.0)), Value(1.0)})); t75383.next();) { Value s2_40732 = t75383.now();
(void)({ const Value t75384 = c2_40712; ({ const Value t75385[] = {Value(((num(s2_40732) * 0.115) - 0.022)), Value((1.07 + up6_40720)), Value(0.044), Value(0.36)}; invoke(t75384, NM(46), SITE(46898), t75385, uint32_t(4)); }); });
}
(void)({ const Value t75387 = ({ const Value t75386[] = {G.SKIN8_4568}; call(tone3_40715, undefined, t75386, uint32_t(1)); }); set(c2_40712, NM(27), t75387, SITE(46899)); t75387; });
(void)({ const Value t75388 = c2_40712; ({ const Value t75389[] = {Value((-0.045)), Value(y_40722), Value(0.09), Value(0.12)}; invoke(t75388, NM(46), SITE(46900), t75389, uint32_t(4)); }); });
(void)({ const Value t75390 = c2_40712; invoke(t75390, NM(119), SITE(46901), nullptr, uint32_t(0)); });
(void)({ const Value t75391 = c2_40712; ({ const Value t75392[] = {Value(0.0), Value((1.62 + up6_40720)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75391, NM(324), SITE(46902), t75392, uint32_t(7)); }); });
(void)({ const Value t75393 = c2_40712; invoke(t75393, NM(291), SITE(46903), nullptr, uint32_t(0)); });
(void)({ const Value t75394 = c2_40712; invoke(t75394, NM(204), SITE(46904), nullptr, uint32_t(0)); });
(void)({ const Value t75395 = c2_40712; invoke(t75395, NM(119), SITE(46905), nullptr, uint32_t(0)); });
(void)({ const Value t75396 = c2_40712; ({ const Value t75397[] = {Value(0.0), Value((1.655 + up6_40720)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75396, NM(324), SITE(46906), t75397, uint32_t(7)); }); });
(void)({ const Value t75398 = c2_40712; invoke(t75398, NM(277), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t75400 = ({ const Value t75399[] = {G.CAP2_4570}; call(tone3_40715, undefined, t75399, uint32_t(1)); }); set(c2_40712, NM(27), t75400, SITE(46908)); t75400; });
(void)({ const Value t75401 = c2_40712; invoke(t75401, NM(204), SITE(46909), nullptr, uint32_t(0)); });
(void)({ const Value t75402 = c2_40712; ({ const Value t75403[] = {Value((-0.1)), Value((1.635 + up6_40720)), Value(0.2), Value(0.025)}; invoke(t75402, NM(46), SITE(46910), t75403, uint32_t(4)); }); });
(void)({ const Value t75405 = ({ const Value t75404[] = {TX(2643)}; call(tone3_40715, undefined, t75404, uint32_t(1)); }); set(c2_40712, NM(289), t75405, SITE(46911)); t75405; });
(void)({ const double t75406 = 0.012; set(c2_40712, NM(290), Value(t75406), SITE(46912)); t75406; });
(void)({ const Value t75407 = c2_40712; invoke(t75407, NM(119), SITE(46913), nullptr, uint32_t(0)); });
(void)({ const Value t75408 = c2_40712; ({ const Value t75409[] = {Value((-0.028)), Value((1.565 + up6_40720))}; invoke(t75408, NM(326), SITE(46914), t75409, uint32_t(2)); }); });
(void)({ const Value t75410 = c2_40712; ({ const Value t75411[] = {Value(0.028), Value((1.565 + up6_40720))}; invoke(t75410, NM(276), SITE(46915), t75411, uint32_t(2)); }); });
(void)({ const Value t75412 = c2_40712; invoke(t75412, NM(291), SITE(46916), nullptr, uint32_t(0)); });
for (Walk t75413(listed({Value((-1.0)), Value(1.0)})); t75413.next();) { Value s2_40733 = t75413.now();
{
Value S44_40734 = listed({Value((num(s2_40733) * 0.2)), Value((y_40722 - 0.045))}); Value e_40735 = listed({({ Value t75414 = element(S44_40734, 0.0); add(t75414, Value((num(s2_40733) * num(element(get(P15_40717, NM(472), SITE(46917)), 0.0))))); }), ({ Value t75415 = element(S44_40734, 1.0); add(t75415, element(get(P15_40717, NM(472), SITE(46918)), 1.0)); })}); Value h4_40736 = listed({({ Value t75416 = element(S44_40734, 0.0); add(t75416, Value((num(s2_40733) * num(element(get(P15_40717, NM(140), SITE(46919)), 0.0))))); }), ({ Value t75417 = element(S44_40734, 1.0); add(t75417, element(get(P15_40717, NM(140), SITE(46920)), 1.0)); })});
(void)({ Value t75419 = listed({S44_40734, e_40735, h4_40736}); f4788(t75419, 0.092, ({ const Value t75418[] = {G.SHIRT2_4565}; call(tone3_40715, undefined, t75418, uint32_t(1)); }), tone3_40715, w_40718, c2_40712); });
Value f3_40737 = get(H7_40714, NM(116), SITE(46921));
(void)({ const Value t75421 = ({ const Value t75420[] = {(equal(f3_40737, Value(1.0)) ? TX(2644) : TX(2645))}; call(tone3_40715, undefined, t75420, uint32_t(1)); }); set(c2_40712, NM(27), t75421, SITE(46922)); t75421; });
(void)({ const Value t75423 = ({ const Value t75422[] = {G.DARK10_4569}; call(tone3_40715, undefined, t75422, uint32_t(1)); }); set(c2_40712, NM(289), t75423, SITE(46923)); t75423; });
(void)({ const double t75424 = w_40718; set(c2_40712, NM(290), Value(t75424), SITE(46924)); t75424; });
(void)({ const Value t75425 = c2_40712; invoke(t75425, NM(119), SITE(46925), nullptr, uint32_t(0)); });
if (equal(f3_40737, Value(1.0))) {
(void)({ const Value t75426 = c2_40712; ({ const Value t75427[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75426, NM(324), SITE(46926), t75427, uint32_t(7)); }); });
} else {
if (equal(f3_40737, Value(2.0))) {
(void)({ const Value t75428 = c2_40712; ({ const Value t75429[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75428, NM(324), SITE(46927), t75429, uint32_t(7)); }); });
} else {
if (equal(f3_40737, Value(3.0))) {
(void)({ const Value t75430 = c2_40712; ({ const Value t75431[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75430, NM(324), SITE(46928), t75431, uint32_t(7)); }); });
} else {
(void)({ const Value t75432 = c2_40712; ({ const Value t75433[] = {element(h4_40736, 0.0), add(element(h4_40736, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40717, NM(473), SITE(46929)))))), Value(0.0), Value(0.0), Value(G.TAU57_4556)}; invoke(t75432, NM(324), SITE(46930), t75433, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75434 = c2_40712; invoke(t75434, NM(291), SITE(46931), nullptr, uint32_t(0)); });
(void)({ const Value t75435 = c2_40712; invoke(t75435, NM(204), SITE(46932), nullptr, uint32_t(0)); });
if (equal(f3_40737, Value(1.0))) {
{
(void)({ const double t75436 = (w_40718 * 0.7); set(c2_40712, NM(290), Value(t75436), SITE(46933)); t75436; });
(void)({ const Value t75437 = c2_40712; invoke(t75437, NM(119), SITE(46934), nullptr, uint32_t(0)); });
for (Walk t75438(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75438.next();) { Value i_40738 = t75438.now();
{
(void)({ const Value t75439 = c2_40712; ({ const Value t75440[] = {({ Value t75441 = element(h4_40736, 0.0); add(t75441, Value((num(i_40738) * 0.028))); }), add(element(h4_40736, 1.0), Value(0.05))}; invoke(t75439, NM(326), SITE(46935), t75440, uint32_t(2)); }); });
(void)({ const Value t75442 = c2_40712; ({ const Value t75443[] = {({ Value t75444 = element(h4_40736, 0.0); add(t75444, Value((num(i_40738) * 0.028))); }), add(element(h4_40736, 1.0), Value(0.085))}; invoke(t75442, NM(276), SITE(46936), t75443, uint32_t(2)); }); });
}
}
(void)({ const Value t75445 = c2_40712; invoke(t75445, NM(291), SITE(46937), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40737, Value(3.0)) || equal(f3_40737, Value(0.0)))) {
{
(void)({ const double t75446 = (w_40718 * 0.7); set(c2_40712, NM(290), Value(t75446), SITE(46938)); t75446; });
(void)({ const Value t75447 = c2_40712; invoke(t75447, NM(119), SITE(46939), nullptr, uint32_t(0)); });
for (Walk t75448(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75448.next();) { Value i_40739 = t75448.now();
{
(void)({ const Value t75449 = c2_40712; ({ const Value t75450[] = {({ Value t75451 = element(h4_40736, 0.0); add(t75451, Value((num(i_40739) * 0.022))); }), add(element(h4_40736, 1.0), Value(0.075))}; invoke(t75449, NM(326), SITE(46940), t75450, uint32_t(2)); }); });
(void)({ const Value t75452 = c2_40712; ({ const Value t75453[] = {({ Value t75454 = element(h4_40736, 0.0); add(t75454, Value((num(i_40739) * 0.024))); }), add(element(h4_40736, 1.0), Value(0.125))}; invoke(t75452, NM(276), SITE(46941), t75453, uint32_t(2)); }); });
}
}
(void)({ const Value t75455 = c2_40712; invoke(t75455, NM(291), SITE(46942), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75456 = c2_40712; invoke(t75456, NM(40), SITE(46943), nullptr, uint32_t(0)); });
return undefined;
}
// blaze 139161
Value f4791(Value x_40751, Value base11_40752, double y_40753, Value k_40754, Value f3_40755, Value T6_40756, double lean6_40757, double glow4_40758, Value v_40759) { Globals& G = *now_; if (missing(glow4_40758)) glow4_40758 = 1.0; if (missing(v_40759)) v_40759 = Value(0.0); 
double press3_40760 = (1.0 / (1.0 + (std::fabs(num(v_40759)) / 16.0))); double w_40761 = ((0.3 + (0.62 * num(f3_40755))) * num(k_40754)); double tall2_40762 = (((0.45 + (1.25 * num(f3_40755))) * num(k_40754)) * (0.34 + (0.66 * press3_40760))); double n3_40763 = (30.0 + double(i32((num(f3_40755) * 34.0)) | i32(0.0)));
(void)({ const Value t75470 = x_40751; invoke(t75470, NM(35), SITE(46958), nullptr, uint32_t(0)); });
if (truthy(glow4_40758)) {
{
Value G23_40768 = ({ const Value t75471 = x_40751; ({ const Value t75472[] = {base11_40752, Value((y_40753 - (tall2_40762 * 0.3))), Value(0.0), base11_40752, Value((y_40753 - (tall2_40762 * 0.3))), Value(((tall2_40762 * 1.5) + w_40761))}; invoke(t75471, NM(44), SITE(46959), t75472, uint32_t(6)); }); });
(void)({ const Value t75473 = G23_40768; ({ const Value t75474[] = {Value(0.0), glue({TX(2648), Value((0.42 * num(({ const Value t75475[] = {Value((num(f3_40755) * 3.0))}; call(G.clamp14_4573, undefined, t75475, uint32_t(1)); })))), TX(22)})}; invoke(t75473, NM(45), SITE(46960), t75474, uint32_t(2)); }); });
(void)({ const Value t75476 = G23_40768; ({ const Value t75477[] = {Value(1.0), TX(2649)}; invoke(t75476, NM(45), SITE(46961), t75477, uint32_t(2)); }); });
(void)({ const Value t75478 = TX(751); set(x_40751, NM(468), t75478, SITE(46962)); t75478; });
(void)({ const Value t75479 = G23_40768; set(x_40751, NM(27), t75479, SITE(46963)); t75479; });
(void)({ const Value t75480 = x_40751; ({ const Value t75481[] = {Value((num(base11_40752) - (3.0 * num(k_40754)))), Value((y_40753 - (4.0 * num(k_40754)))), Value((6.0 * num(k_40754))), Value((5.0 * num(k_40754)))}; invoke(t75480, NM(46), SITE(46964), t75481, uint32_t(4)); }); });
(void)({ const Value t75482 = TX(493); set(x_40751, NM(468), t75482, SITE(46965)); t75482; });
}
}
Value L5_40765 = Value(array());
{ double i_40769 = 0.0;
for (; (i_40769 < n3_40763); (i_40769 = (i_40769 + 1.0))) {
{
double p_40770 = ({ double t75484 = ((num(T6_40756) * (1.25 + (0.9 * f4792(i_40769)))) * (1.0 + (std::fabs(num(v_40759)) / 40.0))); (t75484 + f4792((i_40769 + 40.0))); }); double c2_40771 = std::floor(p_40770); double u_40772 = (p_40770 - c2_40771);
(void)({ const Value t75485 = L5_40765; ({ const Value t75486[] = {listed({Value(u_40772), Value(((f4792(((i_40769 * 3.1) + (c2_40771 * 7.7))) * 2.0) - 1.0)), Value(f4792(((i_40769 * 5.3) + (c2_40771 * 3.9)))), Value(i_40769)})}; invoke(t75485, NM(2), SITE(46966), t75486, uint32_t(1)); }); });
}
} }
(void)({ const Value t75487 = L5_40765; ({ const Value t75488[] = {Value(function(w4793, "", 2, {}, 2))}; invoke(t75487, NM(78), SITE(46967), t75488, uint32_t(1)); }); });
for (Walk t75489(L5_40765); t75489.next();) { const Value t75490 = listOf(t75489.now()); Value u_40775 = element(t75490, 0.0); Value q2_40776 = element(t75490, 1.0); Value h4_40777 = element(t75490, 2.0); Value i_40778 = element(t75490, 3.0);
{
double up6_40779 = (({ double t75491 = (tall2_40762 * (0.45 + (0.75 * num(h4_40777)))); (t75491 * (1.0 - ((0.45 * num(q2_40776)) * num(q2_40776)))); }) * Jpow(num(u_40775), 0.85)); double r4_40780 = ({ double t75494 = ({ double t75493 = ({ double t75492 = ((0.115 + (0.1 * num(f3_40755))) * num(k_40754)); (t75492 * (0.55 + (0.6 * num(h4_40777)))); }); (t75493 * (1.0 - (0.72 * num(u_40775)))); }); (t75494 * Jmin(1.0, (0.45 + (num(u_40775) * 5.0)))); }); Value a2_40781 = ({ Value t75499 = add(add(base11_40752, Value(({ double t75495 = (num(q2_40776) * w_40761); (t75495 * (1.0 - (0.42 * num(u_40775)))); }))), Value((lean6_40757 * up6_40779))); add(t75499, Value(({ double t75498 = (((std::sin(({ double t75497 = ({ double t75496 = (num(T6_40756) * 7.3); (t75496 + (num(i_40778) * 1.9)); }); (t75497 - (num(u_40775) * 5.0)); })) * 0.06) * num(k_40754)) * num(u_40775)); (t75498 * num(add(Value(1.0), f3_40755))); }))); }); double b_40782 = ((y_40753 - up6_40779) - (r4_40780 * 0.4)); double t_40783 = Jmin(3.99, (num(u_40775) * 4.3)); double j_40784 = double(i32(t_40783) | i32(0.0)); double m3_40785 = (t_40783 - j_40784); Value C7_40786 = ({ const Value t75500 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75501[] = {Value(function(w4794, "", 1, {Value(j_40784), Value(m3_40785)}, 2))}; invoke(t75500, NM(16), SITE(46968), t75501, uint32_t(1)); }); }); double al_40787 = ({ double t75503 = (less(u_40775, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40775) - 0.72) / 0.28)))); (t75503 * num(({ const Value t75502[] = {Value((num(f3_40755) * 6.0))}; call(G.clamp14_4573, undefined, t75502, uint32_t(1)); }))); });
(void)({ const Value t75504 = x_40751; invoke(t75504, NM(35), SITE(46969), nullptr, uint32_t(0)); });
(void)({ const Value t75505 = x_40751; ({ const Value t75506[] = {a2_40781, Value(b_40782)}; invoke(t75505, NM(187), SITE(46970), t75506, uint32_t(2)); }); });
(void)({ const Value t75507 = x_40751; ({ const Value t75508[] = {Value(({ double t75510 = (num(({ const Value t75509[] = {Value(lean6_40757), Value((-1.0)), Value(1.0)}; call(G.clamp14_4573, undefined, t75509, uint32_t(3)); })) * 0.5); (t75510 + (std::sin(num(add(Value((num(T6_40756) * 6.1)), i_40778))) * 0.16)); }))}; invoke(t75507, NM(279), SITE(46971), t75508, uint32_t(1)); }); });
(void)({ const Value t75511 = x_40751; ({ const Value t75512[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40775)) * (0.4 + (0.6 * press3_40760)))))}; invoke(t75511, NM(188), SITE(46972), t75512, uint32_t(2)); }); });
Value G23_40788 = ({ const Value t75513 = x_40751; ({ const Value t75514[] = {Value(0.0), Value((r4_40780 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40780)}; invoke(t75513, NM(44), SITE(46973), t75514, uint32_t(6)); }); });
(void)({ const Value t75515 = G23_40788; ({ const Value t75516[] = {Value(0.0), glue({TX(218), C7_40786, TX(1), Value(al_40787), TX(22)})}; invoke(t75515, NM(45), SITE(46974), t75516, uint32_t(2)); }); });
(void)({ const Value t75517 = G23_40788; ({ const Value t75518[] = {Value(0.5), glue({TX(218), C7_40786, TX(1), Value((al_40787 * 0.72)), TX(22)})}; invoke(t75517, NM(45), SITE(46975), t75518, uint32_t(2)); }); });
(void)({ const Value t75519 = G23_40788; ({ const Value t75520[] = {Value(1.0), glue({TX(218), element(C7_40786, 0.0), TX(1), Value(double(i32((num(element(C7_40786, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40786, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75519, NM(45), SITE(46976), t75520, uint32_t(2)); }); });
(void)({ const Value t75521 = G23_40788; set(x_40751, NM(27), t75521, SITE(46977)); t75521; });
(void)({ const Value t75522 = x_40751; invoke(t75522, NM(119), SITE(46978), nullptr, uint32_t(0)); });
(void)({ const Value t75523 = x_40751; ({ const Value t75524[] = {Value(0.0), Value(((-r4_40780) * 1.25))}; invoke(t75523, NM(326), SITE(46979), t75524, uint32_t(2)); }); });
(void)({ const Value t75525 = x_40751; ({ const Value t75526[] = {Value((r4_40780 * 0.55)), Value(((-r4_40780) * 0.5)), Value(r4_40780), Value(((-r4_40780) * 0.1)), Value((r4_40780 * 0.72)), Value((r4_40780 * 0.6))}; invoke(t75525, NM(338), SITE(46980), t75526, uint32_t(6)); }); });
(void)({ const Value t75527 = x_40751; ({ const Value t75528[] = {Value((r4_40780 * 0.4)), Value(r4_40780), Value(((-r4_40780) * 0.4)), Value(r4_40780), Value(((-r4_40780) * 0.72)), Value((r4_40780 * 0.6))}; invoke(t75527, NM(338), SITE(46981), t75528, uint32_t(6)); }); });
(void)({ const Value t75529 = x_40751; ({ const Value t75530[] = {Value((-r4_40780)), Value(((-r4_40780) * 0.1)), Value(((-r4_40780) * 0.55)), Value(((-r4_40780) * 0.5)), Value(0.0), Value(((-r4_40780) * 1.25))}; invoke(t75529, NM(338), SITE(46982), t75530, uint32_t(6)); }); });
(void)({ const Value t75531 = x_40751; invoke(t75531, NM(204), SITE(46983), nullptr, uint32_t(0)); });
(void)({ const Value t75532 = x_40751; invoke(t75532, NM(40), SITE(46984), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75533 = x_40751; invoke(t75533, NM(40), SITE(46985), nullptr, uint32_t(0)); });
return undefined;
}
// sky 139833
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40943 = c.fn->held_()[0]; const Value a0_40948 = c.fn->held_()[1];  Value t_40954 = c[0]; 
return ({ const Value t75936[] = {({ const Value t75937 = w_40943; ({ const Value t75938[] = {t_40954}; invoke(t75937, NM(544), SITE(47294), t75938, uint32_t(1)); }); }), Value((num(a0_40948) - (M_PI / 2.0)))}; call(G.swing_2629, undefined, t75936, uint32_t(2)); });
}
// function 144207
Value w5033(const Call& c) { (void)c;     Value i_42283 = c[0]; 
return Value(less(i_42283, Value(0.0), 3));
}
// function 145204
Value w5223(const Call& c) { (void)c;   const Value rod4_42838 = c.fn->held_()[0];   
return rod4_42838;
}
// function 145349
Value w5266(const Call& c) { (void)c;     Value a2_43605 = c[0]; Value b_43606 = c[1]; 
return (({ double t79969 = ({ double t79967 = std::fabs(num(get(b_43606, NM(7), SITE(49562)))); (t79967 * num(get(b_43606, NM(61), SITE(49563)))); }); (t79969 > ({ double t79968 = std::fabs(num(get(a2_43605, NM(7), SITE(49564)))); (t79968 * num(get(a2_43605, NM(61), SITE(49565)))); })); }) ? b_43606 : a2_43605);
}
// function 148854
Value w5343(const Call& c) { (void)c;     Value n3_44146 = c[0]; 
return Value((num(n3_44146) * 0.92));
}
// pane9 154878
Value w5381(const Call& c) { Globals& G = *now_; (void)c;     Value x_44535 = c[0]; Value w_44536 = c[1]; const Value t81880 = c[2]; needObject(t81880); Value k_44537 = get(t81880, NM(152), SITE(50885)); Value cx_44538 = get(t81880, NM(331), SITE(50886)); Value cy_44539 = get(t81880, NM(330), SITE(50887)); Value dark5_44540 = get(t81880, NM(65), SITE(50888)); Value side8_44541 = get(t81880, NM(271), SITE(50889)); 
Value u_44542 = get(w_44536, NM(174), SITE(50890)); Value h4_44543 = get(w_44536, NM(203), SITE(50891));
if ((less(h4_44543, Value(0.28), 0) || !equal(get(w_44536, NM(83), SITE(50892)), TX(2788)))) {
return undefined;
}
Value s2_44544 = get(w_44536, NM(516), SITE(50893)); Value g_44545 = ({ const Value t81881[] = {Value(((num(u_44542) - 0.02) / 0.16))}; call(G.ease11_5112, undefined, t81881, uint32_t(1)); }); Value stars3_44546 = ({ Arr* t81882 = array(3); t81882->push(listed({Value(({ double t81883 = (num(side8_44541) * 26.0); (t81883 + (num(element(s2_44544, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44544, 1.0)) * 5.0))), Value(1.0)})); spread(t81882, (less(h4_44543, Value(0.5), 1) ? listed({listed({Value(({ double t81884 = ((-num(side8_44541)) * 20.0); (t81884 + (num(element(s2_44544, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44544, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81882, (less(h4_44543, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44544, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81882}; }); Value pale2_44547 = ({ const Value t81885[] = {Value(225.0), Value(120.0), dark5_44540}; call(G.mix13_5111, undefined, t81885, uint32_t(3)); });
if (less(g_44545, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81886 = TX(225); set(x_44535, NM(325), t81886, SITE(50894)); t81886; });
(void)({ const Value t81887 = stars3_44546; ({ const Value t81888[] = {Value(function(w5383, "", 2, {h4_44543, g_44545, s2_44544, pale2_44547, x_44535, k_44537, cx_44538, cy_44539}, 2))}; invoke(t81887, NM(21), SITE(50895), t81888, uint32_t(1)); }); });
if ((less(h4_44543, Value(0.45), 1) && less(u_44542, Value(1.6), 0))) {
{
(void)({ const Value t81889 = glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(8.0)), TX(1), add(pale2_44547, Value(12.0)), TX(2789)}); set(x_44535, NM(27), t81889, SITE(50896)); t81889; });
{ double i_44576 = 0.0;
for (; (i_44576 < 34.0); (i_44576 = (i_44576 + 1.0))) {
{
double t_44577 = ({ double t81892 = (num(u_44542) - 0.05); (t81892 - (0.05 * num(({ const Value t81891[] = {Value((i_44576 + 60.0))}; call(G.rand_5116, undefined, t81891, uint32_t(1)); })))); }); const Value t81894 = listOf(element(stars3_44546, ({ double t81893 = i_44576; Jmod(t81893, num(lengthOf(stars3_44546, SITE(50897)))); }))); Value a2_44578 = element(t81894, 0.0); Value b_44579 = element(t81894, 1.0);
if ((t_44577 < 0.0)) {
continue;
}
Value X_44580 = ({ Value t81897 = add(a2_44578, Value(((num(({ const Value t81895[] = {Value(i_44576)}; call(G.rand_5116, undefined, t81895, uint32_t(1)); })) - 0.5) * 26.0))); add(t81897, Value((((num(({ const Value t81896[] = {Value((i_44576 + 9.0))}; call(G.rand_5116, undefined, t81896, uint32_t(1)); })) - 0.5) * 90.0) * t_44577))); }); double Y_44581 = (num(({ Value t81900 = add(b_44579, Value(((num(({ const Value t81898[] = {Value((i_44576 + 5.0))}; call(G.rand_5116, undefined, t81898, uint32_t(1)); })) - 0.3) * 14.0))); add(t81900, Value(((20.0 + (60.0 * num(({ const Value t81899[] = {Value((i_44576 + 12.0))}; call(G.rand_5116, undefined, t81899, uint32_t(1)); })))) * t_44577))); })) - ((320.0 * t_44577) * t_44577)); double r4_44582 = ((0.22 + (0.5 * num(({ const Value t81901[] = {Value((i_44576 + 20.0))}; call(G.rand_5116, undefined, t81901, uint32_t(1)); })))) * (1.0 + (1.6 * t_44577))); double q2_44583 = ({ double t81903 = i_44576; (t81903 + (t_44577 * (8.0 + (20.0 * num(({ const Value t81902[] = {Value((i_44576 + 30.0))}; call(G.rand_5116, undefined, t81902, uint32_t(1)); })))))); });
if ((Y_44581 < (-60.0))) {
continue;
}
const Value t81904 = listOf(f5382(X_44580, Value(Y_44581), cx_44538, k_44537, cy_44539)); Value c2_44584 = element(t81904, 0.0); Value d_44585 = element(t81904, 1.0);
(void)({ const Value t81905 = x_44535; invoke(t81905, NM(119), SITE(50898), nullptr, uint32_t(0)); });
{ double n3_44586 = 0.0;
for (; (n3_44586 < 3.0); (n3_44586 = (n3_44586 + 1.0))) {
(void)({ const Value t81907 = x_44535; const Value t81908 = element(t81907, (truthy(n3_44586) ? TX(257) : TX(258))); ({ const Value t81909[] = {add(c2_44584, Value(((std::cos((q2_44583 + (n3_44586 * 2.1))) * r4_44582) * num(k_44537)))), add(d_44585, Value(({ double t81910 = ((std::sin((q2_44583 + (n3_44586 * 2.1))) * r4_44582) * num(k_44537)); (t81910 * (truthy(n3_44586) ? 1.0 : 0.6)); })))}; call(t81908, t81907, t81909, uint32_t(2)); }); });
} }
(void)({ const Value t81911 = x_44535; invoke(t81911, NM(277), SITE(50899), nullptr, uint32_t(0)); });
(void)({ const Value t81912 = x_44535; invoke(t81912, NM(204), SITE(50900), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 156101
Value w5396(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44640 = c[0]; 
return glue({TX(2862), ({ const Value t82117[] = {f3_44640}; call(G.esc_5145, undefined, t82117, uint32_t(1)); }), TX(2804)});
}
// function 156702
Value w5418(const Call& c) { (void)c;   const double top3_44721 = num(c.fn->held_()[0]);  Value own9_44734 = c[0]; 
return Value(function(w5419, "", 2, {own9_44734, Value(top3_44721)}, 2));
}
// longer 156729
Value w5424(const Call& c) { Globals& G = *now_; (void)c;     Value g_44749 = c[0]; Value name_44750 = c[1]; Value metres_44751 = c[2]; Value t82346 = c[3]; if (t82346.undef()) t82346 = Value(object()); const Value t82347 = t82346; needObject(t82347); Value t82348 = get(t82347, NM(532), SITE(51214)); if (t82348.undef()) t82348 = Value((-1.0)); Value i_44752 = t82348; Value t82349 = get(t82347, NM(729), SITE(51215)); if (t82349.undef()) t82349 = Value(false); Value wet7_44753 = t82349; 
Value G23_44754 = ({ const Value t82350 = element(G.GROUNDS_5184, name_44750); truthy(t82350) ? t82350 : get(G.GROUNDS_5184, NM(1274), SITE(51216)); });
if ((!truthy(g_44749) || ((!truthy(get(G23_44754, NM(2020), SITE(51217))) && equal(get(G23_44754, NM(183), SITE(51218)), Value(1.0))) && !truthy(wet7_44753)))) {
return Value(1.0);
}
Value m3_44755 = ({ const Value t82351 = G.kept15_5194; ({ const Value t82352[] = {g_44749}; invoke(t82351, NM(75), SITE(51219), t82352, uint32_t(1)); }); });
if (!truthy(m3_44755)) {
(void)({ const Value t82353 = G.kept15_5194; ({ const Value t82354[] = {g_44749, (m3_44755 = Value(object()))}; invoke(t82353, NM(76), SITE(51220), t82354, uint32_t(2)); }); });
}
Value id_44756 = add(add(name_44750, metres_44751), wet7_44753);
if (truthy(element(m3_44755, id_44756))) {
return element(m3_44755, id_44756);
}
Value s2_44757 = ({ const Value t82355[] = {g_44749, G23_44754, made(SHAPE(798), {i_44752, (truthy(wet7_44753) ? Value(function(w5425, "", 1, {}, 2)) : null)})}; call(G.slowed_8237, undefined, t82355, uint32_t(3)); }); Value z_44758 = ({ const Value t82357 = m3_44755; Value t82356 = get(t82357, NM(522), SITE(51221)); if (!truthy(t82356)) { t82356 = ({ const Value t82358[] = {g_44749, get(G.GROUNDS_5184, NM(1274), SITE(51223)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8237, undefined, t82358, uint32_t(3)); }); set(t82357, NM(522), t82356, SITE(51222)); } t82356; }); Value t0_44759 = ({ const Value t82360 = ({ const Value t82359[] = {g_44749, Value(0.3)}; call(G.at14_5193, undefined, t82359, uint32_t(2)); }); !t82360.none() ? t82360 : Value(0.0); }); Value a2_44760 = ({ const Value t82361[] = {z_44758, metres_44751}; call(G.at14_5193, undefined, t82361, uint32_t(2)); }); Value b_44761 = ({ const Value t82362[] = {s2_44757, metres_44751}; call(G.at14_5193, undefined, t82362, uint32_t(2)); });
return Value(({ Value t82366 = m3_44755; ({ const double t82365 = (truthy(({ const Value t82364 = a2_44760; !truthy(t82364) ? t82364 : b_44761; })) ? Jmax(1.0, ({ double t82363 = (num(b_44761) - num(t0_44759)); (t82363 / (num(a2_44760) - num(t0_44759))); })) : 1.0); put(t82366, id_44756, Value(t82365)); t82365; }); }));
}
// stack3 165331
Value f5489(Value x_45308, Value L5_45309, double l_45310, Value e_45311, Value y_45312, Value grey2_45313, Value all6_45314) { Globals& G = *now_; 
Value A3_45315 = ({ const Value t83409 = listed({TX(2904), TX(2907), TX(2917)}); ({ const Value t83410[] = {Value(function(w5490, "", 1, {L5_45309}, 2))}; invoke(t83409, NM(16), SITE(52011), t83410, uint32_t(1)); }); });
(void)f5497(x_45308, A3_45315, Value(l_45310), e_45311, Value((num(y_45312) - 32.0)), Value(16.0), grey2_45313, undefined);
(void)({ const Value t83411[] = {x_45308, L5_45309, Value(l_45310), e_45311, Value((num(y_45312) - 52.0)), made(SHAPE(818), {Value(19.0), grey2_45313, Value(1.0)})}; call(G.curve5_8271, undefined, t83411, uint32_t(6)); });
if (truthy(all6_45314)) {
(void)({ const Value t83412[] = {x_45308, L5_45309, Value(l_45310), e_45311, Value((num(y_45312) - 77.0)), made(SHAPE(819), {Value(14.5), Value(27.0), grey2_45313, ({ const Value t83413[] = {L5_45309, TX(13)}; call(G.of3_5490, undefined, t83413, uint32_t(2)); })})}; call(G.big3_8270, undefined, t83412, uint32_t(6)); });
}
return undefined;
}
// W9 165382
Value f5498(Value q2_45361, Value z_45362, Value short2_45363, Value x_45352) { Globals& G = *now_; 
(void)({ const Value t83460 = ({ const Value t83459[] = {z_45362, Value(500.0)}; call(G.F_31, undefined, t83459, uint32_t(2)); }); set(x_45352, NM(26), t83460, SITE(52037)); t83460; });
Value a2_45364 = get(({ const Value t83461 = x_45352; ({ const Value t83462[] = {(truthy(({ const Value t83463 = short2_45363; !truthy(t83463) ? t83463 : get(q2_45361, NM(302), SITE(52040)); })) ? get(q2_45361, NM(302), SITE(52038)) : get(q2_45361, NM(126), SITE(52039)))}; invoke(t83461, NM(28), SITE(52041), t83462, uint32_t(1)); }); }), NM(29), SITE(52042)); double more8_45365 = (truthy(get(q2_45361, NM(1013), SITE(52046))) ? Jmax(0.0, (num(get(({ const Value t83464 = x_45352; ({ const Value t83465[] = {get(q2_45361, NM(556), SITE(52043))}; invoke(t83464, NM(28), SITE(52044), t83465, uint32_t(1)); }); }), NM(29), SITE(52045))) - num(a2_45364))) : 0.0); Value u_45366 = (truthy(get(q2_45361, NM(125), SITE(52050))) ? add(get(({ const Value t83466 = x_45352; ({ const Value t83467[] = {get(q2_45361, NM(125), SITE(52047))}; invoke(t83466, NM(28), SITE(52048), t83467, uint32_t(1)); }); }), NM(29), SITE(52049)), Value(2.5)) : Value(0.0));
(void)({ const Value t83469 = ({ const Value t83468[] = {add(z_45362, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83468, uint32_t(2)); }); set(x_45352, NM(26), t83469, SITE(52051)); t83469; });
return listed({a2_45364, get(({ const Value t83470 = x_45352; ({ const Value t83471[] = {get(q2_45361, NM(4), SITE(52052))}; invoke(t83470, NM(28), SITE(52053), t83471, uint32_t(1)); }); }), NM(29), SITE(52054)), u_45366, Value(more8_45365)});
}
// function 174277
Value w5822(const Call& c) { (void)c;   const Value j_46584 = c.fn->held_()[0];  Value x_46628 = c[0]; 
return Value(!equal(x_46628, j_46584));
}
// function 174473
Value w5851(const Call& c) { (void)c;   const Value n3_46719 = c.fn->held_()[0];  Value x_46720 = c[0]; 
return Value(equal(get(x_46720, NM(1633), SITE(55225)), n3_46719));
}
// myPart 176024
Value f5921(Value s2_46989, Value car3_46990, Value cost_46991) { Globals& G = *now_; 
Value v_46992 = ({ const Value t87917[] = {({ const Value t87918[] = {cost_46991, Value(0.0), Value(Jmax(0.0, ({ Value t87920 = get(car3_46990, NM(2286), SITE(56399)); (num(t87920) - num(({ const Value t87919 = get(car3_46990, NM(2383), SITE(56400)); truthy(t87919) ? t87919 : Value(0.0); }))); })))}; call(G.clamp43_5752, undefined, t87918, uint32_t(3)); })}; call(G.round52_5757, undefined, t87917, uint32_t(1)); });
(void)({ const Value t87922 = add(({ const Value t87921 = get(car3_46990, NM(2383), SITE(56401)); truthy(t87921) ? t87921 : Value(0.0); }), v_46992); set(car3_46990, NM(2383), t87922, SITE(56402)); t87922; });
if (truthy(v_46992)) {
(void)f5774(s2_46989, Value((-num(v_46992))), TX(3304));
}
return v_46992;
}
// memory 176087
Value f5925(Value s2_47013, Value id_47014, Value won_47015, Value car3_47016, Value e_47017) { Globals& G = *now_; 
Value m3_47018 = element(get(s2_47013, NM(2181), SITE(56477)), id_47014);
if (truthy(won_47015)) {
{
({ const Value t88005 = m3_47018; const Value t88007 = get(t88005, NM(117), SITE(56478)); const double t88008 = (num(t88007) + 1.0); set(t88005, NM(117), Value(t88008), SITE(56479)); t88008; });
(void)({ const Value t88009 = (less(get(m3_47018, NM(563), SITE(56481)), Value(0.0), 1) ? add(get(m3_47018, NM(563), SITE(56480)), Value(1.0)) : Value(1.0)); set(m3_47018, NM(563), t88009, SITE(56482)); t88009; });
(void)({ const double t88010 = Jmin(5.0, num(add(get(m3_47018, NM(2297), SITE(56483)), Value(1.0)))); set(m3_47018, NM(2297), Value(t88010), SITE(56484)); t88010; });
}
} else {
{
({ const Value t88011 = m3_47018; const Value t88013 = get(t88011, NM(4), SITE(56485)); const double t88014 = (num(t88013) + 1.0); set(t88011, NM(4), Value(t88014), SITE(56486)); t88014; });
(void)({ const double t88015 = (less(get(m3_47018, NM(563), SITE(56488)), Value(0.0), 0) ? (num(get(m3_47018, NM(563), SITE(56487))) - 1.0) : (-1.0)); set(m3_47018, NM(563), Value(t88015), SITE(56489)); t88015; });
(void)({ const double t88017 = Jmax(0.0, ({ Value t88016 = get(m3_47018, NM(2297), SITE(56490)); (num(t88016) - (less(get(m3_47018, NM(563), SITE(56491)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_47018, NM(2297), Value(t88017), SITE(56492)); t88017; });
}
}
if (truthy(({ const Value t88019 = ({ const Value t88018 = get(get(e_47017, NM(2211), SITE(56493)), NM(2105), SITE(56494)); !truthy(t88018) ? t88018 : Value(!truthy(get(e_47017, NM(2035), SITE(56495)))); }); !truthy(t88019) ? t88019 : element(G.RIVALS_5820, id_47014); }))) {
(void)({ const Value t88026 = ({ const Value t88020[] = {Value(({ double t88025 = ({ Value t88022 = get(get(e_47017, NM(2211), SITE(56496)), NM(2105), SITE(56497)); (num(t88022) * num(element(get(({ Value t88021 = G.T5_5772; element(t88021, get(element(G.RIVALS_5820, id_47014), NM(532), SITE(56498))); }), NM(2022), SITE(56499)), 0.0))); }); (t88025 / num(({ Value t88024 = get(({ Value t88023 = G.T5_5772; element(t88023, get(element(G.RIVALS_5820, id_47014), NM(532), SITE(56500))); }), NM(2022), SITE(56501)); element(t88024, get(e_47017, NM(1458), SITE(56502))); }))); }))}; call(G.r2_5753, undefined, t88020, uint32_t(1)); }); set(m3_47018, NM(446), t88026, SITE(56503)); t88026; });
}
Value t_47019 = get(({ const Value t88027 = get(e_47017, NM(2104), SITE(56504)); ({ const Value t88028[] = {Value((-1.0))}; invoke(t88027, NM(81), SITE(56505), t88028, uint32_t(1)); }); }), NM(2105), SITE(56506));
if (truthy(({ const Value t88029 = t_47019; !truthy(t88029) ? t88029 : Value(equal(get(e_47017, NM(1458), SITE(56507)), Value(0.0))); }))) {
(void)({ Value t88037 = get(s2_47013, NM(555), SITE(56514)); Value t88038 = get(car3_47016, NM(532), SITE(56515)); ({ const double t88036 = ({ Value t88035 = ({ const Value t88031 = ({ Value t88030 = get(s2_47013, NM(555), SITE(56508)); element(t88030, get(car3_47016, NM(532), SITE(56509))); }); !t88031.none() ? t88031 : Value(99.0); }); Jmin(num(t88035), ({ double t88034 = (num(t_47019) / num(element(get(({ Value t88032 = G.T5_5772; element(t88032, get(car3_47016, NM(532), SITE(56510))); }), NM(2022), SITE(56511)), 0.0))); (t88034 * num(element(get(({ Value t88033 = G.T5_5772; element(t88033, get(car3_47016, NM(532), SITE(56512))); }), NM(2022), SITE(56513)), 2.0))); })); }); put(t88037, t88038, Value(t88036)); t88036; }); });
}
return undefined;
}
// without4 176484
Value f5961(Value s2_47147) { Globals& G = *now_; 
Value swap4_47148 = Value(function(w5962, "swap4", 1, {}, 2)); Value e_47149 = get(s2_47147, NM(2255), SITE(57170));
(void)({ const Value t88678 = get(s2_47147, NM(1516), SITE(57171)); ({ const Value t88679[] = {swap4_47148}; invoke(t88678, NM(21), SITE(57172), t88679, uint32_t(1)); }); });
(void)f5962(get(s2_47147, NM(2103), SITE(57173)));
(void)({ const Value t88682 = ({ const Value t88680 = get(s2_47147, NM(1318), SITE(57174)); ({ const Value t88681[] = {Value(function(w5963, "", 1, {}, 2))}; invoke(t88680, NM(70), SITE(57175), t88681, uint32_t(1)); }); }); set(s2_47147, NM(1318), t88682, SITE(57176)); t88682; });
(void)({ const Value t88686 = ({ const Value t88684 = ({ const Value t88683 = get(s2_47147, NM(2290), SITE(57177)); truthy(t88683) ? t88683 : Value(array()); }); ({ const Value t88685[] = {Value(function(w5964, "", 1, {}, 2))}; invoke(t88684, NM(70), SITE(57178), t88685, uint32_t(1)); }); }); set(s2_47147, NM(2290), t88686, SITE(57179)); t88686; });
(void)({ const Value t88690 = ({ const Value t88688 = ({ const Value t88687 = get(s2_47147, NM(670), SITE(57180)); truthy(t88687) ? t88687 : Value(array()); }); ({ const Value t88689[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88688, NM(70), SITE(57181), t88689, uint32_t(1)); }); }); set(s2_47147, NM(670), t88690, SITE(57182)); t88690; });
if (!truthy(get(get(s2_47147, NM(2158), SITE(57183)), NM(632), SITE(57184)))) {
{
(void)({ const double t88691 = 1.0; set(get(s2_47147, NM(2158), SITE(57185)), NM(632), Value(t88691), SITE(57186)); t88691; });
for (Walk t88692(listed({TX(3932), TX(3933), TX(3025), TX(3934), TX(3505), TX(1324)})); t88692.next();) { Value k_47155 = t88692.now();
if (truthy(element(s2_47147, k_47155))) {
(void)({ const Value t88694 = ({ const Value t88693[] = {element(s2_47147, k_47155)}; call(G.renamed_5998, undefined, t88693, uint32_t(1)); }); put(s2_47147, k_47155, t88694); t88694; });
}
}
}
}
if (truthy(({ const Value t88701 = ({ const Value t88695 = e_47149; !truthy(t88695) ? t88695 : Value(equal(get(e_47149, NM(83), SITE(57187)), TX(771))); }); !truthy(t88701) ? t88701 : ({ const Value t88700 = ({ const Value t88696 = G.GONE2_5151; ({ const Value t88697[] = {get(e_47149, NM(1128), SITE(57188))}; invoke(t88696, NM(84), SITE(57189), t88697, uint32_t(1)); }); }); truthy(t88700) ? t88700 : ({ const Value t88698 = G.GONE2_5151; ({ const Value t88699[] = {get(e_47149, NM(2035), SITE(57190))}; invoke(t88698, NM(84), SITE(57191), t88699, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88702 = 5.0; set(e_47149, NM(1128), Value(t88702), SITE(57192)); t88702; });
(void)({ const double t88703 = 23.0; set(e_47149, NM(2035), Value(t88703), SITE(57193)); t88703; });
(void)({ const Value t88706 = ({ const Value t88704 = get(e_47149, NM(2348), SITE(57194)); ({ const Value t88705[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88704, NM(16), SITE(57195), t88705, uint32_t(1)); }); }); set(e_47149, NM(2348), t88706, SITE(57196)); t88706; });
}
}
(void)({ const Value t88707 = G.TALE_6025; ({ const Value t88708[] = {s2_47147}; invoke(t88707, NM(1293), SITE(57197), t88708, uint32_t(1)); }); });
return f5546(s2_47147);
}
// function 177722
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47487 = c[0]; 
return ({ const Value t89626[] = {p3_47487}; call(G.can_2466, undefined, t89626, uint32_t(1)); });
}
// function 177757
Value w6083(const Call& c) { (void)c;     Value p2_47521 = c[0]; 
(void)({ const Value t89705 = p2_47521; ({ const Value t89706[] = {TX(4181), TX(4182)}; invoke(t89705, NM(473), SITE(57903), t89706, uint32_t(2)); }); });
return undefined;
}
// function 179047
Value w6175(const Call& c) { (void)c;     Value p2_47893 = c[0]; 
return ({ const Value t90489 = p2_47893; ({ const Value t90490[] = {Value(0.2), Value(0.28), Value(function(w6176, "", 1, {}, 2)), Value((-0.03))}; invoke(t90489, NM(638), SITE(58395), t90490, uint32_t(4)); }); });
}
// wall6 179859
Value f6240(Value f3_48133, Value p_48095, Value X_48090, Value a0_48108, Value B14_48094) { 
return ({ const Value t91056 = p_48095; ({ const Value t91057[] = {({ const Value t91058[] = {a0_48108}; call(X_48090, undefined, t91058, uint32_t(1)); }), B14_48094, f3_48133}; invoke(t91056, NM(81), SITE(58708), t91057, uint32_t(3)); }); });
}
// function 180680
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0]; Box* n3_48308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48310 = c[0]; 
return ({ const Value t91800[] = {p3_48310, Value(({ double t91801 = (num(get(H7_48258, NM(2294), SITE(59077))) - 1.0); (t91801 - num(n3_48308->v)); }))}; call(G.cup_6213, undefined, t91800, uint32_t(2)); });
}
// folds2 182032
Value f6411(Value c2_48605, Value d_48606) { 
const Value t92662 = c2_48605; needObject(t92662); Value P15_48607 = get(t92662, NM(892), SITE(59529)); Value G23_48608 = get(t92662, NM(678), SITE(59530)); Value X_48609 = add(get(G23_48608, NM(166), SITE(59531)), Value(0.42)); double t0_48610 = 5.0; double t1_48611 = 6.5; double len3_48612 = 15.4; Value f3_48613 = get(G23_48608, NM(149), SITE(59532)); double mid6_48614 = (num(add(add(get(G23_48608, NM(394), SITE(59533)), X_48609), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48612), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48612 - 0.1)), Value(function(w6412, "view", 1, {Value(mid6_48614), f3_48613}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.0), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4709), Value(1.0), Value(0.3)}), listed({Value((t0_48610 - 0.3)), TX(4710), Value(6.0), Value(0.7), Value(t1_48611)}), listed({Value(t1_48611), TX(4711), Value(3.0), Value(0.7)}), listed({Value((t1_48611 + 0.01)), TX(4247), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1473), Value(0.0), Value(0.3)})}), Value(function(w6413, "at", 1, {Value(t0_48610), Value(t1_48611), X_48609, G23_48608, d_48606, f3_48613}, 0))});
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// function 182049
Value w6417(const Call& c) { (void)c;   const double j_48628 = num(c.fn->held_()[0]);  Value p2_48632 = c[0]; 
{ double n3_48633 = 0.0;
for (; (n3_48633 < 3.0); (n3_48633 = (n3_48633 + 1.0))) {
(void)({ const Value t92698 = p2_48632; ({ const Value t92699[] = {Value(0.0), Value(((0.1 + (n3_48633 * 0.08)) + j_48628)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4712), Value((0.3 - (n3_48633 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92698, NM(275), SITE(59560), t92699, uint32_t(7)); }); });
} }
return undefined;
}
// hot3 182102
double f6431(Value t_48682, double dies_48677) { Globals& G = *now_; 
return ({ double t92746 = (0.9 * num(({ const Value t92744[] = {t_48682, Value(2.6), Value(dies_48677)}; call(G.S37_6242, undefined, t92744, uint32_t(3)); }))); (t92746 * (1.0 - (0.75 * num(({ const Value t92745[] = {t_48682, Value(dies_48677), Value((dies_48677 + 5.0))}; call(G.S37_6242, undefined, t92745, uint32_t(3)); }))))); });
}
// view 182337
Value w6516(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48925 = num(c.fn->held_()[0]); const double c22_48926 = num(c.fn->held_()[1]); const Value v_48921 = c.fn->held_()[2]; const Value m3_48923 = c.fn->held_()[3]; const Value G23_48920 = c.fn->held_()[4]; const Value P15_48919 = c.fn->held_()[5];  Value t_48930 = c[0]; 
return (truthy(({ const Value t93179[] = {t_48930, Value(c1_48925), Value(c22_48926)}; call(G.on7_6243, undefined, t93179, uint32_t(3)); })) ? (truthy(v_48921) ? listed({add(element(m3_48923, 0.0), Value(0.05)), element(m3_48923, 1.0), Value(5.2)}) : listed({add(get(G23_48920, NM(186), SITE(59910)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48919, NM(186), SITE(59911)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 182634
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49160 = c.fn->held_()[0]; const Value y_49161 = c.fn->held_()[1]; const double u_49159 = num(c.fn->held_()[2]); const Value t_49158 = c.fn->held_()[3]; const Value f3_49162 = c.fn->held_()[4];  Value p_49164 = c[0]; 
(void)({ const Value t93626[] = {p_49164, x_49160, y_49161, Value((0.5 + (0.5 * u_49159)))}; call(G.caliper_2439, undefined, t93626, uint32_t(4)); });
if (less(t_49158, Value(1.4), 1)) {
for (Walk t93627(listed({Value(0.0), Value(1.0)})); t93627.next();) { Value n3_49165 = t93627.now();
(void)({ const Value t93628 = p_49164; ({ const Value t93629[] = {Value(({ double t93631 = (num(x_49160) - 0.02); (t93631 + ({ double t93630 = (num(n3_49165) * 0.07); (t93630 * num(add(Value(1.0), f3_49162))); })); })), ({ const Value t93632[] = {Value((num(y_49161) - 0.04)), Value(0.0), Value((num(f3_49162) * num(f3_49162)))}; call(G.mix26_6296, undefined, t93632, uint32_t(3)); }), Value(0.045), Value((less(f3_49162, Value(1.0), 0) ? 0.03 : 0.008)), TX(4807), Value(0.6)}; invoke(t93628, NM(61), SITE(60202), t93629, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93633[] = {t_49158, Value(2.0), Value(2.6)}; call(G.on9_6301, undefined, t93633, uint32_t(3)); }))) {
(void)({ const Value t93634 = p_49164; ({ const Value t93635[] = {({ const Value t93636[] = {add(x_49160, Value(0.12)), Value((num(x_49160) - 0.02)), ({ const Value t93637[] = {t_49158, Value(2.0), Value(2.5)}; call(G.S39_6300, undefined, t93637, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93636, uint32_t(3)); }), Value((num(y_49161) - 0.02)), Value(0.04), Value(0.045), TX(4808), Value(0.8)}; invoke(t93634, NM(61), SITE(60203), t93635, uint32_t(6)); }); });
}
return undefined;
}
// function 182716
Value w6589(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49228 = c.fn->held_()[0];  Value p3_49238 = c[0]; 
return ({ const Value t93773[] = {p3_49238, made(SHAPE(1131), {Value(less(t_49228, Value(2.3), 1)), Value((num(t_49228) * 5.0))})}; call(G.turbo_2452, undefined, t93773, uint32_t(2)); });
}
// function 182964
Value w6649(const Call& c) { (void)c;   const Value id_49463 = c.fn->held_()[0]; const Value q2_49467 = c.fn->held_()[1];  Value l_49469 = c[0]; 
return (equal(element(l_49469, 2.0), id_49463) ? listed({element(l_49469, 0.0), element(l_49469, 1.0), q2_49467}) : l_49469);
}
// function 185516
Value w6712(const Call& c) { (void)c;   const Value s2_49770 = c.fn->held_()[0];  Value q3_49780 = c[0]; 
return ({ const Value t94758 = get(q3_49780, NM(2332), SITE(60950)); !truthy(t94758) ? t94758 : Value(!truthy(({ Value t94754; t94754 = ({ const Value t94757 = ({ const Value t94755 = get(s2_49770, NM(1318), SITE(60951)); ({ const Value t94756[] = {Value(function(w6713, "", 1, {q3_49780}, 2))}; invoke(t94755, NM(208), SITE(60952), t94756, uint32_t(1)); }); }); if (t94757.none()) goto L94753; get(t94757, NM(2332), SITE(60953)); }); L94753: t94754; }))); });
}
// function 185675
Value w6757(const Call& c) { (void)c;   const Value t_49911 = c.fn->held_()[0];  Value p3_49933 = c[0]; 
{ double n3_49934 = 0.0;
for (; (n3_49934 < 3.0); (n3_49934 = (n3_49934 + 1.0))) {
{
Value f3_49935 = f379(t_49911, 0.5, n3_49934, Value(3.0), undefined);
(void)({ const Value t94930 = p3_49933; ({ const Value t94931[] = {Value((0.03 * std::sin(({ double t94932 = (num(f3_49935) * 7.0); (t94932 + n3_49934); })))), Value((0.95 + (num(f3_49935) * 0.3))), Value((0.02 + (0.03 * num(f3_49935)))), glue({TX(4921), Value((0.3 * (1.0 - num(f3_49935)))), TX(22)}), Value(0.0)}; invoke(t94930, NM(171), SITE(61072), t94931, uint32_t(5)); }); });
}
} }
return undefined;
}
// querySelector 11
Value w6937(const Call& c) { (void)c;      
return null;
}
// own 53
Value w6953(const Call& c) { Globals& G = *now_; (void)c;     Value land3_50586 = c[0]; Value year_50587 = c[1]; 
return (equal(land3_50586, TX(5370)) ? (equal(year_50587, Value(1943.0)) ? ({ Obj* t97993 = object(3); copyInto(t97993, G.US_19); t97993->put(NM(16), get(G.MAN_15, NM(2671), SITE(64264))); t97993->put(NM(2070), get(G.MAN_15, NM(2672), SITE(64265))); Value{t97993}; }) : G.US_19) : (equal(land3_50586, TX(5369)) ? (less(year_50587, Value(1975.0), 0) ? ({ Obj* t97994 = object(4); copyInto(t97994, G.US_19); t97994->put(NM(608), get(G.TEMP_8, NM(186), SITE(64266))); t97994->put(NM(449), get(G.POWER_9, NM(2673), SITE(64267))); t97994->put(NM(2551), get(G.VOL_11, NM(2674), SITE(64268))); Value{t97994}; }) : ({ Obj* t97995 = object(8); copyInto(t97995, G.METRIC_18); t97995->put(NM(1119), get(G.SPEED_6, NM(2675), SITE(64269))); t97995->put(NM(2065), get(G.PRESS_7, NM(645), SITE(64270))); t97995->put(NM(16), get(G.PRESS_7, NM(645), SITE(64271))); t97995->put(NM(2070), get(G.PRESS_7, NM(645), SITE(64272))); t97995->put(NM(449), get(G.POWER_9, NM(2673), SITE(64273))); t97995->put(NM(2676), get(G.TORQUE_10, NM(128), SITE(64274))); t97995->put(NM(670), get(G.ROAD_14, NM(2677), SITE(64275))); Value{t97995}; })) : (equal(land3_50586, TX(5368)) ? (less(year_50587, Value(2000.0), 0) ? ({ Obj* t97996 = object(6); copyInto(t97996, G.METRIC_18); t97996->put(NM(2065), get(G.PRESS_7, NM(2011), SITE(64276))); t97996->put(NM(16), get(G.PRESS_7, NM(2011), SITE(64277))); t97996->put(NM(2070), get(G.PRESS_7, NM(2011), SITE(64278))); t97996->put(NM(449), get(G.POWER_9, NM(2040), SITE(64279))); t97996->put(NM(2676), get(G.TORQUE_10, NM(2678), SITE(64280))); Value{t97996}; }) : ({ Obj* t97997 = object(5); copyInto(t97997, G.METRIC_18); t97997->put(NM(2065), get(G.PRESS_7, NM(2679), SITE(64281))); t97997->put(NM(16), get(G.PRESS_7, NM(2679), SITE(64282))); t97997->put(NM(2070), get(G.PRESS_7, NM(2679), SITE(64283))); t97997->put(NM(449), get(G.POWER_9, NM(2040), SITE(64284))); Value{t97997}; })) : (equal(land3_50586, TX(5367)) ? ({ Obj* t97998 = object(3); copyInto(t97998, G.METRIC_18); t97998->put(NM(449), get(G.POWER_9, NM(2040), SITE(64285))); copyInto(t97998, (less(year_50587, Value(1978.0), 0) ? made(SHAPE(1257), {get(G.TORQUE_10, NM(2678), SITE(64286))}) : Value(object()))); Value{t97998}; }) : (equal(land3_50586, TX(5366)) ? ({ Obj* t97999 = object(2); copyInto(t97999, G.METRIC_18); t97999->put(NM(449), get(G.POWER_9, NM(888), SITE(64287))); Value{t97999}; }) : G.METRIC_18)))));
}
// constructor 160
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98064 = c[0]; if (t98064.undef()) t98064 = Value(3.0); Value most2_50635 = t98064; Value t98065 = c[1]; if (t98065.undef()) t98065 = Value(1.7); Value least_50636 = t98065; Value t98066 = c[2]; if (t98066.undef()) t98066 = most2_50635; Value roll6_50637 = t98066; 
(void)({ const Value t98067 = most2_50635; set(self, NM(13), t98067, SITE(64331)); t98067; });
(void)({ const Value t98068 = least_50636; set(self, NM(1674), t98068, SITE(64332)); t98068; });
(void)({ const Value t98069 = roll6_50637; set(self, NM(374), t98069, SITE(64333)); t98069; });
(void)({ const Value t98070 = most2_50635; set(self, NM(3), t98070, SITE(64334)); t98070; });
(void)({ const double t98071 = 1.0; set(self, NM(152), Value(t98071), SITE(64335)); t98071; });
(void)({ const double t98072 = 0.0; set(self, NM(1163), Value(t98072), SITE(64336)); t98072; });
(void)({ const double t98073 = 0.0; set(self, NM(819), Value(t98073), SITE(64337)); t98073; });
(void)({ const double t98074 = 0.0; set(self, NM(1005), Value(t98074), SITE(64338)); t98074; });
(void)({ const double t98075 = 8.0; set(self, NM(859), Value(t98075), SITE(64339)); t98075; });
(void)({ const double t98076 = 16.0; set(self, NM(2684), Value(t98076), SITE(64340)); t98076; });
(void)({ const double t98077 = 0.0; set(self, NM(433), Value(t98077), SITE(64341)); t98077; });
(void)({ const double t98078 = 1000000000.0; set(self, NM(145), Value(t98078), SITE(64342)); t98078; });
(void)({ const double t98079 = 0.0; set(self, NM(1294), Value(t98079), SITE(64343)); t98079; });
(void)({ const bool t98080 = false; set(self, NM(2685), Value(t98080), SITE(64344)); t98080; });
(void)({ const bool t98081 = false; set(self, NM(2686), Value(t98081), SITE(64345)); t98081; });
(void)({ const double t98082 = 0.0; set(self, NM(698), Value(t98082), SITE(64346)); t98082; });
(void)({ const double t98083 = 0.0; set(self, NM(1245), Value(t98083), SITE(64347)); t98083; });
(void)({ const Value t98084 = null; set(self, NM(1313), t98084, SITE(64348)); t98084; });
(void)({ const double t98085 = 0.0; set(self, NM(2687), Value(t98085), SITE(64349)); t98085; });
(void)({ const double t98086 = 0.0; set(self, NM(1771), Value(t98086), SITE(64350)); t98086; });
(void)({ const double t98087 = 0.0; set(self, NM(126), Value(t98087), SITE(64351)); t98087; });
return self;
}
// setCar 555
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50750 = c[0]; 
(void)({ const Value t98507 = ({ const Value t98506[] = {car3_50750}; call(G.channels_63, undefined, t98506, uint32_t(1)); }); set(self, NM(127), t98507, SITE(64795)); t98507; });
(void)({ const Value t98508 = Value(object()); set(self, NM(2708), t98508, SITE(64796)); t98508; });
(void)({ const Value t98509 = get(self, NM(1005), SITE(64797)); invoke(t98509, NM(478), SITE(64798), nullptr, uint32_t(0)); });
(void)({ const bool t98510 = true; set(get(self, NM(103), SITE(64799)), NM(2580), Value(t98510), SITE(64800)); t98510; });
return undefined;
}
// function 832
Value w7054(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50885 = c.fn->held_()[0]; Box* X_50898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50889 = c.fn->held_()[2]; const Value fz_50896 = c.fn->held_()[3]; const Value grey2_50897 = c.fn->held_()[4]; const Value W9_50900 = c.fn->held_()[5]; const double gap3_50902 = num(c.fn->held_()[6]);  Value q2_50913 = c[0]; Value i_50914 = c[1]; 
(void)({ const Value t98849[] = {x_50885, ({ const Value t98850 = get(q2_50913, NM(638), SITE(65100)); truthy(t98850) ? t98850 : q2_50913; }), X_50898->v, y_50889, fz_50896, grey2_50897}; call(G.figure_105, undefined, t98849, uint32_t(6)); });
(void)(X_50898->v = ({ Value t98851 = X_50898->v; add(t98851, add(element(W9_50900, i_50914), Value(gap3_50902))); }));
return undefined;
}
// flank 907
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value w_50982 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65170))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2579), SITE(65169))) ? ({ const Value t98965[] = {Value((num(w_50982) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98965, uint32_t(3)); }) : (truthy(({ const Value t98967 = get(G.low_68, NM(2579), SITE(65168)); !truthy(t98967) ? t98967 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98966[] = {Value((num(w_50982) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98966, uint32_t(3)); }) : Value(0.0)))));
}
// function 2249
Value w7222(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_51817 = c.fn->held_()[1]; const Value W9_51820 = c.fn->held_()[2];  const Value t100985 = listOf(c[0]); Value X_51829 = element(t100985, 0.0); Value y_51830 = element(t100985, 1.0); Value n3_51831 = element(t100985, 2.0); Value i_51832 = c[1]; 
{ double k_51833 = 0.0;
for (; (k_51833 <= 4.0); (k_51833 = (k_51833 + 1.0))) {
{
Value w_51834 = ({ const Value t100987[] = {Value(((-56.0) + (k_51833 * 28.0)))}; call(clk2_51402, undefined, t100987, uint32_t(1)); }); double c2_51835 = std::cos(num(w_51834)); double s2_51836 = std::sin(num(w_51834));
(void)({ const Value t100988 = p_51817; ({ const Value t100989[] = {((equal(i_51832, Value(1.0)) ? (k_51833 == 4.0) : (k_51833 == 0.0)) ? TX(5793) : W9_51820), Value((truthy(Jmod(k_51833, 2.0)) ? 1.0 : 2.0)), add(X_51829, Value((c2_51835 * 21.0))), add(add(y_51830, Value(8.0)), Value((s2_51836 * 21.0))), add(X_51829, Value((c2_51835 * 14.5))), add(add(y_51830, Value(8.0)), Value((s2_51836 * 14.5)))}; invoke(t100988, NM(49), SITE(66683), t100989, uint32_t(6)); }); });
}
} }
(void)({ const Value t100990 = p_51817; ({ const Value t100991[] = {n3_51831, X_51829, add(y_51830, Value(19.0)), Value(7.4), W9_51820, made(SHAPE(186), {Value(5.4)})}; invoke(t100990, NM(440), SITE(66684), t100991, uint32_t(6)); }); });
return undefined;
}
// back 2951
Value w7280(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value SANS3_51416 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52266 = c[0]; Value S44_52267 = c[1]; Value D11_52268 = c[2]; 
Value W9_52269 = TX(5987);
(void)({ const Value t102037 = p_52266; ({ const Value t102038[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t102039 = p_52266; ({ const Value t102040[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t102039, NM(335), SITE(67302), t102040, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t102037, NM(488), SITE(67303), t102038, uint32_t(8)); }); });
(void)({ const Value t102041 = p_52266; ({ const Value t102042[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t102043 = p_52266; ({ const Value t102044[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t102043, NM(335), SITE(67304), t102044, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t102041, NM(488), SITE(67305), t102042, uint32_t(8)); }); });
{ double x_52275 = (-160.0);
for (; (x_52275 < 170.0); (void)(x_52275 = (x_52275 + 20.0))) {
{
(void)({ const Value t102046 = p_52266; ({ const Value t102047[] = {Value(x_52275), Value(89.0), Value(2.2), TX(4417)}; invoke(t102046, NM(349), SITE(67306), t102047, uint32_t(4)); }); });
(void)({ const Value t102048 = p_52266; ({ const Value t102049[] = {Value((x_52275 - 0.5)), Value(88.4), Value(1.1), TX(1838)}; invoke(t102048, NM(349), SITE(67307), t102049, uint32_t(4)); }); });
}
} }
for (Walk t102050(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t102050.next();) { const Value t102051 = listOf(t102050.now()); Value a2_52276 = element(t102051, 0.0); Value b_52277 = element(t102051, 1.0);
(void)({ const Value t102052 = p_52266; ({ const Value t102053[] = {a2_52276, b_52277, Value(3.8), Value((num(a2_52276) - num(b_52277)))}; invoke(t102052, NM(2759), SITE(67308), t102053, uint32_t(4)); }); });
}
(void)({ const Value t102054 = p_52266; ({ const Value t102055[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t102056 = p_52266; ({ const Value t102057[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t102056, NM(335), SITE(67309), t102057, uint32_t(6)); }); })}; invoke(t102054, NM(349), SITE(67310), t102055, uint32_t(4)); }); });
(void)({ const Value t102058 = p_52266; ({ const Value t102059[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t102058, NM(349), SITE(67311), t102059, uint32_t(4)); }); });
(void)({ const Value t102060 = p_52266; ({ const Value t102061[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t102060, NM(930), SITE(67312), t102061, uint32_t(5)); }); });
(void)({ const Value t102062 = p_52266; ({ const Value t102063[] = {S44_52267, get(S44_52267, NM(24), SITE(67313)), get(S44_52267, NM(130), SITE(67314)), Value(84.0), Value(5.0), TX(5964)}; invoke(t102062, NM(1121), SITE(67315), t102063, uint32_t(6)); }); });
(void)({ const Value t102064 = p_52266; ({ const Value t102065[] = {S44_52267, Value(84.0), made(SHAPE(1326), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52269, W9_52269, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t102064, NM(2748), SITE(67316), t102065, uint32_t(3)); }); });
(void)({ const Value t102066 = p_52266; ({ const Value t102067[] = {S44_52267, Value(57.0), Value(17.0), W9_52269, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102066, NM(2749), SITE(67317), t102067, uint32_t(5)); }); });
(void)({ const Value t102068 = p_52266; ({ const Value t102069[] = {add(TX(5584), get(S44_52267, NM(2750), SITE(67318))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1301), {Value(54.0)})}; invoke(t102068, NM(440), SITE(67319), t102069, uint32_t(6)); }); });
(void)({ const Value t102070 = p_52266; ({ const Value t102071[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t102072 = p_52266; ({ const Value t102073[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t102072, NM(335), SITE(67320), t102073, uint32_t(6)); }); })}; invoke(t102070, NM(349), SITE(67321), t102071, uint32_t(4)); }); });
(void)({ const Value t102074 = p_52266; ({ const Value t102075[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t102074, NM(349), SITE(67322), t102075, uint32_t(4)); }); });
(void)({ const Value t102076 = p_52266; ({ const Value t102077[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t102076, NM(930), SITE(67323), t102077, uint32_t(5)); }); });
{ double k_52278 = 0.0;
for (; (k_52278 <= 20.0); (k_52278 = (k_52278 + 1.0))) {
{
Value w_52279 = ({ const Value t102079[] = {Value(((-120.0) + (12.0 * k_52278)))}; call(clk2_51402, undefined, t102079, uint32_t(1)); }); double c2_52280 = std::cos(num(w_52279)); double s2_52281 = std::sin(num(w_52279)); bool b_52282 = (Jmod(k_52278, 5.0) == 0.0);
(void)({ const Value t102080 = p_52266; ({ const Value t102081[] = {((k_52278 > 12.0) ? TX(5964) : W9_52269), Value((b_52282 ? 2.8 : 1.2)), Value((98.0 + (c2_52280 * 48.0))), Value(((-22.0) + (s2_52281 * 48.0))), Value((98.0 + (c2_52280 * (b_52282 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52281 * (b_52282 ? 39.0 : 43.0))))}; invoke(t102080, NM(49), SITE(67324), t102081, uint32_t(6)); }); });
if ((Jmod(k_52278, 10.0) == 0.0)) {
(void)({ const Value t102082 = p_52266; ({ const Value t102083[] = {Value(toStr(Value((k_52278 / 10.0)))), Value((98.0 + (c2_52280 * 26.0))), Value(((-22.0) + (s2_52281 * 26.0))), Value(13.0), W9_52269, ({ Obj* t102084 = object(2); copyInto(t102084, SANS3_51416); t102084->put(NM(1961), Value(20.0)); Value{t102084}; })}; invoke(t102082, NM(2747), SITE(67325), t102083, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102085 = p_52266; ({ const Value t102086[] = {TX(3365), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t102085, NM(440), SITE(67326), t102086, uint32_t(5)); }); });
(void)f7281(TX(5997), 7.0, (-86.0), 54.0, p_52266);
(void)f7281(TX(5491), 124.0, (-86.0), 30.0, p_52266);
(void)({ const Value t102087 = p_52266; ({ const Value t102088[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102087, NM(488), SITE(67327), t102088, uint32_t(8)); }); });
(void)({ const Value t102089 = p_52266; ({ const Value t102090[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102089, NM(488), SITE(67328), t102090, uint32_t(8)); }); });
(void)({ const Value t102091 = p_52266; ({ const Value t102092[] = {get(U2_51413, NM(126), SITE(67329)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t102091, NM(440), SITE(67330), t102092, uint32_t(6)); }); });
return undefined;
}
// X 4484
double f7375(double i_52890, double L5_52884, Value q2_52886, double cw_52883, Value jit_52869, Value px3_52855, Box* h4_52857) { 
return ({ double t103449 = (L5_52884 + (num(element(q2_52886, (i_52890 * 2.0))) * cw_52883)); (t103449 + (truthy(jit_52869) ? ({ double t103448 = (std::sin(num(add(Value(((i_52890 * 7.3) + (cw_52883 * 31.0))), px3_52855))) * num(jit_52869)); (t103448 * num(h4_52857->v)); }) : 0.0)); });
}
// dots 4590
Value w7383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52963 = box(c[0]); Value px3_52964 = c[1]; Value py2_52965 = c[2]; Value h4_52966 = c[3]; Value on14_52967 = c[4]; Value ghost2_52968 = c[5]; Value t103549 = c[6]; if (t103549.undef()) t103549 = Value(object()); Value o_52969 = t103549; 
if (truthy(({ const Value t103551 = get(self, NM(459), SITE(68199)); !truthy(t103551) ? t103551 : ({ const Value t103550[] = {on14_52967}; call(G.bright_150, undefined, t103550, uint32_t(1)); }); }))) {
(void)({ const Value t103552 = get(self, NM(459), SITE(68200)); ({ const Value t103553[] = {Value(function(w7384, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52963), 0), px3_52964, py2_52965, h4_52966, on14_52967, o_52969, self}, 2))}; invoke(t103552, NM(2), SITE(68201), t103553, uint32_t(1)); }); });
}
Value x_52970 = get(self, NM(7), SITE(68202)); double d_52971 = (num(h4_52966) / 7.0); Value n3_52972 = ({ const Value t103554 = get(o_52969, NM(1743), SITE(68203)); truthy(t103554) ? t103554 : Value(0.0); });
(void)(s2_52963->v = Value(toStr(s2_52963->v)));
if (truthy(n3_52972)) {
(void)(s2_52963->v = ({ const Value t103555 = s2_52963->v; ({ const Value t103556[] = {n3_52972, TX(67)}; invoke(t103555, NM(1203), SITE(68204), t103556, uint32_t(2)); }); }));
}
double W9_52973 = (((num(lengthOf(s2_52963->v, SITE(68205))) * 6.0) * d_52971) - d_52971); double sx_52974 = (truthy(get(o_52969, NM(1961), SITE(68207))) ? Jmin(1.0, (num(get(o_52969, NM(1961), SITE(68206))) / W9_52973)) : 1.0);
(void)({ const Value t103557 = x_52970; invoke(t103557, NM(35), SITE(68208), nullptr, uint32_t(0)); });
(void)({ const Value t103558 = x_52970; ({ const Value t103559[] = {px3_52964, py2_52965}; invoke(t103558, NM(187), SITE(68209), t103559, uint32_t(2)); }); });
(void)({ const Value t103560 = x_52970; ({ const Value t103561[] = {Value(sx_52974), Value(1.0)}; invoke(t103560, NM(188), SITE(68210), t103561, uint32_t(2)); }); });
for (Walk t103562(listed({Value(0.0), Value(1.0)})); t103562.next();) { Value lit8_52976 = t103562.now();
{
Value col_52977 = (truthy(lit8_52976) ? on14_52967 : ghost2_52968);
if (!truthy(col_52977)) {
continue;
}
(void)({ const Value t103563 = col_52977; set(x_52970, NM(27), t103563, SITE(68211)); t103563; });
{ double c2_52978 = 0.0;
for (; ({ double t103565 = c2_52978; less(Value(t103565), lengthOf(s2_52963->v, SITE(68212)), 0); }); (c2_52978 = (c2_52978 + 1.0))) {
{ double i_52979 = 0.0;
for (; (i_52979 < 7.0); (i_52979 = (i_52979 + 1.0))) {
{
Value m3_52980 = ({ const Value t103567[] = {({ Value t103571 = ({ const Value t103570 = ({ Value t103569 = G.DOT_144; element(t103569, ({ Value t103568 = s2_52963->v; element(t103568, c2_52978); })); }); truthy(t103570) ? t103570 : element(G.DOT_144, TX(67)); }); element(t103571, i_52979); }), Value(36.0)}; call(global(NM(414), SITE(68213)), undefined, t103567, uint32_t(2)); });
{ double j_52981 = 0.0;
for (; (j_52981 < 5.0); (j_52981 = (j_52981 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52980)) >> (u32((4.0 - j_52981)) & 31))) & i32(1.0))), lit8_52976)) {
(void)({ const Value t103573 = x_52970; ({ const Value t103574[] = {Value(((((-W9_52973) / 2.0) + (({ double t103575 = (c2_52978 * 6.0); (t103575 + j_52981); }) * d_52971)) + (d_52971 * 0.07))), Value((({ double t103576 = ((-num(h4_52966)) / 2.0); (t103576 + (i_52979 * d_52971)); }) + (d_52971 * 0.07))), Value((d_52971 * 0.86)), Value((d_52971 * 0.86))}; invoke(t103573, NM(46), SITE(68214), t103574, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52975 = ({ const Value t103577 = s2_52963->v; invoke(t103577, NM(328), SITE(68215), nullptr, uint32_t(0)); });
(void)({ Value t103579; t103579 = ({ const Value t103580 = _Pen_52818->v; const Value t103581 = get(t103580, NM(717), SITE(68216)); if (t103581.none()) goto L103578; ({ const Value t103582[] = {x_52970, q2_52975, Value((((W9_52973 / 2.0) - ((num(lengthOf(q2_52975, SITE(68217))) * 6.0) * d_52971)) + d_52971)), Value(((-num(h4_52966)) / 2.0)), Value((((num(lengthOf(q2_52975, SITE(68218))) * 6.0) * d_52971) - d_52971)), h4_52966}; call(t103581, t103580, t103582, uint32_t(6)); }); }); L103578: t103579; });
(void)({ const Value t103583 = x_52970; invoke(t103583, NM(40), SITE(68219), nullptr, uint32_t(0)); });
return undefined;
}
// q2 6288
Value w7552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53843 = c.fn->held_()[0];  Value i_53849 = c[0]; Value f3_53850 = c[1]; 
return ({ const Value t106075 = p_53843; ({ Arr* t106076 = array(5); spread(t106076, element(get(self, NM(552), SITE(69834)), i_53849)); t106076->push(Value((-120.0))); t106076->push(Value(120.0)); t106076->push(f3_53850); t106076->push(TX(5984)); const Value t106076r = invoke(t106075, NM(2753), SITE(69835), t106076->a, uint32_t(t106076->n)); keep(t106076); t106076r; }); });
}
// live 6773
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value p_54072 = c[0]; Value S44_54073 = c[1]; Value D11_54074 = c[2]; Value v_54075 = c[3]; 
if (!truthy(get(v_54075, NM(220), SITE(70294)))) {
return undefined;
}
Value G23_54076 = TX(6664); Value g_54077 = TX(6662); Value t_54078 = get(v_54075, NM(174), SITE(70295)); Value f3_54079 = (truthy(get(v_54075, NM(72), SITE(70298))) ? Value(1.0) : ({ const Value t106759[] = {Value(({ Value t106760 = get(v_54075, NM(0), SITE(70296)); (num(t106760) / num(get(S44_54073, NM(130), SITE(70297)))); }))}; call(G.clamp2_136, undefined, t106759, uint32_t(1)); }));
(void)({ const Value t106761 = p_54072; ({ const Value t106762[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_54079)))), Value(22.0), Value((108.0 * num(f3_54079))), G23_54076}; invoke(t106761, NM(120), SITE(70299), t106762, uint32_t(5)); }); });
(void)({ const Value t106763 = p_54072; ({ const Value t106764[] = {get(v_54075, NM(1119), SITE(70300)), Value(31.0), Value((-22.0)), Value(38.0), G23_54076, Value(0.0), made(SHAPE(1376), {Value(60.0), Value(0.1)})}; invoke(t106763, NM(2754), SITE(70301), t106764, uint32_t(7)); }); });
(void)({ const Value t106765 = p_54072; ({ const Value t106766[] = {get(v_54075, NM(2755), SITE(70302)), Value(28.0), Value(9.0), Value(9.4), g_54077, made(SHAPE(1373), {TX(5979)})}; invoke(t106765, NM(39), SITE(70303), t106766, uint32_t(6)); }); });
(void)({ const Value t106767 = p_54072; ({ const Value t106768[] = {get(v_54075, NM(38), SITE(70304)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106769 = v_54075; ({ const Value t106770[] = {G23_54076, TX(6665)}; invoke(t106769, NM(190), SITE(70305), t106770, uint32_t(2)); }); }), Value(0.0), made(SHAPE(929), {Value(0.11)})}; invoke(t106767, NM(2754), SITE(70306), t106768, uint32_t(7)); }); });

(void)f7612((-115.0), listed({listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t106771 = G.U_21; ({ const Value t106772[] = {TX(5297), get(t_54078, NM(2544), SITE(70307))}; invoke(t106771, NM(267), SITE(70308), t106772, uint32_t(2)); }); })))))), ({ const Value t106773[] = {t_54078}; call(G.oilT_155, undefined, t106773, uint32_t(1)); })}), listed({({ const Value t106776 = ({ const Value t106774 = G.U_21; ({ const Value t106775[] = {TX(5388)}; invoke(t106774, NM(91), SITE(70309), t106775, uint32_t(1)); }); }); invoke(t106776, NM(1697), SITE(70310), nullptr, uint32_t(0)); }), ({ const Value t106780 = ({ const Value t106777 = G.U_21; ({ const Value t106778[] = {TX(5388), ({ const Value t106779 = get(t_54078, NM(2711), SITE(70311)); truthy(t106779) ? t106779 : Value(0.0); })}; invoke(t106777, NM(267), SITE(70312), t106778, uint32_t(2)); }); }); ({ const Value t106781[] = {({ const Value t106782 = G.U_21; ({ const Value t106783[] = {TX(5388), Value(1.0)}; invoke(t106782, NM(2680), SITE(70313), t106783, uint32_t(2)); }); })}; invoke(t106780, NM(437), SITE(70314), t106781, uint32_t(1)); }); }), ({ const Value t106784[] = {t_54078}; call(G.oilP_154, undefined, t106784, uint32_t(1)); })}), (truthy(({ const Value t106793 = G.AIR_4; ({ const Value t106794[] = {get(get(D11_54074, NM(1146), SITE(70320)), NM(532), SITE(70321))}; invoke(t106793, NM(84), SITE(70322), t106794, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106785 = G.U_21; ({ const Value t106786[] = {TX(5297), ({ const Value t106787 = get(t_54078, NM(2776), SITE(70315)); truthy(t106787) ? t106787 : Value(20.0); })}; invoke(t106785, NM(267), SITE(70316), t106786, uint32_t(2)); }); })))))), ({ const Value t106788[] = {Value((num(({ const Value t106789 = get(t_54078, NM(2776), SITE(70317)); truthy(t106789) ? t106789 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106788, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106790 = G.U_21; ({ const Value t106791[] = {TX(5297), get(t_54078, NM(2710), SITE(70318))}; invoke(t106790, NM(267), SITE(70319), t106791, uint32_t(2)); }); })))))), ({ const Value t106792[] = {t_54078}; call(G.water_156, undefined, t106792, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106795[] = {t_54078, D11_54074}; call(G.fuel_157, undefined, t106795, uint32_t(2)); }))))))), ({ const Value t106796[] = {t_54078, D11_54074}; call(G.fuel_157, undefined, t106796, uint32_t(2)); })})}), p_54072, g_54077, G23_54076);
(void)f7612(115.0, listed({listed({TX(5532), Value(toStr(get(v_54075, NM(2775), SITE(70323)))), f3_54079}), listed({(equal(get(get(D11_54074, NM(1146), SITE(70324)), NM(2073), SITE(70325)), TX(1330)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106797[] = {({ const Value t106798[] = {t_54078, D11_54074}; call(G.press_158, undefined, t106798, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106797, uint32_t(1)); }))))))), ({ const Value t106799[] = {t_54078, D11_54074}; call(G.press_158, undefined, t106799, uint32_t(2)); })}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t106800 = get(t_54078, NM(820), SITE(70326)); truthy(t106800) ? t106800 : Value(0.0); }))))))), ({ const Value t106801 = get(t_54078, NM(820), SITE(70327)); truthy(t106801) ? t106801 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106802 = G.U_21; ({ const Value t106803[] = {TX(5297), ({ const Value t106804 = get(t_54078, NM(2635), SITE(70328)); truthy(t106804) ? t106804 : Value(20.0); })}; invoke(t106802, NM(267), SITE(70329), t106803, uint32_t(2)); }); })))))), Value(((num(({ const Value t106805 = get(t_54078, NM(2635), SITE(70330)); truthy(t106805) ? t106805 : Value(20.0); })) - 20.0) / 130.0))})}), p_54072, g_54077, G23_54076);
return undefined;
}
// dim15 7092
Value w7640(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54239 = c.fn->held_()[0]; const Value x_54224 = c.fn->held_()[1];  Value f3_54267 = c[0]; 
if (less(f3_54267, Value(0.995), 1)) {
return undefined;
}
double m3_54268 = num(({ const Value t107371 = global(NM(14), SITE(70897)); ({ Arr* t107372 = array(2); spread(t107372, get(A3_54239, NM(732), SITE(70898))); t107372->push(Value(0.01)); const Value t107372r = invoke(t107371, NM(130), SITE(70899), t107372->a, uint32_t(t107372->n)); keep(t107372); t107372r; }); }));
(void)({ const Value t107373 = TX(494); set(x_54224, NM(468), t107373, SITE(70900)); t107373; });
(void)({ const Value t107379 = glue({TX(218), ({ const Value t107376 = ({ const Value t107374 = get(A3_54239, NM(732), SITE(70901)); ({ const Value t107375[] = {Value(function(w7641, "", 1, {Value(m3_54268)}, 2))}; invoke(t107374, NM(16), SITE(70902), t107375, uint32_t(1)); }); }); invoke(t107376, NM(17), SITE(70903), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107377 = Value((1.0 - num(f3_54267))); ({ const Value t107378[] = {Value(3.0)}; invoke(t107377, NM(437), SITE(70904), t107378, uint32_t(1)); }); }), TX(22)}); set(x_54224, NM(27), t107379, SITE(70905)); t107379; });
(void)({ const Value t107380 = x_54224; ({ const Value t107381[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70906)), NM(4), SITE(70907)), get(get(self, NM(103), SITE(70908)), NM(140), SITE(70909))}; invoke(t107380, NM(46), SITE(70910), t107381, uint32_t(4)); }); });
(void)({ const Value t107382 = TX(493); set(x_54224, NM(468), t107382, SITE(70911)); t107382; });
return undefined;
}
// still2 9680
Value w7910(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109880 = G.HOW_330; element(t109880, get(G.set_325, NM(2872), SITE(73195))); })) || !truthy(({ const Value t109881[] = {TX(1568)}; call(G.lively_327, undefined, t109881, uint32_t(1)); }))));
}
// zero 9737
Value w7917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109928 = false; set(self, NM(220), Value(t109928), SITE(73222)); t109928; });
(void)({ const double t109939 = ({ const double t109938 = ({ const double t109937 = ({ const double t109936 = ({ const double t109935 = ({ const double t109934 = ({ const double t109933 = ({ const double t109932 = ({ const double t109931 = ({ const double t109930 = ({ const double t109929 = 0.0; set(self, NM(2874), Value(t109929), SITE(73223)); t109929; }); set(self, NM(296), Value(t109930), SITE(73224)); t109930; }); set(self, NM(412), Value(t109931), SITE(73225)); t109931; }); set(self, NM(2), Value(t109932), SITE(73226)); t109932; }); set(self, NM(698), Value(t109933), SITE(73227)); t109933; }); set(self, NM(448), Value(t109934), SITE(73228)); t109934; }); set(self, NM(452), Value(t109935), SITE(73229)); t109935; }); set(self, NM(483), Value(t109936), SITE(73230)); t109936; }); set(self, NM(482), Value(t109937), SITE(73231)); t109937; }); set(self, NM(158), Value(t109938), SITE(73232)); t109938; }); set(self, NM(124), Value(t109939), SITE(73233)); t109939; });
(void)({ const double t109940 = 1.0; set(self, NM(57), Value(t109940), SITE(73234)); t109940; });
(void)({ const Value t109942 = ({ const Value t109941 = get(self, NM(2875), SITE(73235)); truthy(t109941) ? t109941 : Value(0.0); }); set(self, NM(2875), t109942, SITE(73236)); t109942; });
(void)({ const double t109943 = 9.0; set(self, NM(1245), Value(t109943), SITE(73237)); t109943; });
(void)({ const Value t109944 = null; set(self, NM(2594), t109944, SITE(73238)); t109944; });
(void)({ const double t109945 = 0.0; set(get(self, NM(117), SITE(73239)), NM(82), Value(t109945), SITE(73240)); t109945; });
return undefined;
}
// warm 10170
Value w7944(const Call& c) { (void)c;     Value t_55769 = c[0]; 
return Value((Jmod(num(get(t_55769, NM(85), SITE(73802))), 2.0) < 1.0));
}
// draw 10433
Value w7964(const Call& c) { (void)c;     Value x_55841 = c[0]; Value w_55842 = c[1]; Value h4_55843 = c[2]; Value r4_55844 = c[3]; 
double W9_55845 = 160.0; double H7_55846 = Jround(((160.0 * num(h4_55843)) / num(w_55842))); Value o_55847 = ({ const Value t110777 = x_55841; ({ const Value t110778[] = {Value(W9_55845), Value(H7_55846)}; invoke(t110777, NM(887), SITE(73924), t110778, uint32_t(2)); }); }); Value q2_55848 = ({ const Value t110779 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110780[] = {Value(function(w7965, "", 0, {r4_55844}, 2))}; invoke(t110779, NM(16), SITE(73925), t110780, uint32_t(1)); }); });
{ double j_55850 = 0.0;
for (; (j_55850 < H7_55846); (j_55850 = (j_55850 + 1.0))) {
{ double i_55851 = 0.0;
for (; (i_55851 < W9_55845); (i_55851 = (i_55851 + 1.0))) {
{
double u_55852 = (i_55851 / 26.0); double v_55853 = (j_55850 / 26.0);
for (Walk t110783(q2_55848); t110783.next();) { const Value t110784 = listOf(t110783.now()); Value a2_55857 = element(t110784, 0.0); Value b_55858 = element(t110784, 1.0); Value c3_55859 = element(t110784, 2.0); Value d_55860 = element(t110784, 3.0);
{
double U2_55861 = ({ double t110785 = u_55852; (t110785 + (0.8 * std::sin(num(add(Value(((v_55853 * num(c3_55859)) * 1.4)), a2_55857))))); });
(void)(v_55853 = ({ double t110786 = v_55853; (t110786 + (0.8 * std::sin(num(add(Value(((u_55852 * num(d_55860)) * 1.4)), b_55858))))); }));
(void)(u_55852 = U2_55861);
}
}
double t_55854 = ({ double t110787 = (u_55852 * 0.55); (t110787 + (v_55853 * 0.4)); }); double k_55855 = (({ double t110788 = (j_55850 * W9_55845); (t110788 + i_55851); }) * 4.0); double dark5_55856 = (0.62 + (0.2 * std::sin(v_55853)));
(void)({ const double t110789 = ((255.0 * dark5_55856) * (0.36 + (0.34 * std::cos((6.283 * t_55854))))); put(get(o_55847, NM(235), SITE(73926)), Value(k_55855), Value(t110789)); t110789; });
(void)({ const double t110790 = ((255.0 * dark5_55856) * (0.36 + (0.34 * std::cos((6.283 * (t_55854 + 0.33)))))); put(get(o_55847, NM(235), SITE(73927)), Value((k_55855 + 1.0)), Value(t110790)); t110790; });
(void)({ const double t110791 = ((255.0 * dark5_55856) * (0.45 + (0.36 * std::cos((6.283 * (t_55854 + 0.62)))))); put(get(o_55847, NM(235), SITE(73928)), Value((k_55855 + 2.0)), Value(t110791)); t110791; });
(void)({ const double t110792 = 255.0; put(get(o_55847, NM(235), SITE(73929)), Value((k_55855 + 3.0)), Value(t110792)); t110792; });
}
} }
} }
Value c2_55849 = ({ const Value t110793 = global(NM(5), SITE(73930)); ({ const Value t110794[] = {TX(19)}; invoke(t110793, NM(41), SITE(73931), t110794, uint32_t(1)); }); });
(void)({ const double t110795 = W9_55845; set(c2_55849, NM(29), Value(t110795), SITE(73932)); t110795; });
(void)({ const double t110796 = H7_55846; set(c2_55849, NM(42), Value(t110796), SITE(73933)); t110796; });
(void)({ const Value t110799 = ({ const Value t110797 = c2_55849; ({ const Value t110798[] = {TX(20)}; invoke(t110797, NM(43), SITE(73934), t110798, uint32_t(1)); }); }); ({ const Value t110800[] = {o_55847, Value(0.0), Value(0.0)}; invoke(t110799, NM(243), SITE(73935), t110800, uint32_t(3)); }); });
(void)({ const Value t110801 = TX(364); set(x_55841, NM(416), t110801, SITE(73936)); t110801; });
(void)({ const Value t110802 = x_55841; ({ const Value t110803[] = {c2_55849, Value(0.0), Value(0.0), w_55842, h4_55843}; invoke(t110802, NM(47), SITE(73937), t110803, uint32_t(5)); }); });
return undefined;
}
// function 10668
Value w8002(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55995 = c.fn->held_()[0]; const Value brand_55996 = c.fn->held_()[1];  Value P15_55997 = c[0]; Value w_55998 = c[1]; Value h4_55999 = c[2]; 
(void)({ const Value t111022 = P15_55997; ({ const Value t111023[] = {({ const Value t111024[] = {Value((-4.0)), Value((-4.0)), add(w_55998, Value(4.0)), add(h4_55999, Value(4.0))}; call(G.bx_400, undefined, t111024, uint32_t(4)); }), q2_55995}; invoke(t111022, NM(116), SITE(74036), t111023, uint32_t(2)); }); });
(void)({ const Value t111025 = P15_55997; ({ const Value t111026[] = {({ const Value t111027[] = {Value((-4.0)), Value((-4.0)), add(w_55998, Value(4.0)), add(h4_55999, Value(4.0))}; call(G.bx_400, undefined, t111027, uint32_t(4)); }), Value(0.0), h4_55999, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t111025, NM(127), SITE(74037), t111026, uint32_t(4)); }); });
(void)({ const Value t111028 = P15_55997; ({ const Value t111029[] = {({ const Value t111030[] = {Value(0.0), Value((num(h4_55999) * 0.47)), w_55998, Value((num(h4_55999) * 0.56))}; call(G.bx_400, undefined, t111030, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t111028, NM(116), SITE(74038), t111029, uint32_t(3)); }); });
(void)({ const Value t111031 = P15_55997; ({ const Value t111032[] = {({ const Value t111033[] = {Value(0.6), Value(0.6), Value((num(w_55998) - 0.6)), Value((num(h4_55999) - 0.6))}; call(G.bx_400, undefined, t111033, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t111031, NM(117), SITE(74039), t111032, uint32_t(4)); }); });
if (truthy(brand_55996)) {
{
(void)({ const Value t111034 = P15_55997; ({ const Value t111035[] = {({ const Value t111036[] = {Value((num(w_55998) * 0.1)), Value((num(h4_55999) * 0.64)), Value((num(w_55998) * 0.44)), Value((num(h4_55999) * 0.84))}; call(G.bx_400, undefined, t111036, uint32_t(4)); }), brand_55996}; invoke(t111034, NM(116), SITE(74040), t111035, uint32_t(2)); }); });
(void)({ const Value t111037 = P15_55997; ({ const Value t111038[] = {({ const Value t111039[] = {Value((num(w_55998) * 0.56)), Value((num(h4_55999) * 0.14)), Value((num(w_55998) * 0.9)), Value((num(h4_55999) * 0.2))}; call(G.bx_400, undefined, t111039, uint32_t(4)); }), brand_55996, Value(0.8)}; invoke(t111037, NM(116), SITE(74041), t111038, uint32_t(3)); }); });
(void)({ const Value t111040 = P15_55997; ({ const Value t111041[] = {({ const Value t111042[] = {Value((num(w_55998) * 0.56)), Value((num(h4_55999) * 0.26)), Value((num(w_55998) * 0.8)), Value((num(h4_55999) * 0.32))}; call(G.bx_400, undefined, t111042, uint32_t(4)); }), brand_55996, Value(0.8)}; invoke(t111040, NM(116), SITE(74042), t111041, uint32_t(3)); }); });
}
}
for (Walk t111043(listed({Value(0.27), Value(0.73)})); t111043.next();) { Value x_56000 = t111043.now();
(void)({ const Value t111044 = P15_55997; ({ const Value t111045[] = {glue({TX(89), Value((num(w_55998) * num(x_56000))), TX(6903), Value((num(w_55998) * num(x_56000))), TX(1), add(h4_55999, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t111044, NM(117), SITE(74043), t111045, uint32_t(4)); }); });
}
return undefined;
}
// top 10722
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56045 = c[0]; Value w_56046 = c[1]; Value h4_56047 = c[2]; 
(void)({ const Value t111115 = P15_56045; ({ const Value t111116[] = {({ const Value t111117[] = {Value((-9.0)), Value((-9.0)), add(w_56046, Value(9.0)), add(h4_56047, Value(9.0))}; call(G.bx_400, undefined, t111117, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t111115, NM(116), SITE(74065), t111116, uint32_t(2)); }); });
return undefined;
}
// flat 11030
Value w8034(const Call& c) { (void)c;     Value K2_56138 = c[0]; Value l_56139 = c[1]; Value k_56140 = c[2]; Value n3_56141 = c[3]; 
return ({ const Value t111210 = K2_56138; ({ const Value t111211[] = {l_56139, k_56140, n3_56141}; invoke(t111210, NM(775), SITE(74110), t111211, uint32_t(3)); }); });
}
// nose 11714
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56422 = c[0]; 
(void)({ Value t111877 = ({ const Value t111876[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111876, uint32_t(4)); }); f97(P15_56422, t111877, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111878 = P15_56422; ({ const Value t111879[] = {TX(143), ({ const Value t111880[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111880, uint32_t(4)); })}; invoke(t111878, NM(133), SITE(74289), t111879, uint32_t(2)); }); });
Value d_56423 = ({ const Value t111881[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111881, uint32_t(7)); });
(void)({ const Value t111882[] = {P15_56422, d_56423, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111882, uint32_t(4)); });
(void)({ const Value t111883[] = {P15_56422, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111883, uint32_t(9)); });
(void)({ const Value t111884 = P15_56422; ({ const Value t111885[] = {d_56423, Value(1.1), TX(152), Value(0.7)}; invoke(t111884, NM(117), SITE(74290), t111885, uint32_t(4)); }); });
(void)({ const Value t111886 = P15_56422; ({ const Value t111887[] = {({ const Value t111888[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111888, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111886, NM(116), SITE(74291), t111887, uint32_t(3)); }); });
(void)({ const Value t111889 = P15_56422; ({ const Value t111890[] = {({ const Value t111891[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111891, uint32_t(4)); }), TX(70)}; invoke(t111889, NM(129), SITE(74292), t111890, uint32_t(2)); }); });
(void)f107(P15_56422, 74.0, 52.0, 4.2);
return undefined;
}
// back 11818
Value w8121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56433 = c[0]; 
(void)({ const Value t111969 = P15_56433; ({ const Value t111970[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111969, NM(128), SITE(74314), t111970, uint32_t(4)); }); });
(void)({ const Value t111971 = P15_56433; ({ const Value t111972[] = {({ const Value t111973[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111973, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111971, NM(116), SITE(74315), t111972, uint32_t(3)); }); });
Value s2_56434 = ({ const Value t111974[] = {P15_56433, self}; call(G.drv_457, undefined, t111974, uint32_t(2)); });
(void)({ const Value t111975[] = {P15_56433, ({ const Value t111976[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111976, uint32_t(4)); }), Value(function(w8122, "", 0, {P15_56433, s2_56434}, 2))}; call(G.inside3_452, undefined, t111975, uint32_t(3)); });
for (Walk t111977(listed({Value(34.0)})); t111977.next();) { Value x_56435 = t111977.now();
{
(void)({ const Value t111978 = P15_56433; ({ const Value t111979[] = {glue({TX(89), Value((num(x_56435) - 13.0)), TX(6961), Value((num(x_56435) - 13.0)), TX(6962), Value((num(x_56435) - 13.0)), TX(6963), Value((num(x_56435) - 6.0)), TX(6964), add(x_56435, Value(6.0)), TX(6965), add(x_56435, Value(13.0)), TX(6963), add(x_56435, Value(13.0)), TX(6966), add(x_56435, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111978, NM(128), SITE(74316), t111979, uint32_t(4)); }); });
(void)({ const Value t111980 = P15_56433; ({ const Value t111981[] = {({ const Value t111982[] = {Value((num(x_56435) - 9.0)), Value(88.0), add(x_56435, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111982, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111980, NM(129), SITE(74317), t111981, uint32_t(3)); }); });
}
}
(void)({ const Value t111983 = P15_56433; ({ const Value t111984[] = {({ const Value t111985[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111985, uint32_t(7)); }), TX(119)}; invoke(t111983, NM(116), SITE(74318), t111984, uint32_t(2)); }); });
(void)({ const Value t111986 = P15_56433; ({ const Value t111987[] = {({ const Value t111988[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111988, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111986, NM(127), SITE(74319), t111987, uint32_t(4)); }); });
(void)({ const Value t111989[] = {P15_56433, TX(6968)}; call(G.line_468, undefined, t111989, uint32_t(2)); });
(void)({ const Value t111990 = P15_56433; ({ const Value t111991[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111990, NM(117), SITE(74320), t111991, uint32_t(4)); }); });
(void)({ const Value t111992[] = {P15_56433, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7283, undefined, t111992, uint32_t(5)); });
(void)({ const Value t111993 = P15_56433; ({ const Value t111994[] = {TX(287), ({ const Value t111995[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111995, uint32_t(5)); })}; invoke(t111993, NM(133), SITE(74321), t111994, uint32_t(2)); }); });
(void)({ const Value t111996 = P15_56433; ({ const Value t111997[] = {({ const Value t111998[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111998, uint32_t(5)); }), TX(119)}; invoke(t111996, NM(116), SITE(74322), t111997, uint32_t(2)); }); });
return undefined;
}
// function 13212
Value w8229(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56686 = c.fn->held_()[0];   
(void)({ const Value t113595 = P15_56686; ({ const Value t113596[] = {({ const Value t113597[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113597, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113595, NM(116), SITE(74784), t113596, uint32_t(2)); }); });
(void)({ const Value t113598 = P15_56686; ({ const Value t113599[] = {({ const Value t113600[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113600, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113598, NM(127), SITE(74785), t113599, uint32_t(4)); }); });
return undefined;
}
// pair 13832
Value w8270(const Call& c) { (void)c;     Value x02_56776 = c[0]; Value x12_56777 = c[1]; Value y02_56778 = c[2]; Value y12_56779 = c[3]; Value t114049 = c[4]; if (t114049.undef()) t114049 = Value(3.0); Value r4_56780 = t114049; 
return Value(function(w8271, "", 1, {x02_56776, x12_56777, y02_56778, y12_56779, r4_56780}, 2));
}
// first 14750
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56965 = c[0]; 
for (Walk t115053(listed({Value(0.0)})); t115053.next();) { Value x_56966 = t115053.now();
{
Value d_56967 = ({ const Value t115054[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t115054, uint32_t(5)); });
(void)({ const Value t115055 = P15_56965; ({ const Value t115056[] = {d_56967, TX(113)}; invoke(t115055, NM(116), SITE(75225), t115056, uint32_t(2)); }); });
(void)({ const Value t115057 = P15_56965; ({ const Value t115058[] = {d_56967, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115057, NM(127), SITE(75226), t115058, uint32_t(4)); }); });
(void)({ const Value t115059 = P15_56965; ({ const Value t115060[] = {d_56967, Value(0.5), TX(123), Value(0.6)}; invoke(t115059, NM(117), SITE(75227), t115060, uint32_t(4)); }); });
}
}
return undefined;
}
// first 15798
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57184 = c[0]; Value back6_57185 = c[1]; 
(void)({ const Value t116326[] = {P15_57184, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t116326, uint32_t(4)); });
(void)({ const Value t116327 = P15_57184; ({ const Value t116328[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t116327, NM(129), SITE(75700), t116328, uint32_t(2)); }); });
(void)({ const Value t116329 = P15_57184; ({ const Value t116330[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t116329, NM(128), SITE(75701), t116330, uint32_t(4)); }); });
(void)({ const Value t116331 = P15_57184; ({ const Value t116332[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t116331, NM(117), SITE(75702), t116332, uint32_t(4)); }); });
Value e_57186 = ({ const Value t116333[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116333, uint32_t(4)); });
(void)f8417(P15_57184, e_57186, back6_57185);
(void)({ const Value t116334 = P15_57184; ({ const Value t116335[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t116334, NM(117), SITE(75703), t116335, uint32_t(4)); }); });
(void)({ const Value t116336 = P15_57184; ({ const Value t116337[] = {({ const Value t116338[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116338, uint32_t(5)); }), TX(92)}; invoke(t116336, NM(116), SITE(75704), t116337, uint32_t(2)); }); });
if (!truthy(back6_57185)) {
{
for (Walk t116339(listed({Value((-34.0)), Value(34.0)})); t116339.next();) { Value x_57190 = t116339.now();
(void)f142(P15_57184, x_57190, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116340 = P15_57184; ({ const Value t116341[] = {({ const Value t116342[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116342, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116340, NM(129), SITE(75705), t116341, uint32_t(2)); }); });
(void)({ const Value t116343 = P15_57184; ({ const Value t116344[] = {({ const Value t116345[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116345, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116343, NM(129), SITE(75706), t116344, uint32_t(2)); }); });
(void)({ const Value t116346 = P15_57184; ({ const Value t116347[] = {({ const Value t116348[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116348, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116346, NM(116), SITE(75707), t116347, uint32_t(2)); }); });
(void)({ const Value t116349 = P15_57184; ({ const Value t116350[] = {({ const Value t116351[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116351, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116349, NM(116), SITE(75708), t116350, uint32_t(2)); }); });
}
}
return undefined;
}
// n2 16233
Value w8457(const Call& c) { (void)c;     Value v_57262 = c[0]; 
return Value((Jround((num(v_57262) * 100.0)) / 100.0));
}
// k 17141
Value f8496(Value q2_57491, Value x_57489) { Globals& G = *now_; 
return ({ const Value t118694[] = {Value((num(x_57489) * (0.94 + ((num(q2_57491) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118694, uint32_t(1)); });
}
// dash 17613
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57599 = c[0]; 
(void)({ const Value t119652 = P15_57599; ({ const Value t119653[] = {({ const Value t119654[] = {TX(7879)}; call(G.s_576, undefined, t119654, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119652, NM(116), SITE(76826), t119653, uint32_t(2)); }); });
(void)({ const Value t119655 = P15_57599; ({ const Value t119656[] = {({ const Value t119657[] = {TX(7880)}; call(G.s_576, undefined, t119657, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119655, NM(116), SITE(76827), t119656, uint32_t(2)); }); });
(void)({ const Value t119658 = P15_57599; ({ const Value t119659[] = {({ const Value t119660[] = {TX(7880)}; call(G.s_576, undefined, t119660, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119658, NM(127), SITE(76828), t119659, uint32_t(4)); }); });
(void)({ const Value t119661 = P15_57599; ({ const Value t119662[] = {({ const Value t119663[] = {TX(7881)}; call(G.s_576, undefined, t119663, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119661, NM(117), SITE(76829), t119662, uint32_t(4)); }); });
Value R6_57600 = ({ const Value t119664[] = {TX(7882)}; call(G.s_576, undefined, t119664, uint32_t(1)); });
(void)({ const Value t119665 = P15_57599; ({ const Value t119666[] = {R6_57600, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119665, NM(116), SITE(76830), t119666, uint32_t(2)); }); });
(void)({ const Value t119667 = P15_57599; ({ const Value t119668[] = {R6_57600, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119667, NM(127), SITE(76831), t119668, uint32_t(4)); }); });
for (Walk t119669(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119669.next();) { Value x_57602 = t119669.now();
(void)({ const Value t119670 = P15_57599; ({ const Value t119671[] = {glue({TX(89), x_57602, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119670, NM(117), SITE(76832), t119671, uint32_t(4)); }); });
}
Value A3_57601 = ({ const Value t119672[] = {TX(7884)}; call(G.s_576, undefined, t119672, uint32_t(1)); });
(void)({ const Value t119673 = P15_57599; ({ const Value t119674[] = {A3_57601, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119673, NM(116), SITE(76833), t119674, uint32_t(2)); }); });
(void)({ const Value t119675 = P15_57599; ({ const Value t119676[] = {A3_57601, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119675, NM(127), SITE(76834), t119676, uint32_t(4)); }); });
(void)({ const Value t119677 = P15_57599; ({ const Value t119678[] = {A3_57601, Value(0.4), TX(70), Value(0.7)}; invoke(t119677, NM(117), SITE(76835), t119678, uint32_t(4)); }); });
(void)({ const Value t119679 = P15_57599; ({ const Value t119680[] = {({ const Value t119681[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119681, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119679, NM(116), SITE(76836), t119680, uint32_t(2)); }); });
(void)({ const Value t119682 = P15_57599; ({ const Value t119683[] = {({ const Value t119684[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119684, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119682, NM(127), SITE(76837), t119683, uint32_t(4)); }); });
(void)({ const Value t119685 = P15_57599; ({ const Value t119686[] = {({ const Value t119687[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119687, uint32_t(3)); }), TX(70)}; invoke(t119685, NM(116), SITE(76838), t119686, uint32_t(2)); }); });
(void)({ const Value t119688 = P15_57599; ({ const Value t119689[] = {({ const Value t119690[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119690, uint32_t(3)); }), TX(59)}; invoke(t119688, NM(116), SITE(76839), t119689, uint32_t(2)); }); });
(void)({ const Value t119691 = P15_57599; ({ const Value t119692[] = {({ const Value t119693[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119693, uint32_t(3)); }), TX(70)}; invoke(t119691, NM(116), SITE(76840), t119692, uint32_t(2)); }); });
(void)({ const Value t119694 = P15_57599; ({ const Value t119695[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119694, NM(117), SITE(76841), t119695, uint32_t(4)); }); });
(void)({ const Value t119696 = P15_57599; ({ const Value t119697[] = {({ const Value t119698[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119698, uint32_t(3)); }), TX(70)}; invoke(t119696, NM(116), SITE(76842), t119697, uint32_t(2)); }); });
(void)({ const Value t119699 = P15_57599; ({ const Value t119700[] = {({ const Value t119701[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119701, uint32_t(3)); }), TX(116)}; invoke(t119699, NM(116), SITE(76843), t119700, uint32_t(2)); }); });
for (Walk t119702(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119702.next();) { const Value t119703 = listOf(t119702.now()); Value x_57603 = element(t119703, 0.0); Value y_57604 = element(t119703, 1.0);
(void)({ const Value t119704 = P15_57599; ({ const Value t119705[] = {({ const Value t119706[] = {x_57603, y_57604, Value(0.5)}; call(G.ring_579, undefined, t119706, uint32_t(3)); }), TX(70)}; invoke(t119704, NM(116), SITE(76844), t119705, uint32_t(2)); }); });
}
for (Walk t119707(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119707.next();) { Value x_57605 = t119707.now();
{
(void)({ const Value t119708 = P15_57599; ({ const Value t119709[] = {({ const Value t119710[] = {x_57605, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119710, uint32_t(5)); }), TX(70)}; invoke(t119708, NM(116), SITE(76845), t119709, uint32_t(2)); }); });
(void)({ const Value t119711 = P15_57599; ({ const Value t119712[] = {({ const Value t119713[] = {x_57605, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119713, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119711, NM(117), SITE(76846), t119712, uint32_t(4)); }); });
}
}
(void)({ const Value t119714 = P15_57599; ({ const Value t119715[] = {({ const Value t119716[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119716, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119714, NM(116), SITE(76847), t119715, uint32_t(2)); }); });
(void)({ const Value t119717 = P15_57599; ({ const Value t119718[] = {({ const Value t119719[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119719, uint32_t(3)); }), TX(70)}; invoke(t119717, NM(116), SITE(76848), t119718, uint32_t(2)); }); });
(void)({ const Value t119720 = P15_57599; ({ const Value t119721[] = {({ const Value t119722[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119722, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119720, NM(117), SITE(76849), t119721, uint32_t(4)); }); });
(void)({ const Value t119723 = P15_57599; ({ const Value t119724[] = {({ const Value t119725[] = {TX(7886)}; call(G.s_576, undefined, t119725, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119723, NM(116), SITE(76850), t119724, uint32_t(2)); }); });
(void)({ const Value t119726 = P15_57599; ({ const Value t119727[] = {({ const Value t119728[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119728, uint32_t(5)); }), TX(128)}; invoke(t119726, NM(116), SITE(76851), t119727, uint32_t(2)); }); });
(void)({ const Value t119729 = P15_57599; ({ const Value t119730[] = {({ const Value t119731[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119731, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119729, NM(117), SITE(76852), t119730, uint32_t(4)); }); });
(void)({ const Value t119732 = P15_57599; ({ const Value t119733[] = {({ const Value t119734[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119734, uint32_t(3)); }), TX(116)}; invoke(t119732, NM(116), SITE(76853), t119733, uint32_t(2)); }); });
(void)({ const Value t119735 = P15_57599; ({ const Value t119736[] = {({ const Value t119737[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119737, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119735, NM(127), SITE(76854), t119736, uint32_t(4)); }); });
(void)({ const Value t119738 = P15_57599; ({ const Value t119739[] = {({ const Value t119740[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119740, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119738, NM(117), SITE(76855), t119739, uint32_t(4)); }); });
(void)({ const Value t119741 = P15_57599; ({ const Value t119742[] = {({ const Value t119743[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119743, uint32_t(3)); }), TX(70)}; invoke(t119741, NM(116), SITE(76856), t119742, uint32_t(2)); }); });
(void)({ const Value t119744 = P15_57599; ({ const Value t119745[] = {({ const Value t119746[] = {TX(7887)}; call(G.s_576, undefined, t119746, uint32_t(1)); }), TX(70)}; invoke(t119744, NM(116), SITE(76857), t119745, uint32_t(2)); }); });
(void)({ const Value t119747 = P15_57599; ({ const Value t119748[] = {({ const Value t119749[] = {TX(7888)}; call(G.s_576, undefined, t119749, uint32_t(1)); }), TX(70)}; invoke(t119747, NM(116), SITE(76858), t119748, uint32_t(2)); }); });
(void)({ const Value t119750 = P15_57599; ({ const Value t119751[] = {({ const Value t119752[] = {TX(7889)}; call(G.s_576, undefined, t119752, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119750, NM(116), SITE(76859), t119751, uint32_t(2)); }); });
return undefined;
}
// rear 17897
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57677 = c[0]; 
Value B14_57678 = ({ const Value t120176[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120176, uint32_t(2)); });
(void)({ const Value t120177 = P15_57677; ({ const Value t120178[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t120177, NM(150), SITE(77013), t120178, uint32_t(3)); }); });
(void)({ const Value t120179 = P15_57677; ({ const Value t120180[] = {({ const Value t120181[] = {TX(7955)}; call(G.m_577, undefined, t120181, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120179, NM(116), SITE(77014), t120180, uint32_t(2)); }); });
(void)({ const Value t120182 = P15_57677; ({ const Value t120183[] = {({ const Value t120184[] = {TX(7955)}; call(G.m_577, undefined, t120184, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t120182, NM(127), SITE(77015), t120183, uint32_t(4)); }); });
(void)({ const Value t120185 = P15_57677; ({ const Value t120186[] = {B14_57678}; invoke(t120185, NM(116), SITE(77016), t120186, uint32_t(1)); }); });
(void)({ const Value t120187[] = {P15_57677, B14_57678, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t120187, uint32_t(6)); });
(void)({ const Value t120188 = P15_57677; ({ const Value t120189[] = {({ const Value t120190[] = {TX(7956)}; call(G.m_577, undefined, t120190, uint32_t(1)); }), TX(70)}; invoke(t120188, NM(116), SITE(77017), t120189, uint32_t(2)); }); });
(void)({ const Value t120191 = P15_57677; ({ const Value t120192[] = {({ const Value t120193[] = {TX(7957)}; call(G.m_577, undefined, t120193, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t120191, NM(127), SITE(77018), t120192, uint32_t(4)); }); });
(void)({ const Value t120194 = P15_57677; ({ const Value t120195[] = {({ const Value t120196[] = {TX(7958)}; call(G.s_576, undefined, t120196, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120194, NM(135), SITE(77019), t120195, uint32_t(4)); }); });
Value G23_57679 = ({ const Value t120197[] = {TX(7959)}; call(G.s_576, undefined, t120197, uint32_t(1)); });
(void)({ const Value t120198 = P15_57677; ({ const Value t120199[] = {G23_57679, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120198, NM(129), SITE(77020), t120199, uint32_t(2)); }); });
(void)({ const Value t120200 = P15_57677; ({ const Value t120201[] = {G23_57679, Value(0.35), TX(70), Value(0.7)}; invoke(t120200, NM(128), SITE(77021), t120201, uint32_t(4)); }); });
(void)({ const Value t120202 = P15_57677; ({ const Value t120203[] = {({ const Value t120204[] = {TX(7960)}; call(G.s_576, undefined, t120204, uint32_t(1)); }), TX(70)}; invoke(t120202, NM(129), SITE(77022), t120203, uint32_t(2)); }); });
{ double y_57683 = 45.0;
for (; (y_57683 < 82.0); (void)(y_57683 = (y_57683 + 1.7))) {
(void)({ const Value t120206 = P15_57677; ({ const Value t120207[] = {glue({TX(7961), Value(y_57683), TX(69), Value((88.0 + ((y_57683 - 45.0) * 0.1))), TX(1), Value(y_57683)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t120206, NM(128), SITE(77023), t120207, uint32_t(4)); }); });
} }
for (Walk t120208(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t120208.next();) { const Value t120209 = listOf(t120208.now()); Value x_57684 = element(t120209, 0.0); Value y_57685 = element(t120209, 1.0);
(void)({ const Value t120210 = P15_57677; ({ const Value t120211[] = {({ const Value t120212[] = {x_57684, y_57685, Value(0.55)}; call(G.ring_579, undefined, t120212, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120210, NM(129), SITE(77024), t120211, uint32_t(3)); }); });
}
(void)({ const Value t120213 = P15_57677; ({ const Value t120214[] = {({ const Value t120215[] = {TX(7962)}; call(G.m_577, undefined, t120215, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t120213, NM(127), SITE(77025), t120214, uint32_t(4)); }); });
(void)({ const Value t120216 = P15_57677; ({ const Value t120217[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t120216, NM(128), SITE(77026), t120217, uint32_t(4)); }); });
(void)({ const Value t120218 = P15_57677; ({ const Value t120219[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t120218, NM(128), SITE(77027), t120219, uint32_t(4)); }); });
(void)({ const Value t120220 = P15_57677; ({ const Value t120221[] = {({ const Value t120222[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120222, uint32_t(5)); }), TX(70)}; invoke(t120220, NM(129), SITE(77028), t120221, uint32_t(2)); }); });
(void)({ const Value t120223 = P15_57677; ({ const Value t120224[] = {({ const Value t120225[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120225, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t120223, NM(128), SITE(77029), t120224, uint32_t(4)); }); });
{ double y_57686 = 67.2;
for (; (y_57686 < 86.0); (void)(y_57686 = (y_57686 + 1.75))) {
{
double e_57687 = ((y_57686 < 70.0) ? ((70.0 - y_57686) * 1.0) : ((y_57686 > 82.0) ? ((y_57686 - 82.0) * 1.0) : 0.0));
(void)({ const Value t120227 = P15_57677; ({ const Value t120228[] = {glue({TX(89), Value((3.0 + e_57687)), TX(1), Value(y_57686), TX(69), Value((60.2 - e_57687)), TX(1), Value(y_57686)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120227, NM(128), SITE(77030), t120228, uint32_t(4)); }); });
}
} }
for (Walk t120229(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t120229.next();) { const Value t120230 = listOf(t120229.now()); Value x_57688 = element(t120230, 0.0); Value y_57689 = element(t120230, 1.0);
(void)({ const Value t120231 = P15_57677; ({ const Value t120232[] = {({ const Value t120233[] = {x_57688, y_57689, Value(0.5)}; call(G.ring_579, undefined, t120233, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120231, NM(129), SITE(77031), t120232, uint32_t(3)); }); });
}
Value L5_57680 = ({ const Value t120234[] = {TX(7965)}; call(G.s_576, undefined, t120234, uint32_t(1)); });
(void)({ const Value t120235 = P15_57677; ({ const Value t120236[] = {TX(60), ({ const Value t120237[] = {TX(7966)}; call(G.s_576, undefined, t120237, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t120235, NM(133), SITE(77032), t120236, uint32_t(3)); }); });
(void)({ const Value t120238 = P15_57677; ({ const Value t120239[] = {TX(143), ({ const Value t120240[] = {TX(7967)}; call(G.s_576, undefined, t120240, uint32_t(1)); })}; invoke(t120238, NM(133), SITE(77033), t120239, uint32_t(2)); }); });
(void)({ const Value t120241 = P15_57677; ({ const Value t120242[] = {TX(144), ({ const Value t120243[] = {TX(7968)}; call(G.s_576, undefined, t120243, uint32_t(1)); })}; invoke(t120241, NM(133), SITE(77034), t120242, uint32_t(2)); }); });
(void)({ const Value t120244 = P15_57677; ({ const Value t120245[] = {L5_57680, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t120244, NM(135), SITE(77035), t120245, uint32_t(4)); }); });
(void)({ const Value t120246 = P15_57677; ({ const Value t120247[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t120246, NM(128), SITE(77036), t120247, uint32_t(4)); }); });
(void)({ const Value t120248 = P15_57677; ({ const Value t120249[] = {L5_57680, Value(0.7), TX(70), Value(0.9)}; invoke(t120248, NM(128), SITE(77037), t120249, uint32_t(4)); }); });
(void)({ const Value t120250 = P15_57677; ({ const Value t120251[] = {({ const Value t120252[] = {TX(7970)}; call(G.s_576, undefined, t120252, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t120250, NM(135), SITE(77038), t120251, uint32_t(4)); }); });
(void)({ const Value t120253 = P15_57677; ({ const Value t120254[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t120253, NM(128), SITE(77039), t120254, uint32_t(4)); }); });
Value U2_57681 = ({ const Value t120255[] = {TX(7972)}; call(G.m_577, undefined, t120255, uint32_t(1)); });
(void)({ const Value t120256 = P15_57677; ({ const Value t120257[] = {U2_57681}; invoke(t120256, NM(116), SITE(77040), t120257, uint32_t(1)); }); });
(void)({ const Value t120258 = P15_57677; ({ const Value t120259[] = {U2_57681, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120258, NM(127), SITE(77041), t120259, uint32_t(4)); }); });
(void)({ const Value t120260 = P15_57677; ({ const Value t120261[] = {U2_57681, Value(0.4), TX(123), Value(0.65)}; invoke(t120260, NM(117), SITE(77042), t120261, uint32_t(4)); }); });
(void)({ const Value t120262 = P15_57677; ({ const Value t120263[] = {({ const Value t120264[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120264, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t120262, NM(116), SITE(77043), t120263, uint32_t(3)); }); });
{ double y_57690 = 46.9; double q2_57691 = 0.0;
for (; (y_57690 < 54.4); (void)(y_57690 = (y_57690 + 0.95)), (q2_57691 = (q2_57691 + 1.0))) {
{ double x_57692 = (0.55 + (Jmod(q2_57691, 2.0) * 0.55));
for (; (x_57692 < 67.6); (void)(x_57692 = (x_57692 + 1.1))) {
(void)({ const Value t120267 = P15_57677; ({ const Value t120268[] = {({ const Value t120269[] = {Value(x_57692), Value(y_57690), Value(0.34)}; call(G.ring_579, undefined, t120269, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t120267, NM(129), SITE(77044), t120268, uint32_t(3)); }); });
} }
} }
(void)({ const Value t120270 = P15_57677; ({ const Value t120271[] = {({ const Value t120272[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120272, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t120270, NM(128), SITE(77045), t120271, uint32_t(4)); }); });
(void)({ const Value t120273 = P15_57677; ({ const Value t120274[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t120273, NM(128), SITE(77046), t120274, uint32_t(4)); }); });
(void)({ const Value t120275 = P15_57677; ({ const Value t120276[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t120275, NM(153), SITE(77047), t120276, uint32_t(5)); }); });
Value T6_57682 = ({ const Value t120277[] = {TX(7974)}; call(G.m_577, undefined, t120277, uint32_t(1)); });
(void)({ const Value t120278 = P15_57677; ({ const Value t120279[] = {T6_57682}; invoke(t120278, NM(116), SITE(77048), t120279, uint32_t(1)); }); });
(void)({ const Value t120280 = P15_57677; ({ const Value t120281[] = {T6_57682, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t120280, NM(127), SITE(77049), t120281, uint32_t(4)); }); });
(void)({ const Value t120282 = P15_57677; ({ const Value t120283[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t120282, NM(117), SITE(77050), t120283, uint32_t(4)); }); });
(void)({ const Value t120284 = P15_57677; ({ const Value t120285[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t120284, NM(117), SITE(77051), t120285, uint32_t(4)); }); });
(void)({ const Value t120286 = P15_57677; ({ const Value t120287[] = {({ const Value t120288[] = {TX(7977)}; call(G.m_577, undefined, t120288, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t120286, NM(116), SITE(77052), t120287, uint32_t(3)); }); });
if (!truthy(get(get(P15_57677, NM(171), SITE(77053)), NM(1194), SITE(77054)))) {
{
Value W9_57693 = ({ const Value t120289[] = {TX(7978)}; call(G.m_577, undefined, t120289, uint32_t(1)); });
(void)({ const Value t120290 = P15_57677; ({ const Value t120291[] = {W9_57693}; invoke(t120290, NM(116), SITE(77055), t120291, uint32_t(1)); }); });
(void)({ const Value t120292 = P15_57677; ({ const Value t120293[] = {W9_57693, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120292, NM(127), SITE(77056), t120293, uint32_t(4)); }); });
(void)({ const Value t120294 = P15_57677; ({ const Value t120295[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t120294, NM(117), SITE(77057), t120295, uint32_t(4)); }); });
(void)({ const Value t120296 = P15_57677; ({ const Value t120297[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t120296, NM(117), SITE(77058), t120297, uint32_t(4)); }); });
(void)({ const Value t120298 = P15_57677; ({ const Value t120299[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t120298, NM(117), SITE(77059), t120299, uint32_t(4)); }); });
Value V5_57694 = ({ const Value t120300[] = {TX(7982)}; call(G.s_576, undefined, t120300, uint32_t(1)); });
(void)({ const Value t120301 = P15_57677; ({ const Value t120302[] = {V5_57694}; invoke(t120301, NM(129), SITE(77060), t120302, uint32_t(1)); }); });
(void)({ const Value t120303 = P15_57677; ({ const Value t120304[] = {V5_57694, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t120303, NM(135), SITE(77061), t120304, uint32_t(4)); }); });
(void)({ const Value t120305 = P15_57677; ({ const Value t120306[] = {V5_57694, Value(0.35), TX(123), Value(0.6)}; invoke(t120305, NM(128), SITE(77062), t120306, uint32_t(4)); }); });
Value E2_57695 = ({ const Value t120307[] = {TX(7983)}; call(G.s_576, undefined, t120307, uint32_t(1)); });
(void)({ const Value t120308 = P15_57677; ({ const Value t120309[] = {E2_57695}; invoke(t120308, NM(129), SITE(77063), t120309, uint32_t(1)); }); });
(void)({ const Value t120310 = P15_57677; ({ const Value t120311[] = {E2_57695, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120310, NM(135), SITE(77064), t120311, uint32_t(4)); }); });
(void)({ const Value t120312 = P15_57677; ({ const Value t120313[] = {E2_57695, Value(0.35), TX(123), Value(0.7)}; invoke(t120312, NM(128), SITE(77065), t120313, uint32_t(4)); }); });
}
}
(void)({ const Value t120314 = P15_57677; ({ const Value t120315[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t120314, NM(136), SITE(77066), t120315, uint32_t(4)); }); });
return undefined;
}
// formsOf 19234
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value i_57859 = c[0]; 
return ({ const Value t121287 = G.kept2_606; const Value t121288 = i_57859; Value t121286 = element(t121287, t121288); if (t121286.none()) { t121286 = ({ const Value t121290 = ({ const Value t121289 = element(G.FORMS_605, i_57859); truthy(t121289) ? t121289 : Value(array()); }); ({ const Value t121291[] = {Value(function(w8547, "", 1, {i_57859}, 2))}; invoke(t121290, NM(16), SITE(77416), t121291, uint32_t(1)); }); }); put(t121287, t121288, t121286); } t121286; });
}
// without 20112
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value t_58102 = c[0]; Value S44_58103 = c[1]; 
return (truthy(S44_58103) ? ({ const Value t121768 = ({ const Value t121767[] = {t_58102}; call(G.split_669, undefined, t121767, uint32_t(1)); }); ({ const Value t121769[] = {Value(function(w8628, "", 2, {S44_58103}, 2))}; invoke(t121768, NM(70), SITE(77691), t121769, uint32_t(1)); }); }) : t_58102);
}
// dash 26564
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58624 = c[0]; 
(void)({ const Value t124674 = P15_58624; ({ const Value t124675[] = {({ const Value t124676[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box4_742, undefined, t124676, uint32_t(5)); }), TX(70)}; invoke(t124674, NM(116), SITE(78746), t124675, uint32_t(2)); }); });
(void)({ const Value t124677 = P15_58624; ({ const Value t124678[] = {({ const Value t124679[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box4_742, undefined, t124679, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124677, NM(127), SITE(78747), t124678, uint32_t(4)); }); });
(void)({ const Value t124680 = P15_58624; ({ const Value t124681[] = {({ const Value t124682[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124682, uint32_t(4)); }), TX(70)}; invoke(t124680, NM(116), SITE(78748), t124681, uint32_t(2)); }); });
Value g_58625 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_58626 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t124683 = P15_58624; ({ const Value t124684[] = {({ const Value t124685[] = {TX(8639)}; call(G.shut_739, undefined, t124685, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_58626}), listed({Value(0.75), g_58625}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t124683, NM(127), SITE(78749), t124684, uint32_t(4)); }); });
(void)({ const Value t124686 = P15_58624; ({ const Value t124687[] = {({ const Value t124688[] = {TX(8640)}; call(G.shut_739, undefined, t124688, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t124686, NM(127), SITE(78750), t124687, uint32_t(4)); }); });
(void)({ const Value t124689 = P15_58624; ({ const Value t124690[] = {({ const Value t124691[] = {TX(8641)}; call(G.shut_739, undefined, t124691, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124689, NM(127), SITE(78751), t124690, uint32_t(4)); }); });
(void)({ const Value t124692 = P15_58624; ({ const Value t124693[] = {({ const Value t124694[] = {TX(8642)}; call(G.run2_740, undefined, t124694, uint32_t(1)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t124692, NM(117), SITE(78752), t124693, uint32_t(4)); }); });
(void)({ const Value t124695 = P15_58624; ({ const Value t124696[] = {({ const Value t124697[] = {TX(8643)}; call(G.shut_739, undefined, t124697, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t124695, NM(127), SITE(78753), t124696, uint32_t(4)); }); });
(void)({ const Value t124698 = P15_58624; ({ const Value t124699[] = {({ const Value t124700[] = {TX(8644)}; call(G.shut_739, undefined, t124700, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t124698, NM(127), SITE(78754), t124699, uint32_t(4)); }); });
(void)({ const Value t124701 = P15_58624; ({ const Value t124702[] = {({ const Value t124703[] = {TX(8645)}; call(G.run2_740, undefined, t124703, uint32_t(1)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t124701, NM(117), SITE(78755), t124702, uint32_t(4)); }); });
for (Walk t124704(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t124704.next();) { Value x_58627 = t124704.now();
(void)({ const Value t124705 = P15_58624; ({ const Value t124706[] = {glue({TX(89), x_58627, TX(8646)}), Value(0.3), TX(70), Value(0.7)}; invoke(t124705, NM(117), SITE(78756), t124706, uint32_t(4)); }); });
}
for (Walk t124707(listed({Value((-35.4)), Value(28.4)})); t124707.next();) { Value x_58628 = t124707.now();
{
(void)({ const Value t124708 = P15_58624; ({ const Value t124709[] = {({ const Value t124710[] = {x_58628, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124710, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124708, NM(116), SITE(78757), t124709, uint32_t(2)); }); });
(void)({ const Value t124711 = P15_58624; ({ const Value t124712[] = {({ const Value t124713[] = {x_58628, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124713, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124711, NM(116), SITE(78758), t124712, uint32_t(2)); }); });
(void)({ const Value t124714 = P15_58624; ({ const Value t124715[] = {({ const Value t124716[] = {x_58628, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124716, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124714, NM(117), SITE(78759), t124715, uint32_t(4)); }); });
(void)({ const Value t124717 = P15_58624; ({ const Value t124718[] = {({ const Value t124719[] = {x_58628, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box4_742, undefined, t124719, uint32_t(5)); }), Value(0.3), TX(129), Value(0.4)}; invoke(t124717, NM(117), SITE(78760), t124718, uint32_t(4)); }); });
(void)({ const Value t124720 = P15_58624; ({ const Value t124721[] = {({ const Value t124722[] = {add(x_58628, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124722, uint32_t(4)); }), TX(152), Value(0.5)}; invoke(t124720, NM(116), SITE(78761), t124721, uint32_t(3)); }); });
}
}
(void)({ const Value t124723[] = {P15_58624, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124723, uint32_t(7)); });
(void)({ const Value t124724 = P15_58624; ({ const Value t124725[] = {({ const Value t124726[] = {TX(8647)}; call(G.shut_739, undefined, t124726, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_58626}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t124724, NM(127), SITE(78762), t124725, uint32_t(4)); }); });
(void)({ const Value t124727[] = {P15_58624, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124727, uint32_t(7)); });
(void)({ const Value t124728[] = {P15_58624, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_750, undefined, t124728, uint32_t(7)); });
(void)({ const Value t124729 = P15_58624; ({ const Value t124730[] = {({ const Value t124731[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box4_742, undefined, t124731, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t124729, NM(116), SITE(78763), t124730, uint32_t(2)); }); });
for (Walk t124732(listed({Value(45.0), Value(52.4), Value(59.8)})); t124732.next();) { Value x_58629 = t124732.now();
{
(void)({ const Value t124733 = P15_58624; ({ const Value t124734[] = {({ const Value t124735[] = {x_58629, Value((-41.0)), Value(2.6)}; call(G.ov4_741, undefined, t124735, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124733, NM(116), SITE(78764), t124734, uint32_t(2)); }); });
(void)({ const Value t124736 = P15_58624; ({ const Value t124737[] = {glue({TX(89), x_58629, TX(8648)}), Value(0.6), TX(92), Value(0.7)}; invoke(t124736, NM(117), SITE(78765), t124737, uint32_t(4)); }); });
}
}
(void)({ const Value t124738 = P15_58624; ({ const Value t124739[] = {({ const Value t124740[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box4_742, undefined, t124740, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t124738, NM(116), SITE(78766), t124739, uint32_t(2)); }); });
(void)({ const Value t124741 = P15_58624; ({ const Value t124742[] = {({ const Value t124743[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box4_742, undefined, t124743, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t124741, NM(116), SITE(78767), t124742, uint32_t(3)); }); });
(void)({ const Value t124744 = P15_58624; ({ const Value t124745[] = {({ const Value t124746[] = {TX(8649)}; call(G.run2_740, undefined, t124746, uint32_t(1)); }), Value(0.4), TX(70), Value(0.35)}; invoke(t124744, NM(117), SITE(78768), t124745, uint32_t(4)); }); });
(void)({ const Value t124747 = P15_58624; ({ const Value t124748[] = {({ const Value t124749[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box4_742, undefined, t124749, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124747, NM(116), SITE(78769), t124748, uint32_t(2)); }); });
return undefined;
}
// front 27701
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58905 = c[0]; 
(void)({ const Value t126489[] = {P15_58905, glue({TX(8910)})}; call(G.draw_786, undefined, t126489, uint32_t(2)); });
{ double y_58906 = 44.0;
for (; (y_58906 < 63.0); (void)(y_58906 = (y_58906 + 2.0))) {
(void)({ const Value t126491 = P15_58905; ({ const Value t126492[] = {glue({TX(8182), Value(y_58906), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126491, NM(128), SITE(79410), t126492, uint32_t(4)); }); });
} }
(void)({ const Value t126493 = P15_58905; ({ const Value t126494[] = {({ const Value t126495[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126495, uint32_t(3)); }), TX(116)}; invoke(t126493, NM(116), SITE(79411), t126494, uint32_t(2)); }); });
(void)({ const Value t126496 = P15_58905; ({ const Value t126497[] = {({ const Value t126498[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126498, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126496, NM(117), SITE(79412), t126497, uint32_t(4)); }); });
(void)({ const Value t126499[] = {P15_58905, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126499, uint32_t(4)); });
(void)({ const Value t126500 = P15_58905; ({ const Value t126501[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126500, NM(128), SITE(79413), t126501, uint32_t(4)); }); });
(void)({ const Value t126502[] = {P15_58905, glue({TX(8913)})}; call(G.draw_786, undefined, t126502, uint32_t(2)); });
(void)({ const Value t126503 = P15_58905; ({ const Value t126504[] = {({ const Value t126505[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126505, uint32_t(3)); }), TX(116)}; invoke(t126503, NM(116), SITE(79414), t126504, uint32_t(2)); }); });
(void)({ const Value t126506 = P15_58905; ({ const Value t126507[] = {({ const Value t126508[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126508, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126506, NM(127), SITE(79415), t126507, uint32_t(4)); }); });
(void)({ const Value t126509 = P15_58905; ({ const Value t126510[] = {({ const Value t126511[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126511, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126509, NM(117), SITE(79416), t126510, uint32_t(4)); }); });
(void)({ const Value t126512 = P15_58905; ({ const Value t126513[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126512, NM(133), SITE(79417), t126513, uint32_t(3)); }); });
(void)({ const Value t126514 = P15_58905; ({ const Value t126515[] = {({ const Value t126516[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126516, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126514, NM(127), SITE(79418), t126515, uint32_t(4)); }); });
for (Walk t126517(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126517.next();) { Value x_58907 = t126517.now();
(void)({ const Value t126518 = P15_58905; ({ const Value t126519[] = {glue({TX(89), x_58907, TX(1), ({ const Value t126520[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58907) * num(x_58907))))))}; call(G.R2_778, undefined, t126520, uint32_t(1)); }), TX(7684), ({ const Value t126521[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58907) * num(x_58907))))))}; call(G.R2_778, undefined, t126521, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126518, NM(117), SITE(79419), t126519, uint32_t(4)); }); });
}
(void)({ const Value t126522 = P15_58905; ({ const Value t126523[] = {({ const Value t126524[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126524, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126522, NM(127), SITE(79420), t126523, uint32_t(4)); }); });
return undefined;
}
// hex62 28171
Value f8847(double x_58945, double y2_58946, double r4_58947, double q2_58948) { if (missing(q2_58948)) q2_58948 = 0.88; 
return add(add(TX(89), ({ const Value t126894 = ({ const Value t126892 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126893[] = {Value(function(w8848, "", 1, {Value(x_58945), Value(r4_58947), Value(y2_58946), Value(q2_58948)}, 2))}; invoke(t126892, NM(16), SITE(79530), t126893, uint32_t(1)); }); }); ({ const Value t126895[] = {TX(69)}; invoke(t126894, NM(17), SITE(79531), t126895, uint32_t(1)); }); })), TX(91));
}
// v 28412
Value f8869(double x_59061, double y_59062, double w_59063, double h4_59064, Value P15_59059) { Globals& G = *now_; 
(void)({ const Value t127232 = P15_59059; ({ const Value t127233[] = {({ const Value t127234[] = {Value(x_59061), Value(y_59062), Value(w_59063), Value(h4_59064), Value(1.0)}; call(G.box5_806, undefined, t127234, uint32_t(5)); }), TX(70)}; invoke(t127232, NM(116), SITE(79658), t127233, uint32_t(2)); }); });
{ double i_59065 = 1.0;
for (; (i_59065 < 5.0); (i_59065 = (i_59065 + 1.0))) {
(void)({ const Value t127236 = P15_59059; ({ const Value t127237[] = {glue({TX(89), Value(((x_59061 - (w_59063 / 2.0)) + 1.0)), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + ((i_59065 * h4_59064) / 5.0))), TX(69), Value(((x_59061 + (w_59063 / 2.0)) - 1.0)), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + ((i_59065 * h4_59064) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127236, NM(117), SITE(79659), t127237, uint32_t(4)); }); });
} }
(void)({ const Value t127238 = P15_59059; ({ const Value t127239[] = {glue({TX(89), Value(x_59061), TX(1), Value(((y_59062 - (h4_59064 / 2.0)) + 1.0)), TX(2727), Value((h4_59064 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t127238, NM(117), SITE(79660), t127239, uint32_t(4)); }); });
return undefined;
}
// sec3 29770
Value w8924(const Call& c) { (void)c;     Value p_59380 = c[0]; 
return ({ const Value t129475 = p_59380; ({ const Value t129476[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t129475, NM(16), SITE(80564), t129476, uint32_t(1)); }); });
}
// mesh 31573
Value w9009(const Call& c) { (void)c;     Value P15_59846 = c[0]; Value x02_59847 = c[1]; Value x12_59848 = c[2]; Value y02_59849 = c[3]; Value y12_59850 = c[4]; Value t132535 = c[5]; if (t132535.undef()) t132535 = Value(3.0); Value n3_59851 = t132535; Value t132536 = c[6]; if (t132536.undef()) t132536 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59852 = t132536; Value t132537 = c[7]; if (t132537.undef()) t132537 = Value(0.55); Value a2_59853 = t132537; 
{ Box* x_59854 = box(Value((num(x02_59847) - (num(y12_59850) - num(y02_59849)))));
for (bool t132538 = false;; t132538 = true) { if (t132538) { x_59854 = box(x_59854->v); (void)(x_59854->v = add(x_59854->v, n3_59851));
 } if (!less(x_59854->v, x12_59848, 0)) break;
{

(void)f9010(y02_59849, y12_59850, x02_59847, x_59854, y12_59850, y02_59849, x12_59848, P15_59846, col_59852, a2_59853);
(void)f9010(y12_59850, y02_59849, x02_59847, x_59854, y12_59850, y02_59849, x12_59848, P15_59846, col_59852, a2_59853);
}
} }
return undefined;
}
// draw 32227
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60041 = c[0]; 
(void)({ const Value t133679 = P15_60041; ({ const Value t133680[] = {({ const Value t133681[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133681, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133679, NM(117), SITE(82201), t133680, uint32_t(4)); }); });
(void)({ const Value t133682 = P15_60041; ({ const Value t133683[] = {({ const Value t133684[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133684, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133682, NM(117), SITE(82202), t133683, uint32_t(4)); }); });
(void)({ const Value t133685 = P15_60041; ({ const Value t133686[] = {({ const Value t133687[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133687, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133685, NM(117), SITE(82203), t133686, uint32_t(4)); }); });
(void)({ const Value t133688 = P15_60041; ({ const Value t133689[] = {({ const Value t133690[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133690, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133688, NM(117), SITE(82204), t133689, uint32_t(4)); }); });
{ double i_60042 = 0.0;
for (; (i_60042 < 48.0); (i_60042 = (i_60042 + 1.0))) {
{
double a2_60043 = (i_60042 * 0.131); double r4_60044 = (18.9 + (Jmod(i_60042, 3.0) * 0.4));
(void)({ const Value t133692 = P15_60041; ({ const Value t133693[] = {glue({TX(89), ({ const Value t133694 = Value((r4_60044 * std::cos(a2_60043))); ({ const Value t133695[] = {Value(2.0)}; invoke(t133694, NM(437), SITE(82205), t133695, uint32_t(1)); }); }), TX(1), ({ const Value t133696 = Value((r4_60044 * std::sin(a2_60043))); ({ const Value t133697[] = {Value(2.0)}; invoke(t133696, NM(437), SITE(82206), t133697, uint32_t(1)); }); }), TX(69), ({ const Value t133698 = Value((r4_60044 * std::cos((a2_60043 + 0.1)))); ({ const Value t133699[] = {Value(2.0)}; invoke(t133698, NM(437), SITE(82207), t133699, uint32_t(1)); }); }), TX(1), ({ const Value t133700 = Value((r4_60044 * std::sin((a2_60043 + 0.1)))); ({ const Value t133701[] = {Value(2.0)}; invoke(t133700, NM(437), SITE(82208), t133701, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133692, NM(117), SITE(82209), t133693, uint32_t(4)); }); });
}
} }
for (Walk t133702(listed({Value(3.0), Value(177.0), Value(270.0)})); t133702.next();) { Value a2_60045 = t133702.now();
{
double c2_60046 = std::cos(((num(a2_60045) * M_PI) / 180.0)); double s2_60047 = std::sin(((num(a2_60045) * M_PI) / 180.0)); Value S44_60049 = glue({TX(89), f9035(Value(4.0), 3.4, c2_60046, s2_60047), TX(69), f9035(Value(12.0), 2.0, c2_60046, s2_60047), TX(69), f9035(Value(16.4), 1.7, c2_60046, s2_60047), TX(69), f9035(Value(18.3), 3.0, c2_60046, s2_60047), TX(69), f9035(Value(18.3), (-3.0), c2_60046, s2_60047), TX(69), f9035(Value(16.4), (-1.7), c2_60046, s2_60047), TX(69), f9035(Value(12.0), (-2.0), c2_60046, s2_60047), TX(69), f9035(Value(4.0), (-3.4), c2_60046, s2_60047), TX(91)});
(void)({ const Value t133703 = P15_60041; ({ const Value t133704[] = {S44_60049, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133703, NM(116), SITE(82210), t133704, uint32_t(2)); }); });
(void)({ const Value t133705 = P15_60041; ({ const Value t133706[] = {S44_60049, Value(0.3), TX(123), Value(0.6)}; invoke(t133705, NM(117), SITE(82211), t133706, uint32_t(4)); }); });
(void)({ const Value t133707 = P15_60041; ({ const Value t133708[] = {glue({TX(89), f9035(Value(6.0), 2.7, c2_60046, s2_60047), TX(69), f9035(Value(12.0), 1.65, c2_60046, s2_60047), TX(69), f9035(Value(16.4), 1.35, c2_60046, s2_60047)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133707, NM(117), SITE(82212), t133708, uint32_t(4)); }); });
for (Walk t133709(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133709.next();) { const Value t133710 = listOf(t133709.now()); Value r4_60052 = element(t133710, 0.0); Value q2_60053 = element(t133710, 1.0);
{
const Value t133715 = listOf(({ const Value t133713 = ({ const Value t133711 = f9035(r4_60052, 0.0, c2_60046, s2_60047); ({ const Value t133712[] = {TX(1)}; invoke(t133711, NM(20), SITE(82213), t133712, uint32_t(1)); }); }); ({ const Value t133714[] = {global(NM(305), SITE(82214))}; invoke(t133713, NM(16), SITE(82215), t133714, uint32_t(1)); }); })); Value x_60054 = element(t133715, 0.0); Value y_60055 = element(t133715, 1.0);
(void)({ const Value t133716 = P15_60041; ({ const Value t133717[] = {({ const Value t133718[] = {x_60054, y_60055, q2_60053}; call(G.ell_805, undefined, t133718, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133716, NM(116), SITE(82216), t133717, uint32_t(2)); }); });
(void)({ const Value t133719 = P15_60041; ({ const Value t133720[] = {({ const Value t133721[] = {x_60054, y_60055, q2_60053}; call(G.ell_805, undefined, t133721, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133719, NM(117), SITE(82217), t133720, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133722 = P15_60041; ({ const Value t133723[] = {({ const Value t133724[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133724, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133722, NM(116), SITE(82218), t133723, uint32_t(2)); }); });
(void)({ const Value t133725 = P15_60041; ({ const Value t133726[] = {({ const Value t133727[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133727, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133725, NM(127), SITE(82219), t133726, uint32_t(4)); }); });
(void)({ const Value t133728 = P15_60041; ({ const Value t133729[] = {({ const Value t133730[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133730, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133728, NM(117), SITE(82220), t133729, uint32_t(4)); }); });
(void)({ const Value t133731 = P15_60041; ({ const Value t133732[] = {({ const Value t133733[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133733, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133731, NM(116), SITE(82221), t133732, uint32_t(2)); }); });
(void)({ const Value t133734 = P15_60041; ({ const Value t133735[] = {({ const Value t133736[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133736, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133734, NM(116), SITE(82222), t133735, uint32_t(2)); }); });
{ double i_60056 = (-2.0);
for (; (i_60056 < 2.0); (i_60056 = (i_60056 + 1.0))) {
{ double k_60057 = (-2.0);
for (; (k_60057 < 2.0); (k_60057 = (k_60057 + 1.0))) {
if (truthy(Jmod(({ double t133739 = i_60056; (t133739 + k_60057); }), 2.0))) {
(void)({ const Value t133740 = P15_60041; ({ const Value t133741[] = {glue({TX(89), Value(i_60056), TX(1), Value(k_60057), TX(10367)}), TX(92), Value(0.9)}; invoke(t133740, NM(116), SITE(82223), t133741, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133742 = P15_60041; ({ const Value t133743[] = {({ const Value t133744[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133744, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133742, NM(117), SITE(82224), t133743, uint32_t(4)); }); });
return undefined;
}
// front 32774
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60190 = c[0]; 
Value D11_60191 = ({ const Value t134643[] = {G.F42_886}; call(G.sym_803, undefined, t134643, uint32_t(1)); });
(void)({ const Value t134644 = P15_60190; ({ const Value t134645[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134644, NM(150), SITE(82582), t134645, uint32_t(3)); }); });
(void)({ const Value t134646 = P15_60190; ({ const Value t134647[] = {TX(10551), TX(120)}; invoke(t134646, NM(129), SITE(82583), t134647, uint32_t(2)); }); });
(void)({ const Value t134648 = P15_60190; ({ const Value t134649[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134648, NM(135), SITE(82584), t134649, uint32_t(4)); }); });
(void)({ const Value t134650[] = {P15_60190, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134650, uint32_t(4)); });
(void)({ const Value t134651 = P15_60190; ({ const Value t134652[] = {D11_60191}; invoke(t134651, NM(116), SITE(82585), t134652, uint32_t(1)); }); });
(void)({ const Value t134653[] = {P15_60190, D11_60191, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134653, uint32_t(5)); });
Value W9_60192 = TX(10552);
(void)({ const Value t134654[] = {P15_60190, W9_60192, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134654, uint32_t(5)); });
(void)({ const Value t134655 = P15_60190; ({ const Value t134656[] = {W9_60192, Value(0.5), TX(119), Value(0.9)}; invoke(t134655, NM(117), SITE(82586), t134656, uint32_t(4)); }); });
Value R6_60193 = TX(10554);
(void)({ const Value t134657 = P15_60190; ({ const Value t134658[] = {R6_60193}; invoke(t134657, NM(116), SITE(82587), t134658, uint32_t(1)); }); });
(void)({ const Value t134659 = P15_60190; ({ const Value t134660[] = {R6_60193, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134659, NM(127), SITE(82588), t134660, uint32_t(4)); }); });
(void)({ const Value t134661 = P15_60190; ({ const Value t134662[] = {TX(10555), TX(70)}; invoke(t134661, NM(116), SITE(82589), t134662, uint32_t(2)); }); });
(void)({ const Value t134663 = P15_60190; ({ const Value t134664[] = {R6_60193, Value(0.4), TX(123), Value(0.6)}; invoke(t134663, NM(117), SITE(82590), t134664, uint32_t(4)); }); });
(void)({ const Value t134665 = P15_60190; ({ const Value t134666[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134665, NM(117), SITE(82591), t134666, uint32_t(4)); }); });
(void)({ const Value t134667 = P15_60190; ({ const Value t134668[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134667, NM(117), SITE(82592), t134668, uint32_t(4)); }); });
(void)({ const Value t134669 = P15_60190; ({ const Value t134670[] = {({ const Value t134671[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134671, uint32_t(3)); }), TX(70)}; invoke(t134669, NM(116), SITE(82593), t134670, uint32_t(2)); }); });
(void)({ const Value t134672 = P15_60190; ({ const Value t134673[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134672, NM(135), SITE(82594), t134673, uint32_t(4)); }); });
(void)({ const Value t134674 = P15_60190; ({ const Value t134675[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134674, NM(135), SITE(82595), t134675, uint32_t(4)); }); });
Value N8_60194 = TX(10560);
(void)({ const Value t134676 = P15_60190; ({ const Value t134677[] = {N8_60194, Value(0.55), TX(123), Value(0.8)}; invoke(t134676, NM(117), SITE(82596), t134677, uint32_t(4)); }); });
(void)({ const Value t134678 = P15_60190; ({ const Value t134679[] = {add(N8_60194, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134678, NM(127), SITE(82597), t134679, uint32_t(4)); }); });
Value H7_60195 = TX(10561);
(void)({ const Value t134680 = P15_60190; ({ const Value t134681[] = {H7_60195, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t134680, NM(127), SITE(82598), t134681, uint32_t(4)); }); });
(void)({ const Value t134682 = P15_60190; ({ const Value t134683[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134682, NM(116), SITE(82599), t134683, uint32_t(3)); }); });
(void)({ const Value t134684 = P15_60190; ({ const Value t134685[] = {H7_60195, Value(0.4), TX(123), Value(0.65)}; invoke(t134684, NM(117), SITE(82600), t134685, uint32_t(4)); }); });
Value L5_60196 = TX(10563);
(void)({ const Value t134686 = P15_60190; ({ const Value t134687[] = {L5_60196, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134686, NM(129), SITE(82601), t134687, uint32_t(2)); }); });
(void)({ const Value t134688 = P15_60190; ({ const Value t134689[] = {L5_60196, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134688, NM(135), SITE(82602), t134689, uint32_t(4)); }); });
for (Walk t134690(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134690.next();) { const Value t134691 = listOf(t134690.now()); Value x_60199 = element(t134691, 0.0); Value y_60200 = element(t134691, 1.0); Value r4_60201 = element(t134691, 2.0); Value k_60202 = element(t134691, 3.0);
{
(void)({ const Value t134692 = P15_60190; ({ const Value t134693[] = {({ const Value t134694[] = {x_60199, y_60200, add(r4_60201, Value(0.7))}; call(G.ell_805, undefined, t134694, uint32_t(3)); }), TX(70)}; invoke(t134692, NM(129), SITE(82603), t134693, uint32_t(2)); }); });
(void)({ const Value t134695 = P15_60190; ({ const Value t134696[] = {({ const Value t134697[] = {x_60199, y_60200, r4_60201}; call(G.ell_805, undefined, t134697, uint32_t(3)); }), TX(116)}; invoke(t134695, NM(129), SITE(82604), t134696, uint32_t(2)); }); });
(void)({ const Value t134698 = P15_60190; ({ const Value t134699[] = {k_60202, ({ const Value t134700[] = {x_60199, y_60200, Value((num(r4_60201) - 1.0))}; call(G.ell_805, undefined, t134700, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134698, NM(133), SITE(82605), t134699, uint32_t(3)); }); });
{ double i_60203 = (-4.0);
for (; (i_60203 < 5.0); (void)(i_60203 = (i_60203 + 1.6))) {
(void)({ const Value t134702 = P15_60190; ({ const Value t134703[] = {glue({TX(89), add(x_60199, Value(i_60203)), TX(1), Value((num(y_60200) - std::sqrt((33.0 - ({ double t134704 = i_60203; (t134704 * i_60203); }))))), TX(69), add(x_60199, Value(i_60203)), TX(1), add(y_60200, Value(std::sqrt((33.0 - ({ double t134705 = i_60203; (t134705 * i_60203); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134702, NM(128), SITE(82606), t134703, uint32_t(4)); }); });
} }
(void)({ const Value t134706 = P15_60190; ({ const Value t134707[] = {({ const Value t134708[] = {x_60199, y_60200, Value(1.9)}; call(G.ell_805, undefined, t134708, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134706, NM(129), SITE(82607), t134707, uint32_t(3)); }); });
(void)({ const Value t134709 = P15_60190; ({ const Value t134710[] = {({ const Value t134711[] = {x_60199, y_60200, r4_60201}; call(G.ell_805, undefined, t134711, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134709, NM(128), SITE(82608), t134710, uint32_t(4)); }); });
}
}
(void)({ const Value t134712 = P15_60190; ({ const Value t134713[] = {L5_60196, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134712, NM(135), SITE(82609), t134713, uint32_t(4)); }); });
(void)({ const Value t134714 = P15_60190; ({ const Value t134715[] = {L5_60196, Value(0.5), TX(123), Value(0.85)}; invoke(t134714, NM(128), SITE(82610), t134715, uint32_t(4)); }); });
Value I2_60197 = TX(10564);
(void)({ const Value t134716 = P15_60190; ({ const Value t134717[] = {I2_60197, TX(70)}; invoke(t134716, NM(129), SITE(82611), t134717, uint32_t(2)); }); });
(void)({ const Value t134718 = P15_60190; ({ const Value t134719[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134718, NM(133), SITE(82612), t134719, uint32_t(3)); }); });
(void)({ const Value t134720 = P15_60190; ({ const Value t134721[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134720, NM(133), SITE(82613), t134721, uint32_t(3)); }); });
(void)({ const Value t134722 = P15_60190; ({ const Value t134723[] = {I2_60197, Value(0.35), TX(123), Value(0.7)}; invoke(t134722, NM(128), SITE(82614), t134723, uint32_t(4)); }); });
(void)({ const Value t134724 = P15_60190; ({ const Value t134725[] = {({ const Value t134726[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134726, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134724, NM(116), SITE(82615), t134725, uint32_t(2)); }); });
(void)({ const Value t134727 = P15_60190; ({ const Value t134728[] = {({ const Value t134729[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134729, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134727, NM(117), SITE(82616), t134728, uint32_t(4)); }); });
(void)({ const Value t134730 = P15_60190; ({ const Value t134731[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134730, NM(128), SITE(82617), t134731, uint32_t(4)); }); });
(void)({ const Value t134732 = P15_60190; ({ const Value t134733[] = {({ const Value t134734[] = {TX(10568)}; call(G.sym_803, undefined, t134734, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134732, NM(127), SITE(82618), t134733, uint32_t(4)); }); });
Value O2_60198 = TX(10569);
(void)({ const Value t134735 = P15_60190; ({ const Value t134736[] = {O2_60198, TX(70)}; invoke(t134735, NM(129), SITE(82619), t134736, uint32_t(2)); }); });
{ double y_60204 = 23.6;
for (; (y_60204 < 30.6); (void)(y_60204 = (y_60204 + 1.5))) {
(void)({ const Value t134738 = P15_60190; ({ const Value t134739[] = {glue({TX(10570), Value(y_60204), TX(10571), Value(y_60204)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134738, NM(128), SITE(82620), t134739, uint32_t(4)); }); });
} }
(void)({ const Value t134740 = P15_60190; ({ const Value t134741[] = {O2_60198, Value(0.5), TX(123), Value(0.8)}; invoke(t134740, NM(128), SITE(82621), t134741, uint32_t(4)); }); });
(void)({ const Value t134742 = P15_60190; ({ const Value t134743[] = {TX(10572), TX(70)}; invoke(t134742, NM(129), SITE(82622), t134743, uint32_t(2)); }); });
(void)({ const Value t134744 = P15_60190; ({ const Value t134745[] = {TX(10573), TX(70)}; invoke(t134744, NM(129), SITE(82623), t134745, uint32_t(2)); }); });
(void)({ const Value t134746 = P15_60190; ({ const Value t134747[] = {({ const Value t134748[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134748, uint32_t(4)); }), TX(70)}; invoke(t134746, NM(116), SITE(82624), t134747, uint32_t(2)); }); });
for (Walk t134749(listed({Value(13.0), Value(21.0)})); t134749.next();) { Value x_60205 = t134749.now();
(void)({ const Value t134750 = P15_60190; ({ const Value t134751[] = {({ const Value t134752[] = {x_60205, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134752, uint32_t(3)); }), TX(70)}; invoke(t134750, NM(129), SITE(82625), t134751, uint32_t(2)); }); });
}
(void)({ const Value t134753 = P15_60190; ({ const Value t134754[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134753, NM(135), SITE(82626), t134754, uint32_t(4)); }); });
if (!truthy(get(get(P15_60190, NM(171), SITE(82627)), NM(1194), SITE(82628)))) {
{
Value T6_60206 = TX(10575);
(void)({ const Value t134755 = P15_60190; ({ const Value t134756[] = {TX(10576), TX(120)}; invoke(t134755, NM(129), SITE(82629), t134756, uint32_t(2)); }); });
(void)({ const Value t134757 = P15_60190; ({ const Value t134758[] = {T6_60206, TX(120)}; invoke(t134757, NM(129), SITE(82630), t134758, uint32_t(2)); }); });
(void)({ const Value t134759 = P15_60190; ({ const Value t134760[] = {T6_60206, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134759, NM(135), SITE(82631), t134760, uint32_t(4)); }); });
(void)({ const Value t134761 = P15_60190; ({ const Value t134762[] = {T6_60206, Value(0.4), TX(123), Value(0.6)}; invoke(t134761, NM(128), SITE(82632), t134762, uint32_t(4)); }); });
}
}
return undefined;
}
// function 34429
Value w9110(const Call& c) { (void)c;     Value v_60569 = c[0]; 
return Value(Jmin(255.0, num(add(v_60569, Value(60.0)))));
}
// function 35080
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60794 = c[0]; 
return glue({({ const Value t139018[] = {element(q2_60794, 0.0)}; call(G.N3_922, undefined, t139018, uint32_t(1)); }), TX(1), ({ const Value t139019[] = {element(q2_60794, 1.0)}; call(G.N3_922, undefined, t139019, uint32_t(1)); })});
}
// g 35681
Value w9237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61268 = c[0]; Value stops2_61269 = c[1]; Value t140009 = c[2]; if (t140009.undef()) t140009 = Value(0.0); Value o_61270 = t140009; 
const Value t140012 = listOf(({ const Value t140010 = self; ({ const Value t140011[] = {t_61268, o_61270}; invoke(t140010, NM(227), SITE(84327), t140011, uint32_t(2)); }); })); Value a2_61271 = element(t140012, 0.0); Value b_61272 = element(t140012, 1.0);
(void)({ const Value t140013 = get(self, NM(892), SITE(84328)); ({ const Value t140014[] = {({ const Value t140015 = self; ({ const Value t140016[] = {t_61268, Value(true), o_61270}; invoke(t140015, NM(473), SITE(84329), t140016, uint32_t(3)); }); }), a2_61271, b_61272, stops2_61269}; invoke(t140013, NM(127), SITE(84330), t140014, uint32_t(4)); }); });
return undefined;
}
// sail 35775
Value w9261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61383 = c[0]; Value b_61384 = c[1]; Value t140218 = c[2]; if (t140218.undef()) t140218 = TX(119); Value col_61385 = t140218; 
const Value t140220 = listOf(({ const Value t140219 = get(get(self, NM(779), SITE(84434)), NM(62), SITE(84435)); truthy(t140219) ? t140219 : listed({Value(9.0)}); })); Value wf_61386 = element(t140220, 0.0); double u_61387 = (num(add(element(get(get(self, NM(779), SITE(84436)), NM(191), SITE(84437)), 0.0), wf_61386)) - 0.5); Value fr_61388 = (truthy(get(get(self, NM(779), SITE(84440)), NM(386), SITE(84441))) ? element(get(get(self, NM(779), SITE(84438)), NM(386), SITE(84439)), 0.0) : Value(0.0)); double t_61389 = (num(b_61384) / ({ Value t140221 = element(get(get(self, NM(779), SITE(84442)), NM(13), SITE(84443)), 1.0); (num(t140221) - num(element(get(get(self, NM(779), SITE(84444)), NM(191), SITE(84445)), 1.0))); })); Value e_61390 = ({ const Value t140222 = self; ({ const Value t140223[] = {Value(t_61389), Value(1.0)}; invoke(t140222, NM(861), SITE(84446), t140223, uint32_t(2)); }); }); Value q2_61391 = listed({listed({Value((num(add(Value(u_61387), fr_61388)) - 4.0)), Value((num(({ const Value t140224 = self; ({ const Value t140225[] = {Value((num(add(Value(u_61387), fr_61388)) - 4.0))}; invoke(t140224, NM(13), SITE(84447), t140225, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61387), fr_61388), a2_61383), Value((num(({ const Value t140226 = self; ({ const Value t140227[] = {add(add(Value(u_61387), fr_61388), a2_61383)}; invoke(t140226, NM(13), SITE(84448), t140227, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61390, 0.0), fr_61388), Value(0.3)), element(e_61390, 1.0), Value(true)}), listed({Value((num(add(element(e_61390, 0.0), fr_61388)) - 4.0)), element(e_61390, 1.0), Value(true)})}); Value d_61392 = ({ const Value t140228 = self; ({ const Value t140229[] = {q2_61391}; invoke(t140228, NM(124), SITE(84449), t140229, uint32_t(1)); }); });
(void)({ const Value t140230 = get(self, NM(892), SITE(84450)); ({ const Value t140231[] = {d_61392, col_61385}; invoke(t140230, NM(116), SITE(84451), t140231, uint32_t(2)); }); });
(void)({ const Value t140232 = get(self, NM(892), SITE(84452)); ({ const Value t140233[] = {d_61392, Value((num(get(self, NM(103), SITE(84453))) * u_61387)), Value(({ Value t140234 = get(self, NM(103), SITE(84454)); (num(t140234) * num(add(Value(u_61387), a2_61383))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t140232, NM(131), SITE(84455), t140233, uint32_t(4)); }); });
(void)({ const Value t140235 = get(self, NM(892), SITE(84456)); ({ const Value t140236[] = {d_61392, Value(0.35), TX(70), Value(0.8)}; invoke(t140235, NM(117), SITE(84457), t140236, uint32_t(4)); }); });
return undefined;
}
// function 36358
Value w9297(const Call& c) { (void)c;   const Value r4_61540 = c.fn->held_()[0];  Value q2_61541 = c[0]; Value i_61542 = c[1]; 
return listed({({ Value t140966 = element(r4_61540, 0.0); add(t140966, Value((4.0 * std::cos((num(i_61542) * 0.628))))); }), ({ Value t140967 = element(r4_61540, 1.0); add(t140967, Value((4.0 * std::sin((num(i_61542) * 0.628))))); })});
}
// door 36927
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61660 = c[0]; 
(void)({ const Value t141690 = D11_61660; ({ const Value t141691[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141690, NM(117), SITE(85166), t141691, uint32_t(4)); }); });
(void)({ const Value t141692 = D11_61660; ({ const Value t141693[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141692, NM(117), SITE(85167), t141693, uint32_t(4)); }); });
(void)({ const Value t141694 = D11_61660; ({ const Value t141695[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141694, NM(117), SITE(85168), t141695, uint32_t(4)); }); });
(void)({ const Value t141696 = D11_61660; ({ const Value t141697[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141696, NM(117), SITE(85169), t141697, uint32_t(4)); }); });
(void)({ const Value t141698 = D11_61660; ({ const Value t141699[] = {({ const Value t141700 = D11_61660; ({ const Value t141701[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141700, NM(15), SITE(85170), t141701, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141698, NM(116), SITE(85171), t141699, uint32_t(4)); }); });
(void)({ const Value t141702 = D11_61660; ({ const Value t141703[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141702, NM(117), SITE(85172), t141703, uint32_t(5)); }); });
(void)({ const Value t141704 = D11_61660; ({ const Value t141705[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141704, NM(117), SITE(85173), t141705, uint32_t(5)); }); });
(void)({ const Value t141706[] = {D11_61660, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141706, uint32_t(6)); });
(void)({ const Value t141707 = D11_61660; ({ const Value t141708[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141707, NM(116), SITE(85174), t141708, uint32_t(4)); }); });
(void)({ const Value t141709 = D11_61660; ({ const Value t141710[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141709, NM(117), SITE(85175), t141710, uint32_t(5)); }); });
return undefined;
}
// function 37667
Value w9386(const Call& c) { (void)c;   const Value X_61868 = c.fn->held_()[0]; const Value r4_61869 = c.fn->held_()[1];  Value i_61870 = c[0]; 
return Value(((({ Value t142395 = get(i_61870, NM(101), SITE(85580)); !equal(t142395, ({ 0.0; undefined; })); }) && !equal(get(i_61870, NM(83), SITE(85581)), TX(486))) ? (less(X_61868, Value((num(get(i_61870, NM(103), SITE(85572))) - num(r4_61869))), 1) && less(X_61868, add(get(i_61870, NM(101), SITE(85573)), r4_61869), 0)) : (((!equal(get(i_61870, NM(83), SITE(85574)), TX(486)) && !equal(get(i_61870, NM(83), SITE(85575)), TX(587))) || less(Value(std::fabs((num(X_61868) - num(get(i_61870, NM(103), SITE(85576)))))), r4_61869, 0)) && ({ double t142394 = std::fabs((num(X_61868) - num(get(i_61870, NM(103), SITE(85577))))); less(Value(t142394), ((equal(get(i_61870, NM(83), SITE(85578)), TX(54)) || equal(get(i_61870, NM(83), SITE(85579)), TX(55))) ? Value(90.0) : r4_61869), 0); }))));
}
// lines 39312
Value w9477(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  Value l_62222 = c[0]; Value col_62223 = c[1]; Value w_62224 = c[2]; 
(void)({ const Value t142986 = c2_62210; invoke(t142986, NM(119), SITE(86071), nullptr, uint32_t(0)); });
for (Walk t142987(l_62222); t142987.next();) { Value q2_62225 = t142987.now();
(void)({ const Value t142988 = q2_62225; ({ const Value t142989[] = {Value(function(w9478, "", 2, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 2))}; invoke(t142988, NM(21), SITE(86072), t142989, uint32_t(1)); }); });
}
(void)({ const Value t142990 = col_62223; set(c2_62210, NM(289), t142990, SITE(86073)); t142990; });
(void)({ const Value t142991 = w_62224; set(c2_62210, NM(290), t142991, SITE(86074)); t142991; });
(void)({ const Value t142992 = c2_62210; invoke(t142992, NM(291), SITE(86075), nullptr, uint32_t(0)); });
return undefined;
}
// longRoof 39367
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62237 = c[0]; Value P15_62238 = c[1]; Value a2_62239 = c[2]; Value w_62240 = c[3]; Value eave_62241 = c[4]; Value top3_62242 = c[5]; Value hip_62243 = c[6]; Value col_62244 = c[7]; Value lines7_62245 = c[8]; 
(void)({ const Value t143009 = P15_62238; ({ const Value t143010[] = {listed({listed({Value((num(a2_62239) - 0.6)), eave_62241}), listed({add(a2_62239, hip_62243), top3_62242}), listed({Value((num(add(a2_62239, w_62240)) - num(hip_62243))), top3_62242}), listed({add(add(a2_62239, w_62240), Value(0.6)), eave_62241})}), col_62244}; invoke(t143009, NM(487), SITE(86086), t143010, uint32_t(2)); }); });
if (truthy(lines7_62245)) {
{
Value l_62246 = Value(array());
{ double e_62247 = 1.0;
for (; less(Value(e_62247), lines7_62245, 0); (e_62247 = (e_62247 + 1.0))) {
{
double u_62248 = (e_62247 / num(lines7_62245));
(void)({ const Value t143012 = l_62246; ({ const Value t143013[] = {listed({listed({Value(({ double t143014 = (num(a2_62239) - 0.6); (t143014 + (num(add(hip_62243, Value(0.6))) * u_62248)); })), ({ const Value t143015[] = {eave_62241, top3_62242, Value(u_62248)}; call(G.mix3_265, undefined, t143015, uint32_t(3)); })}), listed({Value(({ Value t143016 = add(add(a2_62239, w_62240), Value(0.6)); (num(t143016) - (num(add(hip_62243, Value(0.6))) * u_62248)); })), ({ const Value t143017[] = {eave_62241, top3_62242, Value(u_62248)}; call(G.mix3_265, undefined, t143017, uint32_t(3)); })})})}; invoke(t143012, NM(2), SITE(86087), t143013, uint32_t(1)); }); });
}
} }
(void)({ const Value t143018 = P15_62238; ({ const Value t143019[] = {l_62246, ({ const Value t143020 = K2_62237; ({ const Value t143021[] = {({ const Value t143022 = K2_62237; ({ const Value t143023[] = {get(get(K2_62237, NM(207), SITE(86088)), NM(104), SITE(86089)), G.BLACK5_1100, Value(0.4)}; invoke(t143022, NM(480), SITE(86090), t143023, uint32_t(3)); }); }), Value(0.3)}; invoke(t143020, NM(479), SITE(86091), t143021, uint32_t(2)); }); }), Value(0.6)}; invoke(t143018, NM(210), SITE(86092), t143019, uint32_t(3)); }); });
}
}
return undefined;
}
// inIndia 41162
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value w_63194 = c[0]; Value i_63195 = c[1]; 
return Value((equal(get(get(w_63194, NM(104), SITE(87613)), NM(80), SITE(87614)), TX(527)) && equal(({ const Value t145431[] = {w_63194, get(i_63195, NM(103), SITE(87615))}; call(G.peopleAt_1189, undefined, t145431, uint32_t(2)); }), TX(1297))));
}
// shop 41523
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63483 = c[0]; Value i_63484 = c[1]; Value B14_63485 = c[2]; Value T6_63486 = c[3]; 
Value P15_63487 = get(T6_63486, NM(892), SITE(88091));
(void)({ const Value t146244 = B14_63485; ({ const Value t146245[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146246[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63487, undefined, t146246, uint32_t(1)); })}; invoke(t146244, NM(120), SITE(88092), t146245, uint32_t(5)); }); });
(void)({ const Value t146247 = B14_63485; ({ const Value t146248[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146249[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63487, undefined, t146249, uint32_t(1)); })}; invoke(t146247, NM(120), SITE(88093), t146248, uint32_t(5)); }); });
(void)({ const Value t146250 = B14_63485; ({ const Value t146251[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146252 = K2_63483; ({ const Value t146253[] = {({ const Value t146254 = K2_63483; ({ const Value t146255[] = {({ const Value t146256[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63487, undefined, t146256, uint32_t(1)); }), G.WARM5_1266, Value((0.6 * num(get(get(K2_63483, NM(207), SITE(88094)), NM(65), SITE(88095)))))}; invoke(t146254, NM(480), SITE(88096), t146255, uint32_t(3)); }); })}; invoke(t146252, NM(479), SITE(88097), t146253, uint32_t(1)); }); })}; invoke(t146250, NM(120), SITE(88098), t146251, uint32_t(5)); }); });
if (less(get(B14_63485, NM(302), SITE(88099)), Value(5.0), 1)) {
(void)({ const Value t146257 = B14_63485; ({ const Value t146258[] = {({ Arr* t146259 = array(2); t146259->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146259, ({ const Value t146260 = global(NM(122), SITE(88100)); ({ const Value t146261[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9737, "", 2, {}, 2))}; invoke(t146260, NM(123), SITE(88101), t146261, uint32_t(2)); }); })); Value{t146259}; }), Value(0.8), Value(0.5)}; invoke(t146257, NM(210), SITE(88102), t146258, uint32_t(3)); }); });
}
(void)({ const Value t146262 = B14_63485; ({ const Value t146263[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146264[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63487, undefined, t146264, uint32_t(1)); })}; invoke(t146262, NM(120), SITE(88103), t146263, uint32_t(5)); }); });
(void)({ const Value t146265 = B14_63485; ({ const Value t146266[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146267[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63487, undefined, t146267, uint32_t(1)); })}; invoke(t146265, NM(120), SITE(88104), t146266, uint32_t(5)); }); });
if (less(get(B14_63485, NM(302), SITE(88105)), Value(6.0), 1)) {
(void)({ const Value t146268 = B14_63485; ({ const Value t146269[] = {({ const Value t146270 = global(NM(122), SITE(88106)); ({ const Value t146271[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9738, "", 2, {}, 2))}; invoke(t146270, NM(123), SITE(88107), t146271, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146268, NM(210), SITE(88108), t146269, uint32_t(3)); }); });
}
(void)({ const Value t146272 = T6_63486; ({ const Value t146273[] = {B14_63485}; invoke(t146272, NM(647), SITE(88109), t146273, uint32_t(1)); }); });
(void)({ const Value t146274 = B14_63485; ({ const Value t146275[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146276 = K2_63483; ({ const Value t146277[] = {({ const Value t146278 = K2_63483; ({ const Value t146279[] = {({ const Value t146280[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63487, undefined, t146280, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63483, NM(207), SITE(88110)), NM(65), SITE(88111)))))}; invoke(t146278, NM(480), SITE(88112), t146279, uint32_t(3)); }); })}; invoke(t146276, NM(479), SITE(88113), t146277, uint32_t(1)); }); })}; invoke(t146274, NM(120), SITE(88114), t146275, uint32_t(5)); }); });
(void)({ const Value t146281 = B14_63485; ({ const Value t146282[] = {TX(521), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146283 = K2_63483; ({ const Value t146284[] = {(less(get(get(K2_63483, NM(207), SITE(88117)), NM(65), SITE(88118)), Value(0.3), 1) ? get(T6_63486, NM(1089), SITE(88115)) : ({ const Value t146285[] = {get(T6_63486, NM(1089), SITE(88116))}; call(P15_63487, undefined, t146285, uint32_t(1)); }))}; invoke(t146283, NM(479), SITE(88119), t146284, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146281, NM(39), SITE(88120), t146282, uint32_t(7)); }); });
return undefined;
}
// board10 41575
Value f9746(double y_63528, double h4_63529, Value q2_63530, Value P15_63501, Value K2_63498, Value L5_63502) { 
return ({ const Value t146393 = P15_63501; ({ const Value t146394[] = {Value((-3.7)), Value(y_63528), Value(7.4), Value(h4_63529), f9744(q2_63530, K2_63498, L5_63502)}; invoke(t146393, NM(488), SITE(88187), t146394, uint32_t(5)); }); });
}
// H7 42056
Value f9781(Value Q6_63684, Value K2_63657, Value i_63658) { 
return ({ const Value t146727 = get(K2_63657, NM(104), SITE(88430)); ({ const Value t146728[] = {Q6_63684, Value((num(get(i_63658, NM(522), SITE(88431))) - 3.0))}; invoke(t146727, NM(81), SITE(88432), t146728, uint32_t(2)); }); });
}
Value w9781(const Call& c) { (void)c; const Value K2_63657 = c.fn->held_()[0]; const Value i_63658 = c.fn->held_()[1]; return Value(f9781(c[0], K2_63657, i_63658)); }
// function 43027
Value w9853(const Call& c) { (void)c;   const Value K2_64167 = c.fn->held_()[0]; const Value q2_64168 = c.fn->held_()[1]; const Value P15_64170 = c.fn->held_()[2]; const Value T6_64169 = c.fn->held_()[3];  Value k_64171 = c[0]; Value j_64172 = c[1]; 
return ({ const Value t148177 = K2_64167; ({ const Value t148178[] = {made(SHAPE(521), {k_64171, Value((num(({ Value t148179 = get(q2_64168, NM(103), SITE(89481)); add(t148179, Value((num(j_64172) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64170, Jmod(num(add(j_64172, Value(double(i32(num(get(q2_64168, NM(532), SITE(89482)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64168, NM(522), SITE(89483)), get(T6_64169, NM(1567), SITE(89484))}; invoke(t148177, NM(1604), SITE(89485), t148178, uint32_t(3)); }); });
}
// marshchurch 44101
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64648 = c[0]; Value i_64649 = c[1]; Value T6_64650 = c[2]; 
Value P15_64651 = f419(K2_64648, T6_64650, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149649 = T6_64650; ({ const Value t149650[] = {Value(1.0)}; invoke(t149649, NM(61), SITE(90499), t149650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64652 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149651 = P15_64651; ({ const Value t149652[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.0)}; invoke(t149651, NM(282), SITE(90500), t149652, uint32_t(8)); }); });
(void)({ const Value t149653 = P15_64651; ({ const Value t149654[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64649, NM(516), SITE(90501)), made(SHAPE(1557), {Value(1.0), white2_64652})}; invoke(t149653, NM(495), SITE(90502), t149654, uint32_t(10)); }); });
(void)({ const Value t149655 = P15_64651; ({ const Value t149656[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149655, NM(488), SITE(90503), t149656, uint32_t(5)); }); });
Value l_64653 = Value(array());
{ double e_64654 = 1.0;
for (; (e_64654 < 8.0); (e_64654 = (e_64654 + 1.0))) {
(void)({ const Value t149658 = l_64653; ({ const Value t149659[] = {listed({listed({Value(((-13.0) + e_64654)), Value(0.0)}), listed({Value(((-13.0) + e_64654)), Value(11.0)})})}; invoke(t149658, NM(2), SITE(90504), t149659, uint32_t(1)); }); });
} }
(void)({ const Value t149660 = P15_64651; ({ const Value t149661[] = {l_64653, get(P15_64651, NM(190), SITE(90505)), Value(0.5)}; invoke(t149660, NM(210), SITE(90506), t149661, uint32_t(3)); }); });
(void)({ const Value t149662 = P15_64651; ({ const Value t149663[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149664 = P15_64651; ({ const Value t149665[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149664, NM(491), SITE(90507), t149665, uint32_t(1)); }); })}; invoke(t149662, NM(487), SITE(90508), t149663, uint32_t(2)); }); });
(void)({ const Value t149666 = P15_64651; ({ const Value t149667[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64651, NM(190), SITE(90509)), Value(0.9)}; invoke(t149666, NM(210), SITE(90510), t149667, uint32_t(3)); }); });
(void)({ const Value t149668 = P15_64651; ({ const Value t149669[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64652, Value(false)}; invoke(t149668, NM(349), SITE(90511), t149669, uint32_t(5)); }); });
(void)({ const Value t149670 = P15_64651; ({ const Value t149671[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149670, NM(493), SITE(90512), t149671, uint32_t(3)); }); });
(void)({ const Value t149672 = P15_64651; ({ const Value t149673[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149672, NM(500), SITE(90513), t149673, uint32_t(5)); }); });
(void)({ const Value t149674 = P15_64651; ({ const Value t149675[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149674, NM(500), SITE(90514), t149675, uint32_t(5)); }); });
return undefined;
}
// regionAt 44763
Value w9949(const Call& c) { (void)c;     Value K2_65014 = c[0]; Value i_65015 = c[1]; 
return get(({ const Value t150868 = get(K2_65014, NM(515), SITE(91234)); ({ const Value t150869[] = {get(i_65015, NM(103), SITE(91235)), Value(12.0)}; invoke(t150868, NM(81), SITE(91236), t150869, uint32_t(2)); }); }), NM(623), SITE(91237));
}
// hops 45067
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65256 = c[0]; Value l_65257 = c[1]; Value T6_65258 = c[2]; 
const Value t151483 = K2_65256; needObject(t151483); Value c2_65259 = get(t151483, NM(186), SITE(91548)); Value css12_65260 = get(t151483, NM(479), SITE(91549)); Value mixc18_65261 = get(t151483, NM(480), SITE(91550)); Value L5_65262 = get(t151483, NM(207), SITE(91551)); const Value t151484 = T6_65258; needObject(t151484); Value m3_65263 = get(t151484, NM(302), SITE(91552)); Value doy_65264 = ({ const Value t151485[] = {K2_65256}; call(G.doyOf_1039, undefined, t151485, uint32_t(1)); }); Value up6_65265 = ({ const Value t151486[] = {doy_65264, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151486, uint32_t(3)); }); double on14_65266 = (num(up6_65265) * (1.0 - num(({ const Value t151487[] = {doy_65264, Value((236.0 + (20.0 * num(({ const Value t151488 = T6_65258; ({ const Value t151489[] = {Value(1.0)}; invoke(t151488, NM(61), SITE(91553), t151489, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151490 = T6_65258; ({ const Value t151491[] = {Value(1.0)}; invoke(t151490, NM(61), SITE(91554), t151491, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151487, uint32_t(3)); })))); double H7_65267 = 7.0;
(void)({ const Value t151492 = c2_65259; invoke(t151492, NM(119), SITE(91555), nullptr, uint32_t(0)); });
for (Walk t151493(l_65257); t151493.next();) { Value p_65269 = t151493.now();
if ((Jmod(num(get(p_65269, NM(532), SITE(91556))), 4.0) == 0.0)) {
{
(void)({ const Value t151494 = c2_65259; ({ const Value t151495[] = {get(p_65269, NM(7), SITE(91557)), get(p_65269, NM(8), SITE(91558))}; invoke(t151494, NM(326), SITE(91559), t151495, uint32_t(2)); }); });
(void)({ const Value t151496 = c2_65259; ({ const Value t151497[] = {get(p_65269, NM(7), SITE(91560)), Value(({ Value t151498 = get(p_65269, NM(8), SITE(91561)); (num(t151498) - (H7_65267 * num(m3_65263))); }))}; invoke(t151496, NM(276), SITE(91562), t151497, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151501 = ({ const Value t151499 = T6_65258; ({ const Value t151500[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151499, NM(204), SITE(91563), t151500, uint32_t(1)); }); }); set(c2_65259, NM(289), t151501, SITE(91564)); t151501; });
(void)({ const double t151502 = Jmax(0.9, (0.16 * num(m3_65263))); set(c2_65259, NM(290), Value(t151502), SITE(91565)); t151502; });
(void)({ const Value t151503 = c2_65259; invoke(t151503, NM(291), SITE(91566), nullptr, uint32_t(0)); });
(void)({ const Value t151504 = c2_65259; invoke(t151504, NM(119), SITE(91567), nullptr, uint32_t(0)); });
(void)({ const Value t151505 = c2_65259; ({ const Value t151506[] = {get(element(l_65257, 0.0), NM(7), SITE(91568)), Value(({ Value t151507 = get(element(l_65257, 0.0), NM(8), SITE(91569)); (num(t151507) - (H7_65267 * num(m3_65263))); }))}; invoke(t151505, NM(326), SITE(91570), t151506, uint32_t(2)); }); });
for (Walk t151508(l_65257); t151508.next();) { Value p_65270 = t151508.now();
(void)({ const Value t151509 = c2_65259; ({ const Value t151510[] = {get(p_65270, NM(7), SITE(91571)), Value(({ Value t151511 = get(p_65270, NM(8), SITE(91572)); (num(t151511) - (H7_65267 * num(m3_65263))); }))}; invoke(t151509, NM(276), SITE(91573), t151510, uint32_t(2)); }); });
}
if (equal(get(element(l_65257, 0.0), NM(532), SITE(91574)), Value(0.0))) {
{
(void)({ const Value t151512 = c2_65259; ({ const Value t151513[] = {get(element(l_65257, 0.0), NM(7), SITE(91575)), Value(({ Value t151514 = get(element(l_65257, 0.0), NM(8), SITE(91576)); (num(t151514) - (H7_65267 * num(m3_65263))); }))}; invoke(t151512, NM(326), SITE(91577), t151513, uint32_t(2)); }); });
(void)({ const Value t151515 = c2_65259; ({ const Value t151516[] = {Value(({ Value t151517 = get(element(l_65257, 0.0), NM(7), SITE(91578)); (num(t151517) - (3.0 * num(m3_65263))); })), get(element(l_65257, 0.0), NM(8), SITE(91579))}; invoke(t151515, NM(276), SITE(91580), t151516, uint32_t(2)); }); });
}
}
(void)({ const Value t151518 = get(T6_65258, NM(190), SITE(91581)); set(c2_65259, NM(289), t151518, SITE(91582)); t151518; });
(void)({ const double t151519 = 0.7; set(c2_65259, NM(290), Value(t151519), SITE(91583)); t151519; });
(void)({ const Value t151520 = c2_65259; invoke(t151520, NM(291), SITE(91584), nullptr, uint32_t(0)); });
if ((on14_65266 < 0.04)) {
return undefined;
}
double h4_65268 = (H7_65267 * Jmin(1.0, (on14_65266 * 1.05)));
(void)({ const Value t151521 = c2_65259; invoke(t151521, NM(119), SITE(91585), nullptr, uint32_t(0)); });
for (Walk t151522(l_65257); t151522.next();) { Value p_65271 = t151522.now();
{
double w_65272 = ((0.16 + (0.3 * on14_65266)) * num(m3_65263)); double lean6_65273 = (((truthy(double(i32(num(get(p_65271, NM(532), SITE(91586)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65263)); double n3_65274 = 7.0;
{ double e_65275 = 0.0;
for (; (e_65275 <= n3_65274); (e_65275 = (e_65275 + 1.0))) {
{
double u_65276 = (e_65275 / n3_65274);
(void)({ const Value t151524 = c2_65259; const Value t151525 = element(t151524, (truthy(e_65275) ? TX(257) : TX(258))); ({ const Value t151526[] = {Value(({ Value t151528 = add(get(p_65271, NM(7), SITE(91587)), Value((lean6_65273 * u_65276))); (num(t151528) - ((w_65272 * (0.55 + (0.5 * num(({ const Value t151527[] = {get(p_65271, NM(532), SITE(91588)), Value(e_65275), get(T6_65258, NM(127), SITE(91589))}; call(G.hash_268, undefined, t151527, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65276)))); })), Value(({ Value t151529 = get(p_65271, NM(8), SITE(91590)); (num(t151529) - ((u_65276 * h4_65268) * num(m3_65263))); }))}; call(t151525, t151524, t151526, uint32_t(2)); }); });
}
} }
{ double e_65277 = n3_65274;
for (; (e_65277 >= 0.0); (e_65277 = (e_65277 - 1.0))) {
{
double u_65278 = (e_65277 / n3_65274);
(void)({ const Value t151531 = c2_65259; ({ const Value t151532[] = {({ Value t151534 = add(get(p_65271, NM(7), SITE(91591)), Value((lean6_65273 * u_65278))); add(t151534, Value(((w_65272 * (0.55 + (0.5 * num(({ const Value t151533[] = {get(p_65271, NM(532), SITE(91592)), Value(e_65277), add(get(T6_65258, NM(127), SITE(91593)), Value(1.0))}; call(G.hash_268, undefined, t151533, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65278))))); }), Value(({ Value t151535 = get(p_65271, NM(8), SITE(91594)); (num(t151535) - ((u_65278 * h4_65268) * num(m3_65263))); }))}; invoke(t151531, NM(276), SITE(91595), t151532, uint32_t(2)); }); });
}
} }
(void)({ const Value t151536 = c2_65259; invoke(t151536, NM(277), SITE(91596), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151545 = ({ const Value t151537[] = {({ const Value t151538[] = {({ const Value t151539 = K2_65256; ({ const Value t151540[] = {get(T6_65258, NM(522), SITE(91597)), ({ const Value t151541 = L5_65262; ({ const Value t151542[] = {({ const Value t151543[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151544[] = {doy_65264, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151544, uint32_t(3)); })}; call(mixc18_65261, undefined, t151543, uint32_t(3)); })}; invoke(t151541, NM(193), SITE(91598), t151542, uint32_t(1)); }); })}; invoke(t151539, NM(372), SITE(91599), t151540, uint32_t(2)); }); }), get(L5_65262, NM(104), SITE(91600)), Value((0.35 * num(get(L5_65262, NM(65), SITE(91601)))))}; call(mixc18_65261, undefined, t151538, uint32_t(3)); })}; call(css12_65260, undefined, t151537, uint32_t(1)); }); set(c2_65259, NM(27), t151545, SITE(91602)); t151545; });
(void)({ const Value t151546 = c2_65259; invoke(t151546, NM(204), SITE(91603), nullptr, uint32_t(0)); });
if (less(m3_65263, Value(3.0), 1)) {
{
(void)({ const Value t151547 = get(T6_65258, NM(190), SITE(91604)); set(c2_65259, NM(289), t151547, SITE(91605)); t151547; });
(void)({ const double t151548 = 0.6; set(c2_65259, NM(290), Value(t151548), SITE(91606)); t151548; });
(void)({ const Value t151549 = c2_65259; invoke(t151549, NM(35), SITE(91607), nullptr, uint32_t(0)); });
(void)({ const Value t151550 = c2_65259; const Value t151552 = get(t151550, NM(30), SITE(91608)); const double t151553 = (num(t151552) * 0.35); set(t151550, NM(30), Value(t151553), SITE(91609)); t151553; });
(void)({ const Value t151554 = c2_65259; invoke(t151554, NM(291), SITE(91610), nullptr, uint32_t(0)); });
(void)({ const Value t151555 = c2_65259; invoke(t151555, NM(40), SITE(91611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45292
Value w10007(const Call& c) { (void)c;   const Value l_65405 = c.fn->held_()[0]; const Value T6_65406 = c.fn->held_()[1];  Value p_65410 = c[0]; 
return listed({listed({Value(({ double t151855 = ({ Value t151854 = get(p_65410, NM(7), SITE(91812)); (num(t151854) - num(get(element(l_65405, 0.0), NM(7), SITE(91813)))); }); (t151855 / num(get(T6_65406, NM(302), SITE(91814)))); })), Value((-0.2))}), listed({Value(({ double t151857 = ({ Value t151856 = get(p_65410, NM(7), SITE(91815)); (num(t151856) - num(get(element(l_65405, 0.0), NM(7), SITE(91816)))); }); (t151857 / num(get(T6_65406, NM(302), SITE(91817)))); })), Value(1.0)})});
}
// inPit 45786
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65557 = c[0]; Value i_65558 = c[1]; 
return Value(({ Value t152138 = ({ const Value t152135[] = {get(get(K2_65557, NM(515), SITE(91991)), NM(516), SITE(91992)), get(i_65558, NM(103), SITE(91993))}; call(G.pit_1330, undefined, t152135, uint32_t(2)); }); (num(t152138) * num(({ const Value t152136 = get(K2_65557, NM(515), SITE(91994)); ({ const Value t152137[] = {get(i_65558, NM(103), SITE(91995)), Value(function(w10043, "", 1, {}, 2))}; invoke(t152136, NM(267), SITE(91996), t152137, uint32_t(2)); }); }))); }));
}
// pigeons 46375
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65697 = c[0]; Value q2_65698 = c[1]; Value T6_65699 = c[2]; 
Value P15_65700 = f419(K2_65697, T6_65699, undefined);
(void)({ const Value t152360 = P15_65700; ({ const Value t152361[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152360, NM(494), SITE(92145), t152361, uint32_t(8)); }); });
(void)({ const Value t152362 = P15_65700; ({ const Value t152363[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65698, NM(532), SITE(92146))}; invoke(t152362, NM(495), SITE(92147), t152363, uint32_t(9)); }); });
if (!truthy(({ const Value t152364[] = {K2_65697}; call(G.out_1386, undefined, t152364, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152365[] = {K2_65697, q2_65698, Value(3.4), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(1.0), TX(11744)})}; call(G.one4_1388, undefined, t152365, uint32_t(4)); });
const Value t152366 = K2_65697; needObject(t152366); Value c2_65701 = get(t152366, NM(186), SITE(92148));
(void)({ const Value t152367 = c2_65701; invoke(t152367, NM(119), SITE(92149), nullptr, uint32_t(0)); });
{ double e_65702 = 0.0;
for (; (e_65702 < 14.0); (e_65702 = (e_65702 + 1.0))) {
{
double a2_65703 = ({ double t152370 = ({ double t152369 = (num(get(K2_65697, NM(507), SITE(92150))) * 0.7); (t152369 + (e_65702 * 0.19)); }); (t152370 + (0.3 * std::sin((e_65702 * 3.0)))); }); double R6_65704 = (7.0 + (1.6 * std::sin((e_65702 * 2.1))));
(void)({ const Value t152371 = K2_65697; ({ const Value t152372[] = {c2_65701, ({ const Value t152373 = P15_65700; ({ const Value t152374[] = {Value((std::cos(a2_65703) * R6_65704))}; invoke(t152373, NM(481), SITE(92151), t152374, uint32_t(1)); }); }), ({ const Value t152375 = P15_65700; ({ const Value t152376[] = {Value((9.0 + (2.4 * std::sin(((a2_65703 * 1.02) + (e_65702 * 0.1))))))}; invoke(t152375, NM(485), SITE(92152), t152376, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65700, NM(302), SITE(92153)))))), Value(({ double t152377 = (num(get(K2_65697, NM(507), SITE(92154))) * 35.0); (t152377 + (e_65702 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152371, NM(1612), SITE(92155), t152372, uint32_t(8)); }); });
}
} }
(void)({ const Value t152378 = get(T6_65699, NM(190), SITE(92156)); set(c2_65701, NM(289), t152378, SITE(92157)); t152378; });
(void)({ const double t152379 = 1.0; set(c2_65701, NM(290), Value(t152379), SITE(92158)); t152379; });
(void)({ const Value t152380 = c2_65701; invoke(t152380, NM(291), SITE(92159), nullptr, uint32_t(0)); });
return undefined;
}
// carriage 46811
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65941 = c[0]; Value q2_65942 = c[1]; Value T6_65943 = c[2]; 
if (!truthy(({ const Value t153037[] = {K2_65941}; call(G.out_1386, undefined, t153037, uint32_t(1)); }))) {
return undefined;
}
Value g_65944 = ({ const Value t153038[] = {K2_65941, Value(90.0), Value(1.7), Value((num(({ const Value t153039 = T6_65943; ({ const Value t153040[] = {Value(1.0)}; invoke(t153039, NM(61), SITE(92579), t153040, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153038, uint32_t(4)); }); Value X_65945 = ({ Value t153041 = get(q2_65942, NM(103), SITE(92580)); add(t153041, get(g_65944, NM(7), SITE(92581))); }); Value d_65946 = get(g_65944, NM(370), SITE(92582)); const Value t153044 = listOf(({ const Value t153042 = T6_65943; ({ const Value t153043[] = {Value((num(X_65945) - (num(d_65946) * 3.8)))}; invoke(t153042, NM(81), SITE(92583), t153043, uint32_t(1)); }); })); Value x_65947 = element(t153044, 0.0); Value y_65948 = element(t153044, 1.0); Value P15_65949 = ({ Value t153046 = ({ Obj* t153045 = object(3); copyInto(t153045, T6_65943); t153045->put(NM(7), x_65947); t153045->put(NM(8), y_65948); Value{t153045}; }); f419(K2_65941, t153046, made(SHAPE(273), {d_65946})); });
(void)({ const Value t153047 = K2_65941; ({ const Value t153048[] = {TX(1435), add(X_65945, Value((num(d_65946) * 0.4))), get(q2_65942, NM(522), SITE(92584)), made(SHAPE(482), {d_65946, Value(((num(get(g_65944, NM(762), SITE(92585))) * 1.8) + 1.0)), TX(11771), get(K2_65941, NM(507), SITE(92586))})}; invoke(t153047, NM(1161), SITE(92587), t153048, uint32_t(4)); }); });
(void)({ const Value t153049 = K2_65941; ({ const Value t153050[] = {TX(1435), X_65945, get(q2_65942, NM(522), SITE(92588)), made(SHAPE(482), {d_65946, Value((num(get(g_65944, NM(762), SITE(92589))) * 1.8)), TX(1176), get(K2_65941, NM(507), SITE(92590))})}; invoke(t153049, NM(1161), SITE(92591), t153050, uint32_t(4)); }); });
for (Walk t153051(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153051.next();) { const Value t153052 = listOf(t153051.now()); Value a2_65951 = element(t153052, 0.0); Value r4_65952 = element(t153052, 1.0);
{
(void)({ const Value t153053 = P15_65949; ({ const Value t153054[] = {a2_65951, r4_65952, r4_65952, null}; invoke(t153053, NM(349), SITE(92592), t153054, uint32_t(4)); }); });
(void)({ const Value t153055 = P15_65949; ({ const Value t153056[] = {({ const Value t153057 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153058[] = {Value(function(w10125, "", 1, {g_65944, r4_65952, a2_65951}, 2))}; invoke(t153057, NM(16), SITE(92593), t153058, uint32_t(1)); }); }), get(P15_65949, NM(190), SITE(92594)), Value(0.7)}; invoke(t153055, NM(210), SITE(92595), t153056, uint32_t(3)); }); });
}
}
(void)({ const Value t153059 = P15_65949; ({ const Value t153060[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153059, NM(487), SITE(92596), t153060, uint32_t(2)); }); });
(void)({ const Value t153061 = P15_65949; ({ const Value t153062[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_65949, NM(190), SITE(92597)), Value(1.1)}; invoke(t153061, NM(210), SITE(92598), t153062, uint32_t(3)); }); });
(void)({ const Value t153063 = P15_65949; ({ const Value t153064[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_65949, NM(190), SITE(92599)), Value(1.0)}; invoke(t153063, NM(210), SITE(92600), t153064, uint32_t(3)); }); });

(void)f10126((-1.5), made(SHAPE(1035), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
(void)f10126((-0.8), made(SHAPE(1035), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
(void)f10126(1.0, made(SHAPE(1586), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
return undefined;
}
// species 47177
Value w10158(const Call& c) { (void)c;     Value r4_66147 = c[0]; 
return (less(r4_66147, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66147, Value(0.78), 0) ? listed({TX(1982), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// runs 48875
Value w10233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66373 = c[0]; Value b_66374 = c[1]; Value side8_66375 = c[2]; 
Value w_66376 = get(self, NM(4), SITE(93167)); Value cut3_66377 = Value(array()); Value cap5_66378 = Value(function(w10234, "cap5", 2, {side8_66375, self}, 2));
for (Walk t153959(({ const Value t153961 = self; ({ const Value t153962[] = {a2_66373, b_66374, side8_66375}; invoke(t153961, NM(342), SITE(93168), t153962, uint32_t(3)); }); })); t153959.next();) { const Value t153960 = listOf(t153959.now()); Value x02_66381 = element(t153960, 0.0); Value x12_66382 = element(t153960, 1.0);
{ Value x_66383 = x02_66381;
for (; less(x_66383, x12_66382, 0); ) {
{
Value R6_66384 = ({ Value t153966 = get(get(w_66376, NM(104), SITE(93169)), NM(649), SITE(93170)); element(t153966, get(({ const Value t153964 = w_66376; ({ const Value t153965[] = {add(x_66383, Value(10.0))}; invoke(t153964, NM(455), SITE(93171), t153965, uint32_t(1)); }); }), NM(199), SITE(93172))); }); Value e_66385 = (truthy(get(R6_66384, NM(681), SITE(93173))) ? Value(Jmin(num(x12_66382), ((std::floor((num(add(x_66383, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_66382); Value k_66386 = (truthy(get(R6_66384, NM(681), SITE(93175))) ? ({ const Value t153967[] = {get(w_66376, NM(516), SITE(93174)), Value(646.0), Value(std::floor((num(add(x_66383, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t153967, uint32_t(3)); }) : Value(0.0)); Value A3_66387 = x_66383; Value B14_66388 = e_66385; Value l_66389 = ({ const bool t153969 = equal(x_66383, x02_66381); !t153969 ? Value(t153969) : ({ const Value t153968[] = {x_66383, Value((-6.0))}; call(cap5_66378, undefined, t153968, uint32_t(2)); }); }); Value r4_66390 = ({ const bool t153971 = equal(e_66385, x12_66382); !t153971 ? Value(t153971) : ({ const Value t153970[] = {e_66385, Value(6.0)}; call(cap5_66378, undefined, t153970, uint32_t(2)); }); });
(void)({ const Value t153972 = cut3_66377; ({ const Value t153973[] = {made(SHAPE(1602), {A3_66387, B14_66388, Value((less(k_66386, Value(0.4), 0) ? 0.0 : (less(k_66386, Value(0.7), 0) ? 1.0 : (truthy(get(w_66376, NM(654), SITE(93176))) ? 0.0 : 2.0)))), Value(function(w10235, "up", 1, {l_66389, A3_66387, r4_66390, B14_66388}, 2))})}; invoke(t153972, NM(2), SITE(93177), t153973, uint32_t(1)); }); });
(void)(x_66383 = e_66385);
}
} }
}
return cut3_66377;
}
// function 49615
Value w10305(const Call& c) { (void)c;     Value i_66750 = c[0]; 
return Value(equal(get(i_66750, NM(83), SITE(93700)), TX(61)));
}
// seated 50686
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value k_67218 = c[0]; Value t155445 = c[1]; if (t155445.undef()) t155445 = Value(0.0); Value turn8_67219 = t155445; 
Value q2_67220 = ({ const Value t155446[] = {k_67218, turn8_67219}; call(G.posed_1663, undefined, t155446, uint32_t(2)); });
(void)({ const Value t155448 = q2_67220; Value t155447 = get(t155448, NM(207), SITE(94142)); if (!truthy(t155447)) { t155447 = ({ const Value t155449[] = {get(q2_67220, NM(817), SITE(94144)), made(SHAPE(1619), {get(element(G.RIDER_1660, k_67218), NM(294), SITE(94145)), Value(1.0)})}; call(G.lines_646, undefined, t155449, uint32_t(2)); }); set(t155448, NM(207), t155447, SITE(94143)); } t155447; });
return q2_67220;
}
// function 52475
Value w10559(const Call& c) { (void)c;   const double mid6_67731 = num(c.fn->held_()[0]);  Value t_67741 = c[0]; 
return ({ Obj* t156866 = object(2); copyInto(t156866, t_67741); t156866->put(NM(488), ({ Obj* t156867 = object(3); copyInto(t156867, get(t_67741, NM(488), SITE(95457))); t156867->put(NM(7), Value(((2.0 * mid6_67731) - num(get(get(t_67741, NM(488), SITE(95458)), NM(7), SITE(95459)))))); t156867->put(NM(103), Value((-num(get(get(t_67741, NM(488), SITE(95460)), NM(103), SITE(95461)))))); Value{t156867}; })); Value{t156866}; });
}
// step 52582
Value w10576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67792 = c[0]; Value s2_67793 = c[1]; Value v_67794 = c[2]; Value q2_67795 = c[3]; Value N8_67796 = c[4]; Value st6_67797 = c[5]; Value here3_67798 = c[6]; 
Value T6_67799 = get(self, NM(807), SITE(95552)); Value l_67800 = get(T6_67799, NM(117), SITE(95553)); Value time_67801 = get(T6_67799, NM(507), SITE(95554));
(void)({ const Value t156930 = s2_67793; set(T6_67799, NM(103), t156930, SITE(95555)); t156930; });
(void)({ const Value t156931 = v_67794; set(T6_67799, NM(296), t156931, SITE(95556)); t156931; });
(void)({ const double t156932 = 1.0; set(T6_67799, NM(370), Value(t156932), SITE(95557)); t156932; });
(void)({ const Value t156933 = q2_67795; set(T6_67799, NM(779), t156933, SITE(95558)); t156933; });
(void)({ const Value t156934 = get(T6_67799, NM(143), SITE(95559)); set(T6_67799, NM(81), t156934, SITE(95560)); t156934; });
Value was_67802 = get(self, NM(3006), SITE(95561));
(void)({ const Value t156935 = null; set(self, NM(3006), t156935, SITE(95562)); t156935; });
for (Walk t156936(l_67800); t156936.next();) { Value o_67805 = t156936.now();
if (less(get(o_67805, NM(3007), SITE(95563)), Value(0.0), 1)) {
(void)({ const Value t156937 = o_67805; const Value t156939 = get(t156937, NM(3007), SITE(95564)); const double t156940 = (num(t156939) - num(dt_67792)); set(t156937, NM(3007), Value(t156940), SITE(95565)); t156940; });
} else {
if (({ Value t156941 = get(o_67805, NM(2222), SITE(95566)); !equal(t156941, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t156942 = ({ 0.0; undefined; }); set(o_67805, NM(2222), t156942, SITE(95567)); t156942; });
(void)({ const bool t156943 = false; set(o_67805, NM(1233), Value(t156943), SITE(95568)); t156943; });
}
}
}
}
bool open11_67803 = ((((((equal(N8_67796, Value(1.0)) && !truthy(get(here3_67798, NM(462), SITE(95569)))) && !truthy(get(here3_67798, NM(695), SITE(95570)))) && !truthy(get(st6_67797, NM(442), SITE(95571)))) && less(v_67794, Value(13.0), 1)) && !truthy(get(get(T6_67799, NM(765), SITE(95572)), NM(2993), SITE(95573)))) && !truthy(lengthOf(get(T6_67799, NM(3008), SITE(95574)), SITE(95575))));
if (equal(get(self, NM(113), SITE(95576)), null)) {
{
(void)({ const double t156948 = ({ Value t156947 = ({ const Value t156944 = self; ({ const Value t156945[] = {st6_67797}; invoke(t156944, NM(529), SITE(95577), t156945, uint32_t(1)); }); }); (num(t156947) * (0.3 + (0.7 * num(({ const Value t156946 = self; invoke(t156946, NM(1391), SITE(95578), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t156948), SITE(95579)); t156948; });
(void)({ const Value t156951 = ({ const Value t156949 = self; ({ const Value t156950[] = {st6_67797, Value(2.2)}; invoke(t156949, NM(529), SITE(95580), t156950, uint32_t(2)); }); }); set(self, NM(1563), t156951, SITE(95581)); t156951; });
}
}
if ((open11_67803 && less(get(T6_67799, NM(1141), SITE(95582)), Value(0.02), 1))) {
{
(void)({ const Value t156952 = self; const Value t156954 = get(t156952, NM(113), SITE(95583)); const double t156955 = (num(t156954) - num(dt_67792)); set(t156952, NM(113), Value(t156955), SITE(95584)); t156955; });
(void)({ const Value t156956 = self; const Value t156958 = get(t156956, NM(1563), SITE(95585)); const double t156959 = (num(t156958) - num(dt_67792)); set(t156956, NM(1563), Value(t156959), SITE(95586)); t156959; });
}
}
if (((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95587)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95588)), NM(220), SITE(95589))))) {
(void)({ const Value t156960 = self; ({ const Value t156961[] = {dt_67792, s2_67793, v_67794, st6_67797, Value(open11_67803), time_67801}; invoke(t156960, NM(656), SITE(95590), t156961, uint32_t(6)); }); });
} else {
(void)({ const Value t156962 = null; set(self, NM(1254), t156962, SITE(95591)); t156962; });
}
if (((((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95592)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95593)), NM(220), SITE(95594)))) && less(v_67794, Value(3.0), 2)) && less(get(T6_67799, NM(143), SITE(95595)), Value(0.3), 1))) {
{
for (Walk t156963(l_67800); t156963.next();) { Value o_67806 = t156963.now();
if ((less(get(o_67806, NM(370), SITE(95596)), Value(0.0), 0) && !truthy(get(o_67806, NM(757), SITE(95597))))) {
{
double d_67807 = (num(get(o_67806, NM(103), SITE(95598))) - num(s2_67793));
if (((d_67807 > (((-num(({ Value t156964 = get(o_67806, NM(85), SITE(95599)); add(t156964, get(T6_67799, NM(85), SITE(95600))); }))) / 2.0) - 1.0)) && (d_67807 < (40.0 + (num(get(o_67806, NM(296), SITE(95601))) * 3.2))))) {
{
(void)({ const Value t156965 = self; ({ const Value t156966[] = {o_67806, Value((-0.72)), Value(0.5), Value(true)}; invoke(t156965, NM(2222), SITE(95602), t156966, uint32_t(4)); }); });
if ((less(get(o_67806, NM(296), SITE(95603)), Value(6.0), 1) && (d_67807 > 0.0))) {
(void)({ const double t156968 = Jmax(num(({ const Value t156967 = get(o_67806, NM(2153), SITE(95604)); truthy(t156967) ? t156967 : Value(0.0); })), 0.2); set(o_67806, NM(2153), Value(t156968), SITE(95605)); t156968; });
}
}
}
}
}
}
}
}
for (Walk t156969(l_67800); t156969.next();) { Value o_67808 = t156969.now();
if ((((((!truthy(get(o_67808, NM(757), SITE(95606))) && !less(get(o_67808, NM(3009), SITE(95607)), Value(0.0), 1)) && (({ Value t156970 = get(o_67808, NM(3010), SITE(95608)); equal(t156970, ({ 0.0; undefined; })); }) || (less(get(o_67808, NM(3011), SITE(95609)), time_67801, 1) && less(({ const Value t156971 = self; ({ const Value t156972[] = {o_67808}; invoke(t156971, NM(753), SITE(95610), t156972, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67808, NM(296), SITE(95611)), Value(4.0), 1) || !truthy(get(get(get(T6_67799, NM(4), SITE(95612)), NM(104), SITE(95613)), NM(3012), SITE(95614))))) && less((less(get(o_67808, NM(370), SITE(95619)), Value(0.0), 1) ? get(get(o_67808, NM(779), SITE(95615)), NM(126), SITE(95616)) : get(get(o_67808, NM(779), SITE(95617)), NM(302), SITE(95618))), Value(1.5), 0)) && less(({ const Value t156973 = self; ({ const Value t156974[] = {o_67808}; invoke(t156973, NM(753), SITE(95620), t156974, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t156975 = self; ({ const Value t156976[] = {o_67808, dt_67792, st6_67797, s2_67793, v_67794}; invoke(t156975, NM(3013), SITE(95621), t156976, uint32_t(5)); }); });
}
}
if (((((equal(N8_67796, Value(1.0)) && !truthy(get(st6_67797, NM(442), SITE(95622)))) && !truthy(get(get(T6_67799, NM(1520), SITE(95623)), NM(220), SITE(95624)))) && less(v_67794, Value(3.0), 1)) && (less(get(T6_67799, NM(143), SITE(95625)), Value(0.15), 1) || less(get(T6_67799, NM(809), SITE(95626)), Value(0.3), 1)))) {
(void)({ const Value t156977 = self; ({ const Value t156978[] = {T6_67799, dt_67792, st6_67797, s2_67793, v_67794}; invoke(t156977, NM(3013), SITE(95627), t156978, uint32_t(5)); }); });
}
if (truthy(({ const Value t156980 = ({ const Value t156979 = was_67802; !truthy(t156979) ? t156979 : Value(!truthy(get(self, NM(3006), SITE(95628)))); }); !truthy(t156980) ? t156980 : Value(less(get(was_67802, NM(81), SITE(95629)), Value(0.0), 0)); }))) {
(void)({ const Value t156983 = ((({ const double t156982 = (num(({ const Value t156981 = get(was_67802, NM(12), SITE(95630)); !t156981.none() ? t156981 : Value(0.5); })) - num(dt_67792)); set(was_67802, NM(12), Value(t156982), SITE(95631)); t156982; }) > 0.0) ? was_67802 : null); set(self, NM(3006), t156983, SITE(95632)); t156983; });
}
if (truthy(({ const Value t156988 = get(self, NM(1850), SITE(95633)); !truthy(t156988) ? t156988 : Value((({ const Value t156984 = get(self, NM(1850), SITE(95634)); const Value t156986 = get(t156984, NM(174), SITE(95635)); const double t156987 = (num(t156986) - num(dt_67792)); set(t156984, NM(174), Value(t156987), SITE(95636)); t156987; }) < 0.0)); }))) {
(void)({ const Value t156989 = null; set(self, NM(1850), t156989, SITE(95637)); t156989; });
}
for (Walk t156990(get(self, NM(2251), SITE(95638))); t156990.next();) { const Value t156991 = listOf(t156990.now()); Value o_67809 = element(t156991, 0.0); Value e_67810 = element(t156991, 1.0);
if ((!truthy(({ const Value t156992 = l_67800; ({ const Value t156993[] = {o_67809}; invoke(t156992, NM(443), SITE(95639), t156993, uint32_t(1)); }); })) || ((num(time_67801) - num(get(e_67810, NM(174), SITE(95640)))) > 30.0))) {
(void)({ const Value t156994 = get(self, NM(2251), SITE(95641)); ({ const Value t156995[] = {o_67809}; invoke(t156994, NM(115), SITE(95642), t156995, uint32_t(1)); }); });
}
}
for (Walk t156996(l_67800); t156996.next();) { Value o_67811 = t156996.now();
if (!truthy(get(o_67811, NM(757), SITE(95643)))) {
{
Value z2_67812 = ({ const Value t156997 = get(T6_67799, NM(4), SITE(95644)); ({ const Value t156998[] = {get(o_67811, NM(103), SITE(95645)), get(o_67811, NM(81), SITE(95646)), get(o_67811, NM(370), SITE(95647))}; invoke(t156997, NM(522), SITE(95648), t156998, uint32_t(3)); }); });
(void)({ const Value t157005 = ({ const Value t156999[] = {Value((less(get(o_67811, NM(370), SITE(95653)), Value(0.0), 1) ? ((num(({ const Value t157000 = T6_67799; ({ const Value t157001[] = {get(o_67811, NM(779), SITE(95649))}; invoke(t157000, NM(3014), SITE(95650), t157001, uint32_t(1)); }); })) - num(z2_67812)) + 0.85) : ({ Value t157004 = add(z2_67812, Value(0.85)); (num(t157004) - num(({ const Value t157002 = T6_67799; ({ const Value t157003[] = {get(o_67811, NM(779), SITE(95651))}; invoke(t157002, NM(3015), SITE(95652), t157003, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t156999, uint32_t(3)); }); set(o_67811, NM(1415), t157005, SITE(95654)); t157005; });
}
}
}
Value z_67804 = add(Value(30.0), ({ const Value t157006[] = {q2_67795, get(T6_67799, NM(143), SITE(95655))}; call(G.oursAt_297, undefined, t157006, uint32_t(2)); }));
(void)({ const Value t157017 = (truthy(get(st6_67797, NM(442), SITE(95661))) ? Value((num(({ const Value t157007 = get(st6_67797, NM(1413), SITE(95656)); truthy(t157007) ? t157007 : Value(0.0); })) * 0.9)) : (truthy(({ const bool t157016 = less(v_67794, Value(2.0), 0); t157016 ? Value(t157016) : ({ const Value t157014 = self; ({ const Value t157015[] = {get(T6_67799, NM(4), SITE(95659)), s2_67793, z_67804}; invoke(t157014, NM(1801), SITE(95660), t157015, uint32_t(3)); }); }); })) ? Value(0.0) : ({ const Value t157008[] = {Value((({ double t157013 = (num(({ const Value t157009 = T6_67799; ({ const Value t157010[] = {q2_67795}; invoke(t157009, NM(3014), SITE(95657), t157010, uint32_t(1)); }); })) - num(z_67804)); Jmax(t157013, (num(z_67804) - num(({ const Value t157011 = T6_67799; ({ const Value t157012[] = {q2_67795}; invoke(t157011, NM(3015), SITE(95658), t157012, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t157008, uint32_t(3)); }))); set(self, NM(1415), t157017, SITE(95662)); t157017; });
(void)({ const double t157023 = ((less(get(self, NM(1415), SITE(95665)), Value(0.0), 1) && !truthy(get(st6_67797, NM(442), SITE(95666)))) ? (({ double t157022 = (num(({ const Value t157018 = T6_67799; ({ const Value t157019[] = {q2_67795}; invoke(t157018, NM(3014), SITE(95663), t157019, uint32_t(1)); }); })) - num(z_67804)); Jmax(Jmax(0.0, t157022), (num(z_67804) - num(({ const Value t157020 = T6_67799; ({ const Value t157021[] = {q2_67795}; invoke(t157020, NM(3015), SITE(95664), t157021, uint32_t(1)); }); })))); }) + 0.85) : 0.0); set(self, NM(64), Value(t157023), SITE(95667)); t157023; });
return undefined;
}
// tailWay 53067
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value o_68005 = c[0]; 
Value p_68006 = ({ const Value t157519[] = {o_68005}; call(G.partsOf_1790, undefined, t157519, uint32_t(1)); });
return Value((truthy(({ Value t157521; t157521 = ({ const Value t157522 = p_68006; if (t157522.none()) goto L157520; element(t157522, 1.0); }); L157520: t157521; })) ? (num(get(element(p_68006, 1.0), NM(85), SITE(96196))) * 0.6) : 0.0));
}
// backs 54300
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68691 = c[0]; Value t_68692 = c[1]; Value me_68693 = c[2]; Value g_68694 = c[3]; Value rel_68695 = c[4]; 
Value T6_68696 = get(self, NM(807), SITE(97892));
if (({ Value t159234 = get(o_68691, NM(3061), SITE(97893)); less(t159234, get(T6_68696, NM(507), SITE(97894)), 1); })) {
return undefined;
}
Value r4_68697 = ({ const Value t159235 = self; ({ const Value t159236[] = {o_68691, t_68692, me_68693, Value(Jmin(9.0, num(add(add(t_68692, Value((num(add(({ Value t159237 = get(o_68691, NM(85), SITE(97895)); add(t159237, get(T6_68696, NM(85), SITE(97896))); }), Value(6.0))) / Jmax(2.0, num(rel_68695))))), Value(1.0)))))}; invoke(t159235, NM(762), SITE(97897), t159236, uint32_t(4)); }); });
if (((!truthy(r4_68697) || less(get(r4_68697, NM(859), SITE(97898)), Value(0.0), 1)) || (({ Value t159240 = get(r4_68697, NM(3038), SITE(97899)); less(t159240, add(({ const Value t159238 = self; ({ const Value t159239[] = {o_68691}; invoke(t159238, NM(3059), SITE(97900), t159239, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_68694, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t159241 = add(get(T6_68696, NM(507), SITE(97901)), Value(1.6)); set(o_68691, NM(3061), t159241, SITE(97902)); t159241; });
Value why_68698 = (truthy(get(r4_68697, NM(442), SITE(97908))) ? TX(11856) : (truthy(get(r4_68697, NM(3039), SITE(97907))) ? TX(3051) : (truthy(({ const Value t159242[] = {get(r4_68697, NM(522), SITE(97903)), ({ const Value t159243 = get(T6_68696, NM(4), SITE(97904)); ({ const Value t159244[] = {get(o_68691, NM(103), SITE(97905))}; invoke(t159243, NM(661), SITE(97906), t159244, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159242, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159245 = self; ({ const Value t159246[] = {o_68691, r4_68697, t_68692, why_68698, Value(G.LONG3_1710)}; invoke(t159245, NM(3062), SITE(97909), t159246, uint32_t(5)); }); });
return undefined;
}
// secs 54721
Value w10749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68866 = c[0]; Value miss_68867 = c[1]; 
return Value((less(get(o_68866, NM(296), SITE(98565)), Value(4.0), 0) ? ({ double t159856 = ({ Value t159855 = ({ const Value t159853 = self; ({ const Value t159854[] = {o_68866, miss_68867}; invoke(t159853, NM(563), SITE(98558), t159854, uint32_t(2)); }); }); (num(t159855) / Jmax(1.0, num(get(o_68866, NM(296), SITE(98559))))); }); Jmax(t159856, (2.0 * std::sqrt((num(miss_68867) / 0.5)))); }) : ({ double t159861 = ((num(({ const Value t159857 = get(get(get(self, NM(807), SITE(98560)), NM(1520), SITE(98561)), NM(863), SITE(98562)); ({ const Value t159858[] = {o_68866, Value((num(miss_68867) * G.LANE4_1825))}; invoke(t159857, NM(166), SITE(98563), t159858, uint32_t(2)); }); })) * 1.4) + 0.2); (t159861 + (less(miss_68867, Value(0.03), 1) ? ({ Value t159860 = ({ const Value t159859[] = {o_68866}; call(G.tailWay_1793, undefined, t159859, uint32_t(1)); }); (num(t159860) / num(get(o_68866, NM(296), SITE(98564)))); }) : 0.0)); })));
}
// kin2 54984
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value what_68985 = c[0]; Value l_68986 = restArgs(c, 1); 
for (Walk t160248(l_68986); t160248.next();) { Value k_68987 = t160248.now();
(void)({ const Value t160249 = what_68985; put(G.KIN_1833, k_68987, t160249); t160249; });
}
return undefined;
}
// want 55762
Value w10843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69322 = c[0]; Value v_69323 = c[1]; Value st6_69324 = c[2]; Value N8_69325 = c[3]; 
bool moto2_69326 = less(N8_69325, Value(1.0), 1);
if (less(get(self, NM(1163), SITE(100181)), Value((-0.2)), 1)) {
(void)({ const double t161274 = 0.0; set(self, NM(3112), Value(t161274), SITE(100182)); t161274; });
}
(void)({ const double t161275 = 99.0; set(self, NM(1322), Value(t161275), SITE(100183)); t161275; });
(void)({ const Value t161276 = null; set(self, NM(2059), t161276, SITE(100184)); t161276; });
(void)({ const bool t161277 = false; set(self, NM(1164), Value(t161277), SITE(100185)); t161277; });
if (truthy(get(st6_69324, NM(442), SITE(100186)))) {
{
(void)({ const double t161278 = 0.0; set(self, NM(1931), Value(t161278), SITE(100187)); t161278; });
(void)({ const bool t161279 = false; set(self, NM(12), Value(t161279), SITE(100188)); t161279; });
(void)({ const double t161280 = 0.0; set(self, NM(1136), Value(t161280), SITE(100189)); t161280; });
(void)({ const Value t161281 = null; set(self, NM(1642), t161281, SITE(100190)); t161281; });
(void)({ const Value t161282 = null; set(get(self, NM(1520), SITE(100191)), NM(152), t161282, SITE(100192)); t161282; });
(void)({ const double t161283 = 0.0; set(get(self, NM(1520), SITE(100193)), NM(117), Value(t161283), SITE(100194)); t161283; });
return Value(0.0);
}
}
if (truthy(({ const Value t161287 = ({ const Value t161284 = get(get(self, NM(1520), SITE(100195)), NM(220), SITE(100196)); !truthy(t161284) ? t161284 : get(get(self, NM(1520), SITE(100197)), NM(3039), SITE(100198)); }); !truthy(t161287) ? t161287 : Value(!truthy(({ const Value t161285 = get(self, NM(765), SITE(100199)); ({ const Value t161286[] = {s2_69322}; invoke(t161285, NM(2038), SITE(100200), t161286, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t161288 = false; set(self, NM(271), Value(t161288), SITE(100201)); t161288; });
return ({ const Value t161289 = get(self, NM(1520), SITE(100202)); ({ const Value t161290[] = {({ const Value t161291 = get(self, NM(3031), SITE(100203)); truthy(t161291) ? t161291 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161289, NM(2537), SITE(100204), t161290, uint32_t(4)); }); });
}
}
(void)({ const Value t161294 = ({ const Value t161292 = self; ({ const Value t161293[] = {v_69323}; invoke(t161292, NM(3113), SITE(100205), t161293, uint32_t(1)); }); }); set(self, NM(271), t161294, SITE(100206)); t161294; });
if ((less(v_69323, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(100207))))) {
return ({ const Value t161295 = get(self, NM(1520), SITE(100208)); ({ const Value t161296[] = {({ const Value t161297 = get(self, NM(3031), SITE(100209)); truthy(t161297) ? t161297 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161295, NM(2537), SITE(100210), t161296, uint32_t(4)); }); });
}
if (truthy(({ const Value t161300 = get(self, NM(271), SITE(100211)); !truthy(t161300) ? t161300 : Value(!truthy(({ const Value t161298 = get(self, NM(765), SITE(100212)); ({ const Value t161299[] = {s2_69322}; invoke(t161298, NM(2038), SITE(100213), t161299, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(100214)), Value(0.3), 1)) {
{
for (Walk t161301(get(self, NM(117), SITE(100215))); t161301.next();) { Value o_69335 = t161301.now();
if ((((less(get(o_69335, NM(370), SITE(100216)), Value(0.0), 1) && !truthy(get(o_69335, NM(757), SITE(100217)))) && less(get(o_69335, NM(81), SITE(100218)), Value(0.6), 0)) && ({ double t161304 = std::fabs((num(get(o_69335, NM(103), SITE(100219))) - num(s2_69322))); (t161304 < ({ double t161303 = ((num(({ Value t161302 = get(o_69335, NM(85), SITE(100220)); add(t161302, get(self, NM(85), SITE(100221))); })) / 2.0) + 2.0); (t161303 + (num(get(o_69335, NM(296), SITE(100222))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_69334 = ({ const Value t161305 = self; ({ const Value t161306[] = {s2_69322, v_69323, ({ const Value t161309 = ({ const Value t161307 = self; ({ const Value t161308[] = {s2_69322, v_69323}; invoke(t161307, NM(3105), SITE(100223), t161308, uint32_t(2)); }); }); set(self, NM(3108), t161309, SITE(100224)); t161309; })}; invoke(t161305, NM(3048), SITE(100225), t161306, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1520), SITE(100226)), NM(220), SITE(100227)))) {
(void)({ const Value t161310 = get(self, NM(1520), SITE(100228)); ({ const Value t161311[] = {({ const Value t161312 = get(self, NM(3031), SITE(100229)); truthy(t161312) ? t161312 : Value(0.0); }), s2_69322, v_69323, N8_69325, g_69334}; invoke(t161310, NM(432), SITE(100230), t161311, uint32_t(5)); }); });
}
return g_69334;
}
}
if ((less(get(self, NM(143), SITE(100231)), Value((-0.35)), 0) && !truthy(({ const Value t161313 = get(self, NM(765), SITE(100232)); ({ const Value t161314[] = {s2_69322}; invoke(t161313, NM(2038), SITE(100233), t161314, uint32_t(1)); }); })))) {
{
for (Walk t161315(get(self, NM(117), SITE(100234))); t161315.next();) { Value o_69336 = t161315.now();
if (((less(get(o_69336, NM(370), SITE(100235)), Value(0.0), 1) && !truthy(get(o_69336, NM(757), SITE(100236)))) && (less(get(o_69336, NM(81), SITE(100237)), Value(0.5), 0) || equal(get(o_69336, NM(753), SITE(100238)), Value(0.0))))) {
{
double d_69337 = (num(get(o_69336, NM(103), SITE(100239))) - num(s2_69322)); double g_69338 = (std::fabs(d_69337) - (num(({ Value t161316 = get(o_69336, NM(85), SITE(100240)); add(t161316, get(self, NM(85), SITE(100241))); })) / 2.0));
if (((g_69338 < 3.0) || (((d_69337 < 0.0) && less(get(o_69336, NM(296), SITE(100242)), v_69323, 1)) && ((g_69338 / (num(get(o_69336, NM(296), SITE(100243))) - num(v_69323))) < 3.0)))) {
return Value(({ Value t161319 = get(self, NM(143), SITE(100244)); Jmax(num(t161319), num(({ const Value t161317 = self; ({ const Value t161318[] = {s2_69322, v_69323}; invoke(t161317, NM(611), SITE(100245), t161318, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t161320 = get(get(self, NM(1520), SITE(100246)), NM(220), SITE(100247)); truthy(t161320) ? t161320 : get(self, NM(1149), SITE(100248)); }))) {
return ({ const Value t161321 = get(self, NM(1520), SITE(100249)); ({ const Value t161322[] = {({ const Value t161323 = get(self, NM(3031), SITE(100250)); truthy(t161323) ? t161323 : Value(0.0); }), s2_69322, v_69323, N8_69325}; invoke(t161321, NM(2537), SITE(100251), t161322, uint32_t(4)); }); });
}
bool need3_69327 = false; bool slip3_69328 = less(get(self, NM(143), SITE(100252)), Value(0.6), 0); double t_69329 = 99.0; Value hit3_69330 = null;
for (Walk t161324(get(self, NM(117), SITE(100253))); t161324.next();) { Value o_69339 = t161324.now();
if (((((less(get(o_69339, NM(370), SITE(100254)), Value(0.0), 1) && !truthy(get(o_69339, NM(757), SITE(100255)))) && !less(get(o_69339, NM(3009), SITE(100256)), Value(1.0), 1)) && (less(get(o_69339, NM(81), SITE(100257)), Value(0.7), 0) || ((equal(get(o_69339, NM(753), SITE(100258)), Value(0.0)) && less(get(o_69339, NM(81), SITE(100259)), Value(1.1), 0)) && less(get(o_69339, NM(103), SITE(100260)), s2_69322, 1)))) && ((equal(get(o_69339, NM(753), SITE(100261)), Value(0.0)) || less(get(o_69339, NM(81), SITE(100262)), Value(0.3), 0)) || ((less(get(o_69339, NM(81), SITE(100263)), Value(0.62), 0) && ({ Value t161325 = get(o_69339, NM(103), SITE(100264)); less(t161325, Value((num(s2_69322) - 6.0)), 1); })) && ((num(get(o_69339, NM(103), SITE(100265))) - num(s2_69322)) < 14.0))))) {
{
double half6_69340 = (num(({ Value t161326 = get(o_69339, NM(85), SITE(100266)); add(t161326, get(self, NM(85), SITE(100267))); })) / 2.0); double gap3_69341 = ((num(get(o_69339, NM(103), SITE(100268))) - num(s2_69322)) - half6_69340); double rel_69342 = ({ double t161327 = Jmax(num(v_69323), num(get(self, NM(1233), SITE(100269)))); (t161327 - num(get(o_69339, NM(296), SITE(100270)))); });
if ((gap3_69341 > 0.0)) {
{
if ((rel_69342 > 0.6)) {
{
double q2_69343 = (gap3_69341 / rel_69342);
if (less(Value((q2_69343 - 2.8)), get(self, NM(1322), SITE(100271)), 0)) {
(void)({ const double t161328 = Jmax(0.0, (q2_69343 - 2.8)); set(self, NM(1322), Value(t161328), SITE(100272)); t161328; });
}
if ((gap3_69341 < ({ double t161329 = (rel_69342 * ((less(get(self, NM(1136), SITE(100273)), Value(0.0), 1) && !moto2_69326) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t161329), (truthy(get(self, NM(1233), SITE(100274))) ? (5.0 + (num(v_69323) * 2.2)) : 0.0)); }))) {
{
(void)(need3_69327 = true);
(void)(slip3_69328 = false);
if ((q2_69343 < t_69329)) {
{
(void)(t_69329 = q2_69343);
(void)(hit3_69330 = o_69339);
}
}
}
}
}
} else {
if ((((rel_69342 > 0.02) && (gap3_69341 < 2.5)) || (less(get(self, NM(143), SITE(100275)), Value(0.3), 1) && (gap3_69341 < (2.0 + (num(v_69323) * 0.05)))))) {
{
(void)(need3_69327 = true);
(void)(slip3_69328 = false);
}
}
}
}
} else {
if ((gap3_69341 > ((-2.0) * half6_69340))) {
{
if ((less(get(self, NM(143), SITE(100276)), Value(0.12), 1) || less(get(o_69339, NM(81), SITE(100277)), Value((-0.25)), 0))) {
{
(void)(need3_69327 = true);
(void)(t_69329 = 0.0);
(void)(hit3_69330 = o_69339);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(100278)), Value(0.3), 1) && (gap3_69341 > ((((-2.0) * half6_69340) - 2.0) - (Jmax(0.0, num(v_69323)) * 0.08))))) {
(void)(need3_69327 = true);
}
}
}
}
}
}
if (truthy(({ const bool t161330 = !moto2_69326; t161330 ? Value(t161330) : get(self, NM(271), SITE(100279)); }))) {
(void)({ const bool t161331 = false; set(self, NM(12), Value(t161331), SITE(100280)); t161331; });
}
if ((less(v_69323, Value(3.0), 1) && !less(get(self, NM(1233), SITE(100281)), Value(0.0), 1))) {
{
Value a2_69344 = ({ const Value t161332 = get(self, NM(1064), SITE(100282)); ({ const Value t161333[] = {s2_69322, v_69323, N8_69325}; invoke(t161332, NM(1171), SITE(100283), t161333, uint32_t(3)); }); });
if (!equal(a2_69344, null)) {
return a2_69344;
}
}
}
if ((!need3_69327 && !truthy(get(self, NM(12), SITE(100284))))) {
return Value(0.0);
}
if (truthy(({ const bool t161337 = (need3_69327 && slip3_69328); !t161337 ? Value(t161337) : ({ const bool t161336 = less(get(self, NM(143), SITE(100285)), Value(0.3), 1); t161336 ? Value(t161336) : ({ const Value t161335 = ({ const Value t161334 = hit3_69330; !truthy(t161334) ? t161334 : Value(less(get(hit3_69330, NM(81), SITE(100286)), Value((-0.25)), 0)); }); !truthy(t161335) ? t161335 : Value((t_69329 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t161338 = hit3_69330; !truthy(t161338) ? t161338 : Value(less(get(hit3_69330, NM(81), SITE(100287)), Value((-0.2)), 0)); }))) {
(void)({ Value t161341 = hit3_69330; ({ const double t161340 = Jmax(num(({ const Value t161339 = get(hit3_69330, NM(2467), SITE(100288)); truthy(t161339) ? t161339 : Value(0.0); })), 0.5); set(t161341, NM(2467), Value(t161340), SITE(100289)); t161340; }); });
}
return Value(0.42);
}
}
bool over25_69331 = less(get(self, NM(143), SITE(100290)), Value(0.75), 1); double more8_69332 = (truthy(hit3_69330) ? Jmax(0.0, (num(({ const Value t161342 = get(get(self, NM(1520), SITE(100291)), NM(863), SITE(100292)); ({ const Value t161343[] = {hit3_69330, Value(1.85)}; invoke(t161342, NM(166), SITE(100293), t161343, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_69333 = false;
for (Walk t161344(get(self, NM(117), SITE(100294))); t161344.next();) { Value q2_69345 = t161344.now();
if (((less(get(q2_69345, NM(370), SITE(100295)), Value(0.0), 1) && !truthy(get(q2_69345, NM(757), SITE(100296)))) && ((less(get(q2_69345, NM(81), SITE(100297)), Value(0.45), 1) && less(get(q2_69345, NM(81), SITE(100298)), Value(1.5), 0)) || equal(get(q2_69345, NM(753), SITE(100299)), Value(1.0))))) {
{
double d_69346 = (num(get(q2_69345, NM(103), SITE(100300))) - num(s2_69322)); double g_69347 = (std::fabs(d_69346) - (num(({ Value t161345 = get(q2_69345, NM(85), SITE(100301)); add(t161345, get(self, NM(85), SITE(100302))); })) / 2.0)); double dv3_69348 = ((d_69346 > 0.0) ? (num(v_69323) - num(get(q2_69345, NM(296), SITE(100303)))) : (num(get(q2_69345, NM(296), SITE(100304))) - num(v_69323)));
if ((over25_69331 ? ((d_69346 > 0.0) && ((g_69347 < 0.8) || ((dv3_69348 > 0.0) && ((g_69347 / dv3_69348) < 1.5)))) : ((g_69347 < 2.5) || ((dv3_69348 > 0.0) && ((g_69347 / dv3_69348) < ((d_69346 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69333 = true);
}
}
}
}
if ((!moto2_69326 && !over25_69331)) {
{
for (Walk t161346(get(self, NM(117), SITE(100305))); t161346.next();) { Value q2_69349 = t161346.now();
if ((((((less(get(q2_69349, NM(370), SITE(100306)), Value(0.0), 0) && !truthy(get(q2_69349, NM(757), SITE(100307)))) && less(get(q2_69349, NM(296), SITE(100308)), Value(4.0), 0)) && less(get(q2_69349, NM(81), SITE(100309)), Value((-1.45)), 1)) && ({ Value t161347 = get(q2_69349, NM(103), SITE(100310)); less(t161347, Value((num(s2_69322) - 6.0)), 1); })) && ({ double t161348 = (num(get(q2_69349, NM(103), SITE(100311))) - num(s2_69322)); (t161348 < (40.0 + (num(v_69323) * 7.0))); }))) {
(void)(block8_69333 = true);
}
}
}
}
if (truthy(({ const Value t161350 = ({ const bool t161349 = (less(get(self, NM(1132), SITE(100312)), Value(0.0), 1) && !moto2_69326); !t161349 ? Value(t161349) : hit3_69330; }); !truthy(t161350) ? t161350 : Value((t_69329 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_69326 && !over25_69331) && !block8_69333) && need3_69327) && less(get(self, NM(143), SITE(100313)), Value(0.3), 0)) && !less(get(self, NM(1136), SITE(100314)), Value(0.0), 1)) && !truthy(({ const Value t161351 = get(self, NM(1064), SITE(100315)); ({ const Value t161352[] = {s2_69322, (less(get(self, NM(1233), SITE(100317)), v_69323, 1) ? Value((num(add(v_69323, get(self, NM(1233), SITE(100316)))) / 2.0)) : v_69323), hit3_69330, Value(t_69329)}; invoke(t161351, NM(1933), SITE(100318), t161352, uint32_t(4)); }); })))) {
{
if ((t_69329 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t161359 = ({ const Value t161358 = ({ const Value t161357 = ({ const Value t161355 = ({ const Value t161354 = ({ const bool t161353 = moto2_69326; !t161353 ? Value(t161353) : hit3_69330; }); !truthy(t161354) ? t161354 : Value(less(get(hit3_69330, NM(753), SITE(100319)), Value(0.0), 1)); }); !truthy(t161355) ? t161355 : Value(less(get(hit3_69330, NM(81), SITE(100320)), Value(0.25), 1)); }); !truthy(t161357) ? t161357 : Value(({ Value t161356 = get(hit3_69330, NM(81), SITE(100321)); less(t161356, add(get(self, NM(143), SITE(100322)), Value(0.1)), 1); })); }); !truthy(t161358) ? t161358 : Value(less(get(self, NM(143), SITE(100323)), Value(0.5), 0)); }); !truthy(t161359) ? t161359 : Value((t_69329 < (1.7 + more8_69332))); }))) {
{
(void)({ const bool t161360 = true; set(self, NM(1164), Value(t161360), SITE(100324)); t161360; });
(void)({ const double t161361 = 1.0; set(hit3_69330, NM(2222), Value(t161361), SITE(100325)); t161361; });
(void)({ Value t161364 = hit3_69330; ({ const double t161363 = Jmax(num(({ const Value t161362 = get(hit3_69330, NM(3007), SITE(100326)); truthy(t161362) ? t161362 : Value(0.0); })), 0.5); set(t161364, NM(3007), Value(t161363), SITE(100327)); t161363; }); });
(void)({ const bool t161365 = true; set(hit3_69330, NM(1233), Value(t161365), SITE(100328)); t161365; });
return Value(0.0);
}
}
if (truthy(({ const Value t161367 = ({ const Value t161366 = hit3_69330; !truthy(t161366) ? t161366 : Value((less(get(self, NM(143), SITE(100329)), Value(0.6), 0) || block8_69333)); }); !truthy(t161367) ? t161367 : Value((t_69329 < (1.7 + more8_69332))); }))) {
{
(void)({ const bool t161368 = true; set(self, NM(1164), Value(t161368), SITE(100330)); t161368; });
for (Walk t161369(get(self, NM(117), SITE(100331))); t161369.next();) { Value o_69350 = t161369.now();
if (((((((less(get(o_69350, NM(370), SITE(100332)), Value(0.0), 1) && !truthy(get(o_69350, NM(757), SITE(100333)))) && less(get(o_69350, NM(81), SITE(100334)), Value(0.45), 0)) && less(get(o_69350, NM(81), SITE(100335)), Value((-0.45)), 1)) && less(get(o_69350, NM(103), SITE(100336)), s2_69322, 1)) && less(v_69323, get(o_69350, NM(296), SITE(100337)), 1)) && (({ double t161372 = ({ double t161371 = (num(get(o_69350, NM(103), SITE(100338))) - num(s2_69322)); (t161371 - (num(({ Value t161370 = get(o_69350, NM(85), SITE(100339)); add(t161370, get(self, NM(85), SITE(100340))); })) / 2.0)); }); (t161372 / (num(v_69323) - num(get(o_69350, NM(296), SITE(100341))))); }) < (1.7 + more8_69332)))) {
{
(void)({ const double t161373 = (-0.5); set(o_69350, NM(2222), Value(t161373), SITE(100342)); t161373; });
(void)({ const double t161375 = Jmax(num(({ const Value t161374 = get(o_69350, NM(3007), SITE(100343)); truthy(t161374) ? t161374 : Value(0.0); })), 0.5); set(o_69350, NM(3007), Value(t161375), SITE(100344)); t161375; });
(void)({ const bool t161376 = true; set(o_69350, NM(1233), Value(t161376), SITE(100345)); t161376; });
}
}
}
}
}
if (!block8_69333) {
return ((less(N8_69325, Value(2.0), 1) && need3_69327) ? ({ const Value t161377 = self; ({ const Value t161378[] = {s2_69322, v_69323}; invoke(t161377, NM(3114), SITE(100346), t161378, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_69325, Value(2.0), 1) && less(get(self, NM(143), SITE(100347)), Value(1.4), 1))) {
return ({ const Value t161379 = self; ({ const Value t161380[] = {s2_69322, v_69323}; invoke(t161379, NM(3114), SITE(100348), t161380, uint32_t(2)); }); });
}
if (!need3_69327) {
{
if (over25_69331) {
(void)({ const bool t161381 = false; set(self, NM(12), Value(t161381), SITE(100349)); t161381; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t161388 = !over25_69331; !t161388 ? Value(t161388) : ({ const bool t161387 = (t_69329 > 1.15); t161387 ? Value(t161387) : ({ const Value t161386 = ({ const bool t161382 = less(get(self, NM(1233), SITE(100350)), Value(0.0), 1); !t161382 ? Value(t161382) : hit3_69330; }); !truthy(t161386) ? t161386 : Value(({ double t161385 = ({ double t161384 = (num(get(hit3_69330, NM(103), SITE(100351))) - num(s2_69322)); (t161384 - (num(({ Value t161383 = get(hit3_69330, NM(85), SITE(100352)); add(t161383, get(self, NM(85), SITE(100353))); })) / 2.0)); }); (t161385 > (1.15 * (num(v_69323) - num(get(hit3_69330, NM(296), SITE(100354)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_69331) {
(void)({ const bool t161389 = true; set(self, NM(1164), Value(t161389), SITE(100355)); t161389; });
}
if (truthy(hit3_69330)) {
{
if (less(get(hit3_69330, NM(81), SITE(100356)), Value(0.45), 0)) {
(void)({ const double t161390 = 0.8; set(hit3_69330, NM(2467), Value(t161390), SITE(100357)); t161390; });
}
(void)({ const Value t161391 = hit3_69330; set(self, NM(2059), t161391, SITE(100358)); t161391; });
for (Walk t161392(get(self, NM(117), SITE(100359))); t161392.next();) { Value o_69351 = t161392.now();
if (((((((less(get(o_69351, NM(370), SITE(100360)), Value(0.0), 1) && !truthy(get(o_69351, NM(757), SITE(100361)))) && less(get(o_69351, NM(81), SITE(100362)), Value(0.45), 0)) && equal(get(o_69351, NM(753), SITE(100363)), Value(0.0))) && less(get(o_69351, NM(103), SITE(100364)), s2_69322, 1)) && less(v_69323, get(o_69351, NM(296), SITE(100365)), 1)) && (({ double t161395 = ({ double t161394 = (num(get(o_69351, NM(103), SITE(100366))) - num(s2_69322)); (t161394 - (num(({ Value t161393 = get(o_69351, NM(85), SITE(100367)); add(t161393, get(self, NM(85), SITE(100368))); })) / 2.0)); }); (t161395 / (num(v_69323) - num(get(o_69351, NM(296), SITE(100369))))); }) < 2.6))) {
(void)({ const double t161397 = Jmax(num(({ const Value t161396 = get(o_69351, NM(2467), SITE(100370)); truthy(t161396) ? t161396 : Value(0.0); })), 0.8); set(o_69351, NM(2467), Value(t161397), SITE(100371)); t161397; });
}
}
}
}
return Value(0.42);
}
// function 56820
Value w10867(const Call& c) { (void)c;     Value v_69608 = c[0]; 
return Value(Jround((num(v_69608) * 4.0)));
}
// function 56974
Value w10892(const Call& c) { (void)c;   const double x_69652 = num(c.fn->held_()[0]);  Value t_69670 = c[0]; 
return Value((less(Value(x_69652), get(t_69670, NM(103), SITE(101731)), 1) && less(Value(x_69652), get(t_69670, NM(101), SITE(101732)), 0)));
}
// marks 57040
Value w10910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69733 = c[0]; 
return ({ const Value t162650 = self; ({ const Value t162651[] = {get(self, NM(1424), SITE(101797)), j_69733, Value(function(w10911, "", 0, {j_69733, self}, 2)), Value(160.0)}; invoke(t162650, NM(400), SITE(101798), t162651, uint32_t(4)); }); });
}
// function 57169
Value w10939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value far8_69752 = c.fn->held_()[1]; const Value near14_69751 = c.fn->held_()[2]; const Value someLane_69756 = c.fn->held_()[3]; const Value on14_69768 = c.fn->held_()[4]; const Value j_69738 = c.fn->held_()[5]; const Value pit3_69757 = c.fn->held_()[6]; const Value w_69740 = c.fn->held_()[7]; const Value free4_69750 = c.fn->held_()[8]; const Value N8_69743 = c.fn->held_()[9];  Value h4_69903 = c[0]; 
double X_69904 = (S03_69742 + ({ Value t162983 = ({ const Value t162982[] = {Value(0.0)}; call(h4_69903, undefined, t162982, uint32_t(1)); }); (num(t162983) * G.CELL8_1903); })); bool side8_69905 = less(({ const Value t162984[] = {Value(1.0)}; call(h4_69903, undefined, t162984, uint32_t(1)); }), Value(0.36), 0); double o_69906 = (side8_69905 ? (less(({ const Value t162985[] = {Value(2.0)}; call(h4_69903, undefined, t162985, uint32_t(1)); }), Value(0.5), 0) ? (f10917(Value(X_69904), w_69740) - 0.75) : (f10916(Value(X_69904), w_69740) + 0.62)) : ({ double t162991 = f10923(Value(X_69904), ({ const Value t162986[] = {Value(2.0)}; call(h4_69903, undefined, t162986, uint32_t(1)); }), w_69740); (t162991 + ({ double t162990 = ({ double t162988 = (less(({ const Value t162987[] = {Value(3.0)}; call(h4_69903, undefined, t162987, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162988 * G.TRACK_313); }); (t162990 * (0.92 + (0.16 * num(({ const Value t162989[] = {Value(4.0)}; call(h4_69903, undefined, t162989, uint32_t(1)); }))))); })); })); Value n3_69907 = add(Value(1.0), ({ const Value t162992[] = {Value((3.3 * Jpow(num(({ const Value t162993[] = {Value(5.0)}; call(h4_69903, undefined, t162993, uint32_t(1)); })), 1.3)))}; call(G.floor_1910, undefined, t162992, uint32_t(1)); }));
if (!truthy(f10930(Value((X_69904 - 4.0)), Value((X_69904 + 9.0)), free4_69750, N8_69743))) {
return undefined;
}
double at19_69908 = X_69904;
{ Box* e_69909 = box(Value(0.0));
for (bool t162994 = false;; t162994 = true) { if (t162994) { e_69909 = box(e_69909->v); (e_69909->v = Value((num(e_69909->v) + 1.0)));
 } if (!less(e_69909->v, n3_69907, 0)) break;
{
Value g_69910 = Value(function(w10940, "g", 1, {j_69738, Value(reinterpret_cast<uint64_t>(e_69909), 0), h4_69903, self}, 2)); double r4_69911 = ((truthy(e_69909->v) ? (0.15 + (0.17 * num(({ const Value t162995[] = {Value(0.0)}; call(g_69910, undefined, t162995, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t162996[] = {Value(0.0)}; call(g_69910, undefined, t162996, uint32_t(1)); }))))) * (side8_69905 ? 1.15 : 1.0)); double long4_69912 = (1.05 + (0.75 * num(({ const Value t162997[] = {Value(1.0)}; call(g_69910, undefined, t162997, uint32_t(1)); }))));
if (truthy(e_69909->v)) {
(void)(at19_69908 = ({ double t162999 = at19_69908; (t162999 + ((0.55 + (r4_69911 * long4_69912)) + (1.0 * num(({ const Value t162998[] = {Value(2.0)}; call(g_69910, undefined, t162998, uint32_t(1)); }))))); }));
}
(void)({ const Value t163000[] = {Value(0.0), Value(at19_69908), Value((o_69906 + (truthy(e_69909->v) ? ((num(({ const Value t163001[] = {Value(3.0)}; call(g_69910, undefined, t163001, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10927(g_69910, r4_69911, long4_69912), made(SHAPE(1699), {Value(((0.04 + (0.11 * r4_69911)) + (0.02 * num(({ const Value t163002[] = {Value(4.0)}; call(g_69910, undefined, t163002, uint32_t(1)); }))))), ({ const Value t163003[] = {Value(((r4_69911 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t163003, uint32_t(1)); }), ({ double t163004 = ((num(j_69738) * 16.0) + 8.0); add(Value(t163004), e_69909->v); })})}; call(pit3_69757, undefined, t163000, uint32_t(5)); });
(void)(at19_69908 = (at19_69908 + (r4_69911 * long4_69912)));
}
} }
return undefined;
}
// cradle 57589
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value t_70286 = c[0]; 
return made(SHAPE(1735), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t163643[] = {Value((num(t_70286) * 1.8))}; call(G.sin4_1932, undefined, t163643, uint32_t(1)); })))), Value(0.3)});
}
// creep 57639
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value t_70322 = c[0]; 
return made(SHAPE(1748), {Value(0.2), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t163706[] = {Value((num(t_70322) * 5.0))}; call(G.sin4_1932, undefined, t163706, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 62413
Value w11240(const Call& c) { (void)c;   const Value q2_70836 = c.fn->held_()[0]; const Value B14_70813 = c.fn->held_()[1]; const Value x_70835 = c.fn->held_()[2]; const double w_70829 = num(c.fn->held_()[3]); const Value P15_70815 = c.fn->held_()[4]; const double t_70830 = num(c.fn->held_()[5]); const Value n3_70837 = c.fn->held_()[6];  Value c2_70848 = c[0]; Value e_70849 = c[1]; 
double h4_70850 = (1.2 / num(lengthOf(q2_70836, SITE(102881)))); double y_70851 = (7.25 - (h4_70850 * num(add(e_70849, Value(1.0)))));
(void)f11238(0.0, 0.9, y_70851, (y_70851 + h4_70850), c2_70848, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.9, 1.8, y_70851, (y_70851 + h4_70850), c2_70848, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
return undefined;
}
// function 63274
Value w11304(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71161 = c.fn->held_()[0]; const Value len3_71145 = c.fn->held_()[1]; const Value lane3_71144 = c.fn->held_()[2]; const bool rest5_71150 = truthy(c.fn->held_()[3]);  const Value t166027 = listOf(c[0]); Value s2_71162 = element(t166027, 0.0); Value n3_71163 = element(t166027, 1.0); Value t166028 = element(t166027, 2.0); if (t166028.undef()) t166028 = Value(0.0); Value in__71164 = t166028; 
return Value((less(s2_71162, x_71161, 1) ? ({ double t166032 = (num(s2_71162) - num(x_71161)); (t166032 >= (({ double t166031 = (num(add(n3_71163, len3_71145)) / 2.0); (t166031 + ({ double t166030 = G.KEEP2_1745; Jmax(Jmax(t166030, num(add(({ const Value t166029[] = {len3_71145}; call(G.need_1770, undefined, t166029, uint32_t(1)); }), Value(0.15)))), num(in__71164)); })); }) - 0.01)); }) : (({ double t166037 = (num(x_71161) - num(s2_71162)); (t166037 >= ({ double t166036 = (num(add(n3_71163, len3_71145)) / 2.0); (t166036 + ({ Value t166035 = ({ const Value t166033[] = {len3_71145}; call(G.into_1768, undefined, t166033, uint32_t(1)); }); Jmax(num(t166035), num(add(({ const Value t166034[] = {n3_71163}; call(G.need_1770, undefined, t166034, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_71144, TX(1565)) || rest5_71150) || less(len3_71145, Value(5.6), 0)))));
}
// rear 63510
Value w11326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71280 = c[0]; Value i_71281 = c[1]; Value m3_71282 = c[2]; 
double x_71283 = ({ Value t166511 = get(g_71280, NM(103), SITE(104050)); (num(t166511) - (({ double t166510 = std::cos(num(get(g_71280, NM(857), SITE(104051)))); (t166510 * num(add(get(g_71280, NM(85), SITE(104052)), m3_71282))); }) / 2.0)); }); Value y_71284 = ({ const Value t166512[] = {Value((x_71283 - num(get(i_71281, NM(103), SITE(104053))))), Value(({ Value t166514 = get(g_71280, NM(442), SITE(104054)); (num(t166514) - (({ double t166513 = std::sin(num(get(g_71280, NM(857), SITE(104055)))); (t166513 * num(add(get(g_71280, NM(85), SITE(104056)), m3_71282))); }) / 2.0)); }))}; call(G.lat_1751, undefined, t166512, uint32_t(2)); });
return ({ const Value t166515[] = {Value(x_71283), y_71284, m3_71282, ({ const Value t166516[] = {g_71280}; call(G.width_1758, undefined, t166516, uint32_t(1)); }), get(g_71280, NM(857), SITE(104057))}; call(G.box8_1759, undefined, t166515, uint32_t(5)); });
}
// function 63922
static Sleeper g11345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_71341 = c.fn->held_()[0]; const Value o_71343 = c.fn->held_()[1]; const Value list5_71342 = c.fn->held_()[2]; Value S44_71344 = c[0]; 
Value a2_71345 = ({ const Value t166630 = S44_71344; ({ const Value t166631[] = {(equal(Value(kindOf(who3_71341)), TX(505)) ? ({ const Value t166632[] = {S44_71344}; call(who3_71341, undefined, t166632, uint32_t(1)); }) : (truthy(({ const Value t166635 = global(NM(122), SITE(104156)); ({ const Value t166636[] = {who3_71341}; invoke(t166635, NM(773), SITE(104157), t166636, uint32_t(1)); }); })) ? ({ const Value t166633 = S44_71344; ({ const Value t166634[] = {who3_71341}; invoke(t166633, NM(1137), SITE(104155), t166634, uint32_t(1)); }); }) : who3_71341)), get(o_71343, NM(123), SITE(104158))}; invoke(t166630, NM(1138), SITE(104159), t166631, uint32_t(2)); }); });
if (truthy(get(o_71343, NM(84), SITE(104160)))) {
(void)({ const Value t166639 = (equal(Value(kindOf(get(o_71343, NM(84), SITE(104163)))), TX(505)) ? ({ const Value t166637 = o_71343; ({ const Value t166638[] = {S44_71344}; invoke(t166637, NM(84), SITE(104161), t166638, uint32_t(1)); }); }) : get(o_71343, NM(84), SITE(104162))); set(a2_71345, NM(84), t166639, SITE(104164)); t166639; });
}
Value t_71346 = ({ const Value t166647 = get(o_71343, NM(411), SITE(104165)); !truthy(t166647) ? t166647 : ({ const Value t166640 = S44_71344; ({ const Value t166641[] = {element(get(o_71343, NM(411), SITE(104166)), 0.0), ({ Value t166643 = get(S44_71344, NM(7), SITE(104167)); add(t166643, ({ const Value t166642 = element(get(o_71343, NM(411), SITE(104168)), 1.0); !t166642.none() ? t166642 : Value(0.8); })); }), ({ Value t166645 = get(S44_71344, NM(522), SITE(104169)); add(t166645, ({ const Value t166644 = element(get(o_71343, NM(411), SITE(104170)), 2.0); !t166644.none() ? t166644 : Value((-0.05)); })); }), ({ const Value t166646 = element(get(o_71343, NM(411), SITE(104171)), 3.0); truthy(t166646) ? t166646 : Value(object()); })}; invoke(t166640, NM(411), SITE(104172), t166641, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t166648 = a2_71345; ({ const Value t166649[] = {get(S44_71344, NM(7), SITE(104173)), get(S44_71344, NM(522), SITE(104174)), get(o_71343, NM(1136), SITE(104175))}; invoke(t166648, NM(1136), SITE(104176), t166649, uint32_t(3)); }); })});
for (Walk t166650(list5_71342); t166650.next();) { const Value t166651 = listOf(t166650.now()); Value pose4_71347 = element(t166651, 0.0); Value p_71348 = element(t166651, 1.0); Value q2_71349 = element(t166651, 2.0); Value t166652 = element(t166651, 3.0); if (t166652.undef()) t166652 = Value(object()); Value m3_71350 = t166652;
{
if (truthy(({ const Value t166655 = get(m3_71350, NM(1134), SITE(104177)); !truthy(t166655) ? t166655 : Value(!truthy(({ const Value t166653 = S44_71344; ({ const Value t166654[] = {get(m3_71350, NM(1134), SITE(104178))}; invoke(t166653, NM(124), SITE(104179), t166654, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t166656 = m3_71350; needObject(t166656); Value snd_71351 = get(t166656, NM(1122), SITE(104180)); Value t166657 = get(t166656, NM(1123), SITE(104181)); if (t166657.undef()) t166657 = Value((-20.0)); Value dB_71352 = t166657; Value chance_71353 = get(t166656, NM(1134), SITE(104182)); Value rest5_71354 = restOf(t166656, {NM(1122), NM(1123), NM(1134)});
if (truthy(snd_71351)) {
(void)({ const Value t166658 = S44_71344; ({ const Value t166659[] = {snd_71351, dB_71352, a2_71345, Value(0.3)}; invoke(t166658, NM(1122), SITE(104183), t166659, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t166660 = a2_71345; ({ const Value t166661[] = {pose4_71347, ({ const Value t166662 = S44_71344; ({ const Value t166663[] = {p_71348, q2_71349}; invoke(t166662, NM(126), SITE(104184), t166663, uint32_t(2)); }); }), ({ Obj* t166664 = object(2); copyInto(t166664, ((isIn(TX(11913), rest5_71354) || !truthy(get(o_71343, NM(84), SITE(104186)))) ? Value(object()) : made(SHAPE(182), {get(a2_71345, NM(84), SITE(104185))}))); copyInto(t166664, rest5_71354); Value{t166664}; })}; invoke(t166660, NM(1140), SITE(104187), t166661, uint32_t(3)); }); })});
}
}
if (truthy(t_71346)) {
(void)({ const bool t166665 = true; set(t_71346, NM(1144), Value(t166665), SITE(104188)); t166665; });
}
if (truthy(get(o_71343, NM(1131), SITE(104189)))) {
(void)({ const Value t166666 = ({ 0.0; undefined; }); set(a2_71345, NM(84), t166666, SITE(104190)); t166666; });
}
(void)(co_await Each{({ const Value t166667 = a2_71345; ({ const Value t166668[] = {({ const Value t166669 = get(o_71343, NM(428), SITE(104191)); truthy(t166669) ? t166669 : Value(0.0); }), get(o_71343, NM(1136), SITE(104192))}; invoke(t166667, NM(143), SITE(104193), t166668, uint32_t(2)); }); })});
co_return undefined;
}
Value w11345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63945
Value w11348(const Call& c) { (void)c;   const Value s2_71359 = c.fn->held_()[0]; const Value a2_71360 = c.fn->held_()[1]; const double gap3_71364 = num(c.fn->held_()[2]); const Value b_71361 = c.fn->held_()[3];  Value c2_71368 = c[0]; Value i_71369 = c[1]; 
(void)({ const Value t166741 = (less(s2_71359, Value(0.0), 1) ? Value(({ double t166739 = (num(a2_71360) - 1.0); (t166739 - (num(i_71369) * gap3_71364)); })) : ({ Value t166740 = add(b_71361, Value(1.0)); add(t166740, Value((num(i_71369) * gap3_71364))); })); set(c2_71368, NM(7), t166741, SITE(104245)); t166741; });
return undefined;
}
// function 64042
static Sleeper g11362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71394 = c.fn->held_()[0]; const double i_71405 = num(c.fn->held_()[1]); const Value o_71393 = c.fn->held_()[2]; const Value h4_71398 = c.fn->held_()[3];  
Value b_71406 = ({ const Value t166970 = S44_71394; ({ const Value t166971[] = {TX(1135), ({ const Value t166972 = S44_71394; ({ const Value t166973[] = {TX(13), TX(9)}; invoke(t166972, NM(1137), SITE(104419), t166973, uint32_t(2)); }); })}; invoke(t166970, NM(1138), SITE(104420), t166971, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166974 = b_71406; ({ const Value t166975[] = {add(add(get(S44_71394, NM(7), SITE(104421)), Value(1.5)), Value((Jmod(i_71405, 4.0) * 0.75))), get(S44_71394, NM(522), SITE(104422))}; invoke(t166974, NM(1136), SITE(104423), t166975, uint32_t(2)); }); })});
(void)({ const double t166976 = (-1.0); set(b_71406, NM(370), Value(t166976), SITE(104424)); t166976; });
Value how_71407 = ({ const Value t166977 = S44_71394; ({ const Value t166978[] = {TX(1432), TX(1431), TX(1188), TX(637), TX(1434), TX(1075), TX(1433)}; invoke(t166977, NM(1137), SITE(104425), t166978, uint32_t(7)); }); });
if (truthy(({ const bool t166979 = equal(how_71407, TX(1188)); !t166979 ? Value(t166979) : get(o_71393, NM(1133), SITE(104426)); }))) {
(void)({ const Value t166980 = S44_71394; ({ const Value t166981[] = {TX(1184), Value((-26.0)), b_71406}; invoke(t166980, NM(1122), SITE(104427), t166981, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166982 = b_71406; ({ const Value t166983[] = {how_71407, ({ const Value t166984 = S44_71394; ({ const Value t166985[] = {Value(6.0), Value(18.0)}; invoke(t166984, NM(126), SITE(104428), t166985, uint32_t(2)); }); }), made(SHAPE(182), {(equal(how_71407, TX(1075)) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t166982, NM(1140), SITE(104429), t166983, uint32_t(3)); }); })});
if (truthy(({ const Value t166986 = S44_71394; ({ const Value t166987[] = {Value(0.6)}; invoke(t166986, NM(124), SITE(104430), t166987, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166988 = b_71406; ({ const Value t166989[] = {add(get(h4_71398, NM(7), SITE(104431)), Value(0.5)), get(S44_71394, NM(522), SITE(104432))}; invoke(t166988, NM(1136), SITE(104433), t166989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166990 = b_71406; ({ const Value t166991[] = {TX(1238), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t166990, NM(1140), SITE(104434), t166991, uint32_t(3)); }); })});
(void)({ const Value t166992 = S44_71394; ({ const Value t166993[] = {TX(1409), Value((-22.0)), h4_71398}; invoke(t166992, NM(1122), SITE(104435), t166993, uint32_t(3)); }); });
({ const Value t166994 = h4_71398; const Value t166996 = get(t166994, NM(3149), SITE(104436)); const double t166997 = (num(t166996) + 1.0); set(t166994, NM(3149), Value(t166997), SITE(104437)); t166997; });
}
}
if (truthy(({ const Value t166998 = S44_71394; ({ const Value t166999[] = {Value(0.4)}; invoke(t166998, NM(124), SITE(104438), t166999, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167000 = b_71406; ({ const Value t167001[] = {TX(1265), Value(1.3)}; invoke(t167000, NM(1140), SITE(104439), t167001, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167002 = b_71406; invoke(t167002, NM(143), SITE(104440), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snack 67827
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71516 = c[0]; 
Value L5_71517 = get(get(S44_71516, NM(219), SITE(104732)), NM(104), SITE(104733)); Value l_71518 = ({ Arr* t167401 = array(1); spread(t167401, G.FOOD_2182); Value{t167401}; });
if (less(get(get(S44_71516, NM(219), SITE(104734)), NM(608), SITE(104735)), Value(10.0), 0)) {
(void)({ const Value t167402 = l_71518; ({ const Value t167403[] = {Value(4.0), Value(1.0)}; invoke(t167402, NM(540), SITE(104736), t167403, uint32_t(2)); }); });
}
if ((equal(L5_71517, TX(49)) || equal(L5_71517, TX(56)))) {
(void)({ const Value t167404 = l_71518; ({ const Value t167405[] = {listed({TX(1134), TX(1126)}), listed({TX(1152), TX(1125)})}; invoke(t167404, NM(2), SITE(104737), t167405, uint32_t(2)); }); });
}
if (equal(L5_71517, TX(527))) {
(void)({ const Value t167406 = l_71518; ({ const Value t167407[] = {listed({TX(1283), TX(1126)}), listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167406, NM(2), SITE(104738), t167407, uint32_t(3)); }); });
}
if (equal(L5_71517, TX(531))) {
(void)({ const Value t167408 = l_71518; ({ const Value t167409[] = {listed({TX(1283), TX(1126)}), listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167408, NM(2), SITE(104739), t167409, uint32_t(3)); }); });
}
if (equal(L5_71517, TX(487))) {
(void)({ const Value t167410 = l_71518; ({ const Value t167411[] = {listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167410, NM(2), SITE(104740), t167411, uint32_t(2)); }); });
}
if (equal(L5_71517, TX(47))) {
(void)({ const Value t167412 = l_71518; ({ const Value t167413[] = {listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167412, NM(2), SITE(104741), t167413, uint32_t(2)); }); });
}
return ({ const Value t167414 = S44_71516; ({ const Value t167415[] = {l_71518}; invoke(t167414, NM(1137), SITE(104742), t167415, uint32_t(1)); }); });
}
// deep 69637
Value w11507(const Call& c) { (void)c;     Value x_71806 = c[0]; Value z_71807 = c[1]; Value b_71808 = c[2]; Value X_71809 = c[3]; Value Z7_71810 = c[4]; Value w_71811 = c[5]; Value d_71812 = c[6]; 
double u_71813 = ((num(x_71806) - num(X_71809)) / num(w_71811)); double v_71814 = ((num(z_71807) - num(Z7_71810)) / num(d_71812));
return Value(((u_71813 * u_71813) + (v_71814 * v_71814)));
}
// function 70525
Value w11602(const Call& c) { (void)c;     Value g_72125 = c[0]; 
return ({ const Value t170576 = get(g_72125, NM(1398), SITE(107222)); !truthy(t170576) ? t170576 : Value(!truthy(get(g_72125, NM(1144), SITE(107223)))); });
}
// wide 70612
Value w11615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170688 = get(self, NM(3166), SITE(107320)); ({ const Value t170689[] = {Value(function(w11616, "", 1, {}, 2))}; invoke(t170688, NM(73), SITE(107321), t170689, uint32_t(1)); }); });
}
// deep4 70719
Value f11646(Value a2_72277, Value c2_72278, Value P15_72260, Value b_72274) { Globals& G = *now_; 
double X_72279 = ({ Value t170950 = add(a2_72277, P15_72260); (num(t170950) - num(get(b_72274, NM(7), SITE(107594)))); }); double Y_72280 = ({ double t170951 = (30.0 - num(c2_72278)); (t170951 - num(get(b_72274, NM(8), SITE(107595)))); });
return ({ const Value t170952[] = {Value(({ Value t170955 = ({ const Value t170953[] = {Value(({ double t170954 = (X_72279 * num(get(b_72274, NM(186), SITE(107596)))); (t170954 + (Y_72280 * num(get(b_72274, NM(103), SITE(107597))))); }))}; call(G.abs8_2214, undefined, t170953, uint32_t(1)); }); (num(t170955) - num(get(b_72274, NM(60), SITE(107598)))); })), Value(({ Value t170958 = ({ const Value t170956[] = {Value(({ double t170957 = (Y_72280 * num(get(b_72274, NM(186), SITE(107599)))); (t170957 - (X_72279 * num(get(b_72274, NM(103), SITE(107600))))); }))}; call(G.abs8_2214, undefined, t170956, uint32_t(1)); }); (num(t170958) - num(get(b_72274, NM(129), SITE(107601)))); }))}; call(G.max9_2213, undefined, t170952, uint32_t(2)); });
}
// tint2 72467
Value w11777(const Call& c) { (void)c;     Value q2_73076 = c[0]; Value f3_73077 = c[1]; Value t172621 = c[2]; if (t172621.undef()) t172621 = Value(object()); Value o_73078 = t172621; 
Value n3_73079 = ({ const Value t172622 = get(o_73078, NM(239), SITE(108671)); !t172622.none() ? t172622 : Value(1.0); }); Value C7_73081 = ({ const Value t172623 = get(o_73078, NM(178), SITE(108672)); truthy(t172623) ? t172623 : get(q2_73076, NM(178), SITE(108673)); });
return made(SHAPE(1815), {f11778(get(C7_73081, NM(116), SITE(108674)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(116), SITE(108675)), 0.74, f3_73077, n3_73079), f11778(get(C7_73081, NM(473), SITE(108676)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(117), SITE(108677)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(117), SITE(108678)), 0.74, f3_73077, n3_73079), f11778(get(C7_73081, NM(140), SITE(108679)), MISSING, f3_73077, n3_73079), f11778(({ const Value t172624 = get(q2_73076, NM(294), SITE(108680)); truthy(t172624) ? t172624 : get(C7_73081, NM(117), SITE(108681)); }), MISSING, f3_73077, n3_73079), f11778(({ const Value t172625 = get(q2_73076, NM(294), SITE(108682)); truthy(t172625) ? t172625 : get(C7_73081, NM(117), SITE(108683)); }), 0.74, f3_73077, n3_73079), get(o_73078, NM(49), SITE(108684))});
}
// calm 73243
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73353 = c[0]; Value y_73354 = c[1]; 
return ({ const Value t173136[] = {y_73354, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173136, uint32_t(3)); });
}
// fog 73551
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73688 = c[0]; Value seed2_73689 = c[1]; Value ph_73690 = c[2]; 
Value s2_73691 = ({ const Value t173596[] = {seed2_73689, Value(5.0)}; call(G.hash_268, undefined, t173596, uint32_t(2)); }); Value s22_73692 = ({ const Value t173597[] = {seed2_73689, Value(6.0)}; call(G.hash_268, undefined, t173597, uint32_t(2)); });
return Value(function(w11927, "", 2, {s2_73691, ph_73690, s22_73692, W9_73688}, 2));
}
// as 73583
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73738 = c[0]; Value ph_73739 = c[1]; Value r4_73740 = c[2]; 
Value a2_73741 = ({ const Value t173648[] = {Value((-0.5)), Value(0.5)}; call(r4_73740, undefined, t173648, uint32_t(2)); }); double ca_73742 = std::cos(num(a2_73741)); double sa_73743 = std::sin(num(a2_73741)); Value s0_73744 = ({ const Value t173649[] = {s2_73738, Value(7.0)}; call(G.hash_268, undefined, t173649, uint32_t(2)); }); Value s1_73745 = ({ const Value t173650[] = {s2_73738, Value(8.0)}; call(G.hash_268, undefined, t173650, uint32_t(2)); });
return Value(function(w11933, "", 3, {Value(ca_73742), Value(sa_73743), s0_73744, s1_73745, ph_73739}, 2));
}
// put 75210
Value w11998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_74127 = c[0]; Value t174607 = c[1]; if (t174607.undef()) t174607 = Value(false); Value at19_74128 = t174607; 
(void)({ const Value t174608 = (truthy(element(G.WEATHERS_2361, choice2_74127)) ? choice2_74127 : Value(0.0)); set(self, NM(3192), t174608, SITE(109943)); t174608; });
(void)({ const double t174609 = (truthy(at19_74128) ? 0.0 : 90.0); set(self, NM(1300), Value(t174609), SITE(109944)); t174609; });
if (({ Value t174610 = get(self, NM(3192), SITE(109945)); equal(t174610, Value(G.RANDOM_2363)); })) {
{
(void)({ const double t174611 = 0.0; set(self, NM(3199), Value(t174611), SITE(109946)); t174611; });
(void)({ const double t174612 = 3.0; set(self, NM(113), Value(t174612), SITE(109947)); t174612; });
if (truthy(at19_74128)) {
(void)({ const Value t174613 = self; ({ const Value t174614[] = {TX(12032), Value(0.0)}; invoke(t174613, NM(610), SITE(109948), t174614, uint32_t(2)); }); });
}
(void)({ const double t174615 = (truthy(at19_74128) ? 1.0 : 20.0); set(self, NM(3200), Value(t174615), SITE(109949)); t174615; });
return undefined;
}
}
(void)({ const Value t174616 = self; ({ const Value t174617[] = {(({ Value t174619 = get(self, NM(3192), SITE(109952)); equal(t174619, Value(G.LIVE2_2362)); }) ? (truthy(get(self, NM(780), SITE(109950))) ? TX(12033) : TX(3549)) : ({ Value t174618 = G.WEATHERS_2361; element(t174618, get(self, NM(3192), SITE(109951))); })), Value((truthy(at19_74128) ? 0.0 : 9.0))}; invoke(t174616, NM(610), SITE(109953), t174617, uint32_t(2)); }); });
if (!truthy(at19_74128)) {
(void)({ const Value t174621 = add(({ const Value t174620 = get(self, NM(2600), SITE(109954)); truthy(t174620) ? t174620 : Value(0.0); }), Value(1.0)); set(self, NM(2600), t174621, SITE(109955)); t174621; });
}
return undefined;
}
// LANDSCAPE 75936
Value w12058(const Call& c) { (void)c;     Value l_74399 = c[0]; 
return ({ const Value t175607 = ({ Value t175606 = made(SHAPE(1858), {TX(49), TX(49), TX(1799), TX(1799), TX(1799)}); element(t175606, get(l_74399, NM(80), SITE(110824))); }); truthy(t175607) ? t175607 : TX(2689); });
}
// r4 76571
Value w12105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74629 = c.fn->held_()[0];  Value n4_74634 = c[0]; 
return ({ const Value t176592[] = {get(get(self, NM(4), SITE(111547)), NM(516), SITE(111548)), add(Value(1330.0), n4_74634), id_74629}; call(G.hash_268, undefined, t176592, uint32_t(3)); });
}
// ease5 77834
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value u_75727 = c[0]; 
(void)(u_75727 = ({ const Value t178604[] = {u_75727}; call(G.clamp9_2422, undefined, t178604, uint32_t(1)); }));
return Value(({ double t178606 = ({ Value t178605 = u_75727; (num(t178605) * num(u_75727)); }); (t178606 * (3.0 - (2.0 * num(u_75727)))); }));
}
// gears 78674
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value p_76099 = c[0]; 
(void)({ const Value t179641 = p_76099; ({ const Value t179642[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2430, Value(0.02)}; invoke(t179641, NM(496), SITE(113897), t179642, uint32_t(3)); }); });
(void)({ const Value t179643 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t179644[] = {Value(function(w12301, "", 1, {p_76099}, 2))}; invoke(t179643, NM(21), SITE(113898), t179644, uint32_t(1)); }); });
return undefined;
}
// leaf 78722
Value w12316(const Call& c) { (void)c;     Value p_76123 = c[0]; Value h4_76124 = c[1]; 
(void)({ const Value t179695 = p_76123; ({ const Value t179696[] = {glue({TX(1921), Value((num(h4_76124) * 0.1)), TX(67), Value((num(h4_76124) * 0.5)), TX(67), Value(((-num(h4_76124)) * 0.08)), TX(67), h4_76124}), Value(0.0), TX(12239), Value(0.012)}; invoke(t179695, NM(473), SITE(113920), t179696, uint32_t(4)); }); });
for (Walk t179697(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t179697.next();) { const Value t179698 = listOf(t179697.now()); Value y_76125 = element(t179698, 0.0); Value d_76126 = element(t179698, 1.0);
(void)({ const Value t179699 = p_76123; ({ const Value t179700[] = {glue({TX(4368), Value((num(h4_76124) * num(y_76125))), TX(12240), Value(((num(d_76126) * num(h4_76124)) * 0.16)), TX(67), Value((num(h4_76124) * 0.16)), TX(67), Value(((num(d_76126) * num(h4_76124)) * 0.34)), TX(67), Value((num(h4_76124) * 0.04)), TX(12240), Value((((-num(d_76126)) * num(h4_76124)) * 0.14)), TX(67), Value(((-num(h4_76124)) * 0.16)), TX(67), Value((((-num(d_76126)) * num(h4_76124)) * 0.34)), TX(67), Value(((-num(h4_76124)) * 0.04)), TX(4008)}), TX(4661), TX(12241), Value(0.005)}; invoke(t179699, NM(473), SITE(113921), t179700, uint32_t(4)); }); });
}
return undefined;
}
// due2 79744
double f12400(double i_76423, Value e_76420, Value rnd5_76417) { 
double n3_76424 = 0.0;
while (less(element(e_76420, i_76423), Value(0.0), 1)) {
{
(void)({ const Value t180210 = e_76420; const Value t180211 = Value(i_76423); const Value t180212 = element(t180210, t180211); const double t180213 = (num(t180212) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))))); put(t180210, t180211, Value(t180213)); t180213; });
(n3_76424 = (n3_76424 + 1.0));
}
}
return Jmin(n3_76424, 12.0);
}
// function 89028
Value w12764(const Call& c) { (void)c;     Value e_78502 = c[0]; 
return Value(less(get(e_78502, NM(559), SITE(117129)), Value(0.5), 1));
}
// applecrates 89262
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78638 = c[0]; Value q2_78639 = c[1]; Value T6_78640 = c[2]; 
Value P15_78641 = f419(K2_78638, T6_78640, undefined);
{ double e_78642 = 0.0;
for (; (e_78642 < 5.0); (e_78642 = (e_78642 + 1.0))) {
{ double u_78643 = 0.0;
for (; ({ double t185176 = u_78643; (t185176 < ((e_78642 < 2.0) ? 3.0 : ((e_78642 < 4.0) ? 2.0 : 1.0))); }); (u_78643 = (u_78643 + 1.0))) {
{
(void)({ const Value t185177 = P15_78641; ({ const Value t185178[] = {Value(((-3.0) + (e_78642 * 1.35))), Value((u_78643 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t185177, NM(488), SITE(117294), t185178, uint32_t(5)); }); });
(void)({ const Value t185179 = P15_78641; ({ const Value t185180[] = {Value(((-2.9) + (e_78642 * 1.35))), Value(((u_78643 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78642) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t185179, NM(488), SITE(117295), t185180, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t185181[] = {K2_78638}; call(G.out4_2813, undefined, t185181, uint32_t(1)); }))) {
{
(void)({ const Value t185182[] = {K2_78638, q2_78639, Value((-4.4)), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(11759)})}; call(G.one6_2816, undefined, t185182, uint32_t(4)); });
(void)({ const Value t185183 = K2_78638; ({ const Value t185184[] = {made(SHAPE(1912), {TX(180), add(get(q2_78639, NM(103), SITE(117296)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78639, NM(522), SITE(117297)), Value(function(w12792, "", 1, {K2_78638, q2_78639}, 2))}; invoke(t185183, NM(1604), SITE(117298), t185184, uint32_t(3)); }); });
}
}
return undefined;
}
// passdogs 89412
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78724 = c[0]; Value q2_78725 = c[1]; Value T6_78726 = c[2]; 
if (!truthy(({ const Value t185351[] = {K2_78724}; call(G.out4_2813, undefined, t185351, uint32_t(1)); }))) {
return undefined;
}
Value g_78727 = ({ const Value t185352[] = {K2_78724, Value(24.0), Value(0.9), Value((num(({ const Value t185353 = T6_78726; ({ const Value t185354[] = {Value(1.0)}; invoke(t185353, NM(61), SITE(117393), t185354, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185352, uint32_t(4)); });
(void)({ const Value t185355[] = {K2_78724, q2_78725, get(g_78727, NM(7), SITE(117394)), made(SHAPE(1915), {Value((num(get(g_78727, NM(762), SITE(117395))) * 4.4)), get(g_78727, NM(370), SITE(117396)), Value(2.0), TX(2025), TX(2309), TX(2309)})}; call(G.one6_2816, undefined, t185355, uint32_t(4)); });
for (Walk t185356(listed({Value(1.6), Value(3.0)})); t185356.next();) { Value e_78728 = t185356.now();
{
(void)({ const Value t185357 = K2_78724; ({ const Value t185358[] = {TX(970), ({ Value t185360 = ({ Value t185359 = get(q2_78725, NM(103), SITE(117397)); add(t185359, get(g_78727, NM(7), SITE(117398))); }); add(t185360, Value((num(get(g_78727, NM(370), SITE(117399))) * num(e_78728)))); }), get(q2_78725, NM(522), SITE(117400)), made(SHAPE(1594), {get(g_78727, NM(370), SITE(117401)), add(Value((num(get(g_78727, NM(762), SITE(117402))) * 3.0)), e_78728), (less(e_78728, Value(2.0), 1) ? TX(1302) : TX(12484)), Value(1.35), Value((num(get(K2_78724, NM(507), SITE(117403))) * 4.0))})}; invoke(t185357, NM(1161), SITE(117404), t185358, uint32_t(4)); }); });
}
}
return undefined;
}
// snowy4 89537
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value e_78804 = c[0]; 
return ({ const Value t185551 = ({ const Value t185549[] = {e_78804}; call(G.cold_2825, undefined, t185549, uint32_t(1)); }); !truthy(t185551) ? t185551 : ({ const Value t185550[] = {e_78804}; call(G.day3_2826, undefined, t185550, uint32_t(1)); }); });
}
// cushion 90147
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79059 = c[0]; 
Value l_79060 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_79061 = 0.0;
for (; (e_79061 < 15.0); (e_79061 = (e_79061 + 1.0))) {
{
double a2_79062 = (M_PI * (1.06 - ((1.12 * e_79061) / 14.0))); double k_79063 = ({ double t186013 = (truthy(double(i32(e_79061) & i32(1.0))) ? 0.88 : 1.04); (t186013 + (0.1 * (num(({ const Value t186012[] = {s2_79059, Value(e_79061), Value(25.0)}; call(G.hash_268, undefined, t186012, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t186014 = l_79060; ({ const Value t186015[] = {listed({Value(((std::cos(a2_79062) * 0.58) * k_79063)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_79062) * 0.82) * k_79063))))})}; invoke(t186014, NM(2), SITE(117783), t186015, uint32_t(1)); }); });
}
} }
return ({ const Value t186016[] = {listed({l_79060})}; call(G.many_2855, undefined, t186016, uint32_t(1)); });
}
// saguaro 90201
Value w12895(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186090[] = {Value(8.0), G.saguaro_2859}; call(G.set4_2854, undefined, t186090, uint32_t(2)); });
}
// skull 91259
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79546 = c[0]; Value q2_79547 = c[1]; Value T6_79548 = c[2]; 
Value P15_79549 = ({ const Value t187632[] = {K2_79546, q2_79547, T6_79548}; call(G.at8_2887, undefined, t187632, uint32_t(3)); }); Value bone2_79550 = ({ const Value t187633 = K2_79546; ({ const Value t187634[] = {({ const Value t187635 = K2_79546; ({ const Value t187636[] = {({ const Value t187637 = get(K2_79546, NM(207), SITE(118777)); ({ const Value t187638[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t187637, NM(193), SITE(118778), t187638, uint32_t(1)); }); }), get(get(K2_79546, NM(207), SITE(118779)), NM(104), SITE(118780)), Value(0.08)}; invoke(t187635, NM(480), SITE(118781), t187636, uint32_t(3)); }); })}; invoke(t187633, NM(479), SITE(118782), t187634, uint32_t(1)); }); });
(void)({ const Value t187639 = T6_79548; ({ const Value t187640[] = {get(T6_79548, NM(7), SITE(118783)), get(T6_79548, NM(8), SITE(118784)), Value(0.8)}; invoke(t187639, NM(239), SITE(118785), t187640, uint32_t(3)); }); });
(void)({ const Value t187641 = P15_79549; ({ const Value t187642[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t187643 = T6_79548; ({ const Value t187644[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t187643, NM(204), SITE(118786), t187644, uint32_t(1)); }); })}; invoke(t187641, NM(487), SITE(118787), t187642, uint32_t(2)); }); });
(void)({ const Value t187645 = P15_79549; ({ const Value t187646[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79548, NM(190), SITE(118788)), Value(Jmax(2.6, (0.11 * num(get(T6_79548, NM(302), SITE(118789))))))}; invoke(t187645, NM(210), SITE(118790), t187646, uint32_t(3)); }); });
(void)({ const Value t187647 = P15_79549; ({ const Value t187648[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79550, Value(Jmax(1.5, (0.075 * num(get(T6_79548, NM(302), SITE(118791))))))}; invoke(t187647, NM(210), SITE(118792), t187648, uint32_t(3)); }); });
(void)({ const Value t187649 = P15_79549; ({ const Value t187650[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79550}; invoke(t187649, NM(487), SITE(118793), t187650, uint32_t(2)); }); });
(void)({ const Value t187651 = P15_79549; ({ const Value t187652[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t187653 = K2_79546; ({ const Value t187654[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187653, NM(479), SITE(118794), t187654, uint32_t(2)); }); })}; invoke(t187651, NM(349), SITE(118795), t187652, uint32_t(4)); }); });
(void)({ const Value t187655 = P15_79549; ({ const Value t187656[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t187657 = K2_79546; ({ const Value t187658[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187657, NM(479), SITE(118796), t187658, uint32_t(2)); }); })}; invoke(t187655, NM(349), SITE(118797), t187656, uint32_t(4)); }); });
if (less(({ const Value t187659 = T6_79548; ({ const Value t187660[] = {Value(3.0)}; invoke(t187659, NM(61), SITE(118798), t187660, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t187661(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t187661.next();) { const Value t187662 = listOf(t187661.now()); Value a2_79551 = element(t187662, 0.0); Value b_79552 = element(t187662, 1.0);
{
(void)({ const Value t187663 = P15_79549; ({ const Value t187664[] = {a2_79551, b_79552, Value(0.1), ({ const Value t187665 = T6_79548; ({ const Value t187666[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t187665, NM(204), SITE(118799), t187666, uint32_t(1)); }); }), Value(true)}; invoke(t187663, NM(349), SITE(118800), t187664, uint32_t(5)); }); });
(void)({ const Value t187667 = P15_79549; ({ const Value t187668[] = {a2_79551, add(b_79552, Value(0.1)), Value(0.05), ({ const Value t187669 = T6_79548; ({ const Value t187670[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t187669, NM(204), SITE(118801), t187670, uint32_t(1)); }); })}; invoke(t187667, NM(349), SITE(118802), t187668, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cliffhouse 94113
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80569 = c[0]; Value i_80570 = c[1]; Value T6_80571 = c[2]; 
Value P15_80572 = ({ const Value t189753[] = {K2_80569, T6_80571, made(SHAPE(1560), {({ const Value t189754 = K2_80569; ({ const Value t189755[] = {Value(0.95), get(T6_80571, NM(302), SITE(120026))}; invoke(t189754, NM(34), SITE(120027), t189755, uint32_t(2)); }); }), Value((less(({ const Value t189756 = T6_80571; ({ const Value t189757[] = {Value(1.0)}; invoke(t189756, NM(61), SITE(120028), t189757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189753, uint32_t(3)); }); Value s2_80573 = get(i_80570, NM(516), SITE(120029)); Value l_80574 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80576 = 0.0;
for (; (e_80576 <= 10.0); (e_80576 = (e_80576 + 1.0))) {
(void)({ const Value t189759 = l_80574; ({ const Value t189760[] = {listed({Value(((-66.0) + (e_80576 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t189761[] = {s2_80573, Value(e_80576)}; call(G.hash_268, undefined, t189761, uint32_t(2)); })))))})}; invoke(t189759, NM(2), SITE(120030), t189760, uint32_t(1)); }); });
} }
(void)({ const Value t189762 = l_80574; ({ const Value t189763[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t189762, NM(2), SITE(120031), t189763, uint32_t(7)); }); });
(void)({ const Value t189764[] = {K2_80569, P15_80572, l_80574, G.RED11_3004, Value(9.0), Value(0.28)}; call(G.beds_3014, undefined, t189764, uint32_t(6)); });
(void)({ const Value t189765 = P15_80572; ({ const Value t189766[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t189765, NM(487), SITE(120032), t189766, uint32_t(3)); }); });
Value st6_80575 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80577 = 0.0;
for (; (e_80577 < 9.0); (e_80577 = (e_80577 + 1.0))) {
{
double a2_80578 = ((-40.0) + (e_80577 * 9.4)); double h4_80579 = (4.0 + (6.0 * num(({ const Value t189768[] = {s2_80573, Value(e_80577), Value(4.0)}; call(G.hash_268, undefined, t189768, uint32_t(3)); })))); double w_80580 = (6.0 + (2.6 * num(({ const Value t189769[] = {s2_80573, Value(e_80577), Value(5.0)}; call(G.hash_268, undefined, t189769, uint32_t(3)); }))));
if ((e_80577 == 3.0)) {
{
(void)({ const Value t189770 = P15_80572; ({ const Value t189771[] = {Value(a2_80578), Value(14.0), Value(6.0), Value(13.0), st6_80575, Value(5.0)}; invoke(t189770, NM(496), SITE(120033), t189771, uint32_t(6)); }); });
(void)({ const Value t189772 = P15_80572; ({ const Value t189773[] = {Value((a2_80578 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189772, NM(495), SITE(120034), t189773, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t189774 = P15_80572; ({ const Value t189775[] = {Value(a2_80578), Value(14.0), Value(w_80580), Value(h4_80579), (truthy(double(i32(e_80577) & i32(1.0))) ? st6_80575 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t189774, NM(488), SITE(120035), t189775, uint32_t(5)); }); });
(void)({ const Value t189776 = P15_80572; ({ const Value t189777[] = {Value((a2_80578 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80579 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189776, NM(495), SITE(120036), t189777, uint32_t(10)); }); });
}
} }
(void)({ const Value t189778 = P15_80572; ({ const Value t189779[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t189778, NM(210), SITE(120037), t189779, uint32_t(3)); }); });
(void)({ const Value t189780 = P15_80572; ({ const Value t189781[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t189780, NM(493), SITE(120038), t189781, uint32_t(3)); }); });
return undefined;
}
// pylonline 94524
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80792 = c[0]; Value i_80793 = c[1]; Value T6_80794 = c[2]; 
Value P15_80795 = ({ const Value t190447[] = {K2_80792, T6_80794}; call(G.kit3_3002, undefined, t190447, uint32_t(2)); });
{ double e_80797 = 0.0;
for (; (e_80797 < 3.0); (e_80797 = (e_80797 + 1.0))) {
{
double a2_80798 = ((-34.0) + (e_80797 * 32.0)); double l_80799 = 4.0;
(void)({ const Value t190449 = P15_80795; ({ const Value t190450[] = {listed({listed({Value((a2_80798 - 2.6)), Value(0.0)}), listed({Value((a2_80798 + l_80799)), Value(22.0)})}), listed({listed({Value((a2_80798 + 2.0)), Value(0.0)}), listed({Value(((a2_80798 + l_80799) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t190449, NM(497), SITE(120475), t190450, uint32_t(5)); }); });
for (Walk t190451(listed({Value(15.0), Value(19.0)})); t190451.next();) { Value b_80800 = t190451.now();
{
(void)({ const Value t190452 = P15_80795; ({ const Value t190453[] = {listed({listed({listed({Value(((a2_80798 + l_80799) - 5.6)), b_80800}), listed({Value(((a2_80798 + l_80799) + 5.6)), b_80800})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t190452, NM(210), SITE(120476), t190453, uint32_t(3)); }); });
for (Walk t190454(listed({Value((-5.0)), Value(5.0)})); t190454.next();) { Value d_80801 = t190454.now();
(void)({ const Value t190455 = P15_80795; ({ const Value t190456[] = {listed({listed({listed({add(Value((a2_80798 + l_80799)), d_80801), b_80800}), listed({add(Value((a2_80798 + l_80799)), d_80801), Value((num(b_80800) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t190455, NM(210), SITE(120477), t190456, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80796 = Value(array());
for (Walk t190457(listed({Value(13.5), Value(17.5)})); t190457.next();) { Value b_80802 = t190457.now();
for (Walk t190458(listed({Value((-5.0)), Value(5.0)})); t190458.next();) { Value d_80803 = t190458.now();
{ double e_80804 = (-1.0);
for (; (e_80804 < 3.0); (e_80804 = (e_80804 + 1.0))) {
{
Value a2_80805 = add(Value((((-34.0) + (e_80804 * 32.0)) + 4.0)), d_80803); Value l_80806 = Value(array());
{ double q2_80807 = 0.0;
for (; (q2_80807 <= 8.0); (q2_80807 = (q2_80807 + 1.0))) {
(void)({ const Value t190461 = l_80806; ({ const Value t190462[] = {listed({add(a2_80805, Value((q2_80807 * 4.0))), Value((num(b_80802) - (2.6 * std::sin(((M_PI * q2_80807) / 8.0)))))})}; invoke(t190461, NM(2), SITE(120478), t190462, uint32_t(1)); }); });
} }
(void)({ const Value t190463 = w_80796; ({ const Value t190464[] = {l_80806}; invoke(t190463, NM(2), SITE(120479), t190464, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t190465 = get(K2_80792, NM(186), SITE(120480)); invoke(t190465, NM(35), SITE(120481), nullptr, uint32_t(0)); });
{
Value g_80808 = ({ const Value t190466 = get(K2_80792, NM(186), SITE(120482)); ({ const Value t190467[] = {({ const Value t190468 = P15_80795; ({ const Value t190469[] = {Value((-66.0))}; invoke(t190468, NM(481), SITE(120483), t190469, uint32_t(1)); }); }), Value(0.0), ({ const Value t190470 = P15_80795; ({ const Value t190471[] = {Value(72.0)}; invoke(t190470, NM(481), SITE(120484), t190471, uint32_t(1)); }); }), Value(0.0)}; invoke(t190466, NM(301), SITE(120485), t190467, uint32_t(4)); }); }); Value q2_80809 = ({ const Value t190472 = K2_80792; ({ const Value t190473[] = {({ const Value t190474 = get(K2_80792, NM(207), SITE(120486)); ({ const Value t190475[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t190474, NM(193), SITE(120487), t190475, uint32_t(1)); }); }), get(get(K2_80792, NM(207), SITE(120488)), NM(104), SITE(120489)), Value(0.2)}; invoke(t190472, NM(480), SITE(120490), t190473, uint32_t(3)); }); });
(void)({ const Value t190476 = g_80808; ({ const Value t190477[] = {Value(0.0), ({ const Value t190478 = K2_80792; ({ const Value t190479[] = {q2_80809, Value(0.0)}; invoke(t190478, NM(479), SITE(120491), t190479, uint32_t(2)); }); })}; invoke(t190476, NM(45), SITE(120492), t190477, uint32_t(2)); }); });
(void)({ const Value t190480 = g_80808; ({ const Value t190481[] = {Value(0.22), ({ const Value t190482 = K2_80792; ({ const Value t190483[] = {q2_80809}; invoke(t190482, NM(479), SITE(120493), t190483, uint32_t(1)); }); })}; invoke(t190480, NM(45), SITE(120494), t190481, uint32_t(2)); }); });
(void)({ const Value t190484 = g_80808; ({ const Value t190485[] = {Value(0.78), ({ const Value t190486 = K2_80792; ({ const Value t190487[] = {q2_80809}; invoke(t190486, NM(479), SITE(120495), t190487, uint32_t(1)); }); })}; invoke(t190484, NM(45), SITE(120496), t190485, uint32_t(2)); }); });
(void)({ const Value t190488 = g_80808; ({ const Value t190489[] = {Value(1.0), ({ const Value t190490 = K2_80792; ({ const Value t190491[] = {q2_80809, Value(0.0)}; invoke(t190490, NM(479), SITE(120497), t190491, uint32_t(2)); }); })}; invoke(t190488, NM(45), SITE(120498), t190489, uint32_t(2)); }); });
(void)({ const Value t190492 = get(K2_80792, NM(186), SITE(120499)); invoke(t190492, NM(119), SITE(120500), nullptr, uint32_t(0)); });
for (Walk t190493(w_80796); t190493.next();) { Value l_80810 = t190493.now();
(void)({ const Value t190494 = l_80810; ({ const Value t190495[] = {Value(function(w13233, "", 2, {K2_80792, P15_80795}, 2))}; invoke(t190494, NM(21), SITE(120501), t190495, uint32_t(1)); }); });
}
(void)({ const Value t190496 = g_80808; set(get(K2_80792, NM(186), SITE(120502)), NM(289), t190496, SITE(120503)); t190496; });
(void)({ const double t190497 = 0.7; set(get(K2_80792, NM(186), SITE(120504)), NM(290), Value(t190497), SITE(120505)); t190497; });
(void)({ const Value t190498 = get(K2_80792, NM(186), SITE(120506)); invoke(t190498, NM(291), SITE(120507), nullptr, uint32_t(0)); });
}
(void)({ const Value t190499 = get(K2_80792, NM(186), SITE(120508)); invoke(t190499, NM(40), SITE(120509), nullptr, uint32_t(0)); });
return undefined;
}
// hillletter 94978
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81069 = c[0]; Value i_81070 = c[1]; Value T6_81071 = c[2]; 
Value P15_81072 = ({ const Value t191252[] = {K2_81069, T6_81071, made(SHAPE(965), {({ const Value t191253 = K2_81069; ({ const Value t191254[] = {Value(0.5), get(T6_81071, NM(302), SITE(120944))}; invoke(t191253, NM(34), SITE(120945), t191254, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t191252, uint32_t(3)); }); Value l_81073 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_81077 = 0.0;
for (; (e_81077 <= 24.0); (e_81077 = (e_81077 + 1.0))) {
{
double a2_81078 = ((-264.0) + (e_81077 * 22.0));
(void)({ const Value t191256 = l_81073; ({ const Value t191257[] = {listed({Value(a2_81078), Value(((((100.0 * std::exp((-Jpow(((a2_81078 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_81078 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t191258[] = {get(i_81070, NM(516), SITE(120946)), Value(e_81077)}; call(G.hash_268, undefined, t191258, uint32_t(2)); })))))})}; invoke(t191256, NM(2), SITE(120947), t191257, uint32_t(1)); }); });
}
} }
(void)({ const Value t191259 = l_81073; ({ const Value t191260[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t191259, NM(2), SITE(120948), t191260, uint32_t(1)); }); });
(void)({ const Value t191261 = P15_81072; ({ const Value t191262[] = {l_81073, ({ const Value t191263 = K2_81069; ({ const Value t191264[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t191263, NM(512), SITE(120949), t191264, uint32_t(2)); }); })}; invoke(t191261, NM(487), SITE(120950), t191262, uint32_t(2)); }); });
(void)({ const Value t191265[] = {K2_81069, P15_81072, l_81073, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_3015, undefined, t191265, uint32_t(5)); });
Value q2_81074 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_81075 = Jmod(num(get(i_81070, NM(516), SITE(120951))), 4.0); Value S44_81076 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_81075);
for (Walk t191266(S44_81076); t191266.next();) { Value p_81079 = t191266.now();
(void)({ const Value t191267 = P15_81072; ({ const Value t191268[] = {p_81079, q2_81074, Value(false)}; invoke(t191267, NM(487), SITE(120952), t191268, uint32_t(3)); }); });
}
return undefined;
}
// digsite 95038
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81110 = c[0]; Value i_81111 = c[1]; Value T6_81112 = c[2]; 
Value P15_81113 = ({ const Value t191366[] = {K2_81110, T6_81112, made(SHAPE(273), {Value((less(({ const Value t191367 = T6_81112; ({ const Value t191368[] = {Value(1.0)}; invoke(t191367, NM(61), SITE(121005), t191368, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191366, uint32_t(3)); });
(void)({ const Value t191369 = P15_81113; ({ const Value t191370[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t191371 = K2_81110; ({ const Value t191372[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t191371, NM(512), SITE(121006), t191372, uint32_t(2)); }); })}; invoke(t191369, NM(487), SITE(121007), t191370, uint32_t(2)); }); });
(void)({ const Value t191373 = P15_81113; ({ const Value t191374[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t191373, NM(487), SITE(121008), t191374, uint32_t(3)); }); });
(void)({ const Value t191375 = P15_81113; ({ const Value t191376[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t191375, NM(210), SITE(121009), t191376, uint32_t(3)); }); });
(void)({ const Value t191377 = P15_81113; ({ const Value t191378[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_81113, NM(302), SITE(121010))))))}; invoke(t191377, NM(210), SITE(121011), t191378, uint32_t(3)); }); });
for (Walk t191379(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t191379.next();) { const Value t191380 = listOf(t191379.now()); Value a2_81114 = element(t191380, 0.0); Value b_81115 = element(t191380, 1.0);
(void)({ const Value t191381 = P15_81113; ({ const Value t191382[] = {a2_81114, b_81115, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t191381, NM(349), SITE(121012), t191382, uint32_t(5)); }); });
}
(void)({ const Value t191383 = P15_81113; ({ const Value t191384[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_81113, NM(190), SITE(121013)), Value(1.2)}; invoke(t191383, NM(210), SITE(121014), t191384, uint32_t(3)); }); });
(void)({ const Value t191385 = P15_81113; ({ const Value t191386[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t191385, NM(487), SITE(121015), t191386, uint32_t(2)); }); });
(void)({ const Value t191387 = P15_81113; ({ const Value t191388[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t191387, NM(487), SITE(121016), t191388, uint32_t(2)); }); });
(void)({ const Value t191389[] = {K2_81110, i_81111, Value((num(get(i_81111, NM(522), SITE(121017))) - 1.0)), listed({listed({Value((-22.0)), TX(1738), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t191389, uint32_t(4)); });
(void)({ const Value t191390[] = {K2_81110, i_81111, Value((num(get(i_81111, NM(522), SITE(121018))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}), listed({Value(5.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)})}), listed({Value(13.0), made(SHAPE(124), {TX(636), Value((-1.0))})})})}; call(G.people3_3008, undefined, t191390, uint32_t(4)); });
return undefined;
}
// cattleherd 96335
Value w13435(const Call& c) { (void)c;     Value K2_81960 = c[0]; Value q2_81961 = c[1]; 
(void)({ const Value t193432 = K2_81960; ({ const Value t193433[] = {q2_81961, TX(11680), made(SHAPE(1516), {Value(10.0), Value(26.0), listed({listed({TX(1437)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t193432, NM(1579), SITE(122316), t193433, uint32_t(3)); }); });
return undefined;
}
// stick2 97803
Value w13539(const Call& c) { (void)c;     Value x02_82543 = c[0]; Value y02_82544 = c[1]; Value x12_82545 = c[2]; Value y12_82546 = c[3]; Value w0_82547 = c[4]; Value t194949 = c[5]; if (t194949.undef()) t194949 = w0_82547; Value w1_82548 = t194949; 
double d_82549 = ({ const double t194951 = ({ double t194950 = (num(x12_82545) - num(x02_82543)); Jhypot(t194950, (num(y12_82546) - num(y02_82544))); }); truthy(t194951) ? t194951 : 1.0; }); double a2_82550 = ((-(num(y12_82546) - num(y02_82544))) / d_82549); double b_82551 = ((num(x12_82545) - num(x02_82543)) / d_82549);
return listed({listed({add(x02_82543, Value((a2_82550 * num(w0_82547)))), add(y02_82544, Value((b_82551 * num(w0_82547))))}), listed({add(x12_82545, Value((a2_82550 * num(w1_82548)))), add(y12_82546, Value((b_82551 * num(w1_82548))))}), listed({Value((num(x12_82545) - (a2_82550 * num(w1_82548)))), Value((num(y12_82546) - (b_82551 * num(w1_82548))))}), listed({Value((num(x02_82543) - (a2_82550 * num(w0_82547)))), Value((num(y02_82544) - (b_82551 * num(w0_82547))))})});
}
// sacks 98282
Value w13613(const Call& c) { (void)c;     Value c2_82887 = c[0]; Value a2_82888 = c[1]; Value b_82889 = c[2]; Value y_82890 = c[3]; 
{ double r4_82891 = 0.0;
for (; (r4_82891 < 3.0); (r4_82891 = (r4_82891 + 1.0))) {
{ Value x_82892 = add(a2_82888, Value((r4_82891 * 0.22)));
for (; ({ Value t195396 = x_82892; less(t195396, Value(({ double t195395 = (num(b_82889) - 0.4); (t195395 - (r4_82891 * 0.2)); })), 0); }); (void)(x_82892 = add(x_82892, Value(0.56)))) {
{
Value Y_82893 = add(y_82890, Value((r4_82891 * 0.24)));
(void)({ const Value t195397 = c2_82887; ({ const Value t195398[] = {add(x_82892, Value(0.06)), Y_82893}; invoke(t195397, NM(326), SITE(123384), t195398, uint32_t(2)); }); });
(void)({ const Value t195399 = c2_82887; ({ const Value t195400[] = {Value((num(x_82892) - 0.03)), add(Y_82893, Value(0.12)), add(x_82892, Value(0.08)), add(Y_82893, Value(0.24))}; invoke(t195399, NM(327), SITE(123385), t195400, uint32_t(4)); }); });
(void)({ const Value t195401 = c2_82887; ({ const Value t195402[] = {add(x_82892, Value(0.48)), add(Y_82893, Value(0.24))}; invoke(t195401, NM(276), SITE(123386), t195402, uint32_t(2)); }); });
(void)({ const Value t195403 = c2_82887; ({ const Value t195404[] = {add(x_82892, Value(0.58)), add(Y_82893, Value(0.12)), add(x_82892, Value(0.48)), Y_82893}; invoke(t195403, NM(327), SITE(123387), t195404, uint32_t(4)); }); });
(void)({ const Value t195405 = c2_82887; invoke(t195405, NM(277), SITE(123388), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// each 98383
Value w13632(const Call& c) { (void)c;   const Value K2_82963 = c.fn->held_()[0];  Value j_82971 = c[0]; 
return made(SHAPE(2024), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82963, NM(507), SITE(123441))) * 0.7)), j_82971))))))});
}
// each 98398
Value w13639(const Call& c) { (void)c;     Value j_82987 = c[0]; Value r4_82988 = c[1]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82987), 5.0) == 0.0))});
}
// goats 98624
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83197 = c[0]; Value q2_83198 = c[1]; Value T6_83199 = c[2]; 
(void)({ const Value t196002 = K2_83197; ({ const Value t196003[] = {q2_83198, TX(1146), made(SHAPE(1539), {({ const Value t196004[] = {T6_83199, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t196004, uint32_t(4)); }), Value(11.0)})}; invoke(t196002, NM(1579), SITE(123767), t196003, uint32_t(3)); }); });
if (less(({ const Value t196005 = T6_83199; ({ const Value t196006[] = {Value(5.0)}; invoke(t196005, NM(61), SITE(123768), t196006, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t196007[] = {K2_83197, ({ const Value t196008[] = {K2_83197, get(q2_83198, NM(532), SITE(123769)), Value((-0.6))}; call(G.day10_3104, undefined, t196008, uint32_t(3)); }), Value(function(w13684, "", 0, {K2_83197, q2_83198}, 2))}; call(G.show_3106, undefined, t196007, uint32_t(3)); });
}
return undefined;
}
// bathing 99335
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83671 = c[0]; Value i_83672 = c[1]; Value T6_83673 = c[2]; 
if (!truthy(({ const Value t197531[] = {K2_83671, i_83672, Value((-20.0)), Value(20.0)}; call(G.wide2_3142, undefined, t197531, uint32_t(4)); }))) {
return undefined;
}
Value y_83674 = ({ const Value t197532 = K2_83671; ({ const Value t197533[] = {Value(G.RIVER2_3150), get(i_83672, NM(522), SITE(124795))}; invoke(t197532, NM(524), SITE(124796), t197533, uint32_t(2)); }); }); Value P15_83675 = ({ const Value t197534[] = {K2_83671, get(T6_83673, NM(481), SITE(124797)), y_83674, get(T6_83673, NM(302), SITE(124798)), get(T6_83673, NM(49), SITE(124799))}; call(G.pen4_2849, undefined, t197534, uint32_t(5)); });
Value lit8_83676 = ({ const Value t197535[] = {K2_83671, get(i_83672, NM(516), SITE(124800)), Value((-1.0))}; call(G.day10_3104, undefined, t197535, uint32_t(3)); });
(void)({ const Value t197536[] = {K2_83671, Value((1.0 - num(lit8_83676))), Value(function(w13772, "", 0, {K2_83671, i_83672, T6_83673}, 2))}; call(G.show_3106, undefined, t197536, uint32_t(3)); });
(void)({ const Value t197537[] = {K2_83671, lit8_83676, Value(function(w13773, "", 0, {i_83672, K2_83671, y_83674, T6_83673, P15_83675}, 2))}; call(G.show_3106, undefined, t197537, uint32_t(3)); });
return undefined;
}
// banana 101264
Value w13975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199999[] = {Value(6.0), ({ const Value t200000[] = {G.banana2_3215}; call(G.mid3_3228, undefined, t200000, uint32_t(1)); })}; call(G.set7_3205, undefined, t199999, uint32_t(2)); });
}
// farmer 101946
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84672 = c[0]; Value X_84673 = c[1]; Value z_84674 = c[2]; Value seed2_84675 = c[3]; Value t200125 = c[4]; if (t200125.undef()) t200125 = Value(object()); Value o_84676 = t200125; 
Value f3_84677 = ({ Value t200127 = G.FIELD_1209; element(t200127, ({ const Value t200126[] = {get(K2_84672, NM(515), SITE(126315)), get(K2_84672, NM(103), SITE(126316))}; call(G.peopleAt_1189, undefined, t200126, uint32_t(2)); })); });
(void)({ const Value t200128 = K2_84672; ({ const Value t200129[] = {X_84673, z_84674, ({ Obj* t200130 = object(3); copyInto(t200130, ({ const Value t200131 = K2_84672; ({ const Value t200132[] = {seed2_84675}; invoke(t200131, NM(578), SITE(126317), t200132, uint32_t(1)); }); })); copyInto(t200130, ({ const Value t200134 = f3_84677; !truthy(t200134) ? t200134 : made(SHAPE(2078), {f3_84677, (equal(f3_84677, Value(2.0)) ? TX(1201) : ({ Value t200133 = listed({TX(13117), TX(11994), TX(1164), TX(13118)}); element(t200133, double(i32(num(seed2_84675)) & i32(3.0))); }))}); })); copyInto(t200130, o_84676); Value{t200130}; })}; invoke(t200128, NM(579), SITE(126318), t200129, uint32_t(3)); }); });
const Value t200136 = listOf(({ const Value t200135[] = {K2_84672, X_84673, z_84674}; call(G.foot4_3249, undefined, t200135, uint32_t(3)); })); Value x_84678 = element(t200136, 0.0); Value y_84679 = element(t200136, 1.0); Value m3_84680 = element(t200136, 2.0); Value k_84681 = ({ const Value t200137 = get(o_84676, NM(152), SITE(126319)); truthy(t200137) ? t200137 : Value(1.0); }); bool w_84682 = equal(get(o_84676, NM(361), SITE(126320)), TX(1080)); bool s2_84683 = equal(get(o_84676, NM(361), SITE(126321)), TX(1324));
(void)({ const Value t200138[] = {K2_84672, add(x_84678, Value((((num(({ const Value t200139 = get(o_84676, NM(370), SITE(126322)); truthy(t200139) ? t200139 : Value(1.0); })) * (w_84682 ? 0.17 : 0.02)) * num(m3_84680)) * num(k_84681)))), y_84679, Value((num(m3_84680) * num(k_84681))), Value((s2_84683 ? 1.32 : 1.74)), Value(0.27), z_84674}; call(G.cone4_3247, undefined, t200138, uint32_t(7)); });
return undefined;
}
// draw5 101953
Value f14005(Value l_84693, Value c2_84690, Value P15_84685, Value a2_84686, Value h4_84687) { 
(void)({ const Value t200152 = c2_84690; invoke(t200152, NM(119), SITE(126337), nullptr, uint32_t(0)); });
for (Walk t200153(l_84693); t200153.next();) { Value g_84694 = t200153.now();
{ double i_84695 = 0.0;
for (; ({ double t200155 = i_84695; less(Value(t200155), lengthOf(g_84694, SITE(126338)), 0); }); (i_84695 = (i_84695 + 1.0))) {
(void)({ const Value t200156 = c2_84690; const Value t200157 = element(t200156, (truthy(i_84695) ? TX(257) : TX(258))); ({ const Value t200158[] = {({ const Value t200159 = P15_84685; ({ const Value t200160[] = {add(a2_84686, Value((num(element(element(g_84694, i_84695), 0.0)) * num(h4_84687))))}; invoke(t200159, NM(481), SITE(126339), t200160, uint32_t(1)); }); }), ({ const Value t200161 = P15_84685; ({ const Value t200162[] = {Value((num(element(element(g_84694, i_84695), 1.0)) * num(h4_84687)))}; invoke(t200161, NM(485), SITE(126340), t200162, uint32_t(1)); }); })}; call(t200157, t200156, t200158, uint32_t(2)); }); });
} }
}
(void)({ const Value t200163 = c2_84690; invoke(t200163, NM(204), SITE(126341), nullptr, uint32_t(0)); });
return undefined;
}
// nets 102350
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84973 = c[0]; Value i_84974 = c[1]; Value T6_84975 = c[2]; 
const Value t200989 = T6_84975; needObject(t200989); Value r4_84976 = get(t200989, NM(61), SITE(126854)); Value lev_84977 = ({ const Value t200996 = ({ Value t200991; t200991 = ({ const Value t200995 = get(({ Value t200994 = get(K2_84973, NM(619), SITE(126855)); element(t200994, get(({ const Value t200992 = get(K2_84973, NM(515), SITE(126856)); ({ const Value t200993[] = {get(i_84974, NM(103), SITE(126857)), Value(12.0)}; invoke(t200992, NM(81), SITE(126858), t200993, uint32_t(2)); }); }), NM(623), SITE(126859))); }), NM(676), SITE(126860)); if (t200995.none()) goto L200990; get(t200995, NM(677), SITE(126861)); }); L200990: t200991; }); !t200996.none() ? t200996 : Value(0.0); }); Value y_84978 = ({ const Value t200997 = K2_84973; ({ const Value t200998[] = {lev_84977, get(i_84974, NM(522), SITE(126862))}; invoke(t200997, NM(524), SITE(126863), t200998, uint32_t(2)); }); }); const Value t200999 = K2_84973; needObject(t200999); Value c2_84979 = get(t200999, NM(186), SITE(126864)); Value css12_84980 = get(t200999, NM(479), SITE(126865)); Value L5_84981 = get(t200999, NM(207), SITE(126866));
{ double j_84982 = 0.0;
for (; (j_84982 < 2.0); (j_84982 = (j_84982 + 1.0))) {
{
Value P15_84983 = ({ const Value t201001[] = {K2_84973, ({ Value t201003 = get(T6_84975, NM(481), SITE(126867)); add(t201003, Value(({ double t201002 = (j_84982 * 26.0); (t201002 * num(get(T6_84975, NM(302), SITE(126868)))); }))); }), y_84978, get(T6_84975, NM(302), SITE(126869)), get(T6_84975, NM(49), SITE(126870)), Value((truthy(j_84982) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t201001, uint32_t(6)); }); double lift6_84984 = (0.5 + (0.5 * std::sin(({ double t201006 = ({ double t201005 = (num(get(K2_84973, NM(507), SITE(126871))) * 0.13); (t201005 + (num(({ const Value t201004[] = {Value(1.0)}; call(r4_84976, undefined, t201004, uint32_t(1)); })) * 6.0)); }); (t201006 + (j_84982 * 2.0)); })))); double h4_84985 = (0.4 + (5.4 * num(({ const Value t201007[] = {Value(lift6_84984), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t201007, uint32_t(3)); })))); Value wood5_84986 = ({ const Value t201008 = T6_84975; ({ const Value t201009[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t201008, NM(484), SITE(126872), t201009, uint32_t(1)); }); });
(void)({ const double t201010 = 0.9; set(c2_84979, NM(290), Value(t201010), SITE(126873)); t201010; });
(void)({ const Value t201011 = P15_84983; ({ const Value t201012[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84985 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84986, Value(Jmax(1.1, (0.2 * num(get(T6_84975, NM(302), SITE(126874))))))}; invoke(t201011, NM(210), SITE(126875), t201012, uint32_t(3)); }); });
(void)({ const Value t201013 = P15_84983; ({ const Value t201014[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84986}; invoke(t201013, NM(488), SITE(126876), t201014, uint32_t(5)); }); });
(void)({ const Value t201015 = P15_84983; ({ const Value t201016[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t201017 = T6_84975; ({ const Value t201018[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t201017, NM(484), SITE(126877), t201018, uint32_t(1)); }); })}; invoke(t201015, NM(487), SITE(126878), t201016, uint32_t(2)); }); });
(void)({ const Value t201019 = P15_84983; ({ const Value t201020[] = {listed({listed({Value((-6.4)), Value((h4_84985 + 1.0))}), listed({Value((-4.0)), Value((h4_84985 + 5.4)), Value(0.0), Value((h4_84985 + 6.0))}), listed({Value(4.0), Value((h4_84985 + 5.4)), Value(6.4), Value((h4_84985 + 1.0))})}), null, wood5_84986}; invoke(t201019, NM(722), SITE(126879), t201020, uint32_t(3)); }); });
(void)({ const Value t201021 = P15_84983; ({ const Value t201022[] = {listed({listed({Value((-4.0)), Value((h4_84985 + 1.6))}), listed({Value((-2.0)), Value((h4_84985 + 5.0)), Value(0.0), Value((h4_84985 + 6.0))}), listed({Value(2.0), Value((h4_84985 + 5.0)), Value(4.0), Value((h4_84985 + 1.6))})}), null, wood5_84986}; invoke(t201021, NM(722), SITE(126880), t201022, uint32_t(3)); }); });
(void)({ const Value t201023 = P15_84983; ({ const Value t201024[] = {listed({listed({Value((-6.4)), Value((h4_84985 + 1.0))}), listed({Value(0.0), Value((h4_84985 - 2.4)), Value(6.4), Value((h4_84985 + 1.0))}), listed({Value(0.0), Value((h4_84985 + 0.4)), Value((-6.4)), Value((h4_84985 + 1.0))})}), ({ const Value t201025[] = {({ const Value t201026 = K2_84973; ({ const Value t201027[] = {get(L5_84981, NM(506), SITE(126881)), get(L5_84981, NM(49), SITE(126882)), Value(0.3)}; invoke(t201026, NM(480), SITE(126883), t201027, uint32_t(3)); }); }), Value(0.28)}; call(css12_84980, undefined, t201025, uint32_t(2)); })}; invoke(t201023, NM(722), SITE(126884), t201024, uint32_t(2)); }); });
if (less(get(T6_84975, NM(302), SITE(126885)), Value(1.6), 1)) {
{
Value l_84987 = Value(array());
{ double e_84988 = 1.0;
for (; (e_84988 < 8.0); (e_84988 = (e_84988 + 1.0))) {
(void)({ const Value t201029 = l_84987; ({ const Value t201030[] = {listed({listed({Value(((-6.4) + (e_84988 * 1.6))), Value(((h4_84985 + 0.8) - (std::sin(((e_84988 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84988 * 1.6))), Value(((h4_84985 + 1.0) - (std::sin(((e_84988 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t201029, NM(2), SITE(126886), t201030, uint32_t(1)); }); });
} }
(void)({ const Value t201031 = P15_84983; ({ const Value t201032[] = {l_84987, ({ const Value t201033[] = {get(K2_84973, NM(49), SITE(126887)), Value(0.3)}; call(css12_84980, undefined, t201033, uint32_t(2)); }), Value(0.6)}; invoke(t201031, NM(210), SITE(126888), t201032, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 102884
Value w14074(const Call& c) { (void)c;   const Value K2_85367 = c.fn->held_()[0]; const Value q2_85368 = c.fn->held_()[1];  Value X_85376 = c[0]; 
return ({ const Value t202260 = get(K2_85367, NM(104), SITE(127703)); ({ const Value t202261[] = {X_85376, get(q2_85368, NM(522), SITE(127704))}; invoke(t202260, NM(81), SITE(127705), t202261, uint32_t(2)); }); });
}
// brickshrines 104737
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86158 = c[0]; Value i_86159 = c[1]; Value T6_86160 = c[2]; 
const Value t204504 = T6_86160; needObject(t204504); Value r4_86161 = get(t204504, NM(61), SITE(129129)); Value P15_86162 = ({ const Value t204505[] = {K2_86158, T6_86160, Value((less(({ const Value t204506[] = {Value(1.0)}; call(r4_86161, undefined, t204506, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t204505, uint32_t(4)); }); double n3_86163 = (3.0 + double(i32((num(({ const Value t204507[] = {Value(2.0)}; call(r4_86161, undefined, t204507, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_86164 = (n3_86163 - 1.0);
for (; (e_86164 >= 0.0); (e_86164 = (e_86164 - 1.0))) {
(void)({ double t204516 = ({ double t204510 = ((e_86164 - ((n3_86163 - 1.0) / 2.0)) * 10.5); (t204510 + (2.0 * num(({ const Value t204509[] = {Value((3.0 + e_86164))}; call(r4_86161, undefined, t204509, uint32_t(1)); })))); }); double t204517 = ((e_86164 == 1.0) ? (13.0 + (4.0 * num(({ const Value t204511[] = {Value(10.0)}; call(r4_86161, undefined, t204511, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t204512[] = {Value((11.0 + e_86164))}; call(r4_86161, undefined, t204512, uint32_t(1)); }))))); Value t204518 = ((e_86164 == 1.0) ? Value((less(({ const Value t204513[] = {Value(12.0)}; call(r4_86161, undefined, t204513, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t204515 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t204515, Jmod(num(({ double t204514 = e_86164; add(Value(t204514), get(i_86159, NM(516), SITE(129130))); })), 5.0)); })); Value t204519 = get(T6_86160, NM(484), SITE(129131)); f3176(K2_86158, P15_86162, t204516, Value(t204517), t204518, t204519, r4_86161, (20.0 + (e_86164 * 3.0)), true); });
} }
if (((less(get(T6_86160, NM(302), SITE(129132)), Value(3.0), 1) && less(get(get(K2_86158, NM(207), SITE(129133)), NM(65), SITE(129134)), Value(0.7), 0)) && less(({ const Value t204520[] = {Value(5.0)}; call(r4_86161, undefined, t204520, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_86165 = ({ Value t204521 = get(i_86159, NM(103), SITE(129135)); add(t204521, Value((num(get(P15_86162, NM(370), SITE(129136))) * 16.0))); });
(void)({ const Value t204522 = K2_86158; ({ const Value t204523[] = {X_86165, Value((num(get(i_86159, NM(522), SITE(129137))) - 1.5)), ({ Obj* t204524 = object(3); copyInto(t204524, ({ const Value t204525 = K2_86158; ({ const Value t204526[] = {get(i_86159, NM(516), SITE(129138))}; invoke(t204525, NM(578), SITE(129139), t204526, uint32_t(1)); }); })); t204524->put(NM(370), Value((-num(get(P15_86162, NM(370), SITE(129140)))))); t204524->put(NM(84), TX(1079)); Value{t204524}; })}; invoke(t204522, NM(579), SITE(129141), t204523, uint32_t(3)); }); });
(void)({ const Value t204527[] = {K2_86158, add(X_86165, Value(3.0)), Value((num(get(i_86159, NM(522), SITE(129142))) - 1.5)), Value(double(i32(num(get(i_86159, NM(516), SITE(129143)))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204527, uint32_t(4)); });
}
}
return undefined;
}
// at19 104843
Value f14192(double a2_86262, Value z_86263, Value K2_86236, Value X_86244, Value H7_86247) { 
return listed({({ const Value t204812 = K2_86236; ({ const Value t204813[] = {add(X_86244, Value(a2_86262)), z_86263}; invoke(t204812, NM(523), SITE(129327), t204813, uint32_t(2)); }); }), add(({ const Value t204814 = K2_86236; ({ const Value t204815[] = {H7_86247, z_86263}; invoke(t204814, NM(524), SITE(129328), t204815, uint32_t(2)); }); }), Value(1.0))});
}
// seaglow 105327
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86590 = c[0]; Value q2_86591 = c[1]; Value T6_86592 = c[2]; 
const Value t205784 = K2_86590; needObject(t205784); Value c2_86593 = get(t205784, NM(186), SITE(129941)); Value css12_86594 = get(t205784, NM(479), SITE(129942)); Value L5_86595 = get(t205784, NM(207), SITE(129943)); Value time_86596 = get(t205784, NM(507), SITE(129944));
{ double j_86597 = 0.0;
for (; (j_86597 < 60.0); (j_86597 = (j_86597 + 1.0))) {
{
double z_86598 = (104.0 + (60.0 * Jpow(num(({ const Value t205786[] = {get(q2_86591, NM(532), SITE(129945)), Value(j_86597)}; call(G.hash_268, undefined, t205786, uint32_t(2)); })), 2.0))); Value X_86599 = ({ Value t205788 = get(q2_86591, NM(103), SITE(129946)); add(t205788, Value(((num(({ const Value t205787[] = {get(q2_86591, NM(532), SITE(129947)), Value(j_86597), Value(1.0)}; call(G.hash_268, undefined, t205787, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86600 = Jpow(Jmax(0.0, std::sin(({ double t205790 = ((num(time_86596) * 1.1) + (z_86598 * 0.3)); (t205790 + (2.0 * num(({ const Value t205789[] = {get(q2_86591, NM(532), SITE(129948)), Value(j_86597), Value(2.0)}; call(G.hash_268, undefined, t205789, uint32_t(3)); })))); }))), 3.0); Value x_86601 = ({ const Value t205791 = K2_86590; ({ const Value t205792[] = {X_86599, Value(z_86598)}; invoke(t205791, NM(523), SITE(129949), t205792, uint32_t(2)); }); }); Value y_86602 = ({ const Value t205793 = K2_86590; ({ const Value t205794[] = {Value(0.0), Value(z_86598)}; invoke(t205793, NM(524), SITE(129950), t205794, uint32_t(2)); }); });
if (((((p_86600 < 0.05) || less(x_86601, get(get(K2_86590, NM(488), SITE(129951)), NM(7), SITE(129952)), 0)) || less(x_86601, get(K2_86590, NM(526), SITE(129953)), 1)) || less(({ const Value t205795 = get(K2_86590, NM(104), SITE(129954)); ({ const Value t205796[] = {X_86599, Value(104.0)}; invoke(t205795, NM(81), SITE(129955), t205796, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205798 = ({ const Value t205797[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86600) * num(get(L5_86595, NM(65), SITE(129956)))))}; call(css12_86594, undefined, t205797, uint32_t(2)); }); set(c2_86593, NM(27), t205798, SITE(129957)); t205798; });
(void)({ const Value t205799 = c2_86593; ({ const Value t205800[] = {Value(((num(x_86601) - 2.0) - (3.0 * p_86600))), y_86602, Value((4.0 + (7.0 * p_86600))), Value(1.1)}; invoke(t205799, NM(46), SITE(129958), t205800, uint32_t(4)); }); });
}
} }
(void)({ T6_86592; undefined; });
return undefined;
}
// function 106045
Value w14272(const Call& c) { (void)c;   const Value a2_86846 = c.fn->held_()[0]; const double d_86852 = num(c.fn->held_()[1]);  Value __86853 = c[0]; Value e_86854 = c[1]; 
return listed({add(a2_86846, Value((d_86852 * f14270(((num(e_86854) * 100.0) / 12.0))))), Value(((num(e_86854) * 100.0) / 12.0))});
}
// season 108125
Value w14424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87622 = c[0]; Value d_87623 = c[1]; 
double k_87624 = Jround(num(d_87623));
if (equal(({ Value t208351; t208351 = ({ const Value t208352 = get(self, NM(3338), SITE(131411)); if (t208352.none()) goto L208350; get(t208352, NM(152), SITE(131412)); }); L208350: t208351; }), Value(k_87624))) {
return get(get(self, NM(3338), SITE(131413)), NM(117), SITE(131414));
}
Value g_87625 = ({ const Value t208353[] = {d_87623}; call(G.green3_3348, undefined, t208353, uint32_t(1)); }); Value l_87626 = ({ Obj* t208354 = object(1); copyInto(t208354, leaf4_87622); Value{t208354}; });
(void)f14425(TX(2571), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87626, g_87625);
(void)f14425(TX(647), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87626, g_87625);
(void)f14425(TX(2230), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87626, g_87625);
(void)f14425(TX(2169), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(1984), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87626, g_87625);
(void)f14425(TX(2570), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(2017), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87626, g_87625);
if (truthy(get(l_87626, NM(1030), SITE(131415)))) {
(void)({ const Value t208356 = ({ const Value t208355[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87625}; call(G.rgb8_3349, undefined, t208355, uint32_t(3)); }); set(l_87626, NM(1030), t208356, SITE(131416)); t208356; });
}
if (truthy(({ const Value t208358 = ({ const Value t208357 = get(l_87626, NM(3339), SITE(131417)); !truthy(t208357) ? t208357 : Value(less(d_87623, Value(268.0), 1)); }); !truthy(t208358) ? t208358 : Value(less(d_87623, Value(322.0), 0)); }))) {
(void)({ const Value t208360 = ({ const Value t208359[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87626, NM(3339), SITE(131418)), Value(((std::fabs((num(d_87623) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3349, undefined, t208359, uint32_t(3)); }); set(l_87626, NM(3339), t208360, SITE(131419)); t208360; });
}
(void)({ const Value t208361 = made(SHAPE(889), {Value(k_87624), l_87626}); set(self, NM(3338), t208361, SITE(131420)); t208361; });
return l_87626;
}
// poultry 108375
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87719 = c[0]; 
const Value t208695 = S44_87719; needObject(t208695); Value P15_87720 = get(t208695, NM(892), SITE(131605)); Value mat5_87721 = get(t208695, NM(484), SITE(131606)); Value K2_87722 = get(t208695, NM(1204), SITE(131607)); Value cane2_87723 = ({ const Value t208696[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87721, undefined, t208696, uint32_t(1)); });
(void)({ const Value t208697 = S44_87719; ({ const Value t208698[] = {Value(function(w14457, "", 0, {P15_87720, K2_87722, S44_87719, cane2_87723, mat5_87721}, 2))}; invoke(t208697, NM(233), SITE(131608), t208698, uint32_t(1)); }); });
if (less(({ const Value t208699 = S44_87719; ({ const Value t208700[] = {Value(3.0)}; invoke(t208699, NM(61), SITE(131609), t208700, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208701[] = {S44_87719, Value(0.0), ({ const Value t208702 = S44_87719; ({ const Value t208703[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208702, NM(1137), SITE(131610), t208703, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t208701, uint32_t(3)); });
}
(void)({ const Value t208704[] = {S44_87719, listed({Value((-2.7))})}; call(G.buyers2_3383, undefined, t208704, uint32_t(2)); });
return undefined;
}
// fronts10 108506
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87782 = c[0]; Value look7_87783 = c[1]; 
Value sd_87784 = get(get(K2_87782, NM(515), SITE(131713)), NM(516), SITE(131714));
if (equal(look7_87783, TX(13219))) {
{
(void)({ const Value t208835[] = {K2_87782, Value(60.0), Value(4.4), Value(function(w14479, "", 3, {K2_87782, sd_87784}, 2))}; call(G.each2_3393, undefined, t208835, uint32_t(4)); });
}
} else {
(void)({ const Value t208836[] = {K2_87782, Value(60.0), Value(5.2), Value(function(w14480, "", 3, {K2_87782, sd_87784}, 2))}; call(G.each2_3393, undefined, t208836, uint32_t(4)); });
}
(void)f3172(K2_87782);
return undefined;
}
// coco 109703
Value w14573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209483[] = {Value(8.0), ({ const Value t209484[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t209484, uint32_t(1)); })}; call(G.set7_3205, undefined, t209483, uint32_t(2)); });
}
// Y 110169
Value w14600(const Call& c) { (void)c;   const Value y_88231 = c.fn->held_()[0];   
return y_88231;
}
// airboat 111354
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89095 = c[0]; Value q2_89096 = c[1]; Value T6_89097 = c[2]; 
const Value t212508 = listOf(({ const Value t212504[] = {({ Value t212507 = get(K2_89095, NM(507), SITE(133872)); add(t212507, Value((num(({ const Value t212505 = T6_89097; ({ const Value t212506[] = {Value(2.0)}; invoke(t212505, NM(61), SITE(133873), t212506, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2996, undefined, t212504, uint32_t(4)); })); Value u_89098 = element(t212508, 0.0); Value off3_89099 = element(t212508, 1.0); Value h4_89100 = element(t212508, 2.0); Value z_89101 = add(get(q2_89096, NM(522), SITE(133874)), off3_89099); Value X_89102 = add(get(q2_89096, NM(103), SITE(133875)), u_89098); double m3_89103 = ({ Value t212509 = get(K2_89095, NM(116), SITE(133876)); (num(t212509) / num(add(z_89101, get(K2_89095, NM(517), SITE(133877))))); }); Value x_89104 = ({ const Value t212510 = K2_89095; ({ const Value t212511[] = {X_89102, z_89101}; invoke(t212510, NM(523), SITE(133878), t212511, uint32_t(2)); }); });
if ((less(x_89104, Value((num(get(get(K2_89095, NM(488), SITE(133879)), NM(7), SITE(133880))) - 60.0)), 0) || less(x_89104, add(get(K2_89095, NM(526), SITE(133881)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t212512 = 0.9; set(get(K2_89095, NM(186), SITE(133882)), NM(290), Value(t212512), SITE(133883)); t212512; });
(void)({ Value t212519 = ({ const Value t212513[] = {K2_89095, x_89104, ({ const Value t212514 = K2_89095; ({ const Value t212515[] = {({ const Value t212516 = get(K2_89095, NM(104), SITE(133884)); ({ const Value t212517[] = {X_89102, z_89101}; invoke(t212516, NM(81), SITE(133885), t212517, uint32_t(2)); }); }), z_89101}; invoke(t212514, NM(524), SITE(133886), t212515, uint32_t(2)); }); }), Value(m3_89103), get(T6_89097, NM(190), SITE(133887)), ({ const Value t212518[] = {h4_89100, Value(0.4)}; call(G.broad_2998, undefined, t212518, uint32_t(2)); })}; call(G.pen5_3198, undefined, t212513, uint32_t(6)); }); Value t212520 = Value(function(w14707, "", 1, {T6_89097}, 2)); f3309(K2_89095, t212519, t212520, get(q2_89096, NM(532), SITE(133888)), u_89098, true); });
(void)({ const double t212521 = 1.0; set(get(K2_89095, NM(186), SITE(133889)), NM(30), Value(t212521), SITE(133890)); t212521; });
return undefined;
}
// function 111764
Value w14736(const Call& c) { (void)c;   const Value g_89279 = c.fn->held_()[0];   
return call(g_89279, undefined, nullptr, uint32_t(0));
}
// stadiumbowl 112706
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89567 = c[0]; Value i_89568 = c[1]; Value T6_89569 = c[2]; 
Value P15_89570 = ({ const Value t213710[] = {K2_89567, i_89568, T6_89569}; call(G.PT3_3509, undefined, t213710, uint32_t(3)); }); const Value t213711 = T6_89569; needObject(t213711); Value r4_89571 = get(t213711, NM(61), SITE(134616)); Value mat5_89572 = get(T6_89569, NM(484), SITE(134617)); double W9_89573 = 64.0; Value w_89574 = ({ const Value t213712[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89572, undefined, t213712, uint32_t(1)); }); Value gl_89575 = ({ const Value t213713 = K2_89567; ({ const Value t213714[] = {({ const Value t213715 = K2_89567; ({ const Value t213716[] = {({ const Value t213717 = get(K2_89567, NM(207), SITE(134618)); ({ const Value t213718[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t213717, NM(193), SITE(134619), t213718, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89567, NM(207), SITE(134620)), NM(65), SITE(134621)))))}; invoke(t213715, NM(480), SITE(134622), t213716, uint32_t(3)); }); })}; invoke(t213713, NM(479), SITE(134623), t213714, uint32_t(1)); }); });
(void)({ const Value t213719 = P15_89570; ({ const Value t213720[] = {listed({listed({Value((-W9_89573)), Value(0.0)}), listed({Value(((-W9_89573) - 3.0)), Value(14.0)}), listed({Value(((-W9_89573) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89573 - 4.0)), Value(24.0), Value((W9_89573 + 3.0)), Value(14.0)}), listed({Value(W9_89573), Value(0.0)})}), w_89574}; invoke(t213719, NM(722), SITE(134624), t213720, uint32_t(2)); }); });
(void)({ const Value t213721 = P15_89570; ({ const Value t213722[] = {listed({listed({Value(((-W9_89573) + 5.0)), Value(3.0)}), listed({Value(((-W9_89573) + 3.0)), Value(14.0)}), listed({Value(((-W9_89573) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89573 - 8.0)), Value(20.0), Value((W9_89573 - 3.0)), Value(14.0)}), listed({Value((W9_89573 - 5.0)), Value(3.0)})}), gl_89575}; invoke(t213721, NM(722), SITE(134625), t213722, uint32_t(2)); }); });
(void)({ const Value t213723 = P15_89570; ({ const Value t213724[] = {({ const Value t213725 = global(NM(122), SITE(134626)); ({ const Value t213726[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14788, "", 2, {Value(W9_89573)}, 2))}; invoke(t213725, NM(123), SITE(134627), t213726, uint32_t(2)); }); }), w_89574, Value(Jmax(1.4, (1.0 * num(get(P15_89570, NM(302), SITE(134628))))))}; invoke(t213723, NM(210), SITE(134629), t213724, uint32_t(3)); }); });
(void)({ const Value t213727 = P15_89570; ({ const Value t213728[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t213729[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89572, undefined, t213729, uint32_t(1)); })}; invoke(t213727, NM(488), SITE(134630), t213728, uint32_t(5)); }); });
Value on14_89576 = ({ Value t213731 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t213731, Jmod(std::floor(num(({ double t213730 = (num(get(K2_89567, NM(507), SITE(134631))) / 6.0); add(Value(t213730), get(i_89568, NM(516), SITE(134632))); }))), 3.0)); });
(void)({ const Value t213732 = P15_89570; ({ const Value t213733[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t213734 = K2_89567; ({ const Value t213735[] = {({ const Value t213736 = K2_89567; ({ const Value t213737[] = {({ const Value t213738 = get(K2_89567, NM(207), SITE(134633)); ({ const Value t213739[] = {on14_89576}; invoke(t213738, NM(193), SITE(134634), t213739, uint32_t(1)); }); }), on14_89576, get(get(K2_89567, NM(207), SITE(134635)), NM(65), SITE(134636))}; invoke(t213736, NM(480), SITE(134637), t213737, uint32_t(3)); }); })}; invoke(t213734, NM(479), SITE(134638), t213735, uint32_t(1)); }); }), Value(false)}; invoke(t213732, NM(488), SITE(134639), t213733, uint32_t(6)); }); });
(void)({ const Value t213740 = P15_89570; ({ const Value t213741[] = {({ Value t213743 = listed({TX(13454), TX(13455), TX(13456)}); element(t213743, Jmod(std::floor(num(({ double t213742 = (num(get(K2_89567, NM(507), SITE(134640))) / 6.0); add(Value(t213742), get(i_89568, NM(516), SITE(134641))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t213744 = K2_89567; ({ const Value t213745[] = {G.WHITE18_3500, Value(0.95)}; invoke(t213744, NM(479), SITE(134642), t213745, uint32_t(2)); }); })}; invoke(t213740, NM(39), SITE(134643), t213741, uint32_t(5)); }); });
(void)({ const Value t213746[] = {K2_89567, P15_89570, i_89568, Value(((-W9_89573) - 8.0)), Value((W9_89573 + 8.0)), mat5_89572}; call(G.quay2_3514, undefined, t213746, uint32_t(6)); });
(void)({ const Value t213747 = P15_89570; ({ const Value t213748[] = {Value(((-W9_89573) - 8.0)), Value(0.0), Value(((W9_89573 * 2.0) + 16.0)), Value(1.0), ({ const Value t213749[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89572, undefined, t213749, uint32_t(1)); })}; invoke(t213747, NM(488), SITE(134644), t213748, uint32_t(5)); }); });
for (Walk t213750(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t213750.next();) { Value x_89581 = t213750.now();
(void)({ double t213753 = (9.0 + (3.0 * num(({ const Value t213751[] = {add(x_89581, Value(90.0))}; call(r4_89571, undefined, t213751, uint32_t(1)); })))); double t213754 = double(i32(num(add(get(i_89568, NM(516), SITE(134645)), x_89581))) & i32(1023.0)); f3305(K2_89567, P15_89570, x_89581, Value(t213753), Value(t213754), ({ const Value t213752[] = {G.LEAF2_3504}; call(mat5_89572, undefined, t213752, uint32_t(1)); }), TX(2242)); });
}
double n3_89577 = ((less(get(get(K2_89567, NM(268), SITE(134646)), NM(174), SITE(134647)), Value(16.0), 1) && less(get(get(K2_89567, NM(268), SITE(134648)), NM(174), SITE(134649)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89582 = 0.0;
for (; (e_89582 < n3_89577); (e_89582 = (e_89582 + 1.0))) {
{
Value X_89583 = ({ Value t213757 = get(i_89568, NM(103), SITE(134650)); add(t213757, Value(((num(({ const Value t213756[] = {Value((20.0 + e_89582))}; call(r4_89571, undefined, t213756, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89584 = (num(get(i_89568, NM(522), SITE(134651))) - 1.0);
(void)({ const Value t213758 = get(K2_89567, NM(186), SITE(134652)); invoke(t213758, NM(35), SITE(134653), nullptr, uint32_t(0)); });
(void)({ const Value t213759 = get(K2_89567, NM(186), SITE(134654)); ({ const Value t213760[] = {Value(0.0), Value(({ double t213768 = ({ Value t213767 = ({ const Value t213761 = P15_89570; ({ const Value t213762[] = {Value(0.0)}; invoke(t213761, NM(485), SITE(134655), t213762, uint32_t(1)); }); }); (num(t213767) - num(({ const Value t213763 = K2_89567; ({ const Value t213764[] = {({ const Value t213765 = get(K2_89567, NM(104), SITE(134656)); ({ const Value t213766[] = {X_89583, Value(z_89584)}; invoke(t213765, NM(81), SITE(134657), t213766, uint32_t(2)); }); }), Value(z_89584)}; invoke(t213763, NM(524), SITE(134658), t213764, uint32_t(2)); }); }))); }); (t213768 + Jmod(e_89582, 3.0)); }))}; invoke(t213759, NM(187), SITE(134659), t213760, uint32_t(2)); }); });
(void)({ const Value t213769[] = {K2_89567, X_89583, Value(z_89584), ({ Value t213770 = get(i_89568, NM(516), SITE(134660)); add(t213770, Value(e_89582)); }), Value((less(({ const Value t213771[] = {Value((40.0 + e_89582))}; call(r4_89571, undefined, t213771, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t213772[] = {({ Value t213774 = get(K2_89567, NM(507), SITE(134661)); add(t213774, Value((30.0 * num(({ const Value t213773[] = {Value((60.0 + e_89582))}; call(r4_89571, undefined, t213773, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3477, undefined, t213772, uint32_t(3)); }), 0.0)}; call(G.walk2_3451, undefined, t213769, uint32_t(6)); });
(void)({ const Value t213775 = get(K2_89567, NM(186), SITE(134662)); invoke(t213775, NM(40), SITE(134663), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89567, NM(207), SITE(134664)), NM(65), SITE(134665)), Value(0.01), 1)) {
(void)({ const Value t213776[] = {K2_89567, ({ const Value t213777 = P15_89570; ({ const Value t213778[] = {Value((-11.0))}; invoke(t213777, NM(481), SITE(134666), t213778, uint32_t(1)); }); }), ({ const Value t213779 = P15_89570; ({ const Value t213780[] = {Value(14.0)}; invoke(t213779, NM(485), SITE(134667), t213780, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89570, NM(302), SITE(134668))))), on14_89576, Value((0.35 * num(get(get(K2_89567, NM(207), SITE(134669)), NM(65), SITE(134670)))))}; call(G.glow3_3199, undefined, t213776, uint32_t(6)); });
}
return undefined;
}
// function 112771
Value w14796(const Call& c) { (void)c;     Value __89622 = c[0]; Value e_89623 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89623) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89623) * 1.46))), Value(5.7)})});
}
// function 112966
Value w14812(const Call& c) { (void)c;   const Value K2_89729 = c.fn->held_()[0]; const Value i_89730 = c.fn->held_()[1];  Value X_89745 = c[0]; 
return ({ const Value t214343 = get(K2_89729, NM(104), SITE(134952)); ({ const Value t214344[] = {X_89745, get(i_89730, NM(522), SITE(134953))}; invoke(t214343, NM(81), SITE(134954), t214344, uint32_t(2)); }); });
}
// dim4 116264
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91267 = c[0]; Value q2_91268 = c[1]; Value t218128 = c[2]; if (t218128.undef()) t218128 = Value(0.6); Value k_91269 = t218128; 
return (truthy(get(B14_91267, NM(126), SITE(137072))) ? ({ const Value t218129[] = {({ const Value t218130 = q2_91268; ({ const Value t218131[] = {Value(function(w15127, "", 1, {k_91269}, 2))}; invoke(t218130, NM(16), SITE(137071), t218131, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218129, uint32_t(1)); }) : q2_91268);
}
// choose 117139
Value w15241(const Call& c) { (void)c;     Value l_91741 = c[0]; Value r4_91742 = c[1]; 
double q2_91743 = (num(r4_91742) * num(({ const Value t219232 = l_91741; ({ const Value t219233[] = {Value(function(w15242, "", 2, {}, 2)), Value(0.0)}; invoke(t219232, NM(132), SITE(137695), t219233, uint32_t(2)); }); })));
for (Walk t219234(l_91741); t219234.next();) { Value e_91746 = t219234.now();
if (((q2_91743 = ({ double t219235 = q2_91743; (t219235 - num(element(e_91746, 1.0))); })) < 0.0)) {
return element(e_91746, 0.0);
}
}
return element(element(l_91741, 0.0), 0.0);
}
// s2 118750
double f15280(Value X_91856, Value sum5_91851) { 
return (num(sum5_91851) - num(X_91856));
}
Value w15280(const Call& c) { (void)c; const Value sum5_91851 = c.fn->held_()[0]; return Value(f15280(c[0], sum5_91851)); }
// may 118753
Value w15283(const Call& c) { (void)c;   const Value h4_91857 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1];  Value X_91861 = c[0]; Value z_91862 = c[1]; 
return Value((f3416(h4_91857, X_91861, z_91862, get(w_91846, NM(516), SITE(137862))) - 10.0));
}
// base5 119256
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91913 = c[0]; Value col_91914 = c[1]; Value low9_91915 = c[2]; 
(void)({ const Value t219531 = B14_91913; ({ const Value t219532[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91915, Value(0.3)}; invoke(t219531, NM(488), SITE(137919), t219532, uint32_t(6)); }); });
(void)({ const Value t219533 = B14_91913; ({ const Value t219534[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3773 - 1.2)), col_91914, Value(0.0)}; invoke(t219533, NM(488), SITE(137920), t219534, uint32_t(6)); }); });
for (Walk t219535(listed({Value(2.9), Value(4.7)})); t219535.next();) { Value y_91916 = t219535.now();
(void)({ const Value t219536 = B14_91913; ({ const Value t219537[] = {listed({listed({Value((-6.0)), y_91916}), listed({Value(6.0), y_91916})}), null, Value(0.0), Value(0.22)}; invoke(t219536, NM(49), SITE(137921), t219537, uint32_t(4)); }); });
}
(void)({ const Value t219538 = B14_91913; ({ const Value t219539[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t219538, NM(488), SITE(137922), t219539, uint32_t(6)); }); });
return undefined;
}
// panelAt 119464
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92009 = c[0]; Value i_92010 = c[1]; Value j_92011 = c[2]; 
Value u_92012 = ({ const Value t219826[] = {q2_92009, i_92010}; call(G.role_3783, undefined, t219826, uint32_t(2)); }); Value l_92013 = element(G.ORDER_3793, u_92012); double n3_92014 = Jround(({ double t219829 = ({ Value t219828 = ({ Value t219827 = get(q2_92009, NM(1718), SITE(138035)); element(t219827, add(i_92010, Value(1.0))); }); (num(t219828) - num(element(get(q2_92009, NM(1718), SITE(138036)), i_92010))); }); (t219829 / G.P12_3779); })); bool back6_92015 = less(get(q2_92009, NM(271), SITE(138037)), Value(0.0), 0);
Value k_92016 = element(l_92013, ({ Value t219830 = (back6_92015 ? Value(((n3_92014 - 1.0) - num(j_92011))) : j_92011); Jmod(num(t219830), num(lengthOf(l_92013, SITE(138038)))); }));
if ((equal(k_92016, TX(581)) && !equal(get(q2_92009, NM(83), SITE(138039)), TX(273)))) {
(void)(k_92016 = (truthy(Jmod(num(j_92011), 2.0)) ? TX(2375) : TX(2377)));
}
return k_92016;
}
// function 120688
Value w15408(const Call& c) { (void)c;   const Value up6_92508 = c.fn->held_()[0]; const Value u_92513 = c.fn->held_()[1];  const Value t221320 = listOf(c[0]); Value x_92514 = element(t221320, 0.0); Value y_92515 = element(t221320, 1.0); Value i_92516 = c[1]; 
return listed({x_92514, add(y_92515, Value(((num(element(element(up6_92508, i_92516), 1.0)) - num(y_92515)) * num(u_92513))))});
}
// tone_ 120874
Value w15419(const Call& c) { (void)c;     Value K2_92556 = c[0]; 
return Value(function(w15420, "", 1, {K2_92556}, 2));
}
// function 121301
Value w15444(const Call& c) { (void)c;     Value __92658 = c[0]; Value e_92659 = c[1]; 
return Value((Jmod(num(e_92659), 2.0) == 0.0));
}
// golfer 121564
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92839 = c[0]; Value q2_92840 = c[1]; Value T6_92841 = c[2]; 
const Value t222095 = K2_92839; needObject(t222095); Value c2_92842 = get(t222095, NM(186), SITE(139371)); Value time_92843 = get(t222095, NM(507), SITE(139372)); double C7_92844 = 17.0; double u_92845 = Jmod(num(add(time_92843, Value((40.0 * num(({ const Value t222096 = q2_92840; ({ const Value t222097[] = {Value(1.0)}; invoke(t222096, NM(61), SITE(139373), t222097, uint32_t(1)); }); })))))), C7_92844); Value a2_92846 = ((u_92845 < 1.6) ? Value(2.6) : ((u_92845 < 1.9) ? ({ const Value t222098[] = {Value(2.6), Value((-1.0)), Value(((u_92845 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t222098, uint32_t(3)); }) : ((u_92845 < 4.0) ? Value((-1.0)) : ({ const Value t222099[] = {Value((-1.0)), Value(2.6), ({ const Value t222100[] = {Value(u_92845), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t222100, uint32_t(3)); })}; call(G.mix3_265, undefined, t222099, uint32_t(3)); })))); double dir_92847 = (less(({ const Value t222101 = q2_92840; ({ const Value t222102[] = {Value(2.0)}; invoke(t222101, NM(61), SITE(139374), t222102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t222103[] = {K2_92839, get(q2_92840, NM(103), SITE(139375)), get(q2_92840, NM(522), SITE(139376)), made(SHAPE(2119), {Value(dir_92847), TX(1787), listed({Value((0.42 * std::cos((num(a2_92846) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92846) - 1.2)))))})})}; call(G.who_3872, undefined, t222103, uint32_t(4)); });
Value P15_92848 = ({ const Value t222104[] = {K2_92839, get(T6_92841, NM(7), SITE(139377)), get(T6_92841, NM(8), SITE(139378)), get(T6_92841, NM(302), SITE(139379)), get(T6_92841, NM(190), SITE(139380)), Value(dir_92847)}; call(G.pen5_3198, undefined, t222104, uint32_t(6)); }); Value h4_92849 = listed({Value((0.42 * std::cos((num(a2_92846) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92846) - 1.2)))))}); Value e_92850 = (less(a2_92846, Value(0.0), 1) ? listed({Value((num(element(h4_92849, 0.0)) - 1.0)), add(element(h4_92849, 1.0), Value(0.5))}) : (((u_92845 < 1.9) || (u_92845 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92849, 0.0), Value(0.9)), add(element(h4_92849, 1.0), Value(0.6))})));
(void)({ const Value t222105 = P15_92848; ({ const Value t222106[] = {listed({listed({h4_92849, (((u_92845 > 14.0) || (u_92845 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92850)})}), null, Value(1.0)}; invoke(t222105, NM(210), SITE(139381), t222106, uint32_t(3)); }); });
(void)({ const Value t222109 = ({ const Value t222107 = K2_92839; ({ const Value t222108[] = {G.WHITE24_3852, Value(0.95)}; invoke(t222107, NM(479), SITE(139382), t222108, uint32_t(2)); }); }); set(c2_92842, NM(27), t222109, SITE(139383)); t222109; });
if (((u_92845 < 1.8) || (u_92845 > 13.4))) {
(void)({ const Value t222110 = c2_92842; ({ const Value t222111[] = {Value((num(({ const Value t222112 = P15_92848; ({ const Value t222113[] = {Value(0.72)}; invoke(t222112, NM(481), SITE(139384), t222113, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222114 = P15_92848; ({ const Value t222115[] = {Value(0.1)}; invoke(t222114, NM(485), SITE(139385), t222115, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222110, NM(46), SITE(139386), t222111, uint32_t(4)); }); });
} else {
{
double t_92851 = (u_92845 - 1.8); double x_92852 = (0.7 + (11.0 * t_92851)); double y_92853 = ((9.0 * t_92851) - ((0.81 * t_92851) * t_92851));
if ((y_92853 > 0.0)) {
(void)({ const Value t222116 = c2_92842; ({ const Value t222117[] = {Value((num(({ const Value t222118 = P15_92848; ({ const Value t222119[] = {Value(x_92852)}; invoke(t222118, NM(481), SITE(139387), t222119, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222120 = P15_92848; ({ const Value t222121[] = {Value(y_92853)}; invoke(t222120, NM(485), SITE(139388), t222121, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222116, NM(46), SITE(139389), t222117, uint32_t(4)); }); });
}
}
}
{
double y_92854 = ({ Value t222126 = ({ const Value t222122 = get(K2_92839, NM(104), SITE(139390)); ({ const Value t222123[] = {add(get(q2_92840, NM(103), SITE(139391)), Value((24.0 * dir_92847))), get(q2_92840, NM(522), SITE(139392))}; invoke(t222122, NM(81), SITE(139393), t222123, uint32_t(2)); }); }); (num(t222126) - num(({ const Value t222124 = get(K2_92839, NM(104), SITE(139394)); ({ const Value t222125[] = {get(q2_92840, NM(103), SITE(139395)), get(q2_92840, NM(522), SITE(139396))}; invoke(t222124, NM(81), SITE(139397), t222125, uint32_t(2)); }); }))); });
(void)({ const Value t222127 = P15_92848; ({ const Value t222128[] = {listed({listed({listed({Value(24.0), Value(y_92854)}), listed({Value(24.0), Value((y_92854 + 2.6))})})}), null, Value(1.0)}; invoke(t222127, NM(210), SITE(139398), t222128, uint32_t(3)); }); });
(void)({ const Value t222129 = P15_92848; ({ const Value t222130[] = {listed({listed({Value(24.0), Value((y_92854 + 2.6))}), listed({Value(25.4), Value((y_92854 + 2.2))}), listed({Value(24.0), Value((y_92854 + 1.8))})}), ({ const Value t222131 = T6_92841; ({ const Value t222132[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t222131, NM(204), SITE(139399), t222132, uint32_t(1)); }); })}; invoke(t222129, NM(487), SITE(139400), t222130, uint32_t(2)); }); });
}
return undefined;
}
// highland 121854
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value X_92982 = c[0]; Value z_92983 = c[1]; Value base11_92984 = c[2]; Value k_92985 = c[3]; Value sd_92986 = c[4]; 
double u_92987 = ({ double t222455 = ({ double t222453 = (num(({ const Value t222451[] = {sd_92986, k_92985, Value((num(X_92982) / ((num(z_92983) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t222451, uint32_t(3)); })) * 0.74); (t222453 + (num(({ const Value t222452[] = {sd_92986, add(k_92985, Value(40.0)), Value((num(X_92982) / ((num(z_92983) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t222452, uint32_t(3)); })) * 0.24)); }); (t222455 + (0.03 * num(({ const Value t222454[] = {sd_92986, add(k_92985, Value(80.0)), Value((num(X_92982) / ((num(z_92983) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t222454, uint32_t(3)); })))); });
return Value(({ double t222464 = ({ double t222459 = (num(base11_92984) - 0.5); (t222459 - ({ double t222458 = (5.0 * num(({ const Value t222456[] = {z_92983, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t222456, uint32_t(3)); }))); (t222458 * (1.0 - num(({ const Value t222457[] = {z_92983, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t222457, uint32_t(3)); })))); })); }); (t222464 + (({ Value t222463 = ({ const Value t222460[] = {z_92983}; call(G.upTo_3895, undefined, t222460, uint32_t(1)); }); (num(t222463) * num(({ const Value t222461[] = {({ const Value t222462[] = {Value(u_92987), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t222462, uint32_t(3)); })}; call(G.S18_3892, undefined, t222461, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 122088
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value o_93020 = c[0]; Value w_93021 = c[1]; Value s2_93022 = c[2]; 
for (Walk t222507(G.NONE4_3906); t222507.next();) { Value k_93023 = t222507.now();
if (equal(Value(kindOf(element(o_93020, k_93023))), TX(1963))) {
(void)({ const double t222508 = 0.0; put(o_93020, k_93023, Value(t222508)); t222508; });
}
}
(void)({ const bool t222509 = false; set(o_93020, NM(486), Value(t222509), SITE(139626)); t222509; });
(void)({ const double t222510 = 4000000.0; set(o_93020, NM(730), Value(t222510), SITE(139627)); t222510; });
(void)({ const Value t222512 = ({ const Value t222511[] = {w_93021, s2_93022}; call(G.roofOver_3633, undefined, t222511, uint32_t(2)); }); set(o_93020, NM(491), t222512, SITE(139628)); t222512; });
(void)({ const bool t222513 = !!truthy(get(o_93020, NM(491), SITE(139629))); set(o_93020, NM(732), Value(t222513), SITE(139630)); t222513; });
return undefined;
}
// function 122433
Value w15567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93353 = c.fn->held_()[0];  Value i_93354 = c[0]; 
return ({ const Value t223070[] = {add(s2_93353, i_93354), Value(((((num(i_93354) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t223071[] = {s2_93353, i_93354}; call(G.hash_268, undefined, t223071, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3211, undefined, t223070, uint32_t(7)); });
}
// sasa 122452
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93370 = c[0]; 
Value m3_93371 = Value(array());
{ double i_93372 = 0.0;
for (; (i_93372 < 11.0); (i_93372 = (i_93372 + 1.0))) {
{
double u_93373 = (((i_93372 / 10.0) * 2.0) - 1.0); Value H7_93374 = ({ Value t223093 = ({ Value t223091 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t223091, Jmod(i_93372, 3.0)); }); add(t223093, Value((0.18 * num(({ const Value t223092[] = {s2_93370, Value(i_93372)}; call(G.hash_268, undefined, t223092, uint32_t(2)); }))))); }); double x_93375 = ((u_93373 * 0.62) + (0.05 * (num(({ const Value t223094[] = {s2_93370, Value(i_93372), Value(1.0)}; call(G.hash_268, undefined, t223094, uint32_t(3)); })) - 0.5)));
(void)({ const Value t223095 = m3_93371; ({ const Value t223096[] = {({ const Value t223097[] = {Value((u_93373 * 0.5)), Value(0.0), Value(x_93375), H7_93374, Value(0.009), Value(0.007)}; call(G.stick3_3208, undefined, t223097, uint32_t(6)); })}; invoke(t223095, NM(2), SITE(139892), t223096, uint32_t(1)); }); });
{ double e_93376 = 0.0;
for (; (e_93376 < 4.0); (e_93376 = (e_93376 + 1.0))) {
{
double a2_93377 = ((-0.5) + (((M_PI + 1.0) * ({ double t223100 = e_93376; (t223100 + (0.7 * (num(({ const Value t223099[] = {s2_93370, Value(i_93372), Value((5.0 + e_93376))}; call(G.hash_268, undefined, t223099, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_93378 = (0.24 + (0.16 * num(({ const Value t223101[] = {s2_93370, Value(i_93372), Value((12.0 + e_93376))}; call(G.hash_268, undefined, t223101, uint32_t(3)); })))); double C7_93379 = std::cos(a2_93377); double S44_93380 = (std::sin(a2_93377) * 0.8); double w_93381 = 0.052; double X_93382 = (x_93375 + (C7_93379 * L5_93378)); double Y_93383 = (num(add(H7_93374, Value((S44_93380 * L5_93378)))) - (0.05 * std::fabs(C7_93379)));
(void)({ const Value t223102 = m3_93371; ({ const Value t223103[] = {listed({listed({Value(x_93375), H7_93374}), listed({Value(((x_93375 + ((C7_93379 * L5_93378) * 0.45)) - (S44_93380 * w_93381))), add(add(H7_93374, Value(((S44_93380 * L5_93378) * 0.5))), Value((C7_93379 * w_93381)))}), listed({Value(X_93382), Value(Jmax(0.01, Y_93383))}), listed({Value(((x_93375 + ((C7_93379 * L5_93378) * 0.45)) + (S44_93380 * w_93381))), Value((num(add(H7_93374, Value(((S44_93380 * L5_93378) * 0.5)))) - (C7_93379 * w_93381)))})})}; invoke(t223102, NM(2), SITE(139893), t223103, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223104[] = {m3_93371}; call(G.many3_3207, undefined, t223104, uint32_t(1)); });
}
// grove 125293
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93961 = c[0]; Value i_93962 = c[1]; Value T6_93963 = c[2]; 
Value P15_93964 = ({ const Value t224111[] = {K2_93961, T6_93963}; call(G.at10_4036, undefined, t224111, uint32_t(2)); }); Value s2_93965 = get(i_93962, NM(516), SITE(140375));
(void)({ const Value t224112[] = {K2_93961, P15_93964, listed({listed({Value((-13.0)), Value(14.0), TX(2447)}), listed({Value((-7.0)), Value(20.0), TX(2389)}), listed({Value((-2.0)), Value(23.0), TX(2389)}), listed({Value(3.0), Value(21.0), TX(2389)}), listed({Value(8.0), Value(18.0), TX(2447)}), listed({Value(13.0), Value(15.0), TX(2389)}), listed({Value(17.0), Value(9.0), TX(2390)}), listed({Value((-18.0)), Value(9.0), TX(2390)})}), s2_93965}; call(G.trees_4041, undefined, t224112, uint32_t(4)); });
(void)f3946(K2_93961, P15_93964, 2.0, 6.0, made(SHAPE(2213), {s2_93965, Value(false)}));
(void)({ const Value t224113[] = {K2_93961, P15_93964, Value((-4.4)), Value(4.2), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t224113, uint32_t(6)); });
(void)({ const Value t224114[] = {K2_93961, P15_93964, Value(7.0), Value(1.8)}; call(G.lantern_4030, undefined, t224114, uint32_t(4)); });
return undefined;
}
// schoolkids 126620
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94820 = c[0]; Value q2_94821 = c[1]; Value T6_94822 = c[2]; 
bool small11_94823 = less(({ const Value t226585 = T6_94822; ({ const Value t226586[] = {Value(5.0)}; invoke(t226585, NM(61), SITE(141670), t226586, uint32_t(1)); }); }), Value(0.45), 0); double n3_94824 = (2.0 + double(i32((num(({ const Value t226587 = T6_94822; ({ const Value t226588[] = {Value(3.0)}; invoke(t226587, NM(61), SITE(141671), t226588, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t226589[] = {K2_94820, q2_94821, T6_94822, Value(n3_94824), Value(60.0), Value((small11_94823 ? 0.95 : 1.25)), Value(function(w15805, "", 4, {K2_94820, q2_94821, Value(small11_94823)}, 2))}; call(G.walkers3_4079, undefined, t226589, uint32_t(7)); });
return undefined;
}
// scarecrow 126713
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94885 = c[0]; Value q2_94886 = c[1]; Value T6_94887 = c[2]; 
Value P15_94888 = ({ const Value t226829[] = {K2_94885, T6_94887}; call(G.at11_4075, undefined, t226829, uint32_t(2)); }); Value f3_94889 = ({ const Value t226830[] = {K2_94885}; call(G.near6_3195, undefined, t226830, uint32_t(1)); });
(void)({ const Value t226831 = P15_94888; ({ const Value t226832[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226833[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94889, undefined, t226833, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94888, NM(302), SITE(141817))))))}; invoke(t226831, NM(210), SITE(141818), t226832, uint32_t(3)); }); });
(void)({ const Value t226834 = P15_94888; ({ const Value t226835[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226836[] = {({ Value t226837 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226837, double(i32(Jmod(num(get(q2_94886, NM(532), SITE(141819))), 3.0)) | i32(0.0))); })}; call(f3_94889, undefined, t226836, uint32_t(1)); })}; invoke(t226834, NM(487), SITE(141820), t226835, uint32_t(2)); }); });
(void)({ const Value t226838 = P15_94888; ({ const Value t226839[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226840[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94889, undefined, t226840, uint32_t(1)); })}; invoke(t226838, NM(349), SITE(141821), t226839, uint32_t(4)); }); });
(void)({ const Value t226841 = P15_94888; ({ const Value t226842[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226843[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94889, undefined, t226843, uint32_t(1)); })}; invoke(t226841, NM(487), SITE(141822), t226842, uint32_t(2)); }); });
if (less(get(P15_94888, NM(302), SITE(141823)), Value(9.0), 1)) {
(void)({ const Value t226844 = P15_94888; ({ const Value t226845[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226844, NM(39), SITE(141824), t226845, uint32_t(5)); }); });
}
{ double e_94890 = 0.0;
for (; (e_94890 < 5.0); (e_94890 = (e_94890 + 1.0))) {
{
double a2_94891 = (3.0 + (e_94890 * 1.2));
(void)({ const Value t226847 = P15_94888; ({ const Value t226848[] = {listed({listed({listed({Value(a2_94891), Value(0.0)}), listed({Value(a2_94891), Value(0.9)})})}), ({ const Value t226849[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94889, undefined, t226849, uint32_t(1)); }), Value(1.0)}; invoke(t226847, NM(210), SITE(141825), t226848, uint32_t(3)); }); });
double s2_94892 = std::sin(({ double t226850 = (num(get(K2_94885, NM(507), SITE(141826))) * 6.0); (t226850 + e_94890); }));
(void)({ const Value t226851 = P15_94888; ({ const Value t226852[] = {listed({listed({listed({Value(a2_94891), Value(0.9)}), listed({Value((a2_94891 + 0.5)), Value((0.8 + (0.06 * s2_94892)))})})}), ({ const Value t226853 = K2_94885; ({ const Value t226854[] = {({ const Value t226855 = K2_94885; ({ const Value t226856[] = {({ const Value t226857 = get(K2_94885, NM(207), SITE(141827)); ({ const Value t226858[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226857, NM(193), SITE(141828), t226858, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.3 + ((0.3 * s2_94892) * s2_94892)))}; invoke(t226855, NM(480), SITE(141829), t226856, uint32_t(3)); }); })}; invoke(t226853, NM(479), SITE(141830), t226854, uint32_t(1)); }); }), Value(1.2)}; invoke(t226851, NM(210), SITE(141831), t226852, uint32_t(3)); }); });
}
} }
return undefined;
}
// ama 127188
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95244 = c[0]; Value q2_95245 = c[1]; Value T6_95246 = c[2]; 
Value P15_95247 = ({ const Value t227903[] = {K2_95244, T6_95246}; call(G.at11_4075, undefined, t227903, uint32_t(2)); }); Value f3_95248 = ({ const Value t227904[] = {K2_95244}; call(G.near6_3195, undefined, t227904, uint32_t(1)); });
(void)({ const Value t227905 = T6_95246; ({ const Value t227906[] = {get(T6_95246, NM(7), SITE(142472)), get(T6_95246, NM(8), SITE(142473)), Value(2.0)}; invoke(t227905, NM(239), SITE(142474), t227906, uint32_t(3)); }); });
(void)({ const Value t227907[] = {K2_95244, P15_95247, Value(0.0), get(q2_95245, NM(532), SITE(142475))}; call(G.fire3_4061, undefined, t227907, uint32_t(4)); });
for (Walk t227908(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227908.next();) { const Value t227909 = listOf(t227908.now()); Value a2_95249 = element(t227909, 0.0); Value d_95250 = element(t227909, 1.0);
(void)({ const Value t227910 = K2_95244; ({ const Value t227911[] = {add(get(q2_95245, NM(103), SITE(142476)), a2_95249), get(q2_95245, NM(522), SITE(142477)), ({ Obj* t227912 = object(7); copyInto(t227912, ({ const Value t227913 = K2_95244; ({ const Value t227914[] = {Value(double(i32(num(({ Value t227915 = get(q2_95245, NM(532), SITE(142478)); add(t227915, Value((num(a2_95249) * 10.0))); }))) | i32(0.0)))}; invoke(t227913, NM(578), SITE(142479), t227914, uint32_t(1)); }); })); t227912->put(NM(588), TX(12967)); t227912->put(NM(258), TX(12967)); t227912->put(NM(283), TX(12967)); t227912->put(NM(361), TX(1324)); t227912->put(NM(818), TX(1388)); t227912->put(NM(370), d_95250); Value{t227912}; })}; invoke(t227910, NM(579), SITE(142480), t227911, uint32_t(3)); }); });
}
(void)({ const Value t227916 = P15_95247; ({ const Value t227917[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227918[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_95248, undefined, t227918, uint32_t(1)); })}; invoke(t227916, NM(488), SITE(142481), t227917, uint32_t(5)); }); });
(void)({ const Value t227919 = P15_95247; ({ const Value t227920[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227921[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_95248, undefined, t227921, uint32_t(1)); })}; invoke(t227919, NM(349), SITE(142482), t227920, uint32_t(4)); }); });
(void)({ const Value t227922[] = {K2_95244, P15_95247, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_95245, NM(532), SITE(142483)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3977, undefined, t227922, uint32_t(9)); });
return undefined;
}
// function 127247
Value w15871(const Call& c) { (void)c;   const Value P15_95288 = c.fn->held_()[0]; const Value W9_95290 = c.fn->held_()[1]; const Value f3_95289 = c.fn->held_()[2];  const Value t228043 = listOf(c[0]); Value t_95296 = element(t228043, 0.0); Value e_95297 = element(t228043, 1.0); 
(void)({ const Value t228044 = P15_95288; ({ const Value t228045[] = {Value(((-1.2) + (num(e_95297) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_95290}; invoke(t228044, NM(488), SITE(142531), t228045, uint32_t(5)); }); });
(void)({ const Value t228046 = P15_95288; ({ const Value t228047[] = {t_95296, Value(((-0.84) + (num(e_95297) * 0.86))), Value(3.08), Value(0.5), ({ const Value t228048[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_95289, undefined, t228048, uint32_t(1)); })}; invoke(t228046, NM(39), SITE(142532), t228047, uint32_t(5)); }); });
return undefined;
}
// pumpAt 127593
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95483 = c[0]; Value i_95484 = c[1]; Value B14_95485 = c[2]; Value T6_95486 = c[3]; Value x_95487 = c[4]; Value on14_95488 = c[5]; Value at19_95489 = c[6]; 
Value P15_95490 = ({ const Value t228519[] = {K2_95483, ({ const Value t228520 = B14_95485; ({ const Value t228521[] = {x_95487}; invoke(t228520, NM(481), SITE(142772), t228521, uint32_t(1)); }); }), ({ const Value t228522 = B14_95485; ({ const Value t228523[] = {Value(0.0), x_95487}; invoke(t228522, NM(485), SITE(142773), t228523, uint32_t(2)); }); }), get(B14_95485, NM(302), SITE(142774)), get(T6_95486, NM(190), SITE(142775))}; call(G.pen6_3919, undefined, t228519, uint32_t(5)); }); double y_95491 = 4.86; double sw_95492 = (0.03 * std::sin(num(add(Value((num(get(K2_95483, NM(507), SITE(142776))) * 1.1)), x_95487)))); double low9_95493 = (truthy(at19_95489) ? 1.25 : 2.2);
(void)({ const Value t228524 = P15_95490; ({ const Value t228525[] = {Value((-1.1)), Value((y_95491 - 0.42)), Value(2.2), Value(0.46), ({ const Value t228526 = K2_95483; ({ const Value t228527[] = {({ const Value t228528 = K2_95483; ({ const Value t228529[] = {({ const Value t228530 = T6_95486; ({ const Value t228531[] = {get(T6_95486, NM(1089), SITE(142777))}; invoke(t228530, NM(892), SITE(142778), t228531, uint32_t(1)); }); }), get(T6_95486, NM(1089), SITE(142779)), Value((0.8 * num(({ const Value t228532[] = {K2_95483}; call(G.eve3_3928, undefined, t228532, uint32_t(1)); }))))}; invoke(t228528, NM(480), SITE(142780), t228529, uint32_t(3)); }); })}; invoke(t228526, NM(479), SITE(142781), t228527, uint32_t(1)); }); })}; invoke(t228524, NM(488), SITE(142782), t228525, uint32_t(5)); }); });
(void)({ const Value t228533 = G.HOSE_4103; ({ const Value t228534[] = {Value(function(w15905, "", 2, {at19_95489, Value(low9_95493), P15_95490, Value(y_95491), Value(sw_95492), K2_95483, T6_95486}, 2))}; invoke(t228533, NM(21), SITE(142783), t228534, uint32_t(1)); }); });
return undefined;
}
// species 128216
Value w15962(const Call& c) { (void)c;     Value r4_95712 = c[0]; 
return (less(r4_95712, Value(0.36), 0) ? listed({TX(2389), Value(10.0), Value(18.0)}) : (less(r4_95712, Value(0.56), 0) ? listed({TX(2578), Value(8.0), Value(13.0)}) : (less(r4_95712, Value(0.74), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95712, Value(0.88), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : listed({TX(2390), Value(6.0), Value(11.0)})))));
}
// slide 128824
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95821 = c[0]; Value d_95822 = c[1]; Value a2_95823 = c[2]; 
Value b_95824 = ({ const Value t229237[] = {d_95822}; call(G.glide_4165, undefined, t229237, uint32_t(1)); });
if (less(b_95824, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95826 = ({ const Value t229238 = self; ({ const Value t229239[] = {add(s2_95821, b_95824)}; invoke(t229238, NM(3391), SITE(143159), t229239, uint32_t(1)); }); }); Value x_95827 = ({ Value t229240 = get(self, NM(861), SITE(143160)); Value t229241 = get(self, NM(481), SITE(143161)); f15994(t229240, t229241, q2_95826); }); Value z_95828 = ({ Value t229242 = get(self, NM(806), SITE(143162)); Value t229243 = get(self, NM(883), SITE(143163)); f15994(t229242, t229243, q2_95826); });
(void)(q2_95826 = ({ const Value t229244 = self; ({ const Value t229245[] = {Value((num(s2_95821) - num(b_95824)))}; invoke(t229244, NM(3391), SITE(143164), t229245, uint32_t(1)); }); }));
(void)(x_95827 = Value(({ Value t229248 = x_95827; (num(t229248) - num(({ Value t229246 = get(self, NM(861), SITE(143165)); Value t229247 = get(self, NM(481), SITE(143166)); f15994(t229246, t229247, q2_95826); }))); })));
(void)(z_95828 = Value(({ Value t229251 = z_95828; (num(t229251) - num(({ Value t229249 = get(self, NM(806), SITE(143167)); Value t229250 = get(self, NM(883), SITE(143168)); f15994(t229249, t229250, q2_95826); }))); })));
Value p_95829 = ({ const Value t229252 = self; ({ const Value t229253[] = {s2_95821, G.P210_4169}; invoke(t229252, NM(81), SITE(143169), t229253, uint32_t(2)); }); });
return Value(({ double t229258 = (({ double t229255 = ({ Value t229254 = x_95827; (num(t229254) / (2.0 * num(b_95824))); }); (t229255 - num(get(p_95829, NM(7), SITE(143170)))); }) * std::sin(num(a2_95823))); (t229258 - (({ double t229257 = ({ Value t229256 = z_95828; (num(t229256) / (2.0 * num(b_95824))); }); (t229257 - num(get(p_95829, NM(522), SITE(143171)))); }) * std::cos(num(a2_95823)))); }));
}
// free 129151
Value w16041(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95992 = c.fn->held_()[0];   
return ({ const Value t229592 = get(self, NM(537), SITE(143448)); ({ const Value t229593[] = {t_95992}; invoke(t229592, NM(1144), SITE(143449), t229593, uint32_t(1)); }); });
}
// mixc7 129909
Value w16084(const Call& c) { (void)c;     Value a2_96203 = c[0]; Value b_96204 = c[1]; Value t_96205 = c[2]; 
return listed({({ Value t229829 = element(a2_96203, 0.0); add(t229829, Value((({ Value t229828 = element(b_96204, 0.0); (num(t229828) - num(element(a2_96203, 0.0))); }) * num(t_96205)))); }), ({ Value t229831 = element(a2_96203, 1.0); add(t229831, Value((({ Value t229830 = element(b_96204, 1.0); (num(t229830) - num(element(a2_96203, 1.0))); }) * num(t_96205)))); }), ({ Value t229833 = element(a2_96203, 2.0); add(t229833, Value((({ Value t229832 = element(b_96204, 2.0); (num(t229832) - num(element(a2_96203, 2.0))); }) * num(t_96205)))); })});
}
// below3 130468
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value name_96289 = c[0]; Value d_96290 = c[1]; 
return (truthy(({ const Value t229971 = G.SHRUB_4260; ({ const Value t229972[] = {name_96289}; invoke(t229971, NM(84), SITE(143784), t229972, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4257, name_96289));
}
// strut 131065
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96344 = c[0]; Value a2_96345 = c[1]; Value p_96346 = c[2]; Value q2_96347 = c[3]; Value w_96348 = c[4]; Value c2_96349 = c[5]; 

(void)({ const Value t230006 = L5_96344; ({ const Value t230007[] = {f16128(p_96346, Value(0.0), Value((-num(w_96348))), 0.0, a2_96345), f16128(p_96346, Value(0.0), w_96348, 0.0, a2_96345), f16128(q2_96347, Value(0.0), w_96348, 0.0, a2_96345), f16128(q2_96347, Value(0.0), Value((-num(w_96348))), 0.0, a2_96345), c2_96349, Value(3.0)}; invoke(t230006, NM(767), SITE(143813), t230007, uint32_t(6)); }); });
(void)({ const Value t230008 = L5_96344; ({ const Value t230009[] = {f16128(p_96346, Value((-num(w_96348))), Value(0.0), 0.0, a2_96345), f16128(p_96346, w_96348, Value(0.0), 0.0, a2_96345), f16128(q2_96347, w_96348, Value(0.0), 0.0, a2_96345), f16128(q2_96347, Value((-num(w_96348))), Value(0.0), 0.0, a2_96345), ({ const Value t230010[] = {c2_96349, Value(0.82)}; call(G.dim7_4295, undefined, t230010, uint32_t(2)); }), Value(3.0)}; invoke(t230008, NM(767), SITE(143814), t230009, uint32_t(6)); }); });
return undefined;
}
// function 132928
Value w16257(const Call& c) { (void)c;     Value e_97206 = c[0]; 
return listed({Value(num(element(e_97206, 0.0))), Value(num(element(e_97206, 1.0)))});
}
// drums 133767
Value w16354(const Call& c) { (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1]; const Value g_97844 = c.fn->held_()[2]; const Value a2_97842 = c.fn->held_()[3]; const Value b_97843 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97902 = c[0]; Value B14_97903 = c[1]; 
return f16345(A3_97902, B14_97903, 1.7, Value(function(w16355, "", 3, {lime_97845, K2_97841, B14_97903, g_97844}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// tools 135518
Value w16444(const Call& c) { (void)c;     Value sc_98378 = c[0]; Value L5_98379 = c[1]; Value at19_98380 = c[2]; Value out10_98381 = c[3]; 
Value a2_98382 = Value(function(w16445, "a2", 3, {sc_98378, out10_98381, at19_98380}, 2)); Value up6_98383 = Value(function(w16446, "up6", 2, {sc_98378, out10_98381}, 2));
return made(SHAPE(2276), {a2_98382, up6_98383, Value(function(w16448, "flat", 5, {L5_98379, a2_98382, sc_98378, out10_98381, at19_98380}, 2)), Value(function(w16449, "box", 7, {L5_98379, a2_98382, sc_98378, out10_98381, at19_98380}, 2))});
}
// function 136715
Value w16630(const Call& c) { (void)c;     Value x_99336 = c[0]; Value y_99337 = c[1]; 
return Value((num(x_99336) - num(y_99337)));
}
// function 136891
Value w16694(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99606 = c[0]; 
return Value((num(({ const Value t235943[] = {f3_99606}; call(o_99604, undefined, t235943, uint32_t(1)); })) - 0.8));
}
// function 136891
Value w16695(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99607 = c[0]; 
return add(({ const Value t235944[] = {f3_99607}; call(o_99604, undefined, t235944, uint32_t(1)); }), Value(0.8));
}
// arena 138800
Value w16830(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8163;
}
// steam 138814
Value w16844(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8170;
}
// bi 139099
Value w16862(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// list 139669
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100415 = Value(array()); Value t_100416 = get(self, NM(174), SITE(148271)); Value A3_100417 = get(self, NM(2205), SITE(148272)); Value stands5_100418 = Value(function(w16888, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1915), SITE(148273)))) {
return l_100415;
}
if (truthy(A3_100417)) {
(void)({ const Value t237417 = get(A3_100417, NM(425), SITE(148274)); ({ const Value t237418[] = {Value(function(w16889, "", 2, {A3_100417, l_100415, self}, 2))}; invoke(t237417, NM(21), SITE(148275), t237418, uint32_t(1)); }); });
}
for (Walk t237419(get(self, NM(1915), SITE(148276))); t237419.next();) { Value B14_100429 = t237419.now();
if ((!equal(B14_100429, A3_100417) && ({ Value t237423 = get(B14_100429, NM(91), SITE(148277)); !equal(t237423, ({ Value t237421; t237421 = ({ const Value t237422 = A3_100417; if (t237422.none()) goto L237420; get(t237422, NM(91), SITE(148278)); }); L237420: t237421; })); }))) {
(void)({ const Value t237424 = get(B14_100429, NM(425), SITE(148279)); ({ const Value t237425[] = {Value(function(w16890, "", 2, {l_100415, stands5_100418, B14_100429, t_100416, self}, 2))}; invoke(t237424, NM(21), SITE(148280), t237425, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1145), SITE(148281)), TX(600))) {
{
(void)({ const Value t237426 = l_100415; ({ const Value t237427[] = {made(SHAPE(2303), {TX(1496), Value(31.0), Value(9.4), Value((G.EL_4599 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2304), {TX(970), Value(4.0), Value(24.0), Value((G.ER_4600 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t237426, NM(2), SITE(148282), t237427, uint32_t(2)); }); });
(void)({ const Value t237428 = l_100415; ({ const Value t237429[] = {made(SHAPE(2305), {TX(2679), Value(2.0), Value(1.5), Value((G.EL_4599 - 0.95)), Value(0.34), Value(1.0), TX(1400), Value(1.0)})}; invoke(t237428, NM(2), SITE(148283), t237429, uint32_t(1)); }); });
{ double i_100432 = 0.0;
for (; (i_100432 < 3.0); (i_100432 = (i_100432 + 1.0))) {
(void)({ const Value t237431 = l_100415; ({ const Value t237432[] = {made(SHAPE(2306), {TX(1486), Value((20.0 + i_100432)), ({ Value t237435 = ({ Value t237433 = add(get(self, NM(81), SITE(148284)), Value(2.6)); add(t237433, Value((i_100432 * 0.8))); }); add(t237435, Value((0.3 * std::sin(({ double t237434 = (num(t_100416) * 0.3); (t237434 + i_100432); }))))); }), Value(({ double t237436 = (G.EL_4599 - 0.75); (t237436 - (0.3 * i_100432)); })), Value((truthy(double(i32(i_100432) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t237437[] = {Value(std::sin(({ double t237438 = (num(t_100416) * 1.3); (t237438 + (i_100432 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t237437, uint32_t(3)); })})}; invoke(t237431, NM(2), SITE(148285), t237432, uint32_t(1)); }); });
} }
}
}
return l_100415;
}
// dry 141225
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100578 = c[0]; 
return (truthy(get(self, NM(548), SITE(148645))) ? q2_100578 : ({ const Value t237833[] = {q2_100578, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237834[] = {get(self, NM(4), SITE(148643)), get(self, NM(560), SITE(148644))}; call(G.dryOf_4190, undefined, t237834, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4711, undefined, t237833, uint32_t(3)); }));
}
// hang 142648
Value w17186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101918 = c[0]; Value S03_101919 = c[1]; Value S110_101920 = c[2]; Value tun_101921 = c[3]; Value all6_101922 = c[4]; 
Value w_101923 = get(self, NM(4), SITE(150871)); Value st6_101924 = get(self, NM(268), SITE(150872)); Value sd_101925 = get(w_101923, NM(516), SITE(150873)); bool jp_101926 = equal(get(get(w_101923, NM(104), SITE(150874)), NM(80), SITE(150875)), TX(531));
for (Walk t240474(listed({Value((-1.0)), Value(1.0)})); t240474.next();) { Value side8_101927 = t240474.now();
(void)({ const Value t240475 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t240476[] = {Value(function(w17187, "", 2, {S03_101919, S110_101920, side8_101927, sd_101925, tun_101921, out10_101918, Value(jp_101926), w_101923, st6_101924, all6_101922, self}, 2))}; invoke(t240475, NM(21), SITE(150876), t240476, uint32_t(1)); }); });
}
return undefined;
}
// wall6 143278
Value f17264(Value a3_102496, Value b_102497, Value ha_102498, Value hb_102499, Value V5_102475, Value lean6_102470) { 
for (Walk t241734(listed({listed({a3_102496, Value(0.0)}), listed({b_102497, Value(0.0)}), listed({b_102497, hb_102499}), listed({a3_102496, Value(0.0)}), listed({b_102497, hb_102499}), listed({a3_102496, ha_102498})})); t241734.next();) { const Value t241735 = listOf(t241734.now()); Value q2_102500 = element(t241735, 0.0); Value y_102501 = element(t241735, 1.0);
(void)({ const Value t241736 = V5_102475; ({ Arr* t241737 = array(6); spread(t241737, q2_102500); t241737->push(Value((-1.0))); t241737->push(Value((-1.0))); t241737->push(Value(0.0)); t241737->push(y_102501); spread(t241737, lean6_102470); const Value t241737r = invoke(t241736, NM(2), SITE(152293), t241737->a, uint32_t(t241737->n)); keep(t241737); t241737r; }); });
}
return undefined;
}
// draw 143861
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102797 = c[0]; const Value t242629 = c[1]; needObject(t242629); Value yaw_102798 = get(t242629, NM(857), SITE(153269)); Value f3_102799 = get(t242629, NM(116), SITE(153270)); Value w_102800 = get(t242629, NM(4), SITE(153271)); Value h4_102801 = get(t242629, NM(140), SITE(153272)); Value yh_102802 = get(t242629, NM(872), SITE(153273)); Value t242630 = get(t242629, NM(374), SITE(153274)); if (t242630.undef()) t242630 = Value(0.0); Value roll6_102803 = t242630; Value t242631 = get(t242629, NM(58), SITE(153275)); if (t242631.undef()) t242631 = Value(0.0); Value mid6_102804 = t242631; Value hor_102805 = get(t242629, NM(506), SITE(153276)); Value t242632 = get(t242629, NM(1450), SITE(153277)); if (t242632.undef()) t242632 = Value(0.0); Value mist5_102806 = t242632; Value t242633 = get(t242629, NM(507), SITE(153278)); if (t242633.undef()) t242633 = Value(0.0); Value time_102807 = t242633; Value t242634 = get(t242629, NM(65), SITE(153279)); if (t242634.undef()) t242634 = Value(0.0); Value dark5_102808 = t242634; Value t242635 = get(t242629, NM(478), SITE(153280)); if (t242635.undef()) t242635 = Value(1.0); Value clear2_102809 = t242635; 
(void)({ const double t242636 = std::atan(((num(w_102800) / 2.0) / num(f3_102799))); set(self, NM(295), Value(t242636), SITE(153281)); t242636; });
const Value t242637 = listOf(get(self, NM(152), SITE(153282))); Value p_102810 = element(t242637, 0.0); Value q2_102811 = element(t242637, 1.0);
Value A3_102814 = ({ Value t242639; t242639 = ({ const Value t242640 = p_102810; if (t242640.none()) goto L242638; get(t242640, NM(174), SITE(153283)); }); L242638: t242639; }); Value B14_102815 = ({ Value t242642; t242642 = ({ const Value t242643 = q2_102811; if (t242643.none()) goto L242641; get(t242643, NM(174), SITE(153284)); }); L242641: t242642; });
if (!truthy(A3_102814)) {
return Value(false);
}
Value g_102816 = get(gl_102797, NM(127), SITE(153285)); Value lean6_102817 = listed({Value(std::sin(num(roll6_102803))), Value(std::cos(num(roll6_102803))), Value((num(w_102800) / num(h4_102801))), mid6_102804});
(void)({ const Value t242644 = g_102816; ({ const Value t242645[] = {get(g_102816, NM(3546), SITE(153286))}; invoke(t242644, NM(1984), SITE(153287), t242645, uint32_t(1)); }); });
(void)({ const Value t242646 = g_102816; ({ const Value t242647[] = {get(g_102816, NM(1826), SITE(153288))}; invoke(t242646, NM(1984), SITE(153289), t242647, uint32_t(1)); }); });
(void)({ const Value t242648 = gl_102797; ({ const Value t242649[] = {A3_102814, Value(0.0)}; invoke(t242648, NM(1137), SITE(153290), t242649, uint32_t(2)); }); });
(void)({ const Value t242650 = gl_102797; ({ const Value t242651[] = {({ const Value t242652 = B14_102815; truthy(t242652) ? t242652 : A3_102814; }), Value(1.0)}; invoke(t242650, NM(1137), SITE(153291), t242651, uint32_t(2)); }); });
(void)({ const Value t242653 = gl_102797; ({ const Value t242654[] = {TX(1721), made(SHAPE(2362), {Value(0.0), Value(1.0), (truthy(B14_102815) ? get(self, NM(174), SITE(153292)) : Value(0.0)), f17313(p_102810, yaw_102798), f17313((truthy(B14_102815) ? q2_102811 : p_102810), yaw_102798), listed({Value(f17314(p_102810)), Value(f17314((truthy(B14_102815) ? q2_102811 : p_102810)))}), listed({Value(((num(w_102800) / 2.0) / num(f3_102799))), Value(((num(h4_102801) / 2.0) / num(f3_102799))), Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801))))}), hor_102805, listed({Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801)))), mist5_102806}), lean6_102817})}; invoke(t242653, NM(855), SITE(153293), t242654, uint32_t(2)); }); });
(void)({ const Value t242655 = g_102816; ({ const Value t242656[] = {get(get(gl_102797, NM(767), SITE(153294)), NM(296), SITE(153295))}; invoke(t242655, NM(3547), SITE(153296), t242656, uint32_t(1)); }); });
(void)({ const Value t242657 = g_102816; ({ const Value t242658[] = {get(g_102816, NM(3548), SITE(153297)), Value(0.0), Value(4.0)}; invoke(t242657, NM(3549), SITE(153298), t242658, uint32_t(3)); }); });
(void)({ const Value t242659 = g_102816; ({ const Value t242660[] = {get(g_102816, NM(1826), SITE(153299))}; invoke(t242659, NM(1827), SITE(153300), t242660, uint32_t(1)); }); });
(void)({ const Value t242661 = g_102816; ({ const Value t242662[] = {get(g_102816, NM(3558), SITE(153301)), get(g_102816, NM(3559), SITE(153302)), get(g_102816, NM(3560), SITE(153303)), get(g_102816, NM(3558), SITE(153304))}; invoke(t242661, NM(3561), SITE(153305), t242662, uint32_t(4)); }); });
Value see3_102818 = made(SHAPE(2363), {listed({Value(((num(w_102800) / 2.0) / num(f3_102799))), Value(((num(h4_102801) / 2.0) / num(f3_102799))), Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801))))}), hor_102805, listed({Value((1.0 - ((2.0 * num(yh_102802)) / num(h4_102801)))), mist5_102806}), lean6_102817});
if (truthy(({ Value t242664; t242664 = ({ const Value t242665 = get(self, NM(3539), SITE(153306)); if (t242665.none()) goto L242663; get(t242665, NM(111), SITE(153307)); }); L242663: t242664; }))) {
{
Value net5_102821 = ({ const Value t242667 = self; Value t242666 = get(t242667, NM(1400), SITE(153308)); if (!truthy(t242666)) { t242666 = ({ const Value t242668 = Value(function(w17315, "", 0, {gl_102797}, 2)); call(t242668, undefined, nullptr, uint32_t(0)); }); set(t242667, NM(1400), t242666, SITE(153309)); } t242666; });
(void)({ const Value t242669 = gl_102797; ({ const Value t242670[] = {TX(12057), ({ Obj* t242671 = object(3); copyInto(t242671, see3_102818); t242671->put(NM(60), Value(0.0)); t242671->put(NM(129), Value(1.0)); Value{t242671}; })}; invoke(t242669, NM(855), SITE(153310), t242670, uint32_t(2)); }); });
for (Walk t242672(({ const Value t242675 = ({ Arr* t242673 = array(1); spread(t242673, ({ const Value t242674 = get(self, NM(3539), SITE(153311)); invoke(t242674, NM(1419), SITE(153312), nullptr, uint32_t(0)); })); Value{t242673}; }); ({ const Value t242676[] = {Value(function(w17316, "", 2, {}, 2))}; invoke(t242675, NM(78), SITE(153313), t242676, uint32_t(1)); }); })); t242672.next();) { Value e_102827 = t242672.now();
{
Value d_102828 = ({ const Value t242677[] = {Value((num(get(e_102827, NM(1510), SITE(153314))) - num(yaw_102798)))}; call(G.wrap_4736, undefined, t242677, uint32_t(1)); }); double g1_102829 = (0.8 + (0.2 * num(get(e_102827, NM(1093), SITE(153315))))); double wide4_102830 = (({ Value t242678 = get(e_102827, NM(4), SITE(153316)); (num(t242678) / num(get(e_102827, NM(522), SITE(153317)))); }) * g1_102829); double o_102831 = (({ Value t242679 = get(e_102827, NM(171), SITE(153318)); (num(t242679) * num(get(e_102827, NM(1093), SITE(153319)))); }) * num(clear2_102809));
if (((o_102831 < 0.004) || less(Value((std::fabs(num(d_102828)) - (wide4_102830 / 2.0))), add(get(self, NM(295), SITE(153320)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t242680 = gl_102797; ({ const Value t242681[] = {get(e_102827, NM(174), SITE(153321)), Value(0.0)}; invoke(t242680, NM(1137), SITE(153322), t242681, uint32_t(2)); }); });
(void)({ const Value t242682 = gl_102797; ({ const Value t242683[] = {({ const Value t242684 = get(e_102827, NM(2078), SITE(153323)); truthy(t242684) ? t242684 : get(e_102827, NM(174), SITE(153324)); }), Value(1.0)}; invoke(t242682, NM(1137), SITE(153325), t242683, uint32_t(2)); }); });
(void)({ const Value t242685 = gl_102797; ({ const Value t242686[] = {TX(12057), made(SHAPE(2364), {listed({d_102828, Value(({ Value t242687 = get(e_102827, NM(1305), SITE(153326)); (num(t242687) / num(get(e_102827, NM(522), SITE(153327)))); })), Value(wide4_102830), Value((({ Value t242688 = get(e_102827, NM(140), SITE(153328)); (num(t242688) / num(get(e_102827, NM(522), SITE(153329)))); }) * g1_102829))}), get(e_102827, NM(302), SITE(153330)), Value(o_102831), (truthy(get(e_102827, NM(1280), SITE(153332))) ? ({ const Value t242689 = self; ({ const Value t242690[] = {e_102827, time_102807, dark5_102808}; invoke(t242689, NM(3466), SITE(153331), t242690, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t242685, NM(855), SITE(153333), t242686, uint32_t(2)); }); });
(void)({ const Value t242691 = gl_102797; ({ const Value t242692[] = {net5_102821}; invoke(t242691, NM(451), SITE(153334), t242692, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t242693 = get(p_102810, NM(140), SITE(153335)); !truthy(t242693) ? t242693 : Value(less(clear2_102809, Value(0.01), 1)); }))) {
{
Value q22_102834 = (truthy(({ Value t242695; t242695 = ({ const Value t242696 = q2_102811; if (t242696.none()) goto L242694; get(t242696, NM(140), SITE(153336)); }); L242694: t242695; })) ? q2_102811 : p_102810);
(void)({ const Value t242697 = gl_102797; ({ const Value t242698[] = {get(p_102810, NM(140), SITE(153337)), Value(0.0)}; invoke(t242697, NM(1137), SITE(153338), t242698, uint32_t(2)); }); });
(void)({ const Value t242699 = gl_102797; ({ const Value t242700[] = {get(q22_102834, NM(140), SITE(153339)), Value(1.0)}; invoke(t242699, NM(1137), SITE(153340), t242700, uint32_t(2)); }); });
(void)({ const Value t242701 = gl_102797; ({ const Value t242702[] = {TX(13074), ({ Obj* t242703 = object(8); copyInto(t242703, see3_102818); t242703->put(NM(60), Value(0.0)); t242703->put(NM(129), Value(1.0)); t242703->put(NM(174), (truthy(q2_102811) ? get(self, NM(174), SITE(153341)) : Value(0.0))); t242703->put(NM(2554), f17317(p_102810, yaw_102798)); t242703->put(NM(3556), f17317(q22_102834, yaw_102798)); t242703->put(NM(3557), listed({Value(f17318(p_102810)), Value(f17318(q22_102834))})); t242703->put(NM(478), clear2_102809); Value{t242703}; })}; invoke(t242701, NM(855), SITE(153342), t242702, uint32_t(2)); }); });
(void)({ const Value t242704 = g_102816; ({ const Value t242705[] = {get(get(gl_102797, NM(767), SITE(153343)), NM(296), SITE(153344))}; invoke(t242704, NM(3547), SITE(153345), t242705, uint32_t(1)); }); });
(void)({ const Value t242706 = g_102816; ({ const Value t242707[] = {get(g_102816, NM(3548), SITE(153346)), Value(0.0), Value(4.0)}; invoke(t242706, NM(3549), SITE(153347), t242707, uint32_t(3)); }); });
}
}
return Value(true);
}
// css 143958
Value w17328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102868 = c[0]; Value t242777 = c[1]; if (t242777.undef()) t242777 = Value(1.0); Value a2_102869 = t242777; 
Value w_102870 = (equal(Value(kindOf(q2_102868)), TX(495)) ? element(get(self, NM(152), SITE(153403)), q2_102868) : q2_102868);
if (!truthy(w_102870)) {
throw Thrown{({ const Value t242778[] = {add(TX(13925), q2_102868)}; call(global(NM(1619), SITE(153404)), undefined, t242778, uint32_t(1)); })};
}
Value v_102871 = (truthy(({ const Value t242783 = ({ const Value t242782 = ({ const Value t242781 = get(get(self, NM(171), SITE(153409)), NM(394), SITE(153410)); !truthy(t242781) ? t242781 : Value(!truthy(get(self, NM(470), SITE(153411)))); }); !truthy(t242782) ? t242782 : Value(!equal(w_102870, get(get(self, NM(152), SITE(153412)), NM(6), SITE(153413)))); }); !truthy(t242783) ? t242783 : Value(!((equal(Value(kindOf(q2_102868)), TX(495)) && !equal(q2_102868, TX(59))) && !equal(q2_102868, TX(6947)))); })) ? ({ const Value t242779[] = {w_102870, ({ const Value t242780 = get(get(self, NM(171), SITE(153405)), NM(6), SITE(153406)); truthy(t242780) ? t242780 : get(get(self, NM(152), SITE(153407)), NM(6), SITE(153408)); })}; call(G.ruby_390, undefined, t242779, uint32_t(2)); }) : w_102870);
return glue({TX(218), ({ const Value t242784 = v_102871; ({ const Value t242785[] = {Value(function(w17329, "", 1, {}, 2))}; invoke(t242784, NM(16), SITE(153414), t242785, uint32_t(1)); }); }), TX(1), a2_102869, TX(22)});
}
// car3 145779
Value w17455(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103338 = c.fn->held_()[0];  Value i_103351 = c[0]; 
Value c2_103352 = element(({ const Value t243626 = l_103338; ({ const Value t243627[] = {i_103351, Value(1.0)}; invoke(t243626, NM(540), SITE(154015), t243627, uint32_t(2)); }); }), 0.0);
Value q3_103353 = null;
{ try {
(void)(q3_103353 = f5279(get(self, NM(537), SITE(154016)), c2_103352));
}
 catch (Thrown& t243628) { (void)t243628; Value e_103354 = t243628.v;
(void)({ const Value t243629 = self; ({ const Value t243630[] = {TX(13939), ({ Value t243631 = add(add(TX(13940), get(c2_103352, NM(221), SITE(154017))), TX(2954)); add(t243631, get(e_103354, NM(2831), SITE(154018))); })}; invoke(t243629, NM(1182), SITE(154019), t243630, uint32_t(2)); }); });
} }
(void)({ const Value t243632 = self; ({ const Value t243633[] = {TX(2744), get(c2_103352, NM(221), SITE(154020)), q3_103353}; invoke(t243632, NM(1182), SITE(154021), t243633, uint32_t(3)); }); });
return Value(true);
}
// constructor 145919
Value w17469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103386 = c[0]; Value world_103387 = c[1]; Value t243753 = c[2]; if (t243753.undef()) t243753 = Value(object()); const Value t243754 = t243753; needObject(t243754); Value t243755 = get(t243754, NM(3579), SITE(154179)); if (t243755.undef()) t243755 = Value(false); Value local2_103388 = t243755; 
(void)({ const Value t243756 = gl_103386; set(self, NM(537), t243756, SITE(154180)); t243756; });
(void)({ const Value t243757 = world_103387; set(self, NM(4), t243757, SITE(154181)); t243757; });
(void)({ const Value t243758 = construct(global(NM(653), SITE(154182)), nullptr, uint32_t(0)); set(self, NM(171), t243758, SITE(154183)); t243758; });
(void)({ const Value t243759 = Value(array()); set(self, NM(779), t243759, SITE(154184)); t243759; });
(void)({ const Value t243760 = Value(array()); set(self, NM(1771), t243760, SITE(154185)); t243760; });
(void)({ const Value t243761 = construct(global(NM(653), SITE(154186)), nullptr, uint32_t(0)); set(self, NM(1516), t243761, SITE(154187)); t243761; });
(void)({ const Value t243762 = construct(global(NM(653), SITE(154188)), nullptr, uint32_t(0)); set(self, NM(450), t243762, SITE(154189)); t243762; });
(void)({ const Value t243763 = construct(global(NM(653), SITE(154190)), nullptr, uint32_t(0)); set(self, NM(62), t243763, SITE(154191)); t243763; });
(void)({ const Value t243764 = construct(global(NM(653), SITE(154192)), nullptr, uint32_t(0)); set(self, NM(53), t243764, SITE(154193)); t243764; });
(void)({ const Value t243765 = construct(global(NM(653), SITE(154194)), nullptr, uint32_t(0)); set(self, NM(57), t243765, SITE(154195)); t243765; });
(void)({ const double t243766 = 0.0; set(self, NM(1974), Value(t243766), SITE(154196)); t243766; });
(void)({ const Value t243767 = null; set(self, NM(2866), t243767, SITE(154197)); t243767; });
(void)({ const Value t243768 = null; set(self, NM(544), t243768, SITE(154198)); t243768; });
(void)({ const Value t243769 = made(SHAPE(495), {Value(function(w17470, "get", 1, {self}, 2))}); set(self, NM(1442), t243769, SITE(154199)); t243769; });
(void)({ const double t243770 = 0.0; set(self, NM(3580), Value(t243770), SITE(154200)); t243770; });
Value set8_103389 = made(SHAPE(2383), {get(world_103387, NM(516), SITE(154201)), get(get(world_103387, NM(104), SITE(154202)), NM(80), SITE(154203)), get(world_103387, NM(576), SITE(154204)), get(world_103387, NM(652), SITE(154205)), get(world_103387, NM(457), SITE(154206)), get(world_103387, NM(654), SITE(154207)), ({ const Value t243772 = get(world_103387, NM(1933), SITE(154208)); !truthy(t243772) ? t243772 : ({ Obj* t243771 = object(1); copyInto(t243771, get(world_103387, NM(1933), SITE(154209))); Value{t243771}; }); }), get(world_103387, NM(3389), SITE(154210))});
if (((!truthy(local2_103388) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
{ try {
(void)({ const Value t243774[] = {G.tired_4795}; call(global(NM(1335), SITE(154211)), undefined, t243774, uint32_t(1)); });
(void)({ const Value t243776 = ({ const Value t243775 = G.spare2_4792; truthy(t243775) ? t243775 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t243776, SITE(154212)); t243776; });
(void)(G.spare2_4792 = null);
(void)({ const double t243777 = (G.calls_4794 = (G.calls_4794 + 1.0)); set(set8_103389, NM(126), Value(t243777), SITE(154213)); t243777; });
(void)({ const Value t243778[] = {get(self, NM(152), SITE(154214)), get(set8_103389, NM(126), SITE(154215)), get(self, NM(779), SITE(154216))}; call(G.hear_4796, undefined, t243778, uint32_t(3)); });
(void)({ Value t243780 = get(self, NM(152), SITE(154217)); ({ const Value t243779 = Value(function(w17471, "", 1, {self}, 2)); set(t243780, NM(3581), t243779, SITE(154218)); t243779; }); });
(void)({ const Value t243781 = get(self, NM(152), SITE(154219)); ({ const Value t243782[] = {made(SHAPE(1165), {set8_103389})}; invoke(t243781, NM(2819), SITE(154220), t243782, uint32_t(1)); }); });
(void)({ const Value t243784 = ({ const Value t243783 = G.spare22_4793; truthy(t243783) ? t243783 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t243784, SITE(154221)); t243784; });
(void)(G.spare22_4793 = null);
(void)({ const Value t243785[] = {get(self, NM(145), SITE(154222)), get(set8_103389, NM(126), SITE(154223)), get(self, NM(779), SITE(154224)), Value(true)}; call(G.hear_4796, undefined, t243785, uint32_t(4)); });
(void)({ Value t243787 = get(self, NM(145), SITE(154225)); ({ const Value t243786 = Value(function(w17472, "", 0, {self}, 2)); set(t243787, NM(3581), t243786, SITE(154226)); t243786; }); });
(void)({ const Value t243788 = get(self, NM(145), SITE(154227)); ({ const Value t243789[] = {made(SHAPE(1165), {({ Obj* t243790 = object(2); copyInto(t243790, set8_103389); t243790->put(NM(544), Value(true)); Value{t243790}; })})}; invoke(t243788, NM(2819), SITE(154228), t243789, uint32_t(1)); }); });
}
 catch (Thrown& t243773) { (void)t243773; 
(void)({ Value t243792; t243792 = ({ const Value t243793 = get(self, NM(145), SITE(154229)); if (t243793.none()) goto L243791; invoke(t243793, NM(3578), SITE(154230), nullptr, uint32_t(0)); }); L243791: t243792; });
(void)({ const Value t243794 = null; set(self, NM(145), t243794, SITE(154231)); t243794; });
if (truthy(({ const Value t243795 = get(self, NM(152), SITE(154232)); !truthy(t243795) ? t243795 : Value(!truthy(get(self, NM(779), SITE(154233)))); }))) {
(void)({ const Value t243796 = null; set(self, NM(152), t243796, SITE(154234)); t243796; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(154235)))) {
(void)({ const Value t243797 = self; invoke(t243797, NM(690), SITE(154236), nullptr, uint32_t(0)); });
}
return self;
}
// function 146255
Value w17501(const Call& c) { (void)c;     Value q2_103483 = c[0]; 
return Value(less(element(q2_103483, 3.0), Value(0.0), 3));
}
// clamp16 147706
Value w17620(const Call& c) { (void)c;     Value x_104279 = c[0]; Value t246005 = c[1]; if (t246005.undef()) t246005 = Value(0.0); Value a2_104280 = t246005; Value t246006 = c[2]; if (t246006.undef()) t246006 = Value(1.0); Value b_104281 = t246006; 
return (less(x_104279, a2_104280, 0) ? a2_104280 : (less(x_104279, b_104281, 1) ? b_104281 : x_104279));
}
// ask 148181
Value w17645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104396 = c[0]; Value s2_104397 = c[1]; 
bool all6_104398 = true;
for (Walk t246395(({ const Value t246399 = ({ Value t246397; t246397 = ({ const Value t246398 = get(self, NM(807), SITE(156451)); if (t246398.none()) goto L246396; get(t246398, NM(117), SITE(156452)); }); L246396: t246397; }); truthy(t246399) ? t246399 : Value(array()); })); t246395.next();) { Value o_104399 = t246395.now();
{
double d_104400 = (num(get(o_104399, NM(103), SITE(156453))) - num(s2_104397));
if (((d_104400 < (-14.0)) || (d_104400 > 350.0))) {
continue;
}
const Value t246401 = listOf(({ const Value t246400[] = {o_104399, get(get(get(A3_104396, NM(4), SITE(156454)), NM(104), SITE(156455)), NM(80), SITE(156456))}; call(G.keyOf_4926, undefined, t246400, uint32_t(2)); })); Value key7_104401 = element(t246401, 0.0); Value spec2_104402 = element(t246401, 1.0);
if (!truthy(({ const Value t246402 = get(A3_104396, NM(173), SITE(156457)); ({ const Value t246403[] = {key7_104401, spec2_104402}; invoke(t246402, NM(1146), SITE(156458), t246403, uint32_t(2)); }); }))) {
(void)(all6_104398 = false);
}
}
}
return Value(all6_104398);
}
// P15 149805
Value f17797(Value p_105244, Value O2_105241) { 
return listed({({ Value t248996 = element(p_105244, 0.0); add(t248996, element(O2_105241, 0.0)); }), ({ Value t248997 = element(p_105244, 1.0); add(t248997, element(O2_105241, 1.0)); }), ({ Value t248998 = element(p_105244, 2.0); add(t248998, element(O2_105241, 2.0)); })});
}
// function 150423
Value w17867(const Call& c) { (void)c;      
return Value(0.755);
}
// r4 152426
double f18006(Box* q2_106535) { 
(void)(q2_106535->v = Value((std::sin(((num(q2_106535->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106535->v = Value(({ Value t251775 = q2_106535->v; (num(t251775) - std::floor(num(q2_106535->v))); }))));
}
// rand 154244
Value w18121(const Call& c) { (void)c;     Value n3_107415 = c[0]; 
double s2_107416 = (std::sin(((num(n3_107415) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_107416 - std::floor(s2_107416)));
}
// hex12 154248
Value w18122(const Call& c) { (void)c;     Value s2_107417 = c[0]; 
Value q2_107418 = ({ const Value t254721 = regex(TX(13933), "i"); ({ const Value t254722[] = {({ const Value t254723 = s2_107417; truthy(t254723) ? t254723 : TX(2); })}; invoke(t254721, NM(476), SITE(163587), t254722, uint32_t(1)); }); });
return (truthy(q2_107418) ? ({ const Value t254724 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254725[] = {Value(function(w18123, "", 1, {q2_107418}, 2))}; invoke(t254724, NM(16), SITE(163588), t254725, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// floor 155709
Value w18240(const Call& c) { (void)c;   const Value f3_108123 = c.fn->held_()[0];   
return Value((truthy(get(f3_108123, NM(260), SITE(166096))) ? 0.797 : 0.715));
}
// function 156491
Value w18344(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108544 = num(c.fn->held_()[0]); const Value inp_108542 = c.fn->held_()[1]; const Value t_108510 = c.fn->held_()[2]; const Value k_108543 = c.fn->held_()[3];   
if ((g_108544 >= 0.0)) {
(void)({ Value t258116 = get(t_108510, NM(2068), SITE(166933)); ({ const double t258115 = num(get(inp_108542, NM(114), SITE(166932))); put(t258116, Value(g_108544), Value(t258115)); t258115; }); });
} else {
{
if (((equal(k_108543, TX(4821)) && !truthy(get(t_108510, NM(2304), SITE(166934)))) && (num(get(inp_108542, NM(114), SITE(166935))) > 0.0))) {
(void)eraseName(t_108510, NM(460));
}
(void)({ const double t258117 = num(get(inp_108542, NM(114), SITE(166936))); put(t_108510, k_108543, Value(t258117)); t258117; });
}
}
(void)({ const Value t258118 = self; invoke(t258118, NM(35), SITE(166937), nullptr, uint32_t(0)); });
return undefined;
}
// who 157197
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108696 = c[0]; 
return ({ const Value t258506 = get(get(self, NM(552), SITE(167312)), NM(3927), SITE(167313)); ({ const Value t258507[] = {Value(function(w18399, "", 1, {no_108696}, 2))}; invoke(t258506, NM(208), SITE(167314), t258507, uint32_t(1)); }); });
}
// carries2 157697
Value w18434(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108842 = c[0]; Value mu_108843 = c[1]; Value t258996 = c[2]; if (t258996.undef()) t258996 = Value(0.0); Value c2_108844 = t258996; Value t258997 = c[3]; if (t258997.undef()) t258997 = Value(0.82); Value share9_108845 = t258997; 
double A3_108846 = ({ double t258998 = (num(share9_108845) * num(mu_108843)); (t258998 * G.G20_5264); }); double d_108847 = (std::fabs(num(curve9_108842)) - (A3_108846 * num(c2_108844)));
return Value((((d_108847 * 1000000.0) < A3_108846) ? 1000.0 : std::sqrt((A3_108846 / d_108847))));
}
// roar 159180
Value w18570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109484 = c[0]; 
return ({ const bool t260784 = ({ Value t260781 = get(c2_109484, NM(2875), SITE(169667)); equal(t260781, Value(G.RUN5_5345)); }); t260784 ? Value(t260784) : ({ const bool t260783 = ({ Value t260782 = get(c2_109484, NM(2875), SITE(169668)); less(t260782, Value(G.RUN5_5345), 0); }); !t260783 ? Value(t260783) : get(get(get(c2_109484, NM(219), SITE(169669)), NM(2251), SITE(169670)), NM(4000), SITE(169671)); }); });
}
// awake 159258
Value w18577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2550), SITE(169751)), Value(0.004), 1) && less(get(self, NM(4002), SITE(169752)), Value(0.004), 1)) && less(lengthOf(get(self, NM(4001), SITE(169753)), SITE(169754)), Value(0.0), 1)));
}
// function 159624
Value w18599(const Call& c) { (void)c;     Value p_109552 = c[0]; 
return Value(less(get(p_109552, NM(4032), SITE(170149)), Value(1.0), 1));
}
// smoke 159659
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109565 = c[0]; Value dt_109566 = c[1]; Value then_109567 = c[2]; 
Value n3_109568 = get(self, NM(219), SITE(170200)); bool on14_109569 = ((({ Value t261363 = ({ const Value t261361 = get(t_109565, NM(2788), SITE(170201)); truthy(t261361) ? t261361 : Value(0.0); }); (num(t261363) - num(({ const Value t261362 = get(t_109565, NM(1992), SITE(170202)); truthy(t261362) ? t261362 : Value(0.0); }))); }) > 22.0) && less(({ const Value t261364 = get(t_109565, NM(2876), SITE(170203)); truthy(t261364) ? t261364 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t261366 = (on14_109569 ? add(get(n3_109568, NM(1439), SITE(170204)), dt_109566) : Value(Jmax(0.0, ({ Value t261365 = get(n3_109568, NM(1439), SITE(170205)); (num(t261365) - (3.0 * num(dt_109566))); })))); set(n3_109568, NM(1439), t261366, SITE(170206)); t261366; });
if ((less(get(n3_109568, NM(1439), SITE(170207)), Value(0.9), 1) && !truthy(get(n3_109568, NM(4041), SITE(170208))))) {
{
(void)({ const bool t261367 = true; set(n3_109568, NM(4041), Value(t261367), SITE(170209)); t261367; });
(void)call(then_109567, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109568, NM(1439), SITE(170210)), Value(0.0))) {
(void)({ const bool t261368 = false; set(n3_109568, NM(4041), Value(t261368), SITE(170211)); t261368; });
}
return Value(on14_109569);
}
// function 160308
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109906 = c[0]; 
return Value(({ double t262958 = ({ double t262956 = ({ double t262955 = ({ Value t262952 = ({ const Value t262950[] = {e_109906, TX(486), TX(13074), TX(14467), TX(2103), TX(14462)}; call(G.at16_5367, undefined, t262950, uint32_t(6)); }); (num(t262952) * num(({ Value t262951 = get(e_109906, NM(549), SITE(171439)); add(t262951, Value((0.6 * num(get(e_109906, NM(426), SITE(171440)))))); }))); }); (t262955 * num(({ const Value t262953 = e_109906; ({ const Value t262954[] = {Value(235.0), Value(110.0)}; invoke(t262953, NM(652), SITE(171441), t262954, uint32_t(2)); }); }))); }); (t262956 * (truthy(get(e_109906, NM(1449), SITE(171442))) ? 1.5 : 0.5)); }); (t262958 * num(({ const Value t262957[] = {get(e_109906, NM(608), SITE(171443)), Value(12.0), Value(17.0)}; call(G.up3_5365, undefined, t262957, uint32_t(3)); }))); }));
}
// function 160327
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109924 = c[0]; 
return Value(({ Value t263062 = ({ const Value t263059[] = {e_109924, TX(1293), TX(594), TX(13264)}; call(G.at16_5367, undefined, t263059, uint32_t(4)); }); (num(t263062) * num(({ const Value t263060 = e_109924; ({ const Value t263061[] = {Value((-1.0)), Value(5.0)}; invoke(t263060, NM(624), SITE(171495), t263061, uint32_t(2)); }); }))); }));
}
// function 160515
Value w18907(const Call& c) { (void)c;     Value e_110056 = c[0]; 
return Value((({ double t263820 = ({ Value t263817 = ({ const Value t263813 = e_110056; ({ const Value t263814[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263813, NM(81), SITE(171837), t263814, uint32_t(4)); }); }); (num(t263817) * num(({ const Value t263815 = e_110056; ({ const Value t263816[] = {Value((-2.0)), Value(3.0)}; invoke(t263815, NM(624), SITE(171838), t263816, uint32_t(2)); }); }))); }); (t263820 * num(add(({ const Value t263818 = e_110056; ({ const Value t263819[] = {Value(20.0), Value(170.0)}; invoke(t263818, NM(652), SITE(171839), t263819, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 161236
Value w19121(const Call& c) { (void)c;     const Value t265921 = listOf(c[0]); Value k_110490 = element(t265921, 0.0); Value L5_110491 = element(t265921, 1.0); Value w_110492 = element(t265921, 2.0); 
return listed({k_110490, add(L5_110491, Value((20.0 * std::log10(num(w_110492)))))});
}
// play 161375
Value w19133(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110529 = c[0]; 
return ({ const Value t266055 = self; ({ const Value t266056[] = {q2_110529}; invoke(t266055, NM(467), SITE(173578), t266056, uint32_t(1)); }); });
}
// function 161827
Value w19184(const Call& c) { (void)c;   const Value s2_110728 = c.fn->held_()[0]; const Value f3_110729 = c.fn->held_()[1]; const Value g_110730 = c.fn->held_()[2];   
for (Walk t266828(listed({s2_110728, f3_110729, g_110730})); t266828.next();) { Value q2_110733 = t266828.now();
{ try {
(void)({ const Value t266830 = q2_110733; invoke(t266830, NM(3908), SITE(174288), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266829) { (void)t266829; 
} }
}
return undefined;
}
// sound 162032
static Sleeper g19210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110802 = c[0]; 
if (!truthy(({ const Value t267116 = self; invoke(t267116, NM(780), SITE(174624), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t267117 = self; invoke(t267117, NM(3792), SITE(174625), nullptr, uint32_t(0)); });
Value c2_110803 = get(self, NM(2220), SITE(174626)); Value p_110804 = get(v_110802, NM(124), SITE(174627)); Value t0_110805 = get(self, NM(174), SITE(174628)); Value buf2_110806 = (co_await Wait{({ const Value t267118 = self; ({ const Value t267119[] = {get(v_110802, NM(152), SITE(174629))}; invoke(t267118, NM(4070), SITE(174630), t267119, uint32_t(1)); }); })});
if (truthy(({ const Value t267123 = ({ const Value t267121 = ({ const bool t267120 = (!truthy(buf2_110806) || !equal(c2_110803, get(self, NM(2220), SITE(174631)))); t267120 ? Value(t267120) : get(v_110802, NM(2373), SITE(174632)); }); truthy(t267121) ? t267121 : Value(((num(get(self, NM(174), SITE(174633))) - num(t0_110805)) > 0.8)); }); truthy(t267123) ? t267123 : Value(!truthy(({ const Value t267122 = self; invoke(t267122, NM(780), SITE(174634), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110807 = ({ const Value t267124 = c2_110803; invoke(t267124, NM(4071), SITE(174635), nullptr, uint32_t(0)); }); Value f3_110808 = ({ const Value t267125 = c2_110803; invoke(t267125, NM(4067), SITE(174636), nullptr, uint32_t(0)); }); Value g_110809 = ({ const Value t267126 = c2_110803; invoke(t267126, NM(4066), SITE(174637), nullptr, uint32_t(0)); }); Value a2_110810 = add(get(c2_110803, NM(4048), SITE(174638)), Value(0.005));
(void)({ const Value t267127 = buf2_110806; set(s2_110807, NM(1788), t267127, SITE(174639)); t267127; });
(void)({ const Value t267128 = TX(14441); set(f3_110808, NM(199), t267128, SITE(174640)); t267128; });
(void)({ const Value t267129 = s2_110807; ({ const Value t267130[] = {f3_110808}; invoke(t267129, NM(4058), SITE(174641), t267130, uint32_t(1)); }); });
(void)({ const Value t267131 = s2_110807; set(v_110802, NM(1076), t267131, SITE(174642)); t267131; });
(void)({ const Value t267132 = g_110809; set(v_110802, NM(886), t267132, SITE(174643)); t267132; });
Value last4_110811 = f3_110808; Box* extra2_110812 = box(Value(array()));
if (truthy(get(p_110804, NM(81), SITE(174644)))) {
{
Value w_110813 = ({ const Value t267133 = self; ({ const Value t267134[] = {v_110802}; invoke(t267133, NM(4158), SITE(174645), t267134, uint32_t(1)); }); }); Value f22_110814 = ({ const Value t267135 = c2_110803; invoke(t267135, NM(4067), SITE(174646), nullptr, uint32_t(0)); }); Value n3_110815 = ({ Value t267137; t267137 = ({ const Value t267138 = c2_110803; const Value t267139 = get(t267138, NM(4076), SITE(174647)); if (t267139.none()) goto L267136; call(t267139, t267138, nullptr, uint32_t(0)); }); L267136: t267137; }); Value e_110816 = ({ const Value t267140 = c2_110803; invoke(t267140, NM(4066), SITE(174648), nullptr, uint32_t(0)); }); Value i_110817 = ({ const Value t267141 = get(p_110804, NM(707), SITE(174649)); truthy(t267141) ? t267141 : Value(0.004); }); Value gr_110818 = ({ const Value t267142 = c2_110803; invoke(t267142, NM(4067), SITE(174650), nullptr, uint32_t(0)); });
(void)({ const Value t267143 = TX(14441); set(f22_110814, NM(199), t267143, SITE(174651)); t267143; });
(void)({ const Value t267144 = TX(14549); set(gr_110818, NM(199), t267144, SITE(174652)); t267144; });
(void)({ Value t267149 = get(gr_110818, NM(4068), SITE(174656)); ({ const double t267148 = (truthy(({ Value t267146; t267146 = ({ const Value t267147 = get(get(self, NM(4128), SITE(174653)), NM(472), SITE(174654)); if (t267147.none()) goto L267145; get(t267147, NM(4097), SITE(174655)); }); L267145: t267146; })) ? 260.0 : 420.0); set(t267149, NM(114), Value(t267148), SITE(174657)); t267148; }); });
(void)({ const double t267150 = 0.8; set(get(gr_110818, NM(1262), SITE(174658)), NM(114), Value(t267150), SITE(174659)); t267150; });
(void)({ Value t267152 = get(gr_110818, NM(886), SITE(174661)); ({ const Value t267151 = get(w_110813, NM(4155), SITE(174660)); set(t267152, NM(114), t267151, SITE(174662)); t267151; }); });
(void)({ Value t267155 = get(f3_110808, NM(1262), SITE(174665)); ({ const double t267154 = ({ const double t267153 = (-6.02); set(get(f22_110814, NM(1262), SITE(174663)), NM(114), Value(t267153), SITE(174664)); t267153; }); set(t267155, NM(114), Value(t267154), SITE(174666)); t267154; }); });
(void)({ Value t267159 = get(f3_110808, NM(4068), SITE(174670)); ({ const Value t267158 = ({ Value t267157 = get(f22_110814, NM(4068), SITE(174668)); ({ const Value t267156 = get(w_110813, NM(116), SITE(174667)); set(t267157, NM(114), t267156, SITE(174669)); t267156; }); }); set(t267159, NM(114), t267158, SITE(174671)); t267158; }); });
(void)({ const Value t267160 = f3_110808; ({ const Value t267161[] = {f22_110814}; invoke(t267160, NM(4058), SITE(174672), t267161, uint32_t(1)); }); });
(void)({ const Value t267162 = f22_110814; ({ const Value t267163[] = {gr_110818}; invoke(t267162, NM(4058), SITE(174673), t267163, uint32_t(1)); }); });
(void)({ const Value t267164 = gr_110818; ({ const Value t267165[] = {g_110809}; invoke(t267164, NM(4058), SITE(174674), t267165, uint32_t(1)); }); });
(void)({ Value t267167 = get(s2_110807, NM(4072), SITE(174676)); ({ const Value t267166 = get(w_110813, NM(1723), SITE(174675)); set(t267167, NM(114), t267166, SITE(174677)); t267166; }); });
(void)({ const Value t267168 = get(g_110809, NM(886), SITE(174678)); ({ const Value t267169[] = {Value(0.0), a2_110810}; invoke(t267168, NM(4073), SITE(174679), t267169, uint32_t(2)); }); });
(void)({ const Value t267170 = get(g_110809, NM(886), SITE(174680)); ({ const Value t267171[] = {({ const Value t267172[] = {get(w_110813, NM(1123), SITE(174681))}; call(G.db2_5400, undefined, t267172, uint32_t(1)); }), add(a2_110810, i_110817)}; invoke(t267170, NM(4074), SITE(174682), t267171, uint32_t(2)); }); });
if (truthy(get(p_110804, NM(707), SITE(174683)))) {
{
Value end2_110819 = add(a2_110810, Value(({ Value t267173 = get(buf2_110806, NM(4075), SITE(174684)); (num(t267173) / num(get(w_110813, NM(1723), SITE(174685)))); })));
(void)({ const Value t267174 = get(g_110809, NM(886), SITE(174686)); ({ const Value t267175[] = {Value(0.0), Value((num(end2_110819) - num(i_110817))), Value((num(i_110817) / 3.0))}; invoke(t267174, NM(4050), SITE(174687), t267175, uint32_t(3)); }); });
(void)({ const double t267176 = (num(end2_110819) - num(i_110817)); set(v_110802, NM(4159), Value(t267176), SITE(174688)); t267176; });
}
}
if (truthy(n3_110815)) {
(void)({ Value t267178 = get(n3_110815, NM(987), SITE(174690)); ({ const Value t267177 = get(w_110813, NM(987), SITE(174689)); set(t267178, NM(114), t267177, SITE(174691)); t267177; }); });
}
(void)({ Value t267181 = get(e_110816, NM(886), SITE(174693)); ({ const Value t267180 = ({ const Value t267179[] = {get(w_110813, NM(729), SITE(174692))}; call(G.db2_5400, undefined, t267179, uint32_t(1)); }); set(t267181, NM(114), t267180, SITE(174694)); t267180; }); });
if (truthy(n3_110815)) {
(void)({ const Value t267182 = g_110809; ({ const Value t267183[] = {n3_110815}; invoke(t267182, NM(4058), SITE(174695), t267183, uint32_t(1)); }); });
}
(void)({ const Value t267185 = ({ const Value t267184 = n3_110815; truthy(t267184) ? t267184 : g_110809; }); ({ const Value t267186[] = {get(self, NM(2393), SITE(174696))}; invoke(t267185, NM(4058), SITE(174697), t267186, uint32_t(1)); }); });
(void)({ const Value t267187 = g_110809; ({ const Value t267188[] = {e_110816}; invoke(t267187, NM(4058), SITE(174698), t267188, uint32_t(1)); }); });
(void)({ const Value t267189 = e_110816; ({ const Value t267190[] = {({ const Value t267191 = self; invoke(t267191, NM(1717), SITE(174699), nullptr, uint32_t(0)); })}; invoke(t267189, NM(4058), SITE(174700), t267190, uint32_t(1)); }); });
(void)({ const Value t267192 = made(SHAPE(2643), {f3_110808, f22_110814, n3_110815, e_110816}); set(v_110802, NM(4161), t267192, SITE(174701)); t267192; });
(void)({ const Value t267193 = add(add(get(self, NM(174), SITE(174702)), i_110817), Value(0.05)); set(v_110802, NM(2113), t267193, SITE(174703)); t267193; });
(void)(extra2_110812->v = listed({f22_110814, gr_110818, n3_110815, e_110816}));
}
} else {
{
(void)({ Value t267195 = get(s2_110807, NM(4072), SITE(174705)); ({ const Value t267194 = get(p_110804, NM(1723), SITE(174704)); set(t267195, NM(114), t267194, SITE(174706)); t267194; }); });
if (truthy(get(p_110804, NM(683), SITE(174707)))) {
{
(void)({ const Value t267196 = get(s2_110807, NM(4072), SITE(174708)); ({ const Value t267197[] = {Value((num(get(p_110804, NM(1723), SITE(174709))) * 1.12)), a2_110810}; invoke(t267196, NM(4073), SITE(174710), t267197, uint32_t(2)); }); });
(void)({ const Value t267198 = get(s2_110807, NM(4072), SITE(174711)); ({ const Value t267199[] = {Value((num(get(p_110804, NM(1723), SITE(174712))) * 0.84)), add(a2_110810, Value((num(get(buf2_110806, NM(4075), SITE(174713))) * 0.8)))}; invoke(t267198, NM(4074), SITE(174714), t267199, uint32_t(2)); }); });
}
}
(void)({ Value t267202 = get(f3_110808, NM(4068), SITE(174721)); ({ const double t267201 = (truthy(get(self, NM(1135), SITE(174720))) ? (truthy(({ const Value t267200 = get(p_110804, NM(2553), SITE(174715)); truthy(t267200) ? t267200 : Value(equal(get(p_110804, NM(152), SITE(174716)), TX(1587))); })) ? 2700.0 : 420.0) : (truthy(get(p_110804, NM(473), SITE(174719))) ? f5460(get(p_110804, NM(473), SITE(174717)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110804, NM(57), SITE(174718)))), 1.7)) + 900.0))); set(t267202, NM(114), Value(t267201), SITE(174722)); t267201; }); });
(void)({ const Value t267203 = get(g_110809, NM(886), SITE(174723)); ({ const Value t267204[] = {Value(0.0), a2_110810}; invoke(t267203, NM(4073), SITE(174724), t267204, uint32_t(2)); }); });
(void)({ const Value t267205 = get(g_110809, NM(886), SITE(174725)); ({ const Value t267206[] = {({ const Value t267207[] = {get(p_110804, NM(1123), SITE(174726))}; call(G.db2_5400, undefined, t267207, uint32_t(1)); }), add(a2_110810, Value(0.004))}; invoke(t267205, NM(4074), SITE(174727), t267206, uint32_t(2)); }); });
(void)({ const Value t267208 = f3_110808; ({ const Value t267209[] = {g_110809}; invoke(t267208, NM(4058), SITE(174728), t267209, uint32_t(1)); }); });
Value end2_110820 = g_110809;
if (truthy(({ const Value t267210 = get(c2_110803, NM(4076), SITE(174729)); !truthy(t267210) ? t267210 : Value((std::fabs(num(get(p_110804, NM(987), SITE(174730)))) > 0.04)); }))) {
{
(void)(end2_110820 = ({ const Value t267211 = c2_110803; invoke(t267211, NM(4076), SITE(174731), nullptr, uint32_t(0)); }));
(void)({ Value t267213 = get(end2_110820, NM(987), SITE(174733)); ({ const Value t267212 = get(p_110804, NM(987), SITE(174732)); set(t267213, NM(114), t267212, SITE(174734)); t267212; }); });
(void)({ const Value t267214 = g_110809; ({ const Value t267215[] = {end2_110820}; invoke(t267214, NM(4058), SITE(174735), t267215, uint32_t(1)); }); });
(void)(extra2_110812->v = listed({end2_110820}));
}
}
(void)({ const Value t267216 = end2_110820; ({ const Value t267217[] = {get(self, NM(2393), SITE(174736))}; invoke(t267216, NM(4058), SITE(174737), t267217, uint32_t(1)); }); });
Value hall5_110821 = ({ const Value t267218 = regex(TX(14551), ""); ({ const Value t267219[] = {({ Value t267221; t267221 = ({ const Value t267222 = get(get(self, NM(4128), SITE(174738)), NM(472), SITE(174739)); if (t267222.none()) goto L267220; get(t267222, NM(4098), SITE(174740)); }); L267220: t267221; })}; invoke(t267218, NM(72), SITE(174741), t267219, uint32_t(1)); }); });
if (truthy(({ const Value t267224 = ({ const bool t267223 = less(get(p_110804, NM(473), SITE(174742)), Value(40.0), 1); t267223 ? Value(t267223) : hall5_110821; }); !truthy(t267224) ? t267224 : Value(!truthy(get(self, NM(1135), SITE(174743)))); }))) {
{
Value e_110822 = ({ const Value t267225 = c2_110803; invoke(t267225, NM(4066), SITE(174744), nullptr, uint32_t(0)); });
(void)({ Value t267235 = get(e_110822, NM(886), SITE(174750)); ({ const Value t267234 = ({ const Value t267226[] = {({ Value t267233 = get(({ Value t267231 = G.ECHO_5391; element(t267231, ({ const Value t267230 = ({ Value t267228; t267228 = ({ const Value t267229 = get(get(self, NM(4128), SITE(174745)), NM(472), SITE(174746)); if (t267229.none()) goto L267227; get(t267229, NM(4098), SITE(174747)); }); L267227: t267228; }); truthy(t267230) ? t267230 : TX(265); })); }), NM(729), SITE(174748)); add(t267233, Value((7.0 * std::log10((({ double t267232 = (truthy(hall5_110821) ? 14.0 : 1.0); Jmax(t267232, num(get(p_110804, NM(473), SITE(174749)))); }) / 300.0))))); })}; call(G.db2_5400, undefined, t267226, uint32_t(1)); }); set(t267235, NM(114), t267234, SITE(174751)); t267234; }); });
(void)({ const Value t267236 = g_110809; ({ const Value t267237[] = {e_110822}; invoke(t267236, NM(4058), SITE(174752), t267237, uint32_t(1)); }); });
(void)({ const Value t267238 = e_110822; ({ const Value t267239[] = {({ const Value t267240 = self; invoke(t267240, NM(1717), SITE(174753), nullptr, uint32_t(0)); })}; invoke(t267238, NM(4058), SITE(174754), t267239, uint32_t(1)); }); });
(void)({ const Value t267241 = extra2_110812->v; ({ const Value t267242[] = {e_110822}; invoke(t267241, NM(2), SITE(174755), t267242, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t267243 = Value(function(w19211, "", 0, {s2_110807, f3_110808, g_110809, Value(reinterpret_cast<uint64_t>(extra2_110812), 0)}, 2)); set(s2_110807, NM(4078), t267243, SITE(174756)); t267243; });
(void)({ const Value t267244 = s2_110807; ({ const Value t267245[] = {a2_110810}; invoke(t267244, NM(1148), SITE(174757), t267245, uint32_t(1)); }); });
co_return undefined;
}
Value w19210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on14 162782
Value w19290(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_111142 = c.fn->held_()[0];   
return Value(equal(turn8_111142, get(self, NM(610), SITE(175640))));
}
// function 162897
Value w19326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_111258 = c[0]; 
return Value((1.0 + (({ Value t268473 = get(get(self, NM(76), SITE(175784)), NM(110), SITE(175785)); (num(t268473) * num(get(c2_111258, NM(110), SITE(175786)))); }) * 2.5)));
}
// function 162957
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value w_111296 = c[0]; 
return element(G.DUO_5434, w_111296);
}
// function 162968
Value w19348(const Call& c) { (void)c;     Value c2_111310 = c[0]; 
return get(c2_111310, NM(39), SITE(175930));
}
// ground 164398
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111903 = ({ const Value t270575 = ({ const Value t270574 = get(self, NM(4191), SITE(177543)); truthy(t270574) ? t270574 : ({ Value t270573 = G.LANDS3_4407; element(t270573, ({ const Value t270572 = get(get(self, NM(3870), SITE(177544)), NM(80), SITE(177545)); !t270572.none() ? t270572 : ({ Value t270569; t270569 = ({ const Value t270571 = ({ const Value t270570 = get(get(self, NM(3870), SITE(177546)), NM(515), SITE(177547)); if (t270570.none()) goto L270568; get(t270570, NM(104), SITE(177548)); }); if (t270571.none()) goto L270568; get(t270571, NM(80), SITE(177549)); }); L270568: t270569; }); })); }); }); truthy(t270575) ? t270575 : TX(3336); });
return ({ const Value t270578 = ({ Value t270577 = G.GROUNDS_5184; element(t270577, ({ const Value t270576 = get(element(G.SITES_4406, q2_111903), NM(724), SITE(177550)); truthy(t270576) ? t270576 : TX(52); })); }); truthy(t270578) ? t270578 : get(G.GROUNDS_5184, NM(1274), SITE(177551)); });
}
// PY 164502
double f19490(Value H8_111992, Value z_111993, Box* yh_111952, double up6_111968, double f3_111964, double dz_111965) { 
return ({ Value t270864 = yh_111952->v; (num(t270864) - ({ double t270863 = ((num(H8_111992) - up6_111968) * f3_111964); (t270863 / num(add(z_111993, Value(dz_111965)))); })); });
}
Value w19490(const Call& c) { (void)c; Box* yh_111952 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111968 = num(c.fn->held_()[1]); const double f3_111964 = num(c.fn->held_()[2]); const double dz_111965 = num(c.fn->held_()[3]); return Value(f19490(c[0], c[1], yh_111952, up6_111968, f3_111964, dz_111965)); }
// r4 165080
Value f19566(Value a2_112496, Value b_112497, double y02_112498, double y12_112499, Value q2_112500, Value ink2_112492, Value c2_112494, Value x_112489, Value m3_112491, Value y_112490) { 
(void)({ const Value t271839 = ({ const Value t271838[] = {q2_112500}; call(ink2_112492, undefined, t271838, uint32_t(1)); }); set(c2_112494, NM(27), t271839, SITE(178614)); t271839; });
(void)({ const Value t271840 = c2_112494; ({ const Value t271841[] = {add(x_112489, Value((num(a2_112496) * num(m3_112491)))), Value((num(y_112490) - (y12_112499 * num(m3_112491)))), Value(((num(b_112497) - num(a2_112496)) * num(m3_112491))), Value(((y12_112499 - y02_112498) * num(m3_112491)))}; invoke(t271840, NM(46), SITE(178615), t271841, uint32_t(4)); }); });
return undefined;
}
// feel 166230
Value w19655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112871 = c[0]; Value dt_112872 = c[1]; Value pedal2_112873 = c[2]; Value brakes2_112874 = c[3]; 
double f3_112875 = Jmin(1.0, (num(dt_112872) * 7.0));
if ((({ Value t272853 = get(self, NM(1313), SITE(179649)); equal(t272853, ({ 0.0; undefined; })); }) || less(dt_112872, Value(0.5), 1))) {
{
(void)({ const Value t272854 = v_112871; set(self, NM(1313), t272854, SITE(179650)); t272854; });
(void)({ const Value t272855 = pedal2_112873; set(self, NM(4207), t272855, SITE(179651)); t272855; });
(void)({ const double t272856 = 0.0; set(self, NM(710), Value(t272856), SITE(179652)); t272856; });
return undefined;
}
}
(void)({ const Value t272857 = self; const Value t272859 = get(t272857, NM(60), SITE(179653)); const Value t272860 = add(t272859, Value((({ Value t272862 = ({ const Value t272861[] = {Value(((num(v_112871) - num(get(self, NM(1313), SITE(179654)))) / num(dt_112872))), Value((-9.0)), Value(9.0)}; call(G.clamp32_5520, undefined, t272861, uint32_t(3)); }); (num(t272862) - num(get(self, NM(60), SITE(179655)))); }) * f3_112875))); set(t272857, NM(60), t272860, SITE(179656)); t272860; });
(void)({ const Value t272863 = self; const Value t272865 = get(t272863, NM(4207), SITE(179657)); const Value t272866 = add(t272865, Value(((num(pedal2_112873) - num(get(self, NM(4207), SITE(179658)))) * f3_112875))); set(t272863, NM(4207), t272866, SITE(179659)); t272866; });
(void)({ const Value t272867 = v_112871; set(self, NM(1313), t272867, SITE(179660)); t272867; });
(void)({ const Value t272868 = (less(brakes2_112874, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(710), SITE(179661)), dt_112872)); set(self, NM(710), t272868, SITE(179662)); t272868; });
if (less(get(self, NM(710), SITE(179663)), Value(0.3), 0)) {
return undefined;
}
Value M7_112876 = get(self, NM(1424), SITE(179664)); double w_112877 = Jmin(1.0, (num(dt_112872) * 0.5)); double p_112878 = ({ Value t272869 = get(self, NM(4207), SITE(179665)); (num(t272869) - num(get(M7_112876, NM(124), SITE(179666)))); }); double a2_112879 = ({ Value t272870 = get(self, NM(60), SITE(179667)); (num(t272870) - num(get(M7_112876, NM(60), SITE(179668)))); });
(void)({ const Value t272871 = M7_112876; const Value t272873 = get(t272871, NM(124), SITE(179669)); const Value t272874 = add(t272873, Value((p_112878 * w_112877))); set(t272871, NM(124), t272874, SITE(179670)); t272874; });
(void)({ const Value t272875 = M7_112876; const Value t272877 = get(t272875, NM(60), SITE(179671)); const Value t272878 = add(t272877, Value((a2_112879 * w_112877))); set(t272875, NM(60), t272878, SITE(179672)); t272878; });
(void)({ const Value t272879 = M7_112876; const Value t272881 = get(t272879, NM(4209), SITE(179673)); const Value t272882 = add(t272881, Value((((p_112878 * p_112878) - num(get(M7_112876, NM(4209), SITE(179674)))) * w_112877))); set(t272879, NM(4209), t272882, SITE(179675)); t272882; });
(void)({ const Value t272883 = M7_112876; const Value t272885 = get(t272883, NM(2554), SITE(179676)); const Value t272886 = add(t272885, Value((((p_112878 * a2_112879) - num(get(M7_112876, NM(2554), SITE(179677)))) * w_112877))); set(t272883, NM(2554), t272886, SITE(179678)); t272886; });
Value k_112880 = ({ const Value t272887[] = {Value(({ Value t272891 = ({ Value t272889 = get(M7_112876, NM(2554), SITE(179679)); add(t272889, Value(({ double t272888 = G.LITTLE_5524; (t272888 * num(get(self, NM(3133), SITE(179680)))); }))); }); (num(t272891) / num(({ Value t272890 = get(M7_112876, NM(4209), SITE(179681)); add(t272890, Value(G.LITTLE_5524)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp32_5520, undefined, t272887, uint32_t(3)); });
(void)({ const Value t272892 = self; const Value t272894 = get(t272892, NM(3133), SITE(179682)); const Value t272895 = add(t272894, Value(({ double t272896 = (num(k_112880) - num(get(self, NM(3133), SITE(179683)))); (t272896 * Jmin(1.0, (num(dt_112872) * 4.0))); }))); set(t272892, NM(3133), t272895, SITE(179684)); t272895; });
(void)({ const Value t272900 = ({ const Value t272897[] = {Value(({ Value t272899 = get(M7_112876, NM(60), SITE(179685)); (num(t272899) - ({ Value t272898 = get(self, NM(3133), SITE(179686)); (num(t272898) * num(get(M7_112876, NM(124), SITE(179687)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp32_5520, undefined, t272897, uint32_t(3)); }); set(self, NM(4208), t272900, SITE(179688)); t272900; });
return undefined;
}
// rnd 167852
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113545 = c.fn->held_()[0]; Box* n3_113548 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t275143[] = {get(o_113545, NM(1134), SITE(181886)), Value(77.0), (n3_113548->v = Value((num(n3_113548->v) + 1.0)))}; call(G.hash_268, undefined, t275143, uint32_t(3)); });
}
// function 168008
Value w19795(const Call& c) { (void)c;      
return undefined;
}
// grips 168176
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113626 = c[0]; 
Value w_113627 = get(self, NM(515), SITE(182330)); Value h4_113628 = ({ Value t275529; t275529 = ({ const Value t275530 = get(self, NM(2475), SITE(182331)); if (t275530.none()) goto L275528; get(t275530, NM(1294), SITE(182332)); }); L275528: t275529; }); Value s2_113629 = get(self, NM(1912), SITE(182333));
if (truthy(({ const bool t275531 = !truthy(w_113627); t275531 ? Value(t275531) : get(get(w_113627, NM(104), SITE(182334)), NM(1079), SITE(182335)); }))) {
return Value(0.0);
}
Value q2_113630 = ({ const Value t275532 = w_113627; ({ const Value t275533[] = {s2_113629}; invoke(t275532, NM(661), SITE(182336), t275533, uint32_t(1)); }); });
if (truthy(({ const bool t275543 = (less(side8_113626, Value((({ double t275535 = G.OURS_289; (t275535 - num(({ const Value t275534[] = {q2_113630}; call(G.nearOf_298, undefined, t275534, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_113626, Value((({ double t275537 = G.OURS_289; (t275537 - num(({ const Value t275536[] = {q2_113630}; call(G.farOf_299, undefined, t275536, uint32_t(1)); }))); }) + 0.5)), 0)); t275543 ? Value(t275543) : ({ const Value t275538 = regex(TX(14694), ""); ({ const Value t275539[] = {({ const Value t275542 = ({ const Value t275540 = w_113627; ({ const Value t275541[] = {s2_113629}; invoke(t275540, NM(93), SITE(182337), t275541, uint32_t(1)); }); }); truthy(t275542) ? t275542 : TX(2); })}; invoke(t275538, NM(72), SITE(182338), t275539, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_113628) ? ({ double t275553 = ({ double t275550 = ({ double t275547 = (1.0 - (0.55 * num(({ const Value t275544 = get(h4_113628, NM(729), SITE(182339)); truthy(t275544) ? t275544 : Value(0.0); })))); (t275547 * (1.0 - num(({ const Value t275545[] = {Value(((num(({ const Value t275546 = get(h4_113628, NM(1393), SITE(182340)); truthy(t275546) ? t275546 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp38_5600, undefined, t275545, uint32_t(1)); })))); }); (t275550 * (1.0 - num(({ const Value t275548[] = {Value(((num(({ const Value t275549 = get(h4_113628, NM(3189), SITE(182341)); truthy(t275549) ? t275549 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp38_5600, undefined, t275548, uint32_t(1)); })))); }); (t275553 * (1.0 - (0.8 * num(({ const Value t275551[] = {({ const Value t275552 = get(h4_113628, NM(564), SITE(182342)); truthy(t275552) ? t275552 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275551, uint32_t(1)); }))))); }) : 1.0));
}
// function 169602
Value w19965(const Call& c) { (void)c;     Value v_114353 = c[0]; 
return element(v_114353, 0.0);
}
// hints 169762
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114401 = ({ const Value t278081 = get(self, NM(171), SITE(185226)); invoke(t278081, NM(985), SITE(185227), nullptr, uint32_t(0)); }); Value s2_114402 = (truthy(p_114401) ? ({ const Value t278082 = listed({get(p_114401, NM(2176), SITE(185228)), get(p_114401, NM(1291), SITE(185229)), get(p_114401, NM(76), SITE(185230))}); invoke(t278082, NM(17), SITE(185231), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_114402, get(self, NM(4293), SITE(185232)))) {
return undefined;
}
(void)({ const Value t278083 = s2_114402; set(self, NM(4293), t278083, SITE(185233)); t278083; });
Value n3_114403 = ({ const Value t278084 = get(self, NM(547), SITE(185234)); ({ const Value t278085[] = {TX(14821)}; invoke(t278084, NM(2586), SITE(185235), t278085, uint32_t(1)); }); }); Value k_114404 = ({ const Value t278086 = get(self, NM(547), SITE(185236)); ({ const Value t278087[] = {TX(14820)}; invoke(t278086, NM(2586), SITE(185237), t278087, uint32_t(1)); }); });
(void)({ Value t278089 = get(n3_114403, NM(105), SITE(185239)); ({ const Value t278088 = (truthy(p_114401) ? get(p_114401, NM(2176), SITE(185238)) : TX(2)); set(t278089, NM(985), t278088, SITE(185240)); t278088; }); });
(void)({ Value t278091 = get(k_114404, NM(105), SITE(185242)); ({ const Value t278090 = (truthy(p_114401) ? get(p_114401, NM(76), SITE(185241)) : TX(2)); set(t278091, NM(985), t278090, SITE(185243)); t278090; }); });
for (Walk t278092(listed({n3_114403, k_114404})); t278092.next();) { Value b_114406 = t278092.now();
(void)({ const Value t278093 = get(b_114406, NM(18), SITE(185244)); ({ const Value t278094[] = {TX(14094), Value(!!truthy(p_114401))}; invoke(t278093, NM(19), SITE(185245), t278094, uint32_t(2)); }); });
}
if (truthy(get(get(self, NM(171), SITE(185246)), NM(1339), SITE(185247)))) {
return undefined;
}
Value w_114405 = ({ const Value t278095 = p_114401; truthy(t278095) ? t278095 : made(SHAPE(2779), {TX(14859), TX(14860), TX(14861), TX(14862), TX(14863)}); });
(void)({ Value t278099 = ({ const Value t278096 = get(self, NM(547), SITE(185253)); ({ const Value t278097[] = {TX(14870)}; invoke(t278096, NM(2586), SITE(185254), t278097, uint32_t(1)); }); }); ({ const Value t278098 = glue({(truthy(p_114401) ? TX(14864) : TX(14865)), TX(67), get(w_114405, NM(2027), SITE(185248)), TX(14866), get(w_114405, NM(392), SITE(185249)), TX(14867), get(w_114405, NM(145), SITE(185250)), TX(3818), get(w_114405, NM(1009), SITE(185251)), TX(14868), get(w_114405, NM(2623), SITE(185252)), TX(14869)}); set(t278099, NM(109), t278098, SITE(185255)); t278098; }); });
return undefined;
}
// tunedNow 171676
Value w20136(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280314 = global(NM(50), SITE(187538)); ({ const Value t280315[] = {({ const Value t280318 = ({ const Value t280316 = global(NM(50), SITE(187539)); ({ const Value t280317[] = {G.RETUNED_5701}; invoke(t280316, NM(71), SITE(187540), t280317, uint32_t(1)); }); }); ({ const Value t280319[] = {Value(function(w20137, "", 1, {}, 2))}; invoke(t280318, NM(16), SITE(187541), t280319, uint32_t(1)); }); })}; invoke(t280314, NM(1388), SITE(187542), t280315, uint32_t(1)); }); });
}
// none 172264
Value w20162(const Call& c) { (void)c;      
return TX(14999);
}
// tease 172509
Value w20236(const Call& c) { (void)c;      
return TX(15314);
}
// log 172678
Value w20295(const Call& c) { Globals& G = *now_; (void)c;     Value x_115250 = c[0]; Value k_115251 = c[1]; 
return glue({TX(15507), (equal(k_115251, TX(3992)) ? TX(15508) : (equal(k_115251, TX(15489)) ? glue({TX(15509), G.FOOT4_5710, TX(15510)}) : TX(15511)))});
}
// lines 173021
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value x_115347 = c[0]; 
return listed({listed({TX(2), TX(15902)}), listed({TX(2651), TX(15903), TX(14980)}), listed({TX(14949), TX(15904), TX(15069)}), listed({TX(3248), TX(15905), TX(14974)}), listed({TX(2), (truthy(({ const Value t280488[] = {x_115347}; call(G.comes_5717, undefined, t280488, uint32_t(1)); })) ? TX(15906) : TX(15907))}), listed({TX(3160), TX(15908), TX(2581)}), listed({TX(2), (truthy(get(get(x_115347, NM(116), SITE(187862)), NM(765), SITE(187863))) ? TX(15909) : TX(15910))})});
}
// The 173697
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value i_115450 = c[0]; Value lent2_115451 = c[1]; 
return ({ const Value t280583 = ({ const bool t280581 = !truthy(lent2_115451); !t280581 ? Value(t280581) : ({ const Value t280580[] = {i_115450}; call(G.given_5774, undefined, t280580, uint32_t(1)); }); }); truthy(t280583) ? t280583 : add(TX(3210), ({ const Value t280582[] = {i_115450}; call(G.carName_5773, undefined, t280582, uint32_t(1)); })); });
}
// mid6 173956
Value f20522(Value l2_115568) { 
return ({ Value t280806 = ({ const Value t280804 = ({ Arr* t280803 = array(1); spread(t280803, l2_115568); Value{t280803}; }); ({ const Value t280805[] = {Value(function(w20523, "", 2, {}, 2))}; invoke(t280804, NM(78), SITE(188115), t280805, uint32_t(1)); }); }); element(t280806, std::floor(((num(lengthOf(l2_115568, SITE(188116))) - 1.0) / 2.0))); });
}
// function 174724
Value w20720(const Call& c) { (void)c;   const Value l_115821 = c.fn->held_()[0];  Value x_115831 = c[0]; 
return Value(!equal(x_115831, l_115821));
}
// function 176880
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116546 = c[0]; 
return (G.LANDS8_6028 = ({ const Value t284128 = get(m3_116546, NM(4371), SITE(191073)); truthy(t284128) ? t284128 : Value(array()); }));
}
// lands 176988
Value w21068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_6028, SITE(191306))) ? ({ const Value t284303 = G.LANDS8_6028; ({ const Value t284304[] = {Value(function(w21069, "", 1, {}, 2))}; invoke(t284303, NM(16), SITE(191305), t284304, uint32_t(1)); }); }) : listed({TX(49)}));
}
// dayOf4 177470
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116752 = c[0]; 
return ({ const Value t284780[] = {Value(((std::sin(({ double t284781 = ((num(h4_116752) - 6.6) / 24.0); (t284781 * G.TAU29_2421); })) + 0.2) / 0.55))}; call(G.clamp9_2422, undefined, t284780, uint32_t(1)); });
}
// function 177820
Value w21136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116764 = c.fn->held_()[0]; const Value B14_116766 = c.fn->held_()[1]; const Value on14_116765 = c.fn->held_()[2];  Value m3_116767 = c[0]; Value n3_116768 = c[1]; 
return ({ const Value t284802 = get(c2_116764, NM(124), SITE(191970)); ({ const Value t284803[] = {({ const Value t284804 = c2_116764; ({ const Value t284805[] = {m3_116767}; invoke(t284804, NM(481), SITE(191971), t284805, uint32_t(1)); }); }), Value((num(B14_116766) - ({ double t284806 = (G.HIGH7_6049 - 0.34); (t284806 * num(get(get(c2_116764, NM(806), SITE(191972)), NM(152), SITE(191973)))); }))), Value(function(w21137, "", 1, {on14_116765, n3_116768}, 2))}; invoke(t284802, NM(81), SITE(191974), t284803, uint32_t(3)); }); });
}
// function 177878
Value w21154(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116803 = c.fn->held_()[0];  Value p2_116805 = c[0]; 
return ({ const Value t284896[] = {p2_116805, made(SHAPE(2929), {get(c2_116803, NM(174), SITE(192062)), ({ const Value t284897[] = {get(c2_116803, NM(174), SITE(192063)), get(c2_116803, NM(103), SITE(192064))}; call(G.pumping_6055, undefined, t284897, uint32_t(2)); }), ({ const Value t284898 = get(get(c2_116803, NM(103), SITE(192065)), NM(146), SITE(192066)); !t284898.none() ? t284898 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116803, NM(174), SITE(192067))), 53.0) / 53.0)))); })})}; call(G.compressor_2458, undefined, t284896, uint32_t(2)); });
}
// function 177882
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p2_116808 = c[0]; 
return ({ const Value t284911[] = {p2_116808, made(SHAPE(2930), {get(c2_116806, NM(174), SITE(192085)), ({ const Value t284912 = get(get(c2_116806, NM(103), SITE(192086)), NM(4387), SITE(192087)); truthy(t284912) ? t284912 : Value((Jmod(num(get(c2_116806, NM(174), SITE(192088))), 14.0) > 12.6)); }), ({ const Value t284913 = get(get(c2_116806, NM(103), SITE(192089)), NM(4388), SITE(192090)); truthy(t284913) ? t284913 : Value(0.0); }), (truthy(get(get(c2_116806, NM(103), SITE(192091)), NM(4389), SITE(192092))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116806, NM(103), SITE(192093)), NM(4387), SITE(192094)), Value(equal(get(get(c2_116806, NM(103), SITE(192095)), NM(2410), SITE(192096)), TX(970)))})}; call(G.dog_2479, undefined, t284911, uint32_t(2)); });
}
// function 178058
Value w21183(const Call& c) { (void)c;   const Value B14_116899 = c.fn->held_()[0];  Value a2_116901 = c[0]; Value b_116902 = c[1]; Value i_116903 = c[2]; 
return (({ double t285206 = ({ double t285202 = ({ Value t285200 = element(b_116902, 2.0); (num(t285200) - num(element(b_116902, 0.0))); }); (t285202 * ({ Value t285201 = element(b_116902, 3.0); (num(t285201) - num(element(b_116902, 1.0))); })); }); (t285206 > ({ double t285205 = ({ Value t285203 = element(element(B14_116899, a2_116901), 2.0); (num(t285203) - num(element(element(B14_116899, a2_116901), 0.0))); }); (t285205 * ({ Value t285204 = element(element(B14_116899, a2_116901), 3.0); (num(t285204) - num(element(element(B14_116899, a2_116901), 1.0))); })); })); }) ? i_116903 : a2_116901);
}
// inside 178119
Value w21189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116926 = c[0]; Value v_116927 = c[1]; Value k_116928 = c[2]; Value s2_116929 = c[3]; 
Value d_116930 = get(({ Value t285233 = G.ART2_708; element(t285233, get(self, NM(532), SITE(192404))); }), NM(228), SITE(192405)); Value a2_116931 = ({ Value t285234 = G.ART2_708; element(t285234, get(self, NM(532), SITE(192406))); });
if (!truthy(d_116930)) {
return undefined;
}
(void)({ const Value t285235 = x_116926; invoke(t285235, NM(35), SITE(192407), nullptr, uint32_t(0)); });
(void)({ const Value t285236 = x_116926; ({ const Value t285237[] = {({ const Value t285238 = v_116927; ({ const Value t285239[] = {get(get(self, NM(1254), SITE(192408)), NM(321), SITE(192409))}; invoke(t285238, NM(481), SITE(192410), t285239, uint32_t(1)); }); }), get(v_116927, NM(8), SITE(192411))}; invoke(t285236, NM(187), SITE(192412), t285237, uint32_t(2)); }); });
(void)({ const Value t285240 = x_116926; ({ const Value t285241[] = {Value((num(k_116928) / 100.0)), Value(((-num(k_116928)) / 100.0))}; invoke(t285240, NM(188), SITE(192413), t285241, uint32_t(2)); }); });
Value q2_116932 = ({ const Value t285242[] = {({ Value t285244; t285244 = ({ const Value t285246 = ({ const Value t285245[] = {get(self, NM(532), SITE(192414))}; call(G.panes_710, undefined, t285245, uint32_t(1)); }); if (t285246.none()) goto L285243; get(t285246, NM(314), SITE(192415)); }); L285243: t285244; })}; construct(global(NM(274), SITE(192416)), t285242, uint32_t(1)); }); Value lf_116933 = get(get(self, NM(1254), SITE(192417)), NM(1082), SITE(192418));
if (truthy(({ const Value t285251 = ({ const Value t285250 = get(s2_116929, NM(1083), SITE(192419)); !truthy(t285250) ? t285250 : ({ Value t285248; t285248 = ({ const Value t285249 = lf_116933; if (t285249.none()) goto L285247; get(t285249, NM(117), SITE(192420)); }); L285247: t285248; }); }); !truthy(t285251) ? t285251 : get(lf_116933, NM(61), SITE(192421)); }))) {
(void)({ const Value t285252 = q2_116932; ({ const Value t285253[] = {({ const Value t285254[] = {add(add(TX(89), ({ const Value t285260 = ({ const Value t285258 = ({ Arr* t285255 = array(2); spread(t285255, get(lf_116933, NM(117), SITE(192422))); spread(t285255, ({ const Value t285257 = ({ Arr* t285256 = array(1); spread(t285256, get(lf_116933, NM(61), SITE(192423))); Value{t285256}; }); invoke(t285257, NM(59), SITE(192424), nullptr, uint32_t(0)); })); Value{t285255}; }); ({ const Value t285259[] = {Value(function(w21190, "", 1, {}, 2))}; invoke(t285258, NM(16), SITE(192425), t285259, uint32_t(1)); }); }); ({ const Value t285261[] = {TX(473)}; invoke(t285260, NM(17), SITE(192426), t285261, uint32_t(1)); }); })), TX(4008))}; construct(global(NM(274), SITE(192427)), t285254, uint32_t(1)); })}; invoke(t285252, NM(379), SITE(192428), t285253, uint32_t(1)); }); });
}
(void)({ const Value t285262 = x_116926; invoke(t285262, NM(35), SITE(192429), nullptr, uint32_t(0)); });
(void)({ const Value t285263 = x_116926; ({ const Value t285264[] = {q2_116932}; invoke(t285263, NM(121), SITE(192430), t285264, uint32_t(1)); }); });
double sx_116934 = ({ double t285272 = ((num(get(get(a2_116931, NM(818), SITE(192431)), NM(7), SITE(192432))) * 100.0) - 42.0); Jmax(t285272, (truthy(({ Value t285270; t285270 = ({ const Value t285271 = lf_116933; if (t285271.none()) goto L285269; get(t285271, NM(117), SITE(192437)); }); L285269: t285270; })) ? ((num(({ const Value t285265 = global(NM(14), SITE(192433)); ({ Arr* t285266 = array(1); spread(t285266, ({ const Value t285267 = get(lf_116933, NM(117), SITE(192434)); ({ const Value t285268[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t285267, NM(16), SITE(192435), t285268, uint32_t(1)); }); })); const Value t285266r = invoke(t285265, NM(134), SITE(192436), t285266->a, uint32_t(t285266->n)); keep(t285266); t285266r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116935 = (num(get(a2_116931, NM(42), SITE(192438))) * 100.0); Value g_116936 = ({ const Value t285273 = get(s2_116929, NM(470), SITE(192439)); truthy(t285273) ? t285273 : Value(0.0); }); Value dk_116937 = (less(g_116936, Value(0.3), 1) ? TX(387) : null);
if (less(g_116936, Value(0.01), 1)) {
{
(void)({ const Value t285274 = glue({TX(16813), Value((0.55 * num(g_116936))), TX(22)}); set(x_116926, NM(27), t285274, SITE(192440)); t285274; });
(void)({ const Value t285275 = x_116926; ({ const Value t285276[] = {Value((sx_116934 - 200.0)), Value(0.0), Value(420.0), Value((hi_116935 + 20.0))}; invoke(t285275, NM(46), SITE(192441), t285276, uint32_t(4)); }); });
Value G23_116941 = ({ const Value t285277 = x_116926; ({ const Value t285278[] = {Value((sx_116934 + 6.0)), Value((hi_116935 * 0.66)), Value(0.0), Value((sx_116934 + 6.0)), Value((hi_116935 * 0.66)), Value(95.0)}; invoke(t285277, NM(44), SITE(192442), t285278, uint32_t(6)); }); });
(void)({ const Value t285279 = G23_116941; ({ const Value t285280[] = {Value(0.0), glue({TX(400), g_116936, TX(22)})}; invoke(t285279, NM(45), SITE(192443), t285280, uint32_t(2)); }); });
(void)({ const Value t285281 = G23_116941; ({ const Value t285282[] = {Value(0.25), glue({TX(16814), Value((0.8 * num(g_116936))), TX(22)})}; invoke(t285281, NM(45), SITE(192444), t285282, uint32_t(2)); }); });
(void)({ const Value t285283 = G23_116941; ({ const Value t285284[] = {Value(1.0), TX(16815)}; invoke(t285283, NM(45), SITE(192445), t285284, uint32_t(2)); }); });
(void)({ const Value t285285 = G23_116941; set(x_116926, NM(27), t285285, SITE(192446)); t285285; });
(void)({ const Value t285286 = x_116926; ({ const Value t285287[] = {Value((sx_116934 - 120.0)), Value(0.0), Value(260.0), Value((hi_116935 + 20.0))}; invoke(t285286, NM(46), SITE(192447), t285287, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116929, NM(146), SITE(192448)))) {
{
(void)({ const Value t285288 = TX(225); set(x_116926, NM(325), t285288, SITE(192449)); t285288; });

Value u_116943 = (equal(get(s2_116929, NM(146), SITE(192451)), Value(true)) ? Value(1.0) : get(s2_116929, NM(146), SITE(192450)));
(void)({ Value t285290 = listed({listed({Value(sx_116934), Value(30.0)}), listed({Value((sx_116934 + 3.0)), Value((hi_116935 - 11.0))})}); f21193(t285290, ({ const Value t285289[] = {Value((num(u_116943) * 2.0))}; call(G.clamp45_6058, undefined, t285289, uint32_t(1)); }), dk_116937, x_116926); });
(void)({ Value t285292 = listed({listed({Value((sx_116934 + 2.0)), Value((hi_116935 - 14.0))}), listed({Value((sx_116934 - 62.0)), Value((hi_116935 * 0.5))})}); f21193(t285292, ({ const Value t285291[] = {Value(((num(u_116943) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285291, uint32_t(1)); }), dk_116937, x_116926); });
if (truthy(get(s2_116929, NM(2303), SITE(192452)))) {
{
(void)({ Value t285294 = listed({listed({Value((sx_116934 + 3.0)), Value((hi_116935 - 11.0))}), listed({Value((sx_116934 + 78.0)), Value((hi_116935 - 13.0))})}); f21193(t285294, ({ const Value t285293[] = {Value(((num(u_116943) * 2.0) - 0.6))}; call(G.clamp45_6058, undefined, t285293, uint32_t(1)); }), dk_116937, x_116926); });
(void)({ Value t285296 = listed({listed({Value((sx_116934 + 78.0)), Value((hi_116935 - 13.0))}), listed({Value((sx_116934 + 128.0)), Value((hi_116935 * 0.62))})}); f21193(t285296, ({ const Value t285295[] = {Value(((num(u_116943) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285295, uint32_t(1)); }), dk_116937, x_116926); });
}
}
}
}
(void)({ const Value t285297 = x_116926; invoke(t285297, NM(40), SITE(192453), nullptr, uint32_t(0)); });
(void)({ const Value t285298 = x_116926; invoke(t285298, NM(40), SITE(192454), nullptr, uint32_t(0)); });
return undefined;
}
// raised 179486
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117377 = c[0]; 
return ({ Obj* t286321 = object(5); copyInto(t286321, G23_117377); t286321->put(NM(2419), ({ Value t286322 = get(G23_117377, NM(2419), SITE(193256)); add(t286322, Value(G.DECK3_6112)); })); t286321->put(NM(227), ({ Value t286323 = get(G23_117377, NM(227), SITE(193257)); add(t286323, Value(G.DECK3_6112)); })); t286321->put(NM(813), ({ Value t286324 = get(G23_117377, NM(813), SITE(193258)); add(t286324, Value(G.DECK3_6112)); })); t286321->put(NM(149), get(G23_117377, NM(149), SITE(193259))); Value{t286321}; });
}
// HIGH 179758
Value w21471(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6173);
}
// css 179762
Value w21475(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6178;
}
// function 180156
Value w21502(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117551 = c.fn->held_()[0];  Value p2_117554 = c[0]; 
return ({ const Value t286804[] = {p2_117554, made(SHAPE(1035), {q2_117551})}; call(G.mug_2465, undefined, t286804, uint32_t(2)); });
}
// function 180521
Value w21560(const Call& c) { (void)c;     Value p2_117715 = c[0]; 
for (Walk t287315(listed({Value((-0.2)), Value(0.22)})); t287315.next();) { Value a2_117716 = t287315.now();
(void)({ const Value t287316 = p2_117715; ({ const Value t287317[] = {a2_117716, Value(0.08), Value(0.08), TX(661)}; invoke(t287316, NM(171), SITE(193969), t287317, uint32_t(4)); }); });
}
(void)({ const Value t287318 = p2_117715; ({ const Value t287319[] = {TX(17073), TX(4219)}; invoke(t287318, NM(473), SITE(193970), t287319, uint32_t(2)); }); });
(void)({ const Value t287320 = p2_117715; ({ const Value t287321[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4291)}; invoke(t287320, NM(61), SITE(193971), t287321, uint32_t(5)); }); });
(void)({ const Value t287322 = p2_117715; ({ const Value t287323[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(661)}; invoke(t287322, NM(61), SITE(193972), t287323, uint32_t(5)); }); });
{ double n3_117717 = 0.0;
for (; (n3_117717 < 4.0); (n3_117717 = (n3_117717 + 1.0))) {
(void)({ const Value t287325 = p2_117715; ({ const Value t287326[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_117717 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_117717 * 0.03)))})}), TX(17059), Value(0.008)}; invoke(t287325, NM(117), SITE(193973), t287326, uint32_t(3)); }); });
} }
(void)({ const Value t287327 = p2_117715; ({ const Value t287328[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1903), Value(0.022)}; invoke(t287327, NM(496), SITE(193974), t287328, uint32_t(3)); }); });
(void)({ const Value t287329 = p2_117715; ({ const Value t287330[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(661)}; invoke(t287329, NM(171), SITE(193975), t287330, uint32_t(4)); }); });
return undefined;
}
// function 180967
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117806 = c[0]; 
Value d_117807 = ({ const Value t287543[] = {({ const Value t287544 = get(get(c2_117806, NM(103), SITE(194154)), NM(633), SITE(194155)); !t287544.none() ? t287544 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287543, uint32_t(1)); }); Value x_117808 = get(c2_117806, NM(7), SITE(194156)); Value a2_117809 = ({ const Value t287545 = c2_117806; ({ const Value t287546[] = {get(get(c2_117806, NM(892), SITE(194157)), NM(12), SITE(194158))}; invoke(t287545, NM(481), SITE(194159), t287546, uint32_t(1)); }); }); Value k_117810 = get(get(c2_117806, NM(806), SITE(194160)), NM(152), SITE(194161));
(void)({ const Value t287547 = glue({TX(17102), Value((0.16 * num(d_117807))), TX(22)}); set(x_117808, NM(27), t287547, SITE(194162)); t287547; });
(void)({ const Value t287548 = x_117808; invoke(t287548, NM(119), SITE(194163), nullptr, uint32_t(0)); });
(void)({ const Value t287549 = x_117808; ({ const Value t287550[] = {Value((num(a2_117809) - 2.0)), Value(({ Value t287551 = get(get(c2_117806, NM(806), SITE(194164)), NM(8), SITE(194165)); (num(t287551) - (1.9 * num(k_117810))); }))}; invoke(t287549, NM(326), SITE(194166), t287550, uint32_t(2)); }); });
(void)({ const Value t287552 = x_117808; ({ const Value t287553[] = {add(a2_117809, Value((0.7 * num(k_117810)))), get(get(c2_117806, NM(806), SITE(194167)), NM(8), SITE(194168))}; invoke(t287552, NM(276), SITE(194169), t287553, uint32_t(2)); }); });
(void)({ const Value t287554 = x_117808; ({ const Value t287555[] = {Value((num(a2_117809) - 2.0)), get(get(c2_117806, NM(806), SITE(194170)), NM(8), SITE(194171))}; invoke(t287554, NM(276), SITE(194172), t287555, uint32_t(2)); }); });
(void)({ const Value t287556 = x_117808; invoke(t287556, NM(277), SITE(194173), nullptr, uint32_t(0)); });
(void)({ const Value t287557 = x_117808; invoke(t287557, NM(204), SITE(194174), nullptr, uint32_t(0)); });
return undefined;
}
// function 181778
Value w21737(const Call& c) { (void)c;     Value a3_118192 = c[0]; Value b_118193 = c[1]; 
return (({ Value t288690 = element(b_118193, 0.0); less(t288690, element(a3_118192, 0.0), 1); }) ? b_118193 : a3_118192);
}
// onseat 181970
Value w21776(const Call& c) { (void)c;     Value p_118266 = c[0]; Value x_118267 = c[1]; Value y_118268 = c[2]; Value bottle2_118269 = c[3]; 
(void)({ const Value t288815 = p_118266; ({ const Value t288816[] = {Value((num(x_118267) - 0.9)), Value((num(y_118268) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288815, NM(61), SITE(194954), t288816, uint32_t(6)); }); });
(void)({ const Value t288817 = p_118266; ({ const Value t288818[] = {x_118267, y_118268, Value(function(w21777, "", 1, {bottle2_118269}, 2))}; invoke(t288817, NM(638), SITE(194955), t288818, uint32_t(3)); }); });
return undefined;
}
// at 183344
Value w21847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118460 = c.fn->held_()[0]; const double hit3_118462 = num(c.fn->held_()[1]);  Value t_118463 = c[0]; 
Value m3_118464 = ({ const Value t289142 = w_118460; ({ const Value t289143[] = {t_118463}; invoke(t289142, NM(81), SITE(195169), t289143, uint32_t(1)); }); });
if (equal(get(m3_118464, NM(361), SITE(195170)), TX(17256))) {
(void)({ const Value t289145 = made(SHAPE(165), {listed({Value((0.32 - (0.24 * num((less(t_118463, Value(hit3_118462), 0) ? Value(Jmin(1.0, ((hit3_118462 - num(t_118463)) / 0.1))) : ({ const Value t289144[] = {Value(((num(t_118463) - hit3_118462) / 0.25))}; call(G.clamp55_6323, undefined, t289144, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_118463, Value(hit3_118462), 0) ? Jmin(1.0, ((hit3_118462 - num(t_118463)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_118464, NM(892), t289145, SITE(195171)); t289145; });
}
return made(SHAPE(2955), {m3_118464, made(SHAPE(2986), {Value((less(t_118463, Value(hit3_118462), 0) ? 0.08 : 1.0)), Value((less(t_118463, Value((hit3_118462 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_118463) - hit3_118462) - 0.4)))))})});
}
// function 183468
Value w21890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118579 = c[0]; 
const Value t289388 = c2_118579; needObject(t289388); Value P15_118580 = get(t289388, NM(892), SITE(195383)); Value w_118581 = ({ const Value t289389[] = {TX(3159), Value((num(get(P15_118580, NM(12), SITE(195384))) - 0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289389, uint32_t(3)); }); double a2_118582 = (num(get(P15_118580, NM(186), SITE(195385))) - 0.5); Value h4_118583 = ({ const Value t289390[] = {TX(3161), get(P15_118580, NM(690), SITE(195386))}; construct(G.Way2_6083, t289390, uint32_t(2)); }); Value k_118584 = ({ const Value t289391[] = {TX(1403), Value((num(get(P15_118580, NM(12), SITE(195387))) - 0.4)), made(SHAPE(1080), {Value(9.5), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289391, uint32_t(3)); });
(void)({ const Value t289394 = ({ const Value t289392 = w_118581; ({ const Value t289393[] = {Value(a2_118582), Value(0.95)}; invoke(t289392, NM(1136), SITE(195388), t289393, uint32_t(2)); }); }); ({ const Value t289395[] = {Value(1.0)}; invoke(t289394, NM(169), SITE(195389), t289395, uint32_t(1)); }); });
Value t0_118585 = get(w_118581, NM(174), SITE(195390));
(void)({ const Value t289400 = ({ const Value t289398 = ({ const Value t289396 = w_118581; ({ const Value t289397[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(4166)})}; invoke(t289396, NM(1140), SITE(195391), t289397, uint32_t(3)); }); }); ({ const Value t289399[] = {Value((num(get(P15_118580, NM(12), SITE(195392))) - 0.5)), Value(1.05)}; invoke(t289398, NM(1136), SITE(195393), t289399, uint32_t(2)); }); }); ({ const Value t289401[] = {Value(1.0)}; invoke(t289400, NM(101), SITE(195394), t289401, uint32_t(1)); }); });
Value n0_118586 = add(t0_118585, Value(2.6));
(void)({ const double t289403 = ({ Value t289402 = get(k_118584, NM(174), SITE(195395)); Jmax(num(t289402), num(add(get(w_118581, NM(174), SITE(195396)), Value(0.3)))); }); set(k_118584, NM(174), Value(t289403), SITE(195397)); t289403; });
(void)({ Value t289405 = get(k_118584, NM(152), SITE(195399)); ({ const Value t289404 = listed({Value(0.0), Value((num(get(P15_118580, NM(12), SITE(195398))) - 0.4)), TX(509), made(SHAPE(1061), {Value(1.0)})}); put(t289405, Value(0.0), t289404); t289404; }); });
(void)({ const Value t289410 = ({ const Value t289408 = ({ const Value t289406 = k_118584; ({ const Value t289407[] = {Value(a2_118582), Value(0.62), made(SHAPE(182), {TX(1081)})}; invoke(t289406, NM(1136), SITE(195400), t289407, uint32_t(3)); }); }); ({ const Value t289409[] = {Value((num(get(P15_118580, NM(12), SITE(195401))) - 0.5)), Value(1.3), made(SHAPE(182), {TX(1081)})}; invoke(t289408, NM(1136), SITE(195402), t289409, uint32_t(3)); }); }); ({ const Value t289411[] = {Value(1.0)}; invoke(t289410, NM(101), SITE(195403), t289411, uint32_t(1)); }); });
(void)({ const Value t289422 = ({ const Value t289420 = ({ const Value t289418 = ({ const Value t289416 = ({ const Value t289414 = ({ const Value t289412 = h4_118583; ({ const Value t289413[] = {Value((num(t0_118585) - 0.6))}; invoke(t289412, NM(1151), SITE(195404), t289413, uint32_t(1)); }); }); ({ const Value t289415[] = {Value((-1.0))}; invoke(t289414, NM(169), SITE(195405), t289415, uint32_t(1)); }); }); ({ const Value t289417[] = {TX(1213), Value(3.4)}; invoke(t289416, NM(1140), SITE(195406), t289417, uint32_t(2)); }); }); ({ const Value t289419[] = {TX(929), Value(1.6)}; invoke(t289418, NM(1140), SITE(195407), t289419, uint32_t(2)); }); }); ({ const Value t289421[] = {TX(1400), Value(2.0)}; invoke(t289420, NM(1140), SITE(195408), t289421, uint32_t(2)); }); }); invoke(t289422, NM(101), SITE(195409), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(({ Value t289423 = get(k_118584, NM(174), SITE(195410)); Jmax(num(t289423), num(get(h4_118583, NM(174), SITE(195411)))); })), listed({listed({add(t0_118585, Value(0.5)), TX(3161), TX(17271)})}), Value(array()), Value(function(w21891, "at", 1, {w_118581, k_118584, t0_118585, Value(a2_118582), P15_118580, h4_118583}, 0))});
}
// at 183621
Value w21932(const Call& c) { (void)c;   const Value w_118710 = c.fn->held_()[0];  Value t_118711 = c[0]; 
return made(SHAPE(2947), {({ const Value t289764 = w_118710; ({ const Value t289765[] = {t_118711}; invoke(t289764, NM(81), SITE(195674), t289765, uint32_t(1)); }); })});
}
// constructor 184079
Value w21996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118850 = c[0]; Value t290149 = c[1]; if (t290149.undef()) t290149 = TX(17298); Value folder_118851 = t290149; 
(void)({ const Value t290150 = station5_118850; set(self, NM(268), t290150, SITE(196013)); t290150; });
(void)({ const Value t290151 = folder_118851; set(self, NM(4432), t290151, SITE(196014)); t290151; });
(void)({ const Value t290152 = null; set(self, NM(4433), t290152, SITE(196015)); t290152; });
(void)({ const Value t290153 = construct(global(NM(653), SITE(196016)), nullptr, uint32_t(0)); set(self, NM(4434), t290153, SITE(196017)); t290153; });
(void)({ const Value t290154 = construct(global(NM(306), SITE(196018)), nullptr, uint32_t(0)); set(self, NM(1482), t290154, SITE(196019)); t290154; });
(void)({ const Value t290155 = Value(object()); set(self, NM(1576), t290155, SITE(196020)); t290155; });
(void)({ const Value t290156 = TX(3159); set(self, NM(647), t290156, SITE(196021)); t290156; });
(void)({ const Value t290157 = Value(object()); set(self, NM(1294), t290157, SITE(196022)); t290157; });
(void)({ const Value t290158 = construct(global(NM(306), SITE(196023)), nullptr, uint32_t(0)); set(self, NM(280), t290158, SITE(196024)); t290158; });
(void)({ const Value t290159 = Value(array()); set(self, NM(2283), t290159, SITE(196025)); t290159; });
(void)({ const double t290160 = 0.0; set(self, NM(1143), Value(t290160), SITE(196026)); t290160; });
(void)({ const double t290161 = 0.0; set(self, NM(1691), Value(t290161), SITE(196027)); t290161; });
(void)({ const Value t290162 = get(global(NM(14), SITE(196028)), NM(1392), SITE(196029)); set(self, NM(1391), t290162, SITE(196030)); t290162; });
(void)({ Value t290164; t290164 = ({ const Value t290165 = get(global(NM(421), SITE(196031)), NM(5), SITE(196032)); if (t290165.none()) goto L290163; const Value t290166 = get(t290165, NM(2572), SITE(196033)); if (t290166.none()) goto L290163; ({ const Value t290167[] = {TX(6806), Value(function(w21997, "", 0, {self}, 2))}; call(t290166, t290165, t290167, uint32_t(2)); }); }); L290163: t290164; });
return self;
}
// S44 184693
Value w22088(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_119093 = c[0]; Value t291175 = c[1]; if (t291175.undef()) t291175 = Value(0.0); Value dB_119094 = t291175; Value t291176 = c[2]; if (t291176.undef()) t291176 = Value(function(w22089, "due2", 0, {}, 2)); Value due2_119095 = t291176; 
return ({ Value t291178; t291178 = ({ const Value t291179 = get(self, NM(2428), SITE(197032)); const Value t291180 = get(t291179, NM(2358), SITE(197033)); if (t291180.none()) goto L291177; ({ const Value t291181[] = {k_119093, dB_119094, ({ const Value t291182 = self; ({ const Value t291183[] = {get(self, NM(4444), SITE(197034))}; invoke(t291182, NM(2237), SITE(197035), t291183, uint32_t(1)); }); }), due2_119095, null, Value(object())}; call(t291180, t291179, t291181, uint32_t(6)); }); }); L291177: t291178; });
}
// smoke 184962
Value w22130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119267 = c[0]; Value V5_119268 = c[1]; Value q2_119269 = c[2]; 
Value k_119270 = get(V5_119268, NM(152), SITE(197614)); Value G23_119271 = get(self, NM(678), SITE(197615)); Value all6_119272 = ({ const Value t291738[] = {get(get(self, NM(779), SITE(197616)), NM(532), SITE(197617))}; call(G.pipesOf2_2522, undefined, t291738, uint32_t(1)); }); Value up6_119273 = ({ const Value t291739[] = {get(get(self, NM(779), SITE(197618)), NM(532), SITE(197619))}; call(G.stubs_2523, undefined, t291739, uint32_t(1)); });
{ double n3_119274 = 0.0;
for (; ({ double t291741 = n3_119274; (t291741 < (truthy(up6_119273) ? 18.0 : 9.0)); }); (n3_119274 = (n3_119274 + 1.0))) {
{
Value E2_119275 = (truthy(up6_119273) ? element(all6_119272, ({ double t291742 = n3_119274; Jmod(t291742, num(lengthOf(all6_119272, SITE(197620)))); })) : ({ Value t291744; t291744 = ({ const Value t291745 = all6_119272; if (t291745.none()) goto L291743; element(t291745, 0.0); }); L291743: t291744; })); Value ex_119276 = (truthy(E2_119275) ? get(E2_119275, NM(7), SITE(197621)) : get(G23_119271, NM(394), SITE(197622))); Value ey_119277 = (truthy(E2_119275) ? get(E2_119275, NM(8), SITE(197623)) : Value(0.3));
double f3_119278 = ({ double t291746 = (num(get(q2_119269, NM(174), SITE(197624))) * 0.55); (t291746 - ((truthy(up6_119273) ? double(i32(n3_119274) >> (u32(1.0) & 31)) : n3_119274) * 0.09)); });
if (((f3_119278 < 0.0) || (f3_119278 > 1.4))) {
continue;
}
(void)({ double t291751 = ({ Value t291749 = ({ const Value t291747 = V5_119268; ({ const Value t291748[] = {ex_119276}; invoke(t291747, NM(481), SITE(197625), t291748, uint32_t(1)); }); }); (num(t291749) - ((0.15 + (f3_119278 * 1.1)) * num(k_119270))); }); double t291752 = ({ Value t291750 = get(V5_119268, NM(8), SITE(197626)); (num(t291750) - (num(add(ey_119277, Value((f3_119278 * 0.55)))) * num(k_119270))); }); double t291753 = ((0.1 + (f3_119278 * 0.42)) * num(k_119270)); Value t291754 = listed({Value(190.0), Value(192.0), Value(190.0)}); f417(x_119267, Value(t291751), Value(t291752), t291753, t291754, Value((0.5 * (1.0 - (f3_119278 / 1.4)))), Value(n3_119274)); });
}
} }
return undefined;
}
// spot6 185554
Value w22251(const Call& c) { (void)c;     Value P15_119560 = c[0]; Value m3_119561 = c[1]; 
return Value(({ Value t292424 = add(get(P15_119560, NM(61), SITE(198231)), Value(0.3)); Jmin(num(t292424), (num(get(P15_119560, NM(526), SITE(198232))) - num(m3_119561))); }));
}
// raced2 185712
Value w22262(const Call& c) { (void)c;     Value d_119598 = c[0]; Value play_119599 = c[1]; 
return Value(function(w22263, "", 1, {play_119599, d_119598}, 2));
}
// at17 185725
Value w22268(const Call& c) { (void)c;     Value d_119614 = c[0]; Value o_119615 = c[1]; 
return ({ Obj* t292528 = object(6); t292528->put(NM(532), get(d_119614, NM(532), SITE(198300))); t292528->put(NM(1232), get(d_119614, NM(1232), SITE(198301))); t292528->put(NM(2136), get(d_119614, NM(2136), SITE(198302))); t292528->put(NM(1463), get(d_119614, NM(1463), SITE(198303))); t292528->put(NM(647), TX(2387)); copyInto(t292528, o_119615); Value{t292528}; });
}
// function 185958
Value w22308(const Call& c) { (void)c;   Box* s2_119684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119684->v = Value(Jmod((num(s2_119684->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// leave 186868
Value w22432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294129 = null; set(self, NM(1435), t294129, SITE(199339)); t294129; });
(void)({ const Value t294130 = self; invoke(t294130, NM(2349), SITE(199340), nullptr, uint32_t(0)); });
(void)({ Value t294132; t294132 = ({ const Value t294133 = self; const Value t294134 = get(t294133, NM(542), SITE(199341)); if (t294134.none()) goto L294131; call(t294134, t294133, nullptr, uint32_t(0)); }); L294131: t294132; });
(void)({ const Value t294135 = null; set(self, NM(542), t294135, SITE(199342)); t294135; });
(void)({ const Value t294136 = null; set(self, NM(220), t294136, SITE(199343)); t294136; });
(void)({ const Value t294137 = Value(object()); set(self, NM(4464), t294137, SITE(199344)); t294137; });
return undefined;
}
// function 187791
Value w22544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120727 = c.fn->held_()[0];   
return Value((num(at19_120727) - num(get(self, NM(174), SITE(200507)))));
}
// function 187942
Value w22564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value p3_120804 = c[0]; 
(void)({ const Value t295706 = p3_120804; ({ const Value t295707[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t295708 = p3_120804; ({ const Value t295709[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17769)}), listed({Value(0.36), TX(17770)}), listed({Value(0.37), TX(17771)}), listed({Value(1.0), TX(17772)})}; invoke(t295708, NM(127), SITE(200683), t295709, uint32_t(8)); }); }), Value(0.0)}; invoke(t295706, NM(61), SITE(200684), t295707, uint32_t(6)); }); });
(void)({ const Value t295710 = p3_120804; ({ const Value t295711[] = {Value(0.045), Value(0.062), Value(0.02), TX(17773), Value(0.0)}; invoke(t295710, NM(171), SITE(200685), t295711, uint32_t(5)); }); });
(void)({ const Value t295712 = p3_120804; ({ const Value t295713[] = {Value(0.062), Value(0.058), Value(0.017), TX(17774), Value(0.0)}; invoke(t295712, NM(171), SITE(200686), t295713, uint32_t(5)); }); });
(void)({ const Value t295714 = p3_120804; ({ const Value t295715[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17775), Value(0.0)}; invoke(t295714, NM(171), SITE(200687), t295715, uint32_t(5)); }); });
(void)({ const Value t295716 = p3_120804; ({ const Value t295717[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17776), Value(0.0)}; invoke(t295716, NM(61), SITE(200688), t295717, uint32_t(6)); }); });
if (truthy(q2_120802)) {
{
double s2_120805 = 0.031; double big4_120806 = 60.0; Value c2_120807 = ({ const Value t295718 = global(NM(5), SITE(200689)); ({ const Value t295719[] = {TX(19)}; invoke(t295718, NM(41), SITE(200690), t295719, uint32_t(1)); }); });
(void)({ const double t295720 = (5.4 * big4_120806); set(c2_120807, NM(29), Value(t295720), SITE(200691)); t295720; });
(void)({ const double t295721 = (2.6 * big4_120806); set(c2_120807, NM(42), Value(t295721), SITE(200692)); t295721; });
Value o_120808 = ({ const Value t295722[] = {({ const Value t295723 = c2_120807; ({ const Value t295724[] = {TX(20)}; invoke(t295723, NM(43), SITE(200693), t295724, uint32_t(1)); }); }), Value(big4_120806)}; construct(G.Pen6_6518, t295722, uint32_t(2)); });
{ try {
(void)({ const Value t295726 = o_120808; ({ const Value t295727[] = {Value((num(get(c2_120807, NM(29), SITE(200694))) * 0.1)), Value((num(get(c2_120807, NM(42), SITE(200695))) * 0.86)), Value(function(w22565, "", 1, {q2_120802}, 2))}; invoke(t295726, NM(81), SITE(200696), t295727, uint32_t(3)); }); });
(void)({ const Value t295728 = get(p3_120804, NM(7), SITE(200697)); ({ const Value t295729[] = {get(get(p3_120804, NM(7), SITE(200698)), NM(1626), SITE(200699)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t295728, NM(47), SITE(200700), t295729, uint32_t(5)); }); });
}
 catch (Thrown& t295725) { (void)t295725; 
} }
(void)({ const Value t295730 = get(p3_120804, NM(7), SITE(200701)); invoke(t295730, NM(35), SITE(200702), nullptr, uint32_t(0)); });
(void)({ const Value t295731 = get(p3_120804, NM(7), SITE(200703)); ({ const Value t295732[] = {Value(1.0), Value((-1.0))}; invoke(t295731, NM(188), SITE(200704), t295732, uint32_t(2)); }); });
(void)({ const Value t295733 = get(p3_120804, NM(7), SITE(200705)); ({ const Value t295734[] = {c2_120807, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120805)))), Value((5.4 * s2_120805)), Value((2.6 * s2_120805))}; invoke(t295733, NM(47), SITE(200706), t295734, uint32_t(5)); }); });
(void)({ const Value t295735 = get(p3_120804, NM(7), SITE(200707)); invoke(t295735, NM(40), SITE(200708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 188035
Value w22580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120874 = c[0]; 
return Value(({ Value t295880 = element(e2_120874, 0.0); less(t295880, get(self, NM(174), SITE(200801)), 2); }));
}
// function 188514
Value w22641(const Call& c) { (void)c;   const Value n3_121156 = c.fn->held_()[0]; const Value t_121153 = c.fn->held_()[1]; const Value rate_121157 = c.fn->held_()[2]; const Value seed2_121163 = c.fn->held_()[3]; const Value way4_121161 = c.fn->held_()[4]; const Value up6_121162 = c.fn->held_()[5]; const Value size2_121158 = c.fn->held_()[6]; const Value col_121159 = c.fn->held_()[7]; const Value al_121160 = c.fn->held_()[8];  Value x_121164 = c[0]; Value k_121165 = c[1]; 
{ double i_121166 = 0.0;
for (; less(Value(i_121166), n3_121156, 0); (i_121166 = (i_121166 + 1.0))) {
{
const Value t296520 = listOf(f380(t_121153, rate_121157, Value(i_121166), seed2_121163)); Value u_121167 = element(t296520, 0.0); Value r4_121168 = element(t296520, 1.0);
(void)({ double t296524 = (({ double t296522 = (num(way4_121161) * num(u_121167)); (t296522 + (0.12 * (num(({ const Value t296521[] = {Value(1.0)}; call(r4_121168, undefined, t296521, uint32_t(1)); })) - 0.5))); }) * num(k_121165)); double t296525 = ((-(num(up6_121162) * num(u_121167))) * num(k_121165)); double t296526 = ((num(size2_121158) * num(add(Value(0.35), u_121167))) * num(k_121165)); double t296527 = ({ double t296523 = (num(al_121160) * Jmin(1.0, (num(u_121167) * 6.0))); (t296523 * (1.0 - num(u_121167))); }); f417(x_121164, Value(t296524), Value(t296525), t296526, col_121159, Value(t296527), Value(i_121166)); });
}
} }
return undefined;
}
// function 188890
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121366 = c[0]; 
return ({ const Value t297076[] = {p3_121366, Value(0.0), Value(0.0), Value(function(w22692, "", 0, {}, 2))}; call(G.px2_6449, undefined, t297076, uint32_t(4)); });
}
// function 189760
Value w22842(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]);  Value p3_121743 = c[0]; 
(void)({ const Value t298168 = p3_121743; ({ const Value t298169[] = {TX(18087), Value((W9_121725 / 2.0)), Value((H7_121726 - 0.064)), Value(0.044), TX(18069)}; invoke(t298168, NM(174), SITE(201846), t298169, uint32_t(5)); }); });
(void)({ const Value t298170 = p3_121743; ({ const Value t298171[] = {Value(0.02), Value((H7_121726 - 0.078)), Value((W9_121725 - 0.04)), Value(0.002), TX(17883), Value(0.0)}; invoke(t298170, NM(61), SITE(201847), t298171, uint32_t(6)); }); });
(void)({ const Value t298172 = p3_121743; ({ const Value t298173[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18088), TX(17883), Value(0.0), Value(0.002)}; invoke(t298172, NM(61), SITE(201848), t298173, uint32_t(8)); }); });
(void)({ const Value t298174 = p3_121743; ({ const Value t298175[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18089), Value(0.0)}; invoke(t298174, NM(124), SITE(201849), t298175, uint32_t(3)); }); });
(void)({ const Value t298176 = p3_121743; ({ const Value t298177[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18090), G.INK21_6567, Value(0.0), Value(0.002)}; invoke(t298176, NM(61), SITE(201850), t298177, uint32_t(8)); }); });
(void)({ const Value t298178 = p3_121743; ({ const Value t298179[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17854), G.INK21_6567, Value(0.002)}; invoke(t298178, NM(124), SITE(201851), t298179, uint32_t(4)); }); });
(void)({ const Value t298180 = p3_121743; ({ const Value t298181[] = {TX(18091), Value(0.165), Value(0.1), Value(0.026), TX(18069)}; invoke(t298180, NM(174), SITE(201852), t298181, uint32_t(5)); }); });
(void)({ const Value t298182[] = {p3_121743, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6601, undefined, t298182, uint32_t(5)); });
(void)({ const Value t298183[] = {p3_121743, Value(0.335), Value((H7_121726 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6601, undefined, t298183, uint32_t(5)); });
return undefined;
}
// lamppost 190235
Value w22886(const Call& c) { (void)c;     Value p_121924 = c[0]; Value a2_121925 = c[1]; Value y_121926 = c[2]; Value h4_121927 = c[3]; 
(void)({ const Value t298486 = p_121924; ({ const Value t298487[] = {listed({listed({a2_121925, y_121926}), listed({a2_121925, add(y_121926, h4_121927)}), listed({add(a2_121925, Value(0.5)), add(add(y_121926, h4_121927), Value(0.1))})}), TX(1843), Value(0.06)}; invoke(t298486, NM(496), SITE(202081), t298487, uint32_t(3)); }); });
(void)({ const Value t298488 = p_121924; ({ const Value t298489[] = {add(a2_121925, Value(0.36)), add(add(y_121926, h4_121927), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t298488, NM(61), SITE(202082), t298489, uint32_t(5)); }); });
(void)({ const Value t298490 = p_121924; ({ const Value t298491[] = {add(a2_121925, Value(0.4)), add(y_121926, h4_121927), Value(0.26), Value(0.03), TX(18137), Value(0.0)}; invoke(t298490, NM(61), SITE(202083), t298491, uint32_t(6)); }); });
return undefined;
}
// function 190648
Value w22961(const Call& c) { Globals& G = *now_; (void)c;     Value p_122156 = c[0]; Value w_122157 = c[1]; Value h4_122158 = c[2]; Value q2_122159 = c[3]; 
(void)({ const Value t299110 = p_122156; ({ const Value t299111[] = {Value((-0.1)), Value((-0.2)), add(w_122157, Value(0.2)), add(h4_122158, Value(0.3)), TX(6052), Value(0.0)}; invoke(t299110, NM(61), SITE(202389), t299111, uint32_t(6)); }); });
{ double i_122160 = 0.0;
for (; (i_122160 < 700.0); (i_122160 = (i_122160 + 1.0))) {
(void)({ const Value t299113 = p_122156; ({ const Value t299114[] = {Value((num(({ const Value t299115[] = {Value(1.0), Value(i_122160)}; call(G.hash_268, undefined, t299115, uint32_t(2)); })) * num(w_122157))), Value(((-0.1) + ({ Value t299117 = ({ const Value t299116[] = {Value(2.0), Value(i_122160)}; call(G.hash_268, undefined, t299116, uint32_t(2)); }); (num(t299117) * num(add(h4_122158, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_122160, 2.0)) ? TX(18241) : TX(18242)), Value(0.0)}; invoke(t299113, NM(61), SITE(202390), t299114, uint32_t(6)); }); });
} }
(void)({ const Value t299118 = p_122156; ({ const Value t299119[] = {Value((-0.1)), Value(0.41), add(w_122157, Value(0.2)), Value(0.1), TX(18243), Value(0.0)}; invoke(t299118, NM(61), SITE(202391), t299119, uint32_t(6)); }); });
{ double i_122161 = 0.0;
for (; (i_122161 < 30.0); (i_122161 = (i_122161 + 1.0))) {
(void)({ const Value t299121 = p_122156; ({ const Value t299122[] = {Value((num(({ const Value t299123[] = {Value(i_122161), Value(3.0)}; call(G.hash_268, undefined, t299123, uint32_t(2)); })) * num(w_122157))), Value((0.41 + (0.1 * num(({ const Value t299124[] = {Value(i_122161), Value(4.0)}; call(G.hash_268, undefined, t299124, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t299121, NM(472), SITE(202392), t299122, uint32_t(6)); }); });
} }
if (truthy(({ const Value t299125 = q2_122159; ({ const Value t299126[] = {TX(3245), TX(600)}; invoke(t299125, NM(4479), SITE(202393), t299126, uint32_t(2)); }); }))) {
(void)({ const Value t299127 = p_122156; ({ const Value t299128[] = {Value((-0.1)), Value(0.13), Value(function(w22962, "", 1, {}, 2)), Value(0.012)}; invoke(t299127, NM(638), SITE(202394), t299128, uint32_t(4)); }); });
} else {
(void)({ const Value t299129 = p_122156; ({ const Value t299130[] = {Value((-0.1)), Value(0.13), Value(function(w22963, "", 1, {}, 2)), Value(0.012)}; invoke(t299129, NM(638), SITE(202395), t299130, uint32_t(4)); }); });
}
(void)({ const Value t299131 = p_122156; ({ const Value t299132[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4333), Value(0.016)}; invoke(t299131, NM(117), SITE(202396), t299132, uint32_t(3)); }); });
(void)({ const Value t299133[] = {p_122156, TX(18244), Value(0.8), Value(0.25), Value(0.11), TX(4333), Value(0.06)}; call(G.hand5_6666, undefined, t299133, uint32_t(7)); });
for (Walk t299134(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t299134.next();) { const Value t299135 = listOf(t299134.now()); Value a2_122169 = element(t299135, 0.0); Value b_122170 = element(t299135, 1.0);
{
(void)({ const Value t299136 = p_122156; ({ const Value t299137[] = {a2_122169, b_122170, Value(0.03), TX(18146), G.INK22_6622, Value(0.003)}; invoke(t299136, NM(171), SITE(202397), t299137, uint32_t(6)); }); });
(void)({ const Value t299138 = p_122156; ({ const Value t299139[] = {a2_122169, b_122170, Value(0.02), TX(18147), Value(0.0)}; invoke(t299138, NM(171), SITE(202398), t299139, uint32_t(5)); }); });
}
}
(void)({ const Value t299140 = p_122156; ({ const Value t299141[] = {Value(1.36), Value(0.6), Value(function(w22964, "", 1, {}, 2))}; invoke(t299140, NM(638), SITE(202399), t299141, uint32_t(3)); }); });
return undefined;
}
// chalk 190841
Value w22997(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299379[] = {Value(1.0)}; call(G.HALL4_6657, undefined, t299379, uint32_t(1)); });
}
// over 190971
Value w23015(const Call& c) { (void)c;     Value p_122282 = c[0]; 
return ({ const Value t299575 = p_122282; ({ const Value t299576[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t299575, NM(470), SITE(202576), t299576, uint32_t(5)); }); });
}
// finger 191644
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122616 = c[0]; 
return ({ const Value t300451[] = {Value(0.78), Value(0.0), Value(function(w23134, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4722), Value((-16.0)), Value(0.5)})}), Value(function(w23135, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300451, uint32_t(4)); });
}
// dotnear 191743
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122683 = c[0]; 
return ({ const Value t300651[] = {Value(1.7), Value(0.0), Value(function(w23153, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23154, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300651, uint32_t(4)); });
}
// function 192111
Value w23232(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122931 = c[0]; 
(void)({ const Value t301237[] = {p3_122931, TX(18592), Value(0.03), Value(0.055), Value(0.019), TX(17848)}; call(G.hand5_6666, undefined, t301237, uint32_t(6)); });
(void)({ const Value t301238[] = {p3_122931, TX(18593), Value(0.03), Value(0.026), Value(0.021), TX(17848)}; call(G.hand5_6666, undefined, t301238, uint32_t(6)); });
return undefined;
}
// ricknear 192277
Value w23272(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123047 = c[0]; 
return ({ const Value t301473[] = {Value(1.7), Value(0.0), Value(function(w23273, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18188), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23274, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301473, uint32_t(4)); });
}
// keys 192623
Value w23317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_123177 = get(self, NM(140), SITE(203951)); Value f3_123178 = get(self, NM(191), SITE(203952)); Value more8_123179 = lengthOf(get(self, NM(210), SITE(203953)), SITE(203954));
(void)({ const Value t301975 = get(f3_123178, NM(18), SITE(203955)); ({ const Value t301976[] = {TX(18657), Value(!!((!truthy(more8_123179) && !truthy(get(self, NM(2251), SITE(203956)))) && less(({ const Value t301980 = ({ Value t301978; t301978 = lengthOf(({ const Value t301979 = get(self, NM(751), SITE(203957)); if (t301979.none()) goto L301977; get(t301979, NM(2183), SITE(203958)); }), SITE(203959)); L301977: t301978; }); truthy(t301980) ? t301980 : Value(0.0); }), Value(2.0), 1)))}; invoke(t301975, NM(19), SITE(203960), t301976, uint32_t(2)); }); });
if (truthy(more8_123179)) {
{
if (!equal(get(get(f3_123178, NM(105), SITE(203961)), NM(4479), SITE(203962)), TX(18658))) {
(void)({ const Value t301981 = glue({TX(18659), get(self, NM(80), SITE(203963)), TX(18660)}); set(f3_123178, NM(108), t301981, SITE(203964)); t301981; });
}
(void)({ const Value t301982 = TX(18658); set(get(f3_123178, NM(105), SITE(203965)), NM(4479), t301982, SITE(203966)); t301982; });
return undefined;
}
}
(void)({ const Value t301983 = TX(2); set(get(f3_123178, NM(105), SITE(203967)), NM(4479), t301983, SITE(203968)); t301983; });
(void)({ const Value t301985 = ({ const Value t301984 = global(NM(218), SITE(203969)); invoke(t301984, NM(219), SITE(203970), nullptr, uint32_t(0)); }); set(self, NM(2193), t301985, SITE(203971)); t301985; });
if (truthy(get(self, NM(2251), SITE(203972)))) {
(void)({ const Value t301986 = TX(18661); set(f3_123178, NM(108), t301986, SITE(203973)); t301986; });
} else {
(void)({ const Value t301992 = glue({(truthy(get(get(self, NM(751), SITE(203976)), NM(39), SITE(203977))) ? glue({TX(2862), ({ const Value t301987[] = {get(get(self, NM(751), SITE(203974)), NM(39), SITE(203975))}; call(h4_123177, undefined, t301987, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(14833), ({ const Value t301990 = ({ const Value t301988 = get(get(self, NM(751), SITE(203978)), NM(2183), SITE(203979)); ({ const Value t301989[] = {Value(function(w23318, "", 1, {h4_123177}, 2))}; invoke(t301988, NM(16), SITE(203980), t301989, uint32_t(1)); }); }); ({ const Value t301991[] = {TX(2)}; invoke(t301990, NM(17), SITE(203981), t301991, uint32_t(1)); }); }), TX(2849)}); set(f3_123178, NM(108), t301992, SITE(203982)); t301992; });
}
(void)({ Value t301994 = get(self, NM(2338), SITE(203985)); ({ const Value t301993 = get(get(self, NM(2338), SITE(203983)), NM(4486), SITE(203984)); set(t301994, NM(2587), t301993, SITE(203986)); t301993; }); });
(void)({ const Value t301995 = self; invoke(t301995, NM(2753), SITE(203987), nullptr, uint32_t(0)); });
return undefined;
}
// function 192774
Value w23347(const Call& c) { (void)c;   const double n3_123249 = num(c.fn->held_()[0]); const double lo_123247 = num(c.fn->held_()[1]); const double hi_123248 = num(c.fn->held_()[2]);  Value y_123257 = c[0]; Value i_123258 = c[1]; 
return listed({Value((2.0 + ((num(i_123258) / n3_123249) * 206.0))), Value((101.0 - (((num(y_123257) - lo_123247) / Jmax(40.0, (hi_123248 - lo_123247))) * 17.0)))});
}
// function 193095
Value w23407(const Call& c) { (void)c;   const Value a2_123510 = c.fn->held_()[0];  const Value t302813 = listOf(c[0]); Value x_123515 = element(t302813, 0.0); Value y_123516 = element(t302813, 1.0); 
return listed({Value(({ double t302814 = (num(a2_123510) - 0.66); (t302814 + (num(x_123515) * 1.32)); })), Value((0.76 + ((1.0 - num(y_123516)) * 0.86)))});
}
// num6 193532
Value w23498(const Call& c) { (void)c;     Value x_123759 = c[0]; 
return Value(num(({ const Value t303346 = x_123759; ({ const Value t303347[] = {regex(TX(1), "g"), TX(2)}; invoke(t303346, NM(1662), SITE(204848), t303347, uint32_t(2)); }); })));
}
// done 193632
Value w23521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123789 = c[0]; Value k_123790 = c[1]; 
{ try {
(void)({ const Value t303472 = ({ const Value t303471[] = {get(self, NM(103), SITE(204953)), TX(11963), id_123789, k_123790}; call(G.act2_8331, undefined, t303471, uint32_t(4)); }); set(self, NM(103), t303472, SITE(204954)); t303472; });
(void)({ const Value t303473 = self; invoke(t303473, NM(35), SITE(204955), nullptr, uint32_t(0)); });
}
 catch (Thrown& t303470) { (void)t303470; Value e_123791 = t303470.v;
(void)({ const Value t303474 = get(e_123791, NM(2831), SITE(204956)); set(self, NM(1642), t303474, SITE(204957)); t303474; });
} }
return undefined;
}
// closed 193639
Value w23522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t303475 = self; ({ const Value t303476[] = {TX(3167)}; invoke(t303475, NM(4494), SITE(204958), t303476, uint32_t(1)); }); });
return undefined;
}
// function 194149
Value w23635(const Call& c) { (void)c;   Box* main_124010 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_124021 = c[0]; 
return Value(!equal(c2_124021, main_124010->v));
}
// function 195117
Value w23795(const Call& c) { (void)c;      
return f6844(true, Value(true));
}
// burnable 195839
Value w23882(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207776)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0)))));
}
// function 196213
Value w23944(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
(void)({ const Value t306540[] = {glue({TX(19302), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(1803), SITE(208088))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306540, uint32_t(1)); });
return undefined;
}
// display 196491
Value w24026(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_124616 = ({ const Value t306978 = get(get(G.S43_6810, NM(233), SITE(208457)), NM(271), SITE(208458)); truthy(t306978) ? t306978 : G.SIDE_STD_117; });
(void)({ Value t306984 = G.OPT_7043; ({ const Value t306983 = made(SHAPE(3290), {TX(19513), ({ const Value t306981 = ({ const Value t306979 = global(NM(50), SITE(208459)); ({ const Value t306980[] = {G.SIDE_116}; invoke(t306979, NM(71), SITE(208460), t306980, uint32_t(1)); }); }); ({ const Value t306982[] = {Value(function(w24027, "", 1, {}, 2))}; invoke(t306981, NM(16), SITE(208461), t306982, uint32_t(1)); }); }), sd_124616}); set(t306984, NM(271), t306983, SITE(208462)); t306983; }); });
return glue({({ const Value t306985[] = {({ const Value t306986[] = {TX(19514), glue({call(G.onScreen_7085, undefined, nullptr, uint32_t(0)), ({ const Value t306987[] = {TX(19515), TX(19516), listed({TX(19517), TX(19518)}), get(get(G.S43_6810, NM(233), SITE(208463)), NM(424), SITE(208464))}; call(G.ask_7059, undefined, t306987, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208468)), NM(424), SITE(208469))) ? TX(2) : ({ const Value t306988[] = {TX(19519), TX(19520), ({ Arr* t306989 = array(2); t306989->push(TX(14372)); spread(t306989, ({ const Value t306990 = G.EXTRA_176; ({ const Value t306991[] = {Value(function(w24028, "", 1, {}, 2))}; invoke(t306990, NM(16), SITE(208465), t306991, uint32_t(1)); }); })); Value{t306989}; }), get(get(G.S43_6810, NM(233), SITE(208466)), NM(2306), SITE(208467))}; call(G.ask_7059, undefined, t306988, uint32_t(4)); })), ({ const Value t306992[] = {TX(79), TX(19521), ({ const Value t306993[] = {TX(265), TX(79), glue({lengthOf(sd_124616, SITE(208470)), TX(19522)}), TX(19513)}; call(G.hit2_7058, undefined, t306993, uint32_t(4)); }), TX(19523)}; call(G.line9_7056, undefined, t306992, uint32_t(4)); }), ({ const Value t306994[] = {TX(19524), TX(19525), listed({TX(19517), TX(19526), TX(19527), TX(19528), TX(19328)}), get(get(G.S43_6810, NM(233), SITE(208471)), NM(189), SITE(208472)), (truthy(get(get(G.S43_6810, NM(2548), SITE(208473)), NM(189), SITE(208474))) ? TX(2) : TX(19529))}; call(G.ask_7059, undefined, t306994, uint32_t(5)); }), ({ const Value t306995[] = {TX(19530), TX(19531), listed({TX(19532), TX(19533), TX(19517)}), get(get(G.S43_6810, NM(233), SITE(208475)), NM(1087), SITE(208476)), ({ Value t307000 = listed({TX(2), TX(19534), glue({TX(19535), ({ const Value t306998 = ({ const Value t306996 = listed({TX(5422), TX(5228), TX(5297), TX(2824), TX(2827), TX(5324)}); ({ const Value t306997[] = {Value(function(w24029, "", 1, {}, 2))}; invoke(t306996, NM(16), SITE(208477), t306997, uint32_t(1)); }); }); ({ const Value t306999[] = {TX(2835)}; invoke(t306998, NM(17), SITE(208478), t306999, uint32_t(1)); }); }), TX(2884)})}); element(t307000, get(get(G.S43_6810, NM(233), SITE(208479)), NM(1087), SITE(208480))); })}; call(G.ask_7059, undefined, t306995, uint32_t(5)); }), ({ const Value t307001[] = {TX(19536), TX(19537), listed({TX(19328), TX(19538), TX(19539)}), get(get(G.tour_7129, NM(76), SITE(208481)), NM(656), SITE(208482)), TX(19540)}; call(G.ask_7059, undefined, t307001, uint32_t(5)); }), ({ const Value t307002[] = {TX(19541), TX(19542), listed({TX(19328), TX(19329)}), get(get(G.S43_6810, NM(233), SITE(208483)), NM(91), SITE(208484)), TX(19543)}; call(G.ask_7059, undefined, t307002, uint32_t(5)); })})}; call(G.group7_7062, undefined, t306986, uint32_t(2)); }), ({ Value t307014 = ({ const Value t307003[] = {TX(19544), call(G.onHands_7086, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307003, uint32_t(2)); }); add(t307014, ({ const Value t307004[] = {TX(19378), glue({({ const Value t307005[] = {TX(19545), TX(19546), G.SENSE_322, get(get(G.S43_6810, NM(233), SITE(208485)), NM(2872), SITE(208486)), ({ Value t307006 = listed({TX(19547), TX(19548), TX(19549), TX(19550)}); element(t307006, get(get(G.S43_6810, NM(233), SITE(208487)), NM(2872), SITE(208488))); })}; call(G.ask_7059, undefined, t307005, uint32_t(5)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208491)), NM(2872), SITE(208492))) ? ({ const Value t307009 = ({ const Value t307007 = listed({TX(1568), TX(6830)}); ({ const Value t307008[] = {Value(function(w24030, "", 1, {}, 2))}; invoke(t307007, NM(16), SITE(208489), t307008, uint32_t(1)); }); }); ({ const Value t307010[] = {TX(2)}; invoke(t307009, NM(17), SITE(208490), t307010, uint32_t(1)); }); }) : TX(2)), ({ const Value t307011[] = {TX(19551), TX(19552), listed({TX(19328), TX(19553), TX(19487)}), get(get(G.S43_6810, NM(233), SITE(208493)), NM(2584), SITE(208494)), ({ Value t307012 = listed({TX(19554), TX(19555), TX(19556)}); element(t307012, get(get(G.S43_6810, NM(233), SITE(208495)), NM(2584), SITE(208496))); })}; call(G.ask_7059, undefined, t307011, uint32_t(5)); }), ({ const Value t307013[] = {TX(19557), TX(19558), listed({TX(19328), TX(19329)}), get(get(G.S43_6810, NM(233), SITE(208497)), NM(4334), SITE(208498)), TX(19559)}; call(G.ask_7059, undefined, t307013, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307004, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t306985, uint32_t(2)); })});
}
// away2 197074
Value w24138(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(209145)), TX(609)) || equal(get(G.S43_6810, NM(545), SITE(209146)), TX(5101))));
}
// levelName 197275
Value w24159(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307845[] = {get(G.S43_6810, NM(677), SITE(209178)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t307845, uint32_t(2)); });
}
// chosenIn 197316
Value w24192(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124790 = c[0]; 
Value l_124791 = ({ const Value t307918[] = {n3_124790}; call(G.coursesIn_7142, undefined, t307918, uint32_t(1)); });
return ({ const Value t307921 = ({ const Value t307919 = l_124791; ({ const Value t307920[] = {Value(function(w24193, "", 1, {n3_124790}, 2))}; invoke(t307919, NM(208), SITE(209259), t307920, uint32_t(1)); }); }); truthy(t307921) ? t307921 : element(l_124791, 0.0); });
}
// function 198902
Value w24346(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6810, NM(2558), SITE(209986)))) {
return undefined;
}
Value h4_124989 = get(global(NM(5), SITE(209987)), NM(1167), SITE(209988));
if (truthy(h4_124989)) {
{
(void)call(G.keepTank_6833, undefined, nullptr, uint32_t(0));
(void)({ const Value t308771[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308771, uint32_t(1)); });
(void)({ const Value t308772[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308772, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t308773[] = {G.keyT_6957}; call(global(NM(1335), SITE(209989)), undefined, t308773, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (truthy(({ const Value t308774 = G.cranking_6970; !truthy(t308774) ? t308774 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t308775[] = {Value(false)}; call(G.crank7_6971, undefined, t308775, uint32_t(1)); });
}
(void)({ const Value t308776[] = {Value(false)}; call(G.horn2_6936, undefined, t308776, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124989)) {
(void)({ const Value t308777 = G.rum_7199; invoke(t308777, NM(757), SITE(209990), nullptr, uint32_t(0)); });
}
(void)({ const Value t308778 = G.host4_6791; ({ const Value t308779[] = {({ const Value t308781 = ({ const Value t308780 = h4_124989; truthy(t308780) ? t308780 : Value(!!truthy(G.hello_7031)); }); truthy(t308781) ? t308781 : get(G.halt_7001, NM(220), SITE(209991)); })}; invoke(t308778, NM(1577), SITE(209992), t308779, uint32_t(1)); }); });
if (truthy(({ const bool t308782 = !truthy(h4_124989); !t308782 ? Value(t308782) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// redraw 198967
Value w24364(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_7036, TX(3027)) && !truthy(G.openK_7041)) && !equal(({ Value t308805; t308805 = ({ const Value t308806 = get(global(NM(5), SITE(210025)), NM(4553), SITE(210026)); if (t308806.none()) goto L308804; get(t308806, NM(4549), SITE(210027)); }); L308804: t308805; }), TX(19856)))) {
(void)f6869(TX(3027), Value(true));
}
return undefined;
}
// function 199085
Value w24381(const Call& c) { (void)c;     Value r4_125017 = c[0]; 
return ({ const Value t308886[] = {r4_125017, Value(0.0)}; call(global(NM(223), SITE(210112)), undefined, t308886, uint32_t(2)); });
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)w594, "germanyland.js:130 function"},
{(const void*)w616, "bends.js:20 ess"},
{(const void*)w648, "road.js:129 function"},
{(const void*)f660, "road.js:143 again4"},
{(const void*)w767, "road.js:219 function"},
{(const void*)f899, "roadcars.js:120 paintwork"},
{(const void*)w985, "figure.js:175 function"},
{(const void*)w1062, "figure.js:213 trumpet"},
{(const void*)w1075, "figure.js:215 harp"},
{(const void*)f1177, "roadbeasts.js:72 bird"}, {(const void*)w1177, "roadbeasts.js:72 bird"},
{(const void*)f1247, "roadstop.js:22 slab4"}, {(const void*)w1247, "roadstop.js:22 slab4"},
{(const void*)w1257, "roadstop.js:35 rect"},
{(const void*)f1321, "restplace.js:57 restCard"},
{(const void*)g1373, "stationlocal.js:65 function"}, {(const void*)w1373, "stationlocal.js:65 function"},
{(const void*)w1458, "stationlocal.js:124 function"},
{(const void*)w1640, "stationwild.js:55 function"},
{(const void*)g1647, "stationwild.js:56 function"}, {(const void*)w1647, "stationwild.js:56 function"},
{(const void*)g1668, "stationwild.js:62 function"}, {(const void*)w1668, "stationwild.js:62 function"},
{(const void*)f2025, "clouds.js:318 top3"},
{(const void*)w2050, "weatherview.js:22 function"},
{(const void*)f2116, "groundwork.js:14 fill"},
{(const void*)f2165, "roadpaint.js:52 h4"},
{(const void*)f2224, "roadpaint.js:95 curb"},
{(const void*)f2294, "roadview.js:279 ocean"},
{(const void*)f2315, "roadview.js:388 cliffsides"},
{(const void*)f2339, "roadview.js:420 sideStreets"},
{(const void*)f2440, "roadview.js:590 red"}, {(const void*)w2440, "roadview.js:590 red"},
{(const void*)w2516, "roadview.js:757 function"},
{(const void*)f2532, "roadview.js:789 sign4"}, {(const void*)w2532, "roadview.js:789 sign4"},
{(const void*)w2713, "roadview.js:916 function"},
{(const void*)w2751, "alpsvillage.js:37 function"},
{(const void*)f2899, "nevadaland.js:133 podium"},
{(const void*)w3086, "africamarket.js:67 function"},
{(const void*)w3156, "asiaview.js:202 function"},
{(const void*)f3255, "africaplaces.js:90 pick7"},
{(const void*)f3286, "floridaview.js:75 coastline"},
{(const void*)w3330, "floridaview.js:333 function"},
{(const void*)w3600, "mooncity.js:217 function"},
{(const void*)f3607, "mooncity.js:231 r4"},
{(const void*)f3616, "mooncity.js:234 add11"},
{(const void*)w3696, "moonlockview.js:127 function"},
{(const void*)w3704, "moonrest.js:16 function"},
{(const void*)f3804, "japankit.js:179 put7"},
{(const void*)f3814, "japantokyo.js:44 planned"},
{(const void*)w3908, "japantokyo.js:204 function"},
{(const void*)w3929, "japantokyo.js:233 skip"},
{(const void*)w3950, "japantowns.js:30 function"},
{(const void*)f3976, "japansights.js:51 pagodas"}, {(const void*)w3976, "japansights.js:51 pagodas"},
{(const void*)f3979, "japansights.js:55 nakamise"}, {(const void*)w3979, "japansights.js:55 nakamise"},
{(const void*)f4043, "stamps.js:66 walls"},
{(const void*)f4118, "bridges.js:48 P15"},
{(const void*)f4207, "earth.js:110 lookOf6"},
{(const void*)w4227, "gorge.js:16 function"},
{(const void*)f4300, "sown.js:45 golden2"},
{(const void*)f4454, "sites.js:312 each4"},
{(const void*)f4512, "mend.js:20 flat12"},
{(const void*)w4643, "form3.js:156 ring7"},
{(const void*)f4653, "form3.js:159 uv"},
{(const void*)f4715, "form3.js:199 e"},
{(const void*)w4725, "form3.js:206 function"},
{(const void*)f4786, "lineup.js:41 crew"},
{(const void*)f4791, "loose.js:31 blaze"},
{(const void*)w4824, "meet.js:10 sky"},
{(const void*)w5033, "skin.js:22 function"},
{(const void*)w5223, "solid.js:135 function"},
{(const void*)w5266, "solid.js:162 function"},
{(const void*)w5343, "rear.js:74 function"},
{(const void*)w5381, "crash.js:135 pane9"},
{(const void*)w5396, "carbook.js:20 function"},
{(const void*)w5418, "ground.js:29 function"},
{(const void*)w5424, "ground.js:39 longer"},
{(const void*)f5489, "board.js:55 stack3"},
{(const void*)f5498, "board.js:68 W9"},
{(const void*)w5822, "career.js:388 function"},
{(const void*)w5851, "career.js:468 function"},
{(const void*)f5921, "career.js:799 myPart"},
{(const void*)f5925, "career.js:807 memory"},
{(const void*)f5961, "career.js:902 without4"},
{(const void*)w6072, "shoprudy.js:39 function"},
{(const void*)w6083, "shoprudy.js:49 function"},
{(const void*)w6175, "shopollie.js:68 function"},
{(const void*)f6240, "shopdrive.js:34 wall6"},
{(const void*)w6295, "shophome.js:56 function"},
{(const void*)f6411, "shopshed.js:189 folds2"}, {(const void*)w6411, "shopshed.js:189 folds2"},
{(const void*)w6417, "shopshed.js:193 function"},
{(const void*)f6431, "shopshed.js:215 hot3"},
{(const void*)w6516, "shopshed.js:294 view"},
{(const void*)w6565, "shopacts.js:31 function"},
{(const void*)w6589, "shopacts.js:56 function"},
{(const void*)w6649, "shopacts.js:174 function"},
{(const void*)w6712, "shopdeal.js:113 function"},
{(const void*)w6757, "shopbig.js:54 function"},
{(const void*)w6937, "shim.js:2 querySelector"},
{(const void*)w6953, "units.js:11 own"},
{(const void*)w6971, "draw.js:15 constructor"},
{(const void*)w7007, "draw.js:122 setCar"},
{(const void*)w7054, "draw.js:221 function"},
{(const void*)w7066, "draw.js:241 flank"},
{(const void*)w7222, "dials2.js:157 function"},
{(const void*)w7280, "dials2.js:309 back"},
{(const void*)f7375, "dials.js:51 X"},
{(const void*)w7383, "dials.js:72 dots"},
{(const void*)w7552, "dials.js:390 q2"},
{(const void*)w7611, "dials.js:452 live"},
{(const void*)w7640, "dials.js:537 dim15"},
{(const void*)w7910, "motion.js:20 still2"},
{(const void*)w7917, "motion.js:39 zero"},
{(const void*)w7944, "shelter.js:8 warm"},
{(const void*)w7964, "paint.js:79 draw"},
{(const void*)w8002, "loads.js:22 function"},
{(const void*)w8012, "loads.js:28 top"},
{(const void*)w8034, "threewheel.js:11 flat"},
{(const void*)w8114, "traffic.js:92 nose"},
{(const void*)w8121, "traffic.js:105 back"},
{(const void*)w8229, "traffic.js:294 function"},
{(const void*)w8270, "traffic.js:391 pair"},
{(const void*)w8343, "traffic.js:509 first"},
{(const void*)w8416, "traffic.js:639 first"},
{(const void*)w8457, "eight.js:3 n2"},
{(const void*)f8496, "eight.js:344 k"},
{(const void*)w8511, "eight.js:495 dash"},
{(const void*)w8521, "eight.js:586 rear"},
{(const void*)w8546, "carforms.js:378 formsOf"},
{(const void*)w8627, "carvents.js:42 without"},
{(const void*)w8766, "young.js:424 dash"},
{(const void*)w8833, "bikes.js:216 front"},
{(const void*)f8847, "bikes.js:562 hex62"},
{(const void*)f8869, "street.js:97 v"},
{(const void*)w8924, "icons.js:5 sec3"},
{(const void*)w9009, "cars3.js:19 mesh"},
{(const void*)w9034, "cars3.js:214 draw"},
{(const void*)w9049, "cars3.js:357 front"},
{(const void*)w9110, "groupc.js:5 function"},
{(const void*)w9142, "hoods.js:16 function"},
{(const void*)w9237, "room.js:30 g"},
{(const void*)w9261, "room.js:60 sail"},
{(const void*)w9297, "eight.js:8 function"},
{(const void*)w9336, "cars3.js:20 door"},
{(const void*)w9386, "built.js:32 function"},
{(const void*)w9477, "germanyview.js:6 lines"},
{(const void*)w9481, "germanyview.js:23 longRoof"},
{(const void*)w9665, "pumproofs.js:35 inIndia"},
{(const void*)w9736, "germanystation.js:81 shop"},
{(const void*)f9746, "germanystation.js:100 board10"},
{(const void*)f9781, "alpsview.js:47 H7"}, {(const void*)w9781, "alpsview.js:47 H7"},
{(const void*)w9853, "alpsview.js:150 function"},
{(const void*)w9907, "germanysights.js:73 marshchurch"},
{(const void*)w9949, "germanysights.js:141 regionAt"},
{(const void*)w9985, "germanyland.js:33 hops"},
{(const void*)w10007, "germanyland.js:59 function"},
{(const void*)w10042, "germanyland.js:170 inPit"},
{(const void*)w10089, "germanylittles.js:22 pigeons"},
{(const void*)w10124, "germanylittles.js:91 carriage"},
{(const void*)w10158, "europe.js:29 species"},
{(const void*)w10233, "roadside.js:65 runs"},
{(const void*)w10305, "townside.js:29 function"},
{(const void*)w10411, "roadfine.js:75 seated"},
{(const void*)w10559, "roadyard.js:81 function"},
{(const void*)w10576, "roadclose.js:23 step"},
{(const void*)w10614, "roadsolid.js:29 tailWay"},
{(const void*)w10723, "roadhand.js:154 backs"},
{(const void*)w10749, "roadpast.js:21 secs"},
{(const void*)w10768, "roadcount.js:7 kin2"},
{(const void*)w10843, "traffic.js:164 want"},
{(const void*)w10867, "townlight.js:17 function"},
{(const void*)w10892, "roadage.js:59 function"},
{(const void*)w10910, "roadage.js:85 marks"},
{(const void*)w10939, "roadage.js:120 function"},
{(const void*)w11078, "figure.js:101 cradle"},
{(const void*)w11106, "figure.js:130 creep"},
{(const void*)w11240, "stationkinds.js:60 function"},
{(const void*)w11304, "roadstop.js:134 function"},
{(const void*)w11326, "roadstop.js:185 rear"},
{(const void*)g11345, "stationlocal.js:6 function"}, {(const void*)w11345, "stationlocal.js:6 function"},
{(const void*)w11348, "stationlocal.js:9 function"},
{(const void*)g11362, "stationlocal.js:26 function"}, {(const void*)w11362, "stationlocal.js:26 function"},
{(const void*)w11408, "stationplays.js:29 snack"},
{(const void*)w11507, "stationway.js:36 deep"},
{(const void*)w11602, "stationlife.js:151 function"},
{(const void*)w11615, "stationlife.js:174 wide"},
{(const void*)f11646, "stationlife.js:201 deep4"},
{(const void*)w11777, "africabeasts.js:121 tint2"},
{(const void*)w11900, "cloudpaint.js:84 calm"},
{(const void*)w11926, "cloudpaint.js:176 fog"},
{(const void*)w11932, "cloudpaint.js:186 as"},
{(const void*)w11998, "weather.js:67 put"},
{(const void*)w12058, "wild.js:23 LANDSCAPE"},
{(const void*)w12105, "wild.js:103 r4"},
{(const void*)w12201, "shopthings.js:5 ease5"},
{(const void*)w12300, "shopthings.js:138 gears"},
{(const void*)w12316, "shopwrecks.js:10 leaf"},
{(const void*)f12400, "roaddust.js:30 due2"},
{(const void*)w12764, "alpsregions.js:44 function"},
{(const void*)w12791, "alpslittles.js:40 applecrates"},
{(const void*)w12807, "alpslittles.js:64 passdogs"},
{(const void*)w12824, "alps.js:4 snowy4"},
{(const void*)w12886, "nevadaview.js:40 cushion"},
{(const void*)w12895, "nevadaview.js:46 saguaro"},
{(const void*)w12967, "nevadaview.js:268 skull"},
{(const void*)w13197, "nevadasights.js:53 cliffhouse"},
{(const void*)w13232, "nevadasights.js:94 pylonline"},
{(const void*)w13274, "nevadasights.js:141 hillletter"},
{(const void*)w13280, "nevadasights.js:148 digsite"},
{(const void*)w13435, "nevadalittles.js:169 cattleherd"},
{(const void*)w13539, "africaplants.js:4 stick2"},
{(const void*)w13613, "africahouses.js:59 sacks"},
{(const void*)w13632, "africalittles.js:33 each"},
{(const void*)w13639, "africalittles.js:37 each"},
{(const void*)w13683, "africalittles.js:68 goats"},
{(const void*)w13771, "africaview.js:55 bathing"},
{(const void*)w13975, "asiaview.js:65 banana"},
{(const void*)w14003, "asiaview.js:219 farmer"},
{(const void*)f14005, "asiaview.js:220 draw5"},
{(const void*)w14034, "asiaview.js:297 nets"},
{(const void*)w14074, "asiaview.js:362 function"},
{(const void*)w14179, "asiaplaces.js:193 brickshrines"},
{(const void*)f14192, "asiaplaces.js:201 at19"},
{(const void*)w14229, "asiaplaces.js:250 seaglow"},
{(const void*)w14272, "africaplaces.js:134 function"},
{(const void*)w14424, "africa.js:193 season"},
{(const void*)w14456, "asiabazaar.js:32 poultry"},
{(const void*)w14478, "asiabazaar.js:56 fronts10"},
{(const void*)w14573, "floridaview.js:30 coco"},
{(const void*)w14600, "floridaview.js:142 Y"},
{(const void*)w14706, "floridaview.js:267 airboat"},
{(const void*)w14736, "floridaview.js:349 function"},
{(const void*)w14787, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14796, "floridaplaces.js:161 function"},
{(const void*)w14812, "floridaplaces.js:179 function"},
{(const void*)w15126, "moontown.js:13 dim4"},
{(const void*)w15241, "mooncity.js:24 choose"},
{(const void*)f15280, "mooncity.js:240 s2"}, {(const void*)w15280, "mooncity.js:240 s2"},
{(const void*)w15283, "mooncity.js:241 may"},
{(const void*)w15308, "moonlockview.js:16 base5"},
{(const void*)w15323, "moonlockview.js:34 panelAt"},
{(const void*)w15408, "moonrest.js:9 function"},
{(const void*)w15419, "dreamview.js:15 tone_"},
{(const void*)w15444, "dreamview.js:111 function"},
{(const void*)w15465, "dreamview.js:143 golfer"},
{(const void*)w15492, "dream.js:12 highland"},
{(const void*)w15501, "dream.js:69 function"},
{(const void*)w15567, "japankit.js:98 function"},
{(const void*)w15570, "japankit.js:100 sasa"},
{(const void*)w15679, "japanplaces.js:18 grove"},
{(const void*)w15804, "japanlittles.js:61 schoolkids"},
{(const void*)w15813, "japanlittles.js:69 scarecrow"},
{(const void*)w15864, "japanlittles.js:119 ama"},
{(const void*)w15871, "japanlittles.js:126 function"},
{(const void*)w15904, "japancars.js:36 pumpAt"},
{(const void*)w15962, "japan.js:69 species"},
{(const void*)w15993, "track.js:44 slide"},
{(const void*)w16041, "stamps.js:34 free"},
{(const void*)w16084, "earth.js:8 mixc7"},
{(const void*)w16108, "gorge.js:31 below3"},
{(const void*)w16127, "roofs.js:7 strut"},
{(const void*)w16257, "sites.js:15 function"},
{(const void*)w16354, "sites.js:142 drums"},
{(const void*)w16444, "stop.js:14 tools"},
{(const void*)w16630, "moon.js:133 function"},
{(const void*)w16694, "moon.js:161 function"},
{(const void*)w16695, "moon.js:161 function"},
{(const void*)w16830, "meet.js:1 arena"},
{(const void*)w16844, "meet.js:1 steam"},
{(const void*)w16862, "loose.js:5 bi"},
{(const void*)w16887, "cast.js:32 list"},
{(const void*)w16947, "scene.js:49 dry"},
{(const void*)w17186, "scene.js:334 hang"},
{(const void*)f17264, "scene.js:443 wall6"},
{(const void*)w17312, "sky.js:68 draw"},
{(const void*)w17328, "pen.js:23 css"},
{(const void*)w17455, "maker.js:25 car3"},
{(const void*)w17469, "mirror.js:10 constructor"},
{(const void*)w17501, "rules.js:51 function"},
{(const void*)w17620, "rubber.js:5 clamp16"},
{(const void*)w17645, "others.js:38 ask"},
{(const void*)f17797, "view.js:128 P15"},
{(const void*)w17867, "cab.js:61 function"},
{(const void*)f18006, "scene.js:257 r4"},
{(const void*)w18121, "crash.js:9 rand"},
{(const void*)w18122, "crash.js:9 hex12"},
{(const void*)w18240, "strip.js:71 floor"},
{(const void*)w18344, "garage.js:66 function"},
{(const void*)w18398, "link.js:17 who"},
{(const void*)w18434, "wheel.js:21 carries2"},
{(const void*)w18570, "crowd.js:28 roar"},
{(const void*)w18577, "crowd.js:57 awake"},
{(const void*)w18599, "crowd.js:154 function"},
{(const void*)w18603, "crowd.js:173 smoke"},
{(const void*)w18765, "surroundlife.js:100 function"},
{(const void*)w18783, "surroundlife.js:119 function"},
{(const void*)w18907, "surround.js:40 function"},
{(const void*)w19121, "surround.js:288 function"},
{(const void*)w19133, "station.js:37 play"},
{(const void*)w19184, "station.js:142 function"},
{(const void*)g19210, "station.js:182 sound"}, {(const void*)w19210, "station.js:182 sound"},
{(const void*)w19290, "announcer.js:55 on14"},
{(const void*)w19326, "announcer.js:82 function"},
{(const void*)w19343, "announcer.js:99 function"},
{(const void*)w19348, "announcer.js:103 function"},
{(const void*)w19464, "venue.js:41 ground"},
{(const void*)f19490, "venue.js:76 PY"}, {(const void*)w19490, "venue.js:76 PY"},
{(const void*)f19566, "venue.js:174 r4"},
{(const void*)w19655, "roadaid.js:66 feel"},
{(const void*)w19777, "tour.js:43 rnd"},
{(const void*)w19795, "tour.js:75 function"},
{(const void*)w19818, "tour.js:117 grips"},
{(const void*)w19965, "hello.js:37 function"},
{(const void*)w19987, "hello.js:61 hints"},
{(const void*)w20136, "retuned.js:37 tunedNow"},
{(const void*)w20162, "story.js:57 none"},
{(const void*)w20236, "story.js:199 tease"},
{(const void*)w20295, "story.js:295 log"},
{(const void*)w20390, "story.js:446 lines"},
{(const void*)w20460, "career.js:81 The"},
{(const void*)f20522, "career.js:242 mid6"},
{(const void*)w20720, "career.js:557 function"},
{(const void*)w21044, "careerrun.js:6 function"},
{(const void*)w21068, "careerrun.js:49 lands"},
{(const void*)w21124, "shopyard.js:5 dayOf4"},
{(const void*)w21136, "shoprudy.js:63 function"},
{(const void*)w21154, "shoprudy.js:70 function"},
{(const void*)w21157, "shoprudy.js:71 function"},
{(const void*)w21183, "shopcar.js:33 function"},
{(const void*)w21189, "shopcar.js:39 inside"},
{(const void*)w21377, "shopollie.js:136 raised"},
{(const void*)w21471, "shopdrive.js:1 HIGH"},
{(const void*)w21475, "shopdrive.js:1 css"},
{(const void*)w21502, "shopdrive.js:60 function"},
{(const void*)w21560, "shophome.js:39 function"},
{(const void*)w21600, "shophome.js:99 function"},
{(const void*)w21737, "shopshed.js:101 function"},
{(const void*)w21776, "shopshed.js:177 onseat"},
{(const void*)w21847, "shoplife.js:22 at"},
{(const void*)w21890, "shoplife.js:35 function"},
{(const void*)w21932, "shoplife.js:47 at"},
{(const void*)w21996, "shopsound.js:20 constructor"},
{(const void*)w22088, "shop.js:64 S44"},
{(const void*)w22130, "shop.js:108 smoke"},
{(const void*)w22251, "shopbig.js:9 spot6"},
{(const void*)w22262, "shopbig.js:60 raced2"},
{(const void*)w22268, "shopbig.js:63 at17"},
{(const void*)w22308, "firstplaces.js:7 function"},
{(const void*)w22432, "firstevening.js:55 leave"},
{(const void*)w22544, "tin.js:51 function"},
{(const void*)w22564, "tin.js:86 function"},
{(const void*)w22580, "tin.js:108 function"},
{(const void*)w22641, "weekcard.js:30 function"},
{(const void*)w22691, "weekcard.js:95 function"},
{(const void*)w22842, "weekcard.js:192 function"},
{(const void*)w22886, "storyart.js:33 lamppost"},
{(const void*)w22961, "storyart.js:95 function"},
{(const void*)w22997, "storyart.js:112 chalk"},
{(const void*)w23015, "storyart.js:121 over"},
{(const void*)w23133, "storyart.js:186 finger"},
{(const void*)w23152, "storyart.js:191 dotnear"},
{(const void*)w23232, "storyart.js:217 function"},
{(const void*)w23272, "storyart.js:232 ricknear"},
{(const void*)w23317, "storyview.js:56 keys"},
{(const void*)w23347, "roadpages.js:31 function"},
{(const void*)w23407, "roadcards.js:55 function"},
{(const void*)w23498, "careerview.js:11 num6"},
{(const void*)w23521, "careerview.js:72 done"},
{(const void*)w23522, "careerview.js:72 closed"},
{(const void*)w23635, "careerview.js:206 function"},
{(const void*)w23795, "main.js:182 function"},
{(const void*)w23882, "main.js:302 burnable"},
{(const void*)w23944, "main.js:352 function"},
{(const void*)w24026, "main.js:431 display"},
{(const void*)w24138, "main.js:524 away2"},
{(const void*)w24159, "main.js:548 levelName"},
{(const void*)w24192, "main.js:557 chosenIn"},
{(const void*)w24346, "main.js:824 function"},
{(const void*)w24364, "main.js:832 redraw"},
{(const void*)w24381, "dyno.worker.js:8 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
