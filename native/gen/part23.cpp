#include "game.hpp"
// h4 9153
Value f20(Value i_8660, double k_8661, double s2_8637) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8637 * 131.0)), i_8660), Value(k_8661)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// strap 10759
Value f64(Value P15_9073, Value w_9074) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9075 = t752.now();
{
(void)({ const Value t753 = P15_9073; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9075, add(w_9074, Value(4.0)), add(y_9075, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9073; ({ const Value t757[] = {glue({TX(68), y_9075, TX(69), add(w_9074, Value(4.0)), TX(1), y_9075}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// fend 14901
Value f139(Value P15_9516) { Globals& G = *now_; 
Value d_9517 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9516; ({ const Value t1828[] = {d_9517, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9516; ({ const Value t1830[] = {d_9517, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9516; ({ const Value t1832[] = {d_9517, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// function 18555
Value w156(const Call& c) { (void)c;   const Value f3_9608 = c.fn->held_()[0];  Value L5_9609 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9609, 0.0), 0.0); less(t2136, element(element(L5_9609, (num(lengthOf(L5_9609, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9609); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9609), get(f3_9608, NM(152), SITE(972)), get(f3_9608, NM(209), SITE(973))});
}
// pic4 19589
Value f182(Value q2_9905, double W9_9784, double H7_9785) { 
Value c2_9906 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9784; set(c2_9906, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9785; set(c2_9906, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9906; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9905, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9906;
}
// headMesh 19918
Value f208(Value J4_10119, Value face7_10120, Value o_10121) { Globals& G = *now_; if (missing(o_10121)) o_10121 = Value(object()); 
Value a2_10122 = ({ Value t2873 = get(J4_10119, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10119, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10123 = std::cos(num(a2_10122)); double sa_10124 = std::sin(num(a2_10122)); Value M7_10125 = Value(function(w209, "M7", 1, {J4_10119, Value(ca_10123), Value(sa_10124)}, 2));

Value A3_10128 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10121, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10128, Value(function(w213, "", 2, {}, 2)), undefined, o_10121, M7_10125, face7_10120, J4_10119, ca_10123, sa_10124); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10128, Value(function(w214, "", 2, {}, 2)), undefined, o_10121, M7_10125, face7_10120, J4_10119, ca_10123, sa_10124); });
if (equal(get(o_10121, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10128, t2883, Value(function(w216, "", 2, {}, 2)), o_10121, M7_10125, face7_10120, J4_10119, ca_10123, sa_10124); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10128, t2887, Value(function(w218, "", 2, {}, 2)), o_10121, M7_10125, face7_10120, J4_10119, ca_10123, sa_10124); });
}
}
}
if (truthy(get(o_10121, NM(298), SITE(1367)))) {
{
Value l_10162 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10125}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10163 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10123, sa_10124); Value d_10164 = ({ const Value t2890 = n3_10163; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10163}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10164})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10166 = element(t2893, 0.0); Value w_10167 = element(t2893, 1.0);
{ double i_10168 = 0.0;
for (; (i_10168 < 6.0); (void)(i_10168 = (i_10168 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10162, element(q2_10166, i_10168)), element(l_10162, element(q2_10166, (i_10168 + 1.0))), element(l_10162, element(q2_10166, (i_10168 + 2.0))), w_10167, w_10167, w_10167, TX(206)}; call(face7_10120, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 23446
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10322 = c.fn->held_()[0];  Value t_10358 = c[0]; 
if (equal(element(t_10358, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10358; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10365 = element(t3360, 0.0); Value R6_10366 = element(t3360, 1.0); Value a2_10367 = element(t3360, 2.0); Value b_10368 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10369 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10370 = t3362; Value c3_10371 = element(ax2_10322, (equal(n3_10365, TX(250)) ? (num(lengthOf(ax2_10322, SITE(1698))) - 1.0) : (equal(n3_10365, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10371, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10369)); })), Value(({ double t3364 = (num(get(c3_10371, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10370)); })), Value(num(R6_10366)), Value(num(a2_10367)), Value(num(b_10368))});
}
}
Value e_10359 = ({ const Value t3365 = t_10358; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10360 = ({ const Value t3367 = t_10358; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10361 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10358; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10359, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10360; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10359, Value(0.0), 1) ? ({ const Value t3374 = t_10358; ({ const Value t3375[] = {Value(0.0), e_10359}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10361) ? ({ const Value t3376 = t_10358; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10358))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10362 = element(t3378, 0.0); Value y_10363 = element(t3378, 1.0); Value r4_10364 = element(t3378, 2.0);
return made(SHAPE(32), {x_10362, y_10363, r4_10364, on14_10360, Value((less(e_10359, Value(0.0), 1) ? num(({ const Value t3379 = t_10358; ({ const Value t3380[] = {add(e_10359, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10361; truthy(t3381) ? t3381 : Value(less(r4_10364, Value(0.0), 1)); })});
}
// gust 38904
Value f420(Value s2_11537, double n3_11538, double way4_11539, double seed2_11540, Value f3_11541) { Globals& G = *now_; 
{ Box* j_11542 = box(Value(0.0));
for (bool t6280 = false;; t6280 = true) { if (t6280) { j_11542 = box(j_11542->v); (j_11542->v = Value((num(j_11542->v) + 1.0)));
 } if (!less(j_11542->v, Value(n3_11538), 0)) break;
{
double pace5_11543 = (0.72 + (0.56 * num(({ const Value t6281[] = {Value(seed2_11540), j_11542->v, Value(1.0)}; call(G.hash_268, undefined, t6281, uint32_t(3)); })))); Value p_11544 = ({ double t6285 = ({ double t6283 = (num(s2_11537) * pace5_11543); (t6283 / (way4_11539 * (0.85 + (0.4 * num(({ const Value t6282[] = {Value(seed2_11540), j_11542->v, Value(2.0)}; call(G.hash_268, undefined, t6282, uint32_t(3)); })))))); }); add(Value(t6285), ({ const Value t6284[] = {Value(seed2_11540), j_11542->v, Value(3.0)}; call(G.hash_268, undefined, t6284, uint32_t(3)); })); }); double k_11545 = std::floor(num(p_11544));
(void)({ const Value t6286[] = {Value((num(p_11544) - k_11545)), Value(pace5_11543), Value(function(w421, "", 1, {Value(seed2_11540), Value(reinterpret_cast<uint64_t>(j_11542), 0), Value(k_11545)}, 2)), j_11542->v}; call(f3_11541, undefined, t6286, uint32_t(4)); });
}
} }
return undefined;
}
// quadraticCurveTo 39501
Value w463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1]; Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11803 = c[0]; Value b_11804 = c[1]; Value x_11805 = c[2]; Value y_11806 = c[3]; 
Value o_11807 = ({ Value t6623; t6623 = ({ const Value t6624 = cur_11747->v; if (t6624.none()) goto L6622; element(t6624, (num(lengthOf(cur_11747->v, SITE(4150))) - 1.0)); }); L6622: t6623; });
if (truthy(o_11807)) {
{
Value m3_11808 = f453(self, a2_11803, b_11804, M7_11745); Value e_11809 = f453(self, x_11805, y_11806, M7_11745);
if (({ Value t6625 = lengthOf(cur_11747->v, SITE(4151)); less(t6625, Value(G.MOST3_1139), 0); })) {
for (Walk t6626(listed({Value(0.33), Value(0.67), Value(1.0)})); t6626.next();) { Value t_11810 = t6626.now();
(void)({ const Value t6627 = cur_11747->v; ({ const Value t6628[] = {({ const Value t6629 = listed({Value(0.0), Value(1.0)}); ({ const Value t6630[] = {Value(function(w464, "", 1, {t_11810, o_11807, m3_11808, e_11809}, 2))}; invoke(t6629, NM(16), SITE(4152), t6630, uint32_t(1)); }); })}; invoke(t6627, NM(2), SITE(4153), t6628, uint32_t(1)); }); });
}
} else {
(void)({ const double t6631 = 1.0; set(cur_11747->v, NM(551), Value(t6631), SITE(4154)); t6631; });
}
(void)({ const double t6632 = 1.0; set(cur_11747->v, NM(15), Value(t6632), SITE(4155)); t6632; });
}
} else {
(void)f454(self, x_11805, y_11806, Value(1.0), cur_11747, subs_11746, M7_11745);
}
(void)({ const Value t6633 = get(own9_11744, NM(327), SITE(4156)); ({ const Value t6634[] = {self, a2_11803, b_11804, x_11805, y_11806}; invoke(t6633, NM(516), SITE(4157), t6634, uint32_t(5)); }); });
return undefined;
}
// function 41332
Value w558(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12624 = c.fn->held_()[0];  Value k_12643 = c[0]; 
return Value(!truthy(({ Value t8119; t8119 = ({ const Value t8120 = element(G.KEPT2_1230, type_12624); if (t8120.none()) goto L8118; ({ const Value t8121[] = {k_12643}; invoke(t8120, NM(443), SITE(5076), t8121, uint32_t(1)); }); }); L8118: t8119; })));
}
// function 48806
Value w697(const Call& c) { (void)c;   const Value high4_13530 = c.fn->held_()[0]; Box* a2_13701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13528 = c.fn->held_()[2]; const double m3_13519 = num(c.fn->held_()[3]); const Value X_13517 = c.fn->held_()[4]; const Value E2_13525 = c.fn->held_()[5]; const Value H7_13523 = c.fn->held_()[6]; const Value G22_13524 = c.fn->held_()[7];  Value u_13703 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13701->v, u_13703), humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 1.0))));
}
// at19 49120
Value f739(Value s2_13832, Value t_13833, Box* find2_13471, Box* sky3_13486, Box* windAt_13489, Box* land2_13432, Box* self2_13497, Box* here3_13470, Box* seed2_13430, Box* of4_13485, Box* day0_13438, Box* journeys9_13440, Box* JOURNEYS_13434, Box* N8_13448, Box* chapters_13442, Box* build9_13466, Box* blend4_13475, Box* REG_13433, Box* EDGE8_13474) { Globals& G = *now_; if (missing(t_13833)) t_13833 = Value(12.0); 
Value c2_13834 = f783(s2_13832, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double x_13835 = (num(s2_13832) - num(get(c2_13834, NM(486), SITE(6648)))); const Value t10688 = listOf(({ const Value t10686 = c2_13834; ({ const Value t10687[] = {Value(x_13835)}; invoke(t10686, NM(227), SITE(6649), t10687, uint32_t(1)); }); })); Value h4_13836 = element(t10688, 0.0); Value g_13837 = element(t10688, 1.0); Value bend22_13838 = element(t10688, 2.0); const Value t10691 = listOf(({ const Value t10689 = c2_13834; ({ const Value t10690[] = {Value(x_13835)}; invoke(t10689, NM(708), SITE(6650), t10690, uint32_t(1)); }); })); Value k_13839 = element(t10691, 0.0); Value psi_13840 = element(t10691, 1.0); Value w_13841 = f799(s2_13832, t_13833, seed2_13430, of4_13485, day0_13438, blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466); double T6_13842 = f803(s2_13832, h4_13836, t_13833, w_13841, day0_13438, of4_13485, land2_13432, blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double p_13843 = f807(h4_13836); const Value t10692 = listOf(f808(s2_13832, t_13833, of4_13485, seed2_13430, blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466)); Value w10_13844 = element(t10692, 0.0); Value dir_13845 = element(t10692, 1.0); Value tun_13846 = f810(c2_13834, TX(61), s2_13832); Value top3_13847 = f784(get(c2_13834, NM(728), SITE(6651)), x_13835); bool snow2_13848 = (less(get(w_13841, NM(489), SITE(6652)), Value(0.0), 1) && (T6_13842 < 1.2));
Value o_13849 = made(SHAPE(121), {s2_13832, h4_13836, g_13837, bend22_13838, k_13839, psi_13840, get(c2_13834, NM(199), SITE(6653)), get(get(c2_13834, NM(329), SITE(6654)), NM(91), SITE(6655)), get(c2_13834, NM(696), SITE(6656)), get(f784(get(c2_13834, NM(737), SITE(6657)), x_13835), NM(296), SITE(6658)), (truthy(tun_13846) ? TX(43) : get(top3_13847, NM(91), SITE(6659))), ((!truthy(tun_13846) && equal(get(top3_13847, NM(93), SITE(6662)), TX(46))) ? Value((Jround((num(({ Value t10693 = get(c2_13834, NM(486), SITE(6660)); add(t10693, get(top3_13847, NM(7), SITE(6661))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13846) ? TX(43) : ({ const Value t10694 = get(top3_13847, NM(93), SITE(6663)); truthy(t10694) ? t10694 : (equal(get(top3_13847, NM(91), SITE(6664)), TX(641)) ? TX(42) : TX(43)); })), get(top3_13847, NM(92), SITE(6665)), tun_13846, f810(c2_13834, TX(62), s2_13832), f810(c2_13834, TX(495), s2_13832), f810(c2_13834, TX(492), s2_13832), Value(T6_13842), Value(p_13843), Value((p_13843 / (287.05 * (T6_13842 + 273.15)))), (truthy(tun_13846) ? Value(0.0) : get(w_13841, NM(754), SITE(6666))), (truthy(tun_13846) ? Value(0.0) : get(w_13841, NM(489), SITE(6667))), Value(snow2_13848), get(w_13841, NM(533), SITE(6668)), get(w_13841, NM(641), SITE(6669)), Value((truthy(tun_13846) ? 0.0 : ({ double t10696 = ((-num(w10_13844)) * 0.72); (t10696 * std::cos(({ double t10695 = (num(dir_13845) - num(psi_13840)); (t10695 + G.PI2_1465); }))); }))), w10_13844, (snow2_13848 ? ({ const Value t10697[] = {Value(9000.0), Value(2600.0), get(w_13841, NM(489), SITE(6670))}; call(G.mix3_265, undefined, t10697, uint32_t(3)); }) : ({ const Value t10698[] = {Value((42000.0 * std::exp(({ double t10700 = ((-2.6) * num(get(w_13841, NM(641), SITE(6671)))); (t10700 * num(({ const Value t10699 = get(land2_13432->v, NM(755), SITE(6672)); !t10699.none() ? t10699 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13841, NM(641), SITE(6673)))))), get(w_13841, NM(489), SITE(6674))}; call(G.mix3_265, undefined, t10698, uint32_t(3)); }))});
if (truthy(get(self2_13497->v, NM(756), SITE(6675)))) {
{
(void)({ const Value t10701 = get(w_13841, NM(489), SITE(6676)); set(o_13849, NM(757), t10701, SITE(6677)); t10701; });
(void)({ const Value t10702 = get(w_13841, NM(754), SITE(6678)); set(o_13849, NM(758), t10702, SITE(6679)); t10702; });
(void)({ const Value t10703 = self2_13497->v; ({ const Value t10704[] = {o_13849, s2_13832, t_13833}; invoke(t10703, NM(756), SITE(6680), t10704, uint32_t(3)); }); });
}
}
(void)({ Value t10706; t10706 = ({ const Value t10707 = land2_13432->v; const Value t10708 = get(t10707, NM(759), SITE(6681)); if (t10708.none()) goto L10705; ({ const Value t10709[] = {o_13849, self2_13497->v, s2_13832, t_13833}; call(t10708, t10707, t10709, uint32_t(4)); }); }); L10705: t10706; });
return o_13849;
}
Value w739(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13489 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13497 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13485 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13475 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f739(c[0], c[1], find2_13471, sky3_13486, windAt_13489, land2_13432, self2_13497, here3_13470, seed2_13430, of4_13485, day0_13438, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466, blend4_13475, REG_13433, EDGE8_13474)); }
// boardAt 51230
Value f891(Value w_14750, Value s2_14751, Value town2_14752) { Globals& G = *now_; 
Value id_14753 = ({ const Value t12438[] = {w_14750, s2_14751}; call(G.kitAt_1643, undefined, t12438, uint32_t(2)); }); Value B14_14754 = element(G.BOARD_1669, id_14753);
if (!truthy(B14_14754)) {
return null;
}
const Value t12443 = listOf((truthy(({ const Value t12442 = ({ const bool t12439 = !truthy(town2_14752); !t12439 ? Value(t12439) : get(B14_14754, NM(845), SITE(8072)); }); !truthy(t12442) ? t12442 : Value(less(get(({ const Value t12440 = w_14750; ({ const Value t12441[] = {s2_14751}; invoke(t12440, NM(497), SITE(8073), t12441, uint32_t(1)); }); }), NM(763), SITE(8074)), Value(0.5), 1)); })) ? get(B14_14754, NM(845), SITE(8069)) : (truthy(town2_14752) ? get(B14_14754, NM(487), SITE(8070)) : get(B14_14754, NM(695), SITE(8071))))); Value fill_14755 = element(t12443, 0.0); Value ink2_14756 = element(t12443, 1.0); Value rim4_14757 = element(t12443, 2.0);
return made(SHAPE(150), {fill_14755, ink2_14756, rim4_14757, Value(!!truthy(get(B14_14754, NM(524), SITE(8075))))});
}
// y 55593
double f907(Value h4_14912, Value K2_14868, double g_14885) { 
return ({ Value t12906 = get(K2_14868, NM(856), SITE(8463)); (num(t12906) - ((num(h4_14912) - num(get(K2_14868, NM(857), SITE(8464)))) * g_14885)); });
}
// straw3 57291
Value f966(Value a2_15353, Value b_15354, Value S44_15332, Value tint4_15327, Value c2_15324, Value w_15325, Value line10_15328) { Globals& G = *now_; 
Value p_15355 = listed({add(element(S44_15332, 0.0), Value(0.13)), add(element(S44_15332, 1.0), Value(0.1))}); Value d_15356 = ({ const Value t13847[] = {Value((num(element(p_15355, 0.0)) - num(a2_15353))), Value((num(element(p_15355, 1.0)) - num(b_15354)))}; call(G.hypot2_1848, undefined, t13847, uint32_t(2)); });
if (less(d_15356, Value(0.36), 1)) {
{
(void)({ Value t13849 = listed({listed({a2_15353, b_15354}), listed({add(a2_15353, Value(0.02)), add(b_15354, Value(0.1))})}); f964(t13849, 0.014, ({ const Value t13848[] = {TX(798)}; call(tint4_15327, undefined, t13848, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
}
(void)({ const Value t13851 = ({ const Value t13850[] = {TX(798)}; call(tint4_15327, undefined, t13850, uint32_t(1)); }); set(c2_15324, NM(289), t13851, SITE(9072)); t13851; });
(void)({ const Value t13853 = ({ const Value t13852[] = {Value(0.014), Value((0.9 * num(w_15325)))}; call(G.max3_1845, undefined, t13852, uint32_t(2)); }); set(c2_15324, NM(290), t13853, SITE(9073)); t13853; });
(void)({ const Value t13854 = c2_15324; invoke(t13854, NM(119), SITE(9074), nullptr, uint32_t(0)); });
(void)({ const Value t13855 = c2_15324; ({ const Value t13856[] = {a2_15353, b_15354}; invoke(t13855, NM(326), SITE(9075), t13856, uint32_t(2)); }); });
(void)({ const Value t13857 = c2_15324; ({ const Value t13858[] = {add(a2_15353, Value(0.01)), add(b_15354, Value(0.09)), element(p_15355, 0.0), element(p_15355, 1.0)}; invoke(t13857, NM(327), SITE(9076), t13858, uint32_t(4)); }); });
(void)({ const Value t13859 = c2_15324; invoke(t13859, NM(291), SITE(9077), nullptr, uint32_t(0)); });
return undefined;
}
// knife 57541
Value w1024(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
return ({ Value t14125 = listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(0.16)), add(y_15336, Value(0.02))})}); f964(t14125, 0.025, ({ const Value t14124[] = {TX(852)}; call(tint4_15327, undefined, t14124, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// tray 57551
Value w1029(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
(void)({ double t14138 = (num(x_15335) - 0.1); Value t14139 = add(y_15336, Value(0.03)); f963(Value(t14138), t14139, 0.4, 0.03, ({ const Value t14137[] = {TX(520)}; call(tint4_15327, undefined, t14137, uint32_t(1)); }), undefined, area6_15330); });
for (Walk t14140(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14140.next();) { Value a2_15384 = t14140.now();
(void)({ Value t14142 = add(x_15335, a2_15384); Value t14143 = add(y_15336, Value(0.06)); f963(t14142, t14143, 0.06, 0.1, ({ const Value t14141[] = {TX(861)}; call(tint4_15327, undefined, t14141, uint32_t(1)); }), Value(false), area6_15330); });
}
return undefined;
}
// F6 61640
Value f1180(Value v_16534, Value a2_16535, Value css12_16509, Value I2_16524, Value T6_16502, Value n3_16514) { 
return ({ const Value t18666[] = {f1178(v_16534, T6_16502, n3_16514), a2_16535}; call(css12_16509, undefined, t18666, uint32_t(2)); });
}
// boxes 62511
Value f1233(Value K2_16867, Value i_16868, Value ink2_16869, Value level2_16870) { 
const Value t19130 = K2_16867; needObject(t19130); Value c2_16871 = get(t19130, NM(186), SITE(12134)); Value world_16872 = get(t19130, NM(500), SITE(12135)); Value css12_16873 = get(t19130, NM(555), SITE(12136)); Value mixc18_16874 = get(t19130, NM(556), SITE(12137)); Value PX_16875 = get(t19130, NM(592), SITE(12138)); Value PY_16876 = get(t19130, NM(593), SITE(12139)); Value f3_16877 = get(t19130, NM(116), SITE(12140)); Value dz_16878 = get(t19130, NM(587), SITE(12141)); Value line10_16879 = get(t19130, NM(49), SITE(12142));
return Value(function(w1235, "", 1, {f3_16877, dz_16878, PX_16875, i_16868, PY_16876, K2_16867, c2_16871, css12_16873, ink2_16869, mixc18_16874, line10_16879, level2_16870, world_16872}, 2));
}
// function 62686
Value w1261(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17006 = c.fn->held_()[0]; const Value K2_17004 = c.fn->held_()[1]; const Value i_17005 = c.fn->held_()[2]; const bool m3_17009 = truthy(c.fn->held_()[3]); const Value x_17008 = c.fn->held_()[4];  Value p_17011 = c[0]; Value n3_17012 = c[1]; 
return ({ const Value t19461 = B14_17006; ({ const Value t19462[] = {({ const Value t19466 = ({ const Value t19463[] = {get(K2_17004, NM(500), SITE(12363)), get(i_17005, NM(103), SITE(12364)), p_17011}; call(G.moneyAt_996, undefined, t19463, uint32_t(3)); }); !t19466.none() ? t19466 : ({ const Value t19464 = (m3_17009 ? Value((num(p_17011) * 1.9)) : p_17011); ({ const Value t19465[] = {Value(2.0)}; invoke(t19464, NM(437), SITE(12365), t19465, uint32_t(1)); }); }); }), x_17008, Value((4.55 - (num(n3_17012) * 0.72))), Value(0.62), ({ const Value t19467 = K2_17004; ({ const Value t19468[] = {(truthy(n3_17012) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19467, NM(555), SITE(12366), t19468, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19461, NM(39), SITE(12367), t19462, uint32_t(7)); }); });
}
// function 63339
Value w1288(const Call& c) { (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value x_17137 = c.fn->held_()[2]; const Value r4_17109 = c.fn->held_()[3]; const Value q2_17138 = c.fn->held_()[4]; const Value i_17096 = c.fn->held_()[5];  Value K3_17141 = c[0]; Value B14_17142 = c[1]; 
return f1314(B14_17142, look7_17107, P15_17108, x_17137, f1277(add(Value(20.0), q2_17138), i_17096));
}
// function 64195
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17470 = c[0]; 
Value l_17471 = ({ const Value t21117[] = {S44_17470, listed({TX(1206), TX(1441), TX(53)}), Value(3.0)}; call(G.group2_2133, undefined, t21117, uint32_t(3)); });
(void)(co_await Each{({ const Value t21118 = S44_17470; ({ Arr* t21119 = array(1); spread(t21119, ({ const Value t21120 = l_17471; ({ const Value t21121[] = {Value(function(w1391, "", 2, {S44_17470}, 2))}; invoke(t21120, NM(16), SITE(13352), t21121, uint32_t(1)); }); })); const Value t21119r = invoke(t21118, NM(292), SITE(13353), t21119->a, uint32_t(t21119->n)); keep(t21119); t21119r; }); })});
(void)({ const double t21122 = 1.0; set(element(l_17471, 0.0), NM(370), Value(t21122), SITE(13354)); t21122; });
(void)({ Value t21125 = element(l_17471, 1.0); ({ const double t21124 = ({ const double t21123 = (-1.0); set(element(l_17471, 2.0), NM(370), Value(t21123), SITE(13355)); t21123; }); set(t21125, NM(370), Value(t21124), SITE(13356)); t21124; }); });
{ double i_17474 = 0.0;
for (; (i_17474 < 4.0); (i_17474 = (i_17474 + 1.0))) {
{
(void)(co_await Each{({ const Value t21127 = S44_17470; ({ const Value t21128[] = {({ const Value t21129 = element(l_17471, 0.0); ({ const Value t21130[] = {TX(1209), ({ const Value t21131 = S44_17470; ({ const Value t21132[] = {Value(3.0), Value(6.0)}; invoke(t21131, NM(126), SITE(13357), t21132, uint32_t(2)); }); })}; invoke(t21129, NM(1131), SITE(13358), t21130, uint32_t(2)); }); }), ({ const Value t21133 = element(l_17471, 1.0); ({ const Value t21134[] = {({ const Value t21135 = S44_17470; ({ const Value t21136[] = {TX(925), TX(497), TX(1396)}; invoke(t21135, NM(1128), SITE(13359), t21136, uint32_t(3)); }); }), ({ const Value t21137 = S44_17470; ({ const Value t21138[] = {Value(3.0), Value(6.0)}; invoke(t21137, NM(126), SITE(13360), t21138, uint32_t(2)); }); })}; invoke(t21133, NM(1131), SITE(13361), t21134, uint32_t(2)); }); }), ({ const Value t21139 = element(l_17471, 2.0); ({ const Value t21140[] = {({ const Value t21141 = S44_17470; ({ const Value t21142[] = {TX(1442), TX(1396), TX(1121)}; invoke(t21141, NM(1128), SITE(13362), t21142, uint32_t(3)); }); }), ({ const Value t21143 = S44_17470; ({ const Value t21144[] = {Value(3.0), Value(6.0)}; invoke(t21143, NM(126), SITE(13363), t21144, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t21145 = S44_17470; ({ const Value t21146[] = {Value(0.4)}; invoke(t21145, NM(124), SITE(13364), t21146, uint32_t(1)); }); })) ? TX(1074) : ({ 0.0; undefined; }))})}; invoke(t21139, NM(1131), SITE(13365), t21140, uint32_t(3)); }); })}; invoke(t21127, NM(292), SITE(13366), t21128, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21147 = S44_17470; ({ Arr* t21148 = array(1); spread(t21148, ({ const Value t21149 = l_17471; ({ const Value t21150[] = {Value(function(w1392, "", 1, {}, 2))}; invoke(t21149, NM(16), SITE(13367), t21150, uint32_t(1)); }); })); const Value t21148r = invoke(t21147, NM(292), SITE(13368), t21148->a, uint32_t(t21148->n)); keep(t21148); t21148r; }); })});
(void)({ const Value t21151 = S44_17470; ({ const Value t21152[] = {TX(1180), Value((-18.0)), element(l_17471, 0.0)}; invoke(t21151, NM(1113), SITE(13369), t21152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21153 = S44_17470; ({ Arr* t21154 = array(1); spread(t21154, ({ const Value t21155 = l_17471; ({ const Value t21156[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21155, NM(16), SITE(13370), t21156, uint32_t(1)); }); })); const Value t21154r = invoke(t21153, NM(292), SITE(13371), t21154->a, uint32_t(t21154->n)); keep(t21154); t21154r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64483
Value w1437(const Call& c) { (void)c;     Value a2_17565 = c[0]; 
return ({ const Value t21746 = a2_17565; ({ const Value t21747[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t21746, NM(143), SITE(13792), t21747, uint32_t(2)); }); });
}
// function 65904
Value w1626(const Call& c) { (void)c;   const Value S44_17986 = c.fn->held_()[0];  Value a2_17990 = c[0]; Value i_17991 = c[1]; 
return ({ const Value t24898 = Value(function(w1627, "", 0, {a2_17990, S44_17986, i_17991}, 0)); call(t24898, undefined, nullptr, uint32_t(0)); });
}
// function 66544
Value w1705(const Call& c) { (void)c;   const Value S44_18170 = c.fn->held_()[0];  Value a2_18175 = c[0]; 
return ({ const Value t26128 = a2_18175; ({ const Value t26129[] = {get(a2_18175, NM(428), SITE(16721)), get(S44_18170, NM(493), SITE(16722))}; invoke(t26128, NM(1127), SITE(16723), t26129, uint32_t(2)); }); });
}
// function 66658
static Sleeper g1722(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18209 = c.fn->held_()[1]; const Value b_18210 = c.fn->held_()[2];  
while (truthy(on14_18211->v)) {
{
(void)({ const Value t26380 = l_18209; ({ const Value t26381[] = {Value(function(w1723, "", 2, {b_18210}, 2))}; invoke(t26380, NM(21), SITE(16886), t26381, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 66953
static Sleeper g1751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18312 = c[0]; Value a2_18313 = c[1]; Value x_18314 = c[2]; Value t26960 = c[3]; if (t26960.undef()) t26960 = Value(0.3); Value high4_18315 = t26960; 
double d_18316 = (less(x_18314, get(a2_18313, NM(7), SITE(17280)), 1) ? 1.0 : (-1.0));
(void)({ const double t26961 = d_18316; set(a2_18313, NM(370), Value(t26961), SITE(17281)); t26961; });
while ((((num(x_18314) - num(get(a2_18313, NM(7), SITE(17282)))) * d_18316) > 0.05)) {
{
{ double n3_18321 = 0.0;
for (; truthy(({ const bool t26966 = (n3_18321 < 600.0); !t26966 ? Value(t26966) : ({ const Value t26963 = get(S44_18312, NM(1083), SITE(17283)); ({ const Value t26964[] = {({ Value t26965 = get(a2_18313, NM(7), SITE(17284)); add(t26965, Value((d_18316 * Jmin(1.8, (std::fabs((num(x_18314) - num(get(a2_18313, NM(7), SITE(17285))))) + 0.3))))); }), get(a2_18313, NM(493), SITE(17286)), get(a2_18313, NM(7), SITE(17287)), get(a2_18313, NM(493), SITE(17288))}; invoke(t26963, NM(1147), SITE(17289), t26964, uint32_t(4)); }); }); })); (n3_18321 = (n3_18321 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18317 = 0.0;
Value x02_18318 = get(a2_18313, NM(7), SITE(17290)); double w_18319 = Jmin(1.5, std::fabs((num(x_18314) - num(x02_18318)))); double T6_18320 = (2.0 * std::sqrt(((2.0 * num(high4_18315)) / 1.62)));
(void)({ const Value t26967 = TX(1404); set(a2_18313, NM(361), t26967, SITE(17291)); t26967; });
while ((t_18317 < 1.0)) {
{
(void)(t_18317 = Jmin(1.0, ({ double t26968 = t_18317; (t26968 + (num((co_await Rest{undefined})) / T6_18320)); })));
(void)({ const Value t26969 = add(x02_18318, Value(((d_18316 * w_18319) * t_18317))); set(a2_18313, NM(7), t26969, SITE(17292)); t26969; });
(void)({ const double t26972 = ({ double t26971 = ({ double t26970 = (4.0 * num(high4_18315)); (t26970 * t_18317); }); (t26971 * (1.0 - t_18317)); }); set(a2_18313, NM(145), Value(t26972), SITE(17293)); t26972; });
}
}
(void)({ const double t26973 = 0.0; set(a2_18313, NM(145), Value(t26973), SITE(17294)); t26973; });
(void)({ const Value t26974 = TX(500); set(a2_18313, NM(361), t26974, SITE(17295)); t26974; });
(void)(co_await Each{({ const Value t26975 = S44_18312; ({ const Value t26976[] = {Value(0.14)}; invoke(t26975, NM(1069), SITE(17296), t26976, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67177
static Sleeper g1770(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18389 = c[0]; 
Value l_18390 = ({ const Value t27461[] = {S44_18389, listed({TX(1119), TX(1342), TX(53), TX(1165)}), ({ const Value t27462 = S44_18389; ({ const Value t27463[] = {Value(1.0), Value(2.0)}; invoke(t27462, NM(1128), SITE(17596), t27463, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27461, uint32_t(3)); });
(void)(co_await Each{({ const Value t27464 = S44_18389; ({ Arr* t27465 = array(1); spread(t27465, ({ const Value t27466 = l_18390; ({ const Value t27467[] = {Value(function(w1771, "", 2, {}, 2))}; invoke(t27466, NM(16), SITE(17597), t27467, uint32_t(1)); }); })); const Value t27465r = invoke(t27464, NM(292), SITE(17598), t27465->a, uint32_t(t27465->n)); keep(t27465); t27465r; }); })});
(void)({ const Value t27468 = l_18390; ({ const Value t27469[] = {Value(function(w1772, "", 2, {}, 2))}; invoke(t27468, NM(21), SITE(17599), t27469, uint32_t(1)); }); });
{ double i_18395 = 0.0;
for (; (i_18395 < 3.0); (i_18395 = (i_18395 + 1.0))) {
(void)(co_await Each{({ const Value t27471 = S44_18389; ({ Arr* t27472 = array(1); spread(t27472, ({ const Value t27473 = l_18390; ({ const Value t27474[] = {Value(function(w1773, "", 2, {S44_18389}, 2))}; invoke(t27473, NM(16), SITE(17600), t27474, uint32_t(1)); }); })); const Value t27472r = invoke(t27471, NM(292), SITE(17601), t27472->a, uint32_t(t27472->n)); keep(t27472); t27472r; }); })});
} }
(void)(co_await Each{({ const Value t27475 = S44_18389; ({ Arr* t27476 = array(1); spread(t27476, ({ const Value t27477 = l_18390; ({ const Value t27478[] = {Value(function(w1774, "", 1, {}, 2))}; invoke(t27477, NM(16), SITE(17602), t27478, uint32_t(1)); }); })); const Value t27476r = invoke(t27475, NM(292), SITE(17603), t27476->a, uint32_t(t27476->n)); keep(t27476); t27476r; }); })});
co_return undefined;
}
Value w1770(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1770(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69099
Value w1876(const Call& c) { (void)c;   const Value S44_18713 = c.fn->held_()[0];  Value a2_18717 = c[0]; Value i_18718 = c[1]; 
return ({ const Value t29444 = a2_18717; ({ const Value t29445[] = {Value(({ double t29446 = (num(get(S44_18713, NM(7), SITE(18892))) - 2.0); (t29446 + (num(i_18718) * 1.1)); })), get(S44_18713, NM(493), SITE(18893))}; invoke(t29444, NM(1127), SITE(18894), t29445, uint32_t(2)); }); });
}
// function 69104
Value w1878(const Call& c) { (void)c;   const Value S44_18713 = c.fn->held_()[0];  Value a2_18720 = c[0]; 
return ({ const Value t29449 = a2_18720; ({ const Value t29450[] = {({ const Value t29451 = S44_18713; ({ const Value t29452[] = {TX(1568), TX(1235), TX(1778)}; invoke(t29451, NM(1128), SITE(18896), t29452, uint32_t(3)); }); }), Value(7.0)}; invoke(t29449, NM(1131), SITE(18897), t29450, uint32_t(2)); }); });
}
// function 69374
Value w1909(const Call& c) { (void)c;   const Value last4_18858 = c.fn->held_()[0];  Value q2_18884 = c[0]; 
return Value(((num(q2_18884) * num(last4_18858)) > 0.0));
}
// paint4 72414
Value f1949(Value col2_19160, Value dark5_19161, Value mixc18_19146, Value kind3_19135, Value L5_19147, double g_19140) { if (missing(dark5_19161)) dark5_19161 = Value(0.55); 
return ({ const Value t30655[] = {((equal(kind3_19135, TX(758)) || equal(kind3_19135, TX(761))) ? ({ const Value t30656 = L5_19147; ({ const Value t30657[] = {col2_19160}; invoke(t30656, NM(193), SITE(20023), t30657, uint32_t(1)); }); }) : col2_19160), get(L5_19147, NM(104), SITE(20024)), Value(((num(dark5_19161) * num(get(L5_19147, NM(65), SITE(20025)))) * (1.0 - Jmin(1.0, g_19140))))}; call(mixc18_19146, undefined, t30655, uint32_t(3)); });
}
Value w1949(const Call& c) { (void)c; const Value mixc18_19146 = c.fn->held_()[0]; const Value kind3_19135 = c.fn->held_()[1]; const Value L5_19147 = c.fn->held_()[2]; const double g_19140 = num(c.fn->held_()[3]); return Value(f1949(c[0], c[1], mixc18_19146, kind3_19135, L5_19147, g_19140)); }
// function 73854
Value w1982(const Call& c) { (void)c;     Value a2_19851 = c[0]; Value q2_19852 = c[1]; 
return Value(Jmax(num(a2_19851), ({ double t31915 = std::fabs(num(element(q2_19852, 1.0))); (t31915 + (num(element(q2_19852, 3.0)) / 2.0)); })));
}
// function 79999
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34453 = G.OURS_289; (t34453 + ({ double t34452 = G.LANE_288; (t34452 * (num(l_21262->v) - 0.5)); })); }));
}
// frontwalls 82873
Value f2286(Value world_22021, Value P15_22158, Value V5_22159, double M7_22157, double dX_22154, Box* sunD_22060, Value FRONT4_22169, Box* eye5_22048, Box* f3_22040, Box* bot_22053, Box* yh_22052, Box* dz_22032, Box* X0_22155, Box* PX_22055, Box* PY_22056, Box* ground8_22113, Box* c2_22019, Box* rock3_22114, Box* carX_22050, Box* s2_22042, Box* H0_22049) { Globals& G = *now_; 
Value id_22514 = get(get(world_22021, NM(104), SITE(24175)), NM(80), SITE(24176)); bool wet__22515 = (equal(id_22514, TX(509)) || equal(id_22514, TX(560))); Value from4_22516 = ({ const Value t37680 = element(G.STEEP__2622, id_22514); truthy(t37680) ? t37680 : Value(0.84); }); Value warm__22517 = f2285(id_22514, rock3_22114, ground8_22113);
for (Walk t37681(listed({Value((-1.0)), Value(1.0)})); t37681.next();) { Value way4_22520 = t37681.now();
{
Value runs5_22521 = Value(array());
double run9_22522 = (-1.0); double last4_22523 = (-1.0);
{ double i_22531 = 1.0;
for (; (i_22531 <= M7_22157); (i_22531 = (i_22531 + 1.0))) {
{
bool on14_22532 = (((i_22531 < M7_22157) && less(element(V5_22159, i_22531), Value(1.2), 1)) && less(Value(((({ double t37683 = f2287(Value((i_22531 + 1.0)), P15_22158, V5_22159); (t37683 - f2287(Value((i_22531 - 1.0)), P15_22158, V5_22159)); }) / (2.0 * dX_22154)) * num(way4_22520))), from4_22516, 1));
if (on14_22532) {
{
if ((run9_22522 < 0.0)) {
(void)(run9_22522 = i_22531);
}
(void)(last4_22523 = i_22531);
}
} else {
if (((run9_22522 >= 0.0) && ((i_22531 >= M7_22157) || ((({ double t37684 = i_22531; (t37684 - last4_22523); }) * dX_22154) > 7.0)))) {
{
if (((({ double t37685 = last4_22523; (t37685 - run9_22522); }) * dX_22154) > 3.0)) {
(void)({ const Value t37686 = runs5_22521; ({ const Value t37687[] = {listed({Value(run9_22522), Value(last4_22523)})}; invoke(t37686, NM(2), SITE(24177), t37687, uint32_t(1)); }); });
}
(void)(run9_22522 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22521, SITE(24178)))) {
continue;
}
double lit8_22524 = (0.955 - ({ double t37689 = (0.095 * num(way4_22520)); (t37689 * num(({ const Value t37688[] = {Value(std::sin(num(sunD_22060->v)))}; call(G.sunLean_1152, undefined, t37688, uint32_t(1)); }))); })); Value za_22525 = FRONT4_22169; Value zc_22526 = ({ const Value t37690[] = {Value(((({ double t37691 = (num(eye5_22048->v) * num(f3_22040->v)); (t37691 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); }) - num(dz_22032->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37690, uint32_t(3)); }); double m3_22527 = (num(f3_22040->v) / num(add(za_22525, dz_22032->v)));
for (Walk t37692((wet__22515 ? listed({listed({Value(0.0), warm__22517})}) : listed({listed({Value(1.9), ({ const Value t37694[] = {({ const Value t37695[] = {warm__22517, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37695, uint32_t(3)); }), ground8_22113->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37694, uint32_t(3)); })}), listed({Value(0.8), warm__22517})}))); t37692.next();) { const Value t37693 = listOf(t37692.now()); Value k2_22539 = element(t37693, 0.0); Value col_22540 = element(t37693, 1.0);
{
(void)({ const Value t37696 = c2_22019->v; invoke(t37696, NM(119), SITE(24179), nullptr, uint32_t(0)); });
for (Walk t37697(runs5_22521); t37697.next();) { const Value t37698 = listOf(t37697.now()); Value p_22541 = element(t37698, 0.0); Value q2_22542 = element(t37698, 1.0);
{
{ Value i_22544 = p_22541;
for (; less(i_22544, q2_22542, 2); (i_22544 = Value((num(i_22544) + 1.0)))) {
(void)({ const Value t37700 = c2_22019->v; const Value t37701 = element(t37700, (equal(i_22544, p_22541) ? TX(258) : TX(257))); ({ Arr* t37702 = array(1); spread(t37702, f2289(i_22544, k2_22539, PX_22055, X0_22155, dX_22154, za_22525, PY_22056, m3_22527, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, world_22021)); const Value t37702r = call(t37701, t37700, t37702->a, uint32_t(t37702->n)); keep(t37702); t37702r; }); });
} }

(void)f2291(q2_22542, 1.0, false, k2_22539, m3_22527, c2_22019, world_22021, X0_22155, dX_22154, PX_22055, za_22525, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, zc_22526);
{ Value i_22556 = q2_22542;
for (; less(i_22556, p_22541, 3); (i_22556 = Value((num(i_22556) - 1.0)))) {
(void)({ const Value t37704 = c2_22019->v; ({ Arr* t37705 = array(1); spread(t37705, f2290(i_22556, k2_22539, PX_22055, X0_22155, dX_22154, zc_22526, way4_22520, m3_22527, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, P15_22158, V5_22159, yh_22052, H0_22049)); const Value t37705r = invoke(t37704, NM(276), SITE(24180), t37705->a, uint32_t(t37705->n)); keep(t37705); t37705r; }); });
} }
(void)f2291(p_22541, (-1.0), true, k2_22539, m3_22527, c2_22019, world_22021, X0_22155, dX_22154, PX_22055, za_22525, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, zc_22526);
(void)({ const Value t37706 = c2_22019->v; invoke(t37706, NM(277), SITE(24181), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37711 = c2_22019->v; ({ const Value t37710 = ({ const Value t37707[] = {({ const Value t37708 = col_22540; ({ const Value t37709[] = {Value(function(w2292, "", 1, {Value(lit8_22524)}, 2))}; invoke(t37708, NM(16), SITE(24182), t37709, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t37707, uint32_t(1)); }); set(t37711, NM(27), t37710, SITE(24183)); t37710; }); });
(void)({ const Value t37712 = c2_22019->v; invoke(t37712, NM(204), SITE(24184), nullptr, uint32_t(0)); });
}
}
for (Walk t37713(listed({Value(0.0), Value(1.0)})); t37713.next();) { Value dark5_22558 = t37713.now();
{
(void)({ const Value t37714 = c2_22019->v; invoke(t37714, NM(119), SITE(24185), nullptr, uint32_t(0)); });
for (Walk t37715(runs5_22521); t37715.next();) { const Value t37716 = listOf(t37715.now()); Value p_22559 = element(t37716, 0.0); Value q2_22560 = element(t37716, 1.0);
{ Value i_22561 = p_22559;
for (; less(i_22561, q2_22560, 0); (i_22561 = Value((num(i_22561) + 1.0)))) {
{ double e_22562 = 0.0;
for (; (e_22562 < 3.0); (e_22562 = (e_22562 + 1.0))) {
{
double g_22563 = ({ double t37719 = (Jround((num(add(X0_22155->v, Value((num(i_22561) * dX_22154)))) / dX_22154)) * 4.0); (t37719 + e_22562); }); Value h5_22564 = ({ const Value t37720[] = {get(world_22021, NM(492), SITE(24186)), Value(1763.0), Value(g_22563)}; call(G.hash_268, undefined, t37720, uint32_t(3)); });
if ((truthy(dark5_22558) ? less(h5_22564, Value(0.22), 1) : less(h5_22564, Value(0.86), 0))) {
continue;
}
double u_22565 = (num(({ double t37722 = e_22562; add(Value(t37722), ({ const Value t37721[] = {get(world_22021, NM(492), SITE(24187)), Value(1764.0), Value(g_22563)}; call(G.hash_268, undefined, t37721, uint32_t(3)); })); })) / 3.0); double u1_22566 = Jmin(1.0, ((u_22565 + 0.12) + (0.3 * num(({ const Value t37723[] = {get(world_22021, NM(492), SITE(24188)), Value(1765.0), Value(g_22563)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }))))); Value A4_22567 = f2289(i_22561, undefined, PX_22055, X0_22155, dX_22154, za_22525, PY_22056, m3_22527, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, world_22021); Value B15_22568 = f2289(add(i_22561, Value(1.0)), undefined, PX_22055, X0_22155, dX_22154, za_22525, PY_22056, m3_22527, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, world_22021); Value C7_22569 = f2290(add(i_22561, Value(1.0)), Value(0.0), PX_22055, X0_22155, dX_22154, zc_22526, way4_22520, m3_22527, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, P15_22158, V5_22159, yh_22052, H0_22049); Value E2_22570 = f2290(i_22561, Value(0.0), PX_22055, X0_22155, dX_22154, zc_22526, way4_22520, m3_22527, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, P15_22158, V5_22159, yh_22052, H0_22049);
(void)({ const Value t37724 = c2_22019->v; ({ Arr* t37725 = array(1); spread(t37725, f2293(A4_22567, E2_22570, Value(u_22565))); const Value t37725r = invoke(t37724, NM(326), SITE(24189), t37725->a, uint32_t(t37725->n)); keep(t37725); t37725r; }); });
(void)({ const Value t37726 = c2_22019->v; ({ Arr* t37727 = array(1); spread(t37727, f2293(A4_22567, E2_22570, Value(u1_22566))); const Value t37727r = invoke(t37726, NM(276), SITE(24190), t37727->a, uint32_t(t37727->n)); keep(t37727); t37727r; }); });
(void)({ const Value t37728 = c2_22019->v; ({ Arr* t37729 = array(1); spread(t37729, f2293(B15_22568, C7_22569, ({ const Value t37730[] = {Value(u_22565), Value(u1_22566), Value((0.3 + (0.4 * num(h5_22564))))}; call(G.mix3_265, undefined, t37730, uint32_t(3)); }))); const Value t37729r = invoke(t37728, NM(276), SITE(24191), t37729->a, uint32_t(t37729->n)); keep(t37729); t37729r; }); });
(void)({ const Value t37731 = c2_22019->v; invoke(t37731, NM(277), SITE(24192), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37736 = c2_22019->v; ({ const Value t37735 = ({ const Value t37732[] = {({ const Value t37733 = warm__22517; ({ const Value t37734[] = {Value(function(w2294, "", 1, {Value(lit8_22524), dark5_22558}, 2))}; invoke(t37733, NM(16), SITE(24193), t37734, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2554, undefined, t37732, uint32_t(2)); }); set(t37736, NM(27), t37735, SITE(24194)); t37735; }); });
(void)({ const Value t37737 = c2_22019->v; invoke(t37737, NM(204), SITE(24195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37738 = c2_22019->v; invoke(t37738, NM(119), SITE(24196), nullptr, uint32_t(0)); });
for (Walk t37739(runs5_22521); t37739.next();) { const Value t37740 = listOf(t37739.now()); Value p_22576 = element(t37740, 0.0); Value q2_22577 = element(t37740, 1.0);
{ Value i_22578 = p_22576;
for (; less(i_22578, q2_22577, 2); (i_22578 = Value((num(i_22578) + 1.0)))) {
{
double k2_22579 = Jround((num(add(X0_22155->v, Value((num(i_22578) * dX_22154)))) / dX_22154)); Value h5_22580 = ({ const Value t37742[] = {get(world_22021, NM(492), SITE(24197)), Value(1762.0), Value(k2_22579)}; call(G.hash_268, undefined, t37742, uint32_t(3)); });
if (less(h5_22580, Value(0.1), 1)) {
continue;
}
const Value t37743 = listOf(f2289(i_22578, undefined, PX_22055, X0_22155, dX_22154, za_22525, PY_22056, m3_22527, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, world_22021)); Value x_22581 = element(t37743, 0.0); Value y_22582 = element(t37743, 1.0); double t_22583 = (24.0 + (300.0 * num(h5_22580)));
(void)({ const Value t37744 = c2_22019->v; ({ const Value t37745[] = {x_22581, add(y_22582, Value((50.0 * num(h5_22580))))}; invoke(t37744, NM(326), SITE(24198), t37745, uint32_t(2)); }); });
(void)({ const Value t37746 = c2_22019->v; ({ const Value t37747[] = {({ Value t37748 = add(x_22581, Value(((num(way4_22520) * t_22583) * 0.1))); add(t37748, Value((30.0 * (num(h5_22580) - 0.05)))); }), add(y_22582, Value((t_22583 * 0.55)))}; invoke(t37746, NM(276), SITE(24199), t37747, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_22019->v; ({ const Value t37750[] = {add(x_22581, Value(((num(way4_22520) * t_22583) * 0.2))), add(y_22582, Value(t_22583))}; invoke(t37749, NM(276), SITE(24200), t37750, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37755 = c2_22019->v; ({ const Value t37754 = ({ const Value t37751[] = {({ const Value t37752 = warm__22517; ({ const Value t37753[] = {Value(function(w2295, "", 1, {Value(lit8_22524)}, 2))}; invoke(t37752, NM(16), SITE(24201), t37753, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2554, undefined, t37751, uint32_t(2)); }); set(t37755, NM(289), t37754, SITE(24202)); t37754; }); });
(void)({ const double t37756 = 1.0; set(c2_22019->v, NM(290), Value(t37756), SITE(24203)); t37756; });
(void)({ const Value t37757 = c2_22019->v; invoke(t37757, NM(291), SITE(24204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glareLow 83126
Value f2312(double q2_22736, Box* inTunnel_22137, Box* L5_22077, Box* w_22024, Box* yh_22052, Box* here3_22047, Box* sunX_22061, Value box11_22020, Box* c2_22019, Box* bot_22053) { Globals& G = *now_; 
if (truthy(({ const Value t38070 = inTunnel_22137->v; truthy(t38070) ? t38070 : Value(less(get(L5_22077->v, NM(1439), SITE(24323)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22737 = (num(w_22024->v) * 0.74); double Y0_22738 = (num(yh_22052->v) - 6.0); double A4_22739 = ({ double t38074 = ({ double t38071 = ((0.3 * q2_22736) * num(get(L5_22077->v, NM(1439), SITE(24324)))); (t38071 * (1.0 - (0.5 * num(get(here3_22047->v, NM(533), SITE(24325)))))); }); (t38074 * (1.0 - num(({ const Value t38072[] = {Value(std::fabs(({ double t38073 = (num(sunX_22061->v) - num(get(box11_22020, NM(7), SITE(24326)))); (t38073 - (num(w_22024->v) / 2.0)); }))), Value((num(w_22024->v) * 0.5)), Value((num(w_22024->v) * 1.1))}; call(G.ease_267, undefined, t38072, uint32_t(3)); })))); });
if ((A4_22739 < 0.006)) {
return undefined;
}
Value g_22740 = ({ const Value t38075 = c2_22019->v; ({ const Value t38076[] = {sunX_22061->v, Value(Y0_22738), Value(0.0), sunX_22061->v, Value(Y0_22738), Value(R6_22737)}; invoke(t38075, NM(44), SITE(24327), t38076, uint32_t(6)); }); });
for (Walk t38077(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38077.next();) { const Value t38078 = listOf(t38077.now()); Value u_22742 = element(t38078, 0.0); Value e_22743 = element(t38078, 1.0);
(void)({ const Value t38079 = g_22740; ({ const Value t38080[] = {u_22742, ({ const Value t38081[] = {get(L5_22077->v, NM(349), SITE(24328)), Value((A4_22739 * num(e_22743)))}; call(G.css2_2554, undefined, t38081, uint32_t(2)); })}; invoke(t38079, NM(45), SITE(24329), t38080, uint32_t(2)); }); });
}
(void)({ const Value t38082 = g_22740; set(c2_22019->v, NM(27), t38082, SITE(24330)); t38082; });
double y02_22741 = Jmax(num(get(box11_22020, NM(8), SITE(24331))), (Y0_22738 - R6_22737));
(void)({ const Value t38083 = c2_22019->v; ({ const Value t38084[] = {get(box11_22020, NM(7), SITE(24332)), Value(y02_22741), w_22024->v, Value((Jmin(num(bot_22053->v), (Y0_22738 + R6_22737)) - y02_22741))}; invoke(t38083, NM(46), SITE(24333), t38084, uint32_t(4)); }); });
return undefined;
}
// sideStreets 83190
Value f2321(Value za_22799, Value zb_22800, Value Ha_22801, Value Hb_22802, Box* near15_22171, Value box11_22020, Box* right2_22054, Box* c2_22019, Box* tone3_22120, Box* line10_22116, Box* L5_22077, Box* airy2_22118, Box* PX_22055, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* frost_22110, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
for (Walk t38177(near15_22171->v); t38177.next();) { Value i_22803 = t38177.now();
{
if (!equal(get(i_22803, NM(83), SITE(24399)), TX(644))) {
continue;
}
Value p_22804 = f2319(get(i_22803, NM(103), SITE(24400)), za_22799, zb_22800, Ha_22801, Hb_22802, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
if (((({ double t38179 = ({ Value t38178 = element(element(p_22804, 1.0), 0.0); Jmax(num(t38178), num(element(element(p_22804, 2.0), 0.0))); }); less(Value(t38179), get(box11_22020, NM(7), SITE(24401)), 0); }) || less(Value(({ Value t38180 = element(element(p_22804, 0.0), 0.0); Jmin(num(t38180), num(element(element(p_22804, 3.0), 0.0))); })), right2_22054->v, 1)) || ({ Value t38181 = element(element(p_22804, 2.0), 1.0); less(t38181, element(element(p_22804, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38182 = c2_22019->v; invoke(t38182, NM(119), SITE(24402), nullptr, uint32_t(0)); });
(void)({ const Value t38183 = c2_22019->v; ({ Arr* t38184 = array(1); spread(t38184, element(p_22804, 0.0)); const Value t38184r = invoke(t38183, NM(326), SITE(24403), t38184->a, uint32_t(t38184->n)); keep(t38184); t38184r; }); });
{ double e_22805 = 1.0;
for (; (e_22805 < 4.0); (e_22805 = (e_22805 + 1.0))) {
(void)({ const Value t38186 = c2_22019->v; ({ Arr* t38187 = array(1); spread(t38187, element(p_22804, e_22805)); const Value t38187r = invoke(t38186, NM(276), SITE(24404), t38187->a, uint32_t(t38187->n)); keep(t38187); t38187r; }); });
} }
(void)({ const Value t38188 = c2_22019->v; invoke(t38188, NM(277), SITE(24405), nullptr, uint32_t(0)); });
if (less(za_22799, Value(60.5), 1)) {
{
Value g_22806 = ({ const Value t38189 = c2_22019->v; ({ const Value t38190[] = {Value(0.0), Value(({ Value t38191 = element(element(p_22804, 0.0), 1.0); Jmin(num(t38191), num(element(element(p_22804, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38192 = element(element(p_22804, 2.0), 1.0); Jmax(num(t38192), num(element(element(p_22804, 3.0), 1.0))); }))}; invoke(t38189, NM(301), SITE(24406), t38190, uint32_t(4)); }); });
(void)({ const Value t38193 = g_22806; ({ const Value t38194[] = {Value(0.0), ({ const Value t38195[] = {f2592(za_22799, f2318(frost_22110, L5_22077, snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t38195, uint32_t(1)); })}; invoke(t38193, NM(45), SITE(24407), t38194, uint32_t(2)); }); });
(void)({ const Value t38196 = g_22806; ({ const Value t38197[] = {Value(1.0), ({ const Value t38198[] = {(less(zb_22800, Value(60.0), 1) ? f2592(zb_22800, f2318(frost_22110, L5_22077, snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047) : f2318(frost_22110, L5_22077, snowy7_22109, white2_22071))}; call(G.css2_2554, undefined, t38198, uint32_t(1)); })}; invoke(t38196, NM(45), SITE(24408), t38197, uint32_t(2)); }); });
(void)({ const Value t38199 = g_22806; set(c2_22019->v, NM(27), t38199, SITE(24409)); t38199; });
}
} else {
(void)({ Value t38202 = c2_22019->v; ({ const Value t38201 = ({ const Value t38200[] = {f2318(frost_22110, L5_22077, snowy7_22109, white2_22071)}; call(G.css2_2554, undefined, t38200, uint32_t(1)); }); set(t38202, NM(27), t38201, SITE(24410)); t38201; }); });
}
(void)({ const Value t38203[] = {Value(function(w2322, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t38203, uint32_t(1)); });
(void)({ const Value t38204 = c2_22019->v; invoke(t38204, NM(119), SITE(24411), nullptr, uint32_t(0)); });
(void)({ const Value t38205 = c2_22019->v; ({ Arr* t38206 = array(1); spread(t38206, element(p_22804, 0.0)); const Value t38206r = invoke(t38205, NM(326), SITE(24412), t38206->a, uint32_t(t38206->n)); keep(t38206); t38206r; }); });
(void)({ const Value t38207 = c2_22019->v; ({ Arr* t38208 = array(1); spread(t38208, element(p_22804, 3.0)); const Value t38208r = invoke(t38207, NM(276), SITE(24413), t38208->a, uint32_t(t38208->n)); keep(t38208); t38208r; }); });
(void)({ const Value t38209 = c2_22019->v; ({ Arr* t38210 = array(1); spread(t38210, element(p_22804, 1.0)); const Value t38210r = invoke(t38209, NM(326), SITE(24414), t38210->a, uint32_t(t38210->n)); keep(t38210); t38210r; }); });
(void)({ const Value t38211 = c2_22019->v; ({ Arr* t38212 = array(1); spread(t38212, element(p_22804, 2.0)); const Value t38212r = invoke(t38211, NM(276), SITE(24415), t38212->a, uint32_t(t38212->n)); keep(t38212); t38212r; }); });
(void)({ Value t38216 = c2_22019->v; ({ const Value t38215 = ({ const Value t38213[] = {({ const Value t38214[] = {line10_22116->v, get(L5_22077->v, NM(104), SITE(24416)), Value(0.3)}; call(G.mixc3_2555, undefined, t38214, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2590(za_22799, st6_22022, here3_22047)))))}; call(G.css2_2554, undefined, t38213, uint32_t(2)); }); set(t38216, NM(289), t38215, SITE(24417)); t38215; }); });
(void)({ const double t38217 = 1.0; set(c2_22019->v, NM(290), Value(t38217), SITE(24418)); t38217; });
(void)({ const Value t38218 = c2_22019->v; invoke(t38218, NM(291), SITE(24419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83441
Value w2340(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38621 = c2_22019->v; invoke(t38621, NM(204), SITE(24589), nullptr, uint32_t(0)); });
}
// footLow 84205
Value f2414(Value what_23490, Value X_23491, Value z_23492, Value st6_22022, Box* land2_22037) { Globals& G = *now_; 
Value w2_23493 = (truthy(get(st6_22022, NM(224), SITE(25289))) ? Value(0.0) : element(G.SPAN2_2662, what_23490));
if (!truthy(w2_23493)) {
return ({ const Value t39798 = land2_22037->v; ({ const Value t39799[] = {X_23491, z_23492}; invoke(t39798, NM(81), SITE(25290), t39799, uint32_t(2)); }); });
}
double low9_23494 = 1000000000.0;
{ double e_23495 = (-4.0);
for (; (e_23495 <= 4.0); (e_23495 = (e_23495 + 1.0))) {
(void)(low9_23494 = ({ double t39803 = low9_23494; Jmin(t39803, num(({ const Value t39801 = land2_22037->v; ({ const Value t39802[] = {add(X_23491, Value(((e_23495 * num(w2_23493)) / 4.0))), z_23492}; invoke(t39801, NM(81), SITE(25291), t39802, uint32_t(2)); }); }))); }));
} }
return Value(low9_23494);
}
// r 84744
Value w2435(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22021 = c.fn->held_()[0]; Box* i_23674 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23694 = c[0]; 
return ({ const Value t40624[] = {get(world_22021, NM(492), SITE(25746)), add(Value(964.0), n3_23694), i_23674->v}; call(G.hash_268, undefined, t40624, uint32_t(3)); });
}
// guards 85372
Value f2474(Value world_22021, Box* land2_22037, Box* X0_22155, Box* X1_22156, Value rail4_22267, Box* f3_22040, Box* dz_22032, Box* smear_22121, Box* PX_22055, Box* PY_22056, Box* c2_22019, Box* along4_22251, Box* L5_22077, Box* pale2_22115, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { 
Value zf_23967 = Value(function(w2475, "zf", 1, {world_22021}, 2));
for (Walk t41358(({ const Value t41359 = get(land2_22037->v, NM(271), SITE(26193)); ({ const Value t41360[] = {Value((num(X0_22155->v) - 20.0)), add(X1_22156->v, Value(20.0)), Value((-1.0))}; invoke(t41359, NM(293), SITE(26194), t41360, uint32_t(3)); }); })); t41358.next();) { Value g_23970 = t41358.now();
if (truthy(get(g_23970, NM(83), SITE(26195)))) { (void)f2476(g_23970, zf_23967, X0_22155, X1_22156, f3_22040, dz_22032, smear_22121, PX_22055, PY_22056, world_22021, c2_22019, along4_22251, L5_22077, carX_22050, s2_22042, yh_22052, H0_22049);
 } else { (void)({ Value t41361 = get(g_23970, NM(60), SITE(26196)); Value t41362 = get(g_23970, NM(129), SITE(26197)); f2488(t41361, t41362, zf_23967, Value(0.75), Value(1.0), get(g_23970, NM(145), SITE(26198)), X0_22155, X1_22156, f3_22040, dz_22032, c2_22019, along4_22251, PX_22055, PY_22056, world_22021, L5_22077, pale2_22115, smear_22121, carX_22050, s2_22042, yh_22052, H0_22049); });
 }
}
return undefined;
}
// function 85531
Value w2499(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41781 = c2_22019->v; invoke(t41781, NM(204), SITE(26431), nullptr, uint32_t(0)); });
}
// function 85535
Value w2500(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24094 = c[0]; Value i_24095 = c[1]; 
return ({ const Value t41782 = c2_22019->v; const Value t41783 = element(t41782, (truthy(i_24095) ? TX(257) : TX(258))); ({ Arr* t41784 = array(1); spread(t41784, p_24094); const Value t41784r = call(t41783, t41782, t41784->a, uint32_t(t41784->n)); keep(t41784); t41784r; }); });
}
// get 81967
Value w2600(const Call& c) { (void)c;   Box* moves_24687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24687->v = Value(true));
return time_22034->v;
}
// function 82512
Value w2626(const Call& c) { (void)c;   Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24828 = c[0]; 
return Value((less(Value((num(get(i_24828, NM(103), SITE(27378))) - 420.0)), X1_22156->v, 0) && less(add(get(i_24828, NM(103), SITE(27379)), Value(420.0)), X0_22155->v, 1)));
}
// function 85259
Value w2669(const Call& c) { (void)c;   const double X_25055 = num(c.fn->held_()[0]);  Value q2_25056 = c[0]; 
return Value(((equal(get(q2_25056, NM(93), SITE(27470)), TX(42)) && less(Value(X_25055), get(q2_25056, NM(60), SITE(27471)), 1)) && less(Value(X_25055), get(q2_25056, NM(129), SITE(27472)), 0)));
}
// inTown2 85682
Value f2677(Value X_25078, Box* near15_22171) { 
return ({ const Value t43531 = near15_22171->v; ({ const Value t43532[] = {Value(function(w2678, "", 1, {X_25078}, 2))}; invoke(t43531, NM(73), SITE(27482), t43532, uint32_t(1)); }); });
}
// function 86508
Value w2694(const Call& c) { (void)c;   const Value T7_25141 = c.fn->held_()[0]; const double y_25133 = num(c.fn->held_()[1]); const double up6_25143 = num(c.fn->held_()[2]);  Value a2_25165 = c[0]; 
return ({ const Value t43667 = listed({get(T7_25141, NM(368), SITE(27612)), get(T7_25141, NM(369), SITE(27613))}); ({ const Value t43668[] = {Value(function(w2695, "", 1, {Value(y_25133), Value(up6_25143), a2_25165}, 2))}; invoke(t43667, NM(16), SITE(27614), t43668, uint32_t(1)); }); });
}
// dim15 88208
Value f2734(Value q2_25410, Value css12_25392, Value mixc18_25393, Value K2_25386, Value o_25390, Value L5_25394) { 
return ({ const Value t44239[] = {({ const Value t44240[] = {({ const Value t44241 = K2_25386; ({ const Value t44242[] = {get(o_25390, NM(493), SITE(28045)), ({ const Value t44243 = L5_25394; ({ const Value t44244[] = {q2_25410}; invoke(t44243, NM(193), SITE(28046), t44244, uint32_t(1)); }); })}; invoke(t44241, NM(372), SITE(28047), t44242, uint32_t(2)); }); }), get(L5_25394, NM(104), SITE(28048)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25394, NM(576), SITE(28049)))))))}; call(mixc18_25393, undefined, t44240, uint32_t(3)); })}; call(css12_25392, undefined, t44239, uint32_t(1)); });
}
Value w2734(const Call& c) { (void)c; const Value css12_25392 = c.fn->held_()[0]; const Value mixc18_25393 = c.fn->held_()[1]; const Value K2_25386 = c.fn->held_()[2]; const Value o_25390 = c.fn->held_()[3]; const Value L5_25394 = c.fn->held_()[4]; return Value(f2734(c[0], css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394)); }
// wash2 90169
Value f2794(Value K2_25759, Value Y_25760, Value i0_25761, Value N8_25762, Value x02_25763, Value dx_25764, Value SP_25765) { Globals& G = *now_; 
const Value t44916 = K2_25759; needObject(t44916); Value c2_25766 = get(t44916, NM(186), SITE(28507)); Value css12_25767 = get(t44916, NM(555), SITE(28508)); Value mixc18_25768 = get(t44916, NM(556), SITE(28509)); Value L5_25769 = get(t44916, NM(207), SITE(28510)); Value busy3_25770 = ({ const Value t44917 = get(K2_25759, NM(450), SITE(28511)); ({ const Value t44918[] = {Value(function(w2795, "", 1, {}, 2))}; invoke(t44917, NM(70), SITE(28512), t44918, uint32_t(1)); }); }); Value sd_25772 = get(get(K2_25759, NM(500), SITE(28513)), NM(492), SITE(28514)); double z_25773 = 62.0; double m3_25774 = ({ Value t44919 = get(K2_25759, NM(116), SITE(28515)); (num(t44919) / num(add(Value(z_25773), get(K2_25759, NM(587), SITE(28516))))); }); Value wet7_25775 = ({ const Value t44920[] = {get(get(K2_25759, NM(501), SITE(28517)), NM(754), SITE(28518)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t44920, uint32_t(3)); }); Value top3_25776 = Value(array()); Value low9_25777 = Value(array());
{ double i_25794 = 0.0;
for (; less(Value(i_25794), N8_25762, 0); (i_25794 = (i_25794 + 1.0))) {
{
double X_25795 = (num(add(i0_25761, Value(i_25794))) * num(dx_25764)); double on14_25796 = ({ Value t44924 = ({ const Value t44922[] = {({ const Value t44923[] = {sd_25772, Value(1810.0), Value((X_25795 / 900.0))}; call(G.noise_269, undefined, t44923, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t44922, uint32_t(3)); }); (num(t44924) * num(f2796(X_25795, busy3_25770))); });
if ((on14_25796 < 0.05)) {
{
(void)f2798(top3_25776, c2_25766, low9_25777, css12_25767, K2_25759, z_25773, L5_25769, mixc18_25768, wet7_25775, sd_25772, m3_25774);
continue;
}
}
Value x_25797 = add(x02_25763, Value((i_25794 * num(SP_25765)))); Value y_25798 = ({ Value t44926 = element(Y_25760, i_25794); add(t44926, Value(((1.4 + (1.3 * num(({ const Value t44925[] = {sd_25772, Value(1811.0), Value((X_25795 / 46.0))}; call(G.noise_269, undefined, t44925, uint32_t(3)); })))) * m3_25774))); }); double w_25799 = ((((2.2 + (1.2 * num(({ const Value t44927[] = {sd_25772, Value(1813.0), Value((X_25795 / 31.0))}; call(G.noise_269, undefined, t44927, uint32_t(3)); })))) * m3_25774) * 0.62) * on14_25796);
(void)({ const Value t44928 = top3_25776; ({ const Value t44929[] = {listed({x_25797, y_25798, Value(X_25795), Value(on14_25796)})}; invoke(t44928, NM(2), SITE(28519), t44929, uint32_t(1)); }); });
(void)({ const Value t44930 = low9_25777; ({ const Value t44931[] = {listed({x_25797, add(add(y_25798, Value(w_25799)), Value(((0.5 * m3_25774) * on14_25796)))})}; invoke(t44930, NM(2), SITE(28520), t44931, uint32_t(1)); }); });
}
} }
(void)f2798(top3_25776, c2_25766, low9_25777, css12_25767, K2_25759, z_25773, L5_25769, mixc18_25768, wet7_25775, sd_25772, m3_25774);
return undefined;
}
// pinewood 91755
Value f2846(Value K2_26160, Value n3_26161, Value z_26162, Value i0_26163, Value N8_26164, Value x02_26165, Value dx_26166, Value SP_26167, Value Y_26168) { Globals& G = *now_; 
const Value t45739 = K2_26160; needObject(t45739); Value c2_26169 = get(t45739, NM(186), SITE(28991)); Value css12_26170 = get(t45739, NM(555), SITE(28992)); Value L5_26171 = get(t45739, NM(207), SITE(28993)); Value sd_26172 = get(get(K2_26160, NM(500), SITE(28994)), NM(492), SITE(28995)); double m3_26173 = ({ Value t45740 = get(K2_26160, NM(116), SITE(28996)); (num(t45740) / num(add(z_26162, get(K2_26160, NM(587), SITE(28997))))); }); Value on14_26174 = ({ const Value t45741[] = {K2_26160, TX(2101)}; call(G.share3_2893, undefined, t45741, uint32_t(2)); }); Value d_26175 = Value(array());
{ double i_26176 = 0.0;
for (; less(Value(i_26176), N8_26164, 0); (i_26176 = (i_26176 + 1.0))) {
{
double X_26177 = (num(add(i0_26163, Value(i_26176))) * num(dx_26166));
(void)({ const Value t45743 = d_26175; ({ const Value t45744[] = {((less(({ const Value t45748[] = {Value(X_26177)}; call(on14_26174, undefined, t45748, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45751 = element(Y_26168, i_26176); less(t45751, ({ const Value t45749 = K2_26160; ({ const Value t45750[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(28998)), Value(1.0)), z_26162}; invoke(t45749, NM(593), SITE(28999), t45750, uint32_t(2)); }); }), 0); })) ? add(({ Value t45747 = ({ const Value t45745[] = {sd_26172, add(Value(1820.0), n3_26161), Value((X_26177 / (num(z_26162) * 0.34)))}; call(G.noise_269, undefined, t45745, uint32_t(3)); }); add(t45747, Value((0.5 * num(({ const Value t45746[] = {sd_26172, add(Value(1825.0), n3_26161), Value((X_26177 / (num(z_26162) * 0.1)))}; call(G.noise_269, undefined, t45746, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45743, NM(2), SITE(29000), t45744, uint32_t(1)); }); });
}
} }
(void)({ const Value t45752 = c2_26169; invoke(t45752, NM(119), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45753[] = {N8_26164, Value(function(w2847, "", 1, {d_26175}, 2)), Value(function(w2848, "", 2, {c2_26169, x02_26165, SP_26167, Y_26168, d_26175, sd_26172, i0_26163, Value(m3_26173), K2_26160, z_26162}, 2))}; call(G.runs_2908, undefined, t45753, uint32_t(3)); });
(void)({ const Value t45761 = ({ const Value t45754[] = {({ const Value t45755 = K2_26160; ({ const Value t45756[] = {z_26162, ({ const Value t45757 = K2_26160; ({ const Value t45758[] = {({ const Value t45759 = L5_26171; ({ const Value t45760[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45759, NM(193), SITE(29002), t45760, uint32_t(1)); }); }), Value(0.45)}; invoke(t45757, NM(584), SITE(29003), t45758, uint32_t(2)); }); })}; invoke(t45755, NM(372), SITE(29004), t45756, uint32_t(2)); }); })}; call(css12_26170, undefined, t45754, uint32_t(1)); }); set(c2_26169, NM(27), t45761, SITE(29005)); t45761; });
(void)({ const Value t45762 = c2_26169; invoke(t45762, NM(204), SITE(29006), nullptr, uint32_t(0)); });
return undefined;
}
// function 101336
Value w3113(const Call& c) { (void)c;     Value q2_28074 = c[0]; 
return element(q2_28074, 1.0);
}
// bad 101512
Value f3134(Value X_28234, Value world_28217) { 
return ({ const Value t50183 = world_28217; ({ const Value t50184[] = {X_28234, Value(function(w3135, "", 1, {}, 2))}; invoke(t50183, NM(267), SITE(31650), t50184, uint32_t(2)); }); });
}
// r4 102901
Value f3139(double n3_28297, double id_28288) { Globals& G = *now_; 
return ({ const Value t50438[] = {Value(id_28288), Value(n3_28297), Value(91.0)}; call(G.hash_268, undefined, t50438, uint32_t(3)); });
}
// function 103408
Value w3161(const Call& c) { (void)c;   const Value z_28501 = c.fn->held_()[0];  Value q2_28524 = c[0]; 
return Value(((((equal(get(q2_28524, NM(83), SITE(32014)), TX(616)) && ({ Value t50856 = get(q2_28524, NM(493), SITE(32015)); less(t50856, add(z_28501, Value(60.0)), 0); })) && ({ Value t50857 = get(q2_28524, NM(493), SITE(32016)); less(t50857, Value((num(z_28501) - 60.0)), 1); })) || equal(get(q2_28524, NM(83), SITE(32017)), TX(54))) || equal(get(q2_28524, NM(83), SITE(32018)), TX(55))));
}
// function 103516
Value w3174(const Call& c) { (void)c;     Value q2_28643 = c[0]; 
return ({ const Value t51063 = get(q2_28643, NM(1695), SITE(32151)); truthy(t51063) ? t51063 : Value(0.0); });
}
// function 105335
Value w3231(const Call& c) { (void)c;   const Value r4_29167 = c.fn->held_()[0]; Box* e_29170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29161 = c.fn->held_()[2]; const Value n3_29162 = c.fn->held_()[3];  Value a2_29172 = c[0]; 
return f3230(add(a2_29172, Value((num(e_29170->v) * 9.0))), i_29161, n3_29162);
}
// domes 109561
Value f3276(Value K2_29586, Value n3_29587, Value z_29588, Value i0_29589, Value N8_29590, Value x02_29591, Value dx_29592, Value SP_29593, Value Y_29594) { Globals& G = *now_; 
const Value t53102 = K2_29586; needObject(t53102); Value c2_29595 = get(t53102, NM(186), SITE(33230)); Value css12_29596 = get(t53102, NM(555), SITE(33231)); Value L5_29597 = get(t53102, NM(207), SITE(33232)); Value f3_29598 = get(t53102, NM(116), SITE(33233)); Value dz_29599 = get(t53102, NM(587), SITE(33234)); Value world_29600 = get(t53102, NM(500), SITE(33235)); Value land2_29601 = get(t53102, NM(104), SITE(33236)); double m3_29602 = (num(f3_29598) / num(add(z_29588, dz_29599))); Value G22_29603 = element(G.DOME_3447, z_29588); Value col_29604 = ({ const Value t53103 = K2_29586; ({ const Value t53104[] = {z_29588, ({ const Value t53105 = L5_29597; ({ const Value t53106[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53105, NM(193), SITE(33237), t53106, uint32_t(1)); }); })}; invoke(t53103, NM(372), SITE(33238), t53104, uint32_t(2)); }); }); double a2_29605 = (std::floor(((num(i0_29589) * num(dx_29592)) / num(G22_29603))) - 1.0); double b_29606 = (std::ceil(((num(add(i0_29589, N8_29590)) * num(dx_29592)) / num(G22_29603))) + 1.0);
(void)({ const double t53107 = 0.8; set(c2_29595, NM(290), Value(t53107), SITE(33239)); t53107; });
{ Box* i_29607 = box(Value(a2_29605));
for (bool t53108 = false;; t53108 = true) { if (t53108) { i_29607 = box(i_29607->v); (i_29607->v = Value((num(i_29607->v) + 1.0)));
 } if (!less(i_29607->v, Value(b_29606), 2)) break;
{

if (less(f3277(0.0, world_29600, n3_29587, i_29607), Value(0.52), 1)) {
continue;
}
double X_29609 = (num(({ Value t53109 = i_29607->v; add(t53109, f3277(1.0, world_29600, n3_29587, i_29607)); })) * num(G22_29603));
if (less(({ const Value t53110[] = {K2_29586, Value(X_29609), TX(2237)}; call(G.share5_3445, undefined, t53110, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29610 = (num(G22_29603) * (0.16 + (0.26 * num(f3277(2.0, world_29600, n3_29587, i_29607))))); double H7_29611 = (less(z_29588, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3277(3.0, world_29600, n3_29587, i_29607))))); double k_29612 = Jmax(10.0, Jround(((W9_29610 * 2.0) / 5.0))); Value y_29613 = add(({ const Value t53111 = K2_29586; ({ const Value t53112[] = {({ Value t53115 = get(element(get(land2_29601, NM(855), SITE(33240)), n3_29587), NM(140), SITE(33241)); element(t53115, ({ const Value t53113 = land2_29601; ({ const Value t53114[] = {n3_29587, f3_29598, Value(Jround((X_29609 / num(dx_29592))))}; invoke(t53113, NM(1494), SITE(33242), t53114, uint32_t(3)); }); })); }), z_29588}; invoke(t53111, NM(593), SITE(33243), t53112, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53118 = ({ const Value t53116 = K2_29586; ({ const Value t53117[] = {Value((X_29609 + W9_29610)), z_29588}; invoke(t53116, NM(592), SITE(33244), t53117, uint32_t(2)); }); }); less(t53118, get(get(K2_29586, NM(476), SITE(33245)), NM(7), SITE(33246)), 0); }) || ({ Value t53121 = ({ const Value t53119 = K2_29586; ({ const Value t53120[] = {Value((X_29609 - W9_29610)), z_29588}; invoke(t53119, NM(592), SITE(33247), t53120, uint32_t(2)); }); }); less(t53121, get(K2_29586, NM(595), SITE(33248)), 1); }))) {
continue;
}
(void)({ const Value t53122 = c2_29595; invoke(t53122, NM(119), SITE(33249), nullptr, uint32_t(0)); });
(void)({ const Value t53123 = c2_29595; ({ const Value t53124[] = {({ const Value t53125 = K2_29586; ({ const Value t53126[] = {Value((X_29609 - W9_29610)), z_29588}; invoke(t53125, NM(592), SITE(33250), t53126, uint32_t(2)); }); }), y_29613}; invoke(t53123, NM(326), SITE(33251), t53124, uint32_t(2)); }); });
{ double e_29615 = 0.0;
for (; (e_29615 <= k_29612); (e_29615 = (e_29615 + 1.0))) {
{
double u_29616 = (((e_29615 / k_29612) * 2.0) - 1.0); double h4_29617 = ({ double t53129 = ((H7_29611 * (1.0 - ((u_29616 * u_29616) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53128[] = {i_29607->v, Value(e_29615), n3_29587}; call(G.hash_268, undefined, t53128, uint32_t(3)); }))))); (t53129 * (truthy(double(i32(e_29615) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53130 = c2_29595; ({ const Value t53131[] = {({ const Value t53132 = K2_29586; ({ const Value t53133[] = {Value((X_29609 + (u_29616 * W9_29610))), z_29588}; invoke(t53132, NM(592), SITE(33252), t53133, uint32_t(2)); }); }), Value((num(y_29613) - (h4_29617 * m3_29602)))}; invoke(t53130, NM(276), SITE(33253), t53131, uint32_t(2)); }); });
}
} }
(void)({ const Value t53134 = c2_29595; ({ const Value t53135[] = {({ const Value t53136 = K2_29586; ({ const Value t53137[] = {Value((X_29609 + W9_29610)), z_29588}; invoke(t53136, NM(592), SITE(33254), t53137, uint32_t(2)); }); }), y_29613}; invoke(t53134, NM(276), SITE(33255), t53135, uint32_t(2)); }); });
(void)({ const Value t53138 = c2_29595; invoke(t53138, NM(277), SITE(33256), nullptr, uint32_t(0)); });
(void)({ const Value t53142 = ({ const Value t53139[] = {(less(f3277(4.0, world_29600, n3_29587, i_29607), Value(0.4), 0) ? ({ const Value t53140 = K2_29586; ({ const Value t53141[] = {col_29604, get(L5_29597, NM(104), SITE(33257)), Value(0.2)}; invoke(t53140, NM(556), SITE(33258), t53141, uint32_t(3)); }); }) : col_29604)}; call(css12_29596, undefined, t53139, uint32_t(1)); }); set(c2_29595, NM(27), t53142, SITE(33259)); t53142; });
(void)({ const Value t53143 = c2_29595; invoke(t53143, NM(204), SITE(33260), nullptr, uint32_t(0)); });
(void)({ const Value t53149 = ({ const Value t53144[] = {({ const Value t53145 = K2_29586; ({ const Value t53146[] = {get(K2_29586, NM(49), SITE(33261)), get(L5_29597, NM(579), SITE(33262)), Value((num(({ const Value t53147 = K2_29586; ({ const Value t53148[] = {z_29588}; invoke(t53147, NM(589), SITE(33263), t53148, uint32_t(1)); }); })) * 0.8))}; invoke(t53145, NM(556), SITE(33264), t53146, uint32_t(3)); }); }), Value(0.5)}; call(css12_29596, undefined, t53144, uint32_t(2)); }); set(c2_29595, NM(289), t53149, SITE(33265)); t53149; });
(void)({ const Value t53150 = c2_29595; invoke(t53150, NM(291), SITE(33266), nullptr, uint32_t(0)); });
if ((less(z_29588, Value(1000.0), 0) && less(get(L5_29597, NM(576), SITE(33267)), Value(0.05), 1))) {
{
(void)({ const Value t53151 = c2_29595; invoke(t53151, NM(119), SITE(33268), nullptr, uint32_t(0)); });
{ double e_29618 = 1.0;
for (; (e_29618 < k_29612); (void)(e_29618 = (e_29618 + 2.0))) {
{
double u_29619 = (((e_29618 / k_29612) * 2.0) - 1.0); Value x_29620 = ({ const Value t53153 = K2_29586; ({ const Value t53154[] = {Value((X_29609 + (u_29619 * W9_29610))), z_29588}; invoke(t53153, NM(592), SITE(33269), t53154, uint32_t(2)); }); }); double h4_29621 = ((H7_29611 * (1.0 - ((u_29619 * u_29619) * 0.82))) * m3_29602);
(void)({ const Value t53155 = c2_29595; ({ const Value t53156[] = {x_29620, y_29613}; invoke(t53155, NM(326), SITE(33270), t53156, uint32_t(2)); }); });
(void)({ const Value t53157 = c2_29595; ({ const Value t53158[] = {x_29620, Value((num(y_29613) - (h4_29621 * 0.55)))}; invoke(t53157, NM(276), SITE(33271), t53158, uint32_t(2)); }); });
}
} }
(void)({ const Value t53164 = ({ const Value t53159[] = {({ const Value t53160 = K2_29586; ({ const Value t53161[] = {({ const Value t53162 = L5_29597; ({ const Value t53163[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53162, NM(193), SITE(33272), t53163, uint32_t(1)); }); }), get(L5_29597, NM(104), SITE(33273)), Value(0.3)}; invoke(t53160, NM(556), SITE(33274), t53161, uint32_t(3)); }); }), Value(0.55)}; call(css12_29596, undefined, t53159, uint32_t(2)); }); set(c2_29595, NM(289), t53164, SITE(33275)); t53164; });
(void)({ const Value t53165 = c2_29595; invoke(t53165, NM(291), SITE(33276), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at19 109661
Value f3282(double e_29720, Value x_29715, Value g_29718, double R6_29717, Value y_29716) { 
return listed({add(x_29715, Value((num(element(element(g_29718, e_29720), 0.0)) * R6_29717))), Value((num(y_29716) - (num(element(element(g_29718, e_29720), 1.0)) * R6_29717)))});
}
// tower4 113790
Value f3360(Value K2_30397, Value P15_30398, double i_30399, double w_30400, double fl_30401) { Globals& G = *now_; 
const Value t54854 = K2_30397; needObject(t54854); Value c2_30402 = get(t54854, NM(186), SITE(34144)); Value L5_30403 = get(t54854, NM(207), SITE(34145)); Value mat5_30405 = ({ const Value t54855[] = {K2_30397}; call(G.near6_3171, undefined, t54855, uint32_t(1)); }); double F6_30406 = 3.25; double form2_30407 = double(i32((num(f3361(1.0, i_30399)) * 4.0)) | i32(0.0)); double y02_30408 = 8.0; double H7_30409 = (y02_30408 + (fl_30401 * F6_30406)); Value wall6_30410 = ({ const Value t54856[] = {((form2_30407 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t54857 = G.PASTEL_3414; element(t54857, double(i32((num(f3361(2.0, i_30399)) * 8.0)) | i32(0.0))); }))}; call(mat5_30405, undefined, t54856, uint32_t(1)); }); Value pale2_30411 = ({ const Value t54858[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30405, undefined, t54858, uint32_t(1)); }); Value glassy_30412 = ({ const Value t54859 = K2_30397; ({ const Value t54860[] = {({ const Value t54861 = K2_30397; ({ const Value t54862[] = {({ const Value t54863 = K2_30397; ({ const Value t54864[] = {({ const Value t54865 = L5_30403; ({ const Value t54866[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t54865, NM(193), SITE(34146), t54866, uint32_t(1)); }); }), get(L5_30403, NM(579), SITE(34147)), Value(0.28)}; invoke(t54863, NM(556), SITE(34148), t54864, uint32_t(3)); }); }), get(L5_30403, NM(104), SITE(34149)), Value(0.1)}; invoke(t54861, NM(556), SITE(34150), t54862, uint32_t(3)); }); })}; invoke(t54859, NM(555), SITE(34151), t54860, uint32_t(1)); }); }); Value col_30413 = ({ Value t54868 = G.NEON3_3169; element(t54868, ({ Value t54867 = listed({TX(2253), TX(2255), TX(2254), TX(2256)}); element(t54867, double(i32((num(f3361(3.0, i_30399)) * 4.0)) | i32(0.0))); })); }); bool big4_30414 = less(get(P15_30398, NM(302), SITE(34152)), Value(2.4), 1);
(void)({ const Value t54869 = P15_30398; ({ const Value t54870[] = {Value((-1.6)), Value((-1.5)), Value((w_30400 + 3.2)), Value((y02_30408 + 1.5)), ({ const Value t54871[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30405, undefined, t54871, uint32_t(1)); })}; invoke(t54869, NM(476), SITE(34153), t54870, uint32_t(5)); }); });
(void)({ const Value t54872 = P15_30398; ({ const Value t54873[] = {Value(0.6), Value(0.4), Value((w_30400 - 1.2)), Value(4.0), ({ const Value t54874 = K2_30397; ({ const Value t54875[] = {({ const Value t54876 = K2_30397; ({ const Value t54877[] = {({ const Value t54878 = L5_30403; ({ const Value t54879[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t54878, NM(193), SITE(34154), t54879, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t54880 = L5_30403; ({ const Value t54881[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54880, NM(220), SITE(34155), t54881, uint32_t(4)); }); }))))}; invoke(t54876, NM(556), SITE(34156), t54877, uint32_t(3)); }); })}; invoke(t54874, NM(555), SITE(34157), t54875, uint32_t(1)); }); })}; invoke(t54872, NM(476), SITE(34158), t54873, uint32_t(5)); }); });
(void)f615(K2_30397, P15_30398, Value(0.6), 0.4, (w_30400 - 1.2), 4.0, Value(i_30399), ({ const Value t54882 = L5_30403; ({ const Value t54883[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54882, NM(220), SITE(34159), t54883, uint32_t(4)); }); }));
(void)({ const Value t54884 = P15_30398; ({ const Value t54885[] = {Value((-2.0)), Value((y02_30408 - 0.7)), Value((w_30400 + 4.0)), Value(0.9), pale2_30411}; invoke(t54884, NM(476), SITE(34160), t54885, uint32_t(5)); }); });
for (Walk t54886(listed({Value(0.06), Value(0.5), Value(0.94)})); t54886.next();) { Value e_30416 = t54886.now();
(void)({ Value t54893 = ({ const Value t54887[] = {K2_30397, ({ const Value t54888 = P15_30398; ({ const Value t54889[] = {Value(0.0)}; invoke(t54888, NM(477), SITE(34161), t54889, uint32_t(1)); }); }), ({ const Value t54890 = P15_30398; ({ const Value t54891[] = {Value(y02_30408)}; invoke(t54890, NM(560), SITE(34162), t54891, uint32_t(1)); }); }), get(P15_30398, NM(302), SITE(34163)), get(P15_30398, NM(190), SITE(34164))}; call(G.pen5_3174, undefined, t54887, uint32_t(5)); }); double t54894 = (w_30400 * num(e_30416)); double t54895 = double(i32((i_30399 + (num(e_30416) * 9.0))) | i32(0.0)); f3284(K2_30397, t54893, Value(t54894), Value(5.4), Value(t54895), ({ const Value t54892[] = {G.LEAF3_3536}; call(mat5_30405, undefined, t54892, uint32_t(1)); }), undefined); });
}
(void)({ const Value t54896 = P15_30398; ({ const Value t54897[] = {Value(0.0), Value(y02_30408), Value(w_30400), Value((H7_30409 - y02_30408)), wall6_30410}; invoke(t54896, NM(476), SITE(34165), t54897, uint32_t(5)); }); });
(void)({ const Value t54898 = P15_30398; ({ const Value t54899[] = {Value((w_30400 * 0.04)), Value(y02_30408), Value((w_30400 * 0.92)), Value((H7_30409 - y02_30408)), glassy_30412, Value(false)}; invoke(t54898, NM(476), SITE(34166), t54899, uint32_t(6)); }); });
if (less(get(L5_30403, NM(65), SITE(34167)), Value(0.01), 1)) {
{ double g_30417 = 0.0;
for (; (g_30417 < 7.0); (g_30417 = (g_30417 + 1.0))) {
{
Value on14_30418 = ({ const Value t54901 = L5_30403; ({ const Value t54902[] = {({ const Value t54903[] = {Value(i_30399), Value(g_30417), Value(5.0)}; call(G.hash_268, undefined, t54903, uint32_t(3)); }), ({ const Value t54904[] = {Value(i_30399), Value(g_30417), Value(6.0)}; call(G.hash_268, undefined, t54904, uint32_t(3)); })}; invoke(t54901, NM(154), SITE(34168), t54902, uint32_t(2)); }); });
if (less(on14_30418, Value(0.03), 0)) {
continue;
}
(void)({ const Value t54905 = c2_30402; invoke(t54905, NM(119), SITE(34169), nullptr, uint32_t(0)); });
double n3_30419 = 6.0;
{ double f3_30420 = 0.0;
for (; (f3_30420 < fl_30401); (f3_30420 = (f3_30420 + 1.0))) {
{ double e_30421 = 0.0;
for (; (e_30421 < n3_30419); (e_30421 = (e_30421 + 1.0))) {
if (({ double t54909 = double(i32((num(({ const Value t54908[] = {Value(i_30399), Value(f3_30420), Value(e_30421)}; call(G.hash_268, undefined, t54908, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t54909 == g_30417); })) {
(void)({ const Value t54910 = c2_30402; ({ const Value t54911[] = {({ const Value t54912 = P15_30398; ({ const Value t54913[] = {Value((w_30400 * (0.06 + ((e_30421 * 0.9) / n3_30419))))}; invoke(t54912, NM(477), SITE(34170), t54913, uint32_t(1)); }); }), ({ const Value t54914 = P15_30398; ({ const Value t54915[] = {Value(((y02_30408 + (f3_30420 * F6_30406)) + 2.7))}; invoke(t54914, NM(560), SITE(34171), t54915, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30400 * 0.11) * num(get(P15_30398, NM(302), SITE(34172)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30398, NM(302), SITE(34173))))))}; invoke(t54910, NM(120), SITE(34174), t54911, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t54918 = ({ const Value t54916 = K2_30397; ({ const Value t54917[] = {((g_30417 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3535), Value((0.84 * num(on14_30418)))}; invoke(t54916, NM(555), SITE(34175), t54917, uint32_t(2)); }); }); set(c2_30402, NM(27), t54918, SITE(34176)); t54918; });
(void)({ const Value t54919 = c2_30402; invoke(t54919, NM(204), SITE(34177), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t54920 = c2_30402; invoke(t54920, NM(119), SITE(34178), nullptr, uint32_t(0)); });
{ double f3_30422 = 0.0;
for (; (f3_30422 <= fl_30401); (f3_30422 = (f3_30422 + 1.0))) {
{
Value y_30423 = ({ const Value t54922 = P15_30398; ({ const Value t54923[] = {Value((y02_30408 + (f3_30422 * F6_30406)))}; invoke(t54922, NM(560), SITE(34179), t54923, uint32_t(1)); }); }); double q2_30424 = ({ double t54924 = (f3_30422 * 0.42); (t54924 + (num(f3361(4.0, i_30399)) * 6.0)); }); double a2_30425 = ((form2_30407 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30424))))) : ((form2_30407 == 1.0) ? (-0.3) : ((form2_30407 == 2.0) ? (truthy(Jmod(double(i32(f3_30422) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30426 = ((form2_30407 == 0.0) ? ((w_30400 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30424 + 2.4)))))) : ((form2_30407 == 1.0) ? (w_30400 + 0.3) : ((form2_30407 == 2.0) ? (truthy(Jmod(double(i32(f3_30422) >> (u32(2.0) & 31)), 2.0)) ? (w_30400 + 0.2) : (w_30400 + 1.6)) : (w_30400 + 1.2))));
(void)({ const Value t54925 = c2_30402; ({ const Value t54926[] = {({ const Value t54927 = P15_30398; ({ const Value t54928[] = {Value(a2_30425)}; invoke(t54927, NM(477), SITE(34180), t54928, uint32_t(1)); }); }), y_30423}; invoke(t54925, NM(326), SITE(34181), t54926, uint32_t(2)); }); });
(void)({ const Value t54929 = c2_30402; ({ const Value t54930[] = {({ const Value t54931 = P15_30398; ({ const Value t54932[] = {Value(b_30426)}; invoke(t54931, NM(477), SITE(34182), t54932, uint32_t(1)); }); }), y_30423}; invoke(t54929, NM(276), SITE(34183), t54930, uint32_t(2)); }); });
}
} }
(void)({ const Value t54933 = pale2_30411; set(c2_30402, NM(289), t54933, SITE(34184)); t54933; });
(void)({ const double t54934 = Jmax(1.1, (0.5 * num(get(P15_30398, NM(302), SITE(34185))))); set(c2_30402, NM(290), Value(t54934), SITE(34186)); t54934; });
(void)({ const Value t54935 = c2_30402; invoke(t54935, NM(291), SITE(34187), nullptr, uint32_t(0)); });
if (big4_30414) {
{
(void)({ const double t54936 = 0.7; set(c2_30402, NM(290), Value(t54936), SITE(34188)); t54936; });
(void)({ const Value t54939 = ({ const Value t54937 = K2_30397; ({ const Value t54938[] = {get(K2_30397, NM(49), SITE(34189)), Value(0.3)}; invoke(t54937, NM(555), SITE(34190), t54938, uint32_t(2)); }); }); set(c2_30402, NM(289), t54939, SITE(34191)); t54939; });
(void)({ const Value t54940 = c2_30402; invoke(t54940, NM(119), SITE(34192), nullptr, uint32_t(0)); });
{ double f3_30427 = 0.0;
for (; (f3_30427 < fl_30401); (f3_30427 = (f3_30427 + 1.0))) {
{
Value y_30428 = ({ const Value t54942 = P15_30398; ({ const Value t54943[] = {Value(((y02_30408 + (f3_30427 * F6_30406)) + 1.15))}; invoke(t54942, NM(560), SITE(34193), t54943, uint32_t(1)); }); });
(void)({ const Value t54944 = c2_30402; ({ const Value t54945[] = {({ const Value t54946 = P15_30398; ({ const Value t54947[] = {Value((-0.2))}; invoke(t54946, NM(477), SITE(34194), t54947, uint32_t(1)); }); }), y_30428}; invoke(t54944, NM(326), SITE(34195), t54945, uint32_t(2)); }); });
(void)({ const Value t54948 = c2_30402; ({ const Value t54949[] = {({ const Value t54950 = P15_30398; ({ const Value t54951[] = {Value((w_30400 * 0.3))}; invoke(t54950, NM(477), SITE(34196), t54951, uint32_t(1)); }); }), y_30428}; invoke(t54948, NM(276), SITE(34197), t54949, uint32_t(2)); }); });
(void)({ const Value t54952 = c2_30402; ({ const Value t54953[] = {({ const Value t54954 = P15_30398; ({ const Value t54955[] = {Value((w_30400 * 0.68))}; invoke(t54954, NM(477), SITE(34198), t54955, uint32_t(1)); }); }), y_30428}; invoke(t54952, NM(326), SITE(34199), t54953, uint32_t(2)); }); });
(void)({ const Value t54956 = c2_30402; ({ const Value t54957[] = {({ const Value t54958 = P15_30398; ({ const Value t54959[] = {Value((w_30400 + 0.2))}; invoke(t54958, NM(477), SITE(34200), t54959, uint32_t(1)); }); }), y_30428}; invoke(t54956, NM(276), SITE(34201), t54957, uint32_t(2)); }); });
}
} }
(void)({ const Value t54960 = c2_30402; invoke(t54960, NM(291), SITE(34202), nullptr, uint32_t(0)); });
}
}
if (!(form2_30407 == 1.0)) {
(void)({ const Value t54961 = P15_30398; ({ const Value t54962[] = {Value((w_30400 * 0.44)), Value(y02_30408), Value((w_30400 * 0.1)), Value(((H7_30409 - y02_30408) + 2.0)), wall6_30410}; invoke(t54961, NM(476), SITE(34203), t54962, uint32_t(5)); }); });
}
if ((form2_30407 == 1.0)) {
{
(void)({ const Value t54963 = P15_30398; ({ const Value t54964[] = {listed({listed({Value(0.0), Value(H7_30409)}), listed({Value((w_30400 * 0.2)), Value((H7_30409 + 3.4))}), listed({Value(w_30400), Value((H7_30409 + 6.4))}), listed({Value(w_30400), Value(H7_30409)})}), wall6_30410}; invoke(t54963, NM(562), SITE(34204), t54964, uint32_t(2)); }); });
(void)({ const Value t54965 = P15_30398; ({ const Value t54966[] = {listed({listed({Value((w_30400 * 0.08)), Value((H7_30409 + 0.5))}), listed({Value((w_30400 * 0.22)), Value((H7_30409 + 2.8))}), listed({Value((w_30400 * 0.94)), Value((H7_30409 + 5.4))}), listed({Value((w_30400 * 0.94)), Value((H7_30409 + 0.5))})}), glassy_30412}; invoke(t54965, NM(562), SITE(34205), t54966, uint32_t(2)); }); });
}
} else {
if ((form2_30407 == 3.0)) {
{ double e_30429 = 0.0;
for (; (e_30429 < 3.0); (e_30429 = (e_30429 + 1.0))) {
(void)({ const Value t54968 = P15_30398; ({ const Value t54969[] = {Value((w_30400 * (0.12 + (0.1 * e_30429)))), Value((H7_30409 + (e_30429 * 3.0))), Value((w_30400 * (0.76 - (0.2 * e_30429)))), Value(3.0), (truthy(double(i32(e_30429) & i32(1.0))) ? pale2_30411 : wall6_30410)}; invoke(t54968, NM(476), SITE(34206), t54969, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54970 = P15_30398; ({ const Value t54971[] = {Value((w_30400 * 0.2)), Value(H7_30409), Value((w_30400 * 0.6)), Value(4.4), pale2_30411}; invoke(t54970, NM(476), SITE(34207), t54971, uint32_t(5)); }); });
}
}
if (less(get(L5_30403, NM(65), SITE(34208)), Value(0.01), 1)) {
{
(void)({ const Value t54972[] = {K2_30397, P15_30398, ((form2_30407 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30409 + 0.3))}), listed({Value((w_30400 * 0.2)), Value((H7_30409 + 3.7))}), listed({Value(w_30400), Value((H7_30409 + 6.7))})})}) : listed({listed({listed({Value((w_30400 * 0.1)), Value((H7_30409 + 0.4))}), listed({Value((w_30400 * 0.9)), Value((H7_30409 + 0.4))})}), listed({listed({Value((w_30400 * 0.44)), Value(y02_30408)}), listed({Value((w_30400 * 0.44)), Value(H7_30409)})})})), col_30413, Value(1.3), ({ const Value t54973 = L5_30403; ({ const Value t54974[] = {f3361(7.0, i_30399), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t54973, NM(220), SITE(34209), t54974, uint32_t(4)); }); })}; call(G.tube6_3176, undefined, t54972, uint32_t(6)); });
(void)({ const Value t54975 = P15_30398; ({ const Value t54976[] = {Value((w_30400 * 0.5)), Value((H7_30409 + ((form2_30407 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t54977 = K2_30397; ({ const Value t54978[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30403, NM(65), SITE(34210))}; invoke(t54977, NM(555), SITE(34211), t54978, uint32_t(2)); }); }), Value(false)}; invoke(t54975, NM(349), SITE(34212), t54976, uint32_t(5)); }); });
}
}
return undefined;
}
// airLevel 115044
Value f3371(Value w_30506, Value s2_30507, Value still13_30508) { Globals& G = *now_; 
Value q2_30509 = ({ const Value t55198[] = {w_30506, s2_30507}; call(G.lockAt_3589, undefined, t55198, uint32_t(2)); });
if (!truthy(q2_30509)) {
return Value((truthy(still13_30508) ? (truthy(({ const Value t55199[] = {w_30506, s2_30507}; call(still13_30508, undefined, t55199, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30510 = ({ const Value t55200[] = {w_30506, q2_30509}; call(G.lockState_3597, undefined, t55200, uint32_t(2)); }); const Value t55202 = listOf(({ const Value t55201[] = {q2_30509}; call(G.ends3_3592, undefined, t55201, uint32_t(1)); })); Value lo_30511 = element(t55202, 0.0); Value hi_30512 = element(t55202, 1.0); Value i_30514 = ({ const Value t55203[] = {q2_30509, s2_30507}; call(G.roomAt_3593, undefined, t55203, uint32_t(2)); });
Value p_30515 = f3372(i_30514, lo_30511, q2_30509, hi_30512, S44_30510);
{ double k_30517 = 0.0;
for (; ({ double t55205 = k_30517; less(Value(t55205), lengthOf(get(q2_30509, NM(1710), SITE(34337)), SITE(34338)), 0); }); (k_30517 = (k_30517 + 1.0))) {
{
double d_30518 = (num(s2_30507) - num(({ Value t55206 = get(q2_30509, NM(1710), SITE(34339)); element(t55206, k_30517); })));
if (((std::fabs(d_30518) < 5.0) && less(({ Value t55207 = get(S44_30510, NM(171), SITE(34340)); element(t55207, k_30517); }), Value(0.0), 1))) {
(void)(p_30515 = ({ const Value t55208[] = {p_30515, ({ const Value t55209[] = {f3372(Value((k_30517 - 1.0)), lo_30511, q2_30509, hi_30512, S44_30510), f3372(Value(k_30517), lo_30511, q2_30509, hi_30512, S44_30510), ({ const Value t55210[] = {Value((0.5 + (d_30518 / 10.0)))}; call(G.clamp4_264, undefined, t55210, uint32_t(1)); })}; call(G.mix3_265, undefined, t55209, uint32_t(3)); }), ({ Value t55211 = get(S44_30510, NM(171), SITE(34341)); element(t55211, k_30517); })}; call(G.mix3_265, undefined, t55208, uint32_t(3)); }));
}
}
} }
return p_30515;
}
// r4 116773
Value f3414(double i_30812, Value Q6_30804, Value z_30805, double j_30806) { Globals& G = *now_; 
return ({ const Value t55900[] = {({ const Value t55901 = get(Q6_30804, NM(1725), SITE(34869)); !t55901.none() ? t55901 : get(Q6_30804, NM(492), SITE(34870)); }), Value((7100.0 + i_30812)), Value(double(i32(num(z_30805)) | i32(0.0))), Value(j_30806)}; call(G.hash_268, undefined, t55900, uint32_t(4)); });
}
// function 117475
Value w3505(const Call& c) { (void)c;   const Value K2_31317 = c.fn->held_()[0]; const Value Q6_31318 = c.fn->held_()[1]; const Value U2_31319 = c.fn->held_()[2]; const double X_31324 = num(c.fn->held_()[3]); const Value i_31322 = c.fn->held_()[4];   
return f3511(K2_31317, Q6_31318, U2_31319, Value(X_31324), i_31322);
}
// function 117481
Value w3508(const Call& c) { (void)c;   const Value K2_31317 = c.fn->held_()[0]; const Value Q6_31318 = c.fn->held_()[1]; const Value U2_31319 = c.fn->held_()[2];   
return f3517(K2_31317, Q6_31318, U2_31319, 58.2);
}
// t 117592
Value f3519(Value q2_31429, Value K2_31413, Value U2_31415) { 
return ({ const Value t57408 = K2_31413; ({ const Value t57409[] = {({ const Value t57410 = U2_31415; ({ const Value t57411[] = {q2_31429}; invoke(t57410, NM(876), SITE(35769), t57411, uint32_t(1)); }); })}; invoke(t57408, NM(555), SITE(35770), t57409, uint32_t(1)); }); });
}
// warmUp 118095
Value f3562() { Globals& G = *now_; 
(void)({ G.queue2_3719; undefined; });
(void)(G.queue2_3719 = Value(array()));
return undefined;
}
// pond 118325
Value f3584(Value K2_31923, Value Q6_31924, Value z_31925) { Globals& G = *now_; 
double X_31926 = ({ Value t58603 = get(get(Q6_31924, NM(550), SITE(36519)), NM(331), SITE(36520)); (num(t58603) - (num(get(get(Q6_31924, NM(550), SITE(36521)), NM(329), SITE(36522))) * 0.3)); });
if (truthy(get(K2_31923, NM(1720), SITE(36523)))) {
{
(void)({ const Value t58604 = K2_31923; ({ const Value t58605[] = {TX(2345), made(SHAPE(576), {Value(X_31926), z_31925, Value(150.0)})}; invoke(t58604, NM(1720), SITE(36524), t58605, uint32_t(2)); }); });
return undefined;
}
}
double m3_31927 = ({ Value t58606 = get(K2_31923, NM(116), SITE(36525)); (num(t58606) / num(add(z_31925, get(K2_31923, NM(587), SITE(36526))))); }); double w_31928 = 150.0; Value x_31929 = ({ const Value t58607 = K2_31923; ({ const Value t58608[] = {Value(X_31926), z_31925}; invoke(t58607, NM(592), SITE(36527), t58608, uint32_t(2)); }); }); Value y_31930 = ({ const Value t58609 = K2_31923; ({ const Value t58610[] = {({ const Value t58611 = Q6_31924; ({ const Value t58612[] = {Value(X_31926)}; invoke(t58611, NM(640), SITE(36528), t58612, uint32_t(1)); }); }), z_31925}; invoke(t58609, NM(593), SITE(36529), t58610, uint32_t(2)); }); });
if ((less(x_31929, Value((num(get(get(K2_31923, NM(476), SITE(36530)), NM(7), SITE(36531))) - (w_31928 * m3_31927))), 0) || less(x_31929, add(get(K2_31923, NM(595), SITE(36532)), Value((w_31928 * m3_31927))), 1))) {
return undefined;
}
(void)({ const Value t58613 = get(K2_31923, NM(186), SITE(36533)); invoke(t58613, NM(119), SITE(36534), nullptr, uint32_t(0)); });
(void)({ const Value t58614 = get(K2_31923, NM(186), SITE(36535)); ({ const Value t58615[] = {x_31929, add(y_31930, Value((3.0 * m3_31927))), Value((w_31928 * m3_31927)), Value(Jmax(2.0, (9.0 * m3_31927))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t58614, NM(324), SITE(36536), t58615, uint32_t(7)); }); });
(void)({ Value t58623 = get(K2_31923, NM(186), SITE(36541)); ({ const Value t58622 = ({ const Value t58616 = K2_31923; ({ const Value t58617[] = {({ const Value t58618 = K2_31923; ({ const Value t58619[] = {({ const Value t58620 = get(K2_31923, NM(207), SITE(36537)); ({ const Value t58621[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58620, NM(193), SITE(36538), t58621, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58618, NM(556), SITE(36539), t58619, uint32_t(3)); }); })}; invoke(t58616, NM(555), SITE(36540), t58617, uint32_t(1)); }); }); set(t58623, NM(27), t58622, SITE(36542)); t58622; }); });
(void)({ const Value t58624 = get(K2_31923, NM(186), SITE(36543)); invoke(t58624, NM(204), SITE(36544), nullptr, uint32_t(0)); });
return undefined;
}
// comet 118566
Value f3623(Value c2_32094, double w_32095) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32096 = ({ const Value t58927 = G.tails_3738; ({ const Value t58928[] = {TX(76)}; invoke(t58927, NM(75), SITE(36766), t58928, uint32_t(1)); }); });
if (!truthy(el2_32096)) {
{
(void)(el2_32096 = ({ const Value t58929 = global(NM(5), SITE(36767)); ({ const Value t58930[] = {TX(19)}; invoke(t58929, NM(41), SITE(36768), t58930, uint32_t(1)); }); }));
(void)({ const double t58931 = 300.0; set(el2_32096, NM(29), Value(t58931), SITE(36769)); t58931; });
(void)({ const double t58932 = 110.0; set(el2_32096, NM(42), Value(t58932), SITE(36770)); t58932; });
Value g_32098 = ({ const Value t58933 = el2_32096; ({ const Value t58934[] = {TX(20)}; invoke(t58933, NM(43), SITE(36771), t58934, uint32_t(1)); }); });
Value im_32099 = ({ Value t58936; t58936 = ({ const Value t58937 = g_32098; if (t58937.none()) goto L58935; const Value t58938 = get(t58937, NM(871), SITE(36772)); if (t58938.none()) goto L58935; ({ const Value t58939[] = {Value(300.0), Value(110.0)}; call(t58938, t58937, t58939, uint32_t(2)); }); }); L58935: t58936; });
if (!truthy(({ Value t58941; t58941 = ({ const Value t58942 = im_32099; if (t58942.none()) goto L58940; get(t58942, NM(235), SITE(36773)); }); L58940: t58941; }))) {
return undefined;
}
{ double j_32100 = 0.0;
for (; (j_32100 < 110.0); (j_32100 = (j_32100 + 1.0))) {
{ double i_32101 = 0.0;
for (; (i_32101 < 300.0); (i_32101 = (i_32101 + 1.0))) {
{
double u_32102 = ((i_32101 - 14.0) / 286.0); double v_32103 = (j_32100 - 55.0); double o_32104 = (({ double t58945 = (j_32100 * 300.0); (t58945 + i_32101); }) * 4.0);
Box* R6_32105 = box(Value(0.0)); Box* G22_32106 = box(Value(0.0)); Box* B14_32107 = box(Value(0.0));

if ((u_32102 > 0.0)) {
{
(void)f3624(((-6.0) * u_32102), (1.3 + (8.0 * u_32102)), (0.75 * Jpow((1.0 - u_32102), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32103, u_32102, R6_32105, G22_32106, B14_32107);
(void)f3624(((9.0 * u_32102) + ((24.0 * u_32102) * u_32102)), (1.8 + (21.0 * u_32102)), (0.62 * Jpow((1.0 - u_32102), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32103, u_32102, R6_32105, G22_32106, B14_32107);
}
}
double r4_32109 = Jhypot((i_32101 - 14.0), v_32103);
double h5_32110 = ((1.25 * std::exp((-Jpow((r4_32109 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32109) / 7.0))) * Jmax(0.0, (1.0 - (r4_32109 / 14.0)))));
(void)(R6_32105->v = add(R6_32105->v, Value((236.0 * h5_32110))));
(void)(G22_32106->v = add(G22_32106->v, Value((248.0 * h5_32110))));
(void)(B14_32107->v = add(B14_32107->v, Value((255.0 * h5_32110))));
double a2_32111 = Jmin(1.0, (({ Value t58946 = R6_32105->v; Value t58947 = G22_32106->v; Jmax(Jmax(num(t58946), num(t58947)), num(B14_32107->v)); }) / 255.0));
(void)({ Value t58949 = get(im_32099, NM(235), SITE(36774)); ({ const double t58948 = (truthy(a2_32111) ? (num(R6_32105->v) / a2_32111) : 0.0); put(t58949, Value(o_32104), Value(t58948)); t58948; }); });
(void)({ Value t58951 = get(im_32099, NM(235), SITE(36775)); ({ const double t58950 = (truthy(a2_32111) ? (num(G22_32106->v) / a2_32111) : 0.0); put(t58951, Value((o_32104 + 1.0)), Value(t58950)); t58950; }); });
(void)({ Value t58953 = get(im_32099, NM(235), SITE(36776)); ({ const double t58952 = (truthy(a2_32111) ? (num(B14_32107->v) / a2_32111) : 0.0); put(t58953, Value((o_32104 + 2.0)), Value(t58952)); t58952; }); });
(void)({ const double t58954 = (255.0 * a2_32111); put(get(im_32099, NM(235), SITE(36777)), Value((o_32104 + 3.0)), Value(t58954)); t58954; });
}
} }
} }
(void)({ const Value t58955 = g_32098; ({ const Value t58956[] = {im_32099, Value(0.0), Value(0.0)}; invoke(t58955, NM(243), SITE(36778), t58956, uint32_t(3)); }); });
(void)({ const Value t58957 = G.tails_3738; ({ const Value t58958[] = {TX(76), el2_32096}; invoke(t58957, NM(76), SITE(36779), t58958, uint32_t(2)); }); });
}
}
(void)({ const bool t58959 = true; set(c2_32094, NM(1254), Value(t58959), SITE(36780)); t58959; });
double h4_32097 = (w_32095 * 0.5);
(void)({ const Value t58960 = c2_32094; ({ const Value t58961[] = {el2_32096, Value((((-w_32095) * 14.0) / 300.0)), Value((((-h4_32097) * 55.0) / 110.0)), Value(w_32095), Value(((h4_32097 * 0.74) / 0.74))}; invoke(t58960, NM(47), SITE(36781), t58961, uint32_t(5)); }); });
return undefined;
}
// function 121362
Value w3741(const Call& c) { (void)c;   const double x_33086 = num(c.fn->held_()[0]); const Value name_33072 = c.fn->held_()[1]; const double h4_33088 = num(c.fn->held_()[2]); const double y_33087 = num(c.fn->held_()[3]); const double post2_33089 = num(c.fn->held_()[4]);  Value d_33090 = c[0]; 
return listed({listed({Value((x_33086 + (((num(d_33090) * num(lengthOf(name_33072, SITE(38032)))) * h4_33088) * 0.24))), Value(((y_33087 - 0.35) - post2_33089))}), listed({Value((x_33086 + (((num(d_33090) * num(lengthOf(name_33072, SITE(38033)))) * h4_33088) * 0.24))), Value((y_33087 - 0.3))})});
}
// plot2 129049
Value f4027(Value sc_35343, Value X_35344, Value n3_35345, Value side8_35346) { Globals& G = *now_; 
Value w_35347 = get(sc_35343, NM(4), SITE(40904)); Value id_35348 = get(get(w_35347, NM(104), SITE(40905)), NM(80), SITE(40906)); Value T6_35349 = element(G.PLOTS_4163, id_35348); Value W9_35350 = ({ Value t66690; t66690 = ({ const Value t66691 = T6_35349; if (t66691.none()) goto L66689; element(t66691, element(G.Z4_4160, n3_35345)); }); L66689: t66690; });
if (((!truthy(W9_35350) || less(element(G.Z4_4160, n3_35345), Value(900.0), 1)) || less(({ const Value t66692 = w_35347; ({ const Value t66693[] = {X_35344, Value(function(w4028, "", 1, {}, 2))}; invoke(t66692, NM(267), SITE(40907), t66693, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35351 = equal(id_35348, TX(509)); double k_35352 = (less(side8_35346, Value(0.0), 1) ? G.OTHER2_4161 : 0.0); Value sd_35353 = get(w_35347, NM(492), SITE(40908));
Box* i_35354 = box(Value(std::floor((num(X_35344) / num(W9_35350)))));
if (less(({ const Value t66694[] = {w_35347, i_35354->v, W9_35350, n3_35345, Value(asia2_35351), Value(k_35352)}; call(G.cross3_4167, undefined, t66694, uint32_t(6)); }), X_35344, 1)) {
(i_35354->v = Value((num(i_35354->v) - 1.0)));
}

Value a2_35356 = ({ const Value t66695[] = {w_35347, i_35354->v, W9_35350, n3_35345, Value(asia2_35351), Value(k_35352)}; call(G.cross3_4167, undefined, t66695, uint32_t(6)); }); Value b_35357 = ({ const Value t66696[] = {w_35347, add(i_35354->v, Value(1.0)), W9_35350, n3_35345, Value(asia2_35351), Value(k_35352)}; call(G.cross3_4167, undefined, t66696, uint32_t(6)); });
if ((less(f4029(0.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345), Value((asia2_35351 ? 0.93 : 0.9)), 1) || less(({ const Value t66697 = get(sc_35343, NM(104), SITE(40909)); ({ const Value t66698[] = {X_35344, element(G.Z4_4160, n3_35345)}; invoke(t66697, NM(599), SITE(40910), t66698, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66702 = listOf(({ const Value t66699 = (asia2_35351 ? G.crop_7684 : G.crop2_3898); ({ const Value t66700[] = {({ Value t66701 = get(sc_35343, NM(614), SITE(40911)); add(t66701, Value(((num(f4029(1.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)) - 0.5) * (asia2_35351 ? 34.0 : 16.0)))); })}; call(t66699, undefined, t66700, uint32_t(1)); }); })); Value c2_35358 = element(t66702, 0.0); Value u_35359 = element(t66702, 1.0);
if ((!asia2_35351 && less(f4029(7.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345), Value(0.1), 0))) {
(void)(c2_35358 = TX(2386));
}
Value q2_35360 = (equal(c2_35358, TX(2386)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35358, TX(496)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35358, TX(50)) ? ({ const Value t66703[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35359))))}; call(G.mixc6_4162, undefined, t66703, uint32_t(3)); }) : (equal(c2_35358, TX(57)) ? (asia2_35351 ? ({ const Value t66704[] = {({ const Value t66705[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35359}; call(G.mixc6_4162, undefined, t66705, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4029(3.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)) * 0.5))}; call(G.mixc6_4162, undefined, t66704, uint32_t(3)); }) : ({ const Value t66706[] = {({ const Value t66707[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66708[] = {u_35359, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66708, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66707, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66710 = (num(({ const Value t66709[] = {u_35359, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66709, uint32_t(3)); })) * 0.7); (t66710 + (num(f4029(3.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)) * 0.12)); }))}; call(G.mixc6_4162, undefined, t66706, uint32_t(3)); })) : (equal(c2_35358, TX(2180)) ? (asia2_35351 ? ({ const Value t66711[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66712[] = {add(u_35359, Value((0.3 * (num(f4029(3.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66712, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66711, uint32_t(3)); }) : ({ const Value t66713[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66714[] = {add(u_35359, Value((0.3 * (num(f4029(3.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66714, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66713, uint32_t(3)); })) : (asia2_35351 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66715[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4029(4.0, sd_35353, asia2_35351, i_35354, k_35352, n3_35345)}; call(G.mixc6_4162, undefined, t66715, uint32_t(3)); })))))));
return listed({(equal(c2_35358, TX(57)) ? q2_35360 : (asia2_35351 ? ({ const Value t66716 = sc_35343; ({ const Value t66717[] = {f1150(q2_35360, undefined)}; invoke(t66716, NM(628), SITE(40912), t66717, uint32_t(1)); }); }) : f1150(q2_35360, undefined))), Value((equal(c2_35358, TX(496)) && less(get(sc_35343, NM(613), SITE(40913)), Value(0.35), 0))), a2_35356, b_35357});
}
// function 129210
Value w4059(const Call& c) { (void)c;     Value v_35574 = c[0]; 
return Value((num(v_35574) * 0.93));
}
// function 129835
Value w4171(const Call& c) { (void)c;     Value e_36207 = c[0]; 
return get(get(e_36207, NM(1195), SITE(41939)), NM(61), SITE(41940));
}
// function 130288
Value w4253(const Call& c) { (void)c;   const double X_36874 = num(c.fn->held_()[0]);  Value q3_36887 = c[0]; 
return Value(((X_36874 > (num(get(q3_36887, NM(103), SITE(42693))) - 4.0)) && less(Value(X_36874), add(get(q3_36887, NM(101), SITE(42694)), Value(4.0)), 0)));
}
// hill 131836
Value f4364(Value w_37713, Value X_37714, Value d_37715, Value h4_37716, Value side8_37717) { Globals& G = *now_; 
for (Walk t70471(({ const Value t70472[] = {w_37713, X_37714}; call(G.near10_4342, undefined, t70472, uint32_t(2)); })); t70471.next();) { Value t_37718 = t70471.now();
{
double e0_37719 = ({ double t70473 = (num(X_37714) - num(get(t_37718, NM(103), SITE(43541)))); Jmin(t70473, (num(get(t_37718, NM(101), SITE(43542))) - num(X_37714))); });
if (((((e0_37719 < (-G.REACH8_4336)) || less(d_37715, Value(300.0), 1)) || (less(d_37715, Value(0.0), 0) && (e0_37719 < 0.0))) || ((e0_37719 < 0.0) && less(d_37715, Value((num(({ const Value t70474[] = {Value(e0_37719)}; call(G.wing3_4343, undefined, t70474, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37720 = ({ const Value t70475 = w_37713; ({ const Value t70476[] = {X_37714}; invoke(t70475, NM(42), SITE(43543), t70476, uint32_t(1)); }); }); Value far8_37721 = ({ const Value t70477[] = {Value(std::fabs(num(d_37715))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70477, uint32_t(3)); }); double n3_37722 = (({ double t70478 = (num(X_37714) - num(get(t_37718, NM(103), SITE(43544)))); (t70478 < (num(get(t_37718, NM(101), SITE(43545))) - num(X_37714))); }) ? 0.0 : 5.0); double e_37723 = (e0_37719 + (num(far8_37721) * ({ double t70481 = (9.0 * num(({ const Value t70479[] = {get(w_37713, NM(492), SITE(43546)), add(Value((1180.0 + n3_37722)), side8_37717), Value((num(d_37715) / 34.0))}; call(G.noise_269, undefined, t70479, uint32_t(3)); }))); (t70481 + (3.0 * num(({ const Value t70480[] = {get(w_37713, NM(492), SITE(43547)), add(Value((1190.0 + n3_37722)), side8_37717), Value((num(d_37715) / 9.0))}; call(G.noise_269, undefined, t70480, uint32_t(3)); })))); }))); double most2_37724 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70482 = get(t_37718, NM(101), SITE(43548)); (num(t70482) - num(get(t_37718, NM(103), SITE(43549)))); }))));
double y_37725 = ((e_37723 >= 0.0) ? ({ double t70490 = (G.TOP6_4335 + (most2_37724 * (1.0 - std::exp((((-e_37723) * 0.72) / most2_37724))))); (t70490 + ({ Value t70489 = ({ const Value t70483[] = {Value(e_37723), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70483, uint32_t(3)); }); (num(t70489) * ({ double t70488 = (4.0 * num(({ const Value t70484[] = {get(w_37713, NM(492), SITE(43550)), add(Value(1200.0), side8_37717), Value(({ double t70485 = (num(X_37714) / 47.0); (t70485 + (num(d_37715) / 60.0)); }))}; call(G.noise_269, undefined, t70484, uint32_t(3)); }))); (t70488 + (1.3 * num(({ const Value t70486[] = {get(w_37713, NM(492), SITE(43551)), Value(1203.0), Value(({ double t70487 = (num(X_37714) / 15.0); (t70487 + (num(d_37715) / 11.0)); }))}; call(G.noise_269, undefined, t70486, uint32_t(3)); })))); })); })); }) : ({ double t70491 = G.TOP6_4335; (t70491 * Jpow(Jmax(0.0, (1.0 + (e_37723 / G.RUN3_4334))), 1.12)); }));
if ((y_37725 <= 0.0)) {
continue;
}
Value up6_37726 = ({ const Value t70492[] = {add(H7_37720, Value(y_37725)), Value(({ Value t70493 = h4_37716; Jmin(num(t70493), num(add(H7_37720, Value(y_37725)))); })), ({ const Value t70494[] = {Value(std::fabs(num(d_37715))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70494, uint32_t(3)); })}; call(G.mix3_265, undefined, t70492, uint32_t(3)); });
(void)(h4_37716 = Value((((e_37723 >= 0.0) && (e0_37719 >= 0.0)) ? Jmax(num(up6_37726), num(({ const Value t70495[] = {up6_37726, h4_37716, ({ const Value t70496[] = {Value(std::fabs(num(d_37715))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70496, uint32_t(3)); })}; call(G.mix3_265, undefined, t70495, uint32_t(3)); }))) : ({ Value t70499 = h4_37716; Jmax(num(t70499), num(({ const Value t70497[] = {h4_37716, up6_37726, ({ const Value t70498[] = {Value(y_37725), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70498, uint32_t(3)); })}; call(G.mix3_265, undefined, t70497, uint32_t(3)); }))); }))));
}
}
return h4_37716;
}
// band6 135134
Value f4533(Value S44_39055, Value L5_39056, Value p_39057, Value at19_39058, double o_39059, double w_39060, double d_39061, Value y02_39062, Value y12_39063, Value tilt2_39064, Value col_39065) { Globals& G = *now_; 
Value a2_39066 = ({ const Value t72468 = S44_39055; ({ const Value t72469[] = {p_39057, Value(0.02)}; invoke(t72468, NM(158), SITE(44407), t72469, uint32_t(2)); }); }); Value b_39067 = ({ const Value t72470 = S44_39055; ({ const Value t72471[] = {p_39057, Value((-d_39061))}; invoke(t72470, NM(158), SITE(44408), t72471, uint32_t(2)); }); }); double l_39068 = (o_39059 - (w_39060 / 2.0)); double r4_39069 = (o_39059 + (w_39060 / 2.0)); double k_39070 = ((o_39059 > 0.0) ? 1.0 : (-1.0)); double hl_39071 = (((-num(tilt2_39064)) * k_39070) / 2.0); double hr_39072 = ((num(tilt2_39064) * k_39070) / 2.0);
(void)({ const Value t72472 = L5_39056; ({ const Value t72473[] = {f4534(a2_39066, l_39068, add(y02_39062, Value(hl_39071)), at19_39058, p_39057), f4534(a2_39066, r4_39069, add(y02_39062, Value(hr_39072)), at19_39058, p_39057), f4534(a2_39066, r4_39069, add(y12_39063, Value(hr_39072)), at19_39058, p_39057), f4534(a2_39066, l_39068, add(y12_39063, Value(hl_39071)), at19_39058, p_39057), ({ const Value t72474[] = {col_39065, Value(0.86)}; call(G.dim11_4437, undefined, t72474, uint32_t(2)); }), Value(3.0)}; invoke(t72472, NM(1749), SITE(44409), t72473, uint32_t(6)); }); });
if ((o_39059 > 0.0)) {
(void)({ const Value t72475 = L5_39056; ({ const Value t72476[] = {f4534(b_39067, l_39068, add(y02_39062, Value(hl_39071)), at19_39058, p_39057), f4534(a2_39066, l_39068, add(y02_39062, Value(hl_39071)), at19_39058, p_39057), f4534(a2_39066, l_39068, add(y12_39063, Value(hl_39071)), at19_39058, p_39057), f4534(b_39067, l_39068, add(y12_39063, Value(hl_39071)), at19_39058, p_39057), ({ const Value t72477[] = {col_39065, Value(0.72)}; call(G.dim11_4437, undefined, t72477, uint32_t(2)); }), Value(3.0)}; invoke(t72475, NM(1749), SITE(44410), t72476, uint32_t(6)); }); });
} else {
(void)({ const Value t72478 = L5_39056; ({ const Value t72479[] = {f4534(a2_39066, r4_39069, add(y02_39062, Value(hr_39072)), at19_39058, p_39057), f4534(b_39067, r4_39069, add(y02_39062, Value(hr_39072)), at19_39058, p_39057), f4534(b_39067, r4_39069, add(y12_39063, Value(hr_39072)), at19_39058, p_39057), f4534(a2_39066, r4_39069, add(y12_39063, Value(hr_39072)), at19_39058, p_39057), ({ const Value t72480[] = {col_39065, Value(0.72)}; call(G.dim11_4437, undefined, t72480, uint32_t(2)); }), Value(3.0)}; invoke(t72478, NM(1749), SITE(44411), t72479, uint32_t(6)); }); });
}
(void)({ const Value t72481 = L5_39056; ({ const Value t72482[] = {f4534(b_39067, r4_39069, add(y02_39062, Value(hr_39072)), at19_39058, p_39057), f4534(b_39067, l_39068, add(y02_39062, Value(hl_39071)), at19_39058, p_39057), f4534(b_39067, l_39068, add(y12_39063, Value(hl_39071)), at19_39058, p_39057), f4534(b_39067, r4_39069, add(y12_39063, Value(hr_39072)), at19_39058, p_39057), ({ const Value t72483[] = {col_39065, Value(0.8)}; call(G.dim11_4437, undefined, t72483, uint32_t(2)); }), Value(3.0)}; invoke(t72481, NM(1749), SITE(44412), t72482, uint32_t(6)); }); });
return undefined;
}
// line10 135240
Value f4544(double s0_39169, Value s1_39170, Value f3_39171, double w_39172, Value c2_39173, bool seen4_39161, Value S03_39156, Value S110_39157, Value flat12_39154) { Globals& G = *now_; if (missing(w_39172)) w_39172 = 0.07; if (missing(c2_39173)) c2_39173 = G.WHITE29_4439; 
if (seen4_39161) {
{ double s2_39174 = Jmax(s0_39169, num(S03_39156));
for (; (s2_39174 < (Jmin(num(s1_39170), num(S110_39157)) - 0.01)); (void)(s2_39174 = (s2_39174 + 5.0))) {
{
double e_39175 = Jmin(Jmin((s2_39174 + 5.0), num(s1_39170)), num(S110_39157)); Value o_39176 = ({ const Value t72700[] = {Value(s2_39174)}; call(f3_39171, undefined, t72700, uint32_t(1)); }); Value q2_39177 = ({ const Value t72701[] = {Value(e_39175)}; call(f3_39171, undefined, t72701, uint32_t(1)); });
if ((equal(o_39176, null) || equal(q2_39177, null))) {
continue;
}
(void)({ const Value t72702[] = {Value(s2_39174), Value(e_39175), Value((num(o_39176) - w_39172)), add(o_39176, Value(w_39172)), c2_39173, Value(0.03), Value(3.0), Value((num(q2_39177) - w_39172)), add(q2_39177, Value(w_39172))}; call(flat12_39154, undefined, t72702, uint32_t(9)); });
}
} }
}
return undefined;
}
// clip2 137635
Value f4617(Value p_39666, Value cut3_39658, Value c0_39659, Value c1_39660) { Globals& G = *now_; 
if (!truthy(cut3_39658)) {
return p_39666;
}
double x02_39667 = num(({ const Value t73967 = global(NM(14), SITE(45728)); ({ Arr* t73968 = array(1); spread(t73968, ({ const Value t73969 = p_39666; ({ const Value t73970[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t73969, NM(16), SITE(45729), t73970, uint32_t(1)); }); })); const Value t73968r = invoke(t73967, NM(134), SITE(45730), t73968->a, uint32_t(t73968->n)); keep(t73968); t73968r; }); })); double x12_39668 = num(({ const Value t73971 = global(NM(14), SITE(45731)); ({ Arr* t73972 = array(1); spread(t73972, ({ const Value t73973 = p_39666; ({ const Value t73974[] = {Value(function(w4619, "", 1, {}, 2))}; invoke(t73973, NM(16), SITE(45732), t73974, uint32_t(1)); }); })); const Value t73972r = invoke(t73971, NM(130), SITE(45733), t73972->a, uint32_t(t73972->n)); keep(t73972); t73972r; }); }));
if ((less(Value(x02_39667), c0_39659, 3) && less(Value(x12_39668), c1_39660, 2))) {
return p_39666;
}
if ((less(Value(x02_39667), c1_39660, 3) || less(Value(x12_39668), c0_39659, 2))) {
return null;
}
(void)(p_39666 = ({ const Value t73975[] = {({ const Value t73976[] = {p_39666}; call(G.ccw_4512, undefined, t73976, uint32_t(1)); }), listed({c0_39659, Value(0.0)}), listed({c0_39659, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t73975, uint32_t(4)); }));
return ({ const Value t73978 = p_39666; !truthy(t73978) ? t73978 : ({ const Value t73977[] = {p_39666, listed({c1_39660, Value(0.0)}), listed({c1_39660, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t73977, uint32_t(4)); }); });
}
// hid 137842
Value f4675(double b_39979, double h4_39980, Value f3_39653, Value x_39966) { 
return ({ Value t74284; t74284 = ({ const Value t74285 = get(f3_39653, NM(225), SITE(45928)); if (t74285.none()) goto L74283; ({ const Value t74286[] = {Value(function(w4676, "", 1, {x_39966, Value(b_39979), Value(h4_39980)}, 2))}; invoke(t74285, NM(73), SITE(45929), t74286, uint32_t(1)); }); }); L74283: t74284; });
}
// e 138036
double f4710(Value z_40162, Value card5_40125, double k_40131, double q2_40137) { 
return Jround((((num(z_40162) - num(get(card5_40125, NM(321), SITE(46242)))) * k_40131) / q2_40137));
}
// cliffs 140582
Value f4959(Value sc_41807, Value L5_41808, Value P15_41809, Value at19_41810, Value D11_41811) { Globals& G = *now_; 
Value w_41812 = get(sc_41807, NM(4), SITE(48131)); Value sd_41813 = get(w_41812, NM(492), SITE(48132)); double s0_41814 = Jmod(num(get(element(P15_41809, 0.0), NM(103), SITE(48133))), 4000.0);
for (Keys t77401(G.CLIFFS_1389); t77401.next();) { Value name_41815 = t77401.now();
{
Value C7_41816 = element(G.CLIFFS_1389, name_41815); Value on14_41817 = ({ const Value t77402 = P15_41809; ({ const Value t77403[] = {Value(function(w4960, "", 1, {w_41812, name_41815}, 2))}; invoke(t77402, NM(16), SITE(48134), t77403, uint32_t(1)); }); });
if (less(({ const Value t77404 = global(NM(14), SITE(48135)); ({ Arr* t77405 = array(1); spread(t77405, on14_41817); const Value t77405r = invoke(t77404, NM(130), SITE(48136), t77405->a, uint32_t(t77405->n)); keep(t77405); t77405r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77406(listed({Value((-1.0)), Value(1.0)})); t77406.next();) { Value side8_41820 = t77406.now();
for (Keys t77407(get(C7_41816, NM(64), SITE(48137))); t77407.next();) { Value key7_41821 = t77407.now();
{
double z_41822 = num(key7_41821); Value top3_41823 = ({ const Value t77408 = D11_41811; ({ const Value t77409[] = {Value(function(w4962, "", 1, {Value(z_41822)}, 2))}; invoke(t77408, NM(711), SITE(48138), t77409, uint32_t(1)); }); }); Value far8_41824 = element(D11_41811, top3_41823); Value near15_41825 = element(D11_41811, (num(top3_41823) - 1.0));
if (less(top3_41823, Value(1.0), 0)) {
continue;
}
Value l_41826 = ({ const Value t77410 = P15_41809; ({ const Value t77411[] = {Value(function(w4963, "", 2, {on14_41817, C7_41816, sd_41813, side8_41820, Value(z_41822), far8_41824, sc_41807, near15_41825, at19_41810}, 2))}; invoke(t77410, NM(16), SITE(48139), t77411, uint32_t(1)); }); });
{ double i_41854 = 0.0;
for (; ({ double t77413 = (i_41854 + 1.0); less(Value(t77413), lengthOf(l_41826, SITE(48140)), 0); }); (i_41854 = (i_41854 + 1.0))) {
{
double i0_41855 = i_41854; Value a2_41856 = element(l_41826, i_41854); Value b_41857 = element(l_41826, (i_41854 + 1.0));
if (((!truthy(a2_41856) || !truthy(b_41857)) || (({ Value t77416 = ({ double t77415 = ({ Value t77414 = get(a2_41856, NM(140), SITE(48141)); (num(t77414) - num(get(a2_41856, NM(191), SITE(48142)))); }); add(Value(t77415), get(b_41857, NM(140), SITE(48143))); }); (num(t77416) - num(get(b_41857, NM(191), SITE(48144)))); }) < 5.0))) {
continue;
}
Value c2_41858 = ({ const Value t77417 = sc_41807; ({ const Value t77418[] = {get(C7_41816, NM(178), SITE(48145)), Value(0.3)}; invoke(t77417, NM(584), SITE(48146), t77418, uint32_t(2)); }); }); Value N8_41860 = lengthOf(get(a2_41856, NM(549), SITE(48147)), SITE(48148));
Value ga_41864 = f4969(i_41854, sc_41807, l_41826, z_41822, side8_41820, sd_41813); Value gb_41865 = f4969((i_41854 + 1.0), sc_41807, l_41826, z_41822, side8_41820, sd_41813);

{ double j_41893 = 0.0;
for (; less(Value((j_41893 + 1.0)), N8_41860, 0); (j_41893 = (j_41893 + 1.0))) {
{
double ledge_41894 = double(i32(j_41893) & i32(1.0));
(void)({ Value t77432 = listed({({ Value t77420 = get(a2_41856, NM(549), SITE(48149)); element(t77420, j_41893); }), ({ Value t77421 = get(b_41857, NM(549), SITE(48150)); element(t77421, j_41893); }), ({ Value t77422 = get(b_41857, NM(549), SITE(48151)); element(t77422, (j_41893 + 1.0)); }), ({ Value t77423 = get(a2_41856, NM(549), SITE(48152)); element(t77423, (j_41893 + 1.0)); })}); Value t77433 = listed({({ double t77424 = i_41854; f4971(t77424, j_41893, ledge_41894, l_41826, sd_41813, z_41822, N8_41860, i0_41855, ga_41864, gb_41865, c2_41858); }), ({ double t77425 = (i_41854 + 1.0); f4971(t77425, j_41893, ledge_41894, l_41826, sd_41813, z_41822, N8_41860, i0_41855, ga_41864, gb_41865, c2_41858); }), ({ double t77426 = (i_41854 + 1.0); f4971(t77426, (j_41893 + 1.0), ledge_41894, l_41826, sd_41813, z_41822, N8_41860, i0_41855, ga_41864, gb_41865, c2_41858); }), ({ double t77427 = i_41854; f4971(t77427, (j_41893 + 1.0), ledge_41894, l_41826, sd_41813, z_41822, N8_41860, i0_41855, ga_41864, gb_41865, c2_41858); })}); f4973(t77432, t77433, 16.0, listed({({ double t77428 = i_41854; f4968(t77428, j_41893, s0_41814, l_41826, P15_41809, N8_41860); }), ({ double t77429 = (i_41854 + 1.0); f4968(t77429, j_41893, s0_41814, l_41826, P15_41809, N8_41860); }), ({ double t77430 = (i_41854 + 1.0); f4968(t77430, (j_41893 + 1.0), s0_41814, l_41826, P15_41809, N8_41860); }), ({ double t77431 = i_41854; f4968(t77431, (j_41893 + 1.0), s0_41814, l_41826, P15_41809, N8_41860); })}), side8_41820, L5_41808); });
}
} }
(void)({ Value t77436 = listed({({ Value t77434 = get(a2_41856, NM(549), SITE(48153)); element(t77434, (num(N8_41860) - 1.0)); }), ({ Value t77435 = get(b_41857, NM(549), SITE(48154)); element(t77435, (num(N8_41860) - 1.0)); }), get(b_41857, NM(129), SITE(48155)), get(a2_41856, NM(129), SITE(48156))}); Value t77437 = listed({ga_41864, gb_41865, gb_41865, ga_41864}); f4973(t77436, t77437, 4.0, listed({f4972(i_41854, (z_41822 - 60.0), side8_41820, s0_41814, l_41826, P15_41809), f4972((i_41854 + 1.0), (z_41822 - 60.0), side8_41820, s0_41814, l_41826, P15_41809), f4972((i_41854 + 1.0), z_41822, side8_41820, s0_41814, l_41826, P15_41809), f4972(i_41854, z_41822, side8_41820, s0_41814, l_41826, P15_41809)}), side8_41820, L5_41808); });
}
} }
}
}
}
}
}
return undefined;
}
// function 140585
Value w4960(const Call& c) { (void)c;   const Value w_41812 = c.fn->held_()[0]; const Value name_41815 = c.fn->held_()[1];  Value p_41818 = c[0]; 
return ({ const Value t77438 = w_41812; ({ const Value t77439[] = {get(p_41818, NM(103), SITE(48157)), Value(function(w4961, "", 1, {name_41815}, 2))}; invoke(t77438, NM(267), SITE(48158), t77439, uint32_t(2)); }); });
}
// has10 140638
Value f4980(Value X_41941, Value k_41942, Value w_41902) { 
return ({ const Value t77606 = w_41902; ({ const Value t77607[] = {X_41941, Value(function(w4981, "", 1, {k_41942}, 2))}; invoke(t77606, NM(267), SITE(48237), t77607, uint32_t(2)); }); });
}
// full 143837
Value f5017(Value p_42138) { 
double q2_42139 = (({ double t77928 = ({ double t77926 = ({ Value t77924 = element(p_42138, 0.0); (num(t77924) * num(element(p_42138, 0.0))); }); (t77926 + ({ Value t77925 = element(p_42138, 1.0); (num(t77925) * num(element(p_42138, 1.0))); })); }); (t77928 + ({ Value t77927 = element(p_42138, 2.0); (num(t77927) * num(element(p_42138, 2.0))); })); }) + 1.0);
return ({ Arr* t77929 = array(3); spread(t77929, p_42138); t77929->push(Value(q2_42139)); t77929->push(Value(std::sqrt(q2_42139))); Value{t77929}; });
}
// function 144057
Value w5056(const Call& c) { (void)c;     Value a2_42362 = c[0]; Value c2_42363 = c[1]; 
return ({ double t78085 = (num(a2_42362) * 7.0); add(Value(t78085), ({ const Value t78083 = c2_42363; ({ const Value t78084[] = {Value(0.0)}; invoke(t78083, NM(513), SITE(48544), t78084, uint32_t(1)); }); })); });
}
// X_ 144531
Value f5143(Value y_42839, Value z_42840, Value W9_42698, Value E2_42441, Value len3_42456) { Globals& G = *now_; 
return f5119(({ Value t79450 = f5112(y_42839, E2_42441); (num(t79450) * num(({ const Value t79449[] = {get(E2_42441, NM(142), SITE(49299)), Value((num(z_42840) / num(len3_42456)))}; call(G.line6_4752, undefined, t79449, uint32_t(2)); }))); }), y_42839, z_42840, E2_42441);
}
Value w5143(const Call& c) { (void)c; const Value W9_42698 = c.fn->held_()[0]; const Value E2_42441 = c.fn->held_()[1]; const Value len3_42456 = c.fn->held_()[2]; return Value(f5143(c[0], c[1], W9_42698, E2_42441, len3_42456)); }
// function 144741
Value w5196(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value v_43100 = c[0]; 
return ({ double t79684 = (-num(element(v_43100, 0.0))); f5107(Value(t79684), element(v_43100, 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// function 150736
Value w5343(const Call& c) { (void)c;   const Value k_44123 = c.fn->held_()[0];  Value n3_44124 = c[0]; 
return Value((num(n3_44124) * num(k_44123)));
}
// programme 161733
Value f5450(Value songs_44967, Value lines7_44968, Value rnd5_44969) { Globals& G = *now_; if (missing(rnd5_44969)) rnd5_44969 = get(global(NM(14), SITE(51487)), NM(1384), SITE(51488)); 

Value l_44971 = null;
{ double i_44986 = 0.0;
for (; ((i_44986 < 200.0) && !truthy(l_44971)); (i_44986 = (i_44986 + 1.0))) {
(void)(l_44971 = f5451(songs_44967, rnd5_44969));
} }
(void)({ Value t82722 = l_44971; if (t82722.none()) { t82722 = ({ const Value t82723[] = {songs_44967, rnd5_44969}; call(G.mix14_5379, undefined, t82723, uint32_t(2)); }); l_44971 = t82722; } t82722; });
if (!truthy(lengthOf(lines7_44968, SITE(51489)))) {
return l_44971;
}
Value blocks4_44972 = Value(array());
{ Box* n3_44987 = box(lengthOf(l_44971, SITE(51490)));
for (bool t82724 = false;; t82724 = true) { if (t82724) { n3_44987 = box(n3_44987->v);  } if (!less(n3_44987->v, Value(0.0), 1)) break;
{
Value g_44988 = ({ const Value t82725 = listed({Value(3.0), Value(4.0)}); ({ const Value t82726[] = {Value(function(w5455, "", 1, {Value(reinterpret_cast<uint64_t>(n3_44987), 0)}, 2))}; invoke(t82725, NM(70), SITE(51491), t82726, uint32_t(1)); }); }); Value k_44989 = (truthy(lengthOf(g_44988, SITE(51493))) ? element(g_44988, double(i32(({ Value t82727 = call(rnd5_44969, undefined, nullptr, uint32_t(0)); (num(t82727) * num(lengthOf(g_44988, SITE(51492)))); })) | i32(0.0))) : n3_44987->v);
(void)({ const Value t82728 = blocks4_44972; ({ const Value t82729[] = {({ const Value t82730 = l_44971; ({ const Value t82731[] = {Value(0.0), k_44989}; invoke(t82730, NM(526), SITE(51494), t82731, uint32_t(2)); }); })}; invoke(t82728, NM(2), SITE(51495), t82729, uint32_t(1)); }); });
(void)(n3_44987->v = Value((num(n3_44987->v) - num(k_44989))));
}
} }
double far8_44973 = Jmin(3.0, (num(lengthOf(lines7_44968, SITE(51496))) - 1.0)); Value said2_44974 = Value(array());
{ double i_44991 = 0.0;
for (; ({ double t82733 = i_44991; less(Value(t82733), lengthOf(blocks4_44972, SITE(51497)), 0); }); (i_44991 = (i_44991 + 1.0))) {
{
Value near15_44992 = ({ Arr* t82734 = array(2); spread(t82734, ({ const Value t82735 = said2_44974; ({ const Value t82736[] = {Value((-far8_44973))}; invoke(t82735, NM(74), SITE(51498), t82736, uint32_t(1)); }); })); spread(t82734, (({ double t82740 = (i_44991 + far8_44973); less(Value(t82740), lengthOf(blocks4_44972, SITE(51501)), 3); }) ? ({ const Value t82737 = said2_44974; ({ const Value t82738[] = {Value(0.0), Value((({ double t82739 = (i_44991 + far8_44973); (t82739 - num(lengthOf(blocks4_44972, SITE(51499)))); }) + 1.0))}; invoke(t82737, NM(74), SITE(51500), t82738, uint32_t(2)); }); }) : Value(array()))); Value{t82734}; }); Value f3_44994 = ({ const Value t82744 = ({ const Value t82742 = ({ const Value t82741[] = {lines7_44968, rnd5_44969}; call(G.mix14_5379, undefined, t82741, uint32_t(2)); }); ({ const Value t82743[] = {Value(function(w5458, "", 1, {Value(far8_44973), near15_44992}, 2))}; invoke(t82742, NM(70), SITE(51502), t82743, uint32_t(1)); }); }); ({ const Value t82745[] = {Value(function(w5459, "", 2, {said2_44974}, 2))}; invoke(t82744, NM(78), SITE(51503), t82745, uint32_t(1)); }); });
(void)({ const Value t82746 = said2_44974; ({ const Value t82747[] = {({ const Value t82749 = element(f3_44994, 0.0); !t82749.none() ? t82749 : element(lines7_44968, ({ double t82748 = i_44991; Jmod(t82748, num(lengthOf(lines7_44968, SITE(51504)))); })); })}; invoke(t82746, NM(2), SITE(51505), t82747, uint32_t(1)); }); });
}
} }
return ({ const Value t82750 = blocks4_44972; ({ const Value t82751[] = {Value(function(w5460, "", 2, {said2_44974}, 2))}; invoke(t82750, NM(206), SITE(51506), t82751, uint32_t(1)); }); });
}
// big3 164586
Value w5475(const Call& c) { Globals& G = *now_; (void)c;     Value x_45073 = c[0]; Value L5_45074 = c[1]; Value l_45075 = c[2]; Value e_45076 = c[3]; Value y_45077 = c[4]; Value t82992 = c[5]; if (t82992.undef()) t82992 = Value(object()); const Value t82993 = t82992; needObject(t82993); Value t82994 = get(t82993, NM(493), SITE(51707)); if (t82994.undef()) t82994 = Value(23.0); Value z_45078 = t82994; Value t82995 = get(t82993, NM(2066), SITE(51708)); if (t82995.undef()) t82995 = Value(29.0); Value zp_45079 = t82995; Value t82996 = get(t82993, NM(1268), SITE(51709)); if (t82996.undef()) t82996 = TX(2922); Value grey2_45080 = t82996; Value go4_45081 = get(t82993, NM(1127), SITE(51710)); 
Value P15_45082 = ({ const Value t82997[] = {L5_45074, TX(2897)}; call(G.of3_5447, undefined, t82997, uint32_t(2)); }); Value V5_45083 = ({ const Value t82999 = go4_45081; truthy(t82999) ? t82999 : ({ const Value t82998[] = {L5_45074, TX(1001)}; call(G.of3_5447, undefined, t82998, uint32_t(2)); }); }); double name_45085 = (truthy(go4_45081) ? 13.0 : Jmin(13.5, (num(z_45078) * 0.62))); Value pn_45086 = add(f5476(get(P15_45082, NM(126), SITE(51711)), Value(name_45085), 500.0, x_45073), Value(5.0)); Value pw_45087 = f5476(get(P15_45082, NM(4), SITE(51712)), zp_45079, 600.0, x_45073);
if (truthy(go4_45081)) {
{
Value u_45094 = f5476(get(go4_45081, NM(125), SITE(51713)), Value(name_45085), 500.0, x_45073); Value n4_45095 = f5476(get(go4_45081, NM(174), SITE(51714)), z_45078, 600.0, x_45073);
(void)({ const Value t83000[] = {x_45073, get(go4_45081, NM(125), SITE(51715)), Value((num(e_45076) - num(u_45094))), y_45077, Value(name_45085), grey2_45080}; call(G.label_60, undefined, t83000, uint32_t(6)); });
(void)({ Value t83003 = get(go4_45081, NM(174), SITE(51716)); double t83004 = ((num(e_45076) - num(u_45094)) - 3.0); Value t83005 = ({ const Value t83001[] = {z_45078, Value(600.0)}; call(G.F_31, undefined, t83001, uint32_t(2)); }); f4(x_45073, t83003, Value(t83004), y_45077, t83005, ({ const Value t83002 = get(go4_45081, NM(186), SITE(51717)); truthy(t83002) ? t83002 : get(G.C_30, NM(39), SITE(51718)); }), undefined); });
(void)({ const Value t83006[] = {x_45073, get(go4_45081, NM(126), SITE(51719)), Value(({ double t83007 = (((num(e_45076) - num(u_45094)) - 9.0) - num(n4_45095)); (t83007 - num(f5476(get(go4_45081, NM(126), SITE(51720)), Value(name_45085), 500.0, x_45073))); })), y_45077, Value(name_45085), grey2_45080}; call(G.label_60, undefined, t83006, uint32_t(6)); });
}
}
(void)({ const Value t83008[] = {x_45073, get(P15_45082, NM(126), SITE(51721)), l_45075, y_45077, Value(name_45085), grey2_45080}; call(G.label_60, undefined, t83008, uint32_t(6)); });
(void)({ Value t83010 = get(P15_45082, NM(174), SITE(51722)); Value t83011 = add(l_45075, pn_45086); Value t83012 = ({ const Value t83009[] = {zp_45079, Value(600.0)}; call(G.F_31, undefined, t83009, uint32_t(2)); }); f4(x_45073, t83010, t83011, y_45077, t83012, get(G.C_30, NM(39), SITE(51723)), TX(13)); });
if (truthy(go4_45081)) {
return undefined;
}
Value n3_45088 = undefined; Value f3_45089 = undefined; Value w_45090 = undefined;
for (Walk t83013(listed({listed({get(V5_45083, NM(126), SITE(51724)), Value(1.0)}), listed({get(V5_45083, NM(302), SITE(51725)), Value(1.0)}), listed({get(V5_45083, NM(302), SITE(51726)), Value(0.9)}), listed({get(V5_45083, NM(302), SITE(51727)), Value(0.8)}), listed({get(V5_45083, NM(302), SITE(51728)), Value(0.7)})})); t83013.next();) { const Value t83014 = listOf(t83013.now()); Value t_45096 = element(t83014, 0.0); Value k_45097 = element(t83014, 1.0);
{
(void)(n3_45088 = t_45096);
(void)(f3_45089 = Value((num(z_45078) * num(k_45097))));
(void)(w_45090 = add(({ Value t83016 = ({ const Value t83015[] = {x_45073, V5_45083, Value(0.0), Value(0.0), f3_45089, grey2_45080, Value(0.0)}; call(G.sweep_5446, undefined, t83015, uint32_t(7)); }); add(t83016, f5476(n3_45088, Value(name_45085), 500.0, x_45073)); }), Value(6.0)));
if (({ Value t83017 = w_45090; less(t83017, Value(((((num(e_45076) - num(l_45075)) - num(pn_45086)) - num(pw_45087)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83018[] = {x_45073, n3_45088, Value((num(e_45076) - num(w_45090))), y_45077, Value(name_45085), ({ const Value t83019 = get(V5_45083, NM(186), SITE(51729)); truthy(t83019) ? t83019 : grey2_45080; })}; call(G.label_60, undefined, t83018, uint32_t(6)); });
(void)({ const Value t83020[] = {x_45073, V5_45083, add(({ double t83021 = (num(e_45076) - num(w_45090)); add(Value(t83021), f5476(n3_45088, Value(name_45085), 500.0, x_45073)); }), Value(6.0)), y_45077, f3_45089, grey2_45080}; call(G.sweep_5446, undefined, t83020, uint32_t(6)); });
return undefined;
}
// course 164721
Value f5493(Value x_45190, Value box11_45191, Value h4_45192, Value world_45193, Value air_45194) { Globals& G = *now_; 
Value c2_45195 = get(h4_45192, NM(1830), SITE(51819)); Value L5_45196 = f5492(h4_45192, world_45193); double n3_45197 = (num(lengthOf(L5_45196, SITE(51820))) - 1.0); Value l_45198 = ({ Value t83141 = get(box11_45191, NM(7), SITE(51821)); add(t83141, Value((truthy(({ const Value t83140 = air_45194; !truthy(t83140) ? t83140 : Value(less(get(box11_45191, NM(4), SITE(51822)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45199 = (num(({ Value t83142 = get(box11_45191, NM(7), SITE(51823)); add(t83142, get(box11_45191, NM(4), SITE(51824))); })) - 16.0); bool slim4_45200 = less(get(box11_45191, NM(140), SITE(51825)), Value(34.0), 0); double base11_45201 = (num(({ Value t83143 = get(box11_45191, NM(8), SITE(51826)); add(t83143, get(box11_45191, NM(140), SITE(51827))); })) - (slim4_45200 ? 7.0 : 16.0)); double lo_45202 = num(({ const Value t83144 = global(NM(14), SITE(51828)); ({ Arr* t83145 = array(1); spread(t83145, L5_45196); const Value t83145r = invoke(t83144, NM(134), SITE(51829), t83145->a, uint32_t(t83145->n)); keep(t83145); t83145r; }); })); double hi_45203 = num(({ const Value t83146 = global(NM(14), SITE(51830)); ({ Arr* t83147 = array(1); spread(t83147, L5_45196); const Value t83147r = invoke(t83146, NM(130), SITE(51831), t83147->a, uint32_t(t83147->n)); keep(t83147); t83147r; }); })); double T6_45204 = Jmax(4.0, (num(get(box11_45191, NM(140), SITE(51832))) - (slim4_45200 ? 18.0 : 39.0))); double span7_45205 = Jmax(40.0, (hi_45203 - lo_45202));
Value me_45210 = ({ const Value t83148[] = {get(h4_45192, NM(81), SITE(51833)), get(c2_45195, NM(103), SITE(51834)), ({ Value t83149 = get(c2_45195, NM(103), SITE(51835)); add(t83149, get(c2_45195, NM(85), SITE(51836))); })}; call(G.clamp27_5426, undefined, t83148, uint32_t(3)); });
(void)({ const Value t83150 = listed({l_45198, Value(((base11_45201 - T6_45204) - 9.0)), Value(r4_45199), Value(base11_45201)}); set(h4_45192, NM(2069), t83150, SITE(51837)); t83150; });
(void)({ const Value t83151 = x_45190; invoke(t83151, NM(35), SITE(51838), nullptr, uint32_t(0)); });
(void)({ const Value t83152 = x_45190; invoke(t83152, NM(119), SITE(51839), nullptr, uint32_t(0)); });
(void)({ Value t83154 = get(c2_45195, NM(103), SITE(51840)); f5497(t83154, ({ Value t83153 = get(c2_45195, NM(103), SITE(51841)); add(t83153, get(c2_45195, NM(85), SITE(51842))); }), c2_45195, n3_45197, x_45190, l_45198, r4_45199, base11_45201, lo_45202, span7_45205, T6_45204, L5_45196); });
(void)({ const Value t83155 = x_45190; ({ const Value t83156[] = {Value(r4_45199), Value(base11_45201)}; invoke(t83155, NM(276), SITE(51843), t83156, uint32_t(2)); }); });
(void)({ const Value t83157 = x_45190; ({ const Value t83158[] = {l_45198, Value(base11_45201)}; invoke(t83157, NM(276), SITE(51844), t83158, uint32_t(2)); }); });
(void)({ const Value t83159 = x_45190; invoke(t83159, NM(277), SITE(51845), nullptr, uint32_t(0)); });
(void)({ const Value t83160 = (truthy(air_45194) ? TX(2923) : TX(2069)); set(x_45190, NM(27), t83160, SITE(51846)); t83160; });
(void)({ const Value t83161 = x_45190; invoke(t83161, NM(204), SITE(51847), nullptr, uint32_t(0)); });
if (truthy(air_45194)) {
{
(void)({ const double t83162 = 4.0; set(x_45190, NM(25), Value(t83162), SITE(51848)); t83162; });
(void)({ const Value t83163[] = {x_45190}; call(G.thin_5444, undefined, t83163, uint32_t(1)); });
}
}
(void)({ const double t83164 = 2.0; set(x_45190, NM(290), Value(t83164), SITE(51849)); t83164; });
(void)({ const Value t83165 = TX(225); set(x_45190, NM(303), t83165, SITE(51850)); t83165; });
(void)({ const Value t83166 = x_45190; invoke(t83166, NM(119), SITE(51851), nullptr, uint32_t(0)); });
(void)({ Value t83168 = get(c2_45195, NM(103), SITE(51852)); f5497(t83168, ({ Value t83167 = get(c2_45195, NM(103), SITE(51853)); add(t83167, get(c2_45195, NM(85), SITE(51854))); }), c2_45195, n3_45197, x_45190, l_45198, r4_45199, base11_45201, lo_45202, span7_45205, T6_45204, L5_45196); });
(void)({ const Value t83169 = (truthy(air_45194) ? TX(2924) : TX(2925)); set(x_45190, NM(289), t83169, SITE(51855)); t83169; });
(void)({ const Value t83170 = x_45190; invoke(t83170, NM(291), SITE(51856), nullptr, uint32_t(0)); });
if (less(me_45210, add(get(c2_45195, NM(103), SITE(51857)), Value(1.0)), 1)) {
{
(void)({ const Value t83171 = x_45190; invoke(t83171, NM(119), SITE(51858), nullptr, uint32_t(0)); });
(void)f5497(get(c2_45195, NM(103), SITE(51859)), me_45210, c2_45195, n3_45197, x_45190, l_45198, r4_45199, base11_45201, lo_45202, span7_45205, T6_45204, L5_45196);
(void)({ const Value t83172 = get(G.C_30, NM(1627), SITE(51860)); set(x_45190, NM(289), t83172, SITE(51861)); t83172; });
(void)({ const Value t83173 = x_45190; invoke(t83173, NM(291), SITE(51862), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83174[] = {x_45190, Value(r4_45199), Value(f5496(({ Value t83175 = get(c2_45195, NM(103), SITE(51863)); add(t83175, get(c2_45195, NM(85), SITE(51864))); }), base11_45201, lo_45202, span7_45205, T6_45204, c2_45195, n3_45197, L5_45196)), Value((slim4_45200 ? 0.8 : 1.0))}; call(G.FLAG_5451, undefined, t83174, uint32_t(4)); });
if (!slim4_45200) {
{
Value grey2_45222 = (truthy(air_45194) ? TX(235) : get(G.C_30, NM(215), SITE(51865)));
(void)({ const Value t83176[] = {x_45190, TX(2926), l_45198, Value((base11_45201 + 13.0)), Value(11.0), grey2_45222, TX(13), Value(600.0)}; call(G.label_60, undefined, t83176, uint32_t(8)); });
(void)({ const Value t83177[] = {x_45190, TX(2909), Value(r4_45199), Value((base11_45201 + 13.0)), Value(11.0), grey2_45222, TX(9), Value(600.0)}; call(G.label_60, undefined, t83177, uint32_t(8)); });
(void)({ const Value t83179 = ({ const Value t83178[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83178, uint32_t(2)); }); set(x_45190, NM(26), t83179, SITE(51866)); t83179; });
const Value t83182 = listOf(({ const Value t83180 = listed({TX(2926), TX(2909), get(c2_45195, NM(91), SITE(51867))}); ({ const Value t83181[] = {Value(function(w5498, "", 1, {x_45190}, 2))}; invoke(t83180, NM(16), SITE(51868), t83181, uint32_t(1)); }); })); Value a2_45223 = element(t83182, 0.0); Value b_45224 = element(t83182, 1.0); Value m3_45225 = element(t83182, 2.0);
if (({ Value t83183 = add(add(m3_45225, Value((2.0 * Jmax(num(a2_45223), num(b_45224))))), Value(16.0)); less(t83183, Value((r4_45199 - num(l_45198))), 0); })) {
(void)({ const Value t83184[] = {x_45190, get(c2_45195, NM(91), SITE(51869)), Value((num(add(l_45198, Value(r4_45199))) / 2.0)), Value((base11_45201 + 13.0)), Value(11.0), grey2_45222, TX(11), Value(600.0)}; call(G.label_60, undefined, t83184, uint32_t(8)); });
}
}
}
Value F_2_45211 = ({ const Value t83187 = ({ Arr* t83185 = array(1); spread(t83185, ({ const Value t83186 = get(get(h4_45192, NM(219), SITE(51870)), NM(1558), SITE(51871)); truthy(t83186) ? t83186 : Value(array()); })); Value{t83185}; }); ({ const Value t83188[] = {Value(function(w5499, "", 2, {}, 2))}; invoke(t83187, NM(78), SITE(51872), t83188, uint32_t(1)); }); });
for (Walk t83189(F_2_45211); t83189.next();) { Value q2_45229 = t83189.now();
{
Value px3_45230 = f5494((truthy(get(q2_45229, NM(1062), SITE(51875))) ? get(h4_45192, NM(81), SITE(51873)) : get(q2_45229, NM(103), SITE(51874))), l_45198, c2_45195, r4_45199); double py2_45231 = f5496((truthy(get(q2_45229, NM(1062), SITE(51878))) ? get(h4_45192, NM(81), SITE(51876)) : get(q2_45229, NM(103), SITE(51877))), base11_45201, lo_45202, span7_45205, T6_45204, c2_45195, n3_45197, L5_45196);
if (truthy(get(q2_45229, NM(1062), SITE(51879)))) {
{
(void)({ const Value t83190 = get(G.C_30, NM(1627), SITE(51880)); set(x_45190, NM(27), t83190, SITE(51881)); t83190; });
(void)({ const Value t83191 = TX(2927); set(x_45190, NM(289), t83191, SITE(51882)); t83191; });
(void)({ const double t83192 = 1.0; set(x_45190, NM(290), Value(t83192), SITE(51883)); t83192; });
(void)({ const Value t83193 = x_45190; invoke(t83193, NM(119), SITE(51884), nullptr, uint32_t(0)); });
(void)({ const Value t83194 = x_45190; ({ const Value t83195[] = {px3_45230, Value((py2_45231 - 2.0))}; invoke(t83194, NM(326), SITE(51885), t83195, uint32_t(2)); }); });
(void)({ const Value t83196 = x_45190; ({ const Value t83197[] = {Value((num(px3_45230) - 5.5)), Value((py2_45231 - 11.0))}; invoke(t83196, NM(276), SITE(51886), t83197, uint32_t(2)); }); });
(void)({ const Value t83198 = x_45190; ({ const Value t83199[] = {add(px3_45230, Value(5.5)), Value((py2_45231 - 11.0))}; invoke(t83198, NM(276), SITE(51887), t83199, uint32_t(2)); }); });
(void)({ const Value t83200 = x_45190; invoke(t83200, NM(277), SITE(51888), nullptr, uint32_t(0)); });
(void)({ const Value t83201 = x_45190; invoke(t83201, NM(204), SITE(51889), nullptr, uint32_t(0)); });
(void)({ const Value t83202 = x_45190; invoke(t83202, NM(291), SITE(51890), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83203 = x_45190; invoke(t83203, NM(119), SITE(51891), nullptr, uint32_t(0)); });
(void)({ const Value t83204 = x_45190; ({ const Value t83205[] = {px3_45230, Value(py2_45231), Value(3.6), Value(0.0), Value(G.TAU68_5427)}; invoke(t83204, NM(275), SITE(51892), t83205, uint32_t(5)); }); });
(void)({ const Value t83206 = (truthy(get(q2_45229, NM(143), SITE(51893))) ? TX(2928) : TX(309)); set(x_45190, NM(27), t83206, SITE(51894)); t83206; });
(void)({ const Value t83207 = x_45190; invoke(t83207, NM(204), SITE(51895), nullptr, uint32_t(0)); });
(void)({ const Value t83208 = TX(2927); set(x_45190, NM(289), t83208, SITE(51896)); t83208; });
(void)({ const double t83209 = 1.2; set(x_45190, NM(290), Value(t83209), SITE(51897)); t83209; });
(void)({ const Value t83210 = x_45190; invoke(t83210, NM(291), SITE(51898), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83211 = x_45190; invoke(t83211, NM(40), SITE(51899), nullptr, uint32_t(0)); });
return undefined;
}
// function 170622
Value w5544(const Call& c) { (void)c;   const Value step5_45558 = c.fn->held_()[0];  Value x2_45568 = c[0]; 
return Value(equal(get(x2_45568, NM(80), SITE(52495)), step5_45558));
}
// function 170949
Value w5563(const Call& c) { (void)c;   const Value s2_45604 = c.fn->held_()[0];  Value id_45626 = c[0]; 
return Value(less(get(element(get(s2_45604, NM(2166), SITE(52686)), id_45626), NM(117), SITE(52687)), Value(0.0), 1));
}
// function 171005
Value w5579(const Call& c) { (void)c;   Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45663 = c.fn->held_()[1]; const Value c2_45660 = c.fn->held_()[2]; const Value k_45661 = c.fn->held_()[3]; const Value s2_45659 = c.fn->held_()[4]; const Value off3_45665 = c.fn->held_()[5];  Value f3_45671 = c[0]; 
return ({ const Value t84136[] = {get(element(get(q2_45663, NM(123), SITE(52823)), f3_45671), NM(91), SITE(52824)), listed({TX(1563), get(c2_45660, NM(80), SITE(52825)), k_45661, f3_45671}), made(SHAPE(853), {get(element(get(q2_45663, NM(123), SITE(52826)), f3_45671), NM(743), SITE(52827)), get(element(get(q2_45663, NM(123), SITE(52828)), f3_45671), NM(742), SITE(52829)), (less(lengthOf(f5587(s2_45659), SITE(52830)), Value(1.0), 1) ? TX(3132) : off3_45665)})}; call(ch2_45479->v, undefined, t84136, uint32_t(3)); });
}
// buildable 170662
Value f5613(Value s2_45750, Value c2_45751, Value k_45752, Value need3_45469, Box* stamp3_45472) { Globals& G = *now_; 
Value q2_45753 = element(G.KITS_130, k_45752);
(void)({ const Value t84300[] = {({ const Value t84301 = q2_45753; !truthy(t84301) ? t84301 : element(f5594(s2_45750), k_45752); }), TX(3183)}; call(need3_45469, undefined, t84300, uint32_t(2)); });
(void)({ const Value t84302[] = {({ const Value t84305 = ({ const Value t84304 = c2_45751; !truthy(t84304) ? t84304 : Value(({ Value t84303 = get(c2_45751, NM(495), SITE(53034)); equal(t84303, get(q2_45753, NM(6), SITE(53035))); })); }); !truthy(t84305) ? t84305 : Value(!truthy(get(c2_45751, NM(456), SITE(53036)))); }), TX(3184)}; call(need3_45469, undefined, t84302, uint32_t(2)); });
(void)({ const Value t84306[] = {f5591(s2_45750, c2_45751, stamp3_45472), TX(3085)}; call(need3_45469, undefined, t84306, uint32_t(2)); });
return q2_45753;
}
// settle 172333
Value w5731(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_46024 = c.fn->held_()[0]; const Value own9_46036 = c.fn->held_()[1]; const Value CARS7_46021 = c.fn->held_()[2]; const Value simOf2_46032 = c.fn->held_()[3]; const Value D11_46020 = c.fn->held_()[4]; const Value round53_46030 = c.fn->held_()[5]; const Value prize2_46027 = c.fn->held_()[6]; const Value known5_46028 = c.fn->held_()[7]; const Value pay3_46026 = c.fn->held_()[8]; const Value stamp3_46023 = c.fn->held_()[9]; const Value the2_46038 = c.fn->held_()[10]; const Value money2_46029 = c.fn->held_()[11]; const Value The2_46039 = c.fn->held_()[12]; const Value cap5_46040 = c.fn->held_()[13]; const Value note2_46025 = c.fn->held_()[14];  Value s2_46128 = c[0]; Value res_46129 = c[1]; 
Value e_46130 = get(s2_46128, NM(2240), SITE(53826)); Value W9_46131 = get(s2_46128, NM(2075), SITE(53827));
(void)({ const Value t85125[] = {Value((equal(({ Value t85127; t85127 = ({ const Value t85128 = e_46130; if (t85128.none()) goto L85126; get(t85128, NM(83), SITE(53828)); }); L85126: t85127; }), TX(3297)) && equal(get(e_46130, NM(1912), SITE(53829)), TX(2396)))), TX(3300)}; call(need3_46024, undefined, t85125, uint32_t(2)); });
(void)eraseName(e_46130, NM(176));
(void)eraseName(e_46130, NM(1567));
(void)({ const Value t85129 = Value(array()); set(s2_46128, NM(2239), t85129, SITE(53830)); t85129; });
Value c2_46132 = ({ const Value t85130[] = {s2_46128, get(e_46130, NM(2237), SITE(53831))}; call(own9_46036, undefined, t85130, uint32_t(2)); }); Value C7_46133 = element(CARS7_46021, get(c2_46132, NM(495), SITE(53832))); Value k_46134 = ({ const Value t85131[] = {get(e_46130, NM(80), SITE(53833))}; call(G.courseIn_5699, undefined, t85131, uint32_t(1)); }); Value was_46135 = made(SHAPE(892), {get(c2_46132, NM(2000), SITE(53834)), get(c2_46132, NM(2007), SITE(53835)), get(c2_46132, NM(2137), SITE(53836))}); Value start3_46136 = ({ const Value t85132[] = {s2_46128, c2_46132}; call(simOf2_46032, undefined, t85132, uint32_t(2)); }); Value km_46137 = ({ const Value t85133[] = {Value(({ const double t85134 = num(get(res_46129, NM(1620), SITE(53837))); truthy(t85134) ? t85134 : 0.0; })), Value(0.0), Value(((num(get(k_46134, NM(85), SITE(53838))) / 1000.0) + 3.0))}; call(G.clamp39_5696, undefined, t85133, uint32_t(3)); }); bool quit_46138 = equal(get(res_46129, NM(143), SITE(53839)), TX(3301)); bool out10_46139 = !!truthy(get(res_46129, NM(143), SITE(53840)));
double r4_46141 = ({ double t85140 = ({ double t85137 = (num(km_46137) / G.UNIT_5693); (t85137 * num(({ const Value t85135 = D11_46020; ({ const Value t85136[] = {s2_46128}; invoke(t85135, NM(2241), SITE(53841), t85136, uint32_t(1)); }); }))); }); (t85140 * num(({ const Value t85138 = D11_46020; ({ const Value t85139[] = {c2_46132}; invoke(t85138, NM(2242), SITE(53842), t85139, uint32_t(1)); }); }))); });
(void)({ const Value t85141 = c2_46132; const Value t85143 = get(t85141, NM(2000), SITE(53843)); const double t85144 = (num(t85143) - ({ double t85153 = f5732(TX(1563), get(res_46129, NM(2000), SITE(53844)), start3_46136); (t85153 + ({ double t85152 = ({ double t85150 = ({ double t85147 = (num(get(C7_46133, NM(504), SITE(53845))) * r4_46141); (t85147 * num(({ const Value t85145 = D11_46020; ({ const Value t85146[] = {c2_46132, TX(3027)}; invoke(t85145, NM(2243), SITE(53846), t85146, uint32_t(2)); }); }))); }); (t85150 * num(({ const Value t85148 = D11_46020; ({ const Value t85149[] = {c2_46132}; invoke(t85148, NM(2244), SITE(53847), t85149, uint32_t(1)); }); }))); }); (t85152 * num(({ const Value t85151 = get(c2_46132, NM(2138), SITE(53848)); truthy(t85151) ? t85151 : Value(1.0); }))); })); })); set(t85141, NM(2000), Value(t85144), SITE(53849)); t85144; });
(void)({ const Value t85154 = c2_46132; const Value t85156 = get(t85154, NM(2007), SITE(53850)); const double t85157 = (num(t85156) - ({ double t85160 = f5732(TX(3005), get(res_46129, NM(2007), SITE(53851)), start3_46136); (t85160 + ((0.38 * r4_46141) * num(({ const Value t85158 = D11_46020; ({ const Value t85159[] = {c2_46132, TX(178)}; invoke(t85158, NM(2243), SITE(53852), t85159, uint32_t(2)); }); })))); })); set(t85154, NM(2007), Value(t85157), SITE(53853)); t85157; });
(void)({ const Value t85161 = c2_46132; const Value t85163 = get(t85161, NM(2137), SITE(53854)); const double t85164 = (num(t85163) - (0.5 * r4_46141)); set(t85161, NM(2137), Value(t85164), SITE(53855)); t85164; });
if (truthy(get(C7_46133, NM(2136), SITE(53856)))) {
(void)({ const double t85165 = (truthy(get(res_46129, NM(2139), SITE(53858))) ? 0.0 : Jmax(0.0, (num(get(c2_46132, NM(2139), SITE(53857))) - (0.35 * r4_46141)))); set(c2_46132, NM(2139), Value(t85165), SITE(53859)); t85165; });
}
(void)({ Value t85171 = get(c2_46132, NM(1844), SITE(53866)); ({ const double t85170 = (truthy(get(res_46129, NM(2245), SITE(53865))) ? 0.0 : Jmax(0.0, ({ Value t85169 = get(get(c2_46132, NM(1844), SITE(53860)), NM(12), SITE(53861)); (num(t85169) - ({ double t85168 = (f5732(TX(3302), get(res_46129, NM(1844), SITE(53862)), start3_46136) * 0.5); Jmax(t85168, (({ double t85167 = (num(km_46137) * G.RACEKM_5692); (t85167 / num(({ Value t85166 = G.TYREKM_5695; element(t85166, get(get(c2_46132, NM(1844), SITE(53863)), NM(83), SITE(53864))); }))); }) * 100.0)); })); }))); set(t85171, NM(12), Value(t85170), SITE(53867)); t85170; }); });
if (!looseEqual(get(c2_46132, NM(2149), SITE(53868)), null)) {
(void)({ const double t85172 = Jround(num(add(add(get(c2_46132, NM(2149), SITE(53869)), km_46137), Value(2.0)))); set(c2_46132, NM(2149), Value(t85172), SITE(53870)); t85172; });
}
(void)({ const Value t85173 = D11_46020; ({ const Value t85174[] = {c2_46132, Value(0.05)}; invoke(t85173, NM(2097), SITE(53871), t85174, uint32_t(2)); }); });
(void)({ const Value t85175 = D11_46020; ({ const Value t85176[] = {s2_46128, c2_46132, Value(1.0)}; invoke(t85175, NM(1236), SITE(53872), t85176, uint32_t(3)); }); });
Value broke_46142 = ({ const Value t85177 = listed({TX(1563), TX(3005)}); ({ const Value t85178[] = {Value(function(w5733, "", 1, {c2_46132}, 2))}; invoke(t85177, NM(70), SITE(53873), t85178, uint32_t(1)); }); }); Value lose_46143 = ({ const Value t85179[] = {Value((100.0 - num(({ const Value t85180 = get(res_46129, NM(2033), SITE(53874)); !t85180.none() ? t85180 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp39_5696, undefined, t85179, uint32_t(3)); });
double bill_46144 = ((({ double t85182 = (less(lose_46143, Value(4.0), 0) ? 0.0 : (num(lose_46143) * G.BENT_5694)); (t85182 * ({ Value t85181 = get(C7_46133, NM(2246), SITE(53875)); (num(t85181) - num(get(C7_46133, NM(2247), SITE(53876)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85183 = broke_46142; ({ const Value t85184[] = {TX(1563)}; invoke(t85183, NM(443), SITE(53877), t85184, uint32_t(1)); }); }))) {
(void)(bill_46144 = ({ double t85185 = bill_46144; (t85185 + (num(get(C7_46133, NM(2134), SITE(53878))) * 0.3)); }));
}
if (truthy(({ const Value t85186 = broke_46142; ({ const Value t85187[] = {TX(3005)}; invoke(t85186, NM(443), SITE(53879), t85187, uint32_t(1)); }); }))) {
(void)(bill_46144 = ({ double t85188 = bill_46144; (t85188 + (num(get(C7_46133, NM(476), SITE(53880))) * 0.3)); }));
}
for (Walk t85189(listed({TX(1563), TX(3005), TX(3006)})); t85189.next();) { Value f3_46163 = t85189.now();
(void)({ const double t85191 = ({ double t85190 = Jmin(num(element(was_46135, f3_46163)), 12.0); Jmax(t85190, num(element(c2_46132, f3_46163))); }); put(c2_46132, f3_46163, Value(t85191)); t85191; });
}
(void)(bill_46144 = (truthy(bill_46144) ? Jmax(15.0, num(({ const Value t85192[] = {Value(bill_46144)}; call(round53_46030, undefined, t85192, uint32_t(1)); }))) : 0.0));
bool wreck3_46145 = ((out10_46139 && !quit_46138) || less(lengthOf(broke_46142, SITE(53881)), Value(0.0), 1)); Value paid2_46146 = ((wreck3_46145 || out10_46139) ? Value(0.0) : ({ const Value t85194 = ({ Value t85193 = get(e_46130, NM(2233), SITE(53882)); element(t85193, (num(get(res_46129, NM(1136), SITE(53883))) - 1.0)); }); truthy(t85194) ? t85194 : Value(0.0); }));
if (equal(get(res_46129, NM(476), SITE(53884)), Value(2.0))) {
(void)({ const bool t85195 = true; set(e_46130, NM(2137), Value(t85195), SITE(53885)); t85195; });
}
({ const Value t85196 = W9_46131; const Value t85198 = get(t85196, NM(126), SITE(53886)); const double t85199 = (num(t85198) + 1.0); set(t85196, NM(126), Value(t85199), SITE(53887)); t85199; });
(void)({ const Value t85200 = get(W9_46131, NM(2089), SITE(53888)); ({ const Value t85201[] = {Value((wreck3_46145 ? 1.0 : 0.0))}; invoke(t85200, NM(2), SITE(53889), t85201, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46131, NM(2089), SITE(53890)), SITE(53891)), Value(5.0), 1)) {
(void)({ const Value t85202 = get(W9_46131, NM(2089), SITE(53892)); invoke(t85202, NM(224), SITE(53893), nullptr, uint32_t(0)); });
}
Value got_46147 = (truthy(paid2_46146) ? ({ const Value t85203[] = {s2_46128, paid2_46146}; call(prize2_46027, undefined, t85203, uint32_t(2)); }) : Value(0.0)); bool won_46148 = (!out10_46139 && equal(get(res_46129, NM(1136), SITE(53894)), Value(1.0)));
if (won_46148) {
({ const Value t85204 = W9_46131; const Value t85206 = get(t85204, NM(2220), SITE(53895)); const double t85207 = (num(t85206) + 1.0); set(t85204, NM(2220), Value(t85207), SITE(53896)); t85207; });
}
(void)({ const Value t85208[] = {s2_46128, (out10_46139 ? Value(0.0) : ({ const Value t85210 = ({ Value t85209 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85209, (num(get(res_46129, NM(1136), SITE(53897))) - 1.0)); }); !t85210.none() ? t85210 : Value(0.2); }))}; call(known5_46028, undefined, t85208, uint32_t(2)); });
double fuel2_46149 = ({ double t85215 = Jmax(0.0, num(get(s2_46128, NM(2106), SITE(53898)))); Jmin(t85215, Jround(({ double t85214 = ({ const double t85211 = num(get(res_46129, NM(2248), SITE(53899))); truthy(t85211) ? t85211 : 0.0; }); (t85214 * num(({ const Value t85212 = D11_46020; ({ const Value t85213[] = {s2_46128, get(e_46130, NM(104), SITE(53900))}; invoke(t85212, NM(2249), SITE(53901), t85213, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46149)) {
(void)({ const Value t85216[] = {s2_46128, Value((-fuel2_46149)), TX(54)}; call(pay3_46026, undefined, t85216, uint32_t(3)); });
}
double mine7_46150 = ({ double t85218 = Jround((bill_46144 / 2.0)); Value t85219 = get(e_46130, NM(484), SITE(53902)); Jmin(Jmin(t85218, num(t85219)), Jmax(0.0, ({ Value t85217 = get(s2_46128, NM(2106), SITE(53903)); (num(t85217) - G.KEEP9_5698); }))); });
if (truthy(mine7_46150)) {
(void)({ const Value t85220[] = {s2_46128, Value((-mine7_46150)), TX(3303)}; call(pay3_46026, undefined, t85220, uint32_t(3)); });
}
double tow_46151 = (wreck3_46145 ? ({ double t85222 = G.TOW2_5697; Jmin(t85222, Jmax(0.0, ({ Value t85221 = get(s2_46128, NM(2106), SITE(53904)); (num(t85221) - G.KEEP9_5698); }))); }) : 0.0);
if (truthy(tow_46151)) {
(void)({ const Value t85223[] = {s2_46128, Value((-tow_46151)), TX(3304)}; call(pay3_46026, undefined, t85223, uint32_t(3)); });
}
Value old3_46152 = ({ Value t85224 = get(W9_46131, NM(2071), SITE(53905)); element(t85224, get(e_46130, NM(80), SITE(53906))); }); bool best2_46153 = ((!out10_46139 && less(get(res_46129, NM(502), SITE(53907)), Value(0.0), 1)) && (!truthy(old3_46152) || ({ Value t85225 = get(res_46129, NM(502), SITE(53908)); less(t85225, element(old3_46152, 0.0), 0); })));
if (best2_46153) {
(void)({ Value t85227 = get(W9_46131, NM(2071), SITE(53911)); Value t85228 = get(e_46130, NM(80), SITE(53912)); ({ const Value t85226 = listed({Value((Jround((num(get(res_46129, NM(502), SITE(53909))) * 10.0)) / 10.0)), get(c2_46132, NM(495), SITE(53910))}); put(t85227, t85228, t85226); t85226; }); });
}
Value his2_46154 = ({ const Value t85232 = get(e_46130, NM(1913), SITE(53913)); !truthy(t85232) ? t85232 : ({ const Value t85230 = ({ const Value t85229 = get(res_46129, NM(855), SITE(53914)); truthy(t85229) ? t85229 : Value(array()); }); ({ const Value t85231[] = {Value(function(w5734, "", 1, {e_46130}, 2))}; invoke(t85230, NM(208), SITE(53915), t85231, uint32_t(1)); }); }); }); bool beat3_46155 = ((!!truthy(his2_46154) && !out10_46139) && (!!truthy(get(his2_46154, NM(143), SITE(53916))) || ({ Value t85233 = get(his2_46154, NM(1136), SITE(53917)); less(t85233, get(res_46129, NM(1136), SITE(53918)), 1); })));
if (truthy(get(e_46130, NM(1913), SITE(53919)))) {
{
Value m3_46165 = ({ const Value t85235 = get(W9_46131, NM(2211), SITE(53920)); const Value t85236 = get(e_46130, NM(1913), SITE(53921)); Value t85234 = element(t85235, t85236); if (!truthy(t85234)) { t85234 = listed({Value(0.0), Value(0.0)}); put(t85235, t85236, t85234); } t85234; });
({ const Value t85237 = m3_46165; const Value t85238 = Value((beat3_46155 ? 0.0 : 1.0)); const Value t85239 = element(t85237, t85238); const double t85240 = (num(t85239) + 1.0); put(t85237, t85238, Value(t85240)); t85240; });
(void)({ const Value t85242 = element(({ Value t85241 = G.MEET_5685; element(t85241, get(e_46130, NM(1913), SITE(53922))); }), (beat3_46155 ? TX(3305) : TX(3306))); set(e_46130, NM(2250), t85242, SITE(53923)); t85242; });
}
}
(void)({ const Value t85243 = TX(2895); set(e_46130, NM(1912), t85243, SITE(53924)); t85243; });
(void)({ const bool t85244 = won_46148; set(e_46130, NM(2251), Value(t85244), SITE(53925)); t85244; });
(void)({ const Value t85257 = made(SHAPE(893), {get(res_46129, NM(1136), SITE(53926)), get(res_46129, NM(267), SITE(53927)), ({ const Value t85245 = get(res_46129, NM(143), SITE(53928)); truthy(t85245) ? t85245 : TX(2); }), (out10_46139 ? null : get(res_46129, NM(502), SITE(53929))), Value(Jround(num(({ const Value t85246 = get(res_46129, NM(13), SITE(53930)); truthy(t85246) ? t85246 : Value(0.0); })))), Value(Jround(num(lose_46143))), ({ const Value t85247 = get(res_46129, NM(1984), SITE(53931)); truthy(t85247) ? t85247 : Value(0.0); }), Value(!!truthy(get(res_46129, NM(2253), SITE(53932)))), Value((Jround((num(km_46137) * 10.0)) / 10.0)), ({ const Value t85251 = ({ Value t85249; t85249 = ({ const Value t85250 = old3_46152; if (t85250.none()) goto L85248; element(t85250, 0.0); }); L85248: t85249; }); truthy(t85251) ? t85251 : Value(0.0); }), Value(best2_46153), ({ const Value t85255 = ({ const Value t85253 = ({ const Value t85252 = get(res_46129, NM(855), SITE(53933)); truthy(t85252) ? t85252 : Value(array()); }); ({ const Value t85254[] = {Value(0.0), Value(4.0)}; invoke(t85253, NM(74), SITE(53934), t85254, uint32_t(2)); }); }); ({ const Value t85256[] = {Value(function(w5735, "", 1, {}, 2))}; invoke(t85255, NM(16), SITE(53935), t85256, uint32_t(1)); }); }), got_46147, Value(fuel2_46149), Value(bill_46144), Value(mine7_46150), Value((bill_46144 - mine7_46150)), Value(tow_46151), broke_46142, Value(wreck3_46145)}); set(e_46130, NM(1312), t85257, SITE(53936)); t85257; });
Value b_46156 = f5718(s2_46128, TX(2895), made(SHAPE(894), {e_46130, Value(out10_46139), Value(wreck3_46145), get(res_46129, NM(1136), SITE(53937)), Value(won_46148)}));
if (truthy(b_46156)) {
{
(void)({ const Value t85258 = b_46156; set(e_46130, NM(1441), t85258, SITE(53938)); t85258; });
(void)({ Value t85261 = get(W9_46131, NM(2236), SITE(53939)); Value t85262 = get(b_46156, NM(152), SITE(53940)); ({ const Value t85260 = ({ const Value t85259[] = {s2_46128}; call(stamp3_46023, undefined, t85259, uint32_t(1)); }); put(t85261, t85262, t85260); t85260; }); });
}
}
Value C22_46157 = ({ Value t85263 = G.CIRCLES_5684; element(t85263, get(e_46130, NM(104), SITE(53941))); }); Value at19_46158 = ({ const Value t85265 = ({ Value t85264 = G.NTH2_5683; element(t85264, get(res_46129, NM(1136), SITE(53942))); }); truthy(t85265) ? t85265 : TX(3307); }); Value line10_46159 = (won_46148 ? listed({glue({get(k_46134, NM(91), SITE(53943)), TX(2834), get(C22_46157, NM(91), SITE(53944)), TX(3308), ({ const Value t85266[] = {get(c2_46132, NM(495), SITE(53945))}; call(the2_46038, undefined, t85266, uint32_t(1)); }), TX(3038), ({ const Value t85267[] = {got_46147}; call(money2_46029, undefined, t85267, uint32_t(1)); }), TX(2883)}), glue({TX(3309), get(k_46134, NM(91), SITE(53946)), TX(3038), ({ const Value t85268[] = {got_46147}; call(money2_46029, undefined, t85268, uint32_t(1)); }), TX(3102), get(C22_46157, NM(906), SITE(53947)), TX(2883)}), glue({TX(3310), get(k_46134, NM(91), SITE(53948)), TX(3311), ({ const Value t85269[] = {got_46147}; call(money2_46029, undefined, t85269, uint32_t(1)); }), TX(2883)})}) : (quit_46138 ? listed({glue({get(k_46134, NM(91), SITE(53949)), TX(2834), get(C22_46157, NM(91), SITE(53950)), TX(3312)})}) : (wreck3_46145 ? listed({glue({get(k_46134, NM(91), SITE(53951)), TX(3038), ({ const Value t85270[] = {get(c2_46132, NM(495), SITE(53952))}; call(The2_46039, undefined, t85270, uint32_t(1)); }), TX(3313)}), glue({TX(3314), get(k_46134, NM(91), SITE(53953)), TX(3315)})}) : (truthy(got_46147) ? listed({glue({get(k_46134, NM(91), SITE(53954)), TX(2834), get(C22_46157, NM(91), SITE(53955)), TX(3038), ({ const Value t85271[] = {at19_46158}; call(cap5_46040, undefined, t85271, uint32_t(1)); }), TX(2834), ({ const Value t85272[] = {got_46147}; call(money2_46029, undefined, t85272, uint32_t(1)); }), TX(2883)}), glue({({ const Value t85273[] = {at19_46158}; call(cap5_46040, undefined, t85273, uint32_t(1)); }), TX(2860), get(k_46134, NM(91), SITE(53956)), TX(3038), ({ const Value t85274[] = {got_46147}; call(money2_46029, undefined, t85274, uint32_t(1)); }), TX(3316)})}) : listed({glue({get(k_46134, NM(91), SITE(53957)), TX(2834), get(C22_46157, NM(91), SITE(53958)), TX(3038), ({ const Value t85275[] = {at19_46158}; call(cap5_46040, undefined, t85275, uint32_t(1)); }), TX(2937), get(res_46129, NM(267), SITE(53959)), TX(3317)}), glue({TX(3318), at19_46158, TX(2860), get(k_46134, NM(91), SITE(53960)), TX(3319)})})))));
(void)({ const Value t85276[] = {s2_46128, ({ Value t85278 = f5704(s2_46128, 8.0, line10_46159, stamp3_46023); add(t85278, (truthy(mine7_46150) ? glue({TX(67), ({ const Value t85277[] = {Value(mine7_46150)}; call(money2_46029, undefined, t85277, uint32_t(1)); }), TX(3320)}) : TX(2))); }), (won_46148 ? TX(3061) : (wreck3_46145 ? TX(3030) : TX(2)))}; call(note2_46025, undefined, t85276, uint32_t(3)); });
(void)({ const Value t85279 = null; set(W9_46131, NM(219), t85279, SITE(53961)); t85279; });
return undefined;
}
// drop4 172339
double f5732(Value f3_46160, Value v_46161, Value start3_46136) { 
return (looseEqual(v_46161, null) ? 0.0 : Jmax(0.0, (num(element(start3_46136, f3_46160)) - num(v_46161))));
}
// q2 172738
Value f5766(Value wear5_46255, Value s2_46253) { Globals& G = *now_; 
return ({ const Value t85590[] = {Value(({ double t85592 = (100.0 - (num(wear5_46255) * num(({ const Value t85591[] = {s2_46253, Value(35.0), Value(85.0)}; call(G.between5_5713, undefined, t85591, uint32_t(3)); })))); (t85592 - (5.0 * f5751(s2_46253))); })), Value(12.0), Value(97.0)}; call(G.clamp40_5703, undefined, t85590, uint32_t(3)); });
}
// function 174598
Value w5886(const Call& c) { (void)c;     Value __46680 = c[0]; Value k3_46681 = c[1]; 
return k3_46681;
}
// function 176236
Value w6010(const Call& c) { (void)c;   const Value i_47055 = c.fn->held_()[0]; const Value A3_47058 = c.fn->held_()[1]; const double S44_47059 = num(c.fn->held_()[2]); const Value coat3_47056 = c.fn->held_()[3];  Value p3_47102 = c[0]; 
return ({ const Value t88892 = p3_47102; ({ const Value t88893[] = {i_47055, Value(((-num(get(({ const Value t88894 = get(A3_47058, NM(236), SITE(57389)); ({ const Value t88895[] = {Value((-1.0))}; invoke(t88894, NM(81), SITE(57390), t88895, uint32_t(1)); }); }), NM(7), SITE(57391)))) * S44_47059)), Value(((-num(get(({ const Value t88896 = get(A3_47058, NM(236), SITE(57392)); ({ const Value t88897[] = {Value((-1.0))}; invoke(t88896, NM(81), SITE(57393), t88897, uint32_t(1)); }); }), NM(61), SITE(57394)))) * S44_47059)), Value(S44_47059), made(SHAPE(987), {coat3_47056, Value((num(lengthOf(get(A3_47058, NM(236), SITE(57395)), SITE(57396))) - 1.0))})}; invoke(t88892, NM(1137), SITE(57397), t88893, uint32_t(5)); }); });
}
// still7 176454
Value f6026(Value x_47209, Value V5_47210, Value P15_47211, Value s2_47212) { Globals& G = *now_; 
const Value t89067 = V5_47210; needObject(t89067); Value k_47213 = get(t89067, NM(152), SITE(57481)); Value X_47214 = get(t89067, NM(477), SITE(57482)); Value g_47215 = get(t89067, NM(8), SITE(57483)); Value w_47216 = get(t89067, NM(4), SITE(57484)); Value h4_47217 = get(t89067, NM(140), SITE(57485)); Value B14_47218 = get(V5_47210, NM(481), SITE(57486)); Value p_47219 = ({ const Value t89068[] = {x_47209, k_47213}; construct(G.Pen2_2405, t89068, uint32_t(2)); }); Value R6_47220 = ({ const Value t89069[] = {Value(11.0)}; call(G.rng2_6002, undefined, t89069, uint32_t(1)); }); double top3_47221 = ({ double t89070 = (num(g_47215) - (0.42 * num(k_47213))); (t89070 - (G.HIGH7_6000 * num(k_47213))); }); double y02_47222 = Jmax(0.0, top3_47221);
Value G22_47223 = undefined;
(void)({ const Value t89071 = TX(4113); set(x_47209, NM(27), t89071, SITE(57487)); t89071; });
(void)({ const Value t89072 = x_47209; ({ const Value t89073[] = {Value(0.0), Value(0.0), w_47216, B14_47218}; invoke(t89072, NM(46), SITE(57488), t89073, uint32_t(4)); }); });
double bh_47224 = (0.075 * num(k_47213)); double bw_47225 = (0.25 * num(k_47213)); double rows6_47226 = std::ceil(((num(B14_47218) - y02_47222) / bh_47224));
{ double r4_47229 = 0.0;
for (; (r4_47229 < rows6_47226); (r4_47229 = (r4_47229 + 1.0))) {
{ double q2_47230 = (-1.0);
for (; ({ double t89076 = (q2_47230 * bw_47225); less(Value(t89076), add(w_47216, Value(bw_47225)), 0); }); (q2_47230 = (q2_47230 + 1.0))) {
{
double a2_47231 = ({ double t89077 = (q2_47230 * bw_47225); (t89077 + (truthy(double(i32(r4_47229) & i32(1.0))) ? (bw_47225 / 2.0) : 0.0)); }); double b_47232 = (num(B14_47218) - ((r4_47229 + 1.0) * bh_47224)); Value u_47233 = call(R6_47220, undefined, nullptr, uint32_t(0)); bool low9_47234 = ((r4_47229 * 0.075) < 1.24);
(void)({ const Value t89078 = (low9_47234 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47233) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47233) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47233) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47233) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47233) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47233) * 16.0))) | i32(0.0))), TX(22)})); set(x_47209, NM(27), t89078, SITE(57489)); t89078; });
(void)({ const Value t89079 = x_47209; ({ const Value t89080[] = {Value((a2_47231 + 0.5)), Value((b_47232 + 0.5)), Value((bw_47225 - 1.0)), Value((bh_47224 - 1.0))}; invoke(t89079, NM(46), SITE(57490), t89080, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89081 = TX(4114); set(x_47209, NM(27), t89081, SITE(57491)); t89081; });
(void)({ const Value t89082 = x_47209; ({ const Value t89083[] = {Value(0.0), Value((num(B14_47218) - (1.24 * num(k_47213)))), w_47216, Value(Jmax(1.0, (0.012 * num(k_47213))))}; invoke(t89082, NM(46), SITE(57492), t89083, uint32_t(4)); }); });
(void)(G22_47223 = ({ const Value t89084 = x_47209; ({ const Value t89085[] = {Value(0.0), Value(y02_47222), Value(0.0), B14_47218}; invoke(t89084, NM(301), SITE(57493), t89085, uint32_t(4)); }); }));
(void)({ const Value t89086 = G22_47223; ({ const Value t89087[] = {Value(0.0), TX(4115)}; invoke(t89086, NM(45), SITE(57494), t89087, uint32_t(2)); }); });
(void)({ const Value t89088 = G22_47223; ({ const Value t89089[] = {Value(0.35), TX(4116)}; invoke(t89088, NM(45), SITE(57495), t89089, uint32_t(2)); }); });
(void)({ const Value t89090 = G22_47223; ({ const Value t89091[] = {Value(0.8), TX(4117)}; invoke(t89090, NM(45), SITE(57496), t89091, uint32_t(2)); }); });
(void)({ const Value t89092 = G22_47223; ({ const Value t89093[] = {Value(1.0), TX(4118)}; invoke(t89092, NM(45), SITE(57497), t89093, uint32_t(2)); }); });
(void)({ const Value t89094 = G22_47223; set(x_47209, NM(27), t89094, SITE(57498)); t89094; });
(void)({ const Value t89095 = x_47209; ({ const Value t89096[] = {Value(0.0), Value(y02_47222), w_47216, Value((num(B14_47218) - y02_47222))}; invoke(t89095, NM(46), SITE(57499), t89096, uint32_t(4)); }); });
{ double n3_47235 = 0.0;
for (; (n3_47235 < 7.0); (n3_47235 = (n3_47235 + 1.0))) {
{
double a2_47236 = (num(call(R6_47220, undefined, nullptr, uint32_t(0))) * num(w_47216)); double z_47237 = ((0.04 + (num(call(R6_47220, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47213));
(void)(G22_47223 = ({ const Value t89098 = x_47209; ({ const Value t89099[] = {Value(0.0), Value(y02_47222), Value(0.0), Value((y02_47222 + (num(add(Value(1.0), call(R6_47220, undefined, nullptr, uint32_t(0)))) * num(k_47213))))}; invoke(t89098, NM(301), SITE(57500), t89099, uint32_t(4)); }); }));
(void)({ const Value t89100 = G22_47223; ({ const Value t89101[] = {Value(0.0), TX(4119)}; invoke(t89100, NM(45), SITE(57501), t89101, uint32_t(2)); }); });
(void)({ const Value t89102 = G22_47223; ({ const Value t89103[] = {Value(1.0), TX(4120)}; invoke(t89102, NM(45), SITE(57502), t89103, uint32_t(2)); }); });
(void)({ const Value t89104 = G22_47223; set(x_47209, NM(27), t89104, SITE(57503)); t89104; });
(void)({ const Value t89105 = x_47209; ({ const Value t89106[] = {Value(a2_47236), Value(y02_47222), Value(z_47237), Value((2.2 * num(k_47213)))}; invoke(t89105, NM(46), SITE(57504), t89106, uint32_t(4)); }); });
}
} }
if ((top3_47221 > 0.0)) {
{
(void)({ const Value t89107 = TX(4121); set(x_47209, NM(27), t89107, SITE(57505)); t89107; });
(void)({ const Value t89108 = x_47209; ({ const Value t89109[] = {Value(0.0), Value(0.0), w_47216, Value(top3_47221)}; invoke(t89108, NM(46), SITE(57506), t89109, uint32_t(4)); }); });
(void)({ const Value t89110 = p_47219; ({ const Value t89111[] = {Value(0.0), Value(top3_47221), Value(function(w6027, "", 1, {w_47216, k_47213, Value(top3_47221), X_47214, P15_47211}, 2))}; invoke(t89110, NM(81), SITE(57507), t89111, uint32_t(3)); }); });
if ((top3_47221 > (0.5 * num(k_47213)))) {
{
(void)({ const Value t89112 = p_47219; ({ const Value t89113[] = {({ const Value t89114[] = {Value((num(get(P15_47211, NM(186), SITE(57508))) - 1.7))}; call(X_47214, undefined, t89114, uint32_t(1)); }), Value((top3_47221 - (0.1 * num(k_47213)))), Value(function(w6028, "", 1, {}, 2))}; invoke(t89112, NM(81), SITE(57509), t89113, uint32_t(3)); }); });
(void)({ const Value t89115 = p_47219; ({ const Value t89116[] = {({ const Value t89117[] = {add(get(P15_47211, NM(186), SITE(57510)), Value(0.7))}; call(X_47214, undefined, t89117, uint32_t(1)); }), Value((top3_47221 - (0.1 * num(k_47213)))), Value(function(w6029, "", 1, {}, 2))}; invoke(t89115, NM(81), SITE(57511), t89116, uint32_t(3)); }); });
}
}
}
}
(void)(G22_47223 = ({ const Value t89118 = x_47209; ({ const Value t89119[] = {Value(0.0), B14_47218, Value(0.0), g_47215}; invoke(t89118, NM(301), SITE(57512), t89119, uint32_t(4)); }); }));
(void)({ const Value t89120 = G22_47223; ({ const Value t89121[] = {Value(0.0), TX(4122)}; invoke(t89120, NM(45), SITE(57513), t89121, uint32_t(2)); }); });
(void)({ const Value t89122 = G22_47223; ({ const Value t89123[] = {Value(1.0), TX(4123)}; invoke(t89122, NM(45), SITE(57514), t89123, uint32_t(2)); }); });
(void)({ const Value t89124 = G22_47223; set(x_47209, NM(27), t89124, SITE(57515)); t89124; });
(void)({ const Value t89125 = x_47209; ({ const Value t89126[] = {Value(0.0), B14_47218, w_47216, Value((num(g_47215) - num(B14_47218)))}; invoke(t89125, NM(46), SITE(57516), t89126, uint32_t(4)); }); });
for (Walk t89127(listed({listed({add(get(P15_47211, NM(186), SITE(57517)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47211, NM(117), SITE(57518)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47211, NM(61), SITE(57519)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47211, NM(186), SITE(57520))) - 1.3)), Value(0.18)})})); t89127.next();) { const Value t89128 = listOf(t89127.now()); Value a2_47245 = element(t89128, 0.0); Value r4_47246 = element(t89128, 1.0);
{
(void)({ const Value t89129 = TX(4124); set(x_47209, NM(27), t89129, SITE(57521)); t89129; });
(void)({ const Value t89130 = x_47209; invoke(t89130, NM(119), SITE(57522), nullptr, uint32_t(0)); });
(void)({ const Value t89131 = x_47209; ({ const Value t89132[] = {({ const Value t89133[] = {a2_47245}; call(X_47214, undefined, t89133, uint32_t(1)); }), Value((num(g_47215) - (0.17 * num(k_47213)))), Value((num(r4_47246) * num(k_47213))), Value((0.055 * num(k_47213))), Value(0.0), Value(0.0), G.TAU70_5994}; invoke(t89131, NM(324), SITE(57523), t89132, uint32_t(7)); }); });
(void)({ const Value t89134 = x_47209; ({ const Value t89135[] = {({ Value t89137 = ({ const Value t89136[] = {a2_47245}; call(X_47214, undefined, t89136, uint32_t(1)); }); add(t89137, Value(((num(r4_47246) * 0.7) * num(k_47213)))); }), Value((num(g_47215) - (0.13 * num(k_47213)))), Value(((num(r4_47246) * 0.5) * num(k_47213))), Value((0.035 * num(k_47213))), Value(0.0), Value(0.0), G.TAU70_5994}; invoke(t89134, NM(324), SITE(57524), t89135, uint32_t(7)); }); });
(void)({ const Value t89138 = x_47209; invoke(t89138, NM(204), SITE(57525), nullptr, uint32_t(0)); });
(void)({ const Value t89139 = TX(4125); set(x_47209, NM(289), t89139, SITE(57526)); t89139; });
(void)({ const double t89140 = 1.0; set(x_47209, NM(290), Value(t89140), SITE(57527)); t89140; });
(void)({ const Value t89141 = x_47209; invoke(t89141, NM(119), SITE(57528), nullptr, uint32_t(0)); });
(void)({ const Value t89142 = x_47209; ({ const Value t89143[] = {Value(({ Value t89145 = ({ const Value t89144[] = {a2_47245}; call(X_47214, undefined, t89144, uint32_t(1)); }); (num(t89145) - ((num(r4_47246) * 0.15) * num(k_47213))); })), Value((num(g_47215) - (0.175 * num(k_47213)))), Value(((num(r4_47246) * 0.6) * num(k_47213))), Value((0.03 * num(k_47213))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89142, NM(324), SITE(57529), t89143, uint32_t(7)); }); });
(void)({ const Value t89146 = x_47209; invoke(t89146, NM(291), SITE(57530), nullptr, uint32_t(0)); });
}
}
(void)f6068(x_47209, V5_47210, P15_47211, s2_47212, p_47219, R6_47220);

(void)f6031(TX(4095), Value(function(w6032, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4094), Value(function(w6033, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4096), Value(function(w6034, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4097), Value(function(w6038, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4101), Value(function(w6039, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(596), Value(function(w6042, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4098), Value(function(w6043, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4099), Value(function(w6044, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4104), Value(function(w6045, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
if (!equal(get(s2_47212, NM(2395), SITE(57531)), TX(4126))) {
(void)f6031(TX(4103), Value(function(w6046, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
}
(void)f6031(TX(4109), Value(function(w6047, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4111), Value(function(w6048, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(78), Value(function(w6050, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(2018), Value(function(w6051, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4090), G.vice_2435, undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4091), Value(function(w6052, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4093), Value(function(w6053, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(1105), Value(function(w6054, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(2339), Value(function(w6055, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4110), Value(function(w6057, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4112), Value(function(w6059, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4108), Value(function(w6060, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
(void)f6031(TX(4092), Value(function(w6062, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
if (truthy(({ Value t89148; t89148 = ({ const Value t89149 = get(s2_47212, NM(2396), SITE(57532)); if (t89149.none()) goto L89147; get(t89149, NM(441), SITE(57533)); }); L89147: t89148; }))) {
(void)f6031(TX(4092), Value(function(w6064, "", 1, {}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
}
(void)f6031(TX(4107), Value(function(w6066, "", 1, {s2_47212}, 2)), undefined, p_47219, X_47214, B14_47218, k_47213, P15_47211);
return undefined;
}
Value w6026(const Call& c) { (void)c;  return Value(f6026(c[0], c[1], c[2], c[3])); }
// function 178348
Value w6204(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47775 = c.fn->held_()[0];  Value p4_47793 = c[0]; 
return ({ const Value t90385[] = {p4_47793, made(SHAPE(1020), {t_47775, Value(1.0)})}; call(G.mouse_2457, undefined, t90385, uint32_t(2)); });
}
// function 178813
Value w6242(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47970 = c[0]; 
(void)({ const Value t90849 = p2_47970; ({ const Value t90850[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t90849, NM(239), SITE(58524), t90850, uint32_t(3)); }); });
(void)({ const Value t90851 = p2_47970; ({ const Value t90852[] = {TX(4430), ({ const Value t90853 = p2_47970; ({ const Value t90854[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t90855[] = {TX(4431)}; call(dim15_47899, undefined, t90855, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t90856[] = {TX(4432)}; call(dim15_47899, undefined, t90856, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90857[] = {TX(4290)}; call(dim15_47899, undefined, t90857, uint32_t(1)); })})}; invoke(t90853, NM(127), SITE(58525), t90854, uint32_t(7)); }); })}; invoke(t90851, NM(550), SITE(58526), t90852, uint32_t(2)); }); });
(void)({ const Value t90858 = p2_47970; ({ const Value t90859[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t90860[] = {TX(1900)}; call(dim15_47899, undefined, t90860, uint32_t(1)); })}; invoke(t90858, NM(61), SITE(58527), t90859, uint32_t(5)); }); });
return undefined;
}
// function 179605
Value w6296(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48127 = c[0]; 
(void)({ const Value t91508 = p2_48127; ({ const Value t91509[] = {TX(4579), TX(4568)}; invoke(t91508, NM(550), SITE(58848), t91509, uint32_t(2)); }); });
(void)({ const Value t91510 = p2_48127; ({ const Value t91511[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6143, Value(0.005)}; invoke(t91510, NM(117), SITE(58849), t91511, uint32_t(3)); }); });
(void)({ const Value t91512 = p2_48127; ({ const Value t91513[] = {TX(4580), Value(0.15), Value(0.003), Value(0.017), TX(4550)}; invoke(t91512, NM(174), SITE(58850), t91513, uint32_t(5)); }); });
return undefined;
}
// function 180914
Value w6405(const Call& c) { (void)c;     Value p2_48431 = c[0]; 
return ({ const Value t92326 = p2_48431; ({ const Value t92327[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1829), Value(0.035)}; invoke(t92326, NM(570), SITE(59291), t92327, uint32_t(3)); }); });
}
// view 181021
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48546 = c.fn->held_()[0]; const Value end2_48553 = c.fn->held_()[1]; const Value G22_48547 = c.fn->held_()[2];  Value t_48556 = c[0]; 
return listed({({ const Value t92476[] = {Value((num(get(P15_48546, NM(186), SITE(59401))) - 1.7)), Value((num(add(end2_48553, get(G22_48547, NM(166), SITE(59402)))) / 2.0)), ({ const Value t92477[] = {t_48556, Value(3.4), Value(5.4)}; call(G.S37_6193, undefined, t92477, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92476, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 181222
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48740 = c[0]; 
return ({ const Value t92843 = p2_48740; ({ const Value t92844[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4760), G.INK14_6192, Value(0.005)}; invoke(t92843, NM(124), SITE(59667), t92844, uint32_t(4)); }); });
}
// function 181571
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49021 = c.fn->held_()[0]; const Value ex_49023 = c.fn->held_()[1]; const Value t_49028 = c.fn->held_()[2]; const double out10_49029 = num(c.fn->held_()[3]); const bool big4_49026 = truthy(c.fn->held_()[4]); const Value hx7_49031 = c.fn->held_()[5]; const Value G22_49022 = c.fn->held_()[6]; const Value hy2_49032 = c.fn->held_()[7];  Value p_49033 = c[0]; 
if (equal(what_49021, TX(4239))) {
{
(void)({ const Value t93384 = p_49033; ({ const Value t93385[] = {Value((num(ex_49023) - 0.2)), Value(0.0), Value(function(w6574, "", 1, {t_49028}, 2))}; invoke(t93384, NM(664), SITE(59994), t93385, uint32_t(3)); }); });
if (truthy(({ const Value t93386[] = {t_49028, Value(1.0), Value(3.4)}; call(G.on9_6252, undefined, t93386, uint32_t(3)); }))) {
(void)({ const Value t93387 = p_49033; ({ const Value t93388[] = {listed({listed({add(ex_49023, Value(0.02)), Value(0.17)}), listed({add(ex_49023, Value(0.02)), Value(0.1)})}), TX(4244), Value(0.016)}; invoke(t93387, NM(117), SITE(59995), t93388, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49029 <= 0.02)) {
return undefined;
}
if (big4_49026) {
{
(void)({ const Value t93389 = p_49033; ({ const Value t93390[] = {add(hx7_49031, Value((0.75 * num(({ const Value t93391[] = {t_49028, Value(2.0), Value(4.0)}; call(G.S39_6251, undefined, t93391, uint32_t(3)); }))))), Value(0.0), Value(function(w6575, "", 1, {G22_49022}, 2))}; invoke(t93389, NM(664), SITE(59996), t93390, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93392 = p_49033; ({ const Value t93393[] = {hx7_49031, hy2_49032, Value(function(w6577, "", 1, {what_49021, t_49028}, 2))}; invoke(t93392, NM(664), SITE(59997), t93393, uint32_t(3)); }); });
}
return undefined;
}
// fit3 181688
Value f6608(Value c2_49142) { Globals& G = *now_; 
const Value t93569 = c2_49142; needObject(t93569); Value G22_49143 = get(t93569, NM(703), SITE(60091)); Value d_49144 = ({ const Value t93570[] = {G22_49143}; call(G.side7_6258, undefined, t93570, uint32_t(1)); }); Value mx_49145 = ({ const Value t93571[] = {G22_49143}; call(G.lean5_6259, undefined, t93571, uint32_t(1)); }); bool gas_49146 = equal(get(c2_49142, NM(1390), SITE(60092)), TX(4820)); Value y_49147 = get(G22_49143, NM(2406), SITE(60093));
if (truthy(({ const bool t93572 = gas_49146; !t93572 ? Value(t93572) : get(G22_49143, NM(1073), SITE(60094)); }))) {
return f6604(c2_49142);
}
return made(SHAPE(1003), {TX(4817), listed({Value((num(mx_49145) - (num(d_49144) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49142, NM(425), SITE(60095)), TX(4817)})}), ({ Arr* t93573 = array(3); t93573->push(listed({Value(0.06), TX(4816)})); spread(t93573, ({ const Value t93574[] = {({ const Value t93575[] = {Value(1.72), Value(3.2)}; call(G.backs2_6029, undefined, t93575, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93574, uint32_t(2)); })); t93573->push(listed({Value(3.83), TX(4811)})); Value{t93573}; }), Value(function(w6609, "at", 1, {c2_49142, mx_49145, d_49144, y_49147, Value(gas_49146)}, 0))});
}
Value w6608(const Call& c) { (void)c;  return Value(f6608(c[0])); }
// function 181813
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49257 = num(c.fn->held_()[0]); const double y02_49243 = num(c.fn->held_()[1]); const double y12_49244 = num(c.fn->held_()[2]); const Value t_49250 = c.fn->held_()[3]; const Value y_49255 = c.fn->held_()[4]; const double F6_49241 = num(c.fn->held_()[5]);  Value p2_49261 = c[0]; 
return ({ const Value t93754[] = {p2_49261, Value((num((truthy(jack2_49257) ? ({ const Value t93755[] = {Value(y02_49243), Value(y12_49244), ({ const Value t93756[] = {t_49250, Value(7.9), Value(8.4)}; call(G.S39_6251, undefined, t93756, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93755, uint32_t(3)); }) : y_49255)) - F6_49241))}; call(G.boxjack_2433, undefined, t93754, uint32_t(2)); });
}
// function 181842
Value w6640(const Call& c) { (void)c;     Value q2_49275 = c[0]; 
return Value(less(element(q2_49275, 0.0), Value(4.0), 0));
}
// at 184282
Value w6679(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49490 = c.fn->held_()[0]; const Value a2_49482 = c.fn->held_()[1]; const double say6_49483 = num(c.fn->held_()[2]); const Value d_49478 = c.fn->held_()[3]; const bool shut3_49484 = truthy(c.fn->held_()[4]); const Value in__49489 = c.fn->held_()[5]; const Value q2_49481 = c.fn->held_()[6]; const Value c2_49477 = c.fn->held_()[7]; const Value G22_49480 = c.fn->held_()[8]; const Value s2_49488 = c.fn->held_()[9]; const Value P15_49479 = c.fn->held_()[10];  Value t_49491 = c[0]; 
Value m3_49492 = ({ const Value t94180[] = {t_49491, TX(3154), listed({listed({Value(0.0), a2_49482, TX(1379)}), listed({Value(2.3), a2_49482, TX(500)}), listed({Value((say6_49483 + 0.8)), a2_49482, (equal(get(d_49478, NM(101), SITE(60526)), TX(4867)) ? TX(1261) : (equal(get(d_49478, NM(101), SITE(60525)), TX(3488)) ? TX(1442) : TX(1382)))}), listed({Value((say6_49483 + 2.8)), a2_49482, (shut3_49484 ? TX(1237) : TX(1209))})}), made(SHAPE(272), {Value(((less(t_49491, Value(1.0), 0) || (shut3_49484 && less(t_49491, in__49489, 1))) ? (-1.0) : 1.0))})}; call(y_49490, undefined, t94180, uint32_t(4)); }); Value o_49493 = ({ const Value t94181[] = {q2_49481, c2_49477, t_49491, Value(99.0)}; call(G.props_6346, undefined, t94181, uint32_t(4)); }); Value z_49494 = ({ const Value t94182[] = {G22_49480, get(d_49478, NM(302), SITE(60527)), t_49491}; call(G.see2_6351, undefined, t94182, uint32_t(3)); }); Value r4_49495 = ({ const Value t94183 = s2_49488; ({ const Value t94184[] = {t_49491}; invoke(t94183, NM(81), SITE(60528), t94184, uint32_t(1)); }); });
if (truthy(({ const Value t94185 = r4_49495; !truthy(t94185) ? t94185 : Value(less(t_49491, Value((num(in__49489) - 0.8)), 1)); }))) {
(void)({ const double t94186 = 1.0; set(r4_49495, NM(493), Value(t94186), SITE(60529)); t94186; });
}
if ((less(t_49491, Value(1.1), 0) && !shut3_49484)) {
(void)({ double t94188 = (num(get(G22_49480, NM(166), SITE(60530))) - 0.1); f6105(m3_49492, Value(t94188), ({ const Value t94187 = get(G22_49480, NM(2406), SITE(60531)); truthy(t94187) ? t94187 : Value(0.8); }), undefined); });
}
double w_49496 = (shut3_49484 ? (less(t_49491, add(in__49489, Value(0.3)), 0) ? 1.0 : ({ double t94191 = (1.0 - num(({ const Value t94189[] = {t_49491, add(in__49489, Value(0.3)), add(in__49489, Value(2.0))}; call(G.S41_6337, undefined, t94189, uint32_t(3)); }))); Jmax(t94191, (0.16 * num(({ const Value t94190[] = {t_49491, add(in__49489, Value(2.6)), add(in__49489, Value(3.0))}; call(G.S41_6337, undefined, t94190, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1162), {Value(object()), ({ Arr* t94192 = array(3); spread(t94192, get(o_49493, NM(2413), SITE(60532))); spread(t94192, (truthy(r4_49495) ? listed({r4_49495}) : Value(array()))); t94192->push(m3_49492); Value{t94192}; }), made(SHAPE(1163), {Value(w_49496)}), ({ Arr* t94193 = array(2); spread(t94193, (shut3_49484 ? listed({Value(function(w6680, "", 1, {P15_49479, Value(w_49496)}, 2))}) : Value(array()))); spread(t94193, (shut3_49484 ? Value(array()) : get(o_49493, NM(158), SITE(60533)))); Value{t94193}; }), get(z_49494, NM(433), SITE(60534)), ({ Arr* t94194 = array(3); spread(t94194, get(z_49494, NM(159), SITE(60535))); spread(t94194, get(o_49493, NM(149), SITE(60536))); spread(t94194, ((shut3_49484 && less(t_49491, add(in__49489, Value(3.0)), 1)) ? listed({Value(function(w6682, "", 1, {P15_49479, t_49491, in__49489, d_49478}, 2))}) : Value(array()))); Value{t94194}; })});
}
// function 184339
Value w6688(const Call& c) { (void)c;   const Value g_49533 = c.fn->held_()[0]; const Value G22_49514 = c.fn->held_()[1]; const Value d_49512 = c.fn->held_()[2]; const Value t_49527 = c.fn->held_()[3];  Value p_49535 = c[0]; 
return ({ const Value t94264 = p_49535; ({ const Value t94265[] = {g_49533, Value(0.0), Value(function(w6689, "", 1, {G22_49514, d_49512, t_49527}, 2))}; invoke(t94264, NM(664), SITE(60592), t94265, uint32_t(3)); }); });
}
// function 184535
Value w6743(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49708 = c.fn->held_()[0]; const Value t_49711 = c.fn->held_()[1]; const double B14_49707 = num(c.fn->held_()[2]); const Value d_49700 = c.fn->held_()[3]; const Value pour_49712 = c.fn->held_()[4]; const bool late3_49713 = truthy(c.fn->held_()[5]);  Value p_49728 = c[0]; 
(void)({ const Value t94539 = p_49728; ({ const Value t94540[] = {table11_49708, Value(0.0), Value(function(w6744, "", 1, {t_49711, Value(B14_49707), d_49700}, 2))}; invoke(t94539, NM(664), SITE(60794), t94540, uint32_t(3)); }); });
Value q2_49729 = (truthy(pour_49712) ? listed({add(table11_49708, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49713 ? null : listed({add(table11_49708, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49729)) {
(void)({ const Value t94541 = p_49728; ({ const Value t94542[] = {element(q2_49729, 0.0), element(q2_49729, 1.0), Value(function(w6747, "", 1, {}, 2)), element(q2_49729, 2.0)}; invoke(t94541, NM(664), SITE(60795), t94542, uint32_t(4)); }); });
}
if (truthy(({ const Value t94543[] = {t_49711, Value((B14_49707 + 0.9)), Value((B14_49707 + 3.0))}; call(G.on12_6364, undefined, t94543, uint32_t(3)); }))) {
(void)({ const Value t94544 = p_49728; ({ const Value t94545[] = {listed({listed({add(table11_49708, Value(0.06)), Value(1.33)}), listed({add(table11_49708, Value(0.03)), Value(1.12)}), listed({add(table11_49708, Value(0.02)), Value(0.95)})}), TX(4915), Value(0.012)}; invoke(t94544, NM(117), SITE(60796), t94545, uint32_t(3)); }); });
}
return undefined;
}
// function 194035
Value w6838(const Call& c) { (void)c;     const Value t95679 = listOf(c[0]); Value q2_50102 = element(t95679, 0.0); Value n3_50103 = element(t95679, 1.0); Value k_50104 = c[1]; 
return glue({TX(5096), q2_50102, TX(5097), add(k_50104, Value(1.0)), TX(3103), add(k_50104, Value(2.0)), TX(2834), element(listed({TX(5098), TX(3556), TX(3061), TX(5099)}), q2_50102), TX(67), Value(double(i32(num(n3_50103)) | i32(0.0))), TX(66)});
}
// function 464
Value w6981(const Call& c) { (void)c;   const Value k_50499 = c.fn->held_()[0]; const Value d_50498 = c.fn->held_()[1];  Value m3_50500 = c[0]; Value r4_50501 = c[1]; Value i_50502 = c[2]; 
Value v_50503 = (truthy(k_50499) ? element(get(d_50498, NM(1), SITE(64452)), i_50502) : Value((((num(element(get(d_50498, NM(1), SITE(64453)), i_50502)) * num(r4_50501)) * M_PI) / 30000.0)));
return (less(v_50503, element(m3_50500, 1.0), 1) ? listed({Value((Jround((num(r4_50501) / 10.0)) * 10.0)), v_50503}) : m3_50500);
}
// block 716
Value w7016(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98290 = get(get(global(NM(5), SITE(64695)), NM(6), SITE(64696)), NM(18), SITE(64697)); ({ const Value t98291[] = {TX(5117)}; invoke(t98290, NM(2082), SITE(64698), t98291, uint32_t(1)); }); })) ? ({ const Value t98284[] = {Value((num(global(NM(9), SITE(64687))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98284, uint32_t(3)); }) : Value(({ Value t98289 = (truthy(get(G.EYE_113, NM(680), SITE(64690))) ? ({ const Value t98285[] = {Value((num(global(NM(9), SITE(64688))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98285, uint32_t(3)); }) : ({ const Value t98286[] = {Value((num(global(NM(9), SITE(64689))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98286, uint32_t(3)); })); (num(t98289) - (truthy(({ const Value t98287 = get(get(global(NM(5), SITE(64691)), NM(6), SITE(64692)), NM(18), SITE(64693)); ({ const Value t98288[] = {TX(5119)}; invoke(t98287, NM(2082), SITE(64694), t98288, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// raced 752
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50652 = c[0]; Value t_50653 = c[1]; Value calm2_50654 = c[2]; Value all__50655 = c[3]; 
Value id_50656 = ({ Value t98363 = ({ Value t98360 = ({ Value t98357 = get(G.U_21, NM(1221), SITE(64750)); add(t98357, get(G.U_21, NM(126), SITE(64751))); }); add(t98360, ({ const Value t98358 = G.U_21; ({ const Value t98359[] = {TX(5299)}; invoke(t98358, NM(91), SITE(64752), t98359, uint32_t(1)); }); })); }); add(t98363, ({ const Value t98361 = G.U_21; ({ const Value t98362[] = {TX(2823)}; invoke(t98361, NM(91), SITE(64753), t98362, uint32_t(1)); }); })); });
if ((!equal(({ Value t98365; t98365 = ({ const Value t98366 = G.ran_93; if (t98366.none()) goto L98364; get(t98366, NM(1137), SITE(64754)); }); L98364: t98365; }), car3_50652) || !equal(get(G.ran_93, NM(80), SITE(64755)), id_50656))) {
{
Value all6_50660 = ({ const Value t98367[] = {car3_50652}; call(G.byKey_89, undefined, t98367, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1262), {car3_50652, id_50656, ({ const Value t98370 = ({ const Value t98368 = G.RUN_91; ({ const Value t98369[] = {Value(0.0), Value(4.0)}; invoke(t98368, NM(74), SITE(64756), t98369, uint32_t(2)); }); }); ({ const Value t98371[] = {Value(function(w7031, "", 1, {all6_50660}, 2))}; invoke(t98370, NM(16), SITE(64757), t98371, uint32_t(1)); }); })}));
}
}
Value dry6_50657 = ({ const Value t98372[] = {t_50653, car3_50652}; call(G.thirsty_92, undefined, t98372, uint32_t(2)); }); double n3_50658 = (equal(get(G.HUD_71, NM(551), SITE(64759)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98373 = equal(get(G.HUD_71, NM(551), SITE(64758)), Value(1.0)); t98373 ? Value(t98373) : all__50655; })) ? 2.0 : 0.0)); Value shot2_50659 = ({ const Value t98376 = ({ const Value t98375 = ({ const Value t98374 = get(G.HUD_71, NM(2289), SITE(64760)); !truthy(t98374) ? t98374 : Value(less(get(G.HUD_71, NM(551), SITE(64761)), Value(0.0), 1)); }); !truthy(t98375) ? t98375 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64762)))); }); !truthy(t98376) ? t98376 : Value(!truthy(all__50655)); });
return ({ Arr* t98377 = array(3); spread(t98377, ({ const Value t98380 = ({ const Value t98378 = get(G.ran_93, NM(207), SITE(64763)); ({ const Value t98379[] = {Value(0.0), Value(n3_50658)}; invoke(t98378, NM(74), SITE(64764), t98379, uint32_t(2)); }); }); ({ const Value t98381[] = {Value(function(w7032, "", 2, {shot2_50659, t_50653, calm2_50654}, 2))}; invoke(t98380, NM(16), SITE(64765), t98381, uint32_t(1)); }); })); spread(t98377, (truthy(({ const Value t98383 = shot2_50659; !truthy(t98383) ? t98383 : Value(!truthy(n3_50658)); })) ? listed({({ const Value t98382[] = {t_50653}; call(G.nitrous_84, undefined, t98382, uint32_t(1)); })}) : Value(array()))); spread(t98377, (truthy(({ const Value t98388 = ({ const bool t98387 = (n3_50658 == 4.0); t98387 ? Value(t98387) : dry6_50657; }); truthy(t98388) ? t98388 : get(G.HUD_71, NM(147), SITE(64770)); })) ? listed({listed({TX(5198), ({ const Value t98384[] = {get(t_50653, NM(2585), SITE(64766))}; call(G.litres_90, undefined, t98384, uint32_t(1)); }), ({ const Value t98385 = G.U_21; ({ const Value t98386[] = {TX(5326)}; invoke(t98385, NM(91), SITE(64767), t98386, uint32_t(1)); }); }), (truthy(dry6_50657) ? get(G.C_30, NM(32), SITE(64768)) : get(G.C_30, NM(39), SITE(64769))), TX(2901)})}) : Value(array()))); Value{t98377}; });
}
// bigSpeed 765
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value x_50665 = c[0]; Value t_50666 = c[1]; Value l_50667 = c[2]; Value y_50668 = c[3]; Value small11_50669 = c[4]; Value gear_50670 = c[5]; 
Value X_50671 = l_50667;
if (truthy(gear_50670)) {
{
(void)({ Value t98396 = (equal(get(t_50666, NM(38), SITE(64773)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50666, NM(38), SITE(64772))) ? TX(18) : get(t_50666, NM(38), SITE(64771)))); Value t98397 = add(X_50671, Value(7.0)); Value t98398 = ({ const Value t98395[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98395, uint32_t(2)); }); f4(x_50665, t98396, t98397, y_50668, t98398, get(G.C_30, NM(211), SITE(64774)), TX(11)); });
(void)(X_50671 = add(X_50671, Value(21.0)));
}
}
(void)({ const Value t98400 = ({ const Value t98399[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98399, uint32_t(2)); }); set(x_50665, NM(26), t98400, SITE(64775)); t98400; });
Value W9_50672 = get(({ const Value t98401 = x_50665; ({ const Value t98402[] = {TX(5442)}; invoke(t98401, NM(28), SITE(64776), t98402, uint32_t(1)); }); }), NM(29), SITE(64777));
(void)({ const Value t98403 = TX(9); set(x_50665, NM(31), t98403, SITE(64778)); t98403; });
(void)({ const Value t98404 = get(G.C_30, NM(39), SITE(64779)); set(x_50665, NM(27), t98404, SITE(64780)); t98404; });
(void)({ const Value t98405 = x_50665; ({ const Value t98406[] = {Value(toStr(Value(Jround(({ double t98408 = std::fabs(num(({ const Value t98407 = get(t_50666, NM(1991), SITE(64781)); truthy(t98407) ? t98407 : Value(0.0); }))); (t98408 * num(get(G.U_21, NM(152), SITE(64782)))); }))))), add(X_50671, W9_50672), y_50668}; invoke(t98405, NM(33), SITE(64783), t98406, uint32_t(3)); }); });
(void)({ const Value t98409 = TX(13); set(x_50665, NM(31), t98409, SITE(64784)); t98409; });
(void)({ const Value t98411 = ({ const Value t98410[] = {Value((truthy(small11_50669) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98410, uint32_t(2)); }); set(x_50665, NM(26), t98411, SITE(64785)); t98411; });
(void)({ const Value t98412 = get(G.C_30, NM(211), SITE(64786)); set(x_50665, NM(27), t98412, SITE(64787)); t98412; });
(void)({ const Value t98413 = x_50665; ({ const Value t98414[] = {get(G.U_21, NM(126), SITE(64788)), add(add(X_50671, W9_50672), Value(4.0)), y_50668}; invoke(t98413, NM(33), SITE(64789), t98414, uint32_t(3)); }); });
return ({ Value t98417 = add(add(X_50671, W9_50672), Value(4.0)); add(t98417, get(({ const Value t98415 = x_50665; ({ const Value t98416[] = {get(G.U_21, NM(126), SITE(64790))}; invoke(t98415, NM(28), SITE(64791), t98416, uint32_t(1)); }); }), NM(29), SITE(64792))); });
}
// at 980
Value w7074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50820 = c[0]; 
Value k_50821 = element(c2_50820, 0.0);
return ({ const Value t98735 = G.GROUPED_118; ({ const Value t98736[] = {((equal(k_50821, TX(5227)) || equal(k_50821, TX(1663))) ? TX(2680) : k_50821)}; invoke(t98735, NM(229), SITE(65017), t98736, uint32_t(1)); }); });
}
// function 1771
Value w7179(const Call& c) { (void)c;   const Value p_51396 = c.fn->held_()[0];  Value n3_51400 = c[0]; Value i_51401 = c[1]; 
double x_51402 = ((-99.0) + (num(i_51401) * 66.0));
(void)({ const Value t99939 = p_51396; ({ const Value t99940[] = {Value((x_51402 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(676), TX(5622)}; invoke(t99939, NM(476), SITE(66036), t99940, uint32_t(7)); }); });
(void)({ const Value t99941 = p_51396; ({ const Value t99942[] = {n3_51400, Value(x_51402), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1309), {Value(5.6), Value(44.0)})}; invoke(t99941, NM(440), SITE(66037), t99942, uint32_t(6)); }); });
{ double k_51403 = 0.0;
for (; (k_51403 <= 5.0); (k_51403 = (k_51403 + 1.0))) {
(void)({ const Value t99944 = p_51396; ({ const Value t99945[] = {((less(i_51401, Value(3.0), 0) && (k_51403 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51402 - 20.0) + (k_51403 * 8.0))), Value(81.0), Value(((x_51402 - 20.0) + (k_51403 * 8.0))), Value((truthy(Jmod(k_51403, 5.0)) ? 77.5 : 75.0))}; invoke(t99944, NM(49), SITE(66038), t99945, uint32_t(6)); }); });
} }
return undefined;
}
// back 2348
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_51676 = c[0]; Value S44_51677 = c[1]; Value D11_51678 = c[2]; 
Value W9_51679 = TX(5822); Value st6_51680 = made(SHAPE(1321), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t100749 = p_51676; ({ const Value t100750[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t100751 = p_51676; ({ const Value t100752[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(676)}; invoke(t100751, NM(335), SITE(66504), t100752, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100749, NM(581), SITE(66505), t100750, uint32_t(5)); }); });
(void)({ const Value t100753 = p_51676; ({ const Value t100754[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t100753, NM(581), SITE(66506), t100754, uint32_t(5)); }); });
for (Walk t100755(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t100755.next();) { const Value t100756 = listOf(t100755.now()); Value X_51681 = element(t100756, 0.0); Value y_51682 = element(t100756, 1.0); Value r4_51683 = element(t100756, 2.0);
{
(void)({ const Value t100757 = p_51676; ({ const Value t100758[] = {X_51681, y_51682, add(r4_51683, Value(2.0)), TX(5517)}; invoke(t100757, NM(349), SITE(66507), t100758, uint32_t(4)); }); });
(void)({ const Value t100759 = p_51676; ({ const Value t100760[] = {X_51681, y_51682, r4_51683, TX(5826), TX(5827)}; invoke(t100759, NM(914), SITE(66508), t100760, uint32_t(5)); }); });
(void)({ const Value t100761 = p_51676; ({ const Value t100762[] = {X_51681, y_51682, Value((num(r4_51683) - 0.6)), Value(0.8), TX(5828)}; invoke(t100761, NM(48), SITE(66509), t100762, uint32_t(5)); }); });
}
}
(void)({ const Value t100763 = p_51676; ({ const Value t100764[] = {S44_51677, Value(58.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51679, W9_51679, W9_51679}), TX(5558)})}; invoke(t100763, NM(2733), SITE(66510), t100764, uint32_t(3)); }); });
(void)({ const Value t100765 = p_51676; ({ const Value t100766[] = {S44_51677, get(S44_51677, NM(24), SITE(66511)), get(S44_51677, NM(130), SITE(66512)), Value(57.0), Value(3.2), TX(5829)}; invoke(t100765, NM(1112), SITE(66513), t100766, uint32_t(6)); }); });
(void)({ const Value t100767 = p_51676; ({ const Value t100768[] = {S44_51677, Value(41.0), Value(13.0), W9_51679, made(SHAPE(1296), {st6_51680, TX(5830)})}; invoke(t100767, NM(2734), SITE(66514), t100768, uint32_t(5)); }); });
(void)({ const Value t100769 = p_51676; ({ const Value t100770[] = {add(add(TX(5534), get(S44_51677, NM(2735), SITE(66515))), TX(2828)), Value((-98.0)), Value(42.0), Value(6.6), W9_51679, made(SHAPE(1299), {Value(46.0)})}; invoke(t100769, NM(440), SITE(66516), t100770, uint32_t(6)); }); });
(void)({ const Value t100771[] = {p_51676, Value(28.0), Value(2.0), Value(58.0), f7149(D11_51678, TOP17_51221, bodyOf3_51211), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(8.4), st6_51680, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51229, undefined, t100771, uint32_t(6)); });
(void)({ const Value t100772 = p_51676; ({ const Value t100773[] = {get(U2_51210, NM(126), SITE(66517)), Value(28.0), Value((-17.0)), Value(6.6), W9_51679}; invoke(t100772, NM(440), SITE(66518), t100773, uint32_t(5)); }); });
for (Walk t100774(get(self, NM(1253), SITE(66519))); t100774.next();) { const Value t100775 = listOf(t100774.now()); Value X_51684 = element(t100775, 0.0); Value y_51685 = element(t100775, 1.0); Value n3_51686 = element(t100775, 2.0); Value l_51687 = element(t100775, 3.0); Value r4_51688 = element(t100775, 4.0);
{
(void)({ const Value t100776 = p_51676; ({ const Value t100777[] = {X_51684, y_51685, Value(32.0), TX(5517)}; invoke(t100776, NM(349), SITE(66520), t100777, uint32_t(4)); }); });
(void)({ const Value t100778 = p_51676; ({ const Value t100779[] = {X_51684, y_51685, Value(30.4), TX(5826), TX(5827)}; invoke(t100778, NM(914), SITE(66521), t100779, uint32_t(5)); }); });
{ double k_51689 = 0.0;
for (; (k_51689 <= 4.0); (k_51689 = (k_51689 + 1.0))) {
{
Value w_51690 = ({ const Value t100781[] = {Value(((-60.0) + (k_51689 * 30.0)))}; call(clk2_51199, undefined, t100781, uint32_t(1)); }); double c2_51691 = std::cos(num(w_51690)); double s2_51692 = std::sin(num(w_51690)); bool hot3_51693 = (equal(n3_51686, TX(5492)) ? (k_51689 == 4.0) : (k_51689 == 0.0));
(void)({ const Value t100782 = p_51676; ({ const Value t100783[] = {(hot3_51693 ? TX(5558) : W9_51679), Value((truthy(Jmod(k_51689, 2.0)) ? 1.1 : 2.2)), add(X_51684, Value((c2_51691 * 27.0))), add(add(y_51685, Value(4.0)), Value((s2_51692 * 27.0))), add(X_51684, Value((c2_51691 * 20.0))), add(add(y_51685, Value(4.0)), Value((s2_51692 * 20.0)))}; invoke(t100782, NM(49), SITE(66522), t100783, uint32_t(6)); }); });
}
} }
(void)({ const Value t100784 = p_51676; ({ const Value t100785[] = {l_51687, Value((num(X_51684) - 20.0)), add(y_51685, Value(12.0)), Value(7.0), W9_51679, st6_51680}; invoke(t100784, NM(2732), SITE(66523), t100785, uint32_t(6)); }); });
(void)({ const Value t100786 = p_51676; ({ const Value t100787[] = {r4_51688, add(X_51684, Value(20.0)), add(y_51685, Value(12.0)), Value(7.0), W9_51679, st6_51680}; invoke(t100786, NM(2732), SITE(66524), t100787, uint32_t(6)); }); });
(void)({ const Value t100788 = p_51676; ({ const Value t100789[] = {n3_51686, X_51684, add(y_51685, Value(19.0)), Value(6.0), W9_51679, made(SHAPE(1299), {Value(28.0)})}; invoke(t100788, NM(440), SITE(66525), t100789, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2547
Value w7234(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value clk2_51199 = c.fn->held_()[3]; const Value clamp64_51201 = c.fn->held_()[4]; const Value SANS3_51213 = c.fn->held_()[5]; const Value SOFT11_51217 = c.fn->held_()[6]; const Value U2_51210 = c.fn->held_()[7];  Value p_51808 = c[0]; Value S44_51809 = c[1]; Value D11_51810 = c[2]; Value v_51811 = c[3]; 
Value t_51812 = get(v_51811, NM(174), SITE(66684)); Value N8_51813 = TX(5873); const Value t101050 = listOf(get(self, NM(207), SITE(66685))); Value l_51814 = element(t101050, 0.0); Value m3_51815 = element(t101050, 1.0); Value q2_51816 = element(t101050, 2.0); const Value t101051 = listOf(get(self, NM(329), SITE(66686))); Value a2_51817 = element(t101051, 0.0); Value b_51818 = element(t101051, 1.0); Value r4_51819 = element(t101051, 2.0);
(void)({ const Value t101057 = listed({listed({TX(5833), ({ const Value t101052 = get(v_51811, NM(220), SITE(66687)); !truthy(t101052) ? t101052 : Value(!truthy(get(t_51812, NM(2532), SITE(66688)))); })}), listed({TX(5833), ({ const Value t101055 = ({ const Value t101053 = get(v_51811, NM(220), SITE(66689)); !truthy(t101053) ? t101053 : get(t_51812, NM(2532), SITE(66690)); }); !truthy(t101055) ? t101055 : Value(less(({ const Value t101054 = get(t_51812, NM(2695), SITE(66691)); truthy(t101054) ? t101054 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101056 = get(v_51811, NM(220), SITE(66692)); !truthy(t101056) ? t101056 : Value(!!truthy(get(t_51812, NM(2696), SITE(66693)))); })}), listed({TX(5833), Value(!!truthy(get(t_51812, NM(1512), SITE(66694))))})}); ({ const Value t101058[] = {Value(function(w7235, "", 2, {p_51808}, 2))}; invoke(t101057, NM(21), SITE(66695), t101058, uint32_t(1)); }); });
(void)({ const Value t101062 = listed({listed({({ const Value t101059[] = {t_51812}; call(water5_51204, undefined, t101059, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101060[] = {t_51812, D11_51810}; call(fuel2_51205, undefined, t101060, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101061[] = {t_51812}; call(oilP2_51202, undefined, t101061, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101063[] = {Value(function(w7236, "", 1, {clk2_51199, clamp64_51201, p_51808, N8_51813, l_51814, q2_51816, m3_51815}, 2))}; invoke(t101062, NM(21), SITE(66696), t101063, uint32_t(1)); }); });
(void)({ Value t101064 = get(v_51811, NM(1110), SITE(66697)); f7148(p_51808, t101064, a2_51817, add(b_51818, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51217); });
(void)({ const Value t101065 = p_51808; ({ const Value t101066[] = {get(v_51811, NM(38), SITE(66698)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101067 = v_51811; ({ const Value t101068[] = {TX(5863), TX(5874)}; invoke(t101067, NM(190), SITE(66699), t101068, uint32_t(2)); }); }), ({ Obj* t101069 = object(2); copyInto(t101069, SANS3_51213); t101069->put(NM(1960), Value(18.0)); Value{t101069}; })}; invoke(t101065, NM(2732), SITE(66700), t101066, uint32_t(6)); }); });
for (Walk t101070(listed({listed({a2_51817, b_51818, ({ const Value t101072[] = {Value(((-132.0) + (264.0 * num(f7153(v_51811, Value(400.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101072, uint32_t(1)); }), Value((num(r4_51819) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101073 = p_51808; ({ const Value t101074[] = {S44_51809, get(v_51811, NM(0), SITE(66701))}; invoke(t101073, NM(1502), SITE(66702), t101074, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101070.next();) { const Value t101071 = listOf(t101070.now()); Value X_51826 = element(t101071, 0.0); Value y_51827 = element(t101071, 1.0); Value w_51828 = element(t101071, 2.0); Value n3_51829 = element(t101071, 3.0); Value h4_51830 = element(t101071, 4.0);
{
(void)({ const Value t101075 = p_51808; ({ const Value t101076[] = {X_51826, y_51827, w_51828, TX(5537), n3_51829, Value(3.6), N8_51813, Value(10.0)}; invoke(t101075, NM(1512), SITE(66703), t101076, uint32_t(8)); }); });
(void)({ const Value t101077 = p_51808; ({ const Value t101078[] = {X_51826, y_51827, h4_51830, TX(676)}; invoke(t101077, NM(349), SITE(66704), t101078, uint32_t(4)); }); });
(void)({ const Value t101079 = p_51808; ({ const Value t101080[] = {X_51826, y_51827, h4_51830, Value(1.0), TX(4416)}; invoke(t101079, NM(48), SITE(66705), t101080, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3367
Value w7307(const Call& c) { (void)c;     Value r4_52329 = c[0]; 
return Value((std::ceil(((num(r4_52329) * 1.05) / 1000.0)) * 1000.0));
}
// live 5155
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value p_53144 = c[0]; Value S44_53145 = c[1]; Value D11_53146 = c[2]; Value v_53147 = c[3]; 
(void)({ const Value t103998 = p_53144; ({ const Value t103999[] = {get(v_53147, NM(38), SITE(68489)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104000 = v_53147; ({ const Value t104001[] = {TX(6210), TX(6211)}; invoke(t104000, NM(190), SITE(68490), t104001, uint32_t(2)); }); }), ({ Obj* t104002 = object(2); copyInto(t104002, G.SQUARE_169); t104002->put(NM(1960), Value(27.0)); Value{t104002}; })}; invoke(t103998, NM(2732), SITE(68491), t103999, uint32_t(6)); }); });
(void)({ const Value t104003 = p_53144; ({ const Value t104004[] = {get(v_53147, NM(1110), SITE(68492)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104005 = object(3); copyInto(t104005, G.SQUARE_169); t104005->put(NM(174), Value(0.15)); t104005->put(NM(1960), Value(37.0)); Value{t104005}; })}; invoke(t104003, NM(2732), SITE(68493), t104004, uint32_t(6)); }); });
(void)({ const Value t104006 = p_53144; ({ const Value t104007[] = {get(v_53147, NM(2740), SITE(68494)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1344), {Value(700.0), Value(20.0)})}; invoke(t104006, NM(39), SITE(68495), t104007, uint32_t(6)); }); });
(void)({ const Value t104008 = p_53144; ({ const Value t104009[] = {Value(0.0), Value(1.0), ({ const Value t104010 = p_53144; ({ const Value t104011[] = {S44_53145, get(v_53147, NM(0), SITE(68496))}; invoke(t104010, NM(1502), SITE(68497), t104011, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104008, NM(1512), SITE(68498), t104009, uint32_t(8)); }); });
(void)({ const Value t104012 = p_53144; ({ const Value t104013[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104012, NM(349), SITE(68499), t104013, uint32_t(4)); }); });
(void)({ const Value t104014 = p_53144; ({ const Value t104015[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104014, NM(48), SITE(68500), t104015, uint32_t(5)); }); });
return undefined;
}
// live 5839
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value p_53420 = c[0]; Value S44_53421 = c[1]; Value D11_53422 = c[2]; Value v_53423 = c[3]; 
(void)({ const Value t105062 = p_53420; ({ const Value t105063[] = {get(v_53423, NM(38), SITE(69159)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105064 = v_53423; ({ const Value t105065[] = {TX(6418), TX(5709)}; invoke(t105064, NM(190), SITE(69160), t105065, uint32_t(2)); }); }), ({ Obj* t105066 = object(2); copyInto(t105066, G.AIR2_171); t105066->put(NM(1960), Value(16.0)); Value{t105066}; })}; invoke(t105062, NM(2732), SITE(69161), t105063, uint32_t(6)); }); });
(void)({ const Value t105067 = p_53420; ({ const Value t105068[] = {get(v_53423, NM(1110), SITE(69162)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105069 = object(2); copyInto(t105069, G.AIR2_171); t105069->put(NM(1960), Value(46.0)); Value{t105069}; })}; invoke(t105067, NM(2732), SITE(69163), t105068, uint32_t(6)); }); });
(void)({ const Value t105070 = p_53420; ({ const Value t105071[] = {get(v_53423, NM(2740), SITE(69164)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1299), {Value(23.0)})}; invoke(t105070, NM(39), SITE(69165), t105071, uint32_t(6)); }); });
(void)({ const Value t105072 = p_53420; ({ const Value t105073[] = {Value(0.0), Value((-11.0)), ({ const Value t105074 = p_53420; ({ const Value t105075[] = {S44_53421, get(v_53423, NM(0), SITE(69166))}; invoke(t105074, NM(1502), SITE(69167), t105075, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105072, NM(1512), SITE(69168), t105073, uint32_t(8)); }); });
(void)({ const Value t105076 = p_53420; ({ const Value t105077[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105076, NM(349), SITE(69169), t105077, uint32_t(4)); }); });
(void)({ const Value t105078 = p_53420; ({ const Value t105079[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105078, NM(349), SITE(69170), t105079, uint32_t(4)); }); });
return undefined;
}
// back 5956
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value p_53464 = c[0]; Value S44_53465 = c[1]; 
(void)({ const Value t105209 = p_53464; ({ const Value t105210[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105209, NM(581), SITE(69253), t105210, uint32_t(5)); }); });
(void)({ const Value t105211 = p_53464; ({ const Value t105212[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105211, NM(581), SITE(69254), t105212, uint32_t(3)); }); });
(void)({ const Value t105213 = p_53464; ({ const Value t105214[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105213, NM(349), SITE(69255), t105214, uint32_t(4)); }); });
(void)({ const Value t105215 = p_53464; ({ const Value t105216[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105215, NM(914), SITE(69256), t105216, uint32_t(5)); }); });
(void)({ const Value t105217 = p_53464; ({ const Value t105218[] = {S44_53465, Value(85.0), made(SHAPE(1341), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105217, NM(2733), SITE(69257), t105218, uint32_t(3)); }); });
(void)({ const Value t105219 = p_53464; ({ const Value t105220[] = {S44_53465, get(S44_53465, NM(24), SITE(69258)), get(S44_53465, NM(130), SITE(69259)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105219, NM(1112), SITE(69260), t105220, uint32_t(6)); }); });
(void)({ const Value t105221 = p_53464; ({ const Value t105222[] = {S44_53465, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1296), {({ Obj* t105223 = object(2); copyInto(t105223, G.SANS_166); t105223->put(NM(174), Value(0.14)); Value{t105223}; }), TX(6450)})}; invoke(t105221, NM(2734), SITE(69261), t105222, uint32_t(5)); }); });
(void)({ const Value t105224 = p_53464; ({ const Value t105225[] = {add(TX(5584), get(S44_53465, NM(2735), SITE(69262))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105224, NM(440), SITE(69263), t105225, uint32_t(5)); }); });
for (Walk t105226(listed({listed({Value(55.0), TX(1387)}), listed({Value(105.0), TX(1827)})})); t105226.next();) { const Value t105227 = listOf(t105226.now()); Value px3_53466 = element(t105227, 0.0); Value a2_53467 = element(t105227, 1.0);
{
double y_53468 = (equal(px3_53466, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53469 = 24.0;
(void)({ const Value t105228 = p_53464; ({ const Value t105229[] = {px3_53466, Value(y_53468), Value(r4_53469), TX(6444)}; invoke(t105228, NM(349), SITE(69264), t105229, uint32_t(4)); }); });
(void)({ const Value t105230 = p_53464; ({ const Value t105231[] = {px3_53466, Value(y_53468), Value((r4_53469 - 1.2)), TX(6445), TX(6446)}; invoke(t105230, NM(914), SITE(69265), t105231, uint32_t(5)); }); });
{ double i_53470 = 0.0;
for (; (i_53470 <= 4.0); (i_53470 = (i_53470 + 1.0))) {
{
Value q2_53471 = ({ const Value t105233[] = {Value(((-70.0) + (i_53470 * 35.0)))}; call(G.clk_137, undefined, t105233, uint32_t(1)); }); double c2_53472 = std::cos(num(q2_53471)); double s2_53473 = std::sin(num(q2_53471));
(void)({ const Value t105234 = p_53464; ({ const Value t105235[] = {(equal(px3_53466, Value(55.0)) ? ((i_53470 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53470) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53470, 2.0)) ? 1.2 : 2.2)), add(px3_53466, Value((c2_53472 * 20.6))), Value(((y_53468 + 5.0) + (s2_53473 * 20.6))), add(px3_53466, Value((c2_53472 * 15.0))), Value(((y_53468 + 5.0) + (s2_53473 * 15.0)))}; invoke(t105234, NM(49), SITE(69266), t105235, uint32_t(6)); }); });
}
} }
(void)({ const Value t105236 = p_53464; ({ const Value t105237[] = {(equal(px3_53466, Value(55.0)) ? TX(5494) : TX(5491)), px3_53466, Value((y_53468 + 15.0)), Value(7.6), TX(6447), made(SHAPE(185), {Value(6.4)})}; invoke(t105236, NM(440), SITE(69267), t105237, uint32_t(6)); }); });
}
}
(void)({ const Value t105238 = p_53464; ({ const Value t105239[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105238, NM(476), SITE(69268), t105239, uint32_t(8)); }); });
(void)({ const Value t105240 = p_53464; ({ const Value t105241[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105240, NM(49), SITE(69269), t105241, uint32_t(6)); }); });
return undefined;
}
// on 7590
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value p_54342 = c[0]; Value v_54343 = c[1]; 
(void)({ const Value t107496 = p_54342; ({ const Value t107497[] = {TX(650), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54343, NM(710), SITE(71134)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107496, NM(1622), SITE(71135), t107497, uint32_t(5)); }); });
(void)({ const Value t107498 = p_54342; ({ const Value t107499[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107498, NM(120), SITE(71136), t107499, uint32_t(5)); }); });
(void)({ const Value t107500 = p_54342; ({ const Value t107501[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107502[] = {get(v_54343, NM(710), SITE(71137))}; call(G.clamp3_188, undefined, t107502, uint32_t(1)); })))), Value(0.84), (less(get(v_54343, NM(710), SITE(71138)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107500, NM(120), SITE(71139), t107501, uint32_t(5)); }); });
return undefined;
}
// on 7932
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value p_54455 = c[0]; Value v_54456 = c[1]; Value t_54457 = c[2]; Value c2_54458 = c[3]; 
Value I2_54459 = TX(6754); Value x_54460 = get(p_54455, NM(7), SITE(71305));
if (truthy(get(c2_54458, NM(158), SITE(71306)))) {
{
(void)({ const Value t107701 = x_54460; invoke(t107701, NM(119), SITE(71307), nullptr, uint32_t(0)); });
(void)({ const Value t107702 = x_54460; ({ const Value t107703[] = {Value((-7.7)), Value(3.6)}; invoke(t107702, NM(326), SITE(71308), t107703, uint32_t(2)); }); });
(void)({ const Value t107704 = x_54460; ({ const Value t107705[] = {Value((-7.7)), Value((-0.4))}; invoke(t107704, NM(276), SITE(71309), t107705, uint32_t(2)); }); });
(void)({ const Value t107706 = x_54460; ({ const Value t107707[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t107706, NM(327), SITE(71310), t107707, uint32_t(4)); }); });
(void)({ const Value t107708 = x_54460; ({ const Value t107709[] = {Value(5.1), Value((-3.2))}; invoke(t107708, NM(276), SITE(71311), t107709, uint32_t(2)); }); });
(void)({ const Value t107710 = x_54460; ({ const Value t107711[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t107710, NM(327), SITE(71312), t107711, uint32_t(4)); }); });
(void)({ const Value t107712 = x_54460; ({ const Value t107713[] = {Value(7.7), Value(3.6)}; invoke(t107712, NM(276), SITE(71313), t107713, uint32_t(2)); }); });
(void)({ const Value t107714 = x_54460; invoke(t107714, NM(277), SITE(71314), nullptr, uint32_t(0)); });
(void)({ const Value t107715 = get(c2_54458, NM(158), SITE(71315)); set(x_54460, NM(27), t107715, SITE(71316)); t107715; });
(void)({ const Value t107716 = x_54460; invoke(t107716, NM(204), SITE(71317), nullptr, uint32_t(0)); });
}
}
Value f3_54461 = ({ const Value t107717[] = {Value(((({ Value t107718 = get(v_54456, NM(0), SITE(71318)); (num(t107718) / num(get(v_54456, NM(24), SITE(71319)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t107717, uint32_t(1)); });
{ double i_54462 = 0.0;
for (; (i_54462 < 9.0); (i_54462 = (i_54462 + 1.0))) {
{
double a2_54463 = (M_PI * (0.12 + (0.095 * i_54462)));
if (({ double t107720 = (num(f3_54461) * 9.0); (t107720 > i_54462); })) {
(void)({ const Value t107721 = p_54455; ({ const Value t107722[] = {Value(((-std::cos(a2_54463)) * 9.0)), Value((1.6 - (std::sin(a2_54463) * 7.6))), Value(0.46), ((i_54462 < 4.0) ? TX(6757) : ((i_54462 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t107721, NM(349), SITE(71320), t107722, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t107723[] = {p_54455, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t107724 = get(v_54456, NM(0), SITE(71321)); (num(t107724) / num(get(v_54456, NM(130), SITE(71322)))); })), I2_54459, TX(6759)}; call(G.bar_214, undefined, t107723, uint32_t(8)); });
(void)({ const Value t107725 = p_54455; ({ const Value t107726[] = {get(v_54456, NM(38), SITE(71323)), Value(0.0), Value(1.0), Value(2.9), I2_54459}; invoke(t107725, NM(2665), SITE(71324), t107726, uint32_t(5)); }); });
(void)({ const Value t107727 = p_54455; ({ const Value t107728[] = {({ const Value t107729 = G.U_21; ({ const Value t107730[] = {TX(5299), get(v_54456, NM(1592), SITE(71325))}; invoke(t107729, NM(2665), SITE(71326), t107730, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54459}; invoke(t107727, NM(2665), SITE(71327), t107728, uint32_t(5)); }); });
(void)({ const Value t107731 = p_54455; ({ const Value t107732[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54459}; invoke(t107731, NM(2777), SITE(71328), t107732, uint32_t(5)); }); });
(void)({ const Value t107733 = p_54455; ({ const Value t107734[] = {({ const Value t107735 = G.U_21; ({ const Value t107736[] = {TX(5299), get(v_54456, NM(2533), SITE(71329))}; invoke(t107735, NM(2665), SITE(71330), t107736, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54459}; invoke(t107733, NM(2665), SITE(71331), t107734, uint32_t(5)); }); });
(void)({ const Value t107737 = p_54455; ({ const Value t107738[] = {TX(4146), Value(4.9), Value(2.4), Value(0.8), I2_54459}; invoke(t107737, NM(2777), SITE(71332), t107738, uint32_t(5)); }); });
return undefined;
}
// function 8340
Value w7774(const Call& c) { (void)c;   Box* list5_54692 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54685 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54721 = c[0]; Value i_54722 = c[1]; 
return Value(((!truthy(i_54722) || ({ double t108343 = std::fabs(({ Value t108339 = element(a2_54721, 1.0); (num(t108339) - num(element(({ Value t108338 = list5_54692->v; element(t108338, (num(i_54722) - 1.0)); }), 1.0))); })); (t108343 > ({ double t108342 = (num(({ Value t108341 = element(a2_54721, 3.0); add(t108341, element(({ Value t108340 = list5_54692->v; element(t108340, (num(i_54722) - 1.0)); }), 3.0)); })) / 2.0); (t108342 + (num(h4_54685->v) * 0.34)); })); })) || ({ double t108346 = std::fabs(({ Value t108345 = element(a2_54721, 2.0); (num(t108345) - num(element(({ Value t108344 = list5_54692->v; element(t108344, (num(i_54722) - 1.0)); }), 2.0))); })); (t108346 > (num(h4_54685->v) * 1.2)); })));
}
// step 8415
Value w7783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54800 = c[0]; Value dt_54801 = c[1]; 
Value on14_54802 = ({ const Value t108463[] = {t_54800}; call(G.lit_238, undefined, t108463, uint32_t(1)); });
if (truthy(get(self, NM(1390), SITE(72024)))) {
{
(void)({ const Value t108464 = on14_54802; set(self, NM(220), t108464, SITE(72025)); t108464; });
}
} else {
if (truthy(({ const Value t108465 = on14_54802; !truthy(t108465) ? t108465 : Value(!truthy(get(self, NM(220), SITE(72026)))); }))) {
(void)({ const double t108466 = 1.5; set(self, NM(665), Value(t108466), SITE(72027)); t108466; });
}
}
(void)({ const Value t108467 = on14_54802; set(self, NM(220), t108467, SITE(72028)); t108467; });
if (less(get(self, NM(665), SITE(72029)), Value(0.0), 1)) {
(void)({ const Value t108468 = self; const Value t108470 = get(t108468, NM(665), SITE(72030)); const double t108471 = (num(t108470) - num(dt_54801)); set(t108468, NM(665), Value(t108471), SITE(72031)); t108471; });
}
double sw_54803 = (less(get(self, NM(665), SITE(72033)), Value(0.3), 1) ? std::sin((num(({ const Value t108472[] = {Value(((1.5 - num(get(self, NM(665), SITE(72032)))) / 1.2))}; call(G.clamp3_188, undefined, t108472, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_54804 = ({ const Value t108473 = get(self, NM(1390), SITE(72034)); truthy(t108473) ? t108473 : Value(less(dt_54801, Value(0.3), 1)); });
(void)({ const double t108474 = 0.0; set(self, NM(1390), Value(t108474), SITE(72035)); t108474; });
(void)({ const Value t108475 = self; const Value t108477 = get(t108475, NM(474), SITE(72036)); const Value t108478 = add(t108477, Value(((std::fabs(num(({ const Value t108479 = get(t_54800, NM(1991), SITE(72037)); truthy(t108479) ? t108479 : Value(0.0); }))) * num(dt_54801)) / 3600.0))); set(t108475, NM(474), t108478, SITE(72038)); t108478; });
Value v_54805 = get(self, NM(296), SITE(72039));
for (Walk t108480(get(self, NM(207), SITE(72040))); t108480.next();) { Value c2_54808 = t108480.now();
{
if (!truthy(get(c2_54808, NM(296), SITE(72041)))) {
continue;
}
if (truthy(get(c2_54808, NM(2176), SITE(72042)))) {
{
bool wheel6_54809 = (equal(get(c2_54808, NM(152), SITE(72043)), TX(5465)) && equal(get(c2_54808, NM(2729), SITE(72044)), TX(5482)));
Value aim3_54810 = (truthy(({ const Value t108483 = on14_54802; truthy(t108483) ? t108483 : Value(wheel6_54809); })) ? ({ const Value t108481 = c2_54808; ({ const Value t108482[] = {t_54800}; invoke(t108481, NM(296), SITE(72045), t108482, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108484 = get(c2_54808, NM(665), SITE(72046)); !truthy(t108484) ? t108484 : Value(sw_54803); }))) {
(void)(aim3_54810 = Value(({ Value t108485 = aim3_54810; Jmax(num(t108485), (sw_54803 * num(get(c2_54808, NM(320), SITE(72047))))); })));
}
(void)(aim3_54810 = Value(({ Value t108486 = aim3_54810; Jmin(num(t108486), (num(get(c2_54808, NM(320), SITE(72048))) * 1.02)); })));
if (truthy(quick2_54804)) {
{
(void)({ const Value t108487 = aim3_54810; set(c2_54808, NM(2779), t108487, SITE(72049)); t108487; });
(void)({ const double t108488 = 0.0; set(c2_54808, NM(1190), Value(t108488), SITE(72050)); t108488; });
}
} else {
{
const Value t108491 = listOf(({ const Value t108490 = ({ Value t108489 = G.MOVE2_206; element(t108489, get(c2_54808, NM(2729), SITE(72051))); }); truthy(t108490) ? t108490 : get(G.MOVE2_206, NM(366), SITE(72052)); })); Value q2_54811 = element(t108491, 0.0); Value z_54812 = element(t108491, 1.0); double m3_54813 = std::ceil((Jmin(num(dt_54801), 0.1) / 0.008)); double e_54814 = (Jmin(num(dt_54801), 0.1) / m3_54813);
{ double i_54815 = 0.0;
for (; (i_54815 < m3_54813); (i_54815 = (i_54815 + 1.0))) {
{
(void)({ const Value t108493 = c2_54808; const Value t108495 = get(t108493, NM(1190), SITE(72053)); const Value t108496 = add(t108495, Value((({ double t108500 = ({ double t108498 = (num(q2_54811) * num(q2_54811)); (t108498 * ({ Value t108497 = aim3_54810; (num(t108497) - num(get(c2_54808, NM(2779), SITE(72054)))); })); }); (t108500 - ({ double t108499 = ((2.0 * num(z_54812)) * num(q2_54811)); (t108499 * num(get(c2_54808, NM(1190), SITE(72055)))); })); }) * e_54814))); set(t108493, NM(1190), t108496, SITE(72056)); t108496; });
(void)({ const Value t108501 = c2_54808; const Value t108503 = get(t108501, NM(2779), SITE(72057)); const Value t108504 = add(t108503, Value((num(get(c2_54808, NM(1190), SITE(72058))) * e_54814))); set(t108501, NM(2779), t108504, SITE(72059)); t108504; });
}
} }
if (!(std::fabs(num(get(c2_54808, NM(2779), SITE(72060)))) < 1000000.0)) {
{
(void)({ const Value t108505 = aim3_54810; set(c2_54808, NM(2779), t108505, SITE(72061)); t108505; });
(void)({ const double t108506 = 0.0; set(c2_54808, NM(1190), Value(t108506), SITE(72062)); t108506; });
}
}
}
}
}
} else {
{
Value aim3_54816 = (truthy(on14_54802) ? ({ const Value t108507[] = {({ const Value t108508 = c2_54808; ({ const Value t108509[] = {t_54800, get(self, NM(2431), SITE(72063))}; invoke(t108508, NM(296), SITE(72064), t108509, uint32_t(2)); }); }), element(get(c2_54808, NM(103), SITE(72065)), 0.0), element(get(c2_54808, NM(103), SITE(72066)), 1.0)}; call(G.clamp3_188, undefined, t108507, uint32_t(3)); }) : ({ const Value t108510 = get(c2_54808, NM(723), SITE(72067)); !t108510.none() ? t108510 : element(get(c2_54808, NM(103), SITE(72068)), 0.0); }));
if (truthy(({ const Value t108511 = get(c2_54808, NM(665), SITE(72069)); !truthy(t108511) ? t108511 : Value(sw_54803); }))) {
(void)(aim3_54816 = Value(({ Value t108513 = aim3_54816; Jmax(num(t108513), num(({ const Value t108512[] = {element(get(c2_54808, NM(103), SITE(72070)), 0.0), element(get(c2_54808, NM(103), SITE(72071)), 1.0), Value(sw_54803)}; call(G.mix2_189, undefined, t108512, uint32_t(3)); }))); })));
}
(void)({ const Value t108517 = (truthy(quick2_54804) ? aim3_54816 : ({ Value t108516 = get(c2_54808, NM(2779), SITE(72072)); add(t108516, Value(({ double t108515 = ({ Value t108514 = aim3_54816; (num(t108514) - num(get(c2_54808, NM(2779), SITE(72073)))); }); (t108515 * Jmin(1.0, (num(dt_54801) * num(get(c2_54808, NM(806), SITE(72074)))))); }))); })); set(c2_54808, NM(2779), t108517, SITE(72075)); t108517; });
}
}
}
}
double f3_54806 = (truthy(quick2_54804) ? 1.0 : Jmin(1.0, (num(dt_54801) * 14.0)));
(void)({ const Value t108518 = v_54805; const Value t108520 = get(t108518, NM(0), SITE(72076)); const Value t108521 = add(t108520, Value((({ Value t108523 = ({ const Value t108522 = get(t_54800, NM(0), SITE(72077)); truthy(t108522) ? t108522 : Value(0.0); }); (num(t108523) - num(get(v_54805, NM(0), SITE(72078)))); }) * f3_54806))); set(t108518, NM(0), t108521, SITE(72079)); t108521; });
double s2_54807 = ({ double t108525 = std::fabs(num(({ const Value t108524 = get(t_54800, NM(1991), SITE(72080)); truthy(t108524) ? t108524 : Value(0.0); }))); (t108525 * num(get(G.U_21, NM(152), SITE(72081)))); });
if ((std::fabs((s2_54807 - num(get(v_54805, NM(1110), SITE(72082))))) > 0.62)) {
(void)({ const double t108526 = Jround(s2_54807); set(v_54805, NM(1110), Value(t108526), SITE(72083)); t108526; });
}
(void)({ const Value t108527 = (equal(get(t_54800, NM(38), SITE(72086)), Value((-1.0))) ? TX(17) : (!truthy(get(t_54800, NM(38), SITE(72085))) ? TX(18) : Value(toStr(get(t_54800, NM(38), SITE(72084)))))); set(v_54805, NM(38), t108527, SITE(72087)); t108527; });
(void)({ const Value t108529 = ({ const Value t108528 = get(t_54800, NM(2694), SITE(72088)); !t108528.none() ? t108528 : Value(20.0); }); set(v_54805, NM(1592), t108529, SITE(72089)); t108529; });
(void)({ const Value t108531 = ({ const Value t108530 = get(t_54800, NM(2533), SITE(72090)); !t108530.none() ? t108530 : Value(20.0); }); set(v_54805, NM(2533), t108531, SITE(72091)); t108531; });
(void)({ const Value t108533 = ({ const Value t108532 = get(t_54800, NM(2054), SITE(72092)); truthy(t108532) ? t108532 : Value(0.0); }); set(v_54805, NM(2054), t108533, SITE(72093)); t108533; });
(void)({ const Value t108537 = ({ const Value t108534[] = {({ const Value t108535 = get(G.KIND_205, NM(710), SITE(72094)); ({ const Value t108536[] = {t_54800, get(self, NM(2431), SITE(72095))}; invoke(t108535, NM(296), SITE(72096), t108536, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108534, uint32_t(1)); }); set(v_54805, NM(710), t108537, SITE(72097)); t108537; });
(void)({ const Value t108538 = get(self, NM(24), SITE(72098)); set(v_54805, NM(24), t108538, SITE(72099)); t108538; });
(void)({ const Value t108539 = get(self, NM(13), SITE(72100)); set(v_54805, NM(130), t108539, SITE(72101)); t108539; });
(void)({ const double t108540 = (less(get(G.U_21, NM(152), SITE(72102)), Value(1.0), 0) ? 220.0 : 350.0); set(v_54805, NM(2776), Value(t108540), SITE(72103)); t108540; });
(void)({ const Value t108541 = (less(get(t_54800, NM(2620), SITE(72106)), Value(0.0), 1) ? get(t_54800, NM(2620), SITE(72104)) : Value((num(get(self, NM(24), SITE(72105))) * 0.985))); set(v_54805, NM(2071), t108541, SITE(72107)); t108541; });
return undefined;
}
// way 8619
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72350))) ? TX(6798) : (truthy(({ const Value t108747 = ({ const Value t108746 = ({ const Value t108742 = regex(TX(6800), ""); ({ const Value t108743[] = {get(global(NM(2801), SITE(72342)), NM(662), SITE(72343))}; invoke(t108742, NM(72), SITE(72344), t108743, uint32_t(1)); }); }); !truthy(t108746) ? t108746 : ({ const Value t108744 = get(global(NM(2801), SITE(72345)), NM(2802), SITE(72346)); ({ const Value t108745[] = {TX(6801)}; invoke(t108744, NM(201), SITE(72347), t108745, uint32_t(1)); }); }); }); !truthy(t108747) ? t108747 : Value(!equal(get(global(NM(2801), SITE(72348)), NM(2803), SITE(72349)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72340)), NM(2800), SITE(72341))) ? TX(3553) : TX(2))));
}
// bush3 10071
Value f7928(double X_55469, double z_55470, double W9_55471, double H7_55472, Value col_55473, double k_55474, Value f3_55421, Value dz_55422, double sm_55437, Value PX_55423, Value PY_55424, Value world_55425, Value q2_55435, Value box11_55431, Value right2_55432, Value open11_55438, Value c2_55420, Value css12_55428) { Globals& G = *now_; 
double m3_55475 = (num(f3_55421) / num(add(Value(z_55470), dz_55422))); double sx_55476 = (sm_55437 * m3_55475); double w_55477 = (W9_55471 * m3_55475); Value x_55478 = ({ const Value t110151[] = {Value(X_55469), Value(z_55470)}; call(PX_55423, undefined, t110151, uint32_t(2)); }); Value y_55479 = ({ const Value t110152[] = {({ const Value t110153 = world_55425; ({ const Value t110154[] = {Value(X_55469)}; invoke(t110153, NM(42), SITE(73472), t110154, uint32_t(1)); }); }), Value(z_55470)}; call(PY_55424, undefined, t110152, uint32_t(2)); }); double a2_55480 = (((w_55477 / (w_55477 + sx_55476)) * num(q2_55435)) * k_55474);
if (((({ Value t110155 = add(add(x_55478, Value(w_55477)), Value(sx_55476)); less(t110155, get(box11_55431, NM(7), SITE(73473)), 0); }) || less(Value(((num(x_55478) - w_55477) - sx_55476)), right2_55432, 1)) || !truthy(({ const Value t110156[] = {Value(X_55469)}; call(open11_55438, undefined, t110156, uint32_t(1)); })))) {
return undefined;
}
double h4_55481 = (H7_55472 * m3_55475); double x02_55482 = (num(x_55478) - ((w_55477 + sx_55476) / 2.0)); Value x12_55483 = add(x_55478, Value(((w_55477 + sx_55476) / 2.0))); Value g_55484 = ({ const Value t110157 = c2_55420; ({ const Value t110158[] = {Value(x02_55482), Value(0.0), x12_55483, Value(0.0)}; invoke(t110157, NM(301), SITE(73474), t110158, uint32_t(4)); }); }); Value e_55485 = ({ const Value t110159[] = {Value((sx_55476 / (w_55477 + sx_55476))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110159, uint32_t(3)); });
(void)({ const Value t110160 = g_55484; ({ const Value t110161[] = {Value(0.0), ({ const Value t110162[] = {col_55473, Value(0.0)}; call(css12_55428, undefined, t110162, uint32_t(2)); })}; invoke(t110160, NM(45), SITE(73475), t110161, uint32_t(2)); }); });
(void)({ const Value t110163 = g_55484; ({ const Value t110164[] = {e_55485, ({ const Value t110165[] = {col_55473, Value(a2_55480)}; call(css12_55428, undefined, t110165, uint32_t(2)); })}; invoke(t110163, NM(45), SITE(73476), t110164, uint32_t(2)); }); });
(void)({ const Value t110166 = g_55484; ({ const Value t110167[] = {Value((1.0 - num(e_55485))), ({ const Value t110168[] = {col_55473, Value(a2_55480)}; call(css12_55428, undefined, t110168, uint32_t(2)); })}; invoke(t110166, NM(45), SITE(73477), t110167, uint32_t(2)); }); });
(void)({ const Value t110169 = g_55484; ({ const Value t110170[] = {Value(1.0), ({ const Value t110171[] = {col_55473, Value(0.0)}; call(css12_55428, undefined, t110171, uint32_t(2)); })}; invoke(t110169, NM(45), SITE(73478), t110170, uint32_t(2)); }); });
(void)({ const Value t110172 = g_55484; set(c2_55420, NM(27), t110172, SITE(73479)); t110172; });
(void)({ const Value t110173 = c2_55420; invoke(t110173, NM(119), SITE(73480), nullptr, uint32_t(0)); });
(void)({ const Value t110174 = c2_55420; ({ const Value t110175[] = {x_55478, y_55479, Value(((w_55477 + sx_55476) / 2.0)), Value(h4_55481), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110174, NM(324), SITE(73481), t110175, uint32_t(7)); }); });
(void)({ const Value t110176 = c2_55420; invoke(t110176, NM(204), SITE(73482), nullptr, uint32_t(0)); });
return undefined;
}
// ov2 11016
Value w8020(const Call& c) { (void)c;     Value x_55929 = c[0]; Value y_55930 = c[1]; Value a2_55931 = c[2]; Value t110855 = c[3]; if (t110855.undef()) t110855 = a2_55931; Value b_55932 = t110855; 
return glue({TX(89), Value((num(x_55929) - num(a2_55931))), TX(1), y_55930, TX(6902), a2_55931, TX(1), b_55932, TX(2757), add(x_55929, a2_55931), TX(1), y_55930, TX(6902), a2_55931, TX(1), b_55932, TX(2757), Value((num(x_55929) - num(a2_55931))), TX(1), y_55930, TX(91)});
}
// over 11729
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56221 = c[0]; 
(void)({ const Value t111541 = P15_56221; ({ const Value t111542[] = {({ const Value t111543[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111543, uint32_t(5)); }), TX(119)}; invoke(t111541, NM(129), SITE(74047), t111542, uint32_t(2)); }); });
return undefined;
}
// nose 12408
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56349 = c[0]; 
(void)({ const Value t112219 = P15_56349; ({ const Value t112220[] = {({ const Value t112221[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112221, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112219, NM(127), SITE(74249), t112220, uint32_t(4)); }); });
(void)({ const Value t112222 = P15_56349; ({ const Value t112223[] = {({ const Value t112224[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112224, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112222, NM(127), SITE(74250), t112223, uint32_t(4)); }); });
(void)({ const Value t112225[] = {P15_56349, TX(7008), TX(7009)}; call(G.line_468, undefined, t112225, uint32_t(3)); });
(void)f115(P15_56349, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112226[] = {P15_56349, Value(94.0)}; call(G.vanface_498, undefined, t112226, uint32_t(2)); });
Value d_56350 = ({ const Value t112227[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112227, uint32_t(7)); });
(void)({ const Value t112228[] = {P15_56349, d_56350, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112228, uint32_t(4)); });
(void)({ const Value t112229[] = {P15_56349, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112229, uint32_t(9)); });
(void)({ const Value t112230[] = {P15_56349, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7233, undefined, t112230, uint32_t(7)); });
(void)({ const Value t112231[] = {P15_56349, ({ const Value t112232[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112232, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112231, uint32_t(4)); });
(void)({ const Value t112233 = P15_56349; ({ const Value t112234[] = {({ const Value t112235[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112235, uint32_t(4)); }), TX(70)}; invoke(t112233, NM(129), SITE(74251), t112234, uint32_t(2)); }); });
(void)({ const Value t112236[] = {P15_56349, Value(61.0), TX(121)}; call(G.plate_7234, undefined, t112236, uint32_t(3)); });
return undefined;
}
// vents 12439
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56358 = c[0]; Value x02_56359 = c[1]; Value x12_56360 = c[2]; Value y02_56361 = c[3]; Value y12_56362 = c[4]; Value n3_56363 = c[5]; Value t112250 = c[6]; if (t112250.undef()) t112250 = TX(70); Value col_56364 = t112250; 
Value d_56365 = ({ const Value t112251[] = {x02_56359, y02_56361, x12_56360, y12_56362, Value(1.5)}; call(G.bx3_445, undefined, t112251, uint32_t(5)); });
(void)({ const Value t112252 = P15_56358; ({ const Value t112253[] = {d_56365, TX(119), Value(0.55)}; invoke(t112252, NM(116), SITE(74255), t112253, uint32_t(3)); }); });
{ double i_56366 = 0.0;
for (; less(Value(i_56366), n3_56363, 0); (i_56366 = (i_56366 + 1.0))) {
{
Value y_56367 = ({ const Value t112255[] = {({ const Value t112256[] = {y02_56361, y12_56362, Value(((i_56366 + 0.5) / num(n3_56363)))}; call(G.I_443, undefined, t112256, uint32_t(3)); })}; call(G.N2_442, undefined, t112255, uint32_t(1)); });
(void)({ const Value t112257 = P15_56358; ({ const Value t112258[] = {glue({TX(89), add(x02_56359, Value(1.5)), TX(1), y_56367, TX(69), Value((num(x12_56360) - 1.5)), TX(1), y_56367}), Value(1.3), col_56364, Value(0.9)}; invoke(t112257, NM(117), SITE(74256), t112258, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 12921
Value w8190(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56426 = c.fn->held_()[0]; const Value back6_56427 = c.fn->held_()[1]; const Value hats_56430 = c.fn->held_()[2];  const Value t112825 = listOf(c[0]); Value x_56431 = element(t112825, 0.0); Value y_56432 = element(t112825, 1.0); Value col_56433 = element(t112825, 2.0); Value i_56434 = c[1]; 
if (truthy(get(get(P15_56426, NM(171), SITE(74418)), NM(172), SITE(74419)))) {
return undefined;
}
(void)({ Value t112826 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56434); Value t112827 = ({ 0.0; undefined; }); f108(P15_56426, x_56431, y_56432, 1.0, col_56433, t112826, t112827, Value(!truthy(back6_56427))); });
Value h4_56435 = element(hats_56430, i_56434);
(void)({ const Value t112828 = P15_56426; ({ const Value t112829[] = {({ const Value t112830[] = {x_56431, add(y_56432, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t112830, uint32_t(4)); }), h4_56435}; invoke(t112828, NM(116), SITE(74420), t112829, uint32_t(2)); }); });
(void)({ const Value t112831 = P15_56426; ({ const Value t112832[] = {glue({TX(89), Value((num(x_56431) - 8.6)), TX(1), add(y_56432, Value(5.0)), TX(124), Value((num(x_56431) - 8.0)), TX(1), add(y_56432, Value(15.0)), TX(67), add(x_56431, Value(8.0)), TX(1), add(y_56432, Value(15.0)), TX(67), add(x_56431, Value(8.6)), TX(1), add(y_56432, Value(5.0)), TX(91)}), h4_56435}; invoke(t112831, NM(116), SITE(74421), t112832, uint32_t(2)); }); });
(void)({ const Value t112833 = P15_56426; ({ const Value t112834[] = {glue({TX(89), Value((num(x_56431) - 8.6)), TX(1), add(y_56432, Value(5.0)), TX(124), Value((num(x_56431) - 8.0)), TX(1), add(y_56432, Value(15.0)), TX(67), add(x_56431, Value(8.0)), TX(1), add(y_56432, Value(15.0)), TX(67), add(x_56431, Value(8.6)), TX(1), add(y_56432, Value(5.0)), TX(91)}), add(y_56432, Value(5.0)), add(y_56432, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112833, NM(127), SITE(74422), t112834, uint32_t(4)); }); });
return undefined;
}
// back 13060
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56459 = c[0]; 
Value g_56460 = ({ const Value t113024[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113024, uint32_t(7)); });
(void)({ const Value t113025[] = {P15_56459, g_56460, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113025, uint32_t(5)); });
(void)({ const Value t113026 = P15_56459; ({ const Value t113027[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113026, NM(117), SITE(74478), t113027, uint32_t(4)); }); });
(void)({ const Value t113028 = P15_56459; ({ const Value t113029[] = {({ const Value t113030[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113030, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113028, NM(117), SITE(74479), t113029, uint32_t(4)); }); });
(void)({ const Value t113031[] = {P15_56459, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113031, uint32_t(6)); });
(void)({ const Value t113032[] = {P15_56459, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113032, uint32_t(6)); });
(void)({ const Value t113033 = P15_56459; ({ const Value t113034[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113033, NM(117), SITE(74480), t113034, uint32_t(4)); }); });
(void)({ const Value t113035[] = {P15_56459, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7230, undefined, t113035, uint32_t(6)); });
(void)({ const Value t113036[] = {P15_56459, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7233, undefined, t113036, uint32_t(7)); });
(void)({ const Value t113037[] = {P15_56459, Value(122.0), TX(121)}; call(G.plate_7234, undefined, t113037, uint32_t(3)); });
(void)({ const Value t113038 = P15_56459; ({ const Value t113039[] = {({ const Value t113040[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113040, uint32_t(5)); }), TX(59)}; invoke(t113038, NM(129), SITE(74481), t113039, uint32_t(2)); }); });
(void)({ const Value t113041[] = {P15_56459, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113041, uint32_t(6)); });
(void)({ const Value t113042[] = {P15_56459, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113042, uint32_t(4)); });
return undefined;
}
// L5 14577
Value w8320(const Call& c) { (void)c;   const Value P15_56732 = c.fn->held_()[0]; const Value dx_56735 = c.fn->held_()[1]; const Value y_56736 = c.fn->held_()[2]; const Value c2_56737 = c.fn->held_()[3];  Value q2_56741 = restArgs(c, 0); 
return ({ const Value t114520 = P15_56732; ({ const Value t114521[] = {add(TX(89), ({ const Value t114524 = ({ const Value t114522 = q2_56741; ({ const Value t114523[] = {Value(function(w8321, "", 1, {dx_56735, y_56736}, 2))}; invoke(t114522, NM(16), SITE(74921), t114523, uint32_t(1)); }); }); ({ const Value t114525[] = {TX(69)}; invoke(t114524, NM(17), SITE(74922), t114525, uint32_t(1)); }); })), Value(3.0), c2_56737, Value(1.0)}; invoke(t114520, NM(117), SITE(74923), t114521, uint32_t(4)); }); });
}
// dash 16940
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57222 = c[0]; 
(void)({ const Value t117867 = P15_57222; ({ const Value t117868[] = {({ const Value t117869[] = {TX(7591)}; call(G.s_576, undefined, t117869, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117867, NM(116), SITE(76080), t117868, uint32_t(2)); }); });
(void)({ const Value t117870 = P15_57222; ({ const Value t117871[] = {({ const Value t117872[] = {TX(7592)}; call(G.s_576, undefined, t117872, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117870, NM(127), SITE(76081), t117871, uint32_t(4)); }); });
(void)({ const Value t117873 = P15_57222; ({ const Value t117874[] = {({ const Value t117875[] = {TX(7593)}; call(G.s_576, undefined, t117875, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117873, NM(117), SITE(76082), t117874, uint32_t(4)); }); });
(void)({ const Value t117876 = P15_57222; ({ const Value t117877[] = {({ const Value t117878[] = {TX(7594)}; call(G.s_576, undefined, t117878, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117876, NM(117), SITE(76083), t117877, uint32_t(4)); }); });
(void)({ const Value t117879 = P15_57222; ({ const Value t117880[] = {({ const Value t117881[] = {TX(7595)}; call(G.s_576, undefined, t117881, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117879, NM(117), SITE(76084), t117880, uint32_t(4)); }); });
(void)({ const Value t117882 = P15_57222; ({ const Value t117883[] = {({ const Value t117884[] = {TX(7596)}; call(G.s_576, undefined, t117884, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117882, NM(117), SITE(76085), t117883, uint32_t(4)); }); });
(void)({ const Value t117885 = P15_57222; ({ const Value t117886[] = {({ const Value t117887[] = {TX(7597)}; call(G.s_576, undefined, t117887, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117885, NM(116), SITE(76086), t117886, uint32_t(2)); }); });
for (Walk t117888(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t117888.next();) { const Value t117889 = listOf(t117888.now()); Value x_57224 = element(t117889, 0.0); Value y_57225 = element(t117889, 1.0); Value t117890 = element(t117889, 2.0); if (t117890.undef()) t117890 = Value(1.0); Value z_57226 = t117890;
{

Value A3_57228 = f8479(TX(7598), x_57224, z_57226, y_57225);
(void)({ const Value t117891 = P15_57222; ({ const Value t117892[] = {A3_57228, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t117891, NM(116), SITE(76087), t117892, uint32_t(2)); }); });
(void)({ const Value t117893 = P15_57222; ({ const Value t117894[] = {A3_57228, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t117893, NM(127), SITE(76088), t117894, uint32_t(4)); }); });
Value C7_57229 = f8479(TX(7599), x_57224, z_57226, y_57225);
(void)({ const Value t117895 = P15_57222; ({ const Value t117896[] = {C7_57229, TX(70)}; invoke(t117895, NM(116), SITE(76089), t117896, uint32_t(2)); }); });
(void)({ const Value t117897 = P15_57222; ({ const Value t117898[] = {C7_57229, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t117897, NM(117), SITE(76090), t117898, uint32_t(4)); }); });
{ double i_57235 = 0.0;
for (; (i_57235 < 4.0); (i_57235 = (i_57235 + 1.0))) {
(void)({ const Value t117900 = P15_57222; ({ const Value t117901[] = {glue({TX(89), Value((num(x_57224) - (((i_57235 > 2.0) ? 8.2 : 9.0) * num(z_57226)))), TX(1), Value((num(y_57225) - ((28.0 + (i_57235 * 1.9)) * num(z_57226)))), TX(7341), add(x_57224, Value((((i_57235 > 2.0) ? 8.2 : 9.0) * num(z_57226))))}), Value((0.5 * num(z_57226))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117900, NM(117), SITE(76091), t117901, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117902 = P15_57222; ({ const Value t117903[] = {({ const Value t117904[] = {TX(7600)}; call(G.s_576, undefined, t117904, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t117902, NM(116), SITE(76092), t117903, uint32_t(2)); }); });
(void)({ const Value t117905 = P15_57222; ({ const Value t117906[] = {({ const Value t117907[] = {TX(7601)}; call(G.s_576, undefined, t117907, uint32_t(1)); }), TX(70)}; invoke(t117905, NM(116), SITE(76093), t117906, uint32_t(2)); }); });
for (Walk t117908(listed({Value(60.4), Value(68.0), Value(75.6)})); t117908.next();) { Value x_57236 = t117908.now();
(void)({ const Value t117909 = P15_57222; ({ const Value t117910[] = {glue({TX(89), Value((num(x_57236) - 2.4)), TX(7602), add(x_57236, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t117909, NM(117), SITE(76094), t117910, uint32_t(4)); }); });
}
(void)({ const Value t117911 = P15_57222; ({ const Value t117912[] = {({ const Value t117913[] = {TX(7604)}; call(G.s_576, undefined, t117913, uint32_t(1)); }), TX(70)}; invoke(t117911, NM(116), SITE(76095), t117912, uint32_t(2)); }); });
{ double i_57237 = 0.0;
for (; (i_57237 < 7.0); (i_57237 = (i_57237 + 1.0))) {
{
(void)({ const Value t117915 = P15_57222; ({ const Value t117916[] = {({ const Value t117917[] = {Value((53.4 + (i_57237 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117917, uint32_t(5)); }), ((i_57237 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t117915, NM(116), SITE(76096), t117916, uint32_t(2)); }); });
(void)({ const Value t117918 = P15_57222; ({ const Value t117919[] = {({ const Value t117920[] = {Value((53.4 + (i_57237 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t117920, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t117918, NM(116), SITE(76097), t117919, uint32_t(3)); }); });
}
} }
{ double i_57238 = 0.0;
for (; (i_57238 < 5.0); (i_57238 = (i_57238 + 1.0))) {
{
(void)({ const Value t117922 = P15_57222; ({ const Value t117923[] = {({ const Value t117924[] = {Value(((-62.0) + (i_57238 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117924, uint32_t(5)); }), TX(70)}; invoke(t117922, NM(116), SITE(76098), t117923, uint32_t(2)); }); });
(void)({ const Value t117925 = P15_57222; ({ const Value t117926[] = {({ const Value t117927[] = {Value(((-62.0) + (i_57238 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117927, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t117925, NM(117), SITE(76099), t117926, uint32_t(4)); }); });
}
} }
Value H7_57223 = ({ const Value t117928[] = {TX(7605)}; call(G.m_577, undefined, t117928, uint32_t(1)); });
(void)({ const Value t117929 = P15_57222; ({ const Value t117930[] = {H7_57223, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t117929, NM(116), SITE(76100), t117930, uint32_t(2)); }); });
(void)({ const Value t117931 = P15_57222; ({ const Value t117932[] = {H7_57223, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t117931, NM(127), SITE(76101), t117932, uint32_t(4)); }); });
(void)({ const Value t117933 = P15_57222; ({ const Value t117934[] = {H7_57223, Value(0.35), TX(70), Value(0.7)}; invoke(t117933, NM(117), SITE(76102), t117934, uint32_t(4)); }); });
(void)({ const Value t117935 = P15_57222; ({ const Value t117936[] = {({ const Value t117937[] = {TX(7606)}; call(G.m_577, undefined, t117937, uint32_t(1)); }), TX(70)}; invoke(t117935, NM(116), SITE(76103), t117936, uint32_t(2)); }); });
(void)({ const Value t117938 = P15_57222; ({ const Value t117939[] = {({ const Value t117940[] = {TX(7607)}; call(G.s_576, undefined, t117940, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t117938, NM(128), SITE(76104), t117939, uint32_t(4)); }); });
(void)({ const Value t117941 = P15_57222; ({ const Value t117942[] = {({ const Value t117943[] = {TX(7608)}; call(G.m_577, undefined, t117943, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t117941, NM(116), SITE(76105), t117942, uint32_t(2)); }); });
(void)({ const Value t117944 = P15_57222; ({ const Value t117945[] = {({ const Value t117946[] = {TX(7515)}; call(G.s_576, undefined, t117946, uint32_t(1)); }), TX(70)}; invoke(t117944, NM(116), SITE(76106), t117945, uint32_t(2)); }); });
(void)({ const Value t117947 = P15_57222; ({ const Value t117948[] = {({ const Value t117949[] = {TX(7609)}; call(G.s_576, undefined, t117949, uint32_t(1)); }), TX(70)}; invoke(t117947, NM(116), SITE(76107), t117948, uint32_t(2)); }); });
(void)({ const Value t117950 = P15_57222; ({ const Value t117951[] = {({ const Value t117952[] = {TX(7610)}; call(G.s_576, undefined, t117952, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117950, NM(116), SITE(76108), t117951, uint32_t(2)); }); });
return undefined;
}
// two2 19689
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57709 = c[0]; Value b_57710 = c[1]; Value p_57711 = c[2]; Value q2_57712 = c[3]; Value pole3_57713 = c[4]; 
Value D11_57714 = ({ const Value t121040[] = {({ const Value t121041[] = {b_57710, a2_57709}; call(G.sub_627, undefined, t121041, uint32_t(2)); })}; call(G.len_629, undefined, t121040, uint32_t(1)); }); double d_57715 = Jmin(num(D11_57714), (num(add(p_57711, q2_57712)) * 0.9995)); Value e_57716 = ({ const Value t121042[] = {({ const Value t121043[] = {b_57710, a2_57709}; call(G.sub_627, undefined, t121043, uint32_t(2)); })}; call(G.unit2_630, undefined, t121042, uint32_t(1)); }); double u_57717 = ((({ double t121044 = (num(p_57711) * num(p_57711)); (t121044 - (num(q2_57712) * num(q2_57712))); }) + (d_57715 * d_57715)) / (2.0 * d_57715)); double v_57718 = std::sqrt(Jmax(0.0, ((num(p_57711) * num(p_57711)) - (u_57717 * u_57717)))); Value n3_57719 = ({ const Value t121045[] = {({ const Value t121046[] = {pole3_57713, e_57716, Value((-num(({ const Value t121047[] = {pole3_57713, e_57716}; call(G.dot_628, undefined, t121047, uint32_t(2)); }))))}; call(G.add_626, undefined, t121046, uint32_t(3)); })}; call(G.unit2_630, undefined, t121045, uint32_t(1)); });
return made(SHAPE(1439), {({ const Value t121048[] = {({ const Value t121049[] = {a2_57709, e_57716, Value(u_57717)}; call(G.add_626, undefined, t121049, uint32_t(3)); }), n3_57719, Value(v_57718)}; call(G.add_626, undefined, t121048, uint32_t(3)); }), ({ const Value t121050[] = {a2_57709, e_57716, Value(d_57715)}; call(G.add_626, undefined, t121050, uint32_t(3)); }), Value((num(D11_57714) / num(add(p_57711, q2_57712))))});
}
// at2 19715
Value w8553(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57734 = c[0]; Value b_57735 = c[1]; Value t_57736 = c[2]; 
return ({ const Value t121064[] = {a2_57734, ({ const Value t121065[] = {b_57735, a2_57734}; call(G.sub_627, undefined, t121065, uint32_t(2)); }), t_57736}; call(G.add_626, undefined, t121064, uint32_t(3)); });
}
// rim 25469
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58200 = c[0]; Value r4_58201 = c[1]; Value w_58202 = c[2]; Value col_58203 = c[3]; Value t121990 = c[4]; if (t121990.undef()) t121990 = Value(1.0); Value a2_58204 = t121990; 
Value e_58205 = ({ const Value t121991[] = {Value(0.0), Value(0.0), r4_58201}; call(G.ov4_741, undefined, t121991, uint32_t(3)); });
(void)({ const Value t121992 = P15_58200; ({ const Value t121993[] = {e_58205, w_58202, col_58203, Value(1.0)}; invoke(t121992, NM(117), SITE(77733), t121993, uint32_t(4)); }); });
(void)({ const Value t121994 = P15_58200; ({ const Value t121995[] = {e_58205, Value((num(w_58202) * 0.5)), TX(92), Value((0.035 * num(a2_58204)))}; invoke(t121994, NM(117), SITE(77734), t121995, uint32_t(4)); }); });
(void)({ const Value t121996 = P15_58200; ({ const Value t121997[] = {glue({TX(89), ({ const Value t121998[] = {Value(((-num(r4_58201)) * 0.94))}; call(G.R_733, undefined, t121998, uint32_t(1)); }), TX(1), ({ const Value t121999[] = {Value((num(r4_58201) * 0.42))}; call(G.R_733, undefined, t121999, uint32_t(1)); }), TX(6902), Value((num(r4_58201) * 1.03)), TX(1), Value((num(r4_58201) * 1.03)), TX(8180), ({ const Value t122000[] = {Value((num(r4_58201) * 0.94))}; call(G.R_733, undefined, t122000, uint32_t(1)); }), TX(1), ({ const Value t122001[] = {Value((num(r4_58201) * 0.42))}; call(G.R_733, undefined, t122001, uint32_t(1)); })}), Value((num(w_58202) * 0.22)), TX(92), Value((0.2 * num(a2_58204)))}; invoke(t121996, NM(117), SITE(77735), t121997, uint32_t(4)); }); });
(void)({ const Value t122002 = P15_58200; ({ const Value t122003[] = {({ const Value t122004[] = {Value(0.0), Value(0.0), Value((num(r4_58201) - (num(w_58202) / 2.0)))}; call(G.ov4_741, undefined, t122004, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122002, NM(117), SITE(77736), t122003, uint32_t(4)); }); });
(void)({ const Value t122005 = P15_58200; ({ const Value t122006[] = {({ const Value t122007[] = {Value(0.0), Value(0.0), add(r4_58201, Value((num(w_58202) / 2.0)))}; call(G.ov4_741, undefined, t122007, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122005, NM(117), SITE(77737), t122006, uint32_t(4)); }); });
return undefined;
}
// draw 27238
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58539 = c[0]; 
(void)({ const Value t125656[] = {P15_58539, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125656, uint32_t(4)); });
(void)({ const Value t125657[] = {P15_58539, ({ const Value t125658[] = {TX(8861)}; call(G.run2_740, undefined, t125658, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125657, uint32_t(5)); });
(void)({ const Value t125659 = P15_58539; ({ const Value t125660[] = {({ const Value t125661[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125661, uint32_t(5)); }), TX(70)}; invoke(t125659, NM(129), SITE(78949), t125660, uint32_t(2)); }); });
(void)({ const Value t125662 = P15_58539; ({ const Value t125663[] = {({ const Value t125664[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125664, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125662, NM(129), SITE(78950), t125663, uint32_t(3)); }); });
(void)({ const Value t125665[] = {P15_58539, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125665, uint32_t(5)); });
(void)({ const Value t125666 = P15_58539; ({ const Value t125667[] = {({ const Value t125668[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125668, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125666, NM(129), SITE(78951), t125667, uint32_t(2)); }); });
return undefined;
}
// dash 28411
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58856 = c[0]; 
(void)({ const Value t126834 = P15_58856; ({ const Value t126835[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t126834, NM(116), SITE(79394), t126835, uint32_t(2)); }); });
(void)({ const Value t126836 = P15_58856; ({ const Value t126837[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t126836, NM(127), SITE(79395), t126837, uint32_t(4)); }); });
(void)({ const Value t126838 = P15_58856; ({ const Value t126839[] = {TX(9031), TX(70)}; invoke(t126838, NM(116), SITE(79396), t126839, uint32_t(2)); }); });
(void)({ const Value t126840 = P15_58856; ({ const Value t126841[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t126840, NM(117), SITE(79397), t126841, uint32_t(4)); }); });

(void)f8857(30.0, (-24.0), 9.0, 8.0, P15_58856);
(void)({ const Value t126842 = P15_58856; ({ const Value t126843[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t126842, NM(127), SITE(79398), t126843, uint32_t(4)); }); });
(void)({ const Value t126844 = P15_58856; ({ const Value t126845[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t126844, NM(117), SITE(79399), t126845, uint32_t(4)); }); });
(void)f8857((-47.0), (-22.0), 12.4, 5.0, P15_58856);
(void)f8857((-33.6), (-22.0), 12.4, 5.0, P15_58856);
(void)f8857((-73.0), (-22.6), 9.4, 5.6, P15_58856);
for (Walk t126846(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t126846.next();) { Value x_58863 = t126846.now();
{
(void)({ const Value t126847 = P15_58856; ({ const Value t126848[] = {({ const Value t126849[] = {x_58863, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t126849, uint32_t(3)); }), TX(70)}; invoke(t126847, NM(116), SITE(79400), t126848, uint32_t(2)); }); });
(void)({ const Value t126850 = P15_58856; ({ const Value t126851[] = {({ const Value t126852[] = {x_58863, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t126852, uint32_t(3)); }), TX(119)}; invoke(t126850, NM(116), SITE(79401), t126851, uint32_t(2)); }); });
(void)({ const Value t126853 = P15_58856; ({ const Value t126854[] = {glue({TX(89), x_58863, TX(9035), add(x_58863, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t126853, NM(117), SITE(79402), t126854, uint32_t(4)); }); });
}
}
(void)({ const Value t126855 = P15_58856; ({ const Value t126856[] = {({ const Value t126857[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t126857, uint32_t(5)); }), TX(70)}; invoke(t126855, NM(116), SITE(79403), t126856, uint32_t(2)); }); });
(void)({ const Value t126858 = P15_58856; ({ const Value t126859[] = {({ const Value t126860[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t126860, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t126858, NM(116), SITE(79404), t126859, uint32_t(2)); }); });
(void)({ const Value t126861 = P15_58856; ({ const Value t126862[] = {({ const Value t126863[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t126863, uint32_t(5)); }), TX(70)}; invoke(t126861, NM(116), SITE(79405), t126862, uint32_t(2)); }); });
(void)({ const Value t126864 = P15_58856; ({ const Value t126865[] = {({ const Value t126866[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t126866, uint32_t(3)); }), TX(59)}; invoke(t126864, NM(116), SITE(79406), t126865, uint32_t(2)); }); });
(void)({ const Value t126867 = P15_58856; ({ const Value t126868[] = {({ const Value t126869[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126869, uint32_t(3)); }), TX(70)}; invoke(t126867, NM(116), SITE(79407), t126868, uint32_t(2)); }); });
(void)({ const Value t126870 = P15_58856; ({ const Value t126871[] = {({ const Value t126872[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126872, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t126870, NM(117), SITE(79408), t126871, uint32_t(4)); }); });
(void)({ const Value t126873 = P15_58856; ({ const Value t126874[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t126873, NM(117), SITE(79409), t126874, uint32_t(4)); }); });
(void)({ const Value t126875 = P15_58856; ({ const Value t126876[] = {({ const Value t126877[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t126877, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t126875, NM(127), SITE(79410), t126876, uint32_t(4)); }); });
(void)({ const Value t126878 = P15_58856; ({ const Value t126879[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t126878, NM(117), SITE(79411), t126879, uint32_t(4)); }); });
(void)({ const Value t126880[] = {P15_58856, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t126880, uint32_t(3)); });
return undefined;
}
// draw 29244
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59018 = c[0]; 
Value o_59019 = ({ const Value t128214[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128214, uint32_t(3)); });
(void)({ const Value t128215 = P15_59018; ({ const Value t128216[] = {o_59019, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128215, NM(117), SITE(79952), t128216, uint32_t(4)); }); });
(void)({ const Value t128217 = P15_59018; ({ const Value t128218[] = {({ const Value t128219[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128219, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128217, NM(117), SITE(79953), t128218, uint32_t(4)); }); });
Value H7_59020 = TX(9350);
(void)({ const Value t128220 = P15_59018; ({ const Value t128221[] = {H7_59020, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128220, NM(116), SITE(79954), t128221, uint32_t(2)); }); });
(void)({ const Value t128222 = P15_59018; ({ const Value t128223[] = {H7_59020, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128222, NM(127), SITE(79955), t128223, uint32_t(4)); }); });
(void)({ const Value t128224 = P15_59018; ({ const Value t128225[] = {H7_59020, Value(0.4), TX(70), Value(0.7)}; invoke(t128224, NM(117), SITE(79956), t128225, uint32_t(4)); }); });
(void)({ const Value t128226 = P15_59018; ({ const Value t128227[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128226, NM(116), SITE(79957), t128227, uint32_t(3)); }); });
(void)({ const Value t128228 = P15_59018; ({ const Value t128229[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128228, NM(128), SITE(79958), t128229, uint32_t(4)); }); });
(void)({ const Value t128230 = P15_59018; ({ const Value t128231[] = {({ const Value t128232[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128232, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128230, NM(116), SITE(79959), t128231, uint32_t(2)); }); });
(void)({ const Value t128233 = P15_59018; ({ const Value t128234[] = {({ const Value t128235[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128235, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128233, NM(117), SITE(79960), t128234, uint32_t(4)); }); });
return undefined;
}
// dash 30087
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59300 = c[0]; 
(void)({ const Value t129684[] = {P15_59300, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t129684, uint32_t(4)); });
(void)({ const Value t129685 = P15_59300; ({ const Value t129686[] = {TX(9642), TX(70)}; invoke(t129685, NM(116), SITE(80533), t129686, uint32_t(2)); }); });
(void)({ const Value t129687 = P15_59300; ({ const Value t129688[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t129687, NM(127), SITE(80534), t129688, uint32_t(4)); }); });
(void)({ const Value t129689 = P15_59300; ({ const Value t129690[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129689, NM(116), SITE(80535), t129690, uint32_t(2)); }); });
(void)({ const Value t129691 = P15_59300; ({ const Value t129692[] = {({ const Value t129693[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129693, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t129691, NM(116), SITE(80536), t129692, uint32_t(2)); }); });
(void)({ const Value t129694 = P15_59300; ({ const Value t129695[] = {({ const Value t129696[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129696, uint32_t(5)); }), TX(70)}; invoke(t129694, NM(116), SITE(80537), t129695, uint32_t(2)); }); });
(void)({ const Value t129697 = P15_59300; ({ const Value t129698[] = {({ const Value t129699[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129699, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t129697, NM(116), SITE(80538), t129698, uint32_t(2)); }); });
{ double i_59301 = 0.0;
for (; (i_59301 < 9.0); (i_59301 = (i_59301 + 1.0))) {
(void)({ const Value t129701 = P15_59300; ({ const Value t129702[] = {({ const Value t129703[] = {Value((34.0 + (Jmod(i_59301, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59301 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129703, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t129701, NM(116), SITE(80539), t129702, uint32_t(2)); }); });
} }
(void)({ const Value t129704[] = {P15_59300, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129704, uint32_t(7)); });
(void)({ const Value t129705[] = {P15_59300, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129705, uint32_t(7)); });
(void)({ const Value t129706 = P15_59300; ({ const Value t129707[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129706, NM(116), SITE(80540), t129707, uint32_t(2)); }); });
(void)({ const Value t129708 = P15_59300; ({ const Value t129709[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t129708, NM(117), SITE(80541), t129709, uint32_t(4)); }); });
(void)({ const Value t129710 = P15_59300; ({ const Value t129711[] = {({ const Value t129712[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t129712, uint32_t(5)); }), TX(70)}; invoke(t129710, NM(116), SITE(80542), t129711, uint32_t(2)); }); });
for (Walk t129713(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t129713.next();) { Value x_59302 = t129713.now();
(void)({ const Value t129714 = P15_59300; ({ const Value t129715[] = {({ const Value t129716[] = {x_59302, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129716, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t129714, NM(116), SITE(80543), t129715, uint32_t(2)); }); });
}
(void)({ const Value t129717[] = {P15_59300, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129717, uint32_t(7)); });
(void)({ const Value t129718 = P15_59300; ({ const Value t129719[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t129718, NM(117), SITE(80544), t129719, uint32_t(4)); }); });
(void)({ const Value t129720[] = {P15_59300, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t129720, uint32_t(4)); });
(void)({ const Value t129721 = P15_59300; ({ const Value t129722[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t129721, NM(117), SITE(80545), t129722, uint32_t(4)); }); });
(void)({ const Value t129723[] = {P15_59300, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t129723, uint32_t(7)); });
(void)({ const Value t129724 = P15_59300; ({ const Value t129725[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t129724, NM(117), SITE(80546), t129725, uint32_t(4)); }); });
(void)({ const Value t129726[] = {P15_59300, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t129726, uint32_t(5)); });
return undefined;
}
// bonnet 31449
Value w8984(const Call& c) { (void)c;     Value P15_59589 = c[0]; 
Value d_59590 = TX(10106);
(void)({ const Value t132049 = P15_59589; ({ const Value t132050[] = {d_59590, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132049, NM(127), SITE(81451), t132050, uint32_t(4)); }); });
(void)({ const Value t132051 = P15_59589; ({ const Value t132052[] = {d_59590, Value(0.35), TX(123), Value(0.6)}; invoke(t132051, NM(117), SITE(81452), t132052, uint32_t(4)); }); });
(void)({ const Value t132053 = P15_59589; ({ const Value t132054[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132053, NM(117), SITE(81453), t132054, uint32_t(4)); }); });
(void)({ const Value t132055 = P15_59589; ({ const Value t132056[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132055, NM(117), SITE(81454), t132056, uint32_t(4)); }); });
return undefined;
}
// front 33423
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60154 = c[0]; 
(void)({ const Value t135413 = P15_60154; ({ const Value t135414[] = {({ const Value t135415[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135415, uint32_t(4)); }), TX(70)}; invoke(t135413, NM(116), SITE(82754), t135414, uint32_t(2)); }); });
(void)({ const Value t135416 = P15_60154; ({ const Value t135417[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135416, NM(150), SITE(82755), t135417, uint32_t(3)); }); });
(void)({ const Value t135418[] = {P15_60154, ({ const Value t135419[] = {G.E47f_893}; call(G.half_737, undefined, t135419, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135418, uint32_t(6)); });
(void)({ const Value t135420 = P15_60154; ({ const Value t135421[] = {({ const Value t135422[] = {TX(10765)}; call(G.half_737, undefined, t135422, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135420, NM(127), SITE(82756), t135421, uint32_t(4)); }); });
(void)({ const Value t135423[] = {P15_60154, ({ const Value t135424[] = {TX(10766)}; call(G.half_737, undefined, t135424, uint32_t(1)); }), ({ const Value t135425[] = {TX(10767)}; call(G.half_737, undefined, t135425, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135423, uint32_t(5)); });
(void)({ const Value t135426 = P15_60154; ({ const Value t135427[] = {({ const Value t135428[] = {TX(10768)}; call(G.run2_740, undefined, t135428, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135426, NM(128), SITE(82757), t135427, uint32_t(4)); }); });
(void)({ const Value t135429 = P15_60154; ({ const Value t135430[] = {({ const Value t135431[] = {TX(10769)}; call(G.run2_740, undefined, t135431, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135429, NM(117), SITE(82758), t135430, uint32_t(4)); }); });
(void)({ const Value t135432 = P15_60154; ({ const Value t135433[] = {({ const Value t135434[] = {TX(10770)}; call(G.run2_740, undefined, t135434, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135432, NM(117), SITE(82759), t135433, uint32_t(4)); }); });
(void)({ const Value t135435 = P15_60154; ({ const Value t135436[] = {({ const Value t135437[] = {TX(10771)}; call(G.half_737, undefined, t135437, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135435, NM(127), SITE(82760), t135436, uint32_t(4)); }); });
(void)({ const Value t135438 = P15_60154; ({ const Value t135439[] = {({ const Value t135440[] = {TX(10772)}; call(G.run2_740, undefined, t135440, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135438, NM(128), SITE(82761), t135439, uint32_t(4)); }); });
(void)({ const Value t135441 = P15_60154; ({ const Value t135442[] = {({ const Value t135443[] = {TX(10773)}; call(G.shut_739, undefined, t135443, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135441, NM(135), SITE(82762), t135442, uint32_t(4)); }); });
if (truthy(({ const Value t135444[] = {P15_60154}; call(G.LIT2_752, undefined, t135444, uint32_t(1)); }))) {
{
(void)({ const Value t135445 = P15_60154; ({ const Value t135446[] = {({ const Value t135447[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135447, uint32_t(5)); }), TX(70)}; invoke(t135445, NM(129), SITE(82763), t135446, uint32_t(2)); }); });
(void)({ const Value t135448 = P15_60154; ({ const Value t135449[] = {({ const Value t135450[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135450, uint32_t(5)); }), TX(120)}; invoke(t135448, NM(129), SITE(82764), t135449, uint32_t(2)); }); });
(void)({ const Value t135451 = P15_60154; ({ const Value t135452[] = {TX(117), ({ const Value t135453[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135453, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135451, NM(133), SITE(82765), t135452, uint32_t(3)); }); });
(void)({ const Value t135454 = P15_60154; ({ const Value t135455[] = {({ const Value t135456[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135456, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135454, NM(128), SITE(82766), t135455, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135457 = P15_60154; ({ const Value t135458[] = {({ const Value t135459[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135459, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135457, NM(135), SITE(82767), t135458, uint32_t(4)); }); });
(void)({ const Value t135460 = P15_60154; ({ const Value t135461[] = {({ const Value t135462[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135462, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135460, NM(128), SITE(82768), t135461, uint32_t(4)); }); });
}
}
(void)({ const Value t135463 = P15_60154; ({ const Value t135464[] = {({ const Value t135465[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135465, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135463, NM(129), SITE(82769), t135464, uint32_t(3)); }); });
(void)({ const Value t135466 = P15_60154; ({ const Value t135467[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135466, NM(133), SITE(82770), t135467, uint32_t(3)); }); });
(void)({ const Value t135468 = P15_60154; ({ const Value t135469[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135468, NM(133), SITE(82771), t135469, uint32_t(3)); }); });
(void)({ const Value t135470 = P15_60154; ({ const Value t135471[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135470, NM(128), SITE(82772), t135471, uint32_t(4)); }); });
(void)({ const Value t135472 = P15_60154; ({ const Value t135473[] = {({ const Value t135474[] = {TX(10777)}; call(G.half_737, undefined, t135474, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135472, NM(127), SITE(82773), t135473, uint32_t(4)); }); });
(void)({ const Value t135475 = P15_60154; ({ const Value t135476[] = {({ const Value t135477[] = {TX(10778)}; call(G.half_737, undefined, t135477, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135475, NM(127), SITE(82774), t135476, uint32_t(4)); }); });
(void)({ const Value t135478 = P15_60154; ({ const Value t135479[] = {({ const Value t135480[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135480, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135478, NM(129), SITE(82775), t135479, uint32_t(2)); }); });
for (Walk t135481(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135481.next();) { Value y_60155 = t135481.now();
(void)({ const Value t135482 = P15_60154; ({ const Value t135483[] = {glue({TX(10779), y_60155, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135482, NM(128), SITE(82776), t135483, uint32_t(4)); }); });
}
(void)({ const Value t135484 = P15_60154; ({ const Value t135485[] = {({ const Value t135486[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135486, uint32_t(3)); }), TX(70)}; invoke(t135484, NM(129), SITE(82777), t135485, uint32_t(2)); }); });
(void)({ const Value t135487 = P15_60154; ({ const Value t135488[] = {({ const Value t135489[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135489, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135487, NM(129), SITE(82778), t135488, uint32_t(2)); }); });
(void)({ const Value t135490 = P15_60154; ({ const Value t135491[] = {({ const Value t135492[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135492, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135490, NM(135), SITE(82779), t135491, uint32_t(4)); }); });
(void)({ const Value t135493 = P15_60154; ({ const Value t135494[] = {({ const Value t135495[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135495, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135493, NM(128), SITE(82780), t135494, uint32_t(4)); }); });
(void)({ const Value t135496 = P15_60154; ({ const Value t135497[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135496, NM(136), SITE(82781), t135497, uint32_t(4)); }); });
(void)({ const Value t135498 = P15_60154; ({ const Value t135499[] = {({ const Value t135500[] = {TX(10780)}; call(G.half_737, undefined, t135500, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135498, NM(127), SITE(82782), t135499, uint32_t(4)); }); });
(void)({ const Value t135501 = P15_60154; ({ const Value t135502[] = {({ const Value t135503[] = {TX(10781)}; call(G.arch_738, undefined, t135503, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135501, NM(117), SITE(82783), t135502, uint32_t(4)); }); });
(void)({ const Value t135504 = P15_60154; ({ const Value t135505[] = {({ const Value t135506[] = {TX(10782)}; call(G.run2_740, undefined, t135506, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135504, NM(128), SITE(82784), t135505, uint32_t(4)); }); });
return undefined;
}
// back 37522
Value w9355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61592 = c[0]; Value y_61593 = c[1]; 
return ({ const Value t141925[] = {get(self, NM(1294), SITE(85211)), x_61592, y_61593}; call(G.at3_980, undefined, t141925, uint32_t(3)); });
}
// gr 37615
Value w9381(const Call& c) { (void)c;     Value p_61656 = c[0]; 
return ({ const Value t142040 = Value((num(p_61656) * 1.1)); ({ const Value t142041[] = {Value(2.0)}; invoke(t142040, NM(437), SITE(85280), t142041, uint32_t(1)); }); });
}
// placeNear 37914
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value w_61734 = c[0]; Value a2_61735 = c[1]; Value b_61736 = c[2]; 
return ({ const Value t142138 = ({ const Value t142136 = w_61734; ({ const Value t142137[] = {Value((num(a2_61735) - G.APART_1042)), add(b_61736, Value(G.APART_1042))}; invoke(t142136, NM(100), SITE(85376), t142137, uint32_t(2)); }); }); ({ const Value t142139[] = {Value(function(w9405, "", 1, {a2_61735, b_61736}, 2))}; invoke(t142138, NM(73), SITE(85377), t142139, uint32_t(1)); }); });
}
// arcTo 38322
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61786 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142217 = get(G.P_1053, NM(2752), SITE(85432)); ({ const Value t142218[] = {self, l_61786}; invoke(t142217, NM(547), SITE(85433), t142218, uint32_t(2)); }); });
return undefined;
}
// stand 38782
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142682 = c[0]; needObject(t142682); Value zb_62064 = get(t142682, NM(1586), SITE(85747)); Value lamp8_62065 = get(t142682, NM(133), SITE(85748)); Value lit8_62066 = get(t142682, NM(66), SITE(85749)); Value q2_62067 = get(t142682, NM(806), SITE(85750)); 
Value K2_62068 = get(self, NM(1195), SITE(85751)); const Value t142683 = K2_62068; needObject(t142683); Value c2_62069 = get(t142683, NM(186), SITE(85752)); Value L5_62070 = get(t142683, NM(207), SITE(85753)); Value css12_62071 = get(t142683, NM(555), SITE(85754)); Value mixc18_62072 = get(t142683, NM(556), SITE(85755)); Value frost_62073 = get(t142683, NM(584), SITE(85756)); Value PX_62074 = get(t142683, NM(592), SITE(85757)); Value PY_62075 = get(t142683, NM(593), SITE(85758)); Value f3_62076 = get(t142683, NM(116), SITE(85759)); Value dz_62077 = get(t142683, NM(587), SITE(85760)); Value smear_62078 = get(t142683, NM(645), SITE(85761)); Value s2_62079 = get(t142683, NM(103), SITE(85762)); Value box11_62080 = get(t142683, NM(476), SITE(85763)); Value right2_62081 = get(t142683, NM(595), SITE(85764)); Value edge7_62082 = Value(function(w9486, "edge7", 1, {self}, 2)); Value high4_62083 = Value(function(w9487, "high4", 1, {self}, 2)); Value look7_62084 = get(self, NM(256), SITE(85765)); Value seed2_62085 = get(self, NM(492), SITE(85766)); Value all6_62086 = Value(array());
for (Walk t142684(get(self, NM(876), SITE(85767))); t142684.next();) { Value p_62092 = t142684.now();
for (Walk t142685(get(p_62092, NM(117), SITE(85768))); t142685.next();) { Value o_62093 = t142685.now();
(void)({ const Value t142686 = all6_62086; ({ const Value t142687[] = {listed({o_62093, get(p_62092, NM(495), SITE(85769))})}; invoke(t142686, NM(2), SITE(85770), t142687, uint32_t(1)); }); });
}
}
(void)({ const Value t142688 = all6_62086; ({ const Value t142689[] = {Value(function(w9488, "", 2, {}, 2))}; invoke(t142688, NM(78), SITE(85771), t142689, uint32_t(1)); }); });
Value sunny_62087 = ({ const Value t142690[] = {Value((({ double t142693 = ({ Value t142692 = ({ const Value t142691 = get(K2_62068, NM(864), SITE(85772)); !t142691.none() ? t142691 : Value(0.0); }); (num(t142692) - (num(add(get(box11_62080, NM(7), SITE(85773)), right2_62081)) / 2.0)); }); (t142693 / (num(right2_62081) - num(get(box11_62080, NM(7), SITE(85774))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t142690, uint32_t(3)); }); Value tints_62088 = construct(global(NM(679), SITE(85775)), nullptr, uint32_t(0)); Value shade10_62089 = ({ const Value t142694[] = {({ const Value t142695[] = {get(L5_62070, NM(104), SITE(85776)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_62072, undefined, t142695, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_62067)))))}; call(css12_62071, undefined, t142694, uint32_t(2)); });
for (Walk t142696(all6_62086); t142696.next();) { const Value t142697 = listOf(t142696.now()); Value o_62096 = element(t142697, 0.0); Value i_62097 = element(t142697, 1.0);
{
double z_62098 = ({ Value t142699 = ({ const Value t142698[] = {get(o_62096, NM(477), SITE(85777))}; call(edge7_62082, undefined, t142698, uint32_t(1)); }); (num(t142699) - num(get(o_62096, NM(550), SITE(85778)))); }); Value D11_62099 = add(Value(z_62098), dz_62077);
if (less(D11_62099, Value(4.0), 0)) {
continue;
}
double m3_62100 = (num(f3_62076) / num(D11_62099)); Value x_62101 = ({ const Value t142700[] = {get(o_62096, NM(477), SITE(85779)), Value(z_62098)}; call(PX_62074, undefined, t142700, uint32_t(2)); }); double soft9_62102 = ((num(smear_62078) * m3_62100) * 0.32); double wide4_62103 = (num((((((equal(get(o_62096, NM(152), SITE(85782)), TX(1188)) || equal(get(o_62096, NM(152), SITE(85783)), TX(1531))) || equal(get(o_62096, NM(152), SITE(85784)), TX(178))) || equal(get(o_62096, NM(152), SITE(85785)), TX(2018))) || equal(get(o_62096, NM(152), SITE(85786)), TX(2764))) ? get(o_62096, NM(4), SITE(85780)) : Value((num(get(o_62096, NM(4), SITE(85781))) * 1.3)))) * m3_62100);
if ((({ Value t142701 = add(add(x_62101, Value(wide4_62103)), Value(soft9_62102)); less(t142701, Value((num(get(box11_62080, NM(7), SITE(85787))) - 4.0)), 0); }) || (({ double t142702 = ((num(x_62101) - wide4_62103) - soft9_62102); less(Value(t142702), add(right2_62081, Value(4.0)), 1); }) && !less(get(o_62096, NM(4), SITE(85788)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_62096, NM(152), SITE(85789)), TX(1188)) || equal(get(o_62096, NM(152), SITE(85790)), TX(1531))) || equal(get(o_62096, NM(152), SITE(85791)), TX(178))) || equal(get(o_62096, NM(152), SITE(85792)), TX(2018))) || equal(get(o_62096, NM(152), SITE(85793)), TX(2764)))) {
(void)({ const Value t142703 = self; ({ const Value t142704[] = {o_62096, i_62097, made(SHAPE(1512), {zb_62064, lamp8_62065, lit8_62066, q2_62067})}; invoke(t142703, NM(1147), SITE(85794), t142704, uint32_t(3)); }); });
} else {
if (less(D11_62099, Value(5.0), 1)) {
{
Value y_62104 = ({ const Value t142705[] = {({ const Value t142706[] = {get(o_62096, NM(477), SITE(85795))}; call(high4_62083, undefined, t142706, uint32_t(1)); }), Value(z_62098)}; call(PY_62075, undefined, t142705, uint32_t(2)); }); bool stone3_62105 = equal(get(o_62096, NM(152), SITE(85796)), TX(25)); bool crown3_62106 = equal(get(o_62096, NM(152), SITE(85797)), TX(11595)); Value F6_62107 = ({ Value t142708 = ({ const Value t142707[] = {get(o_62096, NM(152), SITE(85798)), get(look7_62084, NM(15), SITE(85799))}; call(G.formsOf2_1099, undefined, t142707, uint32_t(2)); }); element(t142708, double(i32((num(get(o_62096, NM(186), SITE(85800))) * 12.0)) | i32(0.0))); }); double r4_62108 = (num(get(o_62096, NM(4), SITE(85801))) * m3_62100); double top3_62109 = (num((stone3_62105 ? Value((num(get(o_62096, NM(4), SITE(85802))) * 0.8)) : get(o_62096, NM(140), SITE(85803)))) * m3_62100); Value step5_62110 = ({ const Value t142709[] = {get(o_62096, NM(477), SITE(85804)), Value(z_62098)}; call(lamp8_62065, undefined, t142709, uint32_t(2)); }); double key7_62111 = ({ double t142711 = (stone3_62105 ? 9.0 : ({ Value t142710 = get(F6_62107, NM(481), SITE(85805)); Jmod(num(t142710), num(lengthOf(get(look7_62084, NM(1101), SITE(85806)), SITE(85807)))); })); (t142711 + (16.0 * num(step5_62110))); });
Value C7_62112 = ({ const Value t142712 = tints_62088; ({ const Value t142713[] = {Value(key7_62111)}; invoke(t142712, NM(75), SITE(85808), t142713, uint32_t(1)); }); });
if (!truthy(C7_62112)) {
{
Value col_62113 = ({ const Value t142714[] = {(stone3_62105 ? get(look7_62084, NM(621), SITE(85809)) : ({ Value t142716 = get(look7_62084, NM(1101), SITE(85810)); element(t142716, ({ Value t142715 = get(F6_62107, NM(481), SITE(85811)); Jmod(num(t142715), num(lengthOf(get(look7_62084, NM(1101), SITE(85812)), SITE(85813)))); })); })), step5_62110}; call(lit8_62066, undefined, t142714, uint32_t(2)); }); Value c0_62114 = ({ const Value t142717[] = {col_62113, Value(0.3)}; call(frost_62073, undefined, t142717, uint32_t(2)); }); double al_62115 = (1.0 - (0.3 * num(q2_62067)));
(void)({ const Value t142718 = tints_62088; ({ const Value t142719[] = {Value(key7_62111), (C7_62112 = made(SHAPE(1513), {({ const Value t142720[] = {({ const Value t142721[] = {c0_62114, get(L5_62070, NM(104), SITE(85814)), Value(0.3)}; call(mixc18_62072, undefined, t142721, uint32_t(3)); }), Value(al_62115)}; call(css12_62071, undefined, t142720, uint32_t(2)); }), ({ const Value t142722[] = {({ const Value t142723[] = {({ const Value t142724[] = {col_62113, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_62070, NM(576), SITE(85815)))))}; call(mixc18_62072, undefined, t142724, uint32_t(3)); }), Value(0.8)}; call(frost_62073, undefined, t142723, uint32_t(2)); }), Value(al_62115)}; call(css12_62071, undefined, t142722, uint32_t(2)); }), ({ const Value t142725[] = {({ const Value t142726[] = {c0_62114, get(L5_62070, NM(104), SITE(85816)), Value(0.42)}; call(mixc18_62072, undefined, t142726, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_62067) / 0.6))))}; call(css12_62071, undefined, t142725, uint32_t(2)); }), ({ const Value t142727[] = {({ const Value t142728[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_62110}; call(lit8_62066, undefined, t142728, uint32_t(2)); })}; call(css12_62071, undefined, t142727, uint32_t(1)); }), ({ const Value t142729 = get(look7_62084, NM(2912), SITE(85817)); ({ const Value t142730[] = {Value(function(w9489, "", 1, {css12_62071, lit8_62066, step5_62110, K2_62068, q2_62067}, 2))}; invoke(t142729, NM(16), SITE(85818), t142730, uint32_t(1)); }); })}))}; invoke(t142718, NM(76), SITE(85819), t142719, uint32_t(2)); }); });
}
}
(void)({ const Value t142731 = c2_62069; invoke(t142731, NM(35), SITE(85820), nullptr, uint32_t(0)); });
(void)({ const Value t142732 = c2_62069; ({ const Value t142733[] = {x_62101, y_62104}; invoke(t142732, NM(187), SITE(85821), t142733, uint32_t(2)); }); });
(void)({ const Value t142734 = c2_62069; ({ const Value t142735[] = {Value((r4_62108 + soft9_62102)), Value(1.0)}; invoke(t142734, NM(188), SITE(85822), t142735, uint32_t(2)); }); });
(void)({ const Value t142736 = shade10_62089; set(c2_62069, NM(27), t142736, SITE(85823)); t142736; });
(void)({ const Value t142737 = c2_62069; invoke(t142737, NM(119), SITE(85824), nullptr, uint32_t(0)); });
(void)({ const Value t142738 = c2_62069; ({ const Value t142739[] = {Value(((-num(sunny_62087)) * 0.25)), Value(0.0), Value(1.1), Value((r4_62108 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142738, NM(324), SITE(85825), t142739, uint32_t(7)); }); });
(void)({ const Value t142740 = c2_62069; invoke(t142740, NM(204), SITE(85826), nullptr, uint32_t(0)); });
(void)({ const Value t142741 = c2_62069; ({ const Value t142742[] = {Value(1.0), Value(top3_62109)}; invoke(t142741, NM(188), SITE(85827), t142742, uint32_t(2)); }); });
if (crown3_62106) {
{
(void)({ const Value t142743 = get(C7_62112, NM(1108), SITE(85828)); set(c2_62069, NM(27), t142743, SITE(85829)); t142743; });
(void)({ const Value t142744 = c2_62069; ({ const Value t142745[] = {get(F6_62107, NM(1108), SITE(85830))}; invoke(t142744, NM(204), SITE(85831), t142745, uint32_t(1)); }); });
}
}
(void)({ const Value t142746 = get(C7_62112, NM(6), SITE(85832)); set(c2_62069, NM(27), t142746, SITE(85833)); t142746; });
(void)({ const Value t142747 = c2_62069; ({ const Value t142748[] = {get(F6_62107, NM(6), SITE(85834))}; invoke(t142747, NM(204), SITE(85835), t142748, uint32_t(1)); }); });
(void)({ const Value t142749 = c2_62069; ({ const Value t142750[] = {Value((0.1 * num(sunny_62087))), Value(0.0)}; invoke(t142749, NM(187), SITE(85836), t142750, uint32_t(2)); }); });
(void)({ const Value t142751 = get(C7_62112, NM(440), SITE(85837)); set(c2_62069, NM(27), t142751, SITE(85838)); t142751; });
(void)({ const Value t142752 = c2_62069; ({ const Value t142753[] = {get(F6_62107, NM(440), SITE(85839))}; invoke(t142752, NM(204), SITE(85840), t142753, uint32_t(1)); }); });
if (((!stone3_62105 && less(q2_62067, Value(0.6), 0)) && (r4_62108 > 24.0))) {
{
(void)({ const Value t142754 = get(C7_62112, NM(2906), SITE(85841)); set(c2_62069, NM(289), t142754, SITE(85842)); t142754; });
(void)({ const double t142755 = 0.028; set(c2_62069, NM(290), Value(t142755), SITE(85843)); t142755; });
(void)({ const Value t142756 = c2_62069; ({ const Value t142757[] = {get(F6_62107, NM(2906), SITE(85844))}; invoke(t142756, NM(291), SITE(85845), t142757, uint32_t(1)); }); });
}
}
if (((equal(get(o_62096, NM(152), SITE(85846)), TX(11599)) && less(get(K2_62068, NM(1406), SITE(85847)), Value(0.05), 1)) && (r4_62108 > 8.0))) {
{
(void)({ const Value t142758 = c2_62069; const Value t142760 = get(t142758, NM(30), SITE(85848)); const double t142761 = (num(t142760) * num(({ const Value t142762[] = {Value(r4_62108), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t142762, uint32_t(3)); }))); set(t142758, NM(30), Value(t142761), SITE(85849)); t142761; });
(void)({ const Value t142765 = ({ Value t142764 = get(C7_62112, NM(943), SITE(85850)); element(t142764, ({ Value t142763 = get(F6_62107, NM(481), SITE(85851)); Jmod(num(t142763), num(lengthOf(get(C7_62112, NM(943), SITE(85852)), SITE(85853)))); })); }); set(c2_62069, NM(27), t142765, SITE(85854)); t142765; });
(void)({ const Value t142766 = c2_62069; ({ const Value t142767[] = {get(F6_62107, NM(943), SITE(85855))}; invoke(t142766, NM(204), SITE(85856), t142767, uint32_t(1)); }); });
}
}
(void)({ const Value t142768 = c2_62069; invoke(t142768, NM(40), SITE(85857), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// grown2 39370
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62296 = c[0]; Value x_62297 = c[1]; Value y_62298 = c[2]; Value T6_62299 = c[3]; Value l_62300 = c[4]; 
if (!truthy(G.plant_1146)) {
return undefined;
}
double w_62301 = 0.12;
for (Walk t143044(l_62300); t143044.next();) { Value p_62302 = t143044.now();
{
double e_62303 = std::fabs(num(element(p_62302, 0.0)));
if ((e_62303 > w_62301)) {
(void)(w_62301 = e_62303);
}
}
}
(void)({ const Value t143045[] = {c2_62296, Value((num(x_62297) - (w_62301 * num(T6_62299)))), Value((num(y_62298) - num(T6_62299))), add(x_62297, Value((w_62301 * num(T6_62299)))), add(y_62298, Value((0.02 * num(T6_62299))))}; call(G.plant_1146, undefined, t143045, uint32_t(5)); });
return undefined;
}
// function 40137
Value w9565(const Call& c) { (void)c;   const Value n3_62425 = c.fn->held_()[0]; const Value q2_62424 = c.fn->held_()[1];  Value o_62426 = c[0]; Value m3_62427 = c[1]; 
return Value((((less(m3_62427, n3_62425, 0) && ({ double t143246 = std::fabs(({ Value t143244 = get(o_62426, NM(103), SITE(86230)); (num(t143244) - num(get(q2_62424, NM(103), SITE(86231)))); })); (t143246 < (num(({ Value t143245 = get(o_62426, NM(295), SITE(86232)); add(t143245, get(q2_62424, NM(295), SITE(86233))); })) * 1.1)); })) && ({ Value t143247 = get(o_62426, NM(450), SITE(86234)); less(t143247, Value((num(get(q2_62424, NM(57), SITE(86235))) * 1.25)), 0); })) && ({ Value t143248 = get(q2_62424, NM(450), SITE(86236)); less(t143248, Value((num(get(o_62426, NM(57), SITE(86237))) * 1.25)), 0); })));
}
// near 40459
Value w9577(const Call& c) { (void)c;     Value K2_62484 = c[0]; 
return ({ const Value t143358 = global(NM(50), SITE(86341)); ({ const Value t143359[] = {Value(function(w9578, "", 1, {K2_62484}, 2)), made(SHAPE(586), {Value(function(w9579, "sun", 1, {K2_62484}, 2))})}; invoke(t143358, NM(55), SITE(86342), t143359, uint32_t(2)); }); });
}
// function 40549
Value w9591(const Call& c) { (void)c;     Value p_62548 = c[0]; Value q2_62549 = c[1]; 
return Value(({ Value t143483 = element(q2_62549, 1.0); (num(t143483) - num(element(p_62548, 1.0))); }));
}
// function 41358
Value w9660(const Call& c) { (void)c;   const Value l_63015 = c.fn->held_()[0]; const double at19_63016 = num(c.fn->held_()[1]);  Value __63020 = c[0]; Value e_63021 = c[1]; 
return element(l_63015, ({ Value t144750 = add(Value(at19_63016), e_63021); Jmod(num(t144750), num(lengthOf(l_63015, SITE(87196)))); }));
}
// zu 41728
Value f9706(Value u_63222, double z0_63195, Value B14_63194) { Globals& G = *now_; 
return ({ const Value t145274[] = {Value(z0_63195), B14_63194, u_63222}; call(G.mix3_265, undefined, t145274, uint32_t(3)); });
}
// far 42137
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value x_63410 = c[0]; 
return (less(x_63410, Value((-10.4)), 0) ? ({ const Value t145747[] = {Value(5.7), Value(19.4), Value((num(add(x_63410, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145747, uint32_t(3)); }) : Value(19.4));
}
// foot8 43047
double f9856(double X_63934, Value K2_63903, Value z_63911) { 
return (num(({ const Value t147178 = get(K2_63903, NM(104), SITE(88795)); ({ const Value t147179[] = {Value(X_63934), z_63911}; invoke(t147178, NM(81), SITE(88796), t147179, uint32_t(2)); }); })) - 1.0);
}
// cattledrive 43943
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64361 = c[0]; Value q2_64362 = c[1]; Value T6_64363 = c[2]; 
double a2_64364 = (Jmod(({ double t148409 = (num(get(K2_64361, NM(502), SITE(89680))) * 1.05); (t148409 + (num(({ const Value t148407 = T6_64363; ({ const Value t148408[] = {Value(1.0)}; invoke(t148407, NM(61), SITE(89681), t148408, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148410 = K2_64361; needObject(t148410); Value c2_64365 = get(t148410, NM(186), SITE(89682)); const Value t148411 = T6_64363; needObject(t148411); Value m3_64366 = get(t148411, NM(302), SITE(89683));
(void)({ const Value t148412 = c2_64365; const Value t148414 = get(t148412, NM(30), SITE(89684)); const double t148415 = (num(t148414) * num(({ const Value t148416[] = {Value(((119.0 - std::fabs(a2_64364)) / 9.0))}; call(G.clamp4_264, undefined, t148416, uint32_t(1)); }))); set(t148412, NM(30), Value(t148415), SITE(89685)); t148415; });
{ double j_64367 = 0.0;
for (; (j_64367 < 8.0); (j_64367 = (j_64367 + 1.0))) {
{
double X_64368 = ({ double t148419 = ({ Value t148418 = add(get(q2_64362, NM(103), SITE(89686)), Value(a2_64364)); (num(t148418) - (j_64367 * 3.1)); }); (t148419 - (truthy(j_64367) ? 2.0 : 0.0)); }); const Value t148422 = listOf(({ const Value t148420 = T6_64363; ({ const Value t148421[] = {Value(X_64368)}; invoke(t148420, NM(81), SITE(89687), t148421, uint32_t(1)); }); })); Value x_64369 = element(t148422, 0.0); Value y_64370 = element(t148422, 1.0);
if (!truthy(j_64367)) {
{
(void)({ const Value t148423 = K2_64361; ({ const Value t148424[] = {Value((X_64368 + 1.8)), get(q2_64362, NM(493), SITE(89688)), made(SHAPE(1550), {TX(820), TX(378), Value(2.0), TX(11703), Value((num(get(K2_64361, NM(502), SITE(89689))) * 4.6)), TX(1389), Value(1.0)})}; invoke(t148423, NM(505), SITE(89690), t148424, uint32_t(3)); }); });
}
}
(void)({ const Value t148425 = K2_64361; ({ const Value t148426[] = {TX(906), Value(X_64368), get(q2_64362, NM(493), SITE(89691)), made(SHAPE(1551), {Value(1.0), Value(({ double t148427 = (num(get(K2_64361, NM(502), SITE(89692))) * 3.4); (t148427 + (j_64367 * 1.3)); })), ({ Value t148428 = listed({TX(11686), TX(11687), TX(11689)}); element(t148428, Jmod(j_64367, 3.0)); }), ((Jmod(j_64367, 3.0) == 2.0) ? TX(11690) : null), Value(true), ({ Value t148429 = get(K2_64361, NM(502), SITE(89693)); add(t148429, Value(j_64367)); })})}; invoke(t148425, NM(1152), SITE(89694), t148426, uint32_t(4)); }); });
{ double e_64371 = 0.0;
for (; (e_64371 < 7.0); (e_64371 = (e_64371 + 1.0))) {
{
(void)({ const Value t148435 = ({ const Value t148431 = T6_64363; ({ const Value t148432[] = {({ Value t148434 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148434, Jmod(({ double t148433 = e_64371; (t148433 + j_64367); }), 4.0)); })}; invoke(t148431, NM(204), SITE(89695), t148432, uint32_t(1)); }); }); set(c2_64365, NM(27), t148435, SITE(89696)); t148435; });
(void)({ const Value t148436 = c2_64365; invoke(t148436, NM(119), SITE(89697), nullptr, uint32_t(0)); });
(void)({ const Value t148437 = c2_64365; ({ const Value t148438[] = {add(x_64369, Value(((1.12 + (Jmod(e_64371, 4.0) * 0.14)) * num(m3_64366)))), Value((num(y_64370) - (({ double t148439 = (1.7 + ((e_64371 > 3.0) ? 0.2 : 0.0)); (t148439 + (truthy(j_64367) ? 0.0 : 0.12)); }) * num(m3_64366)))), Value((0.1 * num(m3_64366))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148437, NM(275), SITE(89698), t148438, uint32_t(5)); }); });
(void)({ const Value t148440 = c2_64365; invoke(t148440, NM(204), SITE(89699), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148441 = K2_64361; ({ const Value t148442[] = {({ Obj* t148443 = object(2); copyInto(t148443, q2_64362); t148443->put(NM(103), Value(((num(add(get(q2_64362, NM(103), SITE(89700)), Value(a2_64364))) - 28.0) + 0.0))); Value{t148443}; }), Value(0.01), Value(9.0), ({ Obj* t148444 = object(4); copyInto(t148444, ({ const Value t148445 = K2_64361; ({ const Value t148446[] = {get(q2_64362, NM(495), SITE(89701))}; invoke(t148445, NM(631), SITE(89702), t148446, uint32_t(1)); }); })); t148444->put(NM(84), TX(1389)); t148444->put(NM(297), Value(2.0)); t148444->put(NM(469), TX(11703)); Value{t148444}; }), null}; invoke(t148441, NM(1598), SITE(89703), t148442, uint32_t(5)); }); });
return undefined;
}
// function 43986
Value w9924(const Call& c) { (void)c;   const Value K2_64381 = c.fn->held_()[0]; const Value q2_64382 = c.fn->held_()[1]; const Value P15_64384 = c.fn->held_()[2]; const Value T6_64383 = c.fn->held_()[3];  Value k_64385 = c[0]; Value j_64386 = c[1]; 
return ({ const Value t148497 = K2_64381; ({ const Value t148498[] = {made(SHAPE(520), {k_64385, Value((num(({ Value t148499 = get(q2_64382, NM(103), SITE(89744)); add(t148499, Value((num(j_64386) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64384, Jmod(num(add(j_64386, Value(double(i32(num(get(q2_64382, NM(495), SITE(89745)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64382, NM(493), SITE(89746)), get(T6_64383, NM(1558), SITE(89747))}; invoke(t148497, NM(1596), SITE(89748), t148498, uint32_t(3)); }); });
}
// function 44639
Value w9952(const Call& c) { (void)c;   const Value a2_64585 = c.fn->held_()[0]; const double d_64596 = num(c.fn->held_()[1]); const Value w_64586 = c.fn->held_()[2];  const Value t149269 = listOf(c[0]); Value b_64597 = element(t149269, 0.0); Value q2_64598 = element(t149269, 1.0); 
return listed({add(a2_64585, Value(((d_64596 * num(q2_64598)) * num(w_64586)))), b_64597});
}
// launch 44892
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64763 = c[0]; Value i_64764 = c[1]; Value T6_64765 = c[2]; 
Value A3_64766 = ({ const Value t149689[] = {K2_64763, i_64764, T6_64765, Value(6.0), Value(620.0)}; call(G.afloat_1375, undefined, t149689, uint32_t(5)); });
if (!truthy(A3_64766)) {
return undefined;
}
Value P15_64767 = ({ Value t149690 = get(A3_64766, NM(790), SITE(90594)); f477(K2_64763, t149690, made(SHAPE(272), {get(A3_64766, NM(370), SITE(90595))})); }); bool f3_64768 = less(({ const Value t149691 = T6_64765; ({ const Value t149692[] = {Value(5.0)}; invoke(t149691, NM(61), SITE(90596), t149692, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149693[] = {K2_64763, P15_64767, Value((-14.0)), Value(24.0)}; call(G.wake2_1374, undefined, t149693, uint32_t(4)); });
if (f3_64768) {
{
(void)({ const Value t149694 = P15_64767; ({ const Value t149695[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149694, NM(562), SITE(90597), t149695, uint32_t(2)); }); });
(void)({ const Value t149696 = P15_64767; ({ const Value t149697[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149696, NM(476), SITE(90598), t149697, uint32_t(5)); }); });
(void)({ const Value t149698 = P15_64767; ({ const Value t149699[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149698, NM(476), SITE(90599), t149699, uint32_t(5)); }); });
(void)({ const Value t149700 = P15_64767; ({ const Value t149701[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64764, NM(492), SITE(90600)), made(SHAPE(513), {Value(1.0)})}; invoke(t149700, NM(569), SITE(90601), t149701, uint32_t(10)); }); });
(void)({ const Value t149702 = P15_64767; ({ const Value t149703[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149702, NM(476), SITE(90602), t149703, uint32_t(5)); }); });
{ double e_64769 = 0.0;
for (; (e_64769 < 9.0); (e_64769 = (e_64769 + 1.0))) {
if (((less(({ const Value t149705 = T6_64765; ({ const Value t149706[] = {Value(6.0), Value(e_64769)}; invoke(t149705, NM(61), SITE(90603), t149706, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64763, NM(501), SITE(90604)), NM(489), SITE(90605)), Value(0.1), 0)) && less(get(get(K2_64763, NM(207), SITE(90606)), NM(630), SITE(90607)), Value((-4.0)), 1))) {
(void)({ const Value t149707 = P15_64767; ({ const Value t149708[] = {Value(((-11.0) + (e_64769 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149709 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149709, Jmod(e_64769, 3.0)); }), Value(false)}; invoke(t149707, NM(476), SITE(90608), t149708, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149710 = P15_64767; ({ const Value t149711[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149710, NM(562), SITE(90609), t149711, uint32_t(2)); }); });
(void)({ const Value t149712 = P15_64767; ({ const Value t149713[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149712, NM(476), SITE(90610), t149713, uint32_t(5)); }); });
(void)({ const Value t149714 = P15_64767; ({ const Value t149715[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149714, NM(562), SITE(90611), t149715, uint32_t(2)); }); });
(void)({ const Value t149716 = P15_64767; ({ const Value t149717[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64764, NM(492), SITE(90612)), made(SHAPE(513), {Value(1.0)})}; invoke(t149716, NM(569), SITE(90613), t149717, uint32_t(10)); }); });
(void)({ const Value t149718 = P15_64767; ({ const Value t149719[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64767, NM(190), SITE(90614)), Value(0.8)}; invoke(t149718, NM(210), SITE(90615), t149719, uint32_t(3)); }); });
}
}
(void)({ const Value t149720[] = {K2_64763, P15_64767, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1168, undefined, t149720, uint32_t(5)); });
return undefined;
}
// house7 45751
Value w10024(const Call& c) { (void)c;   const Value K2_65238 = c.fn->held_()[0]; const Value T6_65240 = c.fn->held_()[1]; const double m3_65242 = num(c.fn->held_()[2]); const Value i_65239 = c.fn->held_()[3];  const Value t151259 = listOf(c[0]); Value a2_65254 = element(t151259, 0.0); Value up6_65255 = element(t151259, 1.0); Value e_65256 = element(t151259, 2.0); 
return ({ const Value t151260 = get(get(K2_65238, NM(500), SITE(91537)), NM(104), SITE(91538)); ({ const Value t151261[] = {K2_65238, ({ Value t151262 = get(T6_65240, NM(477), SITE(91539)); add(t151262, Value((num(a2_65254) * m3_65242))); }), Value((({ Value t151263 = get(T6_65240, NM(8), SITE(91540)); (num(t151263) - (num(up6_65255) * m3_65242)); }) + 1.0)), Value((m3_65242 * (0.94 + (0.12 * num(({ const Value t151264 = T6_65240; ({ const Value t151265[] = {Value(3.0), e_65256}; invoke(t151264, NM(61), SITE(91541), t151265, uint32_t(2)); }); })))))), made(SHAPE(466), {({ Value t151266 = get(i_65239, NM(492), SITE(91542)); add(t151266, Value((num(e_65256) * 7.0))); }), Value((21.0 + Jmod(num(e_65256), 3.0))), get(i_65239, NM(493), SITE(91543)), get(i_65239, NM(103), SITE(91544)), ({ const Value t151267 = get(K2_65238, NM(207), SITE(91545)); ({ const Value t151268[] = {({ const Value t151269 = T6_65240; ({ const Value t151270[] = {Value(4.0), e_65256}; invoke(t151269, NM(61), SITE(91546), t151270, uint32_t(2)); }); }), ({ const Value t151271 = T6_65240; ({ const Value t151272[] = {Value(5.0), e_65256}; invoke(t151271, NM(61), SITE(91547), t151272, uint32_t(2)); }); })}; invoke(t151267, NM(154), SITE(91548), t151268, uint32_t(2)); }); }), Value((less(({ const Value t151273 = T6_65240; ({ const Value t151274[] = {Value(6.0), e_65256}; invoke(t151273, NM(61), SITE(91549), t151274, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65255)))})}; invoke(t151260, NM(1537), SITE(91550), t151261, uint32_t(5)); }); });
}
// function 46270
Value w10089(const Call& c) { (void)c;     Value R6_65657 = c[0]; 
return Value((truthy(get(R6_65657, NM(648), SITE(92122))) ? 1.0 : 0.0));
}
// flowerfield 47873
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66223 = c[0]; Value q2_66224 = c[1]; Value T6_66225 = c[2]; 
Value doy_66226 = ({ const Value t153558[] = {K2_66223}; call(G.doyOf_1165, undefined, t153558, uint32_t(1)); }); Value P15_66227 = f477(K2_66223, T6_66225, undefined);
if ((less(doy_66226, Value(334.0), 1) && less(doy_66226, Value(359.0), 0))) {
{
(void)({ const Value t153559 = P15_66227; ({ const Value t153560[] = {({ Arr* t153561 = array(2); t153561->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153561, ({ const Value t153562 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153563[] = {Value(function(w10206, "", 1, {}, 2))}; invoke(t153562, NM(16), SITE(92989), t153563, uint32_t(1)); }); })); Value{t153561}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153559, NM(210), SITE(92990), t153560, uint32_t(3)); }); });
{ double e_66230 = 0.0;
for (; (e_66230 < 11.0); (e_66230 = (e_66230 + 1.0))) {
(void)({ const Value t153565 = P15_66227; ({ const Value t153566[] = {Value(((-6.4) + (e_66230 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153567 = T6_66225; ({ const Value t153568[] = {Value(e_66230)}; invoke(t153567, NM(61), SITE(92991), t153568, uint32_t(1)); }); }))))), TX(537), Value(e_66230)}; invoke(t153565, NM(574), SITE(92992), t153566, uint32_t(5)); }); });
} }
(void)({ const Value t153569 = P15_66227; ({ const Value t153570[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153569, NM(476), SITE(92993), t153570, uint32_t(5)); }); });
(void)({ const Value t153571 = P15_66227; ({ const Value t153572[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153573 = global(NM(122), SITE(92994)); ({ const Value t153574[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10207, "", 2, {}, 2))}; invoke(t153573, NM(123), SITE(92995), t153574, uint32_t(2)); }); })}), get(P15_66227, NM(190), SITE(92996)), Value(0.9)}; invoke(t153571, NM(210), SITE(92997), t153572, uint32_t(3)); }); });
(void)({ const Value t153575 = P15_66227; ({ const Value t153576[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153575, NM(476), SITE(92998), t153576, uint32_t(5)); }); });
(void)({ const Value t153577 = P15_66227; ({ const Value t153578[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66227, NM(190), SITE(92999)), Value(1.0)}; invoke(t153577, NM(210), SITE(93000), t153578, uint32_t(3)); }); });
(void)({ const Value t153579 = P15_66227; ({ const Value t153580[] = {TX(11779), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153579, NM(39), SITE(93001), t153580, uint32_t(5)); }); });
{ double e_66233 = 0.0;
for (; (e_66233 <= 12.0); (e_66233 = (e_66233 + 1.0))) {
(void)({ const Value t153582 = P15_66227; ({ const Value t153583[] = {Value(((-7.0) + ((e_66233 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66233 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153582, NM(133), SITE(93002), t153583, uint32_t(6)); }); });
} }
(void)({ const Value t153584[] = {K2_66223, q2_66224, Value(1.0), made(SHAPE(1592), {Value(3.0), TX(680), Value((-1.0))})}; call(G.one5_1445, undefined, t153584, uint32_t(4)); });
(void)({ const Value t153585[] = {K2_66223, q2_66224, Value(3.4), made(SHAPE(1593), {Value(3.0), TX(11752), TX(1076), Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153585, uint32_t(5)); });
(void)({ const Value t153586 = K2_66223; ({ const Value t153587[] = {Value((num(get(q2_66224, NM(103), SITE(93003))) - 1.0)), get(q2_66224, NM(493), SITE(93004)), ({ const Value t153588[] = {K2_66223, add(get(q2_66224, NM(495), SITE(93005)), Value(2.0)), made(SHAPE(1594), {TX(1413), Value(3.0), TX(11753)})}; call(G.kids_1166, undefined, t153588, uint32_t(3)); })}; invoke(t153586, NM(505), SITE(93006), t153587, uint32_t(3)); }); });
return undefined;
}
}
double on14_66228 = ({ Value t153591 = ({ const Value t153589[] = {doy_66226, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153589, uint32_t(3)); }); (num(t153591) * (1.0 - num(({ const Value t153590[] = {doy_66226, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153590, uint32_t(3)); })))); });
(void)({ const Value t153592 = P15_66227; ({ const Value t153593[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153592, NM(476), SITE(93007), t153593, uint32_t(5)); }); });
(void)({ const Value t153594 = P15_66227; ({ const Value t153595[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66227, NM(190), SITE(93008)), Value(1.1)}; invoke(t153594, NM(210), SITE(93009), t153595, uint32_t(3)); }); });
(void)({ const Value t153596 = P15_66227; ({ const Value t153597[] = {TX(593), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153596, NM(39), SITE(93010), t153597, uint32_t(5)); }); });
if ((on14_66228 > 0.1)) {
{ double e_66234 = 0.0;
for (; (e_66234 < 26.0); (e_66234 = (e_66234 + 1.0))) {
{
double a2_66235 = ((-2.4) + (e_66234 * 0.42)); double h4_66236 = ((1.1 + (0.7 * num(({ const Value t153599 = T6_66225; ({ const Value t153600[] = {Value(e_66234)}; invoke(t153599, NM(61), SITE(93011), t153600, uint32_t(1)); }); })))) * on14_66228);
(void)({ const Value t153601 = P15_66227; ({ const Value t153602[] = {listed({listed({listed({Value(a2_66235), Value(0.0)}), listed({Value(a2_66235), Value(h4_66236)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153601, NM(210), SITE(93012), t153602, uint32_t(3)); }); });
(void)({ const Value t153603 = P15_66227; ({ const Value t153604[] = {Value(a2_66235), Value(h4_66236), Value(0.24), ({ Value t153605 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153605, double(i32(e_66234) & i32(3.0))); }), Value(false)}; invoke(t153603, NM(349), SITE(93013), t153604, uint32_t(5)); }); });
if (!truthy(double(i32(e_66234) & i32(2.0)))) {
(void)({ const Value t153606 = P15_66227; ({ const Value t153607[] = {Value(a2_66235), Value(h4_66236), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153606, NM(349), SITE(93014), t153607, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153609 = (on14_66228 > 0.5); !t153609 ? Value(t153609) : ({ const Value t153608[] = {K2_66223}; call(G.out_1443, undefined, t153608, uint32_t(1)); }); }))) {
(void)({ const Value t153610[] = {K2_66223, q2_66224, Value(3.0), made(SHAPE(1594), {TX(1076), Value(2.0), TX(11780)})}; call(G.one5_1445, undefined, t153610, uint32_t(4)); });
}
return undefined;
}
// mown 49415
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value id_66468 = c[0]; Value c2_66469 = c[1]; Value doy_66470 = c[2]; Value die2_66471 = c[3]; Value die22_66472 = c[4]; 
Value l_66473 = element(G.CUTS_1517, id_66468);
if ((!truthy(l_66473) || less(die22_66472, Value(0.75), 1))) {
return c2_66469;
}
Value grass4_66474 = ({ const Value t154063[] = {Value(({ Value t154065 = element(c2_66469, 1.0); (num(t154065) - ({ Value t154064 = element(c2_66469, 0.0); Jmax(num(t154064), num(element(c2_66469, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154063, uint32_t(3)); });
if (!truthy(grass4_66474)) {
return c2_66469;
}
double age2_66475 = 99.0;
for (Walk t154066(l_66473); t154066.next();) { Value d_66477 = t154066.now();
{
double a2_66478 = ({ double t154067 = (num(doy_66470) - num(d_66477)); (t154067 - (28.0 * (num(die2_66471) - 0.5))); });
if ((a2_66478 >= 0.0)) {
(void)(age2_66475 = Jmin(age2_66475, a2_66478));
}
}
}
double k_66476 = ({ double t154069 = (0.82 * num(grass4_66474)); (t154069 * (1.0 - num(({ const Value t154068[] = {Value(age2_66475), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t154068, uint32_t(3)); })))); });
return ((k_66476 > 0.01) ? listed({Value((num(element(c2_66469, 0.0)) * (1.0 + (0.52 * k_66476)))), Value((num(element(c2_66469, 1.0)) * (1.0 + (0.27 * k_66476)))), Value(({ double t154071 = (num(element(c2_66469, 2.0)) * (1.0 + (0.72 * k_66476))); Jmin(t154071, ({ Value t154070 = element(c2_66469, 2.0); Jmax(num(t154070), ((0.6 * num(element(c2_66469, 1.0))) * (1.0 + (0.27 * k_66476)))); })); }))}) : c2_66469);
}
// function 49596
Value w10280(const Call& c) { (void)c;   const Value c2_66512 = c.fn->held_()[0];  Value q2_66514 = c[0]; Value i_66515 = c[1]; 
return ({ const Value t154106 = c2_66512; const Value t154107 = element(t154106, (truthy(i_66515) ? TX(257) : TX(258))); ({ const Value t154108[] = {element(q2_66514, 0.0), element(q2_66514, 1.0)}; call(t154107, t154106, t154108, uint32_t(2)); }); });
}
// taken 51286
Value w10391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66819 = c[0]; 
return Value((!!truthy(({ Value t154824; t154824 = ({ const Value t154825 = get(self, NM(2202), SITE(93849)); if (t154825.none()) goto L154823; get(t154825, NM(117), SITE(93850)); }); L154823: t154824; })) && (std::fabs((num(s2_66819) - num(get(get(self, NM(2202), SITE(93851)), NM(103), SITE(93852))))) < 48.0)));
}
// function 51505
Value w10412(const Call& c) { (void)c;   const Value s2_66933 = c.fn->held_()[0];  Value o_66951 = c[0]; 
return Value((less(get(o_66951, NM(103), SITE(94277)), s2_66933, 0) && ({ Value t155236 = get(o_66951, NM(103), SITE(94278)); less(t155236, Value((num(s2_66933) - 130.0)), 1); })));
}
// function 51824
Value w10452(const Call& c) { (void)c;     Value i_67139 = c[0]; 
return Value(((equal(get(i_67139, NM(83), SITE(94790)), TX(54)) || equal(get(i_67139, NM(83), SITE(94791)), TX(55))) || equal(get(i_67139, NM(83), SITE(94792)), TX(369))));
}
// function 51994
Value w10467(const Call& c) { (void)c;   const Value o_67216 = c.fn->held_()[0]; const Value v_67211 = c.fn->held_()[1];  Value q2_67221 = c[0]; 
return Value((((((!equal(q2_67221, o_67216) && less(get(q2_67221, NM(370), SITE(95024)), Value(0.0), 1)) && !truthy(get(q2_67221, NM(780), SITE(95025)))) && ({ Value t155927 = get(q2_67221, NM(296), SITE(95026)); less(t155927, Value((num(v_67211) - 2.5)), 0); })) && (std::fabs(({ Value t155928 = get(q2_67221, NM(103), SITE(95027)); (num(t155928) - num(get(o_67216, NM(103), SITE(95028)))); })) < 14.0)) && (std::fabs(({ Value t155929 = get(q2_67221, NM(81), SITE(95029)); (num(t155929) - num(get(o_67216, NM(81), SITE(95030)))); })) > 0.6)));
}
// halts 52021
Value w10470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67227 = c[0]; Value back6_67228 = c[1]; Value R6_67229 = c[2]; Value time_67230 = c[3]; 
Value T6_67231 = get(self, NM(790), SITE(95040)); Value w_67232 = get(T6_67231, NM(4), SITE(95041)); Value l_67233 = ({ const Value t155942 = ({ const Value t155940 = w_67232; ({ const Value t155941[] = {Value((num(s2_67227) - num(back6_67228))), add(s2_67227, R6_67229), TX(644)}; invoke(t155940, NM(100), SITE(95042), t155941, uint32_t(3)); }); }); set(self, NM(117), t155942, SITE(95043)); t155942; }); Value out10_67234 = Value(array());
for (Walk t155943(l_67233); t155943.next();) { Value i_67235 = t155943.now();
{
const Value t155944 = listOf(f58(i_67235, time_67230, get(w_67232, NM(104), SITE(95044)))); Value c2_67236 = element(t155944, 0.0); Value left_67237 = element(t155944, 1.0);
Value F6_67238 = ({ const Value t155945 = get(self, NM(735), SITE(95045)); ({ const Value t155946[] = {get(i_67235, NM(103), SITE(95046))}; invoke(t155945, NM(75), SITE(95047), t155946, uint32_t(1)); }); });
if (!truthy(F6_67238)) {
{
if (less(get(get(self, NM(735), SITE(95048)), NM(111), SITE(95049)), Value(30.0), 1)) {
(void)({ const Value t155947 = get(self, NM(735), SITE(95050)); invoke(t155947, NM(530), SITE(95051), nullptr, uint32_t(0)); });
}
(void)({ const Value t155948 = get(self, NM(735), SITE(95052)); ({ const Value t155949[] = {get(i_67235, NM(103), SITE(95053)), (F6_67238 = construct(global(NM(306), SITE(95054)), nullptr, uint32_t(0)))}; invoke(t155948, NM(76), SITE(95055), t155949, uint32_t(2)); }); });
}
}
if (equal(c2_67236, TX(57))) {
{
(void)({ const Value t155950 = F6_67238; invoke(t155950, NM(530), SITE(95056), nullptr, uint32_t(0)); });
(void)({ const bool t155951 = false; set(F6_67238, NM(24), Value(t155951), SITE(95057)); t155951; });
continue;
}
}
if (!truthy(get(F6_67238, NM(24), SITE(95058)))) {
{
(void)({ const bool t155952 = true; set(F6_67238, NM(24), Value(t155952), SITE(95059)); t155952; });
for (Walk t155953(get(T6_67231, NM(117), SITE(95060))); t155953.next();) { Value o_67239 = t155953.now();
{
double x_67240 = ({ double t155956 = (({ double t155955 = ({ Value t155954 = get(i_67235, NM(103), SITE(95061)); (num(t155954) - num(get(o_67239, NM(103), SITE(95062)))); }); (t155955 * num(get(o_67239, NM(370), SITE(95063)))); }) - 7.5); (t155956 - (num(get(o_67239, NM(85), SITE(95064))) / 2.0)); });
if (((x_67240 > (-2.0)) && (((({ Value t155957 = get(o_67239, NM(296), SITE(95065)); (num(t155957) * num(get(o_67239, NM(296), SITE(95066)))); }) / 2.0) / Jmax(0.1, (x_67240 - 1.0))) > 2.6))) {
(void)({ const Value t155958 = F6_67238; ({ const Value t155959[] = {o_67239}; invoke(t155958, NM(307), SITE(95067), t155959, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t155960 = out10_67234; ({ const Value t155961[] = {made(SHAPE(1636), {get(i_67235, NM(103), SITE(95068)), Value(1.0), Value(true), Value(true), F6_67238, Value(true), left_67237})}; invoke(t155960, NM(2), SITE(95069), t155961, uint32_t(1)); }); });
}
}
return out10_67234;
}
// asphalt 52499
Value w10510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67442 = c[0]; Value W9_67443 = c[1]; 
Value w_67444 = get(get(self, NM(790), SITE(95568)), NM(4), SITE(95569)); double X_67445 = (({ Value t156442 = get(o_67442, NM(370), SITE(95570)); (num(t156442) * num(get(o_67442, NM(296), SITE(95571)))); }) * Jmin(num(W9_67443), 4.0)); Value l_67446 = listed({({ const Value t156443 = w_67444; ({ const Value t156444[] = {get(o_67442, NM(103), SITE(95572))}; invoke(t156443, NM(497), SITE(95573), t156444, uint32_t(1)); }); }), ({ const Value t156445 = w_67444; ({ const Value t156446[] = {add(get(o_67442, NM(103), SITE(95574)), Value((X_67445 / 2.0)))}; invoke(t156445, NM(497), SITE(95575), t156446, uint32_t(1)); }); }), ({ const Value t156447 = w_67444; ({ const Value t156448[] = {add(get(o_67442, NM(103), SITE(95576)), Value(X_67445))}; invoke(t156447, NM(497), SITE(95577), t156448, uint32_t(1)); }); })});
double lo_67447 = 0.0; double hi_67448 = 99.0; bool rail4_67449 = false;
for (Walk t156449(l_67446); t156449.next();) { Value q3_67451 = t156449.now();
{
(void)(lo_67447 = ({ double t156451 = lo_67447; Jmax(t156451, num(({ const Value t156450[] = {q3_67451}; call(G.nearOf_298, undefined, t156450, uint32_t(1)); }))); }));
(void)(hi_67448 = ({ double t156453 = hi_67448; Jmin(t156453, num(({ const Value t156452[] = {q3_67451}; call(G.farOf_299, undefined, t156452, uint32_t(1)); }))); }));
if (less(get(q3_67451, NM(763), SITE(95578)), Value(0.02), 1)) {
(void)(rail4_67449 = true);
}
}
}
if (rail4_67449) {
for (Walk t156454(l_67446); t156454.next();) { Value q3_67452 = t156454.now();
if (less(get(o_67442, NM(370), SITE(95579)), Value(0.0), 1)) {
(void)(hi_67448 = ({ double t156457 = hi_67448; Jmin(t156457, (({ double t156456 = G.OURS_289; (t156456 + ({ double t156455 = G.LANE_288; (t156455 * (num(get(q3_67452, NM(126), SITE(95580))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_67447 = ({ double t156459 = lo_67447; Jmax(t156459, (num(({ const Value t156458[] = {q3_67452}; call(G.base_295, undefined, t156458, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_67450 = element(l_67446, 0.0);
return made(SHAPE(1643), {Value(lo_67447), Value(hi_67448), Value(rail4_67449), q2_67450, Value((num(({ double t156463 = ({ double t156461 = G.OURS_289; (t156461 + ({ double t156460 = G.LANE_288; (t156460 * (num(get(q2_67450, NM(126), SITE(95581))) - 1.0)); })); }); add(Value(t156463), ({ const Value t156462[] = {q2_67450}; call(G.base_295, undefined, t156462, uint32_t(1)); })); })) / 2.0))});
}
// most 52606
Value w10520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67527 = c[0]; Value to2_67528 = c[1]; 
Value z0_67529 = ({ const Value t156592 = self; ({ const Value t156593[] = {o_67527}; invoke(t156592, NM(493), SITE(95689), t156593, uint32_t(1)); }); }); Value h4_67530 = ({ const Value t156594[] = {o_67527}; call(G.halfOf_1700, undefined, t156594, uint32_t(1)); });
for (Walk t156595(({ const Value t156596 = self; ({ const Value t156597[] = {o_67527, Value(1.0)}; invoke(t156596, NM(1186), SITE(95690), t156597, uint32_t(2)); }); })); t156595.next();) { Value e_67531 = t156595.now();
if (less(get(e_67531, NM(1237), SITE(95691)), Value(1.0), 0)) {
{
if ((less(to2_67528, z0_67529, 1) && ({ Value t156598 = get(e_67531, NM(60), SITE(95692)); less(t156598, Value((num(z0_67529) - 0.3)), 1); }))) {
(void)(to2_67528 = Value(Jmax(num(z0_67529), ({ Value t156600 = to2_67528; Jmin(num(t156600), ({ double t156599 = (num(get(e_67531, NM(60), SITE(95693))) - num(h4_67530)); (t156599 - G.TIGHT2_1702); })); }))));
} else {
if ((less(to2_67528, z0_67529, 0) && ({ Value t156601 = get(e_67531, NM(129), SITE(95694)); less(t156601, add(z0_67529, Value(0.3)), 0); }))) {
(void)(to2_67528 = Value(Jmin(num(z0_67529), ({ Value t156603 = to2_67528; Jmax(num(t156603), num(({ Value t156602 = add(get(e_67531, NM(129), SITE(95695)), h4_67530); add(t156602, Value(G.TIGHT2_1702)); }))); }))));
}
}
}
}
}
return to2_67528;
}
// run 53835
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68133 = c[0]; Value miss_68134 = c[1]; 
return Value(({ double t158381 = ({ double t158378 = (num(miss_68134) / G.LOCK_1726); (t158378 * (truthy(({ const Value t158377[] = {o_68133}; call(G.heavy_1729, undefined, t158377, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t158381 + (less(miss_68134, Value(0.03), 1) ? ({ Value t158380 = ({ const Value t158379[] = {o_68133}; call(G.tailWay_1691, undefined, t158379, uint32_t(1)); }); (num(t158380) * Jmin(1.0, (num(miss_68134) * 3.0))); }) : 0.0)); }));
}
// push 54239
Value w10645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68273 = c[0]; Value sure3_68274 = c[1]; 
if (({ Value t158845 = lengthOf(get(self, NM(1449), SITE(98005)), SITE(98006)); less(t158845, Value((truthy(sure3_68274) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t158846 = get(self, NM(1449), SITE(98007)); ({ const Value t158847[] = {q2_68273}; invoke(t158846, NM(2), SITE(98008), t158847, uint32_t(1)); }); });
}
return undefined;
}
// keep 56060
Value w10748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_68891 = c[0]; Value k_68892 = c[1]; Value f3_68893 = c[2]; Value most2_68894 = c[3]; 
Value v_68895 = ({ const Value t160968 = m3_68891; ({ const Value t160969[] = {k_68892}; invoke(t160968, NM(75), SITE(100623), t160969, uint32_t(1)); }); });
if (({ Value t160970 = v_68895; equal(t160970, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_68891, NM(111), SITE(100624)), most2_68894, 1)) {
(void)({ const Value t160971 = m3_68891; invoke(t160971, NM(530), SITE(100625), nullptr, uint32_t(0)); });
}
(void)({ const Value t160972 = m3_68891; ({ const Value t160973[] = {k_68892, (v_68895 = call(f3_68893, undefined, nullptr, uint32_t(0)))}; invoke(t160972, NM(76), SITE(100626), t160973, uint32_t(2)); }); });
}
}
return v_68895;
}
// shore6 56230
Value f10799(double k_69101, double X_69102, double l_69103, double d_69104, double side8_69105, Value h4_69106, Value more8_69107, Value near15_69015, Value far8_69016, Value pit3_69021) { 
double v_69108 = (less(({ const Value t161387[] = {Value(24.0)}; call(h4_69106, undefined, t161387, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69109 = (l_69103 / 2.0); Value o_69110 = ({ const Value t161388 = ((side8_69105 > 0.0) ? near15_69015 : far8_69016); ({ const Value t161389[] = {Value((X_69102 + L5_69109))}; call(t161388, undefined, t161389, uint32_t(1)); }); }); double at19_69111 = (side8_69105 * 0.06);
(void)({ const Value t161390[] = {Value(k_69101), Value((X_69102 + L5_69109)), o_69110, listed({Value(at19_69111), Value(0.0), Value((d_69104 * 0.9)), Value((L5_69109 * 0.52)), Value(at19_69111), Value(((v_69108 * L5_69109) * 0.52)), Value((d_69104 * (0.45 + (0.4 * num(({ const Value t161391[] = {Value(25.0)}; call(h4_69106, undefined, t161391, uint32_t(1)); })))))), Value((L5_69109 * 0.34)), Value(at19_69111), Value((((-v_69108) * L5_69109) * 0.46)), Value((d_69104 * (0.5 + (0.35 * num(({ const Value t161392[] = {Value(26.0)}; call(h4_69106, undefined, t161392, uint32_t(1)); })))))), Value((L5_69109 * 0.3)), Value(at19_69111), Value(((v_69108 * L5_69109) * 0.8)), Value((d_69104 * 0.4)), Value((L5_69109 * 0.17))}), ({ Obj* t161393 = object(2); t161393->put(NM(452), Value(1.0)); copyInto(t161393, more8_69107); Value{t161393}; })}; call(pit3_69021, undefined, t161390, uint32_t(5)); });
return undefined;
}
// function 56437
Value w10831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69310 = c.fn->held_()[0]; const Value near15_69315 = c.fn->held_()[1]; const Value far8_69316 = c.fn->held_()[2]; const Value dirt2_69317 = c.fn->held_()[3]; const Value area6_69313 = c.fn->held_()[4]; const Value j_69309 = c.fn->held_()[5];  Value h4_69331 = c[0]; Value i_69332 = c[1]; 
Value X_69333 = add(S03_69310, Value(({ Value t161759 = ({ const Value t161758[] = {Value(0.0)}; call(h4_69331, undefined, t161758, uint32_t(1)); }); (num(t161759) * G.CELL6_1813); }))); Value o_69334 = ({ Value t161763 = listed({add(({ const Value t161760[] = {X_69333}; call(near15_69315, undefined, t161760, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t161761[] = {X_69333}; call(far8_69316, undefined, t161761, uint32_t(1)); })) - 0.6))}); element(t161763, double(i32((num(({ const Value t161762[] = {Value(1.0)}; call(h4_69331, undefined, t161762, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t161764[] = {X_69333}; call(dirt2_69317, undefined, t161764, uint32_t(1)); }))) {
{ double e_69335 = 0.0;
for (; (e_69335 < 3.0); (e_69335 = (e_69335 + 1.0))) {
(void)({ const Value t161766[] = {({ const Value t161767 = self; ({ const Value t161768[] = {add(X_69333, Value(({ double t161770 = (e_69335 - 1.0); (t161770 * (0.5 + (1.2 * num(({ const Value t161769[] = {Value(2.0)}; call(h4_69331, undefined, t161769, uint32_t(1)); }))))); }))), add(o_69334, Value(((num(({ const Value t161771 = self; ({ const Value t161772[] = {Value(210.0), add(Value((num(j_69309) * 8.0)), i_69332), Value(e_69335)}; invoke(t161771, NM(140), SITE(100934), t161772, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t161773 = self; ({ const Value t161774[] = {Value(211.0), add(Value((num(j_69309) * 8.0)), i_69332), Value(e_69335)}; invoke(t161773, NM(140), SITE(100935), t161774, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t161776 = ({ double t161775 = (num(j_69309) * 64.0); (t161775 + (num(i_69332) * 4.0)); }); (t161776 + e_69335); }))}; invoke(t161767, NM(1957), SITE(100936), t161768, uint32_t(5)); }); }), Value((truthy(double(i32(e_69335) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(286), {Value(0.3)})}; call(area6_69313, undefined, t161766, uint32_t(3)); });
} }
}
return undefined;
}
// ridge 60431
Value w11041(const Call& c) { (void)c;     Value s2_69851 = c[0]; Value high4_69852 = c[1]; 
Value n3_69853 = ({ const Value t162650 = ({ const Value t162649 = ({ const Value t162647 = s2_69851; ({ const Value t162648[] = {regex(TX(7215), "g")}; invoke(t162647, NM(309), SITE(101232), t162648, uint32_t(1)); }); }); truthy(t162649) ? t162649 : Value(array()); }); ({ const Value t162651[] = {global(NM(305), SITE(101233))}; invoke(t162650, NM(16), SITE(101234), t162651, uint32_t(1)); }); });
double y_69854 = 0.0;
{ double i_69855 = 0.0;
for (; ({ double t162653 = (i_69855 + 1.0); less(Value(t162653), lengthOf(n3_69853, SITE(101235)), 0); }); (void)(i_69855 = (i_69855 + 2.0))) {
if ((({ Value t162654 = element(n3_69853, i_69855); less(t162654, Value(((-0.5) * num(high4_69852))), 1); }) && ({ Value t162655 = element(n3_69853, i_69855); less(t162655, Value((0.12 * num(high4_69852))), 0); }))) {
(void)(y_69854 = ({ double t162656 = y_69854; Jmax(t162656, num(element(n3_69853, (i_69855 + 1.0)))); }));
}
} }
return Value(y_69854);
}
// block 61042
Value w11099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70099 = c[0]; Value side8_70100 = c[1]; 
Value w_70101 = get(self, NM(4), SITE(101574));
if (truthy(get(w_70101, NM(482), SITE(101575)))) {
return null;
}
Value k_70102 = ({ const Value t163134 = self; ({ const Value t163135[] = {X_70099, side8_70100}; invoke(t163134, NM(656), SITE(101576), t163135, uint32_t(2)); }); }); Value q2_70103 = ({ const Value t163136 = w_70101; ({ const Value t163137[] = {X_70099}; invoke(t163136, NM(497), SITE(101577), t163137, uint32_t(1)); }); });
if (equal(k_70102, TX(495))) {
return made(SHAPE(1743), {Value(0.24), TX(11874)});
}
if (equal(k_70102, TX(61))) {
return made(SHAPE(1743), {Value(0.24), TX(11875)});
}
if (equal(k_70102, TX(62))) {
return made(SHAPE(1743), {Value(0.24), TX(11876)});
}
if ((equal(k_70102, TX(775)) || equal(k_70102, TX(1101)))) {
return made(SHAPE(1743), {Value(0.24), TX(11877)});
}
if (equal(k_70102, TX(1803))) {
return made(SHAPE(1743), {Value((num(get(G.WALL_1802, NM(442), SITE(101578))) - 0.03)), TX(11877)});
}
double d_70104 = 99.0;
for (Walk t163138(({ const Value t163139 = w_70101; ({ const Value t163140[] = {Value((num(X_70099) - 40.0)), add(X_70099, Value(40.0)), TX(495)}; invoke(t163139, NM(100), SITE(101579), t163140, uint32_t(3)); }); })); t163138.next();) { Value i_70106 = t163138.now();
(void)(d_70104 = ({ double t163142 = d_70104; Jmin(t163142, ({ double t163141 = (num(get(i_70106, NM(103), SITE(101580))) - num(X_70099)); Jmax(Jmax(0.0, t163141), (num(X_70099) - num(get(i_70106, NM(101), SITE(101581))))); })); }));
}
Value rail4_70105 = ({ const Value t163143 = self; ({ const Value t163144[] = {X_70099, side8_70100}; invoke(t163143, NM(763), SITE(101582), t163144, uint32_t(2)); }); });
if (truthy(({ const Value t163145 = rail4_70105; truthy(t163145) ? t163145 : Value((d_70104 < 16.0)); }))) {
return made(SHAPE(1743), {Value((num(((d_70104 > 26.0) ? ({ const Value t163146[] = {q2_70103, side8_70100}; call(G.railOff_1980, undefined, t163146, uint32_t(2)); }) : ({ const Value t163147[] = {Value(0.24), ({ const Value t163148[] = {q2_70103, side8_70100}; call(G.railOff_1980, undefined, t163148, uint32_t(2)); }), ({ const Value t163149[] = {Value(d_70104), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163149, uint32_t(3)); })}; call(G.mix3_265, undefined, t163147, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t163151 = rail4_70105; !truthy(t163151) ? t163151 : Value(equal(get(rail4_70105, NM(83), SITE(101584)), Value(2.0))); })) ? TX(11878) : (truthy(({ const Value t163150 = rail4_70105; !truthy(t163150) ? t163150 : Value(equal(get(rail4_70105, NM(83), SITE(101583)), Value(1.0))); })) ? TX(11877) : ((d_70104 < 26.0) ? TX(11874) : TX(11879))))});
}
for (Walk t163152(({ const Value t163153 = self; ({ const Value t163154[] = {X_70099, add(X_70099, Value(0.01)), side8_70100}; invoke(t163153, NM(1553), SITE(101585), t163154, uint32_t(3)); }); })); t163152.next();) { Value b_70107 = t163152.now();
if (truthy(({ const Value t163159 = ({ const Value t163155 = get(b_70107, NM(806), SITE(101586)); !truthy(t163155) ? t163155 : Value(!truthy(get(get(b_70107, NM(806), SITE(101587)), NM(1117), SITE(101588)))); }); !truthy(t163159) ? t163159 : Value(({ double t163158 = std::fabs((num(X_70099) - num(get(get(b_70107, NM(806), SITE(101589)), NM(103), SITE(101590))))); (t163158 < (truthy(({ const Value t163156 = G.LONGER_1987; ({ const Value t163157[] = {get(get(b_70107, NM(806), SITE(101591)), NM(91), SITE(101592))}; invoke(t163156, NM(84), SITE(101593), t163157, uint32_t(1)); }); })) ? 5.0 : 2.4)); })); }))) {
return made(SHAPE(1743), {Value((num(get(get(b_70107, NM(806), SITE(101594)), NM(442), SITE(101595))) - 0.9)), TX(11880)});
}
}
return (truthy(({ const bool t163165 = less(side8_70100, Value(0.0), 0); !t163165 ? Value(t163165) : ({ Value t163161; t163161 = lengthOf(({ const Value t163162 = get(self, NM(104), SITE(101596)); const Value t163163 = get(t163162, NM(1472), SITE(101597)); if (t163163.none()) goto L163160; ({ const Value t163164[] = {Value((num(X_70099) - 0.5)), add(X_70099, Value(0.5))}; call(t163163, t163162, t163164, uint32_t(2)); }); }), SITE(101598)); L163160: t163161; }); })) ? made(SHAPE(1743), {Value(2.2), TX(11881)}) : null);
}
// function 62936
Value w11267(const Call& c) { (void)c;     Value g2_70782 = c[0]; 
return Value(equal(get(g2_70782, NM(776), SITE(103046)), TX(1387)));
}
// gap 62948
Value w11270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70786 = c[0]; Value U2_70787 = c[1]; 
Value y_70788 = ({ const Value t165312[] = {Value(({ Value t165313 = get(g_70786, NM(103), SITE(103050)); (num(t165313) - num(get(get(self, NM(495), SITE(103051)), NM(103), SITE(103052)))); })), U2_70787}; call(G.lat_2008, undefined, t165312, uint32_t(2)); });
for (Walk t165314(({ Arr* t165315 = array(2); spread(t165315, get(self, NM(117), SITE(103053))); t165315->push(get(self, NM(1062), SITE(103054))); Value{t165315}; })); t165314.next();) { Value o_70789 = t165314.now();
if (truthy(({ const Value t165319 = ({ const Value t165317 = ({ const Value t165316 = o_70789; !truthy(t165316) ? t165316 : Value(!equal(o_70789, g_70786)); }); !truthy(t165317) ? t165317 : Value((std::fabs(num(get(o_70789, NM(296), SITE(103055)))) > 0.4)); }); !truthy(t165319) ? t165319 : Value(({ Value t165318 = get(o_70789, NM(103), SITE(103056)); less(t165318, add(get(g_70786, NM(103), SITE(103057)), Value(1.0)), 0); })); }))) {
{
double w_70790 = ((num(({ Value t165322 = ({ const Value t165320[] = {o_70789}; call(G.width_2015, undefined, t165320, uint32_t(1)); }); add(t165322, ({ const Value t165321[] = {g_70786}; call(G.width_2015, undefined, t165321, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_70791 = ({ const Value t165323[] = {Value(({ Value t165324 = get(o_70789, NM(103), SITE(103058)); (num(t165324) - num(get(get(self, NM(495), SITE(103059)), NM(103), SITE(103060)))); })), get(o_70789, NM(442), SITE(103061))}; call(G.lat_2008, undefined, t165323, uint32_t(2)); });
if (truthy(({ const Value t165334 = ({ const bool t165329 = (std::fabs((num(oy_70791) - num(y_70788))) < w_70790); t165329 ? Value(t165329) : ({ const Value t165328 = get(o_70789, NM(428), SITE(103062)); !truthy(t165328) ? t165328 : Value((std::fabs((num(({ const Value t165325[] = {Value(({ Value t165326 = get(g_70786, NM(103), SITE(103063)); (num(t165326) - num(get(get(self, NM(495), SITE(103064)), NM(103), SITE(103065)))); })), ({ Value t165327 = G.YARD_2000; element(t165327, get(o_70789, NM(428), SITE(103066))); })}; call(G.lat_2008, undefined, t165325, uint32_t(2)); })) - num(y_70788))) < w_70790)); }); }); !truthy(t165334) ? t165334 : Value(({ double t165333 = ({ double t165332 = ({ Value t165330 = get(g_70786, NM(103), SITE(103067)); (num(t165330) - num(get(o_70789, NM(103), SITE(103068)))); }); (t165332 - (num(({ Value t165331 = get(g_70786, NM(85), SITE(103069)); add(t165331, get(o_70789, NM(85), SITE(103070))); })) / 2.0)); }); (t165333 < ((num(get(o_70789, NM(296), SITE(103071))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// move 62958
Value w11271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70792 = c[0]; Value i_70793 = c[1]; Value st6_70794 = c[2]; Value f3_70795 = c[3]; Value dt_70796 = c[4]; Value n3_70797 = c[5]; Value walkers4_70798 = c[6]; 
if (truthy(({ const Value t165335 = get(g_70792, NM(1585), SITE(103072)); truthy(t165335) ? t165335 : Value(!truthy(dt_70796)); }))) {
return undefined;
}
double hot3_70799 = (truthy(get(g_70792, NM(1155), SITE(103073))) ? 2.6 : 1.0); bool still13_70800 = (less(get(g_70792, NM(174), SITE(103074)), Value(0.0), 3) && !truthy(get(g_70792, NM(1135), SITE(103075)))); double d_70801 = ({ Value t165336 = get(g_70792, NM(103), SITE(103076)); (num(t165336) - num(get(i_70793, NM(103), SITE(103077)))); }); bool rest5_70802 = equal(get(i_70793, NM(83), SITE(103078)), TX(55)); Value home2_70803 = (rest5_70802 ? TX(17) : get(g_70792, NM(715), SITE(103079)));
if (still13_70800) {
{
(void)({ const Value t165337 = g_70792; const Value t165339 = get(t165337, NM(174), SITE(103080)); const Value t165340 = add(t165339, dt_70796); set(t165337, NM(174), t165340, SITE(103081)); t165340; });
(void)({ const bool t165341 = (!truthy(get(g_70792, NM(1166), SITE(103082))) && less(get(g_70792, NM(174), SITE(103083)), Value(0.8), 1)); set(g_70792, NM(172), Value(t165341), SITE(103084)); t165341; });
if ((!truthy(get(g_70792, NM(761), SITE(103085))) && ({ Value t165342 = get(g_70792, NM(174), SITE(103086)); less(t165342, get(g_70792, NM(101), SITE(103087)), 1); }))) {
{
(void)({ const bool t165343 = true; set(g_70792, NM(1135), Value(t165343), SITE(103088)); t165343; });
(void)({ const bool t165344 = false; set(g_70792, NM(172), Value(t165344), SITE(103089)); t165344; });
(void)({ const double t165348 = ({ const double t165347 = ({ const double t165346 = ({ const double t165345 = 0.0; set(g_70792, NM(1068), Value(t165345), SITE(103090)); t165345; }); set(g_70792, NM(1876), Value(t165346), SITE(103091)); t165346; }); set(g_70792, NM(3125), Value(t165347), SITE(103092)); t165347; }); set(g_70792, NM(1069), Value(t165348), SITE(103093)); t165348; });
}
}
(void)({ const double t165349 = 0.0; set(g_70792, NM(296), Value(t165349), SITE(103094)); t165349; });
(void)({ const double t165350 = (less(get(g_70792, NM(174), SITE(103095)), Value(0.8), 0) ? 1.0 : 0.0); set(g_70792, NM(392), Value(t165350), SITE(103096)); t165350; });
(void)({ const bool t165351 = false; set(g_70792, NM(653), Value(t165351), SITE(103097)); t165351; });
return undefined;
}
}
Value bodies8_70804 = ({ Arr* t165352 = array(1); spread(t165352, get(self, NM(985), SITE(103098))); Value{t165352}; }); Value own9_70805 = Value(array());
double ahead3_70806 = 1000000000.0;
for (Walk t165353(get(self, NM(117), SITE(103099))); t165353.next();) { Value q2_70822 = t165353.now();
{
if (equal(q2_70822, g_70792)) {
continue;
}
Value same_70823 = ({ const bool t165354 = ((std::fabs(d_70801) > 60.0) && !truthy(get(q2_70822, NM(1585), SITE(103100)))); !t165354 ? Value(t165354) : ((d_70801 > 0.0) ? get(q2_70822, NM(1135), SITE(103101)) : Value((!truthy(get(q2_70822, NM(1135), SITE(103102))) && less(get(q2_70822, NM(174), SITE(103103)), Value(0.0), 0)))); }); bool first4_70824 = (({ Value t165355 = get(q2_70822, NM(103), SITE(103104)); less(t165355, get(g_70792, NM(103), SITE(103105)), 1); }) || (({ Value t165356 = get(q2_70822, NM(103), SITE(103106)); equal(t165356, get(g_70792, NM(103), SITE(103107))); }) && ({ Value t165357 = get(q2_70822, NM(492), SITE(103108)); less(t165357, get(g_70792, NM(492), SITE(103109)), 1); })));
if (truthy(({ const Value t165358 = same_70823; !truthy(t165358) ? t165358 : Value(first4_70824); }))) {
(void)(ahead3_70806 = ({ double t165362 = ahead3_70806; Jmin(t165362, (({ double t165361 = ({ Value t165359 = get(q2_70822, NM(103), SITE(103110)); (num(t165359) - num(get(g_70792, NM(103), SITE(103111)))); }); (t165361 - (num(({ Value t165360 = get(q2_70822, NM(85), SITE(103112)); add(t165360, get(g_70792, NM(85), SITE(103113))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t165364 = ({ const Value t165363 = same_70823; !truthy(t165363) ? t165363 : Value(!first4_70824); }); !truthy(t165364) ? t165364 : Value(!less(get(g_70792, NM(158), SITE(103114)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t165365 = bodies8_70804; ({ const Value t165366[] = {q2_70822}; invoke(t165365, NM(2), SITE(103115), t165366, uint32_t(1)); }); });
if (truthy(get(q2_70822, NM(639), SITE(103116)))) {
for (Walk t165367(get(get(q2_70822, NM(639), SITE(103117)), NM(117), SITE(103118))); t165367.next();) { Value e_70825 = t165367.now();
(void)({ const Value t165368 = own9_70805; ({ const Value t165369[] = {e_70825}; invoke(t165368, NM(2), SITE(103119), t165369, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1062), SITE(103120)))) {
(void)({ const Value t165370 = bodies8_70804; ({ const Value t165371[] = {get(self, NM(1062), SITE(103121))}; invoke(t165370, NM(2), SITE(103122), t165371, uint32_t(1)); }); });
}
Value all6_70807 = ({ Arr* t165372 = array(2); spread(t165372, bodies8_70804); spread(t165372, walkers4_70798); Value{t165372}; }); Value U2_70808 = ({ Value t165373 = G.YARD_2000; element(t165373, get(g_70792, NM(428), SITE(103123))); }); bool straight4_70809 = ((!truthy(get(g_70792, NM(639), SITE(103124))) && (std::fabs((num(get(g_70792, NM(442), SITE(103125))) - num(U2_70808))) < 0.21)) && (std::fabs(num(get(g_70792, NM(847), SITE(103126)))) < 0.065)); Value goal_70810 = (truthy(get(g_70792, NM(1135), SITE(103130))) ? add(({ Value t165374 = get(i_70793, NM(103), SITE(103127)); add(t165374, get(G.STOP_1480, NM(123), SITE(103128))); }), Value(300.0)) : get(g_70792, NM(1123), SITE(103129))); double near15_70811 = Jmax(0.0, (num(goal_70810) - num(get(g_70792, NM(103), SITE(103131)))));
if (less(get(g_70792, NM(158), SITE(103132)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t165375 = self; ({ const Value t165376[] = {g_70792, i_70793, all6_70807, Value(0.7)}; invoke(t165375, NM(1499), SITE(103133), t165376, uint32_t(4)); }); }))) {
{
(void)({ const double t165377 = 0.0; set(g_70792, NM(158), Value(t165377), SITE(103134)); t165377; });
(void)({ const double t165378 = 0.0; set(g_70792, NM(296), Value(t165378), SITE(103135)); t165378; });
(void)({ const double t165379 = 0.3; set(g_70792, NM(3126), Value(t165379), SITE(103136)); t165379; });
}
} else {
{
(void)({ const double t165382 = ({ double t165381 = ({ Value t165380 = get(g_70792, NM(296), SITE(103137)); (num(t165380) - (1.2 * num(dt_70796))); }); Jmax(Jmax((-1.1), t165381), (-std::sqrt(((2.0 * 0.9) * num(get(g_70792, NM(158), SITE(103138))))))); }); set(g_70792, NM(296), Value(t165382), SITE(103139)); t165382; });
double q2_70826 = (num(get(g_70792, NM(296), SITE(103140))) * num(dt_70796));
(void)({ const Value t165383 = g_70792; const Value t165385 = get(t165383, NM(158), SITE(103141)); const Value t165386 = add(t165385, Value(q2_70826)); set(t165383, NM(158), t165386, SITE(103142)); t165386; });
(void)({ const double t165387 = 0.0; set(g_70792, NM(392), Value(t165387), SITE(103143)); t165387; });
if (!truthy(({ const Value t165388 = self; ({ const Value t165389[] = {g_70792, get(g_70792, NM(442), SITE(103144)), Value(q2_70826), Value(1.0), i_70793, all6_70807, dt_70796}; invoke(t165388, NM(716), SITE(103145), t165389, uint32_t(7)); }); }))) {
{
(void)({ const double t165390 = 0.0; set(g_70792, NM(158), Value(t165390), SITE(103146)); t165390; });
(void)({ const double t165391 = 0.0; set(g_70792, NM(296), Value(t165391), SITE(103147)); t165391; });
(void)({ const double t165392 = 0.4; set(g_70792, NM(3126), Value(t165392), SITE(103148)); t165392; });
return undefined;
}
}
if (less(get(g_70792, NM(158), SITE(103149)), Value(0.03), 0)) {
{
(void)({ const double t165393 = 0.0; set(g_70792, NM(158), Value(t165393), SITE(103150)); t165393; });
(void)({ const double t165394 = 0.0; set(g_70792, NM(296), Value(t165394), SITE(103151)); t165394; });
(void)({ const double t165395 = 0.0; set(g_70792, NM(3126), Value(t165395), SITE(103152)); t165395; });
}
}
return undefined;
}
}
}
}
Value p_70812 = (truthy(get(g_70792, NM(639), SITE(103161))) ? ({ Value t165396 = get(i_70793, NM(103), SITE(103153)); f1165(g_70792, U2_70808, t165396, all6_70807, Value(9.0), 0.0, get(get(g_70792, NM(639), SITE(103154)), NM(2697), SITE(103155)), null, Value(true)); }) : (straight4_70809 ? ({ Value t165400 = get(i_70793, NM(103), SITE(103156)); Value t165401 = ({ Arr* t165397 = array(3); spread(t165397, bodies8_70804); spread(t165397, own9_70805); spread(t165397, walkers4_70798); Value{t165397}; }); Value t165402 = ({ const Value t165398[] = {Value(((({ Value t165399 = get(g_70792, NM(296), SITE(103157)); (num(t165399) * num(get(g_70792, NM(296), SITE(103158)))); }) / (3.0 * hot3_70799)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t165398, uint32_t(3)); }); Value t165403 = ({ 0.0; undefined; }); f1165(g_70792, U2_70808, t165400, t165401, t165402, 0.0, t165403, null, Value(less(get(g_70792, NM(1068), SITE(103159)), Value(3.0), 1))); }) : made(SHAPE(1761), {Value(0.0), ({ const Value t165404 = get(g_70792, NM(1070), SITE(103160)); truthy(t165404) ? t165404 : null; })})));
Value hit3_70813 = get(p_70812, NM(1070), SITE(103162)); Value stands5_70814 = ({ const Value t165406 = hit3_70813; !truthy(t165406) ? t165406 : Value((std::fabs(num(({ const Value t165405 = get(hit3_70813, NM(296), SITE(103163)); truthy(t165405) ? t165405 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t165407 = get(p_70812, NM(735), SITE(103164)); set(g_70792, NM(735), t165407, SITE(103165)); t165407; });
(void)({ const Value t165408 = hit3_70813; set(g_70792, NM(1070), t165408, SITE(103166)); t165408; });
(void)({ const Value t165413 = (truthy(({ const bool t165412 = !straight4_70809; t165412 ? Value(t165412) : ({ const Value t165411 = ({ const Value t165410 = hit3_70813; !truthy(t165410) ? t165410 : Value(less(get(p_70812, NM(735), SITE(103168)), Value(Jmin(near15_70811, 26.0)), 0)); }); !truthy(t165411) ? t165411 : stands5_70814; }); })) ? add(({ const Value t165409 = get(g_70792, NM(1876), SITE(103167)); truthy(t165409) ? t165409 : Value(0.0); }), dt_70796) : Value(0.0)); set(g_70792, NM(1876), t165413, SITE(103169)); t165413; });
(void)({ const double t165415 = (num(({ const Value t165414 = get(g_70792, NM(3126), SITE(103170)); truthy(t165414) ? t165414 : Value(0.0); })) - num(dt_70796)); set(g_70792, NM(3126), Value(t165415), SITE(103171)); t165415; });
if ((less(get(g_70792, NM(1876), SITE(103172)), Value(0.1), 1) && less(get(g_70792, NM(296), SITE(103173)), Value(0.5), 0))) {
{
(void)({ const Value t165417 = add(({ const Value t165416 = get(g_70792, NM(1068), SITE(103174)); truthy(t165416) ? t165416 : Value(0.0); }), dt_70796); set(g_70792, NM(1068), t165417, SITE(103175)); t165417; });
(void)({ const Value t165419 = g_70792; Value t165418 = get(t165419, NM(3127), SITE(103176)); if (t165418.none()) { t165418 = get(g_70792, NM(374), SITE(103178)); set(t165419, NM(3127), t165418, SITE(103177)); } t165418; });
}
} else {
if ((({ Value t165420 = get(g_70792, NM(3127), SITE(103179)); equal(t165420, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t165421 = get(g_70792, NM(374), SITE(103180)); (num(t165421) - num(get(g_70792, NM(3127), SITE(103181)))); })) > 3.0))) {
{
(void)({ const double t165422 = 0.0; set(g_70792, NM(1068), Value(t165422), SITE(103182)); t165422; });
(void)({ const Value t165423 = ({ 0.0; undefined; }); set(g_70792, NM(3127), t165423, SITE(103183)); t165423; });
}
}
}
if (truthy(get(g_70792, NM(639), SITE(103184)))) {
{
if (truthy(({ const Value t165429 = ({ const Value t165425 = ({ const bool t165424 = less(get(g_70792, NM(296), SITE(103185)), Value(0.05), 0); !t165424 ? Value(t165424) : stands5_70814; }); !truthy(t165425) ? t165425 : Value(!truthy(get(hit3_70813, NM(211), SITE(103186)))); }); !truthy(t165429) ? t165429 : Value(less(({ Value t165428 = get(g_70792, NM(639), SITE(103189)); ({ const Value t165427 = add(({ const Value t165426 = get(get(g_70792, NM(639), SITE(103187)), NM(1567), SITE(103188)); truthy(t165426) ? t165426 : Value(0.0); }), dt_70796); set(t165428, NM(1567), t165427, SITE(103190)); t165427; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t165430 = null; set(g_70792, NM(639), t165430, SITE(103191)); t165430; });
(void)({ const double t165431 = 0.0; set(g_70792, NM(3126), Value(t165431), SITE(103192)); t165431; });
}
}
}
} else {
if (((less(get(g_70792, NM(3126), SITE(103193)), Value(0.0), 2) && less(get(g_70792, NM(296), SITE(103194)), Value(3.4), 0)) && (std::fabs(d_70801) < 170.0))) {
{
(void)({ const double t165432 = 0.2; set(g_70792, NM(3126), Value(t165432), SITE(103195)); t165432; });
(void)({ const Value t165433 = null; set(g_70792, NM(1513), t165433, SITE(103196)); t165433; });
Value solid3_70827 = ({ Arr* t165434 = array(2); spread(t165434, bodies8_70804); spread(t165434, own9_70805); Value{t165434}; }); Value l_70828 = (rest5_70802 ? listed({TX(17), TX(89)}) : (equal(get(g_70792, NM(715), SITE(103199)), TX(11862)) ? listed({TX(11862), TX(392)}) : ((equal(get(g_70792, NM(715), SITE(103197)), TX(1387)) && !truthy(get(g_70792, NM(1135), SITE(103198)))) ? listed({TX(1387)}) : listed({TX(1561), TX(1387)}))));
if (truthy(({ const Value t165437 = ({ const Value t165436 = ({ const bool t165435 = (std::fabs(d_70801) > (num(get(G.STOP_1480, NM(428), SITE(103200))) - 20.0)); !t165435 ? Value(t165435) : get(g_70792, NM(1135), SITE(103201)); }); !truthy(t165436) ? t165436 : Value(!rest5_70802); }); truthy(t165437) ? t165437 : Value((rest5_70802 && (d_70801 > 30.0))); }))) {
(void)({ const Value t165438 = l_70828; ({ const Value t165439[] = {TX(11862), TX(392)}; invoke(t165438, NM(2), SITE(103202), t165439, uint32_t(2)); }); });
}
if ((less(get(g_70792, NM(3125), SITE(103203)), Value(11.0), 1) && (equal(get(g_70792, NM(715), SITE(103204)), TX(11862)) || (std::fabs(d_70801) > (num(get(G.STOP_1480, NM(428), SITE(103205))) - 20.0))))) {
(void)({ const bool t165440 = true; set(g_70792, NM(452), Value(t165440), SITE(103206)); t165440; });
}
if (truthy(get(g_70792, NM(452), SITE(103207)))) {
(void)({ const Value t165441 = l_70828; ({ const Value t165442[] = {TX(1845), TX(11911)}; invoke(t165441, NM(2), SITE(103208), t165442, uint32_t(2)); }); });
}

Box* plan9_70830 = box(null);
double far_2_70831 = Jmax(24.0, (3.5 * num(get(g_70792, NM(85), SITE(103209)))));
if ((!truthy(get(g_70792, NM(1135), SITE(103210))) && !equal(get(g_70792, NM(428), SITE(103211)), home2_70803))) {
{
Value q2_70838 = f11272(home2_70803, 40.0, 0.0, undefined, g_70792, i_70793, solid3_70827);
if (truthy(({ const Value t165449 = ({ const Value t165444 = q2_70838; !truthy(t165444) ? t165444 : Value(({ Value t165443 = get(get(q2_70838, NM(117), SITE(103212)), NM(101), SITE(103213)); less(t165443, add(get(g_70792, NM(1123), SITE(103214)), Value(1.2)), 2); })); }); !truthy(t165449) ? t165449 : Value(!truthy(({ const Value t165448 = get(q2_70838, NM(1070), SITE(103215)); !truthy(t165448) ? t165448 : Value(({ Value t165447 = get(q2_70838, NM(735), SITE(103216)); less(t165447, Value(({ double t165446 = ({ Value t165445 = get(g_70792, NM(1123), SITE(103217)); Jmax(num(t165445), num(get(get(q2_70838, NM(117), SITE(103218)), NM(101), SITE(103219)))); }); (t165446 - num(get(g_70792, NM(103), SITE(103220)))); })), 0); })); }))); }))) {
{
(void)(plan9_70830->v = q2_70838);
(void)({ Value t165452 = plan9_70830->v; ({ const double t165451 = ({ Value t165450 = get(g_70792, NM(1123), SITE(103221)); Jmax(num(t165450), num(add(get(get(q2_70838, NM(117), SITE(103222)), NM(101), SITE(103223)), Value(0.1)))); }); set(t165452, NM(1123), Value(t165451), SITE(103224)); t165451; }); });
}
}
}
}
if ((!truthy(plan9_70830->v) && ((!straight4_70809 || less(get(g_70792, NM(1876), SITE(103225)), Value(0.5), 1)) || less(get(g_70792, NM(3125), SITE(103226)), Value(3.0), 1)))) {
{
Value tights_70840 = (less(get(g_70792, NM(1068), SITE(103228)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t165453[] = {get(g_70792, NM(85), SITE(103227))}; call(G.tight_2018, undefined, t165453, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_70841 = (truthy(({ const bool t165457 = less(get(g_70792, NM(296), SITE(103229)), Value(0.1), 0); !t165457 ? Value(t165457) : ({ const Value t165456 = ({ const Value t165455 = ({ const Value t165454 = get(g_70792, NM(1135), SITE(103230)); truthy(t165454) ? t165454 : Value(!straight4_70809); }); truthy(t165455) ? t165455 : Value(!equal(get(g_70792, NM(428), SITE(103231)), home2_70803)); }); truthy(t165456) ? t165456 : Value(less(get(g_70792, NM(1876), SITE(103232)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_70843 = box(Value(0.0));
for (bool t165458 = false;; t165458 = true) { if (t165458) { r4_70843 = box(r4_70843->v); (void)(r4_70843->v = add(r4_70843->v, Value(0.4)));
 } if (!(less(r4_70843->v, Value(reach9_70841), 0) && !truthy(plan9_70830->v))) break;
{
if (truthy(({ const Value t165461 = r4_70843->v; !truthy(t165461) ? t165461 : Value(!truthy(({ const Value t165459 = self; ({ const Value t165460[] = {g_70792, i_70793, all6_70807, add(r4_70843->v, Value(0.5))}; invoke(t165459, NM(1499), SITE(103233), t165460, uint32_t(4)); }); }))); }))) {
{
Value q2_70844 = ({ const bool t165464 = (less(r4_70843->v, Value(2.0), 0) && less(get(g_70792, NM(1068), SITE(103234)), Value(8.0), 1)); !t165464 ? Value(t165464) : ({ const Value t165462 = get(self, NM(117), SITE(103235)); ({ const Value t165463[] = {Value(function(w11274, "", 1, {g_70792, i_70793, Value(reinterpret_cast<uint64_t>(r4_70843), 0), self}, 2))}; invoke(t165462, NM(208), SITE(103236), t165463, uint32_t(1)); }); }); });
if (truthy(({ const Value t165470 = q2_70844; !truthy(t165470) ? t165470 : ({ const Value t165465 = self; ({ const Value t165466[] = {q2_70844, i_70793, ({ Arr* t165467 = array(4); spread(t165467, get(self, NM(985), SITE(103237))); spread(t165467, ({ const Value t165468 = get(self, NM(117), SITE(103238)); ({ const Value t165469[] = {Value(function(w11275, "", 1, {q2_70844}, 2))}; invoke(t165468, NM(70), SITE(103239), t165469, uint32_t(1)); }); })); spread(t165467, walkers4_70798); spread(t165467, (truthy(get(self, NM(1062), SITE(103241))) ? listed({get(self, NM(1062), SITE(103240))}) : Value(array()))); Value{t165467}; }), Value(2.2)}; invoke(t165465, NM(1499), SITE(103242), t165466, uint32_t(4)); }); }); }))) {
{
(void)({ const double t165471 = 1.7; set(q2_70844, NM(158), Value(t165471), SITE(103243)); t165471; });
(void)({ const double t165472 = 0.0; set(q2_70844, NM(296), Value(t165472), SITE(103244)); t165472; });
}
}
break;
}
}
for (Walk t165473(({ const Value t165474[] = {l_70828}; construct(global(NM(306), SITE(103245)), t165474, uint32_t(1)); })); t165473.next();) { Value V5_70847 = t165473.now();
{
if ((equal(V5_70847, get(g_70792, NM(428), SITE(103246))) && straight4_70809)) {
continue;
}
for (Walk t165475(tights_70840); t165475.next();) { Value T6_70848 = t165475.now();
if (!truthy(plan9_70830->v)) {
{
Value q2_70849 = f11272(V5_70847, far_2_70831, num(r4_70843->v), T6_70848, g_70792, i_70793, solid3_70827);
if (truthy(({ const Value t165479 = ({ const Value t165476 = q2_70849; !truthy(t165476) ? t165476 : Value(f11273(q2_70849, hit3_70813, g_70792)); }); !truthy(t165479) ? t165479 : ({ const Value t165477 = self; ({ const Value t165478[] = {g_70792, element(G.YARD_2000, V5_70847)}; invoke(t165477, NM(359), SITE(103247), t165478, uint32_t(2)); }); }); }))) {
(void)(plan9_70830->v = q2_70849);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_70830->v) && !straight4_70809)) {
{
for (Walk t165480(({ const Value t165481[] = {l_70828}; construct(global(NM(306), SITE(103248)), t165481, uint32_t(1)); })); t165480.next();) { Value V5_70850 = t165480.now();
if (!truthy(plan9_70830->v)) {
{
Value q2_70851 = f11272(V5_70850, far_2_70831, 0.0, undefined, g_70792, i_70793, solid3_70827);
if (truthy(({ const Value t165487 = ({ const Value t165484 = q2_70851; !truthy(t165484) ? t165484 : Value((!truthy(get(q2_70851, NM(1070), SITE(103249))) || ({ Value t165483 = get(q2_70851, NM(735), SITE(103250)); less(t165483, add(({ Value t165482 = get(q2_70851, NM(1072), SITE(103251)); add(t165482, Value(G.KEEP6_2002)); }), Value(0.6)), 1); }))); }); !truthy(t165487) ? t165487 : ({ const Value t165485 = self; ({ const Value t165486[] = {g_70792, element(G.YARD_2000, V5_70850)}; invoke(t165485, NM(359), SITE(103252), t165486, uint32_t(2)); }); }); }))) {
(void)(plan9_70830->v = q2_70851);
}
}
}
}
}
}
}
}
if (truthy(plan9_70830->v)) {
{
Value on14_70852 = ({ const Value t165488 = walkers4_70798; ({ const Value t165489[] = {Value(function(w11276, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_70830), 0), g_70792}, 2))}; invoke(t165488, NM(70), SITE(103253), t165489, uint32_t(1)); }); });
for (Walk t165490(on14_70852); t165490.next();) { Value t_70855 = t165490.now();
(void)({ Value t165492; t165492 = ({ const Value t165493 = self; const Value t165494 = get(t165493, NM(2454), SITE(103254)); if (t165494.none()) goto L165491; ({ const Value t165495[] = {get(t_70855, NM(60), SITE(103255)), Value((30.0 - num(({ const Value t165496[] = {Value(d_70801), ({ Value t165497 = G.YARD_2000; element(t165497, get(plan9_70830->v, NM(428), SITE(103256))); })}; call(G.lat_2008, undefined, t165496, uint32_t(2)); })))), Value(0.2), Value(less(get(g_70792, NM(1068), SITE(103257)), Value(6.0), 1)), Value((30.0 - num(({ const Value t165498[] = {Value(d_70801), get(g_70792, NM(442), SITE(103258))}; call(G.lat_2008, undefined, t165498, uint32_t(2)); }))))}; call(t165494, t165493, t165495, uint32_t(5)); }); }); L165491: t165492; });
}
if (truthy(({ const Value t165499 = lengthOf(on14_70852, SITE(103259)); !truthy(t165499) ? t165499 : Value(less(get(g_70792, NM(1068), SITE(103260)), Value(15.0), 0)); }))) {
{
(void)({ const Value t165500 = plan9_70830->v; set(g_70792, NM(1513), t165500, SITE(103261)); t165500; });
(void)({ const Value t165501 = element(on14_70852, 0.0); set(g_70792, NM(2386), t165501, SITE(103262)); t165501; });
}
} else {
if (truthy(get(plan9_70830->v, NM(158), SITE(103263)))) {
(void)({ const Value t165502 = get(plan9_70830->v, NM(158), SITE(103264)); set(g_70792, NM(158), t165502, SITE(103265)); t165502; });
} else {
{
(void)({ const Value t165503 = made(SHAPE(1762), {get(plan9_70830->v, NM(117), SITE(103266)), get(plan9_70830->v, NM(2697), SITE(103267)), get(g_70792, NM(374), SITE(103268))}); set(g_70792, NM(639), t165503, SITE(103269)); t165503; });
(void)({ const Value t165504 = get(plan9_70830->v, NM(428), SITE(103270)); set(g_70792, NM(428), t165504, SITE(103271)); t165504; });
if (truthy(get(plan9_70830->v, NM(1123), SITE(103272)))) {
(void)({ const Value t165505 = get(plan9_70830->v, NM(1123), SITE(103273)); set(g_70792, NM(1123), t165505, SITE(103274)); t165505; });
}
(void)({ const double t165506 = 0.0; set(g_70792, NM(1876), Value(t165506), SITE(103275)); t165506; });
(void)({ const double t165507 = 0.0; set(g_70792, NM(1068), Value(t165507), SITE(103276)); t165507; });
(void)({ const Value t165508 = ({ 0.0; undefined; }); set(g_70792, NM(3127), t165508, SITE(103277)); t165508; });
(void)(p_70812 = ({ Value t165510 = ({ Value t165509 = G.YARD_2000; element(t165509, get(g_70792, NM(428), SITE(103278))); }); Value t165511 = get(i_70793, NM(103), SITE(103279)); f1165(g_70792, t165510, t165511, all6_70807, Value(9.0), 0.0, get(plan9_70830->v, NM(2697), SITE(103280)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_70815 = (!truthy(get(p_70812, NM(1070), SITE(103297))) ? 0.0 : (truthy(get(get(p_70812, NM(1070), SITE(103295)), NM(211), SITE(103296))) ? 0.6 : (truthy(({ const Value t165519 = get(g_70792, NM(639), SITE(103292)); truthy(t165519) ? t165519 : get(get(p_70812, NM(1070), SITE(103293)), NM(621), SITE(103294)); })) ? 0.1 : (truthy(({ const Value t165518 = ({ const bool t165516 = less(get(get(p_70812, NM(1070), SITE(103284)), NM(174), SITE(103285)), Value(0.0), 3); t165516 ? Value(t165516) : get(get(p_70812, NM(1070), SITE(103286)), NM(1062), SITE(103287)); }); truthy(t165518) ? t165518 : Value((!truthy(get(get(p_70812, NM(1070), SITE(103288)), NM(639), SITE(103289))) && (std::fabs(num(({ const Value t165517 = get(get(p_70812, NM(1070), SITE(103290)), NM(296), SITE(103291)); truthy(t165517) ? t165517 : Value(0.0); }))) < 0.3))); })) ? ({ double t165515 = ({ double t165514 = ({ double t165513 = G.KEEP6_2002; Jmax(t165513, num(add(({ const Value t165512[] = {get(g_70792, NM(85), SITE(103281))}; call(G.need_2027, undefined, t165512, uint32_t(1)); }), Value(0.1)))); }); (t165514 + (truthy(get(g_70792, NM(1135), SITE(103282))) ? 0.5 : 0.0)); }); (t165515 + ((std::fabs(d_70801) > 60.0) ? (0.7 * num(get(g_70792, NM(85), SITE(103283)))) : 0.0)); }) : 1.6))));
double left_70816 = ({ double t165521 = (truthy(({ const Value t165520 = get(g_70792, NM(639), SITE(103298)); truthy(t165520) ? t165520 : Value(!equal(get(g_70792, NM(428), SITE(103299)), home2_70803)); })) ? 1000000000.0 : near15_70811); double t165522 = (num(get(p_70812, NM(735), SITE(103300))) - keep4_70815); Jmin(Jmin(t165521, t165522), ahead3_70806); });
if (truthy(({ const Value t165527 = ({ const Value t165526 = ({ const Value t165525 = ({ const Value t165524 = ({ const Value t165523 = get(g_70792, NM(1135), SITE(103301)); !truthy(t165523) ? t165523 : Value(!truthy(get(g_70792, NM(639), SITE(103302)))); }); !truthy(t165524) ? t165524 : Value(less(get(g_70792, NM(296), SITE(103303)), Value(0.1), 0)); }); !truthy(t165525) ? t165525 : stands5_70814; }); !truthy(t165526) ? t165526 : Value(!truthy(get(hit3_70813, NM(211), SITE(103304)))); }); !truthy(t165527) ? t165527 : Value((left_70816 < 2.0)); }))) {
(void)(left_70816 = 0.0);
}
if (truthy(({ const bool t165530 = !truthy(get(g_70792, NM(639), SITE(103305))); !t165530 ? Value(t165530) : ({ const bool t165529 = !straight4_70809; t165529 ? Value(t165529) : ({ const Value t165528 = get(g_70792, NM(1513), SITE(103306)); !truthy(t165528) ? t165528 : stands5_70814; }); }); }))) {
(void)(left_70816 = 0.0);
}
if (truthy(({ const Value t165534 = ({ const Value t165531 = get(g_70792, NM(1135), SITE(103307)); !truthy(t165531) ? t165531 : Value((d_70801 > 120.0)); }); !truthy(t165534) ? t165534 : Value(equal(({ const Value t165532 = self; ({ const Value t165533[] = {g_70792, i_70793, dt_70796}; invoke(t165532, NM(3099), SITE(103308), t165533, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_70816 = ({ double t165544 = left_70816; Jmin(t165544, ({ double t165543 = ({ Value t165542 = add(get(i_70793, NM(103), SITE(103309)), Value(152.0)); Jmin(num(t165542), (truthy(({ const Value t165541 = ({ const Value t165539 = get(self, NM(1062), SITE(103316)); !truthy(t165539) ? t165539 : Value(({ Value t165538 = get(get(self, NM(1062), SITE(103317)), NM(103), SITE(103318)); less(t165538, add(get(i_70793, NM(103), SITE(103319)), Value(100.0)), 1); })); }); !truthy(t165541) ? t165541 : Value(({ Value t165540 = get(get(self, NM(1062), SITE(103320)), NM(103), SITE(103321)); less(t165540, get(g_70792, NM(103), SITE(103322)), 1); })); })) ? (({ double t165537 = ({ Value t165536 = get(get(self, NM(1062), SITE(103310)), NM(103), SITE(103311)); (num(t165536) - (num(({ Value t165535 = get(get(self, NM(1062), SITE(103312)), NM(85), SITE(103313)); add(t165535, get(g_70792, NM(85), SITE(103314))); })) / 2.0)); }); (t165537 - (1.3 * num(get(g_70792, NM(85), SITE(103315))))); }) - 3.0) : 1000000000000.0)); }); (t165543 - num(get(g_70792, NM(103), SITE(103323)))); })); }));
}
Value slow5_70817 = ({ const Value t165549 = ({ const Value t165545 = get(g_70792, NM(639), SITE(103324)); truthy(t165545) ? t165545 : Value((!truthy(get(g_70792, NM(1135), SITE(103325))) && !equal(get(g_70792, NM(428), SITE(103326)), home2_70803))); }); truthy(t165549) ? t165549 : ({ const Value t165548 = ({ const Value t165547 = ({ const Value t165546 = hit3_70813; !truthy(t165546) ? t165546 : stands5_70814; }); !truthy(t165547) ? t165547 : Value(!truthy(get(hit3_70813, NM(211), SITE(103327)))); }); !truthy(t165548) ? t165548 : Value((d_70801 > (-num(get(G.STOP_1480, NM(428), SITE(103328)))))); }); }); double top3_70818 = ({ double t165555 = (truthy(({ const bool t165553 = (d_70801 < (-num(get(G.STOP_1480, NM(428), SITE(103331))))); t165553 ? Value(t165553) : ({ const Value t165552 = get(g_70792, NM(1135), SITE(103332)); !truthy(t165552) ? t165552 : Value((d_70801 > 20.0)); }); })) ? ({ double t165551 = (truthy(({ const Value t165550 = get(g_70792, NM(1135), SITE(103329)); !truthy(t165550) ? t165550 : Value((d_70801 > 150.0)); })) ? 24.0 : 15.0); (t165551 * (truthy(get(g_70792, NM(1155), SITE(103330))) ? 1.7 : 1.0)); }) : (5.5 * hot3_70799)); double t165556 = (truthy(({ const Value t165554 = slow5_70817; !truthy(t165554) ? t165554 : Value((std::fabs(d_70801) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_70792, NM(85), SITE(103333))))) : 99.0); Jmin(Jmin(t165555, t165556), std::sqrt((((2.0 * 1.6) * hot3_70799) * Jmax(0.0, left_70816)))); }); Value was_70819 = get(g_70792, NM(296), SITE(103334));
(void)({ const double t165562 = Jmax(0.0, num(({ Value t165561 = get(g_70792, NM(296), SITE(103335)); add(t165561, ({ const Value t165557[] = {Value((top3_70818 - num(get(g_70792, NM(296), SITE(103336))))), Value((((-(({ Value t165559 = get(p_70812, NM(735), SITE(103337)); less(t165559, Value((1.0 + (({ Value t165558 = get(g_70792, NM(296), SITE(103338)); (num(t165558) * num(get(g_70792, NM(296), SITE(103339)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_70799) * num(dt_70796))), Value((((truthy(({ const Value t165560 = get(g_70792, NM(1135), SITE(103340)); !truthy(t165560) ? t165560 : Value((d_70801 > 150.0)); })) ? 2.6 : 1.7) * hot3_70799) * num(dt_70796)))}; call(G.clamp4_264, undefined, t165557, uint32_t(3)); })); }))); set(g_70792, NM(296), Value(t165562), SITE(103341)); t165562; });
if ((left_70816 < 0.05)) {
(void)({ const double t165563 = 0.0; set(g_70792, NM(296), Value(t165563), SITE(103342)); t165563; });
}
double go4_70820 = ({ double t165564 = (num(get(g_70792, NM(296), SITE(103343))) * num(dt_70796)); Jmin(t165564, Jmax(0.0, num(get(p_70812, NM(735), SITE(103344))))); });
if (((go4_70820 > 0.0) && !truthy(({ const Value t165565 = self; ({ const Value t165566[] = {g_70792, ({ Value t165567 = G.YARD_2000; element(t165567, get(g_70792, NM(428), SITE(103345))); }), Value(go4_70820), get(g_70792, NM(296), SITE(103346)), i_70793, all6_70807, dt_70796}; invoke(t165565, NM(716), SITE(103347), t165566, uint32_t(7)); }); })))) {
(void)({ const double t165568 = 0.0; set(g_70792, NM(296), Value(t165568), SITE(103348)); t165568; });
}
(void)({ const double t165570 = ((({ Value t165569 = get(g_70792, NM(296), SITE(103349)); less(t165569, Value((num(was_70819) - (0.4 * num(dt_70796)))), 0); }) || (!truthy(get(g_70792, NM(1135), SITE(103350))) && less(get(g_70792, NM(296), SITE(103351)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_70792, NM(392), Value(t165570), SITE(103352)); t165570; });
(void)({ const Value t165574 = ({ const Value t165573 = ({ const bool t165572 = (d_70801 < ((-num(get(G.STOP_1480, NM(428), SITE(103353)))) - 20.0)); t165572 ? Value(t165572) : ({ const Value t165571 = get(g_70792, NM(1135), SITE(103354)); !truthy(t165571) ? t165571 : Value(less(Value(d_70801), get(G.STOP_1480, NM(428), SITE(103355)), 1)); }); }); truthy(t165573) ? t165573 : Value(!!truthy(get(g_70792, NM(639), SITE(103356)))); }); set(g_70792, NM(653), t165574, SITE(103357)); t165574; });
if (truthy(get(g_70792, NM(639), SITE(103358)))) {
{
double gone2_70856 = ({ Value t165575 = get(g_70792, NM(374), SITE(103359)); (num(t165575) - num(get(get(g_70792, NM(639), SITE(103360)), NM(123), SITE(103361)))); });
(void)({ Value t165579 = get(g_70792, NM(639), SITE(103365)); ({ const Value t165578 = ({ const Value t165576 = get(get(g_70792, NM(639), SITE(103362)), NM(117), SITE(103363)); ({ const Value t165577[] = {Value(function(w11278, "", 1, {Value(gone2_70856)}, 2))}; invoke(t165576, NM(70), SITE(103364), t165577, uint32_t(1)); }); }); set(t165579, NM(117), t165578, SITE(103366)); t165578; }); });
if (truthy(({ const Value t165580[] = {Value(({ Value t165582 = get(g_70792, NM(442), SITE(103367)); (num(t165582) - num(({ Value t165581 = G.YARD_2000; element(t165581, get(g_70792, NM(428), SITE(103368))); }))); })), get(g_70792, NM(847), SITE(103369))}; call(G.inLane_2023, undefined, t165580, uint32_t(2)); }))) {
(void)({ const Value t165583 = null; set(g_70792, NM(639), t165583, SITE(103370)); t165583; });
}
}
}
bool waits_70821 = less(get(g_70792, NM(296), SITE(103371)), Value(0.1), 0);
(void)({ const Value t165585 = (waits_70821 ? add(({ const Value t165584 = get(g_70792, NM(1069), SITE(103372)); truthy(t165584) ? t165584 : Value(0.0); }), dt_70796) : Value(0.0)); set(g_70792, NM(1069), t165585, SITE(103373)); t165585; });
(void)({ const Value t165594 = (truthy(({ const bool t165593 = waits_70821; !t165593 ? Value(t165593) : ({ Value t165591; t165591 = ({ const Value t165592 = get(p_70812, NM(1070), SITE(103377)); if (t165592.none()) goto L165590; get(t165592, NM(1062), SITE(103378)); }); L165590: t165591; }); })) ? add(({ const Value t165586 = get(g_70792, NM(3125), SITE(103374)); truthy(t165586) ? t165586 : Value(0.0); }), dt_70796) : (waits_70821 ? ({ const Value t165587 = get(g_70792, NM(3125), SITE(103375)); truthy(t165587) ? t165587 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t165589 = ({ const Value t165588 = get(g_70792, NM(3125), SITE(103376)); truthy(t165588) ? t165588 : Value(0.0); }); (num(t165589) - (num(dt_70796) * 0.5)); }))))); set(g_70792, NM(3125), t165594, SITE(103379)); t165594; });
if (truthy(({ const Value t165606 = ({ const Value t165605 = ({ const Value t165603 = ({ const Value t165599 = ({ const Value t165598 = ({ Value t165596; t165596 = ({ const Value t165597 = get(p_70812, NM(1070), SITE(103380)); if (t165597.none()) goto L165595; get(t165597, NM(1062), SITE(103381)); }); L165595: t165596; }); !truthy(t165598) ? t165598 : Value(waits_70821); }); !truthy(t165599) ? t165599 : Value(!truthy(get(g_70792, NM(3128), SITE(103382)))); }); !truthy(t165603) ? t165603 : Value(({ Value t165602 = get(g_70792, NM(3125), SITE(103383)); less(t165602, ({ const Value t165601 = ({ Value t165600 = G.PATIENCE2_2100; element(t165600, get(get(get(self, NM(4), SITE(103384)), NM(104), SITE(103385)), NM(80), SITE(103386))); }); truthy(t165601) ? t165601 : Value(4.0); }), 1); })); }); !truthy(t165605) ? t165605 : Value(({ Value t165604 = get(self, NM(502), SITE(103387)); less(t165604, get(self, NM(2335), SITE(103388)), 1); })); }); !truthy(t165606) ? t165606 : Value((std::fabs(num(get(get(self, NM(1062), SITE(103389)), NM(296), SITE(103390)))) < 0.5)); }))) {
{
if (!equal(({ Value t165608; t165608 = ({ const Value t165609 = self; const Value t165610 = get(t165609, NM(1012), SITE(103391)); if (t165610.none()) goto L165607; ({ const Value t165611[] = {g_70792, Value((30.0 - num(({ const Value t165612[] = {Value(d_70801), get(g_70792, NM(442), SITE(103392))}; call(G.lat_2008, undefined, t165612, uint32_t(2)); }))))}; call(t165610, t165609, t165611, uint32_t(2)); }); }); L165607: t165608; }), Value(false))) {
{
(void)({ const bool t165613 = true; set(g_70792, NM(3128), Value(t165613), SITE(103393)); t165613; });
(void)({ const Value t165614 = add(get(self, NM(502), SITE(103394)), Value(9.0)); set(self, NM(2335), t165614, SITE(103395)); t165614; });
}
}
}
}
if (waits_70821) {
{
for (Walk t165615(walkers4_70798); t165615.next();) { Value t_70858 = t165615.now();
if (({ Value t165616 = get(g_70792, NM(476), SITE(103396)); f1163(t165616, get(t_70858, NM(476), SITE(103397)), Value((-0.1)), undefined); })) {
(void)({ Value t165618; t165618 = ({ const Value t165619 = self; const Value t165620 = get(t165619, NM(2454), SITE(103398)); if (t165620.none()) goto L165617; ({ const Value t165621[] = {get(t_70858, NM(60), SITE(103399)), Value((30.0 - num(({ const Value t165622[] = {Value(d_70801), get(g_70792, NM(442), SITE(103400))}; call(G.lat_2008, undefined, t165622, uint32_t(2)); })))), dt_70796, Value(true)}; call(t165620, t165619, t165621, uint32_t(4)); }); }); L165617: t165618; });
}
}
if (truthy(({ const Value t165628 = ({ const Value t165627 = ({ Value t165624; t165624 = ({ const Value t165625 = get(p_70812, NM(1070), SITE(103401)); if (t165625.none()) goto L165623; get(t165625, NM(211), SITE(103402)); }); L165623: t165624; }); !truthy(t165627) ? t165627 : Value(({ Value t165626 = get(g_70792, NM(1069), SITE(103403)); less(t165626, Value((truthy(get(g_70792, NM(639), SITE(103404))) ? 0.3 : 2.5)), 1); })); }); !truthy(t165628) ? t165628 : get(get(p_70812, NM(1070), SITE(103405)), NM(60), SITE(103406)); }))) {
(void)({ Value t165630; t165630 = ({ const Value t165631 = self; const Value t165632 = get(t165631, NM(2454), SITE(103407)); if (t165632.none()) goto L165629; ({ const Value t165633[] = {get(get(p_70812, NM(1070), SITE(103408)), NM(60), SITE(103409)), Value((30.0 - num(({ const Value t165634[] = {Value(d_70801), ({ Value t165635 = G.YARD_2000; element(t165635, get(g_70792, NM(428), SITE(103410))); })}; call(G.lat_2008, undefined, t165634, uint32_t(2)); })))), dt_70796, Value(less(get(g_70792, NM(1068), SITE(103411)), Value(8.0), 1)), Value((30.0 - num(({ const Value t165636[] = {Value(d_70801), get(g_70792, NM(442), SITE(103412))}; call(G.lat_2008, undefined, t165636, uint32_t(2)); }))))}; call(t165632, t165631, t165633, uint32_t(5)); }); }); L165629: t165630; });
}
}
}
if ((!truthy(get(g_70792, NM(1135), SITE(103413))) && !truthy(get(g_70792, NM(639), SITE(103414))))) {
{
bool row9_70859 = (equal(get(g_70792, NM(428), SITE(103415)), home2_70803) && straight4_70809);
if (((row9_70859 && less(get(g_70792, NM(296), SITE(103416)), Value(0.05), 0)) && (({ Value t165637 = get(g_70792, NM(1123), SITE(103417)); (num(t165637) - num(get(g_70792, NM(103), SITE(103418)))); }) < 0.4))) {
{
(void)({ const double t165638 = 0.0; set(g_70792, NM(174), Value(t165638), SITE(103419)); t165638; });
(void)({ const bool t165639 = false; set(g_70792, NM(1155), Value(t165639), SITE(103420)); t165639; });
(void)({ const double t165640 = 0.0; set(g_70792, NM(1069), Value(t165640), SITE(103421)); t165640; });
}
} else {
if ((!equal(get(g_70792, NM(776), SITE(103422)), TX(1387)) && ((!equal(get(g_70792, NM(428), SITE(103423)), home2_70803) && (near15_70811 < 2.5)) || less(get(g_70792, NM(1069), SITE(103424)), Value(3.0), 1)))) {
{
Value q2_70861 = ({ const Value t165641 = self; ({ const Value t165642[] = {get(g_70792, NM(776), SITE(103425)), get(g_70792, NM(85), SITE(103426)), Value(true), g_70792}; invoke(t165641, NM(3124), SITE(103427), t165642, uint32_t(4)); }); });
if ((row9_70859 && (std::fabs(({ Value t165643 = get(g_70792, NM(1123), SITE(103428)); (num(t165643) - num(get(g_70792, NM(103), SITE(103429)))); })) < 2.4))) {
(void)({ const Value t165644 = get(g_70792, NM(103), SITE(103430)); set(g_70792, NM(1123), t165644, SITE(103431)); t165644; });
} else {
if (truthy(({ const Value t165651 = ({ const Value t165649 = q2_70861; !truthy(t165649) ? t165649 : Value(({ Value t165648 = get(q2_70861, NM(1123), SITE(103432)); less(t165648, ({ Value t165647 = get(g_70792, NM(103), SITE(103433)); add(t165647, (row9_70859 ? Value((-0.3)) : ({ Value t165646 = get(g_70792, NM(85), SITE(103434)); add(t165646, ({ const Value t165645[] = {get(g_70792, NM(85), SITE(103435))}; call(G.into_2025, undefined, t165645, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t165651) ? t165651 : Value((std::fabs(({ Value t165650 = get(q2_70861, NM(1123), SITE(103436)); (num(t165650) - num(get(g_70792, NM(1123), SITE(103437)))); })) > 0.3)); }))) {
{
(void)({ const Value t165652 = get(q2_70861, NM(1123), SITE(103438)); set(g_70792, NM(1123), t165652, SITE(103439)); t165652; });
(void)({ const Value t165653 = get(q2_70861, NM(1098), SITE(103440)); set(g_70792, NM(1098), t165653, SITE(103441)); t165653; });
}
} else {
if ((!equal(get(g_70792, NM(428), SITE(103442)), home2_70803) || less(get(g_70792, NM(1069), SITE(103443)), Value(25.0), 1))) {
(void)f11279(g_70792);
}
}
}
}
} else {
if ((equal(get(g_70792, NM(776), SITE(103444)), TX(1387)) && less(get(g_70792, NM(1069), SITE(103445)), Value(25.0), 1))) {
(void)({ const Value t165654 = get(g_70792, NM(103), SITE(103446)); set(g_70792, NM(1123), t165654, SITE(103447)); t165654; });
}
}
}
(void)({ const bool t165655 = false; set(g_70792, NM(172), Value(t165655), SITE(103448)); t165655; });
}
}
if (({ Value t165657 = get(g_70792, NM(103), SITE(103449)); less(t165657, add(({ Value t165656 = get(i_70793, NM(103), SITE(103450)); add(t165656, get(G.STOP_1480, NM(123), SITE(103451))); }), Value(90.0)), 1); })) {
(void)({ const Value t165658 = get(self, NM(117), SITE(103452)); ({ const Value t165659[] = {n3_70797, Value(1.0)}; invoke(t165658, NM(526), SITE(103453), t165659, uint32_t(2)); }); });
}
return undefined;
}
// function 63180
Value w11286(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70893 = c.fn->held_()[0]; const Value K2_70892 = c.fn->held_()[1];  Value g_70894 = c[0]; 
Value z_70895 = ({ const Value t165740[] = {Value(({ Value t165741 = get(g_70894, NM(103), SITE(103552)); (num(t165741) - num(get(i_70893, NM(103), SITE(103553)))); })), get(g_70894, NM(442), SITE(103554))}; call(G.laneZ_2079, undefined, t165740, uint32_t(2)); }); double k_70896 = std::cos(num(({ const Value t165742 = get(g_70894, NM(847), SITE(103555)); truthy(t165742) ? t165742 : Value(0.0); })));
(void)({ const double t165747 = ({ Value t165746 = ({ const Value t165743[] = {Value(((20.0 - std::fabs(({ Value t165744 = get(g_70894, NM(103), SITE(103556)); (num(t165744) - num(get(i_70893, NM(103), SITE(103557)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t165743, uint32_t(1)); }); (num(t165746) * num(({ const Value t165745[] = {Value(((num(get(g_70894, NM(442), SITE(103558))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t165745, uint32_t(1)); }))); }); set(g_70894, NM(524), Value(t165747), SITE(103559)); t165747; });
Value ride6_70897 = ((k_70896 > 0.998) ? Value(function(w11287, "", 0, {K2_70892, g_70894, z_70895}, 2)) : Value(function(w11288, "", 0, {K2_70892, g_70894, z_70895, Value(k_70896)}, 2)));
return listed({z_70895, (truthy(get(g_70894, NM(1585), SITE(103560))) ? Value(function(w11289, "", 0, {K2_70892, g_70894, z_70895}, 2)) : ride6_70897)});
}
// function 63613
Value w11307(const Call& c) { (void)c;   const Value S44_70951 = c.fn->held_()[0]; const Value s2_70953 = c.fn->held_()[1]; const Value scared_70959 = c.fn->held_()[2]; const Value v_70957 = c.fn->held_()[3];  Value c2_70968 = c[0]; Value i_70969 = c[1]; 
return ({ const Value t165962 = Value(function(w11308, "", 0, {S44_70951, i_70969, c2_70968, s2_70953, scared_70959, v_70957}, 0)); call(t165962, undefined, nullptr, uint32_t(0)); });
}
// function 63762
Value w11326(const Call& c) { (void)c;   const Value S44_71014 = c.fn->held_()[0]; const Value X_71019 = c.fn->held_()[1];  Value a2_71023 = c[0]; Value i_71024 = c[1]; 
return ({ const Value t166351 = a2_71023; ({ const Value t166352[] = {({ Value t166353 = get(S44_71014, NM(7), SITE(104000)); add(t166353, element(X_71019, i_71024)); }), ({ Value t166354 = get(S44_71014, NM(493), SITE(104001)); add(t166354, Value((less(i_71024, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t166351, NM(1127), SITE(104002), t166352, uint32_t(2)); }); });
}
// function 64949
Value w11337(const Call& c) { (void)c;   const Value S44_71044 = c.fn->held_()[0]; const Value who3_71045 = c.fn->held_()[1]; const Value from4_71047 = c.fn->held_()[2]; const Value gap3_71048 = c.fn->held_()[3];  Value __71049 = c[0]; Value i_71050 = c[1]; 
Value a2_71051 = ({ const Value t166397 = S44_71044; ({ const Value t166398[] = {(truthy(({ const Value t166402 = global(NM(122), SITE(104034)); ({ const Value t166403[] = {who3_71045}; invoke(t166402, NM(785), SITE(104035), t166403, uint32_t(1)); }); })) ? ({ const Value t166399 = S44_71044; ({ const Value t166400[] = {who3_71045}; invoke(t166399, NM(1128), SITE(104033), t166400, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71045)), TX(543)) ? ({ const Value t166401[] = {S44_71044, i_71050}; call(who3_71045, undefined, t166401, uint32_t(2)); }) : who3_71045)), from4_71047}; invoke(t166397, NM(1129), SITE(104036), t166398, uint32_t(2)); }); });
(void)({ const Value t166404 = a2_71051; const Value t166406 = get(t166404, NM(7), SITE(104037)); const double t166407 = (num(t166406) - ((num(get(a2_71051, NM(370), SITE(104038))) * num(i_71050)) * num(gap3_71048))); set(t166404, NM(7), Value(t166407), SITE(104039)); t166407; });
return a2_71051;
}
// flap 69640
Value w11485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71500 = c.fn->held_()[0];  Value dt_71513 = c[0]; 
(void)({ const Value t169015 = self; const Value t169017 = get(t169015, NM(1039), SITE(105970)); const Value t169018 = add(t169017, Value(({ double t169022 = ({ double t169021 = ({ double t169019 = (num(dt_71513) * G.TAU20_2193); (t169019 * num(get(q2_71500, NM(2690), SITE(105971)))); }); (t169021 / Jpow(num(({ const Value t169020 = get(self, NM(152), SITE(105972)); truthy(t169020) ? t169020 : Value(1.0); })), 0.5)); }); (t169022 * (less(get(self, NM(739), SITE(105973)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169015, NM(1039), t169018, SITE(105974)); t169018; });
return undefined;
}
// function 70175
Value w11556(const Call& c) { (void)c;     Value S44_71718 = c[0]; 
return Value(!truthy(get(get(S44_71718, NM(1103), SITE(106684)), NM(484), SITE(106685))));
}
// tint2 72117
Value w11732(const Call& c) { (void)c;     Value q2_72670 = c[0]; Value f3_72671 = c[1]; Value t171822 = c[2]; if (t171822.undef()) t171822 = Value(object()); Value o_72672 = t171822; 
Value n3_72673 = ({ const Value t171823 = get(o_72672, NM(239), SITE(108135)); !t171823.none() ? t171823 : Value(1.0); }); Value C7_72675 = ({ const Value t171824 = get(o_72672, NM(178), SITE(108136)); truthy(t171824) ? t171824 : get(q2_72670, NM(178), SITE(108137)); });
return made(SHAPE(1813), {f11733(get(C7_72675, NM(116), SITE(108138)), MISSING, f3_72671, n3_72673), f11733(get(C7_72675, NM(116), SITE(108139)), 0.74, f3_72671, n3_72673), f11733(get(C7_72675, NM(550), SITE(108140)), MISSING, f3_72671, n3_72673), f11733(get(C7_72675, NM(117), SITE(108141)), MISSING, f3_72671, n3_72673), f11733(get(C7_72675, NM(117), SITE(108142)), 0.74, f3_72671, n3_72673), f11733(get(C7_72675, NM(140), SITE(108143)), MISSING, f3_72671, n3_72673), f11733(({ const Value t171825 = get(q2_72670, NM(294), SITE(108144)); truthy(t171825) ? t171825 : get(C7_72675, NM(117), SITE(108145)); }), MISSING, f3_72671, n3_72673), f11733(({ const Value t171826 = get(q2_72670, NM(294), SITE(108146)); truthy(t171826) ? t171826 : get(C7_72675, NM(117), SITE(108147)); }), 0.74, f3_72671, n3_72673), get(o_72672, NM(49), SITE(108148))});
}
// function 72175
Value w11738(const Call& c) { (void)c;   const Value w_72687 = c.fn->held_()[0]; const double s2_72693 = num(c.fn->held_()[1]);  Value d_72696 = c[0]; 
Value q3_72697 = ({ const Value t171876 = w_72687; ({ const Value t171877[] = {add(Value(s2_72693), d_72696)}; invoke(t171876, NM(497), SITE(108192), t171877, uint32_t(1)); }); });
return Value(((equal(get(q3_72697, NM(126), SITE(108193)), Value(1.0)) && equal(get(q3_72697, NM(302), SITE(108194)), Value(1.0))) && less(get(q3_72697, NM(1422), SITE(108195)), Value(0.1), 0)));
}
// engine 72591
Value w11800(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7565;
}
// cc 73213
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73293 = c[0]; Value ph_73294 = c[1]; Value r4_73295 = c[2]; 
Value a2_73296 = ({ const Value t172811[] = {Value((-0.6)), Value(0.6)}; call(r4_73295, undefined, t172811, uint32_t(2)); }); double ca_73297 = std::cos(num(a2_73296)); double sa_73298 = std::sin(num(a2_73296)); Value k_73299 = ({ const Value t172812[] = {Value(9.0), Value(12.0)}; call(r4_73295, undefined, t172812, uint32_t(2)); }); Value s0_73300 = ({ const Value t172813[] = {s2_73293, Value(7.0)}; call(G.hash_268, undefined, t172813, uint32_t(2)); }); Value s1_73301 = ({ const Value t172814[] = {s2_73293, Value(8.0)}; call(G.hash_268, undefined, t172814, uint32_t(2)); });
return Value(function(w11884, "", 3, {s0_73300, s1_73301, ph_73294, Value(ca_73297), Value(sa_73298), k_73299}, 2));
}
// function 73813
Value w11913(const Call& c) { (void)c;     const Value t173047 = listOf(c[0]); Value z_73501 = element(t173047, 0.0); Value gap3_73502 = element(t173047, 1.0); Value share9_73503 = element(t173047, 2.0); Value i_73504 = c[1]; 
return made(SHAPE(1836), {TX(12029), z_73501, gap3_73502, listed({Value((420.0 + (num(z_73501) * 0.12))), Value((900.0 + (num(z_73501) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73503, Value(0.0), Value(0.74), Value(1.7), i_73504});
}
// buildOf 73828
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73513 = c[0]; Value i_73514 = c[1]; 
double n3_73515 = std::floor((num(i_73514) / 4.0)); Value l_73516 = ({ const Value t173055[] = {seed2_73513, Value(n3_73515)}; call(G.four_2317, undefined, t173055, uint32_t(2)); });
if (({ Value t173057 = element(({ const Value t173056[] = {seed2_73513, Value((n3_73515 - 1.0))}; call(G.four_2317, undefined, t173056, uint32_t(2)); }), 3.0); equal(t173057, element(l_73516, 0.0)); })) {
{
Value q2_73517 = element(l_73516, 0.0);
(void)({ const Value t173058 = element(l_73516, 1.0); put(l_73516, Value(0.0), t173058); t173058; });
(void)({ const Value t173059 = q2_73517; put(l_73516, Value(1.0), t173059); t173059; });
}
}
return element(l_73516, (num(i_73514) - (n3_73515 * 4.0)));
}
// side4 73872
Value w11917(const Call& c) { Globals& G = *now_; (void)c;     Value v_73518 = c[0]; Value most2_73519 = c[1]; 
(void)(v_73518 = Value(Jmin(num(v_73518), num(most2_73519))));
for (Walk t173060(G.SIDES2_2322); t173060.next();) { Value q2_73520 = t173060.now();
if (less(q2_73520, v_73518, 3)) {
return q2_73520;
}
}
return Value(640.0);
}
// twisters 75260
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73861 = c[0]; Value o_73862 = c[1]; 
Value q2_73863 = get(self, NM(3183), SITE(109985));
bool on14_73864 = less(get(o_73862, NM(1458), SITE(109986)), Value(0.4), 1); Value r4_73865 = get(self, NM(1383), SITE(109987));
if (!truthy(q2_73863)) {
{
if (truthy(({ const Value t174436 = ({ const bool t174431 = !on14_73864; t174431 ? Value(t174431) : get(o_73862, NM(720), SITE(109988)); }); truthy(t174436) ? t174436 : Value((({ const Value t174432 = self; const Value t174434 = get(t174432, NM(3184), SITE(109989)); const double t174435 = (num(t174434) - num(dt_73861)); set(t174432, NM(3184), Value(t174435), SITE(109990)); t174435; }) > 0.0)); }))) {
return undefined;
}
bool near15_73869 = less(call(r4_73865, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_73870 = (near15_73869 ? ({ double t174437 = (210.0 + (160.0 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))); (t174437 + (3.0 * num(get(self, NM(296), SITE(109991))))); }) : ({ double t174438 = (480.0 + (700.0 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))); (t174438 + (5.0 * num(get(self, NM(296), SITE(109992))))); }));
(void)(q2_73863 = ({ const Value t174441 = made(SHAPE(1852), {Value(0.0), Value(z_73870), ({ Value t174440 = ({ Value t174439 = get(self, NM(103), SITE(109993)); add(t174439, Value(((0.14 + (0.16 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))) * z_73870))); }); add(t174440, Value((num(get(self, NM(296), SITE(109994))) * 1.5))); }), Value((near15_73869 ? (9.0 + (9.0 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_73865, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_73865, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_73865, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_73865, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3183), t174441, SITE(109995)); t174441; }));
}
}
(void)({ const Value t174442 = q2_73863; const Value t174444 = get(t174442, NM(174), SITE(109996)); const Value t174445 = add(t174444, dt_73861); set(t174442, NM(174), t174445, SITE(109997)); t174445; });
double back6_73866 = ({ Value t174446 = get(self, NM(103), SITE(109998)); (num(t174446) - num(get(q2_73863, NM(477), SITE(109999)))); });
if ((((!on14_73864 || (back6_73866 > (num(get(q2_73863, NM(493), SITE(110000))) * 0.75))) || (back6_73866 < ((-num(get(q2_73863, NM(493), SITE(110001)))) * 1.6))) && (({ Value t174447 = get(q2_73863, NM(1083), SITE(110002)); (num(t174447) - num(get(q2_73863, NM(174), SITE(110003)))); }) > 9.0))) {
(void)({ Value t174449 = q2_73863; ({ const Value t174448 = add(get(q2_73863, NM(174), SITE(110004)), Value(9.0)); set(t174449, NM(1083), t174448, SITE(110005)); t174448; }); });
}
Value n3_73867 = ({ const Value t174450[] = {get(self, NM(492), SITE(110006)), Value(121.0), ({ double t174451 = (num(get(q2_73863, NM(174), SITE(110007))) / 14.0); add(Value(t174451), get(q2_73863, NM(492), SITE(110008))); })}; call(G.noise_269, undefined, t174450, uint32_t(3)); }); Value n22_73868 = ({ const Value t174452[] = {get(self, NM(492), SITE(110009)), Value(122.0), ({ double t174453 = (num(get(q2_73863, NM(174), SITE(110010))) / 9.0); add(Value(t174453), get(q2_73863, NM(492), SITE(110011))); })}; call(G.noise_269, undefined, t174452, uint32_t(3)); });
(void)({ const Value t174454 = q2_73863; const Value t174456 = get(t174454, NM(477), SITE(110012)); const Value t174457 = add(t174456, Value((num(({ double t174465 = ({ double t174459 = ({ double t174458 = (num(get(self, NM(296), SITE(110013))) * 0.85); (t174458 + (4.0 * num(get(q2_73863, NM(370), SITE(110014))))); }); (t174459 + (9.0 * num(n3_73867))); }); add(Value(t174465), ({ const Value t174460[] = {Value((({ double t174464 = ({ Value t174463 = ({ Value t174462 = get(self, NM(103), SITE(110015)); add(t174462, Value(({ Value t174461 = get(q2_73863, NM(493), SITE(110016)); (num(t174461) * (0.1 + (0.2 * num(n22_73868)))); }))); }); (num(t174463) - num(get(q2_73863, NM(477), SITE(110017)))); }); (t174464 / num(get(q2_73863, NM(493), SITE(110018)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110019)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110020))))))}; call(G.clamp4_264, undefined, t174460, uint32_t(3)); })); })) * num(dt_73861)))); set(t174454, NM(477), t174457, SITE(110021)); t174457; });
(void)({ Value t174469 = q2_73863; ({ const Value t174468 = ({ const Value t174466[] = {({ Value t174467 = get(q2_73863, NM(493), SITE(110022)); add(t174467, Value(((7.0 * num(n22_73868)) * num(dt_73861)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t174466, uint32_t(3)); }); set(t174469, NM(493), t174468, SITE(110023)); t174468; }); });
(void)({ Value t174474 = q2_73863; ({ const double t174473 = ({ Value t174472 = ({ const Value t174470[] = {get(q2_73863, NM(174), SITE(110024)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t174470, uint32_t(3)); }); (num(t174472) * (1.0 - num(({ const Value t174471[] = {get(q2_73863, NM(174), SITE(110025)), Value((num(get(q2_73863, NM(1083), SITE(110026))) - 9.0)), get(q2_73863, NM(1083), SITE(110027))}; call(G.ease_267, undefined, t174471, uint32_t(3)); })))); }); set(t174474, NM(125), Value(t174473), SITE(110028)); t174473; }); });
(void)({ Value t174477 = q2_73863; ({ const Value t174476 = ({ const Value t174475[] = {get(q2_73863, NM(174), SITE(110029)), Value((num(get(q2_73863, NM(1083), SITE(110030))) - 26.0)), Value((num(get(q2_73863, NM(1083), SITE(110031))) - 4.0))}; call(G.ease_267, undefined, t174475, uint32_t(3)); }); set(t174477, NM(162), t174476, SITE(110032)); t174476; }); });
(void)({ Value t174486 = q2_73863; ({ const Value t174485 = ({ Value t174484 = ({ const Value t174478 = get(q2_73863, NM(1965), SITE(110033)); truthy(t174478) ? t174478 : Value(0.0); }); add(t174484, Value(({ double t174483 = ({ double t174482 = ({ double t174480 = (num(n3_73867) * 0.9); (t174480 + ({ double t174479 = (0.5 * num(get(q2_73863, NM(370), SITE(110034)))); (t174479 * num(get(q2_73863, NM(245), SITE(110035)))); })); }); (t174482 - num(({ const Value t174481 = get(q2_73863, NM(1965), SITE(110036)); truthy(t174481) ? t174481 : Value(0.0); }))); }); (t174483 * (1.0 - std::exp(((-num(dt_73861)) / 3.0)))); }))); }); set(t174486, NM(1965), t174485, SITE(110037)); t174485; }); });
if (({ Value t174487 = get(q2_73863, NM(174), SITE(110038)); less(t174487, get(q2_73863, NM(1083), SITE(110039)), 1); })) {
{
(void)({ const Value t174488 = null; set(self, NM(3183), t174488, SITE(110040)); t174488; });
(void)({ const double t174489 = (9.0 + (26.0 * num(call(r4_73865, undefined, nullptr, uint32_t(0))))); set(self, NM(3184), Value(t174489), SITE(110041)); t174489; });
}
}
return undefined;
}
// frac2 76555
Value w12091(const Call& c) { (void)c;     Value x_74445 = c[0]; 
return Value((num(x_74445) - std::floor(num(x_74445))));
}
// function 76834
Value w12115(const Call& c) { (void)c;   const double w_74636 = num(c.fn->held_()[0]);  Value q2_74638 = c[0]; 
return Value((num(q2_74638) - w_74636));
}
// field 77534
Value w12158(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// t 77653
Value w12176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75407 = c[0]; Value a2_75408 = c[1]; Value b_75409 = c[2]; Value size2_75410 = c[3]; Value col_75411 = c[4]; Value t177939 = c[5]; if (t177939.undef()) t177939 = TX(11); Value al_75412 = t177939; Value t177940 = c[6]; if (t177940.undef()) t177940 = Value(700.0); Value w_75413 = t177940; 
Value x_75414 = get(self, NM(7), SITE(112857)); double z_75415 = ({ double t177941 = (num(get(self, NM(152), SITE(112858))) * num(size2_75410)); (t177941 * num(get(_Pen_75324->v, NM(493), SITE(112859)))); });
if ((z_75415 < 2.2)) {
{
if ((z_75415 > 1.1)) {
{
double l_75416 = ((num(lengthOf(text2_75407, SITE(112860))) * num(size2_75410)) * 0.4);
(void)({ const Value t177942 = self; ({ const Value t177943[] = {(equal(al_75412, TX(13)) ? a2_75408 : Value((equal(al_75412, TX(9)) ? (num(a2_75408) - l_75416) : (num(a2_75408) - (l_75416 / 2.0))))), add(b_75409, Value((num(size2_75410) * 0.18))), Value(l_75416), Value((num(size2_75410) * 0.3)), col_75411, Value(0.0)}; invoke(t177942, NM(61), SITE(112861), t177943, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t177944 = x_75414; invoke(t177944, NM(35), SITE(112862), nullptr, uint32_t(0)); });
(void)({ const Value t177945 = x_75414; ({ const Value t177946[] = {a2_75408, b_75409}; invoke(t177945, NM(187), SITE(112863), t177946, uint32_t(2)); }); });
(void)({ const Value t177947 = x_75414; ({ const Value t177948[] = {Value((num(size2_75410) / 20.0)), Value(((-num(size2_75410)) / 20.0))}; invoke(t177947, NM(188), SITE(112864), t177948, uint32_t(2)); }); });
(void)({ const Value t177949 = glue({w_75413, TX(12070)}); set(x_75414, NM(26), t177949, SITE(112865)); t177949; });
(void)({ const Value t177950 = al_75412; set(x_75414, NM(31), t177950, SITE(112866)); t177950; });
(void)({ const Value t177951 = col_75411; set(x_75414, NM(27), t177951, SITE(112867)); t177951; });
(void)({ const Value t177952 = x_75414; ({ const Value t177953[] = {text2_75407, Value(0.0), Value(0.0)}; invoke(t177952, NM(33), SITE(112868), t177953, uint32_t(3)); }); });
(void)({ const Value t177954 = x_75414; invoke(t177954, NM(40), SITE(112869), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 77975
Value w12205(const Call& c) { (void)c;     Value p_75530 = c[0]; Value t178253 = c[1]; if (t178253.undef()) t178253 = Value(object()); Value s2_75531 = t178253; 
double j_75532 = (truthy(get(s2_75531, NM(220), SITE(113036))) ? (std::sin((num(get(s2_75531, NM(174), SITE(113035))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178254 = p_75530; ({ const Value t178255[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178254, NM(239), SITE(113037), t178255, uint32_t(3)); }); });
(void)({ const Value t178256 = p_75530; ({ const Value t178257[] = {Value(0.86), Value(0.09), Value(0.085), TX(652)}; invoke(t178256, NM(171), SITE(113038), t178257, uint32_t(4)); }); });
(void)({ const Value t178258 = p_75530; ({ const Value t178259[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t178258, NM(61), SITE(113039), t178259, uint32_t(5)); }); });
(void)({ const Value t178260 = p_75530; ({ const Value t178261[] = {Value(0.0), Value(j_75532), Value(function(w12206, "", 1, {s2_75531}, 2))}; invoke(t178260, NM(664), SITE(113040), t178261, uint32_t(3)); }); });
return undefined;
}
// robot 78291
Value w12247(const Call& c) { (void)c;     Value p_75680 = c[0]; Value t178793 = c[1]; if (t178793.undef()) t178793 = Value(object()); Value s2_75681 = t178793; 
(void)({ const Value t178794 = p_75680; ({ const Value t178795[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178794, NM(239), SITE(113333), t178795, uint32_t(3)); }); });
(void)({ const Value t178796 = p_75680; ({ const Value t178797[] = {TX(12227), TX(794)}; invoke(t178796, NM(550), SITE(113334), t178797, uint32_t(2)); }); });
(void)({ const Value t178798 = p_75680; ({ const Value t178799[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1833), Value(0.0)}; invoke(t178798, NM(61), SITE(113335), t178799, uint32_t(6)); }); });
(void)({ const Value t178800 = p_75680; ({ const Value t178801[] = {Value((less(get(s2_75681, NM(370), SITE(113336)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_75681, NM(174), SITE(113337))), 1.2) < 0.6) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t178800, NM(171), SITE(113338), t178801, uint32_t(5)); }); });
if (truthy(get(s2_75681, NM(906), SITE(113339)))) {
(void)({ const Value t178802 = p_75680; ({ const Value t178803[] = {Value(0.0), Value(0.09), Value(function(w12248, "", 1, {}, 2))}; invoke(t178802, NM(664), SITE(113340), t178803, uint32_t(3)); }); });
}
return undefined;
}
// torquecase 78298
Value w12249(const Call& c) { (void)c;     Value p_75683 = c[0]; Value t178805 = c[1]; if (t178805.undef()) t178805 = Value(object()); Value s2_75684 = t178805; 
(void)({ const Value t178806 = p_75683; ({ const Value t178807[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4218), Value(1.0), Value(0.012)}; invoke(t178806, NM(61), SITE(113341), t178807, uint32_t(7)); }); });
if (truthy(get(s2_75684, NM(137), SITE(113342)))) {
{
(void)({ const Value t178808 = p_75683; ({ const Value t178809[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(825)}; invoke(t178808, NM(61), SITE(113343), t178809, uint32_t(5)); }); });
(void)({ const Value t178810 = p_75683; ({ const Value t178811[] = {Value(0.0), Value(0.055), Value(function(w12250, "", 1, {}, 2)), Value(1.2)}; invoke(t178810, NM(664), SITE(113344), t178811, uint32_t(4)); }); });
}
}
if (!equal(get(s2_75684, NM(664), SITE(113345)), Value(0.0))) {
(void)({ const Value t178812 = p_75683; ({ const Value t178813[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4068), Value(0.022)}; invoke(t178812, NM(117), SITE(113346), t178813, uint32_t(3)); }); });
}
return undefined;
}
// drainer 78317
Value w12254(const Call& c) { (void)c;     Value p_75690 = c[0]; Value t_75691 = c[1]; 
(void)({ const Value t178829 = p_75690; ({ const Value t178830[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t178829, NM(239), SITE(113355), t178830, uint32_t(3)); }); });
for (Walk t178831(listed({Value((-1.0)), Value(1.0)})); t178831.next();) { Value d_75692 = t178831.now();
(void)({ const Value t178832 = p_75690; ({ const Value t178833[] = {Value((num(d_75692) * 0.24)), Value(0.04), Value(0.04), TX(652)}; invoke(t178832, NM(171), SITE(113356), t178833, uint32_t(4)); }); });
}
(void)({ const Value t178834 = p_75690; ({ const Value t178835[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t178836 = p_75690; ({ const Value t178837[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12232)}), listed({Value(0.4), TX(12110)}), listed({Value(1.0), TX(12233)})}; invoke(t178836, NM(127), SITE(113357), t178837, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t178834, NM(61), SITE(113358), t178835, uint32_t(7)); }); });
(void)({ const Value t178838 = p_75690; ({ const Value t178839[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4612)}; invoke(t178838, NM(61), SITE(113359), t178839, uint32_t(5)); }); });
(void)({ const Value t178840 = p_75690; ({ const Value t178841[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1840)}; invoke(t178840, NM(124), SITE(113360), t178841, uint32_t(2)); }); });
return undefined;
}
// brick 78337
Value w12258(const Call& c) { (void)c;     Value p_75697 = c[0]; Value t178859 = c[1]; if (t178859.undef()) t178859 = TX(4088); Value c2_75698 = t178859; 
(void)({ const Value t178860 = p_75697; ({ const Value t178861[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_75698}; invoke(t178860, NM(61), SITE(113369), t178861, uint32_t(5)); }); });
(void)({ const Value t178862 = p_75697; ({ const Value t178863[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t178862, NM(117), SITE(113370), t178863, uint32_t(3)); }); });
return undefined;
}
// bolts 78353
Value w12267(const Call& c) { (void)c;     Value p_75704 = c[0]; Value l_75705 = c[1]; Value r4_75706 = c[2]; 
return ({ const Value t178867 = l_75705; ({ const Value t178868[] = {Value(function(w12268, "", 2, {p_75704, r4_75706}, 2))}; invoke(t178867, NM(21), SITE(113373), t178868, uint32_t(1)); }); });
}
// ridge2 78647
Value w12300(const Call& c) { (void)c;     Value p_75809 = c[0]; Value a2_75810 = c[1]; Value b_75811 = c[2]; Value t179068 = c[3]; if (t179068.undef()) t179068 = Value(0.0); Value t_75812 = t179068; 
{ Value x_75813 = a2_75810; double n3_75814 = 0.0;
for (; less(x_75813, b_75811, 0); (void)(x_75813 = add(x_75813, Value(0.3))), (n3_75814 = (n3_75814 + 1.0))) {
{
(void)({ const Value t179070 = p_75809; ({ const Value t179071[] = {glue({TX(89), Value((num(x_75813) - 0.2)), TX(4229), x_75813, TX(67), Value((0.1 + (0.03 * std::sin((n3_75814 * 5.0))))), TX(67), add(x_75813, Value(0.2)), TX(12301)}), (truthy(double(i32(n3_75814) & i32(1.0))) ? TX(12280) : TX(12302)), Value(0.0)}; invoke(t179070, NM(550), SITE(113493), t179071, uint32_t(3)); }); });
if (truthy(Jmod(n3_75814, 3.0))) {
for (Walk t179072(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179072.next();) { Value d_75815 = t179072.now();
(void)({ const Value t179073 = p_75809; ({ const Value t179074[] = {add(x_75813, d_75815), Value((0.06 + (0.02 * std::sin(({ double t179075 = n3_75814; (t179075 + (num(d_75815) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179077 = listed({TX(12238), TX(4660), TX(12283)}); element(t179077, Jmod(({ double t179076 = n3_75814; (t179076 + (less(d_75815, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12303), Value(0.006)}; invoke(t179073, NM(549), SITE(113494), t179074, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179078 = p_75809; ({ const Value t179079[] = {x_75813, Value(0.02), Value(function(w12301, "", 1, {}, 2))}; invoke(t179078, NM(664), SITE(113495), t179079, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// plan 78666
Value w12304(const Call& c) { (void)c;     Value i_75823 = c[0]; Value wide4_75824 = c[1]; Value G22_75825 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), add(get(G22_75825, NM(186), SITE(113500)), Value(0.2)), Value((num(get(G22_75825, NM(394), SITE(113501))) - 0.5)), add(get(G22_75825, NM(166), SITE(113502)), Value(0.9)), add(get(G22_75825, NM(166), SITE(113503)), Value(1.4)), add(get(G22_75825, NM(166), SITE(113504)), Value(0.02))});
}
// burst 79432
Value w12360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76044 = c[0]; Value z_76045 = c[1]; Value v_76046 = c[2]; Value col_76047 = c[3]; Value dir_76048 = c[4]; Value k_76049 = c[5]; 
Value rnd5_76050 = get(self, NM(1383), SITE(113644)); Value a2_76051 = ({ const Value t179466[] = {Value((std::fabs(num(v_76046)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_2523, undefined, t179466, uint32_t(3)); });
{ double n3_76052 = Jround(((13.0 * num(k_76049)) * num(a2_76051)));
for (; ((({ const double t179468 = n3_76052; n3_76052 = (t179468 - 1.0); t179468; }) > 0.0) && ({ Value t179469 = lengthOf(get(self, NM(117), SITE(113645)), SITE(113646)); less(t179469, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179470 = get(self, NM(117), SITE(113647)); ({ const Value t179471[] = {made(SHAPE(1878), {Value((num(X_76044) - ((num(dir_76048) * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2766), col_76047, call(rnd5_76050, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179472 = self; const double t179474 = num(get(t179472, NM(126), SITE(113648))); const double t179475 = (t179474 + 1.0); set(t179472, NM(126), Value(t179475), SITE(113649)); t179474; }), 3.0)), Value(1.0), add(z_76045, Value(((num(call(rnd5_76050, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76046) * (0.1 + (0.35 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))) * num(a2_76051)))), Value((1.0 + (1.3 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76050, undefined, nullptr, uint32_t(0)))})}; invoke(t179470, NM(2), SITE(113650), t179471, uint32_t(1)); }); });
} }
{ double n3_76053 = Jround(((12.0 * num(k_76049)) * num(a2_76051)));
for (; ((({ const double t179477 = n3_76053; n3_76053 = (t179477 - 1.0); t179477; }) > 0.0) && ({ Value t179478 = lengthOf(get(self, NM(117), SITE(113651)), SITE(113652)); less(t179478, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179479 = get(self, NM(117), SITE(113653)); ({ const Value t179480[] = {made(SHAPE(1876), {Value((num(X_76044) - (num(dir_76048) * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))))), add(z_76045, Value(((num(call(rnd5_76050, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76046) * (0.2 + (0.5 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76050, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1953), col_76047, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76050, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76050, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179479, NM(2), SITE(113654), t179480, uint32_t(1)); }); });
} }
return undefined;
}
// function 79588
Value w12376(const Call& c) { (void)c;     Value v_76195 = c[0]; 
return Value((num(v_76195) * 0.9));
}
// pine 81667
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76841 = c[0]; 
double b_76842 = (0.06 * (num(({ const Value t181101[] = {s2_76841, Value(1.0)}; call(G.hash_268, undefined, t181101, uint32_t(2)); })) - 0.3)); Value l_76843 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76842)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_76842)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181102 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76842)), Value(0.66)}), listed({Value((0.018 + b_76842)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_76843, NM(52), t181102, SITE(114780)); t181102; });
return l_76843;
}
// function 81728
Value w12495(const Call& c) { (void)c;     Value q2_76900 = c[0]; 
return element(q2_76900, 3.0);
}
// fivetowers 87170
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77274 = c[0]; Value i_77275 = c[1]; Value T6_77276 = c[2]; 
Value g_77277 = ({ const Value t182106 = K2_77274; ({ const Value t182107[] = {Value(0.42), get(T6_77276, NM(302), SITE(115335)), Value(2.2)}; invoke(t182106, NM(34), SITE(115336), t182107, uint32_t(3)); }); }); Value P15_77278 = f477(K2_77274, T6_77276, made(SHAPE(1565), {g_77277, Value((less(({ const Value t182108 = T6_77276; ({ const Value t182109[] = {Value(1.0)}; invoke(t182108, NM(61), SITE(115337), t182109, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182110[] = {K2_77274, P15_77278, Value(190.0), Value(24.0), get(i_77275, NM(492), SITE(115338))}; call(G.scree_2708, undefined, t182110, uint32_t(5)); });
for (Walk t182111(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182111.next();) { const Value t182112 = listOf(t182111.now()); Value a2_77279 = element(t182112, 0.0); Value w_77280 = element(t182112, 1.0); Value h4_77281 = element(t182112, 2.0);
(void)({ const Value t182113[] = {K2_77274, P15_77278, a2_77279, Value((num(w_77280) * (0.9 + (0.3 * num(({ const Value t182114 = T6_77276; ({ const Value t182115[] = {Value(4.0), a2_77279}; invoke(t182114, NM(61), SITE(115339), t182115, uint32_t(2)); }); })))))), Value((num(h4_77281) * (0.85 + (0.3 * num(({ const Value t182116 = T6_77276; ({ const Value t182117[] = {Value(5.0), a2_77279}; invoke(t182116, NM(61), SITE(115340), t182117, uint32_t(2)); }); })))))), add(get(i_77275, NM(492), SITE(115341)), a2_77279)}; call(G.tower2_2707, undefined, t182113, uint32_t(6)); });
}
(void)({ const Value t182118[] = {K2_77274, P15_77278, Value(185.0), Value(15.0), add(get(i_77275, NM(492), SITE(115342)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182118, uint32_t(6)); });
return undefined;
}
// oldfort 87218
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77306 = c[0]; Value i_77307 = c[1]; Value T6_77308 = c[2]; 
Value P15_77309 = f477(K2_77306, T6_77308, made(SHAPE(1565), {({ const Value t182192 = K2_77306; ({ const Value t182193[] = {Value(0.7), get(T6_77308, NM(302), SITE(115382))}; invoke(t182192, NM(34), SITE(115383), t182193, uint32_t(2)); }); }), Value((less(({ const Value t182194 = T6_77308; ({ const Value t182195[] = {Value(1.0)}; invoke(t182194, NM(61), SITE(115384), t182195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77310 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182196 = P15_77309; ({ const Value t182197[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77310}; invoke(t182196, NM(562), SITE(115385), t182197, uint32_t(2)); }); });
if (less(get(K2_77306, NM(613), SITE(115386)), Value(0.3), 1)) {
(void)({ const Value t182198[] = {K2_77306, P15_77309, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12558, "", 1, {T6_77308}, 2))}; call(G.cap_1353, undefined, t182198, uint32_t(4)); });
}
(void)({ const Value t182199 = P15_77309; ({ const Value t182200[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77307, NM(492), SITE(115387)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182199, NM(569), SITE(115388), t182200, uint32_t(10)); }); });
for (Walk t182201(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182201.next();) { Value a2_77312 = t182201.now();
(void)({ const Value t182202 = P15_77309; ({ const Value t182203[] = {listed({listed({Value((num(a2_77312) - 4.0)), Value(11.0)}), listed({Value((num(a2_77312) - 3.0)), Value(14.0)}), listed({a2_77312, Value(15.0)}), listed({add(a2_77312, Value(3.0)), Value(14.0)}), listed({add(a2_77312, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182202, NM(562), SITE(115389), t182203, uint32_t(2)); }); });
}
(void)({ const Value t182204 = P15_77309; ({ const Value t182205[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77309, NM(190), SITE(115390)), Value(0.8)}; invoke(t182204, NM(210), SITE(115391), t182205, uint32_t(3)); }); });
(void)({ const Value t182206 = P15_77309; ({ const Value t182207[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182206, NM(210), SITE(115392), t182207, uint32_t(3)); }); });
return undefined;
}
// function 87557
Value w12581(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77524 = c.fn->held_()[0]; const Value K2_77523 = c.fn->held_()[1];  Value q2_77533 = c[0]; 
return Value(Jmax(4.0, ({ Value t182896 = element(q2_77533, 1.0); (num(t182896) - ({ double t182895 = ({ double t182894 = (14.0 + (56.0 * num(({ const Value t182893[] = {get(i_77524, NM(492), SITE(115826)), Value(Jround(num(element(q2_77533, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t182893, uint32_t(3)); })))); (t182894 * num(get(K2_77523, NM(613), SITE(115827)))); }); (t182895 * ((std::fabs(num(element(q2_77533, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// matAt2 87636
Value w12588(const Call& c) { (void)c;     Value K2_77571 = c[0]; Value z_77572 = c[1]; 
const Value t182980 = K2_77571; needObject(t182980); Value css12_77573 = get(t182980, NM(555), SITE(115877)); Value mixc18_77574 = get(t182980, NM(556), SITE(115878)); Value L5_77575 = get(t182980, NM(207), SITE(115879)); double dark5_77576 = (0.5 * (1.0 - num(get(L5_77575, NM(576), SITE(115880))))); Value mat5_77577 = Value(function(w12589, "mat5", 1, {css12_77573, mixc18_77574, K2_77571, z_77572, L5_77575, Value(dark5_77576)}, 2));
(void)({ const Value t182981 = Value(function(w12590, "", 1, {K2_77571, mat5_77577, css12_77573, mixc18_77574, z_77572, L5_77575, Value(dark5_77576)}, 2)); set(mat5_77577, NM(575), t182981, SITE(115881)); t182981; });
return mat5_77577;
}
// out4 88680
Value w12722(const Call& c) { (void)c;     Value K2_78097 = c[0]; 
return Value((less(get(get(K2_78097, NM(207), SITE(116591)), NM(630), SITE(116592)), Value((-4.0)), 1) && less(get(get(K2_78097, NM(501), SITE(116593)), NM(489), SITE(116594)), Value(0.3), 0)));
}
// flagthrower 88932
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78253 = c[0]; Value q2_78254 = c[1]; Value T6_78255 = c[2]; 
if (!truthy(({ const Value t184422[] = {K2_78253}; call(G.out4_2789, undefined, t184422, uint32_t(1)); }))) {
return undefined;
}
double u_78256 = (Jmod(num(get(K2_78253, NM(502), SITE(116790))), 4.2) / 4.2); double up6_78257 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78256 * 1.3)) * M_PI))))); double t_78258 = (num(get(K2_78253, NM(502), SITE(116791))) * 7.0); Value P15_78259 = f477(K2_78253, T6_78255, undefined); double s2_78260 = 0.6;
(void)({ const Value t184423[] = {K2_78253, q2_78254, Value(0.0), made(SHAPE(1911), {TX(1413), Value(1.0), TX(11772), TX(12471)})}; call(G.one6_2792, undefined, t184423, uint32_t(4)); });

(void)({ const Value t184424 = P15_78259; ({ const Value t184425[] = {listed({f12751((-s2_78260), (-s2_78260), t_78258, up6_78257), f12751(s2_78260, (-s2_78260), t_78258, up6_78257), f12751(s2_78260, s2_78260, t_78258, up6_78257), f12751((-s2_78260), s2_78260, t_78258, up6_78257)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t184424, NM(562), SITE(116792), t184425, uint32_t(2)); }); });
(void)({ const Value t184426 = P15_78259; ({ const Value t184427[] = {listed({f12751((-0.13), (-0.4), t_78258, up6_78257), f12751(0.13, (-0.4), t_78258, up6_78257), f12751(0.13, 0.4, t_78258, up6_78257), f12751((-0.13), 0.4, t_78258, up6_78257)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184426, NM(562), SITE(116793), t184427, uint32_t(3)); }); });
(void)({ const Value t184428 = P15_78259; ({ const Value t184429[] = {listed({f12751((-0.4), (-0.13), t_78258, up6_78257), f12751(0.4, (-0.13), t_78258, up6_78257), f12751(0.4, 0.13, t_78258, up6_78257), f12751((-0.4), 0.13, t_78258, up6_78257)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184428, NM(562), SITE(116794), t184429, uint32_t(3)); }); });
{ double e_78264 = 0.0;
for (; (e_78264 < 4.0); (e_78264 = (e_78264 + 1.0))) {
(void)({ const Value t184431[] = {K2_78253, q2_78254, Value((4.0 + e_78264)), made(SHAPE(272), {Value((-1.0))}), Value((e_78264 + 1.0))}; call(G.one6_2792, undefined, t184431, uint32_t(5)); });
} }
return undefined;
}
// near5 89596
Value w12811(const Call& c) { (void)c;     Value K2_78493 = c[0]; 
return Value(function(w12812, "", 1, {K2_78493}, 2));
}
// function 90614
Value w12888(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78927 = c.fn->held_()[0]; const Value K2_78926 = c.fn->held_()[1]; const Value P15_78930 = c.fn->held_()[2]; const Value T6_78928 = c.fn->held_()[3]; const Value L5_78933 = c.fn->held_()[4];   
double f3_78954 = (1.0 + (0.3 * num(({ const Value t186153[] = {Value(3.0), get(i_78927, NM(492), SITE(117749)), Value((num(get(K2_78926, NM(502), SITE(117750))) * 6.0))}; call(G.noise_269, undefined, t186153, uint32_t(3)); }))));
(void)({ const Value t186154[] = {K2_78926, ({ const Value t186155 = P15_78930; ({ const Value t186156[] = {Value((-7.0))}; invoke(t186155, NM(477), SITE(117751), t186156, uint32_t(1)); }); }), ({ const Value t186157 = P15_78930; ({ const Value t186158[] = {Value(0.6)}; invoke(t186157, NM(560), SITE(117752), t186158, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_78928, NM(302), SITE(117753)))) * f3_78954)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_78933, NM(65), SITE(117754)))))}; call(G.glow2_2826, undefined, t186154, uint32_t(6)); });
(void)({ const Value t186159 = P15_78930; ({ const Value t186160[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_78954))}), listed({Value((-7.0)), Value((1.1 * f3_78954))}), listed({Value((-6.8)), Value((0.6 * f3_78954))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186161 = K2_78926; ({ const Value t186162[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186161, NM(555), SITE(117755), t186162, uint32_t(2)); }); }), Value(false)}; invoke(t186159, NM(562), SITE(117756), t186160, uint32_t(3)); }); });
(void)({ const Value t186163[] = {K2_78926, i_78927, Value((-9.0)), Value((num(get(i_78927, NM(493), SITE(117757))) - 1.0)), Value((31.0 + Jmod(num(get(i_78927, NM(492), SITE(117758))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186163, uint32_t(6)); });
(void)({ const Value t186164[] = {K2_78926, i_78927, Value((-5.0)), Value((num(get(i_78927, NM(493), SITE(117759))) - 1.0)), Value((32.0 + Jmod(num(get(i_78927, NM(492), SITE(117760))), 60.0))), made(SHAPE(1533), {TX(1320), TX(2171), Value((-1.0))})}; call(G.people2_2861, undefined, t186164, uint32_t(6)); });
return undefined;
}
// cowboy 90952
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79200 = c[0]; Value q2_79201 = c[1]; Value T6_79202 = c[2]; 
double u_79203 = Jmod(num(({ double t186962 = (num(get(K2_79200, NM(502), SITE(118339))) / 45.0); add(Value(t186962), ({ const Value t186960 = T6_79202; ({ const Value t186961[] = {Value(1.0)}; invoke(t186960, NM(61), SITE(118340), t186961, uint32_t(1)); }); })); })), 2.0); double a2_79204 = ((u_79203 < 1.0) ? u_79203 : (2.0 - u_79203)); double dir_79205 = ((u_79203 < 1.0) ? 1.0 : (-1.0)); double go4_79206 = (num(({ const Value t186963[] = {Value(a2_79204), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t186963, uint32_t(3)); })) * 44.0); bool on14_79207 = ((a2_79204 > 0.05) && (a2_79204 < 0.8));
(void)({ const Value t186964[] = {K2_79200, Value((num(add(get(q2_79201, NM(103), SITE(118341)), Value(go4_79206))) - 22.0)), get(q2_79201, NM(493), SITE(118342)), Value(dir_79205), Value((Jmod(num(get(q2_79201, NM(495), SITE(118343))), 89.0) + 1.0)), (on14_79207 ? Value(((go4_79206 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186964, uint32_t(6)); });
if (less(({ const Value t186965 = T6_79202; ({ const Value t186966[] = {Value(3.0)}; invoke(t186965, NM(61), SITE(118344), t186966, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186967[] = {K2_79200, Value((num(add(get(q2_79201, NM(103), SITE(118345)), Value(go4_79206))) - 26.0)), add(get(q2_79201, NM(493), SITE(118346)), Value(3.0)), Value(dir_79205), Value((Jmod(num(get(q2_79201, NM(495), SITE(118347))), 83.0) + 4.0)), (on14_79207 ? Value((((go4_79206 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186967, uint32_t(6)); });
}
if (less(({ const Value t186968 = T6_79202; ({ const Value t186969[] = {Value(4.0)}; invoke(t186968, NM(61), SITE(118348), t186969, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186970 = K2_79200; ({ const Value t186971[] = {TX(966), Value(({ double t186972 = (num(add(get(q2_79201, NM(103), SITE(118349)), Value(go4_79206))) - 18.0); (t186972 + (3.0 * std::sin((num(get(K2_79200, NM(502), SITE(118350))) * 0.4)))); })), get(q2_79201, NM(493), SITE(118351)), made(SHAPE(481), {Value(dir_79205), (on14_79207 ? Value((go4_79206 / 0.3)) : ({ 0.0; undefined; })), TX(11638), Value((num(get(K2_79200, NM(502), SITE(118352))) * 6.0))})}; invoke(t186970, NM(1152), SITE(118353), t186971, uint32_t(4)); }); });
}
return undefined;
}
// aspen 91546
Value w13012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187832[] = {Value(6.0), G.aspen_2898}; call(G.set5_2894, undefined, t187832, uint32_t(2)); });
}
// function 92103
Value w13037(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79687 = c.fn->held_()[0]; const Value T6_79686 = c.fn->held_()[1];  Value K4_79690 = c[0]; Value P16_79691 = c[1]; 
return ({ const Value t188020 = P16_79691; ({ const Value t188021[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188022[] = {K4_79690, Value((double(i32(num(({ Value t188023 = get(p_79687, NM(495), SITE(118961)); add(t188023, get(T6_79686, NM(127), SITE(118962))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2912, undefined, t188022, uint32_t(3)); }), Value(0.16)}; invoke(t188020, NM(572), SITE(118963), t188021, uint32_t(5)); }); });
}
// species 92786
Value w13078(const Call& c) { (void)c;     Value r4_79772 = c[0]; 
return (less(r4_79772, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_79772, Value(0.82), 0) ? listed({TX(1979), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// framing 93973
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80302 = c[0]; Value i_80303 = c[1]; Value T6_80304 = c[2]; 
Value P15_80305 = ({ const Value t189353[] = {K2_80302, T6_80304}; call(G.kit3_2978, undefined, t189353, uint32_t(2)); }); Value w_80306 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80307 = 0.0;
for (; (h4_80307 < 2.0); (h4_80307 = (h4_80307 + 1.0))) {
{
double a2_80308 = ((-22.0) + (h4_80307 * 24.0)); Value l_80309 = Value(array()); bool done2_80310 = ({ double t189355 = h4_80307; (t189355 == Jmod(num(get(i_80303, NM(492), SITE(119751))), 2.0)); });
if (done2_80310) {
{
(void)({ const Value t189356 = P15_80305; ({ const Value t189357[] = {Value(a2_80308), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t189356, NM(476), SITE(119752), t189357, uint32_t(5)); }); });
(void)({ const Value t189358 = P15_80305; ({ const Value t189359[] = {Value((a2_80308 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t189358, NM(569), SITE(119753), t189359, uint32_t(10)); }); });
(void)({ const Value t189360 = P15_80305; ({ const Value t189361[] = {Value((a2_80308 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t189360, NM(476), SITE(119754), t189361, uint32_t(5)); }); });
(void)({ const Value t189362 = P15_80305; ({ const Value t189363[] = {TX(12858), Value((a2_80308 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t189362, NM(39), SITE(119755), t189363, uint32_t(5)); }); });
}
} else {
{
{ double e_80312 = 0.0;
for (; (e_80312 <= 12.0); (e_80312 = (e_80312 + 1.0))) {
(void)({ const Value t189365 = l_80309; ({ const Value t189366[] = {listed({listed({Value((a2_80308 + (e_80312 * 1.4))), Value(0.0)}), listed({Value((a2_80308 + (e_80312 * 1.4))), Value(5.8)})})}; invoke(t189365, NM(2), SITE(119756), t189366, uint32_t(1)); }); });
} }
(void)({ const Value t189367 = l_80309; ({ const Value t189368[] = {listed({listed({Value(a2_80308), Value(2.9)}), listed({Value((a2_80308 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80308), Value(5.8)}), listed({Value((a2_80308 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80308), Value(0.0)}), listed({Value((a2_80308 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80308 + 15.4)), Value(2.9)}), listed({Value((a2_80308 + 17.0)), Value(0.0)})})}; invoke(t189367, NM(2), SITE(119757), t189368, uint32_t(4)); }); });
(void)({ const Value t189369 = P15_80305; ({ const Value t189370[] = {l_80309, w_80306, Value(Jmax(1.1, (0.14 * num(get(P15_80305, NM(302), SITE(119758))))))}; invoke(t189369, NM(210), SITE(119759), t189370, uint32_t(3)); }); });
}
}
Value t_80311 = Value(array());
{ double e_80313 = 0.0;
for (; (e_80313 <= 6.0); (e_80313 = (e_80313 + 1.0))) {
(void)({ const Value t189372 = t_80311; ({ const Value t189373[] = {listed({listed({Value((a2_80308 + (e_80313 * 1.4))), Value(5.8)}), listed({Value((a2_80308 + 8.5)), Value(9.2)}), listed({Value(((a2_80308 + 17.0) - (e_80313 * 1.4))), Value(5.8)})})}; invoke(t189372, NM(2), SITE(119760), t189373, uint32_t(1)); }); });
} }
(void)({ const Value t189374 = P15_80305; ({ const Value t189375[] = {t_80311, w_80306, Value(Jmax(1.0, (0.12 * num(get(P15_80305, NM(302), SITE(119761))))))}; invoke(t189374, NM(210), SITE(119762), t189375, uint32_t(3)); }); });
}
} }
(void)({ const Value t189376 = P15_80305; ({ const Value t189377[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80306}; invoke(t189376, NM(476), SITE(119763), t189377, uint32_t(5)); }); });
(void)({ const Value t189378 = P15_80305; ({ const Value t189379[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80306}; invoke(t189378, NM(476), SITE(119764), t189379, uint32_t(5)); }); });
(void)({ const Value t189380 = P15_80305; ({ const Value t189381[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t189380, NM(476), SITE(119765), t189381, uint32_t(5)); }); });
(void)({ const Value t189382[] = {K2_80302, i_80303, Value((num(get(i_80303, NM(493), SITE(119766))) - 1.0)), listed({listed({Value((-10.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(20.0), TX(1735), element(G.PAINT_2988, 0.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189382, uint32_t(4)); });
(void)({ const Value t189383[] = {K2_80302, i_80303, Value((num(get(i_80303, NM(493), SITE(119767))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1953), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_2984, undefined, t189383, uint32_t(4)); });
return undefined;
}
// pylonline 94150
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80384 = c[0]; Value i_80385 = c[1]; Value T6_80386 = c[2]; 
Value P15_80387 = ({ const Value t189635[] = {K2_80384, T6_80386}; call(G.kit3_2978, undefined, t189635, uint32_t(2)); });
{ double e_80389 = 0.0;
for (; (e_80389 < 3.0); (e_80389 = (e_80389 + 1.0))) {
{
double a2_80390 = ((-34.0) + (e_80389 * 32.0)); double l_80391 = 4.0;
(void)({ const Value t189637 = P15_80387; ({ const Value t189638[] = {listed({listed({Value((a2_80390 - 2.6)), Value(0.0)}), listed({Value((a2_80390 + l_80391)), Value(22.0)})}), listed({listed({Value((a2_80390 + 2.0)), Value(0.0)}), listed({Value(((a2_80390 + l_80391) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t189637, NM(571), SITE(119934), t189638, uint32_t(5)); }); });
for (Walk t189639(listed({Value(15.0), Value(19.0)})); t189639.next();) { Value b_80392 = t189639.now();
{
(void)({ const Value t189640 = P15_80387; ({ const Value t189641[] = {listed({listed({listed({Value(((a2_80390 + l_80391) - 5.6)), b_80392}), listed({Value(((a2_80390 + l_80391) + 5.6)), b_80392})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t189640, NM(210), SITE(119935), t189641, uint32_t(3)); }); });
for (Walk t189642(listed({Value((-5.0)), Value(5.0)})); t189642.next();) { Value d_80393 = t189642.now();
(void)({ const Value t189643 = P15_80387; ({ const Value t189644[] = {listed({listed({listed({add(Value((a2_80390 + l_80391)), d_80393), b_80392}), listed({add(Value((a2_80390 + l_80391)), d_80393), Value((num(b_80392) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t189643, NM(210), SITE(119936), t189644, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80388 = Value(array());
for (Walk t189645(listed({Value(13.5), Value(17.5)})); t189645.next();) { Value b_80394 = t189645.now();
for (Walk t189646(listed({Value((-5.0)), Value(5.0)})); t189646.next();) { Value d_80395 = t189646.now();
{ double e_80396 = (-1.0);
for (; (e_80396 < 3.0); (e_80396 = (e_80396 + 1.0))) {
{
Value a2_80397 = add(Value((((-34.0) + (e_80396 * 32.0)) + 4.0)), d_80395); Value l_80398 = Value(array());
{ double q2_80399 = 0.0;
for (; (q2_80399 <= 8.0); (q2_80399 = (q2_80399 + 1.0))) {
(void)({ const Value t189649 = l_80398; ({ const Value t189650[] = {listed({add(a2_80397, Value((q2_80399 * 4.0))), Value((num(b_80394) - (2.6 * std::sin(((M_PI * q2_80399) / 8.0)))))})}; invoke(t189649, NM(2), SITE(119937), t189650, uint32_t(1)); }); });
} }
(void)({ const Value t189651 = w_80388; ({ const Value t189652[] = {l_80398}; invoke(t189651, NM(2), SITE(119938), t189652, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t189653 = get(K2_80384, NM(186), SITE(119939)); invoke(t189653, NM(35), SITE(119940), nullptr, uint32_t(0)); });
{
Value g_80400 = ({ const Value t189654 = get(K2_80384, NM(186), SITE(119941)); ({ const Value t189655[] = {({ const Value t189656 = P15_80387; ({ const Value t189657[] = {Value((-66.0))}; invoke(t189656, NM(477), SITE(119942), t189657, uint32_t(1)); }); }), Value(0.0), ({ const Value t189658 = P15_80387; ({ const Value t189659[] = {Value(72.0)}; invoke(t189658, NM(477), SITE(119943), t189659, uint32_t(1)); }); }), Value(0.0)}; invoke(t189654, NM(301), SITE(119944), t189655, uint32_t(4)); }); }); Value q2_80401 = ({ const Value t189660 = K2_80384; ({ const Value t189661[] = {({ const Value t189662 = get(K2_80384, NM(207), SITE(119945)); ({ const Value t189663[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t189662, NM(193), SITE(119946), t189663, uint32_t(1)); }); }), get(get(K2_80384, NM(207), SITE(119947)), NM(104), SITE(119948)), Value(0.2)}; invoke(t189660, NM(556), SITE(119949), t189661, uint32_t(3)); }); });
(void)({ const Value t189664 = g_80400; ({ const Value t189665[] = {Value(0.0), ({ const Value t189666 = K2_80384; ({ const Value t189667[] = {q2_80401, Value(0.0)}; invoke(t189666, NM(555), SITE(119950), t189667, uint32_t(2)); }); })}; invoke(t189664, NM(45), SITE(119951), t189665, uint32_t(2)); }); });
(void)({ const Value t189668 = g_80400; ({ const Value t189669[] = {Value(0.22), ({ const Value t189670 = K2_80384; ({ const Value t189671[] = {q2_80401}; invoke(t189670, NM(555), SITE(119952), t189671, uint32_t(1)); }); })}; invoke(t189668, NM(45), SITE(119953), t189669, uint32_t(2)); }); });
(void)({ const Value t189672 = g_80400; ({ const Value t189673[] = {Value(0.78), ({ const Value t189674 = K2_80384; ({ const Value t189675[] = {q2_80401}; invoke(t189674, NM(555), SITE(119954), t189675, uint32_t(1)); }); })}; invoke(t189672, NM(45), SITE(119955), t189673, uint32_t(2)); }); });
(void)({ const Value t189676 = g_80400; ({ const Value t189677[] = {Value(1.0), ({ const Value t189678 = K2_80384; ({ const Value t189679[] = {q2_80401, Value(0.0)}; invoke(t189678, NM(555), SITE(119956), t189679, uint32_t(2)); }); })}; invoke(t189676, NM(45), SITE(119957), t189677, uint32_t(2)); }); });
(void)({ const Value t189680 = get(K2_80384, NM(186), SITE(119958)); invoke(t189680, NM(119), SITE(119959), nullptr, uint32_t(0)); });
for (Walk t189681(w_80388); t189681.next();) { Value l_80402 = t189681.now();
(void)({ const Value t189682 = l_80402; ({ const Value t189683[] = {Value(function(w13188, "", 2, {K2_80384, P15_80387}, 2))}; invoke(t189682, NM(21), SITE(119960), t189683, uint32_t(1)); }); });
}
(void)({ const Value t189684 = g_80400; set(get(K2_80384, NM(186), SITE(119961)), NM(289), t189684, SITE(119962)); t189684; });
(void)({ const double t189685 = 0.7; set(get(K2_80384, NM(186), SITE(119963)), NM(290), Value(t189685), SITE(119964)); t189685; });
(void)({ const Value t189686 = get(K2_80384, NM(186), SITE(119965)); invoke(t189686, NM(291), SITE(119966), nullptr, uint32_t(0)); });
}
(void)({ const Value t189687 = get(K2_80384, NM(186), SITE(119967)); invoke(t189687, NM(40), SITE(119968), nullptr, uint32_t(0)); });
return undefined;
}
// function 94866
Value w13256(const Call& c) { (void)c;   const Value c2_80816 = c.fn->held_()[0]; const Value x_80818 = c.fn->held_()[1]; const Value d_80814 = c.fn->held_()[2]; const double m3_80817 = num(c.fn->held_()[3]); const Value y_80819 = c.fn->held_()[4];  const Value t190932 = listOf(c[0]); Value a2_80825 = element(t190932, 0.0); Value b_80826 = element(t190932, 1.0); Value e_80827 = c[1]; 
return ({ const Value t190933 = c2_80816; const Value t190934 = element(t190933, (truthy(e_80827) ? TX(257) : TX(258))); ({ const Value t190935[] = {add(x_80818, Value(((num(a2_80825) * num(d_80814)) * m3_80817))), Value((num(y_80819) - (num(b_80826) * m3_80817)))}; call(t190934, t190933, t190935, uint32_t(2)); }); });
}
// creek 94905
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80863 = c[0]; Value P15_80864 = c[1]; Value a2_80865 = c[2]; Value b_80866 = c[3]; Value s2_80867 = c[4]; 
double n3_80868 = 16.0; Value up6_80869 = Value(array()); Value low9_80870 = Value(array());
{ double e_80871 = 0.0;
for (; (e_80871 <= n3_80868); (e_80871 = (e_80871 + 1.0))) {
{
double u_80872 = (e_80871 / n3_80868); Value x_80873 = add(a2_80865, Value(((num(b_80866) - num(a2_80865)) * u_80872))); double w_80874 = (0.17 * Jpow(std::sin((M_PI * u_80872)), 0.5));
(void)({ const Value t191000 = up6_80869; ({ const Value t191001[] = {listed({x_80873, Value((0.05 + (w_80874 * (0.7 + (0.6 * num(({ const Value t191002[] = {s2_80867, Value(e_80871), Value(1.0)}; call(G.hash_268, undefined, t191002, uint32_t(3)); })))))))})}; invoke(t191000, NM(2), SITE(120767), t191001, uint32_t(1)); }); });
(void)({ const Value t191003 = low9_80870; ({ const Value t191004[] = {listed({x_80873, Value((0.02 - (w_80874 * (0.7 + (0.6 * num(({ const Value t191005[] = {s2_80867, Value(e_80871), Value(2.0)}; call(G.hash_268, undefined, t191005, uint32_t(3)); })))))))})}; invoke(t191003, NM(2), SITE(120768), t191004, uint32_t(1)); }); });
}
} }
(void)({ const Value t191006 = P15_80864; ({ const Value t191007[] = {({ Arr* t191008 = array(2); spread(t191008, up6_80869); spread(t191008, ({ const Value t191009 = low9_80870; invoke(t191009, NM(59), SITE(120769), nullptr, uint32_t(0)); })); Value{t191008}; }), ({ const Value t191010 = K2_80863; ({ const Value t191011[] = {({ const Value t191012 = K2_80863; ({ const Value t191013[] = {get(get(K2_80863, NM(207), SITE(120770)), NM(579), SITE(120771)), get(get(K2_80863, NM(207), SITE(120772)), NM(104), SITE(120773)), Value(0.4)}; invoke(t191012, NM(556), SITE(120774), t191013, uint32_t(3)); }); })}; invoke(t191010, NM(555), SITE(120775), t191011, uint32_t(1)); }); }), Value(false)}; invoke(t191006, NM(562), SITE(120776), t191007, uint32_t(3)); }); });
(void)({ const Value t191014 = P15_80864; ({ const Value t191015[] = {listed({listed({listed({add(a2_80865, Value(((num(b_80866) - num(a2_80865)) * 0.2))), Value(0.06)}), listed({add(a2_80865, Value(((num(b_80866) - num(a2_80865)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_80865, Value(((num(b_80866) - num(a2_80865)) * 0.55))), Value((-0.03))}), listed({add(a2_80865, Value(((num(b_80866) - num(a2_80865)) * 0.8))), Value(0.0)})})}), ({ const Value t191016 = K2_80863; ({ const Value t191017[] = {({ const Value t191018 = K2_80863; ({ const Value t191019[] = {get(get(K2_80863, NM(207), SITE(120777)), NM(579), SITE(120778)), G.WHITE3_1156, Value((0.4 * num(get(get(K2_80863, NM(207), SITE(120779)), NM(576), SITE(120780)))))}; invoke(t191018, NM(556), SITE(120781), t191019, uint32_t(3)); }); }), Value(0.7)}; invoke(t191016, NM(555), SITE(120782), t191017, uint32_t(2)); }); }), Value(0.8)}; invoke(t191014, NM(210), SITE(120783), t191015, uint32_t(3)); }); });
{ double e_80875 = 0.0;
for (; (e_80875 < 7.0); (e_80875 = (e_80875 + 1.0))) {
{
Value x_80876 = add(a2_80865, Value(({ double t191022 = (num(b_80866) - num(a2_80865)); (t191022 * (0.06 + (0.88 * num(({ const Value t191021[] = {s2_80867, Value(e_80875), Value(3.0)}; call(G.hash_268, undefined, t191021, uint32_t(3)); }))))); }))); double y_80877 = (truthy(double(i32(e_80875) & i32(1.0))) ? 0.12 : (-0.16)); double k_80878 = (0.14 + (0.16 * num(({ const Value t191023[] = {s2_80867, Value(e_80875), Value(4.0)}; call(G.hash_268, undefined, t191023, uint32_t(3)); }))));
(void)({ const Value t191024 = P15_80864; ({ const Value t191025[] = {listed({listed({Value((num(x_80876) - k_80878)), Value(y_80877)}), listed({Value((num(x_80876) - (k_80878 * 0.6))), Value((y_80877 + (k_80878 * 0.8)))}), listed({add(x_80876, Value((k_80878 * 0.5))), Value((y_80877 + (k_80878 * 0.7)))}), listed({add(x_80876, Value(k_80878)), Value(y_80877)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191024, NM(562), SITE(120784), t191025, uint32_t(2)); }); });
}
} }
return undefined;
}
// table5 94931
Value w13271(const Call& c) { (void)c;     Value P15_80901 = c[0]; Value a2_80902 = c[1]; Value t191045 = c[2]; if (t191045.undef()) t191045 = Value(1.8); Value w_80903 = t191045; 
(void)({ const Value t191046 = P15_80901; ({ const Value t191047[] = {a2_80902, Value(0.7), w_80903, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191046, NM(476), SITE(120802), t191047, uint32_t(5)); }); });
(void)({ const Value t191048 = P15_80901; ({ const Value t191049[] = {listed({listed({listed({add(a2_80902, Value(0.2)), Value(0.0)}), listed({add(a2_80902, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_80902, w_80903)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_80902, w_80903)) - 0.2)), Value(0.7)})})}), get(P15_80901, NM(190), SITE(120803)), Value(1.0)}; invoke(t191048, NM(210), SITE(120804), t191049, uint32_t(3)); }); });
return undefined;
}
// prospector 95827
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81451 = c[0]; Value q2_81452 = c[1]; Value T6_81453 = c[2]; 
Value P15_81454 = f477(K2_81451, T6_81453, undefined);
(void)({ const Value t192392[] = {P15_81454, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3013, undefined, t192392, uint32_t(5)); });
(void)({ const Value t192393[] = {K2_81451, P15_81454, Value((-4.6)), Value(1.4), get(q2_81452, NM(495), SITE(121641))}; call(G.creek_3007, undefined, t192393, uint32_t(5)); });
(void)({ const Value t192394[] = {K2_81451, q2_81452, Value((-0.3)), made(SHAPE(2003), {TX(1235), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3006, undefined, t192394, uint32_t(4)); });
(void)({ const Value t192395 = P15_81454; ({ const Value t192396[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t192395, NM(562), SITE(121642), t192396, uint32_t(2)); }); });
(void)({ const Value t192397 = K2_81451; ({ const Value t192398[] = {TX(1218), add(get(q2_81452, NM(103), SITE(121643)), Value(2.4)), get(q2_81452, NM(493), SITE(121644)), made(SHAPE(2004), {Value(1.0), TX(12954), Value(0.3), get(K2_81451, NM(502), SITE(121645))})}; invoke(t192397, NM(1152), SITE(121646), t192398, uint32_t(4)); }); });
(void)({ const Value t192399 = P15_81454; ({ const Value t192400[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t192399, NM(476), SITE(121647), t192400, uint32_t(5)); }); });
(void)({ const Value t192401 = P15_81454; ({ const Value t192402[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81454, NM(190), SITE(121648)), Value(1.0)}; invoke(t192401, NM(210), SITE(121649), t192402, uint32_t(3)); }); });
return undefined;
}
// LIGHTS 96904
Value w13470(const Call& c) { (void)c;      
return Value(function(w13471, "", 1, {}, 2));
}
// umbrella 97654
Value w13529(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194424[] = {Value(7.0), G.umbrella4_3061}; call(G.set6_3053, undefined, t194424, uint32_t(2)); });
}
// zebras 97999
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82549 = c[0]; Value q2_82550 = c[1]; Value T6_82551 = c[2]; 
(void)f2981(K2_82549, q2_82550, T6_82551, TX(1792), ({ const Value t194651[] = {T6_82551, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194651, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// baobab 98656
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83061 = c[0]; Value i_83062 = c[1]; Value T6_83063 = c[2]; 
if (!truthy(({ const Value t196000[] = {K2_83061, i_83062, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196000, uint32_t(4)); }))) {
return undefined;
}
Value P15_83064 = ({ const Value t196001[] = {K2_83061, i_83062, T6_83063}; call(G.at9_3117, undefined, t196001, uint32_t(3)); }); double h4_83065 = (11.0 + (4.0 * num(({ const Value t196002 = T6_83063; ({ const Value t196003[] = {Value(1.0)}; invoke(t196002, NM(61), SITE(123744), t196003, uint32_t(1)); }); })))); double w_83066 = (2.1 + (0.8 * num(({ const Value t196004 = T6_83063; ({ const Value t196005[] = {Value(2.0)}; invoke(t196004, NM(61), SITE(123745), t196005, uint32_t(1)); }); })))); Value bark2_83067 = ({ const Value t196006 = T6_83063; ({ const Value t196007[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196006, NM(559), SITE(123746), t196007, uint32_t(1)); }); }); Value ends4_83069 = Value(array());
(void)({ Value t196009; t196009 = ({ const Value t196010 = T6_83063; const Value t196011 = get(t196010, NM(239), SITE(123747)); if (t196011.none()) goto L196008; ({ const Value t196012[] = {({ const Value t196013 = P15_83064; ({ const Value t196014[] = {Value(0.0)}; invoke(t196013, NM(477), SITE(123748), t196014, uint32_t(1)); }); }), ({ const Value t196015 = P15_83064; ({ const Value t196016[] = {Value(0.0)}; invoke(t196015, NM(560), SITE(123749), t196016, uint32_t(1)); }); }), Value(4.0)}; call(t196011, t196010, t196012, uint32_t(3)); }); }); L196008: t196009; });
for (Walk t196017(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196017.next();) { Value a2_83080 = t196017.now();
(void)f13689(((num(a2_83080) * w_83066) * 0.62), (h4_83065 * 0.56), a2_83080, ((h4_83065 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83080))))), 0.62, 2.0, P15_83064, bark2_83067, T6_83063, ends4_83069);
}
(void)({ const Value t196018 = P15_83064; ({ const Value t196019[] = {listed({listed({Value(((-w_83066) * 1.3)), Value(0.0)}), listed({Value((-w_83066)), Value((h4_83065 * 0.06))}), listed({Value(((-w_83066) * 0.92)), Value((h4_83065 * 0.2))}), listed({Value(((-w_83066) * 0.98)), Value((h4_83065 * 0.36))}), listed({Value(((-w_83066) * 0.8)), Value((h4_83065 * 0.5))}), listed({Value(((-w_83066) * 0.5)), Value((h4_83065 * 0.6))}), listed({Value(((-w_83066) * 0.16)), Value((h4_83065 * 0.57))}), listed({Value((w_83066 * 0.2)), Value((h4_83065 * 0.61))}), listed({Value((w_83066 * 0.58)), Value((h4_83065 * 0.57))}), listed({Value((w_83066 * 0.84)), Value((h4_83065 * 0.48))}), listed({Value((w_83066 * 1.02)), Value((h4_83065 * 0.33))}), listed({Value((w_83066 * 0.94)), Value((h4_83065 * 0.16))}), listed({Value((w_83066 * 1.04)), Value((h4_83065 * 0.05))}), listed({Value((w_83066 * 1.36)), Value(0.0)})}), bark2_83067}; invoke(t196018, NM(562), SITE(123750), t196019, uint32_t(2)); }); });
(void)({ const Value t196020 = P15_83064; ({ const Value t196021[] = {listed({listed({Value((w_83066 * 0.3)), Value(0.0)}), listed({Value((w_83066 * 0.42)), Value((h4_83065 * 0.3))}), listed({Value((w_83066 * 0.34)), Value((h4_83065 * 0.59))}), listed({Value((w_83066 * 0.58)), Value((h4_83065 * 0.57))}), listed({Value((w_83066 * 0.84)), Value((h4_83065 * 0.48))}), listed({Value((w_83066 * 1.02)), Value((h4_83065 * 0.33))}), listed({Value((w_83066 * 0.94)), Value((h4_83065 * 0.16))}), listed({Value((w_83066 * 1.04)), Value((h4_83065 * 0.05))}), listed({Value((w_83066 * 1.36)), Value(0.0)})}), ({ const Value t196022 = K2_83061; ({ const Value t196023[] = {G.BLACK10_3087, Value(0.14)}; invoke(t196022, NM(555), SITE(123751), t196023, uint32_t(2)); }); }), Value(false)}; invoke(t196020, NM(562), SITE(123752), t196021, uint32_t(3)); }); });
if (less(get(P15_83064, NM(302), SITE(123753)), Value(3.0), 1)) {
(void)({ const Value t196024 = P15_83064; ({ const Value t196025[] = {({ const Value t196026 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196027[] = {Value(function(w13690, "", 1, {Value(w_83066), Value(h4_83065)}, 2))}; invoke(t196026, NM(16), SITE(123754), t196027, uint32_t(1)); }); }), ({ const Value t196028 = K2_83061; ({ const Value t196029[] = {G.BLACK10_3087, Value(0.2)}; invoke(t196028, NM(555), SITE(123755), t196029, uint32_t(2)); }); }), Value(0.8)}; invoke(t196024, NM(210), SITE(123756), t196025, uint32_t(3)); }); });
}
Value g_83070 = ({ const Value t196030[] = {K2_83061}; call(G.green2_3127, undefined, t196030, uint32_t(1)); });
if (less(g_83070, Value(0.15), 1)) {
{
for (Walk t196031(ends4_83069); t196031.next();) { const Value t196032 = listOf(t196031.now()); Value a2_83082 = element(t196032, 0.0); Value b_83083 = element(t196032, 1.0);
if (less(b_83083, Value((h4_83065 * 0.74)), 1)) {
{
(void)({ const Value t196033 = P15_83064; ({ const Value t196034[] = {listed({listed({Value((num(a2_83082) - 1.1)), b_83083}), listed({Value((num(a2_83082) - 0.7)), add(b_83083, Value(0.7))}), listed({a2_83082, add(b_83083, Value(0.9))}), listed({add(a2_83082, Value(0.8)), add(b_83083, Value(0.6))}), listed({add(a2_83082, Value(1.1)), b_83083}), listed({a2_83082, Value((num(b_83083) - 0.3))})}), ({ const Value t196035 = T6_83063; ({ const Value t196036[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83070)))}; invoke(t196035, NM(559), SITE(123757), t196036, uint32_t(2)); }); }), Value(false)}; invoke(t196033, NM(562), SITE(123758), t196034, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196037 = K2_83061; ({ const Value t196038[] = {Value((num(get(i_83062, NM(103), SITE(123759))) - 3.4)), Value((num(get(i_83062, NM(493), SITE(123760))) - 1.0)), ({ Obj* t196039 = object(3); copyInto(t196039, ({ const Value t196040 = K2_83061; ({ const Value t196041[] = {Value(Jmod(num(get(i_83062, NM(492), SITE(123761))), 97.0))}; invoke(t196040, NM(631), SITE(123762), t196041, uint32_t(1)); }); })); t196039->put(NM(361), TX(1320)); t196039->put(NM(801), TX(2171)); Value{t196039}; })}; invoke(t196037, NM(505), SITE(123763), t196038, uint32_t(3)); }); });
(void)({ const Value t196042 = K2_83061; ({ const Value t196043[] = {Value((num(get(i_83062, NM(103), SITE(123764))) - 4.6)), Value((num(get(i_83062, NM(493), SITE(123765))) - 1.0)), ({ Obj* t196044 = object(4); copyInto(t196044, ({ const Value t196045 = K2_83061; ({ const Value t196046[] = {Value(Jmod(num(get(i_83062, NM(492), SITE(123766))), 91.0))}; invoke(t196045, NM(631), SITE(123767), t196046, uint32_t(1)); }); })); t196044->put(NM(361), TX(1320)); t196044->put(NM(801), TX(2171)); t196044->put(NM(370), Value(1.0)); Value{t196044}; })}; invoke(t196042, NM(505), SITE(123768), t196043, uint32_t(3)); }); });
return undefined;
}
// function 99844
Value w13784(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value X_83613 = c.fn->held_()[1]; const Value z_83614 = c.fn->held_()[2]; const Value o_83615 = c.fn->held_()[3];   
return ({ const Value t197845 = K2_83594; ({ const Value t197846[] = {X_83613, z_83614, o_83615}; invoke(t197845, NM(505), SITE(125008), t197846, uint32_t(3)); }); });
}
// buffalojam 102680
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85100 = c[0]; Value q2_85101 = c[1]; Value T6_85102 = c[2]; 
double dir_85103 = (less(({ const Value t201804 = T6_85102; ({ const Value t201805[] = {Value(1.0)}; invoke(t201804, NM(61), SITE(127410), t201805, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85104 = (Jmod(({ double t201808 = (num(get(K2_85100, NM(502), SITE(127411))) * 0.7); (t201808 + (num(({ const Value t201806 = T6_85102; ({ const Value t201807[] = {Value(2.0)}; invoke(t201806, NM(61), SITE(127412), t201807, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85105 = 6.0;
for (; (j_85105 >= 0.0); (j_85105 = (j_85105 - 1.0))) {
(void)({ const Value t201810 = K2_85100; ({ const Value t201811[] = {TX(1559), ({ Value t201815 = get(q2_85101, NM(103), SITE(127413)); add(t201815, Value((dir_85103 * ({ double t201814 = (u_85104 - (j_85105 * 2.7)); (t201814 + (0.5 * num(({ const Value t201812 = T6_85102; ({ const Value t201813[] = {Value((5.0 + j_85105))}; invoke(t201812, NM(61), SITE(127414), t201813, uint32_t(1)); }); })))); })))); }), Value(({ Value t201816 = get(q2_85101, NM(493), SITE(127415)); (num(t201816) - (0.5 * Jmod(j_85105, 2.0))); })), made(SHAPE(2085), {Value(dir_85103), Value(((u_85104 * 1.7) + (j_85105 * 1.3))), ((Jmod(j_85105, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t201817 = (num(get(K2_85100, NM(502), SITE(127416))) * 1.5); (t201817 + j_85105); })), TX(13145)})}; invoke(t201810, NM(1152), SITE(127417), t201811, uint32_t(4)); }); });
} }
(void)({ const Value t201818[] = {K2_85100, add(get(q2_85101, NM(103), SITE(127418)), Value((dir_85103 * (u_85104 - 21.0)))), get(q2_85101, NM(493), SITE(127419)), get(q2_85101, NM(495), SITE(127420)), made(SHAPE(2086), {Value((num(get(K2_85100, NM(502), SITE(127421))) * 3.0)), Value(dir_85103), Value(0.7), TX(1389)})}; call(G.farmer_3227, undefined, t201818, uint32_t(5)); });
return undefined;
}
// S13 103198
Value w14074(const Call& c) { (void)c;     Value w_85323 = c[0]; Value d_85324 = c[1]; Value h4_85325 = c[2]; Value at19_85326 = c[3]; Value m3_85327 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_85323, d_85324, h4_85325}), at19_85326, m3_85327});
}
// function 103956
Value w14098(const Call& c) { (void)c;   const double b_85453 = num(c.fn->held_()[0]);  Value e_85454 = c[0]; 
return listed({listed({listed({Value((b_85453 + (num(e_85454) * 4.0))), Value(0.3)}), listed({Value((b_85453 + (num(e_85454) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85453), Value((0.4 + (double(i32(num(e_85454)) & i32(1.0)) * 0.4)))}), listed({Value((b_85453 + 12.0)), Value((0.4 + (double(i32(num(e_85454)) & i32(1.0)) * 0.4)))})})});
}
// dawnballoons 104373
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85758 = c[0]; Value i_85759 = c[1]; Value T6_85760 = c[2]; 
double t_85761 = Jmod((Jmod(num(get(get(K2_85758, NM(268), SITE(128603)), NM(174), SITE(128604))), 24.0) + 24.0), 24.0); double up6_85762 = ({ double t203721 = ({ Value t203718 = ({ const Value t203716[] = {Value(t_85761), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t203716, uint32_t(3)); }); (num(t203718) * (1.0 - num(({ const Value t203717[] = {Value(t_85761), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t203717, uint32_t(3)); })))); }); (t203721 * (1.0 - num(({ const Value t203719[] = {({ Value t203720 = get(get(K2_85758, NM(501), SITE(128605)), NM(489), SITE(128606)); add(t203720, Value((num(get(get(K2_85758, NM(501), SITE(128607)), NM(600), SITE(128608))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t203719, uint32_t(3)); })))); }); const Value t203722 = K2_85758; needObject(t203722); Value c2_85763 = get(t203722, NM(186), SITE(128609)); Value L5_85764 = get(t203722, NM(207), SITE(128610)); Value css12_85765 = get(t203722, NM(555), SITE(128611)); Value mixc18_85766 = get(t203722, NM(556), SITE(128612));
if ((up6_85762 < 0.02)) {
return undefined;
}
{ Box* j_85767 = box(Value(0.0));
for (bool t203723 = false;; t203723 = true) { if (t203723) { j_85767 = box(j_85767->v); (j_85767->v = Value((num(j_85767->v) + 1.0)));
 } if (!less(j_85767->v, Value(9.0), 0)) break;
{
double z_85769 = (700.0 + (1500.0 * num(f14136(1.0, i_85759, j_85767)))); double m3_85770 = ({ Value t203724 = get(K2_85758, NM(116), SITE(128613)); (num(t203724) / num(add(Value(z_85769), get(K2_85758, NM(587), SITE(128614))))); }); double h4_85771 = ({ double t203728 = ({ double t203726 = (40.0 + (260.0 * num(f14136(2.0, i_85759, j_85767)))); (t203726 * num(({ const Value t203725[] = {Value(t_85761), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t203725, uint32_t(3)); }))); }); (t203728 + (8.0 * std::sin(num(({ double t203727 = (num(get(K2_85758, NM(502), SITE(128615))) * 0.05); add(Value(t203727), j_85767->v); }))))); }); Value X_85772 = add(({ Value t203729 = get(i_85759, NM(103), SITE(128616)); add(t203729, Value(((num(f14136(3.0, i_85759, j_85767)) - 0.5) * 1100.0))); }), Value(((t_85761 - 6.0) * 160.0))); Value x_85773 = ({ const Value t203730 = K2_85758; ({ const Value t203731[] = {X_85772, Value(z_85769)}; invoke(t203730, NM(592), SITE(128617), t203731, uint32_t(2)); }); }); Value y_85774 = ({ const Value t203732 = K2_85758; ({ const Value t203733[] = {add(({ const Value t203734 = get(K2_85758, NM(500), SITE(128618)); ({ const Value t203735[] = {get(i_85759, NM(103), SITE(128619))}; invoke(t203734, NM(42), SITE(128620), t203735, uint32_t(1)); }); }), Value(h4_85771)), Value(z_85769)}; invoke(t203732, NM(593), SITE(128621), t203733, uint32_t(2)); }); }); double R6_85775 = (11.0 * m3_85770); Value q2_85776 = ({ Value t203736 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t203736, double(i32((num(f14136(4.0, i_85759, j_85767)) * 4.0)) | i32(0.0))); }); double burn2_85777 = Jpow(Jmax(0.0, std::sin(({ double t203737 = (num(get(K2_85758, NM(502), SITE(128622))) * 0.7); (t203737 + (num(j_85767->v) * 2.0)); }))), 8.0);
if ((less(x_85773, Value((num(get(get(K2_85758, NM(476), SITE(128623)), NM(7), SITE(128624))) - (R6_85775 * 2.0))), 0) || less(x_85773, add(get(K2_85758, NM(595), SITE(128625)), Value((R6_85775 * 2.0))), 1))) {
continue;
}
(void)({ const Value t203738 = c2_85763; invoke(t203738, NM(35), SITE(128626), nullptr, uint32_t(0)); });
(void)({ const Value t203739 = c2_85763; const Value t203741 = get(t203739, NM(30), SITE(128627)); const double t203742 = (num(t203741) * up6_85762); set(t203739, NM(30), Value(t203742), SITE(128628)); t203742; });
Value col_85778 = ({ const Value t203743[] = {({ const Value t203744[] = {({ const Value t203745 = L5_85764; ({ const Value t203746[] = {q2_85776}; invoke(t203745, NM(193), SITE(128629), t203746, uint32_t(1)); }); }), get(L5_85764, NM(579), SITE(128630)), Value((0.2 + (z_85769 / 8000.0)))}; call(mixc18_85766, undefined, t203744, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_85777) * num(get(L5_85764, NM(65), SITE(128631)))))}; call(mixc18_85766, undefined, t203743, uint32_t(3)); });
(void)({ const Value t203747 = c2_85763; invoke(t203747, NM(119), SITE(128632), nullptr, uint32_t(0)); });
(void)({ const Value t203748 = c2_85763; ({ const Value t203749[] = {Value((num(x_85773) - (R6_85775 * 0.22))), y_85774}; invoke(t203748, NM(326), SITE(128633), t203749, uint32_t(2)); }); });
(void)({ const Value t203750 = c2_85763; ({ const Value t203751[] = {Value((num(x_85773) - (R6_85775 * 0.5))), Value((num(y_85774) - (R6_85775 * 0.6))), Value((num(x_85773) - R6_85775)), Value((num(y_85774) - (R6_85775 * 1.0))), Value((num(x_85773) - R6_85775)), Value((num(y_85774) - (R6_85775 * 1.5)))}; invoke(t203750, NM(338), SITE(128634), t203751, uint32_t(6)); }); });
(void)({ const Value t203752 = c2_85763; ({ const Value t203753[] = {x_85773, Value((num(y_85774) - (R6_85775 * 1.5))), Value(R6_85775), Value(M_PI), Value(0.0)}; invoke(t203752, NM(275), SITE(128635), t203753, uint32_t(5)); }); });
(void)({ const Value t203754 = c2_85763; ({ const Value t203755[] = {add(x_85773, Value(R6_85775)), Value((num(y_85774) - R6_85775)), add(x_85773, Value((R6_85775 * 0.5))), Value((num(y_85774) - (R6_85775 * 0.6))), add(x_85773, Value((R6_85775 * 0.22))), y_85774}; invoke(t203754, NM(338), SITE(128636), t203755, uint32_t(6)); }); });
(void)({ const Value t203756 = c2_85763; invoke(t203756, NM(277), SITE(128637), nullptr, uint32_t(0)); });
(void)({ const Value t203758 = ({ const Value t203757[] = {col_85778}; call(css12_85765, undefined, t203757, uint32_t(1)); }); set(c2_85763, NM(27), t203758, SITE(128638)); t203758; });
(void)({ const Value t203759 = c2_85763; invoke(t203759, NM(204), SITE(128639), nullptr, uint32_t(0)); });
(void)({ const Value t203761 = ({ const Value t203760[] = {get(K2_85758, NM(49), SITE(128640)), Value(0.4)}; call(css12_85765, undefined, t203760, uint32_t(2)); }); set(c2_85763, NM(289), t203761, SITE(128641)); t203761; });
(void)({ const double t203762 = 0.7; set(c2_85763, NM(290), Value(t203762), SITE(128642)); t203762; });
(void)({ const Value t203763 = c2_85763; invoke(t203763, NM(291), SITE(128643), nullptr, uint32_t(0)); });
if ((R6_85775 > 5.0)) {
{
(void)({ const Value t203764 = c2_85763; invoke(t203764, NM(119), SITE(128644), nullptr, uint32_t(0)); });
for (Walk t203765(listed({Value((-0.45)), Value(0.45)})); t203765.next();) { Value e_85780 = t203765.now();
{
(void)({ const Value t203766 = c2_85763; ({ const Value t203767[] = {add(x_85773, Value(((num(e_85780) * R6_85775) * 0.3))), y_85774}; invoke(t203766, NM(326), SITE(128645), t203767, uint32_t(2)); }); });
(void)({ const Value t203768 = c2_85763; ({ const Value t203769[] = {add(x_85773, Value(((num(e_85780) * R6_85775) * 1.5))), Value((num(y_85774) - (R6_85775 * 1.3))), x_85773, Value((num(y_85774) - (R6_85775 * 2.5)))}; invoke(t203768, NM(327), SITE(128646), t203769, uint32_t(4)); }); });
}
}
(void)({ const Value t203770 = c2_85763; invoke(t203770, NM(291), SITE(128647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t203775 = ({ const Value t203771[] = {({ const Value t203772[] = {({ const Value t203773 = L5_85764; ({ const Value t203774[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t203773, NM(193), SITE(128648), t203774, uint32_t(1)); }); }), get(L5_85764, NM(579), SITE(128649)), Value(0.2)}; call(mixc18_85766, undefined, t203772, uint32_t(3)); })}; call(css12_85765, undefined, t203771, uint32_t(1)); }); set(c2_85763, NM(27), t203775, SITE(128650)); t203775; });
(void)({ const Value t203776 = c2_85763; ({ const Value t203777[] = {Value((num(x_85773) - (R6_85775 * 0.16))), add(y_85774, Value((R6_85775 * 0.32))), Value((R6_85775 * 0.32)), Value((R6_85775 * 0.24))}; invoke(t203776, NM(46), SITE(128651), t203777, uint32_t(4)); }); });
if (((burn2_85777 > 0.1) && less(get(L5_85764, NM(65), SITE(128652)), Value(0.1), 1))) {
(void)({ const Value t203778[] = {K2_85758, x_85773, Value((num(y_85774) - (R6_85775 * 0.1))), Value((R6_85775 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_85777))}; call(G.glow3_3175, undefined, t203778, uint32_t(6)); });
}
(void)({ const Value t203779 = c2_85763; invoke(t203779, NM(40), SITE(128653), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// band7 105409
Value f14212(Value j_86342, Value raw_86336) { Globals& G = *now_; 
return ({ const Value t205186 = G.LOTS2_3311; ({ const Value t205187[] = {Value(function(w14213, "", 1, {raw_86336, j_86342}, 2))}; invoke(t205186, NM(711), SITE(129492), t205187, uint32_t(1)); }); });
}
// u 105602
double f14221(double y_86397) { 
return (2.7 - (0.06 * y_86397));
}
// minaret 105896
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86615 = c[0]; Value i_86616 = c[1]; Value T6_86617 = c[2]; 
Value P15_86618 = ({ const Value t206045[] = {K2_86615, i_86616, T6_86617}; call(G.PT2_3291, undefined, t206045, uint32_t(3)); }); Value col_86619 = ({ const Value t206046 = T6_86617; ({ const Value t206047[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206046, NM(559), SITE(129980), t206047, uint32_t(1)); }); }); Value g_86620 = ({ const Value t206048 = T6_86617; ({ const Value t206049[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206048, NM(559), SITE(129981), t206049, uint32_t(1)); }); }); Value pale2_86621 = ({ const Value t206050 = T6_86617; ({ const Value t206051[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206050, NM(559), SITE(129982), t206051, uint32_t(1)); }); });
(void)({ const Value t206052 = P15_86618; ({ const Value t206053[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206054 = T6_86617; ({ const Value t206055[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206054, NM(559), SITE(129983), t206055, uint32_t(1)); }); })}; invoke(t206052, NM(476), SITE(129984), t206053, uint32_t(5)); }); });
(void)({ const Value t206056 = P15_86618; ({ const Value t206057[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86620}; invoke(t206056, NM(476), SITE(129985), t206057, uint32_t(5)); }); });
{ double e_86622 = 0.0;
for (; (e_86622 < 4.0); (e_86622 = (e_86622 + 1.0))) {
(void)({ const Value t206059 = P15_86618; ({ const Value t206060[] = {listed({listed({Value(((-8.8) + (e_86622 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86622 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86622 * 3.3))), Value(4.0), Value(((-7.8) + (e_86622 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86622 * 3.3))), Value(4.0), Value(((-6.8) + (e_86622 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86622 * 3.3))), Value(0.0)})}), ((e_86622 == 2.0) ? ({ const Value t206061 = T6_86617; ({ const Value t206062[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206061, NM(559), SITE(129986), t206062, uint32_t(1)); }); }) : ({ const Value t206063[] = {K2_86615, Value((0.1 + (0.15 * e_86622))), G.OIL_3289}; call(G.pane7_3173, undefined, t206063, uint32_t(3)); }))}; invoke(t206059, NM(747), SITE(129987), t206060, uint32_t(2)); }); });
} }
(void)({ const Value t206064 = P15_86618; ({ const Value t206065[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86619}; invoke(t206064, NM(476), SITE(129988), t206065, uint32_t(5)); }); });
{ double y_86623 = 0.0;
for (; (y_86623 < 3.0); (y_86623 = (y_86623 + 1.0))) {
for (Walk t206067(listed({Value(0.0), Value(1.0)})); t206067.next();) { Value d_86624 = t206067.now();
(void)({ const Value t206068 = P15_86618; ({ const Value t206069[] = {listed({listed({Value((5.0 + (num(d_86624) * 2.5))), Value((8.0 + (y_86623 * 6.0)))}), listed({Value((5.0 + (num(d_86624) * 2.5))), Value((9.6 + (y_86623 * 6.0)))}), listed({Value((4.8 + (num(d_86624) * 2.5))), Value((10.8 + (y_86623 * 6.0))), Value((5.9 + (num(d_86624) * 2.5))), Value((11.0 + (y_86623 * 6.0)))}), listed({Value((7.0 + (num(d_86624) * 2.5))), Value((10.8 + (y_86623 * 6.0))), Value((6.8 + (num(d_86624) * 2.5))), Value((9.6 + (y_86623 * 6.0)))}), listed({Value((6.8 + (num(d_86624) * 2.5))), Value((8.0 + (y_86623 * 6.0)))})}), ({ const Value t206070[] = {K2_86615, Value((0.2 + (0.1 * y_86623))), G.OIL_3289}; call(G.pane7_3173, undefined, t206070, uint32_t(3)); })}; invoke(t206068, NM(747), SITE(129989), t206069, uint32_t(2)); }); });
}
} }
(void)({ const Value t206071 = P15_86618; ({ const Value t206072[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86620}; invoke(t206071, NM(476), SITE(129990), t206072, uint32_t(5)); }); });
{ double e_86625 = 0.0;
for (; (e_86625 < 5.0); (e_86625 = (e_86625 + 1.0))) {
(void)({ const Value t206074 = P15_86618; ({ const Value t206075[] = {Value((4.1 + (e_86625 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86619}; invoke(t206074, NM(476), SITE(129991), t206075, uint32_t(5)); }); });
} }
(void)({ const Value t206076 = P15_86618; ({ const Value t206077[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86619}; invoke(t206076, NM(476), SITE(129992), t206077, uint32_t(5)); }); });
(void)({ const Value t206078 = P15_86618; ({ const Value t206079[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86620}; invoke(t206078, NM(476), SITE(129993), t206079, uint32_t(5)); }); });
(void)({ const Value t206080 = P15_86618; ({ const Value t206081[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86621}; invoke(t206080, NM(747), SITE(129994), t206081, uint32_t(2)); }); });
(void)({ const Value t206082 = P15_86618; ({ const Value t206083[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206084 = T6_86617; ({ const Value t206085[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206084, NM(559), SITE(129995), t206085, uint32_t(1)); }); }), Value(1.2)}; invoke(t206082, NM(210), SITE(129996), t206083, uint32_t(3)); }); });
for (Walk t206086(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206086.next();) { const Value t206087 = listOf(t206086.now()); Value y_86626 = element(t206087, 0.0); Value s2_86627 = element(t206087, 1.0);
(void)({ const Value t206088 = P15_86618; ({ const Value t206089[] = {Value(7.2), y_86626, s2_86627, ({ const Value t206090 = T6_86617; ({ const Value t206091[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206090, NM(559), SITE(129997), t206091, uint32_t(1)); }); })}; invoke(t206088, NM(349), SITE(129998), t206089, uint32_t(4)); }); });
}
if (less(get(get(K2_86615, NM(207), SITE(129999)), NM(65), SITE(130000)), Value(0.01), 1)) {
(void)({ const Value t206092[] = {K2_86615, ({ const Value t206093 = P15_86618; ({ const Value t206094[] = {Value(7.2)}; invoke(t206093, NM(477), SITE(130001), t206094, uint32_t(1)); }); }), ({ const Value t206095 = P15_86618; ({ const Value t206096[] = {Value(26.0)}; invoke(t206095, NM(560), SITE(130002), t206096, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86617, NM(302), SITE(130003))))), G.OIL_3289, Value((0.34 * num(get(get(K2_86615, NM(207), SITE(130004)), NM(65), SITE(130005)))))}; call(G.glow3_3175, undefined, t206092, uint32_t(6)); });
}
return undefined;
}
// function 106119
Value w14272(const Call& c) { (void)c;     Value a2_86779 = c[0]; 
return listed({a2_86779, Value(4.0)});
}
// function 106184
Value w14278(const Call& c) { (void)c;     Value a2_86823 = c[0]; 
return listed({listed({a2_86823, Value(0.0)}), listed({a2_86823, Value(2.5)})});
}
// by 106497
Value w14316(const Call& c) { (void)c;     Value dry6_87059 = c[0]; Value wet7_87060 = c[1]; Value t207401 = c[2]; if (t207401.undef()) t207401 = Value(1.0); Value most2_87061 = t207401; 
return Value(function(w14317, "", 1, {dry6_87059, wet7_87060, most2_87061}, 2));
}
// rainNorth 106556
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value d_87163 = c[0]; 
return Value(({ Value t207514 = ({ const Value t207512[] = {d_87163, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t207512, uint32_t(3)); }); (num(t207514) * (1.0 - num(({ const Value t207513[] = {d_87163, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t207513, uint32_t(3)); })))); }));
}
// species 107017
Value w14356(const Call& c) { (void)c;     Value r4_87189 = c[0]; 
return (less(r4_87189, Value(0.4), 0) ? listed({TX(2228), Value(4.0), Value(7.0)}) : (less(r4_87189, Value(0.64), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87189, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2014), Value(0.8), Value(1.8)}))));
}
// fruit 107859
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87251 = c[0]; 
const Value t207646 = S44_87251; needObject(t207646); Value P15_87252 = get(t207646, NM(876), SITE(130939)); Value mat5_87253 = get(t207646, NM(559), SITE(130940)); Value r4_87254 = get(t207646, NM(61), SITE(130941));
if (less(({ const Value t207647[] = {Value(1.0)}; call(r4_87254, undefined, t207647, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t207648[] = {S44_87251, Value(0.0), ({ const Value t207649 = S44_87251; ({ const Value t207650[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207649, NM(1128), SITE(130942), t207650, uint32_t(2)); }); }), made(SHAPE(2068), {(less(({ const Value t207651[] = {Value(3.0)}; call(r4_87254, undefined, t207651, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.sunshade_7675, undefined, t207648, uint32_t(4)); });
} else {
(void)({ const Value t207652[] = {S44_87251, Value(0.0), Value(3.8), Value(2.1), ({ const Value t207653 = S44_87251; ({ const Value t207654[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t207653, NM(1128), SITE(130943), t207654, uint32_t(2)); }); })}; call(G.tarp_7674, undefined, t207652, uint32_t(5)); });
}
(void)({ const Value t207655[] = {S44_87251, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3143, undefined, t207655, uint32_t(4)); });
(void)({ const Value t207656 = S44_87251; ({ const Value t207657[] = {Value(function(w14392, "", 0, {S44_87251, r4_87254}, 2))}; invoke(t207656, NM(233), SITE(130944), t207657, uint32_t(1)); }); });
(void)({ const Value t207658[] = {S44_87251, Value(0.4)}; call(G.seller2_3358, undefined, t207658, uint32_t(2)); });
(void)({ const Value t207659[] = {S44_87251, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3359, undefined, t207659, uint32_t(2)); });
(void)({ const Value t207660 = S44_87251; ({ const Value t207661[] = {Value(0.0), Value(1.95)}; invoke(t207660, NM(1664), SITE(130945), t207661, uint32_t(2)); }); });
return undefined;
}
// function 108116
Value w14426(const Call& c) { (void)c;   const double w_87356 = num(c.fn->held_()[0]);  Value __87364 = c[0]; Value f3_87365 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87365) * 3.1) + 9.3))}), listed({Value(w_87356), Value(((num(f3_87365) * 3.1) + 9.3))})});
}
// fronts10 108132
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87374 = c[0]; Value look7_87375 = c[1]; 
Value sd_87376 = get(get(K2_87374, NM(500), SITE(131172)), NM(492), SITE(131173));
if (equal(look7_87375, TX(13219))) {
{
(void)({ const Value t208023[] = {K2_87374, Value(60.0), Value(4.4), Value(function(w14434, "", 3, {K2_87374, sd_87376}, 2))}; call(G.each2_3369, undefined, t208023, uint32_t(4)); });
}
} else {
(void)({ const Value t208024[] = {K2_87374, Value(60.0), Value(5.2), Value(function(w14435, "", 3, {K2_87374, sd_87376}, 2))}; call(G.each2_3369, undefined, t208024, uint32_t(4)); });
}
(void)f3151(K2_87374);
return undefined;
}
// function 110001
Value w14571(const Call& c) { (void)c;   const Value x_87998 = c.fn->held_()[0]; const Value w_87999 = c.fn->held_()[1];  Value __88004 = c[0]; Value v_88005 = c[1]; 
return listed({listed({x_87998, Value((5.0 + (num(v_88005) * 6.0)))}), listed({add(x_87998, w_87999), Value((5.0 + (num(v_88005) * 6.0)))})});
}
// cabrio 110823
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88572 = c[0]; Value q2_88573 = c[1]; Value T6_88574 = c[2]; 
Value old3_88575 = ({ const Value t211318 = T6_88574; ({ const Value t211319[] = {Value(1.0)}; invoke(t211318, NM(61), SITE(133077), t211319, uint32_t(1)); }); });
(void)({ const Value t211320[] = {K2_88572, made(SHAPE(520), {(less(old3_88575, Value(0.4), 0) ? TX(265) : Value((less(old3_88575, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88573, NM(103), SITE(133078)), Value(1.0), Value(0.0), Value(5.0), ({ Value t211321 = G.COATS5_3426; element(t211321, double(i32(num(get(q2_88573, NM(495), SITE(133079)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88573, NM(493), SITE(133080))) - 0.6)), (less(get(q2_88573, NM(493), SITE(133083)), Value(52.0), 0) ? get(get(K2_88572, NM(500), SITE(133081)), NM(42), SITE(133082)) : Value(function(w14643, "", 1, {K2_88572, q2_88573}, 2)))}; call(G.park_3425, undefined, t211320, uint32_t(4)); });
if (less(({ const Value t211322 = T6_88574; ({ const Value t211323[] = {Value(2.0)}; invoke(t211322, NM(61), SITE(133084), t211323, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211324 = K2_88572; ({ const Value t211325[] = {Value((num(get(q2_88573, NM(103), SITE(133085))) - 3.0)), get(q2_88573, NM(493), SITE(133086)), ({ Obj* t211326 = object(3); copyInto(t211326, ({ const Value t211327 = K2_88572; ({ const Value t211328[] = {get(q2_88573, NM(495), SITE(133087))}; invoke(t211327, NM(631), SITE(133088), t211328, uint32_t(1)); }); })); t211326->put(NM(84), TX(1075)); t211326->put(NM(370), Value(1.0)); Value{t211326}; })}; invoke(t211324, NM(505), SITE(133089), t211325, uint32_t(3)); }); });
}
return undefined;
}
// function 111624
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value i_88991 = c[0]; 
return ({ Value t212511 = G.SHORES2_3499; element(t212511, get(i_88991, NM(478), SITE(133897))); });
}
// function 112874
Value w14790(const Call& c) { (void)c;   const double H7_89532 = num(c.fn->held_()[0]);  Value __89535 = c[0]; Value e_89536 = c[1]; 
return listed({listed({Value((-num(f14789((num(e_89536) * 5.0), H7_89532)))), Value((num(e_89536) * 5.0))}), listed({f14789(((num(e_89536) * 5.0) + 5.0), H7_89532), Value(((num(e_89536) * 5.0) + 5.0))})});
}
// function 113589
Value w14870(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90055 = c.fn->held_()[0]; const Value q2_90056 = c.fn->held_()[1]; const double dir_90058 = num(c.fn->held_()[2]); const Value u_90059 = c.fn->held_()[3]; const Value T6_90057 = c.fn->held_()[4];   
{ double e_90065 = 0.0;
for (; (e_90065 < 6.0); (e_90065 = (e_90065 + 1.0))) {
(void)({ const Value t215854 = K2_90055; ({ const Value t215855[] = {({ Value t215857 = get(q2_90056, NM(103), SITE(135661)); add(t215857, Value((dir_90058 * ({ double t215856 = (num(u_90059) - (truthy(e_90065) ? 1.6 : 0.0)); (t215856 - (e_90065 * 0.8)); })))); }), ({ Value t215858 = get(q2_90056, NM(493), SITE(135662)); add(t215858, Value((Jmod(e_90065, 3.0) * 0.4))); }), ({ Obj* t215859 = object(4); copyInto(t215859, ({ const Value t215860 = K2_90055; ({ const Value t215861[] = {({ Value t215862 = get(q2_90056, NM(495), SITE(135663)); add(t215862, Value(e_90065)); })}; invoke(t215860, NM(631), SITE(135664), t215861, uint32_t(1)); }); })); t215859->put(NM(370), Value(dir_90058)); t215859->put(NM(496), Value(({ double t215863 = (num(u_90059) * 4.0); (t215863 + e_90065); }))); copyInto(t215859, (truthy(e_90065) ? Value(object()) : made(SHAPE(248), {TX(13487), TX(13487)}))); Value{t215859}; })}; invoke(t215854, NM(505), SITE(135665), t215855, uint32_t(3)); }); });
} }
const Value t215866 = listOf(({ const Value t215864[] = {K2_90055, ({ Value t215865 = get(q2_90056, NM(103), SITE(135666)); add(t215865, Value((dir_90058 * num(add(u_90059, Value(0.5)))))); }), get(q2_90056, NM(493), SITE(135667))}; call(G.foot4_3225, undefined, t215864, uint32_t(3)); })); Value x_90061 = element(t215866, 0.0); Value y_90062 = element(t215866, 1.0); Value m3_90063 = element(t215866, 2.0); Value P15_90064 = ({ const Value t215867[] = {K2_90055, x_90061, y_90062, m3_90063, get(T6_90057, NM(190), SITE(135668)), Value(dir_90058)}; call(G.pen5_3174, undefined, t215867, uint32_t(6)); });
(void)({ const Value t215868 = P15_90064; ({ const Value t215869[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t215870 = K2_90055; ({ const Value t215871[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t215870, NM(555), SITE(135669), t215871, uint32_t(1)); }); })}; invoke(t215868, NM(476), SITE(135670), t215869, uint32_t(5)); }); });
(void)({ const Value t215872 = P15_90064; ({ const Value t215873[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t215874 = T6_90057; ({ const Value t215875[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t215874, NM(204), SITE(135671), t215875, uint32_t(1)); }); }), Value(1.0)}; invoke(t215872, NM(210), SITE(135672), t215873, uint32_t(3)); }); });
(void)({ const Value t215876[] = {K2_90055, ({ const Value t215877 = P15_90064; ({ const Value t215878[] = {Value(0.0)}; invoke(t215877, NM(477), SITE(135673), t215878, uint32_t(1)); }); }), ({ const Value t215879 = P15_90064; ({ const Value t215880[] = {Value(0.83)}; invoke(t215879, NM(560), SITE(135674), t215880, uint32_t(1)); }); }), Value((6.0 * num(m3_90063))), G.WARM19_3477, Value(0.6)}; call(G.glow3_3175, undefined, t215876, uint32_t(6)); });
return undefined;
}
// function 113785
Value w14890(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90160 = c.fn->held_()[0]; const Value w_90161 = c.fn->held_()[1];  Value q2_90162 = c[0]; 
return ({ const Value t216105 = ({ const bool t216102 = equal(get(q2_90162, NM(83), SITE(135797)), TX(616)); !t216102 ? Value(t216102) : ({ Value t216101 = G.ROOM8_3544; element(t216101, get(q2_90162, NM(478), SITE(135798))); }); }); !truthy(t216105) ? t216105 : Value(({ double t216104 = std::fabs((num(X_90160) - num(get(q2_90162, NM(103), SITE(135799))))); less(Value(t216104), add(({ Value t216103 = G.ROOM8_3544; element(t216103, get(q2_90162, NM(478), SITE(135800))); }), w_90161), 0); })); });
}
// function 113935
Value w14906(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90208 = c.fn->held_()[0]; const Value K2_90207 = c.fn->held_()[1]; const double z_90209 = num(c.fn->held_()[2]);  Value i_90212 = c[0]; Value X_90213 = c[1]; Value m3_90214 = c[2]; 
double b_90215 = std::floor(({ Value t216209 = add(X_90213, Value(9.0)); (num(t216209) / G.BLOCK_3539); })); Value kind3_90216 = ({ const Value t216210[] = {sd_90208, Value(b_90215)}; call(G.kindOf6_3541, undefined, t216210, uint32_t(2)); });
if (truthy(({ const Value t216219 = ({ const bool t216217 = (!truthy(({ const Value t216211[] = {K2_90207, add(X_90213, Value(9.0))}; call(G.isCity_3543, undefined, t216211, uint32_t(2)); })) || !truthy(({ const Value t216212[] = {K2_90207, add(X_90213, Value(9.0))}; call(G.inTown_3542, undefined, t216212, uint32_t(2)); }))); t216217 ? Value(t216217) : ({ const Value t216216 = ({ const bool t216214 = equal(kind3_90216, TX(13492)); !t216214 ? Value(t216214) : ({ const Value t216213[] = {K2_90207, Value(((b_90215 * G.BLOCK_3539) + 72.0)), Value(40.0)}; call(G.free_3545, undefined, t216213, uint32_t(3)); }); }); !truthy(t216216) ? t216216 : ({ const Value t216215[] = {K2_90207, Value(((b_90215 * G.BLOCK_3539) + 72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216215, uint32_t(3)); }); }); }); truthy(t216219) ? t216219 : Value(!truthy(({ const Value t216218[] = {K2_90207, add(X_90213, Value(9.0)), Value(10.0)}; call(G.free_3545, undefined, t216218, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90216, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90212), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3364(K2_90207, i_90212, X_90213, m3_90214);
}
return undefined;
}
}
(void)({ const double t216220 = 0.9; set(get(K2_90207, NM(186), SITE(135876)), NM(290), Value(t216220), SITE(135877)); t216220; });
(void)({ Value t216231 = ({ const Value t216221[] = {K2_90207, ({ const Value t216222 = K2_90207; ({ const Value t216223[] = {X_90213, Value(z_90209)}; invoke(t216222, NM(592), SITE(135878), t216223, uint32_t(2)); }); }), add(({ const Value t216224 = K2_90207; ({ const Value t216225[] = {({ const Value t216226 = get(K2_90207, NM(500), SITE(135879)); ({ const Value t216227[] = {add(X_90213, Value(9.0))}; invoke(t216226, NM(42), SITE(135880), t216227, uint32_t(1)); }); }), Value(z_90209)}; invoke(t216224, NM(593), SITE(135881), t216225, uint32_t(2)); }); }), Value(2.0)), m3_90214, ({ const Value t216228 = K2_90207; ({ const Value t216229[] = {get(K2_90207, NM(49), SITE(135882)), Value(0.7)}; invoke(t216228, NM(555), SITE(135883), t216229, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216221, uint32_t(5)); }); Value t216232 = Value(function(w14907, "", 1, {sd_90208, i_90212}, 2)); f3305(K2_90207, t216231, t216232, ({ const Value t216230[] = {K2_90207}; call(G.near6_3171, undefined, t216230, uint32_t(1)); }), i_90212, Value(18.0), X_90213); });
(void)({ const Value t216233[] = {K2_90207, i_90212, X_90213, m3_90214}; call(G.terrace3_3551, undefined, t216233, uint32_t(4)); });
return undefined;
}
// icecream 116570
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91251 = c[0]; 
(void)({ const Value t218310 = E2_91251; ({ const Value t218311[] = {Value(2.0)}; invoke(t218310, NM(1722), SITE(137073), t218311, uint32_t(1)); }); });
if (less(get(E2_91251, NM(1132), SITE(137074)), Value(0.25), 1)) {
{
(void)({ const Value t218312 = E2_91251; ({ const Value t218313[] = {Value(1.0), Value((-2.1)), made(SHAPE(56), {TX(499), Value(1.0)})}; invoke(t218312, NM(425), SITE(137075), t218313, uint32_t(3)); }); });
(void)({ const Value t218314[] = {E2_91251, Value(2.0), Value((-2.9)), made(SHAPE(56), {TX(1236), Value(1.0)})}; call(G.kid2_3670, undefined, t218314, uint32_t(4)); });
(void)({ const Value t218315 = E2_91251; ({ const Value t218316[] = {Value(3.0), Value(2.4), made(SHAPE(2148), {TX(1409), TX(998), Value(1.0), Value(0.0)})}; invoke(t218315, NM(425), SITE(137076), t218316, uint32_t(3)); }); });
}
}
return undefined;
}
// kindOf7 120014
Value w15335(const Call& c) { (void)c;     Value i_91906 = c[0]; 
return ({ const Value t219839 = get(i_91906, NM(159), SITE(138008)); truthy(t219839) ? t219839 : TX(265); });
}
// function 120467
Value w15369(const Call& c) { (void)c;   const Value s2_92131 = c.fn->held_()[0];  Value h4_92135 = c[0]; 
return Value((({ double t220538 = (num(s2_92131) - 170.0); less(Value(t220538), get(h4_92135, NM(60), SITE(138378)), 1); }) && ({ Value t220539 = add(s2_92131, Value(170.0)); less(t220539, get(h4_92135, NM(129), SITE(138379)), 0); })));
}
// mirror8 123019
Value w15572(const Call& c) { (void)c;     Value K2_93233 = c[0]; Value x_93234 = c[1]; Value y_93235 = c[2]; Value w_93236 = c[3]; Value h4_93237 = c[4]; Value q2_93238 = c[5]; Value a2_93239 = c[6]; 
if (less(a2_93239, Value(0.02), 0)) {
return undefined;
}
const Value t222733 = K2_93233; needObject(t222733); Value c2_93240 = get(t222733, NM(186), SITE(139575)); Value g_93241 = ({ const Value t222734 = c2_93240; ({ const Value t222735[] = {Value(0.0), y_93235, Value(0.0), add(y_93235, h4_93237)}; invoke(t222734, NM(301), SITE(139576), t222735, uint32_t(4)); }); });
(void)({ const Value t222736 = g_93241; ({ const Value t222737[] = {Value(0.0), ({ const Value t222738 = K2_93233; ({ const Value t222739[] = {q2_93238, a2_93239}; invoke(t222738, NM(555), SITE(139577), t222739, uint32_t(2)); }); })}; invoke(t222736, NM(45), SITE(139578), t222737, uint32_t(2)); }); });
(void)({ const Value t222740 = g_93241; ({ const Value t222741[] = {Value(1.0), ({ const Value t222742 = K2_93233; ({ const Value t222743[] = {q2_93238, Value(0.0)}; invoke(t222742, NM(555), SITE(139579), t222743, uint32_t(2)); }); })}; invoke(t222740, NM(45), SITE(139580), t222741, uint32_t(2)); }); });
(void)({ const Value t222744 = g_93241; set(c2_93240, NM(27), t222744, SITE(139581)); t222744; });
(void)({ const Value t222745 = c2_93240; ({ const Value t222746[] = {Value((num(x_93234) - (num(w_93236) / 2.0))), y_93235, w_93236, h4_93237}; invoke(t222745, NM(46), SITE(139582), t222746, uint32_t(4)); }); });
return undefined;
}
// function 125589
Value w15698(const Call& c) { (void)c;     Value __94047 = c[0]; Value e_94048 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94048) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94048) * 3.0))), Value(1.5)})});
}
// yukatas 126545
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94651 = c[0]; Value q2_94652 = c[1]; Value T6_94653 = c[2]; 
double n3_94654 = (2.0 + double(i32((num(({ const Value t226466 = T6_94653; ({ const Value t226467[] = {Value(3.0)}; invoke(t226466, NM(61), SITE(141536), t226467, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t226468[] = {K2_94651, q2_94652, T6_94653, Value(n3_94654), Value(40.0), Value(0.7), Value(function(w15791, "", 4, {K2_94651, q2_94652, T6_94653}, 2))}; call(G.walkers3_4055, undefined, t226468, uint32_t(7)); });
return undefined;
}
// surfers 126804
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94829 = c[0]; Value q2_94830 = c[1]; Value T6_94831 = c[2]; 
(void)({ const Value t227063[] = {K2_94829, get(q2_94830, NM(103), SITE(141911)), get(q2_94830, NM(493), SITE(141912)), get(q2_94830, NM(495), SITE(141913)), Value(40.0), Value(1.1), Value(object()), Value(function(w15818, "", 3, {K2_94829, q2_94830, T6_94831}, 2))}; call(G.goes_4016, undefined, t227063, uint32_t(8)); });
return undefined;
}
// noon2 128740
Value w15993(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95579 = c.fn->held_()[0]; const Value at19_95545 = c.fn->held_()[1]; Box* notes_95553 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95574 = c.fn->held_()[3]; Box* m3_95550 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95575 = num(c.fn->held_()[5]); const double TW_95569 = num(c.fn->held_()[6]); const double kx2_95571 = num(c.fn->held_()[7]); const double oy_95576 = num(c.fn->held_()[8]); const double TH2_95570 = num(c.fn->held_()[9]); const double ky2_95572 = num(c.fn->held_()[10]); Box* form2_95580 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_95646 = get(self, NM(488), SITE(142895));
(void)({ const double t228758 = 12.5; set(self, NM(488), Value(t228758), SITE(142896)); t228758; });
{ Finally fin_228759([&] {
(void)({ const Value t228760 = h5_95646; set(self, NM(488), t228760, SITE(142897)); t228760; });
});
{
(void)call(go4_95579, undefined, nullptr, uint32_t(0));
(void)(form2_95580->v = ({ const Value t228761 = at19_95545; ({ const Value t228762[] = {made(SHAPE(2239), {notes_95553->v, out10_95574, m3_95550->v, Value(((-ox_95575) / num(m3_95550->v))), Value((((TW_95569 / kx2_95571) - ox_95575) / num(m3_95550->v))), Value((oy_95576 / num(m3_95550->v))), Value(((oy_95576 - (TH2_95570 / ky2_95572)) / num(m3_95550->v)))})}; invoke(t228761, NM(1390), SITE(142898), t228762, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 128895
Value w16012(const Call& c) { (void)c;     Value o_95729 = c[0]; 
return o_95729;
}
// light3 129532
Value w16040(const Call& c) { (void)c;     Value side8_95797 = c[0]; Value up6_95798 = c[1]; Value on14_95799 = c[2]; Value soft9_95800 = c[3]; 
double v_95801 = ({ double t229012 = ((num(side8_95797) * num(up6_95798)) * 0.35); (t229012 - (num(on14_95799) * (truthy(soft9_95800) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_95801 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_95801) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_95801 / 0.25)))))));
}
// at 130323
Value w16072(const Call& c) { (void)c;   const Value p_95910 = c.fn->held_()[0]; const Value v_95913 = c.fn->held_()[1]; const Value h4_95912 = c.fn->held_()[2]; const Value out10_95906 = c.fn->held_()[3];  Value a2_95914 = c[0]; Value y_95915 = c[1]; 
return listed({({ Value t229168 = ({ Value t229167 = get(p_95910, NM(7), SITE(143250)); add(t229167, element(v_95913, 0.0)); }); add(t229168, Value((num(get(p_95910, NM(126), SITE(143251))) * num(a2_95914)))); }), Value(({ Value t229169 = add(h4_95912, y_95915); (num(t229169) - num(get(out10_95906, NM(8), SITE(143252)))); })), Value(({ Value t229171 = ({ Value t229170 = get(p_95910, NM(493), SITE(143253)); add(t229170, element(v_95913, 1.0)); }); (num(t229171) - (num(get(p_95910, NM(186), SITE(143254))) * num(a2_95914))); }))});
}
// beneath 130703
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95957 = c[0]; Value n3_95958 = c[1]; Value lamps4_95959 = c[2]; Value mid6_95960 = c[3]; 
if (!truthy(lengthOf(lamps4_95959, SITE(143269)))) {
return undefined;
}
double low9_95961 = 1000000000.0;
Value mx_95962 = element(mid6_95960, 0.0); Value mz_95963 = element(mid6_95960, 2.0);
for (Walk t229201(lamps4_95959); t229201.next();) { Value q2_95965 = t229201.now();
(void)(low9_95961 = ({ double t229202 = low9_95961; Jmin(t229202, num(element(get(q2_95965, NM(124), SITE(143270)), 1.0))); }));
}
Value F6_95964 = get(L5_95957, NM(116), SITE(143271));
{ for (; ({ Value t229204 = add(n3_95958, Value(2.0)); less(t229204, get(L5_95957, NM(126), SITE(143272)), 0); }); (void)(n3_95958 = add(n3_95958, Value(3.0)))) {
{
double a2_95966 = (num(n3_95958) * 7.0); double b_95967 = (a2_95966 + 7.0); double c2_95968 = (b_95967 + 7.0);
if (((!equal(({ Value t229205 = get(L5_95957, NM(125), SITE(143273)); element(t229205, ((num(n3_95958) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229208 = ({ Value t229206 = element(F6_95964, (a2_95966 + 1.0)); Value t229207 = element(F6_95964, (b_95967 + 1.0)); Jmin(Jmin(num(t229206), num(t229207)), num(element(F6_95964, (c2_95968 + 1.0)))); }); (t229208 > (low9_95961 - 0.4)); })) || ({ double t229214 = ({ double t229212 = ({ double t229209 = (num(element(F6_95964, a2_95966)) - num(mx_95962)); Jhypot(t229209, (num(element(F6_95964, (a2_95966 + 2.0))) - num(mz_95963))); }); double t229213 = ({ double t229210 = (num(element(F6_95964, b_95967)) - num(mx_95962)); Jhypot(t229210, (num(element(F6_95964, (b_95967 + 2.0))) - num(mz_95963))); }); Jmax(Jmax(t229212, t229213), ({ double t229211 = (num(element(F6_95964, c2_95968)) - num(mx_95962)); Jhypot(t229211, (num(element(F6_95964, (c2_95968 + 2.0))) - num(mz_95963))); })); }); (t229214 > G.REACH5_4281); }))) {
continue;
}
double ux_95969 = ({ Value t229215 = element(F6_95964, b_95967); (num(t229215) - num(element(F6_95964, a2_95966))); }); double uy_95970 = ({ Value t229216 = element(F6_95964, (b_95967 + 1.0)); (num(t229216) - num(element(F6_95964, (a2_95966 + 1.0)))); }); double uz_95971 = ({ Value t229217 = element(F6_95964, (b_95967 + 2.0)); (num(t229217) - num(element(F6_95964, (a2_95966 + 2.0)))); }); double vx_95972 = ({ Value t229218 = element(F6_95964, c2_95968); (num(t229218) - num(element(F6_95964, a2_95966))); }); double vy_95973 = ({ Value t229219 = element(F6_95964, (c2_95968 + 1.0)); (num(t229219) - num(element(F6_95964, (a2_95966 + 1.0)))); }); double vz_95974 = ({ Value t229220 = element(F6_95964, (c2_95968 + 2.0)); (num(t229220) - num(element(F6_95964, (a2_95966 + 2.0)))); }); double x_95975 = ((uy_95970 * vz_95974) - (uz_95971 * vy_95973)); double y_95976 = ((uz_95971 * vx_95972) - (ux_95969 * vz_95974)); double z_95977 = ((ux_95969 * vy_95973) - (uy_95970 * vx_95972)); double l_95978 = ({ const double t229221 = Jhypot({x_95975, y_95976, z_95977}); truthy(t229221) ? t229221 : 1.0; }); double far8_95979 = (((((ux_95969 * ux_95969) + (uz_95971 * uz_95971)) > 64.0) || (((vx_95972 * vx_95972) + (vz_95974 * vz_95974)) > 64.0)) ? 0.45 : 0.0);
{ double e_95980 = 0.0;
for (; (e_95980 < 3.0); (e_95980 = (e_95980 + 1.0))) {
{
double i_95981 = (a2_95966 + (e_95980 * 7.0));
double g_95982 = 0.0;
Value px3_95983 = ({ Value t229223 = element(F6_95964, i_95981); add(t229223, Value(((num(mx_95962) - num(element(F6_95964, i_95981))) * far8_95979))); }); Value pz_95984 = ({ Value t229224 = element(F6_95964, (i_95981 + 2.0)); add(t229224, Value(((num(mz_95963) - num(element(F6_95964, (i_95981 + 2.0)))) * far8_95979))); });
for (Walk t229225(lamps4_95959); t229225.next();) { Value q2_95985 = t229225.now();
{
double dx_95986 = (num(element(get(q2_95985, NM(124), SITE(143274)), 0.0)) - num(px3_95983)); double dy_95987 = Jmax(0.3, ({ Value t229226 = element(get(q2_95985, NM(124), SITE(143275)), 1.0); (num(t229226) - num(element(F6_95964, (i_95981 + 1.0)))); })); double dz_95988 = (num(element(get(q2_95985, NM(124), SITE(143276)), 2.0)) - num(pz_95984)); double r4_95989 = (((dx_95986 * dx_95986) + (dy_95987 * dy_95987)) + (dz_95988 * dz_95988));
(void)(g_95982 = (g_95982 + ((Jmax(0.0, ((((dx_95986 * x_95975) + (dy_95987 * y_95976)) + (dz_95988 * z_95977)) / l_95978)) * dy_95987) / (r4_95989 * r4_95989))));
}
}
(void)({ Value t229229 = get(L5_95957, NM(125), SITE(143277)); double t229230 = ((num(({ Value t229227 = n3_95958; add(t229227, Value(e_95980)); })) * 28.0) + 15.0); ({ const double t229228 = G.LITE_4280; put(t229229, Value(t229230), Value(t229228)); t229228; }); });
(void)({ const double t229234 = ({ double t229233 = G.TOP4_4279; Jmin(t229233, ({ double t229232 = G.BACK3_4277; (t229232 + (({ double t229231 = G.POWER2_4278; (t229231 * g_95982); }) * (truthy(far8_95979) ? 0.5 : 1.0))); })); }); put(F6_95964, Value((i_95981 + 4.0)), Value(t229234)); t229234; });
(void)({ const double t229235 = 0.0; put(F6_95964, Value((i_95981 + 5.0)), Value(t229235)); t229235; });
}
} }
}
} }
return undefined;
}
// pane8 130727
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95990 = c[0]; Value p_95991 = c[1]; Value t229236 = c[2]; if (t229236.undef()) t229236 = G.LAMP6_4272; Value col_95992 = t229236; 
for (Walk t229237(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229237.next();) { Value n3_95993 = t229237.now();
(void)({ const Value t229238 = L5_95990; ({ const Value t229239[] = {element(p_95991, n3_95993), col_95992, Value(G.CEIL_4275), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229238, NM(716), SITE(143278), t229239, uint32_t(7)); }); });
}
return undefined;
}
// peak3 130795
Value f16093(Value p_96089, Value q2_96090, Value r4_96091, Value c2_96092, Value L5_96070) { 
return ({ const Value t229373 = L5_96070; ({ const Value t229374[] = {p_96089, q2_96090, r4_96091, r4_96091, c2_96092, Value(3.0)}; invoke(t229373, NM(1749), SITE(143312), t229374, uint32_t(6)); }); });
}
// coop 130837
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96144 = c[0]; Value sc_96145 = c[1]; Value L5_96146 = c[2]; Value i_96147 = c[3]; 
const Value t229439 = T6_96144; needObject(t229439); Value a2_96148 = get(t229439, NM(60), SITE(143349)); Value box11_96149 = get(t229439, NM(476), SITE(143350)); Value m3_96150 = get(i_96147, NM(103), SITE(143351)); Value steel_96151 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96152 = 4.55; double w_96153 = 6.4;
(void)({ const Value t229440[] = {Value((num(m3_96150) - w_96153)), add(m3_96150, Value(w_96153)), Value(7.0), Value(17.6), Value(y_96152), Value((y_96152 + 0.42)), ({ const Value t229441 = sc_96145; ({ const Value t229442[] = {steel_96151}; invoke(t229441, NM(584), SITE(143352), t229442, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96149, undefined, t229440, uint32_t(9)); });
(void)({ const Value t229443[] = {T6_96144, L5_96146, Value(((num(m3_96150) - w_96153) - 0.02)), add(add(m3_96150, Value(w_96153)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96152 + 0.13)), Value((y_96152 + 0.29)), G.BARN_1284}; call(G.ring4_4284, undefined, t229443, uint32_t(9)); });
for (Walk t229444(listed({Value((-4.8)), Value(4.8)})); t229444.next();) { Value s2_96164 = t229444.now();
(void)({ const Value t229445[] = {Value((num(add(m3_96150, s2_96164)) - 0.09)), add(add(m3_96150, s2_96164), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), Value(y_96152), steel_96151}; call(box11_96149, undefined, t229445, uint32_t(7)); });
}
Value wall6_96154 = (truthy(Jmod(num(get(i_96147, NM(492), SITE(143353))), 3.0)) ? steel_96151 : ({ const Value t229446[] = {i_96147}; call(G.brickOf_1285, undefined, t229446, uint32_t(1)); })); Value s0_96155 = add(m3_96150, Value(9.4)); Value s1_96156 = add(m3_96150, Value(14.2)); double o0_96157 = 28.0; double o1_96158 = 33.6; double O2_96159 = ((o0_96157 + o1_96158) / 2.0); double h4_96160 = 16.4; double r4_96161 = 18.2; Value cap5_96162 = ({ const Value t229447 = sc_96145; ({ const Value t229448[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t229447, NM(584), SITE(143354), t229448, uint32_t(1)); }); }); Value dark5_96163 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t229449[] = {s0_96155, s1_96156, Value(o0_96157), Value(o1_96158), Value((num(({ const Value t229450 = global(NM(14), SITE(143355)); ({ Arr* t229451 = array(2); t229451->push(Value(0.0)); spread(t229451, ({ const Value t229452 = listed({s0_96155, s1_96156}); ({ const Value t229453[] = {Value(function(w16104, "", 1, {Value(o0_96157), Value(o1_96158), T6_96144}, 2))}; invoke(t229452, NM(206), SITE(143356), t229453, uint32_t(1)); }); })); const Value t229451r = invoke(t229450, NM(134), SITE(143357), t229451->a, uint32_t(t229451->n)); keep(t229451); t229451r; }); })) - 0.25)), Value(h4_96160), wall6_96154}; call(box11_96149, undefined, t229449, uint32_t(7)); });
(void)({ const Value t229454 = L5_96146; ({ const Value t229455[] = {({ const Value t229456[] = {Value((num(s0_96155) - 0.3)), Value((o0_96157 - 0.3)), Value((h4_96160 - 0.1))}; call(a2_96148, undefined, t229456, uint32_t(3)); }), ({ const Value t229457[] = {Value((num(s0_96155) - 0.3)), Value((o1_96158 + 0.3)), Value((h4_96160 - 0.1))}; call(a2_96148, undefined, t229457, uint32_t(3)); }), ({ const Value t229458[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value((o1_96158 + 0.3)), Value(r4_96161)}; call(a2_96148, undefined, t229458, uint32_t(3)); }), ({ const Value t229459[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value((o0_96157 - 0.3)), Value(r4_96161)}; call(a2_96148, undefined, t229459, uint32_t(3)); }), cap5_96162, Value(3.0)}; invoke(t229454, NM(1749), SITE(143358), t229455, uint32_t(6)); }); });
(void)({ const Value t229460 = L5_96146; ({ const Value t229461[] = {({ const Value t229462[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value((o0_96157 - 0.3)), Value(r4_96161)}; call(a2_96148, undefined, t229462, uint32_t(3)); }), ({ const Value t229463[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value((o1_96158 + 0.3)), Value(r4_96161)}; call(a2_96148, undefined, t229463, uint32_t(3)); }), ({ const Value t229464[] = {add(s1_96156, Value(0.3)), Value((o1_96158 + 0.3)), Value((h4_96160 - 0.1))}; call(a2_96148, undefined, t229464, uint32_t(3)); }), ({ const Value t229465[] = {add(s1_96156, Value(0.3)), Value((o0_96157 - 0.3)), Value((h4_96160 - 0.1))}; call(a2_96148, undefined, t229465, uint32_t(3)); }), ({ const Value t229466[] = {cap5_96162, Value(0.8)}; call(G.dim6_4271, undefined, t229466, uint32_t(2)); }), Value(3.0)}; invoke(t229460, NM(1749), SITE(143359), t229461, uint32_t(6)); }); });
(void)({ const Value t229467 = L5_96146; ({ const Value t229468[] = {({ const Value t229469[] = {s1_96156, Value(o0_96157), Value(h4_96160)}; call(a2_96148, undefined, t229469, uint32_t(3)); }), ({ const Value t229470[] = {s0_96155, Value(o0_96157), Value(h4_96160)}; call(a2_96148, undefined, t229470, uint32_t(3)); }), ({ const Value t229471[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value(o0_96157), Value((r4_96161 - 0.1))}; call(a2_96148, undefined, t229471, uint32_t(3)); }), ({ const Value t229472[] = {Value((num(add(s0_96155, s1_96156)) / 2.0)), Value(o0_96157), Value((r4_96161 - 0.1))}; call(a2_96148, undefined, t229472, uint32_t(3)); }), ({ const Value t229473[] = {wall6_96154, Value(0.76)}; call(G.dim6_4271, undefined, t229473, uint32_t(2)); }), Value(3.0)}; invoke(t229467, NM(1749), SITE(143360), t229468, uint32_t(6)); }); });
{
double q2_96167 = 14.2;
(void)({ const Value t229474 = L5_96146; ({ const Value t229475[] = {({ const Value t229476[] = {Value((num(s0_96155) - 0.03)), Value((O2_96159 - 0.4)), Value(q2_96167)}; call(a2_96148, undefined, t229476, uint32_t(3)); }), ({ const Value t229477[] = {Value((num(s0_96155) - 0.03)), Value((O2_96159 + 0.4)), Value(q2_96167)}; call(a2_96148, undefined, t229477, uint32_t(3)); }), ({ const Value t229478[] = {Value((num(s0_96155) - 0.03)), Value((O2_96159 + 0.4)), Value((q2_96167 + 0.7))}; call(a2_96148, undefined, t229478, uint32_t(3)); }), ({ const Value t229479[] = {Value((num(s0_96155) - 0.03)), Value((O2_96159 - 0.4)), Value((q2_96167 + 0.7))}; call(a2_96148, undefined, t229479, uint32_t(3)); }), dark5_96163, Value(3.0)}; invoke(t229474, NM(1749), SITE(143361), t229475, uint32_t(6)); }); });
(void)({ const Value t229480 = L5_96146; ({ const Value t229481[] = {({ const Value t229482[] = {add(s0_96155, Value(2.8)), Value((o0_96157 - 0.03)), Value(q2_96167)}; call(a2_96148, undefined, t229482, uint32_t(3)); }), ({ const Value t229483[] = {add(s0_96155, Value(2.0)), Value((o0_96157 - 0.03)), Value(q2_96167)}; call(a2_96148, undefined, t229483, uint32_t(3)); }), ({ const Value t229484[] = {add(s0_96155, Value(2.0)), Value((o0_96157 - 0.03)), Value((q2_96167 + 0.7))}; call(a2_96148, undefined, t229484, uint32_t(3)); }), ({ const Value t229485[] = {add(s0_96155, Value(2.8)), Value((o0_96157 - 0.03)), Value((q2_96167 + 0.7))}; call(a2_96148, undefined, t229485, uint32_t(3)); }), dark5_96163, Value(3.0)}; invoke(t229480, NM(1749), SITE(143362), t229481, uint32_t(6)); }); });
(void)({ const Value t229486 = L5_96146; ({ const Value t229487[] = {({ const Value t229488[] = {Value((num(s0_96155) - 0.06)), Value((o0_96157 + 0.8)), Value(0.0)}; call(a2_96148, undefined, t229488, uint32_t(3)); }), ({ const Value t229489[] = {Value((num(s0_96155) - 0.06)), Value((o0_96157 + 1.0)), Value(0.0)}; call(a2_96148, undefined, t229489, uint32_t(3)); }), ({ const Value t229490[] = {Value((num(s0_96155) - 0.06)), Value((o0_96157 + 1.0)), Value(15.8)}; call(a2_96148, undefined, t229490, uint32_t(3)); }), ({ const Value t229491[] = {Value((num(s0_96155) - 0.06)), Value((o0_96157 + 0.8)), Value(15.8)}; call(a2_96148, undefined, t229491, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t229486, NM(1749), SITE(143363), t229487, uint32_t(6)); }); });
}
return Value(y_96152);
}
// g 130932
Value f16123(double y02_96293, double y12_96294, Value c2_96295, double d_96296, Value L5_96255, Value a2_96257, Value m3_96259, Value q2_96289, Value r4_96290, Value y_96266, Value p_96287, Value o_96288) { if (missing(d_96296)) d_96296 = 0.0; 
return ({ const Value t229745 = L5_96255; ({ const Value t229746[] = {({ const Value t229747[] = {add(m3_96259, q2_96289), Value((num(r4_96290) - d_96296)), add(y_96266, Value(y02_96293))}; call(a2_96257, undefined, t229747, uint32_t(3)); }), ({ const Value t229748[] = {add(m3_96259, p_96287), Value((num(o_96288) - d_96296)), add(y_96266, Value(y02_96293))}; call(a2_96257, undefined, t229748, uint32_t(3)); }), ({ const Value t229749[] = {add(m3_96259, p_96287), Value((num(o_96288) - d_96296)), add(y_96266, Value(y12_96294))}; call(a2_96257, undefined, t229749, uint32_t(3)); }), ({ const Value t229750[] = {add(m3_96259, q2_96289), Value((num(r4_96290) - d_96296)), add(y_96266, Value(y12_96294))}; call(a2_96257, undefined, t229750, uint32_t(3)); }), c2_96295, Value(3.0)}; invoke(t229745, NM(1749), SITE(143531), t229746, uint32_t(6)); }); });
}
// r4 131618
Value f16183(Value n3_96610, Value i_96611, Value l_96602) { Globals& G = *now_; if (missing(i_96611)) i_96611 = Value(0.0); 
return ({ const Value t230191[] = {get(l_96602, NM(492), SITE(143836)), n3_96610, i_96611}; call(G.hash_268, undefined, t230191, uint32_t(3)); });
}
Value w16183(const Call& c) { (void)c; const Value l_96602 = c.fn->held_()[0]; return Value(f16183(c[0], c[1], l_96602)); }
// write 132925
Value w16255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97043 = c[0]; Value X_97044 = c[1]; Value y_97045 = c[2]; Value d_97046 = c[3]; Value h4_97047 = c[4]; Value c2_97048 = c[5]; Value t230824 = c[6]; if (t230824.undef()) t230824 = Value(object()); const Value t230825 = t230824; needObject(t230825); Value t230826 = get(t230825, NM(497), SITE(144178)); if (t230826.undef()) t230826 = Value(0.0); Value across4_97049 = t230826; Value t230827 = get(t230825, NM(1205), SITE(144179)); if (t230827.undef()) t230827 = Value(0.13); Value thick_97050 = t230827; Value t230828 = get(t230825, NM(152), SITE(144180)); if (t230828.undef()) t230828 = Value(3.0); Value k_97051 = t230828; 
Value S44_97052 = get(self, NM(103), SITE(144181)); double e_97053 = (num(h4_97047) / 6.0); Value W9_97054 = ({ const Value t230829[] = {t_97043, h4_97047}; call(G.lettersWide_4386, undefined, t230829, uint32_t(2)); }); double w_97055 = ((num(h4_97047) * num(thick_97050)) / 2.0);
double u0_97056 = ((-num(W9_97054)) / 2.0);

for (Walk t230830(t_97043); t230830.next();) { Value q2_97060 = t230830.now();
{
Value n3_97061 = ({ const Value t230831 = element(G.NARROW_4385, q2_97060); !t230831.none() ? t230831 : Value(4.0); }); double off3_97062 = ((4.0 - num(n3_97061)) / 2.0);
for (Walk t230832(({ const Value t230833 = element(G.STROKES2_4384, q2_97060); truthy(t230833) ? t230833 : Value(array()); })); t230832.next();) { Value l_97063 = t230832.now();
{ double i_97064 = 1.0;
for (; ({ double t230835 = i_97064; less(Value(t230835), lengthOf(l_97063, SITE(144182)), 0); }); (i_97064 = (i_97064 + 1.0))) {
{
const Value t230836 = listOf(element(l_97063, (i_97064 - 1.0))); Value x02_97065 = element(t230836, 0.0); Value y02_97066 = element(t230836, 1.0); const Value t230837 = listOf(element(l_97063, i_97064)); Value x12_97067 = element(t230837, 0.0); Value y12_97068 = element(t230837, 1.0); double L5_97069 = ({ double t230838 = (num(x12_97067) - num(x02_97065)); Jhypot(t230838, (num(y12_97068) - num(y02_97066))); }); double tx_97070 = (((num(x12_97067) - num(x02_97065)) / L5_97069) * w_97055); double ty_97071 = (((num(y12_97068) - num(y02_97066)) / L5_97069) * w_97055); Value a2_97072 = listed({Value(({ double t230839 = u0_97056; (t230839 + ((num(x02_97065) - off3_97062) * e_97053)); })), Value((num(y02_97066) * e_97053))}); Value b_97073 = listed({Value(({ double t230840 = u0_97056; (t230840 + ((num(x12_97067) - off3_97062) * e_97053)); })), Value((num(y12_97068) * e_97053))});
(void)({ const Value t230841 = self; ({ const Value t230842[] = {listed({({ double t230843 = ((num(element(a2_97072, 0.0)) - tx_97070) - ty_97071); f16256(Value(t230843), Value(((num(element(a2_97072, 1.0)) - ty_97071) + tx_97070)), across4_97049, X_97044, y_97045, d_97046, S44_97052); }), ({ double t230844 = (num(add(element(b_97073, 0.0), Value(tx_97070))) - ty_97071); f16256(Value(t230844), add(add(element(b_97073, 1.0), Value(ty_97071)), Value(tx_97070)), across4_97049, X_97044, y_97045, d_97046, S44_97052); }), ({ Value t230845 = add(add(element(b_97073, 0.0), Value(tx_97070)), Value(ty_97071)); f16256(t230845, Value((num(add(element(b_97073, 1.0), Value(ty_97071))) - tx_97070)), across4_97049, X_97044, y_97045, d_97046, S44_97052); }), ({ double t230846 = ((num(element(a2_97072, 0.0)) - tx_97070) + ty_97071); f16256(Value(t230846), Value(((num(element(a2_97072, 1.0)) - ty_97071) - tx_97070)), across4_97049, X_97044, y_97045, d_97046, S44_97052); })}), c2_97048, k_97051}; invoke(t230841, NM(169), SITE(144183), t230842, uint32_t(3)); }); });
}
} }
}
(void)(u0_97056 = ({ double t230847 = u0_97056; (t230847 + (num(add(n3_97061, Value(1.4))) * e_97053)); }));
}
}
return undefined;
}
// drums 133472
Value w16313(const Call& c) { (void)c;   const Value lime_97445 = c.fn->held_()[0]; const Value K2_97441 = c.fn->held_()[1]; const Value g_97444 = c.fn->held_()[2]; const Value a2_97442 = c.fn->held_()[3]; const Value b_97443 = c.fn->held_()[4]; const Value S44_97447 = c.fn->held_()[5];  Value A3_97502 = c[0]; Value B14_97503 = c[1]; 
return f16304(A3_97502, B14_97503, 1.7, Value(function(w16314, "", 3, {lime_97445, K2_97441, B14_97503, g_97444}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// function 133472
Value w16314(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97445 = c.fn->held_()[0]; const Value K2_97441 = c.fn->held_()[1]; const Value B14_97503 = c.fn->held_()[2]; const Value g_97444 = c.fn->held_()[3];  Value X_97504 = c[0]; Value i_97505 = c[1]; Value h4_97506 = c[2]; 
Value c2_97507 = ({ Value t231690 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4379, NM(2478), SITE(144550)), lime_97445, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t231690, double(i32((num(call(h4_97506, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97508 = less(({ const Value t231691[] = {Value(4.0)}; call(h4_97506, undefined, t231691, uint32_t(1)); }), Value(0.14), 0); double k_97509 = (0.2 * num(({ const Value t231692[] = {Value(5.0)}; call(h4_97506, undefined, t231692, uint32_t(1)); })));
if (lies3_97508) {
{
(void)({ const Value t231693 = K2_97441; ({ const Value t231694[] = {add(X_97504, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97509)), c2_97507}; invoke(t231693, NM(349), SITE(144551), t231694, uint32_t(5)); }); });
(void)({ const Value t231695 = K2_97441; ({ const Value t231696[] = {X_97504, add(X_97504, Value(0.6)), Value((0.05 + k_97509)), Value((0.95 + k_97509)), Value(0.58), Value(0.58), ({ const Value t231697[] = {c2_97507, Value(0.9)}; call(G.dim10_4378, undefined, t231697, uint32_t(2)); })}; invoke(t231695, NM(700), SITE(144552), t231696, uint32_t(7)); }); });
(void)({ const Value t231698 = K2_97441; ({ const Value t231699[] = {X_97504, Value((0.05 + k_97509)), Value((0.95 + k_97509)), Value(0.0), Value(0.5), ({ const Value t231700[] = {c2_97507, Value(0.7)}; call(G.dim10_4378, undefined, t231700, uint32_t(2)); })}; invoke(t231698, NM(271), SITE(144553), t231699, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t231701(listed({listed({Value(0.0), Value(0.3), ({ const Value t231703[] = {c2_97507, Value(0.9)}; call(G.dim10_4378, undefined, t231703, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t231704[] = {Value(6.0)}; call(h4_97506, undefined, t231704, uint32_t(1)); }), Value(0.5), 0) ? lime_97445 : c2_97507)}), listed({Value(0.6), Value(0.88), ({ const Value t231705[] = {c2_97507, Value(0.96)}; call(G.dim10_4378, undefined, t231705, uint32_t(2)); })})})); t231701.next();) { const Value t231702 = listOf(t231701.now()); Value y02_97510 = element(t231702, 0.0); Value y12_97511 = element(t231702, 1.0); Value q2_97512 = element(t231702, 2.0);
(void)({ const Value t231706 = K2_97441; ({ const Value t231707[] = {add(X_97504, Value(0.29)), Value((0.34 + k_97509)), y02_97510, y12_97511, Value(0.29), q2_97512, Value(less(y12_97511, Value(0.8), 1))}; invoke(t231706, NM(973), SITE(144554), t231707, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97505), 3.0) == 0.0) && less(add(X_97504, Value(4.0)), B14_97503, 0)) && !truthy(({ const Value t231710 = ({ const Value t231709 = g_97444; !truthy(t231709) ? t231709 : Value(({ Value t231708 = add(X_97504, Value(4.0)); less(t231708, element(g_97444, 0.0), 1); })); }); !truthy(t231710) ? t231710 : Value(less(X_97504, element(g_97444, 1.0), 0)); })))) {
(void)({ const Value t231711 = K2_97441; ({ const Value t231712[] = {add(X_97504, Value(0.2)), Value(0.89), Value(0.3), add(X_97504, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t231713[] = {get(G.C2_4379, NM(53), SITE(144555)), Value((0.9 + (0.3 * num(({ const Value t231714[] = {Value(7.0)}; call(h4_97506, undefined, t231714, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231713, uint32_t(2)); })}; invoke(t231711, NM(146), SITE(144556), t231712, uint32_t(8)); }); });
}
return undefined;
}
// ridge7 135033
Value w16395(const Call& c) { Globals& G = *now_; (void)c;     Value sd_97951 = c[0]; Value k_97952 = c[1]; Value x_97953 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233229[] = {sd_97951, k_97952, x_97953}; call(G.noise_269, undefined, t233229, uint32_t(3)); })))));
}
// tools 135210
Value w16403(const Call& c) { (void)c;     Value sc_97967 = c[0]; Value L5_97968 = c[1]; Value at19_97969 = c[2]; Value out10_97970 = c[3]; 
Value a2_97971 = Value(function(w16404, "a2", 3, {sc_97967, out10_97970, at19_97969}, 2)); Value up6_97972 = Value(function(w16405, "up6", 2, {sc_97967, out10_97970}, 2));
return made(SHAPE(2274), {a2_97971, up6_97972, Value(function(w16407, "flat", 5, {L5_97968, a2_97971, sc_97967, out10_97970, at19_97969}, 2)), Value(function(w16408, "box", 7, {L5_97968, a2_97971, sc_97967, out10_97970, at19_97969}, 2))});
}
// function 135891
Value w16465(const Call& c) { (void)c;   const Value a2_98252 = c.fn->held_()[0]; const Value b_98253 = c.fn->held_()[1];  Value d_98262 = c[0]; 
return Value((({ Value t233816 = ({ Value t233815 = get(d_98262, NM(331), SITE(145778)); add(t233815, get(d_98262, NM(329), SITE(145779))); }); less(t233816, Value((num(a2_98252) - 60.0)), 1); }) && ({ double t233818 = ({ Value t233817 = get(d_98262, NM(331), SITE(145780)); (num(t233817) - num(get(d_98262, NM(329), SITE(145781)))); }); less(Value(t233818), add(b_98253, Value(60.0)), 0); })));
}
// W9 135985
Value f16486(Value f3_98352, Value v_98353, Value S03_98333) { 
return listed({Value((num(({ double t233972 = Jmod(num(S03_98333), 4000.0); add(Value(t233972), get(f3_98352, NM(103), SITE(145947))); })) - num(S03_98333))), v_98353});
}
Value w16486(const Call& c) { (void)c; const Value S03_98333 = c.fn->held_()[0]; return Value(f16486(c[0], c[1], S03_98333)); }
// o 136593
Value w16661(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99204 = c.fn->held_()[0]; const Value z_99206 = c.fn->held_()[1];  Value f3_99213 = c[0]; 
return ({ const Value t235148 = self; ({ const Value t235149[] = {get(Q6_99204, NM(271), SITE(146560)), f3_99213, z_99206}; invoke(t235148, NM(677), SITE(146561), t235149, uint32_t(3)); }); });
}
// d 137534
double f16754(Value q2_99716, Value b_99712, Value a2_99711, Value keep4_99713) { 
return (({ double t235903 = ({ double t235899 = ({ Value t235897 = element(b_99712, 0.0); (num(t235897) - num(element(a2_99711, 0.0))); }); (t235899 * ({ Value t235898 = element(q2_99716, 1.0); (num(t235898) - num(element(a2_99711, 1.0))); })); }); (t235903 - ({ double t235902 = ({ Value t235900 = element(b_99712, 1.0); (num(t235900) - num(element(a2_99711, 1.0))); }); (t235902 * ({ Value t235901 = element(q2_99716, 0.0); (num(t235901) - num(element(a2_99711, 0.0))); })); })); }) * num(keep4_99713));
}
// dark4 137632
Value w16767(const Call& c) { (void)c;     Value c2_99769 = c[0]; Value k_99770 = c[1]; 
return ({ const Value t235999 = c2_99769; ({ const Value t236000[] = {Value(function(w16768, "", 1, {k_99770}, 2))}; invoke(t235999, NM(16), SITE(147344), t236000, uint32_t(1)); }); });
}
// barrier 138493
Value w16790(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8110;
}
// h4 138822
double f16824(double k_99862, Value n3_99859) { 
double s2_99863 = (std::sin(((num(n3_99859) * 12.9898) + (k_99862 * 78.233))) * 43758.5453);
return (s2_99863 - std::floor(s2_99863));
}
// function 141646
Value w17017(const Call& c) { (void)c;   const Value J4_100762 = c.fn->held_()[0];  Value q2_100854 = c[0]; Value j_100855 = c[1]; 
return ({ const bool t238632 = less(j_100855, J4_100762, 3); !t238632 ? Value(t238632) : get(get(q2_100854, NM(1195), SITE(149432)), NM(586), SITE(149433)); });
}
// function 142067
Value w17093(const Call& c) { (void)c;   Box* X_101206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101208 = c[0]; 
return Value((({ Value t239172 = X_101206->v; less(t239172, Value((num(get(i_101208, NM(103), SITE(149871))) - 5.0)), 1); }) && ({ Value t239173 = X_101206->v; less(t239173, add(get(i_101208, NM(101), SITE(149872)), Value(5.0)), 0); })));
}
// function 142754
Value w17194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_101686 = c.fn->held_()[0]; const Value out10_101687 = c.fn->held_()[1]; const bool flip4_101806 = truthy(c.fn->held_()[2]); const Value c3_101805 = c.fn->held_()[3]; const Value r0_101807 = c.fn->held_()[4]; const Value l0_101808 = c.fn->held_()[5];  Value x_101809 = c[0]; Value y_101810 = c[1]; 
if (truthy(get(i_101686, NM(282), SITE(151281)))) {
{
Value r4_101811 = ({ const Value t240477 = self; ({ const Value t240478[] = {Value(({ Value t240480 = get(i_101686, NM(477), SITE(151282)); (num(t240480) - ({ Value t240479 = get(i_101686, NM(271), SITE(151283)); (num(t240479) * num(x_101809)); })); })), out10_101687}; invoke(t240477, NM(178), SITE(151284), t240478, uint32_t(2)); }); }); Value l_101812 = ({ const Value t240481[] = {r4_101811, Value(({ Value t240483 = get(i_101686, NM(271), SITE(151285)); (num(t240483) * ({ double t240482 = std::fabs(num(get(i_101686, NM(677), SITE(151286)))); Jmax(t240482, num(add((less(get(i_101686, NM(271), SITE(151289)), Value(0.0), 0) ? get(r4_101811, NM(1784), SITE(151287)) : get(r4_101811, NM(1785), SITE(151288))), Value(12.0)))); })); }))}; call(G.lay3_4147, undefined, t240481, uint32_t(2)); });
return listed({({ Value t240484 = get(r4_101811, NM(7), SITE(151290)); add(t240484, element(l_101812, 0.0)); }), add(Value(({ Value t240485 = get(i_101686, NM(191), SITE(151291)); (num(t240485) - num(get(out10_101687, NM(8), SITE(151292)))); })), y_101810), ({ Value t240486 = get(r4_101811, NM(493), SITE(151293)); add(t240486, element(l_101812, 1.0)); })});
}
}
if (flip4_101806) {
(void)(x_101809 = Value(({ Value t240488 = ({ Value t240487 = get(c3_101805, NM(321), SITE(151294)); add(t240487, get(c3_101805, NM(322), SITE(151295))); }); (num(t240488) - num(x_101809)); })));
}
return listed({({ Value t240490 = get(r0_101807, NM(7), SITE(151296)); add(t240490, Value(({ Value t240489 = get(r0_101807, NM(186), SITE(151297)); (num(t240489) * num(add(l0_101808, x_101809))); }))); }), add(Value(({ Value t240491 = get(i_101686, NM(191), SITE(151298)); (num(t240491) - num(get(out10_101687, NM(8), SITE(151299)))); })), y_101810), ({ Value t240493 = get(r0_101807, NM(493), SITE(151300)); add(t240493, Value(({ Value t240492 = get(r0_101807, NM(126), SITE(151301)); (num(t240492) * num(add(l0_101808, x_101809))); }))); })});
}
// free 145370
Value w17402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_102897 = c[0]; 
if (truthy(m3_102897)) {
(void)({ const Value t242637 = get(self, NM(3553), SITE(153241)); ({ const Value t242638[] = {listed({TX(5044), get(m3_102897, NM(80), SITE(153242))})}; invoke(t242637, NM(2), SITE(153243), t242638, uint32_t(1)); }); });
}
return undefined;
}
// drop 145933
Value w17468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103065 = c[0]; 
Value q2_103066 = ({ const Value t243272 = get(self, NM(806), SITE(153947)); ({ const Value t243273[] = {k_103065}; invoke(t243272, NM(75), SITE(153948), t243273, uint32_t(1)); }); });
if (truthy(get(q2_103066, NM(174), SITE(153949)))) {
(void)({ const Value t243274 = get(self, NM(735), SITE(153950)); ({ const Value t243275[] = {get(q2_103066, NM(174), SITE(153951))}; invoke(t243274, NM(2), SITE(153952), t243275, uint32_t(1)); }); });
}
(void)({ const Value t243276 = get(self, NM(806), SITE(153953)); ({ const Value t243277[] = {k_103065}; invoke(t243276, NM(115), SITE(153954), t243277, uint32_t(1)); }); });
return undefined;
}
// beside6 148093
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value w_104192 = c[0]; Value s2_104193 = c[1]; Value A3_104194 = c[2]; 
double k_104195 = std::floor((num(s2_104193) / G.LOT2_4929)); Value S44_104196 = get(A3_104194, NM(1290), SITE(156350));
if ((equal(({ Value t246062; t246062 = ({ const Value t246063 = S44_104196; if (t246063.none()) goto L246061; get(t246063, NM(152), SITE(156351)); }); L246061: t246062; }), Value(k_104195)) && equal(get(S44_104196, NM(4), SITE(156352)), w_104192))) {
return S44_104196;
}
Value n3_104197 = ({ const Value t246064 = made(SHAPE(2411), {Value(k_104195), w_104192, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104194, NM(1290), t246064, SITE(156353)); t246064; }); Value id_104198 = get(get(w_104192, NM(104), SITE(156354)), NM(80), SITE(156355)); double a2_104199 = ((num(s2_104193) - G.BACK5_4928) - 6.0); Value b_104200 = add(s2_104193, Value(G.LOT2_4929)); Value G22_104201 = element(G.GROWS_4927, id_104198);
if ((!truthy(G22_104201) || !truthy(element(G.TOWN3_4925, id_104198)))) {
return n3_104197;
}
Value shut3_104202 = ({ Arr* t246065 = array(2); spread(t246065, ({ const Value t246066 = w_104192; ({ const Value t246067[] = {Value(a2_104199), b_104200, TX(61)}; invoke(t246066, NM(100), SITE(156356), t246067, uint32_t(3)); }); })); spread(t246065, ({ const Value t246068 = w_104192; ({ const Value t246069[] = {Value(a2_104199), b_104200, TX(495)}; invoke(t246068, NM(100), SITE(156357), t246069, uint32_t(3)); }); })); Value{t246065}; });
(void)({ const Value t246070 = element(G22_104201, 2.0); set(n3_104197, NM(97), t246070, SITE(156358)); t246070; });
(void)({ const Value t246071 = element(G22_104201, 3.0); set(n3_104197, NM(3619), t246071, SITE(156359)); t246071; });
Value rows6_104204 = f383(w_104192, Value(a2_104199), b_104200);
for (Walk t246072(rows6_104204); t246072.next();) { Value t_104212 = t246072.now();
{
Value type_104213 = ({ const Value t246077 = ({ const Value t246076 = get(t_104212, NM(256), SITE(156360)); truthy(t246076) ? t246076 : get(({ const Value t246073 = w_104192; ({ const Value t246074[] = {Value((({ double t246075 = Jmax(num(get(t_104212, NM(60), SITE(156361))), a2_104199); (t246075 + Jmin(num(get(t_104212, NM(129), SITE(156362))), num(b_104200))); }) / 2.0))}; invoke(t246073, NM(480), SITE(156363), t246074, uint32_t(1)); }); }), NM(199), SITE(156364)); }); truthy(t246077) ? t246077 : TX(2); }); Value H7_104214 = (truthy(({ const Value t246078 = G.HIGH5_4926; ({ const Value t246079[] = {type_104213}; invoke(t246078, NM(72), SITE(156365), t246079, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4923}) : element(G.TOWN3_4925, id_104198)); Value g_104215 = ({ const Value t246080[] = {get(t_104212, NM(256), SITE(156366))}; call(G.lotOf_1027, undefined, t246080, uint32_t(1)); });
(void)({ const Value t246081 = element(H7_104214, 2.0); set(n3_104197, NM(1197), t246081, SITE(156367)); t246081; });
{ double i_104216 = std::floor((Jmax(num(get(t_104212, NM(60), SITE(156368))), a2_104199) / num(g_104215)));
for (; ({ double t246083 = (i_104216 * num(g_104215)); (t246083 < Jmin(num(get(t_104212, NM(129), SITE(156369))), num(b_104200))); }); (i_104216 = (i_104216 + 1.0))) {
for (Walk t246084(listed({Value((-1.0)), Value(1.0)})); t246084.next();) { Value side8_104217 = t246084.now();
{
double p_104218 = ({ Value t246085 = get(t_104212, NM(60), SITE(156370)); Jmax(num(t246085), (i_104216 * num(g_104215))); }); double q2_104219 = ({ Value t246086 = get(t_104212, NM(129), SITE(156371)); Jmin(num(t246086), num(add(Value((i_104216 * num(g_104215))), g_104215))); });
if (truthy(({ const Value t246089 = ({ const bool t246087 = ((q2_104219 - p_104218) < 3.0); t246087 ? Value(t246087) : f17633(((p_104218 + q2_104219) / 2.0), shut3_104202); }); truthy(t246089) ? t246089 : Value(less(({ const Value t246088[] = {get(w_104192, NM(492), SITE(156372)), Value(881.0), Value(i_104216), side8_104217}; call(G.hash_268, undefined, t246088, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246090 = get(n3_104197, NM(479), SITE(156373)); ({ const Value t246091[] = {listed({Value(p_104218), Value(q2_104219), side8_104217, ({ const Value t246092[] = {element(H7_104214, 0.0), element(H7_104214, 1.0), ({ const Value t246093[] = {get(w_104192, NM(492), SITE(156374)), Value(882.0), Value(i_104216), side8_104217}; call(G.hash_268, undefined, t246093, uint32_t(4)); })}; call(G.mix3_265, undefined, t246092, uint32_t(3)); }), Value(double(i32((num(({ const Value t246094[] = {get(w_104192, NM(492), SITE(156375)), Value(883.0), Value(i_104216), side8_104217}; call(G.hash_268, undefined, t246094, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246090, NM(2), SITE(156376), t246091, uint32_t(1)); }); });
}
}
} }
{ double X_104220 = (std::ceil((Jmax(num(get(t_104212, NM(60), SITE(156377))), a2_104199) / 35.0)) * 35.0);
for (; ({ double t246096 = X_104220; (t246096 < Jmin(num(get(t_104212, NM(129), SITE(156378))), num(b_104200))); }); (void)(X_104220 = (X_104220 + 35.0))) {
(void)({ const Value t246097 = get(n3_104197, NM(197), SITE(156379)); ({ const Value t246098[] = {Value(X_104220)}; invoke(t246097, NM(2), SITE(156380), t246098, uint32_t(1)); }); });
} }
}
}
const Value t246101 = listOf(({ const Value t246099 = w_104192; ({ const Value t246100[] = {Value((num(s2_104193) - 40.0))}; invoke(t246099, NM(684), SITE(156381), t246100, uint32_t(1)); }); })); Value ra_104205 = element(t246101, 0.0); Value rb_104206 = element(t246101, 1.0); Value u_104207 = element(t246101, 2.0); Value R6_104208 = get(get(w_104192, NM(104), SITE(156382)), NM(675), SITE(156383)); double thick_104209 = Jmin(1.0, num(({ const Value t246102[] = {({ const Value t246106 = ({ Value t246104; t246104 = ({ const Value t246105 = element(R6_104208, ra_104205); if (t246105.none()) goto L246103; get(t246105, NM(552), SITE(156384)); }); L246103: t246104; }); truthy(t246106) ? t246106 : Value(0.0); }), ({ const Value t246110 = ({ Value t246108; t246108 = ({ const Value t246109 = element(R6_104208, rb_104206); if (t246109.none()) goto L246107; get(t246109, NM(552), SITE(156385)); }); L246107: t246108; }); truthy(t246110) ? t246110 : Value(0.0); }), u_104207}; call(G.mix3_265, undefined, t246102, uint32_t(3)); })));
{ double i_104221 = std::floor((a2_104199 / 8.0));
for (; less(Value((i_104221 * 8.0)), b_104200, 0); (i_104221 = (i_104221 + 1.0))) {
for (Walk t246112(listed({Value((-1.0)), Value(1.0)})); t246112.next();) { Value side8_104222 = t246112.now();
{ double r4_104223 = 0.0;
for (; (r4_104223 < 2.0); (r4_104223 = (r4_104223 + 1.0))) {
{
double X_104224 = (num(({ double t246115 = i_104221; add(Value(t246115), ({ const Value t246114[] = {get(w_104192, NM(492), SITE(156386)), Value((884.0 + r4_104223)), Value(i_104221), side8_104222}; call(G.hash_268, undefined, t246114, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246120 = ({ const bool t246117 = less(({ const Value t246116[] = {get(w_104192, NM(492), SITE(156387)), Value((886.0 + r4_104223)), Value(i_104221), side8_104222}; call(G.hash_268, undefined, t246116, uint32_t(4)); }), Value((thick_104209 * 0.92)), 1); t246117 ? Value(t246117) : f17633(X_104224, shut3_104202); }); truthy(t246120) ? t246120 : ({ const Value t246118 = rows6_104204; ({ const Value t246119[] = {Value(function(w17635, "", 1, {Value(X_104224)}, 2))}; invoke(t246118, NM(73), SITE(156388), t246119, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246121 = get(n3_104197, NM(552), SITE(156389)); ({ const Value t246122[] = {listed({Value(X_104224), side8_104222, Value(({ double t246124 = (7.0 + (13.0 * r4_104223)); (t246124 + (8.0 * num(({ const Value t246123[] = {get(w_104192, NM(492), SITE(156390)), Value((888.0 + r4_104223)), Value(i_104221), side8_104222}; call(G.hash_268, undefined, t246123, uint32_t(4)); })))); })), ({ const Value t246125[] = {element(G22_104201, 0.0), element(G22_104201, 1.0), ({ const Value t246126[] = {get(w_104192, NM(492), SITE(156391)), Value((890.0 + r4_104223)), Value(i_104221), side8_104222}; call(G.hash_268, undefined, t246126, uint32_t(4)); })}; call(G.mix3_265, undefined, t246125, uint32_t(3)); })})}; invoke(t246121, NM(2), SITE(156392), t246122, uint32_t(1)); }); });
}
} }
}
} }
return n3_104197;
}
// far8 148640
Value f17664(Value c2_104328, double k_104329, Value K2_104317, Value L5_104318) { 
return ({ const Value t246401 = K2_104317; ({ const Value t246402[] = {c2_104328, get(L5_104318, NM(579), SITE(156616)), Value(k_104329)}; invoke(t246401, NM(556), SITE(156617), t246402, uint32_t(3)); }); });
}
// dust 151287
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value o_105855 = c[0]; Value u_105856 = c[1]; 
bool leg3_105857 = (Jmod(num(u_105856), 2.2) > 1.1); double w_105858 = (std::sin(((num(u_105856) * G.TAU63_5008) * 2.6)) * 0.06);
(void)({ const Value t250234[] = {o_105855, Value((G.STAND2_5032 - (0.03 * double(leg3_105857)))), Value((leg3_105857 ? 26.0 : 6.0)), Value((leg3_105857 ? 30.0 : 22.0)), (leg3_105857 ? TX(14026) : TX(4209)), (leg3_105857 ? TX(14027) : TX(4209))}; call(G.pose3_5048, undefined, t250234, uint32_t(6)); });
(void)({ const Value t250235 = o_105855; const Value t250236 = Value(10.0); const Value t250237 = element(t250235, t250236); const Value t250238 = add(t250237, Value(w_105858)); put(t250235, t250236, t250238); t250238; });
(void)({ const Value t250239 = o_105855; const Value t250240 = Value(12.0); const Value t250241 = element(t250239, t250240); const double t250242 = (num(t250241) - w_105858); put(t250239, t250240, Value(t250242)); t250242; });
return undefined;
}
// Y 153572
double f18049(Value q2_106806, Value y_106799, Value k_106798) { 
return (num(y_106799) - (num(q2_106806) * num(k_106798)));
}
// settle5 155860
Value f18256(Box* land2_107933) { 
if (!truthy(land2_107933->v)) {
return undefined;
}
(void)({ const Value t256708[] = {get(land2_107933->v, NM(174), SITE(165812))}; call(global(NM(1327), SITE(165811)), undefined, t256708, uint32_t(1)); });
Value f3_107953 = get(land2_107933->v, NM(116), SITE(165813));
(void)(land2_107933->v = null);
(void)call(f3_107953, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18256(const Call& c) { (void)c; Box* land2_107933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18256(land2_107933)); }
// airOf2 157188
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value i_108353 = c[0]; Value t258037 = c[1]; if (t258037.undef()) t258037 = i_108353; Value b_108354 = t258037; 
return Value((truthy(({ const Value t258042 = G.BIKES4_5227; ({ const Value t258043[] = {b_108354}; invoke(t258042, NM(84), SITE(167051), t258043, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t258041 = ({ Value t258039; t258039 = ({ const Value t258040 = element(G.PACE5_5221, i_108353); if (t258040.none()) goto L258038; element(t258040, 1.0); }); L258038: t258039; }); !t258041.none() ? t258041 : Value(0.35); }))) : 0.39));
}
// C5 157805
Value w18414(const Call& c) { (void)c;     Value id_108663 = c[0]; Value name_108664 = c[1]; Value seed2_108665 = c[2]; Value s2_108666 = c[3]; Value len3_108667 = c[4]; Value hard_108668 = c[5]; Value shut3_108669 = c[6]; Value hour_108670 = c[7]; Value season5_108671 = c[8]; Value wx_108672 = c[9]; Value about2_108673 = c[10]; 
return made(SHAPE(2538), {id_108663, element(({ const Value t258733 = id_108663; ({ const Value t258734[] = {TX(114)}; invoke(t258733, NM(20), SITE(167751), t258734, uint32_t(1)); }); }), 0.0), ({ const Value t258735 = listed({TX(14281), TX(2625), TX(506)}); ({ const Value t258736[] = {element(({ const Value t258737 = id_108663; ({ const Value t258738[] = {TX(114)}; invoke(t258737, NM(20), SITE(167752), t258738, uint32_t(1)); }); }), 1.0)}; invoke(t258735, NM(229), SITE(167753), t258736, uint32_t(1)); }); }), name_108664, seed2_108665, s2_108666, len3_108667, add(s2_108666, len3_108667), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_108669)), hour_108670, season5_108671, wx_108672, hard_108668, about2_108673});
}
// end 158153
Value w18461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_108766 = get(self, NM(760), SITE(168147)); Value n3_108767 = get(self, NM(1392), SITE(168148));
if (truthy(({ const Value t259108 = ({ const Value t259107 = ({ const Value t259106 = was_108766; !truthy(t259106) ? t259106 : Value(!truthy(get(self, NM(1820), SITE(168149)))); }); !truthy(t259107) ? t259107 : Value(!equal(get(n3_108767, NM(2220), SITE(168150)), null)); }); !truthy(t259108) ? t259108 : get(get(get(self, NM(60), SITE(168151)), NM(846), SITE(168152)), NM(617), SITE(168153)); }))) {
(void)({ const Value t259112 = made(SHAPE(2550), {get(get(get(self, NM(60), SITE(168154)), NM(846), SITE(168155)), NM(617), SITE(168156)), ({ Obj* t259109 = object(2); t259109->put(NM(12), Value(true)); copyInto(t259109, ({ const Value t259110 = self; ({ const Value t259111[] = {n3_108767}; invoke(t259110, NM(2236), SITE(168157), t259111, uint32_t(1)); }); })); Value{t259109}; })}); set(self, NM(2558), t259112, SITE(168158)); t259112; });
}
(void)({ const Value t259116 = ({ const Value t259115 = ({ const Value t259114 = ({ const Value t259113 = TX(2); set(self, NM(2319), t259113, SITE(168159)); t259113; }); set(self, NM(2818), t259114, SITE(168160)); t259114; }); set(self, NM(3941), t259115, SITE(168161)); t259115; }); set(self, NM(2526), t259116, SITE(168162)); t259116; });
(void)({ const Value t259117 = get(self, NM(695), SITE(168163)); invoke(t259117, NM(1815), SITE(168164), nullptr, uint32_t(0)); });
if (truthy(n3_108767)) {
(void)({ const Value t259118 = n3_108767; invoke(t259118, NM(1049), SITE(168165), nullptr, uint32_t(0)); });
}
const Value t259119 = get(self, NM(60), SITE(168166)); needObject(t259119); Value S44_108768 = get(t259119, NM(846), SITE(168167));
(void)({ const Value t259120 = null; set(self, NM(2166), t259120, SITE(168168)); t259120; });
(void)({ const Value t259121 = TX(2); set(self, NM(2494), t259121, SITE(168169)); t259121; });
(void)({ const Value t259122 = self; invoke(t259122, NM(3946), SITE(168170), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1820), SITE(168171)))) {
{
(void)({ const bool t259123 = true; set(get(self, NM(1820), SITE(168172)), NM(12), Value(t259123), SITE(168173)); t259123; });
(void)({ const Value t259124 = self; invoke(t259124, NM(233), SITE(168174), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1308), SITE(168175)))) {
{
(void)({ const Value t259125 = global(NM(50), SITE(168176)); ({ const Value t259126[] = {S44_108768, get(self, NM(1308), SITE(168177))}; invoke(t259125, NM(55), SITE(168178), t259126, uint32_t(2)); }); });
(void)({ const Value t259127 = null; set(self, NM(1308), t259127, SITE(168179)); t259127; });
(void)({ const Value t259128 = get(get(self, NM(60), SITE(168180)), NM(3842), SITE(168181)); ({ const Value t259129[] = {({ const Value t259130 = get(S44_108768, NM(1902), SITE(168182)); truthy(t259130) ? t259130 : null; })}; invoke(t259128, NM(1902), SITE(168183), t259129, uint32_t(1)); }); });
(void)({ Value t259132 = get(get(self, NM(60), SITE(168185)), NM(1266), SITE(168186)); ({ const Value t259131 = get(S44_108768, NM(1894), SITE(168184)); set(t259132, NM(1894), t259131, SITE(168187)); t259131; }); });
if ((equal(get(S44_108768, NM(1221), SITE(168188)), TX(52)) && !(!looseEqual(({ Value t259134; t259134 = ({ const Value t259135 = get(S44_108768, NM(617), SITE(168189)); if (t259135.none()) goto L259133; get(t259135, NM(2090), SITE(168190)); }); L259133: t259134; }), null) || less(get(({ const Value t259136 = get(self, NM(60), SITE(168191)); invoke(t259136, NM(219), SITE(168192), nullptr, uint32_t(0)); }), NM(1912), SITE(168193)), Value(0.0), 1)))) {
(void)({ const Value t259137 = get(self, NM(60), SITE(168194)); invoke(t259137, NM(3947), SITE(168195), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259138 = get(self, NM(60), SITE(168196)); invoke(t259138, NM(1543), SITE(168197), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_108766)) {
(void)({ const Value t259139 = get(self, NM(60), SITE(168198)); invoke(t259139, NM(3948), SITE(168199), nullptr, uint32_t(0)); });
}
return undefined;
}
// smoke 158946
Value w18527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108984 = c[0]; Value dt_108985 = c[1]; Value then_108986 = c[2]; 
Value n3_108987 = get(self, NM(219), SITE(169240)); bool on14_108988 = ((({ Value t260082 = ({ const Value t260080 = get(t_108984, NM(2774), SITE(169241)); truthy(t260080) ? t260080 : Value(0.0); }); (num(t260082) - num(({ const Value t260081 = get(t_108984, NM(1991), SITE(169242)); truthy(t260081) ? t260081 : Value(0.0); }))); }) > 22.0) && less(({ const Value t260083 = get(t_108984, NM(2862), SITE(169243)); truthy(t260083) ? t260083 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t260085 = (on14_108988 ? add(get(n3_108987, NM(1431), SITE(169244)), dt_108985) : Value(Jmax(0.0, ({ Value t260084 = get(n3_108987, NM(1431), SITE(169245)); (num(t260084) - (3.0 * num(dt_108985))); })))); set(n3_108987, NM(1431), t260085, SITE(169246)); t260085; });
if ((less(get(n3_108987, NM(1431), SITE(169247)), Value(0.9), 1) && !truthy(get(n3_108987, NM(4016), SITE(169248))))) {
{
(void)({ const bool t260086 = true; set(n3_108987, NM(4016), Value(t260086), SITE(169249)); t260086; });
(void)call(then_108986, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_108987, NM(1431), SITE(169250)), Value(0.0))) {
(void)({ const bool t260087 = false; set(n3_108987, NM(4016), Value(t260087), SITE(169251)); t260087; });
}
return Value(on14_108988);
}
// deal 159240
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109136 = c[0]; 
if (truthy(({ const Value t260652 = ({ const bool t260649 = ((!truthy(({ const Value t260646 = self; invoke(t260646, NM(4027), SITE(169782), nullptr, uint32_t(0)); })) || !truthy(({ const Value t260647 = self; invoke(t260647, NM(501), SITE(169783), nullptr, uint32_t(0)); }))) || ({ Value t260648 = get(self, NM(2861), SITE(169784)); equal(t260648, Value(G.RUN5_5302)); })); t260649 ? Value(t260649) : get(self, NM(4029), SITE(169785)); }); truthy(t260652) ? t260652 : Value(less(({ const Value t260651 = add(({ const Value t260650 = get(self, NM(4030), SITE(169786)); truthy(t260650) ? t260650 : Value(0.0); }), dt_109136); set(self, NM(4030), t260651, SITE(169787)); t260651; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t260653 = 0.0; set(self, NM(4030), Value(t260653), SITE(169788)); t260653; });
Value need3_109137 = Value(object());
for (Walk t260654(G.HAND4_5313); t260654.next();) { Value g_109138 = t260654.now();
{
(void)({ const Value t260656 = add(({ const Value t260655 = element(need3_109137, g_109138); truthy(t260655) ? t260655 : Value(0.0); }), Value(1.0)); put(need3_109137, g_109138, t260656); t260656; });
if (((({ Value t260657 = get(self, NM(110), SITE(169789)); less(t260657, element(element(G.KIND14_5308, g_109138), 2.0), 0); }) || !truthy(element(get(self, NM(1625), SITE(169790)), g_109138))) || ({ Value t260659 = lengthOf(({ const Value t260658 = element(get(self, NM(1512), SITE(169791)), g_109138); truthy(t260658) ? t260658 : Value(array()); }), SITE(169792)); less(t260659, element(need3_109137, g_109138), 3); }))) {
continue;
}
Value S44_109139 = get(self, NM(3978), SITE(169793)); double top3_109140 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169794))))); Value L5_109141 = ({ const Value t260660 = element(get(self, NM(1625), SITE(169795)), g_109138); ({ const Value t260661[] = {Value(function(w18573, "", 1, {Value(top3_109140), g_109138, S44_109139, self}, 2))}; invoke(t260660, NM(70), SITE(169796), t260661, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109141, SITE(169797)))) {
continue;
}
Value c2_109142 = element(L5_109141, double(i32(({ Value t260663 = ({ const Value t260662 = self; invoke(t260662, NM(1383), SITE(169798), nullptr, uint32_t(0)); }); (num(t260663) * num(lengthOf(L5_109141, SITE(169799)))); })) | i32(0.0)));
(void)({ const Value t260667 = ({ const Value t260665 = get(self, NM(1512), SITE(169800)); const Value t260666 = g_109138; Value t260664 = element(t260665, t260666); if (!truthy(t260664)) { t260664 = Value(array()); put(t260665, t260666, t260664); } t260664; }); ({ const Value t260668[] = {get(c2_109142, NM(80), SITE(169801))}; invoke(t260667, NM(2), SITE(169802), t260668, uint32_t(1)); }); });
(void)({ const bool t260669 = true; set(self, NM(4029), Value(t260669), SITE(169803)); t260669; });
(void)({ const Value t260672 = ({ const Value t260670 = self; ({ const Value t260671[] = {get(c2_109142, NM(80), SITE(169804))}; invoke(t260670, NM(1321), SITE(169805), t260671, uint32_t(1)); }); }); ({ const Value t260673[] = {Value(function(w18574, "", 0, {self}, 2))}; invoke(t260672, NM(1332), SITE(169806), t260673, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 159326
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109165 = c[0]; 
return ({ const Value t260770 = b_109165; !truthy(t260770) ? t260770 : ({ const Value t260769[] = {Value(function(w18582, "", 2, {b_109165, self}, 2))}; construct(global(NM(3239), SITE(169907)), t260769, uint32_t(1)); }); });
}
// function 160335
Value w19025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109818 = c[0]; Value b_109819 = c[1]; 
return Value(({ double t264317 = ({ double t264314 = ({ Value t264313 = get(a2_109818, NM(103), SITE(172150)); (num(t264313) - num(get(self, NM(1911), SITE(172151)))); }); Jhypot(t264314, num(get(a2_109818, NM(493), SITE(172152)))); }); (t264317 - ({ double t264316 = ({ Value t264315 = get(b_109819, NM(103), SITE(172153)); (num(t264315) - num(get(self, NM(1911), SITE(172154)))); }); Jhypot(t264316, num(get(b_109819, NM(493), SITE(172155)))); })); }));
}
// one11 160387
Value w19032(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_109840 = c.fn->held_()[0]; const double L5_109842 = num(c.fn->held_()[1]);  Value x_109851 = c[0]; Value z2_109852 = c[1]; Value wait_109853 = c[2]; 
return ({ const Value t264389 = get(self, NM(2162), SITE(172231)); ({ const Value t264390[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172232)), wait_109853), Value(function(w19033, "do", 0, {k_109840, x_109851, z2_109852, Value(L5_109842), self}, 2))})}; invoke(t264389, NM(2), SITE(172233), t264390, uint32_t(1)); }); });
}
// function 161984
Value w19196(const Call& c) { (void)c;      
return Value(object());
}
// news2 162137
Value w19231(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_110617 = c.fn->held_()[0];  Value q2_110622 = c[0]; 
return Value(({ Value t267087 = ({ const Value t267085 = element(q2_110622, 2.0); ({ const Value t267086[] = {Value(function(w19232, "", 2, {q2_110622, lim9_110617, self}, 2)), Value(0.0)}; invoke(t267085, NM(132), SITE(174761), t267086, uint32_t(2)); }); }); (num(t267087) / num(lengthOf(element(q2_110622, 2.0), SITE(174762)))); }));
}
// function 162338
Value w19301(const Call& c) { (void)c;     Value x_110800 = c[0]; 
return (equal(Value(kindOf(x_110800)), TX(1960)) ? x_110800 : ({ Obj* t267545 = object(2); copyInto(t267545, x_110800); t267545->put(NM(2540), Value(0.63)); Value{t267545}; }));
}
// one11 163134
Value w19354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111115 = c.fn->held_()[0]; const Value X_111106 = c.fn->held_()[1]; const Value o_111114 = c.fn->held_()[2]; const Value g_111107 = c.fn->held_()[3]; const Value k_111105 = c.fn->held_()[4]; const Value x_111104 = c.fn->held_()[5];  Value a2_111117 = c[0]; Value ya_111118 = c[1]; Value b_111119 = c[2]; Value far8_111120 = c[3]; 
double way4_111121 = (Jsign((num(a2_111117) - num(b_111119))) * num(u_111115)); double L5_111122 = Jhypot((num(a2_111117) - num(b_111119)), num(ya_111118)); double sag_111123 = ((way4_111121 < 0.0) ? std::sqrt(((0.375 * L5_111122) * (0.0015 - way4_111121))) : (0.024 * std::exp(((-way4_111121) * 90.0)))); Value tight2_111124 = ({ const Value t268530[] = {Value((way4_111121 / 0.05))}; call(G.clamp26_5399, undefined, t268530, uint32_t(1)); }); double hum2_111125 = ({ double t268532 = (num(tight2_111124) * 0.8); (t268532 * std::sin(({ double t268531 = (num(get(self, NM(502), SITE(175968))) * 173.0); (t268531 + (num(b_111119) * 9.0)); }))); }); Value xa_111126 = ({ const Value t268533[] = {add(a2_111117, o_111114)}; call(X_111106, undefined, t268533, uint32_t(1)); }); double y02_111127 = (num(g_111107) - (num(ya_111118) * num(k_111105))); Value xb_111128 = ({ const Value t268534[] = {b_111119}; call(X_111106, undefined, t268534, uint32_t(1)); }); double mx_111129 = (num(add(xa_111126, xb_111128)) / 2.0); double my_111130 = ({ Value t268536 = add(g_111107, Value(1.2)); Jmin(num(t268536), (({ double t268535 = (num(add(Value(y02_111127), g_111107)) / 2.0); (t268535 + ((2.0 * sag_111123) * num(k_111105))); }) + hum2_111125)); }); double q2_111131 = (((way4_111121 < 0.0) && less(Value(my_111130), g_111107, 1)) ? 1.1 : 1.0);
for (Walk t268537(listed({listed({TX(14595), Value((truthy(far8_111120) ? 2.4 : 3.2))}), listed({(truthy(far8_111120) ? TX(14596) : (less(tight2_111124, Value(0.5), 1) ? TX(14597) : TX(14598))), Value(((truthy(far8_111120) ? 1.2 : 1.8) * q2_111131))})})); t268537.next();) { const Value t268538 = listOf(t268537.now()); Value c2_111136 = element(t268538, 0.0); Value l_111137 = element(t268538, 1.0);
{
(void)({ const Value t268539 = c2_111136; set(x_111104, NM(289), t268539, SITE(175969)); t268539; });
(void)({ const Value t268540 = l_111137; set(x_111104, NM(290), t268540, SITE(175970)); t268540; });
(void)({ const Value t268541 = x_111104; invoke(t268541, NM(119), SITE(175971), nullptr, uint32_t(0)); });
(void)({ const Value t268542 = x_111104; ({ const Value t268543[] = {xa_111126, Value(y02_111127)}; invoke(t268542, NM(326), SITE(175972), t268543, uint32_t(2)); }); });
(void)({ const Value t268544 = x_111104; ({ const Value t268545[] = {Value(mx_111129), Value(my_111130), xb_111128, Value((num(g_111107) - 1.5))}; invoke(t268544, NM(327), SITE(175973), t268545, uint32_t(4)); }); });
(void)({ const Value t268546 = x_111104; invoke(t268546, NM(291), SITE(175974), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111120)) {
return undefined;
}
double f3_111132 = 0.7; double h4_111133 = (1.0 - f3_111132); double rx_111134 = ({ double t268547 = (((h4_111133 * h4_111133) * num(xa_111126)) + (((2.0 * h4_111133) * f3_111132) * mx_111129)); (t268547 + ((f3_111132 * f3_111132) * num(xb_111128))); }); double ry_111135 = ((((h4_111133 * h4_111133) * y02_111127) + (((2.0 * h4_111133) * f3_111132) * my_111130)) + ((f3_111132 * f3_111132) * (num(g_111107) - 1.5)));
(void)({ const Value t268548 = x_111104; invoke(t268548, NM(35), SITE(175975), nullptr, uint32_t(0)); });
(void)({ const Value t268549 = x_111104; ({ const Value t268550[] = {Value(rx_111134), Value(ry_111135)}; invoke(t268549, NM(187), SITE(175976), t268550, uint32_t(2)); }); });
(void)({ const Value t268551 = x_111104; ({ const Value t268552[] = {Value(({ double t268554 = ((h4_111133 * (my_111130 - y02_111127)) + (f3_111132 * ((num(g_111107) - 1.5) - my_111130))); std::atan2(t268554, ({ double t268553 = (h4_111133 * (mx_111129 - num(xa_111126))); (t268553 + (f3_111132 * (num(xb_111128) - mx_111129))); })); }))}; invoke(t268551, NM(279), SITE(175977), t268552, uint32_t(1)); }); });
(void)({ const Value t268555 = TX(14060); set(x_111104, NM(27), t268555, SITE(175978)); t268555; });
(void)({ const Value t268556 = G.INK8_5402; set(x_111104, NM(289), t268556, SITE(175979)); t268556; });
(void)({ const double t268557 = 0.7; set(x_111104, NM(290), Value(t268557), SITE(175980)); t268557; });
(void)({ const Value t268558 = x_111104; invoke(t268558, NM(119), SITE(175981), nullptr, uint32_t(0)); });
(void)({ const Value t268559 = x_111104; ({ const Value t268560[] = {Value(((-0.08) * num(k_111105))), Value(((-0.055) * num(k_111105))), Value((0.16 * num(k_111105))), Value((0.1 * num(k_111105)))}; invoke(t268559, NM(120), SITE(175982), t268560, uint32_t(4)); }); });
(void)({ const Value t268561 = x_111104; invoke(t268561, NM(204), SITE(175983), nullptr, uint32_t(0)); });
(void)({ const Value t268562 = x_111104; invoke(t268562, NM(291), SITE(175984), nullptr, uint32_t(0)); });
(void)({ const Value t268563 = x_111104; invoke(t268563, NM(40), SITE(175985), nullptr, uint32_t(0)); });
(void)({ const Value t268564 = TX(14583); set(x_111104, NM(289), t268564, SITE(175986)); t268564; });
(void)({ const double t268565 = 1.4; set(x_111104, NM(290), Value(t268565), SITE(175987)); t268565; });
(void)({ const Value t268566 = x_111104; invoke(t268566, NM(119), SITE(175988), nullptr, uint32_t(0)); });
(void)({ const Value t268567 = x_111104; ({ const Value t268568[] = {xb_111128, Value((num(g_111107) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111105)))), Value(M_PI), Value(G.TAU66_5400)}; invoke(t268567, NM(275), SITE(175989), t268568, uint32_t(5)); }); });
(void)({ const Value t268569 = x_111104; invoke(t268569, NM(291), SITE(175990), nullptr, uint32_t(0)); });
return undefined;
}
// function 164035
Value w19438(const Call& c) { (void)c;     Value a2_111594 = c[0]; Value b_111595 = c[1]; 
return Value(({ const double t269931 = ({ Value t269929 = get(b_111595, NM(550), SITE(177145)); (num(t269929) - num(get(a2_111594, NM(550), SITE(177146)))); }); truthy(t269931) ? t269931 : ({ Value t269930 = get(a2_111594, NM(495), SITE(177147)); (num(t269930) - num(get(b_111595, NM(495), SITE(177148)))); }); }));
}
// FLAG 164706
Value w19526(const Call& c) { (void)c;     Value x_112064 = c[0]; Value X_112065 = c[1]; Value y_112066 = c[2]; Value t270758 = c[3]; if (t270758.undef()) t270758 = Value(1.0); Value s2_112067 = t270758; 
(void)({ const Value t270759 = TX(438); set(x_112064, NM(27), t270759, SITE(177808)); t270759; });
(void)({ const Value t270760 = x_112064; ({ const Value t270761[] = {Value((num(X_112065) - 0.6)), Value((num(y_112066) - (15.0 * num(s2_112067)))), Value(1.2), Value((15.0 * num(s2_112067)))}; invoke(t270760, NM(46), SITE(177809), t270761, uint32_t(4)); }); });
{ double i_112068 = 0.0;
for (; (i_112068 < 4.0); (i_112068 = (i_112068 + 1.0))) {
{ double j_112069 = 0.0;
for (; (j_112069 < 3.0); (j_112069 = (j_112069 + 1.0))) {
{
(void)({ const Value t270765 = (truthy(Jmod(({ double t270764 = i_112068; (t270764 + j_112069); }), 2.0)) ? TX(376) : TX(2892)); set(x_112064, NM(27), t270765, SITE(177810)); t270765; });
(void)({ const Value t270766 = x_112064; ({ const Value t270767[] = {Value(((num(X_112065) - (((4.0 - i_112068) * 2.6) * num(s2_112067))) - 0.6)), Value(({ double t270768 = (num(y_112066) - (15.0 * num(s2_112067))); (t270768 + ((j_112069 * 2.6) * num(s2_112067))); })), Value(((2.6 * num(s2_112067)) + 0.1)), Value(((2.6 * num(s2_112067)) + 0.1))}; invoke(t270766, NM(46), SITE(177811), t270767, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// steady 164915
Value w19531(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112088 = c[0]; Value idle5_112089 = c[1]; Value revs_112090 = c[2]; 
return (truthy(({ const Value t270869 = get(get(h4_112088, NM(219), SITE(177948)), NM(1567), SITE(177949)); truthy(t270869) ? t270869 : Value((!equal(get(get(h4_112088, NM(219), SITE(177950)), NM(1912), SITE(177951)), TX(2396)) && !equal(get(get(h4_112088, NM(219), SITE(177952)), NM(1912), SITE(177953)), TX(644)))); })) ? null : (truthy(idle5_112089) ? listed({TX(14656), TX(2)}) : (truthy(get(h4_112088, NM(2697), SITE(177947))) ? null : (equal(get(get(h4_112088, NM(219), SITE(177945)), NM(1912), SITE(177946)), TX(2396)) ? listed({glue({get(get(h4_112088, NM(1830), SITE(177940)), NM(91), SITE(177941)), TX(14657), ({ const Value t270866[] = {get(get(h4_112088, NM(219), SITE(177942)), NM(1136), SITE(177943))}; call(G.NTH_5430, undefined, t270866, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t270868 = revs_112090; !truthy(t270868) ? t270868 : Value(({ Value t270867 = get(h4_112088, NM(702), SITE(177944)); less(t270867, Value(G.CALL_5431), 2); })); })) ? TX(14658) : TX(14659)), TX(2)})))));
}
// step 165057
Value w19550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270973 = c[0]; needObject(t270973); Value s2_112127 = get(t270973, NM(103), SITE(178084)); Value v_112128 = get(t270973, NM(296), SITE(178085)); Value dt_112129 = get(t270973, NM(2637), SITE(178086)); Value t270974 = get(t270973, NM(761), SITE(178087)); if (t270974.undef()) t270974 = Value(0.92); Value hold4_112130 = t270974; Value t270975 = get(t270973, NM(774), SITE(178088)); if (t270975.undef()) t270975 = Value(false); Value ask2_112131 = t270975; Value t270976 = get(t270973, NM(1512), SITE(178089)); if (t270976.undef()) t270976 = Value(1.0); Value hand7_112132 = t270976; Value t270977 = get(t270973, NM(673), SITE(178090)); if (t270977.undef()) t270977 = Value(0.0); Value room9_112133 = t270977; Value t270978 = get(t270973, NM(775), SITE(178091)); if (t270978.undef()) t270978 = Value(60.0); Value tank3_112134 = t270978; Value t270979 = get(t270973, NM(1221), SITE(178092)); if (t270979.undef()) t270979 = Value(1.0); Value mode_112135 = t270979; Value t270980 = get(t270973, NM(433), SITE(178093)); if (t270980.undef()) t270980 = Value(false); Value low9_112136 = t270980; Value t270981 = get(t270973, NM(85), SITE(178094)); if (t270981.undef()) t270981 = Value(4.5); Value len3_112137 = t270981; Value t270982 = get(t270973, NM(1477), SITE(178095)); if (t270982.undef()) t270982 = Value(array()); Value things21_112138 = t270982; Value t270983 = get(t270973, NM(505), SITE(178096)); if (t270983.undef()) t270983 = Value(array()); Value folk4_112139 = t270983; 
Value w_112140 = get(self, NM(4), SITE(178097)); Value tap_112141 = ({ const Value t270984 = ask2_112131; !truthy(t270984) ? t270984 : Value(!truthy(get(self, NM(1305), SITE(178098)))); }); Value span7_112142 = ({ const Value t270988 = ({ const Value t270985 = w_112140; ({ const Value t270986[] = {Value((num(s2_112127) - 1600.0)), ({ Value t270987 = add(s2_112127, get(G.FUEL_1487, NM(653), SITE(178099))); add(t270987, get(G.STOP_1480, NM(123), SITE(178100))); })}; invoke(t270985, NM(100), SITE(178101), t270986, uint32_t(2)); }); }); ({ const Value t270989[] = {Value(function(w19551, "", 1, {}, 2))}; invoke(t270988, NM(70), SITE(178102), t270989, uint32_t(1)); }); });
(void)({ const Value t270990 = ask2_112131; set(self, NM(1305), t270990, SITE(178103)); t270990; });
Value ahead3_112143 = ({ const Value t270995 = element(({ const Value t270993 = ({ const Value t270991 = span7_112142; ({ const Value t270992[] = {Value(function(w19552, "", 1, {s2_112127}, 2))}; invoke(t270991, NM(70), SITE(178104), t270992, uint32_t(1)); }); }); ({ const Value t270994[] = {Value(function(w19553, "", 2, {}, 2))}; invoke(t270993, NM(78), SITE(178105), t270994, uint32_t(1)); }); }), 0.0); truthy(t270995) ? t270995 : null; }); Value behind6_112144 = ({ const Value t271001 = ({ const Value t271000 = ({ const Value t270998 = ({ const Value t270996 = span7_112142; ({ const Value t270997[] = {Value(function(w19554, "", 1, {s2_112127}, 2))}; invoke(t270996, NM(70), SITE(178106), t270997, uint32_t(1)); }); }); ({ const Value t270999[] = {Value(function(w19555, "", 2, {}, 2))}; invoke(t270998, NM(78), SITE(178107), t270999, uint32_t(1)); }); }); invoke(t271000, NM(79), SITE(178108), nullptr, uint32_t(0)); }); truthy(t271001) ? t271001 : null; }); Value here3_112145 = ({ const Value t271004 = ({ const Value t271002 = span7_112142; ({ const Value t271003[] = {Value(function(w19556, "", 1, {s2_112127}, 2))}; invoke(t271002, NM(208), SITE(178109), t271003, uint32_t(1)); }); }); truthy(t271004) ? t271004 : null; });
Value back6_112146 = (truthy(({ const Value t271010 = ({ const Value t271007 = ({ const Value t271006 = ({ const Value t271005 = tap_112141; !truthy(t271005) ? t271005 : Value(less(v_112128, Value(0.3), 0)); }); !truthy(t271006) ? t271006 : behind6_112144; }); !truthy(t271007) ? t271007 : Value(((num(s2_112127) - num(get(behind6_112144, NM(103), SITE(178110)))) < 1500.0)); }); !truthy(t271010) ? t271010 : Value(!truthy(({ const Value t271009 = ahead3_112143; !truthy(t271009) ? t271009 : Value(({ double t271008 = (num(get(ahead3_112143, NM(103), SITE(178111))) - num(s2_112127)); (t271008 < (num(s2_112127) - num(get(behind6_112144, NM(103), SITE(178112))))); })); }))); })) ? behind6_112144 : null);
Value i_112147 = ({ const Value t271020 = ({ const Value t271013 = ({ const Value t271012 = here3_112145; truthy(t271012) ? t271012 : ({ const bool t271011 = less(v_112128, Value((-0.3)), 0); !t271011 ? Value(t271011) : behind6_112144; }); }); truthy(t271013) ? t271013 : back6_112146; }); truthy(t271020) ? t271020 : (truthy(({ const Value t271019 = ({ const Value t271017 = ({ const Value t271014 = behind6_112144; !truthy(t271014) ? t271014 : Value(equal(behind6_112144, get(self, NM(1286), SITE(178113)))); }); !truthy(t271017) ? t271017 : ({ const Value t271016 = get(self, NM(639), SITE(178114)); truthy(t271016) ? t271016 : ({ const Value t271015 = low9_112136; !truthy(t271015) ? t271015 : Value(equal(get(behind6_112144, NM(83), SITE(178115)), TX(54))); }); }); }); !truthy(t271019) ? t271019 : Value(({ double t271018 = (num(s2_112127) - num(get(behind6_112144, NM(103), SITE(178116)))); (t271018 < (truthy(ahead3_112143) ? 500.0 : 1500.0)); })); })) ? behind6_112144 : ahead3_112143); });
if (truthy(({ const Value t271021 = i_112147; !truthy(t271021) ? t271021 : Value(!equal(i_112147, get(self, NM(1286), SITE(178117)))); }))) {
{
(void)({ const Value t271022 = i_112147; set(self, NM(1286), t271022, SITE(178118)); t271022; });
(void)({ const Value t271025 = ({ const bool t271024 = less(v_112128, Value((-0.3)), 0); !t271024 ? Value(t271024) : ({ const Value t271023 = get(self, NM(639), SITE(178119)); truthy(t271023) ? t271023 : get(self, NM(3158), SITE(178120)); }); }); set(self, NM(639), t271025, SITE(178121)); t271025; });
(void)({ const bool t271026 = false; set(self, NM(3158), Value(t271026), SITE(178122)); t271026; });
}
}
if (equal(({ Value t271028; t271028 = ({ const Value t271029 = i_112147; if (t271029.none()) goto L271027; get(t271029, NM(83), SITE(178123)); }); L271027: t271028; }), TX(55))) {
(void)(mode_112135 = Value(1.0));
}
if (!equal(i_112147, get(self, NM(81), SITE(178124)))) {
{
(void)({ const Value t271030 = i_112147; set(self, NM(81), t271030, SITE(178125)); t271030; });
(void)({ const Value t271033 = (truthy(({ const Value t271032 = i_112147; !truthy(t271032) ? t271032 : get(w_112140, NM(104), SITE(178128)); })) ? ({ const Value t271031[] = {get(get(w_112140, NM(104), SITE(178126)), NM(80), SITE(178127)), i_112147}; call(G.bayOf_5460, undefined, t271031, uint32_t(2)); }) : Value(0.0)); set(self, NM(1500), t271033, SITE(178129)); t271033; });
}
}
if (!truthy(i_112147)) {
{
(void)({ const bool t271034 = false; set(self, NM(664), Value(t271034), SITE(178130)); t271034; });
(void)({ const Value t271035 = self; ({ const Value t271036[] = {Value(0.0), v_112128, dt_112129, hold4_112130, s2_112127, Value(false)}; invoke(t271035, NM(1300), SITE(178131), t271036, uint32_t(6)); }); });
(void)({ const Value t271037 = self; ({ const Value t271038[] = {s2_112127, v_112128, dt_112129, Value(0.0), len3_112137, Value(array()), TX(54)}; invoke(t271037, NM(3015), SITE(178132), t271038, uint32_t(7)); }); });
(void)({ const bool t271039 = false; set(self, NM(639), Value(t271039), SITE(178133)); t271039; });
return ({ const Value t271040 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271040, SITE(178134)); t271040; });
}
}
double d_112148 = (num(s2_112127) - num(get(i_112147, NM(103), SITE(178135)))); double a2_112149 = std::fabs(d_112148); double gate3_112150 = (-Jmax(95.0, ({ double t271041 = (num(get(G.STOP_1480, NM(123), SITE(178136))) - 12.0); Jmin(t271041, (26.0 + (num(v_112128) * 2.6))); })));
if (truthy(({ const Value t271042 = tap_112141; !truthy(t271042) ? t271042 : Value(!truthy(get(self, NM(664), SITE(178137)))); }))) {
{
(void)({ const bool t271043 = !truthy(get(self, NM(639), SITE(178138))); set(self, NM(639), Value(t271043), SITE(178139)); t271043; });
if (truthy(({ const Value t271045 = ({ const Value t271044 = get(self, NM(639), SITE(178140)); !truthy(t271044) ? t271044 : Value(less(v_112128, Value(1.0), 1)); }); !truthy(t271045) ? t271045 : Value((d_112148 > gate3_112150)); }))) {
(void)({ const Value t271046 = self; invoke(t271046, NM(699), SITE(178141), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t271047 = false; set(self, NM(3158), Value(t271047), SITE(178142)); t271047; });
}
}
}
if (truthy(({ const Value t271050 = ({ const Value t271049 = ({ const Value t271048 = get(self, NM(639), SITE(178143)); !truthy(t271048) ? t271048 : Value(!truthy(get(self, NM(664), SITE(178144)))); }); !truthy(t271049) ? t271049 : Value(less(v_112128, Value(1.0), 1)); }); !truthy(t271050) ? t271050 : Value((d_112148 > gate3_112150)); }))) {
(void)({ const Value t271051 = self; invoke(t271051, NM(699), SITE(178145), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271052 = get(self, NM(3158), SITE(178146)); !truthy(t271052) ? t271052 : Value(less(v_112128, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t271053 = true; set(self, NM(639), Value(t271053), SITE(178147)); t271053; });
(void)({ const bool t271054 = false; set(self, NM(3158), Value(t271054), SITE(178148)); t271054; });
}
}
Value wants_112151 = ({ const Value t271055 = get(self, NM(639), SITE(178149)); truthy(t271055) ? t271055 : get(self, NM(3158), SITE(178150)); });
if (less(Value(a2_112149), get(G.STOP_1480, NM(123), SITE(178151)), 1)) {
{
if (truthy(({ const Value t271056 = get(self, NM(664), SITE(178152)); !truthy(t271056) ? t271056 : Value(less(v_112128, Value(0.0), 1)); }))) {
(void)({ const bool t271057 = false; set(self, NM(639), Value(t271057), SITE(178153)); t271057; });
}
(void)({ const bool t271058 = false; set(self, NM(664), Value(t271058), SITE(178154)); t271058; });
}
} else {
if (!truthy(get(self, NM(664), SITE(178155)))) {
{
if (((less(v_112128, Value(0.0), 1) && (d_112148 < gate3_112150)) && !truthy(get(self, NM(1283), SITE(178156))))) {
{
if (truthy(get(self, NM(639), SITE(178157)))) {
(void)({ const bool t271059 = true; set(self, NM(664), Value(t271059), SITE(178158)); t271059; });
}
}
} else {
if (truthy(({ const bool t271060 = (less(v_112128, Value(0.0), 0) && (d_112148 > 95.0)); !t271060 ? Value(t271060) : wants_112151; }))) {
(void)({ const bool t271061 = true; set(self, NM(664), Value(t271061), SITE(178159)); t271061; });
}
}
}
}
}
(void)({ const double t271062 = d_112148; set(self, NM(550), Value(t271062), SITE(178160)); t271062; });
(void)({ const double t271064 = (truthy(({ const Value t271063 = tap_112141; !truthy(t271063) ? t271063 : get(self, NM(664), SITE(178162)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2236), SITE(178161))) - num(dt_112129)))); set(self, NM(2236), Value(t271064), SITE(178163)); t271064; });
if (truthy(({ const Value t271066 = ({ const Value t271065 = get(self, NM(664), SITE(178164)); !truthy(t271065) ? t271065 : Value((d_112148 > (num(get(G.STOP_1480, NM(123), SITE(178165))) - 8.0))); }); !truthy(t271066) ? t271066 : Value(less(v_112128, Value(0.0), 1)); }))) {
{
(void)({ const bool t271067 = false; set(self, NM(639), Value(t271067), SITE(178166)); t271067; });
}
}
(void)({ const Value t271068 = self; ({ const Value t271069[] = {Value(d_112148), v_112128, dt_112129, hold4_112130, s2_112127, ({ const Value t271073 = get(self, NM(664), SITE(178167)); truthy(t271073) ? t271073 : ({ const Value t271072 = ({ const Value t271071 = ({ const Value t271070 = get(self, NM(639), SITE(178168)); !truthy(t271070) ? t271070 : Value(!truthy(get(self, NM(1283), SITE(178169)))); }); !truthy(t271071) ? t271071 : Value(less(v_112128, Value(0.0), 1)); }); !truthy(t271072) ? t271072 : Value((d_112148 < gate3_112150)); }); })}; invoke(t271068, NM(1300), SITE(178170), t271069, uint32_t(6)); }); });
(void)({ const Value t271074 = self; ({ const Value t271075[] = {s2_112127, v_112128, dt_112129, Value(d_112148), len3_112137, things21_112138, get(i_112147, NM(83), SITE(178171)), folk4_112139}; invoke(t271074, NM(3015), SITE(178172), t271075, uint32_t(8)); }); });
double near15_112152 = (truthy(({ const Value t271076 = get(self, NM(664), SITE(178174)); truthy(t271076) ? t271076 : Value((a2_112149 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112149 - 20.0)) / 230.0))) * (truthy(get(self, NM(664), SITE(178173))) ? 1.0 : 0.6)) : 0.0); Value out10_112153 = made(SHAPE(2696), {TX(305), Value(0.0), Value(near15_112152), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112147, NM(103), SITE(178175))) - num(s2_112127))), i_112147, get(self, NM(442), SITE(178176)), get(self, NM(1092), SITE(178177))});
(void)({ const Value t271077 = out10_112153; set(self, NM(710), t271077, SITE(178178)); t271077; });
if (equal(mode_112135, Value(0.0))) {
{
Value at19_112163 = ({ const bool t271078 = less(Value(std::fabs(num(v_112128))), get(G.FUEL_1487, NM(780), SITE(178179)), 0); !t271078 ? Value(t271078) : get(self, NM(664), SITE(178180)); });
(void)({ const Value t271079 = (truthy(at19_112163) ? add(get(self, NM(174), SITE(178181)), dt_112129) : Value(0.0)); set(self, NM(174), t271079, SITE(178182)); t271079; });
Value f3_112164 = ({ const Value t271080[] = {w_112140, Value((num(s2_112127) - (num(v_112128) * num(dt_112129)))), s2_112127, dt_112129, made(SHAPE(2697), {({ const Value t271082 = ({ const Value t271081 = at19_112163; !truthy(t271081) ? t271081 : Value(less(get(self, NM(174), SITE(178183)), Value(0.7), 1)); }); !truthy(t271082) ? t271082 : Value(!truthy(get(out10_112153, NM(57), SITE(178184)))); }), room9_112133, tank3_112134})}; call(G.fuelStop_7378, undefined, t271080, uint32_t(5)); });
(void)({ const Value t271087 = (truthy(({ const Value t271086 = get(self, NM(664), SITE(178189)); !truthy(t271086) ? t271086 : Value((d_112148 < (-num(get(G.FUEL_1487, NM(776), SITE(178190)))))); })) ? TX(3024) : (truthy(({ const Value t271085 = ({ const Value t271084 = wants_112151; !truthy(t271084) ? t271084 : Value(!truthy(get(self, NM(664), SITE(178188)))); }); !truthy(t271085) ? t271085 : Value((d_112148 > gate3_112150)); })) ? TX(14400) : (truthy(({ const Value t271083 = get(out10_112153, NM(57), SITE(178186)); !truthy(t271083) ? t271083 : Value(equal(get(f3_112164, NM(777), SITE(178187)), TX(650))); })) ? TX(40) : get(f3_112164, NM(777), SITE(178185))))); set(out10_112153, NM(777), t271087, SITE(178191)); t271087; });
(void)({ const Value t271088 = get(f3_112164, NM(778), SITE(178192)); set(out10_112153, NM(778), t271088, SITE(178193)); t271088; });
(void)({ const bool t271089 = less(get(f3_112164, NM(778), SITE(178194)), Value(0.0), 1); set(out10_112153, NM(4105), Value(t271089), SITE(178195)); t271089; });
if (!equal(get(f3_112164, NM(777), SITE(178196)), TX(305))) {
(void)({ const Value t271090 = get(f3_112164, NM(12), SITE(178197)); set(out10_112153, NM(12), t271090, SITE(178198)); t271090; });
}
(void)({ const Value t271094 = (truthy(({ const bool t271093 = (equal(get(out10_112153, NM(777), SITE(178201)), TX(265)) || equal(get(out10_112153, NM(777), SITE(178202)), TX(63))); t271093 ? Value(t271093) : ({ const Value t271092 = ({ const Value t271091 = get(self, NM(639), SITE(178203)); !truthy(t271091) ? t271091 : Value(!truthy(get(self, NM(664), SITE(178204)))); }); !truthy(t271092) ? t271092 : Value((d_112148 < (-num(get(G.STOP_1480, NM(123), SITE(178205)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1480, NM(123), SITE(178199)))) - d_112148))) : get(f3_112164, NM(12), SITE(178200))); set(out10_112153, NM(3953), t271094, SITE(178206)); t271094; });
(void)({ const Value t271095 = get(f3_112164, NM(781), SITE(178207)); set(out10_112153, NM(781), t271095, SITE(178208)); t271095; });
if (truthy(get(f3_112164, NM(779), SITE(178209)))) {
(void)({ const Value t271096 = get(f3_112164, NM(779), SITE(178210)); set(out10_112153, NM(779), t271096, SITE(178211)); t271096; });
}
return out10_112153;
}
}
if (truthy(({ const Value t271097 = get(self, NM(664), SITE(178212)); !truthy(t271097) ? t271097 : Value(equal(get(i_112147, NM(83), SITE(178213)), TX(55))); }))) {
{
(void)({ const double t271098 = 0.0; set(out10_112153, NM(1098), Value(t271098), SITE(178214)); t271098; });
{ double q2_112165 = 1.0;
for (; ({ double t271100 = q2_112165; less(Value(t271100), get(G.STOP_1480, NM(1089), SITE(178215)), 0); }); (q2_112165 = (q2_112165 + 1.0))) {
if (({ double t271103 = std::fabs((num(({ const Value t271101[] = {i_112147, Value(q2_112165)}; call(G.dockAt_1486, undefined, t271101, uint32_t(2)); })) - num(s2_112127))); (t271103 < std::fabs((num(({ const Value t271102[] = {i_112147, get(out10_112153, NM(1098), SITE(178216))}; call(G.dockAt_1486, undefined, t271102, uint32_t(2)); })) - num(s2_112127)))); })) {
(void)({ const double t271104 = q2_112165; set(out10_112153, NM(1098), Value(t271104), SITE(178217)); t271104; });
}
} }
(void)({ const Value t271105 = ((d_112148 < (-num(get(G.STOP_1480, NM(428), SITE(178221))))) ? TX(3024) : (less(Value(d_112148), get(G.STOP_1480, NM(428), SITE(178220)), 1) ? TX(5030) : ((((std::fabs(num(v_112128)) < 0.3) && less(Value(std::fabs(d_112148)), get(G.REST6_5461, NM(450), SITE(178218)), 2)) && less(get(self, NM(442), SITE(178219)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112153, NM(777), t271105, SITE(178222)); t271105; });
(void)({ const double t271106 = ((d_112148 < (-num(get(G.REST6_5461, NM(450), SITE(178226))))) ? ((-num(get(G.REST6_5461, NM(450), SITE(178223)))) - d_112148) : (less(Value(d_112148), get(G.REST6_5461, NM(450), SITE(178225)), 1) ? (num(get(G.REST6_5461, NM(450), SITE(178224))) - d_112148) : 0.0)); set(out10_112153, NM(3953), Value(t271106), SITE(178227)); t271106; });
return out10_112153;
}
}
if (truthy(get(self, NM(664), SITE(178228)))) {
{
Value on__112166 = get(self, NM(642), SITE(178229));
double n3_112167 = (-1.0); double best2_112168 = 1000000000.0;
{ double q2_112171 = 0.0;
for (; ({ double t271108 = q2_112171; less(Value(t271108), get(G.STOP_1480, NM(1089), SITE(178230)), 0); }); (q2_112171 = (q2_112171 + 1.0))) {
{
double e_112172 = (num(add(({ const Value t271109[] = {i_112147, Value(q2_112171)}; call(G.dockAt_1486, undefined, t271109, uint32_t(2)); }), on__112166)) - num(s2_112127));
if (((e_112172 > (-num(get(G.STOP_1480, NM(450), SITE(178231))))) && (e_112172 < best2_112168))) {
{
(void)(best2_112168 = e_112172);
(void)(n3_112167 = q2_112171);
}
}
}
} }
if ((n3_112167 < 0.0)) {
{
(void)(n3_112167 = (num(get(G.STOP_1480, NM(1089), SITE(178232))) - 1.0));
(void)(best2_112168 = (num(add(({ const Value t271110[] = {i_112147, Value(n3_112167)}; call(G.dockAt_1486, undefined, t271110, uint32_t(2)); }), on__112166)) - num(s2_112127)));
}
}
(void)({ const double t271111 = n3_112167; set(out10_112153, NM(1098), Value(t271111), SITE(178233)); t271111; });
(void)({ const double t271112 = best2_112168; set(out10_112153, NM(3953), Value(t271112), SITE(178234)); t271112; });
bool still13_112169 = (std::fabs(num(v_112128)) < 0.15); bool on14_112170 = ((still13_112169 && ({ double t271113 = std::fabs(best2_112168); less(Value(t271113), get(G.STOP_1480, NM(450), SITE(178235)), 2); })) && ((std::fabs(({ Value t271114 = get(self, NM(442), SITE(178236)); (num(t271114) - num(get(G.YARD_2000, NM(1502), SITE(178237)))); })) < 0.7) || (std::fabs(({ Value t271115 = get(self, NM(442), SITE(178238)); (num(t271115) - num(get(G.YARD_2000, NM(365), SITE(178239)))); })) < 0.7)));
(void)({ const Value t271116 = ((d_112148 < (-num(get(G.STOP_1480, NM(428), SITE(178241))))) ? TX(3024) : (less(Value(d_112148), get(G.STOP_1480, NM(428), SITE(178240)), 1) ? TX(5030) : TX(40))); set(out10_112153, NM(777), t271116, SITE(178242)); t271116; });
if (on14_112170) {
{
(void)({ const Value t271117 = (less(hand7_112132, Value(0.5), 1) ? (less(room9_112133, Value(0.05), 0) ? TX(1104) : TX(530)) : TX(1103)); set(out10_112153, NM(777), t271117, SITE(178243)); t271117; });
(void)({ const Value t271118 = (less(hand7_112132, Value(0.5), 1) ? add(get(self, NM(174), SITE(178244)), dt_112129) : Value(0.0)); set(self, NM(174), t271118, SITE(178245)); t271118; });
if ((equal(get(out10_112153, NM(777), SITE(178246)), TX(530)) && ({ Value t271119 = get(self, NM(174), SITE(178247)); less(t271119, get(G.STOP_1480, NM(1139), SITE(178248)), 1); }))) {
{
(void)({ const double t271120 = Jmin(num(room9_112133), (num(get(G.FUEL_1487, NM(1154), SITE(178249))) * num(dt_112129))); set(out10_112153, NM(778), Value(t271120), SITE(178250)); t271120; });
(void)({ const bool t271121 = true; set(out10_112153, NM(4105), Value(t271121), SITE(178251)); t271121; });
(void)({ const double t271123 = ({ Value t271122 = get(out10_112153, NM(778), SITE(178252)); (num(t271122) * num(get(i_112147, NM(743), SITE(178253)))); }); set(out10_112153, NM(781), Value(t271123), SITE(178254)); t271123; });
}
}
}
} else {
(void)({ const double t271124 = 0.0; set(self, NM(174), Value(t271124), SITE(178255)); t271124; });
}
return out10_112153;
}
}
(void)({ const double t271125 = 0.0; set(self, NM(174), Value(t271125), SITE(178256)); t271125; });
double to2_112154 = ((-num(get(G.STOP_1480, NM(123), SITE(178257)))) - d_112148);
if (((d_112148 > gate3_112150) && (d_112148 < 1500.0))) {
{
(void)({ const Value t271127 = (truthy(({ const bool t271126 = (d_112148 > 0.0); t271126 ? Value(t271126) : wants_112151; })) ? TX(14400) : TX(305)); set(out10_112153, NM(777), t271127, SITE(178258)); t271127; });
(void)({ const double t271128 = (d_112148 - gate3_112150); set(out10_112153, NM(3953), Value(t271128), SITE(178259)); t271128; });
if ((((d_112148 > 0.0) && (!truthy(low9_112136) || equal(get(i_112147, NM(83), SITE(178260)), TX(55)))) && !truthy(wants_112151))) {
(void)({ const Value t271129 = TX(305); set(out10_112153, NM(777), t271129, SITE(178261)); t271129; });
}
}
} else {
if (less(Value(to2_112154), (equal(get(i_112147, NM(83), SITE(178264)), TX(55)) ? get(G.REST6_5461, NM(653), SITE(178262)) : get(G.FUEL_1487, NM(653), SITE(178263))), 0)) {
{
(void)({ const Value t271130 = (less(Value(to2_112154), get(G.FUEL_1487, NM(137), SITE(178265)), 0) ? TX(265) : TX(63)); set(out10_112153, NM(777), t271130, SITE(178266)); t271130; });
(void)({ const double t271131 = Jmax(0.0, to2_112154); set(out10_112153, NM(3953), Value(t271131), SITE(178267)); t271131; });
}
}
}
return out10_112153;
}
// drop 166061
Value w19626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272239 = self; invoke(t272239, NM(1140), SITE(179346), nullptr, uint32_t(0)); });
(void)({ const Value t272240 = get(self, NM(2116), SITE(179347)); invoke(t272240, NM(1140), SITE(179348), nullptr, uint32_t(0)); });
for (Walk t272241(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t272241.next();) { Value k_112513 = t272241.now();
(void)({ const Value t272242 = self; ({ const Value t272243[] = {k_112513, Value(0.0)}; invoke(t272242, NM(1173), SITE(179349), t272243, uint32_t(2)); }); });
}
(void)({ const Value t272244 = Value(object()); set(self, NM(2238), t272244, SITE(179350)); t272244; });
(void)({ const Value t272245 = self; invoke(t272245, NM(4188), SITE(179351), nullptr, uint32_t(0)); });
(void)({ const Value t272247 = ({ const Value t272246 = null; set(self, NM(653), t272246, SITE(179352)); t272246; }); set(self, NM(1574), t272247, SITE(179353)); t272247; });
(void)({ const Value t272248 = null; set(self, NM(1137), t272248, SITE(179354)); t272248; });
(void)({ const Value t272249 = null; set(self, NM(1305), t272249, SITE(179355)); t272249; });
return undefined;
}
// frame 167485
Value w19747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113036 = get(self, NM(103), SITE(181821));
if ((({ Value t274455 = get(self, NM(1822), SITE(181822)); equal(t274455, get(q2_113036, NM(4), SITE(181823))); }) && ({ Value t274456 = get(self, NM(2786), SITE(181824)); equal(t274456, get(q2_113036, NM(140), SITE(181825))); }))) {
return get(self, NM(3854), SITE(181826));
}
(void)({ const Value t274457 = get(q2_113036, NM(4), SITE(181827)); set(self, NM(1822), t274457, SITE(181828)); t274457; });
(void)({ const Value t274458 = get(q2_113036, NM(140), SITE(181829)); set(self, NM(2786), t274458, SITE(181830)); t274458; });
Value r0_113037 = ({ const Value t274459 = get(q2_113036, NM(605), SITE(181831)); invoke(t274459, NM(11), SITE(181832), nullptr, uint32_t(0)); }); Value r4_113038 = (truthy(get(q2_113036, NM(394), SITE(181839))) ? made(SHAPE(2516), {get(r0_113037, NM(12), SITE(181833)), get(r0_113037, NM(595), SITE(181834)), get(r0_113037, NM(13), SITE(181835)), get(r0_113037, NM(29), SITE(181836)), Value(({ Value t274460 = get(r0_113037, NM(2081), SITE(181837)); (num(t274460) - num(get(q2_113036, NM(394), SITE(181838)))); }))}) : r0_113037); bool full_113039 = ({ Value t274461 = get(r4_113038, NM(29), SITE(181840)); less(t274461, Value((num(global(NM(9), SITE(181841))) - 2.0)), 3); }); bool wide4_113040 = (full_113039 && less(global(NM(10), SITE(181842)), Value(520.0), 2)); Value car3_113042 = f19748(TX(14103));
Value hands2_113043 = ({ const Value t274467 = ({ const Value t274462 = get(get(global(NM(5), SITE(181843)), NM(6), SITE(181844)), NM(18), SITE(181845)); ({ const Value t274463[] = {TX(5058)}; invoke(t274462, NM(2082), SITE(181846), t274463, uint32_t(1)); }); }); truthy(t274467) ? t274467 : ({ const bool t274466 = !wide4_113040; !t274466 ? Value(t274466) : ({ const Value t274464 = get(get(global(NM(5), SITE(181847)), NM(6), SITE(181848)), NM(18), SITE(181849)); ({ const Value t274465[] = {TX(1949)}; invoke(t274464, NM(2082), SITE(181850), t274465, uint32_t(1)); }); }); }); }); Value open11_113044 = ({ const bool t274468 = wide4_113040; !t274468 ? Value(t274468) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t274495 = made(SHAPE(2756), {Value(wide4_113040), hands2_113043, open11_113044, Value((truthy(({ const bool t274472 = !wide4_113040; !t274472 ? Value(t274472) : ({ const Value t274470 = get(get(global(NM(5), SITE(181853)), NM(6), SITE(181854)), NM(18), SITE(181855)); ({ const Value t274471[] = {TX(1949)}; invoke(t274470, NM(2082), SITE(181856), t274471, uint32_t(1)); }); }); })) ? ({ Value t274469 = get(f19748(TX(5104)), NM(13), SITE(181851)); (num(t274469) - num(get(r4_113038, NM(13), SITE(181852)))); }) : 0.0)), (truthy(open11_113044) ? add(({ Value t274473 = get(f19748(TX(14106)), NM(12), SITE(181857)); add(t274473, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113040 ? ({ double t274477 = ({ double t274476 = ({ Value t274474 = global(NM(10), SITE(181858)); (num(t274474) - num(get(f19748(TX(14104)), NM(2081), SITE(181859)))); }); (t274476 + (truthy(({ const Value t274475 = open11_113044; !truthy(t274475) ? t274475 : hands2_113043; })) ? 58.0 : 96.0)); }); (t274477 - (less(get(G.HUD_71, NM(551), SITE(181860)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113040 ? ({ Value t274480 = global(NM(10), SITE(181861)); (num(t274480) - num((truthy(({ const Value t274479 = open11_113044; !truthy(t274479) ? t274479 : hands2_113043; })) ? add(get(f19748(TX(14104)), NM(2081), SITE(181862)), Value(5.0)) : Value(({ Value t274478 = get(f19748(TX(14107)), NM(13), SITE(181863)); (num(t274478) - (less(get(G.HUD_71, NM(551), SITE(181864)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113040 ? (less(get(G.HUD_71, NM(551), SITE(181868)), Value(2.0), 1) ? 0.62 : ({ double t274484 = ({ Value t274483 = ({ const Value t274481 = get(f19748(TX(14108)), NM(13), SITE(181865)); truthy(t274481) ? t274481 : get(f19748(TX(14106)), NM(13), SITE(181866)); }); (num(t274483) - (truthy(({ const Value t274482 = hands2_113043; truthy(t274482) ? t274482 : open11_113044; })) ? 14.0 : 24.0)); }); (t274484 / num(global(NM(10), SITE(181867)))); })) : 0.0)), (wide4_113040 ? add(get(f19748(TX(14104)), NM(12), SITE(181869)), Value(2.0)) : Value((full_113039 ? 14.0 : 8.0))), Value((wide4_113040 ? (({ Value t274485 = global(NM(9), SITE(181870)); (num(t274485) - num(get(f19748(TX(14104)), NM(595), SITE(181871)))); }) + 2.0) : (full_113039 ? 14.0 : 8.0))), (wide4_113040 ? f19748(TX(14106)) : null), Value((truthy(({ const bool t274487 = full_113039; !t274487 ? Value(t274487) : car3_113042; })) ? ({ Value t274486 = get(car3_113042, NM(2081), SITE(181872)); (num(t274486) - num(get(r4_113038, NM(13), SITE(181873)))); }) : 0.0)), (((wide4_113040 || !truthy(get(G.HUD_71, NM(539), SITE(181885)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t274488 = get(r4_113038, NM(2081), SITE(181874)); (num(t274488) - num(get(f19748(TX(14108)), NM(13), SITE(181875)))); }) - 8.0))) : (truthy(hands2_113043) ? ({ Value t274494 = ({ const Value t274489[] = {({ const Value t274493 = get(({ const Value t274490[] = {({ const Value t274491 = global(NM(5), SITE(181878)); ({ const Value t274492[] = {TX(5193)}; invoke(t274491, NM(2575), SITE(181879), t274492, uint32_t(1)); }); })}; call(global(NM(2644), SITE(181877)), undefined, t274490, uint32_t(1)); }), NM(2693), SITE(181880)); truthy(t274493) ? t274493 : Value(0.0); })}; call(global(NM(352), SITE(181876)), undefined, t274489, uint32_t(1)); }); add(t274494, Value((truthy(get(G.HUD_71, NM(147), SITE(181883))) ? (less(global(NM(10), SITE(181881)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(181882)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(181884)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3854), t274495, SITE(181886)); t274495; });
}
// up6 168457
Value w19855(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113537 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113561 = c[0]; 
if ((!truthy(f3_113537->v) || ({ Value t275986 = get(e_113561, NM(2564), SITE(183432)); !equal(t275986, get(f3_113537->v, NM(80), SITE(183433))); }))) {
return undefined;
}
Value q2_113562 = f3_113537->v; Value a2_113563 = get(self, NM(1567), SITE(183434));
(void)(f3_113537->v = null);
(void)({ const Value t275987 = ({ 0.0; undefined; }); set(self, NM(1567), t275987, SITE(183435)); t275987; });
if (!truthy(get(q2_113562, NM(220), SITE(183436)))) {
return undefined;
}
double d_113564 = (num(a2_113563) - num(get(q2_113562, NM(81), SITE(183437)))); double fast_113565 = ((((std::fabs(num(get(q2_113562, NM(296), SITE(183438)))) > 0.35) && (({ Value t275989 = ({ const Value t275988 = global(NM(218), SITE(183439)); invoke(t275988, NM(219), SITE(183440), nullptr, uint32_t(0)); }); (num(t275989) - num(get(q2_113562, NM(174), SITE(183441)))); }) < 120.0)) && !(Jsign(num(get(q2_113562, NM(296), SITE(183442)))) == Jsign(d_113564))) ? Jsign(d_113564) : 0.0);
(void)({ const Value t275990 = a2_113563; set(self, NM(81), t275990, SITE(183443)); t275990; });
(void)({ const Value t275991 = self; ({ const Value t275992[] = {Value(({ double t275994 = Jround(num(get(q2_113562, NM(81), SITE(183444)))); (t275994 + ({ const double t275993 = fast_113565; truthy(t275993) ? t275993 : ((std::fabs(d_113564) > 0.4) ? Jsign(d_113564) : 0.0); })); }))}; invoke(t275991, NM(1127), SITE(183445), t275992, uint32_t(1)); }); });
(void)({ const Value t275995[] = {Value(function(w19856, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(183446)), undefined, t275995, uint32_t(2)); });
return undefined;
}
// name 168999
Value w19909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_113791 = c[0]; 
if (!truthy(code_113791)) {
return TX(2);
}
if (truthy(({ const Value t276582 = code_113791; ({ const Value t276583[] = {TX(1)}; invoke(t276582, NM(443), SITE(183979), t276583, uint32_t(1)); }); }))) {
return ({ const Value t276587 = ({ const Value t276585 = ({ const Value t276584[] = {code_113791}; call(G.codes_5584, undefined, t276584, uint32_t(1)); }); ({ const Value t276586[] = {Value(function(w19910, "", 1, {self}, 2))}; invoke(t276585, NM(16), SITE(183980), t276586, uint32_t(1)); }); }); ({ const Value t276588[] = {TX(14897)}; invoke(t276587, NM(17), SITE(183981), t276588, uint32_t(1)); }); });
}
if (equal(element(code_113791, 0.0), TX(74))) {
{
Value n4_113795 = ({ const Value t276589[] = {({ const Value t276590 = code_113791; ({ const Value t276591[] = {Value(1.0)}; invoke(t276590, NM(74), SITE(183983), t276591, uint32_t(1)); }); })}; call(global(NM(414), SITE(183982)), undefined, t276589, uint32_t(1)); }); Value w_113796 = ({ const Value t276593 = element(({ const Value t276592 = self; invoke(t276592, NM(4272), SITE(183984), nullptr, uint32_t(0)); }), n4_113795); truthy(t276593) ? t276593 : glue({TX(14898), add(n4_113795, Value(1.0))}); });
return (truthy(({ const Value t276594 = code_113791; ({ const Value t276595[] = {TX(975)}; invoke(t276594, NM(202), SITE(183985), t276595, uint32_t(1)); }); })) ? add(TX(14899), w_113796) : w_113796);
}
}
double n3_113792 = num(element(code_113791, 1.0)); Value d_113793 = element(code_113791, 2.0);
return (truthy(element(listed({TX(14902), TX(14902), TX(14903), TX(14903)}), n3_113792)) ? glue({((n3_113792 < 2.0) ? TX(14669) : TX(14668)), TX(14900), (truthy(Jmod(n3_113792, 2.0)) ? (equal(d_113793, TX(114)) ? TX(286) : TX(3002)) : (equal(d_113793, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14901), Value((n3_113792 + 1.0)), d_113793}));
}
// hit 169265
Value w19942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113886 = c[0]; Value s2_113887 = c[1]; Value w_113888 = c[2]; Value t276940 = c[3]; if (t276940.undef()) t276940 = Value(0.0); Value after_113889 = t276940; 
(void)({ const Value t276941 = get(self, NM(1984), SITE(184306)); ({ const Value t276942[] = {made(SHAPE(2776), {({ Value t276943 = get(self, NM(790), SITE(184307)); add(t276943, Value((num(after_113889) / 1000.0))); }), ({ Value t276944 = get(self, NM(790), SITE(184308)); add(t276944, Value((num(add(after_113889, ms_113886)) / 1000.0))); }), s2_113887, w_113888})}; invoke(t276941, NM(2), SITE(184309), t276942, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1984), SITE(184310)), SITE(184311)), Value(12.0), 1)) {
(void)({ const Value t276945 = get(self, NM(1984), SITE(184312)); invoke(t276945, NM(224), SITE(184313), nullptr, uint32_t(0)); });
}
return undefined;
}
// constructor 170058
Value w19985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114141 = c[0]; 
Value seed2_114142 = ({ const Value t277776 = ({ const Value t277775 = get(o_114141, NM(492), SITE(185148)); !t277775.none() ? t277775 : Value(1.0); }); set(self, NM(492), t277776, SITE(185149)); t277776; });
Box* n3_114143 = box(Value(0.0));
(void)({ const Value t277777 = Value(function(w19986, "", 0, {seed2_114142, Value(reinterpret_cast<uint64_t>(n3_114143), 0)}, 2)); set(self, NM(61), t277777, SITE(185150)); t277777; });
(void)({ const double t277780 = double(i32(num(({ const Value t277778[] = {({ const Value t277779 = get(o_114141, NM(702), SITE(185151)); !t277779.none() ? t277779 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t277778, uint32_t(3)); }))) | i32(0.0)); set(self, NM(702), Value(t277780), SITE(185152)); t277780; });
(void)({ const Value t277783 = ({ const Value t277782 = get(o_114141, NM(3877), SITE(185153)); !t277782.none() ? t277782 : ({ Value t277781 = G.DAMAGE2_5635; element(t277781, get(self, NM(702), SITE(185154))); }); }); set(self, NM(3877), t277783, SITE(185155)); t277783; });
Value X_114144 = ({ const Value t277785 = ({ const Value t277784[] = {get(o_114141, NM(1830), SITE(185156)), get(o_114141, NM(500), SITE(185157)), made(SHAPE(2782), {get(o_114141, NM(2019), SITE(185158))})}; construct(G.Track2_5607, t277784, uint32_t(3)); }); set(self, NM(1556), t277785, SITE(185159)); t277785; });
(void)({ const Value t277786 = get(o_114141, NM(1830), SITE(185160)); set(self, NM(1830), t277786, SITE(185161)); t277786; });
Value L5_114145 = ({ const Value t277788 = ({ const Value t277787 = get(o_114141, NM(2597), SITE(185162)); truthy(t277787) ? t277787 : null; }); set(self, NM(2597), t277788, SITE(185163)); t277788; }); bool fed_114146 = (!!truthy(L5_114145) && !truthy(get(L5_114145, NM(2415), SITE(185164))));
Value q2_114147 = f5440(get(get(o_114141, NM(1137), SITE(185165)), NM(495), SITE(185166))); Value kg_114148 = ({ const Value t277793 = ({ const Value t277792 = get(get(o_114141, NM(1137), SITE(185167)), NM(2010), SITE(185168)); truthy(t277792) ? t277792 : ({ Value t277790; t277790 = ({ const Value t277791 = q2_114147; if (t277791.none()) goto L277789; get(t277791, NM(2010), SITE(185169)); }); L277789: t277790; }); }); truthy(t277793) ? t277793 : Value(1400.0); }); double count_114149 = double(i32(num(({ const Value t277794[] = {({ const Value t277795 = get(o_114141, NM(2166), SITE(185170)); !t277795.none() ? t277795 : Value(3.0); }), Value((truthy(L5_114145) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t277794, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t277800 = ({ const Value t277799 = get(o_114141, NM(2589), SITE(185171)); truthy(t277799) ? t277799 : ({ Value t277796 = made(SHAPE(2783), {get(get(o_114141, NM(1137), SITE(185172)), NM(495), SITE(185173)), kg_114148, get(get(o_114141, NM(1137), SITE(185174)), NM(449), SITE(185175)), get(get(o_114141, NM(1137), SITE(185176)), NM(502), SITE(185177))}); Value t277797 = get(o_114141, NM(1508), SITE(185178)); Value t277798 = get(self, NM(702), SITE(185179)); f5443(t277796, X_114144, t277797, count_114149, t277798, get(self, NM(61), SITE(185180))); }); }); set(self, NM(2589), t277800, SITE(185181)); t277800; });
(void)({ const Value t277803 = (truthy(L5_114145) ? ({ const Value t277801 = get(o_114141, NM(200), SITE(185182)); ({ const Value t277802[] = {Value(function(w19987, "", 1, {X_114144}, 2))}; invoke(t277801, NM(16), SITE(185183), t277802, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t277803, SITE(185184)); t277803; });
(void)({ const Value t277806 = (fed_114146 ? ({ const Value t277804 = get(self, NM(2589), SITE(185185)); ({ const Value t277805[] = {Value(function(w19988, "", 1, {X_114144}, 2))}; invoke(t277804, NM(16), SITE(185186), t277805, uint32_t(1)); }); }) : Value(array())); set(self, NM(3911), t277806, SITE(185187)); t277806; });
(void)({ const Value t277810 = (fed_114146 ? ({ const Value t277807 = get(self, NM(3911), SITE(185188)); invoke(t277807, NM(74), SITE(185189), nullptr, uint32_t(0)); }) : ({ const Value t277808 = get(self, NM(2589), SITE(185190)); ({ const Value t277809[] = {Value(function(w19989, "", 1, {X_114144, self}, 2))}; invoke(t277808, NM(16), SITE(185191), t277809, uint32_t(1)); }); })); set(self, NM(2166), t277810, SITE(185192)); t277810; });
if (truthy(({ const Value t277811 = L5_114145; !truthy(t277811) ? t277811 : Value(!fed_114146); }))) {
(void)({ const Value t277812 = get(self, NM(2166), SITE(185193)); ({ const Value t277813[] = {Value(function(w19990, "", 2, {}, 2))}; invoke(t277812, NM(21), SITE(185194), t277813, uint32_t(1)); }); });
}
Value of4_114150 = add(({ Value t277814 = lengthOf(get(self, NM(2166), SITE(185195)), SITE(185196)); add(t277814, lengthOf(get(self, NM(200), SITE(185197)), SITE(185198))); }), Value(1.0));
Value me_114151 = ({ const Value t277829 = made(SHAPE(2784), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t277818 = ({ Value t277816; t277816 = ({ const Value t277817 = q2_114147; if (t277817.none()) goto L277815; get(t277817, NM(85), SITE(185199)); }); L277815: t277816; }); truthy(t277818) ? t277818 : Value(4.5); }), ({ const Value t277822 = ({ Value t277820; t277820 = ({ const Value t277821 = q2_114147; if (t277821.none()) goto L277819; get(t277821, NM(62), SITE(185200)); }); L277819: t277820; }); truthy(t277822) ? t277822 : Value(1.84); }), kg_114148, Value(100.0), Value(true), Value(true), G.NONE10_5644, null, TX(2624), ({ const Value t277827 = ({ const Value t277826 = get(get(o_114141, NM(1137), SITE(185201)), NM(91), SITE(185202)); truthy(t277826) ? t277826 : ({ Value t277824; t277824 = ({ const Value t277825 = q2_114147; if (t277825.none()) goto L277823; get(t277825, NM(91), SITE(185203)); }); L277823: t277824; }); }); truthy(t277827) ? t277827 : TX(2); }), get(get(o_114141, NM(1137), SITE(185204)), NM(495), SITE(185205)), ({ const Value t277828[] = {get(get(o_114141, NM(1137), SITE(185206)), NM(495), SITE(185207))}; call(G.softOf_5263, undefined, t277828, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1062), t277829, SITE(185208)); t277829; });
(void)({ const Value t277832 = (truthy(L5_114145) ? ({ Arr* t277830 = array(3); t277830->push(me_114151); spread(t277830, get(self, NM(200), SITE(185209))); spread(t277830, get(self, NM(2166), SITE(185210))); Value{t277830}; }) : ({ Arr* t277831 = array(2); t277831->push(me_114151); spread(t277831, get(self, NM(2166), SITE(185211))); Value{t277831}; })); set(self, NM(3900), t277832, SITE(185212)); t277832; });
if (truthy(L5_114145)) {
(void)({ const Value t277833 = get(L5_114145, NM(1283), SITE(185213)); set(me_114151, NM(1283), t277833, SITE(185214)); t277833; });
}
for (Walk t277834(get(self, NM(3900), SITE(185215))); t277834.next();) { Value b_114163 = t277834.now();
(void)({ const Value t277836 = ({ Value t277835 = G.DEAREST_5634; element(t277835, get(self, NM(702), SITE(185216))); }); set(b_114163, NM(3), t277836, SITE(185217)); t277836; });
}
if (truthy(q2_114147)) {
(void)({ const Value t277837 = f5441(q2_114147, X_114144, Value(0.87), Value(0.7), kg_114148, get(X_114144, NM(2019), SITE(185218)), undefined); set(me_114151, NM(142), t277837, SITE(185219)); t277837; });
} else {
(void)({ const Value t277841 = ({ const Value t277839 = ({ const Value t277838[] = {add(get(X_114144, NM(126), SITE(185220)), Value(2.0))}; construct(global(NM(205), SITE(185221)), t277838, uint32_t(1)); }); ({ const Value t277840[] = {Value(999.0)}; invoke(t277839, NM(204), SITE(185222), t277840, uint32_t(1)); }); }); set(me_114151, NM(142), t277841, SITE(185223)); t277841; });
}
double slot_114152 = double(i32(num(({ const Value t277842[] = {({ const Value t277843 = get(o_114141, NM(1747), SITE(185224)); !t277843.none() ? t277843 : Value(2.0); }), Value(0.0), Value((num(of4_114150) - 1.0))}; call(G.clamp4_264, undefined, t277842, uint32_t(3)); }))) | i32(0.0)); double longest2_114153 = num(({ const Value t277844 = global(NM(14), SITE(185225)); ({ Arr* t277845 = array(1); spread(t277845, ({ const Value t277846 = get(self, NM(3900), SITE(185226)); ({ const Value t277847[] = {Value(function(w19991, "", 1, {}, 2))}; invoke(t277846, NM(16), SITE(185227), t277847, uint32_t(1)); }); })); const Value t277845r = invoke(t277844, NM(130), SITE(185228), t277845->a, uint32_t(t277845->n)); keep(t277845); t277845r; }); }));
double p_114154 = 0.0;
Value taken2_114155 = (truthy(L5_114145) ? ({ const Value t277848 = get(o_114141, NM(200), SITE(185229)); ({ const Value t277849[] = {Value(function(w19992, "", 1, {}, 2))}; invoke(t277848, NM(16), SITE(185230), t277849, uint32_t(1)); }); }) : null);
for (Walk t277850(get(self, NM(2166), SITE(185231))); t277850.next();) { Value b_114166 = t277850.now();
{
while (truthy(({ const bool t277855 = (p_114154 == slot_114152); t277855 ? Value(t277855) : ({ Value t277852; t277852 = ({ const Value t277853 = taken2_114155; if (t277853.none()) goto L277851; ({ const Value t277854[] = {Value(p_114154)}; invoke(t277853, NM(443), SITE(185232), t277854, uint32_t(1)); }); }); L277851: t277852; }); }))) {
(p_114154 = (p_114154 + 1.0));
}
(void)({ const Value t277856 = self; ({ const Value t277857[] = {b_114166, Value(({ const double t277858 = p_114154; p_114154 = (t277858 + 1.0); t277858; })), Value(longest2_114153)}; invoke(t277856, NM(875), SITE(185233), t277857, uint32_t(3)); }); });
}
}
(void)({ const Value t277859 = get(self, NM(200), SITE(185234)); ({ const Value t277860[] = {Value(function(w19993, "", 2, {taken2_114155, Value(longest2_114153), self}, 2))}; invoke(t277859, NM(21), SITE(185235), t277860, uint32_t(1)); }); });
(void)({ const Value t277861 = self; ({ const Value t277862[] = {me_114151, Value(slot_114152), Value(longest2_114153)}; invoke(t277861, NM(875), SITE(185236), t277862, uint32_t(3)); }); });
(void)({ const Value t277863 = made(SHAPE(2541), {get(me_114151, NM(103), SITE(185237)), get(me_114151, NM(8), SITE(185238))}); set(self, NM(1136), t277863, SITE(185239)); t277863; });
(void)({ const Value t277864 = get(me_114151, NM(8), SITE(185240)); set(self, NM(1164), t277864, SITE(185241)); t277864; });
(void)({ const Value t277866 = ({ const Value t277865[] = {X_114144, get(self, NM(702), SITE(185242)), seed2_114142, made(SHAPE(2785), {get(o_114141, NM(87), SITE(185243)), get(o_114141, NM(65), SITE(185244)), get(o_114141, NM(1117), SITE(185245))})}; construct((fed_114146 ? G.FedOthers_5632 : G.Others2_5619), t277865, uint32_t(4)); }); set(self, NM(1186), t277866, SITE(185246)); t277866; });
(void)({ const Value t277869 = ({ const Value t277867[] = {Value((std::ceil(({ Value t277868 = get(X_114144, NM(85), SITE(185247)); (num(t277868) / G.MARK3_5637); })) + 1.0))}; construct(global(NM(213), SITE(185248)), t277867, uint32_t(1)); }); set(self, NM(1579), t277869, SITE(185249)); t277869; });
(void)({ const double t277870 = 0.0; set(self, NM(986), Value(t277870), SITE(185250)); t277870; });
(void)({ const double t277877 = ({ Value t277876 = ({ const Value t277874 = ({ Value t277872; t277872 = ({ const Value t277873 = q2_114147; if (t277873.none()) goto L277871; get(t277873, NM(13), SITE(185251)); }); L277871: t277872; }); truthy(t277874) ? t277874 : Value(60.0); }); (num(t277876) * Jcbrt(num(({ const Value t277875 = get(get(o_114141, NM(1137), SITE(185252)), NM(449), SITE(185253)); truthy(t277875) ? t277875 : Value(1.0); })))); }); set(self, NM(2071), Value(t277877), SITE(185254)); t277877; });
(void)({ const double t277878 = 1.0; set(self, NM(2348), Value(t277878), SITE(185255)); t277878; });
(void)({ const double t277879 = 0.0; set(self, NM(1592), Value(t277879), SITE(185256)); t277879; });
(void)({ const double t277880 = G.START4_5641; set(self, NM(735), Value(t277880), SITE(185257)); t277880; });
(void)({ const Value t277881 = Value(array()); set(self, NM(292), t277881, SITE(185258)); t277881; });
(void)({ const double t277882 = 0.0; set(self, NM(126), Value(t277882), SITE(185259)); t277882; });
(void)({ const bool t277883 = false; set(self, NM(1127), Value(t277883), SITE(185260)); t277883; });
(void)({ const double t277884 = 0.0; set(self, NM(780), Value(t277884), SITE(185261)); t277884; });
(void)({ const double t277885 = 0.0; set(self, NM(2212), Value(t277885), SITE(185262)); t277885; });
(void)({ const double t277887 = (0.5 + (2.1 * num(({ const Value t277886 = self; invoke(t277886, NM(61), SITE(185263), nullptr, uint32_t(0)); })))); set(self, NM(761), Value(t277887), SITE(185264)); t277887; });
(void)({ const Value t277888 = made(SHAPE(2786), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5644}); set(self, NM(1070), t277888, SITE(185265)); t277888; });
(void)({ const Value t277889 = null; set(self, NM(440), t277889, SITE(185266)); t277889; });
(void)({ const double t277890 = 0.0; set(self, NM(4292), Value(t277890), SITE(185267)); t277890; });
(void)({ const Value t277892 = ({ const Value t277891 = get(self, NM(3900), SITE(185268)); invoke(t277891, NM(74), SITE(185269), nullptr, uint32_t(0)); }); set(self, NM(3729), t277892, SITE(185270)); t277892; });
(void)({ const bool t277893 = false; set(self, NM(446), Value(t277893), SITE(185271)); t277893; });
(void)({ const double t277894 = 0.0; set(self, NM(3185), Value(t277894), SITE(185272)); t277894; });
(void)({ const Value t277908 = (fed_114146 ? ({ const Value t277895 = get(self, NM(2589), SITE(185273)); ({ const Value t277896[] = {Value(function(w19994, "", 1, {}, 2))}; invoke(t277895, NM(16), SITE(185274), t277896, uint32_t(1)); }); }) : ({ Value t277905 = ({ const Value t277897 = get(self, NM(2589), SITE(185275)); ({ const Value t277898[] = {Value(function(w19995, "", 1, {}, 2))}; invoke(t277897, NM(16), SITE(185276), t277898, uint32_t(1)); }); }); Value t277906 = ({ const Value t277902 = ({ const Value t277901 = get(get(o_114141, NM(1137), SITE(185277)), NM(1223), SITE(185278)); truthy(t277901) ? t277901 : ({ const Value t277899[] = {({ const Value t277900[] = {get(get(o_114141, NM(1137), SITE(185279)), NM(495), SITE(185280))}; call(G.bodyOf_127, undefined, t277900, uint32_t(1)); })}; call(G.worn_383, undefined, t277899, uint32_t(1)); }); }); truthy(t277902) ? t277902 : element(G.PLAIN2_376, 13.0); }); Value t277907 = get(self, NM(61), SITE(185281)); f5530(t277905, t277906, t277907, (truthy(L5_114145) ? ({ const Value t277903 = get(o_114141, NM(200), SITE(185282)); ({ const Value t277904[] = {Value(function(w19996, "", 1, {}, 2))}; invoke(t277903, NM(16), SITE(185283), t277904, uint32_t(1)); }); }) : null)); })); set(self, NM(984), t277908, SITE(185284)); t277908; });
(void)({ const Value t277909 = made(SHAPE(2787), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t277909, SITE(185285)); t277909; });
Value wears2_114156 = Value(function(w19997, "wears2", 1, {self}, 2)); Value row9_114157 = Value(function(w19998, "row9", 1, {wears2_114156, self}, 2));
(void)({ const Value t277912 = made(SHAPE(2788), {TX(2396), Value(false), Value(0.0), Value(0.0), Value((slot_114152 + 1.0)), of4_114150, get(X_114144, NM(85), SITE(185286)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2789), {Value(0.0), Value(1.0), Value(999.0), Value(1.0), Value(0.0), Value(false)}), G.NONE10_5644, ({ const Value t277910 = get(self, NM(3900), SITE(185287)); ({ const Value t277911[] = {row9_114157}; invoke(t277910, NM(16), SITE(185288), t277911, uint32_t(1)); }); }), get(get(self, NM(1186), SITE(185289)), NM(117), SITE(185290)), null}); set(self, NM(219), t277912, SITE(185291)); t277912; });
(void)({ const Value t277913 = made(SHAPE(2790), {G.NONE10_5644, Value(0.0), Value(0.0)}); set(self, NM(60), t277913, SITE(185292)); t277913; });
(void)({ const Value t277914 = made(SHAPE(2790), {G.NONE10_5644, Value(0.0), Value(0.0)}); set(self, NM(129), t277914, SITE(185293)); t277914; });
(void)({ const Value t277915 = Value(function(w19999, "", 5, {self}, 2)); set(self, NM(4294), t277915, SITE(185294)); t277915; });
(void)({ const Value t277916 = self; invoke(t277916, NM(1694), SITE(185295), nullptr, uint32_t(0)); });
return self;
}
// function 170089
Value w19993(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114155 = c.fn->held_()[0]; const double longest2_114153 = num(c.fn->held_()[1]);  Value b_114167 = c[0]; Value k_114168 = c[1]; 
return ({ const Value t277922 = self; ({ const Value t277923[] = {b_114167, element(taken2_114155, k_114168), Value(longest2_114153)}; invoke(t277922, NM(875), SITE(185301), t277923, uint32_t(3)); }); });
}
// swap4 170170
Value f20004(Value l_114195, Value b_114191, Value n3_114193) { 
Value k_114196 = ({ const Value t278000 = l_114195; ({ const Value t278001[] = {b_114191}; invoke(t278000, NM(229), SITE(185440), t278001, uint32_t(1)); }); });
if (less(k_114196, Value(0.0), 3)) {
(void)({ const Value t278002 = n3_114193; put(l_114195, k_114196, t278002); t278002; });
}
return undefined;
}
// log 171168
Value w20064(const Call& c) { (void)c;     Value x_114358 = c[0]; Value k_114359 = c[1]; 
return (equal(k_114359, TX(1679)) ? TX(15033) : TX(15034));
}
// act 171455
Value w20153(const Call& c) { (void)c;     Value x_114437 = c[0]; 
(void)({ const double t278491 = 1.0; set(get(x_114437, NM(116), SITE(186076)), NM(2216), Value(t278491), SITE(186077)); t278491; });
return undefined;
}
// log 171779
Value w20242(const Call& c) { (void)c;     Value x_114527 = c[0]; Value k_114528 = c[1]; Value was_114529 = c[2]; 
return (truthy(was_114529) ? TX(15736) : TX(15737));
}
// ok 172213
Value w20323(const Call& c) { (void)c;     Value q2_114605 = c[0]; 
return Value((!truthy(get(q2_114605, NM(143), SITE(186357))) && less(get(get(q2_114605, NM(997), SITE(186358)), NM(126), SITE(186359)), Value(3.0), 3)));
}
// function 172821
Value w20411(const Call& c) { (void)c;     Value l_114774 = c[0]; 
return get(l_114774, NM(2090), SITE(186516));
}
// function 172840
Value w20419(const Call& c) { (void)c;   const Value dist_114793 = c.fn->held_()[0];  Value l2_114799 = c[0]; 
return Value(equal(get(l2_114799, NM(550), SITE(186548)), dist_114793));
}
// beats 172906
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114820 = c[0]; Value x_114821 = c[1]; Value y_114822 = c[2]; Value bracket_114823 = c[3]; 
return (truthy(get(({ const Value t278973[] = {({ const Value t278974[] = {s2_114820, x_114821, Value(2.0), made(SHAPE(2815), {bracket_114823})}; call(G.theirRun_8252, undefined, t278974, uint32_t(4)); }), ({ const Value t278975[] = {s2_114820, y_114822, Value(2.0), made(SHAPE(2815), {bracket_114823})}; call(G.theirRun_8252, undefined, t278975, uint32_t(4)); }), made(SHAPE(2815), {bracket_114823})}; call(G.decide_8251, undefined, t278973, uint32_t(3)); }), NM(154), SITE(186578))) ? x_114821 : y_114822);
}
// feelAt 172955
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114848 = c[0]; 
return ({ const Value t279025 = G.FEEL2_5838; ({ const Value t279026[] = {Value(function(w20448, "", 1, {car3_114848}, 2))}; invoke(t279025, NM(4313), SITE(186604), t279026, uint32_t(1)); }); });
}
// title 173401
Value w20547(const Call& c) { (void)c;     Value r4_114966 = c[0]; 
return glue({get(r4_114966, NM(126), SITE(186784)), TX(15982)});
}
// text 173405
Value w20564(const Call& c) { (void)c;      
return TX(15992);
}
// function 173560
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value x_115022 = c[0]; 
return Value(equal(get(({ Value t279370 = G.FAULTS_5740; element(t279370, get(x_115022, NM(116), SITE(186881))); }), NM(1869), SITE(186882)), TX(2385)));
}
// trial 174233
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115255 = c[0]; 
Value e_115256 = get(s2_115255, NM(2240), SITE(187646));
(void)({ const Value t280411[] = {({ const Value t280413 = ({ const Value t280412 = e_115256; !truthy(t280412) ? t280412 : Value(equal(get(e_115256, NM(1912), SITE(187647)), TX(3637))); }); !truthy(t280413) ? t280413 : Value(less(get(e_115256, NM(2326), SITE(187648)), Value(0.0), 1)); }), TX(16198)}; call(G.need2_5894, undefined, t280411, uint32_t(2)); });
(void)({ const Value t280414 = TX(3656); set(e_115256, NM(1221), t280414, SITE(187649)); t280414; });
(void)({ const Value t280415 = TX(965); set(e_115256, NM(1912), t280415, SITE(187650)); t280415; });
return undefined;
}
// function 175682
Value w20899(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115701 = c.fn->held_()[0];  Value c2_115702 = c[0]; 
return made(SHAPE(2899), {get(element(G.CLASSES_5754, c2_115702), NM(91), SITE(189388)), ({ const Value t282121 = ({ const Value t282119 = f5779(s2_115701, c2_115702); ({ const Value t282120[] = {Value(0.0), Value(10.0)}; invoke(t282119, NM(74), SITE(189389), t282120, uint32_t(2)); }); }); ({ const Value t282122[] = {Value(function(w20900, "", 2, {}, 2))}; invoke(t282121, NM(16), SITE(189390), t282122, uint32_t(1)); }); })});
}
// lies2 177434
Value w21176(const Call& c) { (void)c;     Value t_116301 = c[0]; Value who3_116302 = c[1]; Value x_116303 = c[2]; Value d_116304 = c[3]; Value t283668 = c[4]; if (t283668.undef()) t283668 = Value(object()); Value o_116305 = t283668; 
return ({ Obj* t283669 = object(7); t283669->put(NM(425), who3_116302); t283669->put(NM(7), x_116303); t283669->put(NM(370), d_116304); t283669->put(NM(361), TX(16807)); t283669->put(NM(174), t_116301); t283669->put(NM(176), Value(1.0)); copyInto(t283669, o_116305); Value{t283669}; });
}
// kettle 177657
Value w21190(const Call& c) { (void)c;     Value p_116344 = c[0]; Value t_116345 = c[1]; Value boil_116346 = c[2]; 
double j_116347 = (truthy(boil_116346) ? (std::sin((num(t_116345) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t283806 = p_116344; ({ const Value t283807[] = {Value(j_116347), Value(0.0), Value(function(w21191, "", 1, {}, 2))}; invoke(t283806, NM(664), SITE(191223), t283807, uint32_t(3)); }); });
{ double n3_116349 = 0.0;
for (; ({ double t283809 = n3_116349; (t283809 < (truthy(boil_116346) ? 5.0 : 2.0)); }); (n3_116349 = (n3_116349 + 1.0))) {
{
Value u_116350 = ({ double t283810 = (truthy(boil_116346) ? 0.9 : 0.28); double t283811 = n3_116349; f417(t_116345, t283810, t283811, Value((truthy(boil_116346) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t283812 = p_116344; ({ const Value t283813[] = {Value(({ double t283815 = (0.3 + (num(u_116350) * (truthy(boil_116346) ? 0.3 : 0.06))); (t283815 + (0.02 * std::sin(({ double t283814 = (num(t_116345) * 2.0); (t283814 + n3_116349); })))); })), Value((0.16 + (num(u_116350) * 0.42))), Value((0.025 + (num(u_116350) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t283816 = (truthy(boil_116346) ? 0.5 : 0.22); (t283816 * std::sin((num(u_116350) * M_PI))); }))}; invoke(t283812, NM(524), SITE(191224), t283813, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 177706
Value w21197(const Call& c) { (void)c;     Value p2_116367 = c[0]; 
(void)({ const Value t283887 = p2_116367; ({ const Value t283888[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16848)}; invoke(t283887, NM(61), SITE(191254), t283888, uint32_t(5)); }); });
(void)({ const Value t283889 = p2_116367; ({ const Value t283890[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4144), Value(0.006)}; invoke(t283889, NM(117), SITE(191255), t283890, uint32_t(3)); }); });
(void)({ const Value t283891 = p2_116367; ({ const Value t283892[] = {TX(16849), Value(0.0), Value(0.015), Value(0.05), TX(4604)}; invoke(t283891, NM(174), SITE(191256), t283892, uint32_t(5)); }); });
(void)({ const Value t283893 = p2_116367; ({ const Value t283894[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4604)}; invoke(t283893, NM(174), SITE(191257), t283894, uint32_t(5)); }); });
return undefined;
}
// bl 178192
Value f21246(Value q2_116505, double a2_116499, double R6_116500, Value p_116502) { Globals& G = *now_; 
double u_116506 = std::cos(num(add(Value(a2_116499), q2_116505))); double v_116507 = std::sin(num(add(Value(a2_116499), q2_116505))); double y_116508 = (v_116507 * 0.05); double e_116509 = (u_116506 * R6_116500); double th2_116510 = (0.035 + (0.03 * std::fabs(v_116507)));
(void)({ const Value t284253 = p_116502; ({ const Value t284254[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_116509 * 0.3)), Value(((y_116508 * 0.3) + (th2_116510 * 1.25)))}), listed({Value((e_116509 * 0.8)), Value(((y_116508 * 0.8) + th2_116510))}), listed({Value(e_116509), Value((y_116508 + (th2_116510 * 0.4)))}), listed({Value(e_116509), Value((y_116508 - (th2_116510 * 0.4)))}), listed({Value((e_116509 * 0.8)), Value(((y_116508 * 0.8) - th2_116510))}), listed({Value((e_116509 * 0.3)), Value(((y_116508 * 0.3) - (th2_116510 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_116507 > 0.0) ? TX(16910) : TX(16911))}; invoke(t284253, NM(124), SITE(191508), t284254, uint32_t(2)); }); });
(void)({ const Value t284255 = p_116502; ({ const Value t284256[] = {listed({listed({Value((e_116509 * 0.12)), Value((y_116508 * 0.1))}), listed({Value((e_116509 * 0.78)), Value((y_116508 * 0.78))})}), TX(16912), Value(0.008)}; invoke(t284255, NM(117), SITE(191509), t284256, uint32_t(3)); }); });
(void)({ const Value t284257 = p_116502; ({ const Value t284258[] = {listed({listed({Value((e_116509 * 0.86)), Value(((y_116508 * 0.86) + (th2_116510 * 0.8)))}), listed({Value(e_116509), Value((y_116508 + (th2_116510 * 0.4)))}), listed({Value(e_116509), Value((y_116508 - (th2_116510 * 0.4)))}), listed({Value((e_116509 * 0.86)), Value(((y_116508 * 0.86) - (th2_116510 * 0.8)))})}), G.BRASS_6067}; invoke(t284257, NM(124), SITE(191510), t284258, uint32_t(2)); }); });
return undefined;
}
// lidAt 178259
Value w21261(const Call& c) { (void)c;     Value shop2_116554 = c[0]; Value x_116555 = c[1]; 
Value L5_116556 = get(get(get(shop2_116554, NM(1137), SITE(191592)), NM(1245), SITE(191593)), NM(1067), SITE(191594)); Value q2_116557 = ({ const Value t284354 = L5_116556; !truthy(t284354) ? t284354 : (truthy(get(get(shop2_116554, NM(703), SITE(191597)), NM(148), SITE(191598))) ? get(L5_116556, NM(408), SITE(191595)) : get(L5_116556, NM(164), SITE(191596))); });
Value y_116558 = Value(0.0); double r4_116559 = 0.0;
if (truthy(q2_116557)) {
{ double n3_116560 = 1.0;
for (; ({ double t284356 = n3_116560; less(Value(t284356), lengthOf(q2_116557, SITE(191599)), 0); }); (n3_116560 = (n3_116560 + 1.0))) {
{
const Value t284357 = listOf(element(q2_116557, (n3_116560 - 1.0))); Value a2_116561 = element(t284357, 0.0); Value b_116562 = element(t284357, 1.0); const Value t284358 = listOf(element(q2_116557, n3_116560)); Value c2_116563 = element(t284358, 0.0); Value d_116564 = element(t284358, 1.0);
if ((((std::fabs((num(c2_116563) - num(a2_116561))) > 0.01) && less(x_116555, Value(Jmin(num(a2_116561), num(c2_116563))), 3)) && less(x_116555, Value(Jmax(num(a2_116561), num(c2_116563))), 2))) {
{
Value v_116565 = add(b_116562, Value(({ double t284360 = ({ double t284359 = (num(d_116564) - num(b_116562)); (t284359 * (num(x_116555) - num(a2_116561))); }); (t284360 / (num(c2_116563) - num(a2_116561))); })));
if (less(v_116565, y_116558, 1)) {
{
(void)(y_116558 = v_116565);
(void)(r4_116559 = std::atan(({ double t284361 = (num(d_116564) - num(b_116562)); (t284361 / (num(c2_116563) - num(a2_116561))); })));
}
}
}
}
}
} }
}
return (less(y_116558, Value(0.3), 1) ? listed({y_116558, Value(r4_116559)}) : null);
}
// function 178381
Value w21274(const Call& c) { Globals& G = *now_; (void)c;   const Value y_116603 = c.fn->held_()[0]; const Value H7_116605 = c.fn->held_()[1]; const Value i_116602 = c.fn->held_()[2]; const Value G22_116601 = c.fn->held_()[3]; const Value x_116604 = c.fn->held_()[4]; const Value t_116606 = c.fn->held_()[5]; const Value pull2_116607 = c.fn->held_()[6]; const Value d_116609 = c.fn->held_()[7]; const Value s2_116608 = c.fn->held_()[8];  Value p_116610 = c[0]; 
Value h4_116611 = add(add(y_116603, H7_116605), Value(0.3)); const Value t284447 = listOf(({ const Value t284445[] = {({ const Value t284446 = i_116602; !t284446.none() ? t284446 : get(G22_116601, NM(495), SITE(191686)); })}; call(G.engineSize_2425, undefined, t284445, uint32_t(1)); })); Value W9_116612 = element(t284447, 0.0);
(void)({ const Value t284448 = p_116610; ({ const Value t284449[] = {x_116604, Value(G.BEAM2_6064), Value(function(w21275, "", 1, {i_116602, h4_116611, t_116606, pull2_116607, d_116609}, 2))}; invoke(t284448, NM(664), SITE(191687), t284449, uint32_t(3)); }); });
if (equal(i_116602, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t284450(listed({Value((-1.0)), Value(1.0)})); t284450.next();) { Value q2_116614 = t284450.now();
(void)({ const Value t284451[] = {p_116610, listed({x_116604, Value((num(h4_116611) - 0.02))}), listed({add(x_116604, Value(((num(q2_116614) * num(W9_116612)) * 0.28))), Value((num(add(y_116603, H7_116605)) - 0.02))})}; call(G.chain2_2432, undefined, t284451, uint32_t(3)); });
}
(void)({ const Value t284452 = p_116610; ({ const Value t284453[] = {x_116604, y_116603, Value(function(w21276, "", 1, {i_116602, s2_116608}, 2)), ({ const Value t284454 = get(s2_116608, NM(2436), SITE(191688)); truthy(t284454) ? t284454 : Value(0.0); })}; invoke(t284452, NM(664), SITE(191689), t284453, uint32_t(4)); }); });
return undefined;
}
// lift5 179150
Value w21412(const Call& c) { (void)c;      
return undefined;
}
// function 179707
Value w21455(const Call& c) { (void)c;   const Value d_116938 = c.fn->held_()[0];  Value q2_116943 = c[0]; 
return Value(double(i32((num(q2_116943) * (0.2 + (0.8 * num(d_116938))))) | i32(0.0)));
}
// function 180119
Value w21553(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 180134
Value w21562(const Call& c) { (void)c;      
return undefined;
}
// function 180361
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117241 = c[0]; 
return ({ const Value t286367[] = {p3_117241, Value(0.56)}; call(G.sack_2488, undefined, t286367, uint32_t(2)); });
}
// function 180650
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117415 = c[0]; 
(void)({ const Value t286802 = p2_117415; ({ const Value t286803[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4700), G.INK14_6192, Value(0.004)}; invoke(t286802, NM(61), SITE(193294), t286803, uint32_t(7)); }); });
return undefined;
}
// eased 181033
Value w21681(const Call& c) { (void)c;     Value d_117526 = c[0]; 
return Value((equal(get(d_117526, NM(152), SITE(193412)), TX(766)) || equal(get(d_117526, NM(152), SITE(193413)), TX(4699))));
}
// nuts 181452
Value w21696(const Call& c) { Globals& G = *now_; (void)c;     Value p_117576 = c[0]; Value x_117577 = c[1]; Value y_117578 = c[2]; Value t_117579 = c[3]; Value t287087 = c[4]; if (t287087.undef()) t287087 = Value(0.054); Value r4_117580 = t287087; Value one11_117581 = c[5]; 
if (truthy(one11_117581)) {
{
if (less(t_117579, Value(0.8), 0)) {
(void)({ const Value t287088 = p_117576; ({ const Value t287089[] = {x_117577, y_117578, Value(0.02), TX(4068), Value(0.8)}; invoke(t287088, NM(171), SITE(193465), t287089, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_117582 = 0.0;
for (; (n3_117582 < 5.0); (n3_117582 = (n3_117582 + 1.0))) {
if (less(t_117579, Value(({ double t287091 = (n3_117582 + 1.0); (t287091 * G.NUT_6253); })), 0)) {
{
double a2_117583 = ((({ double t287092 = n3_117582; (t287092 * num(G.TAU78_6250)); }) / 5.0) + 0.3);
(void)({ const Value t287093 = p_117576; ({ const Value t287094[] = {add(x_117577, Value((std::cos(a2_117583) * num(r4_117580)))), add(y_117578, Value((std::sin(a2_117583) * num(r4_117580)))), Value(0.012), TX(4068), Value(0.6)}; invoke(t287093, NM(171), SITE(193466), t287094, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// onlooker 181822
Value w21702(const Call& c) { (void)c;     Value t_117609 = c[0]; Value c2_117610 = c[1]; Value d_117611 = c[2]; Value t287117 = c[3]; if (t287117.undef()) t287117 = Value(({ Value t287118 = get(get(c2_117610, NM(703), SITE(193493)), NM(186), SITE(193494)); (num(t287118) - (num(d_117611) * 0.9)); })); Value x_117612 = t287117; 
return ({ Value t287119 = (equal(get(c2_117610, NM(425), SITE(193495)), TX(3160)) ? TX(1399) : TX(3636)); Value t287120 = (less(t_117609, Value(7.1), 0) ? listed({listed({Value(0.0), x_117612, TX(1396)})}) : listed({listed({Value(7.1), x_117612, TX(1396)}), listed({Value(8.9), x_117612, TX(500), Value(object())}), listed({Value(9.6), Value((num(x_117612) - (num(d_117611) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_117612) - (num(d_117611) * 0.6))), TX(1428)})})); f6104(t_117609, t287119, t287120, made(SHAPE(1027), {d_117611, Value(1.0)})); });
}
// function 181826
Value w21704(const Call& c) { Globals& G = *now_; (void)c;     Value t_117614 = c[0]; 
return Value((num(t_117614) - G.HALF9_6266));
}
// function 183465
Value w21954(const Call& c) { (void)c;   const Value q2_118264 = c.fn->held_()[0]; const Value now4_118261 = c.fn->held_()[1];   
return Value(({ Value t289098 = element(q2_118264, 0.0); (num(t289098) - num(call(now4_118261, undefined, nullptr, uint32_t(0)))); }));
}
// at 183962
Value w22055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118555 = c[0]; 
return (truthy(({ const Value t290085 = ({ const Value t290084 = who3_118555; !truthy(t290084) ? t290084 : Value(!equal(who3_118555, TX(3154))); }); !truthy(t290085) ? t290085 : element(G.ROOM15_6322, who3_118555); })) ? who3_118555 : (truthy(({ const Value t290083 = get(G.ROOM15_6322, NM(715), SITE(196248)); !truthy(t290083) ? t290083 : Value((equal(who3_118555, TX(3154)) || equal(get(self, NM(673), SITE(196249)), TX(3159)))); })) ? TX(3335) : get(self, NM(673), SITE(196247))));
}
// function 184507
Value w22147(const Call& c) { (void)c;     Value p3_118791 = c[0]; 
(void)({ const Value t290579 = p3_118791; ({ const Value t290580[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(652), Value(0.022)}; invoke(t290579, NM(570), SITE(196676), t290580, uint32_t(3)); }); });
(void)({ const Value t290581 = p3_118791; ({ const Value t290582[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4161), Value(0.0)}; invoke(t290581, NM(124), SITE(196677), t290582, uint32_t(3)); }); });
return undefined;
}
// box 184907
Value w22216(const Call& c) { (void)c;     Value v_118981 = c[0]; 
return listed({Value((((-num(v_118981)) / 2.0) - 0.4)), Value(((num(v_118981) / 2.0) + 0.4))});
}
// over 185171
Value w22242(const Call& c) { Globals& G = *now_; (void)c;     Value p_119130 = c[0]; Value c2_119131 = c[1]; 
Value L5_119132 = ({ const Value t291412 = G.barn_6426; ({ const Value t291413[] = {c2_119131}; invoke(t291412, NM(189), SITE(197190), t291413, uint32_t(1)); }); }); const Value t291414 = c2_119131; needObject(t291414); Value t_119133 = get(t291414, NM(174), SITE(197191)); Value T6_119134 = get(t291414, NM(790), SITE(197192));
(void)({ const Value t291415 = p_119130; ({ const Value t291416[] = {listed({listed({Value(0.7), Value(G.DH2_6420)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t291415, NM(570), SITE(197193), t291416, uint32_t(3)); }); });
(void)({ const Value t291417 = p_119130; ({ const Value t291418[] = {TX(17493), TX(17494)}; invoke(t291417, NM(550), SITE(197194), t291418, uint32_t(2)); }); });
(void)({ const Value t291419 = p_119130; ({ const Value t291420[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119132, Value(0.5), 1) ? TX(17495) : TX(17496)), Value(0.0)}; invoke(t291419, NM(171), SITE(197195), t291420, uint32_t(5)); }); });
if (less(L5_119132, Value(0.02), 1)) {
{
(void)({ const Value t291421 = p_119130; ({ const Value t291422[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6398, Value((0.6 * num(L5_119132)))}; invoke(t291421, NM(524), SITE(197196), t291422, uint32_t(5)); }); });
(void)({ const Value t291423 = p_119130; ({ const Value t291424[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6398, Value((0.12 * num(L5_119132)))}; invoke(t291423, NM(524), SITE(197197), t291424, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119131, NM(220), SITE(197198)))) {
{
(void)({ const Value t291425 = p_119130; ({ const Value t291426[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6399, Value(0.75)}; invoke(t291425, NM(524), SITE(197199), t291426, uint32_t(5)); }); });
(void)({ const Value t291427 = p_119130; ({ const Value t291428[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6399, Value(0.22), Value(0.5)}; invoke(t291427, NM(524), SITE(197200), t291428, uint32_t(6)); }); });
(void)({ const Value t291429 = p_119130; ({ const Value t291430[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t291429, NM(524), SITE(197201), t291430, uint32_t(5)); }); });
}
}
double dust2_119136 = ((num(t_119133) - G.PULL_6414) - 0.2);
if (((dust2_119136 > 0.0) && (dust2_119136 < 4.0))) {
{ double n3_119143 = 0.0;
for (; (n3_119143 < 16.0); (n3_119143 = (n3_119143 + 1.0))) {
{
double b_119144 = (n3_119143 * 0.07); double a2_119145 = (dust2_119136 - b_119144); double l_119146 = (1.6 + (num(({ const Value t291432[] = {Value(5.0), Value(n3_119143)}; call(G.hash_268, undefined, t291432, uint32_t(2)); })) * 1.2));
if (((a2_119145 <= 0.0) || (a2_119145 > l_119146))) {
continue;
}
double q2_119147 = (a2_119145 / l_119146); double X_119148 = ((2.9 - (n3_119143 * 0.24)) - (a2_119145 * 0.22)); double Y_119149 = ((1.25 - (0.4 * num(({ const Value t291433[] = {Value(6.0), Value(n3_119143)}; call(G.hash_268, undefined, t291433, uint32_t(2)); })))) + (0.22 * a2_119145));
(void)({ const Value t291434[] = {p_119130, Value(X_119148), Value(Y_119149), Value((0.12 + (0.3 * std::sqrt(q2_119147)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119147)) * Jmin(1.0, (a2_119145 * 6.0)))), Value(n3_119143)}; call(G.smoke4_6403, undefined, t291434, uint32_t(7)); });
}
} }
}
Value ex_119137 = ({ const Value t291436 = element(get(({ Value t291435 = G.ART2_708; element(t291435, get(get(get(c2_119131, NM(550), SITE(197202)), NM(2267), SITE(197203)), NM(495), SITE(197204))); }), NM(313), SITE(197205)), 0.0); truthy(t291436) ? t291436 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t291437 = G.TRY2_6416; ({ const Value t291438[] = {Value(function(w22246, "", 2, {t_119133, ex_119137, p_119130}, 2))}; invoke(t291437, NM(21), SITE(197206), t291438, uint32_t(1)); }); });
Value r4_119139 = get(c2_119131, NM(4427), SITE(197207));
if (!looseEqual(r4_119139, null)) {
{
{ double n3_119167 = 0.0;
for (; (n3_119167 < 26.0); (n3_119167 = (n3_119167 + 1.0))) {
(void)({ Value t291441 = add(r4_119139, Value((n3_119167 * 0.028))); double t291442 = (n3_119167 + 40.0); Value t291443 = (truthy(Jmod(n3_119167, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22244(t291441, t291442, 1.25, t291443, 0.8, add(Value(3.6), ({ const Value t291440[] = {Value(3.0), Value(n3_119167)}; call(G.hash_268, undefined, t291440, uint32_t(2)); })), t_119133, ex_119137, p_119130); });
} }
{ double n3_119168 = 0.0;
for (; (n3_119168 < 30.0); (n3_119168 = (n3_119168 + 1.0))) {
(void)({ Value t291447 = ({ Value t291445 = add(r4_119139, Value(0.35)); add(t291445, Value((n3_119168 * 0.085))); }); double t291448 = (n3_119168 + 80.0); Value t291449 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22244(t291447, t291448, 1.5, t291449, 0.5, Value((4.2 + (1.4 * num(({ const Value t291446[] = {Value(4.0), Value(n3_119168)}; call(G.hash_268, undefined, t291446, uint32_t(2)); }))))), t_119133, ex_119137, p_119130); });
} }
}
}
if (truthy(({ const Value t291451 = get(c2_119131, NM(617), SITE(197208)); !truthy(t291451) ? t291451 : Value(less(({ const Value t291450 = get(c2_119131, NM(2364), SITE(197209)); truthy(t291450) ? t291450 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119169 = 0.0;
for (; (n3_119169 < 9.0); (n3_119169 = (n3_119169 + 1.0))) {
{
const Value t291453 = listOf(f418(T6_119134, Value(0.42), Value(n3_119169), Value(3.0))); Value q2_119170 = element(t291453, 0.0); Value f3_119171 = element(t291453, 1.0); double X_119172 = ({ double t291454 = (num(get(ex_119137, NM(7), SITE(197210))) - 0.05); (t291454 - (1.1 * Jpow(num(q2_119170), 0.7))); }); Value Y_119173 = ({ Value t291457 = ({ Value t291455 = get(ex_119137, NM(8), SITE(197211)); add(t291455, Value((0.35 * num(q2_119170)))); }); add(t291457, Value((0.06 * (num(({ const Value t291456[] = {Value(1.0)}; call(f3_119171, undefined, t291456, uint32_t(1)); })) - 0.5)))); }); double g_119174 = f22243(X_119172, Y_119173);
(void)({ const Value t291458[] = {p_119130, Value(X_119172), Y_119173, Value((0.04 + (0.2 * num(q2_119170)))), ({ const Value t291459 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t291460[] = {Value(function(w22247, "", 1, {Value(g_119174)}, 2))}; invoke(t291459, NM(16), SITE(197212), t291460, uint32_t(1)); }); }), Value(({ double t291463 = ({ double t291462 = (0.2 * (1.0 - num(q2_119170))); (t291462 * Jmin(1.0, ((num(({ const Value t291461 = get(c2_119131, NM(2364), SITE(197213)); truthy(t291461) ? t291461 : Value(0.0); })) - 2.0) / 2.0))); }); (t291463 * Jmin(1.0, (num(q2_119170) * 8.0))); })), Value(n3_119169)}; call(G.smoke4_6403, undefined, t291458, uint32_t(7)); });
}
} }
}
double say6_119140 = ((num(t_119133) - G.START5_6417) - 3.2);
if (((say6_119140 > 0.0) && (say6_119140 < 4.4))) {
(void)({ const Value t291464[] = {p_119130, Value(1.36), Value(1.62), Value(function(w22248, "", 1, {Value(say6_119140), c2_119131}, 2))}; call(G.px2_6400, undefined, t291464, uint32_t(4)); });
}
return undefined;
}
// base 185404
Value w22280(const Call& c) { Globals& G = *now_; (void)c;     Value p_119286 = c[0]; Value b_119287 = c[1]; 
Value R6_119288 = ({ const Value t291810[] = {Value(59.0)}; call(G.rng7_6394, undefined, t291810, uint32_t(1)); });
(void)({ const Value t291811[] = {p_119286, b_119287}; call(G.sky_6405, undefined, t291811, uint32_t(2)); });

(void)f22281((-9.9), 5.3, 6.4, TX(17554), TX(17555), TX(17073), p_119286);
(void)f22281(4.6, 5.6, 5.9, TX(17556), TX(17557), TX(17558), p_119286);
(void)({ const Value t291812 = p_119286; ({ const Value t291813[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17559), Value(0.0)}; invoke(t291812, NM(61), SITE(197436), t291813, uint32_t(6)); }); });
{ double y_119299 = 0.1; double i_119300 = 0.0;
for (; (y_119299 < 7.6); (void)(y_119299 = (y_119299 + 0.42)), (i_119300 = (i_119300 + 1.0))) {
{
(void)({ const Value t291815 = p_119286; ({ const Value t291816[] = {listed({listed({Value((-4.6)), Value(y_119299)}), listed({Value(4.6), Value(y_119299)})}), TX(17560), Value(0.018)}; invoke(t291815, NM(117), SITE(197437), t291816, uint32_t(3)); }); });
{ double a2_119301 = ((-4.6) + (double(i32(i_119300) & i32(1.0)) * 0.5));
for (; (a2_119301 < 4.6); (void)(a2_119301 = (a2_119301 + 1.0))) {
{
(void)({ const Value t291818 = p_119286; ({ const Value t291819[] = {listed({listed({Value(a2_119301), Value(y_119299)}), listed({Value(a2_119301), Value((y_119299 + 0.42))})}), TX(17561), Value(0.014)}; invoke(t291818, NM(117), SITE(197438), t291819, uint32_t(3)); }); });
if (less(call(R6_119288, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t291820 = p_119286; ({ const Value t291821[] = {Value(a2_119301), Value(y_119299), Value(1.0), Value(0.42), (less(call(R6_119288, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17562) : TX(952)), Value(0.0)}; invoke(t291820, NM(61), SITE(197439), t291821, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t291822 = p_119286; ({ const Value t291823[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17563)}; invoke(t291822, NM(61), SITE(197440), t291823, uint32_t(5)); }); });
(void)({ const Value t291824 = p_119286; ({ const Value t291825[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17564)}; invoke(t291824, NM(61), SITE(197441), t291825, uint32_t(5)); }); });
(void)({ const Value t291826 = p_119286; ({ const Value t291827[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17564)}; invoke(t291826, NM(61), SITE(197442), t291827, uint32_t(5)); }); });
for (Walk t291828(listed({Value((-3.75)), Value(2.35)})); t291828.next();) { Value a2_119302 = t291828.now();
{
(void)({ const Value t291829 = p_119286; ({ const Value t291830[] = {Value((num(a2_119302) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17564)}; invoke(t291829, NM(61), SITE(197443), t291830, uint32_t(5)); }); });
(void)({ const Value t291831 = p_119286; ({ const Value t291832[] = {a2_119302, Value(1.08), Value(1.4), Value(1.6), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291831, NM(61), SITE(197444), t291832, uint32_t(8)); }); });
{ double q2_119303 = 0.2;
for (; (q2_119303 < 1.4); (void)(q2_119303 = (q2_119303 + 0.2))) {
(void)({ const Value t291834 = p_119286; ({ const Value t291835[] = {listed({listed({add(a2_119302, Value(q2_119303)), Value(1.08)}), listed({add(a2_119302, Value(q2_119303)), Value(2.68)})}), TX(17566), Value(0.035)}; invoke(t291834, NM(117), SITE(197445), t291835, uint32_t(3)); }); });
} }
(void)({ const Value t291836 = p_119286; ({ const Value t291837[] = {listed({listed({a2_119302, Value(1.9)}), listed({add(a2_119302, Value(1.4)), Value(1.9)})}), TX(17566), Value(0.035)}; invoke(t291836, NM(117), SITE(197446), t291837, uint32_t(3)); }); });
}
}
for (Walk t291838(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t291838.next();) { Value a2_119304 = t291838.now();
{
(void)({ const Value t291839 = p_119286; ({ const Value t291840[] = {Value((num(a2_119304) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17564)}; invoke(t291839, NM(61), SITE(197447), t291840, uint32_t(5)); }); });
(void)({ const Value t291841 = p_119286; ({ const Value t291842[] = {a2_119304, Value(4.55), Value(0.88), Value(1.7), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291841, NM(61), SITE(197448), t291842, uint32_t(8)); }); });
(void)({ const Value t291843 = p_119286; ({ const Value t291844[] = {listed({listed({add(a2_119304, Value(0.44)), Value(4.55)}), listed({add(a2_119304, Value(0.44)), Value(6.25)})}), TX(17567), Value(0.04)}; invoke(t291843, NM(117), SITE(197449), t291844, uint32_t(3)); }); });
(void)({ const Value t291845 = p_119286; ({ const Value t291846[] = {listed({listed({a2_119304, Value(5.5)}), listed({add(a2_119304, Value(0.88)), Value(5.5)})}), TX(17567), Value(0.04)}; invoke(t291845, NM(117), SITE(197450), t291846, uint32_t(3)); }); });
}
}
for (Walk t291847(listed({Value((-1.62)), Value(1.18)})); t291847.next();) { Value a2_119305 = t291847.now();
{
(void)({ const Value t291848 = p_119286; ({ const Value t291849[] = {a2_119305, Value(0.3), Value(0.44), Value(2.42), ({ const Value t291850 = p_119286; ({ const Value t291851[] = {a2_119305, Value(0.0), add(a2_119305, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17563)}), listed({Value(0.4), TX(17568)}), listed({Value(1.0), TX(17563)})}; invoke(t291850, NM(127), SITE(197451), t291851, uint32_t(7)); }); })}; invoke(t291848, NM(61), SITE(197452), t291849, uint32_t(5)); }); });
(void)({ const Value t291852 = p_119286; ({ const Value t291853[] = {Value((num(a2_119305) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17569)}; invoke(t291852, NM(61), SITE(197453), t291853, uint32_t(5)); }); });
(void)({ const Value t291854 = p_119286; ({ const Value t291855[] = {Value((num(a2_119305) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17569)}; invoke(t291854, NM(61), SITE(197454), t291855, uint32_t(5)); }); });
}
}
(void)({ const Value t291856 = p_119286; ({ const Value t291857[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17570)}; invoke(t291856, NM(61), SITE(197455), t291857, uint32_t(5)); }); });
for (Walk t291858(listed({Value((-0.98)), Value(0.06)})); t291858.next();) { Value a2_119306 = t291858.now();
{
(void)({ const Value t291859 = p_119286; ({ const Value t291860[] = {a2_119306, Value(0.24), Value(0.92), Value(2.3), TX(17571)}; invoke(t291859, NM(61), SITE(197456), t291860, uint32_t(5)); }); });
for (Walk t291861(listed({Value(0.4), Value(1.2)})); t291861.next();) { Value y_119307 = t291861.now();
(void)({ const Value t291862 = p_119286; ({ const Value t291863[] = {add(a2_119306, Value(0.14)), y_119307, Value(0.64), Value(0.66), TX(17572), TX(17573), Value(0.0), Value(0.014)}; invoke(t291862, NM(61), SITE(197457), t291863, uint32_t(8)); }); });
}
(void)({ const Value t291864 = p_119286; ({ const Value t291865[] = {add(a2_119306, Value((less(a2_119306, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17574)}; invoke(t291864, NM(171), SITE(197458), t291865, uint32_t(4)); }); });
}
}
(void)({ const Value t291866 = p_119286; ({ const Value t291867[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17575)}; invoke(t291866, NM(61), SITE(197459), t291867, uint32_t(5)); }); });
(void)({ const Value t291868 = p_119286; ({ const Value t291869[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17569)}; invoke(t291868, NM(61), SITE(197460), t291869, uint32_t(5)); }); });
(void)({ const Value t291870 = p_119286; ({ const Value t291871[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17576), TX(4161), Value(0.03), Value(0.035)}; invoke(t291870, NM(61), SITE(197461), t291871, uint32_t(8)); }); });
(void)({ const Value t291872 = p_119286; ({ const Value t291873[] = {element(b_119287, 0.0), Value((-0.12)), Value(({ Value t291874 = element(b_119287, 1.0); (num(t291874) - num(element(b_119287, 0.0))); })), Value(0.24), TX(17577), Value(0.0)}; invoke(t291872, NM(61), SITE(197462), t291873, uint32_t(6)); }); });
{ double a2_119308 = std::floor(num(element(b_119287, 0.0)));
for (; ({ double t291876 = a2_119308; less(Value(t291876), element(b_119287, 1.0), 0); }); (void)(a2_119308 = (a2_119308 + 0.8))) {
(void)({ const Value t291877 = p_119286; ({ const Value t291878[] = {listed({listed({Value(a2_119308), Value((-0.12))}), listed({Value((a2_119308 + 0.06)), Value(0.12)})}), TX(17578), Value(0.014)}; invoke(t291877, NM(117), SITE(197463), t291878, uint32_t(3)); }); });
} }
(void)({ const Value t291879 = p_119286; ({ const Value t291880[] = {element(b_119287, 0.0), Value((-0.26)), Value(({ Value t291881 = element(b_119287, 1.0); (num(t291881) - num(element(b_119287, 0.0))); })), Value(0.15), TX(17579), Value(1.0)}; invoke(t291879, NM(61), SITE(197464), t291880, uint32_t(6)); }); });
(void)({ const Value t291882[] = {p_119286, b_119287, Value((-0.26)), TX(17509), TX(17580), R6_119288, Value(16.0)}; call(G.wet6_6406, undefined, t291882, uint32_t(7)); });
(void)({ const Value t291883[] = {p_119286, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6407, undefined, t291883, uint32_t(2)); });
{ double a2_119309 = (std::floor((num(element(b_119287, 0.0)) / 3.0)) * 3.0);
for (; ({ double t291885 = a2_119309; less(Value(t291885), element(b_119287, 1.0), 0); }); (void)(a2_119309 = (a2_119309 + 3.0))) {
(void)({ const Value t291886 = p_119286; ({ const Value t291887[] = {listed({listed({Value(a2_119309), Value((-1.92))}), listed({Value((a2_119309 + 1.5)), Value((-1.92))}), listed({Value((a2_119309 + 1.46)), Value((-2.06))}), listed({Value((a2_119309 - 0.06)), Value((-2.06))})}), TX(17581), Value(0.0)}; invoke(t291886, NM(124), SITE(197465), t291887, uint32_t(3)); }); });
} }
if (less(element(b_119287, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t291888 = p_119286; ({ const Value t291889[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291888, NM(570), SITE(197466), t291889, uint32_t(3)); }); });
(void)({ const Value t291890 = p_119286; ({ const Value t291891[] = {TX(17582), TX(1840)}; invoke(t291890, NM(550), SITE(197467), t291891, uint32_t(2)); }); });
(void)({ const Value t291892 = p_119286; ({ const Value t291893[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17440)}; invoke(t291892, NM(124), SITE(197468), t291893, uint32_t(2)); }); });
}
}
(void)({ const Value t291894 = p_119286; ({ const Value t291895[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291894, NM(570), SITE(197469), t291895, uint32_t(3)); }); });
(void)({ const Value t291896 = p_119286; ({ const Value t291897[] = {TX(17583), TX(1840)}; invoke(t291896, NM(550), SITE(197470), t291897, uint32_t(2)); }); });
(void)({ const Value t291898 = p_119286; ({ const Value t291899[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17440)}; invoke(t291898, NM(124), SITE(197471), t291899, uint32_t(2)); }); });
return undefined;
}
// calendar 186229
Value w22362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293022 = self; needObject(t293022); Value x_119686 = get(t293022, NM(7), SITE(198555)); Value L5_119687 = get(t293022, NM(207), SITE(198556)); Value T6_119688 = get(t293022, NM(790), SITE(198557)); Value c2_119689 = get(L5_119687, NM(438), SITE(198558)); Value k_119690 = get(c2_119689, NM(4), SITE(198559)); Value p_119691 = ({ const Value t293023[] = {x_119686, k_119690}; construct(G.Pen5_6443, t293023, uint32_t(2)); }); Value on14_119692 = (equal(get(self, NM(220), SITE(198561)), TX(3344)) ? get(self, NM(174), SITE(198560)) : Value((-1.0))); double z_119693 = (num(k_119690) * num(get(get(self, NM(1456), SITE(198562)), NM(103), SITE(198563))));
(void)({ const Value t293024 = p_119691; ({ const Value t293025[] = {add(get(c2_119689, NM(7), SITE(198564)), Value(2.0)), add(get(c2_119689, NM(8), SITE(198565)), Value(4.0)), Value(function(w22363, "", 1, {}, 2))}; invoke(t293024, NM(81), SITE(198566), t293025, uint32_t(3)); }); });
(void)({ const Value t293026 = p_119691; ({ const Value t293027[] = {get(c2_119689, NM(7), SITE(198567)), get(c2_119689, NM(8), SITE(198568)), Value(function(w22364, "", 1, {Value(z_119693), on14_119692, T6_119688, self}, 2))}; invoke(t293026, NM(81), SITE(198569), t293027, uint32_t(3)); }); });
return undefined;
}
// function 186262
Value w22366(const Call& c) { Globals& G = *now_; (void)c;   const double l_119702 = num(c.fn->held_()[0]);  Value p3_119716 = c[0]; 
(void)({ const Value t293090 = p3_119716; ({ const Value t293091[] = {Value(0.0), Value((-0.019)), Value((l_119702 - 0.06)), Value(0.038), TX(4447), Value(1.0), Value(0.006), Value(0.005)}; invoke(t293090, NM(61), SITE(198596), t293091, uint32_t(8)); }); });
(void)({ const Value t293092 = p3_119716; ({ const Value t293093[] = {listed({listed({Value((l_119702 - 0.06)), Value((-0.019))}), listed({Value(l_119702), Value(0.0)}), listed({Value((l_119702 - 0.06)), Value(0.019)})}), TX(17660), G.INK18_6445, Value(0.005)}; invoke(t293092, NM(124), SITE(198597), t293093, uint32_t(4)); }); });
(void)({ const Value t293094 = p3_119716; ({ const Value t293095[] = {listed({listed({Value((l_119702 - 0.018)), Value((-0.006))}), listed({Value(l_119702), Value(0.0)}), listed({Value((l_119702 - 0.018)), Value(0.006)})}), TX(17658), Value(0.0)}; invoke(t293094, NM(124), SITE(198598), t293095, uint32_t(3)); }); });
(void)({ const Value t293096 = p3_119716; ({ const Value t293097[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4587), G.INK18_6445, Value(0.0), Value(0.005)}; invoke(t293096, NM(61), SITE(198599), t293097, uint32_t(8)); }); });
return undefined;
}
// over 189412
Value w22828(const Call& c) { (void)c;     Value p_121321 = c[0]; 
(void)({ const Value t297059 = p_121321; ({ const Value t297060[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4785), Value(0.02)}; invoke(t297059, NM(117), SITE(200733), t297060, uint32_t(3)); }); });
(void)({ const Value t297061 = p_121321; ({ const Value t297062[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17828)}; invoke(t297061, NM(124), SITE(200734), t297062, uint32_t(2)); }); });
(void)({ const Value t297063 = p_121321; ({ const Value t297064[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t297063, NM(524), SITE(200735), t297064, uint32_t(5)); }); });
return undefined;
}
// fridge 189473
Value w22843(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297135[] = {Value(0.82), Value(0.04), Value(function(w22844, "", 4, {}, 2)), made(SHAPE(3131), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4713), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6616, undefined, t297135, uint32_t(4)); });
}
// function 190939
Value w23113(const Call& c) { (void)c;     Value p_122116 = c[0]; Value t_122117 = c[1]; Value q3_122118 = c[2]; 
return ({ const Value t299279 = p_122116; ({ const Value t299280[] = {Value(0.9), Value((num(get(q3_122118, NM(542), SITE(201728))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122118, NM(1128), SITE(201729)), TX(3142)) ? 0.06 : 0.35))}; invoke(t299279, NM(524), SITE(201730), t299280, uint32_t(5)); }); });
}
// function 191084
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p_122211 = c[0]; Value w_122212 = c[1]; Value h4_122213 = c[2]; 
(void)({ const Value t299488[] = {p_122211, Value((-0.1)), add(w_122212, Value(0.2)), add(h4_122213, Value(0.2)), TX(17446), Value(0.17)}; call(G.planks3_6549, undefined, t299488, uint32_t(6)); });
(void)({ const Value t299489 = p_122211; ({ const Value t299490[] = {Value((-0.1)), Value((num(h4_122213) * 0.94)), add(w_122212, Value(0.2)), Value(0.2), TX(17834), G.INK22_6573}; invoke(t299489, NM(61), SITE(201822), t299490, uint32_t(6)); }); });
return undefined;
}
// function 191125
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122249 = c[0]; Value w_122250 = c[1]; Value h4_122251 = c[2]; 
(void)({ const Value t299551[] = {p_122249, w_122250, h4_122251, made(SHAPE(3210), {Value(0.4), Value(0.16), listed({TX(18252), TX(18253)})})}; call(G.FAR15_6625, undefined, t299551, uint32_t(4)); });
return undefined;
}
// function 191449
Value w23204(const Call& c) { (void)c;     Value p2_122385 = c[0]; 
return ({ const Value t300050 = get(p2_122385, NM(18), SITE(202329)); ({ const Value t300051[] = {TX(5283)}; invoke(t300050, NM(2582), SITE(202330), t300051, uint32_t(1)); }); });
}
// start 191635
Value w23236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122451 = c[0]; 
Value e_122452 = get(s2_122451, NM(2240), SITE(202564)); Value f3_122453 = ({ const Value t300270 = self; ({ const Value t300271[] = {s2_122451}; invoke(t300270, NM(1558), SITE(202565), t300271, uint32_t(1)); }); });
return made(SHAPE(3219), {get(s2_122451, NM(702), SITE(202566)), get(get(f3_122453, NM(1062), SITE(202567)), NM(2499), SITE(202568)), get(e_122452, NM(80), SITE(202569)), glue({get(e_122452, NM(91), SITE(202570)), TX(2834), ({ const Value t300272[] = {s2_122451}; call(G.dayOf3_5952, undefined, t300272, uint32_t(1)); })}), made(SHAPE(3220), {get(f3_122453, NM(2589), SITE(202571)), get(f3_122453, NM(984), SITE(202572)), get(e_122452, NM(492), SITE(202573)), get(get(f3_122453, NM(1062), SITE(202574)), NM(2010), SITE(202575)), get(get(f3_122453, NM(1062), SITE(202576)), NM(449), SITE(202577)), get(get(f3_122453, NM(1062), SITE(202578)), NM(484), SITE(202579)), get(get(get(f3_122453, NM(1062), SITE(202580)), NM(2499), SITE(202581)), NM(183), SITE(202582))})});
}
// lo 192915
double f23472(Value j_123121, Value pts3_123116) { 
return num(({ const Value t302243 = global(NM(14), SITE(204161)); ({ Arr* t302244 = array(1); spread(t302244, ({ const Value t302245 = pts3_123116; ({ const Value t302246[] = {Value(function(w23473, "", 1, {j_123121}, 2))}; invoke(t302245, NM(16), SITE(204162), t302246, uint32_t(1)); }); })); const Value t302244r = invoke(t302243, NM(134), SITE(204163), t302244->a, uint32_t(t302244->n)); keep(t302244); t302244r; }); }));
}
// function 193091
Value w23557(const Call& c) { (void)c;     Value q2_123318 = c[0]; 
return glue({TX(19080), get(q2_123318, NM(81), SITE(204734)), TX(19081)});
}
// function 193114
Value w23573(const Call& c) { (void)c;     Value a2_123351 = c[0]; Value b_123352 = c[1]; 
return Value((num(a2_123351) - num(b_123352)));
}
// function 193419
Value w23647(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123483 = c[0]; 
return Value(({ Value t303412 = get(c2_123483, NM(495), SITE(205310)); equal(t303412, get(G.S43_6761, NM(495), SITE(205311))); }));
}
// function 193571
Value w23660(const Call& c) { (void)c;   const Value e_123493 = c.fn->held_()[0];   
(void)({ const bool t303465 = true; set(e_123493, NM(1158), Value(t303465), SITE(205385)); t303465; });
return undefined;
}
// function 195087
Value w23836(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_123697 = c.fn->held_()[0];  Value e_123700 = c[0]; 
if (equal(get(G.S43_6761, NM(603), SITE(206513)), TX(3062))) {
{
(void)f23835(e_123700);
{ try {
(void)({ const Value t304659 = f3_123697; ({ const Value t304660[] = {get(e_123700, NM(2564), SITE(206514))}; invoke(t304659, NM(2565), SITE(206515), t304660, uint32_t(1)); }); });
}
 catch (Thrown& t304658) { (void)t304658; 
} }
}
}
return undefined;
}
// site 196143
Value w24066(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6761, NM(1902), SITE(207594));
}
// function 196712
Value w24207(const Call& c) { (void)c;   const Value info_124126 = c.fn->held_()[0]; const Value hit3_124127 = c.fn->held_()[1]; const bool up6_124128 = truthy(c.fn->held_()[2]); const Value c2_124124 = c.fn->held_()[3];  Value e_124133 = c[0]; 
return Value(((!equal(e_124133, info_124126) || !truthy(hit3_124127)) && (up6_124128 || ({ bool t306598 = !truthy(({ const Value t306594 = e_124133; ({ const Value t306595[] = {TX(5203)}; invoke(t306594, NM(2603), SITE(208061), t306595, uint32_t(1)); }); })); (t306598 == !truthy(({ const Value t306596 = c2_124124; ({ const Value t306597[] = {TX(5203)}; invoke(t306596, NM(2603), SITE(208062), t306597, uint32_t(1)); }); }))); }))));
}
// press 196726
Value w24209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6808, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124136 = call(G.here2_7134, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124136) || ((!truthy(({ const Value t306605[] = {c2_124136}; call(G.inSight_7127, undefined, t306605, uint32_t(1)); })) && !truthy(({ const Value t306606 = c2_124136; ({ const Value t306607[] = {TX(5203)}; invoke(t306606, NM(2603), SITE(208064), t306607, uint32_t(1)); }); }))) && !truthy(get(({ const Value t306608 = c2_124136; invoke(t306608, NM(11), SITE(208065), nullptr, uint32_t(0)); }), NM(42), SITE(208066)))))) {
return ({ const Value t306609[] = {({ const Value t306610 = c2_124136; truthy(t306610) ? t306610 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); })}; call(G.point_7131, undefined, t306609, uint32_t(1)); });
}
if (truthy(({ const bool t306612 = equal(get(c2_124136, NM(199), SITE(208067)), TX(5204)); t306612 ? Value(t306612) : ({ const Value t306611[] = {c2_124136}; call(G.typing_7125, undefined, t306611, uint32_t(1)); }); }))) {
{
if (G.grip_7123) {
{
(void)f6889();
(void)({ const Value t306613 = G.store4_5144; ({ const Value t306614[] = {TX(5211), add(({ const Value t306615 = G.store4_5144; ({ const Value t306616[] = {TX(5211), Value(0.0)}; invoke(t306615, NM(75), SITE(208068), t306616, uint32_t(2)); }); }), Value(1.0))}; invoke(t306613, NM(76), SITE(208069), t306614, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7123 = true);
(void)(G.gripWas_7124 = get(c2_124136, NM(114), SITE(208070)));
}
}
return undefined;
}
}
if (truthy(({ const Value t306617 = c2_124136; ({ const Value t306618[] = {TX(19750)}; invoke(t306617, NM(2568), SITE(208071), t306618, uint32_t(1)); }); }))) {
{
(void)({ const Value t306619 = c2_124136; invoke(t306619, NM(4459), SITE(208072), nullptr, uint32_t(0)); });
return ({ const Value t306620[] = {(truthy(call(G.inMenu_7119, undefined, nullptr, uint32_t(0))) ? call(G.first3_7135, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7131, undefined, t306620, uint32_t(1)); });
}
}
(void)({ const Value t306621[] = {Value(function(w24210, "", 0, {c2_124136}, 2))}; call(G.keep3_7140, undefined, t306621, uint32_t(1)); });
if (truthy(({ const bool t306623 = equal(G.focusOn_7122, c2_124136); !t306623 ? Value(t306623) : ({ const Value t306622[] = {c2_124136}; call(G.still__7137, undefined, t306622, uint32_t(1)); }); }))) {
(void)({ const Value t306624[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306624, uint32_t(1)); });
}
if (truthy(({ const bool t306626 = !equal(G.focusOn_7122, c2_124136); !t306626 ? Value(t306626) : ({ const Value t306625[] = {G.focusOn_7122}; call(G.typing_7125, undefined, t306625, uint32_t(1)); }); }))) {
{
(void)(G.grip_7123 = true);
(void)(G.gripWas_7124 = get(G.focusOn_7122, NM(114), SITE(208073)));
}
}
return undefined;
}
// idleRev 197012
Value w24224(const Call& c) { Globals& G = *now_; (void)c;     Value t_124170 = c[0]; 
Value now4_124171 = ({ const Value t306720 = global(NM(218), SITE(208171)); invoke(t306720, NM(219), SITE(208172), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6761, NM(1221), SITE(208173)), TX(3062)) && !G.shut2_6776) && less(get(t_124170, NM(2532), SITE(208174)), Value(0.0), 1)) && equal(get(t_124170, NM(38), SITE(208175)), Value(0.0))) && !truthy(get(t_124170, NM(2596), SITE(208176)))) && less(get(G.S43_6761, NM(2026), SITE(208177)), Value(0.15), 1)) && (std::fabs(num(get(t_124170, NM(1991), SITE(208178)))) < 2.0)) && !truthy(get(get(G.S43_6761, NM(1137), SITE(208179)), NM(411), SITE(208180))))) {
(void)(G.revAt_7166 = now4_124171);
}
return Value(((num(now4_124171) - num(G.revAt_7166)) > 1000.0));
}
// speed 197814
Value w24263(const Call& c) { Globals& G = *now_; (void)c;     Value v_124221 = c[0]; 
return glue({({ const Value t306910 = G.U_21; ({ const Value t306911[] = {v_124221, Value(1.0)}; invoke(t306910, NM(296), SITE(208420), t306911, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(208421))});
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f420, "flow.js:16 gust"},
{(const void*)w463, "mould.js:35 quadraticCurveTo"},
{(const void*)w558, "germanchurches.js:49 function"},
{(const void*)w697, "road.js:130 function"},
{(const void*)f739, "road.js:209 at19"}, {(const void*)w739, "road.js:209 at19"},
{(const void*)f891, "roadkit.js:83 boardAt"},
{(const void*)f907, "massif.js:22 y"},
{(const void*)f966, "figure.js:201 straw3"},
{(const void*)w1024, "figure.js:212 knife"},
{(const void*)w1029, "figure.js:212 tray"},
{(const void*)f1180, "stationroom.js:73 F6"},
{(const void*)f1233, "roadstop.js:32 boxes"},
{(const void*)w1261, "roadstop.js:73 function"},
{(const void*)w1288, "restplace.js:43 function"},
{(const void*)g1390, "stationlocal.js:92 function"}, {(const void*)w1390, "stationlocal.js:92 function"},
{(const void*)w1437, "stationlocal.js:123 function"},
{(const void*)w1626, "stationwild.js:56 function"},
{(const void*)w1705, "stationrest.js:58 function"},
{(const void*)g1722, "stationrest.js:63 function"}, {(const void*)w1722, "stationrest.js:63 function"},
{(const void*)g1751, "stationmoonrest.js:11 leap"}, {(const void*)w1751, "stationmoonrest.js:11 leap"},
{(const void*)g1770, "stationmoonrest.js:32 function"}, {(const void*)w1770, "stationmoonrest.js:32 function"},
{(const void*)w1876, "stationmoon.js:33 function"},
{(const void*)w1878, "stationmoon.js:33 function"},
{(const void*)w1909, "stationway.js:57 function"},
{(const void*)f1949, "roadposts.js:6 paint4"}, {(const void*)w1949, "roadposts.js:6 paint4"},
{(const void*)w1982, "clouds.js:109 function"},
{(const void*)w2169, "roadpaint.js:72 function"},
{(const void*)f2286, "roadview.js:376 frontwalls"},
{(const void*)f2312, "roadview.js:408 glareLow"},
{(const void*)f2321, "roadview.js:420 sideStreets"},
{(const void*)w2340, "roadview.js:467 function"},
{(const void*)f2414, "roadview.js:587 footLow"},
{(const void*)w2435, "roadview.js:627 r"},
{(const void*)f2474, "roadview.js:731 guards"},
{(const void*)w2499, "roadview.js:757 function"},
{(const void*)w2500, "roadview.js:757 function"},
{(const void*)w2600, "roadview.js:218 get"},
{(const void*)w2626, "roadview.js:311 function"},
{(const void*)w2669, "roadview.js:709 function"},
{(const void*)f2677, "roadview.js:775 inTown2"},
{(const void*)w2694, "roadview.js:914 function"},
{(const void*)f2734, "alpsland.js:50 dim15"}, {(const void*)w2734, "alpsland.js:50 dim15"},
{(const void*)f2794, "nevadaview.js:135 wash2"},
{(const void*)f2846, "nevadaland.js:68 pinewood"},
{(const void*)w3113, "asiaview.js:172 function"},
{(const void*)f3134, "asiaview.js:202 bad"},
{(const void*)f3139, "asiaview.js:418 r4"},
{(const void*)w3161, "asiaplaces.js:49 function"},
{(const void*)w3174, "asiaplaces.js:69 function"},
{(const void*)w3231, "africaplaces.js:77 function"},
{(const void*)f3276, "floridaview.js:97 domes"},
{(const void*)f3282, "floridaview.js:116 at19"},
{(const void*)f3360, "floridacity.js:12 tower4"},
{(const void*)f3371, "moonlock.js:32 airLevel"},
{(const void*)f3414, "mooncity.js:26 r4"},
{(const void*)w3505, "mooncity.js:128 function"},
{(const void*)w3508, "mooncity.js:129 function"},
{(const void*)f3519, "mooncity.js:142 t"},
{(const void*)f3562, "mooncity.js:197 warmUp"},
{(const void*)f3584, "mooncity.js:229 pond"},
{(const void*)f3623, "moonsky.js:47 comet"},
{(const void*)w3741, "dreamview.js:174 function"},
{(const void*)f4027, "coarse.js:12 plot2"},
{(const void*)w4059, "coarse.js:79 function"},
{(const void*)w4171, "earth.js:90 function"},
{(const void*)w4253, "stand.js:29 function"},
{(const void*)f4364, "portal.js:11 hill"},
{(const void*)f4533, "stakes.js:5 band6"},
{(const void*)f4544, "stop.js:18 line10"},
{(const void*)f4617, "form3.js:113 clip2"},
{(const void*)f4675, "form3.js:136 hid"},
{(const void*)f4710, "form3.js:199 e"},
{(const void*)f4959, "cliffs.js:5 cliffs"},
{(const void*)w4960, "cliffs.js:7 function"},
{(const void*)f4980, "wetland.js:10 has10"},
{(const void*)f5017, "skin.js:18 full"},
{(const void*)w5056, "solid.js:12 function"},
{(const void*)f5143, "solid.js:76 X_"}, {(const void*)w5143, "solid.js:76 X_"},
{(const void*)w5196, "solid.js:106 function"},
{(const void*)w5343, "fork.js:16 function"},
{(const void*)f5450, "radio.js:21 programme"},
{(const void*)w5475, "board.js:47 big3"},
{(const void*)f5493, "board.js:78 course"},
{(const void*)w5544, "builder.js:28 function"},
{(const void*)w5563, "builder.js:90 function"},
{(const void*)w5579, "builder.js:119 function"},
{(const void*)f5613, "builder.js:35 buildable"},
{(const void*)w5731, "careerroad.js:47 settle"},
{(const void*)f5732, "careerroad.js:48 drop4"},
{(const void*)f5766, "career.js:198 q2"},
{(const void*)w5886, "career.js:733 function"},
{(const void*)w6010, "shopcal.js:15 function"},
{(const void*)f6026, "shoprudy.js:18 still7"}, {(const void*)w6026, "shoprudy.js:18 still7"},
{(const void*)w6204, "shopollie.js:132 function"},
{(const void*)w6242, "shopdrive.js:40 function"},
{(const void*)w6296, "shophome.js:63 function"},
{(const void*)w6405, "shopshed.js:193 function"},
{(const void*)w6445, "shopshed.js:238 view"},
{(const void*)w6512, "shopshed.js:296 function"},
{(const void*)w6573, "shopacts.js:56 function"},
{(const void*)f6608, "shopacts.js:101 fit3"}, {(const void*)w6608, "shopacts.js:101 fit3"},
{(const void*)w6634, "shopacts.js:162 function"},
{(const void*)w6640, "shopacts.js:177 function"},
{(const void*)w6679, "shopdeal.js:74 at"},
{(const void*)w6688, "shopdeal.js:91 function"},
{(const void*)w6743, "shopbig.js:54 function"},
{(const void*)w6838, "main.js:199 function"},
{(const void*)w6981, "draw.js:91 function"},
{(const void*)w7016, "draw.js:179 block"},
{(const void*)w7030, "draw.js:200 raced"},
{(const void*)w7033, "draw.js:203 bigSpeed"},
{(const void*)w7074, "draw.js:255 at"},
{(const void*)w7179, "dials2.js:63 function"},
{(const void*)w7218, "dials2.js:176 back"},
{(const void*)w7234, "dials2.js:220 live"},
{(const void*)w7307, "dials2.js:392 max"},
{(const void*)w7449, "dials.js:186 live"},
{(const void*)w7499, "dials.js:313 live"},
{(const void*)w7506, "dials.js:327 back"},
{(const void*)w7687, "clocks.js:53 on"},
{(const void*)w7711, "clocks.js:184 on"},
{(const void*)w7774, "clocks.js:292 function"},
{(const void*)w7783, "clocks.js:315 step"},
{(const void*)w7799, "report.js:13 way"},
{(const void*)f7928, "motion.js:126 bush3"},
{(const void*)w8020, "threewheel.js:7 ov2"},
{(const void*)w8103, "traffic.js:93 over"},
{(const void*)w8155, "traffic.js:197 nose"},
{(const void*)w8157, "traffic.js:210 vents"},
{(const void*)w8190, "traffic.js:267 function"},
{(const void*)w8200, "traffic.js:279 back"},
{(const void*)w8320, "traffic.js:493 L5"},
{(const void*)w8478, "eight.js:272 dash"},
{(const void*)w8550, "bones.js:7 two2"},
{(const void*)w8553, "bones.js:19 at2"},
{(const void*)w8715, "young.js:24 rim"},
{(const void*)w8781, "young.js:635 draw"},
{(const void*)w8856, "street.js:90 dash"},
{(const void*)w8887, "street.js:367 draw"},
{(const void*)w8939, "icons.js:158 dash"},
{(const void*)w8984, "icons.js:703 bonnet"},
{(const void*)w9058, "cars2.js:103 front"},
{(const void*)w9355, "blades.js:39 back"},
{(const void*)w9381, "peoples.js:21 gr"},
{(const void*)w9404, "townfolk.js:29 placeNear"},
{(const void*)w9425, "form.js:43 arcTo"},
{(const void*)w9485, "townside.js:75 stand"},
{(const void*)w9538, "mould.js:15 grown2"},
{(const void*)w9565, "water.js:64 function"},
{(const void*)w9577, "germanyview.js:5 near"},
{(const void*)w9591, "germanyview.js:29 function"},
{(const void*)w9660, "germanchurches.js:62 function"},
{(const void*)f9706, "germanydom.js:67 zu"},
{(const void*)w9740, "pumproofs.js:28 far"},
{(const void*)f9856, "alpsview.js:54 foot8"},
{(const void*)w9921, "alpsview.js:148 cattledrive"},
{(const void*)w9924, "alpsview.js:150 function"},
{(const void*)w9952, "germanysights.js:6 function"},
{(const void*)w9969, "germanysights.js:58 launch"},
{(const void*)w10024, "germanysights.js:151 house7"},
{(const void*)w10089, "germanyland.js:70 function"},
{(const void*)w10205, "germanylittles.js:103 flowerfield"},
{(const void*)w10269, "meadow.js:29 mown"},
{(const void*)w10280, "roadfine.js:7 function"},
{(const void*)w10391, "roadfast.js:14 taken"},
{(const void*)w10412, "roadfast.js:60 function"},
{(const void*)w10452, "roadclose.js:49 function"},
{(const void*)w10467, "roadclose.js:85 function"},
{(const void*)w10470, "roadclose.js:92 halts"},
{(const void*)w10510, "roadroom.js:34 asphalt"},
{(const void*)w10520, "roadroom.js:59 most"},
{(const void*)w10616, "roadpast.js:22 run"},
{(const void*)w10645, "traffic.js:21 push"},
{(const void*)w10748, "roadage.js:50 keep"},
{(const void*)f10799, "roadage.js:101 shore6"},
{(const void*)w10831, "roadage.js:154 function"},
{(const void*)w11041, "roadbeasts.js:34 ridge"},
{(const void*)w11099, "roadside.js:103 block"},
{(const void*)w11267, "roadstop.js:140 function"},
{(const void*)w11270, "roadstop.js:145 gap"},
{(const void*)w11271, "roadstop.js:148 move"},
{(const void*)w11286, "roadstop.js:189 function"},
{(const void*)w11307, "stationlocal.js:11 function"},
{(const void*)w11326, "stationlocal.js:36 function"},
{(const void*)w11337, "stationwild.js:5 function"},
{(const void*)w11485, "stationlife.js:61 flap"},
{(const void*)w11556, "stationlife.js:151 function"},
{(const void*)w11732, "africabeasts.js:121 tint2"},
{(const void*)w11738, "roadherd.js:17 function"},
{(const void*)w11800, "shopthings.js:1 engine"},
{(const void*)w11883, "cloudpaint.js:182 cc"},
{(const void*)w11913, "clouds.js:93 function"},
{(const void*)w11916, "clouds.js:102 buildOf"},
{(const void*)w11917, "clouds.js:114 side4"},
{(const void*)w11982, "weather.js:164 twisters"},
{(const void*)w12091, "weatherview.js:5 frac2"},
{(const void*)w12115, "weatherview.js:83 function"},
{(const void*)w12158, "shopthings.js:18 field"},
{(const void*)w12176, "shopthings.js:34 t"},
{(const void*)w12205, "shopthings.js:95 compressor"},
{(const void*)w12247, "shopthings.js:133 robot"},
{(const void*)w12249, "shopthings.js:134 torquecase"},
{(const void*)w12254, "shopthings.js:137 drainer"},
{(const void*)w12258, "shopthings.js:140 brick"},
{(const void*)w12267, "shopwrecks.js:8 bolts"},
{(const void*)w12300, "shopwrecks.js:101 ridge2"},
{(const void*)w12304, "shopwrecks.js:107 plan"},
{(const void*)w12360, "roaddust.js:43 burst"},
{(const void*)w12376, "roaddust.js:81 function"},
{(const void*)w12486, "roadview.js:141 pine"},
{(const void*)w12495, "roadview.js:151 function"},
{(const void*)w12553, "alpssights.js:53 fivetowers"},
{(const void*)w12557, "alpssights.js:59 oldfort"},
{(const void*)w12581, "alpssights.js:100 function"},
{(const void*)w12588, "alpsvillage.js:5 matAt2"},
{(const void*)w12722, "alpslittles.js:4 out4"},
{(const void*)w12750, "alpslittles.js:47 flagthrower"},
{(const void*)w12811, "nevadaview.js:9 near5"},
{(const void*)w12888, "nevadaview.js:218 function"},
{(const void*)w12936, "nevadaview.js:279 cowboy"},
{(const void*)w13012, "nevadaland.js:30 aspen"},
{(const void*)w13037, "nevadaland.js:142 function"},
{(const void*)w13078, "nevadaregions.js:65 species"},
{(const void*)w13172, "nevadasights.js:77 framing"},
{(const void*)w13187, "nevadasights.js:94 pylonline"},
{(const void*)w13256, "nevadalittles.js:9 function"},
{(const void*)w13266, "nevadalittles.js:18 creek"},
{(const void*)w13271, "nevadalittles.js:21 table5"},
{(const void*)w13374, "nevadalittles.js:149 prospector"},
{(const void*)w13470, "nevadacity.js:146 LIGHTS"},
{(const void*)w13529, "africaplants.js:35 umbrella"},
{(const void*)w13582, "africalittles.js:31 zebras"},
{(const void*)w13688, "africaview.js:20 baobab"},
{(const void*)w13784, "stalls.js:18 function"},
{(const void*)w14042, "asiaview.js:385 buffalojam"},
{(const void*)w14074, "asiaview.js:468 S13"},
{(const void*)w14098, "asiaplaces.js:149 function"},
{(const void*)w14135, "asiaplaces.js:195 dawnballoons"},
{(const void*)f14212, "africaplaces.js:94 band7"},
{(const void*)f14221, "africaplaces.js:128 u"},
{(const void*)w14251, "africaplaces.js:160 minaret"},
{(const void*)w14272, "africaplaces.js:182 function"},
{(const void*)w14278, "africaplaces.js:188 function"},
{(const void*)w14316, "africa.js:8 by"},
{(const void*)w14335, "africa.js:32 rainNorth"},
{(const void*)w14356, "africa.js:92 species"},
{(const void*)w14391, "asiabazaar.js:15 fruit"},
{(const void*)w14426, "asiabazaar.js:52 function"},
{(const void*)w14433, "asiabazaar.js:56 fronts10"},
{(const void*)w14571, "floridaview.js:165 function"},
{(const void*)w14642, "floridaview.js:247 cabrio"},
{(const void*)w14717, "floridaplaces.js:29 function"},
{(const void*)w14790, "floridaplaces.js:206 function"},
{(const void*)w14870, "floridaplaces.js:282 function"},
{(const void*)w14890, "floridacity.js:9 function"},
{(const void*)w14906, "floridacity.js:44 function"},
{(const void*)w15163, "moontown.js:115 icecream"},
{(const void*)w15335, "moonstation.js:6 kindOf7"},
{(const void*)w15369, "moonrest.js:48 function"},
{(const void*)w15572, "japantokyo.js:87 mirror8"},
{(const void*)w15698, "japanplaces.js:79 function"},
{(const void*)w15790, "japanlittles.js:90 yukatas"},
{(const void*)w15817, "japanlittles.js:117 surfers"},
{(const void*)w15993, "stamps.js:32 noon2"},
{(const void*)w16012, "stamps.js:57 function"},
{(const void*)w16040, "earth.js:11 light3"},
{(const void*)w16072, "sown.js:5 at"},
{(const void*)w16084, "roofs.js:13 beneath"},
{(const void*)w16085, "roofs.js:17 pane8"},
{(const void*)f16093, "roofs.js:38 peak3"},
{(const void*)w16103, "roofs.js:51 coop"},
{(const void*)f16123, "roofs.js:78 g"},
{(const void*)f16183, "rails.js:62 r4"}, {(const void*)w16183, "rails.js:62 r4"},
{(const void*)w16255, "sites.js:67 write"},
{(const void*)w16313, "sites.js:142 drums"},
{(const void*)w16314, "sites.js:142 function"},
{(const void*)w16395, "canyon.js:10 ridge7"},
{(const void*)w16403, "stop.js:14 tools"},
{(const void*)w16465, "moon.js:23 function"},
{(const void*)f16486, "moon.js:46 W9"}, {(const void*)w16486, "moon.js:46 W9"},
{(const void*)w16661, "moon.js:162 o"},
{(const void*)f16754, "form3.js:90 d"},
{(const void*)w16767, "form3.js:106 dark4"},
{(const void*)w16790, "meet.js:1 barrier"},
{(const void*)f16824, "loose.js:23 h4"},
{(const void*)w17017, "scene.js:204 function"},
{(const void*)w17093, "scene.js:275 function"},
{(const void*)w17194, "scene.js:386 function"},
{(const void*)w17402, "maker.js:10 free"},
{(const void*)w17468, "herd.js:10 drop"},
{(const void*)w17632, "rear.js:12 beside6"},
{(const void*)f17664, "view.js:14 far8"},
{(const void*)w17901, "scene.js:131 dust"},
{(const void*)f18049, "scene.js:644 Y"},
{(const void*)f18256, "garage.js:35 settle5"}, {(const void*)w18256, "garage.js:35 settle5"},
{(const void*)w18375, "pace.js:12 airOf2"},
{(const void*)w18414, "courses.js:13 C5"},
{(const void*)w18461, "evening.js:35 end"},
{(const void*)w18527, "crowd.js:173 smoke"},
{(const void*)w18572, "crowd.js:262 deal"},
{(const void*)w18581, "crowd.js:278 function"},
{(const void*)w19025, "surround.js:252 function"},
{(const void*)w19032, "surround.js:263 one11"},
{(const void*)w19196, "announcer.js:27 function"},
{(const void*)w19231, "announcer.js:69 news2"},
{(const void*)w19301, "announcer.js:128 function"},
{(const void*)w19354, "stage.js:134 one11"},
{(const void*)w19438, "venue.js:119 function"},
{(const void*)w19526, "board.js:76 FLAG"},
{(const void*)w19531, "board.js:117 steady"},
{(const void*)w19550, "roaddock.js:31 step"},
{(const void*)w19626, "reins.js:21 drop"},
{(const void*)w19747, "tour.js:211 frame"},
{(const void*)w19855, "hello.js:34 up6"},
{(const void*)w19909, "pad.js:36 name"},
{(const void*)w19942, "rumble.js:11 hit"},
{(const void*)w19985, "heat.js:32 constructor"},
{(const void*)w19993, "heat.js:37 function"},
{(const void*)f20004, "heat.js:53 swap4"},
{(const void*)w20064, "story.js:81 log"},
{(const void*)w20153, "story.js:247 act"},
{(const void*)w20242, "story.js:386 log"},
{(const void*)w20323, "roadwords.js:32 ok"},
{(const void*)w20411, "career.js:240 function"},
{(const void*)w20419, "career.js:247 function"},
{(const void*)w20433, "career.js:287 beats"},
{(const void*)w20447, "career.js:314 feelAt"},
{(const void*)w20547, "career.js:497 title"},
{(const void*)w20564, "career.js:501 text"},
{(const void*)w20603, "career.js:555 function"},
{(const void*)w20676, "career.js:627 trial"},
{(const void*)w20899, "career.js:1055 function"},
{(const void*)w21176, "shopunder.js:14 lies2"},
{(const void*)w21190, "shopollie.js:31 kettle"},
{(const void*)w21197, "shopollie.js:37 function"},
{(const void*)f21246, "shopollie.js:108 bl"},
{(const void*)w21261, "shopollie.js:118 lidAt"},
{(const void*)w21274, "shopollie.js:148 function"},
{(const void*)w21412, "shopdrive.js:70 lift5"},
{(const void*)w21455, "shophome.js:77 function"},
{(const void*)w21553, "shophome.js:146 function"},
{(const void*)w21562, "shopshed.js:5 extras"},
{(const void*)w21580, "shopshed.js:52 function"},
{(const void*)w21633, "shopshed.js:102 function"},
{(const void*)w21681, "shopshed.js:244 eased"},
{(const void*)w21696, "shopacts.js:10 nuts"},
{(const void*)w21702, "shopacts.js:167 onlooker"},
{(const void*)w21704, "shopacts.js:169 function"},
{(const void*)w21954, "shop.js:47 function"},
{(const void*)w22055, "shopview.js:29 at"},
{(const void*)w22147, "shopbig.js:48 function"},
{(const void*)w22216, "firstplaces.js:29 box"},
{(const void*)w22242, "firstplaces.js:87 over"},
{(const void*)w22280, "firstplaces.js:143 base"},
{(const void*)w22362, "firstevening.js:147 calendar"},
{(const void*)w22366, "firstevening.js:153 function"},
{(const void*)w22828, "storyart.js:79 over"},
{(const void*)w22843, "storyart.js:92 fridge"},
{(const void*)w23113, "storyart.js:214 function"},
{(const void*)w23145, "storyart.js:228 function"},
{(const void*)w23159, "storyart.js:231 function"},
{(const void*)w23204, "storyview.js:46 function"},
{(const void*)w23236, "roadpages.js:28 start"},
{(const void*)f23472, "careerview.js:152 lo"},
{(const void*)w23557, "careerview.js:247 function"},
{(const void*)w23573, "careerview.js:260 function"},
{(const void*)w23647, "main.js:58 function"},
{(const void*)w23660, "main.js:93 function"},
{(const void*)w23836, "main.js:352 function"},
{(const void*)w24066, "main.js:556 site"},
{(const void*)w24207, "main.js:643 function"},
{(const void*)w24209, "main.js:646 press"},
{(const void*)w24224, "main.js:688 idleRev"},
{(const void*)w24263, "main.js:835 speed"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
