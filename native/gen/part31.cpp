#include "game.hpp"
// rack 13773
Value f128(Value P15_9470, double back6_9471) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9470, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9470}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9472 = (truthy(back6_9471) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9470, (truthy(back6_9471) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9472, 0.0), !truthy(back6_9471));
(void)({ const Value t1541[] = {P15_9470, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9470, (truthy(back6_9471) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9472, 1.0), !truthy(back6_9471));
(void)({ const Value t1542[] = {P15_9470, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9473 = element(t1544, 0.0); Value y12_9474 = element(t1544, 1.0);
{
Value p_9475 = ({ const Value t1545[] = {Value(112.0), y02_9473, Value(125.0), y12_9474, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9470; ({ const Value t1547[] = {p_9475, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9470; ({ const Value t1549[] = {p_9475, y02_9473, y12_9474, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9470; ({ const Value t1551[] = {p_9475, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9476 = 128.0;
for (; (y_9476 < 390.0); (void)(y_9476 = (y_9476 + 18.0))) {
(void)({ const Value t1553 = P15_9470; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9476), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9470; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9471)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9477 = t1558.now();
{
Value r4_9478 = ({ const Value t1559[] = {Value((num(x_9477) - 20.0)), Value(92.0), add(x_9477, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9470; ({ const Value t1561[] = {r4_9478, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9479 = (-14.0);
for (; (q2_9479 < 18.0); (void)(q2_9479 = (q2_9479 + 8.0))) {
(void)({ const Value t1563 = P15_9470; ({ const Value t1564[] = {glue({TX(89), add(x_9477, Value(q2_9479)), TX(141), add(x_9477, Value(q2_9479)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// wall6 20148
Value f223(double dx_10238, double dy_10239, Value f3_10240, double v_10241, Value c2_10213, Value A3_10215, Value q2_10214) { if (missing(v_10241)) v_10241 = 1.0; 
(void)({ const Value t3053 = c2_10213; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10215) * v_10241); set(c2_10213, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10213; ({ const Value t3056[] = {Value(dx_10238), Value(dy_10239)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10240; set(c2_10213, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10213; ({ const Value t3059[] = {get(q2_10214, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10213; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// function 20234
Value w227(const Call& c) { (void)c;     Value q2_10287 = c[0]; 
return element(q2_10287, 1.0);
}
// put7 24068
Value f304(Value q2_10832, Value f3_10833, Value w_10834, Value al_10835, Value base11_10785, Value ctx_10757, Value P15_10774, Value grey2_10796, Value edge8_10790, Value ink2_10776, double u_10783) { Globals& G = *now_; 
if (!truthy(q2_10832)) {
return undefined;
}
if (truthy(f3_10833)) {
{
(void)({ const Value t4324 = base11_10785; set(ctx_10757, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10833; set(ctx_10757, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10757; ({ const Value t4327[] = {q2_10832}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10834)) {
{
(void)f303(w_10834, al_10835, u_10783, ctx_10757, base11_10785);
(void)({ const Value t4328 = (truthy(P15_10774) ? (((equal(q2_10832, G.hat_696) || equal(q2_10832, G.visor_697)) || equal(q2_10832, G.peak_698)) ? grey2_10796 : edge8_10790) : ink2_10776); set(ctx_10757, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10757; ({ const Value t4330[] = {q2_10832}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// crown3 24093
Value f309(Value q2_10850, Value lit8_10792, Value ctx_10757, double W9_10782, Value lv_10770, double fin2_10772, double u_10783, Value base11_10785, Value P15_10774, Value topL_10788, Value footL_10789, Value lum2_10778, Value fill_10777, Value d_10764) { 
for (Walk t4356(lit8_10792); t4356.next();) { Value l_10851 = t4356.now();
(void)({ double t4358 = (((W9_10782 * 0.5) + (equal(lv_10770, Value(2.0)) ? (1.1 + (0.3 * fin2_10772)) : 0.8)) / u_10783); Value t4359 = element(l_10851, 0.0); Value t4360 = element(l_10851, 1.0); Value t4361 = f307(l_10851, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10757, topL_10788, footL_10789, lum2_10778, fill_10777, d_10764); f153(ctx_10757, q2_10850, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10785) * num(element(l_10851, 2.0))); (t4357 * (truthy(get(P15_10774, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 24175
Value w318(const Call& c) { (void)c;     Value h4_10896 = c[0]; 
return ({ const Value t4549[] = {h4_10896, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// function 24788
Value w344(const Call& c) { (void)c;   const Value A3_11058 = c.fn->held_()[0]; const Value B14_11059 = c.fn->held_()[1]; const Value base11_10785 = c.fn->held_()[2]; const Value ctx_10757 = c.fn->held_()[3]; const Value line10_11047 = c.fn->held_()[4]; const Value tone3_10775 = c.fn->held_()[5]; const double u_10783 = num(c.fn->held_()[6]);   
(void)f340(A3_11058, B14_11059, ctx_10757);
(void)({ const Value t5341 = base11_10785; set(ctx_10757, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11058, ctx_10757, tone3_10775); set(ctx_10757, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10757; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10783, ctx_10757, base11_10785);
(void)({ const Value t5345 = line10_11047; set(ctx_10757, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10757; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// sun 45364
Value f579(Value q2_12880, Value K2_12852, Value dim15_12865, Value css12_12858, Value mixc18_12859, Value o_12856, Value L5_12860) { 
return (less(get(K2_12852, NM(559), SITE(5501)), Value(0.3), 1) ? f578(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860) : ({ const Value t8985[] = {({ const Value t8986[] = {({ const Value t8987 = K2_12852; ({ const Value t8988[] = {get(o_12856, NM(522), SITE(5496)), ({ const Value t8989 = L5_12860; ({ const Value t8990[] = {q2_12880}; invoke(t8989, NM(624), SITE(5497), t8990, uint32_t(1)); }); })}; invoke(t8987, NM(372), SITE(5498), t8988, uint32_t(2)); }); }), get(L5_12860, NM(104), SITE(5499)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12860, NM(502), SITE(5500)))))))}; call(mixc18_12859, undefined, t8986, uint32_t(3)); })}; call(css12_12858, undefined, t8985, uint32_t(1)); }));
}
// function 47866
Value w653(const Call& c) { (void)c;   const Value put7_13247 = c.fn->held_()[0]; Box* top3_13214 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13407 = c.fn->held_()[2]; const Value high4_13232 = c.fn->held_()[3]; const Value humps_13230 = c.fn->held_()[4]; const double m3_13221 = num(c.fn->held_()[5]); const Value X_13219 = c.fn->held_()[6]; const Value E2_13227 = c.fn->held_()[7]; const Value H7_13225 = c.fn->held_()[8]; const Value G23_13226 = c.fn->held_()[9]; const Value c2_13201 = c.fn->held_()[10]; const Value items_13244 = c.fn->held_()[11];  Value o_13409 = c[0]; Value i_13410 = c[1]; 
return ({ Value t10152 = ({ Value t10144 = get(o_13409, NM(7), SITE(6186)); add(t10144, Value((num(get(o_13409, NM(85), SITE(6187))) / 2.0))); }); f642(TX(369), t10152, made(SHAPE(105), {Value((({ Value t10150 = get(o_13409, NM(7), SITE(6192)); less(t10150, top3_13214->v, 0); }) ? (num(lengthOf(({ const Value t10145 = pins2_13407; ({ const Value t10146[] = {Value(function(w654, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13214), 0)}, 2))}; invoke(t10145, NM(70), SITE(6188), t10146, uint32_t(1)); }); }), SITE(6189))) - num(i_13410)) : ({ Value t10149 = add(i_13410, Value(1.0)); (num(t10149) - num(lengthOf(({ const Value t10147 = pins2_13407; ({ const Value t10148[] = {Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13214), 0)}, 2))}; invoke(t10147, NM(70), SITE(6190), t10148, uint32_t(1)); }); }), SITE(6191)))); }))), Value(Jround(num(element(f637(({ Value t10151 = get(o_13409, NM(7), SITE(6193)); add(t10151, Value((num(get(o_13409, NM(85), SITE(6194))) / 2.0))); }), humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 0.0))))}), c2_13201, items_13244); });
}
// function 47974
Value w673(const Call& c) { (void)c;     Value i_13474 = c[0]; 
return Value(equal(get(i_13474, NM(83), SITE(6219)), TX(61)));
}
// of4 48138
Value f751(Value s2_13721, Value f3_13722, Box* blend4_13177, Box* REG_13135, Box* find2_13173, Box* EDGE8_13176, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
const Value t10520 = listOf(f739(s2_13721, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); Value a2_13723 = element(t10520, 0.0); Value b_13724 = element(t10520, 1.0); Value t_13725 = element(t10520, 2.0);
return (truthy(t_13725) ? ({ const Value t10521[] = {({ const Value t10522[] = {element(REG_13135->v, a2_13723), a2_13723}; call(f3_13722, undefined, t10522, uint32_t(2)); }), ({ const Value t10523[] = {element(REG_13135->v, b_13724), b_13724}; call(f3_13722, undefined, t10523, uint32_t(2)); }), t_13725}; call(G.mix3_265, undefined, t10521, uint32_t(3)); }) : ({ const Value t10524[] = {element(REG_13135->v, a2_13723), a2_13723}; call(f3_13722, undefined, t10524, uint32_t(2)); }));
}
Value w751(const Call& c) { (void)c; Box* blend4_13177 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f751(c[0], c[1], blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// W9 48588
Value f811(double o0_14015, double h0_14016, Value o1_14017, double h1_14018, double h22_14019, double h32_14020, Value c2_14021, Value L5_13966, Value p_14011, Value out10_13967) { 
return ({ const Value t10855 = L5_13966; ({ const Value t10856[] = {f800(p_14011, Value(o0_14015), h0_14016, out10_13967), f800(p_14011, o1_14017, h1_14018, out10_13967), f800(p_14011, o1_14017, h22_14019, out10_13967), f800(p_14011, Value(o0_14015), h32_14020, out10_13967), c2_14021, Value(3.0)}; invoke(t10855, NM(767), SITE(6746), t10856, uint32_t(6)); }); });
}
// profile 50083
Value f854(Value sh4_14361) { Globals& G = *now_; 
if (truthy(get(sh4_14361, NM(796), SITE(7154)))) {
return get(sh4_14361, NM(796), SITE(7155));
}
Value o_14362 = ({ const Value t11348 = G.LEVELS_1587; ({ const Value t11349[] = {Value(function(w855, "", 1, {sh4_14361}, 2))}; invoke(t11348, NM(16), SITE(7156), t11349, uint32_t(1)); }); });
{ try {
(void)({ const Value t11351 = o_14362; set(sh4_14361, NM(796), t11351, SITE(7157)); t11351; });
}
 catch (Thrown& t11350) { (void)t11350; 
} }
return o_14362;
}
// officer 51360
Value f908(Value c2_14892, Value X_14893, Value win3_14894, double w_14895, Value line10_14896, Value tone3_14897, Value look7_14898, Value time_14899) { Globals& G = *now_; 
bool us_14900 = ((equal(look7_14898, TX(723)) || equal(look7_14898, TX(735))) || equal(look7_14898, TX(733))); Value vest_14901 = ((us_14900 || equal(look7_14898, TX(726))) ? TX(753) : (equal(look7_14898, TX(730)) ? TX(754) : TX(755))); double nod_14902 = (0.02 * std::sin((num(time_14899) * 1.3))); double top3_14903 = 1.46;
(void)({ const Value t12534 = line10_14896; set(c2_14892, NM(289), t12534, SITE(8125)); t12534; });
(void)({ const double t12535 = w_14895; set(c2_14892, NM(290), Value(t12535), SITE(8126)); t12535; });

(void)f909(listed({listed({add(X_14893, Value(0.12)), Value((-0.06))}), listed({add(X_14893, Value(0.1)), Value(0.42)}), listed({add(X_14893, Value(0.06)), Value(0.84)})}), 0.13, TX(756), c2_14892, line10_14896, w_14895, tone3_14897);
(void)f909(listed({listed({Value((num(X_14893) - 0.1)), Value((-0.06))}), listed({Value((num(X_14893) - 0.06)), Value(0.42)}), listed({X_14893, Value(0.84)})}), 0.13, TX(756), c2_14892, line10_14896, w_14895, tone3_14897);
(void)({ const Value t12536 = c2_14892; invoke(t12536, NM(119), SITE(8127), nullptr, uint32_t(0)); });
(void)({ const Value t12537 = c2_14892; ({ const Value t12538[] = {Value((num(X_14893) - 0.13)), Value(0.82)}; invoke(t12537, NM(326), SITE(8128), t12538, uint32_t(2)); }); });
(void)({ const Value t12539 = c2_14892; ({ const Value t12540[] = {add(X_14893, Value(0.16)), Value(0.82)}; invoke(t12539, NM(276), SITE(8129), t12540, uint32_t(2)); }); });
(void)({ const Value t12541 = c2_14892; ({ const Value t12542[] = {add(X_14893, Value(0.08)), Value(top3_14903)}; invoke(t12541, NM(276), SITE(8130), t12542, uint32_t(2)); }); });
(void)({ const Value t12543 = c2_14892; ({ const Value t12544[] = {Value((num(X_14893) - 0.16)), Value((top3_14903 - 0.02))}; invoke(t12543, NM(276), SITE(8131), t12544, uint32_t(2)); }); });
(void)({ const Value t12545 = c2_14892; invoke(t12545, NM(277), SITE(8132), nullptr, uint32_t(0)); });
(void)({ const Value t12547 = ({ const Value t12546[] = {vest_14901}; call(tone3_14897, undefined, t12546, uint32_t(1)); }); set(c2_14892, NM(27), t12547, SITE(8133)); t12547; });
(void)({ const Value t12548 = c2_14892; invoke(t12548, NM(204), SITE(8134), nullptr, uint32_t(0)); });
(void)({ const Value t12549 = line10_14896; set(c2_14892, NM(289), t12549, SITE(8135)); t12549; });
(void)({ const double t12550 = w_14895; set(c2_14892, NM(290), Value(t12550), SITE(8136)); t12550; });
(void)({ const Value t12551 = c2_14892; invoke(t12551, NM(291), SITE(8137), nullptr, uint32_t(0)); });
if (equal(vest_14901, TX(755))) {
{
(void)({ const Value t12553 = ({ const Value t12552[] = {TX(738)}; call(tone3_14897, undefined, t12552, uint32_t(1)); }); set(c2_14892, NM(27), t12553, SITE(8138)); t12553; });
(void)({ const Value t12554 = c2_14892; ({ const Value t12555[] = {Value((num(X_14893) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12554, NM(46), SITE(8139), t12555, uint32_t(4)); }); });
}
}
(void)f909(listed({listed({Value((num(X_14893) - 0.04)), Value((top3_14903 - 0.09))}), listed({Value((num(X_14893) - 0.2)), Value(1.14)}), listed({Value((num(X_14893) - 0.4)), Value((1.18 + nod_14902))})}), 0.08, vest_14901, c2_14892, line10_14896, w_14895, tone3_14897);
(void)({ const Value t12557 = ({ const Value t12556[] = {TX(738)}; call(tone3_14897, undefined, t12556, uint32_t(1)); }); set(c2_14892, NM(27), t12557, SITE(8140)); t12557; });
(void)({ const Value t12558 = c2_14892; ({ const Value t12559[] = {Value((num(X_14893) - 0.5)), Value((1.17 + nod_14902)), Value(0.15), Value(0.1)}; invoke(t12558, NM(46), SITE(8141), t12559, uint32_t(4)); }); });
double hx7_14905 = (num(X_14893) - 0.12); double hy2_14906 = ((top3_14903 + 0.15) + nod_14902);
(void)({ const Value t12560 = c2_14892; invoke(t12560, NM(119), SITE(8142), nullptr, uint32_t(0)); });
(void)({ const Value t12561 = c2_14892; ({ const Value t12562[] = {Value(hx7_14905), Value(hy2_14906), Value(0.115), Value(0.0), Value(G.TAU14_1667)}; invoke(t12561, NM(275), SITE(8143), t12562, uint32_t(5)); }); });
(void)({ const Value t12564 = ({ const Value t12563[] = {TX(374)}; call(tone3_14897, undefined, t12563, uint32_t(1)); }); set(c2_14892, NM(27), t12564, SITE(8144)); t12564; });
(void)({ const Value t12565 = c2_14892; invoke(t12565, NM(204), SITE(8145), nullptr, uint32_t(0)); });
(void)({ const double t12566 = (w_14895 * 0.8); set(c2_14892, NM(290), Value(t12566), SITE(8146)); t12566; });
(void)({ const Value t12567 = c2_14892; invoke(t12567, NM(291), SITE(8147), nullptr, uint32_t(0)); });
(void)({ const Value t12568 = c2_14892; invoke(t12568, NM(119), SITE(8148), nullptr, uint32_t(0)); });
if (us_14900) {
{
(void)({ const Value t12569 = c2_14892; ({ const Value t12570[] = {Value((hx7_14905 - 0.24)), Value((hy2_14906 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12569, NM(120), SITE(8149), t12570, uint32_t(4)); }); });
(void)({ const Value t12571 = c2_14892; ({ const Value t12572[] = {Value((hx7_14905 + 0.1)), Value((hy2_14906 + 0.08))}; invoke(t12571, NM(326), SITE(8150), t12572, uint32_t(2)); }); });
(void)({ const Value t12573 = c2_14892; ({ const Value t12574[] = {Value((hx7_14905 + 0.07)), Value((hy2_14906 + 0.2))}; invoke(t12573, NM(276), SITE(8151), t12574, uint32_t(2)); }); });
(void)({ const Value t12575 = c2_14892; ({ const Value t12576[] = {Value((hx7_14905 - 0.1)), Value((hy2_14906 + 0.2))}; invoke(t12575, NM(276), SITE(8152), t12576, uint32_t(2)); }); });
(void)({ const Value t12577 = c2_14892; ({ const Value t12578[] = {Value((hx7_14905 - 0.12)), Value((hy2_14906 + 0.08))}; invoke(t12577, NM(276), SITE(8153), t12578, uint32_t(2)); }); });
(void)({ const Value t12579 = c2_14892; invoke(t12579, NM(277), SITE(8154), nullptr, uint32_t(0)); });
(void)({ const Value t12581 = ({ const Value t12580[] = {TX(757)}; call(tone3_14897, undefined, t12580, uint32_t(1)); }); set(c2_14892, NM(27), t12581, SITE(8155)); t12581; });
}
} else {
{
(void)({ const Value t12582 = c2_14892; ({ const Value t12583[] = {Value((hx7_14905 - 0.19)), Value((hy2_14906 + 0.04))}; invoke(t12582, NM(326), SITE(8156), t12583, uint32_t(2)); }); });
(void)({ const Value t12584 = c2_14892; ({ const Value t12585[] = {Value((hx7_14905 + 0.12)), Value((hy2_14906 + 0.05))}; invoke(t12584, NM(276), SITE(8157), t12585, uint32_t(2)); }); });
(void)({ const Value t12586 = c2_14892; ({ const Value t12587[] = {Value((hx7_14905 + 0.14)), Value((hy2_14906 + 0.15))}; invoke(t12586, NM(276), SITE(8158), t12587, uint32_t(2)); }); });
(void)({ const Value t12588 = c2_14892; ({ const Value t12589[] = {Value((hx7_14905 - 0.13)), Value((hy2_14906 + 0.17))}; invoke(t12588, NM(276), SITE(8159), t12589, uint32_t(2)); }); });
(void)({ const Value t12590 = c2_14892; invoke(t12590, NM(277), SITE(8160), nullptr, uint32_t(0)); });
(void)({ const Value t12592 = ({ const Value t12591[] = {(equal(look7_14898, TX(715)) ? TX(724) : TX(758))}; call(tone3_14897, undefined, t12591, uint32_t(1)); }); set(c2_14892, NM(27), t12592, SITE(8161)); t12592; });
}
}
(void)({ const Value t12593 = c2_14892; invoke(t12593, NM(204), SITE(8162), nullptr, uint32_t(0)); });
(void)({ const Value t12594 = c2_14892; invoke(t12594, NM(291), SITE(8163), nullptr, uint32_t(0)); });
(void)({ win3_14894; undefined; });
return undefined;
}
// pretzel 57994
Value w998(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15488 = c.fn->held_()[0]; const Value c2_15485 = c.fn->held_()[1]; const Value x_15496 = c.fn->held_()[2]; const Value y_15497 = c.fn->held_()[3];   
(void)({ const Value t14130 = ({ const Value t14129[] = {TX(814)}; call(tint4_15488, undefined, t14129, uint32_t(1)); }); set(c2_15485, NM(289), t14130, SITE(9216)); t14130; });
(void)({ const double t14131 = 0.035; set(c2_15485, NM(290), Value(t14131), SITE(9217)); t14131; });
(void)({ const Value t14132 = c2_15485; invoke(t14132, NM(119), SITE(9218), nullptr, uint32_t(0)); });
(void)({ const Value t14133 = c2_15485; ({ const Value t14134[] = {add(x_15496, Value(0.03)), add(y_15497, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1886)}; invoke(t14133, NM(275), SITE(9219), t14134, uint32_t(5)); }); });
(void)({ const Value t14135 = c2_15485; ({ const Value t14136[] = {Value((num(x_15496) - 0.02)), add(y_15497, Value(0.03))}; invoke(t14135, NM(326), SITE(9220), t14136, uint32_t(2)); }); });
(void)({ const Value t14137 = c2_15485; ({ const Value t14138[] = {add(x_15496, Value(0.08)), add(y_15497, Value(0.1))}; invoke(t14137, NM(276), SITE(9221), t14138, uint32_t(2)); }); });
(void)({ const Value t14139 = c2_15485; invoke(t14139, NM(291), SITE(9222), nullptr, uint32_t(0)); });
return undefined;
}
// plug 58240
Value w1063(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14421 = listed({listed({x_15496, Value((num(y_15497) - 0.02))}), listed({add(x_15496, Value(0.03)), add(y_15497, Value(0.07))})}); f984(t14421, 0.03, ({ const Value t14420[] = {TX(882)}; call(tint4_15488, undefined, t14420, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14423 = listed({listed({add(x_15496, Value(0.03)), add(y_15497, Value(0.07))}), listed({add(x_15496, Value(0.04)), add(y_15497, Value(0.1))})}); f984(t14423, 0.02, ({ const Value t14422[] = {TX(654)}; call(tint4_15488, undefined, t14422, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// function 62122
Value w1217(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16646 = c.fn->held_()[0]; const Value p_16651 = c.fn->held_()[1]; const Value wood5_16666 = c.fn->held_()[2]; const Value T6_16641 = c.fn->held_()[3]; const Value css12_16648 = c.fn->held_()[4]; const Value n3_16653 = c.fn->held_()[5]; const Value G23_16660 = c.fn->held_()[6]; const Value seed2_16643 = c.fn->held_()[7]; const Value land2_16652 = c.fn->held_()[8]; const Value K2_16639 = c.fn->held_()[9]; const Value I2_16663 = c.fn->held_()[10];   
Value V5_16781 = ({ const Value t18879[] = {get(G.IN_2078, NM(1091), SITE(11938))}; call(box11_16646, undefined, t18879, uint32_t(1)); }); Value x_16782 = get(p_16651, NM(811), SITE(11939));
(void)({ const Value t18880 = V5_16781; ({ const Value t18881[] = {Value((num(x_16782) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1198(wood5_16666, undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18880, NM(120), SITE(11940), t18881, uint32_t(5)); }); });
(void)({ const Value t18882 = V5_16781; ({ const Value t18883[] = {Value((num(x_16782) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1198(get(T6_16641, NM(1089), SITE(11941)), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18882, NM(120), SITE(11942), t18883, uint32_t(6)); }); });
(void)({ const Value t18884 = V5_16781; ({ const Value t18885[] = {Value((num(x_16782) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1198(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18884, NM(120), SITE(11943), t18885, uint32_t(5)); }); });
Value t_16783 = add(x_16782, Value((num(get(p_16651, NM(103), SITE(11944))) * 0.22)));
(void)({ const Value t18886 = V5_16781; ({ const Value t18887[] = {Value((num(t_16783) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1198(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18886, NM(120), SITE(11945), t18887, uint32_t(5)); }); });
(void)({ const Value t18888 = V5_16781; ({ const Value t18889[] = {Value((num(t_16783) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1198(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18888, NM(120), SITE(11946), t18889, uint32_t(5)); }); });
(void)({ const Value t18890 = V5_16781; ({ const Value t18891[] = {Value((num(t_16783) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18892[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16653))))}; call(css12_16648, undefined, t18892, uint32_t(2)); }), Value(false)}; invoke(t18890, NM(120), SITE(11947), t18891, uint32_t(6)); }); });
{ double e_16784 = 0.0;
for (; (e_16784 < 3.0); (e_16784 = (e_16784 + 1.0))) {
(void)({ const Value t18894 = V5_16781; ({ const Value t18895[] = {Value(((num(x_16782) - ({ Value t18896 = get(p_16651, NM(103), SITE(11948)); (num(t18896) * (0.2 + (e_16784 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16784) & i32(1.0))))), f1198(element(G23_16660, Jmod(num(add(Value((e_16784 * 2.0)), seed2_16643)), 7.0)), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18894, NM(120), SITE(11949), t18895, uint32_t(6)); }); });
} }
if (equal(land2_16652, TX(527))) {
{
double u_16785 = (num(x_16782) - (num(get(p_16651, NM(103), SITE(11950))) * 0.5)); double w_16786 = (0.5 + (0.5 * num(({ const Value t18897[] = {Value((num(get(K2_16639, NM(507), SITE(11951))) * 3.0))}; call(G.sin7_2072, undefined, t18897, uint32_t(1)); }))));
(void)({ const Value t18898 = V5_16781; ({ const Value t18899[] = {Value(u_16785), Value(1.16), Value(0.1), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18898, NM(349), SITE(11952), t18899, uint32_t(4)); }); });
(void)({ const Value t18900 = V5_16781; ({ const Value t18901[] = {Value(u_16785), Value(1.3), Value(0.07), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18900, NM(349), SITE(11953), t18901, uint32_t(4)); }); });
(void)({ const Value t18902 = V5_16781; ({ const Value t18903[] = {Value((u_16785 + 0.07)), Value((1.2 + (0.1 * w_16786))), Value(0.04), Value(0.12), f1198(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18902, NM(120), SITE(11954), t18903, uint32_t(6)); }); });
}
}
return undefined;
}
// R6 62673
Value f1229(Value x_16865, Value h4_16866, Value mid6_16861) { 
return listed({({ const Value t19081 = mid6_16861; ({ const Value t19082[] = {x_16865}; invoke(t19081, NM(481), SITE(12108), t19082, uint32_t(1)); }); }), ({ const Value t19083 = mid6_16861; ({ const Value t19084[] = {h4_16866}; invoke(t19083, NM(485), SITE(12109), t19084, uint32_t(1)); }); })});
}
// function 63669
Value w1309(const Call& c) { (void)c;   const Value x_17284 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value q2_17285 = c.fn->held_()[2]; const Value css12_17238 = c.fn->held_()[3]; const Value mixc18_17239 = c.fn->held_()[4]; const Value n3_17249 = c.fn->held_()[5]; const Value c2_17236 = c.fn->held_()[6]; const Value look7_17246 = c.fn->held_()[7]; const Value K2_17234 = c.fn->held_()[8];  Value B14_17286 = c[0]; 
Value m3_17287 = get(B14_17286, NM(302), SITE(12656));
(void)({ const Value t19877 = B14_17286; ({ const Value t19878[] = {Value((num(x_17284) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19879[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17247, undefined, t19879, uint32_t(1)); })}; invoke(t19877, NM(120), SITE(12657), t19878, uint32_t(5)); }); });
(void)({ const Value t19880 = B14_17286; ({ const Value t19881[] = {listed({listed({listed({x_17284, Value(4.3)}), listed({add(x_17284, Value((truthy(q2_17285) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17287)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19880, NM(210), SITE(12658), t19881, uint32_t(4)); }); });
Value xl_17288 = add(x_17284, Value((truthy(q2_17285) ? 0.75 : (-0.75)))); Value X_17289 = ({ const Value t19882 = B14_17286; ({ const Value t19883[] = {xl_17288}; invoke(t19882, NM(481), SITE(12659), t19883, uint32_t(1)); }); }); Value Y_17290 = ({ const Value t19884 = B14_17286; ({ const Value t19885[] = {Value(4.42), xl_17288}; invoke(t19884, NM(485), SITE(12660), t19885, uint32_t(2)); }); });
(void)({ const Value t19889 = ({ const Value t19886[] = {({ const Value t19887[] = {({ const Value t19888[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17247, undefined, t19888, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17249}; call(mixc18_17239, undefined, t19887, uint32_t(3)); })}; call(css12_17238, undefined, t19886, uint32_t(1)); }); set(c2_17236, NM(27), t19889, SITE(12661)); t19889; });
(void)({ const Value t19890 = c2_17236; ({ const Value t19891[] = {Value((num(X_17289) - (0.24 * num(m3_17287)))), Y_17290, Value((0.48 * num(m3_17287))), Value((0.1 * num(m3_17287)))}; invoke(t19890, NM(46), SITE(12662), t19891, uint32_t(4)); }); });
if (less(n3_17249, Value(0.01), 1)) {
{
Value g_17291 = ({ const Value t19892 = c2_17236; ({ const Value t19893[] = {X_17289, Y_17290, Value(0.0), X_17289, Y_17290, Value((3.0 * num(m3_17287)))}; invoke(t19892, NM(44), SITE(12663), t19893, uint32_t(6)); }); });
(void)({ const Value t19894 = g_17291; ({ const Value t19895[] = {Value(0.0), ({ const Value t19896[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17249)))}; call(css12_17238, undefined, t19896, uint32_t(2)); })}; invoke(t19894, NM(45), SITE(12664), t19895, uint32_t(2)); }); });
(void)({ const Value t19897 = g_17291; ({ const Value t19898[] = {Value(1.0), ({ const Value t19899[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17238, undefined, t19899, uint32_t(2)); })}; invoke(t19897, NM(45), SITE(12665), t19898, uint32_t(2)); }); });
(void)({ const Value t19900 = g_17291; set(c2_17236, NM(27), t19900, SITE(12666)); t19900; });
(void)({ const Value t19901 = c2_17236; ({ const Value t19902[] = {Value((num(X_17289) - (3.0 * num(m3_17287)))), Value((num(Y_17290) - (3.0 * num(m3_17287)))), Value((6.0 * num(m3_17287))), Value((6.0 * num(m3_17287)))}; invoke(t19901, NM(46), SITE(12667), t19902, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19903 = q2_17285; !truthy(t19903) ? t19903 : get(look7_17246, NM(720), SITE(12668)); }))) {
(void)({ const Value t19904 = look7_17246; ({ const Value t19905[] = {K2_17234, B14_17286, P15_17247, x_17284}; invoke(t19904, NM(720), SITE(12669), t19905, uint32_t(4)); }); });
} else {
if (truthy(q2_17285)) {
{
(void)({ const Value t19906 = B14_17286; ({ const Value t19907[] = {listed({listed({Value((num(x_17284) - 0.06)), Value(3.2)}), listed({Value((num(x_17284) - 0.62)), Value(3.44)}), listed({Value((num(x_17284) - 0.62)), Value(2.94)})}), ({ const Value t19908[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17247, undefined, t19908, uint32_t(1)); })}; invoke(t19906, NM(509), SITE(12670), t19907, uint32_t(2)); }); });
(void)({ const Value t19909 = B14_17286; ({ const Value t19910[] = {Value((num(x_17284) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19911[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17247, undefined, t19911, uint32_t(1)); })}; invoke(t19909, NM(120), SITE(12671), t19910, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 63702
Value w1315(const Call& c) { (void)c;   const Value P15_17247 = c.fn->held_()[0];  Value B14_17300 = c[0]; 
{ double q2_17301 = 0.0;
for (; (q2_17301 < 14.0); (q2_17301 = (q2_17301 + 1.0))) {
(void)({ const Value t19929 = B14_17300; ({ const Value t19930[] = {Value(((-16.0) + (q2_17301 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19931[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17247, undefined, t19931, uint32_t(1)); })}; invoke(t19929, NM(120), SITE(12677), t19930, uint32_t(5)); }); });
} }
(void)({ const Value t19932 = B14_17300; ({ const Value t19933[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19934[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17247, undefined, t19934, uint32_t(1)); })}; invoke(t19932, NM(120), SITE(12678), t19933, uint32_t(5)); }); });
(void)({ const Value t19935 = B14_17300; ({ const Value t19936[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19937[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17247, undefined, t19937, uint32_t(1)); })}; invoke(t19935, NM(120), SITE(12679), t19936, uint32_t(5)); }); });
return undefined;
}
// house 63827
Value f1329(Value K2_17387, Value B14_17388, Value look7_17389, Value P15_17390, Value warm16_17391, Value i_17392) { Globals& G = *now_; 
const Value t20094 = K2_17387; needObject(t20094); Value c2_17393 = get(t20094, NM(186), SITE(12790)); const Value t20095 = G.WC_2129; needObject(t20095); Value a2_17394 = get(t20095, NM(60), SITE(12791)); Value b_17395 = get(t20095, NM(129), SITE(12792)); double w_17396 = (num(b_17395) - num(a2_17394)); Value m3_17397 = get(B14_17388, NM(302), SITE(12793));
(void)({ const Value t20096 = B14_17388; ({ const Value t20097[] = {a2_17394, Value(0.0), Value(w_17396), Value(2.7), ({ const Value t20098[] = {get(look7_17389, NM(568), SITE(12794))}; call(P15_17390, undefined, t20098, uint32_t(1)); })}; invoke(t20096, NM(120), SITE(12795), t20097, uint32_t(5)); }); });
if (!equal(get(look7_17389, NM(83), SITE(12796)), TX(577))) {
(void)({ const Value t20099 = B14_17388; ({ const Value t20100[] = {a2_17394, Value(0.0), Value(w_17396), Value(0.5), ({ const Value t20101[] = {({ const Value t20102 = get(look7_17389, NM(568), SITE(12797)); ({ const Value t20103[] = {Value(function(w1330, "", 1, {}, 2))}; invoke(t20102, NM(16), SITE(12798), t20103, uint32_t(1)); }); })}; call(P15_17390, undefined, t20101, uint32_t(1)); }), Value(false)}; invoke(t20099, NM(120), SITE(12799), t20100, uint32_t(6)); }); });
}
if (truthy(get(look7_17389, NM(1113), SITE(12800)))) {
(void)({ const Value t20104 = B14_17388; ({ const Value t20105[] = {({ const Value t20106 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t20107[] = {Value(function(w1331, "", 1, {a2_17394, b_17395}, 2))}; invoke(t20106, NM(16), SITE(12801), t20107, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t20104, NM(210), SITE(12802), t20105, uint32_t(3)); }); });
}
for (Walk t20108(listed({listed({Value((num(get(G.WC_2129, NM(1083), SITE(12803))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2129, NM(1083), SITE(12804)), Value(1.6)), Value(1.0)})})); t20108.next();) { const Value t20109 = listOf(t20108.now()); Value x_17401 = element(t20109, 0.0); Value who3_17402 = element(t20109, 1.0);
{
(void)({ const Value t20110 = B14_17388; ({ const Value t20111[] = {x_17401, Value(0.0), Value(1.0), Value(2.1), ({ const Value t20112[] = {(truthy(who3_17402) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17390, undefined, t20112, uint32_t(1)); })}; invoke(t20110, NM(120), SITE(12805), t20111, uint32_t(5)); }); });
(void)({ const Value t20113 = B14_17388; ({ const Value t20114[] = {add(x_17401, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t20115 = K2_17387; ({ const Value t20116[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t20115, NM(479), SITE(12806), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(349), SITE(12807), t20114, uint32_t(4)); }); });
(void)({ const Value t20117 = B14_17388; ({ const Value t20118[] = {(truthy(who3_17402) ? listed({listed({add(x_17401, Value(0.5)), Value(1.64)}), listed({add(x_17401, Value(0.34)), Value(1.3)}), listed({add(x_17401, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17401, Value(0.38)), Value(1.62)}), listed({add(x_17401, Value(0.62)), Value(1.62)}), listed({add(x_17401, Value(0.57)), Value(1.3)}), listed({add(x_17401, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t20117, NM(509), SITE(12808), t20118, uint32_t(3)); }); });
(void)({ const Value t20119 = B14_17388; ({ const Value t20120[] = {add(x_17401, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t20121 = K2_17387; ({ const Value t20122[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t20121, NM(479), SITE(12809), t20122, uint32_t(2)); }); })}; invoke(t20119, NM(349), SITE(12810), t20120, uint32_t(4)); }); });
}
}
for (Walk t20123(listed({add(a2_17394, Value(0.3)), Value((num(b_17395) - 1.0))})); t20123.next();) { Value x_17403 = t20123.now();
{
(void)({ const Value t20124 = B14_17388; ({ const Value t20125[] = {x_17403, Value(1.85), Value(0.7), Value(0.42), call(warm16_17391, undefined, nullptr, uint32_t(0))}; invoke(t20124, NM(120), SITE(12811), t20125, uint32_t(5)); }); });
(void)({ const Value t20126 = B14_17388; ({ const Value t20127[] = {listed({listed({listed({add(x_17403, Value(0.35)), Value(1.85)}), listed({add(x_17403, Value(0.35)), Value(2.27)})})})}; invoke(t20126, NM(210), SITE(12812), t20127, uint32_t(1)); }); });
}
}
(void)({ const Value t20128[] = {B14_17388, look7_17389, P15_17390, a2_17394, b_17395, Value(2.7), Value(1.15)}; call(G.lid4_2145, undefined, t20128, uint32_t(7)); });
(void)({ const Value t20129 = B14_17388; ({ const Value t20130[] = {Value((num(add(a2_17394, Value((w_17396 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t20131 = K2_17387; ({ const Value t20132[] = {({ const Value t20133[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17390, undefined, t20133, uint32_t(1)); })}; invoke(t20131, NM(479), SITE(12813), t20132, uint32_t(1)); }); })}; invoke(t20129, NM(120), SITE(12814), t20130, uint32_t(5)); }); });
Value wc2_17398 = ({ const Value t20135 = ({ const Value t20134[] = {get(K2_17387, NM(515), SITE(12815)), get(i_17392, NM(103), SITE(12816)), TX(1114)}; call(G.wordAt_1196, undefined, t20134, uint32_t(3)); }); truthy(t20135) ? t20135 : get(look7_17389, NM(626), SITE(12817)); });
(void)({ const Value t20136 = B14_17388; ({ const Value t20137[] = {wc2_17398, add(a2_17394, Value((w_17396 / 2.0))), Value(2.35), ({ const Value t20138[] = {wc2_17398, Value(2.0), Value(0.27)}; call(G.fitOf_1205, undefined, t20138, uint32_t(3)); }), ({ const Value t20139 = K2_17387; ({ const Value t20140[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t20139, NM(479), SITE(12818), t20140, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t20136, NM(39), SITE(12819), t20137, uint32_t(7)); }); });
(void)({ const Value t20141 = B14_17388; ({ const Value t20142[] = {add(b_17395, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t20143[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17390, undefined, t20143, uint32_t(1)); })}; invoke(t20141, NM(120), SITE(12820), t20142, uint32_t(5)); }); });
(void)({ const Value t20144 = B14_17388; ({ const Value t20145[] = {listed({listed({listed({add(b_17395, Value(0.35)), Value(0.72)}), listed({add(b_17395, Value(0.35)), Value(0.94)}), listed({add(b_17395, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17397)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t20144, NM(210), SITE(12821), t20145, uint32_t(4)); }); });
if (less(get(get(K2_17387, NM(207), SITE(12822)), NM(65), SITE(12823)), Value(0.01), 1)) {
{
Value X_17404 = ({ const Value t20146 = B14_17388; ({ const Value t20147[] = {add(get(G.WC_2129, NM(1083), SITE(12824)), Value(0.8))}; invoke(t20146, NM(481), SITE(12825), t20147, uint32_t(1)); }); }); Value Y_17405 = ({ const Value t20148 = B14_17388; ({ const Value t20149[] = {Value(2.3), get(G.WC_2129, NM(1083), SITE(12826))}; invoke(t20148, NM(485), SITE(12827), t20149, uint32_t(2)); }); }); Value g_17406 = ({ const Value t20150 = c2_17393; ({ const Value t20151[] = {X_17404, Y_17405, Value(0.0), X_17404, Y_17405, Value((3.4 * num(m3_17397)))}; invoke(t20150, NM(44), SITE(12828), t20151, uint32_t(6)); }); });
(void)({ const Value t20152 = g_17406; ({ const Value t20153[] = {Value(0.0), ({ const Value t20154 = K2_17387; ({ const Value t20155[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17387, NM(207), SITE(12829)), NM(65), SITE(12830)))))}; invoke(t20154, NM(479), SITE(12831), t20155, uint32_t(2)); }); })}; invoke(t20152, NM(45), SITE(12832), t20153, uint32_t(2)); }); });
(void)({ const Value t20156 = g_17406; ({ const Value t20157[] = {Value(1.0), ({ const Value t20158 = K2_17387; ({ const Value t20159[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20158, NM(479), SITE(12833), t20159, uint32_t(2)); }); })}; invoke(t20156, NM(45), SITE(12834), t20157, uint32_t(2)); }); });
(void)({ const Value t20160 = g_17406; set(c2_17393, NM(27), t20160, SITE(12835)); t20160; });
(void)({ const Value t20161 = c2_17393; ({ const Value t20162[] = {Value((num(X_17404) - (3.4 * num(m3_17397)))), Value((num(Y_17405) - (3.4 * num(m3_17397)))), Value((6.8 * num(m3_17397))), Value((6.8 * num(m3_17397)))}; invoke(t20161, NM(46), SITE(12836), t20162, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1329(const Call& c) { (void)c;  return Value(f1329(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 65610
static Sleeper g1578(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17975 = c[0]; 
Value v_17976 = (co_await Each{({ const Value t23744 = S44_17975; ({ const Value t23745[] = {made(SHAPE(319), {TX(1564)})}; invoke(t23744, NM(1146), SITE(15094), t23745, uint32_t(1)); }); })});
if (!truthy(v_17976)) {
co_return undefined;
}
Value a2_17977 = ({ const Value t23746 = v_17976; ({ const Value t23747[] = {TX(1134)}; invoke(t23746, NM(143), SITE(15095), t23747, uint32_t(1)); }); });
(void)({ const Value t23748 = S44_17975; ({ const Value t23749[] = {({ const Value t23750 = a2_17977; ({ const Value t23751[] = {Value(16.0)}; invoke(t23750, NM(606), SITE(15096), t23751, uint32_t(1)); }); })}; invoke(t23748, NM(453), SITE(15097), t23749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23752 = S44_17975; ({ const Value t23753[] = {Value(9.0)}; invoke(t23752, NM(1079), SITE(15098), t23753, uint32_t(1)); }); })});
Value off3_17978 = ({ const Value t23754 = S44_17975; ({ const Value t23755[] = {TX(1584), v_17976, Value((-12.0))}; invoke(t23754, NM(1153), SITE(15099), t23755, uint32_t(3)); }); }); Value b_17979 = ({ const Value t23756 = S44_17975; ({ const Value t23757[] = {TX(1585), get(v_17976, NM(7), SITE(15100)), Value((num(get(v_17976, NM(522), SITE(15101))) - 0.1)), made(SHAPE(325), {Value(((num(get(v_17976, NM(85), SITE(15102))) / 2.0) - 0.3))})}; invoke(t23756, NM(411), SITE(15103), t23757, uint32_t(4)); }); }); Value n3_17980 = ({ const Value t23758 = S44_17975; ({ const Value t23759[] = {TX(1134), ({ const Value t23760 = S44_17975; ({ const Value t23761[] = {TX(13), TX(9)}; invoke(t23760, NM(1137), SITE(15104), t23761, uint32_t(2)); }); })}; invoke(t23758, NM(1138), SITE(15105), t23759, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23762 = n3_17980; ({ const Value t23763[] = {Value((num(get(v_17976, NM(158), SITE(15106))) - 1.5)), get(v_17976, NM(271), SITE(15107))}; invoke(t23762, NM(1136), SITE(15108), t23763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23764 = n3_17980; ({ const Value t23765[] = {TX(278), Value(4.0)}; invoke(t23764, NM(1140), SITE(15109), t23765, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23766 = n3_17980; ({ const Value t23767[] = {TX(1240), Value(2.0)}; invoke(t23766, NM(1140), SITE(15110), t23767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23768 = S44_17975; ({ const Value t23769[] = {Value(function(w1579, "", 0, {a2_17977}, 2)), Value(40.0)}; invoke(t23768, NM(1151), SITE(15111), t23769, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23770 = a2_17977; ({ const Value t23771[] = {add(get(v_17976, NM(7), SITE(15112)), Value(0.6)), get(v_17976, NM(271), SITE(15113)), made(SHAPE(282), {Value(true)})}; invoke(t23770, NM(1136), SITE(15114), t23771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23772 = a2_17977; ({ const Value t23773[] = {TX(928), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t23772, NM(1140), SITE(15115), t23773, uint32_t(3)); }); })});
(void)call(off3_17978, undefined, nullptr, uint32_t(0));
(void)({ const bool t23774 = true; set(b_17979, NM(1144), Value(t23774), SITE(15116)); t23774; });
(void)({ const Value t23775 = S44_17975; ({ const Value t23776[] = {TX(1586), Value((-14.0)), v_17976}; invoke(t23775, NM(1122), SITE(15117), t23776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23777 = S44_17975; ({ const Value t23778[] = {({ const Value t23779 = a2_17977; ({ const Value t23780[] = {TX(1240), Value(2.0)}; invoke(t23779, NM(1140), SITE(15118), t23780, uint32_t(2)); }); }), ({ const Value t23781 = n3_17980; ({ const Value t23782[] = {TX(1399), Value(2.0)}; invoke(t23781, NM(1140), SITE(15119), t23782, uint32_t(2)); }); })}; invoke(t23777, NM(292), SITE(15120), t23778, uint32_t(2)); }); })});
(void)({ const Value t23783 = S44_17975; ({ const Value t23784[] = {({ const Value t23785 = n3_17980; invoke(t23785, NM(143), SITE(15121), nullptr, uint32_t(0)); })}; invoke(t23783, NM(453), SITE(15122), t23784, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23786 = v_17976; ({ const Value t23787[] = {a2_17977}; invoke(t23786, NM(1147), SITE(15123), t23787, uint32_t(1)); }); })});
(void)({ const Value t23788 = v_17976; invoke(t23788, NM(1148), SITE(15124), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23789 = S44_17975; ({ const Value t23790[] = {Value(1.4)}; invoke(t23789, NM(1079), SITE(15125), t23790, uint32_t(1)); }); })});
(void)({ const Value t23791 = v_17976; invoke(t23791, NM(1149), SITE(15126), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66245
static Sleeper g1646(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_18126 = c.fn->held_()[0]; const Value S44_18125 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25065 = e_18126; ({ const Value t25066[] = {add(element(get(S44_18125, NM(545), SITE(16041)), 1.0), Value(6.0)), get(S44_18125, NM(522), SITE(16042)), made(SHAPE(271), {Value(1.2)})}; invoke(t25065, NM(1136), SITE(16043), t25066, uint32_t(3)); }); })});
(void)({ const bool t25067 = true; set(e_18126, NM(1144), Value(t25067), SITE(16044)); t25067; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67601
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18572 = c[0]; 
Value l_18573 = ({ const Value t27914[] = {S44_18572, listed({TX(53), TX(1121), TX(1345), TX(1122)}), Value(3.0)}; call(G.group4_2169, undefined, t27914, uint32_t(3)); });
(void)(co_await Each{({ const Value t27915 = S44_18572; ({ Arr* t27916 = array(1); spread(t27916, ({ const Value t27917 = l_18573; ({ const Value t27918[] = {Value(function(w1809, "", 2, {S44_18572}, 2))}; invoke(t27917, NM(16), SITE(17872), t27918, uint32_t(1)); }); })); const Value t27916r = invoke(t27915, NM(292), SITE(17873), t27916->a, uint32_t(t27916->n)); keep(t27916); t27916r; }); })});
for (Walk t27919(listed({TX(1181), TX(1497), TX(699), TX(1492)})); t27919.next();) { Value p_18576 = t27919.now();
(void)(co_await Each{({ const Value t27920 = S44_18572; ({ Arr* t27921 = array(1); spread(t27921, ({ const Value t27922 = l_18573; ({ const Value t27923[] = {Value(function(w1810, "", 2, {p_18576}, 2))}; invoke(t27922, NM(16), SITE(17874), t27923, uint32_t(1)); }); })); const Value t27921r = invoke(t27920, NM(292), SITE(17875), t27921->a, uint32_t(t27921->n)); keep(t27921); t27921r; }); })});
}
(void)(co_await Each{({ const Value t27924 = S44_18572; ({ Arr* t27925 = array(1); spread(t27925, ({ const Value t27926 = l_18573; ({ const Value t27927[] = {Value(function(w1811, "", 1, {S44_18572}, 2))}; invoke(t27926, NM(16), SITE(17876), t27927, uint32_t(1)); }); })); const Value t27925r = invoke(t27924, NM(292), SITE(17877), t27925->a, uint32_t(t27925->n)); keep(t27925); t27925r; }); })});
(void)({ const Value t27928 = S44_18572; ({ const Value t27929[] = {TX(1491), Value((-23.0)), element(l_18573, 1.0)}; invoke(t27928, NM(1122), SITE(17878), t27929, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27930 = S44_18572; ({ Arr* t27931 = array(1); spread(t27931, ({ const Value t27932 = l_18573; ({ const Value t27933[] = {Value(function(w1812, "", 1, {}, 2))}; invoke(t27932, NM(16), SITE(17879), t27933, uint32_t(1)); }); })); const Value t27931r = invoke(t27930, NM(292), SITE(17880), t27931->a, uint32_t(t27931->n)); keep(t27931); t27931r; }); })});
(void)(co_await Each{({ const Value t27934 = S44_18572; ({ Arr* t27935 = array(1); spread(t27935, ({ const Value t27936 = l_18573; ({ const Value t27937[] = {Value(function(w1813, "", 1, {}, 2))}; invoke(t27936, NM(16), SITE(17881), t27937, uint32_t(1)); }); })); const Value t27935r = invoke(t27934, NM(292), SITE(17882), t27935->a, uint32_t(t27935->n)); keep(t27935); t27935r; }); })});
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69280
Value w1869(const Call& c) { (void)c;   const Value S44_18784 = c.fn->held_()[0];  Value a2_18787 = c[0]; Value i_18788 = c[1]; 
return ({ const Value t29230 = a2_18787; ({ const Value t29231[] = {Value(({ double t29232 = (num(get(S44_18784, NM(7), SITE(18740))) - 1.8); (t29232 + (num(i_18788) * 1.2)); })), get(S44_18784, NM(522), SITE(18741))}; invoke(t29230, NM(1136), SITE(18742), t29231, uint32_t(2)); }); });
}
// function 69471
Value w1906(const Call& c) { (void)c;     Value a2_18874 = c[0]; Value i_18875 = c[1]; 
return ({ const Value t29699 = a2_18874; ({ const Value t29700[] = {(truthy(i_18875) ? TX(636) : TX(928)), Value(3.0)}; invoke(t29699, NM(1140), SITE(19056), t29700, uint32_t(2)); }); });
}
// h4 74171
double f1998(double a2_19977, Value b_19978, Value seed2_19963, Value r4_19964, double i_19965, Box* n3_19970) { Globals& G = *now_; 
return (a2_19977 + ({ double t32070 = (num(b_19978) - a2_19977); (t32070 * num(({ const Value t32069[] = {seed2_19963, add(Value(3260.0), get(r4_19964, NM(1291), SITE(20573))), Value(i_19965), (n3_19970->v = Value((num(n3_19970->v) + 1.0)))}; call(G.hash_268, undefined, t32069, uint32_t(4)); }))); }));
}
// function 76917
Value w2051(const Call& c) { (void)c;     Value a2_20495 = c[0]; Value b_20496 = c[1]; 
return (({ Value t32847 = element(b_20496, 0.0); less(t32847, element(a2_20495, 0.0), 1); }) ? b_20496 : a2_20495);
}
// function 79280
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const double v_20724 = num(c.fn->held_()[0]); const Value sd_20699 = c.fn->held_()[1]; const Value m3_20689 = c.fn->held_()[2];  Value p_20725 = c[0]; 
return Value(({ Value t33660 = element(p_20725, 1.0); (num(t33660) - ((v_20724 + (0.5 * num(({ const Value t33659[] = {sd_20699, Value(1010.0), Value((num(element(p_20725, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33659, uint32_t(3)); })))) * num(m3_20689))); }));
}
// function 79387
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0]; const Value m3_20689 = c.fn->held_()[1]; const Value lit8_20816 = c.fn->held_()[2]; const Value dip2_20701 = c.fn->held_()[3]; const Value c2_20678 = c.fn->held_()[4]; const Value PX_20682 = c.fn->held_()[5]; const Value z_20688 = c.fn->held_()[6]; const Value PY_20683 = c.fn->held_()[7]; const Value world_20684 = c.fn->held_()[8];  Value X_20817 = c[0]; Value t_20818 = c[1]; Value i_20819 = c[2]; 
Value u_20820 = ({ const Value t33717[] = {sd_20699, Value(1022.0), i_20819}; call(G.hash_268, undefined, t33717, uint32_t(3)); }); Value g_20821 = ({ const Value t33718[] = {sd_20699, Value(1023.0), i_20819}; call(G.hash_268, undefined, t33718, uint32_t(3)); }); double l_20822 = (0.7 + (1.9 * num(g_20821))); const Value t33719 = listOf(f2101(X_20817, Value((num(t_20818) * (0.25 + (0.65 * num(u_20820))))), PX_20682, z_20688, m3_20689, PY_20683, world_20684)); Value x_20823 = element(t33719, 0.0); Value y_20824 = element(t33719, 1.0); double wd_20825 = ({ double t33720 = ((0.05 + (0.16 * num(u_20820))) * num(m3_20689)); (t33720 * (truthy(lit8_20816) ? (-0.8) : 1.0)); }); double lean6_20826 = ((({ double t33721 = (-num(dip2_20701)); (t33721 + ((num(g_20821) - 0.5) * 0.35)); }) * l_20822) * num(m3_20689));
(void)({ const Value t33722 = c2_20678; ({ const Value t33723[] = {x_20823, y_20824}; invoke(t33722, NM(326), SITE(21659), t33723, uint32_t(2)); }); });
(void)({ const Value t33724 = c2_20678; ({ const Value t33725[] = {add(add(x_20823, Value(wd_20825)), Value((lean6_20826 * 0.4))), add(y_20824, Value(((l_20822 * 0.42) * num(m3_20689))))}; invoke(t33724, NM(276), SITE(21660), t33725, uint32_t(2)); }); });
(void)({ const Value t33726 = c2_20678; ({ const Value t33727[] = {add(x_20823, Value(lean6_20826)), add(y_20824, Value((l_20822 * num(m3_20689))))}; invoke(t33726, NM(276), SITE(21661), t33727, uint32_t(2)); }); });
(void)({ const Value t33728 = c2_20678; ({ const Value t33729[] = {add(x_20823, Value((lean6_20826 * 0.4))), add(y_20824, Value(((l_20822 * 0.45) * num(m3_20689))))}; invoke(t33728, NM(276), SITE(21662), t33729, uint32_t(2)); }); });
(void)({ const Value t33730 = c2_20678; invoke(t33730, NM(277), SITE(21663), nullptr, uint32_t(0)); });
return undefined;
}
// function 80355
Value w2203(const Call& c) { (void)c;   const Value blind_21326 = c.fn->held_()[0];  Value q2_21429 = c[0]; Value i_21430 = c[1]; 
return Value(((f2200(q2_21429) && !f2198(q2_21429)) && !truthy(element(blind_21326, i_21430))));
}
// in_ 83867
Value f2369(double u_23193, Value at__23159, Value n3_23137, Value E2_23146, Box* land2_22176, Value b_23142, double turn9_23150, Box* f3_22179, Box* dz_22171, Box* WX_22217, Value FRONT5_22308) { Globals& G = *now_; 
Value p__23194 = f2368(Value(u_23193), n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308);
return ({ const Value t38945 = p__23194; !truthy(t38945) ? t38945 : ({ const Value t38943 = get(G.ROCK_2648, NM(117), SITE(24766)); ({ const Value t38944[] = {Value(function(w2370, "", 1, {p__23194}, 2))}; invoke(t38943, NM(73), SITE(24767), t38944, uint32_t(1)); }); }); });
}
// riverOf 84139
Value f2393(double X_23346, Value z_23347, Box* land2_22176) { 
return ({ const Value t39323 = ({ const Value t39322 = get(land2_22176->v, NM(1503), SITE(24995)); truthy(t39322) ? t39322 : Value(array()); }); ({ const Value t39324[] = {Value(function(w2394, "", 1, {Value(X_23346), z_23347, Value(reinterpret_cast<uint64_t>(land2_22176), 0)}, 2))}; invoke(t39323, NM(73), SITE(24996), t39324, uint32_t(1)); }); });
}
// w2 84926
double f2444(double k2_23779, double m3_23638) { 
return ((3.4 - (2.5 * k2_23779)) * m3_23638);
}
// picnic2 86228
Value f2538(double x_24414, Value y_24415, Value a2_24416, Box* c2_22158) { Globals& G = *now_; 
(void)({ Value t42318 = c2_22158->v; ({ const Value t42317 = ({ const Value t42316[] = {G.WHITE10_2653, a2_24416}; call(G.css2_2576, undefined, t42316, uint32_t(2)); }); set(t42318, NM(289), t42317, SITE(26782)); t42317; }); });
(void)({ const double t42319 = 1.2; set(c2_22158->v, NM(290), Value(t42319), SITE(26783)); t42319; });
(void)({ const Value t42320 = c2_22158->v; invoke(t42320, NM(119), SITE(26784), nullptr, uint32_t(0)); });
(void)({ const Value t42321 = c2_22158->v; ({ const Value t42322[] = {Value((x_24414 - 4.0)), Value((num(y_24415) - 2.0))}; invoke(t42321, NM(326), SITE(26785), t42322, uint32_t(2)); }); });
(void)({ const Value t42323 = c2_22158->v; ({ const Value t42324[] = {Value((x_24414 + 4.0)), Value((num(y_24415) - 2.0))}; invoke(t42323, NM(276), SITE(26786), t42324, uint32_t(2)); }); });
(void)({ const Value t42325 = c2_22158->v; ({ const Value t42326[] = {Value((x_24414 - 6.0)), add(y_24415, Value(1.4))}; invoke(t42325, NM(326), SITE(26787), t42326, uint32_t(2)); }); });
(void)({ const Value t42327 = c2_22158->v; ({ const Value t42328[] = {Value((x_24414 + 6.0)), add(y_24415, Value(1.4))}; invoke(t42327, NM(276), SITE(26788), t42328, uint32_t(2)); }); });
(void)({ const Value t42329 = c2_22158->v; ({ const Value t42330[] = {Value((x_24414 - 2.4)), Value((num(y_24415) - 2.0))}; invoke(t42329, NM(326), SITE(26789), t42330, uint32_t(2)); }); });
(void)({ const Value t42331 = c2_22158->v; ({ const Value t42332[] = {Value((x_24414 - 4.4)), add(y_24415, Value(5.0))}; invoke(t42331, NM(276), SITE(26790), t42332, uint32_t(2)); }); });
(void)({ const Value t42333 = c2_22158->v; ({ const Value t42334[] = {Value((x_24414 + 2.4)), Value((num(y_24415) - 2.0))}; invoke(t42333, NM(326), SITE(26791), t42334, uint32_t(2)); }); });
(void)({ const Value t42335 = c2_22158->v; ({ const Value t42336[] = {Value((x_24414 + 4.4)), add(y_24415, Value(5.0))}; invoke(t42335, NM(276), SITE(26792), t42336, uint32_t(2)); }); });
(void)({ const Value t42337 = c2_22158->v; invoke(t42337, NM(291), SITE(26793), nullptr, uint32_t(0)); });
return undefined;
}
// alone 86968
bool f2728(Value q2_25414, Value marks5_25372, double per_25367) { 
return (less(get(q2_25414, NM(61), SITE(27977)), Value(4.0), 3) || !truthy(({ const Value t44123 = marks5_25372; ({ const Value t44124[] = {Value(function(w2729, "", 1, {q2_25414, Value(per_25367)}, 2))}; invoke(t44123, NM(73), SITE(27978), t44124, uint32_t(1)); }); })));
}
// stucco 92591
Value f2915(Value P15_26591, double w_26592, double s2_26593, bool big4_26594) { Globals& G = *now_; 
Value q2_26596 = ({ Value t46575 = G.STUCCO_2954; element(t46575, double(i32((num(f2916(1.0, s2_26593)) * 5.0)) | i32(0.0))); }); Value t_26597 = ({ Value t46576 = G.ROOFS3_2955; element(t46576, double(i32((num(f2916(2.0, s2_26593)) * 4.0)) | i32(0.0))); }); bool two11_26598 = (big4_26594 || less(f2916(3.0, s2_26593), Value(0.5), 0)); double H7_26599 = (two11_26598 ? 6.0 : 3.1); double g_26600 = 5.6;
(void)({ const Value t46577 = P15_26591; ({ const Value t46578[] = {Value(0.0), Value((-0.3)), Value((w_26592 - g_26600)), Value((H7_26599 + 0.3)), q2_26596}; invoke(t46577, NM(488), SITE(29480), t46578, uint32_t(5)); }); });
(void)f2917(0.0, H7_26599, (w_26592 - g_26600), 1.5, 2.0, P15_26591, t_26597);
(void)({ const Value t46579 = P15_26591; ({ const Value t46580[] = {Value((w_26592 - g_26600)), Value((-0.3)), Value(g_26600), Value(3.2), q2_26596}; invoke(t46579, NM(488), SITE(29481), t46580, uint32_t(5)); }); });
(void)f2917(((w_26592 - g_26600) - 0.2), 2.9, (g_26600 + 0.2), 1.2, 1.5, P15_26591, t_26597);
(void)({ const Value t46581 = P15_26591; ({ const Value t46582[] = {Value(((w_26592 - g_26600) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46581, NM(488), SITE(29482), t46582, uint32_t(5)); }); });
(void)({ const Value t46583 = P15_26591; ({ const Value t46584[] = {({ const Value t46585 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46586[] = {Value(function(w2920, "", 1, {Value(w_26592), Value(g_26600)}, 2))}; invoke(t46585, NM(16), SITE(29483), t46586, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46583, NM(210), SITE(29484), t46584, uint32_t(3)); }); });
(void)({ const Value t46587 = P15_26591; ({ const Value t46588[] = {Value((w_26592 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46587, NM(133), SITE(29485), t46588, uint32_t(3)); }); });
double n3_26602 = Jmax(1.0, double(i32((((w_26592 - g_26600) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26613 = 0.0;
for (; (f3_26613 < (two11_26598 ? 2.0 : 1.0)); (f3_26613 = (f3_26613 + 1.0))) {
(void)({ const Value t46590 = P15_26591; ({ const Value t46591[] = {Value((0.9 + (truthy(f3_26613) ? 0.0 : 2.2))), Value((0.9 + (f3_26613 * 2.9))), Value((truthy(f3_26613) ? (n3_26602 + 1.0) : n3_26602)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26593 * 3.0) + f3_26613)), made(SHAPE(67), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46590, NM(495), SITE(29486), t46591, uint32_t(10)); }); });
} }
(void)({ const Value t46592 = P15_26591; ({ const Value t46593[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46594 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46594, double(i32((num(f2916(5.0, s2_26593)) * 2.0)) | i32(0.0))); })}; invoke(t46592, NM(487), SITE(29487), t46593, uint32_t(2)); }); });
if (less(f2916(6.0, s2_26593), Value(0.4), 0)) {
(void)({ const Value t46595 = P15_26591; ({ const Value t46596[] = {listed({listed({listed({Value(((w_26592 - g_26600) - 1.2)), Value((H7_26599 + 1.4))}), listed({Value(((w_26592 - g_26600) - 1.2)), Value((H7_26599 + 2.0))})})}), get(P15_26591, NM(190), SITE(29488)), Value(1.0)}; invoke(t46595, NM(210), SITE(29489), t46596, uint32_t(3)); }); });
}
return undefined;
}
// corner2 97120
Value f2951(Value K2_26887, Value P15_26888, double a2_26889, double w_26890, double h4_26891, Value C7_26892, Value D11_26893, Value name_26894, Value s2_26895) { Globals& G = *now_; 
Value L5_26896 = get(K2_26887, NM(207), SITE(29803));
(void)({ const Value t47156 = P15_26888; ({ const Value t47157[] = {Value(a2_26889), Value(0.0), Value(w_26890), Value(h4_26891), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t47156, NM(488), SITE(29804), t47157, uint32_t(5)); }); });
(void)({ const Value t47158 = P15_26888; ({ const Value t47159[] = {listed({listed({Value(a2_26889), Value(0.2)}), listed({Value(a2_26889), Value(3.8)}), listed({Value((a2_26889 + w_26890)), Value(3.8)}), listed({Value((a2_26889 + w_26890)), Value(0.2)})}), ({ const Value t47160 = K2_26887; ({ const Value t47161[] = {({ const Value t47162 = K2_26887; ({ const Value t47163[] = {({ const Value t47164 = L5_26896; ({ const Value t47165[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t47164, NM(193), SITE(29805), t47165, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t47166 = L5_26896; ({ const Value t47167[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47166, NM(220), SITE(29806), t47167, uint32_t(4)); }); }))))}; invoke(t47162, NM(480), SITE(29807), t47163, uint32_t(3)); }); })}; invoke(t47160, NM(479), SITE(29808), t47161, uint32_t(1)); }); }), Value(false)}; invoke(t47158, NM(487), SITE(29809), t47159, uint32_t(3)); }); });
if (less(get(P15_26888, NM(302), SITE(29810)), Value(4.0), 1)) {
(void)({ const Value t47168[] = {K2_26887, P15_26888, Value(function(w2952, "", 2, {s2_26895, Value(w_26890), Value(a2_26889)}, 2))}; call(G.alive_2630, undefined, t47168, uint32_t(3)); });
}
{ double e_26906 = 0.0;
for (; (e_26906 < 4.0); (e_26906 = (e_26906 + 1.0))) {
{
double y_26907 = (4.4 + ((e_26906 * (h4_26891 - 5.4)) / 4.0));
(void)({ const Value t47170 = P15_26888; ({ const Value t47171[] = {Value((a2_26889 - 0.3)), Value(y_26907), Value((w_26890 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t47170, NM(488), SITE(29811), t47171, uint32_t(6)); }); });
(void)({ const Value t47172[] = {K2_26887, P15_26888, Value(a2_26889), Value((y_26907 + 0.25)), Value((a2_26889 + w_26890)), Value((y_26907 + 0.25)), Value(Jround((w_26890 * 1.2))), (truthy(double(i32(e_26906) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26888, NM(302), SITE(29812)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26906 * 0.3)))}; call(G.bulbs_3048, undefined, t47172, uint32_t(10)); });
}
} }
Value l_26897 = ({ const Value t47173[] = {Value(18.0), Value(function(w2953, "", 1, {Value(a2_26889), Value(w_26890), Value(h4_26891)}, 2))}; call(G.ring2_3051, undefined, t47173, uint32_t(2)); });
(void)({ const Value t47174[] = {K2_26887, P15_26888, listed({l_26897}), D11_26893, Value(1.8)}; call(G.tube5_2849, undefined, t47174, uint32_t(5)); });
{
double g_26909 = Jmin(2.6, ((w_26890 / num(lengthOf(name_26894, SITE(29813)))) * 1.5)); double b_26910 = (((num(lengthOf(name_26894, SITE(29814))) * g_26909) * 0.44) + 1.6);
(void)({ const Value t47175 = P15_26888; ({ const Value t47176[] = {Value(((a2_26889 + (w_26890 / 2.0)) - (b_26910 / 2.0))), Value(((h4_26891 * 0.62) - (g_26909 * 0.3))), Value(b_26910), Value((g_26909 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t47175, NM(488), SITE(29815), t47176, uint32_t(5)); }); });
(void)({ const Value t47177[] = {K2_26887, P15_26888, name_26894, Value((a2_26889 + (w_26890 / 2.0))), Value((h4_26891 * 0.62)), Value(g_26909), C7_26892, ({ const Value t47178[] = {K2_26887, s2_26895}; call(G.flick2_2851, undefined, t47178, uint32_t(2)); })}; call(G.word2_3049, undefined, t47177, uint32_t(8)); });
}
(void)({ const Value t47179[] = {K2_26887, P15_26888, Value(function(w2954, "", 2, {Value(a2_26889), Value(h4_26891), Value(w_26890), C7_26892}, 2))}; call(G.alive_2630, undefined, t47179, uint32_t(3)); });
return undefined;
}
// function 98303
Value w3006(const Call& c) { (void)c;   const Value cl_27257 = c.fn->held_()[0];  Value e_27264 = c[0]; 
return ({ const Value t48028[] = {({ const Value t48029 = cl_27257; ({ const Value t48030[] = {e_27264, add(e_27264, Value(2.0))}; invoke(t48029, NM(74), SITE(30344), t48030, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30343)), undefined, t48028, uint32_t(2)); });
}
// function 100774
Value w3085(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0];  Value a2_27829 = c[0]; 
return listed({listed({Value((num(a2_27829) * num(w_27793))), Value(0.1)}), listed({Value((num(a2_27829) * num(w_27793))), Value(2.7)})});
}
// h4 101537
Value f3120(double e_28103, Value sd_28040, Box* j_28091) { Globals& G = *now_; 
return ({ const Value t49798[] = {sd_28040, Value(e_28103), j_28091->v}; call(G.hash_268, undefined, t49798, uint32_t(3)); });
}
// function 103983
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28850 = num(c.fn->held_()[0]); const double b_28851 = num(c.fn->held_()[1]); const double h4_28852 = num(c.fn->held_()[2]);  Value __28856 = c[0]; Value e_28857 = c[1]; 
return listed({listed({({ const Value t51499[] = {Value(a2_28850), Value(b_28851), Value((num(add(e_28857, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51499, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51500[] = {Value(a2_28850), Value(b_28851), Value((num(add(e_28857, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51500, uint32_t(3)); }), Value((h4_28852 + 0.1))})});
}
// over14 105634
Value f3245(Value K2_29264, Value n3_29265, Value z_29266, Value i0_29267, Value N8_29268, Value x02_29269, Value dx_29270, Value SP_29271, Value Y_29272) { Globals& G = *now_; 
(void)({ const Value t52246 = G.view4_3154; ({ const Value t52247[] = {K2_29264, n3_29265, z_29266, i0_29267, N8_29268, x02_29269, dx_29270, SP_29271, Y_29272}; invoke(t52246, NM(159), SITE(32794), t52247, uint32_t(9)); }); });
(void)f3089(K2_29264, z_29266, i0_29267, N8_29268, dx_29270, G.backhouse_3343);
Value A3_29273 = ({ Value t52248 = get(K2_29264, NM(619), SITE(32795)); element(t52248, get(K2_29264, NM(620), SITE(32796))); }); Value B14_29274 = ({ Value t52249 = get(K2_29264, NM(619), SITE(32797)); element(t52249, get(K2_29264, NM(622), SITE(32798))); });
if (truthy(({ const bool t52250 = less(z_29266, Value(7000.0), 3); !t52250 ? Value(t52250) : f3246(TX(2213), A3_29273, B14_29274); }))) {
(void)f3234(K2_29264, n3_29265, z_29266, i0_29267, N8_29268, x02_29269, dx_29270, SP_29271, Y_29272);
}
if (truthy(({ const bool t52251 = equal(z_29266, Value(1800.0)); !t52251 ? Value(t52251) : f3246(TX(2214), A3_29273, B14_29274); }))) {
(void)f3230(K2_29264);
}
if (truthy(({ const bool t52252 = less(z_29266, Value(260.0), 2); !t52252 ? Value(t52252) : f3246(TX(2215), A3_29273, B14_29274); }))) {
(void)f3241(K2_29264, z_29266, i0_29267, N8_29268, x02_29269, dx_29270, SP_29271, Y_29272);
}
if (truthy(({ const bool t52253 = (equal(z_29266, Value(95.0)) || equal(z_29266, Value(68.0))); !t52253 ? Value(t52253) : f3246(TX(2216), A3_29273, B14_29274); }))) {
(void)f3142(K2_29264, z_29266, i0_29267, N8_29268, x02_29269, dx_29270, SP_29271, Y_29272, undefined);
}
if (truthy(({ const bool t52254 = (((equal(z_29266, Value(1800.0)) || equal(z_29266, Value(900.0))) || equal(z_29266, Value(480.0))) || equal(z_29266, Value(260.0))); !t52254 ? Value(t52254) : f3246(TX(1993), A3_29273, B14_29274); }))) {
(void)({ const Value t52255[] = {K2_29264, z_29266, i0_29267, N8_29268, x02_29269, dx_29270, SP_29271, Y_29272}; call(G.skyline3_7741, undefined, t52255, uint32_t(8)); });
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 110905
Value w3308(const Call& c) { (void)c;   const Value c2_29897 = c.fn->held_()[0]; const Value P15_29889 = c.fn->held_()[1]; const Value a2_29890 = c.fn->held_()[2]; const Value h4_29891 = c.fn->held_()[3];  const Value t53577 = listOf(c[0]); Value x_29906 = element(t53577, 0.0); Value y_29907 = element(t53577, 1.0); Value i_29908 = c[1]; 
return ({ const Value t53578 = c2_29897; const Value t53579 = element(t53578, (truthy(i_29908) ? TX(257) : TX(258))); ({ const Value t53580[] = {({ const Value t53581 = P15_29889; ({ const Value t53582[] = {add(a2_29890, Value((num(x_29906) * num(h4_29891))))}; invoke(t53581, NM(481), SITE(33553), t53582, uint32_t(1)); }); }), ({ const Value t53583 = P15_29889; ({ const Value t53584[] = {Value((num(y_29907) * num(h4_29891)))}; invoke(t53583, NM(485), SITE(33554), t53584, uint32_t(1)); }); })}; call(t53579, t53578, t53580, uint32_t(2)); }); });
}
// spanishhouse 112350
Value f3363(Value K2_30386, Value P15_30387, Value r4_30388, Value mat5_30389, Value i_30390, Value W9_30391, Value X_30392) { Globals& G = *now_; 
const Value t54599 = K2_30386; needObject(t54599); Value L5_30393 = get(t54599, NM(207), SITE(34075)); Value w_30394 = add(W9_30391, Value(0.03)); double kind3_30395 = double(i32((num(({ const Value t54600[] = {Value(1.0)}; call(r4_30388, undefined, t54600, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30396 = (!(kind3_30395 == 3.0) && less(({ const Value t54601[] = {Value(2.0)}; call(r4_30388, undefined, t54601, uint32_t(1)); }), Value(0.72), 0)); double h4_30397 = (two11_30396 ? 6.6 : 3.8); Value wall6_30398 = ({ const Value t54602[] = {({ Value t54604 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54604, double(i32((num(({ const Value t54603[] = {Value(3.0)}; call(r4_30388, undefined, t54603, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30389, undefined, t54602, uint32_t(1)); }); Value wood5_30399 = ({ const Value t54605[] = {({ Value t54607 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54607, double(i32((num(({ const Value t54606[] = {Value(4.0)}; call(r4_30388, undefined, t54606, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30389, undefined, t54605, uint32_t(1)); }); Value tile2_30400 = ({ const Value t54608[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30389, undefined, t54608, uint32_t(1)); }); bool big4_30401 = less(get(P15_30387, NM(302), SITE(34076)), Value(4.0), 1); Value sh4_30402 = ({ const Value t54609[] = {({ Value t54611 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54611, double(i32((num(({ const Value t54610[] = {Value(5.0)}; call(r4_30388, undefined, t54610, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30389, undefined, t54609, uint32_t(1)); });
if ((kind3_30395 == 4.0)) {
{
(void)({ const Value t54612 = P15_30387; ({ const Value t54613[] = {Value(0.0), Value(0.0), w_30394, Value(3.0), wall6_30398}; invoke(t54612, NM(488), SITE(34077), t54613, uint32_t(5)); }); });
(void)({ const Value t54614 = P15_30387; ({ const Value t54615[] = {Value((-0.05)), Value(2.9), add(w_30394, Value(0.1)), Value(0.35), tile2_30400}; invoke(t54614, NM(488), SITE(34078), t54615, uint32_t(5)); }); });
double x_30403 = (num(w_30394) * 0.5);
(void)({ const Value t54616 = P15_30387; ({ const Value t54617[] = {listed({listed({Value((x_30403 - 1.3)), Value(0.0)}), listed({Value((x_30403 - 1.3)), Value(2.3)}), listed({Value((x_30403 - 1.2)), Value(3.6), Value(x_30403), Value(3.7)}), listed({Value((x_30403 + 1.2)), Value(3.6), Value((x_30403 + 1.3)), Value(2.3)}), listed({Value((x_30403 + 1.3)), Value(0.0)})}), wall6_30398}; invoke(t54616, NM(722), SITE(34079), t54617, uint32_t(2)); }); });
(void)({ const Value t54618 = P15_30387; ({ const Value t54619[] = {listed({listed({Value((x_30403 - 0.95)), Value(0.0)}), listed({Value((x_30403 - 0.95)), Value(2.2)}), listed({Value((x_30403 - 0.9)), Value(3.1), Value(x_30403), Value(3.15)}), listed({Value((x_30403 + 0.9)), Value(3.1), Value((x_30403 + 0.95)), Value(2.2)}), listed({Value((x_30403 + 0.95)), Value(0.0)})}), ({ const Value t54620[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30389, undefined, t54620, uint32_t(1)); })}; invoke(t54618, NM(722), SITE(34080), t54619, uint32_t(2)); }); });
(void)({ const Value t54621 = P15_30387; ({ const Value t54622[] = {({ const Value t54623 = global(NM(122), SITE(34081)); ({ const Value t54624[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3364, "", 2, {Value(x_30403)}, 2))}; invoke(t54623, NM(123), SITE(34082), t54624, uint32_t(2)); }); }), ({ const Value t54625[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30389, undefined, t54625, uint32_t(1)); }), Value(1.0)}; invoke(t54621, NM(210), SITE(34083), t54622, uint32_t(3)); }); });
{ double e_30406 = 0.0;
for (; (e_30406 < 7.0); (e_30406 = (e_30406 + 1.0))) {
(void)({ const Value t54627 = P15_30387; ({ const Value t54628[] = {({ const Value t54629[] = {Value(({ double t54630 = (num(i_30390) * 7.0); (t54630 + e_30406); })), Value((0.7 + ((e_30406 * num(w_30394)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54631[] = {Value((30.0 + e_30406))}; call(r4_30388, undefined, t54631, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t54629, uint32_t(7)); }), ({ const Value t54632[] = {(truthy(Jmod(e_30406, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30389, undefined, t54632, uint32_t(1)); }), Value(false)}; invoke(t54627, NM(487), SITE(34084), t54628, uint32_t(3)); }); });
} }
(void)({ double t54634 = (num(w_30394) * 0.16); f3305(K2_30386, P15_30387, Value(t54634), Value(8.0), i_30390, ({ const Value t54633[] = {G.LEAF2_3502}; call(mat5_30389, undefined, t54633, uint32_t(1)); }), TX(2248)); });
}
} else {
{
(void)({ const Value t54635 = P15_30387; ({ const Value t54636[] = {Value(0.0), Value(0.0), w_30394, Value(h4_30397), wall6_30398}; invoke(t54635, NM(488), SITE(34085), t54636, uint32_t(5)); }); });
if (less(({ const Value t54637[] = {Value(6.0)}; call(r4_30388, undefined, t54637, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30407 = 0.0;
for (; ({ double t54639 = e_30407; (t54639 < ((num(w_30394) / 1.6) - 1.0)); }); (e_30407 = (e_30407 + 1.0))) {
(void)({ const Value t54640 = P15_30387; ({ const Value t54641[] = {Value((0.2 + (e_30407 * 1.6))), Value(h4_30397), Value(0.8), Value(0.6), wall6_30398}; invoke(t54640, NM(488), SITE(34086), t54641, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54642 = P15_30387; ({ const Value t54643[] = {listed({listed({Value((-0.4)), Value((h4_30397 - 0.1))}), listed({Value(0.8), Value((h4_30397 + 1.9))}), listed({Value((num(w_30394) - 0.8)), Value((h4_30397 + 1.9))}), listed({add(w_30394, Value(0.4)), Value((h4_30397 - 0.1))})}), (less(({ const Value t54645[] = {Value(7.0)}; call(r4_30388, undefined, t54645, uint32_t(1)); }), Value(0.6), 0) ? tile2_30400 : ({ const Value t54644[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30389, undefined, t54644, uint32_t(1)); }))}; invoke(t54642, NM(487), SITE(34087), t54643, uint32_t(2)); }); });
}
if (big4_30401) {
{ double e_30408 = 0.0;
for (; (e_30408 < 5.0); (e_30408 = (e_30408 + 1.0))) {
(void)({ const Value t54647 = P15_30387; ({ const Value t54648[] = {({ const Value t54649[] = {Value(({ double t54650 = (num(i_30390) * 9.0); (t54650 + e_30408); })), Value((num(w_30394) * num(({ const Value t54651[] = {Value((40.0 + e_30408))}; call(r4_30388, undefined, t54651, uint32_t(1)); })))), Value((h4_30397 * num(({ const Value t54652[] = {Value((45.0 + e_30408))}; call(r4_30388, undefined, t54652, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3209, undefined, t54649, uint32_t(7)); }), ({ const Value t54653[] = {K2_30386, Value(0.06)}; call(G.dark3_3508, undefined, t54653, uint32_t(2)); }), Value(false)}; invoke(t54647, NM(487), SITE(34088), t54648, uint32_t(3)); }); });
} }
}
if ((kind3_30395 == 1.0)) {
{ double e_30409 = 0.0;
for (; (e_30409 < 3.0); (e_30409 = (e_30409 + 1.0))) {
{
double x_30410 = ((num(w_30394) * (e_30409 + 0.5)) / 3.0);
(void)({ const Value t54655 = P15_30387; ({ const Value t54656[] = {listed({listed({Value((x_30410 - 1.0)), Value(0.0)}), listed({Value((x_30410 - 1.0)), Value(1.9)}), listed({Value((x_30410 - 1.0)), Value(2.8), Value(x_30410), Value(2.85)}), listed({Value((x_30410 + 1.0)), Value(2.8), Value((x_30410 + 1.0)), Value(1.9)}), listed({Value((x_30410 + 1.0)), Value(0.0)})}), ({ const Value t54657 = K2_30386; ({ const Value t54658[] = {({ const Value t54659 = K2_30386; ({ const Value t54660[] = {({ const Value t54661 = L5_30393; ({ const Value t54662[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54661, NM(193), SITE(34089), t54662, uint32_t(1)); }); }), G.WARM19_3499, Value((0.6 * num(get(L5_30393, NM(65), SITE(34090)))))}; invoke(t54659, NM(480), SITE(34091), t54660, uint32_t(3)); }); })}; invoke(t54657, NM(479), SITE(34092), t54658, uint32_t(1)); }); })}; invoke(t54655, NM(722), SITE(34093), t54656, uint32_t(2)); }); });
}
} }
} else {
{
double x_30411 = (num(w_30394) * (0.2 + (0.1 * num(({ const Value t54663[] = {Value(8.0)}; call(r4_30388, undefined, t54663, uint32_t(1)); })))));
(void)({ const Value t54664 = P15_30387; ({ const Value t54665[] = {Value((x_30411 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30399}; invoke(t54664, NM(488), SITE(34094), t54665, uint32_t(5)); }); });
if (less(({ const Value t54666[] = {Value(9.0)}; call(r4_30388, undefined, t54666, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30412 = (num(w_30394) * 0.5); double b_30413 = (num(w_30394) * 0.4);
(void)({ const Value t54667 = P15_30387; ({ const Value t54668[] = {Value(a2_30412), Value(0.5), Value(b_30413), Value(1.8), ({ const Value t54669[] = {K2_30386, ({ const Value t54670[] = {Value(10.0)}; call(r4_30388, undefined, t54670, uint32_t(1)); })}; call(G.glass2_3514, undefined, t54669, uint32_t(2)); })}; invoke(t54667, NM(488), SITE(34095), t54668, uint32_t(5)); }); });
(void)({ const Value t54671 = P15_30387; ({ const Value t54672[] = {listed({listed({Value((a2_30412 - 0.2)), Value(2.5)}), listed({Value((a2_30412 - 0.5)), Value(2.0)}), listed({Value(((a2_30412 + b_30413) + 0.5)), Value(2.0)}), listed({Value(((a2_30412 + b_30413) + 0.2)), Value(2.5)})}), ({ const Value t54673[] = {({ Value t54675 = G.SHADE_3439; element(t54675, double(i32((num(({ const Value t54674[] = {Value(11.0)}; call(r4_30388, undefined, t54674, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30389, undefined, t54673, uint32_t(1)); })}; invoke(t54671, NM(487), SITE(34096), t54672, uint32_t(2)); }); });
(void)({ const Value t54676 = P15_30387; ({ const Value t54677[] = {({ Value t54679 = listed({TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271), TX(2272)}); element(t54679, double(i32((num(({ const Value t54678[] = {Value(12.0)}; call(r4_30388, undefined, t54678, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30412 + (b_30413 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54680[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30389, undefined, t54680, uint32_t(1)); })}; invoke(t54676, NM(39), SITE(34097), t54677, uint32_t(5)); }); });
}
} else {
for (Walk t54681(listed({Value(0.52), Value(0.78)})); t54681.next();) { Value q2_30414 = t54681.now();
{
(void)({ const Value t54682 = P15_30387; ({ const Value t54683[] = {Value((num(w_30394) * num(q2_30414))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54684[] = {K2_30386, ({ const Value t54685[] = {i_30390, Value(double(i32((num(q2_30414) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54685, uint32_t(2)); })}; call(G.pane7_3195, undefined, t54684, uint32_t(2)); })}; invoke(t54682, NM(488), SITE(34098), t54683, uint32_t(5)); }); });
(void)({ const Value t54686 = P15_30387; ({ const Value t54687[] = {Value(((num(w_30394) * num(q2_30414)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30402}; invoke(t54686, NM(488), SITE(34099), t54687, uint32_t(5)); }); });
(void)({ const Value t54688 = P15_30387; ({ const Value t54689[] = {Value(((num(w_30394) * num(q2_30414)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30402}; invoke(t54688, NM(488), SITE(34100), t54689, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30396) {
{
for (Walk t54690(listed({Value(0.18), Value(0.46), Value(0.74)})); t54690.next();) { Value q2_30415 = t54690.now();
{
(void)({ const Value t54691 = P15_30387; ({ const Value t54692[] = {Value((num(w_30394) * num(q2_30415))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54693[] = {K2_30386, ({ const Value t54694[] = {i_30390, Value(double(i32((num(q2_30415) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54694, uint32_t(2)); })}; call(G.pane7_3195, undefined, t54693, uint32_t(2)); })}; invoke(t54691, NM(488), SITE(34101), t54692, uint32_t(5)); }); });
if (big4_30401) {
{
(void)({ const Value t54695 = P15_30387; ({ const Value t54696[] = {Value(((num(w_30394) * num(q2_30415)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30402}; invoke(t54695, NM(488), SITE(34102), t54696, uint32_t(5)); }); });
(void)({ const Value t54697 = P15_30387; ({ const Value t54698[] = {Value(((num(w_30394) * num(q2_30415)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30402}; invoke(t54697, NM(488), SITE(34103), t54698, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54699[] = {Value(13.0)}; call(r4_30388, undefined, t54699, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30416 = 0.3; double b_30417 = (num(w_30394) - 0.3);
(void)({ const Value t54700 = P15_30387; ({ const Value t54701[] = {listed({listed({listed({Value(a2_30416), Value(3.3)}), listed({Value(a2_30416), Value(3.0)})}), listed({listed({Value(b_30417), Value(3.3)}), listed({Value(b_30417), Value(3.0)})})}), wood5_30399, Value(2.0)}; invoke(t54700, NM(210), SITE(34104), t54701, uint32_t(3)); }); });
(void)({ const Value t54702 = P15_30387; ({ const Value t54703[] = {Value(a2_30416), Value(3.1), Value((b_30417 - a2_30416)), Value(0.24), wood5_30399}; invoke(t54702, NM(488), SITE(34105), t54703, uint32_t(5)); }); });
(void)({ const Value t54704 = P15_30387; ({ const Value t54705[] = {({ Arr* t54706 = array(2); t54706->push(listed({listed({Value(a2_30416), Value(4.2)}), listed({Value(b_30417), Value(4.2)})})); spread(t54706, ({ const Value t54707 = global(NM(122), SITE(34106)); ({ const Value t54708[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3365, "", 2, {Value(a2_30416), Value(b_30417)}, 2))}; invoke(t54707, NM(123), SITE(34107), t54708, uint32_t(2)); }); })); Value{t54706}; }), wood5_30399, Value(1.0)}; invoke(t54704, NM(210), SITE(34108), t54705, uint32_t(3)); }); });
(void)({ const Value t54709 = P15_30387; ({ const Value t54710[] = {({ const Value t54711 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54712[] = {Value(function(w3366, "", 1, {Value(a2_30416), Value(b_30417)}, 2))}; invoke(t54711, NM(16), SITE(34109), t54712, uint32_t(1)); }); }), wood5_30399, Value(Jmax(1.2, (0.13 * num(get(P15_30387, NM(302), SITE(34110))))))}; invoke(t54709, NM(210), SITE(34111), t54710, uint32_t(3)); }); });
(void)({ const Value t54713 = P15_30387; ({ const Value t54714[] = {listed({listed({Value((a2_30416 - 0.3)), Value(5.9)}), listed({Value(a2_30416), Value(6.5)}), listed({Value(b_30417), Value(6.5)}), listed({Value((b_30417 + 0.3)), Value(5.9)})}), wood5_30399}; invoke(t54713, NM(487), SITE(34112), t54714, uint32_t(2)); }); });
if (less(({ const Value t54715[] = {Value(14.0)}; call(r4_30388, undefined, t54715, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30421 = 0.0;
for (; (e_30421 < 4.0); (e_30421 = (e_30421 + 1.0))) {
(void)({ const Value t54717 = P15_30387; ({ const Value t54718[] = {({ const Value t54719[] = {add(i_30390, Value(e_30421)), Value(((a2_30416 + 1.0) + ((e_30421 * ((b_30417 - a2_30416) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3209, undefined, t54719, uint32_t(7)); }), ({ const Value t54720[] = {(truthy(double(i32(e_30421) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30389, undefined, t54720, uint32_t(1)); }), Value(false)}; invoke(t54717, NM(487), SITE(34113), t54718, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54721[] = {Value(15.0)}; call(r4_30388, undefined, t54721, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30393, NM(65), SITE(34114)), Value(0.8), 0))) {
(void)({ const Value t54722[] = {K2_30386, add(X_30392, Value((num(w_30394) * 0.4))), i_30390, made(SHAPE(124), {(less(({ const Value t54723[] = {Value(16.0)}; call(r4_30388, undefined, t54723, uint32_t(1)); }), Value(0.4), 0) ? TX(1323) : TX(509)), Value((less(({ const Value t54724[] = {Value(17.0)}; call(r4_30388, undefined, t54724, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3539, undefined, t54722, uint32_t(4)); });
}
(void)({ const Value t54725[] = {K2_30386, P15_30387, listed({listed({Value((num(w_30394) * 0.34)), Value(2.7)})}), G.WARM19_3499, Value(1.0), Value(2.2)}; call(G.lampRow_3256, undefined, t54725, uint32_t(6)); });
return undefined;
}
Value w3363(const Call& c) { (void)c;  return Value(f3363(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112516
Value w3378(const Call& c) { (void)c;   const Value K2_30514 = c.fn->held_()[0];  Value q2_30517 = c[0]; 
return Value(((equal(get(q2_30517, NM(83), SITE(34227)), TX(486)) && ({ double t54978 = (num(get(q2_30517, NM(103), SITE(34228))) - 700.0); less(Value(t54978), get(K2_30514, NM(103), SITE(34229)), 0); })) && ({ Value t54979 = add(get(q2_30517, NM(101), SITE(34230)), Value(700.0)); less(t54979, get(K2_30514, NM(103), SITE(34231)), 1); })));
}
// P15 115575
Value f3412(Value i_30793, Value lo_30707, Value q2_30678, Value hi_30708, Box* S44_30679) { 
return (less(i_30793, Value(0.0), 0) ? lo_30707 : (less(i_30793, get(q2_30678, NM(1719), SITE(34786)), 3) ? hi_30708 : element(get(S44_30679->v, NM(124), SITE(34785)), i_30793)));
}
// lockWord 115612
Value f3415(Value w_30811, Value s2_30812) { Globals& G = *now_; 
Value q2_30813 = ({ const Value t55797[] = {w_30811, s2_30812}; call(G.lockAt_3611, undefined, t55797, uint32_t(2)); });
if (!truthy(q2_30813)) {
return TX(2);
}
Value S44_30814 = ({ const Value t55798[] = {w_30811, q2_30813}; call(G.lockState_3619, undefined, t55798, uint32_t(2)); }); Value i_30815 = ({ const Value t55799[] = {q2_30813, s2_30812}; call(G.roomAt_3615, undefined, t55799, uint32_t(2)); });
if (!truthy(get(q2_30813, NM(271), SITE(34793)))) {
return TX(2291);
}
double h4_30816 = Jround((1013.0 * num(f3392(w_30811, s2_30812, undefined))));
return ((less(i_30815, Value(0.0), 0) || less(i_30815, get(q2_30813, NM(1719), SITE(34796)), 3)) ? TX(2) : ({ Value t55800 = glue({TX(2292), Value(h4_30816), TX(2293)}); add(t55800, (less(element(get(S44_30814, NM(473), SITE(34795)), i_30815), Value(0.02), 1) ? TX(2294) : (less(element(get(S44_30814, NM(473), SITE(34794)), i_30815), Value((-0.02)), 0) ? TX(2295) : TX(2)))); }));
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1])); }
// function 117040
Value w3432(const Call& c) { (void)c;     Value v2_30951 = c[0]; 
return Value((num(v2_30951) * 0.7));
}
// function 117706
Value w3499(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31297 = c.fn->held_()[0]; const double X_31375 = num(c.fn->held_()[1]); const Value thing2_31299 = c.fn->held_()[2]; const Value r4_31374 = c.fn->held_()[3]; const Value busy3_31294 = c.fn->held_()[4]; const Value K2_31287 = c.fn->held_()[5]; const Value i_31373 = c.fn->held_()[6]; const Value Q6_31288 = c.fn->held_()[7];   
if (!f3478(Value(X_31375), Value(43.0), undefined, K2_31287, Q6_31288)) {
return undefined;
}
(void)f3481(TX(2020), Value(X_31375), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3729, seen4_31297, K2_31287, Q6_31288);
if (less(({ const Value t57071[] = {Value(21.0)}; call(r4_31374, undefined, t57071, uint32_t(1)); }), busy3_31294, 0)) {
(void)f3463(K2_31287, Value((X_31375 - 0.4)), Value(42.9), ({ Obj* t57072 = object(4); copyInto(t57072, f3460(Value(std::floor((num(({ const Value t57073[] = {Value(22.0)}; call(r4_31374, undefined, t57073, uint32_t(1)); })) * 1000000.0))))); t57072->put(NM(361), ({ Value t57075 = listed({TX(1323), TX(1466), TX(1467), TX(1323)}); element(t57075, double(i32((num(({ const Value t57074[] = {Value(23.0)}; call(r4_31374, undefined, t57074, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57072->put(NM(370), Value(1.0)); t57072->put(NM(80), i_31373); Value{t57072}; }), MISSING);
}
if (({ Value t57077 = ({ const Value t57076[] = {Value(24.0)}; call(r4_31374, undefined, t57076, uint32_t(1)); }); less(t57077, Value((num(busy3_31294) * 0.5)), 0); })) {
(void)f3463(K2_31287, Value((X_31375 + 0.5)), Value(42.9), ({ Obj* t57078 = object(4); copyInto(t57078, f3460(Value(std::floor((num(({ const Value t57079[] = {Value(25.0)}; call(r4_31374, undefined, t57079, uint32_t(1)); })) * 1000000.0))))); t57078->put(NM(361), TX(1467)); t57078->put(NM(370), Value((-1.0))); t57078->put(NM(80), add(i_31373, Value(4.0))); Value{t57078}; }), MISSING);
}
return undefined;
}
// mixc 118738
Value w3623(const Call& c) { (void)c;     Value p_32128 = c[0]; 
return p_32128;
}
// at19 119115
Value f3653(Value az_32387, double h4_32388, Value turn8_32348, Value v0_32381) { 
return ({ const Value t59386[] = {add(v0_32381, az_32387), Value(h4_32388)}; call(turn8_32348, undefined, t59386, uint32_t(2)); });
}
// fit5 119524
Value f3662(Value t_32515, double h5_32516, Value q__32517, Value P15_32501, Value K2_32490) { Globals& G = *now_; 
return ({ const Value t59654 = P15_32501; ({ const Value t59655[] = {t_32515, Value((-1.65)), Value(3.7), Value(Jmin(h5_32516, (4.5 / (num(lengthOf(t_32515, SITE(37213))) * 0.44)))), ({ const Value t59656[] = {K2_32490, q__32517, Value(0.95)}; call(G.lit5_3779, undefined, t59656, uint32_t(3)); })}; invoke(t59654, NM(39), SITE(37214), t59655, uint32_t(5)); }); });
}
// function 119583
Value w3666(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32544 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32546 = c[0]; 
return ({ const Value t59685[] = {B14_32546, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32544->v), 6.0) + 6.0), 6.0))}; call(G.ROOF3_3796, undefined, t59685, uint32_t(4)); });
}
// locks 119693
Value f3671(Value K2_32606) { Globals& G = *now_; 
Value out10_32607 = Value(array()); const Value t59844 = K2_32606; needObject(t59844); Value X0_32608 = get(t59844, NM(613), SITE(37310)); Value X1_32609 = get(t59844, NM(614), SITE(37311));
for (Walk t59845(({ const Value t59846[] = {K2_32606}; call(G.seen2_3783, undefined, t59846, uint32_t(1)); })); t59845.next();) { Value q2_32610 = t59845.now();
{
Value S44_32611 = ({ const Value t59847[] = {get(K2_32606, NM(515), SITE(37312)), q2_32610}; call(G.lockState_3619, undefined, t59847, uint32_t(2)); });
{ Box* k_32612 = box(Value(0.0));
for (bool t59848 = false;; t59848 = true) { if (t59848) { k_32612 = box(k_32612->v); (k_32612->v = Value((num(k_32612->v) + 1.0)));
 } if (!({ Value t59849 = k_32612->v; less(t59849, lengthOf(get(q2_32610, NM(1718), SITE(37313)), SITE(37314)), 0); })) break;
{
Value X_32613 = ({ Value t59850 = get(q2_32610, NM(1718), SITE(37315)); element(t59850, k_32612->v); });
if ((less(X_32613, Value((num(X0_32608) - 4.0)), 0) || less(X_32613, add(X1_32609, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59851 = out10_32607; ({ const Value t59852[] = {listed({Value(99.0), Value(function(w3672, "", 0, {K2_32606, q2_32610, X_32613}, 2))})}; invoke(t59851, NM(2), SITE(37316), t59852, uint32_t(1)); }); });
if (less(({ Value t59853 = get(S44_32611, NM(171), SITE(37317)); element(t59853, k_32612->v); }), Value(0.999), 0)) {
(void)({ const Value t59854 = out10_32607; ({ const Value t59855[] = {listed({Value((({ Value t59860 = ({ const Value t59856 = K2_32606; ({ const Value t59857[] = {X_32613, Value(33.0)}; invoke(t59856, NM(523), SITE(37318), t59857, uint32_t(2)); }); }); less(t59860, ({ const Value t59858 = K2_32606; ({ const Value t59859[] = {get(K2_32606, NM(1072), SITE(37319)), Value(33.0)}; invoke(t59858, NM(523), SITE(37320), t59859, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3673, "", 0, {K2_32606, q2_32610, S44_32611, Value(reinterpret_cast<uint64_t>(k_32612), 0)}, 2))})}; invoke(t59854, NM(2), SITE(37321), t59855, uint32_t(1)); }); });
}
if (less(({ Value t59861 = get(S44_32611, NM(171), SITE(37322)); element(t59861, k_32612->v); }), Value(0.999), 0)) {
(void)({ const Value t59862 = out10_32607; ({ const Value t59863[] = {listed({add(G.Z0_3769, Value(0.1)), Value(function(w3674, "", 0, {K2_32606, q2_32610, S44_32611, Value(reinterpret_cast<uint64_t>(k_32612), 0)}, 2))})}; invoke(t59862, NM(2), SITE(37323), t59863, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59864 = out10_32607; ({ const Value t59865[] = {listed({Value(99.0), Value(function(w3675, "", 0, {K2_32606, q2_32610}, 2))})}; invoke(t59864, NM(2), SITE(37324), t59865, uint32_t(1)); }); });
{ double i_32614 = 0.0;
for (; ({ double t59867 = i_32614; less(Value(t59867), get(q2_32610, NM(1719), SITE(37325)), 0); }); (i_32614 = (i_32614 + 1.0))) {
for (Walk t59868(f3685(q2_32610, i_32614)); t59868.next();) { Value w_32615 = t59868.now();
if ((({ Value t59869 = get(w_32615, NM(481), SITE(37326)); less(t59869, Value((num(X0_32608) - 2.0)), 1); }) && ({ Value t59870 = get(w_32615, NM(481), SITE(37327)); less(t59870, add(X1_32609, Value(2.0)), 0); }))) {
(void)({ const Value t59871 = out10_32607; ({ const Value t59872[] = {listed({get(w_32615, NM(522), SITE(37328)), Value(function(w3676, "", 0, {K2_32606, w_32615}, 2))})}; invoke(t59871, NM(2), SITE(37329), t59872, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32607;
}
// over17 120884
Value f3717(Value K2_32900, Value n3_32901, Value z_32902, Value i0_32903, Value N8_32904, Value x02_32905, Value dx_32906, Value SP_32907, Value Y_32908) { Globals& G = *now_; 
const Value t60583 = K2_32900; needObject(t60583); Value c2_32909 = get(t60583, NM(186), SITE(37732)); Value L5_32910 = get(t60583, NM(207), SITE(37733)); Value world_32911 = get(t60583, NM(515), SITE(37734)); Value f3_32912 = get(t60583, NM(116), SITE(37735)); Value dz_32913 = get(t60583, NM(517), SITE(37736)); Value PX_32914 = get(t60583, NM(523), SITE(37737)); Value PY_32915 = get(t60583, NM(524), SITE(37738)); Value css12_32916 = get(t60583, NM(479), SITE(37739)); Value mixc18_32917 = get(t60583, NM(480), SITE(37740)); Value right2_32918 = get(t60583, NM(526), SITE(37741)); Value box11_32919 = get(t60583, NM(488), SITE(37742)); Value RG_32920 = get(t60583, NM(619), SITE(37743)); Value ra_32921 = get(t60583, NM(620), SITE(37744)); Value rb_32922 = get(t60583, NM(622), SITE(37745)); Value rt_32923 = get(t60583, NM(1600), SITE(37746)); double moon3_32924 = 1.0; Value cold3_32925 = (truthy(get(element(get(K2_32900, NM(619), SITE(37751)), ra_32921), NM(512), SITE(37752))) ? Value((truthy(get(element(get(K2_32900, NM(619), SITE(37747)), rb_32922), NM(512), SITE(37748))) ? 1.0 : (1.0 - num(rt_32923)))) : (truthy(get(element(get(K2_32900, NM(619), SITE(37749)), rb_32922), NM(512), SITE(37750))) ? rt_32923 : Value(0.0))); Value sd_32928 = get(world_32911, NM(516), SITE(37753)); Value z2_32929 = ({ const Value t60585 = ({ Value t60584 = G.Zs_3872; element(t60584, add(n3_32901, Value(1.0))); }); truthy(t60585) ? t60585 : Value(40.0); }); Value ground8_32930 = ({ const Value t60586 = L5_32910; ({ const Value t60587[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60586, NM(193), SITE(37754), t60587, uint32_t(1)); }); });
if ((less(z_32902, Value(100.0), 3) && less(get(L5_32910, NM(502), SITE(37755)), Value(0.02), 1))) {
{
Value side8_32937 = ({ const Value t60588[] = {Value((num(get(L5_32910, NM(271), SITE(37756))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60588, uint32_t(3)); }); double S_3_32938 = ({ const double t60589 = Jsign(num(side8_32937)); truthy(t60589) ? t60589 : 1.0; }); double A3_32939 = std::fabs(num(side8_32937));
if ((A3_32939 > 0.05)) {
{
(void)({ const Value t60590 = c2_32909; invoke(t60590, NM(119), SITE(37757), nullptr, uint32_t(0)); });
Value D11_32940 = ({ const Value t60592 = G.over17_7911; Value t60591 = get(t60592, NM(473), SITE(37758)); if (!truthy(t60591)) { t60591 = ({ const Value t60593[] = {Value(600.0)}; construct(global(NM(205), SITE(37760)), t60593, uint32_t(1)); }); set(t60592, NM(473), t60591, SITE(37759)); } t60591; });
{ double i_32942 = 0.0;
for (; less(Value(i_32942), N8_32904, 0); (i_32942 = (i_32942 + 1.0))) {
{
double v_32943 = 0.0;
{ double e_32944 = (-3.0);
for (; (e_32944 <= 3.0); (e_32944 = (e_32944 + 1.0))) {
{
Value a2_32945 = ({ const Value t60596[] = {Value(({ double t60597 = i_32942; (t60597 + e_32944); })), Value(0.0), Value((num(N8_32904) - 2.0))}; call(G.clamp4_264, undefined, t60596, uint32_t(3)); });
(void)(v_32943 = ({ double t60599 = v_32943; (t60599 + (({ Value t60598 = element(Y_32908, add(a2_32945, Value(1.0))); (num(t60598) - num(element(Y_32908, a2_32945))); }) * (-S_3_32938))); }));
}
} }
(void)({ double t60602 = i_32942; ({ const Value t60601 = ({ const Value t60600[] = {Value(((v_32943 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60600, uint32_t(3)); }); put(D11_32940, Value(t60602), t60601); t60601; }); });
}
} }
double dark5_32941 = ({ double t60608 = ({ double t60605 = (({ double t60604 = (0.46 - (0.1 * num(cold3_32925))); (t60604 + (0.34 * num(({ const Value t60603 = get(L5_32910, NM(433), SITE(37761)); truthy(t60603) ? t60603 : Value(0.0); })))); }) * A3_32939); (t60605 * num(get(L5_32910, NM(502), SITE(37762)))); }); (t60608 * (1.0 - (0.85 * num(({ const Value t60606 = K2_32900; ({ const Value t60607[] = {z_32902}; invoke(t60606, NM(519), SITE(37763), t60607, uint32_t(1)); }); }))))); });
if (less(z_32902, Value(1000.0), 1)) {
{
double G23_32946 = (num(z_32902) * 0.11); double m3_32947 = (num(f3_32912) / num(add(z_32902, dz_32913))); double a2_32948 = (std::floor((({ Value t60611 = get(K2_32900, NM(103), SITE(37764)); (num(t60611) - (({ Value t60610 = ({ const Value t60609[] = {get(K2_32900, NM(103), SITE(37765)), z_32902}; call(PX_32914, undefined, t60609, uint32_t(2)); }); (num(t60610) - num(get(box11_32919, NM(7), SITE(37766)))); }) / m3_32947)); }) / G23_32946)) - 1.0); double b_32949 = (std::ceil((num(({ Value t60613 = get(K2_32900, NM(103), SITE(37767)); add(t60613, Value(((num(right2_32918) - num(({ const Value t60612[] = {get(K2_32900, NM(103), SITE(37768)), z_32902}; call(PX_32914, undefined, t60612, uint32_t(2)); }))) / m3_32947))); })) / G23_32946)) + 1.0);
{ Box* i_32950 = box(Value(a2_32948));
for (bool t60614 = false;; t60614 = true) { if (t60614) { i_32950 = box(i_32950->v); (i_32950->v = Value((num(i_32950->v) + 1.0)));
 } if (!less(i_32950->v, Value(b_32949), 2)) break;
{
double X_32952 = (num(({ Value t60615 = add(i_32950->v, Value(0.15)); add(t60615, Value((0.7 * num(f3720(1.0, sd_32928, n3_32901, i_32950))))); })) * G23_32946); Value x_32953 = ({ const Value t60616[] = {Value(X_32952), z_32902}; call(PX_32914, undefined, t60616, uint32_t(2)); }); Value y_32954 = add(f3719(X_32952, Y_32908, N8_32904, dx_32906, i0_32903), Value(0.5)); double d_32955 = (((0.1 + (0.1 * num(f3720(2.0, sd_32928, n3_32901, i_32950)))) * num(z_32902)) * m3_32947); double w_32956 = (((0.035 + (0.05 * num(f3720(3.0, sd_32928, n3_32901, i_32950)))) * num(z_32902)) * m3_32947); double o_32957 = (((0.35 + (0.6 * num(f3720(4.0, sd_32928, n3_32901, i_32950)))) * d_32955) * (-S_3_32938));
if (less(f3720(0.0, sd_32928, n3_32901, i_32950), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60617 = c2_32909; ({ const Value t60618[] = {x_32953, f3721(0.0, X_32952, m3_32947, Y_32908, N8_32904, dx_32906, i0_32903)}; invoke(t60617, NM(326), SITE(37769), t60618, uint32_t(2)); }); });
(void)({ const Value t60619 = c2_32909; ({ const Value t60620[] = {Value((num(x_32953) - ((S_3_32938 * w_32956) * 0.5))), f3721((((-S_3_32938) * w_32956) * 0.5), X_32952, m3_32947, Y_32908, N8_32904, dx_32906, i0_32903), Value((num(x_32953) - (S_3_32938 * w_32956))), f3721(((-S_3_32938) * w_32956), X_32952, m3_32947, Y_32908, N8_32904, dx_32906, i0_32903)}; invoke(t60619, NM(327), SITE(37770), t60620, uint32_t(4)); }); });
(void)({ const Value t60621 = c2_32909; ({ const Value t60622[] = {Value(((num(x_32953) - (S_3_32938 * w_32956)) + (o_32957 * 0.2))), add(y_32954, Value((d_32955 * 0.5))), Value((num(add(x_32953, Value(o_32957))) - ((S_3_32938 * w_32956) * 0.5))), add(y_32954, Value(d_32955))}; invoke(t60621, NM(327), SITE(37771), t60622, uint32_t(4)); }); });
(void)({ const Value t60623 = c2_32909; ({ const Value t60624[] = {add(x_32953, Value((o_32957 * 0.1))), add(y_32954, Value((d_32955 * 0.55))), x_32953, y_32954}; invoke(t60623, NM(327), SITE(37772), t60624, uint32_t(4)); }); });
(void)({ const Value t60625 = c2_32909; invoke(t60625, NM(277), SITE(37773), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60628 = ({ const Value t60626[] = {({ const Value t60627[] = {get(L5_32910, NM(104), SITE(37774)), G.BLACK20_3851, Value(0.55)}; call(mixc18_32917, undefined, t60627, uint32_t(3)); }), Value((0.22 * dark5_32941))}; call(css12_32916, undefined, t60626, uint32_t(2)); }); set(c2_32909, NM(27), t60628, SITE(37775)); t60628; });
(void)({ const Value t60629 = c2_32909; invoke(t60629, NM(204), SITE(37776), nullptr, uint32_t(0)); });
(void)({ const Value t60630 = c2_32909; invoke(t60630, NM(119), SITE(37777), nullptr, uint32_t(0)); });
}
}
{ double i_32961 = 0.0;
for (; less(Value(i_32961), N8_32904, 0); (i_32961 = (i_32961 + 1.0))) {
(void)({ const Value t60632 = c2_32909; const Value t60633 = element(t60632, (truthy(i_32961) ? TX(257) : TX(258))); ({ const Value t60634[] = {add(x02_32905, Value((i_32961 * num(SP_32907)))), add(element(Y_32908, i_32961), Value(0.4))}; call(t60633, t60632, t60634, uint32_t(2)); }); });
} }
{ double i_32962 = (num(N8_32904) - 1.0);
for (; (i_32962 >= 0.0); (i_32962 = (i_32962 - 1.0))) {
(void)({ const Value t60636 = c2_32909; ({ const Value t60637[] = {add(x02_32905, Value((i_32962 * num(SP_32907)))), ({ Value t60640 = add(element(Y_32908, i_32962), Value(0.4)); add(t60640, Value(({ Value t60639 = element(D11_32940, i_32962); (num(t60639) * (17.0 + (5.0 * num(({ const Value t60638[] = {sd_32928, add(Value(3010.0), n3_32901), Value((num(add(i0_32903, Value(i_32962))) / 7.0))}; call(G.noise_269, undefined, t60638, uint32_t(3)); }))))); }))); })}; invoke(t60636, NM(276), SITE(37778), t60637, uint32_t(2)); }); });
} }
(void)({ const Value t60641 = c2_32909; invoke(t60641, NM(277), SITE(37779), nullptr, uint32_t(0)); });
(void)({ const Value t60644 = ({ const Value t60642[] = {({ const Value t60643[] = {get(L5_32910, NM(104), SITE(37780)), G.BLACK20_3851, Value(0.55)}; call(mixc18_32917, undefined, t60643, uint32_t(3)); }), Value(dark5_32941)}; call(css12_32916, undefined, t60642, uint32_t(2)); }); set(c2_32909, NM(27), t60644, SITE(37781)); t60644; });
(void)({ const Value t60645 = c2_32909; invoke(t60645, NM(204), SITE(37782), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3602(K2_32900, n3_32901, z_32902, z2_32929);
if (equal(n3_32901, Value(3.0))) {
(void)f3656(K2_32900);
}
if ((less(z_32902, Value(1000.0), 1) || less(z_32902, Value(60.0), 0))) {
return undefined;
}
Value sun_32932 = listed({get(L5_32910, NM(271), SITE(37783)), Value((-std::cos(std::asin(num(({ const Value t60646[] = {get(L5_32910, NM(271), SITE(37784)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60646, uint32_t(3)); }))))))});
{
double G23_32964 = (num(z_32902) * 0.44); const Value t60647 = listOf(f3722(G23_32964, K2_32900, PX_32914, z_32902, box11_32919, dz_32913, f3_32912, right2_32918)); Value a2_32965 = element(t60647, 0.0); Value b_32966 = element(t60647, 1.0); Value l_32967 = Value(array());
{ Box* i_32968 = box(a2_32965);
for (bool t60648 = false;; t60648 = true) { if (t60648) { i_32968 = box(i_32968->v); (i_32968->v = Value((num(i_32968->v) + 1.0)));
 } if (!less(i_32968->v, b_32966, 2)) break;
{ Box* e_32969 = box(Value(0.0));
for (bool t60649 = false;; t60649 = true) { if (t60649) { e_32969 = box(e_32969->v); (e_32969->v = Value((num(e_32969->v) + 1.0)));
 } if (!less(e_32969->v, Value(3.0), 0)) break;
{
double X_32971 = (num(({ Value t60650 = i_32968->v; add(t60650, f3723(1.0, sd_32928, n3_32901, e_32969, i_32968)); })) * G23_32964);
if ((({ Value t60652 = f3723(0.0, sd_32928, n3_32901, e_32969, i_32968); less(t60652, ({ Value t60651 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60651, e_32969->v); }), 1); }) || less(({ const Value t60653 = world_32911; ({ const Value t60654[] = {Value(X_32971), Value(function(w3724, "", 1, {}, 2))}; invoke(t60653, NM(267), SITE(37785), t60654, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32972 = ((num(z_32902) - num(z2_32929)) / 2.0); double R6_32973 = (half6_32972 * (truthy(e_32969->v) ? (0.1 + (0.16 * num(f3723(2.0, sd_32928, n3_32901, e_32969, i_32968)))) : (0.3 + (0.55 * Jpow(num(f3723(2.0, sd_32928, n3_32901, e_32969, i_32968)), 1.5))))); Value zc_32974 = ({ const Value t60655[] = {add(z2_32929, Value((R6_32973 * 1.12))), Value((num(z_32902) - (R6_32973 * 1.12))), f3723(3.0, sd_32928, n3_32901, e_32969, i_32968)}; call(G.mix3_265, undefined, t60655, uint32_t(3)); });
if (((((less(({ const Value t60656 = get(K2_32900, NM(104), SITE(37786)); ({ const Value t60657[] = {Value(X_32971), zc_32974}; invoke(t60656, NM(531), SITE(37787), t60657, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60658 = get(K2_32900, NM(104), SITE(37788)); ({ const Value t60659[] = {Value((X_32971 + (R6_32973 * 1.3))), zc_32974}; invoke(t60658, NM(531), SITE(37789), t60659, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60660 = get(K2_32900, NM(104), SITE(37790)); ({ const Value t60661[] = {Value((X_32971 - (R6_32973 * 1.3))), zc_32974}; invoke(t60660, NM(531), SITE(37791), t60661, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60662[] = {world_32911, Value(X_32971), zc_32974}; call(G.levelled_3640, undefined, t60662, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60665 = ({ const Value t60663[] = {world_32911, Value((X_32971 + R6_32973)), zc_32974}; call(G.levelled_3640, undefined, t60663, uint32_t(3)); }); add(t60665, ({ const Value t60664[] = {world_32911, Value((X_32971 - R6_32973)), zc_32974}; call(G.levelled_3640, undefined, t60664, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32975 = ({ const Value t60666 = K2_32900; ({ const Value t60667[] = {({ const Value t60668 = get(K2_32900, NM(104), SITE(37792)); ({ const Value t60669[] = {Value(X_32971), z2_32929}; invoke(t60668, NM(81), SITE(37793), t60669, uint32_t(2)); }); }), z2_32929}; invoke(t60666, NM(524), SITE(37794), t60667, uint32_t(2)); }); }); Value H7_32976 = ({ const Value t60670 = get(K2_32900, NM(104), SITE(37795)); ({ const Value t60671[] = {Value(X_32971), zc_32974}; invoke(t60670, NM(81), SITE(37796), t60671, uint32_t(2)); }); }); Value y12_32977 = ({ const Value t60672[] = {H7_32976, Value((num(zc_32974) - R6_32973))}; call(PY_32915, undefined, t60672, uint32_t(2)); }); Value y2_32978 = ({ const Value t60673[] = {H7_32976, add(zc_32974, Value(R6_32973))}; call(PY_32915, undefined, t60673, uint32_t(2)); }); Value x_32979 = ({ const Value t60674[] = {Value(X_32971), zc_32974}; call(PX_32914, undefined, t60674, uint32_t(2)); }); double rx_32980 = ({ double t60675 = (R6_32973 * num(f3_32912)); (t60675 / num(add(zc_32974, dz_32913))); });
(void)({ lo_32975; undefined; });
if (((((((num(y12_32977) - num(y2_32978)) < 0.7) || (rx_32980 < 1.6)) || less(x_32979, Value((num(get(box11_32919, NM(7), SITE(37797))) - (rx_32980 * 1.3))), 0)) || less(x_32979, add(right2_32918, Value((rx_32980 * 1.3))), 1)) || less(y2_32978, Value((num(f3719(X_32971, Y_32908, N8_32904, dx_32906, i0_32903)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60676 = l_32967; ({ const Value t60677[] = {listed({x_32979, Value((num(add(y12_32977, y2_32978)) / 2.0)), Value(rx_32980), Value(((num(y12_32977) - num(y2_32978)) / 2.0)), Value(((less(f3723(6.0, sd_32928, n3_32901, e_32969, i_32968), Value(0.62), 0) && (R6_32973 > (num(z_32902) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60676, NM(2), SITE(37798), t60677, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32967, SITE(37799)))) {
{
Value d_32984 = get(L5_32910, NM(502), SITE(37800));
(void)f3725(1.16, MISSING, MISSING, c2_32909, l_32967);
(void)({ const Value t60682 = ({ const Value t60678[] = {({ const Value t60679 = K2_32900; ({ const Value t60680[] = {z_32902, ({ const Value t60681[] = {ground8_32930, G.WHITE24_3850, Value(0.16)}; call(mixc18_32917, undefined, t60681, uint32_t(3)); })}; invoke(t60679, NM(372), SITE(37801), t60680, uint32_t(2)); }); }), Value((0.55 * moon3_32924))}; call(css12_32916, undefined, t60678, uint32_t(2)); }); set(c2_32909, NM(27), t60682, SITE(37802)); t60682; });
(void)({ const Value t60683 = c2_32909; invoke(t60683, NM(204), SITE(37803), nullptr, uint32_t(0)); });
(void)f3725(1.0, MISSING, MISSING, c2_32909, l_32967);
(void)({ const Value t60689 = ({ const Value t60684[] = {({ const Value t60685[] = {({ const Value t60686 = K2_32900; ({ const Value t60687[] = {z_32902, ground8_32930}; invoke(t60686, NM(372), SITE(37804), t60687, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60688 = get(L5_32910, NM(433), SITE(37805)); truthy(t60688) ? t60688 : Value(0.0); })))) * num(d_32984))))}; call(mixc18_32917, undefined, t60685, uint32_t(3)); }), Value(moon3_32924)}; call(css12_32916, undefined, t60684, uint32_t(2)); }); set(c2_32909, NM(27), t60689, SITE(37806)); t60689; });
(void)({ const Value t60690 = c2_32909; invoke(t60690, NM(204), SITE(37807), nullptr, uint32_t(0)); });
(void)f3725(0.74, ((-num(element(sun_32932, 0.0))) * 0.22), 0.16, c2_32909, l_32967);
(void)({ const Value t60695 = ({ const Value t60691[] = {({ const Value t60692 = K2_32900; ({ const Value t60693[] = {z_32902, ({ const Value t60694[] = {ground8_32930, G.BLACK20_3851, Value(0.16)}; call(mixc18_32917, undefined, t60694, uint32_t(3)); })}; invoke(t60692, NM(372), SITE(37808), t60693, uint32_t(2)); }); }), Value(moon3_32924)}; call(css12_32916, undefined, t60691, uint32_t(2)); }); set(c2_32909, NM(27), t60695, SITE(37809)); t60695; });
(void)({ const Value t60696 = c2_32909; invoke(t60696, NM(204), SITE(37810), nullptr, uint32_t(0)); });
if (less(cold3_32925, Value(0.02), 1)) {
{
(void)({ const Value t60697 = c2_32909; invoke(t60697, NM(119), SITE(37811), nullptr, uint32_t(0)); });
for (Walk t60698(l_32967); t60698.next();) { const Value t60699 = listOf(t60698.now()); Value x_32992 = element(t60699, 0.0); Value y_32993 = element(t60699, 1.0); Value rx_32994 = element(t60699, 2.0); Value ry_32995 = element(t60699, 3.0); Value ice_32996 = element(t60699, 4.0);
if (truthy(ice_32996)) {
{
(void)({ const Value t60700 = c2_32909; ({ const Value t60701[] = {Value(({ double t60702 = (num(x_32992) - ((num(element(sun_32932, 0.0)) * 0.3) * num(rx_32994))); (t60702 + (num(rx_32994) * 0.6)); })), add(y_32993, Value((0.24 * num(ry_32995))))}; invoke(t60700, NM(326), SITE(37812), t60701, uint32_t(2)); }); });
(void)({ const Value t60703 = c2_32909; ({ const Value t60704[] = {Value((num(x_32992) - ((num(element(sun_32932, 0.0)) * 0.3) * num(rx_32994)))), add(y_32993, Value((0.24 * num(ry_32995)))), Value((num(rx_32994) * 0.6)), Value((num(ry_32995) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t60703, NM(324), SITE(37813), t60704, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60710 = ({ const Value t60705[] = {({ const Value t60706 = K2_32900; ({ const Value t60707[] = {z_32902, ({ const Value t60708 = L5_32910; ({ const Value t60709[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60708, NM(193), SITE(37814), t60709, uint32_t(1)); }); })}; invoke(t60706, NM(372), SITE(37815), t60707, uint32_t(2)); }); }), Value((0.62 * num(cold3_32925)))}; call(css12_32916, undefined, t60705, uint32_t(2)); }); set(c2_32909, NM(27), t60710, SITE(37816)); t60710; });
(void)({ const Value t60711 = c2_32909; invoke(t60711, NM(204), SITE(37817), nullptr, uint32_t(0)); });
}
}
(void)f3725(1.04, MISSING, MISSING, c2_32909, l_32967);
(void)({ const Value t60713 = ({ const Value t60712[] = {get(K2_32900, NM(36), SITE(37818)), Value((0.34 * moon3_32924))}; call(css12_32916, undefined, t60712, uint32_t(2)); }); set(c2_32909, NM(289), t60713, SITE(37819)); t60713; });
(void)({ const double t60714 = 0.8; set(c2_32909, NM(290), Value(t60714), SITE(37820)); t60714; });
(void)({ const Value t60715 = c2_32909; invoke(t60715, NM(291), SITE(37821), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32910, NM(502), SITE(37822)), Value(0.05), 1)) {
{
double g_32997 = (num(z_32902) * 0.085); const Value t60716 = listOf(f3722(g_32997, K2_32900, PX_32914, z_32902, box11_32919, dz_32913, f3_32912, right2_32918)); Value p0_32998 = element(t60716, 0.0); Value p1_32999 = element(t60716, 1.0); double S44_33000 = (less(element(sun_32932, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_33001 = Value(array()); Value pale2_33002 = Value(array());
{ Box* i_33004 = box(p0_32998);
for (bool t60717 = false;; t60717 = true) { if (t60717) { i_33004 = box(i_33004->v); (i_33004->v = Value((num(i_33004->v) + 1.0)));
 } if (!less(i_33004->v, p1_32999, 2)) break;
{ Box* e_33005 = box(Value(0.0));
for (bool t60718 = false;; t60718 = true) { if (t60718) { e_33005 = box(e_33005->v); (e_33005->v = Value((num(e_33005->v) + 1.0)));
 } if (!less(e_33005->v, Value(2.0), 0)) break;
{

if (less(f3726(0.0, sd_32928, n3_32901, e_33005, i_33004), Value(0.5), 1)) {
continue;
}
double X_33007 = (num(({ Value t60719 = i_33004->v; add(t60719, f3726(1.0, sd_32928, n3_32901, e_33005, i_33004)); })) * g_32997); Value zc_33008 = ({ const Value t60720[] = {add(z2_32929, Value(1.0)), Value((num(z_32902) - 1.0)), f3726(2.0, sd_32928, n3_32901, e_33005, i_33004)}; call(G.mix3_265, undefined, t60720, uint32_t(3)); }); double R6_33009 = (num(z_32902) * (0.003 + (0.009 * Jpow(num(f3726(3.0, sd_32928, n3_32901, e_33005, i_33004)), 2.0))));
if ((less(({ const Value t60721 = get(K2_32900, NM(104), SITE(37823)); ({ const Value t60722[] = {Value(X_33007), zc_33008}; invoke(t60721, NM(531), SITE(37824), t60722, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60723[] = {world_32911, Value(X_33007), zc_33008}; call(G.levelled_3640, undefined, t60723, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_33010 = ({ const Value t60724[] = {Value(X_33007), zc_33008}; call(PX_32914, undefined, t60724, uint32_t(2)); }); Value y_33011 = ({ const Value t60725[] = {({ const Value t60726 = get(K2_32900, NM(104), SITE(37825)); ({ const Value t60727[] = {Value(X_33007), zc_33008}; invoke(t60726, NM(81), SITE(37826), t60727, uint32_t(2)); }); }), zc_33008}; call(PY_32915, undefined, t60725, uint32_t(2)); }); double rx_33012 = ({ double t60728 = (R6_33009 * num(f3_32912)); (t60728 / num(add(zc_33008, dz_32913))); });
if ((less(y_33011, add(f3719(X_33007, Y_32908, N8_32904, dx_32906, i0_32903), Value(1.5)), 0) || (rx_33012 < 0.8))) {
continue;
}
(void)({ const Value t60729 = dark5_33001; ({ const Value t60730[] = {x_33010, y_33011, Value(rx_33012)}; invoke(t60729, NM(2), SITE(37827), t60730, uint32_t(3)); }); });
(void)({ const Value t60731 = pale2_33002; ({ const Value t60732[] = {Value((num(x_33010) - ((S44_33000 * rx_33012) * 0.5))), add(y_33011, Value((rx_33012 * 0.16))), Value((rx_33012 * 0.8))}; invoke(t60731, NM(2), SITE(37828), t60732, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60737 = ({ const Value t60733[] = {({ const Value t60734 = K2_32900; ({ const Value t60735[] = {z_32902, ({ const Value t60736[] = {ground8_32930, G.WHITE24_3850, Value(0.13)}; call(mixc18_32917, undefined, t60736, uint32_t(3)); })}; invoke(t60734, NM(372), SITE(37829), t60735, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32910, NM(502), SITE(37830)))))}; call(css12_32916, undefined, t60733, uint32_t(2)); }); set(c2_32909, NM(27), t60737, SITE(37831)); t60737; });
(void)f3727(pale2_33002, 0.2, c2_32909);
(void)({ const Value t60743 = ({ const Value t60738[] = {({ const Value t60739[] = {({ const Value t60740 = K2_32900; ({ const Value t60741[] = {z_32902, ground8_32930}; invoke(t60740, NM(372), SITE(37832), t60741, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60742 = get(L5_32910, NM(433), SITE(37833)); truthy(t60742) ? t60742 : Value(0.0); })))))}; call(mixc18_32917, undefined, t60739, uint32_t(3)); }), Value((0.75 * num(get(L5_32910, NM(502), SITE(37834)))))}; call(css12_32916, undefined, t60738, uint32_t(2)); }); set(c2_32909, NM(27), t60743, SITE(37835)); t60743; });
(void)f3727(dark5_33001, 0.15, c2_32909);
}
}
}
return undefined;
}
Value w3717(const Call& c) { (void)c;  return Value(f3717(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 120975
Value f3726(double q2_33013, Value sd_32928, Value n3_32901, Box* e_33005, Box* i_33004) { Globals& G = *now_; 
return ({ const Value t60764[] = {sd_32928, add(({ double t60765 = (3030.0 + (num(n3_32901) * 4.0)); add(Value(t60765), e_33005->v); }), Value((q2_33013 * 50.0))), i_33004->v}; call(G.hash_268, undefined, t60764, uint32_t(3)); });
}
// function 121011
Value w3730(const Call& c) { (void)c;   const double X_33038 = num(c.fn->held_()[0]);  Value i2_33041 = c[0]; 
return Value((equal(get(i2_33041, NM(83), SITE(37897)), TX(54)) && (std::fabs((X_33038 - num(get(i2_33041, NM(103), SITE(37898))))) < 130.0)));
}
// r4 123578
Value f3869(double n3_34076, Value s2_34067) { Globals& G = *now_; 
return ({ const Value t63091[] = {s2_34067, Value(n3_34076), Value(37.0)}; call(G.hash_268, undefined, t63091, uint32_t(3)); });
}
// function 124274
Value w3939(const Call& c) { (void)c;   const double x_34515 = num(c.fn->held_()[0]); const double pw_34525 = num(c.fn->held_()[1]); const double y_34526 = num(c.fn->held_()[2]);  Value d_34527 = c[0]; 
return listed({listed({Value((x_34515 + ((num(d_34527) * pw_34525) * 0.46))), Value(0.6)}), listed({Value((x_34515 + ((num(d_34527) * pw_34525) * 0.46))), Value(y_34526)})});
}
// R6 129717
Value f4096(Value p_35865, Value o_35866, Value y_35867, Value at__35853) { 
return ({ const Value t67418[] = {p_35865, o_35866, add(get(p_35865, NM(552), SITE(41336)), y_35867)}; call(at__35853, undefined, t67418, uint32_t(3)); });
}
Value w4096(const Call& c) { (void)c; const Value at__35853 = c.fn->held_()[0]; return Value(f4096(c[0], c[1], c[2], at__35853)); }
// function 130093
Value w4153(const Call& c) { (void)c;     Value e_36275 = c[0]; 
return Value((truthy(get(get(e_36275, NM(1204), SITE(41937)), NM(1800), SITE(41938))) ? 0.0 : (less(get(e_36275, NM(473), SITE(41936)), Value(0.1), 0) ? 0.82 : (less(get(e_36275, NM(473), SITE(41935)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// G23 130216
Value f4201(Value e_36396, bool wet__36375, Value sc_36366) { Globals& G = *now_; 
return (wet__36375 ? ({ const Value t68317[] = {sc_36366, get(e_36396, NM(1204), SITE(42141))}; call(G.H_2_4235, undefined, t68317, uint32_t(2)); }) : ({ const Value t68318[] = {sc_36366, get(e_36396, NM(1204), SITE(42142))}; call(G.G__4232, undefined, t68318, uint32_t(2)); }));
}
Value w4201(const Call& c) { (void)c; const bool wet__36375 = truthy(c.fn->held_()[0]); const Value sc_36366 = c.fn->held_()[1]; return Value(f4201(c[0], wet__36375, sc_36366)); }
// at19 130370
Value f4224(double dx__36590, double dn__36591, double y_36592, double mx_36578, double mn_36579, Value p_36553, Value side8_36554, Value o_36555, Value h4_36558, Value out10_36552, Value hx7_36559, Value hd_36560, double flat12_36565, double sunk_36575) { Globals& G = *now_; 
double dx_36593 = (dx__36590 + mx_36578); double dn_36594 = (dn__36591 + mn_36579);
Value b_36595 = ({ const Value t68608[] = {p_36553, Value((num(side8_36554) * num(add(o_36555, Value(dn_36594)))))}; call(G.lay3_4169, undefined, t68608, uint32_t(2)); });
return listed({({ Value t68610 = ({ Value t68609 = get(p_36553, NM(7), SITE(42330)); add(t68609, element(b_36595, 0.0)); }); add(t68610, Value((num(get(p_36553, NM(126), SITE(42331))) * dx_36593))); }), Value(((({ double t68614 = ({ double t68613 = ({ double t68612 = (num(h4_36558) - num(get(out10_36552, NM(8), SITE(42332)))); (t68612 + (({ double t68611 = (num(hx7_36559) * dx__36590); (t68611 + (num(hd_36560) * dn__36591)); }) * flat12_36565)); }); (t68613 + (num(hx7_36559) * mx_36578)); }); (t68614 + (num(hd_36560) * mn_36579)); }) + y_36592) - sunk_36575)), Value(({ Value t68616 = ({ Value t68615 = get(p_36553, NM(522), SITE(42333)); add(t68615, element(b_36595, 1.0)); }); (num(t68616) - (num(get(p_36553, NM(186), SITE(42334))) * dx_36593)); }))});
}
// function 130609
Value w4266(const Call& c) { (void)c;   const double X_36978 = num(c.fn->held_()[0]);  Value q2_36994 = c[0]; 
return Value(((X_36978 > (num(get(q2_36994, NM(103), SITE(42769))) - 14.0)) && less(Value(X_36978), add(get(q2_36994, NM(101), SITE(42770)), Value(14.0)), 0)));
}
// p 131457
Value f4356(Value x_37649, double z_37650, Value T6_37634) { 
return ({ const Value t70319 = T6_37634; ({ const Value t70320[] = {x_37649, Value(z_37650), add(({ const Value t70321 = T6_37634; ({ const Value t70322[] = {x_37649, Value(z_37650)}; invoke(t70321, NM(145), SITE(43451), t70322, uint32_t(2)); }); }), Value(0.03))}; invoke(t70319, NM(60), SITE(43452), t70320, uint32_t(3)); }); });
}
// marks3 132120
Value f4370(Value w_37796, Value a2_37797, Value b_37798) { Globals& G = *now_; 
Value l_37799 = Value(array());
for (Walk t70576((truthy(({ const Value t70579 = get(w_37796, NM(457), SITE(43625)); truthy(t70579) ? t70579 : get(get(w_37796, NM(104), SITE(43626)), NM(1074), SITE(43627)); })) ? G.NONE6_4349 : ({ const Value t70577 = w_37796; ({ const Value t70578[] = {Value((num(a2_37797) - 90.0)), add(b_37798, Value(90.0)), TX(61)}; invoke(t70577, NM(100), SITE(43624), t70578, uint32_t(3)); }); }))); t70576.next();) { Value t_37800 = t70576.now();
for (Walk t70580(listed({listed({get(t_37800, NM(103), SITE(43628)), Value(1.0)}), listed({get(t_37800, NM(101), SITE(43629)), Value((-1.0))})})); t70580.next();) { const Value t70581 = listOf(t70580.now()); Value m3_37801 = element(t70581, 0.0); Value dir_37802 = element(t70581, 1.0);
for (Walk t70582(listed({Value((-26.0)), Value((-G.RUN3_4345)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70582.next();) { Value e_37803 = t70582.now();
(void)({ const Value t70583 = l_37799; ({ const Value t70584[] = {add(m3_37801, Value((num(dir_37802) * num(e_37803))))}; invoke(t70583, NM(2), SITE(43630), t70584, uint32_t(1)); }); });
}
}
}
return l_37799;
}
// mouths 132147
Value f4372(Value sc_37813, Value L5_37814, Value out10_37815) { Globals& G = *now_; 
Value w_37816 = get(sc_37813, NM(4), SITE(43635));
for (Walk t70590(({ const Value t70591[] = {w_37816, ({ Value t70592 = get(out10_37815, NM(103), SITE(43636)); add(t70592, Value((num(get(out10_37815, NM(85), SITE(43637))) / 2.0))); })}; call(G.near9_4353, undefined, t70591, uint32_t(2)); })); t70590.next();) { Value t_37817 = t70590.now();
for (Walk t70593(listed({listed({get(t_37817, NM(103), SITE(43638)), Value(1.0)}), listed({get(t_37817, NM(101), SITE(43639)), Value((-1.0))})})); t70593.next();) { const Value t70594 = listOf(t70593.now()); Value m3_37818 = element(t70594, 0.0); Value dir_37819 = element(t70594, 1.0);
if ((less(m3_37818, get(out10_37815, NM(103), SITE(43640)), 3) && less(m3_37818, ({ Value t70595 = get(out10_37815, NM(103), SITE(43641)); add(t70595, get(out10_37815, NM(85), SITE(43642))); }), 0))) {
(void)f4373(sc_37813, L5_37814, out10_37815, t_37817, m3_37818, dir_37819);
}
}
}
return undefined;
}
// solid3 137409
bool f4574(Value q2_39532) { 
return ((((!truthy(get(q2_39532, NM(1077), SITE(45061))) && !truthy(get(q2_39532, NM(1399), SITE(45062)))) && less(get(q2_39532, NM(4), SITE(45063)), Value(1.7), 3)) && less(get(q2_39532, NM(204), SITE(45064)), Value(0.42), 1)) && (less(get(q2_39532, NM(140), SITE(45065)), Value(1.5), 3) || ((less(get(q2_39532, NM(140), SITE(45066)), Value(0.6), 1) && less(get(q2_39532, NM(4), SITE(45067)), Value(5.0), 1)) && ({ Value t73421 = get(q2_39532, NM(13), SITE(45068)); less(t73421, Value((1.03 * num(get(q2_39532, NM(433), SITE(45069))))), 1); }))));
}
// fan2 138022
Value f4659(Value l_39920, double k_39921, Value c2_39922, Value n3_39923, Value uv_39924, Value w_39925, Value V5_39726, Box* at19_39750) { Globals& G = *now_; 
{ double i_39926 = 1.0;
for (; ({ double t74242 = (i_39926 + 1.0); less(Value(t74242), lengthOf(l_39920, SITE(45922)), 0); }); (i_39926 = (i_39926 + 1.0))) {
for (Walk t74243(listed({element(l_39920, 0.0), element(l_39920, i_39926), element(l_39920, (i_39926 + 1.0))})); t74243.next();) { Value q2_39927 = t74243.now();
(void)({ const Value t74244 = V5_39726; ({ const Value t74245[] = {({ Arr* t74246 = array(1); spread(t74246, q2_39927); const Value t74246r = call(at19_39750->v, undefined, t74246->a, uint32_t(t74246->n)); keep(t74246); t74246r; }), (truthy(uv_39924) ? ({ Arr* t74247 = array(1); spread(t74247, q2_39927); const Value t74247r = call(uv_39924, undefined, t74247->a, uint32_t(t74247->n)); keep(t74247); t74247r; }) : G.NIL_4538), c2_39922, Value(k_39921), n3_39923, w_39925}; invoke(t74244, NM(691), SITE(45923), t74245, uint32_t(6)); }); });
}
} }
return undefined;
}
// plate6 138876
Value f4783(double i_40671, double n3_40672, Value wide4_40673, Value x_40643, double X_40644, double s2_40649, Value Y_40645) { 
(void)({ const Value t75290 = TX(2634); set(x_40643, NM(27), t75290, SITE(46839)); t75290; });
(void)({ const Value t75291 = x_40643; invoke(t75291, NM(119), SITE(46840), nullptr, uint32_t(0)); });
(void)({ const Value t75292 = x_40643; ({ const Value t75293[] = {Value(((X_40644 - num(wide4_40673)) - 13.0)), Value((num(f4781(Value(i_40671), Y_40645, s2_40649)) - 10.0)), add(wide4_40673, Value(11.0)), Value(((s2_40649 * (n3_40672 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75292, NM(1634), SITE(46841), t75293, uint32_t(5)); }); });
(void)({ const Value t75294 = x_40643; invoke(t75294, NM(204), SITE(46842), nullptr, uint32_t(0)); });
return undefined;
}
// function 140207
Value w4880(const Call& c) { (void)c;     Value v_41297 = c[0]; 
return Value((num(v_41297) / 255.0));
}
// function 144289
Value w5047(const Call& c) { (void)c;   const Value y_42368 = c.fn->held_()[0]; const Value trim__42211 = c.fn->held_()[1]; const Value two11_42196 = c.fn->held_()[2]; const Value body__42210 = c.fn->held_()[3];  Value v_42372 = c[0]; Value e_42373 = c[1]; 
return Value((num(element(f5027(add(y_42368, Value(2.0)), trim__42211, two11_42196, body__42210), e_42373)) - num(v_42372)));
}
// first4 144923
Value f5174(double s2_43003, Value Y_42989, Value len3_42541, Value back0_42795, Value base11_42786, Value O2_42782, Box* topH_42578, Value E2_42526, Box* hem_42792, Value roof6_42787, Value bay4_42788) { 
Value l_43004 = ({ const Value t79658 = Y_42989; ({ const Value t79659[] = {Value(function(w5175, "", 0, {}, 2))}; invoke(t79658, NM(16), SITE(49441), t79659, uint32_t(1)); }); }); double m4_43005 = std::ceil(((num(len3_42541) - num(back0_42795)) * 2.0));
Value left_43006 = lengthOf(l_43004, SITE(49442));
{ double i_43007 = 0.0;
for (; truthy(({ const bool t79661 = (i_43007 < m4_43005); !t79661 ? Value(t79661) : left_43006; })); (i_43007 = (i_43007 + 1.0))) {
{
Value z_43008 = add(back0_42795, Value((((s2_43003 > 0.0) ? i_43007 : ((m4_43005 - 1.0) - i_43007)) / 2.0))); const Value t79662 = listOf(f5129(z_43008, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787, bay4_42788)); Value t_43009 = element(t79662, 0.0); Value b_43010 = element(t79662, 1.0);
{ double j_43011 = Jmax(0.0, std::ceil(((num(b_43010) - 1.0) - num(base11_42786))));
for (; (({ double t79664 = j_43011; less(Value(t79664), lengthOf(l_43004, SITE(49443)), 0); }) && less(element(Y_42989, j_43011), t_43009, 2)); (j_43011 = (j_43011 + 1.0))) {
if (equal(element(l_43004, j_43011), null)) {
{
(void)({ double t79668 = j_43011; ({ const Value t79667 = ({ const Value t79665 = O2_42782; ({ const Value t79666[] = {element(Y_42989, j_43011), z_43008, Value(s2_43003)}; invoke(t79665, NM(1197), SITE(49444), t79666, uint32_t(3)); }); }); put(l_43004, Value(t79668), t79667); t79667; }); });
(left_43006 = Value((num(left_43006) - 1.0)));
}
}
} }
}
} }
return l_43004;
}
// function 154744
Value w5378(const Call& c) { (void)c;   const Value x_44470 = c.fn->held_()[0]; const Value P15_44485 = c.fn->held_()[1];  Value p_44504 = c[0]; Value n3_44505 = c[1]; 
return ({ const Value t81845 = x_44470; const Value t81846 = element(t81845, (truthy(n3_44505) ? TX(257) : TX(258))); ({ Arr* t81847 = array(1); spread(t81847, ({ Arr* t81848 = array(1); spread(t81848, p_44504); const Value t81848r = call(P15_44485, undefined, t81848->a, uint32_t(t81848->n)); keep(t81848); t81848r; })); const Value t81847r = call(t81846, t81845, t81847->a, uint32_t(t81847->n)); keep(t81847); t81847r; }); });
}
// wide4 156119
Value f5411(double cx_44661, double cy_44662, double rx_44663, double ry_44664, Value list5_44665, Value x_44644) { 
(void)({ const Value t82188 = x_44644; invoke(t82188, NM(35), SITE(51119), nullptr, uint32_t(0)); });
(void)({ const Value t82189 = x_44644; ({ const Value t82190[] = {Value(cx_44661), Value(cy_44662)}; invoke(t82189, NM(187), SITE(51120), t82190, uint32_t(2)); }); });
(void)({ const Value t82191 = x_44644; ({ const Value t82192[] = {Value(1.0), Value((ry_44664 / rx_44663))}; invoke(t82191, NM(188), SITE(51121), t82192, uint32_t(2)); }); });
Value g2_44666 = ({ const Value t82193 = x_44644; ({ const Value t82194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44663)}; invoke(t82193, NM(44), SITE(51122), t82194, uint32_t(6)); }); });
for (Walk t82195(list5_44665); t82195.next();) { const Value t82196 = listOf(t82195.now()); Value t_44667 = element(t82196, 0.0); Value c3_44668 = element(t82196, 1.0);
(void)({ const Value t82197 = g2_44666; ({ const Value t82198[] = {t_44667, c3_44668}; invoke(t82197, NM(45), SITE(51123), t82198, uint32_t(2)); }); });
}
(void)({ const Value t82199 = g2_44666; set(x_44644, NM(27), t82199, SITE(51124)); t82199; });
(void)({ const Value t82200 = x_44644; ({ const Value t82201[] = {Value((-rx_44663)), Value((-rx_44663)), Value((2.0 * rx_44663)), Value((2.0 * rx_44663))}; invoke(t82200, NM(46), SITE(51125), t82201, uint32_t(4)); }); });
(void)({ const Value t82202 = x_44644; invoke(t82202, NM(40), SITE(51126), nullptr, uint32_t(0)); });
return undefined;
}
// speed 156691
double f5434(double k_44793, Value pos_44782) { Globals& G = *now_; 
return (({ double t82448 = ({ Value t82447 = ({ const Value t82445[] = {pos_44782, Value(((k_44793 / 2.0) + 1.2))}; call(G.at15_5182, undefined, t82445, uint32_t(2)); }); (num(t82447) - num(({ const Value t82446[] = {pos_44782, Value(((k_44793 / 2.0) - 1.2))}; call(G.at15_5182, undefined, t82446, uint32_t(2)); }))); }); (t82448 / (Jmin(((k_44793 / 2.0) + 1.2), (num(lengthOf(pos_44782, SITE(51248))) - 1.0)) - Jmax(((k_44793 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// much2 162332
Value f5467(Value k_45172, Value said2_45151) { 
return lengthOf(({ const Value t83131 = said2_45151; ({ const Value t83132[] = {Value(function(w5468, "", 1, {k_45172}, 2))}; invoke(t83131, NM(70), SITE(51789), t83132, uint32_t(1)); }); }), SITE(51790));
}
// curve5 165184
Value w5488(const Call& c) { Globals& G = *now_; (void)c;     Value x_45275 = c[0]; Value L5_45276 = c[1]; Value l_45277 = c[2]; Value e_45278 = c[3]; Value y_45279 = c[4]; Value t83373 = c[5]; if (t83373.undef()) t83373 = Value(object()); const Value t83374 = t83373; needObject(t83374); Value t83375 = get(t83374, NM(522), SITE(51993)); if (t83375.undef()) t83375 = Value(23.0); Value z_45280 = t83375; Value t83376 = get(t83374, NM(1276), SITE(51994)); if (t83376.undef()) t83376 = TX(2923); Value grey2_45281 = t83376; Value inline_45282 = get(t83374, NM(2082), SITE(51995)); 
Value V5_45283 = ({ const Value t83377[] = {L5_45276, TX(1004)}; call(G.of3_5476, undefined, t83377, uint32_t(2)); });
(void)({ const Value t83379 = ({ const Value t83378[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83378, uint32_t(2)); }); set(x_45275, NM(26), t83379, SITE(51996)); t83379; });
Value nw_45284 = (truthy(inline_45282) ? add(get(({ const Value t83380 = x_45275; ({ const Value t83381[] = {get(V5_45283, NM(302), SITE(51997))}; invoke(t83380, NM(28), SITE(51998), t83381, uint32_t(1)); }); }), NM(29), SITE(51999)), Value(6.0)) : Value(0.0));
while ((less(z_45280, Value(11.0), 1) && ({ Value t83383 = ({ const Value t83382[] = {x_45275, V5_45283, Value(0.0), Value(0.0), z_45280, grey2_45281, Value(0.0)}; call(G.sweep_5475, undefined, t83382, uint32_t(7)); }); less(t83383, Value(((num(e_45278) - num(l_45277)) - num(nw_45284))), 1); }))) {
(void)(z_45280 = Value((num(z_45280) - 0.5)));
}
(void)({ const Value t83384[] = {x_45275, (truthy(inline_45282) ? get(V5_45283, NM(302), SITE(52000)) : get(V5_45283, NM(126), SITE(52001))), l_45277, (truthy(inline_45282) ? y_45279 : Value(((num(y_45279) - (num(z_45280) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83385 = get(V5_45283, NM(186), SITE(52002)); truthy(t83385) ? t83385 : grey2_45281; })}; call(G.label_60, undefined, t83384, uint32_t(6)); });
(void)({ const Value t83386[] = {x_45275, V5_45283, add(l_45277, nw_45284), y_45279, z_45280, grey2_45281}; call(G.sweep_5475, undefined, t83386, uint32_t(6)); });
return undefined;
}
// function 165254
Value w5500(const Call& c) { (void)c;   Box* z_45347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45329 = c.fn->held_()[2];  Value q2_45351 = c[0]; 
return ({ Value t83461 = z_45347->v; f5498(q2_45351, t83461, short2_45348->v, x_45329); });
}
// trace4 165498
Value f5517(Value c2_45446, double n3_45447) { if (missing(n3_45447)) n3_45447 = 72.0; 
double d_45448 = (num(get(c2_45446, NM(85), SITE(52280))) / n3_45447); Value P15_45449 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45450 = 0.0; double X_45451 = 0.0; double Y_45452 = 0.0;
{ double i_45458 = 0.0;
for (; (i_45458 < n3_45447); (i_45458 = (i_45458 + 1.0))) {
{
{ double k_45459 = 0.0;
for (; (k_45459 < 4.0); (k_45459 = (k_45459 + 1.0))) {
{
(void)(a2_45450 = ({ double t83674 = a2_45450; (t83674 + ((num(get(({ const Value t83670 = c2_45446; ({ const Value t83671[] = {({ Value t83673 = get(c2_45446, NM(103), SITE(52281)); add(t83673, Value((({ double t83672 = i_45458; (t83672 + ((k_45459 + 0.5) / 4.0)); }) * d_45448))); })}; invoke(t83670, NM(81), SITE(52282), t83671, uint32_t(1)); }); }), NM(722), SITE(52283))) * d_45448) / 4.0)); }));
(void)(X_45451 = ({ double t83675 = X_45451; (t83675 + ((std::sin(a2_45450) * d_45448) / 4.0)); }));
(void)(Y_45452 = ({ double t83676 = Y_45452; (t83676 - ((std::cos(a2_45450) * d_45448) / 4.0)); }));
}
} }
(void)({ const Value t83677 = P15_45449; ({ const Value t83678[] = {listed({Value(X_45451), Value(Y_45452)})}; invoke(t83677, NM(2), SITE(52284), t83678, uint32_t(1)); }); });
}
} }
Value best2_45453 = null;
{ double k_45460 = 0.0;
for (; (k_45460 < 12.0); (k_45460 = (k_45460 + 1.0))) {
{
double u_45461 = ((k_45460 * M_PI) / 12.0); double cs2_45462 = std::cos(u_45461); double sn_45463 = std::sin(u_45461); Value Q6_45464 = ({ const Value t83680 = P15_45449; ({ const Value t83681[] = {Value(function(w5518, "", 1, {Value(cs2_45462), Value(sn_45463)}, 2))}; invoke(t83680, NM(16), SITE(52285), t83681, uint32_t(1)); }); }); Value xs_45465 = ({ const Value t83682 = Q6_45464; ({ const Value t83683[] = {Value(function(w5519, "", 1, {}, 2))}; invoke(t83682, NM(16), SITE(52286), t83683, uint32_t(1)); }); }); Value ys_45466 = ({ const Value t83684 = Q6_45464; ({ const Value t83685[] = {Value(function(w5520, "", 1, {}, 2))}; invoke(t83684, NM(16), SITE(52287), t83685, uint32_t(1)); }); }); double w_45467 = ({ Value t83690 = ({ const Value t83686 = global(NM(14), SITE(52288)); ({ Arr* t83687 = array(1); spread(t83687, xs_45465); const Value t83687r = invoke(t83686, NM(130), SITE(52289), t83687->a, uint32_t(t83687->n)); keep(t83687); t83687r; }); }); (num(t83690) - num(({ const Value t83688 = global(NM(14), SITE(52290)); ({ Arr* t83689 = array(1); spread(t83689, xs_45465); const Value t83689r = invoke(t83688, NM(134), SITE(52291), t83689->a, uint32_t(t83689->n)); keep(t83689); t83689r; }); }))); }); double h4_45468 = ({ Value t83695 = ({ const Value t83691 = global(NM(14), SITE(52292)); ({ Arr* t83692 = array(1); spread(t83692, ys_45466); const Value t83692r = invoke(t83691, NM(130), SITE(52293), t83692->a, uint32_t(t83692->n)); keep(t83692); t83692r; }); }); (num(t83695) - num(({ const Value t83693 = global(NM(14), SITE(52294)); ({ Arr* t83694 = array(1); spread(t83694, ys_45466); const Value t83694r = invoke(t83693, NM(134), SITE(52295), t83694->a, uint32_t(t83694->n)); keep(t83694); t83694r; }); }))); }); double f3_45469 = Jmin((92.0 / Jmax(w_45467, 1.0)), (40.0 / Jmax(h4_45468, 1.0)));
if ((!truthy(best2_45453) || less(Value(f3_45469), get(best2_45453, NM(116), SITE(52296)), 1))) {
(void)(best2_45453 = made(SHAPE(823), {Value(f3_45469), Q6_45464, ({ const Value t83696 = global(NM(14), SITE(52297)); ({ Arr* t83697 = array(1); spread(t83697, xs_45465); const Value t83697r = invoke(t83696, NM(134), SITE(52298), t83697->a, uint32_t(t83697->n)); keep(t83697); t83697r; }); }), ({ const Value t83698 = global(NM(14), SITE(52299)); ({ Arr* t83699 = array(1); spread(t83699, ys_45466); const Value t83699r = invoke(t83698, NM(134), SITE(52300), t83699->a, uint32_t(t83699->n)); keep(t83699); t83699r; }); }), Value(w_45467), Value(h4_45468)}));
}
}
} }
Value b_45454 = best2_45453; double flip4_45455 = (({ Value t83700 = element(element(get(b_45454, NM(1262), SITE(52301)), 0.0), 0.0); less(t83700, element(element(get(b_45454, NM(1262), SITE(52302)), n3_45447), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45456 = ({ const Value t83701 = get(b_45454, NM(1262), SITE(52303)); ({ const Value t83702[] = {Value(function(w5521, "", 1, {Value(flip4_45455), b_45454}, 2))}; invoke(t83701, NM(16), SITE(52304), t83702, uint32_t(1)); }); }); Value H7_45457 = ({ const Value t83703 = global(NM(122), SITE(52305)); ({ const Value t83704[] = {({ const Value t83705 = get(c2_45446, NM(515), SITE(52306)); ({ const Value t83706[] = {get(c2_45446, NM(103), SITE(52307)), ({ Value t83707 = get(c2_45446, NM(103), SITE(52308)); add(t83707, get(c2_45446, NM(85), SITE(52309))); }), Value(48.0)}; invoke(t83705, NM(657), SITE(52310), t83706, uint32_t(3)); }); })}; invoke(t83703, NM(123), SITE(52311), t83704, uint32_t(1)); }); });
return made(SHAPE(824), {pts3_45456, H7_45457});
}
// function 165514
Value w5521(const Call& c) { (void)c;   const double flip4_45455 = num(c.fn->held_()[0]); const Value b_45454 = c.fn->held_()[1];  const Value t83711 = listOf(c[0]); Value p_45474 = element(t83711, 0.0); Value q2_45475 = element(t83711, 1.0); 
return listed({Value((50.0 + ({ double t83713 = (flip4_45455 * ({ double t83712 = (num(p_45474) - num(get(b_45454, NM(117), SITE(52312)))); (t83712 - (num(get(b_45454, NM(4), SITE(52313))) / 2.0)); })); (t83713 * num(get(b_45454, NM(116), SITE(52314)))); }))), Value((24.0 + ({ double t83715 = (flip4_45455 * ({ double t83714 = (num(q2_45475) - num(get(b_45454, NM(174), SITE(52315)))); (t83714 - (num(get(b_45454, NM(140), SITE(52316))) / 2.0)); })); (t83715 * num(get(b_45454, NM(116), SITE(52317)))); })))});
}
// put7 171462
Value f5600(Value s2_45882, Value k_45883, Value x_45884) { 
(void)({ Value t84569 = ({ const Value t84567 = s2_45882; Value t84566 = get(t84567, NM(364), SITE(53207)); if (!truthy(t84566)) { t84566 = Value(object()); set(t84567, NM(364), t84566, SITE(53208)); } t84566; }); ({ const Value t84568 = ({ Arr* t84564 = array(2); spread(t84564, ({ const Value t84565 = element(get(s2_45882, NM(364), SITE(53206)), k_45883); truthy(t84565) ? t84565 : Value(array()); })); t84564->push(x_45884); Value{t84564}; }); put(t84569, k_45883, t84568); t84568; }); });
return undefined;
}
// function 171692
Value w5646(const Call& c) { (void)c;   const Value e_45995 = c.fn->held_()[0];  Value x_45998 = c[0]; 
return Value(!equal(x_45998, e_45995));
}
// function 173112
Value w5718(const Call& c) { (void)c;   const Value speedOf_46220 = c.fn->held_()[0]; const Value c2_46239 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2];  Value g_46240 = c[0]; 
return Value(({ Value t85320 = f5716(c2_46239, D11_46197); less(t85320, get(g_46240, NM(428), SITE(53937)), 0); }));
}
// function 173790
Value w5792(const Call& c) { (void)c;     Value x_46510 = c[0]; Value y_46511 = c[1]; 
return Value(({ const double t86122 = ({ Value t86120 = get(y_46511, NM(2289), SITE(54657)); (num(t86120) - num(get(x_46510, NM(2289), SITE(54658)))); }); truthy(t86122) ? t86122 : ({ Value t86121 = get(y_46511, NM(2311), SITE(54659)); (num(t86121) - num(get(x_46510, NM(2311), SITE(54660)))); }); }));
}
// function 174335
Value w5862(const Call& c) { (void)c;   const Value what_46747 = c.fn->held_()[0];  Value x_46757 = c[0]; 
return Value(equal(get(x_46757, NM(116), SITE(55395)), what_46747));
}
// wearRun 175711
Value f5919(Value s2_46943, Value e_46944, Value car3_46945, Value res_46946, Value start3_46947, Value notes_46948) { Globals& G = *now_; 
Value c2_46949 = ({ const Value t87810 = ({ Value t87809 = G.CARS6_5749; element(t87809, get(car3_46945, NM(532), SITE(56297))); }); truthy(t87810) ? t87810 : made(SHAPE(969), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46950 = ({ double t87819 = ({ double t87818 = ({ double t87816 = Jpow(({ Value t87814 = ({ Value t87812 = get(({ Value t87811 = G.T5_5754; element(t87811, get(car3_46945, NM(532), SITE(56298))); }), NM(2022), SITE(56299)); element(t87812, get(e_46944, NM(1458), SITE(56300))); }); (num(t87814) / num(element(get(({ Value t87813 = G.T5_5754; element(t87813, get(car3_46945, NM(532), SITE(56301))); }), NM(2022), SITE(56302)), 2.0))); }), 0.7); (t87816 * num(({ Value t87815 = G.LEVELWEAR_5789; element(t87815, get(s2_46943, NM(677), SITE(56303))); }))); }); (t87818 * num(({ const Value t87817[] = {car3_46945}; call(G.spare3_5874, undefined, t87817, uint32_t(1)); }))); }); (t87819 * (truthy(get(e_46944, NM(2074), SITE(56304))) ? 0.8 : 1.0)); }); Value ty_46951 = ({ Value t87820 = G.TYRES2_5768; element(t87820, get(get(car3_46945, NM(1845), SITE(56305)), NM(83), SITE(56306))); }); Value out10_46953 = made(SHAPE(970), {Value(false), TX(2)}); double newEng_46954 = (less(get(car3_46945, NM(1628), SITE(56307)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46955 = f5920(TX(1566), get(res_46946, NM(2001), SITE(56308)), start3_46947); double dB_46956 = f5920(TX(3006), get(res_46946, NM(2008), SITE(56309)), start3_46947); double dT_46957 = f5920(TX(3303), get(res_46946, NM(1845), SITE(56310)), start3_46947);
(void)({ const double t87830 = Jmax(0.0, ({ double t87829 = (num(get(car3_46945, NM(2001), SITE(56311))) - dE_46955); (t87829 - ({ double t87828 = (({ double t87826 = ({ double t87824 = ({ double t87822 = (num(get(c2_46949, NM(785), SITE(56312))) * k_46950); (t87822 * num(({ const Value t87821[] = {car3_46945, TX(3028)}; call(G.wearOf_5821, undefined, t87821, uint32_t(2)); }))); }); (t87824 * num(({ const Value t87823[] = {car3_46945}; call(G.mixWear_5834, undefined, t87823, uint32_t(1)); }))); }); (t87826 * num(({ const Value t87825 = get(car3_46945, NM(2153), SITE(56313)); truthy(t87825) ? t87825 : Value(1.0); }))); }) * newEng_46954); (t87828 * (truthy(({ const Value t87827 = get(e_46944, NM(1445), SITE(56314)); !truthy(t87827) ? t87827 : Value(!truthy(get(e_46944, NM(2355), SITE(56315)))); })) ? 1.5 : 1.0)); })); })); set(car3_46945, NM(2001), Value(t87830), SITE(56316)); t87830; });
(void)({ const double t87834 = Jmax(0.0, ({ double t87833 = (num(get(car3_46945, NM(2008), SITE(56317))) - dB_46956); (t87833 - ({ double t87832 = ((0.38 * k_46950) * num(get(ty_46951, NM(2379), SITE(56318)))); (t87832 * num(({ const Value t87831[] = {car3_46945, TX(178)}; call(G.wearOf_5821, undefined, t87831, uint32_t(2)); }))); })); })); set(car3_46945, NM(2008), Value(t87834), SITE(56319)); t87834; });
(void)({ const double t87836 = Jmax(0.0, ({ Value t87835 = get(car3_46945, NM(2152), SITE(56320)); (num(t87835) - ((0.85 * k_46950) * num(get(ty_46951, NM(2379), SITE(56321))))); })); set(car3_46945, NM(2152), Value(t87836), SITE(56322)); t87836; });
if (truthy(get(c2_46949, NM(2151), SITE(56323)))) {
(void)({ const double t87837 = Jmax(0.0, (num(get(car3_46945, NM(2154), SITE(56324))) - (0.35 * k_46950))); set(car3_46945, NM(2154), Value(t87837), SITE(56325)); t87837; });
}
if (truthy(get(res_46946, NM(2154), SITE(56326)))) {
(void)({ const double t87838 = 0.0; set(car3_46945, NM(2154), Value(t87838), SITE(56327)); t87838; });
}
(void)({ Value t87841 = get(car3_46945, NM(1845), SITE(56332)); ({ const double t87840 = (truthy(get(res_46946, NM(2260), SITE(56331))) ? 0.0 : Jmax(0.0, ({ Value t87839 = get(get(car3_46945, NM(1845), SITE(56328)), NM(12), SITE(56329)); (num(t87839) - Jmax((dT_46957 * 0.5), (100.0 / num(get(ty_46951, NM(1093), SITE(56330)))))); }))); set(t87841, NM(12), Value(t87840), SITE(56333)); t87840; }); });
if (less(get(res_46946, NM(2304), SITE(56334)), Value(0.0), 1)) {
{
(void)({ const double t87845 = Jmax(0.0, num(({ const Value t87842[] = {Value(({ Value t87844 = ({ const Value t87843 = get(car3_46945, NM(919), SITE(56335)); truthy(t87843) ? t87843 : Value(0.0); }); (num(t87844) - (num(get(res_46946, NM(2304), SITE(56336))) / 0.3)); }))}; call(G.r2_5735, undefined, t87842, uint32_t(1)); }))); set(car3_46945, NM(919), Value(t87845), SITE(56337)); t87845; });
(void)({ const bool t87846 = true; set(e_46944, NM(2380), Value(t87846), SITE(56338)); t87846; });
}
}
if (less(get(car3_46945, NM(1628), SITE(56339)), Value(800.0), 0)) {
(void)({ const bool t87847 = true; set(car3_46945, NM(2381), Value(t87847), SITE(56340)); t87847; });
}
if (((dE_46955 > 4.0) && !truthy(get(car3_46945, NM(2161), SITE(56341))))) {
{
(void)({ const Value t87848 = notes_46948; ({ const Value t87849[] = {TX(3662)}; invoke(t87848, NM(2), SITE(56342), t87849, uint32_t(1)); }); });
}
}
if (((dB_46956 > 4.0) && !truthy(get(car3_46945, NM(2161), SITE(56343))))) {
(void)({ const Value t87850 = notes_46948; ({ const Value t87851[] = {TX(3663)}; invoke(t87850, NM(2), SITE(56344), t87851, uint32_t(1)); }); });
}
if (truthy(({ const bool t87853 = (less(get(car3_46945, NM(2001), SITE(56345)), Value(0.0), 1) && less(get(car3_46945, NM(2001), SITE(56346)), Value(22.0), 0)); !t87853 ? Value(t87853) : ({ const Value t87852[] = {s2_46943, Value(((22.0 - num(get(car3_46945, NM(2001), SITE(56347)))) / 130.0))}; call(G.hit_5745, undefined, t87852, uint32_t(2)); }); }))) {
(void)({ const double t87854 = 0.0; set(car3_46945, NM(2001), Value(t87854), SITE(56348)); t87854; });
}
if (truthy(get(car3_46945, NM(2161), SITE(56349)))) {
{
Value t_46960 = ({ const Value t87855 = G.W8_6004; ({ const Value t87856[] = {s2_46943, car3_46945, TX(52)}; invoke(t87855, NM(2139), SITE(56350), t87856, uint32_t(3)); }); });
(void)({ const Value t87860 = glue({TX(3641), ({ const Value t87859 = get(({ Value t87857 = G.DOOMED_131; element(t87857, get(car3_46945, NM(2161), SITE(56351))); }), NM(1946), SITE(56352)); truthy(t87859) ? t87859 : get(({ Value t87858 = G.DOOMED_131; element(t87858, get(car3_46945, NM(2161), SITE(56353))); }), NM(225), SITE(56354)); }), TX(3664)}); set(out10_46953, NM(2373), t87860, SITE(56355)); t87860; });
(void)({ const bool t87861 = true; set(out10_46953, NM(1124), Value(t87861), SITE(56356)); t87861; });
(void)({ const Value t87862 = notes_46948; ({ const Value t87863[] = {t_46960}; invoke(t87862, NM(2), SITE(56357), t87863, uint32_t(1)); }); });
return out10_46953;
}
}
{
Value t_46961 = ({ const Value t87864 = G.W8_6004; ({ const Value t87865[] = {s2_46943, car3_46945}; invoke(t87864, NM(446), SITE(56358), t87865, uint32_t(2)); }); });
if (truthy(t_46961)) {
(void)({ const Value t87866 = notes_46948; ({ const Value t87867[] = {t_46961}; invoke(t87866, NM(2), SITE(56359), t87867, uint32_t(1)); }); });
}
}
for (Walk t87868(listed({listed({TX(1566), TX(1566), listed({TX(3665), TX(3666), TX(3667)})}), listed({TX(3006), TX(3006), listed({TX(3668), TX(3669)})}), listed({TX(3007), TX(3007), listed({TX(3670), TX(3671)})})})); t87868.next();) { const Value t87869 = listOf(t87868.now()); Value f3_46962 = element(t87869, 0.0); Value name_46963 = element(t87869, 1.0); Value what_46964 = element(t87869, 2.0);
if ((less(element(car3_46945, f3_46962), Value(0.0), 2) && !truthy(get(out10_46953, NM(2373), SITE(56360))))) {
{
(void)({ const Value t87870 = glue({TX(3641), name_46963, TX(3664)}); set(out10_46953, NM(2373), t87870, SITE(56361)); t87870; });
(void)({ const bool t87871 = true; set(out10_46953, NM(1124), Value(t87871), SITE(56362)); t87871; });
(void)({ const Value t87872 = notes_46948; ({ const Value t87873[] = {({ const Value t87874[] = {s2_46943, add(TX(3672), f3_46962), what_46964}; call(G.say3_5747, undefined, t87874, uint32_t(3)); })}; invoke(t87872, NM(2), SITE(56363), t87873, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46945, NM(2001), SITE(56364)), Value(0.0), 1) && less(get(car3_46945, NM(2001), SITE(56365)), Value(15.0), 0)) && !truthy(get(car3_46945, NM(1529), SITE(56366))))) {
{
(void)({ const bool t87875 = true; set(car3_46945, NM(1529), Value(t87875), SITE(56367)); t87875; });
(void)({ const Value t87876 = notes_46948; ({ const Value t87877[] = {TX(3673)}; invoke(t87876, NM(2), SITE(56368), t87877, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87879 = ({ const bool t87878 = less(get(car3_46945, NM(2154), SITE(56369)), Value(0.0), 2); !t87878 ? Value(t87878) : get(c2_46949, NM(2151), SITE(56370)); }); !truthy(t87879) ? t87879 : Value(!truthy(get(car3_46945, NM(2382), SITE(56371)))); }))) {
{
(void)({ const bool t87880 = true; set(car3_46945, NM(2382), Value(t87880), SITE(56372)); t87880; });
(void)({ const Value t87881 = notes_46948; ({ const Value t87882[] = {TX(3674)}; invoke(t87881, NM(2), SITE(56373), t87882, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87883 = get(c2_46949, NM(2151), SITE(56374)); !truthy(t87883) ? t87883 : Value(less(get(car3_46945, NM(2154), SITE(56375)), Value(0.0), 1)); }))) {
(void)({ const bool t87884 = false; set(car3_46945, NM(2382), Value(t87884), SITE(56376)); t87884; });
}
if (less(get(car3_46945, NM(2001), SITE(56377)), Value(30.0), 1)) {
(void)({ const bool t87885 = false; set(car3_46945, NM(1529), Value(t87885), SITE(56378)); t87885; });
}
if (less(get(res_46946, NM(2210), SITE(56379)), Value(0.0), 1)) {
{
(void)({ const bool t87886 = true; set(out10_46953, NM(1124), Value(t87886), SITE(56380)); t87886; });
Value l_46965 = Value(array());
(void)f5922(s2_46943, e_46944, car3_46945, num(get(res_46946, NM(2210), SITE(56381))), l_46965, out10_46953);
if (truthy(get(out10_46953, NM(2372), SITE(56382)))) {
(void)({ const double t87887 = 0.0; set(notes_46948, NM(82), Value(t87887), SITE(56383)); t87887; });
}
(void)({ const Value t87888 = l_46965; ({ const Value t87889[] = {glue({TX(3675), Value(Jround(num(get(res_46946, NM(2210), SITE(56384))))), TX(3676)})}; invoke(t87888, NM(1190), SITE(56385), t87889, uint32_t(1)); }); });
(void)({ const Value t87892 = made(SHAPE(971), {Value(Jround(num(get(res_46946, NM(2210), SITE(56386))))), Value(!!truthy(get(out10_46953, NM(2373), SITE(56387)))), ({ const Value t87890 = l_46965; ({ const Value t87891[] = {TX(67)}; invoke(t87890, NM(17), SITE(56388), t87891, uint32_t(1)); }); })}); set(e_46944, NM(2210), t87892, SITE(56389)); t87892; });
(void)({ const Value t87893 = notes_46948; ({ Arr* t87894 = array(1); spread(t87894, l_46965); const Value t87894r = invoke(t87893, NM(1190), SITE(56390), t87894->a, uint32_t(t87894->n)); keep(t87894); t87894r; }); });
}
}
return out10_46953;
}
// function 176006
Value w5937(const Call& c) { (void)c;     Value x_47042 = c[0]; 
return ({ const Value t88319 = regex(TX(3815), ""); ({ const Value t88320[] = {x_47042}; invoke(t88319, NM(72), SITE(56828), t88320, uint32_t(1)); }); });
}
// function 176125
Value w5951(const Call& c) { (void)c;     Value p_47099 = c[0]; 
return Value((less(get(p_47099, NM(2394), SITE(57076)), Value(2.0), 1) || less(get(p_47099, NM(1145), SITE(57077)), Value(4.0), 0)));
}
// function 178804
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47874 = c[0]; 
(void)({ const Value t90492 = p2_47874; ({ const Value t90493[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4340)}; invoke(t90492, NM(61), SITE(58399), t90493, uint32_t(5)); }); });
(void)({ const Value t90494 = p2_47874; ({ const Value t90495[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4341), Value(0.008)}; invoke(t90494, NM(117), SITE(58400), t90495, uint32_t(3)); }); });
Box* a2_47875 = box(Value(0.07));
(void)({ const Value t90498 = ({ const Value t90496 = G.SIZES2_6117; ({ const Value t90497[] = {listed({Value(0.112)})}; invoke(t90496, NM(358), SITE(58401), t90497, uint32_t(1)); }); }); ({ const Value t90499[] = {Value(function(w6178, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47875), 0), p2_47874}, 2))}; invoke(t90498, NM(21), SITE(58402), t90499, uint32_t(1)); }); });
return undefined;
}
// seizes 181759
Value f6406(Value c2_48560, Value d_48561) { 
const Value t92617 = c2_48560; needObject(t92617); Value P15_48562 = get(t92617, NM(887), SITE(59514)); Value G23_48563 = get(t92617, NM(678), SITE(59515)); Value X_48564 = add(get(G23_48563, NM(166), SITE(59516)), Value(0.42)); double dead2_48565 = 5.4; double x02_48566 = (num(get(G23_48563, NM(2149), SITE(59517))) - 0.52); double len3_48567 = 14.0; double mid6_48568 = (num(add(add(get(G23_48563, NM(394), SITE(59518)), X_48564), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48567), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48565), Value(function(w6407, "view", 1, {Value(x02_48566), Value(mid6_48568)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(11.2), TX(3071), TX(4704)})}), listed({listed({Value(dead2_48565), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48567)})}), Value(function(w6408, "at", 1, {Value(dead2_48565), X_48564, G23_48563, d_48561, Value(x02_48566)}, 0))});
}
Value w6406(const Call& c) { (void)c;  return Value(f6406(c[0], c[1])); }
// service 182410
Value f6574(Value c2_49167) { Globals& G = *now_; 
const Value t93669 = c2_49167; needObject(t93669); Value G23_49168 = get(t93669, NM(678), SITE(60226)); Value d_49169 = ({ const Value t93670[] = {G23_49168}; call(G.side7_6289, undefined, t93670, uint32_t(1)); }); Value mx_49170 = ({ const Value t93671[] = {G23_49168}; call(G.lean5_6290, undefined, t93671, uint32_t(1)); }); Value ex_49171 = ({ const Value t93672[] = {get(G23_49168, NM(2149), SITE(60227)), Value((num(get(G23_49168, NM(186), SITE(60228))) - 1.35)), add(get(G23_49168, NM(186), SITE(60229)), Value(1.35))}; call(G.clamp53_6279, undefined, t93672, uint32_t(3)); }); bool lift6_49172 = equal(get(c2_49167, NM(425), SITE(60230)), TX(3161)); double up6_49173 = (lift6_49172 ? 1.62 : 0.0); double F6_49174 = (lift6_49172 ? 0.0 : (-G.DEEP5_6030)); double cut3_49175 = 2.5; Value wx_49176 = add(ex_49171, Value((less(ex_49171, get(G23_49168, NM(186), SITE(60231)), 1) ? (-0.6) : 0.6))); double dir_49177 = Jsign((num(ex_49171) - num(wx_49176))); double y02_49178 = (up6_49173 + Jmax(0.1, (num(get(G23_49168, NM(813), SITE(60232))) - 0.04))); double mouth2_49179 = (F6_49174 + (lift6_49172 ? 1.12 : 0.1));
return made(SHAPE(1009), {TX(4240), Value(function(w6575, "view", 1, {Value(cut3_49175), ex_49171, Value(lift6_49172), mx_49170, d_49169}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49175)}), listed({listed({Value(1.0), get(c2_49167, NM(425), SITE(60233)), TX(4240)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.78), TX(4810), Value(0.0), Value(0.5), Value(cut3_49175)}), listed({Value((cut3_49175 + 0.5)), TX(4811), Value(0.0), Value(0.5), Value((cut3_49175 + 1.79))}), listed({Value((cut3_49175 + 2.18)), TX(4812)})}), Value(function(w6576, "at", 1, {Value(cut3_49175), c2_49167, wx_49176, Value(dir_49177), Value(F6_49174), ex_49171, Value(y02_49178), Value(up6_49173), Value(lift6_49172), Value(mouth2_49179), mx_49170, d_49169, G23_49168}, 0))});
}
Value w6574(const Call& c) { (void)c;  return Value(f6574(c[0])); }
// at 182443
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49203 = truthy(c.fn->held_()[0]); const Value c2_49197 = c.fn->held_()[1]; const Value mx_49202 = c.fn->held_()[2]; const Value ex_49200 = c.fn->held_()[3]; const double y_49201 = num(c.fn->held_()[4]); const Value what_49198 = c.fn->held_()[5]; const Value G23_49199 = c.fn->held_()[6];  Value t_49205 = c[0]; 
double out10_49206 = ({ Value t93722 = ({ const Value t93720[] = {t_49205, Value(0.9), Value(1.5)}; call(G.S39_6282, undefined, t93720, uint32_t(3)); }); (num(t93722) * (big4_49203 ? 1.0 : (1.0 - num(({ const Value t93721[] = {t_49205, Value(3.0), Value(3.6)}; call(G.S39_6282, undefined, t93721, uint32_t(3)); }))))); }); Value m3_49207 = ({ Value t93723 = get(c2_49197, NM(425), SITE(60253)); Value t93724 = listed({listed({Value(0.0), mx_49202, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), mx_49202, TX(4244)}), listed({Value((big4_49203 ? 9.0 : 3.6)), mx_49202, TX(4803), made(SHAPE(182), {TX(4242)})})}); f6115(t_49205, t93723, t93724, made(SHAPE(273), {Value((-1.0))})); }); Value hx7_49208 = ({ const Value t93725[] = {add(ex_49200, Value(0.06)), Value((num(mx_49202) - 0.36)), Value(out10_49206)}; call(G.mix26_6278, undefined, t93725, uint32_t(3)); }); Value hy2_49209 = ({ const Value t93726[] = {Value(y_49201), Value((big4_49203 ? 0.3 : 0.74)), Value(out10_49206)}; call(G.mix26_6278, undefined, t93726, uint32_t(3)); });
if (truthy(({ const Value t93727[] = {t_49205, Value(0.9), Value((big4_49203 ? 9.0 : 3.6))}; call(G.on9_6283, undefined, t93727, uint32_t(3)); }))) {
(void)({ Value t93728 = add(hx7_49208, Value(0.08)); f6116(m3_49207, t93728, hy2_49209, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93730 = add(ex_49200, Value(0.14)); f6116(m3_49207, t93730, Value(((y_49201 + 0.04) + (0.035 * num(({ const Value t93729[] = {t_49205, Value((less(t_49205, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6059, undefined, t93729, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1127), {made(SHAPE(1130), {Value((big4_49203 && (out10_49206 > 0.02)))}), listed({m3_49207}), listed({Value(function(w6584, "", 1, {what_49198, ex_49200, t_49205, Value(out10_49206), Value(big4_49203), hx7_49208, G23_49199, hy2_49209}, 2))})});
}
// function 182529
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49278 = c.fn->held_()[0];  Value p2_49287 = c[0]; 
return ({ const Value t93858[] = {p2_49287, made(SHAPE(1131), {Value(less(t_49278, Value(2.18), 1)), Value((less(t_49278, Value(2.1), 0) ? (num(t_49278) * 9.0) : (num(t_49278) * 3.0)))})}; call(G.turbo_2450, undefined, t93858, uint32_t(2)); });
}
// function 192444
Value w6809(const Call& c) { (void)c;   const Value out10_50139 = c.fn->held_()[0];  Value i_50150 = c[0]; 
return Value(!truthy(({ const Value t95513 = out10_50139; ({ const Value t95514[] = {Value(function(w6810, "", 1, {i_50150}, 2))}; invoke(t95513, NM(73), SITE(61533), t95514, uint32_t(1)); }); })));
}
// step 188
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50615 = c[0]; Value t98064 = c[1]; if (t98064.undef()) t98064 = Value(30.0); Value v_50616 = t98064; 
double dt_50617 = (num(now4_50615) - num(get(self, NM(1294), SITE(64346)))); Value was_50618 = get(self, NM(3), SITE(64347));
(void)({ const Value t98065 = now4_50615; set(self, NM(1294), t98065, SITE(64348)); t98065; });
if (!((dt_50617 > 0.0) && (dt_50617 < 250.0))) {
return Value(false);
}
double s2_50619 = (dt_50617 / 1000.0); double late3_50620 = ((dt_50617 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t98066 = self; const Value t98068 = get(t98066, NM(126), SITE(64349)); const double t98069 = (num(t98068) + 1.0); set(t98066, NM(126), Value(t98069), SITE(64350)); t98069; });
(void)({ const Value t98070 = self; const Value t98072 = get(t98070, NM(1771), SITE(64351)); const Value t98073 = add(t98072, Value(late3_50620)); set(t98070, NM(1771), t98073, SITE(64352)); t98073; });
if ((std::fabs(num(v_50616)) > 0.6)) {
{
(void)({ const double t98074 = 0.0; set(self, NM(698), Value(t98074), SITE(64353)); t98074; });
(void)({ const bool t98075 = true; set(self, NM(2686), Value(t98075), SITE(64354)); t98075; });
}
} else {
if (less(({ const Value t98076 = self; const Value t98078 = get(t98076, NM(698), SITE(64355)); const Value t98079 = add(t98078, Value(s2_50619)); set(t98076, NM(698), t98079, SITE(64356)); t98079; }), Value(1.5), 1)) {
(void)({ const bool t98080 = false; set(self, NM(2686), Value(t98080), SITE(64357)); t98080; });
}
}
if ((dt_50617 < 100.0)) {
{
double k_50621 = Jmin(0.05, (dt_50617 / 900.0));
(void)({ const Value t98081 = self; const Value t98083 = get(t98081, NM(2684), SITE(64358)); const Value t98084 = add(t98083, Value(((dt_50617 - num(get(self, NM(2684), SITE(64359)))) * k_50621))); set(t98081, NM(2684), t98084, SITE(64360)); t98084; });
(void)({ const Value t98085 = self; const Value t98087 = get(t98085, NM(1163), SITE(64361)); const Value t98088 = add(t98087, Value(((late3_50620 - num(get(self, NM(1163), SITE(64362)))) * k_50621))); set(t98085, NM(1163), t98088, SITE(64363)); t98088; });
}
}
(void)({ const Value t98089 = self; const Value t98091 = get(t98089, NM(819), SITE(64364)); const Value t98092 = add(t98091, Value(((late3_50620 - num(get(self, NM(819), SITE(64365)))) * Jmin(0.05, (dt_50617 / 4000.0))))); set(t98089, NM(819), t98092, SITE(64366)); t98092; });
(void)({ const Value t98093 = self; const Value t98095 = get(t98093, NM(145), SITE(64367)); const Value t98096 = add(t98095, Value(s2_50619)); set(t98093, NM(145), t98096, SITE(64368)); t98096; });
(void)({ const Value t98097 = self; const Value t98099 = get(t98097, NM(1245), SITE(64369)); const Value t98100 = add(t98099, Value(s2_50619)); set(t98097, NM(1245), t98100, SITE(64370)); t98100; });
(void)({ const Value t98101 = self; const Value t98103 = get(t98101, NM(2687), SITE(64371)); const double t98104 = (num(t98103) - s2_50619); set(t98101, NM(2687), Value(t98104), SITE(64372)); t98104; });
if (truthy(get(self, NM(2685), SITE(64373)))) {
{
if (less(get(self, NM(1163), SITE(64374)), Value(0.5), 0)) {
(void)({ const bool t98105 = false; set(self, NM(2685), Value(t98105), SITE(64375)); t98105; });
}
}
} else {
if (less(get(self, NM(1163), SITE(64376)), Value(0.5), 1)) {
{
(void)({ const double t98106 = 0.0; set(self, NM(1000), Value(t98106), SITE(64377)); t98106; });
if (less(get(self, NM(145), SITE(64378)), Value(6.0), 0)) {
{
(void)({ const double t98107 = Jmin(240.0, (num(get(self, NM(1079), SITE(64379))) * 2.5)); set(self, NM(1079), Value(t98107), SITE(64380)); t98107; });
(void)({ const double t98108 = 1000000000.0; set(self, NM(145), Value(t98108), SITE(64381)); t98108; });
}
}
if (({ Value t98110 = ({ const Value t98109 = self; invoke(t98109, NM(2688), SITE(64382), nullptr, uint32_t(0)); }); less(t98110, get(self, NM(1674), SITE(64383)), 1); })) {
{
(void)({ const Value t98111 = self; const Value t98113 = get(t98111, NM(152), SITE(64384)); const double t98114 = (num(t98113) * 0.84); set(t98111, NM(152), Value(t98114), SITE(64385)); t98114; });
(void)({ const double t98115 = 0.1; set(self, NM(1163), Value(t98115), SITE(64386)); t98115; });
(void)({ const double t98116 = 0.0; set(self, NM(433), Value(t98116), SITE(64387)); t98116; });
(void)({ const double t98117 = 0.0; set(self, NM(1245), Value(t98117), SITE(64388)); t98117; });
(void)({ const Value t98118 = null; set(self, NM(1313), t98118, SITE(64389)); t98118; });
}
} else {
if (less(({ const Value t98119 = self; const Value t98121 = get(t98119, NM(433), SITE(64390)); const Value t98122 = add(t98121, Value(s2_50619)); set(t98119, NM(433), t98122, SITE(64391)); t98122; }), Value(5.0), 1)) {
{
(void)({ const double t98123 = 0.0; set(self, NM(433), Value(t98123), SITE(64392)); t98123; });
if ((less(get(self, NM(2684), SITE(64393)), Value(31.5), 1) && less(get(self, NM(2684), SITE(64394)), Value(35.2), 0))) {
{
(void)({ const bool t98124 = true; set(self, NM(2685), Value(t98124), SITE(64395)); t98124; });
(void)({ const double t98125 = 1.0; set(self, NM(152), Value(t98125), SITE(64396)); t98125; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t98128 = ({ const Value t98127 = get(self, NM(2686), SITE(64397)); !truthy(t98127) ? t98127 : Value(({ Value t98126 = get(self, NM(819), SITE(64398)); less(t98126, Value(G.FEW_36), 1); })); }); !truthy(t98128) ? t98128 : Value(less(get(self, NM(2687), SITE(64399)), Value(0.0), 2)); }))) {
{
(void)({ const double t98129 = 0.0; set(self, NM(1000), Value(t98129), SITE(64400)); t98129; });
if (less(get(self, NM(1245), SITE(64401)), Value(5.0), 1)) {
{
if (truthy(({ const Value t98132 = ({ const Value t98131 = get(self, NM(1313), SITE(64402)); !truthy(t98131) ? t98131 : Value(({ Value t98130 = get(self, NM(819), SITE(64403)); less(t98130, Value((num(get(get(self, NM(1313), SITE(64404)), NM(819), SITE(64405))) * 0.75)), 1); })); }); !truthy(t98132) ? t98132 : Value(less(get(get(self, NM(1313), SITE(64406)), NM(126), SITE(64407)), Value(1.0), 3)); }))) {
{
(void)({ const Value t98133 = get(get(self, NM(1313), SITE(64408)), NM(152), SITE(64409)); set(self, NM(152), t98133, SITE(64410)); t98133; });
(void)({ const Value t98134 = null; set(self, NM(1313), t98134, SITE(64411)); t98134; });
(void)({ const double t98135 = 60.0; set(self, NM(2687), Value(t98135), SITE(64412)); t98135; });
}
} else {
if (({ Value t98137 = ({ const Value t98136 = self; invoke(t98136, NM(2688), SITE(64413), nullptr, uint32_t(0)); }); less(t98137, get(self, NM(1674), SITE(64414)), 1); })) {
{
(void)({ const Value t98142 = made(SHAPE(1259), {(truthy(get(self, NM(1313), SITE(64418))) ? get(get(self, NM(1313), SITE(64415)), NM(819), SITE(64416)) : get(self, NM(819), SITE(64417))), (truthy(get(self, NM(1313), SITE(64422))) ? get(get(self, NM(1313), SITE(64419)), NM(152), SITE(64420)) : get(self, NM(152), SITE(64421))), add(({ const Value t98141 = ({ Value t98139; t98139 = ({ const Value t98140 = get(self, NM(1313), SITE(64423)); if (t98140.none()) goto L98138; get(t98140, NM(126), SITE(64424)); }); L98138: t98139; }); !t98141.none() ? t98141 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1313), t98142, SITE(64425)); t98142; });
(void)({ const Value t98143 = self; const Value t98145 = get(t98143, NM(152), SITE(64426)); const double t98146 = (num(t98145) * 0.88); set(t98143, NM(152), Value(t98146), SITE(64427)); t98146; });
}
}
}
(void)({ const double t98147 = 0.0; set(self, NM(1245), Value(t98147), SITE(64428)); t98147; });
if (less(get(self, NM(145), SITE(64429)), Value(12.0), 0)) {
{
(void)({ const double t98148 = Jmin(240.0, (num(get(self, NM(1079), SITE(64430))) * 2.0)); set(self, NM(1079), Value(t98148), SITE(64431)); t98148; });
(void)({ const double t98149 = 1000000000.0; set(self, NM(145), Value(t98149), SITE(64432)); t98149; });
}
}
}
}
}
} else {
if (({ Value t98150 = get(self, NM(819), SITE(64433)); less(t98150, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t98151 = null; set(self, NM(1313), t98151, SITE(64434)); t98151; });
if ((less(get(self, NM(152), SITE(64435)), Value(1.0), 0) && ({ Value t98156 = ({ const Value t98152 = self; const Value t98154 = get(t98152, NM(1000), SITE(64436)); const Value t98155 = add(t98154, Value(s2_50619)); set(t98152, NM(1000), t98155, SITE(64437)); t98155; }); less(t98156, get(self, NM(1079), SITE(64438)), 1); }))) {
{
(void)({ const double t98157 = 0.0; set(self, NM(1000), Value(t98157), SITE(64439)); t98157; });
(void)({ const double t98158 = 0.0; set(self, NM(145), Value(t98158), SITE(64440)); t98158; });
(void)({ const double t98159 = Jmin(1.0, (num(get(self, NM(152), SITE(64441))) / 0.88)); set(self, NM(152), Value(t98159), SITE(64442)); t98159; });
}
}
}
} else {
(void)({ const double t98160 = Jmax(0.0, (num(get(self, NM(1000), SITE(64443))) - s2_50619)); set(self, NM(1000), Value(t98160), SITE(64444)); t98160; });
}
}
}
}
(void)({ const Value t98162 = ({ const Value t98161 = self; invoke(t98161, NM(2688), SITE(64445), nullptr, uint32_t(0)); }); set(self, NM(3), t98162, SITE(64446)); t98162; });
return Value(!equal(get(self, NM(3), SITE(64447)), was_50618));
}
// function 562
Value w7010(const Call& c) { (void)c;     Value c2_50736 = c[0]; 
return made(SHAPE(1035), {c2_50736});
}
// stoop 677
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50793 = c[0]; 
Value B14_50794 = get(get(global(NM(5), SITE(64874)), NM(6), SITE(64875)), NM(18), SITE(64876));
return (((!truthy(get(G.upright_67, NM(2579), SITE(64886))) || !truthy(({ const Value t98595 = B14_50794; ({ const Value t98596[] = {TX(1951)}; invoke(t98595, NM(2097), SITE(64887), t98596, uint32_t(1)); }); }))) || !truthy(({ const Value t98597 = B14_50794; ({ const Value t98598[] = {TX(5117)}; invoke(t98597, NM(2097), SITE(64888), t98598, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(474), SITE(64885)), Value(2.0), 1) ? Value((truthy(({ const Value t98589 = B14_50794; ({ const Value t98590[] = {TX(3016)}; invoke(t98589, NM(2097), SITE(64881), t98590, uint32_t(1)); }); })) ? ({ double t98586 = (less(global(NM(10), SITE(64877)), Value(680.0), 2) ? 44.0 : 60.0); (t98586 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64878))) * 0.246)))); }) : (truthy(({ const Value t98587 = B14_50794; ({ const Value t98588[] = {TX(5118)}; invoke(t98587, NM(2097), SITE(64880), t98588, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64879)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50793) ? Value(({ double t98593 = (truthy(get(G.HUD_71, NM(474), SITE(64882))) ? 220.0 : 82.0); (t98593 + (truthy(({ const Value t98591 = B14_50794; ({ const Value t98592[] = {TX(3016)}; invoke(t98591, NM(2097), SITE(64883), t98592, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98594 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98594, get(G.HUD_71, NM(474), SITE(64884))); }))));
}
// keys 713
Value w7024(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98617 = get(get(global(NM(5), SITE(64922)), NM(6), SITE(64923)), NM(18), SITE(64924)); ({ const Value t98618[] = {TX(5059)}; invoke(t98617, NM(2097), SITE(64925), t98618, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 819
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50861 = c.fn->held_()[0]; const Value fz_50872 = c.fn->held_()[1];  const Value t98807 = listOf(c[0]); Value name_50879 = element(t98807, 0.0); Value text2_50880 = element(t98807, 1.0); Value unit5_50881 = element(t98807, 2.0); Value most2_50882 = element(t98807, 4.0); 
(void)({ const Value t98809 = ({ const Value t98808[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98808, uint32_t(2)); }); set(x_50861, NM(26), t98809, SITE(65076)); t98809; });
Value a2_50883 = get(({ const Value t98810 = x_50861; ({ const Value t98811[] = {name_50879}; invoke(t98810, NM(28), SITE(65077), t98811, uint32_t(1)); }); }), NM(29), SITE(65078));
(void)({ const Value t98813 = ({ const Value t98812[] = {fz_50872, Value(600.0)}; call(G.F_31, undefined, t98812, uint32_t(2)); }); set(x_50861, NM(26), t98813, SITE(65079)); t98813; });
Value b_50884 = get(({ const Value t98814 = x_50861; ({ const Value t98815[] = {Value(toStr(({ const Value t98816 = most2_50882; !t98816.none() ? t98816 : text2_50880; })))}; invoke(t98814, NM(28), SITE(65080), t98815, uint32_t(1)); }); }), NM(29), SITE(65081));
(void)({ const Value t98818 = ({ const Value t98817[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98817, uint32_t(2)); }); set(x_50861, NM(26), t98818, SITE(65082)); t98818; });
return Value(Jmax(num(a2_50883), num(add(b_50884, (truthy(unit5_50881) ? add(Value(4.0), get(({ const Value t98819 = x_50861; ({ const Value t98820[] = {unit5_50881}; invoke(t98819, NM(28), SITE(65083), t98820, uint32_t(1)); }); }), NM(29), SITE(65084))) : Value(0.0))))));
}
// draw 1091
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51091 = c[0]; 
(void)({ Value t99233 = G.HUD_71; ({ const Value t99232 = Value(array()); set(t99233, NM(2251), t99232, SITE(65486)); t99232; }); });
if (truthy(({ const Value t99234 = get(self, NM(1146), SITE(65487)); !truthy(t99234) ? t99234 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t99235 = self; ({ const Value t99236[] = {t_51091}; invoke(t99235, NM(819), SITE(65488), t99236, uint32_t(1)); }); });
}
(void)({ const Value t99237 = TX(2); set(self, NM(2715), t99237, SITE(65489)); t99237; });
Value x_51092 = ({ const Value t99238 = get(self, NM(103), SITE(65490)); invoke(t99238, NM(1293), SITE(65491), nullptr, uint32_t(0)); });
if (truthy(({ const bool t99242 = (!truthy(x_51092) || !truthy(get(self, NM(186), SITE(65492)))); t99242 ? Value(t99242) : ({ const Value t99241 = ({ const Value t99239 = get(G.HUD_71, NM(474), SITE(65493)); !truthy(t99239) ? t99239 : Value(!truthy(get(self, NM(417), SITE(65494)))); }); !truthy(t99241) ? t99241 : Value(!truthy(({ const Value t99240 = get(G.EYE_113, NM(654), SITE(65495)); !truthy(t99240) ? t99240 : get(G.low_68, NM(2579), SITE(65496)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t99243 = get(self, NM(417), SITE(65497)); truthy(t99243) ? t99243 : get(G.low_68, NM(2579), SITE(65498)); }))) {
return ({ const Value t99244 = self; ({ const Value t99245[] = {x_51092, t_51091}; invoke(t99244, NM(210), SITE(65499), t99245, uint32_t(2)); }); });
}
Value all6_51093 = ({ const Value t99246 = self; ({ const Value t99247[] = {Value(99.0)}; invoke(t99246, NM(446), SITE(65500), t99247, uint32_t(1)); }); });
if (!equal(get(self, NM(1294), SITE(65501)), all6_51093)) {
{
(void)({ const Value t99248 = all6_51093; set(self, NM(1294), t99248, SITE(65502)); t99248; });
(void)({ const bool t99249 = true; set(get(self, NM(103), SITE(65503)), NM(2580), Value(t99249), SITE(65504)); t99249; });
}
}
(void)({ Value t99253 = G.HUD_71; ({ const Value t99252 = ({ const Value t99250 = all6_51093; ({ const Value t99251[] = {Value(function(w7104, "", 1, {}, 2))}; invoke(t99250, NM(16), SITE(65505), t99251, uint32_t(1)); }); }); set(t99253, NM(2251), t99252, SITE(65506)); t99252; }); });
const Value t99254 = get(self, NM(103), SITE(65507)); needObject(t99254); Value w_51094 = get(t99254, NM(4), SITE(65508)); Value h4_51095 = get(t99254, NM(140), SITE(65509)); double L5_51096 = std::ceil((num(lengthOf(all6_51093, SITE(65510))) / 2.0)); Value row9_51097 = ({ const Value t99255 = get(self, NM(1502), SITE(65511)); !truthy(t99255) ? t99255 : lengthOf(all6_51093, SITE(65512)); }); Value cw_51098 = (truthy(row9_51097) ? Value(((num(w_51094) - (14.0 * (num(row9_51097) - 1.0))) / num(row9_51097))) : ({ const Value t99256[] = {w_51094}; call(G.flank_109, undefined, t99256, uint32_t(1)); })); double ch2_51099 = (truthy(row9_51097) ? 62.0 : Jmin(66.0, (num(h4_51095) / 4.0))); double y02_51100 = ((num(h4_51095) - (ch2_51099 * 4.0)) / 2.0); double fs_51102 = Jmin(Jmin(25.0, (ch2_51099 * 0.42)), Jmax(13.0, ((ch2_51099 - 31.0) / 0.82))); double foot8_51103 = ((!truthy(row9_51097) && (ch2_51099 < 39.0)) ? 6.5 : 9.0); double over25_51104 = ((foot8_51103 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t99257 = get(get(self, NM(103), SITE(65513)), NM(2580), SITE(65514)); truthy(t99257) ? t99257 : Value(!truthy(get(self, NM(2716), SITE(65515)))); }))) {
{
(void)({ const Value t99259 = ({ const Value t99258[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t99258, uint32_t(2)); }); set(x_51092, NM(26), t99259, SITE(65516)); t99259; });
double n3_51107 = (num(get(({ const Value t99260 = x_51092; ({ const Value t99261[] = {TX(10)}; invoke(t99260, NM(28), SITE(65517), t99261, uint32_t(1)); }); }), NM(29), SITE(65518))) / 100.0); double dot4_51108 = (num(get(({ const Value t99262 = x_51092; ({ const Value t99263[] = {TX(2884)}; invoke(t99262, NM(28), SITE(65519), t99263, uint32_t(1)); }); }), NM(29), SITE(65520))) / 100.0); double minus_51109 = (num(get(({ const Value t99264 = x_51092; ({ const Value t99265[] = {TX(5096)}; invoke(t99264, NM(28), SITE(65521), t99265, uint32_t(1)); }); }), NM(29), SITE(65522))) / 100.0);
(void)({ const Value t99267 = ({ const Value t99266[] = {Value(12.0)}; call(G.F_31, undefined, t99266, uint32_t(1)); }); set(x_51092, NM(26), t99267, SITE(65523)); t99267; });
(void)({ const Value t99270 = ({ const Value t99268 = all6_51093; ({ const Value t99269[] = {Value(function(w7106, "", 1, {Value(dot4_51108), Value(minus_51109), Value(n3_51107), Value(fs_51102), cw_51098, x_51092}, 2))}; invoke(t99268, NM(16), SITE(65524), t99269, uint32_t(1)); }); }); set(self, NM(2716), t99270, SITE(65525)); t99270; });
}
}
(void)({ const Value t99271 = get(self, NM(103), SITE(65526)); ({ const Value t99272[] = {Value(function(w7109, "", 1, {all6_51093, Value(ch2_51099), Value(foot8_51103), Value(fs_51102), Value(over25_51104), cw_51098, row9_51097, h4_51095, Value(L5_51096), w_51094, Value(y02_51100)}, 2))}; invoke(t99271, NM(1964), SITE(65527), t99272, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65528)))) {
{
(void)({ const Value t99273 = TX(2617); set(x_51092, NM(468), t99273, SITE(65529)); t99273; });
(void)({ const Value t99274 = glue({TX(5462), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65530))))), TX(22)}); set(x_51092, NM(27), t99274, SITE(65531)); t99274; });
(void)({ const Value t99275 = all6_51093; ({ const Value t99276[] = {Value(function(w7111, "", 2, {x_51092, cw_51098, Value(ch2_51099), row9_51097, h4_51095, Value(L5_51096), w_51094, Value(y02_51100)}, 2))}; invoke(t99275, NM(21), SITE(65532), t99276, uint32_t(1)); }); });
(void)({ const Value t99277 = TX(493); set(x_51092, NM(468), t99277, SITE(65533)); t99277; });
}
}
(void)({ const Value t99278 = all6_51093; ({ const Value t99279[] = {Value(function(w7112, "", 2, {Value(ch2_51099), Value(foot8_51103), t_51091, cw_51098, x_51092, row9_51097, h4_51095, Value(L5_51096), w_51094, Value(y02_51100), self}, 2))}; invoke(t99278, NM(21), SITE(65534), t99279, uint32_t(1)); }); });
(void)({ const double t99280 = 1.0; set(x_51092, NM(30), Value(t99280), SITE(65535)); t99280; });
return undefined;
}
// max 2507
Value w7243(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 3501
Value w7333(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51386 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value SOFT11_51396 = c.fn->held_()[6]; const Value TOP17_51400 = c.fn->held_()[7]; const Value bodyOf3_51390 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_52606 = c[0]; Value S44_52607 = c[1]; Value D11_52608 = c[2]; Value v_52609 = c[3]; 
Value t_52610 = get(v_52609, NM(174), SITE(67770)); Value N8_52611 = TX(5481); Value hub2_52612 = TX(5808); Value x_52613 = get(p_52606, NM(7), SITE(67771));
(void)({ const Value t102869 = listed({({ const Value t102865[] = {t_52610}; call(volt2_51386, undefined, t102865, uint32_t(1)); }), ({ const Value t102866[] = {t_52610}; call(water5_51383, undefined, t102866, uint32_t(1)); }), ({ const Value t102867[] = {t_52610}; call(oilP2_51381, undefined, t102867, uint32_t(1)); }), ({ const Value t102868[] = {t_52610, D11_52608}; call(fuel2_51384, undefined, t102868, uint32_t(2)); })}); ({ const Value t102870[] = {Value(function(w7334, "", 2, {clk2_51378, clamp66_51380, p_52606, N8_52611, self}, 2))}; invoke(t102869, NM(21), SITE(67772), t102870, uint32_t(1)); }); });
(void)({ const Value t102876 = listed({listed({TX(5557), ({ const Value t102871 = get(v_52609, NM(220), SITE(67773)); !truthy(t102871) ? t102871 : Value(!!truthy(get(t_52610, NM(2712), SITE(67774)))); })}), listed({TX(5833), ({ const Value t102872 = get(v_52609, NM(220), SITE(67775)); !truthy(t102872) ? t102872 : Value(!truthy(get(t_52610, NM(2543), SITE(67776)))); })}), listed({TX(5833), ({ const Value t102875 = ({ const Value t102873 = get(v_52609, NM(220), SITE(67777)); !truthy(t102873) ? t102873 : get(t_52610, NM(2543), SITE(67778)); }); !truthy(t102875) ? t102875 : Value(less(({ const Value t102874 = get(t_52610, NM(2711), SITE(67779)); truthy(t102874) ? t102874 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52610, NM(1520), SITE(67780))))})}); ({ const Value t102877[] = {Value(function(w7335, "", 2, {p_52606}, 2))}; invoke(t102876, NM(21), SITE(67781), t102877, uint32_t(1)); }); });
(void)f7160(p_52606, get(v_52609, NM(1119), SITE(67782)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51396);
(void)({ Value t102880 = get(v_52609, NM(38), SITE(67783)); f7160(p_52606, t102880, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102878 = v_52609; ({ const Value t102879[] = {TX(5515), TX(5945)}; invoke(t102878, NM(190), SITE(67784), t102879, uint32_t(2)); }); }), undefined, SOFT11_51396); });
for (Walk t102881(listed({listed({Value(67.0), ({ const Value t102883[] = {Value(((-118.0) + (236.0 * num(f7165(v_52609, f7161(D11_52608, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102883, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102884 = p_52606; ({ const Value t102885[] = {S44_52607, get(v_52609, NM(0), SITE(67785))}; invoke(t102884, NM(1510), SITE(67786), t102885, uint32_t(2)); }); })})})); t102881.next();) { const Value t102882 = listOf(t102881.now()); Value X_52625 = element(t102882, 0.0); Value w_52626 = element(t102882, 1.0);
{
(void)({ const Value t102886 = p_52606; ({ const Value t102887[] = {X_52625, Value(6.0), w_52626, TX(5537), Value(55.0), Value(4.4), N8_52611, Value(0.0)}; invoke(t102886, NM(1520), SITE(67787), t102887, uint32_t(8)); }); });
(void)({ const Value t102888 = p_52606; ({ const Value t102889[] = {X_52625, Value(6.0), add(w_52626, Value(M_PI)), TX(1392), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102888, NM(1520), SITE(67788), t102889, uint32_t(9)); }); });
(void)({ const Value t102890 = p_52606; ({ const Value t102891[] = {X_52625, Value(6.0), Value(10.5), hub2_52612}; invoke(t102890, NM(349), SITE(67789), t102891, uint32_t(4)); }); });
(void)({ const Value t102892 = p_52606; ({ const Value t102893[] = {X_52625, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102892, NM(48), SITE(67790), t102893, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3558
Value w7340(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52655 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52660 = c.fn->held_()[3]; const Value hub2_52661 = c.fn->held_()[4];  Value f3_52662 = c[0]; Value i_52663 = c[1]; 
const Value t102970 = listOf(element(get(self, NM(1262), SITE(67836)), i_52663)); Value X_52664 = element(t102970, 0.0); Value y_52665 = element(t102970, 1.0); Value d_52666 = element(t102970, 2.0);
(void)({ const Value t102971 = p_52655; ({ const Value t102972[] = {X_52664, y_52665, ({ const Value t102973[] = {Value((num(d_52666) * (90.0 - (96.0 * num(({ const Value t102974[] = {f3_52662, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102974, uint32_t(3)); }))))))}; call(clk2_51378, undefined, t102973, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52660, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102971, NM(1520), SITE(67837), t102972, uint32_t(9)); }); });
(void)({ const Value t102975 = p_52655; ({ const Value t102976[] = {X_52664, y_52665, Value(7.0), hub2_52661}; invoke(t102975, NM(349), SITE(67838), t102976, uint32_t(4)); }); });
return undefined;
}
// hand 4757
Value w7406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53071 = c[0]; Value py2_53072 = c[1]; Value a2_53073 = c[2]; Value kind3_53074 = c[3]; Value L5_53075 = c[4]; Value w_53076 = c[5]; Value c2_53077 = c[6]; Value t103711 = c[7]; if (t103711.undef()) t103711 = Value(0.0); Value tail4_53078 = t103711; Value t103712 = c[8]; if (t103712.undef()) t103712 = Value(object()); Value o_53079 = t103712; 
Value x_53080 = get(self, NM(7), SITE(68315)); Value T6_53081 = tail4_53078; double h4_53082 = (num(w_53076) / 2.0);
(void)({ const Value t103713 = x_53080; invoke(t103713, NM(35), SITE(68316), nullptr, uint32_t(0)); });
(void)({ const Value t103714 = x_53080; ({ const Value t103715[] = {px3_53071, py2_53072}; invoke(t103714, NM(187), SITE(68317), t103715, uint32_t(2)); }); });
if ((!equal(kind3_53074, TX(4933)) && !truthy(get(o_53079, NM(212), SITE(68318))))) {
{
(void)({ const Value t103716 = x_53080; invoke(t103716, NM(35), SITE(68319), nullptr, uint32_t(0)); });
(void)({ const Value t103717 = x_53080; ({ const Value t103718[] = {Value(1.2), Value(2.2)}; invoke(t103717, NM(187), SITE(68320), t103718, uint32_t(2)); }); });
(void)({ const Value t103719 = x_53080; ({ const Value t103720[] = {a2_53073}; invoke(t103719, NM(279), SITE(68321), t103720, uint32_t(1)); }); });
(void)f7407(x_53080, kind3_53074, T6_53081, h4_53082, L5_53075, w_53076, o_53079);
(void)({ const Value t103721 = TX(4421); set(x_53080, NM(27), t103721, SITE(68322)); t103721; });
(void)({ const Value t103722 = x_53080; invoke(t103722, NM(204), SITE(68323), nullptr, uint32_t(0)); });
(void)({ const Value t103723 = x_53080; invoke(t103723, NM(40), SITE(68324), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103724 = x_53080; ({ const Value t103725[] = {a2_53073}; invoke(t103724, NM(279), SITE(68325), t103725, uint32_t(1)); }); });
if (truthy(get(o_53079, NM(470), SITE(68326)))) {
{
(void)({ const Value t103726 = x_53080; invoke(t103726, NM(35), SITE(68327), nullptr, uint32_t(0)); });
(void)({ const double t103727 = 0.22; set(x_53080, NM(30), Value(t103727), SITE(68328)); t103727; });
(void)({ const double t103728 = (num(w_53076) * 1.2); set(x_53080, NM(290), Value(t103728), SITE(68329)); t103728; });
(void)({ const Value t103729 = TX(225); set(x_53080, NM(303), t103729, SITE(68330)); t103729; });
(void)({ const Value t103730 = get(o_53079, NM(470), SITE(68331)); set(x_53080, NM(289), t103730, SITE(68332)); t103730; });
(void)f7407(x_53080, kind3_53074, T6_53081, h4_53082, L5_53075, w_53076, o_53079);
(void)({ const Value t103731 = x_53080; invoke(t103731, NM(291), SITE(68333), nullptr, uint32_t(0)); });
(void)({ const Value t103732 = x_53080; invoke(t103732, NM(40), SITE(68334), nullptr, uint32_t(0)); });
}
}
(void)f7407(x_53080, kind3_53074, T6_53081, h4_53082, L5_53075, w_53076, o_53079);
(void)({ const Value t103733 = c2_53077; set(x_53080, NM(27), t103733, SITE(68335)); t103733; });
(void)({ const Value t103734 = x_53080; invoke(t103734, NM(204), SITE(68336), nullptr, uint32_t(0)); });
(void)({ const Value t103735 = x_53080; invoke(t103735, NM(40), SITE(68337), nullptr, uint32_t(0)); });
return undefined;
}
// text 4933
Value w7426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53196 = c[0]; Value px3_53197 = c[1]; Value py2_53198 = c[2]; Value size2_53199 = c[3]; Value color_53200 = c[4]; Value o_53201 = c[5]; 
(void)({ const Value t103996[] = {s2_53196, px3_53197, py2_53198, size2_53199, ({ const Value t103997 = self; ({ const Value t103998[] = {color_53200}; invoke(t103997, NM(186), SITE(68518), t103998, uint32_t(1)); }); }), o_53201}; call(superGet(HOMECLASS, NM(39), false, self), self, t103996, uint32_t(6)); });
return undefined;
}
// live 5077
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53304 = c[0]; Value S44_53305 = c[1]; Value D11_53306 = c[2]; Value v_53307 = c[3]; 
Value t_53308 = get(v_53307, NM(174), SITE(68646));
(void)({ const Value t104200 = listed({({ const Value t104196[] = {t_53308}; call(G.oilP_154, undefined, t104196, uint32_t(1)); }), ({ const Value t104197[] = {t_53308}; call(G.oilT_155, undefined, t104197, uint32_t(1)); }), ({ const Value t104198[] = {t_53308}; call(G.water_156, undefined, t104198, uint32_t(1)); }), ({ const Value t104199[] = {t_53308, D11_53306}; call(G.fuel_157, undefined, t104199, uint32_t(2)); })}); ({ const Value t104201[] = {Value(function(w7457, "", 2, {p_53304}, 2))}; invoke(t104200, NM(21), SITE(68647), t104201, uint32_t(1)); }); });
(void)({ const Value t104202 = p_53304; ({ const Value t104203[] = {Value((-40.0)), Value(1.0), ({ const Value t104204 = p_53304; ({ const Value t104205[] = {S44_53305, get(v_53307, NM(0), SITE(68648))}; invoke(t104204, NM(1510), SITE(68649), t104205, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t104202, NM(1520), SITE(68650), t104203, uint32_t(8)); }); });
(void)({ const Value t104206 = p_53304; ({ const Value t104207[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4655)}; invoke(t104206, NM(349), SITE(68651), t104207, uint32_t(4)); }); });
(void)({ const Value t104208 = p_53304; ({ const Value t104209[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t104208, NM(48), SITE(68652), t104209, uint32_t(5)); }); });
(void)({ const Value t104210 = p_53304; ({ const Value t104211[] = {get(v_53307, NM(38), SITE(68653)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t104212 = v_53307; ({ const Value t104213[] = {TX(6186), TX(6187)}; invoke(t104212, NM(190), SITE(68654), t104213, uint32_t(2)); }); }), ({ Obj* t104214 = object(2); copyInto(t104214, G.DIN_167); t104214->put(NM(1961), Value(21.0)); Value{t104214}; })}; invoke(t104210, NM(2747), SITE(68655), t104211, uint32_t(6)); }); });
(void)({ const Value t104215 = p_53304; ({ const Value t104216[] = {get(v_53307, NM(1119), SITE(68656)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t104217 = object(2); copyInto(t104217, G.DIN_167); t104217->put(NM(1961), Value(46.0)); Value{t104217}; })}; invoke(t104215, NM(2747), SITE(68657), t104216, uint32_t(6)); }); });
(void)({ const Value t104218 = p_53304; ({ const Value t104219[] = {get(v_53307, NM(2755), SITE(68658)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1342), {Value(1.0)})}; invoke(t104218, NM(39), SITE(68659), t104219, uint32_t(6)); }); });
return undefined;
}
// X 5621
Value w7491(const Call& c) { (void)c;     Value f3_53501 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53501))));
}
// at 6010
Value w7521(const Call& c) { (void)c;     Value f3_53668 = c[0]; Value m3_53669 = c[1]; 
double u_53670 = Jmin(1.0, (num(f3_53668) / 0.34)); double w_53671 = Jmax(0.0, ((num(f3_53668) - 0.34) / 0.66));
return listed({Value((num(m3_53669) * ((36.0 + (u_53670 * 12.0)) + (w_53671 * 66.0)))), Value(((60.0 - (u_53670 * 62.0)) - (w_53671 * 46.0)))});
}
// lamps 7343
Value w7657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54344 = c[0]; Value t_54345 = c[1]; Value L5_54346 = c[2]; Value all6_54347 = c[3]; 
bool on14_54348 = less(get(t_54345, NM(449), SITE(71100)), Value(0.0), 1); Value left_54349 = ({ const Value t107548 = listed({({ const Value t107543 = ({ const Value t107541 = G.DRY_5; ({ const Value t107542[] = {get(get(self, NM(1146), SITE(71101)), NM(532), SITE(71102))}; invoke(t107541, NM(84), SITE(71103), t107542, uint32_t(1)); }); }); truthy(t107543) ? t107543 : listed({TX(4147), Value((less(get(t_54345, NM(2711), SITE(71104)), Value(0.7), 0) || less(get(t_54345, NM(2544), SITE(71105)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(71106))}); }), listed({TX(6696), Value(!truthy(get(t_54345, NM(2543), SITE(71107)))), get(G.C_30, NM(24), SITE(71108))}), ({ const Value t107546 = ({ const Value t107544 = G.AIR_4; ({ const Value t107545[] = {get(get(self, NM(1146), SITE(71109)), NM(532), SITE(71110))}; invoke(t107544, NM(84), SITE(71111), t107545, uint32_t(1)); }); }); truthy(t107546) ? t107546 : listed({TX(5492), Value(less(get(t_54345, NM(2710), SITE(71112)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(71113))}); }), ({ const bool t107547 = less(get(t_54345, NM(1520), SITE(71114)), Value(0.05), 1); !t107547 ? Value(t107547) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(71115))}); })}); ({ const Value t107549[] = {get(global(NM(122), SITE(71116)), NM(773), SITE(71117))}; invoke(t107548, NM(70), SITE(71118), t107549, uint32_t(1)); }); }); Value right2_54350 = listed({listed({TX(6697), Value(less(get(t_54345, NM(2544), SITE(71119)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71120))}), listed({TX(5491), ({ const Value t107555 = get(t_54345, NM(2712), SITE(71121)); !t107555.none() ? t107555 : Value(({ Value t107554 = get(t_54345, NM(2596), SITE(71122)); less(t107554, Value(Jmax(0.4, (num(({ const Value t107553 = ({ Value t107551; t107551 = ({ const Value t107552 = get(get(self, NM(1146), SITE(71123)), NM(752), SITE(71124)); if (t107552.none()) goto L107550; get(t107552, NM(130), SITE(71125)); }); L107550: t107551; }); truthy(t107553) ? t107553 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(71126))}), listed({TX(6668), Value(less(get(t_54345, NM(1845), SITE(71127)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71128))})}); double y_54351 = (num(get(L5_54346, NM(2096), SITE(71129))) - 3.5); double gap3_54352 = (less(get(L5_54346, NM(295), SITE(71130)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54353 = ({ const Value t107557 = ({ const bool t107556 = less(get(L5_54346, NM(295), SITE(71131)), Value(84.0), 0); t107556 ? Value(t107556) : get(self, NM(1547), SITE(71132)); }); truthy(t107557) ? t107557 : Value(!!truthy(get(L5_54346, NM(417), SITE(71133)))); });
(void)({ const Value t107559 = ({ const Value t107558[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107558, uint32_t(2)); }); set(x_54344, NM(26), t107559, SITE(71134)); t107559; });
(void)({ const Value t107560 = TX(13); set(x_54344, NM(31), t107560, SITE(71135)); t107560; });
(void)({ const Value t107561 = TX(2630); set(x_54344, NM(1897), t107561, SITE(71136)); t107561; });

Value p_54356 = Value(({ Value t107562 = get(L5_54346, NM(331), SITE(71137)); (num(t107562) - num(get(L5_54346, NM(295), SITE(71138)))); }));
for (Walk t107563(left_54349); t107563.next();) { Value i_54360 = t107563.now();
if (truthy(({ const double t107564 = f7659(i_54360, p_54356, few2_54353, on14_54348, all6_54347, x_54344, y_54351); truthy(t107564) ? Value(t107564) : Value(!truthy(few2_54353)); }))) {
(void)(p_54356 = ({ Value t107565 = p_54356; add(t107565, add(f7658(i_54360, x_54344), Value(gap3_54352))); }));
}
}
(void)({ const Value t107566 = p_54356; set(self, NM(1427), t107566, SITE(71139)); t107566; });
(void)(p_54356 = ({ Value t107567 = get(L5_54346, NM(331), SITE(71140)); add(t107567, get(L5_54346, NM(295), SITE(71141))); }));
for (Walk t107568(({ const Value t107569 = right2_54350; invoke(t107569, NM(59), SITE(71142), nullptr, uint32_t(0)); })); t107568.next();) { Value i_54361 = t107568.now();
if (truthy(({ const Value t107574 = ({ const bool t107573 = (!truthy(few2_54353) || ({ double t107571 = ({ Value t107570 = p_54356; (num(t107570) - num(f7658(i_54361, x_54344))); }); less(Value(t107571), add(get(self, NM(1427), SITE(71143)), Value(1.0)), 1); })); !t107573 ? Value(t107573) : Value(f7659(i_54361, Value(({ Value t107572 = p_54356; (num(t107572) - num(f7658(i_54361, x_54344))); })), few2_54353, on14_54348, all6_54347, x_54344, y_54351)); }); truthy(t107574) ? t107574 : Value(!truthy(few2_54353)); }))) {
(void)(p_54356 = Value(({ Value t107575 = p_54356; (num(t107575) - num(add(f7658(i_54361, x_54344), Value(gap3_54352)))); })));
}
}
(void)({ const Value t107576 = p_54356; set(self, NM(2717), t107576, SITE(71144)); t107576; });
return undefined;
}
// function 7854
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54608 = c.fn->held_()[0];  const Value t108008 = listOf(c[0]); Value k_54620 = element(t108008, 0.0); Value f3_54621 = element(t108008, 1.0); Value hot3_54622 = element(t108008, 2.0); Value m3_54623 = element(t108008, 3.0); 
double x_54624 = (num(m3_54623) * 13.6);
(void)({ const Value t108009 = p_54608; ({ const Value t108010[] = {k_54620, Value(x_54624), Value(6.6), Value(1.5), (truthy(hot3_54622) ? TX(6717) : TX(1870))}; invoke(t108009, NM(1630), SITE(71529), t108010, uint32_t(5)); }); });
(void)({ const Value t108011 = p_54608; ({ const Value t108012[] = {Value((x_54624 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2784)}; invoke(t108011, NM(120), SITE(71530), t108012, uint32_t(5)); }); });
(void)({ const Value t108013 = p_54608; ({ const Value t108014[] = {Value((x_54624 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t108015[] = {f3_54621}; call(G.clamp3_188, undefined, t108015, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t108016[] = {f3_54621}; call(G.clamp3_188, undefined, t108016, uint32_t(1)); })))), (truthy(hot3_54622) ? TX(6717) : TX(4069))}; invoke(t108013, NM(120), SITE(71531), t108014, uint32_t(5)); }); });
return undefined;
}
// function 7998
Value w7727(const Call& c) { (void)c;     Value c2_54650 = c[0]; 
return ({ const Value t108080 = ({ const Value t108079 = get(c2_54650, NM(2191), SITE(71574)); truthy(t108079) ? t108079 : get(c2_54650, NM(1100), SITE(71575)); }); !truthy(t108080) ? t108080 : Value(!truthy(get(c2_54650, NM(150), SITE(71576)))); });
}
// function 8014
Value w7743(const Call& c) { (void)c;     Value c2_54678 = c[0]; 
Value a2_54679 = (truthy(get(c2_54678, NM(488), SITE(71638))) ? Value((num(element(get(c2_54678, NM(488), SITE(71634)), 0.0)) / 2.0)) : (truthy(get(c2_54678, NM(4), SITE(71637))) ? Value((num(get(c2_54678, NM(4), SITE(71635))) / 2.0)) : ({ const Value t108132 = get(c2_54678, NM(61), SITE(71636)); truthy(t108132) ? t108132 : Value(0.0); }))); Value b_54680 = (truthy(get(c2_54678, NM(488), SITE(71651))) ? Value((num(element(get(c2_54678, NM(488), SITE(71639)), 1.0)) / 2.0)) : (truthy(get(c2_54678, NM(4), SITE(71650))) ? Value((num(get(c2_54678, NM(140), SITE(71640))) / 2.0)) : (truthy(({ const Value t108139 = ({ const Value t108134 = get(c2_54678, NM(294), SITE(71642)); !truthy(t108134) ? t108134 : get(c2_54678, NM(60), SITE(71643)); }); !truthy(t108139) ? t108139 : Value(less(({ const Value t108135 = global(NM(14), SITE(71644)); ({ Arr* t108136 = array(1); spread(t108136, ({ const Value t108137 = get(c2_54678, NM(60), SITE(71645)); ({ const Value t108138[] = {get(global(NM(14), SITE(71646)), NM(1803), SITE(71647))}; invoke(t108137, NM(16), SITE(71648), t108138, uint32_t(1)); }); })); const Value t108136r = invoke(t108135, NM(130), SITE(71649), t108136->a, uint32_t(t108136->n)); keep(t108136); t108136r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t108133 = get(c2_54678, NM(61), SITE(71641)); truthy(t108133) ? t108133 : Value(0.0); }))));
return listed({Value((num(get(c2_54678, NM(7), SITE(71652))) - num(a2_54679))), add(get(c2_54678, NM(7), SITE(71653)), a2_54679), Value((num(get(c2_54678, NM(8), SITE(71654))) - num(b_54680))), ({ Value t108141 = get(c2_54678, NM(8), SITE(71655)); add(t108141, (truthy(get(c2_54678, NM(4), SITE(71659))) ? Value((num(get(c2_54678, NM(140), SITE(71656))) / 2.0)) : (truthy(get(c2_54678, NM(488), SITE(71658))) ? b_54680 : ({ const Value t108140 = get(c2_54678, NM(61), SITE(71657)); truthy(t108140) ? t108140 : Value(0.0); })))); })});
}
// built 8906
Value w7855(const Call& c) { (void)c;     Value q2_55163 = c[0]; 
if (!truthy(get(q2_55163, NM(126), SITE(72970)))) {
return Value(1.0);
}
double n3_55164 = 0.0;
for (Walk t109480(get(q2_55163, NM(637), SITE(72971))); t109480.next();) { Value i_55165 = t109480.now();
if (!equal(i_55165, ({ 0.0; undefined; }))) {
(n3_55164 = (n3_55164 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109481 = n3_55164; (t109481 / num(get(q2_55163, NM(126), SITE(72972)))); })));
}
// noise 9038
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55252 = c[0]; Value k_55253 = c[1]; Value x_55254 = c[2]; 
double i_55255 = std::floor(num(x_55254));
return Value(((num(({ const Value t109694[] = {({ const Value t109695[] = {seed2_55252, k_55253, Value(i_55255)}; call(G.hash_268, undefined, t109695, uint32_t(3)); }), ({ const Value t109696[] = {seed2_55252, k_55253, Value((i_55255 + 1.0))}; call(G.hash_268, undefined, t109696, uint32_t(3)); }), ({ const Value t109697[] = {Value((num(x_55254) - i_55255))}; call(G.S2_266, undefined, t109697, uint32_t(1)); })}; call(G.mix3_265, undefined, t109694, uint32_t(3)); })) * 2.0) - 1.0));
}
// warm 10170
Value w7944(const Call& c) { (void)c;     Value t_55745 = c[0]; 
return Value((Jmod(num(get(t_55745, NM(85), SITE(73788))), 2.0) < 1.0));
}
// wear2 10594
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value i_55927 = c[0]; Value v_55928 = c[1]; 
(void)({ const Value t110955 = v_55928; put(G.mine_381, i_55927, t110955); t110955; });
return undefined;
}
// function 11353
Value w8091(const Call& c) { (void)c;     Value q2_56329 = c[0]; 
return ({ const Value t111652 = q2_56329; ({ const Value t111653[] = {TX(1)}; invoke(t111652, NM(17), SITE(74205), t111653, uint32_t(1)); }); });
}
// back 11779
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56405 = c[0]; 
(void)({ const Value t111907 = P15_56405; ({ const Value t111908[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111907, NM(117), SITE(74290), t111908, uint32_t(4)); }); });
(void)({ const Value t111909[] = {P15_56405, TX(6956)}; call(G.line_468, undefined, t111909, uint32_t(2)); });
(void)({ const Value t111910 = P15_56405; ({ const Value t111911[] = {({ const Value t111912[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111912, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111910, NM(116), SITE(74291), t111911, uint32_t(3)); }); });
(void)({ const Value t111913 = P15_56405; ({ const Value t111914[] = {({ const Value t111915[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111915, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111913, NM(116), SITE(74292), t111914, uint32_t(3)); }); });
(void)({ const Value t111916[] = {P15_56405, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7263, undefined, t111916, uint32_t(5)); });
(void)({ const Value t111917 = P15_56405; ({ const Value t111918[] = {TX(287), ({ const Value t111919[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111919, uint32_t(5)); })}; invoke(t111917, NM(133), SITE(74293), t111918, uint32_t(2)); }); });
(void)({ const Value t111920 = P15_56405; ({ const Value t111921[] = {({ const Value t111922[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111922, uint32_t(5)); }), TX(6947)}; invoke(t111920, NM(129), SITE(74294), t111921, uint32_t(2)); }); });
return undefined;
}
// back 11894
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56429 = c[0]; 
(void)({ const Value t112012 = P15_56429; ({ const Value t112013[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t112012, NM(117), SITE(74321), t112013, uint32_t(4)); }); });
(void)({ const Value t112014[] = {P15_56429, TX(6974)}; call(G.line_468, undefined, t112014, uint32_t(2)); });
(void)({ const Value t112015 = P15_56429; ({ const Value t112016[] = {({ const Value t112017[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t112017, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112015, NM(116), SITE(74322), t112016, uint32_t(3)); }); });
(void)({ const Value t112018 = P15_56429; ({ const Value t112019[] = {({ const Value t112020[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t112020, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t112018, NM(116), SITE(74323), t112019, uint32_t(3)); }); });
(void)({ const Value t112021[] = {P15_56429, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7263, undefined, t112021, uint32_t(6)); });
(void)({ const Value t112022 = P15_56429; ({ const Value t112023[] = {TX(287), ({ const Value t112024[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t112024, uint32_t(5)); })}; invoke(t112022, NM(133), SITE(74324), t112023, uint32_t(2)); }); });
(void)({ const Value t112025 = P15_56429; ({ const Value t112026[] = {({ const Value t112027[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t112027, uint32_t(5)); }), TX(119)}; invoke(t112025, NM(116), SITE(74325), t112026, uint32_t(2)); }); });
for (Walk t112028(listed({Value(56.0), Value(47.0)})); t112028.next();) { Value x_56430 = t112028.now();
(void)({ const Value t112029 = P15_56429; ({ const Value t112030[] = {({ const Value t112031[] = {x_56430, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t112031, uint32_t(4)); }), TX(152)}; invoke(t112029, NM(129), SITE(74326), t112030, uint32_t(2)); }); });
}
for (Walk t112032(listed({Value(56.0), Value(47.0)})); t112032.next();) { Value x_56431 = t112032.now();
(void)({ const Value t112033 = P15_56429; ({ const Value t112034[] = {({ const Value t112035[] = {x_56431, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t112035, uint32_t(4)); }), TX(70)}; invoke(t112033, NM(129), SITE(74327), t112034, uint32_t(2)); }); });
}
(void)({ const Value t112036 = P15_56429; ({ const Value t112037[] = {({ const Value t112038[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t112038, uint32_t(5)); }), TX(6947)}; invoke(t112036, NM(129), SITE(74328), t112037, uint32_t(2)); }); });
return undefined;
}
// lid 12287
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; 
(void)({ const Value t112382 = P15_56507; ({ const Value t112383[] = {({ const Value t112384[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112384, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112382, NM(116), SITE(74438), t112383, uint32_t(3)); }); });
(void)({ const Value t112385 = P15_56507; ({ const Value t112386[] = {({ const Value t112387[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112387, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112385, NM(116), SITE(74439), t112386, uint32_t(3)); }); });
return undefined;
}
// nose 12483
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56551 = c[0]; 
(void)({ const Value t112635 = P15_56551; ({ const Value t112636[] = {({ const Value t112637[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112637, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112635, NM(116), SITE(74504), t112636, uint32_t(3)); }); });
(void)({ Value t112638 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56551, t112638, made(SHAPE(1417), {Value(0.0)})); });
(void)({ const Value t112639 = P15_56551; ({ const Value t112640[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112639, NM(117), SITE(74505), t112640, uint32_t(4)); }); });
(void)({ const Value t112641[] = {P15_56551, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112641, uint32_t(3)); });
(void)({ const Value t112642 = P15_56551; ({ const Value t112643[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112642, NM(117), SITE(74506), t112643, uint32_t(4)); }); });
Value d_56552 = ({ const Value t112644[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112644, uint32_t(7)); });
(void)({ const Value t112645[] = {P15_56551, d_56552, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112645, uint32_t(4)); });
(void)({ const Value t112646[] = {P15_56551, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112646, uint32_t(9)); });
(void)({ const Value t112647 = P15_56551; ({ const Value t112648[] = {d_56552, Value(1.6), TX(116), Value(0.8)}; invoke(t112647, NM(117), SITE(74507), t112648, uint32_t(4)); }); });
for (Walk t112649(listed({Value(82.0), Value(102.0)})); t112649.next();) { Value x_56553 = t112649.now();
{
(void)({ const Value t112650 = P15_56551; ({ const Value t112651[] = {TX(117), ({ const Value t112652[] = {Value((num(x_56553) - 8.0)), Value(98.0), add(x_56553, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112652, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112650, NM(133), SITE(74508), t112651, uint32_t(3)); }); });
(void)({ const Value t112653 = P15_56551; ({ const Value t112654[] = {({ const Value t112655[] = {Value((num(x_56553) - 8.0)), Value(98.0), add(x_56553, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112655, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112653, NM(128), SITE(74509), t112654, uint32_t(4)); }); });
}
}
(void)({ const Value t112656 = P15_56551; ({ const Value t112657[] = {TX(143), ({ const Value t112658[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112658, uint32_t(5)); })}; invoke(t112656, NM(133), SITE(74510), t112657, uint32_t(2)); }); });
(void)({ const Value t112659 = P15_56551; ({ const Value t112660[] = {({ const Value t112661[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112661, uint32_t(5)); }), TX(119)}; invoke(t112659, NM(129), SITE(74511), t112660, uint32_t(2)); }); });
(void)({ const Value t112662[] = {P15_56551, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7266, undefined, t112662, uint32_t(7)); });
(void)({ const Value t112663 = P15_56551; ({ const Value t112664[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112663, NM(136), SITE(74512), t112664, uint32_t(4)); }); });
for (Walk t112665(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112665.next();) { Value x_56554 = t112665.now();
(void)({ const Value t112666 = P15_56551; ({ const Value t112667[] = {({ const Value t112668[] = {Value((num(x_56554) - 3.0)), Value(352.0), add(x_56554, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112668, uint32_t(5)); }), TX(149)}; invoke(t112666, NM(116), SITE(74513), t112667, uint32_t(2)); }); });
}
(void)({ const Value t112669 = P15_56551; ({ const Value t112670[] = {({ const Value t112671[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112671, uint32_t(5)); }), TX(149)}; invoke(t112669, NM(129), SITE(74514), t112670, uint32_t(2)); }); });
return undefined;
}
// function 13212
Value w8229(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56662 = c.fn->held_()[0];   
(void)({ const Value t113569 = P15_56662; ({ const Value t113570[] = {({ const Value t113571[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113571, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113569, NM(116), SITE(74770), t113570, uint32_t(2)); }); });
(void)({ const Value t113572 = P15_56662; ({ const Value t113573[] = {({ const Value t113574[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113574, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113572, NM(127), SITE(74771), t113573, uint32_t(4)); }); });
return undefined;
}
// back 13723
Value w8268(const Call& c) { (void)c;     Value P15_56750 = c[0]; 
(void)f128(P15_56750, 1.0);
(void)f118(P15_56750, 104.0, undefined);
return undefined;
}
// back 14061
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56795 = c[0]; 
(void)({ const Value t114273 = P15_56795; ({ const Value t114274[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114273, NM(116), SITE(74975), t114274, uint32_t(2)); }); });
for (Walk t114275(listed({Value(40.0), Value(84.0)})); t114275.next();) { Value x_56798 = t114275.now();
(void)({ const Value t114276 = P15_56795; ({ const Value t114277[] = {glue({TX(89), x_56798, TX(7104), Value((num(x_56798) - 4.0)), TX(7105), add(x_56798, Value(5.0)), TX(7106), x_56798, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t114276, NM(128), SITE(74976), t114277, uint32_t(4)); }); });
}
double y02_56796 = 98.0; double y12_56797 = 254.0;
{ double i_56799 = 0.0;
for (; (i_56799 < 6.0); (i_56799 = (i_56799 + 1.0))) {
{
Value y_56800 = ({ const Value t114279[] = {Value(y02_56796), Value(y12_56797), Value((i_56799 / 6.0))}; call(G.I_443, undefined, t114279, uint32_t(3)); }); Value d_56801 = ({ const Value t114280[] = {Value((-114.0)), add(y_56800, Value(1.5)), Value(114.0), add(y_56800, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t114280, uint32_t(5)); });
(void)({ const Value t114281 = P15_56795; ({ const Value t114282[] = {d_56801, (truthy(Jmod(i_56799, 2.0)) ? TX(120) : TX(113))}; invoke(t114281, NM(116), SITE(74977), t114282, uint32_t(2)); }); });
(void)({ const Value t114283 = P15_56795; ({ const Value t114284[] = {d_56801, y_56800, add(y_56800, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114283, NM(127), SITE(74978), t114284, uint32_t(4)); }); });
}
} }
for (Walk t114285(listed({Value(0.0), Value(78.0), Value(114.0)})); t114285.next();) { Value x_56802 = t114285.now();
(void)({ const Value t114286 = P15_56795; ({ const Value t114287[] = {({ const Value t114288[] = {Value((num(x_56802) - (truthy(x_56802) ? 4.0 : 0.0))), Value(y02_56796), add(x_56802, Value(4.0)), Value(y12_56797), Value(1.0)}; call(G.bx3_445, undefined, t114288, uint32_t(5)); }), TX(165)}; invoke(t114286, NM(129), SITE(74979), t114287, uint32_t(2)); }); });
}
for (Walk t114289(listed({Value(40.0)})); t114289.next();) { Value x_56803 = t114289.now();
{
(void)({ const Value t114290 = P15_56795; ({ const Value t114291[] = {({ const Value t114292[] = {x_56803, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t114292, uint32_t(3)); }), TX(165)}; invoke(t114290, NM(129), SITE(74980), t114291, uint32_t(2)); }); });
(void)({ const Value t114293 = P15_56795; ({ const Value t114294[] = {({ const Value t114295[] = {x_56803, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t114295, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114293, NM(129), SITE(74981), t114294, uint32_t(2)); }); });
(void)({ const Value t114296 = P15_56795; ({ const Value t114297[] = {({ const Value t114298[] = {x_56803, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t114298, uint32_t(3)); }), TX(165)}; invoke(t114296, NM(129), SITE(74982), t114297, uint32_t(2)); }); });
}
}
(void)f131(P15_56795, 96.0, made(SHAPE(1427), {Value(116.0), TX(53)}));
{ double x_56804 = 12.0;
for (; (x_56804 < 110.0); (void)(x_56804 = (x_56804 + 24.0))) {
(void)({ const Value t114300 = P15_56795; ({ const Value t114301[] = {({ const Value t114302[] = {Value(x_56804), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t114302, uint32_t(3)); }), ((Jmod(x_56804, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t114300, NM(129), SITE(74983), t114301, uint32_t(2)); }); });
} }
return undefined;
}
// lamps 14123
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56814 = c[0]; 
(void)({ Value t114355 = ({ const Value t114354[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114354, uint32_t(4)); }); f97(P16_56814, t114355, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114356 = P16_56814; ({ const Value t114357[] = {TX(143), ({ const Value t114358[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114358, uint32_t(4)); })}; invoke(t114356, NM(133), SITE(75000), t114357, uint32_t(2)); }); });
return undefined;
}
// function 15388
Value w8383(const Call& c) { (void)c;     Value __57091 = c[0]; Value i_57092 = c[1]; 
return Value(double(i32(num(i_57092)) & i32(1.0)));
}
// lid 15948
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57187 = c[0]; 
(void)({ const Value t116475 = P15_57187; ({ const Value t116476[] = {({ const Value t116477[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116477, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116475, NM(116), SITE(75736), t116476, uint32_t(3)); }); });
return undefined;
}
// rear 17009
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57422 = c[0]; 
Value B14_57423 = ({ const Value t118335[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118335, uint32_t(2)); });
(void)({ const Value t118336 = P15_57422; ({ const Value t118337[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118336, NM(150), SITE(76364), t118337, uint32_t(3)); }); });
(void)({ const Value t118338 = P15_57422; ({ const Value t118339[] = {({ const Value t118340[] = {TX(7622)}; call(G.m_577, undefined, t118340, uint32_t(1)); }), TX(70)}; invoke(t118338, NM(116), SITE(76365), t118339, uint32_t(2)); }); });
(void)({ const Value t118341 = P15_57422; ({ const Value t118342[] = {B14_57423}; invoke(t118341, NM(116), SITE(76366), t118342, uint32_t(1)); }); });
(void)({ const Value t118343[] = {P15_57422, B14_57423, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118343, uint32_t(6)); });
(void)({ const Value t118344[] = {P15_57422, B14_57423, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118344, uint32_t(6)); });
Value K2_57424 = ({ const Value t118345[] = {TX(7623)}; call(G.m_577, undefined, t118345, uint32_t(1)); });
(void)({ const Value t118346 = P15_57422; ({ const Value t118347[] = {K2_57424, TX(70)}; invoke(t118346, NM(116), SITE(76367), t118347, uint32_t(2)); }); });
(void)({ const Value t118348 = P15_57422; ({ const Value t118349[] = {({ const Value t118350[] = {TX(7624)}; call(G.m_577, undefined, t118350, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118348, NM(127), SITE(76368), t118349, uint32_t(4)); }); });
(void)({ const Value t118351 = P15_57422; ({ const Value t118352[] = {({ const Value t118353[] = {TX(7625)}; call(G.s_576, undefined, t118353, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118351, NM(128), SITE(76369), t118352, uint32_t(4)); }); });
{ double i_57429 = 0.0;
for (; (i_57429 < 9.0); (i_57429 = (i_57429 + 1.0))) {
{
double f3_57430 = (i_57429 / 9.0); double x_57431 = ((50.6 - (f3_57430 * 9.6)) - ((f3_57430 * f3_57430) * 1.2)); double y_57432 = (95.4 + (f3_57430 * 22.0));
(void)({ const Value t118355 = P15_57422; ({ const Value t118356[] = {({ const Value t118357[] = {glue({Value(x_57431), TX(1), Value(y_57432), TX(7305), Value((x_57431 + 4.6)), TX(1), Value((y_57432 + 0.4)), TX(7305), Value((x_57431 + 3.9)), TX(1), Value((y_57432 + 1.7)), TX(7305), Value((x_57431 - 0.6)), TX(1), Value((y_57432 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118357, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118355, NM(129), SITE(76370), t118356, uint32_t(2)); }); });
}
} }
(void)({ const Value t118358 = P15_57422; ({ const Value t118359[] = {({ const Value t118360[] = {TX(7626)}; call(G.m_577, undefined, t118360, uint32_t(1)); }), TX(70)}; invoke(t118358, NM(116), SITE(76371), t118359, uint32_t(2)); }); });
(void)({ const Value t118361 = P15_57422; ({ const Value t118362[] = {TX(287), ({ const Value t118363[] = {TX(7627)}; call(G.m_577, undefined, t118363, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118361, NM(133), SITE(76372), t118362, uint32_t(3)); }); });
(void)({ const Value t118364 = P15_57422; ({ const Value t118365[] = {({ const Value t118366[] = {TX(7628)}; call(G.s_576, undefined, t118366, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118364, NM(135), SITE(76373), t118365, uint32_t(4)); }); });
(void)({ const Value t118367 = P15_57422; ({ const Value t118368[] = {({ const Value t118369[] = {TX(7629)}; call(G.m_577, undefined, t118369, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118367, NM(127), SITE(76374), t118368, uint32_t(4)); }); });
(void)({ const Value t118370 = P15_57422; ({ const Value t118371[] = {({ const Value t118372[] = {TX(7630)}; call(G.s_576, undefined, t118372, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118370, NM(128), SITE(76375), t118371, uint32_t(4)); }); });
Value G23_57425 = ({ const Value t118373[] = {TX(7631)}; call(G.m_577, undefined, t118373, uint32_t(1)); });
(void)({ const Value t118374 = P15_57422; ({ const Value t118375[] = {G23_57425, TX(70)}; invoke(t118374, NM(116), SITE(76376), t118375, uint32_t(2)); }); });
(void)({ const Value t118376 = P15_57422; ({ const Value t118377[] = {({ const Value t118378[] = {TX(7632)}; call(G.s_576, undefined, t118378, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118376, NM(117), SITE(76377), t118377, uint32_t(4)); }); });
(void)({ const Value t118379 = P15_57422; ({ const Value t118380[] = {({ const Value t118381[] = {TX(7633)}; call(G.s_576, undefined, t118381, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118379, NM(117), SITE(76378), t118380, uint32_t(4)); }); });
Value L5_57426 = TX(7634);
(void)({ const Value t118382 = P15_57422; ({ const Value t118383[] = {({ const Value t118384[] = {L5_57426}; call(G.s_576, undefined, t118384, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118382, NM(129), SITE(76379), t118383, uint32_t(2)); }); });
(void)({ const Value t118385 = P15_57422; ({ const Value t118386[] = {({ const Value t118387[] = {L5_57426}; call(G.s_576, undefined, t118387, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118385, NM(135), SITE(76380), t118386, uint32_t(4)); }); });
(void)({ const Value t118388 = P15_57422; ({ const Value t118389[] = {({ const Value t118390[] = {L5_57426}; call(G.s_576, undefined, t118390, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118388, NM(128), SITE(76381), t118389, uint32_t(4)); }); });
(void)({ const Value t118391 = P15_57422; ({ const Value t118392[] = {TX(279), ({ const Value t118393[] = {TX(7635)}; call(G.s_576, undefined, t118393, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118391, NM(133), SITE(76382), t118392, uint32_t(3)); }); });
for (Walk t118394(listed({Value(60.4), Value(73.4)})); t118394.next();) { Value x_57433 = t118394.now();
{
(void)({ const Value t118395 = P15_57422; ({ const Value t118396[] = {({ const Value t118397[] = {glue({Value((num(x_57433) - 5.0)), TX(7636), add(x_57433, Value(4.6)), TX(7636), add(x_57433, Value(5.6)), TX(7637), add(x_57433, Value(4.0)), TX(7638), Value((num(x_57433) - 4.0)), TX(7639), Value((num(x_57433) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118397, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118395, NM(129), SITE(76383), t118396, uint32_t(2)); }); });
(void)({ const Value t118398 = P15_57422; ({ const Value t118399[] = {TX(5218), ({ const Value t118400[] = {glue({Value((num(x_57433) - 3.6)), TX(7641), add(x_57433, Value(3.4)), TX(7641), add(x_57433, Value(4.0)), TX(7642), add(x_57433, Value(2.8)), TX(7643), Value((num(x_57433) - 2.8)), TX(7644), Value((num(x_57433) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118400, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118398, NM(133), SITE(76384), t118399, uint32_t(3)); }); });
(void)({ const Value t118401 = P15_57422; ({ const Value t118402[] = {({ const Value t118403[] = {glue({Value((num(x_57433) - 1.9)), TX(7646), add(x_57433, Value(1.8)), TX(7646), add(x_57433, Value(1.8)), TX(7647), Value((num(x_57433) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118403, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118401, NM(129), SITE(76385), t118402, uint32_t(2)); }); });
}
}
(void)({ const Value t118404 = P15_57422; ({ const Value t118405[] = {TX(143), ({ const Value t118406[] = {TX(7649)}; call(G.s_576, undefined, t118406, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118404, NM(133), SITE(76386), t118405, uint32_t(3)); }); });
(void)({ const Value t118407 = P15_57422; ({ const Value t118408[] = {TX(144), ({ const Value t118409[] = {TX(7650)}; call(G.s_576, undefined, t118409, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118407, NM(133), SITE(76387), t118408, uint32_t(3)); }); });
Value D11_57427 = ({ const Value t118410[] = {TX(7651)}; call(G.m_577, undefined, t118410, uint32_t(1)); });
(void)({ const Value t118411 = P15_57422; ({ const Value t118412[] = {D11_57427, TX(70)}; invoke(t118411, NM(116), SITE(76388), t118412, uint32_t(2)); }); });
(void)({ const Value t118413 = P15_57422; ({ const Value t118414[] = {D11_57427, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118413, NM(127), SITE(76389), t118414, uint32_t(4)); }); });
(void)({ const Value t118415 = P15_57422; ({ const Value t118416[] = {({ const Value t118417[] = {TX(7652)}; call(G.s_576, undefined, t118417, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118415, NM(117), SITE(76390), t118416, uint32_t(4)); }); });
(void)({ const Value t118418 = P15_57422; ({ const Value t118419[] = {({ const Value t118420[] = {TX(7653)}; call(G.m_577, undefined, t118420, uint32_t(1)); })}; invoke(t118418, NM(116), SITE(76391), t118419, uint32_t(1)); }); });
(void)({ const Value t118421 = P15_57422; ({ const Value t118422[] = {({ const Value t118423[] = {TX(7653)}; call(G.m_577, undefined, t118423, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118421, NM(127), SITE(76392), t118422, uint32_t(4)); }); });
(void)({ const Value t118424 = P15_57422; ({ const Value t118425[] = {({ const Value t118426[] = {TX(7654)}; call(G.s_576, undefined, t118426, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118424, NM(128), SITE(76393), t118425, uint32_t(4)); }); });
(void)({ const Value t118427 = P15_57422; ({ const Value t118428[] = {({ const Value t118429[] = {TX(7655)}; call(G.s_576, undefined, t118429, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118427, NM(128), SITE(76394), t118428, uint32_t(4)); }); });
(void)({ const Value t118430 = P15_57422; ({ const Value t118431[] = {({ const Value t118432[] = {TX(7656)}; call(G.s_576, undefined, t118432, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118430, NM(129), SITE(76395), t118431, uint32_t(2)); }); });
{ double y_57434 = 45.0;
for (; (y_57434 < 65.0); (void)(y_57434 = (y_57434 + 2.1))) {
(void)({ const Value t118434 = P15_57422; ({ const Value t118435[] = {glue({TX(89), ({ const Value t118436[] = {Value((47.4 - ((y_57434 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118436, uint32_t(1)); }), TX(1), ({ const Value t118437[] = {Value(y_57434)}; call(G.n2_574, undefined, t118437, uint32_t(1)); }), TX(7341), ({ const Value t118438[] = {Value((80.0 + ((y_57434 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118438, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118434, NM(128), SITE(76396), t118435, uint32_t(4)); }); });
} }
{ double x_57435 = 46.0;
for (; (x_57435 < 85.0); (void)(x_57435 = (x_57435 + 2.6))) {
(void)({ const Value t118440 = P15_57422; ({ const Value t118441[] = {glue({TX(89), ({ const Value t118442[] = {Value(x_57435)}; call(G.n2_574, undefined, t118442, uint32_t(1)); }), TX(7657), ({ const Value t118443[] = {Value((x_57435 + 1.6))}; call(G.n2_574, undefined, t118443, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118440, NM(128), SITE(76397), t118441, uint32_t(4)); }); });
} }
for (Walk t118444(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118444.next();) { const Value t118445 = listOf(t118444.now()); Value y_57436 = element(t118445, 0.0); Value a2_57437 = element(t118445, 1.0); Value b_57438 = element(t118445, 2.0);
{
(void)({ const Value t118446 = P15_57422; ({ const Value t118447[] = {({ const Value t118448[] = {glue({a2_57437, TX(1), y_57436, TX(7305), b_57438, TX(1), add(y_57436, Value(0.5)), TX(7305), Value((num(b_57438) - 0.6)), TX(1), Value((num(y_57436) - 1.7)), TX(7305), Value((num(a2_57437) - 0.3)), TX(1), Value((num(y_57436) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118448, uint32_t(1)); }), Value((num(y_57436) - 2.0)), add(y_57436, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118446, NM(135), SITE(76398), t118447, uint32_t(4)); }); });
}
}
(void)({ const Value t118449 = P15_57422; ({ const Value t118450[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118449, NM(136), SITE(76399), t118450, uint32_t(4)); }); });
(void)({ const Value t118451 = P15_57422; ({ const Value t118452[] = {({ const Value t118453[] = {TX(7659)}; call(G.m_577, undefined, t118453, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118451, NM(127), SITE(76400), t118452, uint32_t(4)); }); });
(void)({ const Value t118454 = P15_57422; ({ const Value t118455[] = {({ const Value t118456[] = {TX(7660)}; call(G.s_576, undefined, t118456, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118454, NM(128), SITE(76401), t118455, uint32_t(4)); }); });
(void)({ const Value t118457 = P15_57422; ({ const Value t118458[] = {({ const Value t118459[] = {TX(7661)}; call(G.s_576, undefined, t118459, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118457, NM(129), SITE(76402), t118458, uint32_t(2)); }); });
for (Walk t118460(listed({Value((-1.0)), Value(1.0)})); t118460.next();) { Value k_57439 = t118460.now();
{
(void)({ const Value t118461 = P15_57422; ({ const Value t118462[] = {({ const Value t118463[] = {Value((num(k_57439) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118463, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118461, NM(116), SITE(76403), t118462, uint32_t(3)); }); });
(void)({ const Value t118464 = P15_57422; ({ const Value t118465[] = {({ const Value t118466[] = {Value((num(k_57439) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118466, uint32_t(4)); }), TX(70)}; invoke(t118464, NM(116), SITE(76404), t118465, uint32_t(2)); }); });
(void)({ const Value t118467 = P15_57422; ({ const Value t118468[] = {({ const Value t118469[] = {Value((num(k_57439) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118469, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118467, NM(117), SITE(76405), t118468, uint32_t(4)); }); });
(void)({ const Value t118470 = P15_57422; ({ const Value t118471[] = {({ const Value t118472[] = {Value((num(k_57439) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118472, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118470, NM(117), SITE(76406), t118471, uint32_t(4)); }); });
(void)({ const Value t118473 = P15_57422; ({ const Value t118474[] = {({ const Value t118475[] = {Value((num(k_57439) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118475, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118473, NM(127), SITE(76407), t118474, uint32_t(4)); }); });
}
}
Value U2_57428 = ({ const Value t118476[] = {TX(7662)}; call(G.m_577, undefined, t118476, uint32_t(1)); });
(void)({ const Value t118477 = P15_57422; ({ const Value t118478[] = {U2_57428, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118477, NM(116), SITE(76408), t118478, uint32_t(2)); }); });
(void)({ const Value t118479 = P15_57422; ({ const Value t118480[] = {U2_57428, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118479, NM(127), SITE(76409), t118480, uint32_t(4)); }); });
(void)({ const Value t118481 = P15_57422; ({ const Value t118482[] = {({ const Value t118483[] = {TX(7663)}; call(G.s_576, undefined, t118483, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118481, NM(117), SITE(76410), t118482, uint32_t(4)); }); });
(void)({ const Value t118484 = P15_57422; ({ const Value t118485[] = {({ const Value t118486[] = {TX(7664)}; call(G.s_576, undefined, t118486, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118484, NM(117), SITE(76411), t118485, uint32_t(4)); }); });
for (Walk t118487(listed({Value(15.0), Value(34.0)})); t118487.next();) { Value x_57440 = t118487.now();
{
(void)({ const Value t118488 = P15_57422; ({ const Value t118489[] = {({ const Value t118490[] = {glue({Value((num(x_57440) - 0.9)), TX(7665), add(x_57440, Value(0.9)), TX(7665), add(x_57440, Value(1.1)), TX(7666), Value((num(x_57440) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118490, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118488, NM(129), SITE(76412), t118489, uint32_t(2)); }); });
(void)({ const Value t118491 = P15_57422; ({ const Value t118492[] = {glue({TX(89), add(x_57440, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118491, NM(128), SITE(76413), t118492, uint32_t(4)); }); });
}
}
for (Walk t118493(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118493.next();) { const Value t118494 = listOf(t118493.now()); Value x_57441 = element(t118494, 0.0); Value y_57442 = element(t118494, 1.0);
(void)({ const Value t118495 = P15_57422; ({ const Value t118496[] = {({ const Value t118497[] = {x_57441, y_57442, Value(0.9)}; call(G.ring_579, undefined, t118497, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118495, NM(128), SITE(76414), t118496, uint32_t(4)); }); });
}
return undefined;
}
// fine 19744
Value w8575(const Call& c) { (void)c;     Value S44_57936 = c[0]; Value m3_57937 = c[1]; 
Value q2_57938 = Value(array()); Value n3_57939 = lengthOf(S44_57936, SITE(77501));
{ double i_57942 = 0.0;
for (; ({ double t121448 = i_57942; (t121448 < (num(n3_57939) - 1.0)); }); (i_57942 = (i_57942 + 1.0))) {
{ double k_57943 = 0.0;
for (; less(Value(k_57943), m3_57937, 0); (k_57943 = (k_57943 + 1.0))) {
{
double t_57944 = (k_57943 / num(m3_57937)); Value a2_57945 = f8576((i_57942 - 1.0), S44_57936, n3_57939); Value b_57946 = f8576(i_57942, S44_57936, n3_57939); Value c2_57947 = f8576((i_57942 + 1.0), S44_57936, n3_57939); Value d_57948 = f8576((i_57942 + 2.0), S44_57936, n3_57939);
(void)({ const Value t121450 = q2_57938; ({ const Value t121451[] = {({ const Value t121452 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121453[] = {Value(function(w8577, "", 1, {b_57946, c2_57947, a2_57945, Value(t_57944), d_57948}, 2))}; invoke(t121452, NM(16), SITE(77502), t121453, uint32_t(1)); }); })}; invoke(t121450, NM(2), SITE(77503), t121451, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121454 = q2_57938; ({ const Value t121455[] = {element(S44_57936, (num(n3_57939) - 1.0))}; invoke(t121454, NM(2), SITE(77504), t121455, uint32_t(1)); }); });
return q2_57938;
}
// dash 26417
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58578 = c[0]; 
(void)({ const Value t124343 = P15_58578; ({ const Value t124344[] = {({ const Value t124345[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124345, uint32_t(5)); }), TX(70)}; invoke(t124343, NM(116), SITE(78635), t124344, uint32_t(2)); }); });
(void)({ const Value t124346 = P15_58578; ({ const Value t124347[] = {({ const Value t124348[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124348, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124346, NM(127), SITE(78636), t124347, uint32_t(4)); }); });
(void)({ const Value t124349 = P15_58578; ({ const Value t124350[] = {({ const Value t124351[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124351, uint32_t(4)); }), TX(70)}; invoke(t124349, NM(116), SITE(78637), t124350, uint32_t(2)); }); });
Value d_58579 = ({ const Value t124352[] = {TX(8574)}; call(G.shut_739, undefined, t124352, uint32_t(1)); });
(void)({ const Value t124353 = P15_58578; ({ const Value t124354[] = {d_58579, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124353, NM(116), SITE(78638), t124354, uint32_t(2)); }); });
(void)({ const Value t124355 = P15_58578; ({ const Value t124356[] = {d_58579, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124355, NM(127), SITE(78639), t124356, uint32_t(4)); }); });
(void)({ const Value t124357 = P15_58578; ({ const Value t124358[] = {({ const Value t124359[] = {TX(8575)}; call(G.shut_739, undefined, t124359, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124357, NM(127), SITE(78640), t124358, uint32_t(4)); }); });
(void)({ const Value t124360 = P15_58578; ({ const Value t124361[] = {({ const Value t124362[] = {TX(8576)}; call(G.run2_740, undefined, t124362, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124360, NM(117), SITE(78641), t124361, uint32_t(4)); }); });
(void)({ const Value t124363 = P15_58578; ({ const Value t124364[] = {({ const Value t124365[] = {TX(8577)}; call(G.run2_740, undefined, t124365, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124363, NM(117), SITE(78642), t124364, uint32_t(4)); }); });
(void)({ const Value t124366 = P15_58578; ({ const Value t124367[] = {({ const Value t124368[] = {TX(8578)}; call(G.shut_739, undefined, t124368, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124366, NM(127), SITE(78643), t124367, uint32_t(4)); }); });
(void)({ const Value t124369 = P15_58578; ({ const Value t124370[] = {({ const Value t124371[] = {TX(8579)}; call(G.shut_739, undefined, t124371, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124369, NM(116), SITE(78644), t124370, uint32_t(2)); }); });
(void)({ const Value t124372 = P15_58578; ({ const Value t124373[] = {({ const Value t124374[] = {TX(8580)}; call(G.run2_740, undefined, t124374, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124372, NM(117), SITE(78645), t124373, uint32_t(4)); }); });
(void)({ const Value t124375 = P15_58578; ({ const Value t124376[] = {({ const Value t124377[] = {TX(8581)}; call(G.shut_739, undefined, t124377, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124375, NM(127), SITE(78646), t124376, uint32_t(4)); }); });
(void)({ const Value t124378[] = {P15_58578, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124378, uint32_t(7)); });
(void)({ const Value t124379[] = {P15_58578, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124379, uint32_t(7)); });
for (Walk t124380(listed({Value(39.0), Value(51.4)})); t124380.next();) { Value x_58580 = t124380.now();
{
(void)({ const Value t124381 = P15_58578; ({ const Value t124382[] = {({ const Value t124383[] = {x_58580, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124383, uint32_t(3)); }), TX(70)}; invoke(t124381, NM(116), SITE(78647), t124382, uint32_t(2)); }); });
(void)({ const Value t124384 = P15_58578; ({ const Value t124385[] = {({ const Value t124386[] = {x_58580, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124386, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124384, NM(117), SITE(78648), t124385, uint32_t(4)); }); });
(void)({ const Value t124387 = P15_58578; ({ const Value t124388[] = {glue({TX(89), Value((num(x_58580) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124387, NM(117), SITE(78649), t124388, uint32_t(4)); }); });
}
}
(void)({ const Value t124389 = P15_58578; ({ const Value t124390[] = {({ const Value t124391[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124391, uint32_t(5)); }), TX(70)}; invoke(t124389, NM(116), SITE(78650), t124390, uint32_t(2)); }); });
for (Walk t124392(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124392.next();) { Value x_58581 = t124392.now();
(void)({ const Value t124393 = P15_58578; ({ const Value t124394[] = {({ const Value t124395[] = {x_58581, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124395, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124393, NM(116), SITE(78651), t124394, uint32_t(2)); }); });
}
(void)({ const Value t124396 = P15_58578; ({ const Value t124397[] = {({ const Value t124398[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124398, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124396, NM(116), SITE(78652), t124397, uint32_t(2)); }); });
(void)({ const Value t124399[] = {P15_58578, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124399, uint32_t(7)); });
return undefined;
}
// rear 26762
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58628 = c[0]; 
(void)({ const Value t125049 = P15_58628; ({ const Value t125050[] = {({ const Value t125051[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t125051, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t125049, NM(127), SITE(78865), t125050, uint32_t(4)); }); });
(void)({ const Value t125052 = P15_58628; ({ const Value t125053[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125052, NM(150), SITE(78866), t125053, uint32_t(3)); }); });
(void)({ const Value t125054 = P15_58628; ({ const Value t125055[] = {({ const Value t125056[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t125056, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t125054, NM(127), SITE(78867), t125055, uint32_t(4)); }); });
(void)({ const Value t125057 = P15_58628; ({ const Value t125058[] = {({ const Value t125059[] = {TX(8717)}; call(G.shut_739, undefined, t125059, uint32_t(1)); }), TX(128)}; invoke(t125057, NM(116), SITE(78868), t125058, uint32_t(2)); }); });
(void)({ const Value t125060 = P15_58628; ({ const Value t125061[] = {({ const Value t125062[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t125062, uint32_t(4)); }), TX(70)}; invoke(t125060, NM(116), SITE(78869), t125061, uint32_t(2)); }); });
Value b_58629 = ({ const Value t125063[] = {TX(8718)}; call(G.half_737, undefined, t125063, uint32_t(1)); });
(void)({ const Value t125064[] = {P15_58628, b_58629, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t125064, uint32_t(6)); });
(void)({ const Value t125065 = P15_58628; ({ const Value t125066[] = {({ const Value t125067[] = {TX(8719)}; call(G.half_737, undefined, t125067, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125065, NM(127), SITE(78870), t125066, uint32_t(4)); }); });
(void)({ const Value t125068 = P15_58628; ({ const Value t125069[] = {({ const Value t125070[] = {TX(8720)}; call(G.arch_738, undefined, t125070, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125068, NM(117), SITE(78871), t125069, uint32_t(4)); }); });
(void)({ const Value t125071 = P15_58628; ({ const Value t125072[] = {({ const Value t125073[] = {TX(8721)}; call(G.arch_738, undefined, t125073, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t125071, NM(117), SITE(78872), t125072, uint32_t(4)); }); });
(void)({ const Value t125074[] = {P15_58628, ({ const Value t125075[] = {TX(8722)}; call(G.half_737, undefined, t125075, uint32_t(1)); }), ({ const Value t125076[] = {TX(8723)}; call(G.half_737, undefined, t125076, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t125074, uint32_t(5)); });
(void)({ const Value t125077 = P15_58628; ({ const Value t125078[] = {({ const Value t125079[] = {TX(8724)}; call(G.arch_738, undefined, t125079, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125077, NM(117), SITE(78873), t125078, uint32_t(4)); }); });
(void)({ const Value t125080 = P15_58628; ({ const Value t125081[] = {({ const Value t125082[] = {TX(8725)}; call(G.half_737, undefined, t125082, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t125080, NM(127), SITE(78874), t125081, uint32_t(4)); }); });
(void)({ const Value t125083 = P15_58628; ({ const Value t125084[] = {({ const Value t125085[] = {TX(8726)}; call(G.run2_740, undefined, t125085, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125083, NM(128), SITE(78875), t125084, uint32_t(4)); }); });
(void)({ const Value t125086 = P15_58628; ({ const Value t125087[] = {({ const Value t125088[] = {TX(8727)}; call(G.half_737, undefined, t125088, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1973), Value(0.35)})})}; invoke(t125086, NM(127), SITE(78876), t125087, uint32_t(4)); }); });
(void)({ const Value t125089 = P15_58628; ({ const Value t125090[] = {({ const Value t125091[] = {TX(8728)}; call(G.arch_738, undefined, t125091, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t125089, NM(117), SITE(78877), t125090, uint32_t(4)); }); });
(void)({ const Value t125092 = P15_58628; ({ const Value t125093[] = {({ const Value t125094[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t125094, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125092, NM(127), SITE(78878), t125093, uint32_t(4)); }); });
(void)({ const Value t125095 = P15_58628; ({ const Value t125096[] = {({ const Value t125097[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t125097, uint32_t(3)); }), TX(70)}; invoke(t125095, NM(116), SITE(78879), t125096, uint32_t(2)); }); });
(void)({ const Value t125098 = P15_58628; ({ const Value t125099[] = {({ const Value t125100[] = {TX(8729)}; call(G.shut_739, undefined, t125100, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125098, NM(129), SITE(78880), t125099, uint32_t(2)); }); });
(void)({ const Value t125101 = P15_58628; ({ const Value t125102[] = {({ const Value t125103[] = {TX(8730)}; call(G.shut_739, undefined, t125103, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t125101, NM(135), SITE(78881), t125102, uint32_t(4)); }); });
(void)({ const Value t125104 = P15_58628; ({ const Value t125105[] = {TX(143), ({ const Value t125106[] = {TX(8731)}; call(G.shut_739, undefined, t125106, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t125104, NM(133), SITE(78882), t125105, uint32_t(3)); }); });
(void)({ const Value t125107 = P15_58628; ({ const Value t125108[] = {TX(60), ({ const Value t125109[] = {TX(8732)}; call(G.shut_739, undefined, t125109, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t125107, NM(133), SITE(78883), t125108, uint32_t(3)); }); });
(void)({ const Value t125110 = P15_58628; ({ const Value t125111[] = {TX(279), ({ const Value t125112[] = {TX(8733)}; call(G.shut_739, undefined, t125112, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125110, NM(133), SITE(78884), t125111, uint32_t(3)); }); });
(void)({ const Value t125113 = P15_58628; ({ const Value t125114[] = {({ const Value t125115[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125115, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125113, NM(129), SITE(78885), t125114, uint32_t(3)); }); });
(void)({ const Value t125116 = P15_58628; ({ const Value t125117[] = {({ const Value t125118[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t125118, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t125116, NM(129), SITE(78886), t125117, uint32_t(2)); }); });
(void)({ const Value t125119 = P15_58628; ({ const Value t125120[] = {({ const Value t125121[] = {TX(8734)}; call(G.shut_739, undefined, t125121, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t125119, NM(135), SITE(78887), t125120, uint32_t(4)); }); });
(void)({ const Value t125122 = P15_58628; ({ const Value t125123[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t125122, NM(136), SITE(78888), t125123, uint32_t(4)); }); });
(void)({ const Value t125124 = P15_58628; ({ const Value t125125[] = {({ const Value t125126[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t125126, uint32_t(5)); }), TX(70)}; invoke(t125124, NM(116), SITE(78889), t125125, uint32_t(2)); }); });
(void)({ const Value t125127 = P15_58628; ({ const Value t125128[] = {({ const Value t125129[] = {TX(8735)}; call(G.arch_738, undefined, t125129, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t125127, NM(117), SITE(78890), t125128, uint32_t(4)); }); });
Value u_58630 = ({ const Value t125130[] = {TX(8736)}; call(G.half_737, undefined, t125130, uint32_t(1)); });
(void)({ const Value t125131 = P15_58628; ({ const Value t125132[] = {u_58630, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125131, NM(127), SITE(78891), t125132, uint32_t(4)); }); });
(void)({ const Value t125133 = P15_58628; ({ const Value t125134[] = {u_58630, Value(0.4), TX(70), Value(0.7)}; invoke(t125133, NM(117), SITE(78892), t125134, uint32_t(4)); }); });
(void)({ const Value t125135 = P15_58628; ({ const Value t125136[] = {({ const Value t125137[] = {TX(8737)}; call(G.arch_738, undefined, t125137, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125135, NM(117), SITE(78893), t125136, uint32_t(4)); }); });
(void)({ const Value t125138 = P15_58628; ({ const Value t125139[] = {({ const Value t125140[] = {TX(8738)}; call(G.run2_740, undefined, t125140, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125138, NM(128), SITE(78894), t125139, uint32_t(4)); }); });
return undefined;
}
// tyre2 27427
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58792 = c[0]; Value r4_58793 = c[1]; Value w_58794 = c[2]; Value t126262 = c[3]; if (t126262.undef()) t126262 = Value(1.0); Value kind3_58795 = t126262; 
double a2_58796 = (num(w_58794) / 2.0); double k_58797 = (num(w_58794) * (equal(kind3_58795, Value(3.0)) ? 0.3 : 0.5)); Value d_58798 = glue({TX(89), Value((-a2_58796)), TX(1), Value(k_58797), TX(90), Value((-a2_58796)), TX(8892), Value(a2_58796), TX(484), Value(a2_58796), TX(1), Value(k_58797), TX(7684), ({ const Value t126263[] = {Value(((2.0 * num(r4_58793)) - k_58797))}; call(G.R2_778, undefined, t126263, uint32_t(1)); }), TX(90), Value(a2_58796), TX(1), Value((2.0 * num(r4_58793))), TX(160), Value((2.0 * num(r4_58793))), TX(90), Value((-a2_58796)), TX(1), Value((2.0 * num(r4_58793))), TX(67), Value((-a2_58796)), TX(1), ({ const Value t126264[] = {Value(((2.0 * num(r4_58793)) - k_58797))}; call(G.R2_778, undefined, t126264, uint32_t(1)); }), TX(91)});
(void)({ const Value t126265 = P15_58792; ({ const Value t126266[] = {d_58798, TX(154)}; invoke(t126265, NM(116), SITE(79309), t126266, uint32_t(2)); }); });
(void)({ const Value t126267 = P15_58792; ({ const Value t126268[] = {d_58798, Value((-a2_58796)), Value(a2_58796), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t126267, NM(131), SITE(79310), t126268, uint32_t(4)); }); });
(void)({ const Value t126269 = P15_58792; ({ const Value t126270[] = {d_58798, Value(0.0), Value((2.0 * num(r4_58793))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t126269, NM(127), SITE(79311), t126270, uint32_t(4)); }); });

if (equal(kind3_58795, Value(1.0))) {
{ double y_58801 = 4.0; double n3_58802 = 0.0;
for (; ({ double t126272 = y_58801; (t126272 < ((2.0 * num(r4_58793)) - 9.0)); }); (void)(y_58801 = (y_58801 + 11.0)), (n3_58802 = (n3_58802 + 1.0))) {
{
double s2_58803 = (truthy(Jmod(n3_58802, 2.0)) ? (-1.0) : 1.0); double q2_58804 = ((a2_58796 * s2_58803) * f8814(y_58801, r4_58793));
(void)({ const Value t126273 = P15_58792; ({ const Value t126274[] = {glue({TX(89), ({ const Value t126275[] = {Value((q2_58804 * 0.86))}; call(G.R2_778, undefined, t126275, uint32_t(1)); }), TX(1), Value(y_58801), TX(69), ({ const Value t126276[] = {Value((q2_58804 * 0.42))}; call(G.R2_778, undefined, t126276, uint32_t(1)); }), TX(1), Value((y_58801 + 7.0)), TX(69), ({ const Value t126277[] = {Value((q2_58804 * 0.56))}; call(G.R2_778, undefined, t126277, uint32_t(1)); }), TX(1), Value((y_58801 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126273, NM(117), SITE(79312), t126274, uint32_t(4)); }); });
(void)({ const Value t126278 = P15_58792; ({ const Value t126279[] = {glue({TX(89), ({ const Value t126280[] = {Value(((-q2_58804) * 0.8))}; call(G.R2_778, undefined, t126280, uint32_t(1)); }), TX(1), Value((y_58801 + 4.0)), TX(69), ({ const Value t126281[] = {Value(((-q2_58804) * 0.3))}; call(G.R2_778, undefined, t126281, uint32_t(1)); }), TX(1), Value((y_58801 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t126278, NM(117), SITE(79313), t126279, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58795, Value(2.0))) {
{
for (Walk t126282(listed({Value(0.18), Value(0.5)})); t126282.next();) { Value x_58805 = t126282.now();
(void)({ const Value t126283 = P15_58792; ({ const Value t126284[] = {glue({TX(89), ({ const Value t126285[] = {Value((a2_58796 * num(x_58805)))}; call(G.R2_778, undefined, t126285, uint32_t(1)); }), TX(1), ({ const Value t126286[] = {Value((k_58797 * 0.25))}; call(G.R2_778, undefined, t126286, uint32_t(1)); }), TX(7684), ({ const Value t126287[] = {Value(((2.0 * num(r4_58793)) - (k_58797 * 0.25)))}; call(G.R2_778, undefined, t126287, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t126283, NM(128), SITE(79314), t126284, uint32_t(4)); }); });
}
{ double y_58806 = 5.0;
for (; ({ double t126289 = y_58806; (t126289 < ((2.0 * num(r4_58793)) - 5.0)); }); (void)(y_58806 = (y_58806 + 4.0))) {
(void)({ const Value t126290 = P15_58792; ({ const Value t126291[] = {glue({TX(89), ({ const Value t126292[] = {Value((a2_58796 * 0.56))}; call(G.R2_778, undefined, t126292, uint32_t(1)); }), TX(1), Value(y_58806), TX(69), ({ const Value t126293[] = {Value((a2_58796 * 0.9))}; call(G.R2_778, undefined, t126293, uint32_t(1)); }), TX(1), Value((y_58806 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t126290, NM(128), SITE(79315), t126291, uint32_t(4)); }); });
} }
}
} else {
{ double y_58807 = 1.0; double n3_58808 = 0.0;
for (; ({ double t126295 = y_58807; (t126295 < ((2.0 * num(r4_58793)) - 2.0)); }); (void)(y_58807 = (y_58807 + 4.2)), (n3_58808 = (n3_58808 + 1.0))) {
{
(void)({ const Value t126296 = P15_58792; ({ const Value t126297[] = {({ const Value t126298[] = {Value((truthy(Jmod(n3_58808, 2.0)) ? 0.0 : (num(w_58794) * 0.1))), ({ const Value t126299[] = {Value(y_58807)}; call(G.R2_778, undefined, t126299, uint32_t(1)); }), Value((truthy(Jmod(n3_58808, 2.0)) ? (num(w_58794) * 0.16) : (num(w_58794) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t126298, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t126296, NM(129), SITE(79316), t126297, uint32_t(2)); }); });
(void)({ const Value t126300 = P15_58792; ({ const Value t126301[] = {({ const Value t126302[] = {Value((num(w_58794) * 0.34)), ({ const Value t126303[] = {Value((y_58807 + 1.2))}; call(G.R2_778, undefined, t126303, uint32_t(1)); }), Value((num(w_58794) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t126302, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t126300, NM(129), SITE(79317), t126301, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// front 32094
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59985 = c[0]; 
Value D11_59986 = ({ const Value t133406[] = {G.F38_883}; call(G.sym_803, undefined, t133406, uint32_t(1)); });
(void)({ const Value t133407 = P15_59985; ({ const Value t133408[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133407, NM(150), SITE(82087), t133408, uint32_t(3)); }); });
(void)({ const Value t133409[] = {P15_59985, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133409, uint32_t(4)); });
(void)({ const Value t133410 = P15_59985; ({ const Value t133411[] = {({ const Value t133412[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133412, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133410, NM(116), SITE(82088), t133411, uint32_t(2)); }); });
(void)({ const Value t133413 = P15_59985; ({ const Value t133414[] = {D11_59986}; invoke(t133413, NM(116), SITE(82089), t133414, uint32_t(1)); }); });
(void)({ const Value t133415[] = {P15_59985, D11_59986, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133415, uint32_t(5)); });
Value W9_59987 = TX(10312);
(void)({ const Value t133416[] = {P15_59985, W9_59987, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133416, uint32_t(5)); });
(void)({ const Value t133417 = P15_59985; ({ const Value t133418[] = {W9_59987, Value(0.9), TX(116), Value(0.95)}; invoke(t133417, NM(117), SITE(82090), t133418, uint32_t(4)); }); });
(void)({ const Value t133419 = P15_59985; ({ const Value t133420[] = {W9_59987, Value(0.25), TX(123), Value(0.45)}; invoke(t133419, NM(117), SITE(82091), t133420, uint32_t(4)); }); });
for (Walk t133421(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133421.next();) { Value x_59994 = t133421.now();
{
(void)({ const Value t133422 = P15_59985; ({ const Value t133423[] = {glue({TX(89), x_59994, TX(10314), Value((num(x_59994) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133422, NM(117), SITE(82092), t133423, uint32_t(4)); }); });
(void)({ const Value t133424 = P15_59985; ({ const Value t133425[] = {glue({TX(89), Value((num(x_59994) - 24.0)), TX(10316), Value((num(x_59994) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133424, NM(117), SITE(82093), t133425, uint32_t(4)); }); });
}
}
Value N8_59988 = TX(10318);
(void)({ const Value t133426 = P15_59985; ({ const Value t133427[] = {N8_59988}; invoke(t133426, NM(116), SITE(82094), t133427, uint32_t(1)); }); });
(void)({ const Value t133428 = P15_59985; ({ const Value t133429[] = {N8_59988, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133428, NM(127), SITE(82095), t133429, uint32_t(4)); }); });
(void)({ const Value t133430 = P15_59985; ({ const Value t133431[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133430, NM(117), SITE(82096), t133431, uint32_t(4)); }); });
(void)({ const Value t133432 = P15_59985; ({ const Value t133433[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133432, NM(135), SITE(82097), t133433, uint32_t(4)); }); });
(void)({ const Value t133434 = P15_59985; ({ const Value t133435[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133434, NM(135), SITE(82098), t133435, uint32_t(4)); }); });
(void)({ const Value t133436 = P15_59985; ({ const Value t133437[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133436, NM(127), SITE(82099), t133437, uint32_t(4)); }); });
(void)({ const Value t133438 = P15_59985; ({ const Value t133439[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133438, NM(135), SITE(82100), t133439, uint32_t(4)); }); });
{ double i_59995 = 0.0;
for (; (i_59995 < 5.0); (i_59995 = (i_59995 + 1.0))) {
(void)({ const Value t133441 = P15_59985; ({ const Value t133442[] = {glue({TX(10324), Value((80.0 + (i_59995 * 1.0))), TX(10325), Value((79.0 + (i_59995 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133441, NM(128), SITE(82101), t133442, uint32_t(4)); }); });
} }
(void)({ const Value t133443 = P15_59985; ({ const Value t133444[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133443, NM(128), SITE(82102), t133444, uint32_t(4)); }); });
Value M7_59989 = TX(10327);
(void)({ const Value t133445 = P15_59985; ({ const Value t133446[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133445, NM(127), SITE(82103), t133446, uint32_t(4)); }); });
(void)({ const Value t133447 = P15_59985; ({ const Value t133448[] = {M7_59989, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133447, NM(116), SITE(82104), t133448, uint32_t(2)); }); });
(void)({ const Value t133449 = P15_59985; ({ const Value t133450[] = {M7_59989, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133449, NM(127), SITE(82105), t133450, uint32_t(4)); }); });
(void)({ const Value t133451 = P15_59985; ({ const Value t133452[] = {M7_59989, Value(0.5), TX(123), Value(0.85)}; invoke(t133451, NM(117), SITE(82106), t133452, uint32_t(4)); }); });
(void)({ const Value t133453 = P15_59985; ({ const Value t133454[] = {TX(10329), TX(116)}; invoke(t133453, NM(116), SITE(82107), t133454, uint32_t(2)); }); });
(void)({ const Value t133455 = P15_59985; ({ const Value t133456[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133455, NM(117), SITE(82108), t133456, uint32_t(4)); }); });
(void)({ const Value t133457 = P15_59985; ({ const Value t133458[] = {({ const Value t133459[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133459, uint32_t(3)); }), TX(116)}; invoke(t133457, NM(116), SITE(82109), t133458, uint32_t(2)); }); });
(void)({ const Value t133460 = P15_59985; ({ const Value t133461[] = {({ const Value t133462[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133462, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133460, NM(116), SITE(82110), t133461, uint32_t(2)); }); });
(void)({ const Value t133463 = P15_59985; ({ const Value t133464[] = {({ const Value t133465[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133465, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133463, NM(117), SITE(82111), t133464, uint32_t(4)); }); });
Value G23_59990 = TX(10331);
(void)({ const Value t133466 = P15_59985; ({ const Value t133467[] = {G23_59990, TX(116)}; invoke(t133466, NM(129), SITE(82112), t133467, uint32_t(2)); }); });
(void)({ const Value t133468 = P15_59985; ({ const Value t133469[] = {G23_59990, Value(0.4), TX(123), Value(0.8)}; invoke(t133468, NM(128), SITE(82113), t133469, uint32_t(4)); }); });
Value H7_59991 = TX(10332);
(void)({ const Value t133470 = P15_59985; ({ const Value t133471[] = {H7_59991, TX(120)}; invoke(t133470, NM(129), SITE(82114), t133471, uint32_t(2)); }); });
(void)({ const Value t133472 = P15_59985; ({ const Value t133473[] = {H7_59991, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t133472, NM(135), SITE(82115), t133473, uint32_t(4)); }); });
(void)({ const Value t133474 = P15_59985; ({ const Value t133475[] = {({ const Value t133476[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133476, uint32_t(3)); }), TX(116)}; invoke(t133474, NM(129), SITE(82116), t133475, uint32_t(2)); }); });
(void)({ const Value t133477 = P15_59985; ({ const Value t133478[] = {({ const Value t133479[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133479, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133477, NM(128), SITE(82117), t133478, uint32_t(4)); }); });
(void)({ const Value t133480 = P15_59985; ({ const Value t133481[] = {TX(117), ({ const Value t133482[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133482, uint32_t(3)); })}; invoke(t133480, NM(133), SITE(82118), t133481, uint32_t(2)); }); });
{ double x_59996 = 52.0;
for (; (x_59996 < 64.0); (void)(x_59996 = (x_59996 + 1.7))) {
(void)({ const Value t133484 = P15_59985; ({ const Value t133485[] = {glue({TX(89), Value(x_59996), TX(10333), Value(x_59996), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133484, NM(128), SITE(82119), t133485, uint32_t(4)); }); });
} }
(void)({ const Value t133486 = P15_59985; ({ const Value t133487[] = {H7_59991, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133486, NM(135), SITE(82120), t133487, uint32_t(4)); }); });
(void)({ const Value t133488 = P15_59985; ({ const Value t133489[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133488, NM(128), SITE(82121), t133489, uint32_t(4)); }); });
Value U2_59992 = TX(10336);
(void)({ const Value t133490 = P15_59985; ({ const Value t133491[] = {U2_59992, TX(116)}; invoke(t133490, NM(129), SITE(82122), t133491, uint32_t(2)); }); });
(void)({ const Value t133492 = P15_59985; ({ const Value t133493[] = {U2_59992, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133492, NM(135), SITE(82123), t133493, uint32_t(4)); }); });
(void)({ const Value t133494 = P15_59985; ({ const Value t133495[] = {U2_59992, Value(0.4), TX(123), Value(0.7)}; invoke(t133494, NM(128), SITE(82124), t133495, uint32_t(4)); }); });
Value I2_59993 = TX(10337);
(void)({ const Value t133496 = P15_59985; ({ const Value t133497[] = {I2_59993, TX(116)}; invoke(t133496, NM(129), SITE(82125), t133497, uint32_t(2)); }); });
(void)({ const Value t133498 = P15_59985; ({ const Value t133499[] = {I2_59993, Value(0.35), TX(123), Value(0.7)}; invoke(t133498, NM(128), SITE(82126), t133499, uint32_t(4)); }); });
(void)({ const Value t133500 = P15_59985; ({ const Value t133501[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133500, NM(133), SITE(82127), t133501, uint32_t(3)); }); });
(void)({ const Value t133502 = P15_59985; ({ const Value t133503[] = {TX(7020), TX(10339)}; invoke(t133502, NM(133), SITE(82128), t133503, uint32_t(2)); }); });
(void)({ const Value t133504[] = {P15_59985, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133504, uint32_t(4)); });
(void)({ const Value t133505 = P15_59985; ({ const Value t133506[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133505, NM(135), SITE(82129), t133506, uint32_t(4)); }); });
(void)({ const Value t133507 = P15_59985; ({ const Value t133508[] = {({ const Value t133509[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133509, uint32_t(5)); }), TX(70)}; invoke(t133507, NM(116), SITE(82130), t133508, uint32_t(2)); }); });
(void)({ const Value t133510 = P15_59985; ({ const Value t133511[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133510, NM(136), SITE(82131), t133511, uint32_t(4)); }); });
return undefined;
}
// draw 35440
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61034 = c[0]; Value L5_61035 = c[1]; Value X_61036 = c[2]; 

(void)({ const Value t139557[] = {P15_61034, glue({TX(89), ({ const Value t139558[] = {Value((num(({ const Value t139559[] = {Value(2.0)}; call(X_61036, undefined, t139559, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139558, uint32_t(1)); }), TX(11329), ({ const Value t139560[] = {Value((num(({ const Value t139561[] = {Value(9.0)}; call(X_61036, undefined, t139561, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139560, uint32_t(1)); }), TX(1), ({ const Value t139562[] = {Value((num(L5_61035) * 0.3))}; call(G.N3_922, undefined, t139562, uint32_t(1)); }), TX(67), ({ const Value t139563[] = {Value((num(({ const Value t139564[] = {Value((num(L5_61035) * 0.6))}; call(X_61036, undefined, t139564, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139563, uint32_t(1)); }), TX(1), ({ const Value t139565[] = {Value((num(L5_61035) * 0.5))}; call(G.N3_922, undefined, t139565, uint32_t(1)); }), TX(10139), ({ const Value t139566[] = {Value((num(L5_61035) - 26.0))}; call(G.N3_922, undefined, t139566, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139557, uint32_t(4)); });
(void)({ const Value t139567[] = {P15_61034, Value((num(({ const Value t139568[] = {Value(8.0)}; call(X_61036, undefined, t139568, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_61035, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139567, uint32_t(8)); });
(void)({ const Value t139569[] = {P15_61034, Value((num(({ const Value t139570[] = {Value(2.0)}; call(X_61036, undefined, t139570, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_61035) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1475), {Value((-6.0))})}; call(G.swell_923, undefined, t139569, uint32_t(8)); });
(void)({ const Value t139571 = P15_61034; ({ const Value t139572[] = {glue({TX(89), ({ const Value t139573[] = {Value((num(({ const Value t139574[] = {Value(2.0)}; call(X_61036, undefined, t139574, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139573, uint32_t(1)); }), TX(11329), ({ const Value t139575[] = {Value((num(({ const Value t139576[] = {Value(9.0)}; call(X_61036, undefined, t139576, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139575, uint32_t(1)); }), TX(1), ({ const Value t139577[] = {Value((num(L5_61035) * 0.3))}; call(G.N3_922, undefined, t139577, uint32_t(1)); }), TX(10751), ({ const Value t139578[] = {Value((num(L5_61035) * 0.5))}; call(G.N3_922, undefined, t139578, uint32_t(1)); }), TX(11330), ({ const Value t139579[] = {Value((num(L5_61035) - 24.0))}; call(G.N3_922, undefined, t139579, uint32_t(1)); }), TX(11331), ({ const Value t139580[] = {Value((num(L5_61035) - 14.0))}; call(G.N3_922, undefined, t139580, uint32_t(1)); }), TX(160), ({ const Value t139581[] = {Value((num(L5_61035) - 12.0))}; call(G.N3_922, undefined, t139581, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139571, NM(128), SITE(84213), t139572, uint32_t(4)); }); });
(void)({ const Value t139582[] = {P15_61034, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_61035) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1491), {Value(10.0)})}; call(G.swell_923, undefined, t139582, uint32_t(8)); });
(void)({ const Value t139583[] = {P15_61034, f9192(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_61036, L5_61035), made(SHAPE(1500), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139583, uint32_t(3)); });
{ double k_61049 = 1.0;
for (; (k_61049 < 5.0); (k_61049 = (k_61049 + 1.0))) {
{
double e_61050 = (k_61049 * 4.9); Value a2_61051 = glue({TX(10677), ({ const Value t139585[] = {Value(((num(L5_61035) - 47.0) - e_61050))}; call(G.N3_922, undefined, t139585, uint32_t(1)); }), TX(11332), ({ const Value t139586[] = {Value(((num(L5_61035) - 50.0) - e_61050))}; call(G.N3_922, undefined, t139586, uint32_t(1)); }), TX(67), ({ const Value t139587[] = {Value((34.0 + (k_61049 * 1.4)))}; call(G.N3_922, undefined, t139587, uint32_t(1)); }), TX(1), ({ const Value t139588[] = {Value(((num(L5_61035) - 61.0) - (e_61050 * 0.9)))}; call(G.N3_922, undefined, t139588, uint32_t(1)); })});
(void)({ const Value t139589 = P15_61034; ({ const Value t139590[] = {a2_61051, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139589, NM(128), SITE(84214), t139590, uint32_t(4)); }); });
(void)({ const Value t139591 = P15_61034; ({ const Value t139592[] = {a2_61051, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139591, NM(128), SITE(84215), t139592, uint32_t(4)); }); });
}
} }
(void)({ const Value t139593[] = {P15_61034, f9192(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_61036, L5_61035), made(SHAPE(1501), {Value(1.2)})}; call(G.hole3_930, undefined, t139593, uint32_t(3)); });
(void)({ Value t139594 = f9190(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_61036, L5_61035); f9194(t139594, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61034); });
(void)({ Value t139595 = f9190(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_61036, L5_61035); f9194(t139595, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_61034); });
(void)({ Value t139598 = glue({TX(89), ({ const Value t139596[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139596, uint32_t(1)); }), TX(1), ({ const Value t139597[] = {Value((num(L5_61035) - 33.0))}; call(G.N3_922, undefined, t139597, uint32_t(1)); }), TX(11333)}); f9194(t139598, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_61034); });
(void)({ Value t139599 = f9190(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_61036, L5_61035); f9194(t139599, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61034); });
(void)({ Value t139600 = f9190(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_61036, L5_61035); f9194(t139600, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61034); });
(void)({ Value t139601 = f9190(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_61036, L5_61035); f9194(t139601, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61034); });
(void)({ Value t139602 = f9190(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_61036, L5_61035); f9194(t139602, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_61034); });
return undefined;
}
// function 35802
Value w9266(const Call& c) { (void)c;     Value p_61422 = c[0]; 
return element(p_61422, 1.0);
}
// opener 36111
Value w9285(const Call& c) { (void)c;     Value D11_61478 = c[0]; Value b_61479 = c[1]; Value h4_61480 = c[2]; Value t140663 = c[3]; if (t140663.undef()) t140663 = TX(152); Value col_61481 = t140663; Value t140664 = c[4]; if (t140664.undef()) t140664 = Value(9.0); Value w_61482 = t140664; 
(void)({ const Value t140665 = D11_61478; ({ const Value t140666[] = {({ const Value t140667 = D11_61478; ({ const Value t140668[] = {b_61479, h4_61480, add(b_61479, w_61482), add(h4_61480, Value(5.0)), Value(1.6)}; invoke(t140667, NM(488), SITE(84681), t140668, uint32_t(5)); }); }), TX(70)}; invoke(t140665, NM(116), SITE(84682), t140666, uint32_t(2)); }); });
(void)({ const Value t140669 = D11_61478; ({ const Value t140670[] = {({ const Value t140671 = D11_61478; ({ const Value t140672[] = {add(b_61479, Value(1.2)), add(h4_61480, Value(1.0)), Value((num(add(b_61479, w_61482)) - 1.0)), add(h4_61480, Value(3.2)), Value(0.9)}; invoke(t140671, NM(488), SITE(84683), t140672, uint32_t(5)); }); }), col_61481, Value(1.0), Value(1.2)}; invoke(t140669, NM(116), SITE(84684), t140670, uint32_t(4)); }); });
(void)({ const Value t140673 = D11_61478; ({ const Value t140674[] = {listed({listed({add(b_61479, Value(1.6)), add(h4_61480, Value(1.3))}), listed({Value((num(add(b_61479, w_61482)) - 1.4)), add(h4_61480, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140673, NM(117), SITE(84685), t140674, uint32_t(5)); }); });
return undefined;
}
// lay 37455
Value w9357(const Call& c) { (void)c;     Value P15_61709 = c[0]; Value Q6_61710 = c[1]; 
Value M7_61711 = Value(array());
{ double i_61712 = 0.0;
for (; (i_61712 < 4.0); (i_61712 = (i_61712 + 1.0))) {
{
const Value t142151 = listOf(element(P15_61709, i_61712)); Value u_61713 = element(t142151, 0.0); Value w_61714 = element(t142151, 1.0); const Value t142152 = listOf(element(Q6_61710, i_61712)); Value x_61715 = element(t142152, 0.0); Value y_61716 = element(t142152, 1.0);
(void)({ const Value t142153 = M7_61711; ({ const Value t142154[] = {listed({u_61713, w_61714, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61713)) * num(x_61715))), Value(((-num(w_61714)) * num(x_61715))), x_61715}), listed({Value(0.0), Value(0.0), Value(0.0), u_61713, w_61714, Value(1.0), Value(((-num(u_61713)) * num(y_61716))), Value(((-num(w_61714)) * num(y_61716))), y_61716})}; invoke(t142153, NM(2), SITE(85394), t142154, uint32_t(2)); }); });
}
} }
{ double i_61717 = 0.0;
for (; (i_61717 < 8.0); (i_61717 = (i_61717 + 1.0))) {
{
double p_61718 = i_61717;
{ double j_61720 = (i_61717 + 1.0);
for (; (j_61720 < 8.0); (j_61720 = (j_61720 + 1.0))) {
if (({ double t142159 = std::fabs(num(({ Value t142157 = element(M7_61711, j_61720); element(t142157, i_61717); }))); (t142159 > std::fabs(num(({ Value t142158 = element(M7_61711, p_61718); element(t142158, i_61717); })))); })) {
(void)(p_61718 = j_61720);
}
} }
Value r4_61719 = element(M7_61711, p_61718);
(void)({ double t142161 = p_61718; ({ const Value t142160 = element(M7_61711, i_61717); put(M7_61711, Value(t142161), t142160); t142160; }); });
(void)({ const Value t142162 = r4_61719; put(M7_61711, Value(i_61717), t142162); t142162; });
{ double j_61721 = 0.0;
for (; (j_61721 < 8.0); (j_61721 = (j_61721 + 1.0))) {
if (({ double t142164 = j_61721; !(t142164 == i_61717); })) {
{
double f3_61722 = ({ Value t142166 = ({ Value t142165 = element(M7_61711, j_61721); element(t142165, i_61717); }); (num(t142166) / num(element(r4_61719, i_61717))); });
{ double n3_61723 = i_61717;
for (; (n3_61723 < 9.0); (n3_61723 = (n3_61723 + 1.0))) {
(void)({ const Value t142168 = element(M7_61711, j_61721); const Value t142169 = Value(n3_61723); const Value t142170 = element(t142168, t142169); const double t142171 = (num(t142170) - (f3_61722 * num(element(r4_61719, n3_61723)))); put(t142168, t142169, Value(t142171)); t142171; });
} }
}
}
} }
}
} }
return ({ const Value t142172 = M7_61711; ({ const Value t142173[] = {Value(function(w9358, "", 2, {}, 2))}; invoke(t142172, NM(16), SITE(85395), t142173, uint32_t(1)); }); });
}
// loop 41688
Value w9762(const Call& c) { (void)c;     Value K2_63540 = c[0]; Value i_63541 = c[1]; Value reach9_63542 = c[2]; Value speed_63543 = c[3]; Value t146433 = c[4]; if (t146433.undef()) t146433 = Value(0.0); Value ph_63544 = t146433; 
double T6_63545 = ((num(reach9_63542) * 2.0) / num(speed_63543)); double u_63546 = Jmod(num(add(Value((num(get(K2_63540, NM(507), SITE(88213))) / T6_63545)), ph_63544)), 2.0); double go4_63547 = ((u_63546 < 1.0) ? u_63546 : (2.0 - u_63546));
return made(SHAPE(1511), {Value((((go4_63547 - 0.5) * 2.0) * num(reach9_63542))), Value(((u_63546 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63547 * num(reach9_63542)) * 2.0))});
}
// high4 42442
double f9825(double u_63932, Value i_63924) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_63932)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147411[] = {get(i_63924, NM(516), SITE(88902)), Value(4.0), Value((u_63932 * 5.0))}; call(G.noise_269, undefined, t147411, uint32_t(3)); }))) * (1.0 - (u_63932 * u_63932))));
}
// marterl 42638
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63979 = c[0]; Value q2_63980 = c[1]; Value T6_63981 = c[2]; 
const Value t147480 = K2_63979; needObject(t147480); Value c2_63982 = get(t147480, NM(186), SITE(88956)); Value L5_63983 = get(t147480, NM(207), SITE(88957)); Value css12_63984 = get(t147480, NM(479), SITE(88958)); const Value t147481 = T6_63981; needObject(t147481); Value x_63985 = get(t147481, NM(7), SITE(88959)); Value y_63986 = get(t147481, NM(8), SITE(88960)); Value m3_63987 = get(t147481, NM(302), SITE(88961)); Value fill_63988 = get(t147481, NM(204), SITE(88962)); Value ink2_63989 = get(t147481, NM(190), SITE(88963));
(void)({ const Value t147482 = ink2_63989; set(c2_63982, NM(289), t147482, SITE(88964)); t147482; });
(void)({ const double t147483 = 1.0; set(c2_63982, NM(290), Value(t147483), SITE(88965)); t147483; });
(void)({ const Value t147484 = T6_63981; ({ const Value t147485[] = {x_63985, y_63986, Value(0.5)}; invoke(t147484, NM(239), SITE(88966), t147485, uint32_t(3)); }); });
(void)({ const Value t147487 = ({ const Value t147486[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_63988, undefined, t147486, uint32_t(1)); }); set(c2_63982, NM(27), t147487, SITE(88967)); t147487; });
(void)({ const Value t147488 = c2_63982; invoke(t147488, NM(119), SITE(88968), nullptr, uint32_t(0)); });
(void)({ const Value t147489 = c2_63982; ({ const Value t147490[] = {Value((num(x_63985) - (0.1 * num(m3_63987)))), Value((num(y_63986) - (2.95 * num(m3_63987)))), Value((0.2 * num(m3_63987))), Value((2.95 * num(m3_63987)))}; invoke(t147489, NM(120), SITE(88969), t147490, uint32_t(4)); }); });
(void)({ const Value t147491 = c2_63982; invoke(t147491, NM(204), SITE(88970), nullptr, uint32_t(0)); });
(void)({ const Value t147492 = c2_63982; invoke(t147492, NM(119), SITE(88971), nullptr, uint32_t(0)); });
(void)({ const Value t147493 = c2_63982; ({ const Value t147494[] = {Value((num(x_63985) - (0.62 * num(m3_63987)))), Value((num(y_63986) - (2.35 * num(m3_63987))))}; invoke(t147493, NM(326), SITE(88972), t147494, uint32_t(2)); }); });
(void)({ const Value t147495 = c2_63982; ({ const Value t147496[] = {x_63985, Value((num(y_63986) - (2.9 * num(m3_63987))))}; invoke(t147495, NM(276), SITE(88973), t147496, uint32_t(2)); }); });
(void)({ const Value t147497 = c2_63982; ({ const Value t147498[] = {add(x_63985, Value((0.62 * num(m3_63987)))), Value((num(y_63986) - (2.35 * num(m3_63987))))}; invoke(t147497, NM(276), SITE(88974), t147498, uint32_t(2)); }); });
(void)({ const Value t147499 = c2_63982; ({ const Value t147500[] = {add(x_63985, Value((0.5 * num(m3_63987)))), Value((num(y_63986) - (1.3 * num(m3_63987))))}; invoke(t147499, NM(276), SITE(88975), t147500, uint32_t(2)); }); });
(void)({ const Value t147501 = c2_63982; ({ const Value t147502[] = {Value((num(x_63985) - (0.5 * num(m3_63987)))), Value((num(y_63986) - (1.3 * num(m3_63987))))}; invoke(t147501, NM(276), SITE(88976), t147502, uint32_t(2)); }); });
(void)({ const Value t147503 = c2_63982; invoke(t147503, NM(277), SITE(88977), nullptr, uint32_t(0)); });
(void)({ const Value t147504 = c2_63982; invoke(t147504, NM(204), SITE(88978), nullptr, uint32_t(0)); });
(void)({ const Value t147505 = c2_63982; invoke(t147505, NM(291), SITE(88979), nullptr, uint32_t(0)); });
(void)({ const Value t147506 = c2_63982; invoke(t147506, NM(119), SITE(88980), nullptr, uint32_t(0)); });
(void)({ const Value t147507 = c2_63982; ({ const Value t147508[] = {Value((num(x_63985) - (0.85 * num(m3_63987)))), Value((num(y_63986) - (2.3 * num(m3_63987))))}; invoke(t147507, NM(326), SITE(88981), t147508, uint32_t(2)); }); });
(void)({ const Value t147509 = c2_63982; ({ const Value t147510[] = {x_63985, Value((num(y_63986) - (3.1 * num(m3_63987))))}; invoke(t147509, NM(276), SITE(88982), t147510, uint32_t(2)); }); });
(void)({ const Value t147511 = c2_63982; ({ const Value t147512[] = {add(x_63985, Value((0.85 * num(m3_63987)))), Value((num(y_63986) - (2.3 * num(m3_63987))))}; invoke(t147511, NM(276), SITE(88983), t147512, uint32_t(2)); }); });
(void)({ const Value t147513 = c2_63982; ({ const Value t147514[] = {add(x_63985, Value((0.74 * num(m3_63987)))), Value((num(y_63986) - (2.16 * num(m3_63987))))}; invoke(t147513, NM(276), SITE(88984), t147514, uint32_t(2)); }); });
(void)({ const Value t147515 = c2_63982; ({ const Value t147516[] = {x_63985, Value((num(y_63986) - (2.86 * num(m3_63987))))}; invoke(t147515, NM(276), SITE(88985), t147516, uint32_t(2)); }); });
(void)({ const Value t147517 = c2_63982; ({ const Value t147518[] = {Value((num(x_63985) - (0.74 * num(m3_63987)))), Value((num(y_63986) - (2.16 * num(m3_63987))))}; invoke(t147517, NM(276), SITE(88986), t147518, uint32_t(2)); }); });
(void)({ const Value t147519 = c2_63982; invoke(t147519, NM(277), SITE(88987), nullptr, uint32_t(0)); });
(void)({ const Value t147522 = (less(get(K2_63979, NM(559), SITE(88988)), Value(0.4), 1) ? ({ const Value t147520[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_63988, undefined, t147520, uint32_t(1)); }) : ({ const Value t147521[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_63988, undefined, t147521, uint32_t(1)); })); set(c2_63982, NM(27), t147522, SITE(88989)); t147522; });
(void)({ const Value t147523 = c2_63982; invoke(t147523, NM(204), SITE(88990), nullptr, uint32_t(0)); });
(void)({ const Value t147524 = c2_63982; invoke(t147524, NM(291), SITE(88991), nullptr, uint32_t(0)); });
(void)({ const Value t147526 = ({ const Value t147525[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_63988, undefined, t147525, uint32_t(1)); }); set(c2_63982, NM(289), t147526, SITE(88992)); t147526; });
(void)({ const double t147527 = Jmax(1.0, (0.1 * num(m3_63987))); set(c2_63982, NM(290), Value(t147527), SITE(88993)); t147527; });
(void)({ const Value t147528 = c2_63982; invoke(t147528, NM(119), SITE(88994), nullptr, uint32_t(0)); });
(void)({ const Value t147529 = c2_63982; ({ const Value t147530[] = {x_63985, Value((num(y_63986) - (1.35 * num(m3_63987))))}; invoke(t147529, NM(326), SITE(88995), t147530, uint32_t(2)); }); });
(void)({ const Value t147531 = c2_63982; ({ const Value t147532[] = {x_63985, Value((num(y_63986) - (2.3 * num(m3_63987))))}; invoke(t147531, NM(276), SITE(88996), t147532, uint32_t(2)); }); });
(void)({ const Value t147533 = c2_63982; ({ const Value t147534[] = {Value((num(x_63985) - (0.36 * num(m3_63987)))), Value((num(y_63986) - (2.1 * num(m3_63987))))}; invoke(t147533, NM(326), SITE(88997), t147534, uint32_t(2)); }); });
(void)({ const Value t147535 = c2_63982; ({ const Value t147536[] = {add(x_63985, Value((0.36 * num(m3_63987)))), Value((num(y_63986) - (2.1 * num(m3_63987))))}; invoke(t147535, NM(276), SITE(88998), t147536, uint32_t(2)); }); });
(void)({ const Value t147537 = c2_63982; invoke(t147537, NM(291), SITE(88999), nullptr, uint32_t(0)); });
if (less(get(K2_63979, NM(559), SITE(89000)), Value(0.4), 0)) {
{
(void)({ const Value t147539 = ({ const Value t147538[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_63988, undefined, t147538, uint32_t(1)); }); set(c2_63982, NM(27), t147539, SITE(89001)); t147539; });
{ double e_63990 = (-2.0);
for (; (e_63990 < 3.0); (e_63990 = (e_63990 + 1.0))) {
{
(void)({ const Value t147541 = c2_63982; invoke(t147541, NM(119), SITE(89002), nullptr, uint32_t(0)); });
(void)({ const Value t147542 = c2_63982; ({ const Value t147543[] = {add(x_63985, Value(((e_63990 * 0.13) * num(m3_63987)))), Value((num(y_63986) - ((1.2 + (double(i32(e_63990) & i32(1.0)) * 0.1)) * num(m3_63987)))), Value((0.09 * num(m3_63987))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147542, NM(275), SITE(89003), t147543, uint32_t(5)); }); });
(void)({ const Value t147544 = c2_63982; invoke(t147544, NM(204), SITE(89004), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_63983, NM(65), SITE(89005)), Value(0.01), 1)) {
{
(void)({ const Value t147548 = ({ const Value t147545[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147546 = L5_63983; ({ const Value t147547[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147546, NM(220), SITE(89006), t147547, uint32_t(4)); }); }))))}; call(css12_63984, undefined, t147545, uint32_t(2)); }); set(c2_63982, NM(27), t147548, SITE(89007)); t147548; });
(void)({ const Value t147549 = c2_63982; ({ const Value t147550[] = {Value((num(x_63985) - 1.0)), Value((num(y_63986) - (1.5 * num(m3_63987)))), Value(2.0), Value(2.0)}; invoke(t147549, NM(46), SITE(89008), t147550, uint32_t(4)); }); });
}
}
return undefined;
}
// oldtimers 43025
Value w9852(const Call& c) { (void)c;     Value K2_64143 = c[0]; Value q2_64144 = c[1]; Value T6_64145 = c[2]; 
Value P15_64146 = listed({TX(11701), TX(11702), TX(11703), TX(11704), TX(11705)});
(void)({ const Value t148141 = listed({TX(225), TX(265), TX(11706), TX(11707), TX(265)}); ({ const Value t148142[] = {Value(function(w9853, "", 2, {K2_64143, q2_64144, P15_64146, T6_64145}, 2))}; invoke(t148141, NM(21), SITE(89461), t148142, uint32_t(1)); }); });
{ double j_64149 = 0.0;
for (; (j_64149 < 6.0); (j_64149 = (j_64149 + 1.0))) {
(void)({ const Value t148144 = K2_64143; ({ const Value t148145[] = {Value(({ double t148146 = (num(get(q2_64144, NM(103), SITE(89462))) - 13.0); (t148146 + (j_64149 * 4.7)); })), Value((num(get(q2_64144, NM(522), SITE(89463))) - 0.9)), ({ Obj* t148147 = object(6); copyInto(t148147, ({ const Value t148148 = K2_64143; ({ const Value t148149[] = {({ Value t148150 = get(q2_64144, NM(532), SITE(89464)); add(t148150, Value(j_64149)); })}; invoke(t148148, NM(578), SITE(89465), t148149, uint32_t(1)); }); })); t148147->put(NM(297), Value(Jmod(j_64149, 3.0))); t148147->put(NM(597), TX(11708)); t148147->put(NM(361), (truthy(Jmod(j_64149, 2.0)) ? TX(509) : TX(1079))); t148147->put(NM(84), ((Jmod(j_64149, 3.0) == 1.0) ? TX(1078) : ({ 0.0; undefined; }))); t148147->put(NM(370), Value((truthy(double(i32(j_64149) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148147}; })}; invoke(t148144, NM(579), SITE(89466), t148145, uint32_t(3)); }); });
} }
return undefined;
}
// furnace 43770
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64434 = c[0]; Value i_64435 = c[1]; Value T6_64436 = c[2]; 
Value P15_64437 = f419(K2_64434, T6_64436, made(SHAPE(1552), {Value((less(({ const Value t149057 = T6_64436; ({ const Value t149058[] = {Value(1.0)}; invoke(t149057, NM(61), SITE(90146), t149058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64438 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64439 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149059(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149059.next();) { const Value t149060 = listOf(t149059.now()); Value a2_64440 = element(t149060, 0.0); Value h4_64441 = element(t149060, 1.0);
(void)({ const Value t149061 = P15_64437; ({ const Value t149062[] = {a2_64440, Value(0.0), Value(6.4), h4_64441, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149061, NM(496), SITE(90147), t149062, uint32_t(6)); }); });
}
for (Walk t149063(listed({Value((-44.0)), Value(14.0)})); t149063.next();) { Value a2_64442 = t149063.now();
{
{ double e_64443 = 0.0;
for (; (e_64443 < 3.0); (e_64443 = (e_64443 + 1.0))) {
{
(void)({ const Value t149065 = P15_64437; ({ const Value t149066[] = {Value(({ double t149067 = (num(a2_64442) - 15.0); (t149067 + (e_64443 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64438}; invoke(t149065, NM(496), SITE(90148), t149066, uint32_t(5)); }); });
(void)({ const Value t149068 = P15_64437; ({ const Value t149069[] = {listed({listed({Value(({ double t149070 = (num(a2_64442) - 15.0); (t149070 + (e_64443 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149071 = (num(a2_64442) - 13.4); (t149071 + (e_64443 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149072 = (num(a2_64442) - 9.4); (t149072 + (e_64443 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149073 = (num(a2_64442) - 7.8); (t149073 + (e_64443 * 8.4)); })), Value(31.0)})}), rust2_64438}; invoke(t149068, NM(487), SITE(90149), t149069, uint32_t(2)); }); });
}
} }
(void)({ const Value t149074 = P15_64437; ({ const Value t149075[] = {listed({listed({add(a2_64442, Value(14.0)), Value(0.0)}), listed({add(a2_64442, Value(12.0)), Value(13.0)}), listed({add(a2_64442, Value(14.4)), Value(34.0)}), listed({add(a2_64442, Value(24.6)), Value(34.0)}), listed({add(a2_64442, Value(27.0)), Value(13.0)}), listed({add(a2_64442, Value(25.0)), Value(0.0)})}), dark5_64439}; invoke(t149074, NM(487), SITE(90150), t149075, uint32_t(2)); }); });
(void)({ const Value t149076 = P15_64437; ({ const Value t149077[] = {listed({listed({add(a2_64442, Value(11.0)), Value(0.0)}), listed({add(a2_64442, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64442, Value(28.0)), Value(0.0)}), listed({add(a2_64442, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149076, NM(497), SITE(90151), t149077, uint32_t(5)); }); });
(void)({ const Value t149078 = P15_64437; ({ const Value t149079[] = {listed({listed({listed({add(a2_64442, Value(9.0)), Value(58.0)}), listed({add(a2_64442, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64442, Value(9.0)), Value(38.0)}), listed({add(a2_64442, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64442, Value(15.0)), Value(34.0)}), listed({add(a2_64442, Value(15.0)), Value(66.0)}), listed({add(a2_64442, Value(24.0)), Value(66.0)}), listed({add(a2_64442, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64442, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64442) - 18.0)), Value(38.0)}), listed({Value((num(a2_64442) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64436, NM(302), SITE(90152))))))}; invoke(t149078, NM(210), SITE(90153), t149079, uint32_t(3)); }); });
(void)({ const Value t149080 = P15_64437; ({ const Value t149081[] = {add(a2_64442, Value(13.0)), Value(48.0), Value((num(a2_64442) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149080, NM(489), SITE(90154), t149081, uint32_t(6)); }); });
}
}
(void)({ const Value t149082 = P15_64437; ({ const Value t149083[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1033}; invoke(t149082, NM(488), SITE(90155), t149083, uint32_t(5)); }); });
(void)({ const Value t149084 = P15_64437; ({ const Value t149085[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64435, NM(516), SITE(90156))}; invoke(t149084, NM(495), SITE(90157), t149085, uint32_t(9)); }); });
(void)({ const Value t149086 = P15_64437; ({ const Value t149087[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1033}; invoke(t149086, NM(488), SITE(90158), t149087, uint32_t(5)); }); });
(void)({ const Value t149088 = P15_64437; ({ const Value t149089[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64436, NM(302), SITE(90159))))))}; invoke(t149088, NM(210), SITE(90160), t149089, uint32_t(3)); }); });
for (Walk t149090(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149090.next();) { const Value t149091 = listOf(t149090.now()); Value a2_64444 = element(t149091, 0.0); Value b_64445 = element(t149091, 1.0); Value q2_64446 = element(t149091, 2.0);
(void)({ const Value t149092 = P15_64437; ({ const Value t149093[] = {a2_64444, b_64445, Value(34.0), q2_64446, Value(0.5), Value(0.3)}; invoke(t149092, NM(498), SITE(90161), t149093, uint32_t(6)); }); });
}
return undefined;
}
// function 45270
Value w10002(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65359 = c.fn->held_()[0];  Value K2_65360 = c[0]; Value l_65361 = c[1]; Value T6_65362 = c[2]; 
Value p_65363 = element(l_65361, 0.0);
if (less(({ const Value t151768 = get(K2_65360, NM(104), SITE(91727)); ({ const Value t151769[] = {get(p_65363, NM(481), SITE(91728)), get(T6_65362, NM(522), SITE(91729))}; invoke(t151768, NM(137), SITE(91730), t151769, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G23_65364 = ({ Value t151770 = G.ROWG_1342; element(t151770, add(name_65359, get(T6_65362, NM(522), SITE(91731)))); }); Value church3_65365 = ({ const Value t151773 = ({ const Value t151771 = G23_65364; !truthy(t151771) ? t151771 : Value(!truthy(get(K2_65360, NM(1727), SITE(91732)))); }); !truthy(t151773) ? t151773 : ({ const Value t151772[] = {K2_65360, get(T6_65362, NM(522), SITE(91733)), get(T6_65362, NM(127), SITE(91734)), G23_65364}; call(G.kindAt_1142, undefined, t151772, uint32_t(4)); }); });
if (truthy(church3_65365)) {
{
Value w_65368 = get(element(G.CHURCH_1135, church3_65365), NM(4), SITE(91735)); Value P16_65369 = f419(K2_65360, made(SHAPE(76), {Value(({ Value t151775 = get(p_65363, NM(7), SITE(91736)); (num(t151775) - ({ double t151774 = (num(w_65368) / 2.0); (t151774 * num(get(T6_65362, NM(302), SITE(91737)))); })); })), get(p_65363, NM(8), SITE(91738)), get(T6_65362, NM(302), SITE(91739)), ({ const Value t151776[] = {K2_65360, get(T6_65362, NM(522), SITE(91740))}; call(G.near22_1344, undefined, t151776, uint32_t(2)); }), get(T6_65362, NM(190), SITE(91741)), get(T6_65362, NM(61), SITE(91742))}), undefined);
(void)({ const Value t151777 = element(G.CHURCH_1135, church3_65365); ({ const Value t151778[] = {P16_65369, get(T6_65362, NM(61), SITE(91743)), Value(double(i32(num(get(T6_65362, NM(127), SITE(91744)))) & i32(4095.0)))}; invoke(t151777, NM(451), SITE(91745), t151778, uint32_t(3)); }); });
return undefined;
}
}
Value k_65366 = ({ Value t151784 = element(G.SET_1341, name_65359); element(t151784, ({ Value t151783 = ({ double t151782 = ({ double t151781 = ({ double t151780 = (num(get(T6_65362, NM(127), SITE(91746))) * 5.0); (t151780 + double(i32((num(({ const Value t151779[] = {get(get(K2_65360, NM(515), SITE(91747)), NM(516), SITE(91748)), add(Value(1790.0), get(T6_65362, NM(522), SITE(91749))), Value(double(i32((num(get(T6_65362, NM(127), SITE(91750))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t151779, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t151781, num(lengthOf(element(G.SET_1341, name_65359), SITE(91751)))); }); add(Value(t151782), lengthOf(element(G.SET_1341, name_65359), SITE(91752))); }); Jmod(num(t151783), num(lengthOf(element(G.SET_1341, name_65359), SITE(91753)))); })); }); Value P15_65367 = ({ Value t151788 = made(SHAPE(76), {get(p_65363, NM(7), SITE(91754)), get(p_65363, NM(8), SITE(91755)), get(T6_65362, NM(302), SITE(91756)), ({ const Value t151785[] = {K2_65360, get(T6_65362, NM(522), SITE(91757))}; call(G.near22_1344, undefined, t151785, uint32_t(2)); }), get(T6_65362, NM(190), SITE(91758)), get(T6_65362, NM(61), SITE(91759))}); f419(K2_65360, t151788, made(SHAPE(273), {Value((less(({ const Value t151786 = T6_65362; ({ const Value t151787[] = {Value(9.0)}; invoke(t151786, NM(61), SITE(91760), t151787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t151789 = get(T6_65362, NM(302), SITE(91761)); set(P15_65367, NM(302), t151789, SITE(91762)); t151789; });
(void)({ const Value t151790 = G.KIND6_1340; const Value t151791 = element(t151790, k_65366); ({ const Value t151792[] = {P15_65367, get(T6_65362, NM(61), SITE(91763)), Value(double(i32(num(get(T6_65362, NM(127), SITE(91764)))) & i32(4095.0)))}; call(t151791, t151790, t151792, uint32_t(3)); }); });
return undefined;
}
// species 46031
Value w10066(const Call& c) { (void)c;     Value r4_65585 = c[0]; 
return (less(r4_65585, Value(0.55), 0) ? listed({TX(499), Value(12.0), Value(22.0)}) : (less(r4_65585, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// function 47564
Value w10174(const Call& c) { (void)c;   const Value r4_66144 = c.fn->held_()[0]; const Value a2_66140 = c.fn->held_()[1]; const Value b_66141 = c.fn->held_()[2]; const Value c2_66142 = c.fn->held_()[3]; Box* n3_66143 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66147 = c[0]; 
return element(l_66147, std::floor(({ Value t153614 = f10172(a2_66140, b_66141, c2_66142, n3_66143); (num(t153614) * num(lengthOf(l_66147, SITE(92919)))); })));
}
// over5 48659
Value w10206(const Call& c) { (void)c;     Value p_66230 = c[0]; 
double q2_66231 = ((2.0 * num(p_66230)) - 1.0);
return Value((q2_66231 * (0.8 + (0.35 * Jpow(q2_66231, 4.0)))));
}
// function 49880
Value w10351(const Call& c) { (void)c;   const Value c2_66959 = c.fn->held_()[0];   
return ({ const Value t155156 = c2_66959; invoke(t155156, NM(204), SITE(94023), nullptr, uint32_t(0)); });
}
// function 50198
Value w10366(const Call& c) { Globals& G = *now_; (void)c;   const double sun_67054 = num(c.fn->held_()[0]); const Value a2_67050 = c.fn->held_()[1]; const Value b_67051 = c.fn->held_()[2]; const double t_67052 = num(c.fn->held_()[3]); const double grey2_67055 = num(c.fn->held_()[4]); const Value wet7_67053 = c.fn->held_()[5];  Value k_67056 = c[0]; 
return Value(({ double t155211 = (sun_67054 * num(({ const Value t155207[] = {element(a2_67050, k_67056), element(b_67051, k_67056), Value(t_67052)}; call(G.mix3_265, undefined, t155207, uint32_t(3)); }))); (t155211 + (grey2_67055 * num(({ const Value t155208[] = {({ Value t155209 = G.CLOUDY_1593; element(t155209, (num(k_67056) - 1.0)); }), ({ Value t155210 = G.RAIN_1594; element(t155210, (num(k_67056) - 1.0)); }), wet7_67053}; call(G.mix3_265, undefined, t155208, uint32_t(3)); })))); }));
}
// function 52468
Value w10552(const Call& c) { (void)c;     Value i_67744 = c[0]; 
return Value((((equal(get(i_67744, NM(83), SITE(95642)), TX(54)) || equal(get(i_67744, NM(83), SITE(95643)), TX(55))) || equal(get(i_67744, NM(83), SITE(95644)), TX(369))) || equal(get(i_67744, NM(83), SITE(95645)), TX(592))));
}
// function 53232
Value w10619(const Call& c) { (void)c;   const Value o_68117 = c.fn->held_()[0];  Value a2_68125 = c[0]; Value b_68126 = c[1]; 
return Value(({ double t157802 = std::fabs(({ Value t157800 = get(a2_68125, NM(103), SITE(96517)); (num(t157800) - num(get(o_68117, NM(103), SITE(96518)))); })); (t157802 - std::fabs(({ Value t157801 = get(b_68126, NM(103), SITE(96519)); (num(t157801) - num(get(o_68117, NM(103), SITE(96520)))); }))); }));
}
// along 53323
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68179 = c[0]; Value v_68180 = c[1]; 
Value T6_68181 = get(self, NM(807), SITE(96614)); double l_68182 = (num(get(T6_68181, NM(85), SITE(96615))) / 2.0); Value h4_68183 = ({ const Value t157910[] = {T6_68181}; call(G.halfOf_1757, undefined, t157910, uint32_t(1)); }); double u_68184 = std::fabs(num(v_68180)); double far8_68185 = ((l_68182 + 6.0) + (u_68184 * 6.5)); double a2_68186 = (less(v_68180, Value(0.0), 0) ? (num(s2_68179) - far8_68185) : (num(s2_68179) - l_68182)); Value b_68187 = (less(v_68180, Value(0.0), 0) ? add(s2_68179, Value(l_68182)) : add(s2_68179, Value(far8_68185)));
double y_68188 = 99.0;
{ double i_68189 = std::floor((a2_68186 / 9.0)); double e_68190 = std::floor((num(b_68187) / 9.0));
for (; (i_68189 <= e_68190); (i_68189 = (i_68189 + 1.0))) {
{
Value g_68191 = ({ const Value t157912 = self; ({ const Value t157913[] = {Value(i_68189)}; invoke(t157912, NM(1413), SITE(96616), t157913, uint32_t(1)); }); }); double x_68192 = (less(v_68180, Value(0.0), 0) ? ((num(s2_68179) - (i_68189 * 9.0)) - 9.0) : ((i_68189 * 9.0) - num(s2_68179)));
if (({ double t157915 = ({ double t157914 = (num(g_68191) - num(h4_68183)); (t157914 / G.LANE_288); }); (t157915 >= G.SLIM_1769); })) {
{
(void)(y_68188 = ({ double t157917 = y_68188; Jmin(t157917, num(add(g_68191, Value(((x_68192 > (1.2 * u_68184)) ? ((Jmin(1.0, (0.1 * u_68184)) * num(({ const Value t157916[] = {Value(u_68184), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t157916, uint32_t(3)); }))) * ((x_68192 / u_68184) - 1.2)) : 0.0))))); }));
continue;
}
}
bool hard_68193 = false;
{ double X_68194 = (i_68189 * 9.0);
for (; (({ double t157919 = X_68194; (t157919 < ((i_68189 * 9.0) + 9.0)); }) && !hard_68193); (X_68194 = (X_68194 + 1.0))) {
{
Value B14_68195 = ({ const Value t157920 = self; ({ const Value t157921[] = {Value(X_68194)}; invoke(t157920, NM(1851), SITE(96617), t157921, uint32_t(1)); }); });
(void)(hard_68193 = (!!truthy(B14_68195) && ({ double t157927 = ({ Value t157922 = get(B14_68195, NM(522), SITE(96618)); (num(t157922) - G.OURS_289); }); less(Value(t157927), add(Value(({ double t157926 = G.LANE_288; (t157926 * num(({ Value t157925 = ({ const Value t157923 = self; ({ const Value t157924[] = {Value(X_68194)}; invoke(t157923, NM(3044), SITE(96619), t157924, uint32_t(1)); }); }); add(t157925, Value(G.SLIM_1769)); }))); })), h4_68183), 0); })));
}
} }
if (hard_68193) {
{
if (less(Value((i_68189 * 9.0)), s2_68179, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t157930 = get(T6_68181, NM(518), SITE(96620)); !truthy(t157930) ? t157930 : Value(less(({ const Value t157928 = get(T6_68181, NM(518), SITE(96621)); ({ const Value t157929[] = {Value(((i_68189 * 9.0) + 4.0)), Value((-1.0))}; invoke(t157928, NM(1415), SITE(96622), t157929, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_68188 = ({ double t157932 = y_68188; Jmin(t157932, num(add(Value(({ double t157931 = G.SLIM_1769; (t157931 * G.LANE_288); })), h4_68183))); }));
}
}
} }
return Value(((y_68188 > 90.0) ? ({ double t157933 = G.SLIM_1769; Jmax(t157933, num(get(self, NM(62), SITE(96623)))); }) : ({ double t157934 = (y_68188 - num(h4_68183)); (t157934 / G.LANE_288); })));
}
// fresh 53483
Value w10646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158089 = (-9.0); set(self, NM(3045), Value(t158089), SITE(96792)); t158089; });
(void)({ const bool t158094 = ({ const bool t158093 = ({ const bool t158092 = ({ const bool t158091 = ({ const bool t158090 = false; set(self, NM(3048), Value(t158090), SITE(96793)); t158090; }); set(self, NM(2077), Value(t158091), SITE(96794)); t158091; }); set(self, NM(2655), Value(t158092), SITE(96795)); t158092; }); set(self, NM(3043), Value(t158093), SITE(96796)); t158093; }); set(self, NM(3028), Value(t158094), SITE(96797)); t158094; });
(void)({ const Value t158095 = null; set(self, NM(2988), t158095, SITE(96798)); t158095; });
(void)({ Value t158097; t158097 = ({ const Value t158098 = get(self, NM(2952), SITE(96799)); if (t158098.none()) goto L158096; invoke(t158098, NM(478), SITE(96800), nullptr, uint32_t(0)); }); L158096: t158097; });
(void)({ const double t158099 = 0.0; set(self, NM(62), Value(t158099), SITE(96801)); t158099; });
(void)({ const double t158100 = (-9.0); set(self, NM(2396), Value(t158100), SITE(96802)); t158100; });
(void)({ const double t158101 = 0.0; set(self, NM(117), Value(t158101), SITE(96803)); t158101; });
(void)({ const Value t158102 = null; set(self, NM(152), t158102, SITE(96804)); t158102; });
(void)({ const Value t158103 = null; set(self, NM(780), t158103, SITE(96805)); t158103; });
(void)({ const Value t158104 = null; set(self, NM(359), t158104, SITE(96806)); t158104; });
(void)({ const Value t158105 = null; set(self, NM(146), t158105, SITE(96807)); t158105; });
(void)({ const bool t158106 = false; set(self, NM(629), Value(t158106), SITE(96808)); t158106; });
(void)({ const double t158107 = 0.0; set(self, NM(3014), Value(t158107), SITE(96809)); t158107; });
(void)({ const Value t158108 = get(self, NM(1565), SITE(96810)); ({ const Value t158109[] = {Value(0.0)}; invoke(t158108, NM(204), SITE(96811), t158109, uint32_t(1)); }); });
(void)({ const double t158110 = 0.0; set(self, NM(3050), Value(t158110), SITE(96812)); t158110; });
return undefined;
}
// when 53678
Value w10657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68331 = c[0]; 
Value T6_68332 = get(self, NM(807), SITE(97044)); double d_68333 = ({ Value t158328 = get(o_68331, NM(103), SITE(97045)); (num(t158328) - num(get(T6_68332, NM(103), SITE(97046)))); }); double u_68334 = ({ Value t158330 = get(T6_68332, NM(296), SITE(97047)); (num(t158330) - ({ Value t158329 = get(o_68331, NM(296), SITE(97048)); (num(t158329) * num(get(o_68331, NM(370), SITE(97049)))); })); }); double L5_68335 = (num(({ Value t158331 = get(o_68331, NM(85), SITE(97050)); add(t158331, get(T6_68332, NM(85), SITE(97051))); })) / 2.0);
if ((std::fabs(d_68333) < L5_68335)) {
return listed({Value(0.0), Value(((u_68334 > 0.1) ? ((d_68333 + L5_68335) / u_68334) : 9.0))});
}
if (((d_68333 < 0.0) || (u_68334 < 0.1))) {
return null;
}
return listed({Value(((d_68333 - L5_68335) / u_68334)), Value(((d_68333 + L5_68335) / u_68334))});
}
// sanded 56674
Value w10837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69480 = c[0]; 
return ({ const Value t162156[] = {({ const Value t162157[] = {Value((Jmod(num(s2_69480), G.LOOP_1878) * 0.04)), Value(7.0)}; call(G.worn2_1879, undefined, t162157, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1881, undefined, t162156, uint32_t(3)); });
}
// function 56779
Value w10870(const Call& c) { (void)c;   const Value o_69582 = c.fn->held_()[0]; const Value u_69589 = c.fn->held_()[1];   
return add(add(o_69582, u_69589), Value(0.2));
}
// lanes2 56825
Value f10885(Value X_69656, Value w_69597) { Globals& G = *now_; 
Value q2_69657 = ({ const Value t162556 = w_69597; ({ const Value t162557[] = {X_69656}; invoke(t162556, NM(661), SITE(101687), t162557, uint32_t(1)); }); });
return listed({({ const Value t162558[] = {q2_69657, Value(1.0)}; call(G.lanesOf_300, undefined, t162558, uint32_t(2)); }), ({ const Value t162559[] = {q2_69657, Value((-1.0))}; call(G.lanesOf_300, undefined, t162559, uint32_t(2)); }), q2_69657});
}
// function 57147
Value w10944(const Call& c) { (void)c;     Value m3_70012 = c[0]; 
return element(element(get(m3_70012, NM(124), SITE(101860)), 0.0), 0.0);
}
// tog 57170
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_70029 = c[0]; Value T6_70030 = c[1]; Value up6_70031 = c[2]; Value t163165 = c[3]; if (t163165.undef()) t163165 = Value(0.5); Value r4_70032 = t163165; 
return Value(({ Value t163168 = ({ const Value t163166[] = {Value(Jmod(num(t_70029), num(T6_70030))), r4_70032, add(r4_70032, Value(0.6))}; call(G.ease3_1897, undefined, t163166, uint32_t(3)); }); (num(t163168) * (1.0 - num(({ const Value t163167[] = {Value(Jmod(num(t_70029), num(T6_70030))), add(add(r4_70032, Value(0.6)), up6_70031), add(add(r4_70032, Value(1.2)), up6_70031)}; call(G.ease3_1897, undefined, t163167, uint32_t(3)); })))); }));
}
// dustoff 57366
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value t_70165 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t163402[] = {Value((num(t_70165) * 12.0))}; call(G.sin3_1887, undefined, t163402, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t163403[] = {Value(((num(t_70165) * 12.0) + 2.0))}; call(G.sin3_1887, undefined, t163403, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// function 60322
Value w11111(const Call& c) { (void)c;   const Value x_70370 = c.fn->held_()[0]; const Value k_70369 = c.fn->held_()[1]; const Value y_70371 = c.fn->held_()[2];  Value p_70372 = c[0]; 
return listed({add(x_70370, Value(((num(element(p_70372, 0.0)) - num(x_70370)) * num(k_70369)))), (less(element(p_70372, 1.0), Value(0.01), 0) ? element(p_70372, 1.0) : add(y_70371, Value(((num(element(p_70372, 1.0)) - num(y_70371)) * num(k_70369)))))});
}
// hand 61897
static Sleeper g11217(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70678 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164486 = S44_70678; ({ const Value t164487[] = {({ const Value t164488 = S44_70678; ({ const Value t164489[] = {Value(12.0), Value(70.0)}; invoke(t164488, NM(126), SITE(102607), t164489, uint32_t(2)); }); })}; invoke(t164486, NM(1079), SITE(102608), t164487, uint32_t(1)); }); })});
if (truthy(get(self, NM(3137), SITE(102609)))) {
continue;
}
Value a2_70679 = ({ const Value t164490 = S44_70678; ({ const Value t164491[] = {({ Obj* t164492 = object(5); copyInto(t164492, ({ const Value t164493 = S44_70678; ({ const Value t164494[] = {({ const Value t164495 = S44_70678; ({ const Value t164496[] = {TX(1168), TX(1345), TX(1122)}; invoke(t164495, NM(1137), SITE(102610), t164496, uint32_t(3)); }); })}; invoke(t164493, NM(425), SITE(102611), t164494, uint32_t(1)); }); })); t164492->put(NM(84), ({ 0.0; undefined; })); t164492->put(NM(297), Value(0.0)); t164492->put(NM(286), Value(0.0)); t164492->put(NM(902), TX(1776)); Value{t164492}; }), get(get(self, NM(124), SITE(102612)), NM(781), SITE(102613)), add(get(G.IN_2078, NM(158), SITE(102614)), Value(0.1))}; invoke(t164490, NM(691), SITE(102615), t164491, uint32_t(3)); }); });
(void)({ const bool t164497 = true; set(a2_70679, NM(638), Value(t164497), SITE(102616)); t164497; });
if (truthy(({ const Value t164498 = S44_70678; ({ const Value t164499[] = {Value(0.65)}; invoke(t164498, NM(124), SITE(102617), t164499, uint32_t(1)); }); }))) {
{
(void)({ const Value t164500 = TX(178); set(a2_70679, NM(84), t164500, SITE(102618)); t164500; });
(void)({ const Value t164501 = TX(1388); set(a2_70679, NM(698), t164501, SITE(102619)); t164501; });
(void)({ const Value t164502 = TX(888); set(a2_70679, NM(792), t164502, SITE(102620)); t164502; });
{ Value i_70680 = ({ const Value t164504 = S44_70678; ({ const Value t164505[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t164504, NM(1137), SITE(102621), t164505, uint32_t(3)); }); });
for (; truthy(({ const double t164506 = num(i_70680); i_70680 = Value((t164506 - 1.0)); t164506; })); ) {
{
Value q2_70681 = ({ const Value t164507 = self; ({ const Value t164508[] = {S44_70678}; invoke(t164507, NM(1054), SITE(102622), t164508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164509 = a2_70679; ({ const Value t164510[] = {get(q2_70681, NM(7), SITE(102623)), get(q2_70681, NM(522), SITE(102624)), made(SHAPE(1755), {Value(true), Value(true)})}; invoke(t164509, NM(1136), SITE(102625), t164510, uint32_t(3)); }); })});
(void)({ const Value t164511 = ({ 0.0; undefined; }); set(a2_70679, NM(84), t164511, SITE(102626)); t164511; });
(void)({ const double t164512 = 0.0; set(a2_70679, NM(698), Value(t164512), SITE(102627)); t164512; });
{ Value n3_70682 = ({ const Value t164514 = S44_70678; ({ const Value t164515[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t164514, NM(1137), SITE(102628), t164515, uint32_t(3)); }); });
for (; truthy(({ const double t164516 = num(n3_70682); n3_70682 = Value((t164516 - 1.0)); t164516; })); ) {
{
(void)(co_await Each{({ const Value t164517 = a2_70679; ({ const Value t164518[] = {TX(117), ({ const Value t164519 = S44_70678; ({ const Value t164520[] = {Value(1.0), Value(2.0)}; invoke(t164519, NM(126), SITE(102629), t164520, uint32_t(2)); }); })}; invoke(t164517, NM(1140), SITE(102630), t164518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164521 = a2_70679; ({ const Value t164522[] = {TX(928), ({ const Value t164523 = S44_70678; ({ const Value t164524[] = {Value(0.8), Value(1.6)}; invoke(t164523, NM(126), SITE(102631), t164524, uint32_t(2)); }); })}; invoke(t164521, NM(1140), SITE(102632), t164522, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t164525 = TX(1080); set(a2_70679, NM(84), t164525, SITE(102633)); t164525; });
{ Value i_70683 = ({ const Value t164527 = S44_70678; ({ const Value t164528[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t164527, NM(1137), SITE(102634), t164528, uint32_t(3)); }); });
for (; truthy(({ const double t164529 = num(i_70683); i_70683 = Value((t164529 - 1.0)); t164529; })); ) {
{
Value q2_70684 = ({ const Value t164530 = self; ({ const Value t164531[] = {S44_70678}; invoke(t164530, NM(1054), SITE(102635), t164531, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164532 = a2_70679; ({ const Value t164533[] = {get(q2_70684, NM(7), SITE(102636)), get(q2_70684, NM(522), SITE(102637)), made(SHAPE(1756), {Value(true), Value(0.8)})}; invoke(t164532, NM(1136), SITE(102638), t164533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t164534 = a2_70679; ({ const Value t164535[] = {TX(588), ({ const Value t164536 = S44_70678; ({ const Value t164537[] = {Value(4.0), Value(9.0)}; invoke(t164536, NM(126), SITE(102639), t164537, uint32_t(2)); }); }), made(SHAPE(182), {TX(1080)})}; invoke(t164534, NM(1140), SITE(102640), t164535, uint32_t(3)); }); })});
}
} }
(void)({ const Value t164538 = ({ 0.0; undefined; }); set(a2_70679, NM(84), t164538, SITE(102641)); t164538; });
}
}
(void)(co_await Each{({ const Value t164539 = a2_70679; ({ const Value t164540[] = {get(get(self, NM(124), SITE(102642)), NM(781), SITE(102643)), add(get(G.IN_2078, NM(158), SITE(102644)), Value(0.1)), made(SHAPE(1754), {Value(true)})}; invoke(t164539, NM(1136), SITE(102645), t164540, uint32_t(3)); }); })});
(void)({ const bool t164541 = true; set(a2_70679, NM(1144), Value(t164541), SITE(102646)); t164541; });
}
} }
co_return undefined;
}
Value w11217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pot 62262
Value w11226(const Call& c) { (void)c;     Value B14_70726 = c[0]; Value T6_70727 = c[1]; Value x_70728 = c[2]; Value w_70729 = c[3]; Value c2_70730 = c[4]; Value f3_70731 = c[5]; 
(void)({ const Value t164658 = B14_70726; ({ const Value t164659[] = {x_70728, Value(0.0), w_70729, Value(((0.5 * num(w_70729)) + 0.14)), ({ const Value t164660 = T6_70727; ({ const Value t164661[] = {c2_70730}; invoke(t164660, NM(887), SITE(102719), t164661, uint32_t(1)); }); })}; invoke(t164658, NM(120), SITE(102720), t164659, uint32_t(5)); }); });
{ double e_70732 = 0.0;
for (; (e_70732 < 6.0); (e_70732 = (e_70732 + 1.0))) {
(void)({ const Value t164663 = B14_70726; ({ const Value t164664[] = {add(x_70728, Value((num(w_70729) * (0.1 + (e_70732 * 0.16))))), Value(({ double t164665 = ((0.6 * num(w_70729)) + 0.22); (t164665 + (0.1 * double(i32(e_70732) & i32(1.0)))); })), Value(((0.2 * num(w_70729)) + 0.02)), ({ const Value t164666 = T6_70727; ({ const Value t164667[] = {(truthy(Jmod(e_70732, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70731)}; invoke(t164666, NM(887), SITE(102721), t164667, uint32_t(1)); }); })}; invoke(t164663, NM(349), SITE(102722), t164664, uint32_t(4)); }); });
} }
return undefined;
}
// function 62488
Value w11244(const Call& c) { (void)c;   const Value B14_70855 = c.fn->held_()[0]; const Value P15_70857 = c.fn->held_()[1];  Value q2_70867 = c[0]; Value e_70868 = c[1]; 
{ double g_70869 = 0.0;
for (; (g_70869 < 3.0); (g_70869 = (g_70869 + 1.0))) {
(void)({ const Value t165146 = B14_70855; ({ const Value t165147[] = {Value(({ double t165148 = ((-6.0) + (num(e_70868) * 1.05)); (t165148 + (g_70869 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70869) & i32(1.0))))), Value(0.15), ({ const Value t165149[] = {q2_70867}; call(P15_70857, undefined, t165149, uint32_t(1)); })}; invoke(t165146, NM(349), SITE(102939), t165147, uint32_t(4)); }); });
} }
return undefined;
}
// lone2 62717
Value w11257(const Call& c) { (void)c;     Value B14_70950 = c[0]; Value x_70951 = c[1]; Value y_70952 = c[2]; Value w_70953 = c[3]; Value h4_70954 = c[4]; Value c2_70955 = c[5]; Value o_70956 = c[6]; 
return ({ const Value t165429 = B14_70950; ({ const Value t165430[] = {listed({listed({x_70951, y_70952}), listed({add(x_70951, Value((num(w_70953) / 2.0))), y_70952}), listed({add(x_70951, w_70953), y_70952}), listed({add(x_70951, w_70953), add(y_70952, Value((num(h4_70954) / 2.0)))}), listed({add(x_70951, w_70953), add(y_70952, h4_70954)}), listed({add(x_70951, Value((num(w_70953) / 2.0))), add(y_70952, h4_70954)}), listed({x_70951, add(y_70952, h4_70954)})}), c2_70955, o_70956}; invoke(t165429, NM(509), SITE(103060), t165430, uint32_t(3)); }); });
}
// step 63167
Value w11286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71069 = c[0]; 
(void)({ const Value t165761 = get(st6_71069, NM(219), SITE(103234)); set(self, NM(219), t165761, SITE(103235)); t165761; });
Value f3_71070 = get(st6_71069, NM(685), SITE(103236)); Value i_71071 = ({ Value t165763; t165763 = ({ const Value t165764 = f3_71070; if (t165764.none()) goto L165762; get(t165764, NM(756), SITE(103237)); }); L165762: t165763; }); Value dt_71072 = ({ const Value t165765[] = {Value(({ Value t165767 = get(st6_71069, NM(507), SITE(103238)); (num(t165767) - num(({ const Value t165766 = get(self, NM(507), SITE(103239)); !t165766.none() ? t165766 : get(st6_71069, NM(507), SITE(103240)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165765, uint32_t(3)); });
(void)({ const Value t165768 = get(st6_71069, NM(507), SITE(103241)); set(self, NM(507), t165768, SITE(103242)); t165768; });
if ((!truthy(i_71071) || (std::fabs(({ Value t165769 = get(st6_71069, NM(103), SITE(103243)); (num(t165769) - num(get(i_71071, NM(103), SITE(103244)))); })) > 420.0))) {
{
(void)({ const double t165770 = 0.0; set(get(self, NM(117), SITE(103245)), NM(82), Value(t165770), SITE(103246)); t165770; });
(void)({ const Value t165771 = null; set(self, NM(532), t165771, SITE(103247)); t165771; });
(void)({ const double t165772 = 0.0; set(self, NM(220), Value(t165772), SITE(103248)); t165772; });
return undefined;
}
}
if (!equal(i_71071, get(self, NM(532), SITE(103249)))) {
{
(void)({ const Value t165773 = i_71071; set(self, NM(532), t165773, SITE(103250)); t165773; });
(void)({ const double t165774 = 0.0; set(get(self, NM(117), SITE(103251)), NM(82), Value(t165774), SITE(103252)); t165774; });
(void)({ const double t165775 = 0.0; set(self, NM(220), Value(t165775), SITE(103253)); t165775; });
(void)({ const double t165776 = 0.0; set(self, NM(113), Value(t165776), SITE(103254)); t165776; });
(void)({ const double t165777 = Jmod(std::floor(num(get(st6_71069, NM(507), SITE(103255)))), 9973.0); set(self, NM(126), Value(t165777), SITE(103256)); t165777; });
(void)({ const Value t165780 = ({ Value t165778 = get(i_71071, NM(83), SITE(103257)); Value t165779 = get(i_71071, NM(103), SITE(103258)); f1185(t165778, t165779, get(get(get(self, NM(4), SITE(103259)), NM(104), SITE(103260)), NM(80), SITE(103261))); }); set(self, NM(996), t165780, SITE(103262)); t165780; });
if (equal(get(i_71071, NM(83), SITE(103263)), TX(55))) {
(void)({ const Value t165781 = self; invoke(t165781, NM(2642), SITE(103264), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165783 = ({ const Value t165782 = get(f3_71070, NM(1107), SITE(103265)); !t165782.none() ? t165782 : Value((-1.0)); }); set(self, NM(1107), t165783, SITE(103266)); t165783; });
(void)({ const Value t165787 = (less(get(st6_71069, NM(442), SITE(103272)), Value(0.8), 1) ? made(SHAPE(1757), {get(st6_71069, NM(103), SITE(103267)), get(st6_71069, NM(442), SITE(103268)), ({ const Value t165784 = get(st6_71069, NM(85), SITE(103269)); truthy(t165784) ? t165784 : Value(4.5); }), Value(1.9), ({ const Value t165785 = get(st6_71069, NM(296), SITE(103270)); truthy(t165785) ? t165785 : Value(0.0); }), ({ const Value t165786 = get(st6_71069, NM(858), SITE(103271)); truthy(t165786) ? t165786 : Value(0.0); }), Value(true)}) : null); set(self, NM(1072), t165787, SITE(103273)); t165787; });
if (truthy(get(self, NM(1072), SITE(103274)))) {
(void)({ Value t165796 = get(self, NM(1072), SITE(103286)); ({ const Value t165795 = ({ const Value t165788[] = {get(st6_71069, NM(103), SITE(103275)), get(st6_71069, NM(442), SITE(103276)), get(get(self, NM(1072), SITE(103277)), NM(85), SITE(103278)), Value(1.9), ({ Value t165794 = get(get(self, NM(1072), SITE(103279)), NM(858), SITE(103280)); add(t165794, ({ const Value t165789[] = {Value(({ Value t165790 = get(st6_71069, NM(103), SITE(103281)); (num(t165790) - num(get(i_71071, NM(103), SITE(103282)))); })), Value(({ Value t165793 = get(st6_71069, NM(442), SITE(103283)); (num(t165793) / Jmax(0.05, num(({ const Value t165791[] = {Value(({ Value t165792 = get(st6_71069, NM(103), SITE(103284)); (num(t165792) - num(get(i_71071, NM(103), SITE(103285)))); }))}; call(G.slip_1428, undefined, t165791, uint32_t(1)); })))); }))}; call(G.slope_2035, undefined, t165789, uint32_t(2)); })); })}; call(G.box8_2038, undefined, t165788, uint32_t(5)); }); set(t165796, NM(488), t165795, SITE(103287)); t165795; }); });
}
if (truthy(get(st6_71069, NM(504), SITE(103288)))) {
{
(void)({ const Value t165797 = self; const Value t165799 = get(t165797, NM(220), SITE(103289)); const Value t165800 = add(t165799, dt_71072); set(t165797, NM(220), t165800, SITE(103290)); t165800; });
if (!truthy(get(self, NM(113), SITE(103291)))) {
(void)({ const double t165802 = (4.0 + (5.0 * num(({ const Value t165801 = self; invoke(t165801, NM(61), SITE(103292), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165802), SITE(103293)); t165802; });
}
Value here3_71075 = lengthOf(({ const Value t165803 = get(self, NM(117), SITE(103294)); ({ const Value t165804[] = {Value(function(w11287, "", 1, {}, 2))}; invoke(t165803, NM(70), SITE(103295), t165804, uint32_t(1)); }); }), SITE(103296));
(void)({ const bool t165807 = (({ Value t165805 = get(self, NM(220), SITE(103297)); less(t165805, get(self, NM(113), SITE(103298)), 1); }) && less(here3_71075, ({ const Value t165806 = get(self, NM(3), SITE(103299)); truthy(t165806) ? t165806 : Value(5.0); }), 0)); set(self, NM(2988), Value(t165807), SITE(103300)); t165807; });
if (truthy(({ const Value t165808 = get(self, NM(2988), SITE(103301)); !truthy(t165808) ? t165808 : Value(!truthy(get(self, NM(2595), SITE(103302)))); }))) {
{
(void)({ const bool t165809 = false; set(self, NM(2988), Value(t165809), SITE(103303)); t165809; });
(void)({ const Value t165814 = ({ Value t165813 = get(self, NM(220), SITE(103304)); add(t165813, Value(({ double t165812 = (11.0 + (26.0 * Jpow(num(({ const Value t165810 = self; invoke(t165810, NM(61), SITE(103305), nullptr, uint32_t(0)); })), 2.0))); (t165812 * num(({ const Value t165811 = get(self, NM(1163), SITE(103306)); truthy(t165811) ? t165811 : Value(1.0); }))); }))); }); set(self, NM(113), t165814, SITE(103307)); t165814; });
(void)({ const Value t165815 = self; invoke(t165815, NM(3140), SITE(103308), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_71073 = ({ const Value t165816 = self; invoke(t165816, NM(3141), SITE(103309), nullptr, uint32_t(0)); }); Value M7_71074 = get(self, NM(1072), SITE(103310));
if (truthy(({ const Value t165817 = M7_71074; !truthy(t165817) ? t165817 : Value((std::fabs(num(get(M7_71074, NM(296), SITE(103311)))) > 1.5)); }))) {
{
for (Walk t165818(get(self, NM(117), SITE(103312))); t165818.next();) { Value g_71077 = t165818.now();
if (truthy(({ const Value t165823 = ({ const Value t165821 = get(g_71077, NM(488), SITE(103313)); !truthy(t165821) ? t165821 : Value(!(({ Value t165820 = get(self, NM(507), SITE(103314)); (num(t165820) - num(({ const Value t165819 = get(g_71077, NM(1080), SITE(103315)); !t165819.none() ? t165819 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165823) ? t165823 : Value(({ Value t165822 = get(M7_71074, NM(488), SITE(103316)); f1181(t165822, get(g_71077, NM(488), SITE(103317)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165824 = get(self, NM(507), SITE(103318)); set(g_71077, NM(1080), t165824, SITE(103319)); t165824; });
(void)({ const Value t165829 = made(SHAPE(1758), {({ const Value t165825[] = {Value((0.12 + (std::fabs(({ Value t165826 = get(M7_71074, NM(296), SITE(103320)); (num(t165826) - num(get(g_71077, NM(296), SITE(103321)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165825, uint32_t(1)); }), Value(({ const double t165828 = Jsign(({ Value t165827 = get(M7_71074, NM(442), SITE(103322)); (num(t165827) - num(get(g_71077, NM(442), SITE(103323)))); })); truthy(t165828) ? t165828 : 1.0; }))}); set(self, NM(1852), t165829, SITE(103324)); t165829; });
(void)({ Value t165831; t165831 = ({ const Value t165832 = self; const Value t165833 = get(t165832, NM(1023), SITE(103325)); if (t165833.none()) goto L165830; ({ const Value t165834[] = {g_71077, Value((30.0 - num(({ const Value t165835[] = {Value(({ Value t165836 = get(g_71077, NM(103), SITE(103326)); (num(t165836) - num(get(i_71071, NM(103), SITE(103327)))); })), get(g_71077, NM(442), SITE(103328))}; call(G.lat_2030, undefined, t165835, uint32_t(2)); }))))}; call(t165833, t165832, t165834, uint32_t(2)); }); }); L165830: t165831; });
}
}
}
}
}
for (Walk t165837(get(self, NM(117), SITE(103329))); t165837.next();) { Value g_71078 = t165837.now();
(void)({ const Value t165839 = ({ const Value t165838[] = {g_71078, get(i_71071, NM(103), SITE(103330))}; call(G.bodyOf2_2051, undefined, t165838, uint32_t(2)); }); set(g_71078, NM(488), t165839, SITE(103331)); t165839; });
}
{ double q2_71079 = 0.0; double n3_71080 = Jmax(1.0, std::ceil((num(dt_71072) / 0.12)));
for (; (q2_71079 < n3_71080); (q2_71079 = (q2_71079 + 1.0))) {
{ double q3_71081 = (num(lengthOf(get(self, NM(117), SITE(103332)), SITE(103333))) - 1.0);
for (; (q3_71081 >= 0.0); (q3_71081 = (q3_71081 - 1.0))) {
(void)({ const Value t165842 = self; ({ const Value t165843[] = {({ Value t165844 = get(self, NM(117), SITE(103334)); element(t165844, q3_71081); }), i_71071, st6_71069, f3_71070, Value((num(dt_71072) / n3_71080)), Value(q3_71081), walkers4_71073}; invoke(t165842, NM(2744), SITE(103335), t165843, uint32_t(7)); }); });
} }
} }
return undefined;
}
// try_ 63362
Value f11314(Value V5_71197, double far8_71198, double back6_71199, Value tightest_71200, Value g_71157, Value i_71158, Value solid3_71192) { Globals& G = *now_; 
Value rec_71201 = Value(array()); Value q2_71202 = ({ Value t166394 = element(G.YARD_2022, V5_71197); Value t166395 = get(i_71158, NM(103), SITE(103949)); f1183(g_71157, t166394, t166395, solid3_71192, Value(far8_71198), back6_71199, tightest_71200, rec_71201, Value(less(get(g_71157, NM(1078), SITE(103950)), Value(6.0), 1))); });
return (({ Value t166397 = get(q2_71202, NM(1082), SITE(103951)); equal(t166397, ({ 0.0; undefined; })); }) ? null : ({ Obj* t166396 = object(5); copyInto(t166396, q2_71202); t166396->put(NM(117), rec_71201); t166396->put(NM(428), V5_71197); t166396->put(NM(2059), tightest_71200); t166396->put(NM(158), Value(back6_71199)); Value{t166396}; }));
}
// put 63471
Value w11322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71227 = c[0]; Value U2_71228 = c[1]; Value go4_71229 = c[2]; Value v_71230 = c[3]; Value i_71231 = c[4]; Value things21_71232 = c[5]; Value dt_71233 = c[6]; 
double m3_71234 = (less(get(g_71227, NM(1078), SITE(103981)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_71235 = made(SHAPE(1765), {get(g_71227, NM(103), SITE(103982)), get(g_71227, NM(442), SITE(103983)), get(g_71227, NM(858), SITE(103984)), ({ 0.0; undefined; }), get(g_71227, NM(85), SITE(103985)), ({ const Value t166420[] = {g_71227}; call(G.width_2037, undefined, t166420, uint32_t(1)); })});
(void)({ Value t166424 = get(g_71227, NM(85), SITE(103986)); Value t166425 = ({ 0.0; undefined; }); f1182(o_71235, U2_71228, go4_71229, v_71230, t166424, t166425, ({ Value t166422; t166422 = ({ const Value t166423 = get(g_71227, NM(610), SITE(103987)); if (t166423.none()) goto L166421; get(t166423, NM(2059), SITE(103988)); }); L166421: t166422; })); });
Value b_71236 = ({ const Value t166426[] = {o_71235, get(i_71231, NM(103), SITE(103989))}; call(G.bodyOf2_2051, undefined, t166426, uint32_t(2)); });
for (Walk t166427(things21_71232); t166427.next();) { Value t_71237 = t166427.now();
for (Walk t166428((truthy(get(t_71237, NM(211), SITE(103990))) ? listed({Value(m3_71234), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t166428.next();) { Value e_71238 = t166428.now();
if ((f1181(b_71236, get(t_71237, NM(488), SITE(103991)), e_71238, undefined) && !({ Value t166429 = get(g_71227, NM(488), SITE(103992)); f1181(t166429, get(t_71237, NM(488), SITE(103993)), e_71238, undefined); }))) {
{
if (truthy(get(t_71237, NM(60), SITE(103994)))) {
(void)({ Value t166431; t166431 = ({ const Value t166432 = self; const Value t166433 = get(t166432, NM(2467), SITE(103995)); if (t166433.none()) goto L166430; ({ const Value t166434[] = {get(t_71237, NM(60), SITE(103996)), Value((30.0 - num(({ const Value t166435[] = {Value(({ Value t166436 = get(g_71227, NM(103), SITE(103997)); (num(t166436) - num(get(i_71231, NM(103), SITE(103998)))); })), get(g_71227, NM(442), SITE(103999))}; call(G.lat_2030, undefined, t166435, uint32_t(2)); })))), dt_71233, Value(true)}; call(t166433, t166432, t166434, uint32_t(4)); }); }); L166430: t166431; });
}
return Value(false);
}
}
}
}
(void)({ const Value t166437 = get(o_71235, NM(103), SITE(104000)); set(g_71227, NM(103), t166437, SITE(104001)); t166437; });
(void)({ const Value t166438 = get(o_71235, NM(125), SITE(104002)); set(g_71227, NM(442), t166438, SITE(104003)); t166438; });
(void)({ const Value t166439 = get(o_71235, NM(858), SITE(104004)); set(g_71227, NM(858), t166439, SITE(104005)); t166439; });
(void)({ const Value t166440 = g_71227; const Value t166442 = get(t166440, NM(374), SITE(104006)); const Value t166443 = add(t166442, go4_71229); set(t166440, NM(374), t166443, SITE(104007)); t166443; });
(void)({ const Value t166444 = b_71236; set(g_71227, NM(488), t166444, SITE(104008)); t166444; });
return Value(true);
}
// bark 67708
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71468 = c[0]; Value d_71469 = c[1]; Value t167318 = c[2]; if (t167318.undef()) t167318 = Value((-16.0)); Value dB_71470 = t167318; 
return ({ const Value t167319 = S44_71468; ({ const Value t167320[] = {(truthy(({ const Value t167323 = G.SMALL3_2175; ({ const Value t167324[] = {get(d_71469, NM(1161), SITE(104674))}; invoke(t167323, NM(84), SITE(104675), t167324, uint32_t(1)); }); })) ? TX(11917) : ({ const Value t167321 = S44_71468; ({ const Value t167322[] = {TX(11918), TX(4685), TX(11919)}; invoke(t167321, NM(1137), SITE(104673), t167322, uint32_t(3)); }); })), dB_71470, d_71469}; invoke(t167319, NM(1122), SITE(104676), t167320, uint32_t(3)); }); });
}
// function 68281
Value w11423(const Call& c) { (void)c;   const Value buy2_71537 = c.fn->held_()[0];   
return get(buy2_71537, NM(1082), SITE(105024));
}
// into 70223
static Sleeper g11565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71967 = c.fn->held_()[0]; const Value g_71966 = c.fn->held_()[1]; Value a2_71974 = c[0]; Value t170052 = c[1]; if (t170052.undef()) t170052 = Value(0.0); Value seat3_71975 = t170052; 
(void)(co_await Each{({ const Value t170053 = a2_71974; ({ const Value t170054[] = {Value(({ Value t170055 = add(get(self, NM(7), SITE(106706)), Value(0.3)); (num(t170055) - (num(seat3_71975) * 0.9)); })), ({ Value t170056 = get(self, NM(271), SITE(106707)); add(t170056, Value((num(seat3_71975) * 0.05))); })}; invoke(t170053, NM(1136), SITE(106708), t170054, uint32_t(2)); }); })});
(void)({ const Value t170057 = L5_71967; ({ const Value t170058[] = {(truthy(({ const Value t170059 = L5_71967; ({ const Value t170060[] = {Value(0.5)}; invoke(t170059, NM(124), SITE(106709), t170060, uint32_t(1)); }); })) ? TX(1522) : TX(1621)), Value((-14.0)), self}; invoke(t170057, NM(1122), SITE(106710), t170058, uint32_t(3)); }); });
(void)({ const bool t170061 = true; set(a2_71974, NM(1144), Value(t170061), SITE(106711)); t170061; });
if (!truthy(seat3_71975)) {
(void)({ const bool t170062 = true; set(g_71966, NM(1175), Value(t170062), SITE(106712)); t170062; });
}
co_return undefined;
}
Value w11565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// vac 70586
Value w11611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(107275)), NM(104), SITE(107276)), TX(191)) && !truthy(get(get(self, NM(219), SITE(107277)), NM(732), SITE(107278)))));
}
// wheelchair 71144
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72714 = c[0]; Value a2_72715 = c[1]; Value x_72716 = c[2]; Value y_72717 = c[3]; Value m3_72718 = c[4]; Value t_72719 = c[5]; Value line10_72720 = c[6]; 
Value P15_72721 = ({ const Value t171607[] = {K2_72714, a2_72715, x_72716, y_72717, m3_72718, line10_72720}; call(G.pen2_2234, undefined, t171607, uint32_t(6)); });
(void)({ const Value t171608 = get(P15_72721, NM(186), SITE(107958)); invoke(t171608, NM(119), SITE(107959), nullptr, uint32_t(0)); });
(void)({ const Value t171609 = get(P15_72721, NM(186), SITE(107960)); ({ const Value t171610[] = {({ const Value t171611 = P15_72721; ({ const Value t171612[] = {Value((-0.08))}; invoke(t171611, NM(481), SITE(107961), t171612, uint32_t(1)); }); }), ({ const Value t171613 = P15_72721; ({ const Value t171614[] = {Value(0.3)}; invoke(t171613, NM(485), SITE(107962), t171614, uint32_t(1)); }); }), Value((0.3 * num(m3_72718))), Value(0.0), Value(G.TAU20_2215)}; invoke(t171609, NM(275), SITE(107963), t171610, uint32_t(5)); }); });
(void)({ Value t171617 = get(P15_72721, NM(186), SITE(107964)); ({ const Value t171616 = ({ const Value t171615[] = {TX(654)}; call(t_72719, undefined, t171615, uint32_t(1)); }); set(t171617, NM(289), t171616, SITE(107965)); t171616; }); });
(void)({ Value t171620 = get(P15_72721, NM(186), SITE(107966)); ({ const Value t171619 = ({ const Value t171618[] = {Value(1.2), Value((0.035 * num(m3_72718)))}; call(G.max9_2211, undefined, t171618, uint32_t(2)); }); set(t171620, NM(290), t171619, SITE(107967)); t171619; }); });
(void)({ const Value t171621 = get(P15_72721, NM(186), SITE(107968)); invoke(t171621, NM(291), SITE(107969), nullptr, uint32_t(0)); });
(void)({ const Value t171622 = P15_72721; ({ const Value t171623[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t171624[] = {TX(648)}; call(t_72719, undefined, t171624, uint32_t(1)); })}; invoke(t171622, NM(349), SITE(107970), t171623, uint32_t(4)); }); });
(void)({ const Value t171625 = P15_72721; ({ const Value t171626[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t171627[] = {TX(648)}; call(t_72719, undefined, t171627, uint32_t(1)); }), Value(0.05)}; invoke(t171625, NM(49), SITE(107971), t171626, uint32_t(3)); }); });
return undefined;
}
// function 71409
Value w11756(const Call& c) { (void)c;   const Value K2_72926 = c.fn->held_()[0];  Value g_72927 = c[0]; 
return made(SHAPE(1814), {get(g_72927, NM(522), SITE(108323)), g_72927, Value(function(w11757, "draw", 0, {K2_72926, g_72927}, 2))});
}
// INK 72896
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2423;
}
// dice3 73033
Value w11887(const Call& c) { (void)c;     Value seed2_73239 = c[0]; Value k_73240 = c[1]; 
Box* n3_73241 = box(Value(0.0));
return Value(function(w11888, "", 0, {seed2_73239, k_73240, Value(reinterpret_cast<uint64_t>(n3_73241), 0)}, 2));
}
// function 73217
Value w11895(const Call& c) { (void)c;   const Value x_73292 = c.fn->held_()[0]; const Value out10_73295 = c.fn->held_()[1]; const Value foot8_73293 = c.fn->held_()[2]; const Value up6_73294 = c.fn->held_()[3]; const double R6_73296 = num(c.fn->held_()[4]);  Value q2_73297 = c[0]; 
return listed({add(x_73292, Value(((num(element(q2_73297, 0.0)) - num(x_73292)) * num(out10_73295)))), add(foot8_73293, Value(((num(element(q2_73297, 1.0)) - num(foot8_73293)) * num(up6_73294)))), Value((num(element(q2_73297, 2.0)) * num(out10_73295))), Value((num(element(q2_73297, 3.0)) * R6_73296))});
}
// edge8 75698
double f12034(double dir_74309, Value w_74294, Box* d_74296, Value top3_74297) { 
double x_74310 = 0.0;
while (((x_74310 < 110.0) && less(({ const Value t175404 = w_74294; ({ const Value t175405[] = {({ Value t175406 = get(d_74296->v, NM(103), SITE(110678)); add(t175406, Value((dir_74309 * x_74310))); })}; invoke(t175404, NM(42), SITE(110679), t175405, uint32_t(1)); }); }), top3_74297, 0))) {
(void)(x_74310 = (x_74310 + 2.0));
}
return x_74310;
}
// share2 75839
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value R6_74339 = c[0]; Value name_74340 = c[1]; 
Value m3_74341 = ({ const Value t175508 = G.known2_2399; ({ const Value t175509[] = {R6_74339}; invoke(t175508, NM(75), SITE(110761), t175509, uint32_t(1)); }); });
if (!truthy(m3_74341)) {
(void)({ const Value t175510 = G.known2_2399; ({ const Value t175511[] = {R6_74339, (m3_74341 = Value(object()))}; invoke(t175510, NM(76), SITE(110762), t175511, uint32_t(2)); }); });
}
if (({ Value t175512 = element(m3_74341, name_74340); equal(t175512, ({ 0.0; undefined; })); })) {
{
double n3_74342 = 0.0;
if (truthy(get(R6_74339, NM(1114), SITE(110763)))) {
{ double i_74343 = 0.0;
for (; (i_74343 < 40.0); (i_74343 = (i_74343 + 1.0))) {
{
Value q2_74344 = null;
{ try {
(void)(q2_74344 = ({ const Value t175515 = R6_74339; ({ const Value t175516[] = {Value(((i_74343 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t175515, NM(1114), SITE(110764), t175516, uint32_t(3)); }); }));
}
 catch (Thrown& t175514) { (void)t175514; 
} }
if (truthy(({ const Value t175517 = q2_74344; !truthy(t175517) ? t175517 : Value(equal(element(q2_74344, 0.0), name_74340)); }))) {
(n3_74342 = (n3_74342 + 1.0));
}
}
} }
}
(void)({ Value t175519 = m3_74341; ({ const double t175518 = (n3_74342 / 40.0); put(t175519, name_74340, Value(t175518)); t175518; }); });
}
}
return element(m3_74341, name_74340);
}
// things 76294
Value w12083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74521 = c[0]; 
Value out10_74522 = Value(array()); double G23_74523 = 620.0;
if (truthy(get(get(K2_74521, NM(504), SITE(111225)), NM(695), SITE(111226)))) {
return out10_74522;
}
for (Walk t176120(get(self, NM(117), SITE(111227))); t176120.next();) { Value e_74524 = t176120.now();
if (less(get(e_74524, NM(522), SITE(111228)), Value(45.0), 3)) {
(void)({ const Value t176121 = out10_74522; ({ const Value t176122[] = {made(SHAPE(437), {get(e_74524, NM(522), SITE(111229)), Value(function(w12084, "draw", 0, {K2_74521, e_74524, self}, 2))})}; invoke(t176121, NM(2), SITE(111230), t176122, uint32_t(1)); }); });
}
}
{ double i_74525 = std::floor(((num(get(K2_74521, NM(613), SITE(111231))) - 90.0) / G23_74523));
for (; ({ double t176124 = i_74525; (t176124 <= std::ceil((num(add(get(K2_74521, NM(614), SITE(111232)), Value(90.0))) / G23_74523))); }); (i_74525 = (i_74525 + 1.0))) {
{
Value y_74526 = ({ const Value t176125 = self; ({ const Value t176126[] = {K2_74521, Value(i_74525)}; invoke(t176125, NM(1533), SITE(111233), t176126, uint32_t(2)); }); });
if (!truthy(y_74526)) {
continue;
}
Value x_74527 = ({ const Value t176127 = K2_74521; ({ const Value t176128[] = {get(y_74526, NM(481), SITE(111234)), get(y_74526, NM(522), SITE(111235))}; invoke(t176127, NM(523), SITE(111236), t176128, uint32_t(2)); }); }); double m3_74528 = ({ Value t176130 = get(K2_74521, NM(116), SITE(111237)); (num(t176130) / num(({ Value t176129 = get(y_74526, NM(522), SITE(111238)); add(t176129, get(K2_74521, NM(517), SITE(111239))); }))); });
if ((((less(x_74527, Value((num(get(get(K2_74521, NM(488), SITE(111240)), NM(7), SITE(111241))) - (14.0 * m3_74528))), 0) || less(x_74527, add(get(K2_74521, NM(526), SITE(111242)), Value((14.0 * m3_74528))), 1)) || less(({ const Value t176131 = get(K2_74521, NM(104), SITE(111243)); ({ const Value t176132[] = {get(y_74526, NM(481), SITE(111244)), get(y_74526, NM(522), SITE(111245))}; invoke(t176131, NM(531), SITE(111246), t176132, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74526, NM(522), SITE(111247)), Value(52.0), 1) && (std::fabs(({ Value t176137 = ({ const Value t176133 = get(K2_74521, NM(104), SITE(111248)); ({ const Value t176134[] = {Value((num(get(y_74526, NM(481), SITE(111249))) - 8.0)), get(y_74526, NM(522), SITE(111250))}; invoke(t176133, NM(81), SITE(111251), t176134, uint32_t(2)); }); }); (num(t176137) - num(({ const Value t176135 = get(K2_74521, NM(104), SITE(111252)); ({ const Value t176136[] = {add(get(y_74526, NM(481), SITE(111253)), Value(8.0)), get(y_74526, NM(522), SITE(111254))}; invoke(t176135, NM(81), SITE(111255), t176136, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t176138 = out10_74522; ({ const Value t176139[] = {made(SHAPE(437), {get(y_74526, NM(522), SITE(111256)), Value(function(w12085, "draw", 0, {K2_74521, y_74526, x_74527, Value(m3_74528), self}, 2))})}; invoke(t176138, NM(2), SITE(111257), t176139, uint32_t(1)); }); });
}
} }
return out10_74522;
}
// garden 76307
Value w12086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74529 = c[0]; Value y_74530 = c[1]; Value x_74531 = c[2]; Value m3_74532 = c[3]; 
const Value t176144 = K2_74529; needObject(t176144); Value c2_74533 = get(t176144, NM(186), SITE(111260)); Value here3_74534 = get(t176144, NM(504), SITE(111261)); Value L5_74535 = get(t176144, NM(207), SITE(111262)); Value time_74536 = get(t176144, NM(507), SITE(111263)); Value q2_74537 = ({ const Value t176147 = get(self, NM(780), SITE(111264)); truthy(t176147) ? t176147 : ({ const Value t176145 = self; ({ const Value t176146[] = {here3_74534}; invoke(t176145, NM(754), SITE(111265), t176146, uint32_t(1)); }); }); }); Value P15_74538 = Value(function(w12087, "P15", 2, {K2_74529, y_74530, self}, 2)); Value at19_74539 = Value(function(w12088, "at19", 1, {K2_74529, y_74530, self}, 2)); Value h4_74540 = get(y_74530, NM(140), SITE(111266)); Value st6_74541 = get(q2_74537, NM(268), SITE(111267)); bool west_74542 = equal(get(y_74530, NM(124), SITE(111268)), TX(1798)); bool plain12_74543 = (!equal(get(y_74530, NM(124), SITE(111269)), TX(49)) && !west_74542); double blow3_74544 = ({ double t176149 = (less(get(here3_74534, NM(505), SITE(111270)), Value(0.0), 1) ? (-1.0) : 1.0); (t176149 * num(({ const Value t176148[] = {Value((std::fabs(num(get(here3_74534, NM(505), SITE(111271)))) / 14.0))}; call(G.clamp4_264, undefined, t176148, uint32_t(1)); }))); });
(void)({ const Value t176151 = ({ const Value t176150 = TX(225); set(c2_74533, NM(325), t176150, SITE(111272)); t176150; }); set(c2_74533, NM(303), t176151, SITE(111273)); t176151; });
(void)({ const Value t176152 = get(K2_74529, NM(190), SITE(111274)); set(c2_74533, NM(289), t176152, SITE(111275)); t176152; });
Value wh_74547 = ({ const Value t176153[] = {get(here3_74534, NM(1073), SITE(111276)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176153, uint32_t(3)); }); bool white2_74548 = less(wh_74547, Value(0.02), 1); Value snow2_74549 = ({ const Value t176154[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74547}; call(P15_74538, undefined, t176154, uint32_t(2)); });
if (!plain12_74543) {
(void)f12089(Value((west_74542 ? (-7.0) : (-5.6))), Value(function(w12091, "", 0, {P15_74538, Value(west_74542), h4_74540, c2_74533, Value(white2_74548), snow2_74549, L5_74535, K2_74529}, 2)), undefined, c2_74533, x_74531, m3_74532, at19_74539);
}
(void)f12089(Value(0.0), Value(function(w12092, "", 0, {c2_74533, Value(blow3_74544), wh_74547, q2_74537, L5_74535, h4_74540, time_74536, P15_74538, K2_74529, st6_74541, self}, 2)), undefined, c2_74533, x_74531, m3_74532, at19_74539);
if (plain12_74543) {
return undefined;
}
Value fallen_74550 = ({ const Value t176155[] = {st6_74541, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t176155, uint32_t(3)); }); double side8_74551 = ((blow3_74544 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t176156(listed({Value(5.2), Value(7.4)})); t176156.next();) { Value X_74571 = t176156.now();
(void)({ Value t176158 = Value(function(w12093, "", 0, {st6_74541, h4_74540, X_74571, c2_74533, Value(side8_74551), P15_74538, self}, 2)); f12089(X_74571, t176158, Value(({ double t176157 = (1.0 - num(wh_74547)); (t176157 * f12090(0.55, 0.62, undefined, st6_74541)); })), c2_74533, x_74531, m3_74532, at19_74539); });
}
}
(void)f12089(Value(6.3), Value(function(w12094, "", 0, {P15_74538, c2_74533, Value(side8_74551), fallen_74550, st6_74541, Value(white2_74548), snow2_74549}, 2)), undefined, c2_74533, x_74531, m3_74532, at19_74539);
(void)({ Value t176161 = Value(function(w12095, "", 0, {c2_74533, here3_74534, L5_74535, st6_74541, P15_74538, h4_74540}, 2)); f12089(Value(6.3), t176161, Value(({ double t176160 = ({ double t176159 = (1.0 - num(wh_74547)); (t176159 * f12090(0.26, 0.34, undefined, st6_74541)); }); (t176160 * f12090(0.35, 0.6, get(q2_74537, NM(542), SITE(111277)), st6_74541)); })), c2_74533, x_74531, m3_74532, at19_74539); });
(void)f12089(Value(3.8), Value(function(w12096, "", 0, {Value(west_74542), c2_74533, Value(blow3_74544), time_74536, P15_74538, here3_74534, self}, 2)), undefined, c2_74533, x_74531, m3_74532, at19_74539);
(void)({ Value t176162 = Value(function(w12097, "", 0, {c2_74533, Value(side8_74551), st6_74541, P15_74538, Value(white2_74548), snow2_74549, self}, 2)); f12089(Value((west_74542 ? (-11.2) : (-8.1))), t176162, Value(f12090(0.44, 0.5, undefined, st6_74541)), c2_74533, x_74531, m3_74532, at19_74539); });
if (less(({ const Value t176163[] = {Value(5.0)}; call(h4_74540, undefined, t176163, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t176164 = Value(function(w12098, "", 0, {c2_74533, Value(side8_74551), st6_74541, time_74536, P15_74538, snow2_74549}, 2)); f12089(Value(11.0), t176164, Value(f12090(0.5, 0.56, undefined, st6_74541)), c2_74533, x_74531, m3_74532, at19_74539); });
}
if (less(({ const Value t176165[] = {Value(6.0)}; call(h4_74540, undefined, t176165, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t176167 = Value(function(w12099, "", 0, {c2_74533, P15_74538, h4_74540, self}, 2)); f12089(Value(9.4), t176167, ({ const Value t176166[] = {get(here3_74534, NM(2953), SITE(111278)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176166, uint32_t(3)); }), c2_74533, x_74531, m3_74532, at19_74539); });
}
return undefined;
}
// constructor 77863
Value w12201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75690 = c[0]; Value k_75691 = c[1]; 
(void)({ const Value t178547 = x_75690; set(self, NM(7), t178547, SITE(113259)); t178547; });
(void)({ const Value t178548 = k_75691; set(self, NM(152), t178548, SITE(113260)); t178548; });
(void)({ const bool t178549 = less(k_75691, Value(74.0), 1); set(self, NM(285), Value(t178549), SITE(113261)); t178549; });
return self;
}
// bench 78345
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value p_75907 = c[0]; Value t179064 = c[1]; if (t179064.undef()) t179064 = Value(object()); Value s2_75908 = t179064; 
(void)({ const Value t179065 = p_75907; ({ const Value t179066[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t179065, NM(239), SITE(113570), t179066, uint32_t(3)); }); });
for (Walk t179067(listed({Value(0.06), Value(1.46)})); t179067.next();) { Value a2_75909 = t179067.now();
(void)({ const Value t179068 = p_75907; ({ const Value t179069[] = {a2_75909, Value(0.0), Value(0.08), Value(0.8), G.OLD_2431}; invoke(t179068, NM(61), SITE(113571), t179069, uint32_t(5)); }); });
}
(void)({ const Value t179070 = p_75907; ({ const Value t179071[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12118)}; invoke(t179070, NM(61), SITE(113572), t179071, uint32_t(5)); }); });
(void)({ const Value t179072 = p_75907; ({ const Value t179073[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t179074 = p_75907; ({ const Value t179075[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12119)}), listed({Value(1.0), TX(4544)})}; invoke(t179074, NM(127), SITE(113573), t179075, uint32_t(6)); }); })}; invoke(t179072, NM(61), SITE(113574), t179073, uint32_t(5)); }); });
for (Walk t179076(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t179076.next();) { const Value t179077 = listOf(t179076.now()); Value a2_75910 = element(t179077, 0.0); Value b_75911 = element(t179077, 1.0);
(void)({ const Value t179078 = p_75907; ({ const Value t179079[] = {listed({listed({a2_75910, Value(0.868)}), listed({b_75911, Value(0.866)})}), TX(12120), Value(0.012)}; invoke(t179078, NM(117), SITE(113575), t179079, uint32_t(3)); }); });
}
(void)({ const Value t179080 = p_75907; ({ const Value t179081[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4145)}; invoke(t179080, NM(61), SITE(113576), t179081, uint32_t(5)); }); });
(void)({ const Value t179082 = p_75907; ({ const Value t179083[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2433}; invoke(t179082, NM(171), SITE(113577), t179083, uint32_t(4)); }); });
return undefined;
}
// drag 79735
Value w12399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76387 = c[0]; Value X_76388 = c[1]; Value z_76389 = c[2]; Value v_76390 = c[3]; Value ds_76391 = c[4]; Value force2_76392 = c[5]; Value col_76393 = c[6]; Value dir_76394 = c[7]; Value wide4_76395 = c[8]; Value t180157 = c[9]; if (t180157.undef()) t180157 = Value(false); Value mist5_76396 = t180157; 
if (less(force2_76392, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76397 = get(self, NM(1391), SITE(114128)); double a2_76398 = std::fabs(num(v_76390)); Value e_76399 = ({ const Value t180160 = ({ const Value t180158 = get(self, NM(3023), SITE(114129)); ({ const Value t180159[] = {add(TX(75), who3_76387)}; invoke(t180158, NM(75), SITE(114130), t180159, uint32_t(1)); }); }); truthy(t180160) ? t180160 : listed({call(rnd5_76397, undefined, nullptr, uint32_t(0)), call(rnd5_76397, undefined, nullptr, uint32_t(0))}); }); double f3_76400 = (0.42 + (0.58 * num(force2_76392)));
(void)({ const Value t180161 = e_76399; const Value t180162 = Value(0.0); const Value t180163 = element(t180161, t180162); const Value t180164 = add(t180163, Value(({ double t180165 = (2.9 * num(ds_76391)); (t180165 * Jmin(1.0, (num(force2_76392) * 1.7))); }))); put(t180161, t180162, t180164); t180164; });
(void)({ const Value t180166 = e_76399; const Value t180167 = Value(1.0); const Value t180168 = element(t180166, t180167); const Value t180169 = add(t180168, Value(({ double t180170 = ((0.22 + (9.0 / Jmax(12.0, a2_76398))) * num(ds_76391)); (t180170 * Jmin(1.0, (num(force2_76392) * 1.5))); }))); put(t180166, t180167, t180169); t180169; });
(void)({ const Value t180171 = get(self, NM(3023), SITE(114131)); ({ const Value t180172[] = {add(TX(75), who3_76387), e_76399}; invoke(t180171, NM(76), SITE(114132), t180172, uint32_t(2)); }); });
Value put7_76402 = Value(function(w12401, "put7", 1, {X_76388, dir_76394, rnd5_76397, ds_76391, col_76393, self}, 2));
if (truthy(mist5_76396)) {
{
{ double n3_76406 = f12400(0.0, e_76399, rnd5_76397);
for (; (({ const double t180174 = n3_76406; n3_76406 = (t180174 - 1.0); t180174; }) > 0.0); ) {
(void)({ const Value t180175[] = {made(SHAPE(1879), {add(z_76389, Value(({ double t180176 = ((less(call(rnd5_76397, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76395)); (t180176 * (0.85 + (0.5 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76390) * (0.15 + (0.3 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76400) * (0.7 + (0.6 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76402, undefined, t180175, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76407 = f12400(0.0, e_76399, rnd5_76397);
for (; (({ const double t180178 = n3_76407; n3_76407 = (t180178 - 1.0); t180178; }) > 0.0); ) {
(void)({ const Value t180179[] = {made(SHAPE(1879), {add(z_76389, Value(({ double t180180 = ((less(call(rnd5_76397, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76395)); (t180180 * (0.85 + (0.4 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76390) * (0.1 + (0.22 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value(({ double t180182 = (0.4 + (0.8 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))); (t180182 * num(({ const Value t180181[] = {Value((a2_76398 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp11_2545, undefined, t180181, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76398)) * (0.7 + (0.5 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76400) * (0.7 + (0.6 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76398) * f3_76400)), Value(((1.45 + (0.6 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))) * f3_76400))})}; call(put7_76402, undefined, t180179, uint32_t(1)); });
} }
{ double n3_76408 = f12400(1.0, e_76399, rnd5_76397);
for (; (({ const double t180184 = n3_76408; n3_76408 = (t180184 - 1.0); t180184; }) > 0.0); ) {
(void)({ const Value t180185[] = {made(SHAPE(1879), {add(z_76389, Value(({ double t180186 = (num(call(rnd5_76397, undefined, nullptr, uint32_t(0))) - 0.5); (t180186 * ((num(wide4_76395) * 2.2) + 0.3)); }))), Value((num(v_76390) * (0.1 + (0.2 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))) * f3_76400)), Value(({ double t180187 = (1.5 + (1.9 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))); (t180187 * (0.55 + (0.45 * num(force2_76392)))); })), Value((0.4 + (0.22 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76400) * (0.7 + (0.6 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76398) * f3_76400)), Value(((1.7 + (1.3 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))) * f3_76400))})}; call(put7_76402, undefined, t180185, uint32_t(1)); });
} }
return undefined;
}
// piece 79989
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76647 = c[0]; Value R6_76648 = c[1]; Value a2_76649 = c[2]; Value b_76650 = c[3]; Value o0_76651 = c[4]; Value o1_76652 = c[5]; 
const Value t180691 = K2_76647; needObject(t180691); Value c2_76653 = get(t180691, NM(186), SITE(114583)); Value PX_76654 = get(t180691, NM(523), SITE(114584)); Value PY_76655 = get(t180691, NM(524), SITE(114585)); Value world_76656 = get(t180691, NM(515), SITE(114586)); Value XS_76657 = ({ const Value t180692 = K2_76647; ({ const Value t180693[] = {a2_76649, b_76650, get(R6_76648, NM(1422), SITE(114587))}; invoke(t180692, NM(615), SITE(114588), t180693, uint32_t(3)); }); }); double n3_76658 = (num(lengthOf(XS_76657, SITE(114589))) - 1.0);
{ double k_76659 = 0.0;
for (; (k_76659 <= n3_76658); (k_76659 = (k_76659 + 1.0))) {
{
Value X_76660 = element(XS_76657, k_76659); Value z_76661 = ({ double t180696 = G.OURS_289; add(Value(t180696), ({ const Value t180695[] = {X_76660}; call(o0_76651, undefined, t180695, uint32_t(1)); })); });
(void)({ const Value t180697 = c2_76653; const Value t180698 = element(t180697, (truthy(k_76659) ? TX(257) : TX(258))); ({ const Value t180699[] = {({ const Value t180700[] = {X_76660, z_76661}; call(PX_76654, undefined, t180700, uint32_t(2)); }), ({ const Value t180701[] = {({ const Value t180702 = world_76656; ({ const Value t180703[] = {X_76660}; invoke(t180702, NM(42), SITE(114590), t180703, uint32_t(1)); }); }), z_76661}; call(PY_76655, undefined, t180701, uint32_t(2)); })}; call(t180698, t180697, t180699, uint32_t(2)); }); });
}
} }
{ double k_76662 = n3_76658;
for (; (k_76662 >= 0.0); (k_76662 = (k_76662 - 1.0))) {
{
Value X_76663 = element(XS_76657, k_76662); Value z_76664 = ({ double t180706 = G.OURS_289; add(Value(t180706), ({ const Value t180705[] = {X_76663}; call(o1_76652, undefined, t180705, uint32_t(1)); })); });
(void)({ const Value t180707 = c2_76653; ({ const Value t180708[] = {({ const Value t180709[] = {X_76663, z_76664}; call(PX_76654, undefined, t180709, uint32_t(2)); }), ({ const Value t180710[] = {({ const Value t180711 = world_76656; ({ const Value t180712[] = {X_76663}; invoke(t180711, NM(42), SITE(114591), t180712, uint32_t(1)); }); }), z_76664}; call(PY_76655, undefined, t180710, uint32_t(2)); })}; invoke(t180707, NM(276), SITE(114592), t180708, uint32_t(2)); }); });
}
} }
(void)({ const Value t180713 = c2_76653; invoke(t180713, NM(277), SITE(114593), nullptr, uint32_t(0)); });
return undefined;
}
// mixc3 80617
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76685 = c[0]; Value b_76686 = c[1]; Value t_76687 = c[2]; 
return listed({({ const Value t180743[] = {element(a2_76685, 0.0), element(b_76686, 0.0), t_76687}; call(G.mix3_265, undefined, t180743, uint32_t(3)); }), ({ const Value t180744[] = {element(a2_76685, 1.0), element(b_76686, 1.0), t_76687}; call(G.mix3_265, undefined, t180744, uint32_t(3)); }), ({ const Value t180745[] = {element(a2_76685, 2.0), element(b_76686, 2.0), t_76687}; call(G.mix3_265, undefined, t180745, uint32_t(3)); })});
}
// seaShare 81752
Value w12506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77037 = c[0]; Value z_77038 = c[1]; Value t181474 = c[2]; if (t181474.undef()) t181474 = ({ const Value t181475 = get(self, NM(4), SITE(115024)); ({ const Value t181476[] = {X_77037}; invoke(t181475, NM(658), SITE(115025), t181476, uint32_t(1)); }); }); Value b_77039 = t181474; 
Value G23_77040 = get(self, NM(619), SITE(115026));
if (({ Value t181477 = get(self, NM(3272), SITE(115027)); equal(t181477, ({ 0.0; undefined; })); })) {
(void)({ const Value t181483 = ({ const bool t181482 = !truthy(get(get(get(self, NM(4), SITE(115028)), NM(104), SITE(115029)), NM(64), SITE(115030))); !t181482 ? Value(t181482) : ({ const Value t181480 = ({ const Value t181478 = global(NM(50), SITE(115031)); ({ const Value t181479[] = {G23_77040}; invoke(t181478, NM(1419), SITE(115032), t181479, uint32_t(1)); }); }); ({ const Value t181481[] = {Value(function(w12507, "", 1, {}, 2))}; invoke(t181480, NM(73), SITE(115033), t181481, uint32_t(1)); }); }); }); set(self, NM(3272), t181483, SITE(115034)); t181483; });
}
if (!truthy(get(self, NM(3272), SITE(115035)))) {
return ({ double t181484 = (truthy(get(element(G23_77040, element(b_77039, 0.0)), NM(699), SITE(115036))) ? (1.0 - num(element(b_77039, 2.0))) : 0.0); add(Value(t181484), (truthy(get(element(G23_77040, element(b_77039, 1.0)), NM(699), SITE(115037))) ? element(b_77039, 2.0) : Value(0.0))); });
}
if (less(z_77038, Value(150.0), 1)) {
{
Value u_77042 = ({ const Value t181485[] = {z_77038, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t181485, uint32_t(3)); });
(void)(b_77039 = ({ const Value t181486 = get(self, NM(4), SITE(115038)); ({ const Value t181487[] = {add(X_77037, Value((num(u_77042) * ({ double t181492 = ({ double t181490 = (560.0 * num(({ const Value t181488[] = {get(get(self, NM(4), SITE(115039)), NM(516), SITE(115040)), Value(623.0), Value((num(z_77038) / 760.0))}; call(G.noise_269, undefined, t181488, uint32_t(3)); }))); (t181490 + (260.0 * num(({ const Value t181489[] = {get(get(self, NM(4), SITE(115041)), NM(516), SITE(115042)), Value(624.0), Value((num(z_77038) / 210.0))}; call(G.noise_269, undefined, t181489, uint32_t(3)); })))); }); (t181492 + (70.0 * num(({ const Value t181491[] = {get(get(self, NM(4), SITE(115043)), NM(516), SITE(115044)), Value(628.0), Value((num(z_77038) / 60.0))}; call(G.noise_269, undefined, t181491, uint32_t(3)); })))); }))))}; invoke(t181486, NM(658), SITE(115045), t181487, uint32_t(1)); }); }));
}
}
return ({ double t181493 = (truthy(get(element(G23_77040, element(b_77039, 0.0)), NM(699), SITE(115046))) ? (1.0 - num(element(b_77039, 2.0))) : 0.0); add(Value(t181493), (truthy(get(element(G23_77040, element(b_77039, 1.0)), NM(699), SITE(115047))) ? element(b_77039, 2.0) : Value(0.0))); });
}
// function 81754
Value w12507(const Call& c) { (void)c;     Value r4_77041 = c[0]; 
return get(r4_77041, NM(699), SITE(115048));
}
// penstock 87654
Value w12606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77738 = c[0]; Value i_77739 = c[1]; Value T6_77740 = c[2]; 
Value g_77741 = ({ const Value t183131 = K2_77738; ({ const Value t183132[] = {Value(0.45), get(T6_77740, NM(302), SITE(115990))}; invoke(t183131, NM(34), SITE(115991), t183132, uint32_t(2)); }); }); Value P15_77742 = f419(K2_77738, T6_77740, made(SHAPE(1560), {g_77741, Value((less(({ const Value t183133 = T6_77740; ({ const Value t183134[] = {Value(1.0)}; invoke(t183133, NM(61), SITE(115992), t183134, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77743 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77744 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77745 = ({ const Value t183137 = get(({ Value t183135 = get(K2_77738, NM(619), SITE(115993)); element(t183135, get(K2_77738, NM(620), SITE(115994))); }), NM(3188), SITE(115995)); truthy(t183137) ? t183137 : get(({ Value t183136 = get(K2_77738, NM(619), SITE(115996)); element(t183136, get(K2_77738, NM(622), SITE(115997))); }), NM(3188), SITE(115998)); });
(void)({ const Value t183138 = ups_77743; ({ const Value t183139[] = {Value(function(w12607, "", 2, {hill2_77744, i_77739, ups_77743}, 2))}; invoke(t183138, NM(21), SITE(115999), t183139, uint32_t(1)); }); });
(void)({ const Value t183140 = P15_77742; ({ const Value t183141[] = {hill2_77744, ({ const Value t183142[] = {K2_77738, get(i_77739, NM(522), SITE(116000)), (truthy(R6_77745) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1295, undefined, t183142, uint32_t(4)); })}; invoke(t183140, NM(487), SITE(116001), t183141, uint32_t(2)); }); });
(void)({ const Value t183143 = P15_77742; ({ const Value t183144[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t183143, NM(215), SITE(116002), t183144, uint32_t(2)); }); });
(void)({ const Value t183145 = P15_77742; ({ const Value t183146[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t183145, NM(215), SITE(116003), t183146, uint32_t(2)); }); });
if (!truthy(R6_77745)) {
{ double e_77751 = 0.0;
for (; (e_77751 < 26.0); (e_77751 = (e_77751 + 1.0))) {
{
Value u_77752 = ({ const Value t183148[] = {get(i_77739, NM(516), SITE(116004)), Value((80.0 + e_77751))}; call(G.hash_268, undefined, t183148, uint32_t(2)); }); double a2_77753 = (40.0 + (620.0 * num(u_77752))); double b_77754 = (((((a2_77753 < 236.0) ? ((a2_77753 - 10.0) * 0.6) : ((a2_77753 > 450.0) ? (150.0 - ((a2_77753 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t183149[] = {get(i_77739, NM(516), SITE(116005)), Value((110.0 + e_77751))}; call(G.hash_268, undefined, t183149, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77753 > (130.0 - (b_77754 * 0.2))) || (b_77754 < ((a2_77753 * 0.55) - 14.0)))) {
(void)({ const Value t183150 = P15_77742; ({ const Value t183151[] = {Value(a2_77753), Value(b_77754), Value((15.0 + (7.0 * num(({ const Value t183152[] = {get(i_77739, NM(516), SITE(116006)), Value((140.0 + e_77751))}; call(G.hash_268, undefined, t183152, uint32_t(2)); }))))), TX(499), Value(e_77751)}; invoke(t183150, NM(500), SITE(116007), t183151, uint32_t(5)); }); });
}
}
} }
}
for (Walk t183153(listed({Value(0.0), Value(7.0)})); t183153.next();) { Value d_77755 = t183153.now();
{
(void)({ const Value t183154 = P15_77742; ({ const Value t183155[] = {listed({listed({listed({d_77755, Value(8.0)}), listed({add(Value(34.0), d_77755), Value(44.0)}), listed({add(Value(60.0), d_77755), Value(92.0)}), listed({add(Value(106.0), d_77755), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77742, NM(302), SITE(116008))))))}; invoke(t183154, NM(210), SITE(116009), t183155, uint32_t(3)); }); });
(void)({ const Value t183156 = P15_77742; ({ const Value t183157[] = {listed({listed({listed({Value((num(d_77755) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77755), Value(44.0)}), listed({add(Value(59.0), d_77755), Value(92.0)}), listed({add(Value(105.0), d_77755), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t183156, NM(210), SITE(116010), t183157, uint32_t(3)); }); });
}
}
for (Walk t183158(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t183158.next();) { const Value t183159 = listOf(t183158.now()); Value a2_77756 = element(t183159, 0.0); Value b_77757 = element(t183159, 1.0);
(void)({ const Value t183160 = P15_77742; ({ const Value t183161[] = {Value((num(a2_77756) - 3.0)), Value((num(b_77757) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183160, NM(488), SITE(116011), t183161, uint32_t(5)); }); });
}
(void)({ const Value t183162 = P15_77742; ({ const Value t183163[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183162, NM(488), SITE(116012), t183163, uint32_t(5)); }); });
(void)({ const Value t183164 = P15_77742; ({ const Value t183165[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t183164, NM(282), SITE(116013), t183165, uint32_t(8)); }); });
(void)({ const Value t183166 = P15_77742; ({ const Value t183167[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77739, NM(516), SITE(116014)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t183166, NM(495), SITE(116015), t183167, uint32_t(10)); }); });
(void)({ const Value t183168 = P15_77742; ({ const Value t183169[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t183168, NM(488), SITE(116016), t183169, uint32_t(5)); }); });
(void)({ const Value t183170 = P15_77742; ({ const Value t183171[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77742, NM(190), SITE(116017)), Value(1.0)}; invoke(t183170, NM(210), SITE(116018), t183171, uint32_t(3)); }); });
return undefined;
}
// draw 88018
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77990 = c[0]; Value l_77991 = c[1]; Value T6_77992 = c[2]; 
Value q2_77993 = ({ const Value t183790 = l_77991; ({ const Value t183791[] = {Value(function(w12646, "", 1, {K3_77990}, 2))}; invoke(t183790, NM(70), SITE(116440), t183791, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77993, SITE(116441)))) {
(void)({ const Value t183792[] = {K3_77990, q2_77993, T6_77992}; call(G.terrace2_2744, undefined, t183792, uint32_t(3)); });
}
return undefined;
}
// P23 89903
Value w12845(const Call& c) { (void)c;     Value t_78846 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78846 : ({ const Value t185692[] = {t_78846}; construct(global(NM(274), SITE(117610)), t185692, uint32_t(1)); }));
}
// function 89906
Value w12848(const Call& c) { (void)c;   const Value k_78850 = c.fn->held_()[0]; const Value dx_78848 = c.fn->held_()[1]; const Value n3_78852 = c.fn->held_()[2];  Value v_78853 = c[0]; Value i_78854 = c[1]; 
if (((equal(k_78850, TX(2091)) || (equal(k_78850, TX(11873)) && (Jmod(num(i_78854), 7.0) == 5.0))) || (((equal(k_78850, TX(89)) || equal(k_78850, TX(473))) || equal(k_78850, TX(393))) && !truthy(double(i32(num(i_78854)) & i32(1.0)))))) {
(void)({ const double t185706 = num(({ const Value t185704 = add(v_78853, dx_78848); ({ const Value t185705[] = {Value(3.0)}; invoke(t185704, NM(437), SITE(117617), t185705, uint32_t(1)); }); })); put(n3_78852, i_78854, Value(t185706)); t185706; });
}
return undefined;
}
// creosote 90178
Value w12890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186021[] = {Value(6.0), Value(function(w12891, "", 1, {}, 2))}; call(G.set4_2852, undefined, t186021, uint32_t(2)); });
}
// ocotillo 90178
Value w12893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186026[] = {Value(5.0), G.ocotillo_2858}; call(G.set4_2852, undefined, t186026, uint32_t(2)); });
}
// d 91187
Value f12956(Value q2_79471, Value K2_79455, Value z_79457) { Globals& G = *now_; 
return ({ const Value t187474 = K2_79455; ({ const Value t187475[] = {({ const Value t187476 = K2_79455; ({ const Value t187477[] = {({ const Value t187478 = K2_79455; ({ const Value t187479[] = {({ const Value t187480 = K2_79455; ({ const Value t187481[] = {z_79457, ({ const Value t187482 = get(K2_79455, NM(207), SITE(118660)); ({ const Value t187483[] = {({ const Value t187484 = K2_79455; ({ const Value t187485[] = {q2_79471}; invoke(t187484, NM(1602), SITE(118661), t187485, uint32_t(1)); }); })}; invoke(t187482, NM(193), SITE(118662), t187483, uint32_t(1)); }); })}; invoke(t187480, NM(372), SITE(118663), t187481, uint32_t(2)); }); }), get(get(K2_79455, NM(207), SITE(118664)), NM(104), SITE(118665)), Value((0.3 * num(get(get(K2_79455, NM(207), SITE(118666)), NM(65), SITE(118667)))))}; invoke(t187478, NM(480), SITE(118668), t187479, uint32_t(3)); }); }), G.BLACK9_2842, Value(0.02)}; invoke(t187476, NM(480), SITE(118669), t187477, uint32_t(3)); }); })}; invoke(t187474, NM(479), SITE(118670), t187475, uint32_t(1)); }); });
}
// function 91897
Value w13057(const Call& c) { (void)c;     Value s2_79954 = c[0]; 
return f9(s2_79954, 0.135, 0.0105, 6.0, undefined);
}
// day5 93509
Value w13131(const Call& c) { (void)c;     Value e_80186 = c[0]; 
return Value(less(get(e_80186, NM(65), SITE(119577)), Value(0.6), 0));
}
// block3 93764
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80276 = c[0]; Value P15_80277 = c[1]; Value a2_80278 = c[2]; Value b_80279 = c[3]; Value w_80280 = c[4]; Value h4_80281 = c[5]; Value s2_80282 = c[6]; Value t189065 = c[7]; if (t189065.undef()) t189065 = G.GRANITE2_3003; Value q2_80283 = t189065; 
double n3_80284 = 26.0; Value l_80285 = Value(array()); double sun_80286 = ({ Value t189067 = ({ const Value t189066[] = {K2_80276}; call(G.sunSide_1027, undefined, t189066, uint32_t(1)); }); (num(t189067) * num(get(P15_80277, NM(370), SITE(119664)))); });
{ double e_80287 = 0.0;
for (; (e_80287 < n3_80284); (e_80287 = (e_80287 + 1.0))) {
{
double t_80288 = ({ double t189069 = (e_80287 / n3_80284); (t189069 * G.TAU7_1029); }); double u_80289 = std::cos(t_80288); double v_80290 = std::sin(t_80288); double k_80291 = (({ double t189071 = ({ double t189070 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80288)), s2_80282))))); (t189070 + (0.04 * std::sin(((3.0 * t_80288) + (num(s2_80282) * 1.7))))); }); (t189071 + (0.02 * std::sin(((5.0 * t_80288) + (num(s2_80282) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_80289), 1.35) + Jpow(std::fabs(v_80290), 1.35)), 0.01), 0.5));
(void)({ const Value t189072 = l_80285; ({ const Value t189073[] = {listed({add(a2_80278, Value((((u_80289 * num(w_80280)) / 2.0) * k_80291))), Value(({ Value t189075 = add(b_80279, Value((num(h4_80281) * 0.05))); Jmax(num(t189075), num(({ Value t189074 = add(b_80279, Value((num(h4_80281) / 2.0))); add(t189074, Value((((v_80290 * num(h4_80281)) / 2.0) * k_80291))); }))); }))})}; invoke(t189072, NM(2), SITE(119665), t189073, uint32_t(1)); }); });
}
} }
(void)({ const Value t189076 = P15_80277; ({ const Value t189077[] = {l_80285, ({ const Value t189078 = K2_80276; ({ const Value t189079[] = {q2_80283, Value(0.25)}; invoke(t189078, NM(512), SITE(119666), t189079, uint32_t(2)); }); })}; invoke(t189076, NM(487), SITE(119667), t189077, uint32_t(2)); }); });
(void)({ const Value t189080[] = {Value(sun_80286), Value(function(w13157, "", 2, {K2_80276, P15_80277, l_80285, a2_80278, w_80280, b_80279, h4_80281}, 2))}; call(G.halves_1028, undefined, t189080, uint32_t(2)); });
if (((num(get(P15_80277, NM(302), SITE(119668))) * num(w_80280)) > 26.0)) {
(void)({ const Value t189081 = P15_80277; ({ const Value t189082[] = {listed({listed({listed({add(a2_80278, Value((num(w_80280) * ((0.3 * num(({ const Value t189083[] = {s2_80282, Value(30.0)}; call(G.hash_268, undefined, t189083, uint32_t(2)); }))) - 0.2)))), add(b_80279, Value((num(h4_80281) * 0.95)))}), listed({add(a2_80278, Value((num(w_80280) * ((0.2 * num(({ const Value t189084[] = {s2_80282, Value(31.0)}; call(G.hash_268, undefined, t189084, uint32_t(2)); }))) - 0.1)))), add(b_80279, Value((num(h4_80281) * 0.55)))}), listed({add(a2_80278, Value((num(w_80280) * ((0.3 * num(({ const Value t189085[] = {s2_80282, Value(32.0)}; call(G.hash_268, undefined, t189085, uint32_t(2)); }))) - 0.1)))), add(b_80279, Value((num(h4_80281) * 0.2)))})})}), ({ const Value t189086 = K2_80276; ({ const Value t189087[] = {get(get(K2_80276, NM(207), SITE(119669)), NM(104), SITE(119670)), Value(0.4)}; invoke(t189086, NM(479), SITE(119671), t189087, uint32_t(2)); }); }), Value(0.8)}; invoke(t189081, NM(210), SITE(119672), t189082, uint32_t(3)); }); });
}
return undefined;
}
// volcano 94222
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80613 = c[0]; Value i_80614 = c[1]; Value T6_80615 = c[2]; 
Value P15_80616 = ({ const Value t189920[] = {K2_80613, T6_80615}; call(G.kit3_3000, undefined, t189920, uint32_t(2)); }); Value d_80617 = get(get(K2_80613, NM(207), SITE(120135)), NM(65), SITE(120136)); double u_80618 = Jmod((num(get(K2_80613, NM(507), SITE(120137))) / 46.0), 1.0); double fire4_80619 = ({ double t189924 = ({ Value t189923 = ({ const Value t189921[] = {Value(u_80618), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189921, uint32_t(3)); }); (num(t189923) * (1.0 - num(({ const Value t189922[] = {Value(u_80618), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189922, uint32_t(3)); })))); }); (t189924 * (0.35 + (0.65 * num(d_80617)))); });
(void)({ const Value t189925 = P15_80616; ({ const Value t189926[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189925, NM(487), SITE(120138), t189926, uint32_t(2)); }); });
(void)({ const Value t189927 = P15_80616; ({ const Value t189928[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189927, NM(215), SITE(120139), t189928, uint32_t(2)); }); });
for (Walk t189929(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189929.next();) { const Value t189930 = listOf(t189929.now()); Value a2_80620 = element(t189930, 0.0); Value b_80621 = element(t189930, 1.0);
(void)({ const Value t189931 = P15_80616; ({ const Value t189932[] = {listed({listed({listed({a2_80620, b_80621}), listed({Value((num(a2_80620) - 0.6)), Value((num(b_80621) * 0.5))}), listed({Value((num(a2_80620) - 1.6)), Value(0.6)})})}), ({ const Value t189933 = K2_80613; ({ const Value t189934[] = {({ const Value t189935 = K2_80613; ({ const Value t189936[] = {({ const Value t189937 = K2_80613; ({ const Value t189938[] = {get(get(K2_80613, NM(207), SITE(120140)), NM(104), SITE(120141)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80613, NM(207), SITE(120142)), NM(502), SITE(120143))))))}; invoke(t189937, NM(480), SITE(120144), t189938, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80619)}; invoke(t189935, NM(480), SITE(120145), t189936, uint32_t(3)); }); }), Value(0.8)}; invoke(t189933, NM(479), SITE(120146), t189934, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80616, NM(302), SITE(120147))))))}; invoke(t189931, NM(210), SITE(120148), t189932, uint32_t(3)); }); });
}
if ((fire4_80619 > 0.02)) {
{
{ double e_80622 = 0.0;
for (; (e_80622 < 9.0); (e_80622 = (e_80622 + 1.0))) {
{
Value v_80623 = ({ Value t189940 = get(K2_80613, NM(507), SITE(120149)); f379(t189940, 0.7, e_80622, Value(9.0), undefined); });
(void)({ Value t189950 = get(K2_80613, NM(186), SITE(120150)); Value t189951 = ({ const Value t189941 = P15_80616; ({ const Value t189942[] = {Value(({ double t189944 = ((num(({ const Value t189943[] = {Value(e_80622), Value(3.0)}; call(G.hash_268, undefined, t189943, uint32_t(2)); })) - 0.5) * 5.0); (t189944 * num(add(Value(1.0), v_80623))); }))}; invoke(t189941, NM(481), SITE(120151), t189942, uint32_t(1)); }); }); Value t189952 = ({ const Value t189945 = P15_80616; ({ const Value t189946[] = {Value((13.6 + (num(v_80623) * 11.0)))}; invoke(t189945, NM(485), SITE(120152), t189946, uint32_t(1)); }); }); double t189953 = ({ double t189947 = (1.5 + (2.0 * num(v_80623))); (t189947 * num(get(P15_80616, NM(302), SITE(120153)))); }); Value t189954 = ({ const Value t189948 = K2_80613; ({ const Value t189949[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80623}; invoke(t189948, NM(480), SITE(120154), t189949, uint32_t(3)); }); }); double t189955 = ((0.5 * fire4_80619) * (1.0 - num(v_80623))); f417(t189950, t189951, t189952, t189953, t189954, Value(t189955), Value(e_80622)); });
}
} }
(void)({ const Value t189956 = P15_80616; ({ const Value t189957[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80619))}; invoke(t189956, NM(498), SITE(120155), t189957, uint32_t(5)); }); });
}
}
for (Walk t189958(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189958.next();) { Value a2_80624 = t189958.now();
(void)({ const Value t189959[] = {P15_80616, a2_80624, Value((-0.5)), Value((9.0 + double(i32(num(a2_80624)) & i32(3.0)))), Value(double(i32(num(a2_80624)) & i32(15.0)))}; call(G.palm2_2725, undefined, t189959, uint32_t(5)); });
}
(void)({ const Value t189960 = P15_80616; ({ const Value t189961[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189960, NM(488), SITE(120156), t189961, uint32_t(5)); }); });
(void)({ const Value t189962[] = {K2_80613, i_80614, Value((num(get(i_80614, NM(522), SITE(120157))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value((-10.0)), made(SHAPE(1574), {Value(1.0), TX(1416)})}), listed({Value(9.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_3006, undefined, t189962, uint32_t(4)); });
return undefined;
}
// function 94537
Value w13232(const Call& c) { (void)c;   const Value a2_80778 = c.fn->held_()[0]; const Value b_80779 = c.fn->held_()[1]; const Value w_80780 = c.fn->held_()[2];  Value __80781 = c[0]; Value e_80782 = c[1]; 
return listed({listed({a2_80778, ({ Value t190476 = add(b_80779, Value(0.5)); add(t190476, Value((num(e_80782) * 0.55))); })}), listed({add(a2_80778, w_80780), ({ Value t190477 = add(b_80779, Value(0.5)); add(t190477, Value((num(e_80782) * 0.55))); })})});
}
// cairns 95531
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81433 = c[0]; Value q2_81434 = c[1]; Value T6_81435 = c[2]; 
Value P15_81436 = f419(K2_81433, T6_81435, undefined);
for (Walk t192171(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t192171.next();) { const Value t192172 = listOf(t192171.now()); Value a2_81437 = element(t192172, 0.0); Value n3_81438 = element(t192172, 1.0);
{ double e_81439 = 0.0;
for (; less(Value(e_81439), n3_81438, 0); (e_81439 = (e_81439 + 1.0))) {
(void)({ const Value t192174 = P15_81436; ({ const Value t192175[] = {add(a2_81437, Value((0.06 * std::sin(num(add(Value((e_81439 * 3.0)), a2_81437)))))), Value((0.1 + (e_81439 * 0.17))), Value((0.3 - (e_81439 * 0.033))), Value(0.1), (truthy(double(i32(e_81439) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t192174, NM(490), SITE(121559), t192175, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t192179 = ({ const Value t192176[] = {K2_81433}; call(G.out5_3023, undefined, t192176, uint32_t(1)); }); !truthy(t192179) ? t192179 : Value(less(({ const Value t192177 = T6_81435; ({ const Value t192178[] = {Value(2.0)}; invoke(t192177, NM(61), SITE(121560), t192178, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t192180[] = {K2_81433, q2_81434, Value(2.6), made(SHAPE(1949), {TX(1079), Value((-1.0)), Value(2.0)})}; call(G.one7_3026, undefined, t192180, uint32_t(4)); });
}
return undefined;
}
// floor5 98045
Value w13600(const Call& c) { (void)c;     Value K2_82788 = c[0]; Value X_82789 = c[1]; Value z_82790 = c[2]; 
return ({ Value t195225 = ({ const Value t195219 = K2_82788; ({ const Value t195220[] = {(less(z_82790, Value(52.0), 0) ? ({ const Value t195221 = get(K2_82788, NM(515), SITE(123296)); ({ const Value t195222[] = {X_82789}; invoke(t195221, NM(42), SITE(123297), t195222, uint32_t(1)); }); }) : ({ const Value t195223 = get(K2_82788, NM(104), SITE(123298)); ({ const Value t195224[] = {X_82789, z_82790}; invoke(t195223, NM(81), SITE(123299), t195224, uint32_t(2)); }); })), z_82790}; invoke(t195219, NM(524), SITE(123300), t195220, uint32_t(2)); }); }); add(t195225, Value((less(z_82790, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// giraffes 98363
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82932 = c[0]; Value q2_82933 = c[1]; Value T6_82934 = c[2]; 
Value n3_82935 = ({ const Value t195419[] = {T6_82934, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3120, undefined, t195419, uint32_t(4)); });
if (less(({ const Value t195420 = T6_82934; ({ const Value t195421[] = {Value(3.0)}; invoke(t195420, NM(61), SITE(123401), t195421, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3004(K2_82932, q2_82933, T6_82934, TX(1793), n3_82935, 6.5, 1.3, 120.0, made(SHAPE(2020), {Value(function(w13631, "each", 1, {}, 2))}));
} else {
(void)({ double t195422 = (7.0 * num(n3_82935)); f3002(K2_82932, q2_82933, T6_82934, TX(1793), n3_82935, t195422, made(SHAPE(2025), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// fruitstall 98557
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83126 = c[0]; Value q2_83127 = c[1]; Value T6_83128 = c[2]; 
Value P15_83129 = ({ const Value t195821[] = {K2_83126, q2_83127, T6_83128}; call(G.straight3_3119, undefined, t195821, uint32_t(3)); }); Value wood5_83130 = ({ const Value t195822 = T6_83128; ({ const Value t195823[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195822, NM(204), SITE(123646), t195823, uint32_t(1)); }); }); Value cl_83131 = ({ const Value t195824 = T6_83128; ({ const Value t195825[] = {({ Value t195828 = G.STRONG_3110; element(t195828, double(i32((num(({ const Value t195826 = T6_83128; ({ const Value t195827[] = {Value(2.0)}; invoke(t195826, NM(61), SITE(123647), t195827, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195824, NM(204), SITE(123648), t195825, uint32_t(1)); }); });
if (less(({ const Value t195829 = T6_83128; ({ const Value t195830[] = {Value(3.0)}; invoke(t195829, NM(61), SITE(123649), t195830, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195831[] = {K2_83126, P15_83129, Value(0.0), Value(3.6), Value(2.15), cl_83131}; call(G.shade6_3129, undefined, t195831, uint32_t(6)); });
} else {
(void)({ const Value t195832[] = {K2_83126, P15_83129, Value(0.2), cl_83131}; call(G.parasol_3130, undefined, t195832, uint32_t(4)); });
}
(void)({ const Value t195833[] = {K2_83126, P15_83129, T6_83128, Value(0.0), Value(3.0), wood5_83130}; call(G.table6_3128, undefined, t195833, uint32_t(6)); });
(void)({ const Value t195834[] = {T6_83128, P15_83129, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3132, undefined, t195834, uint32_t(6)); });
{ double e_83132 = 0.0;
for (; (e_83132 < 3.0); (e_83132 = (e_83132 + 1.0))) {
{
(void)({ const Value t195836 = P15_83129; ({ const Value t195837[] = {Value(((-1.4) + (e_83132 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195838 = T6_83128; ({ const Value t195839[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195838, NM(204), SITE(123650), t195839, uint32_t(1)); }); })}; invoke(t195836, NM(488), SITE(123651), t195837, uint32_t(5)); }); });
(void)({ const Value t195840[] = {T6_83128, P15_83129, Value(((-1.38) + (e_83132 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3132, undefined, t195840, uint32_t(7)); });
}
} }
(void)({ Value t195841 = add(get(q2_83127, NM(103), SITE(123652)), Value(0.5)); Value t195842 = add(get(q2_83127, NM(522), SITE(123653)), Value(0.6)); Value t195843 = get(q2_83127, NM(532), SITE(123654)); f3005(K2_83126, t195841, t195842, t195843, made(SHAPE(636), {((Jmod(num(get(K2_83126, NM(507), SITE(123655))), 9.0) < 2.0) ? TX(1416) : TX(509))})); });
if (less(({ const Value t195844 = T6_83128; ({ const Value t195845[] = {Value(5.0)}; invoke(t195844, NM(61), SITE(123656), t195845, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195846 = K2_83126; ({ const Value t195847[] = {Value((num(get(q2_83127, NM(103), SITE(123657))) - 2.6)), get(q2_83127, NM(522), SITE(123658)), ({ Obj* t195848 = object(2); copyInto(t195848, ({ const Value t195849 = K2_83126; ({ const Value t195850[] = {add(get(q2_83127, NM(532), SITE(123659)), Value(4.0))}; invoke(t195849, NM(578), SITE(123660), t195850, uint32_t(1)); }); })); t195848->put(NM(370), Value(1.0)); Value{t195848}; })}; invoke(t195846, NM(579), SITE(123661), t195847, uint32_t(3)); }); });
}
}
if (less(({ const Value t195851 = T6_83128; ({ const Value t195852[] = {Value(6.0)}; invoke(t195851, NM(61), SITE(123662), t195852, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195853[] = {K2_83126, q2_83127, made(SHAPE(2045), {TX(1739), add(get(q2_83127, NM(103), SITE(123663)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3133, undefined, t195853, uint32_t(3)); });
}
return undefined;
}
// function 99556
Value w13787(const Call& c) { (void)c;   const double x_83770 = num(c.fn->held_()[0]); const double w_83772 = num(c.fn->held_()[1]); const double h4_83771 = num(c.fn->held_()[2]);  Value u_83773 = c[0]; 
return listed({listed({Value((x_83770 - (w_83772 * 0.84))), Value((h4_83771 * num(u_83773)))}), listed({Value((x_83770 + (w_83772 * 0.74))), Value((h4_83771 * (num(u_83773) - 0.02)))})});
}
// function 100186
Value w13822(const Call& c) { (void)c;   const Value i_83962 = c.fn->held_()[0];  Value t_83974 = c[0]; 
return Value(((equal(get(t_83974, NM(83), SITE(125493)), TX(486)) && ({ Value t198577 = get(i_83962, NM(103), SITE(125494)); less(t198577, get(t_83974, NM(103), SITE(125495)), 1); })) && ({ Value t198578 = get(i_83962, NM(103), SITE(125496)); less(t198578, get(t_83974, NM(101), SITE(125497)), 0); })));
}
// function 100355
Value w13848(const Call& c) { (void)c;   const Value l_84038 = c.fn->held_()[0]; const Value S44_84037 = c.fn->held_()[1];   
return ({ const Value t198702 = l_84038; ({ const Value t198703[] = {Value(function(w13849, "", 2, {S44_84037}, 2))}; invoke(t198702, NM(21), SITE(125566), t198703, uint32_t(1)); }); });
}
// banana2 101056
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84421 = c[0]; 
Value m3_84422 = Value(array()); double n3_84423 = (2.0 + double(i32((num(({ const Value t199684[] = {s2_84421, Value(1.0)}; call(G.hash_268, undefined, t199684, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84425 = 0.0;
for (; (q2_84425 < n3_84423); (q2_84425 = (q2_84425 + 1.0))) {
{
double x_84426 = ((q2_84425 - ((n3_84423 - 1.0) / 2.0)) * 0.3); double h4_84427 = (0.42 + (0.16 * num(({ const Value t199686[] = {s2_84421, Value(q2_84425), Value(2.0)}; call(G.hash_268, undefined, t199686, uint32_t(3)); }))));
(void)({ const Value t199687 = m3_84422; ({ const Value t199688[] = {({ const Value t199689[] = {Value((x_84426 * 0.7)), Value(0.0), Value(x_84426), Value(h4_84427), Value(0.05), Value(0.035)}; call(G.stick3_3206, undefined, t199689, uint32_t(6)); })}; invoke(t199687, NM(2), SITE(126127), t199688, uint32_t(1)); }); });
{ double i_84428 = 0.0;
for (; (i_84428 < 6.0); (i_84428 = (i_84428 + 1.0))) {
{
Value a2_84429 = ({ Value t199693 = ({ const Value t199691[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84428 / 5.0))}; call(G.mix3_265, undefined, t199691, uint32_t(3)); }); add(t199693, Value((0.2 * (num(({ const Value t199692[] = {s2_84421, Value(q2_84425), Value(i_84428)}; call(G.hash_268, undefined, t199692, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199694 = m3_84422; ({ const Value t199695[] = {({ const Value t199696[] = {Value(x_84426), Value(h4_84427), a2_84429, Value((0.42 + (0.12 * num(({ const Value t199697[] = {s2_84421, Value(i_84428), Value((q2_84425 + 5.0))}; call(G.hash_268, undefined, t199697, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84429)))))), Value(0.1), Value(0.0)}; call(G.frond_3210, undefined, t199696, uint32_t(7)); })}; invoke(t199694, NM(2), SITE(126128), t199695, uint32_t(1)); }); });
}
} }
}
} }
Value g_84424 = ({ const Value t199698[] = {m3_84422}; call(G.many3_3205, undefined, t199698, uint32_t(1)); });
(void)({ const Value t199699 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84424, NM(57), t199699, SITE(126129)); t199699; });
return g_84424;
}
// draw5 101930
Value f14002(Value l_84652, Value c2_84649, Value P15_84644, Value a2_84645, Value h4_84646) { 
(void)({ const Value t200087 = c2_84649; invoke(t200087, NM(119), SITE(126296), nullptr, uint32_t(0)); });
for (Walk t200088(l_84652); t200088.next();) { Value g_84653 = t200088.now();
{ double i_84654 = 0.0;
for (; ({ double t200090 = i_84654; less(Value(t200090), lengthOf(g_84653, SITE(126297)), 0); }); (i_84654 = (i_84654 + 1.0))) {
(void)({ const Value t200091 = c2_84649; const Value t200092 = element(t200091, (truthy(i_84654) ? TX(257) : TX(258))); ({ const Value t200093[] = {({ const Value t200094 = P15_84644; ({ const Value t200095[] = {add(a2_84645, Value((num(element(element(g_84653, i_84654), 0.0)) * num(h4_84646))))}; invoke(t200094, NM(481), SITE(126298), t200095, uint32_t(1)); }); }), ({ const Value t200096 = P15_84644; ({ const Value t200097[] = {Value((num(element(element(g_84653, i_84654), 1.0)) * num(h4_84646)))}; invoke(t200096, NM(485), SITE(126299), t200097, uint32_t(1)); }); })}; call(t200092, t200091, t200093, uint32_t(2)); }); });
} }
}
(void)({ const Value t200098 = c2_84649; invoke(t200098, NM(204), SITE(126300), nullptr, uint32_t(0)); });
return undefined;
}
// posthall 104494
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85946 = c[0]; Value i_85947 = c[1]; Value T6_85948 = c[2]; 
Value P15_85949 = ({ const Value t203895[] = {K2_85946, i_85947, T6_85948}; call(G.PT_3278, undefined, t203895, uint32_t(3)); }); const Value t203896 = T6_85948; needObject(t203896); Value r4_85950 = get(t203896, NM(61), SITE(128790)); Value wall6_85951 = ({ const Value t203897 = T6_85948; ({ const Value t203898[] = {({ Value t203900 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203900, double(i32((num(({ const Value t203899[] = {Value(1.0)}; call(r4_85950, undefined, t203899, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203897, NM(484), SITE(128791), t203898, uint32_t(1)); }); }); Value pale2_85952 = ({ const Value t203901 = T6_85948; ({ const Value t203902[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203901, NM(484), SITE(128792), t203902, uint32_t(1)); }); }); Value roof6_85953 = ({ const Value t203903 = T6_85948; ({ const Value t203904[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203903, NM(484), SITE(128793), t203904, uint32_t(1)); }); }); Value sh4_85954 = ({ const Value t203905 = T6_85948; ({ const Value t203906[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203905, NM(484), SITE(128794), t203906, uint32_t(1)); }); });
(void)({ const Value t203907 = P15_85949; ({ const Value t203908[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203909 = T6_85948; ({ const Value t203910[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203909, NM(484), SITE(128795), t203910, uint32_t(1)); }); })}; invoke(t203907, NM(488), SITE(128796), t203908, uint32_t(5)); }); });
(void)({ const Value t203911 = P15_85949; ({ const Value t203912[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85951}; invoke(t203911, NM(488), SITE(128797), t203912, uint32_t(5)); }); });
(void)({ const Value t203913 = P15_85949; ({ const Value t203914[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85951}; invoke(t203913, NM(488), SITE(128798), t203914, uint32_t(5)); }); });
(void)({ const Value t203915 = P15_85949; ({ const Value t203916[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85953}; invoke(t203915, NM(487), SITE(128799), t203916, uint32_t(2)); }); });
(void)({ const Value t203917 = P15_85949; ({ const Value t203918[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85953}; invoke(t203917, NM(487), SITE(128800), t203918, uint32_t(2)); }); });
(void)({ const Value t203919 = P15_85949; ({ const Value t203920[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85951}; invoke(t203919, NM(722), SITE(128801), t203920, uint32_t(2)); }); });
(void)({ const Value t203921 = P15_85949; ({ const Value t203922[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85952}; invoke(t203921, NM(488), SITE(128802), t203922, uint32_t(5)); }); });
(void)({ const Value t203923 = P15_85949; ({ const Value t203924[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85952, Value(false)}; invoke(t203923, NM(488), SITE(128803), t203924, uint32_t(6)); }); });

for (Walk t203925(listed({Value((-1.0)), Value(1.0)})); t203925.next();) { Value d_85962 = t203925.now();
{ double e_85963 = 0.0;
for (; (e_85963 < 5.0); (e_85963 = (e_85963 + 1.0))) {
{
(void)({ double t203929 = (num(d_85962) * (8.0 + (e_85963 * 3.0))); f14156(t203929, 1.6, 0.85, 2.6, ({ const Value t203927[] = {Value(({ double t203928 = (10.0 + e_85963); (t203928 + (less(d_85962, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85950, undefined, t203927, uint32_t(1)); }), P15_85949, K2_85946, sh4_85954, pale2_85952); });
(void)({ double t203932 = (num(d_85962) * (8.0 + (e_85963 * 3.0))); f14156(t203932, 5.5, 0.85, 2.7, ({ const Value t203930[] = {Value(({ double t203931 = (20.0 + e_85963); (t203931 + (less(d_85962, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85950, undefined, t203930, uint32_t(1)); }), P15_85949, K2_85946, sh4_85954, pale2_85952); });
}
} }
}
(void)({ const Value t203933 = P15_85949; ({ const Value t203934[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203935 = K2_85946; ({ const Value t203936[] = {({ const Value t203937 = K2_85946; ({ const Value t203938[] = {({ const Value t203939 = get(K2_85946, NM(207), SITE(128804)); ({ const Value t203940[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203939, NM(193), SITE(128805), t203940, uint32_t(1)); }); }), G.WARM16_3273, Value((0.7 * num(get(get(K2_85946, NM(207), SITE(128806)), NM(65), SITE(128807)))))}; invoke(t203937, NM(480), SITE(128808), t203938, uint32_t(3)); }); })}; invoke(t203935, NM(479), SITE(128809), t203936, uint32_t(1)); }); })}; invoke(t203933, NM(722), SITE(128810), t203934, uint32_t(2)); }); });
(void)f14156((-3.8), 6.0, 0.8, 2.8, ({ const Value t203941[] = {Value(31.0)}; call(r4_85950, undefined, t203941, uint32_t(1)); }), P15_85949, K2_85946, sh4_85954, pale2_85952);
(void)f14156(3.8, 6.0, 0.8, 2.8, ({ const Value t203942[] = {Value(32.0)}; call(r4_85950, undefined, t203942, uint32_t(1)); }), P15_85949, K2_85946, sh4_85954, pale2_85952);
(void)({ const Value t203943 = P15_85949; ({ const Value t203944[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85952}; invoke(t203943, NM(349), SITE(128811), t203944, uint32_t(4)); }); });
double h4_85956 = Jmod(num(get(get(K2_85946, NM(268), SITE(128812)), NM(174), SITE(128813))), 12.0);
(void)({ const Value t203945 = P15_85949; ({ const Value t203946[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85956 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85956 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85956, 1.0) * G.TAU42_3271)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85956, 1.0) * G.TAU42_3271)) * 0.95)))})})}), get(T6_85948, NM(49), SITE(128814)), Value(1.1)}; invoke(t203945, NM(210), SITE(128815), t203946, uint32_t(3)); }); });
(void)({ const Value t203947[] = {K2_85946, P15_85949, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203948 = T6_85948; ({ const Value t203949[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203948, NM(484), SITE(128816), t203949, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t203947, uint32_t(6)); });
(void)({ const Value t203950[] = {K2_85946, P15_85949, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203951 = T6_85948; ({ const Value t203952[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203951, NM(484), SITE(128817), t203952, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t203950, uint32_t(6)); });
if (less(get(get(K2_85946, NM(207), SITE(128818)), NM(65), SITE(128819)), Value(0.01), 1)) {
(void)({ const Value t203953[] = {K2_85946, P15_85949, ({ const Value t203954 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203955[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t203954, NM(16), SITE(128820), t203955, uint32_t(1)); }); }), G.WARM16_3273, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t203953, uint32_t(6)); });
}
return undefined;
}
// function 104550
Value w14161(const Call& c) { (void)c;   const Value d_85991 = c.fn->held_()[0];  const Value t204062 = listOf(c[0]); Value a2_85993 = element(t204062, 0.0); Value b_85994 = element(t204062, 1.0); 
return listed({Value((num(a2_85993) * num(d_85991))), b_85994});
}
// at19 104820
Value f14189(double a2_86221, Value z_86222, Value K2_86195, Value X_86203, Value H7_86206) { 
return listed({({ const Value t204747 = K2_86195; ({ const Value t204748[] = {add(X_86203, Value(a2_86221)), z_86222}; invoke(t204747, NM(523), SITE(129286), t204748, uint32_t(2)); }); }), add(({ const Value t204749 = K2_86195; ({ const Value t204750[] = {H7_86206, z_86222}; invoke(t204749, NM(524), SITE(129287), t204750, uint32_t(2)); }); }), Value(1.0))});
}
// stream2 106878
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value X_87477 = c[0]; Value z_87478 = c[1]; Value base11_87479 = c[2]; Value k_87480 = c[3]; Value sd_87481 = c[4]; Value w_87482 = c[5]; Value land2_87483 = c[6]; 
if (less(z_87478, Value(45.0), 0)) {
return base11_87479;
}
double T6_87484 = 0.0;
if (less(z_87478, Value(200.0), 0)) {
{
(void)({ const Value t208201 = land2_87483; ({ const Value t208202[] = {X_87477, Value(1000000000.0), Value(0.0)}; invoke(t208201, NM(569), SITE(131362), t208202, uint32_t(3)); }); });
for (Walk t208203(get(land2_87483, NM(478), SITE(131363))); t208203.next();) { Value i_87490 = t208203.now();
if (truthy(({ const Value t208204 = G.DRY3_3360; ({ const Value t208205[] = {get(i_87490, NM(603), SITE(131364))}; invoke(t208204, NM(84), SITE(131365), t208205, uint32_t(1)); }); }))) {
(void)(T6_87484 = ({ double t208207 = T6_87484; Jmax(t208207, (1.0 - num(({ const Value t208206[] = {Value(std::fabs((num(X_87477) - num(get(i_87490, NM(103), SITE(131366)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t208206, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87485 = (34.0 * num(({ const Value t208208[] = {sd_87481, Value(615.0), Value((num(X_87477) / 1500.0))}; call(G.noise_269, undefined, t208208, uint32_t(3)); }))); Value n3_87486 = ({ const Value t208209[] = {sd_87481, k_87480, X_87477, z_87478}; call(G.roll3_3355, undefined, t208209, uint32_t(4)); }); double a2_87487 = (84.0 + (bend4_87485 * 0.4)); double b_87488 = (330.0 + (bend4_87485 * 2.4)); Value bank7_87489 = ({ const Value t208210[] = {({ const Value t208211[] = {base11_87479, Value((G.RIVER3_3359 - 3.0)), Value(Jpow(num(({ const Value t208212[] = {z_87478, Value(45.0), Value(a2_87487)}; call(G.ease_267, undefined, t208212, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t208211, uint32_t(3)); }), ({ const Value t208213[] = {Value((num(base11_87479) - (1.2 * num(({ const Value t208214[] = {z_87478, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t208214, uint32_t(3)); }))))), Value((G.RIVER3_3359 - 3.0)), ({ const Value t208215[] = {z_87478, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t208215, uint32_t(3)); })}; call(G.mix3_265, undefined, t208213, uint32_t(3)); }), Value(T6_87484)}; call(G.mix3_265, undefined, t208210, uint32_t(3)); });
if (less(z_87478, Value(b_87488), 0)) {
return bank7_87489;
}
return Value(({ double t208223 = (G.RIVER3_3359 + 1.2); Jmax(t208223, ({ double t208222 = ({ double t208219 = ({ double t208216 = (G.RIVER3_3359 + 2.6); (t208216 + (1.4 * num(n3_87486))); }); (t208219 + ({ Value t208218 = ({ const Value t208217[] = {z_87478, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t208217, uint32_t(3)); }); (num(t208218) * (24.0 + (40.0 * num(n3_87486)))); })); }); (t208222 + ({ Value t208221 = ({ const Value t208220[] = {z_87478, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t208220, uint32_t(3)); }); (num(t208221) * (150.0 + (260.0 * num(n3_87486)))); })); })); }));
}
// deep2 108670
Value w14506(const Call& c) { (void)c;     Value d_87891 = c[0]; Value z_87892 = c[1]; 
return Value(((-num(d_87891)) - (Jmin(num(z_87892), 6000.0) * 0.07)));
}
// species 109336
Value w14539(const Call& c) { (void)c;     Value r4_87950 = c[0]; 
return (less(r4_87950, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87950, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87950, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// function 109491
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87958 = c[0]; 
Value K2_87959 = ({ const Value t209181[] = {K0_87958}; call(G.onPavement_3163, undefined, t209181, uint32_t(1)); }); Value t_87960 = ({ const Value t209182 = get(K2_87959, NM(450), SITE(131845)); ({ const Value t209183[] = {Value(function(w14545, "", 1, {K2_87959}, 2))}; invoke(t209182, NM(208), SITE(131846), t209183, uint32_t(1)); }); }); Value look7_87961 = ({ const Value t209188 = t_87960; !truthy(t209188) ? t209188 : get(({ Value t209187 = get(K2_87959, NM(619), SITE(131847)); element(t209187, get(({ const Value t209184 = get(K2_87959, NM(515), SITE(131848)); ({ const Value t209185[] = {Value((num(({ Value t209186 = get(t_87960, NM(103), SITE(131849)); add(t209186, get(t_87960, NM(101), SITE(131850))); })) / 2.0))}; invoke(t209184, NM(455), SITE(131851), t209185, uint32_t(1)); }); }), NM(199), SITE(131852))); }), NM(256), SITE(131853)); });
if ((equal(look7_87961, TX(2179)) || equal(look7_87961, TX(13219)))) {
(void)({ const Value t209189[] = {K2_87959, look7_87961}; call(G.fronts10_3396, undefined, t209189, uint32_t(2)); });
} else {
(void)({ const Value t209190 = G.more4_3302; ({ const Value t209191[] = {K2_87959}; invoke(t209190, NM(1491), SITE(131854), t209191, uint32_t(1)); }); });
}
return undefined;
}
// function 110190
Value w14602(const Call& c) { (void)c;   const double H7_88216 = num(c.fn->held_()[0]);  Value x_88232 = c[0]; 
return listed({listed({x_88232, Value((H7_88216 + 0.4))}), listed({x_88232, Value((H7_88216 + 1.4))})});
}
// seaplane 110494
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88464 = c[0]; Value i_88465 = c[1]; Value T6_88466 = c[2]; 
const Value t210512 = K2_88464; needObject(t210512); Value c2_88467 = get(t210512, NM(186), SITE(132618)); Value time_88468 = get(t210512, NM(507), SITE(132619)); double t_88469 = (Jmod(num(add(time_88468, Value(Jmod(num(get(i_88465, NM(516), SITE(132620))), 124.0)))), 124.0) - 34.0); double a2_88470 = ({ double t210517 = ({ double t210515 = (1.0 - num(({ const Value t210513[] = {get(get(K2_88464, NM(207), SITE(132621)), NM(65), SITE(132622)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t210513, uint32_t(3)); }))); (t210515 * num(({ const Value t210514[] = {Value(t_88469), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t210514, uint32_t(3)); }))); }); (t210517 * (1.0 - num(({ const Value t210516[] = {Value(t_88469), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t210516, uint32_t(3)); })))); });
if ((a2_88470 < 0.02)) {
return undefined;
}
double X_88471 = ((t_88469 < 24.0) ? ((-620.0) + (26.0 * t_88469)) : ((4.0 + ((1.0 - std::exp(((-(t_88469 - 24.0)) / 7.0))) * 90.0)) + ((t_88469 > 48.0) ? (Jpow((t_88469 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88472 = ((t_88469 < 20.0) ? (Jpow((20.0 - t_88469), 1.35) * 0.55) : ((t_88469 > 56.0) ? (Jpow((t_88469 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88473 = get(i_88465, NM(522), SITE(132623)); double m3_88474 = ({ Value t210518 = get(K2_88464, NM(116), SITE(132624)); (num(t210518) / num(add(z_88473, get(K2_88464, NM(517), SITE(132625))))); }); Value P15_88475 = ({ const Value t210519[] = {K2_88464, ({ const Value t210520 = K2_88464; ({ const Value t210521[] = {add(get(i_88465, NM(103), SITE(132626)), Value(X_88471)), z_88473}; invoke(t210520, NM(523), SITE(132627), t210521, uint32_t(2)); }); }), ({ const Value t210522 = K2_88464; ({ const Value t210523[] = {Value(h4_88472), z_88473}; invoke(t210522, NM(524), SITE(132628), t210523, uint32_t(2)); }); }), Value((m3_88474 * 1.3)), get(T6_88466, NM(49), SITE(132629))}; call(G.pen5_3196, undefined, t210519, uint32_t(5)); });
(void)({ const Value t210524 = c2_88467; invoke(t210524, NM(35), SITE(132630), nullptr, uint32_t(0)); });
(void)({ const double t210525 = a2_88470; set(c2_88467, NM(30), Value(t210525), SITE(132631)); t210525; });
(void)({ const double t210526 = 0.9; set(c2_88467, NM(290), Value(t210526), SITE(132632)); t210526; });
if (((h4_88472 < 0.3) && ((t_88469 < 34.0) || (t_88469 > 50.0)))) {
(void)({ const Value t210527 = P15_88475; ({ const Value t210528[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t210529 = K2_88464; ({ const Value t210530[] = {G.WHITE17_3432, Value(0.6)}; invoke(t210529, NM(479), SITE(132633), t210530, uint32_t(2)); }); }), Value(false)}; invoke(t210527, NM(487), SITE(132634), t210528, uint32_t(3)); }); });
}
(void)({ const Value t210531 = P15_88475; ({ const Value t210532[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t210533 = T6_88466; ({ const Value t210534[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t210533, NM(484), SITE(132635), t210534, uint32_t(1)); }); })}; invoke(t210531, NM(722), SITE(132636), t210532, uint32_t(2)); }); });
(void)({ const Value t210535 = P15_88475; ({ const Value t210536[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t210537 = K2_88464; ({ const Value t210538[] = {get(K2_88464, NM(49), SITE(132637)), Value(0.8)}; invoke(t210537, NM(479), SITE(132638), t210538, uint32_t(2)); }); })}; invoke(t210535, NM(210), SITE(132639), t210536, uint32_t(2)); }); });
(void)({ const Value t210539 = P15_88475; ({ const Value t210540[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t210541 = T6_88466; ({ const Value t210542[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t210541, NM(484), SITE(132640), t210542, uint32_t(1)); }); })}; invoke(t210539, NM(722), SITE(132641), t210540, uint32_t(2)); }); });
(void)({ const Value t210543 = P15_88475; ({ const Value t210544[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t210545 = T6_88466; ({ const Value t210546[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t210545, NM(484), SITE(132642), t210546, uint32_t(1)); }); })}; invoke(t210543, NM(487), SITE(132643), t210544, uint32_t(2)); }); });
(void)({ const Value t210547 = P15_88475; ({ const Value t210548[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t210549 = K2_88464; ({ const Value t210550[] = {({ const Value t210551 = K2_88464; ({ const Value t210552[] = {({ const Value t210553 = get(K2_88464, NM(207), SITE(132644)); ({ const Value t210554[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t210553, NM(193), SITE(132645), t210554, uint32_t(1)); }); }), get(get(K2_88464, NM(207), SITE(132646)), NM(104), SITE(132647)), Value(0.2)}; invoke(t210551, NM(480), SITE(132648), t210552, uint32_t(3)); }); })}; invoke(t210549, NM(479), SITE(132649), t210550, uint32_t(1)); }); }), Value(false)}; invoke(t210547, NM(487), SITE(132650), t210548, uint32_t(3)); }); });
(void)({ const Value t210555 = P15_88475; ({ const Value t210556[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t210557 = K2_88464; ({ const Value t210558[] = {get(K2_88464, NM(49), SITE(132651)), Value(0.5)}; invoke(t210557, NM(479), SITE(132652), t210558, uint32_t(2)); }); }), Value(1.0)}; invoke(t210555, NM(210), SITE(132653), t210556, uint32_t(3)); }); });
(void)({ const Value t210559 = c2_88467; invoke(t210559, NM(40), SITE(132654), nullptr, uint32_t(0)); });
return undefined;
}
// function 113248
Value w14842(const Call& c) { (void)c;     const Value t215015 = listOf(c[0]); Value x_89933 = element(t215015, 0.0); Value y_89934 = element(t215015, 1.0); 
return listed({x_89933, Value((num(y_89934) - 3.0))});
}
// function 113498
Value w14861(const Call& c) { (void)c;     Value __90103 = c[0]; Value e_90104 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_90104) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_90104) * 20.0)))})});
}
// manateesign 113766
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90290 = c[0]; Value q2_90291 = c[1]; Value T6_90292 = c[2]; 
Value P15_90293 = ({ const Value t216192[] = {K2_90290, T6_90292}; call(G.S02_3548, undefined, t216192, uint32_t(2)); }); Value f3_90294 = get(T6_90292, NM(204), SITE(135925));
(void)({ const Value t216193 = P15_90293; ({ const Value t216194[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t216195[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_90294, undefined, t216195, uint32_t(1)); }), Value(1.7)}; invoke(t216193, NM(210), SITE(135926), t216194, uint32_t(3)); }); });
(void)({ const Value t216196 = P15_90293; ({ const Value t216197[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t216198[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_90294, undefined, t216198, uint32_t(1)); })}; invoke(t216196, NM(488), SITE(135927), t216197, uint32_t(5)); }); });
(void)({ const Value t216199 = P15_90293; ({ const Value t216200[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t216201[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_90294, undefined, t216201, uint32_t(1)); }), Value(false)}; invoke(t216199, NM(488), SITE(135928), t216200, uint32_t(6)); }); });
(void)({ const Value t216202 = P15_90293; ({ const Value t216203[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t216204[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_90294, undefined, t216204, uint32_t(1)); })}; invoke(t216202, NM(722), SITE(135929), t216203, uint32_t(2)); }); });
(void)({ const Value t216205 = P15_90293; ({ const Value t216206[] = {TX(12189), Value(0.0), Value(1.66), Value(0.46), ({ const Value t216207 = K2_90290; ({ const Value t216208[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t216207, NM(479), SITE(135930), t216208, uint32_t(1)); }); })}; invoke(t216205, NM(39), SITE(135931), t216206, uint32_t(5)); }); });
if (truthy(({ const Value t216209[] = {K2_90290}; call(G.day13_3511, undefined, t216209, uint32_t(1)); }))) {
(void)({ const Value t216210 = K2_90290; ({ const Value t216211[] = {add(get(q2_90291, NM(103), SITE(135932)), Value(2.0)), get(q2_90291, NM(522), SITE(135933)), ({ Obj* t216212 = object(3); copyInto(t216212, ({ const Value t216213 = K2_90290; ({ const Value t216214[] = {get(q2_90291, NM(532), SITE(135934))}; invoke(t216213, NM(578), SITE(135935), t216214, uint32_t(1)); }); })); t216212->put(NM(370), Value(1.0)); t216212->put(NM(84), TX(1078)); Value{t216212}; })}; invoke(t216210, NM(579), SITE(135936), t216211, uint32_t(3)); }); });
}
return undefined;
}
// shade 114205
Value w14940(const Call& c) { (void)c;      
return undefined;
}
// key 114409
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90636 = c[0]; Value k_90637 = c[1]; Value X_90638 = c[2]; Value z_90639 = c[3]; Value share9_90640 = c[4]; 
return Value((num(({ Value t217135 = ({ const Value t217133[] = {sd_90636, add(k_90637, Value(200.0)), Value((num(X_90638) / ((num(z_90639) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t217133, uint32_t(3)); }); add(t217135, Value((0.35 * num(({ const Value t217134[] = {sd_90636, add(k_90637, Value(240.0)), Value((num(X_90638) / ((num(z_90639) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t217134, uint32_t(3)); }))))); })) - num(share9_90640)));
}
// ramp 116840
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91585 = c[0]; 
(void)({ const Value t218954 = E2_91585; ({ const Value t218955[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218954, NM(691), SITE(137490), t218955, uint32_t(5)); }); });
if ((less(get(E2_91585, NM(1141), SITE(137491)), Value(0.3), 0) || !truthy(get(E2_91585, NM(502), SITE(137492))))) {
return undefined;
}
double T6_91586 = 9.0; double u_91587 = Jmod(num(({ double t218958 = (num(get(E2_91585, NM(174), SITE(137493))) / T6_91586); add(Value(t218958), ({ const Value t218956 = E2_91585; ({ const Value t218957[] = {Value(5.0)}; invoke(t218956, NM(61), SITE(137494), t218957, uint32_t(1)); }); })); })), 1.0); double s2_91588 = ((u_91587 < 0.5) ? 1.0 : (-1.0)); double q2_91589 = Jmod((u_91587 * 2.0), 1.0);
Value x_91590 = undefined; Value y_91591 = undefined; double up6_91592 = 0.0; double rot_91593 = 0.0;
if ((q2_91589 < 0.45)) {
{
Value a2_91597 = ({ const Value t218959[] = {Value((-1.0)), Value(1.0), Value((q2_91589 / 0.45))}; call(G.mix3_265, undefined, t218959, uint32_t(3)); });
(void)(x_91590 = Value((num(a2_91597) * 3.4)));
(void)(y_91591 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91597)), 3.4)))));
(void)(rot_91593 = ((num(a2_91597) * std::fabs(num(a2_91597))) * 1.1));
}
} else {
{
double f3_91598 = ((q2_91589 - 0.45) / 0.55);
(void)(x_91590 = Value(3.55));
(void)(y_91591 = Value(2.95));
(void)(up6_91592 = (((((G.G10_3665 / 2.0) * 2.7) * 2.7) * f3_91598) * (1.0 - f3_91598)));
(void)(rot_91593 = (1.2 - (2.4 * f3_91598)));
}
}
const Value t218960 = get(E2_91585, NM(1204), SITE(137495)); needObject(t218960); Value c2_91594 = get(t218960, NM(186), SITE(137496)); Value X_91595 = ({ const Value t218961 = get(E2_91585, NM(887), SITE(137497)); ({ const Value t218962[] = {Value((s2_91588 * num(x_91590)))}; invoke(t218961, NM(481), SITE(137498), t218962, uint32_t(1)); }); }); Value Y_91596 = ({ const Value t218963 = get(E2_91585, NM(887), SITE(137499)); ({ const Value t218964[] = {({ Value t218965 = y_91591; add(t218965, Value(up6_91592)); })}; invoke(t218963, NM(485), SITE(137500), t218964, uint32_t(1)); }); });
(void)({ const Value t218966 = c2_91594; invoke(t218966, NM(35), SITE(137501), nullptr, uint32_t(0)); });
(void)({ const Value t218967 = c2_91594; ({ const Value t218968[] = {X_91595, Y_91596}; invoke(t218967, NM(187), SITE(137502), t218968, uint32_t(2)); }); });
(void)({ const Value t218969 = c2_91594; ({ const Value t218970[] = {Value((((-rot_91593) * s2_91588) * 0.8))}; invoke(t218969, NM(279), SITE(137503), t218970, uint32_t(1)); }); });
(void)({ const Value t218973 = ({ const Value t218971 = E2_91585; ({ const Value t218972[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218971, NM(178), SITE(137504), t218972, uint32_t(1)); }); }); set(c2_91594, NM(27), t218973, SITE(137505)); t218973; });
(void)({ const Value t218974 = c2_91594; ({ const Value t218975[] = {Value(((-0.4) * num(get(E2_91585, NM(302), SITE(137506))))), Value(((-0.12) * num(get(E2_91585, NM(302), SITE(137507))))), Value((0.8 * num(get(E2_91585, NM(302), SITE(137508))))), Value(Jmax(1.4, (0.05 * num(get(E2_91585, NM(302), SITE(137509))))))}; invoke(t218974, NM(46), SITE(137510), t218975, uint32_t(4)); }); });
(void)({ const Value t218976 = E2_91585; ({ const Value t218977[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91585, NM(302), SITE(137511))))), made(SHAPE(2166), {TX(1461), Value(s2_91588), Value(4.0), TX(2378), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218976, NM(1729), SITE(137512), t218977, uint32_t(4)); }); });
(void)({ const Value t218978 = c2_91594; invoke(t218978, NM(40), SITE(137513), nullptr, uint32_t(0)); });
(void)({ const Value t218979 = E2_91585; ({ const Value t218980[] = {Value(2.0), Value((-4.05)), made(SHAPE(2167), {TX(636), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218979, NM(425), SITE(137514), t218980, uint32_t(3)); }); });
return undefined;
}
// rock 120453
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92326 = c[0]; Value i_92327 = c[1]; Value B14_92328 = c[2]; Value T6_92329 = c[3]; Value P15_92330 = c[4]; Value mat5_92331 = c[5]; 
(void)(K2_92326 = ({ Obj* t220775 = object(2); copyInto(t220775, K2_92326); t220775->put(NM(207), ({ const Value t220776[] = {get(K2_92326, NM(207), SITE(138601)), Value(0.8)}; call(G.bright2_3824, undefined, t220776, uint32_t(2)); })); Value{t220775}; }));
const Value t220777 = K2_92326; needObject(t220777); Value L5_92332 = get(t220777, NM(207), SITE(138602)); Value c2_92333 = get(t220777, NM(186), SITE(138603)); Value sd_92334 = ({ const Value t220778 = get(i_92327, NM(516), SITE(138604)); truthy(t220778) ? t220778 : Value(1.0); }); Value ROCK4_92335 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_92336 = (-13.0);
for (; (e_92336 <= 13.0); (e_92336 = (e_92336 + 1.0))) {
{
double x_92337 = ({ double t220781 = (e_92336 * 1.45); (t220781 + (0.3 * num(({ const Value t220780[] = {sd_92334, Value(e_92336), Value(1.0)}; call(G.hash_268, undefined, t220780, uint32_t(3)); })))); }); double w_92338 = 1.5; double h4_92339 = ({ double t220783 = (6.4 + (2.4 * num(({ const Value t220782[] = {sd_92334, Value(e_92336)}; call(G.hash_268, undefined, t220782, uint32_t(2)); })))); (t220783 + (2.2 * (1.0 - (std::fabs(e_92336) / 14.0)))); }); double v_92340 = (0.82 + (0.3 * num(({ const Value t220784[] = {sd_92334, Value(e_92336), Value(2.0)}; call(G.hash_268, undefined, t220784, uint32_t(3)); }))));
(void)({ const Value t220785 = P15_92330; ({ const Value t220786[] = {listed({listed({Value((x_92337 - (w_92338 / 2.0))), Value(0.0)}), listed({Value((x_92337 - (w_92338 / 2.0))), Value((h4_92339 - 0.3))}), listed({Value((x_92337 - 0.2)), Value(h4_92339)}), listed({Value((x_92337 + (w_92338 / 2.0))), Value((h4_92339 - 0.24))}), listed({Value((x_92337 + (w_92338 / 2.0))), Value(0.0)})}), ({ const Value t220787[] = {({ const Value t220788 = ROCK4_92335; ({ const Value t220789[] = {Value(function(w15384, "", 1, {Value(v_92340)}, 2))}; invoke(t220788, NM(16), SITE(138605), t220789, uint32_t(1)); }); })}; call(mat5_92331, undefined, t220787, uint32_t(1)); })}; invoke(t220785, NM(487), SITE(138606), t220786, uint32_t(2)); }); });
(void)({ const Value t220790 = P15_92330; ({ const Value t220791[] = {listed({listed({listed({Value((x_92337 + 0.22)), Value(0.0)}), listed({Value((x_92337 + 0.22)), Value((h4_92339 - 0.1))})})}), null, Value(0.4)}; invoke(t220790, NM(210), SITE(138607), t220791, uint32_t(3)); }); });
}
} }
(void)({ const Value t220792[] = {K2_92326, P15_92330, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_92334, mat5_92331, Value(40.0)}; call(G.leaves2_3830, undefined, t220792, uint32_t(9)); });
for (Walk t220793(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220793.next();) { Value x_92342 = t220793.now();
(void)({ const Value t220794[] = {K2_92326, P15_92330, x_92342, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220795[] = {sd_92334, Value(double(i32(num(x_92342)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220795, uint32_t(3)); }))))), add(add(sd_92334, Value(double(i32(num(x_92342)) | i32(0.0)))), Value(40.0)), mat5_92331}; call(G.vine_3831, undefined, t220794, uint32_t(7)); });
}
(void)({ const Value t220796 = P15_92330; ({ const Value t220797[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220798[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_92331, undefined, t220798, uint32_t(1)); })}; invoke(t220796, NM(488), SITE(138608), t220797, uint32_t(5)); }); });
(void)({ const Value t220799 = P15_92330; ({ const Value t220800[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220801[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_92331, undefined, t220801, uint32_t(1)); })}; invoke(t220799, NM(488), SITE(138609), t220800, uint32_t(5)); }); });
(void)({ const Value t220802 = T6_92329; ({ const Value t220803[] = {B14_92328}; invoke(t220802, NM(647), SITE(138610), t220803, uint32_t(1)); }); });
(void)({ const Value t220804 = P15_92330; ({ const Value t220805[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220806[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92331, undefined, t220806, uint32_t(1)); })}; invoke(t220804, NM(488), SITE(138611), t220805, uint32_t(5)); }); });
(void)({ const Value t220811 = ({ const Value t220807 = K2_92326; ({ const Value t220808[] = {({ const Value t220809 = get(T6_92329, NM(1089), SITE(138612)); ({ const Value t220810[] = {Value(function(w15385, "", 1, {}, 2))}; invoke(t220809, NM(16), SITE(138613), t220810, uint32_t(1)); }); }), Value(0.85)}; invoke(t220807, NM(479), SITE(138614), t220808, uint32_t(2)); }); }); set(c2_92333, NM(27), t220811, SITE(138615)); t220811; });
(void)({ const Value t220812 = c2_92333; ({ const Value t220813[] = {({ const Value t220814 = P15_92330; ({ const Value t220815[] = {Value((-9.4))}; invoke(t220814, NM(481), SITE(138616), t220815, uint32_t(1)); }); }), ({ const Value t220816 = P15_92330; ({ const Value t220817[] = {Value(3.4)}; invoke(t220816, NM(485), SITE(138617), t220817, uint32_t(1)); }); }), Value((19.2 * num(get(P15_92330, NM(302), SITE(138618))))), Value(Jmax(1.2, (0.07 * num(get(P15_92330, NM(302), SITE(138619))))))}; invoke(t220812, NM(46), SITE(138620), t220813, uint32_t(4)); }); });
(void)({ const Value t220818[] = {K2_92326, ({ const Value t220819 = P15_92330; ({ const Value t220820[] = {Value(0.0)}; invoke(t220819, NM(481), SITE(138621), t220820, uint32_t(1)); }); }), ({ const Value t220821 = P15_92330; ({ const Value t220822[] = {Value(3.3)}; invoke(t220821, NM(485), SITE(138622), t220822, uint32_t(1)); }); }), Value((7.0 * num(get(P15_92330, NM(302), SITE(138623))))), get(T6_92329, NM(1089), SITE(138624)), Value(0.12)}; call(G.glow3_3197, undefined, t220818, uint32_t(6)); });
(void)({ const Value t220823[] = {K2_92326, P15_92330, ({ const Value t220824[] = {i_92327, get(G.NAMES8_3827, NM(566), SITE(138625))}; call(G.pickOf2_3826, undefined, t220824, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220825[] = {i_92327, listed({G.AMBER2_3819, G.ROSE2_3821, G.CYAN_3818}), Value(2.0)}; call(G.pickOf2_3826, undefined, t220825, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3199, undefined, t220823, uint32_t(8)); });
(void)({ const Value t220826[] = {K2_92326, P15_92330, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3820}; call(G.neonText2_3199, undefined, t220826, uint32_t(7)); });
(void)({ const Value t220827 = P15_92330; ({ const Value t220828[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220829[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92331, undefined, t220829, uint32_t(1)); }), Value((0.16 * num(get(P15_92330, NM(302), SITE(138626)))))}; invoke(t220827, NM(210), SITE(138627), t220828, uint32_t(3)); }); });
(void)({ const Value t220830 = P15_92330; ({ const Value t220831[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220832[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_92331, undefined, t220832, uint32_t(1)); }), Value((0.1 * num(get(P15_92330, NM(302), SITE(138628)))))}; invoke(t220830, NM(210), SITE(138629), t220831, uint32_t(3)); }); });
{
double x_92344 = (-13.2);
{ double e_92345 = 0.0;
for (; (e_92345 < 3.0); (e_92345 = (e_92345 + 1.0))) {
{
Value u_92346 = ({ Value t220834 = get(K2_92326, NM(507), SITE(138630)); f379(t220834, 0.55, e_92345, Value(3.0), undefined); });
(void)({ const Value t220837 = ({ const Value t220835 = K2_92326; ({ const Value t220836[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_92346))))}; invoke(t220835, NM(479), SITE(138631), t220836, uint32_t(2)); }); }); set(c2_92333, NM(27), t220837, SITE(138632)); t220837; });
(void)({ const Value t220838 = c2_92333; ({ const Value t220839[] = {({ const Value t220840 = P15_92330; ({ const Value t220841[] = {Value(((x_92344 - 0.1) + (e_92345 * 0.1)))}; invoke(t220840, NM(481), SITE(138633), t220841, uint32_t(1)); }); }), ({ const Value t220842 = P15_92330; ({ const Value t220843[] = {Value((4.0 - (3.4 * num(u_92346))))}; invoke(t220842, NM(485), SITE(138634), t220843, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_92330, NM(302), SITE(138635)))))), Value((0.7 * num(get(P15_92330, NM(302), SITE(138636)))))}; invoke(t220838, NM(46), SITE(138637), t220839, uint32_t(4)); }); });
}
} }
(void)({ const Value t220846 = ({ const Value t220844 = K2_92326; ({ const Value t220845[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220844, NM(479), SITE(138638), t220845, uint32_t(2)); }); }); set(c2_92333, NM(27), t220846, SITE(138639)); t220846; });
(void)({ const Value t220847 = c2_92333; ({ const Value t220848[] = {({ const Value t220849 = P15_92330; ({ const Value t220850[] = {Value((x_92344 - 0.22))}; invoke(t220849, NM(481), SITE(138640), t220850, uint32_t(1)); }); }), ({ const Value t220851 = P15_92330; ({ const Value t220852[] = {Value(4.1)}; invoke(t220851, NM(485), SITE(138641), t220852, uint32_t(1)); }); }), Value((0.44 * num(get(P15_92330, NM(302), SITE(138642))))), Value((3.5 * num(get(P15_92330, NM(302), SITE(138643)))))}; invoke(t220847, NM(46), SITE(138644), t220848, uint32_t(4)); }); });
(void)({ const Value t220853 = P15_92330; ({ const Value t220854[] = {Value((x_92344 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220855[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_92331, undefined, t220855, uint32_t(1)); })}; invoke(t220853, NM(488), SITE(138645), t220854, uint32_t(5)); }); });
(void)({ const Value t220856 = P15_92330; ({ const Value t220857[] = {Value((x_92344 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220858 = K2_92326; ({ const Value t220859[] = {({ const Value t220860 = K2_92326; ({ const Value t220861[] = {({ const Value t220862 = T6_92329; ({ const Value t220863[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220862, NM(887), SITE(138646), t220863, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_92332, NM(65), SITE(138647)))))}; invoke(t220860, NM(480), SITE(138648), t220861, uint32_t(3)); }); })}; invoke(t220858, NM(479), SITE(138649), t220859, uint32_t(1)); }); }), Value(false)}; invoke(t220856, NM(488), SITE(138650), t220857, uint32_t(6)); }); });
(void)({ const Value t220864[] = {K2_92326, P15_92330, Value((x_92344 - 2.4)), Value((x_92344 - 1.3)), Value(0.1), Value(0.6), sd_92334, mat5_92331, Value(5.0)}; call(G.leaves2_3830, undefined, t220864, uint32_t(9)); });
(void)({ const Value t220865[] = {K2_92326, P15_92330, Value((x_92344 + 1.4)), Value((x_92344 + 2.2)), Value(0.1), Value(0.5), add(sd_92334, Value(1.0)), mat5_92331, Value(4.0)}; call(G.leaves2_3830, undefined, t220865, uint32_t(9)); });
}
(void)({ const Value t220866 = P15_92330; ({ const Value t220867[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220868[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92331, undefined, t220868, uint32_t(1)); })}; invoke(t220866, NM(488), SITE(138651), t220867, uint32_t(5)); }); });
{ double e_92347 = 1.0;
for (; (e_92347 < 7.0); (e_92347 = (e_92347 + 1.0))) {
(void)({ const Value t220870 = P15_92330; ({ const Value t220871[] = {listed({listed({listed({Value(11.4), Value((e_92347 * 0.56))}), listed({Value(14.8), Value((e_92347 * 0.56))})})}), null, Value(0.6)}; invoke(t220870, NM(210), SITE(138652), t220871, uint32_t(3)); }); });
} }
(void)({ const Value t220872 = P15_92330; ({ const Value t220873[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220874[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_92331, undefined, t220874, uint32_t(1)); })}; invoke(t220872, NM(488), SITE(138653), t220873, uint32_t(5)); }); });
(void)({ const Value t220875 = P15_92330; ({ const Value t220876[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220877 = K2_92326; ({ const Value t220878[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220877, NM(479), SITE(138654), t220878, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220875, NM(39), SITE(138655), t220876, uint32_t(7)); }); });
(void)({ const Value t220879[] = {K2_92326, P15_92330, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3816, Value(1.0), Value(1.8)}; call(G.lampRow_3256, undefined, t220879, uint32_t(6)); });
return undefined;
}
// function 120817
Value w15410(const Call& c) { (void)c;   const Value s2_92498 = c.fn->held_()[0];  Value q2_92501 = c[0]; 
return Value((less(s2_92498, Value((num(get(q2_92501, NM(60), SITE(138876))) - 210.0)), 1) && less(s2_92498, add(get(q2_92501, NM(129), SITE(138877)), Value(300.0)), 0)));
}
// veil2 121037
Value w15424(const Call& c) { (void)c;     Value K2_92538 = c[0]; 
(void)f3614(K2_92538);
(void)f3690(K2_92538);
return undefined;
}
// H7 121274
double f15439(double x_92613, double W9_92609) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t221575[] = {Value(x_92613), Value(((-W9_92609) * 0.2)), Value(W9_92609)}; call(G.ease_267, undefined, t221575, uint32_t(3)); })), 1.6)));
}
// function 123695
Value w15632(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93644 = c.fn->held_()[0]; const Value P15_93645 = c.fn->held_()[1]; const Value G23_93648 = c.fn->held_()[2]; const double n3_93651 = num(c.fn->held_()[3]); const Value X_93649 = c.fn->held_()[4];   
return ({ const Value t223536[] = {K2_93644, P15_93645, Value((num(G23_93648) * 0.5)), Value((num(G23_93648) * 0.5)), Value((n3_93651 + 1.0)), X_93649}; call(G.townhouse2_4011, undefined, t223536, uint32_t(6)); });
}
// suburb 123697
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93652 = c[0]; Value P15_93653 = c[1]; Value r4_93654 = c[2]; Value i_93655 = c[3]; Value G23_93656 = c[4]; Value X_93657 = c[5]; 
Value u_93658 = ({ const Value t223537[] = {Value(1.0)}; call(r4_93654, undefined, t223537, uint32_t(1)); }); double n3_93659 = ((std::fabs(num(i_93655)) * 4.0) + 7.0);
if (less(u_93658, Value(0.14), 0)) {
(void)({ const Value t223538[] = {K2_93652, P15_93653, Value(0.5), Value((num(G23_93656) - 2.0)), Value(n3_93659), X_93657, Value((3.0 + double(i32((num(({ const Value t223539[] = {Value(2.0)}; call(r4_93654, undefined, t223539, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_4005, undefined, t223538, uint32_t(7)); });
} else {
if (less(u_93658, Value(0.24), 0)) {
{
(void)f3884(K2_93652, P15_93653, 0.4, (num(G23_93656) - 0.8), n3_93659, X_93657);
}
} else {
if (less(u_93658, Value(0.3), 0)) {
{
(void)({ const Value t223540[] = {K2_93652, P15_93653, Value(0.0), Value((num(G23_93656) * 0.6)), Value(n3_93659), X_93657}; call(G.oldshop_4007, undefined, t223540, uint32_t(6)); });
(void)f3846(K2_93652, P15_93653, Value((num(G23_93656) * 0.68)), Value(n3_93659), MISSING);
}
} else {
{
(void)({ const Value t223541[] = {K2_93652, P15_93653, Value(0.4), Value((num(G23_93656) - 0.8)), Value(n3_93659), X_93657}; call(G.villa_4012, undefined, t223541, uint32_t(6)); });
}
}
}
}
return undefined;
}
// surf 126114
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94540 = c[0]; Value P15_94541 = c[1]; Value a2_94542 = c[2]; Value b_94543 = c[3]; 
Value col_94544 = ({ const Value t225950 = K2_94540; ({ const Value t225951[] = {({ const Value t225952 = K2_94540; ({ const Value t225953[] = {get(get(K2_94540, NM(207), SITE(141311)), NM(506), SITE(141312)), G.WHITE25_3906, Value(0.6)}; invoke(t225952, NM(480), SITE(141313), t225953, uint32_t(3)); }); }), Value(0.6)}; invoke(t225950, NM(479), SITE(141314), t225951, uint32_t(2)); }); }); double n3_94545 = 7.0;
{ double e_94546 = 0.0;
for (; (e_94546 < n3_94545); (e_94546 = (e_94546 + 1.0))) {
{
double u_94547 = (0.5 + (0.5 * std::sin(({ double t225955 = (num(get(K2_94540, NM(507), SITE(141315))) * 0.7); (t225955 + (e_94546 * 1.7)); })))); Value x02_94548 = ({ const Value t225956[] = {a2_94542, b_94543, Value((({ double t225958 = e_94546; (t225958 + (0.3 * num(({ const Value t225957[] = {Value(e_94546), Value(3.0)}; call(G.hash_268, undefined, t225957, uint32_t(2)); })))); }) / n3_94545))}; call(G.mix3_265, undefined, t225956, uint32_t(3)); }); Value x12_94549 = add(x02_94548, Value(({ double t225960 = ((num(b_94543) - num(a2_94542)) / n3_94545); (t225960 * (0.5 + (0.4 * num(({ const Value t225959[] = {Value(e_94546), Value(5.0)}; call(G.hash_268, undefined, t225959, uint32_t(2)); }))))); })));
(void)({ const Value t225961 = P15_94541; ({ const Value t225962[] = {listed({listed({x02_94548, Value((-0.5))}), listed({({ const Value t225963[] = {x02_94548, x12_94549, Value(0.5)}; call(G.mix3_265, undefined, t225963, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94547) * num(({ const Value t225964[] = {Value(e_94546), Value(7.0)}; call(G.hash_268, undefined, t225964, uint32_t(2)); }))))), x12_94549, Value((-0.5))}), listed({({ const Value t225965[] = {x02_94548, x12_94549, Value(0.5)}; call(G.mix3_265, undefined, t225965, uint32_t(3)); }), Value((-0.3)), x02_94548, Value((-0.5))})}), col_94544, Value(false)}; invoke(t225961, NM(722), SITE(141316), t225962, uint32_t(3)); }); });
}
} }
return undefined;
}
// rail 126447
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value t_94699 = c[0]; 
return Value(Jmin(1.0, ({ double t226235 = ({ double t226233 = (0.06 + (0.7 * num(({ const Value t226231[] = {t_94699, Value(8.2), Value(1.2)}; call(G.bump2_4090, undefined, t226231, uint32_t(3)); })))); (t226233 + (0.4 * num(({ const Value t226232[] = {t_94699, Value(13.0), Value(3.0)}; call(G.bump2_4090, undefined, t226232, uint32_t(3)); })))); }); (t226235 + (0.9 * num(({ const Value t226234[] = {t_94699, Value(19.6), Value(2.0)}; call(G.bump2_4090, undefined, t226234, uint32_t(3)); })))); })));
}
// deliveryman 126907
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95027 = c[0]; Value q2_95028 = c[1]; Value T6_95029 = c[2]; 
(void)({ const Value t227236[] = {K2_95027, get(q2_95028, NM(103), SITE(142051)), get(q2_95028, NM(522), SITE(142052)), get(q2_95028, NM(532), SITE(142053)), Value(36.0), Value(1.3), Value(object()), Value(function(w15835, "", 3, {K2_95027, q2_95028, T6_95029}, 2))}; call(G.goes_4038, undefined, t227236, uint32_t(8)); });
return undefined;
}
// catsharbour 127197
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95233 = c[0]; Value q2_95234 = c[1]; Value T6_95235 = c[2]; 
(void)({ const Value t227902 = G.littles12_4093; ({ const Value t227903[] = {K2_95233, q2_95234, T6_95235}; invoke(t227902, NM(3386), SITE(142460), t227903, uint32_t(3)); }); });
Value P15_95236 = ({ const Value t227904[] = {K2_95233, T6_95235}; call(G.at11_4073, undefined, t227904, uint32_t(2)); }); Value f3_95237 = ({ const Value t227905[] = {K2_95233}; call(G.near6_3193, undefined, t227905, uint32_t(1)); });
(void)({ const Value t227906 = P15_95236; ({ const Value t227907[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227908[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_95237, undefined, t227908, uint32_t(1)); })}; invoke(t227906, NM(488), SITE(142461), t227907, uint32_t(5)); }); });
(void)({ const Value t227909 = P15_95236; ({ const Value t227910[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227911[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_95237, undefined, t227911, uint32_t(1)); }), Value(1.6)}; invoke(t227909, NM(210), SITE(142462), t227910, uint32_t(3)); }); });
{ double e_95238 = 0.0;
for (; (e_95238 < 2.0); (e_95238 = (e_95238 + 1.0))) {
(void)({ const Value t227913 = K2_95233; ({ const Value t227914[] = {TX(1722), ({ Value t227915 = add(get(q2_95234, NM(103), SITE(142463)), Value(2.9)); add(t227915, Value((e_95238 * 0.6))); }), get(q2_95234, NM(522), SITE(142464)), made(SHAPE(1933), {Value((-1.0)), ({ Value t227916 = listed({TX(653), TX(13735)}); element(t227916, e_95238); })})}; invoke(t227913, NM(1161), SITE(142465), t227914, uint32_t(4)); }); });
} }
return undefined;
}
// function 129242
Value w16051(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96069 = c.fn->held_()[0]; const double n3_96071 = num(c.fn->held_()[1]); const double z_96070 = num(c.fn->held_()[2]); const Value q2_96068 = c.fn->held_()[3]; const double high4_96073 = num(c.fn->held_()[4]); const double k_96074 = num(c.fn->held_()[5]);  Value K2_96077 = c[0]; 
(void)eraseName(c2_96069, NM(121));
Value land2_96078 = get(K2_96077, NM(104), SITE(143523)); Value keep4_96079 = get(land2_96078, NM(1118), SITE(143524)); Value slot_96080 = element(get(K2_96077, NM(1492), SITE(143525)), n3_96071); double i0_96081 = Jround((num(get(K2_96077, NM(103), SITE(143526))) / num(slot_96080))); Value id_96082 = ({ const Value t229641[] = {Value(512.0)}; construct(global(NM(1411), SITE(143527)), t229641, uint32_t(1)); }); Value v_96083 = ({ const Value t229643 = ({ const Value t229642[] = {Value(512.0)}; construct(global(NM(122), SITE(143528)), t229642, uint32_t(1)); }); ({ const Value t229644[] = {null}; invoke(t229643, NM(204), SITE(143529), t229644, uint32_t(1)); }); });
{ double i_96095 = (i0_96081 - 256.0);
for (; (i_96095 < (i0_96081 + 256.0)); (i_96095 = (i_96095 + 1.0))) {
(void)({ double t229647 = double(i32(i_96095) & i32(511.0)); ({ const double t229646 = i_96095; put(id_96082, Value(t229647), Value(t229646)); t229646; }); });
} }
Value H7_96084 = ({ const Value t229648 = land2_96078; ({ const Value t229649[] = {get(K2_96077, NM(103), SITE(143530)), Value(z_96070)}; invoke(t229648, NM(81), SITE(143531), t229649, uint32_t(2)); }); });
(void)({ const Value t229650 = made(SHAPE(470), {get(K2_96077, NM(103), SITE(143532)), H7_96084, get(q2_96068, NM(91), SITE(143533)), Value(high4_96073), Value((num(add(get(q2_96068, NM(1137), SITE(143534)), Value(0.5))) / 4.0)), get(q2_96068, NM(580), SITE(143535))}); put(v_96083, Value(double(i32(i0_96081) & i32(511.0))), t229650); t229650; });
(void)({ const Value t229653 = ({ const Value t229651 = get(K2_96077, NM(878), SITE(143536)); ({ const Value t229652[] = {Value(function(w16052, "", 0, {id_96082, v_96083}, 2))}; invoke(t229651, NM(16), SITE(143537), t229652, uint32_t(1)); }); }); set(land2_96078, NM(1118), t229653, SITE(143538)); t229653; });
Value x_96085 = ({ const Value t229654 = K2_96077; ({ const Value t229655[] = {get(K2_96077, NM(103), SITE(143539)), Value(z_96070)}; invoke(t229654, NM(523), SITE(143540), t229655, uint32_t(2)); }); }); Value y_96086 = add(({ const Value t229656 = K2_96077; ({ const Value t229657[] = {H7_96084, Value(z_96070)}; invoke(t229656, NM(524), SITE(143541), t229657, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t229658 = c2_96069; ({ const Value t229659[] = {Value(k_96074), Value(0.0), Value(0.0), Value(k_96074), Value(({ double t229660 = (G.TREE_4176 / 2.0); (t229660 - (num(x_96085) * k_96074)); })), Value(({ double t229661 = (G.TREE_4176 * 0.97); (t229661 - (num(y_96086) * k_96074)); }))}; invoke(t229658, NM(118), SITE(143542), t229659, uint32_t(6)); }); });
Value L5_96087 = get(K2_96077, NM(207), SITE(143543)); Value P15_96088 = get(L5_96087, NM(193), SITE(143544)); Value Q6_96089 = get(L5_96087, NM(66), SITE(143545)); Value S44_96090 = get(L5_96087, NM(239), SITE(143546)); Value W9_96091 = ({ const Value t229662[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_96088, undefined, t229662, uint32_t(1)); });
(void)({ const Value t229663 = Value(function(w16055, "", 1, {}, 2)); set(L5_96087, NM(193), t229663, SITE(143547)); t229663; });
(void)({ const Value t229664 = Value(function(w16056, "", 1, {Q6_96089, W9_96091}, 2)); set(L5_96087, NM(66), t229664, SITE(143548)); t229664; });
(void)({ const Value t229665 = Value(function(w16057, "", 1, {S44_96090, W9_96091}, 2)); set(L5_96087, NM(239), t229665, SITE(143549)); t229665; });
Value faces3_96093 = ({ const Value t229667 = ({ Value t229666 = get(K2_96077, NM(508), SITE(143550)); element(t229666, get(q2_96068, NM(91), SITE(143551))); }); truthy(t229667) ? t229667 : Value(array()); }); Value as_96094 = ({ const Value t229668 = faces3_96093; invoke(t229668, NM(74), SITE(143552), nullptr, uint32_t(0)); });
(void)({ const Value t229669 = as_96094; ({ const Value t229670[] = {Value(function(w16058, "", 2, {faces3_96093}, 2))}; invoke(t229669, NM(21), SITE(143553), t229670, uint32_t(1)); }); });
{ Finally fin_229671([&] {
(void)({ const Value t229672 = as_96094; ({ const Value t229673[] = {Value(function(w16059, "", 2, {faces3_96093}, 2))}; invoke(t229672, NM(21), SITE(143554), t229673, uint32_t(1)); }); });
(void)({ const Value t229674 = keep4_96079; set(land2_96078, NM(1118), t229674, SITE(143555)); t229674; });
(void)({ const Value t229675 = P15_96088; set(L5_96087, NM(193), t229675, SITE(143556)); t229675; });
(void)({ const Value t229676 = Q6_96089; set(L5_96087, NM(66), t229676, SITE(143557)); t229676; });
(void)({ const Value t229677 = S44_96090; set(L5_96087, NM(239), t229677, SITE(143558)); t229677; });
});
{
(void)({ const Value t229678 = K2_96077; ({ const Value t229679[] = {Value(n3_96071), Value(z_96070)}; invoke(t229678, NM(475), SITE(143559), t229679, uint32_t(2)); }); });
Value big4_96104 = ({ const Value t229681 = ({ Value t229680 = get(K2_96077, NM(508), SITE(143560)); element(t229680, add(get(q2_96068, NM(91), SITE(143561)), TX(498))); }); truthy(t229681) ? t229681 : faces3_96093; }); Value g_96105 = ({ const bool t229683 = (equal(element(get(q2_96068, NM(1575), SITE(143562)), 0.0), TX(2289)) && !equal(get(q2_96068, NM(91), SITE(143563)), TX(1984))); !t229683 ? Value(t229683) : element(big4_96104, std::floor(({ double t229682 = (num(add(get(q2_96068, NM(1137), SITE(143564)), Value(0.5))) / 4.0); (t229682 * num(lengthOf(big4_96104, SITE(143565)))); }))); });
if (truthy(({ const Value t229684 = g_96105; !truthy(t229684) ? t229684 : get(g_96105, NM(486), SITE(143566)); }))) {
{
(void)({ const Value t229685 = TX(13826); set(c2_96069, NM(27), t229685, SITE(143567)); t229685; });
double tall2_96106 = ({ Value t229690 = ({ const Value t229686 = K2_96077; ({ const Value t229687[] = {H7_96084, Value(z_96070)}; invoke(t229686, NM(524), SITE(143568), t229687, uint32_t(2)); }); }); (num(t229690) - num(({ const Value t229688 = K2_96077; ({ const Value t229689[] = {add(H7_96084, Value(high4_96073)), Value(z_96070)}; invoke(t229688, NM(524), SITE(143569), t229689, uint32_t(2)); }); }))); });
for (Walk t229691(get(g_96105, NM(486), SITE(143570))); t229691.next();) { Value l_96107 = t229691.now();
{
(void)({ const Value t229692 = c2_96069; invoke(t229692, NM(119), SITE(143571), nullptr, uint32_t(0)); });
(void)({ const Value t229693 = K2_96077; ({ const Value t229694[] = {c2_96069, l_96107, x_96085, y_96086, Value(tall2_96106)}; invoke(t229693, NM(509), SITE(143572), t229694, uint32_t(5)); }); });
(void)({ const Value t229695 = c2_96069; invoke(t229695, NM(204), SITE(143573), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// ground 131774
Value w16203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96836 = c[0]; Value lat2_96837 = c[1]; 
Value c2_96838 = get(self, NM(186), SITE(144163)); Value p_96839 = ({ Obj* t230729 = object(4); t230729->put(NM(103), X_96836); t230729->put(NM(552), ({ const Value t230730 = get(c2_96838, NM(4), SITE(144164)); ({ const Value t230731[] = {X_96836}; invoke(t230730, NM(42), SITE(144165), t230731, uint32_t(1)); }); })); t230729->put(NM(768), Value((num(({ const Value t230732[] = {({ const Value t230733 = get(c2_96838, NM(4), SITE(144166)); ({ const Value t230734[] = {X_96836}; invoke(t230733, NM(661), SITE(144167), t230734, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230732, uint32_t(1)); })) - 30.0))); copyInto(t230729, ({ const Value t230735 = get(c2_96838, NM(174), SITE(144168)); ({ const Value t230736[] = {X_96836, Value(object())}; invoke(t230735, NM(1197), SITE(144169), t230736, uint32_t(2)); }); })); Value{t230729}; }); Value h4_96840 = ({ const Value t230737 = c2_96838; ({ const Value t230738[] = {p_96839, Value((-1.0)), Value((-num(lat2_96837))), X_96836}; invoke(t230737, NM(775), SITE(144170), t230738, uint32_t(4)); }); }); Value w_96841 = ({ const Value t230739 = c2_96838; ({ const Value t230740[] = {X_96836, ({ const Value t230741 = c2_96838; ({ const Value t230742[] = {p_96839, lat2_96837}; invoke(t230741, NM(776), SITE(144171), t230742, uint32_t(2)); }); }), h4_96840}; invoke(t230739, NM(777), SITE(144172), t230740, uint32_t(3)); }); });
return (equal(w_96841, null) ? h4_96840 : Value(Jmax(num(h4_96840), num(w_96841))));
}
// function 133788
Value w16360(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97800 = c.fn->held_()[0];  Value X_97902 = c[0]; Value i_97903 = c[1]; Value h4_97904 = c[2]; 
double top3_97905 = ({ double t232504 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97902) * 0.9))))); (t232504 + (0.1 * num(({ const Value t232503[] = {Value(1.0)}; call(h4_97904, undefined, t232503, uint32_t(1)); })))); }); Value c2_97906 = ({ const Value t232505[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97904, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4389, undefined, t232505, uint32_t(2)); });
(void)f16344(X_97902, add(X_97902, Value(1.5)), 0.1, 0.5, 0.0, top3_97905, c2_97906, Value(1.0), K2_97800);
{ double y_97907 = 0.15;
for (; (y_97907 < (top3_97905 - 0.04)); (void)(y_97907 = (y_97907 + 0.16))) {
(void)({ const Value t232507 = K2_97800; ({ const Value t232508[] = {X_97902, add(X_97902, Value(1.5)), Value(y_97907), Value((y_97907 + 0.02)), Value(0.085), ({ const Value t232509[] = {c2_97906, Value(0.7)}; call(G.dim10_4389, undefined, t232509, uint32_t(2)); })}; invoke(t232507, NM(568), SITE(145060), t232508, uint32_t(6)); }); });
} }
{ double e_97908 = 0.0;
for (; (e_97908 < 3.0); (e_97908 = (e_97908 + 1.0))) {
(void)({ const Value t232511 = K2_97800; ({ const Value t232512[] = {({ Value t232513 = add(X_97902, Value(0.15)); add(t232513, Value((e_97908 * 0.5))); }), ({ Value t232514 = add(X_97902, Value(0.17)); add(t232514, Value((e_97908 * 0.5))); }), Value(0.0), Value(top3_97905), Value(0.085), ({ const Value t232515[] = {c2_97906, Value(0.74)}; call(G.dim10_4389, undefined, t232515, uint32_t(2)); })}; invoke(t232511, NM(568), SITE(145061), t232512, uint32_t(6)); }); });
} }
if (less(({ const Value t232516[] = {Value(2.0)}; call(h4_97904, undefined, t232516, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97909 = 0.0;
for (; (e_97909 < 3.0); (e_97909 = (e_97909 + 1.0))) {
(void)({ const Value t232518 = K2_97800; ({ const Value t232519[] = {({ Value t232520 = add(X_97902, Value(0.2)); add(t232520, Value((e_97909 * 0.3))); }), ({ Value t232521 = add(X_97902, Value(0.42)); add(t232521, Value((e_97909 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97909))), ({ const Value t232522[] = {c2_97906, Value(1.1)}; call(G.dim10_4389, undefined, t232522, uint32_t(2)); })}; invoke(t232518, NM(488), SITE(145062), t232519, uint32_t(7)); }); });
} }
}
return undefined;
}
// bore2 136290
Value w16531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98699 = c.fn->held_()[0]; Box* kit5_98714 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98762 = c[0]; Value b_98763 = c[1]; 
Value x_98764 = a2_98762;
for (Walk t234756(({ const Value t234758 = ({ Arr* t234757 = array(1); spread(t234757, get(M7_98699, NM(2939), SITE(146464))); Value{t234757}; }); ({ const Value t234759[] = {Value(function(w16532, "", 2, {}, 2))}; invoke(t234758, NM(78), SITE(146465), t234759, uint32_t(1)); }); })); t234756.next();) { Value q2_98767 = t234756.now();
if (((!equal(get(q2_98767, NM(83), SITE(146466)), TX(273)) && ({ Value t234760 = get(q2_98767, NM(129), SITE(146467)); less(t234760, x_98764, 1); })) && less(get(q2_98767, NM(60), SITE(146468)), b_98763, 0))) {
{
(void)({ const Value t234761 = self; ({ const Value t234762[] = {kit5_98714->v, get(M7_98699, NM(174), SITE(146469)), x_98764, Value(Jmin(num(b_98763), num(get(q2_98767, NM(60), SITE(146470)))))}; invoke(t234761, NM(1988), SITE(146471), t234762, uint32_t(4)); }); });
(void)(x_98764 = Value(({ Value t234763 = x_98764; Jmax(num(t234763), num(get(q2_98767, NM(129), SITE(146472)))); })));
}
}
}
(void)({ const Value t234764 = self; ({ const Value t234765[] = {kit5_98714->v, get(M7_98699, NM(174), SITE(146473)), x_98764, b_98763}; invoke(t234764, NM(1988), SITE(146474), t234765, uint32_t(4)); }); });
return undefined;
}
// function 136456
Value w16571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98945 = c.fn->held_()[0];  Value i_98946 = c[0]; 
return Value(({ double t235199 = std::fabs((num(get(i_98946, NM(103), SITE(146646))) - num(s2_98945))); less(Value(t235199), add(get(G.STOP_1423, NM(123), SITE(146647)), Value(30.0)), 0); }));
}
// top3 136486
Value f16580(Value o_99002, Value P15_98993) { Globals& G = *now_; 
{ double i_99003 = 1.0;
for (; ({ double t235229 = (i_99003 + 2.0); less(Value(t235229), lengthOf(P15_98993, SITE(146656)), 0); }); (i_99003 = (i_99003 + 1.0))) {
if (((less(o_99002, Value((num(element(element(P15_98993, i_99003), 0.0)) - 0.000001)), 3) && less(o_99002, add(element(element(P15_98993, (i_99003 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t235230 = element(element(P15_98993, (i_99003 + 1.0)), 0.0); less(t235230, element(element(P15_98993, i_99003), 0.0), 1); }))) {
return ({ const Value t235231[] = {element(element(P15_98993, i_99003), 1.0), element(element(P15_98993, (i_99003 + 1.0)), 1.0), Value(({ double t235233 = (num(o_99002) - num(element(element(P15_98993, i_99003), 0.0))); (t235233 / ({ Value t235232 = element(element(P15_98993, (i_99003 + 1.0)), 0.0); (num(t235232) - num(element(element(P15_98993, i_99003), 0.0))); })); }))}; call(G.mix3_265, undefined, t235231, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136927
Value w16713(const Call& c) { (void)c;   const Value o_99668 = c.fn->held_()[0];  Value f3_99681 = c[0]; 
return add(({ const Value t236016[] = {f3_99681}; call(o_99668, undefined, t236016, uint32_t(1)); }), Value(3.4));
}
// constructor 137028
Value w16725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99746 = c[0]; Value id_99747 = c[1]; Value q2_99748 = c[2]; 
(void)({ const Value t236114 = M7_99746; set(self, NM(1424), t236114, SITE(147243)); t236114; });
(void)({ const Value t236115 = id_99747; set(self, NM(80), t236115, SITE(147244)); t236115; });
(void)({ const Value t236116 = q2_99748; set(self, NM(780), t236116, SITE(147245)); t236116; });
(void)({ const double t236117 = 0.0; set(self, NM(3442), Value(t236117), SITE(147246)); t236117; });
(void)({ const double t236118 = 0.0; set(self, NM(126), Value(t236118), SITE(147247)); t236118; });
(void)({ const bool t236119 = false; set(self, NM(2113), Value(t236119), SITE(147248)); t236119; });
(void)({ const Value t236120 = null; set(self, NM(174), t236120, SITE(147249)); t236120; });
(void)({ const Value t236121 = null; set(self, NM(1084), t236121, SITE(147250)); t236121; });
(void)({ const double t236122 = G.SHEET2_4485; set(self, NM(3452), Value(t236122), SITE(147251)); t236122; });
(void)({ const double t236123 = G.SHEET2_4485; set(self, NM(3453), Value(t236123), SITE(147252)); t236123; });
return self;
}
// inside10 137379
Value w16777(const Call& c) { (void)c;     Value p_100032 = c[0]; Value x_100033 = c[1]; Value y_100034 = c[2]; 
bool q2_100035 = false;
{ double i_100036 = 0.0; double j_100037 = (num(lengthOf(p_100032, SITE(147686))) - 1.0);
for (; ({ double t236543 = i_100036; less(Value(t236543), lengthOf(p_100032, SITE(147687)), 0); }); (void)(j_100037 = ({ const double t236541 = i_100036; i_100036 = (t236541 + 1.0); t236541; }))) {
if ((({ bool t236544 = less(element(element(p_100032, i_100036), 1.0), y_100034, 1); !(t236544 == less(element(element(p_100032, j_100037), 1.0), y_100034, 1)); }) && less(x_100033, ({ double t236549 = ({ double t236548 = ({ double t236546 = ({ Value t236545 = element(element(p_100032, j_100037), 0.0); (num(t236545) - num(element(element(p_100032, i_100036), 0.0))); }); (t236546 * (num(y_100034) - num(element(element(p_100032, i_100036), 1.0)))); }); (t236548 / ({ Value t236547 = element(element(p_100032, j_100037), 1.0); (num(t236547) - num(element(element(p_100032, i_100036), 1.0))); })); }); add(Value(t236549), element(element(p_100032, i_100036), 0.0)); }), 0))) {
(void)(q2_100035 = !q2_100035);
}
} }
return Value(q2_100035);
}
// travel 139119
Value w16865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100245 = c[0]; Value u_100246 = c[1]; 
if (less(u_100246, get(c2_100245, NM(807), SITE(147968)), 0)) {
{
double s2_100247 = std::sin((((num(u_100246) / num(get(c2_100245, NM(807), SITE(147969)))) * M_PI) / 2.0));
(void)({ const double t236910 = (num(get(c2_100245, NM(292), SITE(147970))) * s2_100247); set(c2_100245, NM(482), Value(t236910), SITE(147971)); t236910; });
(void)({ const double t236911 = (num(get(c2_100245, NM(1991), SITE(147972))) * s2_100247); set(c2_100245, NM(116), Value(t236911), SITE(147973)); t236911; });
(void)({ const double t236912 = (num(get(c2_100245, NM(2980), SITE(147974))) * s2_100247); set(c2_100245, NM(127), Value(t236912), SITE(147975)); t236912; });
}
} else {
{
double w_100248 = (num(u_100246) - num(get(c2_100245, NM(807), SITE(147976)))); double tb_100249 = std::sqrt(({ double t236913 = (2.0 * num(get(c2_100245, NM(158), SITE(147977)))); (t236913 / (0.55 * G.G14_4570)); })); double q2_100250 = Jmin(w_100248, tb_100249);
(void)({ const double t236914 = (num(get(c2_100245, NM(1991), SITE(147978))) * 0.93); set(c2_100245, NM(116), Value(t236914), SITE(147979)); t236914; });
(void)({ const Value t236916 = ({ const Value t236915[] = {get(c2_100245, NM(2980), SITE(147980)), get(c2_100245, NM(1132), SITE(147981)), Value((1.0 - std::exp(((-w_100248) * 5.0))))}; call(G.mix10_4572, undefined, t236915, uint32_t(3)); }); set(c2_100245, NM(127), t236916, SITE(147982)); t236916; });
(void)({ const double t236918 = ({ Value t236917 = get(c2_100245, NM(292), SITE(147983)); (num(t236917) - ((0.55 * G.G14_4570) * ((tb_100249 * q2_100250) - ((q2_100250 * q2_100250) / 2.0)))); }); set(c2_100245, NM(482), Value(t236918), SITE(147984)); t236918; });
}
}
return c2_100245;
}
// mark 139254
Value w16873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100293 = c[0]; Value x_100294 = c[1]; Value dark5_100295 = c[2]; Value kind3_100296 = c[3]; 
Value M7_100297 = get(self, NM(1424), SITE(148037)); Value A3_100298 = get(self, NM(1510), SITE(148038)); Value z_100299 = get(self, NM(522), SITE(148039)); bool on14_100300 = (less(n3_100293, Value(0.0), 3) && ({ Value t237006 = element(M7_100297, ((num(n3_100293) * 4.0) + 3.0)); equal(t237006, add(kind3_100296, Value(1.0))); })); bool k_100301 = (std::fabs((num(z_100299) - num(element(A3_100298, ((num(n3_100293) * 2.0) + 1.0))))) < 0.8);
if (((((on14_100300 && (std::fabs((num(element(M7_100297, ((num(n3_100293) * 4.0) + 2.0))) - num(dark5_100295))) < 0.12)) && less(x_100294, Value((num(element(M7_100297, ((num(n3_100293) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_100294) - num(element(M7_100297, ((num(n3_100293) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_100299) - num(element(A3_100298, (num(n3_100293) * 2.0))))) < 0.12))) {
{
if (less(x_100294, element(M7_100297, ((num(n3_100293) * 4.0) + 1.0)), 1)) {
(void)({ const Value t237007 = z_100299; put(A3_100298, Value(((num(n3_100293) * 2.0) + 1.0)), t237007); t237007; });
}
(void)({ double t237009 = ((num(n3_100293) * 4.0) + 1.0); ({ const double t237008 = Jmax(num(element(M7_100297, ((num(n3_100293) * 4.0) + 1.0))), num(x_100294)); put(M7_100297, Value(t237009), Value(t237008)); t237008; }); });
return n3_100293;
}
}
bool go4_100302 = ((on14_100300 && k_100301) && ((num(x_100294) - num(element(M7_100297, ((num(n3_100293) * 4.0) + 1.0)))) < 6.0)); Value from4_100303 = (go4_100302 ? element(M7_100297, ((num(n3_100293) * 4.0) + 1.0)) : Value((num(x_100294) - 0.12))); Value was_100304 = (go4_100302 ? element(A3_100298, ((num(n3_100293) * 2.0) + 1.0)) : z_100299);
(void)(n3_100293 = get(self, NM(1), SITE(148040)));
(void)({ const double t237011 = ({ Value t237010 = add(get(self, NM(1), SITE(148041)), Value(1.0)); Jmod(num(t237010), G.NM3_4581); }); set(self, NM(1), Value(t237011), SITE(148042)); t237011; });
(void)({ const Value t237012 = from4_100303; put(M7_100297, Value((num(n3_100293) * 4.0)), t237012); t237012; });
(void)({ const Value t237013 = x_100294; put(M7_100297, Value(((num(n3_100293) * 4.0) + 1.0)), t237013); t237013; });
(void)({ const Value t237014 = dark5_100295; put(M7_100297, Value(((num(n3_100293) * 4.0) + 2.0)), t237014); t237014; });
(void)({ double t237016 = ((num(n3_100293) * 4.0) + 3.0); ({ const Value t237015 = add(kind3_100296, Value(1.0)); put(M7_100297, Value(t237016), t237015); t237015; }); });
(void)({ const Value t237017 = was_100304; put(A3_100298, Value((num(n3_100293) * 2.0)), t237017); t237017; });
(void)({ const Value t237018 = z_100299; put(A3_100298, Value(((num(n3_100293) * 2.0) + 1.0)), t237018); t237018; });
return n3_100293;
}
// over 139639
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100370 = c[0]; 
return Value(({ Value t237347 = ({ const Value t237346 = get(q2_100370, NM(302), SITE(148226)); truthy(t237346) ? t237346 : Value(0.0); }); Jmin(num(t237347), G.WAY4_4606); }));
}
// lonely 140386
Value w16895(const Call& c) { (void)c;     Value w_100412 = c[0]; Value s2_100413 = c[1]; 
Value c2_100414 = ({ const Value t237466 = w_100412; ({ const Value t237467[] = {s2_100413}; invoke(t237466, NM(455), SITE(148323), t237467, uint32_t(1)); }); });
return Value((((equal(get(get(w_100412, NM(104), SITE(148324)), NM(80), SITE(148325)), TX(191)) || equal(get(c2_100414, NM(671), SITE(148326)), TX(593))) || (equal(get(c2_100414, NM(671), SITE(148327)), TX(5093)) && !!truthy(get(get(c2_100414, NM(329), SITE(148328)), NM(462), SITE(148329))))) || equal(get(c2_100414, NM(671), SITE(148330)), TX(486))));
}
// bankAt 141576
Value w16992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100832 = c[0]; Value side8_100833 = c[1]; Value o_100834 = c[2]; Value X_100835 = c[3]; 
Value C7_100836 = get(self, NM(1734), SITE(149048));
(void)({ const Value t238362 = null; set(C7_100836, NM(60), t238362, SITE(149049)); t238362; });
Value h4_100837 = ({ const Value t238363 = self; ({ const Value t238364[] = {p_100832, side8_100833, o_100834, X_100835}; invoke(t238363, NM(775), SITE(149050), t238364, uint32_t(4)); }); }); Value A3_100838 = get(C7_100836, NM(60), SITE(149051)); Value B14_100839 = get(C7_100836, NM(129), SITE(149052)); Value j_100840 = get(C7_100836, NM(580), SITE(149053)); Value v_100841 = get(C7_100836, NM(296), SITE(149054)); Value u_100842 = get(C7_100836, NM(125), SITE(149055));
if (truthy(({ const bool t238365 = (!truthy(A3_100838) || !truthy(B14_100839)); t238365 ? Value(t238365) : get(self, NM(548), SITE(149056)); }))) {
return h4_100837;
}
Value wets_100843 = listed({({ const Value t238366 = self; ({ const Value t238367[] = {A3_100838, side8_100833, j_100840}; invoke(t238366, NM(3493), SITE(149057), t238367, uint32_t(3)); }); }), ({ const Value t238368 = self; ({ const Value t238369[] = {A3_100838, side8_100833, add(j_100840, Value(1.0))}; invoke(t238368, NM(3493), SITE(149058), t238369, uint32_t(3)); }); }), ({ const Value t238370 = self; ({ const Value t238371[] = {B14_100839, side8_100833, j_100840}; invoke(t238370, NM(3493), SITE(149059), t238371, uint32_t(3)); }); }), ({ const Value t238372 = self; ({ const Value t238373[] = {B14_100839, side8_100833, add(j_100840, Value(1.0))}; invoke(t238372, NM(3493), SITE(149060), t238373, uint32_t(3)); }); })});
if (truthy(({ const Value t238374 = wets_100843; ({ const Value t238375[] = {Value(function(w16993, "", 1, {}, 2))}; invoke(t238374, NM(529), SITE(149061), t238375, uint32_t(1)); }); }))) {
return h4_100837;
}
double n3_100844 = (less(side8_100833, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100845 = Value(function(w16994, "line10", 3, {Value(n3_100844), j_100840, v_100841, side8_100833, self}, 2));
Value a2_100846 = ({ const Value t238376[] = {A3_100838, element(wets_100843, 0.0), element(wets_100843, 1.0)}; call(line10_100845, undefined, t238376, uint32_t(3)); }); Value b_100847 = ({ const Value t238377[] = {B14_100839, element(wets_100843, 2.0), element(wets_100843, 3.0)}; call(line10_100845, undefined, t238377, uint32_t(3)); });
return ((equal(a2_100846, null) || equal(b_100847, null)) ? null : ({ const Value t238378[] = {a2_100846, b_100847, u_100842}; call(G.mix3_265, undefined, t238378, uint32_t(3)); }));
}
// at19 141809
Value f17033(Value p_101119, Value o_101120, Value h4_101121, Value oy_101069) { Globals& G = *now_; 
Value v_101122 = ({ const Value t239226[] = {p_101119, o_101120}; call(G.lay3_4169, undefined, t239226, uint32_t(2)); });
return listed({({ Value t239227 = get(p_101119, NM(7), SITE(149774)); add(t239227, element(v_101122, 0.0)); }), Value((num(h4_101121) - num(oy_101069))), ({ Value t239228 = get(p_101119, NM(522), SITE(149775)); add(t239228, element(v_101122, 1.0)); })});
}
Value w17033(const Call& c) { (void)c; const Value oy_101069 = c.fn->held_()[0]; return Value(f17033(c[0], c[1], c[2], oy_101069)); }
// yardOf 141908
Value f17042(Value X2_101195, Value z_101196, Value fine2_101062, Value side8_101130, Value stops2_101083, Value town2_101082) { 
return ({ const Value t239367 = ({ const Value t239364 = ({ const Value t239360 = fine2_101062; !truthy(t239360) ? t239360 : Value(less(z_101196, Value(62.0), 0)); }); !truthy(t239364) ? t239364 : Value(!truthy(({ const bool t239363 = less(side8_101130, Value(0.0), 1); !t239363 ? Value(t239363) : ({ const Value t239361 = stops2_101083; ({ const Value t239362[] = {Value(function(w17043, "", 1, {X2_101195}, 2))}; invoke(t239361, NM(73), SITE(149917), t239362, uint32_t(1)); }); }); }))); }); !truthy(t239367) ? t239367 : ({ const Value t239365 = town2_101082; ({ const Value t239366[] = {Value(function(w17044, "", 1, {X2_101195}, 2))}; invoke(t239365, NM(73), SITE(149918), t239366, uint32_t(1)); }); }); });
}
Value w17042(const Call& c) { (void)c; const Value fine2_101062 = c.fn->held_()[0]; const Value side8_101130 = c.fn->held_()[1]; const Value stops2_101083 = c.fn->held_()[2]; const Value town2_101082 = c.fn->held_()[3]; return Value(f17042(c[0], c[1], fine2_101062, side8_101130, stops2_101083, town2_101082)); }
// G23 141989
Value f17059(Value q2_101269, Value up6_101258, Value LG_101088, Box* i_101241, Value lp_101259, Value at19_101091, double o_101260, Value oy_101069) { 
Value p_101270 = (equal(q2_101269, up6_101258) ? (truthy(get(element(LG_101088, i_101241->v), NM(1797), SITE(149952))) ? element(LG_101088, i_101241->v) : element(LG_101088, add(i_101241->v, Value(1.0)))) : lp_101259);
return f17033(p_101270, Value(o_101260), Value((num(get(p_101270, NM(552), SITE(149953))) - 0.6)), oy_101069);
}
// function 143639
Value w17300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102706 = c[0]; 
return Value((!equal(t2_102706, ({ Value t242257; t242257 = ({ const Value t242258 = element(get(self, NM(152), SITE(152895)), 0.0); if (t242258.none()) goto L242256; get(t242258, NM(174), SITE(152896)); }); L242256: t242257; })) && !equal(t2_102706, ({ Value t242260; t242260 = ({ const Value t242261 = element(get(self, NM(152), SITE(152897)), 1.0); if (t242261.none()) goto L242259; get(t242261, NM(174), SITE(152898)); }); L242259: t242260; }))));
}
// loft 145411
Value w17390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_103061 = c[0]; Value col_103062 = c[1]; Value t243100 = c[2]; if (t243100.undef()) t243100 = Value(object()); const Value t243101 = t243100; needObject(t243101); Value t243102 = get(t243101, NM(15), SITE(153606)); if (t243102.undef()) t243102 = Value(false); Value round14_103063 = t243102; Value t243103 = get(t243101, NM(225), SITE(153607)); if (t243103.undef()) t243103 = Value(true); Value ends4_103064 = t243103; 
Value m3_103065 = lengthOf(element(rings4_103061, 0.0), SITE(153608)); Value mid6_103066 = ({ const Value t243104 = rings4_103061; ({ const Value t243105[] = {Value(function(w17391, "", 1, {m3_103065}, 2))}; invoke(t243104, NM(16), SITE(153609), t243105, uint32_t(1)); }); });
{ double i_103070 = 0.0;
for (; ({ double t243107 = i_103070; (t243107 < (num(lengthOf(rings4_103061, SITE(153610))) - 1.0)); }); (i_103070 = (i_103070 + 1.0))) {
{ double j_103071 = 0.0;
for (; less(Value(j_103071), m3_103065, 0); (j_103071 = (j_103071 + 1.0))) {
{
double k_103072 = Jmod((j_103071 + 1.0), num(m3_103065)); Value q2_103073 = listed({({ Value t243109 = element(rings4_103061, i_103070); element(t243109, j_103071); }), element(element(rings4_103061, i_103070), k_103072), element(element(rings4_103061, (i_103070 + 1.0)), k_103072), ({ Value t243110 = element(rings4_103061, (i_103070 + 1.0)); element(t243110, j_103071); })}); Value c2_103074 = ({ const Value t243112 = ({ const Value t243111[] = {element(mid6_103066, i_103070), element(mid6_103066, (i_103070 + 1.0))}; call(G.add10_4768, undefined, t243111, uint32_t(2)); }); ({ const Value t243113[] = {Value(function(w17393, "", 1, {}, 2))}; invoke(t243112, NM(16), SITE(153611), t243113, uint32_t(1)); }); });
Value f3_103075 = ({ const Value t243114[] = {({ const Value t243115[] = {({ const Value t243116[] = {element(q2_103073, 2.0), element(q2_103073, 0.0)}; call(G.sub2_4769, undefined, t243116, uint32_t(2)); }), ({ const Value t243117[] = {element(q2_103073, 3.0), element(q2_103073, 1.0)}; call(G.sub2_4769, undefined, t243117, uint32_t(2)); })}; call(G.cross5_4771, undefined, t243115, uint32_t(2)); })}; call(G.unit3_4772, undefined, t243114, uint32_t(1)); });
if (less(({ const Value t243118[] = {f3_103075, ({ const Value t243119[] = {({ const Value t243121 = ({ const Value t243120[] = {element(q2_103073, 0.0), element(q2_103073, 2.0)}; call(G.add10_4768, undefined, t243120, uint32_t(2)); }); ({ const Value t243122[] = {Value(function(w17394, "", 1, {}, 2))}; invoke(t243121, NM(16), SITE(153612), t243122, uint32_t(1)); }); }), c2_103074}; call(G.sub2_4769, undefined, t243119, uint32_t(2)); })}; call(G.dot3_4770, undefined, t243118, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_103075 = ({ const Value t243123 = f3_103075; ({ const Value t243124[] = {Value(function(w17395, "", 1, {}, 2))}; invoke(t243123, NM(16), SITE(153613), t243124, uint32_t(1)); }); }));
}
(void)({ const Value t243125 = self; ({ const Value t243126[] = {q2_103073, (truthy(round14_103063) ? listed({({ const Value t243127[] = {element(q2_103073, 0.0), element(mid6_103066, i_103070)}; call(G.sub2_4769, undefined, t243127, uint32_t(2)); }), ({ const Value t243128[] = {element(q2_103073, 1.0), element(mid6_103066, i_103070)}; call(G.sub2_4769, undefined, t243128, uint32_t(2)); }), ({ const Value t243129[] = {element(q2_103073, 2.0), element(mid6_103066, (i_103070 + 1.0))}; call(G.sub2_4769, undefined, t243129, uint32_t(2)); }), ({ const Value t243130[] = {element(q2_103073, 3.0), element(mid6_103066, (i_103070 + 1.0))}; call(G.sub2_4769, undefined, t243130, uint32_t(2)); })}) : f3_103075), col_103062}; invoke(t243125, NM(767), SITE(153614), t243126, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_103064)) {
for (Walk t243131(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_103061, SITE(153615))) - 1.0)), Value((num(lengthOf(rings4_103061, SITE(153616))) - 2.0))})})); t243131.next();) { const Value t243132 = listOf(t243131.now()); Value i_103079 = element(t243132, 0.0); Value o_103080 = element(t243132, 1.0);
{
Value f3_103081 = ({ const Value t243133[] = {({ const Value t243134[] = {element(mid6_103066, i_103079), element(mid6_103066, o_103080)}; call(G.sub2_4769, undefined, t243134, uint32_t(2)); })}; call(G.unit3_4772, undefined, t243133, uint32_t(1)); });
{ double j_103082 = 1.0;
for (; ({ double t243136 = j_103082; (t243136 < (num(m3_103065) - 1.0)); }); (j_103082 = (j_103082 + 1.0))) {
(void)({ const Value t243137 = self; ({ const Value t243138[] = {listed({element(element(rings4_103061, i_103079), 0.0), ({ Value t243139 = element(rings4_103061, i_103079); element(t243139, j_103082); }), ({ Value t243140 = element(rings4_103061, i_103079); element(t243140, (j_103082 + 1.0)); })}), listed({f3_103081, f3_103081, f3_103081}), col_103062}; invoke(t243137, NM(3566), SITE(153617), t243138, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243141 = self; invoke(t243141, NM(908), SITE(153618), nullptr, uint32_t(0)); });
return undefined;
}
// levelName 146217
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103422 = c[0]; Value r4_103423 = c[1]; 
return ({ Value t244039 = get(element(G.LEVELS3_4806, level2_103422), NM(91), SITE(154473)); add(t244039, (truthy(lengthOf(({ const Value t244038[] = {level2_103422, r4_103423}; call(G.changed_4807, undefined, t244038, uint32_t(2)); }), SITE(154474))) ? TX(13952) : TX(2))); });
}
// draw 146949
Value w17581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103949 = c[0]; Value K2_103950 = c[1]; Value st6_103951 = c[2]; Value s2_103952 = c[3]; 
(void)({ const double t245168 = 0.0; set(self, NM(3598), Value(t245168), SITE(155334)); t245168; });
(void)({ const Value t245169 = self; ({ const Value t245170[] = {A3_103949, K2_103950, s2_103952}; invoke(t245169, NM(1978), SITE(155335), t245170, uint32_t(3)); }); });
const Value t245172 = ({ const Value t245171 = get(self, NM(537), SITE(155336)); !truthy(t245171) ? t245171 : made(SHAPE(2391), {get(self, NM(537), SITE(155337)), get(A3_103949, NM(4), SITE(155338))}); }); needObject(t245172); Value gl_103953 = get(t245172, NM(537), SITE(155339)); Value w_103954 = get(t245172, NM(4), SITE(155340)); Value here3_103955 = get(K2_103950, NM(504), SITE(155341)); Value q2_103956 = made(SHAPE(2392), {get(st6_103951, NM(174), SITE(155342)), ({ const Value t245173 = get(here3_103955, NM(542), SITE(155343)); truthy(t245173) ? t245173 : Value(0.0); }), get(here3_103955, NM(608), SITE(155344)), Value(1.0), ({ const Value t245174[] = {w_103954, s2_103952}; call(G.wearAt_1211, undefined, t245174, uint32_t(2)); })}); Value l_103957 = (truthy(get(A3_103949, NM(548), SITE(155348))) ? ({ Value t245175 = add(s2_103952, Value(1.0)); Value t245176 = add(s2_103952, Value(G.FAR11_4834)); Value t245177 = get(st6_103951, NM(507), SITE(155345)); f5293(w_103954, t245175, t245176, t245177, get(st6_103951, NM(174), SITE(155346))); }) : ({ Value t245178 = add(s2_103952, Value(1.0)); Value t245179 = add(s2_103952, Value(G.FAR11_4834)); f823(w_103954, t245178, t245179, get(st6_103951, NM(507), SITE(155347)), q2_103956); }));
if (!truthy(lengthOf(l_103957, SITE(155349)))) {
{
if (truthy(({ const Value t245184 = get(self, NM(174), SITE(155350)); !truthy(t245184) ? t245184 : Value((({ const Value t245180 = self; const Value t245182 = get(t245180, NM(2025), SITE(155351)); const double t245183 = (num(t245182) + 1.0); set(t245180, NM(2025), Value(t245183), SITE(155352)); t245183; }) > 1200.0)); }))) {
(void)({ const Value t245185 = self; invoke(t245185, NM(1131), SITE(155353), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t245186 = 0.0; set(self, NM(2025), Value(t245186), SITE(155354)); t245186; });
Value key7_103958 = ({ Value t245189 = ({ Value t245188 = ({ Value t245187 = get(get(w_103954, NM(104), SITE(155355)), NM(80), SITE(155356)); add(t245187, get(q2_103956, NM(785), SITE(155357))); }); add(t245188, (less(get(q2_103956, NM(608), SITE(155359)), Value(21.0), 1) ? TX(978) : (less(get(q2_103956, NM(608), SITE(155358)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t245189, (less(get(q2_103956, NM(542), SITE(155360)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(155361)))) {
{
(void)({ const Value t245194 = ({ const Value t245190 = gl_103953; ({ const Value t245191[] = {Value(({ double t245192 = G.W7_4828; (t245192 * G.COLS5_4832); })), Value(({ double t245193 = G.H6_4829; (t245193 * G.KINDS3_1543); }))}; invoke(t245190, NM(1442), SITE(155362), t245191, uint32_t(2)); }); }); set(self, NM(174), t245194, SITE(155363)); t245194; });
(void)({ const double t245195 = 0.0; set(self, NM(126), Value(t245195), SITE(155364)); t245195; });
(void)({ const Value t245196 = key7_103958; set(self, NM(221), t245196, SITE(155365)); t245196; });
}
}
if ((!equal(key7_103958, get(self, NM(221), SITE(155366))) && ({ Value t245197 = get(self, NM(126), SITE(155367)); less(t245197, Value((G.KINDS3_1543 * 2.0)), 3); }))) {
{
(void)({ const Value t245198 = key7_103958; set(self, NM(221), t245198, SITE(155368)); t245198; });
(void)({ const double t245199 = 0.0; set(self, NM(126), Value(t245199), SITE(155369)); t245199; });
(void)({ const double t245200 = 1.0; set(self, NM(1763), Value(t245200), SITE(155370)); t245200; });
}
}
if (({ Value t245201 = get(self, NM(126), SITE(155371)); less(t245201, Value(G.KINDS3_1543), 0); })) {
{
(void)({ const Value t245202 = self; ({ const Value t245203[] = {get(w_103954, NM(104), SITE(155372)), Value(({ const Value t245204 = self; const double t245206 = num(get(t245204, NM(126), SITE(155373))); const double t245207 = (t245206 + 1.0); set(t245204, NM(126), Value(t245207), SITE(155374)); t245206; })), q2_103956}; invoke(t245202, NM(1502), SITE(155375), t245203, uint32_t(3)); }); });
if (({ Value t245208 = get(self, NM(126), SITE(155376)); equal(t245208, Value(G.KINDS3_1543)); })) {
{
(void)({ const double t245209 = (G.KINDS3_1543 * 2.0); set(self, NM(126), Value(t245209), SITE(155377)); t245209; });
(void)({ const double t245210 = 0.0; set(self, NM(1763), Value(t245210), SITE(155378)); t245210; });
}
}
}
}
if ((({ Value t245211 = get(self, NM(126), SITE(155379)); less(t245211, Value(G.KINDS3_1543), 0); }) && !truthy(get(self, NM(1763), SITE(155380))))) {
return Value(0.0);
}
const Value t245212 = A3_103949; needObject(t245212); Value T6_103959 = get(t245212, NM(1565), SITE(155381)); Value eye5_103960 = get(t245212, NM(287), SITE(155382)); Value d_103961 = get(self, NM(473), SITE(155383));
for (Walk t245213(l_103957); t245213.next();) { Value p_103965 = t245213.now();
{
Value e_103966 = ({ const Value t245214 = T6_103959; ({ const Value t245215[] = {get(p_103965, NM(481), SITE(155384)), Value(object())}; invoke(t245214, NM(81), SITE(155385), t245215, uint32_t(2)); }); });
(void)({ const double t245219 = ({ Value t245218 = ({ Value t245217 = get(e_103966, NM(7), SITE(155386)); add(t245217, Value(({ double t245216 = std::cos(num(get(e_103966, NM(60), SITE(155387)))); (t245216 * num(get(p_103965, NM(171), SITE(155388)))); }))); }); (num(t245218) - num(element(eye5_103960, 0.0))); }); set(p_103965, NM(7), Value(t245219), SITE(155389)); t245219; });
(void)({ const double t245223 = ({ Value t245222 = ({ const Value t245220 = w_103954; ({ const Value t245221[] = {get(p_103965, NM(481), SITE(155390))}; invoke(t245220, NM(42), SITE(155391), t245221, uint32_t(1)); }); }); (num(t245222) - num(element(eye5_103960, 1.0))); }); set(p_103965, NM(8), Value(t245223), SITE(155392)); t245223; });
(void)({ const double t245227 = ({ Value t245226 = ({ Value t245225 = get(e_103966, NM(522), SITE(155393)); add(t245225, Value(({ double t245224 = std::sin(num(get(e_103966, NM(60), SITE(155394)))); (t245224 * num(get(p_103965, NM(171), SITE(155395)))); }))); }); (num(t245226) - num(element(eye5_103960, 2.0))); }); set(p_103965, NM(4), Value(t245227), SITE(155396)); t245227; });
(void)({ const double t245229 = ({ Value t245228 = get(p_103965, NM(7), SITE(155397)); Jhypot(num(t245228), num(get(p_103965, NM(4), SITE(155398)))); }); set(p_103965, NM(57), Value(t245229), SITE(155399)); t245229; });
(void)({ const double t245231 = ({ double t245230 = std::sin(num(get(e_103966, NM(60), SITE(155400)))); (t245230 * num(get(p_103965, NM(370), SITE(155401)))); }); set(p_103965, NM(1180), Value(t245231), SITE(155402)); t245231; });
(void)({ const double t245233 = ({ double t245232 = (-std::cos(num(get(e_103966, NM(60), SITE(155403))))); (t245232 * num(get(p_103965, NM(370), SITE(155404)))); }); set(p_103965, NM(2083), Value(t245233), SITE(155405)); t245233; });
}
}
(void)({ const Value t245234 = l_103957; ({ const Value t245235[] = {Value(function(w17582, "", 2, {}, 2))}; invoke(t245234, NM(78), SITE(155406), t245235, uint32_t(1)); }); });
double j_103962 = 0.0;
if (({ Value t245236 = lengthOf(l_103957, SITE(155407)); less(t245236, Value(G.MOST14_4833), 1); })) {
(void)({ const Value t245237 = l_103957; ({ const Value t245238[] = {Value(0.0), Value(({ Value t245239 = lengthOf(l_103957, SITE(155408)); (num(t245239) - G.MOST14_4833); }))}; invoke(t245237, NM(540), SITE(155409), t245238, uint32_t(2)); }); });
}
for (Walk t245240(l_103957); t245240.next();) { Value p_103969 = t245240.now();
{
if ((({ Value t245241 = get(p_103969, NM(57), SITE(155410)); less(t245241, Value(G.FAR11_4834), 1); }) || less(get(p_103969, NM(57), SITE(155411)), Value(1.4), 0))) {
continue;
}
Value a2_103970 = ({ const Value t245242 = get(p_103969, NM(57), SITE(155412)); truthy(t245242) ? t245242 : Value(1.0); }); double ex_103971 = ((-num(get(p_103969, NM(7), SITE(155413)))) / num(a2_103970)); double ez_103972 = ((-num(get(p_103969, NM(4), SITE(155414)))) / num(a2_103970)); double to2_103973 = ({ double t245243 = (num(get(p_103969, NM(1180), SITE(155415))) * ex_103971); (t245243 + (num(get(p_103969, NM(2083), SITE(155416))) * ez_103972)); }); double step5_103974 = (({ Value t245245 = get(p_103969, NM(784), SITE(155418)); equal(t245245, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t245244 = get(p_103969, NM(784), SITE(155417)); (num(t245244) / G.TAU61_4835); }), 1.0) + 1.0), 1.0)); double cx_103975 = (-ez_103972); double cz_103976 = ex_103971;
Value f3_103977 = undefined; double flip4_103978 = 1.0;
if (({ Value t245246 = get(p_103969, NM(784), SITE(155419)); equal(t245246, ({ 0.0; undefined; })); })) {
{
(void)(f3_103977 = Value(20.0));
(void)(flip4_103978 = ((({ double t245247 = (num(get(p_103969, NM(1180), SITE(155420))) * cx_103975); (t245247 + (num(get(p_103969, NM(2083), SITE(155421))) * cz_103976)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103973) > 0.8) && !equal(get(p_103969, NM(361), SITE(155422)), TX(634)))) {
(void)(f3_103977 = Value(21.0));
}
}
} else {
if ((to2_103973 > 0.74)) {
(void)(f3_103977 = Value(std::floor((step5_103974 * 6.0))));
} else {
if ((to2_103973 < (-0.74))) {
(void)(f3_103977 = Value((6.0 + std::floor((step5_103974 * 6.0)))));
} else {
{
(void)(f3_103977 = Value((12.0 + std::floor((step5_103974 * 8.0)))));
(void)(flip4_103978 = ((({ double t245248 = (num(get(p_103969, NM(1180), SITE(155423))) * cx_103975); (t245248 + (num(get(p_103969, NM(2083), SITE(155424))) * cz_103976)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t245249 = f3_103977; set(p_103969, NM(116), t245249, SITE(155425)); t245249; });
(void)({ const double t245250 = flip4_103978; set(p_103969, NM(1201), Value(t245250), SITE(155426)); t245250; });
double u0_103979 = ({ Value t245251 = add(f3_103977, Value(0.02)); (num(t245251) / G.COLS5_4832); }); double u1_103980 = ({ Value t245252 = add(f3_103977, Value(0.98)); (num(t245252) / G.COLS5_4832); }); double v0_103981 = ({ Value t245253 = get(p_103969, NM(126), SITE(155427)); (num(t245253) / G.KINDS3_1543); }); double v1_103982 = ({ Value t245254 = add(get(p_103969, NM(126), SITE(155428)), Value(1.0)); (num(t245254) / G.KINDS3_1543); }); double x02_103983 = ((-G.WIDE14_4831) / 2.0); double x12_103984 = (G.WIDE14_4831 / 2.0); double y02_103985 = ({ double t245255 = ((-5.0) / G.H6_4829); (t245255 * G.HIGH4_4830); }); double y12_103986 = ({ double t245257 = G.HIGH4_4830; (t245257 - ({ double t245256 = (5.0 / G.H6_4829); (t245256 * G.HIGH4_4830); })); });
for (Walk t245258(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245258.next();) { const Value t245259 = listOf(t245258.now()); Value u_103987 = element(t245259, 0.0); Value v_103988 = element(t245259, 1.0);
{
double X_103989 = (truthy(u_103987) ? x12_103984 : x02_103983);
(void)({ double t245262 = ({ const double t245260 = j_103962; j_103962 = (t245260 + 1.0); t245260; }); ({ const Value t245261 = add(get(p_103969, NM(7), SITE(155429)), Value((cx_103975 * X_103989))); put(d_103961, Value(t245262), t245261); t245261; }); });
(void)({ double t245266 = ({ const double t245264 = j_103962; j_103962 = (t245264 + 1.0); t245264; }); ({ const Value t245265 = ({ Value t245263 = get(p_103969, NM(8), SITE(155430)); add(t245263, Value((truthy(v_103988) ? y02_103985 : y12_103986))); }); put(d_103961, Value(t245266), t245265); t245265; }); });
(void)({ double t245269 = ({ const double t245267 = j_103962; j_103962 = (t245267 + 1.0); t245267; }); ({ const Value t245268 = add(get(p_103969, NM(4), SITE(155431)), Value((cz_103976 * X_103989))); put(d_103961, Value(t245269), t245268); t245268; }); });
(void)({ double t245273 = ({ const double t245271 = j_103962; j_103962 = (t245271 + 1.0); t245271; }); ({ const double t245272 = (({ double t245270 = (truthy(u_103987) ? 1.0 : 0.0); (t245270 == ((flip4_103978 > 0.0) ? 1.0 : 0.0)); }) ? u1_103980 : u0_103979); put(d_103961, Value(t245273), Value(t245272)); t245272; }); });
(void)({ double t245276 = ({ const double t245274 = j_103962; j_103962 = (t245274 + 1.0); t245274; }); ({ const double t245275 = (truthy(v_103988) ? v1_103982 : v0_103981); put(d_103961, Value(t245276), Value(t245275)); t245275; }); });
}
}
}
}
if (!truthy(j_103962)) {
return Value(0.0);
}
(void)({ const Value t245277 = self; ({ const Value t245278[] = {A3_103949, l_103957}; invoke(t245277, NM(3600), SITE(155432), t245278, uint32_t(2)); }); });
(void)({ const Value t245279 = gl_103953; ({ const Value t245280[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245279, NM(76), SITE(155433), t245280, uint32_t(2)); }); });
Value D11_103963 = ({ const Value t245284 = ({ Value t245282; t245282 = ({ const Value t245283 = get(gl_103953, NM(3591), SITE(155434)); if (t245283.none()) goto L245281; get(t245283, NM(3592), SITE(155435)); }); L245281: t245282; }); truthy(t245284) ? t245284 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103964 = ({ Value t245287 = ({ const Value t245285[] = {w_103954, s2_103952}; call(G.glowOf2_1549, undefined, t245285, uint32_t(2)); }); (num(t245287) * num(({ const Value t245286 = get(get(K2_103950, NM(207), SITE(155436)), NM(65), SITE(155437)); truthy(t245286) ? t245286 : Value(0.0); }))); });
(void)({ const Value t245288 = gl_103953; ({ const Value t245289[] = {TX(3276), (truthy(get(A3_103949, NM(548), SITE(155440))) ? ({ const Value t245290 = get(A3_103949, NM(548), SITE(155438)); ({ const Value t245291[] = {s2_103952}; invoke(t245290, NM(559), SITE(155439), t245291, uint32_t(1)); }); }) : listed({add(element(D11_103963, 0.0), Value((0.4 * g_103964))), add(element(D11_103963, 1.0), Value((0.335 * g_103964))), add(element(D11_103963, 2.0), Value((0.25 * g_103964)))}))}; invoke(t245288, NM(76), SITE(155441), t245289, uint32_t(2)); }); });
(void)({ const Value t245292 = gl_103953; ({ const Value t245293[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4834), Value(0.0)})}; invoke(t245292, NM(76), SITE(155442), t245293, uint32_t(2)); }); });
(void)({ const Value t245294 = gl_103953; ({ const Value t245295[] = {get(self, NM(174), SITE(155443))}; invoke(t245294, NM(1137), SITE(155444), t245295, uint32_t(1)); }); });
(void)({ const Value t245296 = gl_103953; ({ const Value t245297[] = {TX(2618), d_103961, Value(j_103962)}; invoke(t245296, NM(779), SITE(155445), t245297, uint32_t(3)); }); });
return lengthOf(l_103957, SITE(155446));
}
// constructor 147470
Value w17599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104117 = c[0]; 
(void)({ const Value t245586 = gl_104117; set(self, NM(537), t245586, SITE(155742)); t245586; });
(void)({ const bool t245587 = false; set(self, NM(220), Value(t245587), SITE(155743)); t245587; });
(void)({ const Value t245588 = made(SHAPE(2399), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3607), t245588, SITE(155744)); t245588; });
return self;
}
// function 149283
Value w17736(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104885 = c.fn->held_()[0]; const Value s2_104848 = c.fn->held_()[1]; const Value time_104853 = c.fn->held_()[2];   
return ({ const Value t248269 = get(self, NM(3619), SITE(158138)); ({ const Value t248270[] = {self, K2_104885, s2_104848, time_104853}; invoke(t248269, NM(451), SITE(158139), t248270, uint32_t(4)); }); });
}
// function 149337
Value w17740(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104844 = c.fn->held_()[0];   
return f4886(self, st6_104844);
}
// pearls 150921
Value w17890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105972 = c[0]; 
Value A3_105973 = construct(global(NM(274), SITE(160241)), nullptr, uint32_t(0)); Value B14_105974 = construct(global(NM(274), SITE(160242)), nullptr, uint32_t(0));
Box* seed2_105975 = box(Value(11.0));
const Value t250627 = listOf(({ const Value t250625 = get(p_105972, NM(192), SITE(160243)); ({ const Value t250626[] = {Value(function(w17892, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t250625, NM(132), SITE(160244), t250626, uint32_t(2)); }); })); Value x02_105977 = element(t250627, 0.0); Value x12_105978 = element(t250627, 1.0);
{ double i_105981 = 0.0;
for (; (i_105981 < 420.0); (i_105981 = (i_105981 + 1.0))) {
{
Value x_105982 = add(x02_105977, Value(({ double t250629 = (num(x12_105978) - num(x02_105977)); (t250629 * f17891(seed2_105975)); }))); Value lo_105983 = ({ const Value t250630 = p_105972; ({ const Value t250631[] = {x_105982, Value(0.0)}; invoke(t250630, NM(159), SITE(160245), t250631, uint32_t(2)); }); }); double hi_105984 = (num(({ const Value t250632 = p_105972; ({ const Value t250633[] = {x_105982, Value(1.0)}; invoke(t250632, NM(159), SITE(160246), t250633, uint32_t(2)); }); })) - 0.5);
if (((hi_105984 - num(lo_105983)) < 0.6)) {
continue;
}
double f3_105985 = std::sqrt(f17891(seed2_105975)); Value y_105986 = add(lo_105983, Value(((hi_105984 - num(lo_105983)) * f3_105985))); double r4_105987 = ((0.16 + ({ double t250634 = (0.3 * f17891(seed2_105975)); (t250634 * f17891(seed2_105975)); })) * (1.15 - (0.55 * f3_105985)));
(void)({ const Value t250635 = A3_105973; ({ const Value t250636[] = {add(x_105982, Value(r4_105987)), y_105986}; invoke(t250635, NM(326), SITE(160247), t250636, uint32_t(2)); }); });
(void)({ const Value t250637 = A3_105973; ({ const Value t250638[] = {x_105982, y_105986, Value(r4_105987), Value((r4_105987 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250637, NM(324), SITE(160248), t250638, uint32_t(7)); }); });
(void)({ const Value t250639 = B14_105974; ({ const Value t250640[] = {add(x_105982, Value((r4_105987 * 0.55))), add(y_105986, Value((r4_105987 * 0.2)))}; invoke(t250639, NM(326), SITE(160249), t250640, uint32_t(2)); }); });
(void)({ const Value t250641 = B14_105974; ({ const Value t250642[] = {x_105982, add(y_105986, Value((r4_105987 * 0.2))), Value((r4_105987 * 0.55)), Value((r4_105987 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250641, NM(324), SITE(160250), t250642, uint32_t(7)); }); });
}
} }
return listed({A3_105973, B14_105974});
}
// constructor 151357
Value w17921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250899 = Value(array()); set(self, NM(117), t250899, SITE(160452)); t250899; });
(void)({ const double t250900 = 0.0; set(self, NM(585), Value(t250900), SITE(160453)); t250900; });
(void)({ const double t250901 = 0.0; set(self, NM(505), Value(t250901), SITE(160454)); t250901; });
(void)({ const double t250902 = 0.0; set(self, NM(1079), Value(t250902), SITE(160455)); t250902; });
(void)({ const double t250903 = 0.0; set(self, NM(507), Value(t250903), SITE(160456)); t250903; });
(void)({ const double t250904 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t250904), SITE(160457)); t250904; });
return self;
}
// hot 151714
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value o_106305 = c[0]; Value u_106306 = c[1]; 
(void)({ const Value t251205[] = {o_106305, Value(G.STAND2_5046), Value((-7.0)), Value((-4.0)), TX(964), TX(964)}; call(G.pose3_5062, undefined, t251205, uint32_t(6)); });
(void)({ const Value t251206 = o_106305; const Value t251207 = Value(9.0); const Value t251208 = element(t251206, t251207); const Value t251209 = add(t251208, Value(0.14)); put(t251206, t251207, t251209); t251209; });
(void)({ const Value t251210 = o_106305; const Value t251211 = Value(10.0); const Value t251212 = element(t251210, t251211); const Value t251213 = add(t251212, Value((0.1 * std::sin(((num(u_106306) * G.TAU63_5022) * 3.2))))); put(t251210, t251211, t251213); t251213; });
return undefined;
}
// hit 152547
Value w18010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106520 = c[0]; 
if (truthy(({ const Value t251900 = get(self, NM(101), SITE(161198)); !truthy(t251900) ? t251900 : Value((std::fabs(({ Value t251899 = get(self, NM(101), SITE(161199)); (num(t251899) - num(get(self, NM(166), SITE(161200)))); })) < 6.0)); }))) {
(void)({ const Value t251901 = get(self, NM(101), SITE(161201)); set(self, NM(166), t251901, SITE(161202)); t251901; });
}
bool bike3_106521 = equal(get(self, NM(83), SITE(161203)), TX(775));
(void)({ const Value t251904 = ({ Obj* t251902 = object(7); copyInto(t251902, ({ const Value t251903[] = {kmh_106520, get(self, NM(83), SITE(161204))}; call(G.blow_4588, undefined, t251903, uint32_t(2)); })); t251902->put(NM(2953), Value(0.0)); t251902->put(NM(516), listed({call(G.bi_4575, undefined, nullptr, uint32_t(0)), call(G.bi_4575, undefined, nullptr, uint32_t(0)), call(G.bi_4575, undefined, nullptr, uint32_t(0)), call(G.bi_4575, undefined, nullptr, uint32_t(0)), call(G.bi_4575, undefined, nullptr, uint32_t(0)), call(G.bi_4575, undefined, nullptr, uint32_t(0))})); t251902->put(NM(3258), Value(false)); t251902->put(NM(1004), Value(false)); t251902->put(NM(440), Value((-1.0))); t251902->put(NM(211), Value((bike3_106521 || equal(get(self, NM(83), SITE(161205)), TX(4198))))); Value{t251902}; }); set(self, NM(2210), t251904, SITE(161206)); t251904; });
if (truthy(({ const bool t251905 = bike3_106521; !t251905 ? Value(t251905) : get(get(self, NM(2210), SITE(161207)), NM(2178), SITE(161208)); }))) {
(void)({ const Value t251906 = self; invoke(t251906, NM(3788), SITE(161209), nullptr, uint32_t(0)); });
}
return undefined;
}
// T6 153696
Value f18075(Value p_107123, Value ox_107105, Value k_107107, Value y_107106, Box* m3_107116) { 
Value X_107124 = add(ox_107105, Value((num(element(p_107123, 0.0)) * num(k_107107)))); double Y_107125 = (num(y_107106) - (num(element(p_107123, 1.0)) * num(k_107107)));
return listed({({ double t253976 = ({ double t253975 = (num(element(m3_107116->v, 0.0)) * num(X_107124)); (t253975 + (num(element(m3_107116->v, 2.0)) * Y_107125)); }); add(Value(t253976), element(m3_107116->v, 4.0)); }), ({ double t253978 = ({ double t253977 = (num(element(m3_107116->v, 1.0)) * num(X_107124)); (t253977 + (num(element(m3_107116->v, 3.0)) * Y_107125)); }); add(Value(t253978), element(m3_107116->v, 5.0)); })});
}
Value w18075(const Call& c) { (void)c; const Value ox_107105 = c.fn->held_()[0]; const Value k_107107 = c.fn->held_()[1]; const Value y_107106 = c.fn->held_()[2]; Box* m3_107116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18075(c[0], ox_107105, k_107107, y_107106, m3_107116)); }
// brow 155020
Value w18180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107843 = c[0]; Value r4_107844 = c[1]; 
return (truthy(get(self, NM(2641), SITE(164535))) ? ({ const Value t255730 = ({ const Value t255729 = get(get(self, NM(1582), SITE(164531)), NM(3731), SITE(164532)); truthy(t255729) ? t255729 : Value(array()); }); ({ const Value t255731[] = {Value(function(w18181, "", 2, {r4_107844, l_107843}, 2)), ({ const Value t255732 = self; ({ const Value t255733[] = {l_107843, r4_107844}; invoke(t255732, NM(491), SITE(164533), t255733, uint32_t(2)); }); })}; invoke(t255730, NM(132), SITE(164534), t255731, uint32_t(2)); }); }) : Value(9999.0));
}
// ahead 155234
Value w18207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_107954 = c[0]; Value FIN_107955 = c[1]; Value end2_107956 = c[2]; 
(void)({ const bool t256154 = !!truthy(ve_107954); set(self, NM(2399), Value(t256154), SITE(164970)); t256154; });
if ((!truthy(get(self, NM(1850), SITE(164971))) || !truthy(ve_107954))) {
{
if (truthy(({ const Value t256158 = get(self, NM(1603), SITE(164972)); !truthy(t256158) ? t256158 : Value(!truthy(({ const Value t256157 = ve_107954; !truthy(t256157) ? t256157 : ({ const Value t256155 = get(self, NM(1603), SITE(164973)); ({ const Value t256156[] = {Value((1.0 / 60.0))}; invoke(t256155, NM(698), SITE(164974), t256156, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t256159 = self; invoke(t256159, NM(2591), SITE(164975), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1603), SITE(164976)))) {
{
if (!truthy(get(self, NM(2976), SITE(164977)))) {
(void)({ const Value t256170 = ({ const Value t256168 = ({ const Value t256160 = global(NM(3256), SITE(164978)); ({ const Value t256161[] = {listed({({ const Value t256162 = global(NM(3256), SITE(164979)); ({ const Value t256163[] = {G.ride_exports_4814}; invoke(t256162, NM(3257), SITE(164980), t256163, uint32_t(1)); }); }), ({ const Value t256164 = global(NM(3256), SITE(164981)); ({ const Value t256165[] = {G.meet_exports_4550}; invoke(t256164, NM(3257), SITE(164982), t256165, uint32_t(1)); }); }), ({ const Value t256166 = global(NM(3256), SITE(164983)); ({ const Value t256167[] = {G.crash_exports_5010}; invoke(t256166, NM(3257), SITE(164984), t256167, uint32_t(1)); }); })})}; invoke(t256160, NM(292), SITE(164985), t256161, uint32_t(1)); }); }); ({ const Value t256169[] = {Value(function(w18208, "", 1, {self}, 2)), Value(function(w18209, "", 1, {self}, 2))}; invoke(t256168, NM(1340), SITE(164986), t256169, uint32_t(2)); }); }); set(self, NM(2976), t256170, SITE(164987)); t256170; });
}
return null;
}
}
Value R6_107957 = get(self, NM(329), SITE(164988)); double s2_107958 = (Jround((num(get(ve_107954, NM(103), SITE(164989))) / 100.0)) * 100.0);
if (((((({ Value t256171 = get(R6_107957, NM(456), SITE(164990)); !equal(t256171, get(ve_107954, NM(446), SITE(164991))); }) || !equal(get(R6_107957, NM(103), SITE(164992)), Value(s2_107958))) || !equal(get(R6_107957, NM(1758), SITE(164993)), FIN_107955)) || !equal(get(R6_107957, NM(101), SITE(164994)), end2_107956)) || ({ Value t256172 = get(R6_107957, NM(425), SITE(164995)); !equal(t256172, get(ve_107954, NM(425), SITE(164996))); }))) {
{
(void)({ const Value t256173 = global(NM(50), SITE(164997)); ({ const Value t256174[] = {R6_107957, made(SHAPE(2500), {get(ve_107954, NM(446), SITE(164998)), Value(s2_107958), FIN_107955, end2_107956, get(ve_107954, NM(425), SITE(164999))})}; invoke(t256173, NM(55), SITE(165000), t256174, uint32_t(2)); }); });
Value w_107963 = ({ const Value t256178 = ({ const Value t256175 = self; ({ const Value t256176[] = {get(ve_107954, NM(446), SITE(165001)), made(SHAPE(2501), {Value(s2_107958), FIN_107955, end2_107956, ({ const Value t256177 = get(ve_107954, NM(425), SITE(165002)); truthy(t256177) ? t256177 : TX(2); })})}; invoke(t256175, NM(457), SITE(165003), t256176, uint32_t(2)); }); }); set(R6_107957, NM(515), t256178, SITE(165004)); t256178; });
(void)({ const Value t256179 = Value(function(w18210, "", 1, {ve_107954}, 2)); set(w_107963, NM(732), t256179, SITE(165005)); t256179; });
}
}
return get(self, NM(1603), SITE(165006));
}
// tree 155817
Value w18242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108267 = c[0]; Value l_108268 = c[1]; Value r4_108269 = c[2]; Value y_108270 = c[3]; Value H7_108271 = c[4]; Value t_108272 = c[5]; Value rival_108273 = c[6]; Value pos_108274 = c[7]; Value w_108275 = c[8]; Value h4_108276 = c[9]; 
Value low9_108277 = ({ const Value t257343 = ({ const bool t257340 = ((less(w_108275, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(474), SITE(166180)))) && !truthy(get(({ const Value t257337 = self; invoke(t257337, NM(386), SITE(166181), nullptr, uint32_t(0)); }), NM(260), SITE(166182)))); !t257340 ? Value(t257340) : ({ const Value t257338 = get(get(global(NM(5), SITE(166183)), NM(6), SITE(166184)), NM(18), SITE(166185)); ({ const Value t257339[] = {TX(5119)}; invoke(t257338, NM(2097), SITE(166186), t257339, uint32_t(1)); }); }); }); !truthy(t257343) ? t257343 : ({ const Value t257341 = get(get(global(NM(5), SITE(166187)), NM(6), SITE(166188)), NM(18), SITE(166189)); ({ const Value t257342[] = {TX(5117)}; invoke(t257341, NM(2097), SITE(166190), t257342, uint32_t(1)); }); }); });
if (truthy(low9_108277)) {
(void)(r4_108269 = add(r4_108269, Value(11.0)));
}
if (truthy(({ const Value t257346 = get(self, NM(1603), SITE(166191)); !truthy(t257346) ? t257346 : ({ const Value t257344 = get(get(global(NM(5), SITE(166192)), NM(6), SITE(166193)), NM(18), SITE(166194)); ({ const Value t257345[] = {TX(5117)}; invoke(t257344, NM(2097), SITE(166195), t257345, uint32_t(1)); }); }); }))) {
(void)(H7_108271 = Value(({ Value t257353 = H7_108271; Value t257354 = (truthy(({ const bool t257348 = less(w_108275, h4_108276, 1); t257348 ? Value(t257348) : get(({ const Value t257347 = self; invoke(t257347, NM(386), SITE(166196), nullptr, uint32_t(0)); }), NM(260), SITE(166197)); })) ? H7_108271 : Value(136.0)); Jmin(Jmin(num(t257353), num(t257354)), ({ double t257352 = (truthy(low9_108277) ? 70.0 : 88.0); Jmax(t257352, ((num(({ const Value t257349 = get(self, NM(1603), SITE(166198)); ({ const Value t257350[] = {Value(({ Value t257351 = r4_108269; (num(t257351) - (num(H7_108271) * 0.37)); })), r4_108269}; invoke(t257349, NM(1960), SITE(166199), t257350, uint32_t(2)); }); })) - num(y_108270)) - 5.0)); })); })));
}
{
Value o_108282 = get(({ const Value t257355 = self; invoke(t257355, NM(386), SITE(166200), nullptr, uint32_t(0)); }), NM(159), SITE(166201));
if (less(o_108282, Value(0.0), 1)) {
(void)(H7_108271 = Value(({ Value t257356 = H7_108271; Jmin(num(t257356), Jmax(88.0, ((num(o_108282) - num(y_108270)) - 8.0))); })));
}
}
(void)({ const Value t257358 = listed({Value(({ Value t257357 = r4_108269; (num(t257357) - (num(H7_108271) * 0.37)); })), y_108270, r4_108269, add(y_108270, H7_108271)}); set(self, NM(2526), t257358, SITE(166202)); t257358; });
double W9_108278 = Jround((num(H7_108271) * 0.37)); bool up6_108279 = (equal(get(t_108272, NM(1913), SITE(166203)), Value(0.0)) && ({ Value t257359 = get(t_108272, NM(2633), SITE(166204)); !equal(t257359, ({ 0.0; undefined; })); })); double L5_108280 = ({ double t257368 = (num(r4_108269) - W9_108278); Value t257369 = H7_108271; f4780(x_108267, t257368, y_108270, t257369, made(SHAPE(2521), {({ const Value t257360[] = {pos_108274, get(t_108272, NM(1913), SITE(166205)), get(t_108272, NM(1911), SITE(166206))}; call(G.beams2_4559, undefined, t257360, uint32_t(3)); }), (truthy(rival_108273) ? ({ const Value t257361[] = {get(rival_108273, NM(1912), SITE(166207)), ({ const Value t257362 = get(rival_108273, NM(1913), SITE(166208)); !t257362.none() ? t257362 : get(t_108272, NM(1913), SITE(166209)); })}; call(G.beams2_4559, undefined, t257361, uint32_t(2)); }) : null), ({ const Value t257363 = get(t_108272, NM(500), SITE(166210)); truthy(t257363) ? t257363 : Value(0.0); }), get(self, NM(1895), SITE(166211)), Value((up6_108279 ? (less(w_108275, h4_108276, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_108279 && less(H7_108271, Value(100.0), 3)) && !truthy(({ const bool t257367 = (equal(get(self, NM(1583), SITE(166212)), Value(2.0)) && !truthy(get(({ const Value t257364 = self; invoke(t257364, NM(386), SITE(166213), nullptr, uint32_t(0)); }), NM(62), SITE(166214)))); !t257367 ? Value(t257367) : ({ const Value t257365 = get(get(global(NM(5), SITE(166215)), NM(6), SITE(166216)), NM(18), SITE(166217)); ({ const Value t257366[] = {TX(5117)}; invoke(t257365, NM(2097), SITE(166218), t257366, uint32_t(1)); }); }); }))))})); });
(void)({ L5_108280; undefined; });
double slim4_108281 = (truthy(({ const bool t257371 = !truthy(get(({ const Value t257370 = self; invoke(t257370, NM(386), SITE(166219), nullptr, uint32_t(0)); }), NM(62), SITE(166220))); !t257371 ? Value(t257371) : get(self, NM(1850), SITE(166221)); })) ? 22.0 : 0.0);
(void)({ const double t257376 = ((132.0 - slim4_108281) - (truthy(({ const Value t257375 = ({ const double t257372 = slim4_108281; !truthy(t257372) ? Value(t257372) : Value(less(w_108275, Value(380.0), 0)); }); !truthy(t257375) ? t257375 : ({ const Value t257373 = get(get(global(NM(5), SITE(166222)), NM(6), SITE(166223)), NM(18), SITE(166224)); ({ const Value t257374[] = {TX(5117)}; invoke(t257373, NM(2097), SITE(166225), t257374, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t257376), SITE(166226)); t257376; });
if ((up6_108279 && equal(get(self, NM(1583), SITE(166227)), Value(2.0)))) {
(void)({ Value t257385 = ({ Value t257377 = add(l_108268, Value(10.0)); add(t257377, get(self, NM(146), SITE(166228))); }); double t257386 = ({ double t257384 = ({ Value t257379 = add(y_108270, Value(24.0)); (num(t257379) - num(({ const Value t257378 = get(self, NM(893), SITE(166229)); truthy(t257378) ? t257378 : Value(0.0); }))); }); (t257384 + (truthy(({ const Value t257383 = get(({ const Value t257380 = self; invoke(t257380, NM(386), SITE(166231), nullptr, uint32_t(0)); }), NM(260), SITE(166232)); !truthy(t257383) ? t257383 : ({ const Value t257382 = get(self, NM(1850), SITE(166233)); truthy(t257382) ? t257382 : Value(!truthy(get(({ const Value t257381 = self; invoke(t257381, NM(386), SITE(166234), nullptr, uint32_t(0)); }), NM(159), SITE(166235)))); }); })) ? ((less(w_108275, h4_108276, 0) && less(global(NM(10), SITE(166230)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_108275, h4_108276, 1) ? 9.0 : 0.0))); }); f4784(x_108267, t257385, t257386, get(self, NM(146), SITE(166236)), pos_108274); });
}
return undefined;
}
// greeted 156031
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     Value v_108319 = c[0]; 
return (truthy(v_108319) ? ({ const Value t257460[] = {G.HI_5149, Value(2.0)}; call(G.write_5151, undefined, t257460, uint32_t(2)); }) : Value(less(({ const Value t257461[] = {G.HI_5149, Value(0.0)}; call(G.read5_5150, undefined, t257461, uint32_t(2)); }), Value(2.0), 3)));
}
// constructor 156182
Value w18295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108348 = c[0]; Value app_108349 = c[1]; 
(void)({ const Value t257581 = el2_108348; set(self, NM(547), t257581, SITE(166393)); t257581; });
(void)({ const Value t257582 = app_108349; set(self, NM(3871), t257582, SITE(166394)); t257582; });
(void)({ const Value t257583 = TX(14142); set(el2_108348, NM(108), t257583, SITE(166395)); t257583; });
(void)({ const Value t257584 = get(el2_108348, NM(2617), SITE(166396)); set(self, NM(100), t257584, SITE(166397)); t257584; });
(void)({ const Value t257585 = get(el2_108348, NM(2582), SITE(166398)); set(self, NM(488), t257585, SITE(166399)); t257585; });
(void)({ Value t257587 = get(self, NM(100), SITE(166400)); ({ const Value t257586 = Value(function(w18296, "", 1, {app_108349, self}, 2)); set(t257587, NM(3888), t257586, SITE(166401)); t257586; }); });
(void)({ const Value t257588 = self; invoke(t257588, NM(3889), SITE(166402), nullptr, uint32_t(0)); });
return self;
}
// function 156441
Value w18334(const Call& c) { (void)c;   const Value done2_108453 = c.fn->held_()[0];   
return ({ const Value t257983[] = {Value(true)}; call(done2_108453, undefined, t257983, uint32_t(1)); });
}
// refresh 156512
Value w18345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108497 = ({ const Value t258109 = self; invoke(t258109, NM(1146), SITE(166977), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(779), SITE(166978)))) {
(void)({ const Value t258110 = get(self, NM(722), SITE(166979)); ({ const Value t258111[] = {car3_108497, get(car3_108497, NM(2066), SITE(166980)), get(car3_108497, NM(2102), SITE(166981))}; invoke(t258110, NM(76), SITE(166982), t258111, uint32_t(3)); }); });
}
(void)({ const Value t258112 = self; invoke(t258112, NM(2749), SITE(166983), nullptr, uint32_t(0)); });
(void)({ const Value t258113 = self; invoke(t258113, NM(3904), SITE(166984), nullptr, uint32_t(0)); });
return undefined;
}
// them 158472
Value w18488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109165 = c[0]; Value slot_109166 = c[1]; 
Value i_109167 = get(n3_109165, NM(2028), SITE(168557)); Value k_109168 = ({ const Value t259851[] = {i_109167}; call(G.bodyOf_127, undefined, t259851, uint32_t(1)); }); double no_109169 = (truthy(get(n3_109165, NM(3953), SITE(168558))) ? 1.0 : 0.0);
return made(SHAPE(2546), {Value(no_109169), get(n3_109165, NM(2030), SITE(168559)), ({ const Value t259852 = get(self, NM(60), SITE(168560)); ({ const Value t259853[] = {i_109167}; invoke(t259852, NM(3954), SITE(168561), t259853, uint32_t(1)); }); }), k_109168, ({ const Value t259854[] = {({ const Value t259861 = ({ const double t259860 = num(({ const Value t259855 = n3_109165; ({ const Value t259856[] = {TX(14282)}; invoke(t259855, NM(2029), SITE(168562), t259856, uint32_t(1)); }); })); truthy(t259860) ? Value(t259860) : ({ Value t259858; t259858 = ({ const Value t259859 = f5451(k_109168); if (t259859.none()) goto L259857; get(t259859, NM(2011), SITE(168563)); }); L259857: t259858; }); }); truthy(t259861) ? t259861 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t259854, uint32_t(3)); }), ({ const Value t259862[] = {Value(({ const double t259865 = num(({ const Value t259863 = n3_109165; ({ const Value t259864[] = {TX(14283)}; invoke(t259863, NM(2029), SITE(168564), t259864, uint32_t(1)); }); })); truthy(t259865) ? t259865 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t259862, uint32_t(3)); }), ({ const Value t259866[] = {k_109168, ({ const Value t259867 = n3_109165; ({ const Value t259868[] = {TX(2591)}; invoke(t259867, NM(2029), SITE(168565), t259868, uint32_t(1)); }); })}; call(G.coatOf_5192, undefined, t259866, uint32_t(2)); }), slot_109166});
}
// news 158930
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109335 = c[0]; Value a2_109336 = c[1]; 
Value n3_109337 = get(self, NM(1400), SITE(169307)); const Value t260473 = get(self, NM(60), SITE(169308)); needObject(t260473); Value S44_109338 = get(t260473, NM(857), SITE(169309)); Value say6_109339 = get(t260473, NM(1182), SITE(169310)); Value who3_109340 = get(self, NM(424), SITE(169311)); bool strip6_109341 = (equal(get(S44_109338, NM(1230), SITE(169312)), TX(52)) && !truthy(get(S44_109338, NM(654), SITE(169313))));
if (!truthy(n3_109337)) {
return undefined;
}
if (equal(w_109335, get(G.NEWS_5196, NM(3984), SITE(169314)))) {
{
(void)({ const Value t260474 = n3_109337; invoke(t260474, NM(757), SITE(169315), nullptr, uint32_t(0)); });
(void)({ const Value t260475 = TX(2); set(self, NM(2334), t260475, SITE(169316)); t260475; });
(void)({ const Value t260476 = null; set(self, NM(778), t260476, SITE(169317)); t260476; });
}
}
if ((equal(w_109335, get(G.NEWS_5196, NM(3985), SITE(169318))) && !truthy(get(n3_109337, NM(3953), SITE(169319))))) {
(void)({ const Value t260477 = self; ({ const Value t260478[] = {n3_109337}; invoke(t260477, NM(304), SITE(169320), t260478, uint32_t(1)); }); });
}
if (((equal(w_109335, get(G.NEWS_5196, NM(3984), SITE(169321))) || equal(w_109335, get(G.NEWS_5196, NM(3929), SITE(169322)))) && strip6_109341)) {
(void)({ const Value t260479 = get(self, NM(60), SITE(169323)); invoke(t260479, NM(3968), SITE(169324), nullptr, uint32_t(0)); });
}
if (equal(w_109335, get(G.NEWS_5196, NM(3986), SITE(169325)))) {
{
(void)({ const Value t260480 = null; set(self, NM(778), t260480, SITE(169326)); t260480; });
if (truthy(get(self, NM(2177), SITE(169327)))) {
{
(void)({ const bool t260481 = false; set(get(S44_109338, NM(563), SITE(169328)), NM(555), Value(t260481), SITE(169329)); t260481; });
(void)({ const Value t260482 = self; ({ const Value t260483[] = {n3_109337}; invoke(t260482, NM(304), SITE(169330), t260483, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t260487 = equal(w_109335, get(G.NEWS_5196, NM(3987), SITE(169331))); !t260487 ? Value(t260487) : ({ Value t260485; t260485 = ({ const Value t260486 = get(S44_109338, NM(2562), SITE(169332)); if (t260486.none()) goto L260484; get(t260486, NM(779), SITE(169333)); }); L260484: t260485; }); }))) {
(void)({ Value t260489 = get(S44_109338, NM(2562), SITE(169335)); ({ const Value t260488 = get(n3_109337, NM(707), SITE(169334)); set(t260489, NM(707), t260488, SITE(169336)); t260488; }); });
}
if (equal(w_109335, get(G.NEWS_5196, NM(3988), SITE(169337)))) {
{
Value drove2_109342 = ({ const Value t260491 = get(get(self, NM(670), SITE(169338)), NM(220), SITE(169339)); !truthy(t260491) ? t260491 : Value(!truthy(get(get(({ const Value t260490 = get(self, NM(60), SITE(169340)); invoke(t260490, NM(2540), SITE(169341), nullptr, uint32_t(0)); }), NM(219), SITE(169342)), NM(2087), SITE(169343)))); });
(void)({ const Value t260492 = self; invoke(t260492, NM(101), SITE(169344), nullptr, uint32_t(0)); });
return ({ const Value t260493[] = {glue({who3_109340, TX(14377), (truthy(drove2_109342) ? TX(14291) : TX(2))}), TX(5299), Value(4000.0)}; call(say6_109339, undefined, t260493, uint32_t(3)); });
}
}
if (!strip6_109341) {
return undefined;
}
if (equal(w_109335, get(G.NEWS_5196, NM(3989), SITE(169345)))) {
(void)({ const Value t260494[] = {TX(14378), TX(2), Value(2500.0)}; call(say6_109339, undefined, t260494, uint32_t(3)); });
}
if (equal(w_109335, get(G.NEWS_5196, NM(3990), SITE(169346)))) {
(void)({ const Value t260495[] = {glue({TX(14379), (equal(a2_109336, Value(4.0)) ? TX(14380) : TX(14381)), TX(14382)}), TX(5299), Value(4000.0)}; call(say6_109339, undefined, t260495, uint32_t(3)); });
}
if (equal(w_109335, get(G.NEWS_5196, NM(3991), SITE(169347)))) {
(void)({ const Value t260496[] = {glue({who3_109340, TX(14383)}), TX(5299), Value(4000.0)}; call(say6_109339, undefined, t260496, uint32_t(3)); });
}
if ((equal(w_109335, get(G.NEWS_5196, NM(3992), SITE(169348))) || equal(w_109335, get(G.NEWS_5196, NM(3694), SITE(169349))))) {
(void)({ const Value t260497[] = {glue({who3_109340, TX(14384)}), TX(3062), Value(2500.0)}; call(say6_109339, undefined, t260497, uint32_t(3)); });
}
return undefined;
}
// chatter 159605
Value w18588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109469 = c[0]; 
Value n3_109470 = get(self, NM(219), SITE(170093)); Value W9_109471 = get(self, NM(110), SITE(170094)); Value S44_109472 = get(self, NM(3998), SITE(170095));
if (truthy(({ const Value t261251 = ({ const Value t261250 = ({ const Value t261249 = ({ const bool t261248 = less(get(t_109469, NM(2515), SITE(170096)), Value(0.0), 1); t261248 ? Value(t261248) : lengthOf(get(self, NM(1482), SITE(170097)), SITE(170098)); }); truthy(t261249) ? t261249 : lengthOf(get(self, NM(142), SITE(170099)), SITE(170100)); }); truthy(t261250) ? t261250 : Value(less(get(self, NM(4002), SITE(170101)), Value(0.2), 1)); }); truthy(t261251) ? t261251 : get(self, NM(2379), SITE(170102)); }))) {
{
(void)({ const Value t261252 = add(get(self, NM(174), SITE(170103)), Value(2.0)); set(self, NM(4008), t261252, SITE(170104)); t261252; });
return undefined;
}
}
double step5_109473 = ({ double t261255 = ({ double t261254 = (9.0 + (16.0 * num(({ const Value t261253 = self; invoke(t261253, NM(1391), SITE(170105), nullptr, uint32_t(0)); })))); (t261254 / num(add(Value(0.35), get(self, NM(3997), SITE(170106))))); }); (t261255 * (1.0 + (num(get(n3_109470, NM(4009), SITE(170107))) * 0.55))); });
(void)({ const Value t261256 = add(get(self, NM(174), SITE(170108)), Value(step5_109473)); set(self, NM(4008), t261256, SITE(170109)); t261256; });
if (({ Value t261257 = get(n3_109470, NM(4009), SITE(170110)); less(t261257, Value((2.0 + (5.0 * num(get(self, NM(3997), SITE(170111)))))), 1); })) {
return undefined;
}
if (((((less(W9_109471, Value(0.5), 3) && (({ Value t261258 = get(self, NM(174), SITE(170112)); (num(t261258) - num(get(n3_109470, NM(4010), SITE(170113)))); }) > 55.0)) && !truthy(get(get(n3_109470, NM(2251), SITE(170114)), NM(1163), SITE(170115)))) && (({ Value t261259 = get(self, NM(563), SITE(170116)); (num(t261259) - num(get(get(self, NM(3034), SITE(170117)), NM(4007), SITE(170118)))); }) > 3.0)) && less(S44_109472, Value(1.0), 1))) {
{
(void)({ const double t261260 = 1.0; set(get(n3_109470, NM(2251), SITE(170119)), NM(1163), Value(t261260), SITE(170120)); t261260; });
(void)({ Value t261262 = get(self, NM(3034), SITE(170122)); ({ const Value t261261 = get(self, NM(563), SITE(170121)); set(t261262, NM(4007), t261261, SITE(170123)); t261261; }); });
({ const Value t261263 = n3_109470; const Value t261265 = get(t261263, NM(4009), SITE(170124)); const double t261266 = (num(t261265) + 1.0); set(t261263, NM(4009), Value(t261266), SITE(170125)); t261266; });
return ({ const Value t261267 = self; ({ const Value t261268[] = {Value(0.0), TX(14418), made(SHAPE(2565), {Value(0.3)})}; invoke(t261267, NM(1112), SITE(170126), t261268, uint32_t(3)); }); });
}
}
Value bag2_109474 = listed({TX(14411), TX(14411), TX(1182), TX(1182), TX(14425), TX(1402), TX(969), TX(1431)});
if (less(W9_109471, Value(0.3), 1)) {
(void)({ const Value t261269 = bag2_109474; ({ const Value t261270[] = {TX(1675), TX(14408), TX(1239)}; invoke(t261269, NM(2), SITE(170127), t261270, uint32_t(3)); }); });
}
if (less(W9_109471, Value(0.6), 1)) {
(void)({ const Value t261271 = bag2_109474; ({ const Value t261272[] = {TX(777), TX(14420), TX(1675)}; invoke(t261271, NM(2), SITE(170128), t261272, uint32_t(3)); }); });
}
({ const Value t261273 = n3_109470; const Value t261275 = get(t261273, NM(4009), SITE(170129)); const double t261276 = (num(t261275) + 1.0); set(t261273, NM(4009), Value(t261276), SITE(170130)); t261276; });
(void)({ const Value t261277 = self; ({ const Value t261278[] = {Value(0.0), element(bag2_109474, double(i32(({ Value t261280 = ({ const Value t261279 = self; invoke(t261279, NM(1391), SITE(170131), nullptr, uint32_t(0)); }); (num(t261280) * num(lengthOf(bag2_109474, SITE(170132)))); })) | i32(0.0))), made(SHAPE(2575), {Value(0.0), Value(true)})}; invoke(t261277, NM(1112), SITE(170133), t261278, uint32_t(3)); }); });
return undefined;
}
// function 160093
Value w18676(const Call& c) { (void)c;     Value e_109722 = c[0]; 
return Value((({ Value t262209 = ({ const Value t262205 = get(e_109722, NM(1751), SITE(170971)); truthy(t262205) ? t262205 : ({ const Value t262203 = e_109722; ({ const Value t262204[] = {TX(633)}; invoke(t262203, NM(81), SITE(170972), t262204, uint32_t(1)); }); }); }); (num(t262209) * num(({ Value t262208 = ({ Value t262207 = ({ Value t262206 = get(e_109722, NM(426), SITE(170973)); add(t262206, get(e_109722, NM(4081), SITE(170974))); }); add(t262207, Value((0.3 * num(get(e_109722, NM(502), SITE(170975)))))); }); add(t262208, Value((0.3 * num(get(e_109722, NM(549), SITE(170976)))))); }))); }) * 0.35));
}
// function 160095
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value e_109724 = c[0]; 
return Value(({ double t262228 = ({ double t262226 = ({ Value t262223 = ({ Value t262220 = ({ const Value t262217[] = {e_109724, TX(2214)}; call(G.at16_5353, undefined, t262217, uint32_t(2)); }); add(t262220, Value(({ double t262219 = (0.6 * num(({ const Value t262218[] = {e_109724, TX(14437), TX(581)}; call(G.at16_5353, undefined, t262218, uint32_t(3)); }))); (t262219 * num(get(e_109724, NM(1751), SITE(170981)))); }))); }); (num(t262223) * num(({ Value t262222 = ({ double t262221 = (num(get(e_109724, NM(426), SITE(170982))) * 1.2); add(Value(t262221), get(e_109724, NM(549), SITE(170983))); }); add(t262222, Value((0.25 * num(get(e_109724, NM(502), SITE(170984)))))); }))); }); (t262226 * num(({ const Value t262224 = e_109724; ({ const Value t262225[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t262224, NM(652), SITE(170985), t262225, uint32_t(3)); }); }))); }); (t262228 * num(({ const Value t262227[] = {get(e_109724, NM(608), SITE(170986)), Value(10.0), Value(15.0)}; call(G.up3_5351, undefined, t262227, uint32_t(3)); }))); }));
}
// function 160166
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109791 = c[0]; 
return Value((({ Value t262708 = ({ const Value t262705[] = {e_109791, TX(14451), TX(14452), TX(14454)}; call(G.at16_5353, undefined, t262705, uint32_t(4)); }); (num(t262708) * num(({ Value t262707 = ({ double t262706 = (0.5 * num(get(e_109791, NM(502), SITE(171212)))); add(Value(t262706), get(e_109791, NM(426), SITE(171213))); }); add(t262707, Value((0.6 * num(get(e_109791, NM(549), SITE(171214)))))); }))); }) * 0.7));
}
// function 160179
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109802 = c[0]; 
return Value((({ Value t262776 = ({ Value t262773 = ({ const Value t262770 = e_109802; ({ const Value t262771[] = {TX(34)}; invoke(t262770, NM(81), SITE(171251), t262771, uint32_t(1)); }); }); add(t262773, Value((0.5 * num(({ const Value t262772[] = {e_109802, TX(1292), TX(13265)}; call(G.at16_5353, undefined, t262772, uint32_t(3)); }))))); }); (num(t262776) * num(({ const Value t262774 = e_109802; ({ const Value t262775[] = {Value((-4.0)), Value(1.0)}; invoke(t262774, NM(624), SITE(171252), t262775, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160191
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109814 = c[0]; 
return Value((({ Value t262843 = ({ Value t262841 = ({ const Value t262838 = e_109814; ({ const Value t262839[] = {TX(34)}; invoke(t262838, NM(81), SITE(171285), t262839, uint32_t(1)); }); }); add(t262841, ({ const Value t262840[] = {e_109814, TX(13265)}; call(G.at16_5353, undefined, t262840, uint32_t(2)); })); }); (num(t262843) * num(({ Value t262842 = get(e_109814, NM(502), SITE(171286)); add(t262842, Value((0.5 * num(get(e_109814, NM(426), SITE(171287)))))); }))); }) * 0.35));
}
// function 160256
Value w18828(const Call& c) { Globals& G = *now_; (void)c;     Value e_109874 = c[0]; 
return Value((({ double t263359 = (truthy(({ const Value t263350 = ({ const Value t263346 = e_109874; ({ const Value t263347[] = {Value(2500.0)}; invoke(t263346, NM(450), SITE(171501), t263347, uint32_t(1)); }); }); truthy(t263350) ? t263350 : ({ const Value t263348 = e_109874; ({ const Value t263349[] = {TX(486)}; invoke(t263348, NM(81), SITE(171502), t263349, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t263359 * num(((equal(get(e_109874, NM(104), SITE(171511)), TX(49)) || equal(get(e_109874, NM(104), SITE(171512)), TX(56))) ? (equal(get(e_109874, NM(560), SITE(171506)), Value(365.0)) ? ({ const Value t263351[] = {get(e_109874, NM(633), SITE(171503)), Value(23.7), Value(23.95)}; call(G.up3_5351, undefined, t263351, uint32_t(3)); }) : Value((equal(get(e_109874, NM(560), SITE(171505)), Value(1.0)) ? (1.0 - num(({ const Value t263352[] = {get(e_109874, NM(633), SITE(171504)), Value(0.8), Value(1.3)}; call(G.up3_5351, undefined, t263352, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109874, NM(104), SITE(171510)), TX(531)) ? Value(({ double t263357 = ({ double t263355 = (equal(get(e_109874, NM(2136), SITE(171507)), Value(6.0)) ? 1.0 : 0.0); (t263355 * num(({ const Value t263353 = e_109874; ({ const Value t263354[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t263353, NM(652), SITE(171508), t263354, uint32_t(3)); }); }))); }); (t263357 * num(({ const Value t263356[] = {e_109874, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5354, undefined, t263356, uint32_t(4)); }))); })) : (equal(get(e_109874, NM(560), SITE(171509)), Value(185.0)) ? ({ const Value t263358[] = {e_109874, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5354, undefined, t263358, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 160503
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value e_110078 = c[0]; 
return Value(({ double t264545 = ({ double t264543 = ({ Value t264540 = ({ Value t264537 = get(e_110078, NM(549), SITE(172141)); add(t264537, Value((0.7 * num(get(e_110078, NM(426), SITE(172142)))))); }); (num(t264540) * num(({ const Value t264538 = e_110078; ({ const Value t264539[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t264538, NM(652), SITE(172143), t264539, uint32_t(3)); }); }))); }); (t264543 * num(({ const Value t264541 = e_110078; ({ const Value t264542[] = {TX(2239), TX(14446), TX(486)}; invoke(t264541, NM(81), SITE(172144), t264542, uint32_t(3)); }); }))); }); (t264545 * num(({ const Value t264544[] = {get(e_110078, NM(608), SITE(172145)), Value(14.0), Value(20.0)}; call(G.up4_5373, undefined, t264544, uint32_t(3)); }))); }));
}
// step 160625
Value w19045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110132 = c[0]; Value dt_110133 = c[1]; 
(void)({ const Value t264754 = self; const Value t264756 = get(t264754, NM(174), SITE(172311)); const Value t264757 = add(t264756, dt_110133); set(t264754, NM(174), t264757, SITE(172312)); t264757; });
Value t_110134 = get(self, NM(174), SITE(172313));
(void)({ const Value t264761 = ({ const Value t264760 = get(o_110132, NM(1912), SITE(172314)); !t264760.none() ? t264760 : ({ Value t264759 = get(self, NM(1912), SITE(172315)); add(t264759, Value(((num(({ const Value t264758 = get(o_110132, NM(1992), SITE(172316)); truthy(t264758) ? t264758 : Value(0.0); })) / 3.6) * num(dt_110133)))); }); }); set(self, NM(1912), t264761, SITE(172317)); t264761; });
double kmh_110135 = std::fabs(num(({ const Value t264762 = get(o_110132, NM(1992), SITE(172318)); truthy(t264762) ? t264762 : Value(0.0); })));
(void)({ const Value t264763 = o_110132; set(self, NM(3181), t264763, SITE(172319)); t264763; });
Value room9_110136 = (equal(get(o_110132, NM(104), SITE(172325)), TX(452)) ? ({ const Value t264770 = ({ Value t264765; t264765 = ({ const Value t264767 = ({ const Value t264766 = get(o_110132, NM(515), SITE(172320)); if (t264766.none()) goto L264764; get(t264766, NM(104), SITE(172321)); }); if (t264767.none()) goto L264764; const Value t264768 = get(t264767, NM(2091), SITE(172322)); if (t264768.none()) goto L264764; ({ const Value t264769[] = {get(o_110132, NM(515), SITE(172323)), get(self, NM(1912), SITE(172324))}; call(t264768, t264767, t264769, uint32_t(2)); }); }); L264764: t264765; }); truthy(t264770) ? t264770 : TX(2); }) : null);
if ((!truthy(get(o_110132, NM(104), SITE(172326))) || equal(room9_110136, TX(2)))) {
{
(void)({ const Value t264771 = Value(array()); set(self, NM(779), t264771, SITE(172327)); t264771; });
(void)({ const Value t264772 = get(self, NM(4084), SITE(172328)); invoke(t264772, NM(478), SITE(172329), nullptr, uint32_t(0)); });
(void)({ const Value t264773 = Value(array()); set(self, NM(4085), t264773, SITE(172330)); t264773; });
(void)({ const Value t264774 = ((kmh_110135 < 3.0) ? add(get(self, NM(757), SITE(172331)), dt_110133) : Value(0.0)); set(self, NM(757), t264774, SITE(172332)); t264774; });
if (truthy(get(o_110132, NM(104), SITE(172333)))) {
(void)({ const Value t264775 = self; ({ const Value t264776[] = {o_110132}; invoke(t264775, NM(4094), SITE(172334), t264776, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t264777 = get(self, NM(4095), SITE(172335)); !equal(t264777, get(o_110132, NM(104), SITE(172336))); })) {
{
if (truthy(get(self, NM(4095), SITE(172337)))) {
{
Value p_110139 = get(self, NM(1912), SITE(172338));
(void)({ const Value t264778 = self; invoke(t264778, NM(478), SITE(172339), nullptr, uint32_t(0)); });
(void)({ const Value t264779 = p_110139; set(self, NM(1912), t264779, SITE(172340)); t264779; });
}
}
(void)({ const Value t264780 = get(o_110132, NM(104), SITE(172341)); set(self, NM(4095), t264780, SITE(172342)); t264780; });
}
}
if ((((num(t_110134) - num(get(self, NM(256), SITE(172343)))) > 1.0) || !truthy(get(self, NM(472), SITE(172344))))) {
{
(void)({ const Value t264781 = t_110134; set(self, NM(256), t264781, SITE(172345)); t264781; });
(void)({ const Value t264782 = self; ({ const Value t264783[] = {o_110132}; invoke(t264782, NM(4096), SITE(172346), t264783, uint32_t(1)); }); });
(void)({ const Value t264786 = ({ const Value t264784 = self; ({ const Value t264785[] = {o_110132}; invoke(t264784, NM(2872), SITE(172347), t264785, uint32_t(1)); }); }); set(self, NM(472), t264786, SITE(172348)); t264786; });
(void)({ const Value t264787 = self; ({ const Value t264788[] = {Value(kmh_110135)}; invoke(t264787, NM(234), SITE(172349), t264788, uint32_t(1)); }); });
(void)({ const Value t264789 = self; invoke(t264789, NM(697), SITE(172350), nullptr, uint32_t(0)); });
}
}
Value e_110137 = get(self, NM(472), SITE(172351));
(void)({ const double t264790 = kmh_110135; set(e_110137, NM(1992), Value(t264790), SITE(172352)); t264790; });
(void)({ const Value t264791 = self; const Value t264793 = get(t264791, NM(4078), SITE(172353)); const Value t264794 = add(t264793, Value(({ double t264798 = ({ Value t264796 = ({ const Value t264795 = get(o_110132, NM(4097), SITE(172354)); truthy(t264795) ? t264795 : Value(0.0); }); (num(t264796) - num(get(self, NM(4078), SITE(172355)))); }); (t264798 * num(({ const Value t264797[] = {Value((num(dt_110133) * 5.0))}; call(G.lim4_5372, undefined, t264797, uint32_t(1)); }))); }))); set(t264791, NM(4078), t264794, SITE(172356)); t264794; });
double open11_110138 = ((kmh_110135 > 45.0) ? 0.0 : (truthy(get(o_110132, NM(2543), SITE(172358))) ? (0.3 * num(({ const Value t264799[] = {Value((1.0 - (num(get(self, NM(4078), SITE(172357))) * 3.0)))}; call(G.lim4_5372, undefined, t264799, uint32_t(1)); }))) : 1.0));
(void)({ const Value t264800 = self; const Value t264802 = get(t264800, NM(144), SITE(172359)); const Value t264803 = add(t264802, Value(({ double t264805 = (open11_110138 - num(get(self, NM(144), SITE(172360)))); (t264805 * num(({ const Value t264804[] = {Value((num(dt_110133) * (less(Value(open11_110138), get(self, NM(144), SITE(172361)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5372, undefined, t264804, uint32_t(1)); }))); }))); set(t264800, NM(144), t264803, SITE(172362)); t264803; });
(void)({ const Value t264806 = ((kmh_110135 < 3.0) ? add(get(self, NM(757), SITE(172363)), dt_110133) : Value(0.0)); set(self, NM(757), t264806, SITE(172364)); t264806; });
if ((less(get(self, NM(4078), SITE(172365)), Value(0.33), 1) && less(t_110134, ({ const Value t264807 = get(get(self, NM(2205), SITE(172366)), NM(4078), SITE(172367)); !t264807.none() ? t264807 : Value((-9.0)); }), 1))) {
{
(void)({ Value t264809 = get(self, NM(2205), SITE(172368)); ({ const Value t264808 = add(t_110134, Value(1.5)); set(t264809, NM(4078), t264808, SITE(172369)); t264808; }); });
(void)({ const Value t264810 = self; ({ const Value t264811[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t264810, NM(1169), SITE(172370), t264811, uint32_t(3)); }); });
if (less(({ const Value t264812 = self; invoke(t264812, NM(1391), SITE(172371), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t264813 = self; ({ const Value t264814[] = {Value(1.2), Value(0.7)}; invoke(t264813, NM(1737), SITE(172372), t264814, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t264817 = ({ const Value t264815 = get(o_110132, NM(1023), SITE(172373)); !truthy(t264815) ? t264815 : Value(!truthy(get(self, NM(4098), SITE(172374)))); }); !truthy(t264817) ? t264817 : Value(less(t_110134, ({ const Value t264816 = get(get(self, NM(2205), SITE(172375)), NM(1023), SITE(172376)); !t264816.none() ? t264816 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t264819 = get(self, NM(2205), SITE(172377)); ({ const Value t264818 = add(t_110134, Value(7.0)); set(t264819, NM(1023), t264818, SITE(172378)); t264818; }); });
(void)({ const Value t264820 = self; ({ const Value t264821[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t264820, NM(1169), SITE(172379), t264821, uint32_t(3)); }); });
(void)({ const Value t264822 = self; ({ const Value t264823[] = {Value(0.9), Value(0.85)}; invoke(t264822, NM(1737), SITE(172380), t264823, uint32_t(2)); }); });
}
}
(void)({ const bool t264824 = !!truthy(get(o_110132, NM(1023), SITE(172381))); set(self, NM(4098), Value(t264824), SITE(172382)); t264824; });
if (truthy(({ const Value t264826 = get(o_110132, NM(838), SITE(172383)); !truthy(t264826) ? t264826 : Value(less(t_110134, ({ const Value t264825 = get(get(self, NM(2205), SITE(172384)), NM(838), SITE(172385)); !t264825.none() ? t264825 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t264828 = get(self, NM(2205), SITE(172386)); ({ const Value t264827 = add(t_110134, Value(75.0)); set(t264828, NM(838), t264827, SITE(172387)); t264827; }); });
(void)({ const Value t264829 = self; ({ const Value t264830[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t264829, NM(1737), SITE(172388), t264830, uint32_t(3)); }); });
}
}
(void)({ const Value t264831 = self; ({ const Value t264832[] = {o_110132, dt_110133}; invoke(t264831, NM(4099), SITE(172389), t264832, uint32_t(2)); }); });
(void)({ const Value t264833 = self; ({ const Value t264834[] = {o_110132}; invoke(t264833, NM(2227), SITE(172390), t264834, uint32_t(1)); }); });
(void)({ const Value t264835 = self; ({ const Value t264836[] = {o_110132}; invoke(t264835, NM(1435), SITE(172391), t264836, uint32_t(1)); }); });
(void)({ const Value t264837 = self; ({ const Value t264838[] = {o_110132, dt_110133}; invoke(t264837, NM(3619), SITE(172392), t264838, uint32_t(2)); }); });
(void)({ const Value t264839 = self; ({ const Value t264840[] = {o_110132}; invoke(t264839, NM(4100), SITE(172393), t264840, uint32_t(1)); }); });
{ Value i_110140 = lengthOf(get(self, NM(2177), SITE(172394)), SITE(172395));
for (; truthy(({ const double t264842 = num(i_110140); i_110140 = Value((t264842 - 1.0)); t264842; })); ) {
if (less(get(({ Value t264843 = get(self, NM(2177), SITE(172396)); element(t264843, i_110140); }), NM(81), SITE(172397)), t_110134, 2)) {
(void)({ const Value t264846 = element(({ const Value t264844 = get(self, NM(2177), SITE(172398)); ({ const Value t264845[] = {i_110140, Value(1.0)}; invoke(t264844, NM(540), SITE(172399), t264845, uint32_t(2)); }); }), 0.0); invoke(t264846, NM(1140), SITE(172400), nullptr, uint32_t(0)); });
}
} }
if (less(t_110134, get(self, NM(3674), SITE(172401)), 1)) {
{
(void)({ const Value t264847 = add(t_110134, get(self, NM(698), SITE(172402))); set(self, NM(3674), t264847, SITE(172403)); t264847; });
(void)({ const Value t264850 = add(t_110134, Value((less(get(e_110137, NM(549), SITE(172406)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t264848 = self; invoke(t264848, NM(1391), SITE(172404), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t264849 = self; invoke(t264849, NM(1391), SITE(172405), nullptr, uint32_t(0)); }))))))); set(self, NM(2349), t264850, SITE(172407)); t264850; });
(void)({ const double t264853 = ({ double t264852 = ((num(get(self, NM(2349), SITE(172408))) - num(t_110134)) + 28.0); (t264852 + (45.0 * num(({ const Value t264851 = self; invoke(t264851, NM(1391), SITE(172409), nullptr, uint32_t(0)); })))); }); set(self, NM(698), Value(t264853), SITE(172410)); t264853; });
}
}
if (((kmh_110135 < 62.0) && !truthy(get(e_110137, NM(695), SITE(172411))))) {
{
for (Walk t264854(get(self, NM(779), SITE(172412))); t264854.next();) { Value r4_110141 = t264854.now();
if (less(t_110134, get(r4_110141, NM(113), SITE(172413)), 3)) {
(void)({ const Value t264855 = self; ({ const Value t264856[] = {r4_110141}; invoke(t264855, NM(467), SITE(172414), t264856, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t264857 = self; ({ const Value t264858[] = {Value(kmh_110135)}; invoke(t264857, NM(4101), SITE(172415), t264858, uint32_t(1)); }); });
for (Walk t264859(get(self, NM(779), SITE(172416))); t264859.next();) { Value r4_110142 = t264859.now();
(void)({ const Value t264860 = r4_110142; const Value t264862 = get(t264860, NM(7), SITE(172417)); const Value t264863 = add(t264862, Value((num(get(r4_110142, NM(2877), SITE(172418))) * num(dt_110133)))); set(t264860, NM(7), t264863, SITE(172419)); t264863; });
}
return undefined;
}
// function 160754
Value w19058(const Call& c) { (void)c;     Value k_110196 = c[0]; 
return ({ const Value t265054 = k_110196; ({ const Value t265055[] = {regex(TX(14487), ""), TX(2)}; invoke(t265054, NM(1662), SITE(172598), t265055, uint32_t(2)); }); });
}
// function 160796
Value w19065(const Call& c) { (void)c;   const Value spl_110207 = c.fn->held_()[0];  Value q2_110217 = c[0]; 
return Value((({ Value t265184 = get(q2_110217, NM(4105), SITE(172743)); less(t265184, Value((num(spl_110207) - 9.0)), 1); }) && less(get(q2_110217, NM(4105), SITE(172744)), Value(40.0), 1)));
}
// set 162349
Value w19227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267540 = c[0]; if (t267540.undef()) t267540 = Value(object()); const Value t267541 = t267540; needObject(t267541); Value level2_110905 = get(t267541, NM(677), SITE(174996)); Value volume_110906 = get(t267541, NM(2550), SITE(174997)); Value mic_110907 = get(t267541, NM(967), SITE(174998)); 
if (!looseEqual(level2_110905, null)) {
(void)({ const Value t267543 = ({ const Value t267542[] = {Value(num(level2_110905)), Value(0.0), Value(1.6)}; call(G.lim6_5407, undefined, t267542, uint32_t(3)); }); set(self, NM(677), t267543, SITE(174999)); t267543; });
}
if (!looseEqual(volume_110906, null)) {
(void)({ const Value t267545 = ({ const Value t267544[] = {Value(num(volume_110906)), Value(0.0), Value(1.6)}; call(G.lim6_5407, undefined, t267544, uint32_t(3)); }); set(self, NM(2550), t267545, SITE(175000)); t267545; });
}
if (!looseEqual(mic_110907, null)) {
(void)({ const Value t267547 = ({ const Value t267546[] = {Value(double(i32(num(mic_110907)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5407, undefined, t267546, uint32_t(3)); }); set(self, NM(967), t267547, SITE(175001)); t267547; });
}
(void)({ const Value t267548 = self; invoke(t267548, NM(610), SITE(175002), nullptr, uint32_t(0)); });
return undefined;
}
// function 162544
Value w19250(const Call& c) { (void)c;     Value id_110986 = c[0]; 
return ({ const Value t267791 = id_110986; ({ const Value t267792[] = {add(({ const Value t267793 = id_110986; ({ const Value t267794[] = {TX(2884)}; invoke(t267793, NM(230), SITE(175236), t267794, uint32_t(1)); }); }), Value(1.0))}; invoke(t267791, NM(74), SITE(175237), t267792, uint32_t(1)); }); });
}
// function 162867
Value w19345(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268500 = listOf(c[0]); Value w_111227 = element(t268500, 0.0); Value c2_111228 = element(t268500, 1.0); 
return Value((({ Value t268502 = get(c2_111228, NM(110), SITE(175768)); less(t268502, add(({ Value t268501 = G.LIMIT_5418; element(t268501, get(get(self, NM(76), SITE(175769)), NM(110), SITE(175770))); }), Value(0.001)), 1); }) || !truthy(({ const Value t268503 = self; ({ const Value t268504[] = {({ Value t268505 = add(w_111227, TX(67)); add(t268505, get(c2_111228, NM(91), SITE(175771))); })}; invoke(t268503, NM(2941), SITE(175772), t268504, uint32_t(1)); }); }))));
}
// helps 163086
Value w19371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111302 = c[0]; Value dt_111303 = c[1]; 
Value m3_111304 = get(self, NM(1785), SITE(176010)); Value sc_111305 = get(self, NM(2217), SITE(176011)); Value A3_111306 = ({ Value t268752 = G.ART2_708; element(t268752, get(self, NM(532), SITE(176012))); }); Value home2_111307 = add(({ Value t268753 = get(A3_111306, NM(166), SITE(176013)); add(t268753, Value((equal(get(sc_111305, NM(83), SITE(176014)), TX(529)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_111308 = add(get(A3_111306, NM(166), SITE(176015)), Value(0.47)); Value bad_111309 = (less(get(t_111302, NM(1326), SITE(176020)), Value(0.02), 1) ? TX(2936) : (less(get(t_111302, NM(2001), SITE(176019)), Value(0.0), 2) ? TX(1566) : (less(get(t_111302, NM(2008), SITE(176018)), Value(0.0), 2) ? TX(178) : (less(get(t_111302, NM(2260), SITE(176017)), Value(0.0), 1) ? TX(11935) : (less(get(t_111302, NM(2596), SITE(176016)), Value(0.0), 2) ? TX(14045) : TX(2))))));
if ((equal(get(m3_111304, NM(7), SITE(176021)), null) || ({ Value t268754 = get(m3_111304, NM(532), SITE(176022)); !equal(t268754, get(self, NM(532), SITE(176023))); }))) {
{
(void)({ const Value t268755 = home2_111307; set(m3_111304, NM(7), t268755, SITE(176024)); t268755; });
(void)({ const Value t268756 = get(self, NM(532), SITE(176025)); set(m3_111304, NM(532), t268756, SITE(176026)); t268756; });
(void)({ const Value t268757 = Value(array()); set(m3_111304, NM(780), t268757, SITE(176027)); t268757; });
(void)({ const Value t268758 = TX(2); set(m3_111304, NM(84), t268758, SITE(176028)); t268758; });
(void)({ const double t268759 = 0.0; set(m3_111304, NM(1964), Value(t268759), SITE(176029)); t268759; });
}
}
if (truthy(({ const Value t268764 = get(self, NM(2515), SITE(176030)); !truthy(t268764) ? t268764 : Value((({ const Value t268760 = get(self, NM(2515), SITE(176031)); const Value t268762 = get(t268760, NM(174), SITE(176032)); const double t268763 = (num(t268762) - num(dt_111303)); set(t268760, NM(174), Value(t268763), SITE(176033)); t268763; }) <= 0.0)); }))) {
(void)({ const Value t268765 = null; set(self, NM(2515), t268765, SITE(176034)); t268765; });
}
if ((!equal(bad_111309, get(m3_111304, NM(1691), SITE(176035))) && !truthy(({ const Value t268767 = ({ const bool t268766 = equal(get(m3_111304, NM(1691), SITE(176036)), TX(2936)); !t268766 ? Value(t268766) : bad_111309; }); !truthy(t268767) ? t268767 : Value(less(get(sc_111305, NM(2639), SITE(176037)), Value(0.95), 0)); })))) {
{
Value was_111312 = get(m3_111304, NM(1691), SITE(176038));
(void)({ const Value t268768 = bad_111309; set(m3_111304, NM(1691), t268768, SITE(176039)); t268768; });
(void)({ const Value t268769 = Value(array()); set(m3_111304, NM(780), t268769, SITE(176040)); t268769; });
(void)({ const Value t268770 = TX(2); set(m3_111304, NM(84), t268770, SITE(176041)); t268770; });
if (!truthy(bad_111309)) {
{
if ((std::fabs((num(get(m3_111304, NM(7), SITE(176042))) - num(home2_111307))) > 0.05)) {
(void)({ const Value t268771 = listed({made(SHAPE(2661), {home2_111307, Value(2.2)})}); set(m3_111304, NM(780), t268771, SITE(176043)); t268771; });
}
(void)({ const double t268772 = 0.0; set(m3_111304, NM(174), Value(t268772), SITE(176044)); t268772; });
}
} else {
if (!equal(was_111312, TX(2936))) {
{
Value back6_111316 = listed({made(SHAPE(2662), {Value(0.0)}), f19373(home2_111307, MISSING), made(SHAPE(2663), {Value(0.0)})}); Value still13_111317 = made(SHAPE(2664), {Value(1.0), TX(1385)}); Value w_111318 = (equal(get(sc_111305, NM(2009), SITE(176048)), Value(1.0)) ? get(({ const Value t268773 = get(A3_111306, NM(236), SITE(176045)); ({ const Value t268774[] = {Value((-1.0))}; invoke(t268773, NM(81), SITE(176046), t268774, uint32_t(1)); }); }), NM(7), SITE(176047)) : Value(0.0));
(void)({ const Value t268787 = element(made(SHAPE(2665), {({ Arr* t268775 = array(9); t268775->push(f19372(({ const Value t268776[] = {get(G.SAY5_5438, NM(1326), SITE(176049))}; call(G.any_5437, undefined, t268776, uint32_t(1)); }))); t268775->push(f19374(TX(1385), 0.5, undefined)); t268775->push(made(SHAPE(2663), {Value(1.0)})); t268775->push(f19373(near14_111308, 3.0)); t268775->push(made(SHAPE(2666), {Value(6.6), TX(1216), TX(2786)})); t268775->push(f19374(TX(509), 1.2, TX(2786))); t268775->push(f19372(({ const Value t268777[] = {get(G.SAY5_5438, NM(143), SITE(176050))}; call(G.any_5437, undefined, t268777, uint32_t(1)); }))); t268775->push(f19374(TX(509), 2.4, TX(2786))); spread(t268775, back6_111316); Value{t268775}; }), ({ Arr* t268778 = array(8); t268778->push(still13_111317); t268778->push(f19374(TX(1385), 1.0, undefined)); t268778->push(f19373(near14_111308, MISSING)); t268778->push(f19374(TX(1212), 1.6, undefined)); t268778->push(f19372(({ const Value t268779[] = {get(G.SAY5_5438, NM(2001), SITE(176051))}; call(G.any_5437, undefined, t268779, uint32_t(1)); }))); t268778->push(f19374(TX(1445), 2.6, undefined)); t268778->push(f19374(TX(1379), 3.4, TX(4621))); spread(t268778, back6_111316); Value{t268778}; }), ({ Arr* t268780 = array(8); t268780->push(still13_111317); t268780->push(f19374(TX(1385), 0.8, undefined)); t268780->push(f19373(near14_111308, MISSING)); t268780->push(f19374(TX(1571), 2.6, undefined)); t268780->push(f19372(({ const Value t268781[] = {get(G.SAY5_5438, NM(488), SITE(176052))}; call(G.any_5437, undefined, t268781, uint32_t(1)); }))); t268780->push(f19374(TX(1212), 2.6, undefined)); t268780->push(f19374(TX(1379), 3.2, TX(4621))); spread(t268780, back6_111316); Value{t268780}; }), ({ Arr* t268782 = array(12); t268782->push(still13_111317); t268782->push(f19374(TX(1212), 1.4, undefined)); t268782->push(f19372(({ const Value t268783[] = {get(G.SAY5_5438, NM(990), SITE(176053))}; call(G.any_5437, undefined, t268783, uint32_t(1)); }))); t268782->push(f19374(TX(1240), 2.6, undefined)); t268782->push(f19373(near14_111308, MISSING)); t268782->push(made(SHAPE(2662), {Value(1.0)})); t268782->push(made(SHAPE(2667), {add(w_111318, Value(0.5)), Value(1.1), Value(1.0)})); t268782->push(made(SHAPE(2668), {TX(588), Value(5.0), TX(1080), Value(1.0)})); t268782->push(made(SHAPE(2669), {Value(({ double t268785 = (num(get(A3_111306, NM(394), SITE(176054))) - 0.1); Jmin(t268785, num(add(({ const Value t268784 = get(sc_111305, NM(3462), SITE(176055)); !t268784.none() ? t268784 : Value((num(get(A3_111306, NM(394), SITE(176056))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(588)})); t268782->push(f19374(TX(1212), 1.4, undefined)); t268782->push(f19373(near14_111308, 1.5)); spread(t268782, back6_111316); Value{t268782}; }), listed({f19374(TX(1212), 1.5, undefined), f19372(({ const Value t268786[] = {get(G.SAY5_5438, NM(575), SITE(176057))}; call(G.any_5437, undefined, t268786, uint32_t(1)); })), f19374(TX(1182), 2.6, undefined)})}), bad_111309); set(m3_111304, NM(780), t268787, SITE(176058)); t268787; });
}
}
}
}
}
Value s2_111310 = element(get(m3_111304, NM(780), SITE(176059)), 0.0);
(void)({ const double t268788 = 0.0; set(m3_111304, NM(762), Value(t268788), SITE(176060)); t268788; });
if (!truthy(s2_111310)) {
{
if (truthy(({ const Value t268789 = get(m3_111304, NM(1691), SITE(176061)); !truthy(t268789) ? t268789 : Value(less(get(m3_111304, NM(174), SITE(176062)), Value(0.0), 2)); }))) {
{
(void)({ const Value t268791 = ({ const Value t268790[] = {listed({TX(1399), TX(31), TX(1212), TX(1075), TX(31)})}; call(G.any_5437, undefined, t268790, uint32_t(1)); }); set(m3_111304, NM(361), t268791, SITE(176063)); t268791; });
(void)({ const double t268792 = (5.0 + (chance() * 6.0)); set(m3_111304, NM(174), Value(t268792), SITE(176064)); t268792; });
}
}
return undefined;
}
}
if (({ Value t268793 = get(s2_111310, NM(174), SITE(176065)); equal(t268793, ({ 0.0; undefined; })); })) {
(void)({ const double t268794 = 0.0; set(s2_111310, NM(174), Value(t268794), SITE(176066)); t268794; });
}
(void)({ const Value t268795 = s2_111310; const Value t268797 = get(t268795, NM(174), SITE(176067)); const Value t268798 = add(t268797, dt_111303); set(t268795, NM(174), t268798, SITE(176068)); t268798; });
bool done2_111311 = true;
if (({ Value t268799 = get(s2_111310, NM(84), SITE(176069)); !equal(t268799, ({ 0.0; undefined; })); })) {
(void)({ const Value t268800 = get(s2_111310, NM(84), SITE(176070)); set(m3_111304, NM(84), t268800, SITE(176071)); t268800; });
}
if (truthy(get(s2_111310, NM(757), SITE(176072)))) {
{
(void)({ const Value t268801 = get(s2_111310, NM(361), SITE(176073)); set(m3_111304, NM(361), t268801, SITE(176074)); t268801; });
(void)(done2_111311 = less(get(self, NM(1119), SITE(176075)), Value(0.4), 0));
}
} else {
if (({ Value t268802 = get(s2_111310, NM(1964), SITE(176076)); !equal(t268802, ({ 0.0; undefined; })); })) {
(void)({ const Value t268803 = get(s2_111310, NM(1964), SITE(176077)); set(m3_111304, NM(1964), t268803, SITE(176078)); t268803; });
} else {
if (truthy(get(s2_111310, NM(1182), SITE(176079)))) {
(void)({ const Value t268804 = made(SHAPE(2670), {get(s2_111310, NM(1182), SITE(176080)), Value(3.4)}); set(self, NM(2515), t268804, SITE(176081)); t268804; });
} else {
if (({ Value t268805 = get(s2_111310, NM(2445), SITE(176082)); !equal(t268805, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t268806 = (truthy(get(s2_111310, NM(2445), SITE(176083))) ? TX(2786) : TX(2)); set(m3_111304, NM(84), t268806, SITE(176084)); t268806; });
if (({ Value t268807 = get(self, NM(2038), SITE(176085)); !equal(t268807, Value(!!truthy(get(s2_111310, NM(2445), SITE(176086))))); })) {
{
(void)({ const bool t268808 = !!truthy(get(s2_111310, NM(2445), SITE(176087))); set(self, NM(2038), Value(t268808), SITE(176088)); t268808; });
(void)({ const bool t268809 = true; set(get(self, NM(103), SITE(176089)), NM(2580), Value(t268809), SITE(176090)); t268809; });
}
}
}
} else {
if (({ Value t268810 = get(s2_111310, NM(428), SITE(176091)); !equal(t268810, ({ 0.0; undefined; })); })) {
{
double d_111325 = ({ Value t268811 = get(s2_111310, NM(428), SITE(176092)); (num(t268811) - num(get(m3_111304, NM(7), SITE(176093)))); }); double e_111326 = (num(get(s2_111310, NM(296), SITE(176094))) * num(dt_111303));
(void)(done2_111311 = (std::fabs(d_111325) <= e_111326));
(void)({ const Value t268812 = (done2_111311 ? get(s2_111310, NM(428), SITE(176095)) : add(get(m3_111304, NM(7), SITE(176096)), Value((Jsign(d_111325) * e_111326)))); set(m3_111304, NM(7), t268812, SITE(176097)); t268812; });
(void)({ const Value t268814 = ({ const double t268813 = Jsign(d_111325); truthy(t268813) ? Value(t268813) : get(m3_111304, NM(370), SITE(176098)); }); set(m3_111304, NM(370), t268814, SITE(176099)); t268814; });
(void)({ const double t268815 = (truthy(get(s2_111310, NM(361), SITE(176100))) ? 0.0 : 1.0); set(m3_111304, NM(762), Value(t268815), SITE(176101)); t268815; });
(void)({ const Value t268817 = add(({ const Value t268816 = get(m3_111304, NM(655), SITE(176102)); truthy(t268816) ? t268816 : Value(0.0); }), Value((e_111326 / 0.42))); set(m3_111304, NM(655), t268817, SITE(176103)); t268817; });
if (truthy(get(s2_111310, NM(361), SITE(176104)))) {
(void)({ const Value t268818 = get(s2_111310, NM(361), SITE(176105)); set(m3_111304, NM(361), t268818, SITE(176106)); t268818; });
}
if (truthy(get(s2_111310, NM(935), SITE(176107)))) {
{
(void)({ const Value t268819 = TX(1080); set(m3_111304, NM(84), t268819, SITE(176108)); t268819; });
(void)({ const Value t268820 = self; ({ const Value t268821[] = {m3_111304}; invoke(t268820, NM(4178), SITE(176109), t268821, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t268822 = get(s2_111310, NM(361), SITE(176110)); set(m3_111304, NM(361), t268822, SITE(176111)); t268822; });
(void)(done2_111311 = ({ Value t268824 = get(s2_111310, NM(174), SITE(176112)); less(t268824, ({ const Value t268823 = get(s2_111310, NM(103), SITE(176113)); !t268823.none() ? t268823 : get(s2_111310, NM(1804), SITE(176114)); }), 3); }));
if (truthy(get(s2_111310, NM(935), SITE(176115)))) {
(void)({ const Value t268825 = self; ({ const Value t268826[] = {m3_111304}; invoke(t268825, NM(4178), SITE(176116), t268826, uint32_t(1)); }); });
}
if (truthy(get(s2_111310, NM(1804), SITE(176117)))) {
{
(void)({ const Value t268828 = ({ const Value t268827 = get(sc_111305, NM(940), SITE(176118)); truthy(t268827) ? t268827 : Value(object()); }); set(sc_111305, NM(940), t268828, SITE(176119)); t268828; });
(void)({ const Value t268829 = sc_111305; ({ const Value t268830[] = {made(SHAPE(2671), {add(get(m3_111304, NM(7), SITE(176120)), Value(0.1)), Value(M_PI), get(s2_111310, NM(174), SITE(176121))}), dt_111303}; invoke(t268829, NM(3810), SITE(176122), t268830, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_111310, NM(428), SITE(176123))) && !equal(get(s2_111310, NM(428), SITE(176124)), Value(0.0)))) {
(void)({ const double t268834 = (truthy(({ const Value t268833 = get(m3_111304, NM(1964), SITE(176128)); !truthy(t268833) ? t268833 : get(s2_111310, NM(935), SITE(176129)); })) ? (-1.0) : (truthy(({ const bool t268832 = ({ Value t268831 = get(m3_111304, NM(7), SITE(176125)); less(t268831, get(A3_111306, NM(166), SITE(176126)), 1); }); t268832 ? Value(t268832) : get(m3_111304, NM(1964), SITE(176127)); })) ? (-1.0) : 1.0)); set(m3_111304, NM(370), Value(t268834), SITE(176130)); t268834; });
}
if (done2_111311) {
{
(void)({ const Value t268835 = get(m3_111304, NM(780), SITE(176131)); invoke(t268835, NM(224), SITE(176132), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_111304, NM(780), SITE(176133)), SITE(176134)))) {
{
(void)({ const double t268836 = 0.0; set(m3_111304, NM(174), Value(t268836), SITE(176135)); t268836; });
(void)({ const Value t268837 = TX(2); set(m3_111304, NM(84), t268837, SITE(176136)); t268837; });
}
}
}
}
return undefined;
}
// room 163267
Value w19390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111395 = c[0]; Value w_111396 = c[1]; Value h4_111397 = c[2]; 
const Value t268985 = get(self, NM(296), SITE(176307)); needObject(t268985); Value k_111398 = get(t268985, NM(152), SITE(176308)); Value X_111399 = get(t268985, NM(481), SITE(176309)); Value g_111400 = get(get(self, NM(296), SITE(176310)), NM(8), SITE(176311)); Value A3_111401 = ({ Value t268986 = G.ART2_708; element(t268986, get(self, NM(532), SITE(176312))); }); bool plane2_111402 = equal(get(get(self, NM(2217), SITE(176313)), NM(83), SITE(176314)), TX(529)); Value W9_111403 = get(self, NM(158), SITE(176315)); Value B14_111404 = get(self, NM(456), SITE(176316)); double top3_111405 = Jmax(8.0, (num(h4_111397) * 0.055)); Value box11_111406 = Value(function(w19391, "box11", 5, {x_111395}, 2)); Value foot8_111407 = Value(function(w19392, "foot8", 3, {x_111395, k_111398}, 2));
Value G23_111408 = ({ const Value t268987 = x_111395; ({ const Value t268988[] = {Value(0.0), Value(top3_111405), Value(0.0), W9_111403}; invoke(t268987, NM(301), SITE(176317), t268988, uint32_t(4)); }); });
(void)({ const Value t268989 = G23_111408; ({ const Value t268990[] = {Value(0.0), TX(333)}; invoke(t268989, NM(45), SITE(176318), t268990, uint32_t(2)); }); });
(void)({ const Value t268991 = G23_111408; ({ const Value t268992[] = {Value(0.22), TX(14561)}; invoke(t268991, NM(45), SITE(176319), t268992, uint32_t(2)); }); });
(void)({ const Value t268993 = G23_111408; ({ const Value t268994[] = {Value(1.0), TX(14562)}; invoke(t268993, NM(45), SITE(176320), t268994, uint32_t(2)); }); });
(void)({ const Value t268995 = G23_111408; set(x_111395, NM(27), t268995, SITE(176321)); t268995; });
(void)({ const Value t268996 = x_111395; ({ const Value t268997[] = {Value(0.0), Value(0.0), w_111396, W9_111403}; invoke(t268996, NM(46), SITE(176322), t268997, uint32_t(4)); }); });
(void)({ const Value t268998 = TX(14563); set(x_111395, NM(27), t268998, SITE(176323)); t268998; });
double P15_111409 = (2.1 * num(k_111398));
{ double q3_111429 = Jmod(({ Value t269001 = ({ const Value t269000[] = {get(A3_111401, NM(394), SITE(176324))}; call(X_111399, undefined, t269000, uint32_t(1)); }); (num(t269001) - (0.9 * num(k_111398))); }), P15_111409);
for (; less(Value(q3_111429), w_111396, 0); (void)(q3_111429 = (q3_111429 + P15_111409))) {
(void)({ const Value t269002 = x_111395; ({ const Value t269003[] = {Value(q3_111429), Value(top3_111405), Value(1.0), Value((num(W9_111403) - top3_111405))}; invoke(t269002, NM(46), SITE(176325), t269003, uint32_t(4)); }); });
} }
(void)({ const Value t269004 = TX(14564); set(x_111395, NM(27), t269004, SITE(176326)); t269004; });
(void)({ const Value t269005 = x_111395; ({ const Value t269006[] = {Value(0.0), Value((num(W9_111403) - (2.1 * num(k_111398)))), w_111396, Value(1.0)}; invoke(t269005, NM(46), SITE(176327), t269006, uint32_t(4)); }); });
(void)({ const Value t269007 = TX(4224); set(x_111395, NM(27), t269007, SITE(176328)); t269007; });
(void)({ const Value t269008 = x_111395; ({ const Value t269009[] = {Value(0.0), Value((num(W9_111403) - (0.32 * num(k_111398)))), w_111396, Value((0.32 * num(k_111398)))}; invoke(t269008, NM(46), SITE(176329), t269009, uint32_t(4)); }); });
(void)({ const Value t269010 = G.RED21_5436; set(x_111395, NM(27), t269010, SITE(176330)); t269010; });
(void)({ const Value t269011 = x_111395; ({ const Value t269012[] = {Value(0.0), Value((num(W9_111403) - (0.34 * num(k_111398)))), w_111396, Value(Jmax(1.0, (0.025 * num(k_111398))))}; invoke(t269011, NM(46), SITE(176331), t269012, uint32_t(4)); }); });
(void)({ const Value t269013 = TX(14565); set(x_111395, NM(27), t269013, SITE(176332)); t269013; });
(void)({ const Value t269014 = x_111395; ({ const Value t269015[] = {Value(0.0), Value(0.0), w_111396, Value(top3_111405)}; invoke(t269014, NM(46), SITE(176333), t269015, uint32_t(4)); }); });
(void)({ const Value t269016 = TX(14566); set(x_111395, NM(27), t269016, SITE(176334)); t269016; });
(void)({ const Value t269017 = x_111395; ({ const Value t269018[] = {Value(0.0), Value((top3_111405 - 1.0)), w_111396, Value(1.0)}; invoke(t269017, NM(46), SITE(176335), t269018, uint32_t(4)); }); });
(void)(G23_111408 = ({ const Value t269019 = x_111395; ({ const Value t269020[] = {Value(0.0), W9_111403, Value(0.0), g_111400}; invoke(t269019, NM(301), SITE(176336), t269020, uint32_t(4)); }); }));
(void)({ const Value t269021 = G23_111408; ({ const Value t269022[] = {Value(0.0), TX(4204)}; invoke(t269021, NM(45), SITE(176337), t269022, uint32_t(2)); }); });
(void)({ const Value t269023 = G23_111408; ({ const Value t269024[] = {Value(1.0), TX(435)}; invoke(t269023, NM(45), SITE(176338), t269024, uint32_t(2)); }); });
(void)({ const Value t269025 = G23_111408; set(x_111395, NM(27), t269025, SITE(176339)); t269025; });
(void)({ const Value t269026 = x_111395; ({ const Value t269027[] = {Value(0.0), W9_111403, w_111396, Value((num(g_111400) - num(W9_111403)))}; invoke(t269026, NM(46), SITE(176340), t269027, uint32_t(4)); }); });
for (Walk t269028(listed({Value(0.17), Value(0.5), Value(0.83)})); t269028.next();) { Value f3_111430 = t269028.now();
{
double L5_111431 = (num(w_111396) * num(f3_111430)); double l_111432 = Jmin(130.0, (num(w_111396) * 0.2));
(void)({ double t269029 = (num(h4_111397) * 0.3); f2046(x_111395, Value(L5_111431), Value((top3_111405 + 4.0)), Value((l_111432 * 0.95)), Value(t269029), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t269030 = (num(h4_111397) * 0.28); f2046(x_111395, Value(L5_111431), W9_111403, Value((l_111432 * 0.8)), Value(t269030), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t269031 = TX(14567); set(x_111395, NM(27), t269031, SITE(176341)); t269031; });
(void)({ const Value t269032 = x_111395; ({ const Value t269033[] = {Value((L5_111431 - (l_111432 / 2.0))), Value((top3_111405 - 3.0)), Value(l_111432), Value(3.0)}; invoke(t269032, NM(46), SITE(176342), t269033, uint32_t(4)); }); });
(void)({ const Value t269034 = TX(4854); set(x_111395, NM(27), t269034, SITE(176343)); t269034; });
(void)({ const Value t269035 = x_111395; ({ const Value t269036[] = {Value((L5_111431 - (l_111432 * 0.45))), add(W9_111403, Value(((num(g_111400) - num(W9_111403)) * 0.45))), Value((l_111432 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_111398))))}; invoke(t269035, NM(46), SITE(176344), t269036, uint32_t(4)); }); });
}
}
Box* q2_111410 = box(Value((0.16 * num(k_111398))));
bool door5_111411 = ((num(get(self, NM(2257), SITE(176345))) * 0.47) > 1.5);
if (door5_111411) {
{
(void)({ Value t269037 = q2_111410->v; double t269038 = (num(W9_111403) - (2.15 * num(k_111398))); double t269039 = (1.05 * num(k_111398)); f19391(t269037, Value(t269038), Value(t269039), Value((2.15 * num(k_111398))), TX(14568), TX(14569), Value(1.4), undefined, x_111395); });
(void)({ const Value t269040 = TX(14048); set(x_111395, NM(289), t269040, SITE(176346)); t269040; });
(void)({ const double t269041 = (0.1 * num(k_111398)); set(x_111395, NM(290), Value(t269041), SITE(176347)); t269041; });
(void)({ const Value t269042 = x_111395; invoke(t269042, NM(119), SITE(176348), nullptr, uint32_t(0)); });
(void)({ const Value t269043 = x_111395; ({ const Value t269044[] = {({ Value t269045 = q2_111410->v; add(t269045, Value((0.22 * num(k_111398)))); }), Value((num(W9_111403) - (1.95 * num(k_111398))))}; invoke(t269043, NM(326), SITE(176349), t269044, uint32_t(2)); }); });
(void)({ const Value t269046 = x_111395; ({ const Value t269047[] = {({ Value t269048 = q2_111410->v; add(t269048, Value((0.62 * num(k_111398)))); }), Value((num(W9_111403) - (0.3 * num(k_111398))))}; invoke(t269046, NM(276), SITE(176350), t269047, uint32_t(2)); }); });
(void)({ const Value t269049 = x_111395; invoke(t269049, NM(291), SITE(176351), nullptr, uint32_t(0)); });
(void)({ Value t269051 = ({ Value t269050 = q2_111410->v; add(t269050, Value((0.9 * num(k_111398)))); }); double t269052 = (num(W9_111403) - (1.15 * num(k_111398))); double t269053 = (0.05 * num(k_111398)); double t269054 = (0.34 * num(k_111398)); f19391(t269051, Value(t269052), Value(t269053), Value(t269054), G.DARK16_5435, null, undefined, undefined, x_111395); });
(void)(q2_111410->v = ({ Value t269055 = q2_111410->v; add(t269055, Value((1.35 * num(k_111398)))); }));
}
}
{
double cw_111433 = (0.98 * num(k_111398)); double ch2_111434 = (1.5 * num(k_111398)); double y_111435 = ({ double t269056 = (num(B14_111404) - ch2_111434); (t269056 - (0.1 * num(k_111398))); });
(void)f19392(add(q2_111410->v, Value((cw_111433 / 2.0))), B14_111404, Value((cw_111433 * 0.62)), undefined, x_111395, k_111398);
(void)(G23_111408 = ({ const Value t269057 = x_111395; ({ const Value t269058[] = {q2_111410->v, Value(0.0), add(q2_111410->v, Value(cw_111433)), Value(0.0)}; invoke(t269057, NM(301), SITE(176352), t269058, uint32_t(4)); }); }));
(void)({ const Value t269059 = G23_111408; ({ const Value t269060[] = {Value(0.0), TX(12231)}; invoke(t269059, NM(45), SITE(176353), t269060, uint32_t(2)); }); });
(void)({ const Value t269061 = G23_111408; ({ const Value t269062[] = {Value(0.35), TX(4206)}; invoke(t269061, NM(45), SITE(176354), t269062, uint32_t(2)); }); });
(void)({ const Value t269063 = G23_111408; ({ const Value t269064[] = {Value(1.0), TX(12231)}; invoke(t269063, NM(45), SITE(176355), t269064, uint32_t(2)); }); });
(void)({ Value t269065 = q2_111410->v; Value t269066 = G23_111408; f19391(t269065, Value(y_111435), Value(cw_111433), Value(ch2_111434), t269066, G.INK8_5431, Value(1.1), Value(2.0), x_111395); });
double Y_111436 = (y_111435 + (0.07 * num(k_111398)));
for (Walk t269067(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t269067.next();) { Value d_111438 = t269067.now();
{
(void)({ Value t269069 = ({ Value t269068 = q2_111410->v; add(t269068, Value((0.06 * num(k_111398)))); }); double t269070 = Y_111436; double t269071 = (cw_111433 - (0.12 * num(k_111398))); f19391(t269069, Value(t269070), Value(t269071), Value(((num(d_111438) * num(k_111398)) - 1.0)), TX(14570), TX(14571), Value(0.7), Value(0.8), x_111395); });
(void)({ const Value t269072 = TX(4069); set(x_111395, NM(27), t269072, SITE(176356)); t269072; });
(void)({ const Value t269073 = x_111395; ({ const Value t269074[] = {({ Value t269075 = q2_111410->v; add(t269075, Value((0.27 * num(k_111398)))); }), Value(({ double t269076 = Y_111436; (t269076 + Jmax(1.0, (0.025 * num(k_111398)))); })), Value((cw_111433 - (0.54 * num(k_111398)))), Value(Jmax(1.0, (0.03 * num(k_111398))))}; invoke(t269073, NM(46), SITE(176357), t269074, uint32_t(4)); }); });
(void)(Y_111436 = ({ double t269078 = Y_111436; (t269078 + ({ double t269077 = (num(d_111438) * num(k_111398)); (t269077 + (0.02 * num(k_111398))); })); }));
}
}
(void)({ const Value t269079 = G.INK8_5431; set(x_111395, NM(27), t269079, SITE(176358)); t269079; });
for (Walk t269080(listed({Value(0.14), Value(0.84)})); t269080.next();) { Value e_111439 = t269080.now();
{
(void)({ const Value t269081 = x_111395; invoke(t269081, NM(119), SITE(176359), nullptr, uint32_t(0)); });
(void)({ const Value t269082 = x_111395; ({ const Value t269083[] = {({ Value t269084 = q2_111410->v; add(t269084, Value((num(e_111439) * num(k_111398)))); }), Value((num(B14_111404) - (0.05 * num(k_111398)))), Value((0.055 * num(k_111398))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269082, NM(275), SITE(176360), t269083, uint32_t(5)); }); });
(void)({ const Value t269085 = x_111395; invoke(t269085, NM(204), SITE(176361), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269086 = listed({q2_111410->v, Value(y_111435), Value(cw_111433)}); set(self, NM(254), t269086, SITE(176362)); t269086; });
(void)({ Value t269090 = get(self, NM(2217), SITE(176364)); ({ const double t269089 = (({ Value t269088 = ({ Value t269087 = add(q2_111410->v, Value(cw_111433)); add(t269087, Value((0.12 * num(k_111398)))); }); (num(t269088) - num(get(self, NM(331), SITE(176363)))); }) / num(k_111398)); set(t269090, NM(3462), Value(t269089), SITE(176365)); t269089; }); });
(void)({ const Value t269093 = listed({add(q2_111410->v, Value((cw_111433 / 2.0))), Value(({ double t269091 = (top3_111405 + (0.3 * num(k_111398))); Jmax(t269091, (y_111435 - (0.62 * num(k_111398)))); })), Value((({ double t269092 = (y_111435 - (0.62 * num(k_111398))); (t269092 > (top3_111405 + (0.27 * num(k_111398)))); }) ? (0.2 * num(k_111398)) : 0.0))}); set(self, NM(2306), t269093, SITE(176366)); t269093; });

(void)({ Value t269095 = ({ Value t269094 = q2_111410->v; add(t269094, Value((0.05 * num(k_111398)))); }); double t269096 = (y_111435 - (0.34 * num(k_111398))); double t269097 = (0.29 * num(k_111398)); double t269098 = (0.34 * num(k_111398)); f19391(t269095, Value(t269096), Value(t269097), Value(t269098), TX(4218), G.INK8_5431, Value(0.8), Value(1.5), x_111395); });
(void)({ const Value t269099 = G.DARK16_5435; set(x_111395, NM(27), t269099, SITE(176367)); t269099; });
(void)({ const Value t269100 = x_111395; ({ const Value t269101[] = {({ Value t269102 = q2_111410->v; add(t269102, Value((0.09 * num(k_111398)))); }), Value((y_111435 - (0.3 * num(k_111398)))), Value((0.21 * num(k_111398))), Value((0.07 * num(k_111398)))}; invoke(t269100, NM(46), SITE(176368), t269101, uint32_t(4)); }); });
(void)({ const Value t269103 = x_111395; ({ const Value t269104[] = {({ Value t269105 = q2_111410->v; add(t269105, Value((0.1 * num(k_111398)))); }), Value((y_111435 - (0.17 * num(k_111398)))), Value((0.19 * num(k_111398))), Value((0.13 * num(k_111398)))}; invoke(t269103, NM(46), SITE(176369), t269104, uint32_t(4)); }); });
(void)f19393(0.155, TX(2781), box11_111406, q2_111410, k_111398, y_111435, x_111395);
(void)f19393(0.385, TX(2781), box11_111406, q2_111410, k_111398, y_111435, x_111395);
(void)f19393(0.48, TX(2781), box11_111406, q2_111410, k_111398, y_111435, x_111395);
(void)f19393(0.585, G.RED21_5436, box11_111406, q2_111410, k_111398, y_111435, x_111395);
{
double a2_111442 = num(({ Value t269106 = q2_111410->v; add(t269106, Value((0.69 * num(k_111398)))); })); double b_111443 = (y_111435 - (0.17 * num(k_111398))); double c2_111444 = (0.27 * num(k_111398)); double d_111445 = (0.17 * num(k_111398));
(void)({ const Value t269107 = G.INK8_5431; set(x_111395, NM(289), t269107, SITE(176370)); t269107; });
(void)({ const double t269108 = Jmax(0.9, (0.02 * num(k_111398))); set(x_111395, NM(290), Value(t269108), SITE(176371)); t269108; });
(void)({ const Value t269109 = x_111395; invoke(t269109, NM(119), SITE(176372), nullptr, uint32_t(0)); });
(void)({ const Value t269110 = x_111395; ({ const Value t269111[] = {Value((a2_111442 + (0.04 * num(k_111398)))), Value(b_111443)}; invoke(t269110, NM(326), SITE(176373), t269111, uint32_t(2)); }); });
(void)({ const Value t269112 = x_111395; ({ const Value t269113[] = {Value((a2_111442 + (0.04 * num(k_111398)))), Value((b_111443 - (0.045 * num(k_111398))))}; invoke(t269112, NM(276), SITE(176374), t269113, uint32_t(2)); }); });
(void)({ const Value t269114 = x_111395; ({ const Value t269115[] = {Value(((a2_111442 + c2_111444) - (0.04 * num(k_111398)))), Value((b_111443 - (0.045 * num(k_111398))))}; invoke(t269114, NM(276), SITE(176375), t269115, uint32_t(2)); }); });
(void)({ const Value t269116 = x_111395; ({ const Value t269117[] = {Value(((a2_111442 + c2_111444) - (0.04 * num(k_111398)))), Value(b_111443)}; invoke(t269116, NM(276), SITE(176376), t269117, uint32_t(2)); }); });
(void)({ const Value t269118 = x_111395; invoke(t269118, NM(291), SITE(176377), nullptr, uint32_t(0)); });
(void)({ const double t269119 = Jmax(0.6, (0.008 * num(k_111398))); set(x_111395, NM(290), Value(t269119), SITE(176378)); t269119; });
(void)({ const Value t269120 = TX(12157); set(x_111395, NM(289), t269120, SITE(176379)); t269120; });
(void)({ const Value t269121 = x_111395; invoke(t269121, NM(119), SITE(176380), nullptr, uint32_t(0)); });
(void)({ const Value t269122 = x_111395; ({ const Value t269123[] = {Value(((a2_111442 + c2_111444) - (0.02 * num(k_111398)))), Value(b_111443)}; invoke(t269122, NM(326), SITE(176381), t269123, uint32_t(2)); }); });
(void)({ const Value t269124 = x_111395; ({ const Value t269125[] = {Value(((a2_111442 + c2_111444) + (0.1 * num(k_111398)))), Value((b_111443 - (0.34 * num(k_111398))))}; invoke(t269124, NM(276), SITE(176382), t269125, uint32_t(2)); }); });
(void)({ const Value t269126 = x_111395; invoke(t269126, NM(291), SITE(176383), nullptr, uint32_t(0)); });
(void)f19391(Value(a2_111442), Value(b_111443), Value(c2_111444), Value(d_111445), TX(14572), G.INK8_5431, Value(0.8), Value(1.5), x_111395);
(void)({ const Value t269127 = TX(14573); set(x_111395, NM(27), t269127, SITE(176384)); t269127; });
(void)({ const Value t269128 = x_111395; invoke(t269128, NM(119), SITE(176385), nullptr, uint32_t(0)); });
(void)({ const Value t269129 = x_111395; ({ const Value t269130[] = {Value((a2_111442 + (d_111445 * 0.5))), Value((b_111443 + (d_111445 * 0.52))), Value((d_111445 * 0.37)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269129, NM(275), SITE(176386), t269130, uint32_t(5)); }); });
(void)({ const Value t269131 = x_111395; invoke(t269131, NM(204), SITE(176387), nullptr, uint32_t(0)); });
if (less(k_111398, Value(34.0), 1)) {
{
(void)({ const Value t269132 = TX(421); set(x_111395, NM(289), t269132, SITE(176388)); t269132; });
(void)({ const double t269133 = 0.5; set(x_111395, NM(290), Value(t269133), SITE(176389)); t269133; });
for (Walk t269134(listed({Value(0.14), Value(0.26)})); t269134.next();) { Value r4_111446 = t269134.now();
{
(void)({ const Value t269135 = x_111395; invoke(t269135, NM(119), SITE(176390), nullptr, uint32_t(0)); });
(void)({ const Value t269136 = x_111395; ({ const Value t269137[] = {Value((a2_111442 + (d_111445 * 0.5))), Value((b_111443 + (d_111445 * 0.52))), Value((d_111445 * num(r4_111446))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269136, NM(275), SITE(176391), t269137, uint32_t(5)); }); });
(void)({ const Value t269138 = x_111395; invoke(t269138, NM(291), SITE(176392), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269139 = TX(4981); set(x_111395, NM(27), t269139, SITE(176393)); t269139; });
(void)({ const Value t269140 = x_111395; ({ const Value t269141[] = {Value((a2_111442 + (d_111445 * 0.98))), Value((b_111443 + (d_111445 * 0.2))), Value((c2_111444 - (d_111445 * 1.1))), Value((d_111445 * 0.24))}; invoke(t269140, NM(46), SITE(176394), t269141, uint32_t(4)); }); });
(void)({ const Value t269142 = G.RED21_5436; set(x_111395, NM(27), t269142, SITE(176395)); t269142; });
(void)({ const Value t269143 = x_111395; ({ const Value t269144[] = {Value((a2_111442 + (d_111445 * 1.2))), Value((b_111443 + (d_111445 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_111398)))), Value((d_111445 * 0.24))}; invoke(t269143, NM(46), SITE(176396), t269144, uint32_t(4)); }); });
(void)({ const Value t269145 = TX(12157); set(x_111395, NM(27), t269145, SITE(176397)); t269145; });
for (Walk t269146(listed({Value(1.1), Value(1.42)})); t269146.next();) { Value e_111447 = t269146.now();
{
(void)({ const Value t269147 = x_111395; invoke(t269147, NM(119), SITE(176398), nullptr, uint32_t(0)); });
(void)({ const Value t269148 = x_111395; ({ const Value t269149[] = {Value((a2_111442 + (d_111445 * num(e_111447)))), Value((b_111443 + (d_111445 * 0.7))), Value((d_111445 * 0.1)), Value(0.0), Value(G.TAU66_5429)}; invoke(t269148, NM(275), SITE(176399), t269149, uint32_t(5)); }); });
(void)({ const Value t269150 = x_111395; invoke(t269150, NM(204), SITE(176400), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111448 = (num(w_111396) - (0.1 * num(k_111398))); double s3_111449 = (0.34 * num(k_111398)); double y_111450 = (num(W9_111403) - (1.98 * num(k_111398))); const Value t269151 = listOf(get(self, NM(568), SITE(176401))); Value wx_111451 = element(t269151, 0.0); Value wy_111452 = element(t269151, 1.0); Value ww_111453 = element(t269151, 2.0); Value wh_111454 = element(t269151, 3.0); double r4_111455 = ({ Value t269154 = ({ Value t269153 = ({ const Value t269152[] = {get(A3_111401, NM(166), SITE(176402))}; call(X_111399, undefined, t269152, uint32_t(1)); }); add(t269153, Value((1.52 * num(k_111398)))); }); Jmax(num(t269154), num((less(Value(y_111450), add(add(wy_111452, wh_111454), Value(4.0)), 0) ? add(add(wx_111451, ww_111453), Value(8.0)) : Value(0.0)))); });
if (((r4_111455 + s3_111449) < e_111448)) {
{
(void)f19391(Value(r4_111455), Value(y_111450), Value(s3_111449), Value(s3_111449), TX(14574), G.INK8_5431, Value(0.7), Value((s3_111449 / 2.0)), x_111395);
(void)({ const Value t269155 = TX(200); set(x_111395, NM(289), t269155, SITE(176403)); t269155; });
(void)({ const double t269156 = Jmax(1.0, (0.035 * num(k_111398))); set(x_111395, NM(290), Value(t269156), SITE(176404)); t269156; });
(void)({ const Value t269157 = x_111395; invoke(t269157, NM(119), SITE(176405), nullptr, uint32_t(0)); });
(void)({ const Value t269158 = x_111395; ({ const Value t269159[] = {Value((r4_111455 + (s3_111449 / 2.0))), Value((y_111450 + (s3_111449 * 0.5))), Value((s3_111449 * 0.22)), Value(M_PI), Value(G.TAU66_5429)}; invoke(t269158, NM(275), SITE(176406), t269159, uint32_t(5)); }); });
(void)({ const Value t269160 = x_111395; invoke(t269160, NM(291), SITE(176407), nullptr, uint32_t(0)); });
(void)({ const Value t269161 = TX(200); set(x_111395, NM(27), t269161, SITE(176408)); t269161; });
for (Walk t269162(listed({Value((-1.0)), Value(1.0)})); t269162.next();) { Value d_111458 = t269162.now();
{
(void)({ const Value t269163 = x_111395; invoke(t269163, NM(119), SITE(176409), nullptr, uint32_t(0)); });
(void)({ const Value t269164 = x_111395; ({ const Value t269165[] = {Value(((r4_111455 + (s3_111449 / 2.0)) + ((num(d_111458) * s3_111449) * 0.22))), Value((y_111450 + (s3_111449 * 0.56))), Value((s3_111449 * 0.08)), Value((s3_111449 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t269164, NM(324), SITE(176410), t269165, uint32_t(7)); }); });
(void)({ const Value t269166 = x_111395; invoke(t269166, NM(204), SITE(176411), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111459 = ({ Value t269168 = ({ const Value t269167[] = {get(A3_111401, NM(166), SITE(176412))}; call(X_111399, undefined, t269167, uint32_t(1)); }); add(t269168, Value((2.86 * num(k_111398)))); });
if ((less(add(a2_111459, Value((0.15 * num(k_111398)))), w_111396, 0) && !truthy(get(self, NM(2038), SITE(176413))))) {
{
(void)({ double t269169 = (num(W9_111403) - (1.2 * num(k_111398))); double t269170 = (0.155 * num(k_111398)); double t269171 = (0.5 * num(k_111398)); f19391(a2_111459, Value(t269169), Value(t269170), Value(t269171), TX(827), G.INK8_5431, Value(0.8), Value(2.5), x_111395); });
(void)({ Value t269172 = add(a2_111459, Value((0.048 * num(k_111398)))); double t269173 = (num(W9_111403) - (1.28 * num(k_111398))); double t269174 = (0.06 * num(k_111398)); double t269175 = (0.09 * num(k_111398)); f19391(t269172, Value(t269173), Value(t269174), Value(t269175), G.DARK16_5435, null, undefined, undefined, x_111395); });
(void)({ const Value t269176 = TX(2781); set(x_111395, NM(27), t269176, SITE(176414)); t269176; });
(void)({ const Value t269177 = x_111395; ({ const Value t269178[] = {add(a2_111459, Value((0.032 * num(k_111398)))), Value((num(W9_111403) - (1.0 * num(k_111398)))), Value((0.09 * num(k_111398))), Value((0.1 * num(k_111398)))}; invoke(t269177, NM(46), SITE(176415), t269178, uint32_t(4)); }); });
}
}
}
bool stand9_111456 = ((num(get(self, NM(2257), SITE(176416))) * 0.53) > 1.9);
double pw_111457 = ({ double t269181 = (1.5 * num(k_111398)); Jmin(t269181, ({ double t269180 = (e_111448 - num(({ const Value t269179[] = {get(A3_111401, NM(166), SITE(176417))}; call(X_111399, undefined, t269179, uint32_t(1)); }))); (t269180 - (3.2 * num(k_111398))); })); });
if (({ double t269182 = pw_111457; (t269182 > (1.05 * num(k_111398))); })) {
{
if (stand9_111456) {
(void)(pw_111457 = ({ double t269183 = pw_111457; Jmin(t269183, ((((num(B14_111404) - (1.28 * num(k_111398))) - top3_111405) - 5.0) / 0.56)); }));
}
double px3_111460 = ({ double t269184 = (e_111448 - pw_111457); (t269184 - (0.02 * num(k_111398))); }); double ph_111461 = (pw_111457 * 0.56); double py2_111462 = Jmax((top3_111405 + 5.0), ((num(W9_111403) - (2.62 * num(k_111398))) - (ph_111461 * 0.3)));
(void)({ double t269185 = pw_111457; f19391(Value(px3_111460), Value(py2_111462), Value(t269185), Value(ph_111461), TX(441), G.INK8_5431, Value(1.3), Value(0.5), x_111395); });
(void)({ double t269187 = ({ double t269186 = (px3_111460 + (pw_111457 * 0.5)); (t269186 - ((1.14 * pw_111457) * 0.185)); }); double t269188 = (pw_111457 * 0.185); f301(x_111395, Value(27.0), Value(t269187), Value((py2_111462 + (ph_111461 * 0.7))), Value(t269188), made(SHAPE(998), {TX(403), TX(1890)})); });
if ((pw_111457 > 58.0)) {
{
(void)({ const Value t269189 = TX(14575); set(x_111395, NM(27), t269189, SITE(176418)); t269189; });
(void)({ const Value t269191 = ({ const Value t269190[] = {Value(Jmax(7.0, (pw_111457 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t269190, uint32_t(2)); }); set(x_111395, NM(26), t269191, SITE(176419)); t269191; });
(void)({ const Value t269192 = TX(11); set(x_111395, NM(31), t269192, SITE(176420)); t269192; });
(void)({ const Value t269193 = x_111395; ({ const Value t269194[] = {TX(14576), Value((px3_111460 + (pw_111457 / 2.0))), Value((py2_111462 + (ph_111461 * 0.92)))}; invoke(t269193, NM(33), SITE(176421), t269194, uint32_t(3)); }); });
}
}
}
}
if (stand9_111456) {
(void)({ const Value t269195 = self; ({ const Value t269196[] = {x_111395, Value((num(w_111396) - (0.95 * num(k_111398)))), B14_111404, k_111398, box11_111406, foot8_111407}; invoke(t269195, NM(886), SITE(176422), t269196, uint32_t(6)); }); });
}
}
(void)(G23_111408 = ({ const Value t269197 = x_111395; ({ const Value t269198[] = {Value(0.0), g_111400, Value(0.0), h4_111397}; invoke(t269197, NM(301), SITE(176423), t269198, uint32_t(4)); }); }));
(void)({ const Value t269199 = G23_111408; ({ const Value t269200[] = {Value(0.0), TX(6185)}; invoke(t269199, NM(45), SITE(176424), t269200, uint32_t(2)); }); });
(void)({ const Value t269201 = G23_111408; ({ const Value t269202[] = {Value(1.0), TX(2683)}; invoke(t269201, NM(45), SITE(176425), t269202, uint32_t(2)); }); });
(void)({ const Value t269203 = G23_111408; set(x_111395, NM(27), t269203, SITE(176426)); t269203; });
(void)({ const Value t269204 = x_111395; ({ const Value t269205[] = {Value(0.0), g_111400, w_111396, Value((num(h4_111397) - num(g_111400)))}; invoke(t269204, NM(46), SITE(176427), t269205, uint32_t(4)); }); });
Box* s2_111412 = box(Value(7.0));

{ double n3_111463 = double(i32(((num(w_111396) * (num(h4_111397) - num(g_111400))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t269207 = n3_111463; n3_111463 = (t269207 - 1.0); t269207; })); ) {
{
(void)({ const Value t269208 = ((f19394(s2_111412) < 0.5) ? TX(14577) : TX(948)); set(x_111395, NM(27), t269208, SITE(176428)); t269208; });
double r4_111464 = (0.5 + (f19394(s2_111412) * 1.1));
(void)({ const Value t269209 = x_111395; ({ const Value t269210[] = {Value((f19394(s2_111412) * num(w_111396))), ({ Value t269212 = add(g_111400, Value(3.0)); add(t269212, Value(({ double t269211 = f19394(s2_111412); (t269211 * (num(h4_111397) - num(g_111400))); }))); }), Value((r4_111464 * 1.6)), Value(r4_111464)}; invoke(t269209, NM(46), SITE(176429), t269210, uint32_t(4)); }); });
}
} }
(void)({ const Value t269213 = TX(4613); set(x_111395, NM(27), t269213, SITE(176430)); t269213; });
(void)({ const Value t269214 = x_111395; ({ const Value t269215[] = {Value(0.0), g_111400, w_111396, Value(1.2)}; invoke(t269214, NM(46), SITE(176431), t269215, uint32_t(4)); }); });
(void)({ const Value t269216 = TX(14058); set(x_111395, NM(27), t269216, SITE(176432)); t269216; });
(void)({ const Value t269217 = x_111395; ({ const Value t269218[] = {Value(0.0), add(g_111400, Value(1.2)), w_111396, Value(Jmax(1.0, (0.035 * num(k_111398))))}; invoke(t269217, NM(46), SITE(176433), t269218, uint32_t(4)); }); });
if (plane2_111402) {
return undefined;
}
double D11_111414 = (num(h4_111397) - num(g_111400)); Value rolls_111415 = get(self, NM(1186), SITE(176434)); Value ends4_111416 = Value(array());
for (Walk t269219(rolls_111415); t269219.next();) { Value a2_111465 = t269219.now();
{
Value c2_111466 = ({ const Value t269220[] = {get(a2_111465, NM(7), SITE(176435))}; call(X_111399, undefined, t269220, uint32_t(1)); }); double l_111467 = (num(c2_111466) - (0.92 * num(k_111398))); Value r4_111468 = add(c2_111466, Value((0.92 * num(k_111398))));
if (truthy(({ const Value t269224 = lengthOf(ends4_111416, SITE(176436)); !truthy(t269224) ? t269224 : Value(less(Value(l_111467), ({ Value t269223 = element(({ const Value t269221 = ends4_111416; ({ const Value t269222[] = {Value((-1.0))}; invoke(t269221, NM(81), SITE(176437), t269222, uint32_t(1)); }); }), 1.0); add(t269223, Value((0.2 * num(k_111398)))); }), 0)); }))) {
(void)({ const Value t269227 = r4_111468; put(({ const Value t269225 = ends4_111416; ({ const Value t269226[] = {Value((-1.0))}; invoke(t269225, NM(81), SITE(176438), t269226, uint32_t(1)); }); }), Value(1.0), t269227); t269227; });
} else {
(void)({ const Value t269228 = ends4_111416; ({ const Value t269229[] = {listed({Value(l_111467), r4_111468})}; invoke(t269228, NM(2), SITE(176439), t269229, uint32_t(1)); }); });
}
}
}
for (Walk t269230(ends4_111416); t269230.next();) { const Value t269231 = listOf(t269230.now()); Value l_111469 = element(t269231, 0.0); Value r4_111470 = element(t269231, 1.0);
{
(void)(G23_111408 = ({ const Value t269232 = x_111395; ({ const Value t269233[] = {Value(0.0), g_111400, Value(0.0), h4_111397}; invoke(t269232, NM(301), SITE(176440), t269233, uint32_t(4)); }); }));
(void)({ const Value t269234 = G23_111408; ({ const Value t269235[] = {Value(0.0), TX(14578)}; invoke(t269234, NM(45), SITE(176441), t269235, uint32_t(2)); }); });
(void)({ const Value t269236 = G23_111408; ({ const Value t269237[] = {Value(1.0), TX(14579)}; invoke(t269236, NM(45), SITE(176442), t269237, uint32_t(2)); }); });
(void)({ const Value t269238 = G23_111408; set(x_111395, NM(27), t269238, SITE(176443)); t269238; });
(void)({ const Value t269239 = x_111395; ({ const Value t269240[] = {l_111469, g_111400, Value((num(r4_111470) - num(l_111469))), Value((D11_111414 - (0.05 * num(k_111398))))}; invoke(t269239, NM(46), SITE(176444), t269240, uint32_t(4)); }); });
(void)({ const Value t269241 = TX(4200); set(x_111395, NM(289), t269241, SITE(176445)); t269241; });
(void)({ const double t269242 = 1.0; set(x_111395, NM(290), Value(t269242), SITE(176446)); t269242; });
(void)({ const Value t269243 = x_111395; ({ const Value t269244[] = {add(l_111469, Value(0.5)), add(g_111400, Value(0.5)), Value(((num(r4_111470) - num(l_111469)) - 1.0)), Value(((D11_111414 - (0.05 * num(k_111398))) - 1.0))}; invoke(t269243, NM(607), SITE(176447), t269244, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2217), SITE(176448)), NM(2009), SITE(176449)), Value(2.0)) && less(lengthOf(rolls_111415, SITE(176450)), Value(1.0), 1))) {
{
Value a2_111471 = ({ const Value t269245[] = {get(element(rolls_111415, 0.0), NM(7), SITE(176451))}; call(X_111399, undefined, t269245, uint32_t(1)); }); Value b_111472 = ({ const Value t269246[] = {get(({ const Value t269247 = rolls_111415; ({ const Value t269248[] = {Value((-1.0))}; invoke(t269247, NM(81), SITE(176452), t269248, uint32_t(1)); }); }), NM(7), SITE(176453))}; call(X_111399, undefined, t269246, uint32_t(1)); }); Value y_111473 = add(g_111400, Value((G.DRUM_5430 * num(k_111398))));
(void)({ const Value t269249 = TX(14580); set(x_111395, NM(27), t269249, SITE(176454)); t269249; });
(void)({ const Value t269250 = x_111395; ({ const Value t269251[] = {a2_111471, Value((num(y_111473) - (0.09 * num(k_111398)))), Value((num(b_111472) - num(a2_111471))), Value((0.18 * num(k_111398)))}; invoke(t269250, NM(46), SITE(176455), t269251, uint32_t(4)); }); });
(void)({ double t269252 = (num(y_111473) - (0.035 * num(k_111398))); double t269253 = (num(b_111472) - num(a2_111471)); double t269254 = (0.07 * num(k_111398)); Value t269255 = G.STEEL12_5434; f19391(a2_111471, Value(t269252), Value(t269253), Value(t269254), t269255, G.INK8_5431, Value(0.7), Value(0.0), x_111395); });
}
}
for (Walk t269256(rolls_111415); t269256.next();) { Value a2_111474 = t269256.now();
{
Value c2_111475 = ({ const Value t269257[] = {get(a2_111474, NM(7), SITE(176456))}; call(X_111399, undefined, t269257, uint32_t(1)); }); Value y_111476 = add(g_111400, Value((G.DRUM_5430 * num(k_111398))));
(void)({ const Value t269258 = TX(14581); set(x_111395, NM(27), t269258, SITE(176457)); t269258; });
(void)({ const Value t269259 = G.INK8_5431; set(x_111395, NM(289), t269259, SITE(176458)); t269259; });
(void)({ const double t269260 = 0.8; set(x_111395, NM(290), Value(t269260), SITE(176459)); t269260; });
(void)({ const Value t269261 = x_111395; invoke(t269261, NM(119), SITE(176460), nullptr, uint32_t(0)); });
(void)({ const Value t269262 = x_111395; ({ const Value t269263[] = {Value((num(c2_111475) - (0.1 * num(k_111398)))), y_111476}; invoke(t269262, NM(326), SITE(176461), t269263, uint32_t(2)); }); });
(void)({ const Value t269264 = x_111395; ({ const Value t269265[] = {add(c2_111475, Value((0.1 * num(k_111398)))), y_111476}; invoke(t269264, NM(276), SITE(176462), t269265, uint32_t(2)); }); });
(void)({ const Value t269266 = x_111395; ({ const Value t269267[] = {add(c2_111475, Value((0.3 * num(k_111398)))), Value((num(h4_111397) - (0.05 * num(k_111398))))}; invoke(t269266, NM(276), SITE(176463), t269267, uint32_t(2)); }); });
(void)({ const Value t269268 = x_111395; ({ const Value t269269[] = {Value((num(c2_111475) - (0.3 * num(k_111398)))), Value((num(h4_111397) - (0.05 * num(k_111398))))}; invoke(t269268, NM(276), SITE(176464), t269269, uint32_t(2)); }); });
(void)({ const Value t269270 = x_111395; invoke(t269270, NM(277), SITE(176465), nullptr, uint32_t(0)); });
(void)({ const Value t269271 = x_111395; invoke(t269271, NM(204), SITE(176466), nullptr, uint32_t(0)); });
(void)({ const Value t269272 = x_111395; invoke(t269272, NM(291), SITE(176467), nullptr, uint32_t(0)); });
}
}
for (Walk t269273(ends4_111416); t269273.next();) { const Value t269274 = listOf(t269273.now()); Value l_111477 = element(t269274, 0.0); Value r4_111478 = element(t269274, 1.0);
{
Value cut3_111479 = ({ const Value t269277 = ({ const Value t269275 = rolls_111415; ({ const Value t269276[] = {Value(function(w19395, "", 1, {X_111399}, 2))}; invoke(t269275, NM(16), SITE(176468), t269276, uint32_t(1)); }); }); ({ const Value t269278[] = {Value(function(w19396, "", 1, {l_111477, r4_111478}, 2))}; invoke(t269277, NM(70), SITE(176469), t269278, uint32_t(1)); }); });
Value p_111480 = l_111477;
for (Walk t269279(({ Arr* t269280 = array(2); spread(t269280, cut3_111479); t269280->push(null); Value{t269280}; })); t269279.next();) { Value c2_111483 = t269279.now();
{
Value e_111484 = (equal(c2_111483, null) ? r4_111478 : Value((num(c2_111483) - (0.33 * num(k_111398)))));
if (less(e_111484, p_111480, 1)) {
{
(void)({ Value t269281 = p_111480; double t269282 = (num(g_111400) - 0.5); double t269283 = (num(e_111484) - num(p_111480)); double t269284 = Jmax(2.0, (0.05 * num(k_111398))); f19391(t269281, Value(t269282), Value(t269283), Value(t269284), TX(4199), G.INK8_5431, Value(0.6), Value(0.0), x_111395); });
{ Value u_111485 = add(p_111480, Value(1.0));
for (; ({ Value t269286 = u_111485; less(t269286, Value((num(e_111484) - 3.0)), 0); }); (void)(u_111485 = add(u_111485, Value(7.0)))) {
{
(void)({ const Value t269287 = TX(14582); set(x_111395, NM(27), t269287, SITE(176470)); t269287; });
(void)({ const Value t269288 = x_111395; ({ const Value t269289[] = {u_111485, add(g_111400, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_111398))))}; invoke(t269288, NM(46), SITE(176471), t269289, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111480 = (equal(c2_111483, null) ? r4_111478 : add(c2_111483, Value((0.33 * num(k_111398))))));
}
}
}
}
{
const Value t269290 = listOf(element(ends4_111416, 0.0)); Value l_111486 = element(t269290, 0.0); double y_111487 = ((num(h4_111397) - (0.05 * num(k_111398))) - 1.0);
(void)({ const Value t269291 = TX(1866); set(x_111395, NM(27), t269291, SITE(176472)); t269291; });
(void)({ const Value t269292 = x_111395; ({ const Value t269293[] = {add(l_111486, Value((0.13 * num(k_111398)))), Value((y_111487 - (0.055 * num(k_111398)))), Value((0.075 * num(k_111398))), Value((0.055 * num(k_111398)))}; invoke(t269292, NM(46), SITE(176473), t269293, uint32_t(4)); }); });
(void)({ const Value t269294 = TX(14578); set(x_111395, NM(27), t269294, SITE(176474)); t269294; });
(void)({ const Value t269295 = x_111395; ({ const Value t269296[] = {add(l_111486, Value((0.15 * num(k_111398)))), Value((y_111487 - (0.055 * num(k_111398)))), Value((0.035 * num(k_111398))), Value((0.02 * num(k_111398)))}; invoke(t269295, NM(46), SITE(176475), t269296, uint32_t(4)); }); });
}
return undefined;
}
// yo 164892
Value f19542(double o_112351, Value far8_112331, double y02_112327, Value near14_112330) { 
return ((o_112351 < (-3.7)) ? add(far8_112331, Value((((o_112351 + 3.7) * (num(far8_112331) - y02_112327)) / 3.25))) : add(near14_112330, Value(((o_112351 * (num(near14_112330) - num(far8_112331))) / 3.7))));
}
// sweep 165134
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value x_112486 = c[0]; Value q2_112487 = c[1]; Value X_112488 = c[2]; Value y_112489 = c[3]; Value z_112490 = c[4]; Value grey2_112491 = c[5]; Value t271737 = c[6]; if (t271737.undef()) t271737 = Value(1.0); Value draw5_112492 = t271737; 
double u_112493 = (num(z_112490) * 0.62); double a2_112495 = (num(z_112490) * 1.12); double gap3_112496 = Jmax(6.0, (num(z_112490) * 0.28)); Value n3_112497 = f19577(get(q2_112487, NM(4), SITE(178487)), z_112490, 600.0, x_112486); Value nu_112498 = f19577((truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(627)), Value(u_112493), 500.0, x_112486); Value n22_112499 = (truthy(get(q2_112487, NM(736), SITE(178488))) ? f19577(TX(2915), z_112490, 600.0, x_112486) : Value(0.0)); Value W9_112500 = ({ Value t271739 = add(add(add(Value((a2_112495 + gap3_112496)), n3_112497), Value(3.0)), nu_112498); add(t271739, (truthy(get(q2_112487, NM(736), SITE(178490))) ? ({ Value t271738 = add(add(Value((num(z_112490) * 0.5)), n22_112499), Value(3.0)); add(t271738, f19577(get(q2_112487, NM(2079), SITE(178489)), Value(u_112493), 500.0, x_112486)); }) : Value(0.0))); });
if (!truthy(draw5_112492)) {
return W9_112500;
}
Value c2_112501 = ({ const Value t271740 = get(q2_112487, NM(186), SITE(178491)); truthy(t271740) ? t271740 : get(G.C_30, NM(39), SITE(178492)); }); Value g_112502 = ({ const Value t271741 = get(q2_112487, NM(186), SITE(178493)); truthy(t271741) ? t271741 : grey2_112491; });
if (!truthy(get(q2_112487, NM(271), SITE(178494)))) {
{
(void)({ Value t271743 = get(q2_112487, NM(174), SITE(178495)); Value t271744 = ({ const Value t271742[] = {Value((num(z_112490) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t271742, uint32_t(2)); }); f4(x_112486, t271743, X_112488, y_112489, t271744, get(G.C_30, NM(39), SITE(178496)), TX(13)); });
(void)({ const Value t271745[] = {x_112486, get(q2_112487, NM(125), SITE(178497)), add(add(X_112488, ({ Value t271746 = get(q2_112487, NM(174), SITE(178498)); f19577(t271746, Value((num(z_112490) * 0.8)), 600.0, x_112486); })), Value(3.0)), y_112489, Value(u_112493), grey2_112491}; call(G.label_60, undefined, t271745, uint32_t(6)); });
return W9_112500;
}
}
(void)({ const Value t271747[] = {x_112486, X_112488, add(y_112489, Value(1.0)), Value(a2_112495), get(q2_112487, NM(271), SITE(178499)), get(q2_112487, NM(2076), SITE(178500)), c2_112501}; call(G.turn6_5474, undefined, t271747, uint32_t(7)); });
Value p_112503 = add(add(X_112488, Value(a2_112495)), Value(gap3_112496));
if (truthy(get(q2_112487, NM(125), SITE(178501)))) {
{
(void)({ Value t271749 = get(q2_112487, NM(174), SITE(178502)); Value t271750 = add(p_112503, n3_112497); f4(x_112486, t271749, t271750, y_112489, ({ const Value t271748[] = {z_112490, Value(600.0)}; call(G.F_31, undefined, t271748, uint32_t(2)); }), c2_112501, undefined); });
(void)({ const Value t271751[] = {x_112486, get(q2_112487, NM(125), SITE(178503)), add(add(p_112503, n3_112497), Value(3.0)), y_112489, Value(u_112493), g_112502}; call(G.label_60, undefined, t271751, uint32_t(6)); });
}
} else {
(void)({ Value t271753 = get(q2_112487, NM(174), SITE(178504)); Value t271754 = p_112503; f4(x_112486, t271753, t271754, y_112489, ({ const Value t271752[] = {z_112490, Value(600.0)}; call(G.F_31, undefined, t271752, uint32_t(2)); }), c2_112501, TX(13)); });
}
if (truthy(get(q2_112487, NM(2078), SITE(178505)))) {
{
(void)(p_112503 = ({ Value t271756 = p_112503; add(t271756, ({ Value t271755 = add(add(n3_112497, Value(3.0)), nu_112498); add(t271755, Value((num(z_112490) * 0.5))); })); }));
(void)({ Value t271758 = get(q2_112487, NM(2078), SITE(178506)); Value t271759 = add(p_112503, n22_112499); f4(x_112486, t271758, t271759, y_112489, ({ const Value t271757[] = {z_112490, Value(600.0)}; call(G.F_31, undefined, t271757, uint32_t(2)); }), c2_112501, undefined); });
(void)({ const Value t271760[] = {x_112486, get(q2_112487, NM(2079), SITE(178507)), add(add(p_112503, n22_112499), Value(3.0)), y_112489, Value(u_112493), g_112502}; call(G.label_60, undefined, t271760, uint32_t(6)); });
}
}
return W9_112500;
}
// q2 165270
Value f19583(Value k_112531, Value L5_112525) { Globals& G = *now_; 
return ({ const Value t271802[] = {L5_112525, k_112531}; call(G.of3_5476, undefined, t271802, uint32_t(2)); });
}
// helps 166167
Value w19642(const Call& c) { (void)c;     Value r4_112797 = c[0]; 
return Value((!!truthy(r4_112797) && equal(get(r4_112797, NM(781), SITE(179548)), Value(0.0))));
}
// clamp33 166550
Value w19670(const Call& c) { (void)c;     Value x_112961 = c[0]; Value t273229 = c[1]; if (t273229.undef()) t273229 = Value(0.0); Value a2_112962 = t273229; Value t273230 = c[2]; if (t273230.undef()) t273230 = Value(1.0); Value b_112963 = t273230; 
return (less(x_112961, a2_112962, 0) ? a2_112962 : (less(x_112961, b_112963, 1) ? b_112963 : x_112961));
}
// step 167302
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113275 = c[0]; Value dt_113276 = c[1]; Value t274352 = c[2]; if (t274352.undef()) t274352 = Value(true); Value on14_113277 = t274352; 
(void)(dt_113276 = ({ const Value t274353[] = {dt_113276, Value(0.0), Value(0.1)}; call(G.clamp35_5547, undefined, t274353, uint32_t(3)); }));
(void)({ const Value t274354 = self; const Value t274356 = get(t274354, NM(2055), SITE(181069)); const Value t274357 = add(t274356, dt_113276); set(t274354, NM(2055), t274357, SITE(181070)); t274357; });
if ((less(ds_113275, Value(0.0), 0) || less(ds_113275, Value(8.0), 1))) {
(void)({ const double t274358 = 0.0; set(get(self, NM(113), SITE(181071)), NM(82), Value(t274358), SITE(181072)); t274358; });
}
if (!truthy(on14_113277)) {
for (Walk t274359(listed({get(self, NM(116), SITE(181073)), get(self, NM(61), SITE(181074)), get(self, NM(174), SITE(181075))})); t274359.next();) { Value q2_113281 = t274359.now();
(void)({ const double t274361 = ({ const double t274360 = 0.0; set(q2_113281, NM(129), Value(t274360), SITE(181076)); t274360; }); set(q2_113281, NM(522), Value(t274361), SITE(181077)); t274361; });
}
}
Value done2_113278 = Value(0.0);
for (Walk t274362(get(self, NM(113), SITE(181078))); t274362.next();) { Value q2_113282 = t274362.now();
{
(void)({ const Value t274363 = q2_113282; const Value t274365 = get(t274363, NM(7), SITE(181079)); const double t274366 = (num(t274365) - num(ds_113275)); set(t274363, NM(7), Value(t274366), SITE(181080)); t274366; });
if (less(get(q2_113282, NM(7), SITE(181081)), Value(0.0), 1)) {
continue;
}
double rest5_113283 = (less(ds_113275, Value(0.000001), 1) ? ({ Value t274368 = ({ const Value t274367[] = {Value(((-num(get(q2_113282, NM(7), SITE(181082)))) / num(ds_113275)))}; call(G.clamp35_5547, undefined, t274367, uint32_t(1)); }); (num(t274368) * num(dt_113276)); }) : 0.0);
(void)({ const Value t274369 = self; ({ const Value t274370[] = {Value(({ double t274371 = (num(dt_113276) - rest5_113283); (t274371 - num(done2_113278)); }))}; invoke(t274369, NM(610), SITE(181083), t274370, uint32_t(1)); }); });
(void)(done2_113278 = ({ const Value t274372[] = {done2_113278, Value((num(dt_113276) - rest5_113283))}; call(G.max12_5553, undefined, t274372, uint32_t(2)); }));
(void)({ const bool t274373 = true; set(q2_113282, NM(1082), Value(t274373), SITE(181084)); t274373; });
if (less(get(q2_113282, NM(152), SITE(181085)), Value(0.0), 1)) {
(void)({ const Value t274375 = ({ const Value t274374[] = {get(self, NM(1315), SITE(181086)), get(q2_113282, NM(152), SITE(181087))}; call(G.max12_5553, undefined, t274374, uint32_t(2)); }); set(self, NM(1315), t274375, SITE(181088)); t274375; });
}
if (truthy(on14_113277)) {
{
(void)({ const Value t274376 = get(q2_113282, NM(116), SITE(181089)); ({ const Value t274377[] = {Value((-num(get(q2_113282, NM(60), SITE(181090)))))}; invoke(t274376, NM(1080), SITE(181091), t274377, uint32_t(1)); }); });
if (truthy(get(q2_113282, NM(271), SITE(181092)))) {
(void)({ const Value t274378 = get(self, NM(174), SITE(181093)); ({ const Value t274379[] = {Value(({ double t274382 = (({ double t274380 = (-num(get(q2_113282, NM(271), SITE(181094)))); (t274380 * num(get(q2_113282, NM(60), SITE(181095)))); }) * 0.27); (t274382 * (({ Value t274381 = get(q2_113282, NM(116), SITE(181096)); equal(t274381, get(self, NM(116), SITE(181097))); }) ? 1.0 : 0.6)); }))}; invoke(t274378, NM(1080), SITE(181098), t274379, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274383 = self; ({ const Value t274384[] = {Value(({ Value t274385 = dt_113276; (num(t274385) - num(done2_113278)); }))}; invoke(t274383, NM(610), SITE(181099), t274384, uint32_t(1)); }); });
if (truthy(({ const Value t274386 = get(self, NM(113), SITE(181100)); ({ const Value t274387[] = {Value(function(w19728, "", 1, {}, 2))}; invoke(t274386, NM(73), SITE(181101), t274387, uint32_t(1)); }); }))) {
(void)({ const Value t274390 = ({ const Value t274388 = get(self, NM(113), SITE(181102)); ({ const Value t274389[] = {Value(function(w19729, "", 1, {}, 2))}; invoke(t274388, NM(70), SITE(181103), t274389, uint32_t(1)); }); }); set(self, NM(113), t274390, SITE(181104)); t274390; });
}
Value f3_113279 = get(get(self, NM(116), SITE(181105)), NM(522), SITE(181106)); Value r4_113280 = get(get(self, NM(61), SITE(181107)), NM(522), SITE(181108));
(void)({ const double t274391 = (num(add(f3_113279, r4_113280)) / 2.0); set(self, NM(893), Value(t274391), SITE(181109)); t274391; });
(void)({ const Value t274394 = ({ const Value t274392[] = {Value(({ double t274393 = (num(f3_113279) - num(r4_113280)); (t274393 / num(get(self, NM(435), SITE(181110)))); })), Value((-G.TIP_5564)), Value(G.TIP_5564)}; call(G.clamp35_5547, undefined, t274392, uint32_t(3)); }); set(self, NM(860), t274394, SITE(181111)); t274394; });
(void)({ const Value t274395 = get(get(self, NM(174), SITE(181112)), NM(522), SITE(181113)); set(self, NM(374), t274395, SITE(181114)); t274395; });
(void)({ const double t274396 = (num(get(self, NM(893), SITE(181115))) * 0.5); set(self, NM(818), Value(t274396), SITE(181116)); t274396; });
{
double x_113286 = ({ double t274397 = (num(get(self, NM(860), SITE(181117))) * 0.5); (t274397 / G.HEAD4_5563); });
(void)({ const double t274400 = ({ double t274399 = (G.HEAD4_5563 * x_113286); (t274399 / num(({ const Value t274398[] = {Value((1.0 + (x_113286 * x_113286)))}; call(G.sqrt5_5549, undefined, t274398, uint32_t(1)); }))); }); set(self, NM(255), Value(t274400), SITE(181118)); t274400; });
}
return self;
}
// function 167811
Value w19777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113411 = c[0]; 
(void)({ const Value t274977 = global(NM(2510), SITE(181799)); ({ const Value t274978[] = {TX(14085), get(e_113411, NM(2831), SITE(181800))}; invoke(t274977, NM(32), SITE(181801), t274978, uint32_t(2)); }); });
(void)({ const Value t274979 = null; set(self, NM(2976), t274979, SITE(181802)); t274979; });
(void)({ const Value t274980 = TX(14088); set(self, NM(2603), t274980, SITE(181803)); t274980; });
return undefined;
}
// function 168139
Value w19800(const Call& c) { (void)c;   const Value o_113515 = c.fn->held_()[0];  Value q3_113516 = c[0]; Value i2_113517 = c[1]; 
return Value((std::fabs((num(q3_113516) - num(({ const Value t275564 = element(o_113515, i2_113517); !t275564.none() ? t275564 : Value((-1.0)); })))) > 0.004));
}
// guide 168188
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_113539 = c[0]; 
if (truthy(get(self, NM(203), SITE(182566)))) {
return null;
}
Value auto3_113540 = ({ const Value t275643 = ({ const Value t275640 = ({ const Value t275635[] = {get(({ const Value t275636 = get(self, NM(3871), SITE(182567)); invoke(t275636, NM(4213), SITE(182568), nullptr, uint32_t(0)); }), NM(2548), SITE(182569))}; call(G.helps_5513, undefined, t275635, uint32_t(1)); }); !truthy(t275640) ? t275640 : Value(!truthy(({ Value t275638; t275638 = ({ const Value t275639 = get(self, NM(4239), SITE(182570)); if (t275639.none()) goto L275637; get(t275639, NM(1892), SITE(182571)); }); L275637: t275638; }))); }); !truthy(t275643) ? t275643 : Value(!truthy(({ const Value t275641 = regex(TX(14664), ""); ({ const Value t275642[] = {get(get(get(self, NM(1107), SITE(182572)), NM(2467), SITE(182573)), NM(690), SITE(182574))}; invoke(t275641, NM(72), SITE(182575), t275642, uint32_t(1)); }); }))); }); Value D11_113541 = get(self, NM(1107), SITE(182576)); Value f3_113542 = get(self, NM(685), SITE(182577)); Value n3_113543 = get(self, NM(781), SITE(182578)); Value fresh5_113544 = ({ const Value t275646 = n3_113543; !truthy(t275646) ? t275646 : Value(({ double t275645 = ({ Value t275644 = get(self, NM(507), SITE(182579)); (num(t275644) - num(get(n3_113543, NM(174), SITE(182580)))); }); less(Value(t275645), get(n3_113543, NM(282), SITE(182581)), 0); })); }); Value booked_113545 = ({ const Value t275648 = ({ const Value t275647 = get(D11_113541, NM(610), SITE(182582)); !truthy(t275647) ? t275647 : Value(!truthy(get(D11_113541, NM(638), SITE(182583)))); }); !truthy(t275648) ? t275648 : Value(!equal(get(f3_113542, NM(754), SITE(182584)), TX(14400))); }); bool rest5_113546 = equal(({ Value t275650; t275650 = ({ const Value t275651 = get(f3_113542, NM(756), SITE(182585)); if (t275651.none()) goto L275649; get(t275651, NM(83), SITE(182586)); }); L275649: t275650; }), TX(55)); Value key7_113547 = (rest5_113546 ? TX(14688) : TX(14689));
Value k_113549 = (truthy(({ const Value t275654 = booked_113545; !truthy(t275654) ? t275654 : Value(!truthy(({ const Value t275653 = fresh5_113544; !truthy(t275653) ? t275653 : Value(equal(get(n3_113543, NM(152), SITE(182589)), TX(117))); }))); })) ? TX(3298) : (truthy(({ const Value t275652 = fresh5_113544; !truthy(t275652) ? t275652 : Value(!equal(get(n3_113543, NM(152), SITE(182588)), TX(2613))); })) ? get(n3_113543, NM(152), SITE(182587)) : TX(2)));
if (!truthy(k_113549)) {
return null;
}
Value next3_113550 = (equal(k_113549, TX(305)) ? ({ const Value t275655 = get(self, NM(515), SITE(182590)); ({ const Value t275656[] = {get(self, NM(1912), SITE(182591)), TX(54)}; invoke(t275655, NM(656), SITE(182592), t275656, uint32_t(2)); }); }) : (equal(k_113549, TX(14686)) ? ({ const Value t275657 = get(self, NM(515), SITE(182593)); ({ const Value t275658[] = {add(get(n3_113543, NM(123), SITE(182594)), Value(1.0)), get(n3_113543, NM(83), SITE(182595))}; invoke(t275657, NM(656), SITE(182596), t275658, uint32_t(2)); }); }) : null));
if (equal(k_113549, TX(14686))) {
return f19807(glue({TX(14690), (truthy(next3_113550) ? glue({TX(14691), ({ const Value t275659[] = {Value(({ double t275661 = ({ Value t275660 = get(next3_113550, NM(103), SITE(182597)); (num(t275660) - num(get(G.STOP_1423, NM(123), SITE(182598)))); }); (t275661 - num(get(self, NM(1912), SITE(182599)))); }))}; call(far8_113539, undefined, t275659, uint32_t(1)); })}) : TX(14692))}), TX(5299), undefined, rest5_113546, n3_113543);
}
if (equal(k_113549, TX(117))) {
return f19807(TX(14693), TX(3062), undefined, rest5_113546, n3_113543);
}
if (truthy(({ const Value t275663 = ({ const Value t275662 = booked_113545; !truthy(t275662) ? t275662 : fresh5_113544; }); !truthy(t275663) ? t275663 : Value(equal(get(n3_113543, NM(152), SITE(182600)), TX(2613))); }))) {
return f19807(glue({TX(14694), key7_113547, TX(14695)}), TX(3062), undefined, rest5_113546, n3_113543);
}
if (equal(k_113549, TX(3298))) {
return f19807(glue({TX(14696), ({ const Value t275664[] = {get(f3_113542, NM(3973), SITE(182601))}; call(far8_113539, undefined, t275664, uint32_t(1)); }), (truthy(({ Value t275666; t275666 = ({ const Value t275667 = get(self, NM(4243), SITE(182602)); if (t275667.none()) goto L275665; get(t275667, NM(460), SITE(182603)); }); L275665: t275666; })) ? TX(14697) : TX(2))}), TX(3062), undefined, rest5_113546, n3_113543);
}
return (equal(k_113549, TX(1296)) ? f19807(glue({TX(14698), (truthy(auto3_113540) ? (rest5_113546 ? TX(14699) : TX(14700)) : (rest5_113546 ? TX(14701) : TX(14702)))}), TX(3062), Value(false), rest5_113546, n3_113543) : (equal(k_113549, TX(3561)) ? f19807(TX(14703), TX(2), undefined, rest5_113546, n3_113543) : f19807(glue({TX(14704), (truthy(next3_113550) ? glue({TX(14705), ({ const Value t275668[] = {Value(({ Value t275669 = get(next3_113550, NM(103), SITE(182604)); (num(t275669) - num(get(self, NM(1912), SITE(182605)))); }))}; call(far8_113539, undefined, t275668, uint32_t(1)); })}) : TX(14706))}), TX(2), undefined, rest5_113546, n3_113543)));
}
// function 168519
Value w19842(const Call& c) { (void)c;   const Value C7_113796 = c.fn->held_()[0];  Value g2_113803 = c[0]; 
return Value(({ Value t276804 = element(g2_113803, 0.0); equal(t276804, get(C7_113796, NM(199), SITE(184118))); }));
}
// wide_ 168739
Value f19868(Value q3_113902, Value x_113697) { 
return ({ double t276941 = (truthy(element(q3_113902, 4.0)) ? 15.0 : 0.0); add(Value(t276941), get(({ const Value t276939 = x_113697; ({ const Value t276940[] = {element(q3_113902, 1.0)}; invoke(t276939, NM(28), SITE(184207), t276940, uint32_t(1)); }); }), NM(29), SITE(184208))); });
}
// turn 169377
Value w19940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_114180 = c[0]; 
if (less(add(get(self, NM(2140), SITE(184650)), d_114180), Value(0.0), 0)) {
return undefined;
}
if (({ Value t277487 = add(get(self, NM(2140), SITE(184651)), d_114180); less(t277487, Value(G.PAGES_5601), 3); })) {
return undefined;
}
(void)({ const Value t277488 = self; ({ const Value t277489[] = {add(get(self, NM(2140), SITE(184652)), d_114180)}; invoke(t277488, NM(1136), SITE(184653), t277489, uint32_t(1)); }); });
return undefined;
}
// clutch2 169841
Value w19979(const Call& c) { (void)c;     Value v_114390 = c[0]; 
return Value((less(v_114390, Value(0.2), 0) ? (num(v_114390) * 2.25) : (less(v_114390, Value(0.85), 0) ? (0.45 + (((num(v_114390) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_114390) - 0.85) / 0.75)))));
}
// gear 170782
Value w20052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186156)), NM(38), SITE(186157));
}
// function 170950
Value w20067(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114750 = c.fn->held_()[0];  Value p2_114766 = c[0]; 
return ({ const Value t279399[] = {p2_114766, X_114750, get(self, NM(677), SITE(186483)), get(self, NM(61), SITE(186484))}; construct(G.Rival_5305, t279399, uint32_t(4)); });
}
// then 171970
Value w20121(const Call& c) { (void)c;     Value x_114941 = c[0]; Value k_114942 = c[1]; 
return (equal(k_114942, TX(9)) ? listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14943)})}) : listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14944)})}));
}
// log 172146
Value w20174(const Call& c) { (void)c;     Value x_114992 = c[0]; Value k_114993 = c[1]; 
return glue({TX(15142), (equal(k_114993, TX(13072)) ? TX(15143) : TX(15144))});
}
// then 172192
Value w20187(const Call& c) { (void)c;     Value x_115002 = c[0]; Value k_115003 = c[1]; 
return (equal(k_115003, TX(272)) ? listed({listed({TX(2), TX(15199)})}) : listed({listed({TX(2), TX(15200)})}));
}
// act 172270
Value w20209(const Call& c) { (void)c;     Value x_115027 = c[0]; 
(void)({ Value t279955 = get(x_115027, NM(116), SITE(187244)); ({ const double t279954 = ({ const double t279953 = 1.0; set(get(x_115027, NM(116), SITE(187242)), NM(2214), Value(t279953), SITE(187243)); t279953; }); set(t279955, NM(2229), Value(t279954), SITE(187245)); t279954; }); });
return undefined;
}
// act 172355
Value w20239(const Call& c) { (void)c;     Value x_115047 = c[0]; Value k_115048 = c[1]; 
(void)({ const double t279967 = 1.0; set(get(x_115047, NM(116), SITE(187260)), NM(2232), Value(t279967), SITE(187261)); t279967; });
if (equal(k_115048, TX(2897))) {
(void)({ const double t279968 = 1.0; set(get(x_115047, NM(116), SITE(187262)), NM(2230), Value(t279968), SITE(187263)); t279968; });
}
return undefined;
}
// courseIn 173106
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value id_115218 = c[0]; 
return ({ const Value t280114 = G.COURSES_5311; ({ const Value t280115[] = {Value(function(w20407, "", 1, {id_115218}, 2))}; invoke(t280114, NM(208), SITE(187547), t280115, uint32_t(1)); }); });
}
// low6 173555
Value w20454(const Call& c) { (void)c;     Value t_115308 = c[0]; 
return (truthy(t_115308) ? ({ Value t280236 = ({ const Value t280233 = element(t_115308, 0.0); invoke(t280233, NM(2208), SITE(187600), nullptr, uint32_t(0)); }); add(t280236, ({ const Value t280234 = t_115308; ({ const Value t280235[] = {Value(1.0)}; invoke(t280234, NM(74), SITE(187601), t280235, uint32_t(1)); }); })); }) : t_115308);
}
// baseOf2 173631
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value i_115330 = c[0]; 
Value c2_115331 = element(G.CARS6_5749, i_115330);
return made(SHAPE(2818), {get(c2_115331, NM(2149), SITE(187628)), get(c2_115331, NM(488), SITE(187629)), get(c2_115331, NM(2279), SITE(187630)), get(c2_115331, NM(2151), SITE(187631)), get(c2_115331, NM(2261), SITE(187632))});
}
// function 173716
Value w20498(const Call& c) { (void)c;   const Value ground8_115400 = c.fn->held_()[0];  Value q2_115406 = c[0]; 
return Value(equal(({ const Value t280413 = get(q2_115406, NM(127), SITE(187729)); truthy(t280413) ? t280413 : TX(2); }), ground8_115400));
}
// fuelBill 173883
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115486 = c[0]; Value car3_115487 = c[1]; Value km_115488 = c[2]; Value land2_115489 = c[3]; 
return Value(Jround(({ double t280589 = ((num(km_115488) * num(({ const Value t280587[] = {get(car3_115487, NM(532), SITE(187839))}; call(G.thirst2_5887, undefined, t280587, uint32_t(1)); }))) / 100.0); (t280589 * num(({ const Value t280588[] = {s2_115486, land2_115489}; call(G.fuelPrice_5886, undefined, t280588, uint32_t(2)); }))); })));
}
// b 174283
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115590 = c[0]; 
return listed({({ const Value t280757[] = {({ Value t280759; t280759 = ({ const Value t280762 = ({ const Value t280760 = get(s2_115590, NM(1516), SITE(187999)); ({ const Value t280761[] = {Value(function(w20654, "", 1, {s2_115590}, 2))}; invoke(t280760, NM(208), SITE(188000), t280761, uint32_t(1)); }); }); if (t280762.none()) goto L280758; get(t280762, NM(532), SITE(188001)); }); L280758: t280759; }), TX(15998), TX(15999)}; call(G.by2_5766, undefined, t280757, uint32_t(3)); }), TX(16000)});
}
// function 174462
Value w20688(const Call& c) { (void)c;   const Value l_115641 = c.fn->held_()[0];  Value x_115650 = c[0]; 
return Value(!equal(x_115650, l_115641));
}
// part 174718
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115749 = c[0]; Value id_115750 = c[1]; Value k_115751 = c[2]; 
(void)({ const Value t281318[] = {s2_115749}; call(G.free2_5926, undefined, t281318, uint32_t(1)); });
(void)({ const Value t281319[] = {Value(!truthy(({ Value t281321; t281321 = ({ const Value t281323 = ({ const Value t281322[] = {s2_115749, id_115750}; call(G.own8_5853, undefined, t281322, uint32_t(2)); }); if (t281323.none()) goto L281320; get(t281323, NM(2161), SITE(188414)); }); L281320: t281321; }))), TX(16084)}; call(G.need2_5925, undefined, t281319, uint32_t(2)); });
Value c2_115752 = ({ const Value t281324[] = {s2_115749, id_115750}; call(G.own8_5853, undefined, t281324, uint32_t(2)); }); Value p_115753 = ({ const Value t281325 = element(G.PARTS2_5930, k_115751); ({ const Value t281326[] = {({ Value t281328; t281328 = ({ const Value t281329 = c2_115752; if (t281329.none()) goto L281327; get(t281329, NM(532), SITE(188415)); }); L281327: t281328; })}; invoke(t281325, NM(718), SITE(188416), t281326, uint32_t(1)); }); });
(void)({ const Value t281330[] = {({ const Value t281334 = ({ const Value t281331 = c2_115752; !truthy(t281331) ? t281331 : Value(!truthy(element(get(c2_115752, NM(815), SITE(188417)), k_115751))); }); !truthy(t281334) ? t281334 : ({ const Value t281332 = element(G.PARTS2_5930, k_115751); ({ const Value t281333[] = {get(c2_115752, NM(532), SITE(188418))}; invoke(t281332, NM(2941), SITE(188419), t281333, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5925, undefined, t281330, uint32_t(2)); });
(void)({ const Value t281335[] = {s2_115749, p_115753}; call(G.cash_5928, undefined, t281335, uint32_t(2)); });
(void)f5774(s2_115749, Value((-num(p_115753))), TX(3194));
(void)({ const double t281336 = 1.0; put(get(c2_115752, NM(815), SITE(188420)), k_115751, Value(t281336)); t281336; });
if (equal(k_115751, TX(4821))) {
(void)({ const double t281337 = 5.0; set(c2_115752, NM(919), Value(t281337), SITE(188421)); t281337; });
}
return undefined;
}
// function 176470
Value w20914(const Call& c) { (void)c;     Value c3_116196 = c[0]; 
return Value(less(get(c3_116196, NM(2001), SITE(189938)), Value(20.0), 1));
}
// function 176558
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value t_116311 = c[0]; 
return glue({get(({ Value t283595 = G.CLASSES_5785; element(t283595, get(t_116311, NM(186), SITE(190574))); }), NM(91), SITE(190575)), TX(16671), get(t_116311, NM(8), SITE(190576))});
}
// hold 176605
Value w21000(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116342 = c[0]; Value res_116343 = c[1]; 
Value s2_116344 = ({ const Value t283676[] = {s0_116342}; call(global(NM(2203), SITE(190647)), undefined, t283676, uint32_t(1)); });
(void)({ const Value t283677 = G.WAY6_6005; ({ const Value t283678[] = {s2_116344, res_116343}; invoke(t283677, NM(737), SITE(190648), t283678, uint32_t(2)); }); });
return s2_116344;
}
// thing 176613
Value w21002(const Call& c) { (void)c;     Value s2_116349 = c[0]; Value n3_116350 = c[1]; Value t_116351 = c[2]; 
(void)({ const Value t283685 = ({ const Value t283684 = get(s2_116349, NM(2212), SITE(190655)); Value t283683 = get(t283684, NM(1485), SITE(190653)); if (!truthy(t283683)) { t283683 = Value(array()); set(t283684, NM(1485), t283683, SITE(190654)); } t283683; }); ({ const Value t283686[] = {made(SHAPE(1398), {n3_116350, t_116351})}; invoke(t283685, NM(2), SITE(190656), t283686, uint32_t(1)); }); });
return undefined;
}
// function 176625
Value w21017(const Call& c) { (void)c;     Value c2_116370 = c[0]; 
return glue({TX(14136), ({ const Value t283714 = c2_116370; ({ const Value t283715[] = {Value(0.0)}; invoke(t283714, NM(738), SITE(190673), t283715, uint32_t(1)); }); }), TX(243)});
}
// function 177008
Value w21077(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116560 = c.fn->held_()[0]; const Value S44_116559 = c.fn->held_()[1]; const Value car3_116556 = c.fn->held_()[2]; const Value broke_116557 = c.fn->held_()[3];   
Value t2_116563 = get(host5_116560, NM(219), SITE(191515));
if ((({ Value t284334 = get(S44_116559, NM(2542), SITE(191516)); equal(t284334, get(car3_116556, NM(532), SITE(191517))); }) && (less(get(t2_116563, NM(2001), SITE(191518)), Value(0.0), 2) || less(get(t2_116563, NM(2008), SITE(191519)), Value(0.0), 2)))) {
{
(void)({ const Value t284335[] = {get(self, NM(221), SITE(191521))}; call(global(NM(2556), SITE(191520)), undefined, t284335, uint32_t(1)); });
(void)({ const Value t284336[] = {Value(function(w21078, "", 0, {S44_116559, broke_116557}, 2)), Value(2600.0)}; call(global(NM(223), SITE(191522)), undefined, t284336, uint32_t(2)); });
}
}
return undefined;
}
// set 177688
Value w21144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116658 = c[0]; Value coat3_116659 = c[1]; Value t284544 = c[2]; if (t284544.undef()) t284544 = Value(object()); Value info_116660 = t284544; 
(void)({ const Value t284545 = i_116658; set(self, NM(532), t284545, SITE(191762)); t284545; });
(void)({ const Value t284546 = coat3_116659; set(self, NM(1232), t284546, SITE(191763)); t284546; });
(void)({ const Value t284547 = get(self, NM(1254), SITE(191764)); ({ const Value t284548[] = {i_116658, ({ Obj* t284549 = object(2); copyInto(t284549, info_116660); t284549->put(NM(1565), null); Value{t284549}; })}; invoke(t284547, NM(2538), SITE(191765), t284548, uint32_t(2)); }); });
(void)({ const double t284550 = 0.0; set(get(self, NM(1254), SITE(191766)), NM(677), Value(t284550), SITE(191767)); t284550; });
(void)({ const Value t284551 = f6091(i_116658, get(self, NM(1254), SITE(191768))); set(self, NM(127), t284551, SITE(191769)); t284551; });
return self;
}
// function 177808
Value w21154(const Call& c) { (void)c;     Value q2_116730 = c[0]; 
return Value((num(q2_116730) / 100.0));
}
// until 178228
Value w21208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116880 = c[0]; 
if (less(t_116880, get(self, NM(174), SITE(192297)), 1)) {
(void)({ const Value t285111 = self; ({ const Value t285112[] = {TX(509), Value((num(t_116880) - num(get(self, NM(174), SITE(192298)))))}; invoke(t285111, NM(1140), SITE(192299), t285112, uint32_t(2)); }); });
}
return self;
}
// function 179073
Value w21325(const Call& c) { (void)c;   const double a2_117105 = num(c.fn->held_()[0]);  Value q2_117117 = c[0]; Value r4_117118 = c[1]; 
return Value(({ double t285731 = std::sin(num(add(Value(a2_117105), r4_117118))); (t285731 - std::sin(num(add(Value(a2_117105), q2_117117)))); }));
}
// function 179401
Value w21386(const Call& c) { (void)c;     Value q2_117290 = c[0]; Value n3_117291 = c[1]; 
return listed({q2_117290, TX(16929), Value((truthy(double(i32(num(n3_117291)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// PLACES 179504
Value w21443(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6162;
}
// function 180583
Value w21534(const Call& c) { (void)c;   const Value d_117544 = c.fn->held_()[0];  Value q2_117550 = c[0]; 
return Value((num(q2_117550) * (0.2 + (0.8 * num(d_117544)))));
}
// function 180610
Value w21537(const Call& c) { (void)c;   const Value d_117544 = c.fn->held_()[0];  Value p3_117563 = c[0]; 
(void)({ const Value t286982 = p3_117563; ({ const Value t286983[] = {TX(17064), f21532(listed({Value(110.0), Value(100.0), Value(54.0)}), d_117544)}; invoke(t286982, NM(473), SITE(193610), t286983, uint32_t(2)); }); });
(void)({ const Value t286984 = p3_117563; ({ const Value t286985[] = {Value(0.064), Value(0.015), Value(0.014), f21532(listed({Value(140.0), Value(140.0), Value(90.0)}), d_117544), Value(0.0)}; invoke(t286984, NM(171), SITE(193611), t286985, uint32_t(5)); }); });
(void)({ const Value t286986 = p3_117563; ({ const Value t286987[] = {TX(1944), Value(0.0), Value(0.008), Value(0.035), TX(4485)}; invoke(t286986, NM(174), SITE(193612), t286987, uint32_t(5)); }); });
return undefined;
}
// function 181175
Value w21649(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117832 = c[0]; 
(void)({ const Value t287740 = p3_117832; ({ const Value t287741[] = {TX(17127), TX(1915), Value(0.0)}; invoke(t287740, NM(473), SITE(194159), t287741, uint32_t(3)); }); });
(void)({ const Value t287742 = p3_117832; ({ const Value t287743[] = {TX(17128), ({ Value t287744 = listed({TX(4448), TX(395), TX(4459), TX(1836), TX(1943), TX(4449), TX(4162)}); element(t287744, n3_117831->v); }), G.INK14_6223, Value(0.006)}; invoke(t287742, NM(473), SITE(194160), t287743, uint32_t(4)); }); });
(void)({ const Value t287745 = p3_117832; ({ const Value t287746[] = {TX(17129), (equal(n3_117831->v, Value(4.0)) ? TX(17130) : TX(1929)), Value(0.0)}; invoke(t287745, NM(473), SITE(194161), t287746, uint32_t(3)); }); });
(void)({ const Value t287747 = p3_117832; ({ const Value t287748[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4809), Value(0.008)}; invoke(t287747, NM(117), SITE(194162), t287748, uint32_t(3)); }); });
if (equal(n3_117831->v, Value(4.0))) {
(void)({ const Value t287749 = p3_117832; ({ const Value t287750[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(797), Value(0.004)}; invoke(t287749, NM(117), SITE(194163), t287750, uint32_t(3)); }); });
}
return undefined;
}
// state 181330
Value w21676(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 183001
Value w21796(const Call& c) { (void)c;     Value l_118240 = c[0]; 
return listed({element(l_118240, 0.0), l_118240});
}
// at 183134
Value w21835(const Call& c) { (void)c;   const Value w_118330 = c.fn->held_()[0]; const Value c2_118329 = c.fn->held_()[1];  Value t_118331 = c[0]; 
Value m3_118332 = ({ const Value t288826 = w_118330; ({ const Value t288827[] = {t_118331}; invoke(t288826, NM(81), SITE(194847), t288827, uint32_t(1)); }); });
if (less(t_118331, Value(7.0), 0)) {
(void)({ Value t288829 = get(m3_118332, NM(887), SITE(194848)); ({ const double t288828 = (0.55 + (0.2 * std::sin((num(t_118331) * 1.6)))); set(t288829, NM(860), Value(t288828), SITE(194849)); t288828; }); });
}
return made(SHAPE(2991), {m3_118332, made(SHAPE(2992), {Value(less(t_118331, Value(6.6), 1))}), (less(t_118331, Value(6.6), 0) ? listed({add(get(get(c2_118329, NM(887), SITE(194850)), NM(690), SITE(194851)), Value(0.2)), Value(1.75)}) : null)});
}
// function 183406
Value w21928(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 183844
Value w21968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(195642))) ? ({ double t289752 = (num(get(get(self, NM(268), SITE(195638)), NM(515), SITE(195639))) / 0.8); (t289752 * num(get(get(self, NM(268), SITE(195640)), NM(2550), SITE(195641)))); }) : 0.0));
}
// function 184228
Value w22018(const Call& c) { (void)c;     Value l_118831 = c[0]; 
return element(l_118831, 2.0);
}
// function 184798
Value w22124(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119136 = c.fn->held_()[0];  Value id_119144 = c[0]; 
Value l_119145 = element(G.BY_6303, id_119144);
if (truthy(l_119145)) {
(void)({ Value t291469 = get(self, NM(2338), SITE(197335)); ({ const Value t291468 = element(l_119145, 3.0); set(t291469, NM(109), t291468, SITE(197336)); t291468; }); });
}
(void)({ Value t291471; t291471 = ({ const Value t291472 = app_119136; const Value t291473 = get(t291472, NM(2515), SITE(197337)); if (t291473.none()) goto L291470; ({ const Value t291474[] = {get(self, NM(606), SITE(197338)), id_119144}; call(t291473, t291472, t291474, uint32_t(2)); }); }); L291470: t291471; });
return undefined;
}
// function 184849
Value w22137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_119164 = c.fn->held_()[0];  Value r4_119165 = c[0]; 
return glue({TX(17328), r4_119165, TX(2981), Value(equal(r4_119165, now4_119164)), TX(14229), (truthy(({ const Value t291576 = get(self, NM(1193), SITE(197448)); !truthy(t291576) ? t291576 : Value(!equal(r4_119165, get(self, NM(1193), SITE(197449)))); })) ? TX(2958) : TX(2)), TX(17329), element(G.ROOM17_6353, r4_119165), TX(5098), element(G.SHORT6_6354, r4_119165), TX(5149)});
}
// function 184864
Value w22143(const Call& c) { (void)c;   const Value id_119172 = c.fn->held_()[0];  Value q2_119183 = c[0]; 
return Value(({ Value t291617 = get(q2_119183, NM(80), SITE(197493)); equal(t291617, Value(num(id_119172))); }));
}
// leave 184912
Value w22156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(606), SITE(197581)), NM(221), SITE(197582)), null)) {
(void)({ Value t291724; t291724 = ({ const Value t291725 = get(self, NM(3871), SITE(197583)); const Value t291726 = get(t291725, NM(2349), SITE(197584)); if (t291726.none()) goto L291723; call(t291726, t291725, nullptr, uint32_t(0)); }); L291723: t291724; });
}
if (truthy(get(get(self, NM(606), SITE(197585)), NM(563), SITE(197586)))) {
(void)({ const Value t291727 = get(self, NM(606), SITE(197587)); invoke(t291727, NM(1764), SITE(197588), nullptr, uint32_t(0)); });
}
(void)({ const Value t291728 = null; set(get(self, NM(606), SITE(197589)), NM(221), t291728, SITE(197590)); t291728; });
(void)({ const Value t291729 = get(self, NM(1122), SITE(197591)); invoke(t291729, NM(4424), SITE(197592), nullptr, uint32_t(0)); });
return undefined;
}
// function 184974
Value w22162(const Call& c) { (void)c;   const Value f3_119233 = c.fn->held_()[0];  Value x_119234 = c[0]; 
return Value(equal(get(x_119234, NM(116), SITE(197646)), f3_119233));
}
// spot6 185297
Value w22220(const Call& c) { (void)c;     Value P15_119380 = c[0]; Value m3_119381 = c[1]; 
return Value(({ Value t292003 = add(get(P15_119380, NM(61), SITE(197828)), Value(0.3)); Jmin(num(t292003), (num(get(P15_119380, NM(526), SITE(197829))) - num(m3_119381))); }));
}
// live 186009
Value w22315(const Call& c) { Globals& G = *now_; (void)c;     Value p_119712 = c[0]; Value c2_119713 = c[1]; 
const Value t292833 = c2_119713; needObject(t292833); Value t_119714 = get(t292833, NM(174), SITE(198337)); Value T6_119715 = get(t292833, NM(807), SITE(198338)); Value L5_119716 = ({ const Value t292834 = G.barn_6457; ({ const Value t292835[] = {c2_119713}; invoke(t292834, NM(189), SITE(198339), t292835, uint32_t(1)); }); }); Value car3_119717 = ({ const Value t292837 = c2_119713; Value t292836 = get(t292837, NM(1146), SITE(198340)); if (!truthy(t292836)) { t292836 = ({ const Value t292838 = construct(G.ShopCar_6043, nullptr, uint32_t(0)); ({ const Value t292839[] = {get(get(get(c2_119713, NM(473), SITE(198342)), NM(2282), SITE(198343)), NM(532), SITE(198344)), get(get(get(c2_119713, NM(473), SITE(198345)), NM(2282), SITE(198346)), NM(1232), SITE(198347)), ({ const Value t292845 = ({ Value t292841; t292841 = ({ const Value t292842 = get(c2_119713, NM(473), SITE(198348)); const Value t292843 = get(t292842, NM(3758), SITE(198349)); if (t292843.none()) goto L292840; ({ const Value t292844[] = {get(get(get(c2_119713, NM(473), SITE(198350)), NM(2282), SITE(198351)), NM(532), SITE(198352))}; call(t292843, t292842, t292844, uint32_t(1)); }); }); L292840: t292841; }); truthy(t292845) ? t292845 : Value(object()); })}; invoke(t292838, NM(76), SITE(198353), t292839, uint32_t(3)); }); }); set(t292837, NM(1146), t292836, SITE(198341)); } t292836; }); double u_119718 = Jpow(num(({ const Value t292846[] = {t_119714, Value((G.PULL_6445 + 0.1)), Value((G.PULL_6445 + 1.35))}; call(G.st3_6424, undefined, t292846, uint32_t(3)); })), 1.25); Value run9_119719 = get(c2_119713, NM(563), SITE(198354)); Value turn8_119720 = get(c2_119713, NM(3862), SITE(198355)); double jolt_119721 = (truthy(turn8_119720) ? ({ double t292847 = (std::sin((num(T6_119715) * 46.0)) * 0.006); (t292847 + (std::sin((num(T6_119715) * 31.0)) * 0.004)); }) : (truthy(run9_119719) ? ({ double t292849 = (std::sin((num(T6_119715) * 83.0)) * 0.0022); (t292849 * (1.0 + (2.5 * std::exp(((-num(({ const Value t292848 = get(c2_119713, NM(2377), SITE(198356)); truthy(t292848) ? t292848 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t292850 = p_119712; ({ const Value t292851[] = {Value(G.D0_6449), Value(G.FLOOR4_6452), Value(({ double t292852 = G.D1_6450; (t292852 - G.D0_6449); })), Value((({ double t292853 = G.DH2_6451; (t292853 - G.FLOOR4_6452); }) + 0.0)), Value(function(w22316, "", 1, {t_119714, Value(jolt_119721), car3_119717, c2_119713, Value(u_119718), T6_119715, L5_119716}, 2))}; invoke(t292850, NM(121), SITE(198357), t292851, uint32_t(5)); }); });
(void)({ const Value t292854[] = {p_119712, c2_119713, Value(true)}; call(G.hens_6456, undefined, t292854, uint32_t(3)); });
return undefined;
}
// live 186162
Value w22342(const Call& c) { (void)c;      
return undefined;
}
// live 186357
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value p_119930 = c[0]; Value c2_119931 = c[1]; 
if (({ Value t293417 = get(c2_119931, NM(174), SITE(198679)); less(t293417, Value(G.COME_6463), 2); })) {
return undefined;
}
Value w_119932 = ({ const Value t293418 = G.bank6_6470; ({ const Value t293419[] = {c2_119931}; invoke(t293418, NM(762), SITE(198680), t293419, uint32_t(1)); }); }); double at19_119933 = ({ Value t293420 = get(w_119932, NM(481), SITE(198681)); (num(t293420) - num(get(G.TRUCK2_6468, NM(270), SITE(198682)))); }); double a2_119934 = std::asin(num(({ const Value t293421[] = {Value(({ Value t293422 = get(w_119932, NM(145), SITE(198683)); (num(t293422) / num(get(w_119932, NM(435), SITE(198684)))); }))}; call(G.clamp59_6421, undefined, t293421, uint32_t(1)); }))); double rear2_119935 = ({ double t293424 = ({ Value t293423 = (truthy(get(w_119932, NM(710), SITE(198687))) ? get(w_119932, NM(614), SITE(198685)) : get(w_119932, NM(481), SITE(198686))); (num(t293423) - num(get(G.TRUCK2_6468, NM(270), SITE(198688)))); }); (t293424 - (num(get(w_119932, NM(435), SITE(198689))) * std::cos(a2_119934))); }); Value r4_119936 = get(element(get(get(w_119932, NM(1510), SITE(198690)), NM(236), SITE(198691)), 0.0), NM(61), SITE(198692)); double y_119937 = (-0.42);
(void)({ const Value t293425 = p_119930; ({ const Value t293426[] = {Value(0.0), Value(y_119937), Value(function(w22364, "", 1, {w_119932, Value(rear2_119935), r4_119936, Value(a2_119934), c2_119931}, 2))}; invoke(t293425, NM(638), SITE(198693), t293426, uint32_t(3)); }); });
return undefined;
}
// function 186467
Value w22386(const Call& c) { (void)c;   const Value a2_119990 = c.fn->held_()[0]; const Value n3_119996 = c.fn->held_()[1]; const Value z_119992 = c.fn->held_()[2]; const Value b_119991 = c.fn->held_()[3];  Value q2_119997 = c[0]; 
return ({ const Value t293542 = q2_119997; !truthy(t293542) ? t293542 : listed({({ Value t293540 = add(a2_119990, Value((({ double t293539 = ({ Value t293538 = ({ double t293537 = (num(n3_119996) * 0.74); add(Value(t293537), element(q2_119997, 0.0)); }); (num(t293538) - (less(n3_119996, Value(1.0), 1) ? 0.22 : 0.0)); }); (t293539 - (less(n3_119996, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119992)))); add(t293540, Value(((num(element(q2_119997, 1.0)) * num(z_119992)) * 0.18))); }), add(b_119991, Value((num(({ Value t293541 = element(q2_119997, 1.0); add(t293541, Value((0.05 * std::sin((num(n3_119996) * 3.0))))); })) * num(z_119992))))}); });
}
// function 187761
Value w22545(const Call& c) { (void)c;     Value p2_120673 = c[0]; 
return ({ const Value t295425 = p2_120673; ({ const Value t295426[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295425, NM(239), SITE(200380), t295426, uint32_t(4)); }); });
}
// tin 187777
Value w22548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120682 = c[0]; Value q2_120683 = c[1]; Value arm3_120684 = c[2]; 
Value L5_120685 = ({ const Value t295440 = get(get(self, NM(887), SITE(200387)), NM(278), SITE(200388)); ({ const Value t295441[] = {Value(function(w22549, "", 1, {self}, 2))}; invoke(t295440, NM(70), SITE(200389), t295441, uint32_t(1)); }); }); Value e_120686 = ({ const Value t295442 = L5_120685; ({ const Value t295443[] = {Value((-1.0))}; invoke(t295442, NM(81), SITE(200390), t295443, uint32_t(1)); }); }); double u_120687 = ({ Value t295444 = get(self, NM(174), SITE(200391)); (num(t295444) - num(element(e_120686, 0.0))); }); Value from4_120688 = (less(lengthOf(L5_120685, SITE(200393)), Value(1.0), 1) ? element(({ const Value t295445 = L5_120685; ({ const Value t295446[] = {Value((-2.0))}; invoke(t295445, NM(81), SITE(200392), t295446, uint32_t(1)); }); }), 1.0) : element(e_120686, 1.0)); Value f3_120689 = ({ const Value t295447[] = {Value((u_120687 / 0.42))}; call(G.clamp61_6503, undefined, t295447, uint32_t(1)); }); Value tip2_120690 = (equal(from4_120688, element(e_120686, 1.0)) ? element(e_120686, 1.0) : Value((truthy(element(e_120686, 1.0)) ? (less(f3_120689, Value(1.0), 0) ? (num(f3_120689) * num(f3_120689)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120687 - 0.42)))) * std::fabs(std::sin(((u_120687 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t295448[] = {f3_120689}; call(G.ease30_6505, undefined, t295448, uint32_t(1)); })))))); double W9_120691 = 0.08; double H7_120692 = G.TOP15_6512; double r4_120693 = 0.013;
(void)({ const Value t295449 = p_120682; ({ const Value t295450[] = {Value(G.TIN6_6511), Value(0.0), Value(function(w22550, "", 1, {tip2_120690}, 2))}; invoke(t295449, NM(638), SITE(200394), t295450, uint32_t(3)); }); });
(void)({ const Value t295451 = p_120682; ({ const Value t295452[] = {Value(({ double t295453 = G.TIN6_6511; (t295453 + (W9_120691 * num(tip2_120690))); })), Value((({ double t295454 = (W9_120691 * num(tip2_120690)); (t295454 * std::sin(((num(tip2_120690) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22551, "", 1, {Value(W9_120691), tip2_120690, Value(H7_120692), Value(r4_120693), q2_120683, arm3_120684, self}, 2))}; invoke(t295451, NM(638), SITE(200395), t295452, uint32_t(3)); }); });
if (truthy(arm3_120684)) {
{
(void)({ const Value t295455 = self; ({ const Value t295456[] = {p_120682, arm3_120684}; invoke(t295455, NM(183), SITE(200396), t295456, uint32_t(2)); }); });
(void)({ const Value t295457 = self; ({ const Value t295458[] = {p_120682, arm3_120684}; invoke(t295457, NM(214), SITE(200397), t295458, uint32_t(2)); }); });
}
}
return undefined;
}
// cash 188725
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121222 = c[0]; 
return made(SHAPE(3099), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6576, listed({listed({Value(0.6), TX(4722), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4722), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1142), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1142), Value((-2.0)), Value(0.4)})}), Value(function(w22680, "back", 3, {}, 2)), Value(function(w22681, "live", 2, {q2_121222}, 2))});
}
// function 188761
Value w22687(const Call& c) { (void)c;   const double w_121242 = num(c.fn->held_()[0]);  const Value t296761 = listOf(c[0]); Value x_121245 = element(t296761, 0.0); Value l_121246 = tail(t296761, 1); 
return ({ Arr* t296762 = array(2); t296762->push(Value(((num(x_121245) * w_121242) / 10.6))); spread(t296762, l_121246); Value{t296762}; });
}
// function 188875
Value w22702(const Call& c) { (void)c;   const Value c2_121290 = c.fn->held_()[0];  Value x_121293 = c[0]; Value k_121294 = c[1]; 
return ({ const Value t296916 = x_121293; ({ const Value t296917[] = {c2_121290, Value(((-num(get(c2_121290, NM(29), SITE(201157)))) / 2.0)), Value(({ double t296918 = (-num(get(c2_121290, NM(42), SITE(201158)))); (t296918 + (0.06 * num(k_121294))); }))}; invoke(t296916, NM(47), SITE(201159), t296917, uint32_t(3)); }); });
}
// live 188959
Value w22718(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121327 = c.fn->held_()[0];  Value p_121328 = c[0]; Value t_121329 = c[1]; 
(void)({ const Value t296985[] = {p_121328, get(q2_121327, NM(1072), SITE(201180)), Value(6.5)}; call(G.auto_6563, undefined, t296985, uint32_t(3)); });
(void)({ const Value t296986[] = {p_121328, t_121329, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_121329, Value(3.4), 0) ? made(SHAPE(636), {TX(509)}) : (less(t_121329, Value(5.4), 0) ? made(SHAPE(1041), {made(SHAPE(1716), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1041), {made(SHAPE(1716), {listed({({ const Value t296987[] = {Value(0.3), Value(0.16), ({ const Value t296988[] = {t_121329, Value(5.4), Value(6.2)}; call(G.st5_6506, undefined, t296988, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296987, uint32_t(3)); }), ({ const Value t296989[] = {Value((-0.42)), Value(0.06), ({ const Value t296990[] = {t_121329, Value(5.4), Value(6.2)}; call(G.st5_6506, undefined, t296990, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296989, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6560, undefined, t296986, uint32_t(5)); });
(void)({ const Value t296991 = p_121328; ({ const Value t296992[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17946)}; invoke(t296991, NM(61), SITE(201181), t296992, uint32_t(5)); }); });
{ double a2_121330 = 0.06;
for (; (a2_121330 < 2.3); (void)(a2_121330 = (a2_121330 + 0.24))) {
{
(void)({ const Value t296994 = p_121328; ({ const Value t296995[] = {listed({listed({Value(a2_121330), Value(0.0)}), listed({Value((a2_121330 + 0.14)), Value(0.0)}), listed({Value((a2_121330 + 0.14)), Value(0.82)}), listed({Value((a2_121330 + 0.07)), Value(0.92)}), listed({Value(a2_121330), Value(0.82)})}), TX(4166)}; invoke(t296994, NM(124), SITE(201182), t296995, uint32_t(2)); }); });
}
} }
for (Walk t296996(listed({Value(0.24), Value(0.64)})); t296996.next();) { Value y_121331 = t296996.now();
(void)({ const Value t296997 = p_121328; ({ const Value t296998[] = {Value(0.0), y_121331, Value(2.32), Value(0.07), TX(17947)}; invoke(t296997, NM(61), SITE(201183), t296998, uint32_t(5)); }); });
}
return undefined;
}
// back 189276
Value w22773(const Call& c) { Globals& G = *now_; (void)c;     Value p_121466 = c[0]; Value w_121467 = c[1]; Value h4_121468 = c[2]; 
(void)({ const Value t297420 = p_121466; ({ const Value t297421[] = {Value((-0.1)), Value(0.0), add(w_121467, Value(0.2)), add(h4_121468, Value(0.1)), TX(17606), Value(0.0)}; invoke(t297420, NM(61), SITE(201318), t297421, uint32_t(6)); }); });
{ double a2_121469 = 0.0;
for (; less(Value(a2_121469), w_121467, 0); (void)(a2_121469 = (a2_121469 + 0.3))) {
(void)({ const Value t297423 = p_121466; ({ const Value t297424[] = {Value(a2_121469), Value(0.0), Value(0.14), h4_121468, TX(17718), Value(0.0)}; invoke(t297423, NM(61), SITE(201319), t297424, uint32_t(6)); }); });
} }
(void)({ const Value t297425 = p_121466; ({ const Value t297426[] = {Value((-0.1)), Value(0.0), add(w_121467, Value(0.2)), Value(0.7), TX(18016), Value(0.0)}; invoke(t297425, NM(61), SITE(201320), t297426, uint32_t(6)); }); });
(void)({ const Value t297427 = p_121466; ({ const Value t297428[] = {Value((-0.1)), Value(0.7), add(w_121467, Value(0.2)), Value(0.03), TX(18017), Value(0.0)}; invoke(t297427, NM(61), SITE(201321), t297428, uint32_t(6)); }); });
(void)({ const Value t297429 = p_121466; ({ const Value t297430[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17614)}; invoke(t297429, NM(61), SITE(201322), t297430, uint32_t(5)); }); });
(void)({ const Value t297431 = p_121466; ({ const Value t297432[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t297433 = p_121466; ({ const Value t297434[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t297433, NM(127), SITE(201323), t297434, uint32_t(6)); }); }), G.INK21_6549}; invoke(t297431, NM(61), SITE(201324), t297432, uint32_t(6)); }); });
for (Walk t297435(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t297435.next();) { const Value t297436 = listOf(t297435.now()); Value a2_121470 = element(t297436, 0.0); Value z_121471 = element(t297436, 1.0);
{
(void)({ const Value t297437 = p_121466; ({ const Value t297438[] = {a2_121470, Value(1.07), Value(0.4), Value((num(z_121471) * 0.6)), TX(18020), Value(0.0)}; invoke(t297437, NM(61), SITE(201325), t297438, uint32_t(6)); }); });
(void)({ const Value t297439 = p_121466; ({ const Value t297440[] = {listed({listed({Value((num(a2_121470) - 0.04)), Value((1.07 + (num(z_121471) * 0.6)))}), listed({add(a2_121470, Value(0.2)), add(Value(1.07), z_121471)}), listed({add(a2_121470, Value(0.44)), Value((1.07 + (num(z_121471) * 0.6)))})}), TX(18021), Value(0.0)}; invoke(t297439, NM(124), SITE(201326), t297440, uint32_t(3)); }); });
(void)({ const Value t297441 = p_121466; ({ const Value t297442[] = {add(a2_121470, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4419), Value(0.0)}; invoke(t297441, NM(61), SITE(201327), t297442, uint32_t(6)); }); });
}
}
(void)({ const Value t297443 = p_121466; ({ const Value t297444[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17614), G.INK21_6549}; invoke(t297443, NM(61), SITE(201328), t297444, uint32_t(6)); }); });
(void)({ const Value t297445 = p_121466; ({ const Value t297446[] = {TX(18022), TX(4383), G.INK21_6549, Value(0.008)}; invoke(t297445, NM(473), SITE(201329), t297446, uint32_t(4)); }); });
(void)({ const Value t297447 = p_121466; ({ const Value t297448[] = {TX(18023), TX(4383), G.INK21_6549, Value(0.008)}; invoke(t297447, NM(473), SITE(201330), t297448, uint32_t(4)); }); });
(void)({ const Value t297449 = p_121466; ({ const Value t297450[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17849)}; invoke(t297449, NM(61), SITE(201331), t297450, uint32_t(5)); }); });
for (Walk t297451(listed({listed({Value(4.4), TX(4383)}), listed({Value(4.62), TX(4166)}), listed({Value(4.84), TX(4141)}), listed({Value(5.06), TX(4588)})})); t297451.next();) { const Value t297452 = listOf(t297451.now()); Value a2_121472 = element(t297452, 0.0); Value c2_121473 = element(t297452, 1.0);
(void)({ const Value t297453 = p_121466; ({ const Value t297454[] = {a2_121472, Value(1.45), Value(function(w22774, "", 1, {c2_121473}, 2))}; invoke(t297453, NM(638), SITE(201332), t297454, uint32_t(3)); }); });
}
(void)({ const Value t297455 = p_121466; ({ const Value t297456[] = {Value(0.35), Value(1.05), Value(function(w22775, "", 1, {}, 2))}; invoke(t297455, NM(638), SITE(201333), t297456, uint32_t(3)); }); });
return undefined;
}
// left 189477
Value f22805(Value p2_121554, double W9_121545, double H7_121546) { Globals& G = *now_; 
return ({ const Value t297704[] = {p2_121554, Value(W9_121545), Value(H7_121546), Value(10.0), Value(function(w22806, "", 1, {Value(W9_121545), Value(H7_121546)}, 2))}; call(G.page3_6582, undefined, t297704, uint32_t(5)); });
}
Value w22805(const Call& c) { (void)c; const double W9_121545 = num(c.fn->held_()[0]); const double H7_121546 = num(c.fn->held_()[1]); return Value(f22805(c[0], W9_121545, H7_121546)); }
// function 189960
Value w22851(const Call& c) { (void)c;   const Value a2_121729 = c.fn->held_()[0]; const Value h4_121732 = c.fn->held_()[1]; const Value b_121730 = c.fn->held_()[2]; const Value y_121731 = c.fn->held_()[3];  Value p2_121734 = c[0]; 
(void)({ const Value t298044 = TX(18116); set(get(p2_121734, NM(7), SITE(201659)), NM(289), t298044, SITE(201660)); t298044; });
(void)({ Value t298048 = get(p2_121734, NM(7), SITE(201662)); ({ const Value t298047 = ({ const Value t298045 = p2_121734; ({ const Value t298046[] = {Value(0.008)}; invoke(t298045, NM(4), SITE(201661), t298046, uint32_t(1)); }); }); set(t298048, NM(290), t298047, SITE(201663)); t298047; }); });
(void)({ const Value t298049 = get(p2_121734, NM(7), SITE(201664)); invoke(t298049, NM(119), SITE(201665), nullptr, uint32_t(0)); });
{ double x_121735 = (num(a2_121729) - num(h4_121732));
for (; less(Value(x_121735), b_121730, 0); (void)(x_121735 = (x_121735 + 0.11))) {
{
(void)({ const Value t298051 = get(p2_121734, NM(7), SITE(201666)); ({ const Value t298052[] = {Value(x_121735), y_121731}; invoke(t298051, NM(326), SITE(201667), t298052, uint32_t(2)); }); });
(void)({ const Value t298053 = get(p2_121734, NM(7), SITE(201668)); ({ const Value t298054[] = {add(Value(x_121735), h4_121732), add(y_121731, h4_121732)}; invoke(t298053, NM(276), SITE(201669), t298054, uint32_t(2)); }); });
(void)({ const Value t298055 = get(p2_121734, NM(7), SITE(201670)); ({ const Value t298056[] = {add(Value(x_121735), h4_121732), y_121731}; invoke(t298055, NM(326), SITE(201671), t298056, uint32_t(2)); }); });
(void)({ const Value t298057 = get(p2_121734, NM(7), SITE(201672)); ({ const Value t298058[] = {Value(x_121735), add(y_121731, h4_121732)}; invoke(t298057, NM(276), SITE(201673), t298058, uint32_t(2)); }); });
}
} }
(void)({ const Value t298059 = get(p2_121734, NM(7), SITE(201674)); invoke(t298059, NM(291), SITE(201675), nullptr, uint32_t(0)); });
return undefined;
}
// over 190288
Value w22906(const Call& c) { (void)c;     Value p_121927 = c[0]; 
(void)({ const Value t298531 = p_121927; ({ const Value t298532[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4786), Value(0.02)}; invoke(t298531, NM(117), SITE(201913), t298532, uint32_t(3)); }); });
(void)({ const Value t298533 = p_121927; ({ const Value t298534[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17828)}; invoke(t298533, NM(124), SITE(201914), t298534, uint32_t(2)); }); });
(void)({ const Value t298535 = p_121927; ({ const Value t298536[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298535, NM(470), SITE(201915), t298536, uint32_t(5)); }); });
return undefined;
}
// live 191020
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value p_122227 = c[0]; Value t_122228 = c[1]; Value q2_122229 = c[2]; 
if (truthy(get(q2_122229, NM(1072), SITE(202335)))) {
(void)({ const Value t299543[] = {p_122227, get(q2_122229, NM(1072), SITE(202336)), Value(5.3), Value(1.0)}; call(G.auto_6563, undefined, t299543, uint32_t(4)); });
}
(void)({ const Value t299544 = p_122227; ({ const Value t299545[] = {Value(1.5), Value(0.0), Value(function(w23037, "", 1, {}, 2))}; invoke(t299544, NM(638), SITE(202337), t299545, uint32_t(3)); }); });
(void)({ const Value t299546 = q2_122229; ({ const Value t299547[] = {p_122227, t_122228, TX(2652), Value(1.52), made(SHAPE(3182), {Value(1.0), TX(1466), TX(1077), Value(1.0)})}; invoke(t299546, NM(2205), SITE(202338), t299547, uint32_t(5)); }); });
return undefined;
}
// bolt 191230
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_122310 = c[0]; Value a2_122311 = c[1]; Value b_122312 = c[2]; Value r4_122313 = c[3]; Value t299759 = c[4]; if (t299759.undef()) t299759 = TX(1866); Value c2_122314 = t299759; 
(void)({ const Value t299760 = p_122310; ({ const Value t299761[] = {a2_122311, b_122312, Value((num(r4_122313) * 1.5)), TX(18399), G.INK22_6604, Value(0.0016)}; invoke(t299760, NM(171), SITE(202445), t299761, uint32_t(6)); }); });
(void)({ const Value t299762 = p_122310; ({ const Value t299763[] = {({ const Value t299764 = global(NM(122), SITE(202446)); ({ const Value t299765[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23063, "", 2, {a2_122311, r4_122313, b_122312}, 2))}; invoke(t299764, NM(123), SITE(202447), t299765, uint32_t(2)); }); }), c2_122314, G.INK22_6604, Value(0.002)}; invoke(t299762, NM(124), SITE(202448), t299763, uint32_t(4)); }); });
(void)({ const Value t299766 = p_122310; ({ const Value t299767[] = {({ const Value t299768 = global(NM(122), SITE(202449)); ({ const Value t299769[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23064, "", 2, {a2_122311, r4_122313, b_122312}, 2))}; invoke(t299768, NM(123), SITE(202450), t299769, uint32_t(2)); }); }), TX(1854), Value(0.0)}; invoke(t299766, NM(124), SITE(202451), t299767, uint32_t(3)); }); });
return undefined;
}
// helmet2 191235
Value w23065(const Call& c) { (void)c;     Value p_122319 = c[0]; Value a2_122320 = c[1]; Value b_122321 = c[2]; Value s2_122322 = c[3]; Value t_122323 = c[4]; Value wet7_122324 = c[5]; 
return ({ const Value t299780 = p_122319; ({ const Value t299781[] = {a2_122320, b_122321, Value(function(w23066, "", 1, {wet7_122324, t_122323}, 2)), Value(0.0), s2_122322}; invoke(t299780, NM(638), SITE(202452), t299781, uint32_t(5)); }); });
}
// live 191630
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p_122607 = c[0]; Value t_122608 = c[1]; Value q3_122609 = c[2]; 
(void)({ double t300455 = (num(({ const Value t300454[] = {q3_122609, Value(1.2)}; call(G.pit2_6652, undefined, t300454, uint32_t(2)); })) - 0.02); f6778(p_122607, TX(18528), 0.44, Value(t300455), 1.2, made(SHAPE(3203), {t_122608, TX(2300), TX(3003), Value(0.16), TX(4957), Value(1.0), Value(1.0)})); });
(void)({ Value t300457 = ({ const Value t300456[] = {q3_122609, Value(1.2)}; call(G.pit2_6652, undefined, t300456, uint32_t(2)); }); f6778(p_122607, TX(50), 1.56, t300457, 1.2, made(SHAPE(3204), {t_122608, TX(4998), Value((-1.0)), TX(4836), Value(0.6), Value(0.6)})); });
for (Walk t300458(listed({Value(0.05), Value(0.15), Value(0.25)})); t300458.next();) { Value b_122610 = t300458.now();
(void)({ const Value t300459 = p_122607; ({ const Value t300460[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122609, NM(552), SITE(202763))) * num(b_122610)))}), listed({Value(2.2), Value((num(get(q3_122609, NM(552), SITE(202764))) * num(b_122610)))})}), TX(4354), Value(0.022)}; invoke(t300459, NM(496), SITE(202765), t300460, uint32_t(3)); }); });
}
(void)({ const Value t300461 = p_122607; ({ const Value t300462[] = {listed({listed({Value(0.06), Value((num(get(q3_122609, NM(552), SITE(202766))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122609, NM(552), SITE(202767))) * 0.25))})}), TX(1902), Value(0.018)}; invoke(t300461, NM(496), SITE(202768), t300462, uint32_t(3)); }); });
for (Walk t300463(listed({Value(0.04), Value(1.96)})); t300463.next();) { Value a2_122611 = t300463.now();
(void)({ const Value t300464 = p_122607; ({ const Value t300465[] = {listed({listed({a2_122611, Value((-0.1))}), listed({a2_122611, Value((num(get(q3_122609, NM(552), SITE(202769))) * 0.3))})}), TX(4471), Value(0.036)}; invoke(t300464, NM(496), SITE(202770), t300465, uint32_t(3)); }); });
}
(void)({ const Value t300466 = TX(18529); set(get(p_122607, NM(7), SITE(202771)), NM(27), t300466, SITE(202772)); t300466; });
(void)({ const Value t300467 = get(p_122607, NM(7), SITE(202773)); ({ const Value t300468[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122609, NM(552), SITE(202774)), Value(0.3))}; invoke(t300467, NM(46), SITE(202775), t300468, uint32_t(4)); }); });
return undefined;
}
// card 192283
Value w23274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122977 = c[0]; 
Value h4_122978 = get(self, NM(140), SITE(203401));
if (truthy(get(t_122977, NM(2177), SITE(203402)))) {
return glue({TX(18624), get(t_122977, NM(80), SITE(203403)), TX(18625), ({ const Value t301426[] = {get(t_122977, NM(107), SITE(203404))}; call(h4_122978, undefined, t301426, uint32_t(1)); }), TX(18626)});
}
return glue({TX(18627), get(t_122977, NM(80), SITE(203405)), TX(18625), ({ const Value t301427[] = {get(t_122977, NM(107), SITE(203406))}; call(h4_122978, undefined, t301427, uint32_t(1)); }), TX(14815), ({ const Value t301428[] = {get(t_122977, NM(2236), SITE(203407))}; call(h4_122978, undefined, t301428, uint32_t(1)); }), TX(18628), get(t_122977, NM(80), SITE(203408)), TX(18629)});
}
// function 193542
Value w23513(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t303380; t303380 = ({ const Value t303381 = get(G.Runs_6017, NM(219), SITE(204919)); if (t303381.none()) goto L303379; ({ const Value t303382[] = {Value(0.0)}; invoke(t303381, NM(2965), SITE(204920), t303382, uint32_t(1)); }); }); L303379: t303380; });
}
// hint 193807
Value w23564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123753 = ({ Arr* t303767 = array(2); t303767->push(get(self, NM(103), SITE(205382))); spread(t303767, get(self, NM(81), SITE(205383))); const Value t303767r = call(G.hint_8346, undefined, t303767->a, uint32_t(t303767->n)); keep(t303767); t303767r; });
return (truthy(t_123753) ? glue({TX(18930), ({ const Value t303768[] = {t_123753}; call(G.h3_6751, undefined, t303768, uint32_t(1)); }), TX(2804)}) : TX(2));
}
// function 194028
Value w23679(const Call& c) { (void)c;     Value g_124009 = c[0]; 
return get(g_124009, NM(2183), SITE(206249));
}
// function 194110
Value w23696(const Call& c) { (void)c;     const Value t304745 = listOf(c[0]); Value w_124043 = element(t304745, 0.0); 
return w_124043;
}
// bestKey 194263
Value w23716(const Call& c) { Globals& G = *now_; (void)c;     Value i_124075 = c[0]; Value t304833 = c[1]; if (t304833.undef()) t304833 = element(({ const Value t304834[] = {i_124075}; call(G.listsOf_5684, undefined, t304834, uint32_t(1)); }), 0.0); Value list5_124076 = t304833; 
Value m3_124077 = lengthOf(({ const Value t304835[] = {get(G.S43_6792, NM(677), SITE(206433)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.changed_4807, undefined, t304835, uint32_t(2)); }), SITE(206434));
return ({ Value t304839 = ({ Value t304838 = ({ Value t304836 = add(list5_124076, i_124075); add(t304836, (equal(get(G.S43_6792, NM(1458), SITE(206436)), Value(2.0)) ? TX(2) : add(TX(2884), get(G.S43_6792, NM(1458), SITE(206435))))); }); add(t304838, ((equal(get(G.S43_6792, NM(677), SITE(206438)), Value(2.0)) && !truthy(m3_124077)) ? TX(2) : ({ Value t304837 = add(TX(19158), get(G.S43_6792, NM(677), SITE(206437))); add(t304837, (truthy(m3_124077) ? TX(249) : TX(2))); }))); }); add(t304839, call(G.under12_6796, undefined, nullptr, uint32_t(0))); });
}
// function 194383
Value w23728(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6829();
(void)call(G.keepTank_6815, undefined, nullptr, uint32_t(0));
return undefined;
}
// buzz 194602
Value w23751(const Call& c) { Globals& G = *now_; (void)c;     Value ms_124114 = c[0]; 
if (truthy(get(get(G.S43_6792, NM(2577), SITE(206600)), NM(3622), SITE(206601)))) {
{
Box* at19_124115 = box(Value(0.0));
if (truthy(({ const Value t304973 = global(NM(122), SITE(206602)); ({ const Value t304974[] = {ms_124114}; invoke(t304973, NM(773), SITE(206603), t304974, uint32_t(1)); }); }))) {
(void)({ const Value t304975 = ms_124114; ({ const Value t304976[] = {Value(function(w23752, "", 2, {Value(reinterpret_cast<uint64_t>(at19_124115), 0)}, 2))}; invoke(t304975, NM(21), SITE(206604), t304976, uint32_t(1)); }); });
} else {
if (less(ms_124114, Value(30.0), 3)) {
(void)({ const Value t304977 = G.rum_7179; ({ const Value t304978[] = {Value(Jmax(60.0, num(ms_124114))), Value((less(ms_124114, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_124114, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t304977, NM(1080), SITE(206605), t304978, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t304982 = get(get(G.S43_6792, NM(2577), SITE(206606)), NM(3622), SITE(206607)); !truthy(t304982) ? t304982 : ({ Value t304980; t304980 = ({ const Value t304981 = get(global(NM(2667), SITE(206608)), NM(4506), SITE(206609)); if (t304981.none()) goto L304979; get(t304981, NM(4507), SITE(206610)); }); L304979: t304980; }); }))) {
{ try {
(void)({ Value t304985; t304985 = ({ const Value t304986 = global(NM(2667), SITE(206611)); const Value t304987 = get(t304986, NM(4508), SITE(206612)); if (t304987.none()) goto L304984; ({ const Value t304988[] = {ms_124114}; call(t304987, t304986, t304988, uint32_t(1)); }); }); L304984: t304985; });
}
 catch (Thrown& t304983) { (void)t304983; 
} }
}
return undefined;
}
// function 195083
Value w23781(const Call& c) { (void)c;   Box* id_124167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_124166 = c.fn->held_()[1]; Box* gone2_124169 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124168 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_124162 = c.fn->held_()[4]; const Value out10_124165 = c.fn->held_()[5];  Value e_124173 = c[0]; 
if ((({ Value t305388 = get(e_124173, NM(2575), SITE(206946)); !equal(t305388, id_124167->v); }) || !truthy(call(can5_124166, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_124174 = (truthy(gone2_124169->v) ? 4.0 : 18.0); bool off3_124176 = (((({ double t305390 = ({ Value t305389 = get(r4_124168->v, NM(12), SITE(206947)); (num(t305389) - num(get(e_124173, NM(2570), SITE(206948)))); }); f23782(t305390, get(r4_124168->v, NM(12), SITE(206949)), m3_124174); }) || ({ double t305393 = ({ Value t305391 = get(e_124173, NM(2570), SITE(206950)); (num(t305391) - num(get(r4_124168->v, NM(526), SITE(206951)))); }); f23782(t305393, Value(({ Value t305392 = global(NM(9), SITE(206952)); (num(t305392) - num(get(r4_124168->v, NM(526), SITE(206953)))); })), m3_124174); })) || ({ double t305395 = ({ Value t305394 = get(r4_124168->v, NM(13), SITE(206954)); (num(t305394) - num(get(e_124173, NM(2571), SITE(206955)))); }); f23782(t305395, get(r4_124168->v, NM(13), SITE(206956)), m3_124174); })) || ({ double t305398 = ({ Value t305396 = get(e_124173, NM(2571), SITE(206957)); (num(t305396) - num(get(r4_124168->v, NM(2096), SITE(206958)))); }); f23782(t305398, Value(({ Value t305397 = global(NM(10), SITE(206959)); (num(t305397) - num(get(r4_124168->v, NM(2096), SITE(206960)))); })), m3_124174); }));
if (!equal(Value(off3_124176), gone2_124169->v)) {
(void)f23779(off3_124176, gone2_124169, el2_124162, out10_124165);
}
return undefined;
}
// lampStep 195478
Value w23838(const Call& c) { Globals& G = *now_; (void)c;     Value t_124240 = c[0]; Value dark5_124241 = c[1]; 
bool p_124242 = less(get(t_124240, NM(449), SITE(207288)), Value(0.0), 1);
(void)({ Value t305733 = G.lamps3_6930; ({ const bool t305732 = !!truthy(dark5_124241); set(t305733, NM(65), Value(t305732), SITE(207289)); t305732; }); });
{
Value m3_124244 = call(G.byHand_6923, undefined, nullptr, uint32_t(0));
if (!equal(m3_124244, get(G.lamps3_6930, NM(1892), SITE(207290)))) {
{
(void)({ const Value t305734 = m3_124244; set(G.lamps3_6930, NM(1892), t305734, SITE(207291)); t305734; });
(void)({ Value t305736 = G.lamps3_6930; ({ const bool t305735 = !truthy(m3_124244); set(t305736, NM(1495), Value(t305735), SITE(207292)); t305735; }); });
if (truthy(m3_124244)) {
(void)({ Value t305738 = G.lamps3_6930; ({ const bool t305737 = less(get(G.lamps3_6930, NM(433), SITE(207293)), Value(0.0), 1); set(t305738, NM(2537), Value(t305737), SITE(207294)); t305737; }); });
}
}
}
}
if (!p_124242) {
{
(void)({ Value t305740 = G.lamps3_6930; ({ const bool t305739 = !truthy(get(G.lamps3_6930, NM(1892), SITE(207295))); set(t305740, NM(1495), Value(t305739), SITE(207296)); t305739; }); });
(void)call(G.lampUp_6933, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t305743 = ({ const Value t305742 = ({ const Value t305741 = dark5_124241; !truthy(t305741) ? t305741 : get(G.lamps3_6930, NM(1892), SITE(207297)); }); !truthy(t305742) ? t305742 : Value(!truthy(get(G.lamps3_6930, NM(2537), SITE(207298)))); }); !truthy(t305743) ? t305743 : Value(less(get(t_124240, NM(2543), SITE(207299)), Value(0.0), 1)); }))) {
(void)({ const Value t305744[] = {TX(1783), TX(19253), TX(616)}; call(G.nudge_6925, undefined, t305744, uint32_t(3)); });
}
}
(void)({ Value t305747 = G.lamps3_6930; ({ const double t305746 = (truthy(({ const bool t305745 = p_124242; !t305745 ? Value(t305745) : (truthy(get(G.lamps3_6930, NM(1495), SITE(207301))) ? dark5_124241 : get(G.lamps3_6930, NM(2537), SITE(207300))); })) ? 1.0 : 0.0); set(t305747, NM(433), Value(t305746), SITE(207302)); t305746; }); });
(void)({ Value t305749 = G.lamps3_6930; ({ const bool t305748 = (p_124242 && less(get(t_124240, NM(38), SITE(207303)), Value(0.0), 0)); set(t305749, NM(158), Value(t305748), SITE(207304)); t305748; }); });
(void)({ Value t305751 = G.lamps3_6930; ({ const double t305750 = (p_124242 ? Jmax((less(get(t_124240, NM(392), SITE(207306)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_124240, NM(392), SITE(207305))))) : 0.0), 0.0) : 0.0); set(t305751, NM(392), Value(t305750), SITE(207307)); t305750; }); });
(void)({ Value t305753 = G.LAMP10_6935; ({ const bool t305752 = (!!truthy(get(get(G.S43_6792, NM(1146), SITE(207308)), NM(411), SITE(207309))) && !truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0)))); set(t305753, NM(1167), Value(t305752), SITE(207310)); t305752; }); });
Value b_124243 = G.LIGHTS2_6936;
if (({ Value t305756 = ({ const Value t305754 = get(b_124243, NM(18), SITE(207311)); ({ const Value t305755[] = {TX(2613)}; invoke(t305754, NM(2097), SITE(207312), t305755, uint32_t(1)); }); }); !equal(t305756, Value(less(get(G.lamps3_6930, NM(433), SITE(207313)), Value(0.0), 1))); })) {
{
(void)({ const Value t305757 = get(b_124243, NM(18), SITE(207314)); ({ const Value t305758[] = {TX(2613), Value(less(get(G.lamps3_6930, NM(433), SITE(207315)), Value(0.0), 1))}; invoke(t305757, NM(19), SITE(207316), t305758, uint32_t(2)); }); });
(void)({ const Value t305759 = b_124243; ({ const Value t305760[] = {TX(5170), Value(less(get(G.lamps3_6930, NM(433), SITE(207317)), Value(0.0), 1))}; invoke(t305759, NM(106), SITE(207318), t305760, uint32_t(2)); }); });
}
}
return undefined;
}
// weak 195581
Value w23850(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t305806 = get(({ Value t305804 = G.cars5_6770; element(t305804, get(G.S43_6792, NM(532), SITE(207365))); }), NM(2003), SITE(207366)); (num(t305806) / num(get(get(({ Value t305805 = G.cars5_6770; element(t305805, get(G.S43_6792, NM(532), SITE(207367))); }), NM(1274), SITE(207368)), NM(2529), SITE(207369)))); }) < 0.04) || (equal(get(G.S43_6792, NM(1230), SITE(207370)), TX(52)) && less(({ Value t305808; t305808 = get(({ const Value t305809 = G.place8_6795; if (t305809.none()) goto L305807; get(t305809, NM(611), SITE(207371)); }), NM(176), SITE(207372)); L305807: t305808; }), Value(2.0), 3))));
}
// function 196055
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306139 = get(G.body2_6766, NM(18), SITE(207703)); ({ const Value t306140[] = {TX(14091)}; invoke(t306139, NM(2593), SITE(207704), t306140, uint32_t(1)); }); });
}
// listOf 196138
Value w23951(const Call& c) { Globals& G = *now_; (void)c;     Value k_124360 = c[0]; 
Value q2_124361 = element(G.OPT_7024, k_124360);
if (!truthy(q2_124361)) {
return TX(2);
}
bool many4_124362 = equal(k_124360, TX(79));
Value item_124365 = Value(function(w23955, "item", 1, {k_124360, Value(many4_124362), q2_124361}, 2));
Value band7_124366 = (truthy(element(G.BAND4_7044, k_124360)) ? ({ const Value t306249 = ({ const Value t306247 = element(G.BAND4_7044, k_124360); ({ const Value t306248[] = {Value(function(w23956, "", 1, {item_124365, q2_124361, k_124360, Value(many4_124362)}, 2))}; invoke(t306247, NM(16), SITE(207759), t306248, uint32_t(1)); }); }); ({ const Value t306250[] = {TX(19317)}; invoke(t306249, NM(17), SITE(207760), t306250, uint32_t(1)); }); }) : ({ const Value t306253 = ({ const Value t306251 = get(q2_124361, NM(117), SITE(207761)); ({ const Value t306252[] = {item_124365}; invoke(t306251, NM(16), SITE(207762), t306252, uint32_t(1)); }); }); ({ const Value t306254[] = {TX(2)}; invoke(t306253, NM(17), SITE(207763), t306254, uint32_t(1)); }); }));
Value end2_124367 = ((equal(k_124360, TX(19322)) || equal(k_124360, TX(19323))) ? add(add(TX(19318), G.CHEV_7026), TX(5149)) : (equal(k_124360, TX(19321)) ? TX(19319) : (truthy(({ const bool t306255 = many4_124362; !t306255 ? Value(t306255) : get(get(G.S43_6792, NM(233), SITE(207764)), NM(271), SITE(207765)); })) ? TX(19320) : TX(2))));
return glue({TX(19324), get(q2_124361, NM(91), SITE(207766)), TX(5098), band7_124366, end2_124367, TX(2849)});
}
// function 196383
Value w24051(const Call& c) { Globals& G = *now_; (void)c;     Value k_124511 = c[0]; 
return Value(({ Value t306884 = element(get(G.tour_7109, NM(76), SITE(208308)), k_124511); equal(t306884, element(G.TOUR_5573, k_124511)); }));
}
// function 196434
Value w24075(const Call& c) { (void)c;   const Value second4_124525 = c.fn->held_()[0];  Value e_124529 = c[0]; 
return ({ const Value t307011 = second4_124525; ({ const Value t307012[] = {get(e_124529, NM(2575), SITE(208430))}; invoke(t307011, NM(115), SITE(208431), t307012, uint32_t(1)); }); });
}
// aid 196921
Value w24115(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124576 = c[0]; 
return ({ const Value t307377[] = {a2_124576}; call(G.helped_6849, undefined, t307377, uint32_t(1)); });
}
// function 197283
Value w24187(const Call& c) { (void)c;   const Value k_124652 = c.fn->held_()[0];  Value b_124653 = c[0]; 
return ({ const Value t307627 = get(b_124653, NM(18), SITE(208987)); ({ const Value t307628[] = {TX(2613), Value(equal(get(get(b_124653, NM(105), SITE(208988)), NM(1136), SITE(208989)), k_124652))}; invoke(t307627, NM(19), SITE(208990), t307628, uint32_t(2)); }); });
}
// seen 197510
Value w24235(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t307933; t307933 = ({ const Value t307934 = get(G.rum_7179, NM(3871), SITE(209185)); if (t307934.none()) goto L307932; ({ const Value t307935[] = {TX(4932)}; invoke(t307934, NM(2819), SITE(209186), t307935, uint32_t(1)); }); }); L307932: t307933; });
}
 catch (Thrown& t307931) { (void)t307931; 
} }
(void)f6902();
if (equal(G.sheet9_7017, TX(19380))) {
(void)f6869(G.sheet9_7017, Value(true));
}
if (!truthy(get(G.pad2_7180, NM(220), SITE(209187)))) {
(void)({ const Value t307936[] = {null}; call(G.point_7161, undefined, t307936, uint32_t(1)); });
}
return undefined;
}
// function 197537
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7181, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)f579, "germanyland.js:84 sun"},
{(const void*)w653, "road.js:134 function"},
{(const void*)w673, "road.js:157 function"},
{(const void*)f751, "road.js:198 of4"}, {(const void*)w751, "road.js:198 of4"},
{(const void*)f811, "gallery.js:19 W9"},
{(const void*)f854, "shadows.js:17 profile"},
{(const void*)f908, "roadcars.js:172 officer"},
{(const void*)w998, "figure.js:207 pretzel"},
{(const void*)w1063, "figure.js:214 plug"},
{(const void*)w1217, "stationroom.js:98 function"},
{(const void*)f1229, "stationkinds.js:142 R6"},
{(const void*)w1309, "restplace.js:44 function"},
{(const void*)w1315, "restplace.js:50 function"},
{(const void*)f1329, "restplace.js:75 house"}, {(const void*)w1329, "restplace.js:75 house"},
{(const void*)g1578, "stationwild.js:28 function"}, {(const void*)w1578, "stationwild.js:28 function"},
{(const void*)g1646, "stationwild.js:56 function"}, {(const void*)w1646, "stationwild.js:56 function"},
{(const void*)g1808, "stationmoonrest.js:41 function"}, {(const void*)w1808, "stationmoonrest.js:41 function"},
{(const void*)w1869, "stationmoon.js:25 function"},
{(const void*)w1906, "stationmoon.js:35 function"},
{(const void*)f1998, "clouds.js:105 h4"},
{(const void*)w2051, "weatherview.js:22 function"},
{(const void*)w2086, "roadcut.js:18 function"},
{(const void*)w2103, "roadcut.js:37 function"},
{(const void*)w2203, "roadpaint.js:78 function"},
{(const void*)f2369, "roadview.js:487 in_"},
{(const void*)f2393, "roadview.js:522 riverOf"},
{(const void*)f2444, "roadview.js:608 w2"},
{(const void*)f2538, "roadview.js:803 picnic2"},
{(const void*)f2728, "roadview.js:949 alone"},
{(const void*)f2915, "nevadaland.js:167 stucco"},
{(const void*)f2951, "nevadacity.js:125 corner2"},
{(const void*)w3006, "africalittles.js:16 function"},
{(const void*)w3085, "africamarket.js:66 function"},
{(const void*)f3120, "asiaview.js:146 h4"},
{(const void*)w3203, "asiaplaces.js:87 function"},
{(const void*)f3245, "africaplaces.js:61 over14"}, {(const void*)w3245, "africaplaces.js:61 over14"},
{(const void*)w3308, "floridaview.js:216 function"},
{(const void*)f3363, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3363, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3378, "floridaplaces.js:133 function"},
{(const void*)f3412, "moonlock.js:72 P15"},
{(const void*)f3415, "moonlock.js:82 lockWord"}, {(const void*)w3415, "moonlock.js:82 lockWord"},
{(const void*)w3432, "moontown.js:149 function"},
{(const void*)w3499, "mooncity.js:109 function"},
{(const void*)w3623, "mooncity.js:247 mixc"},
{(const void*)f3653, "moonsky.js:77 at19"},
{(const void*)f3662, "moonlockview.js:54 fit5"},
{(const void*)w3666, "moonlockview.js:67 function"},
{(const void*)f3671, "moonlockview.js:88 locks"},
{(const void*)f3717, "dreamview.js:29 over17"}, {(const void*)w3717, "dreamview.js:29 over17"},
{(const void*)f3726, "dreamview.js:42 r4"},
{(const void*)w3730, "dreamview.js:51 function"},
{(const void*)f3869, "japantokyo.js:142 r4"},
{(const void*)w3939, "japantowns.js:17 function"},
{(const void*)f4096, "bridges.js:12 R6"}, {(const void*)w4096, "bridges.js:12 R6"},
{(const void*)w4153, "earth.js:72 function"},
{(const void*)f4201, "earth.js:100 G23"}, {(const void*)w4201, "earth.js:100 G23"},
{(const void*)f4224, "gorge.js:14 at19"},
{(const void*)w4266, "stand.js:13 function"},
{(const void*)f4356, "roofs.js:130 p"},
{(const void*)f4370, "portal.js:20 marks3"},
{(const void*)f4372, "portal.js:29 mouths"},
{(const void*)f4574, "form3.js:19 solid3"},
{(const void*)f4659, "form3.js:117 fan2"},
{(const void*)f4783, "lineup.js:15 plate6"},
{(const void*)w4880, "meet.js:103 function"},
{(const void*)w5047, "skin.js:34 function"},
{(const void*)f5174, "solid.js:82 first4"},
{(const void*)w5378, "crash.js:132 function"},
{(const void*)f5411, "garage.js:5 wide4"},
{(const void*)f5434, "rival.js:29 speed"},
{(const void*)f5467, "radio.js:24 much2"},
{(const void*)w5488, "board.js:53 curve5"},
{(const void*)w5500, "board.js:69 function"},
{(const void*)f5517, "board.js:128 trace4"},
{(const void*)w5521, "board.js:132 function"},
{(const void*)f5600, "builder.js:14 put7"},
{(const void*)w5646, "builder.js:54 function"},
{(const void*)w5718, "careerroad.js:19 function"},
{(const void*)w5792, "career.js:290 function"},
{(const void*)w5862, "career.js:535 function"},
{(const void*)f5919, "career.js:787 wearRun"},
{(const void*)w5937, "career.js:849 function"},
{(const void*)w5951, "career.js:882 function"},
{(const void*)w6177, "shopollie.js:69 function"},
{(const void*)f6406, "shopshed.js:182 seizes"}, {(const void*)w6406, "shopshed.js:182 seizes"},
{(const void*)f6574, "shopacts.js:44 service"}, {(const void*)w6574, "shopacts.js:44 service"},
{(const void*)w6583, "shopacts.js:54 at"},
{(const void*)w6607, "shopacts.js:84 function"},
{(const void*)w6809, "careerfield.js:15 function"},
{(const void*)w6973, "draw.js:18 step"},
{(const void*)w7010, "draw.js:124 function"},
{(const void*)w7020, "draw.js:172 stoop"},
{(const void*)w7024, "draw.js:179 keys"},
{(const void*)w7050, "draw.js:220 function"},
{(const void*)w7103, "draw.js:291 draw"},
{(const void*)w7243, "dials2.js:211 max"},
{(const void*)w7333, "dials2.js:425 live"},
{(const void*)w7340, "dials2.js:438 function"},
{(const void*)w7406, "dials.js:98 hand"},
{(const void*)w7426, "dials.js:136 text"},
{(const void*)w7456, "dials.js:172 live"},
{(const void*)w7491, "dials.js:276 X"},
{(const void*)w7521, "dials.js:338 at"},
{(const void*)w7657, "dials.js:587 lamps"},
{(const void*)w7720, "clocks.js:154 function"},
{(const void*)w7727, "clocks.js:210 function"},
{(const void*)w7743, "clocks.js:217 function"},
{(const void*)w7855, "ready.js:9 built"},
{(const void*)w7879, "noise.js:7 noise"},
{(const void*)w7944, "shelter.js:8 warm"},
{(const void*)w7985, "paint.js:100 wear2"},
{(const void*)w8091, "traffic.js:16 function"},
{(const void*)w8119, "traffic.js:101 back"},
{(const void*)w8128, "traffic.js:125 back"},
{(const void*)w8159, "traffic.js:185 lid"},
{(const void*)w8173, "traffic.js:218 nose"},
{(const void*)w8229, "traffic.js:294 function"},
{(const void*)w8268, "traffic.js:374 back"},
{(const void*)w8286, "traffic.js:420 back"},
{(const void*)w8292, "traffic.js:426 lamps"},
{(const void*)w8383, "traffic.js:585 function"},
{(const void*)w8430, "traffic.js:654 lid"},
{(const void*)w8494, "eight.js:298 rear"},
{(const void*)w8575, "bones.js:29 fine"},
{(const void*)w8761, "young.js:369 dash"},
{(const void*)w8776, "young.js:501 rear"},
{(const void*)w8813, "bikes.js:23 tyre2"},
{(const void*)w9031, "cars3.js:182 front"},
{(const void*)w9189, "hoods.js:87 draw"},
{(const void*)w9266, "room.js:68 function"},
{(const void*)w9285, "street.js:5 opener"},
{(const void*)w9357, "blades.js:22 lay"},
{(const void*)w9762, "alpsview.js:8 loop"},
{(const void*)f9825, "alpsview.js:103 high4"},
{(const void*)w9836, "alpsview.js:134 marterl"},
{(const void*)w9852, "alpsview.js:150 oldtimers"},
{(const void*)w9890, "germanysights.js:26 furnace"},
{(const void*)w10002, "germanyland.js:56 function"},
{(const void*)w10066, "germanyregions.js:33 species"},
{(const void*)w10174, "road.js:7 function"},
{(const void*)w10206, "groves.js:31 over5"},
{(const void*)w10351, "townside.js:87 function"},
{(const void*)w10366, "meadow.js:10 function"},
{(const void*)w10552, "roadclose.js:55 function"},
{(const void*)w10619, "roadroom.js:62 function"},
{(const void*)w10635, "roadhand.js:22 along"},
{(const void*)w10646, "roadhand.js:49 fresh"},
{(const void*)w10657, "roadhand.js:74 when"},
{(const void*)w10837, "roadage.js:47 sanded"},
{(const void*)w10870, "roadage.js:81 function"},
{(const void*)f10885, "roadage.js:92 lanes2"},
{(const void*)w10944, "roadage.js:174 function"},
{(const void*)w10950, "figure.js:6 tog"},
{(const void*)w11057, "figure.js:117 dustoff"},
{(const void*)w11111, "wildkin.js:25 function"},
{(const void*)g11217, "stationroom.js:58 hand"}, {(const void*)w11217, "stationroom.js:58 hand"},
{(const void*)w11226, "stationkinds.js:24 pot"},
{(const void*)w11244, "stationkinds.js:90 function"},
{(const void*)w11257, "stationkinds.js:149 lone2"},
{(const void*)w11286, "roadstop.js:113 step"},
{(const void*)f11314, "roadstop.js:162 try_"},
{(const void*)w11322, "roadstop.js:183 put"},
{(const void*)w11402, "stationplays.js:15 bark"},
{(const void*)w11423, "stationplays.js:87 function"},
{(const void*)g11565, "stationlife.js:106 into"}, {(const void*)w11565, "stationlife.js:106 into"},
{(const void*)w11611, "stationlife.js:173 vac"},
{(const void*)w11726, "stationlife.js:264 wheelchair"},
{(const void*)w11756, "roadsky.js:51 function"},
{(const void*)w11820, "shopthings.js:1 INK"},
{(const void*)w11887, "cloudpaint.js:24 dice3"},
{(const void*)w11895, "cloudpaint.js:82 function"},
{(const void*)f12034, "weather.js:209 edge8"},
{(const void*)w12041, "drift.js:7 share2"},
{(const void*)w12083, "wild.js:78 things"},
{(const void*)w12086, "wild.js:82 garden"},
{(const void*)w12201, "shopthings.js:19 constructor"},
{(const void*)w12252, "shopthings.js:100 bench"},
{(const void*)w12399, "roaddust.js:35 drag"},
{(const void*)w12430, "roadpaint.js:13 piece"},
{(const void*)w12438, "light.js:10 mixc3"},
{(const void*)w12506, "roadview.js:95 seaShare"},
{(const void*)w12507, "roadview.js:96 function"},
{(const void*)w12606, "alpssights.js:71 penstock"},
{(const void*)w12645, "alpsvillage.js:16 draw"},
{(const void*)w12845, "tow.js:4 P23"},
{(const void*)w12848, "tow.js:6 function"},
{(const void*)w12890, "nevadaview.js:46 creosote"},
{(const void*)w12893, "nevadaview.js:46 ocotillo"},
{(const void*)f12956, "nevadaview.js:257 d"},
{(const void*)w13057, "nevadaland.js:30 function"},
{(const void*)w13131, "nevadathird.js:4 day5"},
{(const void*)w13156, "nevadasights.js:15 block3"},
{(const void*)w13207, "nevadasights.js:66 volcano"},
{(const void*)w13232, "nevadasights.js:96 function"},
{(const void*)w13346, "nevadalittles.js:66 cairns"},
{(const void*)w13600, "africahouses.js:10 floor5"},
{(const void*)w13630, "africalittles.js:34 giraffes"},
{(const void*)w13675, "africalittles.js:64 fruitstall"},
{(const void*)w13787, "africaview.js:69 function"},
{(const void*)w13822, "stalls.js:16 function"},
{(const void*)w13848, "africamarket.js:6 function"},
{(const void*)w13947, "asiaview.js:44 banana2"},
{(const void*)f14002, "asiaview.js:220 draw5"},
{(const void*)w14155, "asiaplaces.js:170 posthall"},
{(const void*)w14161, "asiaplaces.js:175 function"},
{(const void*)f14189, "asiaplaces.js:201 at19"},
{(const void*)w14371, "africa.js:20 stream2"},
{(const void*)w14506, "asia.js:15 deep2"},
{(const void*)w14539, "asia.js:104 species"},
{(const void*)w14544, "asia.js:151 function"},
{(const void*)w14602, "floridaview.js:148 function"},
{(const void*)w14627, "floridaview.js:180 seaplane"},
{(const void*)w14842, "floridaplaces.js:209 function"},
{(const void*)w14861, "floridaplaces.js:229 function"},
{(const void*)w14893, "floridaplaces.js:260 manateesign"},
{(const void*)w14940, "floridacity.js:25 shade"},
{(const void*)w14964, "florida.js:9 key"},
{(const void*)w15198, "moontown.js:107 ramp"},
{(const void*)w15383, "moonstation.js:34 rock"},
{(const void*)w15410, "moonrest.js:48 function"},
{(const void*)w15424, "dreamview.js:54 veil2"},
{(const void*)f15439, "dreamview.js:111 H7"},
{(const void*)w15632, "japantokyo.js:156 function"},
{(const void*)w15633, "japantokyo.js:157 suburb"},
{(const void*)w15755, "japanplaces.js:99 surf"},
{(const void*)w15787, "japanlittles.js:40 rail"},
{(const void*)w15834, "japanlittles.js:91 deliveryman"},
{(const void*)w15865, "japanlittles.js:123 catsharbour"},
{(const void*)w16051, "stamps.js:58 function"},
{(const void*)w16203, "rails.js:22 ground"},
{(const void*)w16360, "sites.js:146 function"},
{(const void*)w16531, "moon.js:52 bore2"},
{(const void*)w16571, "moon.js:89 function"},
{(const void*)f16580, "moon.js:96 top3"},
{(const void*)w16713, "moon.js:167 function"},
{(const void*)w16725, "moon.js:186 constructor"},
{(const void*)w16777, "form3.js:10 inside10"},
{(const void*)w16865, "loose.js:28 travel"},
{(const void*)w16873, "loose.js:46 mark"},
{(const void*)w16882, "cast.js:30 over"},
{(const void*)w16895, "gate.js:12 lonely"},
{(const void*)w16992, "scene.js:137 bankAt"},
{(const void*)f17033, "scene.js:195 at19"}, {(const void*)w17033, "scene.js:195 at19"},
{(const void*)f17042, "scene.js:204 yardOf"}, {(const void*)w17042, "scene.js:204 yardOf"},
{(const void*)f17059, "scene.js:210 G23"},
{(const void*)w17300, "sky.js:39 function"},
{(const void*)w17390, "out.js:20 loft"},
{(const void*)w17491, "rules.js:41 levelName"},
{(const void*)w17581, "folk.js:27 draw"},
{(const void*)w17599, "sunmap.js:8 constructor"},
{(const void*)w17736, "view.js:65 function"},
{(const void*)w17740, "view.js:70 function"},
{(const void*)w17890, "glass.js:84 pearls"},
{(const void*)w17921, "heat.js:8 constructor"},
{(const void*)w17957, "scene.js:140 hot"},
{(const void*)w18010, "scene.js:327 hit"},
{(const void*)f18075, "scene.js:603 T6"}, {(const void*)w18075, "scene.js:603 T6"},
{(const void*)w18180, "ride.js:57 brow"},
{(const void*)w18207, "strip.js:22 ahead"},
{(const void*)w18242, "strip.js:119 tree"},
{(const void*)w18273, "profile.js:9 greeted"},
{(const void*)w18295, "garage.js:18 constructor"},
{(const void*)w18334, "garage.js:72 function"},
{(const void*)w18345, "garage.js:90 refresh"},
{(const void*)w18488, "eveningroad.js:12 them"},
{(const void*)w18541, "evening.js:102 news"},
{(const void*)w18588, "crowd.js:195 chatter"},
{(const void*)w18676, "surroundlife.js:26 function"},
{(const void*)w18678, "surroundlife.js:28 function"},
{(const void*)w18745, "surroundlife.js:98 function"},
{(const void*)w18756, "surroundlife.js:110 function"},
{(const void*)w18768, "surroundlife.js:122 function"},
{(const void*)w18828, "surroundlife.js:186 function"},
{(const void*)w19024, "surround.js:166 function"},
{(const void*)w19045, "surround.js:198 step"},
{(const void*)w19058, "surround.js:222 function"},
{(const void*)w19065, "surround.js:229 function"},
{(const void*)w19227, "radio.js:29 set"},
{(const void*)w19250, "announcer.js:24 function"},
{(const void*)w19345, "announcer.js:114 function"},
{(const void*)w19371, "stage.js:41 helps"},
{(const void*)w19390, "stage.js:82 room"},
{(const void*)f19542, "venue.js:166 yo"},
{(const void*)w19576, "board.js:43 sweep"},
{(const void*)f19583, "board.js:74 q2"},
{(const void*)w19642, "roadaid.js:92 helps"},
{(const void*)w19670, "reins.js:7 clamp33"},
{(const void*)w19727, "jolt.js:22 step"},
{(const void*)w19777, "tour.js:77 function"},
{(const void*)w19800, "tour.js:136 function"},
{(const void*)w19806, "tour.js:153 guide"},
{(const void*)w19842, "tour.js:245 function"},
{(const void*)f19868, "tour.js:295 wide_"},
{(const void*)w19940, "hello.js:40 turn"},
{(const void*)w19979, "pad.js:27 clutch2"},
{(const void*)w20052, "fed.js:22 gear"},
{(const void*)w20067, "heat.js:34 function"},
{(const void*)w20121, "story.js:38 then"},
{(const void*)w20174, "story.js:135 log"},
{(const void*)w20187, "story.js:161 then"},
{(const void*)w20209, "story.js:210 act"},
{(const void*)w20239, "story.js:259 act"},
{(const void*)w20406, "careerroad.js:16 courseIn"},
{(const void*)w20454, "career.js:172 low6"},
{(const void*)w20467, "career.js:205 baseOf2"},
{(const void*)w20498, "career.js:247 function"},
{(const void*)w20546, "career.js:347 fuelBill"},
{(const void*)w20653, "career.js:503 b"},
{(const void*)w20688, "career.js:557 function"},
{(const void*)w20716, "career.js:581 part"},
{(const void*)w20914, "career.js:1015 function"},
{(const void*)w20979, "career.js:1055 function"},
{(const void*)w21000, "career.js:1073 hold"},
{(const void*)w21002, "career.js:1074 thing"},
{(const void*)w21017, "careerrun.js:7 function"},
{(const void*)w21077, "careerrun.js:128 function"},
{(const void*)w21144, "shopcar.js:6 set"},
{(const void*)w21154, "shopcar.js:33 function"},
{(const void*)w21208, "shopway.js:24 until"},
{(const void*)w21325, "shopollie.js:108 function"},
{(const void*)w21386, "shopollie.js:183 function"},
{(const void*)w21443, "shopdrive.js:1 PLACES"},
{(const void*)w21534, "shophome.js:77 function"},
{(const void*)w21537, "shophome.js:81 function"},
{(const void*)w21649, "shopshed.js:48 function"},
{(const void*)w21676, "shopshed.js:66 state"},
{(const void*)w21796, "shoplines.js:36 function"},
{(const void*)w21835, "shoplife.js:27 at"},
{(const void*)w21928, "shoplife.js:57 function"},
{(const void*)w21968, "shopsound.js:22 gain"},
{(const void*)w22018, "shop.js:30 function"},
{(const void*)w22124, "shopview.js:18 function"},
{(const void*)w22137, "shopview.js:31 function"},
{(const void*)w22143, "shopview.js:37 function"},
{(const void*)w22156, "shopview.js:51 leave"},
{(const void*)w22162, "shopdeal.js:16 function"},
{(const void*)w22220, "shopbig.js:9 spot6"},
{(const void*)w22315, "firstplaces.js:77 live"},
{(const void*)w22342, "firstplaces.js:118 live"},
{(const void*)w22363, "firstplaces.js:156 live"},
{(const void*)w22386, "firstevening.js:32 function"},
{(const void*)w22545, "tin.js:104 function"},
{(const void*)w22548, "tin.js:107 tin"},
{(const void*)w22679, "weekcard.js:110 cash"},
{(const void*)w22687, "weekcard.js:113 function"},
{(const void*)w22702, "weekcard.js:123 function"},
{(const void*)w22718, "weekcard.js:133 live"},
{(const void*)w22773, "weekcard.js:173 back"},
{(const void*)f22805, "weekcard.js:191 left"}, {(const void*)w22805, "weekcard.js:191 left"},
{(const void*)w22851, "storyart.js:30 function"},
{(const void*)w22906, "storyart.js:79 over"},
{(const void*)w23036, "storyart.js:143 live"},
{(const void*)w23062, "storyart.js:166 bolt"},
{(const void*)w23065, "storyart.js:167 helmet2"},
{(const void*)w23156, "storyart.js:203 live"},
{(const void*)w23274, "storyview.js:35 card"},
{(const void*)w23513, "careerview.js:107 function"},
{(const void*)w23564, "careerview.js:161 hint"},
{(const void*)w23679, "careerview.js:276 function"},
{(const void*)w23696, "storyvoice.js:23 function"},
{(const void*)w23716, "main.js:42 bestKey"},
{(const void*)w23728, "main.js:84 function"},
{(const void*)w23751, "main.js:127 buzz"},
{(const void*)w23781, "main.js:235 function"},
{(const void*)w23838, "main.js:290 lampStep"},
{(const void*)w23850, "main.js:302 weak"},
{(const void*)w23923, "main.js:364 function"},
{(const void*)w23951, "main.js:398 listOf"},
{(const void*)w24051, "main.js:473 function"},
{(const void*)w24075, "main.js:483 function"},
{(const void*)w24115, "main.js:538 aid"},
{(const void*)w24187, "main.js:588 function"},
{(const void*)w24235, "main.js:632 seen"},
{(const void*)w24255, "main.js:633 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
