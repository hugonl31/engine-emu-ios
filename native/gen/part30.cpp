#include "game.hpp"
// function 11373
Value w85(const Call& c) { (void)c;     Value p_9244 = c[0]; 
return element(p_9244, 0.0);
}
// function 12109
Value w114(const Call& c) { (void)c;   const Value q2_9350 = c.fn->held_()[0]; const Value P15_9358 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9350; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9358}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// f3 23555
Value f253(Value s2_10446, Value r4_10447, Value w_10448) { 
double c2_10449 = std::cos(num(get(s2_10446, NM(174), SITE(1812)))); double d_10450 = std::sin(num(get(s2_10446, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10447) * c2_10449); (t3517 - (num(w_10448) * d_10450)); })), Value(({ double t3518 = (num(r4_10447) * d_10450); (t3518 + (num(w_10448) * c2_10449)); }))});
}
// function 25145
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10717 = c.fn->held_()[0]; const Value ctx_10712 = c.fn->held_()[1]; const Value base11_10740 = c.fn->held_()[2]; const double fin_10726 = num(c.fn->held_()[3]);  Value w_11087 = c[0]; Value n3_11088 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11088, Value(0.0), 1) && equal(n3_11088, get(o_10717, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10717, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11088}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11089 = (num(get(w_11087, NM(61), SITE(3423))) * 100.0); Value g_11090 = ({ const Value t5678 = ctx_10712; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11089)), Value(0.0), Value((R6_11089 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11090; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11090; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11090; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11090; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10712; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10712; ({ const Value t5690[] = {Value((num(get(w_11087, NM(7), SITE(3430))) * 100.0)), Value(R6_11089), Value(R6_11089), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10740) * fin_10726); set(ctx_10712, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11090; set(ctx_10712, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10740) * fin_10726); (t5693 * (truthy(get(o_10717, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10712, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10712; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// function 25177
Value w355(const Call& c) { (void)c;   const Value ctx_10712 = c.fn->held_()[0];  Value e_11093 = c[0]; Value n3_11094 = c[1]; 
return ({ const Value t5696 = ctx_10712; const Value t5697 = element(t5696, (truthy(n3_11094) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11093); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// function 38084
Value w409(const Call& c) { (void)c;   const double x_11461 = num(c.fn->held_()[0]); const double y_11462 = num(c.fn->held_()[1]);  Value __11463 = c[0]; Value i_11464 = c[1]; 
double u_11465 = ((num(i_11464) / 12.0) * M_PI);
return listed({Value((x_11461 - (std::cos(u_11465) * 0.6))), Value((y_11462 + (std::sin(u_11465) * 0.28)))});
}
// beach 40954
Value f548(Value K2_12534, Value i0_12535, Value N8_12536, Value x02_12537, Value dx_12538, Value SP_12539, Value Y_12540) { Globals& G = *now_; 
const Value t7929 = K2_12534; needObject(t7929); Value c2_12541 = get(t7929, NM(186), SITE(4967)); Value land2_12542 = get(t7929, NM(104), SITE(4968)); Value world_12543 = get(t7929, NM(500), SITE(4969)); Value css12_12544 = get(t7929, NM(555), SITE(4970)); Value mixc18_12545 = get(t7929, NM(556), SITE(4971)); Value tone3_12546 = get(t7929, NM(372), SITE(4972)); Value L5_12547 = get(t7929, NM(207), SITE(4973));
Box* a2_12548 = box(Value((-1.0)));

double i1_12550 = double(i32(num(i0_12535)) & i32(1.0));
{ Box* i_12553 = box(Value(i1_12550));
for (bool t7930 = false;; t7930 = true) { if (t7930) { i_12553 = box(i_12553->v); (void)(i_12553->v = add(i_12553->v, Value(2.0)));
 } if (!({ Value t7931 = i_12553->v; less(t7931, add(N8_12536, Value(1.0)), 2); })) break;
{
bool q2_12554 = f549(num(i_12553->v), N8_12536, land2_12542, i0_12535, dx_12538, world_12543);
if ((q2_12554 && less(a2_12548->v, Value(0.0), 0))) {
(void)(a2_12548->v = i_12553->v);
}
if ((q2_12554 || less(a2_12548->v, Value(0.0), 0))) {
continue;
}
double n3_12555 = ({ Value t7932 = i_12553->v; (num(t7932) - num(a2_12548->v)); }); bool cut3_12556 = equal(a2_12548->v, Value(i1_12550)); bool on14_12557 = less(i_12553->v, N8_12536, 3);
if ((n3_12555 > 4.0)) {
{
Value col_12558 = ({ const Value t7933[] = {Value(95.0), ({ const Value t7934 = K2_12534; ({ const Value t7935[] = {({ const Value t7936 = L5_12547; ({ const Value t7937[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7936, NM(193), SITE(4974), t7937, uint32_t(1)); }); })}; invoke(t7934, NM(584), SITE(4975), t7935, uint32_t(1)); }); })}; call(tone3_12546, undefined, t7933, uint32_t(2)); });
(void)({ const Value t7938 = c2_12541; invoke(t7938, NM(119), SITE(4976), nullptr, uint32_t(0)); });
{ double e_12563 = num(a2_12548->v);
for (; ({ double t7940 = e_12563; less(Value(t7940), i_12553->v, 2); }); (void)(e_12563 = (e_12563 + 2.0))) {
(void)({ const Value t7941 = c2_12541; ({ Arr* t7942 = array(1); spread(t7942, f551(e_12563, 0.0, cut3_12556, a2_12548, on14_12557, i_12553, x02_12537, SP_12539, Y_12540, N8_12536, world_12543, i0_12535)); const Value t7942r = invoke(t7941, NM(276), SITE(4977), t7942->a, uint32_t(t7942->n)); keep(t7942); t7942r; }); });
} }
{ double e_12564 = num(i_12553->v);
for (; ({ double t7944 = e_12564; less(Value(t7944), a2_12548->v, 3); }); (void)(e_12564 = (e_12564 - 2.0))) {
(void)({ const Value t7945 = c2_12541; ({ Arr* t7946 = array(1); spread(t7946, f551(e_12564, 8.0, cut3_12556, a2_12548, on14_12557, i_12553, x02_12537, SP_12539, Y_12540, N8_12536, world_12543, i0_12535)); const Value t7946r = invoke(t7945, NM(276), SITE(4978), t7946->a, uint32_t(t7946->n)); keep(t7946); t7946r; }); });
} }
(void)({ const Value t7947 = c2_12541; invoke(t7947, NM(277), SITE(4979), nullptr, uint32_t(0)); });
(void)({ const Value t7949 = ({ const Value t7948[] = {col_12558, Value(0.9)}; call(css12_12544, undefined, t7948, uint32_t(2)); }); set(c2_12541, NM(27), t7949, SITE(4980)); t7949; });
(void)({ const Value t7950 = c2_12541; invoke(t7950, NM(204), SITE(4981), nullptr, uint32_t(0)); });
(void)({ const Value t7951 = c2_12541; invoke(t7951, NM(119), SITE(4982), nullptr, uint32_t(0)); });
{ double e_12565 = num(a2_12548->v);
for (; ({ double t7953 = e_12565; less(Value(t7953), i_12553->v, 2); }); (void)(e_12565 = (e_12565 + 2.0))) {
(void)({ const Value t7954 = c2_12541; ({ Arr* t7955 = array(1); spread(t7955, f551(e_12565, 0.2, cut3_12556, a2_12548, on14_12557, i_12553, x02_12537, SP_12539, Y_12540, N8_12536, world_12543, i0_12535)); const Value t7955r = invoke(t7954, NM(276), SITE(4983), t7955->a, uint32_t(t7955->n)); keep(t7955); t7955r; }); });
} }
(void)({ const Value t7958 = ({ const Value t7956[] = {({ const Value t7957[] = {get(L5_12547, NM(49), SITE(4984)), G.WHITE5_1189, Value((0.5 * num(get(L5_12547, NM(576), SITE(4985)))))}; call(mixc18_12545, undefined, t7957, uint32_t(3)); }), Value(0.6)}; call(css12_12544, undefined, t7956, uint32_t(2)); }); set(c2_12541, NM(289), t7958, SITE(4986)); t7958; });
(void)({ const double t7959 = 1.2; set(c2_12541, NM(290), Value(t7959), SITE(4987)); t7959; });
(void)({ const Value t7960 = c2_12541; invoke(t7960, NM(291), SITE(4988), nullptr, uint32_t(0)); });
}
}
(void)(a2_12548->v = Value((-1.0)));
}
} }
return undefined;
}
// function 41447
Value w565(const Call& c) { (void)c;   const double mid6_12654 = num(c.fn->held_()[0]); const double o_12655 = num(c.fn->held_()[1]); const double b_12656 = num(c.fn->held_()[2]);  Value d_12669 = c[0]; 
return listed({Value((mid6_12654 + ((num(d_12669) * o_12655) * 0.56))), Value(b_12656), Value((o_12655 * 0.13)), Value(15.0)});
}
// function 46544
Value w642(const Call& c) { (void)c;     Value v_13292 = c[0]; 
return Value((num(v_13292) * 0.9));
}
// r4 46609
Value f646(Value n3_13320, Value K2_13312, Value g_13316) { Globals& G = *now_; 
return ({ const Value t9765[] = {get(get(K2_13312, NM(500), SITE(6076)), NM(492), SITE(6077)), add(Value(1750.0), n3_13320), g_13316}; call(G.hash_268, undefined, t9765, uint32_t(3)); });
}
Value w646(const Call& c) { (void)c; const Value K2_13312 = c.fn->held_()[0]; const Value g_13316 = c.fn->held_()[1]; return Value(f646(c[0], K2_13312, g_13316)); }
// name 48832
Value w703(const Call& c) { (void)c;   const Value r4_13494 = c.fn->held_()[0]; const Value c2_13492 = c.fn->held_()[1]; Box* NAMES14_13428 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f745(r4_13494, get(c2_13492, NM(199), SITE(6567)), NAMES14_13428);
}
// function 49999
Value w853(const Call& c) { (void)c;     Value e_14427 = c[0]; 
return get(e_14427, NM(227), SITE(7404));
}
// follow2 52170
Value f895(Value T6_14780, Value o_14781, Value dt_14782) { Globals& G = *now_; 
Value p_14783 = ({ const Value t12519[] = {o_14781}; call(G.partsOf_1688, undefined, t12519, uint32_t(1)); }); double y_14784 = (-(num(({ const Value t12520 = get(T6_14780, NM(4), SITE(8138)); ({ const Value t12521[] = {get(o_14781, NM(103), SITE(8139)), get(o_14781, NM(81), SITE(8140)), get(o_14781, NM(370), SITE(8141))}; invoke(t12520, NM(493), SITE(8142), t12521, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12531 = ({ const Value t12523 = o_14781; Value t12522 = get(t12523, NM(665), SITE(8143)); if (!truthy(t12522)) { t12522 = Value(object()); set(t12523, NM(665), t12522, SITE(8144)); } t12522; }); Value t12532 = get(o_14781, NM(103), SITE(8145)); Value t12533 = get(o_14781, NM(370), SITE(8146)); double t12534 = (0.28 * num((truthy(p_14783) ? get(element(p_14783, 0.0), NM(85), SITE(8147)) : get(o_14781, NM(85), SITE(8148))))); Value t12535 = ({ const Value t12524[] = {o_14781}; call(G.two5_1527, undefined, t12524, uint32_t(1)); }); Value t12536 = ({ const Value t12528 = ({ Value t12526; t12526 = ({ const Value t12527 = p_14783; if (t12527.none()) goto L12525; element(t12527, 1.0); }); L12525: t12526; }); truthy(t12528) ? t12528 : null; }); f894(t12531, t12532, Value(y_14784), t12533, t12534, dt_14782, 0.0, Value(0.0), t12535, t12536, (truthy(({ const Value t12530[] = {o_14781}; call(G.two5_1527, undefined, t12530, uint32_t(1)); })) ? ({ const Value t12529 = get(o_14781, NM(787), SITE(8149)); truthy(t12529) ? t12529 : Value(0.0); }) : null)); });
return get(o_14781, NM(665), SITE(8150));
}
// often 54133
Value f900(Value k_14804, Value id_14805, Value now4_14806, Value road7_14807) { Globals& G = *now_; 
if (equal(id_14805, TX(191))) {
return Value(1.0);
}
Value kind3_14808 = ({ const Value t12568[] = {k_14804}; call(G.kinOf_1733, undefined, t12568, uint32_t(1)); }); Value what_14809 = ((equal(kind3_14808, TX(259)) && (equal(id_14805, TX(493)) || equal(id_14805, TX(509)))) ? TX(763) : kind3_14808); Value h4_14810 = ({ const Value t12569 = get(now4_14806, NM(488), SITE(8196)); !t12569.none() ? t12569 : Value(12.0); }); Value d_14811 = ({ const Value t12570 = get(now4_14806, NM(853), SITE(8197)); !t12570.none() ? t12570 : Value(2.0); }); bool free4_14812 = less(d_14811, Value(4.0), 1); Value wet7_14813 = ({ const Value t12571 = get(now4_14806, NM(754), SITE(8198)); truthy(t12571) ? t12571 : Value(0.0); }); Value snow2_14814 = ({ const Value t12572 = get(now4_14806, NM(561), SITE(8199)); truthy(t12572) ? t12572 : Value(0.0); }); Value dark5_14815 = ({ const Value t12573 = get(now4_14806, NM(65), SITE(8200)); truthy(t12573) ? t12573 : Value(0.0); }); Value T6_14816 = ({ const Value t12574 = get(now4_14806, NM(490), SITE(8201)); !t12574.none() ? t12574 : Value(18.0); });
if (equal(what_14809, TX(179))) {
return ({ const Value t12575[] = {id_14805, now4_14806}; call(G.fieldwork_1749, undefined, t12575, uint32_t(2)); });
}
if (equal(what_14809, TX(764))) {
return Value((0.35 + (0.65 * num(({ const Value t12576[] = {({ double t12578 = (num(snow2_14814) * 3.0); add(Value(t12578), ({ const Value t12577 = get(now4_14806, NM(613), SITE(8202)); truthy(t12577) ? t12577 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12576, uint32_t(1)); })))));
}
if (equal(what_14809, TX(765))) {
{
Value H7_14821 = element(G.HOLIDAY_1745, id_14805);
return Value((truthy(({ const bool t12582 = free4_14812; t12582 ? Value(t12582) : ({ const Value t12581 = H7_14821; !truthy(t12581) ? t12581 : ({ const Value t12579[] = {({ const Value t12580 = get(now4_14806, NM(614), SITE(8203)); !t12580.none() ? t12580 : Value(100.0); }), H7_14821}; call(G.within2_1748, undefined, t12579, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14810, Value(6.4), 1) && less(h4_14810, Value(8.7), 0)) || (less(h4_14810, Value(13.8), 1) && less(h4_14810, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14817 = ({ Value t12584 = ({ const Value t12583[] = {((free4_14812 && !(equal(id_14805, TX(509)) && equal(d_14811, Value(5.0)))) ? G.FREE_1735 : G.CARS2_1734), h4_14810}; call(G.at5_1739, undefined, t12583, uint32_t(2)); }); Jpow(num(t12584), G.KEEP_1740); });
Value R6_14818 = element(G.REST2_1743, id_14805); Value rest5_14819 = (truthy(({ const Value t12585 = R6_14818; !truthy(t12585) ? t12585 : Value(free4_14812); })) ? element(R6_14818, (num(d_14811) - 5.0)) : Value(1.0));
if (equal(what_14809, TX(766))) {
(void)(q2_14817 = (({ Value t12587 = ({ const Value t12586[] = {G.HAUL_1736, h4_14810}; call(G.at5_1739, undefined, t12586, uint32_t(2)); }); Jpow(num(t12587), (equal(road7_14807, TX(621)) ? G.HAULS_1741 : G.BACKROAD_1742)); }) * num(rest5_14819)));
} else {
if (equal(what_14809, TX(767))) {
(void)(q2_14817 = (((less(h4_14810, Value(19.0), 1) || less(h4_14810, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14819)));
} else {
if (equal(what_14809, TX(768))) {
(void)(q2_14817 = (Jpow(num(({ const Value t12588[] = {G.SHOP_1737, h4_14810}; call(G.at5_1739, undefined, t12588, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14819))));
} else {
if (equal(what_14809, TX(769))) {
(void)(q2_14817 = Jpow(num(({ const Value t12589[] = {G.PLAY_1738, h4_14810}; call(G.at5_1739, undefined, t12589, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14809, TX(770))) {
(void)(q2_14817 = Jmax(q2_14817, 0.55));
} else {
if ((equal(what_14809, TX(771)) || equal(what_14809, TX(259)))) {
{
(void)(q2_14817 = (Jpow(num(({ const Value t12590[] = {G.PLAY_1738, h4_14810}; call(G.at5_1739, undefined, t12590, uint32_t(2)); })), 0.7) * (free4_14812 ? 1.5 : 1.0)));
if ((equal(k_14804, TX(265)) || equal(what_14809, TX(259)))) {
(void)(q2_14817 = ({ double t12598 = q2_14817; (t12598 * ({ double t12597 = ({ Value t12593 = ({ const Value t12591[] = {Value(((num(T6_14816) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12591, uint32_t(3)); }); (num(t12593) * (1.0 - (0.75 * num(({ const Value t12592[] = {Value((num(wet7_14813) * 2.5))}; call(G.clamp4_264, undefined, t12592, uint32_t(1)); }))))); }); (t12597 * (1.0 - (0.95 * num(({ const Value t12594[] = {({ double t12596 = (num(snow2_14814) * 3.0); add(Value(t12596), ({ const Value t12595 = get(now4_14806, NM(613), SITE(8204)); truthy(t12595) ? t12595 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12594, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14809, TX(763))) {
(void)(q2_14817 = ({ double t12604 = q2_14817; (t12604 * ({ Value t12603 = ({ const Value t12599[] = {Value(1.0), element(({ const Value t12600 = element(G.HARDY_1746, id_14805); truthy(t12600) ? t12600 : listed({Value(0.35)}); }), 0.0), ({ const Value t12601[] = {Value((num(wet7_14813) * 2.5))}; call(G.clamp4_264, undefined, t12601, uint32_t(1)); })}; call(G.mix3_265, undefined, t12599, uint32_t(3)); }); (num(t12603) * num(({ const Value t12602[] = {Value((num(add(T6_14816, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12602, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14809, TX(772))) {
(void)(q2_14817 = ({ double t12617 = ({ double t12613 = ({ double t12611 = ({ double t12607 = Jpow(num(({ const Value t12605[] = {G.PLAY_1738, h4_14810}; call(G.at5_1739, undefined, t12605, uint32_t(2)); })), 0.6); (t12607 * num(({ const Value t12606[] = {Value(1.0), Value(((equal(id_14805, TX(509)) || equal(id_14805, TX(493))) ? 0.3 : 0.05)), dark5_14815}; call(G.mix3_265, undefined, t12606, uint32_t(3)); }))); }); (t12611 * num(({ const Value t12608[] = {Value(1.0), element(({ const Value t12609 = element(G.HARDY_1746, id_14805); truthy(t12609) ? t12609 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12610[] = {Value((num(wet7_14813) * 2.5))}; call(G.clamp4_264, undefined, t12610, uint32_t(1)); })}; call(G.mix3_265, undefined, t12608, uint32_t(3)); }))); }); (t12613 * num(({ const Value t12612[] = {Value((num(add(T6_14816, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12612, uint32_t(3)); }))); }); (t12617 * (1.0 - (0.95 * num(({ const Value t12614[] = {({ double t12616 = (num(snow2_14814) * 3.0); add(Value(t12616), ({ const Value t12615 = get(now4_14806, NM(613), SITE(8205)); truthy(t12615) ? t12615 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12614, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14820 = element(G.YEAR2_1744, id_14805);
if (truthy(Y_14820)) {
(void)(q2_14817 = ({ double t12621 = q2_14817; (t12621 * (1.0 - ({ Value t12620 = element(Y_14820, 1.0); (num(t12620) * (0.5 - (0.5 * std::cos((((({ Value t12619 = ({ const Value t12618 = get(now4_14806, NM(614), SITE(8206)); !t12618.none() ? t12618 : element(Y_14820, 0.0); }); (num(t12619) - num(element(Y_14820, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12623 = ({ double t12622 = q2_14817; (t12622 * (1.0 - (0.12 * num(wet7_14813)))); }); (t12623 * (1.0 - (0.38 * num(snow2_14814)))); }));
}
// cuffs 57542
Value w1025(const Call& c) { (void)c;   const Value disc2_15324 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
(void)({ const Value t14126[] = {add(x_15328, Value(0.05)), y_15329, Value(0.04), ({ const Value t14127[] = {TX(852)}; call(tint4_15320, undefined, t14127, uint32_t(1)); })}; call(disc2_15324, undefined, t14126, uint32_t(4)); });
return undefined;
}
// r 62604
Value w1252(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16938 = c.fn->held_()[0];  Value n3_16959 = c[0]; 
return ({ const Value t19298[] = {({ const Value t19299 = get(i_16938, NM(492), SITE(12257)); truthy(t19299) ? t19299 : Value(1.0); }), n3_16959}; call(G.hash_268, undefined, t19298, uint32_t(2)); });
}
// function 64205
Value w1393(const Call& c) { (void)c;     Value a2_17469 = c[0]; 
return ({ const Value t21161 = a2_17469; ({ const Value t21162[] = {Value(1.0)}; invoke(t21161, NM(143), SITE(13376), t21162, uint32_t(1)); }); });
}
// function 64263
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17490 = c[0]; 
Value s2_17491 = ({ const Value t21316 = S44_17490; ({ const Value t21317[] = {Value((-1.0)), Value(1.0)}; invoke(t21316, NM(1128), SITE(13471), t21317, uint32_t(2)); }); }); Value g_17492 = ({ const Value t21318 = S44_17490; ({ const Value t21319[] = {TX(1450), null, made(SHAPE(289), {(less(s2_17491, Value(0.0), 1) ? Value((num(element(get(S44_17490, NM(603), SITE(13472)), 0.0)) - 3.0)) : add(element(get(S44_17490, NM(603), SITE(13473)), 1.0), Value(3.0))), get(S44_17490, NM(493), SITE(13474)), ({ const Value t21320 = S44_17490; ({ const Value t21321[] = {Value(0.8), Value(1.1)}; invoke(t21320, NM(126), SITE(13475), t21321, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21318, NM(1130), SITE(13476), t21319, uint32_t(3)); }); });
(void)({ const Value t21322 = s2_17491; set(g_17492, NM(370), t21322, SITE(13477)); t21322; });
(void)(co_await Each{({ const Value t21323 = g_17492; ({ const Value t21324[] = {Value(({ Value t21325 = get(S44_17490, NM(7), SITE(13478)); (num(t21325) - (num(s2_17491) * 0.8)); })), get(S44_17490, NM(493), SITE(13479)), made(SHAPE(270), {Value(0.45)})}; invoke(t21323, NM(1127), SITE(13480), t21324, uint32_t(3)); }); })});
Value a2_17493 = ({ const Value t21326 = S44_17490; ({ const Value t21327[] = {TX(1131), (less(s2_17491, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21326, NM(1129), SITE(13481), t21327, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21328 = a2_17493; ({ const Value t21329[] = {({ Value t21330 = get(S44_17490, NM(7), SITE(13482)); add(t21330, Value((num(s2_17491) * 3.4))); }), get(S44_17490, NM(493), SITE(13483))}; invoke(t21328, NM(1127), SITE(13484), t21329, uint32_t(2)); }); })});
(void)({ const Value t21331 = S44_17490; ({ const Value t21332[] = {TX(1440), Value((-12.0)), a2_17493}; invoke(t21331, NM(1113), SITE(13485), t21332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21333 = a2_17493; ({ const Value t21334[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-num(s2_17491)))})}; invoke(t21333, NM(1131), SITE(13486), t21334, uint32_t(3)); }); })});
(void)({ const double t21335 = (-num(s2_17491)); set(a2_17493, NM(370), Value(t21335), SITE(13487)); t21335; });
(void)(co_await Each{({ const Value t21336 = a2_17493; ({ const Value t21337[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t21336, NM(1131), SITE(13488), t21337, uint32_t(3)); }); })});
if (truthy(({ const Value t21338 = S44_17490; ({ const Value t21339[] = {Value(0.5)}; invoke(t21338, NM(124), SITE(13489), t21339, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21340 = g_17492; ({ const Value t21341[] = {({ Value t21342 = get(g_17492, NM(7), SITE(13490)); add(t21342, Value((num(s2_17491) * 0.9))); }), get(S44_17490, NM(493), SITE(13491)), made(SHAPE(270), {Value(2.4)})}; invoke(t21340, NM(1127), SITE(13492), t21341, uint32_t(3)); }); })});
(void)({ const Value t21343 = S44_17490; ({ const Value t21344[] = {TX(1450), Value((-10.0)), g_17492}; invoke(t21343, NM(1113), SITE(13493), t21344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21345 = a2_17493; ({ const Value t21346[] = {s2_17491, made(SHAPE(281), {Value(true)})}; invoke(t21345, NM(143), SITE(13494), t21346, uint32_t(2)); }); })});
}
} else {
{
Value b_17494 = ({ const Value t21347 = S44_17490; ({ const Value t21348[] = {({ Obj* t21349 = object(3); copyInto(t21349, ({ const Value t21350 = S44_17490; ({ const Value t21351[] = {TX(1363)}; invoke(t21350, NM(425), SITE(13495), t21351, uint32_t(1)); }); })); t21349->put(NM(297), Value(2.0)); t21349->put(NM(469), TX(1380)); Value{t21349}; }), (less(s2_17491, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21347, NM(1129), SITE(13496), t21348, uint32_t(2)); }); });
(void)({ const Value t21352 = TX(1077); set(b_17494, NM(84), t21352, SITE(13497)); t21352; });
(void)(co_await Each{({ const Value t21353 = b_17494; ({ const Value t21354[] = {({ Value t21355 = get(g_17492, NM(7), SITE(13498)); add(t21355, Value((num(s2_17491) * 1.9))); }), get(S44_17490, NM(493), SITE(13499))}; invoke(t21353, NM(1127), SITE(13500), t21354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = b_17494; ({ const Value t21357[] = {TX(617), Value(5.0), made(SHAPE(272), {Value((-num(s2_17491)))})}; invoke(t21356, NM(1131), SITE(13501), t21357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21358 = a2_17493; ({ const Value t21359[] = {TX(1261), Value(1.5)}; invoke(t21358, NM(1131), SITE(13502), t21359, uint32_t(2)); }); })});
(void)({ const Value t21360 = S44_17490; ({ const Value t21361[] = {({ const Value t21362 = a2_17493; ({ const Value t21363[] = {s2_17491}; invoke(t21362, NM(143), SITE(13503), t21363, uint32_t(1)); }); })}; invoke(t21360, NM(453), SITE(13504), t21361, uint32_t(1)); }); });
(void)({ const Value t21364 = S44_17490; ({ const Value t21365[] = {({ const Value t21366 = b_17494; ({ const Value t21367[] = {s2_17491}; invoke(t21366, NM(143), SITE(13505), t21367, uint32_t(1)); }); })}; invoke(t21364, NM(453), SITE(13506), t21365, uint32_t(1)); }); });
}
}
(void)({ const double t21368 = (-num(s2_17491)); set(g_17492, NM(370), Value(t21368), SITE(13507)); t21368; });
(void)(co_await Each{({ const Value t21369 = g_17492; ({ const Value t21370[] = {(less(s2_17491, Value(0.0), 1) ? Value((num(element(get(S44_17490, NM(603), SITE(13508)), 0.0)) - 3.0)) : add(element(get(S44_17490, NM(603), SITE(13509)), 1.0), Value(3.0))), get(S44_17490, NM(493), SITE(13510)), made(SHAPE(270), {Value(0.6)})}; invoke(t21369, NM(1127), SITE(13511), t21370, uint32_t(3)); }); })});
(void)({ const bool t21371 = true; set(g_17492, NM(1135), Value(t21371), SITE(13512)); t21371; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64858
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17695 = c[0]; 
Value l_17696 = ({ const Value t22594 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22595[] = {Value(function(w1502, "", 0, {S44_17695}, 2))}; invoke(t22594, NM(16), SITE(14377), t22595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22596 = S44_17695; ({ Arr* t22597 = array(1); spread(t22597, ({ const Value t22598 = l_17696; ({ const Value t22599[] = {Value(function(w1503, "", 2, {S44_17695}, 2))}; invoke(t22598, NM(16), SITE(14378), t22599, uint32_t(1)); }); })); const Value t22597r = invoke(t22596, NM(292), SITE(14379), t22597->a, uint32_t(t22597->n)); keep(t22597); t22597r; }); })});
for (Walk t22600(l_17696); t22600.next();) { Value a2_17699 = t22600.now();
(void)({ const double t22601 = 1.0; set(a2_17699, NM(370), Value(t22601), SITE(14380)); t22601; });
}
for (Walk t22602(listed({listed({TX(1178), Value(6.0)}), listed({TX(1234), Value(6.0)}), listed({TX(1429), Value(6.0)}), listed({TX(1404), Value(4.0)}), listed({TX(1178), Value(5.0)})})); t22602.next();) { const Value t22603 = listOf(t22602.now()); Value p_17700 = element(t22603, 0.0); Value d_17701 = element(t22603, 1.0);
(void)(co_await Each{({ const Value t22604 = S44_17695; ({ Arr* t22605 = array(1); spread(t22605, ({ const Value t22606 = l_17696; ({ const Value t22607[] = {Value(function(w1504, "", 2, {S44_17695, p_17700, d_17701}, 2))}; invoke(t22606, NM(16), SITE(14381), t22607, uint32_t(1)); }); })); const Value t22605r = invoke(t22604, NM(292), SITE(14382), t22605->a, uint32_t(t22605->n)); keep(t22605); t22605r; }); })});
}
(void)(co_await Each{({ const Value t22608 = S44_17695; ({ Arr* t22609 = array(1); spread(t22609, ({ const Value t22610 = l_17696; ({ const Value t22611[] = {Value(function(w1506, "", 1, {S44_17695}, 2))}; invoke(t22610, NM(16), SITE(14383), t22611, uint32_t(1)); }); })); const Value t22609r = invoke(t22608, NM(292), SITE(14384), t22609->a, uint32_t(t22609->n)); keep(t22609); t22609r; }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64868
static Sleeper g1507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17320 = c.fn->held_()[0]; Value S44_17705 = c[0]; 
Value l_17706 = ({ const Value t22632 = listed({Value(0.0), Value(1.0)}); ({ const Value t22633[] = {Value(function(w1508, "", 1, {S44_17705, KIMONO_17320}, 2))}; invoke(t22632, NM(16), SITE(14395), t22633, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22634 = S44_17705; ({ const Value t22635[] = {({ const Value t22636 = element(l_17706, 0.0); ({ const Value t22637[] = {add(get(S44_17705, NM(7), SITE(14396)), Value(0.5)), get(S44_17705, NM(493), SITE(14397))}; invoke(t22636, NM(1127), SITE(14398), t22637, uint32_t(2)); }); }), ({ const Value t22638 = element(l_17706, 1.0); ({ const Value t22639[] = {Value((num(get(S44_17705, NM(7), SITE(14399))) - 0.5)), get(S44_17705, NM(493), SITE(14400))}; invoke(t22638, NM(1127), SITE(14401), t22639, uint32_t(2)); }); })}; invoke(t22634, NM(292), SITE(14402), t22635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22640 = element(l_17706, 0.0); ({ const Value t22641[] = {TX(1071), Value(3.0)}; invoke(t22640, NM(1131), SITE(14403), t22641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22642 = S44_17705; ({ const Value t22643[] = {({ const Value t22644 = element(l_17706, 0.0); ({ const Value t22645[] = {TX(1445), Value(4.0)}; invoke(t22644, NM(1131), SITE(14404), t22645, uint32_t(2)); }); }), ({ const Value t22646 = element(l_17706, 1.0); ({ const Value t22647[] = {TX(1413), Value(4.0)}; invoke(t22646, NM(1131), SITE(14405), t22647, uint32_t(2)); }); })}; invoke(t22642, NM(292), SITE(14406), t22643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648[] = {S44_17705, element(l_17706, 0.0), element(l_17706, 1.0), Value(8.0)}; call(G.chat_7498, undefined, t22648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22649 = S44_17705; ({ const Value t22650[] = {({ const Value t22651 = element(l_17706, 0.0); ({ const Value t22652[] = {Value(1.0)}; invoke(t22651, NM(143), SITE(14407), t22652, uint32_t(1)); }); }), ({ const Value t22653 = element(l_17706, 1.0); ({ const Value t22654[] = {Value(1.0)}; invoke(t22653, NM(143), SITE(14408), t22654, uint32_t(1)); }); })}; invoke(t22649, NM(292), SITE(14409), t22650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66338
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18088 = c[0]; Value l_18089 = c[1]; 
Value a2_18090 = ({ const Value t25667 = S44_18088; ({ const Value t25668[] = {l_18089}; invoke(t25667, NM(1128), SITE(16431), t25668, uint32_t(1)); }); });
(void)({ const Value t25669 = S44_18088; ({ const Value t25670[] = {TX(1506), Value((-26.0)), a2_18090}; invoke(t25669, NM(1113), SITE(16432), t25670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25671 = a2_18090; ({ const Value t25672[] = {TX(1464), Value(2.0)}; invoke(t25671, NM(1131), SITE(16433), t25672, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67242
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18407 = c.fn->held_()[0]; const Value at19_18413 = c.fn->held_()[1];  Value a2_18414 = c[0]; Value i_18415 = c[1]; 
return ({ const Value t27695[] = {S44_18407, a2_18414, add(at19_18413, Value(((num(i_18415) - 1.0) * 0.9))), ({ const Value t27696 = S44_18407; ({ const Value t27697[] = {Value(0.3), Value(0.6)}; invoke(t27696, NM(126), SITE(17731), t27697, uint32_t(2)); }); })}; call(G.leap_7488, undefined, t27695, uint32_t(4)); });
}
// function 67280
Value w1794(const Call& c) { (void)c;     Value a2_18434 = c[0]; 
return ({ const Value t27788 = a2_18434; ({ const Value t27789[] = {TX(1179), Value(2.0)}; invoke(t27788, NM(1131), SITE(17788), t27789, uint32_t(2)); }); });
}
// function 68892
Value w1843(const Call& c) { (void)c;     Value a2_18627 = c[0]; 
return ({ const Value t28934 = a2_18627; ({ const Value t28935[] = {TX(499), Value(5.0)}; invoke(t28934, NM(1131), SITE(18542), t28935, uint32_t(2)); }); });
}
// function 69071
Value w1872(const Call& c) { (void)c;   const Value S44_18684 = c.fn->held_()[0];  Value a2_18693 = c[0]; 
return ({ const Value t29359 = a2_18693; ({ const Value t29360[] = {({ const Value t29361 = S44_18684; ({ const Value t29362[] = {TX(1071), TX(1129), TX(925)}; invoke(t29361, NM(1128), SITE(18838), t29362, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t29359, NM(1131), SITE(18839), t29360, uint32_t(3)); }); });
}
// function 69246
Value w1900(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18779 = c.fn->held_()[1];  Value a2_18783 = c[0]; Value b_18784 = c[1]; 
return (({ Value t29633 = ({ Value t29629 = ({ const Value t29627[] = {Value((num(b_18784) - num(x2_18777->v)))}; call(G.abs7_2170, undefined, t29627, uint32_t(1)); }); add(t29629, Value((num(({ const Value t29628[] = {Value((num(b_18784) - num(X_18779)))}; call(G.abs7_2170, undefined, t29628, uint32_t(1)); })) * 0.5))); }); less(t29633, ({ Value t29632 = ({ const Value t29630[] = {Value((num(a2_18783) - num(x2_18777->v)))}; call(G.abs7_2170, undefined, t29630, uint32_t(1)); }); add(t29632, Value((num(({ const Value t29631[] = {Value((num(a2_18783) - num(X_18779)))}; call(G.abs7_2170, undefined, t29631, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18784 : a2_18783);
}
// function 69402
Value w1913(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18831 = c.fn->held_()[0];  Value n3_18893 = c[0]; 
return Value((less(({ const Value t29827[] = {Value(({ Value t29828 = element(n3_18893, 0.0); (num(t29828) - num(get(a2_18831, NM(7), SITE(19165)))); }))}; call(G.abs7_2170, undefined, t29827, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29829[] = {Value(({ Value t29830 = element(n3_18893, 1.0); (num(t29830) - num(get(a2_18831, NM(493), SITE(19166)))); }))}; call(G.abs7_2170, undefined, t29829, uint32_t(1)); }), Value(0.9), 0)));
}
// high4 74539
double f1996(Value e_20004, Value plane2_19982, Value r4_19969, Value f3_19853, double T1_19990) { 
return (truthy(plane2_19982) ? (({ Value t32266 = get(get(e_20004, NM(124), SITE(20853)), NM(1238), SITE(20854)); (num(t32266) - num(element(get(r4_19969, NM(174), SITE(20855)), 0.0))); }) * num(f3_19853)) : T1_19990);
}
// valley2 74683
Value f2005(Value K2_20170, Value H7_20171, Value a2_20172, Value was_20173, Value z_20174) { Globals& G = *now_; 
if ((less(z_20174, Value(480.0), 0) || less(was_20173, Value(16000.0), 1))) {
return undefined;
}
const Value t32423 = K2_20170; needObject(t32423); Value c2_20175 = get(t32423, NM(186), SITE(20977)); Value css12_20176 = get(t32423, NM(555), SITE(20978)); Value mixc18_20177 = get(t32423, NM(556), SITE(20979)); Value L5_20178 = get(t32423, NM(207), SITE(20980)); Value box11_20179 = get(t32423, NM(476), SITE(20981)); Value right2_20180 = get(t32423, NM(595), SITE(20982)); Value s2_20181 = get(t32423, NM(103), SITE(20983)); Value PX_20182 = get(t32423, NM(592), SITE(20984)); Value PY_20183 = get(t32423, NM(593), SITE(20985)); Value f3_20184 = get(t32423, NM(116), SITE(20986)); Value dz_20185 = get(t32423, NM(587), SITE(20987)); Value world_20186 = get(t32423, NM(500), SITE(20988)); Value land2_20187 = get(t32423, NM(104), SITE(20989)); Value here3_20188 = get(t32423, NM(501), SITE(20990)); Value bot_20189 = get(t32423, NM(591), SITE(20991)); double zz_20190 = std::sqrt((num(was_20173) * num(z_20174))); double m3_20191 = (num(f3_20184) / num(add(Value(zz_20190), dz_20185))); double G22_20192 = 2600.0; Value eye5_20193 = ({ const Value t32424 = get(K2_20170, NM(857), SITE(20992)); !t32424.none() ? t32424 : get(here3_20188, NM(42), SITE(20993)); }); Value x02_20194 = ({ const Value t32425[] = {s2_20181, Value(zz_20190)}; call(PX_20182, undefined, t32425, uint32_t(2)); });

Value P15_20197 = Value(array());
double y02_20198 = 1000000000.0; double y12_20199 = (-1000000000.0);
{ double x_20214 = (num(get(box11_20179, NM(7), SITE(20994))) - 20.0);
for (; ({ double t32427 = x_20214; less(Value(t32427), add(right2_20180, Value(40.0)), 2); }); (void)(x_20214 = (x_20214 + 20.0))) {
{
Value X_20215 = add(s2_20181, Value(((x_20214 - num(x02_20194)) / m3_20191))); Value y_20216 = ({ const Value t32428[] = {Value(({ double t32430 = f2007(X_20215, G22_20192, zz_20190, H7_20171, z_20174, eye5_20193, land2_20187); (t32430 + ((2.2 + (zz_20190 * 0.0006)) * num(({ const Value t32429[] = {get(H7_20171, NM(492), SITE(20995)), Value(3451.0), Value((num(X_20215) / 170.0)), z_20174}; call(G.noise_269, undefined, t32429, uint32_t(4)); })))); })), Value(zz_20190)}; call(PY_20183, undefined, t32428, uint32_t(2)); });
(void)({ const Value t32431 = P15_20197; ({ const Value t32432[] = {Value(x_20214), y_20216}; invoke(t32431, NM(2), SITE(20996), t32432, uint32_t(2)); }); });
(void)(y02_20198 = Jmin(y02_20198, num(y_20216)));
(void)(y12_20199 = Jmax(y12_20199, num(y_20216)));
}
} }
if (({ double t32434 = y02_20198; less(Value(t32434), ({ const Value t32433 = bot_20189; !t32433.none() ? t32433 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20200 = ({ const Value t32435[] = {({ const Value t32436[] = {get(L5_20178, NM(579), SITE(20997)), get(L5_20178, NM(57), SITE(20998)), Value(0.3)}; call(mixc18_20177, undefined, t32436, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20178, NM(576), SITE(20999))))))}; call(mixc18_20177, undefined, t32435, uint32_t(3)); }); double soft9_20201 = Jmax(3.0, (16.0 * m3_20191)); Value g_20202 = ({ const Value t32437 = c2_20175; ({ const Value t32438[] = {Value(0.0), Value(y02_20198), Value(0.0), Value((y12_20199 + soft9_20201))}; invoke(t32437, NM(301), SITE(21000), t32438, uint32_t(4)); }); }); double k_20203 = ({ double t32442 = (0.9 * num(({ const Value t32439[] = {a2_20172, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32439, uint32_t(3)); }))); (t32442 * (1.0 - num(({ const Value t32440[] = {({ const Value t32441 = get(here3_20188, NM(1246), SITE(21001)); truthy(t32441) ? t32441 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32440, uint32_t(3)); })))); });
(void)({ const Value t32443 = g_20202; ({ const Value t32444[] = {Value(0.0), ({ const Value t32445[] = {({ const Value t32446[] = {col_20200, element(({ const Value t32447 = L5_20178; ({ const Value t32448[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32447, NM(533), SITE(21002), t32448, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20177, undefined, t32446, uint32_t(3)); }), Value((0.55 * k_20203))}; call(css12_20176, undefined, t32445, uint32_t(2)); })}; invoke(t32443, NM(45), SITE(21003), t32444, uint32_t(2)); }); });
(void)({ const Value t32449 = g_20202; ({ const Value t32450[] = {Value(1.0), ({ const Value t32451[] = {col_20200, Value(k_20203)}; call(css12_20176, undefined, t32451, uint32_t(2)); })}; invoke(t32449, NM(45), SITE(21004), t32450, uint32_t(2)); }); });
(void)({ const Value t32452 = g_20202; set(c2_20175, NM(27), t32452, SITE(21005)); t32452; });
(void)({ const Value t32453 = c2_20175; invoke(t32453, NM(119), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32454 = c2_20175; ({ const Value t32455[] = {element(P15_20197, 0.0), element(P15_20197, 1.0)}; invoke(t32454, NM(326), SITE(21007), t32455, uint32_t(2)); }); });
{ double i_20217 = 2.0;
for (; ({ double t32457 = i_20217; less(Value(t32457), lengthOf(P15_20197, SITE(21008)), 0); }); (void)(i_20217 = (i_20217 + 2.0))) {
(void)({ const Value t32458 = c2_20175; ({ const Value t32459[] = {element(P15_20197, i_20217), element(P15_20197, (i_20217 + 1.0))}; invoke(t32458, NM(276), SITE(21009), t32459, uint32_t(2)); }); });
} }
double foot8_20204 = ({ Value t32461 = ({ const Value t32460 = bot_20189; !t32460.none() ? t32460 : Value(1000000000.0); }); Jmin(num(t32461), ((y12_20199 + (90.0 * m3_20191)) + 12.0)); });
(void)({ const Value t32462 = c2_20175; ({ const Value t32463[] = {add(right2_20180, Value(40.0)), Value(foot8_20204)}; invoke(t32462, NM(276), SITE(21010), t32463, uint32_t(2)); }); });
(void)({ const Value t32464 = c2_20175; ({ const Value t32465[] = {Value((num(get(box11_20179, NM(7), SITE(21011))) - 20.0)), Value(foot8_20204)}; invoke(t32464, NM(276), SITE(21012), t32465, uint32_t(2)); }); });
(void)({ const Value t32466 = c2_20175; invoke(t32466, NM(277), SITE(21013), nullptr, uint32_t(0)); });
(void)({ const Value t32467 = c2_20175; invoke(t32467, NM(204), SITE(21014), nullptr, uint32_t(0)); });
return undefined;
}
// cutface 78927
Value f2064(Value K2_20529, Value q2_20530, Value o_20531) { Globals& G = *now_; 
const Value t33211 = K2_20529; needObject(t33211); Value c2_20532 = get(t33211, NM(186), SITE(21418)); Value css12_20533 = get(t33211, NM(555), SITE(21419)); Value mixc18_20534 = get(t33211, NM(556), SITE(21420)); Value L5_20535 = get(t33211, NM(207), SITE(21421)); Value PX_20536 = get(t33211, NM(592), SITE(21422)); Value PY_20537 = get(t33211, NM(593), SITE(21423)); Value world_20538 = get(t33211, NM(500), SITE(21424)); Value frost_20539 = get(t33211, NM(584), SITE(21425)); Value white2_20540 = get(t33211, NM(613), SITE(21426)); const Value t33212 = o_20531; needObject(t33212); Value pts3_20541 = get(t33212, NM(616), SITE(21427)); Value z_20542 = get(t33212, NM(493), SITE(21428)); Value m3_20543 = get(t33212, NM(302), SITE(21429)); Value a2_20544 = get(t33212, NM(60), SITE(21430)); Value b_20545 = get(t33212, NM(129), SITE(21431)); Value top3_20546 = get(t33212, NM(13), SITE(21432)); Value col_20547 = get(t33212, NM(178), SITE(21433)); Value ground8_20548 = get(t33212, NM(640), SITE(21434)); Value sno_20549 = get(t33212, NM(1397), SITE(21435)); Value crisp_20550 = get(t33212, NM(1398), SITE(21436)); Value blur3_20551 = get(t33212, NM(1399), SITE(21437)); bool soil_20552 = ({ Value t33214 = ({ const Value t33213[] = {get(get(world_20538, NM(104), SITE(21438)), NM(80), SITE(21439)), get(q2_20530, NM(83), SITE(21440))}; call(G.soilOf2_2518, undefined, t33213, uint32_t(2)); }); !equal(t33214, ({ 0.0; undefined; })); }); Value sd_20553 = get(world_20538, NM(492), SITE(21441)); Value dip2_20555 = (soil_20552 ? Value(0.0) : get(q2_20530, NM(1058), SITE(21442))); double mid6_20556 = (num(({ Value t33215 = get(q2_20530, NM(60), SITE(21443)); add(t33215, get(q2_20530, NM(129), SITE(21444))); })) / 2.0); double day17_20557 = (0.3 + (0.7 * num(get(L5_20535, NM(576), SITE(21445))))); double high4_20558 = ((num(get(q2_20530, NM(227), SITE(21446))) * 1.35) + 0.4);
double yt_20559 = 1000000000.0; double yb_20560 = (-1000000000.0);
for (Walk t33216(pts3_20541); t33216.next();) { Value p_20570 = t33216.now();
{
(void)(yt_20559 = ({ double t33218 = yt_20559; Jmin(t33218, ({ Value t33217 = element(p_20570, 1.0); (num(t33217) - num(element(p_20570, 2.0))); })); }));
(void)(yb_20560 = ({ double t33219 = yb_20560; Jmax(t33219, num(element(p_20570, 1.0))); }));
}
}
Value x02_20561 = element(element(pts3_20541, 0.0), 0.0); Value x12_20562 = element(({ const Value t33220 = pts3_20541; ({ const Value t33221[] = {Value((-1.0))}; invoke(t33220, NM(81), SITE(21447), t33221, uint32_t(1)); }); }), 0.0);
{
Value g_20571 = ({ const Value t33222 = c2_20532; ({ const Value t33223[] = {Value(0.0), Value(yt_20559), Value(0.0), Value(yb_20560)}; invoke(t33222, NM(301), SITE(21448), t33223, uint32_t(4)); }); });
(void)({ const Value t33224 = g_20571; ({ const Value t33225[] = {Value(0.0), ({ const Value t33226[] = {({ const Value t33227[] = {col_20547, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20534, undefined, t33227, uint32_t(3)); }), Value((0.55 * day17_20557))}; call(css12_20533, undefined, t33226, uint32_t(2)); })}; invoke(t33224, NM(45), SITE(21449), t33225, uint32_t(2)); }); });
(void)({ const Value t33228 = g_20571; ({ const Value t33229[] = {Value(0.45), ({ const Value t33230[] = {col_20547, Value(0.0)}; call(css12_20533, undefined, t33230, uint32_t(2)); })}; invoke(t33228, NM(45), SITE(21450), t33229, uint32_t(2)); }); });
(void)({ const Value t33231 = g_20571; ({ const Value t33232[] = {Value(1.0), ({ const Value t33233[] = {({ const Value t33234[] = {col_20547, G.BLACK7_2516, Value(0.55)}; call(mixc18_20534, undefined, t33234, uint32_t(3)); }), Value(0.62)}; call(css12_20533, undefined, t33233, uint32_t(2)); })}; invoke(t33231, NM(45), SITE(21451), t33232, uint32_t(2)); }); });
(void)({ const Value t33235 = g_20571; set(c2_20532, NM(27), t33235, SITE(21452)); t33235; });
(void)({ const Value t33236 = c2_20532; ({ const Value t33237[] = {x02_20561, Value((yt_20559 - 1.0)), Value((num(x12_20562) - num(x02_20561))), Value((({ double t33238 = yb_20560; (t33238 - yt_20559); }) + 4.0))}; invoke(t33236, NM(46), SITE(21453), t33237, uint32_t(4)); }); });
}

if (soil_20552) {
{
double v_20578 = (1.1 + (2.2 * num(({ const Value t33239[] = {get(q2_20530, NM(495), SITE(21454)), Value(31.0)}; call(G.hash_268, undefined, t33239, uint32_t(2)); }))));
(void)({ Value t33242 = Value(function(w2068, "", 1, {Value(v_20578), sd_20553, m3_20543}, 2)); Value t33243 = Value(function(w2069, "", 1, {sd_20553}, 2)); f2066(t33242, t33243, ({ const Value t33240[] = {({ const Value t33241[] = {col_20547, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20534, undefined, t33241, uint32_t(3)); }), Value((0.3 * day17_20557))}; call(css12_20533, undefined, t33240, uint32_t(2)); }), c2_20532, pts3_20541, m3_20543); });
if (less(({ const Value t33244[] = {get(q2_20530, NM(495), SITE(21455)), Value(32.0)}; call(G.hash_268, undefined, t33244, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33247 = Value(function(w2070, "", 1, {Value(v_20578), sd_20553, m3_20543}, 2)); Value t33248 = Value(function(w2071, "", 1, {sd_20553}, 2)); f2066(t33247, t33248, ({ const Value t33245[] = {({ const Value t33246[] = {col_20547, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20534, undefined, t33246, uint32_t(3)); }), Value((0.3 * day17_20557))}; call(css12_20533, undefined, t33245, uint32_t(2)); }), c2_20532, pts3_20541, m3_20543); });
}
}
} else {
{ Box* e_20583 = box(Value((-9.0)));
for (bool t33249 = false;; t33249 = true) { if (t33249) { e_20583 = box(e_20583->v); (e_20583->v = Value((num(e_20583->v) + 1.0)));
 } if (!less(e_20583->v, Value(14.0), 0)) break;
{
double base11_20584 = ({ double t33251 = (num(e_20583->v) * 1.35); (t33251 + (0.7 * num(({ const Value t33250[] = {get(q2_20530, NM(495), SITE(21456)), e_20583->v}; call(G.hash_268, undefined, t33250, uint32_t(2)); })))); }); Value t_20585 = ({ const Value t33252[] = {get(q2_20530, NM(495), SITE(21457)), e_20583->v, Value(2.0)}; call(G.hash_268, undefined, t33252, uint32_t(3)); });
(void)({ Value t33256 = Value(function(w2072, "", 1, {Value(base11_20584), Value(mid6_20556), dip2_20555, sd_20553, Value(reinterpret_cast<uint64_t>(e_20583), 0), m3_20543}, 2)); Value t33257 = Value(function(w2073, "", 1, {t_20585, sd_20553, Value(reinterpret_cast<uint64_t>(e_20583), 0)}, 2)); f2066(t33256, t33257, ({ const Value t33253[] = {(less(t_20585, Value(0.5), 0) ? ({ const Value t33254[] = {col_20547, G.BLACK7_2516, Value(0.4)}; call(mixc18_20534, undefined, t33254, uint32_t(3)); }) : ({ const Value t33255[] = {col_20547, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20534, undefined, t33255, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20585) - 0.5))) * 2.0)) * day17_20557))}; call(css12_20533, undefined, t33253, uint32_t(2)); }), c2_20532, pts3_20541, m3_20543); });
}
} }
}
double side8_20564 = ({ Value t33262 = ({ const Value t33258[] = {({ const Value t33259 = get(L5_20535, NM(271), SITE(21458)); truthy(t33259) ? t33259 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33258, uint32_t(3)); }); (num(t33262) * num(({ const Value t33260[] = {add(({ const Value t33261 = get(L5_20535, NM(585), SITE(21459)); truthy(t33261) ? t33261 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33260, uint32_t(1)); }))); }); double see3_20565 = ((0.4 + (0.6 * num(crisp_20550))) * day17_20557); Value tones_20566 = listed({Value(array()), Value(array())});
if (!soil_20552) {
{
double G22_20594 = 3.4; Value joints_20595 = Value(array());
{ double e_20598 = (-9.0);
for (; (e_20598 < 14.0); (e_20598 = (e_20598 + 1.0))) {
{ double i_20599 = (std::floor((num(a2_20544) / G22_20594)) - 1.0);
for (; ({ double t33265 = i_20599; (t33265 <= (num(b_20545) / G22_20594)); }); (i_20599 = (i_20599 + 1.0))) {
{
Value R6_20600 = ({ const Value t33266[] = {get(q2_20530, NM(495), SITE(21460)), Value(e_20598), Value(i_20599)}; call(G.hash_268, undefined, t33266, uint32_t(3)); });
if (less(R6_20600, Value(0.3), 1)) {
{
if (less(R6_20600, Value(0.62), 0)) {
(void)({ const Value t33267 = joints_20595; ({ const Value t33268[] = {listed({Value((({ double t33270 = i_20599; (t33270 + (0.5 * num(({ const Value t33269[] = {add(sd_20553, Value(e_20598)), Value(1090.0), Value(i_20599)}; call(G.hash_268, undefined, t33269, uint32_t(3)); })))); }) * G22_20594)), Value(e_20598), Value(((num(({ const Value t33271[] = {add(sd_20553, Value(e_20598)), Value(1092.0), Value(i_20599)}; call(G.hash_268, undefined, t33271, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33267, NM(2), SITE(21461), t33268, uint32_t(1)); }); });
}
continue;
}
}
double X_20601 = (({ double t33273 = i_20599; (t33273 + (0.5 * num(({ const Value t33272[] = {add(sd_20553, Value(e_20598)), Value(1090.0), Value(i_20599)}; call(G.hash_268, undefined, t33272, uint32_t(3)); })))); }) * G22_20594); double W9_20602 = (G22_20594 * (0.45 + (0.8 * num(({ const Value t33274[] = {add(sd_20553, Value(e_20598)), Value(1091.0), Value(i_20599)}; call(G.hash_268, undefined, t33274, uint32_t(3)); }))))); double lo_20603 = f2077(Value(e_20598), Value(X_20601), q2_20530, mid6_20556, dip2_20555, sd_20553); double hi_20604 = f2077(Value((e_20598 + 1.0)), Value(X_20601), q2_20530, mid6_20556, dip2_20555, sd_20553); double lean6_20605 = ((num(({ const Value t33275[] = {add(sd_20553, Value(e_20598)), Value(1092.0), Value(i_20599)}; call(G.hash_268, undefined, t33275, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20604 < 0.0) || (lo_20603 > high4_20558)) || ((hi_20604 - lo_20603) < 0.4))) {
continue;
}
double mid__20606 = (X_20601 + (W9_20602 * (0.35 + (0.3 * num(({ const Value t33276[] = {add(sd_20553, Value(e_20598)), Value(1093.0), Value(i_20599)}; call(G.hash_268, undefined, t33276, uint32_t(3)); }))))));
(void)({ const Value t33277 = element(tones_20566, (less(R6_20600, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33278[] = {listed({f2074(Value(X_20601), Value(lo_20603), PX_20536, z_20542, m3_20543, PY_20537, world_20538), f2074(Value(mid__20606), Value(f2077(Value(e_20598), Value(mid__20606), q2_20530, mid6_20556, dip2_20555, sd_20553)), PX_20536, z_20542, m3_20543, PY_20537, world_20538), f2074(Value((X_20601 + W9_20602)), Value(f2077(Value(e_20598), Value((X_20601 + W9_20602)), q2_20530, mid6_20556, dip2_20555, sd_20553)), PX_20536, z_20542, m3_20543, PY_20537, world_20538), f2074(Value(((X_20601 + W9_20602) + lean6_20605)), Value(f2077(Value((e_20598 + 1.0)), Value(((X_20601 + W9_20602) + lean6_20605)), q2_20530, mid6_20556, dip2_20555, sd_20553)), PX_20536, z_20542, m3_20543, PY_20537, world_20538), f2074(Value((X_20601 + lean6_20605)), Value(f2077(Value((e_20598 + 1.0)), Value((X_20601 + lean6_20605)), q2_20530, mid6_20556, dip2_20555, sd_20553)), PX_20536, z_20542, m3_20543, PY_20537, world_20538)})}; invoke(t33277, NM(2), SITE(21462), t33278, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20607 = box(Value((-9.0)));
for (bool t33279 = false;; t33279 = true) { if (t33279) { e_20607 = box(e_20607->v); (e_20607->v = Value((num(e_20607->v) + 1.0)));
 } if (!less(e_20607->v, Value(14.0), 0)) break;
if (less(({ const Value t33280[] = {get(q2_20530, NM(495), SITE(21463)), e_20607->v, Value(5.0)}; call(G.hash_268, undefined, t33280, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33281 = c2_20532; invoke(t33281, NM(119), SITE(21464), nullptr, uint32_t(0)); });
(void)({ const Value t33282 = pts3_20541; ({ const Value t33283[] = {Value(function(w2079, "", 2, {c2_20532, Value(reinterpret_cast<uint64_t>(e_20607), 0), m3_20543, q2_20530, Value(mid6_20556), dip2_20555, sd_20553}, 2))}; invoke(t33282, NM(21), SITE(21465), t33283, uint32_t(1)); }); });
{ Value i_20612 = lengthOf(pts3_20541, SITE(21466));
for (; truthy(({ const double t33285 = num(i_20612); i_20612 = Value((t33285 - 1.0)); t33285; })); ) {
(void)({ const Value t33286 = c2_20532; ({ const Value t33287[] = {element(element(pts3_20541, i_20612), 0.0), Value(({ Value t33290 = element(element(pts3_20541, i_20612), 1.0); (num(t33290) - (({ double t33289 = ({ Value t33288 = e_20607->v; f2077(t33288, element(element(pts3_20541, i_20612), 3.0), q2_20530, mid6_20556, dip2_20555, sd_20553); }); (t33289 - f2078(element(element(pts3_20541, i_20612), 3.0), sd_20553, e_20607)); }) * num(m3_20543))); }))}; invoke(t33286, NM(276), SITE(21467), t33287, uint32_t(2)); }); });
} }
(void)({ const Value t33291 = c2_20532; invoke(t33291, NM(277), SITE(21468), nullptr, uint32_t(0)); });
(void)({ const Value t33294 = ({ const Value t33292[] = {({ const Value t33293[] = {col_20547, G.BLACK7_2516, Value(0.6)}; call(mixc18_20534, undefined, t33293, uint32_t(3)); }), Value((0.55 * see3_20565))}; call(css12_20533, undefined, t33292, uint32_t(2)); }); set(c2_20532, NM(27), t33294, SITE(21469)); t33294; });
(void)({ const Value t33295 = c2_20532; invoke(t33295, NM(204), SITE(21470), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33296 = c2_20532; invoke(t33296, NM(119), SITE(21471), nullptr, uint32_t(0)); });
for (Walk t33297(joints_20595); t33297.next();) { const Value t33298 = listOf(t33297.now()); Value X_20613 = element(t33298, 0.0); Value e_20614 = element(t33298, 1.0); Value lean6_20615 = element(t33298, 2.0);
{
double v_20616 = f2077(e_20614, X_20613, q2_20530, mid6_20556, dip2_20555, sd_20553); double v2_20617 = ({ Value t33299 = add(e_20614, Value(1.0)); f2077(t33299, add(X_20613, lean6_20615), q2_20530, mid6_20556, dip2_20555, sd_20553); });
if (((v2_20617 < 0.0) || (v_20616 > high4_20558))) {
continue;
}
Value p_20618 = f2074(X_20613, Value(v_20616), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value q__20619 = f2074(add(add(X_20613, Value((num(lean6_20615) * 0.3))), Value(0.12)), Value(((v_20616 + v2_20617) / 2.0)), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value n3_20620 = f2074(add(X_20613, lean6_20615), Value(v2_20617), PX_20536, z_20542, m3_20543, PY_20537, world_20538);
(void)({ const Value t33300 = c2_20532; ({ const Value t33301[] = {element(p_20618, 0.0), element(p_20618, 1.0)}; invoke(t33300, NM(326), SITE(21472), t33301, uint32_t(2)); }); });
(void)({ const Value t33302 = c2_20532; ({ const Value t33303[] = {element(q__20619, 0.0), element(q__20619, 1.0)}; invoke(t33302, NM(276), SITE(21473), t33303, uint32_t(2)); }); });
(void)({ const Value t33304 = c2_20532; ({ const Value t33305[] = {element(n3_20620, 0.0), element(n3_20620, 1.0)}; invoke(t33304, NM(276), SITE(21474), t33305, uint32_t(2)); }); });
}
}
(void)({ const Value t33308 = ({ const Value t33306[] = {({ const Value t33307[] = {col_20547, G.BLACK7_2516, Value(0.5)}; call(mixc18_20534, undefined, t33307, uint32_t(3)); }), Value((0.5 * see3_20565))}; call(css12_20533, undefined, t33306, uint32_t(2)); }); set(c2_20532, NM(289), t33308, SITE(21475)); t33308; });
(void)({ const double t33309 = Jmax(0.6, (0.05 * num(m3_20543))); set(c2_20532, NM(290), Value(t33309), SITE(21476)); t33309; });
(void)({ const Value t33310 = c2_20532; invoke(t33310, NM(291), SITE(21477), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33311 = c2_20532; invoke(t33311, NM(119), SITE(21478), nullptr, uint32_t(0)); });
double G22_20621 = 4.4;
{ double i_20622 = (std::floor((num(a2_20544) / G22_20621)) - 1.0);
for (; ({ double t33313 = i_20622; (t33313 <= ((num(b_20545) / G22_20621) + 1.0)); }); (i_20622 = (i_20622 + 1.0))) {
{
if (less(({ const Value t33314[] = {get(q2_20530, NM(495), SITE(21479)), Value(i_20622), Value(7.0)}; call(G.hash_268, undefined, t33314, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20623 = (({ double t33316 = i_20622; (t33316 + (0.7 * num(({ const Value t33315[] = {sd_20553, Value(1095.0), Value(i_20622)}; call(G.hash_268, undefined, t33315, uint32_t(3)); })))); }) * G22_20621); Value t_20624 = ({ const Value t33317[] = {Value(X_20623)}; call(top3_20546, undefined, t33317, uint32_t(1)); }); Value h4_20625 = ({ const Value t33318[] = {sd_20553, Value(1096.0), Value(i_20622)}; call(G.hash_268, undefined, t33318, uint32_t(3)); }); double H7_20626 = (num(t_20624) * (0.4 + (0.42 * num(({ const Value t33319[] = {sd_20553, Value(1097.0), Value(i_20622)}; call(G.hash_268, undefined, t33319, uint32_t(3)); }))))); double sw_20627 = (num(({ const Value t33320[] = {sd_20553, Value(1098.0), Value(i_20622)}; call(G.hash_268, undefined, t33320, uint32_t(3)); })) - 0.5); double w_20628 = (0.05 + (0.09 * num(h4_20625)));
if (less(t_20624, Value(2.0), 0)) {
continue;
}
Value P15_20629 = ({ const Value t33321 = listed({listed({Value((sw_20627 * 0.9)), Value(H7_20626)}), listed({Value(((sw_20627 * 0.5) + 0.16)), Value((H7_20626 * 0.74))}), listed({Value(((sw_20627 * 0.5) - 0.1)), Value((H7_20626 * 0.5))}), listed({Value(((sw_20627 * 0.1) + 0.12)), Value((H7_20626 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33322[] = {Value(function(w2080, "", 1, {Value(X_20623)}, 2))}; invoke(t33321, NM(16), SITE(21480), t33322, uint32_t(1)); }); });
(void)({ const Value t33323 = P15_20629; ({ const Value t33324[] = {Value(function(w2081, "", 2, {Value(w_20628), c2_20532, PX_20536, z_20542, m3_20543, PY_20537, world_20538}, 2))}; invoke(t33323, NM(21), SITE(21481), t33324, uint32_t(1)); }); });
{ double e_20636 = 4.0;
for (; (e_20636 >= 0.0); (e_20636 = (e_20636 - 1.0))) {
{
Value g_20637 = ({ Value t33327 = ({ Value t33326 = element(element(P15_20629, e_20636), 0.0); add(t33326, Value(((w_20628 * e_20636) / 4.0))); }); f2074(t33327, element(element(P15_20629, e_20636), 1.0), PX_20536, z_20542, m3_20543, PY_20537, world_20538); });
(void)({ const Value t33328 = c2_20532; ({ const Value t33329[] = {element(g_20637, 0.0), element(g_20637, 1.0)}; invoke(t33328, NM(276), SITE(21482), t33329, uint32_t(2)); }); });
}
} }
if (less(h4_20625, Value(0.45), 1)) {
{
Value u_20638 = ({ Value t33330 = element(element(P15_20629, 2.0), 0.0); f2074(t33330, element(element(P15_20629, 2.0), 1.0), PX_20536, z_20542, m3_20543, PY_20537, world_20538); }); Value v_20639 = f2074(Value((X_20623 + (((sw_20627 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20625)))))), Value((H7_20626 * 0.8)), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value k_20640 = ({ Value t33331 = add(element(element(P15_20629, 2.0), 0.0), Value(0.1)); f2074(t33331, Value((num(element(element(P15_20629, 2.0), 1.0)) - 0.3)), PX_20536, z_20542, m3_20543, PY_20537, world_20538); });
(void)({ const Value t33332 = c2_20532; ({ const Value t33333[] = {element(u_20638, 0.0), element(u_20638, 1.0)}; invoke(t33332, NM(326), SITE(21483), t33333, uint32_t(2)); }); });
(void)({ const Value t33334 = c2_20532; ({ const Value t33335[] = {element(v_20639, 0.0), element(v_20639, 1.0)}; invoke(t33334, NM(276), SITE(21484), t33335, uint32_t(2)); }); });
(void)({ const Value t33336 = c2_20532; ({ const Value t33337[] = {element(k_20640, 0.0), element(k_20640, 1.0)}; invoke(t33336, NM(276), SITE(21485), t33337, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33340 = ({ const Value t33338[] = {({ const Value t33339[] = {col_20547, G.BLACK7_2516, Value(0.45)}; call(mixc18_20534, undefined, t33339, uint32_t(3)); }), Value((0.38 * see3_20565))}; call(css12_20533, undefined, t33338, uint32_t(2)); }); set(c2_20532, NM(27), t33340, SITE(21486)); t33340; });
(void)({ const Value t33341 = c2_20532; invoke(t33341, NM(204), SITE(21487), nullptr, uint32_t(0)); });
for (Walk t33342(listed({Value(0.0), Value(1.0)})); t33342.next();) { Value o2_20641 = t33342.now();
{
(void)({ const Value t33343 = c2_20532; invoke(t33343, NM(119), SITE(21488), nullptr, uint32_t(0)); });
double G23_20642 = 7.5;
{ double i_20643 = (std::floor((num(a2_20544) / G23_20642)) - 1.0);
for (; ({ double t33345 = i_20643; (t33345 <= ((num(b_20545) / G23_20642) + 1.0)); }); (i_20643 = (i_20643 + 1.0))) {
{
if (less(({ const Value t33346[] = {get(q2_20530, NM(495), SITE(21489)), Value(i_20643), Value(8.0)}; call(G.hash_268, undefined, t33346, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20644 = (({ double t33348 = i_20643; (t33348 + (0.6 * num(({ const Value t33347[] = {sd_20553, Value(1099.0), Value(i_20643)}; call(G.hash_268, undefined, t33347, uint32_t(3)); })))); }) * G23_20642); Value t_20645 = ({ const Value t33349[] = {Value(X_20644)}; call(top3_20546, undefined, t33349, uint32_t(1)); }); double W9_20646 = (1.6 + (2.4 * num(({ const Value t33350[] = {sd_20553, Value(1100.0), Value(i_20643)}; call(G.hash_268, undefined, t33350, uint32_t(3)); })))); double H7_20647 = ({ double t33352 = (num(t_20645) * 0.5); Jmin(t33352, (W9_20646 * (0.24 + (0.16 * num(({ const Value t33351[] = {sd_20553, Value(1101.0), Value(i_20643)}; call(G.hash_268, undefined, t33351, uint32_t(3)); })))))); }); Value l_20648 = f2074(Value((X_20644 - W9_20646)), Value((-0.1)), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value r__20649 = f2074(Value((X_20644 + W9_20646)), Value((-0.1)), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value h4_20650 = f2074(Value(X_20644), Value(H7_20647), PX_20536, z_20542, m3_20543, PY_20537, world_20538); Value f__20651 = f2074(Value((X_20644 + (0.25 * W9_20646))), Value((-0.1)), PX_20536, z_20542, m3_20543, PY_20537, world_20538);
if (less(t_20645, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33353 = c2_20532; ({ const Value t33354[] = {element(h4_20650, 0.0), element(h4_20650, 1.0)}; invoke(t33353, NM(326), SITE(21490), t33354, uint32_t(2)); }); });
if (equal(o2_20641, Value(((side8_20564 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33355 = c2_20532; ({ const Value t33356[] = {Value(({ Value t33357 = element(h4_20650, 0.0); (num(t33357) - ((W9_20646 * 0.42) * num(m3_20543))); })), element(h4_20650, 1.0), Value(({ Value t33358 = element(h4_20650, 0.0); (num(t33358) - ((W9_20646 * 0.55) * num(m3_20543))); })), ({ Value t33359 = element(h4_20650, 1.0); add(t33359, Value(((H7_20647 * 0.92) * num(m3_20543)))); }), element(l_20648, 0.0), element(l_20648, 1.0)}; invoke(t33355, NM(338), SITE(21491), t33356, uint32_t(6)); }); });
(void)({ const Value t33360 = c2_20532; ({ const Value t33361[] = {element(f__20651, 0.0), element(f__20651, 1.0)}; invoke(t33360, NM(276), SITE(21492), t33361, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33362 = c2_20532; ({ const Value t33363[] = {({ Value t33364 = element(h4_20650, 0.0); add(t33364, Value(((W9_20646 * 0.42) * num(m3_20543)))); }), element(h4_20650, 1.0), ({ Value t33365 = element(h4_20650, 0.0); add(t33365, Value(((W9_20646 * 0.55) * num(m3_20543)))); }), ({ Value t33366 = element(h4_20650, 1.0); add(t33366, Value(((H7_20647 * 0.92) * num(m3_20543)))); }), element(r__20649, 0.0), element(r__20649, 1.0)}; invoke(t33362, NM(338), SITE(21493), t33363, uint32_t(6)); }); });
(void)({ const Value t33367 = c2_20532; ({ const Value t33368[] = {element(f__20651, 0.0), element(f__20651, 1.0)}; invoke(t33367, NM(276), SITE(21494), t33368, uint32_t(2)); }); });
}
}
(void)({ const Value t33369 = c2_20532; invoke(t33369, NM(277), SITE(21495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33373 = ({ const Value t33370[] = {(truthy(o2_20641) ? ({ const Value t33371[] = {col_20547, G.BLACK7_2516, Value(0.16)}; call(mixc18_20534, undefined, t33371, uint32_t(3)); }) : ({ const Value t33372[] = {col_20547, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20557))}; call(mixc18_20534, undefined, t33372, uint32_t(3)); })), Value(0.92)}; call(css12_20533, undefined, t33370, uint32_t(2)); }); set(c2_20532, NM(27), t33373, SITE(21496)); t33373; });
(void)({ const Value t33374 = c2_20532; invoke(t33374, NM(204), SITE(21497), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33375 = tones_20566; ({ const Value t33376[] = {Value(function(w2082, "", 2, {Value(side8_20564), Value(see3_20565), c2_20532, css12_20533, mixc18_20534, col_20547}, 2))}; invoke(t33375, NM(21), SITE(21498), t33376, uint32_t(1)); }); });
if (less(crisp_20550, Value(0.04), 1)) {
{
Value deep4_20657 = ({ const Value t33377[] = {col_20547, G.BLACK7_2516, Value(0.52)}; call(mixc18_20534, undefined, t33377, uint32_t(3)); }); Value up6_20658 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20552) {
for (Walk t33378(listed({Value(0.0), Value(1.0)})); t33378.next();) { Value lit8_20670 = t33378.now();
{
(void)({ const Value t33379 = c2_20532; invoke(t33379, NM(119), SITE(21499), nullptr, uint32_t(0)); });
(void)f2084(3.1, 1020.0, 0.34, Value(function(w2085, "", 3, {sd_20553, m3_20543, lit8_20670, dip2_20555, c2_20532, PX_20536, z_20542, PY_20537, world_20538}, 2)), a2_20544, b_20545, sd_20553, top3_20546, q2_20530);
(void)({ const Value t33382 = ({ const Value t33380[] = {(truthy(lit8_20670) ? ({ const Value t33381[] = {col_20547, up6_20658, Value((0.4 * day17_20557))}; call(mixc18_20534, undefined, t33381, uint32_t(3)); }) : deep4_20657), Value(((truthy(lit8_20670) ? 0.35 : 0.62) * num(crisp_20550)))}; call(css12_20533, undefined, t33380, uint32_t(2)); }); set(c2_20532, NM(27), t33382, SITE(21500)); t33382; });
(void)({ const Value t33383 = c2_20532; invoke(t33383, NM(204), SITE(21501), nullptr, uint32_t(0)); });
}
}
}
if (soil_20552) {
{
Value S44_20681 = Value(array()); double line10_20682 = (1.1 + (2.2 * num(({ const Value t33384[] = {get(q2_20530, NM(495), SITE(21502)), Value(31.0)}; call(G.hash_268, undefined, t33384, uint32_t(2)); }))));
(void)f2084(0.62, 1030.0, 0.5, Value(function(w2086, "", 3, {sd_20553, Value(line10_20682), S44_20681}, 2)), a2_20544, b_20545, sd_20553, top3_20546, q2_20530);
(void)f2084(1.25, 1040.0, 0.55, Value(function(w2087, "", 3, {sd_20553, S44_20681}, 2)), a2_20544, b_20545, sd_20553, top3_20546, q2_20530);
Value tint4_20684 = listed({({ const Value t33385[] = {({ const Value t33386[] = {({ const Value t33387 = L5_20535; ({ const Value t33388[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33387, NM(193), SITE(21503), t33388, uint32_t(1)); }); }), Value(0.2)}; call(frost_20539, undefined, t33386, uint32_t(2)); }), col_20547, Value(0.35)}; call(mixc18_20534, undefined, t33385, uint32_t(3)); }), ({ const Value t33389[] = {({ const Value t33390[] = {({ const Value t33391 = L5_20535; ({ const Value t33392[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33391, NM(193), SITE(21504), t33392, uint32_t(1)); }); }), Value(0.2)}; call(frost_20539, undefined, t33390, uint32_t(2)); }), col_20547, Value(0.35)}; call(mixc18_20534, undefined, t33389, uint32_t(3)); })});
(void)({ const Value t33393 = c2_20532; invoke(t33393, NM(119), SITE(21505), nullptr, uint32_t(0)); });
for (Walk t33394(S44_20681); t33394.next();) { Value s2_20711 = t33394.now();
(void)f2088(s2_20711, 0.0, (num(element(s2_20711, 2.0)) * 0.28), 1.18, m3_20543, c2_20532, PX_20536, z_20542, PY_20537, world_20538);
}
(void)({ const Value t33396 = ({ const Value t33395[] = {deep4_20657, Value((0.55 * num(crisp_20550)))}; call(css12_20533, undefined, t33395, uint32_t(2)); }); set(c2_20532, NM(27), t33396, SITE(21506)); t33396; });
(void)({ const Value t33397 = c2_20532; invoke(t33397, NM(204), SITE(21507), nullptr, uint32_t(0)); });
for (Walk t33398(listed({Value(0.0), Value(1.0)})); t33398.next();) { Value e_20712 = t33398.now();
{
(void)({ const Value t33399 = c2_20532; invoke(t33399, NM(119), SITE(21508), nullptr, uint32_t(0)); });
for (Walk t33400(S44_20681); t33400.next();) { Value s2_20713 = t33400.now();
if (equal(Value(double(i32(num(element(s2_20713, 3.0))) & i32(1.0))), e_20712)) {
(void)f2088(s2_20713, 0.0, 0.0, 1.0, m3_20543, c2_20532, PX_20536, z_20542, PY_20537, world_20538);
}
}
(void)({ const Value t33402 = ({ const Value t33401[] = {element(tint4_20684, e_20712), crisp_20550}; call(css12_20533, undefined, t33401, uint32_t(2)); }); set(c2_20532, NM(27), t33402, SITE(21509)); t33402; });
(void)({ const Value t33403 = c2_20532; invoke(t33403, NM(204), SITE(21510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33404 = c2_20532; invoke(t33404, NM(119), SITE(21511), nullptr, uint32_t(0)); });
for (Walk t33405(S44_20681); t33405.next();) { Value s2_20714 = t33405.now();
(void)({ double t33406 = ((-0.12) * num(element(s2_20714, 2.0))); f2088(s2_20714, t33406, ((-0.26) * num(element(s2_20714, 2.0))), 0.6, m3_20543, c2_20532, PX_20536, z_20542, PY_20537, world_20538); });
}
(void)({ const Value t33409 = ({ const Value t33407[] = {({ const Value t33408[] = {element(tint4_20684, 0.0), up6_20658, Value((0.5 * day17_20557))}; call(mixc18_20534, undefined, t33408, uint32_t(3)); }), Value((0.5 * num(crisp_20550)))}; call(css12_20533, undefined, t33407, uint32_t(2)); }); set(c2_20532, NM(27), t33409, SITE(21512)); t33409; });
(void)({ const Value t33410 = c2_20532; invoke(t33410, NM(204), SITE(21513), nullptr, uint32_t(0)); });
}
}
if (soil_20552) {
{
for (Walk t33411(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33411.next();) { const Value t33412 = listOf(t33411.now()); Value d_20715 = element(t33412, 0.0); Value al_20716 = element(t33412, 1.0);
{
(void)({ const Value t33413 = c2_20532; invoke(t33413, NM(119), SITE(21514), nullptr, uint32_t(0)); });
(void)({ const Value t33414 = pts3_20541; ({ const Value t33415[] = {Value(function(w2089, "", 2, {c2_20532}, 2))}; invoke(t33414, NM(21), SITE(21515), t33415, uint32_t(1)); }); });
{ Value i_20719 = lengthOf(pts3_20541, SITE(21516));
for (; truthy(({ const double t33417 = num(i_20719); i_20719 = Value((t33417 - 1.0)); t33417; })); ) {
{
Value p_20720 = element(pts3_20541, i_20719); Value X_20721 = element(p_20720, 3.0);
(void)({ const Value t33418 = c2_20532; ({ const Value t33419[] = {element(p_20720, 0.0), Value(({ double t33425 = ({ Value t33420 = element(p_20720, 1.0); (num(t33420) - num(element(p_20720, 2.0))); }); (t33425 + ({ Value t33424 = element(p_20720, 2.0); Jmin(num(t33424), ((num(d_20715) * ({ double t33423 = (0.62 + (0.22 * num(({ const Value t33421[] = {sd_20553, Value(987.0), Value((num(X_20721) / 2.6))}; call(G.noise_269, undefined, t33421, uint32_t(3)); })))); (t33423 + (0.16 * num(({ const Value t33422[] = {sd_20553, Value(988.0), Value((num(X_20721) / 0.9))}; call(G.noise_269, undefined, t33422, uint32_t(3)); })))); })) * num(m3_20543))); })); }))}; invoke(t33418, NM(276), SITE(21517), t33419, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_20532; invoke(t33426, NM(277), SITE(21518), nullptr, uint32_t(0)); });
(void)({ const Value t33429 = ({ const Value t33427[] = {({ const Value t33428[] = {col_20547, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20534, undefined, t33428, uint32_t(3)); }), al_20716}; call(css12_20533, undefined, t33427, uint32_t(2)); }); set(c2_20532, NM(27), t33429, SITE(21519)); t33429; });
(void)({ const Value t33430 = c2_20532; invoke(t33430, NM(204), SITE(21520), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20540, Value(0.4), 2) && less(m3_20543, Value(6.0), 1))) {
{
(void)({ const Value t33431 = c2_20532; invoke(t33431, NM(119), SITE(21521), nullptr, uint32_t(0)); });
(void)f2084(0.8, 1050.0, 0.5, Value(function(w2090, "", 3, {sd_20553, c2_20532, m3_20543, PX_20536, z_20542, PY_20537, world_20538}, 2)), a2_20544, b_20545, sd_20553, top3_20546, q2_20530);
(void)({ const Value t33434 = ({ const Value t33432[] = {({ const Value t33433[] = {col_20547, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20534, undefined, t33433, uint32_t(3)); }), Value((0.6 * num(crisp_20550)))}; call(css12_20533, undefined, t33432, uint32_t(2)); }); set(c2_20532, NM(289), t33434, SITE(21522)); t33434; });
(void)({ const double t33435 = Jmax(0.7, (0.045 * num(m3_20543))); set(c2_20532, NM(290), Value(t33435), SITE(21523)); t33435; });
(void)({ const Value t33436 = c2_20532; invoke(t33436, NM(291), SITE(21524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33437 = c2_20532; invoke(t33437, NM(119), SITE(21525), nullptr, uint32_t(0)); });
(void)f2084(2.3, 1060.0, 0.42, Value(function(w2091, "", 3, {sd_20553, c2_20532, m3_20543, PX_20536, z_20542, PY_20537, world_20538}, 2)), a2_20544, b_20545, sd_20553, top3_20546, q2_20530);
(void)({ const Value t33440 = ({ const Value t33438[] = {({ const Value t33439[] = {ground8_20548, G.BLACK7_2516, Value(0.12)}; call(mixc18_20534, undefined, t33439, uint32_t(3)); }), Value((0.9 * num(crisp_20550)))}; call(css12_20533, undefined, t33438, uint32_t(2)); }); set(c2_20532, NM(27), t33440, SITE(21526)); t33440; });
(void)({ const Value t33441 = c2_20532; invoke(t33441, NM(204), SITE(21527), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20540, Value(0.4), 1)) {
{
(void)({ const Value t33442 = c2_20532; invoke(t33442, NM(119), SITE(21528), nullptr, uint32_t(0)); });
{ double e_20737 = (-9.0);
for (; (e_20737 < 14.0); (e_20737 = (e_20737 + 1.0))) {
{
double base11_20738 = (soil_20552 ? (0.6 + ((e_20737 + 9.0) * 1.5)) : ({ double t33445 = (e_20737 * 1.35); (t33445 + (0.7 * num(({ const Value t33444[] = {get(q2_20530, NM(495), SITE(21529)), Value(e_20737)}; call(G.hash_268, undefined, t33444, uint32_t(2)); })))); })); double th2_20739 = ((0.12 + (0.26 * num(({ const Value t33446[] = {get(q2_20530, NM(495), SITE(21530)), Value(e_20737), Value(3.0)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))) * num(white2_20540));
if ((soil_20552 && (base11_20738 > high4_20558))) {
break;
}
Value run9_20741 = Value(array()); double was_20742 = 0.0; Value last4_20743 = null;
for (Walk t33447(pts3_20541); t33447.next();) { Value p_20750 = t33447.now();
{
Value X_20751 = element(p_20750, 3.0); double on14_20752 = (num(({ const Value t33448[] = {sd_20553, Value((996.0 + double(i32(e_20737) & i32(3.0)))), Value(({ double t33449 = (num(X_20751) / (soil_20552 ? 2.4 : 5.0)); (t33449 + (e_20737 * 3.0)); }))}; call(G.noise_269, undefined, t33448, uint32_t(3)); })) - (soil_20552 ? 0.42 : (-0.06))); double y_20753 = ({ Value t33454 = element(p_20750, 1.0); (num(t33454) - (({ double t33453 = (base11_20738 + ((num(X_20751) - mid6_20556) * num(dip2_20555))); (t33453 + (soil_20552 ? (1.1 * num(({ const Value t33450[] = {sd_20553, Value((1070.0 + double(i32(e_20737) & i32(7.0)))), Value((num(X_20751) / 4.0))}; call(G.noise_269, undefined, t33450, uint32_t(3)); }))) : (0.5 * num(({ const Value t33451[] = {sd_20553, Value(995.0), Value(({ double t33452 = (num(X_20751) / 14.0); (t33452 + (e_20737 * 0.3)); }))}; call(G.noise_269, undefined, t33451, uint32_t(3)); }))))); }) * num(m3_20543))); });
if (truthy(({ const Value t33455 = last4_20743; !truthy(t33455) ? t33455 : Value(!((on14_20752 > 0.0) == (was_20742 > 0.0))); }))) {
{
double u_20754 = ({ double t33456 = was_20742; (t33456 / (was_20742 - on14_20752)); });
(void)({ const Value t33457 = run9_20741; ({ const Value t33458[] = {listed({({ const Value t33459[] = {element(last4_20743, 0.0), element(p_20750, 0.0), Value(u_20754)}; call(G.mix3_265, undefined, t33459, uint32_t(3)); }), ({ const Value t33460[] = {element(last4_20743, 1.0), Value(y_20753), Value(u_20754)}; call(G.mix3_265, undefined, t33460, uint32_t(3)); }), Value(0.0)})}; invoke(t33457, NM(2), SITE(21531), t33458, uint32_t(1)); }); });
if ((on14_20752 <= 0.0)) {
{
(void)f2092(run9_20741, c2_20532);
(void)(run9_20741 = Value(array()));
}
}
}
}
if ((on14_20752 > 0.0)) {
(void)({ const Value t33461 = run9_20741; ({ const Value t33462[] = {listed({element(p_20750, 0.0), Value(y_20753), Value(({ double t33464 = (th2_20739 * num(m3_20543)); (t33464 * num(({ const Value t33463[] = {Value(on14_20752), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33463, uint32_t(3)); }))); }))})}; invoke(t33461, NM(2), SITE(21532), t33462, uint32_t(1)); }); });
}
(void)(was_20742 = on14_20752);
(void)(last4_20743 = listed({element(p_20750, 0.0), Value(y_20753)}));
}
}
(void)f2092(run9_20741, c2_20532);
}
} }
(void)({ const Value t33466 = ({ const Value t33465[] = {sno_20549, Value(0.85)}; call(css12_20533, undefined, t33465, uint32_t(2)); }); set(c2_20532, NM(27), t33466, SITE(21533)); t33466; });
(void)({ const Value t33467 = c2_20532; invoke(t33467, NM(204), SITE(21534), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33468 = c2_20532; invoke(t33468, NM(119), SITE(21535), nullptr, uint32_t(0)); });
(void)({ const Value t33469 = c2_20532; ({ const Value t33470[] = {x02_20561, Value((yb_20560 + 4.0))}; invoke(t33469, NM(326), SITE(21536), t33470, uint32_t(2)); }); });
for (Walk t33471(pts3_20541); t33471.next();) { Value p_20757 = t33471.now();
(void)({ const Value t33472 = c2_20532; ({ const Value t33473[] = {element(p_20757, 0.0), Value(({ Value t33475 = element(p_20757, 1.0); (num(t33475) - ({ Value t33474 = element(p_20757, 2.0); Jmin(num(t33474), (f2094(element(p_20757, 3.0), sd_20553) * num(m3_20543))); })); }))}; invoke(t33472, NM(276), SITE(21537), t33473, uint32_t(2)); }); });
}
(void)({ const Value t33476 = c2_20532; ({ const Value t33477[] = {x12_20562, Value((yb_20560 + 4.0))}; invoke(t33476, NM(276), SITE(21538), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20532; invoke(t33478, NM(277), SITE(21539), nullptr, uint32_t(0)); });
(void)({ const Value t33481 = ({ const Value t33479[] = {(less(white2_20540, Value(0.4), 1) ? sno_20549 : ({ const Value t33480[] = {col_20547, G.BLACK7_2516, Value(0.18)}; call(mixc18_20534, undefined, t33480, uint32_t(3)); })), Value((less(white2_20540, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20533, undefined, t33479, uint32_t(2)); }); set(c2_20532, NM(27), t33481, SITE(21540)); t33481; });
(void)({ const Value t33482 = c2_20532; invoke(t33482, NM(204), SITE(21541), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 80022
Value w2181(const Call& c) { (void)c;     Value q2_21275 = c[0]; 
return Value((less(get(q2_21275, NM(58), SITE(22211)), Value(0.4), 1) && less(get(q2_21275, NM(763), SITE(22212)), Value(0.4), 0)));
}
// function 80120
Value w2209(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21340 = c.fn->held_()[0];  Value i_21349 = c[0]; 
return ({ const Value t34543[] = {element(get(R6_21340, NM(1253), SITE(22247)), i_21349)}; call(G.nearOf_298, undefined, t34543, uint32_t(1)); });
}
// at19 82918
Value f2293(Value S44_22565, Value T7_22566, Value v2_22567) { Globals& G = *now_; 
return listed({({ const Value t37780[] = {element(S44_22565, 0.0), element(T7_22566, 0.0), v2_22567}; call(G.mix3_265, undefined, t37780, uint32_t(3)); }), ({ const Value t37781[] = {element(S44_22565, 1.0), element(T7_22566, 1.0), v2_22567}; call(G.mix3_265, undefined, t37781, uint32_t(3)); })});
}
// band7 83041
Value f2306(double u0_22677, double u1_22678, double k2_22679, Box* c2_22012, Box* some2_22653, Value x02_22589, Box* SP_22115, Value Y2_22590, Box* land2_22030, double i0_22587, double dx_22586, Value z_22585, double M_2_22648, Value world_22014, double n3_22584, Value way4_22638, Value from4_22593, Box* PX_22048, Value z2_22601, Box* PY_22049, Value R6_22594, Box* f3_22033, Value R22_22603, double dx2_22602, double G22_22645, Box* carX_22043, Box* s2_22035, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* bot_22046) { if (missing(k2_22679)) k2_22679 = 0.0; 
(void)({ const Value t38037 = c2_22012->v; invoke(t38037, NM(119), SITE(24313), nullptr, uint32_t(0)); });
for (Walk t38038(some2_22653->v); t38038.next();) { const Value t38039 = listOf(t38038.now()); Value p_22680 = element(t38039, 0.0); Value q2_22681 = element(t38039, 1.0);
{
{ Value j_22683 = p_22680;
for (; less(j_22683, q2_22681, 2); (j_22683 = Value((num(j_22683) + 1.0)))) {
{
const Value t38042 = listOf((truthy(u0_22677) ? f2304(j_22683, u0_22677, i0_22587, dx_22586, way4_22638, from4_22593, world_22014, n3_22584, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R6_22594, land2_22030, f3_22033, z_22585, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042) : listed({add(x02_22589, Value(({ Value t38041 = j_22683; (num(t38041) * num(SP_22115->v)); }))), element(Y2_22590, j_22683)}))); Value x_22684 = element(t38042, 0.0); Value y_22685 = element(t38042, 1.0);
if (equal(j_22683, p_22680)) { (void)({ const Value t38043 = c2_22012->v; ({ const Value t38044[] = {x_22684, y_22685}; invoke(t38043, NM(326), SITE(24314), t38044, uint32_t(2)); }); });
 } else { (void)({ const Value t38045 = c2_22012->v; ({ const Value t38046[] = {x_22684, y_22685}; invoke(t38045, NM(276), SITE(24315), t38046, uint32_t(2)); }); });
 }
}
} }

(void)f2307(q2_22681, 1.0, false, k2_22679, u0_22677, x02_22589, SP_22115, Y2_22590, u1_22678, land2_22030, i0_22587, dx_22586, z_22585, M_2_22648, c2_22012, world_22014, n3_22584, way4_22638, from4_22593, PX_22048, z2_22601, PY_22049, R6_22594, f3_22033, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bot_22046);
{ Value j_22700 = q2_22681;
for (; less(j_22700, p_22680, 3); (j_22700 = Value((num(j_22700) - 1.0)))) {
(void)({ const Value t38048 = c2_22012->v; ({ Arr* t38049 = array(1); spread(t38049, f2305(j_22700, u1_22678, k2_22679, R6_22594, land2_22030, n3_22584, f3_22033, i0_22587, way4_22638, dx_22586, M_2_22648, world_22014, bot_22046, z_22585, from4_22593, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042)); const Value t38049r = invoke(t38048, NM(276), SITE(24316), t38049->a, uint32_t(t38049->n)); keep(t38049); t38049r; }); });
} }
(void)f2307(p_22680, (-1.0), true, k2_22679, u0_22677, x02_22589, SP_22115, Y2_22590, u1_22678, land2_22030, i0_22587, dx_22586, z_22585, M_2_22648, c2_22012, world_22014, n3_22584, way4_22638, from4_22593, PX_22048, z2_22601, PY_22049, R6_22594, f3_22033, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042, bot_22046);
(void)({ const Value t38050 = c2_22012->v; invoke(t38050, NM(277), SITE(24317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83541
Value w2352(const Call& c) { (void)c;   const Value p__23046 = c.fn->held_()[0];  Value q2_23047 = c[0]; 
return Value(({ Value t38784 = element(p__23046, 0.0); f2296(q2_23047, t38784, element(p__23046, 1.0)); }));
}
// r4 83718
Value f2369(double n3_23168, Value world_22014, Box* i_23152) { Globals& G = *now_; 
return ({ const Value t39100[] = {get(world_22014, NM(492), SITE(24840)), Value((940.0 + n3_23168)), i_23152->v}; call(G.hash_268, undefined, t39100, uint32_t(3)); });
}
// herd 84976
Value f2454(Value q2_23821, Value name_23822, Value more8_23823, Box* L5_22070, Box* c2_22012, Box* WX_22071, Box* here3_22040, Box* time_22027, Box* s2_22035, Box* v_22022, Box* land2_22030, Box* animal_22239, Box* lampK_22080, Box* glare2_22087, Box* PX_22048, Box* PY_22049, Box* f3_22033, Box* dz_22025, Box* note2_22118, Value box11_22013, Box* right2_22047, Value world_22014, Box* tone3_22113, Box* airy2_22111, Box* line10_22109, Box* carX_22043, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* white2_22064, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; if (missing(more8_23823)) more8_23823 = Value(object()); 
const Value t41008 = q2_23821; needObject(t41008); Value r4_23824 = get(t41008, NM(61), SITE(25999)); Value z_23825 = get(t41008, NM(493), SITE(26000)); double up__23826 = ((equal(name_23822, TX(2024)) || equal(name_23822, TX(2025))) ? 1.0 : (1.0 - num(({ const Value t41009[] = {get(L5_22070->v, NM(630), SITE(26001)), ({ const Value t41010[] = {Value(12.0)}; call(r4_23824, undefined, t41010, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2590, undefined, t41009, uint32_t(5)); }))));
if ((up__23826 <= 0.0)) {
return undefined;
}
(void)({ const double t41011 = up__23826; set(c2_22012->v, NM(30), Value(t41011), SITE(26002)); t41011; });
Value k2_23827 = ({ const Value t41012 = element(G.HERD_2673, name_23822); truthy(t41012) ? t41012 : name_23822; }); bool few2_23828 = (((equal(name_23822, TX(2024)) || equal(name_23822, TX(2026))) || equal(name_23822, TX(934))) || equal(name_23822, TX(2025))); Value n3_23829 = ({ const Value t41017 = get(more8_23823, NM(126), SITE(26003)); truthy(t41017) ? t41017 : Value((few2_23828 ? double(i32((2.0 + (num(({ const Value t41013[] = {Value(1.0)}; call(r4_23824, undefined, t41013, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23822, TX(1431)) ? double(i32((1.0 + (num(({ const Value t41014[] = {Value(1.0)}; call(r4_23824, undefined, t41014, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23822, TX(2027)) ? double(i32((5.0 + (num(({ const Value t41015[] = {Value(1.0)}; call(r4_23824, undefined, t41015, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41016[] = {Value(1.0)}; call(r4_23824, undefined, t41016, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23830 = ({ const Value t41019 = ({ const Value t41018 = get(more8_23823, NM(1568), SITE(26004)); truthy(t41018) ? t41018 : element(G.HIDE_2674, name_23822); }); truthy(t41019) ? t41019 : get(G.HIDE_2674, NM(1569), SITE(26005)); }); Value wide4_23831 = ({ const Value t41020 = get(more8_23823, NM(62), SITE(26006)); truthy(t41020) ? t41020 : Value((few2_23828 ? 14.0 : (equal(name_23822, TX(2027)) ? 5.0 : ((equal(name_23822, TX(2028)) || equal(name_23822, TX(2029))) ? 9.0 : 24.0)))); }); Value one11_23832 = element(hide_23830, double(i32(({ Value t41022 = ({ const Value t41021[] = {Value(2.0)}; call(r4_23824, undefined, t41021, uint32_t(1)); }); (num(t41022) * num(lengthOf(hide_23830, SITE(26007)))); })) | i32(0.0))); Value base11_23833 = get(element(G.BEASTS_1948, k2_23827), NM(227), SITE(26008)); Value HD_23834 = ({ const Value t41025 = WX_22071->v; !truthy(t41025) ? t41025 : ({ const Value t41023 = WX_22071->v; ({ const Value t41024[] = {here3_22040->v}; invoke(t41023, NM(1570), SITE(26009), t41024, uint32_t(1)); }); }); });
{ Box* j_23835 = box(Value(0.0));
for (bool t41026 = false;; t41026 = true) { if (t41026) { j_23835 = box(j_23835->v); (j_23835->v = Value((num(j_23835->v) + 1.0)));
 } if (!less(j_23835->v, n3_23829, 0)) break;
{
double T7_23837 = (26.0 + (30.0 * num(f2455(4.0, j_23835, q2_23821)))); double u_23838 = Jmod(({ double t41027 = (num(time_22027->v) / T7_23837); (t41027 + (num(f2455(5.0, j_23835, q2_23821)) * 2.0)); }), 2.0); double half6_23839 = Jmod(u_23838, 1.0); Value step5_23840 = ({ const Value t41028[] = {Value(half6_23839), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41028, uint32_t(3)); }); double D__23841 = (1.1 * Jmax(0.5, num(base11_23833))); double to2_23842 = ((u_23838 < 1.0) ? 1.0 : (-1.0)); double X12_23843 = (num(({ Value t41031 = ({ Value t41030 = get(q2_23821, NM(103), SITE(26010)); add(t41030, Value(({ double t41029 = (((num(f2455(0.0, j_23835, q2_23821)) - 0.5) * 2.0) * num(wide4_23831)); (t41029 * (truthy(HD_23834) ? (1.0 - (0.74 * num(get(HD_23834, NM(510), SITE(26011))))) : 1.0)); }))); }); add(t41031, Value(((num(((u_23838 < 1.0) ? step5_23840 : Value((1.0 - num(step5_23840))))) * D__23841) * 2.0))); })) - D__23841); bool walk6_23844 = ((half6_23839 > 0.78) && (half6_23839 < 0.97)); bool wary_23845 = (((few2_23828 && (std::fabs((X12_23843 - num(s2_22035->v))) < 90.0)) && less(v_22022->v, Value(8.0), 1)) || ((({ double t41033 = (num(time_22027->v) - num(({ const Value t41032 = get(land2_22030->v, NM(1447), SITE(26012)); !t41032.none() ? t41032 : Value((-99.0)); }))); (t41033 > (0.3 * num(f2455(0.0, j_23835, q2_23821)))); }) && ({ double t41035 = (num(time_22027->v) - num(({ const Value t41034 = get(land2_22030->v, NM(1447), SITE(26013)); !t41034.none() ? t41034 : Value((-99.0)); }))); (t41035 < (4.0 + (4.0 * num(f2455(3.0, j_23835, q2_23821))))); })) && (std::fabs((X12_23843 - num(s2_22035->v))) < 130.0))); Value col_23846 = (less(f2455(6.0, j_23835, q2_23821), Value(0.65), 0) ? one11_23832 : element(hide_23830, double(i32(({ Value t41036 = f2455(7.0, j_23835, q2_23821); (num(t41036) * num(lengthOf(hide_23830, SITE(26014)))); })) | i32(0.0))));
(void)({ Value t41050 = (truthy(({ const Value t41039 = ({ const Value t41038 = j_23835->v; !truthy(t41038) ? t41038 : Value(equal(k2_23827, TX(906))); }); !truthy(t41039) ? t41039 : Value(less(f2455(8.0, j_23835, q2_23821), Value(0.16), 0)); })) ? TX(2030) : (truthy(({ const bool t41037 = equal(k2_23827, TX(2032)); !t41037 ? Value(t41037) : j_23835->v; })) ? TX(2031) : k2_23827)); f2450(t41050, Value(X12_23843), z_23825, made(SHAPE(482), {(truthy(({ const Value t41042 = ({ const Value t41041 = HD_23834; !truthy(t41041) ? t41041 : Value(({ Value t41040 = get(HD_23834, NM(510), SITE(26016)); less(t41040, Value((0.35 + (0.3 * num(f2455(12.0, j_23835, q2_23821))))), 1); })); }); !truthy(t41042) ? t41042 : Value(!walk6_23844); })) ? get(HD_23834, NM(1571), SITE(26015)) : Value((to2_23842 * ((less(f2455(1.0, j_23835, q2_23821), Value(0.5), 0) && !walk6_23844) ? (-1.0) : 1.0)))), (walk6_23844 ? Value((({ double t41043 = ((num(step5_23840) * D__23841) * 2.0); (t41043 / (num(base11_23833) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23844 || wary_23845) ? 0.0 : ({ double t41047 = (truthy(HD_23834) ? (0.42 * num(get(HD_23834, NM(510), SITE(26017)))) : 0.0); Jmax(t41047, ({ double t41046 = (truthy(HD_23834) ? (1.0 - num(get(HD_23834, NM(510), SITE(26018)))) : 1.0); (t41046 * num(({ const Value t41044[] = {Value(std::sin(({ double t41045 = (num(time_22027->v) * (0.1 + (0.08 * num(f2455(9.0, j_23835, q2_23821))))); (t41045 + (num(f2455(3.0, j_23835, q2_23821)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41044, uint32_t(3)); }))); })); }))), element(col_23846, 0.0), element(col_23846, 1.0), ({ double t41048 = (num(time_22027->v) * num(add(Value(1.0), f2455(2.0, j_23835, q2_23821)))); add(Value(t41048), j_23835->v); }), ({ const Value t41049 = get(more8_23823, NM(1010), SITE(26019)); !truthy(t41049) ? t41049 : Value(less(f2455(10.0, j_23835, q2_23821), Value(0.6), 0)); })}), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, airy2_22111, time_22027, line10_22109, WX_22071, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
if ((equal(name_23822, TX(2024)) && ((num(lampK_22080->v) * num(glare2_22087->v)) > 0.02))) {
{
const Value t41053 = listOf(listed({f2571(Value(X12_23843), z_23825, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(({ const Value t41051 = land2_22030->v; ({ const Value t41052[] = {Value(X12_23843), z_23825}; invoke(t41051, NM(81), SITE(26020), t41052, uint32_t(2)); }); }), z_23825, yh_22045, H0_22042, f3_22033, dz_22025))})); Value x12_23848 = element(t41053, 0.0); Value y12_23849 = element(t41053, 1.0); double m3_23850 = (num(f3_22033->v) / num(add(z_23825, dz_22025->v)));
(void)({ Value t41056 = c2_22012->v; ({ const Value t41055 = ({ const Value t41054[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22080->v)) * num(glare2_22087->v)))}; call(G.css2_2554, undefined, t41054, uint32_t(2)); }); set(t41056, NM(27), t41055, SITE(26021)); t41055; }); });
(void)({ const Value t41057 = c2_22012->v; ({ const Value t41058[] = {add(x12_23848, Value((0.8 * m3_23850))), Value((num(y12_23849) - (1.5 * m3_23850))), Value(1.3), Value(1.3)}; invoke(t41057, NM(46), SITE(26022), t41058, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2454(const Call& c) { (void)c; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22013 = c.fn->held_()[16]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22014 = c.fn->held_()[18]; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22015 = c.fn->held_()[25]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2454(c[0], c[1], c[2], L5_22070, c2_22012, WX_22071, here3_22040, time_22027, s2_22035, v_22022, land2_22030, animal_22239, lampK_22080, glare2_22087, PX_22048, PY_22049, f3_22033, dz_22025, note2_22118, box11_22013, right2_22047, world_22014, tone3_22113, airy2_22111, line10_22109, carX_22043, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// function 85454
Value w2489(const Call& c) { (void)c;   const Value z__24024 = c.fn->held_()[0];   
return z__24024;
}
// far_2 86004
Value f2532(Value q2_24354, Box* L5_22070, Value z_24332, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
return ({ const Value t42446[] = {({ const Value t42447[] = {q2_24354, get(L5_22070->v, NM(349), SITE(26884)), Value((0.3 * num(get(L5_22070->v, NM(68), SITE(26885)))))}; call(G.mixc3_2555, undefined, t42447, uint32_t(3)); }), get(L5_22070->v, NM(579), SITE(26886)), Value((less(z_24332, Value(52.0), 1) ? f2590(z_24332, st6_22015, here3_22040) : 0.0))}; call(G.mixc3_2555, undefined, t42446, uint32_t(3)); });
}
// get 81967
Value w2600(const Call& c) { (void)c;   Box* moves_24680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24680->v = Value(true));
return time_22027->v;
}
// function 86058
Value w2681(const Call& c) { (void)c;   Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25079 = c.fn->held_()[1]; const Value laneZ2_22278 = c.fn->held_()[2]; const Value world_22014 = c.fn->held_()[3]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22013 = c.fn->held_()[7]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22077 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22076 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22015 = c.fn->held_()[28]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22041 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2526(o_25079, f2679(o_25079, world_22014), undefined, world_22014, f3_22033, dz_22025, PX_22048, box11_22013, right2_22047, PY_22049, vel_22021, headlamp_22285, glare2_22087, thick_22089, c2_22012, L5_22070, time_22027, own9_22020, mo_22019, veh_22283, carX_22043, s2_22035, yh_22045, H0_22042, need3_22078, bore2_22077, SOFT11_22073, onGround_22076, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, near15_22164, clearOf_22171, kit__22120, eye5_22041, note2_22118, rests_22016, LIT6_22155, facing_22057, w_22017);
}
// shop2 91243
Value f2815(double a2_25889, double w_25890, double u_25891, Value P15_25858, Value K2_25857, Value L5_25862, Value r4_25859, bool all6_25869) { Globals& G = *now_; 
(void)({ const Value t45363 = P15_25858; ({ const Value t45364[] = {Value(a2_25889), Value(0.7), Value(w_25890), Value(1.7), ({ const Value t45365 = K2_25857; ({ const Value t45366[] = {({ const Value t45367 = K2_25857; ({ const Value t45368[] = {({ const Value t45369 = L5_25862; ({ const Value t45370[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45369, NM(193), SITE(28746), t45370, uint32_t(1)); }); }), G.WARM12_2819, Value(({ double t45372 = (less(({ const Value t45371[] = {Value(u_25891)}; call(r4_25859, undefined, t45371, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45372 * num(get(L5_25862, NM(65), SITE(28747)))); }))}; invoke(t45367, NM(556), SITE(28748), t45368, uint32_t(3)); }); })}; invoke(t45365, NM(555), SITE(28749), t45366, uint32_t(1)); }); })}; invoke(t45363, NM(476), SITE(28750), t45364, uint32_t(5)); }); });
if (all6_25869) {
(void)({ const Value t45373 = P15_25858; ({ const Value t45374[] = {listed({listed({listed({Value((a2_25889 + (w_25890 / 2.0))), Value(0.7)}), listed({Value((a2_25889 + (w_25890 / 2.0))), Value(2.4)})})}), ({ const Value t45375 = K2_25857; ({ const Value t45376[] = {G.BLACK9_2820, Value(0.35)}; invoke(t45375, NM(555), SITE(28751), t45376, uint32_t(2)); }); }), Value(0.7)}; invoke(t45373, NM(210), SITE(28752), t45374, uint32_t(3)); }); });
}
return undefined;
}
// function 91762
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26162 = c.fn->held_()[0]; const Value x02_26158 = c.fn->held_()[1]; const Value SP_26160 = c.fn->held_()[2]; const Value Y_26161 = c.fn->held_()[3]; const Value d_26168 = c.fn->held_()[4]; const Value sd_26165 = c.fn->held_()[5]; const Value i0_26156 = c.fn->held_()[6]; const double m3_26166 = num(c.fn->held_()[7]); const Value K2_26153 = c.fn->held_()[8]; const Value z_26155 = c.fn->held_()[9];  Value a2_26172 = c[0]; Value b_26173 = c[1]; 
{ Value e_26174 = a2_26172;
for (; less(e_26174, b_26173, 2); (e_26174 = Value((num(e_26174) + 1.0)))) {
(void)({ const Value t45764 = c2_26162; const Value t45765 = element(t45764, (equal(e_26174, a2_26172) ? TX(258) : TX(257))); ({ const Value t45766[] = {add(x02_26158, Value((num(e_26174) * num(SP_26160)))), Value(({ Value t45769 = element(Y_26161, e_26174); (num(t45769) - (({ double t45768 = Jmin(1.0, (num(element(d_26168, e_26174)) * 5.0)); (t45768 * (9.0 + (17.0 * num(({ const Value t45767[] = {sd_26165, Value(1826.0), add(i0_26156, e_26174)}; call(G.hash_268, undefined, t45767, uint32_t(3)); }))))); }) * m3_26166)); }))}; call(t45765, t45764, t45766, uint32_t(2)); }); });
} }
{ Value e_26175 = b_26173;
for (; less(e_26175, a2_26172, 3); (e_26175 = Value((num(e_26175) - 1.0)))) {
(void)({ const Value t45771 = c2_26162; ({ const Value t45772[] = {add(x02_26158, Value((num(e_26175) * num(SP_26160)))), Value(({ Value t45776 = ({ const Value t45773 = K2_26153; ({ const Value t45774[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(29007)), Value(1.5)), z_26155}; invoke(t45773, NM(593), SITE(29008), t45774, uint32_t(2)); }); }); Jmin(num(t45776), num(({ Value t45775 = element(Y_26161, e_26175); add(t45775, Value((((Jmin(1.0, (num(element(d_26168, e_26175)) * 2.0)) * num(z_26155)) * 0.1) * m3_26166))); }))); }))}; invoke(t45771, NM(276), SITE(29009), t45772, uint32_t(2)); }); });
} }
(void)({ const Value t45777 = c2_26162; invoke(t45777, NM(277), SITE(29010), nullptr, uint32_t(0)); });
return undefined;
}
// roof6 91832
Value f2855(Value q2_26231, Value K2_26212, Value css12_26218, Value mixc18_26219, Value o_26216, Value L5_26220) { 
return (less(get(K2_26212, NM(613), SITE(29081)), Value(0.3), 1) ? f2854(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220) : ({ const Value t45883[] = {({ const Value t45884[] = {({ const Value t45885 = K2_26212; ({ const Value t45886[] = {get(o_26216, NM(493), SITE(29076)), ({ const Value t45887 = L5_26220; ({ const Value t45888[] = {q2_26231}; invoke(t45887, NM(651), SITE(29077), t45888, uint32_t(1)); }); })}; invoke(t45885, NM(372), SITE(29078), t45886, uint32_t(2)); }); }), get(L5_26220, NM(104), SITE(29079)), Value((0.5 * (1.0 - num(get(L5_26220, NM(576), SITE(29080))))))}; call(mixc18_26219, undefined, t45884, uint32_t(3)); })}; call(css12_26218, undefined, t45883, uint32_t(1)); }));
}
// function 91955
Value w2862(const Call& c) { (void)c;   const Value W9_26246 = c.fn->held_()[0]; const Value H7_26247 = c.fn->held_()[1];  Value u_26268 = c[0]; 
return listed({listed({Value((num(W9_26246) * num(u_26268))), Value(0.0)}), listed({Value((num(W9_26246) * num(u_26268))), Value((num(H7_26247) * (0.9 + (0.1 * std::sin((M_PI * num(u_26268)))))))})});
}
// q2 97677
Value f2967(double n3_26940, Value s2_26926) { Globals& G = *now_; 
return ({ const Value t47522[] = {s2_26926, Value(n3_26940)}; call(G.hash_268, undefined, t47522, uint32_t(2)); });
}
// function 100411
Value w3064(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0]; const double H7_27655 = num(c.fn->held_()[1]);  Value __27656 = c[0]; Value e_27657 = c[1]; 
return listed({listed({Value((num(w_27618) * (0.04 + (0.185 * num(e_27657))))), Value((H7_27655 + 0.3))}), listed({Value((num(w_27618) * (0.04 + (0.185 * num(e_27657))))), Value((H7_27655 + (truthy(Jmod(num(e_27657), 2.0)) ? 1.9 : 1.6)))})});
}
// function 103624
Value w3182(const Call& c) { (void)c;   const double w_28668 = num(c.fn->held_()[0]);  Value __28684 = c[0]; Value e_28685 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28685) * (w_28668 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28685) * (w_28668 - 0.6)) / 7.0))), Value(4.55)})});
}
// r4 109363
Value f3261(double n3_29396, Value sd_29381, Box* e_29384, Box* i_29389) { Globals& G = *now_; 
return ({ const Value t52783[] = {sd_29381, add(Value((1630.0 + (n3_29396 * 9.0))), e_29384->v), i_29389->v}; call(G.hash_268, undefined, t52783, uint32_t(3)); });
}
// hotel2 111253
Value f3304(Value K2_29826, Value P15_29827, Value r4_29828, Value mat5_29829, Value i_29830, Value G22_29831, Value X_29832) { Globals& G = *now_; 
const Value t53522 = K2_29826; needObject(t53522); Value L5_29833 = get(t53522, NM(207), SITE(33543)); double fl_29834 = (2.0 + double(i32((num(({ const Value t53523[] = {Value(1.0)}; call(r4_29828, undefined, t53523, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29835 = 3.1; double y02_29836 = 4.0; double top3_29837 = (y02_29836 + (fl_29834 * h4_29835)); double a2_29838 = 0.7; double w_29839 = ({ double t53525 = (num(G22_29831) - 1.6); (t53525 - (2.4 * num(({ const Value t53524[] = {Value(2.0)}; call(r4_29828, undefined, t53524, uint32_t(1)); })))); }); double mid__29840 = (a2_29838 + (w_29839 / 2.0)); double kind3_29841 = double(i32((num(({ const Value t53526[] = {Value(3.0)}; call(r4_29828, undefined, t53526, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29842 = ({ const Value t53527[] = {({ Value t53529 = G.PASTEL_3414; element(t53529, double(i32((num(({ const Value t53528[] = {Value(4.0)}; call(r4_29828, undefined, t53528, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29829, undefined, t53527, uint32_t(1)); }); Value trim_29843 = ({ const Value t53530[] = {({ Value t53532 = G.TRIM_3415; element(t53532, double(i32((num(({ const Value t53531[] = {Value(5.0)}; call(r4_29828, undefined, t53531, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29829, undefined, t53530, uint32_t(1)); }); Value pale2_29844 = ({ const Value t53533[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29829, undefined, t53533, uint32_t(1)); }); Value col_29845 = ({ Value t53536 = G.NEON3_3169; element(t53536, ({ Value t53535 = G.TUBES_3416; element(t53535, double(i32((num(({ const Value t53534[] = {Value(6.0)}; call(r4_29828, undefined, t53534, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_29846 = ({ Value t53539 = G.NEON3_3169; element(t53539, ({ Value t53538 = G.TUBES_3416; element(t53538, double(i32((num(({ const Value t53537[] = {Value(7.0)}; call(r4_29828, undefined, t53537, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29847 = ({ Value t53541 = G.HOTELS_3469; element(t53541, Jmod((Jmod(({ double t53540 = (num(i_29830) * 5.0); (t53540 + double(i32(num(get(get(K2_29826, NM(500), SITE(33544)), NM(492), SITE(33545)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29848 = less(get(P15_29827, NM(302), SITE(33546)), Value(4.0), 1); bool vert_29849 = ((kind3_29841 == 2.0) || ((!(kind3_29841 == 1.0) && less(lengthOf(name_29847, SITE(33547)), Value(8.0), 0)) && less(({ const Value t53542[] = {Value(15.0)}; call(r4_29828, undefined, t53542, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29850 = ({ const Value t53543 = K2_29826; ({ const Value t53544[] = {({ const Value t53545 = col_29845; ({ const Value t53546[] = {Value(function(w3305, "", 1, {}, 2))}; invoke(t53545, NM(16), SITE(33548), t53546, uint32_t(1)); }); }), col_29845, ({ const Value t53547[] = {get(L5_29833, NM(65), SITE(33549)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53547, uint32_t(3)); })}; invoke(t53543, NM(556), SITE(33550), t53544, uint32_t(3)); }); }); double W9_29851 = ((kind3_29841 == 2.0) ? (w_29839 * 0.3) : (w_29839 * 0.26)); bool night11_29852 = less(get(L5_29833, NM(65), SITE(33551)), Value(0.01), 1);
if ((kind3_29841 == 1.0)) {
(void)({ const Value t53548 = P15_29827; ({ const Value t53549[] = {listed({listed({Value(a2_29838), Value(0.0)}), listed({Value(a2_29838), Value(top3_29837)}), listed({Value(((a2_29838 + w_29839) - 2.4)), Value(top3_29837)}), listed({Value((a2_29838 + w_29839)), Value(top3_29837), Value((a2_29838 + w_29839)), Value((top3_29837 - 2.4))}), listed({Value((a2_29838 + w_29839)), Value(0.0)})}), wall6_29842}; invoke(t53548, NM(747), SITE(33552), t53549, uint32_t(2)); }); });
} else {
(void)({ const Value t53550 = P15_29827; ({ const Value t53551[] = {Value(a2_29838), Value(0.0), Value(w_29839), Value(top3_29837), wall6_29842}; invoke(t53550, NM(476), SITE(33553), t53551, uint32_t(5)); }); });
}
double cx_29853 = ((kind3_29841 == 2.0) ? ((a2_29838 + (W9_29851 / 2.0)) + 0.6) : mid__29840); double H7_29854 = ((kind3_29841 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53552[] = {Value(9.0)}; call(r4_29828, undefined, t53552, uint32_t(1)); })))));
(void)({ const Value t53553 = P15_29827; ({ const Value t53554[] = {Value((a2_29838 - 0.1)), Value((top3_29837 - 0.15)), Value((w_29839 + ((kind3_29841 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_29843}; invoke(t53553, NM(476), SITE(33554), t53554, uint32_t(5)); }); });
if (!(kind3_29841 == 1.0)) {
{
(void)({ const Value t53555 = P15_29827; ({ const Value t53556[] = {listed({listed({Value((cx_29853 - W9_29851)), Value(top3_29837)}), listed({Value((cx_29853 - W9_29851)), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 - (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 - (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 - (W9_29851 * 0.3))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 - (W9_29851 * 0.3))), Value((top3_29837 + H7_29854))}), listed({Value((cx_29853 + (W9_29851 * 0.3))), Value((top3_29837 + H7_29854))}), listed({Value((cx_29853 + (W9_29851 * 0.3))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 + (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 + (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 + W9_29851)), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 + W9_29851)), Value(top3_29837)})}), wall6_29842}; invoke(t53555, NM(562), SITE(33555), t53556, uint32_t(2)); }); });
(void)({ const Value t53557 = P15_29827; ({ const Value t53558[] = {Value((cx_29853 - (W9_29851 * 0.62))), Value((y02_29836 - 0.4)), Value((W9_29851 * 1.24)), Value(((top3_29837 - y02_29836) + (H7_29854 * 0.75))), wall6_29842, Value(true)}; invoke(t53557, NM(476), SITE(33556), t53558, uint32_t(6)); }); });
}
}
{ double e_29860 = 0.0;
for (; (e_29860 < fl_29834); (e_29860 = (e_29860 + 1.0))) {
{
double y_29861 = ((y02_29836 + (e_29860 * h4_29835)) + 0.75);
if ((kind3_29841 == 1.0)) {
{
{ double q2_29862 = 0.0;
for (; (q2_29862 < 6.0); (q2_29862 = (q2_29862 + 1.0))) {
(void)({ const Value t53561 = P15_29827; ({ const Value t53562[] = {Value(((a2_29838 + 0.8) + ((q2_29862 * (w_29839 - 1.6)) / 6.0))), Value(y_29861), Value((((w_29839 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53563[] = {K2_29826, ({ const Value t53564[] = {i_29830, Value(e_29860), Value(q2_29862)}; call(G.hash_268, undefined, t53564, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53563, uint32_t(2)); }), Value(big4_29848)}; invoke(t53561, NM(476), SITE(33557), t53562, uint32_t(6)); }); });
} }
(void)({ const Value t53565 = P15_29827; ({ const Value t53566[] = {Value((a2_29838 - 0.1)), Value((y_29861 + 1.62)), Value((w_29839 + 0.3)), Value(0.22), trim_29843}; invoke(t53565, NM(476), SITE(33558), t53566, uint32_t(5)); }); });
(void)({ const Value t53567 = P15_29827; ({ const Value t53568[] = {Value((a2_29838 - 0.1)), Value((y_29861 - 0.3)), Value((w_29839 + 0.3)), Value(0.16), pale2_29844, Value(false)}; invoke(t53567, NM(476), SITE(33559), t53568, uint32_t(6)); }); });
}
} else {
{
Value l_29863 = listed({listed({Value((a2_29838 + 0.8)), Value(((cx_29853 - (W9_29851 * 0.62)) - 0.4))}), listed({Value(((cx_29853 + (W9_29851 * 0.62)) + 0.4)), Value(((a2_29838 + w_29839) - 0.8))})});
for (Walk t53569(l_29863); t53569.next();) { const Value t53570 = listOf(t53569.now()); Value p_29864 = element(t53570, 0.0); Value q2_29865 = element(t53570, 1.0);
{
double n3_29866 = Jmax(0.0, std::floor(((num(q2_29865) - num(p_29864)) / 2.3)));
{ double v_29867 = 0.0;
for (; (v_29867 < n3_29866); (v_29867 = (v_29867 + 1.0))) {
{
double x_29868 = (num(add(p_29864, Value((({ double t53572 = (v_29867 + 0.5); (t53572 * (num(q2_29865) - num(p_29864))); }) / n3_29866)))) - 0.85);
(void)({ const Value t53573 = P15_29827; ({ const Value t53574[] = {Value(x_29868), Value(y_29861), Value(1.7), Value(1.5), ({ const Value t53575[] = {K2_29826, ({ const Value t53576[] = {i_29830, Value(e_29860), Value(double(i32(num(add(Value(v_29867), p_29864))) | i32(0.0)))}; call(G.hash_268, undefined, t53576, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53575, uint32_t(2)); }), Value(big4_29848)}; invoke(t53573, NM(476), SITE(33560), t53574, uint32_t(6)); }); });
if (big4_29848) {
(void)({ const Value t53577 = P15_29827; ({ const Value t53578[] = {listed({listed({listed({Value((x_29868 + 0.85)), Value(y_29861)}), listed({Value((x_29868 + 0.85)), Value((y_29861 + 1.5))})})}), ({ const Value t53579 = K2_29826; ({ const Value t53580[] = {G.BLACK15_3412, Value(0.3)}; invoke(t53579, NM(555), SITE(33561), t53580, uint32_t(2)); }); }), Value(0.7)}; invoke(t53577, NM(210), SITE(33562), t53578, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_29866)) {
(void)({ const Value t53581 = P15_29827; ({ const Value t53582[] = {Value((num(p_29864) - 0.2)), Value((y_29861 + 1.62)), Value(((num(q2_29865) - num(p_29864)) + 0.4)), Value(0.24), pale2_29844}; invoke(t53581, NM(476), SITE(33563), t53582, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53583[] = {Value(10.0)}; call(r4_29828, undefined, t53583, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29841 == 2.0)) && !(less(lengthOf(name_29847, SITE(33564)), Value(8.0), 0) && less(({ const Value t53584[] = {Value(15.0)}; call(r4_29828, undefined, t53584, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53585 = P15_29827; ({ const Value t53586[] = {Value((cx_29853 - 0.9)), Value(y_29861), Value(1.8), Value(1.5), ({ const Value t53587[] = {K2_29826, ({ const Value t53588[] = {i_29830, Value(e_29860), Value(77.0)}; call(G.hash_268, undefined, t53588, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53587, uint32_t(2)); }), Value(big4_29848)}; invoke(t53585, NM(476), SITE(33565), t53586, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29841 == 1.0)) {
{
Value fins2_29869 = (less(({ const Value t53589[] = {Value(10.0)}; call(r4_29828, undefined, t53589, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29851) * 0.5)), Value((W9_29851 * 0.5))}) : (vert_29849 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53590 = P15_29827; ({ const Value t53591[] = {({ const Value t53592 = fins2_29869; ({ const Value t53593[] = {Value(function(w3306, "", 1, {Value(cx_29853), Value(y02_29836), Value(top3_29837), Value(H7_29854)}, 2))}; invoke(t53592, NM(16), SITE(33566), t53593, uint32_t(1)); }); }), trim_29843, Value(Jmax(1.4, (0.26 * num(get(P15_29827, NM(302), SITE(33567))))))}; invoke(t53590, NM(210), SITE(33568), t53591, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53594 = P15_29827; ({ const Value t53595[] = {({ Arr* t53596 = array(3); t53596->push(listed({listed({Value((a2_29838 + 1.0)), Value((top3_29837 + 1.1))}), listed({Value(((a2_29838 + w_29839) - 3.0)), Value((top3_29837 + 1.1))})})); t53596->push(listed({listed({Value((a2_29838 + 1.0)), Value((top3_29837 + 0.6))}), listed({Value(((a2_29838 + w_29839) - 3.0)), Value((top3_29837 + 0.6))})})); spread(t53596, ({ const Value t53597 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53598[] = {Value(function(w3307, "", 1, {Value(a2_29838), Value(w_29839), Value(top3_29837)}, 2))}; invoke(t53597, NM(16), SITE(33569), t53598, uint32_t(1)); }); })); Value{t53596}; }), pale2_29844, Value(1.1)}; invoke(t53594, NM(210), SITE(33570), t53595, uint32_t(3)); }); });
(void)({ const Value t53599 = P15_29827; ({ const Value t53600[] = {listed({listed({listed({Value((a2_29838 + 3.0)), Value((top3_29837 + 0.4))}), listed({Value((a2_29838 + 3.0)), Value((top3_29837 + 6.0))})})}), trim_29843, Value(1.5)}; invoke(t53599, NM(210), SITE(33571), t53600, uint32_t(3)); }); });
for (Walk t53601(listed({Value(1.4), Value(2.8)})); t53601.next();) { Value x_29872 = t53601.now();
(void)({ const Value t53602 = P15_29827; ({ const Value t53603[] = {Value(((a2_29838 + w_29839) - num(x_29872))), Value(2.2), Value(0.45), ({ const Value t53604[] = {K2_29826, ({ const Value t53605[] = {Value(11.0)}; call(r4_29828, undefined, t53605, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53604, uint32_t(2)); })}; invoke(t53602, NM(349), SITE(33572), t53603, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53606 = P15_29827; ({ const Value t53607[] = {Value((a2_29838 + 0.5)), Value(0.5), Value((w_29839 - 1.0)), Value(2.6), ({ const Value t53608 = K2_29826; ({ const Value t53609[] = {({ const Value t53610 = K2_29826; ({ const Value t53611[] = {({ const Value t53612 = L5_29833; ({ const Value t53613[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53612, NM(193), SITE(33573), t53613, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29833, NM(65), SITE(33574)))))}; invoke(t53610, NM(556), SITE(33575), t53611, uint32_t(3)); }); })}; invoke(t53608, NM(555), SITE(33576), t53609, uint32_t(1)); }); })}; invoke(t53606, NM(476), SITE(33577), t53607, uint32_t(5)); }); });
{ double e_29873 = 0.0;
for (; (e_29873 < 4.0); (e_29873 = (e_29873 + 1.0))) {
(void)({ const Value t53615 = P15_29827; ({ const Value t53616[] = {Value(((a2_29838 + 1.2) + ((e_29873 * (w_29839 - 2.6)) / 4.0))), Value(0.7), Value((((w_29839 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53617 = K2_29826; ({ const Value t53618[] = {({ const Value t53619 = K2_29826; ({ const Value t53620[] = {({ const Value t53621 = L5_29833; ({ const Value t53622[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53621, NM(193), SITE(33578), t53622, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29833, NM(65), SITE(33579)))))}; invoke(t53619, NM(556), SITE(33580), t53620, uint32_t(3)); }); })}; invoke(t53617, NM(555), SITE(33581), t53618, uint32_t(1)); }); }), Value(false)}; invoke(t53615, NM(476), SITE(33582), t53616, uint32_t(6)); }); });
} }
(void)f615(K2_29826, P15_29827, Value((a2_29838 + 1.0)), 0.7, (w_29839 - 2.4), 2.1, i_29830, get(L5_29833, NM(65), SITE(33583)));
(void)({ const Value t53623 = P15_29827; ({ const Value t53624[] = {Value((a2_29838 - 0.5)), Value(3.1), Value((w_29839 + 1.0)), Value(0.5), pale2_29844}; invoke(t53623, NM(476), SITE(33584), t53624, uint32_t(5)); }); });
(void)({ const Value t53625 = P15_29827; ({ const Value t53626[] = {Value((a2_29838 - 0.5)), Value(3.1), Value((w_29839 + 1.0)), Value(0.16), trim_29843, Value(false)}; invoke(t53625, NM(476), SITE(33585), t53626, uint32_t(6)); }); });
(void)({ const Value t53627 = P15_29827; ({ const Value t53628[] = {({ const Value t53629 = global(NM(122), SITE(33586)); ({ const Value t53630[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3308, "", 2, {Value(a2_29838), Value(w_29839)}, 2))}; invoke(t53629, NM(123), SITE(33587), t53630, uint32_t(2)); }); }), pale2_29844, Value(Jmax(1.3, (0.2 * num(get(P15_29827, NM(302), SITE(33588))))))}; invoke(t53627, NM(210), SITE(33589), t53628, uint32_t(3)); }); });
(void)({ const Value t53631 = P15_29827; ({ const Value t53632[] = {Value((a2_29838 - 0.3)), Value(0.0), Value((w_29839 + 0.6)), Value(0.75), ({ const Value t53633[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29829, undefined, t53633, uint32_t(1)); })}; invoke(t53631, NM(476), SITE(33590), t53632, uint32_t(5)); }); });
if (less(({ const Value t53634[] = {Value(12.0)}; call(r4_29828, undefined, t53634, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_29876 = ({ const Value t53635[] = {({ Value t53637 = G.SHADE_3417; element(t53637, double(i32((num(({ const Value t53636[] = {Value(13.0)}; call(r4_29828, undefined, t53636, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29829, undefined, t53635, uint32_t(1)); });
{ double e_29877 = 0.0;
for (; (e_29877 < 3.0); (e_29877 = (e_29877 + 1.0))) {
(void)({ const Value t53639[] = {K2_29826, P15_29827, Value(((a2_29838 + 2.0) + ((e_29877 * (w_29839 - 4.0)) / 2.0))), Value(2.9), q2_29876, Value(0.0)}; call(G.parasol2_3457, undefined, t53639, uint32_t(6)); });
} }
}
}
if (less(get(L5_29833, NM(65), SITE(33591)), Value(0.97), 0)) {
{
{ double e_29878 = 0.0;
for (; (e_29878 < 3.0); (e_29878 = (e_29878 + 1.0))) {
if (less(({ const Value t53641[] = {Value((20.0 + e_29878))}; call(r4_29828, undefined, t53641, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53642 = K2_29826; ({ const Value t53643[] = {({ Value t53644 = add(add(X_29832, Value(a2_29838)), Value(2.6)); add(t53644, Value(((e_29878 * w_29839) * 0.3))); }), Value(58.6), ({ Obj* t53645 = object(3); copyInto(t53645, ({ const Value t53646 = K2_29826; ({ const Value t53647[] = {Value(({ double t53648 = (num(i_29830) * 3.0); (t53648 + e_29878); }))}; invoke(t53646, NM(631), SITE(33592), t53647, uint32_t(1)); }); })); t53645->put(NM(361), (truthy(double(i32(e_29878) & i32(1.0))) ? TX(1320) : TX(500))); t53645->put(NM(370), Value((less(({ const Value t53649[] = {Value((24.0 + e_29878))}; call(r4_29828, undefined, t53649, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53645}; })}; invoke(t53642, NM(505), SITE(33593), t53643, uint32_t(3)); }); });
}
} }
}
}
double t_29855 = Jmod((Jmod(num(get(get(K2_29826, NM(268), SITE(33594)), NM(174), SITE(33595))), 24.0) + 24.0), 24.0); double on14_29856 = ({ Value t53654 = ({ const Value t53650[] = {Value(t_29855), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53650, uint32_t(3)); }); Jmax(num(t53654), (1.0 - num(({ const Value t53651[] = {Value(t_29855), Value((3.0 + (2.0 * num(({ const Value t53652[] = {Value(14.0)}; call(r4_29828, undefined, t53652, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53653[] = {Value(14.0)}; call(r4_29828, undefined, t53653, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53651, uint32_t(3)); })))); }); double wink_29857 = ((less(({ const Value t53655[] = {i_29830, Value(5.0)}; call(G.hash_268, undefined, t53655, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53656[] = {i_29830, Value(std::floor((num(get(K2_29826, NM(502), SITE(33596))) * 7.0)))}; call(G.hash_268, undefined, t53656, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_29858 = (on14_29856 * wink_29857);
if ((kind3_29841 == 1.0)) {
(void)({ const Value t53657[] = {K2_29826, P15_29827, name_29847, Value((mid__29840 - 0.6)), Value((top3_29837 + 1.5)), Value(1.35), sign4_29850, Value(lit8_29858)}; call(G.neonText2_3177, undefined, t53657, uint32_t(8)); });
} else {
if (vert_29849) {
{
Value n3_29879 = lengthOf(name_29847, SITE(33597)); double sh4_29880 = Jmin(1.1, ((((top3_29837 + (H7_29854 * 0.6)) - y02_29836) - 0.4) / num(n3_29879)));
{ double q2_29881 = 0.0;
for (; less(Value(q2_29881), n3_29879, 0); (q2_29881 = (q2_29881 + 1.0))) {
(void)({ const Value t53659[] = {K2_29826, P15_29827, element(name_29847, q2_29881), Value(cx_29853), Value(((top3_29837 + (H7_29854 * 0.62)) - ((q2_29881 + 1.0) * sh4_29880))), Value((sh4_29880 * 0.92)), sign4_29850, Value(lit8_29858)}; call(G.neonText2_3177, undefined, t53659, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53660[] = {K2_29826, P15_29827, name_29847, Value(cx_29853), Value(3.75), Value(1.15), sign4_29850, Value(lit8_29858)}; call(G.neonText2_3177, undefined, t53660, uint32_t(8)); });
}
}
if ((night11_29852 || (kind3_29841 == 1.0))) {
{ double e_29882 = 0.0;
for (; (e_29882 < fl_29834); (e_29882 = (e_29882 + 1.0))) {
{
double y_29883 = ((y02_29836 + (e_29882 * h4_29835)) + 2.4);
(void)({ const Value t53662[] = {K2_29826, P15_29827, ((kind3_29841 == 1.0) ? listed({listed({listed({Value(a2_29838), Value((y_29883 + 0.3))}), listed({Value((a2_29838 + w_29839)), Value((y_29883 + 0.3))})})}) : listed({listed({listed({Value((a2_29838 + 0.6)), Value((y_29883 + 0.24))}), listed({Value(((cx_29853 - (W9_29851 * 0.62)) - 0.2)), Value((y_29883 + 0.24))})}), listed({listed({Value(((cx_29853 + (W9_29851 * 0.62)) + 0.2)), Value((y_29883 + 0.24))}), listed({Value(((a2_29838 + w_29839) - 0.6)), Value((y_29883 + 0.24))})})})), (truthy(double(i32(e_29882) & i32(1.0))) ? two11_29846 : col_29845), Value(1.2), Value(lit8_29858)}; call(G.tube6_3176, undefined, t53662, uint32_t(6)); });
}
} }
}
if (night11_29852) {
{
(void)({ const Value t53663[] = {K2_29826, P15_29827, listed({listed({listed({Value((a2_29838 - 0.5)), Value(3.06)}), listed({Value(((a2_29838 + w_29839) + 0.5)), Value(3.06)})})}), two11_29846, Value(1.3), Value(lit8_29858)}; call(G.tube6_3176, undefined, t53663, uint32_t(6)); });
if (!(kind3_29841 == 1.0)) {
(void)({ const Value t53664[] = {K2_29826, P15_29827, listed({listed({listed({Value((cx_29853 - W9_29851)), Value((top3_29837 + 0.1))}), listed({Value((cx_29853 - W9_29851)), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 - (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 - (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 - (W9_29851 * 0.3))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 - (W9_29851 * 0.3))), Value((top3_29837 + H7_29854))}), listed({Value((cx_29853 + (W9_29851 * 0.3))), Value((top3_29837 + H7_29854))}), listed({Value((cx_29853 + (W9_29851 * 0.3))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 + (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.75)))}), listed({Value((cx_29853 + (W9_29851 * 0.62))), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 + W9_29851)), Value((top3_29837 + (H7_29854 * 0.4)))}), listed({Value((cx_29853 + W9_29851)), Value((top3_29837 + 0.1))})})}), col_29845, Value(1.3), Value(lit8_29858)}; call(G.tube6_3176, undefined, t53664, uint32_t(6)); });
}
(void)({ const Value t53665[] = {K2_29826, ({ const Value t53666 = P15_29827; ({ const Value t53667[] = {Value(cx_29853)}; invoke(t53666, NM(477), SITE(33598), t53667, uint32_t(1)); }); }), ({ const Value t53668 = P15_29827; ({ const Value t53669[] = {Value((top3_29837 - 2.0))}; invoke(t53668, NM(560), SITE(33599), t53669, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29827, NM(302), SITE(33600))))), col_29845, Value(((0.24 * num(get(L5_29833, NM(65), SITE(33601)))) * lit8_29858))}; call(G.glow3_3175, undefined, t53665, uint32_t(6)); });
}
}
(void)({ double t53673 = (9.0 + (4.0 * num(({ const Value t53670[] = {Value(16.0)}; call(r4_29828, undefined, t53670, uint32_t(1)); })))); double t53674 = ((num(i_29830) * 7.0) + 1.0); Value t53675 = ({ const Value t53671[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29829, undefined, t53671, uint32_t(1)); }); f3283(K2_29826, P15_29827, Value((-0.4)), Value(t53673), Value(t53674), t53675, (less(({ const Value t53672[] = {Value(17.0)}; call(r4_29828, undefined, t53672, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2240))); });
return undefined;
}
Value w3304(const Call& c) { (void)c;  return Value(f3304(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111820
Value w3331(const Call& c) { (void)c;   const Value c2_30047 = c.fn->held_()[0];   
return ({ const Value t54104 = c2_30047; invoke(t54104, NM(204), SITE(33826), nullptr, uint32_t(0)); });
}
// design 116751
Value f3412(Value Q6_30778, Value z_30779, double j_30780, Value o_30781) { Globals& G = *now_; 
Value kind3_30783 = ({ const Value t55866 = get(o_30781, NM(83), SITE(34851)); truthy(t55866) ? t55866 : ({ const Value t55862[] = {({ const Value t55865 = ({ Value t55864 = G.MIXES_3690; element(t55864, ({ const Value t55863 = get(o_30781, NM(829), SITE(34852)); truthy(t55863) ? t55863 : get(Q6_30778, NM(83), SITE(34853)); })); }); truthy(t55865) ? t55865 : get(G.MIXES_3690, NM(661), SITE(34854)); }), f3413(1.0, Q6_30778, z_30779, j_30780)}; call(G.choose_3691, undefined, t55862, uint32_t(2)); }); }); const Value t55867 = listOf(element(G.WIDE8_3692, kind3_30783)); Value a2_30784 = element(t55867, 0.0); Value b_30785 = element(t55867, 1.0);
return made(SHAPE(549), {kind3_30783, Value(Jround(num(({ const Value t55868[] = {a2_30784, b_30785, f3413(2.0, Q6_30778, z_30779, j_30780)}; call(G.mix3_265, undefined, t55868, uint32_t(3)); })))), Value(Jround(num(({ Arr* t55869 = array(2); spread(t55869, get(o_30781, NM(227), SITE(34855))); t55869->push(Value(({ Value t55871 = f3413(3.0, Q6_30778, z_30779, j_30780); Jpow(num(t55871), num(({ const Value t55870 = get(o_30781, NM(1724), SITE(34856)); truthy(t55870) ? t55870 : Value(1.2); }))); }))); const Value t55869r = call(G.mix3_265, undefined, t55869->a, uint32_t(t55869->n)); keep(t55869); t55869r; })))), Value(std::floor((num(f3413(4.0, Q6_30778, z_30779, j_30780)) * 997.0)))});
}
// function 117203
Value w3461(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31122 = c.fn->held_()[0]; const double z_31149 = num(c.fn->held_()[1]); const Value thing2_31124 = c.fn->held_()[2]; const bool rock3_31121 = truthy(c.fn->held_()[3]); const Value Q6_31113 = c.fn->held_()[4]; const Value K2_31112 = c.fn->held_()[5]; const Value busy3_31119 = c.fn->held_()[6]; const Value time_31117 = c.fn->held_()[7];  Value i_31150 = c[0]; Value r4_31151 = c[1]; 
double X_31152 = (num(add(i_31150, Value(0.5))) * 15.0);
if (!f3456(Value(X_31152), Value(z_31149), Value(10.0), K2_31112, Q6_31113)) {
return undefined;
}
if (less(({ const Value t56697[] = {Value(0.0)}; call(r4_31151, undefined, t56697, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56698(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56698.next();) { Value e_31156 = t56698.now();
(void)({ Value t56702 = add(Value(X_31152), e_31156); Value t56703 = add(Value((z_31149 - 1.0)), ({ const Value t56699[] = {Value(double(i32(num(add(e_31156, Value(9.0)))) | i32(0.0)))}; call(r4_31151, undefined, t56699, uint32_t(1)); })); double t56704 = double(i32((5.0 + (2.0 * num(({ const Value t56700[] = {Value(2.0)}; call(r4_31151, undefined, t56700, uint32_t(1)); }))))) | i32(0.0)); double t56705 = double(i32((7.0 + (3.0 * num(({ const Value t56701[] = {Value(3.0)}; call(r4_31151, undefined, t56701, uint32_t(1)); }))))) | i32(0.0)); double t56706 = double(i32(double(i32(num(add(Value((num(i_31150) * 7.0)), e_31156))) | i32(0.0))) & i32(15.0)); f3459(TX(691), t56702, t56703, Value(t56704), Value(t56705), Value(t56706), get(G.TOWER2_3641, NM(574), SITE(35420)), seen4_31122, K2_31112, Q6_31113); });
}
return undefined;
}
}
double h4_31153 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56707[] = {Value(1.0)}; call(r4_31151, undefined, t56707, uint32_t(1)); })), 1.4) * (rock3_31121 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31154 = std::floor((100000.0 * num(({ const Value t56708[] = {Value(4.0)}; call(r4_31151, undefined, t56708, uint32_t(1)); }))));
Value own9_31155 = ({ const bool t56712 = less(({ const Value t56709[] = {Value(5.0)}; call(r4_31151, undefined, t56709, uint32_t(1)); }), Value(0.74), 0); !t56712 ? Value(t56712) : ({ const Value t56710[] = {get(Q6_31113, NM(1252), SITE(35421)), ({ const Value t56711[] = {Value(6.0)}; call(r4_31151, undefined, t56711, uint32_t(1)); })}; call(G.frontOf_3663, undefined, t56710, uint32_t(2)); }); });
if (truthy(own9_31155)) {
{
if (({ Value t56715 = ({ const Value t56713 = Q6_31113; ({ const Value t56714[] = {Value(X_31152), Value(z_31149)}; invoke(t56713, NM(1306), SITE(35422), t56714, uint32_t(2)); }); }); less(t56715, add(get(own9_31155, NM(140), SITE(35423)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56716[] = {K2_31112, glue({TX(2313), get(Q6_31113, NM(80), SITE(35424)), get(Q6_31113, NM(1252), SITE(35425)), TX(254), i_31150}), Value(15.6), Value((-0.3)), Value(({ Value t56719 = ({ Value t56717 = get(own9_31155, NM(140), SITE(35426)); add(t56717, get(own9_31155, NM(13), SITE(35427))); }); Jmin(num(t56719), num(({ const Value t56718[] = {K2_31112, Value(z_31149)}; call(G.up2_3694, undefined, t56718, uint32_t(2)); }))); })), ({ const Value t56720 = K2_31112; ({ const Value t56721[] = {Value(X_31152), Value(z_31149)}; invoke(t56720, NM(592), SITE(35428), t56721, uint32_t(2)); }); }), ({ const Value t56722 = K2_31112; ({ const Value t56723[] = {add(({ const Value t56724 = Q6_31113; ({ const Value t56725[] = {Value(X_31152)}; invoke(t56724, NM(640), SITE(35429), t56725, uint32_t(1)); }); }), Value(0.3)), Value(z_31149)}; invoke(t56722, NM(593), SITE(35430), t56723, uint32_t(2)); }); }), Value(({ Value t56726 = get(K2_31112, NM(116), SITE(35431)); (num(t56726) / num(add(Value(z_31149), get(K2_31112, NM(587), SITE(35432))))); })), Value(function(w3462, "", 1, {Q6_31113, own9_31155, Value(sd_31154), i_31150}, 2))}; call(G.lay2_7765, undefined, t56716, uint32_t(9)); });
}
} else {
if (less(({ const Value t56727 = Q6_31113; ({ const Value t56728[] = {Value(X_31152), Value(z_31149)}; invoke(t56727, NM(1306), SITE(35433), t56728, uint32_t(2)); }); }), Value(h4_31153), 0)) {
return undefined;
} else {
(void)({ const Value t56729[] = {K2_31112, glue({TX(2313), get(Q6_31113, NM(80), SITE(35434)), get(Q6_31113, NM(1252), SITE(35435)), TX(254), i_31150}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31153 + 5.0), num(({ const Value t56730[] = {K2_31112, Value(z_31149)}; call(G.up2_3694, undefined, t56730, uint32_t(2)); })))), ({ const Value t56731 = K2_31112; ({ const Value t56732[] = {Value(X_31152), Value(z_31149)}; invoke(t56731, NM(592), SITE(35436), t56732, uint32_t(2)); }); }), ({ const Value t56733 = K2_31112; ({ const Value t56734[] = {add(({ const Value t56735 = Q6_31113; ({ const Value t56736[] = {Value(X_31152)}; invoke(t56735, NM(640), SITE(35437), t56736, uint32_t(1)); }); }), Value(0.3)), Value(z_31149)}; invoke(t56733, NM(593), SITE(35438), t56734, uint32_t(2)); }); }), Value(({ Value t56737 = get(K2_31112, NM(116), SITE(35439)); (num(t56737) / num(add(Value(z_31149), get(K2_31112, NM(587), SITE(35440))))); })), Value(function(w3463, "", 1, {Value(h4_31153), Value(sd_31154), Value(rock3_31121), i_31150, Q6_31113}, 2))}; call(G.lay2_7765, undefined, t56729, uint32_t(9)); });
}
}
if (!truthy(get(K2_31112, NM(1731), SITE(35441)))) {
{
{ double e_31159 = 0.0;
for (; (e_31159 < 2.0); (e_31159 = (e_31159 + 1.0))) {
if (({ Value t56740 = ({ const Value t56739[] = {Value((10.0 + e_31159))}; call(r4_31151, undefined, t56739, uint32_t(1)); }); less(t56740, Value(((0.55 * num(busy3_31119)) + 0.1)), 0); })) {
{
double T6_31160 = (14.0 + (16.0 * num(({ const Value t56741[] = {Value((12.0 + e_31159))}; call(r4_31151, undefined, t56741, uint32_t(1)); })))); double u_31161 = Jmod((num(add(time_31117, Value((90.0 * num(({ const Value t56742[] = {Value((14.0 + e_31159))}; call(r4_31151, undefined, t56742, uint32_t(1)); })))))) / T6_31160), 2.0); double q2_31162 = ((u_31161 < 1.0) ? u_31161 : (2.0 - u_31161)); double a2_31163 = ({ double t56745 = (num(({ const Value t56743[] = {Value(q2_31162), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56743, uint32_t(3)); })) * 0.5); (t56745 + (num(({ const Value t56744[] = {Value(q2_31162), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56744, uint32_t(3)); })) * 0.5)); }); double dir_31164 = ((u_31161 < 1.0) ? 1.0 : (-1.0)); bool go4_31165 = (((q2_31162 > 0.1) && (q2_31162 < 0.42)) || ((q2_31162 > 0.6) && (q2_31162 < 0.9)));
(void)({ double t56751 = (truthy(own9_31155) ? (z_31149 - 0.8) : (z_31149 + 0.4)); Value t56752 = ({ Obj* t56746 = object(5); copyInto(t56746, f3438(Value(std::floor((num(({ const Value t56747[] = {Value((16.0 + e_31159))}; call(r4_31151, undefined, t56747, uint32_t(1)); })) * 1000000.0))))); t56746->put(NM(361), (go4_31165 ? ({ 0.0; undefined; }) : ({ Value t56749 = listed({TX(500), TX(497), TX(1209), TX(499)}); element(t56749, double(i32((num(({ const Value t56748[] = {Value((18.0 + e_31159))}; call(r4_31151, undefined, t56748, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56746->put(NM(496), (go4_31165 ? Value((((a2_31163 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56746->put(NM(370), Value(dir_31164)); t56746->put(NM(80), Value(({ double t56750 = (num(i_31150) * 3.0); (t56750 + e_31159); }))); Value{t56746}; }); f3441(K2_31112, Value(((X_31152 - 5.0) + (7.6 * a2_31163))), Value(t56751), t56752, (truthy(own9_31155) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31155) && (h4_31153 > 9.0)) && less(({ const Value t56753[] = {Value(20.0)}; call(r4_31151, undefined, t56753, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31166 = ({ const Value t56754[] = {Value(sd_31154), Value(14.4), Value(h4_31153)}; call(G.balconies_3703, undefined, t56754, uint32_t(3)); }); Value q2_31167 = element(l_31166, double(i32(({ Value t56756 = ({ const Value t56755[] = {Value(21.0)}; call(r4_31151, undefined, t56755, uint32_t(1)); }); (num(t56756) * num(lengthOf(l_31166, SITE(35442)))); })) | i32(0.0)));
if (truthy(q2_31167)) {
{
Value x_31168 = ({ Value t56759 = add(Value(X_31152), element(q2_31167, 0.0)); add(t56759, Value(({ Value t56758 = element(q2_31167, 1.0); (num(t56758) * (0.68 + (0.24 * num(({ const Value t56757[] = {Value(22.0)}; call(r4_31151, undefined, t56757, uint32_t(1)); }))))); }))); }); double m3_31169 = ({ Value t56760 = get(K2_31112, NM(116), SITE(35443)); (num(t56760) / num(add(Value(z_31149), get(K2_31112, NM(587), SITE(35444))))); }); Value P16_31170 = ({ const Value t56761[] = {K2_31112, ({ const Value t56762 = K2_31112; ({ const Value t56763[] = {x_31168, Value(z_31149)}; invoke(t56762, NM(592), SITE(35445), t56763, uint32_t(2)); }); }), ({ const Value t56764 = K2_31112; ({ const Value t56765[] = {({ const Value t56766 = get(K2_31112, NM(500), SITE(35446)); ({ const Value t56767[] = {x_31168}; invoke(t56766, NM(42), SITE(35447), t56767, uint32_t(1)); }); }), Value(z_31149)}; invoke(t56764, NM(593), SITE(35448), t56765, uint32_t(2)); }); }), Value(m3_31169), ({ const Value t56768 = K2_31112; ({ const Value t56769[] = {get(K2_31112, NM(49), SITE(35449)), Value(0.5)}; invoke(t56768, NM(555), SITE(35450), t56769, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56761, uint32_t(5)); }); Value t_31171 = ({ const Value t56770 = K2_31112; ({ const Value t56771[] = {({ const Value t56772 = K2_31112; ({ const Value t56773[] = {({ const Value t56774 = get(K2_31112, NM(207), SITE(35451)); ({ const Value t56775[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56774, NM(193), SITE(35452), t56775, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31112, NM(207), SITE(35453)), NM(65), SITE(35454))}; invoke(t56772, NM(556), SITE(35455), t56773, uint32_t(3)); }); })}; invoke(t56770, NM(555), SITE(35456), t56771, uint32_t(1)); }); });
(void)({ Value t56781 = ({ Obj* t56776 = object(4); copyInto(t56776, f3438(Value(std::floor((num(({ const Value t56777[] = {Value(23.0)}; call(r4_31151, undefined, t56777, uint32_t(1)); })) * 1000000.0))))); t56776->put(NM(361), ({ Value t56779 = listed({TX(500), TX(1121), TX(498), TX(497)}); element(t56779, double(i32((num(({ const Value t56778[] = {Value(24.0)}; call(r4_31151, undefined, t56778, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56776->put(NM(370), Value((less(({ const Value t56780[] = {Value(25.0)}; call(r4_31151, undefined, t56780, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56776->put(NM(80), i_31150); Value{t56776}; }); f3441(K2_31112, x_31168, Value(z_31149), t56781, (num(element(q2_31167, 2.0)) - 0.13)); });
(void)({ const Value t56782 = P16_31170; ({ const Value t56783[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31167, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31167, 2.0), Value(0.65))})})}), t_31171, Value(Jmax(1.0, (0.07 * m3_31169)))}; invoke(t56782, NM(210), SITE(35457), t56783, uint32_t(3)); }); });
(void)({ const Value t56784 = P16_31170; ({ const Value t56785[] = {({ const Value t56786 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t56787[] = {Value(function(w3464, "", 1, {q2_31167}, 2))}; invoke(t56786, NM(16), SITE(35458), t56787, uint32_t(1)); }); }), t_31171, Value(Jmax(0.7, (0.03 * m3_31169)))}; invoke(t56784, NM(210), SITE(35459), t56785, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 117216
Value w3463(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31153 = num(c.fn->held_()[0]); const double sd_31154 = num(c.fn->held_()[1]); const bool rock3_31121 = truthy(c.fn->held_()[2]); const Value i_31150 = c.fn->held_()[3]; const Value Q6_31113 = c.fn->held_()[4];  Value B14_31158 = c[0]; 
return f3449(B14_31158, 14.4, h4_31153, sd_31154, rock3_31121, add(i_31150, Value(std::floor((num(({ const Value t56791[] = {get(Q6_31113, NM(492), SITE(35462)), Value(7450.0)}; call(G.hash_268, undefined, t56791, uint32_t(2)); })) * 22.0)))));
}
// function 117274
Value w3466(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31191 = c.fn->held_()[0]; const Value d_31192 = c.fn->held_()[1]; const Value a2_31183 = c.fn->held_()[2]; const Value Q6_31113 = c.fn->held_()[3]; const double z_31182 = num(c.fn->held_()[4]); const Value K2_31112 = c.fn->held_()[5]; const Value j_31193 = c.fn->held_()[6]; const double zz_31194 = num(c.fn->held_()[7]); const Value L5_31116 = c.fn->held_()[8]; const double m3_31184 = num(c.fn->held_()[9]);   
{ Box* e_31195 = box(Value(0.0));
for (bool t56794 = false;; t56794 = true) { if (t56794) { e_31195 = box(e_31195->v); (e_31195->v = Value((num(e_31195->v) + 1.0)));
 } if (!less(e_31195->v, Value(3.0), 0)) break;
{
double C7_31196 = (num(X_31191) - ((num(d_31192) * num(e_31195->v)) * 9.7));
if (((C7_31196 < (num(a2_31183) - 2.0)) || less(Value(C7_31196), add(({ const Value t56795 = Q6_31113; ({ const Value t56796[] = {Value(z_31182)}; invoke(t56795, NM(129), SITE(35464), t56796, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t56797[] = {K2_31112, glue({TX(2314), Value((equal(e_31195->v, Value(0.0)) ? 1.0 : (equal(e_31195->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31193}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t56798 = K2_31112; ({ const Value t56799[] = {Value(C7_31196), Value(zz_31194)}; invoke(t56798, NM(592), SITE(35465), t56799, uint32_t(2)); }); }), ({ const Value t56800 = K2_31112; ({ const Value t56801[] = {add(({ const Value t56802 = Q6_31113; ({ const Value t56803[] = {Value(C7_31196)}; invoke(t56802, NM(640), SITE(35466), t56803, uint32_t(1)); }); }), Value(0.3)), Value(zz_31194)}; invoke(t56800, NM(593), SITE(35467), t56801, uint32_t(2)); }); }), Value(({ Value t56804 = get(K2_31112, NM(116), SITE(35468)); (num(t56804) / num(add(Value(zz_31194), get(K2_31112, NM(587), SITE(35469))))); })), Value(function(w3467, "", 1, {Value(reinterpret_cast<uint64_t>(e_31195), 0), j_31193}, 2)), get(L5_31116, NM(65), SITE(35470)), made(SHAPE(550), {Value(less(d_31192, Value(0.0), 0))})}; call(G.lay2_7765, undefined, t56797, uint32_t(11)); });
}
} }
(void)({ m3_31184; undefined; });
return undefined;
}
// y 117962
Value f3549(double X_31650, double h4_31651, Value K2_31634, Value Q6_31635, double z_31636) { 
return ({ const Value t58042 = K2_31634; ({ const Value t58043[] = {add(({ const Value t58044 = Q6_31635; ({ const Value t58045[] = {Value(X_31650)}; invoke(t58044, NM(640), SITE(36146), t58045, uint32_t(1)); }); }), Value(h4_31651)), Value(z_31636)}; invoke(t58042, NM(593), SITE(36147), t58043, uint32_t(2)); }); });
}
// G22 118040
Value f3557(Value X_31714, Value world_31700) { 
return ({ const Value t58176 = world_31700; ({ const Value t58177[] = {X_31714}; invoke(t58176, NM(42), SITE(36241), t58177, uint32_t(1)); }); });
}
// frontRow 118371
Value f3604(Value K0_31956, Value Q6_31957, Value X_31958, double W9_31959) { 
double z_31960 = 60.0; double m3_31961 = ({ Value t58686 = get(K0_31956, NM(116), SITE(36607)); (num(t58686) / num(add(Value(z_31960), get(K0_31956, NM(587), SITE(36608))))); }); Value x_31962 = ({ const Value t58687 = K0_31956; ({ const Value t58688[] = {X_31958, Value(z_31960)}; invoke(t58687, NM(592), SITE(36609), t58688, uint32_t(2)); }); }); double r4_31963 = (((W9_31959 / 2.0) + 9.0) * m3_31961);
(void)f3454(({ Obj* t58689 = object(4); copyInto(t58689, K0_31956); t58689->put(NM(1731), Value(true)); t58689->put(NM(476), ({ Obj* t58690 = object(3); copyInto(t58690, get(K0_31956, NM(476), SITE(36610))); t58690->put(NM(7), Value((num(x_31962) - r4_31963))); t58690->put(NM(4), Value((2.0 * r4_31963))); Value{t58690}; })); t58689->put(NM(595), add(x_31962, Value(r4_31963))); Value{t58689}; }), Q6_31957);
return undefined;
}
// function 119510
Value w3672(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32567 = c.fn->held_()[0]; Box* i_32569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32575 = c.fn->held_()[2];  Value c2_32579 = c[0]; 
return ({ Value t59979 = ({ const Value t59978[] = {c2_32579, null}; call(G.FAKE_3777, undefined, t59978, uint32_t(2)); }); Value t59980 = made(SHAPE(597), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t59981 = i_32569->v; f3639(t59979, q2_32567, t59980, t59981, k_32575, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3751); });
}
// oldshop_ 123205
Value f3846(Value K2_33888, Value P15_33889, Value a2_33890, Value w_33891, Value s2_33892, Value X_33893) { Globals& G = *now_; 
const Value t62848 = K2_33888; needObject(t62848); Value L5_33894 = get(t62848, NM(207), SITE(39016)); Value f3_33895 = ({ const Value t62849[] = {K2_33888}; call(G.near6_3171, undefined, t62849, uint32_t(1)); }); bool two11_33897 = less(f3847(1.0, s2_33892), Value(0.75), 0); double y_33898 = (two11_33897 ? 5.6 : 3.1); Value wood5_33899 = ({ const Value t62850[] = {({ Value t62851 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t62851, double(i32((num(f3847(2.0, s2_33892)) * 3.0)) | i32(0.0))); })}; call(f3_33895, undefined, t62850, uint32_t(1)); }); Value tile2_33900 = ({ const Value t62852[] = {({ Value t62853 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t62853, double(i32((num(f3847(3.0, s2_33892)) * 3.0)) | i32(0.0))); })}; call(f3_33895, undefined, t62852, uint32_t(1)); });
(void)({ const Value t62854 = P15_33889; ({ const Value t62855[] = {add(a2_33890, Value(0.2)), Value(0.0), Value((num(w_33891) - 0.4)), Value(y_33898), ({ const Value t62856[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_33895, undefined, t62856, uint32_t(1)); })}; invoke(t62854, NM(476), SITE(39017), t62855, uint32_t(5)); }); });
(void)({ const Value t62857 = P15_33889; ({ const Value t62858[] = {add(a2_33890, Value(0.2)), Value(0.0), Value((num(w_33891) - 0.4)), Value(0.5), wood5_33899}; invoke(t62857, NM(476), SITE(39018), t62858, uint32_t(5)); }); });
(void)({ Value t62859 = add(a2_33890, Value(0.3)); double t62860 = (num(w_33891) - 0.6); f3816(K2_33888, P15_33889, t62859, t62860, 2.9, s2_33892, X_33893, made(SHAPE(229), {Value((num(f3847(4.0, s2_33892)) * 0.8))})); });
if (two11_33897) {
{
(void)({ const Value t62861 = P15_33889; ({ const Value t62862[] = {listed({listed({Value((num(a2_33890) - 0.2)), Value(2.95)}), listed({add(a2_33890, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_33890, w_33891)) - 0.3)), Value(3.6)}), listed({add(add(a2_33890, w_33891), Value(0.2)), Value(2.95)})}), tile2_33900}; invoke(t62861, NM(562), SITE(39019), t62862, uint32_t(2)); }); });
(void)({ const Value t62863 = P15_33889; ({ const Value t62864[] = {add(a2_33890, Value(0.8)), Value(4.0), Value((num(w_33891) - 1.6)), Value(1.2), ({ const Value t62865 = K2_33888; ({ const Value t62866[] = {({ const Value t62867 = K2_33888; ({ const Value t62868[] = {({ const Value t62869 = L5_33894; ({ const Value t62870[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t62869, NM(193), SITE(39020), t62870, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t62871[] = {K2_33888, f3847(5.0, s2_33892), Value(0.3)}; call(G.windows2_3905, undefined, t62871, uint32_t(3)); }))))}; invoke(t62867, NM(556), SITE(39021), t62868, uint32_t(3)); }); })}; invoke(t62865, NM(555), SITE(39022), t62866, uint32_t(1)); }); })}; invoke(t62863, NM(476), SITE(39023), t62864, uint32_t(5)); }); });
(void)({ const Value t62872 = P15_33889; ({ const Value t62873[] = {({ Arr* t62874 = array(1); spread(t62874, ({ const Value t62875 = global(NM(122), SITE(39024)); ({ const Value t62876[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_33891) * 1.6)) | i32(0.0))))}), Value(function(w3848, "", 3, {a2_33890, w_33891}, 2))}; invoke(t62875, NM(123), SITE(39025), t62876, uint32_t(2)); }); })); Value{t62874}; }), wood5_33899, Value(1.0)}; invoke(t62872, NM(210), SITE(39026), t62873, uint32_t(3)); }); });
}
}
(void)({ const Value t62877[] = {K2_33888, P15_33889, add(a2_33890, Value((num(w_33891) / 2.0))), Value((num(w_33891) - 0.4)), Value(y_33898), Value((two11_33897 ? 2.0 : 1.9)), tile2_33900, made(SHAPE(621), {(less(f3847(6.0, s2_33892), Value(0.4), 0) ? TX(607) : TX(603)), Value(0.7), Value(0.5)})}; call(G.roof4_3913, undefined, t62877, uint32_t(8)); });
return undefined;
}
Value w3846(const Call& c) { (void)c;  return Value(f3846(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 123357
Value w3856(const Call& c) { (void)c;     Value v_33956 = c[0]; 
return Value((num(v_33956) * 0.86));
}
// overCity 123808
Value f3912(Value K2_34320, Value n3_34321, Value z_34322, Value i0_34323, Value N8_34324, Value x02_34325, Value dx_34326, Value SP_34327, Value Y_34328) { 
Value A3_34329 = ({ Value t63939 = get(K2_34320, NM(646), SITE(39551)); element(t63939, get(K2_34320, NM(647), SITE(39552))); }); Value B14_34330 = ({ Value t63940 = get(K2_34320, NM(646), SITE(39553)); element(t63940, get(K2_34320, NM(649), SITE(39554))); });
if (truthy(({ const bool t63944 = !truthy(get(K2_34320, NM(660), SITE(39555))); !t63944 ? Value(t63944) : ({ const Value t63943 = ({ const bool t63941 = equal(z_34322, Value(900.0)); !t63941 ? Value(t63941) : f3913(TX(2452), A3_34329, B14_34330); }); truthy(t63943) ? t63943 : ({ const bool t63942 = equal(z_34322, Value(1800.0)); !t63942 ? Value(t63942) : f3913(TX(2453), A3_34329, B14_34330); }); }); }))) {
for (Walk t63945(listed({Value((num(get(K2_34320, NM(103), SITE(39556))) - 2000.0)), get(K2_34320, NM(103), SITE(39557)), add(get(K2_34320, NM(103), SITE(39558)), Value(2000.0))})); t63945.next();) { Value X_34333 = t63945.now();
{
Value q2_34334 = ({ const Value t63946 = get(K2_34320, NM(500), SITE(39559)); ({ const Value t63947[] = {X_34333}; invoke(t63946, NM(480), SITE(39560), t63947, uint32_t(1)); }); });
if ((!equal(X_34333, get(K2_34320, NM(103), SITE(39561))) && equal(q2_34334, ({ const Value t63948 = get(K2_34320, NM(500), SITE(39562)); ({ const Value t63949[] = {get(K2_34320, NM(103), SITE(39563))}; invoke(t63948, NM(480), SITE(39564), t63949, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t63950 = get(get(q2_34334, NM(329), SITE(39565)), NM(1759), SITE(39566)); !truthy(t63950) ? t63950 : Value(equal(z_34322, Value(900.0))); }))) {
(void)f3808(K2_34320, (num(({ Value t63951 = get(q2_34334, NM(486), SITE(39567)); add(t63951, get(q2_34334, NM(101), SITE(39568))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t63952 = get(get(q2_34334, NM(329), SITE(39569)), NM(1769), SITE(39570)); !truthy(t63952) ? t63952 : Value(equal(z_34322, Value(1800.0))); }))) {
(void)f3811(K2_34320, (num(({ Value t63953 = get(q2_34334, NM(486), SITE(39571)); add(t63953, get(q2_34334, NM(101), SITE(39572))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t63955 = (!truthy(get(K2_34320, NM(660), SITE(39573))) && equal(z_34322, Value(1800.0))); !t63955 ? Value(t63955) : ({ const Value t63954 = f3913(TX(1991), A3_34329, B14_34330); truthy(t63954) ? t63954 : f3913(TX(2391), A3_34329, B14_34330); }); }))) {
(void)f3898(K2_34320, ({ const Value t63956 = get(K2_34320, NM(500), SITE(39574)); ({ const Value t63957[] = {get(K2_34320, NM(103), SITE(39575)), Value(function(w3914, "", 1, {}, 2))}; invoke(t63956, NM(267), SITE(39576), t63957, uint32_t(2)); }); }));
}
if (truthy(({ const Value t63959 = ({ const Value t63958 = f3913(TX(1991), A3_34329, B14_34330); !truthy(t63958) ? t63958 : Value(less(z_34322, Value(900.0), 2)); }); !truthy(t63959) ? t63959 : Value(less(z_34322, Value(150.0), 3)); }))) {
(void)f3800(K2_34320, z_34322, i0_34323, N8_34324, x02_34325, dx_34326, SP_34327, Y_34328, undefined);
}
if (truthy(({ const Value t63961 = ({ const Value t63960 = f3913(TX(2391), A3_34329, B14_34330); !truthy(t63960) ? t63960 : Value(less(z_34322, Value(900.0), 3)); }); !truthy(t63961) ? t63961 : Value(less(z_34322, Value(3600.0), 2)); }))) {
{
(void)f3800(K2_34320, z_34322, i0_34323, N8_34324, x02_34325, dx_34326, SP_34327, Y_34328, TX(2391));
if ((equal(z_34322, Value(900.0)) && !truthy(get(K2_34320, NM(660), SITE(39577))))) {
for (Walk t63962(listed({Value((num(get(K2_34320, NM(103), SITE(39578))) - 1200.0)), get(K2_34320, NM(103), SITE(39579)), add(get(K2_34320, NM(103), SITE(39580)), Value(1200.0))})); t63962.next();) { Value X_34336 = t63962.now();
{
Value q2_34337 = ({ const Value t63963 = get(K2_34320, NM(500), SITE(39581)); ({ const Value t63964[] = {X_34336}; invoke(t63963, NM(480), SITE(39582), t63964, uint32_t(1)); }); });
if ((!equal(X_34336, get(K2_34320, NM(103), SITE(39583))) && equal(q2_34337, ({ const Value t63965 = get(K2_34320, NM(500), SITE(39584)); ({ const Value t63966[] = {get(K2_34320, NM(103), SITE(39585))}; invoke(t63965, NM(480), SITE(39586), t63966, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34337, NM(329), SITE(39587)), NM(1770), SITE(39588)))) {
(void)f3813(K2_34320, ({ Value t63968 = get(q2_34337, NM(486), SITE(39589)); add(t63968, Value((({ Value t63967 = get(q2_34337, NM(101), SITE(39590)); (num(t63967) - num(get(q2_34337, NM(486), SITE(39591)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3912(const Call& c) { (void)c;  return Value(f3912(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// ryokan 124037
Value f3931(Value K2_34449, Value P15_34450, double a2_34451, double w_34452, double s2_34453, Value X_34454) { Globals& G = *now_; 
Value f3_34455 = ({ const Value t64289[] = {K2_34449}; call(G.near6_3171, undefined, t64289, uint32_t(1)); }); double fl_34457 = (3.0 + (less(f3932(1.0, s2_34453), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34458 = 3.0; Value wood5_34459 = ({ const Value t64290[] = {({ Value t64291 = G.WOOD5_4001; element(t64291, double(i32((num(f3932(2.0, s2_34453)) * 3.0)) | i32(0.0))); })}; call(f3_34455, undefined, t64290, uint32_t(1)); }); Value tile2_34460 = ({ const Value t64292[] = {({ Value t64293 = G.TILE5_4000; element(t64293, double(i32((num(f3932(3.0, s2_34453)) * 3.0)) | i32(0.0))); })}; call(f3_34455, undefined, t64292, uint32_t(1)); }); Value wall6_34461 = ({ const Value t64294[] = {({ Value t64295 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64295, double(i32((num(f3932(4.0, s2_34453)) * 3.0)) | i32(0.0))); })}; call(f3_34455, undefined, t64294, uint32_t(1)); });
(void)({ const Value t64296[] = {K2_34449, P15_34450, X_34454, Value((a2_34451 + 0.3)), Value((w_34452 - 0.6)), Value((fl_34457 * h4_34458)), Value(G.FZ_3957), Value(9.0), ({ const Value t64297[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34455, undefined, t64297, uint32_t(1)); })}; call(G.flank2_3965, undefined, t64296, uint32_t(9)); });
(void)({ const Value t64298 = P15_34450; ({ const Value t64299[] = {Value((a2_34451 + 0.3)), Value(0.0), Value((w_34452 - 0.6)), Value((fl_34457 * h4_34458)), wall6_34461}; invoke(t64298, NM(476), SITE(39734), t64299, uint32_t(5)); }); });
{ double e_34463 = 1.0;
for (; (e_34463 < fl_34457); (e_34463 = (e_34463 + 1.0))) {
{
double y_34464 = (e_34463 * h4_34458); double n3_34465 = Jround((w_34452 / 2.4));
{ double k_34468 = 0.0;
for (; (k_34468 < n3_34465); (k_34468 = (k_34468 + 1.0))) {
(void)({ const Value t64302[] = {K2_34449, P15_34450, Value(((a2_34451 + 0.7) + ((k_34468 * (w_34452 - 1.4)) / n3_34465))), Value((y_34464 + 0.5)), Value((((w_34452 - 1.4) / n3_34465) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64303 = ((s2_34453 * 9.0) + (e_34463 * 5.0)); (t64303 + k_34468); })), wood5_34459}; call(G.shoji_4004, undefined, t64302, uint32_t(9)); });
} }
(void)({ const Value t64304 = P15_34450; ({ const Value t64305[] = {Value((a2_34451 - 0.1)), Value((y_34464 + 0.1)), Value((w_34452 + 0.2)), Value(0.16), wood5_34459, Value(false)}; invoke(t64304, NM(476), SITE(39735), t64305, uint32_t(6)); }); });
Value l_34466 = listed({listed({listed({Value((a2_34451 - 0.1)), Value((y_34464 + 0.95))}), listed({Value(((a2_34451 + w_34452) + 0.1)), Value((y_34464 + 0.95))})})});
double q2_34467 = Jround((w_34452 / 0.5));
{ double k_34469 = 0.0;
for (; (k_34469 <= q2_34467); (k_34469 = (k_34469 + 1.0))) {
(void)({ const Value t64307 = l_34466; ({ const Value t64308[] = {listed({listed({Value(((a2_34451 - 0.1) + ((k_34469 * (w_34452 + 0.2)) / q2_34467))), Value((y_34464 + 0.1))}), listed({Value(((a2_34451 - 0.1) + ((k_34469 * (w_34452 + 0.2)) / q2_34467))), Value((y_34464 + 0.95))})})}; invoke(t64307, NM(2), SITE(39736), t64308, uint32_t(1)); }); });
} }
if (less(get(P15_34450, NM(302), SITE(39737)), Value(4.0), 1)) {
(void)({ const Value t64309 = P15_34450; ({ const Value t64310[] = {l_34466, wood5_34459, Value(0.9)}; invoke(t64309, NM(210), SITE(39738), t64310, uint32_t(3)); }); });
}
if ((e_34463 > 1.0)) {
(void)({ const Value t64311 = P15_34450; ({ const Value t64312[] = {listed({listed({Value((a2_34451 - 0.4)), Value((y_34464 - 0.1))}), listed({Value(a2_34451), Value((y_34464 + 0.3))}), listed({Value((a2_34451 + w_34452)), Value((y_34464 + 0.3))}), listed({Value(((a2_34451 + w_34452) + 0.4)), Value((y_34464 - 0.1))})}), tile2_34460}; invoke(t64311, NM(562), SITE(39739), t64312, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64313 = P15_34450; ({ const Value t64314[] = {listed({listed({Value((a2_34451 - 0.6)), Value((h4_34458 - 0.2))}), listed({Value(a2_34451), Value((h4_34458 + 0.4))}), listed({Value((a2_34451 + w_34452)), Value((h4_34458 + 0.4))}), listed({Value(((a2_34451 + w_34452) + 0.6)), Value((h4_34458 - 0.2))})}), tile2_34460}; invoke(t64313, NM(562), SITE(39740), t64314, uint32_t(2)); }); });
(void)({ const Value t64315[] = {K2_34449, P15_34450, Value((a2_34451 + 0.7)), Value(0.5), Value((w_34452 * 0.32)), Value(1.8), Value(4.0), Value(s2_34453), wood5_34459}; call(G.shoji_4004, undefined, t64315, uint32_t(9)); });
(void)({ const Value t64316[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 * 0.64))), Value(0.5), Value((w_34452 * 0.3)), Value(1.8), Value(4.0), Value((s2_34453 + 1.0)), wood5_34459}; call(G.shoji_4004, undefined, t64316, uint32_t(9)); });
(void)({ const Value t64317 = P15_34450; ({ const Value t64318[] = {Value((a2_34451 + (w_34452 * 0.4))), Value(0.0), Value((w_34452 * 0.2)), Value(2.4), ({ const Value t64319 = K2_34449; ({ const Value t64320[] = {({ const Value t64321 = K2_34449; ({ const Value t64322[] = {({ const Value t64323 = get(K2_34449, NM(207), SITE(39741)); ({ const Value t64324[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64323, NM(193), SITE(39742), t64324, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.9 * num(({ const Value t64325[] = {K2_34449}; call(G.eve3_3904, undefined, t64325, uint32_t(1)); }))) + 0.05))}; invoke(t64321, NM(556), SITE(39743), t64322, uint32_t(3)); }); })}; invoke(t64319, NM(555), SITE(39744), t64320, uint32_t(1)); }); })}; invoke(t64317, NM(476), SITE(39745), t64318, uint32_t(5)); }); });
(void)({ const Value t64326[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 * 0.38))), Value(2.5), Value((w_34452 * 0.24)), Value(0.8), ({ Value t64327 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64327, double(i32((num(f3932(5.0, s2_34453)) * 3.0)) | i32(0.0))); }), TX(2466)}; call(G.noren_3918, undefined, t64326, uint32_t(8)); });
for (Walk t64328(listed({Value(0.36), Value(0.64)})); t64328.next();) { Value d_34470 = t64328.now();
(void)({ const Value t64329[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 * num(d_34470)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64330[] = {listed({TX(2467), TX(2459), TX(2468)}), f3932(6.0, s2_34453)}; call(G.pickOf3_3959, undefined, t64330, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t64329, uint32_t(9)); });
}
(void)({ const Value t64331[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 * 0.3))), Value((h4_34458 + 0.5)), Value((w_34452 * 0.4)), Value(0.62), ({ const Value t64332[] = {listed({TX(2469), TX(2470), TX(2471), TX(2472), TX(2473), TX(2474)}), Value(s2_34453)}; call(G.turnOf2_3956, undefined, t64332, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(613), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3910, undefined, t64331, uint32_t(9)); });
(void)({ const Value t64333[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 / 2.0))), Value((w_34452 - 0.6)), Value((fl_34457 * h4_34458)), Value(2.6), tile2_34460, made(SHAPE(634), {Value(1.0), (less(f3932(8.0, s2_34453), Value(0.5), 0) ? TX(2475) : TX(603)), Value(0.7)})}; call(G.roof4_3913, undefined, t64333, uint32_t(8)); });
if (less(({ const Value t64334[] = {K2_34449}; call(G.eve3_3904, undefined, t64334, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64335[] = {K2_34449, P15_34450, Value(a2_34451), Value(0.0), Value(w_34452), Value((fl_34457 * h4_34458)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3909, undefined, t64335, uint32_t(8)); });
}
if (less(f3932(9.0, s2_34453), Value(0.6), 0)) {
(void)({ const Value t64336[] = {K2_34449, P15_34450, Value((a2_34451 + (w_34452 * 0.84))), Value(((fl_34457 * h4_34458) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34453)}; call(G.steam_3953, undefined, t64336, uint32_t(8)); });
}
return undefined;
}
// gasholder 124769
Value f3978(Value K2_34909, Value i_34910, Value T6_34911) { Globals& G = *now_; 
Value P15_34912 = ({ const Value t65760[] = {K2_34909, T6_34911}; call(G.at10_4012, undefined, t65760, uint32_t(2)); }); Value q2_34913 = get(T6_34911, NM(559), SITE(40385)); Value side8_34914 = (({ Value t65762 = get(K2_34909, NM(864), SITE(40386)); equal(t65762, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65761[] = {K2_34909}; call(G.sunSide_1153, undefined, t65761, uint32_t(1)); }));
for (Walk t65763(listed({Value((-24.0)), Value(24.0)})); t65763.next();) { Value a2_34915 = t65763.now();
{
(void)({ const Value t65764 = P15_34912; ({ const Value t65765[] = {Value((num(a2_34915) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65766[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_34913, undefined, t65766, uint32_t(1)); })}; invoke(t65764, NM(476), SITE(40387), t65765, uint32_t(5)); }); });
(void)({ const Value t65767 = P15_34912; ({ const Value t65768[] = {a2_34915, Value(19.0), Value(16.0), ({ const Value t65769[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_34913, undefined, t65769, uint32_t(1)); })}; invoke(t65767, NM(349), SITE(40388), t65768, uint32_t(4)); }); });
(void)({ const Value t65770 = P15_34912; ({ const Value t65771[] = {({ const Value t65772 = global(NM(122), SITE(40389)); ({ const Value t65773[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3979, "", 2, {a2_34915}, 2))}; invoke(t65772, NM(123), SITE(40390), t65773, uint32_t(2)); }); }), ({ const Value t65774[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_34913, undefined, t65774, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_34912, NM(302), SITE(40391))))))}; invoke(t65770, NM(210), SITE(40392), t65771, uint32_t(3)); }); });
(void)({ const Value t65775 = P15_34912; ({ const Value t65776[] = {({ const Value t65779 = ({ const Value t65777 = listed({Value(1.0), Value(2.0)}); ({ const Value t65778[] = {Value(function(w3980, "", 1, {a2_34915}, 2))}; invoke(t65777, NM(16), SITE(40393), t65778, uint32_t(1)); }); }); ({ const Value t65780[] = {({ const Value t65781 = listed({Value(1.0), Value(2.0)}); ({ const Value t65782[] = {Value(function(w3981, "", 1, {a2_34915}, 2))}; invoke(t65781, NM(16), SITE(40394), t65782, uint32_t(1)); }); })}; invoke(t65779, NM(358), SITE(40395), t65780, uint32_t(1)); }); }), ({ const Value t65783[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_34913, undefined, t65783, uint32_t(1)); }), Value(1.0)}; invoke(t65775, NM(210), SITE(40396), t65776, uint32_t(3)); }); });
(void)({ const Value t65784 = P15_34912; ({ const Value t65785[] = {listed({listed({listed({Value((num(a2_34915) - 15.6)), Value(21.0)}), listed({Value((num(a2_34915) - 19.0)), Value(12.0)}), listed({Value((num(a2_34915) - 17.0)), Value(6.0)}), listed({Value((num(a2_34915) - 19.0)), Value(0.7)})})}), ({ const Value t65786[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_34913, undefined, t65786, uint32_t(1)); }), Value(1.4)}; invoke(t65784, NM(210), SITE(40397), t65785, uint32_t(3)); }); });
for (Walk t65787(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t65787.next();) { const Value t65788 = listOf(t65787.now()); Value y_34920 = element(t65788, 0.0); Value r4_34921 = element(t65788, 1.0);
(void)({ const Value t65789 = P15_34912; ({ const Value t65790[] = {listed({listed({Value((num(a2_34915) - num(r4_34921))), y_34920}), listed({a2_34915, Value((num(y_34920) - 1.6)), add(a2_34915, r4_34921), y_34920})}), null, ({ const Value t65791[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_34913, undefined, t65791, uint32_t(1)); })}; invoke(t65789, NM(747), SITE(40398), t65790, uint32_t(3)); }); });
}
(void)({ const Value t65792 = P15_34912; ({ const Value t65793[] = {listed({listed({add(a2_34915, Value((num(side8_34914) * 13.4))), Value(27.0)}), listed({add(a2_34915, Value((num(side8_34914) * 15.2))), Value(20.0), add(a2_34915, Value((num(side8_34914) * 12.0))), Value(9.0)}), listed({add(a2_34915, Value((num(side8_34914) * 11.4))), Value(19.0), add(a2_34915, Value((num(side8_34914) * 13.4))), Value(27.0)})}), ({ const Value t65794 = K2_34909; ({ const Value t65795[] = {({ const Value t65796 = K2_34909; ({ const Value t65797[] = {get(get(K2_34909, NM(207), SITE(40399)), NM(579), SITE(40400)), G.WHITE25_3884, Value(0.3)}; invoke(t65796, NM(556), SITE(40401), t65797, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_34909, NM(207), SITE(40402)), NM(576), SITE(40403)))))}; invoke(t65794, NM(555), SITE(40404), t65795, uint32_t(2)); }); }), Value(false)}; invoke(t65792, NM(747), SITE(40405), t65793, uint32_t(3)); }); });
}
}
if (less(({ const Value t65798[] = {K2_34909}; call(G.eve3_3904, undefined, t65798, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t65799 = T6_34911; ({ const Value t65800[] = {({ const Value t65801 = P15_34912; ({ const Value t65802[] = {Value((-24.0))}; invoke(t65801, NM(477), SITE(40406), t65802, uint32_t(1)); }); }), ({ const Value t65803 = P15_34912; ({ const Value t65804[] = {Value(35.0)}; invoke(t65803, NM(560), SITE(40407), t65804, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65799, NM(66), SITE(40408), t65800, uint32_t(4)); }); });
(void)({ const Value t65805 = T6_34911; ({ const Value t65806[] = {({ const Value t65807 = P15_34912; ({ const Value t65808[] = {Value(24.0)}; invoke(t65807, NM(477), SITE(40409), t65808, uint32_t(1)); }); }), ({ const Value t65809 = P15_34912; ({ const Value t65810[] = {Value(35.0)}; invoke(t65809, NM(560), SITE(40410), t65810, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65805, NM(66), SITE(40411), t65806, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3978(const Call& c) { (void)c;  return Value(f3978(c[0], c[1], c[2])); }
// function 129726
Value w4136(const Call& c) { (void)c;     Value e_36109 = c[0]; 
return Value((truthy(get(get(e_36109, NM(1195), SITE(41811)), NM(1733), SITE(41812))) ? 0.75 : 0.25));
}
// function 129794
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36087 = c.fn->held_()[0]; const Value F6_36096 = c.fn->held_()[1]; const Value sc_36082 = c.fn->held_()[2];  Value e_36156 = c[0]; 
return listed({({ const Value t68026 = o_36087; ({ const Value t68027[] = {e_36156}; invoke(t68026, NM(7), SITE(41887), t68027, uint32_t(1)); }); }), Value((truthy(get(F6_36096, NM(869), SITE(41896))) ? ({ Value t68028 = get(e_36156, NM(140), SITE(41888)); (num(t68028) / num(get(F6_36096, NM(855), SITE(41889)))); }) : ({ Value t68031 = ({ Value t68030 = get(e_36156, NM(617), SITE(41890)); add(t68030, Value((5.0 * num(({ const Value t68029[] = {get(get(sc_36082, NM(4), SITE(41891)), NM(492), SITE(41892)), Value(71.0), Value((num(get(e_36156, NM(103), SITE(41893))) / 60.0)), Value((num(get(e_36156, NM(493), SITE(41894))) / 90.0))}; call(G.noise2_270, undefined, t68029, uint32_t(4)); }))))); }); (num(t68031) / num(get(F6_36096, NM(855), SITE(41895)))); })))});
}
// g 132147
double f4409(double v_38099, double s__38100, double w0_38083) { 
return (((s__38100 * w0_38083) * 0.5) * Jpow((1.0 - (v_38099 / 5.0)), 0.7));
}
// function 137575
Value w4608(const Call& c) { (void)c;     Value a2_39615 = c[0]; Value b_39616 = c[1]; 
return Value((num(a2_39615) - num(b_39616)));
}
// function 137870
Value w4683(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_39978 = num(c.fn->held_()[2]);  Value q2_40007 = c[0]; 
return listed({element(q2_40007, 0.0), element(q2_40007, 1.0), add(add(B14_39661->v, D11_39662->v), Value(o_39978))});
}
// drawn2 137907
double f4695(Value p_40043, Value q2_40044, double near24_40018, double near15_40017) { Globals& G = *now_; 
double n3_40045 = (truthy(({ const Value t74414 = get(p_40043, NM(302), SITE(46066)); !truthy(t74414) ? t74414 : get(q2_40044, NM(302), SITE(46067)); })) ? near24_40018 : near15_40017);
if (less(({ const Value t74415[] = {get(p_40043, NM(7), SITE(46068)), get(q2_40044, NM(7), SITE(46069))}; call(G.apartX_4532, undefined, t74415, uint32_t(2)); }), Value(n3_40045), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74416 = get(p_40043, NM(103), SITE(46070)); !truthy(t74416) ? t74416 : Value(!truthy(get(q2_40044, NM(103), SITE(46071)))); }))) {
(void)({ const Value t74417 = listed({q2_40044, p_40043}); const Value t74418 = listOf(t74417); p_40043 = element(t74418, 0.0); q2_40044 = element(t74418, 1.0); t74417; });
}
double g_40046 = 1000000000.0;
for (Walk t74419(f4692(p_40043)); t74419.next();) { Value l_40047 = t74419.now();
if (truthy(get(q2_40044, NM(302), SITE(46072)))) {
{
for (Walk t74420(get(get(q2_40044, NM(302), SITE(46073)), NM(117), SITE(46074))); t74420.next();) { Value e_40048 = t74420.now();
(void)(g_40046 = ({ double t74422 = g_40046; Jmin(t74422, num(({ const Value t74421[] = {l_40047, e_40048}; call(G.apartX_4532, undefined, t74421, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74423(listed({get(get(q2_40044, NM(103), SITE(46075)), NM(124), SITE(46076)), ({ Value t74425; t74425 = ({ const Value t74426 = get(get(q2_40044, NM(103), SITE(46077)), NM(565), SITE(46078)); if (t74426.none()) goto L74424; get(t74426, NM(124), SITE(46079)); }); L74424: t74425; }), ({ Value t74428; t74428 = ({ const Value t74429 = get(get(q2_40044, NM(103), SITE(46080)), NM(1266), SITE(46081)); if (t74429.none()) goto L74427; get(t74429, NM(124), SITE(46082)); }); L74427: t74428; })})); t74423.next();) { Value e_40049 = t74423.now();
if (truthy(e_40049)) {
(void)(g_40046 = ({ double t74431 = g_40046; Jmin(t74431, num(({ const Value t74430[] = {e_40049, l_40047}; call(G.beside4_4531, undefined, t74430, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40046 > n3_40045) ? 9000000000.0 : g_40046);
}
// function 138087
Value w4717(const Call& c) { (void)c;   const Value r4_40200 = c.fn->held_()[0];  Value o_40202 = c[0]; 
return Value((({ Value t74633 = element(o_40202, 0.0); equal(t74633, element(r4_40200, 0.0)); }) && ({ Value t74634 = element(o_40202, 1.0); equal(t74634, element(r4_40200, 1.0)); })));
}
// at 138359
Value w4756(const Call& c) { (void)c;   const Value at19_40408 = c.fn->held_()[0]; const double y02_40436 = num(c.fn->held_()[1]); const Value off3_40401 = c.fn->held_()[2]; const Value cols3_40406 = c.fn->held_()[3]; const Value sc_40397 = c.fn->held_()[4]; const Value mid6_40400 = c.fn->held_()[5]; const double sg_40402 = num(c.fn->held_()[6]); const Value out10_40399 = c.fn->held_()[7];  Value x_40437 = c[0]; Value y_40438 = c[1]; Value b_40439 = c[2]; 
Value q2_40440 = f4752(x_40437, b_40439, off3_40401, cols3_40406, sc_40397, mid6_40400, sg_40402, out10_40399);
return listed({element(q2_40440, 0.0), add(Value(y02_40436), y_40438), element(q2_40440, 1.0)});
}
// plate6 138566
Value f4777(double i_40576, double n3_40577, Value wide4_40578, Value x_40548, double X_40549, double s2_40554, Value Y_40550) { 
(void)({ const Value t75180 = TX(2633); set(x_40548, NM(27), t75180, SITE(46755)); t75180; });
(void)({ const Value t75181 = x_40548; invoke(t75181, NM(119), SITE(46756), nullptr, uint32_t(0)); });
(void)({ const Value t75182 = x_40548; ({ const Value t75183[] = {Value(((X_40549 - num(wide4_40578)) - 13.0)), Value((num(f4775(Value(i_40576), Y_40550, s2_40554)) - 10.0)), add(wide4_40578, Value(11.0)), Value(((s2_40554 * (n3_40577 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75182, NM(1626), SITE(46757), t75183, uint32_t(5)); }); });
(void)({ const Value t75184 = x_40548; invoke(t75184, NM(204), SITE(46758), nullptr, uint32_t(0)); });
return undefined;
}
// under13 139601
Value f4831(double X_40888, Value S44_40866, Value sc_40848) { 
return f4850(get(S44_40866, NM(891), SITE(47305)), sc_40848);
}
// at19 139532
Value f4847(Value X_40970, Value o_40971, Value h4_40972, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { 
Value p_40973 = f4846(X_40970, cache2_40855, sc_40848, S03_40852, out10_40850);
return listed({({ Value t76247 = get(p_40973, NM(7), SITE(47341)); add(t76247, Value((num(get(p_40973, NM(186), SITE(47342))) * num(o_40971)))); }), add(Value(({ Value t76248 = get(p_40973, NM(542), SITE(47343)); (num(t76248) - num(get(out10_40850, NM(8), SITE(47344)))); })), h4_40972), ({ Value t76249 = get(p_40973, NM(493), SITE(47345)); add(t76249, Value((num(get(p_40973, NM(126), SITE(47346))) * num(o_40971)))); })});
}
// Y 140268
double f4917(Value h4_41531, double u_41524) { Globals& G = *now_; 
return ({ double t77040 = (G.H5_4651 - 4.0); (t77040 - (num(h4_41531) * u_41524)); });
}
// tone3 140585
Value f4970(double i2_41850, double j_41851, double ledge_41852, Value l_41800, Value sd_41787, double z_41796, Value N8_41834, double i0_41829, Value ga_41838, Value gb_41839, Value c2_41832) { Globals& G = *now_; 
Value s2_41853 = get(element(l_41800, i2_41850), NM(103), SITE(48172)); Value p_41854 = ({ const Value t77445 = element(l_41800, (i2_41850 - 1.0)); truthy(t77445) ? t77445 : element(l_41800, i2_41850); }); Value q2_41855 = ({ const Value t77446 = element(l_41800, (i2_41850 + 1.0)); truthy(t77446) ? t77446 : element(l_41800, i2_41850); }); double turn8_41856 = ({ double t77449 = ({ Value t77447 = element(get(q2_41855, NM(171), SITE(48173)), j_41851); (num(t77447) - num(element(get(p_41854, NM(171), SITE(48174)), j_41851))); }); (t77449 / Jmax(6.0, ({ Value t77448 = get(q2_41855, NM(103), SITE(48175)); (num(t77448) - num(get(p_41854, NM(103), SITE(48176)))); }))); }); double k_41857 = (num(({ double t77455 = ({ double t77453 = ({ double t77452 = (0.95 + (0.13 * num(({ const Value t77450[] = {sd_41787, Value(1619.0), Value(((num(s2_41853) / 41.0) + (j_41851 * 0.8))), Value((z_41796 + (j_41851 * 0.9)))}; call(G.noise2_270, undefined, t77450, uint32_t(4)); })))); (t77452 + (0.05 * num(({ const Value t77451[] = {sd_41787, Value(1623.0), Value(((num(s2_41853) / 12.0) + (j_41851 * 3.0)))}; call(G.noise_269, undefined, t77451, uint32_t(3)); })))); }); (t77453 + ((0.06 * j_41851) / num(N8_41834))); }); add(Value(t77455), ({ const Value t77454[] = {Value((turn8_41856 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77454, uint32_t(3)); })); })) * (truthy(ledge_41852) ? 1.1 : 1.0)); Value u_41858 = (truthy(ledge_41852) ? ({ const Value t77456[] = {Value((0.24 + (0.5 * num(({ const Value t77457[] = {sd_41787, Value(1622.0), Value((num(s2_41853) / 26.0)), Value(j_41851)}; call(G.noise2_270, undefined, t77457, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77456, uint32_t(1)); }) : Value(0.0)); Value g_41859 = ((i2_41850 == i0_41829) ? ga_41838 : gb_41839);
return listed({Value((num(({ Value t77459 = element(c2_41832, 0.0); add(t77459, Value((({ Value t77458 = element(g_41859, 0.0); (num(t77458) - num(element(c2_41832, 0.0))); }) * num(u_41858)))); })) * k_41857)), Value((num(({ Value t77461 = element(c2_41832, 1.0); add(t77461, Value((({ Value t77460 = element(g_41859, 1.0); (num(t77460) - num(element(c2_41832, 1.0))); }) * num(u_41858)))); })) * k_41857)), Value((num(({ Value t77463 = element(c2_41832, 2.0); add(t77463, Value((({ Value t77462 = element(g_41859, 2.0); (num(t77462) - num(element(c2_41832, 2.0))); }) * num(u_41858)))); })) * k_41857))});
}
// fade 143923
Value f5033(double t_42229, Value W22_42210) { 
return ((t_42229 <= 0.0) ? Value(0.5) : ((t_42229 >= 1.0) ? Value(0.0) : element(W22_42210, double(i32((t_42229 * 256.0)) | i32(0.0)))));
}
// f3 144482
Value w5136(const Call& c) { (void)c;   const double kS_42432 = num(c.fn->held_()[0]); const double S44_42424 = num(c.fn->held_()[1]); const double sideY_42433 = num(c.fn->held_()[2]); const double TT_42426 = num(c.fn->held_()[3]);  Value p_42799 = c[0]; 
return ({ Value t79409 = element(p_42799, 2.0); f5105(t79409, element(p_42799, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); });
}
// edge7 144582
Value f5162(Value z_42888, Value n3_42688, Value us_42876, Value kind3_42700, Value Hd_42451, double zH_42453, Value own9_42425, Value bay4_42677, Value skin4_42699, Value O2_42671, Value len3_42430, Box* topH_42467, Value base11_42675, Value E2_42415, Box* hem_42681, Value roof6_42676) { 
double i_42889 = 0.0;
while ((({ double t79521 = i_42889; (t79521 < (num(n3_42688) - 2.0)); }) && less(element(us_42876, (i_42889 + 1.0)), z_42888, 0))) {
(i_42889 = (i_42889 + 1.0));
}
return (truthy(({ const Value t79528 = ({ const Value t79525 = ({ const bool t79522 = less(z_42888, element(us_42876, 0.0), 0); t79522 ? Value(t79522) : element(kind3_42700, i_42889); }); truthy(t79525) ? t79525 : ({ const Value t79524 = ({ const Value t79523 = Hd_42451; !truthy(t79523) ? t79523 : Value(less(z_42888, Value(zH_42453), 1)); }); !truthy(t79524) ? t79524 : Value(!truthy(own9_42425)); }); }); truthy(t79528) ? t79528 : ({ const Value t79527 = ({ const Value t79526 = bay4_42677; !truthy(t79526) ? t79526 : Value(less(z_42888, Value((num(element(bay4_42677, 0.0)) - 2.0)), 1)); }); !truthy(t79527) ? t79527 : Value(less(z_42888, element(bay4_42677, 1.0), 0)); }); })) ? null : Value(f5160(z_42888, skin4_42699, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676, bay4_42677)));
}
Value w5162(const Call& c) { (void)c; const Value n3_42688 = c.fn->held_()[0]; const Value us_42876 = c.fn->held_()[1]; const Value kind3_42700 = c.fn->held_()[2]; const Value Hd_42451 = c.fn->held_()[3]; const double zH_42453 = num(c.fn->held_()[4]); const Value own9_42425 = c.fn->held_()[5]; const Value bay4_42677 = c.fn->held_()[6]; const Value skin4_42699 = c.fn->held_()[7]; const Value O2_42671 = c.fn->held_()[8]; const Value len3_42430 = c.fn->held_()[9]; Box* topH_42467 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42675 = c.fn->held_()[11]; const Value E2_42415 = c.fn->held_()[12]; Box* hem_42681 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42676 = c.fn->held_()[14]; return Value(f5162(c[0], n3_42688, us_42876, kind3_42700, Hd_42451, zH_42453, own9_42425, bay4_42677, skin4_42699, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676)); }
// out10 145811
Value f5273(Value l_43562, Value all6_43563, Value span7_43564) { 
return made(SHAPE(782), {l_43562, glue({TX(2760), all6_43563, TX(2761)}), Value(function(w5274, "of", 1, {span7_43564}, 2))});
}
// up6 148269
Value f5321(double d_43944, double h4_43945, Value Y_43934, double F6_43935) { 
return add(({ const Value t80707[] = {Value(d_43944)}; call(Y_43934, undefined, t80707, uint32_t(1)); }), Value(((h4_43945 * F6_43935) / d_43944)));
}
// P15 150707
Value w5338(const Call& c) { (void)c;   const Value B14_44075 = c.fn->held_()[0]; const double turn8_44079 = num(c.fn->held_()[1]); const Value cx_44078 = c.fn->held_()[2]; const Value f3_44076 = c.fn->held_()[3]; const Value box11_44073 = c.fn->held_()[4]; const Value hy2_44077 = c.fn->held_()[5];  Value X_44088 = c[0]; Value h4_44089 = c[1]; Value z_44090 = c[2]; 
double Z7_44091 = Jmax(0.12, num(z_44090)); Value a2_44092 = add(X_44088, Value(((num(z_44090) - (num(get(B14_44075, NM(81), SITE(50500))) * 0.55)) * turn8_44079)));
return listed({add(cx_44078, Value(((num(a2_44092) / Z7_44091) * num(f3_44076)))), ({ Value t81213 = add(get(box11_44073, NM(8), SITE(50501)), hy2_44077); add(t81213, Value((((num(get(B14_44075, NM(145), SITE(50502))) - num(h4_44089)) / Z7_44091) * num(f3_44076)))); })});
}
// function 154370
Value w5374(const Call& c) { (void)c;   const Value x_44401 = c.fn->held_()[0]; const Value o_44429 = c.fn->held_()[1]; const Value cx_44404 = c.fn->held_()[2]; const Value k_44403 = c.fn->held_()[3]; const Value cy_44405 = c.fn->held_()[4];  const Value t81812 = listOf(c[0]); Value a2_44433 = element(t81812, 0.0); Value b_44434 = element(t81812, 1.0); Value i_44435 = c[1]; 
return ({ const Value t81813 = x_44401; const Value t81814 = element(t81813, (truthy(i_44435) ? TX(257) : TX(258))); ({ Arr* t81815 = array(1); spread(t81815, ({ Value t81816 = add(a2_44433, o_44429); f5372(t81816, Value((num(b_44434) - num(o_44429))), cx_44404, k_44403, cy_44405); })); const Value t81815r = call(t81814, t81813, t81815->a, uint32_t(t81815->n)); keep(t81815); t81815r; }); });
}
// lines4 155538
Value w5381(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44490 = restArgs(c, 0); 
for (Walk t81888(({ const Value t81889 = lists_44490; invoke(t81889, NM(212), SITE(50867), nullptr, uint32_t(0)); })); t81888.next();) { Value c2_44491 = t81888.now();
for (Walk t81890(listed({get(c2_44491, NM(735), SITE(50868)), get(c2_44491, NM(1266), SITE(50869))})); t81890.next();) { Value v_44492 = t81890.now();
if (truthy(v_44492)) {
(void)({ const Value t81899 = ({ const Value t81898 = ({ Value t81891 = G.LINES5_5118; element(t81891, get(c2_44491, NM(495), SITE(50870))); }); truthy(t81898) ? t81898 : ({ Value t81893; t81893 = ({ const Value t81896 = ({ const Value t81894 = get(v_44492, NM(1993), SITE(50871)); if (t81894.none()) goto L81892; ({ const Value t81895[] = {regex(TX(2792), "g"), TX(2793)}; invoke(t81894, NM(1654), SITE(50872), t81895, uint32_t(2)); }); }); ({ const Value t81897[] = {regex(TX(2794), "g"), TX(2795)}; invoke(t81896, NM(1654), SITE(50873), t81897, uint32_t(2)); }); }); L81892: t81893; }); }); set(v_44492, NM(1993), t81899, SITE(50874)); t81899; });
}
}
}
return undefined;
}
// function 156138
Value w5407(const Call& c) { (void)c;     Value p2_44599 = c[0]; 
return Value(less(p2_44599, Value(0.3), 1));
}
// pay 156361
bool f5429(Value o_44701, Value foe_44702, Value u_44703, Value damage_44704) { Globals& G = *now_; 
if ((({ Value t82332 = get(o_44701, NM(2033), SITE(51177)); equal(t82332, ({ 0.0; undefined; })); }) || less(get(o_44701, NM(502), SITE(51178)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44701, NM(2034), SITE(51179)))) {
{
(void)({ const Value t82333 = listed({null, null, null}); set(o_44701, NM(2034), t82333, SITE(51180)); t82333; });
(void)({ const Value t82334 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44701, NM(2035), t82334, SITE(51181)); t82334; });
(void)({ const Value t82335 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44701, NM(2036), t82335, SITE(51182)); t82335; });
}
}
double k_44705 = (-1.0); double old3_44706 = 0.0;
{ double i_44709 = 0.0;
for (; (i_44709 < 3.0); (i_44709 = (i_44709 + 1.0))) {
{
if ((equal(({ Value t82337 = get(o_44701, NM(2034), SITE(51183)); element(t82337, i_44709); }), foe_44702) && ({ double t82340 = ({ Value t82339 = G.T4_5196; (num(t82339) - num(({ Value t82338 = get(o_44701, NM(2035), SITE(51184)); element(t82338, i_44709); }))); }); (t82340 < G.ONCE2_5190); }))) {
(void)(k_44705 = i_44709);
}
if (({ Value t82343 = ({ Value t82341 = get(o_44701, NM(2035), SITE(51185)); element(t82341, i_44709); }); less(t82343, ({ Value t82342 = get(o_44701, NM(2035), SITE(51186)); element(t82342, old3_44706); }), 0); })) {
(void)(old3_44706 = i_44709);
}
}
} }
if ((k_44705 < 0.0)) {
{
(void)(k_44705 = old3_44706);
(void)({ Value t82345 = get(o_44701, NM(2034), SITE(51187)); ({ const Value t82344 = foe_44702; put(t82345, Value(k_44705), t82344); t82344; }); });
(void)({ Value t82347 = get(o_44701, NM(2035), SITE(51188)); double t82348 = k_44705; ({ const Value t82346 = G.T4_5196; put(t82347, Value(t82348), t82346); t82346; }); });
(void)({ Value t82350 = get(o_44701, NM(2036), SITE(51189)); ({ const double t82349 = 0.0; put(t82350, Value(k_44705), Value(t82349)); t82349; }); });
}
}
double x_44707 = ({ double t82357 = ({ Value t82355 = (equal(foe_44702, G.WALL6_5195) ? Value(G.MOST18_5189) : ({ const Value t82351 = get(o_44701, NM(3), SITE(51190)); truthy(t82351) ? t82351 : Value(G.MOST18_5189); })); Jmin(num(t82355), ({ double t82354 = (num(damage_44704) * num(({ const Value t82352[] = {u_44703}; call(G.lossOf_5191, undefined, t82352, uint32_t(1)); }))); (t82354 * num(({ const Value t82353 = get(o_44701, NM(211), SITE(51191)); truthy(t82353) ? t82353 : Value(1.0); }))); })); }); (t82357 * (truthy(({ const Value t82356[] = {o_44701, foe_44702}; call(G.tail3_5194, undefined, t82356, uint32_t(2)); })) ? G.STRUCK_5193 : 1.0)); }); Value had_44708 = ({ Value t82358 = get(o_44701, NM(2036), SITE(51192)); element(t82358, k_44705); });
if (less(Value(x_44707), had_44708, 2)) {
return false;
}
(void)({ Value t82360 = get(o_44701, NM(2036), SITE(51193)); ({ const double t82359 = x_44707; put(t82360, Value(k_44705), Value(t82359)); t82359; }); });
(void)({ const double t82361 = Jmax(0.0, num(add(Value((num(get(o_44701, NM(2033), SITE(51194))) - x_44707)), had_44708))); set(o_44701, NM(2033), Value(t82361), SITE(51195)); t82361; });
(void)({ const double t82363 = (num(add(({ const Value t82362 = get(o_44701, NM(2037), SITE(51196)); truthy(t82362) ? t82362 : Value(0.0); }), Value(x_44707))) - num(had_44708)); set(o_44701, NM(2037), Value(t82363), SITE(51197)); t82363; });
return equal(had_44708, Value(0.0));
}
// heard 170513
Value f5593(Value s2_45684) { 
return ({ const Value t84179 = get(get(s2_45684, NM(2142), SITE(52930)), NM(817), SITE(52931)); truthy(t84179) ? t84179 : Value(object()); });
}
// function 170889
Value w5650(const Call& c) { (void)c;   const Value keep4_45820 = c.fn->held_()[0]; Box* money2_45461 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_45818 = c.fn->held_()[2]; const Value at19_45819 = c.fn->held_()[3];  Value x_45821 = c[0]; 
return made(SHAPE(872), {(truthy(({ const bool t84565 = equal(get(x_45821, NM(80), SITE(53266)), TX(178)); !t84565 ? Value(t84565) : keep4_45820; })) ? get(get(x_45821, NM(400), SITE(53263)), NM(91), SITE(53264)) : get(x_45821, NM(91), SITE(53265))), get(x_45821, NM(39), SITE(53267)), (truthy(({ const Value t84575 = ({ const bool t84574 = equal(get(x_45821, NM(80), SITE(53280)), TX(178)); !t84574 ? Value(t84574) : keep4_45820; }); !truthy(t84575) ? t84575 : Value(!truthy(get(get(x_45821, NM(400), SITE(53281)), NM(2172), SITE(53282)))); })) ? TX(2) : ({ const Value t84572 = ({ const Value t84570 = listed({(truthy(get((truthy(({ const bool t84568 = equal(get(x_45821, NM(80), SITE(53272)), TX(178)); !t84568 ? Value(t84568) : keep4_45820; })) ? get(x_45821, NM(400), SITE(53271)) : x_45821), NM(743), SITE(53273))) ? ({ const Value t84566[] = {get((truthy(({ const bool t84567 = equal(get(x_45821, NM(80), SITE(53269)), TX(178)); !t84567 ? Value(t84567) : keep4_45820; })) ? get(x_45821, NM(400), SITE(53268)) : x_45821), NM(743), SITE(53270))}; call(money2_45461->v, undefined, t84566, uint32_t(1)); }) : TX(2)), f5648(get((truthy(({ const bool t84569 = equal(get(x_45821, NM(80), SITE(53275)), TX(178)); !t84569 ? Value(t84569) : keep4_45820; })) ? get(x_45821, NM(400), SITE(53274)) : x_45821), NM(2172), SITE(53276)))}); ({ const Value t84571[] = {global(NM(332), SITE(53277))}; invoke(t84570, NM(70), SITE(53278), t84571, uint32_t(1)); }); }); ({ const Value t84573[] = {TX(2834)}; invoke(t84572, NM(17), SITE(53279), t84573, uint32_t(1)); }); })), ({ const Value t84576 = done2_45818; ({ const Value t84577[] = {get(x_45821, NM(80), SITE(53283))}; invoke(t84576, NM(443), SITE(53284), t84577, uint32_t(1)); }); }), Value(equal(get(x_45821, NM(80), SITE(53285)), at19_45819))});
}
// function 172058
Value w5675(const Call& c) { (void)c;     Value __45926 = c[0]; Value k2_45927 = c[1]; 
return k2_45927;
}
// away3 172096
Value f5696(Value s2_45981, Value half6_45982, Value D11_45847, Value TRIPS_45869) { 
if ((!truthy(get(s2_45981, NM(2196), SITE(53600))) || ({ Value t84888 = ({ const Value t84886 = D11_45847; ({ const Value t84887[] = {s2_45981}; invoke(t84886, NM(1455), SITE(53601), t84887, uint32_t(1)); }); }); less(t84888, get(get(s2_45981, NM(2196), SITE(53602)), NM(81), SITE(53603)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_45869, Jmod(({ Value t84890 = get(s2_45981, NM(678), SITE(53604)); (num(t84890) - std::ceil(({ Value t84889 = get(get(s2_45981, NM(2196), SITE(53605)), NM(81), SITE(53606)); (num(t84889) / num(get(D11_45847, NM(2208), SITE(53607)))); }))); }), 4.0)), half6_45982);
}
Value w5696(const Call& c) { (void)c; const Value D11_45847 = c.fn->held_()[0]; const Value TRIPS_45869 = c.fn->held_()[1]; return Value(f5696(c[0], c[1], D11_45847, TRIPS_45869)); }
// function 172351
Value w5746(const Call& c) { (void)c;   const Value D11_45989 = c.fn->held_()[0]; const Value the2_46007 = c.fn->held_()[1];  Value x_46162 = c[0]; 
return ({ const Value t85310 = D11_45989; ({ const Value t85311[] = {glue({TX(3331), ({ const Value t85312[] = {get(x_46162, NM(495), SITE(54006))}; call(the2_46007, undefined, t85312, uint32_t(1)); })}), listed({TX(3296), get(x_46162, NM(80), SITE(54007))})}; invoke(t85310, NM(1127), SITE(54008), t85311, uint32_t(2)); }); });
}
// useCars2 172464
Value f5751(Value list5_46175, Value mixed_46176) { Globals& G = *now_; if (missing(mixed_46176)) mixed_46176 = Value(array()); 
(void)(G.T5_5721 = ({ const Value t85346 = global(NM(50), SITE(54063)); ({ const Value t85347[] = {({ const Value t85351 = ({ const Value t85349 = ({ Arr* t85348 = array(2); spread(t85348, list5_46175); spread(t85348, mixed_46176); Value{t85348}; }); ({ const Value t85350[] = {G.withShort_8175}; invoke(t85349, NM(16), SITE(54064), t85350, uint32_t(1)); }); }); ({ const Value t85352[] = {Value(function(w5752, "", 1, {}, 2))}; invoke(t85351, NM(16), SITE(54065), t85352, uint32_t(1)); }); })}; invoke(t85346, NM(1380), SITE(54066), t85347, uint32_t(1)); }); }));
for (Keys t85353(G.LATER2_5717); t85353.next();) { Value i_46181 = t85353.now();
if (truthy(element(G.T5_5721, i_46181))) {
{
(void)({ Value t85355 = G.CARS6_5716; ({ const Value t85354 = element(G.LATER2_5717, i_46181); put(t85355, i_46181, t85354); t85354; }); });
Value g_46182 = ({ Value t85357; t85357 = ({ const Value t85359 = ({ Value t85358 = G.GROUPS2_5754; element(t85358, element(G.LATERGROUP_5719, i_46181)); }); if (t85359.none()) goto L85356; get(t85359, NM(1508), SITE(54067)); }); L85356: t85357; });
if (truthy(({ const Value t85362 = g_46182; !truthy(t85362) ? t85362 : Value(!truthy(({ const Value t85360 = g_46182; ({ const Value t85361[] = {Value(num(i_46181))}; invoke(t85360, NM(443), SITE(54068), t85361, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85363 = g_46182; ({ const Value t85364[] = {Value(num(i_46181))}; invoke(t85363, NM(2), SITE(54069), t85364, uint32_t(1)); }); });
}
}
}
}
for (Keys t85365(G.LATERGUESTS_5718); t85365.next();) { Value i_46183 = t85365.now();
if (truthy(element(G.T5_5721, i_46183))) {
(void)({ Value t85367 = G.GUESTS_5720; ({ const Value t85366 = element(G.LATERGUESTS_5718, i_46183); put(t85367, i_46183, t85366); t85366; }); });
}
}
for (Walk t85368(mixed_46176); t85368.next();) { const Value t85369 = t85368.now(); needObject(t85369); Value i_46184 = get(t85369, NM(495), SITE(54070));
{
Value b_46185 = ({ Value t85371 = G.CARS6_5716; element(t85371, ({ const Value t85370[] = {i_46184}; call(G.bodyOf_127, undefined, t85370, uint32_t(1)); })); }); Value k_46186 = ({ const Value t85372[] = {i_46184}; call(G.kitOf_132, undefined, t85372, uint32_t(1)); }); Value q2_46187 = element(G.KITS_130, k_46186); bool d_46188 = !truthy(q2_46187);
if (!truthy(b_46185)) {
continue;
}
double more8_46189 = (truthy(({ Value t85375; t85375 = ({ const Value t85376 = q2_46187; if (t85376.none()) goto L85374; get(t85376, NM(2260), SITE(54072)); }); L85374: t85375; })) ? ((-num(get(b_46185, NM(2246), SITE(54071)))) * 0.4) : (truthy(q2_46187) ? Jround((num(({ const Value t85373[] = {k_46186}; call(G.partsOf2_5656, undefined, t85373, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46190 = ({ Value t85378; t85378 = ({ const Value t85379 = q2_46187; if (t85379.none()) goto L85377; get(t85379, NM(1494), SITE(54073)); }); L85377: t85378; }); bool keep4_46191 = equal(({ Value t85381; t85381 = ({ const Value t85382 = q2_46187; if (t85382.none()) goto L85380; get(t85382, NM(1308), SITE(54074)); }); L85380: t85381; }), i_46184);
(void)({ const Value t85383 = global(NM(50), SITE(54075)); ({ const Value t85384[] = {G.CARS6_5716, i_46184, made(SHAPE(902), {Value(false), Value(true), (d_46188 ? ({ const Value t85385[] = {get(b_46185, NM(2245), SITE(54076)), Value((num(get(b_46185, NM(2246), SITE(54077))) * 0.3)), get(b_46185, NM(2133), SITE(54078)), get(b_46185, NM(476), SITE(54079)), get(b_46185, NM(2263), SITE(54080)), get(b_46185, NM(2135), SITE(54081)), get(b_46185, NM(979), SITE(54082)), Value(9.0), get(b_46185, NM(678), SITE(54083)), get(b_46185, NM(83), SITE(54084)), get(b_46185, NM(484), SITE(54085)), get(b_46185, NM(504), SITE(54086)), Value(1.0), Value(0.0)}; call(G.row7_5715, undefined, t85385, uint32_t(14)); }) : ({ const Value t85386[] = {add(get(b_46185, NM(2245), SITE(54087)), Value(more8_46189)), add(get(b_46185, NM(2246), SITE(54088)), Value(more8_46189)), get(x_46190, NM(2133), SITE(54089)), (keep4_46191 ? (truthy(({ Value t85388; t85388 = get(({ const Value t85391 = ({ const Value t85389 = get(q2_46187, NM(869), SITE(54092)); ({ const Value t85390[] = {Value(function(w5756, "", 1, {}, 2))}; invoke(t85389, NM(208), SITE(54093), t85390, uint32_t(1)); }); }); if (t85391.none()) goto L85387; get(t85391, NM(400), SITE(54094)); }), NM(2184), SITE(54095)); L85387: t85388; })) ? Value(Jround((num(get(x_46190, NM(476), SITE(54090))) * 0.6))) : get(b_46185, NM(476), SITE(54091))) : get(x_46190, NM(476), SITE(54096))), get(x_46190, NM(2263), SITE(54097)), get(x_46190, NM(2135), SITE(54098)), get(b_46185, NM(979), SITE(54099)), Value(9.0), get(b_46185, NM(678), SITE(54100)), get(b_46185, NM(83), SITE(54101)), get(b_46185, NM(484), SITE(54102)), get(x_46190, NM(504), SITE(54103)), Value(1.0), Value(0.0)}; call(G.row7_5715, undefined, t85386, uint32_t(14)); }))})}; invoke(t85383, NM(1610), SITE(54104), t85384, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46176, SITE(54105)))) {
(void)({ Value t85397 = G.GROUPS2_5754; ({ const Value t85396 = made(SHAPE(903), {TX(3341), ({ const Value t85394 = ({ const Value t85392 = mixed_46176; ({ const Value t85393[] = {Value(function(w5757, "", 1, {}, 2))}; invoke(t85392, NM(70), SITE(54106), t85393, uint32_t(1)); }); }); ({ const Value t85395[] = {Value(function(w5758, "", 1, {}, 2))}; invoke(t85394, NM(16), SITE(54107), t85395, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85397, NM(2264), t85396, SITE(54108)); t85396; }); });
}
return undefined;
}
// function 174482
Value w5878(const Call& c) { Globals& G = *now_; (void)c;     Value x_46633 = c[0]; Value k_46634 = c[1]; Value l2_46635 = c[2]; 
return Value((!truthy(({ const Value t86981[] = {get(x_46633, NM(495), SITE(55491))}; call(G.noRoof_5923, undefined, t86981, uint32_t(1)); })) && equal(({ const Value t86982 = l2_46635; ({ const Value t86983[] = {x_46633}; invoke(t86982, NM(229), SITE(55492), t86983, uint32_t(1)); }); }), k_46634)));
}
// sky3 176102
Value f6003(Value a2_47046, Value b_47047, Value p2_47037, double x02_47031, double y02_47032, double W9_47029, double H7_47030) { 
return ({ const Value t88819 = p2_47037; ({ const Value t88820[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), ({ const Value t88821 = p2_47037; ({ const Value t88822[] = {Value(0.0), Value(y02_47032), Value(0.0), Value((y02_47032 + H7_47030)), listed({Value(0.0), b_47047}), listed({Value(1.0), a2_47046})}; invoke(t88821, NM(127), SITE(57346), t88822, uint32_t(6)); }); }), Value(0.0)}; invoke(t88819, NM(61), SITE(57347), t88820, uint32_t(6)); }); });
}
// yard2 176261
Value f6011(Value p_47094, Value w_47095, Value h4_47096, Value s2_47097, Value t_47098, Value where_47099) { Globals& G = *now_; 
Value d_47100 = ({ const Value t88841[] = {({ const Value t88842 = get(s2_47097, NM(488), SITE(57365)); !t88842.none() ? t88842 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t88841, uint32_t(1)); }); Value dusk5_47101 = ({ const Value t88843[] = {Value((1.0 - (std::fabs((num(d_47100) - 0.45)) * 2.6)))}; call(G.clamp8_2398, undefined, t88843, uint32_t(1)); }); Value wet7_47102 = ({ const Value t88844 = get(s2_47097, NM(754), SITE(57366)); truthy(t88844) ? t88844 : Value(0.0); }); double grey2_47103 = (truthy(wet7_47102) ? 0.7 : 0.0); Value up6_47104 = ({ const Value t88845[] = {({ const Value t88846[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47100}; call(G.mixc15_5989, undefined, t88846, uint32_t(3)); }), ({ const Value t88847 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t88848[] = {Value(function(w6012, "", 1, {d_47100}, 2))}; invoke(t88847, NM(16), SITE(57367), t88848, uint32_t(1)); }); }), Value(grey2_47103)}; call(G.mixc15_5989, undefined, t88845, uint32_t(3)); }); Value lo_47105 = ({ const Value t88849[] = {({ const Value t88850[] = {({ const Value t88851[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47100}; call(G.mixc15_5989, undefined, t88851, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47101) * (1.0 - grey2_47103)))}; call(G.mixc15_5989, undefined, t88850, uint32_t(3)); }), ({ const Value t88852 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t88853[] = {Value(function(w6013, "", 1, {d_47100}, 2))}; invoke(t88852, NM(16), SITE(57368), t88853, uint32_t(1)); }); }), Value(grey2_47103)}; call(G.mixc15_5989, undefined, t88849, uint32_t(3)); }); Value dim15_47106 = Value(function(w6014, "dim15", 1, {d_47100}, 2)); double g_47107 = (num(h4_47096) * 0.16);
(void)({ const Value t88854 = p_47094; ({ const Value t88855[] = {Value(0.0), Value(0.0), w_47095, h4_47096, Value(function(w6016, "", 1, {w_47095, h4_47096, lo_47105, up6_47104, d_47100, wet7_47102, t_47098, where_47099, Value(g_47107), dim15_47106, s2_47097}, 2))}; invoke(t88854, NM(121), SITE(57369), t88855, uint32_t(5)); }); });
Value bars7_47108 = (equal(where_47099, TX(3121)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47134 = 1.0;
for (; ({ double t88857 = n3_47134; less(Value(t88857), element(bars7_47108, 0.0), 0); }); (n3_47134 = (n3_47134 + 1.0))) {
(void)({ const Value t88858 = p_47094; ({ const Value t88859[] = {Value((({ double t88860 = (num(w_47095) * n3_47134); (t88860 / num(element(bars7_47108, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47096, TX(4078), Value(0.0)}; invoke(t88858, NM(61), SITE(57370), t88859, uint32_t(6)); }); });
} }
{ double n3_47135 = 1.0;
for (; ({ double t88862 = n3_47135; less(Value(t88862), element(bars7_47108, 1.0), 0); }); (n3_47135 = (n3_47135 + 1.0))) {
(void)({ const Value t88863 = p_47094; ({ const Value t88864[] = {Value(0.0), Value((({ double t88865 = (num(h4_47096) * n3_47135); (t88865 / num(element(bars7_47108, 1.0))); }) - 0.012)), w_47095, Value(0.024), TX(4078), Value(0.0)}; invoke(t88863, NM(61), SITE(57371), t88864, uint32_t(6)); }); });
} }
if (equal(where_47099, TX(3121))) {
{
(void)({ const Value t88866 = p_47094; ({ const Value t88867[] = {listed({listed({Value((num(w_47095) * 0.76)), Value((num(h4_47096) * 0.98))}), listed({Value((num(w_47095) * 0.84)), Value((num(h4_47096) * 0.8))}), listed({Value((num(w_47095) * 0.81)), Value((num(h4_47096) * 0.72))}), listed({Value((num(w_47095) * 0.93)), Value((num(h4_47096) * 0.53))})}), TX(4079), Value(0.006)}; invoke(t88866, NM(117), SITE(57372), t88867, uint32_t(3)); }); });
(void)({ const Value t88868 = p_47094; ({ const Value t88869[] = {listed({listed({Value((num(w_47095) * 0.84)), Value((num(h4_47096) * 0.8))}), listed({Value((num(w_47095) * 0.95)), Value((num(h4_47096) * 0.84))})}), TX(4080), Value(0.005)}; invoke(t88868, NM(117), SITE(57373), t88869, uint32_t(3)); }); });
(void)({ const Value t88870 = p_47094; ({ const Value t88871[] = {Value((num(w_47095) * 0.85)), Value((num(h4_47096) * 0.74)), Value(function(w6017, "", 1, {}, 2)), Value(0.5)}; invoke(t88870, NM(664), SITE(57374), t88871, uint32_t(4)); }); });
}
}
(void)({ const Value t88872 = p_47094; ({ const Value t88873[] = {listed({listed({Value((0.06 * num(w_47095))), Value((num(h4_47096) * 0.95))}), listed({Value((0.2 * num(w_47095))), Value((num(h4_47096) * 0.55))})}), TX(4081), Value(0.04)}; invoke(t88872, NM(117), SITE(57375), t88873, uint32_t(3)); }); });
return undefined;
}
// function 176375
Value w6024(const Call& c) { (void)c;     Value q2_47177 = c[0]; 
return listed({get(q2_47177, NM(80), SITE(57447)), q2_47177});
}
// function 176456
Value w6037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47227 = c[0]; 
(void)({ const Value t89124[] = {p2_47227, listed({listed({TX(4132), Value(0.295), Value(0.052), TX(4133)}), listed({TX(4134), Value(0.242), Value(0.052), TX(4133)}), listed({Value(toStr(({ const Value t89125 = get(s2_47181, NM(2059), SITE(57523)); !t89125.none() ? t89125 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3996)})}), made(SHAPE(995), {Value(0.62), Value(0.36), TX(4135), TX(4136)})}; call(G.plate4_2450, undefined, t89124, uint32_t(3)); });
(void)({ const Value t89126 = p2_47227; ({ const Value t89127[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4137)}; invoke(t89126, NM(124), SITE(57524), t89127, uint32_t(3)); }); });
return undefined;
}
// function 177768
Value w6150(const Call& c) { (void)c;   const Value f3_47624 = c.fn->held_()[0]; const double rot_47625 = num(c.fn->held_()[1]); const double sc_47626 = num(c.fn->held_()[2]);  Value p2_47627 = c[0]; 
return ({ const Value t89958 = p2_47627; ({ const Value t89959[] = {Value(0.0), Value(0.0), f3_47624, Value(rot_47625), Value(sc_47626)}; invoke(t89958, NM(664), SITE(58043), t89959, uint32_t(5)); }); });
}
// function 177769
Value w6151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47628 = c[0]; 
for (Walk t89960(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t89960.next();) { const Value t89961 = listOf(t89960.now()); Value a2_47629 = element(t89961, 0.0); Value b_47630 = element(t89961, 1.0); Value r4_47631 = element(t89961, 2.0); Value n3_47632 = element(t89961, 3.0);
{
{ double q3_47633 = 0.0;
for (; less(Value(q3_47633), n3_47632, 0); (q3_47633 = (q3_47633 + 1.0))) {
(void)({ const Value t89963 = p2_47628; ({ const Value t89964[] = {a2_47629, b_47630, Value(function(w6152, "", 1, {r4_47631}, 2)), Value((({ double t89965 = q3_47633; (t89965 * num(G.TAU73_6048)); }) / num(n3_47632)))}; invoke(t89963, NM(664), SITE(58044), t89964, uint32_t(4)); }); });
} }
(void)({ const Value t89966 = p2_47628; ({ const Value t89967[] = {a2_47629, b_47630, r4_47631, TX(4292), TX(4182), Value(0.006)}; invoke(t89966, NM(171), SITE(58045), t89967, uint32_t(6)); }); });
(void)({ const Value t89968 = p2_47628; ({ const Value t89969[] = {a2_47629, b_47630, Value((num(r4_47631) * 0.3)), TX(4293), Value(0.0)}; invoke(t89968, NM(171), SITE(58046), t89969, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180948
Value w6447(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48526 = c.fn->held_()[0];  Value p2_48532 = c[0]; 
return ({ const Value t92432[] = {p2_48532, made(SHAPE(1069), {Value(1.0), t_48526, Value(1.0)})}; call(G.hung_2481, undefined, t92432, uint32_t(2)); });
}
// fx 181045
Value w6485(const Call& c) { (void)c;   const double hit3_48610 = num(c.fn->held_()[0]); const Value t_48618 = c.fn->held_()[1];  Value x__48631 = c[0]; Value V5_48632 = c[1]; 
{ double n3_48633 = 0.0;
for (; (n3_48633 < 10.0); (n3_48633 = (n3_48633 + 1.0))) {
{
double s2_48634 = ((n3_48633 / 10.0) * hit3_48610); double u_48635 = ((num(t_48618) - s2_48634) / 1.7);
if (((u_48635 > 0.0) && (u_48635 < 1.0))) {
(void)({ Value t92636 = ({ const Value t92633 = V5_48632; ({ const Value t92634[] = {Value((f6476(Value(s2_48634), hit3_48610) + 0.2))}; invoke(t92633, NM(477), SITE(59538), t92634, uint32_t(1)); }); }); double t92637 = ({ Value t92635 = get(V5_48632, NM(8), SITE(59539)); (num(t92635) - ((0.15 + (u_48635 * 0.6)) * num(get(V5_48632, NM(152), SITE(59540))))); }); double t92638 = ((0.2 + (u_48635 * 0.5)) * num(get(V5_48632, NM(152), SITE(59541)))); Value t92639 = listed({Value(206.0), Value(184.0), Value(138.0)}); f425(x__48631, t92636, Value(t92637), t92638, t92639, Value((0.55 * (1.0 - u_48635))), Value(n3_48633)); });
}
}
} }
return undefined;
}
// at 181088
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48675 = c.fn->held_()[0]; const bool v_48674 = truthy(c.fn->held_()[1]); const Value d_48671 = c.fn->held_()[2]; const Value G22_48673 = c.fn->held_()[3];  Value t_48678 = c[0]; 
Value r4_48679 = ({ Value t92687 = listed({listed({Value(0.0), add(X_48675, Value(0.95)), TX(497)}), listed({Value(3.6), add(X_48675, Value(0.95)), TX(4242)}), listed({Value(8.0), add(X_48675, Value(0.95)), TX(500)})}); f6103(t_48678, TX(3050), t92687, made(SHAPE(272), {Value((-1.0))})); }); Value z_48680 = ({ Value t92688 = listed({listed({Value(0.0), add(X_48675, Value(1.6)), TX(500)}), listed({Value((v_48674 ? 8.0 : 5.0)), add(X_48675, Value(1.6)), TX(497)}), listed({Value(9.0), add(X_48675, Value(1.6)), TX(1564)})}); f6103(t_48678, TX(3069), t92688, made(SHAPE(272), {Value((-1.0))})); }); Value y_48681 = made(SHAPE(1077), {TX(3153), Value((num(X_48675) - 0.05)), Value(1.0), (less(t_48678, Value(9.0), 0) ? TX(1396) : TX(500)), t_48678});
if (equal(get(d_48671, NM(152), SITE(59575)), TX(4684))) {
(void)({ const double t92689 = 1.0; set(r4_48679, NM(286), Value(t92689), SITE(59576)); t92689; });
}
if (truthy(({ const Value t92690[] = {t_48678, Value(3.6), Value(8.0)}; call(G.on7_6192, undefined, t92690, uint32_t(3)); }))) {
{
(void)({ const Value t92691 = made(SHAPE(1090), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48679, NM(876), t92691, SITE(59577)); t92691; });
}
}
return ({ Obj* t92692 = object(3); copyInto(t92692, ({ const Value t92693[] = {d_48671, G22_48673, t_48678}; call(G.dead_6219, undefined, t92693, uint32_t(3)); })); t92692->put(NM(2412), listed({z_48680, r4_48679, y_48681})); t92692->put(NM(149), listed({Value(function(w6500, "", 1, {t_48678, X_48675, Value(v_48674)}, 2))})); Value{t92692}; });
}
// function 181404
Value w6546(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48900 = c.fn->held_()[0]; const Value hx7_48886 = c.fn->held_()[1]; const Value hy2_48887 = c.fn->held_()[2]; const Value G22_48882 = c.fn->held_()[3]; const bool off3_48901 = truthy(c.fn->held_()[4]); const Value ox_48904 = c.fn->held_()[5]; const Value oy_48906 = c.fn->held_()[6]; const Value r4_48888 = c.fn->held_()[7]; const Value n3_48883 = c.fn->held_()[8]; const Value c2_48881 = c.fn->held_()[9]; const Value nx_48908 = c.fn->held_()[10]; const Value ny_48909 = c.fn->held_()[11]; const double wait_48891 = num(c.fn->held_()[12]);  Value p_48917 = c[0]; 
if (less(t_48900, Value(0.95), 0)) {
(void)({ const Value t93166[] = {p_48917, hx7_48886, hy2_48887, t_48900, Value(0.054), Value(equal(get(G22_48882, NM(83), SITE(59879)), TX(772)))}; call(G.nuts_6255, undefined, t93166, uint32_t(6)); });
}
if (off3_48901) {
{
if (less(ox_48904, add(hx7_48886, Value(5.0)), 0)) {
{
if (less(oy_48906, add(r4_48888, Value(0.02)), 0)) {
(void)({ const Value t93167 = p_48917; ({ const Value t93168[] = {ox_48904, Value(0.0), Value(function(w6547, "", 1, {}, 2))}; invoke(t93167, NM(664), SITE(59880), t93168, uint32_t(3)); }); });
}
(void)({ const Value t93169 = p_48917; ({ const Value t93170[] = {ox_48904, oy_48906, Value(function(w6548, "", 1, {G22_48882, n3_48883, ox_48904, hx7_48886, r4_48888, c2_48881}, 2))}; invoke(t93169, NM(664), SITE(59881), t93170, uint32_t(3)); }); });
}
}
}
}
if (less(t_48900, Value(2.98), 0)) {
{
(void)({ const Value t93171 = p_48917; ({ const Value t93172[] = {nx_48908, Value(0.0), Value(function(w6549, "", 1, {t_48900}, 2))}; invoke(t93171, NM(664), SITE(59882), t93172, uint32_t(3)); }); });
(void)({ const Value t93173 = p_48917; ({ const Value t93174[] = {nx_48908, ny_48909, Value(function(w6550, "", 1, {G22_48882, n3_48883, nx_48908, Value(wait_48891), r4_48888, c2_48881}, 2))}; invoke(t93173, NM(664), SITE(59883), t93174, uint32_t(3)); }); });
}
}
return undefined;
}
// at 181614
Value w6608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49111 = c.fn->held_()[0]; const Value mx_49114 = c.fn->held_()[1]; const Value d_49113 = c.fn->held_()[2]; const Value y_49116 = c.fn->held_()[3]; const bool gas_49115 = truthy(c.fn->held_()[4]);  Value t_49117 = c[0]; 
Value put7_49118 = ({ const Value t93519[] = {t_49117, Value(0.9), Value(1.6)}; call(G.S39_6249, undefined, t93519, uint32_t(3)); }); Value m3_49119 = ({ Value t93520 = get(c2_49111, NM(425), SITE(60063)); Value t93521 = listed({listed({Value(0.0), mx_49114, TX(4390)}), listed({Value(1.65), mx_49114, TX(1563), made(SHAPE(181), {TX(4240)})}), listed({Value(3.2), mx_49114, (equal(get(c2_49111, NM(425), SITE(60064)), TX(3157)) ? TX(1261) : TX(4390))})}); f6103(t_49117, t93520, t93521, made(SHAPE(272), {Value((-num(d_49113)))})); }); Value hx7_49120 = ({ const Value t93522[] = {Value((num(mx_49114) - (num(d_49113) * 0.4))), Value((num(mx_49114) - (num(d_49113) * 0.54))), put7_49118}; call(G.mix26_6245, undefined, t93522, uint32_t(3)); }); Value hy2_49121 = ({ const Value t93523[] = {Value(1.34), Value((num(y_49116) - 0.12)), put7_49118}; call(G.mix26_6245, undefined, t93523, uint32_t(3)); });
if (less(t_49117, Value(1.65), 0)) {
(void)f6104(m3_49119, hx7_49120, hy2_49121, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49117, Value(3.2), 0)) {
{
(void)({ const Value t93524 = made(SHAPE(1135), {Value(0.6)}); set(m3_49119, NM(876), t93524, SITE(60065)); t93524; });
(void)({ double t93526 = (num(mx_49114) - (num(d_49113) * 0.5)); f6104(m3_49119, Value(t93526), add(y_49116, Value((0.03 * num(({ const Value t93525[] = {t_49117, Value(1.72)}; call(G.swing2_6026, undefined, t93525, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93529 = ({ const Value t93527[] = {t_49117, Value(0.06), Value(0.42)}; call(G.S39_6249, undefined, t93527, uint32_t(3)); }); (num(t93529) * (1.0 - num(({ const Value t93528[] = {t_49117, Value(3.5), Value(3.85)}; call(G.S39_6249, undefined, t93528, uint32_t(3)); })))); }))}), listed({m3_49119}), listed({Value(function(w6609, "", 1, {t_49117, hx7_49120, hy2_49121, Value(gas_49115)}, 2))})});
}
// street8 184349
Value f6711(Value c2_49565, Value d_49566) { Globals& G = *now_; 
const Value t94352 = c2_49565; needObject(t94352); Value P15_49567 = get(t94352, NM(876), SITE(60679)); Value G22_49568 = get(t94352, NM(703), SITE(60680)); Value e_49569 = ({ const Value t94357 = ({ Value t94354; t94354 = ({ const Value t94356 = get(({ Value t94355 = G.ART2_708; element(t94355, get(G22_49568, NM(495), SITE(60681))); }), NM(313), SITE(60682)); if (t94356.none()) goto L94353; element(t94356, 0.0); }); L94353: t94354; }); truthy(t94357) ? t94357 : made(SHAPE(33), {get(G22_49568, NM(394), SITE(60683)), Value(0.3)}); }); Value a2_49570 = ({ const Value t94358[] = {P15_49567, Value(1.9)}; call(G.spot6_6367, undefined, t94358, uint32_t(2)); }); Value b_49571 = ({ const Value t94360 = get(d_49566, NM(1512), SITE(60684)); truthy(t94360) ? t94360 : ({ const Value t94359[] = {get(d_49566, NM(673), SITE(60685))}; call(G.HOST_6322, undefined, t94359, uint32_t(1)); }); }); double cut3_49572 = 1.9; double len3_49573 = 6.4;
return made(SHAPE(1050), {Value(len3_49573), listed({Value(cut3_49572)}), listed({Value(0.62)}), Value((len3_49573 - 0.1)), Value(function(w6712, "view", 1, {Value(cut3_49572), e_49569, G22_49568, a2_49570}, 2)), listed({listed({Value((cut3_49572 + 0.9)), TX(4643), TX(4715)})}), listed({listed({Value((cut3_49572 + 0.3)), TX(4683), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1419), Value(0.0), Value(0.1)})}), Value(function(w6713, "at", 1, {a2_49570, b_49571, Value(cut3_49572), e_49569}, 0))});
}
// clock5 184397
Value f6729(Value c2_49643, Value d_49644) { 
const Value t94431 = c2_49643; needObject(t94431); Value P15_49645 = get(t94431, NM(876), SITE(60723)); double L5_49646 = ({ Value t94432 = get(P15_49645, NM(595), SITE(60724)); (num(t94432) - num(get(P15_49645, NM(12), SITE(60725)))); }); Value m3_49647 = add(add(get(P15_49645, NM(12), SITE(60726)), Value((L5_49646 * 0.56))), Value(0.45)); double len3_49648 = 5.0; double run9_49649 = 3.1;
return made(SHAPE(1180), {Value(len3_49648), Value(1.0), listed({m3_49647, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49649), TX(4896), Value(1.0)})}), Value(function(w6730, "at", 1, {Value(run9_49649), d_49644}, 2))});
}
Value w6729(const Call& c) { (void)c;  return Value(f6729(c[0], c[1])); }
// over 190186
Value w6785(const Call& c) { (void)c;   const double held6_49890 = num(c.fn->held_()[0]);  Value p_49900 = c[0]; 
return ({ const Value t95006 = p_49900; ({ const Value t95007[] = {Value((truthy(held6_49890) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95006, NM(524), SITE(61181), t95007, uint32_t(6)); }); });
}
// function 194076
Value w6843(const Call& c) { (void)c;   Box* id_50089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50087 = c.fn->held_()[1]; Box* box11_50090 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_50088 = c.fn->held_()[3]; const Value set8_50091 = c.fn->held_()[4];  Value e_50101 = c[0]; 
(void)({ const Value t95705 = e_50101; invoke(t95705, NM(2562), SITE(61922), nullptr, uint32_t(0)); });
(void)(id_50089->v = get(e_50101, NM(2563), SITE(61923)));
(void)(box11_50090->v = Value(({ Value t95707 = get(e_50101, NM(2559), SITE(61924)); less(t95707, get(({ const Value t95706 = el2_50087; invoke(t95706, NM(11), SITE(61925), nullptr, uint32_t(0)); }), NM(2080), SITE(61926)), 0); })));
{ try {
(void)({ const Value t95709 = el2_50087; ({ const Value t95710[] = {id_50089->v}; invoke(t95709, NM(2564), SITE(61927), t95710, uint32_t(1)); }); });
}
 catch (Thrown& t95708) { (void)t95708; 
} }
(void)f6842(e_50101, el2_50087, key7_50088, box11_50090, set8_50091);
return undefined;
}
// Y 1399
Value w7133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51109 = num(c.fn->held_()[0]); const Value k_51108 = c.fn->held_()[1]; const double H7_51096 = num(c.fn->held_()[2]);  Value v_51114 = c[0]; 
return Value((y02_51109 - (num(({ const Value t99372[] = {Value((num(v_51114) / num(element(get(self, NM(13), SITE(65679)), k_51108))))}; call(G.clamp_34, undefined, t99372, uint32_t(1)); })) * (H7_51096 - 20.0))));
}
// function 1473
Value w7145(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51143 = c.fn->held_()[0]; const Value red_51150 = c.fn->held_()[1]; const Value ratios_51142 = c.fn->held_()[2]; const Value x_51145 = c.fn->held_()[3]; Box* from4_51156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51152 = num(c.fn->held_()[5]); const Value w_51146 = c.fn->held_()[6]; const Value h4_51147 = c.fn->held_()[7]; const double foot8_51149 = num(c.fn->held_()[8]);  Value k_51162 = c[0]; Value g_51163 = c[1]; 
Value r12_51164 = ({ const Value t99438 = element(shiftAt_51143, g_51163); !t99438.none() ? t99438 : red_51150; }); double r0_51165 = (truthy(g_51163) ? ({ double t99440 = (num(({ const Value t99439 = element(shiftAt_51143, (num(g_51163) - 1.0)); !t99439.none() ? t99439 : red_51150; })) * num(k_51162)); (t99440 / num(element(ratios_51142, (num(g_51163) - 1.0)))); }) : 0.0); Value a2_51166 = listed({Value(f7143(f7142(Value(r0_51165), k_51162), vmax_51152, w_51146)), Value(f7144(Value(r0_51165), h4_51147, foot8_51149, red_51150))}); Value b_51167 = listed({Value(f7143(f7142(r12_51164, k_51162), vmax_51152, w_51146)), Value(f7144(r12_51164, h4_51147, foot8_51149, red_51150))});
(void)({ const Value t99441 = get(G.C_30, NM(211), SITE(65731)); set(x_51145, NM(289), t99441, SITE(65732)); t99441; });
(void)({ const double t99442 = 1.8; set(x_51145, NM(290), Value(t99442), SITE(65733)); t99442; });
(void)({ const Value t99443 = x_51145; invoke(t99443, NM(119), SITE(65734), nullptr, uint32_t(0)); });
if (truthy(g_51163)) {
{
(void)({ const Value t99444 = x_51145; ({ const Value t99445[] = {Value(f7143(num(from4_51156->v), vmax_51152, w_51146)), Value(f7144(({ const Value t99446 = element(shiftAt_51143, (num(g_51163) - 1.0)); !t99446.none() ? t99446 : red_51150; }), h4_51147, foot8_51149, red_51150))}; invoke(t99444, NM(326), SITE(65735), t99445, uint32_t(2)); }); });
(void)({ const Value t99447 = x_51145; ({ Arr* t99448 = array(1); spread(t99448, a2_51166); const Value t99448r = invoke(t99447, NM(276), SITE(65736), t99448->a, uint32_t(t99448->n)); keep(t99448); t99448r; }); });
}
} else {
(void)({ const Value t99449 = x_51145; ({ Arr* t99450 = array(1); spread(t99450, a2_51166); const Value t99450r = invoke(t99449, NM(326), SITE(65737), t99450->a, uint32_t(t99450->n)); keep(t99450); t99450r; }); });
}
(void)({ const Value t99451 = x_51145; ({ Arr* t99452 = array(1); spread(t99452, b_51167); const Value t99452r = invoke(t99451, NM(276), SITE(65738), t99452->a, uint32_t(t99452->n)); keep(t99452); t99452r; }); });
(void)({ const Value t99453 = x_51145; invoke(t99453, NM(291), SITE(65739), nullptr, uint32_t(0)); });
(void)(from4_51156->v = Value(f7142(r12_51164, k_51162)));
(void)({ const Value t99454[] = {x_51145, Value(toStr(add(g_51163, Value(1.0)))), Value(((num(({ Value t99455 = element(a2_51166, 0.0); add(t99455, element(b_51167, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99456 = element(a2_51166, 1.0); add(t99456, element(b_51167, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(65740)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99454, uint32_t(8)); });
return undefined;
}
// Q6 1968
Value f7192(double m3_51467, Value f3_51468, Value clk2_51168, Value clamp64_51170, Value p_51460, Value R6_51465) { 
Value w_51469 = ({ const Value t100180[] = {Value(((m3_51467 - 34.0) + (68.0 * num(({ const Value t100181[] = {f3_51468}; call(clamp64_51170, undefined, t100181, uint32_t(1)); })))))}; call(clk2_51168, undefined, t100180, uint32_t(1)); });
(void)({ const Value t100182 = p_51460; ({ const Value t100183[] = {R6_51465, Value(2.2), Value(((-108.0) + (std::cos(num(w_51469)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51469)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51469)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51469)) * 36.0)))}; invoke(t100182, NM(49), SITE(66171), t100183, uint32_t(6)); }); });
return undefined;
}
// function 2549
Value w7234(const Call& c) { (void)c;   const Value p_51777 = c.fn->held_()[0];  const Value t101005 = listOf(c[0]); Value c2_51789 = element(t101005, 0.0); Value on14_51790 = element(t101005, 1.0); Value i_51791 = c[1]; 
return ({ const Value t101006 = p_51777; ({ const Value t101007[] = {Value(((-24.0) + (num(i_51791) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_51790) ? c2_51789 : TX(409))}; invoke(t101006, NM(349), SITE(66662), t101007, uint32_t(4)); }); });
}
// function 3170
Value w7286(const Call& c) { (void)c;   const Value p_52145 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value Y_52148 = c.fn->held_()[2];  const Value t101952 = listOf(c[0]); Value x_52169 = element(t101952, 0.0); Value y_52170 = element(t101952, 1.0); Value n4_52171 = element(t101952, 2.0); Value b_52172 = element(t101952, 3.0); Value i_52173 = c[1]; 
double r4_52174 = (less(i_52173, Value(3.0), 1) ? 17.0 : (truthy(i_52173) ? 12.2 : 16.0));
(void)({ const Value t101953 = p_52145; ({ const Value t101954[] = {x_52169, y_52170, Value((r4_52174 + 0.8)), TX(5905)}; invoke(t101953, NM(349), SITE(67203), t101954, uint32_t(4)); }); });
(void)({ const Value t101955 = p_52145; ({ const Value t101956[] = {x_52169, y_52170, Value(r4_52174), TX(4784), TX(6030)}; invoke(t101955, NM(914), SITE(67204), t101956, uint32_t(5)); }); });
(void)({ const Value t101957 = p_52145; ({ const Value t101958[] = {x_52169, y_52170, Value((r4_52174 + 0.3)), Value(0.7), TX(6031)}; invoke(t101957, NM(48), SITE(67205), t101958, uint32_t(5)); }); });
{ double k_52175 = 0.0;
for (; (k_52175 <= 8.0); (k_52175 = (k_52175 + 1.0))) {
{
Value g_52176 = ({ const Value t101960[] = {Value(((-52.0) + (k_52175 * 13.0)))}; call(clk2_51168, undefined, t101960, uint32_t(1)); }); double c2_52177 = std::cos(num(g_52176)); double s2_52178 = std::sin(num(g_52176)); bool h4_52179 = (((!equal(i_52173, Value(0.0)) && !equal(i_52173, Value(2.0))) && (k_52175 == 8.0)) || (equal(i_52173, Value(2.0)) && (k_52175 == 0.0)));
(void)({ const Value t101961 = p_52145; ({ const Value t101962[] = {(h4_52179 ? TX(6033) : Y_52148), Value((truthy(Jmod(k_52175, 4.0)) ? 1.2 : 2.0)), add(x_52169, Value((c2_52177 * (r4_52174 - 1.6)))), add(y_52170, Value((s2_52178 * (r4_52174 - 1.6)))), add(x_52169, Value((c2_52177 * (r4_52174 - (truthy(Jmod(k_52175, 4.0)) ? 3.0 : 4.6))))), add(y_52170, Value((s2_52178 * (r4_52174 - (truthy(Jmod(k_52175, 4.0)) ? 3.0 : 4.6)))))}; invoke(t101961, NM(49), SITE(67206), t101962, uint32_t(6)); }); });
}
} }
(void)({ const Value t101963 = p_52145; ({ const Value t101964[] = {n4_52171, x_52169, add(y_52170, Value((r4_52174 * 0.6))), Value(((less(i_52173, Value(0.0), 1) && less(i_52173, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52148, made(SHAPE(1309), {Value(3.6), Value((r4_52174 * 1.4))})}; invoke(t101963, NM(440), SITE(67207), t101964, uint32_t(6)); }); });
return undefined;
}
// X 4488
double f7362(double i_52656, double L5_52650, Value q2_52652, double cw_52649, Value jit_52635, Value px3_52621, Box* h4_52623) { 
return ({ double t103022 = (L5_52650 + (num(element(q2_52652, (i_52656 * 2.0))) * cw_52649)); (t103022 + (truthy(jit_52635) ? ({ double t103021 = (std::sin(num(add(Value(((i_52656 * 7.3) + (cw_52649 * 31.0))), px3_52621))) * num(jit_52635)); (t103021 * num(h4_52623->v)); }) : 0.0)); });
}
// ticks 4940
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_52992 = c[0]; Value r4_52993 = c[1]; Value t103598 = c[2]; if (t103598.undef()) t103598 = Value(object()); Value o_52994 = t103598; 
(void)({ const Value t103599[] = {S44_52992, r4_52993, ({ Obj* t103600 = object(2); copyInto(t103600, o_52994); t103600->put(NM(186), ({ const Value t103602 = ({ const Value t103601 = get(o_52994, NM(186), SITE(68243)); truthy(t103601) ? t103601 : listed({TX(200), TX(200), TX(6154)}); }); ({ const Value t103603[] = {Value(function(w7415, "", 1, {self}, 2))}; invoke(t103602, NM(16), SITE(68244), t103603, uint32_t(1)); }); })); Value{t103600}; })}; call(superGet(HOMECLASS, NM(2732), false, self), self, t103599, uint32_t(3)); });
return undefined;
}
// live 5039
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value p_53069 = c[0]; Value S44_53070 = c[1]; Value D11_53071 = c[2]; Value v_53072 = c[3]; 
(void)({ const Value t103728 = p_53069; ({ const Value t103729[] = {Value(0.0), Value(0.0), ({ const Value t103730 = p_53069; ({ const Value t103731[] = {S44_53070, get(v_53072, NM(0), SITE(68332))}; invoke(t103730, NM(1502), SITE(68333), t103731, uint32_t(2)); }); }), TX(5533), Value(88.0), Value(6.0), TX(6165), Value(16.0)}; invoke(t103728, NM(1512), SITE(68334), t103729, uint32_t(8)); }); });
(void)({ const Value t103732 = p_53069; ({ const Value t103733[] = {Value(0.0), Value(0.0), Value(9.0), TX(6166)}; invoke(t103732, NM(349), SITE(68335), t103733, uint32_t(4)); }); });
(void)({ const Value t103734 = p_53069; ({ const Value t103735[] = {get(v_53072, NM(38), SITE(68336)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t103736 = v_53072; ({ const Value t103737[] = {TX(441), TX(6163)}; invoke(t103736, NM(190), SITE(68337), t103737, uint32_t(2)); }); }), G.DIN_167}; invoke(t103734, NM(2731), SITE(68338), t103735, uint32_t(6)); }); });
(void)({ const Value t103738[] = {p_53069, get(v_53072, NM(1110), SITE(68339)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t103738, uint32_t(7)); });
(void)({ const Value t103739 = p_53069; ({ const Value t103740[] = {get(v_53072, NM(2739), SITE(68340)), Value(0.0), Value(90.0), Value(8.0), TX(6164)}; invoke(t103739, NM(39), SITE(68341), t103740, uint32_t(5)); }); });
return undefined;
}
// pos 5274
Value w7460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53167 = c[0]; Value r4_53168 = c[1]; 
return listed({({ const Value t104112 = self; ({ const Value t104113[] = {({ const Value t104114[] = {Value((num(r4_53168) / num(get(S44_53167, NM(130), SITE(68567)))))}; call(G.clamp2_136, undefined, t104114, uint32_t(1)); })}; invoke(t104112, NM(477), SITE(68568), t104113, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5352
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value p_53199 = c[0]; Value S44_53200 = c[1]; Value D11_53201 = c[2]; 
(void)({ const Value t104217 = p_53199; ({ const Value t104218[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5564), TX(422), Value(1.4)}; invoke(t104217, NM(581), SITE(68644), t104218, uint32_t(5)); }); });
for (Walk t104219(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104219.next();) { const Value t104220 = listOf(t104219.now()); Value px3_53202 = element(t104220, 0.0); Value py2_53203 = element(t104220, 1.0); Value r4_53204 = element(t104220, 2.0);
(void)({ const Value t104221 = p_53199; ({ const Value t104222[] = {px3_53202, py2_53203, r4_53204, TX(4851)}; invoke(t104221, NM(349), SITE(68645), t104222, uint32_t(4)); }); });
}
(void)({ const Value t104223 = p_53199; ({ const Value t104224[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6270)}; invoke(t104223, NM(48), SITE(68646), t104224, uint32_t(5)); }); });
(void)({ const Value t104225 = p_53199; ({ const Value t104226[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(676), TX(5695)}; invoke(t104225, NM(914), SITE(68647), t104226, uint32_t(5)); }); });
(void)({ const Value t104227 = p_53199; ({ const Value t104228[] = {S44_53200, get(S44_53200, NM(24), SITE(68648)), get(S44_53200, NM(130), SITE(68649)), Value(88.0), Value(7.0), TX(6271)}; invoke(t104227, NM(1112), SITE(68650), t104228, uint32_t(6)); }); });
(void)({ const Value t104229 = p_53199; ({ const Value t104230[] = {S44_53200, Value(92.0), made(SHAPE(1298), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6272), TX(6272), TX(6273)})})}; invoke(t104229, NM(2732), SITE(68651), t104230, uint32_t(3)); }); });
(void)({ const Value t104231 = p_53199; ({ const Value t104232[] = {S44_53200, Value(65.0), Value(15.0), TX(6272), made(SHAPE(1296), {({ Obj* t104233 = object(2); copyInto(t104233, G.SANS_166); t104233->put(NM(2709), Value(0.14)); Value{t104233}; }), TX(6191)})}; invoke(t104231, NM(2733), SITE(68652), t104232, uint32_t(5)); }); });
(void)({ const Value t104234 = p_53199; ({ const Value t104235[] = {add(add(TX(6274), get(S44_53200, NM(2734), SITE(68653))), TX(5425)), Value((-44.0)), Value(28.0), Value(8.5), TX(6275), made(SHAPE(1220), {Value(1.0)})}; invoke(t104234, NM(440), SITE(68654), t104235, uint32_t(6)); }); });
(void)({ const Value t104236 = p_53199; ({ const Value t104237[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5547), TX(5548)}; invoke(t104236, NM(154), SITE(68655), t104237, uint32_t(7)); }); });
for (Walk t104238(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104240[] = {D11_53201}; call(G.two_160, undefined, t104240, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5491)}), listed({Value(94.0), Value(55.0), TX(4145)})})); t104238.next();) { const Value t104239 = listOf(t104238.now()); Value x_53205 = element(t104239, 0.0); Value y_53206 = element(t104239, 1.0); Value n3_53207 = element(t104239, 2.0);
(void)({ const Value t104241 = p_53199; ({ const Value t104242[] = {x_53205, y_53206, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1349), {Value(4.0), n3_53207, (equal(n3_53207, TX(4145)) ? null : TX(6276)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104241, NM(461), SITE(68656), t104242, uint32_t(6)); }); });
}
return undefined;
}
// pos 6593
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53754 = c[0]; Value r4_53755 = c[1]; 
Value f3_53756 = ({ const Value t106068[] = {Value((num(r4_53755) / num(get(S44_53754, NM(130), SITE(69818)))))}; call(G.clamp2_136, undefined, t106068, uint32_t(1)); });
return listed({({ const Value t106069 = self; ({ const Value t106070[] = {f3_53756}; invoke(t106069, NM(477), SITE(69819), t106070, uint32_t(1)); }); }), Value((num(({ const Value t106071 = self; ({ const Value t106072[] = {f3_53756}; invoke(t106071, NM(790), SITE(69820), t106072, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// lamp8 7410
Value f7652(Value px3_54198, double r4_54199, Value c2_54200, Value lit9_54201, Value x_54177, Value y_54191) { Globals& G = *now_; 
if (truthy(lit9_54201)) {
{
(void)({ const double t107270 = 0.22; set(x_54177, NM(30), Value(t107270), SITE(70984)); t107270; });
(void)({ const Value t107271 = c2_54200; set(x_54177, NM(27), t107271, SITE(70985)); t107271; });
(void)({ const Value t107272 = x_54177; invoke(t107272, NM(119), SITE(70986), nullptr, uint32_t(0)); });
(void)({ const Value t107273 = x_54177; ({ const Value t107274[] = {px3_54198, y_54191, Value((r4_54199 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107273, NM(275), SITE(70987), t107274, uint32_t(5)); }); });
(void)({ const Value t107275 = x_54177; invoke(t107275, NM(204), SITE(70988), nullptr, uint32_t(0)); });
(void)({ const double t107276 = 1.0; set(x_54177, NM(30), Value(t107276), SITE(70989)); t107276; });
}
}
(void)({ const Value t107277 = (truthy(lit9_54201) ? c2_54200 : TX(674)); set(x_54177, NM(27), t107277, SITE(70990)); t107277; });
(void)({ const Value t107278 = x_54177; invoke(t107278, NM(119), SITE(70991), nullptr, uint32_t(0)); });
(void)({ const Value t107279 = x_54177; ({ const Value t107280[] = {px3_54198, y_54191, Value(r4_54199), Value(0.0), Value(G.TAU2_135)}; invoke(t107279, NM(275), SITE(70992), t107280, uint32_t(5)); }); });
(void)({ const Value t107281 = x_54177; invoke(t107281, NM(204), SITE(70993), nullptr, uint32_t(0)); });
(void)({ const Value t107282 = (truthy(lit9_54201) ? c2_54200 : TX(5633)); set(x_54177, NM(289), t107282, SITE(70994)); t107282; });
(void)({ const double t107283 = 1.0; set(x_54177, NM(290), Value(t107283), SITE(70995)); t107283; });
(void)({ const Value t107284 = x_54177; invoke(t107284, NM(291), SITE(70996), nullptr, uint32_t(0)); });
return undefined;
}
// half6 8006
Value f7718(Value c2_54446) { 
return (truthy(get(c2_54446, NM(4), SITE(71318))) ? Value((num(get(c2_54446, NM(4), SITE(71316))) / 2.0)) : ({ const Value t107692 = get(c2_54446, NM(61), SITE(71317)); truthy(t107692) ? t107692 : Value(0.0); }));
}
// mark 8120
Value w7746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54537 = c[0]; Value glow4_54538 = c[1]; 
return ({ Value t107867 = ({ Value t107866 = get(G.U_21, NM(126), SITE(71520)); add(t107866, (truthy(get(self, NM(66), SITE(71521))) ? Value(num(({ const Value t107865[] = {t_54537}; call(G.lit_238, undefined, t107865, uint32_t(1)); }))) : TX(2))); }); add(t107867, Value(Jround((num(glow4_54538) * 8.0)))); });
}
// step 8415
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54769 = c[0]; Value dt_54770 = c[1]; 
Value on14_54771 = ({ const Value t108387[] = {t_54769}; call(G.lit_238, undefined, t108387, uint32_t(1)); });
if (truthy(get(self, NM(1390), SITE(71980)))) {
{
(void)({ const Value t108388 = on14_54771; set(self, NM(220), t108388, SITE(71981)); t108388; });
}
} else {
if (truthy(({ const Value t108389 = on14_54771; !truthy(t108389) ? t108389 : Value(!truthy(get(self, NM(220), SITE(71982)))); }))) {
(void)({ const double t108390 = 1.5; set(self, NM(665), Value(t108390), SITE(71983)); t108390; });
}
}
(void)({ const Value t108391 = on14_54771; set(self, NM(220), t108391, SITE(71984)); t108391; });
if (less(get(self, NM(665), SITE(71985)), Value(0.0), 1)) {
(void)({ const Value t108392 = self; const Value t108394 = get(t108392, NM(665), SITE(71986)); const double t108395 = (num(t108394) - num(dt_54770)); set(t108392, NM(665), Value(t108395), SITE(71987)); t108395; });
}
double sw_54772 = (less(get(self, NM(665), SITE(71989)), Value(0.3), 1) ? std::sin((num(({ const Value t108396[] = {Value(((1.5 - num(get(self, NM(665), SITE(71988)))) / 1.2))}; call(G.clamp3_188, undefined, t108396, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_54773 = ({ const Value t108397 = get(self, NM(1390), SITE(71990)); truthy(t108397) ? t108397 : Value(less(dt_54770, Value(0.3), 1)); });
(void)({ const double t108398 = 0.0; set(self, NM(1390), Value(t108398), SITE(71991)); t108398; });
(void)({ const Value t108399 = self; const Value t108401 = get(t108399, NM(474), SITE(71992)); const Value t108402 = add(t108401, Value(((std::fabs(num(({ const Value t108403 = get(t_54769, NM(1991), SITE(71993)); truthy(t108403) ? t108403 : Value(0.0); }))) * num(dt_54770)) / 3600.0))); set(t108399, NM(474), t108402, SITE(71994)); t108402; });
Value v_54774 = get(self, NM(296), SITE(71995));
for (Walk t108404(get(self, NM(207), SITE(71996))); t108404.next();) { Value c2_54777 = t108404.now();
{
if (!truthy(get(c2_54777, NM(296), SITE(71997)))) {
continue;
}
if (truthy(get(c2_54777, NM(2175), SITE(71998)))) {
{
bool wheel6_54778 = (equal(get(c2_54777, NM(152), SITE(71999)), TX(5461)) && equal(get(c2_54777, NM(2728), SITE(72000)), TX(5478)));
Value aim3_54779 = (truthy(({ const Value t108407 = on14_54771; truthy(t108407) ? t108407 : Value(wheel6_54778); })) ? ({ const Value t108405 = c2_54777; ({ const Value t108406[] = {t_54769}; invoke(t108405, NM(296), SITE(72001), t108406, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108408 = get(c2_54777, NM(665), SITE(72002)); !truthy(t108408) ? t108408 : Value(sw_54772); }))) {
(void)(aim3_54779 = Value(({ Value t108409 = aim3_54779; Jmax(num(t108409), (sw_54772 * num(get(c2_54777, NM(320), SITE(72003))))); })));
}
(void)(aim3_54779 = Value(({ Value t108410 = aim3_54779; Jmin(num(t108410), (num(get(c2_54777, NM(320), SITE(72004))) * 1.02)); })));
if (truthy(quick2_54773)) {
{
(void)({ const Value t108411 = aim3_54779; set(c2_54777, NM(2778), t108411, SITE(72005)); t108411; });
(void)({ const double t108412 = 0.0; set(c2_54777, NM(1190), Value(t108412), SITE(72006)); t108412; });
}
} else {
{
const Value t108415 = listOf(({ const Value t108414 = ({ Value t108413 = G.MOVE2_206; element(t108413, get(c2_54777, NM(2728), SITE(72007))); }); truthy(t108414) ? t108414 : get(G.MOVE2_206, NM(366), SITE(72008)); })); Value q2_54780 = element(t108415, 0.0); Value z_54781 = element(t108415, 1.0); double m3_54782 = std::ceil((Jmin(num(dt_54770), 0.1) / 0.008)); double e_54783 = (Jmin(num(dt_54770), 0.1) / m3_54782);
{ double i_54784 = 0.0;
for (; (i_54784 < m3_54782); (i_54784 = (i_54784 + 1.0))) {
{
(void)({ const Value t108417 = c2_54777; const Value t108419 = get(t108417, NM(1190), SITE(72009)); const Value t108420 = add(t108419, Value((({ double t108424 = ({ double t108422 = (num(q2_54780) * num(q2_54780)); (t108422 * ({ Value t108421 = aim3_54779; (num(t108421) - num(get(c2_54777, NM(2778), SITE(72010)))); })); }); (t108424 - ({ double t108423 = ((2.0 * num(z_54781)) * num(q2_54780)); (t108423 * num(get(c2_54777, NM(1190), SITE(72011)))); })); }) * e_54783))); set(t108417, NM(1190), t108420, SITE(72012)); t108420; });
(void)({ const Value t108425 = c2_54777; const Value t108427 = get(t108425, NM(2778), SITE(72013)); const Value t108428 = add(t108427, Value((num(get(c2_54777, NM(1190), SITE(72014))) * e_54783))); set(t108425, NM(2778), t108428, SITE(72015)); t108428; });
}
} }
if (!(std::fabs(num(get(c2_54777, NM(2778), SITE(72016)))) < 1000000.0)) {
{
(void)({ const Value t108429 = aim3_54779; set(c2_54777, NM(2778), t108429, SITE(72017)); t108429; });
(void)({ const double t108430 = 0.0; set(c2_54777, NM(1190), Value(t108430), SITE(72018)); t108430; });
}
}
}
}
}
} else {
{
Value aim3_54785 = (truthy(on14_54771) ? ({ const Value t108431[] = {({ const Value t108432 = c2_54777; ({ const Value t108433[] = {t_54769, get(self, NM(2430), SITE(72019))}; invoke(t108432, NM(296), SITE(72020), t108433, uint32_t(2)); }); }), element(get(c2_54777, NM(103), SITE(72021)), 0.0), element(get(c2_54777, NM(103), SITE(72022)), 1.0)}; call(G.clamp3_188, undefined, t108431, uint32_t(3)); }) : ({ const Value t108434 = get(c2_54777, NM(723), SITE(72023)); !t108434.none() ? t108434 : element(get(c2_54777, NM(103), SITE(72024)), 0.0); }));
if (truthy(({ const Value t108435 = get(c2_54777, NM(665), SITE(72025)); !truthy(t108435) ? t108435 : Value(sw_54772); }))) {
(void)(aim3_54785 = Value(({ Value t108437 = aim3_54785; Jmax(num(t108437), num(({ const Value t108436[] = {element(get(c2_54777, NM(103), SITE(72026)), 0.0), element(get(c2_54777, NM(103), SITE(72027)), 1.0), Value(sw_54772)}; call(G.mix2_189, undefined, t108436, uint32_t(3)); }))); })));
}
(void)({ const Value t108441 = (truthy(quick2_54773) ? aim3_54785 : ({ Value t108440 = get(c2_54777, NM(2778), SITE(72028)); add(t108440, Value(({ double t108439 = ({ Value t108438 = aim3_54785; (num(t108438) - num(get(c2_54777, NM(2778), SITE(72029)))); }); (t108439 * Jmin(1.0, (num(dt_54770) * num(get(c2_54777, NM(806), SITE(72030)))))); }))); })); set(c2_54777, NM(2778), t108441, SITE(72031)); t108441; });
}
}
}
}
double f3_54775 = (truthy(quick2_54773) ? 1.0 : Jmin(1.0, (num(dt_54770) * 14.0)));
(void)({ const Value t108442 = v_54774; const Value t108444 = get(t108442, NM(0), SITE(72032)); const Value t108445 = add(t108444, Value((({ Value t108447 = ({ const Value t108446 = get(t_54769, NM(0), SITE(72033)); truthy(t108446) ? t108446 : Value(0.0); }); (num(t108447) - num(get(v_54774, NM(0), SITE(72034)))); }) * f3_54775))); set(t108442, NM(0), t108445, SITE(72035)); t108445; });
double s2_54776 = ({ double t108449 = std::fabs(num(({ const Value t108448 = get(t_54769, NM(1991), SITE(72036)); truthy(t108448) ? t108448 : Value(0.0); }))); (t108449 * num(get(G.U_21, NM(152), SITE(72037)))); });
if ((std::fabs((s2_54776 - num(get(v_54774, NM(1110), SITE(72038))))) > 0.62)) {
(void)({ const double t108450 = Jround(s2_54776); set(v_54774, NM(1110), Value(t108450), SITE(72039)); t108450; });
}
(void)({ const Value t108451 = (equal(get(t_54769, NM(38), SITE(72042)), Value((-1.0))) ? TX(17) : (!truthy(get(t_54769, NM(38), SITE(72041))) ? TX(18) : Value(toStr(get(t_54769, NM(38), SITE(72040)))))); set(v_54774, NM(38), t108451, SITE(72043)); t108451; });
(void)({ const Value t108453 = ({ const Value t108452 = get(t_54769, NM(2693), SITE(72044)); !t108452.none() ? t108452 : Value(20.0); }); set(v_54774, NM(1592), t108453, SITE(72045)); t108453; });
(void)({ const Value t108455 = ({ const Value t108454 = get(t_54769, NM(2532), SITE(72046)); !t108454.none() ? t108454 : Value(20.0); }); set(v_54774, NM(2532), t108455, SITE(72047)); t108455; });
(void)({ const Value t108457 = ({ const Value t108456 = get(t_54769, NM(2054), SITE(72048)); truthy(t108456) ? t108456 : Value(0.0); }); set(v_54774, NM(2054), t108457, SITE(72049)); t108457; });
(void)({ const Value t108461 = ({ const Value t108458[] = {({ const Value t108459 = get(G.KIND_205, NM(710), SITE(72050)); ({ const Value t108460[] = {t_54769, get(self, NM(2430), SITE(72051))}; invoke(t108459, NM(296), SITE(72052), t108460, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108458, uint32_t(1)); }); set(v_54774, NM(710), t108461, SITE(72053)); t108461; });
(void)({ const Value t108462 = get(self, NM(24), SITE(72054)); set(v_54774, NM(24), t108462, SITE(72055)); t108462; });
(void)({ const Value t108463 = get(self, NM(13), SITE(72056)); set(v_54774, NM(130), t108463, SITE(72057)); t108463; });
(void)({ const double t108464 = (less(get(G.U_21, NM(152), SITE(72058)), Value(1.0), 0) ? 220.0 : 350.0); set(v_54774, NM(2775), Value(t108464), SITE(72059)); t108464; });
(void)({ const Value t108465 = (less(get(t_54769, NM(2619), SITE(72062)), Value(0.0), 1) ? get(t_54769, NM(2619), SITE(72060)) : Value((num(get(self, NM(24), SITE(72061))) * 0.985))); set(v_54774, NM(2070), t108465, SITE(72063)); t108465; });
return undefined;
}
// lit 8576
Value w7789(const Call& c) { (void)c;     Value t_54840 = c[0]; 
return Value((({ Value t108633 = get(t_54840, NM(449), SITE(72258)); equal(t108633, ({ 0.0; undefined; })); }) || less(get(t_54840, NM(449), SITE(72259)), Value(0.0), 1)));
}
// mark 8721
Value w7818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54881 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72444)))) {
return undefined;
}
Value t_54882 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_54883 = (num(t_54882) - num(get(self, NM(2822), SITE(72445))));
(void)({ const Value t108830 = t_54882; set(self, NM(2822), t108830, SITE(72446)); t108830; });
(void)({ Value t108833 = get(self, NM(124), SITE(72448)); ({ const Value t108832 = add(({ const Value t108831 = element(get(self, NM(124), SITE(72447)), k_54881); truthy(t108831) ? t108831 : Value(0.0); }), Value(d_54883)); put(t108833, k_54881, t108832); t108832; }); });
return undefined;
}
// hash 9035
Value w7865(const Call& c) { (void)c;     Value a2_55037 = c[0]; Value t109283 = c[1]; if (t109283.undef()) t109283 = Value(0.0); Value b_55038 = t109283; Value t109284 = c[2]; if (t109284.undef()) t109284 = Value(0.0); Value c2_55039 = t109284; Value t109285 = c[3]; if (t109285.undef()) t109285 = Value(0.0); Value d_55040 = t109285; 
double h4_55041 = ({ double t109288 = ({ double t109287 = ({ double t109286 = Jimul(double(i32(num(a2_55037)) | i32(0.0)), 2654435761.0); double(i32(t109286) ^ i32(Jimul((double(i32(num(b_55038)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109287) ^ i32(Jimul((double(i32(num(c2_55039)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109288) ^ i32(Jimul((double(i32(num(d_55040)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55041 = Jimul(({ double t109289 = h4_55041; double(i32(t109289) ^ i32(double(u32(h4_55041) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55041 = Jimul(({ double t109290 = h4_55041; double(i32(t109290) ^ i32(double(u32(h4_55041) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55041 = Jimul(({ double t109291 = h4_55041; double(i32(t109291) ^ i32(double(u32(h4_55041) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109292 = h4_55041; double(i32(t109292) ^ i32(double(u32(h4_55041) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// span7 10051
Value f7926(double z_55425, Value s2_55395, Value PX_55392, Value box11_55400, Value dz_55391, Value f3_55390, Value right2_55401) { 
return listed({Value(((num(s2_55395) - (({ double t110072 = ({ Value t110071 = ({ const Value t110070[] = {s2_55395, Value(z_55425)}; call(PX_55392, undefined, t110070, uint32_t(2)); }); (num(t110071) - num(get(box11_55400, NM(7), SITE(73427)))); }); (t110072 * num(add(Value(z_55425), dz_55391))); }) / num(f3_55390))) - 2.0)), add(add(s2_55395, Value((({ double t110074 = (num(right2_55401) - num(({ const Value t110073[] = {s2_55395, Value(z_55425)}; call(PX_55392, undefined, t110073, uint32_t(2)); }))); (t110074 * num(add(Value(z_55425), dz_55391))); }) / num(f3_55390)))), Value(2.0))});
}
// drv 11384
Value w8082(const Call& c) { (void)c;     Value P15_56130 = c[0]; Value q2_56131 = c[1]; 
return Value((equal(({ const Value t111269 = ({ const Value t111268 = get(get(P15_56130, NM(171), SITE(73942)), NM(271), SITE(73943)); truthy(t111268) ? t111268 : ({ const bool t111267 = !equal(get(get(P15_56130, NM(171), SITE(73944)), NM(813), SITE(73945)), TX(722)); !t111267 ? Value(t111267) : get(q2_56131, NM(271), SITE(73946)); }); }); truthy(t111269) ? t111269 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// nose 11718
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56188 = c[0]; 
(void)({ Value t111450 = ({ const Value t111449[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111449, uint32_t(4)); }); f97(P15_56188, t111450, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111451 = P15_56188; ({ const Value t111452[] = {TX(143), ({ const Value t111453[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111453, uint32_t(4)); })}; invoke(t111451, NM(133), SITE(73999), t111452, uint32_t(2)); }); });
Value d_56189 = ({ const Value t111454[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111454, uint32_t(7)); });
(void)({ const Value t111455[] = {P15_56188, d_56189, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111455, uint32_t(4)); });
(void)({ const Value t111456[] = {P15_56188, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111456, uint32_t(9)); });
(void)({ const Value t111457 = P15_56188; ({ const Value t111458[] = {d_56189, Value(1.1), TX(152), Value(0.7)}; invoke(t111457, NM(117), SITE(74000), t111458, uint32_t(4)); }); });
(void)({ const Value t111459 = P15_56188; ({ const Value t111460[] = {({ const Value t111461[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111461, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111459, NM(116), SITE(74001), t111460, uint32_t(3)); }); });
(void)({ const Value t111462 = P15_56188; ({ const Value t111463[] = {({ const Value t111464[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111464, uint32_t(4)); }), TX(70)}; invoke(t111462, NM(129), SITE(74002), t111463, uint32_t(2)); }); });
(void)f107(P15_56188, 74.0, 52.0, 4.2);
return undefined;
}
// lid 11940
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56225 = c[0]; 
(void)({ const Value t111661[] = {P15_56225, G.WAGON_475, ({ const Value t111662 = get(get(P15_56225, NM(171), SITE(74059)), NM(813), SITE(74060)); truthy(t111662) ? t111662 : TX(707); })}; call(G.livery_478, undefined, t111661, uint32_t(3)); });
return undefined;
}
// back 12832
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56382 = c[0]; 
(void)({ const Value t112639 = P15_56382; ({ const Value t112640[] = {({ const Value t112641[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t112641, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t112639, NM(117), SITE(74340), t112640, uint32_t(4)); }); });
(void)({ const Value t112642[] = {P15_56382, ({ const Value t112643[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t112643, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t112642, uint32_t(5)); });
(void)({ const Value t112644 = P15_56382; ({ const Value t112645[] = {({ const Value t112646[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t112646, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t112644, NM(116), SITE(74341), t112645, uint32_t(3)); }); });
for (Walk t112647(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t112647.next();) { const Value t112648 = listOf(t112647.now()); Value x_56383 = element(t112648, 0.0); Value c2_56384 = element(t112648, 1.0);
{
(void)({ const Value t112649 = P15_56382; ({ const Value t112650[] = {({ const Value t112651[] = {listed({x_56383, Value(112.0), Value(0.0)}), listed({add(x_56383, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56383) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t112651, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112649, NM(116), SITE(74342), t112650, uint32_t(2)); }); });
(void)({ const Value t112652 = P15_56382; ({ const Value t112653[] = {({ const Value t112654[] = {x_56383, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t112654, uint32_t(4)); }), c2_56384}; invoke(t112652, NM(116), SITE(74343), t112653, uint32_t(2)); }); });
}
}
(void)({ const Value t112655[] = {P15_56382, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7226, undefined, t112655, uint32_t(6)); });
(void)({ const Value t112656[] = {P15_56382, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7032), Value(true), Value(1.4), TX(119)}; call(G.lam_7223, undefined, t112656, uint32_t(6)); });
(void)({ const Value t112657 = P15_56382; ({ const Value t112658[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112657, NM(136), SITE(74344), t112658, uint32_t(4)); }); });
(void)({ const Value t112659 = P15_56382; ({ const Value t112660[] = {({ const Value t112661[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112661, uint32_t(5)); }), TX(59)}; invoke(t112659, NM(129), SITE(74345), t112660, uint32_t(2)); }); });
(void)({ const Value t112662 = P15_56382; ({ const Value t112663[] = {({ const Value t112664[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t112664, uint32_t(5)); }), TX(119)}; invoke(t112662, NM(116), SITE(74346), t112663, uint32_t(2)); }); });
(void)({ const Value t112665[] = {P15_56382, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t112665, uint32_t(4)); });
return undefined;
}
// nose 13014
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
(void)({ const Value t112884 = P15_56421; ({ const Value t112885[] = {({ const Value t112886[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112886, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112884, NM(116), SITE(74412), t112885, uint32_t(2)); }); });
(void)({ const Value t112887 = P15_56421; ({ const Value t112888[] = {({ const Value t112889[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112889, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112887, NM(127), SITE(74413), t112888, uint32_t(4)); }); });
for (Walk t112890(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112890.next();) { const Value t112891 = listOf(t112890.now()); Value k_56424 = element(t112891, 0.0); Value x_56425 = element(t112891, 1.0);
{
(void)({ const Value t112892 = P15_56421; ({ const Value t112893[] = {({ const Value t112894[] = {x_56425, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t112894, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112892, NM(129), SITE(74414), t112893, uint32_t(2)); }); });
(void)({ const Value t112895 = P15_56421; ({ const Value t112896[] = {({ const Value t112897[] = {x_56425, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112897, uint32_t(3)); }), (equal(k_56424, TX(279)) ? TX(59) : TX(149))}; invoke(t112895, NM(129), SITE(74415), t112896, uint32_t(2)); }); });
(void)({ const Value t112898 = P15_56421; ({ const Value t112899[] = {({ const Value t112900[] = {x_56425, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112900, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112898, NM(135), SITE(74416), t112899, uint32_t(4)); }); });
}
}
(void)({ const Value t112901 = P15_56421; ({ const Value t112902[] = {({ const Value t112903[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112903, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t112901, NM(116), SITE(74417), t112902, uint32_t(3)); }); });
(void)f115(P15_56421, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t112904 = P15_56421; ({ const Value t112905[] = {TX(7047), Value(3.0), TX(70), Value(1.0)}; invoke(t112904, NM(117), SITE(74418), t112905, uint32_t(4)); }); });
Value m3_56422 = ({ const Value t112906[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t112906, uint32_t(10)); });
(void)({ const Value t112907 = P15_56421; ({ const Value t112908[] = {m3_56422}; invoke(t112907, NM(116), SITE(74419), t112908, uint32_t(1)); }); });
(void)({ const Value t112909 = P15_56421; ({ const Value t112910[] = {m3_56422, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112909, NM(127), SITE(74420), t112910, uint32_t(4)); }); });
(void)({ const Value t112911 = P15_56421; ({ const Value t112912[] = {m3_56422, Value(0.7), TX(123), Value(0.7)}; invoke(t112911, NM(117), SITE(74421), t112912, uint32_t(4)); }); });
(void)({ const Value t112913 = P15_56421; ({ const Value t112914[] = {TX(7048), Value(0.5), TX(123), Value(0.6)}; invoke(t112913, NM(128), SITE(74422), t112914, uint32_t(4)); }); });
Value g_56423 = ({ const Value t112915[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112915, uint32_t(5)); });
(void)({ const Value t112916[] = {P15_56421, g_56423, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t112916, uint32_t(4)); });
(void)({ const Value t112917[] = {P15_56421, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112917, uint32_t(9)); });
(void)({ const Value t112918 = P15_56421; ({ const Value t112919[] = {g_56423, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t112918, NM(117), SITE(74423), t112919, uint32_t(4)); }); });
(void)f96(P15_56421, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t112920 = P15_56421; ({ const Value t112921[] = {TX(143), ({ const Value t112922[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t112922, uint32_t(5)); })}; invoke(t112920, NM(133), SITE(74424), t112921, uint32_t(2)); }); });
(void)({ const Value t112923 = P15_56421; ({ const Value t112924[] = {({ const Value t112925[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t112925, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112923, NM(116), SITE(74425), t112924, uint32_t(2)); }); });
(void)({ const Value t112926 = P15_56421; ({ const Value t112927[] = {({ const Value t112928[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t112928, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t112926, NM(127), SITE(74426), t112927, uint32_t(4)); }); });
(void)({ const Value t112929 = P15_56421; ({ const Value t112930[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t112929, NM(136), SITE(74427), t112930, uint32_t(4)); }); });
(void)({ const Value t112931 = P15_56421; ({ const Value t112932[] = {TX(7049), Value(2.0), TX(119), Value(1.0)}; invoke(t112931, NM(128), SITE(74428), t112932, uint32_t(4)); }); });
(void)({ const Value t112933 = P15_56421; ({ const Value t112934[] = {({ const Value t112935[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t112935, uint32_t(4)); }), TX(119)}; invoke(t112933, NM(129), SITE(74429), t112934, uint32_t(2)); }); });
return undefined;
}
// first 13951
Value w8266(const Call& c) { (void)c;     Value P15_56562 = c[0]; Value back6_56563 = c[1]; 
Value d_56564 = TX(7090);
if (truthy(back6_56563)) {
{
(void)({ const Value t113737 = P15_56562; ({ const Value t113738[] = {d_56564, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t113737, NM(116), SITE(74653), t113738, uint32_t(2)); }); });
(void)({ const Value t113739 = P15_56562; ({ const Value t113740[] = {d_56564, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113739, NM(127), SITE(74654), t113740, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 15010
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56814 = c[0]; 
(void)({ const Value t114945 = P15_56814; ({ const Value t114946[] = {({ const Value t114947[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t114947, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114945, NM(116), SITE(75056), t114946, uint32_t(2)); }); });
if (truthy(get(get(P15_56814, NM(171), SITE(75057)), NM(172), SITE(75058)))) {
{
Value q2_56816 = ({ const Value t114948[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t114948, uint32_t(4)); });
(void)({ const Value t114949 = P15_56814; ({ const Value t114950[] = {q2_56816, TX(120)}; invoke(t114949, NM(116), SITE(75059), t114950, uint32_t(2)); }); });
(void)({ const Value t114951 = P15_56814; ({ const Value t114952[] = {q2_56816, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114951, NM(127), SITE(75060), t114952, uint32_t(4)); }); });
(void)({ const Value t114953 = P15_56814; ({ const Value t114954[] = {q2_56816, Value(0.5), TX(123), Value(0.7)}; invoke(t114953, NM(117), SITE(75061), t114954, uint32_t(4)); }); });
}
}
(void)({ const Value t114955[] = {P15_56814, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t114955, uint32_t(4)); });
(void)({ const Value t114956[] = {P15_56814, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t114956, uint32_t(3)); });
(void)({ const Value t114957[] = {P15_56814, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t114957, uint32_t(3)); });
(void)({ const Value t114958 = P15_56814; ({ const Value t114959[] = {TX(7162), Value(4.0), TX(119), Value(1.0)}; invoke(t114958, NM(128), SITE(75062), t114959, uint32_t(4)); }); });
(void)({ const Value t114960 = P15_56814; ({ const Value t114961[] = {({ const Value t114962[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t114962, uint32_t(3)); }), TX(128)}; invoke(t114960, NM(129), SITE(75063), t114961, uint32_t(2)); }); });
(void)({ const Value t114963[] = {P15_56814, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t114963, uint32_t(5)); });
(void)({ const Value t114964[] = {P15_56814, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t114964, uint32_t(5)); });
(void)({ const Value t114965 = P15_56814; ({ const Value t114966[] = {({ const Value t114967[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t114967, uint32_t(4)); }), TX(128)}; invoke(t114965, NM(116), SITE(75064), t114966, uint32_t(2)); }); });
(void)({ const Value t114968 = P15_56814; ({ const Value t114969[] = {({ const Value t114970[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t114970, uint32_t(4)); }), TX(70)}; invoke(t114968, NM(116), SITE(75065), t114969, uint32_t(2)); }); });
(void)({ const Value t114971[] = {P15_56814, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t114971, uint32_t(6)); });
if (!truthy(get(get(P15_56814, NM(171), SITE(75066)), NM(172), SITE(75067)))) {
(void)({ const Value t114972 = P15_56814; ({ const Value t114973[] = {TX(7163), Value(0.6), TX(70), Value(0.7)}; invoke(t114972, NM(117), SITE(75068), t114973, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_56814, NM(171), SITE(75069)), NM(172), SITE(75070)))) {
(void)({ const Value t114974 = P15_56814; ({ const Value t114975[] = {({ const Value t114976[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t114976, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t114974, NM(116), SITE(75071), t114975, uint32_t(3)); }); });
}
Value t_56815 = ({ const Value t114977[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t114977, uint32_t(4)); });
(void)({ const Value t114978 = P15_56814; ({ const Value t114979[] = {t_56815, TX(120)}; invoke(t114978, NM(116), SITE(75072), t114979, uint32_t(2)); }); });
(void)({ const Value t114980 = P15_56814; ({ const Value t114981[] = {t_56815, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114980, NM(127), SITE(75073), t114981, uint32_t(4)); }); });
(void)({ const Value t114982 = P15_56814; ({ const Value t114983[] = {t_56815, Value(0.5), TX(123), Value(0.7)}; invoke(t114982, NM(117), SITE(75074), t114983, uint32_t(4)); }); });
(void)({ const Value t114984 = P15_56814; ({ const Value t114985[] = {TX(60), ({ const Value t114986[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t114986, uint32_t(5)); })}; invoke(t114984, NM(133), SITE(75075), t114985, uint32_t(2)); }); });
(void)({ const Value t114987 = P15_56814; ({ const Value t114988[] = {TX(143), ({ const Value t114989[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t114989, uint32_t(4)); })}; invoke(t114987, NM(133), SITE(75076), t114988, uint32_t(2)); }); });
(void)({ const Value t114990 = P15_56814; ({ const Value t114991[] = {TX(7164), Value(1.4), TX(119), Value(1.0)}; invoke(t114990, NM(128), SITE(75077), t114991, uint32_t(4)); }); });
(void)({ const Value t114992 = P15_56814; ({ const Value t114993[] = {({ const Value t114994[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t114994, uint32_t(4)); }), TX(119)}; invoke(t114992, NM(116), SITE(75078), t114993, uint32_t(2)); }); });
(void)({ const Value t114995 = P15_56814; ({ const Value t114996[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t114995, NM(136), SITE(75079), t114996, uint32_t(4)); }); });
(void)({ const Value t114997[] = {P15_56814, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t114997, uint32_t(5)); });
return undefined;
}
// front 15109
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56824 = c[0]; 
Value c2_56825 = ({ const Value t115112[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115112, uint32_t(5)); });
(void)({ const Value t115113 = P15_56824; ({ const Value t115114[] = {c2_56825, TX(120)}; invoke(t115113, NM(129), SITE(75121), t115114, uint32_t(2)); }); });
(void)({ const Value t115115 = P15_56824; ({ const Value t115116[] = {c2_56825, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115115, NM(135), SITE(75122), t115116, uint32_t(4)); }); });
(void)({ const Value t115117[] = {P15_56824, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115117, uint32_t(5)); });
(void)({ const Value t115118[] = {P15_56824, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115118, uint32_t(5)); });
(void)({ const Value t115119[] = {P15_56824, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115119, uint32_t(6)); });
if (!truthy(get(get(P15_56824, NM(171), SITE(75123)), NM(172), SITE(75124)))) {
(void)({ const Value t115120 = P15_56824; ({ const Value t115121[] = {TX(7172), Value(0.8), TX(70), Value(0.7)}; invoke(t115120, NM(117), SITE(75125), t115121, uint32_t(4)); }); });
}
(void)({ const Value t115122 = P15_56824; ({ const Value t115123[] = {({ const Value t115124[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115124, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115122, NM(129), SITE(75126), t115123, uint32_t(2)); }); });
(void)({ const Value t115125 = P15_56824; ({ const Value t115126[] = {({ const Value t115127[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115127, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115125, NM(128), SITE(75127), t115126, uint32_t(4)); }); });
(void)({ const Value t115128[] = {P15_56824, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115128, uint32_t(3)); });
(void)({ const Value t115129 = P15_56824; ({ const Value t115130[] = {TX(7173), Value(4.8), TX(128), Value(1.0)}; invoke(t115129, NM(128), SITE(75128), t115130, uint32_t(4)); }); });
(void)({ const Value t115131 = P15_56824; ({ const Value t115132[] = {TX(7174), Value(1.2), TX(70), Value(0.4)}; invoke(t115131, NM(128), SITE(75129), t115132, uint32_t(4)); }); });
(void)({ const Value t115133 = P15_56824; ({ const Value t115134[] = {({ const Value t115135[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115135, uint32_t(5)); }), TX(152)}; invoke(t115133, NM(129), SITE(75130), t115134, uint32_t(2)); }); });
(void)({ const Value t115136 = P15_56824; ({ const Value t115137[] = {({ const Value t115138[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115138, uint32_t(5)); }), TX(119)}; invoke(t115136, NM(129), SITE(75131), t115137, uint32_t(2)); }); });
(void)({ const Value t115139 = P15_56824; ({ const Value t115140[] = {TX(7175), TX(120)}; invoke(t115139, NM(116), SITE(75132), t115140, uint32_t(2)); }); });
(void)({ const Value t115141[] = {P15_56824, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115141, uint32_t(4)); });
Value f3_56826 = ({ const Value t115142[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115142, uint32_t(6)); });
(void)({ const Value t115143 = P15_56824; ({ const Value t115144[] = {f3_56826, TX(120)}; invoke(t115143, NM(116), SITE(75133), t115144, uint32_t(2)); }); });
(void)({ const Value t115145 = P15_56824; ({ const Value t115146[] = {f3_56826, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115145, NM(127), SITE(75134), t115146, uint32_t(4)); }); });
(void)({ const Value t115147 = P15_56824; ({ const Value t115148[] = {f3_56826, Value(0.6), TX(123), Value(0.7)}; invoke(t115147, NM(117), SITE(75135), t115148, uint32_t(4)); }); });
(void)({ const Value t115149 = P15_56824; ({ const Value t115150[] = {({ const Value t115151[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115151, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115149, NM(116), SITE(75136), t115150, uint32_t(3)); }); });
(void)({ const Value t115152 = P15_56824; ({ const Value t115153[] = {({ const Value t115154[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115154, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115152, NM(127), SITE(75137), t115153, uint32_t(4)); }); });
(void)({ const Value t115155 = P15_56824; ({ const Value t115156[] = {({ const Value t115157[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115157, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115155, NM(117), SITE(75138), t115156, uint32_t(4)); }); });
(void)({ const Value t115158 = P15_56824; ({ const Value t115159[] = {({ const Value t115160[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115160, uint32_t(4)); }), TX(70)}; invoke(t115158, NM(116), SITE(75139), t115159, uint32_t(2)); }); });
(void)({ const Value t115161 = P15_56824; ({ const Value t115162[] = {TX(117), ({ const Value t115163[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115163, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115161, NM(133), SITE(75140), t115162, uint32_t(3)); }); });
(void)({ const Value t115164 = P15_56824; ({ const Value t115165[] = {TX(143), ({ const Value t115166[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115166, uint32_t(4)); })}; invoke(t115164, NM(133), SITE(75141), t115165, uint32_t(2)); }); });
Value g_56827 = ({ const Value t115167[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115167, uint32_t(5)); });
(void)({ const Value t115168 = P15_56824; ({ const Value t115169[] = {g_56827, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115168, NM(129), SITE(75142), t115169, uint32_t(2)); }); });
(void)({ const Value t115170 = P15_56824; ({ const Value t115171[] = {g_56827, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115170, NM(135), SITE(75143), t115171, uint32_t(4)); }); });
(void)({ const Value t115172[] = {P15_56824, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115172, uint32_t(4)); });
return undefined;
}
// back 15866
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56965 = c[0]; 
(void)({ const Value t115984[] = {P15_56965, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t115984, uint32_t(5)); });
(void)({ const Value t115985 = P15_56965; ({ const Value t115986[] = {TX(7232), Value(1.6), TX(281), Value(0.9)}; invoke(t115985, NM(117), SITE(75438), t115986, uint32_t(4)); }); });
(void)({ const Value t115987[] = {P15_56965, ({ const Value t115988[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115988, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t115987, uint32_t(5)); });
(void)({ const Value t115989 = P15_56965; ({ const Value t115990[] = {({ const Value t115991[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t115991, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t115989, NM(117), SITE(75439), t115990, uint32_t(4)); }); });
(void)({ const Value t115992[] = {P15_56965, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t115992, uint32_t(6)); });
(void)({ const Value t115993[] = {P15_56965, TX(60), ({ const Value t115994[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); })}; call(G.strip_564, undefined, t115993, uint32_t(3)); });
(void)({ const Value t115995[] = {P15_56965, TX(143), ({ const Value t115996[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t115996, uint32_t(5)); })}; call(G.strip_564, undefined, t115995, uint32_t(3)); });
(void)({ const Value t115997 = P15_56965; ({ const Value t115998[] = {TX(287), ({ const Value t115999[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t115999, uint32_t(5)); })}; invoke(t115997, NM(133), SITE(75440), t115998, uint32_t(2)); }); });
(void)({ const Value t116000[] = {P15_56965, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7226, undefined, t116000, uint32_t(6)); });
(void)({ const Value t116001 = P15_56965; ({ const Value t116002[] = {TX(144), ({ const Value t116003[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116003, uint32_t(5)); })}; invoke(t116001, NM(133), SITE(75441), t116002, uint32_t(2)); }); });
(void)({ const Value t116004 = P15_56965; ({ const Value t116005[] = {({ const Value t116006[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116006, uint32_t(4)); }), TX(119)}; invoke(t116004, NM(129), SITE(75442), t116005, uint32_t(2)); }); });
return undefined;
}
// nose 16191
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57023 = c[0]; 
for (Walk t116331(listed({Value(0.0), Value(46.0), Value(92.0)})); t116331.next();) { Value x_57024 = t116331.now();
(void)({ const Value t116332 = P15_57023; ({ const Value t116333[] = {({ const Value t116334[] = {listed({Value((num(x_57024) - (truthy(x_57024) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57024, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57024) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116335 = (num(x_57024) * 1.24); (t116335 - (truthy(x_57024) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116334, uint32_t(4)); }), TX(281)}; invoke(t116332, NM(129), SITE(75532), t116333, uint32_t(2)); }); });
}
(void)({ const Value t116336 = P15_57023; ({ const Value t116337[] = {({ const Value t116338[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116338, uint32_t(5)); }), TX(113)}; invoke(t116336, NM(116), SITE(75533), t116337, uint32_t(2)); }); });
(void)({ const Value t116339 = P15_57023; ({ const Value t116340[] = {({ const Value t116341[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116341, uint32_t(4)); }), TX(119)}; invoke(t116339, NM(129), SITE(75534), t116340, uint32_t(2)); }); });
return undefined;
}
// soft2 19338
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57637 = c[0]; Value b_57638 = c[1]; Value v_57639 = c[2]; 
(void)(v_57639 = ({ const Value t120887[] = {Value(({ double t120888 = (num(v_57639) - num(a2_57637)); (t120888 / (num(b_57638) - num(a2_57637))); }))}; call(G.clamp5_610, undefined, t120887, uint32_t(1)); }));
return Value(({ double t120890 = ({ Value t120889 = v_57639; (num(t120889) * num(v_57639)); }); (t120890 * (3.0 - (2.0 * num(v_57639)))); }));
}
// q2 19729
Value f8561(double t_57722, Value b_57723, double r4_57724, double w_57725, Value J4_57718, Value n3_57719) { Globals& G = *now_; 
return ({ const Value t121043[] = {({ const Value t121044[] = {({ const Value t121045[] = {get(J4_57718, NM(246), SITE(77222)), get(J4_57718, NM(145), SITE(77223)), Value((num(get(G.BODY_624, NM(247), SITE(77224))) * t_57722))}; call(G.add_626, undefined, t121045, uint32_t(3)); }), n3_57719, b_57723}; call(G.add_626, undefined, t121044, uint32_t(3)); }), Value(r4_57724), Value(w_57725)}; call(G.st_636, undefined, t121043, uint32_t(3)); });
}
// HAT 23850
Value w8637(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121522 = G.hat_696; if (t121522.none()) { t121522 = ({ const Value t121523[] = {TX(8164)}; call(G.make2_690, undefined, t121523, uint32_t(1)); }); G.hat_696 = t121522; } t121522; });
}
// function 24028
Value w8671(const Call& c) { (void)c;     Value t_58031 = c[0]; 
return ({ const Value t121706[] = {element(({ const Value t121707 = t_58031; ({ const Value t121708[] = {TX(1)}; invoke(t121707, NM(20), SITE(77622), t121708, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77621)), undefined, t121706, uint32_t(1)); });
}
// dress2 25462
Value w8711(const Call& c) { (void)c;     Value P15_58160 = c[0]; Value col_58161 = c[1]; Value f3_58162 = c[2]; 
if (!truthy(col_58161)) {
return call(f3_58162, undefined, nullptr, uint32_t(0));
}
Value k_58163 = get(P15_58160, NM(152), SITE(77685));
(void)({ const Value t121910 = ({ Obj* t121909 = object(6); copyInto(t121909, k_58163); t121909->put(NM(6), col_58161); t121909->put(NM(64), f8712(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58161)); t121909->put(NM(65), f8712(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58161)); t121909->put(NM(189), f8712(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58161)); t121909->put(NM(190), f8712(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58161)); Value{t121909}; }); set(P15_58160, NM(152), t121910, SITE(77686)); t121910; });
(void)call(f3_58162, undefined, nullptr, uint32_t(0));
(void)({ const Value t121911 = k_58163; set(P15_58160, NM(152), t121911, SITE(77687)); t121911; });
return undefined;
}
// function 27381
Value w8798(const Call& c) { (void)c;     Value v_58562 = c[0]; 
return element(v_58562, 1.0);
}
// function 27556
Value w8814(const Call& c) { (void)c;   const Value q2_58640 = c.fn->held_()[0];  Value v_58654 = c[0]; 
return f8813(v_58654, Value((-1.0)), q2_58640);
}
// dash 29364
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59013 = c[0]; 
(void)({ const Value t128348 = P15_59013; ({ const Value t128349[] = {TX(9382), Value(1.6), TX(70), Value(1.0)}; invoke(t128348, NM(117), SITE(79989), t128349, uint32_t(4)); }); });
(void)({ const Value t128350 = P15_59013; ({ const Value t128351[] = {TX(9383), Value(0.7), TX(152), Value(0.95)}; invoke(t128350, NM(117), SITE(79990), t128351, uint32_t(4)); }); });
(void)({ const Value t128352 = P15_59013; ({ const Value t128353[] = {TX(9384), Value(0.7), TX(152), Value(0.95)}; invoke(t128352, NM(117), SITE(79991), t128353, uint32_t(4)); }); });
(void)({ const Value t128354 = P15_59013; ({ const Value t128355[] = {TX(9385), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128354, NM(116), SITE(79992), t128355, uint32_t(2)); }); });
(void)({ const Value t128356 = P15_59013; ({ const Value t128357[] = {TX(9386), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128356, NM(127), SITE(79993), t128357, uint32_t(4)); }); });
(void)({ const Value t128358 = P15_59013; ({ const Value t128359[] = {({ const Value t128360[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128360, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128358, NM(116), SITE(79994), t128359, uint32_t(2)); }); });
(void)({ const Value t128361 = P15_59013; ({ const Value t128362[] = {({ const Value t128363[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128363, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128361, NM(117), SITE(79995), t128362, uint32_t(4)); }); });
(void)({ const Value t128364[] = {P15_59013, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128364, uint32_t(5)); });
(void)({ const Value t128365 = P15_59013; ({ const Value t128366[] = {({ const Value t128367[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128367, uint32_t(5)); }), TX(70)}; invoke(t128365, NM(116), SITE(79996), t128366, uint32_t(2)); }); });
(void)({ const Value t128368 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128369[] = {Value(function(w8890, "", 2, {P15_59013}, 2))}; invoke(t128368, NM(21), SITE(79997), t128369, uint32_t(1)); }); });
(void)({ const Value t128370 = P15_59013; ({ const Value t128371[] = {({ const Value t128372[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128372, uint32_t(5)); }), TX(70)}; invoke(t128370, NM(116), SITE(79998), t128371, uint32_t(2)); }); });
(void)({ const Value t128373 = P15_59013; ({ const Value t128374[] = {({ const Value t128375[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128375, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128373, NM(116), SITE(79999), t128374, uint32_t(2)); }); });
for (Walk t128376(listed({Value(37.8), Value(56.2)})); t128376.next();) { Value x_59018 = t128376.now();
(void)({ const Value t128377 = P15_59013; ({ const Value t128378[] = {({ const Value t128379[] = {x_59018, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128379, uint32_t(3)); }), TX(152)}; invoke(t128377, NM(116), SITE(80000), t128378, uint32_t(2)); }); });
}
Value H7_59014 = TX(9387);
(void)({ const Value t128380 = P15_59013; ({ const Value t128381[] = {H7_59014, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128380, NM(116), SITE(80001), t128381, uint32_t(2)); }); });
(void)({ const Value t128382 = P15_59013; ({ const Value t128383[] = {H7_59014, Value(0.5), TX(70), Value(0.8)}; invoke(t128382, NM(117), SITE(80002), t128383, uint32_t(4)); }); });
(void)({ const Value t128384 = P15_59013; ({ const Value t128385[] = {TX(9388), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128384, NM(116), SITE(80003), t128385, uint32_t(2)); }); });
(void)({ const Value t128386 = P15_59013; ({ const Value t128387[] = {TX(9389)}; invoke(t128386, NM(116), SITE(80004), t128387, uint32_t(1)); }); });
(void)({ const Value t128388 = P15_59013; ({ const Value t128389[] = {TX(9389), TX(281), Value(0.6)}; invoke(t128388, NM(116), SITE(80005), t128389, uint32_t(3)); }); });
(void)({ const Value t128390 = P15_59013; ({ const Value t128391[] = {TX(9390), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128390, NM(117), SITE(80006), t128391, uint32_t(4)); }); });
(void)({ const Value t128392[] = {P15_59013, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128392, uint32_t(5)); });
return undefined;
}
// dash 29513
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59042 = c[0]; 
(void)({ const Value t128598 = P15_59042; ({ const Value t128599[] = {TX(9453), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128598, NM(116), SITE(80096), t128599, uint32_t(2)); }); });
(void)({ const Value t128600 = P15_59042; ({ const Value t128601[] = {TX(9454), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t128600, NM(127), SITE(80097), t128601, uint32_t(4)); }); });
Value H7_59043 = TX(9455);
(void)({ const Value t128602 = P15_59042; ({ const Value t128603[] = {H7_59043, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128602, NM(116), SITE(80098), t128603, uint32_t(2)); }); });
(void)({ const Value t128604 = P15_59042; ({ const Value t128605[] = {H7_59043, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t128604, NM(127), SITE(80099), t128605, uint32_t(4)); }); });
(void)({ const Value t128606 = P15_59042; ({ const Value t128607[] = {H7_59043, Value(0.4), TX(70), Value(0.7)}; invoke(t128606, NM(117), SITE(80100), t128607, uint32_t(4)); }); });
(void)({ const Value t128608 = P15_59042; ({ const Value t128609[] = {TX(9456), TX(70)}; invoke(t128608, NM(116), SITE(80101), t128609, uint32_t(2)); }); });
(void)({ const Value t128610 = P15_59042; ({ const Value t128611[] = {TX(9457), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t128610, NM(117), SITE(80102), t128611, uint32_t(4)); }); });
(void)({ const Value t128612 = P15_59042; ({ const Value t128613[] = {({ const Value t128614[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128614, uint32_t(3)); }), TX(59)}; invoke(t128612, NM(116), SITE(80103), t128613, uint32_t(2)); }); });
(void)({ const Value t128615 = P15_59042; ({ const Value t128616[] = {({ const Value t128617[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128617, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128615, NM(117), SITE(80104), t128616, uint32_t(4)); }); });
for (Walk t128618(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t128618.next();) { const Value t128619 = listOf(t128618.now()); Value x_59044 = element(t128619, 0.0); Value y_59045 = element(t128619, 1.0); Value r4_59046 = element(t128619, 2.0);
{
(void)({ const Value t128620 = P15_59042; ({ const Value t128621[] = {({ const Value t128622[] = {x_59044, y_59045, r4_59046}; call(G.ell_805, undefined, t128622, uint32_t(3)); }), TX(70)}; invoke(t128620, NM(116), SITE(80105), t128621, uint32_t(2)); }); });
(void)({ const Value t128623 = P15_59042; ({ const Value t128624[] = {({ const Value t128625[] = {x_59044, y_59045, r4_59046}; call(G.ell_805, undefined, t128625, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128623, NM(117), SITE(80106), t128624, uint32_t(4)); }); });
(void)({ const Value t128626 = P15_59042; ({ const Value t128627[] = {glue({TX(89), x_59044, TX(1), y_59045, TX(2726), Value((num(r4_59046) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t128626, NM(117), SITE(80107), t128627, uint32_t(4)); }); });
}
}
for (Walk t128628(listed({Value((-19.4)), Value((-21.4))})); t128628.next();) { Value y_59047 = t128628.now();
(void)({ const Value t128629 = P15_59042; ({ const Value t128630[] = {({ const Value t128631[] = {Value((-24.0)), y_59047, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t128631, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128629, NM(116), SITE(80108), t128630, uint32_t(3)); }); });
}
(void)({ const Value t128632[] = {P15_59042, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t128632, uint32_t(6)); });
(void)({ const Value t128633 = P15_59042; ({ const Value t128634[] = {TX(9458), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t128633, NM(116), SITE(80109), t128634, uint32_t(2)); }); });
(void)({ const Value t128635 = P15_59042; ({ const Value t128636[] = {TX(9459), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t128635, NM(117), SITE(80110), t128636, uint32_t(4)); }); });
(void)({ const Value t128637[] = {P15_59042, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128637, uint32_t(6)); });
(void)({ const Value t128638[] = {P15_59042, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128638, uint32_t(6)); });
(void)({ const Value t128639 = P15_59042; ({ const Value t128640[] = {({ const Value t128641[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t128641, uint32_t(5)); }), TX(70)}; invoke(t128639, NM(116), SITE(80111), t128640, uint32_t(2)); }); });
(void)({ const Value t128642 = P15_59042; ({ const Value t128643[] = {TX(9460), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t128642, NM(117), SITE(80112), t128643, uint32_t(4)); }); });
(void)({ const Value t128644 = P15_59042; ({ const Value t128645[] = {TX(9461), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t128644, NM(117), SITE(80113), t128645, uint32_t(4)); }); });
for (Walk t128646(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t128646.next();) { Value x_59048 = t128646.now();
(void)({ const Value t128647 = P15_59042; ({ const Value t128648[] = {({ const Value t128649[] = {x_59048, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t128649, uint32_t(5)); }), TX(119)}; invoke(t128647, NM(116), SITE(80114), t128648, uint32_t(2)); }); });
}
(void)({ const Value t128650 = P15_59042; ({ const Value t128651[] = {({ const Value t128652[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128652, uint32_t(5)); }), TX(70)}; invoke(t128650, NM(116), SITE(80115), t128651, uint32_t(2)); }); });
(void)({ const Value t128653 = P15_59042; ({ const Value t128654[] = {({ const Value t128655[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128655, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t128653, NM(116), SITE(80116), t128654, uint32_t(3)); }); });
for (Walk t128656(listed({Value(36.0), Value(58.0)})); t128656.next();) { Value x_59049 = t128656.now();
(void)({ const Value t128657 = P15_59042; ({ const Value t128658[] = {({ const Value t128659[] = {x_59049, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128659, uint32_t(3)); }), TX(119)}; invoke(t128657, NM(116), SITE(80117), t128658, uint32_t(2)); }); });
}
for (Walk t128660(listed({Value(36.0), Value(58.0)})); t128660.next();) { Value x_59050 = t128660.now();
(void)({ const Value t128661 = P15_59042; ({ const Value t128662[] = {({ const Value t128663[] = {x_59050, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128663, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128661, NM(117), SITE(80118), t128662, uint32_t(4)); }); });
}
(void)({ const Value t128664 = P15_59042; ({ const Value t128665[] = {({ const Value t128666[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128666, uint32_t(5)); }), TX(70)}; invoke(t128664, NM(116), SITE(80119), t128665, uint32_t(2)); }); });
(void)({ const Value t128667 = P15_59042; ({ const Value t128668[] = {TX(9462), Value(0.6), TX(129), Value(0.8)}; invoke(t128667, NM(117), SITE(80120), t128668, uint32_t(4)); }); });
(void)({ const Value t128669 = P15_59042; ({ const Value t128670[] = {TX(9463), Value(0.5), TX(70), Value(0.6)}; invoke(t128669, NM(117), SITE(80121), t128670, uint32_t(4)); }); });
(void)({ const Value t128671[] = {P15_59042, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t128671, uint32_t(5)); });
return undefined;
}
// p 29858
Value f8930(Value q2_59236, Value t_59237, Value x_59227, Value y_59228) { 
return glue({({ const Value t129210 = add(x_59227, Value((std::cos(((num(t_59237) * M_PI) / 180.0)) * num(q2_59236)))); ({ const Value t129211[] = {Value(2.0)}; invoke(t129210, NM(437), SITE(80337), t129211, uint32_t(1)); }); }), TX(1), ({ const Value t129212 = add(y_59228, Value((std::sin(((num(t_59237) * M_PI) / 180.0)) * num(q2_59236)))); ({ const Value t129213[] = {Value(2.0)}; invoke(t129212, NM(437), SITE(80338), t129213, uint32_t(1)); }); })});
}
// front 29926
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59242 = c[0]; 
(void)({ const Value t129308 = P15_59242; ({ const Value t129309[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129308, NM(150), SITE(80379), t129309, uint32_t(3)); }); });
(void)({ const Value t129310 = P15_59242; ({ const Value t129311[] = {TX(9565), TX(70)}; invoke(t129310, NM(116), SITE(80380), t129311, uint32_t(2)); }); });
Value O2_59243 = ({ const Value t129312[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129312, uint32_t(1)); });
(void)({ const Value t129313[] = {P15_59242, O2_59243, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129313, uint32_t(4)); });
(void)({ const Value t129314[] = {P15_59242, ({ const Value t129315[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129315, uint32_t(1)); }), ({ const Value t129316[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129316, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129314, uint32_t(5)); });
(void)({ const Value t129317 = P15_59242; ({ const Value t129318[] = {TX(9566), Value(0.9), TX(70)}; invoke(t129317, NM(117), SITE(80381), t129318, uint32_t(3)); }); });
(void)({ const Value t129319 = P15_59242; ({ const Value t129320[] = {TX(9567), Value(0.9), TX(70)}; invoke(t129319, NM(117), SITE(80382), t129320, uint32_t(3)); }); });
(void)({ const Value t129321 = P15_59242; ({ const Value t129322[] = {({ const Value t129323[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129323, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129321, NM(127), SITE(80383), t129322, uint32_t(4)); }); });
(void)({ const Value t129324 = P15_59242; ({ const Value t129325[] = {TX(9568), Value(0.55), TX(123), Value(0.8)}; invoke(t129324, NM(128), SITE(80384), t129325, uint32_t(4)); }); });
(void)({ const Value t129326 = P15_59242; ({ const Value t129327[] = {TX(9569), Value(0.6), TX(123), Value(0.5)}; invoke(t129326, NM(128), SITE(80385), t129327, uint32_t(4)); }); });
(void)({ const Value t129328 = P15_59242; ({ const Value t129329[] = {TX(9570), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129328, NM(135), SITE(80386), t129329, uint32_t(4)); }); });
(void)({ const Value t129330 = P15_59242; ({ const Value t129331[] = {TX(9571), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129330, NM(135), SITE(80387), t129331, uint32_t(4)); }); });
Value G22_59244 = ({ const Value t129332[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129332, uint32_t(1)); });
(void)({ const Value t129333 = P15_59242; ({ const Value t129334[] = {G22_59244, TX(70)}; invoke(t129333, NM(116), SITE(80388), t129334, uint32_t(2)); }); });
{ double y_59245 = 54.0;
for (; (y_59245 < 70.0); (void)(y_59245 = (y_59245 + 2.0))) {
(void)({ const Value t129336 = P15_59242; ({ const Value t129337[] = {glue({TX(9572), Value(y_59245), TX(69), Value((((y_59245 < 57.0) || (y_59245 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59245)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129336, NM(128), SITE(80389), t129337, uint32_t(4)); }); });
} }
(void)({ const Value t129338[] = {P15_59242, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129338, uint32_t(4)); });
(void)({ const Value t129339[] = {P15_59242, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129339, uint32_t(5)); });
(void)({ const Value t129340 = P15_59242; ({ const Value t129341[] = {({ const Value t129342[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129342, uint32_t(5)); }), TX(116)}; invoke(t129340, NM(129), SITE(80390), t129341, uint32_t(2)); }); });
(void)({ const Value t129343 = P15_59242; ({ const Value t129344[] = {({ const Value t129345[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129345, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129343, NM(135), SITE(80391), t129344, uint32_t(4)); }); });
(void)({ const Value t129346 = P15_59242; ({ const Value t129347[] = {({ const Value t129348[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129348, uint32_t(5)); }), TX(70)}; invoke(t129346, NM(129), SITE(80392), t129347, uint32_t(2)); }); });
for (Walk t129349(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129349.next();) { Value x_59246 = t129349.now();
(void)({ const Value t129350 = P15_59242; ({ const Value t129351[] = {glue({TX(89), x_59246, TX(9573), x_59246, TX(9574)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129350, NM(128), SITE(80393), t129351, uint32_t(4)); }); });
}
(void)({ const Value t129352 = P15_59242; ({ const Value t129353[] = {TX(9575), Value(1.0), TX(123), Value(0.95)}; invoke(t129352, NM(117), SITE(80394), t129353, uint32_t(4)); }); });
(void)({ const Value t129354 = P15_59242; ({ const Value t129355[] = {({ const Value t129356[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129356, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129354, NM(127), SITE(80395), t129355, uint32_t(4)); }); });
(void)({ const Value t129357 = P15_59242; ({ const Value t129358[] = {TX(9576), TX(70)}; invoke(t129357, NM(116), SITE(80396), t129358, uint32_t(2)); }); });
(void)({ const Value t129359 = P15_59242; ({ const Value t129360[] = {TX(9577), TX(70)}; invoke(t129359, NM(129), SITE(80397), t129360, uint32_t(2)); }); });
(void)({ const Value t129361 = P15_59242; ({ const Value t129362[] = {({ const Value t129363[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129363, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129361, NM(129), SITE(80398), t129362, uint32_t(3)); }); });
(void)({ const Value t129364 = P15_59242; ({ const Value t129365[] = {TX(143), ({ const Value t129366[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129366, uint32_t(5)); })}; invoke(t129364, NM(133), SITE(80399), t129365, uint32_t(2)); }); });
for (Walk t129367(listed({Value(57.0), Value(60.4), Value(63.8)})); t129367.next();) { Value x_59247 = t129367.now();
(void)({ const Value t129368 = P15_59242; ({ const Value t129369[] = {glue({TX(89), x_59247, TX(9578), x_59247, TX(9579)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129368, NM(128), SITE(80400), t129369, uint32_t(4)); }); });
}
(void)({ const Value t129370 = P15_59242; ({ const Value t129371[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129370, NM(136), SITE(80401), t129371, uint32_t(4)); }); });
(void)({ const Value t129372 = P15_59242; ({ const Value t129373[] = {TX(9580), Value(0.5), TX(123), Value(0.55)}; invoke(t129372, NM(117), SITE(80402), t129373, uint32_t(4)); }); });
(void)({ const Value t129374 = P15_59242; ({ const Value t129375[] = {({ const Value t129376[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129376, uint32_t(5)); }), TX(70)}; invoke(t129374, NM(129), SITE(80403), t129375, uint32_t(2)); }); });
(void)({ const Value t129377 = P15_59242; ({ const Value t129378[] = {({ const Value t129379[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129379, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129377, NM(129), SITE(80404), t129378, uint32_t(2)); }); });
{ double x_59248 = 56.4;
for (; (x_59248 < 69.0); (void)(x_59248 = (x_59248 + 1.8))) {
(void)({ const Value t129381 = P15_59242; ({ const Value t129382[] = {glue({TX(89), Value(x_59248), TX(9581), Value(x_59248), TX(9582)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129381, NM(128), SITE(80405), t129382, uint32_t(4)); }); });
} }
for (Walk t129383(listed({Value(28.0), Value(30.4), Value(32.8)})); t129383.next();) { Value y_59249 = t129383.now();
(void)({ const Value t129384 = P15_59242; ({ const Value t129385[] = {glue({TX(9583), y_59249, TX(7999), y_59249}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129384, NM(128), SITE(80406), t129385, uint32_t(4)); }); });
}
(void)({ const Value t129386 = P15_59242; ({ const Value t129387[] = {({ const Value t129388[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129388, uint32_t(5)); }), TX(70)}; invoke(t129386, NM(116), SITE(80407), t129387, uint32_t(2)); }); });
(void)({ const Value t129389 = P15_59242; ({ const Value t129390[] = {({ const Value t129391[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129391, uint32_t(5)); }), TX(70)}; invoke(t129389, NM(116), SITE(80408), t129390, uint32_t(2)); }); });
for (Walk t129392(listed({Value((-7.6)), Value(7.6)})); t129392.next();) { Value x_59250 = t129392.now();
(void)({ const Value t129393 = P15_59242; ({ const Value t129394[] = {glue({TX(89), x_59250, TX(9584), x_59250, TX(9585)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129393, NM(117), SITE(80409), t129394, uint32_t(4)); }); });
}
(void)({ const Value t129395 = P15_59242; ({ const Value t129396[] = {({ const Value t129397[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129397, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129395, NM(127), SITE(80410), t129396, uint32_t(4)); }); });
(void)({ const Value t129398 = P15_59242; ({ const Value t129399[] = {({ const Value t129400[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129400, uint32_t(5)); }), TX(70)}; invoke(t129398, NM(116), SITE(80411), t129399, uint32_t(2)); }); });
for (Walk t129401(listed({Value((-7.6)), Value(7.6)})); t129401.next();) { Value x_59251 = t129401.now();
(void)({ const Value t129402 = P15_59242; ({ const Value t129403[] = {glue({TX(89), x_59251, TX(9584), x_59251, TX(9585)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129402, NM(117), SITE(80412), t129403, uint32_t(4)); }); });
}
return undefined;
}
// rear 31140
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59480 = c[0]; 
(void)({ const Value t131412 = P15_59480; ({ const Value t131413[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131412, NM(150), SITE(81187), t131413, uint32_t(3)); }); });
(void)({ const Value t131414 = P15_59480; ({ const Value t131415[] = {TX(9996), TX(70)}; invoke(t131414, NM(116), SITE(81188), t131415, uint32_t(2)); }); });
(void)({ const Value t131416[] = {P15_59480, ({ const Value t131417[] = {G.S33_861}; call(G.hull2_835, undefined, t131417, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1416), {Value(0.5)})}; call(G.shell2_839, undefined, t131416, uint32_t(5)); });
(void)({ const Value t131418[] = {P15_59480, TX(9997), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131418, uint32_t(5)); });
Value g_59481 = TX(9998);
(void)({ const Value t131419 = P15_59480; ({ const Value t131420[] = {g_59481, TX(70)}; invoke(t131419, NM(129), SITE(81189), t131420, uint32_t(2)); }); });
(void)({ const Value t131421 = P15_59480; ({ const Value t131422[] = {g_59481, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131421, NM(135), SITE(81190), t131422, uint32_t(4)); }); });
(void)({ const Value t131423 = P15_59480; ({ const Value t131424[] = {g_59481, Value(0.8), TX(70), Value(1.0)}; invoke(t131423, NM(128), SITE(81191), t131424, uint32_t(4)); }); });
(void)({ const Value t131425 = P15_59480; ({ const Value t131426[] = {TX(9999), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131425, NM(129), SITE(81192), t131426, uint32_t(2)); }); });
{ double x_59489 = 17.0;
for (; (x_59489 < 36.0); (void)(x_59489 = (x_59489 + 1.7))) {
(void)({ const Value t131428 = P15_59480; ({ const Value t131429[] = {glue({TX(89), Value(x_59489), TX(10000), Value((x_59489 - 0.3)), TX(10001)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131428, NM(128), SITE(81193), t131429, uint32_t(4)); }); });
} }
Value d_59482 = TX(10002);
(void)({ const Value t131430 = P15_59480; ({ const Value t131431[] = {d_59482, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131430, NM(116), SITE(81194), t131431, uint32_t(2)); }); });
(void)({ const Value t131432 = P15_59480; ({ const Value t131433[] = {d_59482, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131432, NM(131), SITE(81195), t131433, uint32_t(4)); }); });
(void)({ const Value t131434 = P15_59480; ({ const Value t131435[] = {d_59482, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131434, NM(127), SITE(81196), t131435, uint32_t(4)); }); });
(void)({ const Value t131436 = P15_59480; ({ const Value t131437[] = {d_59482, Value(0.45), TX(70), Value(0.9)}; invoke(t131436, NM(117), SITE(81197), t131437, uint32_t(4)); }); });
(void)({ const Value t131438 = P15_59480; ({ const Value t131439[] = {TX(10003), Value(0.8), TX(70), Value(1.0)}; invoke(t131438, NM(117), SITE(81198), t131439, uint32_t(4)); }); });
(void)({ const Value t131440 = P15_59480; ({ const Value t131441[] = {TX(10004), Value(0.8), TX(70), Value(1.0)}; invoke(t131440, NM(117), SITE(81199), t131441, uint32_t(4)); }); });
Value t_59483 = ({ const Value t131442[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131442, uint32_t(1)); });
(void)({ const Value t131443 = P15_59480; ({ const Value t131444[] = {t_59483, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131443, NM(116), SITE(81200), t131444, uint32_t(2)); }); });
(void)({ const Value t131445 = P15_59480; ({ const Value t131446[] = {t_59483, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131445, NM(127), SITE(81201), t131446, uint32_t(4)); }); });
(void)({ const Value t131447 = P15_59480; ({ const Value t131448[] = {t_59483, Value(0.5), TX(70), Value(0.9)}; invoke(t131447, NM(117), SITE(81202), t131448, uint32_t(4)); }); });
Value m3_59484 = TX(10005);
(void)({ const Value t131449 = P15_59480; ({ const Value t131450[] = {m3_59484, TX(70)}; invoke(t131449, NM(129), SITE(81203), t131450, uint32_t(2)); }); });

(void)({ const Value t131451 = P15_59480; ({ const Value t131452[] = {TX(10006), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131451, NM(129), SITE(81204), t131452, uint32_t(3)); }); });
(void)({ const Value t131453 = P15_59480; ({ const Value t131454[] = {TX(10007), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131453, NM(128), SITE(81205), t131454, uint32_t(4)); }); });
(void)f8975(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59480);
(void)f8975(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59480);
(void)({ const Value t131455 = P15_59480; ({ const Value t131456[] = {TX(10008), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131455, NM(128), SITE(81206), t131456, uint32_t(4)); }); });
(void)({ const Value t131457 = P15_59480; ({ const Value t131458[] = {TX(10009), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131457, NM(128), SITE(81207), t131458, uint32_t(4)); }); });
(void)({ const Value t131459 = P15_59480; ({ const Value t131460[] = {({ const Value t131461[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131461, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131459, NM(129), SITE(81208), t131460, uint32_t(2)); }); });
(void)({ const Value t131462 = P15_59480; ({ const Value t131463[] = {({ const Value t131464[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131464, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131462, NM(129), SITE(81209), t131463, uint32_t(2)); }); });
(void)({ const Value t131465 = P15_59480; ({ const Value t131466[] = {({ const Value t131467[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131467, uint32_t(3)); }), TX(70)}; invoke(t131465, NM(129), SITE(81210), t131466, uint32_t(2)); }); });
(void)({ const Value t131468 = P15_59480; ({ const Value t131469[] = {TX(10010), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131468, NM(129), SITE(81211), t131469, uint32_t(3)); }); });
(void)({ const Value t131470 = P15_59480; ({ const Value t131471[] = {({ const Value t131472[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131472, uint32_t(3)); }), TX(70)}; invoke(t131470, NM(129), SITE(81212), t131471, uint32_t(2)); }); });
(void)({ const Value t131473 = P15_59480; ({ const Value t131474[] = {({ const Value t131475[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131475, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131473, NM(129), SITE(81213), t131474, uint32_t(2)); }); });
for (Walk t131476(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131476.next();) { const Value t131477 = listOf(t131476.now()); Value a2_59507 = element(t131477, 0.0); Value b_59508 = element(t131477, 1.0);
(void)({ const Value t131478 = P15_59480; ({ const Value t131479[] = {TX(60), ({ const Value t131480[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59507, b_59508}; call(G.arc_852, undefined, t131480, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131478, NM(133), SITE(81214), t131479, uint32_t(3)); }); });
}
(void)({ const Value t131481 = P15_59480; ({ const Value t131482[] = {TX(143), ({ const Value t131483[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131483, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131481, NM(133), SITE(81215), t131482, uint32_t(3)); }); });
(void)({ const Value t131484 = P15_59480; ({ const Value t131485[] = {TX(144), ({ const Value t131486[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131486, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131484, NM(133), SITE(81216), t131485, uint32_t(3)); }); });
(void)({ const Value t131487 = P15_59480; ({ const Value t131488[] = {({ const Value t131489[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131489, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131487, NM(129), SITE(81217), t131488, uint32_t(3)); }); });
(void)({ const Value t131490 = P15_59480; ({ const Value t131491[] = {TX(10011), TX(92), Value(0.3)}; invoke(t131490, NM(129), SITE(81218), t131491, uint32_t(3)); }); });
(void)({ const Value t131492 = P15_59480; ({ const Value t131493[] = {({ const Value t131494[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131494, uint32_t(3)); }), TX(70)}; invoke(t131492, NM(116), SITE(81219), t131493, uint32_t(2)); }); });
(void)({ const Value t131495 = P15_59480; ({ const Value t131496[] = {({ const Value t131497[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131497, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131495, NM(116), SITE(81220), t131496, uint32_t(2)); }); });
(void)({ const Value t131498 = P15_59480; ({ const Value t131499[] = {({ const Value t131500[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131500, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131498, NM(127), SITE(81221), t131499, uint32_t(4)); }); });
(void)({ const Value t131501 = P15_59480; ({ const Value t131502[] = {({ const Value t131503[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131503, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131501, NM(116), SITE(81222), t131502, uint32_t(2)); }); });
for (Walk t131504(listed({Value(6.4), Value(9.6), Value(12.8)})); t131504.next();) { Value r4_59509 = t131504.now();
(void)({ const Value t131505 = P15_59480; ({ const Value t131506[] = {({ const Value t131507[] = {Value(0.0), Value(79.4), r4_59509}; call(G.el_838, undefined, t131507, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131505, NM(117), SITE(81223), t131506, uint32_t(4)); }); });
}
{ double i_59510 = 0.0;
for (; (i_59510 < 8.0); (i_59510 = (i_59510 + 1.0))) {
{
double a2_59511 = ((((i_59510 * 45.0) + 14.0) * M_PI) / 180.0); double x_59512 = std::cos(a2_59511); double y_59513 = std::sin(a2_59511); double n3_59514 = 0.42;
(void)({ const Value t131509 = P15_59480; ({ const Value t131510[] = {glue({TX(89), Value(((2.0 * x_59512) - (n3_59514 * y_59513))), TX(1), Value(((79.4 + (2.0 * y_59513)) + (n3_59514 * x_59512))), TX(69), Value(((15.6 * x_59512) - (0.2 * y_59513))), TX(1), Value(((79.4 + (15.6 * y_59513)) + (0.2 * x_59512))), TX(69), Value(((15.6 * x_59512) + (0.2 * y_59513))), TX(1), Value(((79.4 + (15.6 * y_59513)) - (0.2 * x_59512))), TX(69), Value(((2.0 * x_59512) + (n3_59514 * y_59513))), TX(1), Value(((79.4 + (2.0 * y_59513)) - (n3_59514 * x_59512))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131509, NM(116), SITE(81224), t131510, uint32_t(2)); }); });
}
} }
(void)({ const Value t131511 = P15_59480; ({ const Value t131512[] = {({ const Value t131513[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131513, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131511, NM(117), SITE(81225), t131512, uint32_t(4)); }); });
(void)({ const Value t131514 = P15_59480; ({ const Value t131515[] = {({ const Value t131516[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131516, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131514, NM(116), SITE(81226), t131515, uint32_t(2)); }); });
(void)({ const Value t131517 = P15_59480; ({ const Value t131518[] = {({ const Value t131519[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131519, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131517, NM(116), SITE(81227), t131518, uint32_t(3)); }); });
(void)({ const Value t131520 = P15_59480; ({ const Value t131521[] = {({ const Value t131522[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131522, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131520, NM(116), SITE(81228), t131521, uint32_t(2)); }); });
Value c2_59486 = TX(10012);
(void)({ const Value t131523 = P15_59480; ({ const Value t131524[] = {c2_59486, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131523, NM(116), SITE(81229), t131524, uint32_t(2)); }); });
(void)f8975(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59480);
(void)({ const Value t131525 = P15_59480; ({ const Value t131526[] = {c2_59486, Value(0.6), TX(70), Value(0.9)}; invoke(t131525, NM(117), SITE(81230), t131526, uint32_t(4)); }); });
(void)({ const Value t131527 = P15_59480; ({ const Value t131528[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131527, NM(136), SITE(81231), t131528, uint32_t(4)); }); });
Value u_59487 = TX(10013);
(void)({ const Value t131529 = P15_59480; ({ const Value t131530[] = {u_59487, TX(70)}; invoke(t131529, NM(129), SITE(81232), t131530, uint32_t(2)); }); });
(void)({ const Value t131531 = P15_59480; ({ const Value t131532[] = {TX(10014), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131531, NM(128), SITE(81233), t131532, uint32_t(4)); }); });
(void)f8975(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59480);
(void)({ const Value t131533 = P15_59480; ({ const Value t131534[] = {TX(10015), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131533, NM(129), SITE(81234), t131534, uint32_t(2)); }); });
(void)({ const Value t131535 = P15_59480; ({ const Value t131536[] = {TX(10015), Value(0.3), TX(70), Value(0.8)}; invoke(t131535, NM(128), SITE(81235), t131536, uint32_t(4)); }); });
Value f3_59488 = TX(10016);
(void)({ const Value t131537 = P15_59480; ({ const Value t131538[] = {f3_59488, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131537, NM(116), SITE(81236), t131538, uint32_t(2)); }); });
(void)({ const Value t131539 = P15_59480; ({ const Value t131540[] = {f3_59488, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131539, NM(127), SITE(81237), t131540, uint32_t(4)); }); });
(void)({ const Value t131541 = P15_59480; ({ const Value t131542[] = {({ const Value t131543[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131543, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131541, NM(116), SITE(81238), t131542, uint32_t(3)); }); });
(void)({ const Value t131544 = P15_59480; ({ const Value t131545[] = {({ const Value t131546[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131546, uint32_t(3)); }), TX(70)}; invoke(t131544, NM(129), SITE(81239), t131545, uint32_t(2)); }); });
(void)({ const Value t131547 = P15_59480; ({ const Value t131548[] = {({ const Value t131549[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131549, uint32_t(3)); }), TX(59)}; invoke(t131547, NM(129), SITE(81240), t131548, uint32_t(2)); }); });
(void)({ const Value t131550 = P15_59480; ({ const Value t131551[] = {({ const Value t131552[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131552, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131550, NM(135), SITE(81241), t131551, uint32_t(4)); }); });
for (Walk t131553(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131553.next();) { Value y_59515 = t131553.now();
(void)({ const Value t131554 = P15_59480; ({ const Value t131555[] = {glue({TX(7200), y_59515, TX(69), Value((less(y_59515, Value(50.0), 0) ? (82.6 - ((num(y_59515) - 44.0) * 0.5)) : 78.4)), TX(1), y_59515}), Value(0.35), TX(70), Value(0.8)}; invoke(t131554, NM(128), SITE(81242), t131555, uint32_t(4)); }); });
}
(void)({ const Value t131556[] = {P15_59480, TX(10017), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; call(G.side3_843, undefined, t131556, uint32_t(5)); });
return undefined;
}
// front 32098
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59775 = c[0]; 
Value D11_59776 = ({ const Value t133005[] = {G.F38_883}; call(G.sym_803, undefined, t133005, uint32_t(1)); });
(void)({ const Value t133006 = P15_59775; ({ const Value t133007[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133006, NM(150), SITE(81811), t133007, uint32_t(3)); }); });
(void)({ const Value t133008[] = {P15_59775, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133008, uint32_t(4)); });
(void)({ const Value t133009 = P15_59775; ({ const Value t133010[] = {({ const Value t133011[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133011, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133009, NM(116), SITE(81812), t133010, uint32_t(2)); }); });
(void)({ const Value t133012 = P15_59775; ({ const Value t133013[] = {D11_59776}; invoke(t133012, NM(116), SITE(81813), t133013, uint32_t(1)); }); });
(void)({ const Value t133014[] = {P15_59775, D11_59776, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133014, uint32_t(5)); });
Value W9_59777 = TX(10308);
(void)({ const Value t133015[] = {P15_59775, W9_59777, TX(10309), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133015, uint32_t(5)); });
(void)({ const Value t133016 = P15_59775; ({ const Value t133017[] = {W9_59777, Value(0.9), TX(116), Value(0.95)}; invoke(t133016, NM(117), SITE(81814), t133017, uint32_t(4)); }); });
(void)({ const Value t133018 = P15_59775; ({ const Value t133019[] = {W9_59777, Value(0.25), TX(123), Value(0.45)}; invoke(t133018, NM(117), SITE(81815), t133019, uint32_t(4)); }); });
for (Walk t133020(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133020.next();) { Value x_59784 = t133020.now();
{
(void)({ const Value t133021 = P15_59775; ({ const Value t133022[] = {glue({TX(89), x_59784, TX(10310), Value((num(x_59784) - 21.0)), TX(10311)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133021, NM(117), SITE(81816), t133022, uint32_t(4)); }); });
(void)({ const Value t133023 = P15_59775; ({ const Value t133024[] = {glue({TX(89), Value((num(x_59784) - 24.0)), TX(10312), Value((num(x_59784) - 2.0)), TX(10313)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133023, NM(117), SITE(81817), t133024, uint32_t(4)); }); });
}
}
Value N8_59778 = TX(10314);
(void)({ const Value t133025 = P15_59775; ({ const Value t133026[] = {N8_59778}; invoke(t133025, NM(116), SITE(81818), t133026, uint32_t(1)); }); });
(void)({ const Value t133027 = P15_59775; ({ const Value t133028[] = {N8_59778, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133027, NM(127), SITE(81819), t133028, uint32_t(4)); }); });
(void)({ const Value t133029 = P15_59775; ({ const Value t133030[] = {TX(10315), Value(0.45), TX(123), Value(0.55)}; invoke(t133029, NM(117), SITE(81820), t133030, uint32_t(4)); }); });
(void)({ const Value t133031 = P15_59775; ({ const Value t133032[] = {TX(10316), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133031, NM(135), SITE(81821), t133032, uint32_t(4)); }); });
(void)({ const Value t133033 = P15_59775; ({ const Value t133034[] = {TX(10317), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133033, NM(135), SITE(81822), t133034, uint32_t(4)); }); });
(void)({ const Value t133035 = P15_59775; ({ const Value t133036[] = {TX(10318), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133035, NM(127), SITE(81823), t133036, uint32_t(4)); }); });
(void)({ const Value t133037 = P15_59775; ({ const Value t133038[] = {TX(10319), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133037, NM(135), SITE(81824), t133038, uint32_t(4)); }); });
{ double i_59785 = 0.0;
for (; (i_59785 < 5.0); (i_59785 = (i_59785 + 1.0))) {
(void)({ const Value t133040 = P15_59775; ({ const Value t133041[] = {glue({TX(10320), Value((80.0 + (i_59785 * 1.0))), TX(10321), Value((79.0 + (i_59785 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133040, NM(128), SITE(81825), t133041, uint32_t(4)); }); });
} }
(void)({ const Value t133042 = P15_59775; ({ const Value t133043[] = {TX(10322), Value(0.3), TX(281), Value(0.3)}; invoke(t133042, NM(128), SITE(81826), t133043, uint32_t(4)); }); });
Value M7_59779 = TX(10323);
(void)({ const Value t133044 = P15_59775; ({ const Value t133045[] = {TX(10324), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133044, NM(127), SITE(81827), t133045, uint32_t(4)); }); });
(void)({ const Value t133046 = P15_59775; ({ const Value t133047[] = {M7_59779, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133046, NM(116), SITE(81828), t133047, uint32_t(2)); }); });
(void)({ const Value t133048 = P15_59775; ({ const Value t133049[] = {M7_59779, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133048, NM(127), SITE(81829), t133049, uint32_t(4)); }); });
(void)({ const Value t133050 = P15_59775; ({ const Value t133051[] = {M7_59779, Value(0.5), TX(123), Value(0.85)}; invoke(t133050, NM(117), SITE(81830), t133051, uint32_t(4)); }); });
(void)({ const Value t133052 = P15_59775; ({ const Value t133053[] = {TX(10325), TX(116)}; invoke(t133052, NM(116), SITE(81831), t133053, uint32_t(2)); }); });
(void)({ const Value t133054 = P15_59775; ({ const Value t133055[] = {TX(10326), Value(0.3), TX(123), Value(0.7)}; invoke(t133054, NM(117), SITE(81832), t133055, uint32_t(4)); }); });
(void)({ const Value t133056 = P15_59775; ({ const Value t133057[] = {({ const Value t133058[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133058, uint32_t(3)); }), TX(116)}; invoke(t133056, NM(116), SITE(81833), t133057, uint32_t(2)); }); });
(void)({ const Value t133059 = P15_59775; ({ const Value t133060[] = {({ const Value t133061[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133061, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133059, NM(116), SITE(81834), t133060, uint32_t(2)); }); });
(void)({ const Value t133062 = P15_59775; ({ const Value t133063[] = {({ const Value t133064[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133064, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133062, NM(117), SITE(81835), t133063, uint32_t(4)); }); });
Value G22_59780 = TX(10327);
(void)({ const Value t133065 = P15_59775; ({ const Value t133066[] = {G22_59780, TX(116)}; invoke(t133065, NM(129), SITE(81836), t133066, uint32_t(2)); }); });
(void)({ const Value t133067 = P15_59775; ({ const Value t133068[] = {G22_59780, Value(0.4), TX(123), Value(0.8)}; invoke(t133067, NM(128), SITE(81837), t133068, uint32_t(4)); }); });
Value H7_59781 = TX(10328);
(void)({ const Value t133069 = P15_59775; ({ const Value t133070[] = {H7_59781, TX(120)}; invoke(t133069, NM(129), SITE(81838), t133070, uint32_t(2)); }); });
(void)({ const Value t133071 = P15_59775; ({ const Value t133072[] = {H7_59781, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t133071, NM(135), SITE(81839), t133072, uint32_t(4)); }); });
(void)({ const Value t133073 = P15_59775; ({ const Value t133074[] = {({ const Value t133075[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133075, uint32_t(3)); }), TX(116)}; invoke(t133073, NM(129), SITE(81840), t133074, uint32_t(2)); }); });
(void)({ const Value t133076 = P15_59775; ({ const Value t133077[] = {({ const Value t133078[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133078, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133076, NM(128), SITE(81841), t133077, uint32_t(4)); }); });
(void)({ const Value t133079 = P15_59775; ({ const Value t133080[] = {TX(117), ({ const Value t133081[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133081, uint32_t(3)); })}; invoke(t133079, NM(133), SITE(81842), t133080, uint32_t(2)); }); });
{ double x_59786 = 52.0;
for (; (x_59786 < 64.0); (void)(x_59786 = (x_59786 + 1.7))) {
(void)({ const Value t133083 = P15_59775; ({ const Value t133084[] = {glue({TX(89), Value(x_59786), TX(10329), Value(x_59786), TX(10330)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133083, NM(128), SITE(81843), t133084, uint32_t(4)); }); });
} }
(void)({ const Value t133085 = P15_59775; ({ const Value t133086[] = {H7_59781, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133085, NM(135), SITE(81844), t133086, uint32_t(4)); }); });
(void)({ const Value t133087 = P15_59775; ({ const Value t133088[] = {TX(10331), Value(0.5), TX(92), Value(0.7)}; invoke(t133087, NM(128), SITE(81845), t133088, uint32_t(4)); }); });
Value U2_59782 = TX(10332);
(void)({ const Value t133089 = P15_59775; ({ const Value t133090[] = {U2_59782, TX(116)}; invoke(t133089, NM(129), SITE(81846), t133090, uint32_t(2)); }); });
(void)({ const Value t133091 = P15_59775; ({ const Value t133092[] = {U2_59782, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133091, NM(135), SITE(81847), t133092, uint32_t(4)); }); });
(void)({ const Value t133093 = P15_59775; ({ const Value t133094[] = {U2_59782, Value(0.4), TX(123), Value(0.7)}; invoke(t133093, NM(128), SITE(81848), t133094, uint32_t(4)); }); });
Value I2_59783 = TX(10333);
(void)({ const Value t133095 = P15_59775; ({ const Value t133096[] = {I2_59783, TX(116)}; invoke(t133095, NM(129), SITE(81849), t133096, uint32_t(2)); }); });
(void)({ const Value t133097 = P15_59775; ({ const Value t133098[] = {I2_59783, Value(0.35), TX(123), Value(0.7)}; invoke(t133097, NM(128), SITE(81850), t133098, uint32_t(4)); }); });
(void)({ const Value t133099 = P15_59775; ({ const Value t133100[] = {TX(143), TX(10334), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133099, NM(133), SITE(81851), t133100, uint32_t(3)); }); });
(void)({ const Value t133101 = P15_59775; ({ const Value t133102[] = {TX(7016), TX(10335)}; invoke(t133101, NM(133), SITE(81852), t133102, uint32_t(2)); }); });
(void)({ const Value t133103[] = {P15_59775, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133103, uint32_t(4)); });
(void)({ const Value t133104 = P15_59775; ({ const Value t133105[] = {TX(10336), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133104, NM(135), SITE(81853), t133105, uint32_t(4)); }); });
(void)({ const Value t133106 = P15_59775; ({ const Value t133107[] = {({ const Value t133108[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133108, uint32_t(5)); }), TX(70)}; invoke(t133106, NM(116), SITE(81854), t133107, uint32_t(2)); }); });
(void)({ const Value t133109 = P15_59775; ({ const Value t133110[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133109, NM(136), SITE(81855), t133110, uint32_t(4)); }); });
return undefined;
}
// function 33565
Value w9063(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60140 = c.fn->held_()[0];   
Value b_60144 = ({ const Value t135656[] = {TX(10820)}; call(G.half_737, undefined, t135656, uint32_t(1)); });
(void)({ const Value t135657 = P15_60140; ({ const Value t135658[] = {b_60144}; invoke(t135657, NM(116), SITE(82818), t135658, uint32_t(1)); }); });
(void)({ const Value t135659 = P15_60140; ({ const Value t135660[] = {b_60144, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.12), TX(1971), Value(0.08)}), listed({Value(0.88), TX(1971), Value(0.08)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t135659, NM(131), SITE(82819), t135660, uint32_t(4)); }); });
(void)({ const Value t135661 = P15_60140; ({ const Value t135662[] = {b_60144, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t135661, NM(127), SITE(82820), t135662, uint32_t(4)); }); });
return undefined;
}
// cut3 35088
Value f9131(double y_60562, Value pts3_60549) { 
Value c2_60563 = Value(array());
{ double i_60564 = 0.0;
for (; ({ double t138594 = i_60564; less(Value(t138594), lengthOf(pts3_60549, SITE(83864)), 0); }); (i_60564 = (i_60564 + 1.0))) {
{
Value a2_60565 = element(pts3_60549, i_60564); Value b_60566 = element(pts3_60549, ({ double t138595 = (i_60564 + 1.0); Jmod(t138595, num(lengthOf(pts3_60549, SITE(83865)))); }));
if (({ bool t138596 = less(element(a2_60565, 1.0), Value(y_60562), 2); !(t138596 == less(element(b_60566, 1.0), Value(y_60562), 2)); })) {
(void)({ const Value t138597 = c2_60563; ({ const Value t138598[] = {({ Value t138603 = element(a2_60565, 0.0); add(t138603, Value(({ double t138602 = ({ double t138600 = ({ Value t138599 = element(b_60566, 0.0); (num(t138599) - num(element(a2_60565, 0.0))); }); (t138600 * (y_60562 - num(element(a2_60565, 1.0)))); }); (t138602 / ({ Value t138601 = element(b_60566, 1.0); (num(t138601) - num(element(a2_60565, 1.0))); })); }))); })}; invoke(t138597, NM(2), SITE(83866), t138598, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60563, SITE(83871)), Value(2.0), 0) ? null : listed({({ const Value t138604 = global(NM(14), SITE(83867)); ({ Arr* t138605 = array(1); spread(t138605, c2_60563); const Value t138605r = invoke(t138604, NM(134), SITE(83868), t138605->a, uint32_t(t138605->n)); keep(t138605); t138605r; }); }), ({ const Value t138606 = global(NM(14), SITE(83869)); ({ Arr* t138607 = array(1); spread(t138607, c2_60563); const Value t138607r = invoke(t138606, NM(130), SITE(83870), t138607->a, uint32_t(t138607->n)); keep(t138607); t138607r; }); })}));
}
// draw 35310
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60729 = c[0]; Value L5_60730 = c[1]; Value X_60731 = c[2]; 
const Value t138970 = listOf(({ const Value t138969[] = {P15_60729, L5_60730, X_60731, made(SHAPE(1491), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t138969, uint32_t(4)); })); Value x_60732 = element(t138970, 0.0); Value y_60733 = element(t138970, 1.0);
double a2_60734 = 26.0; double b_60735 = (num(y_60733) * 0.5); double c2_60736 = (num(y_60733) * 0.73);
(void)({ const Value t138971[] = {P15_60729, Value((a2_60734 + 2.0)), Value((a2_60734 + 3.0)), Value((num(y_60733) * 0.02)), Value((num(y_60733) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1486), {Value((num(y_60733) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t138971, uint32_t(8)); });
if (!truthy(get(get(P15_60729, NM(171), SITE(83917)), NM(655), SITE(83918)))) {
(void)({ const Value t138972[] = {P15_60729, glue({TX(89), ({ const Value t138973[] = {Value((a2_60734 + 1.0))}; call(G.N3_922, undefined, t138973, uint32_t(1)); }), TX(1), ({ const Value t138974[] = {Value((num(y_60733) * 0.1))}; call(G.N3_922, undefined, t138974, uint32_t(1)); }), TX(69), ({ const Value t138975[] = {Value((a2_60734 + 3.0))}; call(G.N3_922, undefined, t138975, uint32_t(1)); }), TX(1), ({ const Value t138976[] = {Value((c2_60736 + 2.0))}; call(G.N3_922, undefined, t138976, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t138972, uint32_t(4)); });
}
(void)({ const Value t138977[] = {P15_60729, listed({listed({Value((-a2_60734)), Value(b_60735)}), listed({Value(a2_60734), Value(b_60735)}), listed({Value((a2_60734 + 1.0)), Value(c2_60736)}), listed({Value(((-a2_60734) - 1.0)), Value(c2_60736)})}), made(SHAPE(1492), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t138977, uint32_t(3)); });
return undefined;
}
// function 37495
Value w9350(const Call& c) { (void)c;   const double s2_61528 = num(c.fn->held_()[0]); const Value edge7_61531 = c.fn->held_()[1]; const Value f3_61530 = c.fn->held_()[2];  Value y_61544 = c[0]; 
return Value(((-s2_61528) * num(({ const Value t141829[] = {f3_61530, y_61544}; call(edge7_61531, undefined, t141829, uint32_t(2)); }))));
}
// level 40092
Value w9557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62364 = c[0]; Value low9_62365 = c[1]; 
double lo_62366 = 1000000000.0; double hi_62367 = (-1000000000.0);
{ double q2_62372 = (-6.0);
for (; (q2_62372 <= 6.0); (q2_62372 = (q2_62372 + 1.0))) {
{
Value h4_62373 = ({ const Value t143090 = get(self, NM(4), SITE(86117)); ({ const Value t143091[] = {({ Value t143093 = get(b_62364, NM(103), SITE(86118)); add(t143093, Value(({ double t143092 = (q2_62372 / 6.0); (t143092 * num(get(b_62364, NM(295), SITE(86119)))); }))); })}; invoke(t143090, NM(42), SITE(86120), t143091, uint32_t(1)); }); });
(void)(lo_62366 = Jmin(lo_62366, num(h4_62373)));
(void)(hi_62367 = Jmax(hi_62367, num(h4_62373)));
}
} }
Value X3_62368 = ({ const Value t143094 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t143095[] = {Value(function(w9558, "", 1, {b_62364}, 2))}; invoke(t143094, NM(16), SITE(86121), t143095, uint32_t(1)); }); }); double edge7_62369 = num(({ const Value t143096 = global(NM(14), SITE(86122)); ({ Arr* t143097 = array(1); spread(t143097, ({ const Value t143098 = X3_62368; ({ const Value t143099[] = {Value(function(w9559, "", 1, {self}, 2))}; invoke(t143098, NM(16), SITE(86123), t143099, uint32_t(1)); }); })); const Value t143097r = invoke(t143096, NM(130), SITE(86124), t143097->a, uint32_t(t143097->n)); keep(t143097); t143097r; }); })); Value most2_62370 = ({ const Value t143100[] = {get(b_62364, NM(450), SITE(86125)), Value(edge7_62369)}; call(G.sill_1173, undefined, t143100, uint32_t(2)); }); Value here3_62371 = ({ const Value t143101 = get(self, NM(4), SITE(86126)); ({ const Value t143102[] = {get(b_62364, NM(103), SITE(86127))}; invoke(t143101, NM(42), SITE(86128), t143102, uint32_t(1)); }); });
if (equal(get(b_62364, NM(83), SITE(86129)), TX(2273))) {
{
if (((lo_62366 < 24.0) || (hi_62367 > 420.0))) {
return null;
}
(void)({ const double t143103 = 0.0; set(b_62364, NM(207), Value(t143103), SITE(86130)); t143103; });
}
} else {
{
(void)({ const double t143105 = ({ double t143104 = (num(here3_62371) - (num(low9_62365) * num(most2_62370))); Jmin(t143104, (lo_62366 - 1.6)); }); set(b_62364, NM(207), Value(t143105), SITE(86131)); t143105; });
if (((({ double t143106 = (num(here3_62371) - num(get(b_62364, NM(207), SITE(86132)))); (t143106 > (num(most2_62370) * 1.05)); }) || ({ double t143108 = ({ double t143107 = hi_62367; (t143107 - num(get(b_62364, NM(207), SITE(86133)))); }); (t143108 > (num(most2_62370) * 1.5)); })) || less(get(b_62364, NM(207), SITE(86134)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t143110 = std::sqrt(({ Value t143109 = get(b_62364, NM(450), SITE(86135)); (num(t143109) * num(get(b_62364, NM(57), SITE(86136)))); })); set(b_62364, NM(58), Value(t143110), SITE(86137)); t143110; });
(void)({ const double t143112 = (std::log(({ Value t143111 = get(b_62364, NM(57), SITE(86138)); (num(t143111) / num(get(b_62364, NM(450), SITE(86139)))); })) / 2.0); set(b_62364, NM(329), Value(t143112), SITE(86140)); t143112; });
return b_62364;
}
// function 40136
Value w9562(const Call& c) { (void)c;     Value p_62391 = c[0]; Value q2_62392 = c[1]; 
return Value(({ Value t143165 = get(p_62391, NM(495), SITE(86183)); (num(t143165) - num(get(q2_62392, NM(495), SITE(86184)))); }));
}
// heartOf 41349
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value world_62972 = c[0]; Value lookAt3_62973 = c[1]; Value X_62974 = c[2]; 
double j_62975 = std::floor((num(X_62974) / G.J_1236)); Value id_62976 = add(add(get(world_62972, NM(492), SITE(87132)), TX(115)), Value(j_62975));
Value m3_62977 = ({ const Value t144647 = G.hearts_1235; ({ const Value t144648[] = {id_62976}; invoke(t144647, NM(75), SITE(87133), t144648, uint32_t(1)); }); });
if (!truthy(m3_62977)) {
{
(void)(m3_62977 = construct(global(NM(679), SITE(87134)), nullptr, uint32_t(0)));
Value used_62978 = Value(array());
{ Value x_62979 = Value(((j_62975 * G.J_1236) + 1.0)); double n3_62980 = 0.0;
for (; (({ Value t144650 = x_62979; less(t144650, Value(((j_62975 + 1.0) * G.J_1236)), 0); }) && (n3_62980 < 60.0)); (n3_62980 = (n3_62980 + 1.0))) {
{
Value c2_62981 = ({ const Value t144651 = world_62972; ({ const Value t144652[] = {x_62979}; invoke(t144651, NM(480), SITE(87135), t144652, uint32_t(1)); }); }); double mid6_62982 = (num(({ Value t144653 = get(c2_62981, NM(486), SITE(87136)); add(t144653, get(c2_62981, NM(101), SITE(87137))); })) / 2.0); Value look7_62983 = ({ const Value t144654[] = {Value(mid6_62982)}; call(lookAt3_62973, undefined, t144654, uint32_t(1)); });
if (truthy(({ const Value t144655 = look7_62983; !truthy(t144655) ? t144655 : element(G.HEARTS_1234, look7_62983); }))) {
{
Value l_62984 = element(G.HEARTS_1234, look7_62983); double at19_62985 = double(i32(({ Value t144657 = ({ const Value t144656[] = {get(world_62972, NM(492), SITE(87138)), Value(1830.0), Value(j_62975), Value(n3_62980)}; call(G.hash_268, undefined, t144656, uint32_t(4)); }); (num(t144657) * num(lengthOf(l_62984, SITE(87139)))); })) | i32(0.0)); Value turn8_62986 = ({ const Value t144658 = l_62984; ({ const Value t144659[] = {Value(function(w9659, "", 2, {l_62984, Value(at19_62985)}, 2))}; invoke(t144658, NM(16), SITE(87140), t144659, uint32_t(1)); }); }); Value k_62988 = ({ const Value t144660 = turn8_62986; ({ const Value t144661[] = {Value(function(w9661, "", 2, {used_62978}, 2))}; invoke(t144660, NM(132), SITE(87141), t144661, uint32_t(1)); }); });
(void)({ const Value t144662 = used_62978; ({ const Value t144663[] = {k_62988}; invoke(t144662, NM(2), SITE(87142), t144663, uint32_t(1)); }); });
(void)({ const Value t144664 = m3_62977; ({ const Value t144665[] = {get(c2_62981, NM(486), SITE(87143)), k_62988}; invoke(t144664, NM(76), SITE(87144), t144665, uint32_t(2)); }); });
}
}
(void)(x_62979 = add(get(c2_62981, NM(101), SITE(87145)), Value(1.0)));
}
} }
if (less(get(G.hearts_1235, NM(111), SITE(87146)), Value(20.0), 1)) {
(void)({ const Value t144666 = G.hearts_1235; invoke(t144666, NM(530), SITE(87147), nullptr, uint32_t(0)); });
}
(void)({ const Value t144667 = G.hearts_1235; ({ const Value t144668[] = {id_62976, m3_62977}; invoke(t144667, NM(76), SITE(87148), t144668, uint32_t(2)); }); });
}
}
return ({ const Value t144673 = ({ const Value t144669 = m3_62977; ({ const Value t144670[] = {get(({ const Value t144671 = world_62972; ({ const Value t144672[] = {X_62974}; invoke(t144671, NM(480), SITE(87149), t144672, uint32_t(1)); }); }), NM(486), SITE(87150))}; invoke(t144669, NM(75), SITE(87151), t144670, uint32_t(1)); }); }); truthy(t144673) ? t144673 : TX(5117); });
}
// maypole 44102
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64407 = c[0]; Value q2_64408 = c[1]; Value T6_64409 = c[2]; 
const Value t148655 = K2_64407; needObject(t148655); Value c2_64410 = get(t148655, NM(186), SITE(89885)); const Value t148656 = T6_64409; needObject(t148656); Value x_64411 = get(t148656, NM(7), SITE(89886)); Value y_64412 = get(t148656, NM(8), SITE(89887)); Value m3_64413 = get(t148656, NM(302), SITE(89888));
(void)({ const double t148657 = Jmax(1.4, (0.2 * num(m3_64413))); set(c2_64410, NM(290), Value(t148657), SITE(89889)); t148657; });
{ double e_64414 = 0.0;
for (; (e_64414 < 12.0); (e_64414 = (e_64414 + 1.0))) {
{
(void)({ const Value t148661 = ({ const Value t148659 = T6_64409; ({ const Value t148660[] = {(truthy(double(i32(e_64414) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148659, NM(204), SITE(89890), t148660, uint32_t(1)); }); }); set(c2_64410, NM(289), t148661, SITE(89891)); t148661; });
(void)({ const Value t148662 = c2_64410; invoke(t148662, NM(119), SITE(89892), nullptr, uint32_t(0)); });
(void)({ const Value t148663 = c2_64410; ({ const Value t148664[] = {x_64411, Value((num(y_64412) - (e_64414 * num(m3_64413))))}; invoke(t148663, NM(326), SITE(89893), t148664, uint32_t(2)); }); });
(void)({ const Value t148665 = c2_64410; ({ const Value t148666[] = {x_64411, Value((num(y_64412) - ((e_64414 + 1.0) * num(m3_64413))))}; invoke(t148665, NM(276), SITE(89894), t148666, uint32_t(2)); }); });
(void)({ const Value t148667 = c2_64410; invoke(t148667, NM(291), SITE(89895), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148670 = ({ const Value t148668 = T6_64409; ({ const Value t148669[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148668, NM(204), SITE(89896), t148669, uint32_t(1)); }); }); set(c2_64410, NM(289), t148670, SITE(89897)); t148670; });
(void)({ const double t148671 = Jmax(1.4, (0.24 * num(m3_64413))); set(c2_64410, NM(290), Value(t148671), SITE(89898)); t148671; });
for (Walk t148672(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148672.next();) { const Value t148673 = listOf(t148672.now()); Value b_64415 = element(t148673, 0.0); Value r4_64416 = element(t148673, 1.0);
{
(void)({ const Value t148674 = c2_64410; invoke(t148674, NM(119), SITE(89899), nullptr, uint32_t(0)); });
(void)({ const Value t148675 = c2_64410; ({ const Value t148676[] = {x_64411, Value((num(y_64412) - (num(b_64415) * num(m3_64413)))), Value((num(r4_64416) * num(m3_64413))), Value((0.26 * num(m3_64413))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148675, NM(324), SITE(89900), t148676, uint32_t(7)); }); });
(void)({ const Value t148677 = c2_64410; invoke(t148677, NM(291), SITE(89901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148680 = ({ const Value t148678 = T6_64409; ({ const Value t148679[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148678, NM(204), SITE(89902), t148679, uint32_t(1)); }); }); set(c2_64410, NM(27), t148680, SITE(89903)); t148680; });
{ double e_64417 = 0.0;
for (; (e_64417 < 3.0); (e_64417 = (e_64417 + 1.0))) {
for (Walk t148682(listed({Value((-1.0)), Value(1.0)})); t148682.next();) { Value d_64418 = t148682.now();
(void)({ const Value t148683 = c2_64410; ({ const Value t148684[] = {add(x_64411, Value(((num(d_64418) * (0.5 + (e_64417 * 0.1))) * num(m3_64413)))), Value((num(y_64412) - ((4.0 + (e_64417 * 1.2)) * num(m3_64413)))), Value((0.5 * num(m3_64413))), Value((0.4 * num(m3_64413)))}; invoke(t148683, NM(46), SITE(89904), t148684, uint32_t(4)); }); });
}
} }
return undefined;
}
// krampus 44178
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64437 = c[0]; Value q2_64438 = c[1]; Value T6_64439 = c[2]; 
{ double j_64443 = 0.0;
for (; (j_64443 < 5.0); (j_64443 = (j_64443 + 1.0))) {
{
Value X_64444 = ({ Value t148779 = ({ Value t148777 = get(q2_64438, NM(103), SITE(89969)); add(t148777, Value(((j_64443 - 2.0) * 1.7))); }); add(t148779, Value((0.5 * std::sin(({ double t148778 = (num(get(K2_64437, NM(502), SITE(89970))) * 1.4); (t148778 + (j_64443 * 2.0)); }))))); }); const Value t148782 = listOf(({ const Value t148780 = T6_64439; ({ const Value t148781[] = {X_64444}; invoke(t148780, NM(81), SITE(89971), t148781, uint32_t(1)); }); })); Value x2_64445 = element(t148782, 0.0); Value y2_64446 = element(t148782, 1.0); const Value t148783 = K2_64437; needObject(t148783); Value c3_64447 = get(t148783, NM(186), SITE(89972)); const Value t148784 = T6_64439; needObject(t148784); Value m3_64448 = get(t148784, NM(302), SITE(89973));
(void)({ const Value t148785 = K2_64437; ({ const Value t148786[] = {X_64444, get(q2_64438, NM(493), SITE(89974)), made(SHAPE(1555), {TX(378), TX(11715), TX(1611), Value(({ double t148787 = (num(get(K2_64437, NM(502), SITE(89975))) * 5.0); (t148787 + j_64443); })), Value(((std::sin(({ double t148788 = (num(get(K2_64437, NM(502), SITE(89976))) * 0.7); (t148788 + j_64443); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t148785, NM(505), SITE(89977), t148786, uint32_t(3)); }); });
(void)({ const Value t148791 = ({ const Value t148789 = T6_64439; ({ const Value t148790[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t148789, NM(204), SITE(89978), t148790, uint32_t(1)); }); }); set(c3_64447, NM(289), t148791, SITE(89979)); t148791; });
(void)({ const double t148792 = Jmax(1.0, (0.07 * num(m3_64448))); set(c3_64447, NM(290), Value(t148792), SITE(89980)); t148792; });
(void)({ const Value t148793 = c3_64447; invoke(t148793, NM(119), SITE(89981), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c3_64447; ({ const Value t148795[] = {Value((num(x2_64445) - (0.07 * num(m3_64448)))), Value((num(y2_64446) - (1.64 * num(m3_64448))))}; invoke(t148794, NM(326), SITE(89982), t148795, uint32_t(2)); }); });
(void)({ const Value t148796 = c3_64447; ({ const Value t148797[] = {Value((num(x2_64445) - (0.26 * num(m3_64448)))), Value((num(y2_64446) - (1.86 * num(m3_64448)))), Value((num(x2_64445) - (0.14 * num(m3_64448)))), Value((num(y2_64446) - (2.14 * num(m3_64448))))}; invoke(t148796, NM(327), SITE(89983), t148797, uint32_t(4)); }); });
(void)({ const Value t148798 = c3_64447; ({ const Value t148799[] = {add(x2_64445, Value((0.09 * num(m3_64448)))), Value((num(y2_64446) - (1.64 * num(m3_64448))))}; invoke(t148798, NM(326), SITE(89984), t148799, uint32_t(2)); }); });
(void)({ const Value t148800 = c3_64447; ({ const Value t148801[] = {add(x2_64445, Value((0.28 * num(m3_64448)))), Value((num(y2_64446) - (1.86 * num(m3_64448)))), add(x2_64445, Value((0.16 * num(m3_64448)))), Value((num(y2_64446) - (2.14 * num(m3_64448))))}; invoke(t148800, NM(327), SITE(89985), t148801, uint32_t(4)); }); });
(void)({ const Value t148802 = c3_64447; invoke(t148802, NM(291), SITE(89986), nullptr, uint32_t(0)); });
}
} }
const Value t148805 = listOf(({ const Value t148803 = T6_64439; ({ const Value t148804[] = {add(get(q2_64438, NM(103), SITE(89987)), Value(5.0))}; invoke(t148803, NM(81), SITE(89988), t148804, uint32_t(1)); }); })); Value x_64440 = element(t148805, 0.0); Value y_64441 = element(t148805, 1.0); const Value t148806 = K2_64437; needObject(t148806); Value c2_64442 = get(t148806, NM(186), SITE(89989));
if (less(get(get(K2_64437, NM(207), SITE(89990)), NM(65), SITE(89991)), Value(0.01), 1)) {
{
(void)({ const Value t148811 = ({ const Value t148807 = K2_64437; ({ const Value t148808[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t148809 = get(K2_64437, NM(207), SITE(89992)); ({ const Value t148810[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148809, NM(220), SITE(89993), t148810, uint32_t(4)); }); }))))}; invoke(t148807, NM(555), SITE(89994), t148808, uint32_t(2)); }); }); set(c2_64442, NM(27), t148811, SITE(89995)); t148811; });
(void)({ const Value t148812 = c2_64442; invoke(t148812, NM(119), SITE(89996), nullptr, uint32_t(0)); });
(void)({ const Value t148813 = c2_64442; ({ const Value t148814[] = {x_64440, Value((num(y_64441) - (0.5 * num(get(T6_64439, NM(302), SITE(89997)))))), Value(({ double t148815 = (0.4 + (0.1 * std::sin((num(get(K2_64437, NM(502), SITE(89998))) * 12.0)))); (t148815 * num(get(T6_64439, NM(302), SITE(89999)))); })), Value(0.0), Value(G.TAU12_1338)}; invoke(t148813, NM(275), SITE(90000), t148814, uint32_t(5)); }); });
(void)({ const Value t148816 = c2_64442; invoke(t148816, NM(204), SITE(90001), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side8 44639
Value f9950(double d_64565, Value l_64559, Value a2_64554, Value w_64555) { 
return ({ const Value t149191 = l_64559; ({ const Value t149192[] = {Value(function(w9951, "", 1, {a2_64554, Value(d_64565), w_64555}, 2))}; invoke(t149191, NM(16), SITE(90302), t149192, uint32_t(1)); }); });
}
// interchange 45612
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65143 = c[0]; Value i_65144 = c[1]; Value T6_65145 = c[2]; 
Value P15_65146 = f477(K2_65143, T6_65145, undefined); double D11_65147 = 8.4; double W9_65148 = 230.0;
if (truthy(get(get(K2_65143, NM(268), SITE(91324)), NM(1455), SITE(91325)))) {
(void)({ const Value t150920 = P15_65146; ({ const Value t150921[] = {listed({listed({Value(((-W9_65148) - 136.0)), Value((-0.9))}), listed({Value((W9_65148 + 136.0)), Value((-0.9))}), listed({Value((W9_65148 + 136.0)), Value((-50.0))}), listed({Value(((-W9_65148) - 136.0)), Value((-50.0))})}), get(T6_65145, NM(1405), SITE(91326)), Value(false)}; invoke(t150920, NM(562), SITE(91327), t150921, uint32_t(3)); }); });
}
(void)({ const Value t150922 = P15_65146; ({ const Value t150923[] = {listed({listed({Value(((-W9_65148) - 130.0)), Value((-1.0))}), listed({Value((-W9_65148)), Value((D11_65147 - 1.6))}), listed({Value(W9_65148), Value((D11_65147 - 1.6))}), listed({Value((W9_65148 + 130.0)), Value((-1.0))})}), get(T6_65145, NM(1405), SITE(91328)), Value(false)}; invoke(t150922, NM(562), SITE(91329), t150923, uint32_t(3)); }); });
(void)({ const Value t150924 = P15_65146; ({ const Value t150925[] = {listed({listed({Value(((-W9_65148) - 130.0)), Value((-0.6))}), listed({Value((-W9_65148)), Value(D11_65147)}), listed({Value(W9_65148), Value(D11_65147)}), listed({Value((W9_65148 + 130.0)), Value((-0.6))}), listed({Value((W9_65148 + 130.0)), Value((-2.0))}), listed({Value(W9_65148), Value((D11_65147 - 1.7))}), listed({Value((-W9_65148)), Value((D11_65147 - 1.7))}), listed({Value(((-W9_65148) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t150924, NM(562), SITE(91330), t150925, uint32_t(2)); }); });
(void)({ const Value t150926 = P15_65146; ({ const Value t150927[] = {listed({listed({Value((-60.0)), Value((D11_65147 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_65147 - 1.6))})}), ({ const Value t150928 = K2_65143; ({ const Value t150929[] = {({ const Value t150930 = K2_65143; ({ const Value t150931[] = {({ const Value t150932 = K2_65143; ({ const Value t150933[] = {get(i_65144, NM(493), SITE(91331))}; invoke(t150932, NM(372), SITE(91332), t150933, uint32_t(1)); }); }), get(get(K2_65143, NM(207), SITE(91333)), NM(104), SITE(91334)), Value(0.45)}; invoke(t150930, NM(556), SITE(91335), t150931, uint32_t(3)); }); })}; invoke(t150928, NM(555), SITE(91336), t150929, uint32_t(1)); }); }), Value(false)}; invoke(t150926, NM(562), SITE(91337), t150927, uint32_t(3)); }); });
for (Walk t150934(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t150934.next();) { Value a2_65150 = t150934.now();
(void)({ const Value t150935 = P15_65146; ({ const Value t150936[] = {Value((num(a2_65150) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_65147 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150935, NM(476), SITE(91338), t150936, uint32_t(5)); }); });
}
(void)({ const Value t150937 = P15_65146; ({ const Value t150938[] = {listed({listed({listed({Value((-W9_65148)), Value((D11_65147 + 1.0))}), listed({Value(W9_65148), Value((D11_65147 + 1.0))})})}), get(P15_65146, NM(190), SITE(91339)), Value(0.8)}; invoke(t150937, NM(210), SITE(91340), t150938, uint32_t(3)); }); });

{ double e_65152 = 0.0;
for (; (e_65152 < 13.0); (e_65152 = (e_65152 + 1.0))) {
{
double d_65153 = (truthy(double(i32(e_65152) & i32(1.0))) ? 1.0 : (-1.0)); Value x_65154 = ({ const Value t150940[] = {K2_65143, Value(1300.0), Value(({ double t150942 = ((Jmod(e_65152, 4.0) == 1.0) ? 23.0 : 31.0); (t150942 + (2.0 * num(({ const Value t150941[] = {get(i_65144, NM(492), SITE(91341)), Value(e_65152)}; call(G.hash_268, undefined, t150941, uint32_t(2)); })))); })), ({ const Value t150943[] = {get(i_65144, NM(492), SITE(91342)), Value((e_65152 + 9.0))}; call(G.hash_268, undefined, t150943, uint32_t(2)); }), Value(d_65153)}; call(G.run3_1163, undefined, t150940, uint32_t(5)); });
if ((std::fabs(num(x_65154)) > (W9_65148 + 120.0))) {
continue;
}
bool lorry_65155 = (Jmod(e_65152, 4.0) == 1.0); double b_65156 = f10013(x_65154, D11_65147, W9_65148);
if (lorry_65155) {
{
(void)({ const Value t150944 = P15_65146; ({ const Value t150945[] = {Value((num(x_65154) - 6.0)), Value((b_65156 + 1.0)), Value(12.0), Value(2.9), ({ Value t150946 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150946, Jmod(double(i32(e_65152) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t150944, NM(476), SITE(91343), t150945, uint32_t(5)); }); });
(void)({ const Value t150947 = P15_65146; ({ const Value t150948[] = {((d_65153 > 0.0) ? add(x_65154, Value(6.4)) : Value((num(x_65154) - 8.6))), Value((b_65156 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t150947, NM(476), SITE(91344), t150948, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150949 = P15_65146; ({ const Value t150950[] = {listed({listed({Value((num(x_65154) - 2.2)), Value((b_65156 + 0.3))}), listed({Value((num(x_65154) - 2.1)), Value((b_65156 + 0.9))}), listed({Value((num(x_65154) - 1.2)), Value((b_65156 + 1.45))}), listed({add(x_65154, Value(0.8)), Value((b_65156 + 1.45))}), listed({add(x_65154, Value(1.6)), Value((b_65156 + 0.95))}), listed({add(x_65154, Value(2.2)), Value((b_65156 + 0.8))}), listed({add(x_65154, Value(2.2)), Value((b_65156 + 0.3))})}), ({ Value t150951 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t150951, Jmod(e_65152, 4.0)); }), Value(less(get(T6_65145, NM(302), SITE(91345)), Value(1.4), 1))}; invoke(t150949, NM(562), SITE(91346), t150950, uint32_t(3)); }); });
}
}
(void)({ const Value t150952 = P15_65146; ({ const Value t150953[] = {add(x_65154, Value((d_65153 * (lorry_65155 ? 8.4 : 2.2)))), Value((b_65156 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t150952, NM(133), SITE(91347), t150953, uint32_t(6)); }); });
(void)({ const Value t150954 = P15_65146; ({ const Value t150955[] = {Value((num(x_65154) - (d_65153 * (lorry_65155 ? 6.0 : 2.2)))), Value((b_65156 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t150954, NM(133), SITE(91348), t150955, uint32_t(6)); }); });
}
} }
(void)({ const Value t150956 = P15_65146; ({ const Value t150957[] = {Value((-128.0)), Value(D11_65147), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t150956, NM(476), SITE(91349), t150957, uint32_t(5)); }); });
(void)({ const Value t150958 = P15_65146; ({ const Value t150959[] = {Value((-128.0)), Value((D11_65147 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t150958, NM(476), SITE(91350), t150959, uint32_t(5)); }); });
if (less(get(T6_65145, NM(302), SITE(91351)), Value(1.0), 1)) {
(void)({ const Value t150960 = P15_65146; ({ const Value t150961[] = {listed({listed({listed({Value((-126.0)), Value((D11_65147 + 6.6))}), listed({Value((-119.0)), Value((D11_65147 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_65147 + 5.4))}), listed({Value((-121.0)), Value((D11_65147 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t150960, NM(210), SITE(91352), t150961, uint32_t(3)); }); });
}
return undefined;
}
// regionAt 45722
Value w10019(const Call& c) { (void)c;     Value K2_65197 = c[0]; Value i_65198 = c[1]; 
return get(({ const Value t151112 = get(K2_65197, NM(500), SITE(91453)); ({ const Value t151113[] = {get(i_65198, NM(103), SITE(91454)), Value(12.0)}; invoke(t151112, NM(81), SITE(91455), t151113, uint32_t(2)); }); }), NM(650), SITE(91456));
}
// species 47033
Value w10138(const Call& c) { (void)c;     Value r4_65794 = c[0]; 
return (less(r4_65794, Value(0.62), 0) ? listed({TX(537), Value(11.0), Value(21.0)}) : (less(r4_65794, Value(0.82), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : (less(r4_65794, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// function 51361
Value w10399(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_66829 = c.fn->held_()[0]; const Value e_66828 = c.fn->held_()[1]; const Value S44_66827 = c.fn->held_()[2]; const Value name_66831 = c.fn->held_()[3]; Box* over25_66835 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_66836 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_66830 = num(c.fn->held_()[6]); const double wild3_66837 = num(c.fn->held_()[7]); const Value moto2_66834 = c.fn->held_()[8]; const bool law_66832 = truthy(c.fn->held_()[9]);  Value o2_66844 = c[0]; 
(void)({ const Value t154894 = self; ({ const Value t154895[] = {o2_66844, k0_66829, e_66828, S44_66827}; invoke(t154894, NM(1566), SITE(93933), t154895, uint32_t(4)); }); });
(void)({ const Value t154896 = name_66831; set(o2_66844, NM(845), t154896, SITE(93934)); t154896; });
(void)({ const Value t154897 = over25_66835->v; set(o2_66844, NM(159), t154897, SITE(93935)); t154897; });
(void)({ const Value t154898 = free4_66836->v; set(o2_66844, NM(735), t154898, SITE(93936)); t154898; });
(void)({ const double t154899 = cap5_66830; set(o2_66844, NM(440), Value(t154899), SITE(93937)); t154899; });
(void)({ const double t154900 = wild3_66837; set(o2_66844, NM(110), Value(t154900), SITE(93938)); t154900; });
(void)({ const bool t154901 = (!truthy(moto2_66834) && !law_66832); set(o2_66844, NM(2975), Value(t154901), SITE(93939)); t154901; });
return undefined;
}
// others 52481
Value w10508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67399 = c[0]; Value W9_67400 = c[1]; Value but_67401 = c[2]; 
Value T6_67402 = get(self, NM(790), SITE(95497)); Value out10_67403 = Value(array());
for (Walk t156348(get(T6_67402, NM(117), SITE(95498))); t156348.next();) { Value q2_67404 = t156348.now();
{
if ((equal(q2_67404, o_67399) || equal(q2_67404, but_67401))) {
continue;
}
double d_67405 = ({ Value t156349 = get(q2_67404, NM(103), SITE(95499)); (num(t156349) - num(get(o_67399, NM(103), SITE(95500)))); });
if ((std::fabs(d_67405) > (40.0 + (num(({ Value t156350 = get(q2_67404, NM(296), SITE(95501)); add(t156350, get(o_67399, NM(296), SITE(95502))); })) * num(W9_67400))))) {
continue;
}
Value m3_67406 = ({ const Value t156351 = self; ({ const Value t156352[] = {o_67399, q2_67404, W9_67400}; invoke(t156351, NM(482), SITE(95503), t156352, uint32_t(3)); }); });
if (!truthy(m3_67406)) {
continue;
}
if (((({ Value t156353 = get(q2_67404, NM(370), SITE(95504)); equal(t156353, get(o_67399, NM(370), SITE(95505))); }) && !truthy(get(q2_67404, NM(780), SITE(95506)))) && less(element(m3_67406, 0.0), Value(0.0), 1))) {
{
double u_67410 = std::fabs(({ Value t156354 = get(q2_67404, NM(296), SITE(95507)); (num(t156354) - num(get(o_67399, NM(296), SITE(95508)))); }));
if (less(element(m3_67406, 0.0), Value((0.7 + (u_67410 / 9.0))), 1)) {
continue;
}
}
}
Value h4_67407 = ({ const Value t156355[] = {q2_67404}; call(G.halfOf_1700, undefined, t156355, uint32_t(1)); }); Value z0_67408 = ({ const Value t156358 = get(q2_67404, NM(224), SITE(95509)); !t156358.none() ? t156358 : ({ const Value t156356 = get(T6_67402, NM(4), SITE(95510)); ({ const Value t156357[] = {get(q2_67404, NM(103), SITE(95511)), get(q2_67404, NM(81), SITE(95512)), get(q2_67404, NM(370), SITE(95513))}; invoke(t156356, NM(493), SITE(95514), t156357, uint32_t(3)); }); }); }); Value z1_67409 = ({ const Value t156363 = get(q2_67404, NM(224), SITE(95515)); !t156363.none() ? t156363 : (truthy(({ const Value t156362 = get(q2_67404, NM(780), SITE(95521)); truthy(t156362) ? t156362 : Value(({ Value t156361 = get(q2_67404, NM(428), SITE(95522)); equal(t156361, ({ 0.0; undefined; })); })); })) ? z0_67408 : ({ const Value t156359 = get(T6_67402, NM(4), SITE(95516)); ({ const Value t156360[] = {get(q2_67404, NM(103), SITE(95517)), get(q2_67404, NM(428), SITE(95518)), get(q2_67404, NM(370), SITE(95519))}; invoke(t156359, NM(493), SITE(95520), t156360, uint32_t(3)); }); })); });
(void)({ const Value t156364 = out10_67403; ({ const Value t156365[] = {made(SHAPE(1642), {q2_67404, Value((Jmin(num(z0_67408), num(z1_67409)) - num(h4_67407))), add(Value(Jmax(num(z0_67408), num(z1_67409))), h4_67407), element(m3_67406, 0.0), element(m3_67406, 1.0)})}; invoke(t156364, NM(2), SITE(95523), t156365, uint32_t(1)); }); });
}
}
return out10_67403;
}
// aims 54696
Value w10691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1930), SITE(98826))) ? Value((-1.0)) : (truthy(get(get(self, NM(1512), SITE(98824)), NM(220), SITE(98825))) ? (truthy(({ const bool t159523 = !equal(get(get(self, NM(1512), SITE(98818)), NM(152), SITE(98819)), null); !t159523 ? Value(t159523) : get(get(self, NM(1512), SITE(98820)), NM(3008), SITE(98821)); })) ? Value(99.0) : get(get(self, NM(1512), SITE(98816)), NM(776), SITE(98817))) : Value((truthy(({ const Value t159524 = get(self, NM(12), SITE(98822)); truthy(t159524) ? t159524 : Value(less(get(self, NM(1127), SITE(98823)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// under 56629
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value t_69466 = c[0]; 
return made(SHAPE(1707), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t161977[] = {Value((num(t_69466) * 5.0))}; call(G.sin3_1842, undefined, t161977, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// overone 56755
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_69554 = c[0]; 
return made(SHAPE(1694), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t162136[] = {Value((num(t_69554) * 5.0))}; call(G.sin3_1842, undefined, t162136, uint32_t(1)); }))))), Value(0.47)}), G.E_1856, Value((-0.4))});
}
// veil 60441
Value w11041(const Call& c) { (void)c;     Value c2_69825 = c[0]; Value q2_69826 = c[1]; 
if (!truthy(get(q2_69826, NM(1052), SITE(101192)))) {
{
Value H7_69827 = get(q2_69826, NM(227), SITE(101193)); Value g_69828 = ({ const Value t162583 = ({ const Value t162581 = c2_69825; ({ const Value t162582[] = {Value(0.0), Value(0.0), Value(0.0), H7_69827}; invoke(t162581, NM(301), SITE(101194), t162582, uint32_t(4)); }); }); set(q2_69826, NM(1052), t162583, SITE(101195)); t162583; });
(void)({ const Value t162584 = g_69828; ({ const Value t162585[] = {Value(0.0), TX(11863)}; invoke(t162584, NM(45), SITE(101196), t162585, uint32_t(2)); }); });
(void)({ const Value t162586 = g_69828; ({ const Value t162587[] = {Value(0.42), TX(11864)}; invoke(t162586, NM(45), SITE(101197), t162587, uint32_t(2)); }); });
(void)({ const Value t162588 = g_69828; ({ const Value t162589[] = {Value(0.62), TX(11865)}; invoke(t162588, NM(45), SITE(101198), t162589, uint32_t(2)); }); });
(void)({ const Value t162590 = g_69828; ({ const Value t162591[] = {Value(1.0), TX(11866)}; invoke(t162590, NM(45), SITE(101199), t162591, uint32_t(2)); }); });
}
}
return get(q2_69826, NM(1052), SITE(101200));
}
// spot 60991
Value w11085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70021 = c[0]; Value side8_70022 = c[1]; Value town2_70023 = c[2]; 
return ({ const Value t162969[] = {({ Value t162971 = get(self, NM(365), SITE(101473)); element(t162971, ({ double t162970 = (less(side8_70022, Value(0.0), 1) ? 1.0 : 0.0); (t162970 + (truthy(town2_70023) ? 2.0 : 0.0)); })); }), n3_70021, Value(function(w11086, "", 0, {town2_70023, side8_70022, n3_70021, self}, 2))}; call(G.keep_1990, undefined, t162969, uint32_t(3)); });
}
// box8 61109
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value x_70102 = c[0]; Value y_70103 = c[1]; Value len3_70104 = c[2]; Value wid_70105 = c[3]; Value t163152 = c[4]; if (t163152.undef()) t163152 = Value(0.0); Value yaw_70106 = t163152; 
return made(SHAPE(164), {x_70102, y_70103, Value((num(len3_70104) / 2.0)), Value((num(wid_70105) / 2.0)), ({ const Value t163153[] = {yaw_70106}; call(G.cos5_1994, undefined, t163153, uint32_t(1)); }), ({ const Value t163154[] = {yaw_70106}; call(G.sin6_1993, undefined, t163154, uint32_t(1)); })});
}
// function 61283
Value w11127(const Call& c) { (void)c;   const double mid6_70154 = num(c.fn->held_()[0]);  Value t_70176 = c[0]; 
return ({ Obj* t163324 = object(2); copyInto(t163324, t_70176); t163324->put(NM(476), ({ Obj* t163325 = object(3); copyInto(t163325, get(t_70176, NM(476), SITE(101739))); t163325->put(NM(7), Value(((2.0 * mid6_70154) - num(get(get(t_70176, NM(476), SITE(101740)), NM(7), SITE(101741)))))); t163325->put(NM(103), Value((-num(get(get(t_70176, NM(476), SITE(101742)), NM(103), SITE(101743)))))); Value{t163325}; })); Value{t163324}; });
}
// tube 62111
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70441 = c[0]; Value i_70442 = c[1]; Value B14_70443 = c[2]; Value T6_70444 = c[3]; 
Value P15_70445 = get(T6_70444, NM(876), SITE(102337)); Value wall6_70446 = ({ Value t164196 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t164196, Jmod(num(get(i_70442, NM(492), SITE(102338))), 4.0)); }); Value white2_70447 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70448 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70449 = get(get(K2_70441, NM(207), SITE(102339)), NM(65), SITE(102340));
(void)({ const Value t164197 = B14_70443; ({ const Value t164198[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t164199[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70445, undefined, t164199, uint32_t(1)); })}; invoke(t164197, NM(120), SITE(102341), t164198, uint32_t(5)); }); });
(void)({ const Value t164200 = B14_70443; ({ const Value t164201[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t164202[] = {sheet10_70448}; call(P15_70445, undefined, t164202, uint32_t(1)); })}; invoke(t164200, NM(581), SITE(102342), t164201, uint32_t(2)); }); });
(void)({ const Value t164203 = B14_70443; ({ const Value t164204[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t164205[] = {wall6_70446}; call(P15_70445, undefined, t164205, uint32_t(1)); })}; invoke(t164203, NM(120), SITE(102343), t164204, uint32_t(5)); }); });
(void)({ const Value t164206 = T6_70444; ({ const Value t164207[] = {B14_70443}; invoke(t164206, NM(673), SITE(102344), t164207, uint32_t(1)); }); });
(void)({ const Value t164208 = B14_70443; ({ const Value t164209[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t164210 = K2_70441; ({ const Value t164211[] = {({ const Value t164212[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70445, undefined, t164212, uint32_t(1)); })}; invoke(t164210, NM(555), SITE(102345), t164211, uint32_t(1)); }); })}; invoke(t164208, NM(120), SITE(102346), t164209, uint32_t(5)); }); });
(void)({ const Value t164213[] = {K2_70441, B14_70443, T6_70444, TX(11898), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2066, undefined, t164213, uint32_t(8)); });
{ double f3_70450 = 0.0;
for (; (f3_70450 < 3.0); (f3_70450 = (f3_70450 + 1.0))) {
{
double y_70451 = (4.1 + (f3_70450 * 3.0));
(void)({ const Value t164215[] = {B14_70443, Value((-2.3)), Value((y_70451 + 0.1)), Value(1.5), Value(2.1), ({ const Value t164216[] = {K2_70441, T6_70444, ({ const Value t164217[] = {get(i_70442, NM(492), SITE(102347)), Value(f3_70450)}; call(G.hash_268, undefined, t164217, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164216, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164215, uint32_t(6)); });
(void)({ const Value t164218[] = {B14_70443, Value(0.2), Value((y_70451 + 0.1)), Value(1.7), Value(2.1), ({ const Value t164219[] = {K2_70441, T6_70444, ({ const Value t164220[] = {get(i_70442, NM(492), SITE(102348)), Value((f3_70450 + 5.0))}; call(G.hash_268, undefined, t164220, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164219, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164218, uint32_t(6)); });
(void)({ const Value t164221 = B14_70443; ({ const Value t164222[] = {listed({listed({listed({Value((-1.55)), Value((y_70451 + 0.1))}), listed({Value((-1.55)), Value((y_70451 + 2.2))})}), listed({listed({Value(1.05), Value((y_70451 + 0.1))}), listed({Value(1.05), Value((y_70451 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t164221, NM(210), SITE(102349), t164222, uint32_t(4)); }); });
(void)({ const Value t164223 = B14_70443; ({ const Value t164224[] = {Value((-3.1)), Value((y_70451 - 0.22)), Value(5.8), Value(0.24), ({ const Value t164225[] = {white2_70447}; call(P15_70445, undefined, t164225, uint32_t(1)); })}; invoke(t164223, NM(120), SITE(102350), t164224, uint32_t(5)); }); });
if (less(get(B14_70443, NM(302), SITE(102351)), Value(5.0), 1)) {
(void)({ const Value t164226 = B14_70443; ({ const Value t164227[] = {({ Arr* t164228 = array(2); spread(t164228, ({ const Value t164229[] = {Value(y_70451), Value((y_70451 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2068, undefined, t164229, uint32_t(5)); })); t164228->push(listed({listed({Value((-3.0)), Value((y_70451 + 0.85))}), listed({Value(2.6), Value((y_70451 + 0.85))})})); Value{t164228}; }), Value(0.9), Value(0.95), white2_70447}; invoke(t164226, NM(210), SITE(102352), t164227, uint32_t(4)); }); });
}
{ double e_70452 = 0.0;
for (; (e_70452 < 5.0); (e_70452 = (e_70452 + 1.0))) {
if (less(({ const Value t164231[] = {get(i_70442, NM(492), SITE(102353)), Value(f3_70450), Value((e_70452 + 9.0))}; call(G.hash_268, undefined, t164231, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t164232 = B14_70443; ({ const Value t164233[] = {Value(((-2.6) + (e_70452 * 1.15))), Value(((y_70451 + 0.95) + (0.1 * double(i32(e_70452) & i32(1.0))))), Value(0.26), ({ const Value t164234[] = {((Jmod(e_70452, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70445, undefined, t164234, uint32_t(1)); })}; invoke(t164232, NM(349), SITE(102354), t164233, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t164235 = B14_70443; ({ const Value t164236[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t164237[] = {white2_70447}; call(P15_70445, undefined, t164237, uint32_t(1)); })}; invoke(t164235, NM(581), SITE(102355), t164236, uint32_t(2)); }); });
(void)({ const Value t164238[] = {K2_70441, B14_70443, T6_70444, TX(11899), Value(6.2), Value(3.02), Value(0.44), white2_70447}; call(G.say2_2066, undefined, t164238, uint32_t(8)); });
{ double e_70453 = 0.0;
for (; (e_70453 < 4.0); (e_70453 = (e_70453 + 1.0))) {
(void)({ const Value t164240 = B14_70443; ({ const Value t164241[] = {Value(9.6), Value((e_70453 * 0.24)), Value(0.86), Value(0.24), ({ const Value t164242[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70445, undefined, t164242, uint32_t(1)); })}; invoke(t164240, NM(120), SITE(102356), t164241, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70444, NM(682), SITE(102357)))) {
{
(void)({ const Value t164243 = B14_70443; ({ const Value t164244[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t164245[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70445, undefined, t164245, uint32_t(1)); })}; invoke(t164243, NM(120), SITE(102358), t164244, uint32_t(5)); }); });
(void)({ const Value t164246 = B14_70443; ({ const Value t164247[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t164248[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70445, undefined, t164248, uint32_t(1)); })}; invoke(t164246, NM(120), SITE(102359), t164247, uint32_t(5)); }); });
(void)({ const Value t164249 = B14_70443; ({ const Value t164250[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t164251[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70445, undefined, t164251, uint32_t(1)); })}; invoke(t164249, NM(349), SITE(102360), t164250, uint32_t(4)); }); });
(void)({ const Value t164252 = B14_70443; ({ const Value t164253[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t164254[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70445, undefined, t164254, uint32_t(1)); })}; invoke(t164252, NM(349), SITE(102361), t164253, uint32_t(4)); }); });
{ double e_70454 = 0.0;
for (; (e_70454 < 4.0); (e_70454 = (e_70454 + 1.0))) {
{
double x_70455 = ((-4.4) - (e_70454 * 0.62)); Value q2_70456 = ({ const Value t164256[] = {(truthy(double(i32(e_70454) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70445, undefined, t164256, uint32_t(1)); });
(void)({ const Value t164257 = B14_70443; ({ const Value t164258[] = {listed({listed({Value(x_70455), Value(0.0)}), listed({Value((x_70455 + 0.06)), Value(0.42)}), listed({Value((x_70455 + 0.4)), Value(0.42)}), listed({Value((x_70455 + 0.46)), Value(0.0)})}), q2_70456}; invoke(t164257, NM(581), SITE(102362), t164258, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t164259 = B14_70443; ({ const Value t164260[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t164261[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70445, undefined, t164261, uint32_t(1)); })}; invoke(t164259, NM(581), SITE(102363), t164260, uint32_t(2)); }); });
(void)({ const Value t164262 = B14_70443; ({ const Value t164263[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t164264 = K2_70441; ({ const Value t164265[] = {({ const Value t164266 = K2_70441; ({ const Value t164267[] = {({ const Value t164268[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70445, undefined, t164268, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70449)))}; invoke(t164266, NM(556), SITE(102364), t164267, uint32_t(3)); }); })}; invoke(t164264, NM(555), SITE(102365), t164265, uint32_t(1)); }); }), Value(false)}; invoke(t164262, NM(120), SITE(102366), t164263, uint32_t(6)); }); });
(void)({ const Value t164269 = B14_70443; ({ const Value t164270[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164269, NM(210), SITE(102367), t164270, uint32_t(4)); }); });
(void)({ const Value t164271[] = {B14_70443, T6_70444, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2071, undefined, t164271, uint32_t(6)); });
return undefined;
}
// hx3 62436
Value w11219(const Call& c) { (void)c;     Value s2_70580 = c[0]; 
return ({ const Value t164643 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164644[] = {Value(function(w11220, "", 1, {s2_70580}, 2))}; invoke(t164643, NM(16), SITE(102533), t164644, uint32_t(1)); }); });
}
// function 62865
Value w11244(const Call& c) { (void)c;     Value g_70680 = c[0]; 
return Value(!truthy(get(g_70680, NM(1585), SITE(102797))));
}
// park 62905
Value w11252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_70695 = get(self, NM(495), SITE(102844)); Value land2_70696 = get(get(get(self, NM(4), SITE(102845)), NM(104), SITE(102846)), NM(827), SITE(102847)); Value R6_70697 = ({ const Value t165069 = ({ Value t165068 = G.PARKED_2097; element(t165068, get(get(get(self, NM(4), SITE(102848)), NM(104), SITE(102849)), NM(80), SITE(102850))); }); truthy(t165069) ? t165069 : get(G.PARKED_2097, NM(799), SITE(102851)); }); Value c2_70698 = get(land2_70696, NM(193), SITE(102852));
(void)({ const Value t165071 = self; Value t165070 = get(t165071, NM(219), SITE(102853)); if (!truthy(t165070)) { t165070 = made(SHAPE(478), {Value(0.0)}); set(t165071, NM(219), t165070, SITE(102854)); } t165070; });
for (Walk t165072(listed({listed({element(R6_70697, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_70697, 1.0), Value((-26.0)), Value(0.55)})})); t165072.next();) { const Value t165073 = listOf(t165072.now()); Value l_70699 = element(t165073, 0.0); Value at19_70700 = element(t165073, 1.0); Value odds_70701 = element(t165073, 2.0);
{
if (less(({ const Value t165074 = self; invoke(t165074, NM(61), SITE(102855), nullptr, uint32_t(0)); }), odds_70701, 1)) {
continue;
}
Value k_70702 = element(l_70699, double(i32(({ Value t165076 = ({ const Value t165075 = self; invoke(t165075, NM(61), SITE(102856), nullptr, uint32_t(0)); }); (num(t165076) * num(lengthOf(l_70699, SITE(102857)))); })) | i32(0.0))); Value rear2_70703 = (equal(k_70702, TX(176)) ? ({ Value t165079 = G.HAULS2_2098; element(t165079, double(i32(({ Value t165078 = ({ const Value t165077 = self; invoke(t165077, NM(61), SITE(102858), nullptr, uint32_t(0)); }); (num(t165078) * num(lengthOf(G.HAULS2_2098, SITE(102859)))); })) | i32(0.0))); }) : TX(2)); Value len3_70704 = get(f852(k_70702, rear2_70703), NM(85), SITE(102860)); Value g_70705 = made(SHAPE(1758), {TX(394), get(G.YARD_2000, NM(790), SITE(102861)), Value(0.0), Value((-2.0)), k_70702, rear2_70703, Value(1.0), len3_70704, ({ Value t165080 = add(get(i_70695, NM(103), SITE(102862)), at19_70700); add(t165080, Value((less(at19_70700, Value(0.0), 1) ? ((num(len3_70704) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_70698, double(i32(({ Value t165082 = ({ const Value t165081 = self; invoke(t165081, NM(61), SITE(102863), nullptr, uint32_t(0)); }); (num(t165082) * num(lengthOf(c2_70698, SITE(102864)))); })) | i32(0.0))), TX(2610), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165083 = self; invoke(t165083, NM(61), SITE(102865), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165084 = get(g_70705, NM(1123), SITE(102866)); set(g_70705, NM(103), t165084, SITE(102867)); t165084; });
Value L5_70706 = (equal(Value(kindOf(get(land2_70696, NM(1560), SITE(102871)))), TX(543)) ? ({ const Value t165085 = land2_70696; ({ const Value t165086[] = {k_70702, get(self, NM(219), SITE(102868))}; invoke(t165085, NM(1560), SITE(102869), t165086, uint32_t(2)); }); }) : ({ Value t165088; t165088 = ({ const Value t165089 = get(land2_70696, NM(1560), SITE(102870)); if (t165089.none()) goto L165087; element(t165089, k_70702); }); L165087: t165088; }));
if (truthy(({ const Value t165092 = L5_70706; !truthy(t165092) ? t165092 : Value(({ Value t165091 = ({ const Value t165090 = self; invoke(t165090, NM(61), SITE(102872), nullptr, uint32_t(0)); }); less(t165091, element(L5_70706, 1.0), 0); })); }))) {
(void)({ const Value t165095 = element(({ const Value t165093[] = {element(L5_70706, 0.0), ({ const Value t165094 = self; invoke(t165094, NM(61), SITE(102873), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165093, uint32_t(2)); }), 0.0); set(g_70705, NM(818), t165095, SITE(102874)); t165095; });
}
(void)({ const Value t165096 = get(self, NM(117), SITE(102875)); ({ const Value t165097[] = {g_70705}; invoke(t165096, NM(2), SITE(102876), t165097, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63183
Value w11286(const Call& c) { (void)c;   const Value K2_70861 = c.fn->held_()[0]; const Value g_70863 = c.fn->held_()[1]; const Value z_70864 = c.fn->held_()[2];   
return ({ const Value t165672 = K2_70861; ({ const Value t165673[] = {g_70863, z_70864}; invoke(t165672, NM(1595), SITE(103517), t165673, uint32_t(2)); }); });
}
// mix32 63318
Value w11293(const Call& c) { (void)c;     Value a2_70874 = c[0]; Value b_70875 = c[1]; Value u_70876 = c[2]; 
return ({ const Value t165706 = a2_70874; ({ const Value t165707[] = {Value(function(w11294, "", 2, {b_70875, u_70876}, 2))}; invoke(t165706, NM(16), SITE(103548), t165707, uint32_t(1)); }); });
}
// function 63715
Value w11319(const Call& c) { (void)c;     Value q2_70972 = c[0]; 
return get(q2_70972, NM(1072), SITE(103863));
}
// stop 68303
Value w11406(const Call& c) { (void)c;      
return Value(false);
}
// function 68331
static Sleeper g11410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71226 = c[0]; 
if ((!truthy(get(S44_71226, NM(1062), SITE(105002))) || less(get(get(S44_71226, NM(1062), SITE(105003)), NM(493), SITE(105004)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71227 = ({ const Value t167728 = S44_71226; ({ const Value t167729[] = {({ const Value t167730 = S44_71226; ({ const Value t167731[] = {TX(1399), TX(1168), TX(1574)}; invoke(t167730, NM(1128), SITE(105005), t167731, uint32_t(3)); }); }), TX(13)}; invoke(t167728, NM(1129), SITE(105006), t167729, uint32_t(2)); }); }); Value m3_71228 = ({ const Value t167732 = S44_71226; ({ const Value t167733[] = {({ const Value t167734 = S44_71226; ({ const Value t167735[] = {TX(1342), TX(1119), TX(53)}; invoke(t167734, NM(1128), SITE(105007), t167735, uint32_t(3)); }); }), TX(13)}; invoke(t167732, NM(1129), SITE(105008), t167733, uint32_t(2)); }); });
(void)({ const Value t167736 = m3_71228; const Value t167738 = get(t167736, NM(7), SITE(105009)); const double t167739 = (num(t167738) - 1.4); set(t167736, NM(7), Value(t167739), SITE(105010)); t167739; });
(void)({ const Value t167740 = S44_71226; ({ const Value t167741[] = {({ const Value t167742 = m3_71228; ({ const Value t167743[] = {Value((({ Value t167744 = get(get(S44_71226, NM(1062), SITE(105011)), NM(7), SITE(105012)); (num(t167744) - (num(get(get(S44_71226, NM(1062), SITE(105013)), NM(85), SITE(105014))) / 2.0)); }) - 1.6)), get(G.Z_2151, NM(450), SITE(105015))}; invoke(t167742, NM(1127), SITE(105016), t167743, uint32_t(2)); }); })}; invoke(t167740, NM(453), SITE(105017), t167741, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167745 = k_71227; ({ const Value t167746[] = {Value((({ Value t167747 = get(get(S44_71226, NM(1062), SITE(105018)), NM(7), SITE(105019)); (num(t167747) - (num(get(get(S44_71226, NM(1062), SITE(105020)), NM(85), SITE(105021))) / 2.0)); }) - 0.5)), get(G.Z_2151, NM(450), SITE(105022)), made(SHAPE(281), {Value(true)})}; invoke(t167745, NM(1127), SITE(105023), t167746, uint32_t(3)); }); })});
(void)({ const double t167748 = 1.0; set(k_71227, NM(370), Value(t167748), SITE(105024)); t167748; });
(void)(co_await Each{({ const Value t167749 = k_71227; ({ const Value t167750[] = {TX(925), Value(2.5)}; invoke(t167749, NM(1131), SITE(105025), t167750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167751 = k_71227; ({ const Value t167752[] = {TX(1404), Value(3.0)}; invoke(t167751, NM(1131), SITE(105026), t167752, uint32_t(2)); }); })});
Value t_71229 = Value(0.0);
while ((less(t_71229, Value(5.0), 0) && less(get(get(S44_71226, NM(219), SITE(105027)), NM(1153), SITE(105028)), Value(0.5), 0))) {
(void)(t_71229 = ({ Value t167753 = t_71229; add(t167753, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71226, NM(219), SITE(105029)), NM(1153), SITE(105030)), Value(0.5), 3)) {
{
(void)({ const Value t167754 = S44_71226; ({ const Value t167755[] = {TX(1412), Value((-16.0)), k_71227}; invoke(t167754, NM(1113), SITE(105031), t167755, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167756 = k_71227; ({ const Value t167757[] = {TX(1236), Value(3.0)}; invoke(t167756, NM(1131), SITE(105032), t167757, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167758 = k_71227; ({ const Value t167759[] = {TX(1413), Value(2.0)}; invoke(t167758, NM(1131), SITE(105033), t167759, uint32_t(2)); }); })});
}
(void)({ const double t167760 = 1.0; set(m3_71228, NM(370), Value(t167760), SITE(105034)); t167760; });
(void)(co_await Each{({ const Value t167761 = m3_71228; ({ const Value t167762[] = {TX(1413), Value(1.6)}; invoke(t167761, NM(1131), SITE(105035), t167762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167763 = S44_71226; ({ const Value t167764[] = {({ const Value t167765 = k_71227; ({ const Value t167766[] = {Value((-1.0))}; invoke(t167765, NM(143), SITE(105036), t167766, uint32_t(1)); }); }), ({ const Value t167767 = m3_71228; ({ const Value t167768[] = {Value((-1.0))}; invoke(t167767, NM(143), SITE(105037), t167768, uint32_t(1)); }); })}; invoke(t167763, NM(292), SITE(105038), t167764, uint32_t(2)); }); })});
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dirt 70664
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72064 = c[0]; Value a2_72065 = c[1]; Value x_72066 = c[2]; Value y_72067 = c[3]; Value m3_72068 = c[4]; Value t_72069 = c[5]; Value line10_72070 = c[6]; 
Value P15_72071 = ({ const Value t170509[] = {K2_72064, a2_72065, x_72066, y_72067, m3_72068, line10_72070}; call(G.pen2_2212, undefined, t170509, uint32_t(6)); }); Value k_72072 = ({ const Value t170510 = get(a2_72065, NM(111), SITE(107297)); truthy(t170510) ? t170510 : Value(1.0); });
(void)({ const Value t170511 = P15_72071; ({ const Value t170512[] = {Value(0.0), Value((0.02 * num(k_72072))), Value((0.09 * num(k_72072))), Value((0.035 * num(k_72072))), ({ const Value t170513[] = {TX(11981)}; call(t_72069, undefined, t170513, uint32_t(1)); })}; invoke(t170511, NM(564), SITE(107298), t170512, uint32_t(5)); }); });
(void)({ const Value t170514 = P15_72071; ({ const Value t170515[] = {Value(0.01), Value((0.06 * num(k_72072))), Value((0.06 * num(k_72072))), Value((0.03 * num(k_72072))), ({ const Value t170516[] = {TX(11982)}; call(t_72069, undefined, t170516, uint32_t(1)); })}; invoke(t170514, NM(564), SITE(107299), t170515, uint32_t(5)); }); });
(void)({ const Value t170517 = P15_72071; ({ const Value t170518[] = {Value(0.0), Value((0.095 * num(k_72072))), Value((0.03 * num(k_72072))), Value((0.025 * num(k_72072))), ({ const Value t170519[] = {TX(11983)}; call(t_72069, undefined, t170519, uint32_t(1)); })}; invoke(t170517, NM(564), SITE(107300), t170518, uint32_t(5)); }); });
return undefined;
}
// function 71054
Value w11709(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72504 = c.fn->held_()[0];  const Value t171243 = listOf(c[0]); Value k2_72520 = element(t171243, 0.0); 
Value K3_72521 = element(G.KIND8_2216, k2_72520);
return Value((((!truthy(({ const Value t171244 = get(self, NM(1286), SITE(107750)); ({ const Value t171245[] = {k2_72520}; invoke(t171244, NM(443), SITE(107751), t171245, uint32_t(1)); }); })) && (truthy(get(K3_72521, NM(1196), SITE(107756))) ? (({ Value t171246 = get(st6_72504, NM(65), SITE(107752)); less(t171246, Value((equal(k2_72520, TX(12006)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72504, NM(489), SITE(107753)), Value(0.1), 0)) : (less(get(st6_72504, NM(65), SITE(107754)), Value(0.5), 0) && less(get(st6_72504, NM(489), SITE(107755)), Value(0.3), 0)))) && ((!equal(k2_72520, TX(2029)) || less(get(st6_72504, NM(583), SITE(107757)), Value(0.25), 1)) || (less(get(st6_72504, NM(1475), SITE(107758)), Value(0.3), 0) && less(get(st6_72504, NM(1475), SITE(107759)), Value(0.05), 1)))) && ((!equal(k2_72520, TX(11638)) && !equal(k2_72520, TX(12007))) || less(get(st6_72504, NM(1475), SITE(107760)), Value(0.55), 1))));
}
// word 72327
Value w11755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72773 = c[0]; Value far8_72774 = c[1]; 
for (Walk t172025(({ const Value t172026 = get(self, NM(1015), SITE(108388)); invoke(t172026, NM(1411), SITE(108389), nullptr, uint32_t(0)); })); t172025.next();) { Value g_72775 = t172025.now();
{
double d_72776 = (({ Value t172027 = get(g_72775, NM(103), SITE(108390)); (num(t172027) - num(get(g_72775, NM(295), SITE(108391)))); }) - num(s2_72773));
if (((d_72776 < (((-num(get(g_72775, NM(295), SITE(108392)))) * 2.0) - 6.0)) || less(Value(d_72776), get(self, NM(214), SITE(108393)), 1))) {
continue;
}
Value N8_72777 = get(get(g_72775, NM(1195), SITE(108394)), NM(91), SITE(108395)); Value one11_72778 = get(get(g_72775, NM(1195), SITE(108396)), NM(844), SITE(108397));
if ((!truthy(get(g_72775, NM(491), SITE(108398))) && !truthy(get(g_72775, NM(1778), SITE(108399))))) {
{
if (truthy(({ const Value t172028 = get(g_72775, NM(735), SITE(108400)); truthy(t172028) ? t172028 : Value(less(get(g_72775, NM(174), SITE(108401)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172030 = get(g_72775, NM(735), SITE(108402)); truthy(t172030) ? t172030 : ({ const bool t172029 = !truthy(get(g_72775, NM(491), SITE(108403))); !t172029 ? Value(t172029) : get(g_72775, NM(2210), SITE(108404)); }); }))) {
return (((d_72776 > (-4.0)) && (d_72776 < 60.0)) ? listed({TX(12016), TX(3060)}) : null);
}
if ((d_72776 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108407)))) < 2.0) ? listed({(truthy(get(g_72775, NM(1224), SITE(108405))) ? glue({N8_72777, TX(67), (truthy(one11_72778) ? TX(3275) : TX(12017)), TX(12018)}) : glue({N8_72777, TX(12019)})), TX(3060)}) : listed({glue({TX(12020), ({ const Value t172031 = N8_72777; invoke(t172031, NM(2192), SITE(108406), nullptr, uint32_t(0)); }), TX(12021)}), TX(3029)}));
}
return listed({glue({N8_72777, TX(12022), ({ const Value t172032[] = {Value(d_72776)}; call(far8_72774, undefined, t172032, uint32_t(1)); })}), ((d_72776 < ({ double t172034 = (std::fabs(num(get(self, NM(296), SITE(108408)))) * 5.0); (t172034 + (({ Value t172033 = get(self, NM(296), SITE(108409)); (num(t172033) * num(get(self, NM(296), SITE(108410)))); }) / 9.0)); })) ? TX(3029) : TX(5299))});
}
}
return null;
}
// sc 73071
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73057 = c[0]; Value seed2_73058 = c[1]; Value ph_73059 = c[2]; 
Value r4_73060 = ({ const Value t172494[] = {seed2_73058, Value(14.0)}; call(G.dice3_2270, undefined, t172494, uint32_t(2)); }); Value l_73061 = Value(array()); double n3_73062 = std::ceil((num(W9_73057) * 1.8)); Value slope2_73063 = ({ const Value t172495[] = {Value((-0.05)), Value(0.05)}; call(r4_73060, undefined, t172495, uint32_t(2)); }); Value gap3_73064 = ({ const Value t172496[] = {Value(0.2), Value(0.9)}; call(r4_73060, undefined, t172496, uint32_t(2)); });
{ double i_73065 = 0.0;
for (; (i_73065 < n3_73062); (i_73065 = (i_73065 + 1.0))) {
{
double u_73066 = (num(({ double t172499 = i_73065; add(Value(t172499), ({ const Value t172498[] = {Value(0.05), Value(0.95)}; call(r4_73060, undefined, t172498, uint32_t(2)); })); })) / n3_73062); double e_73067 = Jpow(std::sin((M_PI * u_73066)), 0.7);
if (((std::fabs((u_73066 - num(gap3_73064))) < 0.05) && less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73068 = ({ double t172501 = (0.3 + ((num(slope2_73063) * (u_73066 - 0.5)) * num(W9_73057))); add(Value(t172501), ({ const Value t172500[] = {Value((-0.07)), Value(0.1)}; call(r4_73060, undefined, t172500, uint32_t(2)); })); });
(void)({ const Value t172502 = l_73061; ({ const Value t172503[] = {listed({Value((num(W9_73057) * (0.09 + (0.82 * u_73066)))), y_73068, Value((num(({ const Value t172504[] = {Value(0.3), Value(0.9)}; call(r4_73060, undefined, t172504, uint32_t(2)); })) * (0.3 + (0.7 * e_73067)))), ({ const Value t172505[] = {Value(0.0), Value(0.1)}; call(r4_73060, undefined, t172505, uint32_t(2)); })})}; invoke(t172502, NM(2), SITE(108475), t172503, uint32_t(1)); }); });
if (less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t172506 = l_73061; ({ const Value t172507[] = {listed({Value((num(W9_73057) * (0.12 + (0.76 * u_73066)))), add(y_73068, ({ const Value t172508[] = {Value(0.04), Value(0.2)}; call(r4_73060, undefined, t172508, uint32_t(2)); })), Value((num(({ const Value t172509[] = {Value(0.2), Value(0.5)}; call(r4_73060, undefined, t172509, uint32_t(2)); })) * e_73067)), ({ const Value t172510[] = {Value(0.02), Value(0.12)}; call(r4_73060, undefined, t172510, uint32_t(2)); })})}; invoke(t172506, NM(2), SITE(108476), t172507, uint32_t(1)); }); });
}
}
} }
return ({ const Value t172511[] = {W9_73057, l_73061, seed2_73058, ph_73059, made(SHAPE(1830), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7526, undefined, t172511, uint32_t(5)); });
}
// lot 74005
Value w11926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73540 = c[0]; 
Value q2_73541 = ({ const Value t173179 = get(self, NM(1309), SITE(108727)); ({ const Value t173180[] = {id_73540}; invoke(t173179, NM(75), SITE(108728), t173180, uint32_t(1)); }); });
if ((!truthy(q2_73541) || ({ Value t173181 = get(q2_73541, NM(126), SITE(108729)); less(t173181, Value((num(get(self, NM(639), SITE(108730))) - 1.0)), 0); }))) {
(void)({ const Value t173182 = get(self, NM(1309), SITE(108731)); ({ const Value t173183[] = {id_73540, (q2_73541 = made(SHAPE(1841), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173182, NM(76), SITE(108732), t173183, uint32_t(2)); }); });
}
(void)({ Value t173185 = q2_73541; ({ const Value t173184 = get(self, NM(639), SITE(108733)); set(t173185, NM(126), t173184, SITE(108734)); t173184; }); });
return q2_73541;
}
// gnome 75912
Value w12036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74105 = c[0]; Value e_74106 = c[1]; Value c2_74107 = c[2]; Value P15_74108 = c[3]; Value t_74109 = c[4]; 
(void)({ const Value t175225 = c2_74107; ({ const Value t175226[] = {Value((0.16 * std::sin((num(t_74109) * 1.6))))}; invoke(t175225, NM(279), SITE(110621), t175226, uint32_t(1)); }); });
(void)({ const Value t175227 = self; ({ const Value t175228[] = {c2_74107, P15_74108, Value(0.0), Value(1.25)}; invoke(t175227, NM(3214), SITE(110622), t175228, uint32_t(4)); }); });
return undefined;
}
// constructor 76604
Value w12093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74419 = c[0]; 
(void)({ const Value t176238 = world_74419; set(self, NM(4), t176238, SITE(111410)); t176238; });
(void)({ const Value t176239 = null; set(self, NM(502), t176239, SITE(111411)); t176239; });
(void)({ const double t176240 = 0.0; set(self, NM(1300), Value(t176240), SITE(111412)); t176240; });
(void)({ const double t176241 = 0.0; set(self, NM(1796), Value(t176241), SITE(111413)); t176241; });
(void)({ const double t176242 = 0.0; set(self, NM(3222), Value(t176242), SITE(111414)); t176242; });
(void)({ const double t176243 = 0.0; set(self, NM(781), Value(t176243), SITE(111415)); t176243; });
(void)({ const double t176244 = 1.0; set(self, NM(802), Value(t176244), SITE(111416)); t176244; });
(void)({ const Value t176246 = ({ const Value t176245[] = {self}; construct(G.Wild_2385, t176245, uint32_t(1)); }); set(self, NM(110), t176246, SITE(111417)); t176246; });
(void)({ const Value t176247 = G.soft3_7555; set(self, NM(211), t176247, SITE(111418)); t176247; });
return self;
}
// puff 76747
Value w12106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74512 = c[0]; Value x_74513 = c[1]; Value y_74514 = c[2]; Value m3_74515 = c[3]; Value d_74516 = c[4]; Value X_74517 = c[5]; Value B14_74518 = c[6]; 
Value p_74519 = ({ const Value t176428 = get(B14_74518, NM(124), SITE(111617)); truthy(t176428) ? t176428 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t176429 = get(self, NM(110), SITE(111618)); ({ const Value t176430[] = {K2_74512, add(x_74513, Value(((num(d_74516) * num(({ Value t176431 = element(p_74519, 0.0); add(t176431, Value((less(get(B14_74518, NM(227), SITE(111619)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74515)))), Value((num(y_74514) - (num(add(element(p_74519, 1.0), Value(0.12))) * num(m3_74515)))), m3_74515, d_74516, Value((num(X_74517) * 3.1)), Value((less(get(B14_74518, NM(227), SITE(111620)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t176429, NM(3216), SITE(111621), t176430, uint32_t(7)); }); });
return undefined;
}
// flood 76994
Value w12127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74738 = c[0]; Value R6_74739 = c[1]; 
const Value t176829 = K2_74738; needObject(t176829); Value c2_74740 = get(t176829, NM(186), SITE(111951)); Value css12_74741 = get(t176829, NM(555), SITE(111952)); Value mixc18_74742 = get(t176829, NM(556), SITE(111953)); Value L5_74743 = get(t176829, NM(207), SITE(111954)); Value PX_74744 = get(t176829, NM(592), SITE(111955)); Value PY_74745 = get(t176829, NM(593), SITE(111956)); Value world_74746 = get(t176829, NM(500), SITE(111957)); Value f3_74747 = get(t176829, NM(116), SITE(111958)); Value dz_74748 = get(t176829, NM(587), SITE(111959)); Value WHITE36_74749 = get(t176829, NM(1225), SITE(111960)); Value time_74750 = get(t176829, NM(502), SITE(111961)); Value l_74751 = ({ const Value t176832 = ({ const Value t176830 = get(self, NM(997), SITE(111962)); ({ const Value t176831[] = {Value((num(get(K2_74738, NM(498), SITE(111963))) - 90.0)), add(get(K2_74738, NM(499), SITE(111964)), Value(90.0))}; invoke(t176830, NM(1978), SITE(111965), t176831, uint32_t(2)); }); }); set(self, NM(1977), t176832, SITE(111966)); t176832; });
if (!truthy(lengthOf(l_74751, SITE(111967)))) {
return undefined;
}
for (Walk t176833(l_74751); t176833.next();) { Value q2_74752 = t176833.now();
{
if ((({ Value t176834 = get(q2_74752, NM(428), SITE(111968)); less(t176834, get(K2_74738, NM(498), SITE(111969)), 0); }) || ({ Value t176835 = get(q2_74752, NM(123), SITE(111970)); less(t176835, get(K2_74738, NM(499), SITE(111971)), 1); }))) {
continue;
}
Value back6_74753 = add(get(R6_74739, NM(1593), SITE(111972)), Value(9.0)); double low9_74754 = 23.0; Value y02_74755 = ({ const Value t176836[] = {get(q2_74752, NM(13), SITE(111973)), back6_74753}; call(PY_74745, undefined, t176836, uint32_t(2)); }); Value y12_74756 = ({ const Value t176837[] = {get(q2_74752, NM(13), SITE(111974)), Value(low9_74754)}; call(PY_74745, undefined, t176837, uint32_t(2)); }); Value g_74757 = ({ const Value t176838 = c2_74740; ({ const Value t176839[] = {Value(0.0), y02_74755, Value(0.0), y12_74756}; invoke(t176838, NM(301), SITE(111975), t176839, uint32_t(4)); }); }); Value mud_74758 = ({ const Value t176840[] = {({ const Value t176841 = L5_74743; ({ const Value t176842[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t176841, NM(193), SITE(111976), t176842, uint32_t(1)); }); }), get(L5_74743, NM(579), SITE(111977)), Value(0.3)}; call(mixc18_74742, undefined, t176840, uint32_t(3)); });
(void)({ const Value t176843 = g_74757; ({ const Value t176844[] = {Value(0.0), ({ const Value t176845[] = {({ const Value t176846[] = {get(L5_74743, NM(579), SITE(111978)), WHITE36_74749, Value((0.12 * num(get(L5_74743, NM(576), SITE(111979)))))}; call(mixc18_74742, undefined, t176846, uint32_t(3)); }), Value(0.95)}; call(css12_74741, undefined, t176845, uint32_t(2)); })}; invoke(t176843, NM(45), SITE(111980), t176844, uint32_t(2)); }); });
(void)({ const Value t176847 = g_74757; ({ const Value t176848[] = {Value(0.45), ({ const Value t176849[] = {({ const Value t176850[] = {mud_74758, get(L5_74743, NM(579), SITE(111981)), Value(0.45)}; call(mixc18_74742, undefined, t176850, uint32_t(3)); }), Value(0.94)}; call(css12_74741, undefined, t176849, uint32_t(2)); })}; invoke(t176847, NM(45), SITE(111982), t176848, uint32_t(2)); }); });
(void)({ const Value t176851 = g_74757; ({ const Value t176852[] = {Value(0.66), ({ const Value t176853[] = {mud_74758, Value(0.88)}; call(css12_74741, undefined, t176853, uint32_t(2)); })}; invoke(t176851, NM(45), SITE(111983), t176852, uint32_t(2)); }); });
(void)({ const Value t176854 = g_74757; ({ const Value t176855[] = {Value(1.0), ({ const Value t176856[] = {mud_74758, Value(0.0)}; call(css12_74741, undefined, t176856, uint32_t(2)); })}; invoke(t176854, NM(45), SITE(111984), t176855, uint32_t(2)); }); });
Value a2_74759 = get(q2_74752, NM(123), SITE(111985)); Value b_74760 = get(q2_74752, NM(428), SITE(111986)); double e_74761 = 5.0;
(void)({ const Value t176857 = c2_74740; invoke(t176857, NM(119), SITE(111987), nullptr, uint32_t(0)); });
(void)({ const Value t176858 = c2_74740; ({ const Value t176859[] = {({ const Value t176860[] = {a2_74759, Value(32.0)}; call(PX_74744, undefined, t176860, uint32_t(2)); }), ({ const Value t176861[] = {get(q2_74752, NM(13), SITE(111988)), Value(32.0)}; call(PY_74745, undefined, t176861, uint32_t(2)); })}; invoke(t176858, NM(326), SITE(111989), t176859, uint32_t(2)); }); });
(void)({ const Value t176862 = c2_74740; ({ const Value t176863[] = {({ const Value t176864[] = {add(a2_74759, Value(e_74761)), back6_74753}; call(PX_74744, undefined, t176864, uint32_t(2)); }), y02_74755, ({ const Value t176865[] = {add(a2_74759, Value((e_74761 * 3.0))), back6_74753}; call(PX_74744, undefined, t176865, uint32_t(2)); }), y02_74755}; invoke(t176862, NM(327), SITE(111990), t176863, uint32_t(4)); }); });
(void)({ const Value t176866 = c2_74740; ({ const Value t176867[] = {({ const Value t176868[] = {Value((num(b_74760) - (e_74761 * 3.0))), back6_74753}; call(PX_74744, undefined, t176868, uint32_t(2)); }), y02_74755}; invoke(t176866, NM(276), SITE(111991), t176867, uint32_t(2)); }); });
(void)({ const Value t176869 = c2_74740; ({ const Value t176870[] = {({ const Value t176871[] = {Value((num(b_74760) - e_74761)), back6_74753}; call(PX_74744, undefined, t176871, uint32_t(2)); }), y02_74755, ({ const Value t176872[] = {b_74760, Value(32.0)}; call(PX_74744, undefined, t176872, uint32_t(2)); }), ({ const Value t176873[] = {get(q2_74752, NM(13), SITE(111992)), Value(32.0)}; call(PY_74745, undefined, t176873, uint32_t(2)); })}; invoke(t176869, NM(327), SITE(111993), t176870, uint32_t(4)); }); });
(void)({ const Value t176874 = c2_74740; ({ const Value t176875[] = {({ const Value t176876[] = {Value((num(b_74760) - e_74761)), Value(low9_74754)}; call(PX_74744, undefined, t176876, uint32_t(2)); }), y12_74756, ({ const Value t176877[] = {Value((num(b_74760) - (e_74761 * 3.0))), Value(low9_74754)}; call(PX_74744, undefined, t176877, uint32_t(2)); }), y12_74756}; invoke(t176874, NM(327), SITE(111994), t176875, uint32_t(4)); }); });
(void)({ const Value t176878 = c2_74740; ({ const Value t176879[] = {({ const Value t176880[] = {add(a2_74759, Value((e_74761 * 3.0))), Value(low9_74754)}; call(PX_74744, undefined, t176880, uint32_t(2)); }), y12_74756}; invoke(t176878, NM(276), SITE(111995), t176879, uint32_t(2)); }); });
(void)({ const Value t176881 = c2_74740; ({ const Value t176882[] = {({ const Value t176883[] = {add(a2_74759, Value(e_74761)), Value(low9_74754)}; call(PX_74744, undefined, t176883, uint32_t(2)); }), y12_74756, ({ const Value t176884[] = {a2_74759, Value(32.0)}; call(PX_74744, undefined, t176884, uint32_t(2)); }), ({ const Value t176885[] = {get(q2_74752, NM(13), SITE(111996)), Value(32.0)}; call(PY_74745, undefined, t176885, uint32_t(2)); })}; invoke(t176881, NM(327), SITE(111997), t176882, uint32_t(4)); }); });
(void)({ const Value t176886 = g_74757; set(c2_74740, NM(27), t176886, SITE(111998)); t176886; });
(void)({ const Value t176887 = c2_74740; invoke(t176887, NM(204), SITE(111999), nullptr, uint32_t(0)); });
(void)({ const Value t176888 = c2_74740; invoke(t176888, NM(119), SITE(112000), nullptr, uint32_t(0)); });
{ double i_74762 = 0.0;
for (; (i_74762 < 26.0); (i_74762 = (i_74762 + 1.0))) {
{
Value z_74763 = ({ const Value t176890[] = {Value((low9_74754 + 1.0)), Value((num(back6_74753) - 1.0)), ({ const Value t176891[] = {Value(5.0), Value(i_74762)}; call(G.hash_268, undefined, t176891, uint32_t(2)); })}; call(G.mix3_265, undefined, t176890, uint32_t(3)); }); Value X_74764 = ({ Value t176895 = ({ const Value t176892[] = {add(a2_74759, Value(6.0)), Value((num(b_74760) - 6.0)), ({ const Value t176893[] = {Value(6.0), Value(i_74762)}; call(G.hash_268, undefined, t176893, uint32_t(2)); })}; call(G.mix3_265, undefined, t176892, uint32_t(3)); }); add(t176895, Value((std::sin(({ double t176894 = (num(time_74750) * 0.7); (t176894 + i_74762); })) * 0.8))); }); double w_74765 = ({ double t176897 = ((0.5 + (1.4 * num(({ const Value t176896[] = {Value(7.0), Value(i_74762)}; call(G.hash_268, undefined, t176896, uint32_t(2)); })))) * num(f3_74747)); (t176897 / num(add(z_74763, dz_74748))); }); Value x_74766 = ({ const Value t176898[] = {X_74764, z_74763}; call(PX_74744, undefined, t176898, uint32_t(2)); }); Value y_74767 = ({ const Value t176899[] = {get(q2_74752, NM(13), SITE(112001)), z_74763}; call(PY_74745, undefined, t176899, uint32_t(2)); });
(void)({ const Value t176900 = c2_74740; ({ const Value t176901[] = {Value((num(x_74766) - w_74765)), y_74767}; invoke(t176900, NM(326), SITE(112002), t176901, uint32_t(2)); }); });
(void)({ const Value t176902 = c2_74740; ({ const Value t176903[] = {x_74766, Value((num(y_74767) - 0.9)), add(x_74766, Value(w_74765)), y_74767}; invoke(t176902, NM(327), SITE(112003), t176903, uint32_t(4)); }); });
}
} }
(void)({ const Value t176906 = ({ const Value t176904[] = {({ const Value t176905[] = {get(L5_74743, NM(579), SITE(112004)), WHITE36_74749, Value(0.5)}; call(mixc18_74742, undefined, t176905, uint32_t(3)); }), Value(0.4)}; call(css12_74741, undefined, t176904, uint32_t(2)); }); set(c2_74740, NM(289), t176906, SITE(112005)); t176906; });
(void)({ const double t176907 = 0.8; set(c2_74740, NM(290), Value(t176907), SITE(112006)); t176907; });
(void)({ const Value t176908 = c2_74740; invoke(t176908, NM(291), SITE(112007), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hub 77731
Value w12186(const Call& c) { Globals& G = *now_; (void)c;     Value p_75433 = c[0]; Value t177940 = c[1]; if (t177940.undef()) t177940 = Value(object()); Value s2_75434 = t177940; 
if (truthy(get(s2_75434, NM(346), SITE(112865)))) {
{
(void)({ const Value t177941 = p_75433; ({ const Value t177942[] = {Value(0.0), Value(0.0), Value(0.02), TX(12074), Value(0.8)}; invoke(t177941, NM(171), SITE(112866), t177942, uint32_t(5)); }); });
(void)({ const Value t177943 = p_75433; ({ const Value t177944[] = {Value(0.0), Value(0.0), Value(0.008), TX(652), Value(0.0)}; invoke(t177943, NM(171), SITE(112867), t177944, uint32_t(5)); }); });
(void)({ const Value t177945[] = {p_75433, Value(0.105), Value(0.1)}; call(G.caliper_2415, undefined, t177945, uint32_t(3)); });
return undefined;
}
}
Value R6_75435 = ({ const Value t177946 = get(s2_75434, NM(61), SITE(112868)); truthy(t177946) ? t177946 : Value(0.14); });
if (truthy(get(s2_75434, NM(209), SITE(112869)))) {
{
(void)({ const Value t177947 = p_75433; ({ const Value t177948[] = {Value(0.0), Value(0.0), get(s2_75434, NM(209), SITE(112870)), TX(404), Value(0.0)}; invoke(t177947, NM(171), SITE(112871), t177948, uint32_t(5)); }); });
(void)({ const Value t177949 = get(p_75433, NM(7), SITE(112872)); invoke(t177949, NM(35), SITE(112873), nullptr, uint32_t(0)); });
(void)({ const Value t177950 = get(p_75433, NM(7), SITE(112874)); invoke(t177950, NM(119), SITE(112875), nullptr, uint32_t(0)); });
(void)({ const Value t177951 = get(p_75433, NM(7), SITE(112876)); ({ const Value t177952[] = {Value(0.0), Value(0.0), get(s2_75434, NM(209), SITE(112877)), Value(0.0), Value(G.TAU29_2397)}; invoke(t177951, NM(275), SITE(112878), t177952, uint32_t(5)); }); });
(void)({ const Value t177953 = get(p_75433, NM(7), SITE(112879)); invoke(t177953, NM(121), SITE(112880), nullptr, uint32_t(0)); });
(void)({ const Value t177954 = p_75433; ({ const Value t177955[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75434, NM(209), SITE(112881))) * 1.05))})}), TX(12075), Value(0.045)}; invoke(t177954, NM(570), SITE(112882), t177955, uint32_t(3)); }); });
{ double n3_75436 = 0.0;
for (; (n3_75436 < 5.0); (n3_75436 = (n3_75436 + 1.0))) {
(void)({ const Value t177957 = p_75433; ({ const Value t177958[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75436 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75436 * 0.042)))})}), TX(4146), Value(0.017)}; invoke(t177957, NM(117), SITE(112883), t177958, uint32_t(3)); }); });
} }
(void)({ const Value t177959 = p_75433; ({ const Value t177960[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2716), Value(0.035)}; invoke(t177959, NM(570), SITE(112884), t177960, uint32_t(3)); }); });
(void)({ const Value t177961 = get(p_75433, NM(7), SITE(112885)); invoke(t177961, NM(40), SITE(112886), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177962 = p_75433; ({ const Value t177963[] = {Value(0.0), Value(0.0), Value(0.075), TX(1840)}; invoke(t177962, NM(171), SITE(112887), t177963, uint32_t(4)); }); });
if (!equal(get(s2_75434, NM(349), SITE(112888)), Value(0.0))) {
(void)({ const Value t177964 = p_75433; ({ const Value t177965[] = {Value(0.0), ({ const Value t177966 = get(s2_75434, NM(1571), SITE(112889)); truthy(t177966) ? t177966 : Value(0.0); }), Value(function(w12187, "", 1, {s2_75434, R6_75435}, 2))}; invoke(t177964, NM(664), SITE(112890), t177965, uint32_t(3)); }); });
}
(void)({ const Value t177967 = p_75433; ({ const Value t177968[] = {Value(0.0), Value(0.0), Value(0.034), TX(2716)}; invoke(t177967, NM(171), SITE(112891), t177968, uint32_t(4)); }); });
{ double n3_75440 = 0.0;
for (; (n3_75440 < 5.0); (n3_75440 = (n3_75440 + 1.0))) {
(void)({ const Value t177970 = p_75433; ({ const Value t177971[] = {Value((std::cos(((({ double t177972 = n3_75440; (t177972 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t177973 = n3_75440; (t177973 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12074), Value(0.6)}; invoke(t177970, NM(171), SITE(112892), t177971, uint32_t(5)); }); });
} }
if (!equal(get(s2_75434, NM(438), SITE(112893)), null)) {
{
Value u_75441 = ({ const Value t177974 = get(s2_75434, NM(438), SITE(112894)); truthy(t177974) ? t177974 : Value(0.0); }); Value a2_75442 = ({ const Value t177975[] = {Value(0.0), Value(1.05), u_75441}; call(G.mix7_2399, undefined, t177975, uint32_t(3)); });
(void)({ const Value t177976 = p_75433; ({ const Value t177977[] = {Value(({ double t177978 = (((-std::cos(0.35)) * num(R6_75435)) * 0.78); (t177978 - (num(u_75441) * 0.02)); })), Value(({ double t177979 = ((std::sin(0.35) * num(R6_75435)) * 0.78); (t177979 + (num(u_75441) * 0.17)); })), Value(function(w12189, "", 1, {s2_75434}, 2)), add(Value(0.35), a2_75442)}; invoke(t177976, NM(664), SITE(112895), t177977, uint32_t(4)); }); });
if (less(u_75441, Value(0.5), 1)) {
(void)({ const Value t177980 = p_75433; ({ const Value t177981[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75435)) * 0.78)), Value(((num(R6_75435) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t177982 = get(s2_75434, NM(209), SITE(112896)); truthy(t177982) ? t177982 : Value(0.34); })) * 0.96))})}), TX(12074), Value(0.009)}; invoke(t177980, NM(117), SITE(112897), t177981, uint32_t(3)); }); });
}
}
}
return undefined;
}
// r4 78867
Value f12329(double e_75883, Value s2_75875) { Globals& G = *now_; 
return ({ const Value t179202[] = {s2_75875, Value(e_75883)}; call(G.hash_268, undefined, t179202, uint32_t(2)); });
}
// burst 79432
Value w12359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76013 = c[0]; Value z_76014 = c[1]; Value v_76015 = c[2]; Value col_76016 = c[3]; Value dir_76017 = c[4]; Value k_76018 = c[5]; 
Value rnd5_76019 = get(self, NM(1383), SITE(113600)); Value a2_76020 = ({ const Value t179390[] = {Value((std::fabs(num(v_76015)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_2523, undefined, t179390, uint32_t(3)); });
{ double n3_76021 = Jround(((13.0 * num(k_76018)) * num(a2_76020)));
for (; ((({ const double t179392 = n3_76021; n3_76021 = (t179392 - 1.0); t179392; }) > 0.0) && ({ Value t179393 = lengthOf(get(self, NM(117), SITE(113601)), SITE(113602)); less(t179393, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179394 = get(self, NM(117), SITE(113603)); ({ const Value t179395[] = {made(SHAPE(1878), {Value((num(X_76013) - ((num(dir_76017) * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2766), col_76016, call(rnd5_76019, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179396 = self; const double t179398 = num(get(t179396, NM(126), SITE(113604))); const double t179399 = (t179398 + 1.0); set(t179396, NM(126), Value(t179399), SITE(113605)); t179398; }), 3.0)), Value(1.0), add(z_76014, Value(((num(call(rnd5_76019, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76015) * (0.1 + (0.35 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))) * num(a2_76020)))), Value((1.0 + (1.3 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76019, undefined, nullptr, uint32_t(0)))})}; invoke(t179394, NM(2), SITE(113606), t179395, uint32_t(1)); }); });
} }
{ double n3_76022 = Jround(((12.0 * num(k_76018)) * num(a2_76020)));
for (; ((({ const double t179401 = n3_76022; n3_76022 = (t179401 - 1.0); t179401; }) > 0.0) && ({ Value t179402 = lengthOf(get(self, NM(117), SITE(113607)), SITE(113608)); less(t179402, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179403 = get(self, NM(117), SITE(113609)); ({ const Value t179404[] = {made(SHAPE(1876), {Value((num(X_76013) - (num(dir_76017) * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))))), add(z_76014, Value(((num(call(rnd5_76019, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76015) * (0.2 + (0.5 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76019, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1953), col_76016, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76019, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76019, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179403, NM(2), SITE(113610), t179404, uint32_t(1)); }); });
} }
return undefined;
}
// function 79576
Value w12371(const Call& c) { (void)c;     Value v_76146 = c[0]; Value i_76147 = c[1]; 
return Value(Jmin(255.0, (num(v_76146) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76147)))));
}
// topOf 81751
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value l_76886 = c[0]; 
Value y_76887 = ({ const Value t181116 = G.TOPS3_2658; ({ const Value t181117[] = {l_76886}; invoke(t181116, NM(75), SITE(114771), t181117, uint32_t(1)); }); });
if (({ Value t181118 = y_76887; equal(t181118, ({ 0.0; undefined; })); })) {
{
(void)(y_76887 = Value(1.0));
for (Walk t181119(({ const Value t181120 = get(l_76886, NM(51), SITE(114772)); truthy(t181120) ? t181120 : Value(array()); })); t181119.next();) { Value q2_76888 = t181119.now();
if (less(lengthOf(q2_76888, SITE(114773)), Value(5.0), 1)) {
{ double i_76889 = 0.0;
for (; ({ double t181122 = i_76889; less(Value(t181122), lengthOf(q2_76888, SITE(114774)), 0); }); (i_76889 = (i_76889 + 1.0))) {
{
Value a2_76890 = element(q2_76888, i_76889); Value b_76891 = element(q2_76888, ({ double t181123 = (i_76889 + 1.0); Jmod(t181123, num(lengthOf(q2_76888, SITE(114775)))); }));
if (({ bool t181124 = less(element(a2_76890, 0.0), Value(0.0), 2); !(t181124 == less(element(b_76891, 0.0), Value(0.0), 2)); })) {
{
Value v_76892 = ({ Value t181129 = element(a2_76890, 1.0); add(t181129, Value(({ double t181128 = ({ double t181126 = ({ Value t181125 = element(b_76891, 1.0); (num(t181125) - num(element(a2_76890, 1.0))); }); (t181126 * (0.0 - num(element(a2_76890, 0.0)))); }); (t181128 / ({ Value t181127 = element(b_76891, 0.0); (num(t181127) - num(element(a2_76890, 0.0))); })); }))); });
if (less(v_76892, Value(0.1), 1)) {
(void)(y_76887 = Value(Jmin(num(y_76887), num(v_76892))));
}
}
}
}
} }
}
}
(void)({ const Value t181130 = G.TOPS3_2658; ({ const Value t181131[] = {l_76886, (y_76887 = (less(y_76887, Value(1.0), 0) ? add(y_76887, Value(0.015)) : Value(0.42)))}; invoke(t181130, NM(76), SITE(114776), t181131, uint32_t(2)); }); });
}
}
return y_76887;
}
// function 81774
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76905 = c[0]; 
return ({ const Value t181142[] = {s2_76905, Value((0.29 + (0.09 * num(({ const Value t181143[] = {s2_76905, Value(9.0)}; call(G.hash_268, undefined, t181143, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2642, undefined, t181142, uint32_t(3)); });
}
// lakeferry 86971
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77137 = c[0]; Value i_77138 = c[1]; Value T6_77139 = c[2]; 
for (Walk t181678(listed({Value(0.0), Value(1.0)})); t181678.next();) { Value e_77140 = t181678.now();
{
(void)({ const Value t181679 = get(K2_77137, NM(186), SITE(115065)); invoke(t181679, NM(35), SITE(115066), nullptr, uint32_t(0)); });
Value A3_77141 = ({ const Value t181680[] = {K2_77137, i_77138, ({ Obj* t181681 = object(2); copyInto(t181681, T6_77139); t181681->put(NM(61), Value(function(w12540, "r", 1, {T6_77139, e_77140}, 2))); Value{t181681}; }), Value((truthy(e_77140) ? 5.0 : 5.4)), Value(680.0), Value(({ double t181682 = Jmax(150.0, num(get(i_77138, NM(493), SITE(115067)))); (t181682 + (num(e_77140) * 34.0)); }))}; call(G.afloat2_2700, undefined, t181680, uint32_t(6)); });
if (truthy(A3_77141)) {
{
Value P15_77143 = ({ Value t181684 = get(A3_77141, NM(790), SITE(115068)); f477(K2_77137, t181684, made(SHAPE(272), {Value(({ Value t181683 = get(A3_77141, NM(370), SITE(115069)); (num(t181683) * (truthy(e_77140) ? (-1.0) : 1.0)); }))})); }); Value w_77144 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77140)) {
{
(void)({ const Value t181685 = P15_77143; ({ const Value t181686[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t181685, NM(562), SITE(115070), t181686, uint32_t(2)); }); });
(void)({ const Value t181687 = P15_77143; ({ const Value t181688[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t181687, NM(210), SITE(115071), t181688, uint32_t(3)); }); });
(void)({ const Value t181689 = P15_77143; ({ const Value t181690[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77144}; invoke(t181689, NM(562), SITE(115072), t181690, uint32_t(2)); }); });
(void)({ const Value t181691 = P15_77143; ({ const Value t181692[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77138, NM(492), SITE(115073)), Value(4.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181691, NM(569), SITE(115074), t181692, uint32_t(10)); }); });
(void)({ const Value t181693 = get(K2_77137, NM(186), SITE(115075)); invoke(t181693, NM(40), SITE(115076), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t181694[] = {K2_77137, P15_77143, Value((-26.0)), Value(40.0)}; call(G.wake3_2701, undefined, t181694, uint32_t(4)); });
(void)({ const Value t181695 = P15_77143; ({ const Value t181696[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77144}; invoke(t181695, NM(562), SITE(115077), t181696, uint32_t(2)); }); });
(void)({ const Value t181697 = P15_77143; ({ const Value t181698[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77141, NM(302), SITE(115078))))))}; invoke(t181697, NM(210), SITE(115079), t181698, uint32_t(3)); }); });
(void)({ const Value t181699 = P15_77143; ({ const Value t181700[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77144}; invoke(t181699, NM(476), SITE(115080), t181700, uint32_t(5)); }); });
(void)({ const Value t181701 = P15_77143; ({ const Value t181702[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77138, NM(492), SITE(115081)), made(SHAPE(513), {Value(1.0)})}; invoke(t181701, NM(569), SITE(115082), t181702, uint32_t(10)); }); });
(void)({ const Value t181703 = P15_77143; ({ const Value t181704[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77144}; invoke(t181703, NM(476), SITE(115083), t181704, uint32_t(5)); }); });
(void)({ const Value t181705 = P15_77143; ({ const Value t181706[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77138, NM(492), SITE(115084)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181705, NM(569), SITE(115085), t181706, uint32_t(10)); }); });
(void)({ const Value t181707 = P15_77143; ({ const Value t181708[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77144}; invoke(t181707, NM(562), SITE(115086), t181708, uint32_t(2)); }); });
(void)({ const Value t181709 = P15_77143; ({ const Value t181710[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t181709, NM(476), SITE(115087), t181710, uint32_t(5)); }); });
(void)({ const Value t181711 = P15_77143; ({ const Value t181712[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77143, NM(190), SITE(115088)), Value(0.9)}; invoke(t181711, NM(210), SITE(115089), t181712, uint32_t(3)); }); });
if ((less(get(get(K2_77137, NM(207), SITE(115090)), NM(630), SITE(115091)), Value((-2.0)), 1) && less(get(get(K2_77137, NM(501), SITE(115092)), NM(489), SITE(115093)), Value(0.2), 0))) {
{ double q2_77145 = 0.0;
for (; (q2_77145 < 8.0); (q2_77145 = (q2_77145 + 1.0))) {
(void)({ const Value t181714 = P15_77143; ({ const Value t181715[] = {Value(((-16.0) + (q2_77145 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t181716 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t181716, Jmod(q2_77145, 3.0)); }), Value(false)}; invoke(t181714, NM(476), SITE(115094), t181715, uint32_t(6)); }); });
} }
}
(void)({ const Value t181717[] = {K2_77137, P15_77143, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1168, undefined, t181717, uint32_t(5)); });
}
}
(void)({ const Value t181718 = get(K2_77137, NM(186), SITE(115095)); invoke(t181718, NM(40), SITE(115096), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowy 87642
Value w12592(const Call& c) { (void)c;     Value K2_77555 = c[0]; 
return Value(less(get(K2_77555, NM(613), SITE(115857)), Value(0.4), 1));
}
// wrestling 88922
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78216 = c[0]; Value q2_78217 = c[1]; Value T6_78218 = c[2]; 
if (!truthy(({ const Value t184330[] = {K2_78216}; call(G.out4_2789, undefined, t184330, uint32_t(1)); }))) {
return undefined;
}
Value P15_78219 = f477(K2_78216, T6_78218, undefined);
(void)({ const Value t184331 = P15_78219; ({ const Value t184332[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t184331, NM(564), SITE(116733), t184332, uint32_t(5)); }); });
{ double e_78221 = 0.0;
for (; (e_78221 < 9.0); (e_78221 = (e_78221 + 1.0))) {
(void)({ const Value t184334[] = {K2_78216, q2_78217, Value(({ double t184335 = ((-8.0) + (e_78221 * 0.8)); (t184335 + ((e_78221 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1579), {Value(((e_78221 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78216, NM(502), SITE(116734))), 9.0) > 7.4) ? TX(1413) : ((Jmod(e_78221, 3.0) == 0.0) ? TX(1320) : TX(500)))}), Value(e_78221)}; call(G.one6_2792, undefined, t184334, uint32_t(5)); });
} }
double u_78220 = (std::sin((num(get(K2_78216, NM(502), SITE(116735))) * 1.1)) * 0.25);
(void)({ const Value t184336 = K2_78216; ({ const Value t184337[] = {Value(((num(get(q2_78217, NM(103), SITE(116736))) - 0.42) + u_78220)), get(q2_78217, NM(493), SITE(116737)), ({ Obj* t184338 = object(5); copyInto(t184338, ({ const Value t184339 = K2_78216; ({ const Value t184340[] = {get(q2_78217, NM(495), SITE(116738))}; invoke(t184339, NM(631), SITE(116739), t184340, uint32_t(1)); }); })); t184338->put(NM(460), TX(12464)); t184338->put(NM(258), TX(12465)); t184338->put(NM(370), Value(1.0)); t184338->put(NM(361), TX(1076)); Value{t184338}; })}; invoke(t184336, NM(505), SITE(116740), t184337, uint32_t(3)); }); });
(void)({ const Value t184341 = K2_78216; ({ const Value t184342[] = {add(add(get(q2_78217, NM(103), SITE(116741)), Value(0.5)), Value(u_78220)), get(q2_78217, NM(493), SITE(116742)), ({ Obj* t184343 = object(5); copyInto(t184343, ({ const Value t184344 = K2_78216; ({ const Value t184345[] = {add(get(q2_78217, NM(495), SITE(116743)), Value(4.0))}; invoke(t184344, NM(631), SITE(116744), t184345, uint32_t(1)); }); })); t184343->put(NM(460), TX(12466)); t184343->put(NM(258), TX(12465)); t184343->put(NM(370), Value((-1.0))); t184343->put(NM(361), TX(1076)); Value{t184343}; })}; invoke(t184341, NM(505), SITE(116745), t184342, uint32_t(3)); }); });
return undefined;
}
// function 89345
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value e_78394 = c[0]; 
return ({ const Value t184688 = ({ const Value t184687[] = {e_78394}; call(G.day3_2802, undefined, t184687, uint32_t(1)); }); !truthy(t184688) ? t184688 : Value(less(get(get(e_78394, NM(501), SITE(116954)), NM(42), SITE(116955)), Value(1700.0), 1)); });
}
// function 89827
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78672 = c[0]; 
return ({ const Value t185195[] = {({ const Value t185196[] = {s2_78672}; call(G.sagebush_2844, undefined, t185196, uint32_t(1)); }), ({ const Value t185197[] = {s2_78672}; call(G.cushion_2842, undefined, t185197, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185195, uint32_t(2)); });
}
// function 90561
Value w12885(const Call& c) { (void)c;   const Value K2_78877 = c.fn->held_()[0]; const Value i_78878 = c.fn->held_()[1]; Box* e_78894 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_78880 = c.fn->held_()[3];   
return ({ const Value t185961 = K2_78877; ({ const Value t185962[] = {TX(1431), ({ Value t185965 = ({ Value t185963 = add(get(i_78878, NM(103), SITE(117652)), Value(24.0)); add(t185963, Value((num(e_78894->v) * 6.0))); }); add(t185965, Value((2.0 * std::sin(num(({ double t185964 = (num(get(K2_78877, NM(502), SITE(117653))) * 0.05); add(Value(t185964), e_78894->v); })))))); }), Value((num(get(i_78878, NM(493), SITE(117654))) - 1.0)), made(SHAPE(1927), {Value((less(({ const Value t185966[] = {add(Value(70.0), e_78894->v)}; call(r4_78880, undefined, t185966, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t185967 = (num(get(K2_78877, NM(502), SITE(117655))) * 0.2); (t185967 + (num(e_78894->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t185968 = listed({TX(12509), TX(12510), TX(12511)}); element(t185968, e_78894->v); }), TX(1022), ({ double t185969 = (num(get(K2_78877, NM(502), SITE(117656))) * 1.3); add(Value(t185969), e_78894->v); })})}; invoke(t185961, NM(1152), SITE(117657), t185962, uint32_t(4)); }); });
}
// saltphoto 94971
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80929 = c[0]; Value q2_80930 = c[1]; Value T6_80931 = c[2]; 
(void)({ const Value t191095[] = {K2_80929, q2_80930, Value((-2.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191095, uint32_t(4)); });
(void)({ const Value t191096[] = {K2_80929, q2_80930, Value(1.0), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11776)}), Value(1.0)}; call(G.one7_3004, undefined, t191096, uint32_t(5)); });
(void)({ const Value t191097[] = {K2_80929, q2_80930, Value(2.6), made(SHAPE(56), {((std::sin(num(({ double t191098 = (num(get(K2_80929, NM(502), SITE(120841))) * 0.4); add(Value(t191098), get(q2_80930, NM(495), SITE(120842))); }))) > 0.4) ? TX(1413) : TX(500)), Value((-1.0))}), Value(2.0)}; call(G.one7_3004, undefined, t191097, uint32_t(5)); });
(void)({ const Value t191099[] = {K2_80929, q2_80930, Value(9.0), TX(186), Value(4.8), ({ Value t191100 = G.PAINT2_3008; element(t191100, Jmod(std::fabs(num(get(q2_80930, NM(495), SITE(120843)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191099, uint32_t(7)); });
return undefined;
}
// golfcart 95408
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81185 = c[0]; Value q2_81186 = c[1]; Value T6_81187 = c[2]; 
Value g_81188 = ({ const Value t191699[] = {K2_81185, Value(60.0), Value(4.2), Value((num(({ const Value t191700 = T6_81187; ({ const Value t191701[] = {Value(1.0)}; invoke(t191700, NM(61), SITE(121228), t191701, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191699, uint32_t(4)); }); const Value t191705 = listOf(({ const Value t191702 = T6_81187; ({ const Value t191703[] = {({ Value t191704 = get(q2_81186, NM(103), SITE(121229)); add(t191704, get(g_81188, NM(7), SITE(121230))); })}; invoke(t191702, NM(81), SITE(121231), t191703, uint32_t(1)); }); })); Value x_81189 = element(t191705, 0.0); Value y_81190 = element(t191705, 1.0); Value P15_81191 = ({ Value t191707 = ({ Obj* t191706 = object(3); copyInto(t191706, T6_81187); t191706->put(NM(7), x_81189); t191706->put(NM(8), y_81190); Value{t191706}; }); f477(K2_81185, t191707, made(SHAPE(272), {get(g_81188, NM(370), SITE(121232))})); });
(void)({ const Value t191708 = T6_81187; ({ const Value t191709[] = {x_81189, y_81190, Value(1.4)}; invoke(t191708, NM(239), SITE(121233), t191709, uint32_t(3)); }); });
(void)({ const Value t191710 = P15_81191; ({ const Value t191711[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t191710, NM(476), SITE(121234), t191711, uint32_t(5)); }); });
(void)({ const Value t191712[] = {K2_81185, get(q2_81186, NM(493), SITE(121235)), ({ const Value t191713 = P15_81191; ({ const Value t191714[] = {Value((-0.3))}; invoke(t191713, NM(477), SITE(121236), t191714, uint32_t(1)); }); }), ({ const Value t191715 = P15_81191; ({ const Value t191716[] = {Value(0.36)}; invoke(t191715, NM(560), SITE(121237), t191716, uint32_t(1)); }); }), get(q2_81186, NM(495), SITE(121238)), made(SHAPE(1582), {TX(2385), ({ const Value t191717 = get(g_81188, NM(370), SITE(121239)); truthy(t191717) ? t191717 : Value(1.0); }), Value(1.0), TX(2285)})}; call(G.manAt_3005, undefined, t191712, uint32_t(6)); });
(void)({ const Value t191718 = P15_81191; ({ const Value t191719[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81191, NM(190), SITE(121240)), Value(1.0)}; invoke(t191718, NM(210), SITE(121241), t191719, uint32_t(3)); }); });
(void)({ const Value t191720 = P15_81191; ({ const Value t191721[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191720, NM(562), SITE(121242), t191721, uint32_t(2)); }); });
(void)({ const Value t191722 = P15_81191; ({ const Value t191723[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81191, NM(190), SITE(121243)), Value(1.0)}; invoke(t191722, NM(210), SITE(121244), t191723, uint32_t(3)); }); });
(void)({ const Value t191724 = P15_81191; ({ const Value t191725[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t191724, NM(476), SITE(121245), t191725, uint32_t(5)); }); });
for (Walk t191726(listed({Value((-0.8)), Value(0.85)})); t191726.next();) { Value a2_81192 = t191726.now();
(void)({ const Value t191727 = P15_81191; ({ const Value t191728[] = {a2_81192, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191727, NM(349), SITE(121246), t191728, uint32_t(4)); }); });
}
return undefined;
}
// kayaks 95597
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81298 = c[0]; Value q2_81299 = c[1]; Value T6_81300 = c[2]; 
if (!truthy(({ const Value t192023[] = {K2_81298, q2_81299}; call(G.byWater_2999, undefined, t192023, uint32_t(2)); }))) {
return undefined;
}
Value P15_81301 = f477(K2_81298, T6_81300, undefined);
{ double e_81302 = 0.0;
for (; (e_81302 < 4.0); (e_81302 = (e_81302 + 1.0))) {
(void)({ const Value t192025 = P15_81301; ({ const Value t192026[] = {listed({listed({Value(((-4.0) + (e_81302 * 0.2))), Value((0.1 + (e_81302 * 0.3)))}), listed({Value(((-3.4) + (e_81302 * 0.2))), Value((0.36 + (e_81302 * 0.3)))}), listed({Value((1.0 + (e_81302 * 0.2))), Value((0.36 + (e_81302 * 0.3)))}), listed({Value((1.8 + (e_81302 * 0.2))), Value((0.12 + (e_81302 * 0.3)))}), listed({Value(((-1.0) + (e_81302 * 0.2))), Value((0.02 + (e_81302 * 0.3)))})}), ({ Value t192027 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192027, e_81302); })}; invoke(t192025, NM(562), SITE(121427), t192026, uint32_t(2)); }); });
} }
(void)({ const Value t192028[] = {P15_81301, TX(12924), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192028, uint32_t(7)); });
if (truthy(({ const Value t192029[] = {K2_81298}; call(G.out5_3001, undefined, t192029, uint32_t(1)); }))) {
{
(void)({ const Value t192030[] = {K2_81298, q2_81299, Value(2.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.one7_3004, undefined, t192030, uint32_t(4)); });
(void)({ const Value t192031[] = {K2_81298, q2_81299, Value(6.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192031, uint32_t(5)); });
}
}
return undefined;
}
// lightball 96204
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81713 = c[0]; Value i_81714 = c[1]; Value T6_81715 = c[2]; 
Value P15_81716 = ({ const Value t192991[] = {K2_81713, T6_81715}; call(G.kit4_3020, undefined, t192991, uint32_t(2)); }); Value c2_81717 = get(K2_81713, NM(186), SITE(122032)); double R6_81718 = 78.0; double h4_81719 = 34.0; Value d_81720 = get(get(K2_81713, NM(207), SITE(122033)), NM(65), SITE(122034)); Value L5_81721 = get(K2_81713, NM(207), SITE(122035)); Value x_81722 = ({ const Value t192992 = P15_81716; ({ const Value t192993[] = {Value(0.0)}; invoke(t192992, NM(477), SITE(122036), t192993, uint32_t(1)); }); }); Value y_81723 = ({ const Value t192994 = P15_81716; ({ const Value t192995[] = {Value(h4_81719)}; invoke(t192994, NM(560), SITE(122037), t192995, uint32_t(1)); }); }); double r4_81724 = (R6_81718 * num(get(P15_81716, NM(302), SITE(122038)))); double lum2_81725 = (0.5 + (0.5 * num(d_81720))); double u_81726 = ({ double t192996 = (num(get(K2_81713, NM(502), SITE(122039))) / 14.0); (t192996 + Jmod(num(get(i_81714, NM(492), SITE(122040))), 5.0)); }); double e0_81727 = std::floor(u_81726); Value f3_81728 = ({ const Value t192997[] = {Value((u_81726 - e0_81727)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t192997, uint32_t(3)); });
(void)({ const Value t192998 = P15_81716; ({ const Value t192999[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t192998, NM(476), SITE(122041), t192999, uint32_t(5)); }); });
(void)({ const Value t193000 = P15_81716; ({ const Value t193001[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_81714, NM(492), SITE(122042)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t193000, NM(569), SITE(122043), t193001, uint32_t(10)); }); });
if (less(d_81720, Value(0.02), 1)) {
(void)({ const Value t193002[] = {K2_81713, x_81722, Value((num(y_81723) - (r4_81724 * 0.1))), Value((r4_81724 * 1.9)), ({ const Value t193003[] = {K2_81713, Value(Jmod(num(get(i_81714, NM(492), SITE(122044))), 7.0)), Value(14.0)}; call(G.hue2_2912, undefined, t193003, uint32_t(3)); }), Value((0.3 * num(d_81720)))}; call(G.glow2_2826, undefined, t193002, uint32_t(6)); });
}
(void)({ const Value t193004 = c2_81717; invoke(t193004, NM(35), SITE(122045), nullptr, uint32_t(0)); });
(void)({ const Value t193005 = c2_81717; invoke(t193005, NM(119), SITE(122046), nullptr, uint32_t(0)); });
(void)({ const Value t193006 = c2_81717; ({ const Value t193007[] = {Value(((num(x_81722) - r4_81724) - 2.0)), Value(((num(y_81723) - r4_81724) - 2.0)), Value(((2.0 * r4_81724) + 4.0)), Value(((r4_81724 + 2.0) + (32.0 * num(get(P15_81716, NM(302), SITE(122047))))))}; invoke(t193006, NM(120), SITE(122048), t193007, uint32_t(4)); }); });
(void)({ const Value t193008 = c2_81717; invoke(t193008, NM(121), SITE(122049), nullptr, uint32_t(0)); });
(void)({ const Value t193009 = c2_81717; invoke(t193009, NM(119), SITE(122050), nullptr, uint32_t(0)); });
(void)({ const Value t193010 = c2_81717; ({ const Value t193011[] = {x_81722, y_81723, Value(r4_81724), Value(0.0), Value(G.TAU8_1155)}; invoke(t193010, NM(275), SITE(122051), t193011, uint32_t(5)); }); });
(void)({ const Value t193020 = ({ const Value t193012 = K2_81713; ({ const Value t193013[] = {({ const Value t193014 = K2_81713; ({ const Value t193015[] = {({ const Value t193016 = K2_81713; ({ const Value t193017[] = {get(i_81714, NM(493), SITE(122052)), ({ const Value t193018 = L5_81721; ({ const Value t193019[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193018, NM(193), SITE(122053), t193019, uint32_t(1)); }); })}; invoke(t193016, NM(372), SITE(122054), t193017, uint32_t(2)); }); }), get(L5_81721, NM(579), SITE(122055)), Value(0.1)}; invoke(t193014, NM(556), SITE(122056), t193015, uint32_t(3)); }); })}; invoke(t193012, NM(555), SITE(122057), t193013, uint32_t(1)); }); }); set(c2_81717, NM(27), t193020, SITE(122058)); t193020; });
(void)({ const Value t193021 = c2_81717; invoke(t193021, NM(204), SITE(122059), nullptr, uint32_t(0)); });
(void)({ const Value t193022 = c2_81717; invoke(t193022, NM(121), SITE(122060), nullptr, uint32_t(0)); });
(void)({ const Value t193023 = TX(225); set(c2_81717, NM(303), t193023, SITE(122061)); t193023; });
for (Walk t193024((less(f3_81728, Value(0.0), 1) ? listed({listed({Value(e0_81727), Value(1.0)}), listed({Value((e0_81727 + 1.0)), f3_81728})}) : listed({listed({Value(e0_81727), Value(1.0)})}))); t193024.next();) { const Value t193025 = listOf(t193024.now()); Value k_81768 = element(t193025, 0.0); Value al_81769 = element(t193025, 1.0);
{
(void)({ const double t193026 = (num(al_81769) * lum2_81725); set(c2_81717, NM(30), Value(t193026), SITE(122062)); t193026; });
(void)f13424(Jmod((Jmod(num(k_81768), 6.0) + 6.0), 6.0), K2_81713, c2_81717, x_81722, r4_81724, y_81723, i_81714, L5_81721, d_81720);
}
}
(void)({ const double t193027 = 1.0; set(c2_81717, NM(30), Value(t193027), SITE(122063)); t193027; });
Value g_81730 = ({ const Value t193028 = c2_81717; ({ const Value t193029[] = {Value((num(x_81722) - (r4_81724 * 0.3))), Value((num(y_81723) - (r4_81724 * 0.35))), Value((r4_81724 * 0.2)), x_81722, y_81723, Value(r4_81724)}; invoke(t193028, NM(44), SITE(122064), t193029, uint32_t(6)); }); });
(void)({ const Value t193030 = g_81730; ({ const Value t193031[] = {Value(0.0), ({ const Value t193032 = K2_81713; ({ const Value t193033[] = {G.WHITE3_1156, Value((0.1 * num(get(L5_81721, NM(576), SITE(122065)))))}; invoke(t193032, NM(555), SITE(122066), t193033, uint32_t(2)); }); })}; invoke(t193030, NM(45), SITE(122067), t193031, uint32_t(2)); }); });
(void)({ const Value t193034 = g_81730; ({ const Value t193035[] = {Value(0.7), ({ const Value t193036 = K2_81713; ({ const Value t193037[] = {G.BLACK3_1158, Value(0.0)}; invoke(t193036, NM(555), SITE(122068), t193037, uint32_t(2)); }); })}; invoke(t193034, NM(45), SITE(122069), t193035, uint32_t(2)); }); });
(void)({ const Value t193038 = g_81730; ({ const Value t193039[] = {Value(1.0), ({ const Value t193040 = K2_81713; ({ const Value t193041[] = {G.BLACK3_1158, Value(0.42)}; invoke(t193040, NM(555), SITE(122070), t193041, uint32_t(2)); }); })}; invoke(t193038, NM(45), SITE(122071), t193039, uint32_t(2)); }); });
(void)({ const Value t193042 = g_81730; set(c2_81717, NM(27), t193042, SITE(122072)); t193042; });
(void)({ const Value t193043 = c2_81717; ({ const Value t193044[] = {Value((num(x_81722) - r4_81724)), Value((num(y_81723) - r4_81724)), Value((2.0 * r4_81724)), Value((2.0 * r4_81724))}; invoke(t193043, NM(46), SITE(122073), t193044, uint32_t(4)); }); });
if ((r4_81724 > 60.0)) {
{
(void)({ const Value t193047 = ({ const Value t193045 = K2_81713; ({ const Value t193046[] = {G.BLACK3_1158, Value(0.16)}; invoke(t193045, NM(555), SITE(122074), t193046, uint32_t(2)); }); }); set(c2_81717, NM(289), t193047, SITE(122075)); t193047; });
(void)({ const double t193048 = 0.7; set(c2_81717, NM(290), Value(t193048), SITE(122076)); t193048; });
(void)({ const Value t193049 = c2_81717; invoke(t193049, NM(119), SITE(122077), nullptr, uint32_t(0)); });
{ double e_81770 = 1.0;
for (; (e_81770 < 6.0); (e_81770 = (e_81770 + 1.0))) {
{
(void)({ const Value t193051 = c2_81717; ({ const Value t193052[] = {add(x_81722, Value((r4_81724 * std::cos((e_81770 * 0.52))))), y_81723}; invoke(t193051, NM(326), SITE(122078), t193052, uint32_t(2)); }); });
(void)({ const Value t193053 = c2_81717; ({ const Value t193054[] = {x_81722, y_81723, Value(std::fabs((r4_81724 * std::cos((e_81770 * 0.52))))), Value(r4_81724), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193053, NM(324), SITE(122079), t193054, uint32_t(7)); }); });
}
} }
{ double e_81771 = (-4.0);
for (; (e_81771 < 5.0); (e_81771 = (e_81771 + 1.0))) {
{
double q2_81772 = (std::sqrt((1.0 - Jpow((e_81771 / 5.0), 2.0))) * r4_81724);
(void)({ const Value t193056 = c2_81717; ({ const Value t193057[] = {Value((num(x_81722) - q2_81772)), Value((num(y_81723) - ((e_81771 / 5.0) * r4_81724)))}; invoke(t193056, NM(326), SITE(122080), t193057, uint32_t(2)); }); });
(void)({ const Value t193058 = c2_81717; ({ const Value t193059[] = {add(x_81722, Value(q2_81772)), Value((num(y_81723) - ((e_81771 / 5.0) * r4_81724)))}; invoke(t193058, NM(276), SITE(122081), t193059, uint32_t(2)); }); });
}
} }
(void)({ const Value t193060 = c2_81717; invoke(t193060, NM(291), SITE(122082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193061 = c2_81717; invoke(t193061, NM(40), SITE(122083), nullptr, uint32_t(0)); });
(void)({ const Value t193062 = c2_81717; invoke(t193062, NM(119), SITE(122084), nullptr, uint32_t(0)); });
(void)({ const Value t193063 = c2_81717; ({ const Value t193064[] = {x_81722, y_81723, Value(r4_81724), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193063, NM(275), SITE(122085), t193064, uint32_t(5)); }); });
(void)({ const Value t193069 = ({ const Value t193065 = K2_81713; ({ const Value t193066[] = {({ const Value t193067 = K2_81713; ({ const Value t193068[] = {get(L5_81721, NM(104), SITE(122086)), get(L5_81721, NM(579), SITE(122087)), Value(0.4)}; invoke(t193067, NM(556), SITE(122088), t193068, uint32_t(3)); }); }), Value(0.7)}; invoke(t193065, NM(555), SITE(122089), t193066, uint32_t(2)); }); }); set(c2_81717, NM(289), t193069, SITE(122090)); t193069; });
(void)({ const double t193070 = 1.0; set(c2_81717, NM(290), Value(t193070), SITE(122091)); t193070; });
(void)({ const Value t193071 = c2_81717; invoke(t193071, NM(291), SITE(122092), nullptr, uint32_t(0)); });
for (Walk t193072(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193072.next();) { Value a2_81773 = t193072.now();
(void)({ const Value t193073[] = {P15_81716, a2_81773, Value(0.0), Value((11.0 + double(i32(num(a2_81773)) & i32(3.0)))), Value(double(i32(num(a2_81773)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193073, uint32_t(5)); });
}
return undefined;
}
// watchtower 96584
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81935 = c[0]; Value i_81936 = c[1]; Value T6_81937 = c[2]; 
Value P15_81938 = ({ const Value t193698[] = {K2_81935, ({ const Value t193699[] = {K2_81935, i_81936, T6_81937}; call(G.atRoad_3022, undefined, t193699, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193698, uint32_t(2)); }); Value q2_81939 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_81940 = 20.6; Value c2_81941 = get(K2_81935, NM(186), SITE(122437)); Value prof_81942 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_81940)}), listed({Value(3.9), Value(H7_81940)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t193700 = P15_81938; ({ const Value t193701[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t193700, NM(562), SITE(122438), t193701, uint32_t(2)); }); });
(void)({ const Value t193702 = P15_81938; ({ const Value t193703[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t193704 = P15_81938; ({ const Value t193705[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t193704, NM(565), SITE(122439), t193705, uint32_t(1)); }); })}; invoke(t193702, NM(562), SITE(122440), t193703, uint32_t(2)); }); });
{ double e_81943 = 0.0;
for (; (e_81943 < 5.0); (e_81943 = (e_81943 + 1.0))) {
(void)({ const Value t193707 = P15_81938; ({ const Value t193708[] = {Value((6.0 + (e_81943 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193707, NM(349), SITE(122441), t193708, uint32_t(4)); }); });
} }
(void)({ const Value t193709 = P15_81938; ({ const Value t193710[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_81936, NM(492), SITE(122442)), made(SHAPE(513), {Value(1.0)})}; invoke(t193709, NM(569), SITE(122443), t193710, uint32_t(10)); }); });
(void)({ const Value t193711 = P15_81938; ({ const Value t193712[] = {prof_81942, q2_81939}; invoke(t193711, NM(562), SITE(122444), t193712, uint32_t(2)); }); });
(void)({ const Value t193713 = c2_81941; invoke(t193713, NM(35), SITE(122445), nullptr, uint32_t(0)); });
(void)({ const Value t193714 = P15_81938; ({ const Value t193715[] = {prof_81942}; invoke(t193714, NM(314), SITE(122446), t193715, uint32_t(1)); }); });
(void)({ const Value t193716 = c2_81941; invoke(t193716, NM(121), SITE(122447), nullptr, uint32_t(0)); });
{ double y_81944 = 0.0; double j_81945 = 0.0;
for (; (y_81944 < H7_81940); (void)(y_81944 = (y_81944 + 0.52)), (j_81945 = (j_81945 + 1.0))) {
{
double x_81946 = ((-5.0) + (0.4 * num(({ const Value t193718[] = {Value(j_81945), Value(1.0)}; call(G.hash_268, undefined, t193718, uint32_t(2)); }))));
while ((x_81946 < 5.0)) {
{
double w_81947 = (0.5 + (0.9 * num(({ const Value t193719[] = {Value(j_81945), Value(double(i32((x_81946 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t193719, uint32_t(2)); })))); Value v_81948 = ({ const Value t193720[] = {Value(j_81945), Value(double(i32((x_81946 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t193720, uint32_t(3)); });
if (less(v_81948, Value(0.66), 0)) {
{
(void)({ const Value t193721 = P15_81938; ({ const Value t193722[] = {Value(x_81946), Value(y_81944), Value((w_81947 - 0.06)), Value(0.46), (less(v_81948, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_81948, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t193721, NM(476), SITE(122448), t193722, uint32_t(6)); }); });
}
}
(void)(x_81946 = (x_81946 + w_81947));
}
}
}
} }
(void)({ const Value t193723 = P15_81938; ({ const Value t193724[] = {({ const Value t193725 = global(NM(122), SITE(122449)); ({ const Value t193726[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13453, "", 2, {}, 2))}; invoke(t193725, NM(123), SITE(122450), t193726, uint32_t(2)); }); }), ({ const Value t193727 = K2_81935; ({ const Value t193728[] = {get(get(K2_81935, NM(207), SITE(122451)), NM(104), SITE(122452)), Value(0.3)}; invoke(t193727, NM(555), SITE(122453), t193728, uint32_t(2)); }); }), Value(0.7)}; invoke(t193723, NM(210), SITE(122454), t193724, uint32_t(3)); }); });
(void)({ const Value t193729 = c2_81941; invoke(t193729, NM(40), SITE(122455), nullptr, uint32_t(0)); });
(void)({ const Value t193730 = P15_81938; ({ const Value t193731[] = {Value((-4.3)), Value((H7_81940 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t193730, NM(476), SITE(122456), t193731, uint32_t(5)); }); });
for (Walk t193732(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t193732.next();) { const Value t193733 = listOf(t193732.now()); Value a2_81951 = element(t193733, 0.0); Value b_81952 = element(t193733, 1.0); Value w_81953 = element(t193733, 2.0); Value h4_81954 = element(t193733, 3.0);
(void)({ const Value t193734 = P15_81938; ({ const Value t193735[] = {a2_81951, b_81952, w_81953, h4_81954, ({ const Value t193736 = K2_81935; ({ const Value t193737[] = {({ const Value t193738 = K2_81935; ({ const Value t193739[] = {({ const Value t193740 = get(K2_81935, NM(207), SITE(122457)); ({ const Value t193741[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t193740, NM(193), SITE(122458), t193741, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193742 = get(K2_81935, NM(207), SITE(122459)); ({ const Value t193743[] = {({ const Value t193744[] = {b_81952, Value(1.0)}; call(G.hash_268, undefined, t193744, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193742, NM(220), SITE(122460), t193743, uint32_t(4)); }); }))))}; invoke(t193738, NM(556), SITE(122461), t193739, uint32_t(3)); }); })}; invoke(t193736, NM(555), SITE(122462), t193737, uint32_t(1)); }); })}; invoke(t193734, NM(476), SITE(122463), t193735, uint32_t(5)); }); });
}
{ double e_81955 = 0.0;
for (; (e_81955 < 5.0); (e_81955 = (e_81955 + 1.0))) {
(void)({ const Value t193746 = P15_81938; ({ const Value t193747[] = {Value(((-3.4) + (e_81955 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t193748 = K2_81935; ({ const Value t193749[] = {({ const Value t193750 = K2_81935; ({ const Value t193751[] = {({ const Value t193752 = get(K2_81935, NM(207), SITE(122464)); ({ const Value t193753[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t193752, NM(193), SITE(122465), t193753, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t193754 = get(K2_81935, NM(207), SITE(122466)); ({ const Value t193755[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t193754, NM(220), SITE(122467), t193755, uint32_t(4)); }); }))))}; invoke(t193750, NM(556), SITE(122468), t193751, uint32_t(3)); }); })}; invoke(t193748, NM(555), SITE(122469), t193749, uint32_t(1)); }); })}; invoke(t193746, NM(476), SITE(122470), t193747, uint32_t(5)); }); });
} }
(void)({ const Value t193756 = P15_81938; ({ const Value t193757[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(541), Value(2.0)}; invoke(t193756, NM(574), SITE(122471), t193757, uint32_t(5)); }); });
(void)({ const Value t193758 = P15_81938; ({ const Value t193759[] = {Value(21.0), Value(0.0), Value(5.0), TX(541), Value(5.0)}; invoke(t193758, NM(574), SITE(122472), t193759, uint32_t(5)); }); });
(void)({ const Value t193760[] = {K2_81935, i_81936, Value((num(get(i_81936, NM(493), SITE(122473))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value(1.2), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12951)})})})}; call(G.people4_3023, undefined, t193760, uint32_t(4)); });
(void)({ const Value t193761[] = {K2_81935, i_81936, Value((num(get(i_81936, NM(493), SITE(122474))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2158)}), listed({Value(33.0), TX(757), TX(12874), Value(1.0), Value(7.0)})})}; call(G.cars3_3024, undefined, t193761, uint32_t(4)); });
return undefined;
}
// window2 97662
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82379 = c[0]; Value P15_82380 = c[1]; Value x_82381 = c[2]; Value y_82382 = c[3]; Value w_82383 = c[4]; Value h4_82384 = c[5]; Value col_82385 = c[6]; Value s2_82386 = c[7]; Value lit8_82387 = c[8]; Value line10_82388 = c[9]; 
(void)({ const Value t194386 = P15_82380; ({ const Value t194387[] = {x_82381, y_82382, w_82383, h4_82384, col_82385, line10_82388}; invoke(t194386, NM(476), SITE(122747), t194387, uint32_t(6)); }); });
double a2_82389 = (less(lit8_82387, Value(0.0), 1) ? (num(lit8_82387) * num(({ const Value t194388 = get(K2_82379, NM(207), SITE(122748)); ({ const Value t194389[] = {({ const Value t194390[] = {s2_82386, Value(773.0)}; call(G.hash_268, undefined, t194390, uint32_t(2)); }), ({ const Value t194391[] = {s2_82386, Value(774.0)}; call(G.hash_268, undefined, t194391, uint32_t(2)); })}; invoke(t194388, NM(154), SITE(122749), t194389, uint32_t(2)); }); }))) : 0.0);
if ((a2_82389 > 0.01)) {
(void)({ const Value t194392 = P15_82380; ({ const Value t194393[] = {x_82381, y_82382, w_82383, h4_82384, ({ const Value t194394 = K2_82379; ({ const Value t194395[] = {G.WARM13_3086, Value((0.92 * a2_82389))}; invoke(t194394, NM(555), SITE(122750), t194395, uint32_t(2)); }); }), Value(false)}; invoke(t194392, NM(476), SITE(122751), t194393, uint32_t(6)); }); });
}
return undefined;
}
// gnus 97981
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82521 = c[0]; Value q2_82522 = c[1]; Value T6_82523 = c[2]; 
(void)({ Value t194579 = (less(({ const Value t194576 = T6_82523; ({ const Value t194577[] = {Value(2.0)}; invoke(t194576, NM(61), SITE(122845), t194577, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13027), TX(13027), TX(1792)}) : TX(13027)); f2980(K2_82521, q2_82522, T6_82523, t194579, ({ const Value t194578[] = {T6_82523, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194578, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 98307
Value w13648(const Call& c) { (void)c;   const Value K2_82800 = c.fn->held_()[0]; const Value q2_82801 = c.fn->held_()[1];  Value X_82812 = c[0]; 
return ({ const Value t195320 = get(K2_82800, NM(104), SITE(123304)); ({ const Value t195321[] = {X_82812, get(q2_82801, NM(493), SITE(123305))}; invoke(t195320, NM(81), SITE(123306), t195321, uint32_t(2)); }); });
}
// mosque 99149
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83348 = c[0]; Value i_83349 = c[1]; Value T6_83350 = c[2]; 
if (!truthy(({ const Value t197049[] = {K2_83348, i_83349, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t197049, uint32_t(4)); }))) {
return undefined;
}
Value P15_83351 = ({ const Value t197050[] = {K2_83348, i_83349, T6_83350}; call(G.at9_3117, undefined, t197050, uint32_t(3)); }); Value w_83352 = ({ const Value t197051 = T6_83350; ({ const Value t197052[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197051, NM(559), SITE(124512), t197052, uint32_t(1)); }); }); Value g_83353 = ({ const Value t197053 = T6_83350; ({ const Value t197054[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197053, NM(559), SITE(124513), t197054, uint32_t(1)); }); }); Value lit8_83354 = ({ const Value t197055 = get(K2_83348, NM(207), SITE(124514)); ({ const Value t197056[] = {({ const Value t197057[] = {get(i_83349, NM(492), SITE(124515)), Value(772.0)}; call(G.hash_268, undefined, t197057, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197055, NM(220), SITE(124516), t197056, uint32_t(4)); }); });
(void)({ const Value t197058 = P15_83351; ({ const Value t197059[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83352}; invoke(t197058, NM(476), SITE(124517), t197059, uint32_t(5)); }); });
(void)({ const Value t197060 = P15_83351; ({ const Value t197061[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83353}; invoke(t197060, NM(476), SITE(124518), t197061, uint32_t(5)); }); });
{ double e_83356 = 0.0;
for (; (e_83356 < 5.0); (e_83356 = (e_83356 + 1.0))) {
{
double x_83357 = ((-8.0) + (e_83356 * 2.6));
(void)({ const Value t197063 = P15_83351; ({ const Value t197064[] = {listed({listed({Value(x_83357), Value(0.0)}), listed({Value(x_83357), Value(2.4)}), listed({Value((x_83357 + 0.7)), Value(3.4)}), listed({Value((x_83357 + 1.4)), Value(2.4)}), listed({Value((x_83357 + 1.4)), Value(0.0)})}), ({ const Value t197065 = T6_83350; ({ const Value t197066[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197065, NM(559), SITE(124519), t197066, uint32_t(1)); }); })}; invoke(t197063, NM(562), SITE(124520), t197064, uint32_t(2)); }); });
if (less(lit8_83354, Value(0.02), 1)) {
(void)({ const Value t197067 = P15_83351; ({ const Value t197068[] = {listed({listed({Value(x_83357), Value(0.0)}), listed({Value(x_83357), Value(2.4)}), listed({Value((x_83357 + 0.7)), Value(3.4)}), listed({Value((x_83357 + 1.4)), Value(2.4)}), listed({Value((x_83357 + 1.4)), Value(0.0)})}), ({ const Value t197069 = K2_83348; ({ const Value t197070[] = {G.WARM13_3086, Value((0.7 * num(lit8_83354)))}; invoke(t197069, NM(555), SITE(124521), t197070, uint32_t(2)); }); }), Value(false)}; invoke(t197067, NM(562), SITE(124522), t197068, uint32_t(3)); }); });
}
}
} }

(void)f13742((-2.0), 5.4, 2.9, P15_83351, g_83353);
(void)({ const Value t197071 = P15_83351; ({ const Value t197072[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83352}; invoke(t197071, NM(476), SITE(124523), t197072, uint32_t(5)); }); });
(void)({ const Value t197073 = P15_83351; ({ const Value t197074[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83353}; invoke(t197073, NM(476), SITE(124524), t197074, uint32_t(5)); }); });
(void)({ const Value t197075 = P15_83351; ({ const Value t197076[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83353}; invoke(t197075, NM(476), SITE(124525), t197076, uint32_t(5)); }); });
(void)f13742(7.1, 13.4, 1.1, P15_83351, g_83353);
if (less(lit8_83354, Value(0.2), 1)) {
(void)({ const Value t197077 = P15_83351; ({ const Value t197078[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197079 = K2_83348; ({ const Value t197080[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83354}; invoke(t197079, NM(555), SITE(124526), t197080, uint32_t(2)); }); })}; invoke(t197077, NM(349), SITE(124527), t197078, uint32_t(4)); }); });
}
{ double j_83364 = 0.0;
for (; (j_83364 < 4.0); (j_83364 = (j_83364 + 1.0))) {
(void)({ const Value t197082 = K2_83348; ({ const Value t197083[] = {Value(({ double t197084 = (num(get(i_83349, NM(103), SITE(124528))) - 11.0); (t197084 - (j_83364 * 1.4)); })), Value((num(get(i_83349, NM(493), SITE(124529))) - 1.0)), ({ Obj* t197085 = object(5); copyInto(t197085, ({ const Value t197086 = K2_83348; ({ const Value t197087[] = {Value(Jmod(num(({ Value t197088 = get(i_83349, NM(492), SITE(124530)); add(t197088, Value(j_83364)); })), 47.0))}; invoke(t197086, NM(631), SITE(124531), t197087, uint32_t(1)); }); })); t197085->put(NM(460), TX(816)); t197085->put(NM(258), TX(816)); t197085->put(NM(297), Value(1.0)); t197085->put(NM(469), TX(798)); Value{t197085}; })}; invoke(t197082, NM(505), SITE(124532), t197083, uint32_t(3)); }); });
} }
(void)({ Value t197089 = add(get(i_83349, NM(103), SITE(124533)), Value(12.0)); Value t197090 = get(i_83349, NM(493), SITE(124534)); Value t197091 = get(i_83349, NM(492), SITE(124535)); f2979(K2_83348, TX(13088), t197089, t197090, Value(9.0), t197091, get(T6_83350, NM(559), SITE(124536)), undefined, undefined); });
return undefined;
}
// r4 99668
Value f13763(double n3_83488, Value i_83478) { Globals& G = *now_; 
return ({ const Value t197565[] = {get(i_83478, NM(492), SITE(124822)), Value(n3_83488)}; call(G.hash_268, undefined, t197565, uint32_t(2)); });
}
// function 99709
Value w13766(const Call& c) { (void)c;     Value a2_83502 = c[0]; 
return listed({listed({a2_83502, Value(0.0)}), listed({a2_83502, Value(2.8)})});
}
// function 99842
Value w13795(const Call& c) { (void)c;   const Value K3_83609 = c.fn->held_()[0]; const Value n3_83605 = c.fn->held_()[1]; const Value X_83606 = c.fn->held_()[2]; const Value z_83607 = c.fn->held_()[3]; const Value o_83608 = c.fn->held_()[4];   
return ({ const Value t197800 = K3_83609; ({ const Value t197801[] = {n3_83605, X_83606, z_83607, o_83608}; invoke(t197800, NM(1152), SITE(124987), t197801, uint32_t(4)); }); });
}
// X 100498
Value f13878(Value a2_83870, Value x_83862, Value m3_83864, Value dir_83866) { 
return add(x_83862, Value(((num(a2_83870) * num(m3_83864)) * num(dir_83866))));
}
Value w13878(const Call& c) { (void)c; const Value x_83862 = c.fn->held_()[0]; const Value m3_83864 = c.fn->held_()[1]; const Value dir_83866 = c.fn->held_()[2]; return Value(f13878(c[0], x_83862, m3_83864, dir_83866)); }
// box 100545
Value w13883(const Call& c) { (void)c; Value self = c.self;    Value a2_83887 = c[0]; Value b_83888 = c[1]; Value w_83889 = c[2]; Value h4_83890 = c[3]; Value f3_83891 = c[4]; Value s2_83892 = c[5]; 
(void)({ const Value t198657 = self; ({ const Value t198658[] = {listed({listed({a2_83887, b_83888}), listed({add(a2_83887, w_83889), b_83888}), listed({add(a2_83887, w_83889), add(b_83888, h4_83890)}), listed({a2_83887, add(b_83888, h4_83890)})}), f3_83891, s2_83892}; invoke(t198657, NM(562), SITE(125488), t198658, uint32_t(3)); }); });
return undefined;
}
// bark2 100747
Value f13912(double x_84096, double w_84097, double l_84098, double foot8_84099, Value s__84100, Value leafy_84080) { Globals& G = *now_; 
Box* y_84101 = box(Value(0.12));
{ for (; less(y_84101->v, Value(0.9), 0); (void)(y_84101->v = add(y_84101->v, Value(0.01)))) {
if (truthy(({ const Value t198969 = listed({Value(0.0), Value(0.02)}); ({ const Value t198970[] = {Value(function(w13913, "", 1, {leafy_84080, Value(x_84096), Value(l_84098), Value(reinterpret_cast<uint64_t>(y_84101), 0)}, 2))}; invoke(t198969, NM(597), SITE(125606), t198970, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t198971[] = {Value(x_84096), Value(w_84097), add(y_84101->v, Value(0.012)), Value(l_84098), Value(foot8_84099), s__84100, Value(0.6)}; call(G.stemOf_3194, undefined, t198971, uint32_t(7)); });
}
// reed2 100801
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84128 = c[0]; 
Value m3_84129 = Value(array());
{ double i_84130 = 0.0;
for (; (i_84130 < 11.0); (i_84130 = (i_84130 + 1.0))) {
{
double a2_84131 = ({ double t199025 = ((-0.62) + ((1.24 * i_84130) / 10.0)); (t199025 + (0.12 * (num(({ const Value t199024[] = {s2_84128, Value(i_84130)}; call(G.hash_268, undefined, t199024, uint32_t(2)); })) - 0.5))); }); double L5_84132 = (0.62 + (0.3 * num(({ const Value t199026[] = {s2_84128, Value(i_84130), Value(2.0)}; call(G.hash_268, undefined, t199026, uint32_t(3)); })))); double x_84133 = (std::sin(a2_84131) * L5_84132); double y_84134 = (std::cos(a2_84131) * L5_84132);
(void)({ const Value t199027 = m3_84129; ({ const Value t199028[] = {listed({listed({Value(((a2_84131 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84133 * 0.55) - 0.008)), Value((y_84134 * 0.62))}), listed({Value((x_84133 * 1.12)), Value(y_84134)}), listed({Value(((x_84133 * 0.55) + 0.014)), Value((y_84134 * 0.6))}), listed({Value(((a2_84131 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199027, NM(2), SITE(125621), t199028, uint32_t(1)); }); });
if ((Jmod(i_84130, 3.0) == 1.0)) {
(void)({ const Value t199029 = m3_84129; ({ const Value t199030[] = {({ const Value t199031[] = {add(s2_84128, Value(i_84130)), Value((x_84133 * 0.8)), Value(Jmin(0.97, (y_84134 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t199031, uint32_t(7)); }), ({ const Value t199032[] = {Value((a2_84131 * 0.08)), Value(0.0), Value((x_84133 * 0.8)), Value((y_84134 + 0.06)), Value(0.005)}; call(G.stick3_3184, undefined, t199032, uint32_t(5)); })}; invoke(t199029, NM(2), SITE(125622), t199030, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199033[] = {m3_84129}; call(G.many3_3183, undefined, t199033, uint32_t(1)); });
}
// chir 100810
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84135 = c[0]; 
double b_84136 = (0.05 * (num(({ const Value t199034[] = {s2_84135, Value(1.0)}; call(G.hash_268, undefined, t199034, uint32_t(2)); })) - 0.5)); double top3_84137 = 0.97; double low9_84138 = (0.52 + (0.1 * num(({ const Value t199035[] = {s2_84135, Value(2.0)}; call(G.hash_268, undefined, t199035, uint32_t(2)); })))); Value bark2_84139 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84136 - 0.006)), Value(0.93)}), listed({Value((b_84136 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84140 = listed({bark2_84139}); double n3_84141 = (9.0 + double(i32((num(({ const Value t199036[] = {s2_84135, Value(3.0)}; call(G.hash_268, undefined, t199036, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84143 = 0.0;
for (; (i_84143 < n3_84141); (i_84143 = (i_84143 + 1.0))) {
{
double u_84144 = ((i_84143 + 0.5) / n3_84141); Value y_84145 = ({ const Value t199038[] = {Value((low9_84138 + 0.02)), Value((top3_84137 - 0.07)), Value(u_84144)}; call(G.mix3_265, undefined, t199038, uint32_t(3)); }); double d_84146 = (truthy(double(i32(i_84143) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84147 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84144 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199039[] = {s2_84135, Value(i_84143), Value(4.0)}; call(G.hash_268, undefined, t199039, uint32_t(3)); }))))); double x_84148 = ((b_84136 * num(y_84145)) + (d_84146 * r4_84147));
(void)({ const Value t199040 = m3_84140; ({ const Value t199041[] = {({ const Value t199042[] = {Value((b_84136 * num(y_84145))), Value((num(y_84145) - 0.035)), Value(x_84148), y_84145, Value(0.006), Value(0.004)}; call(G.stick3_3184, undefined, t199042, uint32_t(6)); })}; invoke(t199040, NM(2), SITE(125623), t199041, uint32_t(1)); }); });
(void)({ const Value t199043 = m3_84140; ({ const Value t199044[] = {({ const Value t199045[] = {Value(({ double t199046 = (num(s2_84135) * 7.0); (t199046 + i_84143); })), Value(x_84148), add(y_84145, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199047[] = {s2_84135, Value(i_84143), Value(5.0)}; call(G.hash_268, undefined, t199047, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199048[] = {s2_84135, Value(i_84143), Value(6.0)}; call(G.hash_268, undefined, t199048, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3187, undefined, t199045, uint32_t(7)); })}; invoke(t199043, NM(2), SITE(125624), t199044, uint32_t(1)); }); });
}
} }
(void)({ const Value t199049 = m3_84140; ({ const Value t199050[] = {({ const Value t199051[] = {Value((num(s2_84135) * 3.0)), Value(b_84136), Value((top3_84137 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3187, undefined, t199051, uint32_t(7)); })}; invoke(t199049, NM(2), SITE(125625), t199050, uint32_t(1)); }); });
Value g_84142 = ({ const Value t199052[] = {m3_84140}; call(G.many3_3183, undefined, t199052, uint32_t(1)); });
(void)({ const Value t199053 = bark2_84139; set(g_84142, NM(52), t199053, SITE(125626)); t199053; });
(void)({ const double t199054 = 12.0; set(g_84142, NM(56), Value(t199054), SITE(125627)); t199054; });
(void)({ const Value t199055 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84136 - 0.008)), Value(low9_84138)}), listed({Value((-0.13)), Value((low9_84138 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84136), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84138 + 0.05))}), listed({Value((b_84136 + 0.008)), Value(low9_84138)}), listed({Value(0.014), Value(0.0)})}); set(g_84142, NM(57), t199055, SITE(125628)); t199055; });
return g_84142;
}
// banj 100850
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84174 = c[0]; 
Value m3_84175 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84177 = 0.0;
for (; (i_84177 < 9.0); (i_84177 = (i_84177 + 1.0))) {
{
double u_84178 = ((i_84177 < 5.0) ? (((i_84177 / 4.0) * 2.0) - 1.0) : ((((i_84177 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84179 = ((i_84177 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199090[] = {s2_84174, Value(i_84177)}; call(G.hash_268, undefined, t199090, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199091[] = {s2_84174, Value(i_84177)}; call(G.hash_268, undefined, t199091, uint32_t(2)); })))) - ((0.1 * u_84178) * u_84178)));
(void)({ const Value t199092 = m3_84175; ({ const Value t199093[] = {({ const Value t199094[] = {Value(({ double t199095 = (num(s2_84174) * 5.0); (t199095 + i_84177); })), Value((u_84178 * 0.33)), Value(y_84179), Value((0.17 + (0.04 * num(({ const Value t199096[] = {s2_84174, Value(i_84177), Value(2.0)}; call(G.hash_268, undefined, t199096, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199094, uint32_t(7)); })}; invoke(t199092, NM(2), SITE(125636), t199093, uint32_t(1)); }); });
}
} }
(void)({ const Value t199097 = m3_84175; ({ const Value t199098[] = {({ const Value t199099[] = {s2_84174, Value((0.1 * (num(({ const Value t199100[] = {s2_84174, Value(9.0)}; call(G.hash_268, undefined, t199100, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199099, uint32_t(7)); })}; invoke(t199097, NM(2), SITE(125637), t199098, uint32_t(1)); }); });
Value g_84176 = ({ const Value t199101[] = {m3_84175}; call(G.many3_3183, undefined, t199101, uint32_t(1)); });
(void)({ const double t199102 = 13.0; set(g_84176, NM(56), Value(t199102), SITE(125638)); t199102; });
(void)({ const Value t199103 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84176, NM(57), t199103, SITE(125639)); t199103; });
return g_84176;
}
// add4 100879
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value name_84186 = c[0]; Value q2_84187 = c[1]; 
for (Walk t199137(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805)})); t199137.next();) { Value k_84188 = t199137.now();
if (equal(Value(kindOf(element(q2_84187, k_84188))), TX(523))) {
(void)({ const Value t199139 = ({ const Value t199138[] = {element(q2_84187, k_84188)}; call(G.P26_3167, undefined, t199138, uint32_t(1)); }); put(q2_84187, k_84188, t199139); t199139; });
}
}
(void)({ const Value t199141 = G.CARS_1592; const Value t199142 = name_84186; Value t199140 = element(t199141, t199142); if (!truthy(t199140)) { t199140 = q2_84187; put(t199141, t199142, t199140); } t199140; });
return undefined;
}
// netmenders 102795
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85177 = c[0]; Value q2_85178 = c[1]; Value T6_85179 = c[2]; 
Value P15_85180 = ({ const Value t201996[] = {K2_85177, get(T6_85179, NM(7), SITE(127595)), get(T6_85179, NM(8), SITE(127596)), get(T6_85179, NM(302), SITE(127597)), get(T6_85179, NM(190), SITE(127598))}; call(G.pen5_3174, undefined, t201996, uint32_t(5)); });
(void)({ const Value t201997 = P15_85180; ({ const Value t201998[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t201999 = T6_85179; ({ const Value t202000[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t201999, NM(204), SITE(127599), t202000, uint32_t(1)); }); })}; invoke(t201997, NM(747), SITE(127600), t201998, uint32_t(2)); }); });
if (less(get(T6_85179, NM(302), SITE(127601)), Value(3.0), 1)) {
{
Value l_85181 = Value(array());
{ double e_85185 = 1.0;
for (; (e_85185 < 14.0); (e_85185 = (e_85185 + 1.0))) {
{
double a2_85186 = ((-1.6) + (e_85185 * 0.243)); Value b_85187 = ({ const Value t202002[] = {Value((a2_85186 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202002, uint32_t(3)); }); Value d_85188 = ({ const Value t202003[] = {Value((a2_85186 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202003, uint32_t(3)); });
(void)({ const Value t202004 = l_85181; ({ const Value t202005[] = {listed({listed({Value(a2_85186), Value(0.1)}), listed({Value((num(add(Value(a2_85186), b_85187)) / 2.0)), Value(Jmin(f14053((num(add(Value(a2_85186), b_85187)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85186), Value(0.1)}), listed({Value((num(add(Value(a2_85186), d_85188)) / 2.0)), Value(Jmin(f14053((num(add(Value(a2_85186), d_85188)) / 2.0)), 0.55))})})}; invoke(t202004, NM(2), SITE(127602), t202005, uint32_t(2)); }); });
}
} }
(void)({ const Value t202006 = P15_85180; ({ const Value t202007[] = {l_85181, ({ const Value t202008 = K2_85177; ({ const Value t202009[] = {G.BLACK12_3166, Value(0.22)}; invoke(t202008, NM(555), SITE(127603), t202009, uint32_t(2)); }); }), Value(0.6)}; invoke(t202006, NM(210), SITE(127604), t202007, uint32_t(3)); }); });
}
}
for (Walk t202010(listed({Value((-2.2)), Value(2.3)})); t202010.next();) { Value a2_85189 = t202010.now();
(void)({ const Value t202011[] = {K2_85177, add(get(q2_85178, NM(103), SITE(127605)), a2_85189), get(q2_85178, NM(493), SITE(127606)), ({ Value t202012 = get(q2_85178, NM(495), SITE(127607)); add(t202012, Value((less(a2_85189, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(56), {TX(1320), Value((less(a2_85189, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t202011, uint32_t(5)); });
}
return undefined;
}
// S13 103177
Value w14073(const Call& c) { (void)c;     Value w_85292 = c[0]; Value d_85293 = c[1]; Value h4_85294 = c[2]; Value at19_85295 = c[3]; Value m3_85296 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_85292, d_85293, h4_85294}), at19_85295, m3_85296});
}
// treefern 103287
Value w14083(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202412[] = {Value(4.0), ({ const Value t202413[] = {G.treefern_3259}; call(G.mid3_3204, undefined, t202413, uint32_t(1)); })}; call(G.set7_3181, undefined, t202412, uint32_t(2)); });
}
// function 104250
Value w14124(const Call& c) { (void)c;     Value e_85649 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_85649) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_85649) * 3.0))), Value(3.5)})});
}
// function 104596
Value w14156(const Call& c) { (void)c;     const Value t204207 = listOf(c[0]); Value a2_85915 = element(t204207, 0.0); Value b_85916 = element(t204207, 1.0); 
return listed({a2_85915, add(b_85916, Value(1.1))});
}
// q2 105794
Value f14243(double k_86533, Value i_86515, Box* y_86522, Box* e_86523) { Globals& G = *now_; 
return ({ const Value t205818[] = {get(i_86515, NM(492), SITE(129858)), Value(((num(y_86522->v) * 20.0) + k_86533)), e_86523->v}; call(G.hash_268, undefined, t205818, uint32_t(3)); });
}
// faded 106225
Value w14284(const Call& c) { (void)c;     Value K2_86823 = c[0]; Value a2_86824 = c[1]; Value f3_86825 = c[2]; 
Value g_86826 = get(get(K2_86823, NM(186), SITE(130442)), NM(30), SITE(130443));
(void)({ Value t206816 = get(K2_86823, NM(186), SITE(130444)); ({ const double t206815 = (num(g_86826) * num(a2_86824)); set(t206816, NM(30), Value(t206815), SITE(130445)); t206815; }); });
(void)call(f3_86825, undefined, nullptr, uint32_t(0));
(void)({ const Value t206817 = g_86826; set(get(K2_86823, NM(186), SITE(130446)), NM(30), t206817, SITE(130447)); t206817; });
return undefined;
}
// backhouse 106463
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87016 = c[0]; Value P15_87017 = c[1]; Value mat5_87018 = c[2]; Value look7_87019 = c[3]; Value i_87020 = c[4]; Value r4_87021 = c[5]; 
if (equal(look7_87019, TX(2179))) {
{
(void)({ Value t207313 = ({ const Value t207304[] = {K2_87016, ({ const Value t207305 = P15_87017; ({ const Value t207306[] = {Value(4.0)}; invoke(t207305, NM(477), SITE(130795), t207306, uint32_t(1)); }); }), ({ const Value t207307 = P15_87017; ({ const Value t207308[] = {Value(0.0)}; invoke(t207307, NM(560), SITE(130796), t207308, uint32_t(1)); }); }), get(P15_87017, NM(302), SITE(130797)), get(P15_87017, NM(190), SITE(130798))}; call(G.pen5_3174, undefined, t207304, uint32_t(5)); }); double t207314 = (6.0 + (4.0 * num(({ const Value t207309[] = {Value(5.0)}; call(r4_87021, undefined, t207309, uint32_t(1)); })))); double t207315 = (3.0 + (2.4 * num(({ const Value t207310[] = {Value(6.0)}; call(r4_87021, undefined, t207310, uint32_t(1)); })))); Value t207316 = ({ Value t207312 = G.MUD_3307; element(t207312, double(i32((num(({ const Value t207311[] = {Value(20.0)}; call(r4_87021, undefined, t207311, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3226(K2_87016, t207313, mat5_87018, r4_87021, Value(t207314), Value(t207315), t207316, less(get(P15_87017, NM(302), SITE(130799)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t207317[] = {K2_87016, P15_87017, mat5_87018, i_87020, made(SHAPE(2110), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t207318[] = {Value(5.0)}; call(r4_87021, undefined, t207318, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t207319[] = {Value(6.0)}; call(r4_87021, undefined, t207319, uint32_t(1)); }))))), get(get(K2_87016, NM(207), SITE(130800)), NM(65), SITE(130801)), Value(false)})}; call(G.tinhouse_7647, undefined, t207317, uint32_t(5)); });
return undefined;
}
// species 106806
Value w14348(const Call& c) { (void)c;     Value r4_87151 = c[0]; 
return (less(r4_87151, Value(0.2), 0) ? listed({TX(13088), Value(7.0), Value(14.0)}) : (less(r4_87151, Value(0.36), 0) ? listed({TX(1981), Value(7.0), Value(13.0)}) : (less(r4_87151, Value(0.58), 0) ? listed({TX(13205), Value(7.0), Value(13.0)}) : (less(r4_87151, Value(0.72), 0) ? listed({TX(1980), Value(8.0), Value(15.0)}) : (less(r4_87151, Value(0.9), 0) ? listed({TX(2568), Value(1.8), Value(3.6)}) : listed({TX(2569), Value(2.0), Value(4.0)}))))));
}
// function 108340
Value w14478(const Call& c) { (void)c;   const Value k_87533 = c.fn->held_()[0];  Value q2_87534 = c[0]; 
return Value(!truthy(({ const Value t208343 = k_87533; ({ const Value t208344[] = {element(q2_87534, 0.0)}; invoke(t208343, NM(443), SITE(131293), t208344, uint32_t(1)); }); })));
}
// function 109308
Value w14530(const Call& c) { (void)c;     Value s2_87701 = c[0]; 
return f9(s2_87701, 0.22, 0.018, 3.0, undefined);
}
// palmetto 109308
Value w14536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208610[] = {G.palmetto_3435}; call(G.soft4_3438, undefined, t208610, uint32_t(1)); });
}
// parasail 109901
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87894 = c[0]; Value i_87895 = c[1]; Value T6_87896 = c[2]; 
const Value t209124 = K2_87894; needObject(t209124); Value c2_87897 = get(t209124, NM(186), SITE(131764)); Value css12_87898 = get(t209124, NM(555), SITE(131765)); Value L5_87899 = get(t209124, NM(207), SITE(131766)); Value time_87900 = get(t209124, NM(502), SITE(131767)); double a2_87901 = (1.0 - num(({ const Value t209125[] = {get(L5_87899, NM(65), SITE(131768)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209125, uint32_t(3)); })));
if (((a2_87901 < 0.02) || less(get(get(K2_87894, NM(501), SITE(131769)), NM(489), SITE(131770)), Value(0.3), 1))) {
return undefined;
}
double q__87902 = ({ double t209128 = (num(time_87900) * 0.045); (t209128 + (num(({ const Value t209126 = T6_87896; ({ const Value t209127[] = {Value(2.0)}; invoke(t209126, NM(61), SITE(131771), t209127, uint32_t(1)); }); })) * 6.0)); }); double u_87903 = (130.0 * std::sin(q__87902)); double lean6_87904 = std::cos(q__87902); double dir_87905 = ((lean6_87904 < 0.0) ? (-1.0) : 1.0); Value z_87906 = get(i_87895, NM(493), SITE(131772)); double m3_87907 = ({ Value t209129 = get(K2_87894, NM(116), SITE(131773)); (num(t209129) / num(add(z_87906, get(K2_87894, NM(587), SITE(131774))))); }); Value P15_87908 = ({ const Value t209130[] = {K2_87894, ({ const Value t209131 = K2_87894; ({ const Value t209132[] = {add(get(i_87895, NM(103), SITE(131775)), Value(u_87903)), z_87906}; invoke(t209131, NM(592), SITE(131776), t209132, uint32_t(2)); }); }), ({ const Value t209133 = K2_87894; ({ const Value t209134[] = {Value(0.0), z_87906}; invoke(t209133, NM(593), SITE(131777), t209134, uint32_t(2)); }); }), Value((m3_87907 * 1.4)), get(T6_87896, NM(49), SITE(131778)), Value(dir_87905)}; call(G.pen5_3174, undefined, t209130, uint32_t(6)); });
(void)({ const Value t209135 = c2_87897; invoke(t209135, NM(35), SITE(131779), nullptr, uint32_t(0)); });
(void)({ const double t209136 = a2_87901; set(c2_87897, NM(30), Value(t209136), SITE(131780)); t209136; });
(void)({ const double t209137 = 0.9; set(c2_87897, NM(290), Value(t209137), SITE(131781)); t209137; });
(void)({ const Value t209138[] = {K2_87894, P15_87908, Value(0.0), Value(9.0), ({ const Value t209139 = T6_87896; ({ const Value t209140[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209139, NM(559), SITE(131782), t209140, uint32_t(1)); }); }), made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209138, uint32_t(6)); });
(void)({ const Value t209141 = P15_87908; ({ const Value t209142[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209143[] = {G.WHITE17_3410, Value((0.5 * std::fabs(lean6_87904)))}; call(css12_87898, undefined, t209143, uint32_t(2)); }), Value(false)}; invoke(t209141, NM(562), SITE(131783), t209142, uint32_t(3)); }); });
double x_87909 = ((-26.0) * std::fabs(lean6_87904)); double y_87910 = (22.0 + (1.5 * std::sin((num(time_87900) * 0.5))));
(void)({ const Value t209144 = P15_87908; ({ const Value t209145[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_87909), Value(y_87910)})}), listed({listed({Value(x_87909), Value(y_87910)}), listed({Value((x_87909 - 4.6)), Value((y_87910 + 7.0))})}), listed({listed({Value(x_87909), Value(y_87910)}), listed({Value((x_87909 + 4.6)), Value((y_87910 + 7.0))})}), listed({listed({Value(x_87909), Value(y_87910)}), listed({Value(x_87909), Value((y_87910 + 8.4))})})}), ({ const Value t209146[] = {get(K2_87894, NM(49), SITE(131784)), Value(0.5)}; call(css12_87898, undefined, t209146, uint32_t(2)); }), Value(0.7)}; invoke(t209144, NM(210), SITE(131785), t209145, uint32_t(3)); }); });
{ double e_87911 = 0.0;
for (; (e_87911 < 6.0); (e_87911 = (e_87911 + 1.0))) {
{

(void)({ const Value t209148 = P15_87908; ({ const Value t209149[] = {listed({f14564(e_87911, x_87909, y_87910), f14564((e_87911 + 0.5), x_87909, y_87910), f14564((e_87911 + 1.0), x_87909, y_87910), listed({Value((x_87909 + (((e_87911 + 1.0) - 3.0) * 1.5))), Value((y_87910 + 7.4))}), listed({Value((x_87909 + ((e_87911 - 3.0) * 1.5))), Value((y_87910 + 7.4))})}), ({ const Value t209150 = T6_87896; ({ const Value t209151[] = {({ Value t209154 = G.SHADE_3417; element(t209154, ((Jmod(num(({ double t209153 = e_87911; add(Value(t209153), get(i_87895, NM(492), SITE(131787))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209152 = get(i_87895, NM(492), SITE(131786)); add(t209152, Value((double(i32(e_87911) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209150, NM(559), SITE(131788), t209151, uint32_t(1)); }); }), Value(false)}; invoke(t209148, NM(562), SITE(131789), t209149, uint32_t(3)); }); });
}
} }
(void)({ const Value t209155 = P15_87908; ({ const Value t209156[] = {Value((x_87909 - 0.3)), Value((y_87910 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209157 = T6_87896; ({ const Value t209158[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209157, NM(559), SITE(131790), t209158, uint32_t(1)); }); }), Value(false)}; invoke(t209155, NM(476), SITE(131791), t209156, uint32_t(6)); }); });
(void)({ const Value t209159 = c2_87897; invoke(t209159, NM(40), SITE(131792), nullptr, uint32_t(0)); });
return undefined;
}
// villa 110015
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87995 = c[0]; Value i_87996 = c[1]; Value T6_87997 = c[2]; 
Value P15_87998 = ({ const Value t209388[] = {K2_87995, i_87996, T6_87997}; call(G.begin_3421, undefined, t209388, uint32_t(3)); }); Value mat5_87999 = ({ const Value t209389[] = {K2_87995}; call(G.near6_3171, undefined, t209389, uint32_t(1)); }); Value q2_88000 = ({ const Value t209390[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_87999, undefined, t209390, uint32_t(1)); }); Value tile2_88001 = ({ const Value t209391[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_87999, undefined, t209391, uint32_t(1)); }); Value dark5_88002 = ({ const Value t209392 = K2_87995; ({ const Value t209393[] = {({ const Value t209394 = K2_87995; ({ const Value t209395[] = {({ const Value t209396 = get(K2_87995, NM(207), SITE(131919)); ({ const Value t209397[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t209396, NM(193), SITE(131920), t209397, uint32_t(1)); }); }), G.WARM18_3411, Value((0.8 * num(({ const Value t209398 = get(K2_87995, NM(207), SITE(131921)); ({ const Value t209399[] = {Value(0.4), Value(0.5)}; invoke(t209398, NM(154), SITE(131922), t209399, uint32_t(2)); }); }))))}; invoke(t209394, NM(556), SITE(131923), t209395, uint32_t(3)); }); })}; invoke(t209392, NM(555), SITE(131924), t209393, uint32_t(1)); }); });
(void)({ const Value t209400 = P15_87998; ({ const Value t209401[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88000}; invoke(t209400, NM(476), SITE(131925), t209401, uint32_t(5)); }); });
(void)({ const Value t209402 = P15_87998; ({ const Value t209403[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88001}; invoke(t209402, NM(562), SITE(131926), t209403, uint32_t(2)); }); });
(void)({ const Value t209404 = P15_87998; ({ const Value t209405[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88000}; invoke(t209404, NM(476), SITE(131927), t209405, uint32_t(5)); }); });
(void)({ const Value t209406 = P15_87998; ({ const Value t209407[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88001}; invoke(t209406, NM(562), SITE(131928), t209407, uint32_t(2)); }); });
{ double e_88003 = 0.0;
for (; (e_88003 < 5.0); (e_88003 = (e_88003 + 1.0))) {
{
double x_88004 = ((-11.6) + (e_88003 * 3.4));
(void)({ const Value t209409 = P15_87998; ({ const Value t209410[] = {listed({listed({Value(x_88004), Value(0.0)}), listed({Value(x_88004), Value(2.6)}), listed({Value(x_88004), Value(4.0), Value((x_88004 + 1.2)), Value(4.0)}), listed({Value((x_88004 + 2.4)), Value(4.0), Value((x_88004 + 2.4)), Value(2.6)}), listed({Value((x_88004 + 2.4)), Value(0.0)})}), dark5_88002}; invoke(t209409, NM(747), SITE(131929), t209410, uint32_t(2)); }); });
(void)({ const Value t209411 = P15_87998; ({ const Value t209412[] = {Value((x_88004 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t209413[] = {K2_87995, ({ const Value t209414[] = {get(i_87996, NM(492), SITE(131930)), Value(e_88003)}; call(G.hash_268, undefined, t209414, uint32_t(2)); })}; call(G.pane7_3173, undefined, t209413, uint32_t(2)); })}; invoke(t209411, NM(476), SITE(131931), t209412, uint32_t(5)); }); });
}
} }
(void)({ const Value t209415 = P15_87998; ({ const Value t209416[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t209417[] = {K2_87995, Value(0.3)}; call(G.pane7_3173, undefined, t209417, uint32_t(2)); })}; invoke(t209415, NM(747), SITE(131932), t209416, uint32_t(2)); }); });
(void)({ const Value t209418 = P15_87998; ({ const Value t209419[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t209420[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_87999, undefined, t209420, uint32_t(1)); })}; invoke(t209418, NM(476), SITE(131933), t209419, uint32_t(5)); }); });
for (Walk t209421(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t209421.next();) { const Value t209422 = listOf(t209421.now()); Value x_88005 = element(t209422, 0.0); Value h4_88006 = element(t209422, 1.0);
(void)({ double t209424 = double(i32(num(add(get(i_87996, NM(492), SITE(131934)), x_88005))) | i32(0.0)); f3283(K2_87995, P15_87998, x_88005, h4_88006, Value(t209424), ({ const Value t209423[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_87999, undefined, t209423, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t209425[] = {K2_87995, P15_87998, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209425, uint32_t(4)); });
return undefined;
}
// lounger 110565
Value w14616(const Call& c) { (void)c;     Value P15_88330 = c[0]; Value a2_88331 = c[1]; Value col_88332 = c[2]; Value up6_88333 = c[3]; 
(void)({ const Value t210719 = P15_88330; ({ const Value t210720[] = {listed({listed({listed({Value((num(a2_88331) - 0.9)), Value(0.28)}), listed({add(a2_88331, Value(0.3)), Value(0.3)}), listed({add(a2_88331, Value(0.9)), Value((truthy(up6_88333) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88331) - 0.7)), Value(0.0)}), listed({Value((num(a2_88331) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88331, Value(0.3)), Value(0.0)}), listed({add(a2_88331, Value(0.3)), Value(0.3)})})}), col_88332, Value(Jmax(1.1, (0.1 * num(get(P15_88330, NM(302), SITE(132681))))))}; invoke(t210719, NM(210), SITE(132682), t210720, uint32_t(3)); }); });
return undefined;
}
// airboat 110959
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88656 = c[0]; Value q2_88657 = c[1]; Value T6_88658 = c[2]; 
const Value t211620 = listOf(({ const Value t211616[] = {({ Value t211619 = get(K2_88656, NM(502), SITE(133287)); add(t211619, Value((num(({ const Value t211617 = T6_88658; ({ const Value t211618[] = {Value(2.0)}; invoke(t211617, NM(61), SITE(133288), t211618, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2972, undefined, t211616, uint32_t(4)); })); Value u_88659 = element(t211620, 0.0); Value off3_88660 = element(t211620, 1.0); Value h4_88661 = element(t211620, 2.0); Value z_88662 = add(get(q2_88657, NM(493), SITE(133289)), off3_88660); Value X_88663 = add(get(q2_88657, NM(103), SITE(133290)), u_88659); double m3_88664 = ({ Value t211621 = get(K2_88656, NM(116), SITE(133291)); (num(t211621) / num(add(z_88662, get(K2_88656, NM(587), SITE(133292))))); }); Value x_88665 = ({ const Value t211622 = K2_88656; ({ const Value t211623[] = {X_88663, z_88662}; invoke(t211622, NM(592), SITE(133293), t211623, uint32_t(2)); }); });
if ((less(x_88665, Value((num(get(get(K2_88656, NM(476), SITE(133294)), NM(7), SITE(133295))) - 60.0)), 0) || less(x_88665, add(get(K2_88656, NM(595), SITE(133296)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t211624 = 0.9; set(get(K2_88656, NM(186), SITE(133297)), NM(290), Value(t211624), SITE(133298)); t211624; });
(void)({ Value t211631 = ({ const Value t211625[] = {K2_88656, x_88665, ({ const Value t211626 = K2_88656; ({ const Value t211627[] = {({ const Value t211628 = get(K2_88656, NM(104), SITE(133299)); ({ const Value t211629[] = {X_88663, z_88662}; invoke(t211628, NM(81), SITE(133300), t211629, uint32_t(2)); }); }), z_88662}; invoke(t211626, NM(593), SITE(133301), t211627, uint32_t(2)); }); }), Value(m3_88664), get(T6_88658, NM(190), SITE(133302)), ({ const Value t211630[] = {h4_88661, Value(0.4)}; call(G.broad_2974, undefined, t211630, uint32_t(2)); })}; call(G.pen5_3174, undefined, t211625, uint32_t(6)); }); Value t211632 = Value(function(w14661, "", 1, {T6_88658}, 2)); f3287(K2_88656, t211631, t211632, get(q2_88657, NM(495), SITE(133303)), u_88659, true); });
(void)({ const double t211633 = 1.0; set(get(K2_88656, NM(186), SITE(133304)), NM(30), Value(t211633), SITE(133305)); t211633; });
return undefined;
}
// function 111119
Value w14683(const Call& c) { (void)c;   const double k_88804 = num(c.fn->held_()[0]);  Value v_88809 = c[0]; 
return Value((num(v_88809) * k_88804));
}
// function 112542
Value w14762(const Call& c) { (void)c;     Value __89276 = c[0]; Value e_89277 = c[1]; 
return listed({Value(((-36.0) + (num(e_89277) * 9.0))), Value(3.6)});
}
// function 114912
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90337 = c[0]; Value n3_90338 = c[1]; Value z_90339 = c[2]; Value l_90340 = restArgs(c, 3); 
(void)({ const Value t216396 = G.more6_3531; ({ Arr* t216397 = array(4); t216397->push(K2_90337); t216397->push(n3_90338); t216397->push(z_90339); spread(t216397, l_90340); const Value t216397r = invoke(t216396, NM(159), SITE(136009), t216397->a, uint32_t(t216397->n)); keep(t216397); t216397r; }); });
if (truthy(({ const Value t216400 = get(({ Value t216398 = get(K2_90337, NM(646), SITE(136010)); element(t216398, get(K2_90337, NM(647), SITE(136011))); }), NM(3329), SITE(136012)); truthy(t216400) ? t216400 : get(({ Value t216399 = get(K2_90337, NM(646), SITE(136013)); element(t216399, get(K2_90337, NM(649), SITE(136014))); }), NM(3329), SITE(136015)); }))) {
(void)({ const Value t216401[] = {K2_90337, z_90339}; call(G.back3_3547, undefined, t216401, uint32_t(2)); });
}
return undefined;
}
// under 115255
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90391 = c[0]; const Value t216473 = c[1]; needObject(t216473); Value put7_90392 = get(t216473, NM(716), SITE(136080)); Value r4_90393 = get(t216473, NM(61), SITE(136081)); Value seed2_90394 = get(t216473, NM(492), SITE(136082)); Value name_90395 = get(t216473, NM(91), SITE(136083)); Value fuel2_90396 = get(t216473, NM(710), SITE(136084)); 
double a2_90397 = (900.0 + (200.0 * num(call(r4_90393, undefined, nullptr, uint32_t(0))))); double b_90398 = ({ double t216474 = (num(get(c2_90391, NM(207), SITE(136085))) - 900.0); (t216474 - (200.0 * num(call(r4_90393, undefined, nullptr, uint32_t(0))))); }); Value n3_90399 = ({ const Value t216475[] = {Value(Jround(((b_90398 - a2_90397) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t216475, uint32_t(3)); }); Value rest5_90400 = ({ const Value t216476 = G.KINDS9_3602; ({ const Value t216477[] = {Value(function(w15000, "", 1, {}, 2))}; invoke(t216476, NM(70), SITE(136086), t216477, uint32_t(1)); }); });
{ double i_90409 = (num(lengthOf(rest5_90400, SITE(136087))) - 1.0);
for (; (i_90409 > 0.0); (i_90409 = (i_90409 - 1.0))) {
{
double k_90410 = std::floor(({ Value t216479 = call(r4_90393, undefined, nullptr, uint32_t(0)); (num(t216479) * (i_90409 + 1.0)); }));
(void)({ const Value t216480 = listed({element(rest5_90400, k_90410), element(rest5_90400, i_90409)}); const Value t216481 = listOf(t216480); ({ const Value t216482 = element(t216481, 0.0); put(rest5_90400, Value(i_90409), t216482); t216482; }); ({ const Value t216483 = element(t216481, 1.0); put(rest5_90400, Value(k_90410), t216483); t216483; }); t216480; });
}
} }
Value list5_90401 = ({ const Value t216484 = rest5_90400; ({ const Value t216485[] = {Value(0.0), Value((num(n3_90399) - 1.0))}; invoke(t216484, NM(74), SITE(136088), t216485, uint32_t(2)); }); });
(void)({ const Value t216486 = list5_90401; ({ const Value t216487[] = {Value(std::floor((num(call(r4_90393, undefined, nullptr, uint32_t(0))) * num(n3_90399)))), Value(0.0), TX(601)}; invoke(t216486, NM(526), SITE(136089), t216487, uint32_t(3)); }); });
double free4_90402 = ({ double t216489 = ((b_90398 - a2_90397) - (2.0 * G.IN2_3599)); (t216489 - ({ double t216488 = (num(n3_90399) - 1.0); (t216488 * G.WALL4_3600); })); }); Value sum5_90403 = ({ const Value t216490 = list5_90401; ({ const Value t216491[] = {Value(function(w15001, "", 2, {}, 2)), Value(0.0)}; invoke(t216490, NM(132), SITE(136090), t216491, uint32_t(2)); }); }); Value halls_90404 = Value(array());
Box* x_90405 = box(Value((a2_90397 + G.IN2_3599)));
(void)({ const Value t216492 = list5_90401; ({ const Value t216493[] = {Value(function(w15002, "", 2, {Value(free4_90402), sum5_90403, halls_90404, c2_90391, Value(reinterpret_cast<uint64_t>(x_90405), 0), seed2_90394}, 2))}; invoke(t216492, NM(21), SITE(136091), t216493, uint32_t(1)); }); });
Value t_90406 = ({ const Value t216494[] = {TX(61), Value(a2_90397), made(SHAPE(2138), {Value((b_90398 - a2_90397)), add(get(c2_90391, NM(486), SITE(136092)), Value(b_90398)), call(name_90395, undefined, nullptr, uint32_t(0)), halls_90404, Value(std::floor((num(call(r4_90393, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90392, undefined, t216494, uint32_t(3)); });
(void)({ const Value t216495 = t_90406; set(c2_90391, NM(176), t216495, SITE(136093)); t216495; });
(void)({ const Value t216496 = f3369(t_90406, TX(1966)); set(t_90406, NM(3331), t216496, SITE(136094)); t216496; });
Value h4_90407 = ({ const Value t216497 = halls_90404; ({ const Value t216498[] = {Value(function(w15003, "", 1, {}, 2))}; invoke(t216497, NM(208), SITE(136095), t216498, uint32_t(1)); }); });
(void)({ const Value t216499[] = {Value(({ Value t216501 = ({ const Value t216500[] = {get(h4_90407, NM(60), SITE(136096)), get(h4_90407, NM(129), SITE(136097)), Value((0.36 + (0.28 * num(call(r4_90393, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t216500, uint32_t(3)); }); (num(t216501) - num(get(c2_90391, NM(486), SITE(136098)))); })), TX(1966)}; call(fuel2_90396, undefined, t216499, uint32_t(2)); });
return t_90406;
}
// r4 115727
Value f15064(double q2_90721, Value sd_90714, Box* i_90716) { Globals& G = *now_; 
return ({ const Value t217043[] = {sd_90714, Value((9.0 + q2_90721)), i_90716->v}; call(G.hash_268, undefined, t217043, uint32_t(3)); });
}
// css4 115868
Value w15079(const Call& c) { (void)c;     Value q2_90827 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_90827, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90827, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90827, 2.0))) | i32(0.0))), TX(22)});
}
// pickItem 116587
Value w15168(const Call& c) { (void)c;     Value sq_91232 = c[0]; Value r4_91233 = c[1]; 
Value l_91234 = ({ const Value t218264 = get(sq_91232, NM(663), SITE(137046)); ({ const Value t218265[] = {Value(function(w15169, "", 1, {}, 2))}; invoke(t218264, NM(70), SITE(137047), t218265, uint32_t(1)); }); });
double q2_91235 = (num(r4_91233) * num(({ const Value t218266 = l_91234; ({ const Value t218267[] = {Value(function(w15170, "", 2, {}, 2)), Value(0.0)}; invoke(t218266, NM(132), SITE(137048), t218267, uint32_t(2)); }); })));
for (Walk t218268(l_91234); t218268.next();) { Value e_91239 = t218268.now();
if (((q2_91235 = ({ double t218269 = q2_91235; (t218269 - num(element(e_91239, 1.0))); })) < 0.0)) {
return element(e_91239, 0.0);
}
}
return element(element(l_91234, 0.0), 0.0);
}
// ground 117443
Value w15222(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 118967
Value w15271(const Call& c) { (void)c;     Value p_91530 = c[0]; 
return ({ const Value t218818 = p_91530; ({ const Value t218819[] = {Value(0.0), Value(4.0)}; invoke(t218818, NM(74), SITE(137402), t218819, uint32_t(2)); }); });
}
// bright2 119992
Value w15333(const Call& c) { (void)c;     Value L5_91873 = c[0]; Value k_91874 = c[1]; 
return (less(get(L5_91873, NM(65), SITE(137963)), k_91874, 3) ? L5_91873 : ({ const Value t219761 = global(NM(50), SITE(137961)); ({ const Value t219762[] = {L5_91873, made(SHAPE(2189), {made(SHAPE(2190), {k_91874})})}; invoke(t219761, NM(1608), SITE(137962), t219762, uint32_t(2)); }); }));
}
// open 120172
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91977 = c[0]; Value i_91978 = c[1]; Value B14_91979 = c[2]; Value T6_91980 = c[3]; Value P15_91981 = c[4]; Value mat5_91982 = c[5]; Value F6_91983 = c[6]; 
const Value t220170 = K2_91977; needObject(t220170); Value c2_91984 = get(t220170, NM(186), SITE(138160)); Value L5_91985 = get(t220170, NM(207), SITE(138161)); Value H7_91986 = Value(function(w15346, "H7", 1, {}, 2));
for (Walk t220171(listed({Value((-9.0)), Value(9.0)})); t220171.next();) { Value a2_91988 = t220171.now();
{
(void)({ const Value t220172 = P15_91981; ({ const Value t220173[] = {Value((num(a2_91988) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_91988)) / 14.0))), ({ const Value t220174[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_91982, undefined, t220174, uint32_t(1)); })}; invoke(t220172, NM(476), SITE(138162), t220173, uint32_t(5)); }); });
(void)({ const Value t220175 = P15_91981; ({ const Value t220176[] = {listed({listed({listed({a2_91988, Value(3.7)}), listed({Value((num(a2_91988) - 3.0)), Value(f15346(Value(((num(a2_91988) - 3.0) / 14.0))))})}), listed({listed({a2_91988, Value(3.7)}), listed({add(a2_91988, Value(3.0)), Value(f15346(Value((num(add(a2_91988, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220175, NM(210), SITE(138163), t220176, uint32_t(3)); }); });
}
}
(void)({ const Value t220177 = c2_91984; invoke(t220177, NM(119), SITE(138164), nullptr, uint32_t(0)); });
(void)({ const Value t220178 = c2_91984; ({ const Value t220179[] = {({ const Value t220180 = B14_91979; ({ const Value t220181[] = {Value((-14.0))}; invoke(t220180, NM(477), SITE(138165), t220181, uint32_t(1)); }); }), ({ const Value t220182 = B14_91979; ({ const Value t220183[] = {Value(f15346(Value((-1.0))))}; invoke(t220182, NM(560), SITE(138166), t220183, uint32_t(1)); }); })}; invoke(t220178, NM(326), SITE(138167), t220179, uint32_t(2)); }); });
(void)({ const Value t220184 = c2_91984; ({ const Value t220185[] = {({ const Value t220186 = B14_91979; ({ const Value t220187[] = {Value(14.0)}; invoke(t220186, NM(477), SITE(138168), t220187, uint32_t(1)); }); }), ({ const Value t220188 = B14_91979; ({ const Value t220189[] = {Value(f15346(Value(1.0)))}; invoke(t220188, NM(560), SITE(138169), t220189, uint32_t(1)); }); })}; invoke(t220184, NM(276), SITE(138170), t220185, uint32_t(2)); }); });
(void)({ const Value t220190 = c2_91984; ({ const Value t220191[] = {({ const Value t220192 = F6_91983; ({ const Value t220193[] = {Value(14.0)}; invoke(t220192, NM(477), SITE(138171), t220193, uint32_t(1)); }); }), ({ const Value t220194 = F6_91983; ({ const Value t220195[] = {Value(f15346(Value(1.0)))}; invoke(t220194, NM(560), SITE(138172), t220195, uint32_t(1)); }); })}; invoke(t220190, NM(276), SITE(138173), t220191, uint32_t(2)); }); });
(void)({ const Value t220196 = c2_91984; ({ const Value t220197[] = {({ const Value t220198 = F6_91983; ({ const Value t220199[] = {Value((-14.0))}; invoke(t220198, NM(477), SITE(138174), t220199, uint32_t(1)); }); }), ({ const Value t220200 = F6_91983; ({ const Value t220201[] = {Value(f15346(Value((-1.0))))}; invoke(t220200, NM(560), SITE(138175), t220201, uint32_t(1)); }); })}; invoke(t220196, NM(276), SITE(138176), t220197, uint32_t(2)); }); });
(void)({ const Value t220202 = c2_91984; invoke(t220202, NM(277), SITE(138177), nullptr, uint32_t(0)); });
(void)({ const Value t220209 = ({ const Value t220203 = K2_91977; ({ const Value t220204[] = {({ const Value t220205 = K2_91977; ({ const Value t220206[] = {({ const Value t220207 = T6_91980; ({ const Value t220208[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t220207, NM(876), SITE(138178), t220208, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_91985, NM(65), SITE(138179)))))}; invoke(t220205, NM(556), SITE(138180), t220206, uint32_t(3)); }); })}; invoke(t220203, NM(555), SITE(138181), t220204, uint32_t(1)); }); }); set(c2_91984, NM(27), t220209, SITE(138182)); t220209; });
(void)({ const Value t220210 = c2_91984; invoke(t220210, NM(204), SITE(138183), nullptr, uint32_t(0)); });
(void)({ const Value t220211 = P15_91981; ({ const Value t220212[] = {listed({listed({Value((-14.4)), Value((f15346(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15346(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15346(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15346(Value((-1.0))) + 0.62))})}), ({ const Value t220213[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_91982, undefined, t220213, uint32_t(1)); })}; invoke(t220211, NM(562), SITE(138184), t220212, uint32_t(2)); }); });
(void)({ const Value t220214 = P15_91981; ({ const Value t220215[] = {listed({listed({Value((-14.4)), Value((f15346(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15346(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15346(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15346(Value((-1.0))) + 0.38))})}), ({ const Value t220216[] = {get(T6_91980, NM(1079), SITE(138185))}; call(mat5_91982, undefined, t220216, uint32_t(1)); })}; invoke(t220214, NM(562), SITE(138186), t220215, uint32_t(2)); }); });
{ double e_91989 = (-7.0);
for (; (e_91989 < 7.0); (e_91989 = (e_91989 + 1.0))) {
(void)({ const Value t220218 = P15_91981; ({ const Value t220219[] = {listed({listed({Value(((e_91989 * 2.0) + 0.1)), Value((f15346(Value((e_91989 / 7.0))) + 0.66))}), listed({Value(((e_91989 * 2.0) + 1.9)), Value((f15346(Value(((e_91989 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_91989 * 2.0) + 2.2)), Value((f15346(Value(((e_91989 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_91989 * 2.0) + 0.4)), Value((f15346(Value((e_91989 / 7.0))) + 1.15))})}), ({ const Value t220220[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_91982, undefined, t220220, uint32_t(1)); })}; invoke(t220218, NM(562), SITE(138187), t220219, uint32_t(2)); }); });
} }
(void)({ const Value t220221[] = {K2_91977, B14_91979, H7_91986, Value(14.0)}; call(G.lampsUnder_3812, undefined, t220221, uint32_t(4)); });
return undefined;
}
// nanohana 121734
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value d_92613 = c[0]; 
return ({ const Value t221654[] = {d_92613, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3896, undefined, t221654, uint32_t(5)); });
}
// crowd3 124146
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93385 = c[0]; Value X_93386 = c[1]; Value z_93387 = c[2]; Value n3_93388 = c[3]; Value seed2_93389 = c[4]; Value w_93390 = c[5]; Value t222928 = c[6]; if (t222928.undef()) t222928 = Value(object()); Value o_93391 = t222928; 
{ double j_93392 = 0.0;
for (; less(Value(j_93392), n3_93388, 0); (j_93392 = (j_93392 + 1.0))) {
(void)({ const Value t222930 = K2_93385; ({ const Value t222931[] = {add(X_93386, Value(((num(({ const Value t222932[] = {seed2_93389, Value(j_93392)}; call(G.hash_268, undefined, t222932, uint32_t(2)); })) - 0.5) * num(w_93390)))), add(z_93387, Value((0.6 * (num(({ const Value t222933[] = {seed2_93389, Value(j_93392), Value(2.0)}; call(G.hash_268, undefined, t222933, uint32_t(3)); })) - 0.5)))), ({ Obj* t222934 = object(4); copyInto(t222934, ({ const Value t222935 = K2_93385; ({ const Value t222936[] = {Value(({ double t222937 = (num(seed2_93389) * 7.0); (t222937 + j_93392); }))}; invoke(t222935, NM(631), SITE(139641), t222936, uint32_t(1)); }); })); t222934->put(NM(370), Value((less(({ const Value t222938[] = {seed2_93389, Value(j_93392), Value(3.0)}; call(G.hash_268, undefined, t222938, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t222934->put(NM(361), ({ Value t222941 = listed({TX(500), TX(498), TX(500), TX(1320)}); element(t222941, double(i32(({ Value t222940 = ({ const Value t222939[] = {seed2_93389, Value(j_93392), Value(4.0)}; call(G.hash_268, undefined, t222939, uint32_t(3)); }); (num(t222940) * (truthy(get(o_93391, NM(244), SITE(139642))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t222934, o_93391); Value{t222934}; })}; invoke(t222930, NM(505), SITE(139643), t222931, uint32_t(3)); }); });
} }
return undefined;
}
// ring3 126049
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94263 = c[0]; Value P15_94264 = c[1]; Value a2_94265 = c[2]; Value b_94266 = c[3]; Value n3_94267 = c[4]; Value t225340 = c[5]; if (t225340.undef()) t225340 = Value(0.3); Value r4_94268 = t225340; 
(void)({ const Value t225341 = P15_94264; ({ const Value t225342[] = {a2_94265, b_94266, r4_94268, ({ const Value t225344 = ({ const Value t225343[] = {K2_94263}; call(G.near6_3171, undefined, t225343, uint32_t(1)); }); ({ const Value t225345[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t225344, undefined, t225345, uint32_t(1)); }); })}; invoke(t225341, NM(349), SITE(140892), t225342, uint32_t(4)); }); });
(void)({ const Value t225346 = P15_94264; ({ const Value t225347[] = {a2_94265, b_94266, Value((num(r4_94268) * 0.76)), ({ const Value t225349 = ({ const Value t225348[] = {K2_94263}; call(G.near6_3171, undefined, t225348, uint32_t(1)); }); ({ const Value t225350[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t225349, undefined, t225350, uint32_t(1)); }); }), Value(false)}; invoke(t225346, NM(349), SITE(140893), t225347, uint32_t(5)); }); });
(void)({ const Value t225351 = P15_94264; ({ const Value t225352[] = {Value(toStr(n3_94267)), a2_94265, Value((num(b_94266) - (num(r4_94268) * 0.36))), Value((num(r4_94268) * 0.98)), ({ const Value t225354 = ({ const Value t225353[] = {K2_94263}; call(G.near6_3171, undefined, t225353, uint32_t(1)); }); ({ const Value t225355[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t225354, undefined, t225355, uint32_t(1)); }); })}; invoke(t225351, NM(39), SITE(140894), t225352, uint32_t(5)); }); });
return undefined;
}
// nanohana 126949
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94926 = c[0]; Value q2_94927 = c[1]; Value T6_94928 = c[2]; 
(void)({ const Value t227340[] = {K2_94926, q2_94927, T6_94928, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t227341 = G.WHEN_3897; ({ const Value t227342[] = {({ const Value t227343[] = {K2_94926}; call(G.dayOf2_3892, undefined, t227343, uint32_t(1)); })}; invoke(t227341, NM(3371), SITE(142030), t227342, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4072, undefined, t227340, uint32_t(6)); });
return undefined;
}
// function 127060
Value w15852(const Call& c) { (void)c;   const Value P15_95014 = c.fn->held_()[0]; const Value f3_95015 = c.fn->held_()[1];   
(void)({ const Value t227580 = P15_95014; ({ const Value t227581[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t227582[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95015, undefined, t227582, uint32_t(1)); }), Value(1.6)}; invoke(t227580, NM(210), SITE(142164), t227581, uint32_t(3)); }); });
return undefined;
}
// yen 127267
Value f15869(Value q2_95111) { 
return Value(toStr(Value(Jround((num(q2_95111) * 100.0)))));
}
// ribs2 127500
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95166 = c[0]; Value k_95167 = c[1]; Value X_95168 = c[2]; Value a2_95169 = c[3]; 
Value r4_95170 = ({ const Value t227879[] = {sd_95166, k_95167, X_95168, a2_95169}; call(G.ridge6_4102, undefined, t227879, uint32_t(4)); });
return Value(({ double t227881 = ((num(r4_95170) * num(r4_95170)) * 0.62); (t227881 + ((0.38 * Jpow(num(({ const Value t227880[] = {sd_95166, add(k_95167, Value(31.0)), X_95168, Value((num(a2_95169) * 0.34))}; call(G.ridge6_4102, undefined, t227880, uint32_t(4)); })), 2.0)) * num(r4_95170))); }));
}
// SHORE2 127546
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95229 = c[0]; Value X_95230 = c[1]; 
return Value(({ double t227939 = (92.0 + (14.0 * num(({ const Value t227937[] = {sd_95229, Value(620.0), Value((num(X_95230) / 420.0))}; call(G.noise_269, undefined, t227937, uint32_t(3)); })))); (t227939 + (5.0 * num(({ const Value t227938[] = {sd_95229, Value(621.0), Value((num(X_95230) / 120.0))}; call(G.noise_269, undefined, t227938, uint32_t(3)); })))); }));
}
// room_ 128500
Value w15955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95443 = c[0]; Value l_95444 = c[1]; 
double h4_95445 = Jmax(1.0, (std::fabs(num(l_95444)) * 0.03)); Value q2_95446 = ({ const Value t228442 = self; ({ const Value t228443[] = {add(s2_95443, Value(h4_95445)), l_95444}; invoke(t228442, NM(1044), SITE(142636), t228443, uint32_t(2)); }); }); Value x_95447 = element(q2_95446, 0.0); Value z_95448 = element(q2_95446, 2.0); Value r4_95449 = ({ const Value t228444 = self; ({ const Value t228445[] = {Value((num(s2_95443) - h4_95445)), l_95444}; invoke(t228444, NM(1044), SITE(142637), t228445, uint32_t(2)); }); }); Value a2_95450 = ({ const Value t228446 = self; ({ const Value t228447[] = {s2_95443, Value(std::fabs(num(l_95444)))}; invoke(t228446, NM(169), SITE(142638), t228447, uint32_t(2)); }); });
return Value((({ double t228448 = ((num(x_95447) - num(element(r4_95449, 0.0))) * std::sin(num(a2_95450))); (t228448 - ((num(z_95448) - num(element(r4_95449, 2.0))) * std::cos(num(a2_95450)))); }) / (2.0 * h4_95445)));
}
// function 128688
Value w15988(const Call& c) { (void)c;   const double q2_95598 = num(c.fn->held_()[0]);  Value n3_95599 = c[0]; 
return Value(less(n3_95599, Value(q2_95598), 3));
}
// strut 130664
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95902 = c[0]; Value a2_95903 = c[1]; Value p_95904 = c[2]; Value q2_95905 = c[3]; Value w_95906 = c[4]; Value c2_95907 = c[5]; 

(void)({ const Value t229108 = L5_95902; ({ const Value t229109[] = {f16081(p_95904, Value(0.0), Value((-num(w_95906))), 0.0, a2_95903), f16081(p_95904, Value(0.0), w_95906, 0.0, a2_95903), f16081(q2_95905, Value(0.0), w_95906, 0.0, a2_95903), f16081(q2_95905, Value(0.0), Value((-num(w_95906))), 0.0, a2_95903), c2_95907, Value(3.0)}; invoke(t229108, NM(1749), SITE(143221), t229109, uint32_t(6)); }); });
(void)({ const Value t229110 = L5_95902; ({ const Value t229111[] = {f16081(p_95904, Value((-num(w_95906))), Value(0.0), 0.0, a2_95903), f16081(p_95904, w_95906, Value(0.0), 0.0, a2_95903), f16081(q2_95905, w_95906, Value(0.0), 0.0, a2_95903), f16081(q2_95905, Value((-num(w_95906))), Value(0.0), 0.0, a2_95903), ({ const Value t229112[] = {c2_95907, Value(0.82)}; call(G.dim6_4271, undefined, t229112, uint32_t(2)); }), Value(3.0)}; invoke(t229110, NM(1749), SITE(143222), t229111, uint32_t(6)); }); });
return undefined;
}
// frost 130719
Value f16087(Value q2_95991, Value sc_95974) { 
return ({ const Value t229235 = sc_95974; ({ const Value t229236[] = {q2_95991}; invoke(t229235, NM(584), SITE(143248), t229236, uint32_t(1)); }); });
}
// function 130822
Value w16103(const Call& c) { (void)c;   const double o0_96126 = num(c.fn->held_()[0]); const double o1_96127 = num(c.fn->held_()[1]); const Value T6_96113 = c.fn->held_()[2];  Value s2_96134 = c[0]; 
return ({ const Value t229416 = listed({Value(o0_96126), Value(o1_96127)}); ({ const Value t229417[] = {Value(function(w16104, "", 1, {T6_96113, s2_96134}, 2))}; invoke(t229416, NM(16), SITE(143320), t229417, uint32_t(1)); }); });
}
// g 130911
Value f16122(double y02_96262, double y12_96263, Value c2_96264, double d_96265, Value L5_96224, Value a2_96226, Value m3_96228, Value q2_96258, Value r4_96259, Value y_96235, Value p_96256, Value o_96257) { if (missing(d_96265)) d_96265 = 0.0; 
return ({ const Value t229669 = L5_96224; ({ const Value t229670[] = {({ const Value t229671[] = {add(m3_96228, q2_96258), Value((num(r4_96259) - d_96265)), add(y_96235, Value(y02_96262))}; call(a2_96226, undefined, t229671, uint32_t(3)); }), ({ const Value t229672[] = {add(m3_96228, p_96256), Value((num(o_96257) - d_96265)), add(y_96235, Value(y02_96262))}; call(a2_96226, undefined, t229672, uint32_t(3)); }), ({ const Value t229673[] = {add(m3_96228, p_96256), Value((num(o_96257) - d_96265)), add(y_96235, Value(y12_96263))}; call(a2_96226, undefined, t229673, uint32_t(3)); }), ({ const Value t229674[] = {add(m3_96228, q2_96258), Value((num(r4_96259) - d_96265)), add(y_96235, Value(y12_96263))}; call(a2_96226, undefined, t229674, uint32_t(3)); }), c2_96264, Value(3.0)}; invoke(t229669, NM(1749), SITE(143487), t229670, uint32_t(6)); }); });
}
// quad2 131499
Value f16172(Value o0_96490, Value h0_96491, Value k0_96492, Value o1_96493, Value h1_96494, Value k1_96495, Value col_96496, double k_96497, Value L5_96457, Value at19_96459, Value a2_96477, Value b_96478, Value o_96467) { if (missing(k_96497)) k_96497 = 3.0; 
return ({ const Value t230059 = L5_96457; ({ const Value t230060[] = {({ const Value t230061[] = {a2_96477, o0_96490, h0_96491}; call(at19_96459, undefined, t230061, uint32_t(3)); }), ({ const Value t230062[] = {b_96478, o1_96493, h1_96494}; call(at19_96459, undefined, t230062, uint32_t(3)); }), ({ const Value t230063[] = {b_96478, element(k1_96495, 0.0), element(k1_96495, 1.0)}; call(at19_96459, undefined, t230063, uint32_t(3)); }), ({ const Value t230064[] = {a2_96477, element(k0_96492, 0.0), element(k0_96492, 1.0)}; call(at19_96459, undefined, t230064, uint32_t(3)); }), col_96496, Value(k_96497), f16171(a2_96477, o_96467), f16171(b_96478, o_96467), f16171(b_96478, o_96467), f16171(a2_96477, o_96467)}; invoke(t230059, NM(1749), SITE(143717), t230060, uint32_t(10)); }); });
}
// mobile 132881
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97000 = c[0]; Value d_97001 = c[1]; 
(void)({ const Value t230716 = self; ({ const Value t230717[] = {X_97000, d_97001}; invoke(t230716, NM(81), SITE(144116), t230717, uint32_t(2)); }); });
(void)({ const Value t230718 = self; ({ const Value t230719[] = {Value((num(X_97000) - 1.0)), add(X_97000, Value(1.0)), Value((num(d_97001) - 0.5)), add(d_97001, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4379, NM(1840), SITE(144117))}; invoke(t230718, NM(476), SITE(144118), t230719, uint32_t(7)); }); });
(void)({ const Value t230720 = self; ({ const Value t230721[] = {listed({X_97000}), Value((num(d_97001) - 0.53)), Value(0.32)}; invoke(t230720, NM(1555), SITE(144119), t230721, uint32_t(3)); }); });
(void)({ const Value t230722 = self; ({ const Value t230723[] = {Value((num(X_97000) - 0.06)), add(X_97000, Value(0.06)), Value((num(d_97001) - 0.06)), add(d_97001, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4379, NM(1847), SITE(144120))}; invoke(t230722, NM(476), SITE(144121), t230723, uint32_t(7)); }); });
for (Walk t230724(listed({Value(7.1), Value(7.7)})); t230724.next();) { Value y_97002 = t230724.now();
(void)({ const Value t230725 = self; ({ const Value t230726[] = {Value((num(X_97000) - 0.75)), add(X_97000, Value(0.75)), Value((num(d_97001) - 0.3)), Value((num(d_97001) - 0.08)), y_97002, add(y_97002, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230725, NM(476), SITE(144122), t230726, uint32_t(7)); }); });
}
(void)({ const Value t230727 = self; ({ const Value t230728[] = {X_97000, Value((num(d_97001) - 0.4)), Value(7.7), made(SHAPE(2252), {Value(4.0), ({ const Value t230729 = get(get(self, NM(1902), SITE(144123)), NM(1444), SITE(144124)); truthy(t230729) ? t230729 : Value(0.8); }), Value(3.4)})}; invoke(t230727, NM(133), SITE(144125), t230728, uint32_t(4)); }); });
return undefined;
}
// tree 132982
Value w16267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97109 = c[0]; Value d_97110 = c[1]; Value h4_97111 = c[2]; Value t230865 = c[3]; if (t230865.undef()) t230865 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97112 = t230865; 
(void)({ const Value t230866 = self; ({ const Value t230867[] = {X_97109, d_97110}; invoke(t230866, NM(81), SITE(144183), t230867, uint32_t(2)); }); });
(void)({ const Value t230868 = self; ({ const Value t230869[] = {Value((num(X_97109) - 0.22)), add(X_97109, Value(0.22)), Value((num(d_97110) - 0.2)), add(d_97110, Value(0.2)), Value(0.0), Value((num(h4_97111) * 0.5)), get(G.C2_4379, NM(52), SITE(144184))}; invoke(t230868, NM(476), SITE(144185), t230869, uint32_t(7)); }); });
{ double i_97113 = 0.0;
for (; (i_97113 < 6.0); (i_97113 = (i_97113 + 1.0))) {
{
Value a2_97114 = ({ double t230872 = (((i_97113 / 6.0) * M_PI) * 2.0); add(Value(t230872), ({ const Value t230871 = self; invoke(t230871, NM(61), SITE(144186), nullptr, uint32_t(0)); })); }); double q2_97115 = ((i_97113 == 5.0) ? 0.0 : (0.22 * num(h4_97111))); Value x_97116 = add(X_97109, Value((std::cos(num(a2_97114)) * q2_97115))); double r4_97117 = (num(h4_97111) * (0.21 + (0.07 * num(({ const Value t230873 = self; invoke(t230873, NM(61), SITE(144187), nullptr, uint32_t(0)); })))));
(void)({ const Value t230874 = self; ({ const Value t230875[] = {x_97116, Value(({ double t230877 = (num(h4_97111) * (0.62 + (0.16 * num(({ const Value t230876 = self; invoke(t230876, NM(61), SITE(144188), nullptr, uint32_t(0)); }))))); (t230877 + ((i_97113 == 5.0) ? (num(h4_97111) * 0.1) : 0.0)); })), add(d_97110, Value(((std::sin(num(a2_97114)) * q2_97115) * 0.7))), Value(r4_97117), ({ const Value t230878[] = {c2_97112, Value((0.78 + (0.3 * num(({ const Value t230879 = self; invoke(t230879, NM(61), SITE(144189), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t230878, uint32_t(2)); })}; invoke(t230874, NM(261), SITE(144190), t230875, uint32_t(5)); }); });
}
} }
return undefined;
}
// odds 133414
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97410 = c[0]; Value a2_97411 = c[1]; Value b_97412 = c[2]; 
Box* MAKE_97421 = box();
Value g_97413 = get(get(K2_97410, NM(1902), SITE(144487)), NM(359), SITE(144488)); Value lime_97414 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97415 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97416 = add(get(K2_97410, NM(103), SITE(144489)), Value(2.0));

MAKE_97421->v = made(SHAPE(2255), {Value(function(w16308, "straw", 2, {K2_97410, a2_97411, b_97412, g_97413, S44_97416}, 2)), Value(function(w16310, "tyres", 2, {lime_97414, K2_97410, a2_97411, b_97412, g_97413, S44_97416}, 2)), Value(function(w16312, "drums", 2, {lime_97414, K2_97410, g_97413, a2_97411, b_97412, S44_97416}, 2)), Value(function(w16314, "bags", 2, {K2_97410, a2_97411, b_97412, g_97413, S44_97416}, 2)), Value(function(w16316, "bamboo", 2, {K2_97410, bam_97415, a2_97411, b_97412, g_97413, S44_97416}, 2)), Value(function(w16318, "rope", 2, {K2_97410, lime_97414, a2_97411, b_97412, g_97413, S44_97416, bam_97415}, 2)), Value(function(w16320, "bricks", 2, {K2_97410, a2_97411, b_97412, g_97413, S44_97416}, 2)), Value(function(w16322, "cloth", 2, {K2_97410, a2_97411, b_97412, g_97413, S44_97416, bam_97415}, 2)), Value(function(w16324, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97421), 0), K2_97410, a2_97411, b_97412, g_97413, S44_97416}, 2))});
for (Walk t231550(({ const Value t231552[] = {get(K2_97410, NM(103), SITE(144490))}; call(G.runs3_4389, undefined, t231552, uint32_t(1)); })); t231550.next();) { const Value t231551 = listOf(t231550.now()); Value A3_97535 = element(t231551, 0.0); Value B14_97536 = element(t231551, 1.0); Value kind3_97537 = element(t231551, 2.0);
if ((less(B14_97536, a2_97411, 1) && less(A3_97535, b_97412, 0))) {
(void)({ const Value t231553 = MAKE_97421->v; const Value t231554 = element(t231553, kind3_97537); ({ const Value t231555[] = {A3_97535, B14_97536}; call(t231554, t231553, t231555, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t231557 = ({ const Value t231556 = g_97413; !truthy(t231556) ? t231556 : Value(less(element(g_97413, 0.0), a2_97411, 3)); }); !truthy(t231557) ? t231557 : Value(less(element(g_97413, 0.0), b_97412, 0)); }))) {
for (Walk t231558(listed({Value((num(element(g_97413, 0.0)) - 0.1)), add(element(g_97413, 1.0), Value(0.1))})); t231558.next();) { Value X_97538 = t231558.now();
{
(void)f16306(X_97538, 0.3, 2.3, MISSING, K2_97410, bam_97415);
(void)({ const Value t231559 = K2_97410; ({ const Value t231560[] = {listed({listed({X_97538, Value(1.9), Value(0.28)}), listed({add(X_97538, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97538, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97538, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231559, NM(169), SITE(144491), t231560, uint32_t(2)); }); });
}
}
}
return undefined;
}
// up 133692
Value w16338(const Call& c) { (void)c;      
return TX(2600);
}
// build 133858
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97672 = c[0]; Value X_97673 = c[1]; Value near15_97674 = c[2]; Value s2_97675 = c[3]; 
Value n3_97676 = get(K2_97672, NM(126), SITE(144808));
(void)({ const Value t232217 = K2_97672; ({ const Value t232218[] = {add(X_97673, Value(12.0)), Value(1.0)}; invoke(t232217, NM(81), SITE(144809), t232218, uint32_t(2)); }); });
(void)({ const double t232219 = (0.3 + (0.7 * num(near15_97674))); set(K2_97672, NM(280), Value(t232219), SITE(144810)); t232219; });
(void)({ const Value t232220 = K2_97672; ({ const Value t232221[] = {X_97673, add(X_97673, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t232220, NM(1837), SITE(144811), t232221, uint32_t(4)); }); });
(void)({ const double t232222 = 1.0; set(K2_97672, NM(280), Value(t232222), SITE(144812)); t232222; });
if (((less(s2_97675, Value(0.0), 0) && (equal(n3_97676, Value(0.0)) || equal(n3_97676, Value(1.0)))) || (less(s2_97675, Value(0.0), 1) && equal(n3_97676, Value(1.0))))) {
{
(void)({ const Value t232223 = K2_97672; ({ const Value t232224[] = {add(X_97673, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t232223, NM(869), SITE(144813), t232224, uint32_t(5)); }); });
if (equal(n3_97676, Value(0.0))) {
(void)({ const Value t232225 = K2_97672; ({ const Value t232226[] = {add(X_97673, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t232225, NM(3404), SITE(144814), t232226, uint32_t(3)); }); });
}
}
} else {
{
Value x_97677 = X_97673;
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t232227 = K2_97672; ({ const Value t232228[] = {add(x_97677, Value(6.0)), Value(7.0)}; invoke(t232227, NM(81), SITE(144815), t232228, uint32_t(2)); }); });
for (Walk t232229(listed({Value(0.4), Value(5.0), Value(9.6)})); t232229.next();) { Value a2_97678 = t232229.now();
(void)({ const Value t232230 = K2_97672; ({ const Value t232231[] = {add(x_97677, a2_97678), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4379, NM(52), SITE(144816))}; invoke(t232230, NM(725), SITE(144817), t232231, uint32_t(6)); }); });
}
(void)({ const Value t232232 = K2_97672; ({ const Value t232233[] = {Value((num(x_97677) - 0.8)), add(x_97677, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t232232, NM(700), SITE(144818), t232233, uint32_t(7)); }); });
(void)({ const Value t232234 = K2_97672; ({ const Value t232235[] = {Value((num(x_97677) - 0.8)), add(x_97677, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t232236[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4378, undefined, t232236, uint32_t(2)); })}; invoke(t232234, NM(700), SITE(144819), t232235, uint32_t(7)); }); });
(void)({ const Value t232237 = K2_97672; ({ const Value t232238[] = {add(x_97677, Value(0.6)), add(x_97677, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t232237, NM(476), SITE(144820), t232238, uint32_t(7)); }); });
(void)({ const Value t232239 = K2_97672; ({ const Value t232240[] = {add(x_97677, Value(0.6)), add(x_97677, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t232239, NM(621), SITE(144821), t232240, uint32_t(6)); }); });
{ double i_97679 = 0.0;
for (; (i_97679 < 6.0); (i_97679 = (i_97679 + 1.0))) {
{
(void)({ const Value t232242 = K2_97672; ({ const Value t232243[] = {({ Value t232244 = add(x_97677, Value(1.2)); add(t232244, Value((i_97679 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4379, NM(1847), SITE(144822))}; invoke(t232242, NM(725), SITE(144823), t232243, uint32_t(6)); }); });
(void)({ const Value t232245 = K2_97672; ({ const Value t232246[] = {({ Value t232247 = add(x_97677, Value(1.2)); add(t232247, Value((i_97679 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t232245, NM(1778), SITE(144824), t232246, uint32_t(4)); }); });
}
} }
{ double i_97680 = 0.0;
for (; (i_97680 < 12.0); (i_97680 = (i_97680 + 1.0))) {
(void)({ const Value t232249 = K2_97672; ({ const Value t232250[] = {({ Value t232251 = add(x_97677, Value(1.0)); add(t232251, Value((i_97680 * 0.7))); }), ({ Value t232252 = add(x_97677, Value(1.16)); add(t232252, Value((i_97680 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t232253 = K2_97672; ({ const Value t232254[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t232253, NM(1128), SITE(144825), t232254, uint32_t(1)); }); })}; invoke(t232249, NM(621), SITE(144826), t232250, uint32_t(6)); }); });
} }
(void)({ const Value t232255 = K2_97672; ({ const Value t232256[] = {add(x_97677, Value(0.6)), add(x_97677, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4379, NM(53), SITE(144827))}; invoke(t232255, NM(621), SITE(144828), t232256, uint32_t(6)); }); });
(void)({ const Value t232257 = K2_97672; ({ const Value t232258[] = {add(x_97677, Value(0.2)), add(x_97677, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4379, NM(133), SITE(144829)), Value(2.0)}; invoke(t232257, NM(621), SITE(144830), t232258, uint32_t(7)); }); });
(void)({ const Value t232259 = get(K2_97672, NM(197), SITE(144831)); ({ const Value t232260[] = {made(SHAPE(2251), {add(x_97677, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t232259, NM(2), SITE(144832), t232260, uint32_t(1)); }); });
(void)(x_97677 = add(x_97677, Value(13.0)));
}
}
if (equal(n3_97676, Value((less(s2_97675, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232261 = K2_97672; ({ const Value t232262[] = {add(x_97677, Value(3.0)), Value(10.0)}; invoke(t232261, NM(81), SITE(144833), t232262, uint32_t(2)); }); });
for (Walk t232263(listed({Value(0.0), Value(2.6)})); t232263.next();) { Value a2_97681 = t232263.now();
for (Walk t232264(listed({Value(10.0), Value(12.4)})); t232264.next();) { Value d_97682 = t232264.now();
{
(void)({ const Value t232265 = K2_97672; ({ const Value t232266[] = {Value((num(add(add(x_97677, Value(1.6)), a2_97681)) - 0.08)), Value(0.0), d_97682, ({ Value t232267 = add(x_97677, Value(1.8)); add(t232267, Value((num(a2_97681) * 0.8))); }), Value(2.6), d_97682, Value(0.1), get(G.C2_4379, NM(613), SITE(144834))}; invoke(t232265, NM(146), SITE(144835), t232266, uint32_t(8)); }); });
(void)({ const Value t232268 = K2_97672; ({ const Value t232269[] = {add(add(x_97677, Value(1.7)), a2_97681), d_97682, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4379, NM(613), SITE(144836))}; invoke(t232268, NM(725), SITE(144837), t232269, uint32_t(6)); }); });
}
}
}
(void)({ const Value t232270 = K2_97672; ({ const Value t232271[] = {add(x_97677, Value(1.2)), add(x_97677, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4379, NM(613), SITE(144838))}; invoke(t232270, NM(476), SITE(144839), t232271, uint32_t(7)); }); });
(void)({ const Value t232272 = K2_97672; ({ const Value t232273[] = {add(x_97677, Value(1.7)), add(x_97677, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t232272, NM(476), SITE(144840), t232273, uint32_t(7)); }); });
(void)({ const Value t232274 = K2_97672; ({ const Value t232275[] = {add(x_97677, Value(2.1)), add(x_97677, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4379, NM(228), SITE(144841))}; invoke(t232274, NM(621), SITE(144842), t232275, uint32_t(6)); }); });
(void)({ const Value t232276 = K2_97672; ({ const Value t232277[] = {add(x_97677, Value(1.2)), add(x_97677, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t232276, NM(700), SITE(144843), t232277, uint32_t(7)); }); });
(void)({ const Value t232278 = K2_97672; ({ const Value t232279[] = {add(x_97677, Value(4.9)), Value(2.6), Value(9.6), add(x_97677, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4379, NM(613), SITE(144844))}; invoke(t232278, NM(146), SITE(144845), t232279, uint32_t(8)); }); });
(void)(x_97677 = add(x_97677, Value(9.0)));
}
}
while (({ Value t232280 = x_97677; less(t232280, add(X_97673, Value(24.0)), 0); })) {
{
Value q2_97683 = ({ const Value t232281 = K2_97672; invoke(t232281, NM(61), SITE(144846), nullptr, uint32_t(0)); });
if (({ Value t232283 = ({ const Value t232282 = K2_97672; invoke(t232282, NM(61), SITE(144847), nullptr, uint32_t(0)); }); less(t232283, Value((0.35 + (0.65 * num(near15_97674)))), 1); })) {
{
(void)(x_97677 = add(x_97677, Value(6.0)));
continue;
}
}
if (less(q2_97683, Value(0.3), 0)) {
{
(void)({ const Value t232284 = K2_97672; ({ const Value t232285[] = {add(x_97677, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t232286 = K2_97672; invoke(t232286, NM(61), SITE(144848), nullptr, uint32_t(0)); }))))), ({ const Value t232287 = K2_97672; ({ const Value t232288[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t232287, NM(1128), SITE(144849), t232288, uint32_t(1)); }); })}; invoke(t232284, NM(1841), SITE(144850), t232285, uint32_t(3)); }); });
(void)({ const Value t232289 = K2_97672; ({ const Value t232290[] = {add(x_97677, Value(0.7)), Value(6.0)}; invoke(t232289, NM(3401), SITE(144851), t232290, uint32_t(2)); }); });
(void)({ const Value t232291 = K2_97672; ({ const Value t232292[] = {add(x_97677, Value(2.0)), Value(6.0)}; invoke(t232291, NM(3401), SITE(144852), t232292, uint32_t(2)); }); });
(void)(x_97677 = add(x_97677, Value(3.6)));
}
} else {
if (less(q2_97683, Value(0.5), 0)) {
{
(void)({ const Value t232293 = K2_97672; ({ const Value t232294[] = {x_97677, Value(8.0), ({ const Value t232295 = K2_97672; ({ const Value t232296[] = {G.CARS3_4382}; invoke(t232295, NM(1128), SITE(144853), t232296, uint32_t(1)); }); }), Value(3.0)}; invoke(t232293, NM(1846), SITE(144854), t232294, uint32_t(4)); }); });
(void)(x_97677 = add(x_97677, Value(6.0)));
}
} else {
if (less(q2_97683, Value(0.68), 0)) {
{
(void)({ const Value t232297 = K2_97672; ({ const Value t232298[] = {x_97677, Value(5.4), ({ const Value t232299 = K2_97672; ({ const Value t232300[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t232299, NM(1128), SITE(144855), t232300, uint32_t(1)); }); })}; invoke(t232297, NM(1838), SITE(144856), t232298, uint32_t(3)); }); });
(void)(x_97677 = add(x_97677, Value(7.0)));
}
} else {
if (less(q2_97683, Value(0.84), 0)) {
{
(void)({ const Value t232301 = K2_97672; ({ const Value t232302[] = {x_97677, Value(9.0), ({ const Value t232303 = K2_97672; ({ const Value t232304[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t232303, NM(1128), SITE(144857), t232304, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t232301, NM(1842), SITE(144858), t232302, uint32_t(5)); }); });
(void)({ const Value t232305 = K2_97672; ({ const Value t232306[] = {x_97677, Value(9.0)}; invoke(t232305, NM(81), SITE(144859), t232306, uint32_t(2)); }); });
(void)({ const Value t232307 = K2_97672; ({ const Value t232308[] = {add(x_97677, Value(0.4)), add(x_97677, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t232307, NM(476), SITE(144860), t232308, uint32_t(7)); }); });
(void)(x_97677 = add(x_97677, Value(6.0)));
}
} else {
{
(void)({ const Value t232309 = K2_97672; ({ const Value t232310[] = {x_97677, Value(6.0), Value(3.4), ({ const Value t232311 = K2_97672; ({ const Value t232312[] = {G.TENTS_4380}; invoke(t232311, NM(1128), SITE(144861), t232312, uint32_t(1)); }); })}; invoke(t232309, NM(1843), SITE(144862), t232310, uint32_t(4)); }); });
(void)({ const Value t232313 = K2_97672; ({ const Value t232314[] = {add(x_97677, Value(0.8)), Value(7.0)}; invoke(t232313, NM(3401), SITE(144863), t232314, uint32_t(2)); }); });
(void)({ const Value t232315 = K2_97672; ({ const Value t232316[] = {add(x_97677, Value(1.9)), Value(7.0)}; invoke(t232315, NM(3401), SITE(144864), t232316, uint32_t(2)); }); });
(void)(x_97677 = add(x_97677, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_97684 = 0.0;
for (; (i_97684 < 2.0); (i_97684 = (i_97684 + 1.0))) {
if (less(({ const Value t232318 = K2_97672; invoke(t232318, NM(61), SITE(144865), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t232319 = K2_97672; ({ const Value t232320[] = {({ Value t232322 = add(X_97673, Value(4.0)); add(t232322, Value((22.0 * num(({ const Value t232321 = K2_97672; invoke(t232321, NM(61), SITE(144866), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t232323 = K2_97672; invoke(t232323, NM(61), SITE(144867), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t232324 = K2_97672; invoke(t232324, NM(61), SITE(144868), nullptr, uint32_t(0)); })))))}; invoke(t232319, NM(3405), SITE(144869), t232320, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_97676), 2.0) == 0.0)) {
(void)({ const Value t232325 = K2_97672; ({ const Value t232326[] = {Value((num(X_97673) - 2.5)), Value(1.4), Value(9.0)}; invoke(t232325, NM(745), SITE(144870), t232326, uint32_t(3)); }); });
}
return undefined;
}
// function 134120
Value w16366(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97701 = c.fn->held_()[0];  Value a2_97765 = c[0]; 
(void)({ const Value t232762 = K2_97701; ({ const Value t232763[] = {add(a2_97765, Value(1.6)), Value(5.0)}; invoke(t232762, NM(81), SITE(145069), t232763, uint32_t(2)); }); });
(void)({ const Value t232764 = K2_97701; ({ const Value t232765[] = {add(a2_97765, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4379, NM(3396), SITE(145070)), Value(0.75)}; invoke(t232764, NM(261), SITE(145071), t232765, uint32_t(6)); }); });
(void)({ const Value t232766 = K2_97701; ({ const Value t232767[] = {add(a2_97765, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t232768[] = {get(G.C2_4379, NM(3396), SITE(145072)), Value(1.05)}; call(G.dim10_4378, undefined, t232768, uint32_t(2)); }), Value(0.9)}; invoke(t232766, NM(261), SITE(145073), t232767, uint32_t(6)); }); });
return undefined;
}
// hut8 134129
double f16368(Value a2_97776, double d_97777, double i_97778, Value o_97779, Value h4_97715, Value K2_97701, Value WALLS_97710, Value n3_97705, bool L5_97706, Value PAINTS2_97711, Value near15_97703) { if (missing(o_97779)) o_97779 = Value(object()); 
double w_97780 = (5.4 + (2.4 * num(({ const Value t232776[] = {Value(i_97778), Value(1.0)}; call(h4_97715, undefined, t232776, uint32_t(2)); })))); double y_97781 = (2.75 + (0.5 * num(({ const Value t232777[] = {Value(i_97778), Value(2.0)}; call(h4_97715, undefined, t232777, uint32_t(2)); }))));
(void)({ const Value t232778 = K2_97701; ({ const Value t232779[] = {a2_97776, Value(d_97777), Value(w_97780), Value(y_97781), element(WALLS_97710, Jmod(((((num(n3_97705) * 2.0) + i_97778) + (L5_97706 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_97711, Jmod(num(add(add(n3_97705, Value((i_97778 * 2.0))), Value(10.0))), 5.0)), o_97779}; invoke(t232778, NM(1537), SITE(145075), t232779, uint32_t(7)); }); });
if (truthy(({ const Value t232780 = get(o_97779, NM(505), SITE(145076)); !truthy(t232780) ? t232780 : Value(less(near15_97703, Value(0.2), 1)); }))) {
(void)f16367(a2_97776, w_97780, d_97777, (y_97781 + 0.1), get(o_97779, NM(505), SITE(145077)), h4_97715, near15_97703, K2_97701);
}
return w_97780;
}
// grey 135079
Value w16397(const Call& c) { (void)c;     Value sc_97926 = c[0]; Value k_97927 = c[1]; Value lies3_97928 = c[2]; 
return ({ const Value t233156 = sc_97926; ({ const Value t233157[] = {listed({Value((206.0 * num(k_97927))), Value((194.0 * num(k_97927))), Value((168.0 * num(k_97927)))}), lies3_97928}; invoke(t233156, NM(584), SITE(145326), t233157, uint32_t(2)); }); });
}
// function 136562
Value w16656(const Call& c) { (void)c;   const Value o_99162 = c.fn->held_()[0]; const Value x_99168 = c.fn->held_()[1];  Value f3_99169 = c[0]; 
return Value((num(add(({ const Value t235050[] = {f3_99169}; call(o_99162, undefined, t235050, uint32_t(1)); }), x_99168)) - 0.06));
}
// constructor 136974
Value w16715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99506 = c[0]; Value id_99507 = c[1]; Value q2_99508 = c[2]; 
(void)({ const Value t235592[] = {M7_99506, id_99507, q2_99508}; superCall(self, c.fn, t235592, uint32_t(3), fresh); });
(void)({ const double t235593 = (G.SHEET2_4474 / 2.0); set(self, NM(3437), Value(t235593), SITE(147037)); t235593; });
return self;
}
// function 136993
Value w16721(const Call& c) { (void)c;   const Value D11_99509 = c.fn->held_()[0];  Value __99529 = c[0]; Value i_99530 = c[1]; 
return ({ Value t235615 = add(TX(13891), i_99530); f16717(t235615, 1.5, 0.0, 0.52, 50.0, f16719(1.5, 0.52, add(TX(13892), add(i_99530, Value(1.0))), undefined), undefined, D11_99509); });
}
// area5 137044
Value w16734(const Call& c) { (void)c;     Value p_99612 = c[0]; 
double a2_99613 = 0.0;
{ double i_99614 = 0.0; double j_99615 = (num(lengthOf(p_99612, SITE(147129))) - 1.0);
for (; ({ double t235693 = i_99614; less(Value(t235693), lengthOf(p_99612, SITE(147130)), 0); }); (void)(j_99615 = ({ const double t235691 = i_99614; i_99614 = (t235691 + 1.0); t235691; }))) {
(void)(a2_99613 = ({ double t235697 = a2_99613; (t235697 + ({ double t235696 = ({ Value t235694 = element(element(p_99612, j_99615), 0.0); (num(t235694) * num(element(element(p_99612, i_99614), 1.0))); }); (t235696 - ({ Value t235695 = element(element(p_99612, i_99614), 0.0); (num(t235695) * num(element(element(p_99612, j_99615), 1.0))); })); })); }));
} }
return Value((a2_99613 / 2.0));
}
// tail2 138823
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99850 = c[0]; Value u_99851 = c[1]; Value kind3_99852 = c[2]; Value wb_99853 = c[3]; 
double up6_99854 = (num(get(c2_99850, NM(790), SITE(147433))) * 0.4); double fl_99855 = Jmax(0.12, (num(get(c2_99850, NM(104), SITE(147434))) - up6_99854)); double top3_99856 = ((equal(kind3_99852, TX(766)) || equal(kind3_99852, TX(769))) ? 0.4 : (equal(kind3_99852, TX(558)) ? 3.2 : 1.0)); double q2_99857 = (num(u_99851) - up6_99854);
return Value((((q2_99857 > 0.0) && less(u_99851, get(c2_99850, NM(104), SITE(147436)), 0)) ? std::atan2(((({ double t236088 = (num(({ const Value t236087[] = {Value(((num(get(c2_99850, NM(203), SITE(147435))) * 1.6) - 0.25))}; call(G.clamp13_4560, undefined, t236087, uint32_t(1)); })) * top3_99856); (t236088 * (G.G14_4559 / 2.0)); }) * q2_99857) * (fl_99855 - q2_99857)), num(wb_99853)) : 0.0));
}
// florida 140519
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100048 = c[0]; Value n3_100049 = c[1]; Value l_100050 = restArgs(c, 2); 
return ({ Arr* t236668 = array(2); t236668->push(K2_100048); spread(t236668, l_100050); const Value t236668r = call(G.skyline3_7697, undefined, t236668->a, uint32_t(t236668->n)); keep(t236668); t236668r; });
}
// constructor 140740
Value w16890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236730 = c[0]; if (t236730.undef()) t236730 = Value(3000.0); Value n3_100089 = t236730; 
(void)({ const Value t236732 = ({ const Value t236731[] = {Value((num(n3_100089) * 28.0))}; construct(global(NM(1905), SITE(147851)), t236731, uint32_t(1)); }); set(self, NM(129), t236732, SITE(147852)); t236732; });
(void)({ const Value t236734 = ({ const Value t236733[] = {get(self, NM(129), SITE(147853))}; construct(global(NM(205), SITE(147854)), t236733, uint32_t(1)); }); set(self, NM(116), t236734, SITE(147855)); t236734; });
(void)({ const Value t236736 = ({ const Value t236735[] = {get(self, NM(129), SITE(147856))}; construct(global(NM(77), SITE(147857)), t236735, uint32_t(1)); }); set(self, NM(125), t236736, SITE(147858)); t236736; });
(void)({ const double t236737 = 0.0; set(self, NM(126), Value(t236737), SITE(147859)); t236737; });
return self;
}
// function 141802
Value w17051(const Call& c) { (void)c;     Value i_100958 = c[0]; 
return Value((equal(get(i_100958, NM(83), SITE(149456)), TX(54)) || (equal(get(i_100958, NM(83), SITE(149457)), TX(55)) && ({ Value t238610 = get(i_100958, NM(492), SITE(149458)); !equal(t238610, ({ 0.0; undefined; })); }))));
}
// dim15 142093
Value f17104(Value c2_101225, double k_101226) { 
return ({ const Value t239257 = c2_101225; ({ const Value t239258[] = {Value(function(w17105, "", 1, {Value(k_101226)}, 2))}; invoke(t239257, NM(16), SITE(149965), t239258, uint32_t(1)); }); });
}
// function 142366
Value w17156(const Call& c) { (void)c;   const double X_101579 = num(c.fn->held_()[0]);  Value q2_101580 = c[0]; 
return Value((less(Value(X_101579), get(q2_101580, NM(103), SITE(150503)), 1) && less(Value(X_101579), get(q2_101580, NM(101), SITE(150504)), 0)));
}
// function 142424
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_101615 = c.fn->held_()[0]; const Value W9_101610 = c.fn->held_()[1];  Value e_101616 = c[0]; 
return Value(({ double t239863 = std::fabs((num(get(e_101616, NM(103), SITE(150516))) - num(m3_101615))); less(Value(t239863), ({ Value t239862 = get(G.STOP_1480, NM(123), SITE(150517)); add(t239862, Value((num(W9_101610) / 2.0))); }), 0); }));
}
// function 142563
Value w17184(const Call& c) { (void)c;   const Value face7_101711 = c.fn->held_()[0]; const Value st6_101664 = c.fn->held_()[1];  Value K2_101715 = c[0]; 
(void)({ const Value t240370 = ({ const Value t240369 = ({ const Value t240368 = ({ Value t240366; t240366 = ({ const Value t240367 = face7_101711; if (t240367.none()) goto L240365; get(t240367, NM(451), SITE(151197)); }); L240365: t240366; }); truthy(t240368) ? t240368 : get(get(get(st6_101664, NM(4), SITE(151198)), NM(104), SITE(151199)), NM(1483), SITE(151200)); }); truthy(t240369) ? t240369 : get(K2_101715, NM(1483), SITE(151201)); }); ({ const Value t240371[] = {({ Obj* t240372 = object(2); copyInto(t240372, K2_101715); t240372->put(NM(660), Value(true)); Value{t240372}; })}; call(t240370, undefined, t240371, uint32_t(1)); }); });
return undefined;
}
// aero 145147
Value w17375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102757 = c[0]; const Value t242399 = c[1]; needObject(t242399); Value len3_102758 = get(t242399, NM(85), SITE(153101)); Value top3_102759 = get(t242399, NM(13), SITE(153102)); Value tail4_102760 = c[2]; 
double z_102761 = (num(len3_102758) - 6.0); double y_102762 = 79.0;
(void)({ top3_102759; undefined; });
(void)({ const Value t242400 = s2_102757; ({ const Value t242401[] = {listed({listed({Value(0.0), Value(y_102762), Value((z_102761 - 14.0))}), listed({Value(0.0), Value(y_102762), Value((z_102761 + 12.0))})}), Value(24.0), TX(597), made(SHAPE(1115), {Value(18.0)})}; invoke(t242400, NM(945), SITE(153103), t242401, uint32_t(4)); }); });
(void)({ const Value t242402 = s2_102757; ({ const Value t242403[] = {listed({listed({Value(0.0), Value(y_102762), Value((z_102761 + 10.0))}), listed({Value(0.0), Value(y_102762), Value((z_102761 + 22.0))}), listed({Value(0.0), Value(y_102762), Value((z_102761 + 42.0))}), listed({Value(0.0), Value(y_102762), Value((z_102761 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1115), {Value(16.0)})}; invoke(t242402, NM(945), SITE(153104), t242403, uint32_t(4)); }); });
(void)({ const Value t242404 = s2_102757; ({ const Value t242405[] = {listed({listed({Value(0.0), Value(y_102762), Value((z_102761 + 44.0))}), listed({Value(0.0), Value(y_102762), Value((z_102761 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1115), {Value(10.0)})}; invoke(t242404, NM(945), SITE(153105), t242405, uint32_t(4)); }); });
{ double q2_102767 = 0.0;
for (; (q2_102767 < 9.0); (q2_102767 = (q2_102767 + 1.0))) {
{
double a2_102768 = (({ double t242407 = q2_102767; (t242407 * G.TAU60_4756); }) / 9.0); Value D11_102769 = listed({Value(std::sin(a2_102768)), Value(std::cos(a2_102768)), Value(0.0)}); Value X_102770 = listed({Value(std::cos(a2_102768)), Value((-std::sin(a2_102768))), Value(0.0)});
(void)({ const Value t242408 = s2_102757; ({ const Value t242409[] = {listed({f17376(20.0, 0.0, 0.0, D11_102769, X_102770, y_102762, z_102761), f17376(46.0, 0.0, 0.0, D11_102769, X_102770, y_102762, z_102761)}), Value(10.6), TX(13927), made(SHAPE(2366), {Value(10.0), Value(true), Value(false)})}; invoke(t242408, NM(945), SITE(153106), t242409, uint32_t(4)); }); });
(void)({ const Value t242410 = s2_102757; ({ const Value t242411[] = {listed({f17376(45.0, 0.0, 0.0, D11_102769, X_102770, y_102762, z_102761), f17376(52.0, 0.0, 0.0, D11_102769, X_102770, y_102762, z_102761), f17376(61.0, 0.0, 0.0, D11_102769, X_102770, y_102762, z_102761)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1115), {Value(10.0)})}; invoke(t242410, NM(945), SITE(153107), t242411, uint32_t(4)); }); });
for (Walk t242412(listed({Value((-1.0)), Value(1.0)})); t242412.next();) { Value e_102777 = t242412.now();
{
(void)({ const Value t242413 = s2_102757; ({ const Value t242414[] = {listed({f17376(18.0, (num(e_102777) * 3.5), 15.0, D11_102769, X_102770, y_102762, z_102761), f17376(60.0, (num(e_102777) * 8.0), 9.0, D11_102769, X_102770, y_102762, z_102761)}), Value(1.1), TX(13928), made(SHAPE(1115), {Value(5.0)})}; invoke(t242413, NM(945), SITE(153108), t242414, uint32_t(4)); }); });
(void)({ const Value t242415 = s2_102757; ({ const Value t242416[] = {listed({f17376(58.0, (num(e_102777) * 8.0), 3.0, D11_102769, X_102770, y_102762, z_102761), f17376(66.0, (num(e_102777) * 8.0), 3.0, D11_102769, X_102770, y_102762, z_102761)}), Value(3.8), TX(13928), made(SHAPE(1115), {Value(7.0)})}; invoke(t242415, NM(945), SITE(153109), t242416, uint32_t(4)); }); });
}
}
(void)({ const Value t242417 = s2_102757; ({ const Value t242418[] = {listed({f17376(19.0, 11.0, (-8.0), D11_102769, X_102770, y_102762, z_102761), f17376(36.0, 14.0, (-13.0), D11_102769, X_102770, y_102762, z_102761), f17376(52.0, 9.0, (-11.0), D11_102769, X_102770, y_102762, z_102761)}), Value(2.7), TX(1953), made(SHAPE(2367), {Value(6.0), Value(false)})}; invoke(t242417, NM(945), SITE(153110), t242418, uint32_t(4)); }); });
}
} }
Value r0_102763 = ({ const Value t242419[] = {Value(0.14), tail4_102760}; call(G.at13_4764, undefined, t242419, uint32_t(2)); }); Value r12_102764 = ({ const Value t242420[] = {Value(1.18), tail4_102760}; call(G.at13_4764, undefined, t242420, uint32_t(2)); }); double n3_102765 = 6.0; Value L5_102766 = ({ const Value t242421 = global(NM(122), SITE(153111)); ({ const Value t242422[] = {made(SHAPE(6), {Value((n3_102765 + 1.0))}), Value(function(w17378, "", 2, {Value(n3_102765), r0_102763, r12_102764}, 2))}; invoke(t242421, NM(123), SITE(153112), t242422, uint32_t(2)); }); });
(void)({ const Value t242423 = s2_102757; ({ const Value t242424[] = {L5_102766, TX(120)}; invoke(t242423, NM(3550), SITE(153113), t242424, uint32_t(2)); }); });
for (Walk t242425(listed({Value(0.36), Value(0.96)})); t242425.next();) { Value x_102782 = t242425.now();
{
Value Z7_102783 = ({ const Value t242426[] = {x_102782, tail4_102760}; call(G.at13_4764, undefined, t242426, uint32_t(2)); }); double h4_102784 = 153.6;
(void)({ const Value t242427 = s2_102757; ({ const Value t242428[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_102783}), listed({Value((-52.0)), Value(147.0), Z7_102783}), listed({Value((-24.0)), Value(h4_102784), Z7_102783}), listed({Value(24.0), Value(h4_102784), Z7_102783}), listed({Value(52.0), Value(147.0), Z7_102783}), listed({Value(74.0), Value(118.0), Z7_102783})}), Value(0.8), TX(13929), made(SHAPE(1115), {Value(5.0)})}; invoke(t242427, NM(945), SITE(153114), t242428, uint32_t(4)); }); });
}
}
return undefined;
}
// id 145467
Value f17413(Value m3_102903) { 
return ({ const Value t242752 = ({ Value t242750; t242750 = ({ const Value t242751 = m3_102903; if (t242751.none()) goto L242749; get(t242751, NM(80), SITE(153456)); }); L242749: t242750; }); truthy(t242752) ? t242752 : Value(0.0); });
}
// use 147156
Value w17560(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_103737 = c.fn->held_()[0]; const Value box11_103732 = c.fn->held_()[1]; const Value S44_103738 = c.fn->held_()[2];  Value kind3_103747 = c[0]; Value more8_103748 = c[1]; 
return ({ const Value t244918 = gl_103737; ({ const Value t244919[] = {kind3_103747, ({ Obj* t244920 = object(5); t244920->put(NM(476), box11_103732); t244920->put(NM(377), S44_103738); t244920->put(NM(103), Value(0.0)); t244920->put(NM(433), get(self, NM(433), SITE(155342))); copyInto(t244920, more8_103748); Value{t244920}; })}; invoke(t244918, NM(839), SITE(155343), t244919, uint32_t(2)); }); });
}
// function 148090
Value w17634(const Call& c) { (void)c;   const double X_104193 = num(c.fn->held_()[0]);  Value t_104194 = c[0]; 
return Value(((X_104193 > (num(get(t_104194, NM(60), SITE(156352))) - 8.0)) && less(Value(X_104193), add(get(t_104194, NM(129), SITE(156353)), Value(8.0)), 0)));
}
// spot 148643
Value w17673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104334 = c[0]; Value r4_104335 = c[1]; Value c2_104336 = c[2]; Value a2_104337 = c[3]; Value flat12_104338 = c[4]; 
Value l_104339 = get(self, NM(3620), SITE(156605)); Value i_104340 = get(self, NM(3624), SITE(156606));
if ((({ Value t246376 = add(i_104340, Value(54.0)); less(t246376, lengthOf(l_104339, SITE(156607)), 1); }) || less(a2_104337, Value(0.01), 0))) {
return undefined;
}
Value e_104341 = get(self, NM(287), SITE(156608)); double x_104342 = ({ Value t246377 = element(p_104334, 0.0); (num(t246377) - num(element(e_104341, 0.0))); }); double y_104343 = ({ Value t246378 = element(p_104334, 1.0); (num(t246378) - num(element(e_104341, 1.0))); }); double z_104344 = ({ Value t246379 = element(p_104334, 2.0); (num(t246379) - num(element(e_104341, 2.0))); });
if ((({ double t246380 = (x_104342 * num(element(get(self, NM(1822), SITE(156609)), 0.0))); (t246380 + (z_104344 * num(element(get(self, NM(1822), SITE(156610)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104345 = (truthy(flat12_104338) ? listed({r4_104335, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1591), SITE(156611)), 0.0)) * num(r4_104335))), Value(0.0), Value((num(element(get(self, NM(1591), SITE(156612)), 2.0)) * num(r4_104335)))})); Value Y_104346 = (truthy(flat12_104338) ? listed({Value(0.0), Value((num(element(flat12_104338, 1.0)) * num(r4_104335))), r4_104335}) : listed({Value(0.0), r4_104335, Value(0.0)}));
if (truthy(flat12_104338)) {
(void)({ const double t246381 = (num(element(flat12_104338, 0.0)) * num(r4_104335)); put(X_104345, Value(1.0), Value(t246381)); t246381; });
}
Value j_104347 = i_104340;
for (Walk t246382(G.CORN2_4958); t246382.next();) { const Value t246383 = listOf(t246382.now()); Value u_104348 = element(t246383, 0.0); Value v_104349 = element(t246383, 1.0);
{
(void)({ double t246387 = ({ const double t246385 = num(j_104347); j_104347 = Value((t246385 + 1.0)); t246385; }); ({ const double t246386 = ({ double t246384 = (x_104342 + (num(element(X_104345, 0.0)) * num(u_104348))); (t246384 + (num(element(Y_104346, 0.0)) * num(v_104349))); }); put(l_104339, Value(t246387), Value(t246386)); t246386; }); });
(void)({ double t246391 = ({ const double t246389 = num(j_104347); j_104347 = Value((t246389 + 1.0)); t246389; }); ({ const double t246390 = ({ double t246388 = (y_104343 + (num(element(X_104345, 1.0)) * num(u_104348))); (t246388 + (num(element(Y_104346, 1.0)) * num(v_104349))); }); put(l_104339, Value(t246391), Value(t246390)); t246390; }); });
(void)({ double t246395 = ({ const double t246393 = num(j_104347); j_104347 = Value((t246393 + 1.0)); t246393; }); ({ const double t246394 = ({ double t246392 = (z_104344 + (num(element(X_104345, 2.0)) * num(u_104348))); (t246392 + (num(element(Y_104346, 2.0)) * num(v_104349))); }); put(l_104339, Value(t246395), Value(t246394)); t246394; }); });
(void)({ const Value t246397 = u_104348; put(l_104339, Value(({ const double t246396 = num(j_104347); j_104347 = Value((t246396 + 1.0)); t246396; })), t246397); t246397; });
(void)({ const Value t246399 = v_104349; put(l_104339, Value(({ const double t246398 = num(j_104347); j_104347 = Value((t246398 + 1.0)); t246398; })), t246399); t246399; });
(void)({ double t246402 = ({ const double t246400 = num(j_104347); j_104347 = Value((t246400 + 1.0)); t246400; }); ({ const Value t246401 = element(c2_104336, 0.0); put(l_104339, Value(t246402), t246401); t246401; }); });
(void)({ double t246405 = ({ const double t246403 = num(j_104347); j_104347 = Value((t246403 + 1.0)); t246403; }); ({ const Value t246404 = element(c2_104336, 1.0); put(l_104339, Value(t246405), t246404); t246404; }); });
(void)({ double t246408 = ({ const double t246406 = num(j_104347); j_104347 = Value((t246406 + 1.0)); t246406; }); ({ const Value t246407 = element(c2_104336, 2.0); put(l_104339, Value(t246408), t246407); t246407; }); });
(void)({ const Value t246410 = a2_104337; put(l_104339, Value(({ const double t246409 = num(j_104347); j_104347 = Value((t246409 + 1.0)); t246409; })), t246410); t246410; });
}
}
(void)({ const Value t246411 = j_104347; set(self, NM(3624), t246411, SITE(156613)); t246411; });
return undefined;
}
// health 149742
Value w17786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// beckon 151381
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value o_105879 = c[0]; Value u_105880 = c[1]; 
(void)({ const Value t250297[] = {o_105879, Value(G.STAND2_5032), Value(0.0), Value(0.0), TX(1413), TX(1413)}; call(G.pose3_5048, undefined, t250297, uint32_t(6)); });
double s2_105881 = std::sin(((num(u_105880) * G.TAU63_5008) * 0.9));
(void)({ const Value t250298 = o_105879; const Value t250299 = Value(10.0); const Value t250300 = element(t250298, t250299); const double t250301 = (num(t250300) - (0.16 + (0.16 * s2_105881))); put(t250298, t250299, Value(t250301)); t250301; });
(void)({ const Value t250302 = o_105879; const Value t250303 = Value(12.0); const Value t250304 = element(t250302, t250303); const double t250305 = (num(t250304) - (0.16 + (0.16 * s2_105881))); put(t250302, t250303, Value(t250305)); t250305; });
(void)({ const Value t250306 = o_105879; const Value t250307 = Value(9.0); const Value t250308 = element(t250306, t250307); const Value t250309 = add(t250308, Value(0.1)); put(t250306, t250307, t250309); t250309; });
(void)({ const Value t250310 = o_105879; const Value t250311 = Value(11.0); const Value t250312 = element(t250310, t250311); const Value t250313 = add(t250312, Value(0.1)); put(t250310, t250311, t250313); t250313; });
return undefined;
}
// constructor 151410
Value w17923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_105890 = c[0]; Value x_105891 = c[1]; Value layer_105892 = c[2]; 
(void)({ const Value t250335 = ({ const Value t250334 = element(G.LOOKS5_5052, what_105890); set(self, NM(481), t250334, SITE(159923)); t250334; }); set(self, NM(256), t250335, SITE(159924)); t250335; });
(void)({ const Value t250336 = what_105890; set(self, NM(478), t250336, SITE(159925)); t250336; });
(void)({ const Value t250338 = ({ const Value t250337[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159926)), t250337, uint32_t(1)); }); set(self, NM(103), t250338, SITE(159927)); t250338; });
(void)({ const Value t250340 = ({ const Value t250339[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159928)), t250339, uint32_t(1)); }); set(self, NM(171), t250340, SITE(159929)); t250340; });
(void)({ const Value t250342 = ({ const Value t250341[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159930)), t250341, uint32_t(1)); }); set(self, NM(126), t250342, SITE(159931)); t250342; });
(void)({ const Value t250343 = x_105891; set(self, NM(7), t250343, SITE(159932)); t250343; });
(void)({ const double t250344 = 0.0; set(self, NM(8), Value(t250344), SITE(159933)); t250344; });
(void)({ const double t250345 = 0.0; set(self, NM(169), Value(t250345), SITE(159934)); t250345; });
(void)({ const Value t250346 = layer_105892; set(self, NM(1963), t250346, SITE(159935)); t250346; });
(void)({ const Value t250347 = TX(2); set(self, NM(84), t250347, SITE(159936)); t250347; });
(void)({ const bool t250348 = true; set(self, NM(310), Value(t250348), SITE(159937)); t250348; });
(void)({ const Value t250349 = Value(array()); set(self, NM(806), t250349, SITE(159938)); t250349; });
(void)({ const double t250350 = (-1.0); set(self, NM(152), Value(t250350), SITE(159939)); t250350; });
(void)({ const double t250352 = ({ const double t250351 = 0.0; set(self, NM(1236), Value(t250351), SITE(159940)); t250351; }); set(self, NM(174), Value(t250352), SITE(159941)); t250352; });
(void)({ const bool t250353 = false; set(self, NM(1072), Value(t250353), SITE(159942)); t250353; });
(void)({ const double t250355 = ({ const double t250354 = 0.0; set(self, NM(1188), Value(t250354), SITE(159943)); t250354; }); set(self, NM(3730), Value(t250355), SITE(159944)); t250355; });
(void)({ const double t250357 = ({ const double t250356 = 0.0; set(self, NM(852), Value(t250356), SITE(159945)); t250356; }); set(self, NM(1989), Value(t250357), SITE(159946)); t250357; });
(void)({ const Value t250358 = G.DO_5050; ({ const Value t250359[] = {get(self, NM(103), SITE(159947)), Value(0.0)}; invoke(t250358, NM(875), SITE(159948), t250359, uint32_t(2)); }); });
return self;
}
// wipe 151984
Value w17950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250653 = 0.0; set(self, NM(1), Value(t250653), SITE(160235)); t250653; });
(void)({ const Value t250654 = get(self, NM(1416), SITE(160236)); ({ const Value t250655[] = {Value(0.0)}; invoke(t250654, NM(204), SITE(160237), t250655, uint32_t(1)); }); });
(void)({ const Value t250656 = get(self, NM(1971), SITE(160238)); invoke(t250656, NM(530), SITE(160239), nullptr, uint32_t(0)); });
return undefined;
}
// place 152029
Value w17956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106009 = c[0]; Value y_106010 = c[1]; 
Value g_106011 = get(self, NM(3447), SITE(160337)); double a2_106012 = ({ Value t250725 = get(g_106011, NM(244), SITE(160338)); (num(t250725) * (1.0 - num(get(self, NM(381), SITE(160339))))); });
if (!truthy(a2_106012)) {
{
(void)({ const Value t250726 = x_106009; set(self, NM(185), t250726, SITE(160340)); t250726; });
(void)({ const Value t250727 = y_106010; set(self, NM(865), t250727, SITE(160341)); t250727; });
return undefined;
}
}
double C1_106013 = std::cos(a2_106012); double S110_106014 = std::sin(a2_106012);
(void)({ const double t250729 = ({ double t250728 = (num(x_106009) * C1_106013); (t250728 - ((num(y_106010) - num(get(g_106011, NM(61), SITE(160342)))) * S110_106014)); }); set(self, NM(185), Value(t250729), SITE(160343)); t250729; });
(void)({ const Value t250732 = ({ Value t250731 = ({ Value t250730 = get(g_106011, NM(61), SITE(160344)); add(t250730, Value(((num(y_106010) - num(get(g_106011, NM(61), SITE(160345)))) * C1_106013))); }); add(t250731, Value((num(x_106009) * S110_106014))); }); set(self, NM(865), t250732, SITE(160346)); t250732; });
return undefined;
}
// burns 152195
Value w17965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106084 = c[0]; 
return Value(((!!truthy(get(self, NM(2194), SITE(160590))) && less(get(get(self, NM(2194), SITE(160591)), NM(203), SITE(160592)), Value(0.55), 1)) && less(({ const Value t251000 = get(t_106084, NM(2584), SITE(160593)); !t251000.none() ? t251000 : Value(5.0); }), Value(0.05), 1)));
}
// writes 152516
Value w17995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106255 = c[0]; Value dt_106256 = c[1]; Value v_106257 = c[2]; Value w_106258 = c[3]; 
Value R6_106259 = get(self, NM(1971), SITE(161084)); Value g_106260 = get(self, NM(3447), SITE(161085)); Value x_106261 = ({ Value t251739 = get(self, NM(321), SITE(161086)); add(t251739, ({ const Value t251738 = get(self, NM(295), SITE(161087)); truthy(t251738) ? t251738 : Value(0.0); })); }); double m3_106262 = (num(({ Value t251740 = get(g_106260, NM(166), SITE(161088)); add(t251740, get(g_106260, NM(394), SITE(161089))); })) / 2.0); Value lock2_106263 = ({ const Value t251741 = get(t_106255, NM(1184), SITE(161090)); truthy(t251741) ? t251741 : Value(0.0); }); Value hot3_106264 = ({ const Value t251742[] = {Value(((num(({ const Value t251743 = get(t_106255, NM(2622), SITE(161091)); !t251743.none() ? t251743 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_5013, undefined, t251742, uint32_t(3)); }); double over25_106265 = (truthy(get(self, NM(2194), SITE(161092))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106258)) - std::fabs(num(v_106257)))) * (((num(w_106258) * num(v_106257)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106266 = equal(get(self, NM(83), SITE(161093)), TX(772)); bool foot8_106267 = less(({ const Value t251744 = get(t_106255, NM(392), SITE(161094)); truthy(t251744) ? t251744 : Value(0.0); }), Value(0.05), 1); Value tar5_106268 = ({ const Value t251745 = get(self, NM(1504), SITE(161095)); !t251745.none() ? t251745 : Value((truthy(get(self, NM(86), SITE(161096))) ? 0.0 : 1.0)); });
(void)({ const Value t251746 = R6_106259; ({ const Value t251747[] = {dt_106256}; invoke(t251746, NM(681), SITE(161097), t251747, uint32_t(1)); }); });
{ double a2_106269 = 0.0;
for (; (a2_106269 < 2.0); (a2_106269 = (a2_106269 + 1.0))) {
{
Value d_106270 = (truthy(a2_106269) ? get(g_106260, NM(149), SITE(161098)) : get(g_106260, NM(148), SITE(161099))); bool spins_106271 = (truthy(a2_106269) ? less(get(self, NM(2008), SITE(161100)), Value(0.0), 1) : !equal(get(self, NM(2008), SITE(161101)), Value(1.0))); bool held6_106272 = (foot8_106267 || (two11_106266 ? (a2_106269 == 1.0) : (a2_106269 == 0.0)));
(void)({ const Value t251749 = R6_106259; ({ const Value t251750[] = {Value(a2_106269), add(x_106261, d_106270), ({ Value t251754 = ({ const Value t251751 = get(self, NM(271), SITE(161102)); truthy(t251751) ? t251751 : Value(0.0); }); add(t251754, Value(({ Value t251753 = ({ const Value t251752 = get(self, NM(639), SITE(161103)); truthy(t251752) ? t251752 : Value(0.0); }); (num(t251753) * (num(d_106270) - m3_106262)); }))); }), (truthy(get(self, NM(2194), SITE(161107))) ? Value(0.0) : ({ const Value t251757 = ({ const Value t251755[] = {Value(Jmax(num((held6_106272 ? lock2_106263 : Value(0.0))), num(({ const Value t251756 = get(self, NM(1175), SITE(161104)); truthy(t251756) ? t251756 : Value(0.0); })))), Value((spins_106271 ? over25_106265 : 0.0)), Value(std::fabs(num(v_106257))), hot3_106264, tar5_106268}; call(G.black_4856, undefined, t251755, uint32_t(5)); }); truthy(t251757) ? t251757 : ((less(get(self, NM(3793), SITE(161106)), Value(0.0), 1) && (std::fabs(num(v_106257)) > 0.3)) ? get(self, NM(3793), SITE(161105)) : Value(0.0)); })), dt_106256}; invoke(t251749, NM(3794), SITE(161108), t251750, uint32_t(5)); }); });
}
} }
return undefined;
}
// wreck 153078
Value w18017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106526 = c[0]; Value ox_106527 = c[1]; Value y_106528 = c[2]; Value k_106529 = c[3]; Value c2_106530 = c[4]; Value o_106531 = c[5]; 
if (less(get(c2_106530, NM(174), SITE(161934)), Value(2.6), 0)) {
{
(void)({ const Value t252637 = self; ({ const Value t252638[] = {x_106526, ox_106527, y_106528, k_106529, c2_106530, o_106531}; invoke(t252637, NM(1990), SITE(161935), t252638, uint32_t(6)); }); });
return undefined;
}
}
Value g_106532 = get(self, NM(3447), SITE(161936)); Value q2_106533 = ({ const Value t252640 = get(({ const Value t252639 = x_106526; invoke(t252639, NM(548), SITE(161937), nullptr, uint32_t(0)); }), NM(60), SITE(161938)); truthy(t252640) ? t252640 : Value(1.0); }); double W9_106534 = std::ceil(((({ Value t252641 = get(g_106532, NM(166), SITE(161939)); (num(t252641) - num(get(g_106532, NM(394), SITE(161940)))); }) + 1.0) * num(k_106529))); double H7_106535 = std::ceil((num(add(get(g_106532, NM(227), SITE(161941)), Value(1.0))) * num(k_106529)));
Value p_106536 = get(self, NM(1961), SITE(161942));
if (!truthy(p_106536)) {
{
(void)(p_106536 = ({ const Value t252644 = ({ const Value t252642 = global(NM(5), SITE(161943)); ({ const Value t252643[] = {TX(19)}; invoke(t252642, NM(41), SITE(161944), t252643, uint32_t(1)); }); }); set(self, NM(1961), t252644, SITE(161945)); t252644; }));
(void)({ const double t252645 = 0.0; set(p_106536, NM(152), Value(t252645), SITE(161946)); t252645; });
}
}
if ((((std::fabs(((num(get(p_106536, NM(152), SITE(161947))) / num(k_106529)) - 1.0)) > 0.004) || !equal(get(p_106536, NM(806), SITE(161948)), q2_106533)) || !equal(get(p_106536, NM(267), SITE(161949)), c2_106530))) {
{
(void)({ Value t252647 = p_106536; ({ const double t252646 = (W9_106534 * num(q2_106533)); set(t252647, NM(29), Value(t252646), SITE(161950)); t252646; }); });
(void)({ Value t252649 = p_106536; ({ const double t252648 = (H7_106535 * num(q2_106533)); set(t252649, NM(42), Value(t252648), SITE(161951)); t252648; }); });
(void)({ const Value t252650 = k_106529; set(p_106536, NM(152), t252650, SITE(161952)); t252650; });
(void)({ const Value t252651 = q2_106533; set(p_106536, NM(806), t252651, SITE(161953)); t252651; });
(void)({ const Value t252652 = c2_106530; set(p_106536, NM(267), t252652, SITE(161954)); t252652; });
Value z_106537 = ({ const Value t252653 = p_106536; ({ const Value t252654[] = {TX(20)}; invoke(t252653, NM(43), SITE(161955), t252654, uint32_t(1)); }); });
(void)({ const Value t252655 = z_106537; ({ const Value t252656[] = {q2_106533, q2_106533}; invoke(t252655, NM(188), SITE(161956), t252656, uint32_t(2)); }); });
(void)({ const Value t252657 = self; ({ const Value t252658[] = {z_106537, Value(((0.5 - num(get(g_106532, NM(394), SITE(161957)))) * num(k_106529))), Value((H7_106535 - 4.0)), k_106529, c2_106530, o_106531}; invoke(t252657, NM(1990), SITE(161958), t252658, uint32_t(6)); }); });
}
}
(void)({ const Value t252659 = x_106526; ({ const Value t252660[] = {p_106536, Value((Jround(((num(ox_106527) - ((0.5 - num(get(g_106532, NM(394), SITE(161959)))) * num(k_106529))) * num(q2_106533))) / num(q2_106533))), Value((Jround((((num(y_106528) - H7_106535) + 4.0) * num(q2_106533))) / num(q2_106533))), Value((num(get(p_106536, NM(29), SITE(161960))) / num(q2_106533))), Value((num(get(p_106536, NM(42), SITE(161961))) / num(q2_106533)))}; invoke(t252659, NM(47), SITE(161962), t252660, uint32_t(5)); }); });
return undefined;
}
// seam 153275
Value w18025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106647 = ({ const Value t252893 = get(self, NM(1223), SITE(162198)); truthy(t252893) ? t252893 : G.FILL2_5011; }); double l_106648 = (equal(element(c2_106647, 0.0), TX(1788)) ? (({ double t252904 = ({ double t252900 = (num(({ const Value t252894[] = {({ const Value t252895 = c2_106647; ({ const Value t252896[] = {Value(1.0), Value(3.0)}; invoke(t252895, NM(74), SITE(162200), t252896, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162199)), undefined, t252894, uint32_t(2)); })) * 0.3); (t252900 + (num(({ const Value t252897[] = {({ const Value t252898 = c2_106647; ({ const Value t252899[] = {Value(3.0), Value(5.0)}; invoke(t252898, NM(74), SITE(162202), t252899, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162201)), undefined, t252897, uint32_t(2)); })) * 0.59)); }); (t252904 + (num(({ const Value t252901[] = {({ const Value t252902 = c2_106647; ({ const Value t252903[] = {Value(5.0), Value(7.0)}; invoke(t252902, NM(74), SITE(162204), t252903, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162203)), undefined, t252901, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_106648 < 0.15) ? TX(14054) : TX(2783));
}
// strip6 154104
Value w18085(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107083 = c.fn->held_()[1]; const Value A3_107078 = c.fn->held_()[2]; const Value q2_107079 = c.fn->held_()[3]; const Value e_107084 = c.fn->held_()[4];  Value x02_107092 = c[0]; Value z0_107093 = c[1]; Value x12_107094 = c[2]; Value z1_107095 = c[3]; Value w_107096 = c[4]; Value c2_107097 = c[5]; Value a2_107098 = c[6]; 
if (({ Value t254170 = add(j_107087->v, Value(54.0)); less(t254170, lengthOf(l_107083, SITE(163328)), 1); })) {
return undefined;
}
double n3_107099 = ({ const double t254172 = ({ double t254171 = (num(x12_107094) - num(x02_107092)); Jhypot(t254171, (num(z1_107095) - num(z0_107093))); }); truthy(t254172) ? t254172 : 1.0; }); double ox_107100 = (((-(num(z1_107095) - num(z0_107093))) / n3_107099) * num(w_107096)); double oz_107101 = (((num(x12_107094) - num(x02_107092)) / n3_107099) * num(w_107096)); Value p_107102 = listed({({ const Value t254173 = self; ({ const Value t254174[] = {A3_107078, q2_107079, Value((num(x02_107092) - ox_107100)), Value((num(z0_107093) - oz_107101)), Value(0.022)}; invoke(t254173, NM(81), SITE(163329), t254174, uint32_t(5)); }); }), ({ const Value t254175 = self; ({ const Value t254176[] = {A3_107078, q2_107079, Value((num(x12_107094) - ox_107100)), Value((num(z1_107095) - oz_107101)), Value(0.022)}; invoke(t254175, NM(81), SITE(163330), t254176, uint32_t(5)); }); }), ({ const Value t254177 = self; ({ const Value t254178[] = {A3_107078, q2_107079, add(x12_107094, Value(ox_107100)), add(z1_107095, Value(oz_107101)), Value(0.022)}; invoke(t254177, NM(81), SITE(163331), t254178, uint32_t(5)); }); }), ({ const Value t254179 = self; ({ const Value t254180[] = {A3_107078, q2_107079, add(x02_107092, Value(ox_107100)), add(z0_107093, Value(oz_107101)), Value(0.022)}; invoke(t254179, NM(81), SITE(163332), t254180, uint32_t(5)); }); })});
for (Walk t254181(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t254181.next();) { const Value t254182 = listOf(t254181.now()); Value i_107103 = element(t254182, 0.0); Value v_107104 = element(t254182, 1.0);
{
(void)({ double t254186 = ({ const double t254184 = num(j_107087->v); j_107087->v = Value((t254184 + 1.0)); t254184; }); ({ const double t254185 = ({ Value t254183 = element(element(p_107102, i_107103), 0.0); (num(t254183) - num(element(e_107084, 0.0))); }); put(l_107083, Value(t254186), Value(t254185)); t254185; }); });
(void)({ double t254190 = ({ const double t254188 = num(j_107087->v); j_107087->v = Value((t254188 + 1.0)); t254188; }); ({ const double t254189 = ({ Value t254187 = element(element(p_107102, i_107103), 1.0); (num(t254187) - num(element(e_107084, 1.0))); }); put(l_107083, Value(t254190), Value(t254189)); t254189; }); });
(void)({ double t254194 = ({ const double t254192 = num(j_107087->v); j_107087->v = Value((t254192 + 1.0)); t254192; }); ({ const double t254193 = ({ Value t254191 = element(element(p_107102, i_107103), 2.0); (num(t254191) - num(element(e_107084, 2.0))); }); put(l_107083, Value(t254194), Value(t254193)); t254193; }); });
(void)({ const double t254196 = 0.0; put(l_107083, Value(({ const double t254195 = num(j_107087->v); j_107087->v = Value((t254195 + 1.0)); t254195; })), Value(t254196)); t254196; });
(void)({ const Value t254198 = v_107104; put(l_107083, Value(({ const double t254197 = num(j_107087->v); j_107087->v = Value((t254197 + 1.0)); t254197; })), t254198); t254198; });
(void)({ double t254201 = ({ const double t254199 = num(j_107087->v); j_107087->v = Value((t254199 + 1.0)); t254199; }); ({ const Value t254200 = element(c2_107097, 0.0); put(l_107083, Value(t254201), t254200); t254200; }); });
(void)({ double t254204 = ({ const double t254202 = num(j_107087->v); j_107087->v = Value((t254202 + 1.0)); t254202; }); ({ const Value t254203 = element(c2_107097, 1.0); put(l_107083, Value(t254204), t254203); t254203; }); });
(void)({ double t254207 = ({ const double t254205 = num(j_107087->v); j_107087->v = Value((t254205 + 1.0)); t254205; }); ({ const Value t254206 = element(c2_107097, 2.0); put(l_107083, Value(t254207), t254206); t254206; }); });
(void)({ const Value t254209 = a2_107098; put(l_107083, Value(({ const double t254208 = num(j_107087->v); j_107087->v = Value((t254208 + 1.0)); t254208; })), t254209); t254209; });
}
}
return undefined;
}
// constructor 154452
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107313 = c[0]; 
(void)({ const Value t254554 = tour2_107313; set(self, NM(174), t254554, SITE(163625)); t254554; });
(void)({ const Value t254555 = null; set(self, NM(1502), t254555, SITE(163626)); t254555; });
(void)({ const double t254556 = 0.0; set(self, NM(152), Value(t254556), SITE(163627)); t254556; });
(void)({ const Value t254558 = ({ const Value t254557[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t254557, uint32_t(2)); }); set(self, NM(746), t254558, SITE(163628)); t254558; });
(void)({ const double t254559 = 0.0; set(self, NM(1286), Value(t254559), SITE(163629)); t254559; });
(void)({ const double t254560 = 0.0; set(self, NM(1683), Value(t254560), SITE(163630)); t254560; });
(void)({ const Value t254561 = construct(G.Cab_4981, nullptr, uint32_t(0)); set(self, NM(1573), t254561, SITE(163631)); t254561; });
(void)({ const Value t254562 = construct(G.Glass2_4991, nullptr, uint32_t(0)); set(self, NM(228), t254562, SITE(163632)); t254562; });
(void)({ const double t254563 = 0.0; set(self, NM(654), Value(t254563), SITE(163633)); t254563; });
return self;
}
// function 154591
Value w18129(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107370 = c.fn->held_()[0]; const Value r4_107371 = c.fn->held_()[1];  Value v_107372 = c[0]; const Value t254710 = listOf(c[1]); Value x_107373 = element(t254710, 0.0); Value y_107374 = element(t254710, 1.0); Value q2_107375 = element(t254710, 2.0); 
double d_107376 = std::fabs((num(({ const Value t254711[] = {x_107373, l_107370, r4_107371}; call(G.clamp21_5101, undefined, t254711, uint32_t(3)); })) - num(x_107373)));
return (less(Value(d_107376), q2_107375, 0) ? Value(Jmin(num(v_107372), (num(y_107374) - std::sqrt(((num(q2_107375) * num(q2_107375)) - (d_107376 * d_107376)))))) : v_107372);
}
// constructor 154763
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107479 = c[0]; 
(void)({ const Value t255074 = ({ const Value t255073[] = {el2_107479}; construct(G.Surface_53, t255073, uint32_t(1)); }); set(self, NM(103), t255074, SITE(164182)); t255074; });
(void)({ const bool t255075 = true; set(get(self, NM(103), SITE(164183)), NM(64), Value(t255075), SITE(164184)); t255075; });
(void)({ Value t255078 = get(self, NM(103), SITE(164185)); ({ const Value t255077 = ({ const Value t255076[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255076, uint32_t(3)); }); set(t255078, NM(746), t255077, SITE(164186)); t255077; }); });
(void)({ const Value t255079 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2201), t255079, SITE(164187)); t255079; });
(void)({ const Value t255080 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t255080, SITE(164188)); t255080; });
(void)({ const double t255081 = 0.0; set(self, NM(2436), Value(t255081), SITE(164189)); t255081; });
(void)({ const double t255082 = 0.0; set(self, NM(150), Value(t255082), SITE(164190)); t255082; });
(void)({ const Value t255083 = construct(G.Helper_4551, nullptr, uint32_t(0)); set(self, NM(1923), t255083, SITE(164191)); t255083; });
(void)({ const Value t255084 = made(SHAPE(2496), {Value(function(w18149, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(603), t255084, SITE(164192)); t255084; });
(void)({ const double t255085 = 0.0; set(self, NM(287), Value(t255085), SITE(164193)); t255085; });
return self;
}
// crossing 156247
Value w18308(const Call& c) { (void)c;     Value g_108068 = c[0]; Value finish2_108069 = c[1]; 
{ double k_108070 = 1.0;
for (; ({ double t257122 = k_108070; less(Value(t257122), lengthOf(g_108068, SITE(166281)), 0); }); (k_108070 = (k_108070 + 1.0))) {
if (less(element(g_108068, k_108070), finish2_108069, 3)) {
return Value((({ double t257125 = (k_108070 - 1.0); (t257125 + ({ double t257124 = (num(finish2_108069) - num(element(g_108068, (k_108070 - 1.0)))); (t257124 / ({ Value t257123 = element(g_108068, k_108070); (num(t257123) - num(element(g_108068, (k_108070 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// cell3 158383
Value f18486(Value q2_108858, Value k_108859, Value f3_108849, Value speed_108850) { 
return (!truthy(q2_108858) ? TX(14394) : (equal(k_108859, Value(0.0)) ? (truthy(({ const Value t259407 = element(q2_108858, 3.0); truthy(t259407) ? t259407 : element(q2_108858, 0.0); })) ? ({ const Value t259406[] = {element(q2_108858, 0.0)}; call(f3_108849, undefined, t259406, uint32_t(1)); }) : TX(2919)) : (!truthy(element(q2_108858, 3.0)) ? TX(2919) : (equal(k_108859, Value(1.0)) ? ({ const Value t259408[] = {element(q2_108858, 1.0)}; call(f3_108849, undefined, t259408, uint32_t(1)); }) : ({ const Value t259409[] = {element(q2_108858, 2.0)}; call(speed_108850, undefined, t259409, uint32_t(1)); })))));
}
// function 159121
Value w18554(const Call& c) { (void)c;     Value a2_109060 = c[0]; Value b_109061 = c[1]; 
return Value(({ const double t260460 = ({ Value t260458 = get(a2_109060, NM(4007), SITE(169634)); (num(t260458) - num(get(b_109061, NM(4007), SITE(169635)))); }); truthy(t260460) ? t260460 : ({ Value t260459 = get(a2_109060, NM(428), SITE(169636)); (num(t260459) - num(get(b_109061, NM(428), SITE(169637)))); }); }));
}
// function 159298
Value w18580(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109130 = c.fn->held_()[0];  Value ok2_109131 = c[0]; Value no_109132 = c[1]; 
Value p_109133 = ({ const Value t260688 = get(self, NM(2204), SITE(169861)); ({ const Value t260689[] = {({ const Value t260690 = b_109130; ({ const Value t260691[] = {Value(0.0)}; invoke(t260690, NM(74), SITE(169862), t260691, uint32_t(1)); }); }), ok2_109131, no_109132}; invoke(t260688, NM(4044), SITE(169863), t260689, uint32_t(3)); }); });
(void)({ Value t260693; t260693 = ({ const Value t260694 = p_109133; if (t260694.none()) goto L260692; const Value t260695 = get(t260694, NM(1332), SITE(169864)); if (t260695.none()) goto L260692; ({ const Value t260696[] = {ok2_109131, no_109132}; call(t260695, t260694, t260696, uint32_t(2)); }); }); L260692: t260693; });
return undefined;
}
// function 159515
Value w18639(const Call& c) { Globals& G = *now_; (void)c;     Value e_109242 = c[0]; 
return Value(({ double t261271 = ({ Value t261268 = ({ const Value t261265[] = {e_109242, TX(2104), TX(2105), TX(11883)}; call(G.at16_5322, undefined, t261265, uint32_t(4)); }); (num(t261268) * num(({ const Value t261266 = e_109242; ({ const Value t261267[] = {Value((-1.0)), Value(4.0)}; invoke(t261266, NM(651), SITE(170279), t261267, uint32_t(2)); }); }))); }); (t261271 * (0.5 + (0.5 * num(({ const Value t261269 = e_109242; ({ const Value t261270[] = {Value(20.0), Value(190.0)}; invoke(t261269, NM(678), SITE(170280), t261270, uint32_t(2)); }); }))))); }));
}
// function 159533
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value e_109258 = c[0]; 
return Value((({ Value t261399 = ({ const Value t261396[] = {e_109258, TX(12801), TX(14441), TX(2561), TX(14443), TX(1948)}; call(G.at16_5322, undefined, t261396, uint32_t(6)); }); (num(t261399) * num(({ Value t261398 = ({ Value t261397 = get(e_109258, NM(4061), SITE(170347)); add(t261397, Value((0.6 * num(get(e_109258, NM(576), SITE(170348)))))); }); add(t261398, Value((0.7 * num(get(e_109258, NM(426), SITE(170349)))))); }))); }) * 0.8));
}
// function 159658
Value w18771(const Call& c) { (void)c;     Value e_109374 = c[0]; 
return Value((((equal(get(e_109374, NM(673), SITE(170730)), TX(601)) || equal(get(e_109374, NM(673), SITE(170731)), TX(273))) || equal(get(e_109374, NM(673), SITE(170732)), TX(1992))) ? 0.8 : 0.0));
}
// function 159714
Value w18817(const Call& c) { (void)c;     Value e_109423 = c[0]; 
return Value(1.0);
}
// function 159828
Value w18880(const Call& c) { (void)c;     Value e_109491 = c[0]; 
return Value(({ Value t262842 = ({ Value t262839 = ({ const Value t262835 = e_109491; ({ const Value t262836[] = {TX(628), TX(492), TX(13074), TX(179)}; invoke(t262835, NM(81), SITE(171033), t262836, uint32_t(4)); }); }); add(t262839, Value((0.5 * num(({ const Value t262837 = e_109491; ({ const Value t262838[] = {TX(24), TX(1952), TX(646)}; invoke(t262837, NM(81), SITE(171034), t262838, uint32_t(3)); }); }))))); }); (num(t262842) * num(({ const Value t262840 = e_109491; ({ const Value t262841[] = {Value((-1.0)), Value(4.0)}; invoke(t262840, NM(651), SITE(171035), t262841, uint32_t(2)); }); }))); }));
}
// function 159899
Value w18954(const Call& c) { (void)c;     Value e_109565 = c[0]; 
return Value(({ double t263345 = ({ Value t263342 = ({ const Value t263338 = e_109565; ({ const Value t263339[] = {Value(2.0), Value(10.0)}; invoke(t263338, NM(651), SITE(171314), t263339, uint32_t(2)); }); }); (num(t263342) * num(({ const Value t263340 = e_109565; ({ const Value t263341[] = {TX(34)}; invoke(t263340, NM(81), SITE(171315), t263341, uint32_t(1)); }); }))); }); (t263345 * num(({ const Value t263343 = e_109565; ({ const Value t263344[] = {Value(38.0)}; invoke(t263343, NM(96), SITE(171316), t263344, uint32_t(1)); }); }))); }));
}
// home 160012
Value w18982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109620 = c[0]; 
return ({ const Value t263612 = get(self, NM(479), SITE(171511)); ({ const Value t263613[] = {Value(function(w18983, "", 1, {r4_109620, self}, 2))}; invoke(t263612, NM(208), SITE(171512), t263613, uint32_t(1)); }); });
}
// function 160278
Value w19016(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_109758 = c[0]; 
return ({ const Value t264169 = element(element(G.VOX_5348, v2_109758), 0.0); ({ const Value t264170[] = {get(get(self, NM(549), SITE(172053)), NM(104), SITE(172054))}; invoke(t264169, NM(443), SITE(172055), t264170, uint32_t(1)); }); });
}
// scene 160681
Value w19065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264755 = c[0]; if (t264755.undef()) t264755 = Value(object()); const Value t264756 = t264755; needObject(t264756); Value land2_109935 = get(t264756, NM(104), SITE(172626)); Value t264757 = get(t264756, NM(450), SITE(172627)); if (t264757.undef()) t264757 = Value(0.0); Value near15_109936 = t264757; Value t264758 = get(t264756, NM(777), SITE(172628)); if (t264758.undef()) t264758 = TX(305); Value state4_109937 = t264758; Value t264759 = get(t264756, NM(4105), SITE(172629)); if (t264759.undef()) t264759 = Value(false); Value filling_109938 = t264759; Value t264760 = get(t264756, NM(778), SITE(172630)); if (t264760.undef()) t264760 = Value(0.0); Value litres2_109939 = t264760; Value t264761 = get(t264756, NM(1991), SITE(172631)); if (t264761.undef()) t264761 = Value(0.0); Value kmh_109940 = t264761; Value t264762 = get(t264756, NM(489), SITE(172632)); if (t264762.undef()) t264762 = null; Value rain2_109941 = t264762; Value t264763 = get(t264756, NM(65), SITE(172633)); if (t264763.undef()) t264763 = Value(0.0); Value dark5_109942 = t264763; Value t264764 = get(t264756, NM(490), SITE(172634)); if (t264764.undef()) t264764 = Value(15.0); Value temp_109943 = t264764; Value t264765 = get(t264756, NM(724), SITE(172635)); if (t264765.undef()) t264765 = Value(false); Value sea_109944 = t264765; Value t264766 = get(t264756, NM(1516), SITE(172636)); if (t264766.undef()) t264766 = null; Value guests2_109945 = t264766; Value t264767 = get(t264756, NM(720), SITE(172637)); if (t264767.undef()) t264767 = Value(false); Value tunnel_109946 = t264767; Value t264768 = get(t264756, NM(442), SITE(172638)); if (t264768.undef()) t264768 = Value(false); Value off3_109947 = t264768; Value t264769 = get(t264756, NM(500), SITE(172639)); if (t264769.undef()) t264769 = null; Value world_109948 = t264769; Value t264770 = get(t264756, NM(1911), SITE(172640)); if (t264770.undef()) t264770 = null; Value pos_109949 = t264770; Value t264771 = get(t264756, NM(488), SITE(172641)); if (t264771.undef()) t264771 = null; Value hour_109950 = t264771; Value t264772 = get(t264756, NM(576), SITE(172642)); if (t264772.undef()) t264772 = null; Value day17_109951 = t264772; Value t264773 = get(t264756, NM(756), SITE(172643)); if (t264773.undef()) t264773 = null; Value air_109952 = t264773; Value t264774 = get(t264756, NM(502), SITE(172644)); if (t264774.undef()) t264774 = null; Value time_109953 = t264774; Value t264775 = get(t264756, NM(1012), SITE(172645)); if (t264775.undef()) t264775 = Value(false); Value horn3_109954 = t264775; Value t264776 = get(t264756, NM(2632), SITE(172646)); if (t264776.undef()) t264776 = null; Value vehicles_109955 = t264776; Value t264777 = c[1]; if (t264777.undef()) t264777 = null; Value dt_109956 = t264777; 
if (truthy(off3_109947)) {
{
if (!truthy(get(self, NM(442), SITE(172647)))) {
{
(void)({ const Value t264778 = self; invoke(t264778, NM(2583), SITE(172648), nullptr, uint32_t(0)); });
(void)({ const double t264779 = 0.0; set(self, NM(450), Value(t264779), SITE(172649)); t264779; });
}
}
(void)({ const bool t264780 = true; set(self, NM(442), Value(t264780), SITE(172650)); t264780; });
return undefined;
}
}
(void)({ const bool t264781 = false; set(self, NM(442), Value(t264781), SITE(172651)); t264781; });
double wall6_109957 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t264782 = global(NM(218), SITE(172652)); invoke(t264782, NM(219), SITE(172653), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_109956, null)) {
{
(void)(dt_109956 = Value((equal(get(self, NM(1286), SITE(172655)), null) ? 0.0 : (wall6_109957 - num(get(self, NM(1286), SITE(172654)))))));
(void)({ const double t264783 = wall6_109957; set(self, NM(1286), Value(t264783), SITE(172656)); t264783; });
}
}
if (less(dt_109956, Value(1.5), 1)) {
(void)({ const Value t264784 = self; invoke(t264784, NM(2583), SITE(172657), nullptr, uint32_t(0)); });
}
(void)(dt_109956 = ({ const Value t264785[] = {dt_109956, Value(0.0), Value(0.25)}; call(G.lim5_5354, undefined, t264785, uint32_t(3)); }));
(void)({ const Value t264786 = self; const Value t264788 = get(t264786, NM(174), SITE(172658)); const Value t264789 = add(t264788, dt_109956); set(t264786, NM(174), t264789, SITE(172659)); t264789; });
if (((!truthy(get(self, NM(104), SITE(172660))) || (!looseEqual(land2_109935, null) && ({ Value t264791 = ({ const Value t264790[] = {land2_109935}; call(G.landOf2_5361, undefined, t264790, uint32_t(1)); }); !equal(t264791, get(self, NM(104), SITE(172661))); }))) || (!truthy(get(self, NM(2097), SITE(172662))) && !truthy(get(self, NM(2177), SITE(172663)))))) {
(void)({ const Value t264792 = self; ({ const Value t264793[] = {({ const Value t264794 = land2_109935; !t264794.none() ? t264794 : get(self, NM(104), SITE(172664)); })}; invoke(t264792, NM(818), SITE(172665), t264793, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2097), SITE(172666)))) {
return undefined;
}
(void)({ const double t264796 = std::fabs(num(({ const Value t264795 = kmh_109940; truthy(t264795) ? t264795 : Value(0.0); }))); set(self, NM(1991), Value(t264796), SITE(172667)); t264796; });
(void)({ const Value t264799 = ({ const Value t264797[] = {Value(({ const double t264798 = num(near15_109936); truthy(t264798) ? t264798 : 0.0; }))}; call(G.lim5_5354, undefined, t264797, uint32_t(1)); }); set(self, NM(450), t264799, SITE(172668)); t264799; });
if (!looseEqual(rain2_109941, null)) {
{
(void)({ const Value t264801 = ({ const Value t264800[] = {Value(num(rain2_109941))}; call(G.lim5_5354, undefined, t264800, uint32_t(1)); }); set(self, NM(489), t264801, SITE(172669)); t264801; });
(void)({ const Value t264802 = get(self, NM(174), SITE(172670)); set(self, NM(3226), t264802, SITE(172671)); t264802; });
}
} else {
if ((({ Value t264803 = get(self, NM(174), SITE(172672)); (num(t264803) - num(get(self, NM(3226), SITE(172673)))); }) > 2.0)) {
(void)({ const double t264804 = 0.0; set(self, NM(489), Value(t264804), SITE(172674)); t264804; });
}
}
(void)({ const bool t264809 = !!truthy(({ Value t264806; t264806 = ({ const Value t264808 = ({ const Value t264807 = world_109948; if (t264807.none()) goto L264805; get(t264807, NM(693), SITE(172675)); }); if (t264808.none()) goto L264805; get(t264808, NM(3188), SITE(172676)); }); L264805: t264806; })); set(self, NM(1892), Value(t264809), SITE(172677)); t264809; });
{ Value i_109962 = lengthOf(get(self, NM(1474), SITE(172678)), SITE(172679));
for (; truthy(({ const double t264811 = num(i_109962); i_109962 = Value((t264811 - 1.0)); t264811; })); ) {
if (({ Value t264813 = get(({ Value t264812 = get(self, NM(1474), SITE(172680)); element(t264812, i_109962); }), NM(428), SITE(172681)); less(t264813, get(self, NM(174), SITE(172682)), 2); })) {
(void)({ const Value t264814 = get(self, NM(1474), SITE(172683)); ({ const Value t264815[] = {i_109962, Value(1.0)}; invoke(t264814, NM(526), SITE(172684), t264815, uint32_t(2)); }); });
}
} }
Value room9_109958 = (equal(get(self, NM(104), SITE(172687)), TX(452)) ? ({ const Value t264823 = ({ Value t264817; t264817 = ({ const Value t264819 = ({ const Value t264818 = world_109948; if (t264818.none()) goto L264816; get(t264818, NM(104), SITE(172685)); }); if (t264819.none()) goto L264816; const Value t264820 = get(t264819, NM(2075), SITE(172686)); if (t264820.none()) goto L264816; ({ const Value t264821[] = {world_109948, ({ const Value t264822 = pos_109949; !t264822.none() ? t264822 : Value(0.0); })}; call(t264820, t264819, t264821, uint32_t(2)); }); }); L264816: t264817; }); truthy(t264823) ? t264823 : TX(2); }) : null);
(void)({ const bool t264824 = equal(room9_109958, TX(2)); set(self, NM(1126), Value(t264824), SITE(172688)); t264824; });
(void)({ const Value t264829 = (equal(room9_109958, TX(2)) ? Value(0.0) : (equal(room9_109958, TX(1101)) ? ({ const Value t264825[] = {({ const Value t264826 = get(world_109948, NM(104), SITE(172689)); ({ const Value t264827[] = {world_109948, ({ const Value t264828 = pos_109949; !t264828.none() ? t264828 : Value(0.0); })}; invoke(t264826, NM(2077), SITE(172690), t264827, uint32_t(2)); }); })}; call(G.lim5_5354, undefined, t264825, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t264829, SITE(172691)); t264829; });
if (equal(room9_109958, TX(1101))) {
for (Walk t264830(({ const Value t264831 = get(world_109948, NM(104), SITE(172692)); ({ const Value t264832[] = {world_109948, ({ const Value t264833 = pos_109949; !t264833.none() ? t264833 : Value(0.0); })}; invoke(t264831, NM(4106), SITE(172693), t264832, uint32_t(2)); }); })); t264830.next();) { Value l_109963 = t264830.now();
{
Value all6_109964 = ({ const Value t264834 = self; ({ const Value t264835[] = {get(l_109963, NM(152), SITE(172694))}; invoke(t264834, NM(1115), SITE(172695), t264835, uint32_t(1)); }); });
if (truthy(lengthOf(all6_109964, SITE(172696)))) {
(void)({ const Value t264836 = self; ({ const Value t264837[] = {element(all6_109964, double(i32(({ Value t264839 = ({ const Value t264838 = self; invoke(t264838, NM(1383), SITE(172697), nullptr, uint32_t(0)); }); (num(t264839) * num(lengthOf(all6_109964, SITE(172698)))); })) | i32(0.0))), ({ const Value t264840 = get(l_109963, NM(1069), SITE(172699)); truthy(t264840) ? t264840 : Value(0.0); }), get(l_109963, NM(1114), SITE(172700)), made(SHAPE(2616), {get(l_109963, NM(971), SITE(172701)), get(l_109963, NM(1715), SITE(172702)), Value(0.2), Value(2.0)})}; invoke(t264836, NM(4020), SITE(172703), t264837, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t264841 = room9_109958; !truthy(t264841) ? t264841 : Value(!equal(room9_109958, TX(1101))); }))) {
(void)(tunnel_109946 = Value(false));
}
(void)({ const Value t264842 = self; ({ const Value t264843[] = {state4_109937, filling_109938, Value(({ const double t264844 = num(litres2_109939); truthy(t264844) ? t264844 : 0.0; }))}; invoke(t264842, NM(804), SITE(172704), t264843, uint32_t(3)); }); });
(void)({ const Value t264845 = self; ({ const Value t264846[] = {guests2_109945, state4_109937}; invoke(t264845, NM(1516), SITE(172705), t264846, uint32_t(2)); }); });
(void)({ const Value t264847 = self; ({ const Value t264848[] = {state4_109937}; invoke(t264847, NM(2345), SITE(172706), t264848, uint32_t(1)); }); });
Value q2_109959 = ({ const Value t264852 = ({ Value t264850; t264850 = ({ const Value t264851 = get(self, NM(140), SITE(172707)); if (t264851.none()) goto L264849; get(t264851, NM(219), SITE(172708)); }); L264849: t264850; }); truthy(t264852) ? t264852 : Value(object()); }); bool run9_109960 = (less(get(q2_109959, NM(2531), SITE(172709)), Value(0.0), 1) || equal(get(q2_109959, NM(2531), SITE(172710)), Value(true))); double loud_109961 = (run9_109960 ? ({ Value t264859 = ({ const Value t264853[] = {Value(((({ Value t264856 = ({ const Value t264854 = get(q2_109959, NM(0), SITE(172711)); truthy(t264854) ? t264854 : Value(0.0); }); (num(t264856) / num(({ const Value t264855 = get(q2_109959, NM(2005), SITE(172712)); truthy(t264855) ? t264855 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5354, undefined, t264853, uint32_t(1)); }); (num(t264859) * (0.35 + (0.65 * num(({ const Value t264857[] = {({ const Value t264858 = get(q2_109959, NM(2861), SITE(172713)); truthy(t264858) ? t264858 : Value(0.0); })}; call(G.lim5_5354, undefined, t264857, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t264865 = ({ double t264864 = ({ double t264861 = Jpow(num(({ const Value t264860[] = {Value((1.0 - (num(get(self, NM(1991), SITE(172714))) / 62.0)))}; call(G.lim5_5354, undefined, t264860, uint32_t(1)); })), 1.25); (t264861 * (truthy(tunnel_109946) ? 0.0 : 1.0)); }); (t264864 * (1.0 - ({ double t264863 = (0.55 * num(({ const Value t264862[] = {Value((num(get(self, NM(450), SITE(172715))) * 1.2))}; call(G.lim5_5354, undefined, t264862, uint32_t(1)); }))); (t264863 * (truthy(get(self, NM(219), SITE(172716))) ? 1.0 : 0.3)); }))); }); set(self, NM(1063), Value(t264865), SITE(172717)); t264865; });
(void)({ const Value t264866 = get(self, NM(4103), SITE(172718)); ({ const Value t264867[] = {made(SHAPE(2617), {get(self, NM(104), SITE(172719)), world_109948, ({ const Value t264868 = pos_109949; !t264868.none() ? t264868 : ({ 0.0; undefined; }); }), ({ const Value t264869 = hour_109950; !t264869.none() ? t264869 : Value((less(dark5_109942, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t264874 = ({ const Value t264873 = day17_109951; !t264873.none() ? t264873 : ({ Value t264871; t264871 = ({ const Value t264872 = world_109948; if (t264872.none()) goto L264870; get(t264872, NM(629), SITE(172720)); }); L264870: t264871; }); }); !t264874.none() ? t264874 : Value(150.0); }), ({ Value t264876; t264876 = ({ const Value t264877 = world_109948; if (t264877.none()) goto L264875; get(t264877, NM(678), SITE(172721)); }); L264875: t264876; }), dark5_109942, temp_109943, get(self, NM(489), SITE(172722)), ({ const Value t264879 = air_109952; truthy(t264879) ? t264879 : made(SHAPE(2618), {temp_109943, get(self, NM(489), SITE(172723)), tunnel_109946, (truthy(sea_109944) ? ({ Value t264878 = made(SHAPE(2619), {TX(600), TX(2215), TX(600), TX(600), TX(600)}); element(t264878, get(self, NM(104), SITE(172724))); }) : ({ 0.0; undefined; }))}); }), time_109953, get(self, NM(1991), SITE(172725)), Value(loud_109961), Value(run9_109960), horn3_109954, get(self, NM(450), SITE(172726)), Value(!!truthy(({ Value t264881; t264881 = ({ const Value t264882 = vehicles_109955; if (t264882.none()) goto L264880; ({ const Value t264883[] = {Value(function(w19066, "", 1, {}, 2))}; invoke(t264882, NM(73), SITE(172727), t264883, uint32_t(1)); }); }); L264880: t264881; })))}), dt_109956}; invoke(t264866, NM(681), SITE(172728), t264867, uint32_t(2)); }); });
{ Value i_109966 = lengthOf(get(self, NM(142), SITE(172729)), SITE(172730));
for (; truthy(({ const double t264885 = num(i_109966); i_109966 = Value((t264885 - 1.0)); t264885; })); ) {
if (({ Value t264887 = get(({ Value t264886 = get(self, NM(142), SITE(172731)); element(t264886, i_109966); }), NM(2966), SITE(172732)); less(t264887, get(self, NM(174), SITE(172733)), 2); })) {
(void)({ const Value t264888 = self; ({ const Value t264889[] = {element(({ const Value t264890 = get(self, NM(142), SITE(172734)); ({ const Value t264891[] = {i_109966, Value(1.0)}; invoke(t264890, NM(526), SITE(172735), t264891, uint32_t(2)); }); }), 0.0)}; invoke(t264888, NM(1139), SITE(172736), t264889, uint32_t(1)); }); });
}
} }
(void)({ const Value t264892 = self; ({ const Value t264893[] = {dt_109956}; invoke(t264892, NM(829), SITE(172737), t264893, uint32_t(1)); }); });
return undefined;
}
// function 161783
Value w19177(const Call& c) { (void)c;   const double t_110419 = num(c.fn->held_()[0]);  Value q3_110421 = c[0]; 
return Value(less(get(q3_110421, NM(81), SITE(174274)), Value(t_110419), 2));
}
// function 161824
Value w19181(const Call& c) { (void)c;   const Value c2_110427 = c.fn->held_()[0]; const Value b_110430 = c.fn->held_()[1];  Value ok2_110438 = c[0]; Value no_110439 = c[1]; 
Value p_110440 = ({ const Value t266547 = c2_110427; ({ const Value t266548[] = {b_110430, ok2_110438, no_110439}; invoke(t266547, NM(4044), SITE(174358), t266548, uint32_t(3)); }); });
(void)({ Value t266550; t266550 = ({ const Value t266551 = p_110440; if (t266551.none()) goto L266549; const Value t266552 = get(t266551, NM(1332), SITE(174359)); if (t266552.none()) goto L266549; ({ const Value t266553[] = {ok2_110438, no_110439}; call(t266552, t266551, t266553, uint32_t(2)); }); }); L266549: t266550; });
return undefined;
}
// function 162157
Value w19249(const Call& c) { (void)c;     Value a2_110643 = c[0]; Value b_110644 = c[1]; 
return add(a2_110643, b_110644);
}
// function 162419
Value w19305(const Call& c) { (void)c;   const Value d_110774 = c.fn->held_()[0];  Value n3_110775 = c[0]; Value q2_110776 = c[1]; 
return Value((((num(n3_110775) * num(element(get(d_110774, NM(0), SITE(175097)), q2_110776))) * M_PI) / 30000.0));
}
// straps 163104
Value w19351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111069 = c[0]; 
const Value t268435 = get(self, NM(296), SITE(175893)); needObject(t268435); Value k_111070 = get(t268435, NM(152), SITE(175894)); Value X_111071 = get(t268435, NM(477), SITE(175895)); Value g_111072 = get(get(self, NM(296), SITE(175896)), NM(8), SITE(175897)); Value A3_111073 = ({ Value t268436 = G.ART2_708; element(t268436, get(self, NM(495), SITE(175898))); }); Value kind3_111074 = get(get(self, NM(2201), SITE(175899)), NM(83), SITE(175900)); Value ax2_111075 = get(A3_111073, NM(236), SITE(175901)); Value first4_111076 = element(ax2_111075, 0.0); Value end2_111077 = ({ const Value t268437 = ax2_111075; ({ const Value t268438[] = {Value((-1.0))}; invoke(t268437, NM(81), SITE(175902), t268438, uint32_t(1)); }); }); double hold4_111078 = Jmin(0.3, (num(get(first4_111076, NM(61), SITE(175903))) * 0.95)); Value o_111079 = get(get(self, NM(2201), SITE(175904)), NM(321), SITE(175905)); Value u_111080 = get(self, NM(81), SITE(175906));
Value one11_111081 = Value(function(w19352, "one11", 4, {u_111080, X_111071, o_111079, g_111072, k_111070, x_111069, self}, 2));
if (equal(kind3_111074, TX(558))) {
{
(void)({ const Value t268439[] = {add(get(A3_111073, NM(394), SITE(175907)), Value(0.75)), Value(0.5), Value((num(get(A3_111073, NM(394), SITE(175908))) - 0.3))}; call(one11_111081, undefined, t268439, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268440 = TX(241); set(x_111069, NM(325), t268440, SITE(175909)); t268440; });
if (equal(kind3_111074, TX(772))) {
{
(void)({ const Value t268441[] = {Value((num(get(end2_111077, NM(7), SITE(175910))) - 0.22)), Value((num(get(A3_111073, NM(42), SITE(175911))) * 0.74)), add(get(end2_111077, NM(7), SITE(175912)), Value(0.62))}; call(one11_111081, undefined, t268441, uint32_t(3)); });
(void)({ const Value t268442[] = {Value((-0.12)), Value((num(get(A3_111073, NM(42), SITE(175913))) * 0.5)), Value((num(get(A3_111073, NM(394), SITE(175914))) - 0.45))}; call(one11_111081, undefined, t268442, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t268443[] = {Value(0.05), Value(hold4_111078), Value((num(get(A3_111073, NM(394), SITE(175915))) - 0.72)), Value(true)}; call(one11_111081, undefined, t268443, uint32_t(4)); });
(void)({ const Value t268444[] = {Value((-0.1)), Value(hold4_111078), Value((num(get(A3_111073, NM(394), SITE(175916))) - 0.52))}; call(one11_111081, undefined, t268444, uint32_t(3)); });
(void)({ const Value t268445[] = {Value((num(get(end2_111077, NM(7), SITE(175917))) - 0.05)), Value(hold4_111078), add(get(A3_111073, NM(166), SITE(175918)), Value(0.5)), Value(true)}; call(one11_111081, undefined, t268445, uint32_t(4)); });
(void)({ const Value t268446[] = {add(get(end2_111077, NM(7), SITE(175919)), Value(0.1)), Value(hold4_111078), add(get(A3_111073, NM(166), SITE(175920)), Value(0.32))}; call(one11_111081, undefined, t268446, uint32_t(3)); });
return undefined;
}
// function 163243
Value w19359(const Call& c) { (void)c;   const Value x_111103 = c.fn->held_()[0]; const double a2_111116 = num(c.fn->held_()[1]); const Value k_111105 = c.fn->held_()[2]; const double y_111117 = num(c.fn->held_()[3]); const double b_111118 = num(c.fn->held_()[4]); const double shake_111112 = num(c.fn->held_()[5]);   
(void)({ const Value t268608 = x_111103; invoke(t268608, NM(119), SITE(176044), nullptr, uint32_t(0)); });
(void)({ const Value t268609 = x_111103; ({ const Value t268610[] = {Value((a2_111116 - (0.17 * num(k_111105)))), Value(y_111117)}; invoke(t268609, NM(326), SITE(176045), t268610, uint32_t(2)); }); });
(void)({ const Value t268611 = x_111103; ({ const Value t268612[] = {Value((b_111118 + (0.1 * num(k_111105)))), Value(((y_111117 + (0.1 * num(k_111105))) + shake_111112)), Value(b_111118), Value((y_111117 - (0.1 * num(k_111105)))), Value(b_111118), Value((y_111117 - (0.75 * num(k_111105))))}; invoke(t268611, NM(338), SITE(176046), t268612, uint32_t(6)); }); });
(void)({ const Value t268613 = x_111103; ({ const Value t268614[] = {Value((b_111118 + (shake_111112 * 0.4))), Value((-9.0))}; invoke(t268613, NM(276), SITE(176047), t268614, uint32_t(2)); }); });
return undefined;
}
// function 164217
Value w19471(const Call& c) { (void)c;     Value p_111782 = c[0]; Value q2_111783 = c[1]; 
return Value(({ Value t270319 = get(p_111782, NM(493), SITE(177492)); (num(t270319) - num(get(q2_111783, NM(493), SITE(177493)))); }));
}
// constructor 165808
Value w19602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271921 = self; invoke(t271921, NM(1390), SITE(179065), nullptr, uint32_t(0)); });
return self;
}
// fresh 166365
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t272779(listed({get(self, NM(116), SITE(179847)), get(self, NM(61), SITE(179848)), get(self, NM(174), SITE(179849))})); t272779.next();) { Value q2_112626 = t272779.now();
(void)({ const double t272781 = ({ const double t272780 = 0.0; set(q2_112626, NM(129), Value(t272780), SITE(179850)); t272780; }); set(q2_112626, NM(493), Value(t272781), SITE(179851)); t272781; });
}
(void)({ const Value t272782 = Value(array()); set(self, NM(113), t272782, SITE(179852)); t272782; });
(void)({ const double t272783 = 9.0; set(self, NM(2516), Value(t272783), SITE(179853)); t272783; });
(void)({ const double t272784 = 16.0; set(self, NM(4), Value(t272784), SITE(179854)); t272784; });
(void)({ const double t272785 = 2.6; set(self, NM(435), Value(t272785), SITE(179855)); t272785; });
(void)({ const double t272791 = ({ const double t272790 = ({ const double t272789 = ({ const double t272788 = ({ const double t272787 = ({ const double t272786 = 0.0; set(self, NM(255), Value(t272786), SITE(179856)); t272786; }); set(self, NM(801), Value(t272787), SITE(179857)); t272787; }); set(self, NM(374), Value(t272788), SITE(179858)); t272788; }); set(self, NM(849), Value(t272789), SITE(179859)); t272789; }); set(self, NM(882), Value(t272790), SITE(179860)); t272790; }); set(self, NM(1307), Value(t272791), SITE(179861)); t272791; });
return undefined;
}
// go4 166972
Value f19712(Value a2_112800, Value b_112801, double T6_112802, Value dt_112792) { 
double d_112803 = (num(b_112801) - num(a2_112800));
return ((std::fabs(d_112803) < 0.001) ? b_112801 : add(a2_112800, Value((d_112803 * (1.0 - std::exp(((-num(dt_112792)) / T6_112802)))))));
}
// filling 167708
Value f19778(Value X_113215, double Y_113216, Value x_113044, Box* fuel2_113087, Box* level2_113089) { Globals& G = *now_; 
(void)({ const Value t275271 = TX(12); set(x_113044, NM(27), t275271, SITE(182874)); t275271; });
(void)({ const Value t275272[] = {x_113044, fuel2_113087->v, X_113215, Value(Y_113216)}; call(G.ink_55, undefined, t275272, uint32_t(4)); });
(void)({ const Value t275273[] = {X_113215, Value(Y_113216)}; call(level2_113089->v, undefined, t275273, uint32_t(2)); });
return undefined;
}
// Y 168635
double f19879(Value z_113620, double hy2_113597, double high4_113602, double K2_113606) { 
return (hy2_113597 + ((high4_113602 * K2_113606) / num(z_113620)));
}
// learn 168961
Value w19909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_113764 = c[0]; Value held6_113765 = c[1]; 
(void)({ const Value t276491 = done2_113764; set(self, NM(1069), t276491, SITE(183898)); t276491; });
(void)({ const Value t276493 = ({ const Value t276492 = null; set(self, NM(2253), t276492, SITE(183899)); t276492; }); set(self, NM(481), t276493, SITE(183900)); t276493; });
(void)({ const Value t276494 = held6_113765; set(self, NM(1154), t276494, SITE(183901)); t276494; });
return undefined;
}
// feet 169084
Value w19925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113805 = c[0]; Value dt_113806 = c[1]; Value side8_113807 = c[2]; 
for (Walk t276666(listed({TX(5113), TX(5215)})); t276666.next();) { Value n3_113808 = t276666.now();
{
Value v_113809 = ({ const Value t276667 = self; ({ const Value t276668[] = {p_113805, n3_113808, dt_113806}; invoke(t276667, NM(4276), SITE(184072), t276668, uint32_t(3)); }); });
if (((std::fabs((num(v_113809) - num(({ const Value t276669 = element(get(self, NM(296), SITE(184073)), n3_113808); truthy(t276669) ? t276669 : Value(0.0); })))) > 0.004) || (!equal(v_113809, element(get(self, NM(296), SITE(184074)), n3_113808)) && (equal(v_113809, Value(0.0)) || equal(v_113809, Value(1.0)))))) {
{
(void)({ const Value t276670 = v_113809; put(get(self, NM(296), SITE(184075)), n3_113808, t276670); t276670; });
(void)({ const Value t276671 = get(self, NM(140), SITE(184076)); ({ const Value t276672[] = {n3_113808, v_113809}; invoke(t276671, NM(803), SITE(184077), t276672, uint32_t(2)); }); });
}
}
}
}
{
Value v_113810 = ({ const Value t276673[] = {Value(((num(({ const Value t276674 = global(NM(14), SITE(184078)); ({ Arr* t276675 = array(2); t276675->push(Value(0.0)); spread(t276675, ({ const Value t276679 = ({ const Value t276677 = ({ const Value t276676[] = {get(get(self, NM(16), SITE(184079)), NM(1512), SITE(184080))}; call(G.codes_5582, undefined, t276676, uint32_t(1)); }); ({ const Value t276678[] = {side8_113807}; invoke(t276677, NM(70), SITE(184081), t276678, uint32_t(1)); }); }); ({ const Value t276680[] = {Value(function(w19926, "", 1, {p_113805, self}, 2))}; invoke(t276679, NM(16), SITE(184082), t276680, uint32_t(1)); }); })); const Value t276675r = invoke(t276674, NM(130), SITE(184083), t276675->a, uint32_t(t276675->n)); keep(t276675); t276675r; }); })) - 0.12) / 0.8))}; call(G.clamp37_5594, undefined, t276673, uint32_t(1)); });
if (((std::fabs((num(v_113810) - num(({ const Value t276681 = get(get(self, NM(296), SITE(184084)), NM(1512), SITE(184085)); truthy(t276681) ? t276681 : Value(0.0); })))) > 0.02) || (!equal(v_113810, ({ const Value t276682 = get(get(self, NM(296), SITE(184086)), NM(1512), SITE(184087)); truthy(t276682) ? t276682 : Value(0.0); })) && (equal(v_113810, Value(0.0)) || equal(v_113810, Value(1.0)))))) {
{
(void)({ const Value t276683 = v_113810; set(get(self, NM(296), SITE(184088)), NM(1512), t276683, SITE(184089)); t276683; });
(void)({ const Value t276684 = get(self, NM(140), SITE(184090)); ({ const Value t276685[] = {TX(4926), v_113810}; invoke(t276684, NM(803), SITE(184091), t276685, uint32_t(2)); }); });
}
}
}
{
Value r4_113812 = ({ const Value t276686 = self; ({ const Value t276687[] = {p_113805, get(get(self, NM(16), SITE(184092)), NM(2136), SITE(184093))}; invoke(t276686, NM(1750), SITE(184094), t276687, uint32_t(2)); }); }); Value v_113813 = (less(r4_113812, Value(0.97), 1) ? Value(1.0) : ({ const Value t276688[] = {({ const Value t276689[] = {Value(((num(r4_113812) - 0.06) / 0.9))}; call(G.clamp37_5594, undefined, t276689, uint32_t(1)); })}; call(G.clutch2_5592, undefined, t276688, uint32_t(1)); }));
if (((std::fabs((num(v_113813) - num(({ const Value t276690 = get(get(self, NM(296), SITE(184095)), NM(2136), SITE(184096)); truthy(t276690) ? t276690 : Value(0.0); })))) > 0.008) || (!equal(v_113813, ({ const Value t276691 = get(get(self, NM(296), SITE(184097)), NM(2136), SITE(184098)); truthy(t276691) ? t276691 : Value(0.0); })) && (equal(v_113813, Value(0.0)) || equal(v_113813, Value(1.0)))))) {
{
(void)({ const Value t276692 = v_113813; set(get(self, NM(296), SITE(184099)), NM(2136), t276692, SITE(184100)); t276692; });
(void)({ const Value t276693 = get(self, NM(140), SITE(184101)); ({ const Value t276694[] = {TX(3005), v_113813}; invoke(t276693, NM(803), SITE(184102), t276694, uint32_t(2)); }); });
}
}
}
return undefined;
}
// lines 171032
Value w20042(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14943)}), listed({TX(14944), TX(14945), TX(14946)}), listed({TX(2649), TX(14947), TX(14948)}), listed({TX(3159), TX(14949), TX(14950)}), listed({TX(14944), TX(14951), TX(14952)}), listed({TX(3159), TX(14953), TX(14954)}), listed({TX(2649), TX(14955), TX(3501)}), listed({TX(2), TX(14956)}), listed({TX(14944), TX(14957), TX(14303)}), listed({TX(2), TX(14958)})});
}
// ask 171238
Value w20102(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15187), TX(15188)}), listed({TX(1109), TX(15189), TX(15190)})})});
}
// with 171570
Value w20206(const Call& c) { (void)c;      
return made(SHAPE(2799), {TX(15589)});
}
// none 171821
Value w20277(const Call& c) { (void)c;      
return TX(15886);
}
// function 171866
Value w20290(const Call& c) { (void)c;     Value x_114525 = c[0]; 
return Value(equal(get(get(get(x_114525, NM(103), SITE(186182)), NM(2196), SITE(186183)), NM(101), SITE(186184)), TX(3238)));
}
// foreign 172488
Value w20346(const Call& c) { (void)c;     Value e_114616 = c[0]; Value car3_114617 = c[1]; 
return Value(!!truthy(({ const Value t278545 = ({ const Value t278544 = get(car3_114617, NM(2166), SITE(186261)); truthy(t278544) ? t278544 : ({ Value t278542; t278542 = ({ const Value t278543 = e_114616; if (t278543.none()) goto L278541; get(t278543, NM(87), SITE(186262)); }); L278541: t278542; }); }); truthy(t278545) ? t278545 : Value(!less(get(car3_114617, NM(80), SITE(186263)), Value(0.0), 3)); })));
}
// function 172639
Value w20373(const Call& c) { (void)c;     Value o_114657 = c[0]; const Value t278626 = listOf(c[1]); Value k_114658 = element(t278626, 0.0); Value v_114659 = element(t278626, 1.0); 
return ({ ({ const Value t278628 = add(({ const Value t278627 = element(o_114657, k_114658); truthy(t278627) ? t278627 : Value(0.0); }), v_114659); put(o_114657, k_114658, t278628); t278628; }); (o_114657); });
}
// function 173139
Value w20472(const Call& c) { (void)c;     Value q2_114844 = c[0]; 
return Value(equal(get(q2_114844, NM(152), SITE(186559)), TX(766)));
}
// title 173312
Value w20510(const Call& c) { (void)c;      
return TX(15951);
}
// stage 174178
Value w20673(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115213 = c[0]; Value v_115214 = c[1]; 
Value e_115215 = get(s2_115213, NM(2239), SITE(187554));
(void)({ const Value t280291[] = {({ const Value t280292 = e_115215; !truthy(t280292) ? t280292 : Value(equal(get(e_115215, NM(1912), SITE(187555)), TX(3636))); }), TX(16039)}; call(G.need2_5892, undefined, t280291, uint32_t(2)); });
if (truthy(({ const bool t280293 = !looseEqual(v_115214, null); !t280293 ? Value(t280293) : get(e_115215, NM(2289), SITE(187556)); }))) {
(void)({ const Value t280294 = G.A2_5896; ({ const Value t280295[] = {s2_115213, v_115214}; invoke(t280294, NM(2290), SITE(187557), t280295, uint32_t(2)); }); });
}
(void)({ const Value t280296 = TX(3354); set(e_115215, NM(1221), t280296, SITE(187558)); t280296; });
(void)({ const Value t280297 = TX(965); set(e_115215, NM(1912), t280297, SITE(187559)); t280297; });
return undefined;
}
// function 175504
Value w20806(const Call& c) { (void)c;     Value x_115505 = c[0]; 
return ({ const bool t281267 = !truthy(get(x_115505, NM(817), SITE(188548))); !t281267 ? Value(t281267) : ({ const Value t281266 = get(x_115505, NM(2115), SITE(188549)); truthy(t281266) ? t281266 : get(x_115505, NM(2307), SITE(188550)); }); });
}
// stove 177324
Value w21158(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6074;
}
// function 179708
Value w21464(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116932 = c[0]; 
const Value t285413 = c2_116932; needObject(t285413); Value P15_116933 = get(t285413, NM(876), SITE(192351)); Value V5_116934 = get(t285413, NM(789), SITE(192352)); Value X_116935 = get(t285413, NM(477), SITE(192353)); Value s2_116936 = get(t285413, NM(103), SITE(192354)); Value t_116937 = get(t285413, NM(174), SITE(192355));
if (truthy(({ const Value t285416 = get(s2_116936, NM(4375), SITE(192356)); truthy(t285416) ? t285416 : Value(less(({ const Value t285414[] = {({ const Value t285415 = get(s2_116936, NM(488), SITE(192357)); !t285415.none() ? t285415 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t285414, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_116938 = (num(t_116937) * 3.1); Value tube8_116939 = ({ const Value t285417[] = {get(P15_116933, NM(542), SITE(192358)), TX(4501)}; call(G.has9_6155, undefined, t285417, uint32_t(2)); }); Value m3_116940 = (truthy(tube8_116939) ? Value((num(get(P15_116933, NM(186), SITE(192359))) - 1.15)) : get(P15_116933, NM(133), SITE(192360)));
(void)({ const Value t285418 = get(c2_116932, NM(124), SITE(192361)); ({ const Value t285419[] = {({ const Value t285420[] = {add(m3_116940, Value(((0.22 * std::sin(a2_116938)) * std::cos((num(t_116937) * 0.7)))))}; call(X_116935, undefined, t285420, uint32_t(1)); }), Value(({ Value t285423 = get(V5_116934, NM(481), SITE(192362)); (num(t285423) - ({ double t285422 = (({ double t285421 = G.HIGH10_6147; (t285421 - (truthy(tube8_116939) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_116938 * 1.7)))); (t285422 * num(get(V5_116934, NM(152), SITE(192363)))); })); })), Value(function(w21465, "", 1, {t_116937}, 2))}; invoke(t285418, NM(81), SITE(192364), t285419, uint32_t(3)); }); });
return undefined;
}
// function 180031
Value w21537(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117114 = c.fn->held_()[0];  Value c2_117116 = c[0]; 
return (truthy(get(get(c2_117116, NM(876), SITE(192774)), NM(143), SITE(192775))) ? ({ const Value t285951 = get(G.STORIES2_6183, NM(1904), SITE(192773)); const Value t285952 = element(t285951, Value(1.0)); ({ const Value t285953[] = {c2_117116}; call(t285952, t285951, t285953, uint32_t(1)); }); }) : ({ const Value t285954[] = {c2_117116}; call(f3_117114, undefined, t285954, uint32_t(1)); }));
}
// function 180038
Value w21543(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180284
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117191 = c[0]; 
return ({ const Value t286217[] = {p3_117191, Value(0.56)}; call(G.sack_2488, undefined, t286217, uint32_t(2)); });
}
// function 182389
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117862 = c[0]; 
const Value t287689 = c2_117862; needObject(t287689); Value P15_117863 = get(t287689, NM(876), SITE(193945)); Value x_117864 = add(get(get(get(P15_117863, NM(81), SITE(193946)), NM(3419), SITE(193947)), NM(7), SITE(193948)), Value(0.62)); Value w_117865 = ({ const Value t287690[] = {TX(3159), get(P15_117863, NM(715), SITE(193949)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287690, uint32_t(3)); });
(void)({ const Value t287693 = ({ const Value t287691 = w_117865; ({ const Value t287692[] = {x_117864, Value(1.1)}; invoke(t287691, NM(1127), SITE(193950), t287692, uint32_t(2)); }); }); ({ const Value t287694[] = {Value((-1.0))}; invoke(t287693, NM(169), SITE(193951), t287694, uint32_t(1)); }); });
Value t0_117866 = get(w_117865, NM(174), SITE(193952));
(void)({ const Value t287699 = ({ const Value t287697 = ({ const Value t287695 = w_117865; ({ const Value t287696[] = {TX(530), Value(3.2), made(SHAPE(1039), {made(SHAPE(2936), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t287695, NM(1131), SITE(193953), t287696, uint32_t(3)); }); }); ({ const Value t287698[] = {get(P15_117863, NM(715), SITE(193954)), Value(1.1)}; invoke(t287697, NM(1127), SITE(193955), t287698, uint32_t(2)); }); }); invoke(t287699, NM(101), SITE(193956), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117865, NM(174), SITE(193957)), listed({listed({add(t0_117866, Value(1.4)), TX(3159), TX(17262)})}), listed({listed({t0_117866, TX(1657), Value(0.0), Value(0.75), add(t0_117866, Value(3.2))})}), Value(function(w21813, "at", 1, {w_117865, t0_117866, x_117864}, 2))});
}
// turn 182691
Value w21868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_117986 = c[0]; Value db5_117987 = c[1]; Value t_117988 = c[2]; Value len3_117989 = c[3]; 
if (!truthy(get(p_117986, NM(4049), SITE(194227)))) {
return undefined;
}
Value d_117990 = ({ const Value t288018 = self; invoke(t288018, NM(1383), SITE(194228), nullptr, uint32_t(0)); });
(void)({ const Value t288019 = p_117986; ({ const Value t288020[] = {Value((num(db5_117987) - (5.0 * num(d_117990)))), t_117988}; invoke(t288019, NM(4048), SITE(194229), t288020, uint32_t(2)); }); });
{ Value q2_117991 = add(Value(0.5), ({ const Value t288024 = self; invoke(t288024, NM(1383), SITE(194231), nullptr, uint32_t(0)); }));
for (; less(q2_117991, len3_117989, 0); (void)(q2_117991 = ({ Value t288022 = q2_117991; add(t288022, Value((0.8 + (1.2 * num(({ const Value t288021 = self; invoke(t288021, NM(1383), SITE(194230), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_117992 = (less(({ const Value t288026 = self; invoke(t288026, NM(1383), SITE(194233), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_117990 : ({ const Value t288025 = self; invoke(t288025, NM(1383), SITE(194232), nullptr, uint32_t(0)); }));
(void)({ const Value t288027 = p_117986; ({ const Value t288028[] = {Value((num(db5_117987) - (5.0 * num(d_117990)))), add(t_117988, q2_117991)}; invoke(t288027, NM(4049), SITE(194234), t288028, uint32_t(2)); }); });
(void)({ const Value t288029 = p_117986; ({ const Value t288030[] = {Value((num(db5_117987) - (5.0 * num(w_117992)))), add(add(t_117988, q2_117991), Value(0.3))}; invoke(t288029, NM(4049), SITE(194235), t288030, uint32_t(2)); }); });
(void)(d_117990 = w_117992);
}
} }
return undefined;
}
// tune 182956
Value w21901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118057 = c[0]; Value b_118058 = c[1]; 
return undefined;
Value f3_118059 = ({ const Value t288241 = b_118058; ({ const Value t288242[] = {Value(0.0)}; invoke(t288241, NM(4139), SITE(194431), t288242, uint32_t(1)); }); }); double n3_118060 = double(i32((num(get(b_118058, NM(4137), SITE(194432))) * 0.003)) | i32(0.0)); Value e_118061 = Value(array());
Box* top3_118062 = box(Value(0.0));
{ double i_118067 = 0.0;
for (; ({ double t288244 = (i_118067 + n3_118060); less(Value(t288244), lengthOf(f3_118059, SITE(194433)), 2); }); (void)(i_118067 = (i_118067 + n3_118060))) {
{
double s2_118068 = 0.0;
{ double j_118069 = i_118067;
for (; ({ double t288246 = j_118069; (t288246 < (i_118067 + n3_118060)); }); (j_118069 = (j_118069 + 1.0))) {
(void)(s2_118068 = ({ double t288248 = s2_118068; (t288248 + ({ Value t288247 = element(f3_118059, j_118069); (num(t288247) * num(element(f3_118059, j_118069))); })); }));
} }
(void)({ const Value t288249 = e_118061; ({ const Value t288250[] = {Value(s2_118068)}; invoke(t288249, NM(2), SITE(194434), t288250, uint32_t(1)); }); });
if (({ double t288251 = s2_118068; less(Value(t288251), top3_118062->v, 1); })) {
(void)(top3_118062->v = Value(s2_118068));
}
}
} }
double at19_118063 = (num(({ const Value t288252 = e_118061; ({ const Value t288253[] = {Value(function(w21902, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118062), 0)}, 2))}; invoke(t288252, NM(711), SITE(194435), t288253, uint32_t(1)); }); })) * 0.003); Value d_118064 = ({ double t288256 = (at19_118063 - num(get(({ const Value t288254 = self; ({ const Value t288255[] = {k_118057}; invoke(t288254, NM(2258), SITE(194436), t288255, uint32_t(1)); }); }), NM(140), SITE(194437)))); add(Value(t288256), get(self, NM(1134), SITE(194438))); });
if ((std::fabs(num(d_118064)) < 0.1)) {
(void)({ const Value t288257 = get(self, NM(2267), SITE(194439)); ({ const Value t288258[] = {d_118064}; invoke(t288257, NM(2), SITE(194440), t288258, uint32_t(1)); }); });
}
Value l_118065 = ({ const Value t288260 = ({ Arr* t288259 = array(1); spread(t288259, get(self, NM(2267), SITE(194441))); Value{t288259}; }); ({ const Value t288261[] = {Value(function(w21903, "", 2, {}, 2))}; invoke(t288260, NM(78), SITE(194442), t288261, uint32_t(1)); }); }); Value m3_118066 = ({ const Value t288262 = element(l_118065, double(i32(num(lengthOf(l_118065, SITE(194443)))) >> (u32(1.0) & 31))); truthy(t288262) ? t288262 : Value(0.0); });
(void)({ const Value t288263 = ((std::fabs(num(m3_118066)) > 0.006) ? m3_118066 : Value(0.0)); set(self, NM(1134), t288263, SITE(194444)); t288263; });
}
// function 183456
Value w21967(const Call& c) { (void)c;   const double m3_118238 = num(c.fn->held_()[0]);  Value q2_118243 = c[0]; 
return Value(less(element(q2_118243, 2.0), Value(m3_118238), 0));
}
// function 184506
Value w22150(const Call& c) { (void)c;   const Value own9_118768 = c.fn->held_()[0];  Value m3_118772 = c[0]; 
return (equal(get(m3_118772, NM(425), SITE(196586)), TX(3153)) ? ({ Obj* t290481 = object(2); copyInto(t290481, m3_118772); copyInto(t290481, own9_118768); Value{t290481}; }) : m3_118772);
}
// open 184645
Value w22176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_118822 = c[0]; Value done2_118823 = c[1]; 
Value F6_118824 = ({ Value t290644; t290644 = ({ const Value t290645 = G.FILMS4_6377; const Value t290646 = element(t290645, ({ Value t290648; t290648 = ({ const Value t290649 = f3_118822; if (t290649.none()) goto L290647; get(t290649, NM(80), SITE(196729)); }); L290647: t290648; })); if (t290646.none()) goto L290643; ({ const Value t290650[] = {get(f3_118822, NM(550), SITE(196730))}; call(t290646, t290645, t290650, uint32_t(1)); }); }); L290643: t290644; });
if ((!truthy(F6_118824) || !truthy(({ const Value t290655 = ({ Value t290652; t290652 = ({ const Value t290653 = get(self, NM(3849), SITE(196731)); const Value t290654 = get(t290653, NM(2572), SITE(196732)); if (t290654.none()) goto L290651; call(t290654, t290653, nullptr, uint32_t(0)); }); L290651: t290652; }); !t290655.none() ? t290655 : Value(2.0); })))) {
{
(void)({ Value t290657; t290657 = ({ const Value t290658 = done2_118823; if (t290658.none()) goto L290656; call(t290658, undefined, nullptr, uint32_t(0)); }); L290656: t290657; });
return Value(false);
}
}
(void)({ const Value t290659 = done2_118823; set(self, NM(1441), t290659, SITE(196733)); t290659; });
(void)({ Value t290661; t290661 = ({ const Value t290662 = get(self, NM(1113), SITE(196734)); if (t290662.none()) goto L290660; invoke(t290662, NM(4396), SITE(196735), nullptr, uint32_t(0)); }); L290660: t290661; });
(void)({ const Value t290664 = ({ const Value t290663 = get(F6_118824, NM(4382), SITE(196736)); invoke(t290663, NM(74), SITE(196737), nullptr, uint32_t(0)); }); set(self, NM(4382), t290664, SITE(196738)); t290664; });
(void)({ const Value t290667 = ({ const Value t290665 = get(self, NM(4382), SITE(196739)); ({ const Value t290666[] = {Value(function(w22177, "", 1, {self}, 2))}; invoke(t290665, NM(16), SITE(196740), t290666, uint32_t(1)); }); }); set(self, NM(1320), t290667, SITE(196741)); t290667; });
(void)({ const double t290668 = (-1.0); set(self, NM(2177), Value(t290668), SITE(196742)); t290668; });
(void)({ const Value t290669 = f3_118822; set(self, NM(116), t290669, SITE(196743)); t290669; });
(void)({ const bool t290670 = true; set(self, NM(220), Value(t290670), SITE(196744)); t290670; });
(void)({ Value t290674 = ({ const Value t290671 = get(self, NM(476), SITE(196746)); ({ const Value t290672[] = {TX(13982)}; invoke(t290671, NM(2574), SITE(196747), t290672, uint32_t(1)); }); }); ({ const Value t290673 = get(F6_118824, NM(107), SITE(196745)); set(t290674, NM(109), t290673, SITE(196748)); t290673; }); });
(void)({ const Value t290675 = get(self, NM(476), SITE(196749)); ({ const Value t290676[] = {TX(64), get(F6_118824, NM(107), SITE(196750))}; invoke(t290675, NM(106), SITE(196751), t290676, uint32_t(2)); }); });
(void)({ Value t290679 = get(self, NM(2322), SITE(196753)); ({ const Value t290678 = ({ const Value t290677 = get(F6_118824, NM(39), SITE(196752)); truthy(t290677) ? t290677 : TX(2); }); set(t290679, NM(109), t290678, SITE(196754)); t290678; }); });
(void)({ const Value t290680 = get(get(self, NM(605), SITE(196755)), NM(18), SITE(196756)); ({ const Value t290681[] = {TX(4923)}; invoke(t290680, NM(307), SITE(196757), t290681, uint32_t(1)); }); });
(void)({ const Value t290682 = get(self, NM(605), SITE(196758)); ({ const Value t290683[] = {get(self, NM(476), SITE(196759))}; invoke(t290682, NM(2553), SITE(196760), t290683, uint32_t(1)); }); });
(void)({ const Value t290686 = ({ const Value t290684 = get(self, NM(476), SITE(196761)); ({ const Value t290685[] = {TX(14139)}; invoke(t290684, NM(2574), SITE(196762), t290685, uint32_t(1)); }); }); ({ const Value t290687[] = {made(SHAPE(3047), {Value(true)})}; invoke(t290686, NM(3733), SITE(196763), t290687, uint32_t(1)); }); });
(void)({ const Value t290688 = self; invoke(t290688, NM(113), SITE(196764), nullptr, uint32_t(0)); });
return Value(true);
}
// function 185514
Value w22301(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119332 = c.fn->held_()[0]; const Value a2_119334 = c.fn->held_()[1]; const Value z_119336 = c.fn->held_()[2]; const Value b_119335 = c.fn->held_()[3]; const Value col_119337 = c.fn->held_()[4]; const Value w_119338 = c.fn->held_()[5];  Value c2_119339 = c[0]; Value n3_119340 = c[1]; 
return ({ const Value t291912[] = {p_119332, ({ const Value t291913 = element(G.HAND5_6463, c2_119339); ({ const Value t291914[] = {Value(function(w22302, "", 1, {a2_119334, n3_119340, z_119336, b_119335}, 2))}; invoke(t291913, NM(16), SITE(197464), t291914, uint32_t(1)); }); }), Value(1.0), col_119337, w_119338}; call(G.inked_6460, undefined, t291912, uint32_t(5)); });
}
// tap 185577
Value w22308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119351 = c[0]; 
if (!truthy(element(get(self, NM(4418), SITE(197544)), id_119351))) {
return undefined;
}
if (!looseEqual(get(self, NM(1427), SITE(197545)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(197546)), id_119351)) {
{
if ((equal(id_119351, TX(3343)) && !truthy(get(self, NM(780), SITE(197547))))) {
{
(void)({ const double t292004 = 0.0; set(self, NM(1427), Value(t292004), SITE(197548)); t292004; });
(void)({ Value t292006; t292006 = ({ const Value t292007 = get(get(self, NM(3849), SITE(197549)), NM(1113), SITE(197550)); if (t292007.none()) goto L292005; invoke(t292007, NM(4396), SITE(197551), nullptr, uint32_t(0)); }); L292005: t292006; });
(void)({ const double t292008 = 99.0; set(self, NM(4020), Value(t292008), SITE(197552)); t292008; });
(void)({ Value t292010; t292010 = ({ const Value t292011 = get(get(self, NM(3849), SITE(197553)), NM(1113), SITE(197554)); if (t292011.none()) goto L292009; ({ const Value t292012[] = {TX(4823), Value((-7.0)), Value(0.8), Value(function(w22309, "", 0, {}, 2)), null, Value(object())}; invoke(t292011, NM(1103), SITE(197555), t292012, uint32_t(6)); }); }); L292009: t292010; });
return undefined;
}
}
(void)({ const Value t292013 = self; ({ const Value t292014[] = {id_119351}; invoke(t292013, NM(2037), SITE(197556), t292014, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t292015 = self; ({ const Value t292016[] = {id_119351}; invoke(t292015, NM(1582), SITE(197557), t292016, uint32_t(1)); }); });
return undefined;
}
// function 187047
Value w22493(const Call& c) { (void)c;     Value m3_120135 = c[0]; Value n3_120136 = c[1]; 
return Value((num(m3_120135) - num(n3_120136)));
}
// function 188026
Value w22637(const Call& c) { (void)c;     Value p2_120682 = c[0]; 
(void)({ const Value t295393 = p2_120682; ({ const Value t295394[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5515)}; invoke(t295393, NM(171), SITE(199885), t295394, uint32_t(4)); }); });
(void)({ const Value t295395 = p2_120682; ({ const Value t295396[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12072), Value(0.035)}; invoke(t295395, NM(570), SITE(199886), t295396, uint32_t(3)); }); });
(void)({ const Value t295397 = p2_120682; ({ const Value t295398[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12072)}; invoke(t295397, NM(61), SITE(199887), t295398, uint32_t(5)); }); });
(void)({ const Value t295399 = p2_120682; ({ const Value t295400[] = {Value((-0.3)), Value(0.03), Value(function(w22638, "", 1, {}, 2))}; invoke(t295399, NM(664), SITE(199888), t295400, uint32_t(3)); }); });
return undefined;
}
// dog 188042
Value w22639(const Call& c) { (void)c;     Value q2_120684 = c[0]; 
return made(SHAPE(3101), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1461), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1598), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4720), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22640, "live", 2, {q2_120684}, 2))});
}
// function 188371
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120833 = c[0]; 
{ double i_120834 = 0.0;
for (; (i_120834 < 2.0); (i_120834 = (i_120834 + 1.0))) {
(void)({ const Value t295892 = p2_120833; ({ const Value t295893[] = {Value((-0.05)), Value((0.008 * i_120834)), Value(0.1), Value(0.01), TX(18021), G.INK21_6516, Value(0.0), Value(0.004)}; invoke(t295892, NM(61), SITE(200052), t295893, uint32_t(8)); }); });
} }
return undefined;
}
// under11 189208
Value w22805(const Call& c) { Globals& G = *now_; (void)c;     Value p_121220 = c[0]; Value q2_121221 = c[1]; Value i_121222 = c[2]; 
Value c2_121223 = ({ const Value t296757[] = {q2_121221, made(SHAPE(1220), {i_121222}), get(p_121220, NM(152), SITE(200516))}; call(G.sheeted_6551, undefined, t296757, uint32_t(3)); });
(void)({ const Value t296758 = p_121220; ({ const Value t296759[] = {Value(0.0), Value((num(({ const Value t296760[] = {made(SHAPE(1220), {i_121222})}; call(G.long3_6528, undefined, t296760, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t296758, NM(239), SITE(200517), t296759, uint32_t(4)); }); });
(void)({ const Value t296761 = get(p_121220, NM(7), SITE(200518)); invoke(t296761, NM(35), SITE(200519), nullptr, uint32_t(0)); });
(void)({ const Value t296762 = get(p_121220, NM(7), SITE(200520)); ({ const Value t296763[] = {Value((1.0 / num(get(p_121220, NM(152), SITE(200521))))), Value(((-1.0) / num(get(p_121220, NM(152), SITE(200522)))))}; invoke(t296762, NM(188), SITE(200523), t296763, uint32_t(2)); }); });
(void)({ const Value t296764 = get(p_121220, NM(7), SITE(200524)); ({ const Value t296765[] = {c2_121223, Value(((-num(get(c2_121223, NM(29), SITE(200525)))) / 2.0)), Value(({ double t296766 = (-num(get(c2_121223, NM(42), SITE(200526)))); (t296766 + (0.06 * num(get(p_121220, NM(152), SITE(200527))))); }))}; invoke(t296764, NM(47), SITE(200528), t296765, uint32_t(3)); }); });
(void)({ const Value t296767 = get(p_121220, NM(7), SITE(200529)); invoke(t296767, NM(40), SITE(200530), nullptr, uint32_t(0)); });
return undefined;
}
// function 189310
Value w22819(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121265 = c[0]; 
(void)({ const Value t296883 = p2_121265; ({ const Value t296884[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17895), G.INK22_6571, Value(0.01)}; invoke(t296883, NM(61), SITE(200599), t296884, uint32_t(7)); }); });
(void)({ const Value t296885 = p2_121265; ({ const Value t296886[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6491), G.INK22_6571, Value(0.02)}; invoke(t296885, NM(61), SITE(200600), t296886, uint32_t(7)); }); });
(void)({ const Value t296887 = p2_121265; ({ const Value t296888[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18183), G.INK22_6571, Value(0.02)}; invoke(t296887, NM(61), SITE(200601), t296888, uint32_t(7)); }); });
(void)({ const Value t296889 = p2_121265; ({ const Value t296890[] = {TX(18184), Value(0.25), Value(0.25), Value(0.11), TX(17902), TX(11), Value(600.0)}; invoke(t296889, NM(174), SITE(200602), t296890, uint32_t(7)); }); });
return undefined;
}
// function 190296
Value w22986(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121681 = c.fn->held_()[0];  Value p2_121683 = c[0]; 
(void)({ const Value t298182 = p2_121683; ({ const Value t298183[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6571, Value(0.022)}; invoke(t298182, NM(275), SITE(201160), t298183, uint32_t(7)); }); });
(void)({ const Value t298184 = p2_121683; ({ const Value t298185[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_121681, Value(0.015)}; invoke(t298184, NM(275), SITE(201161), t298185, uint32_t(7)); }); });
(void)({ const Value t298186 = p2_121683; ({ const Value t298187[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_121681, G.INK22_6571, Value(0.01), Value(0.003)}; invoke(t298186, NM(61), SITE(201162), t298187, uint32_t(8)); }); });
(void)({ const Value t298188 = p2_121683; ({ const Value t298189[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18399), G.INK22_6571, Value(0.002)}; invoke(t298188, NM(549), SITE(201163), t298189, uint32_t(7)); }); });
(void)({ const Value t298190 = p2_121683; ({ const Value t298191[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18400), Value(0.0)}; invoke(t298190, NM(61), SITE(201164), t298191, uint32_t(6)); }); });
return undefined;
}
// bikedown 190583
Value w23050(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121886 = c[0]; 
return ({ const Value t298696[] = {Value(1.9), Value(0.1), Value(function(w23051, "", 4, {}, 2)), made(SHAPE(3185), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4245), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4712), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4712), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4712), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4712), Value((-21.0)), Value(0.5)})}), Value(function(w23053, "live", 3, {}, 2)), Value(function(w23055, "over", 2, {}, 2))})}; call(G.FLAT3_6614, undefined, t298696, uint32_t(4)); });
}
// function 190672
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p_121947 = c[0]; Value w_121948 = c[1]; Value h4_121949 = c[2]; 
(void)({ const Value t298826[] = {p_121947, w_121948, h4_121949, made(SHAPE(3181), {Value(0.4), listed({TX(18516), TX(18517)}), listed({TX(18518), TX(18519)}), TX(18520), TX(18521)})}; call(G.FAR15_6623, undefined, t298826, uint32_t(4)); });
(void)({ const Value t298827 = p_121947; ({ const Value t298828[] = {Value(0.98), Value(((num(h4_121949) * 0.4) - 0.02)), Value(function(w23071, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t298827, NM(664), SITE(201461), t298828, uint32_t(5)); }); });
(void)({ const Value t298829[] = {p_121947, Value((-0.1)), Value((num(h4_121949) - 0.06)), Value(1.1), Value((num(h4_121949) - 0.12)), Value(0.06)}; call(G.bunting_6592, undefined, t298829, uint32_t(6)); });
(void)({ const Value t298830[] = {p_121947, Value(1.1), Value((num(h4_121949) - 0.12)), Value(2.2), Value((num(h4_121949) - 0.04)), Value(0.06)}; call(G.bunting_6592, undefined, t298830, uint32_t(6)); });
return undefined;
}
// over 190708
Value w23080(const Call& c) { (void)c;     Value p_121973 = c[0]; Value t_121974 = c[1]; Value q3_121975 = c[2]; 
return ({ const Value t298892 = p_121973; ({ const Value t298893[] = {Value(0.94), add(get(q3_121975, NM(542), SITE(201494)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t298892, NM(524), SITE(201495), t298893, uint32_t(5)); }); });
}
// function 190710
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p_121977 = c[0]; Value w_121978 = c[1]; Value h4_121979 = c[2]; 
(void)({ const Value t298895 = p_121977; ({ const Value t298896[] = {Value((-0.1)), Value((-0.1)), add(w_121978, Value(0.2)), add(h4_121979, Value(0.2)), ({ const Value t298897 = p_121977; ({ const Value t298898[] = {Value(0.0), Value(0.0), Value(0.0), h4_121979, listed({Value(0.0), TX(17908)}), listed({Value(1.0), TX(18526)})}; invoke(t298897, NM(127), SITE(201496), t298898, uint32_t(6)); }); }), Value(0.0)}; invoke(t298895, NM(61), SITE(201497), t298896, uint32_t(6)); }); });
{ double i_121981 = 0.0;
for (; (i_121981 < 90.0); (i_121981 = (i_121981 + 1.0))) {
(void)({ const Value t298900 = p_121977; ({ const Value t298901[] = {Value((num(({ const Value t298902[] = {Value(i_121981), Value(1.0)}; call(G.hash_268, undefined, t298902, uint32_t(2)); })) * num(w_121978))), Value((num(({ const Value t298903[] = {Value(i_121981), Value(2.0)}; call(G.hash_268, undefined, t298903, uint32_t(2)); })) * num(h4_121979))), Value(0.012), Value(0.006), (truthy(Jmod(i_121981, 2.0)) ? TX(18527) : TX(18528)), Value(0.0)}; invoke(t298900, NM(549), SITE(201498), t298901, uint32_t(6)); }); });
} }
double y_121980 = (num(h4_121979) / 2.0);
(void)({ const Value t298904 = p_121977; ({ const Value t298905[] = {Value(0.46), Value((y_121980 - 0.16)), Value(0.3), Value(0.05), TX(18529), Value(0.0)}; invoke(t298904, NM(549), SITE(201499), t298905, uint32_t(6)); }); });
(void)({ const Value t298906 = p_121977; ({ const Value t298907[] = {listed({listed({Value(0.2), Value((y_121980 - 0.16))}), listed({Value(0.72), Value((y_121980 - 0.17))}), listed({Value(0.69), Value((y_121980 + 0.15))}), listed({Value(0.24), Value((y_121980 + 0.16))})}), TX(18530), G.INK22_6571, Value(0.003)}; invoke(t298906, NM(124), SITE(201500), t298907, uint32_t(4)); }); });
(void)({ const Value t298908 = p_121977; ({ const Value t298909[] = {listed({listed({Value(0.2), Value((y_121980 - 0.16))}), listed({Value(0.72), Value((y_121980 - 0.17))}), listed({Value(0.715), Value((y_121980 - 0.12))}), listed({Value(0.207), Value((y_121980 - 0.11))})}), TX(18531), Value(0.0)}; invoke(t298908, NM(124), SITE(201501), t298909, uint32_t(3)); }); });
(void)({ const Value t298910 = p_121977; ({ const Value t298911[] = {listed({listed({Value(0.38), Value(y_121980)}), listed({Value(0.54), Value(y_121980)})}), TX(5696), Value(0.0035)}; invoke(t298910, NM(117), SITE(201502), t298911, uint32_t(3)); }); });
(void)({ const Value t298912 = p_121977; ({ const Value t298913[] = {listed({listed({Value(0.46), Value((y_121980 - 0.08))}), listed({Value(0.46), Value((y_121980 + 0.08))})}), TX(5696), Value(0.0035)}; invoke(t298912, NM(117), SITE(201503), t298913, uint32_t(3)); }); });
(void)({ const Value t298914 = p_121977; ({ const Value t298915[] = {TX(18532), Value(0.46), Value((y_121980 - 0.145)), Value(0.036), TX(4131)}; invoke(t298914, NM(174), SITE(201504), t298915, uint32_t(5)); }); });
return undefined;
}
// function 190899
Value w23116(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122092 = c.fn->held_()[0]; const Value v_122093 = c.fn->held_()[1];  Value p2_122094 = c[0]; 
if (less(u_122092, Value(0.0), 1)) {
(void)({ const Value t299186 = p2_122094; ({ const Value t299187[] = {(less(u_122092, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t299188[] = {Value(0.225), Value(0.24), Value((num(u_122092) / 0.4))}; call(G.mix38_6573, undefined, t299188, uint32_t(3)); }), ({ const Value t299189[] = {Value(0.165), Value(0.145), Value((num(u_122092) / 0.4))}; call(G.mix38_6573, undefined, t299189, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t299190[] = {Value(0.24), Value(0.278), Value(((num(u_122092) - 0.4) / 0.6))}; call(G.mix38_6573, undefined, t299190, uint32_t(3)); }), ({ const Value t299191[] = {Value(0.145), Value(0.2), Value(((num(u_122092) - 0.4) / 0.6))}; call(G.mix38_6573, undefined, t299191, uint32_t(3)); })})})), TX(18310), Value(0.0055)}; invoke(t299186, NM(117), SITE(201632), t299187, uint32_t(3)); }); });
}
(void)({ const Value t299192 = p2_122094; ({ const Value t299193[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122093))), Value(0.09), Value(function(w23117, "", 1, {}, 2))}; invoke(t299192, NM(121), SITE(201633), t299193, uint32_t(5)); }); });
return undefined;
}
// function 190901
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122095 = c[0]; 
(void)({ const Value t299194[] = {p3_122095, TX(18566), Value(0.03), Value(0.055), Value(0.019), TX(17821)}; call(G.hand5_6615, undefined, t299194, uint32_t(6)); });
(void)({ const Value t299195[] = {p3_122095, TX(18567), Value(0.03), Value(0.026), Value(0.021), TX(17821)}; call(G.hand5_6615, undefined, t299195, uint32_t(6)); });
return undefined;
}
// scene 191383
Value w23199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t299902 = listOf(c[0]); Value name_122336 = element(t299902, 1.0); Value t299903 = element(t299902, 2.0); if (t299903.undef()) t299903 = TX(2); Value here3_122337 = t299903; 
(void)({ const Value t299904 = name_122336; set(self, NM(76), t299904, SITE(202210)); t299904; });
(void)({ Value t299908 = get(self, NM(1510), SITE(202215)); ({ const Value t299907 = ({ const Value t299905 = self; ({ const Value t299906[] = {get(self, NM(846), SITE(202211)), name_122336, get(self, NM(147), SITE(202212)), get(self, NM(81), SITE(202213))}; invoke(t299905, NM(425), SITE(202214), t299906, uint32_t(4)); }); }); set(t299908, NM(234), t299907, SITE(202216)); t299907; }); });
(void)({ Value t299910 = get(get(self, NM(1510), SITE(202217)), NM(550), SITE(202218)); ({ const Value t299909 = add(name_122336, Value(chance())); set(t299910, NM(221), t299909, SITE(202219)); t299909; }); });
(void)({ const Value t299911 = get(self, NM(1510), SITE(202220)); ({ const Value t299912[] = {name_122336, here3_122337}; invoke(t299911, NM(1961), SITE(202221), t299912, uint32_t(2)); }); });
return undefined;
}
// function 191552
Value w23228(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122388 = c.fn->held_()[0]; Box* n3_122394 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t300115[] = {get(e_122388, NM(492), SITE(202438)), Value(771.0), (n3_122394->v = Value((num(n3_122394->v) + 1.0)))}; call(G.hash_268, undefined, t300115, uint32_t(3)); });
}
// grid 191591
Value w23247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122459 = c[0]; 
Value V5_122460 = get(self, NM(296), SITE(202594)); Value h4_122461 = get(self, NM(140), SITE(202595)); Value f3_122462 = ({ const Value t300272 = self; ({ const Value t300273[] = {get(V5_122460, NM(103), SITE(202596))}; invoke(t300272, NM(1558), SITE(202597), t300273, uint32_t(1)); }); }); Value home2_122463 = element(get(element(get(v_122459, NM(2170), SITE(202598)), 0.0), NM(2167), SITE(202599)), 0.0);
return made(SHAPE(3221), {get(v_122459, NM(107), SITE(202600)), get(v_122459, NM(1635), SITE(202601)), ({ const Value t300292 = listed({({ const Value t300274 = self; ({ const Value t300275[] = {v_122459, TX(2396), made(SHAPE(3222), {({ const Value t300276 = get(f3_122462, NM(2588), SITE(202602)); ({ const Value t300277[] = {Value(function(w23248, "", 2, {f3_122462}, 2))}; invoke(t300276, NM(16), SITE(202603), t300277, uint32_t(1)); }); })})}; invoke(t300274, NM(1961), SITE(202604), t300275, uint32_t(3)); }); }), glue({TX(18667), ({ const Value t300278[] = {get(v_122459, NM(39), SITE(202605))}; call(h4_122461, undefined, t300278, uint32_t(1)); }), TX(2803)}), ({ const Value t300279 = self; ({ const Value t300280[] = {get(v_122459, NM(2201), SITE(202606))}; invoke(t300279, NM(2235), SITE(202607), t300280, uint32_t(1)); }); }), glue({TX(18662), ({ const Value t300283 = ({ const Value t300281 = get(f3_122462, NM(2588), SITE(202608)); ({ const Value t300282[] = {Value(function(w23249, "", 2, {self}, 2))}; invoke(t300281, NM(16), SITE(202609), t300282, uint32_t(1)); }); }); ({ const Value t300284[] = {TX(2)}; invoke(t300283, NM(17), SITE(202610), t300284, uint32_t(1)); }); }), TX(2848)}), glue({TX(18662), ({ const Value t300285 = self; ({ const Value t300286[] = {v_122459, get(f3_122462, NM(502), SITE(202611))}; invoke(t300285, NM(16), SITE(202612), t300286, uint32_t(2)); }); }), ({ const Value t300287 = self; ({ const Value t300288[] = {get(v_122459, NM(2232), SITE(202613)), Value(less(lengthOf(get(v_122459, NM(2232), SITE(202614)), SITE(202615)), Value(3.0), 0))}; invoke(t300287, NM(2257), SITE(202616), t300288, uint32_t(2)); }); }), TX(2848)}), ({ const Value t300289 = self; invoke(t300289, NM(2595), SITE(202617), nullptr, uint32_t(0)); }), glue({TX(18662), ({ const Value t300290 = V5_122460; ({ const Value t300291[] = {home2_122463}; invoke(t300290, NM(1494), SITE(202618), t300291, uint32_t(1)); }); }), TX(2848)})}); ({ const Value t300293[] = {TX(2)}; invoke(t300292, NM(17), SITE(202619), t300293, uint32_t(1)); }); }), TX(18694)});
}
// function 192433
Value w23408(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122956 = c[0]; 
return ({ const Value t301434 = self; ({ const Value t301435[] = {e_122956}; invoke(t301434, NM(4457), SITE(203255), t301435, uint32_t(1)); }); });
}
// info 192899
Value w23497(const Call& c) { (void)c;   const Value all6_123135 = c.fn->held_()[0];  Value i_123139 = c[0]; 
return ({ const Value t302248 = all6_123135; ({ const Value t302249[] = {Value(function(w23498, "", 1, {i_123139}, 2))}; invoke(t302248, NM(208), SITE(204180), t302249, uint32_t(1)); }); });
}
// function 193033
Value w23563(const Call& c) { (void)c;     Value l_123292 = c[0]; Value k_123293 = c[1]; 
return glue({TX(2854), add(k_123293, Value(1.0)), TX(2855), (equal(get(l_123292, NM(1221), SITE(204708)), TX(3655)) ? TX(16381) : TX(5137)), (truthy(get(l_123292, NM(2290), SITE(204711))) ? glue({TX(19090), ({ const Value t302762 = get(l_123292, NM(2290), SITE(204709)); ({ const Value t302763[] = {Value(2.0)}; invoke(t302762, NM(437), SITE(204710), t302763, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123292, NM(1591), SITE(204712)), Value(0.0), 0) ? TX(19091) : TX(2)), TX(2855), (looseEqual(get(l_123292, NM(2089), SITE(204715)), null) ? TX(2919) : ({ const Value t302764 = get(l_123292, NM(2089), SITE(204713)); ({ const Value t302765[] = {Value(3.0)}; invoke(t302764, NM(437), SITE(204714), t302765, uint32_t(1)); }); })), TX(2856)});
}
// function 193467
Value w23649(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303293 = G.fresh4_6779; invoke(t303293, NM(774), SITE(205236), nullptr, uint32_t(0)); });
}
// slide4 194112
Value f23696(bool v_123515, Box* gone2_123513, Value el2_123506, Value out10_123509) { 
(void)(gone2_123513->v = Value(v_123515));
(void)({ const Value t303755 = get(el2_123506, NM(18), SITE(205639)); ({ const Value t303756[] = {TX(3231), Value(!v_123515)}; invoke(t303755, NM(19), SITE(205640), t303756, uint32_t(2)); }); });
(void)({ const Value t303757[] = {Value(v_123515)}; call(out10_123509, undefined, t303757, uint32_t(1)); });
return undefined;
}
// ruled2 194276
Value w23712(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t303910 = object(3); copyInto(t303910, get(G.S43_6759, NM(2536), SITE(205812))); t303910->put(NM(476), call(G.boxNow_6842, undefined, nullptr, uint32_t(0))); t303910->put(NM(680), Value(equal(get(G.S43_6759, NM(1221), SITE(205813)), TX(52)))); Value{t303910}; });
}
// walks 194640
Value w23772(const Call& c) { Globals& G = *now_; (void)c;     Value v_123595 = c[0]; 
if (truthy(({ const Value t304200 = ({ const Value t304199 = v_123595; !truthy(t304199) ? t304199 : Value(G.handSelf_6861); }); !truthy(t304200) ? t304200 : G.handOn_6858; }))) {
{
(void)(G.handSelf_6861 = false);
(void)({ const Value t304201[] = {Value(false)}; call(G.hand6_6862, undefined, t304201, uint32_t(1)); });
}
}
if (!equal(G.back5_6921, v_123595)) {
(void)({ const Value t304202 = G.host4_6740; ({ const Value t304203[] = {TX(3008), made(SHAPE(1209), {Value(130.0), Value(num((G.back5_6921 = v_123595)))})}; invoke(t304202, NM(2527), SITE(206084), t304203, uint32_t(2)); }); });
}
return undefined;
}
// worth2 195506
Value w24003(const Call& c) { (void)c;     Value i_123891 = c[0]; 
return Value((!equal(get(get(i_123891, NM(105), SITE(207155)), NM(103), SITE(207156)), TX(1192)) ? num(get(i_123891, NM(114), SITE(207151))) : (less(get(i_123891, NM(114), SITE(207154)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t305426 = Value(Jpow(2.0, num(get(i_123891, NM(114), SITE(207152))))); ({ const Value t305427[] = {Value(3.0)}; invoke(t305426, NM(437), SITE(207153), t305427, uint32_t(1)); }); })))));
}
// level 196064
Value w24063(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6759, NM(702), SITE(207473));
}
// function 196309
Value w24112(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124001 = c.fn->held_()[0];  Value q2_124007 = c[0]; 
return Value(({ Value t306007 = get(q2_124007, NM(80), SITE(207669)); equal(t306007, get(element(G.COURSES_5280, i_124001), NM(104), SITE(207670))); }));
}
// function 196602
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6759, NM(603), SITE(207907)), TX(2385)) ? call(G.nextTab_7073, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6895, undefined, nullptr, uint32_t(0)));
}
// function 196664
Value w24204(const Call& c) { (void)c;   const Value c2_124086 = c.fn->held_()[0];   
return ({ const Value t306472 = c2_124086; invoke(t306472, NM(4457), SITE(207952), nullptr, uint32_t(0)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w85, "traffic.js:20 function"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)w409, "townfolk.js:76 function"},
{(const void*)f548, "germanyview.js:112 beach"},
{(const void*)w565, "germanydom.js:16 function"},
{(const void*)w642, "germanyland.js:130 function"},
{(const void*)f646, "germanyland.js:142 r4"}, {(const void*)w646, "germanyland.js:142 r4"},
{(const void*)w703, "road.js:136 name"},
{(const void*)w853, "roadcars.js:72 function"},
{(const void*)f895, "roadsolid.js:19 follow2"},
{(const void*)f900, "roadcount.js:33 often"},
{(const void*)w1025, "figure.js:212 cuffs"},
{(const void*)w1252, "roadstop.js:52 r"},
{(const void*)w1393, "stationlocal.js:92 function"},
{(const void*)g1406, "stationlocal.js:99 function"}, {(const void*)w1406, "stationlocal.js:99 function"},
{(const void*)g1501, "stationlocal.js:161 function"}, {(const void*)w1501, "stationlocal.js:161 function"},
{(const void*)g1507, "stationlocal.js:162 function"}, {(const void*)w1507, "stationlocal.js:162 function"},
{(const void*)g1675, "stationrest.js:44 each"}, {(const void*)w1675, "stationrest.js:44 each"},
{(const void*)w1783, "stationmoonrest.js:38 function"},
{(const void*)w1794, "stationmoonrest.js:41 function"},
{(const void*)w1843, "stationmoon.js:20 function"},
{(const void*)w1872, "stationmoon.js:31 function"},
{(const void*)w1900, "stationway.js:29 function"},
{(const void*)w1913, "stationway.js:58 function"},
{(const void*)f1996, "clouds.js:256 high4"},
{(const void*)f2005, "clouds.js:316 valley2"},
{(const void*)f2064, "roadcut.js:11 cutface"},
{(const void*)w2181, "roadpaint.js:77 function"},
{(const void*)w2209, "roadpaint.js:95 function"},
{(const void*)f2293, "roadview.js:384 at19"},
{(const void*)f2306, "roadview.js:400 band7"},
{(const void*)w2352, "roadview.js:487 function"},
{(const void*)f2369, "roadview.js:508 r4"},
{(const void*)f2454, "roadview.js:659 herd"}, {(const void*)w2454, "roadview.js:659 herd"},
{(const void*)w2489, "roadview.js:747 function"},
{(const void*)f2532, "roadview.js:827 far_2"},
{(const void*)w2600, "roadview.js:218 get"},
{(const void*)w2681, "roadview.js:836 function"},
{(const void*)f2815, "nevadaview.js:325 shop2"},
{(const void*)w2848, "nevadaland.js:68 function"},
{(const void*)f2855, "nevadaland.js:89 roof6"},
{(const void*)w2862, "nevadaland.js:110 function"},
{(const void*)f2967, "africahouses.js:16 q2"},
{(const void*)w3064, "africamarket.js:67 function"},
{(const void*)w3182, "asiaplaces.js:89 function"},
{(const void*)f3261, "floridaview.js:66 r4"},
{(const void*)f3304, "floridaview.js:324 hotel2"}, {(const void*)w3304, "floridaview.js:324 hotel2"},
{(const void*)w3331, "floridaplaces.js:74 function"},
{(const void*)f3412, "mooncity.js:26 design"},
{(const void*)w3461, "mooncity.js:97 function"},
{(const void*)w3463, "mooncity.js:97 function"},
{(const void*)w3466, "mooncity.js:106 function"},
{(const void*)f3549, "mooncity.js:185 y"},
{(const void*)f3557, "mooncity.js:192 G22"},
{(const void*)f3604, "mooncity.js:251 frontRow"},
{(const void*)w3672, "moonlockview.js:121 function"},
{(const void*)f3846, "japantokyo.js:142 oldshop_"}, {(const void*)w3846, "japantokyo.js:142 oldshop_"},
{(const void*)w3856, "japantokyo.js:161 function"},
{(const void*)f3912, "japantokyo.js:237 overCity"}, {(const void*)w3912, "japantokyo.js:237 overCity"},
{(const void*)f3931, "japantowns.js:34 ryokan"},
{(const void*)f3978, "japansights.js:90 gasholder"}, {(const void*)w3978, "japansights.js:90 gasholder"},
{(const void*)w4136, "earth.js:74 function"},
{(const void*)w4157, "earth.js:84 function"},
{(const void*)f4409, "borewall.js:41 g"},
{(const void*)w4608, "form3.js:102 function"},
{(const void*)w4683, "form3.js:138 function"},
{(const void*)f4695, "form3.js:176 drawn2"},
{(const void*)w4717, "form3.js:203 function"},
{(const void*)w4756, "houses.js:43 at"},
{(const void*)f4777, "lineup.js:15 plate6"},
{(const void*)f4831, "meet.js:39 under13"},
{(const void*)f4847, "meet.js:17 at19"},
{(const void*)f4917, "lines.js:7 Y"},
{(const void*)f4970, "cliffs.js:17 tone3"},
{(const void*)f5033, "skin.js:30 fade"},
{(const void*)w5136, "solid.js:73 f3"},
{(const void*)f5162, "solid.js:82 edge7"}, {(const void*)w5162, "solid.js:82 edge7"},
{(const void*)f5273, "rows.js:7 out10"},
{(const void*)f5321, "rear.js:53 up6"},
{(const void*)w5338, "fork.js:15 P15"},
{(const void*)w5374, "crash.js:137 function"},
{(const void*)w5381, "carbook.js:12 lines4"},
{(const void*)w5407, "ground.js:28 function"},
{(const void*)f5429, "body.js:13 pay"},
{(const void*)f5593, "builder.js:14 heard"},
{(const void*)w5650, "builder.js:98 function"},
{(const void*)w5675, "story.js:573 function"},
{(const void*)f5696, "story.js:587 away3"}, {(const void*)w5696, "story.js:587 away3"},
{(const void*)w5746, "careerroad.js:68 function"},
{(const void*)f5751, "career.js:75 useCars2"},
{(const void*)w5878, "career.js:722 function"},
{(const void*)f6003, "shopcal.js:10 sky3"},
{(const void*)f6011, "shopyard.js:6 yard2"},
{(const void*)w6024, "shoprudy.js:15 function"},
{(const void*)w6037, "shoprudy.js:32 function"},
{(const void*)w6150, "shopollie.js:62 function"},
{(const void*)w6151, "shopollie.js:62 function"},
{(const void*)w6447, "shopshed.js:240 function"},
{(const void*)w6485, "shopshed.js:272 fx"},
{(const void*)w6499, "shopshed.js:285 at"},
{(const void*)w6546, "shopacts.js:23 function"},
{(const void*)w6608, "shopacts.js:103 at"},
{(const void*)f6711, "shopbig.js:13 street8"},
{(const void*)f6729, "shopbig.js:39 clock5"}, {(const void*)w6729, "shopbig.js:39 clock5"},
{(const void*)w6785, "storyart.js:153 over"},
{(const void*)w6843, "main.js:225 function"},
{(const void*)w7133, "draw.js:361 Y"},
{(const void*)w7145, "draw.js:381 function"},
{(const void*)f7192, "dials2.js:100 Q6"},
{(const void*)w7234, "dials2.js:220 function"},
{(const void*)w7286, "dials2.js:351 function"},
{(const void*)f7362, "dials.js:51 X"},
{(const void*)w7414, "dials.js:137 ticks"},
{(const void*)w7439, "dials.js:162 live"},
{(const void*)w7460, "dials.js:211 pos"},
{(const void*)w7465, "dials.js:224 back"},
{(const void*)w7577, "dials.js:427 pos"},
{(const void*)f7652, "dials.js:604 lamp8"},
{(const void*)f7718, "clocks.js:213 half6"},
{(const void*)w7746, "clocks.js:240 mark"},
{(const void*)w7782, "clocks.js:315 step"},
{(const void*)w7789, "clocks.js:347 lit"},
{(const void*)w7818, "report.js:31 mark"},
{(const void*)w7865, "noise.js:3 hash"},
{(const void*)f7926, "motion.js:122 span7"},
{(const void*)w8082, "traffic.js:23 drv"},
{(const void*)w8101, "traffic.js:92 nose"},
{(const void*)w8117, "traffic.js:129 lid"},
{(const void*)w8183, "traffic.js:259 back"},
{(const void*)w8196, "traffic.js:275 nose"},
{(const void*)w8266, "traffic.js:409 first"},
{(const void*)w8354, "traffic.js:551 rear"},
{(const void*)w8357, "traffic.js:556 front"},
{(const void*)w8409, "traffic.js:646 back"},
{(const void*)w8442, "traffic.js:672 nose"},
{(const void*)w8537, "bodylight.js:5 soft2"},
{(const void*)f8561, "bones.js:23 q2"},
{(const void*)w8637, "carart.js:1445 HAT"},
{(const void*)w8671, "carart.js:1497 function"},
{(const void*)w8711, "young.js:22 dress2"},
{(const void*)w8798, "bikes.js:13 function"},
{(const void*)w8814, "bikes.js:98 function"},
{(const void*)w8889, "street.js:410 dash"},
{(const void*)w8895, "street.js:464 dash"},
{(const void*)f8930, "icons.js:40 p"},
{(const void*)w8932, "icons.js:80 front"},
{(const void*)w8974, "icons.js:586 rear"},
{(const void*)w9018, "cars3.js:182 front"},
{(const void*)w9063, "cars2.js:162 function"},
{(const void*)f9131, "hoods.js:17 cut3"},
{(const void*)w9161, "hoods.js:66 draw"},
{(const void*)w9350, "blades.js:31 function"},
{(const void*)w9557, "water.js:57 level"},
{(const void*)w9562, "water.js:64 function"},
{(const void*)w9658, "germanchurches.js:61 heartOf"},
{(const void*)w9930, "alpsview.js:157 maypole"},
{(const void*)w9933, "alpsview.js:160 krampus"},
{(const void*)f9950, "germanysights.js:6 side8"},
{(const void*)w10012, "germanysights.js:131 interchange"},
{(const void*)w10019, "germanysights.js:141 regionAt"},
{(const void*)w10138, "germanyregions.js:38 species"},
{(const void*)w10399, "roadfast.js:31 function"},
{(const void*)w10508, "roadroom.js:29 others"},
{(const void*)w10691, "traffic.js:128 aims"},
{(const void*)w10898, "figure.js:51 under"},
{(const void*)w10975, "figure.js:129 overone"},
{(const void*)w11041, "roadbeasts.js:40 veil"},
{(const void*)w11085, "roadside.js:86 spot"},
{(const void*)w11113, "roadyard.js:35 box8"},
{(const void*)w11127, "roadyard.js:84 function"},
{(const void*)w11196, "stationkinds.js:74 tube"},
{(const void*)w11219, "roadstop.js:11 hx3"},
{(const void*)w11244, "roadstop.js:116 function"},
{(const void*)w11252, "roadstop.js:129 park"},
{(const void*)w11286, "roadstop.js:189 function"},
{(const void*)w11293, "restplace.js:33 mix32"},
{(const void*)w11319, "stationlocal.js:27 function"},
{(const void*)w11406, "stationplays.js:104 stop"},
{(const void*)g11410, "stationplays.js:106 function"}, {(const void*)w11410, "stationplays.js:106 function"},
{(const void*)w11652, "stationlife.js:260 dirt"},
{(const void*)w11709, "roadsky.js:41 function"},
{(const void*)w11755, "roadherd.js:58 word"},
{(const void*)w11865, "cloudpaint.js:142 sc"},
{(const void*)w11926, "clouds.js:147 lot"},
{(const void*)w12036, "wild.js:72 gnome"},
{(const void*)w12093, "weatherview.js:29 constructor"},
{(const void*)w12106, "weatherview.js:65 puff"},
{(const void*)w12127, "weatherview.js:104 flood"},
{(const void*)w12186, "shopthings.js:51 hub"},
{(const void*)f12329, "cropforms.js:9 r4"},
{(const void*)w12359, "roaddust.js:43 burst"},
{(const void*)w12371, "roaddust.js:78 function"},
{(const void*)w12499, "roadview.js:157 topOf"},
{(const void*)w12504, "roadview.js:159 function"},
{(const void*)w12539, "alpssights.js:35 lakeferry"},
{(const void*)w12592, "alpsvillage.js:7 snowy"},
{(const void*)w12748, "alpslittles.js:45 wrestling"},
{(const void*)w12789, "alps.js:45 function"},
{(const void*)w12846, "nevadaview.js:46 function"},
{(const void*)w12885, "nevadaview.js:212 function"},
{(const void*)w13281, "nevadalittles.js:34 saltphoto"},
{(const void*)w13327, "nevadalittles.js:99 golfcart"},
{(const void*)w13348, "nevadalittles.js:124 kayaks"},
{(const void*)w13423, "nevadacity.js:30 lightball"},
{(const void*)w13452, "nevadacity.js:93 watchtower"},
{(const void*)w13556, "africahouses.js:7 window2"},
{(const void*)w13582, "africalittles.js:31 gnus"},
{(const void*)w13648, "africalittles.js:76 function"},
{(const void*)w13741, "africaview.js:67 mosque"},
{(const void*)f13763, "africaview.js:152 r4"},
{(const void*)w13766, "africaview.js:158 function"},
{(const void*)w13795, "stalls.js:22 function"},
{(const void*)f13878, "asiaview.js:11 X"}, {(const void*)w13878, "asiaview.js:11 X"},
{(const void*)w13883, "asiaview.js:15 box"},
{(const void*)f13912, "asiaview.js:50 bark2"},
{(const void*)w13918, "asiaview.js:55 reed2"},
{(const void*)w13919, "asiaview.js:57 chir"},
{(const void*)w13924, "asiaview.js:63 banj"},
{(const void*)w13946, "asiaview.js:79 add4"},
{(const void*)w14052, "asiaview.js:404 netmenders"},
{(const void*)w14073, "asiaview.js:468 S13"},
{(const void*)w14083, "asiaplaces.js:16 treefern"},
{(const void*)w14124, "asiaplaces.js:183 function"},
{(const void*)w14156, "asiaplaces.js:212 function"},
{(const void*)f14243, "africaplaces.js:150 q2"},
{(const void*)w14284, "africaplaces.js:200 faded"},
{(const void*)w14311, "africaplaces.js:237 backhouse"},
{(const void*)w14348, "africa.js:70 species"},
{(const void*)w14478, "asia.js:36 function"},
{(const void*)w14530, "floridaview.js:30 function"},
{(const void*)w14536, "floridaview.js:30 palmetto"},
{(const void*)w14563, "floridaview.js:154 parasail"},
{(const void*)w14574, "floridaview.js:168 villa"},
{(const void*)w14616, "floridaview.js:221 lounger"},
{(const void*)w14660, "floridaview.js:267 airboat"},
{(const void*)w14683, "floridaview.js:292 function"},
{(const void*)w14762, "floridaplaces.js:174 function"},
{(const void*)w14977, "florida.js:154 function"},
{(const void*)w14999, "moonplace.js:10 under"},
{(const void*)f15064, "moonstamp.js:70 r4"},
{(const void*)w15079, "moontown.js:13 css4"},
{(const void*)w15168, "moontown.js:135 pickItem"},
{(const void*)w15222, "mooncity.js:127 ground"},
{(const void*)w15271, "moonlockview.js:25 function"},
{(const void*)w15333, "moonstation.js:5 bright2"},
{(const void*)w15345, "moonstation.js:62 open"},
{(const void*)w15466, "japankit.js:15 nanohana"},
{(const void*)w15617, "japansights.js:8 crowd3"},
{(const void*)w15735, "japanlittles.js:29 ring3"},
{(const void*)w15837, "japanlittles.js:139 nanohana"},
{(const void*)w15852, "japanlittles.js:152 function"},
{(const void*)f15869, "japancars.js:44 yen"},
{(const void*)w15892, "japan.js:8 ribs2"},
{(const void*)w15902, "japan.js:25 SHORE2"},
{(const void*)w15955, "track.js:58 room_"},
{(const void*)w15988, "stamps.js:27 function"},
{(const void*)w16080, "roofs.js:7 strut"},
{(const void*)f16087, "roofs.js:23 frost"},
{(const void*)w16103, "roofs.js:53 function"},
{(const void*)f16122, "roofs.js:78 g"},
{(const void*)f16172, "rails.js:30 quad2"},
{(const void*)w16251, "sites.js:63 mobile"},
{(const void*)w16267, "sites.js:79 tree"},
{(const void*)w16302, "sites.js:137 odds"},
{(const void*)w16338, "sites.js:184 up"},
{(const void*)w16345, "sites.js:200 build"},
{(const void*)w16366, "sites.js:232 function"},
{(const void*)f16368, "sites.js:234 hut8"},
{(const void*)w16397, "canyon.js:33 grey"},
{(const void*)w16656, "moon.js:161 function"},
{(const void*)w16715, "moon.js:232 constructor"},
{(const void*)w16721, "moon.js:235 function"},
{(const void*)w16734, "form3.js:7 area5"},
{(const void*)w16827, "loose.js:29 tail2"},
{(const void*)w16870, "skyline.js:8 florida"},
{(const void*)w16890, "scene.js:30 constructor"},
{(const void*)w17051, "scene.js:231 function"},
{(const void*)f17104, "scene.js:287 dim15"},
{(const void*)w17156, "scene.js:346 function"},
{(const void*)w17161, "scene.js:353 function"},
{(const void*)w17184, "scene.js:376 function"},
{(const void*)w17375, "out.js:52 aero"},
{(const void*)f17413, "maker.js:31 id"},
{(const void*)w17560, "sunmap.js:22 use"},
{(const void*)w17634, "rear.js:15 function"},
{(const void*)w17673, "view.js:25 spot"},
{(const void*)w17786, "cab.js:26 health"},
{(const void*)w17920, "scene.js:151 beckon"},
{(const void*)w17923, "scene.js:158 constructor"},
{(const void*)w17950, "scene.js:278 wipe"},
{(const void*)w17956, "scene.js:290 place"},
{(const void*)w17965, "scene.js:344 burns"},
{(const void*)w17995, "scene.js:438 writes"},
{(const void*)w18017, "scene.js:568 wreck"},
{(const void*)w18025, "scene.js:600 seam"},
{(const void*)w18085, "crash.js:87 strip6"},
{(const void*)w18107, "ride.js:9 constructor"},
{(const void*)w18129, "ride.js:51 function"},
{(const void*)w18148, "strip.js:13 constructor"},
{(const void*)w18308, "rival.js:19 crossing"},
{(const void*)f18486, "evening.js:120 cell3"},
{(const void*)w18554, "crowd.js:241 function"},
{(const void*)w18580, "crowd.js:278 function"},
{(const void*)w18639, "surroundlife.js:50 function"},
{(const void*)w18655, "surroundlife.js:67 function"},
{(const void*)w18771, "surroundlife.js:190 function"},
{(const void*)w18817, "surroundlife.js:211 function"},
{(const void*)w18880, "surround.js:93 function"},
{(const void*)w18954, "surround.js:164 function"},
{(const void*)w18982, "surround.js:190 home"},
{(const void*)w19016, "surround.js:246 function"},
{(const void*)w19065, "station.js:53 scene"},
{(const void*)w19177, "radio.js:38 function"},
{(const void*)w19181, "radio.js:49 function"},
{(const void*)w19249, "announcer.js:82 function"},
{(const void*)w19305, "stage.js:24 function"},
{(const void*)w19351, "stage.js:131 straps"},
{(const void*)w19359, "stage.js:148 function"},
{(const void*)w19471, "venue.js:158 function"},
{(const void*)w19602, "bend.js:8 constructor"},
{(const void*)w19648, "jolt.js:17 fresh"},
{(const void*)f19712, "tour.js:99 go4"},
{(const void*)f19778, "tour.js:262 filling"},
{(const void*)f19879, "hello.js:73 Y"},
{(const void*)w19909, "pad.js:45 learn"},
{(const void*)w19925, "pad.js:71 feet"},
{(const void*)w20042, "story.js:46 lines"},
{(const void*)w20102, "story.js:160 ask"},
{(const void*)w20206, "story.js:339 with"},
{(const void*)w20277, "story.js:448 none"},
{(const void*)w20290, "story.js:489 function"},
{(const void*)w20346, "career.js:81 foreign"},
{(const void*)w20373, "career.js:191 function"},
{(const void*)w20472, "career.js:408 function"},
{(const void*)w20510, "career.js:488 title"},
{(const void*)w20673, "career.js:631 stage"},
{(const void*)w20806, "career.js:1009 function"},
{(const void*)w21158, "shopollie.js:1 stove"},
{(const void*)w21464, "shophome.js:90 function"},
{(const void*)w21537, "shophome.js:144 function"},
{(const void*)w21543, "shophome.js:146 function"},
{(const void*)w21574, "shopshed.js:52 function"},
{(const void*)w21812, "shoplife.js:46 function"},
{(const void*)w21868, "shopvoice.js:64 turn"},
{(const void*)w21901, "shopsound.js:36 tune"},
{(const void*)w21967, "shop.js:59 function"},
{(const void*)w22150, "shopbig.js:60 function"},
{(const void*)w22176, "shopfilm.js:40 open"},
{(const void*)w22301, "firstevening.js:32 function"},
{(const void*)w22308, "firstevening.js:45 tap"},
{(const void*)w22493, "lastweek.js:54 function"},
{(const void*)w22637, "weekcard.js:135 function"},
{(const void*)w22639, "weekcard.js:137 dog"},
{(const void*)w22697, "weekcard.js:175 function"},
{(const void*)w22805, "storyart.js:66 under11"},
{(const void*)w22819, "storyart.js:78 function"},
{(const void*)w22986, "storyart.js:169 function"},
{(const void*)w23050, "storyart.js:196 bikedown"},
{(const void*)w23070, "storyart.js:203 function"},
{(const void*)w23080, "storyart.js:205 over"},
{(const void*)w23082, "storyart.js:207 function"},
{(const void*)w23116, "storyart.js:217 function"},
{(const void*)w23117, "storyart.js:217 function"},
{(const void*)w23199, "storyview.js:49 scene"},
{(const void*)w23228, "roadpages.js:27 function"},
{(const void*)w23247, "roadpages.js:46 grid"},
{(const void*)w23408, "careerview.js:72 function"},
{(const void*)w23497, "careerview.js:182 info"},
{(const void*)w23563, "careerview.js:256 function"},
{(const void*)w23649, "main.js:88 function"},
{(const void*)f23696, "main.js:233 slide4"},
{(const void*)w23712, "main.js:259 ruled2"},
{(const void*)w23772, "main.js:303 walks"},
{(const void*)w24003, "main.js:495 worth2"},
{(const void*)w24063, "main.js:557 level"},
{(const void*)w24112, "main.js:591 function"},
{(const void*)w24190, "main.js:640 function"},
{(const void*)w24204, "main.js:646 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
