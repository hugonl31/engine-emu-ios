#include "game.hpp"
// picture 10614
Value f62(Value p_9124, double w_9125, Value h4_9126) { Globals& G = *now_; 
Value key7_9127 = glue({get(p_9124, NM(110), SITE(369)), TX(67), Value(double(i32(w_9125) | i32(0.0))), TX(67), Value(double(i32(num(h4_9126)) | i32(0.0)))});
Value c2_9128 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9127}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9128)) {
{
(void)(c2_9128 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9129 = 2.0;
(void)({ const double t738 = (w_9125 * k_9129); set(c2_9128, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9128; ({ const double t739 = (num(h4_9126) * k_9129); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9130 = box(Value(7.0));
Value r4_9131 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9130), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9124, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9128; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9128, NM(29), SITE(377)), get(c2_9128, NM(42), SITE(378)), r4_9131}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9127, c2_9128}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9128;
}
// rack 13773
Value f128(Value P15_9491, double back6_9492) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9491, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9491}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9493 = (truthy(back6_9492) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9491, (truthy(back6_9492) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9493, 0.0), !truthy(back6_9492));
(void)({ const Value t1541[] = {P15_9491, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9491, (truthy(back6_9492) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9493, 1.0), !truthy(back6_9492));
(void)({ const Value t1542[] = {P15_9491, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9494 = element(t1544, 0.0); Value y12_9495 = element(t1544, 1.0);
{
Value p_9496 = ({ const Value t1545[] = {Value(112.0), y02_9494, Value(125.0), y12_9495, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9491; ({ const Value t1547[] = {p_9496, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9491; ({ const Value t1549[] = {p_9496, y02_9494, y12_9495, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9491; ({ const Value t1551[] = {p_9496, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9497 = 128.0;
for (; (y_9497 < 390.0); (void)(y_9497 = (y_9497 + 18.0))) {
(void)({ const Value t1553 = P15_9491; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9497), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9491; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9492)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9498 = t1558.now();
{
Value r4_9499 = ({ const Value t1559[] = {Value((num(x_9498) - 20.0)), Value(92.0), add(x_9498, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9491; ({ const Value t1561[] = {r4_9499, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9500 = (-14.0);
for (; (q2_9500 < 18.0); (void)(q2_9500 = (q2_9500 + 8.0))) {
(void)({ const Value t1563 = P15_9491; ({ const Value t1564[] = {glue({TX(89), add(x_9498, Value(q2_9500)), TX(141), add(x_9498, Value(q2_9500)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// parts3 19728
Value f188(Value J4_10038, Value o_10039) { Globals& G = *now_; if (missing(o_10039)) o_10039 = Value(object()); 
Value top3_10040 = ({ const Value t2699 = get(o_10039, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_10038, NM(258), SITE(1236)), SITE(1237)))); }); Value l_10041 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_10038}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_10042 = element(t2701, 0.0); Value back6_10043 = element(t2701, 1.0);
if (!truthy(top3_10040)) {
(void)f189(1.0, l_10041, hips2_10042, J4_10038, o_10039);
}
(void)f190(1.0, undefined, J4_10038, l_10041);
if (!truthy(top3_10040)) {
(void)f189(0.0, l_10041, hips2_10042, J4_10038, o_10039);
}
(void)({ const Value t2702 = l_10041; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_10038, NM(254), SITE(1238)), get(J4_10038, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_10038, NM(254), SITE(1240)), get(J4_10038, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_10040) ? ({ const Value t2708 = back6_10043; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_10043)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_10039, NM(270), SITE(1244)), J4_10038, l_10041);
return l_10041;
}
// spline 23364
Value f237(Value p_10360, Value q2_10361, Value ring7_10362) { Globals& G = *now_; 
double n3_10363 = (num(lengthOf(q2_10361, SITE(1609))) - 1.0); Value h4_10364 = Value(array());
{ double i_10365 = 0.0;
for (; (i_10365 < n3_10363); (i_10365 = (i_10365 + 1.0))) {
(void)({ const Value t3259 = h4_10364; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10361, (i_10365 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10361, i_10365), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10361, (i_10365 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10361, i_10365), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10362)) {
{
double k_10366 = Jmin(3.0, n3_10363); Value a2_10367 = Value(array());
{ double i_10368 = (-k_10366);
for (; (i_10368 <= (n3_10363 + k_10366)); (i_10368 = (i_10368 + 1.0))) {
(void)({ const Value t3266 = a2_10367; ({ const Value t3267[] = {element(q2_10361, Jmod((i_10368 + (n3_10363 * 4.0)), n3_10363))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7341; ({ const Value t3269[] = {p_10360, a2_10367, Value(k_10366), Value((n3_10363 + k_10366))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7341; ({ const Value t3271[] = {p_10360, q2_10361, Value(0.0), Value(n3_10363), h4_10364}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// polish 24476
Value f330(double turn8_10983, double bright3_10984, Value ctx_10778) { Globals& G = *now_; 
Value g_10985 = ({ const Value t4849 = ctx_10778; ({ const Value t4850[] = {Value(turn8_10983), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10986 = (0.18 + (0.42 * bright3_10984));
{ double n3_10987 = 0.0;
for (; (n3_10987 <= 12.0); (n3_10987 = (n3_10987 + 1.0))) {
{
double v_10988 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10987 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10987 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10985; ({ const Value t4856[] = {Value((n3_10987 / 12.0)), ((v_10988 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10988 * a3_10986)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10988) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10985;
}
// lone 37675
Value f380(Value time_11329, Value rate_11330, Value j_11331, Value seed2_11332) { Globals& G = *now_; if (missing(seed2_11332)) seed2_11332 = Value(0.0); 
double p_11333 = ({ double t5844 = ({ double t5842 = (num(time_11329) * num(rate_11330)); (t5842 * (0.72 + (0.56 * num(({ const Value t5841[] = {Value(double(i32(num(seed2_11332)) | i32(0.0))), j_11331, Value(31.0)}; call(G.hash_268, undefined, t5841, uint32_t(3)); }))))); }); (t5844 + (9.0 * num(({ const Value t5843[] = {Value(double(i32(num(seed2_11332)) | i32(0.0))), j_11331, Value(32.0)}; call(G.hash_268, undefined, t5843, uint32_t(3)); })))); }); double k_11334 = std::floor(p_11333);
return listed({Value((p_11333 - k_11334)), Value(function(w381, "", 1, {seed2_11332, j_11331, Value(k_11334)}, 2))});
}
// bezierCurveTo 37894
Value w405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1]; Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11444 = c[0]; Value b_11445 = c[1]; Value d_11446 = c[2]; Value e_11447 = c[3]; Value x_11448 = c[4]; Value y_11449 = c[5]; 
Value o_11450 = ({ Value t5998; t5998 = ({ const Value t5999 = cur_11379->v; if (t5999.none()) goto L5997; element(t5999, (num(lengthOf(cur_11379->v, SITE(3622))) - 1.0)); }); L5997: t5998; });
if (truthy(o_11450)) {
{
Value m3_11451 = f393(self, a2_11444, b_11445, M7_11377); Value q2_11452 = f393(self, d_11446, e_11447, M7_11377); Value z_11453 = f393(self, x_11448, y_11449, M7_11377);
if (({ Value t6000 = lengthOf(cur_11379->v, SITE(3623)); less(t6000, Value(G.MOST3_1004), 0); })) {
for (Walk t6001(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6001.next();) { Value t_11454 = t6001.now();
(void)({ const Value t6002 = cur_11379->v; ({ const Value t6003[] = {({ const Value t6004 = listed({Value(0.0), Value(1.0)}); ({ const Value t6005[] = {Value(function(w406, "", 1, {t_11454, o_11450, m3_11451, q2_11452, z_11453}, 2))}; invoke(t6004, NM(16), SITE(3624), t6005, uint32_t(1)); }); })}; invoke(t6002, NM(2), SITE(3625), t6003, uint32_t(1)); }); });
}
} else {
(void)({ const double t6006 = 1.0; set(cur_11379->v, NM(474), Value(t6006), SITE(3626)); t6006; });
}
(void)({ const double t6007 = 1.0; set(cur_11379->v, NM(15), Value(t6007), SITE(3627)); t6007; });
}
} else {
(void)f394(self, x_11448, y_11449, Value(1.0), cur_11379, subs_11378, M7_11377);
}
(void)({ const Value t6008 = get(own9_11376, NM(338), SITE(3628)); ({ const Value t6009[] = {self, a2_11444, b_11445, d_11446, e_11447, x_11448, y_11449}; invoke(t6008, NM(467), SITE(3629), t6009, uint32_t(7)); }); });
return undefined;
}
// arc 37904
Value w407(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11387 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1];  Value x_11456 = c[0]; Value y_11457 = c[1]; Value r4_11458 = c[2]; Value a2_11459 = c[3]; Value b_11460 = c[4]; Value q2_11461 = c[5]; 
(void)({ const Value t6019 = get(get(NEW_11387->v, NM(324), SITE(3630)), NM(220), SITE(3631)); ({ const Value t6020[] = {self, x_11456, y_11457, r4_11458, r4_11458, Value(0.0), a2_11459, b_11460, q2_11461}; invoke(t6019, NM(467), SITE(3632), t6020, uint32_t(9)); }); });
(void)({ const Value t6021 = get(own9_11376, NM(275), SITE(3633)); ({ const Value t6022[] = {self, x_11456, y_11457, r4_11458, a2_11459, b_11460, q2_11461}; invoke(t6021, NM(467), SITE(3634), t6022, uint32_t(7)); }); });
return undefined;
}
// shine 38255
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11532 = c.fn->held_()[0]; const Value c2_11529 = c.fn->held_()[1]; const Value X_11540 = c.fn->held_()[2]; const Value Y_11541 = c.fn->held_()[3]; const double m3_11534 = num(c.fn->held_()[4]); const Value css12_11530 = c.fn->held_()[5]; const Value x_11536 = c.fn->held_()[6]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11535 = c.fn->held_()[8]; const double y_11537 = num(c.fn->held_()[9]);  Value a2_11691 = c[0]; Value b_11692 = c[1]; Value R6_11693 = c[2]; Value t6324 = c[3]; if (t6324.undef()) t6324 = G.WARM3_1031; Value q2_11694 = t6324; Value t6325 = c[4]; if (t6325.undef()) t6325 = Value(0.3); Value al_11695 = t6325; Value t6326 = c[5]; if (t6326.undef()) t6326 = Value(0.4); Value p_11696 = t6326; 
double v_11697 = (num(({ const Value t6327 = L5_11532; ({ const Value t6328[] = {p_11696, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6327, NM(220), SITE(3792), t6328, uint32_t(4)); }); })) * num(al_11695));
if ((v_11697 < 0.01)) {
return undefined;
}
Value g_11698 = ({ const Value t6329 = c2_11529; ({ const Value t6330[] = {f420(a2_11691, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11692, y_11537, m3_11534)), Value(0.0), f420(a2_11691, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11692, y_11537, m3_11534)), Value((num(R6_11693) * m3_11534))}; invoke(t6329, NM(44), SITE(3793), t6330, uint32_t(6)); }); });
(void)({ const Value t6331 = g_11698; ({ const Value t6332[] = {Value(0.0), ({ const Value t6333[] = {q2_11694, Value(v_11697)}; call(css12_11530, undefined, t6333, uint32_t(2)); })}; invoke(t6331, NM(45), SITE(3794), t6332, uint32_t(2)); }); });
(void)({ const Value t6334 = g_11698; ({ const Value t6335[] = {Value(1.0), ({ const Value t6336[] = {q2_11694, Value(0.0)}; call(css12_11530, undefined, t6336, uint32_t(2)); })}; invoke(t6334, NM(45), SITE(3795), t6335, uint32_t(2)); }); });
(void)({ const Value t6337 = g_11698; set(c2_11529, NM(27), t6337, SITE(3796)); t6337; });
double lo_11699 = (less(b_11692, Value(0.0), 3) ? Jmin(1.0, (num(add(b_11692, Value(0.4))) / num(R6_11693))) : 1.0);
if ((lo_11699 > 0.98)) {
{
(void)({ const Value t6338 = c2_11529; ({ const Value t6339[] = {Value(({ Value t6340 = f420(a2_11691, x_11536, ox_11546, m3_11534, dir_11535); (num(t6340) - (num(R6_11693) * m3_11534)); })), Value(({ double t6341 = f421(b_11692, y_11537, m3_11534); (t6341 - (num(R6_11693) * m3_11534)); })), Value(((2.0 * num(R6_11693)) * m3_11534)), Value(((2.0 * num(R6_11693)) * m3_11534))}; invoke(t6338, NM(46), SITE(3797), t6339, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6342 = c2_11529; ({ const Value t6343[] = {Value(({ Value t6344 = f420(a2_11691, x_11536, ox_11546, m3_11534, dir_11535); (num(t6344) - (num(R6_11693) * m3_11534)); })), Value(({ double t6345 = f421(b_11692, y_11537, m3_11534); (t6345 - (num(R6_11693) * m3_11534)); })), Value(((2.0 * num(R6_11693)) * m3_11534)), Value((num(R6_11693) * m3_11534))}; invoke(t6342, NM(46), SITE(3798), t6343, uint32_t(4)); }); });
(void)({ const Value t6346 = c2_11529; invoke(t6346, NM(35), SITE(3799), nullptr, uint32_t(0)); });
(void)({ const Value t6347 = c2_11529; ({ const Value t6348[] = {Value(0.0), Value(f421(b_11692, y_11537, m3_11534))}; invoke(t6347, NM(187), SITE(3800), t6348, uint32_t(2)); }); });
(void)({ const Value t6349 = c2_11529; ({ const Value t6350[] = {Value(1.0), Value(lo_11699)}; invoke(t6349, NM(188), SITE(3801), t6350, uint32_t(2)); }); });
(void)({ const Value t6351 = c2_11529; ({ const Value t6352[] = {Value(0.0), Value((-f421(b_11692, y_11537, m3_11534)))}; invoke(t6351, NM(187), SITE(3802), t6352, uint32_t(2)); }); });
(void)({ const Value t6353 = c2_11529; ({ const Value t6354[] = {Value(({ Value t6355 = f420(a2_11691, x_11536, ox_11546, m3_11534, dir_11535); (num(t6355) - (num(R6_11693) * m3_11534)); })), Value(f421(b_11692, y_11537, m3_11534)), Value(((2.0 * num(R6_11693)) * m3_11534)), Value((num(R6_11693) * m3_11534))}; invoke(t6353, NM(46), SITE(3803), t6354, uint32_t(4)); }); });
(void)({ const Value t6356 = c2_11529; invoke(t6356, NM(40), SITE(3804), nullptr, uint32_t(0)); });
return undefined;
}
// r 38454
Value w457(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_11826 = c.fn->held_()[0]; Box* g_11829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_11844 = c[0]; 
return ({ const Value t6695[] = {sd_11826, add(Value(1651.0), q2_11844), g_11829->v}; call(G.hash_268, undefined, t6695, uint32_t(3)); });
}
// put7 39107
Value f470(Value l_11971, Value col_11972, double al_11973, Value c2_11918, Value css12_11919) { 
if ((!truthy(lengthOf(l_11971, SITE(4189))) || (al_11973 < 0.01))) {
return undefined;
}
(void)({ const Value t6906 = c2_11918; invoke(t6906, NM(119), SITE(4190), nullptr, uint32_t(0)); });
for (Walk t6907(l_11971); t6907.next();) { const Value t6908 = listOf(t6907.now()); Value x_11974 = element(t6908, 0.0); Value y_11975 = element(t6908, 1.0); Value w_11976 = element(t6908, 2.0); Value h4_11977 = element(t6908, 3.0);
{
(void)({ const Value t6909 = c2_11918; ({ const Value t6910[] = {x_11974, y_11975}; invoke(t6909, NM(326), SITE(4191), t6910, uint32_t(2)); }); });
(void)({ const Value t6911 = c2_11918; ({ const Value t6912[] = {add(x_11974, Value((num(w_11976) * 0.3))), Value((num(y_11975) - (num(h4_11977) * 0.5)))}; invoke(t6911, NM(276), SITE(4192), t6912, uint32_t(2)); }); });
(void)({ const Value t6913 = c2_11918; ({ const Value t6914[] = {add(x_11974, Value((num(w_11976) * 0.72))), Value((num(y_11975) - (num(h4_11977) * 0.4)))}; invoke(t6913, NM(276), SITE(4193), t6914, uint32_t(2)); }); });
(void)({ const Value t6915 = c2_11918; ({ const Value t6916[] = {add(x_11974, w_11976), y_11975}; invoke(t6915, NM(276), SITE(4194), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = c2_11918; ({ const Value t6918[] = {add(x_11974, Value((num(w_11976) * 0.5))), add(y_11975, Value((num(h4_11977) * 0.5)))}; invoke(t6917, NM(276), SITE(4195), t6918, uint32_t(2)); }); });
}
}
(void)({ const Value t6920 = ({ const Value t6919[] = {col_11972, Value(al_11973)}; call(css12_11919, undefined, t6919, uint32_t(2)); }); set(c2_11918, NM(27), t6920, SITE(4196)); t6920; });
(void)({ const Value t6921 = c2_11918; invoke(t6921, NM(204), SITE(4197), nullptr, uint32_t(0)); });
return undefined;
}
// function 39756
Value w492(const Call& c) { (void)c;     Value p_12211 = c[0]; 
return element(p_12211, 4.0);
}
// dim15 45364
Value f578(Value q2_12900, Value css12_12879, Value mixc18_12880, Value K2_12873, Value o_12877, Value L5_12881) { 
return ({ const Value t8979[] = {({ const Value t8980[] = {({ const Value t8981 = K2_12873; ({ const Value t8982[] = {get(o_12877, NM(522), SITE(5491)), ({ const Value t8983 = L5_12881; ({ const Value t8984[] = {q2_12900}; invoke(t8983, NM(193), SITE(5492), t8984, uint32_t(1)); }); })}; invoke(t8981, NM(372), SITE(5493), t8982, uint32_t(2)); }); }), get(L5_12881, NM(104), SITE(5494)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12881, NM(502), SITE(5495)))))))}; call(mixc18_12880, undefined, t8980, uint32_t(3)); })}; call(css12_12879, undefined, t8979, uint32_t(1)); });
}
Value w578(const Call& c) { (void)c; const Value css12_12879 = c.fn->held_()[0]; const Value mixc18_12880 = c.fn->held_()[1]; const Value K2_12873 = c.fn->held_()[2]; const Value o_12877 = c.fn->held_()[3]; const Value L5_12881 = c.fn->held_()[4]; return Value(f578(c[0], css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881)); }
// heartIn 45643
Value f597(Value K2_13036, Value t_13037) { Globals& G = *now_; 
for (Walk t9300(({ const Value t9301[] = {get(K2_13036, NM(515), SITE(5676)), t_13037}; call(G.heartsOf_1365, undefined, t9301, uint32_t(2)); })); t9300.next();) { Value q2_13038 = t9300.now();
{
double m3_13039 = ({ Value t9303 = get(K2_13036, NM(116), SITE(5677)); (num(t9303) / num(({ Value t9302 = get(q2_13038, NM(522), SITE(5678)); add(t9302, get(K2_13036, NM(517), SITE(5679))); }))); }); Value x_13040 = ({ const Value t9304 = K2_13036; ({ const Value t9305[] = {get(q2_13038, NM(103), SITE(5680)), get(q2_13038, NM(522), SITE(5681))}; invoke(t9304, NM(523), SITE(5682), t9305, uint32_t(2)); }); }); double w_13041 = ((num(get(({ Value t9306 = G.CHURCH_1135; element(t9306, get(q2_13038, NM(83), SITE(5683))); }), NM(4), SITE(5684))) / 2.0) * m3_13039);
if ((({ double t9307 = (num(x_13040) - w_13041); less(Value(t9307), add(get(K2_13036, NM(526), SITE(5685)), Value(40.0)), 0); }) && ({ Value t9308 = add(x_13040, Value(w_13041)); less(t9308, Value(((num(get(get(K2_13036, NM(488), SITE(5686)), NM(7), SITE(5687))) - 40.0) - (24.0 * m3_13039))), 1); }))) {
(void)f598(K2_13036, q2_13038, made(SHAPE(80), {x_13040, add(({ const Value t9309 = K2_13036; ({ const Value t9310[] = {({ const Value t9311 = get(K2_13036, NM(104), SITE(5688)); ({ const Value t9312[] = {Value((num(get(q2_13038, NM(103), SITE(5689))) - 10.0)), get(q2_13038, NM(522), SITE(5690))}; invoke(t9311, NM(81), SITE(5691), t9312, uint32_t(2)); }); }), get(q2_13038, NM(522), SITE(5692))}; invoke(t9309, NM(524), SITE(5693), t9310, uint32_t(2)); }); }), Value(1.0)), Value(m3_13039)}));
}
}
}
return undefined;
}
// sweep 47525
Value w614(const Call& c) { (void)c;   const Value F6_13098 = c.fn->held_()[0]; const Value d_13093 = c.fn->held_()[1]; Box* side8_13104 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13102 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13101 = num(c.fn->held_()[4]); Box* over25_13105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13099 = c.fn->held_()[6]; Box* psi_13103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13094 = c.fn->held_()[8]; const Value turn8_13095 = c.fn->held_()[9]; const Value calm2_13100 = c.fn->held_()[10];   
(void)({ double t9460 = ({ Value t9459 = f612(0.72, 1.0, d_13093); (num(t9459) * num(get(F6_13098, NM(320), SITE(5773)))); }); f610(t9460, f612(0.42, 0.8, d_13093), 0.0, F6_13098, side8_13104, d_13093, x_13102, stop2_13101, over25_13105, arcs_13099, psi_13103, L5_13094, turn8_13095, calm2_13100); });
(void)f613(get(F6_13098, NM(359), SITE(5774)), d_13093, x_13102);
return undefined;
}
// safe 47569
double f618(Value w_13144, Value s2_13145) { Globals& G = *now_; 
Value f3_13146 = ({ const Value t9480 = ({ const Value t9478 = ({ const Value t9476 = w_13144; ({ const Value t9477[] = {Value((num(s2_13145) - (60.0 * G.KM_1410))), add(s2_13145, Value((60.0 * G.KM_1410))), TX(54)}; invoke(t9476, NM(100), SITE(5786), t9477, uint32_t(3)); }); }); ({ const Value t9479[] = {Value(function(w619, "", 1, {}, 2))}; invoke(t9478, NM(70), SITE(5787), t9479, uint32_t(1)); }); }); ({ const Value t9481[] = {Value(function(w620, "", 2, {s2_13145}, 2))}; invoke(t9480, NM(78), SITE(5788), t9481, uint32_t(1)); }); });
for (Walk t9482(f3_13146); t9482.next();) { Value i_13150 = t9482.now();
{ double p_13151 = (num(get(i_13150, NM(103), SITE(5789))) - 1500.0);
for (; ({ double t9484 = p_13151; (t9484 > (num(get(i_13150, NM(103), SITE(5790))) - 3500.0)); }); (void)(p_13151 = (p_13151 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9485 = w_13144; ({ const Value t9486[] = {Value(p_13151), Value(12.0)}; invoke(t9485, NM(81), SITE(5791), t9486, uint32_t(2)); }); }), NM(648), SITE(5792)))) < 0.035) && !truthy(({ const Value t9489 = ({ const Value t9487 = w_13144; ({ const Value t9488[] = {Value((p_13151 - 200.0)), Value((p_13151 + 300.0))}; invoke(t9487, NM(100), SITE(5793), t9488, uint32_t(2)); }); }); ({ const Value t9490[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t9489, NM(73), SITE(5794), t9490, uint32_t(1)); }); })))) {
return p_13151;
}
} }
}
return 1200.0;
}
// function 47896
Value w661(const Call& c) { (void)c;   const Value what_13455 = c.fn->held_()[0]; const Value x2_13456 = c.fn->held_()[1];  Value q2_13457 = c[0]; 
return Value((equal(element(q2_13457, 0.0), what_13455) && (std::fabs((num(element(q2_13457, 1.0)) - num(x2_13456))) < 8000.0)));
}
// kind3 47597
Value f697(Value j_13586, Box* JOURNEYS_13157, Box* seed2_13153) { 
Value n3_13587 = lengthOf(JOURNEYS_13157->v, SITE(6322)); double b_13588 = std::floor((num(j_13586) / num(n3_13587))); Value l_13589 = f695(b_13588, JOURNEYS_13157, seed2_13153); Value last4_13590 = ({ Value t10289 = f695((b_13588 - 1.0), JOURNEYS_13157, seed2_13153); element(t10289, (num(n3_13587) - 1.0)); });
if ((less(n3_13587, Value(2.0), 1) && equal(element(l_13589, 0.0), last4_13590))) {
(void)({ const Value t10290 = listed({element(l_13589, 1.0), element(l_13589, 0.0)}); const Value t10291 = listOf(t10290); ({ const Value t10292 = element(t10291, 0.0); put(l_13589, Value(0.0), t10292); t10292; }); ({ const Value t10293 = element(t10291, 1.0); put(l_13589, Value(1.0), t10293); t10293; }); t10290; });
}
return element(l_13589, (num(j_13586) - (b_13588 * num(n3_13587))));
}
// function 48147
Value w758(const Call& c) { (void)c;     Value R6_13766 = c[0]; 
return ({ const Value t10561 = get(R6_13766, NM(743), SITE(6543)); !t10561.none() ? t10561 : Value((truthy(get(R6_13766, NM(719), SITE(6544))) ? 9.0 : 0.0)); });
}
// nozzle 58336
Value w1026(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14420 = listed({listed({Value((num(x_15594) - 0.04)), Value((num(y_15595) - 0.06))}), listed({x_15594, add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.12)), Value((num(y_15595) - 0.02))})}); f992(t14420, 0.05, ({ const Value t14419[] = {TX(649)}; call(tint4_15586, undefined, t14419, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// fiddle 58458
Value w1061(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value L5_15582 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value x_15594 = c.fn->held_()[4]; const Value y_15595 = c.fn->held_()[5]; const Value line10_15587 = c.fn->held_()[6]; const Value c2_15583 = c.fn->held_()[7]; const Value w_15584 = c.fn->held_()[8];   
Value a2_15651 = listed({add(element(S44_15591, 0.0), Value(0.1)), add(element(S44_15591, 1.0), Value(0.07))});
(void)({ Value t14565 = listed({a2_15651, listed({add(element(L5_15582, 0.0), Value(0.1)), add(element(L5_15582, 1.0), Value(0.02))})}); f992(t14565, 0.03, ({ const Value t14564[] = {TX(872)}; call(tint4_15586, undefined, t14564, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14566[] = {add(element(a2_15651, 0.0), Value(0.06)), element(a2_15651, 1.0), Value(0.08), ({ const Value t14567[] = {TX(875)}; call(tint4_15586, undefined, t14567, uint32_t(1)); })}; call(disc2_15590, undefined, t14566, uint32_t(4)); });
(void)({ const Value t14568[] = {add(element(a2_15651, 0.0), Value(0.17)), Value((num(element(a2_15651, 1.0)) - 0.005)), Value(0.065), ({ const Value t14569[] = {TX(875)}; call(tint4_15586, undefined, t14569, uint32_t(1)); })}; call(disc2_15590, undefined, t14568, uint32_t(4)); });
(void)({ Value t14571 = listed({listed({Value((num(x_15594) - 0.1)), Value((num(y_15595) - 0.3))}), listed({add(x_15594, Value(0.08)), add(y_15595, Value(0.3))})}); f992(t14571, 0.014, ({ const Value t14570[] = {TX(876)}; call(tint4_15586, undefined, t14570, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// head6 59193
Value f1105(double X_15895, double Y_15896, Value N8_15742, Value ha_15743, double hs_15740) { Globals& G = *now_; 
return listed({({ Value t15485 = element(N8_15742, 0.0); add(t15485, Value((({ double t15484 = (X_15895 * num(({ const Value t15482[] = {ha_15743}; call(G.cos4_1955, undefined, t15482, uint32_t(1)); }))); (t15484 - (Y_15896 * num(({ const Value t15483[] = {ha_15743}; call(G.sin5_1954, undefined, t15483, uint32_t(1)); })))); }) * hs_15740))); }), ({ Value t15489 = element(N8_15742, 1.0); add(t15489, Value((({ double t15488 = (X_15895 * num(({ const Value t15486[] = {ha_15743}; call(G.sin5_1954, undefined, t15486, uint32_t(1)); }))); (t15488 + (Y_15896 * num(({ const Value t15487[] = {ha_15743}; call(G.cos4_1955, undefined, t15487, uint32_t(1)); })))); }) * hs_15740))); })});
}
// function 59315
Value w1114(const Call& c) { (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15681 = c.fn->held_()[1];   
(void)({ const Value t15633 = c2_15675->v; ({ const Value t15634[] = {get(q2_15681, NM(365), SITE(9958))}; invoke(t15633, NM(291), SITE(9959), t15634, uint32_t(1)); }); });
if (truthy(get(q2_15681, NM(89), SITE(9960)))) {
{
(void)f1113(q2_15681, c2_15675);
(void)({ const Value t15635 = c2_15675->v; invoke(t15635, NM(291), SITE(9961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// s2 60928
Value f1161(double off3_16387, double S44_16388, bool go4_16362, double f3_16378, double ph_16363) { Globals& G = *now_; 
if (!go4_16362) {
return listed({Value((truthy(f3_16378) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16389 = Jmod((ph_16363 + off3_16387), 1.0);
return ((p_16389 < 0.62) ? listed({Value((S44_16388 * (1.0 - ((2.0 * p_16389) / 0.62)))), Value(0.0)}) : listed({Value((S44_16388 * ((-1.0) + ((2.0 * (p_16389 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17664[] = {Value((((p_16389 - 0.62) / 0.38) * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17664, uint32_t(1)); }))))}));
}
// F6 61993
Value f1198(Value v_16695, Value a2_16696, Value css12_16670, Value I2_16685, Value T6_16663, Value n3_16675) { 
return ({ const Value t18840[] = {f1196(v_16695, T6_16663, n3_16675), a2_16696}; call(css12_16670, undefined, t18840, uint32_t(2)); });
}
// function 62977
Value w1275(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17110 = c.fn->held_()[0]; const Value i_17106 = c.fn->held_()[1]; const Value K2_17105 = c.fn->held_()[2]; const Value T6_17123 = c.fn->held_()[3]; const Value box11_17119 = c.fn->held_()[4]; const Value look7_17120 = c.fn->held_()[5]; const Value own9_17121 = c.fn->held_()[6]; const Value B14_17135 = c.fn->held_()[7];   
Value S44_17136 = ({ Value t19494 = G.SLABS_1177; element(t19494, ({ const Value t19493[] = {get(get(world_17110, NM(104), SITE(12374)), NM(80), SITE(12375)), i_17106}; call(G.kindOf2_1242, undefined, t19493, uint32_t(2)); })); });
if (truthy(S44_17136)) { (void)f1222(K2_17105, i_17106, S44_17136, T6_17123, box11_17119);
 } else { (void)({ const Value t19496 = ({ const Value t19495 = get(look7_17120, NM(491), SITE(12376)); truthy(t19495) ? t19495 : get(own9_17121, NM(491), SITE(12377)); }); ({ const Value t19497[] = {K2_17105, i_17106, B14_17135, T6_17123, box11_17119}; call(t19496, undefined, t19497, uint32_t(5)); }); });
 }
return undefined;
}
// slab4 63625
Value f1290(Value xa_17236, Value xb_17237, Value za_17238, Value zb_17239, Value q2_17240, Value al_17241, Value X0_17209, Value X1_17210, Value c2_17202, Value css12_17204, Value PX_17207, Value PY_17208, Value world_17203) { Globals& G = *now_; if (missing(al_17241)) al_17241 = Value(1.0); 
if ((less(xb_17237, X0_17209, 0) || less(xa_17236, X1_17210, 1))) {
return undefined;
}
(void)({ const Value t19790 = c2_17202; invoke(t19790, NM(119), SITE(12601), nullptr, uint32_t(0)); });
(void)({ const Value t19791 = c2_17202; ({ Arr* t19792 = array(1); spread(t19792, f1287(xa_17236, za_17238, PX_17207, PY_17208, world_17203)); const Value t19792r = invoke(t19791, NM(326), SITE(12602), t19792->a, uint32_t(t19792->n)); keep(t19792); t19792r; }); });
(void)({ const Value t19793 = c2_17202; ({ Arr* t19794 = array(1); spread(t19794, f1287(xb_17237, za_17238, PX_17207, PY_17208, world_17203)); const Value t19794r = invoke(t19793, NM(276), SITE(12603), t19794->a, uint32_t(t19794->n)); keep(t19794); t19794r; }); });
(void)({ const Value t19795 = c2_17202; ({ Arr* t19796 = array(1); spread(t19796, f1287(xb_17237, zb_17239, PX_17207, PY_17208, world_17203)); const Value t19796r = invoke(t19795, NM(276), SITE(12604), t19796->a, uint32_t(t19796->n)); keep(t19796); t19796r; }); });
(void)({ const Value t19797 = c2_17202; ({ Arr* t19798 = array(1); spread(t19798, f1287(xa_17236, zb_17239, PX_17207, PY_17208, world_17203)); const Value t19798r = invoke(t19797, NM(276), SITE(12605), t19798->a, uint32_t(t19798->n)); keep(t19798); t19798r; }); });
(void)({ const Value t19799 = c2_17202; invoke(t19799, NM(277), SITE(12606), nullptr, uint32_t(0)); });
(void)({ const Value t19801 = ({ const Value t19800[] = {q2_17240, al_17241}; call(css12_17204, undefined, t19800, uint32_t(2)); }); set(c2_17202, NM(27), t19801, SITE(12607)); t19801; });
(void)({ const Value t19802[] = {Value(function(w1291, "", 0, {c2_17202}, 2))}; call(G.plain2_1077, undefined, t19802, uint32_t(1)); });
return undefined;
}
Value w1290(const Call& c) { (void)c; const Value X0_17209 = c.fn->held_()[0]; const Value X1_17210 = c.fn->held_()[1]; const Value c2_17202 = c.fn->held_()[2]; const Value css12_17204 = c.fn->held_()[3]; const Value PX_17207 = c.fn->held_()[4]; const Value PY_17208 = c.fn->held_()[5]; const Value world_17203 = c.fn->held_()[6]; return Value(f1290(c[0], c[1], c[2], c[3], c[4], c[5], X0_17209, X1_17210, c2_17202, css12_17204, PX_17207, PY_17208, world_17203)); }
// function 63734
Value w1319(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17270 = c.fn->held_()[0]; const Value look7_17268 = c.fn->held_()[1]; const Value kinds4_17275 = c.fn->held_()[2]; const Value K2_17256 = c.fn->held_()[3]; const Value i_17257 = c.fn->held_()[4]; const Value box11_17266 = c.fn->held_()[5]; const Value out10_17267 = c.fn->held_()[6]; const Value c2_17258 = c.fn->held_()[7]; const Value ink2_17265 = c.fn->held_()[8];  Value x_17328 = c[0]; Value q2_17329 = c[1]; 
if (({ Value t19968 = f1295(add(Value(50.0), q2_17329), i_17257); less(t19968, ({ const Value t19967 = get(look7_17268, NM(819), SITE(12695)); truthy(t19967) ? t19967 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19970 = listOf(element(kinds4_17275, double(i32(({ Value t19969 = f1295(add(Value(60.0), q2_17329), i_17257); (num(t19969) * num(lengthOf(kinds4_17275, SITE(12696)))); })) | i32(0.0)))); Value name_17330 = element(t19970, 0.0); Value lo_17331 = element(t19970, 1.0); Value hi_17332 = element(t19970, 2.0); Value h4_17333 = ({ const Value t19971[] = {({ const Value t19972[] = {lo_17331, hi_17332, f1295(add(Value(70.0), q2_17329), i_17257)}; call(G.mix3_265, undefined, t19972, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19971, uint32_t(3)); }); Value X_17334 = add(x_17328, Value((1.6 * (num(f1295(add(Value(80.0), q2_17329), i_17257)) - 0.5)))); double z_17335 = (27.2 - (1.2 * num(f1295(add(Value(90.0), q2_17329), i_17257))));
double e_17336 = (num(h4_17333) * num(({ const Value t19973[] = {get(K2_17256, NM(508), SITE(12697)), name_17330}; call(G.reach4_2146, undefined, t19973, uint32_t(2)); })));
(void)({ Value t19974 = add(TX(700), q2_17329); double t19975 = (num(X_17334) - e_17336); Value t19976 = add(X_17334, Value(e_17336)); double t19977 = (num(h4_17333) * 1.25); f1298(t19974, Value(z_17335), t19975, t19976, t19977, Value(function(w1320, "", 2, {name_17330, X_17334, h4_17333, q2_17329, i_17257}, 2)), MISSING, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
return undefined;
}
// function 64475
Value w1398(const Call& c) { (void)c;     Value a2_17612 = c[0]; 
return Value(({ const double t21182 = 0.0; set(a2_17612, NM(698), Value(t21182), SITE(13376)); t21182; }));
}
// function 64616
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17658 = c[0]; 
Value s2_17659 = ({ const Value t21490 = S44_17658; ({ const Value t21491[] = {Value((-1.0)), Value(1.0)}; invoke(t21490, NM(1137), SITE(13579), t21491, uint32_t(2)); }); }); Value g_17660 = ({ const Value t21492 = S44_17658; ({ const Value t21493[] = {TX(1454), null, made(SHAPE(290), {(less(s2_17659, Value(0.0), 1) ? Value((num(element(get(S44_17658, NM(545), SITE(13580)), 0.0)) - 3.0)) : add(element(get(S44_17658, NM(545), SITE(13581)), 1.0), Value(3.0))), get(S44_17658, NM(522), SITE(13582)), ({ const Value t21494 = S44_17658; ({ const Value t21495[] = {Value(0.8), Value(1.1)}; invoke(t21494, NM(126), SITE(13583), t21495, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21492, NM(1139), SITE(13584), t21493, uint32_t(3)); }); });
(void)({ const Value t21496 = s2_17659; set(g_17660, NM(370), t21496, SITE(13585)); t21496; });
(void)(co_await Each{({ const Value t21497 = g_17660; ({ const Value t21498[] = {Value(({ Value t21499 = get(S44_17658, NM(7), SITE(13586)); (num(t21499) - (num(s2_17659) * 0.8)); })), get(S44_17658, NM(522), SITE(13587)), made(SHAPE(271), {Value(0.45)})}; invoke(t21497, NM(1136), SITE(13588), t21498, uint32_t(3)); }); })});
Value a2_17661 = ({ const Value t21500 = S44_17658; ({ const Value t21501[] = {TX(1135), (less(s2_17659, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21500, NM(1138), SITE(13589), t21501, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21502 = a2_17661; ({ const Value t21503[] = {({ Value t21504 = get(S44_17658, NM(7), SITE(13590)); add(t21504, Value((num(s2_17659) * 3.4))); }), get(S44_17658, NM(522), SITE(13591))}; invoke(t21502, NM(1136), SITE(13592), t21503, uint32_t(2)); }); })});
(void)({ const Value t21505 = S44_17658; ({ const Value t21506[] = {TX(1444), Value((-12.0)), a2_17661}; invoke(t21505, NM(1122), SITE(13593), t21506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21507 = a2_17661; ({ const Value t21508[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-num(s2_17659)))})}; invoke(t21507, NM(1140), SITE(13594), t21508, uint32_t(3)); }); })});
(void)({ const double t21509 = (-num(s2_17659)); set(a2_17661, NM(370), Value(t21509), SITE(13595)); t21509; });
(void)(co_await Each{({ const Value t21510 = a2_17661; ({ const Value t21511[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t21510, NM(1140), SITE(13596), t21511, uint32_t(3)); }); })});
if (truthy(({ const Value t21512 = S44_17658; ({ const Value t21513[] = {Value(0.5)}; invoke(t21512, NM(124), SITE(13597), t21513, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21514 = g_17660; ({ const Value t21515[] = {({ Value t21516 = get(g_17660, NM(7), SITE(13598)); add(t21516, Value((num(s2_17659) * 0.9))); }), get(S44_17658, NM(522), SITE(13599)), made(SHAPE(271), {Value(2.4)})}; invoke(t21514, NM(1136), SITE(13600), t21515, uint32_t(3)); }); })});
(void)({ const Value t21517 = S44_17658; ({ const Value t21518[] = {TX(1454), Value((-10.0)), g_17660}; invoke(t21517, NM(1122), SITE(13601), t21518, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21519 = a2_17661; ({ const Value t21520[] = {s2_17659, made(SHAPE(282), {Value(true)})}; invoke(t21519, NM(143), SITE(13602), t21520, uint32_t(2)); }); })});
}
} else {
{
Value b_17662 = ({ const Value t21521 = S44_17658; ({ const Value t21522[] = {({ Obj* t21523 = object(3); copyInto(t21523, ({ const Value t21524 = S44_17658; ({ const Value t21525[] = {TX(1367)}; invoke(t21524, NM(425), SITE(13603), t21525, uint32_t(1)); }); })); t21523->put(NM(297), Value(2.0)); t21523->put(NM(597), TX(1384)); Value{t21523}; }), (less(s2_17659, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21521, NM(1138), SITE(13604), t21522, uint32_t(2)); }); });
(void)({ const Value t21526 = TX(1081); set(b_17662, NM(84), t21526, SITE(13605)); t21526; });
(void)(co_await Each{({ const Value t21527 = b_17662; ({ const Value t21528[] = {({ Value t21529 = get(g_17660, NM(7), SITE(13606)); add(t21529, Value((num(s2_17659) * 1.9))); }), get(S44_17658, NM(522), SITE(13607))}; invoke(t21527, NM(1136), SITE(13608), t21528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21530 = b_17662; ({ const Value t21531[] = {TX(588), Value(5.0), made(SHAPE(273), {Value((-num(s2_17659)))})}; invoke(t21530, NM(1140), SITE(13609), t21531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21532 = a2_17661; ({ const Value t21533[] = {TX(1265), Value(1.5)}; invoke(t21532, NM(1140), SITE(13610), t21533, uint32_t(2)); }); })});
(void)({ const Value t21534 = S44_17658; ({ const Value t21535[] = {({ const Value t21536 = a2_17661; ({ const Value t21537[] = {s2_17659}; invoke(t21536, NM(143), SITE(13611), t21537, uint32_t(1)); }); })}; invoke(t21534, NM(453), SITE(13612), t21535, uint32_t(1)); }); });
(void)({ const Value t21538 = S44_17658; ({ const Value t21539[] = {({ const Value t21540 = b_17662; ({ const Value t21541[] = {s2_17659}; invoke(t21540, NM(143), SITE(13613), t21541, uint32_t(1)); }); })}; invoke(t21538, NM(453), SITE(13614), t21539, uint32_t(1)); }); });
}
}
(void)({ const double t21542 = (-num(s2_17659)); set(g_17660, NM(370), Value(t21542), SITE(13615)); t21542; });
(void)(co_await Each{({ const Value t21543 = g_17660; ({ const Value t21544[] = {(less(s2_17659, Value(0.0), 1) ? Value((num(element(get(S44_17658, NM(545), SITE(13616)), 0.0)) - 3.0)) : add(element(get(S44_17658, NM(545), SITE(13617)), 1.0), Value(3.0))), get(S44_17658, NM(522), SITE(13618)), made(SHAPE(271), {Value(0.6)})}; invoke(t21543, NM(1136), SITE(13619), t21544, uint32_t(3)); }); })});
(void)({ const bool t21545 = true; set(g_17660, NM(1144), Value(t21545), SITE(13620)); t21545; });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll6 64676
static Sleeper g1431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17672 = c.fn->held_()[0]; const double d_17674 = num(c.fn->held_()[1]); const Value S44_17670 = c.fn->held_()[2]; const Value b_17673 = c.fn->held_()[3]; Value x_17678 = c[0]; Value t21642 = c[1]; if (t21642.undef()) t21642 = Value(3.0); Value v_17679 = t21642; 
while ((((num(x_17678) - num(get(a2_17672, NM(7), SITE(13691)))) * d_17674) > 0.0)) {
{
Value dt_17680 = (co_await Rest{undefined});
if (truthy(({ const Value t21643 = get(S44_17670, NM(1093), SITE(13692)); ({ const Value t21644[] = {add(get(a2_17672, NM(7), SITE(13693)), Value((d_17674 * 1.1))), get(a2_17672, NM(522), SITE(13694)), get(a2_17672, NM(7), SITE(13695)), get(a2_17672, NM(522), SITE(13696))}; invoke(t21643, NM(1156), SITE(13697), t21644, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21645 = a2_17672; const Value t21647 = get(t21645, NM(7), SITE(13698)); const Value t21648 = add(t21647, Value(((d_17674 * num(v_17679)) * num(dt_17680)))); set(t21645, NM(7), t21648, SITE(13699)); t21648; });
(void)({ const Value t21649 = get(a2_17672, NM(7), SITE(13700)); set(b_17673, NM(7), t21649, SITE(13701)); t21649; });
}
}
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65820
Value w1609(const Call& c) { (void)c;   const Value S44_18042 = c.fn->held_()[0]; const Value D11_18044 = c.fn->held_()[1];  Value a2_18066 = c[0]; Value i_18067 = c[1]; 
return ({ const Value t24258 = Value(function(w1610, "", 0, {S44_18042, i_18067, a2_18066, D11_18044}, 0)); call(t24258, undefined, nullptr, uint32_t(0)); });
}
// function 66218
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18143 = c.fn->held_()[0]; const Value f3_18137 = c.fn->held_()[1]; const Value S44_18134 = c.fn->held_()[2];  
(void)({ const Value t25015 = TX(1606); set(b_18143, NM(1161), t25015, SITE(15995)); t25015; });
(void)(co_await Each{({ const Value t25016 = b_18143; ({ const Value t25017[] = {({ Value t25020 = get(f3_18137, NM(7), SITE(15996)); add(t25020, ({ const Value t25018 = S44_18134; ({ const Value t25019[] = {Value((-1.8)), Value(1.4)}; invoke(t25018, NM(126), SITE(15997), t25019, uint32_t(2)); }); })); }), get(b_18143, NM(522), SITE(15998)), made(SHAPE(271), {Value(1.8)})}; invoke(t25016, NM(1136), SITE(15999), t25017, uint32_t(3)); }); })});
(void)({ const Value t25021 = TX(1607); set(b_18143, NM(1161), t25021, SITE(16000)); t25021; });
(void)({ const double t25022 = 1.0; set(b_18143, NM(1006), Value(t25022), SITE(16001)); t25022; });
(void)(co_await Each{({ const Value t25023 = S44_18134; ({ const Value t25024[] = {({ const Value t25025 = S44_18134; ({ const Value t25026[] = {Value(2.0), Value(5.0)}; invoke(t25025, NM(126), SITE(16002), t25026, uint32_t(2)); }); })}; invoke(t25023, NM(859), SITE(16003), t25024, uint32_t(1)); }); })});
(void)({ const double t25027 = 0.0; set(b_18143, NM(1006), Value(t25027), SITE(16004)); t25027; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66696
static Sleeper g1694(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18259 = c[0]; Value l_18260 = c[1]; Value T6_18261 = c[2]; 
if (truthy(get(S44_18259, NM(1181), SITE(16542)))) {
co_return undefined;
}
(void)({ const bool t25847 = true; set(S44_18259, NM(1181), Value(t25847), SITE(16543)); t25847; });
Value k_18262 = (equal(get(get(S44_18259, NM(219), SITE(16548)), NM(104), SITE(16549)), TX(47)) ? TX(1019) : (equal(get(get(S44_18259, NM(219), SITE(16546)), NM(104), SITE(16547)), TX(487)) ? TX(1331) : (equal(get(get(S44_18259, NM(219), SITE(16544)), NM(104), SITE(16545)), TX(527)) ? TX(1486) : TX(1455)))); Value b_18263 = ({ const Value t25848 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25849[] = {Value(function(w1695, "", 1, {S44_18259, k_18262, T6_18261}, 2))}; invoke(t25848, NM(16), SITE(16550), t25849, uint32_t(1)); }); });
(void)({ const Value t25850 = b_18263; ({ const Value t25851[] = {Value(function(w1696, "", 2, {S44_18259, k_18262, T6_18261}, 2))}; invoke(t25850, NM(21), SITE(16551), t25851, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25852 = element(l_18260, 0.0); ({ const Value t25853[] = {TX(1394), Value(1.6), made(SHAPE(182), {TX(1127)})}; invoke(t25852, NM(1140), SITE(16552), t25853, uint32_t(3)); }); })});
co_return undefined;
}
Value w1694(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1694(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67382
static Sleeper g1777(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18512 = c[0]; 
Value o_18513 = ({ const Value t27325 = S44_18512; ({ const Value t27326[] = {({ const Value t27327 = S44_18512; ({ const Value t27328[] = {TX(1122), TX(1172), TX(1346)}; invoke(t27327, NM(1137), SITE(17512), t27328, uint32_t(3)); }); }), TX(13)}; invoke(t27325, NM(1138), SITE(17513), t27326, uint32_t(2)); }); }); Value c2_18514 = ({ const Value t27329 = S44_18512; ({ const Value t27330[] = {TX(1370), o_18513}; invoke(t27329, NM(1139), SITE(17514), t27330, uint32_t(2)); }); });
(void)({ const Value t27331 = ({ 0.0; undefined; }); set(o_18513, NM(84), t27331, SITE(17515)); t27331; });
(void)(co_await Each{({ const Value t27332 = o_18513; ({ const Value t27333[] = {get(S44_18512, NM(7), SITE(17516)), get(S44_18512, NM(522), SITE(17517)), G.slow2_2169}; invoke(t27332, NM(1136), SITE(17518), t27333, uint32_t(3)); }); })});
(void)({ const bool t27334 = true; set(c2_18514, NM(1141), Value(t27334), SITE(17519)); t27334; });
(void)({ const Value t27335 = TX(1723); set(c2_18514, NM(1161), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = o_18513; ({ const Value t27337[] = {TX(637), Value(4.0)}; invoke(t27336, NM(1140), SITE(17521), t27337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27338 = o_18513; ({ const Value t27339[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27338, NM(1140), SITE(17522), t27339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27340 = o_18513; ({ const Value t27341[] = {TX(1213), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t27340, NM(1140), SITE(17523), t27341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27342 = o_18513; ({ const Value t27343[] = {TX(636), ({ const Value t27344 = S44_18512; ({ const Value t27345[] = {Value(6.0), Value(12.0)}; invoke(t27344, NM(126), SITE(17524), t27345, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27342, NM(1140), SITE(17525), t27343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27346 = o_18513; ({ const Value t27347[] = {TX(1239), Value(2.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t27346, NM(1140), SITE(17526), t27347, uint32_t(3)); }); })});
(void)({ const Value t27348 = TX(1370); set(c2_18514, NM(1161), t27348, SITE(17527)); t27348; });
(void)({ const bool t27349 = false; set(c2_18514, NM(1141), Value(t27349), SITE(17528)); t27349; });
(void)(co_await Each{({ const Value t27350 = o_18513; ({ const Value t27351[] = {Value(1.0), G.slow2_2169}; invoke(t27350, NM(143), SITE(17529), t27351, uint32_t(2)); }); })});
co_return undefined;
}
Value w1777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69456
Value w1895(const Call& c) { (void)c;     Value a2_18880 = c[0]; 
return ({ const Value t29621 = a2_18880; ({ const Value t29622[] = {TX(1239), Value(3.0)}; invoke(t29621, NM(1140), SITE(19003), t29622, uint32_t(2)); }); });
}
// anvil 73349
Value w1982(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19564 = c[0]; Value W9_19565 = c[1]; Value seed2_19566 = c[2]; Value ph_19567 = c[3]; Value p_19568 = c[4]; const Value t31200 = c[5]; needObject(t31200); Value cx_19569 = get(t31200, NM(7), SITE(20248)); Value wa_19570 = get(t31200, NM(1244), SITE(20249)); Value k_19571 = get(t31200, NM(152), SITE(20250)); Value foot8_19572 = get(t31200, NM(191), SITE(20251)); Value far8_19573 = get(t31200, NM(214), SITE(20252)); Value wet7_19574 = get(t31200, NM(542), SITE(20253)); Value core2_19575 = get(t31200, NM(300), SITE(20254)); 
Value r4_19576 = ({ const Value t31201[] = {seed2_19566, Value(32.0)}; call(G.dice3_2294, undefined, t31201, uint32_t(2)); }); Value young2_19577 = ({ const Value t31205 = ({ Value t31203; t31203 = ({ const Value t31204 = p_19568; if (t31204.none()) goto L31202; get(t31204, NM(1065), SITE(20255)); }); L31202: t31203; }); !t31205.none() ? t31205 : Value(1.0); }); Value age2_19578 = (less(young2_19577, Value(1.0), 0) ? Value(0.0) : ({ const Value t31209 = ({ Value t31207; t31207 = ({ const Value t31208 = p_19568; if (t31208.none()) goto L31206; get(t31208, NM(1245), SITE(20256)); }); L31206: t31207; }); !t31209.none() ? t31209 : Value(1.0); })); Value s1_19579 = ({ const Value t31210[] = {seed2_19566, Value(21.0)}; call(G.hash_268, undefined, t31210, uint32_t(2)); }); Value s2_19580 = ({ const Value t31211[] = {seed2_19566, Value(22.0)}; call(G.hash_268, undefined, t31211, uint32_t(2)); }); Value ice_19581 = ({ const Value t31212[] = {age2_19578, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31212, uint32_t(3)); }); Value gone2_19582 = ({ const Value t31213[] = {age2_19578, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31213, uint32_t(3)); }); double al__19583 = ({ double t31215 = (num(cx_19569) - (num(W9_19565) * 0.05)); Jmin(t31215, (num(W9_19565) * num(({ const Value t31214[] = {Value(0.4), Value(0.54)}; call(r4_19576, undefined, t31214, uint32_t(2)); })))); }); double ar__19584 = ({ double t31217 = ((num(W9_19565) * 0.94) - num(cx_19569)); Jmin(t31217, (num(wa_19570) * num(({ const Value t31216[] = {Value(1.5), Value(2.1)}; call(r4_19576, undefined, t31216, uint32_t(2)); })))); }); double al_19585 = (truthy(far8_19573) ? ({ double t31218 = (num(cx_19569) - (num(W9_19565) * 0.03)); Jmin(t31218, num(element(far8_19573, 0.0))); }) : al__19583); double ar_19586 = (truthy(far8_19573) ? ({ double t31219 = ((num(W9_19565) * 0.97) - num(cx_19569)); Jmin(t31219, num(element(far8_19573, 1.0))); }) : ar__19584); Value top0_19587 = ({ const Value t31220[] = {Value(0.885), Value(0.915)}; call(r4_19576, undefined, t31220, uint32_t(2)); }); double dome3_19588 = ({ Value t31222 = ({ const Value t31221[] = {Value(0.018), Value(0.05)}; call(r4_19576, undefined, t31221, uint32_t(2)); }); (num(t31222) * (1.0 - num(gone2_19582))); }); Value droop_19589 = ({ const Value t31223[] = {Value(0.02), Value(0.06)}; call(r4_19576, undefined, t31223, uint32_t(2)); }); Value thin4_19590 = ({ const Value t31224[] = {Value(0.03), Value(0.05)}; call(r4_19576, undefined, t31224, uint32_t(2)); }); double rain2_19591 = ({ double t31233 = ({ double t31231 = ({ Value t31230 = ({ const Value t31228 = ({ Value t31226; t31226 = ({ const Value t31227 = p_19568; if (t31227.none()) goto L31225; get(t31227, NM(542), SITE(20257)); }); L31225: t31226; }); !t31228.none() ? t31228 : Value(1.0); }); (num(t31230) * num(({ const Value t31229 = wet7_19574; !t31229.none() ? t31229 : Value(1.0); }))); }); (t31231 * (1.0 - (0.5 * num(gone2_19582)))); }); (t31233 * num(({ const Value t31232[] = {young2_19577, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31232, uint32_t(3)); }))); }); double rx__19592 = (num(cx_19569) - (num(wa_19570) * num(({ const Value t31234[] = {Value(0.1), Value(0.5)}; call(r4_19576, undefined, t31234, uint32_t(2)); })))); double rw__19593 = (num(wa_19570) * num(({ const Value t31235[] = {Value(0.6), Value(0.95)}; call(r4_19576, undefined, t31235, uint32_t(2)); }))); double rx_19594 = (truthy(core2_19575) ? (num(cx_19569) - (num(wa_19570) * num(element(core2_19575, 0.0)))) : rx__19592); double rw_19595 = (truthy(core2_19575) ? (num(wa_19570) * num(element(core2_19575, 1.0))) : rw__19593);
return Value(function(w1983, "", 3, {body3_19564, cx_19569, Value(ar_19586), Value(al_19585), ice_19581, s1_19579, s2_19580, k_19571, gone2_19582, ph_19567, wa_19570, top0_19587, Value(dome3_19588), thin4_19590, droop_19589, foot8_19572, Value(rain2_19591), Value(rx_19594), Value(rw_19595)}, 2));
}
// shape5 73679
static Sleeper g1984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19628 = c[0]; Value w_19629 = c[1]; Value h4_19630 = c[2]; Value seed2_19631 = c[3]; Value t31317 = c[4]; if (t31317.undef()) t31317 = Value(0.0); Value ph_19632 = t31317; Value t31318 = c[5]; if (t31318.undef()) t31318 = Value(object()); Value p_19633 = t31318; Value t31319 = c[6]; if (t31319.undef()) t31319 = ({ const Value t31320[] = {Value(((num(w_19629) * num(h4_19630)) * 4.0))}; construct(global(NM(77), SITE(20258)), t31320, uint32_t(1)); }); Value out10_19634 = t31319; 
(void)(co_await Each{call(G.tiles_7589, undefined, nullptr, uint32_t(0))});
double W9_19635 = (num(w_19629) / num(h4_19630)); Value z_19636 = ({ const Value t31321[] = {Value((num(w_19629) * num(h4_19630)))}; construct(global(NM(205), SITE(20259)), t31321, uint32_t(1)); }); Value flat12_19637 = (truthy(element(G.BILL_2301, kind3_19628)) ? ({ const Value t31322[] = {Value((num(w_19629) * num(h4_19630)))}; construct(global(NM(205), SITE(20260)), t31322, uint32_t(1)); }) : null); Value plane2_19638 = element(G.PLANE2_2303, kind3_19628);
Value f3_19639 = undefined;
(void)(G.F__2293 = Value(1.0));
if (truthy(element(G.BILL_2301, kind3_19628))) {
{
const Value t31327 = listOf(({ const Value t31323 = G.BILL_2301; const Value t31324 = element(t31323, kind3_19628); ({ const Value t31325[] = {Value(W9_19635), seed2_19631, ({ const Value t31326[] = {seed2_19631, Value(30.0)}; call(G.dice3_2294, undefined, t31326, uint32_t(2)); }), p_19633}; call(t31324, t31323, t31325, uint32_t(4)); }); })); Value l_19641 = element(t31327, 0.0); Value how_19642 = element(t31327, 1.0); Value look7_19643 = element(t31327, 2.0); Value skin__19644 = ({ const Value t31328[] = {(co_await Each{({ const Value t31329[] = {w_19629, h4_19630, seed2_19631, ph_19632, l_19641, how_19642}; call(G.billow_7591, undefined, t31329, uint32_t(6)); })}), seed2_19631, ph_19632, look7_19643}; call(G.skin2_2296, undefined, t31328, uint32_t(4)); }); Value q2_19645 = (equal(kind3_19628, TX(1800)) ? ({ const Value t31330[] = {skin__19644, Value(W9_19635), seed2_19631, ph_19632, p_19633, look7_19643}; call(G.anvil_7594, undefined, t31330, uint32_t(6)); }) : skin__19644); double e_19646 = (equal(kind3_19628, TX(1800)) ? 0.03 : (0.05 * Jmin(1.0, W9_19635)));
(void)(f3_19639 = Value(function(w1985, "f3", 3, {q2_19645, Value(W9_19635), Value(e_19646)}, 2)));
}
} else {
if (truthy(plane2_19638)) {
{
Value q2_19650 = ({ const Value t31331[] = {seed2_19631, ph_19632, ({ const Value t31332[] = {seed2_19631, Value(23.0)}; call(G.dice3_2294, undefined, t31332, uint32_t(2)); }), p_19633}; call(plane2_19638, undefined, t31331, uint32_t(4)); }); const Value t31333 = p_19633; needObject(t31333); Value t31334 = get(t31333, NM(1246), SITE(20261)); if (t31334.undef()) t31334 = Value(0.05); Value t0_19651 = t31334; Value t31335 = get(t31333, NM(1247), SITE(20262)); if (t31335.undef()) t31335 = Value(0.8); Value t1_19652 = t31335; Value t31336 = get(t31333, NM(62), SITE(20263)); if (t31336.undef()) t31336 = Value(1.0); Value wide4_19653 = t31336; Value t31337 = get(t31333, NM(111), SITE(20264)); if (t31337.undef()) t31337 = Value(1.0); Value size2_19654 = t31337; Value t31338 = get(t31333, NM(225), SITE(20265)); if (t31338.undef()) t31338 = Value(0.22); Value ends4_19655 = t31338;
(void)(f3_19639 = Value(function(w1986, "f3", 2, {t0_19651, t1_19652, Value(W9_19635), size2_19654, q2_19650, wide4_19653, seed2_19631, ends4_19655, p_19633}, 2)));
}
} else {
{
Value q2_19664 = ({ const Value t31339 = G.KIND10_2302; const Value t31340 = element(t31339, kind3_19628); ({ const Value t31341[] = {Value(W9_19635), seed2_19631, ph_19632, p_19633}; call(t31340, t31339, t31341, uint32_t(4)); }); }); double e_19665 = (equal(kind3_19628, TX(1800)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19635 / 2.0))));
(void)(f3_19639 = Value(function(w1987, "f3", 2, {q2_19664, Value(W9_19635), Value(e_19665), kind3_19628}, 2)));
}
}
}
{ double j_19668 = 0.0;
for (; less(Value(j_19668), h4_19630, 0); (j_19668 = (j_19668 + 1.0))) {
{
double y_19669 = (1.0 - ((j_19668 + 0.5) / num(h4_19630))); double o_19670 = (j_19668 * num(w_19629));
{ double i_19671 = 0.0;
for (; less(Value(i_19671), w_19629, 0); (i_19671 = (i_19671 + 1.0))) {
{
(void)({ const Value t31344[] = {Value(((i_19671 + 0.5) / num(h4_19630))), Value(y_19669), Value((o_19670 + i_19671))}; call(f3_19639, undefined, t31344, uint32_t(3)); });
double q2_19672 = ((o_19670 + i_19671) * 4.0); Value n3_19673 = ({ Value t31346 = G.GRAIN_271; element(t31346, double(i32(({ double t31345 = ((o_19670 + i_19671) * 7.0); (t31345 + (j_19668 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31348 = add(Value((num(({ const Value t31347[] = {G.A_2290}; call(G.clamp4_264, undefined, t31347, uint32_t(1)); })) * 254.9)), n3_19673); put(out10_19634, Value(q2_19672), t31348); t31348; });
(void)({ const Value t31353 = ({ double t31352 = (num(({ const Value t31349[] = {G.O_2292}; call(G.clamp4_264, undefined, t31349, uint32_t(1)); })) * 254.9); add(Value(t31352), ({ Value t31351 = G.GRAIN_271; element(t31351, double(i32((({ double t31350 = ((o_19670 + i_19671) * 7.0); (t31350 + (j_19668 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19634, Value((q2_19672 + 3.0)), t31353); t31353; });
(void)({ double t31355 = (o_19670 + i_19671); ({ const Value t31354 = G.H3_2291; put(z_19636, Value(t31355), t31354); t31354; }); });
if (truthy(flat12_19637)) {
(void)({ double t31357 = (o_19670 + i_19671); ({ const Value t31356 = G.F__2293; put(flat12_19637, Value(t31357), t31356); t31356; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2301, kind3_19628)) ? Value((num(w_19629) * 0.6)) : w_19629)});
}
} }
double k_19640 = (num(h4_19630) * num(({ const Value t31358 = get(p_19633, NM(1248), SITE(20266)); !t31358.none() ? t31358 : Value(0.3); })));
{ double j_19674 = 0.0;
for (; less(Value(j_19674), h4_19630, 0); (j_19674 = (j_19674 + 1.0))) {
{
double o_19675 = (j_19674 * num(w_19629)); double a2_19676 = (truthy(j_19674) ? (-num(w_19629)) : 0.0); Value b_19677 = (({ double t31360 = j_19674; (t31360 < (num(h4_19630) - 1.0)); }) ? w_19629 : Value(0.0));
{ double i_19678 = 0.0;
for (; less(Value(i_19678), w_19629, 0); (i_19678 = (i_19678 + 1.0))) {
{
double q2_19679 = (o_19675 + i_19678); double K2_19680 = (truthy(flat12_19637) ? (k_19640 * num(element(flat12_19637, q2_19679))) : k_19640); double dx_19681 = (({ Value t31363 = element(z_19636, (q2_19679 + (({ double t31362 = i_19678; (t31362 < (num(w_19629) - 1.0)); }) ? 1.0 : 0.0))); (num(t31363) - num(element(z_19636, (q2_19679 - (truthy(i_19678) ? 1.0 : 0.0))))); }) * K2_19680); double dy_19682 = (({ Value t31364 = element(z_19636, (q2_19679 + a2_19676)); (num(t31364) - num(element(z_19636, add(Value(q2_19679), b_19677)))); }) * K2_19680); double l_19683 = (1.0 / std::sqrt(((1.0 + (dx_19681 * dx_19681)) + (dy_19682 * dy_19682))));
(void)({ const double t31365 = (128.0 - ((dx_19681 * l_19683) * 127.0)); put(out10_19634, Value(((q2_19679 * 4.0) + 1.0)), Value(t31365)); t31365; });
(void)({ const double t31366 = (128.0 - ((dy_19682 * l_19683) * 127.0)); put(out10_19634, Value(((q2_19679 * 4.0) + 2.0)), Value(t31366)); t31366; });
}
} }
(void)(co_await Rest{Value((num(w_19629) * 0.25))});
}
} }
co_return out10_19634;
}
Value w1984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 75844
Value w2040(const Call& c) { (void)c;     Value d_20445 = c[0]; 
return ({ Value t32736 = ({ const Value t32734 = d_20445; invoke(t32734, NM(1389), SITE(21204), nullptr, uint32_t(0)); }); add(t32736, Value((num(({ const Value t32735 = d_20445; invoke(t32735, NM(1390), SITE(21205), nullptr, uint32_t(0)); })) / 60.0))); });
}
// tuft4 79634
Value f2125(Value p_21052, Value x_21053, Value y_21054, Value k_21055, bool light5_21056, Value o_20930, Value c2_20931) { Globals& G = *now_; 
double N8_21057 = (2.0 + double(i32((num(get(p_21052, NM(580), SITE(21812))) * 4.0)) | i32(0.0)));
{ double g_21058 = 0.0;
for (; (g_21058 < N8_21057); (g_21058 = (g_21058 + 1.0))) {
{
if (!(less(({ const Value t33981[] = {get(p_21052, NM(532), SITE(21813)), Value((60.0 + g_21058))}; call(G.hash_268, undefined, t33981, uint32_t(2)); }), Value(0.45), 0) == light5_21056)) {
continue;
}
Value X_21059 = add(x_21053, Value((((num(({ const Value t33982[] = {get(p_21052, NM(532), SITE(21814)), Value((64.0 + g_21058))}; call(G.hash_268, undefined, t33982, uint32_t(2)); })) - 0.5) * 5.0) * num(k_21055)))); Value Y_21060 = add(y_21054, Value((((num(({ const Value t33983[] = {get(p_21052, NM(532), SITE(21815)), Value((68.0 + g_21058))}; call(G.hash_268, undefined, t33983, uint32_t(2)); })) - 0.5) * 0.9) * num(k_21055)))); double h4_21061 = (({ Value t33985 = get(o_20930, NM(226), SITE(21816)); (num(t33985) * (0.6 + (0.7 * num(({ const Value t33984[] = {get(p_21052, NM(532), SITE(21817)), Value((72.0 + g_21058))}; call(G.hash_268, undefined, t33984, uint32_t(2)); }))))); }) * num(k_21055));
if ((h4_21061 < 1.4)) {
continue;
}
{ double e_21062 = (-1.0);
for (; (e_21062 <= 1.0); (e_21062 = (e_21062 + 1.0))) {
{
double w_21063 = (h4_21061 * 0.17);
(void)({ const Value t33987 = c2_20931; ({ const Value t33988[] = {Value((num(add(X_21059, Value(((e_21062 * w_21063) * 1.2)))) - w_21063)), Y_21060}; invoke(t33987, NM(326), SITE(21818), t33988, uint32_t(2)); }); });
(void)({ const Value t33989 = c2_20931; ({ const Value t33990[] = {({ Value t33991 = add(X_21059, Value(((e_21062 * h4_21061) * 0.5))); add(t33991, Value((num(get(o_20930, NM(245), SITE(21819))) * h4_21061))); }), Value((num(Y_21060) - (h4_21061 * (1.0 - ({ double t33992 = (0.25 * e_21062); (t33992 * e_21062); })))))}; invoke(t33989, NM(276), SITE(21820), t33990, uint32_t(2)); }); });
(void)({ const Value t33993 = c2_20931; ({ const Value t33994[] = {add(add(X_21059, Value(((e_21062 * w_21063) * 1.2))), Value(w_21063)), Y_21060}; invoke(t33993, NM(276), SITE(21821), t33994, uint32_t(2)); }); });
(void)({ const Value t33995 = c2_20931; invoke(t33995, NM(277), SITE(21822), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 80243
Value w2165(const Call& c) { (void)c;   const Value z_21295 = c.fn->held_()[0]; const Value noise4_21263 = c.fn->held_()[1]; const Value sd_21267 = c.fn->held_()[2];  Value X_21296 = c[0]; 
return Value(({ double t34447 = (num(z_21295) - 0.2); (t34447 - (0.1 * num(({ const Value t34446[] = {sd_21267, Value((1754.0 + double(i32(num(z_21295)) | i32(0.0)))), Value((num(X_21296) / 5.0))}; call(noise4_21263, undefined, t34446, uint32_t(3)); })))); }));
}
// holes2 80275
Value f2173(double w_21361, Value a2_21362, Value b_21363, Value smear_21323, Value A_3_21341) { Globals& G = *now_; 
Value l_21364 = Value(array());
if (less(smear_21323, Value(5.0), 0)) {
{
{ double j_21365 = std::floor((num(a2_21362) / G.CELL8_1903));
for (; less(Value(({ double t34557 = j_21365; (t34557 * G.CELL8_1903); })), b_21363, 0); (j_21365 = (j_21365 + 1.0))) {
for (Walk t34558(({ const Value t34559 = A_3_21341; ({ const Value t34560[] = {Value(j_21365), Value(w_21361)}; invoke(t34559, NM(1429), SITE(22264), t34560, uint32_t(2)); }); })); t34558.next();) { Value g_21366 = t34558.now();
if ((less(element(g_21366, 1.0), a2_21362, 1) && less(element(g_21366, 0.0), b_21363, 0))) {
(void)({ const Value t34561 = l_21364; ({ const Value t34562[] = {g_21366}; invoke(t34561, NM(2), SITE(22265), t34562, uint32_t(1)); }); });
}
}
} }
}
}
return l_21364;
}
// function 80358
Value w2187(const Call& c) { (void)c;     Value q2_21428 = c[0]; 
return Value(less(get(q2_21428, NM(452), SITE(22312)), Value(0.3), 1));
}
// one11 80507
Value f2233(Value X0_21558, Value X1_21559, Value z0_21560, Value z1_21561, Value c2_21549, Value PX_21550, Value PY_21551, Value H7_21556) { 
(void)({ const Value t34788 = c2_21549; ({ const Value t34789[] = {({ const Value t34790[] = {X0_21558, z0_21560}; call(PX_21550, undefined, t34790, uint32_t(2)); }), ({ const Value t34791[] = {({ const Value t34792[] = {X0_21558}; call(H7_21556, undefined, t34792, uint32_t(1)); }), z0_21560}; call(PY_21551, undefined, t34791, uint32_t(2)); })}; invoke(t34788, NM(326), SITE(22424), t34789, uint32_t(2)); }); });
(void)({ const Value t34793 = c2_21549; ({ const Value t34794[] = {({ const Value t34795[] = {X1_21559, z0_21560}; call(PX_21550, undefined, t34795, uint32_t(2)); }), ({ const Value t34796[] = {({ const Value t34797[] = {X1_21559}; call(H7_21556, undefined, t34797, uint32_t(1)); }), z0_21560}; call(PY_21551, undefined, t34796, uint32_t(2)); })}; invoke(t34793, NM(276), SITE(22425), t34794, uint32_t(2)); }); });
(void)({ const Value t34798 = c2_21549; ({ const Value t34799[] = {({ const Value t34800[] = {X1_21559, z1_21561}; call(PX_21550, undefined, t34800, uint32_t(2)); }), ({ const Value t34801[] = {({ const Value t34802[] = {X1_21559}; call(H7_21556, undefined, t34802, uint32_t(1)); }), z1_21561}; call(PY_21551, undefined, t34801, uint32_t(2)); })}; invoke(t34798, NM(276), SITE(22426), t34799, uint32_t(2)); }); });
(void)({ const Value t34803 = c2_21549; ({ const Value t34804[] = {({ const Value t34805[] = {X0_21558, z1_21561}; call(PX_21550, undefined, t34805, uint32_t(2)); }), ({ const Value t34806[] = {({ const Value t34807[] = {X0_21558}; call(H7_21556, undefined, t34807, uint32_t(1)); }), z1_21561}; call(PY_21551, undefined, t34806, uint32_t(2)); })}; invoke(t34803, NM(276), SITE(22427), t34804, uint32_t(2)); }); });
(void)({ const Value t34808 = c2_21549; invoke(t34808, NM(277), SITE(22428), nullptr, uint32_t(0)); });
return undefined;
}
// col 80944
Value f2245(Value x_21837, Value out10_21838, double o_21839, Value SL__21840, Value az_21661, Value angle_21655, double D11_21654) { Globals& G = *now_; if (missing(SL__21840)) SL__21840 = G.SL_2611; 
double da_21841 = ({ double t35482 = std::fabs((num(az_21661) - num(({ const Value t35481[] = {x_21837}; call(angle_21655, undefined, t35481, uint32_t(1)); })))); Jmod(t35482, G.TAU33_2580); });
if ((da_21841 > M_PI)) {
(void)(da_21841 = ({ double t35483 = G.TAU33_2580; (t35483 - da_21841); }));
}
Value i_21842 = ({ const Value t35484[] = {G.VA_2572, Value((da_21841 / D11_21654)), G.W4_2593}; call(G.near42_2592, undefined, t35484, uint32_t(3)); });
{ double v_21843 = 0.0;
for (; ({ double t35486 = v_21843; less(Value(t35486), G.NV_2583, 0); }); (v_21843 = (v_21843 + 1.0))) {
{
double l_21844 = 0.0; double a2_21845 = 0.0; double b_21846 = 0.0;
{ double k_21847 = 0.0;
for (; (k_21847 < 4.0); (k_21847 = (k_21847 + 1.0))) {
{
Value w_21848 = ({ Value t35488 = G.W4_2593; element(t35488, k_21847); });
if (!truthy(w_21848)) {
continue;
}
double j_21849 = (({ double t35490 = (num(add(Value(({ double t35489 = v_21843; (t35489 * num(G.NA_2584)); })), i_21842)) - 1.0); (t35490 + k_21847); }) * 3.0);
(void)(l_21844 = ({ double t35491 = l_21844; (t35491 + (num(w_21848) * num(element(SL__21840, j_21849)))); }));
(void)(a2_21845 = ({ double t35492 = a2_21845; (t35492 + (num(w_21848) * num(element(SL__21840, (j_21849 + 1.0))))); }));
(void)(b_21846 = ({ double t35493 = b_21846; (t35493 + (num(w_21848) * num(element(SL__21840, (j_21849 + 2.0))))); }));
}
} }
(void)({ double t35495 = (o_21839 + (v_21843 * 3.0)); ({ const double t35494 = l_21844; put(out10_21838, Value(t35495), Value(t35494)); t35494; }); });
(void)({ double t35497 = ((o_21839 + (v_21843 * 3.0)) + 1.0); ({ const double t35496 = a2_21845; put(out10_21838, Value(t35497), Value(t35496)); t35496; }); });
(void)({ double t35499 = ((o_21839 + (v_21843 * 3.0)) + 2.0); ({ const double t35498 = b_21846; put(out10_21838, Value(t35499), Value(t35498)); t35498; }); });
}
} }
return undefined;
}
// frontwalls 83233
Value f2306(Value world_22189, Value P15_22326, Value V5_22327, double M7_22325, double dX_22322, Box* sunD_22228, Value FRONT5_22337, Box* eye5_22216, Box* f3_22208, Box* bot_22221, Box* yh_22220, Box* dz_22200, Box* X0_22323, Box* PX_22223, Box* PY_22224, Box* ground9_22281, Box* c2_22187, Box* rock3_22282, Box* carX_22218, Box* s2_22210, Box* H0_22217) { Globals& G = *now_; 
Value id_22684 = get(get(world_22189, NM(104), SITE(24303)), NM(80), SITE(24304)); bool wet__22685 = (equal(id_22684, TX(527)) || equal(id_22684, TX(531))); Value from4_22686 = ({ const Value t37870 = element(G.STEEP__2646, id_22684); truthy(t37870) ? t37870 : Value(0.84); }); Value warm__22687 = f2305(id_22684, rock3_22282, ground9_22281);
for (Walk t37871(listed({Value((-1.0)), Value(1.0)})); t37871.next();) { Value way4_22690 = t37871.now();
{
Value runs5_22691 = Value(array());
double run9_22692 = (-1.0); double last4_22693 = (-1.0);
{ double i_22701 = 1.0;
for (; (i_22701 <= M7_22325); (i_22701 = (i_22701 + 1.0))) {
{
bool on14_22702 = (((i_22701 < M7_22325) && less(element(V5_22327, i_22701), Value(1.2), 1)) && less(Value(((({ double t37873 = f2307(Value((i_22701 + 1.0)), P15_22326, V5_22327); (t37873 - f2307(Value((i_22701 - 1.0)), P15_22326, V5_22327)); }) / (2.0 * dX_22322)) * num(way4_22690))), from4_22686, 1));
if (on14_22702) {
{
if ((run9_22692 < 0.0)) {
(void)(run9_22692 = i_22701);
}
(void)(last4_22693 = i_22701);
}
} else {
if (((run9_22692 >= 0.0) && ((i_22701 >= M7_22325) || ((({ double t37874 = i_22701; (t37874 - last4_22693); }) * dX_22322) > 7.0)))) {
{
if (((({ double t37875 = last4_22693; (t37875 - run9_22692); }) * dX_22322) > 3.0)) {
(void)({ const Value t37876 = runs5_22691; ({ const Value t37877[] = {listed({Value(run9_22692), Value(last4_22693)})}; invoke(t37876, NM(2), SITE(24305), t37877, uint32_t(1)); }); });
}
(void)(run9_22692 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22691, SITE(24306)))) {
continue;
}
double lit8_22694 = (0.955 - ({ double t37879 = (0.095 * num(way4_22690)); (t37879 * num(({ const Value t37878[] = {Value(std::sin(num(sunD_22228->v)))}; call(G.sunLean_1026, undefined, t37878, uint32_t(1)); }))); })); Value za_22695 = FRONT5_22337; Value zc_22696 = ({ const Value t37880[] = {Value(((({ double t37881 = (num(eye5_22216->v) * num(f3_22208->v)); (t37881 / Jmax(1.0, (num(bot_22221->v) - num(yh_22220->v)))); }) - num(dz_22200->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37880, uint32_t(3)); }); double m3_22697 = (num(f3_22208->v) / num(add(za_22695, dz_22200->v)));
for (Walk t37882((wet__22685 ? listed({listed({Value(0.0), warm__22687})}) : listed({listed({Value(1.9), ({ const Value t37884[] = {({ const Value t37885[] = {warm__22687, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t37885, uint32_t(3)); }), ground9_22281->v, Value(0.25)}; call(G.mixc3_2579, undefined, t37884, uint32_t(3)); })}), listed({Value(0.8), warm__22687})}))); t37882.next();) { const Value t37883 = listOf(t37882.now()); Value k2_22709 = element(t37883, 0.0); Value col_22710 = element(t37883, 1.0);
{
(void)({ const Value t37886 = c2_22187->v; invoke(t37886, NM(119), SITE(24307), nullptr, uint32_t(0)); });
for (Walk t37887(runs5_22691); t37887.next();) { const Value t37888 = listOf(t37887.now()); Value p_22711 = element(t37888, 0.0); Value q2_22712 = element(t37888, 1.0);
{
{ Value i_22714 = p_22711;
for (; less(i_22714, q2_22712, 2); (i_22714 = Value((num(i_22714) + 1.0)))) {
(void)({ const Value t37890 = c2_22187->v; const Value t37891 = element(t37890, (equal(i_22714, p_22711) ? TX(258) : TX(257))); ({ Arr* t37892 = array(1); spread(t37892, f2309(i_22714, k2_22709, PX_22223, X0_22323, dX_22322, za_22695, PY_22224, m3_22697, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, world_22189)); const Value t37892r = call(t37891, t37890, t37892->a, uint32_t(t37892->n)); keep(t37892); t37892r; }); });
} }

(void)f2311(q2_22712, 1.0, false, k2_22709, m3_22697, c2_22187, world_22189, X0_22323, dX_22322, PX_22223, za_22695, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, zc_22696);
{ Value i_22726 = q2_22712;
for (; less(i_22726, p_22711, 3); (i_22726 = Value((num(i_22726) - 1.0)))) {
(void)({ const Value t37894 = c2_22187->v; ({ Arr* t37895 = array(1); spread(t37895, f2310(i_22726, k2_22709, PX_22223, X0_22323, dX_22322, zc_22696, way4_22690, m3_22697, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, P15_22326, V5_22327, yh_22220, H0_22217)); const Value t37895r = invoke(t37894, NM(276), SITE(24308), t37895->a, uint32_t(t37895->n)); keep(t37895); t37895r; }); });
} }
(void)f2311(p_22711, (-1.0), true, k2_22709, m3_22697, c2_22187, world_22189, X0_22323, dX_22322, PX_22223, za_22695, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, zc_22696);
(void)({ const Value t37896 = c2_22187->v; invoke(t37896, NM(277), SITE(24309), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37901 = c2_22187->v; ({ const Value t37900 = ({ const Value t37897[] = {({ const Value t37898 = col_22710; ({ const Value t37899[] = {Value(function(w2312, "", 1, {Value(lit8_22694)}, 2))}; invoke(t37898, NM(16), SITE(24310), t37899, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t37897, uint32_t(1)); }); set(t37901, NM(27), t37900, SITE(24311)); t37900; }); });
(void)({ const Value t37902 = c2_22187->v; invoke(t37902, NM(204), SITE(24312), nullptr, uint32_t(0)); });
}
}
for (Walk t37903(listed({Value(0.0), Value(1.0)})); t37903.next();) { Value dark5_22728 = t37903.now();
{
(void)({ const Value t37904 = c2_22187->v; invoke(t37904, NM(119), SITE(24313), nullptr, uint32_t(0)); });
for (Walk t37905(runs5_22691); t37905.next();) { const Value t37906 = listOf(t37905.now()); Value p_22729 = element(t37906, 0.0); Value q2_22730 = element(t37906, 1.0);
{ Value i_22731 = p_22729;
for (; less(i_22731, q2_22730, 0); (i_22731 = Value((num(i_22731) + 1.0)))) {
{ double e_22732 = 0.0;
for (; (e_22732 < 3.0); (e_22732 = (e_22732 + 1.0))) {
{
double g_22733 = ({ double t37909 = (Jround((num(add(X0_22323->v, Value((num(i_22731) * dX_22322)))) / dX_22322)) * 4.0); (t37909 + e_22732); }); Value h5_22734 = ({ const Value t37910[] = {get(world_22189, NM(516), SITE(24314)), Value(1763.0), Value(g_22733)}; call(G.hash_268, undefined, t37910, uint32_t(3)); });
if ((truthy(dark5_22728) ? less(h5_22734, Value(0.22), 1) : less(h5_22734, Value(0.86), 0))) {
continue;
}
double u_22735 = (num(({ double t37912 = e_22732; add(Value(t37912), ({ const Value t37911[] = {get(world_22189, NM(516), SITE(24315)), Value(1764.0), Value(g_22733)}; call(G.hash_268, undefined, t37911, uint32_t(3)); })); })) / 3.0); double u1_22736 = Jmin(1.0, ((u_22735 + 0.12) + (0.3 * num(({ const Value t37913[] = {get(world_22189, NM(516), SITE(24316)), Value(1765.0), Value(g_22733)}; call(G.hash_268, undefined, t37913, uint32_t(3)); }))))); Value A4_22737 = f2309(i_22731, undefined, PX_22223, X0_22323, dX_22322, za_22695, PY_22224, m3_22697, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, world_22189); Value B15_22738 = f2309(add(i_22731, Value(1.0)), undefined, PX_22223, X0_22323, dX_22322, za_22695, PY_22224, m3_22697, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, world_22189); Value C7_22739 = f2310(add(i_22731, Value(1.0)), Value(0.0), PX_22223, X0_22323, dX_22322, zc_22696, way4_22690, m3_22697, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, P15_22326, V5_22327, yh_22220, H0_22217); Value E2_22740 = f2310(i_22731, Value(0.0), PX_22223, X0_22323, dX_22322, zc_22696, way4_22690, m3_22697, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, P15_22326, V5_22327, yh_22220, H0_22217);
(void)({ const Value t37914 = c2_22187->v; ({ Arr* t37915 = array(1); spread(t37915, f2313(A4_22737, E2_22740, Value(u_22735))); const Value t37915r = invoke(t37914, NM(326), SITE(24317), t37915->a, uint32_t(t37915->n)); keep(t37915); t37915r; }); });
(void)({ const Value t37916 = c2_22187->v; ({ Arr* t37917 = array(1); spread(t37917, f2313(A4_22737, E2_22740, Value(u1_22736))); const Value t37917r = invoke(t37916, NM(276), SITE(24318), t37917->a, uint32_t(t37917->n)); keep(t37917); t37917r; }); });
(void)({ const Value t37918 = c2_22187->v; ({ Arr* t37919 = array(1); spread(t37919, f2313(B15_22738, C7_22739, ({ const Value t37920[] = {Value(u_22735), Value(u1_22736), Value((0.3 + (0.4 * num(h5_22734))))}; call(G.mix3_265, undefined, t37920, uint32_t(3)); }))); const Value t37919r = invoke(t37918, NM(276), SITE(24319), t37919->a, uint32_t(t37919->n)); keep(t37919); t37919r; }); });
(void)({ const Value t37921 = c2_22187->v; invoke(t37921, NM(277), SITE(24320), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37926 = c2_22187->v; ({ const Value t37925 = ({ const Value t37922[] = {({ const Value t37923 = warm__22687; ({ const Value t37924[] = {Value(function(w2314, "", 1, {Value(lit8_22694), dark5_22728}, 2))}; invoke(t37923, NM(16), SITE(24321), t37924, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2578, undefined, t37922, uint32_t(2)); }); set(t37926, NM(27), t37925, SITE(24322)); t37925; }); });
(void)({ const Value t37927 = c2_22187->v; invoke(t37927, NM(204), SITE(24323), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37928 = c2_22187->v; invoke(t37928, NM(119), SITE(24324), nullptr, uint32_t(0)); });
for (Walk t37929(runs5_22691); t37929.next();) { const Value t37930 = listOf(t37929.now()); Value p_22746 = element(t37930, 0.0); Value q2_22747 = element(t37930, 1.0);
{ Value i_22748 = p_22746;
for (; less(i_22748, q2_22747, 2); (i_22748 = Value((num(i_22748) + 1.0)))) {
{
double k2_22749 = Jround((num(add(X0_22323->v, Value((num(i_22748) * dX_22322)))) / dX_22322)); Value h5_22750 = ({ const Value t37932[] = {get(world_22189, NM(516), SITE(24325)), Value(1762.0), Value(k2_22749)}; call(G.hash_268, undefined, t37932, uint32_t(3)); });
if (less(h5_22750, Value(0.1), 1)) {
continue;
}
const Value t37933 = listOf(f2309(i_22748, undefined, PX_22223, X0_22323, dX_22322, za_22695, PY_22224, m3_22697, carX_22218, s2_22210, f3_22208, dz_22200, P15_22326, V5_22327, yh_22220, H0_22217, way4_22690, world_22189)); Value x_22751 = element(t37933, 0.0); Value y_22752 = element(t37933, 1.0); double t_22753 = (24.0 + (300.0 * num(h5_22750)));
(void)({ const Value t37934 = c2_22187->v; ({ const Value t37935[] = {x_22751, add(y_22752, Value((50.0 * num(h5_22750))))}; invoke(t37934, NM(326), SITE(24326), t37935, uint32_t(2)); }); });
(void)({ const Value t37936 = c2_22187->v; ({ const Value t37937[] = {({ Value t37938 = add(x_22751, Value(((num(way4_22690) * t_22753) * 0.1))); add(t37938, Value((30.0 * (num(h5_22750) - 0.05)))); }), add(y_22752, Value((t_22753 * 0.55)))}; invoke(t37936, NM(276), SITE(24327), t37937, uint32_t(2)); }); });
(void)({ const Value t37939 = c2_22187->v; ({ const Value t37940[] = {add(x_22751, Value(((num(way4_22690) * t_22753) * 0.2))), add(y_22752, Value(t_22753))}; invoke(t37939, NM(276), SITE(24328), t37940, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37945 = c2_22187->v; ({ const Value t37944 = ({ const Value t37941[] = {({ const Value t37942 = warm__22687; ({ const Value t37943[] = {Value(function(w2315, "", 1, {Value(lit8_22694)}, 2))}; invoke(t37942, NM(16), SITE(24329), t37943, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2578, undefined, t37941, uint32_t(2)); }); set(t37945, NM(289), t37944, SITE(24330)); t37944; }); });
(void)({ const double t37946 = 1.0; set(c2_22187->v, NM(290), Value(t37946), SITE(24331)); t37946; });
(void)({ const Value t37947 = c2_22187->v; invoke(t37947, NM(291), SITE(24332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hem 83686
Value f2349(Value z_23053, Value world_22189, Box* land3_22205, Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* tone3_22288, Box* frost_22278, Box* L5_22245, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
Value col_23054 = ({ Value t38616 = G.HEM_1489; element(t38616, get(get(world_22189, NM(104), SITE(24632)), NM(80), SITE(24633))); }); Value C7_23055 = ({ const Value t38618 = land3_22205->v; Value t38617 = get(t38618, NM(1541), SITE(24634)); if (!truthy(t38617)) { t38617 = construct(global(NM(653), SITE(24636)), nullptr, uint32_t(0)); set(t38618, NM(1541), t38617, SITE(24635)); } t38617; });
for (Walk t38619((less(z_23053, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_23053, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38619.next();) { Value zz_23056 = t38619.now();
{
double m3_23057 = (num(f3_22208->v) / num(add(zz_23056, dz_22200->v))); double w2_23058 = ((G.STEP8_2649 * num(zz_23056)) / num(f3_22208->v)); double W9_23059 = (w2_23058 * 24.0);
Value K2_23060 = ({ const Value t38620 = C7_23055; ({ const Value t38621[] = {zz_23056}; invoke(t38620, NM(75), SITE(24637), t38621, uint32_t(1)); }); });
if ((!truthy(K2_23060) || !equal(get(K2_23060, NM(4), SITE(24638)), Value(w2_23058)))) {
(void)({ const Value t38622 = C7_23055; ({ const Value t38623[] = {zz_23056, (K2_23060 = made(SHAPE(465), {Value(w2_23058), ({ const Value t38625 = ({ const Value t38624[] = {Value(64.0)}; construct(global(NM(1411), SITE(24639)), t38624, uint32_t(1)); }); ({ const Value t38626[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38625, NM(204), SITE(24640), t38626, uint32_t(1)); }); }), Value(array())}))}; invoke(t38622, NM(76), SITE(24641), t38623, uint32_t(2)); }); });
}
double a2_23061 = std::floor(((num(s2_22210->v) - (((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(24642)))) + 12.0) / m3_23057)) / W9_23059)); double b_23062 = std::floor((num(add(s2_22210->v, Value((((num(right3_22222->v) - num(carX_22218->v)) + 12.0) / m3_23057)))) / W9_23059));
{ Box* e_23063 = box(Value(0.0));
for (bool t38627 = false;; t38627 = true) { if (t38627) { e_23063 = box(e_23063->v); (e_23063->v = Value((num(e_23063->v) + 1.0)));
 } if (!less(e_23063->v, Value(2.0), 0)) break;
{
bool any2_23064 = false;
(void)({ const Value t38628 = c2_22187->v; invoke(t38628, NM(119), SITE(24643), nullptr, uint32_t(0)); });
{ double g_23065 = a2_23061;
for (; (g_23065 <= b_23062); (g_23065 = (g_23065 + 1.0))) {
{
double at19_23066 = double(i32(g_23065) & i32(63.0));
if (({ Value t38630 = element(get(K2_23060, NM(532), SITE(24644)), at19_23066); !equal(t38630, Value(g_23065)); })) {
{
(void)({ Value t38632 = get(K2_23060, NM(532), SITE(24645)); ({ const double t38631 = g_23065; put(t38632, Value(at19_23066), Value(t38631)); t38631; }); });
(void)({ Value t38634 = get(K2_23060, NM(296), SITE(24646)); ({ const Value t38633 = f2351(z_23053, zz_23056, (g_23065 * 24.0), w2_23058, m3_23057, world_22189, land3_22205); put(t38634, Value(at19_23066), t38633); t38633; }); });
}
}
Value o_23067 = element(get(K2_23060, NM(296), SITE(24647)), at19_23066);
if (truthy(lengthOf(({ Value t38635 = get(o_23067, NM(117), SITE(24648)); element(t38635, e_23063->v); }), SITE(24649)))) {
{
(void)(any2_23064 = true);
(void)({ const Value t38636[] = {c2_22187->v, ({ Value t38637 = get(o_23067, NM(302), SITE(24650)); element(t38637, e_23063->v); }), f2592(Value((g_23065 * W9_23059)), zz_23056, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(get(o_23067, NM(552), SITE(24651)), zz_23056, yh_22220, H0_22217, f3_22208, dz_22200)), Value(m3_23057)}; call(G.area4_2695, undefined, t38636, uint32_t(5)); });
}
}
}
} }
if (any2_23064) {
{
(void)({ Value t38644 = c2_22187->v; ({ const Value t38643 = ({ const Value t38638[] = {f2613(zz_23056, f2609(({ const Value t38639 = L5_22245->v; ({ const Value t38640[] = {({ const Value t38641 = col_23054; ({ const Value t38642[] = {Value(function(w2350, "", 1, {Value(reinterpret_cast<uint64_t>(e_23063), 0)}, 2))}; invoke(t38641, NM(16), SITE(24652), t38642, uint32_t(1)); }); })}; invoke(t38639, NM(193), SITE(24653), t38640, uint32_t(1)); }); }), Value(0.5), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t38638, uint32_t(1)); }); set(t38644, NM(27), t38643, SITE(24654)); t38643; }); });
(void)({ const Value t38645 = c2_22187->v; invoke(t38645, NM(204), SITE(24655), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 84234
Value w2403(const Call& c) { (void)c;      
return made(SHAPE(411), {({ const Value t39643 = ({ const Value t39642[] = {Value(512.0)}; construct(global(NM(1411), SITE(25207)), t39642, uint32_t(1)); }); ({ const Value t39644[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39643, NM(204), SITE(25208), t39644, uint32_t(1)); }); }), Value(array())});
}
// step5 84406
double f2416(double i_23546, Value l_23528) { 
return Jmin(5.0, std::ceil(((num(element(l_23528, (i_23546 + 3.0))) - 28.0) / 4.4)));
}
// thing2 84572
Value f2435(Value i_23666, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value world_22189, Box* airy2_22286, Box* tone3_22288, Box* L5_22245, Value MATS_22275, Value line__22285, Box* win3_22267, Box* c2_22187, Box* time_22202, Box* bot_22221, Box* big4_22292, Box* here3_22215, Box* land3_22205, Box* turn8_22204, Value box11_22188, Box* right3_22222, Box* hour_22263, Box* k_22207, Box* carX_22218, Box* s2_22210, Value st6_22190, Box* yh_22220, Box* H0_22217, Box* ground9_22281, Box* gone__22203, Box* keep4_22299, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* X0_22323, Box* X1_22324, Box* line10_22284, Box* pale2_22283, Box* white2_22239, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
double m3_23667 = (num(f3_22208->v) / num(add(get(i_23666, NM(522), SITE(25420)), dz_22200->v)));
Box* X_23668 = box(({ Value t39994 = get(i_23666, NM(103), SITE(25421)); f2592(t39994, get(i_23666, NM(522), SITE(25422)), carX_22218, s2_22210, f3_22208, dz_22200); })); Box* y_23669 = box(Value(({ Value t40003 = (truthy(({ Value t40000; t40000 = ({ const Value t40001 = get(get(world_22189, NM(104), SITE(25428)), NM(1556), SITE(25429)); if (t40001.none()) goto L39999; ({ const Value t40002[] = {get(i_23666, NM(603), SITE(25430))}; invoke(t40001, NM(84), SITE(25431), t40002, uint32_t(1)); }); }); L39999: t40000; })) ? ({ const Value t39995 = world_22189; ({ const Value t39996[] = {get(i_23666, NM(103), SITE(25423))}; invoke(t39995, NM(42), SITE(25424), t39996, uint32_t(1)); }); }) : ({ Value t39997 = get(i_23666, NM(603), SITE(25425)); Value t39998 = get(i_23666, NM(103), SITE(25426)); f2434(t39997, t39998, get(i_23666, NM(522), SITE(25427)), st6_22190, land3_22205); })); f2593(t40003, get(i_23666, NM(522), SITE(25432)), yh_22220, H0_22217, f3_22208, dz_22200); })));
Value r4_23670 = Value(function(w2436, "r4", 1, {i_23666}, 2)); double haze2_23671 = f2611(get(i_23666, NM(522), SITE(25433)), st6_22190, here3_22215); Value mat5_23672 = Value(function(w2437, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22288), 0), i_23666, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); Value sunny_23673 = ({ const Value t40004 = Value(function(w2438, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22288), 0), i_23666, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); set(mat5_23672, NM(501), t40004, SITE(25434)); t40004; }); Value col_23674 = (truthy(element(MATS_22275, get(i_23666, NM(603), SITE(25438)))) ? f2437(element(MATS_22275, get(i_23666, NM(603), SITE(25435))), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215) : ({ const Value t40005[] = {({ const Value t40006[] = {f2613(get(i_23666, NM(522), SITE(25436)), undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(25437)), Value(0.5)}; call(G.mixc3_2579, undefined, t40006, uint32_t(3)); })}; call(G.css2_2578, undefined, t40005, uint32_t(1)); })); Value soil_23675 = ({ const Value t40007[] = {f2613(get(i_23666, NM(522), SITE(25439)), undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t40007, uint32_t(1)); }); Value line11_23676 = ({ const Value t40008[] = {({ const Value t40009[] = {line__22285, get(L5_22245->v, NM(506), SITE(25440)), Value(haze2_23671)}; call(G.mixc3_2579, undefined, t40009, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23671)))}; call(G.css2_2578, undefined, t40008, uint32_t(2)); }); Value lit8_23677 = Value(function(w2439, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22245), 0), r4_23670, Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(haze2_23671), i_23666}, 2)); Value flood__23678 = ({ const Value t40010 = L5_22245->v; ({ const Value t40011[] = {f2436(Value(59.0), undefined, i_23666)}; invoke(t40010, NM(503), SITE(25441), t40011, uint32_t(1)); }); }); Value box__23679 = Value(function(w2440, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X_23668), 0), Value(m3_23667), Value(reinterpret_cast<uint64_t>(y_23669), 0)}, 2));
(void)({ const double t40012 = 0.8; set(c2_22187->v, NM(290), Value(t40012), SITE(25442)); t40012; });
(void)({ const Value t40013 = line11_23676; set(c2_22187->v, NM(289), t40013, SITE(25443)); t40013; });
(void)({ const Value t40014 = col_23674; set(c2_22187->v, NM(27), t40014, SITE(25444)); t40014; });
Value done2_23680 = Value(function(w2441, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2)); double blink2_23681 = ((std::sin(((num(time_22202->v) * G.TAU35_2641) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23682 = Value(function(w2442, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(m3_23667), Value(haze2_23671), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X_23668), 0), Value(reinterpret_cast<uint64_t>(y_23669), 0)}, 2));
if ((({ Value t40015 = y_23669->v; less(t40015, add(bot_22221->v, Value(60.0)), 1); }) && !equal(get(i_23666, NM(603), SITE(25445)), TX(1986)))) {
return undefined;
}
{ const Value t40016 = get(i_23666, NM(603), SITE(25446)); int t40017 = -1; if (t40017 < 0 && equal(t40016, TX(600))) t40017 = 0; if (t40017 < 0 && equal(t40016, TX(1987))) t40017 = 1; if (t40017 < 0 && equal(t40016, TX(1988))) t40017 = 2; if (t40017 < 0 && equal(t40016, TX(602))) t40017 = 3; if (t40017 < 0 && equal(t40016, TX(1989))) t40017 = 4; if (t40017 < 0 && equal(t40016, TX(1990))) t40017 = 5; if (t40017 < 0 && equal(t40016, TX(1991))) t40017 = 6; if (t40017 < 0 && equal(t40016, TX(1992))) t40017 = 7; if (t40017 < 0 && equal(t40016, TX(1993))) t40017 = 8; if (t40017 < 0 && equal(t40016, TX(1743))) t40017 = 9; if (t40017 < 0 && equal(t40016, TX(1994))) t40017 = 10; if (t40017 < 0 && equal(t40016, TX(1995))) t40017 = 11; if (t40017 < 0 && equal(t40016, TX(1996))) t40017 = 12; if (t40017 < 0 && equal(t40016, TX(1986))) t40017 = 13; if (t40017 < 0 && equal(t40016, TX(604))) t40017 = 14; if (t40017 < 0 && equal(t40016, TX(1997))) t40017 = 15; if (t40017 < 0 && equal(t40016, TX(1998))) t40017 = 16; if (t40017 < 0 && equal(t40016, TX(1999))) t40017 = 17; if (t40017 < 0 && equal(t40016, TX(599))) t40017 = 18; if (t40017 < 0) t40017 = 19; switch (t40017) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23698 = (equal(get(i_23666, NM(603), SITE(25448)), TX(600)) ? (9.0 + double(i32((num(f2436(Value(1.0), undefined, i_23666)) * 7.0)) | i32(0.0))) : (equal(get(i_23666, NM(603), SITE(25447)), TX(1988)) ? 2.0 : 1.0)); Value g_23699 = f2614(Value(0.42), Value(m3_23667), undefined, st6_22190, f3_22208); Value win4_23700 = Value(array());
{ double j_23701 = 0.0;
for (; (j_23701 < n3_23698); (j_23701 = (j_23701 + 1.0))) {
{
double a2_23702 = ({ double t40019 = (((j_23701 - (n3_23698 / 2.0)) * 15.0) * num(g_23699)); (t40019 + ((num(f2436(Value(2.0), Value(j_23701), i_23666)) * 9.0) * num(g_23699))); }); double W9_23703 = ((9.0 + (6.0 * num(f2436(Value(3.0), Value(j_23701), i_23666)))) * num(g_23699)); double hh_23704 = ((4.0 + (2.5 * num(f2436(Value(4.0), Value(j_23701), i_23666)))) * num(g_23699)); double rf_23705 = (3.2 * num(g_23699)); double up6_23706 = ((num(f2436(Value(5.0), Value(j_23701), i_23666)) * 5.0) * num(g_23699));
if (((std::fabs(a2_23702) < (9.0 * num(g_23699))) && (n3_23698 > 4.0))) {
continue;
}
(void)({ const Value t40020 = c2_22187->v; invoke(t40020, NM(119), SITE(25449), nullptr, uint32_t(0)); });
(void)({ const Value t40021 = c2_22187->v; ({ const Value t40022[] = {add(X_23668->v, Value((a2_23702 * m3_23667))), add(y_23669->v, Value(3.0))}; invoke(t40021, NM(326), SITE(25450), t40022, uint32_t(2)); }); });
(void)({ const Value t40023 = c2_22187->v; ({ const Value t40024[] = {add(X_23668->v, Value((a2_23702 * m3_23667))), Value((num(y_23669->v) - ((up6_23706 + hh_23704) * m3_23667)))}; invoke(t40023, NM(276), SITE(25451), t40024, uint32_t(2)); }); });
(void)({ const Value t40025 = c2_22187->v; ({ const Value t40026[] = {add(X_23668->v, Value(((a2_23702 + (W9_23703 * 0.5)) * m3_23667))), Value((num(y_23669->v) - (((up6_23706 + hh_23704) + rf_23705) * m3_23667)))}; invoke(t40025, NM(276), SITE(25452), t40026, uint32_t(2)); }); });
(void)({ const Value t40027 = c2_22187->v; ({ const Value t40028[] = {add(X_23668->v, Value(((a2_23702 + W9_23703) * m3_23667))), Value((num(y_23669->v) - ((up6_23706 + hh_23704) * m3_23667)))}; invoke(t40027, NM(276), SITE(25453), t40028, uint32_t(2)); }); });
(void)({ const Value t40029 = c2_22187->v; ({ const Value t40030[] = {add(X_23668->v, Value(((a2_23702 + W9_23703) * m3_23667))), add(y_23669->v, Value(3.0))}; invoke(t40029, NM(276), SITE(25454), t40030, uint32_t(2)); }); });
(void)f2441(c2_22187);
if (less(get(L5_22245->v, NM(502), SITE(25455)), Value(0.1), 1)) {
{
(void)({ const Value t40031 = c2_22187->v; invoke(t40031, NM(119), SITE(25456), nullptr, uint32_t(0)); });
(void)({ const Value t40032 = c2_22187->v; ({ const Value t40033[] = {add(X_23668->v, Value(((a2_23702 - 0.4) * m3_23667))), Value((num(y_23669->v) - ((up6_23706 + hh_23704) * m3_23667)))}; invoke(t40032, NM(326), SITE(25457), t40033, uint32_t(2)); }); });
(void)({ const Value t40034 = c2_22187->v; ({ const Value t40035[] = {add(X_23668->v, Value(((a2_23702 + (W9_23703 * 0.5)) * m3_23667))), Value((num(y_23669->v) - (((up6_23706 + hh_23704) + rf_23705) * m3_23667)))}; invoke(t40034, NM(276), SITE(25458), t40035, uint32_t(2)); }); });
(void)({ const Value t40036 = c2_22187->v; ({ const Value t40037[] = {add(X_23668->v, Value((((a2_23702 + W9_23703) + 0.4) * m3_23667))), Value((num(y_23669->v) - ((up6_23706 + hh_23704) * m3_23667)))}; invoke(t40036, NM(276), SITE(25459), t40037, uint32_t(2)); }); });
(void)({ const Value t40038 = c2_22187->v; invoke(t40038, NM(277), SITE(25460), nullptr, uint32_t(0)); });
(void)({ Value t40041 = c2_22187->v; ({ const Value t40040 = ({ const Value t40039[] = {(equal(get(i_23666, NM(603), SITE(25461)), TX(1988)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23701, 3.0)) ? G.ROOF2_2661 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23673, undefined, t40039, uint32_t(1)); }); set(t40041, NM(27), t40040, SITE(25462)); t40040; }); });
(void)f2441(c2_22187);
(void)({ const Value t40042 = col_23674; set(c2_22187->v, NM(27), t40042, SITE(25463)); t40042; });
}
}
if (less(f2436(Value(6.0), Value(j_23701), i_23666), Value(0.7), 0)) {
(void)({ const Value t40043 = win4_23700; ({ const Value t40044[] = {listed({Value((a2_23702 + (W9_23703 * (0.2 + (0.5 * num(f2436(Value(7.0), Value(j_23701), i_23666))))))), Value((up6_23706 + (hh_23704 * 0.45)))})}; invoke(t40043, NM(2), SITE(25464), t40044, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23666, NM(603), SITE(25465)), TX(1988))) {
{
double q2_23707 = (equal(get(i_23666, NM(603), SITE(25466)), TX(600)) ? (num(g_23699) * (1.0 + (0.3 * num(f2436(Value(8.0), undefined, i_23666))))) : 1.1);
(void)({ const Value t40045 = c2_22187->v; invoke(t40045, NM(119), SITE(25467), nullptr, uint32_t(0)); });
(void)f2440(Value(0.0), Value(0.0), Value((13.0 * q2_23707)), Value((8.0 * q2_23707)), c2_22187, X_23668, m3_23667, y_23669);
(void)f2440(Value(((-5.0) * q2_23707)), Value(0.0), Value((5.0 * q2_23707)), Value((17.0 * q2_23707)), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
(void)({ const Value t40046 = c2_22187->v; invoke(t40046, NM(119), SITE(25468), nullptr, uint32_t(0)); });
(void)({ Value t40048 = c2_22187->v; ({ const Value t40047 = f2437(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40048, NM(27), t40047, SITE(25469)); t40047; }); });
(void)({ const Value t40049 = c2_22187->v; ({ const Value t40050[] = {Value((num(X_23668->v) - ((5.6 * q2_23707) * m3_23667))), Value((num(y_23669->v) - ((17.0 * q2_23707) * m3_23667)))}; invoke(t40049, NM(326), SITE(25470), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_22187->v; ({ const Value t40052[] = {Value((num(X_23668->v) - ((2.5 * q2_23707) * m3_23667))), Value(({ Value t40053 = y_23669->v; (num(t40053) - (((less(f2436(Value(9.0), undefined, i_23666), Value(0.6), 0) ? 33.0 : 25.0) * q2_23707) * m3_23667)); }))}; invoke(t40051, NM(276), SITE(25471), t40052, uint32_t(2)); }); });
(void)({ const Value t40054 = c2_22187->v; ({ const Value t40055[] = {add(X_23668->v, Value(((0.6 * q2_23707) * m3_23667))), Value((num(y_23669->v) - ((17.0 * q2_23707) * m3_23667)))}; invoke(t40054, NM(276), SITE(25472), t40055, uint32_t(2)); }); });
(void)f2441(c2_22187);
(void)({ Value t40057 = c2_22187->v; ({ const Value t40056 = f2437(G.ROOF2_2661, undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40057, NM(27), t40056, SITE(25473)); t40056; }); });
(void)({ const Value t40058 = c2_22187->v; invoke(t40058, NM(119), SITE(25474), nullptr, uint32_t(0)); });
(void)({ const Value t40059 = c2_22187->v; ({ const Value t40060[] = {X_23668->v, Value((num(y_23669->v) - ((8.0 * q2_23707) * m3_23667)))}; invoke(t40059, NM(326), SITE(25475), t40060, uint32_t(2)); }); });
(void)({ const Value t40061 = c2_22187->v; ({ const Value t40062[] = {add(X_23668->v, Value(((6.5 * q2_23707) * m3_23667))), Value((num(y_23669->v) - ((13.0 * q2_23707) * m3_23667)))}; invoke(t40061, NM(276), SITE(25476), t40062, uint32_t(2)); }); });
(void)({ const Value t40063 = c2_22187->v; ({ const Value t40064[] = {add(X_23668->v, Value(((13.0 * q2_23707) * m3_23667))), Value((num(y_23669->v) - ((8.0 * q2_23707) * m3_23667)))}; invoke(t40063, NM(276), SITE(25477), t40064, uint32_t(2)); }); });
(void)f2441(c2_22187);
(void)({ const Value t40065 = win4_23700; ({ const Value t40066[] = {listed({Value((5.0 * q2_23707)), Value((4.0 * q2_23707))})}; invoke(t40065, NM(2), SITE(25478), t40066, uint32_t(1)); }); });
}
}
(void)({ const Value t40067 = win4_23700; ({ const Value t40068[] = {Value(function(w2443, "", 2, {Value(m3_23667), lit8_23677, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X_23668), 0), Value(reinterpret_cast<uint64_t>(y_23669), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), r4_23670, Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(haze2_23671), i_23666}, 2))}; invoke(t40067, NM(21), SITE(25479), t40068, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23712 = 1.5;
(void)({ const Value t40069 = soil_23675; set(c2_22187->v, NM(27), t40069, SITE(25480)); t40069; });
(void)({ const Value t40070 = c2_22187->v; invoke(t40070, NM(119), SITE(25481), nullptr, uint32_t(0)); });
(void)({ const Value t40071 = c2_22187->v; ({ const Value t40072[] = {Value((num(X_23668->v) - (95.0 * m3_23667))), add(y_23669->v, Value(4.0))}; invoke(t40071, NM(326), SITE(25482), t40072, uint32_t(2)); }); });
(void)({ const Value t40073 = c2_22187->v; ({ const Value t40074[] = {Value((num(X_23668->v) - (45.0 * m3_23667))), Value((num(y_23669->v) - (22.0 * m3_23667))), Value((num(X_23668->v) - (34.0 * m3_23667))), Value((num(y_23669->v) - (26.0 * m3_23667)))}; invoke(t40073, NM(327), SITE(25483), t40074, uint32_t(4)); }); });
(void)({ const Value t40075 = c2_22187->v; ({ const Value t40076[] = {add(X_23668->v, Value((40.0 * m3_23667))), Value((num(y_23669->v) - (26.0 * m3_23667)))}; invoke(t40075, NM(276), SITE(25484), t40076, uint32_t(2)); }); });
(void)({ const Value t40077 = c2_22187->v; ({ const Value t40078[] = {add(X_23668->v, Value((60.0 * m3_23667))), Value((num(y_23669->v) - (18.0 * m3_23667))), add(X_23668->v, Value((105.0 * m3_23667))), add(y_23669->v, Value(4.0))}; invoke(t40077, NM(327), SITE(25485), t40078, uint32_t(4)); }); });
(void)f2441(c2_22187);
(void)(y_23669->v = Value((num(y_23669->v) - (25.0 * m3_23667))));
(void)({ Value t40086 = c2_22187->v; ({ const Value t40085 = ({ const Value t40079[] = {({ const Value t40080[] = {({ const Value t40081[] = {({ Value t40084 = get(i_23666, NM(522), SITE(25486)); f2613(t40084, ({ const Value t40082 = L5_22245->v; ({ const Value t40083[] = {get(MATS_22275, NM(1557), SITE(25487))}; invoke(t40082, NM(193), SITE(25488), t40083, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); }), get(L5_22245->v, NM(104), SITE(25489)), Value((0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(25490))))))}; call(G.mixc3_2579, undefined, t40081, uint32_t(3)); }), G.WARM11_2654, Value((0.16 * num(flood__23678)))}; call(G.mixc3_2579, undefined, t40080, uint32_t(3)); })}; call(G.css2_2578, undefined, t40079, uint32_t(1)); }); set(t40086, NM(27), t40085, SITE(25491)); t40085; }); });
(void)({ const Value t40087 = c2_22187->v; invoke(t40087, NM(119), SITE(25492), nullptr, uint32_t(0)); });
for (Walk t40088(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t40088.next();) { const Value t40089 = listOf(t40088.now()); Value a2_23713 = element(t40089, 0.0); Value b_23714 = element(t40089, 1.0); Value W9_23715 = element(t40089, 2.0);
(void)({ double t40090 = ((num(a2_23713) * q2_23712) * 0.8); double t40091 = ((num(W9_23715) * q2_23712) * 0.8); f2440(Value(t40090), Value(0.0), Value(t40091), Value(((num(b_23714) * q2_23712) * 0.8)), c2_22187, X_23668, m3_23667, y_23669); });
}
(void)f2441(c2_22187);
(void)({ Value t40093 = c2_22187->v; ({ const Value t40092 = f2437(G.ROOF2_2661, undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40093, NM(27), t40092, SITE(25493)); t40092; }); });
(void)({ const Value t40094 = c2_22187->v; invoke(t40094, NM(119), SITE(25494), nullptr, uint32_t(0)); });
(void)({ const Value t40095 = c2_22187->v; ({ const Value t40096[] = {Value((num(X_23668->v) - ((34.5 * 1.2) * m3_23667))), Value((num(y_23669->v) - ((22.0 * 1.2) * m3_23667)))}; invoke(t40095, NM(326), SITE(25495), t40096, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22187->v; ({ const Value t40098[] = {Value((num(X_23668->v) - ((29.5 * 1.2) * m3_23667))), Value((num(y_23669->v) - ((32.0 * 1.2) * m3_23667)))}; invoke(t40097, NM(276), SITE(25496), t40098, uint32_t(2)); }); });
(void)({ const Value t40099 = c2_22187->v; ({ const Value t40100[] = {Value((num(X_23668->v) - ((24.5 * 1.2) * m3_23667))), Value((num(y_23669->v) - ((22.0 * 1.2) * m3_23667)))}; invoke(t40099, NM(276), SITE(25497), t40100, uint32_t(2)); }); });
(void)f2441(c2_22187);
(void)({ const Value t40101 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t40102[] = {Value(function(w2444, "", 2, {lit8_23677, Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X_23668), 0), Value(m3_23667), Value(reinterpret_cast<uint64_t>(y_23669), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), r4_23670, Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(haze2_23671), i_23666}, 2))}; invoke(t40101, NM(21), SITE(25498), t40102, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23719 = (3.0 + double(i32((num(f2436(Value(1.0), undefined, i_23666)) * 5.0)) | i32(0.0))); Value wind_23720 = get(here3_22215->v, NM(541), SITE(25499));
{ double j_23721 = 0.0;
for (; (j_23721 < n3_23719); (j_23721 = (j_23721 + 1.0))) {
{
double zz_23722 = ({ Value t40104 = get(i_23666, NM(522), SITE(25500)); (num(t40104) * (1.0 + (0.35 * num(f2436(Value(2.0), Value(j_23721), i_23666))))); }); double mm_23723 = (num(f3_22208->v) / num(add(Value(zz_23722), dz_22200->v))); Value gx_23724 = f2592(({ Value t40106 = ({ Value t40105 = get(i_23666, NM(103), SITE(25501)); add(t40105, Value(((j_23721 - (n3_23719 / 2.0)) * 430.0))); }); add(t40106, Value((num(f2436(Value(3.0), Value(j_23721), i_23666)) * 160.0))); }), Value(zz_23722), carX_22218, s2_22210, f3_22208, dz_22200); double gy_23725 = (less(get(i_23666, NM(522), SITE(25504)), Value(4500.0), 1) ? f2593(Value(0.0), Value(zz_23722), yh_22220, H0_22217, f3_22208, dz_22200) : f2593(({ const Value t40107 = land3_22205->v; ({ const Value t40108[] = {({ Value t40109 = get(i_23666, NM(103), SITE(25502)); add(t40109, Value(((j_23721 - (n3_23719 / 2.0)) * 430.0))); }), Value(zz_23722)}; invoke(t40107, NM(81), SITE(25503), t40108, uint32_t(2)); }); }), Value(zz_23722), yh_22220, H0_22217, f3_22208, dz_22200)); double hub2_23726 = ((105.0 + (25.0 * num(f2436(Value(4.0), undefined, i_23666)))) * mm_23723); double R6_23727 = ((56.0 + (10.0 * num(f2436(Value(4.0), undefined, i_23666)))) * mm_23723); double a2_23728 = ({ double t40113 = ({ Value t40111 = f2591(TX(2000), Value((num(({ const Value t40110[] = {wind_23720, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t40110, uint32_t(3)); })) * 0.115)), gone__22203); (num(t40111) * (0.9 + (0.2 * num(f2436(Value(6.0), Value(j_23721), i_23666))))); }); (t40113 + ({ Value t40112 = f2436(Value(5.0), Value(j_23721), i_23666); (num(t40112) * G.TAU35_2641); })); });
if ((less(gx_23724, Value((num(get(box11_22188, NM(7), SITE(25505))) - 60.0)), 0) || less(gx_23724, add(right3_22222->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t40118 = c2_22187->v; ({ const Value t40117 = ({ const Value t40114[] = {({ const Value t40115[] = {({ const Value t40116[] = {get(L5_22245->v, NM(49), SITE(25506)), G.WHITE10_2655, Value(0.12)}; call(G.mixc3_2579, undefined, t40116, uint32_t(3)); }), get(L5_22245->v, NM(506), SITE(25507)), Value(f2611(Value(zz_23722), st6_22190, here3_22215))}; call(G.mixc3_2579, undefined, t40115, uint32_t(3)); }), Value(0.95)}; call(G.css2_2578, undefined, t40114, uint32_t(2)); }); set(t40118, NM(289), t40117, SITE(25508)); t40117; }); });
(void)({ Value t40121 = c2_22187->v; ({ const Value t40120 = ({ const Value t40119[] = {Value((3.4 * mm_23723)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t40119, uint32_t(3)); }); set(t40121, NM(290), t40120, SITE(25509)); t40120; }); });
(void)({ const Value t40122 = c2_22187->v; invoke(t40122, NM(119), SITE(25510), nullptr, uint32_t(0)); });
(void)({ const Value t40123 = c2_22187->v; ({ const Value t40124[] = {gx_23724, Value((gy_23725 + 2.0))}; invoke(t40123, NM(326), SITE(25511), t40124, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_22187->v; ({ const Value t40126[] = {gx_23724, Value((gy_23725 - hub2_23726))}; invoke(t40125, NM(276), SITE(25512), t40126, uint32_t(2)); }); });
(void)({ const Value t40127 = c2_22187->v; invoke(t40127, NM(291), SITE(25513), nullptr, uint32_t(0)); });
(void)({ Value t40130 = c2_22187->v; ({ const Value t40129 = ({ const Value t40128[] = {Value((2.0 * mm_23723)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t40128, uint32_t(3)); }); set(t40130, NM(290), t40129, SITE(25514)); t40129; }); });
(void)({ const Value t40131 = c2_22187->v; invoke(t40131, NM(119), SITE(25515), nullptr, uint32_t(0)); });
{ double b_23729 = 0.0;
for (; (b_23729 < 3.0); (b_23729 = (b_23729 + 1.0))) {
{
(void)({ const Value t40133 = c2_22187->v; ({ const Value t40134[] = {gx_23724, Value((gy_23725 - hub2_23726))}; invoke(t40133, NM(326), SITE(25516), t40134, uint32_t(2)); }); });
(void)({ const Value t40135 = c2_22187->v; ({ const Value t40136[] = {add(gx_23724, Value((std::sin((a2_23728 + (({ double t40137 = b_23729; (t40137 * G.TAU35_2641); }) / 3.0))) * R6_23727))), Value(((gy_23725 - hub2_23726) - (std::cos((a2_23728 + (({ double t40138 = b_23729; (t40138 * G.TAU35_2641); }) / 3.0))) * R6_23727)))}; invoke(t40135, NM(276), SITE(25517), t40136, uint32_t(2)); }); });
}
} }
(void)({ const Value t40139 = c2_22187->v; invoke(t40139, NM(291), SITE(25518), nullptr, uint32_t(0)); });
(void)(X_23668->v = gx_23724);
(void)(y_23669->v = Value(gy_23725));
if (less(get(L5_22245->v, NM(65), SITE(25519)), Value(0.02), 1)) {
{
(void)({ Value t40143 = c2_22187->v; ({ const Value t40142 = ({ const Value t40140[] = {G.RED9_2656, Value(({ double t40141 = (num(get(L5_22245->v, NM(65), SITE(25520))) * blink2_23681); (t40141 * (0.95 - (0.5 * f2611(Value(zz_23722), st6_22190, here3_22215)))); }))}; call(G.css2_2578, undefined, t40140, uint32_t(2)); }); set(t40143, NM(27), t40142, SITE(25521)); t40142; }); });
(void)({ const Value t40144 = c2_22187->v; ({ const Value t40145[] = {Value((num(gx_23724) - 1.0)), Value(((gy_23725 - hub2_23726) - 1.0)), Value(2.2), Value(2.2)}; invoke(t40144, NM(46), SITE(25522), t40145, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23730 = (150.0 + (90.0 * num(f2436(Value(1.0), undefined, i_23666))));
(void)({ const Value t40146 = c2_22187->v; invoke(t40146, NM(119), SITE(25523), nullptr, uint32_t(0)); });
(void)({ const Value t40147 = c2_22187->v; ({ const Value t40148[] = {Value((num(X_23668->v) - (1.4 * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40147, NM(326), SITE(25524), t40148, uint32_t(2)); }); });
(void)({ const Value t40149 = c2_22187->v; ({ const Value t40150[] = {X_23668->v, Value((num(y_23669->v) - (T7_23730 * m3_23667)))}; invoke(t40149, NM(276), SITE(25525), t40150, uint32_t(2)); }); });
(void)({ const Value t40151 = c2_22187->v; ({ const Value t40152[] = {add(X_23668->v, Value((1.4 * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40151, NM(276), SITE(25526), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = c2_22187->v; ({ const Value t40154[] = {X_23668->v, Value((num(y_23669->v) - ((T7_23730 * 0.9) * m3_23667)))}; invoke(t40153, NM(326), SITE(25527), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = c2_22187->v; ({ const Value t40156[] = {Value((num(X_23668->v) - ((T7_23730 * 0.4) * m3_23667))), y_23669->v}; invoke(t40155, NM(276), SITE(25528), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = c2_22187->v; ({ const Value t40158[] = {X_23668->v, Value((num(y_23669->v) - ((T7_23730 * 0.9) * m3_23667)))}; invoke(t40157, NM(326), SITE(25529), t40158, uint32_t(2)); }); });
(void)({ const Value t40159 = c2_22187->v; ({ const Value t40160[] = {add(X_23668->v, Value(((T7_23730 * 0.4) * m3_23667))), y_23669->v}; invoke(t40159, NM(276), SITE(25530), t40160, uint32_t(2)); }); });
(void)({ const Value t40161 = c2_22187->v; invoke(t40161, NM(35), SITE(25531), nullptr, uint32_t(0)); });
(void)({ const double t40162 = 0.55; set(c2_22187->v, NM(30), Value(t40162), SITE(25532)); t40162; });
(void)({ const Value t40163 = c2_22187->v; invoke(t40163, NM(291), SITE(25533), nullptr, uint32_t(0)); });
(void)({ const Value t40164 = c2_22187->v; invoke(t40164, NM(40), SITE(25534), nullptr, uint32_t(0)); });
(void)({ const Value t40165 = c2_22187->v; invoke(t40165, NM(119), SITE(25535), nullptr, uint32_t(0)); });
(void)({ const Value t40166 = c2_22187->v; ({ const Value t40167[] = {X_23668->v, y_23669->v}; invoke(t40166, NM(326), SITE(25536), t40167, uint32_t(2)); }); });
(void)({ const Value t40168 = c2_22187->v; ({ const Value t40169[] = {X_23668->v, Value((num(y_23669->v) - (T7_23730 * m3_23667)))}; invoke(t40168, NM(276), SITE(25537), t40169, uint32_t(2)); }); });
(void)({ const Value t40170 = c2_22187->v; invoke(t40170, NM(291), SITE(25538), nullptr, uint32_t(0)); });
(void)f2442(Value(0.0), Value(T7_23730), Value(blink2_23681), L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
(void)f2442(Value(0.0), Value((T7_23730 * 0.66)), undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
(void)f2442(Value(0.0), Value((T7_23730 * 0.33)), undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
break;
}
}
case 6: {
{
(void)({ const Value t40171 = c2_22187->v; invoke(t40171, NM(119), SITE(25539), nullptr, uint32_t(0)); });
{ double j_23731 = 0.0;
for (; (j_23731 < 5.0); (j_23731 = (j_23731 + 1.0))) {
(void)f2440(Value((j_23731 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22187, X_23668, m3_23667, y_23669);
} }
(void)f2440(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2440(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
(void)({ Value t40174 = c2_22187->v; ({ const Value t40173 = f2439(Value(0.8), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40174, NM(27), t40173, SITE(25540)); t40173; }); });
(void)({ const Value t40175 = c2_22187->v; ({ const Value t40176[] = {add(X_23668->v, Value((50.0 * m3_23667))), Value((num(y_23669->v) - (5.0 * m3_23667))), Value(1.6), Value(1.4)}; invoke(t40175, NM(46), SITE(25541), t40176, uint32_t(4)); }); });
(void)f2442(Value(15.0), Value(33.0), undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
break;
}
}
case 7: {
{
(void)({ const Value t40177 = c2_22187->v; invoke(t40177, NM(119), SITE(25542), nullptr, uint32_t(0)); });
(void)({ const Value t40178 = c2_22187->v; ({ const Value t40179[] = {Value((num(X_23668->v) - (6.0 * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40178, NM(326), SITE(25543), t40179, uint32_t(2)); }); });
(void)({ const Value t40180 = c2_22187->v; ({ const Value t40181[] = {Value((num(X_23668->v) - (4.5 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40180, NM(276), SITE(25544), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_22187->v; ({ const Value t40183[] = {add(X_23668->v, Value((6.0 * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40182, NM(326), SITE(25545), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22187->v; ({ const Value t40185[] = {add(X_23668->v, Value((4.5 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40184, NM(276), SITE(25546), t40185, uint32_t(2)); }); });
(void)({ const Value t40186 = c2_22187->v; ({ const Value t40187[] = {X_23668->v, add(y_23669->v, Value(2.0))}; invoke(t40186, NM(326), SITE(25547), t40187, uint32_t(2)); }); });
(void)({ const Value t40188 = c2_22187->v; ({ const Value t40189[] = {X_23668->v, Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40188, NM(276), SITE(25548), t40189, uint32_t(2)); }); });
(void)({ const Value t40190 = c2_22187->v; ({ const Value t40191[] = {Value((num(X_23668->v) - (5.4 * m3_23667))), Value((num(y_23669->v) - (9.0 * m3_23667)))}; invoke(t40190, NM(326), SITE(25549), t40191, uint32_t(2)); }); });
(void)({ const Value t40192 = c2_22187->v; ({ const Value t40193[] = {add(X_23668->v, Value((5.4 * m3_23667))), Value((num(y_23669->v) - (9.0 * m3_23667)))}; invoke(t40192, NM(276), SITE(25550), t40193, uint32_t(2)); }); });
(void)({ const Value t40194 = c2_22187->v; invoke(t40194, NM(291), SITE(25551), nullptr, uint32_t(0)); });
(void)({ const Value t40195 = c2_22187->v; invoke(t40195, NM(119), SITE(25552), nullptr, uint32_t(0)); });
(void)({ const Value t40196 = c2_22187->v; ({ const Value t40197[] = {Value((num(X_23668->v) - (7.0 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40196, NM(326), SITE(25553), t40197, uint32_t(2)); }); });
(void)({ const Value t40198 = c2_22187->v; ({ const Value t40199[] = {Value((num(X_23668->v) - (7.0 * m3_23667))), Value((num(y_23669->v) - (33.0 * m3_23667)))}; invoke(t40198, NM(276), SITE(25554), t40199, uint32_t(2)); }); });
(void)({ const Value t40200 = c2_22187->v; ({ const Value t40201[] = {X_23668->v, Value((num(y_23669->v) - (38.0 * m3_23667)))}; invoke(t40200, NM(276), SITE(25555), t40201, uint32_t(2)); }); });
(void)({ const Value t40202 = c2_22187->v; ({ const Value t40203[] = {add(X_23668->v, Value((7.0 * m3_23667))), Value((num(y_23669->v) - (33.0 * m3_23667)))}; invoke(t40202, NM(276), SITE(25556), t40203, uint32_t(2)); }); });
(void)({ const Value t40204 = c2_22187->v; ({ const Value t40205[] = {add(X_23668->v, Value((7.0 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40204, NM(276), SITE(25557), t40205, uint32_t(2)); }); });
(void)({ const Value t40206 = c2_22187->v; ({ const Value t40207[] = {X_23668->v, Value((num(y_23669->v) - (20.0 * m3_23667))), Value((num(X_23668->v) - (7.0 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40206, NM(327), SITE(25558), t40207, uint32_t(4)); }); });
(void)f2441(c2_22187);
(void)f2442(Value(0.0), Value(39.0), undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
break;
}
}
case 8: {
{
const Value t40208 = f532(i_23666, time_22202->v); needObject(t40208); Value X02_23732 = get(t40208, NM(7), SITE(25559)); Value dir_23733 = get(t40208, NM(370), SITE(25560)); Value n3_23734 = get(t40208, NM(126), SITE(25561)); double L1_23735 = 26.0;
{ double j_23736 = 0.0;
for (; less(Value(j_23736), n3_23734, 0); (j_23736 = (j_23736 + 1.0))) {
{
double wx_23737 = (num(X02_23732) - ((num(dir_23733) * j_23736) * (L1_23735 + 1.0))); double q2_23738 = (1.0 - num(({ const Value t40210[] = {Value(std::fabs((wx_23737 - num(get(i_23666, NM(103), SITE(25562)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40210, uint32_t(3)); }))); Value xa_23739 = f2592(Value(wx_23737), get(i_23666, NM(522), SITE(25563)), carX_22218, s2_22210, f3_22208, dz_22200); double W9_23740 = (L1_23735 * m3_23667);
if ((((q2_23738 <= 0.0) || less(xa_23739, Value((num(get(box11_22188, NM(7), SITE(25564))) - W9_23740)), 0)) || less(xa_23739, add(right3_22222->v, Value(W9_23740)), 1))) {
continue;
}
double yy_23741 = (({ Value t40213 = ({ const Value t40211 = land3_22205->v; ({ const Value t40212[] = {Value(wx_23737), get(i_23666, NM(522), SITE(25565))}; invoke(t40211, NM(81), SITE(25566), t40212, uint32_t(2)); }); }); f2593(t40213, get(i_23666, NM(522), SITE(25567)), yh_22220, H0_22217, f3_22208, dz_22200); }) - (2.2 * m3_23667)); double hh_23742 = (3.7 * m3_23667);
(void)({ const double t40214 = q2_23738; set(c2_22187->v, NM(30), Value(t40214), SITE(25568)); t40214; });
(void)({ const Value t40215 = col_23674; set(c2_22187->v, NM(27), t40215, SITE(25569)); t40215; });
(void)({ const Value t40216 = line11_23676; set(c2_22187->v, NM(289), t40216, SITE(25570)); t40216; });
(void)({ const Value t40217 = c2_22187->v; invoke(t40217, NM(119), SITE(25571), nullptr, uint32_t(0)); });
if (truthy(j_23736)) {
(void)({ const Value t40218 = c2_22187->v; ({ const Value t40219[] = {Value((num(xa_23739) - (W9_23740 / 2.0))), Value((yy_23741 - hh_23742)), Value(W9_23740), Value(hh_23742)}; invoke(t40218, NM(120), SITE(25572), t40219, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40220 = c2_22187->v; ({ const Value t40221[] = {Value((num(xa_23739) - ((num(dir_23733) * W9_23740) / 2.0))), Value(yy_23741)}; invoke(t40220, NM(326), SITE(25573), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_22187->v; ({ const Value t40223[] = {Value((num(xa_23739) - ((num(dir_23733) * W9_23740) / 2.0))), Value((yy_23741 - hh_23742))}; invoke(t40222, NM(276), SITE(25574), t40223, uint32_t(2)); }); });
(void)({ const Value t40224 = c2_22187->v; ({ const Value t40225[] = {add(xa_23739, Value(((num(dir_23733) * W9_23740) * 0.28))), Value((yy_23741 - hh_23742))}; invoke(t40224, NM(276), SITE(25575), t40225, uint32_t(2)); }); });
(void)({ const Value t40226 = c2_22187->v; ({ const Value t40227[] = {add(xa_23739, Value(((num(dir_23733) * W9_23740) / 2.0))), Value((yy_23741 - (hh_23742 * 0.25)))}; invoke(t40226, NM(276), SITE(25576), t40227, uint32_t(2)); }); });
(void)({ const Value t40228 = c2_22187->v; ({ const Value t40229[] = {add(xa_23739, Value(((num(dir_23733) * W9_23740) / 2.0))), Value(yy_23741)}; invoke(t40228, NM(276), SITE(25577), t40229, uint32_t(2)); }); });
(void)({ const Value t40230 = c2_22187->v; invoke(t40230, NM(277), SITE(25578), nullptr, uint32_t(0)); });
}
}
(void)f2441(c2_22187);
double wins2_23743 = Jmax(3.0, Jmin(8.0, double(i32((W9_23740 / 3.4)) | i32(0.0))));
(void)({ Value t40235 = c2_22187->v; ({ const Value t40234 = ({ const Value t40231[] = {({ const Value t40232[] = {get(L5_22245->v, NM(506), SITE(25579)), G.WARM11_2654, ({ const Value t40233[] = {get(L5_22245->v, NM(65), SITE(25580)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40233, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t40232, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22245->v, NM(65), SITE(25581))))))}; call(G.css2_2578, undefined, t40231, uint32_t(2)); }); set(t40235, NM(27), t40234, SITE(25582)); t40234; }); });
{ double e_23744 = 0.0;
for (; (e_23744 < wins2_23743); (e_23744 = (e_23744 + 1.0))) {
(void)({ const Value t40237 = c2_22187->v; ({ const Value t40238[] = {Value(({ double t40240 = (num(xa_23739) - (W9_23740 * 0.42)); (t40240 + ({ double t40239 = (((e_23744 * W9_23740) * 0.84) / wins2_23743); (t40239 * (truthy(j_23736) ? 1.0 : 0.7)); })); })), Value((yy_23741 - (hh_23742 * 0.72))), Value((((W9_23740 * 0.84) / wins2_23743) * 0.6)), Value(Jmax(1.0, (hh_23742 * 0.3)))}; invoke(t40237, NM(46), SITE(25583), t40238, uint32_t(4)); }); });
} }
if (!truthy(j_23736)) {
{
(void)({ Value t40243 = c2_22187->v; ({ const Value t40242 = ({ const Value t40241[] = {G.LAMP4_2657, Value((0.4 + (0.5 * num(get(L5_22245->v, NM(65), SITE(25584))))))}; call(G.css2_2578, undefined, t40241, uint32_t(2)); }); set(t40243, NM(27), t40242, SITE(25585)); t40242; }); });
(void)({ const Value t40244 = c2_22187->v; ({ const Value t40245[] = {Value((num(add(xa_23739, Value(((num(dir_23733) * W9_23740) / 2.0)))) - 1.0)), Value((yy_23741 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40244, NM(46), SITE(25586), t40245, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40246 = 1.0; set(c2_22187->v, NM(30), Value(t40246), SITE(25587)); t40246; });
break;
}
}
case 9: {
{
double float2_23745 = ({ double t40249 = (1.0 - num(({ const Value t40247[] = {get(L5_22245->v, NM(65), SITE(25588)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40247, uint32_t(3)); }))); (t40249 * (1.0 - num(({ const Value t40248[] = {get(here3_22215->v, NM(542), SITE(25589)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40248, uint32_t(3)); })))); });
if ((float2_23745 <= 0.0)) {
break;
}
(void)({ const double t40250 = float2_23745; set(c2_22187->v, NM(30), Value(t40250), SITE(25590)); t40250; });
double Y0_23746 = ({ double t40253 = ({ Value t40251 = y_23669->v; (num(t40251) - ((90.0 + (120.0 * num(f2436(Value(1.0), undefined, i_23666)))) * m3_23667)); }); (t40253 - (std::sin(num(({ double t40252 = (num(time_22202->v) * 0.07); add(Value(t40252), get(i_23666, NM(516), SITE(25591))); }))) * 6.0)); }); Value x12_23747 = ({ Value t40255 = X_23668->v; add(t40255, Value(((140.0 * std::sin(num(({ double t40254 = (num(time_22202->v) * 0.009); add(Value(t40254), get(i_23666, NM(516), SITE(25592))); })))) * m3_23667))); }); double R6_23748 = ((9.5 * m3_23667) * 1.4);
(void)({ const Value t40256 = c2_22187->v; invoke(t40256, NM(119), SITE(25593), nullptr, uint32_t(0)); });
(void)({ const Value t40257 = c2_22187->v; ({ const Value t40258[] = {x12_23747, Value(Y0_23746), Value(R6_23748), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40257, NM(275), SITE(25594), t40258, uint32_t(5)); }); });
(void)({ const Value t40259 = c2_22187->v; ({ const Value t40260[] = {add(x12_23747, Value((R6_23748 * 0.5))), Value((Y0_23746 + (R6_23748 * 1.1))), add(x12_23747, Value((R6_23748 * 0.16))), Value((Y0_23746 + (R6_23748 * 1.45)))}; invoke(t40259, NM(327), SITE(25595), t40260, uint32_t(4)); }); });
(void)({ const Value t40261 = c2_22187->v; ({ const Value t40262[] = {Value((num(x12_23747) - (R6_23748 * 0.16))), Value((Y0_23746 + (R6_23748 * 1.45)))}; invoke(t40261, NM(276), SITE(25596), t40262, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22187->v; ({ const Value t40264[] = {Value((num(x12_23747) - (R6_23748 * 0.5))), Value((Y0_23746 + (R6_23748 * 1.1))), Value((num(x12_23747) - (R6_23748 * 0.93))), Value((Y0_23746 + (R6_23748 * 0.36)))}; invoke(t40263, NM(327), SITE(25597), t40264, uint32_t(4)); }); });
(void)f2441(c2_22187);
(void)({ const Value t40265 = c2_22187->v; invoke(t40265, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40266 = c2_22187->v; ({ const Value t40267[] = {x12_23747, Value(Y0_23746), Value((R6_23748 * 0.42)), Value(R6_23748), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t40266, NM(324), SITE(25599), t40267, uint32_t(7)); }); });
(void)({ Value t40269 = c2_22187->v; ({ const Value t40268 = f2437(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40269, NM(27), t40268, SITE(25600)); t40268; }); });
(void)({ const Value t40270 = c2_22187->v; invoke(t40270, NM(204), SITE(25601), nullptr, uint32_t(0)); });
(void)({ const Value t40271 = c2_22187->v; ({ const Value t40272[] = {x12_23747, Value((Y0_23746 - R6_23748))}; invoke(t40271, NM(326), SITE(25602), t40272, uint32_t(2)); }); });
(void)({ const Value t40273 = c2_22187->v; ({ const Value t40274[] = {x12_23747, Value((Y0_23746 + (R6_23748 * 1.4)))}; invoke(t40273, NM(276), SITE(25603), t40274, uint32_t(2)); }); });
(void)({ const Value t40275 = c2_22187->v; ({ const Value t40276[] = {Value((num(x12_23747) - 1.4)), Value((Y0_23746 + (R6_23748 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40275, NM(120), SITE(25604), t40276, uint32_t(4)); }); });
(void)({ const Value t40277 = c2_22187->v; invoke(t40277, NM(291), SITE(25605), nullptr, uint32_t(0)); });
(void)({ const double t40278 = 1.0; set(c2_22187->v, NM(30), Value(t40278), SITE(25606)); t40278; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23666, NM(603), SITE(25607)), TX(1995))) {
{
(void)({ const Value t40279 = c2_22187->v; invoke(t40279, NM(119), SITE(25608), nullptr, uint32_t(0)); });
(void)f2440(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2440(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2440(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
for (Walk t40280(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40280.next();) { const Value t40281 = listOf(t40280.now()); Value a2_23752 = element(t40281, 0.0); Value T7_23753 = element(t40281, 1.0);
{
(void)({ const Value t40282 = col_23674; set(c2_22187->v, NM(27), t40282, SITE(25609)); t40282; });
(void)({ const Value t40283 = c2_22187->v; invoke(t40283, NM(119), SITE(25610), nullptr, uint32_t(0)); });
(void)({ const Value t40284 = c2_22187->v; ({ const Value t40285[] = {({ Value t40286 = X_23668->v; add(t40286, Value(((num(a2_23752) - 2.8) * m3_23667))); }), y_23669->v}; invoke(t40284, NM(326), SITE(25611), t40285, uint32_t(2)); }); });
(void)({ const Value t40287 = c2_22187->v; ({ const Value t40288[] = {({ Value t40289 = X_23668->v; add(t40289, Value(((num(a2_23752) - 1.7) * m3_23667))); }), Value(({ Value t40290 = y_23669->v; (num(t40290) - (num(T7_23753) * m3_23667)); }))}; invoke(t40287, NM(276), SITE(25612), t40288, uint32_t(2)); }); });
(void)({ const Value t40291 = c2_22187->v; ({ const Value t40292[] = {({ Value t40293 = X_23668->v; add(t40293, Value((num(add(a2_23752, Value(1.7))) * m3_23667))); }), Value(({ Value t40294 = y_23669->v; (num(t40294) - (num(T7_23753) * m3_23667)); }))}; invoke(t40291, NM(276), SITE(25613), t40292, uint32_t(2)); }); });
(void)({ const Value t40295 = c2_22187->v; ({ const Value t40296[] = {({ Value t40297 = X_23668->v; add(t40297, Value((num(add(a2_23752, Value(2.8))) * m3_23667))); }), y_23669->v}; invoke(t40295, NM(276), SITE(25614), t40296, uint32_t(2)); }); });
(void)f2441(c2_22187);
{ double e_23754 = 0.0;
for (; (e_23754 < 14.0); (e_23754 = (e_23754 + 1.0))) {
{
Value u_23755 = f379(time_22202->v, 0.05, e_23754, Value(14.0), undefined);
(void)({ Value t40306 = c2_22187->v; Value t40307 = ({ Value t40301 = ({ Value t40299 = X_23668->v; add(t40299, Value((num(a2_23752) * m3_23667))); }); add(t40301, Value(({ double t40300 = (num(u_23755) * 46.0); (t40300 * Jsign((num(get(here3_22215->v, NM(541), SITE(25615))) - 0.0))); }))); }); double t40308 = (({ double t40303 = ({ Value t40302 = y_23669->v; (num(t40302) - (num(T7_23753) * m3_23667)); }); (t40303 - (num(u_23755) * 13.0)); }) - 1.0); double t40309 = (1.6 + (num(u_23755) * 7.0)); Value t40310 = ({ const Value t40304[] = {get(L5_22245->v, NM(506), SITE(25616)), G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t40304, uint32_t(3)); }); double t40311 = ({ double t40305 = (0.55 * (1.0 - num(u_23755))); (t40305 * Jmin(1.0, ((num(u_23755) * 9.0) + 0.4))); }); f417(t40306, t40307, Value(t40308), t40309, t40310, Value(t40311), Value(e_23754)); });
}
} }
(void)f2442(a2_23752, T7_23753, undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
}
}
{ double e_23756 = 0.0;
for (; (e_23756 < 12.0); (e_23756 = (e_23756 + 1.0)), (void)({ Value t40313 = c2_22187->v; ({ const Value t40312 = f2439(Value((0.8 * (truthy(Jmod(e_23756, 3.0)) ? 1.0 : 0.8))), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40313, NM(27), t40312, SITE(25617)); t40312; }); })) {
(void)({ const Value t40315 = c2_22187->v; ({ const Value t40316[] = {({ Value t40317 = X_23668->v; add(t40317, Value((((-55.0) + (e_23756 * 9.0)) * m3_23667))); }), Value(({ Value t40318 = y_23669->v; (num(t40318) - ((6.0 + (8.0 * num(f2436(Value(3.0), Value(e_23756), i_23666)))) * m3_23667)); })), Value(1.4), Value(1.2)}; invoke(t40315, NM(46), SITE(25618), t40316, uint32_t(4)); }); });
} }
break;
}
}
double n3_23749 = 22.0; Value q2_23750 = f2614(Value(0.17), Value(m3_23667), undefined, st6_22190, f3_22208); Value win4_23751 = Value(array());
(void)({ const Value t40319 = c2_22187->v; invoke(t40319, NM(119), SITE(25619), nullptr, uint32_t(0)); });
{ double j_23757 = 0.0;
for (; (j_23757 < n3_23749); (j_23757 = (j_23757 + 1.0))) {
{
double a2_23758 = ({ double t40321 = ((j_23757 - (n3_23749 / 2.0)) * 46.0); (t40321 + (num(f2436(Value(1.0), Value(j_23757), i_23666)) * 24.0)); }); double mid6_23759 = (1.0 - (std::fabs((j_23757 - (n3_23749 / 2.0))) / (n3_23749 / 2.0))); double hh_23760 = (({ double t40322 = (14.0 + (26.0 * num(f2436(Value(2.0), Value(j_23757), i_23666)))); (t40322 + (((90.0 * mid6_23759) * mid6_23759) * num(f2436(Value(3.0), Value(j_23757), i_23666)))); }) * num(q2_23750)); double W9_23761 = ((22.0 + (26.0 * num(f2436(Value(4.0), Value(j_23757), i_23666)))) * num(q2_23750));
(void)f2440(Value(a2_23758), Value(0.0), Value(W9_23761), Value(hh_23760), c2_22187, X_23668, m3_23667, y_23669);
{ double e_23762 = 0.0;
for (; (e_23762 < 9.0); (e_23762 = (e_23762 + 1.0))) {
if (less(({ double t40324 = (20.0 + e_23762); f2436(Value(t40324), Value(j_23757), i_23666); }), Value(0.55), 0)) {
(void)({ const Value t40325 = win4_23751; ({ const Value t40326[] = {listed({Value(((a2_23758 + ((W9_23761 * num(({ double t40327 = (30.0 + e_23762); f2436(Value(t40327), Value(j_23757), i_23666); }))) * 0.85)) + 2.0)), Value((hh_23760 * (0.12 + (0.8 * num(({ double t40328 = (40.0 + e_23762); f2436(Value(t40328), Value(j_23757), i_23666); }))))))})}; invoke(t40325, NM(2), SITE(25620), t40326, uint32_t(1)); }); });
}
} }
if ((hh_23760 > (85.0 * num(q2_23750)))) {
(void)f2442(Value((a2_23758 + (W9_23761 / 2.0))), Value((hh_23760 + 2.0)), Value(0.9), L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
}
(void)({ const Value t40329 = col_23674; set(c2_22187->v, NM(27), t40329, SITE(25621)); t40329; });
}
} }
(void)f2441(c2_22187);
{ double e_23763 = 0.0;
for (; (e_23763 < 5.0); (e_23763 = (e_23763 + 1.0))) {
{
(void)({ Value t40335 = c2_22187->v; ({ const Value t40334 = ({ const Value t40331[] = {G.WARM11_2654, Value(((({ Value t40333 = ({ const Value t40332[] = {get(L5_22245->v, NM(577), SITE(25622)), Value(((e_23763 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2614, undefined, t40332, uint32_t(5)); }); (num(t40333) * (less(hour_22263->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23671))) * 0.8))}; call(G.css2_2578, undefined, t40331, uint32_t(2)); }); set(t40335, NM(27), t40334, SITE(25623)); t40334; }); });
{ double j_23764 = e_23763;
for (; ({ double t40337 = j_23764; less(Value(t40337), lengthOf(win4_23751, SITE(25624)), 0); }); (void)(j_23764 = (j_23764 + 5.0))) {
(void)({ const Value t40338 = c2_22187->v; ({ const Value t40339[] = {({ Value t40340 = X_23668->v; add(t40340, Value((num(element(element(win4_23751, j_23764), 0.0)) * m3_23667))); }), Value(({ Value t40341 = y_23669->v; (num(t40341) - (num(element(element(win4_23751, j_23764), 1.0)) * m3_23667)); })), Value(1.1), Value(1.1)}; invoke(t40338, NM(46), SITE(25625), t40339, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23765 = ({ Value t40342 = y_23669->v; Jmin(num(t40342), f2593(Value(6.0), get(i_23666, NM(522), SITE(25626)), yh_22220, H0_22217, f3_22208, dz_22200)); }); double T7_23766 = 34.0; Value tw_23767 = X_23668->v; double ty_23768 = gy_23765;
(void)(y_23669->v = Value(gy_23765));
(void)({ const Value t40343 = soil_23675; set(c2_22187->v, NM(27), t40343, SITE(25627)); t40343; });
(void)({ const Value t40344 = c2_22187->v; invoke(t40344, NM(119), SITE(25628), nullptr, uint32_t(0)); });
(void)({ const Value t40345 = c2_22187->v; ({ const Value t40346[] = {Value((num(X_23668->v) - (95.0 * m3_23667))), add(y_23669->v, Value((7.0 * m3_23667)))}; invoke(t40345, NM(326), SITE(25629), t40346, uint32_t(2)); }); });
(void)({ const Value t40347 = c2_22187->v; ({ const Value t40348[] = {Value((num(X_23668->v) - (40.0 * m3_23667))), Value((num(y_23669->v) - (1.0 * m3_23667))), X_23668->v, y_23669->v}; invoke(t40347, NM(327), SITE(25630), t40348, uint32_t(4)); }); });
(void)({ const Value t40349 = c2_22187->v; ({ const Value t40350[] = {add(X_23668->v, Value((60.0 * m3_23667))), y_23669->v, add(X_23668->v, Value((120.0 * m3_23667))), add(y_23669->v, Value((7.0 * m3_23667)))}; invoke(t40349, NM(327), SITE(25631), t40350, uint32_t(4)); }); });
(void)f2441(c2_22187);
(void)({ const Value t40351 = col_23674; set(c2_22187->v, NM(27), t40351, SITE(25632)); t40351; });
(void)({ const Value t40352 = c2_22187->v; invoke(t40352, NM(119), SITE(25633), nullptr, uint32_t(0)); });
(void)({ const Value t40353 = c2_22187->v; ({ const Value t40354[] = {Value((num(X_23668->v) - (3.6 * m3_23667))), y_23669->v}; invoke(t40353, NM(326), SITE(25634), t40354, uint32_t(2)); }); });
(void)({ const Value t40355 = c2_22187->v; ({ const Value t40356[] = {Value((num(X_23668->v) - (2.2 * m3_23667))), Value((num(y_23669->v) - (T7_23766 * m3_23667)))}; invoke(t40355, NM(276), SITE(25635), t40356, uint32_t(2)); }); });
(void)({ const Value t40357 = c2_22187->v; ({ const Value t40358[] = {add(X_23668->v, Value((2.2 * m3_23667))), Value((num(y_23669->v) - (T7_23766 * m3_23667)))}; invoke(t40357, NM(276), SITE(25636), t40358, uint32_t(2)); }); });
(void)({ const Value t40359 = c2_22187->v; ({ const Value t40360[] = {add(X_23668->v, Value((3.6 * m3_23667))), y_23669->v}; invoke(t40359, NM(276), SITE(25637), t40360, uint32_t(2)); }); });
(void)f2441(c2_22187);
(void)({ Value t40362 = c2_22187->v; ({ const Value t40361 = f2437(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40362, NM(27), t40361, SITE(25638)); t40361; }); });
(void)({ const Value t40363 = c2_22187->v; invoke(t40363, NM(119), SITE(25639), nullptr, uint32_t(0)); });
for (Walk t40364(listed({Value(0.24), Value(0.62)})); t40364.next();) { Value u_23769 = t40364.now();
{
double a2_23770 = (3.6 - (1.4 * num(u_23769))); double b_23771 = (3.6 - (1.4 * num(add(u_23769, Value(0.19)))));
(void)({ const Value t40365 = c2_22187->v; ({ const Value t40366[] = {Value((num(X_23668->v) - (a2_23770 * m3_23667))), Value(({ Value t40367 = y_23669->v; (num(t40367) - ((T7_23766 * num(u_23769)) * m3_23667)); }))}; invoke(t40365, NM(326), SITE(25640), t40366, uint32_t(2)); }); });
(void)({ const Value t40368 = c2_22187->v; ({ const Value t40369[] = {Value((num(X_23668->v) - (b_23771 * m3_23667))), Value(({ Value t40370 = y_23669->v; (num(t40370) - ((T7_23766 * num(add(u_23769, Value(0.19)))) * m3_23667)); }))}; invoke(t40368, NM(276), SITE(25641), t40369, uint32_t(2)); }); });
(void)({ const Value t40371 = c2_22187->v; ({ const Value t40372[] = {add(X_23668->v, Value((b_23771 * m3_23667))), Value(({ Value t40373 = y_23669->v; (num(t40373) - ((T7_23766 * num(add(u_23769, Value(0.19)))) * m3_23667)); }))}; invoke(t40371, NM(276), SITE(25642), t40372, uint32_t(2)); }); });
(void)({ const Value t40374 = c2_22187->v; ({ const Value t40375[] = {add(X_23668->v, Value((a2_23770 * m3_23667))), Value(({ Value t40376 = y_23669->v; (num(t40376) - ((T7_23766 * num(u_23769)) * m3_23667)); }))}; invoke(t40374, NM(276), SITE(25643), t40375, uint32_t(2)); }); });
}
}
(void)({ const Value t40377 = c2_22187->v; invoke(t40377, NM(204), SITE(25644), nullptr, uint32_t(0)); });
(void)({ const Value t40378 = c2_22187->v; invoke(t40378, NM(119), SITE(25645), nullptr, uint32_t(0)); });
(void)f2440(Value((-1.8)), Value(T7_23766), Value(3.6), Value(3.6), c2_22187, X_23668, m3_23667, y_23669);
(void)f2440(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
if (less(get(L5_22245->v, NM(65), SITE(25646)), Value(0.02), 1)) {
{
Value a2_23772 = ({ double t40379 = ((num(time_22202->v) * G.TAU35_2641) / 10.0); add(Value(t40379), get(i_23666, NM(516), SITE(25647))); }); double A4_23773 = ({ Value t40381 = ({ const Value t40380[] = {get(L5_22245->v, NM(577), SITE(25648)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2614, undefined, t40380, uint32_t(5)); }); (num(t40381) * (1.0 - (0.3 * num(get(here3_22215->v, NM(551), SITE(25649)))))); });
for (Walk t40382(listed({Value(0.0), Value(M_PI)})); t40382.next();) { Value q2_23775 = t40382.now();
{
double reach9_23776 = std::cos(num(add(a2_23772, q2_23775))); double len4_23777 = (((190.0 * std::fabs(reach9_23776)) * num(k_22207->v)) / 6.0); double to2_23778 = std::sin(num(add(a2_23772, q2_23775)));
Value gg_23779 = ({ const Value t40383 = c2_22187->v; ({ const Value t40384[] = {tw_23767, Value(0.0), add(tw_23767, Value((Jsign(reach9_23776) * Jmax(8.0, len4_23777)))), Value(0.0)}; invoke(t40383, NM(301), SITE(25650), t40384, uint32_t(4)); }); });
(void)({ const Value t40385 = gg_23779; ({ const Value t40386[] = {Value(0.0), ({ const Value t40387[] = {G.LAMP4_2657, Value(((A4_23773 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22215->v, NM(730), SITE(25651))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23778)))))}; call(G.css2_2578, undefined, t40387, uint32_t(2)); })}; invoke(t40385, NM(45), SITE(25652), t40386, uint32_t(2)); }); });
(void)({ const Value t40388 = gg_23779; ({ const Value t40389[] = {Value(1.0), ({ const Value t40390[] = {G.LAMP4_2657, Value(0.0)}; call(G.css2_2578, undefined, t40390, uint32_t(2)); })}; invoke(t40388, NM(45), SITE(25653), t40389, uint32_t(2)); }); });
(void)({ const Value t40391 = gg_23779; set(c2_22187->v, NM(27), t40391, SITE(25654)); t40391; });
(void)({ const Value t40392 = c2_22187->v; invoke(t40392, NM(119), SITE(25655), nullptr, uint32_t(0)); });
(void)({ const Value t40393 = c2_22187->v; ({ const Value t40394[] = {tw_23767, Value((ty_23768 - ((T7_23766 + 1.8) * m3_23667)))}; invoke(t40393, NM(326), SITE(25656), t40394, uint32_t(2)); }); });
(void)({ const Value t40395 = c2_22187->v; ({ const Value t40396[] = {add(tw_23767, Value((Jsign(reach9_23776) * len4_23777))), Value((((ty_23768 - ((T7_23766 + 1.8) * m3_23667)) - 5.0) - (to2_23778 * 3.0)))}; invoke(t40395, NM(276), SITE(25657), t40396, uint32_t(2)); }); });
(void)({ const Value t40397 = c2_22187->v; ({ const Value t40398[] = {add(tw_23767, Value((Jsign(reach9_23776) * len4_23777))), Value((((ty_23768 - ((T7_23766 + 1.8) * m3_23667)) + 5.0) - (to2_23778 * 3.0)))}; invoke(t40397, NM(276), SITE(25658), t40398, uint32_t(2)); }); });
(void)({ const Value t40399 = c2_22187->v; invoke(t40399, NM(204), SITE(25659), nullptr, uint32_t(0)); });
}
}
double flash4_23774 = (Jpow(Jmax(0.0, std::sin(num(a2_23772))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23772)))), 24.0));
(void)({ Value t40402 = c2_22187->v; ({ const Value t40401 = ({ const Value t40400[] = {G.LAMP4_2657, Value((A4_23773 * (0.45 + (0.55 * flash4_23774))))}; call(G.css2_2578, undefined, t40400, uint32_t(2)); }); set(t40402, NM(27), t40401, SITE(25660)); t40401; }); });
(void)({ const Value t40403 = c2_22187->v; invoke(t40403, NM(119), SITE(25661), nullptr, uint32_t(0)); });
(void)({ const Value t40404 = c2_22187->v; ({ const Value t40405[] = {tw_23767, Value((ty_23768 - ((T7_23766 + 1.8) * m3_23667))), Value((1.4 + (2.4 * flash4_23774))), Value(0.0), Value(G.TAU35_2641)}; invoke(t40404, NM(275), SITE(25662), t40405, uint32_t(5)); }); });
(void)({ const Value t40406 = c2_22187->v; invoke(t40406, NM(204), SITE(25663), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23780 = ((less(f2436(Value(1.0), undefined, i_23666), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23781 = ({ Value t40408 = ({ Value t40407 = get(i_23666, NM(103), SITE(25664)); add(t40407, Value(((Jmod(num(time_22202->v), 3600.0) * u_23780) * 0.5))); }); f2592(t40408, get(i_23666, NM(522), SITE(25665)), carX_22218, s2_22210, f3_22208, dz_22200); }); double W9_23782 = Jmax((210.0 * m3_23667), 13.0); double y02_23783 = f2593(Value(0.0), get(i_23666, NM(522), SITE(25666)), yh_22220, H0_22217, f3_22208, dz_22200); double d_23784 = Jsign(u_23780); double q2_23785 = (W9_23782 / 210.0);
if (less(Value(y02_23783), bot_22221->v, 1)) {
break;
}
(void)(X_23668->v = x12_23781);
(void)({ const Value t40409 = c2_22187->v; invoke(t40409, NM(119), SITE(25667), nullptr, uint32_t(0)); });
(void)({ const Value t40410 = c2_22187->v; ({ const Value t40411[] = {Value((num(X_23668->v) - ((d_23784 * W9_23782) / 2.0))), Value(y02_23783)}; invoke(t40410, NM(326), SITE(25668), t40411, uint32_t(2)); }); });
(void)({ const Value t40412 = c2_22187->v; ({ const Value t40413[] = {Value((num(X_23668->v) - ((d_23784 * W9_23782) * 0.53))), Value((y02_23783 - (14.0 * q2_23785)))}; invoke(t40412, NM(276), SITE(25669), t40413, uint32_t(2)); }); });
(void)({ const Value t40414 = c2_22187->v; ({ const Value t40415[] = {add(X_23668->v, Value(((d_23784 * W9_23782) * 0.56))), Value((y02_23783 - (16.0 * q2_23785)))}; invoke(t40414, NM(276), SITE(25670), t40415, uint32_t(2)); }); });
(void)({ const Value t40416 = c2_22187->v; ({ const Value t40417[] = {add(X_23668->v, Value(((d_23784 * W9_23782) / 2.0))), Value(y02_23783)}; invoke(t40416, NM(276), SITE(25671), t40417, uint32_t(2)); }); });
(void)({ const Value t40418 = c2_22187->v; invoke(t40418, NM(277), SITE(25672), nullptr, uint32_t(0)); });
(void)f2441(c2_22187);
(void)({ Value t40420 = c2_22187->v; ({ const Value t40419 = f2437(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40420, NM(27), t40419, SITE(25673)); t40419; }); });
(void)({ const Value t40421 = c2_22187->v; invoke(t40421, NM(119), SITE(25674), nullptr, uint32_t(0)); });
(void)({ const Value t40422 = c2_22187->v; ({ const Value t40423[] = {Value(({ double t40424 = (num(X_23668->v) - ((d_23784 * W9_23782) * 0.47)); Jmin(t40424, (num(X_23668->v) - ((d_23784 * W9_23782) * 0.36))); })), Value((y02_23783 - (38.0 * q2_23785))), Value((W9_23782 * 0.11)), Value((24.0 * q2_23785))}; invoke(t40422, NM(120), SITE(25675), t40423, uint32_t(4)); }); });
if (less(f2436(Value(2.0), undefined, i_23666), Value(0.6), 0)) {
{ double e_23786 = 0.0;
for (; (e_23786 < 6.0); (e_23786 = (e_23786 + 1.0))) {
(void)({ const Value t40426 = c2_22187->v; ({ const Value t40427[] = {Value((num(({ Value t40428 = X_23668->v; add(t40428, Value(((d_23784 * W9_23782) * ((-0.3) + (e_23786 * 0.125))))); })) - (W9_23782 * 0.05))), Value((y02_23783 - ((22.0 + (9.0 * num(f2436(Value(3.0), Value(e_23786), i_23666)))) * q2_23785))), Value((W9_23782 * 0.1)), Value(((8.0 + (9.0 * num(f2436(Value(3.0), Value(e_23786), i_23666)))) * q2_23785))}; invoke(t40426, NM(120), SITE(25676), t40427, uint32_t(4)); }); });
} }
}
(void)f2441(c2_22187);
(void)({ Value t40430 = c2_22187->v; ({ const Value t40429 = f2439(Value(0.9), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40430, NM(27), t40429, SITE(25677)); t40429; }); });
(void)({ const Value t40431 = c2_22187->v; ({ const Value t40432[] = {Value((num(X_23668->v) - ((d_23784 * W9_23782) * 0.43))), Value((y02_23783 - (33.0 * q2_23785))), Value(1.4), Value(1.2)}; invoke(t40431, NM(46), SITE(25678), t40432, uint32_t(4)); }); });
(void)({ Value t40435 = c2_22187->v; ({ const Value t40434 = ({ const Value t40433[] = {G.WHITE10_2655, Value((num(get(L5_22245->v, NM(549), SITE(25679))) * 0.8))}; call(G.css2_2578, undefined, t40433, uint32_t(2)); }); set(t40435, NM(27), t40434, SITE(25680)); t40434; }); });
(void)({ const Value t40436 = c2_22187->v; ({ const Value t40437[] = {add(X_23668->v, Value(((d_23784 * W9_23782) * 0.46))), Value((y02_23783 - (30.0 * q2_23785))), Value(1.2), Value(1.2)}; invoke(t40436, NM(46), SITE(25681), t40437, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23669->v = Value(f2593(Value(3.0), get(i_23666, NM(522), SITE(25682)), yh_22220, H0_22217, f3_22208, dz_22200)));
(void)({ const double t40438 = Jmax(1.0, (1.5 * m3_23667)); set(c2_22187->v, NM(290), Value(t40438), SITE(25683)); t40438; });
(void)({ Value t40440 = c2_22187->v; ({ const Value t40439 = f2437(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40440, NM(289), t40439, SITE(25684)); t40439; }); });
(void)({ const Value t40441 = c2_22187->v; invoke(t40441, NM(119), SITE(25685), nullptr, uint32_t(0)); });
(void)f2440(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
for (Walk t40442(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40442.next();) { Value a2_23787 = t40442.now();
{
double up6_23788 = (less(f2436(Value(1.0), add(a2_23787, Value(200.0)), i_23666), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40443 = c2_22187->v; invoke(t40443, NM(119), SITE(25686), nullptr, uint32_t(0)); });
(void)({ const Value t40444 = c2_22187->v; ({ const Value t40445[] = {({ Value t40446 = X_23668->v; add(t40446, Value(((num(a2_23787) - 9.0) * m3_23667))); }), y_23669->v}; invoke(t40444, NM(326), SITE(25687), t40445, uint32_t(2)); }); });
(void)({ const Value t40447 = c2_22187->v; ({ const Value t40448[] = {({ Value t40449 = X_23668->v; add(t40449, Value(((num(a2_23787) - 7.0) * m3_23667))); }), Value((num(y_23669->v) - (42.0 * m3_23667)))}; invoke(t40447, NM(276), SITE(25688), t40448, uint32_t(2)); }); });
(void)({ const Value t40450 = c2_22187->v; ({ const Value t40451[] = {({ Value t40452 = X_23668->v; add(t40452, Value((num(add(a2_23787, Value(9.0))) * m3_23667))); }), Value((num(y_23669->v) - (42.0 * m3_23667)))}; invoke(t40450, NM(276), SITE(25689), t40451, uint32_t(2)); }); });
(void)({ const Value t40453 = c2_22187->v; ({ const Value t40454[] = {({ Value t40455 = X_23668->v; add(t40455, Value((num(add(a2_23787, Value(11.0))) * m3_23667))); }), y_23669->v}; invoke(t40453, NM(276), SITE(25690), t40454, uint32_t(2)); }); });
(void)({ const Value t40456 = c2_22187->v; ({ const Value t40457[] = {({ Value t40458 = X_23668->v; add(t40458, Value(((num(a2_23787) - 30.0) * m3_23667))); }), Value((num(y_23669->v) - (42.0 * m3_23667)))}; invoke(t40456, NM(326), SITE(25691), t40457, uint32_t(2)); }); });
(void)({ const Value t40459 = c2_22187->v; ({ const Value t40460[] = {({ Value t40461 = X_23668->v; add(t40461, Value((num(add(a2_23787, Value(9.0))) * m3_23667))); }), Value((num(y_23669->v) - (42.0 * m3_23667)))}; invoke(t40459, NM(276), SITE(25692), t40460, uint32_t(2)); }); });
(void)({ const Value t40462 = c2_22187->v; ({ const Value t40463[] = {({ Value t40464 = X_23668->v; add(t40464, Value((num(add(a2_23787, Value((truthy(up6_23788) ? 26.0 : 58.0)))) * m3_23667))); }), Value((num(y_23669->v) - ((truthy(up6_23788) ? 88.0 : 42.0) * m3_23667)))}; invoke(t40462, NM(276), SITE(25693), t40463, uint32_t(2)); }); });
(void)({ const Value t40465 = c2_22187->v; ({ const Value t40466[] = {({ Value t40467 = X_23668->v; add(t40467, Value((num(add(a2_23787, Value(1.0))) * m3_23667))); }), Value((num(y_23669->v) - (42.0 * m3_23667)))}; invoke(t40465, NM(326), SITE(25694), t40466, uint32_t(2)); }); });
(void)({ const Value t40468 = c2_22187->v; ({ const Value t40469[] = {({ Value t40470 = X_23668->v; add(t40470, Value((num(add(a2_23787, Value(3.0))) * m3_23667))); }), Value((num(y_23669->v) - (62.0 * m3_23667)))}; invoke(t40468, NM(276), SITE(25695), t40469, uint32_t(2)); }); });
(void)({ const Value t40471 = c2_22187->v; ({ const Value t40472[] = {({ Value t40473 = X_23668->v; add(t40473, Value((num(add(a2_23787, Value((truthy(up6_23788) ? 20.0 : 40.0)))) * m3_23667))); }), Value((num(y_23669->v) - ((truthy(up6_23788) ? 72.0 : 42.0) * m3_23667)))}; invoke(t40471, NM(276), SITE(25696), t40472, uint32_t(2)); }); });
(void)({ const Value t40474 = c2_22187->v; invoke(t40474, NM(291), SITE(25697), nullptr, uint32_t(0)); });
(void)f2442(add(a2_23787, Value(3.0)), Value(63.0), Value(0.8), L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
}
}
(void)({ Value t40476 = c2_22187->v; ({ const Value t40475 = f2439(Value(0.85), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40476, NM(27), t40475, SITE(25698)); t40475; }); });
{ double e_23789 = 0.0;
for (; (e_23789 < 16.0); (e_23789 = (e_23789 + 1.0))) {
(void)({ const Value t40478 = c2_22187->v; ({ const Value t40479[] = {({ Value t40480 = X_23668->v; add(t40480, Value((((-150.0) + (e_23789 * 20.0)) * m3_23667))); }), Value(({ Value t40481 = y_23669->v; (num(t40481) - ((4.0 + (9.0 * num(f2436(Value(5.0), Value(e_23789), i_23666)))) * m3_23667)); })), Value(1.3), Value(1.2)}; invoke(t40478, NM(46), SITE(25699), t40479, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23790 = listed({Value((num(X_23668->v) - (130.0 * m3_23667))), Value((num(y_23669->v) - (20.0 * m3_23667)))}); double gy_23791 = ({ Value t40484 = ({ const Value t40482 = land3_22205->v; ({ const Value t40483[] = {add(get(i_23666, NM(103), SITE(25700)), Value(190.0)), get(i_23666, NM(522), SITE(25701))}; invoke(t40482, NM(81), SITE(25702), t40483, uint32_t(2)); }); }); f2593(t40484, get(i_23666, NM(522), SITE(25703)), yh_22220, H0_22217, f3_22208, dz_22200); }); Value M1_23792 = listed({add(X_23668->v, Value((190.0 * m3_23667))), Value(Jmin((gy_23791 - (46.0 * m3_23667)), (num(y_23669->v) - (60.0 * m3_23667))))}); Value M22_23793 = listed({add(X_23668->v, Value((520.0 * m3_23667))), Value((num(element(M1_23792, 1.0)) - (250.0 * m3_23667)))}); Value ga0_23795 = get(c2_22187->v, NM(30), SITE(25704));
(void)({ const Value t40485 = c2_22187->v; invoke(t40485, NM(119), SITE(25705), nullptr, uint32_t(0)); });
for (Walk t40486(listed({Value((-3.4)), Value(3.4)})); t40486.next();) { Value e_23802 = t40486.now();
{
(void)({ const Value t40487 = c2_22187->v; ({ const Value t40488[] = {({ Value t40489 = element(M1_23792, 0.0); add(t40489, Value((num(e_23802) * m3_23667))); }), Value((gy_23791 + (2.0 * m3_23667)))}; invoke(t40487, NM(326), SITE(25706), t40488, uint32_t(2)); }); });
(void)({ const Value t40490 = c2_22187->v; ({ const Value t40491[] = {add(element(M1_23792, 0.0), Value(((Jsign(num(e_23802)) * 0.9) * m3_23667))), Value((num(element(M1_23792, 1.0)) - (2.0 * m3_23667)))}; invoke(t40490, NM(276), SITE(25707), t40491, uint32_t(2)); }); });
}
}
{ double e_23803 = 0.0;
for (; (e_23803 < 5.0); (e_23803 = (e_23803 + 1.0))) {
{
double k0_23806 = (e_23803 / 5.0); double k1_23807 = ((e_23803 + 1.0) / 5.0);
(void)({ const Value t40493 = c2_22187->v; ({ const Value t40494[] = {Value(({ Value t40495 = element(M1_23792, 0.0); (num(t40495) - f2446(k0_23806, m3_23667)); })), Value(f2447(k0_23806, gy_23791, M1_23792))}; invoke(t40493, NM(326), SITE(25708), t40494, uint32_t(2)); }); });
(void)({ const Value t40496 = c2_22187->v; ({ const Value t40497[] = {({ Value t40498 = element(M1_23792, 0.0); add(t40498, Value(f2446(k1_23807, m3_23667))); }), Value(f2447(k1_23807, gy_23791, M1_23792))}; invoke(t40496, NM(276), SITE(25709), t40497, uint32_t(2)); }); });
(void)({ const Value t40499 = c2_22187->v; ({ const Value t40500[] = {({ Value t40501 = element(M1_23792, 0.0); add(t40501, Value(f2446(k0_23806, m3_23667))); }), Value(f2447(k0_23806, gy_23791, M1_23792))}; invoke(t40499, NM(326), SITE(25710), t40500, uint32_t(2)); }); });
(void)({ const Value t40502 = c2_22187->v; ({ const Value t40503[] = {Value(({ Value t40504 = element(M1_23792, 0.0); (num(t40504) - f2446(k1_23807, m3_23667)); })), Value(f2447(k1_23807, gy_23791, M1_23792))}; invoke(t40502, NM(276), SITE(25711), t40503, uint32_t(2)); }); });
}
} }
(void)({ const Value t40505 = c2_22187->v; ({ const Value t40506[] = {Value((num(element(M1_23792, 0.0)) - (4.0 * m3_23667))), element(M1_23792, 1.0)}; invoke(t40505, NM(326), SITE(25712), t40506, uint32_t(2)); }); });
(void)({ const Value t40507 = c2_22187->v; ({ const Value t40508[] = {add(element(M1_23792, 0.0), Value((4.0 * m3_23667))), element(M1_23792, 1.0)}; invoke(t40507, NM(276), SITE(25713), t40508, uint32_t(2)); }); });
(void)({ const Value t40509 = c2_22187->v; invoke(t40509, NM(291), SITE(25714), nullptr, uint32_t(0)); });
(void)({ const Value t40510 = c2_22187->v; invoke(t40510, NM(119), SITE(25715), nullptr, uint32_t(0)); });
{ double e_23810 = 0.0;
for (; (e_23810 <= 10.0); (e_23810 = (e_23810 + 1.0))) {
(void)({ const Value t40512 = c2_22187->v; ({ Arr* t40513 = array(1); spread(t40513, f2445(M0_23790, M1_23792, 12.0, (e_23810 / 10.0), m3_23667)); const Value t40513r = invoke(t40512, NM(276), SITE(25716), t40513->a, uint32_t(t40513->n)); keep(t40513); t40513r; }); });
} }
(void)({ const Value t40514 = c2_22187->v; invoke(t40514, NM(291), SITE(25717), nullptr, uint32_t(0)); });
{ double e_23811 = 0.0;
for (; (e_23811 < 12.0); (e_23811 = (e_23811 + 1.0))) {
{
(void)({ Value t40517 = c2_22187->v; ({ const double t40516 = (num(ga0_23795) * (1.0 - ((e_23811 + 0.5) / 12.0))); set(t40517, NM(30), Value(t40516), SITE(25718)); t40516; }); });
(void)({ const Value t40518 = c2_22187->v; invoke(t40518, NM(119), SITE(25719), nullptr, uint32_t(0)); });
(void)({ const Value t40519 = c2_22187->v; ({ Arr* t40520 = array(1); spread(t40520, f2445(M1_23792, M22_23793, 20.0, (e_23811 / 12.0), m3_23667)); const Value t40520r = invoke(t40519, NM(326), SITE(25720), t40520->a, uint32_t(t40520->n)); keep(t40520); t40520r; }); });
(void)({ const Value t40521 = c2_22187->v; ({ Arr* t40522 = array(1); spread(t40522, f2445(M1_23792, M22_23793, 20.0, ((e_23811 + 1.0) / 12.0), m3_23667)); const Value t40522r = invoke(t40521, NM(276), SITE(25721), t40522->a, uint32_t(t40522->n)); keep(t40522); t40522r; }); });
(void)({ const Value t40523 = c2_22187->v; invoke(t40523, NM(291), SITE(25722), nullptr, uint32_t(0)); });
}
} }
for (Walk t40524(listed({Value(0.0), Value(0.5)})); t40524.next();) { Value p_23812 = t40524.now();
{
double u_23813 = std::fabs(((Jmod(num(add(Value((num(time_22202->v) / 240.0)), p_23812)), 1.0) * 2.0) - 1.0)); const Value t40525 = listOf(((u_23813 < 0.5) ? f2445(M0_23790, M1_23792, 12.0, (u_23813 * 2.0), m3_23667) : f2445(M1_23792, M22_23793, 20.0, ((u_23813 * 2.0) - 1.0), m3_23667))); Value gx_23814 = element(t40525, 0.0); Value g1_23815 = element(t40525, 1.0);
(void)({ Value t40528 = c2_22187->v; ({ const double t40527 = (num(ga0_23795) * (1.0 - num(({ const Value t40526[] = {Value(u_23813), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40526, uint32_t(3)); })))); set(t40528, NM(30), Value(t40527), SITE(25723)); t40527; }); });
if (less(get(c2_22187->v, NM(30), SITE(25724)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40529 = col_23674; set(c2_22187->v, NM(27), t40529, SITE(25725)); t40529; });
(void)({ const Value t40530 = c2_22187->v; invoke(t40530, NM(119), SITE(25726), nullptr, uint32_t(0)); });
(void)({ const Value t40531 = c2_22187->v; ({ const Value t40532[] = {gx_23814, g1_23815}; invoke(t40531, NM(326), SITE(25727), t40532, uint32_t(2)); }); });
(void)({ const Value t40533 = c2_22187->v; ({ const Value t40534[] = {gx_23814, add(g1_23815, Value(4.0))}; invoke(t40533, NM(276), SITE(25728), t40534, uint32_t(2)); }); });
(void)({ const Value t40535 = c2_22187->v; ({ const Value t40536[] = {Value((num(gx_23814) - 3.0)), add(g1_23815, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40535, NM(120), SITE(25729), t40536, uint32_t(4)); }); });
(void)f2441(c2_22187);
(void)({ Value t40538 = c2_22187->v; ({ const Value t40537 = f2439(Value(0.9), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40538, NM(27), t40537, SITE(25730)); t40537; }); });
(void)({ const Value t40539 = c2_22187->v; ({ const Value t40540[] = {Value((num(gx_23814) - 2.0)), add(g1_23815, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40539, NM(46), SITE(25731), t40540, uint32_t(4)); }); });
}
}
(void)({ const Value t40541 = ga0_23795; set(c2_22187->v, NM(30), t40541, SITE(25732)); t40541; });
{
double yb_23816 = (({ double t40545 = ({ Value t40544 = ({ const Value t40542 = land3_22205->v; ({ const Value t40543[] = {Value((num(get(i_23666, NM(103), SITE(25733))) - 131.0)), get(i_23666, NM(522), SITE(25734))}; invoke(t40542, NM(81), SITE(25735), t40543, uint32_t(2)); }); }); f2593(t40544, get(i_23666, NM(522), SITE(25736)), yh_22220, H0_22217, f3_22208, dz_22200); }); (t40545 - num(y_23669->v)); }) + 2.0);
(void)({ const Value t40546 = c2_22187->v; invoke(t40546, NM(119), SITE(25737), nullptr, uint32_t(0)); });
(void)({ Value t40548 = c2_22187->v; ({ const Value t40547 = f2437(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40548, NM(27), t40547, SITE(25738)); t40547; }); });
(void)f2440(Value((-142.0)), Value(((-yb_23816) / m3_23667)), Value(24.0), Value((17.0 + (yb_23816 / m3_23667))), c2_22187, X_23668, m3_23667, y_23669);
(void)f2441(c2_22187);
(void)({ const Value t40549 = c2_22187->v; invoke(t40549, NM(119), SITE(25739), nullptr, uint32_t(0)); });
(void)({ const Value t40550 = c2_22187->v; ({ const Value t40551[] = {Value((num(X_23668->v) - (145.0 * m3_23667))), Value((num(y_23669->v) - (17.0 * m3_23667)))}; invoke(t40550, NM(326), SITE(25740), t40551, uint32_t(2)); }); });
(void)({ const Value t40552 = c2_22187->v; ({ const Value t40553[] = {Value((num(X_23668->v) - (139.0 * m3_23667))), Value((num(y_23669->v) - (24.0 * m3_23667)))}; invoke(t40552, NM(276), SITE(25741), t40553, uint32_t(2)); }); });
(void)({ const Value t40554 = c2_22187->v; ({ const Value t40555[] = {Value((num(X_23668->v) - (115.0 * m3_23667))), Value((num(y_23669->v) - (21.0 * m3_23667)))}; invoke(t40554, NM(276), SITE(25742), t40555, uint32_t(2)); }); });
(void)({ const Value t40556 = c2_22187->v; ({ const Value t40557[] = {Value((num(X_23668->v) - (115.0 * m3_23667))), Value((num(y_23669->v) - (17.0 * m3_23667)))}; invoke(t40556, NM(276), SITE(25743), t40557, uint32_t(2)); }); });
(void)({ Value t40559 = c2_22187->v; ({ const Value t40558 = f2437(get(G.MAT_2660, NM(1558), SITE(25744)), undefined, tone3_22288, i_23666, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t40559, NM(27), t40558, SITE(25745)); t40558; }); });
(void)f2441(c2_22187);
(void)({ Value t40561 = c2_22187->v; ({ const Value t40560 = f2439(Value(0.8), undefined, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40561, NM(27), t40560, SITE(25746)); t40560; }); });
{ double e_23817 = 0.0;
for (; (e_23817 < 4.0); (e_23817 = (e_23817 + 1.0))) {
(void)({ const Value t40563 = c2_22187->v; ({ const Value t40564[] = {Value(({ Value t40565 = X_23668->v; (num(t40565) - ((138.0 - (e_23817 * 5.0)) * m3_23667)); })), Value((num(y_23669->v) - (8.0 * m3_23667))), Value((2.6 * m3_23667)), Value((2.4 * m3_23667))}; invoke(t40563, NM(46), SITE(25747), t40564, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23818 = (260.0 + (420.0 * num(f2436(Value(1.0), undefined, i_23666)))); double T7_23819 = ({ double t40566 = (150.0 + (130.0 * num(f2436(Value(2.0), undefined, i_23666)))); (t40566 * (less(f2436(Value(3.0), undefined, i_23666), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23820 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40567 = c2_22187->v; invoke(t40567, NM(119), SITE(25748), nullptr, uint32_t(0)); });
(void)({ const Value t40568 = l_23820; ({ const Value t40569[] = {Value(function(w2448, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(X_23668), 0), Value(W9_23818), Value(m3_23667), Value(reinterpret_cast<uint64_t>(y_23669), 0), Value(T7_23819)}, 2))}; invoke(t40568, NM(21), SITE(25749), t40569, uint32_t(1)); }); });
(void)f2441(c2_22187);
(void)({ const Value t40570 = c2_22187->v; invoke(t40570, NM(35), SITE(25750), nullptr, uint32_t(0)); });
(void)({ const double t40571 = 0.4; set(c2_22187->v, NM(30), Value(t40571), SITE(25751)); t40571; });
(void)({ const Value t40572 = c2_22187->v; invoke(t40572, NM(119), SITE(25752), nullptr, uint32_t(0)); });
(void)({ const Value t40573 = c2_22187->v; ({ const Value t40574[] = {Value((num(X_23668->v) - (((0.8 * W9_23818) * 0.5) * m3_23667))), Value((num(y_23669->v) - ((0.8 * T7_23819) * m3_23667)))}; invoke(t40573, NM(326), SITE(25753), t40574, uint32_t(2)); }); });
(void)({ const Value t40575 = c2_22187->v; ({ const Value t40576[] = {add(X_23668->v, Value((((0.66 * W9_23818) * 0.5) * m3_23667))), Value((num(y_23669->v) - ((0.79 * T7_23819) * m3_23667)))}; invoke(t40575, NM(276), SITE(25754), t40576, uint32_t(2)); }); });
{ double e_23824 = 0.0;
for (; (e_23824 < 7.0); (e_23824 = (e_23824 + 1.0))) {
{
double a2_23825 = ((-0.7) + (1.3 * num(f2436(Value(5.0), Value(e_23824), i_23666))));
(void)({ const Value t40578 = c2_22187->v; ({ const Value t40579[] = {add(X_23668->v, Value((((a2_23825 * W9_23818) * 0.5) * m3_23667))), Value((num(y_23669->v) - ((0.78 * T7_23819) * m3_23667)))}; invoke(t40578, NM(326), SITE(25755), t40579, uint32_t(2)); }); });
(void)({ const Value t40580 = c2_22187->v; ({ const Value t40581[] = {add(X_23668->v, Value((((a2_23825 * W9_23818) * 0.5) * m3_23667))), Value(({ Value t40582 = y_23669->v; (num(t40582) - (((0.45 + (0.15 * num(f2436(Value(6.0), Value(e_23824), i_23666)))) * T7_23819) * m3_23667)); }))}; invoke(t40580, NM(276), SITE(25756), t40581, uint32_t(2)); }); });
}
} }
(void)({ const Value t40583 = c2_22187->v; invoke(t40583, NM(291), SITE(25757), nullptr, uint32_t(0)); });
(void)({ const Value t40584 = c2_22187->v; invoke(t40584, NM(40), SITE(25758), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23826 = 0.0;
for (; (j_23826 < 4.0); (j_23826 = (j_23826 + 1.0))) {
{
double a2_23827 = ((j_23826 - 1.5) * 70.0); double R6_23828 = (12.5 * m3_23667);
(void)({ const Value t40586 = c2_22187->v; invoke(t40586, NM(119), SITE(25759), nullptr, uint32_t(0)); });
(void)({ const Value t40587 = c2_22187->v; ({ const Value t40588[] = {add(X_23668->v, Value(((a2_23827 - 5.0) * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40587, NM(326), SITE(25760), t40588, uint32_t(2)); }); });
(void)({ const Value t40589 = c2_22187->v; ({ const Value t40590[] = {add(X_23668->v, Value((a2_23827 * m3_23667))), Value((num(y_23669->v) - (13.0 * m3_23667)))}; invoke(t40589, NM(276), SITE(25761), t40590, uint32_t(2)); }); });
(void)({ const Value t40591 = c2_22187->v; ({ const Value t40592[] = {add(X_23668->v, Value(((a2_23827 + 5.0) * m3_23667))), add(y_23669->v, Value(2.0))}; invoke(t40591, NM(276), SITE(25762), t40592, uint32_t(2)); }); });
(void)({ const Value t40593 = c2_22187->v; invoke(t40593, NM(291), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40594 = c2_22187->v; invoke(t40594, NM(119), SITE(25764), nullptr, uint32_t(0)); });
(void)({ const Value t40595 = c2_22187->v; ({ const Value t40596[] = {add(X_23668->v, Value((a2_23827 * m3_23667))), Value((num(y_23669->v) - (17.0 * m3_23667))), Value(R6_23828), Value((R6_23828 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40595, NM(324), SITE(25765), t40596, uint32_t(7)); }); });
(void)({ const Value t40597 = c2_22187->v; invoke(t40597, NM(277), SITE(25766), nullptr, uint32_t(0)); });
(void)f2441(c2_22187);
(void)({ const Value t40598 = c2_22187->v; invoke(t40598, NM(119), SITE(25767), nullptr, uint32_t(0)); });
(void)({ const Value t40599 = c2_22187->v; ({ const Value t40600[] = {add(X_23668->v, Value((a2_23827 * m3_23667))), Value((num(y_23669->v) - (17.0 * m3_23667)))}; invoke(t40599, NM(326), SITE(25768), t40600, uint32_t(2)); }); });
(void)({ const Value t40601 = c2_22187->v; ({ const Value t40602[] = {add(X_23668->v, Value(((a2_23827 - 7.0) * m3_23667))), Value((num(y_23669->v) - (25.0 * m3_23667)))}; invoke(t40601, NM(276), SITE(25769), t40602, uint32_t(2)); }); });
(void)({ const Value t40603 = c2_22187->v; invoke(t40603, NM(291), SITE(25770), nullptr, uint32_t(0)); });
}
} }
(void)f2442(Value((-105.0)), Value(30.0), undefined, L5_22245, m3_23667, haze2_23671, c2_22187, X_23668, y_23669);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40605; t40605 = ({ const Value t40606 = get(get(world_22189, NM(104), SITE(25771)), NM(1485), SITE(25772)); if (t40606.none()) goto L40604; const Value t40607 = element(t40606, get(i_23666, NM(603), SITE(25773))); if (t40607.none()) goto L40604; ({ const Value t40608[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), i_23666, made(SHAPE(472), {X_23668->v, y_23669->v, Value(m3_23667), r4_23670, Value(haze2_23671), mat5_23672, line11_23676, soil_23675, lit8_23677, done2_23680, red_23682, box__23679, Value(blink2_23681)})}; call(t40607, t40606, t40608, uint32_t(3)); }); }); L40604: t40605; });
}
} }
return undefined;
}
// lives 85121
Value f2456(Value q2_23869, Box* note2_22293, Box* rests_22191, Box* f3_22208, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value world_22189, Box* land3_22205, Box* line10_22284, Box* airy2_22286, Box* tone3_22288, Box* L5_22245, Box* c2_22187, Box* SOFT11_22248, Box* herd_22416, Box* time_22202, Box* here3_22215, Box* dust2_22417, Box* veh_22460, Box* turn8_22204, Box* white2_22239, Box* blinkOn_22418, Box* folk4_22412, Box* looks_22411, Box* RG_22201, Box* v_22197, Box* s2_22210, Box* frost_22278, Box* LEAFS2_22273, Box* stroll2_22413, Value st6_22190, Box* carX_22218, Box* yh_22220, Box* H0_22217, Box* keep4_22299, Box* big4_22292, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Value box11_22188, Box* right3_22222, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* lives_22408, Box* animal_22414, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295, Box* WX_22246, Box* gone__22203, Box* snowy7_22277, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* facing_22232, Box* w_22192) { 
Value l_23870 = (note2_22293->v = Value(array()));
{ Finally fin_40821([&] {
(void)(note2_22293->v = null);
});
{
(void)f2457(q2_23869, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
}
return l_23870;
}
Value w2456(const Call& c) { (void)c; Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22189 = c.fn->held_()[6]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22273 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22190 = c.fn->held_()[30]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22188 = c.fn->held_()[40]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22203 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2456(c[0], note2_22293, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192)); }
// function 85900
Value w2519(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41977 = c2_22187->v; invoke(t41977, NM(204), SITE(26568), nullptr, uint32_t(0)); });
}
// function 82906
Value w2657(const Call& c) { (void)c;     Value i_25025 = c[0]; 
return Value(less(get(i_25025, NM(522), SITE(27560)), Value(45.0), 1));
}
// function 90261
Value w2789(const Call& c) { (void)c;   const Value x_25698 = c.fn->held_()[0]; const double w_25700 = num(c.fn->held_()[1]); const Value y_25699 = c.fn->held_()[2]; const double h4_25701 = num(c.fn->held_()[3]); const Value o_25702 = c.fn->held_()[4];  const Value t44778 = listOf(c[0]); Value a2_25728 = element(t44778, 0.0); Value b_25729 = element(t44778, 1.0); Value i_25730 = c[1]; 
return listed({add(x_25698, Value(((num(f2788(a2_25728, i_25730, o_25702)) * w_25700) * 0.5))), Value((num(y_25699) - ({ double t44779 = (num(f2788(b_25729, add(i_25730, Value(40.0)), o_25702)) * h4_25701); (t44779 * (truthy(b_25729) ? 1.0 : 0.0)); })))});
}
// free4 90553
Value f2819(double X_25958, Value busy3_25948) { 
return ({ const Value t45145 = busy3_25948; ({ const Value t45146[] = {Value(function(w2820, "", 2, {Value(X_25958)}, 2)), Value(1.0)}; invoke(t45145, NM(132), SITE(28667), t45146, uint32_t(2)); }); });
}
// y 92025
Value f2857(Value X_26211, Value zz_26212, Value K2_26186, Value land3_26194) { 
return ({ const Value t45778 = K2_26186; ({ const Value t45779[] = {(less(zz_26212, Value(60.0), 0) ? ({ const Value t45780 = get(K2_26186, NM(515), SITE(29017)); ({ const Value t45781[] = {X_26211}; invoke(t45780, NM(42), SITE(29018), t45781, uint32_t(1)); }); }) : ({ const Value t45782 = land3_26194; ({ const Value t45783[] = {X_26211, zz_26212}; invoke(t45782, NM(81), SITE(29019), t45783, uint32_t(2)); }); })), zz_26212}; invoke(t45778, NM(524), SITE(29020), t45779, uint32_t(2)); }); });
}
// function 92313
Value w2884(const Call& c) { (void)c;     Value v_26445 = c[0]; 
return Value((num(v_26445) * 0.8));
}
// mat5 100877
Value f3092(Value q2_27883, Value K2_27866, Value z_27873) { 
return ({ const Value t49306 = K2_27866; ({ const Value t49307[] = {({ const Value t49308 = K2_27866; ({ const Value t49309[] = {({ const Value t49310 = K2_27866; ({ const Value t49311[] = {z_27873, ({ const Value t49312 = get(K2_27866, NM(207), SITE(31133)); ({ const Value t49313[] = {q2_27883}; invoke(t49312, NM(193), SITE(31134), t49313, uint32_t(1)); }); })}; invoke(t49310, NM(372), SITE(31135), t49311, uint32_t(2)); }); }), get(get(K2_27866, NM(207), SITE(31136)), NM(104), SITE(31137)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27866, NM(207), SITE(31138)), NM(502), SITE(31139)))))))}; invoke(t49308, NM(480), SITE(31140), t49309, uint32_t(3)); }); })}; invoke(t49306, NM(479), SITE(31141), t49307, uint32_t(1)); }); });
}
Value w3092(const Call& c) { (void)c; const Value K2_27866 = c.fn->held_()[0]; const Value z_27873 = c.fn->held_()[1]; return Value(f3092(c[0], K2_27866, z_27873)); }
// function 101461
Value w3113(const Call& c) { (void)c;   const Value c2_27975 = c.fn->held_()[0];  Value p_28011 = c[0]; Value i_28012 = c[1]; 
return ({ const Value t49562 = c2_27975; const Value t49563 = element(t49562, (truthy(i_28012) ? TX(257) : TX(258))); ({ const Value t49564[] = {element(p_28011, 0.0), element(p_28011, 1.0)}; call(t49563, t49562, t49564, uint32_t(2)); }); });
}
// function 101493
Value w3120(const Call& c) { (void)c;     Value q2_28096 = c[0]; 
return Value((truthy(get(q2_28096, NM(1679), SITE(31427))) ? 1.0 : (truthy(get(q2_28096, NM(1688), SITE(31426))) ? 0.0 : 1.0)));
}
// function 105800
Value w3260(const Call& c) { (void)c;   const Value X_29409 = c.fn->held_()[0];  Value q2_29418 = c[0]; 
return Value(((equal(get(q2_29418, NM(83), SITE(32969)), TX(486)) && less(X_29409, get(q2_29418, NM(103), SITE(32970)), 1)) && less(X_29409, get(q2_29418, NM(101), SITE(32971)), 0)));
}
// pools 109980
Value f3301(Value K2_29800, Value n3_29801, Value z_29802, Value i0_29803, Value N8_29804, Value dx_29805) { Globals& G = *now_; 
const Value t53380 = K2_29800; needObject(t53380); Value c2_29806 = get(t53380, NM(186), SITE(33422)); Value css12_29807 = get(t53380, NM(479), SITE(33423)); Value mixc18_29808 = get(t53380, NM(480), SITE(33424)); Value L5_29809 = get(t53380, NM(207), SITE(33425)); Value world_29810 = get(t53380, NM(515), SITE(33426)); Value PX_29811 = get(t53380, NM(523), SITE(33427)); Value PY_29812 = get(t53380, NM(524), SITE(33428)); Value land3_29813 = get(t53380, NM(104), SITE(33429)); Value f3_29814 = get(t53380, NM(116), SITE(33430)); Value dz_29815 = get(t53380, NM(517), SITE(33431)); Value G23_29816 = element(G.POOLS_3473, z_29802); double m3_29817 = (num(f3_29814) / num(add(z_29802, dz_29815))); double a2_29818 = (std::floor(((num(i0_29803) * num(dx_29805)) / num(G23_29816))) - 1.0); double b_29819 = (std::ceil(((num(add(i0_29803, N8_29804)) * num(dx_29805)) / num(G23_29816))) + 1.0); Value water5_29820 = (truthy(get(L5_29809, NM(544), SITE(33435))) ? ({ const Value t53381[] = {get(L5_29809, NM(506), SITE(33432)), get(L5_29809, NM(13), SITE(33433)), Value(0.3)}; call(mixc18_29808, undefined, t53381, uint32_t(3)); }) : get(L5_29809, NM(506), SITE(33434)));
{ Box* i_29821 = box(Value(a2_29818));
for (bool t53382 = false;; t53382 = true) { if (t53382) { i_29821 = box(i_29821->v); (i_29821->v = Value((num(i_29821->v) + 1.0)));
 } if (!less(i_29821->v, Value(b_29819), 2)) break;
{

if (less(f3302(0.0, world_29810, n3_29801, i_29821), Value(0.5), 1)) {
continue;
}
double X_29823 = (num(({ Value t53383 = i_29821->v; add(t53383, f3302(1.0, world_29810, n3_29801, i_29821)); })) * num(G23_29816));
if ((less(({ const Value t53384[] = {K2_29800, Value(X_29823), TX(2239)}; call(G.share5_3469, undefined, t53384, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53389 = ({ const Value t53385 = land3_29813; ({ const Value t53386[] = {Value(X_29823), z_29802}; invoke(t53385, NM(81), SITE(33436), t53386, uint32_t(2)); }); }); Jmin(num(t53389), num(({ const Value t53387 = land3_29813; ({ const Value t53388[] = {Value(X_29823), Value((num(z_29802) * 0.8))}; invoke(t53387, NM(81), SITE(33437), t53388, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29824 = ({ const Value t53390[] = {({ Value t53393 = get(element(get(land3_29813, NM(871), SITE(33438)), n3_29801), NM(140), SITE(33439)); element(t53393, ({ const Value t53391 = land3_29813; ({ const Value t53392[] = {n3_29801, f3_29814, Value(Jround((X_29823 / num(dx_29805))))}; invoke(t53391, NM(1502), SITE(33440), t53392, uint32_t(3)); }); })); }), z_29802}; call(PY_29812, undefined, t53390, uint32_t(2)); }); double deep4_29825 = ({ Value t53396 = ({ const Value t53394[] = {Value(0.0), Value((num(z_29802) * 0.72))}; call(PY_29812, undefined, t53394, uint32_t(2)); }); (num(t53396) - num(({ const Value t53395[] = {Value(0.0), z_29802}; call(PY_29812, undefined, t53395, uint32_t(2)); }))); }); double w_29826 = ((num(G23_29816) * (0.22 + (0.3 * num(f3302(2.0, world_29810, n3_29801, i_29821))))) * m3_29817); double h4_29827 = Jmin((deep4_29825 * 0.34), (w_29826 * 0.12)); Value x_29828 = ({ const Value t53397[] = {Value(X_29823), z_29802}; call(PX_29811, undefined, t53397, uint32_t(2)); }); Value Y0_29829 = add(y_29824, Value((deep4_29825 * (0.3 + (0.35 * num(f3302(3.0, world_29810, n3_29801, i_29821)))))));
(void)({ const Value t53398 = c2_29806; invoke(t53398, NM(119), SITE(33441), nullptr, uint32_t(0)); });
(void)({ const Value t53399 = c2_29806; ({ const Value t53400[] = {x_29828, Y0_29829, Value(w_29826), Value(h4_29827), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53399, NM(324), SITE(33442), t53400, uint32_t(7)); }); });
(void)({ const Value t53401 = c2_29806; ({ const Value t53402[] = {add(x_29828, Value((w_29826 * (0.5 - num(f3302(4.0, world_29810, n3_29801, i_29821)))))), add(Y0_29829, Value((h4_29827 * 0.5))), Value((w_29826 * 0.62)), Value((h4_29827 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53401, NM(324), SITE(33443), t53402, uint32_t(7)); }); });
(void)({ const Value t53409 = ({ const Value t53403[] = {({ const Value t53404[] = {({ const Value t53405 = K2_29800; ({ const Value t53406[] = {z_29802, ({ const Value t53407 = L5_29809; ({ const Value t53408[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53407, NM(193), SITE(33444), t53408, uint32_t(1)); }); })}; invoke(t53405, NM(372), SITE(33445), t53406, uint32_t(2)); }); }), water5_29820, Value(0.35)}; call(mixc18_29808, undefined, t53404, uint32_t(3)); })}; call(css12_29807, undefined, t53403, uint32_t(1)); }); set(c2_29806, NM(27), t53409, SITE(33446)); t53409; });
(void)({ const Value t53410 = c2_29806; invoke(t53410, NM(204), SITE(33447), nullptr, uint32_t(0)); });
(void)({ const Value t53411 = c2_29806; invoke(t53411, NM(119), SITE(33448), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_29806; ({ const Value t53413[] = {x_29828, add(Y0_29829, Value((h4_29827 * 0.22))), Value((w_29826 * 0.95)), Value((h4_29827 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53412, NM(324), SITE(33449), t53413, uint32_t(7)); }); });
(void)({ const Value t53416 = ({ const Value t53414[] = {({ const Value t53415[] = {water5_29820, get(L5_29809, NM(104), SITE(33450)), Value(0.16)}; call(mixc18_29808, undefined, t53415, uint32_t(3)); })}; call(css12_29807, undefined, t53414, uint32_t(1)); }); set(c2_29806, NM(27), t53416, SITE(33451)); t53416; });
(void)({ const Value t53417 = c2_29806; invoke(t53417, NM(204), SITE(33452), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117633
Value w3488(const Call& c) { (void)c;   const Value q2_31371 = c.fn->held_()[0];  Value e_31376 = c[0]; 
return listed({listed({e_31376, Value((num(element(q2_31371, 2.0)) - 0.13))}), listed({e_31376, add(element(q2_31371, 2.0), Value(0.65))})});
}
// function 117749
Value w3505(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const double S44_31332 = num(c.fn->held_()[2]); const Value st6_31318 = c.fn->held_()[3];   
return f3471(K2_31316, Q6_31317, 39.7, (-2.9), 90.0, (0.5 * S44_31332), 4.0, ({ Obj* t57108 = object(4); copyInto(t57108, st6_31318); t57108->put(NM(563), Value(true)); t57108->put(NM(1736), Value(0.2)); t57108->put(NM(1737), Value(0.1)); Value{t57108}; }));
}
// function 117768
Value w3515(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31432 = c.fn->held_()[0]; const double n3_31446 = num(c.fn->held_()[1]);  Value q2_31449 = c[0]; 
Value h4_31450 = ({ const Value t57144[] = {q2_31449}; call(G.hx5_3704, undefined, t57144, uint32_t(1)); });
return ({ const Value t57145 = K2_31432; ({ const Value t57146[] = {({ const Value t57147 = K2_31432; ({ const Value t57148[] = {({ const Value t57149 = K2_31432; ({ const Value t57150[] = {({ const Value t57151 = get(K2_31432, NM(207), SITE(35677)); ({ const Value t57152[] = {h4_31450}; invoke(t57151, NM(193), SITE(35678), t57152, uint32_t(1)); }); }), listed({Value(((num(element(h4_31450, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31450, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31450, 2.0)) * 0.68) + 3.0))}), Value(n3_31446)}; invoke(t57149, NM(480), SITE(35679), t57150, uint32_t(3)); }); }), get(get(K2_31432, NM(207), SITE(35680)), NM(104), SITE(35681)), Value(0.06)}; invoke(t57147, NM(480), SITE(35682), t57148, uint32_t(3)); }); })}; invoke(t57145, NM(479), SITE(35683), t57146, uint32_t(1)); }); });
}
// works 117851
Value f3524(Value K2_31495, Value Q6_31496, Value U2_31497) { 
const Value t57279 = K2_31495; needObject(t57279); Value time_31498 = get(t57279, NM(507), SITE(35754)); Value out10_31499 = Value(array());
(void)({ const Value t57280 = U2_31497; ({ const Value t57281[] = {Value(56.0), Value(26.0), Value(function(w3525, "", 2, {U2_31497, out10_31499, K2_31495, Q6_31496}, 2))}; invoke(t57280, NM(1743), SITE(35755), t57281, uint32_t(3)); }); });
(void)({ const Value t57282 = U2_31497; ({ const Value t57283[] = {Value(58.0), Value(34.0), Value(function(w3529, "", 2, {U2_31497, out10_31499, K2_31495, Q6_31496}, 2))}; invoke(t57282, NM(1743), SITE(35756), t57283, uint32_t(3)); }); });
(void)({ const Value t57284 = out10_31499; ({ const Value t57285[] = {listed({Value(58.2), Value(function(w3531, "", 0, {K2_31495, Q6_31496, U2_31497}, 2))}), listed({Value(48.0), Value(function(w3532, "", 0, {K2_31495, Q6_31496}, 2))}), listed({Value(51.4), Value(function(w3533, "", 0, {K2_31495, Q6_31496}, 2))})}; invoke(t57284, NM(2), SITE(35757), t57285, uint32_t(3)); }); });
return out10_31499;
}
Value w3524(const Call& c) { (void)c;  return Value(f3524(c[0], c[1], c[2])); }
// bridge 118242
Value f3564(Value K2_31763, Value Q6_31764, double z_31765) { Globals& G = *now_; 
if (truthy(get(K2_31763, NM(1728), SITE(36111)))) {
{
(void)({ const Value t57969 = K2_31763; ({ const Value t57970[] = {TX(592), made(SHAPE(561), {Value(z_31765)})}; invoke(t57969, NM(1728), SITE(36112), t57970, uint32_t(2)); }); });
return undefined;
}
}
const Value t57971 = K2_31763; needObject(t57971); Value c2_31766 = get(t57971, NM(186), SITE(36113)); Value f3_31767 = get(t57971, NM(116), SITE(36114)); Value dz_31768 = get(t57971, NM(517), SITE(36115)); Value time_31769 = get(t57971, NM(507), SITE(36116)); double m3_31770 = (num(f3_31767) / num(add(Value(z_31765), dz_31768))); const Value t57973 = listOf(({ const Value t57972[] = {K2_31763, Value(z_31765), Value(90.0)}; call(G.span3_3705, undefined, t57972, uint32_t(3)); })); Value x02_31771 = element(t57973, 0.0); Value x12_31772 = element(t57973, 1.0); double a2_31773 = Jmax(num(x02_31771), num(({ const Value t57974 = Q6_31764; ({ const Value t57975[] = {Value(z_31765)}; invoke(t57974, NM(60), SITE(36117), t57975, uint32_t(1)); }); }))); double b_31774 = Jmin(num(x12_31772), num(({ const Value t57976 = Q6_31764; ({ const Value t57977[] = {Value(z_31765)}; invoke(t57976, NM(129), SITE(36118), t57977, uint32_t(1)); }); })));
if ((b_31774 <= a2_31773)) {
return undefined;
}
double S44_31775 = 150.0; double H7_31776 = 13.0; Value st6_31778 = ({ const Value t57978 = K2_31763; ({ const Value t57979[] = {({ const Value t57980 = K2_31763; ({ const Value t57981[] = {({ const Value t57982 = get(K2_31763, NM(207), SITE(36119)); ({ const Value t57983[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57982, NM(193), SITE(36120), t57983, uint32_t(1)); }); }), get(get(K2_31763, NM(207), SITE(36121)), NM(104), SITE(36122)), Value(0.12)}; invoke(t57980, NM(480), SITE(36123), t57981, uint32_t(3)); }); })}; invoke(t57978, NM(479), SITE(36124), t57979, uint32_t(1)); }); }); Value ln_31779 = ({ const Value t57984 = K2_31763; ({ const Value t57985[] = {get(K2_31763, NM(49), SITE(36125)), Value(0.6)}; invoke(t57984, NM(479), SITE(36126), t57985, uint32_t(2)); }); });
(void)({ const Value t57986 = c2_31766; invoke(t57986, NM(119), SITE(36127), nullptr, uint32_t(0)); });
{ double i_31782 = std::floor((a2_31773 / S44_31775));
for (; (i_31782 <= std::ceil((b_31774 / S44_31775))); (i_31782 = (i_31782 + 1.0))) {
{
double X_31783 = (i_31782 * S44_31775);
if ((less(Value(X_31783), ({ const Value t57988 = Q6_31764; ({ const Value t57989[] = {Value(z_31765)}; invoke(t57988, NM(60), SITE(36128), t57989, uint32_t(1)); }); }), 0) || less(Value(X_31783), ({ const Value t57990 = Q6_31764; ({ const Value t57991[] = {Value(z_31765)}; invoke(t57990, NM(129), SITE(36129), t57991, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57992 = c2_31766; ({ const Value t57993[] = {Value((num(({ const Value t57994 = K2_31763; ({ const Value t57995[] = {Value(X_31783), Value(z_31765)}; invoke(t57994, NM(523), SITE(36130), t57995, uint32_t(2)); }); })) - (2.0 * m3_31770))), f3565(Value(X_31783), (-G.DEEP2_3741), K2_31763, Q6_31764, z_31765)}; invoke(t57992, NM(326), SITE(36131), t57993, uint32_t(2)); }); });
(void)({ const Value t57996 = c2_31766; ({ const Value t57997[] = {Value((num(({ const Value t57998 = K2_31763; ({ const Value t57999[] = {Value(X_31783), Value(z_31765)}; invoke(t57998, NM(523), SITE(36132), t57999, uint32_t(2)); }); })) - (0.8 * m3_31770))), f3565(Value(X_31783), 46.0, K2_31763, Q6_31764, z_31765)}; invoke(t57996, NM(276), SITE(36133), t57997, uint32_t(2)); }); });
(void)({ const Value t58000 = c2_31766; ({ const Value t58001[] = {add(({ const Value t58002 = K2_31763; ({ const Value t58003[] = {Value(X_31783), Value(z_31765)}; invoke(t58002, NM(523), SITE(36134), t58003, uint32_t(2)); }); }), Value((0.8 * m3_31770))), f3565(Value(X_31783), 46.0, K2_31763, Q6_31764, z_31765)}; invoke(t58000, NM(276), SITE(36135), t58001, uint32_t(2)); }); });
(void)({ const Value t58004 = c2_31766; ({ const Value t58005[] = {add(({ const Value t58006 = K2_31763; ({ const Value t58007[] = {Value(X_31783), Value(z_31765)}; invoke(t58006, NM(523), SITE(36136), t58007, uint32_t(2)); }); }), Value((2.0 * m3_31770))), f3565(Value(X_31783), (-G.DEEP2_3741), K2_31763, Q6_31764, z_31765)}; invoke(t58004, NM(276), SITE(36137), t58005, uint32_t(2)); }); });
}
} }
(void)({ const Value t58008 = st6_31778; set(c2_31766, NM(27), t58008, SITE(36138)); t58008; });
(void)({ const Value t58009 = c2_31766; invoke(t58009, NM(204), SITE(36139), nullptr, uint32_t(0)); });
(void)({ const Value t58010 = ln_31779; set(c2_31766, NM(289), t58010, SITE(36140)); t58010; });
(void)({ const double t58011 = 0.8; set(c2_31766, NM(290), Value(t58011), SITE(36141)); t58011; });
(void)({ const Value t58012 = c2_31766; invoke(t58012, NM(291), SITE(36142), nullptr, uint32_t(0)); });
(void)({ const Value t58013 = c2_31766; invoke(t58013, NM(119), SITE(36143), nullptr, uint32_t(0)); });
{ double i_31784 = std::floor((a2_31773 / S44_31775));
for (; (i_31784 <= std::ceil((b_31774 / S44_31775))); (i_31784 = (i_31784 + 1.0))) {
{
double X_31785 = (i_31784 * S44_31775);
if ((less(Value(X_31785), ({ const Value t58015 = Q6_31764; ({ const Value t58016[] = {Value(z_31765)}; invoke(t58015, NM(60), SITE(36144), t58016, uint32_t(1)); }); }), 0) || less(Value(X_31785), ({ const Value t58017 = Q6_31764; ({ const Value t58018[] = {Value(z_31765)}; invoke(t58017, NM(129), SITE(36145), t58018, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31786 = 1.0;
for (; (e_31786 < 8.0); (e_31786 = (e_31786 + 1.0))) {
for (Walk t58020(listed({Value((-1.0)), Value(1.0)})); t58020.next();) { Value s2_31787 = t58020.now();
{
Value p_31788 = ({ const Value t58021[] = {Value((X_31785 + (((num(s2_31787) * e_31786) * S44_31775) * 0.062))), ({ const Value t58022 = Q6_31764; ({ const Value t58023[] = {Value(z_31765)}; invoke(t58022, NM(60), SITE(36146), t58023, uint32_t(1)); }); }), ({ const Value t58024 = Q6_31764; ({ const Value t58025[] = {Value(z_31765)}; invoke(t58024, NM(129), SITE(36147), t58025, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t58021, uint32_t(3)); });
(void)({ const Value t58026 = c2_31766; ({ const Value t58027[] = {({ const Value t58028 = K2_31763; ({ const Value t58029[] = {Value(X_31785), Value(z_31765)}; invoke(t58028, NM(523), SITE(36148), t58029, uint32_t(2)); }); }), f3565(Value(X_31785), (45.0 - (e_31786 * 3.0)), K2_31763, Q6_31764, z_31765)}; invoke(t58026, NM(326), SITE(36149), t58027, uint32_t(2)); }); });
(void)({ const Value t58030 = c2_31766; ({ const Value t58031[] = {({ const Value t58032 = K2_31763; ({ const Value t58033[] = {p_31788, Value(z_31765)}; invoke(t58032, NM(523), SITE(36150), t58033, uint32_t(2)); }); }), f3565(p_31788, H7_31776, K2_31763, Q6_31764, z_31765)}; invoke(t58030, NM(276), SITE(36151), t58031, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t58036 = ({ const Value t58034 = K2_31763; ({ const Value t58035[] = {get(K2_31763, NM(49), SITE(36152)), Value(0.45)}; invoke(t58034, NM(479), SITE(36153), t58035, uint32_t(2)); }); }); set(c2_31766, NM(289), t58036, SITE(36154)); t58036; });
(void)({ const Value t58037 = c2_31766; invoke(t58037, NM(291), SITE(36155), nullptr, uint32_t(0)); });
(void)({ const Value t58038 = c2_31766; invoke(t58038, NM(119), SITE(36156), nullptr, uint32_t(0)); });
(void)({ const Value t58039 = c2_31766; ({ const Value t58040[] = {({ const Value t58041 = K2_31763; ({ const Value t58042[] = {Value(a2_31773), Value(z_31765)}; invoke(t58041, NM(523), SITE(36157), t58042, uint32_t(2)); }); }), f3565(Value(a2_31773), H7_31776, K2_31763, Q6_31764, z_31765)}; invoke(t58039, NM(326), SITE(36158), t58040, uint32_t(2)); }); });
(void)({ const Value t58043 = c2_31766; ({ const Value t58044[] = {({ const Value t58045 = K2_31763; ({ const Value t58046[] = {Value(b_31774), Value(z_31765)}; invoke(t58045, NM(523), SITE(36159), t58046, uint32_t(2)); }); }), f3565(Value(b_31774), H7_31776, K2_31763, Q6_31764, z_31765)}; invoke(t58043, NM(276), SITE(36160), t58044, uint32_t(2)); }); });
(void)({ const Value t58047 = c2_31766; ({ const Value t58048[] = {({ const Value t58049 = K2_31763; ({ const Value t58050[] = {Value(b_31774), Value(z_31765)}; invoke(t58049, NM(523), SITE(36161), t58050, uint32_t(2)); }); }), f3565(Value(b_31774), (H7_31776 - 2.0), K2_31763, Q6_31764, z_31765)}; invoke(t58047, NM(276), SITE(36162), t58048, uint32_t(2)); }); });
(void)({ const Value t58051 = c2_31766; ({ const Value t58052[] = {({ const Value t58053 = K2_31763; ({ const Value t58054[] = {Value(a2_31773), Value(z_31765)}; invoke(t58053, NM(523), SITE(36163), t58054, uint32_t(2)); }); }), f3565(Value(a2_31773), (H7_31776 - 2.0), K2_31763, Q6_31764, z_31765)}; invoke(t58051, NM(276), SITE(36164), t58052, uint32_t(2)); }); });
(void)({ const Value t58055 = st6_31778; set(c2_31766, NM(27), t58055, SITE(36165)); t58055; });
(void)({ const Value t58056 = c2_31766; invoke(t58056, NM(204), SITE(36166), nullptr, uint32_t(0)); });
(void)({ const Value t58057 = ln_31779; set(c2_31766, NM(289), t58057, SITE(36167)); t58057; });
(void)({ const Value t58058 = c2_31766; invoke(t58058, NM(291), SITE(36168), nullptr, uint32_t(0)); });
(void)({ const Value t58061 = ({ const Value t58059 = K2_31763; ({ const Value t58060[] = {G.WARM21_3648, Value(0.95)}; invoke(t58059, NM(479), SITE(36169), t58060, uint32_t(2)); }); }); set(c2_31766, NM(27), t58061, SITE(36170)); t58061; });
{ double X_31789 = (std::ceil((a2_31773 / 18.0)) * 18.0);
for (; (X_31789 < b_31774); (void)(X_31789 = (X_31789 + 18.0))) {
(void)({ const Value t58063 = c2_31766; ({ const Value t58064[] = {Value((num(({ const Value t58065 = K2_31763; ({ const Value t58066[] = {Value(X_31789), Value(z_31765)}; invoke(t58065, NM(523), SITE(36171), t58066, uint32_t(2)); }); })) - 0.8)), f3565(Value(X_31789), (H7_31776 + 3.0), K2_31763, Q6_31764, z_31765), Value(1.6), Value(1.6)}; invoke(t58063, NM(46), SITE(36172), t58064, uint32_t(4)); }); });
} }
for (Walk t58067(listed({Value(1.0), Value((-1.0))})); t58067.next();) { Value d_31790 = t58067.now();
{
(void)({ const Value t58070 = ({ const Value t58068 = K2_31763; ({ const Value t58069[] = {(less(d_31790, Value(0.0), 1) ? G.WHITE20_3702 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t58068, NM(479), SITE(36173), t58069, uint32_t(2)); }); }); set(c2_31766, NM(27), t58070, SITE(36174)); t58070; });
double off3_31791 = ((num(d_31790) * 13.0) * num(time_31769));
{ double i_31792 = std::floor(((a2_31773 - off3_31791) / 37.0));
for (; (i_31792 <= std::ceil(((b_31774 - off3_31791) / 37.0))); (i_31792 = (i_31792 + 1.0))) {
if (less(({ const Value t58072[] = {get(Q6_31764, NM(516), SITE(36175)), add(Value(7640.0), d_31790), Value(i_31792)}; call(G.hash_268, undefined, t58072, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t58073 = c2_31766; ({ const Value t58074[] = {({ const Value t58075 = K2_31763; ({ const Value t58076[] = {Value(((i_31792 * 37.0) + off3_31791)), Value(z_31765)}; invoke(t58075, NM(523), SITE(36176), t58076, uint32_t(2)); }); }), f3565(get(K2_31763, NM(103), SITE(36177)), (H7_31776 + 0.6), K2_31763, Q6_31764, z_31765), Value(2.2), Value(1.4)}; invoke(t58073, NM(46), SITE(36178), t58074, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// streetPieces 118745
Value f3617(Value K2_32134) { Globals& G = *now_; 
Value out10_32135 = Value(array()); const Value t58900 = K2_32134; needObject(t58900); Value X0_32136 = get(t58900, NM(613), SITE(36747)); Value X1_32137 = get(t58900, NM(614), SITE(36748)); Value world_32138 = get(t58900, NM(515), SITE(36749));
Value t_32140 = ({ const Value t58901[] = {world_32138, get(K2_32134, NM(103), SITE(36750))}; call(G.underAt_3630, undefined, t58901, uint32_t(2)); });
if (truthy(t_32140)) {
{
for (Walk t58902(get(t_32140, NM(102), SITE(36751))); t58902.next();) { Value h4_32143 = t58902.now();
if ((less(get(h4_32143, NM(129), SITE(36752)), X0_32136, 1) && less(get(h4_32143, NM(60), SITE(36753)), X1_32137, 0))) {
(void)f3618(({ const Value t58903[] = {world_32138, h4_32143}; call(G.hallPlace_3712, undefined, t58903, uint32_t(2)); }), X0_32136, X1_32137, world_32138, out10_32135, K2_32134);
}
}
}
}
for (Walk t58904(({ const Value t58905[] = {world_32138, X0_32136, X1_32137}; call(G.domesNear_3641, undefined, t58905, uint32_t(3)); })); t58904.next();) { Value d_32144 = t58904.now();
(void)f3618(({ const Value t58906[] = {world_32138, d_32144}; call(G.domePlace_3713, undefined, t58906, uint32_t(2)); }), X0_32136, X1_32137, world_32138, out10_32135, K2_32134);
}
return out10_32135;
}
// function 119847
Value w3688(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32718 = c.fn->held_()[0]; const double i_32719 = num(c.fn->held_()[1]);   
Value l_32720 = Value(array()); Value u_32721 = ({ const Value t60102[] = {q2_32718, Value(i_32719)}; call(G.role_3783, undefined, t60102, uint32_t(2)); }); double n3_32722 = (equal(u_32721, Value(3.0)) ? 5.0 : (equal(u_32721, Value(4.0)) ? 2.0 : 1.0)); Value a2_32723 = add(element(get(q2_32718, NM(1718), SITE(37440)), i_32719), Value(7.0)); double w_32724 = (({ Value t60103 = element(get(q2_32718, NM(1718), SITE(37441)), (i_32719 + 1.0)); (num(t60103) - num(element(get(q2_32718, NM(1718), SITE(37442)), i_32719))); }) - 14.0); double sd_32725 = ((num(({ const Value t60104[] = {q2_32718}; call(G.sum2_3795, undefined, t60104, uint32_t(1)); })) * 10.0) + i_32719);
{ Box* e_32726 = box(Value(0.0));
for (bool t60105 = false;; t60105 = true) { if (t60105) { e_32726 = box(e_32726->v); (e_32726->v = Value((num(e_32726->v) + 1.0)));
 } if (!less(e_32726->v, Value(n3_32722), 0)) break;
{
Value X_32728 = add(a2_32723, Value(((w_32724 * num(({ Value t60106 = add(e_32726->v, Value(0.2)); add(t60106, Value((0.6 * num(f3689(1.0, sd_32725, e_32726))))); }))) / n3_32722)));
(void)({ const Value t60107 = l_32720; ({ const Value t60108[] = {made(SHAPE(591), {X_32728, Value((37.1 + (0.4 * num(f3689(2.0, sd_32725, e_32726))))), Value(std::floor((num(f3689(3.0, sd_32725, e_32726)) * 1000000.0))), Value((less(f3689(4.0, sd_32725, e_32726), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32721, Value(3.0), 0) || (equal(u_32721, Value(3.0)) && (Jmod(num(e_32726->v), 2.0) == 0.0)))), (equal(u_32721, Value(3.0)) ? ({ Value t60109 = listed({TX(635), TX(637), TX(1213), TX(636), TX(635)}); element(t60109, e_32726->v); }) : ({ Value t60110 = listed({TX(1380), TX(1213), TX(929), TX(117)}); element(t60110, std::floor((4.0 * num(f3689(5.0, sd_32725, e_32726))))); })), Value((equal(u_32721, Value(3.0)) && equal(e_32726->v, Value(1.0)))), Value(equal(u_32721, Value(4.0)))})}; invoke(t60107, NM(2), SITE(37443), t60108, uint32_t(1)); }); });
if ((equal(u_32721, Value(3.0)) && equal(e_32726->v, Value(0.0)))) {
(void)({ const Value t60111 = l_32720; ({ const Value t60112[] = {made(SHAPE(592), {add(X_32728, Value(1.1)), Value(37.3), Value(std::floor((num(f3689(6.0, sd_32725, e_32726)) * 1000000.0))), Value((-1.0)), TX(635)})}; invoke(t60111, NM(2), SITE(37444), t60112, uint32_t(1)); }); });
}
if ((equal(u_32721, Value(3.0)) && equal(e_32726->v, Value(3.0)))) {
(void)({ const Value t60113 = l_32720; ({ const Value t60114[] = {made(SHAPE(593), {Value((num(X_32728) - 1.0)), Value(37.2), Value(std::floor((num(f3689(7.0, sd_32725, e_32726)) * 1000000.0))), Value(1.0), TX(637), Value(1.0)})}; invoke(t60113, NM(2), SITE(37445), t60114, uint32_t(1)); }); });
}
}
} }
return l_32720;
}
// function 120899
Value w3718(const Call& c) { (void)c;     Value v_32928 = c[0]; 
return Value((num(v_32928) * 0.62));
}
// trail 121077
Value f3735(Value K2_33080, Value o_33081, Value x_33082, Value y_33083, Value m3_33084) { Globals& G = *now_; 
double v_33085 = std::fabs(num(({ const Value t60855 = get(o_33081, NM(296), SITE(37923)); truthy(t60855) ? t60855 : Value(0.0); })));
if (truthy(({ const Value t60857 = ({ const bool t60856 = (v_33085 < 4.0); t60856 ? Value(t60856) : get(o_33081, NM(442), SITE(37924)); }); truthy(t60857) ? t60857 : get(K2_33080, NM(528), SITE(37925)); }))) {
return undefined;
}
Value X_33086 = get(o_33081, NM(103), SITE(37926)); Value roof6_33087 = ({ const Value t60858[] = {get(K2_33080, NM(515), SITE(37927)), X_33086}; call(G.roofOver_3633, undefined, t60858, uint32_t(2)); });
if (truthy(({ const Value t60868 = ({ const Value t60865 = ({ const Value t60861 = roof6_33087; truthy(t60861) ? t60861 : ({ const Value t60859 = G.FLOATS_3816; ({ const Value t60860[] = {get(o_33081, NM(152), SITE(37928))}; invoke(t60859, NM(84), SITE(37929), t60860, uint32_t(1)); }); }); }); truthy(t60865) ? t60865 : get(({ Value t60864 = get(K2_33080, NM(619), SITE(37930)); element(t60864, get(({ const Value t60862 = get(K2_33080, NM(515), SITE(37931)); ({ const Value t60863[] = {X_33086}; invoke(t60862, NM(455), SITE(37932), t60863, uint32_t(1)); }); }), NM(199), SITE(37933))); }), NM(462), SITE(37934)); }); truthy(t60868) ? t60868 : ({ const Value t60866 = get(K2_33080, NM(450), SITE(37935)); ({ const Value t60867[] = {Value(function(w3736, "", 1, {X_33086}, 2))}; invoke(t60866, NM(73), SITE(37936), t60867, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60869 = K2_33080; needObject(t60869); Value c2_33088 = get(t60869, NM(186), SITE(37937)); Value L5_33089 = get(t60869, NM(207), SITE(37938)); Value css12_33090 = get(t60869, NM(479), SITE(37939)); Value mixc18_33091 = get(t60869, NM(480), SITE(37940)); Value time_33092 = get(t60869, NM(507), SITE(37941)); Value len3_33093 = ({ const Value t60870 = get(o_33081, NM(85), SITE(37942)); truthy(t60870) ? t60870 : Value(4.5); }); Value d_33094 = ({ const Value t60871 = get(o_33081, NM(370), SITE(37943)); truthy(t60871) ? t60871 : Value(1.0); }); double much2_33095 = ({ Value t60874 = ({ const Value t60872[] = {Value((v_33085 / 32.0))}; call(G.clamp4_264, undefined, t60872, uint32_t(1)); }); (num(t60874) * (0.55 + (0.45 * num(({ const Value t60873[] = {get(get(K2_33080, NM(515), SITE(37944)), NM(516), SITE(37945)), Value(3600.0), Value((num(X_33086) / 90.0))}; call(G.noise_269, undefined, t60873, uint32_t(3)); }))))); }); Value col_33096 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_33097 = (Jsign(num(({ const Value t60875 = get(o_33081, NM(296), SITE(37946)); truthy(t60875) ? t60875 : Value(1.0); }))) * num(d_33094)); Value H7_33098 = get(get(K2_33080, NM(515), SITE(37947)), NM(42), SITE(37948)); bool own9_33099 = !!truthy(get(o_33081, NM(459), SITE(37949))); Value l_33100 = ({ const Value t60876[] = {get(K2_33080, NM(515), SITE(37950)), (own9_33099 ? TX(195) : ({ const Value t60877 = get(o_33081, NM(80), SITE(37951)); !t60877.none() ? t60877 : Value(5.0); })), Value((num(X_33086) - ((dir_33097 * num(len3_33093)) * 0.36))), Value((dir_33097 * v_33085)), time_33092, made(SHAPE(601), {Value((own9_33099 ? 90.0 : 36.0)), Value((own9_33099 ? 40.0 : 22.0)), Value(function(w3737, "much", 1, {Value(v_33085), K2_33080}, 2)), Value(function(w3738, "r", 2, {o_33081}, 2))})}; call(G.fly2_7822, undefined, t60876, uint32_t(6)); }); Value y02_33101 = ({ const Value t60878[] = {X_33086}; call(H7_33098, undefined, t60878, uint32_t(1)); });
(void)({ const Value t60879 = c2_33088; invoke(t60879, NM(119), SITE(37952), nullptr, uint32_t(0)); });
for (Walk t60880(l_33100); t60880.next();) { Value g_33106 = t60880.now();
{
const Value t60882 = listOf(({ const Value t60881[] = {g_33106, time_33092}; call(G.place3_3603, undefined, t60881, uint32_t(2)); })); Value gx_33107 = element(t60882, 0.0); Value gh_33108 = element(t60882, 1.0); double e_33109 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_33106, NM(472), SITE(37953))))) * num(m3_33084)));
(void)({ const Value t60883 = c2_33088; ({ const Value t60884[] = {Value((num(add(x_33082, Value(((num(gx_33107) - num(X_33086)) * num(m3_33084))))) - (e_33109 / 2.0))), Value(((num(y_33083) - ((num(add(({ const Value t60885[] = {gx_33107}; call(H7_33098, undefined, t60885, uint32_t(1)); }), gh_33108)) - num(y02_33101)) * num(m3_33084))) - (e_33109 / 2.0))), Value((e_33109 * 1.3)), Value(e_33109)}; invoke(t60883, NM(120), SITE(37954), t60884, uint32_t(4)); }); });
}
}
(void)({ const Value t60890 = ({ const Value t60886[] = {({ const Value t60887[] = {({ const Value t60888 = L5_33089; ({ const Value t60889[] = {col_33096}; invoke(t60888, NM(193), SITE(37955), t60889, uint32_t(1)); }); }), G.WHITE24_3852, Value(0.1)}; call(mixc18_33091, undefined, t60887, uint32_t(3)); }), Value(0.8)}; call(css12_33090, undefined, t60886, uint32_t(2)); }); set(c2_33088, NM(27), t60890, SITE(37956)); t60890; });
(void)({ const Value t60891 = c2_33088; invoke(t60891, NM(204), SITE(37957), nullptr, uint32_t(0)); });
return undefined;
}
Value w3735(const Call& c) { (void)c;  return Value(f3735(c[0], c[1], c[2], c[3], c[4])); }
// function 123035
Value w3813(const Call& c) { (void)c;   const double G23_33657 = num(c.fn->held_()[0]); const Value s2_33668 = c.fn->held_()[1];  Value p_33681 = c[0]; Value q2_33682 = c[1]; 
return Value(({ double t62064 = std::fabs(((num(add(q2_33682, Value(0.5))) * G23_33657) - num(s2_33668))); (t62064 - std::fabs(((num(add(p_33681, Value(0.5))) * G23_33657) - num(s2_33668)))); }));
}
// planned 123165
Value f3816(Value K2_33690, Value key7_33691) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3987, NM(1204), SITE(38666)), K2_33690)) {
{
(void)(G.PLAN_3987 = Value(object()));
Value near14_33692 = f3817(K2_33690, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1994), null, undefined);
(void)(G.PLAN_3987 = made(SHAPE(609), {K2_33690, get(near14_33692, NM(143), SITE(38667)), get(({ Value t62071 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t62072 = get(near14_33692, NM(1577), SITE(38668)); f3817(K2_33690, t62071, TX(2393), t62072, element(get(near14_33692, NM(143), SITE(38669)), 900.0)); }), NM(143), SITE(38670))}));
}
}
return element(G.PLAN_3987, key7_33691);
}
// function 123746
Value w3877(const Call& c) { (void)c;     Value v_34156 = c[0]; 
return Value((num(v_34156) * 0.74));
}
// up6 123831
Value f3897(double d_34251, double H7_34196, Value a0_34219, Value b0_34220) { 
return Value(function(w3898, "", 1, {Value(d_34251), Value(H7_34196), a0_34219, b0_34220}, 2));
}
// r4 129506
Value f4064(double e_35621, Value sd_35600, Value n3_35613, double j_35615) { Globals& G = *now_; 
return ({ const Value t67032[] = {sd_35600, Value(((1920.0 + (num(n3_35613) * 20.0)) + e_35621)), Value(j_35615)}; call(G.hash_268, undefined, t67032, uint32_t(3)); });
}
// function 130211
Value w4186(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36365 = c[0]; 
return ({ const Value t68278[] = {sc_36286, get(e_36365, NM(1204), SITE(42060))}; call(G.A__4232, undefined, t68278, uint32_t(2)); });
}
// function 130589
Value w4253(const Call& c) { (void)c;   Box* s2_36907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36923 = c[0]; 
return Value((({ Value t69122 = s2_36907->v; less(t69122, Value((num(get(q2_36923, NM(103), SITE(42658))) - 14.0)), 1); }) && ({ Value t69123 = s2_36907->v; less(t69123, add(get(q2_36923, NM(101), SITE(42659)), Value(14.0)), 0); })));
}
// function 130632
Value w4265(const Call& c) { (void)c;     Value i_36999 = c[0]; 
return Value(((((((equal(get(i_36999, NM(83), SITE(42775)), TX(614)) || equal(get(i_36999, NM(83), SITE(42776)), TX(594))) || equal(get(i_36999, NM(83), SITE(42777)), TX(486))) || equal(get(i_36999, NM(83), SITE(42778)), TX(369))) || equal(get(i_36999, NM(83), SITE(42779)), TX(592))) || equal(get(i_36999, NM(83), SITE(42780)), TX(61))) || equal(get(i_36999, NM(83), SITE(42781)), TX(595))));
}
// W9 130910
Value f4324(Value X_37366, Value d_37367) { 
return listed({X_37366, d_37367});
}
// function 131545
Value w4364(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37710 = c.fn->held_()[0];   
Value z_37717 = ({ const Value t70426[] = {S44_37710}; call(G.wordSize_2100, undefined, t70426, uint32_t(1)); }); Value d_37718 = (truthy(get(S44_37710, NM(627), SITE(43560))) ? add(get(S44_37710, NM(174), SITE(43558)), Value(0.12)) : Value((num(get(S44_37710, NM(174), SITE(43559))) - 0.02))); double O2_37719 = (num(({ Value t70427 = get(S44_37710, NM(1095), SITE(43561)); add(t70427, get(S44_37710, NM(1096), SITE(43562))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37710, NM(60), SITE(43563))) - 0.04)), Value(O2_37719), ({ Value t70430 = ({ const Value t70428 = S44_37710; ({ const Value t70429[] = {Value(O2_37719)}; invoke(t70428, NM(140), SITE(43564), t70429, uint32_t(1)); }); }); add(t70430, (truthy(get(S44_37710, NM(627), SITE(43566))) ? get(S44_37710, NM(174), SITE(43565)) : d_37718)); }), z_37717}), listed({Value(1.0), Value((num(({ Value t70431 = get(S44_37710, NM(60), SITE(43567)); add(t70431, get(S44_37710, NM(129), SITE(43568))); })) / 2.0)), Value((num(get(S44_37710, NM(1095), SITE(43569))) - 0.04)), add(({ const Value t70432 = S44_37710; ({ const Value t70433[] = {get(S44_37710, NM(1095), SITE(43570))}; invoke(t70432, NM(140), SITE(43571), t70433, uint32_t(1)); }); }), d_37718), z_37717})});
}
// function 132673
Value w4433(const Call& c) { (void)c;   const double f3_38403 = num(c.fn->held_()[0]);  Value e_38404 = c[0]; 
return Value((num(e_38404) * f3_38403));
}
// function 132868
Value w4444(const Call& c) { (void)c;   const Value c2_38356 = c.fn->held_()[0];  const Value t71586 = listOf(c[0]); Value x_38484 = element(t71586, 0.0); Value y_38485 = element(t71586, 1.0); Value i_38486 = c[1]; 
return (truthy(i_38486) ? ({ const Value t71587 = c2_38356; ({ const Value t71588[] = {x_38484, y_38485}; invoke(t71587, NM(276), SITE(44107), t71588, uint32_t(2)); }); }) : ({ const Value t71589 = c2_38356; ({ const Value t71590[] = {x_38484, y_38485}; invoke(t71589, NM(326), SITE(44108), t71590, uint32_t(2)); }); }));
}
// function 135232
Value w4518(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38838 = num(c.fn->held_()[0]); const Value S110_38839 = c.fn->held_()[1]; const Value P15_38836 = c.fn->held_()[2]; const double step5_38843 = num(c.fn->held_()[3]); const Value at19_38837 = c.fn->held_()[4];  Value q2_38949 = c[0]; 
return ((less(element(q2_38949, 0.0), Value((S03_38838 - 0.000001)), 3) && ({ Value t72368 = element(q2_38949, 0.0); less(t72368, add(S110_38839, Value(0.000001)), 2); })) ? ({ Value t72367 = ({ const Value t72365[] = {Value(S03_38838), ({ const Value t72366[] = {S110_38839, element(q2_38949, 0.0)}; call(G.min10_4418, undefined, t72366, uint32_t(2)); })}; call(G.max10_4419, undefined, t72365, uint32_t(2)); }); f4502(t72367, element(q2_38949, 1.0), P15_38836, S03_38838, step5_38843, at19_38837); }) : null);
}
// apart3 137695
Value f4592(Value l_39656) { 
Value box11_39657 = ({ const Value t73697 = l_39656; ({ const Value t73698[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t73697, NM(16), SITE(45427), t73698, uint32_t(1)); }); }); double G23_39659 = 0.05;
Value by3_39661 = ({ const Value t73703 = ({ const Value t73701 = ({ const Value t73699 = l_39656; ({ const Value t73700[] = {Value(function(w4597, "", 2, {}, 2))}; invoke(t73699, NM(16), SITE(45428), t73700, uint32_t(1)); }); }); ({ const Value t73702[] = {Value(function(w4598, "", 1, {l_39656}, 2))}; invoke(t73701, NM(70), SITE(45429), t73702, uint32_t(1)); }); }); ({ const Value t73704[] = {Value(function(w4599, "", 2, {l_39656}, 2))}; invoke(t73703, NM(78), SITE(45430), t73704, uint32_t(1)); }); });
(void)({ const Value t73705 = by3_39661; ({ const Value t73706[] = {Value(function(w4600, "", 2, {l_39656, by3_39661, Value(G23_39659), box11_39657}, 2))}; invoke(t73705, NM(21), SITE(45431), t73706, uint32_t(1)); }); });
return undefined;
}
// meet 139830
Value f4822(Value w_40951, Value m3_40952) { Globals& G = *now_; 
Value o_40953 = ({ const Value t75923 = global(NM(50), SITE(47288)); ({ const Value t75924[] = {w_40951}; invoke(t75923, NM(1616), SITE(47289), t75924, uint32_t(1)); }); }); Value WAY7_40954 = (equal(({ Value t75926; t75926 = ({ const Value t75930 = ({ Value t75929 = G.SITES_4406; element(t75929, ({ const Value t75928 = get(m3_40952, NM(1903), SITE(47290)); truthy(t75928) ? t75928 : ({ const Value t75927[] = {w_40951}; call(G.idOf2_4416, undefined, t75927, uint32_t(1)); }); })); }); if (t75930.none()) goto L75925; get(t75930, NM(724), SITE(47291)); }); L75925: t75926; }), TX(917)) ? G.LANE5_4617 : G.STRIP3_4616); Value H0_40955 = ({ const Value t75931 = w_40951; ({ const Value t75932[] = {get(m3_40952, NM(103), SITE(47292))}; invoke(t75931, NM(42), SITE(47293), t75932, uint32_t(1)); }); }); Value a0_40956 = ({ const Value t75933 = w_40951; ({ const Value t75934[] = {get(m3_40952, NM(103), SITE(47294))}; invoke(t75933, NM(669), SITE(47295), t75934, uint32_t(1)); }); }); Value height_40958 = Value(function(w4824, "height", 1, {H0_40955, w_40951, m3_40952}, 2));
(void)({ const Value t75936 = m3_40952; Value t75935 = get(t75936, NM(1903), SITE(47296)); if (!truthy(t75935)) { t75935 = ({ const Value t75937[] = {w_40951}; call(G.idOf2_4416, undefined, t75937, uint32_t(1)); }); set(t75936, NM(1903), t75935, SITE(47297)); } t75935; });
return ({ const Value t75938 = global(NM(50), SITE(47298)); ({ const Value t75939[] = {o_40953, made(SHAPE(723), {m3_40952, ({ Value t75940 = G.SITES_4406; element(t75940, get(m3_40952, NM(1903), SITE(47299))); }), a0_40956, height_40958, Value(function(w4825, "heading", 0, {a0_40956}, 2)), Value(function(w4826, "sky", 1, {w_40951, a0_40956}, 2)), Value(function(w4827, "across", 0, {WAY7_40954}, 2)), Value(function(w4828, "z", 2, {WAY7_40954}, 2)), Value(function(w4829, "lanes", 0, {}, 2)), Value(function(w4830, "lanesEach", 0, {}, 2)), Value(function(w4831, "blind", 0, {}, 2)), Value(function(w4832, "made", 0, {}, 2)), Value(function(w4833, "wires", 0, {}, 2)), Value(function(w4834, "list", 3, {w_40951}, 2)), null, null, Value(function(w4835, "at", 2, {w_40951, height_40958, a0_40956, H0_40955, m3_40952}, 0))})}; invoke(t75938, NM(55), SITE(47300), t75939, uint32_t(2)); }); });
}
Value w4822(const Call& c) { (void)c;  return Value(f4822(c[0], c[1])); }
// relit 140609
Value f4924(Value sc_41644) { Globals& G = *now_; 
Value st6_41645 = get(sc_41644, NM(268), SITE(47984)); Value c2_41646 = ({ const Value t77150 = st6_41645; Value t77149 = get(t77150, NM(1935), SITE(47985)); if (!truthy(t77149)) { t77149 = ({ const Value t77151 = global(NM(5), SITE(47987)); ({ const Value t77152[] = {TX(19)}; invoke(t77151, NM(41), SITE(47988), t77152, uint32_t(1)); }); }); set(t77150, NM(1935), t77149, SITE(47986)); } t77149; }); double x02_41647 = (G.W6_4663 * 0.575); double u_41648 = (G.H5_4664 / 46.0);
if (!truthy(get(st6_41645, NM(1936), SITE(47989)))) {
return undefined;
}
(void)({ const double t77153 = G.W6_4663; set(c2_41646, NM(29), Value(t77153), SITE(47990)); t77153; });
(void)({ const double t77154 = G.H5_4664; set(c2_41646, NM(42), Value(t77154), SITE(47991)); t77154; });
Value g_41651 = ({ const Value t77155 = c2_41646; ({ const Value t77156[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77155, NM(43), SITE(47992), t77156, uint32_t(2)); }); });
Box* wood5_41652 = box(TX(2)); Box* steel_41653 = box(TX(2));
(void)({ const Value t77157 = st6_41645; ({ const Value t77158[] = {({ const Value t77160 = ({ const Value t77159 = get(st6_41645, NM(81), SITE(47993)); !t77159.none() ? t77159 : get(sc_41644, NM(461), SITE(47994)); }); !t77160.none() ? t77160 : Value(0.0); }), Value(function(w4927, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41652), 0), Value(reinterpret_cast<uint64_t>(steel_41653), 0)}, 2))}; invoke(t77157, NM(1937), SITE(47995), t77158, uint32_t(2)); }); });
(void)({ const Value t77161 = wood5_41652->v; set(g_41651, NM(27), t77161, SITE(47996)); t77161; });
(void)({ const Value t77162 = g_41651; ({ const Value t77163[] = {Value(0.0), Value(((G.H5_4664 / 2.0) - 24.0)), Value((G.W6_4663 * 0.12)), Value(48.0)}; invoke(t77162, NM(46), SITE(47997), t77163, uint32_t(4)); }); });
(void)({ const Value t77164 = steel_41653->v; set(g_41651, NM(289), t77164, SITE(47998)); t77164; });
(void)({ const double t77165 = 2.0; set(g_41651, NM(290), Value(t77165), SITE(47999)); t77165; });
(void)({ const Value t77166 = g_41651; invoke(t77166, NM(119), SITE(48000), nullptr, uint32_t(0)); });
Value line10_41654 = Value(function(w4929, "line10", 0, {g_41651, Value(x02_41647), Value(u_41648)}, 2));
(void)({ const Value t77167[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41654, undefined, t77167, uint32_t(5)); });
for (Walk t77168(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77168.next();) { const Value t77169 = listOf(t77168.now()); Value y_41665 = element(t77169, 0.0); Value q2_41666 = element(t77169, 1.0);
{
(void)({ const Value t77170[] = {listed({Value((-num(q2_41666))), y_41665}), listed({q2_41666, y_41665})}; call(line10_41654, undefined, t77170, uint32_t(2)); });
(void)({ const Value t77171[] = {listed({Value((-num(q2_41666))), y_41665}), listed({Value(0.0), add(y_41665, Value(2.2))}), listed({q2_41666, y_41665})}; call(line10_41654, undefined, t77171, uint32_t(3)); });
}
}
{ double e_41667 = 0.0;
for (; (e_41667 < 4.0); (e_41667 = (e_41667 + 1.0))) {
{
double a2_41668 = (e_41667 * 7.4); double b_41669 = (a2_41668 + 7.4);
(void)({ const Value t77173[] = {listed({Value((-f4931(a2_41668))), Value(a2_41668)}), listed({Value(f4931(b_41669)), Value(b_41669)})}; call(line10_41654, undefined, t77173, uint32_t(2)); });
(void)({ const Value t77174[] = {listed({Value(f4931(a2_41668)), Value(a2_41668)}), listed({Value((-f4931(b_41669))), Value(b_41669)})}; call(line10_41654, undefined, t77174, uint32_t(2)); });
}
} }
(void)({ const Value t77175 = g_41651; invoke(t77175, NM(291), SITE(48001), nullptr, uint32_t(0)); });
(void)({ const Value t77176 = get(sc_41644, NM(537), SITE(48002)); ({ const Value t77177[] = {get(st6_41645, NM(1936), SITE(48003)), c2_41646}; invoke(t77176, NM(204), SITE(48004), t77177, uint32_t(2)); }); });
return undefined;
}
// clearOf 140792
Value w4948(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41812 = c.fn->held_()[0];  Value X_41815 = c[0]; Value r4_41816 = c[1]; 
return ({ const Value t77409[] = {list5_41812, X_41815, r4_41816}; call(G.clear_999, undefined, t77409, uint32_t(3)); });
}
// spot7 140956
Value f4990(double X_42043, Value z_42044, Value side8_42045, Value sc_41993, Value out10_41997) { 
Value p_42046 = ({ const Value t77714 = sc_41993; ({ const Value t77715[] = {Value(X_42043), out10_41997}; invoke(t77714, NM(178), SITE(48330), t77715, uint32_t(2)); }); }); double o_42047 = (less(side8_42045, Value(0.0), 0) ? (num(z_42044) - 30.0) : (num(add(get(p_42046, NM(774), SITE(48331)), z_42044)) - 47.5));
return made(SHAPE(739), {p_42046, Value(o_42047), ({ const Value t77716 = sc_41993; ({ const Value t77717[] = {p_42046, side8_42045, Value(o_42047), Value(X_42043)}; invoke(t77716, NM(775), SITE(48332), t77717, uint32_t(4)); }); }), Value(function(w4991, "e", 1, {p_42046, side8_42045, Value(o_42047), out10_41997}, 2))});
}
// function 144220
Value w5037(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42288 = c.fn->held_()[1]; const Value l_42286 = c.fn->held_()[2]; const Value e_42292 = c.fn->held_()[3];  Value v_42294 = c[0]; Value i_42295 = c[1]; 
while ((({ Value t78081 = h4_42293->v; less(t78081, Value((num(lengthOf(have3_42288, SITE(48507))) - 1.0)), 0); }) && less(element(have3_42288, add(h4_42293->v, Value(1.0))), i_42295, 2))) {
(h4_42293->v = Value((num(h4_42293->v) + 1.0)));
}
Value a2_42296 = element(have3_42288, h4_42293->v); Value b_42297 = element(have3_42288, ({ double t78082 = (num(lengthOf(have3_42288, SITE(48508))) - 1.0); Jmin(t78082, num(add(h4_42293->v, Value(1.0)))); }));
return ((less(i_42295, a2_42296, 2) || equal(a2_42296, b_42297)) ? element(element(l_42286, a2_42296), e_42292) : ({ const Value t78083[] = {element(element(l_42286, a2_42296), e_42292), element(element(l_42286, b_42297), e_42292), Value(({ double t78084 = (num(i_42295) - num(a2_42296)); (t78084 / (num(b_42297) - num(a2_42296))); }))}; call(G.mix3_265, undefined, t78083, uint32_t(3)); }));
}
// function 144848
Value w5146(const Call& c) { (void)c;   const double kS_42572 = num(c.fn->held_()[0]); const double S44_42564 = num(c.fn->held_()[1]); const double sideY_42573 = num(c.fn->held_()[2]); const double TT_42566 = num(c.fn->held_()[3]);  Value p_42938 = c[0]; 
return ({ Value t79565 = element(p_42938, 2.0); f5117(t79565, element(p_42938, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); });
}
// put7 147998
Value f5318(Value p_43939, Value o_43940, Value y_43941, double x_43942, double along4_43943, Value a2_43944, Value b_43945, Value c2_43946, Value d_43947, Value q2_43948, Value E2_43934, Box* n3_43935) { Globals& G = *now_; 
(void)({ Value t80559 = G.B13_4910; double t80560 = ({ const double t80557 = num(n3_43935->v); n3_43935->v = Value((t80557 + 1.0)); t80557; }); ({ const double t80558 = ({ Value t80556 = ({ Value t80555 = get(p_43939, NM(7), SITE(49938)); add(t80555, Value((std::cos(num(get(p_43939, NM(60), SITE(49939)))) * num(o_43940)))); }); (num(t80556) - num(element(E2_43934, 0.0))); }); put(t80559, Value(t80560), Value(t80558)); t80558; }); });
(void)({ Value t80563 = G.B13_4910; double t80564 = ({ const double t80561 = num(n3_43935->v); n3_43935->v = Value((t80561 + 1.0)); t80561; }); ({ const double t80562 = (num(y_43941) - num(element(E2_43934, 1.0))); put(t80563, Value(t80564), Value(t80562)); t80562; }); });
(void)({ Value t80569 = G.B13_4910; double t80570 = ({ const double t80567 = num(n3_43935->v); n3_43935->v = Value((t80567 + 1.0)); t80567; }); ({ const double t80568 = ({ Value t80566 = ({ Value t80565 = get(p_43939, NM(522), SITE(49940)); add(t80565, Value((std::sin(num(get(p_43939, NM(60), SITE(49941)))) * num(o_43940)))); }); (num(t80566) - num(element(E2_43934, 2.0))); }); put(t80569, Value(t80570), Value(t80568)); t80568; }); });
(void)({ Value t80573 = G.B13_4910; ({ const double t80572 = x_43942; put(t80573, Value(({ const double t80571 = num(n3_43935->v); n3_43935->v = Value((t80571 + 1.0)); t80571; })), Value(t80572)); t80572; }); });
(void)({ Value t80576 = G.B13_4910; ({ const double t80575 = along4_43943; put(t80576, Value(({ const double t80574 = num(n3_43935->v); n3_43935->v = Value((t80574 + 1.0)); t80574; })), Value(t80575)); t80575; }); });
(void)({ Value t80579 = G.B13_4910; ({ const Value t80578 = a2_43944; put(t80579, Value(({ const double t80577 = num(n3_43935->v); n3_43935->v = Value((t80577 + 1.0)); t80577; })), t80578); t80578; }); });
(void)({ Value t80582 = G.B13_4910; ({ const Value t80581 = b_43945; put(t80582, Value(({ const double t80580 = num(n3_43935->v); n3_43935->v = Value((t80580 + 1.0)); t80580; })), t80581); t80581; }); });
(void)({ Value t80585 = G.B13_4910; ({ const Value t80584 = c2_43946; put(t80585, Value(({ const double t80583 = num(n3_43935->v); n3_43935->v = Value((t80583 + 1.0)); t80583; })), t80584); t80584; }); });
(void)({ Value t80588 = G.B13_4910; ({ const Value t80587 = d_43947; put(t80588, Value(({ const double t80586 = num(n3_43935->v); n3_43935->v = Value((t80586 + 1.0)); t80586; })), t80587); t80587; }); });
{ double i_43949 = 0.0;
for (; (i_43949 < 16.0); (i_43949 = (i_43949 + 1.0))) {
(void)({ Value t80592 = G.B13_4910; double t80593 = ({ const double t80590 = num(n3_43935->v); n3_43935->v = Value((t80590 + 1.0)); t80590; }); ({ const Value t80591 = element(q2_43948, i_43949); put(t80592, Value(t80593), t80591); t80591; }); });
} }
return undefined;
}
// function 148811
Value w5339(const Call& c) { (void)c;     Value c2_44115 = c[0]; 
return Value(double(i32(num(c2_44115)) >> (u32(3.0) & 31)));
}
// much2 162480
Value f5469(Value k_45203, Value said2_45182) { 
return lengthOf(({ const Value t83163 = said2_45182; ({ const Value t83164[] = {Value(function(w5470, "", 1, {k_45203}, 2))}; invoke(t83163, NM(70), SITE(51809), t83164, uint32_t(1)); }); }), SITE(51810));
}
// car3 165641
Value f5516(Value q2_45474) { Globals& G = *now_; 
return (truthy(({ const Value t83688 = get(q2_45474, NM(1146), SITE(52279)); !truthy(t83688) ? t83688 : Value(!truthy(get(q2_45474, NM(1077), SITE(52280)))); })) ? glue({TX(2964), ({ const Value t83687[] = {get(q2_45474, NM(1146), SITE(52278))}; call(G.esc2_5497, undefined, t83687, uint32_t(1)); }), TX(2965)}) : TX(2));
}
// function 171814
Value w5561(const Call& c) { (void)c;   Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45769 = c.fn->held_()[1]; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45784 = c[0]; 
return ({ const bool t84198 = f5621(x2_45784, FAULTS2_45670); t84198 ? Value(t84198) : ({ const Value t84197 = ({ const Value t84196 = get(b_45769, NM(400), SITE(52780)); !truthy(t84196) ? t84196 : Value(!truthy(f5610(b_45769))); }); !truthy(t84197) ? t84197 : Value(equal(get(element(FAULTS2_45670->v, get(x2_45784, NM(116), SITE(52781))), NM(1946), SITE(52782)), TX(178))); }); });
}
// stepOf 172201
Value w5673(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46074 = c[0]; 
return ({ const Value t85052 = get(c2_46074, NM(692), SITE(53629)); !truthy(t85052) ? t85052 : ({ const Value t85050 = get(({ Value t85049 = G.KITS_130; element(t85049, get(get(c2_46074, NM(692), SITE(53630)), NM(152), SITE(53631))); }), NM(885), SITE(53632)); ({ const Value t85051[] = {Value(function(w5674, "", 1, {c2_46074}, 2))}; invoke(t85050, NM(208), SITE(53633), t85051, uint32_t(1)); }); }); });
}
// function 173438
Value w5735(const Call& c) { (void)c;   const Value may_46254 = c.fn->held_()[0]; const Value s2_46304 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value stamp3_46231 = c.fn->held_()[3]; const Value ready7_46241 = c.fn->held_()[4];  Value c2_46316 = c[0]; 
return Value(!truthy(f5722(s2_46304, c2_46316, D11_46228, stamp3_46231, ready7_46241)));
}
// function 173568
Value w5752(const Call& c) { (void)c;   const Value speedOf_46251 = c.fn->held_()[0]; const Value D11_46228 = c.fn->held_()[1];  Value x_46382 = c[0]; Value y_46383 = c[1]; 
return Value(({ Value t85683 = f5718(y_46383, D11_46228); (num(t85683) - num(f5718(x_46382, D11_46228))); }));
}
// phorn 174228
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46573 = c.fn->held_()[0];   
return (truthy(get(({ const Value t86333[] = {get(car3_46573, NM(1028), SITE(54818))}; call(G.hornAt_5883, undefined, t86333, uint32_t(1)); }), NM(2320), SITE(54819))) ? glue({TX(3420)}) : glue({TX(3421)}));
}
// function 175727
Value w5893(const Call& c) { (void)c;     Value x_46875 = c[0]; 
return get(x_46875, NM(126), SITE(55806));
}
// k 175801
double f5905(Value i_46908, Value e_46904, Value s2_46903) { Globals& G = *now_; 
return ({ Value t87489 = ({ Value t87487 = get(element(G.T5_5772, i_46908), NM(2022), SITE(55876)); element(t87487, get(e_46904, NM(1458), SITE(55877))); }); (num(t87489) * num(({ const Value t87488[] = {s2_46903, e_46904, i_46908, get(e_46904, NM(1458), SITE(55878))}; call(G.flatK_5862, undefined, t87488, uint32_t(4)); }))); });
}
// moveLine 176866
Value f6011(Value s2_47251) { Globals& G = *now_; 
if (truthy(({ const bool t89061 = !truthy(get(s2_47251, NM(2212), SITE(57528))); t89061 ? Value(t89061) : get(get(s2_47251, NM(2212), SITE(57529)), NM(49), SITE(57530)); }))) {
return undefined;
}
(void)({ Value t89064 = get(s2_47251, NM(2212), SITE(57531)); ({ const Value t89063 = ({ const Value t89062[] = {s2_47251}; call(G.stamp2_5870, undefined, t89062, uint32_t(1)); }); set(t89064, NM(49), t89063, SITE(57532)); t89063; }); });

for (Walk t89065(({ Arr* t89066 = array(3); spread(t89066, get(s2_47251, NM(1516), SITE(57533))); t89066->push(get(s2_47251, NM(2103), SITE(57534))); spread(t89066, ({ const Value t89067 = get(s2_47251, NM(1318), SITE(57535)); ({ const Value t89068[] = {Value(function(w6013, "", 1, {}, 2))}; invoke(t89067, NM(16), SITE(57536), t89068, uint32_t(1)); }); })); Value{t89066}; })); t89065.next();) { Value c2_47255 = t89065.now();
if (truthy(c2_47255)) {
{
(void)({ const double t89069 = 1.0; set(c2_47255, NM(282), Value(t89069), SITE(57537)); t89069; });
for (Walk t89070(get(c2_47255, NM(2104), SITE(57538))); t89070.next();) { Value l_47256 = t89070.now();
if (equal(get(l_47256, NM(473), SITE(57539)), Value(2.0))) {
{
if (equal(get(l_47256, NM(127), SITE(57540)), TX(3992))) {
(void)eraseName(l_47256, NM(127));
} else {
if (!truthy(get(l_47256, NM(127), SITE(57541)))) {
(void)({ const Value t89073 = ({ const Value t89071[] = {({ Value t89072 = get(l_47256, NM(2105), SITE(57542)); add(t89072, Value(f6012(get(c2_47255, NM(532), SITE(57543))))); })}; call(G.r3_5754, undefined, t89071, uint32_t(1)); }); set(l_47256, NM(2105), t89073, SITE(57544)); t89073; });
}
}
}
}
}
}
}
}
for (Keys t89074(get(s2_47251, NM(555), SITE(57545))); t89074.next();) { Value i_47257 = t89074.now();
(void)({ Value t89078 = get(s2_47251, NM(555), SITE(57547)); ({ const Value t89077 = ({ const Value t89075[] = {({ Value t89076 = element(get(s2_47251, NM(555), SITE(57546)), i_47257); add(t89076, Value(f6012(i_47257))); })}; call(G.r3_5754, undefined, t89075, uint32_t(1)); }); put(t89078, i_47257, t89077); t89077; }); });
}
(void)({ Value t89081 = get(s2_47251, NM(2104), SITE(57550)); ({ const Value t89080 = ({ Obj* t89079 = object(1); copyInto(t89079, get(get(s2_47251, NM(2104), SITE(57548)), NM(2086), SITE(57549))); Value{t89079}; }); set(t89081, NM(343), t89080, SITE(57551)); t89080; }); });
(void)({ Value t89083 = get(s2_47251, NM(2104), SITE(57552)); ({ const Value t89082 = Value(object()); set(t89083, NM(2086), t89082, SITE(57553)); t89082; }); });
return undefined;
}
Value w6011(const Call& c) { (void)c;  return Value(f6011(c[0])); }
// dim15 177506
Value f6028(Value c2_47350, Value d_47339) { Globals& G = *now_; 
return ({ const Value t89310[] = {({ const Value t89311 = c2_47350; ({ const Value t89312[] = {Value(function(w6029, "", 1, {d_47339}, 2))}; invoke(t89311, NM(16), SITE(57689), t89312, uint32_t(1)); }); })}; call(G.css9_6041, undefined, t89310, uint32_t(1)); });
}
Value w6028(const Call& c) { (void)c; const Value d_47339 = c.fn->held_()[0]; return Value(f6028(c[0], d_47339)); }
// still7 177621
Value f6039(Value x_47417, Value V5_47418, Value P15_47419, Value s2_47420) { Globals& G = *now_; 
const Value t89446 = V5_47418; needObject(t89446); Value k_47421 = get(t89446, NM(152), SITE(57761)); Value X_47422 = get(t89446, NM(481), SITE(57762)); Value g_47423 = get(t89446, NM(8), SITE(57763)); Value w_47424 = get(t89446, NM(4), SITE(57764)); Value h4_47425 = get(t89446, NM(140), SITE(57765)); Value B14_47426 = get(V5_47418, NM(456), SITE(57766)); Value p_47427 = ({ const Value t89447[] = {x_47417, k_47421}; construct(G.Pen2_2429, t89447, uint32_t(2)); }); Value R6_47428 = ({ const Value t89448[] = {Value(11.0)}; call(G.rng2_6051, undefined, t89448, uint32_t(1)); }); double top3_47429 = ({ double t89449 = (num(g_47423) - (0.42 * num(k_47421))); (t89449 - (G.HIGH7_6049 * num(k_47421))); }); double y02_47430 = Jmax(0.0, top3_47429);
Value G23_47431 = undefined;
(void)({ const Value t89450 = TX(4114); set(x_47417, NM(27), t89450, SITE(57767)); t89450; });
(void)({ const Value t89451 = x_47417; ({ const Value t89452[] = {Value(0.0), Value(0.0), w_47424, B14_47426}; invoke(t89451, NM(46), SITE(57768), t89452, uint32_t(4)); }); });
double bh_47432 = (0.075 * num(k_47421)); double bw_47433 = (0.25 * num(k_47421)); double rows6_47434 = std::ceil(((num(B14_47426) - y02_47430) / bh_47432));
{ double r4_47437 = 0.0;
for (; (r4_47437 < rows6_47434); (r4_47437 = (r4_47437 + 1.0))) {
{ double q2_47438 = (-1.0);
for (; ({ double t89455 = (q2_47438 * bw_47433); less(Value(t89455), add(w_47424, Value(bw_47433)), 0); }); (q2_47438 = (q2_47438 + 1.0))) {
{
double a2_47439 = ({ double t89456 = (q2_47438 * bw_47433); (t89456 + (truthy(double(i32(r4_47437) & i32(1.0))) ? (bw_47433 / 2.0) : 0.0)); }); double b_47440 = (num(B14_47426) - ((r4_47437 + 1.0) * bh_47432)); Value u_47441 = call(R6_47428, undefined, nullptr, uint32_t(0)); bool low9_47442 = ((r4_47437 * 0.075) < 1.24);
(void)({ const Value t89457 = (low9_47442 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47441) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47441) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47441) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47441) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47441) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47441) * 16.0))) | i32(0.0))), TX(22)})); set(x_47417, NM(27), t89457, SITE(57769)); t89457; });
(void)({ const Value t89458 = x_47417; ({ const Value t89459[] = {Value((a2_47439 + 0.5)), Value((b_47440 + 0.5)), Value((bw_47433 - 1.0)), Value((bh_47432 - 1.0))}; invoke(t89458, NM(46), SITE(57770), t89459, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89460 = TX(4115); set(x_47417, NM(27), t89460, SITE(57771)); t89460; });
(void)({ const Value t89461 = x_47417; ({ const Value t89462[] = {Value(0.0), Value((num(B14_47426) - (1.24 * num(k_47421)))), w_47424, Value(Jmax(1.0, (0.012 * num(k_47421))))}; invoke(t89461, NM(46), SITE(57772), t89462, uint32_t(4)); }); });
(void)(G23_47431 = ({ const Value t89463 = x_47417; ({ const Value t89464[] = {Value(0.0), Value(y02_47430), Value(0.0), B14_47426}; invoke(t89463, NM(301), SITE(57773), t89464, uint32_t(4)); }); }));
(void)({ const Value t89465 = G23_47431; ({ const Value t89466[] = {Value(0.0), TX(4116)}; invoke(t89465, NM(45), SITE(57774), t89466, uint32_t(2)); }); });
(void)({ const Value t89467 = G23_47431; ({ const Value t89468[] = {Value(0.35), TX(4117)}; invoke(t89467, NM(45), SITE(57775), t89468, uint32_t(2)); }); });
(void)({ const Value t89469 = G23_47431; ({ const Value t89470[] = {Value(0.8), TX(4118)}; invoke(t89469, NM(45), SITE(57776), t89470, uint32_t(2)); }); });
(void)({ const Value t89471 = G23_47431; ({ const Value t89472[] = {Value(1.0), TX(4119)}; invoke(t89471, NM(45), SITE(57777), t89472, uint32_t(2)); }); });
(void)({ const Value t89473 = G23_47431; set(x_47417, NM(27), t89473, SITE(57778)); t89473; });
(void)({ const Value t89474 = x_47417; ({ const Value t89475[] = {Value(0.0), Value(y02_47430), w_47424, Value((num(B14_47426) - y02_47430))}; invoke(t89474, NM(46), SITE(57779), t89475, uint32_t(4)); }); });
{ double n3_47443 = 0.0;
for (; (n3_47443 < 7.0); (n3_47443 = (n3_47443 + 1.0))) {
{
double a2_47444 = (num(call(R6_47428, undefined, nullptr, uint32_t(0))) * num(w_47424)); double z_47445 = ((0.04 + (num(call(R6_47428, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47421));
(void)(G23_47431 = ({ const Value t89477 = x_47417; ({ const Value t89478[] = {Value(0.0), Value(y02_47430), Value(0.0), Value((y02_47430 + (num(add(Value(1.0), call(R6_47428, undefined, nullptr, uint32_t(0)))) * num(k_47421))))}; invoke(t89477, NM(301), SITE(57780), t89478, uint32_t(4)); }); }));
(void)({ const Value t89479 = G23_47431; ({ const Value t89480[] = {Value(0.0), TX(4120)}; invoke(t89479, NM(45), SITE(57781), t89480, uint32_t(2)); }); });
(void)({ const Value t89481 = G23_47431; ({ const Value t89482[] = {Value(1.0), TX(4121)}; invoke(t89481, NM(45), SITE(57782), t89482, uint32_t(2)); }); });
(void)({ const Value t89483 = G23_47431; set(x_47417, NM(27), t89483, SITE(57783)); t89483; });
(void)({ const Value t89484 = x_47417; ({ const Value t89485[] = {Value(a2_47444), Value(y02_47430), Value(z_47445), Value((2.2 * num(k_47421)))}; invoke(t89484, NM(46), SITE(57784), t89485, uint32_t(4)); }); });
}
} }
if ((top3_47429 > 0.0)) {
{
(void)({ const Value t89486 = TX(4122); set(x_47417, NM(27), t89486, SITE(57785)); t89486; });
(void)({ const Value t89487 = x_47417; ({ const Value t89488[] = {Value(0.0), Value(0.0), w_47424, Value(top3_47429)}; invoke(t89487, NM(46), SITE(57786), t89488, uint32_t(4)); }); });
(void)({ const Value t89489 = p_47427; ({ const Value t89490[] = {Value(0.0), Value(top3_47429), Value(function(w6040, "", 1, {w_47424, k_47421, Value(top3_47429), X_47422, P15_47419}, 2))}; invoke(t89489, NM(81), SITE(57787), t89490, uint32_t(3)); }); });
if ((top3_47429 > (0.5 * num(k_47421)))) {
{
(void)({ const Value t89491 = p_47427; ({ const Value t89492[] = {({ const Value t89493[] = {Value((num(get(P15_47419, NM(186), SITE(57788))) - 1.7))}; call(X_47422, undefined, t89493, uint32_t(1)); }), Value((top3_47429 - (0.1 * num(k_47421)))), Value(function(w6041, "", 1, {}, 2))}; invoke(t89491, NM(81), SITE(57789), t89492, uint32_t(3)); }); });
(void)({ const Value t89494 = p_47427; ({ const Value t89495[] = {({ const Value t89496[] = {add(get(P15_47419, NM(186), SITE(57790)), Value(0.7))}; call(X_47422, undefined, t89496, uint32_t(1)); }), Value((top3_47429 - (0.1 * num(k_47421)))), Value(function(w6042, "", 1, {}, 2))}; invoke(t89494, NM(81), SITE(57791), t89495, uint32_t(3)); }); });
}
}
}
}
(void)(G23_47431 = ({ const Value t89497 = x_47417; ({ const Value t89498[] = {Value(0.0), B14_47426, Value(0.0), g_47423}; invoke(t89497, NM(301), SITE(57792), t89498, uint32_t(4)); }); }));
(void)({ const Value t89499 = G23_47431; ({ const Value t89500[] = {Value(0.0), TX(4123)}; invoke(t89499, NM(45), SITE(57793), t89500, uint32_t(2)); }); });
(void)({ const Value t89501 = G23_47431; ({ const Value t89502[] = {Value(1.0), TX(4124)}; invoke(t89501, NM(45), SITE(57794), t89502, uint32_t(2)); }); });
(void)({ const Value t89503 = G23_47431; set(x_47417, NM(27), t89503, SITE(57795)); t89503; });
(void)({ const Value t89504 = x_47417; ({ const Value t89505[] = {Value(0.0), B14_47426, w_47424, Value((num(g_47423) - num(B14_47426)))}; invoke(t89504, NM(46), SITE(57796), t89505, uint32_t(4)); }); });
for (Walk t89506(listed({listed({add(get(P15_47419, NM(186), SITE(57797)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47419, NM(117), SITE(57798)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47419, NM(61), SITE(57799)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47419, NM(186), SITE(57800))) - 1.3)), Value(0.18)})})); t89506.next();) { const Value t89507 = listOf(t89506.now()); Value a2_47453 = element(t89507, 0.0); Value r4_47454 = element(t89507, 1.0);
{
(void)({ const Value t89508 = TX(4125); set(x_47417, NM(27), t89508, SITE(57801)); t89508; });
(void)({ const Value t89509 = x_47417; invoke(t89509, NM(119), SITE(57802), nullptr, uint32_t(0)); });
(void)({ const Value t89510 = x_47417; ({ const Value t89511[] = {({ const Value t89512[] = {a2_47453}; call(X_47422, undefined, t89512, uint32_t(1)); }), Value((num(g_47423) - (0.17 * num(k_47421)))), Value((num(r4_47454) * num(k_47421))), Value((0.055 * num(k_47421))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89510, NM(324), SITE(57803), t89511, uint32_t(7)); }); });
(void)({ const Value t89513 = x_47417; ({ const Value t89514[] = {({ Value t89516 = ({ const Value t89515[] = {a2_47453}; call(X_47422, undefined, t89515, uint32_t(1)); }); add(t89516, Value(((num(r4_47454) * 0.7) * num(k_47421)))); }), Value((num(g_47423) - (0.13 * num(k_47421)))), Value(((num(r4_47454) * 0.5) * num(k_47421))), Value((0.035 * num(k_47421))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89513, NM(324), SITE(57804), t89514, uint32_t(7)); }); });
(void)({ const Value t89517 = x_47417; invoke(t89517, NM(204), SITE(57805), nullptr, uint32_t(0)); });
(void)({ const Value t89518 = TX(4126); set(x_47417, NM(289), t89518, SITE(57806)); t89518; });
(void)({ const double t89519 = 1.0; set(x_47417, NM(290), Value(t89519), SITE(57807)); t89519; });
(void)({ const Value t89520 = x_47417; invoke(t89520, NM(119), SITE(57808), nullptr, uint32_t(0)); });
(void)({ const Value t89521 = x_47417; ({ const Value t89522[] = {Value(({ Value t89524 = ({ const Value t89523[] = {a2_47453}; call(X_47422, undefined, t89523, uint32_t(1)); }); (num(t89524) - ((num(r4_47454) * 0.15) * num(k_47421))); })), Value((num(g_47423) - (0.175 * num(k_47421)))), Value(((num(r4_47454) * 0.6) * num(k_47421))), Value((0.03 * num(k_47421))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89521, NM(324), SITE(57809), t89522, uint32_t(7)); }); });
(void)({ const Value t89525 = x_47417; invoke(t89525, NM(291), SITE(57810), nullptr, uint32_t(0)); });
}
}
(void)f6081(x_47417, V5_47418, P15_47419, s2_47420, p_47427, R6_47428);

(void)f6044(TX(4096), Value(function(w6045, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4095), Value(function(w6046, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4097), Value(function(w6047, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4098), Value(function(w6051, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4102), Value(function(w6052, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(567), Value(function(w6055, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4099), Value(function(w6056, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4100), Value(function(w6057, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4105), Value(function(w6058, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
if (!equal(get(s2_47420, NM(2408), SITE(57811)), TX(4127))) {
(void)f6044(TX(4104), Value(function(w6059, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
}
(void)f6044(TX(4110), Value(function(w6060, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4112), Value(function(w6061, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(78), Value(function(w6063, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(2021), Value(function(w6064, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4091), G.vice_2459, undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4092), Value(function(w6065, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4094), Value(function(w6066, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(1109), Value(function(w6067, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(2341), Value(function(w6068, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4111), Value(function(w6070, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4113), Value(function(w6072, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4109), Value(function(w6073, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
(void)f6044(TX(4093), Value(function(w6075, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
if (truthy(({ Value t89527; t89527 = ({ const Value t89528 = get(s2_47420, NM(2409), SITE(57812)); if (t89528.none()) goto L89526; get(t89528, NM(441), SITE(57813)); }); L89526: t89527; }))) {
(void)f6044(TX(4093), Value(function(w6077, "", 1, {}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
}
(void)f6044(TX(4108), Value(function(w6079, "", 1, {s2_47420}, 2)), undefined, p_47427, X_47422, B14_47426, k_47421, P15_47419);
return undefined;
}
Value w6039(const Call& c) { (void)c;  return Value(f6039(c[0], c[1], c[2], c[3])); }
// function 178674
Value w6141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47759 = c[0]; 
return ({ const Value t90168[] = {p2_47759}; call(G.silencer_2453, undefined, t90168, uint32_t(1)); });
}
// function 179515
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47983 = c.fn->held_()[0];  Value p4_48001 = c[0]; 
return ({ const Value t90764[] = {p4_48001, made(SHAPE(1022), {t_47983, Value(1.0)})}; call(G.mouse_2481, undefined, t90764, uint32_t(2)); });
}
// put7 180342
Value f6276(Value id_48242, double x_48243, double y_48244, Value on14_48245, Value more8_48246, Value W9_48238) { Globals& G = *now_; 
const Value t91543 = listOf(({ const Value t91542 = ({ const Value t91541 = ({ Value t91534; t91534 = ({ const Value t91535 = more8_48246; if (t91535.none()) goto L91533; get(t91535, NM(111), SITE(58926)); }); L91533: t91534; }); truthy(t91541) ? t91541 : ({ Value t91540 = G.SIZE6_6193; element(t91540, ({ const Value t91539 = ({ Value t91537; t91537 = ({ const Value t91538 = more8_48246; if (t91538.none()) goto L91536; get(t91538, NM(2407), SITE(58927)); }); L91536: t91537; }); truthy(t91539) ? t91539 : id_48242; })); }); }); truthy(t91542) ? t91542 : listed({Value(0.3), Value(0.3)}); })); Value w_48247 = element(t91543, 0.0); Value h5_48248 = element(t91543, 1.0);
(void)({ const Value t91544 = W9_48238; ({ const Value t91545[] = {({ Obj* t91546 = object(7); t91546->put(NM(80), id_48242); t91546->put(NM(7), Value(x_48243)); t91546->put(NM(8), Value(y_48244)); t91546->put(NM(4), w_48247); t91546->put(NM(140), h5_48248); t91546->put(NM(220), on14_48245); copyInto(t91546, more8_48246); Value{t91546}; })}; invoke(t91544, NM(2), SITE(58928), t91545, uint32_t(1)); }); });
return undefined;
}
// function 180594
Value w6280(const Call& c) { (void)c;   const Value w_48261 = c.fn->held_()[0]; const Value k_48258 = c.fn->held_()[1]; const double top3_48267 = num(c.fn->held_()[2]); const Value X_48259 = c.fn->held_()[3]; const Value P15_48255 = c.fn->held_()[4];  Value p2_48281 = c[0]; 
double L5_48282 = (num(w_48261) / num(k_48258)); double up6_48283 = (top3_48267 / num(k_48258));
{ double y_48284 = 0.2;
for (; (y_48284 < up6_48283); (void)(y_48284 = (y_48284 + 0.16))) {
(void)({ const Value t91702 = p2_48281; ({ const Value t91703[] = {listed({listed({Value(0.0), Value(y_48284)}), listed({Value(L5_48282), Value(y_48284)})}), TX(4518), Value(0.012)}; invoke(t91702, NM(117), SITE(59034), t91703, uint32_t(3)); }); });
} }
{ double a2_48285 = (Jmod((num(({ const Value t91705[] = {get(P15_48255, NM(186), SITE(59035))}; call(X_48259, undefined, t91705, uint32_t(1)); })) / num(k_48258)), 1.2) - 1.2);
for (; (a2_48285 < L5_48282); (void)(a2_48285 = (a2_48285 + 1.2))) {
{
(void)({ const Value t91706 = p2_48281; ({ const Value t91707[] = {Value(a2_48285), Value(0.1), Value(0.07), Value(up6_48283), TX(4519), Value(0.0)}; invoke(t91706, NM(61), SITE(59036), t91707, uint32_t(6)); }); });
(void)({ const Value t91708 = p2_48281; ({ const Value t91709[] = {listed({listed({Value((a2_48285 + 0.07)), Value((0.1 + (up6_48283 * 0.55)))}), listed({Value((a2_48285 + 0.6)), Value(0.1)})}), TX(4519), Value(0.05)}; invoke(t91708, NM(117), SITE(59037), t91709, uint32_t(3)); }); });
}
} }
{ double n3_48286 = 0.0;
for (; (n3_48286 < 5.0); (n3_48286 = (n3_48286 + 1.0))) {
(void)({ const Value t91711 = p2_48281; ({ const Value t91712[] = {Value(Jmod(((n3_48286 * 1.73) + 0.4), L5_48282)), Value((up6_48283 * (0.35 + (0.13 * Jmod(n3_48286, 4.0))))), Value(0.05), Value(0.012), TX(4520), Value(0.0)}; invoke(t91711, NM(61), SITE(59038), t91712, uint32_t(6)); }); });
} }
return undefined;
}
// function 180810
Value w6320(const Call& c) { (void)c;     Value p3_48352 = c[0]; 
(void)({ const Value t91951 = p3_48352; ({ const Value t91952[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4355), Value(1.0), Value(0.008)}; invoke(t91951, NM(61), SITE(59156), t91952, uint32_t(7)); }); });
(void)({ const Value t91953 = p3_48352; ({ const Value t91954[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t91953, NM(61), SITE(59157), t91954, uint32_t(7)); }); });
(void)({ const Value t91955 = p3_48352; ({ const Value t91956[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4588), Value(0.0)}; invoke(t91955, NM(61), SITE(59158), t91956, uint32_t(6)); }); });
return undefined;
}
// function 180858
Value w6332(const Call& c) { (void)c;     Value p2_48373 = c[0]; 
return ({ const Value t92027 = p2_48373; ({ const Value t92028[] = {Value(0.0), Value(0.0), Value(function(w6333, "", 1, {}, 2))}; invoke(t92027, NM(638), SITE(59194), t92028, uint32_t(3)); }); });
}
// function 181960
Value w6399(const Call& c) { (void)c;   const Value G23_48546 = c.fn->held_()[0]; const double dx_48561 = num(c.fn->held_()[1]);  Value m3_48564 = c[0]; Value n3_48565 = c[1]; 
(void)({ const double t92595 = (({ Value t92594 = get(G23_48546, NM(394), SITE(59485)); (num(t92594) - (truthy(n3_48565) ? 0.28 : 0.62)); }) + dx_48561); set(m3_48564, NM(7), Value(t92595), SITE(59486)); t92595; });
(void)({ const double t92596 = 1.0; set(m3_48564, NM(370), Value(t92596), SITE(59487)); t92596; });
(void)({ const double t92597 = (((dx_48561 / 0.42) * 1.0) + (num(n3_48565) * 1.3)); set(m3_48564, NM(784), Value(t92597), SITE(59488)); t92597; });
(void)({ const Value t92598 = made(SHAPE(1048), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48564, NM(892), t92598, SITE(59489)); t92598; });
(void)({ const double t92599 = 1.0; set(m3_48564, NM(400), Value(t92599), SITE(59490)); t92599; });
(void)({ const Value t92600 = TX(1604); set(m3_48564, NM(361), t92600, SITE(59491)); t92600; });
(void)({ const double t92601 = (truthy(n3_48565) ? 0.0 : 1.0); set(m3_48564, NM(522), Value(t92601), SITE(59492)); t92601; });
return undefined;
}
// function 182161
Value w6447(const Call& c) { (void)c;   const Value h4_48721 = c.fn->held_()[0];  Value p_48724 = c[0]; 
if (equal(get(h4_48721, NM(361), SITE(59654)), TX(1379))) {
(void)({ const Value t92809 = p_48724; ({ const Value t92810[] = {Value((num(get(h4_48721, NM(7), SITE(59655))) - 0.34)), Value(1.0), Value(function(w6448, "", 1, {}, 2))}; invoke(t92809, NM(638), SITE(59656), t92810, uint32_t(3)); }); });
}
return undefined;
}
// function 182252
Value w6481(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48815 = c.fn->held_()[0]; const Value t_48824 = c.fn->held_()[1];  Value p_48834 = c[0]; 
return ({ const Value t92991[] = {p_48834, Value((num(get(P15_48815, NM(12), SITE(59794))) - 0.3)), add(get(P15_48815, NM(526), SITE(59795)), Value(0.3)), t_48824}; call(G.ridge2_2511, undefined, t92991, uint32_t(4)); });
}
// booth 182507
Value f6543(Value c2_49038, Value from4_49039, Value wild3_49040) { Globals& G = *now_; 
const Value t93375 = c2_49038; needObject(t93375); Value G23_49041 = get(t93375, NM(678), SITE(60066)); Value col_49042 = (truthy(wild3_49040) ? get(({ Value t93378 = G.WILD_374; element(t93378, ({ const Value t93376 = get(c2_49038, NM(1232), SITE(60067)); ({ const Value t93377[] = {Value(2.0)}; invoke(t93376, NM(74), SITE(60068), t93377, uint32_t(1)); }); })); }), NM(186), SITE(60069)) : get(({ const Value t93379[] = {get(G23_49041, NM(532), SITE(60070)), get(c2_49038, NM(1232), SITE(60071))}; call(G.paintOf_378, undefined, t93379, uint32_t(2)); }), NM(186), SITE(60072))); double A3_49043 = 1.52; double B14_49044 = 3.08; Value way4_49045 = f6531(G23_49041, 0.16, A3_49043, (A3_49043 + 0.06), (B14_49044 - 0.06)); Value look7_49046 = (truthy(wild3_49040) ? made(SHAPE(1112), {TX(4777), Value(0.0), TX(4778), Value(0.95)}) : made(SHAPE(1113), {TX(4779), Value(0.45), TX(4450)})); Value base11_49047 = ({ Obj* t93380 = object(4); copyInto(t93380, G.WHITE35_6293); copyInto(t93380, look7_49046); t93380->put(NM(914), Value(1.0)); t93380->put(NM(792), TX(4780)); Value{t93380}; }); double wx_49048 = (num(get(G23_49041, NM(394), SITE(60073))) - 0.8); double high4_49049 = Jmax(2.95, num(add(get(G23_49041, NM(227), SITE(60074)), Value(0.75)))); Value lx2_49050 = ({ Value t93381 = get(G23_49041, NM(166), SITE(60075)); add(t93381, Value((truthy(get(G23_49041, NM(589), SITE(60076))) ? 0.75 : 0.62))); });
Value host5_49051 = made(SHAPE(1114), {get(c2_49038, NM(425), SITE(60077)), Value((wx_49048 + 0.4)), Value((-1.0)), TX(1400), Value(1.0), Value(1.0)});
Value scene3_49052 = Value(function(w6544, "scene3", 7, {G23_49041, Value(high4_49049), Value(wx_49048), host5_49051}, 2));
return made(SHAPE(1100), {TX(528), Value(4.9), listed({Value(0.16), Value((B14_49044 - 0.02))}), listed({Value(A3_49043), Value(B14_49044)}), Value(function(w6545, "view", 1, {G23_49041, Value(B14_49044)}, 2)), listed({listed({Value(0.5), get(c2_49038, NM(425), SITE(60078)), (truthy(wild3_49040) ? TX(2238) : TX(4781))})}), listed({listed({Value(0.0), TX(4781), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1217), Value(0.0), Value(0.5), Value((A3_49043 - 0.02))}), listed({Value((A3_49043 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_49044 - 0.06))}), listed({Value((B14_49044 + 0.15)), TX(4251)})}), Value(function(w6546, "at", 1, {Value(B14_49044), way4_49045, base11_49047, Value(A3_49043), from4_49039, scene3_49052, host5_49051, G23_49041, col_49042, lx2_49050}, 0))});
}
// function 182648
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49139 = c.fn->held_()[0]; const Value hx7_49125 = c.fn->held_()[1]; const Value hy2_49126 = c.fn->held_()[2]; const Value G23_49121 = c.fn->held_()[3]; const bool off3_49140 = truthy(c.fn->held_()[4]); const Value ox_49143 = c.fn->held_()[5]; const Value oy_49145 = c.fn->held_()[6]; const Value r4_49127 = c.fn->held_()[7]; const Value n3_49122 = c.fn->held_()[8]; const Value c2_49120 = c.fn->held_()[9]; const Value nx_49147 = c.fn->held_()[10]; const Value ny_49148 = c.fn->held_()[11]; const double wait_49130 = num(c.fn->held_()[12]);  Value p_49156 = c[0]; 
if (less(t_49139, Value(0.95), 0)) {
(void)({ const Value t93602[] = {p_49156, hx7_49125, hy2_49126, t_49139, Value(0.054), Value(equal(get(G23_49121, NM(83), SITE(60192)), TX(776)))}; call(G.nuts_6306, undefined, t93602, uint32_t(6)); });
}
if (off3_49140) {
{
if (less(ox_49143, add(hx7_49125, Value(5.0)), 0)) {
{
if (less(oy_49145, add(r4_49127, Value(0.02)), 0)) {
(void)({ const Value t93603 = p_49156; ({ const Value t93604[] = {ox_49143, Value(0.0), Value(function(w6561, "", 1, {}, 2))}; invoke(t93603, NM(638), SITE(60193), t93604, uint32_t(3)); }); });
}
(void)({ const Value t93605 = p_49156; ({ const Value t93606[] = {ox_49143, oy_49145, Value(function(w6562, "", 1, {G23_49121, n3_49122, ox_49143, hx7_49125, r4_49127, c2_49120}, 2))}; invoke(t93605, NM(638), SITE(60194), t93606, uint32_t(3)); }); });
}
}
}
}
if (less(t_49139, Value(2.98), 0)) {
{
(void)({ const Value t93607 = p_49156; ({ const Value t93608[] = {nx_49147, Value(0.0), Value(function(w6563, "", 1, {t_49139}, 2))}; invoke(t93607, NM(638), SITE(60195), t93608, uint32_t(3)); }); });
(void)({ const Value t93609 = p_49156; ({ const Value t93610[] = {nx_49147, ny_49148, Value(function(w6564, "", 1, {G23_49121, n3_49122, nx_49147, Value(wait_49130), r4_49127, c2_49120}, 2))}; invoke(t93609, NM(638), SITE(60196), t93610, uint32_t(3)); }); });
}
}
return undefined;
}
// round13 185429
Value f6687(Value c2_49660, Value d_49661) { Globals& G = *now_; 
const Value t94473 = c2_49660; needObject(t94473); Value P15_49662 = get(t94473, NM(892), SITE(60729)); Value G23_49663 = get(t94473, NM(678), SITE(60730)); Value q2_49664 = ({ Value t94474 = G.SELLERS_6394; element(t94474, get(d_49661, NM(123), SITE(60731))); }); Value a2_49665 = ({ const Value t94475[] = {P15_49662}; call(G.spot5_6396, undefined, t94475, uint32_t(1)); }); Value f3_49666 = get(G23_49663, NM(149), SITE(60732)); Value e_49667 = ({ const Value t94476[] = {G23_49663}; call(G.pipe5_6389, undefined, t94476, uint32_t(1)); }); Value y_49668 = ({ const Value t94477[] = {TX(3155), add(a2_49665, Value(0.1))}; construct(G.Way2_6083, t94477, uint32_t(2)); }); Value X_49669 = add(({ Value t94478 = get(f3_49666, NM(7), SITE(60733)); add(t94478, get(f3_49666, NM(61), SITE(60734))); }), Value(0.2));
(void)({ const Value t94485 = ({ const Value t94483 = ({ const Value t94481 = ({ const Value t94479 = y_49668; ({ const Value t94480[] = {Value((-1.0))}; invoke(t94479, NM(169), SITE(60735), t94480, uint32_t(1)); }); }); ({ const Value t94482[] = {TX(1213), Value(0.7)}; invoke(t94481, NM(1140), SITE(60736), t94482, uint32_t(2)); }); }); ({ const Value t94484[] = {X_49669, Value(1.1)}; invoke(t94483, NM(1136), SITE(60737), t94484, uint32_t(2)); }); }); ({ const Value t94486[] = {Value((-1.0))}; invoke(t94485, NM(169), SITE(60738), t94486, uint32_t(1)); }); });
Value kick_49670 = add(get(y_49668, NM(174), SITE(60739)), Value(0.45));
(void)({ const Value t94503 = ({ const Value t94501 = ({ const Value t94499 = ({ const Value t94497 = ({ const Value t94495 = ({ const Value t94493 = ({ const Value t94491 = ({ const Value t94489 = ({ const Value t94487 = y_49668; ({ const Value t94488[] = {TX(1216), Value(1.2)}; invoke(t94487, NM(1140), SITE(60740), t94488, uint32_t(2)); }); }); ({ const Value t94490[] = {TX(509), Value(0.5)}; invoke(t94489, NM(1140), SITE(60741), t94490, uint32_t(2)); }); }); ({ const Value t94492[] = {TX(1239), Value(2.2)}; invoke(t94491, NM(1140), SITE(60742), t94492, uint32_t(2)); }); }); ({ const Value t94494[] = {get(G23_49663, NM(186), SITE(60743)), Value(1.2)}; invoke(t94493, NM(1136), SITE(60744), t94494, uint32_t(2)); }); }); ({ const Value t94496[] = {Value((-1.0))}; invoke(t94495, NM(169), SITE(60745), t94496, uint32_t(1)); }); }); ({ const Value t94498[] = {TX(1238), Value(1.7)}; invoke(t94497, NM(1140), SITE(60746), t94498, uint32_t(2)); }); }); ({ const Value t94500[] = {add(get(e_49667, NM(7), SITE(60747)), Value(0.35)), Value(1.3)}; invoke(t94499, NM(1136), SITE(60748), t94500, uint32_t(2)); }); }); ({ const Value t94502[] = {Value((-1.0))}; invoke(t94501, NM(169), SITE(60749), t94502, uint32_t(1)); }); }); ({ const Value t94504[] = {TX(1239), Value(2.3)}; invoke(t94503, NM(1140), SITE(60750), t94504, uint32_t(2)); }); });
Value back6_49671 = get(y_49668, NM(174), SITE(60751));
(void)({ const Value t94513 = ({ const Value t94511 = ({ const Value t94509 = ({ const Value t94507 = ({ const Value t94505 = y_49668; ({ const Value t94506[] = {TX(509), Value(0.6)}; invoke(t94505, NM(1140), SITE(60752), t94506, uint32_t(2)); }); }); ({ const Value t94508[] = {a2_49665, Value(1.6)}; invoke(t94507, NM(1136), SITE(60753), t94508, uint32_t(2)); }); }); ({ const Value t94510[] = {Value(1.0)}; invoke(t94509, NM(169), SITE(60754), t94510, uint32_t(1)); }); }); ({ const Value t94512[] = {TX(1400), Value(3.4)}; invoke(t94511, NM(1140), SITE(60755), t94512, uint32_t(2)); }); }); invoke(t94513, NM(101), SITE(60756), nullptr, uint32_t(0)); });
Value A3_49672 = add(kick_49670, Value(1.6)); Value B14_49673 = add(A3_49672, Value(3.0)); Value C7_49674 = add(B14_49673, Value(2.7)); Value D11_49675 = add(C7_49674, Value(2.7)); Value len3_49676 = add(D11_49675, Value(3.2)); double sill3_49677 = Jmax(0.5, num(add(get(G23_49663, NM(813), SITE(60757)), Value(0.28))));
return made(SHAPE(1043), {len3_49676, listed({A3_49672, B14_49673, C7_49674, D11_49675}), Value(function(w6688, "view", 1, {A3_49672, B14_49673, f3_49666, G23_49663, C7_49674, Value(sill3_49677), D11_49675, e_49667, P15_49662}, 2)), listed({listed({add(kick_49670, Value(0.5)), get(q2_49664, NM(425), SITE(60758)), get(q2_49664, NM(80), SITE(60759))})}), ({ Arr* t94514 = array(4); t94514->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), len3_49676})); t94514->push(listed({kick_49670, TX(4723), Value(0.0), Value(0.6)})); spread(t94514, (truthy(get(q2_49664, NM(2502), SITE(60760))) ? listed({listed({kick_49670, TX(1678), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94514, (truthy(get(q2_49664, NM(280), SITE(60761))) ? listed({listed({kick_49670, TX(1425), Value(0.0), Value(0.5), add(kick_49670, Value(1.2))})}) : Value(array()))); Value{t94514}; }), Value(function(w6689, "at", 1, {D11_49675, y_49668, back6_49671, a2_49665, q2_49664, kick_49670, c2_49660, G23_49663, d_49661, A3_49672, B14_49673, f3_49666}, 0))});
}
// cup2 185619
Value f6734(Value c2_49840, Value d_49841) { Globals& G = *now_; 
const Value t94822 = c2_49840; needObject(t94822); Value P15_49842 = get(t94822, NM(892), SITE(61022)); Value G23_49843 = get(t94822, NM(678), SITE(61023)); bool first4_49844 = equal(get(d_49841, NM(83), SITE(61024)), TX(4897)); Value a2_49845 = ({ const Value t94823[] = {P15_49842, Value(1.75)}; call(G.spot6_6418, undefined, t94823, uint32_t(2)); }); double h4_49846 = (first4_49844 ? 0.17 : 0.44); double t1_49847 = 1.1; double up6_49848 = 2.7; double off3_49849 = 5.2; double len3_49850 = 8.4; Value shots_49851 = listed({Value(3.5), Value(4.5)}); Value hx7_49852 = add(a2_49845, Value(0.38)); double down5_49853 = std::sqrt((((first4_49844 ? 1.62 : 1.66) + (0.86 * h4_49846)) / 4.9));
return made(SHAPE(1078), {Value(len3_49850), Value(function(w6735, "view", 1, {G23_49843, a2_49845}, 2)), ({ Arr* t94824 = array(3); t94824->push(listed({Value(0.5), TX(4730), (first4_49844 ? TX(4900) : TX(4901))})); t94824->push(listed({Value(3.0), TX(4735), TX(4902)})); spread(t94824, (first4_49844 ? Value(array()) : listed({listed({Value(6.2), TX(3159), TX(4903)})}))); Value{t94824}; }), ({ Arr* t94825 = array(4); spread(t94825, (first4_49844 ? listed({listed({Value((t1_49847 + 1.1)), TX(1423), Value(2.0)})}) : listed({listed({Value(2.8), TX(4898)}), listed({Value((off3_49849 + 0.5)), TX(1184), Value(0.0), Value(0.4)})}))); t94825->push(listed({element(shots_49851, 0.0), TX(1668), Value(0.0), Value(0.7)})); t94825->push(listed({element(shots_49851, 1.0), TX(1668), Value(0.0), Value(0.7)})); t94825->push(listed({Value((off3_49849 + down5_49853)), TX(4247), Value((-5.0)), Value(0.6)})); Value{t94825}; }), Value(function(w6736, "at", 1, {a2_49845, Value(t1_49847), Value(off3_49849), Value(up6_49848), Value(first4_49844), hx7_49852, Value(h4_49846), shots_49851, d_49841, P15_49842}, 0))});
}
Value w6734(const Call& c) { (void)c;  return Value(f6734(c[0], c[1])); }
// function 185773
Value w6764(const Call& c) { (void)c;   const Value e_49953 = c.fn->held_()[0];  Value c2_49962 = c[0]; 
return Value(({ Value t95020 = get(c2_49962, NM(80), SITE(61177)); equal(t95020, Value(num(get(e_49953, NM(2252), SITE(61178))))); }));
}
// function 190072
Value w6786(const Call& c) { (void)c;   const Value f3_50072 = c.fn->held_()[0]; const Value o_50071 = c.fn->held_()[1]; const Value old3_50076 = c.fn->held_()[2]; const double sway2_50081 = num(c.fn->held_()[3]);  Value p3_50093 = c[0]; 
return ({ const Value t95366 = p3_50093; ({ const Value t95367[] = {Value(0.0), Value(0.0), Value(function(w6787, "", 1, {f3_50072, o_50071}, 2)), Value((({ double t95369 = (-num(({ const Value t95368 = get(o_50071, NM(865), SITE(61463)); truthy(t95368) ? t95368 : Value(0.0); }))); (t95369 - (0.05 * num(old3_50076))); }) + sway2_50081)), Value(0.245), Value(0.245)}; invoke(t95366, NM(638), SITE(61464), t95367, uint32_t(6)); }); });
}
// ring6 198579
Value f6914() { Globals& G = *now_; 
Value e_50553 = (truthy(({ const bool t97623 = (equal(get(G.S43_6810, NM(545), SITE(63892)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(63893)), TX(52))); !t97623 ? Value(t97623) : get(G.venue_7130, NM(504), SITE(63894)); })) ? get(G.venue_7130, NM(802), SITE(63891)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50554 = ({ const Value t97624 = e_50553; invoke(t97624, NM(17), SITE(63895), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97626 = equal(k_50554, G.rung_7238); !t97626 ? Value(t97626) : ({ const bool t97625 = !truthy(element(e_50553, 0.0)); t97625 ? Value(t97625) : Value(Jmod((G.rings3_7239 = (G.rings3_7239 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97627 = !equal(k_50554, G.rung_7238); t97627 ? Value(t97627) : element(e_50553, 0.0); }))) {
{
if ((equal(get(G.S43_6810, NM(1230), SITE(63896)), TX(3063)) && !truthy(element(e_50553, 0.0)))) {
(void)({ const Value t97628 = null; set(G.tour_7129, NM(802), t97628, SITE(63897)); t97628; });
}
(void)({ const Value t97629 = G.host4_6791; ({ const Value t97630[] = {TX(5350), made(SHAPE(1247), {element(e_50553, 0.0), element(e_50553, 1.0), element(e_50553, 2.0), element(e_50553, 3.0)})}; invoke(t97629, NM(2539), SITE(63898), t97630, uint32_t(2)); }); });
}
}
(void)(G.rung_7238 = k_50554);
return undefined;
}
// function 464
Value w6993(const Call& c) { (void)c;   const Value d_50703 = c.fn->held_()[0];  Value k_50704 = c[0]; 
return ({ const Value t98408 = get(d_50703, NM(0), SITE(64717)); ({ const Value t98409[] = {Value(function(w6994, "", 3, {k_50704, d_50703}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98408, NM(132), SITE(64718), t98409, uint32_t(2)); }); });
}
// function 840
Value w7059(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50924 = c.fn->held_()[0]; const Value calm2_50928 = c.fn->held_()[1];  Value c2_50931 = c[0]; 
return ({ const Value t98870[] = {c2_50931, t_50924, calm2_50928}; call(G.value_106, undefined, t98870, uint32_t(3)); });
}
// wide4 1110
Value f7109(Value v_51147, Value dec_51143, double dot4_51140, double minus_51141, double n3_51139) { Globals& G = *now_; 
Value s2_51148 = ({ const Value t99323[] = {v_51147, dec_51143}; call(G.fix_32, undefined, t99323, uint32_t(2)); });
return ({ const Value t99325 = ({ Arr* t99324 = array(1); spread(t99324, s2_51148); Value{t99324}; }); ({ const Value t99326[] = {Value(function(w7110, "", 2, {Value(dot4_51140), Value(minus_51141), Value(n3_51139)}, 2)), Value(0.0)}; invoke(t99325, NM(132), SITE(65564), t99326, uint32_t(2)); }); });
}
// function 3563
Value w7343(const Call& c) { (void)c;   const Value p_52687 = c.fn->held_()[0];  const Value t103013 = listOf(c[0]); Value c2_52699 = element(t103013, 0.0); Value on14_52700 = element(t103013, 1.0); Value i_52701 = c[1]; 
return ({ const Value t103014 = p_52687; ({ const Value t103015[] = {Value(((-29.0) + (num(i_52701) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52700) ? c2_52699 : TX(5835))}; invoke(t103014, NM(488), SITE(67865), t103015, uint32_t(6)); }); });
}
// seg 4505
Value w7379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52904 = box(c[0]); Value px3_52905 = c[1]; Value py2_52906 = c[2]; Value h4_52907 = c[3]; Value on14_52908 = c[4]; Value ghost2_52909 = c[5]; Value t103462 = c[6]; if (t103462.undef()) t103462 = Value(object()); Value o_52910 = t103462; 
if (truthy(({ const Value t103463 = get(self, NM(2349), SITE(68143)); !truthy(t103463) ? t103463 : Value(equal(s2_52904->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68144)))) {
(void)({ const Value t103464 = self; ({ const Value t103465[] = {s2_52904->v, px3_52905, py2_52906}; invoke(t103464, NM(2198), SITE(68145), t103465, uint32_t(3)); }); });
}
if (truthy(({ const Value t103467 = get(self, NM(459), SITE(68146)); !truthy(t103467) ? t103467 : ({ const Value t103466[] = {on14_52908}; call(G.bright_150, undefined, t103466, uint32_t(1)); }); }))) {
(void)({ const Value t103468 = get(self, NM(459), SITE(68147)); ({ const Value t103469[] = {Value(function(w7380, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52904), 0), px3_52905, py2_52906, h4_52907, on14_52908, o_52910, self}, 2))}; invoke(t103468, NM(2), SITE(68148), t103469, uint32_t(1)); }); });
}
Value x_52911 = get(self, NM(7), SITE(68149)); Value n3_52912 = ({ const Value t103470 = get(o_52910, NM(1743), SITE(68150)); truthy(t103470) ? t103470 : Value(0.0); }); Value sl_52913 = ({ const Value t103471 = get(o_52910, NM(2725), SITE(68151)); !t103471.none() ? t103471 : Value(0.1); });
(void)(s2_52904->v = Value(toStr(s2_52904->v)));
if (truthy(n3_52912)) {
(void)(s2_52904->v = ({ const Value t103472 = s2_52904->v; ({ const Value t103473[] = {n3_52912, TX(67)}; invoke(t103472, NM(1203), SITE(68152), t103473, uint32_t(2)); }); }));
}
double w_52914 = (num(h4_52907) * num(({ const Value t103474 = get(o_52910, NM(4), SITE(68153)); truthy(t103474) ? t103474 : Value(0.54); }))); double g_52915 = (num(h4_52907) * 0.2); double th2_52916 = (num(h4_52907) * num(({ const Value t103475 = get(o_52910, NM(174), SITE(68154)); truthy(t103475) ? t103475 : Value(0.13); }))); double W9_52917 = ((num(lengthOf(s2_52904->v, SITE(68155))) * (w_52914 + g_52915)) - g_52915); double sx_52918 = (truthy(get(o_52910, NM(1961), SITE(68157))) ? Jmin(1.0, ({ Value t103476 = get(o_52910, NM(1961), SITE(68156)); (num(t103476) / (W9_52917 + (num(h4_52907) * num(sl_52913)))); })) : 1.0); Value al_52919 = ({ const Value t103477 = get(o_52910, NM(265), SITE(68158)); truthy(t103477) ? t103477 : Value(0.0); });
(void)({ const Value t103478 = x_52911; invoke(t103478, NM(35), SITE(68159), nullptr, uint32_t(0)); });
(void)({ const Value t103479 = x_52911; ({ const Value t103480[] = {px3_52905, py2_52906}; invoke(t103479, NM(187), SITE(68160), t103480, uint32_t(2)); }); });
(void)({ const Value t103481 = x_52911; ({ const Value t103482[] = {Value(sx_52918), Value(1.0)}; invoke(t103481, NM(188), SITE(68161), t103482, uint32_t(2)); }); });
(void)({ const Value t103483 = x_52911; ({ const Value t103484[] = {Value(1.0), Value(0.0), Value((-num(sl_52913))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103483, NM(1536), SITE(68162), t103484, uint32_t(6)); }); });
double p0_52920 = (truthy(al_52919) ? (less(al_52919, Value(0.0), 1) ? (-W9_52917) : 0.0) : ((-W9_52917) / 2.0));
(void)({ const Value t103485 = TX(241); set(x_52911, NM(325), t103485, SITE(68163)); t103485; });
(void)({ const double t103486 = th2_52916; set(x_52911, NM(290), Value(t103486), SITE(68164)); t103486; });
for (Walk t103487(listed({Value(0.0), Value(1.0)})); t103487.next();) { Value lit8_52921 = t103487.now();
{
Value col_52922 = (truthy(lit8_52921) ? on14_52908 : ghost2_52909);
if (!truthy(col_52922)) {
continue;
}
(void)({ const Value t103488 = col_52922; set(x_52911, NM(289), t103488, SITE(68165)); t103488; });
(void)({ const Value t103489 = x_52911; invoke(t103489, NM(119), SITE(68166), nullptr, uint32_t(0)); });
double p_52923 = p0_52920;
for (Walk t103490(s2_52904->v); t103490.next();) { Value ch2_52924 = t103490.now();
{
Value m3_52925 = ({ const Value t103491 = element(G.SEG_142, ch2_52924); !t103491.none() ? t103491 : Value(0.0); }); double t_52926 = (((-num(h4_52907)) / 2.0) + (th2_52916 / 2.0)); double b_52927 = ((num(h4_52907) / 2.0) - (th2_52916 / 2.0)); double l_52928 = (p_52923 + (th2_52916 / 2.0)); double r4_52929 = ((p_52923 + w_52914) - (th2_52916 / 2.0)); double e_52930 = (th2_52916 * 0.58); Value z_52931 = listed({listed({Value(l_52928), Value(t_52926), Value(r4_52929), Value(t_52926)}), listed({Value(r4_52929), Value(t_52926), Value(r4_52929), Value(0.0)}), listed({Value(r4_52929), Value(0.0), Value(r4_52929), Value(b_52927)}), listed({Value(l_52928), Value(b_52927), Value(r4_52929), Value(b_52927)}), listed({Value(l_52928), Value(0.0), Value(l_52928), Value(b_52927)}), listed({Value(l_52928), Value(t_52926), Value(l_52928), Value(0.0)}), listed({Value(l_52928), Value(0.0), Value(r4_52929), Value(0.0)})});
{ double i_52932 = 0.0;
for (; (i_52932 < 7.0); (i_52932 = (i_52932 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52925)) >> (u32(i_52932) & 31))) & i32(1.0))), lit8_52921)) {
{
const Value t103493 = listOf(element(z_52931, i_52932)); Value ax2_52933 = element(t103493, 0.0); Value ay2_52934 = element(t103493, 1.0); Value bx4_52935 = element(t103493, 2.0); Value by3_52936 = element(t103493, 3.0); double dx_52937 = (equal(ax2_52933, bx4_52935) ? 0.0 : e_52930); double dy_52938 = (equal(ay2_52934, by3_52936) ? 0.0 : e_52930);
(void)({ const Value t103494 = x_52911; ({ const Value t103495[] = {add(ax2_52933, Value(dx_52937)), add(ay2_52934, Value(dy_52938))}; invoke(t103494, NM(326), SITE(68167), t103495, uint32_t(2)); }); });
(void)({ const Value t103496 = x_52911; ({ const Value t103497[] = {Value((num(bx4_52935) - dx_52937)), Value((num(by3_52936) - dy_52938))}; invoke(t103496, NM(276), SITE(68168), t103497, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103498 = lit8_52921; !truthy(t103498) ? t103498 : Value(equal(ch2_52924, TX(17))); }))) {
{
(void)({ const Value t103499 = x_52911; ({ const Value t103500[] = {Value(((l_52928 + r4_52929) / 2.0)), Value((e_52930 * 0.6))}; invoke(t103499, NM(326), SITE(68169), t103500, uint32_t(2)); }); });
(void)({ const Value t103501 = x_52911; ({ const Value t103502[] = {Value((r4_52929 - (th2_52916 * 0.1))), Value((b_52927 + (th2_52916 / 2.0)))}; invoke(t103501, NM(276), SITE(68170), t103502, uint32_t(2)); }); });
}
}
(void)(p_52923 = (p_52923 + (w_52914 + g_52915)));
}
}
(void)({ const Value t103503 = x_52911; invoke(t103503, NM(291), SITE(68171), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52910, NM(2768), SITE(68172)))) {
(void)({ Value t103505; t103505 = ({ const Value t103506 = _Pen_52826->v; const Value t103507 = get(t103506, NM(717), SITE(68173)); if (t103507.none()) goto L103504; ({ const Value t103508[] = {x_52911, ({ const Value t103509 = s2_52904->v; invoke(t103509, NM(328), SITE(68174), nullptr, uint32_t(0)); }), Value((p0_52920 + (({ Value t103511 = lengthOf(s2_52904->v, SITE(68175)); (num(t103511) - num(lengthOf(({ const Value t103510 = s2_52904->v; invoke(t103510, NM(2769), SITE(68176), nullptr, uint32_t(0)); }), SITE(68177)))); }) * (w_52914 + g_52915)))), Value(((-num(h4_52907)) / 2.0)), Value(((num(lengthOf(({ const Value t103512 = s2_52904->v; invoke(t103512, NM(328), SITE(68178), nullptr, uint32_t(0)); }), SITE(68179))) * (w_52914 + g_52915)) - g_52915)), h4_52907}; call(t103507, t103506, t103508, uint32_t(6)); }); }); L103504: t103505; });
}
(void)({ const Value t103513 = x_52911; invoke(t103513, NM(40), SITE(68180), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4984
Value w7441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53289 = c[0]; Value py2_53290 = c[1]; Value r4_53291 = c[2]; Value c0_53292 = c[3]; Value c1_53293 = c[4]; 
Value h4_53294 = ({ const Value t104121[] = {c0_53292}; call(G.hue_149, undefined, t104121, uint32_t(1)); });
if ((less(get(h4_53294, NM(117), SITE(68592)), Value(0.5), 0) && !truthy(({ const Value t104124 = ({ const Value t104123 = ({ const Value t104122 = get(self, NM(116), SITE(68593)); !truthy(t104122) ? t104122 : Value(less(get(h4_53294, NM(103), SITE(68594)), Value(0.5), 1)); }); !truthy(t104123) ? t104123 : Value(less(get(h4_53294, NM(117), SITE(68595)), Value(0.1), 1)); }); !truthy(t104124) ? t104124 : Value(less(r4_53291, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t104127 = ({ const Value t104126 = self; Value t104125 = get(t104126, NM(36), SITE(68596)); if (!truthy(t104125)) { t104125 = Value(array()); set(t104126, NM(36), t104125, SITE(68597)); } t104125; }); ({ const Value t104128[] = {listed({px3_53289, py2_53290, r4_53291})}; invoke(t104127, NM(2), SITE(68598), t104128, uint32_t(1)); }); });
(void)({ const bool t104129 = true; set(self, NM(2773), Value(t104129), SITE(68599)); t104129; });
Value n3_53295 = ({ const Value t104133 = get(self, NM(116), SITE(68600)); truthy(t104133) ? t104133 : ({ const Value t104130[] = {({ const Value t104131[] = {c0_53292, ({ const Value t104132 = get(self, NM(126), SITE(68601)); truthy(t104132) ? t104132 : TX(6163); }), Value((less(get(h4_53294, NM(103), SITE(68602)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t104131, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t104130, uint32_t(3)); }); });
(void)({ const Value t104134[] = {px3_53289, py2_53290, r4_53291, n3_53295, ({ const Value t104135[] = {n3_53295, TX(365), Value(0.17)}; call(G.toward_152, undefined, t104135, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(930), false, self), self, t104134, uint32_t(5)); });
(void)({ const bool t104136 = false; set(self, NM(2773), Value(t104136), SITE(68603)); t104136; });
return undefined;
}
// bed3 7427
Value w7668(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54419 = c.fn->held_()[0]; const Value cx_54431 = c.fn->held_()[1]; const Value y_54433 = c.fn->held_()[2];  Value r4_54444 = c[0]; Value h4_54445 = c[1]; 
if ((!truthy(get(self, NM(1007), SITE(71299))) && !truthy(get(self, NM(294), SITE(71300))))) {
return undefined;
}
(void)({ const Value t107722 = TX(6715); set(x_54419, NM(27), t107722, SITE(71301)); t107722; });
(void)({ const Value t107723 = x_54419; invoke(t107723, NM(119), SITE(71302), nullptr, uint32_t(0)); });
if (truthy(get(x_54419, NM(1634), SITE(71303)))) { (void)({ const Value t107724 = x_54419; ({ const Value t107725[] = {Value((num(cx_54431) - num(r4_54444))), Value((num(y_54433) - num(h4_54445))), Value((num(r4_54444) * 2.0)), Value((num(h4_54445) * 2.0)), h4_54445}; invoke(t107724, NM(1634), SITE(71304), t107725, uint32_t(5)); }); });
 } else { (void)({ const Value t107726 = x_54419; ({ const Value t107727[] = {Value((num(cx_54431) - num(r4_54444))), Value((num(y_54433) - num(h4_54445))), Value((num(r4_54444) * 2.0)), Value((num(h4_54445) * 2.0))}; invoke(t107726, NM(120), SITE(71305), t107727, uint32_t(4)); }); });
 }
(void)({ const Value t107728 = x_54419; invoke(t107728, NM(204), SITE(71306), nullptr, uint32_t(0)); });
return undefined;
}
// v 7506
Value w7686(const Call& c) { (void)c;     Value t_54484 = c[0]; 
return ({ const Value t107781 = get(t_54484, NM(0), SITE(71335)); truthy(t107781) ? t107781 : Value(0.0); });
}
// on 7651
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value p_54577 = c[0]; Value v_54578 = c[1]; Value t_54579 = c[2]; 
Value f3_54580 = ({ const Value t107910[] = {Value(((({ Value t107911 = get(v_54578, NM(0), SITE(71436)); (num(t107911) / num(get(v_54578, NM(2086), SITE(71437)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107910, uint32_t(1)); }); Value I2_54581 = TX(6314);
{ double i_54582 = 0.0;
for (; (i_54582 < 10.0); (i_54582 = (i_54582 + 1.0))) {
{
bool on14_54583 = ({ double t107913 = (num(f3_54580) * 10.0); (t107913 > i_54582); }); Value c2_54584 = ((i_54582 < 4.0) ? TX(6727) : ((i_54582 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54583) {
{
(void)({ const double t107914 = 0.25; set(get(p_54577, NM(7), SITE(71438)), NM(30), Value(t107914), SITE(71439)); t107914; });
(void)({ const Value t107915 = p_54577; ({ const Value t107916[] = {Value(((-5.4) + (i_54582 * 1.2))), Value((-5.0)), Value(0.8), c2_54584}; invoke(t107915, NM(349), SITE(71440), t107916, uint32_t(4)); }); });
(void)({ const double t107917 = 1.0; set(get(p_54577, NM(7), SITE(71441)), NM(30), Value(t107917), SITE(71442)); t107917; });
}
}
(void)({ const Value t107918 = p_54577; ({ const Value t107919[] = {Value(((-5.4) + (i_54582 * 1.2))), Value((-5.0)), Value(0.42), (on14_54583 ? c2_54584 : TX(661))}; invoke(t107918, NM(349), SITE(71443), t107919, uint32_t(4)); }); });
}
} }
(void)({ const Value t107920 = p_54577; ({ const Value t107921[] = {get(v_54578, NM(38), SITE(71444)), Value(0.0), Value(0.2), Value(4.6), I2_54581, made(SHAPE(1271), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107920, NM(2681), SITE(71445), t107921, uint32_t(6)); }); });
(void)({ const Value t107922 = p_54577; ({ const Value t107923[] = {Value((Jround((num(get(v_54578, NM(0), SITE(71446))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54581, G.TALL2_202}; invoke(t107922, NM(2681), SITE(71447), t107923, uint32_t(6)); }); });
(void)({ const Value t107924 = p_54577; ({ const Value t107925[] = {get(v_54578, NM(1119), SITE(71448)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54581, G.TALL2_202}; invoke(t107924, NM(2681), SITE(71449), t107925, uint32_t(6)); }); });
(void)({ const Value t107926 = p_54577; ({ const Value t107927[] = {Value(Jround(num(get(v_54578, NM(777), SITE(71450))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54581, G.TALL2_202}; invoke(t107926, NM(2681), SITE(71451), t107927, uint32_t(6)); }); });
(void)({ const Value t107928 = p_54577; ({ const Value t107929[] = {Value(Jround(num(get(v_54578, NM(2544), SITE(71452))))), Value(4.0), Value(2.0), Value(1.1), I2_54581, G.TALL2_202}; invoke(t107928, NM(2681), SITE(71453), t107929, uint32_t(6)); }); });
(void)({ const Value t107930[] = {p_54577, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107931 = get(v_54578, NM(0), SITE(71454)); (num(t107931) / num(get(v_54578, NM(130), SITE(71455)))); })), I2_54581, TX(6730)}; call(G.bar_214, undefined, t107930, uint32_t(8)); });
return undefined;
}
// glowOf 8573
Value w7805(const Call& c) { (void)c;     Value hot3_55083 = c[0]; Value c2_55084 = c[1]; 
return (truthy(({ const Value t109072 = get(c2_55084, NM(126), SITE(72564)); truthy(t109072) ? t109072 : get(c2_55084, NM(2795), SITE(72565)); })) ? (truthy(({ const Value t109071 = get(c2_55084, NM(2795), SITE(72562)); !truthy(t109071) ? t109071 : Value(!truthy(get(c2_55084, NM(126), SITE(72563)))); })) ? null : TX(6797)) : null);
}
// metres 9871
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55484 = c[0]; Value k_55485 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73430))) * Jmin(num(w_55484), 640.0)) / num(k_55485)));
}
// back 12572
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56597 = c[0]; 
(void)({ const Value t112788 = P15_56597; ({ const Value t112789[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112788, NM(128), SITE(74564), t112789, uint32_t(4)); }); });
(void)({ const Value t112790 = P15_56597; ({ const Value t112791[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112790, NM(117), SITE(74565), t112791, uint32_t(4)); }); });
(void)({ const Value t112792 = P15_56597; ({ const Value t112793[] = {({ const Value t112794[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112794, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112792, NM(117), SITE(74566), t112793, uint32_t(4)); }); });
for (Walk t112795(listed({Value(80.0), Value(116.0), Value(160.0)})); t112795.next();) { Value y_56598 = t112795.now();
(void)({ const Value t112796 = P15_56597; ({ const Value t112797[] = {({ const Value t112798[] = {Value((-50.0)), y_56598, Value((-40.0)), add(y_56598, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112798, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112796, NM(116), SITE(74567), t112797, uint32_t(3)); }); });
}
(void)({ const Value t112799[] = {P15_56597, ({ const Value t112800[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112800, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112799, uint32_t(5)); });
(void)({ const Value t112801[] = {P15_56597, ({ const Value t112802[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112802, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112801, uint32_t(5)); });
(void)({ const Value t112803[] = {P15_56597, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112803, uint32_t(5)); });
(void)({ const Value t112804 = P15_56597; ({ const Value t112805[] = {({ const Value t112806[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112806, uint32_t(5)); }), TX(119)}; invoke(t112804, NM(116), SITE(74568), t112805, uint32_t(2)); }); });
(void)({ const Value t112807[] = {P15_56597, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112807, uint32_t(4)); });
(void)({ const Value t112808 = P15_56597; ({ const Value t112809[] = {TX(144), ({ const Value t112810[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112810, uint32_t(3)); })}; invoke(t112808, NM(133), SITE(74569), t112809, uint32_t(2)); }); });
(void)({ const Value t112811 = P15_56597; ({ const Value t112812[] = {({ const Value t112813[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112813, uint32_t(5)); }), TX(119)}; invoke(t112811, NM(116), SITE(74570), t112812, uint32_t(2)); }); });
(void)({ const Value t112814 = P15_56597; ({ const Value t112815[] = {({ const Value t112816[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112816, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112814, NM(127), SITE(74571), t112815, uint32_t(4)); }); });
(void)({ const Value t112817 = P15_56597; ({ const Value t112818[] = {({ const Value t112819[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112819, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112817, NM(129), SITE(74572), t112818, uint32_t(2)); }); });
(void)({ const Value t112820 = P15_56597; ({ const Value t112821[] = {({ const Value t112822[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112822, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112820, NM(116), SITE(74573), t112821, uint32_t(3)); }); });
(void)({ const Value t112823[] = {P15_56597, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7287, undefined, t112823, uint32_t(4)); });
(void)({ const Value t112824[] = {P15_56597, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112824, uint32_t(4)); });
return undefined;
}
// function 13212
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56694 = c.fn->held_()[0];   
(void)({ const Value t113605 = P15_56694; ({ const Value t113606[] = {({ const Value t113607[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113607, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113605, NM(116), SITE(74796), t113606, uint32_t(2)); }); });
(void)({ const Value t113608 = P15_56694; ({ const Value t113609[] = {({ const Value t113610[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113610, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113608, NM(127), SITE(74797), t113609, uint32_t(4)); }); });
return undefined;
}
// first 13625
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56763 = c[0]; 
(void)({ const Value t113961[] = {P15_56763, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113961, uint32_t(3)); });
return undefined;
}
// nose 13727
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56783 = c[0]; 
(void)f128(P15_56783, 0.0);
(void)({ const Value t114056 = P15_56783; ({ const Value t114057[] = {({ const Value t114058[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t114058, uint32_t(4)); }), TX(119)}; invoke(t114056, NM(129), SITE(74921), t114057, uint32_t(2)); }); });
return undefined;
}
// leg 14934
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57007 = c[0]; Value h4_57008 = c[1]; Value k_57009 = c[2]; Value f3_57010 = c[3]; Value col_57011 = c[4]; Value t115271 = c[5]; if (t115271.undef()) t115271 = Value(15.0); Value w_57012 = t115271; Value t115272 = c[6]; if (t115272.undef()) t115272 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_57013 = t115272; 
if (truthy(({ const Value t115273 = P15_57007; invoke(t115273, NM(200), SITE(75307), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115274 = P15_57007; ({ const Value t115275[] = {glue({TX(89), element(f3_57010, 0.0), TX(1), add(element(f3_57010, 1.0), Value(5.0)), TX(69), element(k_57009, 0.0), TX(1), element(k_57009, 1.0)}), Value((num(w_57012) * 0.82)), col_57011, Value(1.0)}; invoke(t115274, NM(128), SITE(75308), t115275, uint32_t(4)); }); });
(void)({ const Value t115276 = P15_57007; ({ const Value t115277[] = {glue({TX(89), element(h4_57008, 0.0), TX(1), element(h4_57008, 1.0), TX(69), element(k_57009, 0.0), TX(1), element(k_57009, 1.0)}), w_57012, col_57011, Value(1.0)}; invoke(t115276, NM(128), SITE(75309), t115277, uint32_t(4)); }); });
(void)({ const Value t115278 = P15_57007; ({ const Value t115279[] = {glue({TX(89), ({ Value t115280 = element(f3_57010, 0.0); add(t115280, Value((num(w_57012) * 0.2))); }), TX(1), add(element(f3_57010, 1.0), Value(6.0)), TX(69), ({ Value t115281 = element(k_57009, 0.0); add(t115281, Value((num(w_57012) * 0.22))); }), TX(1), element(k_57009, 1.0), TX(69), ({ Value t115282 = element(h4_57008, 0.0); add(t115282, Value((num(w_57012) * 0.2))); }), TX(1), add(element(h4_57008, 1.0), Value(2.0))}), Value((num(w_57012) * 0.3)), TX(70), Value(0.22)}; invoke(t115278, NM(128), SITE(75310), t115279, uint32_t(4)); }); });
(void)({ const Value t115283 = P15_57007; ({ const Value t115284[] = {({ const Value t115285[] = {Value((num(element(f3_57010, 0.0)) - 5.0)), Value((num(element(f3_57010, 1.0)) - 4.0)), add(element(f3_57010, 0.0), Value(6.0)), add(element(f3_57010, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t115285, uint32_t(5)); }), shoe_57013}; invoke(t115283, NM(129), SITE(75311), t115284, uint32_t(2)); }); });
return undefined;
}
// first 15309
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57097 = c[0]; Value back6_57098 = c[1]; 
Value r4_57099 = ({ const Value t115833[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115833, uint32_t(7)); });
if (truthy(back6_57098)) {
{
if (!truthy(get(get(P15_57097, NM(171), SITE(75553)), NM(1194), SITE(75554)))) {
{
(void)({ const Value t115834 = P15_57097; ({ const Value t115835[] = {({ const Value t115836[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115836, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115834, NM(116), SITE(75555), t115835, uint32_t(2)); }); });
(void)({ const Value t115837 = P15_57097; ({ const Value t115838[] = {({ const Value t115839[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115839, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115837, NM(116), SITE(75556), t115838, uint32_t(3)); }); });
}
}
(void)({ const Value t115840[] = {P15_57097, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115840, uint32_t(3)); });
(void)({ const Value t115841 = P15_57097; ({ const Value t115842[] = {({ const Value t115843[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115843, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115841, NM(129), SITE(75557), t115842, uint32_t(2)); }); });
(void)({ const Value t115844[] = {P15_57097, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115844, uint32_t(3)); });
(void)({ const Value t115845[] = {P15_57097, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115845, uint32_t(3)); });
for (Walk t115846(listed({Value(142.0), Value(168.0)})); t115846.next();) { Value y_57100 = t115846.now();
(void)({ const Value t115847 = P15_57097; ({ const Value t115848[] = {glue({TX(7204), y_57100, TX(7205), y_57100}), Value(2.0), TX(152), Value(0.9)}; invoke(t115847, NM(128), SITE(75558), t115848, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115849 = P15_57097; ({ const Value t115850[] = {({ const Value t115851[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115851, uint32_t(5)); }), TX(120)}; invoke(t115849, NM(129), SITE(75559), t115850, uint32_t(2)); }); });
(void)({ const Value t115852 = P15_57097; ({ const Value t115853[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115852, NM(128), SITE(75560), t115853, uint32_t(4)); }); });
(void)({ const Value t115854 = P15_57097; ({ const Value t115855[] = {r4_57099, TX(120)}; invoke(t115854, NM(116), SITE(75561), t115855, uint32_t(2)); }); });
(void)({ const Value t115856 = P15_57097; ({ const Value t115857[] = {r4_57099, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115856, NM(127), SITE(75562), t115857, uint32_t(4)); }); });
(void)({ const Value t115858 = P15_57097; ({ const Value t115859[] = {r4_57099, Value(0.6), TX(123), Value(0.7)}; invoke(t115858, NM(117), SITE(75563), t115859, uint32_t(4)); }); });
(void)({ const Value t115860 = P15_57097; ({ const Value t115861[] = {({ const Value t115862[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115862, uint32_t(5)); }), TX(165)}; invoke(t115860, NM(116), SITE(75564), t115861, uint32_t(2)); }); });
{ double x_57101 = 10.0;
for (; (x_57101 < 80.0); (void)(x_57101 = (x_57101 + 14.0))) {
(void)({ const Value t115864 = P15_57097; ({ const Value t115865[] = {({ const Value t115866[] = {Value(x_57101), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115866, uint32_t(3)); }), ((Jmod(x_57101, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115864, NM(129), SITE(75565), t115865, uint32_t(2)); }); });
} }
return undefined;
}
// function 15913
Value w8428(const Call& c) { (void)c;   const Value P15_57211 = c.fn->held_()[0];   
return f132(P15_57211, 46.0, 58.0, 82.0);
}
// m 16257
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value t_57278 = c[0]; 
return ({ const Value t116803[] = {add(TX(249), t_57278), Value(function(w8465, "", 0, {t_57278}, 2))}; call(G.memo_573, undefined, t116803, uint32_t(2)); });
}
// front 16344
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57318 = c[0]; 
Value B14_57319 = ({ const Value t116960[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116960, uint32_t(2)); });
(void)({ const Value t116961 = P15_57318; ({ const Value t116962[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116961, NM(150), SITE(75904), t116962, uint32_t(3)); }); });
(void)({ const Value t116963 = P15_57318; ({ const Value t116964[] = {({ const Value t116965[] = {TX(7291)}; call(G.m_577, undefined, t116965, uint32_t(1)); }), TX(70)}; invoke(t116963, NM(116), SITE(75905), t116964, uint32_t(2)); }); });
(void)({ const Value t116966 = P15_57318; ({ const Value t116967[] = {B14_57319}; invoke(t116966, NM(116), SITE(75906), t116967, uint32_t(1)); }); });
(void)({ const Value t116968[] = {P15_57318, B14_57319, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116968, uint32_t(6)); });
(void)({ const Value t116969 = P15_57318; ({ const Value t116970[] = {({ const Value t116971[] = {TX(7292)}; call(G.m_577, undefined, t116971, uint32_t(1)); }), TX(70)}; invoke(t116969, NM(116), SITE(75907), t116970, uint32_t(2)); }); });
(void)({ const Value t116972 = P15_57318; ({ const Value t116973[] = {({ const Value t116974[] = {TX(7293)}; call(G.m_577, undefined, t116974, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116972, NM(127), SITE(75908), t116973, uint32_t(4)); }); });
(void)({ const Value t116975 = P15_57318; ({ const Value t116976[] = {({ const Value t116977[] = {TX(7294)}; call(G.s_576, undefined, t116977, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116975, NM(128), SITE(75909), t116976, uint32_t(4)); }); });
(void)({ const Value t116978 = P15_57318; ({ const Value t116979[] = {({ const Value t116980[] = {TX(7295)}; call(G.s_576, undefined, t116980, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116978, NM(135), SITE(75910), t116979, uint32_t(4)); }); });
(void)({ const Value t116981 = P15_57318; ({ const Value t116982[] = {({ const Value t116983[] = {TX(7296)}; call(G.s_576, undefined, t116983, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116981, NM(128), SITE(75911), t116982, uint32_t(4)); }); });
Value K2_57320 = ({ const Value t116984[] = {TX(7297)}; call(G.m_577, undefined, t116984, uint32_t(1)); });
(void)({ const Value t116985 = P15_57318; ({ const Value t116986[] = {K2_57320, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116985, NM(127), SITE(75912), t116986, uint32_t(4)); }); });
(void)({ const Value t116987 = P15_57318; ({ const Value t116988[] = {({ const Value t116989[] = {TX(7298)}; call(G.s_576, undefined, t116989, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116987, NM(128), SITE(75913), t116988, uint32_t(4)); }); });
Value T6_57321 = ({ const Value t116990[] = {TX(7299)}; call(G.m_577, undefined, t116990, uint32_t(1)); });
(void)({ const Value t116991 = P15_57318; ({ const Value t116992[] = {T6_57321}; invoke(t116991, NM(116), SITE(75914), t116992, uint32_t(1)); }); });
(void)({ const Value t116993 = P15_57318; ({ const Value t116994[] = {T6_57321, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116993, NM(127), SITE(75915), t116994, uint32_t(4)); }); });
(void)({ const Value t116995 = P15_57318; ({ const Value t116996[] = {({ const Value t116997[] = {TX(7300)}; call(G.s_576, undefined, t116997, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116995, NM(128), SITE(75916), t116996, uint32_t(4)); }); });
(void)({ const Value t116998 = P15_57318; ({ const Value t116999[] = {({ const Value t117000[] = {TX(7301)}; call(G.m_577, undefined, t117000, uint32_t(1)); }), TX(70)}; invoke(t116998, NM(116), SITE(75917), t116999, uint32_t(2)); }); });
(void)({ const Value t117001 = P15_57318; ({ const Value t117002[] = {({ const Value t117003[] = {TX(7302)}; call(G.m_577, undefined, t117003, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t117001, NM(116), SITE(75918), t117002, uint32_t(3)); }); });
Value G23_57322 = ({ const Value t117004[] = {TX(7303)}; call(G.m_577, undefined, t117004, uint32_t(1)); });
(void)({ const Value t117005 = P15_57318; ({ const Value t117006[] = {G23_57322, TX(70)}; invoke(t117005, NM(116), SITE(75919), t117006, uint32_t(2)); }); });
(void)({ const Value t117007 = P15_57318; ({ const Value t117008[] = {G23_57322, Value(0.5), TX(123), Value(0.8)}; invoke(t117007, NM(117), SITE(75920), t117008, uint32_t(4)); }); });
(void)({ const Value t117009 = P15_57318; ({ const Value t117010[] = {({ const Value t117011[] = {TX(7304)}; call(G.m_577, undefined, t117011, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117009, NM(116), SITE(75921), t117010, uint32_t(2)); }); });
for (Walk t117012(listed({Value(12.2), Value(24.4), Value(36.6)})); t117012.next();) { Value x_57324 = t117012.now();
(void)({ const Value t117013 = P15_57318; ({ const Value t117014[] = {({ const Value t117015[] = {glue({Value((num(x_57324) - 0.7)), TX(1), Value((60.2 + (num(x_57324) * 0.03))), TX(7305), add(x_57324, Value(0.7)), TX(1), Value((60.2 + (num(x_57324) * 0.03))), TX(7305), add(x_57324, Value(0.7)), TX(1), Value((75.0 + (num(x_57324) * 0.03))), TX(7305), Value((num(x_57324) - 0.7)), TX(1), Value((75.0 + (num(x_57324) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t117015, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117013, NM(129), SITE(75922), t117014, uint32_t(2)); }); });
}
(void)({ const Value t117016 = P15_57318; ({ const Value t117017[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t117016, NM(117), SITE(75923), t117017, uint32_t(4)); }); });
(void)({ const Value t117018 = P15_57318; ({ const Value t117019[] = {({ const Value t117020[] = {TX(7308)}; call(G.s_576, undefined, t117020, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117018, NM(117), SITE(75924), t117019, uint32_t(4)); }); });
for (Walk t117021(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t117021.next();) { Value x_57325 = t117021.now();
for (Walk t117022(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t117022.next();) { Value y_57326 = t117022.now();
(void)({ const Value t117023 = P15_57318; ({ const Value t117024[] = {glue({TX(89), Value((num(x_57325) - 4.0)), TX(1), add(y_57326, Value((num(x_57325) * 0.03))), TX(69), add(x_57325, Value(4.0)), TX(1), add(y_57326, Value((num(x_57325) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t117023, NM(128), SITE(75925), t117024, uint32_t(4)); }); });
}
}
(void)({ const Value t117025 = P15_57318; ({ const Value t117026[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117025, NM(133), SITE(75926), t117026, uint32_t(3)); }); });
(void)({ const Value t117027 = P15_57318; ({ const Value t117028[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117027, NM(133), SITE(75927), t117028, uint32_t(3)); }); });
{ double x_57327 = 49.2;
for (; (x_57327 < 56.0); (void)(x_57327 = (x_57327 + 1.4))) {
(void)({ const Value t117030 = P15_57318; ({ const Value t117031[] = {glue({TX(89), Value(x_57327), TX(7311), Value(x_57327), TX(7312), Value(x_57327), TX(7313), Value(x_57327), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t117030, NM(128), SITE(75928), t117031, uint32_t(4)); }); });
} }
(void)({ const Value t117032 = P15_57318; ({ const Value t117033[] = {({ const Value t117034[] = {TX(7315)}; call(G.s_576, undefined, t117034, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t117032, NM(129), SITE(75929), t117033, uint32_t(2)); }); });
(void)({ const Value t117035 = P15_57318; ({ const Value t117036[] = {({ const Value t117037[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t117037, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t117035, NM(129), SITE(75930), t117036, uint32_t(2)); }); });
(void)({ const Value t117038 = P15_57318; ({ const Value t117039[] = {TX(117), ({ const Value t117040[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t117040, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t117038, NM(133), SITE(75931), t117039, uint32_t(3)); }); });
(void)({ const Value t117041 = P15_57318; ({ const Value t117042[] = {({ const Value t117043[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t117043, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t117041, NM(128), SITE(75932), t117042, uint32_t(4)); }); });
(void)({ const Value t117044 = P15_57318; ({ const Value t117045[] = {TX(7020), TX(7316)}; invoke(t117044, NM(133), SITE(75933), t117045, uint32_t(2)); }); });
(void)({ const Value t117046 = P15_57318; ({ const Value t117047[] = {({ const Value t117048[] = {TX(7317)}; call(G.s_576, undefined, t117048, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t117046, NM(128), SITE(75934), t117047, uint32_t(4)); }); });
(void)({ const Value t117049 = P15_57318; ({ const Value t117050[] = {({ const Value t117051[] = {TX(7318)}; call(G.s_576, undefined, t117051, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t117049, NM(135), SITE(75935), t117050, uint32_t(4)); }); });
(void)({ const Value t117052 = P15_57318; ({ const Value t117053[] = {({ const Value t117054[] = {TX(7319)}; call(G.s_576, undefined, t117054, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t117052, NM(135), SITE(75936), t117053, uint32_t(4)); }); });
(void)({ const Value t117055 = P15_57318; ({ const Value t117056[] = {TX(143), ({ const Value t117057[] = {TX(7320)}; call(G.s_576, undefined, t117057, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t117055, NM(133), SITE(75937), t117056, uint32_t(3)); }); });
(void)({ const Value t117058 = P15_57318; ({ const Value t117059[] = {({ const Value t117060[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117060, uint32_t(4)); }), TX(70)}; invoke(t117058, NM(129), SITE(75938), t117059, uint32_t(2)); }); });
(void)({ const Value t117061 = P15_57318; ({ const Value t117062[] = {({ const Value t117063[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117063, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t117061, NM(128), SITE(75939), t117062, uint32_t(4)); }); });
(void)({ const Value t117064 = P15_57318; ({ const Value t117065[] = {TX(117), ({ const Value t117066[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t117066, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t117064, NM(133), SITE(75940), t117065, uint32_t(3)); }); });
(void)({ const Value t117067 = P15_57318; ({ const Value t117068[] = {({ const Value t117069[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t117069, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t117067, NM(128), SITE(75941), t117068, uint32_t(4)); }); });
(void)({ const Value t117070 = P15_57318; ({ const Value t117071[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t117070, NM(128), SITE(75942), t117071, uint32_t(4)); }); });
Value L5_57323 = ({ const Value t117072[] = {TX(7322)}; call(G.m_577, undefined, t117072, uint32_t(1)); });
(void)({ const Value t117073 = P15_57318; ({ const Value t117074[] = {L5_57323, TX(70)}; invoke(t117073, NM(116), SITE(75943), t117074, uint32_t(2)); }); });
(void)({ const Value t117075 = P15_57318; ({ const Value t117076[] = {L5_57323, Value(0.5), TX(123), Value(0.8)}; invoke(t117075, NM(117), SITE(75944), t117076, uint32_t(4)); }); });
for (Walk t117077(listed({Value(31.8), Value(35.4), Value(39.0)})); t117077.next();) { Value y_57328 = t117077.now();
(void)({ const Value t117078 = P15_57318; ({ const Value t117079[] = {({ const Value t117080[] = {glue({Value(((-55.0) + ((num(y_57328) - 31.0) * 0.3))), TX(1), add(y_57328, Value(1.0)), TX(160), y_57328, TX(67), Value((55.0 - ((num(y_57328) - 31.0) * 0.3))), TX(1), add(y_57328, Value(1.0))})}; call(G.s_576, undefined, t117080, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117078, NM(117), SITE(75945), t117079, uint32_t(4)); }); });
}
{ double x_57329 = 0.0;
for (; (x_57329 < 55.0); (void)(x_57329 = (x_57329 + 9.3))) {
(void)({ const Value t117082 = P15_57318; ({ const Value t117083[] = {glue({TX(89), Value(x_57329), TX(7323), Value(x_57329), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t117082, NM(128), SITE(75946), t117083, uint32_t(4)); }); });
} }
(void)({ const Value t117084 = P15_57318; ({ const Value t117085[] = {({ const Value t117086[] = {TX(7325)}; call(G.m_577, undefined, t117086, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t117084, NM(127), SITE(75947), t117085, uint32_t(4)); }); });
(void)({ const Value t117087 = P15_57318; ({ const Value t117088[] = {({ const Value t117089[] = {TX(7326)}; call(G.s_576, undefined, t117089, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t117087, NM(117), SITE(75948), t117088, uint32_t(4)); }); });
(void)({ const Value t117090 = P15_57318; ({ const Value t117091[] = {({ const Value t117092[] = {TX(7327)}; call(G.m_577, undefined, t117092, uint32_t(1)); }), TX(119)}; invoke(t117090, NM(116), SITE(75949), t117091, uint32_t(2)); }); });
return undefined;
}
// front 17526
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57588 = c[0]; 
Value B14_57589 = ({ const Value t119486[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119486, uint32_t(2)); }); Value Q6_57590 = ({ const Value t119487[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119487, uint32_t(5)); });
(void)({ const Value t119488 = P15_57588; ({ const Value t119489[] = {Q6_57590, TX(154)}; invoke(t119488, NM(129), SITE(76771), t119489, uint32_t(2)); }); });
(void)({ const Value t119490 = P15_57588; ({ const Value t119491[] = {Q6_57590, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119490, NM(135), SITE(76772), t119491, uint32_t(4)); }); });
(void)({ const Value t119492 = P15_57588; ({ const Value t119493[] = {({ const Value t119494[] = {TX(7845)}; call(G.m_577, undefined, t119494, uint32_t(1)); }), TX(70)}; invoke(t119492, NM(116), SITE(76773), t119493, uint32_t(2)); }); });
(void)({ const Value t119495 = P15_57588; ({ const Value t119496[] = {B14_57589}; invoke(t119495, NM(116), SITE(76774), t119496, uint32_t(1)); }); });
(void)({ const Value t119497[] = {P15_57588, B14_57589, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119497, uint32_t(6)); });
Value G23_57591 = ({ const Value t119498[] = {TX(7846)}; call(G.m_577, undefined, t119498, uint32_t(1)); });
(void)({ const Value t119499 = P15_57588; ({ const Value t119500[] = {G23_57591, TX(70)}; invoke(t119499, NM(116), SITE(76775), t119500, uint32_t(2)); }); });
(void)({ const Value t119501 = P15_57588; ({ const Value t119502[] = {({ const Value t119503[] = {TX(7847)}; call(G.m_577, undefined, t119503, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119501, NM(127), SITE(76776), t119502, uint32_t(4)); }); });
(void)({ const Value t119504 = P15_57588; ({ const Value t119505[] = {G23_57591, Value(0.4), TX(123), Value(0.6)}; invoke(t119504, NM(117), SITE(76777), t119505, uint32_t(4)); }); });
(void)({ const Value t119506 = P15_57588; ({ const Value t119507[] = {({ const Value t119508[] = {TX(7848)}; call(G.s_576, undefined, t119508, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119506, NM(135), SITE(76778), t119507, uint32_t(4)); }); });
Value F6_57592 = ({ const Value t119509[] = {TX(7849)}; call(G.m_577, undefined, t119509, uint32_t(1)); });
(void)({ const Value t119510 = P15_57588; ({ const Value t119511[] = {F6_57592, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119510, NM(116), SITE(76779), t119511, uint32_t(2)); }); });
(void)({ const Value t119512 = P15_57588; ({ const Value t119513[] = {F6_57592, Value(0.5), TX(123), Value(0.8)}; invoke(t119512, NM(117), SITE(76780), t119513, uint32_t(4)); }); });
(void)({ const Value t119514 = P15_57588; ({ const Value t119515[] = {({ const Value t119516[] = {TX(7850)}; call(G.s_576, undefined, t119516, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119514, NM(128), SITE(76781), t119515, uint32_t(4)); }); });
(void)({ const Value t119517 = P15_57588; ({ const Value t119518[] = {({ const Value t119519[] = {TX(7851)}; call(G.m_577, undefined, t119519, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119517, NM(116), SITE(76782), t119518, uint32_t(2)); }); });
(void)({ const Value t119520 = P15_57588; ({ const Value t119521[] = {({ const Value t119522[] = {TX(7851)}; call(G.m_577, undefined, t119522, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119520, NM(127), SITE(76783), t119521, uint32_t(4)); }); });
(void)({ const Value t119523 = P15_57588; ({ const Value t119524[] = {({ const Value t119525[] = {TX(7852)}; call(G.s_576, undefined, t119525, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119523, NM(129), SITE(76784), t119524, uint32_t(2)); }); });
(void)({ const Value t119526 = P15_57588; ({ const Value t119527[] = {({ const Value t119528[] = {TX(7853)}; call(G.s_576, undefined, t119528, uint32_t(1)); }), TX(116)}; invoke(t119526, NM(129), SITE(76785), t119527, uint32_t(2)); }); });
(void)({ const Value t119529 = P15_57588; ({ const Value t119530[] = {({ const Value t119531[] = {TX(7853)}; call(G.s_576, undefined, t119531, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119529, NM(135), SITE(76786), t119530, uint32_t(4)); }); });
(void)({ const Value t119532 = P15_57588; ({ const Value t119533[] = {({ const Value t119534[] = {TX(7853)}; call(G.s_576, undefined, t119534, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119532, NM(128), SITE(76787), t119533, uint32_t(4)); }); });
(void)({ const Value t119535 = P15_57588; ({ const Value t119536[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119535, NM(128), SITE(76788), t119536, uint32_t(4)); }); });
(void)({ const Value t119537 = P15_57588; ({ const Value t119538[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119537, NM(128), SITE(76789), t119538, uint32_t(4)); }); });
Value H7_57593 = ({ const Value t119539[] = {TX(7856)}; call(G.s_576, undefined, t119539, uint32_t(1)); });
(void)({ const Value t119540 = P15_57588; ({ const Value t119541[] = {H7_57593, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119540, NM(128), SITE(76790), t119541, uint32_t(4)); }); });
(void)({ const Value t119542 = P15_57588; ({ const Value t119543[] = {H7_57593, Value(6.0), TX(128), Value(1.0)}; invoke(t119542, NM(128), SITE(76791), t119543, uint32_t(4)); }); });
(void)({ const Value t119544 = P15_57588; ({ const Value t119545[] = {({ const Value t119546[] = {TX(7857)}; call(G.s_576, undefined, t119546, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119544, NM(128), SITE(76792), t119545, uint32_t(4)); }); });
(void)({ const Value t119547 = P15_57588; ({ const Value t119548[] = {({ const Value t119549[] = {TX(7858)}; call(G.s_576, undefined, t119549, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119547, NM(128), SITE(76793), t119548, uint32_t(4)); }); });
(void)({ const Value t119550 = P15_57588; ({ const Value t119551[] = {({ const Value t119552[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119552, uint32_t(4)); }), TX(70)}; invoke(t119550, NM(129), SITE(76794), t119551, uint32_t(2)); }); });
(void)({ const Value t119553 = P15_57588; ({ const Value t119554[] = {({ const Value t119555[] = {TX(7859)}; call(G.m_577, undefined, t119555, uint32_t(1)); }), TX(128)}; invoke(t119553, NM(116), SITE(76795), t119554, uint32_t(2)); }); });
(void)({ const Value t119556 = P15_57588; ({ const Value t119557[] = {({ const Value t119558[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119558, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119556, NM(116), SITE(76796), t119557, uint32_t(2)); }); });
(void)({ const Value t119559 = P15_57588; ({ const Value t119560[] = {({ const Value t119561[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119561, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119559, NM(127), SITE(76797), t119560, uint32_t(4)); }); });
for (Walk t119562(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119562.next();) { Value y_57599 = t119562.now();
(void)({ const Value t119563 = P15_57588; ({ const Value t119564[] = {glue({TX(7080), y_57599, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119563, NM(128), SITE(76798), t119564, uint32_t(4)); }); });
}
Value Z7_57594 = ({ const Value t119565[] = {TX(7861)}; call(G.m_577, undefined, t119565, uint32_t(1)); });
(void)({ const Value t119566 = P15_57588; ({ const Value t119567[] = {Z7_57594}; invoke(t119566, NM(116), SITE(76799), t119567, uint32_t(1)); }); });
(void)({ const Value t119568 = P15_57588; ({ const Value t119569[] = {Z7_57594, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119568, NM(127), SITE(76800), t119569, uint32_t(4)); }); });
(void)({ const Value t119570 = P15_57588; ({ const Value t119571[] = {Z7_57594, Value(0.4), TX(123), Value(0.7)}; invoke(t119570, NM(117), SITE(76801), t119571, uint32_t(4)); }); });
Value Y_57595 = ({ const Value t119572[] = {TX(7862)}; call(G.m_577, undefined, t119572, uint32_t(1)); });
(void)({ const Value t119573 = P15_57588; ({ const Value t119574[] = {Y_57595, TX(70)}; invoke(t119573, NM(116), SITE(76802), t119574, uint32_t(2)); }); });
(void)({ const Value t119575 = P15_57588; ({ const Value t119576[] = {Y_57595, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119575, NM(127), SITE(76803), t119576, uint32_t(4)); }); });
(void)({ const Value t119577 = P15_57588; ({ const Value t119578[] = {Y_57595, Value(0.5), TX(152), Value(0.55)}; invoke(t119577, NM(117), SITE(76804), t119578, uint32_t(4)); }); });
for (Walk t119579(listed({Value((-6.4)), Value(6.4)})); t119579.next();) { Value x_57600 = t119579.now();
(void)({ const Value t119580 = P15_57588; ({ const Value t119581[] = {glue({TX(89), x_57600, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119580, NM(117), SITE(76805), t119581, uint32_t(4)); }); });
}
(void)({ const Value t119582 = P15_57588; ({ const Value t119583[] = {({ const Value t119584[] = {TX(7864)}; call(G.s_576, undefined, t119584, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119582, NM(128), SITE(76806), t119583, uint32_t(4)); }); });
(void)({ const Value t119585 = P15_57588; ({ const Value t119586[] = {({ const Value t119587[] = {TX(7865)}; call(G.s_576, undefined, t119587, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119585, NM(128), SITE(76807), t119586, uint32_t(4)); }); });
(void)({ const Value t119588 = P15_57588; ({ const Value t119589[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119588, NM(128), SITE(76808), t119589, uint32_t(4)); }); });
Value N8_57596 = ({ const Value t119590[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119590, uint32_t(5)); });
(void)({ const Value t119591 = P15_57588; ({ const Value t119592[] = {N8_57596, TX(152)}; invoke(t119591, NM(116), SITE(76809), t119592, uint32_t(2)); }); });
(void)({ const Value t119593 = P15_57588; ({ const Value t119594[] = {N8_57596, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119593, NM(127), SITE(76810), t119594, uint32_t(4)); }); });
(void)({ const Value t119595 = P15_57588; ({ const Value t119596[] = {N8_57596, Value(0.4), TX(70), Value(0.6)}; invoke(t119595, NM(117), SITE(76811), t119596, uint32_t(4)); }); });
for (Walk t119597(listed({Value(10.0)})); t119597.next();) { Value x_57601 = t119597.now();
(void)({ const Value t119598 = P15_57588; ({ const Value t119599[] = {({ const Value t119600[] = {x_57601, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119600, uint32_t(5)); }), TX(70)}; invoke(t119598, NM(129), SITE(76812), t119599, uint32_t(2)); }); });
}
(void)({ const Value t119601 = P15_57588; ({ const Value t119602[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119601, NM(117), SITE(76813), t119602, uint32_t(4)); }); });
(void)({ const Value t119603 = P15_57588; ({ const Value t119604[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119603, NM(117), SITE(76814), t119604, uint32_t(4)); }); });
(void)({ const Value t119605 = P15_57588; ({ const Value t119606[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119605, NM(117), SITE(76815), t119606, uint32_t(4)); }); });
(void)({ const Value t119607 = P15_57588; ({ const Value t119608[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119607, NM(117), SITE(76816), t119608, uint32_t(4)); }); });
(void)({ const Value t119609 = P15_57588; ({ const Value t119610[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119609, NM(117), SITE(76817), t119610, uint32_t(4)); }); });
(void)({ const Value t119611 = P15_57588; ({ const Value t119612[] = {({ const Value t119613[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119613, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119611, NM(129), SITE(76818), t119612, uint32_t(2)); }); });
Value J4_57597 = ({ const Value t119614[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119614, uint32_t(5)); });
(void)({ const Value t119615 = P15_57588; ({ const Value t119616[] = {({ const Value t119617[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119617, uint32_t(5)); }), TX(152)}; invoke(t119615, NM(129), SITE(76819), t119616, uint32_t(2)); }); });
(void)({ const Value t119618 = P15_57588; ({ const Value t119619[] = {J4_57597, TX(154)}; invoke(t119618, NM(129), SITE(76820), t119619, uint32_t(2)); }); });
(void)({ const Value t119620 = P15_57588; ({ const Value t119621[] = {J4_57597, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119620, NM(135), SITE(76821), t119621, uint32_t(4)); }); });
for (Walk t119622(listed({Value(63.8), Value(66.0), Value(68.2)})); t119622.next();) { Value x_57602 = t119622.now();
(void)({ const Value t119623 = P15_57588; ({ const Value t119624[] = {glue({TX(89), x_57602, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119623, NM(128), SITE(76822), t119624, uint32_t(4)); }); });
}
(void)({ const Value t119625 = P15_57588; ({ const Value t119626[] = {J4_57597, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119625, NM(128), SITE(76823), t119626, uint32_t(4)); }); });
Value K2_57598 = ({ const Value t119627[] = {TX(7872)}; call(G.m_577, undefined, t119627, uint32_t(1)); });
(void)({ const Value t119628 = P15_57588; ({ const Value t119629[] = {K2_57598}; invoke(t119628, NM(116), SITE(76824), t119629, uint32_t(1)); }); });
(void)({ const Value t119630 = P15_57588; ({ const Value t119631[] = {K2_57598, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119630, NM(127), SITE(76825), t119631, uint32_t(4)); }); });
(void)({ const Value t119632 = P15_57588; ({ const Value t119633[] = {K2_57598, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.2), TX(1974), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t119632, NM(131), SITE(76826), t119633, uint32_t(4)); }); });
(void)({ const Value t119634 = P15_57588; ({ const Value t119635[] = {K2_57598, Value(0.5), TX(123), Value(0.8)}; invoke(t119634, NM(117), SITE(76827), t119635, uint32_t(4)); }); });
return undefined;
}
// function 19998
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value p_58045 = c[0]; 
return ({ const Value t121647[] = {element(p_58045, 0.0), element(p_58045, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121647, uint32_t(3)); });
}
// arc 23788
Value w8649(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58162 = c.fn->held_()[2]; const Value B14_58164 = c.fn->held_()[3]; const Value P15_58165 = c.fn->held_()[4];  Value x_58193 = c[0]; Value y_58194 = c[1]; Value r4_58195 = c[2]; Value a3_58196 = c[3]; Value b2_58197 = c[4]; Value cc_58198 = c[5]; 
double d_58199 = (num(b2_58197) - num(a3_58196));
if (truthy(({ const Value t121930 = cc_58198; !truthy(t121930) ? t121930 : Value((d_58199 > 0.0)); }))) {
(void)(d_58199 = ({ double t121931 = d_58199; (t121931 - G.TAU6_678); }));
}
if ((!truthy(cc_58198) && (d_58199 < 0.0))) {
(void)(d_58199 = ({ double t121932 = d_58199; (t121932 + G.TAU6_678); }));
}
{ double i_58200 = 0.0;
for (; (i_58200 <= 8.0); (i_58200 = (i_58200 + 1.0))) {
(void)({ Value t121938 = ({ Value t121935 = add(x_58193, ox_58166->v); add(t121935, Value((num(r4_58195) * std::cos(num(add(a3_58196, Value((({ double t121934 = d_58199; (t121934 * i_58200); }) / 8.0)))))))); }); f8644(t121938, ({ Value t121937 = add(y_58194, oy_58167->v); add(t121937, Value((num(r4_58195) * std::sin(num(add(a3_58196, Value((({ double t121936 = d_58199; (t121936 * i_58200); }) / 8.0)))))))); }), B14_58164, P15_58165); });
} }
(void)({ const Value t121939 = p_58162; ({ const Value t121940[] = {add(x_58193, ox_58166->v), add(y_58194, oy_58167->v), r4_58195, a3_58196, b2_58197, cc_58198}; invoke(t121939, NM(275), SITE(77771), t121940, uint32_t(6)); }); });
return undefined;
}
// function 23994
Value w8668(const Call& c) { (void)c;     Value q2_58236 = c[0]; 
Value n3_58237 = ({ const Value t122040 = ({ const Value t122039 = ({ const Value t122037 = q2_58236; ({ const Value t122038[] = {regex(TX(256), "g")}; invoke(t122037, NM(309), SITE(77864), t122038, uint32_t(1)); }); }); truthy(t122039) ? t122039 : Value(array()); }); ({ const Value t122041[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t122040, NM(16), SITE(77865), t122041, uint32_t(1)); }); }); Value x_58238 = ({ const Value t122042 = n3_58237; ({ const Value t122043[] = {Value(function(w8670, "", 1, {}, 2))}; invoke(t122042, NM(16), SITE(77866), t122043, uint32_t(1)); }); }); Value y_58239 = ({ const Value t122044 = n3_58237; ({ const Value t122045[] = {Value(function(w8671, "", 1, {}, 2))}; invoke(t122044, NM(16), SITE(77867), t122045, uint32_t(1)); }); });
return listed({({ const Value t122046 = global(NM(14), SITE(77868)); ({ Arr* t122047 = array(1); spread(t122047, x_58238); const Value t122047r = invoke(t122046, NM(134), SITE(77869), t122047->a, uint32_t(t122047->n)); keep(t122047); t122047r; }); }), ({ const Value t122048 = global(NM(14), SITE(77870)); ({ Arr* t122049 = array(1); spread(t122049, y_58239); const Value t122049r = invoke(t122048, NM(134), SITE(77871), t122049->a, uint32_t(t122049->n)); keep(t122049); t122049r; }); }), ({ const Value t122050 = global(NM(14), SITE(77872)); ({ Arr* t122051 = array(1); spread(t122051, x_58238); const Value t122051r = invoke(t122050, NM(130), SITE(77873), t122051->a, uint32_t(t122051->n)); keep(t122051); t122051r; }); }), ({ const Value t122052 = global(NM(14), SITE(77874)); ({ Arr* t122053 = array(1); spread(t122053, y_58239); const Value t122053r = invoke(t122052, NM(130), SITE(77875), t122053->a, uint32_t(t122053->n)); keep(t122053); t122053r; }); })});
}
// function 24004
Value w8679(const Call& c) { (void)c;     Value v_58257 = c[0]; 
return ({ const Value t122094 = ({ const Value t122092 = Value(Jround(num(v_58257))); ({ const Value t122093[] = {Value(16.0)}; invoke(t122092, NM(1202), SITE(77896), t122093, uint32_t(1)); }); }); ({ const Value t122095[] = {Value(2.0), TX(10)}; invoke(t122094, NM(1203), SITE(77897), t122095, uint32_t(2)); }); });
}
// hex62 28171
Value f8849(double x_58953, double y2_58954, double r4_58955, double q2_58956) { if (missing(q2_58956)) q2_58956 = 0.88; 
return add(add(TX(89), ({ const Value t126904 = ({ const Value t126902 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126903[] = {Value(function(w8850, "", 1, {Value(x_58953), Value(r4_58955), Value(y2_58954), Value(q2_58956)}, 2))}; invoke(t126902, NM(16), SITE(79542), t126903, uint32_t(1)); }); }); ({ const Value t126905[] = {TX(69)}; invoke(t126904, NM(17), SITE(79543), t126905, uint32_t(1)); }); })), TX(91));
}
// pane3 28253
Value w8862(const Call& c) { (void)c;     Value P15_59016 = c[0]; Value frame5_59017 = c[1]; Value glass3_59018 = c[2]; Value y02_59019 = c[3]; Value y12_59020 = c[4]; 
(void)({ const Value t126977 = P15_59016; ({ const Value t126978[] = {frame5_59017, TX(70)}; invoke(t126977, NM(116), SITE(79569), t126978, uint32_t(2)); }); });
(void)({ const Value t126979 = P15_59016; ({ const Value t126980[] = {glass3_59018, y02_59019, y12_59020, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126979, NM(127), SITE(79570), t126980, uint32_t(4)); }); });
return undefined;
}
// bonnet 29502
Value w8909(const Call& c) { (void)c;     Value P15_59282 = c[0]; 
Value N8_59283 = TX(9454);
(void)({ const Value t129027 = P15_59282; ({ const Value t129028[] = {N8_59283, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129027, NM(127), SITE(80394), t129028, uint32_t(4)); }); });
(void)({ const Value t129029 = P15_59282; ({ const Value t129030[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t129029, NM(117), SITE(80395), t129030, uint32_t(4)); }); });
(void)({ const Value t129031 = P15_59282; ({ const Value t129032[] = {TX(9456)}; invoke(t129031, NM(116), SITE(80396), t129032, uint32_t(1)); }); });
(void)({ const Value t129033 = P15_59282; ({ const Value t129034[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129033, NM(127), SITE(80397), t129034, uint32_t(4)); }); });
return undefined;
}
// bonnet 29967
Value w8948(const Call& c) { (void)c;     Value P15_59494 = c[0]; 
Value d_59495 = TX(9590);
(void)({ const Value t129841 = P15_59494; ({ const Value t129842[] = {d_59495, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129841, NM(127), SITE(80715), t129842, uint32_t(4)); }); });
(void)({ const Value t129843 = P15_59494; ({ const Value t129844[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129843, NM(117), SITE(80716), t129844, uint32_t(4)); }); });
(void)({ const Value t129845 = P15_59494; ({ const Value t129846[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129845, NM(117), SITE(80717), t129846, uint32_t(4)); }); });
return undefined;
}
// front 33419
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60365 = c[0]; 
(void)({ const Value t135774 = P15_60365; ({ const Value t135775[] = {({ const Value t135776[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135776, uint32_t(4)); }), TX(70)}; invoke(t135774, NM(116), SITE(83012), t135775, uint32_t(2)); }); });
(void)({ const Value t135777 = P15_60365; ({ const Value t135778[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135777, NM(150), SITE(83013), t135778, uint32_t(3)); }); });
(void)({ const Value t135779[] = {P15_60365, ({ const Value t135780[] = {G.E47f_893}; call(G.half_737, undefined, t135780, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135779, uint32_t(6)); });
(void)({ const Value t135781 = P15_60365; ({ const Value t135782[] = {({ const Value t135783[] = {TX(10765)}; call(G.half_737, undefined, t135783, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135781, NM(127), SITE(83014), t135782, uint32_t(4)); }); });
(void)({ const Value t135784[] = {P15_60365, ({ const Value t135785[] = {TX(10766)}; call(G.half_737, undefined, t135785, uint32_t(1)); }), ({ const Value t135786[] = {TX(10767)}; call(G.half_737, undefined, t135786, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135784, uint32_t(5)); });
(void)({ const Value t135787 = P15_60365; ({ const Value t135788[] = {({ const Value t135789[] = {TX(10768)}; call(G.run2_740, undefined, t135789, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135787, NM(128), SITE(83015), t135788, uint32_t(4)); }); });
(void)({ const Value t135790 = P15_60365; ({ const Value t135791[] = {({ const Value t135792[] = {TX(10769)}; call(G.run2_740, undefined, t135792, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135790, NM(117), SITE(83016), t135791, uint32_t(4)); }); });
(void)({ const Value t135793 = P15_60365; ({ const Value t135794[] = {({ const Value t135795[] = {TX(10770)}; call(G.run2_740, undefined, t135795, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135793, NM(117), SITE(83017), t135794, uint32_t(4)); }); });
(void)({ const Value t135796 = P15_60365; ({ const Value t135797[] = {({ const Value t135798[] = {TX(10771)}; call(G.half_737, undefined, t135798, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135796, NM(127), SITE(83018), t135797, uint32_t(4)); }); });
(void)({ const Value t135799 = P15_60365; ({ const Value t135800[] = {({ const Value t135801[] = {TX(10772)}; call(G.run2_740, undefined, t135801, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135799, NM(128), SITE(83019), t135800, uint32_t(4)); }); });
(void)({ const Value t135802 = P15_60365; ({ const Value t135803[] = {({ const Value t135804[] = {TX(10773)}; call(G.shut_739, undefined, t135804, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135802, NM(135), SITE(83020), t135803, uint32_t(4)); }); });
if (truthy(({ const Value t135805[] = {P15_60365}; call(G.LIT2_752, undefined, t135805, uint32_t(1)); }))) {
{
(void)({ const Value t135806 = P15_60365; ({ const Value t135807[] = {({ const Value t135808[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135808, uint32_t(5)); }), TX(70)}; invoke(t135806, NM(129), SITE(83021), t135807, uint32_t(2)); }); });
(void)({ const Value t135809 = P15_60365; ({ const Value t135810[] = {({ const Value t135811[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135811, uint32_t(5)); }), TX(120)}; invoke(t135809, NM(129), SITE(83022), t135810, uint32_t(2)); }); });
(void)({ const Value t135812 = P15_60365; ({ const Value t135813[] = {TX(117), ({ const Value t135814[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135814, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135812, NM(133), SITE(83023), t135813, uint32_t(3)); }); });
(void)({ const Value t135815 = P15_60365; ({ const Value t135816[] = {({ const Value t135817[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135817, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135815, NM(128), SITE(83024), t135816, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135818 = P15_60365; ({ const Value t135819[] = {({ const Value t135820[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135820, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135818, NM(135), SITE(83025), t135819, uint32_t(4)); }); });
(void)({ const Value t135821 = P15_60365; ({ const Value t135822[] = {({ const Value t135823[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135823, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135821, NM(128), SITE(83026), t135822, uint32_t(4)); }); });
}
}
(void)({ const Value t135824 = P15_60365; ({ const Value t135825[] = {({ const Value t135826[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135826, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135824, NM(129), SITE(83027), t135825, uint32_t(3)); }); });
(void)({ const Value t135827 = P15_60365; ({ const Value t135828[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135827, NM(133), SITE(83028), t135828, uint32_t(3)); }); });
(void)({ const Value t135829 = P15_60365; ({ const Value t135830[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135829, NM(133), SITE(83029), t135830, uint32_t(3)); }); });
(void)({ const Value t135831 = P15_60365; ({ const Value t135832[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135831, NM(128), SITE(83030), t135832, uint32_t(4)); }); });
(void)({ const Value t135833 = P15_60365; ({ const Value t135834[] = {({ const Value t135835[] = {TX(10777)}; call(G.half_737, undefined, t135835, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135833, NM(127), SITE(83031), t135834, uint32_t(4)); }); });
(void)({ const Value t135836 = P15_60365; ({ const Value t135837[] = {({ const Value t135838[] = {TX(10778)}; call(G.half_737, undefined, t135838, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135836, NM(127), SITE(83032), t135837, uint32_t(4)); }); });
(void)({ const Value t135839 = P15_60365; ({ const Value t135840[] = {({ const Value t135841[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135841, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135839, NM(129), SITE(83033), t135840, uint32_t(2)); }); });
for (Walk t135842(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135842.next();) { Value y_60366 = t135842.now();
(void)({ const Value t135843 = P15_60365; ({ const Value t135844[] = {glue({TX(10779), y_60366, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135843, NM(128), SITE(83034), t135844, uint32_t(4)); }); });
}
(void)({ const Value t135845 = P15_60365; ({ const Value t135846[] = {({ const Value t135847[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135847, uint32_t(3)); }), TX(70)}; invoke(t135845, NM(129), SITE(83035), t135846, uint32_t(2)); }); });
(void)({ const Value t135848 = P15_60365; ({ const Value t135849[] = {({ const Value t135850[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135850, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135848, NM(129), SITE(83036), t135849, uint32_t(2)); }); });
(void)({ const Value t135851 = P15_60365; ({ const Value t135852[] = {({ const Value t135853[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135853, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135851, NM(135), SITE(83037), t135852, uint32_t(4)); }); });
(void)({ const Value t135854 = P15_60365; ({ const Value t135855[] = {({ const Value t135856[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135856, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135854, NM(128), SITE(83038), t135855, uint32_t(4)); }); });
(void)({ const Value t135857 = P15_60365; ({ const Value t135858[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135857, NM(136), SITE(83039), t135858, uint32_t(4)); }); });
(void)({ const Value t135859 = P15_60365; ({ const Value t135860[] = {({ const Value t135861[] = {TX(10780)}; call(G.half_737, undefined, t135861, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135859, NM(127), SITE(83040), t135860, uint32_t(4)); }); });
(void)({ const Value t135862 = P15_60365; ({ const Value t135863[] = {({ const Value t135864[] = {TX(10781)}; call(G.arch_738, undefined, t135864, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135862, NM(117), SITE(83041), t135863, uint32_t(4)); }); });
(void)({ const Value t135865 = P15_60365; ({ const Value t135866[] = {({ const Value t135867[] = {TX(10782)}; call(G.run2_740, undefined, t135867, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135865, NM(128), SITE(83042), t135866, uint32_t(4)); }); });
return undefined;
}
// cut3 35084
Value f9146(double y_60804, Value pts3_60791) { 
Value c2_60805 = Value(array());
{ double i_60806 = 0.0;
for (; ({ double t139031 = i_60806; less(Value(t139031), lengthOf(pts3_60791, SITE(84166)), 0); }); (i_60806 = (i_60806 + 1.0))) {
{
Value a2_60807 = element(pts3_60791, i_60806); Value b_60808 = element(pts3_60791, ({ double t139032 = (i_60806 + 1.0); Jmod(t139032, num(lengthOf(pts3_60791, SITE(84167)))); }));
if (({ bool t139033 = less(element(a2_60807, 1.0), Value(y_60804), 2); !(t139033 == less(element(b_60808, 1.0), Value(y_60804), 2)); })) {
(void)({ const Value t139034 = c2_60805; ({ const Value t139035[] = {({ Value t139040 = element(a2_60807, 0.0); add(t139040, Value(({ double t139039 = ({ double t139037 = ({ Value t139036 = element(b_60808, 0.0); (num(t139036) - num(element(a2_60807, 0.0))); }); (t139037 * (y_60804 - num(element(a2_60807, 1.0)))); }); (t139039 / ({ Value t139038 = element(b_60808, 1.0); (num(t139038) - num(element(a2_60807, 1.0))); })); }))); })}; invoke(t139034, NM(2), SITE(84168), t139035, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60805, SITE(84173)), Value(2.0), 0) ? null : listed({({ const Value t139041 = global(NM(14), SITE(84169)); ({ Arr* t139042 = array(1); spread(t139042, c2_60805); const Value t139042r = invoke(t139041, NM(134), SITE(84170), t139042->a, uint32_t(t139042->n)); keep(t139042); t139042r; }); }), ({ const Value t139043 = global(NM(14), SITE(84171)); ({ Arr* t139044 = array(1); spread(t139044, c2_60805); const Value t139044r = invoke(t139043, NM(130), SITE(84172), t139044->a, uint32_t(t139044->n)); keep(t139044); t139044r; }); })}));
}
// function 36359
Value w9300(const Call& c) { (void)c;   const Value r4_61548 = c.fn->held_()[0];  Value q2_61551 = c[0]; Value i_61552 = c[1]; 
return listed({({ Value t140978 = element(r4_61548, 0.0); add(t140978, Value((3.2 * std::cos((num(i_61552) * 0.628))))); }), ({ Value t140979 = element(r4_61548, 1.0); add(t140979, Value((3.2 * std::sin((num(i_61552) * 0.628))))); })});
}
// door 36439
Value w9305(const Call& c) { (void)c;     Value D11_61565 = c[0]; 
(void)({ const Value t141074 = D11_61565; ({ const Value t141075[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t141074, NM(116), SITE(84879), t141075, uint32_t(2)); }); });
(void)({ const Value t141076 = D11_61565; ({ const Value t141077[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t141076, NM(48), SITE(84880), t141077, uint32_t(4)); }); });
(void)({ const Value t141078 = D11_61565; ({ const Value t141079[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t141078, NM(117), SITE(84881), t141079, uint32_t(4)); }); });
(void)({ const Value t141080 = D11_61565; ({ const Value t141081[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t141080, NM(116), SITE(84882), t141081, uint32_t(4)); }); });
(void)({ const Value t141082 = D11_61565; ({ const Value t141083[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t141082, NM(116), SITE(84883), t141083, uint32_t(4)); }); });
(void)({ const Value t141084 = D11_61565; ({ const Value t141085[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t141084, NM(116), SITE(84884), t141085, uint32_t(4)); }); });
(void)({ const Value t141086 = D11_61565; ({ const Value t141087[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t141086, NM(127), SITE(84885), t141087, uint32_t(3)); }); });
(void)({ const Value t141088 = D11_61565; ({ const Value t141089[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t141088, NM(116), SITE(84886), t141089, uint32_t(2)); }); });
(void)({ const Value t141090 = D11_61565; ({ const Value t141091[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t141090, NM(48), SITE(84887), t141091, uint32_t(4)); }); });
return undefined;
}
// door 36460
Value w9306(const Call& c) { (void)c;     Value D11_61566 = c[0]; 
Value T6_61567 = TX(11451);
(void)({ const Value t141092 = D11_61566; ({ const Value t141093[] = {T6_61567, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t141092, NM(116), SITE(84888), t141093, uint32_t(2)); }); });
(void)({ const Value t141094 = D11_61566; ({ const Value t141095[] = {T6_61567, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141094, NM(127), SITE(84889), t141095, uint32_t(2)); }); });
(void)({ const Value t141096 = D11_61566; ({ const Value t141097[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t141096, NM(117), SITE(84890), t141097, uint32_t(4)); }); });
(void)({ const Value t141098 = D11_61566; ({ const Value t141099[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t141098, NM(117), SITE(84891), t141099, uint32_t(4)); }); });
(void)({ const Value t141100 = D11_61566; ({ const Value t141101[] = {({ const Value t141102 = D11_61566; ({ const Value t141103[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t141102, NM(488), SITE(84892), t141103, uint32_t(5)); }); }), TX(70)}; invoke(t141100, NM(116), SITE(84893), t141101, uint32_t(2)); }); });
(void)({ const Value t141104 = D11_61566; ({ const Value t141105[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141104, NM(127), SITE(84894), t141105, uint32_t(3)); }); });
(void)({ const Value t141106 = D11_61566; ({ const Value t141107[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t141106, NM(116), SITE(84895), t141107, uint32_t(4)); }); });
(void)({ const Value t141108 = D11_61566; ({ const Value t141109[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t141108, NM(117), SITE(84896), t141109, uint32_t(5)); }); });
return undefined;
}
// tube8 36597
Value f9319(Value t_61609, double w_61610, Value P15_61606, Value D11_61605) { 
(void)({ const Value t141315 = P15_61606; ({ const Value t141316[] = {({ const Value t141317 = D11_61605; ({ const Value t141318[] = {t_61609, Value(false)}; invoke(t141317, NM(124), SITE(84997), t141318, uint32_t(2)); }); }), Value((w_61610 + 0.6)), TX(70), Value(0.35)}; invoke(t141315, NM(117), SITE(84998), t141316, uint32_t(4)); }); });
(void)({ const Value t141319 = P15_61606; ({ const Value t141320[] = {({ const Value t141321 = D11_61605; ({ const Value t141322[] = {t_61609, Value(false)}; invoke(t141321, NM(124), SITE(84999), t141322, uint32_t(2)); }); }), Value(w_61610), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t141319, NM(117), SITE(85000), t141320, uint32_t(4)); }); });
(void)({ const Value t141323 = P15_61606; ({ const Value t141324[] = {({ const Value t141325 = D11_61605; ({ const Value t141326[] = {t_61609, Value(false)}; invoke(t141325, NM(124), SITE(85001), t141326, uint32_t(2)); }); }), Value((w_61610 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t141323, NM(117), SITE(85002), t141324, uint32_t(4)); }); });
(void)({ const Value t141327 = P15_61606; ({ const Value t141328[] = {({ const Value t141329 = D11_61605; ({ const Value t141330[] = {t_61609, Value(false)}; invoke(t141329, NM(124), SITE(85003), t141330, uint32_t(2)); }); }), Value((w_61610 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t141327, NM(117), SITE(85004), t141328, uint32_t(4)); }); });
return undefined;
}
// fill 39649
Value w9512(const Call& c) { (void)c;   const Value K2_62466 = c.fn->held_()[0];  Value q2_62507 = c[0]; 
return ({ const Value t143840 = K2_62466; ({ const Value t143841[] = {({ const Value t143842 = K2_62466; ({ const Value t143843[] = {({ const Value t143844 = get(K2_62466, NM(207), SITE(86645)); ({ const Value t143845[] = {q2_62507}; invoke(t143844, NM(193), SITE(86646), t143845, uint32_t(1)); }); }), get(get(K2_62466, NM(207), SITE(86647)), NM(104), SITE(86648)), Value((0.35 * num(get(get(K2_62466, NM(207), SITE(86649)), NM(65), SITE(86650)))))}; invoke(t143842, NM(480), SITE(86651), t143843, uint32_t(3)); }); })}; invoke(t143840, NM(479), SITE(86652), t143841, uint32_t(1)); }); });
}
// own2 41006
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value t_63155 = c[0]; 
return Value(!equal(({ const Value t145336[] = {t_63155}; call(G.script_1200, undefined, t145336, uint32_t(1)); }), TX(2)));
}
// function 41171
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value x_63215 = c[0]; 
return add(({ Value t145468 = get(G.PLANE_1244, NM(176), SITE(87641)); add(t145468, ({ const Value t145466 = G.PLANE_1244; ({ const Value t145467[] = {x_63215}; invoke(t145466, NM(1214), SITE(87642), t145467, uint32_t(1)); }); })); }), Value(0.02));
}
// function 41443
Value w9725(const Call& c) { (void)c;     Value __63434 = c[0]; Value e_63435 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63435) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63435) * 0.6))), Value(3.9)})});
}
// function 41490
Value w9733(const Call& c) { (void)c;   const Value x_63476 = c.fn->held_()[0];  Value y_63477 = c[0]; Value n3_63478 = c[1]; 
return listed({listed({listed({x_63476, y_63477}), listed({add(x_63476, Value(0.9)), add(y_63477, Value(0.03))})}), listed({listed({add(x_63476, Value((truthy(double(i32(num(n3_63478)) & i32(1.0))) ? 0.32 : 0.58))), y_63477}), listed({add(x_63476, Value((truthy(double(i32(num(n3_63478)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63477, Value(0.42))})})});
}
// lorrymast 41548
Value w9742(const Call& c) { (void)c;     Value K2_63506 = c[0]; Value i_63507 = c[1]; Value T6_63508 = c[2]; 
if (!truthy(get(K2_63506, NM(757), SITE(88146)))) {
{
const Value t146314 = K2_63506; needObject(t146314); Value c2_63515 = get(t146314, NM(186), SITE(88147)); double a2_63516 = (num(get(i_63507, NM(103), SITE(88148))) - 25.0); Value b_63517 = add(get(i_63507, NM(103), SITE(88149)), Value(42.0)); Value l_63518 = ({ const Value t146315 = global(NM(122), SITE(88150)); ({ const Value t146316[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9743, "", 2, {Value(a2_63516), b_63517}, 2))}; invoke(t146315, NM(123), SITE(88151), t146316, uint32_t(2)); }); });
(void)({ const Value t146317 = c2_63515; invoke(t146317, NM(119), SITE(88152), nullptr, uint32_t(0)); });
(void)({ const Value t146318 = l_63518; ({ const Value t146319[] = {Value(function(w9745, "", 2, {c2_63515, K2_63506}, 2))}; invoke(t146318, NM(21), SITE(88153), t146319, uint32_t(1)); }); });
for (Walk t146320(({ const Value t146321 = l_63518; invoke(t146321, NM(59), SITE(88154), nullptr, uint32_t(0)); })); t146320.next();) { Value X_63527 = t146320.now();
(void)({ const Value t146322 = c2_63515; ({ Arr* t146323 = array(1); spread(t146323, f9744(X_63527, 68.2, 0.0, K2_63506)); const Value t146323r = invoke(t146322, NM(276), SITE(88155), t146323->a, uint32_t(t146323->n)); keep(t146323); t146323r; }); });
}
(void)({ const Value t146324 = c2_63515; invoke(t146324, NM(277), SITE(88156), nullptr, uint32_t(0)); });
(void)({ const Value t146329 = ({ const Value t146325 = K2_63506; ({ const Value t146326[] = {({ const Value t146327 = get(K2_63506, NM(207), SITE(88157)); ({ const Value t146328[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146327, NM(193), SITE(88158), t146328, uint32_t(1)); }); })}; invoke(t146325, NM(479), SITE(88159), t146326, uint32_t(1)); }); }); set(c2_63515, NM(27), t146329, SITE(88160)); t146329; });
(void)({ const Value t146330 = c2_63515; invoke(t146330, NM(204), SITE(88161), nullptr, uint32_t(0)); });
}
}
Value P15_63509 = f419(K2_63506, T6_63508, undefined); const Value t146331 = K2_63506; needObject(t146331); Value L5_63510 = get(t146331, NM(207), SITE(88162)); Value loud_63511 = (truthy(double(i32(num(get(i_63507, NM(516), SITE(88163)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146332 = P15_63509; ({ const Value t146333[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146332, NM(488), SITE(88164), t146333, uint32_t(5)); }); });
(void)({ const Value t146334 = P15_63509; ({ const Value t146335[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146334, NM(488), SITE(88165), t146335, uint32_t(5)); }); });
(void)({ const Value t146336 = P15_63509; ({ const Value t146337[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63511, Value(false)}; invoke(t146336, NM(488), SITE(88166), t146337, uint32_t(6)); }); });
for (Walk t146338(listed({Value(3.35), Value(6.35)})); t146338.next();) { Value y_63529 = t146338.now();
(void)({ const Value t146339 = P15_63509; ({ const Value t146340[] = {Value((-21.0)), y_63529, Value(13.0), Value(0.4), loud_63511, Value(false)}; invoke(t146339, NM(488), SITE(88167), t146340, uint32_t(6)); }); });
}
for (Walk t146341(listed({Value((-18.6)), Value((-10.4))})); t146341.next();) { Value x_63530 = t146341.now();
(void)({ const Value t146342 = P15_63509; ({ const Value t146343[] = {x_63530, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146342, NM(488), SITE(88168), t146343, uint32_t(6)); }); });
}
(void)({ const Value t146344 = P15_63509; ({ const Value t146345[] = {TX(11673), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146346 = loud_63511; ({ const Value t146347[] = {Value(function(w9747, "", 1, {L5_63510}, 2))}; invoke(t146346, NM(16), SITE(88169), t146347, uint32_t(1)); }); })}; invoke(t146344, NM(39), SITE(88170), t146345, uint32_t(5)); }); });
(void)({ const Value t146348 = P15_63509; ({ const Value t146349[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146348, NM(488), SITE(88171), t146349, uint32_t(5)); }); });
(void)({ const Value t146350 = P15_63509; ({ const Value t146351[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63511, Value(false)}; invoke(t146350, NM(488), SITE(88172), t146351, uint32_t(6)); }); });
{ double y_63532 = 0.0;
for (; (y_63532 < 3.0); (y_63532 = (y_63532 + 1.0))) {
{
(void)({ const Value t146353 = P15_63509; ({ const Value t146354[] = {Value((-20.0)), Value((1.3 + (y_63532 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146355 = get(i_63507, NM(516), SITE(88173)); add(t146355, Value(y_63532)); })}; invoke(t146353, NM(495), SITE(88174), t146354, uint32_t(9)); }); });
if (less(get(P15_63509, NM(302), SITE(88175)), Value(3.0), 1)) {
{ double e_63533 = 0.0;
for (; (e_63533 < 6.0); (e_63533 = (e_63533 + 1.0))) {
{
double c2_63534 = Jmod(num(({ double t146358 = ({ double t146357 = (e_63533 * 5.0); (t146357 + (y_63532 * 3.0)); }); add(Value(t146358), get(i_63507, NM(516), SITE(88176))); })), 4.0);
if (truthy(({ const double t146359 = c2_63534; !truthy(t146359) ? Value(t146359) : Value(!((!truthy(y_63532) && (e_63533 > 1.0)) && (e_63533 < 5.0))); }))) {
(void)({ const Value t146360 = P15_63509; ({ const Value t146361[] = {Value((((-20.0) + (2.0 * e_63533)) + ((c2_63534 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63532 * 3.0))), Value(((c2_63534 == 3.0) ? 1.1 : 0.4)), Value(((c2_63534 == 3.0) ? 0.5 : 1.4)), f9746((truthy(double(i32(c2_63534) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63506, L5_63510), Value(false)}; invoke(t146360, NM(488), SITE(88177), t146361, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146362(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146362.next();) { Value x_63535 = t146362.now();
(void)({ const Value t146363 = P15_63509; ({ const Value t146364[] = {x_63535, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146363, NM(488), SITE(88178), t146364, uint32_t(5)); }); });
}

(void)f9748(30.2, 4.8, loud_63511, P15_63509, K2_63506, L5_63510);
(void)f9748(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63509, K2_63506, L5_63510);
(void)f9748(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63509, K2_63506, L5_63510);
(void)f9748(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63509, K2_63506, L5_63510);
(void)({ const Value t146365 = P15_63509; ({ const Value t146366[] = {TX(519), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146365, NM(39), SITE(88179), t146366, uint32_t(5)); }); });
(void)({ const Value t146367 = P15_63509; ({ const Value t146368[] = {TX(11674), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146367, NM(39), SITE(88180), t146368, uint32_t(5)); }); });
(void)({ const Value t146369 = P15_63509; ({ const Value t146370[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146369, NM(133), SITE(88181), t146370, uint32_t(6)); }); });
Value w_63514 = f9746(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63506, L5_63510);
(void)({ const Value t146371 = P15_63509; ({ const Value t146372[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63514, Value(false)}; invoke(t146371, NM(488), SITE(88182), t146372, uint32_t(6)); }); });
for (Walk t146373(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146373.next();) { Value x_63539 = t146373.now();
(void)({ const Value t146374 = P15_63509; ({ const Value t146375[] = {x_63539, Value(24.9), Value(0.16), Value(0.9), w_63514, Value(false)}; invoke(t146374, NM(488), SITE(88183), t146375, uint32_t(6)); }); });
}
(void)({ const Value t146376 = P15_63509; ({ const Value t146377[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63514, Value(false)}; invoke(t146376, NM(488), SITE(88184), t146377, uint32_t(6)); }); });
(void)({ const Value t146378 = P15_63509; ({ const Value t146379[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63514, Value(false)}; invoke(t146378, NM(349), SITE(88185), t146379, uint32_t(5)); }); });
(void)({ const Value t146380 = P15_63509; ({ const Value t146381[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63514, Value(false)}; invoke(t146380, NM(488), SITE(88186), t146381, uint32_t(6)); }); });
(void)({ const Value t146382 = P15_63509; ({ const Value t146383[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63514, Value(false)}; invoke(t146382, NM(488), SITE(88187), t146383, uint32_t(6)); }); });
(void)({ const Value t146384 = P15_63509; ({ const Value t146385[] = {Value(1.15), Value(25.05), Value(0.24), w_63514, Value(false)}; invoke(t146384, NM(349), SITE(88188), t146385, uint32_t(5)); }); });
(void)({ const Value t146386 = P15_63509; ({ const Value t146387[] = {TX(2384), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146386, NM(39), SITE(88189), t146387, uint32_t(5)); }); });
return undefined;
}
// chairlift 42216
Value w9805(const Call& c) { (void)c;     Value K2_63817 = c[0]; Value i_63818 = c[1]; Value T6_63819 = c[2]; 
(void)f547(K2_63817, i_63818, T6_63819, 1.0);
return undefined;
}
// skislope 42219
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63820 = c[0]; Value i_63821 = c[1]; Value T6_63822 = c[2]; 
const Value t147028 = K2_63820; needObject(t147028); Value c2_63823 = get(t147028, NM(186), SITE(88629)); Value css12_63824 = get(t147028, NM(479), SITE(88630)); Value L5_63825 = get(t147028, NM(207), SITE(88631)); Value z_63826 = get(i_63821, NM(522), SITE(88632)); double up6_63827 = (less(({ const Value t147029 = T6_63822; ({ const Value t147030[] = {Value(1.0)}; invoke(t147029, NM(61), SITE(88633), t147030, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_63828 = (num(z_63826) * 2.1); double w_63829 = 26.0; Value pts3_63831 = ({ const Value t147034 = ({ Arr* t147031 = array(1); spread(t147031, ({ const Value t147033 = ({ const Value t147032[] = {Value(13.0)}; call(global(NM(122), SITE(88634)), undefined, t147032, uint32_t(1)); }); invoke(t147033, NM(112), SITE(88635), nullptr, uint32_t(0)); })); Value{t147031}; }); ({ const Value t147035[] = {Value(function(w9808, "", 1, {z_63826, Value(z2_63828), i_63821, Value(up6_63827), K2_63820, Value(w_63829)}, 2))}; invoke(t147034, NM(16), SITE(88636), t147035, uint32_t(1)); }); });
if ((({ Value t147040 = ({ const Value t147036 = global(NM(14), SITE(88637)); ({ Arr* t147037 = array(1); spread(t147037, ({ const Value t147038 = pts3_63831; ({ const Value t147039[] = {Value(function(w9809, "", 1, {}, 2))}; invoke(t147038, NM(16), SITE(88638), t147039, uint32_t(1)); }); })); const Value t147037r = invoke(t147036, NM(134), SITE(88639), t147037->a, uint32_t(t147037->n)); keep(t147037); t147037r; }); }); less(t147040, add(get(K2_63820, NM(526), SITE(88640)), Value(40.0)), 1); }) || ({ Value t147045 = ({ const Value t147041 = global(NM(14), SITE(88641)); ({ Arr* t147042 = array(1); spread(t147042, ({ const Value t147043 = pts3_63831; ({ const Value t147044[] = {Value(function(w9810, "", 1, {}, 2))}; invoke(t147043, NM(16), SITE(88642), t147044, uint32_t(1)); }); })); const Value t147042r = invoke(t147041, NM(130), SITE(88643), t147042->a, uint32_t(t147042->n)); keep(t147042); t147042r; }); }); less(t147045, Value((num(get(get(K2_63820, NM(488), SITE(88644)), NM(7), SITE(88645))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_63838 = 1.0;
for (; (e_63838 < 13.0); (e_63838 = (e_63838 + 1.0))) {
(void)({ Value t147050 = element(pts3_63831, e_63838); ({ const double t147049 = ({ Value t147048 = element(element(pts3_63831, e_63838), 1.0); Jmin(num(t147048), ({ Value t147047 = element(element(pts3_63831, (e_63838 - 1.0)), 1.0); (num(t147047) - (1.2 * num(get(T6_63822, NM(302), SITE(88646))))); })); }); put(t147050, Value(1.0), Value(t147049)); t147049; }); });
} }
(void)({ const Value t147051 = c2_63823; invoke(t147051, NM(119), SITE(88647), nullptr, uint32_t(0)); });
(void)({ const Value t147052 = pts3_63831; ({ const Value t147053[] = {Value(function(w9811, "", 2, {c2_63823}, 2))}; invoke(t147052, NM(21), SITE(88648), t147053, uint32_t(1)); }); });
(void)({ const Value t147056 = ({ const Value t147055 = ({ const Value t147054 = pts3_63831; invoke(t147054, NM(74), SITE(88649), nullptr, uint32_t(0)); }); invoke(t147055, NM(59), SITE(88650), nullptr, uint32_t(0)); }); ({ const Value t147057[] = {Value(function(w9812, "", 1, {c2_63823}, 2))}; invoke(t147056, NM(21), SITE(88651), t147057, uint32_t(1)); }); });
(void)({ const Value t147058 = c2_63823; invoke(t147058, NM(277), SITE(88652), nullptr, uint32_t(0)); });
(void)({ const Value t147064 = (less(get(K2_63820, NM(559), SITE(88657)), Value(0.3), 1) ? ({ const Value t147059[] = {({ const Value t147060 = K2_63820; ({ const Value t147061[] = {get(L5_63825, NM(104), SITE(88653)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_63825, NM(502), SITE(88654))))))}; invoke(t147060, NM(480), SITE(88655), t147061, uint32_t(3)); }); }), Value(0.95)}; call(css12_63824, undefined, t147059, uint32_t(2)); }) : ({ const Value t147062 = T6_63822; ({ const Value t147063[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147062, NM(484), SITE(88656), t147063, uint32_t(2)); }); })); set(c2_63823, NM(27), t147064, SITE(88658)); t147064; });
(void)({ const Value t147065 = c2_63823; invoke(t147065, NM(204), SITE(88659), nullptr, uint32_t(0)); });
if ((less(get(K2_63820, NM(559), SITE(88660)), Value(0.3), 0) && ({ Value t147066 = get(K2_63820, NM(486), SITE(88661)); less(t147066, add(get(get(K2_63820, NM(504), SITE(88662)), NM(42), SITE(88663)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_63820, NM(559), SITE(88664)), Value(0.3), 1)) {
{
{ double j_63842 = 0.0;
for (; (j_63842 < 9.0); (j_63842 = (j_63842 + 1.0))) {
if (({ Value t147070 = get(L5_63825, NM(577), SITE(88665)); less(t147070, Value((1.0 - (5.0 * num(({ const Value t147068 = T6_63822; ({ const Value t147069[] = {Value(6.0), Value(j_63842)}; invoke(t147068, NM(61), SITE(88666), t147069, uint32_t(2)); }); }))))), 1); })) {
{
double u_63843 = (1.0 - Jmod(num(({ double t147076 = ({ Value t147073 = get(K2_63820, NM(507), SITE(88667)); (num(t147073) / (26.0 + (14.0 * num(({ const Value t147071 = T6_63822; ({ const Value t147072[] = {Value(3.0), Value(j_63842)}; invoke(t147071, NM(61), SITE(88668), t147072, uint32_t(2)); }); }))))); }); add(Value(t147076), ({ const Value t147074 = T6_63822; ({ const Value t147075[] = {Value(4.0), Value(j_63842)}; invoke(t147074, NM(61), SITE(88669), t147075, uint32_t(2)); }); })); })), 1.0)); double e_63844 = Jmin(11.0, double(i32((u_63843 * 12.0)) | i32(0.0))); double g_63845 = ((u_63843 * 12.0) - e_63844); Value a2_63846 = element(pts3_63831, e_63844); Value b_63847 = element(pts3_63831, (e_63844 + 1.0)); double wob_63848 = (std::sin(({ double t147077 = (num(get(K2_63820, NM(507), SITE(88670))) * 2.2); (t147077 + (j_63842 * 2.0)); })) * 0.34); Value x_63849 = ({ Value t147080 = ({ const Value t147078[] = {element(a2_63846, 0.0), element(b_63847, 0.0), Value(g_63845)}; call(G.mix3_265, undefined, t147078, uint32_t(3)); }); add(t147080, Value((wob_63848 * num(({ const Value t147079[] = {element(a2_63846, 2.0), element(b_63847, 2.0), Value(g_63845)}; call(G.mix3_265, undefined, t147079, uint32_t(3)); }))))); }); Value y_63850 = ({ const Value t147081[] = {element(a2_63846, 1.0), element(b_63847, 1.0), Value(g_63845)}; call(G.mix3_265, undefined, t147081, uint32_t(3)); }); double s2_63851 = Jmax(1.4, ((1.7 * num(get(T6_63822, NM(302), SITE(88671)))) * (1.0 - (0.45 * u_63843))));
(void)({ const Value t147087 = ({ const Value t147082[] = {({ const Value t147083 = L5_63825; ({ const Value t147084[] = {({ const Value t147085[] = {({ Value t147086 = get(get(get(get(K2_63820, NM(515), SITE(88672)), NM(104), SITE(88673)), NM(200), SITE(88674)), NM(587), SITE(88675)); element(t147086, Jmod(j_63842, 9.0)); })}; call(G.hex3_1289, undefined, t147085, uint32_t(1)); })}; invoke(t147083, NM(193), SITE(88676), t147084, uint32_t(1)); }); })}; call(css12_63824, undefined, t147082, uint32_t(1)); }); set(c2_63823, NM(27), t147087, SITE(88677)); t147087; });
(void)({ const Value t147088 = c2_63823; ({ const Value t147089[] = {Value((num(x_63849) - (s2_63851 * 0.25))), Value((num(y_63850) - s2_63851)), Value((s2_63851 * 0.5)), Value((s2_63851 * 0.8))}; invoke(t147088, NM(46), SITE(88678), t147089, uint32_t(4)); }); });
(void)({ const Value t147091 = ({ const Value t147090[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_63824, undefined, t147090, uint32_t(1)); }); set(c2_63823, NM(289), t147091, SITE(88679)); t147091; });
(void)({ const double t147092 = 0.7; set(c2_63823, NM(290), Value(t147092), SITE(88680)); t147092; });
(void)({ const Value t147093 = c2_63823; invoke(t147093, NM(119), SITE(88681), nullptr, uint32_t(0)); });
(void)({ const Value t147094 = c2_63823; ({ const Value t147095[] = {Value((num(x_63849) - (s2_63851 * 0.6))), add(y_63850, Value(((wob_63848 * s2_63851) * 0.5)))}; invoke(t147094, NM(326), SITE(88682), t147095, uint32_t(2)); }); });
(void)({ const Value t147096 = c2_63823; ({ const Value t147097[] = {add(x_63849, Value((s2_63851 * 0.6))), Value((num(y_63850) - ((wob_63848 * s2_63851) * 0.5)))}; invoke(t147096, NM(276), SITE(88683), t147097, uint32_t(2)); }); });
(void)({ const Value t147098 = c2_63823; invoke(t147098, NM(291), SITE(88684), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 45614
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value __65516 = c[0]; Value e_65517 = c[1]; 
return ({ Value t151993 = G.TRADES_1360; element(t151993, Jmod((num(e_65517) * 7.0), 15.0)); });
}
// heartsOf 45639
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value world_65529 = c[0]; Value t_65530 = c[1]; 
if (({ Value t152014 = get(t_65530, NM(2930), SITE(91906)); equal(t152014, ({ 0.0; undefined; })); })) {
(void)({ const Value t152016 = ({ const Value t152015[] = {world_65529, t_65530}; call(G.church2_1364, undefined, t152015, uint32_t(2)); }); set(t_65530, NM(2930), t152016, SITE(91907)); t152016; });
}
return (truthy(get(t_65530, NM(2930), SITE(91909))) ? listed({get(t_65530, NM(2930), SITE(91908))}) : Value(array()));
}
// amber 46447
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65739 = c[0]; Value q2_65740 = c[1]; Value T6_65741 = c[2]; 
if (!truthy(({ const Value t152484[] = {K2_65739}; call(G.out_1386, undefined, t152484, uint32_t(1)); }))) {
return undefined;
}
{ double e_65742 = 0.0;
for (; (e_65742 < 3.0); (e_65742 = (e_65742 + 1.0))) {
{
Value g_65743 = ({ const Value t152486[] = {K2_65739, Value(14.0), Value(0.5), Value((num(({ const Value t152487 = T6_65741; ({ const Value t152488[] = {Value(e_65742)}; invoke(t152487, NM(61), SITE(92239), t152488, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152486, uint32_t(4)); });
(void)({ const Value t152489 = K2_65739; ({ const Value t152490[] = {({ Value t152492 = ({ Value t152491 = get(q2_65740, NM(103), SITE(92240)); add(t152491, Value(((e_65742 - 1.0) * 7.0))); }); add(t152492, get(g_65743, NM(7), SITE(92241))); }), get(q2_65740, NM(522), SITE(92242)), ({ Obj* t152493 = object(6); copyInto(t152493, ({ const Value t152494 = K2_65739; ({ const Value t152495[] = {({ Value t152496 = get(q2_65740, NM(532), SITE(92243)); add(t152496, Value(e_65742)); })}; invoke(t152494, NM(578), SITE(92244), t152495, uint32_t(1)); }); })); t152493->put(NM(361), TX(1080)); t152493->put(NM(84), TX(1393)); t152493->put(NM(370), get(g_65743, NM(370), SITE(92245))); t152493->put(NM(297), Value(3.0)); t152493->put(NM(597), ({ Value t152497 = listed({TX(11694), TX(11747), TX(11748)}); element(t152497, e_65742); })); Value{t152493}; })}; invoke(t152489, NM(579), SITE(92246), t152490, uint32_t(3)); }); });
}
} }
(void)({ G.art_7364; undefined; });
return undefined;
}
// pinkpipes 46745
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65913 = c[0]; Value q2_65914 = c[1]; Value T6_65915 = c[2]; 
Value P15_65916 = f419(K2_65913, T6_65915, undefined); Value l_65917 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t152942 = P15_65916; ({ const Value t152943[] = {listed({l_65917}), get(T6_65915, NM(190), SITE(92513)), Value(Jmax(3.4, (0.5 * num(get(T6_65915, NM(302), SITE(92514))))))}; invoke(t152942, NM(210), SITE(92515), t152943, uint32_t(3)); }); });
(void)({ const Value t152944 = P15_65916; ({ const Value t152945[] = {listed({l_65917}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_65915, NM(302), SITE(92516))))))}; invoke(t152944, NM(210), SITE(92517), t152945, uint32_t(3)); }); });
for (Walk t152946(({ const Value t152948 = l_65917; ({ const Value t152949[] = {Value(1.0), Value((-1.0))}; invoke(t152948, NM(74), SITE(92518), t152949, uint32_t(2)); }); })); t152946.next();) { const Value t152947 = listOf(t152946.now()); Value a2_65918 = element(t152947, 0.0); Value b_65919 = element(t152947, 1.0);
(void)({ const Value t152950 = P15_65916; ({ const Value t152951[] = {a2_65918, b_65919, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t152950, NM(349), SITE(92519), t152951, uint32_t(4)); }); });
}
(void)({ const Value t152952 = P15_65916; ({ const Value t152953[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t152952, NM(488), SITE(92520), t152953, uint32_t(5)); }); });
(void)({ const Value t152954 = P15_65916; ({ const Value t152955[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t152954, NM(488), SITE(92521), t152955, uint32_t(5)); }); });
{ double e_65920 = 0.0;
for (; (e_65920 < 4.0); (e_65920 = (e_65920 + 1.0))) {
{
(void)({ const Value t152957 = P15_65916; ({ const Value t152958[] = {Value(((-4.0) + (e_65920 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_65920) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t152957, NM(488), SITE(92522), t152958, uint32_t(6)); }); });
(void)({ const Value t152959 = P15_65916; ({ const Value t152960[] = {listed({listed({listed({Value(((-3.9) + (e_65920 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_65920 * 1.5))), Value(0.7)})})}), get(P15_65916, NM(190), SITE(92523)), Value(0.9)}; invoke(t152959, NM(210), SITE(92524), t152960, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152961[] = {K2_65913}; call(G.out_1386, undefined, t152961, uint32_t(1)); }))) {
(void)({ const Value t152962 = K2_65913; ({ const Value t152963[] = {Value((num(get(q2_65914, NM(103), SITE(92525))) - 0.6)), get(q2_65914, NM(522), SITE(92526)), made(SHAPE(1541), {TX(11762), TX(11762), Value(4.0), TX(11766), TX(1080), Value(1.0)})}; invoke(t152962, NM(579), SITE(92527), t152963, uint32_t(3)); }); });
}
return undefined;
}
// fleamarket 46789
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65934 = c[0]; Value q2_65935 = c[1]; Value T6_65936 = c[2]; 
Value P15_65937 = f419(K2_65934, T6_65936, undefined);
{ double e_65938 = 0.0;
for (; (e_65938 < 4.0); (e_65938 = (e_65938 + 1.0))) {
{
double a2_65939 = ((e_65938 - 1.5) * 4.0);
(void)({ const Value t152997[] = {P15_65937, Value((a2_65939 - 1.4)), Value(2.8)}; call(G.table_1392, undefined, t152997, uint32_t(3)); });
{ double u_65940 = 0.0;
for (; (u_65940 < 6.0); (u_65940 = (u_65940 + 1.0))) {
(void)({ const Value t152999 = P15_65937; ({ const Value t153000[] = {Value(((a2_65939 - 1.3) + (u_65940 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t153001[] = {get(q2_65935, NM(532), SITE(92554)), Value(e_65938), Value(u_65940)}; call(G.hash_268, undefined, t153001, uint32_t(3)); }))))), ({ Value t153003 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t153003, double(i32((num(({ const Value t153002[] = {get(q2_65935, NM(532), SITE(92555)), Value(u_65940), Value(e_65938)}; call(G.hash_268, undefined, t153002, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t152999, NM(488), SITE(92556), t153000, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_65938) & i32(1.0)))) {
(void)({ const Value t153004[] = {P15_65937, Value(a2_65939), Value(2.6), Value(1.5), ({ Value t153005 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t153005, double(i32(e_65938) >> (u32(1.0) & 31))); })}; call(G.umbrella_1391, undefined, t153004, uint32_t(5)); });
}
(void)({ const Value t153006 = P15_65937; ({ const Value t153007[] = {listed({listed({listed({Value((a2_65939 + 1.8)), Value(0.0)}), listed({Value((a2_65939 + 1.8)), Value(1.7)}), listed({Value((a2_65939 + 3.0)), Value(1.7)}), listed({Value((a2_65939 + 3.0)), Value(0.0)})})}), get(P15_65937, NM(190), SITE(92557)), Value(0.9)}; invoke(t153006, NM(210), SITE(92558), t153007, uint32_t(3)); }); });
{ double u_65941 = 0.0;
for (; (u_65941 < 4.0); (u_65941 = (u_65941 + 1.0))) {
(void)({ const Value t153009 = P15_65937; ({ const Value t153010[] = {Value(((a2_65939 + 1.9) + (u_65941 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153011 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153011, u_65941); }), Value(false)}; invoke(t153009, NM(488), SITE(92559), t153010, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153012[] = {K2_65934}; call(G.out_1386, undefined, t153012, uint32_t(1)); }))) {
{ double e_65942 = 0.0;
for (; (e_65942 < 7.0); (e_65942 = (e_65942 + 1.0))) {
(void)({ const Value t153014[] = {K2_65934, q2_65935, Value(((-7.0) + (e_65942 * 2.3))), made(SHAPE(277), {Value((truthy(double(i32(e_65942) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65942 == 3.0) ? TX(510) : ({ 0.0; undefined; }))}), Value(e_65942)}; call(G.one4_1388, undefined, t153014, uint32_t(5)); });
} }
}
return undefined;
}
// cell 48845
Value w10226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66344 = c[0]; Value side8_66345 = c[1]; 
return ({ const Value t153913[] = {({ Value t153914 = get(self, NM(329), SITE(93153)); element(t153914, (less(side8_66345, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_66344, Value(function(w10227, "", 0, {n3_66344, side8_66345, self}, 2))}; call(G.keep_1522, undefined, t153913, uint32_t(3)); });
}
// bay 48980
Value w10255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66478 = c[0]; Value side8_66479 = c[1]; 
for (Walk t154189(({ const Value t154190 = self; ({ const Value t154191[] = {s2_66478, add(s2_66478, Value(0.01)), side8_66479}; invoke(t154190, NM(1562), SITE(93331), t154191, uint32_t(3)); }); })); t154189.next();) { Value q2_66480 = t154189.now();
if (!truthy(get(q2_66480, NM(462), SITE(93332)))) {
return Value(({ Value t154197 = get(G.BAY2_1500, NM(62), SITE(93333)); (num(t154197) * ({ Value t154196 = ({ const Value t154192[] = {s2_66478, get(q2_66480, NM(60), SITE(93334)), ({ Value t154193 = get(q2_66480, NM(60), SITE(93335)); add(t154193, get(G.BAY2_1500, NM(563), SITE(93336))); })}; call(G.ease_267, undefined, t154192, uint32_t(3)); }); Jmin(num(t154196), (1.0 - num(({ const Value t154194[] = {s2_66478, Value(({ Value t154195 = get(q2_66480, NM(129), SITE(93337)); (num(t154195) - num(get(G.BAY2_1500, NM(563), SITE(93338)))); })), get(q2_66480, NM(129), SITE(93339))}; call(G.ease_267, undefined, t154194, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 49633
Value w10313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66770 = c[0]; 
return Value((({ Value t154749 = element(q2_66770, 1.0); less(t154749, get(self, NM(60), SITE(93719)), 1); }) && ({ Value t154750 = element(q2_66770, 0.0); less(t154750, get(self, NM(129), SITE(93720)), 0); })));
}
// stand 49838
Value w10342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t155044 = c[0]; needObject(t155044); Value zb_66943 = get(t155044, NM(1595), SITE(93880)); Value lamp8_66944 = get(t155044, NM(133), SITE(93881)); Value lit8_66945 = get(t155044, NM(66), SITE(93882)); Value q2_66946 = get(t155044, NM(779), SITE(93883)); 
Value K2_66947 = get(self, NM(1204), SITE(93884)); const Value t155045 = K2_66947; needObject(t155045); Value c2_66948 = get(t155045, NM(186), SITE(93885)); Value L5_66949 = get(t155045, NM(207), SITE(93886)); Value css12_66950 = get(t155045, NM(479), SITE(93887)); Value mixc18_66951 = get(t155045, NM(480), SITE(93888)); Value frost_66952 = get(t155045, NM(512), SITE(93889)); Value PX_66953 = get(t155045, NM(523), SITE(93890)); Value PY_66954 = get(t155045, NM(524), SITE(93891)); Value f3_66955 = get(t155045, NM(116), SITE(93892)); Value dz_66956 = get(t155045, NM(517), SITE(93893)); Value smear_66957 = get(t155045, NM(618), SITE(93894)); Value s2_66958 = get(t155045, NM(103), SITE(93895)); Value box11_66959 = get(t155045, NM(488), SITE(93896)); Value right3_66960 = get(t155045, NM(526), SITE(93897)); Value edge8_66961 = Value(function(w10343, "edge8", 1, {self}, 2)); Value high4_66962 = Value(function(w10344, "high4", 1, {self}, 2)); Value look7_66963 = get(self, NM(256), SITE(93898)); Value seed2_66964 = get(self, NM(516), SITE(93899)); Value all6_66965 = Value(array());
for (Walk t155046(get(self, NM(892), SITE(93900))); t155046.next();) { Value p_66971 = t155046.now();
for (Walk t155047(get(p_66971, NM(117), SITE(93901))); t155047.next();) { Value o_66972 = t155047.now();
(void)({ const Value t155048 = all6_66965; ({ const Value t155049[] = {listed({o_66972, get(p_66971, NM(532), SITE(93902))})}; invoke(t155048, NM(2), SITE(93903), t155049, uint32_t(1)); }); });
}
}
(void)({ const Value t155050 = all6_66965; ({ const Value t155051[] = {Value(function(w10345, "", 2, {}, 2))}; invoke(t155050, NM(78), SITE(93904), t155051, uint32_t(1)); }); });
Value sunny_66966 = ({ const Value t155052[] = {Value((({ double t155055 = ({ Value t155054 = ({ const Value t155053 = get(K2_66947, NM(880), SITE(93905)); !t155053.none() ? t155053 : Value(0.0); }); (num(t155054) - (num(add(get(box11_66959, NM(7), SITE(93906)), right3_66960)) / 2.0)); }); (t155055 / (num(right3_66960) - num(get(box11_66959, NM(7), SITE(93907))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t155052, uint32_t(3)); }); Value tints_66967 = construct(global(NM(653), SITE(93908)), nullptr, uint32_t(0)); Value shade10_66968 = ({ const Value t155056[] = {({ const Value t155057[] = {get(L5_66949, NM(104), SITE(93909)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_66951, undefined, t155057, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_66946)))))}; call(css12_66950, undefined, t155056, uint32_t(2)); });
for (Walk t155058(all6_66965); t155058.next();) { const Value t155059 = listOf(t155058.now()); Value o_66975 = element(t155059, 0.0); Value i_66976 = element(t155059, 1.0);
{
double z_66977 = ({ Value t155061 = ({ const Value t155060[] = {get(o_66975, NM(481), SITE(93910))}; call(edge8_66961, undefined, t155060, uint32_t(1)); }); (num(t155061) - num(get(o_66975, NM(473), SITE(93911)))); }); Value D11_66978 = add(Value(z_66977), dz_66956);
if (less(D11_66978, Value(4.0), 0)) {
continue;
}
double m3_66979 = (num(f3_66955) / num(D11_66978)); Value x_66980 = ({ const Value t155062[] = {get(o_66975, NM(481), SITE(93912)), Value(z_66977)}; call(PX_66953, undefined, t155062, uint32_t(2)); }); double soft9_66981 = ((num(smear_66957) * m3_66979) * 0.32); double wide4_66982 = (num((((((equal(get(o_66975, NM(152), SITE(93915)), TX(1192)) || equal(get(o_66975, NM(152), SITE(93916)), TX(1535))) || equal(get(o_66975, NM(152), SITE(93917)), TX(178))) || equal(get(o_66975, NM(152), SITE(93918)), TX(2021))) || equal(get(o_66975, NM(152), SITE(93919)), TX(2765))) ? get(o_66975, NM(4), SITE(93913)) : Value((num(get(o_66975, NM(4), SITE(93914))) * 1.3)))) * m3_66979);
if ((({ Value t155063 = add(add(x_66980, Value(wide4_66982)), Value(soft9_66981)); less(t155063, Value((num(get(box11_66959, NM(7), SITE(93920))) - 4.0)), 0); }) || (({ double t155064 = ((num(x_66980) - wide4_66982) - soft9_66981); less(Value(t155064), add(right3_66960, Value(4.0)), 1); }) && !less(get(o_66975, NM(4), SITE(93921)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_66975, NM(152), SITE(93922)), TX(1192)) || equal(get(o_66975, NM(152), SITE(93923)), TX(1535))) || equal(get(o_66975, NM(152), SITE(93924)), TX(178))) || equal(get(o_66975, NM(152), SITE(93925)), TX(2021))) || equal(get(o_66975, NM(152), SITE(93926)), TX(2765)))) {
(void)({ const Value t155065 = self; ({ const Value t155066[] = {o_66975, i_66976, made(SHAPE(1611), {zb_66943, lamp8_66944, lit8_66945, q2_66946})}; invoke(t155065, NM(1156), SITE(93927), t155066, uint32_t(3)); }); });
} else {
if (less(D11_66978, Value(5.0), 1)) {
{
Value y_66983 = ({ const Value t155067[] = {({ const Value t155068[] = {get(o_66975, NM(481), SITE(93928))}; call(high4_66962, undefined, t155068, uint32_t(1)); }), Value(z_66977)}; call(PY_66954, undefined, t155067, uint32_t(2)); }); bool stone3_66984 = equal(get(o_66975, NM(152), SITE(93929)), TX(25)); bool crown3_66985 = equal(get(o_66975, NM(152), SITE(93930)), TX(11805)); Value F6_66986 = ({ Value t155070 = ({ const Value t155069[] = {get(o_66975, NM(152), SITE(93931)), get(look7_66963, NM(15), SITE(93932))}; call(G.formsOf2_1576, undefined, t155069, uint32_t(2)); }); element(t155070, double(i32((num(get(o_66975, NM(186), SITE(93933))) * 12.0)) | i32(0.0))); }); double r4_66987 = (num(get(o_66975, NM(4), SITE(93934))) * m3_66979); double top3_66988 = (num((stone3_66984 ? Value((num(get(o_66975, NM(4), SITE(93935))) * 0.8)) : get(o_66975, NM(140), SITE(93936)))) * m3_66979); Value step5_66989 = ({ const Value t155071[] = {get(o_66975, NM(481), SITE(93937)), Value(z_66977)}; call(lamp8_66944, undefined, t155071, uint32_t(2)); }); double key7_66990 = ({ double t155073 = (stone3_66984 ? 9.0 : ({ Value t155072 = get(F6_66986, NM(456), SITE(93938)); Jmod(num(t155072), num(lengthOf(get(look7_66963, NM(1110), SITE(93939)), SITE(93940)))); })); (t155073 + (16.0 * num(step5_66989))); });
Value C7_66991 = ({ const Value t155074 = tints_66967; ({ const Value t155075[] = {Value(key7_66990)}; invoke(t155074, NM(75), SITE(93941), t155075, uint32_t(1)); }); });
if (!truthy(C7_66991)) {
{
Value col_66992 = ({ const Value t155076[] = {(stone3_66984 ? get(look7_66963, NM(568), SITE(93942)) : ({ Value t155078 = get(look7_66963, NM(1110), SITE(93943)); element(t155078, ({ Value t155077 = get(F6_66986, NM(456), SITE(93944)); Jmod(num(t155077), num(lengthOf(get(look7_66963, NM(1110), SITE(93945)), SITE(93946)))); })); })), step5_66989}; call(lit8_66945, undefined, t155076, uint32_t(2)); }); Value c0_66993 = ({ const Value t155079[] = {col_66992, Value(0.3)}; call(frost_66952, undefined, t155079, uint32_t(2)); }); double al_66994 = (1.0 - (0.3 * num(q2_66946)));
(void)({ const Value t155080 = tints_66967; ({ const Value t155081[] = {Value(key7_66990), (C7_66991 = made(SHAPE(1612), {({ const Value t155082[] = {({ const Value t155083[] = {c0_66993, get(L5_66949, NM(104), SITE(93947)), Value(0.3)}; call(mixc18_66951, undefined, t155083, uint32_t(3)); }), Value(al_66994)}; call(css12_66950, undefined, t155082, uint32_t(2)); }), ({ const Value t155084[] = {({ const Value t155085[] = {({ const Value t155086[] = {col_66992, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_66949, NM(502), SITE(93948)))))}; call(mixc18_66951, undefined, t155086, uint32_t(3)); }), Value(0.8)}; call(frost_66952, undefined, t155085, uint32_t(2)); }), Value(al_66994)}; call(css12_66950, undefined, t155084, uint32_t(2)); }), ({ const Value t155087[] = {({ const Value t155088[] = {c0_66993, get(L5_66949, NM(104), SITE(93949)), Value(0.42)}; call(mixc18_66951, undefined, t155088, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_66946) / 0.6))))}; call(css12_66950, undefined, t155087, uint32_t(2)); }), ({ const Value t155089[] = {({ const Value t155090[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_66989}; call(lit8_66945, undefined, t155090, uint32_t(2)); })}; call(css12_66950, undefined, t155089, uint32_t(1)); }), ({ const Value t155091 = get(look7_66963, NM(2956), SITE(93950)); ({ const Value t155092[] = {Value(function(w10346, "", 1, {css12_66950, lit8_66945, step5_66989, K2_66947, q2_66946}, 2))}; invoke(t155091, NM(16), SITE(93951), t155092, uint32_t(1)); }); })}))}; invoke(t155080, NM(76), SITE(93952), t155081, uint32_t(2)); }); });
}
}
(void)({ const Value t155093 = c2_66948; invoke(t155093, NM(35), SITE(93953), nullptr, uint32_t(0)); });
(void)({ const Value t155094 = c2_66948; ({ const Value t155095[] = {x_66980, y_66983}; invoke(t155094, NM(187), SITE(93954), t155095, uint32_t(2)); }); });
(void)({ const Value t155096 = c2_66948; ({ const Value t155097[] = {Value((r4_66987 + soft9_66981)), Value(1.0)}; invoke(t155096, NM(188), SITE(93955), t155097, uint32_t(2)); }); });
(void)({ const Value t155098 = shade10_66968; set(c2_66948, NM(27), t155098, SITE(93956)); t155098; });
(void)({ const Value t155099 = c2_66948; invoke(t155099, NM(119), SITE(93957), nullptr, uint32_t(0)); });
(void)({ const Value t155100 = c2_66948; ({ const Value t155101[] = {Value(((-num(sunny_66966)) * 0.25)), Value(0.0), Value(1.1), Value((r4_66987 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t155100, NM(324), SITE(93958), t155101, uint32_t(7)); }); });
(void)({ const Value t155102 = c2_66948; invoke(t155102, NM(204), SITE(93959), nullptr, uint32_t(0)); });
(void)({ const Value t155103 = c2_66948; ({ const Value t155104[] = {Value(1.0), Value(top3_66988)}; invoke(t155103, NM(188), SITE(93960), t155104, uint32_t(2)); }); });
if (crown3_66985) {
{
(void)({ const Value t155105 = get(C7_66991, NM(1117), SITE(93961)); set(c2_66948, NM(27), t155105, SITE(93962)); t155105; });
(void)({ const Value t155106 = c2_66948; ({ const Value t155107[] = {get(F6_66986, NM(1117), SITE(93963))}; invoke(t155106, NM(204), SITE(93964), t155107, uint32_t(1)); }); });
}
}
(void)({ const Value t155108 = get(C7_66991, NM(6), SITE(93965)); set(c2_66948, NM(27), t155108, SITE(93966)); t155108; });
(void)({ const Value t155109 = c2_66948; ({ const Value t155110[] = {get(F6_66986, NM(6), SITE(93967))}; invoke(t155109, NM(204), SITE(93968), t155110, uint32_t(1)); }); });
(void)({ const Value t155111 = c2_66948; ({ const Value t155112[] = {Value((0.1 * num(sunny_66966))), Value(0.0)}; invoke(t155111, NM(187), SITE(93969), t155112, uint32_t(2)); }); });
(void)({ const Value t155113 = get(C7_66991, NM(440), SITE(93970)); set(c2_66948, NM(27), t155113, SITE(93971)); t155113; });
(void)({ const Value t155114 = c2_66948; ({ const Value t155115[] = {get(F6_66986, NM(440), SITE(93972))}; invoke(t155114, NM(204), SITE(93973), t155115, uint32_t(1)); }); });
if (((!stone3_66984 && less(q2_66946, Value(0.6), 0)) && (r4_66987 > 24.0))) {
{
(void)({ const Value t155116 = get(C7_66991, NM(2950), SITE(93974)); set(c2_66948, NM(289), t155116, SITE(93975)); t155116; });
(void)({ const double t155117 = 0.028; set(c2_66948, NM(290), Value(t155117), SITE(93976)); t155117; });
(void)({ const Value t155118 = c2_66948; ({ const Value t155119[] = {get(F6_66986, NM(2950), SITE(93977))}; invoke(t155118, NM(291), SITE(93978), t155119, uint32_t(1)); }); });
}
}
if (((equal(get(o_66975, NM(152), SITE(93979)), TX(11809)) && less(get(K2_66947, NM(1414), SITE(93980)), Value(0.05), 1)) && (r4_66987 > 8.0))) {
{
(void)({ const Value t155120 = c2_66948; const Value t155122 = get(t155120, NM(30), SITE(93981)); const double t155123 = (num(t155122) * num(({ const Value t155124[] = {Value(r4_66987), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t155124, uint32_t(3)); }))); set(t155120, NM(30), Value(t155123), SITE(93982)); t155123; });
(void)({ const Value t155127 = ({ Value t155126 = get(C7_66991, NM(959), SITE(93983)); element(t155126, ({ Value t155125 = get(F6_66986, NM(456), SITE(93984)); Jmod(num(t155125), num(lengthOf(get(C7_66991, NM(959), SITE(93985)), SITE(93986)))); })); }); set(c2_66948, NM(27), t155127, SITE(93987)); t155127; });
(void)({ const Value t155128 = c2_66948; ({ const Value t155129[] = {get(F6_66986, NM(959), SITE(93988))}; invoke(t155128, NM(204), SITE(93989), t155129, uint32_t(1)); }); });
}
}
(void)({ const Value t155130 = c2_66948; invoke(t155130, NM(40), SITE(93990), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// canoe 50915
Value w10440(const Call& c) { (void)c;     Value c2_67303 = c[0]; Value a2_67304 = c[1]; Value b_67305 = c[2]; Value y_67306 = c[3]; 
(void)({ const Value t155635 = c2_67303; ({ const Value t155636[] = {Value((num(a2_67304) - 0.7)), add(y_67306, Value(0.42))}; invoke(t155635, NM(326), SITE(94247), t155636, uint32_t(2)); }); });
(void)({ const Value t155637 = c2_67303; ({ const Value t155638[] = {Value((num(add(a2_67304, b_67305)) / 2.0)), Value((num(y_67306) - 0.12)), add(b_67305, Value(0.8)), add(y_67306, Value(0.42))}; invoke(t155637, NM(327), SITE(94248), t155638, uint32_t(4)); }); });
(void)({ const Value t155639 = c2_67303; ({ const Value t155640[] = {Value((num(add(a2_67304, b_67305)) / 2.0)), add(y_67306, Value(0.3)), Value((num(a2_67304) - 0.7)), add(y_67306, Value(0.42))}; invoke(t155639, NM(327), SITE(94249), t155640, uint32_t(4)); }); });
return Value(true);
}
// do 51618
Value w10469(const Call& c) { (void)c;   const double n3_67397 = num(c.fn->held_()[0]); const Value T6_67393 = c.fn->held_()[1];  Value q2_67401 = c[0]; 
(void)({ const double t155926 = n3_67397; set(q2_67401, NM(2981), Value(t155926), SITE(94537)); t155926; });
(void)({ const double t155927 = 0.0; set(q2_67401, NM(2982), Value(t155927), SITE(94538)); t155927; });
if (truthy(({ const Value t155931 = ({ const Value t155928 = get(T6_67393, NM(346), SITE(94539)); !truthy(t155928) ? t155928 : Value(equal(get(q2_67401, NM(753), SITE(94540)), Value(0.0))); }); !truthy(t155931) ? t155931 : Value(!truthy(get(({ const Value t155929 = get(T6_67393, NM(762), SITE(94541)); ({ const Value t155930[] = {get(q2_67401, NM(103), SITE(94542))}; invoke(t155929, NM(81), SITE(94543), t155930, uint32_t(1)); }); }), NM(695), SITE(94544)))); }))) {
(void)({ const double t155932 = n3_67397; set(q2_67401, NM(2467), Value(t155932), SITE(94545)); t155932; });
}
return undefined;
}
// function 51891
Value w10486(const Call& c) { (void)c;     Value __67443 = c[0]; Value i_67444 = c[1]; 
return add(i_67444, Value(5.0));
}
// function 52884
Value w10604(const Call& c) { (void)c;   const Value w_67959 = c.fn->held_()[0]; const Value T6_67958 = c.fn->held_()[1];  Value s2_67960 = c[0]; 
Value i_67961 = element(({ const Value t157379 = w_67959; ({ const Value t157380[] = {Value((num(s2_67960) - 150.0)), add(s2_67960, Value(150.0)), TX(616)}; invoke(t157379, NM(100), SITE(96057), t157380, uint32_t(3)); }); }), 0.0);
return (truthy(i_67961) ? ({ const Value t157384 = ({ Value t157383 = made(SHAPE(1647), {Value(0.0), Value(1.0)}); element(t157383, element(({ Value t157382 = ({ const Value t157381 = get(T6_67958, NM(507), SITE(96058)); truthy(t157381) ? t157381 : Value(0.0); }); f58(i_67961, t157382, get(w_67959, NM(104), SITE(96059))); }), 0.0)); }); !t157384.none() ? t157384 : Value(2.0); }) : Value(0.0));
}
// room 53158
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68049 = c[0]; 
Value T6_68050 = get(self, NM(807), SITE(96307)); Value q2_68051 = get(T6_68050, NM(707), SITE(96308)); double w_68052 = (num(({ const Value t157604[] = {T6_68050}; call(G.halfOf_1802, undefined, t157604, uint32_t(1)); })) - 0.02); double x_68053 = (-(({ double t157605 = G.LANE3_1794; (t157605 * (num(get(q2_68051, NM(126), SITE(96309))) - 1.0)); }) + 1.9));
double l0_68054 = (((-(num(({ const Value t157606 = T6_68050; ({ const Value t157607[] = {q2_68051}; invoke(t157606, NM(3015), SITE(96310), t157607, uint32_t(1)); }); })) - 30.0)) + w_68052) + 0.12); double h0_68055 = Jmin(0.72, ({ double t157610 = ((30.0 - num(({ const Value t157608 = T6_68050; ({ const Value t157609[] = {q2_68051}; invoke(t157608, NM(3014), SITE(96311), t157609, uint32_t(1)); }); }))) - w_68052); (t157610 + (truthy(get(T6_68050, NM(3029), SITE(96312))) ? 0.0 : 0.5)); }));
if ((less(get(T6_68050, NM(143), SITE(96313)), Value((-0.4)), 0) && !truthy(get(T6_68050, NM(3029), SITE(96314))))) {
(void)(h0_68055 = ({ double t157613 = h0_68055; Jmax(t157613, ((-2.4) * num(({ const Value t157611 = T6_68050; ({ const Value t157612[] = {get(T6_68050, NM(103), SITE(96315)), get(T6_68050, NM(296), SITE(96316))}; invoke(t157611, NM(611), SITE(96317), t157612, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t157614 = get(get(T6_68050, NM(1520), SITE(96318)), NM(3030), SITE(96319)); !truthy(t157614) ? t157614 : Value(!equal(get(get(T6_68050, NM(1520), SITE(96320)), NM(152), SITE(96321)), null)); }))) {
(void)(l0_68054 = ({ double t157617 = l0_68054; Jmin(t157617, ((-num(({ double t157616 = ({ double t157615 = G.LANE3_1794; (t157615 * num(get(get(T6_68050, NM(1520), SITE(96322)), NM(753), SITE(96323)))); }); add(Value(t157616), get(q2_68051, NM(1430), SITE(96324))); }))) - 0.1)); }));
}
if (less(get(q2_68051, NM(740), SITE(96325)), Value(0.02), 1)) {
{
if (({ Value t157618 = get(T6_68050, NM(143), SITE(96326)); less(t157618, Value((num(get(q2_68051, NM(126), SITE(96327))) - 0.5)), 0); })) {
(void)(l0_68054 = Jmax(l0_68054, ((x_68053 + w_68052) + 0.1)));
} else {
(void)(h0_68055 = Jmin(h0_68055, ((x_68053 - w_68052) - 0.1)));
}
}
}
Box* lo_68056 = box(Value(l0_68054)); Box* hi_68057 = box(Value(h0_68055));
Value me_68058 = ({ const Value t157619[] = {T6_68050}; call(G.mine2_1791, undefined, t157619, uint32_t(1)); });
for (Walk t157620(get(T6_68050, NM(117), SITE(96328))); t157620.next();) { Value o_68059 = t157620.now();
{
if (truthy(({ const Value t157626 = get(o_68059, NM(757), SITE(96329)); truthy(t157626) ? t157626 : Value(({ double t157625 = std::fabs(({ Value t157621 = get(o_68059, NM(103), SITE(96330)); (num(t157621) - num(get(T6_68050, NM(103), SITE(96331)))); })); (t157625 > ({ double t157624 = (12.0 + (num(get(o_68059, NM(85), SITE(96332))) / 2.0)); (t157624 + (std::fabs(({ Value t157623 = get(T6_68050, NM(296), SITE(96333)); (num(t157623) - ({ Value t157622 = get(o_68059, NM(296), SITE(96334)); (num(t157622) * num(get(o_68059, NM(370), SITE(96335)))); })); })) * num(t_68049))); })); })); }))) {
continue;
}
double u_68060 = ({ Value t157628 = get(T6_68050, NM(296), SITE(96336)); (num(t157628) - ({ Value t157627 = get(o_68059, NM(296), SITE(96337)); (num(t157627) * num(get(o_68059, NM(370), SITE(96338)))); })); });
(void)({ const Value t157629 = f925(T6_68050, o_68059, G.B2_1798); ({ const Value t157630[] = {Value(function(w10625, "", 2, {me_68058, Value(u_68060), t_68049, o_68059, Value(reinterpret_cast<uint64_t>(lo_68056), 0), Value(w_68052), Value(reinterpret_cast<uint64_t>(hi_68057), 0), self}, 2))}; invoke(t157629, NM(21), SITE(96339), t157630, uint32_t(1)); }); });
}
}
if (({ Value t157631 = lo_68056->v; less(t157631, hi_68057->v, 1); })) {
(void)(lo_68056->v = (hi_68057->v = ({ const Value t157632[] = {Value((num(({ Value t157633 = lo_68056->v; add(t157633, hi_68057->v); })) / 2.0)), Value(l0_68054), Value(h0_68055)}; call(G.clamp4_264, undefined, t157632, uint32_t(3)); })));
}
return listed({lo_68056->v, hi_68057->v});
}
// function 53485
Value w10658(const Call& c) { (void)c;   const Value o_68267 = c.fn->held_()[0];  Value a2_68275 = c[0]; Value b_68276 = c[1]; 
return Value(({ double t158093 = std::fabs(({ Value t158091 = get(a2_68275, NM(103), SITE(96747)); (num(t158091) - num(get(o_68267, NM(103), SITE(96748)))); })); (t158093 - std::fabs(({ Value t158092 = get(b_68276, NM(103), SITE(96749)); (num(t158092) - num(get(o_68267, NM(103), SITE(96750)))); }))); }));
}
// function 53518
Value w10666(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_68302 = c.fn->held_()[0]; const Value e_68299 = c.fn->held_()[1]; const Value m3_68306 = c.fn->held_()[2]; const Value W9_68294 = c.fn->held_()[3]; const Value h4_68303 = c.fn->held_()[4]; const Value L5_68304 = c.fn->held_()[5]; const Value o_68291 = c.fn->held_()[6];   
return ({ const Value t158151 = ({ const Value t158147 = ({ const Value t158141 = self; ({ const Value t158142[] = {q2_68302, get(e_68299, NM(1246), SITE(96790)), ({ const Value t158143[] = {Value(1.85)}; call(m3_68306, undefined, t158143, uint32_t(1)); }), W9_68294, f10665(Value(1.85), L5_68304, o_68291, m3_68306, e_68299, W9_68294)}; invoke(t158141, NM(208), SITE(96791), t158142, uint32_t(5)); }); }); truthy(t158147) ? t158147 : ({ const Value t158144 = self; ({ const Value t158145[] = {q2_68302, get(e_68299, NM(1246), SITE(96792)), ({ const Value t158146[] = {Value(1.6)}; call(m3_68306, undefined, t158146, uint32_t(1)); }), W9_68294, f10665(h4_68303, L5_68304, o_68291, m3_68306, e_68299, W9_68294)}; invoke(t158144, NM(86), SITE(96793), t158145, uint32_t(5)); }); }); }); truthy(t158151) ? t158151 : ({ const Value t158148 = self; ({ const Value t158149[] = {q2_68302, get(e_68299, NM(1246), SITE(96794)), ({ const Value t158150[] = {h4_68303}; call(m3_68306, undefined, t158150, uint32_t(1)); }), W9_68294, f10665(h4_68303, L5_68304, o_68291, m3_68306, e_68299, W9_68294)}; invoke(t158148, NM(86), SITE(96795), t158149, uint32_t(5)); }); }); });
}
// stands 53669
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68387 = c[0]; 
(void)(X_68387 = Value(std::floor(num(X_68387))));
Value T6_68388 = get(self, NM(807), SITE(96941)); Value M7_68389 = ({ const Value t158313 = self; Value t158312 = get(t158313, NM(2953), SITE(96942)); if (!truthy(t158312)) { t158312 = construct(global(NM(653), SITE(96944)), nullptr, uint32_t(0)); set(t158313, NM(2953), t158312, SITE(96943)); } t158312; });
Value r4_68390 = ({ const Value t158314 = M7_68389; ({ const Value t158315[] = {X_68387}; invoke(t158314, NM(75), SITE(96945), t158315, uint32_t(1)); }); });
if (({ Value t158316 = r4_68390; equal(t158316, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68389, NM(111), SITE(96946)), Value(1500.0), 1)) {
(void)({ const Value t158317 = M7_68389; invoke(t158317, NM(478), SITE(96947), nullptr, uint32_t(0)); });
}
Value B14_68391 = (truthy(get(T6_68388, NM(518), SITE(96950))) ? ({ const Value t158318 = get(T6_68388, NM(518), SITE(96948)); ({ const Value t158319[] = {add(X_68387, Value(0.5)), Value((-1.0))}; invoke(t158318, NM(1156), SITE(96949), t158319, uint32_t(2)); }); }) : null);
(void)(r4_68390 = (truthy(B14_68391) ? made(SHAPE(1662), {({ Value t158323 = ({ const Value t158320[] = {({ const Value t158321 = get(T6_68388, NM(4), SITE(96951)); ({ const Value t158322[] = {add(X_68387, Value(0.5))}; invoke(t158321, NM(661), SITE(96952), t158322, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158320, uint32_t(1)); }); add(t158323, get(B14_68391, NM(8), SITE(96953))); }), get(B14_68391, NM(603), SITE(96954))}) : null));
(void)({ const Value t158324 = M7_68389; ({ const Value t158325[] = {X_68387, r4_68390}; invoke(t158324, NM(76), SITE(96955), t158325, uint32_t(2)); }); });
}
}
return r4_68390;
}
// beasts 55694
Value w10838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69293 = null;
for (Walk t161221(get(self, NM(3008), SITE(100123))); t161221.next();) { Value h4_69294 = t161221.now();
if (truthy(({ const Value t161223 = ({ const Value t161222 = get(h4_69294, NM(783), SITE(100124)); !truthy(t161222) ? t161222 : Value(!truthy(get(h4_69294, NM(189), SITE(100125)))); }); !truthy(t161223) ? t161223 : get(h4_69294, NM(1228), SITE(100126)); }))) {
{
double d_69295 = (({ double t161226 = ({ double t161225 = ({ Value t161224 = get(h4_69294, NM(103), SITE(100127)); (num(t161224) - num(get(h4_69294, NM(295), SITE(100128)))); }); (t161225 - num(get(self, NM(103), SITE(100129)))); }); (t161226 - (num(get(self, NM(85), SITE(100130))) / 2.0)); }) - 4.0);
if ((((d_69295 > (-3.0)) && (d_69295 < 520.0)) && (!truthy(r4_69293) || less(Value(d_69295), get(r4_69293, NM(473), SITE(100131)), 0)))) {
(void)(r4_69293 = made(SHAPE(1680), {Value(Jmax(d_69295, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_69293;
}
// constructor 56459
Value w10860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_69571 = c[0]; Value n3_69572 = c[1]; Value R6_69573 = c[2]; Value dx_69574 = c[3]; 
(void)({ const Value t162355 = sd_69571; set(self, NM(1731), t162355, SITE(101598)); t162355; });
(void)({ const Value t162356 = n3_69572; set(self, NM(126), t162356, SITE(101599)); t162356; });
(void)({ const Value t162357 = R6_69573; set(self, NM(329), t162357, SITE(101600)); t162357; });
(void)({ const Value t162358 = dx_69574; set(self, NM(482), t162358, SITE(101601)); t162358; });
(void)({ const Value t162362 = ({ const Value t162360 = ({ const Value t162359[] = {Value(1024.0)}; construct(global(NM(1411), SITE(101602)), t162359, uint32_t(1)); }); ({ const Value t162361[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t162360, NM(204), SITE(101603), t162361, uint32_t(1)); }); }); set(self, NM(532), t162362, SITE(101604)); t162362; });
(void)({ const Value t162364 = ({ const Value t162363[] = {Value(1024.0)}; construct(global(NM(205), SITE(101605)), t162363, uint32_t(1)); }); set(self, NM(140), t162364, SITE(101606)); t162364; });
(void)({ const Value t162365 = construct(global(NM(653), SITE(101607)), nullptr, uint32_t(0)); set(self, NM(2708), t162365, SITE(101608)); t162365; });
return self;
}
// soft_ 56927
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value x_69630 = c[0]; Value a2_69631 = c[1]; Value b_69632 = c[2]; 
(void)(x_69630 = ({ const Value t162448[] = {Value(({ double t162449 = (num(x_69630) - num(a2_69631)); (t162449 / (num(b_69632) - num(a2_69631))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162448, uint32_t(3)); }));
return Value(({ double t162451 = ({ Value t162450 = x_69630; (num(t162450) * num(x_69630)); }); (t162451 * (3.0 - (2.0 * num(x_69630)))); }));
}
// function 63145
Value w11285(const Call& c) { (void)c;     Value y_71102 = c[0]; 
return listed({listed({Value((-5.2)), y_71102}), listed({Value((-1.8)), y_71102})});
}
// function 64031
static Sleeper g11362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71403 = c.fn->held_()[0]; Value S44_71404 = c[0]; 
Value a2_71405 = ({ const Value t166930 = S44_71404; ({ const Value t166931[] = {({ Obj* t166932 = object(2); copyInto(t166932, ({ const Value t166933 = S44_71404; ({ const Value t166934[] = {({ const Value t166935 = get(o_71403, NM(425), SITE(104395)); truthy(t166935) ? t166935 : TX(1123); })}; invoke(t166933, NM(425), SITE(104396), t166934, uint32_t(1)); }); })); copyInto(t166932, get(o_71403, NM(256), SITE(104397))); Value{t166932}; }), TX(13)}; invoke(t166930, NM(1138), SITE(104398), t166931, uint32_t(2)); }); });
(void)({ const Value t166936 = get(o_71403, NM(84), SITE(104399)); set(a2_71405, NM(84), t166936, SITE(104400)); t166936; });
bool st6_71406 = !equal(get(o_71403, NM(818), SITE(104401)), Value(false));
(void)(co_await Each{({ const Value t166937 = a2_71405; ({ const Value t166938[] = {get(S44_71404, NM(7), SITE(104402)), get(S44_71404, NM(522), SITE(104403))}; invoke(t166937, NM(1136), SITE(104404), t166938, uint32_t(2)); }); })});
Value t_71407 = ({ const bool t166941 = st6_71406; !t166941 ? Value(t166941) : ({ const Value t166939 = S44_71404; ({ const Value t166940[] = {TX(1501), get(S44_71404, NM(7), SITE(104405)), add(get(S44_71404, NM(522), SITE(104406)), Value(0.05))}; invoke(t166939, NM(411), SITE(104407), t166940, uint32_t(3)); }); }); }); Value h4_71408 = ({ const Value t166942 = S44_71404; ({ const Value t166943[] = {({ const Value t166944 = get(o_71403, NM(488), SITE(104408)); truthy(t166944) ? t166944 : TX(88); }), add(get(S44_71404, NM(7), SITE(104409)), Value(0.8)), Value((num(get(S44_71404, NM(522), SITE(104410))) - 0.08)), made(SHAPE(1768), {Value(0.0)})}; invoke(t166942, NM(411), SITE(104411), t166943, uint32_t(4)); }); });
(void)({ const double t166945 = 1.0; set(a2_71405, NM(370), Value(t166945), SITE(104412)); t166945; });
(void)({ const Value t166947 = ({ const Value t166946 = get(o_71403, NM(361), SITE(104413)); set(a2_71405, NM(361), t166946, SITE(104414)); t166946; }); set(a2_71405, NM(698), t166947, SITE(104415)); t166947; });
Value off3_71409 = ({ const Value t166948 = S44_71404; ({ const Value t166949[] = {get(o_71403, NM(1122), SITE(104416)), a2_71405, ({ const Value t166950 = get(o_71403, NM(1123), SITE(104417)); truthy(t166950) ? t166950 : Value((-12.0)); })}; invoke(t166948, NM(1153), SITE(104418), t166949, uint32_t(3)); }); }); Value more8_71410 = Value(array()); Value T6_71411 = ({ const Value t166951 = S44_71404; ({ const Value t166952[] = {({ const Value t166953 = get(o_71403, NM(123), SITE(104419)); truthy(t166953) ? t166953 : Value(45.0); }), ({ const Value t166954 = get(o_71403, NM(428), SITE(104420)); truthy(t166954) ? t166954 : Value(95.0); })}; invoke(t166951, NM(126), SITE(104421), t166952, uint32_t(2)); }); }); Value t0_71412 = get(S44_71404, NM(174), SITE(104422));
double n3_71413 = 0.0;
while (less(Value((num(get(S44_71404, NM(174), SITE(104423))) - num(t0_71412))), T6_71411, 0)) {
{
(void)(co_await Each{({ const Value t166955 = S44_71404; ({ const Value t166956[] = {({ const Value t166957 = S44_71404; ({ const Value t166958[] = {Value(3.0), Value(9.0)}; invoke(t166957, NM(126), SITE(104424), t166958, uint32_t(2)); }); })}; invoke(t166955, NM(859), SITE(104425), t166956, uint32_t(1)); }); })});
if (truthy(({ const bool t166963 = less(lengthOf(({ const Value t166959 = more8_71410; ({ const Value t166960[] = {Value(function(w11363, "", 1, {}, 2))}; invoke(t166959, NM(70), SITE(104426), t166960, uint32_t(1)); }); }), SITE(104427)), Value(3.0), 0); !t166963 ? Value(t166963) : ({ const Value t166961 = S44_71404; ({ const Value t166962[] = {Value(0.75)}; invoke(t166961, NM(124), SITE(104428), t166962, uint32_t(1)); }); }); }))) {
{
double i_71415 = (n3_71413 = (n3_71413 + 1.0));
(void)({ const Value t166964 = more8_71410; ({ const Value t166965[] = {({ const Value t166966 = S44_71404; ({ const Value t166967[] = {({ const Value t166968 = Value(function(w11364, "", 0, {S44_71404, Value(i_71415), o_71403, h4_71408}, 0)); call(t166968, undefined, nullptr, uint32_t(0)); })}; invoke(t166966, NM(453), SITE(104429), t166967, uint32_t(1)); }); })}; invoke(t166964, NM(2), SITE(104430), t166965, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71409, undefined, nullptr, uint32_t(0));
(void)({ const double t166969 = 0.0; set(a2_71405, NM(698), Value(t166969), SITE(104431)); t166969; });
(void)({ const Value t166970 = TX(509); set(a2_71405, NM(361), t166970, SITE(104432)); t166970; });
if (truthy(({ const Value t166971 = more8_71410; ({ const Value t166972[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t166971, NM(73), SITE(104433), t166972, uint32_t(1)); }); }))) {
(void)({ const Value t166973 = S44_71404; ({ const Value t166974[] = {TX(1423), Value((-16.0)), a2_71405}; invoke(t166973, NM(1122), SITE(104434), t166974, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166975 = a2_71405; ({ const Value t166976[] = {TX(1368), Value(2.4)}; invoke(t166975, NM(1140), SITE(104435), t166976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166977 = S44_71404; ({ const Value t166978[] = {Value(function(w11366, "", 0, {more8_71410}, 2)), Value(45.0)}; invoke(t166977, NM(1151), SITE(104436), t166978, uint32_t(2)); }); })});
(void)({ const bool t166979 = true; set(h4_71408, NM(1144), Value(t166979), SITE(104437)); t166979; });
if (truthy(t_71407)) {
(void)({ const bool t166980 = true; set(t_71407, NM(1144), Value(t166980), SITE(104438)); t166980; });
}
(void)(co_await Each{({ const Value t166981 = a2_71405; ({ const Value t166982[] = {TX(1238), Value(1.4)}; invoke(t166981, NM(1140), SITE(104439), t166982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166983 = a2_71405; invoke(t166983, NM(143), SITE(104440), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// truck 66681
Value w11399(const Call& c) { (void)c;     Value S44_71499 = c[0]; 
return ({ const Value t167366 = get(get(get(S44_71499, NM(1093), SITE(104705)), NM(1524), SITE(104706)), NM(117), SITE(104707)); ({ const Value t167367[] = {Value(function(w11400, "", 1, {S44_71499}, 2))}; invoke(t167366, NM(208), SITE(104708), t167367, uint32_t(1)); }); });
}
// look 69934
Value w11526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71892 = c[0]; 
Value X_71893 = (equal(Value(kindOf(at19_71892)), TX(1963)) ? at19_71892 : ({ Value t169698; t169698 = ({ const Value t169699 = at19_71892; if (t169699.none()) goto L169697; get(t169699, NM(7), SITE(106411)); }); L169697: t169698; }));
if ((!equal(X_71893, ({ 0.0; undefined; })) && less(({ const Value t169700[] = {Value((num(X_71893) - num(get(self, NM(7), SITE(106412)))))}; call(G.abs8_2214, undefined, t169700, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t169701 = (less(X_71893, get(self, NM(7), SITE(106413)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169701), SITE(106414)); t169701; });
}
return self;
}
// function 70626
Value w11630(const Call& c) { (void)c;   const Value late3_72187 = c.fn->held_()[0];  Value q2_72202 = c[0]; 
return Value(!truthy(({ const Value t170801 = late3_72187; ({ const Value t170802[] = {q2_72202}; invoke(t170801, NM(84), SITE(107441), t170802, uint32_t(1)); }); })));
}
// blown 72901
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7625;
}
// sc 73424
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73504 = c[0]; Value seed2_73505 = c[1]; Value ph_73506 = c[2]; 
Value r4_73507 = ({ const Value t173383[] = {seed2_73505, Value(14.0)}; call(G.dice3_2294, undefined, t173383, uint32_t(2)); }); Value l_73508 = Value(array()); double n3_73509 = std::ceil((num(W9_73504) * 1.8)); Value slope2_73510 = ({ const Value t173384[] = {Value((-0.05)), Value(0.05)}; call(r4_73507, undefined, t173384, uint32_t(2)); }); Value gap3_73511 = ({ const Value t173385[] = {Value(0.2), Value(0.9)}; call(r4_73507, undefined, t173385, uint32_t(2)); });
{ double i_73512 = 0.0;
for (; (i_73512 < n3_73509); (i_73512 = (i_73512 + 1.0))) {
{
double u_73513 = (num(({ double t173388 = i_73512; add(Value(t173388), ({ const Value t173387[] = {Value(0.05), Value(0.95)}; call(r4_73507, undefined, t173387, uint32_t(2)); })); })) / n3_73509); double e_73514 = Jpow(std::sin((M_PI * u_73513)), 0.7);
if (((std::fabs((u_73513 - num(gap3_73511))) < 0.05) && less(call(r4_73507, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73515 = ({ double t173390 = (0.3 + ((num(slope2_73510) * (u_73513 - 0.5)) * num(W9_73504))); add(Value(t173390), ({ const Value t173389[] = {Value((-0.07)), Value(0.1)}; call(r4_73507, undefined, t173389, uint32_t(2)); })); });
(void)({ const Value t173391 = l_73508; ({ const Value t173392[] = {listed({Value((num(W9_73504) * (0.09 + (0.82 * u_73513)))), y_73515, Value((num(({ const Value t173393[] = {Value(0.3), Value(0.9)}; call(r4_73507, undefined, t173393, uint32_t(2)); })) * (0.3 + (0.7 * e_73514)))), ({ const Value t173394[] = {Value(0.0), Value(0.1)}; call(r4_73507, undefined, t173394, uint32_t(2)); })})}; invoke(t173391, NM(2), SITE(109078), t173392, uint32_t(1)); }); });
if (less(call(r4_73507, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t173395 = l_73508; ({ const Value t173396[] = {listed({Value((num(W9_73504) * (0.12 + (0.76 * u_73513)))), add(y_73515, ({ const Value t173397[] = {Value(0.04), Value(0.2)}; call(r4_73507, undefined, t173397, uint32_t(2)); })), Value((num(({ const Value t173398[] = {Value(0.2), Value(0.5)}; call(r4_73507, undefined, t173398, uint32_t(2)); })) * e_73514)), ({ const Value t173399[] = {Value(0.02), Value(0.12)}; call(r4_73507, undefined, t173399, uint32_t(2)); })})}; invoke(t173395, NM(2), SITE(109079), t173396, uint32_t(1)); }); });
}
}
} }
return ({ const Value t173400[] = {W9_73504, l_73508, seed2_73505, ph_73506, made(SHAPE(1832), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7590, undefined, t173400, uint32_t(5)); });
}
// rad 73650
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73845 = c[0]; Value ph_73846 = c[1]; Value r4_73847 = c[2]; 
Value a2_73848 = ({ const Value t173769[] = {Value((-0.3)), Value(0.3)}; call(r4_73847, undefined, t173769, uint32_t(2)); }); double ca_73849 = std::cos(num(a2_73848)); double sa_73850 = std::sin(num(a2_73848)); Value k_73851 = ({ const Value t173770[] = {Value(1.6), Value(2.4)}; call(r4_73847, undefined, t173770, uint32_t(2)); }); Value s0_73852 = ({ const Value t173771[] = {s2_73845, Value(7.0)}; call(G.hash_268, undefined, t173771, uint32_t(2)); }); Value s1_73853 = ({ const Value t173772[] = {s2_73845, Value(8.0)}; call(G.hash_268, undefined, t173772, uint32_t(2)); }); double feather2_73854 = ({ Value t173774 = ({ const Value t173773[] = {Value(0.6), Value(1.3)}; call(r4_73847, undefined, t173773, uint32_t(2)); }); (num(t173774) * (less(call(r4_73847, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11945, "", 3, {s0_73852, s1_73853, Value(sa_73850), Value(ca_73849), k_73851, s2_73845, ph_73846, Value(feather2_73854)}, 2));
}
// snowman 76521
Value w12105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74627 = c[0]; Value P15_74628 = c[1]; Value r4_74629 = c[2]; Value thumb_74630 = c[3]; 
Value w_74631 = get(c2_74627, NM(290), SITE(111486));
(void)({ const Value t176499 = ({ const Value t176498[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74628, undefined, t176498, uint32_t(1)); }); set(c2_74627, NM(27), t176499, SITE(111487)); t176499; });
for (Walk t176500(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t176500.next();) { const Value t176501 = listOf(t176500.now()); Value y_74632 = element(t176501, 0.0); Value R6_74633 = element(t176501, 1.0);
{
(void)({ const Value t176502 = c2_74627; invoke(t176502, NM(119), SITE(111488), nullptr, uint32_t(0)); });
(void)({ const Value t176503 = c2_74627; ({ const Value t176504[] = {Value(0.0), y_74632, R6_74633, Value(0.0), Value(G.TAU27_2404)}; invoke(t176503, NM(275), SITE(111489), t176504, uint32_t(5)); }); });
(void)({ const Value t176505 = c2_74627; invoke(t176505, NM(204), SITE(111490), nullptr, uint32_t(0)); });
(void)({ const double t176506 = (num(w_74631) * 0.7); set(c2_74627, NM(290), Value(t176506), SITE(111491)); t176506; });
(void)({ const Value t176507 = c2_74627; invoke(t176507, NM(291), SITE(111492), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176509 = ({ const Value t176508[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74628, undefined, t176508, uint32_t(1)); }); set(c2_74627, NM(27), t176509, SITE(111493)); t176509; });
(void)({ const Value t176510 = c2_74627; invoke(t176510, NM(119), SITE(111494), nullptr, uint32_t(0)); });
(void)({ const Value t176511 = c2_74627; ({ const Value t176512[] = {Value(0.2), Value(1.74)}; invoke(t176511, NM(326), SITE(111495), t176512, uint32_t(2)); }); });
(void)({ const Value t176513 = c2_74627; ({ const Value t176514[] = {Value(0.52), Value(1.68)}; invoke(t176513, NM(276), SITE(111496), t176514, uint32_t(2)); }); });
(void)({ const Value t176515 = c2_74627; ({ const Value t176516[] = {Value(0.21), Value(1.64)}; invoke(t176515, NM(276), SITE(111497), t176516, uint32_t(2)); }); });
(void)({ const Value t176517 = c2_74627; invoke(t176517, NM(204), SITE(111498), nullptr, uint32_t(0)); });
(void)({ const Value t176519 = ({ const Value t176518[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74628, undefined, t176518, uint32_t(1)); }); set(c2_74627, NM(27), t176519, SITE(111499)); t176519; });
(void)({ const Value t176520 = c2_74627; invoke(t176520, NM(119), SITE(111500), nullptr, uint32_t(0)); });
(void)({ const Value t176521 = c2_74627; ({ const Value t176522[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176521, NM(275), SITE(111501), t176522, uint32_t(5)); }); });
for (Walk t176523(listed({Value(1.05), Value(1.25)})); t176523.next();) { Value y_74634 = t176523.now();
{
(void)({ const Value t176524 = c2_74627; ({ const Value t176525[] = {Value(0.34), y_74634}; invoke(t176524, NM(326), SITE(111502), t176525, uint32_t(2)); }); });
(void)({ const Value t176526 = c2_74627; ({ const Value t176527[] = {Value(0.32), y_74634, Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176526, NM(275), SITE(111503), t176527, uint32_t(5)); }); });
}
}
(void)({ const Value t176528 = c2_74627; invoke(t176528, NM(204), SITE(111504), nullptr, uint32_t(0)); });
if (less(r4_74629, Value(0.6), 0)) {
{
(void)({ const Value t176529 = c2_74627; ({ const Value t176530[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t176529, NM(46), SITE(111505), t176530, uint32_t(4)); }); });
(void)({ const Value t176531 = c2_74627; ({ const Value t176532[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t176531, NM(46), SITE(111506), t176532, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t176534 = ({ const Value t176533[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74628, undefined, t176533, uint32_t(1)); }); set(c2_74627, NM(27), t176534, SITE(111507)); t176534; });
(void)({ const Value t176535 = c2_74627; invoke(t176535, NM(119), SITE(111508), nullptr, uint32_t(0)); });
(void)({ const Value t176536 = c2_74627; ({ const Value t176537[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t176536, NM(275), SITE(111509), t176537, uint32_t(5)); }); });
(void)({ const Value t176538 = c2_74627; invoke(t176538, NM(204), SITE(111510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176540 = ({ const Value t176539[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74628, undefined, t176539, uint32_t(1)); }); set(c2_74627, NM(289), t176540, SITE(111511)); t176540; });
(void)({ const double t176541 = Jmax(0.05, num(w_74631)); set(c2_74627, NM(290), Value(t176541), SITE(111512)); t176541; });
(void)({ const Value t176542 = c2_74627; invoke(t176542, NM(119), SITE(111513), nullptr, uint32_t(0)); });
(void)({ const Value t176543 = c2_74627; ({ const Value t176544[] = {Value((-0.3)), Value(1.3)}; invoke(t176543, NM(326), SITE(111514), t176544, uint32_t(2)); }); });
(void)({ const Value t176545 = c2_74627; ({ const Value t176546[] = {Value((-0.75)), Value(1.05)}; invoke(t176545, NM(276), SITE(111515), t176546, uint32_t(2)); }); });
if (truthy(thumb_74630)) {
{
(void)({ const Value t176547 = c2_74627; ({ const Value t176548[] = {Value(0.3), Value(1.28)}; invoke(t176547, NM(326), SITE(111516), t176548, uint32_t(2)); }); });
(void)({ const Value t176549 = c2_74627; ({ const Value t176550[] = {Value(0.8), Value(1.36)}; invoke(t176549, NM(276), SITE(111517), t176550, uint32_t(2)); }); });
(void)({ const Value t176551 = c2_74627; ({ const Value t176552[] = {Value(0.84), Value(1.58)}; invoke(t176551, NM(276), SITE(111518), t176552, uint32_t(2)); }); });
(void)({ const Value t176553 = c2_74627; ({ const Value t176554[] = {Value(0.8), Value(1.36)}; invoke(t176553, NM(326), SITE(111519), t176554, uint32_t(2)); }); });
(void)({ const Value t176555 = c2_74627; ({ const Value t176556[] = {Value(0.96), Value(1.36)}; invoke(t176555, NM(276), SITE(111520), t176556, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t176557 = c2_74627; ({ const Value t176558[] = {Value(0.3), Value(1.28)}; invoke(t176557, NM(326), SITE(111521), t176558, uint32_t(2)); }); });
(void)({ const Value t176559 = c2_74627; ({ const Value t176560[] = {Value(0.72), Value(1.5)}; invoke(t176559, NM(276), SITE(111522), t176560, uint32_t(2)); }); });
}
}
(void)({ const Value t176561 = c2_74627; invoke(t176561, NM(291), SITE(111523), nullptr, uint32_t(0)); });
return undefined;
}
// herd 76637
Value w12110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74668 = c[0]; 
Value q2_74669 = ({ const Value t176674 = get(self, NM(779), SITE(111630)); truthy(t176674) ? t176674 : ({ const Value t176672 = self; ({ const Value t176673[] = {o_74668}; invoke(t176672, NM(754), SITE(111631), t176673, uint32_t(1)); }); }); });
return made(SHAPE(1864), {({ const Value t176675[] = {Value(({ Value t176679 = ({ const Value t176676[] = {get(q2_74669, NM(268), SITE(111632)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176676, uint32_t(3)); }); Jmax(num(t176679), (0.9 * num(({ const Value t176677[] = {({ Value t176678 = get(q2_74669, NM(542), SITE(111633)); add(t176678, get(q2_74669, NM(486), SITE(111634))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t176677, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t176675, uint32_t(1)); }), Value((less(get(o_74668, NM(505), SITE(111635)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// things 77082
Value w12150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74948 = c[0]; 
if (truthy(get(self, NM(1398), SITE(112199)))) {
{
(void)({ const bool t177300 = false; set(self, NM(1398), Value(t177300), SITE(112200)); t177300; });
Value W9_74949 = get(self, NM(110), SITE(112201));
(void)({ const Value t177301 = W9_74949; ({ const Value t177302[] = {K2_74948, get(self, NM(2649), SITE(112202))}; invoke(t177301, NM(655), SITE(112203), t177302, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74949, NM(1457), SITE(112204)), SITE(112205)))) {
(void)({ const Value t177305 = ({ const Value t177304 = get(K2_74948, NM(104), SITE(112208)); Value t177303 = get(t177304, NM(1457), SITE(112206)); if (!truthy(t177303)) { t177303 = Value(array()); set(t177304, NM(1457), t177303, SITE(112207)); } t177303; }); ({ Arr* t177306 = array(1); spread(t177306, ({ const Value t177307 = get(W9_74949, NM(1457), SITE(112209)); ({ const Value t177308[] = {Value(0.0)}; invoke(t177307, NM(540), SITE(112210), t177308, uint32_t(1)); }); })); const Value t177306r = invoke(t177305, NM(2), SITE(112211), t177306->a, uint32_t(t177306->n)); keep(t177306); t177306r; }); });
}
}
}
return ({ const Value t177309 = get(self, NM(110), SITE(112212)); ({ const Value t177310[] = {K2_74948}; invoke(t177309, NM(1485), SITE(112213), t177310, uint32_t(1)); }); });
}
// plant2 78635
Value w12293(const Call& c) { (void)c;     Value p_76086 = c[0]; Value t179582 = c[1]; if (t179582.undef()) t179582 = Value(object()); Value s2_76087 = t179582; 
Value g_76088 = ({ const Value t179583 = get(s2_76087, NM(2493), SITE(113881)); !t179583.none() ? t179583 : Value(0.5); }); double n3_76089 = (4.0 + Jround((6.0 * num(g_76088))));
(void)({ const Value t179584 = p_76086; ({ const Value t179585[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179584, NM(239), SITE(113882), t179585, uint32_t(3)); }); });
(void)({ const Value t179586 = p_76086; ({ const Value t179587[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12222)}; invoke(t179586, NM(124), SITE(113883), t179587, uint32_t(2)); }); });
{ double i_76090 = 0.0;
for (; (i_76090 < n3_76089); (i_76090 = (i_76090 + 1.0))) {
{
double a2_76091 = (((i_76090 / (n3_76089 - 1.0)) - 0.5) * 2.1); double L5_76092 = ({ double t179589 = ((0.35 + (0.55 * num(g_76088))) * (1.0 - (0.25 * std::fabs(a2_76091)))); (t179589 + (0.05 * Jmod(i_76090, 3.0))); }); double sw_76093 = (std::sin(({ double t179591 = (num(({ const Value t179590 = get(s2_76087, NM(174), SITE(113884)); truthy(t179590) ? t179590 : Value(0.0); })) * 0.9); (t179591 + i_76090); })) * 0.01); double x_76094 = ((std::sin(a2_76091) * L5_76092) + sw_76093); double y_76095 = (0.25 + (std::cos(a2_76091) * L5_76092));
(void)({ const Value t179592 = p_76086; ({ const Value t179593[] = {glue({TX(12223), ({ const Value t179594 = Value((x_76094 * 0.35)); ({ const Value t179595[] = {Value(3.0)}; invoke(t179594, NM(437), SITE(113885), t179595, uint32_t(1)); }); }), TX(67), ({ const Value t179596 = Value((y_76095 * 0.9)); ({ const Value t179597[] = {Value(3.0)}; invoke(t179596, NM(437), SITE(113886), t179597, uint32_t(1)); }); }), TX(67), ({ const Value t179598 = Value(x_76094); ({ const Value t179599[] = {Value(3.0)}; invoke(t179598, NM(437), SITE(113887), t179599, uint32_t(1)); }); }), TX(67), ({ const Value t179600 = Value(y_76095); ({ const Value t179601[] = {Value(3.0)}; invoke(t179600, NM(437), SITE(113888), t179601, uint32_t(1)); }); }), TX(393), ({ const Value t179602 = Value((x_76094 * 0.7)); ({ const Value t179603[] = {Value(3.0)}; invoke(t179602, NM(437), SITE(113889), t179603, uint32_t(1)); }); }), TX(67), ({ const Value t179604 = Value((y_76095 * 0.62)); ({ const Value t179605[] = {Value(3.0)}; invoke(t179604, NM(437), SITE(113890), t179605, uint32_t(1)); }); }), TX(12224)}), (truthy(double(i32(i_76090) & i32(1.0))) ? TX(12225) : TX(12226)), TX(12227), Value(0.006)}; invoke(t179592, NM(473), SITE(113891), t179593, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78655
Value w12297(const Call& c) { (void)c;     Value p2_76101 = c[0]; 
return ({ const Value t179627 = p2_76101; ({ const Value t179628[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12231), Value(1.0), Value(0.01)}; invoke(t179627, NM(61), SITE(113906), t179628, uint32_t(7)); }); });
}
// function 78661
Value w12299(const Call& c) { (void)c;     Value p2_76103 = c[0]; 
(void)({ const Value t179633 = p2_76103; ({ const Value t179634[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2784)}; invoke(t179633, NM(61), SITE(113909), t179634, uint32_t(5)); }); });
return undefined;
}
// aero 78899
Value w12330(const Call& c) { (void)c;     Value p_76171 = c[0]; Value G23_76172 = c[1]; Value t179776 = c[2]; if (t179776.undef()) t179776 = Value(0.0); Value pitch_76173 = t179776; Value t179777 = c[3]; if (t179777.undef()) t179777 = Value(0.0); Value j_76174 = t179777; Value t179778 = c[4]; if (t179778.undef()) t179778 = Value(object()); Value o_76175 = t179778; 
return ({ const Value t179779 = p_76171; ({ const Value t179780[] = {Value(0.0), get(G23_76172, NM(61), SITE(113978)), Value(function(w12331, "", 1, {G23_76172, j_76174, o_76175}, 2)), pitch_76173}; invoke(t179779, NM(638), SITE(113979), t179780, uint32_t(4)); }); });
}
// bears 79540
Value w12391(const Call& c) { (void)c;     Value R6_76378 = c[0]; 
return (truthy(get(R6_76378, NM(1395), SITE(114149))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_76378, NM(719), SITE(114148))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_76378, NM(1555), SITE(114147))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_76378, NM(1538), SITE(114146))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// burst 79791
Value w12407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76460 = c[0]; Value z_76461 = c[1]; Value v_76462 = c[2]; Value col_76463 = c[3]; Value dir_76464 = c[4]; Value k_76465 = c[5]; 
Value rnd5_76466 = get(self, NM(1391), SITE(114203)); Value a2_76467 = ({ const Value t180279[] = {Value((std::fabs(num(v_76462)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp11_2547, undefined, t180279, uint32_t(3)); });
{ double n3_76468 = Jround(((13.0 * num(k_76465)) * num(a2_76467)));
for (; ((({ const double t180281 = n3_76468; n3_76468 = (t180281 - 1.0); t180281; }) > 0.0) && ({ Value t180282 = lengthOf(get(self, NM(117), SITE(114204)), SITE(114205)); less(t180282, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180283 = get(self, NM(117), SITE(114206)); ({ const Value t180284[] = {made(SHAPE(1880), {Value((num(X_76460) - ((num(dir_76464) * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2767), col_76463, call(rnd5_76466, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180285 = self; const double t180287 = num(get(t180285, NM(126), SITE(114207))); const double t180288 = (t180287 + 1.0); set(t180285, NM(126), Value(t180288), SITE(114208)); t180287; }), 3.0)), Value(1.0), add(z_76461, Value(((num(call(rnd5_76466, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76462) * (0.1 + (0.35 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))) * num(a2_76467)))), Value((1.0 + (1.3 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76466, undefined, nullptr, uint32_t(0)))})}; invoke(t180283, NM(2), SITE(114209), t180284, uint32_t(1)); }); });
} }
{ double n3_76469 = Jround(((12.0 * num(k_76465)) * num(a2_76467)));
for (; ((({ const double t180290 = n3_76469; n3_76469 = (t180290 - 1.0); t180290; }) > 0.0) && ({ Value t180291 = lengthOf(get(self, NM(117), SITE(114210)), SITE(114211)); less(t180291, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180292 = get(self, NM(117), SITE(114212)); ({ const Value t180293[] = {made(SHAPE(1878), {Value((num(X_76460) - (num(dir_76464) * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))))), add(z_76461, Value(((num(call(rnd5_76466, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76462) * (0.2 + (0.5 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76466, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1956), col_76463, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76466, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76466, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180292, NM(2), SITE(114213), t180293, uint32_t(1)); }); });
} }
return undefined;
}
// fine 79938
Value w12420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76598 = c[0]; Value kind3_76599 = c[1]; Value col_76600 = c[2]; 
const Value t180639 = K2_76598; needObject(t180639); Value L5_76601 = get(t180639, NM(207), SITE(114500)); Value mixc18_76602 = get(t180639, NM(480), SITE(114501)); Value ground9_76603 = get(t180639, NM(611), SITE(114502));
return (equal(kind3_76599, TX(1953)) ? ({ const Value t180640[] = {col_76600, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76601, NM(502), SITE(114503)))))}; call(mixc18_76602, undefined, t180640, uint32_t(3)); }) : (equal(kind3_76599, TX(1120)) ? col_76600 : ({ const Value t180641[] = {ground9_76603, ({ const Value t180642[] = {get(L5_76601, NM(506), SITE(114504)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76601, NM(502), SITE(114505)))))}; call(mixc18_76602, undefined, t180642, uint32_t(3)); }), Value((equal(kind3_76599, TX(1955)) ? 0.42 : 0.3))}; call(mixc18_76602, undefined, t180641, uint32_t(3)); })));
}
// constructor 81209
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181043 = Value(array()); set(self, NM(221), t181043, SITE(114720)); t181043; });
(void)({ const Value t181044 = null; set(self, NM(207), t181044, SITE(114721)); t181044; });
(void)({ const double t181045 = 0.0; set(self, NM(126), Value(t181045), SITE(114722)); t181045; });
(void)({ const Value t181048 = ({ const Value t181046[] = {Value((({ double t181047 = G.TX_2609; (t181047 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(114723)), t181046, uint32_t(1)); }); set(self, NM(1442), t181048, SITE(114724)); t181048; });
return self;
}
// hexOf2 81500
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76930 = c[0]; 
return add(TX(1791), ({ const Value t181247 = ({ const Value t181245 = Value(({ double t181244 = ({ double t181242 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t181240[] = {element(c2_76930, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181240, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t181242 + double(int32_t(u32(num(({ const Value t181241[] = {element(c2_76930, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181241, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t181244 + double(i32(num(({ const Value t181243[] = {element(c2_76930, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181243, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t181246[] = {Value(16.0)}; invoke(t181245, NM(1202), SITE(114910), t181246, uint32_t(1)); }); }); ({ const Value t181248[] = {Value(1.0)}; invoke(t181247, NM(74), SITE(114911), t181248, uint32_t(1)); }); }));
}
// function 81751
Value w12507(const Call& c) { (void)c;     Value i_77063 = c[0]; 
return Value(equal(get(i_77063, NM(603), SITE(115062)), TX(599)));
}
// engadinvillage 87714
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77811 = c[0]; Value i_77812 = c[1]; Value T6_77813 = c[2]; 
Value g_77814 = ({ const Value t183267 = K2_77811; ({ const Value t183268[] = {Value(0.7), get(T6_77813, NM(302), SITE(116087))}; invoke(t183267, NM(34), SITE(116088), t183268, uint32_t(2)); }); }); Value P15_77815 = f419(K2_77811, T6_77813, made(SHAPE(965), {g_77814})); double n3_77816 = (8.0 + double(i32((num(({ const Value t183269 = T6_77813; ({ const Value t183270[] = {Value(1.0)}; invoke(t183269, NM(61), SITE(116089), t183270, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77817 = 1.0;
for (; (q2_77817 >= 0.0); (q2_77817 = (q2_77817 - 1.0))) {
{
if (!truthy(q2_77817)) {
{
double a2_77818 = (10.0 * (num(({ const Value t183272 = T6_77813; ({ const Value t183273[] = {Value(6.0)}; invoke(t183272, NM(61), SITE(116090), t183273, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t183274 = P15_77815; ({ const Value t183275[] = {Value((a2_77818 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183274, NM(282), SITE(116091), t183275, uint32_t(8)); }); });
(void)({ const Value t183276 = P15_77815; ({ const Value t183277[] = {Value((a2_77818 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77812, NM(516), SITE(116092)), Value(90.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183276, NM(495), SITE(116093), t183277, uint32_t(10)); }); });
(void)({ const Value t183278[] = {P15_77815, Value(a2_77818), Value(2.0), Value(24.0), Value(5.0), get(i_77812, NM(516), SITE(116094)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2730, undefined, t183278, uint32_t(8)); });
}
}
{ double e_77819 = 0.0;
for (; ({ double t183280 = e_77819; (t183280 < (n3_77816 - q2_77817)); }); (e_77819 = (e_77819 + 1.0))) {
{
double a2_77820 = ({ double t183285 = ({ double t183284 = ((e_77819 - (n3_77816 / 2.0)) * 17.0); (t183284 + (6.0 * num(({ const Value t183281 = T6_77813; ({ const Value t183282[] = {Value(2.0), Value(({ double t183283 = e_77819; (t183283 + (q2_77817 * 20.0)); }))}; invoke(t183281, NM(61), SITE(116095), t183282, uint32_t(2)); }); })))); }); (t183285 + (q2_77817 * 8.0)); }); double w_77821 = (13.0 + (4.0 * num(({ const Value t183286 = T6_77813; ({ const Value t183287[] = {Value(3.0), Value(({ double t183288 = e_77819; (t183288 + (q2_77817 * 9.0)); }))}; invoke(t183286, NM(61), SITE(116096), t183287, uint32_t(2)); }); })))); double h4_77822 = (8.0 + (2.6 * num(({ const Value t183289 = T6_77813; ({ const Value t183290[] = {Value(4.0), Value(({ double t183291 = e_77819; (t183291 + (q2_77817 * 7.0)); }))}; invoke(t183289, NM(61), SITE(116097), t183290, uint32_t(2)); }); })))); Value wall6_77823 = ({ Value t183295 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t183295, double(i32((num(({ const Value t183292 = T6_77813; ({ const Value t183293[] = {Value(5.0), Value(({ double t183294 = e_77819; (t183294 + (q2_77817 * 5.0)); }))}; invoke(t183292, NM(61), SITE(116098), t183293, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t183296 = P15_77815; ({ const Value t183297[] = {listed({listed({Value(a2_77820), Value(((q2_77817 * 4.0) - 1.0))}), listed({Value(a2_77820), Value(((q2_77817 * 4.0) + h4_77822))}), listed({Value((a2_77820 + (w_77821 / 2.0))), Value((((q2_77817 * 4.0) + h4_77822) + (w_77821 * 0.2)))}), listed({Value((a2_77820 + w_77821)), Value(((q2_77817 * 4.0) + h4_77822))}), listed({Value((a2_77820 + w_77821)), Value(((q2_77817 * 4.0) - 1.0))})}), wall6_77823}; invoke(t183296, NM(487), SITE(116099), t183297, uint32_t(2)); }); });
(void)({ const Value t183298 = P15_77815; ({ const Value t183299[] = {listed({listed({Value((a2_77820 - 0.8)), Value((((q2_77817 * 4.0) + h4_77822) - 0.4))}), listed({Value((a2_77820 + (w_77821 / 2.0))), Value(((((q2_77817 * 4.0) + h4_77822) + (w_77821 * 0.2)) + 0.4))}), listed({Value(((a2_77820 + w_77821) + 0.8)), Value((((q2_77817 * 4.0) + h4_77822) - 0.4))}), listed({Value((a2_77820 + (w_77821 / 2.0))), Value(((((q2_77817 * 4.0) + h4_77822) + (w_77821 * 0.2)) - 0.5))})}), ({ const Value t183300 = P15_77815; ({ const Value t183301[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183300, NM(491), SITE(116100), t183301, uint32_t(1)); }); })}; invoke(t183298, NM(487), SITE(116101), t183299, uint32_t(2)); }); });
(void)({ const Value t183302 = P15_77815; ({ const Value t183303[] = {Value((a2_77820 + 2.0)), Value(((q2_77817 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77821 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t183305 = ({ Value t183304 = get(i_77812, NM(516), SITE(116102)); add(t183304, Value(e_77819)); }); add(t183305, Value((q2_77817 * 30.0))); })}; invoke(t183302, NM(495), SITE(116103), t183303, uint32_t(9)); }); });
if (!truthy(q2_77817)) {
(void)({ const Value t183306 = P15_77815; ({ const Value t183307[] = {listed({listed({Value(((a2_77820 + (w_77821 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77820 + (w_77821 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77820 + (w_77821 * 0.33))), Value(2.4)}), listed({Value(((a2_77820 + (w_77821 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77820 + (w_77821 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t183306, NM(487), SITE(116104), t183307, uint32_t(3)); }); });
}
if (less(get(P15_77815, NM(302), SITE(116105)), Value(1.4), 1)) {
(void)({ const Value t183308 = P15_77815; ({ const Value t183309[] = {listed({listed({listed({Value((a2_77820 + 0.5)), Value((q2_77817 * 4.0))}), listed({Value((a2_77820 + 0.5)), Value((((q2_77817 * 4.0) + h4_77822) - 0.4))})}), listed({listed({Value(((a2_77820 + w_77821) - 0.5)), Value((q2_77817 * 4.0))}), listed({Value(((a2_77820 + w_77821) - 0.5)), Value((((q2_77817 * 4.0) + h4_77822) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t183308, NM(210), SITE(116106), t183309, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// draw 88050
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K3_78043 = c[0]; Value l_78044 = c[1]; Value T6_78045 = c[2]; 
Value q2_78046 = ({ const Value t183873 = l_78044; ({ const Value t183874[] = {Value(function(w12651, "", 1, {K3_78043}, 2))}; invoke(t183873, NM(70), SITE(116504), t183874, uint32_t(1)); }); });
if (truthy(lengthOf(q2_78046, SITE(116505)))) {
(void)({ const Value t183875[] = {K3_78043, q2_78046, T6_78045}; call(G.terrace2_2746, undefined, t183875, uint32_t(3)); });
}
return undefined;
}
// sign2 88656
Value w12729(const Call& c) { (void)c;     Value K2_78411 = c[0]; Value P15_78412 = c[1]; Value t_78413 = c[2]; Value w_78414 = c[3]; Value b_78415 = c[4]; Value t184744 = c[5]; if (t184744.undef()) t184744 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78416 = t184744; 
const Value t184745 = K2_78411; needObject(t184745); Value c2_78417 = get(t184745, NM(186), SITE(117008));
(void)({ const Value t184748 = ({ const Value t184746 = K2_78411; ({ const Value t184747[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78412, NM(302), SITE(117009))))))), Value(700.0)}; invoke(t184746, NM(514), SITE(117010), t184747, uint32_t(2)); }); }); set(c2_78417, NM(26), t184748, SITE(117011)); t184748; });
Value W9_78418 = add(get(({ const Value t184749 = c2_78417; ({ const Value t184750[] = {t_78413}; invoke(t184749, NM(28), SITE(117012), t184750, uint32_t(1)); }); }), NM(29), SITE(117013)), Value(6.0));
if (less(W9_78418, Value((num(w_78414) * num(get(P15_78412, NM(302), SITE(117014))))), 1)) {
return undefined;
}
(void)({ const Value t184751 = P15_78412; ({ const Value t184752[] = {Value(({ double t184753 = (num(w_78414) / 2.0); (t184753 - ((num(W9_78418) / num(get(P15_78412, NM(302), SITE(117015)))) / 2.0)); })), b_78415, Value((num(W9_78418) / num(get(P15_78412, NM(302), SITE(117016))))), Value(Jmax(0.95, (9.0 / num(get(P15_78412, NM(302), SITE(117017)))))), q2_78416, Value(false)}; invoke(t184751, NM(488), SITE(117018), t184752, uint32_t(6)); }); });
(void)({ const Value t184757 = ({ const Value t184754 = K2_78411; ({ const Value t184755[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t184756 = (0.55 + (0.4 * num(get(get(K2_78411, NM(207), SITE(117019)), NM(502), SITE(117020))))); (t184756 + (0.3 * num(get(get(K2_78411, NM(207), SITE(117021)), NM(65), SITE(117022))))); }))}; invoke(t184754, NM(479), SITE(117023), t184755, uint32_t(2)); }); }); set(c2_78417, NM(27), t184757, SITE(117024)); t184757; });
(void)({ const Value t184758 = TX(11); set(c2_78417, NM(31), t184758, SITE(117025)); t184758; });
(void)({ const Value t184759 = c2_78417; ({ const Value t184760[] = {t_78413, ({ const Value t184761 = P15_78412; ({ const Value t184762[] = {Value((num(w_78414) / 2.0))}; invoke(t184761, NM(481), SITE(117026), t184762, uint32_t(1)); }); }), ({ const Value t184763 = P15_78412; ({ const Value t184764[] = {add(b_78415, Value(0.16))}; invoke(t184763, NM(485), SITE(117027), t184764, uint32_t(1)); }); })}; invoke(t184759, NM(33), SITE(117028), t184760, uint32_t(3)); }); });
(void)({ const Value t184765 = TX(13); set(c2_78417, NM(31), t184765, SITE(117029)); t184765; });
return undefined;
}
// function 88800
Value w12750(const Call& c) { (void)c;   const Value b_78480 = c.fn->held_()[0]; const Value u_78481 = c.fn->held_()[1];  Value q2_78482 = c[0]; Value i_78483 = c[1]; 
return add(q2_78482, Value(((num(element(b_78480, i_78483)) - num(q2_78482)) * num(u_78481))));
}
// function 88802
Value w12752(const Call& c) { (void)c;   const double y_78485 = num(c.fn->held_()[0]); const Value k_78486 = c.fn->held_()[1];  Value q2_78489 = c[0]; Value e_78490 = c[1]; 
return Value((less(Value(y_78485), element(q2_78489, 0.0), 3) && less(Value(y_78485), element(element(k_78486, add(e_78490, Value(1.0))), 0.0), 2)));
}
// nap 91347
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79634 = c[0]; Value q2_79635 = c[1]; Value T6_79636 = c[2]; 
Value P15_79637 = ({ const Value t187825[] = {K2_79634, q2_79635, T6_79636}; call(G.straight2_2888, undefined, t187825, uint32_t(3)); });
(void)({ const Value t187826 = T6_79636; ({ const Value t187827[] = {get(T6_79636, NM(7), SITE(118932)), get(T6_79636, NM(8), SITE(118933)), Value(0.9)}; invoke(t187826, NM(239), SITE(118934), t187827, uint32_t(3)); }); });
(void)({ const Value t187828[] = {K2_79634, P15_79637, Value((-0.3)), Value(Jmod(num(get(q2_79635, NM(532), SITE(118935))), 71.0))}; call(G.sleeper_2892, undefined, t187828, uint32_t(4)); });
if (less(({ const Value t187829 = T6_79636; ({ const Value t187830[] = {Value(3.0)}; invoke(t187829, NM(61), SITE(118936), t187830, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187831[] = {K2_79634, P15_79637, Value(2.0), get(q2_79635, NM(532), SITE(118937))}; call(G.lyingDog_2893, undefined, t187831, uint32_t(4)); });
}
if (less(({ const Value t187832 = T6_79636; ({ const Value t187833[] = {Value(4.0)}; invoke(t187832, NM(61), SITE(118938), t187833, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187834 = P15_79637; ({ const Value t187835[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187836 = T6_79636; ({ const Value t187837[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187836, NM(204), SITE(118939), t187837, uint32_t(1)); }); })}; invoke(t187834, NM(487), SITE(118940), t187835, uint32_t(2)); }); });
(void)({ const Value t187838 = P15_79637; ({ const Value t187839[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79636, NM(190), SITE(118941)), Value(0.8)}; invoke(t187838, NM(210), SITE(118942), t187839, uint32_t(3)); }); });
(void)({ const Value t187840 = P15_79637; ({ const Value t187841[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187842 = T6_79636; ({ const Value t187843[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187842, NM(204), SITE(118943), t187843, uint32_t(1)); }); })}; invoke(t187840, NM(488), SITE(118944), t187841, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 91781
Value w13023(const Call& c) { (void)c;   const Value P15_79834 = c.fn->held_()[0];  Value b_79844 = c[0]; 
return ({ const Value t188448 = P15_79834; ({ const Value t188449[] = {add(b_79844, Value(0.2))}; invoke(t188448, NM(485), SITE(119346), t188449, uint32_t(1)); }); });
}
// feather 91920
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80003 = c[0]; 
Value l_80004 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_80005 = 0.0;
for (; (e_80005 <= 14.0); (e_80005 = (e_80005 + 1.0))) {
{
double u_80006 = (e_80005 / 14.0);
(void)({ const Value t188653 = l_80004; ({ const Value t188654[] = {listed({Value(((u_80006 - 0.5) * 1.1)), Value(({ double t188656 = ((0.55 + (0.45 * std::sin((M_PI * u_80006)))) * (truthy(double(i32(e_80005) & i32(1.0))) ? 1.0 : 0.8)); (t188656 * (0.85 + (0.25 * num(({ const Value t188655[] = {s2_80003, Value(e_80005)}; call(G.hash_268, undefined, t188655, uint32_t(2)); }))))); }))})}; invoke(t188653, NM(2), SITE(119416), t188654, uint32_t(1)); }); });
}
} }
(void)({ const Value t188657 = l_80004; ({ const Value t188658[] = {listed({Value(0.3), Value(0.0)})}; invoke(t188657, NM(2), SITE(119417), t188658, uint32_t(1)); }); });
return l_80004;
}
// function 92405
Value w13079(const Call& c) { (void)c;   const Value busy3_80088 = c.fn->held_()[0];  Value q2_80099 = c[0]; Value i_80100 = c[1]; Value a2_80101 = c[2]; 
return Value((!truthy(({ const Value t188830 = busy3_80088; ({ const Value t188831[] = {Value(function(w13080, "", 1, {q2_80099}, 2))}; invoke(t188830, NM(73), SITE(119499), t188831, uint32_t(1)); }); })) && (!truthy(i_80100) || (({ Value t188832 = get(q2_80099, NM(103), SITE(119500)); (num(t188832) - num(get(element(a2_80101, (num(i_80100) - 1.0)), NM(103), SITE(119501)))); }) > 200.0))));
}
// edge5 93227
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80203 = c[0]; Value X_80204 = c[1]; 
Value q2_80205 = ({ Value t188980 = ({ const Value t188978[] = {sd_80203, Value(1961.0), Value((num(X_80204) / 760.0))}; call(G.noise_269, undefined, t188978, uint32_t(3)); }); add(t188980, Value((0.35 * num(({ const Value t188979[] = {sd_80203, Value(1962.0), Value((num(X_80204) / 190.0))}; call(G.noise_269, undefined, t188979, uint32_t(3)); }))))); });
return Value((less(q2_80205, Value((-0.34)), 1) ? 56.0 : ({ double t188983 = (56.0 + (290.0 * num(({ const Value t188981[] = {Value(((-0.34) - num(q2_80205))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188981, uint32_t(3)); })))); (t188983 + (14.0 * num(({ const Value t188982[] = {sd_80203, Value(1963.0), Value((num(X_80204) / 60.0))}; call(G.noise_269, undefined, t188982, uint32_t(3)); })))); })));
}
// trackcamp 93924
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80450 = c[0]; Value i_80451 = c[1]; Value T6_80452 = c[2]; 
Value P15_80453 = ({ const Value t189406[] = {K2_80450, T6_80452}; call(G.kit3_3002, undefined, t189406, uint32_t(2)); });
(void)({ const Value t189407 = P15_80453; ({ const Value t189408[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t189407, NM(497), SITE(119854), t189408, uint32_t(5)); }); });
(void)({ const Value t189409 = P15_80453; ({ const Value t189410[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t189409, NM(488), SITE(119855), t189410, uint32_t(5)); }); });
(void)({ const Value t189411 = P15_80453; ({ const Value t189412[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80451, NM(516), SITE(119856)), made(SHAPE(514), {Value(1.0)})}; invoke(t189411, NM(495), SITE(119857), t189412, uint32_t(10)); }); });
(void)({ const Value t189413 = P15_80453; ({ const Value t189414[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189413, NM(39), SITE(119858), t189414, uint32_t(5)); }); });
{ double e_80454 = 0.0;
for (; (e_80454 < 3.0); (e_80454 = (e_80454 + 1.0))) {
{
Value a2_80455 = ({ Value t189416 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t189416, e_80454); });
(void)({ const Value t189417 = P15_80453; ({ const Value t189418[] = {a2_80455, Value(0.7), Value(11.0), Value(2.7), ({ Value t189419 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t189419, e_80454); })}; invoke(t189417, NM(488), SITE(119859), t189418, uint32_t(5)); }); });
for (Walk t189420(listed({Value(2.0), Value(3.4)})); t189420.next();) { Value b_80456 = t189420.now();
(void)({ const Value t189421 = P15_80453; ({ const Value t189422[] = {add(a2_80455, b_80456), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189421, NM(349), SITE(119860), t189422, uint32_t(4)); }); });
}
(void)({ const Value t189423 = P15_80453; ({ const Value t189424[] = {listed({listed({a2_80455, Value(3.4)}), listed({Value((num(a2_80455) - 4.6)), Value(2.5)}), listed({Value((num(a2_80455) - 4.6)), Value(2.3)}), listed({a2_80455, Value(3.0)})}), ({ Value t189425 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t189425, e_80454); })}; invoke(t189423, NM(487), SITE(119861), t189424, uint32_t(2)); }); });
(void)({ const Value t189426 = P15_80453; ({ const Value t189427[] = {listed({listed({listed({Value((num(a2_80455) - 4.5)), Value(0.0)}), listed({Value((num(a2_80455) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80455, Value(0.8)), Value(0.0)}), listed({add(a2_80455, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80455, Value(0.5)), Value(0.02)}), listed({add(a2_80455, Value(1.1)), Value(0.02)})})}), get(P15_80453, NM(190), SITE(119862)), Value(1.2)}; invoke(t189426, NM(210), SITE(119863), t189427, uint32_t(3)); }); });
(void)({ const Value t189428 = P15_80453; ({ const Value t189429[] = {Value((num(a2_80455) - 1.6)), Value(2.6), Value(2.0)}; invoke(t189428, NM(133), SITE(119864), t189429, uint32_t(3)); }); });
}
} }
(void)({ const Value t189430[] = {K2_80450, i_80451, Value((num(get(i_80451, NM(522), SITE(119865))) - 1.0)), listed({listed({Value((-12.0)), TX(1738), element(G.PAINT_3012, 4.0)}), listed({Value(37.0), TX(766), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_3009, undefined, t189430, uint32_t(4)); });
(void)({ const Value t189431[] = {K2_80450, i_80451, Value((num(get(i_80451, NM(522), SITE(119866))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(124), {TX(1080), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1324), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189431, uint32_t(4)); });
if (truthy(({ const Value t189432[] = {K2_80450}; call(G.day6_3003, undefined, t189432, uint32_t(1)); }))) {
{
(void)({ Value t189438 = get(K2_80450, NM(186), SITE(119870)); ({ const Value t189437 = ({ const Value t189433 = K2_80450; ({ const Value t189434[] = {({ const Value t189435 = get(K2_80450, NM(207), SITE(119867)); ({ const Value t189436[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t189435, NM(193), SITE(119868), t189436, uint32_t(1)); }); })}; invoke(t189433, NM(479), SITE(119869), t189434, uint32_t(1)); }); }); set(t189438, NM(27), t189437, SITE(119871)); t189437; }); });
(void)({ const Value t189439 = P15_80453; ({ const Value t189440[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t189439, NM(487), SITE(119872), t189440, uint32_t(2)); }); });
}
}
return undefined;
}
// lowjets 95442
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81408 = c[0]; Value q2_81409 = c[1]; Value T6_81410 = c[2]; 
double w_81411 = 900.0; double t_81412 = Jmod(({ double t192080 = (num(get(K2_81408, NM(507), SITE(121513))) * 150.0); (t192080 + (num(({ const Value t192078 = T6_81410; ({ const Value t192079[] = {Value(1.0)}; invoke(t192078, NM(61), SITE(121514), t192079, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81413 = (less(({ const Value t192081 = T6_81410; ({ const Value t192082[] = {Value(2.0)}; invoke(t192081, NM(61), SITE(121515), t192082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81414 = 0.0;
for (; (e_81414 < 2.0); (e_81414 = (e_81414 + 1.0))) {
{
Value X_81415 = ({ Value t192084 = get(q2_81409, NM(103), SITE(121516)); add(t192084, Value((d_81413 * ((t_81412 - w_81411) - (e_81414 * 46.0))))); }); double a2_81416 = std::fabs((num(X_81415) - num(get(q2_81409, NM(103), SITE(121517)))));
if ((a2_81416 > w_81411)) {
continue;
}
const Value t192093 = listOf(listed({({ const Value t192085 = K2_81408; ({ const Value t192086[] = {X_81415, get(q2_81409, NM(522), SITE(121518))}; invoke(t192085, NM(523), SITE(121519), t192086, uint32_t(2)); }); }), ({ const Value t192087 = K2_81408; ({ const Value t192088[] = {({ Value t192092 = ({ Value t192091 = add(({ const Value t192089 = get(K2_81408, NM(104), SITE(121520)); ({ const Value t192090[] = {X_81415, get(q2_81409, NM(522), SITE(121521))}; invoke(t192089, NM(81), SITE(121522), t192090, uint32_t(2)); }); }), Value(46.0)); add(t192091, Value((6.0 * std::sin((num(X_81415) / 160.0))))); }); add(t192092, Value((e_81414 * 7.0))); }), get(q2_81409, NM(522), SITE(121523))}; invoke(t192087, NM(524), SITE(121524), t192088, uint32_t(2)); }); })})); Value x_81417 = element(t192093, 0.0); Value y_81418 = element(t192093, 1.0); Value P15_81419 = ({ Value t192095 = ({ Obj* t192094 = object(3); copyInto(t192094, T6_81410); t192094->put(NM(7), x_81417); t192094->put(NM(8), y_81418); Value{t192094}; }); f419(K2_81408, t192095, made(SHAPE(273), {Value(d_81413)})); });
(void)({ const Value t192096 = get(K2_81408, NM(186), SITE(121525)); const Value t192098 = get(t192096, NM(30), SITE(121526)); const double t192099 = (num(t192098) * (1.0 - num(({ const Value t192100[] = {Value(a2_81416), Value((w_81411 * 0.8)), Value(w_81411)}; call(G.ease_267, undefined, t192100, uint32_t(3)); })))); set(t192096, NM(30), Value(t192099), SITE(121527)); t192099; });
(void)({ const Value t192101 = P15_81419; ({ const Value t192102[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t192101, NM(487), SITE(121528), t192102, uint32_t(2)); }); });
(void)({ const Value t192103 = P15_81419; ({ const Value t192104[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t192103, NM(487), SITE(121529), t192104, uint32_t(2)); }); });
(void)({ const Value t192105 = P15_81419; ({ const Value t192106[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t192105, NM(487), SITE(121530), t192106, uint32_t(3)); }); });
if (less(get(get(K2_81408, NM(207), SITE(121531)), NM(65), SITE(121532)), Value(0.2), 1)) {
{
(void)({ const Value t192107 = P15_81419; ({ const Value t192108[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t192107, NM(133), SITE(121533), t192108, uint32_t(5)); }); });
(void)({ const Value t192109 = P15_81419; ({ const Value t192110[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t192109, NM(133), SITE(121534), t192110, uint32_t(5)); }); });
}
}
(void)({ const Value t192111 = get(K2_81408, NM(186), SITE(121535)); const Value t192113 = get(t192111, NM(30), SITE(121536)); const double t192114 = (num(t192113) / Jmax(0.001, (1.0 - num(({ const Value t192115[] = {Value(a2_81416), Value((w_81411 * 0.8)), Value(w_81411)}; call(G.ease_267, undefined, t192115, uint32_t(3)); }))))); set(t192111, NM(30), Value(t192114), SITE(121537)); t192114; });
}
} }
return undefined;
}
// mapreaders 95695
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81569 = c[0]; Value q2_81570 = c[1]; Value T6_81571 = c[2]; 
Value P15_81572 = f419(K2_81569, T6_81571, undefined);
(void)({ const Value t192425[] = {K2_81569, q2_81570, Value((-0.4)), made(SHAPE(1914), {Value(1.0), TX(636), TX(510)})}; call(G.one7_3028, undefined, t192425, uint32_t(4)); });
(void)({ const Value t192426[] = {K2_81569, q2_81570, Value(0.7), made(SHAPE(1574), {Value((-1.0)), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192426, uint32_t(5)); });
(void)({ const Value t192427 = P15_81572; ({ const Value t192428[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t192427, NM(488), SITE(121730), t192428, uint32_t(5)); }); });
(void)({ const Value t192429 = P15_81572; ({ const Value t192430[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t192429, NM(488), SITE(121731), t192430, uint32_t(5)); }); });
(void)({ const Value t192431 = P15_81572; ({ const Value t192432[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t192431, NM(488), SITE(121732), t192432, uint32_t(5)); }); });
return undefined;
}
// golfcart 95812
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81636 = c[0]; Value q2_81637 = c[1]; Value T6_81638 = c[2]; 
Value g_81639 = ({ const Value t192605[] = {K2_81636, Value(60.0), Value(4.2), Value((num(({ const Value t192606 = T6_81638; ({ const Value t192607[] = {Value(1.0)}; invoke(t192606, NM(61), SITE(121836), t192607, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192605, uint32_t(4)); }); const Value t192611 = listOf(({ const Value t192608 = T6_81638; ({ const Value t192609[] = {({ Value t192610 = get(q2_81637, NM(103), SITE(121837)); add(t192610, get(g_81639, NM(7), SITE(121838))); })}; invoke(t192608, NM(81), SITE(121839), t192609, uint32_t(1)); }); })); Value x_81640 = element(t192611, 0.0); Value y_81641 = element(t192611, 1.0); Value P15_81642 = ({ Value t192613 = ({ Obj* t192612 = object(3); copyInto(t192612, T6_81638); t192612->put(NM(7), x_81640); t192612->put(NM(8), y_81641); Value{t192612}; }); f419(K2_81636, t192613, made(SHAPE(273), {get(g_81639, NM(370), SITE(121840))})); });
(void)({ const Value t192614 = T6_81638; ({ const Value t192615[] = {x_81640, y_81641, Value(1.4)}; invoke(t192614, NM(239), SITE(121841), t192615, uint32_t(3)); }); });
(void)({ const Value t192616 = P15_81642; ({ const Value t192617[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t192616, NM(488), SITE(121842), t192617, uint32_t(5)); }); });
(void)({ const Value t192618[] = {K2_81636, get(q2_81637, NM(522), SITE(121843)), ({ const Value t192619 = P15_81642; ({ const Value t192620[] = {Value((-0.3))}; invoke(t192619, NM(481), SITE(121844), t192620, uint32_t(1)); }); }), ({ const Value t192621 = P15_81642; ({ const Value t192622[] = {Value(0.36)}; invoke(t192621, NM(485), SITE(121845), t192622, uint32_t(1)); }); }), get(q2_81637, NM(532), SITE(121846)), made(SHAPE(1577), {TX(2387), ({ const Value t192623 = get(g_81639, NM(370), SITE(121847)); truthy(t192623) ? t192623 : Value(1.0); }), Value(1.0), TX(2287)})}; call(G.manAt_3029, undefined, t192618, uint32_t(6)); });
(void)({ const Value t192624 = P15_81642; ({ const Value t192625[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81642, NM(190), SITE(121848)), Value(1.0)}; invoke(t192624, NM(210), SITE(121849), t192625, uint32_t(3)); }); });
(void)({ const Value t192626 = P15_81642; ({ const Value t192627[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192626, NM(487), SITE(121850), t192627, uint32_t(2)); }); });
(void)({ const Value t192628 = P15_81642; ({ const Value t192629[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81642, NM(190), SITE(121851)), Value(1.0)}; invoke(t192628, NM(210), SITE(121852), t192629, uint32_t(3)); }); });
(void)({ const Value t192630 = P15_81642; ({ const Value t192631[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192630, NM(488), SITE(121853), t192631, uint32_t(5)); }); });
for (Walk t192632(listed({Value((-0.8)), Value(0.85)})); t192632.next();) { Value a2_81643 = t192632.now();
(void)({ const Value t192633 = P15_81642; ({ const Value t192634[] = {a2_81643, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192633, NM(349), SITE(121854), t192634, uint32_t(4)); }); });
}
return undefined;
}
// function 96530
Value w13463(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82098 = c.fn->held_()[0]; const Value a2_82094 = c.fn->held_()[1]; const Value d_82096 = c.fn->held_()[2]; const Value b_82095 = c.fn->held_()[3]; const Value e_82097 = c.fn->held_()[4]; const Value K3_82102 = c.fn->held_()[5]; const Value v_82101 = c.fn->held_()[6];  Value k_82104 = c[0]; 
double u_82105 = (num(add(k_82104, Value(0.5))) / num(n3_82098));
return listed({({ const Value t193769[] = {a2_82094, d_82096, Value(u_82105)}; call(G.mix3_265, undefined, t193769, uint32_t(3)); }), ({ const Value t193770[] = {b_82095, e_82097, Value(u_82105)}; call(G.mix3_265, undefined, t193770, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t193771 = (num(get(K3_82102, NM(507), SITE(122567))) * num(v_82101)); (t193771 - (num(k_82104) * 0.85)); })))))});
}
// oldtower 96947
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82355 = c[0]; Value i_82356 = c[1]; Value T6_82357 = c[2]; 
Value P15_82358 = ({ const Value t194534[] = {K2_82355, T6_82357}; call(G.kit4_3044, undefined, t194534, uint32_t(2)); }); double H7_82359 = 92.0; Value d_82360 = get(get(K2_82355, NM(207), SITE(123007)), NM(65), SITE(123008)); Value C7_82361 = ({ Value t194536 = G.NEON2_2846; element(t194536, ({ Value t194535 = G.COLS3_2881; element(t194535, Jmod(num(get(i_82356, NM(516), SITE(123009))), 6.0)); })); });
(void)({ const Value t194537 = P15_82358; ({ const Value t194538[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_82359 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t194537, NM(488), SITE(123010), t194538, uint32_t(5)); }); });
(void)({ const Value t194539 = P15_82358; ({ const Value t194540[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_82356, NM(516), SITE(123011))}; invoke(t194539, NM(495), SITE(123012), t194540, uint32_t(9)); }); });
(void)({ const Value t194541 = P15_82358; ({ const Value t194542[] = {Value((-16.0)), Value((H7_82359 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t194541, NM(488), SITE(123013), t194542, uint32_t(5)); }); });
(void)({ const Value t194543[] = {K2_82355, P15_82358, ({ Value t194544 = listed({TX(12983), TX(12984), TX(12985)}); element(t194544, Jmod(num(get(i_82356, NM(516), SITE(123014))), 3.0)); }), Value(0.0), Value((H7_82359 + 1.4)), Value(5.2), C7_82361}; call(G.word2_3051, undefined, t194543, uint32_t(7)); });
(void)({ const Value t194545[] = {K2_82355, P15_82358, listed({listed({listed({Value((-16.0)), Value((H7_82359 + 8.0))}), listed({Value(16.0), Value((H7_82359 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_82359 - 1.0))}), listed({Value(16.0), Value((H7_82359 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_82359 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_82359 - 1.0))})})}), C7_82361, Value(1.8)}; call(G.tube5_2851, undefined, t194545, uint32_t(5)); });
(void)({ const Value t194546[] = {K2_82355, P15_82358, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_82359)}), listed({Value(15.0), Value(H7_82359)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194546, uint32_t(5)); });
(void)({ const Value t194547 = P15_82358; ({ const Value t194548[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t194547, NM(488), SITE(123015), t194548, uint32_t(5)); }); });
{ double e_82362 = 0.0;
for (; (e_82362 < 4.0); (e_82362 = (e_82362 + 1.0))) {
(void)({ const Value t194550[] = {K2_82355, P15_82358, Value((-39.0)), Value((1.6 + (e_82362 * 1.7))), Value(39.0), Value((1.6 + (e_82362 * 1.7))), Value(34.0), (truthy(double(i32(e_82362) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3050, undefined, t194550, uint32_t(9)); });
} }
(void)({ const Value t194551 = P15_82358; ({ const Value t194552[] = {Value(0.0), Value((H7_82359 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t194551, NM(133), SITE(123016), t194552, uint32_t(5)); }); });
if (less(d_82360, Value(0.02), 1)) {
(void)({ const Value t194553 = P15_82358; ({ const Value t194554[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_1031, Value(0.3)}; invoke(t194553, NM(498), SITE(123017), t194554, uint32_t(5)); }); });
}
return undefined;
}
// hot 97398
Value w13521(const Call& c) { (void)c;     Value e_82506 = c[0]; 
return Value((((less(get(e_82506, NM(65), SITE(123266)), Value(0.3), 0) && less(get(e_82506, NM(546), SITE(123267)), Value(22.0), 1)) && less(get(get(e_82506, NM(504), SITE(123268)), NM(608), SITE(123269)), Value(17.0), 1)) && less(get(get(e_82506, NM(504), SITE(123270)), NM(729), SITE(123271)), Value(0.2), 0)));
}
// banana 97928
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82700 = c[0]; 
Value L5_82701 = Value(array()); double n3_82702 = 7.0;
{ double i_82703 = 0.0;
for (; (i_82703 < n3_82702); (i_82703 = (i_82703 + 1.0))) {
{
double a2_82704 = ({ double t195141 = ((-1.15) + ((2.3 * i_82703) / (n3_82702 - 1.0))); (t195141 + (0.2 * (num(({ const Value t195140[] = {s2_82700, Value(i_82703)}; call(G.hash_268, undefined, t195140, uint32_t(2)); })) - 0.5))); }); double r4_82705 = (0.62 + (0.2 * num(({ const Value t195142[] = {s2_82700, Value(i_82703), Value(2.0)}; call(G.hash_268, undefined, t195142, uint32_t(3)); })))); double x_82706 = ((std::sin(a2_82704) * r4_82705) * 0.8); double y_82707 = (0.28 + ((std::cos(a2_82704) * r4_82705) * 0.86)); double w_82708 = 0.07;
(void)({ const Value t195143 = L5_82701; ({ const Value t195144[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82706 * 0.5) - w_82708)), Value((0.26 + ((y_82707 - 0.22) * 0.62)))}), listed({Value(((x_82706 * 0.86) - (w_82708 * 0.4))), Value(y_82707)}), listed({Value(x_82706), Value((y_82707 - 0.1))}), listed({Value(((x_82706 * 0.8) + w_82708)), Value((y_82707 - 0.16))}), listed({Value(((x_82706 * 0.4) + w_82708)), Value((0.26 + ((y_82707 - 0.3) * 0.4)))})})}; invoke(t195143, NM(2), SITE(123324), t195144, uint32_t(1)); }); });
}
} }
return ({ const Value t195145[] = {L5_82701, listed({({ const Value t195146[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3079, undefined, t195146, uint32_t(6)); }), ({ const Value t195147[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3079, undefined, t195147, uint32_t(6)); })})}; call(G.many2_3078, undefined, t195145, uint32_t(2)); });
}
// van 98379
Value w13628(const Call& c) { (void)c;     Value K2_82966 = c[0]; Value q2_82967 = c[1]; Value o_82968 = c[2]; 
return ({ const Value t195478 = K2_82966; ({ const Value t195479[] = {({ Obj* t195480 = object(6); t195480->put(NM(370), Value(1.0)); t195480->put(NM(296), Value(0.0)); t195480->put(NM(374), Value(0.0)); t195480->put(NM(442), Value(1.0)); t195480->put(NM(172), Value(true)); copyInto(t195480, o_82968); Value{t195480}; }), get(q2_82967, NM(522), SITE(123449)), get(get(K2_82966, NM(515), SITE(123450)), NM(42), SITE(123451))}; invoke(t195478, NM(1604), SITE(123452), t195479, uint32_t(3)); }); });
}
// hyenas 98462
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83052 = c[0]; Value q2_83053 = c[1]; Value T6_83054 = c[2]; 
(void)f3006(K2_83052, q2_83053, T6_83054, TX(1554), ({ const Value t195627[] = {T6_83054, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195627, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_83055 = 0.0;
for (; (j_83055 < 1.0); (j_83055 = (j_83055 + 1.0))) {
(void)f3012(K2_83052, q2_83053, T6_83054, 10.0, 0.8);
} }
return undefined;
}
// neonText2 100989
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84375 = c[0]; Value P15_84376 = c[1]; Value t_84377 = c[2]; Value a2_84378 = c[3]; Value b_84379 = c[4]; Value h4_84380 = c[5]; Value col_84381 = c[6]; Value t199628 = c[7]; if (t199628.undef()) t199628 = Value(1.0); Value on14_84382 = t199628; Value t199629 = c[8]; if (t199629.undef()) t199629 = TX(11); Value al_84383 = t199629; 
double n3_84384 = (num(get(get(K2_84375, NM(207), SITE(126136)), NM(65), SITE(126137))) * num(on14_84382)); const Value t199630 = K2_84375; needObject(t199630); Value c2_84385 = get(t199630, NM(186), SITE(126138));
if (((num(h4_84380) * num(get(P15_84376, NM(302), SITE(126139)))) < 3.4)) {
return undefined;
}
(void)({ const Value t199633 = ({ const Value t199631 = K2_84375; ({ const Value t199632[] = {Value((num(h4_84380) * num(get(P15_84376, NM(302), SITE(126140))))), Value(700.0)}; invoke(t199631, NM(514), SITE(126141), t199632, uint32_t(2)); }); }); set(c2_84385, NM(26), t199633, SITE(126142)); t199633; });
(void)({ const Value t199634 = al_84383; set(c2_84385, NM(31), t199634, SITE(126143)); t199634; });
Value q2_84386 = ({ const Value t199635[] = {Value(n3_84384), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199635, uint32_t(3)); });
if ((n3_84384 > 0.02)) {
{
(void)({ const Value t199638 = ({ const Value t199636 = K2_84375; ({ const Value t199637[] = {col_84381, Value((0.3 * n3_84384))}; invoke(t199636, NM(479), SITE(126144), t199637, uint32_t(2)); }); }); set(c2_84385, NM(289), t199638, SITE(126145)); t199638; });
(void)({ const double t199639 = 3.0; set(c2_84385, NM(290), Value(t199639), SITE(126146)); t199639; });
(void)({ const Value t199640 = c2_84385; ({ const Value t199641[] = {t_84377, ({ const Value t199642 = P15_84376; ({ const Value t199643[] = {a2_84378}; invoke(t199642, NM(481), SITE(126147), t199643, uint32_t(1)); }); }), ({ const Value t199644 = P15_84376; ({ const Value t199645[] = {b_84379}; invoke(t199644, NM(485), SITE(126148), t199645, uint32_t(1)); }); })}; invoke(t199640, NM(1896), SITE(126149), t199641, uint32_t(3)); }); });
}
}
(void)({ const Value t199658 = ({ const Value t199646 = K2_84375; ({ const Value t199647[] = {({ const Value t199648 = K2_84375; ({ const Value t199649[] = {({ const Value t199650 = K2_84375; ({ const Value t199651[] = {({ const Value t199652 = get(K2_84375, NM(207), SITE(126150)); ({ const Value t199653[] = {({ const Value t199654 = K2_84375; ({ const Value t199655[] = {col_84381, G.WHITE14_3188, Value(0.3)}; invoke(t199654, NM(480), SITE(126151), t199655, uint32_t(3)); }); })}; invoke(t199652, NM(193), SITE(126152), t199653, uint32_t(1)); }); }), get(get(K2_84375, NM(207), SITE(126153)), NM(104), SITE(126154)), Value(0.15)}; invoke(t199650, NM(480), SITE(126155), t199651, uint32_t(3)); }); }), ({ const Value t199656 = K2_84375; ({ const Value t199657[] = {col_84381, G.WHITE14_3188, Value(0.45)}; invoke(t199656, NM(480), SITE(126156), t199657, uint32_t(3)); }); }), q2_84386}; invoke(t199648, NM(480), SITE(126157), t199649, uint32_t(3)); }); }), Value((1.0 - ((num(q2_84386) * 0.7) * (1.0 - n3_84384))))}; invoke(t199646, NM(479), SITE(126158), t199647, uint32_t(2)); }); }); set(c2_84385, NM(27), t199658, SITE(126159)); t199658; });
(void)({ const Value t199659 = c2_84385; ({ const Value t199660[] = {t_84377, ({ const Value t199661 = P15_84376; ({ const Value t199662[] = {a2_84378}; invoke(t199661, NM(481), SITE(126160), t199662, uint32_t(1)); }); }), ({ const Value t199663 = P15_84376; ({ const Value t199664[] = {b_84379}; invoke(t199663, NM(485), SITE(126161), t199664, uint32_t(1)); }); })}; invoke(t199659, NM(33), SITE(126162), t199660, uint32_t(3)); }); });
(void)({ const Value t199665 = TX(13); set(c2_84385, NM(31), t199665, SITE(126163)); t199665; });
(void)({ const double t199666 = 1.0; set(c2_84385, NM(290), Value(t199666), SITE(126164)); t199666; });
return undefined;
}
// lookout 103155
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85596 = c[0]; Value q2_85597 = c[1]; Value T6_85598 = c[2]; 
Value P15_85599 = ({ const Value t202819[] = {K2_85596, get(T6_85598, NM(7), SITE(128128)), get(T6_85598, NM(8), SITE(128129)), get(T6_85598, NM(302), SITE(128130)), get(T6_85598, NM(190), SITE(128131))}; call(G.pen5_3198, undefined, t202819, uint32_t(5)); }); Value f3_85600 = get(T6_85598, NM(204), SITE(128132)); const Value t202820 = T6_85598; needObject(t202820); Value r4_85601 = get(t202820, NM(61), SITE(128133)); Value l_85602 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202821 = 0.9; set(get(K2_85596, NM(186), SITE(128134)), NM(290), Value(t202821), SITE(128135)); t202821; });
{ double a2_85603 = (-7.0);
for (; (a2_85603 <= 7.0); (void)(a2_85603 = (a2_85603 + 2.0))) {
(void)({ const Value t202823 = l_85602; ({ const Value t202824[] = {listed({listed({Value(a2_85603), Value(0.0)}), listed({Value(a2_85603), Value(0.95)})})}; invoke(t202823, NM(2), SITE(128136), t202824, uint32_t(1)); }); });
} }
(void)({ const Value t202825 = K2_85596; ({ const Value t202826[] = {Value((num(get(q2_85597, NM(103), SITE(128137))) - 5.0)), add(get(q2_85597, NM(522), SITE(128138)), Value(0.2)), ({ Obj* t202827 = object(3); copyInto(t202827, ({ const Value t202828 = K2_85596; ({ const Value t202829[] = {add(get(q2_85597, NM(532), SITE(128139)), Value(1.0))}; invoke(t202828, NM(578), SITE(128140), t202829, uint32_t(1)); }); })); t202827->put(NM(361), TX(1417)); t202827->put(NM(370), Value(1.0)); Value{t202827}; })}; invoke(t202825, NM(579), SITE(128141), t202826, uint32_t(3)); }); });
(void)({ const Value t202830 = K2_85596; ({ const Value t202831[] = {Value((num(get(q2_85597, NM(103), SITE(128142))) - 5.8)), add(get(q2_85597, NM(522), SITE(128143)), Value(0.2)), ({ Obj* t202832 = object(3); copyInto(t202832, ({ const Value t202833 = K2_85596; ({ const Value t202834[] = {add(get(q2_85597, NM(532), SITE(128144)), Value(2.0))}; invoke(t202833, NM(578), SITE(128145), t202834, uint32_t(1)); }); })); t202832->put(NM(361), TX(509)); t202832->put(NM(370), Value(1.0)); Value{t202832}; })}; invoke(t202830, NM(579), SITE(128146), t202831, uint32_t(3)); }); });
(void)({ const Value t202835 = P15_85599; ({ const Value t202836[] = {l_85602, ({ const Value t202837[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85600, undefined, t202837, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85598, NM(302), SITE(128147))))))}; invoke(t202835, NM(210), SITE(128148), t202836, uint32_t(3)); }); });
(void)({ const Value t202838 = K2_85596; ({ const Value t202839[] = {Value((num(get(q2_85597, NM(103), SITE(128149))) - 3.0)), Value((num(get(q2_85597, NM(522), SITE(128150))) - 0.4)), ({ Obj* t202840 = object(3); copyInto(t202840, ({ const Value t202841 = K2_85596; ({ const Value t202842[] = {get(q2_85597, NM(532), SITE(128151))}; invoke(t202841, NM(578), SITE(128152), t202842, uint32_t(1)); }); })); t202840->put(NM(84), TX(1079)); t202840->put(NM(370), Value((-1.0))); Value{t202840}; })}; invoke(t202838, NM(579), SITE(128153), t202839, uint32_t(3)); }); });
{ double e_85604 = 0.0;
for (; (e_85604 < 3.0); (e_85604 = (e_85604 + 1.0))) {
(void)({ const Value t202844[] = {K2_85596, ({ Value t202845 = add(get(q2_85597, NM(103), SITE(128154)), Value(1.0)); add(t202845, Value((e_85604 * 1.1))); }), Value((num(get(q2_85597, NM(522), SITE(128155))) - 0.6)), Value(({ double t202847 = double(i32((num(({ const Value t202846[] = {Value(3.0)}; call(r4_85601, undefined, t202846, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202847 + e_85604); }))}; call(G.scoot_3265, undefined, t202844, uint32_t(4)); });
} }
if (less(({ const Value t202848[] = {Value(1.0)}; call(r4_85601, undefined, t202848, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202849 = P15_85599; ({ const Value t202850[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202851[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85600, undefined, t202851, uint32_t(1)); })}; invoke(t202849, NM(488), SITE(128156), t202850, uint32_t(5)); }); });
(void)({ const Value t202852 = P15_85599; ({ const Value t202853[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85598, NM(190), SITE(128157)), Value(1.2)}; invoke(t202852, NM(210), SITE(128158), t202853, uint32_t(3)); }); });
(void)({ const Value t202854 = P15_85599; ({ const Value t202855[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202856[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85600, undefined, t202856, uint32_t(1)); })}; invoke(t202854, NM(487), SITE(128159), t202855, uint32_t(2)); }); });
(void)({ const Value t202857 = K2_85596; ({ const Value t202858[] = {add(get(q2_85597, NM(103), SITE(128160)), Value(7.2)), get(q2_85597, NM(522), SITE(128161)), ({ Obj* t202859 = object(3); copyInto(t202859, ({ const Value t202860 = K2_85596; ({ const Value t202861[] = {add(get(q2_85597, NM(532), SITE(128162)), Value(5.0))}; invoke(t202860, NM(578), SITE(128163), t202861, uint32_t(1)); }); })); t202859->put(NM(361), TX(509)); t202859->put(NM(370), Value((-1.0))); Value{t202859}; })}; invoke(t202857, NM(579), SITE(128164), t202858, uint32_t(3)); }); });
}
}
return undefined;
}
// greattemple 104716
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86149 = c[0]; Value i_86150 = c[1]; Value T6_86151 = c[2]; 
const Value t204463 = T6_86151; needObject(t204463); Value r4_86152 = get(t204463, NM(61), SITE(129116)); Value P15_86153 = ({ const Value t204464[] = {K2_86149, T6_86151}; call(G.P0_3278, undefined, t204464, uint32_t(2)); }); const Value t204465 = K2_86149; needObject(t204465); Value L5_86154 = get(t204465, NM(207), SITE(129117)); Value w_86155 = ({ const Value t204466 = T6_86151; ({ const Value t204467[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t204466, NM(484), SITE(129118), t204467, uint32_t(1)); }); }); Value g_86156 = ({ const Value t204468 = T6_86151; ({ const Value t204469[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t204468, NM(484), SITE(129119), t204469, uint32_t(1)); }); }); Value dk_86157 = ({ const Value t204470[] = {K2_86149, Value(0.5)}; call(G.shade7_3279, undefined, t204470, uint32_t(2)); }); double H7_86158 = (44.0 + (10.0 * num(({ const Value t204471[] = {Value(1.0)}; call(r4_86152, undefined, t204471, uint32_t(1)); })))); double u_86159 = (H7_86158 / 52.0);
(void)({ const Value t204472 = P15_86153; ({ const Value t204473[] = {Value(((-46.0) * u_86159)), Value(0.0), Value((92.0 * u_86159)), Value(3.0), ({ const Value t204474 = T6_86151; ({ const Value t204475[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204474, NM(484), SITE(129120), t204475, uint32_t(1)); }); })}; invoke(t204472, NM(488), SITE(129121), t204473, uint32_t(5)); }); });
{ double e_86161 = 0.0;
for (; (e_86161 < 12.0); (e_86161 = (e_86161 + 1.0))) {
(void)({ const Value t204477 = P15_86153; ({ const Value t204478[] = {Value((((-45.0) + (e_86161 * 8.2)) * u_86159)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t204479 = T6_86151; ({ const Value t204480[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204479, NM(484), SITE(129122), t204480, uint32_t(1)); }); }), Value(false)}; invoke(t204477, NM(488), SITE(129123), t204478, uint32_t(6)); }); });
} }
Value st6_86160 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t204481(st6_86160); t204481.next();) { const Value t204482 = listOf(t204481.now()); Value a2_86162 = element(t204482, 0.0); Value y_86163 = element(t204482, 1.0); Value h4_86164 = element(t204482, 2.0);
{
(void)({ const Value t204483 = P15_86153; ({ const Value t204484[] = {Value(((-num(a2_86162)) * u_86159)), Value((num(y_86163) * u_86159)), Value(((2.0 * num(a2_86162)) * u_86159)), Value((num(h4_86164) * u_86159)), w_86155}; invoke(t204483, NM(488), SITE(129124), t204484, uint32_t(5)); }); });
(void)({ const Value t204485 = P15_86153; ({ const Value t204486[] = {listed({listed({listed({Value(((-num(a2_86162)) * u_86159)), Value((num(add(y_86163, h4_86164)) * u_86159))}), listed({Value((num(a2_86162) * u_86159)), Value((num(add(y_86163, h4_86164)) * u_86159))})})}), g_86156, Value(Jmax(1.0, (0.3 * num(get(T6_86151, NM(302), SITE(129125))))))}; invoke(t204485, NM(210), SITE(129126), t204486, uint32_t(3)); }); });
for (Walk t204487(listed({Value((-1.0)), Value(1.0)})); t204487.next();) { Value d_86165 = t204487.now();
(void)({ const Value t204488 = P15_86153; ({ const Value t204489[] = {listed({listed({Value(((num(d_86165) * num(a2_86162)) * u_86159)), Value((num(add(y_86163, h4_86164)) * u_86159))}), listed({Value(((num(d_86165) * (num(a2_86162) - 1.1)) * u_86159)), Value((num(add(add(y_86163, h4_86164), Value(3.4))) * u_86159))}), listed({Value(((num(d_86165) * (num(a2_86162) - 2.2)) * u_86159)), Value((num(add(y_86163, h4_86164)) * u_86159))})}), w_86155}; invoke(t204488, NM(487), SITE(129127), t204489, uint32_t(2)); }); });
}
}
}
for (Walk t204490(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t204490.next();) { Value a2_86166 = t204490.now();
{
(void)({ const Value t204491 = P15_86153; ({ const Value t204492[] = {listed({listed({Value(((num(a2_86166) - 5.0) * u_86159)), Value(0.0)}), listed({Value(((num(a2_86166) - 5.0) * u_86159)), Value((8.0 * u_86159))}), listed({Value((num(a2_86166) * u_86159)), Value(((truthy(a2_86166) ? 13.0 : 16.0) * u_86159))}), listed({Value((num(add(a2_86166, Value(5.0))) * u_86159)), Value((8.0 * u_86159))}), listed({Value((num(add(a2_86166, Value(5.0))) * u_86159)), Value(0.0)})}), w_86155}; invoke(t204491, NM(487), SITE(129128), t204492, uint32_t(2)); }); });
(void)({ const Value t204493 = P15_86153; ({ const Value t204494[] = {listed({listed({Value(((num(a2_86166) - 1.8) * u_86159)), Value(0.0)}), listed({Value(((num(a2_86166) - 1.8) * u_86159)), Value((4.4 * u_86159))}), listed({Value(((num(a2_86166) - 1.6) * u_86159)), Value((6.6 * u_86159)), Value((num(a2_86166) * u_86159)), Value((6.8 * u_86159))}), listed({Value((num(add(a2_86166, Value(1.6))) * u_86159)), Value((6.6 * u_86159)), Value((num(add(a2_86166, Value(1.8))) * u_86159)), Value((4.4 * u_86159))}), listed({Value((num(add(a2_86166, Value(1.8))) * u_86159)), Value(0.0)})}), dk_86157}; invoke(t204493, NM(722), SITE(129129), t204494, uint32_t(2)); }); });
}
}
(void)({ const Value t204495 = P15_86153; ({ const Value t204496[] = {listed({listed({Value(((-9.0) * u_86159)), Value((25.6 * u_86159))}), listed({Value(((-9.0) * u_86159)), Value((36.0 * u_86159)), Value(((-3.0) * u_86159)), Value((42.0 * u_86159))}), listed({Value(((-0.7) * u_86159)), Value((47.0 * u_86159))}), listed({Value(0.0), Value(H7_86158)}), listed({Value((0.7 * u_86159)), Value((47.0 * u_86159))}), listed({Value((3.0 * u_86159)), Value((42.0 * u_86159))}), listed({Value((9.0 * u_86159)), Value((36.0 * u_86159)), Value((9.0 * u_86159)), Value((25.6 * u_86159))})}), g_86156}; invoke(t204495, NM(722), SITE(129130), t204496, uint32_t(2)); }); });
(void)({ const Value t204497 = P15_86153; ({ const Value t204498[] = {({ const Value t204499 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t204500[] = {Value(function(w14180, "", 1, {Value(u_86159)}, 2))}; invoke(t204499, NM(16), SITE(129131), t204500, uint32_t(1)); }); }), ({ const Value t204501[] = {K2_86149, Value(0.22)}; call(G.shade7_3279, undefined, t204501, uint32_t(2)); }), Value(0.8)}; invoke(t204497, NM(210), SITE(129132), t204498, uint32_t(3)); }); });
if (less(get(L5_86154, NM(65), SITE(129133)), Value(0.01), 1)) {
{
(void)({ const Value t204502[] = {K2_86149, ({ const Value t204503 = P15_86153; ({ const Value t204504[] = {Value(0.0)}; invoke(t204503, NM(481), SITE(129134), t204504, uint32_t(1)); }); }), ({ const Value t204505 = P15_86153; ({ const Value t204506[] = {Value((24.0 * u_86159))}; invoke(t204505, NM(485), SITE(129135), t204506, uint32_t(1)); }); }), Value(((46.0 * u_86159) * num(get(T6_86151, NM(302), SITE(129136))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_86154, NM(65), SITE(129137)))))}; call(G.glow3_3199, undefined, t204502, uint32_t(6)); });
(void)({ Value t204510 = get(K2_86149, NM(186), SITE(129140)); ({ const Value t204509 = ({ const Value t204507 = K2_86149; ({ const Value t204508[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_86154, NM(65), SITE(129138)))))}; invoke(t204507, NM(479), SITE(129139), t204508, uint32_t(2)); }); }); set(t204510, NM(27), t204509, SITE(129141)); t204509; }); });
(void)({ const Value t204511 = get(K2_86149, NM(186), SITE(129142)); ({ const Value t204512[] = {({ const Value t204513 = P15_86153; ({ const Value t204514[] = {Value(((-30.0) * u_86159))}; invoke(t204513, NM(481), SITE(129143), t204514, uint32_t(1)); }); }), ({ const Value t204515 = P15_86153; ({ const Value t204516[] = {Value((12.0 * u_86159))}; invoke(t204515, NM(485), SITE(129144), t204516, uint32_t(1)); }); }), Value(((60.0 * u_86159) * num(get(T6_86151, NM(302), SITE(129145))))), Value(((12.0 * u_86159) * num(get(T6_86151, NM(302), SITE(129146)))))}; invoke(t204511, NM(46), SITE(129147), t204512, uint32_t(4)); }); });
}
}
if (less(get(L5_86154, NM(501), SITE(129148)), Value(0.2), 1)) {
{
double d_86169 = (num(({ const Value t204517[] = {K2_86149}; call(G.sunSide_1027, undefined, t204517, uint32_t(1)); })) * u_86159);
(void)({ const Value t204518 = P15_86153; ({ const Value t204519[] = {listed({listed({Value((7.6 * d_86169)), Value((27.0 * u_86159))}), listed({Value((7.4 * d_86169)), Value((35.0 * u_86159)), Value((2.6 * d_86169)), Value((41.0 * u_86159))}), listed({Value((4.4 * d_86169)), Value((34.0 * u_86159)), Value((4.4 * d_86169)), Value((27.0 * u_86159))})}), ({ const Value t204520 = K2_86149; ({ const Value t204521[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_86154, NM(501), SITE(129149)))))}; invoke(t204520, NM(479), SITE(129150), t204521, uint32_t(2)); }); }), Value(false)}; invoke(t204518, NM(722), SITE(129151), t204519, uint32_t(3)); }); });
}
}
return undefined;
}
// foodcarts 105282
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86565 = c[0]; Value q2_86566 = c[1]; Value T6_86567 = c[2]; 
Value f3_86568 = get(T6_86567, NM(204), SITE(129875)); const Value t205664 = K2_86565; needObject(t205664); Value L5_86569 = get(t205664, NM(207), SITE(129876)); Value c2_86570 = get(t205664, NM(186), SITE(129877)); Value time_86571 = get(t205664, NM(507), SITE(129878));
{ double j_86572 = 0.0;
for (; (j_86572 < 2.0); (j_86572 = (j_86572 + 1.0))) {
{
Value P15_86573 = ({ const Value t205666[] = {K2_86565, ({ Value t205668 = get(T6_86567, NM(7), SITE(129879)); add(t205668, Value(({ double t205667 = (truthy(j_86572) ? 2.8 : (-2.4)); (t205667 * num(get(T6_86567, NM(302), SITE(129880)))); }))); }), get(T6_86567, NM(8), SITE(129881)), get(T6_86567, NM(302), SITE(129882)), get(T6_86567, NM(190), SITE(129883))}; call(G.pen5_3198, undefined, t205666, uint32_t(5)); });
(void)({ const double t205669 = 0.9; set(c2_86570, NM(290), Value(t205669), SITE(129884)); t205669; });
(void)({ const Value t205670 = P15_86573; ({ const Value t205671[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t205672[] = {(truthy(j_86572) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86568, undefined, t205672, uint32_t(1)); })}; invoke(t205670, NM(488), SITE(129885), t205671, uint32_t(5)); }); });
(void)({ const Value t205673 = P15_86573; ({ const Value t205674[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t205675[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86568, undefined, t205675, uint32_t(1)); })}; invoke(t205673, NM(349), SITE(129886), t205674, uint32_t(4)); }); });
(void)({ const Value t205676 = P15_86573; ({ const Value t205677[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t205678[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86568, undefined, t205678, uint32_t(1)); })}; invoke(t205676, NM(349), SITE(129887), t205677, uint32_t(4)); }); });
(void)({ const Value t205679 = P15_86573; ({ const Value t205680[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t205679, NM(210), SITE(129888), t205680, uint32_t(1)); }); });
(void)({ const Value t205681 = P15_86573; ({ const Value t205682[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t205683[] = {(truthy(j_86572) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86568, undefined, t205683, uint32_t(1)); })}; invoke(t205681, NM(487), SITE(129889), t205682, uint32_t(2)); }); });
if (truthy(j_86572)) {
{
(void)({ const Value t205684 = P15_86573; ({ const Value t205685[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t205686[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86568, undefined, t205686, uint32_t(1)); })}; invoke(t205684, NM(349), SITE(129890), t205685, uint32_t(4)); }); });
(void)({ const Value t205687 = P15_86573; ({ const Value t205688[] = {({ const Value t205689 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t205690[] = {Value(function(w14228, "", 1, {}, 2))}; invoke(t205689, NM(16), SITE(129891), t205690, uint32_t(1)); }); }), ({ const Value t205691[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86568, undefined, t205691, uint32_t(1)); }), Value(1.3)}; invoke(t205687, NM(210), SITE(129892), t205688, uint32_t(3)); }); });
}
} else {
{
{ double e_86575 = 0.0;
for (; (e_86575 < 6.0); (e_86575 = (e_86575 + 1.0))) {
(void)({ const Value t205693 = P15_86573; ({ const Value t205694[] = {listed({listed({listed({Value(((-0.8) + (e_86575 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86575 * 0.28))), Value(1.42)})})}), ({ const Value t205695[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86568, undefined, t205695, uint32_t(1)); }), Value(1.4)}; invoke(t205693, NM(210), SITE(129893), t205694, uint32_t(3)); }); });
} }
{ double e_86576 = 0.0;
for (; (e_86576 < 4.0); (e_86576 = (e_86576 + 1.0))) {
{
Value u_86577 = f379(time_86571, 0.26, e_86576, Value(4.0), undefined);
(void)({ Value t205704 = ({ const Value t205697 = P15_86573; ({ const Value t205698[] = {Value(((-0.2) + (num(u_86577) * 0.6)))}; invoke(t205697, NM(481), SITE(129894), t205698, uint32_t(1)); }); }); Value t205705 = ({ const Value t205699 = P15_86573; ({ const Value t205700[] = {Value((1.5 + (2.4 * num(u_86577))))}; invoke(t205699, NM(485), SITE(129895), t205700, uint32_t(1)); }); }); double t205706 = ({ double t205701 = (0.14 + (0.6 * num(u_86577))); (t205701 * num(get(T6_86567, NM(302), SITE(129896)))); }); Value t205707 = ({ const Value t205702 = K2_86565; ({ const Value t205703[] = {get(L5_86569, NM(506), SITE(129897)), G.WHITE15_3274, Value(0.25)}; invoke(t205702, NM(480), SITE(129898), t205703, uint32_t(3)); }); }); double t205708 = (0.36 * (1.0 - num(u_86577))); f417(c2_86570, t205704, t205705, t205706, t205707, Value(t205708), Value(e_86576)); });
}
} }
}
}
(void)({ const Value t205709 = K2_86565; ({ const Value t205710[] = {add(({ Value t205711 = get(q2_86566, NM(103), SITE(129899)); add(t205711, Value((truthy(j_86572) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86566, NM(522), SITE(129900)), Value(0.3)), ({ Obj* t205712 = object(3); copyInto(t205712, ({ const Value t205713 = K2_86565; ({ const Value t205714[] = {({ Value t205715 = get(q2_86566, NM(532), SITE(129901)); add(t205715, Value(j_86572)); })}; invoke(t205713, NM(578), SITE(129902), t205714, uint32_t(1)); }); })); t205712->put(NM(370), Value((-1.0))); t205712->put(NM(361), TX(1080)); Value{t205712}; })}; invoke(t205709, NM(579), SITE(129903), t205710, uint32_t(3)); }); });
if (less(get(L5_86569, NM(65), SITE(129904)), Value(0.01), 1)) {
(void)({ const Value t205716[] = {K2_86565, P15_86573, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3275, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t205716, uint32_t(6)); });
}
}
} }
{ double e_86578 = 0.0;
for (; (e_86578 < 3.0); (e_86578 = (e_86578 + 1.0))) {
(void)({ const Value t205718 = K2_86565; ({ const Value t205719[] = {Value(({ double t205720 = (num(get(q2_86566, NM(103), SITE(129905))) - 5.0); (t205720 - (e_86578 * 0.8)); })), get(q2_86566, NM(522), SITE(129906)), ({ Obj* t205721 = object(3); copyInto(t205721, ({ const Value t205722 = K2_86565; ({ const Value t205723[] = {({ Value t205724 = add(get(q2_86566, NM(532), SITE(129907)), Value(5.0)); add(t205724, Value(e_86578)); })}; invoke(t205722, NM(578), SITE(129908), t205723, uint32_t(1)); }); })); t205721->put(NM(370), Value(1.0)); t205721->put(NM(361), ((e_86578 == 1.0) ? TX(636) : TX(509))); Value{t205721}; })}; invoke(t205718, NM(579), SITE(129909), t205719, uint32_t(3)); }); });
} }
return undefined;
}
// dry 106943
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value d_87593 = c[0]; 
return Value((0.34 * (num(({ const Value t208354[] = {d_87593}; call(G.green3_3348, undefined, t208354, uint32_t(1)); })) - 0.72)));
}
// dry 107382
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value d_87608 = c[0]; 
return Value(((0.2 * num(({ const Value t208359[] = {d_87608}; call(G.rainNorth_3369, undefined, t208359, uint32_t(1)); }))) - 0.4));
}
// clouds 108708
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value X_87949 = c[0]; Value z_87950 = c[1]; Value base11_87951 = c[2]; Value k_87952 = c[3]; Value sd_87953 = c[4]; 
Value n3_87954 = ({ const Value t209214[] = {sd_87953, k_87952, X_87949, Value(((num(z_87950) * 0.42) + 230.0)), Value(((num(z_87950) * 0.15) + 70.0)), Value(((num(z_87950) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209214, uint32_t(6)); }); double off3_87955 = Jmax(0.0, (num(z_87950) - 38.0)); Value open11_87956 = ({ const Value t209215[] = {z_87950, Value(function(w14514, "", 1, {sd_87953, X_87949}, 2))}; call(G.softly_3419, undefined, t209215, uint32_t(2)); }); Value r4_87957 = ({ const Value t209216[] = {sd_87953, add(k_87952, Value(100.0)), X_87949, Value(((num(z_87950) * 0.28) + 700.0))}; call(G.ridge5_3414, undefined, t209216, uint32_t(4)); });
if (less(z_87950, Value(60.0), 0)) {
return Value((num(base11_87951) - ((off3_87955 * 0.5) * num(open11_87956))));
}
Value hill2_87958 = ({ Value t209217 = add(base11_87951, Value(((Jmin(off3_87955, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87954)))))); add(t209217, Value((Jmax(0.0, (num(z_87950) - 2200.0)) * 0.02))); }); double cape2_87959 = (num(({ const Value t209218[] = {sd_87953, add(k_87952, Value(200.0)), Value((num(X_87949) / ((num(z_87950) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t209218, uint32_t(3)); })) - 0.06); Value out10_87960 = (less(z_87950, Value(2000.0), 0) ? Value(({ Value t209220 = ({ const Value t209219[] = {Value(20.0), z_87950}; call(G.deep2_3418, undefined, t209219, uint32_t(2)); }); Jmax(num(t209220), (num(base11_87951) - (off3_87955 * (0.62 + (0.35 * num(n3_87954)))))); })) : ((cape2_87959 > 0.0) ? Value(({ double t209221 = ((1.0 - std::exp(((-cape2_87959) * 4.2))) * (less(z_87950, Value(20000.0), 1) ? 900.0 : 620.0)); (t209221 * (0.55 + (0.6 * num(r4_87957)))); })) : ({ const Value t209222[] = {Value(25.0), z_87950}; call(G.deep2_3418, undefined, t209222, uint32_t(2)); })));
return ({ const Value t209223[] = {hill2_87958, out10_87960, open11_87956}; call(G.mix3_265, undefined, t209223, uint32_t(3)); });
}
// share5 109758
Value w14591(const Call& c) { (void)c;     Value K2_88166 = c[0]; Value X_88167 = c[1]; Value k_88168 = c[2]; 
return ({ const Value t209537 = get(K2_88166, NM(515), SITE(132070)); ({ const Value t209538[] = {X_88167, Value(function(w14592, "", 1, {k_88168}, 2))}; invoke(t209537, NM(267), SITE(132071), t209538, uint32_t(2)); }); });
}
// g 110721
double f14648(double u_88638) { 
return (std::sin((((u_88638 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// lounger 110969
Value w14664(const Call& c) { (void)c;     Value P15_88781 = c[0]; Value a2_88782 = c[1]; Value col_88783 = c[2]; Value up6_88784 = c[3]; 
(void)({ const Value t211625 = P15_88781; ({ const Value t211626[] = {listed({listed({listed({Value((num(a2_88782) - 0.9)), Value(0.28)}), listed({add(a2_88782, Value(0.3)), Value(0.3)}), listed({add(a2_88782, Value(0.9)), Value((truthy(up6_88784) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88782) - 0.7)), Value(0.0)}), listed({Value((num(a2_88782) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88782, Value(0.3)), Value(0.0)}), listed({add(a2_88782, Value(0.3)), Value(0.3)})})}), col_88783, Value(Jmax(1.1, (0.1 * num(get(P15_88781, NM(302), SITE(133289))))))}; invoke(t211625, NM(210), SITE(133290), t211626, uint32_t(3)); }); });
return undefined;
}
// function 111773
Value w14738(const Call& c) { (void)c;   const Value g_89291 = c.fn->held_()[0];   
return call(g_89291, undefined, nullptr, uint32_t(0));
}
// teatro 112819
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89652 = c[0]; Value i_89653 = c[1]; Value T6_89654 = c[2]; 
Value P15_89655 = ({ const Value t213972[] = {K2_89652, i_89653, T6_89654}; call(G.PT3_3509, undefined, t213972, uint32_t(3)); }); Value mat5_89656 = ({ const Value t213973[] = {K2_89652}; call(G.near6_3195, undefined, t213973, uint32_t(1)); }); const Value t213974 = K2_89652; needObject(t213974); Value L5_89657 = get(t213974, NM(207), SITE(134790)); Value q2_89658 = ({ Value t213978 = listed({({ const Value t213975[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89656, undefined, t213975, uint32_t(1)); }), ({ const Value t213976[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89656, undefined, t213976, uint32_t(1)); }), ({ const Value t213977[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89656, undefined, t213977, uint32_t(1)); })}); element(t213978, Jmod(num(get(i_89653, NM(516), SITE(134791))), 3.0)); }); Value pale2_89659 = ({ const Value t213979[] = {G.CREAM5_3507}; call(mat5_89656, undefined, t213979, uint32_t(1)); }); Value on14_89660 = ({ const Value t213980[] = {get(L5_89657, NM(65), SITE(134792)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213980, uint32_t(3)); });
(void)({ const Value t213981 = P15_89655; ({ const Value t213982[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89658}; invoke(t213981, NM(488), SITE(134793), t213982, uint32_t(5)); }); });
(void)({ const Value t213983 = P15_89655; ({ const Value t213984[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89658}; invoke(t213983, NM(487), SITE(134794), t213984, uint32_t(2)); }); });
{ double e_89661 = 0.0;
for (; (e_89661 < 5.0); (e_89661 = (e_89661 + 1.0))) {
(void)({ const Value t213986 = P15_89655; ({ const Value t213987[] = {Value(((-11.4) + (e_89661 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89659, Value(false)}; invoke(t213986, NM(488), SITE(134795), t213987, uint32_t(6)); }); });
} }
{ double e_89662 = 0.0;
for (; (e_89662 < 5.0); (e_89662 = (e_89662 + 1.0))) {
(void)({ const Value t213989 = P15_89655; ({ const Value t213990[] = {Value((4.6 + (e_89662 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89659, Value(false)}; invoke(t213989, NM(488), SITE(134796), t213990, uint32_t(6)); }); });
} }
(void)({ const Value t213991 = P15_89655; ({ const Value t213992[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213993 = K2_89652; ({ const Value t213994[] = {({ const Value t213995 = K2_89652; ({ const Value t213996[] = {({ const Value t213997 = L5_89657; ({ const Value t213998[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213997, NM(193), SITE(134797), t213998, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89657, NM(65), SITE(134798)))))}; invoke(t213995, NM(480), SITE(134799), t213996, uint32_t(3)); }); })}; invoke(t213993, NM(479), SITE(134800), t213994, uint32_t(1)); }); })}; invoke(t213991, NM(488), SITE(134801), t213992, uint32_t(5)); }); });
(void)({ const Value t213999 = P15_89655; ({ const Value t214000[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t214001[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89656, undefined, t214001, uint32_t(1)); })}; invoke(t213999, NM(488), SITE(134802), t214000, uint32_t(5)); }); });
(void)({ const Value t214002 = P15_89655; ({ const Value t214003[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t214004 = K2_89652; ({ const Value t214005[] = {({ const Value t214006 = K2_89652; ({ const Value t214007[] = {({ const Value t214008 = L5_89657; ({ const Value t214009[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t214008, NM(193), SITE(134803), t214009, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89660}; invoke(t214006, NM(480), SITE(134804), t214007, uint32_t(3)); }); })}; invoke(t214004, NM(479), SITE(134805), t214005, uint32_t(1)); }); })}; invoke(t214002, NM(487), SITE(134806), t214003, uint32_t(2)); }); });
(void)({ const Value t214010 = P15_89655; ({ const Value t214011[] = {({ Value t214012 = listed({TX(13461), TX(13462), TX(13463)}); element(t214012, Jmod(num(get(i_89653, NM(516), SITE(134807))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t214013[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89656, undefined, t214013, uint32_t(1)); })}; invoke(t214010, NM(39), SITE(134808), t214011, uint32_t(5)); }); });
(void)({ const Value t214014 = P15_89655; ({ const Value t214015[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t214016[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89656, undefined, t214016, uint32_t(1)); })}; invoke(t214014, NM(488), SITE(134809), t214015, uint32_t(5)); }); });
(void)({ const Value t214019 = ({ const Value t214017 = TX(13464); ({ const Value t214018[] = {TX(2)}; invoke(t214017, NM(20), SITE(134810), t214018, uint32_t(1)); }); }); ({ const Value t214020[] = {Value(function(w14802, "", 2, {K2_89652, P15_89655}, 2))}; invoke(t214019, NM(21), SITE(134811), t214020, uint32_t(1)); }); });
(void)({ const Value t214021[] = {K2_89652, P15_89655, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3193, NM(1116), SITE(134812)), Value(1.4)}; call(G.tube6_3200, undefined, t214021, uint32_t(5)); });
(void)({ const Value t214022[] = {K2_89652, P15_89655, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3193, NM(1663), SITE(134813)), Value(1.3)}; call(G.tube6_3200, undefined, t214022, uint32_t(5)); });
if (less(get(L5_89657, NM(65), SITE(134814)), Value(0.01), 1)) {
{
(void)({ const Value t214023[] = {K2_89652, ({ const Value t214024 = P15_89655; ({ const Value t214025[] = {Value(0.0)}; invoke(t214024, NM(481), SITE(134815), t214025, uint32_t(1)); }); }), ({ const Value t214026 = P15_89655; ({ const Value t214027[] = {Value(12.0)}; invoke(t214026, NM(485), SITE(134816), t214027, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89655, NM(302), SITE(134817))))), get(G.NEON3_3193, NM(1042), SITE(134818)), Value((0.3 * num(get(L5_89657, NM(65), SITE(134819)))))}; call(G.glow3_3199, undefined, t214023, uint32_t(6)); });
(void)({ const Value t214028[] = {K2_89652, P15_89655, ({ const Value t214029 = global(NM(122), SITE(134820)); ({ const Value t214030[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14803, "", 2, {}, 2))}; invoke(t214029, NM(123), SITE(134821), t214030, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(0.8)}; call(G.lampRow_3258, undefined, t214028, uint32_t(6)); });
}
}
{ double e_89667 = 0.0;
for (; (e_89667 < 4.0); (e_89667 = (e_89667 + 1.0))) {
(void)({ const Value t214032[] = {K2_89652, P15_89655, Value(({ double t214033 = (num(get(i_89653, NM(103), SITE(134822))) - 7.0); (t214033 + (e_89667 * 1.1)); })), Value(59.4), ({ Obj* t214034 = object(2); copyInto(t214034, ({ const Value t214035 = K2_89652; ({ const Value t214036[] = {({ Value t214037 = get(i_89653, NM(516), SITE(134823)); add(t214037, Value(e_89667)); })}; invoke(t214035, NM(578), SITE(134824), t214036, uint32_t(1)); }); })); t214034->put(NM(370), Value(1.0)); Value{t214034}; })}; call(G.folkAt_3515, undefined, t214032, uint32_t(5)); });
} }
return undefined;
}
// peanuts 114048
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90538 = c[0]; Value q2_90539 = c[1]; Value T6_90540 = c[2]; 
Value P15_90541 = ({ const Value t216834[] = {K2_90538, T6_90540}; call(G.S02_3550, undefined, t216834, uint32_t(2)); }); Value f3_90542 = get(T6_90540, NM(204), SITE(136310));
(void)({ const Value t216835 = T6_90540; ({ const Value t216836[] = {get(T6_90540, NM(7), SITE(136311)), get(T6_90540, NM(8), SITE(136312)), Value(2.0)}; invoke(t216835, NM(239), SITE(136313), t216836, uint32_t(3)); }); });
(void)({ const Value t216837 = P15_90541; ({ const Value t216838[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216839[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90542, undefined, t216839, uint32_t(1)); })}; invoke(t216837, NM(487), SITE(136314), t216838, uint32_t(2)); }); });
(void)({ const Value t216840 = P15_90541; ({ const Value t216841[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216842[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90542, undefined, t216842, uint32_t(1)); }), Value(1.2)}; invoke(t216840, NM(210), SITE(136315), t216841, uint32_t(3)); }); });
(void)({ const Value t216843 = P15_90541; ({ const Value t216844[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216845[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90542, undefined, t216845, uint32_t(1)); })}; invoke(t216843, NM(722), SITE(136316), t216844, uint32_t(2)); }); });
(void)({ const Value t216846 = P15_90541; ({ const Value t216847[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216848[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90542, undefined, t216848, uint32_t(1)); }), Value(1.4)}; invoke(t216846, NM(210), SITE(136317), t216847, uint32_t(3)); }); });
{ double e_90543 = 0.0;
for (; (e_90543 < 4.0); (e_90543 = (e_90543 + 1.0))) {
{
Value u_90544 = ({ Value t216850 = get(K2_90538, NM(507), SITE(136318)); f379(t216850, 0.3, e_90543, Value(4.0), undefined); });
(void)({ Value t216859 = get(K2_90538, NM(186), SITE(136319)); Value t216860 = ({ const Value t216851 = P15_90541; ({ const Value t216852[] = {Value((0.2 * std::sin(({ double t216853 = (e_90543 * 3.0); (t216853 + (num(u_90544) * 3.0)); }))))}; invoke(t216851, NM(481), SITE(136320), t216852, uint32_t(1)); }); }); Value t216861 = ({ const Value t216854 = P15_90541; ({ const Value t216855[] = {Value((1.15 + (num(u_90544) * 1.4)))}; invoke(t216854, NM(485), SITE(136321), t216855, uint32_t(1)); }); }); double t216862 = ({ double t216856 = (0.16 + (0.4 * num(u_90544))); (t216856 * num(get(T6_90540, NM(302), SITE(136322)))); }); Value t216863 = ({ const Value t216857 = K2_90538; ({ const Value t216858[] = {get(get(K2_90538, NM(207), SITE(136323)), NM(506), SITE(136324)), G.WHITE18_3500, Value(((0.6 * num(get(get(K2_90538, NM(207), SITE(136325)), NM(502), SITE(136326)))) + 0.2))}; invoke(t216857, NM(480), SITE(136327), t216858, uint32_t(3)); }); }); double t216864 = (0.4 * (1.0 - num(u_90544))); f417(t216859, t216860, t216861, t216862, t216863, Value(t216864), Value(e_90543)); });
}
} }
(void)({ const Value t216865 = K2_90538; ({ const Value t216866[] = {add(get(q2_90539, NM(103), SITE(136328)), Value(1.1)), get(q2_90539, NM(522), SITE(136329)), ({ Obj* t216867 = object(3); copyInto(t216867, ({ const Value t216868 = K2_90538; ({ const Value t216869[] = {get(q2_90539, NM(532), SITE(136330))}; invoke(t216868, NM(578), SITE(136331), t216869, uint32_t(1)); }); })); t216867->put(NM(361), TX(1080)); t216867->put(NM(370), Value((-1.0))); Value{t216867}; })}; invoke(t216865, NM(579), SITE(136332), t216866, uint32_t(3)); }); });
(void)({ const Value t216870 = P15_90541; ({ const Value t216871[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216872[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90542, undefined, t216872, uint32_t(1)); })}; invoke(t216870, NM(488), SITE(136333), t216871, uint32_t(5)); }); });
(void)({ const Value t216873 = P15_90541; ({ const Value t216874[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216875[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90542, undefined, t216875, uint32_t(1)); })}; invoke(t216873, NM(39), SITE(136334), t216874, uint32_t(5)); }); });
(void)({ const Value t216876 = P15_90541; ({ const Value t216877[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216878[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90542, undefined, t216878, uint32_t(1)); })}; invoke(t216876, NM(39), SITE(136335), t216877, uint32_t(5)); }); });
return undefined;
}
// species 114649
Value w14983(const Call& c) { (void)c;     Value r4_90733 = c[0]; 
return (less(r4_90733, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90733, Value(0.6), 0) ? listed({TX(2249), Value(4.0), Value(9.0)}) : (less(r4_90733, Value(0.84), 0) ? listed({TX(2575), Value(1.4), Value(2.4)}) : listed({TX(2285), Value(2.0), Value(4.0)}))));
}
// place3 115364
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value g_90797 = c[0]; Value t_90798 = c[1]; 
double q2_90799 = (num(t_90798) - num(get(g_90797, NM(174), SITE(136632))));
return listed({({ Value t217317 = get(g_90797, NM(481), SITE(136633)); add(t217317, Value((num(get(g_90797, NM(7), SITE(136634))) * q2_90799))); }), Value(Jmax(0.0, ({ double t217318 = (num(get(g_90797, NM(8), SITE(136635))) * q2_90799); (t217318 - (((G.G9_3601 / 2.0) * q2_90799) * q2_90799)); })))});
}
// r4 116240
Value f15122(double i_91257, Value sd_91253) { Globals& G = *now_; 
return ({ const Value t218131[] = {sd_91253, Value(50.0), Value(i_91257)}; call(G.hash_268, undefined, t218131, uint32_t(3)); });
}
// wall6 117134
Value f15230(double q2_91736, Value h4_91734) { 
return Value(function(w15231, "", 1, {Value(q2_91736), h4_91734}, 2));
}
// domePlace 117137
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value w_91744 = c[0]; Value d_91745 = c[1]; 
return ({ const Value t219239[] = {w_91744, add(TX(75), Value(Jround(num(get(d_91745, NM(103), SITE(137703)))))), Value(function(w15237, "", 0, {d_91745, w_91744}, 2))}; call(G.remember_3711, undefined, t219239, uint32_t(3)); });
}
// function 117149
Value w15244(const Call& c) { (void)c;     Value a2_91756 = c[0]; Value e_91757 = c[1]; 
return add(a2_91756, element(e_91757, 1.0));
}
// function 117896
Value w15274(const Call& c) { (void)c;   const Value K2_91833 = c.fn->held_()[0]; const Value U2_91835 = c.fn->held_()[1];  Value q2_91839 = c[0]; 
return ({ const Value t219412 = K2_91833; ({ const Value t219413[] = {({ const Value t219414 = U2_91835; ({ const Value t219415[] = {q2_91839}; invoke(t219414, NM(892), SITE(137838), t219415, uint32_t(1)); }); })}; invoke(t219412, NM(479), SITE(137839), t219413, uint32_t(1)); }); });
}
// bigdig 121390
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92712 = c[0]; Value i_92713 = c[1]; Value T6_92714 = c[2]; 
Value P15_92715 = ({ const Value t221800[] = {K2_92712, i_92713, T6_92714}; call(G.begin2_3862, undefined, t221800, uint32_t(3)); }); Value mat5_92716 = ({ const Value t221801[] = {K2_92712, T6_92714}; call(G.matOf_3879, undefined, t221801, uint32_t(2)); }); const Value t221802 = K2_92712; needObject(t221802); Value c2_92717 = get(t221802, NM(186), SITE(139219)); Value time_92718 = get(t221802, NM(507), SITE(139220)); Value body3_92719 = ({ const Value t221803[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92716, undefined, t221803, uint32_t(1)); });
(void)({ const Value t221804 = P15_92715; ({ const Value t221805[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t221806[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92716, undefined, t221806, uint32_t(1)); })}; invoke(t221804, NM(722), SITE(139221), t221805, uint32_t(2)); }); });
(void)({ const Value t221807 = P15_92715; ({ const Value t221808[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t221807, NM(210), SITE(139222), t221808, uint32_t(3)); }); });
(void)({ const Value t221809 = P15_92715; ({ const Value t221810[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t221809, NM(210), SITE(139223), t221810, uint32_t(3)); }); });
(void)({ const Value t221811 = P15_92715; ({ const Value t221812[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92719}; invoke(t221811, NM(487), SITE(139224), t221812, uint32_t(2)); }); });
(void)({ const Value t221813 = P15_92715; ({ const Value t221814[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221815[] = {K2_92712, Value(0.4)}; call(G.pane7_3197, undefined, t221815, uint32_t(2)); })}; invoke(t221813, NM(488), SITE(139225), t221814, uint32_t(5)); }); });
(void)({ const Value t221816 = P15_92715; ({ const Value t221817[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221818[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92716, undefined, t221818, uint32_t(1)); })}; invoke(t221816, NM(488), SITE(139226), t221817, uint32_t(5)); }); });
{ double e_92724 = 0.0;
for (; (e_92724 < 6.0); (e_92724 = (e_92724 + 1.0))) {
(void)({ const Value t221820 = P15_92715; ({ const Value t221821[] = {Value((1.0 + (e_92724 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221822[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92716, undefined, t221822, uint32_t(1)); }), Value(true)}; invoke(t221820, NM(349), SITE(139227), t221821, uint32_t(5)); }); });
} }
(void)({ const Value t221823 = P15_92715; ({ const Value t221824[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92719}; invoke(t221823, NM(487), SITE(139228), t221824, uint32_t(2)); }); });
double cx_92720 = 48.0; double cy_92721 = 14.0; double R6_92722 = 10.0;
(void)({ const Value t221825 = P15_92715; ({ const Value t221826[] = {Value(cx_92720), Value(cy_92721), Value(R6_92722), null, Value(true)}; invoke(t221825, NM(349), SITE(139229), t221826, uint32_t(5)); }); });
(void)({ const Value t221827 = P15_92715; ({ const Value t221828[] = {Value(cx_92720), Value(cy_92721), Value((R6_92722 * 0.72)), null, Value(true)}; invoke(t221827, NM(349), SITE(139230), t221828, uint32_t(5)); }); });
double a0_92723 = (num(time_92718) * 0.22);
(void)({ const Value t221829 = P15_92715; ({ const Value t221830[] = {({ const Value t221831 = global(NM(122), SITE(139231)); ({ const Value t221832[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15451, "", 2, {Value(a0_92723), Value(cx_92720), Value(cy_92721), Value(R6_92722)}, 2))}; invoke(t221831, NM(123), SITE(139232), t221832, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221829, NM(210), SITE(139233), t221830, uint32_t(3)); }); });
(void)({ const Value t221833 = body3_92719; set(c2_92717, NM(27), t221833, SITE(139234)); t221833; });
{ double e_92728 = 0.0;
for (; (e_92728 < 12.0); (e_92728 = (e_92728 + 1.0))) {
{
double a2_92729 = (a0_92723 + (({ double t221835 = e_92728; (t221835 * G.TAU53_3850); }) / 12.0)); Value x_92730 = ({ const Value t221836 = P15_92715; ({ const Value t221837[] = {Value((cx_92720 + ((std::cos(a2_92729) * R6_92722) * 1.06)))}; invoke(t221836, NM(481), SITE(139235), t221837, uint32_t(1)); }); }); Value y_92731 = ({ const Value t221838 = P15_92715; ({ const Value t221839[] = {Value((cy_92721 + ((std::sin(a2_92729) * R6_92722) * 1.06)))}; invoke(t221838, NM(485), SITE(139236), t221839, uint32_t(1)); }); });
(void)({ const Value t221840 = c2_92717; ({ const Value t221841[] = {Value((num(x_92730) - (1.1 * num(get(P15_92715, NM(302), SITE(139237)))))), Value((num(y_92731) - (1.1 * num(get(P15_92715, NM(302), SITE(139238)))))), Value((2.2 * num(get(P15_92715, NM(302), SITE(139239))))), Value((2.2 * num(get(P15_92715, NM(302), SITE(139240)))))}; invoke(t221840, NM(46), SITE(139241), t221841, uint32_t(4)); }); });
}
} }
(void)({ const Value t221842[] = {K2_92712, P15_92715, Value(16.0), Value(35.0)}; call(G.blinker_3880, undefined, t221842, uint32_t(4)); });
(void)({ const Value t221843 = P15_92715; ({ const Value t221844[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221845[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92716, undefined, t221845, uint32_t(1)); })}; invoke(t221843, NM(722), SITE(139242), t221844, uint32_t(2)); }); });
return undefined;
}
// hourOf 122117
Value w15505(const Call& c) { (void)c;     Value K2_93037 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_93037, NM(268), SITE(139658)), NM(174), SITE(139659))), 24.0) + 24.0), 24.0));
}
// function 124280
Value w15657(const Call& c) { (void)c;   const Value x_93778 = c.fn->held_()[0]; const Value w_93779 = c.fn->held_()[1]; const double W9_93788 = num(c.fn->held_()[2]); const Value b_93780 = c.fn->held_()[3]; const Value h4_93781 = c.fn->held_()[4];  Value __93794 = c[0]; Value e_93795 = c[1]; 
return listed({listed({Value(({ double t223745 = (num(x_93778) - (num(w_93779) / 2.0)); (t223745 + (num(e_93795) * W9_93788)); })), b_93780}), listed({Value(({ double t223746 = (num(x_93778) - (num(w_93779) / 2.0)); (t223746 + (num(e_93795) * W9_93788)); })), add(b_93780, h4_93781)})});
}
// function 125932
Value w15741(const Call& c) { (void)c;   const Value T6_94435 = c.fn->held_()[0];  Value __94440 = c[0]; Value e_94441 = c[1]; 
return listed({Value(((-34.0) + (num(e_94441) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t225635 = T6_94435; ({ const Value t225636[] = {e_94441}; invoke(t225635, NM(61), SITE(141192), t225636, uint32_t(1)); }); }))))), ({ Value t225637 = listed({TX(2479), TX(2389), TX(1823)}); element(t225637, Jmod(num(e_94441), 3.0)); })});
}
// busstop 126564
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94784 = c[0]; Value q2_94785 = c[1]; Value T6_94786 = c[2]; 
Value P15_94787 = ({ const Value t226450[] = {K2_94784, T6_94786}; call(G.at11_4075, undefined, t226450, uint32_t(2)); }); Value f3_94788 = ({ const Value t226451[] = {K2_94784}; call(G.near6_3195, undefined, t226451, uint32_t(1)); }); bool hut8_94789 = (less(({ const Value t226452 = T6_94786; ({ const Value t226453[] = {Value(1.0)}; invoke(t226452, NM(61), SITE(141598), t226453, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94785, NM(522), SITE(141599)), Value(52.0), 0));
(void)({ const Value t226454 = P15_94787; ({ const Value t226455[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t226456[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94788, undefined, t226456, uint32_t(1)); })}; invoke(t226454, NM(487), SITE(141600), t226455, uint32_t(2)); }); });
(void)({ const Value t226457 = P15_94787; ({ const Value t226458[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t226459[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94788, undefined, t226459, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94787, NM(302), SITE(141601))))))}; invoke(t226457, NM(210), SITE(141602), t226458, uint32_t(3)); }); });
(void)({ const Value t226460 = P15_94787; ({ const Value t226461[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t226462[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94788, undefined, t226462, uint32_t(1)); })}; invoke(t226460, NM(349), SITE(141603), t226461, uint32_t(4)); }); });
(void)({ const Value t226463 = P15_94787; ({ const Value t226464[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t226465[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94788, undefined, t226465, uint32_t(1)); }), Value(false)}; invoke(t226463, NM(349), SITE(141604), t226464, uint32_t(5)); }); });
(void)({ const Value t226466 = P15_94787; ({ const Value t226467[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t226468[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94788, undefined, t226468, uint32_t(1)); })}; invoke(t226466, NM(39), SITE(141605), t226467, uint32_t(5)); }); });
(void)({ const Value t226469 = P15_94787; ({ const Value t226470[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t226471[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94788, undefined, t226471, uint32_t(1)); })}; invoke(t226469, NM(488), SITE(141606), t226470, uint32_t(5)); }); });
if (hut8_94789) {
{
(void)({ const Value t226472 = P15_94787; ({ const Value t226473[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t226474[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94788, undefined, t226474, uint32_t(1)); })}; invoke(t226472, NM(488), SITE(141607), t226473, uint32_t(5)); }); });
(void)({ const Value t226475 = P15_94787; ({ const Value t226476[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t226477[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94788, undefined, t226477, uint32_t(1)); }), Value(false)}; invoke(t226475, NM(488), SITE(141608), t226476, uint32_t(6)); }); });
(void)({ const Value t226478 = P15_94787; ({ const Value t226479[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t226480[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94788, undefined, t226480, uint32_t(1)); })}; invoke(t226478, NM(488), SITE(141609), t226479, uint32_t(5)); }); });
(void)({ const Value t226481 = P15_94787; ({ const Value t226482[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t226483[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94788, undefined, t226483, uint32_t(1)); })}; invoke(t226481, NM(487), SITE(141610), t226482, uint32_t(2)); }); });
}
} else {
(void)({ const Value t226484 = P15_94787; ({ const Value t226485[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t226486[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94788, undefined, t226486, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94787, NM(302), SITE(141611))))))}; invoke(t226484, NM(210), SITE(141612), t226485, uint32_t(3)); }); });
}
Value t_94790 = ({ const Value t226487[] = {K2_94784}; call(G.hourOf_3917, undefined, t226487, uint32_t(1)); });
if (((less(t_94790, Value(5.5), 1) && less(t_94790, Value(22.0), 0)) && less(({ const Value t226488 = T6_94786; ({ const Value t226489[] = {Value(2.0)}; invoke(t226488, NM(61), SITE(141613), t226489, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t226490 = K2_94784; ({ const Value t226491[] = {add(get(q2_94785, NM(103), SITE(141614)), Value(0.4)), Value((num(get(q2_94785, NM(522), SITE(141615))) - 0.1)), ({ Obj* t226492 = object(3); copyInto(t226492, ({ const Value t226493 = K2_94784; ({ const Value t226494[] = {get(q2_94785, NM(532), SITE(141616))}; invoke(t226493, NM(578), SITE(141617), t226494, uint32_t(1)); }); })); t226492->put(NM(361), TX(1324)); t226492->put(NM(370), Value((-1.0))); Value{t226492}; })}; invoke(t226490, NM(579), SITE(141618), t226491, uint32_t(3)); }); });
}
return undefined;
}
// squiddry 127206
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95263 = c[0]; Value q2_95264 = c[1]; Value T6_95265 = c[2]; 
Value P15_95266 = ({ const Value t227941[] = {K2_95263, T6_95265}; call(G.at11_4075, undefined, t227941, uint32_t(2)); }); Value f3_95267 = ({ const Value t227942[] = {K2_95263}; call(G.near6_3195, undefined, t227942, uint32_t(1)); });
for (Walk t227943(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227943.next();) { Value a2_95268 = t227943.now();
(void)({ const Value t227944 = P15_95266; ({ const Value t227945[] = {listed({listed({listed({a2_95268, Value(0.0)}), listed({a2_95268, Value(1.9)})})}), ({ const Value t227946[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_95267, undefined, t227946, uint32_t(1)); }), Value(1.4)}; invoke(t227944, NM(210), SITE(142507), t227945, uint32_t(3)); }); });
}
(void)({ const Value t227947 = P15_95266; ({ const Value t227948[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_95265, NM(190), SITE(142508)), Value(0.8)}; invoke(t227947, NM(210), SITE(142509), t227948, uint32_t(3)); }); });
{ double e_95269 = 0.0;
for (; (e_95269 < 26.0); (e_95269 = (e_95269 + 1.0))) {
{
double a2_95270 = ((-2.9) + (Jmod(e_95269, 13.0) * 0.47)); double y_95271 = ((e_95269 < 13.0) ? 1.8 : 1.1); double sw_95272 = (0.05 * std::sin(({ double t227950 = (num(get(K2_95263, NM(507), SITE(142510))) * 2.2); (t227950 + e_95269); })));
(void)({ const Value t227951 = P15_95266; ({ const Value t227952[] = {listed({listed({Value((a2_95270 - 0.1)), Value(y_95271)}), listed({Value((a2_95270 + 0.1)), Value(y_95271)}), listed({Value(((a2_95270 + 0.16) + sw_95272)), Value((y_95271 - 0.14))}), listed({Value(((a2_95270 + 0.07) + sw_95272)), Value((y_95271 - 0.42))}), listed({Value(((a2_95270 - 0.05) + sw_95272)), Value((y_95271 - 0.42))}), listed({Value(((a2_95270 - 0.14) + sw_95272)), Value((y_95271 - 0.14))})}), ({ const Value t227953[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_95267, undefined, t227953, uint32_t(1)); }), Value(false)}; invoke(t227951, NM(487), SITE(142511), t227952, uint32_t(3)); }); });
}
} }
return undefined;
}
// tsunamisign 127236
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95292 = c[0]; Value q2_95293 = c[1]; Value T6_95294 = c[2]; 
Value P15_95295 = ({ const Value t228000[] = {K2_95292, T6_95294}; call(G.at11_4075, undefined, t228000, uint32_t(2)); }); Value f3_95296 = ({ const Value t228001[] = {K2_95292}; call(G.near6_3195, undefined, t228001, uint32_t(1)); });
(void)({ const Value t228002[] = {K2_95292, P15_95295, Value(0.0), Value(2.6)}; call(G.mast3_4084, undefined, t228002, uint32_t(4)); });
(void)({ const Value t228003 = P15_95295; ({ const Value t228004[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t228005[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_95296, undefined, t228005, uint32_t(1)); })}; invoke(t228003, NM(488), SITE(142530), t228004, uint32_t(5)); }); });
(void)({ const Value t228006 = P15_95295; ({ const Value t228007[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t228008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95296, undefined, t228008, uint32_t(1)); }), Value(false)}; invoke(t228006, NM(487), SITE(142531), t228007, uint32_t(3)); }); });
(void)({ const Value t228009 = P15_95295; ({ const Value t228010[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t228011[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95296, undefined, t228011, uint32_t(1)); }), null}; invoke(t228009, NM(722), SITE(142532), t228010, uint32_t(3)); }); });
(void)({ const Value t228012 = P15_95295; ({ const Value t228013[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t228014[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95296, undefined, t228014, uint32_t(1)); }), Value(false)}; invoke(t228012, NM(349), SITE(142533), t228013, uint32_t(5)); }); });
(void)({ const Value t228015 = P15_95295; ({ const Value t228016[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t228015, NM(39), SITE(142534), t228016, uint32_t(5)); }); });
(void)({ const Value t228017 = P15_95295; ({ const Value t228018[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t228019[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95296, undefined, t228019, uint32_t(1)); })}; invoke(t228017, NM(488), SITE(142535), t228018, uint32_t(5)); }); });
(void)({ const Value t228020 = P15_95295; ({ const Value t228021[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t228022[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_95296, undefined, t228022, uint32_t(1)); })}; invoke(t228020, NM(39), SITE(142536), t228021, uint32_t(5)); }); });
return undefined;
}
// function 129168
Value w16046(const Call& c) { (void)c;      
return undefined;
}
// held3 130571
Value w16114(const Call& c) { (void)c;     Value l_96315 = c[0]; Value X_96316 = c[1]; Value D11_96317 = c[2]; Value side8_96318 = c[3]; 
return ({ const Value t229996 = l_96315; ({ const Value t229997[] = {Value(function(w16115, "", 1, {side8_96318, X_96316, D11_96317}, 2))}; invoke(t229996, NM(73), SITE(143814), t229997, uint32_t(1)); }); });
}
// function 131426
Value w16178(const Call& c) { (void)c;   const Value T6_96745 = c.fn->held_()[0]; const double m3_96751 = num(c.fn->held_()[1]); const Value x_96757 = c.fn->held_()[2]; const double O2_96752 = num(c.fn->held_()[3]);  Value z_96758 = c[0]; 
return ({ const Value t230628 = T6_96745; ({ const Value t230629[] = {add(Value(m3_96751), x_96757), add(Value(O2_96752), z_96758)}; invoke(t230628, NM(145), SITE(144115), t230629, uint32_t(2)); }); });
}
// mixc9 132305
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97204 = c[0]; Value b_97205 = c[1]; Value t_97206 = c[2]; 
return listed({({ const Value t231173[] = {element(a2_97204, 0.0), element(b_97205, 0.0), t_97206}; call(G.mix3_265, undefined, t231173, uint32_t(3)); }), ({ const Value t231174[] = {element(a2_97204, 1.0), element(b_97205, 1.0), t_97206}; call(G.mix3_265, undefined, t231174, uint32_t(3)); }), ({ const Value t231175[] = {element(a2_97204, 2.0), element(b_97205, 2.0), t_97206}; call(G.mix3_265, undefined, t231175, uint32_t(3)); })});
}
// hut8 134454
double f16412(Value a2_98219, double d_98220, double i_98221, Value o_98222, Value h4_98158, Value K2_98144, Value WALLS_98153, Value n3_98148, bool L5_98149, Value PAINTS2_98154, Value near14_98146) { if (missing(o_98222)) o_98222 = Value(object()); 
double w_98223 = (5.4 + (2.4 * num(({ const Value t233673[] = {Value(i_98221), Value(1.0)}; call(h4_98158, undefined, t233673, uint32_t(2)); })))); double y_98224 = (2.75 + (0.5 * num(({ const Value t233674[] = {Value(i_98221), Value(2.0)}; call(h4_98158, undefined, t233674, uint32_t(2)); }))));
(void)({ const Value t233675 = K2_98144; ({ const Value t233676[] = {a2_98219, Value(d_98220), Value(w_98223), Value(y_98224), element(WALLS_98153, Jmod(((((num(n3_98148) * 2.0) + i_98221) + (L5_98149 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_98154, Jmod(num(add(add(n3_98148, Value((i_98221 * 2.0))), Value(10.0))), 5.0)), o_98222}; invoke(t233675, NM(1545), SITE(145675), t233676, uint32_t(7)); }); });
if (truthy(({ const Value t233677 = get(o_98222, NM(579), SITE(145676)); !truthy(t233677) ? t233677 : Value(less(near14_98146, Value(0.2), 1)); }))) {
(void)f16411(a2_98219, w_98223, d_98220, (y_98224 + 0.1), get(o_98222, NM(579), SITE(145677)), h4_98158, near14_98146, K2_98144);
}
return w_98223;
}
// function 134553
Value w16416(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98241 = c.fn->held_()[0]; const Value K2_98233 = c.fn->held_()[1]; const Value wallc_98237 = c.fn->held_()[2]; const Value ZONES_98239 = c.fn->held_()[3];  Value x_98244 = c[0]; Value i_98245 = c[1]; 
if (less(x_98244, end2_98241, 1)) {
return undefined;
}
for (Walk t233808(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233808.next();) { const Value t233809 = listOf(t233808.now()); Value d_98246 = element(t233809, 0.0); Value w_98247 = element(t233809, 1.0);
{
(void)({ const Value t233810 = K2_98233; ({ const Value t233811[] = {x_98244, d_98246}; invoke(t233810, NM(81), SITE(145749), t233811, uint32_t(2)); }); });
(void)({ const Value t233812 = K2_98233; ({ const Value t233813[] = {Value((num(x_98244) - (num(w_98247) / 2.0))), add(x_98244, Value((num(w_98247) / 2.0))), d_98246, add(d_98246, w_98247), Value(0.0), get(get(K2_98233, NM(1903), SITE(145750)), NM(491), SITE(145751)), wallc_98237}; invoke(t233812, NM(488), SITE(145752), t233813, uint32_t(7)); }); });
if (less(d_98246, Value(7.0), 0)) {
{
(void)({ const Value t233814 = K2_98233; ({ const Value t233815[] = {Value(((num(x_98244) - (num(w_98247) / 2.0)) - 0.01)), add(add(x_98244, Value((num(w_98247) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_98246) - 0.012)), f16415(x_98244, ZONES_98239)}; invoke(t233814, NM(568), SITE(145753), t233815, uint32_t(6)); }); });
(void)({ const Value t233816 = K2_98233; ({ const Value t233817[] = {Value(((num(x_98244) - (num(w_98247) / 2.0)) - 0.012)), d_98246, add(d_98246, w_98247), Value(0.12), Value(1.25), ({ const Value t233818[] = {f16415(x_98244, ZONES_98239), Value(0.9)}; call(G.dim10_4391, undefined, t233818, uint32_t(2)); })}; invoke(t233816, NM(271), SITE(145754), t233817, uint32_t(6)); }); });
}
}
if (less(d_98246, Value(1.0), 0)) {
{
Value t_98248 = ({ const Value t233819 = Value(toStr(Value(Jmod((Jmod(num(i_98245), 100.0) + 100.0), 100.0)))); ({ const Value t233820[] = {Value(2.0), TX(10)}; invoke(t233819, NM(1203), SITE(145755), t233820, uint32_t(2)); }); });
(void)({ const Value t233821 = K2_98233; ({ const Value t233822[] = {t_98248, x_98244, Value(1.42), Value((num(d_98246) - 0.015)), Value(0.34), get(G.C2_4392, NM(559), SITE(145756))}; invoke(t233821, NM(1901), SITE(145757), t233822, uint32_t(6)); }); });
(void)({ const Value t233823 = K2_98233; ({ const Value t233824[] = {t_98248, Value(((num(x_98244) - (num(w_98247) / 2.0)) - 0.015)), Value(2.15), add(d_98246, Value((num(w_98247) / 2.0))), Value(0.4), get(G.C2_4392, NM(559), SITE(145758)), made(SHAPE(2270), {Value(1.0)})}; invoke(t233823, NM(1901), SITE(145759), t233824, uint32_t(7)); }); });
if ((less(x_98244, Value((-10.0)), 1) && less(x_98244, add(get(K2_98233, NM(514), SITE(145760)), Value(60.0)), 0))) {
{
{ double j_98249 = 0.0;
for (; (j_98249 < 4.0); (j_98249 = (j_98249 + 1.0))) {
{
(void)({ const Value t233826 = K2_98233; ({ const Value t233827[] = {Value((num(x_98244) - 0.62)), Value((({ double t233828 = (num(x_98244) - 0.02); (t233828 - (num(w_98247) / 2.0)); }) + 0.3)), Value((num(d_98246) - 0.1)), add(d_98246, Value(0.62)), Value((j_98249 * 0.22)), Value(((j_98249 * 0.22) + 0.2)), (truthy(double(i32(j_98249) & i32(1.0))) ? ({ const Value t233829[] = {get(G.C2_4392, NM(995), SITE(145761)), Value(1.35)}; call(G.dim10_4391, undefined, t233829, uint32_t(2)); }) : ({ const Value t233830[] = {get(G.C2_4392, NM(559), SITE(145762)), Value(0.82)}; call(G.dim10_4391, undefined, t233830, uint32_t(2)); }))}; invoke(t233826, NM(488), SITE(145763), t233827, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// asia 135854
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98438 = c[0]; 
return ({ Arr* t234122 = array(3); spread(t234122, (equal(get(R6_98438, NM(256), SITE(145969)), TX(2180)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t234122, (truthy(get(R6_98438, NM(1702), SITE(145970))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t234122, (truthy(get(R6_98438, NM(1703), SITE(145971))) ? G.FARS_4472 : Value(array()))); Value{t234122}; });
}
// zed 136265
Value w16521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98729 = c[0]; Value f3_98730 = c[1]; Value lat2_98731 = c[2]; 
return Value((less(side8_98729, Value(0.0), 0) ? (30.0 - num(lat2_98731)) : ((num(lat2_98731) - num(get(f3_98730, NM(770), SITE(146430)))) + 35.6)));
}
// glowed 136386
Value f16550(Value f3_98887, Value q2_98888, Value fine2_98875) { Globals& G = *now_; 
return ({ const Value t235015[] = {q2_98888, Value(({ double t235016 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98887, NM(103), SITE(146609))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t235016 + (truthy(fine2_98875) ? 0.0 : 0.1)); }))}; call(G.dim12_4489, undefined, t235015, uint32_t(2)); });
}
// function 136420
Value w16567(const Call& c) { (void)c;     Value f3_98919 = c[0]; 
return add(get(f3_98919, NM(770), SITE(146621)), Value(1.36));
}
// r0 136582
Value f16594(Value f3_99151) { 
return add(get(f3_99151, NM(770), SITE(146770)), Value(1.2));
}
Value w16594(const Call& c) { (void)c;  return Value(f16594(c[0])); }
// function 138480
Value w16820(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_100224 = c.fn->held_()[0];  Value c2_100225 = c[0]; 
Value f3_100226 = f4574(get(c2_100225, NM(1884), SITE(147950)), H7_100224);
if ((!truthy(lengthOf(get(f3_100226, NM(117), SITE(147951)), SITE(147952))) || !truthy(({ const Value t236893 = get(f3_100226, NM(117), SITE(147953)); ({ const Value t236894[] = {Value(function(w16821, "", 1, {}, 2))}; invoke(t236893, NM(73), SITE(147954), t236894, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236895 = get(get(c2_100225, NM(1884), SITE(147955)), NM(477), SITE(147956)); set(f3_100226, NM(477), t236895, SITE(147957)); t236895; });
(void)({ const Value t236896 = get(get(c2_100225, NM(1884), SITE(147958)), NM(308), SITE(147959)); set(f3_100226, NM(308), t236896, SITE(147960)); t236896; });
(void)({ const Value t236898 = ({ Value t236897 = get(c2_100225, NM(775), SITE(147961)); f4714(t236897, c2_100225, f3_100226, G.sheet4_4547, H7_100224); }); set(f3_100226, NM(1538), t236898, SITE(147962)); t236898; });
if (truthy(({ const Value t236899 = get(f3_100226, NM(117), SITE(147963)); ({ const Value t236900[] = {Value(function(w16822, "", 1, {}, 2))}; invoke(t236899, NM(73), SITE(147964), t236900, uint32_t(1)); }); }))) {
{

(void)({ const Value t236903 = ({ const Value t236901 = get(f3_100226, NM(117), SITE(147965)); ({ const Value t236902[] = {Value(function(w16824, "", 1, {}, 2))}; invoke(t236901, NM(70), SITE(147966), t236902, uint32_t(1)); }); }); set(f3_100226, NM(117), t236903, SITE(147967)); t236903; });
if (!truthy(({ const Value t236904 = get(f3_100226, NM(117), SITE(147968)); ({ const Value t236905[] = {Value(function(w16825, "", 1, {}, 2))}; invoke(t236904, NM(73), SITE(147969), t236905, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236907 = ({ Value t236906 = get(c2_100225, NM(775), SITE(147970)); f4714(t236906, c2_100225, f3_100226, G.sheet4_4547, H7_100224); }); set(f3_100226, NM(1538), t236907, SITE(147971)); t236907; });
}
}
for (Walk t236908(get(f3_100226, NM(117), SITE(147972))); t236908.next();) { Value s2_100233 = t236908.now();
for (Walk t236909(listed({s2_100233, get(s2_100233, NM(491), SITE(147973)), get(s2_100233, NM(1274), SITE(147974))})); t236909.next();) { Value q2_100234 = t236909.now();
if (truthy(q2_100234)) {
(void)({ const Value t236910 = get(q2_100234, NM(186), SITE(147975)); set(q2_100234, NM(1886), t236910, SITE(147976)); t236910; });
}
}
}
return f3_100226;
}
// constructor 138962
Value w16854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236926 = self; invoke(t236926, NM(1136), SITE(147989), nullptr, uint32_t(0)); });
return self;
}
// wallAt 139150
Value w16869(const Call& c) { (void)c;     Value c2_100296 = c[0]; Value u_100297 = c[1]; 
return Value(({ Value t236992 = ({ Value t236990 = get(c2_100296, NM(127), SITE(148028)); add(t236990, Value((0.28 * Jmin(1.0, (num(u_100297) / Jmax(0.02, num(get(c2_100296, NM(807), SITE(148029))))))))); }); Jmax(Jmax(num(t236992), (({ Value t236991 = get(c2_100296, NM(482), SITE(148030)); (num(t236991) - num(get(c2_100296, NM(116), SITE(148031)))); }) + 0.08)), 0.0); }));
}
// constructor 139213
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237005 = ({ const Value t237004[] = {Value((G.NS2_4580 * 9.0))}; construct(global(NM(205), SITE(148053)), t237004, uint32_t(1)); }); set(self, NM(863), t237005, SITE(148054)); t237005; });
(void)({ const Value t237007 = ({ const Value t237006[] = {Value((G.NK_4581 * 6.0))}; construct(global(NM(205), SITE(148055)), t237006, uint32_t(1)); }); set(self, NM(1204), t237007, SITE(148056)); t237007; });
(void)({ const Value t237009 = ({ const Value t237008[] = {Value((G.NB_4582 * 11.0))}; construct(global(NM(205), SITE(148057)), t237008, uint32_t(1)); }); set(self, NM(365), t237009, SITE(148058)); t237009; });
(void)({ const Value t237011 = ({ const Value t237010[] = {Value((G.NB_4582 * 3.0))}; construct(global(NM(205), SITE(148059)), t237010, uint32_t(1)); }); set(self, NM(883), t237011, SITE(148060)); t237011; });
(void)({ const Value t237013 = ({ const Value t237012[] = {Value((G.NM3_4583 * 4.0))}; construct(global(NM(205), SITE(148061)), t237012, uint32_t(1)); }); set(self, NM(1424), t237013, SITE(148062)); t237013; });
(void)({ const Value t237015 = ({ const Value t237014[] = {Value((G.NM3_4583 * 2.0))}; construct(global(NM(205), SITE(148063)), t237014, uint32_t(1)); }); set(self, NM(1510), t237015, SITE(148064)); t237015; });
(void)({ const double t237016 = 0.0; set(self, NM(522), Value(t237016), SITE(148065)); t237016; });
(void)({ const double t237017 = 0.0; set(self, NM(1), Value(t237017), SITE(148066)); t237017; });
(void)({ const double t237020 = ({ const double t237019 = ({ const double t237018 = 0.0; set(self, NM(3460), Value(t237018), SITE(148067)); t237018; }); set(self, NM(3461), Value(t237019), SITE(148068)); t237019; }); set(self, NM(2790), Value(t237020), SITE(148069)); t237020; });
(void)({ const Value t237022 = ({ const Value t237021[] = {Value(12.0)}; construct(global(NM(205), SITE(148070)), t237021, uint32_t(1)); }); set(self, NM(808), t237022, SITE(148071)); t237022; });
(void)({ const double t237023 = (-0.5); set(self, NM(505), Value(t237023), SITE(148072)); t237023; });
(void)({ const double t237024 = 0.0; set(self, NM(482), Value(t237024), SITE(148073)); t237024; });
return self;
}
// list 139678
Value w16889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100427 = Value(array()); Value t_100428 = get(self, NM(174), SITE(148294)); Value A3_100429 = get(self, NM(2205), SITE(148295)); Value stands5_100430 = Value(function(w16890, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1915), SITE(148296)))) {
return l_100427;
}
if (truthy(A3_100429)) {
(void)({ const Value t237435 = get(A3_100429, NM(425), SITE(148297)); ({ const Value t237436[] = {Value(function(w16891, "", 2, {A3_100429, l_100427, self}, 2))}; invoke(t237435, NM(21), SITE(148298), t237436, uint32_t(1)); }); });
}
for (Walk t237437(get(self, NM(1915), SITE(148299))); t237437.next();) { Value B14_100441 = t237437.now();
if ((!equal(B14_100441, A3_100429) && ({ Value t237441 = get(B14_100441, NM(91), SITE(148300)); !equal(t237441, ({ Value t237439; t237439 = ({ const Value t237440 = A3_100429; if (t237440.none()) goto L237438; get(t237440, NM(91), SITE(148301)); }); L237438: t237439; })); }))) {
(void)({ const Value t237442 = get(B14_100441, NM(425), SITE(148302)); ({ const Value t237443[] = {Value(function(w16892, "", 2, {l_100427, stands5_100430, B14_100441, t_100428, self}, 2))}; invoke(t237442, NM(21), SITE(148303), t237443, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1145), SITE(148304)), TX(600))) {
{
(void)({ const Value t237444 = l_100427; ({ const Value t237445[] = {made(SHAPE(2303), {TX(1496), Value(31.0), Value(9.4), Value((G.EL_4599 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2304), {TX(970), Value(4.0), Value(24.0), Value((G.ER_4600 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t237444, NM(2), SITE(148305), t237445, uint32_t(2)); }); });
(void)({ const Value t237446 = l_100427; ({ const Value t237447[] = {made(SHAPE(2305), {TX(2679), Value(2.0), Value(1.5), Value((G.EL_4599 - 0.95)), Value(0.34), Value(1.0), TX(1400), Value(1.0)})}; invoke(t237446, NM(2), SITE(148306), t237447, uint32_t(1)); }); });
{ double i_100444 = 0.0;
for (; (i_100444 < 3.0); (i_100444 = (i_100444 + 1.0))) {
(void)({ const Value t237449 = l_100427; ({ const Value t237450[] = {made(SHAPE(2306), {TX(1486), Value((20.0 + i_100444)), ({ Value t237453 = ({ Value t237451 = add(get(self, NM(81), SITE(148307)), Value(2.6)); add(t237451, Value((i_100444 * 0.8))); }); add(t237453, Value((0.3 * std::sin(({ double t237452 = (num(t_100428) * 0.3); (t237452 + i_100444); }))))); }), Value(({ double t237454 = (G.EL_4599 - 0.75); (t237454 - (0.3 * i_100444)); })), Value((truthy(double(i32(i_100444) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t237455[] = {Value(std::sin(({ double t237456 = (num(t_100428) * 1.3); (t237456 + (i_100444 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t237455, uint32_t(3)); })})}; invoke(t237449, NM(2), SITE(148308), t237450, uint32_t(1)); }); });
} }
}
}
return l_100427;
}
// calm_ 141447
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100769 = c[0]; Value side8_100770 = c[1]; Value o_100771 = c[2]; Value z_100772 = c[3]; 
Value f0_100773 = Value(function(w16979, "f0", 1, {side8_100770, z_100772, self}, 2)); Value k_100774 = (less(side8_100770, Value(0.0), 0) ? get(p_100769, NM(1859), SITE(148895)) : get(p_100769, NM(1503), SITE(148896)));
if ((!less(k_100774, Value(0.00002), 1) || less(o_100771, Value(80.0), 0))) {
return ({ const Value t238194[] = {get(p_100769, NM(103), SITE(148897))}; call(f0_100773, undefined, t238194, uint32_t(1)); });
}
double b0_100775 = std::fabs(num(({ const Value t238195[] = {p_100769, Value((num(side8_100770) * num(o_100771)))}; call(G.bow2_4175, undefined, t238195, uint32_t(2)); }))); double r0_100776 = ((b0_100775 * num(k_100774)) / 0.9); double out10_100777 = (truthy(get(self, NM(548), SITE(148898))) ? 0.0 : ({ Value t238198 = ({ const Value t238196[] = {Value(r0_100776), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t238196, uint32_t(3)); }); Jmax(num(t238198), num(({ const Value t238197[] = {Value((num(o_100771) - b0_100775)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t238197, uint32_t(3)); }))); })); Value H8_100778 = ((out10_100777 > 0.0) ? ({ const Value t238199[] = {Value((num(({ const Value t238200 = get(self, NM(4), SITE(148899)); ({ const Value t238201[] = {get(p_100769, NM(103), SITE(148900))}; invoke(t238200, NM(42), SITE(148901), t238201, uint32_t(1)); }); })) - 8.0)), ({ const Value t238202 = self; ({ const Value t238203[] = {get(p_100769, NM(103), SITE(148902)), o_100771}; invoke(t238202, NM(3487), SITE(148903), t238203, uint32_t(2)); }); }), Value(({ Value t238206 = ({ const Value t238204[] = {Value(r0_100776), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t238204, uint32_t(3)); }); Jmax(num(t238206), num(({ const Value t238205[] = {Value((num(o_100771) - b0_100775)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t238205, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238199, uint32_t(3)); }) : Value(0.0));
Value u_100780 = ({ const Value t238207[] = {Value((num(k_100774) * std::fabs(num(({ const Value t238208[] = {p_100769, o_100771}; call(G.bow2_4175, undefined, t238208, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t238207, uint32_t(3)); });
if (less(u_100780, Value(0.02), 0)) {
return f16980(get(p_100769, NM(103), SITE(148904)), f0_100773, out10_100777, H8_100778);
}
double W9_100781 = (num(u_100780) * Jmin(620.0, (0.8 / num(k_100774))));
Value at__100782 = ({ Value t238213 = get(p_100769, NM(103), SITE(148905)); add(t238213, Value((truthy(get(self, NM(548), SITE(148908))) ? 0.0 : ({ double t238212 = ((num(u_100780) * num(({ const Value t238209[] = {o_100771, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t238209, uint32_t(3)); }))) * 0.7); (t238212 * num(({ const Value t238210 = self; ({ const Value t238211[] = {get(p_100769, NM(103), SITE(148906)), o_100771}; invoke(t238210, NM(2647), SITE(148907), t238211, uint32_t(2)); }); }))); })))); });
double a2_100783 = 0.0; double n3_100784 = 0.0;
{ double e_100789 = (-3.0);
for (; (e_100789 <= 3.0); (e_100789 = (e_100789 + 1.0))) {
{
double g_100790 = (1.0 - (std::fabs(e_100789) / 4.5));
(void)(a2_100783 = ({ double t238215 = a2_100783; (t238215 + (g_100790 * num(f16980(add(at__100782, Value(((e_100789 * W9_100781) / 3.0))), f0_100773, out10_100777, H8_100778)))); }));
(void)(n3_100784 = (n3_100784 + g_100790));
}
} }
(void)(a2_100783 = ({ double t238216 = a2_100783; (t238216 / n3_100784); }));
double v_100785 = (truthy(get(self, NM(548), SITE(148909))) ? 0.0 : (num(u_100780) * num(({ const Value t238217[] = {o_100771, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t238217, uint32_t(3)); }))));
if ((v_100785 > 0.0)) {
{
Value sd_100791 = get(get(self, NM(4), SITE(148910)), NM(516), SITE(148911)); double q2_100792 = ({ double t238220 = (26.0 * num(({ const Value t238218[] = {sd_100791, Value(633.0), Value((num(o_100771) / 830.0)), Value((num(get(p_100769, NM(103), SITE(148912))) / 210.0))}; call(G.noise2_270, undefined, t238218, uint32_t(4)); }))); (t238220 + (13.0 * num(({ const Value t238219[] = {sd_100791, Value(634.0), Value((num(o_100771) / 390.0)), Value((num(get(p_100769, NM(103), SITE(148913))) / 90.0))}; call(G.noise2_270, undefined, t238219, uint32_t(4)); })))); });
(void)(a2_100783 = ({ double t238223 = a2_100783; (t238223 + (v_100785 * ((q2_100792 > 0.0) ? q2_100792 : (q2_100792 * num(({ const Value t238221 = get(self, NM(104), SITE(148914)); ({ const Value t238222[] = {get(p_100769, NM(103), SITE(148915)), Value(100.0)}; invoke(t238221, NM(3274), SITE(148916), t238222, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100783);
}
// rowAt 141532
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100830 = c[0]; Value side8_100831 = c[1]; Value j_100832 = c[2]; 
double n3_100833 = (less(side8_100831, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100834 = element(element(get(q2_100830, NM(140), SITE(149006)), n3_100833), j_100832);
if (!equal(h4_100834, ({ 0.0; undefined; }))) {
return h4_100834;
}
if (truthy(({ const Value t238326 = get(q2_100830, NM(319), SITE(149007)); !truthy(t238326) ? t238326 : Value(less(j_100832, get(q2_100830, NM(57), SITE(149008)), 3)); }))) {
{
Value y02_100842 = ({ const Value t238327 = self; ({ const Value t238328[] = {get(q2_100830, NM(319), SITE(149009)), side8_100831, j_100832}; invoke(t238327, NM(3491), SITE(149010), t238328, uint32_t(3)); }); }); Value y12_100843 = ({ const Value t238329 = self; ({ const Value t238330[] = {get(q2_100830, NM(320), SITE(149011)), side8_100831, j_100832}; invoke(t238329, NM(3491), SITE(149012), t238330, uint32_t(3)); }); });
(void)({ const Value t238332 = q2_100830; Value t238331 = get(t238332, NM(124), SITE(149013)); if (!truthy(t238331)) { t238331 = ({ const Value t238333 = self; ({ const Value t238334[] = {get(q2_100830, NM(103), SITE(149015)), get(q2_100830, NM(143), SITE(149016))}; invoke(t238333, NM(178), SITE(149017), t238334, uint32_t(2)); }); }); set(t238332, NM(124), t238331, SITE(149014)); } t238331; });
(void)({ Value t238337 = element(get(q2_100830, NM(61), SITE(149023)), n3_100833); ({ const Value t238336 = ({ const Value t238335[] = {element(element(get(get(q2_100830, NM(319), SITE(149018)), NM(61), SITE(149019)), n3_100833), j_100832), element(element(get(get(q2_100830, NM(320), SITE(149020)), NM(61), SITE(149021)), n3_100833), j_100832), get(q2_100830, NM(125), SITE(149022))}; call(G.mix3_265, undefined, t238335, uint32_t(3)); }); put(t238337, j_100832, t238336); t238336; }); });
return ({ Value t238340 = element(get(q2_100830, NM(140), SITE(149025)), n3_100833); ({ const Value t238339 = ({ const Value t238338[] = {y02_100842, y12_100843, get(q2_100830, NM(125), SITE(149024))}; call(G.mix3_265, undefined, t238338, uint32_t(3)); }); put(t238340, j_100832, t238339); t238339; }); });
}
}
if (truthy(({ const Value t238341 = get(q2_100830, NM(725), SITE(149026)); !truthy(t238341) ? t238341 : element(G.MORE_4710, j_100832); }))) {
{
const Value t238342 = listOf(element(G.MORE_4710, j_100832)); Value a2_100844 = element(t238342, 0.0); Value b_100845 = element(t238342, 1.0); Value u_100846 = element(t238342, 2.0); Value y02_100847 = ({ const Value t238343 = self; ({ const Value t238344[] = {q2_100830, side8_100831, a2_100844}; invoke(t238343, NM(3491), SITE(149027), t238344, uint32_t(3)); }); }); Value y12_100848 = ({ const Value t238345 = self; ({ const Value t238346[] = {q2_100830, side8_100831, b_100845}; invoke(t238345, NM(3491), SITE(149028), t238346, uint32_t(3)); }); });
(void)({ Value t238349 = element(get(q2_100830, NM(61), SITE(149031)), n3_100833); ({ const Value t238348 = ({ const Value t238347[] = {element(element(get(q2_100830, NM(61), SITE(149029)), n3_100833), a2_100844), element(element(get(q2_100830, NM(61), SITE(149030)), n3_100833), b_100845), u_100846}; call(G.mix3_265, undefined, t238347, uint32_t(3)); }); put(t238349, j_100832, t238348); t238348; }); });
return ({ Value t238352 = element(get(q2_100830, NM(140), SITE(149032)), n3_100833); ({ const Value t238351 = ({ const Value t238350[] = {y02_100847, y12_100848, u_100846}; call(G.mix3_265, undefined, t238350, uint32_t(3)); }); put(t238352, j_100832, t238351); t238351; }); });
}
}
Value p_100835 = ({ const Value t238354 = q2_100830; Value t238353 = get(t238354, NM(124), SITE(149033)); if (!truthy(t238353)) { t238353 = ({ const Value t238355 = self; ({ const Value t238356[] = {get(q2_100830, NM(103), SITE(149035)), get(q2_100830, NM(143), SITE(149036))}; invoke(t238355, NM(178), SITE(149037), t238356, uint32_t(2)); }); }); set(t238354, NM(124), t238353, SITE(149034)); } t238353; }); Value cut3_100836 = ((equal(j_100832, Value(2.0)) && !truthy(get(self, NM(548), SITE(149040)))) ? ({ const Value t238357[] = {get(self, NM(4), SITE(149038)), get(p_100835, NM(103), SITE(149039))}; call(G.front5_4357, undefined, t238357, uint32_t(2)); }) : null); Value d_100837 = (!equal(cut3_100836, null) ? ({ const Value t238358[] = {cut3_100836}; call(G.wing3_4356, undefined, t238358, uint32_t(1)); }) : element(get(q2_100830, NM(1084), SITE(149041)), j_100832)); Value e_100838 = (less(side8_100831, Value(0.0), 0) ? get(p_100835, NM(768), SITE(149042)) : get(p_100835, NM(774), SITE(149043)));
(void)({ Value t238361 = element(get(q2_100830, NM(61), SITE(149044)), n3_100833); ({ const double t238360 = std::fabs(num(({ const Value t238359[] = {p_100835, Value((num(side8_100831) * num(add(e_100838, d_100837))))}; call(G.bow2_4175, undefined, t238359, uint32_t(2)); }))); put(t238361, j_100832, Value(t238360)); t238360; }); });
Value M7_100839 = ({ const Value t238366 = get(self, NM(548), SITE(149045)); !truthy(t238366) ? t238366 : (({ Value t238365 = get(q2_100830, NM(1424), SITE(149052)); equal(t238365, ({ 0.0; undefined; })); }) ? ({ const Value t238364 = ({ const Value t238362 = get(self, NM(548), SITE(149046)); ({ const Value t238363[] = {get(p_100835, NM(103), SITE(149047)), get(p_100835, NM(103), SITE(149048))}; invoke(t238362, NM(450), SITE(149049), t238363, uint32_t(2)); }); }); set(q2_100830, NM(1424), t238364, SITE(149050)); t238364; }) : get(q2_100830, NM(1424), SITE(149051))); }); Value z_100840 = ({ const Value t238367 = self; ({ const Value t238368[] = {p_100835, Value((num(side8_100831) * num(add(e_100838, d_100837))))}; invoke(t238367, NM(776), SITE(149053), t238368, uint32_t(2)); }); });
Value y_100841 = (truthy(({ const bool t238373 = (less(j_100832, Value(2.0), 0) && !truthy(({ const Value t238371[] = {get(self, NM(4), SITE(149056)), get(p_100835, NM(103), SITE(149057))}; call(G.at12_4212, undefined, t238371, uint32_t(2)); }))); !t238373 ? Value(t238373) : ({ const Value t238372 = M7_100839; truthy(t238372) ? t238372 : Value(!truthy(get(p_100835, NM(1797), SITE(149058)))); }); })) ? Value((num(get(p_100835, NM(552), SITE(149054))) - 0.02)) : ({ const Value t238369 = self; ({ const Value t238370[] = {q2_100830, side8_100831, j_100832, p_100835, add(e_100838, d_100837), z_100840}; invoke(t238369, NM(423), SITE(149055), t238370, uint32_t(6)); }); }));
if (truthy(M7_100839)) {
(void)(y_100841 = (truthy(get(p_100835, NM(1797), SITE(149063))) ? ({ const Value t238374 = get(self, NM(548), SITE(149059)); ({ const Value t238375[] = {M7_100839, p_100835, z_100840, d_100837, y_100841}; invoke(t238374, NM(1469), SITE(149060), t238375, uint32_t(5)); }); }) : ({ const Value t238376 = get(self, NM(548), SITE(149061)); ({ const Value t238377[] = {M7_100839, p_100835, d_100837, y_100841}; invoke(t238376, NM(627), SITE(149062), t238377, uint32_t(4)); }); })));
}
if (truthy(({ const bool t238378 = less(get(q2_100830, NM(302), SITE(149064)), Value(0.0), 1); !t238378 ? Value(t238378) : element(G.MORE_4710, j_100832); }))) {
{
const Value t238379 = listOf(element(G.MORE_4710, j_100832)); Value a2_100849 = element(t238379, 0.0); Value b_100850 = element(t238379, 1.0); Value u_100851 = element(t238379, 2.0);
(void)(y_100841 = ({ const Value t238380[] = {y_100841, ({ const Value t238381[] = {({ const Value t238382 = self; ({ const Value t238383[] = {q2_100830, side8_100831, a2_100849}; invoke(t238382, NM(3491), SITE(149065), t238383, uint32_t(3)); }); }), ({ const Value t238384 = self; ({ const Value t238385[] = {q2_100830, side8_100831, b_100850}; invoke(t238384, NM(3491), SITE(149066), t238385, uint32_t(3)); }); }), u_100851}; call(G.mix3_265, undefined, t238381, uint32_t(3)); }), get(q2_100830, NM(302), SITE(149067))}; call(G.mix3_265, undefined, t238380, uint32_t(3)); }));
(void)({ Value t238389 = element(get(q2_100830, NM(61), SITE(149072)), n3_100833); ({ const Value t238388 = ({ const Value t238386[] = {element(element(get(q2_100830, NM(61), SITE(149068)), n3_100833), j_100832), ({ const Value t238387[] = {element(element(get(q2_100830, NM(61), SITE(149069)), n3_100833), a2_100849), element(element(get(q2_100830, NM(61), SITE(149070)), n3_100833), b_100850), u_100851}; call(G.mix3_265, undefined, t238387, uint32_t(3)); }), get(q2_100830, NM(302), SITE(149071))}; call(G.mix3_265, undefined, t238386, uint32_t(3)); }); put(t238389, j_100832, t238388); t238388; }); });
}
}
return ({ Value t238391 = element(get(q2_100830, NM(140), SITE(149073)), n3_100833); ({ const Value t238390 = y_100841; put(t238391, j_100832, t238390); t238390; }); });
}
// work 142812
Value w17208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102098 = c[0]; Value most2_102099 = c[1]; Value t240813 = c[2]; if (t240813.undef()) t240813 = Value(7.0); Value budget_102100 = t240813; Value t240814 = c[3]; if (t240814.undef()) t240814 = Value(0.0); Value lead_102101 = t240814; 
Value t0_102102 = ({ const Value t240815 = global(NM(218), SITE(151174)); invoke(t240815, NM(219), SITE(151175), nullptr, uint32_t(0)); });
Value n3_102103 = ({ const Value t240816 = get(self, NM(268), SITE(151176)); ({ const Value t240817[] = {Value(8.0)}; invoke(t240816, NM(1552), SITE(151177), t240817, uint32_t(1)); }); });
if (truthy(get(self, NM(548), SITE(151178)))) {
{
(void)(n3_102103 = ({ Value t240820 = n3_102103; add(t240820, ({ const Value t240818 = get(self, NM(548), SITE(151179)); ({ const Value t240819[] = {self, s2_102098, Value((num(budget_102100) * 0.7))}; invoke(t240818, NM(1296), SITE(151180), t240819, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t240821 = global(NM(218), SITE(151181)); invoke(t240821, NM(219), SITE(151182), nullptr, uint32_t(0)); })) - num(t0_102102))), budget_102100, 1)) {
return n3_102103;
}
}
}
for (Walk t240822(({ const Value t240823 = get(self, NM(450), SITE(151183)); invoke(t240823, NM(1419), SITE(151184), nullptr, uint32_t(0)); })); t240822.next();) { Value q2_102105 = t240822.now();
if ((((!truthy(get(q2_102105, NM(1818), SITE(151185))) && !truthy(({ const Value t240825 = get(get(self, NM(4), SITE(151186)), NM(457), SITE(151187)); !truthy(t240825) ? t240825 : ({ const Value t240824[] = {get(self, NM(4), SITE(151188)), add(get(q2_102105, NM(103), SITE(151189)), Value(50.0))}; call(G.near10_4628, undefined, t240824, uint32_t(2)); }); }))) && ({ Value t240827 = ({ Value t240826 = get(q2_102105, NM(103), SITE(151190)); add(t240826, Value(G.PIECE_4692)); }); less(t240827, Value(((num(s2_102098) - 10.0) + Jmin(0.0, num(lead_102101)))), 1); })) && ((num(get(q2_102105, NM(103), SITE(151191))) - num(s2_102098)) < (330.0 + Jmax(0.0, num(lead_102101)))))) {
{
(void)({ const bool t240828 = true; set(q2_102105, NM(1818), Value(t240828), SITE(151192)); t240828; });
(void)({ const Value t240829 = get(self, NM(1064), SITE(151193)); ({ const Value t240830[] = {self, q2_102105, G.NEARD_4707, made(SHAPE(2339), {({ const Value t240833 = ({ const Value t240831 = get(q2_102105, NM(100), SITE(151194)); ({ const Value t240832[] = {Value(function(w17209, "", 1, {}, 2))}; invoke(t240831, NM(70), SITE(151195), t240832, uint32_t(1)); }); }); ({ const Value t240834[] = {(truthy(get(self, NM(548), SITE(151200))) ? ({ const Value t240835 = get(self, NM(548), SITE(151196)); ({ const Value t240836[] = {get(q2_102105, NM(103), SITE(151197)), add(get(q2_102105, NM(103), SITE(151198)), Value(100.0))}; invoke(t240835, NM(1818), SITE(151199), t240836, uint32_t(2)); }); }) : Value(array()))}; invoke(t240833, NM(358), SITE(151201), t240834, uint32_t(1)); }); }), ({ const Value t240837 = get(q2_102105, NM(100), SITE(151202)); ({ const Value t240838[] = {Value(function(w17210, "", 1, {}, 2))}; invoke(t240837, NM(70), SITE(151203), t240838, uint32_t(1)); }); }), ({ const Value t240839 = get(q2_102105, NM(100), SITE(151204)); ({ const Value t240840[] = {Value(function(w17211, "", 1, {}, 2))}; invoke(t240839, NM(70), SITE(151205), t240840, uint32_t(1)); }); })})}; invoke(t240829, NM(222), SITE(151206), t240830, uint32_t(4)); }); });
if ((less((n3_102103 = Value((num(n3_102103) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240841 = global(NM(218), SITE(151207)); invoke(t240841, NM(219), SITE(151208), nullptr, uint32_t(0)); })) - num(t0_102102))), budget_102100, 1))) {
return n3_102103;
}
}
}
}
Value all6_102104 = Value(array());
for (Walk t240842(({ const Value t240843 = get(self, NM(450), SITE(151209)); invoke(t240843, NM(1419), SITE(151210), nullptr, uint32_t(0)); })); t240842.next();) { Value q2_102109 = t240842.now();
for (Walk t240844(get(q2_102109, NM(637), SITE(151211))); t240844.next();) { Value i_102110 = t240844.now();
{
if (truthy(get(i_102110, NM(1891), SITE(151212)))) {
continue;
}
double d_102111 = (num(get(i_102110, NM(481), SITE(151213))) - num(s2_102098)); Value want_102112 = (truthy(({ Value t240847; t240847 = ({ const Value t240848 = get(i_102110, NM(778), SITE(151217)); if (t240848.none()) goto L240846; get(t240848, NM(3132), SITE(151218)); }); L240846: t240847; })) ? get(i_102110, NM(677), SITE(151214)) : ({ const Value t240845[] = {Value(Jmax(num((equal(get(i_102110, NM(83), SITE(151216)), TX(272)) ? get(i_102110, NM(522), SITE(151215)) : Value(0.0))), (d_102111 - Jmax(0.0, num(lead_102101)))))}; call(G.levelAt_4705, undefined, t240845, uint32_t(1)); }));
if (truthy(({ const bool t240852 = (d_102111 < Jmin((-60.0), num(lead_102101))); t240852 ? Value(t240852) : ({ const Value t240851 = ({ const Value t240849 = get(i_102110, NM(862), SITE(151219)); !truthy(t240849) ? t240849 : Value(less(get(i_102110, NM(677), SITE(151220)), want_102112, 3)); }); !truthy(t240851) ? t240851 : Value(!truthy(({ const Value t240850 = get(i_102110, NM(584), SITE(151221)); !truthy(t240850) ? t240850 : Value((d_102111 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240853 = all6_102104; ({ const Value t240854[] = {listed({Value(({ double t240857 = (truthy(get(i_102110, NM(862), SITE(151224))) ? (less(get(i_102110, NM(677), SITE(151222)), want_102112, 0) ? 300.0 : 2500.0) : ({ double t240855 = (equal(get(i_102110, NM(83), SITE(151223)), TX(629)) ? 60.0 : 0.0); (t240855 + (((d_102111 < 0.0) && less(lead_102101, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240857 + (std::fabs(d_102111) * (truthy(({ const Value t240856 = get(i_102110, NM(862), SITE(151225)); !truthy(t240856) ? t240856 : Value(less(get(i_102110, NM(677), SITE(151226)), want_102112, 0)); })) ? 0.5 : 1.0))); })), i_102110, q2_102109, (truthy(get(i_102110, NM(862), SITE(151228))) ? Value(Jmax(num(want_102112), num(get(i_102110, NM(677), SITE(151227))))) : want_102112)})}; invoke(t240853, NM(2), SITE(151229), t240854, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240858 = all6_102104; ({ const Value t240859[] = {Value(function(w17212, "", 2, {}, 2))}; invoke(t240858, NM(78), SITE(151230), t240859, uint32_t(1)); }); });
for (Walk t240860(all6_102104); t240860.next();) { const Value t240861 = listOf(t240860.now()); Value i_102115 = element(t240861, 1.0); Value q2_102116 = element(t240861, 2.0); Value l_102117 = element(t240861, 3.0);
{
if ((less(n3_102103, most2_102099, 3) || less(Value((num(({ const Value t240862 = global(NM(218), SITE(151231)); invoke(t240862, NM(219), SITE(151232), nullptr, uint32_t(0)); })) - num(t0_102102))), budget_102100, 1))) {
break;
}
(void)({ const Value t240863 = self; ({ const Value t240864[] = {i_102115, q2_102116, l_102117}; invoke(t240863, NM(1463), SITE(151233), t240864, uint32_t(3)); }); });
(n3_102103 = Value((num(n3_102103) + 1.0)));
}
}
(void)({ const double t240866 = Jmax(0.0, ({ Value t240865 = lengthOf(all6_102104, SITE(151234)); (num(t240865) - num(n3_102103)); })); set(self, NM(1721), Value(t240866), SITE(151235)); t240866; });
return n3_102103;
}
// place 143424
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102665 = c[0]; 
Value g_102666 = ({ const Value t241982 = get(self, NM(3404), SITE(152516)); ({ const Value t241983[] = {i_102665, Value(4.6)}; invoke(t241982, NM(1621), SITE(152517), t241983, uint32_t(2)); }); }); Value d_102667 = ({ Value t241984 = G.OVER3_4724; element(t241984, get(g_102666, NM(603), SITE(152518))); });
if (equal(d_102667, ({ 0.0; undefined; }))) {
return g_102666;
}
Value w_102668 = get(get(self, NM(268), SITE(152519)), NM(4), SITE(152520)); const Value t241987 = listOf(({ const Value t241985 = w_102668; ({ const Value t241986[] = {get(g_102666, NM(103), SITE(152521))}; invoke(t241985, NM(658), SITE(152522), t241986, uint32_t(1)); }); })); Value a2_102669 = element(t241987, 0.0); Value b_102670 = element(t241987, 1.0); Value R6_102671 = get(get(w_102668, NM(104), SITE(152523)), NM(649), SITE(152524));
if (!truthy(({ const Value t241988 = get(element(R6_102671, a2_102669), NM(676), SITE(152525)); truthy(t241988) ? t241988 : get(element(R6_102671, b_102670), NM(676), SITE(152526)); }))) {
return g_102666;
}
Value B14_102672 = ({ const Value t241989[] = {w_102668, get(g_102666, NM(103), SITE(152527))}; call(G.far3_1114, undefined, t241989, uint32_t(2)); }); Value r4_102673 = ({ const Value t241990[] = {get(g_102666, NM(516), SITE(152528)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241990, uint32_t(3)); }); Value z_102674 = (equal(get(g_102666, NM(603), SITE(152531)), TX(12364)) ? Value(Jmin(470.0, (num(B14_102672) * (0.5 + (0.14 * num(r4_102673)))))) : (equal(get(g_102666, NM(603), SITE(152530)), TX(12383)) ? ({ const Value t241991[] = {Value((150.0 + (230.0 * num(r4_102673)))), Value(150.0), Value(Jmax(150.0, (num(B14_102672) - 60.0)))}; call(G.clamp4_264, undefined, t241991, uint32_t(3)); }) : (equal(get(g_102666, NM(603), SITE(152529)), TX(12367)) ? Value(Jmax(300.0, num(add(B14_102672, Value(26.0))))) : add(B14_102672, d_102667))));
return (truthy(({ const bool t241994 = less(z_102674, Value(128.0), 0); t241994 ? Value(t241994) : ({ const Value t241993 = d_102667; !truthy(t241993) ? t241993 : Value(less(z_102674, Value(210.0), 0)); }); })) ? g_102666 : ({ Obj* t241992 = object(3); copyInto(t241992, g_102666); t241992->put(NM(522), z_102674); t241992->put(NM(1754), Value(1.0)); Value{t241992}; }));
}
// lifeOf 143510
Value w17293(const Call& c) { Globals& G = *now_; (void)c;     Value p_102693 = c[0]; 
return Value(({ Value t242130 = ({ const Value t242128[] = {Value((num(p_102693) / 0.16))}; call(G.soft7_4743, undefined, t242128, uint32_t(1)); }); (num(t242130) * num(({ const Value t242129[] = {Value(((1.0 - num(p_102693)) / 0.2))}; call(G.soft7_4743, undefined, t242129, uint32_t(1)); }))); }));
}
// function 145959
Value w17474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t243822; t243822 = ({ const Value t243823 = get(self, NM(145), SITE(154266)); if (t243823.none()) goto L243821; invoke(t243823, NM(3578), SITE(154267), nullptr, uint32_t(0)); }); L243821: t243822; });
(void)({ const Value t243824 = null; set(self, NM(145), t243824, SITE(154268)); t243824; });
Value s2_103404 = get(self, NM(544), SITE(154269));
if (truthy(s2_103404)) {
(void)({ const double t243825 = 0.0; set(s2_103404, NM(2989), Value(t243825), SITE(154270)); t243825; });
}
return undefined;
}
// toSim 146264
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103494 = c[0]; 
return ({ const Value t244146 = ({ const Value t244144 = G.RULES_4805; ({ const Value t244145[] = {Value(function(w17503, "", 1, {}, 2))}; invoke(t244144, NM(70), SITE(154564), t244145, uint32_t(1)); }); }); ({ const Value t244147[] = {Value(function(w17504, "", 1, {r4_103494}, 2))}; invoke(t244146, NM(16), SITE(154565), t244147, uint32_t(1)); }); });
}
// function 146515
Value w17536(const Call& c) { (void)c;   const Value x_103646 = c.fn->held_()[0]; const Value PX_103650 = c.fn->held_()[1]; const double r4_103648 = num(c.fn->held_()[2]);  Value X__103652 = c[0]; Value z__103653 = c[1]; 
return add(x_103646, Value(((num(({ const Value t244556[] = {X__103652, z__103653}; call(PX_103650, undefined, t244556, uint32_t(2)); })) - num(x_103646)) * r4_103648)));
}
// pt 146588
Value f17551(double u_103751, Value y_103752, Value v_103753, Value C7_103730, Value U2_103728, Value V5_103729) { 
return listed({({ Value t244688 = ({ Value t244687 = element(C7_103730, 0.0); add(t244687, Value((num(element(U2_103728, 0.0)) * u_103751))); }); add(t244688, Value((num(element(V5_103729, 0.0)) * num(v_103753)))); }), add(({ Value t244689 = element(C7_103730, 1.0); add(t244689, Value((num(element(U2_103728, 1.0)) * u_103751))); }), y_103752), ({ Value t244691 = ({ Value t244690 = element(C7_103730, 2.0); add(t244690, Value((num(element(U2_103728, 2.0)) * u_103751))); }); add(t244691, Value((num(element(V5_103729, 2.0)) * num(v_103753)))); })});
}
// spotOf 147162
Value w17600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104109 = c[0]; 
bool far8_104110 = less(get(a2_104109, NM(522), SITE(155703)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(155704)), NM(83), SITE(155705)), TX(55))) {
return (far8_104110 ? listed({get(a2_104109, NM(7), SITE(155706)), ((({ Value t245552 = get(a2_104109, NM(7), SITE(155710)); less(t245552, Value((num(get(G.WC_2131, NM(60), SITE(155711))) - 0.1)), 1); }) && ({ Value t245553 = get(a2_104109, NM(7), SITE(155712)); less(t245553, add(get(G.WC_2131, NM(129), SITE(155713)), Value(0.1)), 0); })) ? ({ const Value t245551[] = {get(a2_104109, NM(522), SITE(155707)), Value((num(get(G.WC_2131, NM(522), SITE(155708))) - 0.35))}; call(G.min11_4846, undefined, t245551, uint32_t(2)); }) : get(a2_104109, NM(522), SITE(155709)))}) : listed({get(a2_104109, NM(7), SITE(155714)), Value((30.0 - num(get(a2_104109, NM(522), SITE(155715)))))}));
}
return (far8_104110 ? listed({Value((-num(get(a2_104109, NM(7), SITE(155716))))), ({ const Value t245554[] = {Value((G.SHOP3_4461 - 0.35)), add(get(a2_104109, NM(522), SITE(155717)), Value(2.9))}; call(G.min11_4846, undefined, t245554, uint32_t(2)); })}) : listed({get(a2_104109, NM(7), SITE(155718)), ({ const Value t245555[] = {Value((G.SHOP3_4461 - 0.35)), Value(({ double t245563 = (30.0 - num(get(a2_104109, NM(522), SITE(155719)))); (t245563 + ({ Value t245562 = ({ const Value t245556 = self; ({ const Value t245557[] = {get(a2_104109, NM(7), SITE(155720))}; invoke(t245556, NM(1562), SITE(155721), t245557, uint32_t(1)); }); }); (num(t245562) * num(({ const Value t245558[] = {Value(1.0), ({ const Value t245559[] = {Value(0.0), Value((({ Value t245561 = add(({ const Value t245560[] = {get(a2_104109, NM(7), SITE(155722))}; call(G.verge_1754, undefined, t245560, uint32_t(1)); }), Value(1.6)); (num(t245561) - num(get(a2_104109, NM(522), SITE(155723)))); }) / 1.6))}; call(G.max11_4847, undefined, t245559, uint32_t(2)); })}; call(G.min11_4846, undefined, t245558, uint32_t(2)); }))); })); }))}; call(G.min11_4846, undefined, t245555, uint32_t(2)); })}));
}
// at19 147633
Value f17617(Value q2_104268, Value e_104262) { 
return listed({Value(({ Value t246017 = get(q2_104268, NM(7), SITE(156153)); (num(t246017) - num(element(e_104262, 0.0))); })), Value(({ Value t246018 = get(q2_104268, NM(8), SITE(156154)); (num(t246018) - num(element(e_104262, 1.0))); })), Value(({ Value t246019 = get(q2_104268, NM(522), SITE(156155)); (num(t246019) - num(element(e_104262, 2.0))); }))});
}
// function 147641
Value w17620(const Call& c) { (void)c;   const Value e_104262 = c.fn->held_()[0];  Value v_104274 = c[0]; Value i_104275 = c[1]; 
return Value((num(v_104274) - num(element(e_104262, i_104275))));
}
// spot 149134
Value w17732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104866 = c[0]; Value r4_104867 = c[1]; Value c2_104868 = c[2]; Value a2_104869 = c[3]; Value flat12_104870 = c[4]; 
Value l_104871 = get(self, NM(3641), SITE(157442)); Value i_104872 = get(self, NM(3645), SITE(157443));
if ((({ Value t247503 = add(i_104872, Value(54.0)); less(t247503, lengthOf(l_104871, SITE(157444)), 1); }) || less(a2_104869, Value(0.01), 0))) {
return undefined;
}
Value e_104873 = get(self, NM(287), SITE(157445)); double x_104874 = ({ Value t247504 = element(p_104866, 0.0); (num(t247504) - num(element(e_104873, 0.0))); }); double y_104875 = ({ Value t247505 = element(p_104866, 1.0); (num(t247505) - num(element(e_104873, 1.0))); }); double z_104876 = ({ Value t247506 = element(p_104866, 2.0); (num(t247506) - num(element(e_104873, 2.0))); });
if ((({ double t247507 = (x_104874 * num(element(get(self, NM(1823), SITE(157446)), 0.0))); (t247507 + (z_104876 * num(element(get(self, NM(1823), SITE(157447)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104877 = (truthy(flat12_104870) ? listed({r4_104867, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1600), SITE(157448)), 0.0)) * num(r4_104867))), Value(0.0), Value((num(element(get(self, NM(1600), SITE(157449)), 2.0)) * num(r4_104867)))})); Value Y_104878 = (truthy(flat12_104870) ? listed({Value(0.0), Value((num(element(flat12_104870, 1.0)) * num(r4_104867))), r4_104867}) : listed({Value(0.0), r4_104867, Value(0.0)}));
if (truthy(flat12_104870)) {
(void)({ const double t247508 = (num(element(flat12_104870, 0.0)) * num(r4_104867)); put(X_104877, Value(1.0), Value(t247508)); t247508; });
}
Value j_104879 = i_104872;
for (Walk t247509(G.CORN2_4982); t247509.next();) { const Value t247510 = listOf(t247509.now()); Value u_104880 = element(t247510, 0.0); Value v_104881 = element(t247510, 1.0);
{
(void)({ double t247514 = ({ const double t247512 = num(j_104879); j_104879 = Value((t247512 + 1.0)); t247512; }); ({ const double t247513 = ({ double t247511 = (x_104874 + (num(element(X_104877, 0.0)) * num(u_104880))); (t247511 + (num(element(Y_104878, 0.0)) * num(v_104881))); }); put(l_104871, Value(t247514), Value(t247513)); t247513; }); });
(void)({ double t247518 = ({ const double t247516 = num(j_104879); j_104879 = Value((t247516 + 1.0)); t247516; }); ({ const double t247517 = ({ double t247515 = (y_104875 + (num(element(X_104877, 1.0)) * num(u_104880))); (t247515 + (num(element(Y_104878, 1.0)) * num(v_104881))); }); put(l_104871, Value(t247518), Value(t247517)); t247517; }); });
(void)({ double t247522 = ({ const double t247520 = num(j_104879); j_104879 = Value((t247520 + 1.0)); t247520; }); ({ const double t247521 = ({ double t247519 = (z_104876 + (num(element(X_104877, 2.0)) * num(u_104880))); (t247519 + (num(element(Y_104878, 2.0)) * num(v_104881))); }); put(l_104871, Value(t247522), Value(t247521)); t247521; }); });
(void)({ const Value t247524 = u_104880; put(l_104871, Value(({ const double t247523 = num(j_104879); j_104879 = Value((t247523 + 1.0)); t247523; })), t247524); t247524; });
(void)({ const Value t247526 = v_104881; put(l_104871, Value(({ const double t247525 = num(j_104879); j_104879 = Value((t247525 + 1.0)); t247525; })), t247526); t247526; });
(void)({ double t247529 = ({ const double t247527 = num(j_104879); j_104879 = Value((t247527 + 1.0)); t247527; }); ({ const Value t247528 = element(c2_104868, 0.0); put(l_104871, Value(t247529), t247528); t247528; }); });
(void)({ double t247532 = ({ const double t247530 = num(j_104879); j_104879 = Value((t247530 + 1.0)); t247530; }); ({ const Value t247531 = element(c2_104868, 1.0); put(l_104871, Value(t247532), t247531); t247531; }); });
(void)({ double t247535 = ({ const double t247533 = num(j_104879); j_104879 = Value((t247533 + 1.0)); t247533; }); ({ const Value t247534 = element(c2_104868, 2.0); put(l_104871, Value(t247535), t247534); t247534; }); });
(void)({ const Value t247537 = a2_104869; put(l_104871, Value(({ const double t247536 = num(j_104879); j_104879 = Value((t247536 + 1.0)); t247536; })), t247537); t247537; });
}
}
(void)({ const Value t247538 = j_104879; set(self, NM(3645), t247538, SITE(157450)); t247538; });
return undefined;
}
// function 149458
Value w17757(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104954 = c.fn->held_()[0];   
return f4883(self, st6_104954);
}
// function 150581
Value w17878(const Call& c) { (void)c;   const Value cx_105781 = c.fn->held_()[0]; const Value D11_105748 = c.fn->held_()[1]; Box* q2_105745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105782 = num(c.fn->held_()[3]);  const Value t250288 = listOf(c[0]); Value X_105800 = element(t250288, 0.0); Value Y_105801 = element(t250288, 1.0); Value R7_105802 = element(t250288, 2.0); 
return listed({add(cx_105781, Value(({ double t250289 = (num(X_105800) - num(get(D11_105748, NM(7), SITE(160024)))); (t250289 * num(get(q2_105745->v, NM(152), SITE(160025)))); }))), Value((cy_105782 - ({ double t250290 = (num(Y_105801) - num(get(D11_105748, NM(8), SITE(160026)))); (t250290 * num(get(q2_105745->v, NM(152), SITE(160027)))); }))), Value((num(R7_105802) * num(get(q2_105745->v, NM(152), SITE(160028)))))});
}
// bead 151097
Value w17913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_106133 = c[0]; Value p_106134 = c[1]; Value k_106135 = c[2]; const Value t250915 = listOf(c[3]); Value low9_106136 = element(t250915, 0.0); Value sky3_106137 = element(t250915, 1.0); 
double x02_106138 = 99.0; double x12_106139 = (-99.0); double y02_106140 = 99.0; double y12_106141 = (-99.0);
for (Walk t250916(get(p_106134, NM(192), SITE(160490))); t250916.next();) { const Value t250917 = listOf(t250916.now()); Value a2_106146 = element(t250917, 0.0); Value b_106147 = element(t250917, 1.0);
{
(void)(x02_106138 = Jmin(x02_106138, num(a2_106146)));
(void)(x12_106139 = Jmax(x12_106139, num(a2_106146)));
(void)(y02_106140 = Jmin(y02_106140, num(b_106147)));
}
}
{ double a2_106148 = x02_106138;
for (; ({ double t250919 = a2_106148; (t250919 <= x12_106139); }); (void)(a2_106148 = (a2_106148 + 3.0))) {
(void)(y12_106141 = ({ double t250922 = y12_106141; Jmax(t250922, num(({ const Value t250920 = p_106134; ({ const Value t250921[] = {Value(a2_106148), Value(1.0)}; invoke(t250920, NM(159), SITE(160491), t250921, uint32_t(2)); }); }))); }));
} }
(void)(y12_106141 = ({ double t250923 = (y02_106140 + 1.0); Jmax(t250923, (y12_106141 + 1.0)); }));
Value c2_106142 = ({ const Value t250924 = global(NM(5), SITE(160492)); ({ const Value t250925[] = {TX(19)}; invoke(t250924, NM(41), SITE(160493), t250925, uint32_t(1)); }); }); double w_106143 = ({ double t250926 = x12_106139; (t250926 - x02_106138); }); double h4_106144 = ({ double t250927 = y12_106141; (t250927 - y02_106140); });
(void)({ const double t250928 = Jmax(1.0, std::ceil((w_106143 * num(k_106135)))); set(c2_106142, NM(29), Value(t250928), SITE(160494)); t250928; });
(void)({ const double t250929 = Jmax(1.0, std::ceil((h4_106144 * num(k_106135)))); set(c2_106142, NM(42), Value(t250929), SITE(160495)); t250929; });
Value x_106145 = ({ const Value t250930 = c2_106142; ({ const Value t250931[] = {TX(20)}; invoke(t250930, NM(43), SITE(160496), t250931, uint32_t(1)); }); });
(void)({ const Value t250932 = x_106145; ({ const Value t250933[] = {Value((num(get(c2_106142, NM(29), SITE(160497))) / w_106143)), Value((num(get(c2_106142, NM(42), SITE(160498))) / h4_106144))}; invoke(t250932, NM(188), SITE(160499), t250933, uint32_t(2)); }); });
(void)({ const Value t250934 = x_106145; ({ const Value t250935[] = {Value((-x02_106138)), Value((-y02_106140))}; invoke(t250934, NM(187), SITE(160500), t250935, uint32_t(2)); }); });
(void)({ const Value t250937 = ({ const Value t250936[] = {low9_106136, Value(0.42)}; call(G.css7_5008, undefined, t250936, uint32_t(2)); }); set(x_106145, NM(27), t250937, SITE(160501)); t250937; });
(void)({ const Value t250938 = x_106145; ({ const Value t250939[] = {element(P15_106133, 0.0)}; invoke(t250938, NM(204), SITE(160502), t250939, uint32_t(1)); }); });
(void)({ const Value t250941 = ({ const Value t250940[] = {sky3_106137, Value(0.85)}; call(G.css7_5008, undefined, t250940, uint32_t(2)); }); set(x_106145, NM(27), t250941, SITE(160503)); t250941; });
(void)({ const Value t250942 = x_106145; ({ const Value t250943[] = {element(P15_106133, 1.0)}; invoke(t250942, NM(204), SITE(160504), t250943, uint32_t(1)); }); });
return made(SHAPE(2448), {c2_106142, Value(x02_106138), Value(y02_106140), Value(w_106143), Value(h4_106144)});
}
// function 154212
Value w18117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107401 = c[0]; Value j_107402 = c[1]; 
Value own9_107403 = (truthy(({ const Value t254709 = get(self, NM(86), SITE(163584)); !truthy(t254709) ? t254709 : Value((equal(j_107402, Value(0.0)) || equal(j_107402, Value(5.0)))); })) ? get(self, NM(86), SITE(163583)) : element(m3_107401, 0.0)); Value t_107404 = (truthy(get(self, NM(372), SITE(163586))) ? ({ const Value t254710 = self; ({ const Value t254711[] = {own9_107403}; invoke(t254710, NM(372), SITE(163585), t254711, uint32_t(1)); }); }) : own9_107403);
return ((equal(element(t_107404, 0.0), TX(1791)) && less(lengthOf(t_107404, SITE(163589)), Value(6.0), 1)) ? add(TX(1791), ({ const Value t254714 = ({ const Value t254712 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t254713[] = {Value(function(w18118, "", 1, {t_107404}, 2))}; invoke(t254712, NM(16), SITE(163587), t254713, uint32_t(1)); }); }); ({ const Value t254715[] = {TX(2)}; invoke(t254714, NM(17), SITE(163588), t254715, uint32_t(1)); }); })) : own9_107403);
}
// function 154214
Value w18118(const Call& c) { (void)c;   const Value t_107404 = c.fn->held_()[0];  Value i_107405 = c[0]; 
return ({ const Value t254721 = ({ const Value t254719 = Value(Jmin(255.0, (Jround((num(({ const Value t254716[] = {({ const Value t254717 = t_107404; ({ const Value t254718[] = {i_107405, add(i_107405, Value(2.0))}; invoke(t254717, NM(74), SITE(163591), t254718, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163590)), undefined, t254716, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t254720[] = {Value(16.0)}; invoke(t254719, NM(1202), SITE(163592), t254720, uint32_t(1)); }); }); ({ const Value t254722[] = {Value(2.0), TX(10)}; invoke(t254721, NM(1203), SITE(163593), t254722, uint32_t(2)); }); });
}
// down 155079
Value w18183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2514), SITE(164667)))) {
{
(void)({ const Value t255873 = get(self, NM(2514), SITE(164668)); invoke(t255873, NM(2593), SITE(164669), nullptr, uint32_t(0)); });
(void)({ const Value t255874 = null; set(self, NM(2514), t255874, SITE(164670)); t255874; });
}
}
if (truthy(get(self, NM(159), SITE(164671)))) {
{
(void)({ const Value t255875 = TX(2); set(get(get(self, NM(159), SITE(164672)), NM(22), SITE(164673)), NM(3858), t255875, SITE(164674)); t255875; });
(void)({ const Value t255876 = null; set(self, NM(159), t255876, SITE(164675)); t255876; });
}
}
return undefined;
}
// gate3 155585
Value f18241(Value m3_108224, Value c2_108225, Value name_108226, Value dash_108227, Value X_108166, Value w_108129, Value x_108128, Value sky3_108150, Value ve_108170, double foot8_108212, Value wide4_108136, Value h4_108130, Value lane3_108168, Value f3_108135, Value t_108125, double eye5_108165, double k_108164) { Globals& G = *now_; 
double p_108228 = f18238(m3_108224, eye5_108165, k_108164);
if (((p_108228 < (-60.0)) || less(Value(p_108228), add(w_108129, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t257262 = c2_108225; set(x_108128, NM(289), t257262, SITE(166101)); t257262; });
(void)({ const double t257263 = 1.5; set(x_108128, NM(290), Value(t257263), SITE(166102)); t257263; });
(void)({ const Value t257264 = x_108128; ({ const Value t257265[] = {({ const Value t257266 = dash_108227; truthy(t257266) ? t257266 : Value(array()); })}; invoke(t257264, NM(445), SITE(166103), t257265, uint32_t(1)); }); });
(void)({ const Value t257267 = x_108128; invoke(t257267, NM(119), SITE(166104), nullptr, uint32_t(0)); });
(void)({ const Value t257268 = x_108128; ({ const Value t257269[] = {Value(p_108228), sky3_108150}; invoke(t257268, NM(326), SITE(166105), t257269, uint32_t(2)); }); });
(void)({ const Value t257270 = x_108128; ({ const Value t257271[] = {Value(p_108228), (truthy(ve_108170) ? Value(foot8_108212) : (truthy(wide4_108136) ? Value(Jmin(num(h4_108130), num(add(element(lane3_108168, 1.0), Value(24.0))))) : h4_108130))}; invoke(t257270, NM(276), SITE(166106), t257271, uint32_t(2)); }); });
(void)({ const Value t257272 = x_108128; invoke(t257272, NM(291), SITE(166107), nullptr, uint32_t(0)); });
(void)({ const Value t257273 = x_108128; ({ const Value t257274[] = {Value(array())}; invoke(t257273, NM(445), SITE(166108), t257274, uint32_t(1)); }); });
if (truthy(({ const Value t257277 = ({ const Value t257275 = wide4_108136; !truthy(t257275) ? t257275 : Value((((p_108228 + 5.0) < (num(get(f3_108135, NM(3879), SITE(166109))) - 8.0)) || ((p_108228 + 40.0) > ((num(w_108129) - num(get(f3_108135, NM(1683), SITE(166110)))) + 8.0)))); }); truthy(t257277) ? t257277 : Value(((!truthy(m3_108224) && equal(get(t_108125, NM(1913), SITE(166111)), Value(0.0))) && ({ Value t257276 = get(t_108125, NM(2634), SITE(166112)); !equal(t257276, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t257279 = ({ const Value t257278[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257278, uint32_t(2)); }); set(x_108128, NM(26), t257279, SITE(166113)); t257279; });
if (truthy(ve_108170)) {
(void)({ const Value t257280 = ve_108170; ({ const Value t257281[] = {x_108128, name_108226, Value((p_108228 + 5.0)), add(sky3_108150, Value(10.0)), get(G.C_30, NM(39), SITE(166114))}; invoke(t257280, NM(39), SITE(166115), t257281, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257282 = get(G.C_30, NM(211), SITE(166116)); set(x_108128, NM(27), t257282, SITE(166117)); t257282; });
(void)({ const Value t257283 = x_108128; ({ const Value t257284[] = {name_108226, Value((p_108228 + 5.0)), add(sky3_108150, Value(10.0))}; invoke(t257283, NM(33), SITE(166118), t257284, uint32_t(3)); }); });
}
}
return undefined;
}
// said 155810
Value w18246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108293 = c[0]; Value rival_108294 = c[1]; 
if (!truthy(rival_108294)) {
return Value(0.0);
}
(void)({ const Value t257346 = ({ const Value t257345[] = {Value(14.0)}; call(G.F_31, undefined, t257345, uint32_t(1)); }); set(x_108293, NM(26), t257346, SITE(166181)); t257346; });
return get(({ const Value t257347 = x_108293; ({ const Value t257348[] = {glue({TX(14105), get(rival_108294, NM(91), SITE(166182))})}; invoke(t257347, NM(28), SITE(166183), t257348, uint32_t(1)); }); }), NM(29), SITE(166184));
}
// function 156496
Value w18344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258127 = self; invoke(t258127, NM(3909), SITE(166947), nullptr, uint32_t(0)); });
}
// states 157282
Value w18409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108726 = c[0]; Value a2_108727 = c[1]; 
if (({ Value t258601 = element(a2_108727, 0.0); !equal(t258601, get(self, NM(80), SITE(167415))); })) {
return undefined;
}
Value age2_108728 = ({ const Value t258602 = self; ({ const Value t258603[] = {element(a2_108727, 1.0)}; invoke(t258602, NM(1245), SITE(167416), t258603, uint32_t(1)); }); }); Value go4_108729 = ({ const Value t258604 = self; invoke(t258604, NM(174), SITE(167417), nullptr, uint32_t(0)); });
if (((equal(go4_108729, null) || less(go4_108729, Value(1.5), 0)) || !equal(element(a2_108727, 2.0), Value(0.0)))) {
for (Walk t258605(get(H7_108726, NM(200), SITE(167418))); t258605.next();) { Value b_108730 = t258605.now();
(void)({ const Value t258606 = get(get(self, NM(153), SITE(167419)), NM(2227), SITE(167420)); set(b_108730, NM(3935), t258606, SITE(167421)); t258606; });
}
}
if ((!less(age2_108728, Value(5.0), 0) || less(age2_108728, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108731 = 4.0; double n3_108732 = 0.0;
for (; ((({ double t258608 = n3_108732; less(Value(t258608), element(a2_108727, 3.0), 0); }) && (n3_108732 < 6.0)) && ({ double t258609 = (i_108731 + 13.0); less(Value(t258609), lengthOf(a2_108727, SITE(167422)), 2); })); (n3_108732 = (n3_108732 + 1.0)), (void)(i_108731 = (i_108731 + 13.0))) {
{
Value b_108733 = ({ const Value t258610 = self; ({ const Value t258611[] = {element(a2_108727, i_108731)}; invoke(t258610, NM(425), SITE(167423), t258611, uint32_t(1)); }); });
if (!truthy(({ Value t258613; t258613 = ({ const Value t258614 = b_108733; if (t258614.none()) goto L258612; get(t258614, NM(2039), SITE(167424)); }); L258612: t258613; }))) {
continue;
}
if (truthy(({ const Value t258616 = ({ const Value t258615 = get(b_108733, NM(1614), SITE(167425)); !truthy(t258615) ? t258615 : Value(equal(element(a2_108727, 2.0), Value(0.0))); }); !truthy(t258616) ? t258616 : Value(less(go4_108729, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t258617 = get(b_108733, NM(143), SITE(167426)); truthy(t258617) ? t258617 : Value(!equal(get(b_108733, NM(507), SITE(167427)), null)); }))) {
{
Value h4_108734 = get(b_108733, NM(2034), SITE(167428));
(void)({ const Value t258618 = b_108733; ({ const Value t258619[] = {age2_108728, ({ const Value t258620 = self; ({ const Value t258621[] = {a2_108727, Value(i_108731)}; invoke(t258620, NM(1146), SITE(167429), t258621, uint32_t(2)); }); })}; invoke(t258618, NM(304), SITE(167430), t258619, uint32_t(2)); }); });
(void)({ const Value t258622 = h4_108734; set(b_108733, NM(2034), t258622, SITE(167431)); t258622; });
}
} else {
(void)({ const Value t258623 = b_108733; ({ const Value t258624[] = {age2_108728, ({ const Value t258625 = self; ({ const Value t258626[] = {a2_108727, Value(i_108731)}; invoke(t258625, NM(1146), SITE(167432), t258626, uint32_t(2)); }); })}; invoke(t258623, NM(304), SITE(167433), t258624, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// longer2 158050
Value w18462(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108988 = c[0]; Value i_108989 = c[1]; 
return (truthy(({ const Value t259468[] = {i_108989}; call(G.bike_5305, undefined, t259468, uint32_t(1)); })) ? Value(0.0) : ({ const Value t259467[] = {Value(((num(metres_108988) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t259467, uint32_t(3)); }));
}
// lame 158137
Value w18471(const Call& c) { Globals& G = *now_; (void)c;     Value b_109012 = c[0]; 
return Value((truthy(({ const Value t259487 = get(b_109012, NM(3936), SITE(168162)); !truthy(t259487) ? t259487 : Value(!truthy(get(b_109012, NM(143), SITE(168163)))); })) ? ({ Value t259486 = get(b_109012, NM(2025), SITE(168159)); less(t259486, Value(G.IDLE3_5315), 1); }) : (less(get(b_109012, NM(296), SITE(168160)), Value(9.0), 0) || !looseEqual(get(b_109012, NM(762), SITE(168161)), null))));
}
// begin 158665
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_109314 = c[0]; 
(void)({ const Value t260185 = link2_109314; set(self, NM(2609), t260185, SITE(168882)); t260185; });
if (({ Value t260186 = get(self, NM(91), SITE(168883)); !equal(t260186, get(get(self, NM(472), SITE(168884)), NM(424), SITE(168885))); })) {
{
(void)({ const Value t260187 = get(get(self, NM(472), SITE(168886)), NM(424), SITE(168887)); set(self, NM(91), t260187, SITE(168888)); t260187; });
(void)({ const Value t260188 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260188, SITE(168889)); t260188; });
}
}
(void)({ const bool t260190 = ({ const bool t260189 = false; set(self, NM(1893), Value(t260189), SITE(168890)); t260189; }); set(self, NM(1892), Value(t260190), SITE(168891)); t260190; });
(void)({ const bool t260191 = false; set(self, NM(3957), Value(t260191), SITE(168892)); t260191; });
(void)({ const Value t260192 = TX(2); set(self, NM(2253), t260192, SITE(168893)); t260192; });
(void)({ const Value t260193 = null; set(self, NM(142), t260193, SITE(168894)); t260193; });
(void)({ const Value t260194 = TX(2); set(self, NM(626), t260194, SITE(168895)); t260194; });
return undefined;
}
// chatter 159753
Value w18608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109594 = c[0]; 
Value n3_109595 = get(self, NM(219), SITE(170336)); Value W9_109596 = get(self, NM(110), SITE(170337)); Value S44_109597 = get(self, NM(4003), SITE(170338));
if (truthy(({ const Value t261505 = ({ const Value t261504 = ({ const Value t261503 = ({ const bool t261502 = less(get(t_109594, NM(2515), SITE(170339)), Value(0.0), 1); t261502 ? Value(t261502) : lengthOf(get(self, NM(1482), SITE(170340)), SITE(170341)); }); truthy(t261503) ? t261503 : lengthOf(get(self, NM(142), SITE(170342)), SITE(170343)); }); truthy(t261504) ? t261504 : Value(less(get(self, NM(4007), SITE(170344)), Value(0.2), 1)); }); truthy(t261505) ? t261505 : get(self, NM(2379), SITE(170345)); }))) {
{
(void)({ const Value t261506 = add(get(self, NM(174), SITE(170346)), Value(2.0)); set(self, NM(4013), t261506, SITE(170347)); t261506; });
return undefined;
}
}
double step5_109598 = ({ double t261509 = ({ double t261508 = (9.0 + (16.0 * num(({ const Value t261507 = self; invoke(t261507, NM(1391), SITE(170348), nullptr, uint32_t(0)); })))); (t261508 / num(add(Value(0.35), get(self, NM(4002), SITE(170349))))); }); (t261509 * (1.0 + (num(get(n3_109595, NM(4014), SITE(170350))) * 0.55))); });
(void)({ const Value t261510 = add(get(self, NM(174), SITE(170351)), Value(step5_109598)); set(self, NM(4013), t261510, SITE(170352)); t261510; });
if (({ Value t261511 = get(n3_109595, NM(4014), SITE(170353)); less(t261511, Value((2.0 + (5.0 * num(get(self, NM(4002), SITE(170354)))))), 1); })) {
return undefined;
}
if (((((less(W9_109596, Value(0.5), 3) && (({ Value t261512 = get(self, NM(174), SITE(170355)); (num(t261512) - num(get(n3_109595, NM(4015), SITE(170356)))); }) > 55.0)) && !truthy(get(get(n3_109595, NM(2251), SITE(170357)), NM(1163), SITE(170358)))) && (({ Value t261513 = get(self, NM(563), SITE(170359)); (num(t261513) - num(get(get(self, NM(3036), SITE(170360)), NM(4012), SITE(170361)))); }) > 3.0)) && less(S44_109597, Value(1.0), 1))) {
{
(void)({ const double t261514 = 1.0; set(get(n3_109595, NM(2251), SITE(170362)), NM(1163), Value(t261514), SITE(170363)); t261514; });
(void)({ Value t261516 = get(self, NM(3036), SITE(170365)); ({ const Value t261515 = get(self, NM(563), SITE(170364)); set(t261516, NM(4012), t261515, SITE(170366)); t261515; }); });
({ const Value t261517 = n3_109595; const Value t261519 = get(t261517, NM(4014), SITE(170367)); const double t261520 = (num(t261519) + 1.0); set(t261517, NM(4014), Value(t261520), SITE(170368)); t261520; });
return ({ const Value t261521 = self; ({ const Value t261522[] = {Value(0.0), TX(14429), made(SHAPE(2566), {Value(0.3)})}; invoke(t261521, NM(1112), SITE(170369), t261522, uint32_t(3)); }); });
}
}
Value bag2_109599 = listed({TX(14422), TX(14422), TX(1183), TX(1183), TX(14436), TX(1403), TX(970), TX(1432)});
if (less(W9_109596, Value(0.3), 1)) {
(void)({ const Value t261523 = bag2_109599; ({ const Value t261524[] = {TX(1676), TX(14419), TX(1240)}; invoke(t261523, NM(2), SITE(170370), t261524, uint32_t(3)); }); });
}
if (less(W9_109596, Value(0.6), 1)) {
(void)({ const Value t261525 = bag2_109599; ({ const Value t261526[] = {TX(778), TX(14431), TX(1676)}; invoke(t261525, NM(2), SITE(170371), t261526, uint32_t(3)); }); });
}
({ const Value t261527 = n3_109595; const Value t261529 = get(t261527, NM(4014), SITE(170372)); const double t261530 = (num(t261529) + 1.0); set(t261527, NM(4014), Value(t261530), SITE(170373)); t261530; });
(void)({ const Value t261531 = self; ({ const Value t261532[] = {Value(0.0), element(bag2_109599, double(i32(({ Value t261534 = ({ const Value t261533 = self; invoke(t261533, NM(1391), SITE(170374), nullptr, uint32_t(0)); }); (num(t261534) * num(lengthOf(bag2_109599, SITE(170375)))); })) | i32(0.0))), made(SHAPE(2576), {Value(0.0), Value(true)})}; invoke(t261531, NM(1112), SITE(170376), t261532, uint32_t(3)); }); });
return undefined;
}
// function 160267
Value w18721(const Call& c) { Globals& G = *now_; (void)c;     Value e_109872 = c[0]; 
return Value(({ double t262670 = ({ double t262668 = ({ double t262666 = ({ Value t262663 = ({ const Value t262661[] = {e_109872, TX(11889), TX(11890)}; call(G.at16_5367, undefined, t262661, uint32_t(3)); }); (num(t262663) * num(({ Value t262662 = get(e_109872, NM(549), SITE(171315)); add(t262662, Value((0.7 * num(get(e_109872, NM(426), SITE(171316)))))); }))); }); (t262666 * num(({ const Value t262664 = e_109872; ({ const Value t262665[] = {Value(80.0), Value(235.0)}; invoke(t262664, NM(652), SITE(171317), t262665, uint32_t(2)); }); }))); }); (t262668 * num(({ const Value t262667[] = {get(e_109872, NM(608), SITE(171318)), Value(10.0), Value(16.0)}; call(G.up3_5365, undefined, t262667, uint32_t(3)); }))); }); (t262670 * (truthy(({ const bool t262669 = equal(get(e_109872, NM(623), SITE(171319)), TX(11889)); t262669 ? Value(t262669) : get(e_109872, NM(1449), SITE(171320)); })) ? 1.0 : 0.0)); }));
}
// function 160298
Value w18749(const Call& c) { (void)c;     Value e_109900 = c[0]; 
return Value((({ double t262876 = ({ double t262873 = ({ Value t262870 = ({ const Value t262866 = e_109900; ({ const Value t262867[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103)}; invoke(t262866, NM(81), SITE(171415), t262867, uint32_t(5)); }); }); (num(t262870) * (truthy(({ const Value t262868 = e_109900; ({ const Value t262869[] = {TX(618)}; invoke(t262868, NM(81), SITE(171416), t262869, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262873 * num(({ const Value t262871 = e_109900; ({ const Value t262872[] = {Value((-1.0)), Value(4.0)}; invoke(t262871, NM(624), SITE(171417), t262872, uint32_t(2)); }); }))); }); (t262876 * num(add(Value(0.35), ({ const Value t262874 = e_109900; ({ const Value t262875[] = {Value(205.0), Value(335.0)}; invoke(t262874, NM(652), SITE(171418), t262875, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160411
Value w18854(const Call& c) { (void)c;     Value e_110005 = c[0]; 
return Value(((equal(get(e_110005, NM(647), SITE(171767)), TX(572)) || equal(get(e_110005, NM(647), SITE(171768)), TX(273))) ? 0.35 : 0.0));
}
// function 160527
Value w18912(const Call& c) { (void)c;     Value e_110071 = c[0]; 
return Value(({ double t263867 = ({ double t263866 = ({ double t263863 = ({ double t263860 = (truthy(({ const Value t263856 = e_110071; ({ const Value t263857[] = {TX(571)}; invoke(t263856, NM(81), SITE(171870), t263857, uint32_t(1)); }); })) ? 0.15 : 1.0); (t263860 * num(({ const Value t263858 = e_110071; ({ const Value t263859[] = {TX(265), TX(14449)}; invoke(t263858, NM(81), SITE(171871), t263859, uint32_t(2)); }); }))); }); (t263863 * num(({ const Value t263861 = e_110071; ({ const Value t263862[] = {Value((-2.0)), Value(4.0)}; invoke(t263861, NM(624), SITE(171872), t263862, uint32_t(2)); }); }))); }); (t263866 * num(({ const Value t263864 = e_110071; ({ const Value t263865[] = {Value(70.0), Value(225.0)}; invoke(t263864, NM(652), SITE(171873), t263865, uint32_t(2)); }); }))); }); (t263867 * (truthy(get(e_110071, NM(1886), SITE(171874))) ? 1.1 : 0.8)); }));
}
// function 160561
Value w18945(const Call& c) { (void)c;     Value e_110104 = c[0]; 
return Value((({ double t264117 = ({ Value t264114 = ({ const Value t264110 = e_110104; ({ const Value t264111[] = {TX(1969)}; invoke(t264110, NM(81), SITE(172007), t264111, uint32_t(1)); }); }); (num(t264114) * num(({ const Value t264112 = e_110104; ({ const Value t264113[] = {Value((-2.0)), Value(4.0)}; invoke(t264112, NM(624), SITE(172008), t264113, uint32_t(2)); }); }))); }); (t264117 * num(add(Value(0.35), ({ const Value t264115 = e_110104; ({ const Value t264116[] = {Value(60.0), Value(215.0)}; invoke(t264115, NM(652), SITE(172009), t264116, uint32_t(2)); }); })))); }) * 1.7));
}
// function 160602
Value w18983(const Call& c) { (void)c;     Value e_110142 = c[0]; 
return Value((({ Value t264354 = ({ const Value t264350 = e_110142; ({ const Value t264351[] = {TX(3654), TX(600), TX(486)}; invoke(t264350, NM(81), SITE(172142), t264351, uint32_t(3)); }); }); (num(t264354) * num(({ const Value t264352 = e_110142; ({ const Value t264353[] = {Value((-1.0)), Value(3.0)}; invoke(t264352, NM(624), SITE(172143), t264353, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160649
Value w19035(const Call& c) { (void)c;     Value e_110194 = c[0]; 
return Value((({ Value t264732 = ({ Value t264729 = ({ double t264728 = (0.35 * num(get(e_110194, NM(502), SITE(172347)))); add(Value(t264728), get(e_110194, NM(426), SITE(172348))); }); add(t264729, get(e_110194, NM(549), SITE(172349))); }); (num(t264732) * num(({ const Value t264730 = e_110194; ({ const Value t264731[] = {TX(3654), TX(600), TX(34), TX(634), TX(486)}; invoke(t264730, NM(81), SITE(172350), t264731, uint32_t(5)); }); }))); }) * 0.9));
}
// function 160652
Value w19046(const Call& c) { (void)c;     Value e_110205 = c[0]; 
return Value((equal(get(e_110205, NM(647), SITE(172395)), TX(599)) ? 1.0 : (equal(get(e_110205, NM(647), SITE(172394)), TX(572)) ? 0.5 : 0.0)));
}
// function 160902
Value w19077(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110307 = c.fn->held_()[0];  Value i_110320 = c[0]; 
return Value(({ double t265307 = ({ double t265306 = ({ Value t265305 = get(i_110320, NM(103), SITE(172838)); (num(t265305) - num(get(self, NM(1912), SITE(172839)))); }); Jhypot(t265306, num(get(i_110320, NM(522), SITE(172840)))); }); (t265307 < (num(b_110307) * 1.6)); }));
}
// old3 161005
Value w19092(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110352 = c.fn->held_()[0];  Value k2_110372 = c[0]; 
return Value((num(t_110352) - num(({ const Value t265504 = ({ const Value t265502 = get(self, NM(3184), SITE(173040)); ({ const Value t265503[] = {k2_110372}; invoke(t265502, NM(75), SITE(173041), t265503, uint32_t(1)); }); }); !t265504.none() ? t265504 : Value((-1000000000.0)); }))));
}
// lim5 161290
Value w19126(const Call& c) { (void)c;     Value x_110529 = c[0]; Value t266020 = c[1]; if (t266020.undef()) t266020 = Value(0.0); Value a2_110530 = t266020; Value t266021 = c[2]; if (t266021.undef()) t266021 = Value(1.0); Value b_110531 = t266021; 
return (less(x_110529, a2_110530, 0) ? a2_110530 : (less(x_110529, b_110531, 1) ? b_110531 : x_110529));
}
// tune 161713
Value w19168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110683 = c[0]; 
bool close3_110684 = less(get(self, NM(450), SITE(174103)), Value(0.02), 1); Value soon2_110685 = ({ const bool t266640 = close3_110684; t266640 ? Value(t266640) : ({ const Value t266638 = listed({TX(63), TX(265), TX(3025), TX(40), TX(622), TX(1107), TX(490), TX(1108)}); ({ const Value t266639[] = {state4_110683}; invoke(t266638, NM(443), SITE(174104), t266639, uint32_t(1)); }); }); }); Value m3_110686 = get(self, NM(219), SITE(174105));
if (less(get(self, NM(2552), SITE(174106)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t266644 = ({ const bool t266641 = !truthy(m3_110686); !t266641 ? Value(t266641) : soon2_110685; }); !truthy(t266644) ? t266644 : Value(({ Value t266643 = get(self, NM(174), SITE(174107)); less(t266643, ({ const Value t266642 = get(self, NM(4139), SITE(174108)); !t266642.none() ? t266642 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110687 = ({ const Value t266645 = self; invoke(t266645, NM(1137), SITE(174109), nullptr, uint32_t(0)); });
if (!truthy(k_110687)) {
return undefined;
}
Value l_110688 = ({ const Value t266646 = get(element(get(self, NM(4125), SITE(174110)), k_110687), NM(638), SITE(174111)); truthy(t266646) ? t266646 : listed({Value(0.0)}); });
(void)({ const Value t266649 = made(SHAPE(2634), {k_110687, (truthy(get(self, NM(1449), SITE(174114))) ? Value(0.0) : element(l_110688, double(i32(({ Value t266648 = ({ const Value t266647 = self; invoke(t266647, NM(1391), SITE(174112), nullptr, uint32_t(0)); }); (num(t266648) * num(lengthOf(l_110688, SITE(174113)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t266649, SITE(174115)); t266649; });
(void)({ const bool t266650 = false; set(self, NM(1449), Value(t266650), SITE(174116)); t266650; });
if (truthy(({ const Value t266651 = self; invoke(t266651, NM(4052), SITE(174117), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266652 = self; ({ const Value t266653[] = {add(TX(14547), k_110687)}; invoke(t266652, NM(1329), SITE(174118), t266653, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t266654 = m3_110686; !truthy(t266654) ? t266654 : Value(close3_110684); }))) {
{
(void)({ const Value t266655 = null; set(self, NM(1144), t266655, SITE(174119)); t266655; });
if (truthy(get(m3_110686, NM(859), SITE(174120)))) {
{
if (truthy(({ const Value t266657 = get(self, NM(140), SITE(174121)); !truthy(t266657) ? t266657 : Value(!truthy(({ const Value t266656 = self; invoke(t266656, NM(780), SITE(174122), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t266658 = false; set(m3_110686, NM(859), Value(t266658), SITE(174123)); t266658; });
(void)({ const Value t266659 = get(self, NM(174), SITE(174124)); set(m3_110686, NM(123), t266659, SITE(174125)); t266659; });
(void)({ const double t266663 = ({ Value t266662 = ({ Value t266661 = get(self, NM(174), SITE(174126)); add(t266661, get(({ Value t266660 = get(self, NM(4125), SITE(174127)); element(t266660, get(m3_110686, NM(152), SITE(174128))); }), NM(103), SITE(174129))); }); (num(t266662) - num(get(m3_110686, NM(81), SITE(174130)))); }); set(m3_110686, NM(428), Value(t266663), SITE(174131)); t266663; });
(void)({ Value t266665; t266665 = ({ const Value t266666 = self; const Value t266667 = get(t266666, NM(2104), SITE(174132)); if (t266667.none()) goto L266664; ({ const Value t266668[] = {made(SHAPE(2635), {get(self, NM(174), SITE(174133)), get(m3_110686, NM(152), SITE(174134)), get(m3_110686, NM(81), SITE(174135))})}; call(t266667, t266666, t266668, uint32_t(1)); }); }); L266664: t266665; });
(void)({ const Value t266669 = self; ({ const Value t266670[] = {m3_110686}; invoke(t266669, NM(1133), SITE(174136), t266670, uint32_t(1)); }); });
}
} else {
if (({ Value t266671 = get(self, NM(174), SITE(174137)); less(t266671, add(get(m3_110686, NM(428), SITE(174138)), Value(1.4)), 1); })) {
{
(void)({ const Value t266672 = null; set(self, NM(219), t266672, SITE(174139)); t266672; });
(void)({ const bool t266673 = true; set(self, NM(1449), Value(t266673), SITE(174140)); t266673; });
}
}
}
}
} else {
if (truthy(({ const Value t266675 = ({ const Value t266674 = m3_110686; !truthy(t266674) ? t266674 : Value(!close3_110684); }); !truthy(t266675) ? t266675 : Value(!truthy(get(m3_110686, NM(859), SITE(174141)))); }))) {
{
(void)({ const Value t266677 = self; Value t266676 = get(t266677, NM(1144), SITE(174142)); if (t266676.none()) { t266676 = get(self, NM(174), SITE(174144)); set(t266677, NM(1144), t266676, SITE(174143)); } t266676; });
if ((({ Value t266678 = get(self, NM(174), SITE(174145)); (num(t266678) - num(get(self, NM(1144), SITE(174146)))); }) > 2.5)) {
{
(void)({ const Value t266679 = self; ({ const Value t266680[] = {Value(0.5)}; invoke(t266679, NM(4129), SITE(174147), t266680, uint32_t(1)); }); });
(void)({ const Value t266681 = null; set(self, NM(1144), t266681, SITE(174148)); t266681; });
}
}
}
}
}
}
return undefined;
}
// function 161749
Value w19172(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0];  Value k2_110702 = c[0]; 
return element(element(H7_110689, k2_110702), 0.0);
}
// bedOn 162195
static Sleeper g19219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110883 = c[0]; 
Value id_110884 = k_110883; Value c2_110885 = get(self, NM(2220), SITE(174852)); Value b_110886 = ({ Value t267361 = get(self, NM(518), SITE(174854)); Value t267362 = k_110883; ({ const Value t267360 = made(SHAPE(2644), {k_110883, get(self, NM(174), SITE(174853))}); put(t267361, t267362, t267360); t267360; }); }); Value dr_110887 = ({ Value t267364; t267364 = ({ const Value t267366 = ({ Value t267365 = get(self, NM(1530), SITE(174855)); element(t267365, k_110883); }); if (t267366.none()) goto L267363; get(t267366, NM(473), SITE(174856)); }); L267363: t267364; });
if (truthy(dr_110887)) {
(void)(k_110883 = (equal(get(dr_110887, NM(152), SITE(174858)), TX(4092)) ? null : get(dr_110887, NM(152), SITE(174857))));
} else {
if (!truthy(({ Value t267367 = get(self, NM(4001), SITE(174859)); element(t267367, k_110883); }))) {
(void)(k_110883 = element(({ const Value t267368 = self; ({ const Value t267369[] = {k_110883}; invoke(t267368, NM(3126), SITE(174860), t267369, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110888 = (equal(({ Value t267375; t267375 = ({ const Value t267376 = dr_110887; if (t267376.none()) goto L267374; get(t267376, NM(152), SITE(174865)); }); L267374: t267375; }), TX(4092)) ? ({ const Value t267372 = ({ const Value t267370 = global(NM(50), SITE(174861)); ({ const Value t267371[] = {get(self, NM(4125), SITE(174862))}; invoke(t267370, NM(112), SITE(174863), t267371, uint32_t(1)); }); }); ({ const Value t267373[] = {Value(function(w19220, "", 1, {self}, 2))}; invoke(t267372, NM(70), SITE(174864), t267373, uint32_t(1)); }); }) : null); Value m3_110889 = (truthy(tune_110888) ? made(SHAPE(2645), {listed({Value(1.0), Value(80.0)})}) : ({ Value t267377 = get(self, NM(4001), SITE(174866)); element(t267377, k_110883); }));
if (truthy(({ const bool t267379 = !truthy(m3_110889); t267379 ? Value(t267379) : ({ const Value t267378 = tune_110888; !truthy(t267378) ? t267378 : Value(!truthy(lengthOf(tune_110888, SITE(174867)))); }); }))) {
{
(void)({ const Value t267380 = add(get(self, NM(174), SITE(174868)), Value(60.0)); set(b_110886, NM(1691), t267380, SITE(174869)); t267380; });
co_return undefined;
}
}
Value buf2_110890 = (co_await Wait{({ const Value t267381 = self; ({ const Value t267382[] = {(truthy(tune_110888) ? add(TX(14547), element(tune_110888, ({ double t267383 = std::fabs(Jround(num(get(dr_110887, NM(7), SITE(174870))))); Jmod(t267383, num(lengthOf(tune_110888, SITE(174871)))); }))) : k_110883)}; invoke(t267381, NM(4070), SITE(174872), t267382, uint32_t(1)); }); })});
(void)({ id_110884; undefined; });
if (truthy(({ const Value t267384 = get(b_110886, NM(2373), SITE(174873)); truthy(t267384) ? t267384 : Value(!equal(c2_110885, get(self, NM(2220), SITE(174874)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110890)) {
{
(void)({ const Value t267385 = add(get(self, NM(174), SITE(174875)), Value(20.0)); set(b_110886, NM(1691), t267385, SITE(174876)); t267385; });
co_return undefined;
}
}
if (truthy(({ const Value t267388 = dr_110887; truthy(t267388) ? t267388 : ({ const Value t267386 = get(get(self, NM(4128), SITE(174877)), NM(4090), SITE(174878)); ({ const Value t267387[] = {Value(function(w19221, "", 1, {b_110886}, 2))}; invoke(t267386, NM(73), SITE(174879), t267387, uint32_t(1)); }); }); }))) {
co_return ({ const Value t267389 = self; ({ const Value t267390[] = {b_110886, buf2_110890, ({ const Value t267391 = get(m3_110889, NM(1153), SITE(174880)); truthy(t267391) ? t267391 : listed({Value(0.02), Value((num(get(buf2_110890, NM(4075), SITE(174881))) - 0.02))}); }), dr_110887}; invoke(t267389, NM(62), SITE(174882), t267390, uint32_t(4)); }); });
}
Value s2_110891 = ({ const Value t267392 = c2_110885; invoke(t267392, NM(4071), SITE(174883), nullptr, uint32_t(0)); }); Value g_110892 = ({ const Value t267393 = c2_110885; invoke(t267393, NM(4066), SITE(174884), nullptr, uint32_t(0)); }); const Value t267394 = listOf(get(m3_110889, NM(1153), SITE(174885))); Value i_110893 = element(t267394, 0.0); Value o_110894 = element(t267394, 1.0);
(void)({ const Value t267395 = buf2_110890; set(s2_110891, NM(1788), t267395, SITE(174886)); t267395; });
(void)({ const bool t267396 = true; set(s2_110891, NM(1153), Value(t267396), SITE(174887)); t267396; });
(void)({ const Value t267397 = i_110893; set(s2_110891, NM(4080), t267397, SITE(174888)); t267397; });
(void)({ const Value t267398 = o_110894; set(s2_110891, NM(4081), t267398, SITE(174889)); t267398; });
(void)({ const double t267399 = 0.0; set(get(g_110892, NM(886), SITE(174890)), NM(114), Value(t267399), SITE(174891)); t267399; });
Value end2_110895 = s2_110891;
if (truthy(get(self, NM(1135), SITE(174892)))) {
{
(void)(end2_110895 = ({ const Value t267400 = c2_110885; invoke(t267400, NM(4067), SITE(174893), nullptr, uint32_t(0)); }));
(void)({ const Value t267401 = TX(14441); set(end2_110895, NM(199), t267401, SITE(174894)); t267401; });
(void)({ const double t267402 = 420.0; set(get(end2_110895, NM(4068), SITE(174895)), NM(114), Value(t267402), SITE(174896)); t267402; });
(void)({ const Value t267403 = s2_110891; ({ const Value t267404[] = {end2_110895}; invoke(t267403, NM(4058), SITE(174897), t267404, uint32_t(1)); }); });
}
}
(void)({ const Value t267405 = end2_110895; ({ const Value t267406[] = {g_110892}; invoke(t267405, NM(4058), SITE(174898), t267406, uint32_t(1)); }); });
(void)({ const Value t267407 = g_110892; ({ const Value t267408[] = {get(self, NM(2393), SITE(174899))}; invoke(t267407, NM(4058), SITE(174900), t267408, uint32_t(1)); }); });
(void)({ const Value t267409 = Value(function(w19222, "", 0, {g_110892, s2_110891}, 2)); set(s2_110891, NM(4078), t267409, SITE(174901)); t267409; });
(void)({ const Value t267410 = s2_110891; ({ const Value t267411[] = {Value(0.0), add(i_110893, Value(({ Value t267413 = ({ const Value t267412 = self; invoke(t267412, NM(1391), SITE(174902), nullptr, uint32_t(0)); }); (num(t267413) * (num(o_110894) - num(i_110893))); })))}; invoke(t267410, NM(1148), SITE(174903), t267411, uint32_t(2)); }); });
(void)({ const Value t267414 = s2_110891; set(b_110886, NM(1076), t267414, SITE(174904)); t267414; });
(void)({ const Value t267415 = g_110892; set(b_110886, NM(886), t267415, SITE(174905)); t267415; });
co_return undefined;
}
Value w19219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gain2 162334
Value f19235(Value c2_110943) { 
Value g2_110977 = ({ const Value t267611 = c2_110943; invoke(t267611, NM(4066), SITE(175052), nullptr, uint32_t(0)); });
(void)({ const double t267612 = 0.0; set(get(g2_110977, NM(886), SITE(175053)), NM(114), Value(t267612), SITE(175054)); t267612; });
return g2_110977;
}
// out10 162338
Value w19236(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110978 = c[0]; 
return ({ ({ const Value t267613 = g2_110978; ({ const Value t267614[] = {get(self, NM(2393), SITE(175055))}; invoke(t267613, NM(4058), SITE(175056), t267614, uint32_t(1)); }); }); (g2_110978); });
}
// function 163015
Value w19365(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268754 = listOf(c[0]); Value w_111352 = element(t268754, 0.0); Value c2_111353 = element(t268754, 1.0); 
return Value((({ Value t268756 = get(c2_111353, NM(110), SITE(176011)); less(t268756, add(({ Value t268755 = G.LIMIT_5432; element(t268755, get(get(self, NM(76), SITE(176012)), NM(110), SITE(176013))); }), Value(0.001)), 1); }) || !truthy(({ const Value t268757 = self; ({ const Value t268758[] = {({ Value t268759 = add(w_111352, TX(67)); add(t268759, get(c2_111353, NM(91), SITE(176014))); })}; invoke(t268757, NM(2941), SITE(176015), t268758, uint32_t(1)); }); }))));
}
// PY 164511
double f19492(Value H8_112004, Value z_112005, Box* yh_111964, double up6_111980, double f3_111976, double dz_111977) { 
return ({ Value t270882 = yh_111964->v; (num(t270882) - ({ double t270881 = ((num(H8_112004) - up6_111980) * f3_111976); (t270881 / num(add(z_112005, Value(dz_111977)))); })); });
}
Value w19492(const Call& c) { (void)c; Box* yh_111964 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111980 = num(c.fn->held_()[1]); const double f3_111976 = num(c.fn->held_()[2]); const double dz_111977 = num(c.fn->held_()[3]); return Value(f19492(c[0], c[1], yh_111964, up6_111980, f3_111976, dz_111977)); }
// first2 165182
Value w19583(const Call& c) { (void)c;     Value s2_112560 = c[0]; 
return (truthy(s2_112560) ? element(({ const Value t271928 = ({ const Value t271926 = s2_112560; ({ const Value t271927[] = {regex(TX(14647), ""), TX(2)}; invoke(t271926, NM(1662), SITE(178687), t271927, uint32_t(2)); }); }); ({ const Value t271929[] = {TX(67)}; invoke(t271928, NM(20), SITE(178688), t271929, uint32_t(1)); }); }), 0.0) : TX(2));
}
// exits 166807
Value w19702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113129 = c[0]; Value v_113130 = c[1]; 
Value W9_113131 = get(self, NM(150), SITE(180373)); Value i_113132 = get(D11_113129, NM(81), SITE(180374)); double d_113133 = (truthy(i_113132) ? ({ Value t273598 = get(get(self, NM(3870), SITE(180375)), NM(1912), SITE(180376)); (num(t273598) - num(get(i_113132, NM(103), SITE(180377)))); }) : 0.0);
if (less(get(W9_113131, NM(8), SITE(180378)), Value(0.85), 1)) {
(void)({ const bool t273599 = true; set(D11_113129, NM(1291), Value(t273599), SITE(180379)); t273599; });
}
if (truthy(({ const Value t273601 = ({ const Value t273600 = get(self, NM(4212), SITE(180380)); truthy(t273600) ? t273600 : Value(!truthy(i_113132)); }); truthy(t273601) ? t273601 : Value(!less(v_113130, Value(2.0), 1)); }))) {
return undefined;
}
double s0_113134 = ((d_113133 > (-num(get(G.STOP_1423, NM(123), SITE(180382))))) ? ({ Value t273603 = ({ const Value t273602[] = {Value(d_113133)}; call(G.slip_1428, undefined, t273602, uint32_t(1)); }); (num(t273603) * num(get(G.STOP_1423, NM(442), SITE(180381)))); }) : 0.0); bool on14_113135 = ((((!truthy(get(D11_113129, NM(638), SITE(180383))) && (d_113133 < (less(v_113130, Value(14.0), 0) ? (-6.0) : (-45.0)))) && (s0_113134 > 4.5)) && (std::fabs(((-num(get(W9_113131, NM(8), SITE(180384)))) - s0_113134)) < 1.8)) && (std::fabs(num(({ Value t273608 = get(W9_113131, NM(866), SITE(180385)); add(t273608, Value((({ double t273607 = ({ Value t273606 = ({ const Value t273604[] = {Value((d_113133 + 1.0))}; call(G.slip_1428, undefined, t273604, uint32_t(1)); }); (num(t273606) - num(({ const Value t273605[] = {Value(d_113133)}; call(G.slip_1428, undefined, t273605, uint32_t(1)); }))); }); (t273607 * num(get(G.STOP_1423, NM(442), SITE(180386)))); }) * num(v_113130)))); }))) < 2.5)); bool into2_113136 = less(({ const Value t273612 = (on14_113135 ? ({ Value t273611 = ({ const Value t273609 = get(self, NM(4213), SITE(180387)); truthy(t273609) ? t273609 : Value(0.0); }); add(t273611, ({ const Value t273610 = get(self, NM(2649), SITE(180388)); truthy(t273610) ? t273610 : Value(0.0); })); }) : Value(0.0)); set(self, NM(4213), t273612, SITE(180389)); t273612; }), Value(0.7), 1);
if ((!into2_113136 && !truthy(({ const Value t273617 = ({ const Value t273615 = ({ const Value t273613 = get(D11_113129, NM(610), SITE(180390)); !truthy(t273613) ? t273613 : Value(!truthy(get(D11_113129, NM(1291), SITE(180391)))); }); !truthy(t273615) ? t273615 : Value(({ Value t273614 = add(Value(d_113133), v_113130); less(t273614, Value((-num(get(G.STOP_1423, NM(123), SITE(180392))))), 1); })); }); !truthy(t273617) ? t273617 : Value((d_113133 < (-Jmax(95.0, ({ double t273616 = (num(get(G.STOP_1423, NM(123), SITE(180393))) - 12.0); Jmin(t273616, (26.0 + (num(v_113130) * 2.6))); }))))); })))) {
return undefined;
}
if (into2_113136) {
{
(void)({ const bool t273619 = ({ const bool t273618 = true; set(D11_113129, NM(638), Value(t273618), SITE(180394)); t273618; }); set(D11_113129, NM(610), Value(t273619), SITE(180395)); t273619; });
(void)({ const bool t273621 = ({ const bool t273620 = false; set(D11_113129, NM(1291), Value(t273620), SITE(180396)); t273620; }); set(D11_113129, NM(3178), Value(t273621), SITE(180397)); t273621; });
}
}
(void)({ const Value t273622 = self; ({ const Value t273623[] = {D11_113129}; invoke(t273622, NM(4214), SITE(180398), t273623, uint32_t(1)); }); });
return undefined;
}
// ground7 167402
Value w19738(const Call& c) { (void)c;     Value x_113393 = c[0]; Value t274533 = c[1]; if (t274533.undef()) t274533 = Value(0.0); Value fast_113394 = t274533; 
double a2_113395 = (0.5 + (0.5 * std::sin(({ double t274534 = (num(x_113393) * 0.113); (t274534 + (2.0 * std::sin((num(x_113393) * 0.031)))); }))));
return Value((({ double t274538 = ({ double t274536 = (0.55 * std::sin((num(x_113393) * 0.8976))); (t274536 + ((0.5 + (0.5 * a2_113395)) * std::sin(({ double t274535 = (num(x_113393) * 1.698); (t274535 + (0.8 * std::sin((num(x_113393) * 0.21)))); })))); }); (t274538 + ({ double t274537 = (((1.0 - num(fast_113394)) * 0.45) * a2_113395); (t274537 * std::sin(((num(x_113393) * 5.712) + 1.3))); })); }) * 0.55));
}
// clamp38 167702
Value w19763(const Call& c) { (void)c;     Value x_113517 = c[0]; Value t274939 = c[1]; if (t274939.undef()) t274939 = Value(0.0); Value a2_113518 = t274939; Value t274940 = c[2]; if (t274940.undef()) t274940 = Value(1.0); Value b_113519 = t274940; 
return (less(x_113517, a2_113518, 0) ? a2_113518 : (less(x_113517, b_113519, 1) ? b_113519 : x_113517));
}
// arrow 168452
Value w19834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113738 = c[0]; Value w_113739 = c[1]; Value y_113740 = c[2]; 
if (!truthy(get(self, NM(203), SITE(183022)))) {
return undefined;
}
Value D11_113741 = get(self, NM(1107), SITE(183023)); Value f3_113742 = get(self, NM(685), SITE(183024)); Value on14_113743 = ({ const Value t276116 = ({ const Value t276115 = get(D11_113741, NM(610), SITE(183025)); !truthy(t276115) ? t276115 : Value(!truthy(get(D11_113741, NM(638), SITE(183026)))); }); !truthy(t276116) ? t276116 : get(f3_113742, NM(756), SITE(183027)); });
(void)({ const Value t276121 = ({ Value t276120 = ({ const Value t276117 = get(self, NM(4260), SITE(183028)); truthy(t276117) ? t276117 : Value(0.0); }); add(t276120, Value((({ double t276119 = (truthy(on14_113743) ? 1.0 : 0.0); (t276119 - num(({ const Value t276118 = get(self, NM(4260), SITE(183029)); truthy(t276118) ? t276118 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4260), t276121, SITE(183030)); t276121; });
if (less(get(self, NM(4260), SITE(183031)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113744 = (Jmod((num(get(self, NM(507), SITE(183032))) * 1.45), 1.0) < 0.55); double X_113745 = Jround((num(w_113739) / 2.0)); double Y_113746 = Jround(num(y_113740)); double d_113747 = (equal(({ Value t276123; t276123 = get(({ const Value t276124 = get(self, NM(515), SITE(183033)); if (t276124.none()) goto L276122; get(t276124, NM(104), SITE(183034)); }), NM(271), SITE(183035)); L276122: t276123; }), TX(13)) ? (-1.0) : 1.0);
(void)({ const Value t276125 = x_113738; invoke(t276125, NM(35), SITE(183036), nullptr, uint32_t(0)); });
(void)({ const double t276126 = (num(get(self, NM(4260), SITE(183037))) * 0.6); set(x_113738, NM(30), Value(t276126), SITE(183038)); t276126; });
(void)({ const Value t276127 = TX(14722); set(x_113738, NM(27), t276127, SITE(183039)); t276127; });
(void)({ const Value t276128 = x_113738; invoke(t276128, NM(119), SITE(183040), nullptr, uint32_t(0)); });
(void)({ const Value t276129 = x_113738; ({ const Value t276130[] = {Value((X_113745 + 4.0)), Value(Y_113746), Value(14.0), Value(0.0), Value(7.0)}; invoke(t276129, NM(275), SITE(183041), t276130, uint32_t(5)); }); });
(void)({ const Value t276131 = x_113738; invoke(t276131, NM(204), SITE(183042), nullptr, uint32_t(0)); });
(void)({ const double t276132 = (num(get(self, NM(4260), SITE(183043))) * (lit8_113744 ? 1.0 : 0.25)); set(x_113738, NM(30), Value(t276132), SITE(183044)); t276132; });
(void)({ const Value t276133 = TX(14723); set(x_113738, NM(27), t276133, SITE(183045)); t276133; });
(void)({ const Value t276134 = x_113738; invoke(t276134, NM(119), SITE(183046), nullptr, uint32_t(0)); });
(void)({ const Value t276135 = listed({listed({Value(9.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(0.0), Value((-3.0))}), listed({Value((-9.0)), Value((-3.0))}), listed({Value((-9.0)), Value(3.0)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(7.0)})}); ({ const Value t276136[] = {Value(function(w19835, "", 2, {x_113738, Value(X_113745), Value(d_113747), Value(Y_113746)}, 2))}; invoke(t276135, NM(21), SITE(183047), t276136, uint32_t(1)); }); });
(void)({ const Value t276137 = x_113738; invoke(t276137, NM(277), SITE(183048), nullptr, uint32_t(0)); });
(void)({ const Value t276138 = x_113738; invoke(t276138, NM(204), SITE(183049), nullptr, uint32_t(0)); });
(void)({ const Value t276139 = x_113738; invoke(t276139, NM(40), SITE(183050), nullptr, uint32_t(0)); });
return undefined;
}
// can 170417
Value w20050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3876), SITE(185967)))) {
return ({ const Value t278903 = ({ Value t278901; t278901 = ({ const Value t278902 = get(global(NM(421), SITE(185968)), NM(4324), SITE(185969)); if (t278902.none()) goto L278900; get(t278902, NM(4323), SITE(185970)); }); L278900: t278901; }); !t278903.none() ? t278903 : null; });
}
Value p_114685 = ({ const Value t278904 = get(self, NM(985), SITE(185971)); invoke(t278904, NM(208), SITE(185972), nullptr, uint32_t(0)); });
return (truthy(p_114685) ? Value(!!truthy(({ Value t278906; t278906 = ({ const Value t278907 = get(p_114685, NM(4319), SITE(185973)); if (t278907.none()) goto L278905; get(t278907, NM(4320), SITE(185974)); }); L278905: t278906; }))) : null);
}
// log 172410
Value w20200(const Call& c) { (void)c;     Value x_115181 = c[0]; Value k_115182 = c[1]; 
return (equal(k_115182, TX(537)) ? TX(15135) : TX(15136));
}
// none 172438
Value w20209(const Call& c) { (void)c;      
return TX(15169);
}
// tease 172633
Value w20269(const Call& c) { (void)c;      
return TX(15424);
}
// log 173037
Value w20385(const Call& c) { (void)c;      
return TX(15891);
}
// SATURDAY 173814
Value w20482(const Call& c) { (void)c;     Value w_115497 = c[0]; 
return ((Jmod(num(w_115497), 2.0) == 0.0) ? ((equal(w_115497, Value(8.0)) || equal(w_115497, Value(16.0))) ? listed({TX(985), TX(3581)}) : listed({TX(985)})) : ({ const Value t280716 = element(made(SHAPE(2819), {listed({TX(3492)}), listed({TX(3357)}), listed({TX(3492), TX(2647)}), listed({TX(3492), TX(3357)}), listed({TX(3492)}), listed({TX(771), TX(3357)}), listed({TX(3492)}), listed({TX(3492), TX(3357), TX(2647)}), listed({TX(3492), TX(3605)}), listed({TX(3552), TX(771)})}), w_115497); truthy(t280716) ? t280716 : listed({TX(3492)}); }));
}
// flatK 173987
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115569 = c[0]; Value e_115570 = c[1]; Value i_115571 = c[2]; Value dist_115572 = c[3]; 
return (truthy(({ const Value t280839[] = {s2_115569, e_115570, dist_115572}; call(G.flat10_5861, undefined, t280839, uint32_t(3)); })) ? ({ const Value t280838[] = {i_115571}; call(G.shortK_5859, undefined, t280838, uint32_t(1)); }) : Value(1.0));
}
// function 174007
Value w20530(const Call& c) { (void)c;     Value l2_115601 = c[0]; 
return Value(!looseEqual(get(l2_115601, NM(2105), SITE(188216)), null));
}
// shiftPay 174014
Value w20535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115607 = c[0]; 
return Value(({ double t280908 = G.SHIFT_5815; (t280908 + (5.0 * Jround((num(get(s2_115607, NM(91), SITE(188226))) * 0.3)))); }));
}
// clean 174486
Value w20608(const Call& c) { (void)c;     Value s2_115723 = c[0]; Value t281145 = c[1]; if (t281145.undef()) t281145 = Value(6.0); Value n3_115724 = t281145; 
return made(SHAPE(2829), {TX(3499), n3_115724, glue({n3_115724, TX(15970)}), Value(true)});
}
// hear 174714
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115815 = c[0]; Value id_115816 = c[1]; 
Value l_115817 = ({ const Value t281302 = get(s2_115815, NM(1318), SITE(188523)); ({ const Value t281303[] = {Value(function(w20710, "", 1, {id_115816}, 2))}; invoke(t281302, NM(208), SITE(188524), t281303, uint32_t(1)); }); });
(void)({ const Value t281304[] = {l_115817, TX(16029)}; call(G.need2_5943, undefined, t281304, uint32_t(2)); });
(void)({ const Value t281312 = ({ Arr* t281305 = array(1); spread(t281305, ({ const Value t281306[] = {({ Arr* t281307 = array(2); spread(t281307, get(l_115817, NM(2131), SITE(188525))); spread(t281307, ({ const Value t281310 = ({ const Value t281308 = get(get(l_115817, NM(1146), SITE(188526)), NM(2147), SITE(188527)); ({ const Value t281309[] = {Value(function(w20711, "", 1, {}, 2))}; invoke(t281308, NM(70), SITE(188528), t281309, uint32_t(1)); }); }); ({ const Value t281311[] = {Value(function(w20712, "", 1, {}, 2))}; invoke(t281310, NM(16), SITE(188529), t281311, uint32_t(1)); }); })); Value{t281307}; })}; construct(global(NM(306), SITE(188530)), t281306, uint32_t(1)); })); Value{t281305}; }); set(l_115817, NM(2131), t281312, SITE(188531)); t281312; });
(void)({ const bool t281313 = true; set(l_115817, NM(4364), Value(t281313), SITE(188532)); t281313; });
return undefined;
}
// tyrePrice 175498
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value i_116094 = c[0]; Value k_116095 = c[1]; Value wide4_116096 = c[2]; 
return ({ const Value t282476[] = {Value(({ double t282480 = ({ double t282479 = ({ Value t282477 = get(element(G.CARS6_5767, i_116094), NM(995), SITE(189414)); (num(t282477) * num(get(element(G.TYRES2_5786, k_116095), NM(718), SITE(189415)))); }); (t282479 / num(get(({ Value t282478 = G.TYRES2_5786; element(t282478, get(element(G.CARS6_5767, i_116094), NM(459), SITE(189416))); }), NM(718), SITE(189417)))); }); (t282480 * (truthy(wide4_116096) ? 1.2 : 1.0)); }))}; call(G.round52_5757, undefined, t282476, uint32_t(1)); });
}
// function 175513
Value w20814(const Call& c) { (void)c;     Value x_116113 = c[0]; 
return element(x_116113, 1.0);
}
// function 175662
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     const Value t282604 = listOf(c[0]); Value k_116156 = element(t282604, 0.0); Value v_116157 = element(t282604, 1.0); 
return glue({k_116156, TX(67), ({ const Value t282605[] = {v_116157}; call(G.money_5756, undefined, t282605, uint32_t(1)); })});
}
// function 175757
Value w20842(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_116162 = num(c.fn->held_()[0]);  Value i2_116165 = c[0]; 
return ({ const Value t282619 = ({ const Value t282618 = element(G.T5_5772, i2_116165); !truthy(t282618) ? t282618 : Value(((num(element(get(element(G.T5_5772, i2_116165), NM(2022), SITE(189533)), 2.0)) / mine7_116162) > 0.9)); }); !truthy(t282619) ? t282619 : Value(((num(element(get(element(G.T5_5772, i2_116165), NM(2022), SITE(189534)), 2.0)) / mine7_116162) < 1.3)); });
}
// function 176568
Value w20864(const Call& c) { (void)c;     Value c2_116217 = c[0]; 
return get(c2_116217, NM(532), SITE(189619));
}
// dayOf3 176569
Value w20865(const Call& c) { (void)c;     Value s2_116218 = c[0]; 
return (truthy(get(s2_116218, NM(2255), SITE(189632))) ? (equal(get(get(s2_116218, NM(2255), SITE(189630)), NM(83), SITE(189631)), TX(3298)) ? get(get(s2_116218, NM(2255), SITE(189620)), NM(502), SITE(189621)) : (truthy(({ const Value t282722 = ({ const Value t282720 = listed({TX(3554), TX(3555)}); ({ const Value t282721[] = {get(get(s2_116218, NM(2255), SITE(189625)), NM(83), SITE(189626))}; invoke(t282720, NM(443), SITE(189627), t282721, uint32_t(1)); }); }); truthy(t282722) ? t282722 : Value(equal(get(get(s2_116218, NM(2255), SITE(189628)), NM(1903), SITE(189629)), TX(609))); })) ? TX(3237) : (equal(({ Value t282718; t282718 = ({ const Value t282719 = get(get(s2_116218, NM(2255), SITE(189622)), NM(544), SITE(189623)); if (t282719.none()) goto L282717; get(t282719, NM(542), SITE(189624)); }); L282717: t282718; }), TX(3558)) ? TX(3294) : TX(3236)))) : TX(2));
}
// function 176774
Value w20954(const Call& c) { (void)c;     Value x_116411 = c[0]; 
return ({ const Value t283788 = ({ const Value t283787 = get(x_116411, NM(2131), SITE(190698)); truthy(t283787) ? t283787 : get(x_116411, NM(833), SITE(190699)); }); truthy(t283788) ? t283788 : get(x_116411, NM(2323), SITE(190700)); });
}
// function 176780
Value w20959(const Call& c) { (void)c;   const Value s2_116394 = c.fn->held_()[0]; const Value c2_116397 = c.fn->held_()[1]; const Value j_116416 = c.fn->held_()[2];  Value h4_116418 = c[0]; 
return made(SHAPE(2892), {h4_116418, f5861(s2_116394, c2_116397, j_116416, h4_116418)});
}
// function 176786
Value w20968(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116394 = c.fn->held_()[0]; const Value c2_116397 = c.fn->held_()[1]; const Value off3_116429 = c.fn->held_()[2];  Value h4_116433 = c[0]; 
Value have3_116434 = ({ const Value t283818 = ({ const Value t283817 = get(s2_116394, NM(3422), SITE(190754)); truthy(t283817) ? t283817 : Value(array()); }); ({ const Value t283819[] = {get(h4_116433, NM(126), SITE(190755))}; invoke(t283818, NM(443), SITE(190756), t283819, uint32_t(1)); }); });
return ({ const Value t283820[] = {get(h4_116433, NM(91), SITE(190757)), listed({TX(778), get(c2_116397, NM(80), SITE(190758)), get(h4_116433, NM(126), SITE(190759))}), made(SHAPE(2894), {get(h4_116433, NM(126), SITE(190760)), (truthy(have3_116434) ? Value(0.0) : get(h4_116433, NM(718), SITE(190761))), ({ const Value t283822 = glue({({ const Value t283821 = get(h4_116433, NM(717), SITE(190762)); truthy(t283821) ? t283821 : TX(2); }), (truthy(have3_116434) ? TX(16608) : TX(2))}); invoke(t283822, NM(328), SITE(190763), nullptr, uint32_t(0)); }), off3_116429})}; call(G.ch_6013, undefined, t283820, uint32_t(3)); });
}
// function 176792
Value w20970(const Call& c) { (void)c;     Value p_116436 = c[0]; 
return element(made(SHAPE(2895), {TX(14413), TX(5228), TX(16609)}), p_116436);
}
// function 176860
Value w21025(const Call& c) { (void)c;     Value x_116528 = c[0]; 
return glue({get(x_116528, NM(126), SITE(191126)), TX(3039), get(x_116528, NM(174), SITE(191127))});
}
// function 176907
Value w21038(const Call& c) { (void)c;   const Value n3_116550 = c.fn->held_()[0];  Value x_116551 = c[0]; 
return Value(!equal(get(x_116551, NM(126), SITE(191151)), n3_116550));
}
// DEEP 177325
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6048);
}
// answer 178551
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6153;
}
// rest 178563
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6122;
}
// reach7 178579
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117089 = c[0]; Value X_117090 = c[1]; Value Y_117091 = c[2]; Value both2_117092 = c[3]; 
Value d_117093 = ({ const Value t285618 = get(m3_117089, NM(370), SITE(192806)); truthy(t285618) ? t285618 : Value(1.0); }); Value q2_117094 = listed({Value((num(Y_117091) - G.LIE_6091)), ({ const Value t285619[] = {Value(((num(d_117093) * (num(get(m3_117089, NM(7), SITE(192807))) - num(X_117090))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp48_6087, undefined, t285619, uint32_t(3)); })});
double n3_117095 = num(({ const Value t285620 = global(NM(14), SITE(192808)); ({ Arr* t285621 = array(1); spread(t285621, q2_117094); const Value t285621r = invoke(t285620, NM(1882), SITE(192809), t285621->a, uint32_t(t285621->n)); keep(t285621); t285621r; }); })); double f3_117096 = ((n3_117095 > 0.53) ? (0.53 / n3_117095) : 1.0);
(void)({ const Value t285623 = ({ Obj* t285622 = object(3); copyInto(t285622, get(m3_117089, NM(892), SITE(192810))); t285622->put(NM(329), listed({Value((num(element(q2_117094, 0.0)) * f3_117096)), Value((num(element(q2_117094, 1.0)) * f3_117096))})); copyInto(t285622, (truthy(both2_117092) ? made(SHAPE(1004), {listed({Value((num(element(q2_117094, 0.0)) * f3_117096)), Value(((num(element(q2_117094, 1.0)) * f3_117096) - 0.16))})}) : Value(0.0))); Value{t285622}; }); set(m3_117089, NM(892), t285623, SITE(192811)); t285623; });
return m3_117089;
}
// function 179211
Value w21328(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_117234 = c.fn->held_()[0]; const double deck4_117232 = num(c.fn->held_()[1]);  Value p3_117237 = c[0]; 
return ({ const Value t286050[] = {p3_117237, R6_117234, Value(deck4_117232), Value(0.0)}; call(G.posts2_6140, undefined, t286050, uint32_t(4)); });
}
// at 179643
Value w21405(const Call& c) { (void)c;   const Value w_117451 = c.fn->held_()[0];  Value t_117452 = c[0]; 
return made(SHAPE(2947), {({ const Value t286514 = w_117451; ({ const Value t286515[] = {t_117452}; invoke(t286514, NM(81), SITE(193419), t286515, uint32_t(1)); }); })});
}
// function 180971
Value w21593(const Call& c) { (void)c;   const double u_117803 = num(c.fn->held_()[0]);  Value p2_117807 = c[0]; 
(void)({ const Value t287566 = p2_117807; ({ const Value t287567[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4579)}; invoke(t287566, NM(124), SITE(194192), t287567, uint32_t(2)); }); });
(void)({ const Value t287568 = p2_117807; ({ const Value t287569[] = {TX(17095), Value(0.0), Value(0.03), Value(0.03), TX(4378)}; invoke(t287568, NM(174), SITE(194193), t287569, uint32_t(5)); }); });
if ((u_117803 < 0.15)) {
(void)({ const Value t287570 = p2_117807; ({ const Value t287571[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117803 * 0.2))), Value(0.0), Value(M_PI), TX(17096), Value(0.005)}; invoke(t287570, NM(275), SITE(194194), t287571, uint32_t(7)); }); });
}
return undefined;
}
// function 181481
Value w21685(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117998 = c.fn->held_()[0]; const bool truck3_118010 = truthy(c.fn->held_()[1]);  Value p3_118032 = c[0]; 
(void)({ const Value t288252 = p3_118032; ({ const Value t288253[] = {Value(0.0), Value(0.06), Value(0.012), TX(1903)}; invoke(t288252, NM(171), SITE(194657), t288253, uint32_t(4)); }); });
Value D11_118033 = get(get(shop2_117998, NM(779), SITE(194658)), NM(2161), SITE(194659));
if (truck3_118010) {
{
(void)({ const Value t288254 = p3_118032; ({ const Value t288255[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4133), G.INK14_6241, Value(0.01)}; invoke(t288254, NM(61), SITE(194660), t288255, uint32_t(7)); }); });
(void)({ const Value t288256 = p3_118032; ({ const Value t288257[] = {TX(17157), Value(0.0), Value((-0.07)), Value(0.045), TX(17158)}; invoke(t288256, NM(174), SITE(194661), t288257, uint32_t(5)); }); });
}
} else {
if (equal(D11_118033, TX(2748))) {
{
(void)({ const Value t288258 = p3_118032; ({ const Value t288259[] = {TX(17159), TX(17160), G.INK14_6241, Value(0.008)}; invoke(t288258, NM(473), SITE(194662), t288259, uint32_t(4)); }); });
(void)({ const Value t288260 = p3_118032; ({ const Value t288261[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288260, NM(61), SITE(194663), t288261, uint32_t(7)); }); });
(void)({ const Value t288262 = p3_118032; ({ const Value t288263[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288262, NM(61), SITE(194664), t288263, uint32_t(7)); }); });
}
} else {
if (equal(D11_118033, TX(4700))) {
{
(void)({ const Value t288264 = p3_118032; ({ const Value t288265[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1867), Value(0.014)}; invoke(t288264, NM(117), SITE(194665), t288265, uint32_t(3)); }); });
(void)({ const Value t288266 = p3_118032; ({ const Value t288267[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17161), G.INK14_6241, Value(0.012)}; invoke(t288266, NM(61), SITE(194666), t288267, uint32_t(7)); }); });
(void)({ const Value t288268 = p3_118032; ({ const Value t288269[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1940), G.INK14_6241, Value(0.004)}; invoke(t288268, NM(61), SITE(194667), t288269, uint32_t(7)); }); });
(void)({ const Value t288270 = p3_118032; ({ const Value t288271[] = {TX(17162), Value(0.0), Value((-0.238)), Value(0.045), TX(1916)}; invoke(t288270, NM(174), SITE(194668), t288271, uint32_t(5)); }); });
}
} else {
(void)({ const Value t288272[] = {p3_118032}; call(G.shadesOn_6249, undefined, t288272, uint32_t(1)); });
}
}
}
return undefined;
}
// function 183390
Value w21854(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118498 = c[0]; 
return ({ const Value t289236[] = {p2_118498}; call(G.creeper_2444, undefined, t289236, uint32_t(1)); });
}
// function 183478
Value w21887(const Call& c) { (void)c;   const Value t0_118580 = c.fn->held_()[0];  Value q2_118581 = c[0]; 
return listed({add(t0_118580, q2_118581), TX(4247), Value((-9.0)), Value(0.3)});
}
// function 184677
Value w22079(const Call& c) { (void)c;     Value q2_119082 = c[0]; 
return Value(!truthy(({ const Value t291145 = listed({TX(567), TX(4105), TX(4212), TX(568)}); ({ const Value t291146[] = {get(q2_119082, NM(80), SITE(197018))}; invoke(t291145, NM(443), SITE(197019), t291146, uint32_t(1)); }); })));
}
// function 185135
Value w22169(const Call& c) { (void)c;   const Value room9_119359 = c.fn->held_()[0];  Value b_119360 = c[0]; 
return ({ const Value t292059 = b_119360; ({ const Value t292060[] = {TX(5170), Value(equal(get(get(b_119360, NM(105), SITE(197928)), NM(647), SITE(197929)), room9_119359))}; invoke(t292059, NM(106), SITE(197930), t292060, uint32_t(2)); }); });
}
// box 186206
Value w22340(const Call& c) { (void)c;     Value v_119863 = c[0]; 
return listed({Value(((0.62 - (num(v_119863) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119863) / 2.0)) + 0.4))});
}
// function 186755
Value w22415(const Call& c) { (void)c;   const Value f3_120180 = c.fn->held_()[0];  Value __120181 = c[0]; Value i_120182 = c[1]; 
return ({ const Value t294018[] = {Value((num(i_120182) / 69.0))}; call(f3_120180, undefined, t294018, uint32_t(1)); });
}
// quiet 186895
Value w22434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294194; t294194 = ({ const Value t294195 = get(get(self, NM(3876), SITE(199417)), NM(1122), SITE(199418)); if (t294195.none()) goto L294193; invoke(t294195, NM(4436), SITE(199419), nullptr, uint32_t(0)); }); L294193: t294194; });
if (truthy(get(self, NM(2149), SITE(199420)))) {
{
(void)({ const Value t294196 = null; set(self, NM(2149), t294196, SITE(199421)); t294196; });
(void)({ Value t294198; t294198 = ({ const Value t294199 = get(get(self, NM(3876), SITE(199422)), NM(1148), SITE(199423)); if (t294199.none()) goto L294197; invoke(t294199, NM(1064), SITE(199424), nullptr, uint32_t(0)); }); L294197: t294198; });
}
}
return undefined;
}
// sheets 187833
Value w22549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_120750 = c[0]; Value low9_120751 = c[1]; 
double d_120752 = Jmin(2.0, num(({ const Value t295551 = get(self, NM(2825), SITE(200595)); truthy(t295551) ? t295551 : Value(1.0); }))); Value w_120753 = get(self, NM(4), SITE(200596)); double h4_120754 = Jround((num(w_120753) * num(high4_120750)));
(void)({ Value t295553 = get(self, NM(186), SITE(200597)); ({ const double t295552 = Jround((num(w_120753) * d_120752)); set(t295553, NM(29), Value(t295552), SITE(200598)); t295552; }); });
(void)({ const double t295554 = Jround((h4_120754 * d_120752)); set(get(self, NM(186), SITE(200599)), NM(42), Value(t295554), SITE(200600)); t295554; });
(void)({ const double t295555 = (num(w_120753) * d_120752); set(self, NM(152), Value(t295555), SITE(200601)); t295555; });
(void)({ const double t295557 = ({ Value t295556 = get(get(self, NM(186), SITE(200602)), NM(42), SITE(200603)); (num(t295556) - (num(low9_120751) * num(get(self, NM(152), SITE(200604))))); }); set(self, NM(368), Value(t295557), SITE(200605)); t295557; });
(void)({ const Value t295558 = f22550(w_120753, d_120752, h4_120754); set(self, NM(456), t295558, SITE(200606)); t295558; });
(void)({ const Value t295559 = f22550(w_120753, d_120752, h4_120754); set(self, NM(189), t295559, SITE(200607)); t295559; });
return listed({get(self, NM(456), SITE(200608)), get(self, NM(189), SITE(200609)), Value(d_120752)});
}
// function 188419
Value w22627(const Call& c) { Globals& G = *now_; (void)c;   const double l_121098 = num(c.fn->held_()[0]); const Value c2_121097 = c.fn->held_()[1];  Value p3_121099 = c[0]; 
(void)({ const Value t296439 = get(p3_121099, NM(7), SITE(201191)); invoke(t296439, NM(119), SITE(201192), nullptr, uint32_t(0)); });
(void)({ const Value t296440 = get(p3_121099, NM(7), SITE(201193)); ({ const Value t296441[] = {Value(0.0), Value(((-l_121098) / 2.0)), Value(0.017), Value((l_121098 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6544}; invoke(t296440, NM(324), SITE(201194), t296441, uint32_t(7)); }); });
(void)({ Value t296443 = get(p3_121099, NM(7), SITE(201195)); ({ const Value t296442 = G.INK20_6545; set(t296443, NM(289), t296442, SITE(201196)); t296442; }); });
(void)({ const double t296444 = 0.0125; set(get(p3_121099, NM(7), SITE(201197)), NM(290), Value(t296444), SITE(201198)); t296444; });
(void)({ const Value t296445 = get(p3_121099, NM(7), SITE(201199)); invoke(t296445, NM(291), SITE(201200), nullptr, uint32_t(0)); });
(void)({ const Value t296446 = c2_121097; set(get(p3_121099, NM(7), SITE(201201)), NM(289), t296446, SITE(201202)); t296446; });
(void)({ const double t296447 = 0.0092; set(get(p3_121099, NM(7), SITE(201203)), NM(290), Value(t296447), SITE(201204)); t296447; });
(void)({ const Value t296448 = get(p3_121099, NM(7), SITE(201205)); invoke(t296448, NM(291), SITE(201206), nullptr, uint32_t(0)); });
(void)({ const Value t296449 = p3_121099; ({ const Value t296450[] = {Value((-0.006)), Value(((-l_121098) - 0.003)), Value(0.012), Value(0.008), TX(4809), Value(0.0)}; invoke(t296449, NM(61), SITE(201207), t296450, uint32_t(6)); }); });
return undefined;
}
// live 188943
Value w22699(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121387 = c.fn->held_()[0];  Value p_121388 = c[0]; Value t_121389 = c[1]; 
if (!truthy(get(q2_121387, NM(1891), SITE(201518)))) {
(void)({ const Value t297150[] = {p_121388, get(q2_121387, NM(1077), SITE(201519)), Value(6.6), Value(1.0)}; call(G.auto_6581, undefined, t297150, uint32_t(4)); });
}
(void)({ const Value t297151[] = {p_121388, Value(1.9), ({ const Value t297152 = get(q2_121387, NM(80), SITE(201520)); truthy(t297152) ? t297152 : TX(15631); }), made(SHAPE(1202), {t_121389, TX(635)})}; call(G.man2_6577, undefined, t297151, uint32_t(4)); });
(void)({ const Value t297153[] = {p_121388, Value(3.1), TX(3155), made(SHAPE(3098), {add(t_121389, Value(2.0)), Value((-1.0)), TX(1125), TX(1078), TX(4383)})}; call(G.man2_6577, undefined, t297153, uint32_t(4)); });
return undefined;
}
// live 189215
Value w22745(const Call& c) { Globals& G = *now_; (void)c;     Value p_121512 = c[0]; Value t_121513 = c[1]; 
(void)({ const Value t297442[] = {p_121512, made(SHAPE(1201), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6581, undefined, t297442, uint32_t(4)); });
(void)({ const Value t297443[] = {p_121512, Value(2.0), TX(4729), made(SHAPE(3101), {t_121513, Value((less(t_121513, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_121513, Value(2.0), 0) ? TX(490) : (less(t_121513, Value(4.4), 0) ? TX(1133) : TX(1265)))})}; call(G.man2_6577, undefined, t297443, uint32_t(4)); });
return undefined;
}
// function 189602
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121682 = c[0]; 
(void)({ const Value t297990 = p2_121682; ({ const Value t297991[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18050), G.INK21_6567, Value(0.01)}; invoke(t297990, NM(61), SITE(201835), t297991, uint32_t(7)); }); });
(void)({ const Value t297992 = p2_121682; ({ const Value t297993[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297992, NM(61), SITE(201836), t297993, uint32_t(7)); }); });
return undefined;
}
// live 190762
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     Value p_122205 = c[0]; Value t_122206 = c[1]; Value q3_122207 = c[2]; 
(void)({ const Value t299303 = p_122205; ({ const Value t299304[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22975, "", 1, {q3_122207, t_122206}, 2))}; invoke(t299303, NM(121), SITE(202520), t299304, uint32_t(5)); }); });
(void)({ const Value t299305 = p_122205; ({ const Value t299306[] = {Value(1.85), Value(0.0), Value(function(w22976, "", 1, {q3_122207}, 2)), Value(0.022)}; invoke(t299305, NM(638), SITE(202521), t299306, uint32_t(4)); }); });
(void)({ const Value t299307 = q3_122207; ({ const Value t299308[] = {p_122205, t_122206, TX(14976), Value(4.75), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299307, NM(2205), SITE(202522), t299308, uint32_t(5)); }); });
(void)({ const Value t299309 = q3_122207; ({ const Value t299310[] = {p_122205, t_122206, TX(3161), Value(1.1), made(SHAPE(1928), {TX(1385), TX(1143)})}; invoke(t299309, NM(2205), SITE(202523), t299310, uint32_t(5)); }); });
(void)({ const Value t299311[] = {p_122205, t_122206, Value(3.7), Value(1.2)}; call(G.steam3_6585, undefined, t299311, uint32_t(4)); });
return undefined;
}
// function 190795
Value w22984(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122223 = c.fn->held_()[0];  Value p2_122224 = c[0]; 
return ({ const Value t299356[] = {p2_122224, q2_122223, Value(59.0)}; call(G.under11_6656, undefined, t299356, uint32_t(3)); });
}
// function 191843
Value w23172(const Call& c) { (void)c;   const double spin_122751 = num(c.fn->held_()[0]);  Value p2_122752 = c[0]; 
return ({ const Value t300840 = p2_122752; ({ const Value t300841[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3202), {Value(1.0), Value(1.0), Value(false), Value(spin_122751), Value(0.0)})}; invoke(t300840, NM(1146), SITE(203198), t300841, uint32_t(5)); }); });
}
// bertnear 191872
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122772 = c[0]; 
return ({ const Value t300869[] = {Value(2.05), Value(0.0), Value(function(w23179, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18343), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23180, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300869, uint32_t(4)); });
}
// function 191894
Value w23184(const Call& c) { Globals& G = *now_; (void)c;     Value p_122789 = c[0]; Value w_122790 = c[1]; Value h4_122791 = c[2]; 
(void)({ const Value t300908[] = {p_122789, w_122790, h4_122791, TX(5595)}; call(G.speck2_6677, undefined, t300908, uint32_t(4)); });
(void)({ const Value t300909 = p_122789; ({ const Value t300910[] = {Value((-0.1)), Value((num(h4_122791) * 0.7)), add(w_122790, Value(0.2)), Value((num(h4_122791) * 0.1)), TX(18544), Value(0.0)}; invoke(t300909, NM(61), SITE(203232), t300910, uint32_t(6)); }); });
return undefined;
}
// cross 191954
Value w23199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122829 = c[0]; 
return ({ const Value t301008[] = {Value(0.9), Value(0.0), Value(function(w23200, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18347), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23201, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301008, uint32_t(4)); });
}
// what 192019
Value w23213(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122876 = c[0]; 
return ({ const Value t301111 = p2_122876; ({ const Value t301112[] = {TX(18571), TX(18572), G.INK22_6622, Value(0.004)}; invoke(t301111, NM(473), SITE(203334), t301112, uint32_t(4)); }); });
}
// way4 192808
double f23351(double k_123276, Value q2_123259) { 
return (Jround((num(({ const Value t302279 = get(q2_123259, NM(1469), SITE(204288)); ({ const Value t302280[] = {Value(function(w23352, "", 3, {Value(k_123276), q2_123259}, 2)), Value(0.0)}; invoke(t302279, NM(132), SITE(204289), t302280, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// grid 193198
Value w23430(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123588 = c[0]; 
Value A3_123589 = ({ Arr* t302975 = array(2); t302975->push(get(q2_123588, NM(1077), SITE(204706))); spread(t302975, get(q2_123588, NM(2211), SITE(204707))); Value{t302975}; }); double m3_123590 = num(({ const Value t302976 = global(NM(14), SITE(204708)); ({ Arr* t302977 = array(1); spread(t302977, ({ const Value t302978 = A3_123589; ({ const Value t302979[] = {G.long3_6579}; invoke(t302978, NM(16), SITE(204709), t302979, uint32_t(1)); }); })); const Value t302977r = invoke(t302976, NM(130), SITE(204710), t302977->a, uint32_t(t302977->n)); keep(t302977); t302977r; }); })); bool few2_123591 = less(lengthOf(A3_123589, SITE(204711)), Value(3.0), 0); double gap3_123592 = (m3_123590 * 1.24); double W9_123593 = Jmax((few2_123591 ? 9.6 : 13.2), (((few2_123591 ? 1.62 : 2.9) * m3_123590) + 2.5)); double X_123594 = (W9_123593 - 1.9);
return ({ const Value t302980[] = {q2_123588, Value(W9_123593), made(SHAPE(3240), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5031), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5031), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23431, "back", 1, {Value(X_123594), Value(W9_123593)}, 2)), Value(function(w23432, "live", 2, {q2_123588, Value(W9_123593), Value(X_123594), Value(gap3_123592)}, 2))})}; call(G.base10_6756, undefined, t302980, uint32_t(3)); });
}
// open 193687
Value w23529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_6035, NM(1642), SITE(205057)))) {
{
(void)({ const Value t303573 = get(G.Runs_6035, NM(1642), SITE(205058)); set(self, NM(1642), t303573, SITE(205059)); t303573; });
(void)({ const Value t303574 = TX(2); set(G.Runs_6035, NM(1642), t303574, SITE(205060)); t303574; });
}
}
(void)({ const Value t303577 = ({ const Value t303575 = get(get(self, NM(3876), SITE(205061)), NM(1645), SITE(205062)); ({ const Value t303576[] = {TX(5101), null}; invoke(t303575, NM(75), SITE(205063), t303576, uint32_t(2)); }); }); set(self, NM(103), t303577, SITE(205064)); t303577; });
if (truthy(({ const Value t303579 = get(self, NM(103), SITE(205065)); !truthy(t303579) ? t303579 : Value(({ Value t303578 = get(get(self, NM(103), SITE(205066)), NM(296), SITE(205067)); !equal(t303578, Value(G.VERSION_5749)); })); }))) {
(void)({ const Value t303580 = f5969(get(self, NM(103), SITE(205068))); set(self, NM(103), t303580, SITE(205069)); t303580; });
}
if (truthy(get(self, NM(103), SITE(205070)))) {
(void)f5963(get(self, NM(103), SITE(205071)));
}
(void)({ const Value t303581 = self; invoke(t303581, NM(1120), SITE(205072), nullptr, uint32_t(0)); });
(void)({ const Value t303582 = listed({TX(3167)}); set(self, NM(81), t303582, SITE(205073)); t303582; });
if (equal(({ Value t303584; t303584 = ({ const Value t303586 = ({ const Value t303585 = get(self, NM(103), SITE(205074)); if (t303585.none()) goto L303583; get(t303585, NM(2255), SITE(205075)); }); if (t303586.none()) goto L303583; get(t303586, NM(83), SITE(205076)); }); L303583: t303584; }), TX(3298))) {
(void)({ const Value t303587 = self; invoke(t303587, NM(4498), SITE(205077), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t303589; t303589 = ({ const Value t303591 = ({ const Value t303590 = get(self, NM(103), SITE(205078)); if (t303590.none()) goto L303588; get(t303590, NM(2255), SITE(205079)); }); if (t303591.none()) goto L303588; get(t303591, NM(176), SITE(205080)); }); L303588: t303589; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(205081)), NM(2255), SITE(205082)), NM(176));
(void)({ const Value t303593 = ({ Value t303592 = get(self, NM(103), SITE(205083)); f5919(t303592, made(SHAPE(3253), {null, Value(0.0)})); }); set(self, NM(103), t303593, SITE(205084)); t303593; });
(void)({ const Value t303594 = self; invoke(t303594, NM(35), SITE(205085), nullptr, uint32_t(0)); });
(void)({ const Value t303595 = TX(18911); set(self, NM(1642), t303595, SITE(205086)); t303595; });
}
}
}
(void)({ const Value t303596 = null; set(self, NM(527), t303596, SITE(205087)); t303596; });
(void)({ const Value t303597 = self; invoke(t303597, NM(2349), SITE(205088), nullptr, uint32_t(0)); });
(void)({ const Value t303598 = get(self, NM(4494), SITE(205089)); invoke(t303598, NM(1149), SITE(205090), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(205091)))) {
(void)({ const Value t303599 = self; invoke(t303599, NM(2111), SITE(205092), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(744), SITE(205093)), NM(220), SITE(205094)))) {
(void)({ const Value t303600 = get(self, NM(744), SITE(205095)); invoke(t303600, NM(1064), SITE(205096), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2251), SITE(205097)), NM(220), SITE(205098)))) {
(void)({ const Value t303601 = get(self, NM(2251), SITE(205099)); invoke(t303601, NM(1064), SITE(205100), nullptr, uint32_t(0)); });
}
(void)({ const Value t303602 = self; invoke(t303602, NM(451), SITE(205101), nullptr, uint32_t(0)); });
return undefined;
}
// function 193808
Value w23542(const Call& c) { (void)c;     Value d_123833 = c[0]; 
return get(d_123833, NM(174), SITE(205244));
}
// function 194432
Value w23738(const Call& c) { (void)c;     Value r4_124252 = c[0]; 
return ({ const Value t305270 = r4_124252; invoke(t305270, NM(1337), SITE(206864), nullptr, uint32_t(0)); });
}
// function 195828
Value w23877(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306265[] = {Value(false)}; call(G.power_6963, undefined, t306265, uint32_t(1)); });
return undefined;
}
// function 195946
Value w23904(const Call& c) { Globals& G = *now_; (void)c;     Value v_124453 = c[0]; 
(void)(G.byDown_6900 = (truthy(v_124453) ? 0.0 : 1.0));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195968
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// slide3 196482
Value w24002(const Call& c) { (void)c;     Value k_124594 = c[0]; Value n3_124595 = c[1]; Value v_124596 = c[2]; Value hi_124597 = c[3]; Value t306842 = c[4]; if (t306842.undef()) t306842 = TX(2); Value note2_124598 = t306842; 
return glue({TX(14232), n3_124595, TX(14233), k_124594, TX(19374), k_124594, TX(19375), hi_124597, TX(14237), Value((less(hi_124597, Value(5.0), 1) ? 0.1 : 0.02)), TX(14261), v_124596, TX(19376), note2_124598, TX(14240)});
}
// rules 196683
Value w24088(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124711 = get(({ Value t307389 = G.LEVELS3_4808; element(t307389, get(G.S43_6810, NM(677), SITE(208806))); }), NM(76), SITE(208807));
return ({ const Value t307392 = ({ const Value t307390 = global(NM(50), SITE(208808)); ({ const Value t307391[] = {l_124711}; invoke(t307390, NM(112), SITE(208809), t307391, uint32_t(1)); }); }); ({ const Value t307393[] = {Value(function(w24089, "", 1, {l_124711}, 2))}; invoke(t307392, NM(529), SITE(208810), t307393, uint32_t(1)); }); });
}
// on 197800
Value w24264(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7200, NM(220), SITE(209672));
}
// function 197804
Value w24267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124909 = c[0]; 
(void)(G.byPad_6901 = q2_124909);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f62, "paint.js:109 picture"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f380, "flow.js:11 lone"},
{(const void*)w405, "mould.js:36 bezierCurveTo"},
{(const void*)w407, "mould.js:37 arc"},
{(const void*)w445, "germanykit.js:32 shine"},
{(const void*)w457, "germanykit.js:65 r"},
{(const void*)f470, "waterface.js:21 put7"},
{(const void*)w492, "germanyview.js:107 function"},
{(const void*)f578, "germanyland.js:84 dim15"}, {(const void*)w578, "germanyland.js:84 dim15"},
{(const void*)f597, "germanyland.js:141 heartIn"},
{(const void*)w614, "bends.js:19 sweep"},
{(const void*)f618, "road.js:10 safe"},
{(const void*)w661, "road.js:143 function"},
{(const void*)f697, "road.js:24 kind3"},
{(const void*)w758, "road.js:203 function"},
{(const void*)w1026, "figure.js:211 nozzle"},
{(const void*)w1061, "figure.js:213 fiddle"},
{(const void*)f1105, "fauna.js:183 head6"},
{(const void*)w1114, "fauna.js:195 function"},
{(const void*)f1161, "wildkin.js:96 s2"},
{(const void*)f1198, "stationroom.js:73 F6"},
{(const void*)w1275, "roadstop.js:57 function"},
{(const void*)f1290, "restplace.js:25 slab4"}, {(const void*)w1290, "restplace.js:25 slab4"},
{(const void*)w1319, "restplace.js:53 function"},
{(const void*)w1398, "stationlocal.js:81 function"},
{(const void*)g1424, "stationlocal.js:99 function"}, {(const void*)w1424, "stationlocal.js:99 function"},
{(const void*)g1431, "stationlocal.js:109 roll6"}, {(const void*)w1431, "stationlocal.js:109 roll6"},
{(const void*)w1609, "stationwild.js:39 function"},
{(const void*)g1638, "stationwild.js:55 function"}, {(const void*)w1638, "stationwild.js:55 function"},
{(const void*)g1694, "stationrest.js:45 each"}, {(const void*)w1694, "stationrest.js:45 each"},
{(const void*)g1777, "stationmoonrest.js:18 function"}, {(const void*)w1777, "stationmoonrest.js:18 function"},
{(const void*)w1895, "stationmoon.js:33 function"},
{(const void*)w1982, "cloudpaint.js:117 anvil"},
{(const void*)g1984, "cloudpaint.js:207 shape5"}, {(const void*)w1984, "cloudpaint.js:207 shape5"},
{(const void*)w2040, "weather.js:259 function"},
{(const void*)f2125, "groundwork.js:24 tuft4"},
{(const void*)w2165, "roadpaint.js:50 function"},
{(const void*)f2173, "roadpaint.js:62 holes2"},
{(const void*)w2187, "roadpaint.js:70 function"},
{(const void*)f2233, "roadpaint.js:102 one11"},
{(const void*)f2245, "light.js:105 col"},
{(const void*)f2306, "roadview.js:376 frontwalls"},
{(const void*)f2349, "roadview.js:441 hem"},
{(const void*)w2403, "roadview.js:537 function"},
{(const void*)f2416, "roadview.js:567 step5"},
{(const void*)f2435, "roadview.js:588 thing2"},
{(const void*)f2456, "roadview.js:630 lives"}, {(const void*)w2456, "roadview.js:630 lives"},
{(const void*)w2519, "roadview.js:757 function"},
{(const void*)w2657, "roadview.js:320 function"},
{(const void*)w2789, "nevadaview.js:81 function"},
{(const void*)f2819, "nevadaview.js:136 free4"},
{(const void*)f2857, "nevadaland.js:52 y"},
{(const void*)w2884, "nevadaland.js:107 function"},
{(const void*)f3092, "africamarket.js:89 mat5"}, {(const void*)w3092, "africamarket.js:89 mat5"},
{(const void*)w3113, "asiaview.js:121 function"},
{(const void*)w3120, "asiaview.js:135 function"},
{(const void*)w3260, "africaplaces.js:97 function"},
{(const void*)f3301, "floridaview.js:105 pools"},
{(const void*)w3488, "mooncity.js:100 function"},
{(const void*)w3505, "mooncity.js:110 function"},
{(const void*)w3515, "mooncity.js:115 function"},
{(const void*)f3524, "mooncity.js:128 works"}, {(const void*)w3524, "mooncity.js:128 works"},
{(const void*)f3564, "mooncity.js:179 bridge"},
{(const void*)f3617, "mooncity.js:234 streetPieces"},
{(const void*)w3688, "moonlockview.js:107 function"},
{(const void*)w3718, "dreamview.js:21 function"},
{(const void*)f3735, "dreamview.js:56 trail"}, {(const void*)w3735, "dreamview.js:56 trail"},
{(const void*)w3813, "japantokyo.js:15 function"},
{(const void*)f3816, "japantokyo.js:44 planned"},
{(const void*)w3877, "japantokyo.js:161 function"},
{(const void*)f3897, "japantokyo.js:176 up6"},
{(const void*)f4064, "coarse.js:49 r4"},
{(const void*)w4186, "earth.js:86 function"},
{(const void*)w4253, "gorge.js:74 function"},
{(const void*)w4265, "stand.js:10 function"},
{(const void*)f4324, "terraces.js:6 W9"},
{(const void*)w4364, "roofs.js:153 function"},
{(const void*)w4433, "fans.js:31 function"},
{(const void*)w4444, "fans.js:60 function"},
{(const void*)w4518, "mend.js:23 function"},
{(const void*)f4592, "form3.js:67 apart3"},
{(const void*)f4822, "meet.js:7 meet"}, {(const void*)w4822, "meet.js:7 meet"},
{(const void*)f4924, "lines.js:6 relit"},
{(const void*)w4948, "tokyo.js:33 clearOf"},
{(const void*)f4990, "wetland.js:12 spot7"},
{(const void*)w5037, "skin.js:22 function"},
{(const void*)w5146, "solid.js:73 function"},
{(const void*)f5318, "pools.js:9 put7"},
{(const void*)w5339, "rear.js:62 function"},
{(const void*)f5469, "radio.js:24 much2"},
{(const void*)f5516, "board.js:122 car3"},
{(const void*)w5561, "builder.js:31 function"},
{(const void*)w5673, "builder.js:136 stepOf"},
{(const void*)w5735, "careerroad.js:31 function"},
{(const void*)w5752, "careerroad.js:64 function"},
{(const void*)w5816, "career.js:365 phorn"},
{(const void*)w5893, "career.js:722 function"},
{(const void*)f5905, "career.js:743 k"},
{(const void*)f6011, "career.js:1064 moveLine"}, {(const void*)w6011, "career.js:1064 moveLine"},
{(const void*)f6028, "shopyard.js:7 dim15"}, {(const void*)w6028, "shopyard.js:7 dim15"},
{(const void*)f6039, "shoprudy.js:18 still7"}, {(const void*)w6039, "shoprudy.js:18 still7"},
{(const void*)w6141, "shopunder.js:39 function"},
{(const void*)w6217, "shopollie.js:132 function"},
{(const void*)f6276, "shophome.js:15 put7"},
{(const void*)w6280, "shophome.js:48 function"},
{(const void*)w6320, "shophome.js:64 function"},
{(const void*)w6332, "shophome.js:71 function"},
{(const void*)w6399, "shopshed.js:165 function"},
{(const void*)w6447, "shopshed.js:226 function"},
{(const void*)w6481, "shopshed.js:263 function"},
{(const void*)f6543, "shoppaint.js:40 booth"},
{(const void*)w6560, "shopacts.js:23 function"},
{(const void*)f6687, "shopdeal.js:63 round13"},
{(const void*)f6734, "shopbig.js:29 cup2"}, {(const void*)w6734, "shopbig.js:29 cup2"},
{(const void*)w6764, "shopbig.js:74 function"},
{(const void*)w6786, "storynear.js:75 function"},
{(const void*)f6914, "main.js:773 ring6"},
{(const void*)w6993, "draw.js:91 function"},
{(const void*)w7059, "draw.js:225 function"},
{(const void*)f7109, "draw.js:293 wide4"},
{(const void*)w7343, "dials2.js:439 function"},
{(const void*)w7379, "dials.js:57 seg"},
{(const void*)w7441, "dials.js:147 bowl"},
{(const void*)w7668, "dials.js:605 bed3"},
{(const void*)w7686, "clocks.js:23 v"},
{(const void*)w7708, "clocks.js:73 on"},
{(const void*)w7805, "clocks.js:348 glowOf"},
{(const void*)w7926, "motion.js:76 metres"},
{(const void*)w8180, "traffic.js:227 back"},
{(const void*)w8231, "traffic.js:294 function"},
{(const void*)w8261, "traffic.js:362 first"},
{(const void*)w8271, "traffic.js:374 nose"},
{(const void*)w8358, "traffic.js:535 leg"},
{(const void*)w8379, "traffic.js:575 first"},
{(const void*)w8428, "traffic.js:650 function"},
{(const void*)w8464, "eight.js:13 m"},
{(const void*)w8475, "eight.js:58 front"},
{(const void*)w8511, "eight.js:467 front"},
{(const void*)w8607, "dusk.js:24 function"},
{(const void*)w8649, "carart.js:1430 arc"},
{(const void*)w8668, "carart.js:1482 function"},
{(const void*)w8679, "carart.js:1494 function"},
{(const void*)f8849, "bikes.js:562 hex62"},
{(const void*)w8862, "street.js:15 pane3"},
{(const void*)w8909, "street.js:463 bonnet"},
{(const void*)w8948, "icons.js:102 bonnet"},
{(const void*)w9072, "cars2.js:103 front"},
{(const void*)f9146, "hoods.js:17 cut3"},
{(const void*)w9300, "eight.js:8 function"},
{(const void*)w9305, "eight.js:39 door"},
{(const void*)w9306, "eight.js:48 door"},
{(const void*)f9319, "eight.js:94 tube8"},
{(const void*)w9512, "germanyview.js:89 fill"},
{(const void*)w9643, "peoples.js:50 own2"},
{(const void*)w9674, "pumproofs.js:39 function"},
{(const void*)w9725, "germanystation.js:62 function"},
{(const void*)w9733, "germanystation.js:71 function"},
{(const void*)w9742, "germanystation.js:95 lorrymast"},
{(const void*)w9805, "alpsview.js:77 chairlift"},
{(const void*)w9806, "alpsview.js:78 skislope"},
{(const void*)w10030, "germanyland.js:135 function"},
{(const void*)w10033, "germanyland.js:140 heartsOf"},
{(const void*)w10096, "germanylittles.js:34 amber"},
{(const void*)w10121, "germanylittles.js:80 pinkpipes"},
{(const void*)w10124, "germanylittles.js:87 fleamarket"},
{(const void*)w10226, "roadside.js:53 cell"},
{(const void*)w10255, "roadside.js:101 bay"},
{(const void*)w10313, "townside.js:32 function"},
{(const void*)w10342, "townside.js:75 stand"},
{(const void*)w10440, "roadcars.js:85 canoe"},
{(const void*)w10469, "roadhorn.js:58 do"},
{(const void*)w10486, "roadfast.js:9 function"},
{(const void*)w10604, "roadclose.js:93 function"},
{(const void*)w10624, "roadsolid.js:55 room"},
{(const void*)w10658, "roadroom.js:62 function"},
{(const void*)w10666, "roadroom.js:68 function"},
{(const void*)w10679, "roadhand.js:38 stands"},
{(const void*)w10838, "traffic.js:150 beasts"},
{(const void*)w10860, "massif.js:9 constructor"},
{(const void*)w10875, "roadage.js:47 soft_"},
{(const void*)w11285, "roadstop.js:98 function"},
{(const void*)g11362, "stationlocal.js:24 function"}, {(const void*)w11362, "stationlocal.js:24 function"},
{(const void*)w11399, "stationrest.js:37 truck"},
{(const void*)w11526, "stationlife.js:50 look"},
{(const void*)w11630, "stationlife.js:178 function"},
{(const void*)w11809, "shopwrecks.js:1 blown"},
{(const void*)w11913, "cloudpaint.js:142 sc"},
{(const void*)w11944, "cloudpaint.js:199 rad"},
{(const void*)w12105, "wild.js:98 snowman"},
{(const void*)w12110, "wild.js:115 herd"},
{(const void*)w12150, "weatherview.js:61 things"},
{(const void*)w12293, "shopthings.js:132 plant2"},
{(const void*)w12297, "shopthings.js:134 function"},
{(const void*)w12299, "shopthings.js:135 function"},
{(const void*)w12330, "shopwrecks.js:77 aero"},
{(const void*)w12391, "groundwork.js:6 bears"},
{(const void*)w12407, "roaddust.js:45 burst"},
{(const void*)w12420, "roaddust.js:81 fine"},
{(const void*)w12473, "light.js:186 constructor"},
{(const void*)w12491, "roadview.js:21 hexOf2"},
{(const void*)w12507, "roadview.js:83 function"},
{(const void*)w12613, "alpssights.js:74 engadinvillage"},
{(const void*)w12650, "alpsvillage.js:16 draw"},
{(const void*)w12729, "alpsland.js:68 sign2"},
{(const void*)w12750, "alpsregions.js:7 function"},
{(const void*)w12752, "alpsregions.js:7 function"},
{(const void*)w12985, "nevadaview.js:281 nap"},
{(const void*)w13023, "nevadaview.js:351 Y"},
{(const void*)w13055, "nevadaland.js:29 feather"},
{(const void*)w13079, "nevadaland.js:124 function"},
{(const void*)w13129, "nevadacanyon.js:12 edge5"},
{(const void*)w13180, "nevadasights.js:33 trackcamp"},
{(const void*)w13335, "nevadalittles.js:44 lowjets"},
{(const void*)w13363, "nevadalittles.js:84 mapreaders"},
{(const void*)w13375, "nevadalittles.js:99 golfcart"},
{(const void*)w13463, "nevadacity.js:11 function"},
{(const void*)w13495, "nevadacity.js:82 oldtower"},
{(const void*)w13521, "nevada.js:4 hot"},
{(const void*)w13560, "africaplants.js:21 banana"},
{(const void*)w13628, "africalittles.js:27 van"},
{(const void*)w13652, "africalittles.js:44 hyenas"},
{(const void*)w13937, "asiaview.js:20 neonText2"},
{(const void*)w14097, "asiaview.js:399 lookout"},
{(const void*)w14179, "asiaplaces.js:191 greattemple"},
{(const void*)w14227, "asiaplaces.js:245 foodcarts"},
{(const void*)w14388, "africa.js:33 dry"},
{(const void*)w14402, "africa.js:89 dry"},
{(const void*)w14513, "asia.js:18 clouds"},
{(const void*)w14591, "floridaview.js:62 share5"},
{(const void*)f14648, "floridaview.js:198 g"},
{(const void*)w14664, "floridaview.js:221 lounger"},
{(const void*)w14738, "floridaview.js:349 function"},
{(const void*)w14801, "floridaplaces.js:165 teatro"},
{(const void*)w14926, "floridaplaces.js:294 peanuts"},
{(const void*)w14983, "florida.js:45 species"},
{(const void*)w15029, "grains.js:17 place3"},
{(const void*)f15122, "moonstamp.js:82 r4"},
{(const void*)f15230, "mooncity.js:15 wall6"},
{(const void*)w15236, "mooncity.js:16 domePlace"},
{(const void*)w15244, "mooncity.js:24 function"},
{(const void*)w15274, "mooncity.js:134 function"},
{(const void*)w15450, "dreamview.js:118 bigdig"},
{(const void*)w15505, "japankit.js:7 hourOf"},
{(const void*)w15657, "japantowns.js:12 function"},
{(const void*)w15741, "japanplaces.js:76 function"},
{(const void*)w15798, "japanlittles.js:54 busstop"},
{(const void*)w15867, "japanlittles.js:120 squiddry"},
{(const void*)w15871, "japanlittles.js:124 tsunamisign"},
{(const void*)w16046, "stamps.js:39 function"},
{(const void*)w16114, "gorge.js:63 held3"},
{(const void*)w16178, "roofs.js:112 function"},
{(const void*)w16253, "borewall.js:4 mixc9"},
{(const void*)f16412, "sites.js:234 hut8"},
{(const void*)w16416, "sites.js:254 function"},
{(const void*)w16460, "backs.js:8 asia"},
{(const void*)w16521, "moon.js:36 zed"},
{(const void*)f16550, "moon.js:69 glowed"},
{(const void*)w16567, "moon.js:76 function"},
{(const void*)f16594, "moon.js:111 r0"}, {(const void*)w16594, "moon.js:111 r0"},
{(const void*)w16820, "houses.js:8 function"},
{(const void*)w16854, "lineup.js:27 constructor"},
{(const void*)w16869, "loose.js:27 wallAt"},
{(const void*)w16872, "loose.js:40 constructor"},
{(const void*)w16889, "cast.js:32 list"},
{(const void*)w16978, "scene.js:103 calm_"},
{(const void*)w16991, "scene.js:123 rowAt"},
{(const void*)w17208, "scene.js:366 work"},
{(const void*)w17288, "scene.js:474 place"},
{(const void*)w17293, "sky.js:8 lifeOf"},
{(const void*)w17474, "mirror.js:13 function"},
{(const void*)w17502, "rules.js:51 toSim"},
{(const void*)w17536, "herd.js:42 function"},
{(const void*)f17551, "moonview.js:18 pt"},
{(const void*)w17600, "yard.js:16 spotOf"},
{(const void*)f17617, "sunmap.js:22 at19"},
{(const void*)w17620, "sunmap.js:23 function"},
{(const void*)w17732, "view.js:26 spot"},
{(const void*)w17757, "view.js:71 function"},
{(const void*)w17878, "cab.js:77 function"},
{(const void*)w17913, "glass.js:89 bead"},
{(const void*)w18117, "scene.js:666 function"},
{(const void*)w18118, "scene.js:666 function"},
{(const void*)w18183, "ride.js:29 down"},
{(const void*)f18241, "strip.js:58 gate3"},
{(const void*)w18246, "strip.js:91 said"},
{(const void*)w18344, "garage.js:64 function"},
{(const void*)w18409, "link.js:35 states"},
{(const void*)w18462, "rivals.js:24 longer2"},
{(const void*)w18471, "rivals.js:62 lame"},
{(const void*)w18515, "eveningroad.js:22 begin"},
{(const void*)w18608, "crowd.js:195 chatter"},
{(const void*)w18721, "surroundlife.js:52 function"},
{(const void*)w18749, "surroundlife.js:82 function"},
{(const void*)w18854, "surroundlife.js:193 function"},
{(const void*)w18912, "surround.js:43 function"},
{(const void*)w18945, "surround.js:77 function"},
{(const void*)w18983, "surround.js:117 function"},
{(const void*)w19035, "surround.js:164 function"},
{(const void*)w19046, "surround.js:166 function"},
{(const void*)w19077, "surround.js:222 function"},
{(const void*)w19092, "surround.js:241 old3"},
{(const void*)w19126, "station.js:9 lim5"},
{(const void*)w19168, "station.js:117 tune"},
{(const void*)w19172, "station.js:126 function"},
{(const void*)g19219, "station.js:205 bedOn"}, {(const void*)w19219, "station.js:205 bedOn"},
{(const void*)f19235, "station.js:226 gain2"},
{(const void*)w19236, "station.js:226 out10"},
{(const void*)w19365, "announcer.js:114 function"},
{(const void*)f19492, "venue.js:76 PY"}, {(const void*)w19492, "venue.js:76 PY"},
{(const void*)w19583, "board.js:12 first2"},
{(const void*)w19702, "reins.js:30 exits"},
{(const void*)w19738, "offroad.js:7 ground7"},
{(const void*)w19763, "tour.js:18 clamp38"},
{(const void*)w19834, "tour.js:163 arrow"},
{(const void*)w20050, "rumble.js:10 can"},
{(const void*)w20200, "story.js:123 log"},
{(const void*)w20209, "story.js:136 none"},
{(const void*)w20269, "story.js:252 tease"},
{(const void*)w20385, "story.js:437 log"},
{(const void*)w20482, "career.js:148 SATURDAY"},
{(const void*)w20520, "career.js:239 flatK"},
{(const void*)w20530, "career.js:247 function"},
{(const void*)w20535, "career.js:250 shiftPay"},
{(const void*)w20608, "career.js:458 clean"},
{(const void*)w20709, "career.js:554 hear"},
{(const void*)w20807, "career.js:644 tyrePrice"},
{(const void*)w20814, "career.js:652 function"},
{(const void*)w20839, "career.js:710 function"},
{(const void*)w20842, "career.js:729 function"},
{(const void*)w20864, "career.js:914 function"},
{(const void*)w20865, "career.js:915 dayOf3"},
{(const void*)w20954, "career.js:1019 function"},
{(const void*)w20959, "career.js:1024 function"},
{(const void*)w20968, "career.js:1026 function"},
{(const void*)w20970, "career.js:1028 function"},
{(const void*)w21025, "career.js:1057 function"},
{(const void*)w21038, "career.js:1074 function"},
{(const void*)w21115, "shoprudy.js:1 DEEP"},
{(const void*)w21259, "shopollie.js:1 answer"},
{(const void*)w21271, "shopollie.js:1 rest"},
{(const void*)w21282, "shopunder.js:7 reach7"},
{(const void*)w21328, "shopollie.js:84 function"},
{(const void*)w21405, "shopollie.js:179 at"},
{(const void*)w21593, "shophome.js:94 function"},
{(const void*)w21685, "shopshed.js:50 function"},
{(const void*)w21854, "shoplife.js:23 function"},
{(const void*)w21887, "shoplife.js:32 function"},
{(const void*)w22079, "shop.js:57 function"},
{(const void*)w22169, "shopview.js:30 function"},
{(const void*)w22340, "firstplaces.js:61 box"},
{(const void*)w22415, "firstevening.js:29 function"},
{(const void*)w22434, "firstevening.js:54 quiet"},
{(const void*)w22549, "tin.js:54 sheets"},
{(const void*)w22627, "lastweek.js:79 function"},
{(const void*)w22699, "weekcard.js:98 live"},
{(const void*)w22745, "weekcard.js:128 live"},
{(const void*)w22812, "weekcard.js:175 function"},
{(const void*)w22974, "storyart.js:100 live"},
{(const void*)w22984, "storyart.js:102 function"},
{(const void*)w23172, "storyart.js:196 function"},
{(const void*)w23178, "storyart.js:199 bertnear"},
{(const void*)w23184, "storyart.js:201 function"},
{(const void*)w23199, "storyart.js:207 cross"},
{(const void*)w23213, "storyart.js:210 what"},
{(const void*)f23351, "roadpages.js:31 way4"},
{(const void*)w23430, "roadcards.js:67 grid"},
{(const void*)w23529, "careerview.js:76 open"},
{(const void*)w23542, "careerview.js:99 function"},
{(const void*)w23738, "main.js:20 function"},
{(const void*)w23877, "main.js:296 function"},
{(const void*)w23904, "main.js:311 function"},
{(const void*)w23910, "main.js:315 function"},
{(const void*)w24002, "main.js:412 slide3"},
{(const void*)w24088, "main.js:474 rules"},
{(const void*)w24264, "main.js:632 on"},
{(const void*)w24267, "main.js:633 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
