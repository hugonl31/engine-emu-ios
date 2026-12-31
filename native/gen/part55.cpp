#include "game.hpp"
// streets 9886
Value f33(Value w_7820, Value a2_7821, Value b_7822) { Globals& G = *now_; 
Value out10_7823 = Value(array());
if (truthy(get(w_7820, NM(123), SITE(274)))) {
return out10_7823;
}
if (!truthy(get(get(w_7820, NM(79), SITE(275)), NM(124), SITE(276)))) {
{
for (Walk t367(({ const Value t368 = w_7820; ({ const Value t369[] = {a2_7821, b_7822, TX(61)}; invoke(t368, NM(75), SITE(277), t369, uint32_t(3)); }); })); t367.next();) { Value t_7824 = t367.now();
if (!truthy(get(t_7824, NM(125), SITE(278)))) {
{
const Value t370 = listOf(f32(w_7820, t_7824)); Value p_7825 = element(t370, 0.0); Value q2_7826 = element(t370, 1.0);
if ((less(q2_7826, a2_7821, 1) && less(p_7825, b_7822, 0))) {
(void)({ const Value t371 = out10_7823; ({ const Value t372[] = {made(SHAPE(3), {p_7825, q2_7826, get(get(({ const Value t373 = w_7820; ({ const Value t374[] = {Value((num(add(p_7825, q2_7826)) / 2.0))}; invoke(t373, NM(118), SITE(279), t374, uint32_t(1)); }); }), NM(121), SITE(280)), NM(122), SITE(281)), listed({Value(false), Value(false)})})}; invoke(t371, NM(2), SITE(282), t372, uint32_t(1)); }); });
}
}
}
}
return out10_7823;
}
}
{ Value X_7827 = a2_7821; double n3_7828 = 0.0;
for (; (less(X_7827, b_7822, 0) && (n3_7828 < 20.0)); (n3_7828 = (n3_7828 + 1.0))) {
{
Value c2_7829 = ({ const Value t376 = w_7820; ({ const Value t377[] = {X_7827}; invoke(t376, NM(118), SITE(283), t377, uint32_t(1)); }); }); Value m3_7830 = (truthy(({ const Value t380 = get(get(c2_7829, NM(121), SITE(286)), NM(130), SITE(287)); !truthy(t380) ? t380 : get(get(c2_7829, NM(121), SITE(288)), NM(122), SITE(289)); })) ? ({ const Value t378[] = {w_7820, Value((num(({ Value t379 = get(c2_7829, NM(129), SITE(284)); add(t379, get(c2_7829, NM(76), SITE(285))); })) / 2.0))}; call(G.lookOf_373, undefined, t378, uint32_t(2)); }) : null);
if (truthy(m3_7830)) {
{
Value G17_7831 = ({ const Value t381[] = {get(m3_7830, NM(122), SITE(290))}; call(G.lotOf_372, undefined, t381, uint32_t(1)); }); Value p_7832 = (truthy(get(m3_7830, NM(131), SITE(293))) ? Value((num(G17_7831) * Jround((num(get(m3_7830, NM(126), SITE(291))) / num(G17_7831))))) : get(m3_7830, NM(126), SITE(292))); Value q2_7833 = (truthy(get(m3_7830, NM(132), SITE(296))) ? Value((num(G17_7831) * Jround((num(get(m3_7830, NM(127), SITE(294))) / num(G17_7831))))) : get(m3_7830, NM(127), SITE(295)));
if ((less(q2_7833, a2_7821, 1) && less(p_7832, b_7822, 0))) {
(void)({ const Value t382 = out10_7823; ({ const Value t383[] = {made(SHAPE(3), {p_7832, q2_7833, get(m3_7830, NM(122), SITE(297)), listed({get(m3_7830, NM(131), SITE(298)), get(m3_7830, NM(132), SITE(299))})})}; invoke(t382, NM(2), SITE(300), t383, uint32_t(1)); }); });
}
}
}
(void)(X_7827 = add(get(c2_7829, NM(76), SITE(301)), Value(0.5)));
}
} }
return out10_7823;
}
// function 10529
Value w82(const Call& c) { (void)c;   const Value D10_8161 = c.fn->held_()[0]; const Value ground5_8164 = c.fn->held_()[1]; const Value o_8163 = c.fn->held_()[2]; const Value z_8165 = c.fn->held_()[3]; const double high4_8173 = num(c.fn->held_()[4]); const Value prof_8168 = c.fn->held_()[5]; const double near13_8169 = num(c.fn->held_()[6]); const double reach8_8170 = num(c.fn->held_()[7]); const Value q2_8172 = c.fn->held_()[8]; const double k_8171 = num(c.fn->held_()[9]); const Value S37_8162 = c.fn->held_()[10];  Value e_8178 = c[0]; 
return ({ Value t831 = get(o_8163, NM(114), SITE(672)); Value t832 = get(o_8163, NM(221), SITE(673)); double t833 = ((num(e_8178) * num(get(S37_8162, NM(208), SITE(674)))) * 0.5); f78(D10_8161, ground5_8164, t831, t832, z_8165, high4_8173, prof_8168, near13_8169, reach8_8170, q2_8172, k_8171, t833, ((num(e_8178) * num(get(S37_8162, NM(209), SITE(675)))) / 2.0)); });
}
// function 10659
Value w93(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8235 = c.fn->held_()[0]; const Value y_8236 = c.fn->held_()[1];  Value l_8237 = c[0]; 
return ({ const Value t1014[] = {l_8237, x_8235, y_8236}; call(G.inside2_438, undefined, t1014, uint32_t(3)); });
}
// fillText 11054
Value w133(const Call& c) { (void)c; Value self = c.self;  const Value out10_8431 = c.fn->held_()[0]; const Value X_8428 = c.fn->held_()[1]; const Value Y_8429 = c.fn->held_()[2]; const Value own9_8432 = c.fn->held_()[3]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8535 = c[0]; Value x_8536 = c[1]; Value y_8537 = c[2]; 
Value q2_8538 = f115(self, x_8536, y_8537, M7_8433);
Value e_8539 = f115(self, x_8536, add(y_8537, ({ const Value t1289 = ({ const Value t1285[] = {element(({ const Value t1288 = ({ const Value t1286 = regex(TX(115), ""); ({ const Value t1287[] = {get(self, NM(26), SITE(882))}; invoke(t1286, NM(260), SITE(883), t1287, uint32_t(1)); }); }); truthy(t1288) ? t1288 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(259), SITE(881)), undefined, t1285, uint32_t(1)); }); truthy(t1289) ? t1289 : Value(10.0); })), M7_8433);
(void)({ const Value t1292 = ({ const Value t1291 = out10_8431; Value t1290 = get(t1291, NM(261), SITE(884)); if (!truthy(t1290)) { t1290 = Value(array()); set(t1291, NM(261), t1290, SITE(885)); } t1290; }); ({ const Value t1293[] = {listed({({ const Value t1294[] = {element(q2_8538, 0.0)}; call(X_8428, undefined, t1294, uint32_t(1)); }), ({ const Value t1295[] = {element(q2_8538, 1.0)}; call(Y_8429, undefined, t1295, uint32_t(1)); }), Value(std::fabs(({ Value t1298 = ({ const Value t1296[] = {element(e_8539, 1.0)}; call(Y_8429, undefined, t1296, uint32_t(1)); }); (num(t1298) - num(({ const Value t1297[] = {element(q2_8538, 1.0)}; call(Y_8429, undefined, t1297, uint32_t(1)); }))); })))})}; invoke(t1292, NM(2), SITE(886), t1293, uint32_t(1)); }); });
(void)({ const Value t1299 = get(own9_8432, NM(33), SITE(887)); ({ const Value t1300[] = {self, argumentsOf(c)}; invoke(t1299, NM(239), SITE(888), t1300, uint32_t(2)); }); });
return undefined;
}
// disc 11163
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const double m3_8575 = num(c.fn->held_()[3]); const Value col_8586 = c.fn->held_()[4]; const bool edge5_8584 = truthy(c.fn->held_()[5]); const Value ink2_8579 = c.fn->held_()[6]; const double w0_8583 = num(c.fn->held_()[7]); const Value x_8577 = c.fn->held_()[8]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8576 = c.fn->held_()[10]; const double y_8578 = num(c.fn->held_()[11]); const Value mat5_8580 = c.fn->held_()[12];  Value a2_8619 = c[0]; Value b_8620 = c[1]; Value r_8621 = c[2]; Value q2_8622 = c[3]; Value t1368 = c[4]; if (t1368.undef()) t1368 = Value(true); Value s2_8623 = t1368; 
(void)({ const Value t1369 = c2_8570; invoke(t1369, NM(180), SITE(931), nullptr, uint32_t(0)); });
(void)({ const Value t1370 = c2_8570; ({ const Value t1371[] = {f140(a2_8619, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8620, y_8578, m3_8575)), Value(Jmax(0.6, (num(r_8621) * m3_8575))), Value(0.0), Value(G.TAU7_458)}; invoke(t1370, NM(196), SITE(932), t1371, uint32_t(5)); }); });
if (truthy(q2_8622)) {
{
(void)({ const Value t1372 = f142(q2_8622, mat5_8580); set(c2_8570, NM(27), t1372, SITE(933)); t1372; });
(void)({ const Value t1373 = c2_8570; invoke(t1373, NM(182), SITE(934), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1374 = s2_8623; !truthy(t1374) ? t1374 : Value((edge5_8584 || !truthy(q2_8622))); }))) {
{
(void)({ const Value t1375 = ink2_8579; set(c2_8570, NM(179), t1375, SITE(935)); t1375; });
(void)({ const double t1376 = w0_8583; set(c2_8570, NM(183), Value(t1376), SITE(936)); t1376; });
(void)({ const Value t1377 = c2_8570; invoke(t1377, NM(184), SITE(937), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13203
Value w229(const Call& c) { Globals& G = *now_; (void)c;     Value k_9375 = c[0]; 
return Value(!truthy(({ const Value t2822 = G.RHINE_566; ({ const Value t2823[] = {k_9375}; invoke(t2822, NM(306), SITE(1854), t2823, uint32_t(1)); }); })));
}
// fronts 16259
Value f269(Value K_9682) { Globals& G = *now_; 
const Value t3656 = K_9682; needObject(t3656); Value c2_9683 = get(t3656, NM(160), SITE(2366)); Value world_9684 = get(t3656, NM(150), SITE(2367)); Value items_9685 = get(t3656, NM(218), SITE(2368)); Value s2_9686 = get(t3656, NM(78), SITE(2369)); Value f3_9687 = get(t3656, NM(202), SITE(2370)); Value dz_9688 = get(t3656, NM(314), SITE(2371)); double z_9689 = 60.0; double m3_9690 = (num(f3_9687) / num(add(Value(z_9689), dz_9688))); double G17_9691 = 15.5; double a2_9692 = std::floor((((num(s2_9686) - ((num(s2_9686) - num(get(K_9682, NM(148), SITE(2372)))) * 1.3)) - 30.0) / G17_9691)); double b_9693 = std::ceil((num(add(s2_9686, Value(((num(get(K_9682, NM(149), SITE(2373))) - num(s2_9686)) * 1.3)))) / G17_9691));
{ Box* i_9694 = box(Value(a2_9692));
for (bool t3657 = false;; t3657 = true) { if (t3657) { i_9694 = box(i_9694->v); (i_9694->v = Value((num(i_9694->v) + 1.0)));
 } if (!less(i_9694->v, Value(b_9693), 2)) break;
{
double X_9695 = (num(i_9694->v) * G17_9691); Value t_9697 = ({ const Value t3658[] = {K_9682, Value(X_9695)}; call(G.homeAt_374, undefined, t3658, uint32_t(2)); });
if ((!truthy(t_9697) || !truthy(({ const Value t3659 = K_9682; ({ const Value t3660[] = {Value((X_9695 + 7.0)), Value(22.0)}; invoke(t3659, NM(332), SITE(2374), t3660, uint32_t(2)); }); })))) {
continue;
}
Value x_9698 = ({ const Value t3661 = K_9682; ({ const Value t3662[] = {Value(X_9695), Value(z_9689)}; invoke(t3661, NM(323), SITE(2375), t3662, uint32_t(2)); }); }); Value y_9699 = add(({ const Value t3663 = K_9682; ({ const Value t3664[] = {({ const Value t3665 = world_9684; ({ const Value t3666[] = {Value((X_9695 + 6.0))}; invoke(t3665, NM(42), SITE(2376), t3666, uint32_t(1)); }); }), Value(z_9689)}; invoke(t3663, NM(324), SITE(2377), t3664, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9698, add(get(K_9682, NM(327), SITE(2378)), Value(10.0)), 1) || less(x_9698, Value((num(get(get(K_9682, NM(113), SITE(2379)), NM(7), SITE(2380))) - (24.0 * m3_9690))), 0))) {
continue;
}
double mid5_9700 = Jround(((num(({ Value t3667 = get(t_9697, NM(78), SITE(2381)); add(t3667, get(t_9697, NM(76), SITE(2382))); })) / 2.0) / G17_9691));
if (((equal(i_9694->v, Value(mid5_9700)) || equal(i_9694->v, Value((mid5_9700 + 1.0)))) || less(f270(0.0, world_9684, i_9694), Value(0.12), 0))) {
continue;
}
bool inn_9701 = less(f270(1.0, world_9684, i_9694), Value(0.16), 0); double w_9702 = (inn_9701 ? 14.4 : (9.0 + (5.0 * num(f270(2.0, world_9684, i_9694))))); double fl_9703 = (inn_9701 ? 2.0 : (1.0 + (less(f270(3.0, world_9684, i_9694), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f250(K_9682, x_9698, y_9699, Value(m3_9690), made(SHAPE(36), {Value(w_9702), Value(fl_9703), ({ Value t3668 = get(world_9684, NM(137), SITE(2383)); add(t3668, Value((num(i_9694->v) * 13.0))); }), Value(less(f270(4.0, world_9684, i_9694), Value(0.62), 0)), Value((inn_9701 || less(f270(5.0, world_9684, i_9694), Value(0.25), 0)))}));
if ((inn_9701 || less(f270(5.0, world_9684, i_9694), Value(0.25), 0))) {
{
double j_9705 = Jmod((Jmod(num(i_9694->v), 6.0) + 6.0), 6.0); double half6_9706 = (less(f270(6.0, world_9684, i_9694), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9707 = (inn_9701 ? element(listed({TX(157), TX(158), TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168)}), (j_9705 + half6_9706)) : element(listed({TX(169), TX(170), TX(171), TX(172), TX(173), TX(174), TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}), (j_9705 + half6_9706)));
(void)({ const Value t3671 = ({ const Value t3669 = K_9682; ({ const Value t3670[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9690)))), Value(700.0)}; invoke(t3669, NM(312), SITE(2384), t3670, uint32_t(2)); }); }); set(c2_9683, NM(26), t3671, SITE(2385)); t3671; });
Value W9_9708 = add(get(({ const Value t3672 = c2_9683; ({ const Value t3673[] = {n3_9707}; invoke(t3672, NM(28), SITE(2386), t3673, uint32_t(1)); }); }), NM(29), SITE(2387)), Value(6.0)); double h4_9709 = (1.25 * m3_9690);
(void)({ const Value t3678 = ({ const Value t3674 = K_9682; ({ const Value t3675[] = {({ const Value t3676 = get(K_9682, NM(192), SITE(2388)); ({ const Value t3677[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3676, NM(297), SITE(2389), t3677, uint32_t(1)); }); })}; invoke(t3674, NM(263), SITE(2390), t3675, uint32_t(1)); }); }); set(c2_9683, NM(27), t3678, SITE(2391)); t3678; });
(void)({ const Value t3679 = c2_9683; ({ const Value t3680[] = {Value(({ Value t3681 = add(x_9698, Value(((w_9702 / 2.0) * m3_9690))); (num(t3681) - (num(W9_9708) / 2.0)); })), Value((num(y_9699) - (3.4 * m3_9690))), W9_9708, Value(h4_9709)}; invoke(t3679, NM(46), SITE(2392), t3680, uint32_t(4)); }); });
(void)({ const Value t3685 = ({ const Value t3682 = K_9682; ({ const Value t3683[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3684 = (0.55 + (0.4 * num(get(get(K_9682, NM(192), SITE(2393)), NM(293), SITE(2394))))); (t3684 + (0.3 * num(get(get(K_9682, NM(192), SITE(2395)), NM(224), SITE(2396))))); }))}; invoke(t3682, NM(263), SITE(2397), t3683, uint32_t(2)); }); }); set(c2_9683, NM(27), t3685, SITE(2398)); t3685; });
(void)({ const Value t3686 = TX(11); set(c2_9683, NM(31), t3686, SITE(2399)); t3686; });
(void)({ const Value t3687 = c2_9683; ({ const Value t3688[] = {n3_9707, add(x_9698, Value(((w_9702 / 2.0) * m3_9690))), Value((num(y_9699) - (2.42 * m3_9690)))}; invoke(t3687, NM(33), SITE(2400), t3688, uint32_t(3)); }); });
(void)({ const Value t3689 = TX(13); set(c2_9683, NM(31), t3689, SITE(2401)); t3689; });
}
}
if (((less(get(get(K_9682, NM(192), SITE(2402)), NM(224), SITE(2403)), Value(0.01), 1) && less(get(K_9682, NM(358), SITE(2404)), Value(0.5), 1)) && less(f270(7.0, world_9684, i_9694), Value(0.6), 0))) {
{
{ double e_9710 = 0.0;
for (; (e_9710 <= 12.0); (e_9710 = (e_9710 + 1.0))) {
{
(void)({ const Value t3695 = ({ const Value t3691 = K_9682; ({ const Value t3692[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3693 = get(K_9682, NM(192), SITE(2405)); ({ const Value t3694[] = {f270(22.0, world_9684, i_9694), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3693, NM(132), SITE(2406), t3694, uint32_t(4)); }); }))))}; invoke(t3691, NM(263), SITE(2407), t3692, uint32_t(2)); }); }); set(c2_9683, NM(27), t3695, SITE(2408)); t3695; });
(void)({ const Value t3696 = c2_9683; ({ const Value t3697[] = {add(x_9698, Value((((w_9702 * m3_9690) * e_9710) / 12.0))), Value((num(y_9699) - ((3.1 + (0.3 * std::sin((e_9710 * 1.05)))) * m3_9690))), Value(1.3), Value(1.3)}; invoke(t3696, NM(46), SITE(2409), t3697, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w269(const Call& c) { (void)c;  return Value(f269(c[0])); }
// function 20444
Value w332(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value floor9_10190 = c.fn->held_()[1]; Box* trend_10189 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R5_10175 = c.fn->held_()[3]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_10173 = c.fn->held_()[5];  Value x2_10263 = c[0]; Value i_10264 = c[1]; 
double w_10265 = ({ double t5043 = ({ Value t5042 = ({ const Value t5040[] = {x2_10263, Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5040, uint32_t(3)); }); (num(t5042) * num(({ const Value t5041[] = {Value((num(L3_10178) - num(x2_10263))), Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5041, uint32_t(3)); }))); }); (t5043 * num(f330(x2_10263, seed2_10105, id_10173))); });
return Value(Jmax(num(floor9_10190), num(({ Value t5050 = ({ const Value t5044[] = {x2_10263}; call(trend_10189->v, undefined, t5044, uint32_t(1)); }); add(t5050, Value((w_10265 * ({ double t5049 = ({ Value t5046 = get(R5_10175, NM(504), SITE(3206)); (num(t5046) * num(({ const Value t5045[] = {seed2_10105->v, add(Value(300.0), id_10173), Value(((num(x2_10263) / num(get(R5_10175, NM(71), SITE(3207)))) * 2.0))}; call(G.noise_261, undefined, t5045, uint32_t(3)); }))); }); (t5049 + ({ Value t5048 = get(R5_10175, NM(505), SITE(3208)); (num(t5048) * ((num(({ const Value t5047[] = {seed2_10105->v, Value(52.0), id_10173, i_10264}; call(G.hash_260, undefined, t5047, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// next3 20375
Value f406(Value c2_10563, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return (({ Value t5367 = add(get(c2_10563, NM(141), SITE(3435)), Value(1.0)); less(t5367, lengthOf(f399(get(c2_10563, NM(382), SITE(3436)), journeys9_10115, JOURNEYS_10109, seed2_10105), SITE(3437)), 0); }) ? ({ Value t5366 = f399(get(c2_10563, NM(382), SITE(3432)), journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5366, add(get(c2_10563, NM(141), SITE(3433)), Value(1.0))); }) : element(f399(add(get(c2_10563, NM(382), SITE(3434)), Value(1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105), 0.0));
}
// function 20897
Value w453(const Call& c) { (void)c;   Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10699 = c.fn->held_()[1];  Value R5_10701 = c[0]; 
return (equal(Value(kindOf(get(R5_10701, NM(376), SITE(3625)))), TX(125)) ? ({ const Value t5580 = R5_10701; ({ const Value t5581[] = {Value(Jmod(num(add(add(day0_10113->v, Value((num(t_10699) / 24.0))), Value(365.0))), 365.0))}; invoke(t5580, NM(376), SITE(3623), t5581, uint32_t(1)); }); }) : ({ const Value t5582 = get(R5_10701, NM(376), SITE(3624)); truthy(t5582) ? t5582 : Value(0.0); }));
}
// next 22546
Value f532() { Globals& G = *now_; 
Value q2_11275 = ({ const Value t6284 = G.queue_897; invoke(t6284, NM(272), SITE(4033), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6287 = q2_11275; !truthy(t6287) ? t6287 : Value(!truthy(({ const Value t6285 = G.kept3_896; ({ const Value t6286[] = {get(q2_11275, NM(214), SITE(4034))}; invoke(t6285, NM(58), SITE(4035), t6286, uint32_t(1)); }); }))); }))) {
(void)({ const Value t6288 = q2_11275; ({ const Value t6289[] = {Value(true)}; invoke(t6288, NM(578), SITE(4036), t6289, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_897, SITE(4037)))) {
(void)({ const Value t6290[] = {G.next_6507, Value(60.0)}; call(global(NM(579), SITE(4038)), undefined, t6290, uint32_t(2)); });
} else {
(void)(G.busy2_901 = false);
}
return undefined;
}
Value w532(const Call& c) { (void)c;  return Value(f532()); }
// bone2 27944
Value f699(Value p_12545, double t_12546, Value col_12547, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
(void)({ const Value t9696 = TX(91); set(c2_12523, NM(178), t9696, SITE(6392)); t9696; });
(void)({ const Value t9697[] = {c2_12523, p_12545}; call(G.line2_1007, undefined, t9697, uint32_t(2)); });
if (big3_12537) {
{
(void)({ const Value t9698 = ink2_12526; set(c2_12523, NM(179), t9698, SITE(6393)); t9698; });
(void)({ const double t9699 = (t_12546 + (1.5 * w_12527)); set(c2_12523, NM(183), Value(t9699), SITE(6394)); t9699; });
(void)({ const Value t9700 = c2_12523; invoke(t9700, NM(184), SITE(6395), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9701 = col_12547; set(c2_12523, NM(179), t9701, SITE(6396)); t9701; });
(void)({ const Value t9703 = ({ const Value t9702[] = {Value(t_12546), Value(w_12527)}; call(G.max_995, undefined, t9702, uint32_t(2)); }); set(c2_12523, NM(183), t9703, SITE(6397)); t9703; });
(void)({ const Value t9704 = c2_12523; invoke(t9704, NM(184), SITE(6398), nullptr, uint32_t(0)); });
return undefined;
}
// dipped 32991
double f759(double a2_13099, double b_13100, double v_13101, Value gap3_13102) { Globals& G = *now_; if (missing(gap3_13102)) gap3_13102 = Value(0.55); 
if ((a2_13099 < 0.1)) {
return 0.0;
}
double c2_13103 = (b_13100 - (0.05 * a2_13099)); Value w_13104 = add(add(gap3_13102, Value(0.55)), Value((((c2_13103 > 0.0) ? 0.2 : 0.15) * a2_13099))); Value k_13105 = add(add(gap3_13102, Value(1.3)), Value((0.42 * a2_13099))); double e_13106 = ({ double t10966 = (0.76 * std::exp((((-c2_13103) * c2_13103) / (num(w_13104) * num(w_13104))))); (t10966 + (0.24 * std::exp((((-b_13100) * b_13100) / (num(k_13105) * num(k_13105)))))); }); double u_13107 = ((v_13101 + (0.01 * a2_13099)) - (0.1 * num(({ const Value t10967[] = {Value((b_13100 - (0.02 * a2_13099))), Value(0.0), Value((0.1 * a2_13099))}; call(G.clamp4_256, undefined, t10967, uint32_t(3)); }))));
return ({ double t10974 = ({ double t10972 = (e_13106 * ({ double t10970 = (0.64 * num(({ const Value t10968[] = {Value(a2_13099), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t10968, uint32_t(3)); }))); (t10970 + (0.36 * num(({ const Value t10969[] = {Value(a2_13099), Value(3.0), Value(15.0)}; call(G.ease_259, undefined, t10969, uint32_t(3)); })))); })); (t10972 * std::exp(((-Jmax(0.0, (a2_13099 - 10.0))) / (30.0 + (14.0 * num(({ const Value t10971[] = {Value((b_13100 / a2_13099)), Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t10971, uint32_t(3)); }))))))); }); (t10974 * (1.0 - num(({ const Value t10973[] = {Value(u_13107), Value((-0.03)), Value((0.12 + (0.012 * a2_13099)))}; call(G.ease_259, undefined, t10973, uint32_t(3)); })))); });
}
// nozzle 33961
Value w830(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11903 = listed({listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.06))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.12)), Value((num(y_13336) - 0.02))})}); f796(t11903, 0.05, ({ const Value t11902[] = {TX(84)}; call(tint4_13327, undefined, t11902, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// skis 33983
Value w839(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
for (Walk t11925(listed({Value(0.0), Value(1.0)})); t11925.next();) { Value e_13376 = t11925.now();
{
double u_13377 = ({ double t11926 = (num(element(S37_13332, 0.0)) - 0.55); (t11926 + (0.05 * num(e_13376))); }); double v_13378 = ({ double t11927 = (num(element(S37_13332, 1.0)) - 0.25); (t11927 - (0.07 * num(e_13376))); });
(void)({ Value t11929 = listed({listed({Value(u_13377), Value(v_13378)}), listed({Value((u_13377 + 1.24)), Value((v_13378 + 0.715))}), listed({Value((u_13377 + 1.36)), Value((v_13378 + 0.84))})}); f796(t11929, 0.05, ({ const Value t11928[] = {(truthy(e_13376) ? TX(712) : TX(713))}; call(tint4_13327, undefined, t11928, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
}
return undefined;
}
// tyre 34174
Value w888(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
(void)({ const Value t12164[] = {add(x_13335, Value(0.06)), Value((num(y_13336) - 0.1)), Value(0.31), ({ const Value t12165[] = {TX(766)}; call(tint4_13327, undefined, t12165, uint32_t(1)); })}; call(disc_13331, undefined, t12164, uint32_t(4)); });
(void)({ const Value t12166[] = {add(x_13335, Value(0.06)), Value((num(y_13336) - 0.1)), Value(0.16), ({ const Value t12167[] = {TX(90)}; call(tint4_13327, undefined, t12167, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12166, uint32_t(5)); });
return undefined;
}
// nk2 35816
Value f942(Value q2_13782, Value eat_13821, Value fly3_13795, Value N1_13852, Value ends4_13854, Value H6_13785, Value c2_13776, Value a2_13810, Value b_13811, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { Globals& G = *now_; 
double e_13915 = (truthy(({ const Value t14457 = get(q2_13782, NM(971), SITE(9495)); !truthy(t14457) ? t14457 : Value(less(eat_13821, Value(0.5), 0)); })) ? (1.0 - num(fly3_13795)) : 0.0); Value mxx_13916 = ({ const Value t14458[] = {element(N1_13852, 0.0), element(ends4_13854, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14458, uint32_t(3)); }); Value myy_13917 = ({ const Value t14459[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14459, uint32_t(3)); }); Value p_13918 = (truthy(({ const Value t14466 = get(q2_13782, NM(971), SITE(9496)); !truthy(t14466) ? t14466 : Value(less(eat_13821, Value(0.5), 0)); })) ? listed({N1_13852, listed({({ Value t14460 = element(N1_13852, 0.0); add(t14460, Value(((((0.13 * e_13915) + (0.06 * num(fly3_13795))) * num(H6_13785)) * 0.9))); }), ({ const Value t14461[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), ({ const Value t14462[] = {Value((-0.12)), Value(0.22), Value(e_13915)}; call(G.mix3_257, undefined, t14462, uint32_t(3)); })}; call(G.mix3_257, undefined, t14461, uint32_t(3)); })}), listed({Value(({ double t14463 = (num(mxx_13916) - ((0.05 * num(H6_13785)) * e_13915)); (t14463 - ((0.02 * num(fly3_13795)) * num(H6_13785))); })), ({ const Value t14464[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t14464, uint32_t(3)); })}), ends4_13854}) : listed({N1_13852, listed({add(mxx_13916, Value(({ double t14465 = (0.035 * num(H6_13785)); (t14465 * (1.0 - num(fly3_13795))); }))), myy_13917}), ends4_13854}));
(void)({ Value t14474 = ({ Arr* t14467 = array(2); t14467->push(f936(Value((num(a2_13810) * 0.2)), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815)); spread(t14467, p_13918); Value{t14467}; }); f892(c2_13776, t14474, ({ Arr* t14468 = array(4); t14468->push(Value((num(b_13811) * 0.8))); t14468->push(({ const Value t14469[] = {Value((num(get(q2_13782, NM(146), SITE(9497))) * 1.7)), Value((num(b_13811) * 0.5))}; call(G.max3_1217, undefined, t14469, uint32_t(2)); })); spread(t14468, ({ const Value t14472 = ({ const Value t14470 = p_13918; ({ const Value t14471[] = {Value(2.0)}; invoke(t14470, NM(232), SITE(9498), t14471, uint32_t(1)); }); }); ({ const Value t14473[] = {Value(function(w943, "", 0, {q2_13782}, 2))}; invoke(t14472, NM(16), SITE(9499), t14473, uint32_t(1)); }); })); t14468->push(Value((num(get(q2_13782, NM(146), SITE(9500))) * 0.95))); Value{t14468}; })); });
return undefined;
}
// look 37612
Value f997(Value o_14424, Value U2_14425, Value mid5_14426, Value things21_14427, Value far7_14428, double back5_14429, Value tightest_14430, Value rec_14431, Value thin2_14432) { Globals& G = *now_; if (missing(far7_14428)) far7_14428 = Value(60.0); if (missing(back5_14429)) back5_14429 = 0.0; if (missing(rec_14431)) rec_14431 = null; if (missing(thin2_14432)) thin2_14432 = Value(false); 
Value q2_14433 = G.probe_1366; Value w_14434 = ({ const Value t15951[] = {o_14424}; call(G.width_1359, undefined, t15951, uint32_t(1)); }); Value me_14435 = made(SHAPE(123), {Value(0.0), Value(0.0), Value((num(get(o_14424, NM(59), SITE(10404))) / 2.0)), Value((num(w_14434) / 2.0)), Value(1.0), Value(0.0)});
Value u0_14437 = ({ const Value t15952 = get(o_14424, NM(569), SITE(10405)); !t15952.none() ? t15952 : get(o_14424, NM(706), SITE(10406)); });
(void)({ const Value t15953 = get(o_14424, NM(78), SITE(10407)); set(q2_14433, NM(78), t15953, SITE(10408)); t15953; });
(void)({ const Value t15954 = u0_14437; set(q2_14433, NM(569), t15954, SITE(10409)); t15954; });
(void)({ const Value t15956 = ({ const Value t15955 = get(o_14424, NM(767), SITE(10410)); truthy(t15955) ? t15955 : Value(0.0); }); set(q2_14433, NM(767), t15956, SITE(10411)); t15956; });
if (truthy(back5_14429)) {
(void)f996(q2_14433, u0_14437, Value((-back5_14429)), Value(1.0), get(o_14424, NM(59), SITE(10412)), undefined, undefined);
}
Value from3_14438 = get(q2_14433, NM(78), SITE(10413));
(void)f998(q2_14433, me_14435, mid5_14426);
Value l_14439 = Value(array());
for (Walk t15957(things21_14427); t15957.next();) { Value t_14443 = t15957.now();
{
if ((({ Value t15959 = add(({ Value t15958 = get(get(t_14443, NM(113), SITE(10414)), NM(7), SITE(10415)); add(t15958, get(get(t_14443, NM(113), SITE(10416)), NM(126), SITE(10417))); }), Value(1.0)); less(t15959, Value(((num(from3_14438) - (num(get(o_14424, NM(59), SITE(10418))) / 2.0)) - 0.5)), 0); }) || ({ double t15962 = ({ Value t15960 = get(get(t_14443, NM(113), SITE(10419)), NM(7), SITE(10420)); (num(t15960) - num(get(get(t_14443, NM(113), SITE(10421)), NM(126), SITE(10422)))); }); less(Value(t15962), ({ Value t15961 = add(from3_14438, far7_14428); add(t15961, get(o_14424, NM(59), SITE(10423))); }), 1); }))) {
continue;
}
for (Walk t15963((truthy(get(t_14443, NM(572), SITE(10427))) ? (truthy(({ const bool t15968 = less(({ const Value t15967 = get(o_14424, NM(1000), SITE(10425)); truthy(t15967) ? t15967 : get(o_14424, NM(1001), SITE(10426)); }), Value(7.0), 1); t15968 ? Value(t15968) : thin2_14432; })) ? ({ const Value t15965 = G.SOFT3_1365; ({ const Value t15966[] = {Value(1.0)}; invoke(t15965, NM(232), SITE(10424), t15966, uint32_t(1)); }); }) : G.SOFT3_1365) : (truthy(thin2_14432) ? G.THIN3_1363 : G.HARD2_1364))); t15963.next();) { const Value t15964 = listOf(t15963.now()); Value m3_14444 = element(t15964, 0.0); Value n3_14445 = element(t15964, 1.0);
if (!f995(me_14435, get(t_14443, NM(113), SITE(10428)), m3_14444, n3_14445)) {
{
(void)({ const Value t15969 = l_14439; ({ const Value t15970[] = {listed({t_14443, m3_14444, n3_14445})}; invoke(t15969, NM(2), SITE(10429), t15970, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_14440 = 0.0; Value done2_14441 = undefined;
if (truthy(rec_14431)) {
(void)({ const Value t15971 = rec_14431; ({ const Value t15972[] = {made(SHAPE(124), {({ Obj* t15973 = object(1); copyInto(t15973, me_14435); Value{t15973}; }), Value(0.0)})}; invoke(t15971, NM(2), SITE(10430), t15972, uint32_t(1)); }); });
}
while (less(Value(gone2_14440), far7_14428, 0)) {
{
double ds_14446 = ((gone2_14440 < 12.0) ? 0.15 : ((gone2_14440 < 20.0) ? 0.4 : 1.0));
(void)({ Value t15975 = ({ const Value t15974[] = {Value(1.5), get(o_14424, NM(188), SITE(10431))}; call(G.max5_1344, undefined, t15974, uint32_t(2)); }); f996(q2_14433, U2_14425, Value(ds_14446), t15975, get(o_14424, NM(59), SITE(10432)), Value(2.5), tightest_14430); });
(void)(gone2_14440 = (gone2_14440 + ds_14446));
(void)f998(q2_14433, me_14435, mid5_14426);
for (Walk t15976(l_14439); t15976.next();) { const Value t15977 = listOf(t15976.now()); Value t_14447 = element(t15977, 0.0); Value m3_14448 = element(t15977, 1.0); Value n3_14449 = element(t15977, 2.0);
if (f995(me_14435, get(t_14447, NM(113), SITE(10433)), m3_14448, n3_14449)) {
return made(SHAPE(125), {Value((gone2_14440 - ds_14446)), t_14447, get(q2_14433, NM(569), SITE(10434)), U2_14425, done2_14441, get(q2_14433, NM(78), SITE(10435))});
}
}
if (({ Value t15978 = done2_14441; equal(t15978, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t15982 = rec_14431; !truthy(t15982) ? t15982 : Value(({ double t15981 = gone2_14440; less(Value(t15981), add(get(({ const Value t15979 = rec_14431; ({ const Value t15980[] = {Value((-1.0))}; invoke(t15979, NM(54), SITE(10436), t15980, uint32_t(1)); }); }), NM(54), SITE(10437)), Value(0.7)), 1); })); }))) {
(void)({ const Value t15983 = rec_14431; ({ const Value t15984[] = {made(SHAPE(124), {({ Obj* t15985 = object(1); copyInto(t15985, me_14435); Value{t15985}; }), Value(gone2_14440)})}; invoke(t15983, NM(2), SITE(10438), t15984, uint32_t(1)); }); });
}
if (truthy(({ const Value t15986[] = {Value((num(get(q2_14433, NM(569), SITE(10439))) - num(U2_14425))), get(q2_14433, NM(767), SITE(10440))}; call(G.inLane_1367, undefined, t15986, uint32_t(2)); }))) {
{
(void)(done2_14441 = Value(gone2_14440));
if (truthy(rec_14431)) {
{
(void)({ const Value t15987 = rec_14431; ({ const Value t15988[] = {made(SHAPE(124), {({ Obj* t15989 = object(1); copyInto(t15989, me_14435); Value{t15989}; }), Value(gone2_14440)})}; invoke(t15987, NM(2), SITE(10441), t15988, uint32_t(1)); }); });
(void)({ const Value t15990 = get(q2_14433, NM(78), SITE(10442)); set(rec_14431, NM(76), t15990, SITE(10443)); t15990; });
}
}
}
}
}
}
}
}
return made(SHAPE(125), {far7_14428, null, get(q2_14433, NM(569), SITE(10444)), U2_14425, done2_14441, get(q2_14433, NM(78), SITE(10445))});
}
// function 39796
Value w1132(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0];  Value q2_15164 = c[0]; 
return ({ const Value t17660 = ({ const Value t17657 = ({ const Value t17655 = q2_15164; !truthy(t17655) ? t17655 : Value(less(element(q2_15164, 2.0), Value(4.4), 3)); }); !truthy(t17657) ? t17657 : ({ Value t17656 = get(K_15093, NM(304), SITE(11530)); element(t17656, element(q2_15164, 0.0)); }); }); !truthy(t17660) ? t17660 : Value(!truthy(({ const Value t17658 = regex(TX(987), ""); ({ const Value t17659[] = {element(q2_15164, 0.0)}; invoke(t17658, NM(231), SITE(11531), t17659, uint32_t(1)); }); }))); });
}
// function 40894
Value w1267(const Call& c) { (void)c;     Value a2_15560 = c[0]; 
return ({ const Value t19609 = a2_15560; ({ const Value t19610[] = {TX(1252), Value(3.0)}; invoke(t19609, NM(1066), SITE(12736), t19610, uint32_t(2)); }); });
}
// function 41790
Value w1402(const Call& c) { (void)c;   const Value o_15858 = c.fn->held_()[0];   
return get(o_15858, NM(1070), SITE(14089));
}
// function 41857
Value w1416(const Call& c) { (void)c;     Value a2_15894 = c[0]; 
return Value(({ const double t21934 = 1.0; set(a2_15894, NM(818), Value(t21934), SITE(14277)); t21934; }));
}
// function 42337
static Sleeper g1462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15982 = c.fn->held_()[0]; const Value a2_15988 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22781 = S37_15982; ({ const Value t22782[] = {Value(6.0)}; invoke(t22781, NM(1001), SITE(14894), t22782, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22783 = a2_15988; ({ const Value t22784[] = {Value(1.0)}; invoke(t22783, NM(581), SITE(14895), t22784, uint32_t(1)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42820
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16118 = c[0]; 
Value a2_16119 = ({ const Value t23646 = S37_16118; ({ const Value t23647[] = {TX(1012), TX(9)}; invoke(t23646, NM(1064), SITE(15452), t23647, uint32_t(2)); }); });
(void)({ const Value t23648 = TX(949); set(a2_16119, NM(58), t23648, SITE(15453)); t23648; });
(void)(co_await Each{({ const Value t23649 = a2_16119; ({ const Value t23650[] = {get(S37_16118, NM(7), SITE(15454)), Value(23.8)}; invoke(t23649, NM(1062), SITE(15455), t23650, uint32_t(2)); }); })});
Value c2_16120 = ({ const Value t23651 = S37_16118; ({ const Value t23652[] = {TX(1338), get(a2_16119, NM(7), SITE(15456)), Value(23.84)}; invoke(t23651, NM(684), SITE(15457), t23652, uint32_t(3)); }); }); Value s2_16121 = ({ const Value t23653 = S37_16118; ({ const Value t23654[] = {TX(1375), add(get(a2_16119, NM(7), SITE(15458)), Value(0.75)), Value(23.8), made(SHAPE(238), {TX(90)})}; invoke(t23653, NM(684), SITE(15459), t23654, uint32_t(4)); }); }); Value b_16122 = ({ const Value t23655 = S37_16118; ({ const Value t23656[] = {TX(1156), add(get(a2_16119, NM(7), SITE(15460)), Value(0.75)), Value(23.78), made(SHAPE(294), {Value(0.4)})}; invoke(t23655, NM(684), SITE(15461), t23656, uint32_t(4)); }); });
(void)({ const double t23657 = 1.0; set(a2_16119, NM(145), Value(t23657), SITE(15462)); t23657; });
(void)({ const Value t23658 = TX(1197); set(a2_16119, NM(487), t23658, SITE(15463)); t23658; });
(void)({ const Value t23659 = S37_16118; ({ const Value t23660[] = {({ const Value t23661 = Value(function(w1515, "", 0, {S37_16118}, 0)); call(t23661, undefined, nullptr, uint32_t(0)); })}; invoke(t23659, NM(343), SITE(15464), t23660, uint32_t(1)); }); });
{ double i_16123 = 0.0;
for (; ({ double t23665 = i_16123; less(Value(t23665), ({ const Value t23663 = S37_16118; ({ const Value t23664[] = {Value(4.0), Value(6.0)}; invoke(t23663, NM(1063), SITE(15465), t23664, uint32_t(2)); }); }), 0); }); (i_16123 = (i_16123 + 1.0))) {
(void)(co_await Each{({ const Value t23666 = a2_16119; ({ const Value t23667[] = {({ const Value t23668 = S37_16118; ({ const Value t23669[] = {TX(1341), TX(1497), TX(1197), TX(1343)}; invoke(t23668, NM(1063), SITE(15466), t23669, uint32_t(4)); }); }), ({ const Value t23670 = S37_16118; ({ const Value t23671[] = {Value(5.0), Value(11.0)}; invoke(t23670, NM(146), SITE(15467), t23671, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t23672 = S37_16118; ({ const Value t23673[] = {TX(949), ({ 0.0; undefined; })}; invoke(t23672, NM(1063), SITE(15468), t23673, uint32_t(2)); }); })})}; invoke(t23666, NM(1066), SITE(15469), t23667, uint32_t(3)); }); })});
} }
(void)({ const double t23674 = 0.0; set(a2_16119, NM(487), Value(t23674), SITE(15470)); t23674; });
(void)(co_await Each{({ const Value t23675 = a2_16119; ({ const Value t23676[] = {TX(1385), Value(2.4)}; invoke(t23675, NM(1066), SITE(15471), t23676, uint32_t(2)); }); })});
(void)({ const bool t23679 = ({ const bool t23678 = ({ const bool t23677 = true; set(b_16122, NM(1070), Value(t23677), SITE(15472)); t23677; }); set(s2_16121, NM(1070), Value(t23678), SITE(15473)); t23678; }); set(c2_16120, NM(1070), Value(t23679), SITE(15474)); t23679; });
(void)(co_await Each{({ const Value t23680 = a2_16119; ({ const Value t23681[] = {Value(1.0)}; invoke(t23680, NM(581), SITE(15475), t23681, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42923
static Sleeper g1531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16158 = c[0]; 
Value l_16159 = listed({({ const Value t23889 = S37_16158; ({ const Value t23890[] = {({ const Value t23891 = S37_16158; ({ const Value t23892[] = {TX(996), TX(40), TX(1219)}; invoke(t23891, NM(1063), SITE(15602), t23892, uint32_t(3)); }); }), ({ const Value t23893 = S37_16158; ({ const Value t23894[] = {TX(13), TX(9)}; invoke(t23893, NM(1063), SITE(15603), t23894, uint32_t(2)); }); })}; invoke(t23889, NM(1064), SITE(15604), t23890, uint32_t(2)); }); }), ({ const Value t23895 = S37_16158; ({ const Value t23896[] = {({ const Value t23897 = S37_16158; ({ const Value t23898[] = {TX(1219), TX(995), TX(1042)}; invoke(t23897, NM(1063), SITE(15605), t23898, uint32_t(3)); }); }), TX(13)}; invoke(t23895, NM(1064), SITE(15606), t23896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23899 = S37_16158; ({ const Value t23900[] = {({ const Value t23901 = element(l_16159, 0.0); ({ const Value t23902[] = {Value((num(get(S37_16158, NM(7), SITE(15607))) - 0.4)), get(S37_16158, NM(139), SITE(15608))}; invoke(t23901, NM(1062), SITE(15609), t23902, uint32_t(2)); }); }), ({ const Value t23903 = element(l_16159, 1.0); ({ const Value t23904[] = {add(get(S37_16158, NM(7), SITE(15610)), Value(0.5)), get(S37_16158, NM(139), SITE(15611))}; invoke(t23903, NM(1062), SITE(15612), t23904, uint32_t(2)); }); })}; invoke(t23899, NM(300), SITE(15613), t23900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23905 = S37_16158; ({ const Value t23906[] = {({ const Value t23907 = element(l_16159, 0.0); ({ const Value t23908[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23907, NM(1066), SITE(15614), t23908, uint32_t(3)); }); }), ({ const Value t23909 = element(l_16159, 1.0); ({ const Value t23910[] = {TX(1086), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23909, NM(1066), SITE(15615), t23910, uint32_t(3)); }); })}; invoke(t23905, NM(300), SITE(15616), t23906, uint32_t(2)); }); })});
(void)({ const Value t23911 = S37_16158; ({ const Value t23912[] = {TX(1542), Value((-26.0)), element(l_16159, 1.0), Value(1.0)}; invoke(t23911, NM(1048), SITE(15617), t23912, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23913 = S37_16158; ({ const Value t23914[] = {({ const Value t23915 = element(l_16159, 0.0); ({ const Value t23916[] = {TX(1055), Value(3.4)}; invoke(t23915, NM(1066), SITE(15618), t23916, uint32_t(2)); }); }), ({ const Value t23917 = element(l_16159, 1.0); ({ const Value t23918[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(950)})}; invoke(t23917, NM(1066), SITE(15619), t23918, uint32_t(3)); }); })}; invoke(t23913, NM(300), SITE(15620), t23914, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23919[] = {S37_16158, element(l_16159, 0.0), element(l_16159, 1.0), ({ const Value t23920 = S37_16158; ({ const Value t23921[] = {Value(8.0), Value(20.0)}; invoke(t23920, NM(146), SITE(15621), t23921, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t23919, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23922 = S37_16158; ({ Arr* t23923 = array(1); spread(t23923, ({ const Value t23924 = l_16159; ({ const Value t23925[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t23924, NM(16), SITE(15622), t23925, uint32_t(1)); }); })); const Value t23923r = invoke(t23922, NM(300), SITE(15623), t23923->a, uint32_t(t23923->n)); keep(t23923); t23923r; }); })});
co_return undefined;
}
Value w1531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43266
Value w1569(const Call& c) { (void)c;     Value a2_16272 = c[0]; 
(void)({ const double t24661 = 0.0; set(a2_16272, NM(487), Value(t24661), SITE(16123)); t24661; });
(void)({ const Value t24662 = TX(70); set(a2_16272, NM(144), t24662, SITE(16124)); t24662; });
return undefined;
}
// function 43594
Value w1604(const Call& c) { (void)c;   const Value S37_16385 = c.fn->held_()[0];  Value a2_16392 = c[0]; Value k_16393 = c[1]; 
return ({ const Value t25348 = a2_16392; ({ const Value t25349[] = {({ const Value t25350 = S37_16385; ({ const Value t25351[] = {TX(1006), TX(800), TX(1086), TX(1258)}; invoke(t25350, NM(1063), SITE(16551), t25351, uint32_t(4)); }); }), ({ const Value t25352 = S37_16385; ({ const Value t25353[] = {Value(3.0), Value(6.0)}; invoke(t25352, NM(146), SITE(16552), t25353, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16393) ? ({ 0.0; undefined; }) : ({ const Value t25354 = S37_16385; ({ const Value t25355[] = {({ 0.0; undefined; }), TX(1541)}; invoke(t25354, NM(1063), SITE(16553), t25355, uint32_t(2)); }); }))})}; invoke(t25348, NM(1066), SITE(16554), t25349, uint32_t(3)); }); });
}
// function 43696
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16439 = c[0]; 
Value a2_16440 = ({ const Value t25657 = S37_16439; ({ const Value t25658[] = {({ const Value t25659 = S37_16439; ({ const Value t25660[] = {TX(40), TX(1045), TX(1219)}; invoke(t25659, NM(1063), SITE(16735), t25660, uint32_t(3)); }); }), TX(13)}; invoke(t25657, NM(1064), SITE(16736), t25658, uint32_t(2)); }); });
(void)({ const Value t25661 = TX(1314); set(a2_16440, NM(58), t25661, SITE(16737)); t25661; });
(void)(co_await Each{({ const Value t25662 = a2_16440; ({ const Value t25663[] = {Value((num(get(S37_16439, NM(7), SITE(16738))) - 1.4)), get(S37_16439, NM(139), SITE(16739)), G.slow2_1487}; invoke(t25662, NM(1062), SITE(16740), t25663, uint32_t(3)); }); })});
{ double i_16442 = 0.0;
for (; (i_16442 < 3.0); (i_16442 = (i_16442 + 1.0))) {
{
(void)(co_await Each{({ const Value t25665 = a2_16440; ({ const Value t25666[] = {TX(1112), ({ const Value t25667 = S37_16439; ({ const Value t25668[] = {Value(3.0), Value(5.0)}; invoke(t25667, NM(146), SITE(16741), t25668, uint32_t(2)); }); })}; invoke(t25665, NM(1066), SITE(16742), t25666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25669 = a2_16440; ({ const Value t25670[] = {TX(1006), Value(2.4)}; invoke(t25669, NM(1066), SITE(16743), t25670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25671 = a2_16440; ({ const Value t25672[] = {({ Value t25675 = get(a2_16440, NM(7), SITE(16744)); add(t25675, ({ const Value t25673 = S37_16439; ({ const Value t25674[] = {Value(0.7), Value(1.2)}; invoke(t25673, NM(146), SITE(16745), t25674, uint32_t(2)); }); })); }), get(S37_16439, NM(139), SITE(16746)), G.slow2_1487}; invoke(t25671, NM(1062), SITE(16747), t25672, uint32_t(3)); }); })});
}
} }
Value b_16441 = ({ const Value t25676 = S37_16439; ({ const Value t25677[] = {TX(1276), TX(9)}; invoke(t25676, NM(1064), SITE(16748), t25677, uint32_t(2)); }); });
(void)({ const Value t25678 = ({ 0.0; undefined; }); set(b_16441, NM(58), t25678, SITE(16749)); t25678; });
(void)(co_await Each{({ const Value t25679 = b_16441; ({ const Value t25680[] = {add(get(a2_16440, NM(7), SITE(16750)), Value(1.1)), get(S37_16439, NM(139), SITE(16751)), G.slow2_1487}; invoke(t25679, NM(1062), SITE(16752), t25680, uint32_t(3)); }); })});
(void)({ const double t25681 = (-1.0); set(b_16441, NM(145), Value(t25681), SITE(16753)); t25681; });
(void)({ const double t25682 = 1.0; set(a2_16440, NM(145), Value(t25682), SITE(16754)); t25682; });
(void)(co_await Each{({ const Value t25683 = S37_16439; ({ const Value t25684[] = {({ const Value t25685 = a2_16440; ({ const Value t25686[] = {TX(1252), Value(4.0)}; invoke(t25685, NM(1066), SITE(16755), t25686, uint32_t(2)); }); }), ({ const Value t25687 = b_16441; ({ const Value t25688[] = {TX(212), Value(4.0)}; invoke(t25687, NM(1066), SITE(16756), t25688, uint32_t(2)); }); })}; invoke(t25683, NM(300), SITE(16757), t25684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25689 = b_16441; ({ const Value t25690[] = {TX(1113), Value(1.6)}; invoke(t25689, NM(1066), SITE(16758), t25690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25691 = S37_16439; ({ const Value t25692[] = {({ const Value t25693 = a2_16440; ({ const Value t25694[] = {Value(1.0), G.slow2_1487}; invoke(t25693, NM(581), SITE(16759), t25694, uint32_t(2)); }); }), ({ const Value t25695 = b_16441; ({ const Value t25696[] = {Value(1.0), G.slow2_1487}; invoke(t25695, NM(581), SITE(16760), t25696, uint32_t(2)); }); })}; invoke(t25691, NM(300), SITE(16761), t25692, uint32_t(2)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 43831
static Sleeper g1632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16464 = c[0]; Value d_16465 = c[1]; Value t25849 = c[2]; if (t25849.undef()) t25849 = Value(2.0); Value n3_16466 = t25849; 
(void)({ const bool t25850 = true; set(d_16465, NM(1067), Value(t25850), SITE(16874)); t25850; });
{ double i_16467 = 0.0;
for (; less(Value(i_16467), n3_16466, 0); (i_16467 = (i_16467 + 1.0))) {
{
(void)(co_await Each{({ const Value t25852 = d_16465; ({ const Value t25853[] = {({ Value t25856 = get(d_16465, NM(7), SITE(16875)); add(t25856, ({ const Value t25854 = S37_16464; ({ const Value t25855[] = {Value((-0.9)), Value(0.9)}; invoke(t25854, NM(146), SITE(16876), t25855, uint32_t(2)); }); })); }), ({ Value t25859 = get(d_16465, NM(139), SITE(16877)); add(t25859, ({ const Value t25857 = S37_16464; ({ const Value t25858[] = {Value((-0.2)), Value(0.2)}; invoke(t25857, NM(146), SITE(16878), t25858, uint32_t(2)); }); })); }), made(SHAPE(229), {Value(0.7)})}; invoke(t25852, NM(1062), SITE(16879), t25853, uint32_t(3)); }); })});
(void)({ const double t25860 = 1.0; set(d_16465, NM(916), Value(t25860), SITE(16880)); t25860; });
(void)(co_await Each{({ const Value t25861 = S37_16464; ({ const Value t25862[] = {({ const Value t25863 = S37_16464; ({ const Value t25864[] = {Value(0.8), Value(2.2)}; invoke(t25863, NM(146), SITE(16881), t25864, uint32_t(2)); }); })}; invoke(t25861, NM(1001), SITE(16882), t25862, uint32_t(1)); }); })});
(void)({ const double t25865 = 0.0; set(d_16465, NM(916), Value(t25865), SITE(16883)); t25865; });
}
} }
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48292
Value w1768(const Call& c) { (void)c;   const double W9_17060 = num(c.fn->held_()[0]); const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3]; const Value wag_16986 = c.fn->held_()[4]; const bool moving_16987 = truthy(c.fn->held_()[5]); const double ph_16991 = num(c.fn->held_()[6]);   
(void)({ const double t28162 = W9_17060; set(c2_16974, NM(183), Value(t28162), SITE(18562)); t28162; });
(void)({ const Value t28163 = c2_16974; ({ const Value t28164[] = {get(q2_16980, NM(203), SITE(18563))}; invoke(t28163, NM(184), SITE(18564), t28164, uint32_t(1)); }); });
if (truthy(get(q2_16980, NM(230), SITE(18565)))) {
{
(void)f1763(0.0, q2_16980, o_16979, wag_16986, moving_16987, ph_16991, c2_16974);
(void)({ const double t28165 = W9_17060; set(c2_16974, NM(183), Value(t28165), SITE(18566)); t28165; });
(void)({ const Value t28166 = c2_16974; invoke(t28166, NM(184), SITE(18567), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16980, NM(1144), SITE(18568)))) {
(void)({ const Value t28167 = c2_16974; ({ const Value t28168[] = {get(q2_16980, NM(1144), SITE(18569))}; invoke(t28167, NM(184), SITE(18570), t28168, uint32_t(1)); }); });
}
if (truthy(({ const Value t28169 = get(q2_16980, NM(1145), SITE(18571)); !truthy(t28169) ? t28169 : get(o_16979, NM(1146), SITE(18572)); }))) {
(void)({ const Value t28170 = c2_16974; ({ const Value t28171[] = {get(q2_16980, NM(1145), SITE(18573))}; invoke(t28170, NM(184), SITE(18574), t28171, uint32_t(1)); }); });
}
return undefined;
}
// function 55463
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const double v_18466 = num(c.fn->held_()[0]); const Value sd_18441 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2];  Value p_18469 = c[0]; 
return Value(({ Value t31116 = element(p_18469, 1.0); (num(t31116) - (((v_18466 + 1.7) + (0.5 * num(({ const Value t31115[] = {sd_18441, Value(1012.0), Value((num(element(p_18469, 3.0)) / 15.0))}; call(G.noise_261, undefined, t31115, uint32_t(3)); })))) * num(m3_18431))); }));
}
// function 55626
Value w1911(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value c2_18420 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2]; const Value PX_18424 = c.fn->held_()[3]; const Value z_18430 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  Value X_18610 = c[0]; Value t_18611 = c[1]; Value i_18612 = c[2]; 
double l_18613 = (0.25 + (0.9 * Jpow(num(({ const Value t31210[] = {sd_18441, Value(1052.0), i_18612}; call(G.hash_260, undefined, t31210, uint32_t(3)); })), 2.0))); double g_18614 = (num(({ const Value t31211[] = {sd_18441, Value(1053.0), i_18612}; call(G.hash_260, undefined, t31211, uint32_t(3)); })) - 0.5); const Value t31212 = listOf(f1904(X_18610, Value((num(t_18611) - 0.2)), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18615 = element(t31212, 0.0); Value y_18616 = element(t31212, 1.0);
(void)({ const Value t31213 = c2_18420; ({ const Value t31214[] = {x_18615, y_18616}; invoke(t31213, NM(187), SITE(20280), t31214, uint32_t(2)); }); });
(void)({ const Value t31215 = c2_18420; ({ const Value t31216[] = {add(x_18615, Value(((g_18614 * 0.9) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.4) * num(m3_18431)))), add(x_18615, Value((((g_18614 * 0.6) * l_18613) * num(m3_18431)))), add(y_18616, Value((l_18613 * num(m3_18431))))}; invoke(t31215, NM(243), SITE(20281), t31216, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18612)) & i32(1.0)))) {
{
(void)({ const Value t31217 = c2_18420; ({ const Value t31218[] = {add(x_18615, Value(((g_18614 * 0.5) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.35) * num(m3_18431))))}; invoke(t31217, NM(187), SITE(20282), t31218, uint32_t(2)); }); });
(void)({ const Value t31219 = c2_18420; ({ const Value t31220[] = {add(x_18615, Value((((g_18614 * 0.5) - 0.22) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.75) * num(m3_18431))))}; invoke(t31219, NM(186), SITE(20283), t31220, uint32_t(2)); }); });
}
}
return undefined;
}
// heap5 55683
double f1915(Value X_18644, Value sd_18441) { Globals& G = *now_; 
return ({ double t31247 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t31245[] = {sd_18441, Value(1080.0), Value((num(X_18644) / 4.3))}; call(G.noise_261, undefined, t31245, uint32_t(3)); }))))); (t31247 + (0.16 * Jmax(0.0, num(({ const Value t31246[] = {sd_18441, Value(1081.0), Value((num(X_18644) / 1.3))}; call(G.noise_261, undefined, t31246, uint32_t(3)); }))))); });
}
// function 55809
Value w1930(const Call& c) { (void)c;   const Value o_18650 = c.fn->held_()[0]; const Value c2_18651 = c.fn->held_()[1];  Value p_18788 = c[0]; Value x_18789 = c[1]; Value y_18790 = c[2]; Value k_18791 = c[3]; 
if (equal(get(p_18788, NM(164), SITE(20429)), TX(257))) {
(void)f1928(p_18788, x_18789, y_18790, k_18791, true, o_18650, c2_18651);
}
return undefined;
}
// rim0 56393
double f1982(Value q2_19135) { Globals& G = *now_; 
return ({ double t32060 = (({ Value t32059 = ({ const Value t32058[] = {q2_19135}; call(G.farOf_275, undefined, t32058, uint32_t(1)); }); (num(t32059) - num(get(q2_19135, NM(363), SITE(20899)))); }) - 0.35); (t32060 + (Jmin(0.0, num(get(q2_19135, NM(363), SITE(20900)))) * 0.9)); });
}
Value w1982(const Call& c) { (void)c;  return Value(f1982(c[0])); }
// R5 58592
Value f2086(double n3_20208, Value world_19902, Box* i_20186) { Globals& G = *now_; 
return ({ const Value t34857[] = {get(world_19902, NM(137), SITE(22596)), Value((912.0 + n3_20208)), i_20186->v}; call(G.hash_260, undefined, t34857, uint32_t(3)); });
}
// sideStreets 59478
Value f2136(Value za_20622, Value zb_20623, Value Ha_20624, Value Hb_20625, Box* near13_20044, Value box10_19901, Box* right_19935, Box* c2_19900, Box* tone3_20000, Box* line9_19996, Box* L3_19957, Box* airy2_19998, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* frost_19990, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
for (Walk t35650(near13_20044->v); t35650.next();) { Value i_20626 = t35650.now();
{
if (!equal(get(i_20626, NM(57), SITE(22999)), TX(230))) {
continue;
}
Value p_20627 = f2134(get(i_20626, NM(78), SITE(23000)), za_20622, zb_20623, Ha_20624, Hb_20625, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
if (((({ double t35652 = ({ Value t35651 = element(element(p_20627, 1.0), 0.0); Jmax(num(t35651), num(element(element(p_20627, 2.0), 0.0))); }); less(Value(t35652), get(box10_19901, NM(7), SITE(23001)), 0); }) || less(Value(({ Value t35653 = element(element(p_20627, 0.0), 0.0); Jmin(num(t35653), num(element(element(p_20627, 3.0), 0.0))); })), right_19935->v, 1)) || ({ Value t35654 = element(element(p_20627, 2.0), 1.0); less(t35654, element(element(p_20627, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35655 = c2_19900->v; invoke(t35655, NM(180), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35656 = c2_19900->v; ({ Arr* t35657 = array(1); spread(t35657, element(p_20627, 0.0)); const Value t35657r = invoke(t35656, NM(187), SITE(23003), t35657->a, uint32_t(t35657->n)); keep(t35657); t35657r; }); });
{ double e_20628 = 1.0;
for (; (e_20628 < 4.0); (e_20628 = (e_20628 + 1.0))) {
(void)({ const Value t35659 = c2_19900->v; ({ Arr* t35660 = array(1); spread(t35660, element(p_20627, e_20628)); const Value t35660r = invoke(t35659, NM(186), SITE(23004), t35660->a, uint32_t(t35660->n)); keep(t35660); t35660r; }); });
} }
(void)({ const Value t35661 = c2_19900->v; invoke(t35661, NM(185), SITE(23005), nullptr, uint32_t(0)); });
if (less(za_20622, Value(60.5), 1)) {
{
Value g_20629 = ({ const Value t35662 = c2_19900->v; ({ const Value t35663[] = {Value(0.0), Value(({ Value t35664 = element(element(p_20627, 0.0), 1.0); Jmin(num(t35664), num(element(element(p_20627, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35665 = element(element(p_20627, 2.0), 1.0); Jmax(num(t35665), num(element(element(p_20627, 3.0), 1.0))); }))}; invoke(t35662, NM(295), SITE(23006), t35663, uint32_t(4)); }); });
(void)({ const Value t35666 = g_20629; ({ const Value t35667[] = {Value(0.0), ({ const Value t35668[] = {f2385(za_20622, f2133(frost_19990, L3_19957, snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35668, uint32_t(1)); })}; invoke(t35666, NM(45), SITE(23007), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = g_20629; ({ const Value t35670[] = {Value(1.0), ({ const Value t35671[] = {(less(zb_20623, Value(60.0), 1) ? f2385(zb_20623, f2133(frost_19990, L3_19957, snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928) : f2133(frost_19990, L3_19957, snowy7_19989, white2_19951))}; call(G.css2_1896, undefined, t35671, uint32_t(1)); })}; invoke(t35669, NM(45), SITE(23008), t35670, uint32_t(2)); }); });
(void)({ const Value t35672 = g_20629; set(c2_19900->v, NM(27), t35672, SITE(23009)); t35672; });
}
} else {
(void)({ Value t35675 = c2_19900->v; ({ const Value t35674 = ({ const Value t35673[] = {f2133(frost_19990, L3_19957, snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t35673, uint32_t(1)); }); set(t35675, NM(27), t35674, SITE(23010)); t35674; }); });
}
(void)({ const Value t35676[] = {Value(function(w2137, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t35676, uint32_t(1)); });
(void)({ const Value t35677 = c2_19900->v; invoke(t35677, NM(180), SITE(23011), nullptr, uint32_t(0)); });
(void)({ const Value t35678 = c2_19900->v; ({ Arr* t35679 = array(1); spread(t35679, element(p_20627, 0.0)); const Value t35679r = invoke(t35678, NM(187), SITE(23012), t35679->a, uint32_t(t35679->n)); keep(t35679); t35679r; }); });
(void)({ const Value t35680 = c2_19900->v; ({ Arr* t35681 = array(1); spread(t35681, element(p_20627, 3.0)); const Value t35681r = invoke(t35680, NM(186), SITE(23013), t35681->a, uint32_t(t35681->n)); keep(t35681); t35681r; }); });
(void)({ const Value t35682 = c2_19900->v; ({ Arr* t35683 = array(1); spread(t35683, element(p_20627, 1.0)); const Value t35683r = invoke(t35682, NM(187), SITE(23014), t35683->a, uint32_t(t35683->n)); keep(t35683); t35683r; }); });
(void)({ const Value t35684 = c2_19900->v; ({ Arr* t35685 = array(1); spread(t35685, element(p_20627, 2.0)); const Value t35685r = invoke(t35684, NM(186), SITE(23015), t35685->a, uint32_t(t35685->n)); keep(t35685); t35685r; }); });
(void)({ Value t35689 = c2_19900->v; ({ const Value t35688 = ({ const Value t35686[] = {({ const Value t35687[] = {line9_19996->v, get(L3_19957->v, NM(79), SITE(23016)), Value(0.3)}; call(G.mixc2_1897, undefined, t35687, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2383(za_20622, st4_19903, here3_19928)))))}; call(G.css2_1896, undefined, t35686, uint32_t(2)); }); set(t35689, NM(179), t35688, SITE(23017)); t35688; }); });
(void)({ const double t35690 = 1.0; set(c2_19900->v, NM(183), Value(t35690), SITE(23018)); t35690; });
(void)({ const Value t35691 = c2_19900->v; invoke(t35691, NM(184), SITE(23019), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60815
Value w2232(const Call& c) { (void)c;     Value q2_21377 = c[0]; 
return Value(equal(get(q2_21377, NM(57), SITE(24189)), TX(61)));
}
// field4 60877
Value f2241(Value X2_21417, Value z_21390, Value world_19902, Box* land2_19918) { 
return (less(z_21390, Value(52.0), 0) ? ({ const Value t38044 = world_19902; ({ const Value t38045[] = {X2_21417}; invoke(t38044, NM(42), SITE(24333), t38045, uint32_t(1)); }); }) : ({ const Value t38046 = land2_19918->v; ({ const Value t38047[] = {X2_21417, z_21390}; invoke(t38046, NM(54), SITE(24334), t38047, uint32_t(2)); }); }));
}
Value w2241(const Call& c) { (void)c; const Value z_21390 = c.fn->held_()[0]; const Value world_19902 = c.fn->held_()[1]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2241(c[0], z_21390, world_19902, land2_19918)); }
// clearOf 58828
bool f2417(Value X_22501, Value r_22502, Box* near13_20044) { 
for (Walk t40556(near13_20044->v); t40556.next();) { Value i_22503 = t40556.now();
if (((({ Value t40558 = get(i_22503, NM(76), SITE(25838)); !equal(t40558, ({ 0.0; undefined; })); }) && !equal(get(i_22503, NM(57), SITE(25839)), TX(61))) ? (less(X_22501, Value((num(get(i_22503, NM(78), SITE(25830))) - num(r_22502))), 1) && less(X_22501, add(get(i_22503, NM(76), SITE(25831)), r_22502), 0)) : (((!equal(get(i_22503, NM(57), SITE(25832)), TX(61)) && !equal(get(i_22503, NM(57), SITE(25833)), TX(204))) || less(Value(std::fabs((num(X_22501) - num(get(i_22503, NM(78), SITE(25834)))))), r_22502, 0)) && ({ double t40557 = std::fabs((num(X_22501) - num(get(i_22503, NM(78), SITE(25835))))); less(Value(t40557), ((equal(get(i_22503, NM(57), SITE(25836)), TX(41)) || equal(get(i_22503, NM(57), SITE(25837)), TX(42))) ? Value(90.0) : r_22502), 0); })))) {
return false;
}
}
return true;
}
Value w2417(const Call& c) { (void)c; Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2417(c[0], c[1], near13_20044)); }
// full 64480
Value f2535(double X_23127, Value items_23099) { 
return ({ const Value t41567 = items_23099; ({ const Value t41568[] = {Value(function(w2536, "", 1, {Value(X_23127)}, 2))}; invoke(t41567, NM(56), SITE(26594), t41568, uint32_t(1)); }); });
}
// function 65953
Value w2547(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23171 = c.fn->held_()[0]; const Value q2_23174 = c.fn->held_()[1]; const Value K_23170 = c.fn->held_()[2]; const Value z_23172 = c.fn->held_()[3];  Value c2_23175 = c[0]; Value dim15_23176 = c[1]; Value x02_23177 = c[2]; 
(void)({ const Value t41627 = c2_23175; ({ const Value t41628[] = {Value((-num(x02_23177))), Value(0.0)}; invoke(t41627, NM(201), SITE(26641), t41628, uint32_t(2)); }); });
(void)({ const Value t41634 = ({ const Value t41629[] = {({ const Value t41630[] = {(equal(({ Value t41632; t41632 = ({ const Value t41633 = get(o_23171, NM(297), SITE(26643)); if (t41633.none()) goto L41631; element(t41633, 0.0); }); L41631: t41632; }), TX(533)) ? get(o_23171, NM(297), SITE(26642)) : TX(1961))}; call(G.hexed_2156, undefined, t41630, uint32_t(1)); })}; call(dim15_23176, undefined, t41629, uint32_t(1)); }); set(c2_23175, NM(27), t41634, SITE(26644)); t41634; });
(void)({ const Value t41635 = c2_23175; ({ const Value t41636[] = {element(q2_23174, 0.0)}; invoke(t41635, NM(182), SITE(26645), t41636, uint32_t(1)); }); });
(void)({ const Value t41637 = c2_23175; ({ const Value t41638[] = {element(q2_23174, 0.0)}; invoke(t41637, NM(184), SITE(26646), t41638, uint32_t(1)); }); });
if ((({ Value t41639 = get(K_23170, NM(202), SITE(26647)); (num(t41639) / num(add(z_23172, get(K_23170, NM(314), SITE(26648))))); }) > 5.0)) {
{
(void)({ const Value t41640 = c2_23175; const Value t41642 = get(t41640, NM(183), SITE(26649)); const double t41643 = (num(t41642) * 0.7); set(t41640, NM(183), Value(t41643), SITE(26650)); t41643; });
(void)({ const Value t41644 = c2_23175; const Value t41646 = get(t41644, NM(30), SITE(26651)); const double t41647 = (num(t41646) * 0.5); set(t41644, NM(30), Value(t41647), SITE(26652)); t41647; });
(void)({ const Value t41648 = c2_23175; ({ const Value t41649[] = {element(q2_23174, 1.0)}; invoke(t41648, NM(184), SITE(26653), t41649, uint32_t(1)); }); });
(void)({ const Value t41650 = c2_23175; const Value t41652 = get(t41650, NM(30), SITE(26654)); const double t41653 = (num(t41652) / 0.5); set(t41650, NM(30), Value(t41653), SITE(26655)); t41653; });
}
}
return undefined;
}
// stripFronts 68242
Value f2668(Value K_24043) { Globals& G = *now_; 
Value L3_24044 = get(K_24043, NM(192), SITE(27693)); Value d_24045 = get(L3_24044, NM(224), SITE(27694));
(void)({ const Value t43357[] = {K_24043, TX(39), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2669, "", 7, {L3_24044, d_24045}, 2))}; call(G.cells2_2263, undefined, t43357, uint32_t(6)); });
(void)f173(K_24043, made(SHAPE(454), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2676, "has", 1, {}, 2)), ({ const Value t43358[] = {Value(true)}; call(G.palmRow_2260, undefined, t43358, uint32_t(1)); })}));
return undefined;
}
// function 75367
Value w2781(const Call& c) { (void)c;   const double W9_24766 = num(c.fn->held_()[0]);  Value __24787 = c[0]; Value e_24788 = c[1]; 
return listed({listed({Value(((W9_24766 * num(e_24788)) / 12.0)), Value(3.3)}), listed({Value(((W9_24766 * num(e_24788)) / 12.0)), Value(4.2)})});
}
// function 75895
Value w2818(const Call& c) { (void)c;   const Value K_25066 = c.fn->held_()[0]; const double i_25069 = num(c.fn->held_()[1]); const Value o_25070 = c.fn->held_()[2]; const Value S37_25080 = c.fn->held_()[3]; const Value X_25067 = c.fn->held_()[4]; const Value z_25068 = c.fn->held_()[5];  Value x_25096 = c[0]; Value t45757 = c[1]; if (t45757.undef()) t45757 = Value(object()); Value q2_25097 = t45757; Value t45758 = c[2]; if (t45758.undef()) t45758 = Value(0.0); Value e_25098 = t45758; 
Value lk_25099 = ({ Obj* t45759 = object(2); copyInto(t45759, ({ const Value t45760 = K_25066; ({ const Value t45761[] = {Value(double(i32(num(add(Value((i_25069 * 3.0)), e_25098))) & i32(8191.0)))}; invoke(t45760, NM(379), SITE(29148), t45761, uint32_t(1)); }); })); copyInto(t45759, q2_25097); Value{t45759}; });
if (truthy(get(o_25070, NM(157), SITE(29149)))) { (void)({ const Value t45762 = o_25070; ({ const Value t45763[] = {S37_25080, x_25096, lk_25099, e_25098}; invoke(t45762, NM(157), SITE(29150), t45763, uint32_t(4)); }); });
 } else { (void)({ const Value t45764 = K_25066; ({ const Value t45765[] = {add(X_25067, x_25096), Value((num(z_25068) - num(({ const Value t45766 = get(q2_25097, NM(218), SITE(29151)); truthy(t45766) ? t45766 : Value(0.5); })))), lk_25099}; invoke(t45764, NM(157), SITE(29152), t45765, uint32_t(3)); }); });
 }
return undefined;
}
// function 75973
Value w2829(const Call& c) { (void)c;   const double X_25206 = num(c.fn->held_()[0]);  Value q2_25218 = c[0]; 
return Value(((equal(get(q2_25218, NM(57), SITE(29278)), TX(61)) && less(Value(X_25206), add(get(q2_25218, NM(78), SITE(29279)), Value(70.0)), 1)) && (X_25206 < (num(get(q2_25218, NM(76), SITE(29280))) - 90.0))));
}
// flush2 77099
Value f2876(Box* run9_25502, Value i0_25458, Value dx_25461, Value sd_25476, Box* j_25501, Value z_25457, Value d0_25477, bool tea2_25474, Value world_25468, Value G17_25478) { Globals& G = *now_; 
if (less(lengthOf(run9_25502->v, SITE(29628)), Value(2.0), 1)) {
{
{ double e_25510 = 1.0;
for (; ({ double t46552 = e_25510; (t46552 < (num(lengthOf(run9_25502->v, SITE(29629))) - 1.0)); }); (e_25510 = (e_25510 + 1.0))) {
(void)({ const Value t46553 = ({ Value t46557 = run9_25502->v; element(t46557, e_25510); }); const Value t46554 = Value(3.0); const Value t46555 = element(t46553, t46554); const double t46556 = (num(t46555) * ({ Value t46561 = element(({ Value t46558 = run9_25502->v; element(t46558, (e_25510 - 1.0)); }), 4.0); Value t46562 = element(({ Value t46559 = run9_25502->v; element(t46559, e_25510); }), 4.0); Jmin(Jmin(num(t46561), num(t46562)), num(element(({ Value t46560 = run9_25502->v; element(t46560, (e_25510 + 1.0)); }), 4.0))); })); put(t46553, t46554, Value(t46556)); t46556; });
} }
double X_25508 = (num(add(i0_25458, element(element(run9_25502->v, 0.0), 2.0))) * num(dx_25461)); Value k_25509 = (f2872(X_25508, tea2_25474, world_25468) ? (less(({ const Value t46563[] = {sd_25476, Value(1953.0), Value(double(i32(num(j_25501->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25508 / ((num(z_25457) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46563, uint32_t(4)); }), Value(0.3), 0) ? TX(1495) : TX(1166)) : element(f2850(add(d0_25477, Value(((num(({ const Value t46564[] = {sd_25476, Value(1953.0), j_25501->v, Value(std::floor((X_25508 / ((num(z_25457) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46564, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2875(k_25509, run9_25502->v, G17_25478);
}
}
(void)(run9_25502->v = Value(array()));
return undefined;
}
// strip5 77142
Value f2877(Value l_25517, double a2_25518, double b_25519, Value c2_25464) { 
(void)({ const Value t46565 = c2_25464; invoke(t46565, NM(180), SITE(29630), nullptr, uint32_t(0)); });
for (Walk t46566(l_25517); t46566.next();) { Value q2_25520 = t46566.now();
{
(void)({ const Value t46567 = q2_25520; ({ const Value t46568[] = {Value(function(w2878, "", 2, {c2_25464, q2_25520, Value(a2_25518)}, 2))}; invoke(t46567, NM(21), SITE(29631), t46568, uint32_t(1)); }); });
{ double i_25523 = (num(lengthOf(q2_25520, SITE(29632))) - 1.0);
for (; (i_25523 >= 0.0); (i_25523 = (i_25523 - 1.0))) {
(void)({ const Value t46570 = c2_25464; ({ const Value t46571[] = {element(element(q2_25520, i_25523), 0.0), ({ Value t46575 = element(element(q2_25520, i_25523), 1.0); add(t46575, Value(({ double t46574 = Jmin(num(element(element(q2_25520, i_25523), 3.0)), 11.0); (t46574 * (truthy(({ const double t46573 = i_25523; !truthy(t46573) ? Value(t46573) : Value(({ double t46572 = i_25523; (t46572 < (num(lengthOf(q2_25520, SITE(29633))) - 1.0)); })); })) ? b_25519 : 0.0)); }))); })}; invoke(t46570, NM(186), SITE(29634), t46571, uint32_t(2)); }); });
} }
(void)({ const Value t46576 = c2_25464; invoke(t46576, NM(185), SITE(29635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 77310
Value f2896(double e_25680, Value sd_25665, Value n3_25649, Box* i_25669) { Globals& G = *now_; 
return ({ const Value t46907[] = {sd_25665, Value(((1960.0 + (num(n3_25649) * 10.0)) + e_25680)), i_25669->v}; call(G.hash_260, undefined, t46907, uint32_t(3)); });
}
// H6 77417
Value f2913(Value X_25778, Value world_25759) { 
return ({ const Value t47129 = world_25759; ({ const Value t47130[] = {X_25778}; invoke(t47129, NM(42), SITE(29990), t47130, uint32_t(1)); }); });
}
// function 81089
Value w2994(const Call& c) { (void)c;   const Value c2_26537 = c.fn->held_()[0];   
return ({ const Value t48892 = c2_26537; invoke(t48892, NM(182), SITE(30944), nullptr, uint32_t(0)); });
}
// function 81420
Value w3028(const Call& c) { (void)c;     Value v_26870 = c[0]; 
return Value((num(v_26870) * 0.94));
}
// function 87171
Value w3077(const Call& c) { (void)c;   const double X_27364 = num(c.fn->held_()[0]); const double G17_27358 = num(c.fn->held_()[1]); const Value wide4_27355 = c.fn->held_()[2];  Value q2_27368 = c[0]; 
return Value(((equal(get(q2_27368, NM(57), SITE(31873)), TX(204)) && less(get(q2_27368, NM(139), SITE(31874)), Value(90.0), 0)) && ({ double t50468 = std::fabs(((X_27364 + (G17_27358 / 2.0)) - num(get(q2_27368, NM(78), SITE(31875))))); less(Value(t50468), add(({ const Value t50467 = element(wide4_27355, get(q2_27368, NM(116), SITE(31876))); truthy(t50467) ? t50467 : Value(12.0); }), Value((G17_27358 * 0.4))), 0); })));
}
// H6 87720
double f3106(double X_27635, Value sd_27623, Value F7_27622, Value n3_27605) { Globals& G = *now_; 
Value q2_27636 = f3105(X_27635, sd_27623, n3_27605, F7_27622);
return (less(q2_27636, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t51068[] = {sd_27623, Value(1767.0), Value(std::floor((X_27635 / num(F7_27622))))}; call(G.hash_260, undefined, t51068, uint32_t(3)); })))) : (less(q2_27636, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 92698
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28355 = c.fn->held_()[0];  Value B13_28363 = c[0]; 
return ({ const Value t52854 = G.TOWER2_2979; const Value t52855 = element(t52854, get(D10_28355, NM(57), SITE(33223))); ({ const Value t52856[] = {B13_28363, get(D10_28355, NM(4), SITE(33224)), get(D10_28355, NM(203), SITE(33225)), get(D10_28355, NM(1636), SITE(33226))}; call(t52855, t52854, t52856, uint32_t(4)); }); });
}
// edge5 92780
Value f3208(double d2_28469, double n3_28457, double i0_28456, double dx_28455, Value ys_28459, Value c2_28448, double top3_28458, Value Q6_28444, Value z_28445, Value bottom2_28462, Value PX_28451) { Globals& G = *now_; 
{ double i_28470 = 0.0;
for (; (i_28470 < n3_28457); (i_28470 = (i_28470 + 1.0))) {
{
double X_28471 = ((i0_28456 + i_28470) * dx_28455); Value y_28472 = element(ys_28459, i_28470);
(void)({ const Value t53066 = c2_28448; const Value t53067 = element(t53066, (truthy(i_28470) ? TX(116) : TX(117))); ({ const Value t53068[] = {f3207(i_28470, PX_28451, i0_28456, dx_28455, z_28445), (less(y_28472, Value(top3_28458), 2) ? Value(top3_28458) : (less(({ const Value t53070 = Q6_28444; ({ const Value t53071[] = {Value(X_28471), z_28445}; invoke(t53070, NM(279), SITE(33369), t53071, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_28462 : Value((num(y_28472) - (d2_28469 * (1.0 + (0.7 * num(({ const Value t53069[] = {get(Q6_28444, NM(137), SITE(33368)), Value(7201.0), Value((X_28471 / (9.0 + (num(z_28445) * 0.04))))}; call(G.noise_261, undefined, t53069, uint32_t(3)); })))))))))}; call(t53067, t53066, t53068, uint32_t(2)); }); });
}
} }
return undefined;
}
// dog2 92975
Value f3221(Value K_28599, double X_28600, double z_28601, double dir_28602, double walk6_28603, Value r_28604) { Globals& G = *now_; 
Value k_28605 = ({ Value t53374 = G.dogs_3039; element(t53374, double(i32((num(r_28604) * num(lengthOf(G.dogs_3039, SITE(33582))))) | i32(0.0))); });
if (!truthy(k_28605)) {
return undefined;
}
Value x_28606 = ({ const Value t53375 = K_28599; ({ const Value t53376[] = {Value(X_28600), Value(z_28601)}; invoke(t53375, NM(323), SITE(33583), t53376, uint32_t(2)); }); }); double m3_28607 = ({ Value t53377 = get(K_28599, NM(202), SITE(33584)); (num(t53377) / num(add(Value(z_28601), get(K_28599, NM(314), SITE(33585))))); }); Value B13_28609 = element(G.BEASTS_1298, k_28605); Value o_28610 = made(SHAPE(499), {Value(dir_28602), Value((walk6_28603 * 1.8)), Value((num(get(K_28599, NM(154), SITE(33586))) * 6.0)), Value(0.75), ({ const Value t53378 = K_28599; ({ const Value t53379[] = {get(K_28599, NM(49), SITE(33587)), Value(0.6)}; invoke(t53378, NM(263), SITE(33588), t53379, uint32_t(2)); }); }), get(K_28599, NM(154), SITE(33589))});
if (truthy(get(B13_28609, NM(334), SITE(33590)))) {
(void)({ const Value t53380 = B13_28609; ({ const Value t53381[] = {get(K_28599, NM(160), SITE(33591)), x_28606, ({ const Value t53382 = K_28599; ({ const Value t53383[] = {({ const Value t53384 = get(K_28599, NM(150), SITE(33592)); ({ const Value t53385[] = {Value(X_28600)}; invoke(t53384, NM(42), SITE(33593), t53385, uint32_t(1)); }); }), Value(z_28601)}; invoke(t53382, NM(324), SITE(33594), t53383, uint32_t(2)); }); }), Value(m3_28607), ({ Obj* t53386 = object(2); copyInto(t53386, o_28610); t53386->put(NM(313), Value(function(w3223, "tone", 1, {K_28599}, 2))); Value{t53386}; })}; invoke(t53380, NM(334), SITE(33595), t53381, uint32_t(5)); }); });
} else {
(void)({ Value t53392 = get(K_28599, NM(160), SITE(33596)); Value t53393 = ({ const Value t53387 = K_28599; ({ const Value t53388[] = {({ const Value t53389 = get(K_28599, NM(150), SITE(33597)); ({ const Value t53390[] = {Value(X_28600)}; invoke(t53389, NM(42), SITE(33598), t53390, uint32_t(1)); }); }), Value(z_28601)}; invoke(t53387, NM(324), SITE(33599), t53388, uint32_t(2)); }); }); f977(t53392, k_28605, x_28606, t53393, Value(m3_28607), ({ Obj* t53391 = object(4); copyInto(t53391, o_28610); t53391->put(NM(182), f3222(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28599)); t53391->put(NM(341), f3222(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28599)); t53391->put(NM(939), f3222(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28599)); Value{t53391}; })); });
}
return undefined;
}
// garden 93704
Value f3309(Value K_29049, Value Q6_29050, double z_29051, double share9_29052) { Globals& G = *now_; 
double G17_29053 = (9.0 + (z_29051 * 0.02)); const Value t54529 = listOf(({ const Value t54528[] = {K_29049, Value(z_29051), Value(10.0)}; call(G.span3_3019, undefined, t54528, uint32_t(3)); })); Value x02_29054 = element(t54529, 0.0); Value x12_29055 = element(t54529, 1.0);
{ Box* i_29056 = box(Value(std::floor((num(x02_29054) / G17_29053))));
for (bool t54530 = false;; t54530 = true) { if (t54530) { i_29056 = box(i_29056->v); (i_29056->v = Value((num(i_29056->v) + 1.0)));
 } if (!({ Value t54531 = i_29056->v; less(t54531, Value(std::ceil((num(x12_29055) / G17_29053))), 2); })) break;
{

if (less(f3310(0.0, Q6_29050, z_29051, i_29056), Value(share9_29052), 1)) {
continue;
}
double X_29058 = (num(({ Value t54532 = i_29056->v; add(t54532, f3310(1.0, Q6_29050, z_29051, i_29056)); })) * G17_29053); double sd_29059 = double(i32((num(f3310(2.0, Q6_29050, z_29051, i_29056)) * 9.0)) | i32(0.0)); double w_29060 = (6.0 + Jmod(sd_29059, 4.0)); double h4_29061 = (8.0 + Jmod(sd_29059, 5.0));
if ((less(Value(X_29058), add(({ const Value t54533 = Q6_29050; ({ const Value t54534[] = {Value(z_29051)}; invoke(t54533, NM(126), SITE(34214), t54534, uint32_t(1)); }); }), Value(8.0)), 0) || (X_29058 > (num(({ const Value t54535 = Q6_29050; ({ const Value t54536[] = {Value(z_29051)}; invoke(t54535, NM(127), SITE(34215), t54536, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54537[] = {K_29049, glue({TX(2223), Value(w_29060), TX(333), Value(h4_29061), TX(333), Value(sd_29059)}), Value((w_29060 * 1.5)), Value((-0.3)), Value(((h4_29061 * 1.25) + 1.0)), ({ const Value t54538 = K_29049; ({ const Value t54539[] = {Value(X_29058), Value(z_29051)}; invoke(t54538, NM(323), SITE(34216), t54539, uint32_t(2)); }); }), ({ const Value t54540 = K_29049; ({ const Value t54541[] = {({ const Value t54542 = Q6_29050; ({ const Value t54543[] = {Value(X_29058)}; invoke(t54542, NM(392), SITE(34217), t54543, uint32_t(1)); }); }), Value(z_29051)}; invoke(t54540, NM(324), SITE(34218), t54541, uint32_t(2)); }); }), Value(({ Value t54544 = get(K_29049, NM(202), SITE(34219)); (num(t54544) / num(add(Value(z_29051), get(K_29049, NM(314), SITE(34220))))); })), Value(function(w3311, "", 1, {Value(w_29060), Value(h4_29061), Value(sd_29059)}, 2))}; call(G.lay_6900, undefined, t54537, uint32_t(9)); });
}
} }
return undefined;
}
// y 93935
Value f3330(Value X_29241, Value K_29227, Value Q6_29228, double z_29229) { 
return ({ const Value t55082 = K_29227; ({ const Value t55083[] = {add(({ const Value t55084 = Q6_29228; ({ const Value t55085[] = {X_29241}; invoke(t55084, NM(392), SITE(34541), t55085, uint32_t(1)); }); }), Value(0.4)), Value(z_29229)}; invoke(t55082, NM(324), SITE(34542), t55083, uint32_t(2)); }); });
}
// edge4 94257
Value f3362(Value K_29471, Value Q6_29472) { Globals& G = *now_; 
const Value t55565 = K_29471; needObject(t55565); Value X02_29473 = get(t55565, NM(148), SITE(34883)); Value X12_29474 = get(t55565, NM(149), SITE(34884)); Value world_29475 = get(t55565, NM(150), SITE(34885)); double z_29476 = 22.6;
if ((less(get(K_29471, NM(314), SITE(34886)), Value(1.0), 0) && less(add(Value(z_29476), get(K_29471, NM(314), SITE(34887))), Value(10.0), 1))) {
{ Box* i_29477 = box(Value(std::floor((num(X02_29473) / 13.0))));
for (bool t55566 = false;; t55566 = true) { if (t55566) { i_29477 = box(i_29477->v); (i_29477->v = Value((num(i_29477->v) + 1.0)));
 } if (!({ Value t55567 = i_29477->v; less(t55567, Value(std::ceil((num(X12_29474) / 13.0))), 2); })) break;
{
double X_29478 = (num(add(i_29477->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55576 = ({ const bool t55573 = ((less(f3363(0.0, Q6_29472, i_29477), Value(0.5), 1) || less(Value(X_29478), add(({ const Value t55568 = Q6_29472; ({ const Value t55569[] = {Value(z_29476)}; invoke(t55568, NM(126), SITE(34888), t55569, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29478 > (num(({ const Value t55570 = Q6_29472; ({ const Value t55571[] = {Value(z_29476)}; invoke(t55570, NM(127), SITE(34889), t55571, uint32_t(1)); }); })) - 14.0))); t55573 ? Value(t55573) : ({ const Value t55572[] = {world_29475, Value(X_29478)}; call(G.lockAt_2927, undefined, t55572, uint32_t(2)); }); }); truthy(t55576) ? t55576 : ({ const Value t55574 = get(K_29471, NM(218), SITE(34890)); ({ const Value t55575[] = {Value(function(w3366, "", 1, {Value(X_29478)}, 2))}; invoke(t55574, NM(56), SITE(34891), t55575, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29482 = get(get(K_29471, NM(160), SITE(34892)), NM(30), SITE(34893));
(void)({ Value t55579 = get(K_29471, NM(160), SITE(34895)); ({ const double t55578 = (num(o_29482) * (1.0 - (0.5 * num(({ const Value t55577[] = {Value((num(get(K_29471, NM(398), SITE(34894))) / 1.6))}; call(G.clamp4_256, undefined, t55577, uint32_t(1)); }))))); set(t55579, NM(30), Value(t55578), SITE(34896)); t55578; }); });
if (equal(get(Q6_29472, NM(57), SITE(34897)), TX(2182))) {
(void)({ const Value t55580[] = {K_29471, glue({TX(2233), Value(f3365(6.0, i_29477, Q6_29472))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55581 = K_29471; ({ const Value t55582[] = {Value(X_29478), Value(z_29476)}; invoke(t55581, NM(323), SITE(34898), t55582, uint32_t(2)); }); }), ({ const Value t55583 = K_29471; ({ const Value t55584[] = {({ const Value t55585 = world_29475; ({ const Value t55586[] = {Value(X_29478)}; invoke(t55585, NM(42), SITE(34899), t55586, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55583, NM(324), SITE(34900), t55584, uint32_t(2)); }); }), Value(({ Value t55587 = get(K_29471, NM(202), SITE(34901)); (num(t55587) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34902))))); })), Value(function(w3367, "", 1, {Value(reinterpret_cast<uint64_t>(i_29477), 0), Q6_29472}, 2))}; call(G.lay_6900, undefined, t55580, uint32_t(9)); });
} else {
if (equal(get(Q6_29472, NM(57), SITE(34903)), TX(1868))) {
(void)({ const Value t55588[] = {K_29471, TX(2234), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55589 = K_29471; ({ const Value t55590[] = {Value(X_29478), Value(z_29476)}; invoke(t55589, NM(323), SITE(34904), t55590, uint32_t(2)); }); }), ({ const Value t55591 = K_29471; ({ const Value t55592[] = {({ const Value t55593 = world_29475; ({ const Value t55594[] = {Value(X_29478)}; invoke(t55593, NM(42), SITE(34905), t55594, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55591, NM(324), SITE(34906), t55592, uint32_t(2)); }); }), Value(({ Value t55595 = get(K_29471, NM(202), SITE(34907)); (num(t55595) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34908))))); })), Value(function(w3368, "", 1, {}, 2))}; call(G.lay_6900, undefined, t55588, uint32_t(9)); });
} else {
(void)({ const Value t55596[] = {K_29471, glue({TX(2235), Value(f3365(8.0, i_29477, Q6_29472))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55597 = K_29471; ({ const Value t55598[] = {Value(X_29478), Value(z_29476)}; invoke(t55597, NM(323), SITE(34909), t55598, uint32_t(2)); }); }), ({ const Value t55599 = K_29471; ({ const Value t55600[] = {({ const Value t55601 = world_29475; ({ const Value t55602[] = {Value(X_29478)}; invoke(t55601, NM(42), SITE(34910), t55602, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55599, NM(324), SITE(34911), t55600, uint32_t(2)); }); }), Value(({ Value t55603 = get(K_29471, NM(202), SITE(34912)); (num(t55603) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34913))))); })), Value(function(w3369, "", 1, {Value(reinterpret_cast<uint64_t>(i_29477), 0), Q6_29472}, 2))}; call(G.lay_6900, undefined, t55596, uint32_t(9)); });
}
}
(void)({ const Value t55604 = o_29482; set(get(K_29471, NM(160), SITE(34914)), NM(30), t55604, SITE(34915)); t55604; });
}
} }
}
return undefined;
}
// add10 94282
Value f3372(Value Q6_29503, Value X02_29498, Value X12_29499, Value world_29500, Value out10_29497, Value K_29496) { Globals& G = *now_; 
{ Box* X_29504 = box(Value((std::ceil(((Jmax(num(X02_29498), num(({ const Value t55635 = Q6_29503; ({ const Value t55636[] = {Value(37.0)}; invoke(t55635, NM(126), SITE(34948), t55636, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55634 = false;; t55634 = true) { if (t55634) { X_29504 = box(X_29504->v); (void)(X_29504->v = add(X_29504->v, Value(32.0)));
 } if (!({ Value t55639 = X_29504->v; less(t55639, Value((Jmin(num(X12_29499), num(({ const Value t55637 = Q6_29503; ({ const Value t55638[] = {Value(37.0)}; invoke(t55637, NM(127), SITE(34949), t55638, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55642 = X_29504->v; less(t55642, add(({ const Value t55640 = Q6_29503; ({ const Value t55641[] = {Value(37.0)}; invoke(t55640, NM(126), SITE(34950), t55641, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55645 = X_29504->v; less(t55645, Value((num(({ const Value t55643 = Q6_29503; ({ const Value t55644[] = {Value(37.0)}; invoke(t55643, NM(127), SITE(34951), t55644, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55646[] = {world_29500, X_29504->v}; call(G.lockAt_2927, undefined, t55646, uint32_t(2)); })))) {
(void)({ const Value t55647 = out10_29497; ({ const Value t55648[] = {listed({Value(37.3), Value(function(w3373, "", 0, {K_29496, Value(reinterpret_cast<uint64_t>(X_29504), 0), Q6_29503}, 2))})}; invoke(t55647, NM(2), SITE(34952), t55648, uint32_t(1)); }); });
}
} }
return undefined;
}
// at15 94498
Value f3401(double y02_29652, double wide4_29653, double a3_29654, Value col_29655, double streak2_29656, double v_29643, double u_29642, Box* R5_29645, Box* G17_29646, Box* B13_29647) { Globals& G = *now_; 
double q2_29657 = ((v_29643 - y02_29652) / wide4_29653);
double k_29658 = ((a3_29654 * std::exp(((-q2_29657) * q2_29657))) * (1.0 + (streak2_29656 * num(({ const Value t55902[] = {Value(77.0), Value(3.0), Value((q2_29657 * 3.1)), Value((u_29642 * 1.3))}; call(G.noise_261, undefined, t55902, uint32_t(4)); })))));
(void)(R5_29645->v = ({ Value t55903 = R5_29645->v; add(t55903, Value((num(element(col_29655, 0.0)) * k_29658))); }));
(void)(G17_29646->v = ({ Value t55904 = G17_29646->v; add(t55904, Value((num(element(col_29655, 1.0)) * k_29658))); }));
(void)(B13_29647->v = ({ Value t55905 = B13_29647->v; add(t55905, Value((num(element(col_29655, 2.0)) * k_29658))); }));
return undefined;
}
// function 95473
Value w3454(const Call& c) { (void)c;     Value v_30158 = c[0]; 
return Value((num(v_30158) * 0.8));
}
// el2 96508
Value f3481(double k_30376, double ox_30377, double oy_30378, Value c2_30300, Value l_30358) { Globals& G = *now_; if (missing(ox_30377)) ox_30377 = 0.0; if (missing(oy_30378)) oy_30378 = 0.0; 
(void)({ const Value t57511 = c2_30300; invoke(t57511, NM(180), SITE(36056), nullptr, uint32_t(0)); });
for (Walk t57512(l_30358); t57512.next();) { const Value t57513 = listOf(t57512.now()); Value x_30379 = element(t57513, 0.0); Value y_30380 = element(t57513, 1.0); Value rx_30381 = element(t57513, 2.0); Value ry_30382 = element(t57513, 3.0);
{
(void)({ const Value t57514 = c2_30300; ({ const Value t57515[] = {({ Value t57516 = add(x_30379, Value((ox_30377 * num(rx_30381)))); add(t57516, Value((num(rx_30381) * k_30376))); }), add(y_30380, Value((oy_30378 * num(ry_30382))))}; invoke(t57514, NM(187), SITE(36057), t57515, uint32_t(2)); }); });
(void)({ const Value t57517 = c2_30300; ({ const Value t57518[] = {add(x_30379, Value((ox_30377 * num(rx_30381)))), add(y_30380, Value((oy_30378 * num(ry_30382)))), Value((num(rx_30381) * k_30376)), Value((num(ry_30382) * k_30376)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57517, NM(181), SITE(36058), t57518, uint32_t(7)); }); });
}
}
return undefined;
}
// at15 96734
Value f3500(double p_30528, Value q2_30529, double x_30518, double u_30524, double v_30525, Value y_30519) { 
return listed({Value(((x_30518 + (p_30528 * u_30524)) - (num(q2_30529) * v_30525))), ({ Value t57786 = add(y_30519, Value((p_30528 * v_30525))); add(t57786, Value((num(q2_30529) * u_30524))); })});
}
// planned 98685
Value f3568(Value K_31042, Value key7_31043) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3301, NM(1130), SITE(36853)), K_31042)) {
{
(void)(G.PLAN_3301 = Value(object()));
Value near13_31044 = f3569(K_31042, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1867), null, undefined);
(void)(G.PLAN_3301 = made(SHAPE(551), {K_31042, get(near13_31044, NM(581), SITE(36854)), get(({ Value t58774 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58775 = get(near13_31044, NM(1483), SITE(36855)); f3569(K_31042, t58774, TX(2278), t58775, element(get(near13_31044, NM(581), SITE(36856)), 900.0)); }), NM(581), SITE(36857))}));
}
}
return element(G.PLAN_3301, key7_31043);
}
// put7 98695
Value f3570(Value a2_31058, Value b_31059, Value t_31060, double L0_31052, double nb_31053, Value hide_31054) { Globals& G = *now_; 
{ double q2_31061 = Jmax(0.0, std::ceil(({ double t58863 = (num(a2_31058) - L0_31052); (t58863 / G.BIN2_3315); })));
for (; ({ double t58865 = q2_31061; (t58865 <= Jmin((nb_31053 - 1.0), (std::floor(({ double t58864 = (num(b_31059) - L0_31052); (t58864 / G.BIN2_3315); })) - 1.0))); }); (q2_31061 = (q2_31061 + 1.0))) {
if (less(t_31060, element(hide_31054, q2_31061), 0)) {
(void)({ const Value t58866 = t_31060; put(hide_31054, Value(q2_31061), t58866); t58866; });
}
} }
return undefined;
}
// skyline4 98724
Value f3576(Value K_31108, Value z_31109, Value i0_31110, Value N8_31111, Value x02_31112, Value dx_31113, Value SP_31114, Value Y_31115, Value key7_31116) { Globals& G = *now_; if (missing(key7_31116)) key7_31116 = TX(1867); 
const Value t58875 = K_31108; needObject(t58875); Value c2_31117 = get(t58875, NM(160), SITE(36927)); Value L3_31118 = get(t58875, NM(192), SITE(36928)); Value css12_31119 = get(t58875, NM(263), SITE(36929)); Value mixc17_31120 = get(t58875, NM(264), SITE(36930)); Value tone3_31121 = get(t58875, NM(313), SITE(36931)); Value world_31122 = get(t58875, NM(150), SITE(36932)); Value G17_31123 = element(G.GRID_3314, z_31109);
if (!truthy(G17_31123)) {
return undefined;
}
Value sd_31124 = get(world_31122, NM(137), SITE(36933)); double m3_31125 = ({ Value t58876 = get(K_31108, NM(202), SITE(36934)); (num(t58876) / num(add(z_31109, get(K_31108, NM(314), SITE(36935))))); }); Value air_31126 = ({ const Value t58877 = K_31108; ({ const Value t58878[] = {z_31109}; invoke(t58877, NM(319), SITE(36936), t58878, uint32_t(1)); }); }); double dim15_31127 = (0.06 + (0.5 * (1.0 - num(get(L3_31118, NM(293), SITE(36937)))))); double k_31128 = Jmax(0.35, (1.0 - num(air_31126))); double sun_31129 = std::sin(({ Value t58881 = get(get(get(K_31108, NM(347), SITE(36938)), NM(292), SITE(36939)), NM(353), SITE(36940)); (num(t58881) - (num(({ const Value t58879 = world_31122; ({ const Value t58880[] = {get(K_31108, NM(78), SITE(36941))}; invoke(t58879, NM(438), SITE(36942), t58880, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_31130 = ({ const Value t58882[] = {get(L3_31118, NM(292), SITE(36943)), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t58882, uint32_t(3)); });
double top3_31131 = (num(get(K_31108, NM(776), SITE(36944))) - 300.0); Value gl_31132 = ({ const Value t58883 = G.GLASS8_3313; ({ const Value t58884[] = {Value(function(w3577, "", 1, {c2_31117, Value(top3_31131), K_31108, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), css12_31119}, 2))}; invoke(t58883, NM(16), SITE(36945), t58884, uint32_t(1)); }); }); Value wall5_31133 = ({ const Value t58885 = G.BODY2_3312; ({ const Value t58886[] = {Value(function(w3578, "", 1, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127)}, 2))}; invoke(t58885, NM(16), SITE(36946), t58886, uint32_t(1)); }); }); Value side7_31134 = ({ const Value t58887 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58888[] = {Value(function(w3579, "", 1, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), shone_31130, Value(sun_31129)}, 2))}; invoke(t58887, NM(16), SITE(36947), t58888, uint32_t(1)); }); }); Value dark5_31135 = ({ const Value t58889[] = {({ const Value t58890[] = {({ const Value t58891[] = {z_31109, ({ const Value t58892 = L3_31118; ({ const Value t58893[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58892, NM(297), SITE(36948), t58893, uint32_t(1)); }); })}; call(tone3_31121, undefined, t58891, uint32_t(2)); }), get(L3_31118, NM(79), SITE(36949)), Value((dim15_31127 + 0.1))}; call(mixc17_31120, undefined, t58890, uint32_t(3)); })}; call(css12_31119, undefined, t58889, uint32_t(1)); }); Value beacon3_31136 = Value(array());
for (Walk t58894(({ const Value t58896 = element(f3568(K_31108, key7_31116), z_31109); truthy(t58896) ? t58896 : Value(array()); })); t58894.next();) { const Value t58895 = t58894.now(); needObject(t58895); Value r_31144 = get(t58895, NM(158), SITE(36950)); Value i_31145 = get(t58895, NM(141), SITE(36951)); Value X_31146 = get(t58895, NM(114), SITE(36952)); Value lk_31147 = get(t58895, NM(1674), SITE(36953)); Value w_31148 = get(t58895, NM(4), SITE(36954)); Value h4_31149 = get(t58895, NM(203), SITE(36955)); Value x_31150 = get(t58895, NM(7), SITE(36956)); Value W9_31151 = get(t58895, NM(924), SITE(36957)); Value H6_31152 = get(t58895, NM(221), SITE(36958)); Value y_31153 = get(t58895, NM(8), SITE(36959)); Value t_31154 = get(t58895, NM(153), SITE(36960)); Value glass3_31155 = get(t58895, NM(296), SITE(36961)); Value u_31156 = get(t58895, NM(569), SITE(36962)); Value kind3_31157 = get(t58895, NM(57), SITE(36963)); Value cw_31158 = get(t58895, NM(783), SITE(36964)); Value cr_31159 = get(t58895, NM(1675), SITE(36965)); Value form2_31160 = get(t58895, NM(409), SITE(36966)); Value low9_31161 = get(t58895, NM(479), SITE(36967));
{
if ((less(z_31109, Value(600.0), 0) && !truthy(get(get(K_31108, NM(152), SITE(36968)), NM(1379), SITE(36969))))) {
{
double D10_31167 = Jmin(num(w_31148), 20.0); Value l_31168 = (({ Value t58901 = add(x_31150, W9_31151); less(t58901, ({ const Value t58899 = K_31108; ({ const Value t58900[] = {get(K_31108, NM(78), SITE(36972)), z_31109}; invoke(t58899, NM(323), SITE(36973), t58900, uint32_t(2)); }); }), 0); }) ? add(x_31150, W9_31151) : (less(x_31150, ({ const Value t58897 = K_31108; ({ const Value t58898[] = {get(K_31108, NM(78), SITE(36970)), z_31109}; invoke(t58897, NM(323), SITE(36971), t58898, uint32_t(2)); }); }), 1) ? x_31150 : null));
if (!equal(l_31168, null)) {
{
Value x2_31169 = ({ const Value t58902 = K_31108; ({ const Value t58903[] = {add(X_31146, (equal(l_31168, x_31150) ? Value(0.0) : w_31148)), add(z_31109, Value(D10_31167))}; invoke(t58902, NM(323), SITE(36974), t58903, uint32_t(2)); }); }); double q2_31170 = ({ Value t58905 = add(z_31109, get(K_31108, NM(314), SITE(36975))); (num(t58905) / num(({ Value t58904 = add(z_31109, Value(D10_31167)); add(t58904, get(K_31108, NM(314), SITE(36976))); }))); }); Value y2_31171 = ({ Value t58906 = get(K_31108, NM(776), SITE(36977)); add(t58906, Value(((num(t_31154) - num(get(K_31108, NM(776), SITE(36978)))) * q2_31170))); });
(void)({ const Value t58907 = c2_31117; invoke(t58907, NM(180), SITE(36979), nullptr, uint32_t(0)); });
(void)({ const Value t58908 = c2_31117; ({ const Value t58909[] = {l_31168, t_31154}; invoke(t58908, NM(187), SITE(36980), t58909, uint32_t(2)); }); });
(void)({ const Value t58910 = c2_31117; ({ const Value t58911[] = {x2_31169, y2_31171}; invoke(t58910, NM(186), SITE(36981), t58911, uint32_t(2)); }); });
(void)({ const Value t58912 = c2_31117; ({ const Value t58913[] = {x2_31169, Value(Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))))}; invoke(t58912, NM(186), SITE(36982), t58913, uint32_t(2)); }); });
(void)({ const Value t58914 = c2_31117; ({ const Value t58915[] = {l_31168, Value(Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))))}; invoke(t58914, NM(186), SITE(36983), t58915, uint32_t(2)); }); });
(void)({ const Value t58916 = c2_31117; invoke(t58916, NM(185), SITE(36984), nullptr, uint32_t(0)); });
(void)({ const Value t58917 = element(element(side7_31134, (equal(l_31168, x_31150) ? 0.0 : 1.0)), u_31156); set(c2_31117, NM(27), t58917, SITE(36985)); t58917; });
(void)({ const Value t58918[] = {Value(Jmin(num(l_31168), num(x2_31169))), Value(Jmin(num(t_31154), num(y2_31171))), Value(Jmax(num(l_31168), num(x2_31169))), y_31153, Value(function(w3581, "", 0, {c2_31117}, 2))}; call(G.partOf_505, undefined, t58918, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58919 = (truthy(glass3_31155) ? element(gl_31132, Jmod(num(u_31156), 4.0)) : element(wall5_31133, u_31156)); set(c2_31117, NM(27), t58919, SITE(36986)); t58919; });
(void)({ const Value t58920 = c2_31117; invoke(t58920, NM(180), SITE(36987), nullptr, uint32_t(0)); });
Value a2_31162 = x_31150; Value b_31163 = W9_31151; Value tt_31164 = t_31154;
double foot8_31165 = Jmin(num(y_31153), num(add(low9_31161, Value(2.0)))); double Hs_31166 = (foot8_31165 - num(t_31154));
if (less(form2_31160, Value(0.2), 0)) {
{
(void)({ const Value t58921 = c2_31117; ({ const Value t58922[] = {x_31150, Value(foot8_31165)}; invoke(t58921, NM(187), SITE(36988), t58922, uint32_t(2)); }); });
(void)({ const Value t58923 = c2_31117; ({ const Value t58924[] = {x_31150, add(t_31154, Value((10.0 * m3_31125)))}; invoke(t58923, NM(186), SITE(36989), t58924, uint32_t(2)); }); });
(void)({ const Value t58925 = c2_31117; ({ const Value t58926[] = {add(x_31150, Value((num(W9_31151) * 0.4))), t_31154}; invoke(t58925, NM(186), SITE(36990), t58926, uint32_t(2)); }); });
(void)({ const Value t58927 = c2_31117; ({ const Value t58928[] = {add(x_31150, W9_31151), t_31154}; invoke(t58927, NM(186), SITE(36991), t58928, uint32_t(2)); }); });
(void)({ const Value t58929 = c2_31117; ({ const Value t58930[] = {add(x_31150, W9_31151), Value(foot8_31165)}; invoke(t58929, NM(186), SITE(36992), t58930, uint32_t(2)); }); });
(void)({ const Value t58931 = c2_31117; invoke(t58931, NM(185), SITE(36993), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_31160, Value(0.42), 0)) {
{
(void)({ const Value t58932 = c2_31117; ({ const Value t58933[] = {x_31150, add(t_31154, Value((num(H6_31152) * 0.3))), W9_31151, Value(Jmax(0.0, (Hs_31166 - (num(H6_31152) * 0.3))))}; invoke(t58932, NM(245), SITE(36994), t58933, uint32_t(4)); }); });
(void)({ const Value t58934 = c2_31117; ({ const Value t58935[] = {add(x_31150, Value((num(W9_31151) * 0.14))), t_31154, Value((num(W9_31151) * 0.72)), Value((num(H6_31152) * 0.32))}; invoke(t58934, NM(245), SITE(36995), t58935, uint32_t(4)); }); });
}
} else {
if (less(form2_31160, Value(0.56), 0)) {
{
double R5_31172 = (num(W9_31151) * 0.3);
(void)({ const Value t58936 = c2_31117; ({ const Value t58937[] = {x_31150, Value(foot8_31165)}; invoke(t58936, NM(187), SITE(36996), t58937, uint32_t(2)); }); });
(void)({ const Value t58938 = c2_31117; ({ const Value t58939[] = {x_31150, add(t_31154, Value(R5_31172))}; invoke(t58938, NM(186), SITE(36997), t58939, uint32_t(2)); }); });
(void)({ const Value t58940 = c2_31117; ({ const Value t58941[] = {x_31150, t_31154, add(x_31150, Value(R5_31172)), t_31154}; invoke(t58940, NM(243), SITE(36998), t58941, uint32_t(4)); }); });
(void)({ const Value t58942 = c2_31117; ({ const Value t58943[] = {Value((num(add(x_31150, W9_31151)) - R5_31172)), t_31154}; invoke(t58942, NM(186), SITE(36999), t58943, uint32_t(2)); }); });
(void)({ const Value t58944 = c2_31117; ({ const Value t58945[] = {add(x_31150, W9_31151), t_31154, add(x_31150, W9_31151), add(t_31154, Value(R5_31172))}; invoke(t58944, NM(243), SITE(37000), t58945, uint32_t(4)); }); });
(void)({ const Value t58946 = c2_31117; ({ const Value t58947[] = {add(x_31150, W9_31151), Value(foot8_31165)}; invoke(t58946, NM(186), SITE(37001), t58947, uint32_t(2)); }); });
(void)({ const Value t58948 = c2_31117; invoke(t58948, NM(185), SITE(37002), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t58949 = c2_31117; ({ const Value t58950[] = {x_31150, t_31154, W9_31151, Value(Jmax(1.0, Hs_31166))}; invoke(t58949, NM(245), SITE(37003), t58950, uint32_t(4)); }); });
}
}
}
if ((less(z_31109, Value(400.0), 1) || less(get(L3_31118, NM(224), SITE(37004)), Value(0.6), 1))) {
(void)({ const Value t58951[] = {Value(function(w3582, "", 0, {c2_31117}, 2))}; call(G.plain_506, undefined, t58951, uint32_t(1)); });
} else {
(void)({ const Value t58952[] = {x_31150, t_31154, add(x_31150, W9_31151), y_31153, Value(function(w3583, "", 0, {c2_31117}, 2))}; call(G.partOf_505, undefined, t58952, uint32_t(5)); });
}
if ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3))) {
{
(void)(a2_31162 = add(x_31150, Value((num(W9_31151) * 0.14))));
(void)(b_31163 = Value((num(W9_31151) * 0.72)));
(void)(tt_31164 = t_31154);
}
}
(void)({ const Value t58953[] = {K_31108, kind3_31157, a2_31162, add(tt_31164, Value((2.0 * m3_31125))), b_31163, Value((({ double t58954 = (num(low9_31161) - num(tt_31164)); Jmin(t58954, (num(H6_31152) * ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_31125))), cw_31158, cr_31159, Value(({ double t58955 = ((truthy(glass3_31155) ? 0.85 : 0.75) * k_31128); (t58955 * (0.12 + (0.88 * num(get(L3_31118, NM(293), SITE(37005)))))); })), i_31145}; call(G.cover2_3308, undefined, t58953, uint32_t(10)); });
if ((less(form2_31160, Value(0.42), 0) && less(form2_31160, Value(0.2), 3))) {
(void)({ const Value t58956[] = {K_31108, kind3_31157, x_31150, add(t_31154, Value((num(H6_31152) * 0.3))), W9_31151, Value(({ double t58958 = ({ double t58957 = (num(low9_31161) - num(t_31154)); (t58957 - (num(H6_31152) * 0.3)); }); Jmin(t58958, (num(H6_31152) * 0.7)); })), cw_31158, cr_31159, Value(((0.8 * k_31128) * (0.12 + (0.88 * num(get(L3_31118, NM(293), SITE(37006))))))), add(i_31145, Value(1.0))}; call(G.cover2_3308, undefined, t58956, uint32_t(10)); });
}
(void)({ const Value t58959[] = {K_31108, a2_31162, add(tt_31164, Value((3.0 * m3_31125))), b_31163, Value(((num(low9_31161) - num(tt_31164)) - (3.0 * m3_31125))), cw_31158, cr_31159, add(Value((num(i_31145) * 7.0)), z_31109), Value((k_31128 * (truthy(glass3_31155) ? 0.9 : 0.8)))}; call(G.nightly_3311, undefined, t58959, uint32_t(9)); });
if ((m3_31125 > 0.8)) {
{
Value q2_31173 = ({ const Value t58960[] = {Value(8.0)}; call(r_31144, undefined, t58960, uint32_t(1)); });
if (less(q2_31173, Value(0.5), 0)) {
{
(void)({ const Value t58961 = dark5_31135; set(c2_31117, NM(27), t58961, SITE(37007)); t58961; });
(void)({ const Value t58962 = c2_31117; ({ const Value t58963[] = {add(x_31150, Value((num(W9_31151) * (0.2 + (0.3 * num(({ const Value t58964[] = {Value(9.0)}; call(r_31144, undefined, t58964, uint32_t(1)); }))))))), Value((num(t_31154) - (3.0 * m3_31125))), Value((num(W9_31151) * 0.3)), Value(((3.0 * m3_31125) + 0.5))}; invoke(t58962, NM(46), SITE(37008), t58963, uint32_t(4)); }); });
}
} else {
if ((less(q2_31173, Value(0.62), 0) && less(h4_31149, Value(60.0), 1))) {
{
(void)({ const Value t58965 = c2_31117; invoke(t58965, NM(180), SITE(37009), nullptr, uint32_t(0)); });
(void)({ const Value t58966 = c2_31117; ({ const Value t58967[] = {add(x_31150, Value((num(W9_31151) * 0.5))), t_31154}; invoke(t58966, NM(187), SITE(37010), t58967, uint32_t(2)); }); });
(void)({ const Value t58968 = c2_31117; ({ const Value t58969[] = {add(x_31150, Value((num(W9_31151) * 0.5))), Value((num(t_31154) - (13.0 * m3_31125)))}; invoke(t58968, NM(186), SITE(37011), t58969, uint32_t(2)); }); });
(void)({ const Value t58970 = c2_31117; ({ const Value t58971[] = {Value((num(add(x_31150, Value((num(W9_31151) * 0.5)))) - (4.0 * m3_31125))), Value((num(t_31154) - (10.0 * m3_31125)))}; invoke(t58970, NM(187), SITE(37012), t58971, uint32_t(2)); }); });
(void)({ const Value t58972 = c2_31117; ({ const Value t58973[] = {add(add(x_31150, Value((num(W9_31151) * 0.5))), Value((13.0 * m3_31125))), Value((num(t_31154) - (17.0 * m3_31125)))}; invoke(t58972, NM(186), SITE(37013), t58973, uint32_t(2)); }); });
(void)({ const Value t58979 = ({ const Value t58974[] = {({ const Value t58975[] = {({ const Value t58976[] = {z_31109, ({ const Value t58977 = L3_31118; ({ const Value t58978[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t58977, NM(297), SITE(37014), t58978, uint32_t(1)); }); })}; call(tone3_31121, undefined, t58976, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37015)), Value(dim15_31127)}; call(mixc17_31120, undefined, t58975, uint32_t(3)); })}; call(css12_31119, undefined, t58974, uint32_t(1)); }); set(c2_31117, NM(179), t58979, SITE(37016)); t58979; });
(void)({ const double t58980 = Jmax(0.8, (0.5 * m3_31125)); set(c2_31117, NM(183), Value(t58980), SITE(37017)); t58980; });
(void)({ const Value t58981 = c2_31117; invoke(t58981, NM(184), SITE(37018), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_31149, Value(60.0), 0) && ({ Value t58983 = ({ const Value t58982[] = {Value(10.0)}; call(r_31144, undefined, t58982, uint32_t(1)); }); less(t58983, Value((equal(lk_31147, TX(1990)) ? 0.7 : 0.34)), 0); })) && (m3_31125 > 1.5))) {
{
Value col_31174 = ({ const Value t58984[] = {({ const Value t58985 = G.BAND_3229; ({ const Value t58986[] = {Value(0.0), Value(8.0)}; invoke(t58985, NM(232), SITE(37019), t58986, uint32_t(2)); }); }), ({ const Value t58987[] = {Value(11.0)}; call(r_31144, undefined, t58987, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t58984, uint32_t(2)); }); Value P15_31175 = ({ const Value t58988[] = {K_31108, x_31150, t_31154, Value(m3_31125)}; call(G.pen6_3233, undefined, t58988, uint32_t(4)); });
(void)({ const Value t58989[] = {K_31108, P15_31175, Value((num(w_31148) * 0.12)), Value(0.8), Value((num(w_31148) * 0.76)), Value(4.6), ({ const Value t58990[] = {({ Arr* t58991 = array(5); spread(t58991, get(G.WORD_3239, NM(1676), SITE(37020))); spread(t58991, ({ const Value t58992 = get(G.WORD_3239, NM(1677), SITE(37021)); ({ const Value t58993[] = {Value(0.0), Value(1.0)}; invoke(t58992, NM(232), SITE(37022), t58993, uint32_t(2)); }); })); t58991->push(TX(2286)); t58991->push(TX(2287)); t58991->push(TX(2288)); Value{t58991}; }), ({ const Value t58994[] = {Value(12.0)}; call(r_31144, undefined, t58994, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t58990, uint32_t(2)); }), (less(({ const Value t58995[] = {Value(13.0)}; call(r_31144, undefined, t58995, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_31174), made(SHAPE(554), {({ const Value t58996[] = {K_31108}; call(G.signOn_3298, undefined, t58996, uint32_t(1)); }), (less(({ const Value t58997[] = {Value(13.0)}; call(r_31144, undefined, t58997, uint32_t(1)); }), Value(0.4), 0) ? col_31174 : null), Value(false)})}; call(G.plate4_3248, undefined, t58989, uint32_t(9)); });
}
}
}
}
if ((less(h4_31149, Value(62.0), 1) && less(({ const Value t58998[] = {K_31108}; call(G.eve3_3242, undefined, t58998, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t58999 = beacon3_31136; ({ const Value t59000[] = {add(x_31150, Value((num(W9_31151) * 0.06))), t_31154, add(x_31150, Value((num(W9_31151) * 0.94))), t_31154}; invoke(t58999, NM(2), SITE(37023), t59000, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_31136, SITE(37024)))) {
{
double a2_31176 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_31108, NM(154), SITE(37025))) * 2.1)), z_31109))), 2.0))); Value q2_31177 = ({ const Value t59001[] = {Value((1.5 * m3_31125)), Value(0.7), Value(2.2)}; call(G.clamp4_256, undefined, t59001, uint32_t(3)); });
(void)({ const Value t59002 = c2_31117; invoke(t59002, NM(180), SITE(37026), nullptr, uint32_t(0)); });
{ double i_31178 = 0.0;
for (; ({ double t59004 = i_31178; less(Value(t59004), lengthOf(beacon3_31136, SITE(37027)), 0); }); (void)(i_31178 = (i_31178 + 2.0))) {
(void)({ const Value t59005 = c2_31117; ({ const Value t59006[] = {Value(({ Value t59007 = element(beacon3_31136, i_31178); (num(t59007) - (num(q2_31177) / 2.0)); })), Value((num(element(beacon3_31136, (i_31178 + 1.0))) - num(q2_31177))), q2_31177, q2_31177}; invoke(t59005, NM(245), SITE(37028), t59006, uint32_t(4)); }); });
} }
(void)({ const Value t59010 = ({ const Value t59008[] = {G.RED16_3226, Value((num(({ const Value t59009[] = {K_31108}; call(G.eve3_3242, undefined, t59009, uint32_t(1)); })) * a2_31176))}; call(css12_31119, undefined, t59008, uint32_t(2)); }); set(c2_31117, NM(27), t59010, SITE(37029)); t59010; });
(void)({ const Value t59011 = c2_31117; invoke(t59011, NM(182), SITE(37030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shrines 100403
Value f3737(Value K_32254, Value i_32255, Value T5_32256) { Globals& G = *now_; 
Value P15_32257 = ({ const Value t61978[] = {K_32254, T5_32256}; call(G.at7_3349, undefined, t61978, uint32_t(2)); }); Value s2_32258 = get(i_32255, NM(137), SITE(38369)); Value f3_32259 = ({ const Value t61979[] = {K_32254}; call(G.near6_2510, undefined, t61979, uint32_t(1)); }); bool red_32260 = less(({ const Value t61980 = T5_32256; ({ const Value t61981[] = {Value(1.0)}; invoke(t61980, NM(158), SITE(38370), t61981, uint32_t(1)); }); }), Value(0.4), 0); double w_32261 = (8.0 + (3.0 * num(({ const Value t61982 = T5_32256; ({ const Value t61983[] = {Value(2.0)}; invoke(t61982, NM(158), SITE(38371), t61983, uint32_t(1)); }); }))));
(void)({ const Value t61984[] = {K_32254, P15_32257, listed({listed({Value((-12.0)), Value(16.0), TX(2401)}), listed({Value((-8.0)), Value(13.0), TX(2333)}), listed({Value(9.0), Value(15.0), TX(2401)}), listed({Value(13.0), Value(18.0), TX(2401)}), listed({Value(17.0), Value(11.0), TX(2333)})}), s2_32258}; call(G.trees_3354, undefined, t61984, uint32_t(4)); });
(void)f3700(K_32254, P15_32257, 2.0, w_32261, made(SHAPE(586), {s2_32258, Value(red_32260)}));
(void)({ const Value t61985[] = {K_32254, P15_32257, Value((-7.6)), Value(5.4), (red_32260 ? G.VERM_3227 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(587), {(less(({ const Value t61988 = T5_32256; ({ const Value t61989[] = {Value(3.0)}; invoke(t61988, NM(158), SITE(38372), t61989, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t61987 = listed({TX(2405), TX(2406), TX(2407), TX(2408)}); element(t61987, ({ const Value t61986[] = {s2_32258, Value(4.0)}; call(G.mod2_3296, undefined, t61986, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_32260)})}; call(G.torii_3253, undefined, t61985, uint32_t(6)); });
for (Walk t61990(listed({Value((-11.6)), Value((-4.0))})); t61990.next();) { Value a2_32262 = t61990.now();
(void)({ const Value t61991[] = {K_32254, P15_32257, a2_32262, Value(1.9)}; call(G.lantern_3343, undefined, t61991, uint32_t(4)); });
}
(void)({ const Value t61992 = P15_32257; ({ const Value t61993[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t61994[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_32259, undefined, t61994, uint32_t(1)); })}; invoke(t61992, NM(113), SITE(38373), t61993, uint32_t(5)); }); });
(void)({ const Value t61995 = P15_32257; ({ const Value t61996[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t61997[] = {element(G.WOOD4_3338, 0.0)}; call(f3_32259, undefined, t61997, uint32_t(1)); }), Value(1.6)}; invoke(t61995, NM(276), SITE(38374), t61996, uint32_t(3)); }); });
(void)({ const Value t61998 = P15_32257; ({ const Value t61999[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t62000[] = {element(G.TILE5_3337, 0.0)}; call(f3_32259, undefined, t62000, uint32_t(1)); })}; invoke(t61998, NM(275), SITE(38375), t61999, uint32_t(2)); }); });
if (((less(({ const Value t62001 = T5_32256; ({ const Value t62002[] = {Value(5.0)}; invoke(t62001, NM(158), SITE(38376), t62002, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t62003[] = {K_32254}; call(G.hourOf_3231, undefined, t62003, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t62004[] = {K_32254}; call(G.hourOf_3231, undefined, t62004, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t62005 = K_32254; ({ const Value t62006[] = {add(get(i_32255, NM(78), SITE(38377)), Value(1.0)), Value((num(get(i_32255, NM(139), SITE(38378))) - 0.3)), ({ Obj* t62007 = object(2); copyInto(t62007, ({ const Value t62008 = K_32254; ({ const Value t62009[] = {s2_32258}; invoke(t62008, NM(379), SITE(38379), t62009, uint32_t(1)); }); })); t62007->put(NM(145), Value(1.0)); Value{t62007}; })}; invoke(t62005, NM(157), SITE(38380), t62006, uint32_t(3)); }); });
}
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2])); }
// function 105307
Value w3891(const Call& c) { (void)c;   const Value side7_33602 = c.fn->held_()[0]; const double k_33606 = num(c.fn->held_()[1]);  Value t_33607 = c[0]; 
return Value((num(side7_33602) * num(add((less(side7_33602, Value(0.0), 0) ? get(t_33607, NM(1698), SITE(39827)) : get(t_33607, NM(1714), SITE(39828))), Value(k_33606)))));
}
// A3 105344
Value f3897(Value f3_33673, Value o_33674, double y_33675, Value R5_33629, Value H6_33638, Value out10_33633) { 
Value z_33676 = ({ const Value t64753[] = {f3_33673, o_33674, Value(0.0)}; call(R5_33629, undefined, t64753, uint32_t(3)); });
return listed({element(z_33676, 0.0), Value(((num(H6_33638) - num(get(out10_33633, NM(8), SITE(39842)))) + y_33675)), element(z_33676, 2.0)});
}
// function 105729
Value w3963(const Call& c) { (void)c;   const double sg_34026 = num(c.fn->held_()[0]); const double m3_34028 = num(c.fn->held_()[1]);  Value v_34032 = c[0]; 
return Value((0.5 + (((0.49 * sg_34026) * num(v_34032)) / m3_34028)));
}
// function 110029
Value w4189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35636 = c.fn->held_()[0]; const double k_35639 = num(c.fn->held_()[1]); const Value c2_35638 = c.fn->held_()[2];  Value v_35640 = c[0]; Value i_35641 = c[1]; 
return ({ const Value t67987[] = {Value(1.95), Value(({ double t67989 = (num(v_35640) * num(element(t_35636, i_35641))); (t67989 / ({ double t67988 = (k_35639 * num(element(c2_35638, i_35641))); (t67988 + ((1.0 - k_35639) * num(element(t_35636, i_35641)))); })); }))}; call(G.min10_3696, undefined, t67987, uint32_t(2)); });
}
// round8 110220
Value f4210(Value sc_35783, Value x_35784, Value z_35785, Value s2_35786, double own9_35787) { Globals& G = *now_; 
Value M7_35788 = ({ const Value t68120 = sc_35783; Value t68119 = get(t68120, NM(455), SITE(41853)); if (t68119.none()) { t68119 = construct(global(NM(423), SITE(41855)), nullptr, uint32_t(0)); set(t68120, NM(455), t68119, SITE(41854)); } t68119; });
if (less(get(M7_35788, NM(198), SITE(41856)), Value(900.0), 1)) {
(void)({ const Value t68121 = M7_35788; invoke(t68121, NM(199), SITE(41857), nullptr, uint32_t(0)); });
}
double m3_35789 = own9_35787; double n3_35790 = 0.0; double h4_35791 = 0.0; double r_35792 = 0.0;
double a2_35793 = std::ceil(({ double t68122 = (num(s2_35786) - G.SEEN2_3715); (t68122 / G.KNOT_3470); })); double b_35794 = std::floor(({ Value t68123 = add(s2_35786, Value(G.SEEN2_3715)); (num(t68123) / G.KNOT_3470); }));
{ double i_35795 = a2_35793;
for (; (i_35795 <= b_35794); (i_35795 = (i_35795 + 1.0))) {
{
Value q2_35796 = ({ const Value t68125 = get(sc_35783, NM(153), SITE(41858)); ({ const Value t68126[] = {Value(i_35795)}; invoke(t68125, NM(1765), SITE(41859), t68126, uint32_t(1)); }); }); double d_35797 = ({ double t68127 = (num(element(q2_35796, 0.0)) - num(x_35784)); Jhypot(t68127, (num(element(q2_35796, 1.0)) - num(z_35785))); });
Value y_35798 = ({ const Value t68128 = M7_35788; ({ const Value t68129[] = {Value(i_35795)}; invoke(t68128, NM(197), SITE(41860), t68129, uint32_t(1)); }); });
if (({ Value t68130 = y_35798; equal(t68130, ({ 0.0; undefined; })); })) {
(void)({ const Value t68131 = M7_35788; ({ const Value t68132[] = {Value(i_35795), (y_35798 = listed({({ const Value t68133 = get(sc_35783, NM(4), SITE(41861)); ({ const Value t68134[] = {Value(({ double t68135 = i_35795; (t68135 * G.KNOT_3470); }))}; invoke(t68133, NM(42), SITE(41862), t68134, uint32_t(1)); }); }), ({ const Value t68136[] = {get(sc_35783, NM(4), SITE(41863)), Value(({ double t68137 = i_35795; (t68137 * G.KNOT_3470); }))}; call(G.rimAt_3724, undefined, t68136, uint32_t(2)); })}))}; invoke(t68131, NM(200), SITE(41864), t68132, uint32_t(2)); }); });
}
(void)(m3_35789 = Jmin(m3_35789, d_35797));
double g_35799 = (10000000000.0 / ((((d_35797 * d_35797) * d_35797) * d_35797) + 6000000000000.0));
(void)(n3_35790 = (n3_35790 + g_35799));
(void)(h4_35791 = ({ double t68138 = h4_35791; (t68138 + (g_35799 * num(element(y_35798, 0.0)))); }));
(void)(r_35792 = ({ double t68139 = r_35792; (t68139 + (g_35799 * num(element(y_35798, 1.0)))); }));
}
} }
(void)({ Value t68142 = G.Q_3725; ({ const Value t68141 = ({ const Value t68140[] = {Value((m3_35789 / own9_35787)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t68140, uint32_t(3)); }); set(t68142, NM(158), t68141, SITE(41865)); t68141; }); });
(void)({ Value t68145 = G.Q_3725; ({ const double t68144 = ({ double t68143 = h4_35791; (t68143 / n3_35790); }); set(t68145, NM(203), Value(t68144), SITE(41866)); t68144; }); });
(void)({ Value t68147 = G.Q_3725; ({ const double t68146 = m3_35789; set(t68147, NM(265), Value(t68146), SITE(41867)); t68146; }); });
(void)({ Value t68150 = G.Q_3725; ({ const double t68149 = ({ double t68148 = r_35792; (t68148 / n3_35790); }); set(t68150, NM(126), Value(t68149), SITE(41868)); t68149; }); });
return G.Q_3725;
}
// stake 110312
Value f4223(Value S37_35938, Value L3_35939, Value p_35940, Value at15_35941, double o_35942, Value side7_35943, Value kind3_35944, Value out10_35945) { Globals& G = *now_; 
if (equal(kind3_35944, TX(645))) {
{
Value e_35952 = (less(side7_35943, Value(0.0), 0) ? get(p_35940, NM(1698), SITE(41949)) : get(p_35940, NM(1699), SITE(41950)));
(void)f4227(S37_35938, L3_35939, p_35940, at15_35941, (num(side7_35943) * Jmax(num(add(e_35952, Value(0.5))), (std::fabs(o_35942) - 0.35))), side7_35943, out10_35945);
return undefined;
}
}
Value K_35946 = ({ const Value t68293 = element(G.POST_1100, kind3_35944); truthy(t68293) ? t68293 : get(G.POST_1100, NM(1164), SITE(41951)); }); Value w_35947 = get(K_35946, NM(4), SITE(41952)); Value H6_35948 = get(K_35946, NM(455), SITE(41953)); Value face5_35949 = (less(side7_35943, Value(0.0), 1) ? get(K_35946, NM(125), SITE(41954)) : get(K_35946, NM(363), SITE(41955))); Value f3_35950 = ({ const Value t68294 = S37_35938; ({ const Value t68295[] = {p_35940, Value(0.03)}; invoke(t68294, NM(653), SITE(41956), t68295, uint32_t(2)); }); });
if (truthy(get(K_35946, NM(667), SITE(41957)))) {
{
bool top3_35955 = ({ Value t68296 = element(get(K_35946, NM(667), SITE(41958)), 1.0); less(t68296, Value((num(H6_35948) - 0.01)), 3); });
(void)({ const Value t68297 = S37_35938; ({ const Value t68298[] = {L3_35939, p_35940, at15_35941, Value(o_35942), w_35947, (top3_35955 ? element(get(K_35946, NM(667), SITE(41959)), 0.0) : H6_35948), Value((num(w_35947) * 0.8)), get(K_35946, NM(6), SITE(41960))}; invoke(t68297, NM(1031), SITE(41961), t68298, uint32_t(8)); }); });
(void)({ double t68299 = (num(w_35947) * 1.12); double t68300 = (num(w_35947) * 0.9); Value t68301 = element(get(K_35946, NM(667), SITE(41962)), 0.0); Value t68302 = element(get(K_35946, NM(667), SITE(41963)), 1.0); Value t68303 = get(K_35946, NM(1165), SITE(41964)); f4221(S37_35938, L3_35939, p_35940, at15_35941, o_35942, t68299, t68300, t68301, t68302, t68303, get(K_35946, NM(194), SITE(41965))); });
if (top3_35955) {
{
Value a2_35956 = ({ const Value t68304 = S37_35938; ({ const Value t68305[] = {p_35940, Value(0.02)}; invoke(t68304, NM(653), SITE(41966), t68305, uint32_t(2)); }); }); Value b_35957 = ({ const Value t68306 = S37_35938; ({ const Value t68307[] = {p_35940, Value(((-num(w_35947)) * 0.9))}; invoke(t68306, NM(653), SITE(41967), t68307, uint32_t(2)); }); }); double l_35958 = (o_35942 - (num(w_35947) * 0.56)); double r_35959 = (o_35942 + (num(w_35947) * 0.56));
(void)({ const Value t68308 = L3_35939; ({ const Value t68309[] = {({ const Value t68310[] = {a2_35956, Value(l_35958), add(get(p_35940, NM(221), SITE(41968)), H6_35948)}; call(at15_35941, undefined, t68310, uint32_t(3)); }), ({ const Value t68311[] = {a2_35956, Value(r_35959), add(get(p_35940, NM(221), SITE(41969)), H6_35948)}; call(at15_35941, undefined, t68311, uint32_t(3)); }), ({ const Value t68312[] = {b_35957, Value(r_35959), add(get(p_35940, NM(221), SITE(41970)), H6_35948)}; call(at15_35941, undefined, t68312, uint32_t(3)); }), ({ const Value t68313[] = {b_35957, Value(l_35958), add(get(p_35940, NM(221), SITE(41971)), H6_35948)}; call(at15_35941, undefined, t68313, uint32_t(3)); }), ({ const Value t68314[] = {get(K_35946, NM(194), SITE(41972)), Value(1.06)}; call(G.dim9_3728, undefined, t68314, uint32_t(2)); }), Value(3.0)}; invoke(t68308, NM(1663), SITE(41973), t68309, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t68315 = S37_35938; ({ const Value t68316[] = {L3_35939, p_35940, at15_35941, Value(o_35942), w_35947, H6_35948, Value((num(w_35947) * 0.8)), get(K_35946, NM(6), SITE(41974))}; invoke(t68315, NM(1031), SITE(41975), t68316, uint32_t(8)); }); });
}
if (truthy(({ const Value t68317 = face5_35949; !truthy(t68317) ? t68317 : get(K_35946, NM(15), SITE(41976)); }))) {
{
Value R5_35960 = get(K_35946, NM(15), SITE(41977)); double n3_35961 = 8.0; Value y_35962 = get(K_35946, NM(954), SITE(41978)); Value q2_35963 = ({ const Value t68318 = global(NM(175), SITE(41979)); ({ const Value t68319[] = {made(SHAPE(12), {Value(n3_35961)}), Value(function(w4225, "", 2, {Value(o_35942), R5_35960, Value(n3_35961), y_35962, at15_35941, f3_35950, p_35940}, 2))}; invoke(t68318, NM(131), SITE(41980), t68319, uint32_t(2)); }); });
{ double i_35966 = 1.0;
for (; ((i_35966 + 2.0) < n3_35961); (void)(i_35966 = (i_35966 + 2.0))) {
(void)({ const Value t68321 = L3_35939; ({ const Value t68322[] = {element(q2_35963, 0.0), element(q2_35963, i_35966), element(q2_35963, (i_35966 + 1.0)), element(q2_35963, (i_35966 + 2.0)), face5_35949, Value(3.0)}; invoke(t68321, NM(1663), SITE(41981), t68322, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t68323 = face5_35949; !truthy(t68323) ? t68323 : Value(equal(kind3_35944, TX(641))); }))) {
{
(void)({ const Value t68324 = S37_35938; ({ const Value t68325[] = {L3_35939, ({ const Value t68326 = S37_35938; ({ const Value t68327[] = {p_35940, Value(0.03)}; invoke(t68326, NM(653), SITE(41982), t68327, uint32_t(2)); }); }), at15_35941, Value(o_35942), Value(0.11), Value(0.13), Value(0.05), face5_35949, Value(1.05)}; invoke(t68324, NM(1031), SITE(41983), t68325, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35949)) {
{
Value y_35967 = get(K_35946, NM(954), SITE(41984));
if ((((!equal(kind3_35944, TX(642)) && !equal(kind3_35944, TX(643))) && !equal(kind3_35944, TX(518))) && less(side7_35943, Value(0.0), 0))) {
{
(void)f4226(add(y_35967, Value(0.055)), 0.032, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
(void)f4226(Value((num(y_35967) - 0.055)), 0.032, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
}
} else {
(void)f4226(y_35967, 0.085, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
}
}
}
}
}
(void)({ const Value t68328 = get(out10_35945, NM(1021), SITE(41985)); ({ const Value t68329[] = {made(SHAPE(626), {({ const Value t68330[] = {({ const Value t68331 = S37_35938; ({ const Value t68332[] = {p_35940, Value(0.14)}; invoke(t68331, NM(653), SITE(41986), t68332, uint32_t(2)); }); }), Value(o_35942), ({ Value t68333 = get(p_35940, NM(221), SITE(41987)); add(t68333, get(K_35946, NM(954), SITE(41988))); })}; call(at15_35941, undefined, t68330, uint32_t(3)); }), side7_35943, ({ const Value t68335 = ({ const Value t68334[] = {face5_35949}; call(G.shine4_3729, undefined, t68334, uint32_t(1)); }); truthy(t68335) ? t68335 : (equal(kind3_35944, TX(98)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t68328, NM(2), SITE(41989), t68329, uint32_t(1)); }); });
return undefined;
}
// H6 110494
Value f4237(double u_36109, Value g_36094) { 
return add(add(g_36094, Value(2.36)), Value((0.34 * (1.0 - (u_36109 * u_36109)))));
}
// function 112839
Value w4324(const Call& c) { (void)c;   const Value z_36597 = c.fn->held_()[0]; const double ha_36608 = num(c.fn->held_()[1]); const double hb_36609 = num(c.fn->held_()[2]); const Value a2_36606 = c.fn->held_()[3]; const Value b_36607 = c.fn->held_()[4];  Value v_36619 = c[0]; 
return listed({element(v_36619, 0.0), element(v_36619, 1.0), Value((num(z_36597) - num(f4323(element(v_36619, 0.0), ha_36608, hb_36609, a2_36606, b_36607))))});
}
// function 112862
Value w4335(const Call& c) { (void)c;   const Value p_36642 = c.fn->held_()[0]; const Value q2_36643 = c.fn->held_()[1];  Value y2_36668 = c[0]; 
return listed({y2_36668, Value(f4334(y2_36668, p_36642, q2_36643))});
}
// from3 113094
Value f4385(Value q2_36925, double y_36926, Value o_36927) { Globals& G = *now_; 
return (truthy(get(q2_36925, NM(265), SITE(43629))) ? get(get(q2_36925, NM(265), SITE(43617)), NM(127), SITE(43618)) : Value(({ double t70263 = ({ Value t70262 = (equal(get(get(q2_36925, NM(78), SITE(43621)), NM(57), SITE(43622)), TX(957)) ? Value(1000000000.0) : get(get(q2_36925, NM(78), SITE(43619)), NM(127), SITE(43620))); Jmin(num(t70262), num(({ const Value t70260[] = {get(q2_36925, NM(78), SITE(43623)), ({ const Value t70261[] = {Value(y_36926), element(get(q2_36925, NM(7), SITE(43624)), 1.0), element(get(q2_36925, NM(7), SITE(43625)), 3.0)}; call(G.clamp4_256, undefined, t70261, uint32_t(3)); })}; call(G.lean2_3802, undefined, t70260, uint32_t(2)); }))); }); (t70263 - (truthy(get(o_36927, NM(78), SITE(43628))) ? 0.0 : (truthy(get(get(q2_36925, NM(78), SITE(43626)), NM(279), SITE(43627))) ? 1.5 : 0.2))); })));
}
// lamp8 113690
Value f4464(Value px3_37438, Value py2_37439, Value lit7_37440, Value c2_37441, double k_37442, Value x_37421, double r_37428) { Globals& G = *now_; if (missing(k_37442)) k_37442 = 1.0; 
if (truthy(lit7_37440)) {
{
Value g_37443 = ({ const Value t70954 = x_37421; ({ const Value t70955[] = {px3_37438, py2_37439, Value(0.0), px3_37438, py2_37439, Value(((r_37428 * 2.1) * k_37442))}; invoke(t70954, NM(44), SITE(44239), t70955, uint32_t(6)); }); });
(void)({ const Value t70956 = g_37443; ({ const Value t70957[] = {Value(0.0), add(c2_37441, TX(2507))}; invoke(t70956, NM(45), SITE(44240), t70957, uint32_t(2)); }); });
(void)({ const Value t70958 = g_37443; ({ const Value t70959[] = {Value(1.0), add(c2_37441, TX(2508))}; invoke(t70958, NM(45), SITE(44241), t70959, uint32_t(2)); }); });
(void)({ const Value t70960 = g_37443; set(x_37421, NM(27), t70960, SITE(44242)); t70960; });
(void)({ const Value t70961 = x_37421; invoke(t70961, NM(180), SITE(44243), nullptr, uint32_t(0)); });
(void)({ const Value t70962 = x_37421; ({ const Value t70963[] = {px3_37438, py2_37439, Value(((r_37428 * 2.1) * k_37442)), Value(0.0), Value(G.TAU55_3834)}; invoke(t70962, NM(196), SITE(44244), t70963, uint32_t(5)); }); });
(void)({ const Value t70964 = x_37421; invoke(t70964, NM(182), SITE(44245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70965 = x_37421; invoke(t70965, NM(180), SITE(44246), nullptr, uint32_t(0)); });
(void)({ const Value t70966 = x_37421; ({ const Value t70967[] = {px3_37438, py2_37439, Value((r_37428 * k_37442)), Value(0.0), Value(G.TAU55_3834)}; invoke(t70966, NM(196), SITE(44247), t70967, uint32_t(5)); }); });
(void)({ const Value t70968 = (truthy(lit7_37440) ? c2_37441 : TX(569)); set(x_37421, NM(27), t70968, SITE(44248)); t70968; });
(void)({ const Value t70969 = x_37421; invoke(t70969, NM(182), SITE(44249), nullptr, uint32_t(0)); });
(void)({ const Value t70970 = (truthy(lit7_37440) ? TX(291) : TX(2509)); set(x_37421, NM(179), t70970, SITE(44250)); t70970; });
(void)({ const double t70971 = (truthy(lit7_37440) ? 0.8 : 1.1); set(x_37421, NM(183), Value(t70971), SITE(44251)); t70971; });
(void)({ const Value t70972 = x_37421; invoke(t70972, NM(184), SITE(44252), nullptr, uint32_t(0)); });
return undefined;
}
// function 115034
Value w4558(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38048 = c.fn->held_()[0]; const Value A3_38043 = c.fn->held_()[1]; const Value K_38045 = c.fn->held_()[2]; const Value tone3_38050 = c.fn->held_()[3]; const Value line9_38049 = c.fn->held_()[4]; const Value st4_38044 = c.fn->held_()[5];  Value q2_38052 = c[0]; 
const Value t72223 = listOf(({ const Value t72222 = ({ Value t72221 = G.SIZES_3888; element(t72221, get(q2_38052, NM(164), SITE(44976))); }); truthy(t72222) ? t72222 : listed({Value(1.6), Value(2.1)}); })); Value w_38053 = element(t72223, 0.0); Value h4_38054 = element(t72223, 1.0); Value X_38055 = ({ Value t72224 = get(m3_38048, NM(78), SITE(44977)); add(t72224, get(q2_38052, NM(114), SITE(44978))); }); Value k_38056 = ({ const Value t72225 = get(q2_38052, NM(198), SITE(44979)); truthy(t72225) ? t72225 : Value(1.0); }); Value H6_38057 = ({ Value t72229 = ({ const Value t72226 = get(A3_38043, NM(4), SITE(44980)); ({ const Value t72227[] = {X_38055}; invoke(t72226, NM(42), SITE(44981), t72227, uint32_t(1)); }); }); add(t72229, ({ const Value t72228 = get(q2_38052, NM(8), SITE(44982)); truthy(t72228) ? t72228 : Value(0.0); })); });
return made(SHAPE(657), {glue({get(q2_38052, NM(164), SITE(44983)), get(q2_38052, NM(50), SITE(44984))}), X_38055, get(q2_38052, NM(143), SITE(44985)), Value(((num(w_38053) * num(k_38056)) * 1.15)), Value(((num(h4_38054) * num(k_38056)) * 1.1)), Value(0.2), H6_38057, Value(({ Value t72230 = get(q2_38052, NM(142), SITE(44986)); equal(t72230, ({ 0.0; undefined; })); })), X_38055, Value((30.0 - num(get(q2_38052, NM(143), SITE(44987))))), Value(function(w4559, "paint", 0, {q2_38052, K_38045, X_38055, A3_38043, tone3_38050, line9_38049, st4_38044}, 2))});
}
// O2 115438
double f4616(Value p_38411) { 
return ((-num(get(p_38411, NM(1698), SITE(45439)))) - 3.2);
}
// function 115637
Value w4659(const Call& c) { (void)c;     Value v_38683 = c[0]; 
return Value((num(v_38683) * 0.95));
}
// function 118591
Value w4666(const Call& c) { (void)c;   const Value from3_38688 = c.fn->held_()[0]; const Value len2_38687 = c.fn->held_()[1]; const Value corner4_38692 = c.fn->held_()[2]; const Value turn6_38696 = c.fn->held_()[3]; const Value W9_38684 = c.fn->held_()[4]; const double reach8_38695 = num(c.fn->held_()[5]); const Value X_38685 = c.fn->held_()[6];  Value y_38720 = c[0]; 
return f4663(y_38720, (-1.0), from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, reach8_38695, X_38685);
}
// function 118606
Value w4675(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38733 = c.fn->held_()[0]; const double k_38736 = num(c.fn->held_()[1]);  Value e_38740 = c[0]; Value j_38741 = c[1]; 
return ({ const Value t73202[] = {e_38740, element(get(r_38733, NM(146), SITE(45628)), j_38741), Value(k_38736)}; call(G.mix3_257, undefined, t73202, uint32_t(3)); });
}
// tone 118818
Value w4711(const Call& c) { (void)c;     Value q2_38985 = c[0]; 
return q2_38985;
}
// P15 119495
Value f4853(double e_39732, double g_39733, Value R5_39729, Value x02_39727, Value H6_39726, Value z0_39728) { 
double v_39734 = ((e_39732 / 8.0) * M_PI); double h5_39735 = (((g_39733 / 14.0) * 2.0) * M_PI); Value n4_39736 = listed({Value((std::sin(v_39734) * std::sin(h5_39735))), Value((-std::cos(v_39734))), Value((std::sin(v_39734) * std::cos(h5_39735)))});
return listed({listed({add(Value(({ Value t75040 = element(n4_39736, 0.0); (num(t75040) * num(element(R5_39729, 0.0))); })), x02_39727), ({ Value t75042 = get(H6_39726, NM(8), SITE(46628)); add(t75042, Value(({ Value t75041 = element(n4_39736, 1.0); (num(t75041) * num(element(R5_39729, 1.0))); }))); }), add(z0_39728, Value(({ Value t75043 = element(n4_39736, 2.0); (num(t75043) * num(element(R5_39729, 2.0))); })))}), n4_39736});
}
// bag 147254
Value w5087(const Call& c) { Globals& G = *now_; (void)c;     Value x_41398 = c[0]; Value w_41399 = c[1]; const Value t78248 = c[2]; needObject(t78248); Value k_41400 = get(t78248, NM(164), SITE(48454)); Value X_41401 = get(t78248, NM(114), SITE(48455)); Value Y_41402 = get(t78248, NM(271), SITE(48456)); Value light5_41403 = get(t78248, NM(242), SITE(48457)); 
if ((((!less(get(get(w_41399, NM(160), SITE(48458)), NM(422), SITE(48459)), Value(1993.0), 3) || !equal(get(get(w_41399, NM(160), SITE(48460)), NM(57), SITE(48461)), TX(2596))) || !equal(get(w_41399, NM(57), SITE(48462)), TX(2706))) || less(({ Value t78250; t78250 = ({ const Value t78251 = get(w_41399, NM(640), SITE(48463)); if (t78251.none()) goto L78249; get(t78251, NM(1907), SITE(48464)); }); L78249: t78250; }), Value(25.0), 0))) {
return undefined;
}
double u_41404 = (num(get(w_41399, NM(153), SITE(48465))) - 0.015);
if ((u_41404 < 0.0)) {
return undefined;
}
Value f3_41405 = ((u_41404 < 0.035) ? ({ const Value t78252[] = {Value((u_41404 / 0.035))}; call(G.ease10_4722, undefined, t78252, uint32_t(1)); }) : ({ const Value t78253[] = {Value(1.0), Value(0.42), ({ const Value t78254[] = {Value(((u_41404 - 0.1) / 1.1))}; call(G.ease10_4722, undefined, t78254, uint32_t(1)); })}; call(G.mix14_4721, undefined, t78253, uint32_t(3)); })); double R5_41406 = ((33.0 * num(k_41400)) * std::sqrt(num(f3_41405))); Value sag_41407 = ({ const Value t78255[] = {Value(((u_41404 - 0.12) / 1.2))}; call(G.ease10_4722, undefined, t78255, uint32_t(1)); }); Value c2_41408 = ({ const Value t78256 = light5_41403; ({ const Value t78257[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t78256, NM(297), SITE(48466), t78257, uint32_t(1)); }); }); Value d_41409 = ({ const Value t78258 = light5_41403; ({ const Value t78259[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t78258, NM(297), SITE(48467), t78259, uint32_t(1)); }); }); double rx_41410 = (R5_41406 * (1.0 + (0.06 * num(sag_41407)))); double ry_41411 = (R5_41406 * (1.0 - (0.38 * num(sag_41407)))); Value cy_41412 = add(Y_41402, Value(((13.0 * num(k_41400)) * num(sag_41407))));
if ((R5_41406 < 2.0)) {
return undefined;
}
(void)({ const Value t78260 = x_41398; invoke(t78260, NM(35), SITE(48468), nullptr, uint32_t(0)); });
(void)({ const Value t78261 = x_41398; invoke(t78261, NM(180), SITE(48469), nullptr, uint32_t(0)); });
double N8_41413 = 26.0;
{ double i_41415 = 0.0;
for (; (i_41415 <= N8_41413); (i_41415 = (i_41415 + 1.0))) {
{
double a2_41416 = ({ double t78263 = (i_41415 / N8_41413); (t78263 * G.TAU63_4723); }); double q2_41417 = (1.0 + (num(sag_41407) * ((0.05 * std::sin(((a2_41416 * 5.0) + (num(element(get(w_41399, NM(137), SITE(48470)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_41416 * 9.0) + 2.0))))));
(void)({ const Value t78264 = x_41398; const Value t78265 = element(t78264, (truthy(i_41415) ? TX(116) : TX(117))); ({ const Value t78266[] = {add(X_41401, Value(((std::cos(a2_41416) * rx_41410) * q2_41417))), add(cy_41412, Value(((std::sin(a2_41416) * ry_41411) * q2_41417)))}; call(t78265, t78264, t78266, uint32_t(2)); }); });
}
} }
(void)({ const Value t78267 = x_41398; invoke(t78267, NM(185), SITE(48471), nullptr, uint32_t(0)); });
Value g_41414 = ({ const Value t78268 = x_41398; ({ const Value t78269[] = {Value((num(X_41401) - (R5_41406 * 0.25))), Value((num(cy_41412) - (ry_41411 * 0.3))), Value((R5_41406 * 0.1)), X_41401, cy_41412, Value((R5_41406 * 1.12))}; invoke(t78268, NM(44), SITE(48472), t78269, uint32_t(6)); }); });
(void)({ const Value t78270 = g_41414; ({ const Value t78271[] = {Value(0.0), ({ const Value t78272[] = {({ const Value t78273 = c2_41408; ({ const Value t78274[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t78273, NM(16), SITE(48473), t78274, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78272, uint32_t(1)); })}; invoke(t78270, NM(45), SITE(48474), t78271, uint32_t(2)); }); });
(void)({ const Value t78275 = g_41414; ({ const Value t78276[] = {Value(0.6), ({ const Value t78277[] = {({ const Value t78278 = c2_41408; ({ const Value t78279[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78278, NM(16), SITE(48475), t78279, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78277, uint32_t(1)); })}; invoke(t78275, NM(45), SITE(48476), t78276, uint32_t(2)); }); });
(void)({ const Value t78280 = g_41414; ({ const Value t78281[] = {Value(1.0), ({ const Value t78282[] = {({ const Value t78283 = d_41409; ({ const Value t78284[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t78283, NM(16), SITE(48477), t78284, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78282, uint32_t(1)); })}; invoke(t78280, NM(45), SITE(48478), t78281, uint32_t(2)); }); });
(void)({ const Value t78285 = g_41414; set(x_41398, NM(27), t78285, SITE(48479)); t78285; });
(void)({ const Value t78286 = x_41398; invoke(t78286, NM(182), SITE(48480), nullptr, uint32_t(0)); });
(void)({ const Value t78287 = TX(2710); set(x_41398, NM(179), t78287, SITE(48481)); t78287; });
(void)({ const double t78288 = Jmax(1.0, (0.2 * num(k_41400))); set(x_41398, NM(183), Value(t78288), SITE(48482)); t78288; });
(void)({ const Value t78289 = x_41398; invoke(t78289, NM(184), SITE(48483), nullptr, uint32_t(0)); });
(void)({ const Value t78290 = x_41398; invoke(t78290, NM(317), SITE(48484), nullptr, uint32_t(0)); });
(void)({ const Value t78294 = ({ const Value t78291[] = {({ const Value t78292 = d_41409; ({ const Value t78293[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t78292, NM(16), SITE(48485), t78293, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4731, undefined, t78291, uint32_t(2)); }); set(x_41398, NM(179), t78294, SITE(48486)); t78294; });
(void)({ const double t78295 = Jmax(0.7, (0.16 * num(k_41400))); set(x_41398, NM(183), Value(t78295), SITE(48487)); t78295; });
(void)({ const Value t78296 = x_41398; invoke(t78296, NM(180), SITE(48488), nullptr, uint32_t(0)); });
(void)({ const Value t78297 = x_41398; ({ const Value t78298[] = {X_41401, cy_41412, Value((rx_41410 * 0.78)), Value((ry_41411 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4723)}; invoke(t78297, NM(181), SITE(48489), t78298, uint32_t(7)); }); });
{ double i_41422 = 0.0;
for (; (i_41422 < 8.0); (i_41422 = (i_41422 + 1.0))) {
{
double a2_41423 = (({ double t78300 = (i_41422 / 8.0); (t78300 * G.TAU63_4723); }) + 0.3); double r_41424 = (0.3 + (0.25 * num(({ const Value t78301[] = {Value((i_41422 + 4.0))}; call(G.rand_4726, undefined, t78301, uint32_t(1)); }))));
(void)({ const Value t78302 = x_41398; ({ const Value t78303[] = {add(X_41401, Value(((std::cos(a2_41423) * rx_41410) * 0.96))), add(cy_41412, Value(((std::sin(a2_41423) * ry_41411) * 0.96)))}; invoke(t78302, NM(187), SITE(48490), t78303, uint32_t(2)); }); });
(void)({ const Value t78304 = x_41398; ({ const Value t78305[] = {add(X_41401, Value(((std::cos((a2_41423 + 0.12)) * rx_41410) * 0.7))), add(cy_41412, Value(((std::sin((a2_41423 + 0.12)) * ry_41411) * 0.7))), add(X_41401, Value(((std::cos(a2_41423) * rx_41410) * num(({ const Value t78306[] = {Value(0.86), Value(r_41424), sag_41407}; call(G.mix14_4721, undefined, t78306, uint32_t(3)); }))))), add(cy_41412, Value(((std::sin(a2_41423) * ry_41411) * num(({ const Value t78307[] = {Value(0.86), Value(r_41424), sag_41407}; call(G.mix14_4721, undefined, t78307, uint32_t(3)); })))))}; invoke(t78304, NM(243), SITE(48491), t78305, uint32_t(4)); }); });
}
} }
(void)({ const Value t78308 = x_41398; invoke(t78308, NM(184), SITE(48492), nullptr, uint32_t(0)); });
(void)({ const Value t78309 = x_41398; invoke(t78309, NM(40), SITE(48493), nullptr, uint32_t(0)); });
return undefined;
}
// sheet8 148332
Value f5094(Value i_41438) { Globals& G = *now_; 
Value b_41439 = element(G.BOOK_4751, i_41438);
if (!truthy(b_41439)) {
return TX(2);
}
Value table10_41441 = Value(function(w5096, "table10", 1, {}, 2));
bool mph_41443 = less(get(G.U_21, NM(164), SITE(48511)), Value(1.0), 0); Value sprint_41444 = (truthy(({ const bool t78331 = mph_41443; !t78331 ? Value(t78331) : get(b_41439, NM(1910), SITE(48517)); })) ? listed({TX(2715), get(b_41439, NM(1910), SITE(48512))}) : (truthy(get(b_41439, NM(1911), SITE(48516))) ? listed({(mph_41443 ? TX(2716) : TX(2717)), get(b_41439, NM(1911), SITE(48513))}) : (truthy(get(b_41439, NM(1910), SITE(48515))) ? listed({(mph_41443 ? TX(2715) : TX(2718)), get(b_41439, NM(1910), SITE(48514))}) : null)));
return ({ Value t78392 = ({ Value t78390 = ({ Value t78383 = ({ Value t78366 = ({ Value t78353 = glue({TX(2719), ({ const Value t78332[] = {get(b_41439, NM(65), SITE(48518))}; call(G.esc_4753, undefined, t78332, uint32_t(1)); }), TX(2720), (truthy(get(b_41439, NM(1912), SITE(48520))) ? glue({TX(2721), ({ const Value t78333[] = {get(b_41439, NM(1912), SITE(48519))}; call(G.esc_4753, undefined, t78333, uint32_t(1)); }), TX(2722)}) : TX(2)), ({ const Value t78337 = ({ const Value t78335 = ({ const Value t78334 = get(b_41439, NM(1913), SITE(48521)); truthy(t78334) ? t78334 : Value(array()); }); ({ const Value t78336[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t78335, NM(16), SITE(48522), t78336, uint32_t(1)); }); }); ({ const Value t78338[] = {TX(2)}; invoke(t78337, NM(17), SITE(48523), t78338, uint32_t(1)); }); }), TX(2723)}); add(t78353, ({ const Value t78339[] = {TX(2724), f5095(TX(2725), get(b_41439, NM(131), SITE(48524))), f5095(TX(2726), get(b_41439, NM(1914), SITE(48525))), f5095(TX(2727), (truthy(get(b_41439, NM(486), SITE(48530))) ? ({ Value t78343 = ({ const Value t78340 = element(get(b_41439, NM(486), SITE(48526)), 0.0); invoke(t78340, NM(1601), SITE(48527), nullptr, uint32_t(0)); }); add(t78343, ({ const Value t78341 = get(b_41439, NM(486), SITE(48528)); ({ const Value t78342[] = {Value(1.0)}; invoke(t78341, NM(232), SITE(48529), t78342, uint32_t(1)); }); })); }) : TX(2))), f5095(TX(2728), (equal(Value(kindOf(get(b_41439, NM(1915), SITE(48536)))), TX(112)) ? ({ Value t78347 = ({ const Value t78344 = element(get(b_41439, NM(1915), SITE(48531)), 0.0); invoke(t78344, NM(1601), SITE(48532), nullptr, uint32_t(0)); }); add(t78347, ({ const Value t78345 = get(b_41439, NM(1915), SITE(48533)); ({ const Value t78346[] = {Value(1.0)}; invoke(t78345, NM(232), SITE(48534), t78346, uint32_t(1)); }); })); }) : ({ const Value t78348[] = {get(b_41439, NM(1915), SITE(48535))}; call(G.th_4754, undefined, t78348, uint32_t(1)); }))), f5095(TX(2729), get(b_41439, NM(1916), SITE(48537))), f5095(TX(2730), (truthy(get(b_41439, NM(1069), SITE(48542))) ? ({ Value t78352 = ({ const Value t78349 = element(get(b_41439, NM(1069), SITE(48538)), 0.0); invoke(t78349, NM(1601), SITE(48539), nullptr, uint32_t(0)); }); add(t78352, ({ const Value t78350 = get(b_41439, NM(1069), SITE(48540)); ({ const Value t78351[] = {Value(1.0)}; invoke(t78350, NM(232), SITE(48541), t78351, uint32_t(1)); }); })); }) : TX(2))), f5095(TX(2731), get(b_41439, NM(508), SITE(48543)))}; call(table10_41441, undefined, t78339, uint32_t(8)); })); }); add(t78366, ({ const Value t78354[] = {TX(2732), f5095(TX(2733), get(b_41439, NM(1917), SITE(48544))), f5095(TX(2734), get(b_41439, NM(1294), SITE(48545))), f5095(TX(2735), (truthy(({ const Value t78355 = get(b_41439, NM(1903), SITE(48548)); !truthy(t78355) ? t78355 : get(b_41439, NM(184), SITE(48549)); })) ? glue({get(b_41439, NM(1903), SITE(48546)), TX(2736), get(b_41439, NM(184), SITE(48547)), TX(2737)}) : TX(2))), f5095(TX(2738), (truthy(get(b_41439, NM(1675), SITE(48551))) ? glue({get(b_41439, NM(1675), SITE(48550)), TX(2739)}) : TX(2))), ({ Value t78359 = (truthy(get(b_41439, NM(1918), SITE(48552))) ? TX(2740) : TX(2741)); f5095(t78359, (truthy(get(b_41439, NM(1919), SITE(48556))) ? ({ Value t78358 = ({ const Value t78356 = G.U_21; ({ const Value t78357[] = {TX(2742), get(b_41439, NM(1919), SITE(48553))}; invoke(t78356, NM(78), SITE(48554), t78357, uint32_t(2)); }); }); add(t78358, f5097(get(b_41439, NM(1920), SITE(48555)))); }) : TX(2))); }), ({ Value t78363 = (truthy(get(b_41439, NM(1918), SITE(48557))) ? TX(2743) : TX(2744)); f5095(t78363, (truthy(get(b_41439, NM(1), SITE(48561))) ? ({ Value t78362 = ({ const Value t78360 = G.U_21; ({ const Value t78361[] = {TX(2745), get(b_41439, NM(1), SITE(48558))}; invoke(t78360, NM(78), SITE(48559), t78361, uint32_t(2)); }); }); add(t78362, f5097(get(b_41439, NM(1921), SITE(48560)))); }) : TX(2))); }), f5095(TX(2746), (truthy(get(b_41439, NM(1922), SITE(48565))) ? glue({({ const Value t78364[] = {get(b_41439, NM(1922), SITE(48562))}; call(G.th_4754, undefined, t78364, uint32_t(1)); }), TX(2747), (truthy(get(b_41439, NM(1923), SITE(48564))) ? glue({TX(2748), ({ const Value t78365[] = {get(b_41439, NM(1923), SITE(48563))}; call(G.th_4754, undefined, t78365, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_41441, undefined, t78354, uint32_t(8)); })); }); add(t78383, ({ const Value t78367[] = {TX(2749), f5095(TX(2750), get(b_41439, NM(1924), SITE(48566))), f5095(TX(2751), (truthy(get(b_41439, NM(1925), SITE(48571))) ? ({ Value t78371 = ({ const Value t78368 = element(get(b_41439, NM(1925), SITE(48567)), 0.0); invoke(t78368, NM(1601), SITE(48568), nullptr, uint32_t(0)); }); add(t78371, ({ const Value t78369 = get(b_41439, NM(1925), SITE(48569)); ({ const Value t78370[] = {Value(1.0)}; invoke(t78369, NM(232), SITE(48570), t78370, uint32_t(1)); }); })); }) : TX(2))), ({ Value t78374 = glue({TX(2752), (truthy(get(b_41439, NM(1926), SITE(48573))) ? add(TX(2753), get(b_41439, NM(1926), SITE(48572))) : TX(2))}); f5095(t78374, (truthy(get(b_41439, NM(1927), SITE(48576))) ? ({ const Value t78372 = G.U_21; ({ const Value t78373[] = {TX(2754), get(b_41439, NM(1927), SITE(48574))}; invoke(t78372, NM(78), SITE(48575), t78373, uint32_t(2)); }); }) : TX(2))); }), f5095(TX(2755), (truthy(get(b_41439, NM(1928), SITE(48580))) ? glue({({ const Value t78375 = G.U_21; ({ const Value t78376[] = {get(b_41439, NM(1928), SITE(48577))}; invoke(t78375, NM(188), SITE(48578), t78376, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(48579))}) : TX(2))), (truthy(sprint_41444) ? ({ Value t78379 = element(sprint_41444, 0.0); f5095(t78379, add(({ const Value t78377 = element(sprint_41444, 1.0); ({ const Value t78378[] = {Value(1.0)}; invoke(t78377, NM(195), SITE(48581), t78378, uint32_t(1)); }); }), TX(2756))); }) : TX(2)), (truthy(get(b_41439, NM(1929), SITE(48584))) ? f5095(TX(2757), add(({ const Value t78380 = get(b_41439, NM(1929), SITE(48582)); ({ const Value t78381[] = {Value(1.0)}; invoke(t78380, NM(195), SITE(48583), t78381, uint32_t(1)); }); }), TX(2756))) : TX(2)), (truthy(({ const Value t78382 = get(b_41439, NM(1929), SITE(48586)); !truthy(t78382) ? t78382 : get(b_41439, NM(1930), SITE(48587)); })) ? f5095(TX(2758), get(b_41439, NM(1930), SITE(48585))) : TX(2))}; call(table10_41441, undefined, t78367, uint32_t(8)); })); }); add(t78390, ({ const Value t78384[] = {TX(2759), f5095(TX(2760), (truthy(get(b_41439, NM(96), SITE(48589))) ? ({ const Value t78385[] = {get(b_41439, NM(96), SITE(48588))}; call(G.len_4755, undefined, t78385, uint32_t(1)); }) : TX(2))), f5095(TX(2761), (truthy(get(b_41439, NM(326), SITE(48591))) ? ({ const Value t78386[] = {get(b_41439, NM(326), SITE(48590))}; call(G.len_4755, undefined, t78386, uint32_t(1)); }) : TX(2))), f5095(TX(2762), (truthy(get(b_41439, NM(455), SITE(48593))) ? ({ const Value t78387[] = {get(b_41439, NM(455), SITE(48592))}; call(G.len_4755, undefined, t78387, uint32_t(1)); }) : TX(2))), f5095(TX(2763), (truthy(get(b_41439, NM(119), SITE(48595))) ? ({ const Value t78388[] = {get(b_41439, NM(119), SITE(48594))}; call(G.len_4755, undefined, t78388, uint32_t(1)); }) : TX(2))), ({ Value t78389 = (truthy(get(b_41439, NM(1931), SITE(48596))) ? TX(2764) : TX(2765)); f5095(t78389, get(b_41439, NM(1755), SITE(48597))); }), f5095(TX(2766), get(b_41439, NM(1931), SITE(48598)))}; call(table10_41441, undefined, t78384, uint32_t(7)); })); }); add(t78392, glue({TX(2767), (equal(i_41438, Value(1.0)) ? TX(2) : glue({TX(2768), (truthy(get(b_41439, NM(1918), SITE(48599))) ? TX(2769) : TX(2)), (truthy(({ const bool t78391 = less(i_41438, Value(0.0), 0); !t78391 ? Value(t78391) : get(b_41439, NM(1912), SITE(48600)); })) ? TX(2770) : TX(2771)), TX(2722)})), TX(2772)})); });
}
// function 148360
Value w5108(const Call& c) { (void)c;   const Value l_41455 = c.fn->held_()[0];  Value head6_41471 = c[0]; 
return made(SHAPE(720), {head6_41471, ({ const Value t78439 = ({ const Value t78437 = l_41455; ({ const Value t78438[] = {Value(function(w5109, "", 1, {head6_41471}, 2))}; invoke(t78437, NM(53), SITE(48625), t78438, uint32_t(1)); }); }); ({ const Value t78440[] = {f5103(TX(2782))}; invoke(t78439, NM(68), SITE(48626), t78440, uint32_t(1)); }); })});
}
// function 158716
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41923 = c.fn->held_()[0];  Value t2_41933 = c[0]; 
return Value((less(get(t2_41933, NM(54), SITE(49317)), now4_41923, 2) && ({ Value t79274 = get(t2_41933, NM(146), SITE(49318)); less(t79274, lengthOf(get(({ Value t79273 = G.DOOMED_123; element(t79273, get(t2_41933, NM(164), SITE(49319))); }), NM(2025), SITE(49320)), SITE(49321)), 0); })));
}
// function 158617
Value w5263(const Call& c) { (void)c;   const Value c2_42149 = c.fn->held_()[0];  Value x_42151 = c[0]; 
return Value(!truthy(({ const Value t79890 = get(get(c2_42149, NM(478), SITE(49900)), NM(1004), SITE(49901)); ({ const Value t79891[] = {get(x_42151, NM(50), SITE(49902))}; invoke(t79890, NM(306), SITE(49903), t79891, uint32_t(1)); }); })));
}
// ok 158654
Value w5269(const Call& c) { (void)c;      
return Value(true);
}
// steps3 158742
Value f5274(Value k_42166, Value done2_42167, Value at15_42168, Value keep4_42169, Box* money2_41810) { Globals& G = *now_; 
return made(SHAPE(774), {TX(3021), TX(2898), ({ const Value t79916 = get(element(G.KITS_122, k_42166), NM(789), SITE(49933)); ({ const Value t79917[] = {Value(function(w5275, "", 1, {keep4_42169, Value(reinterpret_cast<uint64_t>(money2_41810), 0), done2_42167, at15_42168}, 2))}; invoke(t79916, NM(16), SITE(49934), t79917, uint32_t(1)); }); }), Value(array())});
}
// standing2 159749
Value w5287(const Call& c) { (void)c;     Value x_42189 = c[0]; Value t79978 = c[1]; if (t79978.undef()) t79978 = Value(object()); const Value t79979 = t79978; needObject(t79979); Value t79980 = get(t79979, NM(293), SITE(50004)); if (t79980.undef()) t79980 = TX(3033); Value day17_42190 = t79980; Value t79981 = get(t79979, NM(2061), SITE(50005)); if (t79981.undef()) t79981 = TX(2); Value them_42191 = t79981; 
Value l_42192 = listed({TX(2526)}); Value s2_42193 = get(get(x_42189, NM(78), SITE(50006)), NM(2062), SITE(50007));
if ((!truthy(s2_42193) || equal(day17_42190, TX(3034)))) {
return ({ const Value t79982 = l_42192; ({ const Value t79983[] = {TX(231)}; invoke(t79982, NM(17), SITE(50008), t79983, uint32_t(1)); }); });
}
Value e_42194 = get(s2_42193, NM(76), SITE(50009)); bool open11_42195 = (({ Value t79984 = get(get(x_42189, NM(248), SITE(50010)), NM(2063), SITE(50011)); equal(t79984, ({ 0.0; undefined; })); }) && less(get(x_42189, NM(146), SITE(50012)), Value(24.0), 2));
if (!equal(them_42191, TX(2528))) {
{
if (!truthy(get(s2_42193, NM(49), SITE(50013)))) {
{
if (!truthy(({ const Value t79985 = e_42194; !truthy(t79985) ? t79985 : Value(less(get(x_42189, NM(146), SITE(50014)), Value(19.0), 3)); }))) {
(void)({ const Value t79986 = l_42192; ({ const Value t79987[] = {TX(2528)}; invoke(t79986, NM(2), SITE(50015), t79987, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_42194, TX(3035)) && equal(get(x_42189, NM(146), SITE(50016)), Value(20.0)))) {
(void)({ const Value t79988 = l_42192; ({ const Value t79989[] = {TX(2529)}; invoke(t79988, NM(2), SITE(50017), t79989, uint32_t(1)); }); });
} else {
if ((open11_42195 && (equal(e_42194, TX(3036)) || (equal(e_42194, TX(3037)) && less(get(x_42189, NM(146), SITE(50018)), Value(20.0), 1))))) {
(void)({ const Value t79990 = l_42192; ({ const Value t79991[] = {TX(2528)}; invoke(t79990, NM(2), SITE(50019), t79991, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t79993 = ({ Value t79992 = get(get(x_42189, NM(248), SITE(50020)), NM(2064), SITE(50021)); !equal(t79992, ({ 0.0; undefined; })); }); t79993 ? Value(t79993) : get(get(x_42189, NM(202), SITE(50022)), NM(2064), SITE(50023)); }))) {
(void)({ const Value t79994 = l_42192; ({ const Value t79995[] = {TX(2527)}; invoke(t79994, NM(2), SITE(50024), t79995, uint32_t(1)); }); });
}
return ({ const Value t79996 = l_42192; ({ const Value t79997[] = {TX(231)}; invoke(t79996, NM(17), SITE(50025), t79997, uint32_t(1)); }); });
}
// function 160555
Value w5371(const Call& c) { (void)c;   const Value s2_42498 = c.fn->held_()[0];  Value id2_42510 = c[0]; 
return Value(!truthy(get(element(get(s2_42498, NM(2029), SITE(50703)), id2_42510), NM(709), SITE(50704))));
}
// function 160955
Value w5424(const Call& c) { (void)c;   const Value what_42684 = c.fn->held_()[0];  Value x_42701 = c[0]; 
return Value(equal(get(x_42701, NM(202), SITE(51275)), what_42684));
}
// act2 161861
Value w5431(const Call& c) { Globals& G = *now_; (void)c;     Value s0_42719 = c[0]; Value name_42720 = c[1]; Value x_42721 = restArgs(c, 2); 
Value s2_42722 = ({ const Value t81492[] = {s0_42719}; call(global(NM(2053), SITE(51339)), undefined, t81492, uint32_t(1)); });
(void)({ Arr* t81493 = array(3); t81493->push(s2_42722); t81493->push(name_42720); spread(t81493, x_42721); const Value t81493r = call(G.run7_7382, undefined, t81493->a, uint32_t(t81493->n)); keep(t81493); t81493r; });
return s2_42722;
}
// close 162529
Value f5493(Value s2_42969) { Globals& G = *now_; 
Value e_42970 = get(s2_42969, NM(2113), SITE(52509)); Value car3_42971 = ({ const Value t82582 = ({ const Value t82581[] = {s2_42969}; call(G.carOf_5270, undefined, t82581, uint32_t(1)); }); truthy(t82582) ? t82582 : made(SHAPE(859), {get(e_42970, NM(141), SITE(52510)), Value((-1.0)), Value(array())}); }); Value lines5_42972 = Value(array()); Value c2_42973 = ({ Value t82583 = G.CARS4_5070; element(t82583, get(car3_42971, NM(141), SITE(52511))); });
Value got_42974 = Value(0.0); Value name_42975 = ({ const Value t82584[] = {get(car3_42971, NM(141), SITE(52512)), ({ const Value t82585[] = {e_42970, car3_42971}; call(G.foreign_5082, undefined, t82585, uint32_t(2)); })}; call(G.ours2_5079, undefined, t82584, uint32_t(2)); });
if ((((equal(get(e_42970, NM(57), SITE(52513)), TX(856)) || equal(get(e_42970, NM(57), SITE(52514)), TX(3236))) || equal(get(e_42970, NM(57), SITE(52515)), TX(3098))) || equal(get(e_42970, NM(57), SITE(52516)), TX(3327)))) {
{
if (equal(get(e_42970, NM(57), SITE(52517)), TX(856))) {
(void)f5504(s2_42969, e_42970);
}
double idx_42976 = (truthy(get(e_42970, NM(2201), SITE(52522))) ? 0.0 : Jmax(1.0, ({ double t82587 = ({ Value t82586 = get(e_42970, NM(1103), SITE(52518)); (num(t82586) - num(get(e_42970, NM(15), SITE(52519)))); }); (t82587 + ((equal(get(e_42970, NM(1820), SITE(52520)), TX(3414)) || equal(get(e_42970, NM(1820), SITE(52521)), TX(3404))) ? 0.0 : 1.0)); }))); Value p_42977 = (truthy(({ const Value t82589 = get(e_42970, NM(2086), SITE(52524)); truthy(t82589) ? t82589 : get(e_42970, NM(2201), SITE(52525)); })) ? ({ const Value t82588 = element(get(e_42970, NM(2097), SITE(52523)), idx_42976); truthy(t82588) ? t82588 : Value(0.0); }) : Value(0.0));
if (truthy(p_42977)) {
(void)(got_42974 = f5339(s2_42969, p_42977, undefined, undefined));
}
if (truthy(get(e_42970, NM(2201), SITE(52526)))) {
{
(void)({ const Value t82590[] = {s2_42969, get(e_42970, NM(664), SITE(52527))}; call(G.known3_5140, undefined, t82590, uint32_t(2)); });
Value w_42978 = ({ const Value t82592 = ({ const Value t82591 = get(e_42970, NM(2136), SITE(52528)); truthy(t82591) ? t82591 : get(e_42970, NM(2171), SITE(52529)); }); truthy(t82592) ? t82592 : (truthy(get(e_42970, NM(1486), SITE(52531))) ? TX(2523) : get(e_42970, NM(57), SITE(52530))); });
if (truthy(({ Value t82594; t82594 = ({ const Value t82595 = get(e_42970, NM(2060), SITE(52532)); if (t82595.none()) goto L82593; get(t82595, NM(1344), SITE(52533)); }); L82593: t82594; }))) {
{
if (!truthy(({ const Value t82598 = ({ const Value t82596 = global(NM(51), SITE(52534)); ({ const Value t82597[] = {get(s2_42969, NM(2116), SITE(52535))}; invoke(t82596, NM(1333), SITE(52536), t82597, uint32_t(1)); }); }); ({ const Value t82599[] = {global(NM(531), SITE(52537))}; invoke(t82598, NM(56), SITE(52538), t82599, uint32_t(1)); }); }))) {
(void)({ const double t82600 = 1.0; set(get(s2_42969, NM(2006), SITE(52539)), NM(2224), Value(t82600), SITE(52540)); t82600; });
}
}
} else {
if (truthy(get(get(s2_42969, NM(2006), SITE(52541)), NM(2224), SITE(52542)))) {
(void)({ const double t82601 = 0.0; set(get(s2_42969, NM(2006), SITE(52543)), NM(2224), Value(t82601), SITE(52544)); t82601; });
}
}
(void)({ Value t82604 = get(s2_42969, NM(2116), SITE(52546)); ({ const Value t82603 = add(({ const Value t82602 = element(get(s2_42969, NM(2116), SITE(52545)), w_42978); truthy(t82602) ? t82602 : Value(0.0); }), Value(1.0)); put(t82604, w_42978, t82603); t82603; }); });
(void)f5417(s2_42969, TX(341), undefined);
}
}
if (!truthy(get(e_42970, NM(2010), SITE(52547)))) {
(void)f5417(s2_42969, TX(3243), undefined);
}
if (truthy(({ const bool t82605 = equal(get(e_42970, NM(57), SITE(52548)), TX(856)); !t82605 ? Value(t82605) : get(e_42970, NM(2201), SITE(52549)); }))) {
(void)({ const Value t82606[] = {s2_42969, e_42970, TX(2952), Value(5.0)}; call(G.gain_5283, undefined, t82606, uint32_t(4)); });
} else {
if (truthy(({ const bool t82607 = equal(get(e_42970, NM(57), SITE(52550)), TX(856)); !t82607 ? Value(t82607) : get(e_42970, NM(2215), SITE(52551)); }))) {
(void)({ const Value t82608[] = {s2_42969, e_42970, TX(2952), Value(2.0)}; call(G.gain_5283, undefined, t82608, uint32_t(4)); });
}
}
(void)({ const Value t82609[] = {s2_42969, f5505(s2_42969, e_42970, car3_42971, got_42974), (truthy(get(e_42970, NM(2201), SITE(52552))) ? TX(2858) : TX(2))}; call(G.note_5136, undefined, t82609, uint32_t(3)); });
}
}
if (equal(get(e_42970, NM(57), SITE(52553)), TX(3300))) {
{
Value g_42979 = get(e_42970, NM(266), SITE(52554)); Value m3_42980 = ({ Value t82610 = get(s2_42969, NM(2029), SITE(52555)); element(t82610, get(g_42979, NM(1821), SITE(52556))); }); Value r_42981 = ({ Value t82611 = G.RIVALS_5123; element(t82611, get(g_42979, NM(1821), SITE(52557))); });
if (truthy(({ const Value t82612 = get(e_42970, NM(2225), SITE(52558)); !truthy(t82612) ? t82612 : Value(!truthy(get(e_42970, NM(1236), SITE(52559)))); }))) {
{
(void)({ const Value t82613[] = {s2_42969, Value((-3.0))}; call(G.known3_5140, undefined, t82613, uint32_t(2)); });
(void)({ const Value t82614[] = {s2_42969, glue({TX(3501), get(r_42981, NM(146), SITE(52560)), TX(3502)}), TX(2826)}; call(G.note_5136, undefined, t82614, uint32_t(3)); });
}
} else {
if (truthy(get(g_42979, NM(957), SITE(52561)))) {
{
(void)({ Value t82616 = get(s2_42969, NM(2006), SITE(52562)); ({ const double t82615 = 1.0; put(t82616, add(TX(2142), get(s2_42969, NM(422), SITE(52563))), Value(t82615)); t82615; }); });
if (truthy(get(e_42970, NM(2201), SITE(52564)))) {
{
Value n3_42982 = f5340(s2_42969, get(r_42981, NM(141), SITE(52565)), Value(0.35));
(void)({ const double t82617 = 0.0; set(n3_42982, NM(2013), Value(t82617), SITE(52566)); t82617; });
(void)({ const Value t82623 = ({ const Value t82619 = ({ Value t82618 = G.PAINTS_912; element(t82618, get(r_42981, NM(141), SITE(52567))); }); ({ const Value t82620[] = {({ const Value t82621[] = {get(r_42981, NM(141), SITE(52568)), ({ const Value t82622[] = {get(r_42981, NM(146), SITE(52569))}; call(G.idOf_925, undefined, t82622, uint32_t(1)); }), null}; call(G.other_928, undefined, t82621, uint32_t(3)); })}; invoke(t82619, NM(383), SITE(52570), t82620, uint32_t(1)); }); }); set(n3_42982, NM(1160), t82623, SITE(52571)); t82623; });
(void)({ const Value t82624 = get(s2_42969, NM(1431), SITE(52572)); ({ const Value t82625[] = {n3_42982}; invoke(t82624, NM(2), SITE(52573), t82625, uint32_t(1)); }); });
(void)({ const Value t82627 = add(({ const Value t82626[] = {s2_42969}; call(G.stamp2_5173, undefined, t82626, uint32_t(1)); }), Value(8.0)); set(m3_42980, NM(581), t82627, SITE(52574)); t82627; });
(void)({ const double t82628 = 5.0; set(m3_42980, NM(2120), Value(t82628), SITE(52575)); t82628; });
(void)({ const Value t82629[] = {s2_42969, Value(8.0)}; call(G.known3_5140, undefined, t82629, uint32_t(2)); });
(void)({ const Value t82630[] = {s2_42969, glue({TX(3503), get(r_42981, NM(146), SITE(52576)), TX(3504), get(e_42970, NM(2211), SITE(52577)), TX(231), ({ const Value t82631[] = {({ const Value t82632[] = {r_42981}; call(G.he_5131, undefined, t82632, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82631, uint32_t(1)); }), TX(3505), ({ const Value t82633[] = {r_42981}; call(G.his_5132, undefined, t82633, uint32_t(1)); }), TX(231), ({ const Value t82634[] = {get(r_42981, NM(141), SITE(52578)), TX(3506), TX(3507)}; call(G.by2_5087, undefined, t82634, uint32_t(3)); }), TX(3508), ({ const Value t82635[] = {get(r_42981, NM(141), SITE(52579))}; call(G.a_5088, undefined, t82635, uint32_t(1)); }), TX(2873)}), TX(2858)}; call(G.note_5136, undefined, t82630, uint32_t(3)); });
}
} else {
{
(void)({ const Value t82638 = ({ const Value t82636 = get(s2_42969, NM(1431), SITE(52580)); ({ const Value t82637[] = {Value(function(w5494, "", 1, {car3_42971}, 2))}; invoke(t82636, NM(53), SITE(52581), t82637, uint32_t(1)); }); }); set(s2_42969, NM(1431), t82638, SITE(52582)); t82638; });
(void)({ const bool t82639 = true; set(e_42970, NM(1070), Value(t82639), SITE(52583)); t82639; });
(void)({ const Value t82640[] = {s2_42969, Value(3.0)}; call(G.known3_5140, undefined, t82640, uint32_t(2)); });
(void)({ const Value t82641[] = {s2_42969, glue({TX(3503), get(r_42981, NM(146), SITE(52584)), TX(3504), get(e_42970, NM(2211), SITE(52585)), TX(3509), ({ const Value t82642[] = {get(car3_42971, NM(141), SITE(52586)), TX(3506), TX(3507)}; call(G.by2_5087, undefined, t82642, uint32_t(3)); }), TX(3510)}), TX(2826)}; call(G.note_5136, undefined, t82641, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_42970, NM(2201), SITE(52587)))) {
{
(void)(got_42974 = f5339(s2_42969, get(g_42979, NM(2145), SITE(52588)), TX(3511), Value(false)));
(void)({ const Value t82643 = m3_42980; const Value t82645 = get(t82643, NM(2097), SITE(52589)); const double t82646 = (num(t82645) - num(get(g_42979, NM(2145), SITE(52590)))); set(t82643, NM(2097), Value(t82646), SITE(52591)); t82646; });
(void)({ const Value t82648 = add(({ const Value t82647 = get(m3_42980, NM(2226), SITE(52592)); truthy(t82647) ? t82647 : Value(0.0); }), Value(1.0)); set(m3_42980, NM(2226), t82648, SITE(52593)); t82648; });
(void)({ Value t82652 = get(s2_42969, NM(2006), SITE(52596)); ({ const Value t82651 = ({ const Value t82649[] = {add(({ const Value t82650 = get(get(s2_42969, NM(2006), SITE(52594)), NM(1582), SITE(52595)); truthy(t82650) ? t82650 : Value(0.0); }), Value(1.0))}; call(G.r2_5056, undefined, t82649, uint32_t(1)); }); set(t82652, NM(1582), t82651, SITE(52597)); t82651; }); });
(void)({ const Value t82653[] = {s2_42969, Value(1.5)}; call(G.known3_5140, undefined, t82653, uint32_t(2)); });
(void)({ const Value t82656 = ({ Value t82655 = ({ const Value t82654[] = {s2_42969}; call(G.stamp2_5173, undefined, t82654, uint32_t(1)); }); add(t82655, Value((less(get(m3_42980, NM(2226), SITE(52598)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_42980, NM(2122), t82656, SITE(52599)); t82656; });
if (less(get(m3_42980, NM(2226), SITE(52600)), Value(3.0), 3)) {
(void)({ const double t82657 = 0.0; set(m3_42980, NM(2226), Value(t82657), SITE(52601)); t82657; });
}
(void)({ const Value t82658[] = {s2_42969, ({ Value t82670 = ({ const Value t82659[] = {s2_42969, TX(3512), listed({glue({TX(3219), ({ const Value t82660[] = {got_42974}; call(G.money_5059, undefined, t82660, uint32_t(1)); }), TX(3513), get(r_42981, NM(146), SITE(52602)), TX(3514), get(e_42970, NM(2211), SITE(52603))}), glue({get(r_42981, NM(146), SITE(52604)), TX(2753), ({ const Value t82661[] = {get(g_42979, NM(2145), SITE(52605))}; call(G.money_5059, undefined, t82661, uint32_t(1)); }), TX(3515), get(e_42970, NM(2211), SITE(52606)), TX(231), ({ const Value t82662[] = {({ const Value t82663[] = {r_42981}; call(G.he_5131, undefined, t82663, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82662, uint32_t(1)); }), TX(3516)}), glue({TX(3517), get(r_42981, NM(146), SITE(52607)), TX(2834), get(e_42970, NM(2211), SITE(52608)), TX(231), ({ const Value t82664[] = {got_42974}; call(G.money_5059, undefined, t82664, uint32_t(1)); }), TX(3518)})})}; call(G.say3_5068, undefined, t82659, uint32_t(3)); }); add(t82670, (({ Value t82669 = get(m3_42980, NM(2122), SITE(52609)); less(t82669, add(({ const Value t82668[] = {s2_42969}; call(G.stamp2_5173, undefined, t82668, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(231), ({ const Value t82665[] = {({ const Value t82666[] = {r_42981}; call(G.he_5131, undefined, t82666, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82665, uint32_t(1)); }), TX(3519), ({ const Value t82667[] = {r_42981}; call(G.he_5131, undefined, t82667, uint32_t(1)); }), TX(3520)}) : TX(2))); }), TX(2858)}; call(G.note_5136, undefined, t82658, uint32_t(3)); });
}
} else {
{
(void)f5338(s2_42969, Value((-num(get(g_42979, NM(2145), SITE(52610))))), TX(3511));
(void)({ const Value t82671 = m3_42980; const Value t82673 = get(t82671, NM(2097), SITE(52611)); const Value t82674 = add(t82673, get(g_42979, NM(2145), SITE(52612))); set(t82671, NM(2097), t82674, SITE(52613)); t82674; });
(void)({ const double t82675 = 0.0; set(m3_42980, NM(2226), Value(t82675), SITE(52614)); t82675; });
(void)({ const Value t82677 = add(({ const Value t82676[] = {s2_42969}; call(G.stamp2_5173, undefined, t82676, uint32_t(1)); }), Value(1.0)); set(m3_42980, NM(2122), t82677, SITE(52615)); t82677; });
(void)({ const Value t82678[] = {s2_42969, ({ const Value t82679[] = {s2_42969, TX(3521), listed({glue({TX(3522), ({ const Value t82680[] = {get(g_42979, NM(2145), SITE(52616))}; call(G.money_5059, undefined, t82680, uint32_t(1)); }), TX(2901), get(r_42981, NM(146), SITE(52617)), TX(2834), get(e_42970, NM(2211), SITE(52618))}), glue({get(r_42981, NM(146), SITE(52619)), TX(3523), ({ const Value t82681[] = {get(g_42979, NM(2166), SITE(52620))}; call(G.sec5_5061, undefined, t82681, uint32_t(1)); }), TX(2834), (less(get(r_42981, NM(2164), SITE(52622)), Value(0.05), 1) ? add(add(TX(3524), ({ const Value t82682[] = {get(g_42979, NM(2166), SITE(52621))}; call(G.sec5_5061, undefined, t82682, uint32_t(1)); })), TX(2834)) : TX(3525)), get(e_42970, NM(2211), SITE(52623)), TX(231), ({ const Value t82683[] = {get(g_42979, NM(2145), SITE(52624))}; call(G.money_5059, undefined, t82683, uint32_t(1)); }), TX(3526)}), glue({TX(3527), ({ const Value t82684[] = {get(g_42979, NM(2145), SITE(52625))}; call(G.money_5059, undefined, t82684, uint32_t(1)); }), TX(2834), get(e_42970, NM(2211), SITE(52626)), TX(231), ({ const Value t82685[] = {({ const Value t82686[] = {r_42981}; call(G.he_5131, undefined, t82686, uint32_t(1)); })}; call(G.cap3_5133, undefined, t82685, uint32_t(1)); }), TX(3528)})})}; call(G.say3_5068, undefined, t82679, uint32_t(3)); }), TX(2826)}; call(G.note_5136, undefined, t82678, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_42970, NM(57), SITE(52627)), TX(3299))) {
{
Value l_42984 = ({ const Value t82689 = ({ const Value t82687 = get(e_42970, NM(1993), SITE(52628)); ({ const Value t82688[] = {Value(function(w5495, "", 1, {}, 2))}; invoke(t82687, NM(53), SITE(52629), t82688, uint32_t(1)); }); }); ({ const Value t82690[] = {Value(function(w5496, "", 1, {}, 2))}; invoke(t82689, NM(16), SITE(52630), t82690, uint32_t(1)); }); });
Value best0_42985 = ({ const Value t82691 = get(e_42970, NM(2177), SITE(52631)); !t82691.none() ? t82691 : Value(99.0); });
if (truthy(({ const Value t82700 = lengthOf(l_42984, SITE(52632)); !truthy(t82700) ? t82700 : Value((({ Value t82694 = ({ const Value t82692 = global(NM(14), SITE(52633)); ({ Arr* t82693 = array(1); spread(t82693, l_42984); const Value t82693r = invoke(t82692, NM(252), SITE(52634), t82693->a, uint32_t(t82693->n)); keep(t82693); t82693r; }); }); less(t82694, Value((num(best0_42985) - 0.03)), 0); }) || (({ Value t82699 = ({ const Value t82695 = global(NM(14), SITE(52635)); ({ Arr* t82696 = array(1); spread(t82696, l_42984); const Value t82696r = invoke(t82695, NM(251), SITE(52636), t82696->a, uint32_t(t82696->n)); keep(t82696); t82696r; }); }); (num(t82699) - num(({ const Value t82697 = global(NM(14), SITE(52637)); ({ Arr* t82698 = array(1); spread(t82698, l_42984); const Value t82698r = invoke(t82697, NM(252), SITE(52638), t82698->a, uint32_t(t82698->n)); keep(t82698); t82698r; }); }))); }) > 0.45))); }))) {
{
double best2_42988 = num(({ const Value t82701 = global(NM(14), SITE(52639)); ({ Arr* t82702 = array(1); spread(t82702, l_42984); const Value t82702r = invoke(t82701, NM(252), SITE(52640), t82702->a, uint32_t(t82702->n)); keep(t82702); t82702r; }); })); double sp_42989 = (num(({ const Value t82703 = global(NM(14), SITE(52641)); ({ Arr* t82704 = array(1); spread(t82704, l_42984); const Value t82704r = invoke(t82703, NM(251), SITE(52642), t82704->a, uint32_t(t82704->n)); keep(t82704); t82704r; }); })) - best2_42988);
(void)({ const Value t82705[] = {s2_42969, ({ const Value t82706[] = {s2_42969, TX(3299), listed({glue({TX(3529), lengthOf(l_42984, SITE(52643)), TX(3530), (less(lengthOf(l_42984, SITE(52644)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3531), name_42975, TX(3532), ({ const Value t82707[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82707, uint32_t(1)); }), (less(lengthOf(l_42984, SITE(52645)), Value(2.0), 1) ? glue({TX(3533), ({ const Value t82708[] = {Value(sp_42989)}; call(G.sec5_5061, undefined, t82708, uint32_t(1)); })}) : TX(2)), TX(2873)}), glue({TX(3534), ({ const Value t82709[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82709, uint32_t(1)); }), TX(3535), name_42975, TX(2834), (truthy(get(e_42970, NM(2181), SITE(52646))) ? TX(3536) : TX(3537))}), glue({lengthOf(l_42984, SITE(52647)), TX(3530), (less(lengthOf(l_42984, SITE(52648)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3538), ({ const Value t82710[] = {Value(best2_42988)}; call(G.sec5_5061, undefined, t82710, uint32_t(1)); }), TX(3539)})})}; call(G.say3_5068, undefined, t82706, uint32_t(3)); })}; call(G.note_5136, undefined, t82705, uint32_t(2)); });
}
}
if (truthy(({ const Value t82713 = get(e_42970, NM(2010), SITE(52649)); !truthy(t82713) ? t82713 : Value(!truthy(({ const Value t82711 = get(e_42970, NM(2117), SITE(52650)); ({ const Value t82712[] = {Value(function(w5497, "", 1, {}, 2))}; invoke(t82711, NM(56), SITE(52651), t82712, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82714[] = {s2_42969, glue({TX(3007), name_42975, TX(3540), ({ const Value t82718 = ({ Value t82716; t82716 = ({ const Value t82717 = get(e_42970, NM(1791), SITE(52652)); if (t82717.none()) goto L82715; element(t82717, 0.0); }); L82715: t82716; }); truthy(t82718) ? t82718 : TX(2); })}), TX(2826)}; call(G.note_5136, undefined, t82714, uint32_t(3)); });
}
}
}
if (equal(get(e_42970, NM(57), SITE(52653)), TX(3297))) {
{
Value d_42991 = (equal(get(e_42970, NM(1374), SITE(52654)), Value(4.0)) ? TX(3541) : TX(3542));
if (truthy(get(e_42970, NM(2201), SITE(52655)))) {
{
(void)(got_42974 = f5339(s2_42969, Value((750.0 + (num(get(c2_42973, NM(2094), SITE(52656))) * 0.004))), undefined, undefined));
(void)({ const Value t82719[] = {s2_42969, Value(6.0)}; call(G.known3_5140, undefined, t82719, uint32_t(2)); });
(void)({ const Value t82720[] = {s2_42969, glue({TX(3543), d_42991, TX(3544), ({ const Value t82721[] = {get(car3_42971, NM(141), SITE(52657))}; call(G.a_5088, undefined, t82721, uint32_t(1)); }), TX(3545), ({ const Value t82722[] = {get(({ Value t82723 = get(s2_42969, NM(1151), SITE(52658)); element(t82723, glue({get(car3_42971, NM(141), SITE(52659)), TX(2873), get(e_42970, NM(1374), SITE(52660))})); }), NM(2130), SITE(52661)), Value(3.0)}; call(G.sec5_5061, undefined, t82722, uint32_t(2)); }), TX(2834), ({ const Value t82724[] = {got_42974}; call(G.money_5059, undefined, t82724, uint32_t(1)); }), TX(3546)}), TX(2858)}; call(G.note_5136, undefined, t82720, uint32_t(3)); });
}
} else {
(void)({ const Value t82725[] = {s2_42969, glue({TX(3547), d_42991, TX(2834), ({ const Value t82726 = get(e_42970, NM(2211), SITE(52662)); truthy(t82726) ? t82726 : TX(3548); })})}; call(G.note_5136, undefined, t82725, uint32_t(2)); });
}
}
}
if (equal(get(e_42970, NM(57), SITE(52663)), TX(3243))) {
{
Value bent2_42992 = ({ const Value t82727 = get(e_42970, NM(2117), SITE(52664)); ({ const Value t82728[] = {Value(function(w5498, "", 1, {}, 2))}; invoke(t82727, NM(56), SITE(52665), t82728, uint32_t(1)); }); });
if (truthy(({ const bool t82729 = !truthy(bent2_42992); !t82729 ? Value(t82729) : get(e_42970, NM(1236), SITE(52666)); }))) {
{
(void)(got_42974 = f5339(s2_42969, ({ Value t82730 = get(e_42970, NM(2097), SITE(52667)); element(t82730, (truthy(get(e_42970, NM(2201), SITE(52668))) ? 0.0 : 1.0)); }), TX(3093), Value(false)));
(void)({ const Value t82731[] = {s2_42969, Value((truthy(get(e_42970, NM(2201), SITE(52669))) ? 8.0 : 5.0))}; call(G.known3_5140, undefined, t82731, uint32_t(2)); });
(void)({ const Value t82732[] = {s2_42969, glue({TX(3549), name_42975, TX(2834), (truthy(get(({ const Value t82736 = get(e_42970, NM(1993), SITE(52673)); ({ const Value t82737[] = {Value((-1.0))}; invoke(t82736, NM(54), SITE(52674), t82737, uint32_t(1)); }); }), NM(2130), SITE(52675))) ? add(({ const Value t82733[] = {get(({ const Value t82734 = get(e_42970, NM(1993), SITE(52670)); ({ const Value t82735[] = {Value((-1.0))}; invoke(t82734, NM(54), SITE(52671), t82735, uint32_t(1)); }); }), NM(2130), SITE(52672))}; call(G.sec5_5061, undefined, t82733, uint32_t(1)); }), TX(3550)) : TX(2)), (truthy(get(e_42970, NM(2201), SITE(52676))) ? TX(3551) : TX(3552)), TX(3553), ({ const Value t82738[] = {get(e_42970, NM(2186), SITE(52677))}; call(G.carName_5076, undefined, t82738, uint32_t(1)); }), TX(2834), ({ const Value t82739[] = {s2_42969, TX(3243), listed({TX(3554), TX(3555), TX(3556)})}; call(G.say3_5068, undefined, t82739, uint32_t(3)); })}), TX(2858)}; call(G.note_5136, undefined, t82732, uint32_t(3)); });
}
} else {
(void)({ const Value t82740[] = {s2_42969, glue({TX(3557), name_42975, TX(3558)}), TX(2826)}; call(G.note_5136, undefined, t82740, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82745 = ({ const Value t82744 = ({ const Value t82743 = ({ const Value t82742 = ({ const Value t82741 = get(e_42970, NM(2010), SITE(52678)); !truthy(t82741) ? t82741 : Value(!truthy(get(e_42970, NM(1070), SITE(52679)))); }); !truthy(t82742) ? t82742 : Value(!truthy(get(e_42970, NM(1054), SITE(52680)))); }); !truthy(t82743) ? t82743 : c2_42973; }); !truthy(t82744) ? t82744 : Value(!equal(get(c2_42973, NM(57), SITE(52681)), TX(3097))); }); !truthy(t82745) ? t82745 : Value(!truthy(get(car3_42971, NM(2030), SITE(52682)))); }))) {
{
(void)f5338(s2_42969, Value((-G.TOW2_5119)), TX(3184));
(void)({ const Value t82746 = lines5_42972; ({ const Value t82747[] = {glue({TX(3559), ({ const Value t82748[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t82748, uint32_t(1)); }), TX(2873)})}; invoke(t82746, NM(2), SITE(52683), t82747, uint32_t(1)); }); });
if (!equal(get(e_42970, NM(57), SITE(52684)), TX(3299))) {
(void)({ const Value t82749[] = {s2_42969, ({ const Value t82756 = glue({TX(3560), ({ const Value t82750[] = {Value(G.TOW2_5119)}; call(G.money_5059, undefined, t82750, uint32_t(1)); }), TX(2834), ({ const Value t82755 = ({ Value t82752; t82752 = ({ const Value t82753 = get(e_42970, NM(1791), SITE(52685)); if (t82753.none()) goto L82751; ({ const Value t82754[] = {Value(function(w5499, "", 1, {}, 2))}; invoke(t82753, NM(381), SITE(52686), t82754, uint32_t(1)); }); }); L82751: t82752; }); truthy(t82755) ? t82755 : TX(2); })}); invoke(t82756, NM(611), SITE(52687), nullptr, uint32_t(0)); }), TX(2826)}; call(G.note_5136, undefined, t82749, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82760 = ({ const Value t82757 = get(e_42970, NM(2010), SITE(52688)); !truthy(t82757) ? t82757 : get(car3_42971, NM(2030), SITE(52689)); }); !truthy(t82760) ? t82760 : Value(!truthy(({ const Value t82758 = get(e_42970, NM(2117), SITE(52690)); ({ const Value t82759[] = {Value(function(w5500, "", 1, {}, 2))}; invoke(t82758, NM(56), SITE(52691), t82759, uint32_t(1)); }); }))); }))) {
{
Value b_42996 = f5485(s2_42969, car3_42971, Value((num(({ const Value t82764 = ({ Value t82762; t82762 = ({ const Value t82763 = c2_42973; if (t82763.none()) goto L82761; get(t82763, NM(1996), SITE(52692)); }); L82761: t82762; }); truthy(t82764) ? t82764 : Value(0.0); })) * 0.25)));
(void)({ const Value t82765[] = {s2_42969, glue({TX(3561), (truthy(get(e_42970, NM(61), SITE(52693))) ? TX(3562) : TX(3440)), TX(231), name_42975, TX(2834), (truthy(b_42996) ? glue({({ const Value t82766[] = {b_42996}; call(G.money_5059, undefined, t82766, uint32_t(1)); }), TX(3563)}) : TX(3444))}), TX(2826)}; call(G.note_5136, undefined, t82765, uint32_t(3)); });
if (truthy(b_42996)) {
(void)({ const Value t82767 = lines5_42972; ({ const Value t82768[] = {glue({({ const Value t82769[] = {b_42996}; call(G.money_5059, undefined, t82769, uint32_t(1)); }), TX(3564)})}; invoke(t82767, NM(2), SITE(52694), t82768, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82771 = ({ const Value t82770 = get(s2_42969, NM(2062), SITE(52695)); !truthy(t82770) ? t82770 : Value(equal(get(e_42970, NM(1486), SITE(52696)), TX(36))); }); !truthy(t82771) ? t82771 : Value(!truthy(get(e_42970, NM(1810), SITE(52697)))); }))) {
(void)({ Value t82773 = get(get(s2_42969, NM(2062), SITE(52699)), NM(202), SITE(52700)); ({ const Value t82772 = get(e_42970, NM(2086), SITE(52698)); set(t82773, NM(64), t82772, SITE(52701)); t82772; }); });
}
if (truthy(get(e_42970, NM(2213), SITE(52702)))) {
{
Value m3_42997 = get(get(s2_42969, NM(2029), SITE(52703)), NM(2227), SITE(52704));
(void)({ const double t82774 = 5.0; set(m3_42997, NM(2120), Value(t82774), SITE(52705)); t82774; });
(void)({ const Value t82775[] = {s2_42969, TX(3565)}; call(G.note_5136, undefined, t82775, uint32_t(2)); });
}
}
if (truthy(({ const Value t82778 = get(e_42970, NM(995), SITE(52706)); !truthy(t82778) ? t82778 : Value(!truthy(({ const Value t82776 = get(e_42970, NM(2117), SITE(52707)); ({ const Value t82777[] = {Value(function(w5501, "", 1, {}, 2))}; invoke(t82776, NM(56), SITE(52708), t82777, uint32_t(1)); }); }))); }))) {
{
({ const Value t82779 = s2_42969; const Value t82781 = get(t82779, NM(1867), SITE(52709)); const double t82782 = (num(t82781) + 1.0); set(t82779, NM(1867), Value(t82782), SITE(52710)); t82782; });
if (less(get(s2_42969, NM(1867), SITE(52711)), Value(8.0), 3)) {
{
(void)({ const double t82783 = 0.0; set(s2_42969, NM(1867), Value(t82783), SITE(52712)); t82783; });
(void)({ const double t82784 = Jmax(0.0, (num(get(s2_42969, NM(2106), SITE(52713))) - 1.0)); set(s2_42969, NM(2106), Value(t82784), SITE(52714)); t82784; });
}
}
}
}
if (truthy(({ const Value t82790 = ({ const Value t82788 = ({ const Value t82785 = get(s2_42969, NM(2105), SITE(52715)); !truthy(t82785) ? t82785 : Value(equal(get(e_42970, NM(2176), SITE(52716)), TX(3361))); }); !truthy(t82788) ? t82788 : ({ const Value t82786 = listed({TX(3299), TX(3300)}); ({ const Value t82787[] = {get(e_42970, NM(57), SITE(52717))}; invoke(t82786, NM(306), SITE(52718), t82787, uint32_t(1)); }); }); }); !truthy(t82790) ? t82790 : ({ const Value t82789 = get(e_42970, NM(2010), SITE(52719)); truthy(t82789) ? t82789 : get(e_42970, NM(2060), SITE(52720)); }); }))) {
(void)({ const Value t82791 = lines5_42972; ({ const Value t82792[] = {TX(3566)}; invoke(t82791, NM(2), SITE(52721), t82792, uint32_t(1)); }); });
}
(void)({ const Value t82806 = made(SHAPE(860), {({ const Value t82793 = get(e_42970, NM(2060), SITE(52722)); truthy(t82793) ? t82793 : null; }), (truthy(get(e_42970, NM(1478), SITE(52730))) ? (truthy(get(e_42970, NM(2201), SITE(52723))) ? TX(3567) : TX(3568)) : (truthy(({ const bool t82796 = equal(get(e_42970, NM(57), SITE(52727)), TX(3300)); !t82796 ? Value(t82796) : ({ const Value t82794 = get(e_42970, NM(1993), SITE(52728)); ({ const Value t82795[] = {Value(function(w5502, "", 1, {}, 2))}; invoke(t82794, NM(56), SITE(52729), t82795, uint32_t(1)); }); }); })) ? (truthy(get(e_42970, NM(2201), SITE(52726))) ? TX(3569) : (truthy(get(get(e_42970, NM(266), SITE(52724)), NM(957), SITE(52725))) ? TX(3570) : TX(3571))) : TX(2))), ({ const Value t82797[] = {get(e_42970, NM(2125), SITE(52731))}; call(G.added_5137, undefined, t82797, uint32_t(1)); }), get(e_42970, NM(65), SITE(52732)), Value(!!truthy(get(e_42970, NM(2201), SITE(52733)))), ({ const Value t82798 = get(e_42970, NM(2211), SITE(52734)); truthy(t82798) ? t82798 : TX(2); }), ({ Arr* t82799 = array(2); spread(t82799, ({ const Value t82800 = get(e_42970, NM(1791), SITE(52735)); truthy(t82800) ? t82800 : Value(array()); })); spread(t82799, lines5_42972); Value{t82799}; }), got_42974, get(e_42970, NM(2086), SITE(52736)), ({ const Value t82803 = ({ const Value t82801 = get(e_42970, NM(1993), SITE(52737)); ({ const Value t82802[] = {Value((-8.0))}; invoke(t82801, NM(232), SITE(52738), t82802, uint32_t(1)); }); }); ({ const Value t82804[] = {Value(function(w5503, "", 1, {e_42970}, 2))}; invoke(t82803, NM(16), SITE(52739), t82804, uint32_t(1)); }); }), ({ const Value t82805 = get(e_42970, NM(1777), SITE(52740)); truthy(t82805) ? t82805 : TX(2); })}); set(s2_42969, NM(2072), t82806, SITE(52741)); t82806; });
if (truthy(({ const Value t82812 = get(s2_42969, NM(2105), SITE(52742)); !truthy(t82812) ? t82812 : ({ const bool t82811 = !truthy(({ const Value t82807 = listed({TX(3299), TX(3300)}); ({ const Value t82808[] = {get(e_42970, NM(57), SITE(52743))}; invoke(t82807, NM(306), SITE(52744), t82808, uint32_t(1)); }); })); t82811 ? Value(t82811) : ({ const bool t82810 = equal(get(e_42970, NM(2176), SITE(52745)), TX(3361)); !t82810 ? Value(t82810) : ({ const Value t82809 = get(e_42970, NM(2010), SITE(52746)); truthy(t82809) ? t82809 : get(e_42970, NM(2060), SITE(52747)); }); }); }); }))) {
(void)({ const Value t82813 = null; set(s2_42969, NM(2105), t82813, SITE(52748)); t82813; });
}
(void)({ const Value t82814 = null; set(s2_42969, NM(2113), t82814, SITE(52749)); t82814; });
return undefined;
}
// function 162947
Value w5566(const Call& c) { Globals& G = *now_; (void)c;     Value k_43159 = c[0]; 
return get(element(G.GEAR_5175, k_43159), NM(508), SITE(53363));
}
// frame3 164025
Value f5642(Value p_43426) { 
(void)({ const Value t84113 = p_43426; ({ const Value t84114[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3927)}; invoke(t84113, NM(158), SITE(53781), t84114, uint32_t(5)); }); });
(void)({ const Value t84115 = p_43426; ({ const Value t84116[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3839)}; invoke(t84115, NM(158), SITE(53782), t84116, uint32_t(5)); }); });
return undefined;
}
// function 164956
Value w5711(const Call& c) { (void)c;   const bool old3_43706 = truthy(c.fn->held_()[0]); const Value i1_43692 = c.fn->held_()[1]; const Value i2_43693 = c.fn->held_()[2];  Value p2_43715 = c[0]; 
return f1863(p2_43715, (old3_43706 ? i1_43692 : i2_43693), made(SHAPE(878), {Value(0.0)}));
}
// function 165507
Value w5756(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43865 = c[0]; 
return Value((num(q2_43865) * (0.2 + (0.8 * num(d_43857)))));
}
// function 165768
Value w5773(const Call& c) { (void)c;     Value p2_43919 = c[0]; 
return ({ const Value t85211 = p2_43919; ({ const Value t85212[] = {Value(0.19), Value(0.79), Value(function(w5774, "", 1, {}, 2))}; invoke(t85211, NM(458), SITE(54441), t85212, uint32_t(3)); }); });
}
// function 166208
Value w5811(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44088 = c[0]; 
(void)({ const Value t85638 = p2_44088; ({ const Value t85639[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t85640[] = {TX(4183)}; call(dim15_44032, undefined, t85640, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t85638, NM(158), SITE(54682), t85639, uint32_t(7)); }); });
(void)({ const Value t85641 = p2_44088; ({ const Value t85642[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t85643[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_44032, undefined, t85643, uint32_t(1)); })}; invoke(t85641, NM(158), SITE(54683), t85642, uint32_t(5)); }); });
(void)({ const Value t85644 = p2_44088; ({ const Value t85645[] = {TX(133), Value(0.18), Value(0.1), Value(0.06), ({ const Value t85646[] = {TX(4184)}; call(dim15_44032, undefined, t85646, uint32_t(1)); })}; invoke(t85644, NM(153), SITE(54684), t85645, uint32_t(5)); }); });
return undefined;
}
// function 166990
Value w5863(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44247 = c[0]; 
return ({ const Value t86293[] = {p2_44247}; call(G.helmet_5519, undefined, t86293, uint32_t(1)); });
}
// function 167072
Value w5882(const Call& c) { (void)c;     Value p3_44277 = c[0]; 
(void)({ const Value t86417 = p3_44277; ({ const Value t86418[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4115), Value(1.0), Value(0.008)}; invoke(t86417, NM(158), SITE(55057), t86418, uint32_t(7)); }); });
(void)({ const Value t86419 = p3_44277; ({ const Value t86420[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t86419, NM(158), SITE(55058), t86420, uint32_t(7)); }); });
(void)({ const Value t86421 = p3_44277; ({ const Value t86422[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4349), Value(0.0)}; invoke(t86421, NM(158), SITE(55059), t86422, uint32_t(6)); }); });
return undefined;
}
// function 168423
Value w6009(const Call& c) { (void)c;   const Value h4_44646 = c.fn->held_()[0];  Value p_44649 = c[0]; 
if (equal(get(h4_44646, NM(144), SITE(55555)), TX(1252))) {
(void)({ const Value t87275 = p_44649; ({ const Value t87276[] = {Value((num(get(h4_44646, NM(7), SITE(55556))) - 0.34)), Value(1.0), Value(function(w6010, "", 1, {}, 2))}; invoke(t87275, NM(458), SITE(55557), t87276, uint32_t(3)); }); });
}
return undefined;
}
// function 168486
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0]; const double push_44722 = num(c.fn->held_()[1]); const Value t_44720 = c.fn->held_()[2];  Value p_44729 = c[0]; 
(void)({ const Value t87410[] = {p_44729, add(get(P15_44710, NM(367), SITE(55665)), Value(0.6)), Value(5.0), Value((push_44722 * 0.3)), Value(1.0)}; call(G.tyres_5554, undefined, t87410, uint32_t(5)); });
if (less(t_44720, Value(9.6), 0)) {
(void)({ const Value t87411 = p_44729; ({ const Value t87412[] = {add(get(P15_44710, NM(204), SITE(55666)), Value(0.72)), Value(0.02), Value(function(w6034, "", 1, {}, 2))}; invoke(t87411, NM(458), SITE(55667), t87412, uint32_t(3)); }); });
}
if (truthy(({ const Value t87413[] = {t_44720, Value(9.0), Value(10.2)}; call(G.on6_5544, undefined, t87413, uint32_t(3)); }))) {
(void)({ const Value t87414 = p_44729; ({ const Value t87415[] = {add(get(P15_44710, NM(204), SITE(55668)), Value(0.62)), Value((0.3 + (num(({ const Value t87416[] = {t_44720, Value(9.4), Value(10.2)}; call(G.S19_5543, undefined, t87416, uint32_t(3)); })) * 1.3))), Value(function(w6035, "", 1, {}, 2))}; invoke(t87414, NM(458), SITE(55669), t87415, uint32_t(3)); }); });
}
return undefined;
}
// function 169032
Value w6157(const Call& c) { (void)c;   const Value i_45185 = c.fn->held_()[0]; const Value s2_45186 = c.fn->held_()[1];  Value p2_45190 = c[0]; 
return f1863(p2_45190, i_45185, ({ Obj* t88272 = object(2); t88272->put(NM(341), Value(0.0)); copyInto(t88272, s2_45186); Value{t88272}; }));
}
// function 169065
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45219 = c.fn->held_()[0]; const double F7_45209 = num(c.fn->held_()[1]);  Value p2_45225 = c[0]; 
return ({ const Value t88321[] = {p2_45225, Value((num(y_45219) - F7_45209))}; call(G.boxjack_1792, undefined, t88321, uint32_t(2)); });
}
// function 177682
Value w6358(const Call& c) { (void)c;     Value p2_46059 = c[0]; 
return ({ const Value t89896 = p2_46059; ({ const Value t89897[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89898 = p2_46059; ({ const Value t89899[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4790)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4792)})}; invoke(t89898, NM(266), SITE(57389), t89899, uint32_t(7)); }); })}; invoke(t89896, NM(158), SITE(57390), t89897, uint32_t(5)); }); });
}
// DAWN 177693
Value f6362(double go4_46065) { 
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_46065 == 1.0) ? listed({listed({Value(0.3), TX(1461), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4793), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4793), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4794), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4795), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6363, "back", 3, {}, 2)), Value(function(w6364, "live", 3, {Value(go4_46065)}, 2))});
}
// front5 182196
Value f6421() { Globals& G = *now_; 
(void)({ Value t90767 = ({ const Value t90765[] = {TX(4913)}; call(G.__6012, undefined, t90765, uint32_t(1)); }); ({ const Value t90766 = get(get(G.drivers_4780, NM(577), SITE(58337)), NM(65), SITE(58338)); set(t90767, NM(84), t90766, SITE(58339)); t90766; }); });
return undefined;
}
// go2 182266
Value f6426(Value v_46275, Value sure3_46276) { Globals& G = *now_; 
if (((!truthy(sure3_46276) && !equal(v_46275, TX(2859))) && equal(get(G.S36_6039, NM(348), SITE(58433)), TX(2859)))) {
{
Value q2_46279 = ({ const Value t90868 = G.runs4_6338; invoke(t90868, NM(2236), SITE(58434), nullptr, uint32_t(0)); });
if (truthy(q2_46279)) {
{
Value e_46280 = ({ const Value t90869[] = {TX(4829)}; call(G.__6012, undefined, t90869, uint32_t(1)); });
(void)({ const Value t90870 = q2_46279; set(e_46280, NM(83), t90870, SITE(58435)); t90870; });
(void)({ const bool t90871 = false; set(e_46280, NM(1093), Value(t90871), SITE(58436)); t90871; });
(void)({ const Value t90872[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90872, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_6039, NM(348), SITE(58437)), TX(2859))) {
(void)({ const bool t90874 = true; set(({ const Value t90873[] = {TX(4829)}; call(G.__6012, undefined, t90873, uint32_t(1)); }), NM(1093), Value(t90874), SITE(58438)); t90874; });
}
(void)f6432();
if (!equal(v_46275, TX(4868))) {
(void)({ const Value t90875 = G.career_6339; invoke(t90875, NM(1075), SITE(58439), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5653, undefined, nullptr, uint32_t(0));
(void)({ const Value t90876 = G.tale2_6011; invoke(t90876, NM(1085), SITE(58440), nullptr, uint32_t(0)); });
if (truthy(({ Value t90878; t90878 = ({ const Value t90879 = get(G.S36_6039, NM(1847), SITE(58441)); if (t90879.none()) goto L90877; get(t90879, NM(2043), SITE(58442)); }); L90877: t90878; }))) {
(void)({ const Value t90880 = G.runs4_6338; invoke(t90880, NM(2181), SITE(58443), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90882; t90882 = ({ const Value t90883 = get(G.S36_6039, NM(1847), SITE(58444)); if (t90883.none()) goto L90881; get(t90883, NM(132), SITE(58445)); }); L90881: t90882; }))) {
(void)({ const Value t90884 = G.runs4_6338; invoke(t90884, NM(1075), SITE(58446), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_6039, NM(348), SITE(58447)), TX(39)) && equal(v_46275, TX(4868))) && equal(get(G.S36_6039, NM(1158), SITE(58448)), TX(39))) && less(get(G.S36_6039, NM(1488), SITE(58449)), Value(2.0), 1)) && !truthy(get(G.S36_6039, NM(2192), SITE(58450))))) {
{
(void)({ const double t90885 = 1.0; set(G.S36_6039, NM(2192), Value(t90885), SITE(58451)); t90885; });
(void)({ const Value t90886 = G.pa_6021; ({ const Value t90887[] = {Value(0.0), Value(0.4), TX(4953)}; invoke(t90886, NM(1108), SITE(58452), t90887, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, undefined);
}
if ((equal(get(G.S36_6039, NM(348), SITE(58453)), TX(2859)) && !equal(v_46275, TX(2859)))) {
(void)({ const Value t90888[] = {Value(true)}; call(G.parkIt_6150, undefined, t90888, uint32_t(1)); });
}
(void)({ const Value t90889 = v_46275; set(G.S36_6039, NM(348), t90889, SITE(58454)); t90889; });
(void)call(G.learn2_6296, undefined, nullptr, uint32_t(0));
(void)(G.drove_6297 = false);
bool g_46277 = equal(v_46275, TX(223)); bool c2_46278 = equal(v_46275, TX(4868));
(void)({ const bool t90891 = (g_46277 || c2_46278); set(({ const Value t90890[] = {TX(4954)}; call(G.__6012, undefined, t90890, uint32_t(1)); }), NM(1093), Value(t90891), SITE(58455)); t90891; });
(void)({ const bool t90893 = !g_46277; set(({ const Value t90892[] = {TX(4955)}; call(G.__6012, undefined, t90892, uint32_t(1)); }), NM(1093), Value(t90893), SITE(58456)); t90893; });
(void)({ const bool t90895 = !c2_46278; set(({ const Value t90894[] = {TX(4956)}; call(G.__6012, undefined, t90894, uint32_t(1)); }), NM(1093), Value(t90895), SITE(58457)); t90895; });
(void)({ const Value t90896[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90896, uint32_t(1)); });
(void)({ const Value t90897[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t90897, uint32_t(1)); });
if ((g_46277 || c2_46278)) {
(void)({ const Value t90898 = get(G.body2_6013, NM(18), SITE(58458)); ({ const Value t90899[] = {TX(4957)}; invoke(t90898, NM(2444), SITE(58459), t90899, uint32_t(1)); }); });
}
if (g_46277) {
(void)({ const Value t90900 = G.garage2_6336; ({ const Value t90901[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t90900, NM(399), SITE(58460), t90901, uint32_t(1)); }); });
} else {
if (c2_46278) {
(void)({ const Value t90902 = G.career_6339; invoke(t90902, NM(399), SITE(58461), nullptr, uint32_t(0)); });
} else {
if (!equal(v_46275, get(G.S36_6039, NM(1158), SITE(58462)))) {
{
(void)(G.filled2_6059 = Value((-1.0)));
(void)({ const Value t90903 = v_46275; set(G.S36_6039, NM(1158), t90903, SITE(58463)); t90903; });
(void)({ const bool t90904 = true; set(G.lamps2_6162, NM(1409), Value(t90904), SITE(58464)); t90904; });
(void)({ const Value t90905 = null; set(G.tour_6330, NM(2445), t90905, SITE(58465)); t90905; });
(void)f6374(undefined);
}
}
}
}
if (truthy(({ const Value t90906 = G.pa_6021; invoke(t90906, NM(1486), SITE(58466), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90907 = G.pa_6021; invoke(t90907, NM(2446), SITE(58467), nullptr, uint32_t(0)); });
}
if ((g_46277 && !truthy(get(G.S36_6039, NM(2405), SITE(58468))))) {
(void)f6384();
} else {
(void)f6382();
}
(void)(G.woke_6207 = ({ const Value t90908 = global(NM(576), SITE(58469)); invoke(t90908, NM(577), SITE(58470), nullptr, uint32_t(0)); }));
(void)({ Value t90910 = ({ const Value t90909[] = {TX(4958)}; call(G.__6012, undefined, t90909, uint32_t(1)); }); f26(t90910, (equal(v_46275, TX(2859)) ? TX(4959) : TX(4960)), undefined); });
if (equal(v_46275, TX(2859))) {
(void)({ const Value t90911 = G.tour_6330; invoke(t90911, NM(399), SITE(58471), nullptr, uint32_t(0)); });
}
(void)f6422();
return undefined;
}
Value w6426(const Call& c) { (void)c;  return Value(f6426(c[0], c[1])); }
// callCareer 182405
Value f6434(Value g_46282, Value i_46283, Value j_46284) { Globals& G = *now_; 
if (truthy(g_46282)) {
return ({ const Value t90948 = G.pa_6021; ({ const Value t90949[] = {({ const Value t90950 = element(G.CRANK_6337, g_46282); !t90950.none() ? t90950 : Value(1.0); }), Value(0.3), g_46282}; invoke(t90948, NM(1108), SITE(58512), t90949, uint32_t(3)); }); });
}
if (looseEqual(i_46283, null)) {
return undefined;
}
(void)({ const Value t90951 = G.pa_6021; ({ const Value t90952[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90953[] = {i_46283}; call(G.engineOf_120, undefined, t90953, uint32_t(1)); }))}; invoke(t90951, NM(1108), SITE(58513), t90952, uint32_t(4)); }); });
if (!looseEqual(j_46284, null)) {
(void)({ const Value t90954 = G.pa_6021; ({ const Value t90955[] = {Value(1.0), Value(0.3), TX(4870), add(TX(2596), ({ const Value t90956[] = {j_46284}; call(G.engineOf_120, undefined, t90956, uint32_t(1)); }))}; invoke(t90954, NM(1108), SITE(58514), t90955, uint32_t(4)); }); });
}
return undefined;
}
Value w6434(const Call& c) { (void)c;  return Value(f6434(c[0], c[1], c[2])); }
// worry 908
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value k_46803 = c[0]; Value v_46804 = c[1]; Value warn_46805 = c[2]; Value alarm_46806 = c[3]; 
return (equal(k_46803, TX(3165)) ? (less(v_46804, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(60563)) : (less(v_46804, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(60564)) : get(G.C_30, NM(572), SITE(60565)))) : (truthy(({ const Value t92917 = alarm_46806; !truthy(t92917) ? t92917 : Value(less(v_46804, alarm_46806, 3)); })) ? get(G.C_30, NM(24), SITE(60566)) : (truthy(({ const Value t92916 = warn_46805; !truthy(t92916) ? t92916 : Value(less(v_46804, warn_46805, 3)); })) ? get(G.C_30, NM(32), SITE(60567)) : get(G.C_30, NM(572), SITE(60568)))));
}
// function 930
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46809 = c.fn->held_()[0];  Value k_46823 = c[0]; 
Value o_46824 = ({ Arr* t92981 = array(1); spread(t92981, element(all6_46809, k_46823)); Value{t92981}; });
(void)({ const Value t92982 = element(G.SIDE_108, k_46823); put(o_46824, Value(1.0), t92982); t92982; });
return o_46824;
}
// setCar 1206
Value w6644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47039 = c[0]; 
(void)({ const Value t93414 = car3_47039; set(self, NM(1072), t93414, SITE(61056)); t93414; });
(void)({ const Value t93422 = listed({listed({TX(5199), TX(5202), Value((num(get(car3_47039, NM(1922), SITE(61057))) * 1.1)), get(G.C_30, NM(572), SITE(61058)), Value(0.0), Value(1.0), TX(5160)}), listed({TX(5200), TX(5203), get(car3_47039, NM(2381), SITE(61059)), get(G.C_30, NM(1045), SITE(61060)), Value(0.0), get(G.U_21, NM(164), SITE(61061)), get(G.U_21, NM(146), SITE(61062))}), listed({TX(5201), TX(5024), Value(1.0), get(G.C_30, NM(1943), SITE(61063)), Value(0.0), Value(100.0), TX(4881)}), listed({TX(4964), TX(5204), Value(1.0), get(G.C_30, NM(666), SITE(61064)), Value(0.0), Value(100.0), TX(4881)}), (equal(get(car3_47039, NM(2099), SITE(61080)), TX(1203)) ? (truthy(get(car3_47039, NM(1480), SITE(61071))) ? listed({TX(5118), TX(2744), get(car3_47039, NM(2378), SITE(61065)), get(G.C_30, NM(1994), SITE(61066)), Value(0.0), element(get(get(G.U_21, NM(726), SITE(61067)), NM(2503), SITE(61068)), 0.0), ({ const Value t93415 = G.U_21; ({ const Value t93416[] = {TX(2745)}; invoke(t93415, NM(65), SITE(61069), t93416, uint32_t(1)); }); })}) : listed({TX(290), TX(5205), Value(1.6), get(G.C_30, NM(1994), SITE(61070)), Value((-1.6)), Value(1.0), TX(290)})) : listed({TX(4974), TX(5134), Value((num(get(car3_47039, NM(1994), SITE(61072))) * 1.8)), get(G.C_30, NM(1994), SITE(61073)), Value(0.0), element(get(get(G.U_21, NM(726), SITE(61074)), NM(1994), SITE(61075)), 0.0), ({ const Value t93417 = G.U_21; ({ const Value t93418[] = {TX(4974)}; invoke(t93417, NM(65), SITE(61076), t93418, uint32_t(1)); }); }), ({ const Value t93419 = element(get(get(G.U_21, NM(726), SITE(61077)), NM(1994), SITE(61078)), 2.0); truthy(t93419) ? t93419 : Value(0.0); }), ({ const Value t93420 = G.U_21; ({ const Value t93421[] = {TX(4974), Value(2.0)}; invoke(t93420, NM(2507), SITE(61079), t93421, uint32_t(2)); }); })}))}); set(self, NM(428), t93422, SITE(61081)); t93422; });
(void)({ const Value t93423 = self; invoke(t93423, NM(199), SITE(61082), nullptr, uint32_t(0)); });
(void)({ const bool t93424 = true; set(get(self, NM(78), SITE(61083)), NM(2430), Value(t93424), SITE(61084)); t93424; });
return undefined;
}
// max 2899
Value w6799(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3369
Value w6845(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48361 = c[0]; Value S37_48362 = c[1]; Value D10_48363 = c[2]; 
Value W9_48364 = TX(5822); Value st4_48365 = made(SHAPE(1136), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t96626 = p_48361; ({ const Value t96627[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t96628 = p_48361; ({ const Value t96629[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5676), TX(5694), TX(5823)}; invoke(t96628, NM(618), SITE(63022), t96629, uint32_t(7)); }); }), TX(5732), Value(1.4)}; invoke(t96626, NM(307), SITE(63023), t96627, uint32_t(5)); }); });
(void)({ const Value t96630 = p_48361; ({ const Value t96631[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5263), TX(5253), Value(1.4)}; invoke(t96630, NM(113), SITE(63024), t96631, uint32_t(8)); }); });
(void)({ const Value t96632 = p_48361; ({ const Value t96633[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5255), TX(477)}; invoke(t96632, NM(113), SITE(63025), t96633, uint32_t(7)); }); });
for (Walk t96634(listed({Value((-106.0)), Value(106.0)})); t96634.next();) { Value x_48366 = t96634.now();
(void)({ const Value t96635 = p_48361; ({ const Value t96636[] = {TX(5824), Value(1.0), x_48366, Value((-74.0)), x_48366, Value(64.0)}; invoke(t96635, NM(49), SITE(63026), t96636, uint32_t(6)); }); });
}
(void)({ const Value t96637 = p_48361; ({ const Value t96638[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(708), TX(5615), Value(0.9)}; invoke(t96637, NM(113), SITE(63027), t96638, uint32_t(8)); }); });
(void)({ const Value t96639[] = {p_48361, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t96640 = get(get(D10_48363, NM(1072), SITE(63028)), NM(2381), SITE(63029)); truthy(t96640) ? t96640 : Value(0.0); }), Value(215.0), 1) ? f6681(D10_48363, TOP13_47214, bodyOf3_47204) : Value(220.0)), made(SHAPE(1200), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_48365, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_47222, undefined, t96639, uint32_t(6)); });
(void)({ const Value t96641 = p_48361; ({ const Value t96642[] = {get(U2_47203, NM(146), SITE(63030)), Value((-58.0)), Value(40.0), Value(7.4), W9_48364}; invoke(t96641, NM(109), SITE(63031), t96642, uint32_t(5)); }); });
(void)({ const Value t96643 = p_48361; ({ const Value t96644[] = {S37_48362, Value(52.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_48364, W9_48364, W9_48364}), TX(5605)})}; invoke(t96643, NM(2583), SITE(63032), t96644, uint32_t(3)); }); });
(void)({ const Value t96645 = p_48361; ({ const Value t96646[] = {S37_48362, get(S37_48362, NM(24), SITE(63033)), get(S37_48362, NM(251), SITE(63034)), Value(50.5), Value(3.4), TX(5825)}; invoke(t96645, NM(1047), SITE(63035), t96646, uint32_t(6)); }); });
(void)({ const Value t96647 = p_48361; ({ const Value t96648[] = {S37_48362, Value(37.0), Value(9.4), W9_48364, made(SHAPE(1163), {st4_48365, TX(5826)})}; invoke(t96647, NM(2584), SITE(63036), t96648, uint32_t(5)); }); });
(void)({ const Value t96649 = p_48361; ({ const Value t96650[] = {add(TX(5364), get(S37_48362, NM(2585), SITE(63037))), Value(62.0), Value(40.0), Value(7.4), W9_48364}; invoke(t96649, NM(109), SITE(63038), t96650, uint32_t(5)); }); });
(void)({ const Value t96651 = get(self, NM(1191), SITE(63039)); ({ const Value t96652[] = {Value(function(w6846, "", 2, {clk2_47192, p_48361, W9_48364}, 2))}; invoke(t96651, NM(21), SITE(63040), t96652, uint32_t(1)); }); });
(void)({ const Value t96653 = p_48361; ({ const Value t96654[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4181)}; invoke(t96653, NM(113), SITE(63041), t96654, uint32_t(6)); }); });
(void)({ const Value t96655 = p_48361; ({ const Value t96656[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5827)}; invoke(t96655, NM(245), SITE(63042), t96656, uint32_t(5)); }); });
return undefined;
}
// alias 3585
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value t_48506 = c[0]; 
for (Keys t96957(G.ROWS_118); t96957.next();) { Value i_48507 = t96957.now();
if (({ Value t96958 = element(t_48506, element(element(G.ROWS_118, i_48507), 0.0)); !equal(t96958, ({ 0.0; undefined; })); })) {
(void)({ const Value t96959 = global(NM(51), SITE(63216)); ({ const Value t96960[] = {t_48506, i_48507, made(SHAPE(1203), {element(t_48506, element(element(G.ROWS_118, i_48507), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t96959, NM(1527), SITE(63217), t96960, uint32_t(3)); }); });
}
}
return t_48506;
}
// Y 4340
double f6890(double i_48644, double T5_48632, Value q2_48639, double ih_48631, Value jit_48622, Value py2_48609, Box* h4_48610) { 
return ({ double t97172 = (T5_48632 + (num(element(q2_48639, ((i_48644 * 2.0) + 1.0))) * ih_48631)); (t97172 + (truthy(jit_48622) ? ({ double t97171 = (std::cos(num(add(Value((i_48644 * 5.1)), py2_48609))) * num(jit_48622)); (t97171 * num(h4_48610->v)); }) : 0.0)); });
}
// ring 4476
Value w6900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48740 = c[0]; Value py2_48741 = c[1]; Value r_48742 = c[2]; Value w_48743 = c[3]; Value c2_48744 = c[4]; Value t97314 = c[5]; if (t97314.undef()) t97314 = Value(0.0); Value a2_48745 = t97314; Value t97315 = c[6]; if (t97315.undef()) t97315 = Value(G.TAU2_127); Value b_48746 = t97315; 
if (truthy(({ const Value t97316 = self; ({ const Value t97317[] = {px3_48740, py2_48741}; invoke(t97316, NM(1070), SITE(63451), t97317, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48747 = get(self, NM(7), SITE(63452));
(void)({ const Value t97318 = c2_48744; set(x_48747, NM(179), t97318, SITE(63453)); t97318; });
(void)({ const Value t97319 = w_48743; set(x_48747, NM(183), t97319, SITE(63454)); t97319; });
(void)({ const Value t97320 = x_48747; invoke(t97320, NM(180), SITE(63455), nullptr, uint32_t(0)); });
(void)({ const Value t97321 = x_48747; ({ const Value t97322[] = {px3_48740, py2_48741, r_48742, a2_48745, b_48746, Value(less(b_48746, a2_48745, 0))}; invoke(t97321, NM(196), SITE(63456), t97322, uint32_t(6)); }); });
(void)({ const Value t97323 = x_48747; invoke(t97323, NM(184), SITE(63457), nullptr, uint32_t(0)); });
return undefined;
}
// function 4554
Value w6910(const Call& c) { (void)c;   const Value g_48792 = c.fn->held_()[0];  Value s2_48793 = c[0]; 
return ({ const Value t97395 = g_48792; ({ Arr* t97396 = array(1); spread(t97396, s2_48793); const Value t97396r = invoke(t97395, NM(45), SITE(63515), t97396->a, uint32_t(t97396->n)); keep(t97396); t97396r; }); });
}
// screw 4849
Value w6954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 5079
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value p_49129 = c[0]; Value S37_49130 = c[1]; Value D10_49131 = c[2]; Value v_49132 = c[3]; 
Value t_49133 = get(v_49132, NM(153), SITE(64030));
(void)({ const Value t98177 = p_49129; ({ const Value t98178[] = {get(v_49132, NM(38), SITE(64031)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t98179 = v_49132; ({ const Value t98180[] = {TX(5954), TX(5957)}; invoke(t98179, NM(269), SITE(64032), t98180, uint32_t(2)); }); }), ({ Obj* t98181 = object(2); copyInto(t98181, G.SQUARE_161); t98181->put(NM(2433), Value(29.0)); Value{t98181}; })}; invoke(t98177, NM(2582), SITE(64033), t98178, uint32_t(6)); }); });
(void)({ const Value t98182 = p_49129; ({ const Value t98183[] = {Value(0.0), Value(0.0), ({ const Value t98184 = p_49129; ({ const Value t98185[] = {S37_49130, get(v_49132, NM(0), SITE(64034))}; invoke(t98184, NM(1425), SITE(64035), t98185, uint32_t(2)); }); }), TX(5273), Value(81.0), Value(6.4), TX(383), Value(20.0)}; invoke(t98182, NM(681), SITE(64036), t98183, uint32_t(8)); }); });
(void)({ const Value t98186 = p_49129; ({ const Value t98187[] = {Value(0.0), Value(0.0), Value(13.0), TX(5263)}; invoke(t98186, NM(262), SITE(64037), t98187, uint32_t(4)); }); });
(void)({ const Value t98188 = p_49129; ({ const Value t98189[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5392)}; invoke(t98188, NM(48), SITE(64038), t98189, uint32_t(5)); }); });
(void)({ const Value t98190[] = {p_49129, get(v_49132, NM(1045), SITE(64039)), Value(118.0), Value(2.0), Value(24.0), TX(5958), Value(28.0)}; call(G.num2_165, undefined, t98190, uint32_t(7)); });
(void)({ const Value t98191 = p_49129; ({ const Value t98192[] = {get(v_49132, NM(2590), SITE(64040)), Value(118.0), Value(19.0), Value(8.0), TX(5956)}; invoke(t98191, NM(39), SITE(64041), t98192, uint32_t(5)); }); });
for (Walk t98193(listed({listed({Value((-18.0)), ({ const Value t98195[] = {t_49133}; call(G.oilT_147, undefined, t98195, uint32_t(1)); }), Value(less(get(t_49133, NM(2392), SITE(64042)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t98196[] = {t_49133}; call(G.water_148, undefined, t98196, uint32_t(1)); }), Value(less(get(t_49133, NM(2540), SITE(64043)), Value(108.0), 1))})})); t98193.next();) { const Value t98194 = listOf(t98193.now()); Value y_49134 = element(t98194, 0.0); Value f3_49135 = element(t98194, 1.0); Value hot3_49136 = element(t98194, 2.0);
{ double i_49137 = 0.0;
for (; (i_49137 < 7.0); (i_49137 = (i_49137 + 1.0))) {
(void)({ const Value t98198 = p_49129; ({ const Value t98199[] = {Value(((-133.0) + (i_49137 * 4.6))), Value((num(y_49134) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_49137 / 7.0)), f3_49135, 0) ? (truthy(hot3_49136) ? TX(5232) : TX(5959)) : TX(5960))}; invoke(t98198, NM(245), SITE(64044), t98199, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 5099
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49140 = c[0]; Value S37_49141 = c[1]; Value D10_49142 = c[2]; 
Value x_49143 = get(p_49140, NM(7), SITE(64045)); Value W9_49144 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t98200 = p_49140; ({ const Value t98201[] = {W9_49144, Value(13.0)}; invoke(t98200, NM(274), SITE(64046), t98201, uint32_t(2)); }); });
(void)({ const Value t98202 = p_49140; ({ const Value t98203[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t98202, NM(2609), SITE(64047), t98203, uint32_t(5)); }); });
(void)({ const Value t98204 = p_49140; ({ const Value t98205[] = {W9_49144, Value(13.0)}; invoke(t98204, NM(274), SITE(64048), t98205, uint32_t(2)); }); });
(void)({ const Value t98206 = TX(1723); set(x_49143, NM(179), t98206, SITE(64049)); t98206; });
(void)({ const double t98207 = 1.6; set(x_49143, NM(183), Value(t98207), SITE(64050)); t98207; });
if (!truthy(get(p_49140, NM(225), SITE(64051)))) {
(void)({ const Value t98208 = x_49143; invoke(t98208, NM(184), SITE(64052), nullptr, uint32_t(0)); });
}
for (Walk t98209(listed({Value((-1.0)), Value(1.0)})); t98209.next();) { Value m3_49145 = t98209.now();
(void)({ const Value t98210 = p_49140; ({ const Value t98211[] = {listed({Value((num(m3_49145) * 104.0)), Value((-84.0)), Value((num(m3_49145) * 127.0)), Value((-72.0)), Value((num(m3_49145) * 130.0)), Value((-22.0)), Value((num(m3_49145) * 111.0)), Value(4.0), Value((num(m3_49145) * 101.0)), Value((-8.0))}), Value(8.0), TX(5535), TX(5961), Value(1.0)}; invoke(t98210, NM(307), SITE(64053), t98211, uint32_t(5)); }); });
}
(void)({ const Value t98212 = p_49140; ({ const Value t98213[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5280), TX(5962)}; invoke(t98212, NM(113), SITE(64054), t98213, uint32_t(7)); }); });
(void)({ const Value t98214 = p_49140; ({ const Value t98215[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5527), TX(5620), Value(1.2)}; invoke(t98214, NM(113), SITE(64055), t98215, uint32_t(8)); }); });
(void)({ const Value t98216 = p_49140; ({ const Value t98217[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t98218 = p_49140; ({ const Value t98219[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5963), TX(5964)}; invoke(t98218, NM(618), SITE(64056), t98219, uint32_t(6)); }); })}; invoke(t98216, NM(113), SITE(64057), t98217, uint32_t(6)); }); });
{ double i_49146 = 0.0;
for (; (i_49146 < 44.0); (i_49146 = (i_49146 + 1.0))) {
(void)({ const Value t98221 = p_49140; ({ const Value t98222[] = {({ const Value t98223 = self; ({ const Value t98224[] = {Value((i_49146 / 44.0))}; invoke(t98223, NM(114), SITE(64058), t98224, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5965)}; invoke(t98221, NM(245), SITE(64059), t98222, uint32_t(5)); }); });
} }
{ Value v_49147 = Value(0.0);
for (; ({ Value t98227 = v_49147; less(t98227, get(S37_49141, NM(251), SITE(64061)), 2); }); (void)(v_49147 = ({ Value t98225 = v_49147; add(t98225, get(S37_49141, NM(2605), SITE(64060))); }))) {
if ((({ double t98232 = ({ Value t98228 = v_49147; (num(t98228) / num(get(S37_49141, NM(2605), SITE(64062)))); }); Jmod(t98232, ({ double t98231 = ((({ Value t98229 = get(S37_49141, NM(251), SITE(64063)); (num(t98229) / num(get(S37_49141, NM(2605), SITE(64064)))); }) > 8.0) ? 2.0 : 1.0); (t98231 * (({ Value t98230 = get(p_49140, NM(164), SITE(64065)); less(t98230, Value(G.SMALL_176), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t98233 = p_49140; ({ const Value t98234[] = {Value(toStr(Value(({ Value t98235 = v_49147; (num(t98235) / num(get(S37_49141, NM(2585), SITE(64066)))); })))), ({ const Value t98236[] = {({ const Value t98237 = self; ({ const Value t98238[] = {Value(({ Value t98239 = v_49147; (num(t98239) / num(get(S37_49141, NM(251), SITE(64067)))); }))}; invoke(t98237, NM(114), SITE(64068), t98238, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_128, undefined, t98236, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98233, NM(39), SITE(64069), t98234, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_49140, NM(2181), SITE(64070)))) {
(void)({ const Value t98240 = p_49140; ({ const Value t98241[] = {({ const Value t98243 = ({ const Value t98242 = D10_49142; invoke(t98242, NM(2590), SITE(64071), nullptr, uint32_t(0)); }); invoke(t98243, NM(1601), SITE(64072), nullptr, uint32_t(0)); }), Value((({ Value t98244 = get(p_49140, NM(164), SITE(64073)); less(t98244, Value(G.SMALL_176), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98240, NM(39), SITE(64074), t98241, uint32_t(6)); }); });
}
if (({ Value t98245 = get(p_49140, NM(164), SITE(64075)); less(t98245, Value(G.SMALL_176), 3); })) {
(void)({ const Value t98246 = p_49140; ({ const Value t98247[] = {TX(5268), Value(55.0), Value(34.5), Value(8.2), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98246, NM(39), SITE(64076), t98247, uint32_t(6)); }); });
}
for (Walk t98248(listed({listed({Value((-72.0)), Value(66.0), TX(5966)}), listed({Value((-37.0)), Value(73.0), TX(5967)}), listed({Value(0.0), Value(76.0), TX(5968)}), listed({Value(37.0), Value(73.0), TX(5969)}), listed({Value(72.0), Value(66.0), TX(5970)})})); t98248.next();) { const Value t98249 = listOf(t98248.now()); Value px3_49148 = element(t98249, 0.0); Value py2_49149 = element(t98249, 1.0); Value c2_49150 = element(t98249, 2.0);
{
(void)({ const Value t98250 = p_49140; ({ const Value t98251[] = {px3_49148, py2_49149, Value(12.4), TX(5280)}; invoke(t98250, NM(262), SITE(64077), t98251, uint32_t(4)); }); });
{ double i_49151 = 0.0;
for (; (i_49151 < 9.0); (i_49151 = (i_49151 + 1.0))) {
{
Value a2_49152 = ({ const Value t98253[] = {Value(((-120.0) + (i_49151 * 30.0)))}; call(G.clk_129, undefined, t98253, uint32_t(1)); });
(void)({ const Value t98254 = p_49140; ({ const Value t98255[] = {TX(5971), Value(1.0), add(px3_49148, Value((std::cos(num(a2_49152)) * 10.4))), add(py2_49149, Value((std::sin(num(a2_49152)) * 10.4))), add(px3_49148, Value((std::cos(num(a2_49152)) * 12.6))), add(py2_49149, Value((std::sin(num(a2_49152)) * 12.6)))}; invoke(t98254, NM(49), SITE(64078), t98255, uint32_t(6)); }); });
}
} }
(void)({ const Value t98256 = p_49140; ({ const Value t98257[] = {px3_49148, py2_49149, Value(7.8), c2_49150}; invoke(t98256, NM(262), SITE(64079), t98257, uint32_t(4)); }); });
(void)({ const Value t98258 = p_49140; ({ const Value t98259[] = {Value((num(px3_49148) - 1.3)), Value((num(py2_49149) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5583)}; invoke(t98258, NM(113), SITE(64080), t98259, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5325
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value p_49234 = c[0]; Value S37_49235 = c[1]; 
(void)({ const Value t98557 = p_49234; ({ const Value t98558[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6036), TX(6037), Value(1.4)}; invoke(t98557, NM(307), SITE(64264), t98558, uint32_t(5)); }); });
for (Walk t98559(listed({Value((-1.0)), Value(1.0)})); t98559.next();) { Value m3_49236 = t98559.now();
{
(void)({ const Value t98560 = p_49234; ({ const Value t98561[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(50.0), ({ const Value t98562 = p_49234; ({ const Value t98563[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(50.0)}; invoke(t98562, NM(601), SITE(64265), t98563, uint32_t(3)); }); })}; invoke(t98560, NM(262), SITE(64266), t98561, uint32_t(4)); }); });
(void)({ const Value t98564 = p_49234; ({ const Value t98565[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(46.0), TX(6038)}; invoke(t98564, NM(262), SITE(64267), t98565, uint32_t(4)); }); });
{ double i_49237 = 0.0;
for (; (i_49237 <= 8.0); (i_49237 = (i_49237 + 1.0))) {
{
Value a2_49238 = ({ const Value t98567[] = {Value((less(m3_49236, Value(0.0), 1) ? (28.0 + (i_49237 * 16.5)) : (332.0 - (i_49237 * 16.5))))}; call(G.clk_129, undefined, t98567, uint32_t(1)); }); double c2_49239 = std::cos(num(a2_49238)); double s2_49240 = std::sin(num(a2_49238));
(void)({ const Value t98568 = p_49234; ({ const Value t98569[] = {TX(5717), Value((truthy(Jmod(i_49237, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_49236) * 84.0) + (c2_49239 * 43.0))), Value((40.0 + (s2_49240 * 43.0))), Value(({ double t98570 = (num(m3_49236) * 84.0); (t98570 + (c2_49239 * (truthy(Jmod(i_49237, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_49240 * (truthy(Jmod(i_49237, 2.0)) ? 38.0 : 35.0))))}; invoke(t98568, NM(49), SITE(64268), t98569, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t98571 = p_49234; ({ const Value t98572[] = {TX(238), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_49234, NM(164), SITE(64269)))))), TX(5717)}; invoke(t98571, NM(407), SITE(64270), t98572, uint32_t(5)); }); });
(void)({ const Value t98573 = p_49234; ({ const Value t98574[] = {get(G.U_21, NM(146), SITE(64271)), Value(80.0), Value(69.0), Value(7.0), TX(5717), made(SHAPE(1168), {Value(1.0), Value(17.0)})}; invoke(t98573, NM(39), SITE(64272), t98574, uint32_t(6)); }); });
(void)({ const Value t98575 = p_49234; ({ const Value t98576[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t98577 = p_49234; ({ const Value t98578[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t98577, NM(601), SITE(64273), t98578, uint32_t(3)); }); })}; invoke(t98575, NM(262), SITE(64274), t98576, uint32_t(4)); }); });
(void)({ const Value t98579 = p_49234; ({ const Value t98580[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6039)}; invoke(t98579, NM(262), SITE(64275), t98580, uint32_t(4)); }); });
(void)({ const Value t98581 = p_49234; ({ const Value t98582[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6040), TX(6038)}; invoke(t98581, NM(838), SITE(64276), t98582, uint32_t(5)); }); });
(void)({ const Value t98583 = p_49234; ({ const Value t98584[] = {S37_49235, get(S37_49235, NM(24), SITE(64277)), get(S37_49235, NM(251), SITE(64278)), Value(80.0), Value(6.0), TX(6041)}; invoke(t98583, NM(1047), SITE(64279), t98584, uint32_t(6)); }); });
(void)({ const Value t98585 = p_49234; ({ const Value t98586[] = {S37_49235, Value(83.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6042), TX(6042), TX(6043)})})}; invoke(t98585, NM(2583), SITE(64280), t98586, uint32_t(3)); }); });
(void)({ const Value t98587 = p_49234; ({ const Value t98588[] = {S37_49235, Value(58.0), Value(15.0), TX(6042), made(SHAPE(1163), {({ Obj* t98589 = object(3); copyInto(t98589, G.SANS_158); t98589->put(NM(153), Value(0.16)); t98589->put(NM(2559), Value(0.14)); Value{t98589}; }), TX(5325)})}; invoke(t98587, NM(2584), SITE(64281), t98588, uint32_t(5)); }); });
(void)({ const Value t98590 = p_49234; ({ const Value t98591[] = {add(add(TX(5996), get(S37_49235, NM(2585), SITE(64282))), TX(5160)), Value(0.0), Value(22.0), Value(8.0), TX(6044), made(SHAPE(1106), {Value(1.0)})}; invoke(t98590, NM(109), SITE(64283), t98591, uint32_t(6)); }); });
(void)({ const Value t98592 = p_49234; ({ const Value t98593[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6045), TX(6046)}; invoke(t98592, NM(299), SITE(64284), t98593, uint32_t(7)); }); });
return undefined;
}
// live 5346
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value p_49241 = c[0]; Value S37_49242 = c[1]; Value D10_49243 = c[2]; Value v_49244 = c[3]; 
Value x_49245 = get(p_49241, NM(7), SITE(64285));
(void)({ const Value t98594 = x_49245; invoke(t98594, NM(35), SITE(64286), nullptr, uint32_t(0)); });
(void)({ const Value t98595 = x_49245; invoke(t98595, NM(180), SITE(64287), nullptr, uint32_t(0)); });
(void)({ const Value t98596 = x_49245; ({ const Value t98597[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t98596, NM(245), SITE(64288), t98597, uint32_t(4)); }); });
(void)({ const Value t98598 = x_49245; ({ const Value t98599[] = {Value(91.0), Value((-8.0))}; invoke(t98598, NM(187), SITE(64289), t98599, uint32_t(2)); }); });
(void)({ const Value t98600 = x_49245; ({ const Value t98601[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98600, NM(196), SITE(64290), t98601, uint32_t(6)); }); });
(void)({ const Value t98602 = x_49245; ({ const Value t98603[] = {TX(284)}; invoke(t98602, NM(317), SITE(64291), t98603, uint32_t(1)); }); });
(void)({ const Value t98604 = p_49241; ({ const Value t98605[] = {Value(84.0), Value(40.0), ({ const Value t98606[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t98607[] = {Value(({ Value t98608 = get(v_49244, NM(1907), SITE(64292)); (num(t98608) / num(get(get(D10_49243, NM(1072), SITE(64293)), NM(2381), SITE(64294)))); }))}; call(G.clamp2_128, undefined, t98607, uint32_t(1)); }))))))}; call(G.clk_129, undefined, t98606, uint32_t(1)); }), TX(5273), Value(40.0), Value(4.4), TX(6047), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98604, NM(681), SITE(64295), t98605, uint32_t(9)); }); });
(void)({ const Value t98609 = p_49241; ({ const Value t98610[] = {Value((-84.0)), Value(40.0), ({ const Value t98611[] = {Value((200.0 + (132.0 * num(({ const Value t98612[] = {get(v_49244, NM(153), SITE(64296)), D10_49243}; call(G.fuel_149, undefined, t98612, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98611, uint32_t(1)); }), TX(5273), Value(40.0), Value(4.4), TX(6047), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98609, NM(681), SITE(64297), t98610, uint32_t(9)); }); });
(void)({ const Value t98613 = x_49245; invoke(t98613, NM(40), SITE(64298), nullptr, uint32_t(0)); });
(void)({ const Value t98614 = p_49241; ({ const Value t98615[] = {Value(43.0), Value(57.0), Value(4.6), TX(6041), get(v_49244, NM(272), SITE(64299)), TX(6048)}; invoke(t98614, NM(287), SITE(64300), t98615, uint32_t(6)); }); });
(void)({ const Value t98616 = p_49241; ({ const Value t98617[] = {get(v_49244, NM(38), SITE(64301)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t98618 = v_49244; ({ const Value t98619[] = {TX(5363), TX(6049)}; invoke(t98618, NM(269), SITE(64302), t98619, uint32_t(2)); }); }), TX(6050), made(SHAPE(1166), {Value(18.0)})}; invoke(t98616, NM(2589), SITE(64303), t98617, uint32_t(7)); }); });
(void)({ const Value t98620 = p_49241; ({ const Value t98621[] = {get(v_49244, NM(1045), SITE(64304)), Value(13.0), Value(52.0), Value(13.5), TX(5363), TX(6050), made(SHAPE(1167), {Value(3.0), Value(34.0)})}; invoke(t98620, NM(2589), SITE(64305), t98621, uint32_t(7)); }); });
(void)({ const Value t98622 = p_49241; ({ const Value t98623[] = {get(v_49244, NM(2590), SITE(64306)), Value(13.0), Value(64.0), Value(6.4), TX(6051), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t98622, NM(39), SITE(64307), t98623, uint32_t(6)); }); });
(void)({ const Value t98624 = p_49241; ({ const Value t98625[] = {Value(0.0), Value((-8.0)), ({ const Value t98626 = p_49241; ({ const Value t98627[] = {S37_49242, get(v_49244, NM(0), SITE(64308))}; invoke(t98626, NM(1425), SITE(64309), t98627, uint32_t(2)); }); }), TX(5273), Value(78.0), Value(5.4), TX(6052), Value(0.0)}; invoke(t98624, NM(681), SITE(64310), t98625, uint32_t(8)); }); });
(void)({ const Value t98628 = p_49241; ({ const Value t98629[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6053)}; invoke(t98628, NM(262), SITE(64311), t98629, uint32_t(4)); }); });
(void)({ const Value t98630 = p_49241; ({ const Value t98631[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6054)}; invoke(t98630, NM(48), SITE(64312), t98631, uint32_t(5)); }); });
return undefined;
}
// live 5980
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value p_49518 = c[0]; Value S37_49519 = c[1]; Value D10_49520 = c[2]; Value v_49521 = c[3]; 
Value s2_49522 = ({ const Value t99554 = Value(toStr(get(v_49521, NM(1045), SITE(64884)))); ({ const Value t99555[] = {Value(3.0), TX(10)}; invoke(t99554, NM(1129), SITE(64885), t99555, uint32_t(2)); }); });
if (truthy(get(p_49518, NM(352), SITE(64886)))) {
(void)({ const Value t99556 = p_49518; ({ const Value t99557[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6122)}; invoke(t99556, NM(245), SITE(64887), t99557, uint32_t(5)); }); });
}
(void)({ const Value t99558 = p_49518; ({ const Value t99559[] = {get(v_49521, NM(38), SITE(64888)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_49518, NM(352), SITE(64891))) ? ({ const Value t99560 = v_49521; ({ const Value t99561[] = {TX(6212), TX(6221)}; invoke(t99560, NM(269), SITE(64889), t99561, uint32_t(2)); }); }) : ({ const Value t99562 = v_49521; ({ const Value t99563[] = {TX(6222), TX(6223)}; invoke(t99562, NM(269), SITE(64890), t99563, uint32_t(2)); }); })), ({ Obj* t99564 = object(2); copyInto(t99564, G.SANS_158); t99564->put(NM(2433), Value(14.0)); Value{t99564}; })}; invoke(t99558, NM(2582), SITE(64892), t99559, uint32_t(6)); }); });
(void)({ const Value t99565 = p_49518; ({ const Value t99566[] = {(truthy(get(p_49518, NM(2181), SITE(64893))) ? TX(2) : s2_49522), Value(11.5), Value(23.5), Value(13.0), TX(6212), ({ Obj* t99567 = object(3); copyInto(t99567, G.SANS_158); t99567->put(NM(330), Value(0.42)); t99567->put(NM(2433), Value(39.0)); Value{t99567}; })}; invoke(t99565, NM(2582), SITE(64894), t99566, uint32_t(6)); }); });
(void)({ const Value t99568 = p_49518; ({ const Value t99569[] = {get(v_49521, NM(2590), SITE(64895)), Value(9.0), Value(39.0), Value(6.4), TX(6217), made(SHAPE(1168), {Value(1.0), Value(40.0)})}; invoke(t99568, NM(39), SITE(64896), t99569, uint32_t(6)); }); });
(void)({ const Value t99570 = p_49518; ({ const Value t99571[] = {Value(0.0), Value(0.0), ({ const Value t99572 = p_49518; ({ const Value t99573[] = {S37_49519, get(v_49521, NM(0), SITE(64897))}; invoke(t99572, NM(1425), SITE(64898), t99573, uint32_t(2)); }); }), TX(1266), Value(78.0), Value(3.8), TX(6224), Value(12.0)}; invoke(t99570, NM(681), SITE(64899), t99571, uint32_t(8)); }); });
(void)({ const Value t99574 = p_49518; ({ const Value t99575[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t99576 = p_49518; ({ const Value t99577[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t99576, NM(601), SITE(64900), t99577, uint32_t(3)); }); })}; invoke(t99574, NM(262), SITE(64901), t99575, uint32_t(4)); }); });
return undefined;
}
// function 6755
Value w7137(const Call& c) { (void)c;   const Value p_49876 = c.fn->held_()[0]; const Value x_49882 = c.fn->held_()[1]; const Value v_49879 = c.fn->held_()[2]; const Value f3_49883 = c.fn->held_()[3];  Value i_49884 = c[0]; Value q2_49885 = c[1]; 
return ({ const Value t100675 = p_49876; ({ const Value t100676[] = {add(x_49882, Value((num(i_49884) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t100678 = get(v_49879, NM(231), SITE(65645)); truthy(t100678) ? t100678 : ({ const Value t100677 = get(v_49879, NM(132), SITE(65646)); !truthy(t100677) ? t100677 : Value(less(q2_49885, f3_49883, 0)); }); })) ? TX(6402) : TX(6406))}; invoke(t100675, NM(245), SITE(65647), t100676, uint32_t(5)); }); });
}
// place 6857
Value w7147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_49918 = c[0]; 
if (truthy(({ const bool t100769 = !truthy(get(self, NM(34), SITE(65741))); !t100769 ? Value(t100769) : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t100770 = self; invoke(t100770, NM(93), SITE(65742), nullptr, uint32_t(0)); });
}
const Value t100771 = get(self, NM(78), SITE(65743)); needObject(t100771); Value w_49919 = get(t100771, NM(4), SITE(65744)); double h4_49920 = ({ Value t100773 = get(get(self, NM(78), SITE(65745)), NM(203), SITE(65746)); (num(t100773) - num(({ const Value t100772 = get(self, NM(34), SITE(65747)); truthy(t100772) ? t100772 : Value(0.0); }))); }); Value D10_49921 = get(self, NM(248), SITE(65748)); Value S37_49922 = get(self, NM(766), SITE(65749)); const Value t100775 = listOf((truthy(get(self, NM(34), SITE(65750))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t100774[] = {w_49919}; call(G.berth_103, undefined, t100774, uint32_t(1)); }))); Value sl_49923 = element(t100775, 0.0); Value sr_49924 = element(t100775, 1.0); Value eight_49925 = (truthy(get(self, NM(34), SITE(65751))) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); double tight2_49926 = ((((!truthy(get(self, NM(34), SITE(65752))) && less(get(G.HUD_66, NM(249), SITE(65753)), Value(0.0), 1)) && less(global(NM(9), SITE(65754)), Value(760.0), 2)) && less(global(NM(10), SITE(65755)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_49919) * 0.185)))) + 8.0) : 0.0); double W9_49927 = (({ double t100777 = ((num(w_49919) - num(sl_49923)) - num(sr_49924)); (t100777 - (truthy(eight_49925) ? 0.0 : (truthy(({ const Value t100776 = get(self, NM(34), SITE(65756)); truthy(t100776) ? t100776 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_49923) ? 16.0 : 8.0) : 0.0))); }) - tight2_49926); double small11_49928 = (truthy(({ const Value t100780 = ({ const Value t100779 = sl_49923; !truthy(t100779) ? t100779 : Value(less(w_49919, Value(380.0), 0)); }); !truthy(t100780) ? t100780 : Value((h4_49920 < 220.0)); })) ? (truthy(({ const Value t100778 = get(G.EYE_105, NM(1847), SITE(65758)); !truthy(t100778) ? t100778 : Value(less(get(G.HUD_66, NM(208), SITE(65759)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_66, NM(208), SITE(65757))) / 2.0)) : 80.0) : 118.0); double T5_49929 = 17.0; double B13_49930 = 16.0; Value ar_49931 = get(D10_49921, NM(2577), SITE(65760)); Value bar3_49932 = ({ const Value t100781 = get(D10_49921, NM(659), SITE(65761)); !t100781.none() ? t100781 : Value((less(ar_49931, Value(1.02), 2) ? 62.0 : (num(ar_49931) * 100.0))); });
double H6_49933 = Jmin((((h4_49920 - T5_49929) - B13_49930) - 2.0), (W9_49927 / num(ar_49931)));
Value edge5_49934 = ({ const Value t100783 = ({ const Value t100782 = get(G.EYE_105, NM(1847), SITE(65762)); !truthy(t100782) ? t100782 : Value(less(get(G.HUD_66, NM(208), SITE(65763)), Value(0.0), 1)); }); !truthy(t100783) ? t100783 : Value(!truthy(get(self, NM(34), SITE(65764)))); });
if (truthy(edge5_49934)) {
(void)(H6_49933 = ({ double t100784 = H6_49933; Jmin(t100784, (num(get(G.HUD_66, NM(208), SITE(65765))) / num(ar_49931))); }));
}
double up6_49936 = 0.0;
if ((((!truthy(row7_49918) && !truthy(get(self, NM(917), SITE(65766)))) && !truthy(({ const Value t100785 = edge5_49934; !truthy(t100785) ? t100785 : Value(less(get(G.HUD_66, NM(208), SITE(65767)), Value(W9_49927), 0)); }))) && ({ double t100786 = H6_49933; (t100786 < (W9_49927 / num(ar_49931))); }))) {
{
double G17_49944 = Jmin(((h4_49920 - B13_49930) - 3.0), (W9_49927 / num(ar_49931)));
if (({ double t100787 = (((num(bar3_49932) * G17_49944) / 200.0) + 48.0); (t100787 < Jmin(((W9_49927 / 2.0) + 2.0), Jmax(((G17_49944 * num(ar_49931)) / 2.0), small11_49928))); })) {
{
(void)(up6_49936 = 1.0);
(void)(H6_49933 = G17_49944);
}
}
}
}
if (((!truthy(get(D10_49921, NM(1819), SITE(65768))) && !truthy(get(D10_49921, NM(2033), SITE(65769)))) && !truthy(get(D10_49921, NM(50), SITE(65770))))) {
{
Value i_49945 = ({ const Value t100788[] = {get(get(self, NM(1072), SITE(65771)), NM(141), SITE(65772))}; call(G.bodyOf_119, undefined, t100788, uint32_t(1)); }); Value P15_49946 = element(G.PAIR_173, i_49945); Value R5_49947 = (truthy(P15_49946) ? element(P15_49946, 2.0) : Value(({ double t100790 = (num(get(S37_49922, NM(158), SITE(65773))) * 1.17); (t100790 * num(({ const Value t100789 = element(G.CLEAN_172, i_49945); truthy(t100789) ? t100789 : Value(1.0); }))); }))); Value least_49948 = ({ Value t100791 = G.LEAST_175; element(t100791, (less(global(NM(10), SITE(65774)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_49949 = std::floor(Jmin(Jmin((((h4_49920 - T5_49929) - B13_49930) - 2.0), W9_49927), num((truthy(edge5_49934) ? get(G.HUD_66, NM(208), SITE(65775)) : Value(W9_49927))))); Value both_49950 = (less(global(NM(10), SITE(65776)), Value(520.0), 2) ? Value(120.0) : least_49948); double two8_49951 = (truthy(P15_49946) ? Jmin(room8_49949, std::floor(((W9_49927 - 6.0) / 2.0))) : 0.0); double was_49952 = (({ double t100792 = (2.0 * num(R5_49947)); (t100792 * std::floor(H6_49933)); }) / 200.0); Value small__49953 = add(least_49948, Value((less(least_49948, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_49952), small__49953, 0) || (less(Value(two8_49951), both_49950, 3) && (two8_49951 > (was_49952 * 1.12))))) {
{
double d_49954 = Jmin(210.0, (less(Value(two8_49951), both_49950, 3) ? two8_49951 : room8_49949)); double n3_49955 = (less(Value(two8_49951), both_49950, 3) ? 2.0 : 1.0); double wide4_49956 = ((d_49954 * n3_49955) + ((n3_49955 - 1.0) * 6.0)); double half7_49957 = ({ double t100793 = (truthy(eight_49925) ? 80.0 : ((W9_49927 / 2.0) + 2.0)); Jmin(t100793, (truthy(get(self, NM(917), SITE(65777))) ? small11_49928 : Jmax((wide4_49956 / 2.0), small11_49928))); }); double cx2_49958 = f7148(half7_49957, edge5_49934, sl_49923, w_49919, sr_49924); double top4_49959 = Jmax(0.0, Jround(((((h4_49920 - d_49954) - T5_49929) - B13_49930) / 2.0))); double cy2_49960 = ((top4_49959 + T5_49929) + (d_49954 / 2.0)); Value faces3_49961 = Value(array()); Value q2_49962 = ({ const Value t100794 = P15_49946; truthy(t100794) ? t100794 : listed({get(S37_49922, NM(7), SITE(65778)), get(S37_49922, NM(8), SITE(65779)), R5_49947}); });
{ double f3_49963 = 0.0;
for (; (f3_49963 < n3_49955); (f3_49963 = (f3_49963 + 1.0))) {
{
const Value t100798 = listOf(({ const Value t100796 = q2_49962; ({ const Value t100797[] = {Value((f3_49963 * 3.0))}; invoke(t100796, NM(232), SITE(65780), t100797, uint32_t(1)); }); })); Value a2_49964 = element(t100798, 0.0); Value b_49965 = element(t100798, 1.0); Value r_49966 = element(t100798, 2.0); double k2_49967 = ((d_49954 / 2.0) / num(r_49966)); double m3_49968 = (cx2_49958 + ((n3_49955 < 2.0) ? 0.0 : (((({ bool t100800 = ({ Value t100799 = element(q2_49962, 0.0); less(t100799, element(q2_49962, 3.0), 0); }); (t100800 == (f3_49963 == 0.0)); }) ? (-1.0) : 1.0) * (d_49954 + 6.0)) / 2.0)));
(void)({ const Value t100801 = faces3_49961; ({ const Value t100802[] = {made(SHAPE(1245), {Value((m3_49968 - (num(a2_49964) * k2_49967))), Value((cy2_49960 - (num(b_49965) * k2_49967))), Value(k2_49967), Value(m3_49968), Value(cy2_49960), Value((d_49954 / 2.0))})}; invoke(t100801, NM(2), SITE(65781), t100802, uint32_t(1)); }); });
}
} }
return made(SHAPE(1246), {Value(cx2_49958), Value(cy2_49960), get(element(faces3_49961, 0.0), NM(164), SITE(65782)), faces3_49961, Value(d_49954), Value(half7_49957), Value((truthy(get(self, NM(917), SITE(65783))) ? 0.0 : top4_49959)), Value((truthy(eight_49925) ? h4_49920 : (((top4_49959 + T5_49929) + d_49954) + B13_49930))), Value(W9_49927)});
}
}
}
}
(void)(H6_49933 = std::floor(H6_49933));
double all6_49937 = ({ double t100803 = (H6_49933 + B13_49930); (t100803 + (truthy(up6_49936) ? 1.0 : T5_49929)); }); double top3_49938 = Jmax(0.0, Jround(((h4_49920 - all6_49937) / 2.0))); double k_49939 = (H6_49933 / 200.0); double half6_49940 = ({ double t100804 = (truthy(eight_49925) ? 80.0 : ((W9_49927 / 2.0) + 2.0)); Jmin(t100804, (truthy(get(self, NM(917), SITE(65784))) ? small11_49928 : Jmax(((H6_49933 * num(ar_49931)) / 2.0), small11_49928))); });
double cx_49941 = f7148(half6_49940, edge5_49934, sl_49923, w_49919, sr_49924); double cy_49942 = ({ double t100805 = (top3_49938 + (truthy(up6_49936) ? 1.0 : T5_49929)); (t100805 + (H6_49933 / 2.0)); });
return made(SHAPE(1246), {Value(cx_49941), Value(cy_49942), Value(k_49939), listed({made(SHAPE(1244), {Value(cx_49941), Value(cy_49942), Value(k_49939)})}), Value(H6_49933), Value(half6_49940), Value((truthy(get(self, NM(917), SITE(65785))) ? 0.0 : (truthy(up6_49936) ? Jmax(0.0, top3_49938) : top3_49938))), Value((truthy(eight_49925) ? h4_49920 : (({ double t100806 = (top3_49938 + (truthy(up6_49936) ? 1.0 : T5_49929)); (t100806 + H6_49933); }) + B13_49930))), Value(W9_49927)});
}
// function 7896
Value w7265(const Call& c) { (void)c;   const Value dial_50477 = c.fn->held_()[0]; Box* best2_50487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_50481 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_50488 = c[0]; Value j_50489 = c[1]; 
double d_50490 = ({ double t101905 = ({ Value t101903 = get(c3_50488, NM(7), SITE(66926)); (num(t101903) - num(element(dial_50477, 0.0))); }); Jhypot(t101905, ({ Value t101904 = get(c3_50488, NM(8), SITE(66927)); (num(t101904) - num(element(dial_50477, 1.0))); })); });
if (truthy(({ const Value t101909 = ({ const Value t101907 = ({ const Value t101906 = get(c3_50488, NM(2040), SITE(66928)); truthy(t101906) ? t101906 : Value((equal(get(c3_50488, NM(164), SITE(66929)), TX(6481)) && less(get(c3_50488, NM(4), SITE(66930)), Value(9.0), 1))); }); !truthy(t101907) ? t101907 : Value(less(Value(d_50490), best2_50487->v, 0)); }); !truthy(t101909) ? t101909 : Value(less(Value(d_50490), ({ const Value t101908 = get(c3_50488, NM(158), SITE(66931)); truthy(t101908) ? t101908 : Value((num(get(c3_50488, NM(4), SITE(66932))) / 2.0)); }), 0)); }))) {
{
(void)(best2_50487->v = Value(d_50490));
(void)(n3_50481->v = j_50489);
}
}
return undefined;
}
// clear 8448
Value w7323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102777 = Value(array()); set(self, NM(1343), t102777, SITE(67775)); t102777; });
(void)({ const Value t102778 = Value(array()); set(self, NM(125), t102778, SITE(67776)); t102778; });
(void)({ const Value t102779 = Value(object()); set(self, NM(715), t102779, SITE(67777)); t102779; });
(void)({ const Value t102780 = Value(array()); set(self, NM(1089), t102780, SITE(67778)); t102780; });
(void)({ const Value t102781 = Value(array()); set(self, NM(2645), t102781, SITE(67779)); t102781; });
(void)({ const double t102782 = 0.0; set(self, NM(1422), Value(t102782), SITE(67780)); t102782; });
(void)({ const double t102783 = 0.0; set(self, NM(1482), Value(t102783), SITE(67781)); t102783; });
(void)({ const double t102784 = 0.0; set(self, NM(664), Value(t102784), SITE(67782)); t102784; });
(void)({ const double t102785 = 0.0; set(self, NM(2646), Value(t102785), SITE(67783)); t102785; });
(void)({ const Value t102786 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(131), t102786, SITE(67784)); t102786; });
(void)({ const Value t102787 = null; set(self, NM(2647), t102787, SITE(67785)); t102787; });
return undefined;
}
// function 8498
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102887 = self; invoke(t102887, NM(49), SITE(67872), nullptr, uint32_t(0)); });
(void)({ const Value t102888 = self; ({ const Value t102889[] = {Value(true)}; invoke(t102888, NM(2387), SITE(67873), t102889, uint32_t(1)); }); });
return undefined;
}
// event 9147
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_51119 = c[0]; Value t103571 = c[1]; if (t103571.undef()) t103571 = Value(0.0); Value a2_51120 = t103571; 
Value t_51121 = ({ const Value t103572 = get(self, NM(153), SITE(68420)); truthy(t103572) ? t103572 : Value(object()); });
if ((equal(e_51119, Value(1.0)) && (less(get(t_51121, NM(2714), SITE(68421)), Value(0.5), 1) || less(get(t_51121, NM(266), SITE(68422)), Value(0.12), 1)))) {
(void)({ const Value t103573 = self; ({ const Value t103574[] = {({ const Value t103575[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t103576 = get(t_51121, NM(266), SITE(68423)); truthy(t103576) ? t103576 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_256, undefined, t103575, uint32_t(3)); })}; invoke(t103573, NM(1002), SITE(68424), t103574, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(24.0))) {
(void)({ const Value t103577 = self; ({ const Value t103578[] = {Value(3.4)}; invoke(t103577, NM(1002), SITE(68425), t103578, uint32_t(1)); }); });
} else {
if ((equal(e_51119, Value(5.0)) || equal(e_51119, Value(6.0)))) {
(void)({ const Value t103579 = self; ({ const Value t103580[] = {Value(2.8)}; invoke(t103579, NM(1002), SITE(68426), t103580, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(20.0))) {
(void)({ const Value t103581 = self; ({ const Value t103582[] = {Value(2.2)}; invoke(t103581, NM(1002), SITE(68427), t103582, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(3.0))) {
(void)({ const Value t103583 = self; ({ const Value t103584[] = {Value(1.0)}; invoke(t103583, NM(1002), SITE(68428), t103584, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_51120; undefined; });
return undefined;
}
// inside2 10625
Value w7532(const Call& c) { (void)c;     Value l_51722 = c[0]; Value x_51723 = c[1]; Value y_51724 = c[2]; 
bool q2_51725 = false;
{ double i_51726 = 0.0; double j_51727 = (num(lengthOf(l_51722, SITE(69217))) - 1.0);
for (; ({ double t104576 = i_51726; less(Value(t104576), lengthOf(l_51722, SITE(69218)), 0); }); (void)(j_51727 = ({ const double t104574 = i_51726; i_51726 = (t104574 + 1.0); t104574; }))) {
if ((({ bool t104577 = less(element(element(l_51722, i_51726), 1.0), y_51724, 1); !(t104577 == less(element(element(l_51722, j_51727), 1.0), y_51724, 1)); }) && less(x_51723, ({ double t104582 = ({ double t104581 = ({ double t104579 = ({ Value t104578 = element(element(l_51722, j_51727), 0.0); (num(t104578) - num(element(element(l_51722, i_51726), 0.0))); }); (t104579 * (num(y_51724) - num(element(element(l_51722, i_51726), 1.0)))); }); (t104581 / ({ Value t104580 = element(element(l_51722, j_51727), 1.0); (num(t104580) - num(element(element(l_51722, i_51726), 1.0))); })); }); add(Value(t104582), element(element(l_51722, i_51726), 0.0)); }), 0))) {
(void)(q2_51725 = !q2_51725);
}
} }
return Value(q2_51725);
}
// save 11759
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104777 = G.stack_484; ({ const Value t104778[] = {G.kx_482, G.ky_483}; invoke(t104777, NM(2), SITE(69343), t104778, uint32_t(2)); }); });
(void)({ const Value t104779 = get(G.P2_472, NM(35), SITE(69344)); ({ const Value t104780[] = {self}; invoke(t104779, NM(237), SITE(69345), t104780, uint32_t(1)); }); });
return undefined;
}
// function 12080
Value w7603(const Call& c) { (void)c;     Value q2_52014 = c[0]; 
return Value(less(get(q2_52014, NM(218), SITE(69604)), Value(1200.0), 0));
}
// X 12332
Value f7611(Value a2_52033, Value x_52025, Value m3_52027, Value dir_52029) { 
return add(x_52025, Value(((num(a2_52033) * num(m3_52027)) * num(dir_52029))));
}
Value w7611(const Call& c) { (void)c; const Value x_52025 = c.fn->held_()[0]; const Value m3_52027 = c.fn->held_()[1]; const Value dir_52029 = c.fn->held_()[2]; return Value(f7611(c[0], x_52025, m3_52027, dir_52029)); }
// flat 13924
Value w7748(const Call& c) { (void)c;     Value y_52913 = c[0]; 
return Value(function(w7749, "", 0, {y_52913}, 2));
}
// function 14028
Value w7782(const Call& c) { (void)c;     Value x_52967 = c[0]; 
double a2_52968 = std::fabs(num(x_52967));
return Value(((a2_52968 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_52968 - 9.4) * 0.6)))));
}
// function 14031
Value w7786(const Call& c) { (void)c;      
return Value(4.97);
}
// function 14221
Value w7821(const Call& c) { (void)c;   const Value c2_53122 = c.fn->held_()[0]; const double q2_53132 = num(c.fn->held_()[1]);  Value p_53134 = c[0]; Value n3_53135 = c[1]; 
return ({ const Value t107912 = c2_53122; const Value t107913 = element(t107912, (truthy(n3_53135) ? TX(116) : TX(117))); ({ const Value t107914[] = {element(p_53134, 0.0), element(p_53134, q2_53132)}; call(t107913, t107912, t107914, uint32_t(2)); }); });
}
// quay 18118
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value K_55155 = c[0]; Value l_55156 = c[1]; Value T5_55157 = c[2]; 
Value P15_55158 = f139(K_55155, made(SHAPE(38), {get(element(l_55156, 0.0), NM(7), SITE(75326)), get(element(l_55156, 0.0), NM(8), SITE(75327)), get(T5_55157, NM(265), SITE(75328)), ({ const Value t113852[] = {K_55155, get(T5_55157, NM(139), SITE(75329))}; call(G.near22_739, undefined, t113852, uint32_t(2)); }), get(T5_55157, NM(269), SITE(75330)), get(T5_55157, NM(158), SITE(75331))}), undefined);
double a2_55159 = ({ get(element(l_55156, 0.0), NM(7), SITE(75332)); (0.0); }); double w_55160 = ({ double t113856 = ({ Value t113855 = get(({ const Value t113853 = l_55156; ({ const Value t113854[] = {Value((-1.0))}; invoke(t113853, NM(54), SITE(75333), t113854, uint32_t(1)); }); }), NM(7), SITE(75334)); (num(t113855) - num(get(element(l_55156, 0.0), NM(7), SITE(75335)))); }); (t113856 / num(get(T5_55157, NM(265), SITE(75336)))); });
(void)({ a2_55159; undefined; });
(void)({ const Value t113857 = P15_55158; ({ const Value t113858[] = {({ Arr* t113859 = array(3); t113859->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_55160), Value(1.0)})})); t113859->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_55160), Value(0.55)})})); spread(t113859, ({ const Value t113860 = l_55156; ({ const Value t113861[] = {Value(function(w8108, "", 1, {l_55156, T5_55157}, 2))}; invoke(t113860, NM(16), SITE(75337), t113861, uint32_t(1)); }); })); Value{t113859}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t113857, NM(276), SITE(75338), t113858, uint32_t(3)); }); });
for (Walk t113862(l_55156); t113862.next();) { Value p_55162 = t113862.now();
if ((Jmod(num(get(p_55162, NM(141), SITE(75339))), 6.0) == 2.0)) {
{
double u_55163 = ({ double t113864 = ({ Value t113863 = get(p_55162, NM(7), SITE(75340)); (num(t113863) - num(get(element(l_55156, 0.0), NM(7), SITE(75341)))); }); (t113864 / num(get(T5_55157, NM(265), SITE(75342)))); });
(void)({ const Value t113865 = P15_55158; ({ const Value t113866[] = {listed({listed({listed({Value(u_55163), Value(0.0)}), listed({Value(u_55163), Value(6.0)})}), listed({listed({Value(u_55163), Value(6.0)}), listed({Value((u_55163 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t113865, NM(276), SITE(75343), t113866, uint32_t(3)); }); });
(void)({ const Value t113867 = P15_55158; ({ const Value t113868[] = {Value((u_55163 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t113867, NM(113), SITE(75344), t113868, uint32_t(5)); }); });
(void)({ const Value t113869 = P15_55158; ({ const Value t113870[] = {Value((u_55163 + 1.3)), Value(5.9), Value(2.6), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t113869, NM(287), SITE(75345), t113870, uint32_t(6)); }); });
(void)({ const Value t113871 = P15_55158; ({ const Value t113872[] = {Value((u_55163 + 1.3)), Value(5.9), Value(3.0), G.WARM4_460, Value(0.26), Value(0.4)}; invoke(t113871, NM(289), SITE(75346), t113872, uint32_t(6)); }); });
}
}
}
return undefined;
}
// snowless 18663
Value w8154(const Call& c) { (void)c;     Value e_55347 = c[0]; 
return Value(less(get(e_55347, NM(358), SITE(75582)), Value(0.3), 0));
}
// autumn 18663
Value w8160(const Call& c) { (void)c;     Value e_55353 = c[0]; 
return Value((less(get(e_55353, NM(359), SITE(75591)), Value(244.0), 1) && less(get(e_55353, NM(359), SITE(75592)), Value(330.0), 0)));
}
// cyclists 19302
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value K_55494 = c[0]; Value q2_55495 = c[1]; Value T5_55496 = c[2]; 
if (((less(get(get(K_55494, NM(192), SITE(75785)), NM(378), SITE(75786)), Value((-3.0)), 0) || less(get(get(K_55494, NM(151), SITE(75787)), NM(134), SITE(75788)), Value(0.3), 1)) || less(get(get(K_55494, NM(151), SITE(75789)), NM(135), SITE(75790)), Value(3.0), 0))) {
return undefined;
}
Value g_55497 = ({ const Value t114528[] = {K_55494, Value(110.0), Value(4.4), Value((num(({ const Value t114529 = T5_55496; ({ const Value t114530[] = {Value(1.0)}; invoke(t114529, NM(158), SITE(75791), t114530, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114528, uint32_t(4)); });
{ double e_55498 = 0.0;
for (; ({ double t114534 = e_55498; (t114534 < (3.0 + double(i32((num(({ const Value t114532 = T5_55496; ({ const Value t114533[] = {Value(2.0)}; invoke(t114532, NM(158), SITE(75792), t114533, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_55498 = (e_55498 + 1.0))) {
(void)({ const Value t114535[] = {K_55494, q2_55495, Value(({ Value t114538 = ({ Value t114536 = get(q2_55495, NM(78), SITE(75793)); add(t114536, get(g_55497, NM(7), SITE(75794))); }); (num(t114538) - (({ Value t114537 = get(g_55497, NM(145), SITE(75795)); (num(t114537) * e_55498); }) * 3.4)); })), get(g_55497, NM(145), SITE(75796)), ({ Value t114539 = get(g_55497, NM(111), SITE(75797)); add(t114539, Value(e_55498)); }), Value(({ double t114540 = e_55498; (t114540 + double(i32(num(get(q2_55495, NM(141), SITE(75798)))) & i32(3.0))); }))}; call(G.cyc_784, undefined, t114535, uint32_t(6)); });
} }
return undefined;
}
// fruitstall 19327
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value K_55512 = c[0]; Value q2_55513 = c[1]; Value T5_55514 = c[2]; 
Value P15_55515 = f139(K_55512, T5_55514, undefined); Value doy_55516 = ({ const Value t114559[] = {K_55512}; call(G.doyOf_468, undefined, t114559, uint32_t(1)); }); Value what_55517 = ((less(doy_55516, Value(140.0), 1) && less(doy_55516, Value(176.0), 0)) ? listed({TX(6720), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_55516, Value(215.0), 0) && less(doy_55516, Value(140.0), 1)) ? listed({TX(6721), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_55516, Value(245.0), 0) && less(doy_55516, Value(140.0), 1)) ? listed({TX(6722), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_55516, Value(90.0), 1) && less(doy_55516, Value(141.0), 0)) ? listed({TX(6723), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6724), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t114560 = T5_55514; ({ const Value t114561[] = {get(T5_55514, NM(7), SITE(75806)), get(T5_55514, NM(8), SITE(75807)), Value(2.0)}; invoke(t114560, NM(341), SITE(75808), t114561, uint32_t(3)); }); });
(void)({ const Value t114562 = P15_55515; ({ const Value t114563[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t114562, NM(113), SITE(75809), t114563, uint32_t(5)); }); });
{ double e_55518 = 0.0;
for (; (e_55518 < 6.0); (e_55518 = (e_55518 + 1.0))) {
{
(void)({ const Value t114565 = P15_55515; ({ const Value t114566[] = {Value(((-1.7) + (e_55518 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t114565, NM(113), SITE(75810), t114566, uint32_t(6)); }); });
(void)({ const Value t114567 = P15_55515; ({ const Value t114568[] = {Value(((-1.45) + (e_55518 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_55517, 1.0), Value(false)}; invoke(t114567, NM(278), SITE(75811), t114568, uint32_t(6)); }); });
}
} }
(void)({ const Value t114569 = P15_55515; ({ const Value t114570[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_55515, NM(269), SITE(75812)), Value(1.2)}; invoke(t114569, NM(276), SITE(75813), t114570, uint32_t(3)); }); });
(void)({ const Value t114571[] = {P15_55515, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_785, undefined, t114571, uint32_t(9)); });
(void)({ const Value t114572 = P15_55515; ({ const Value t114573[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_55515, NM(265), SITE(75814))))))}; invoke(t114572, NM(276), SITE(75815), t114573, uint32_t(3)); }); });
(void)({ const Value t114574 = P15_55515; ({ const Value t114575[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t114574, NM(113), SITE(75816), t114575, uint32_t(5)); }); });
(void)({ const Value t114576 = P15_55515; ({ const Value t114577[] = {element(what_55517, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t114576, NM(39), SITE(75817), t114577, uint32_t(4)); }); });
if (truthy(({ const bool t114581 = less(({ const Value t114578 = T5_55514; ({ const Value t114579[] = {Value(3.0)}; invoke(t114578, NM(158), SITE(75818), t114579, uint32_t(1)); }); }), Value(0.6), 0); !t114581 ? Value(t114581) : ({ const Value t114580[] = {K_55512}; call(G.out_781, undefined, t114580, uint32_t(1)); }); }))) {
{
(void)({ const Value t114582[] = {K_55512, q2_55513, Value((-2.6)), made(SHAPE(231), {Value(1.0)})}; call(G.one2_783, undefined, t114582, uint32_t(4)); });
if (less(({ const Value t114583 = T5_55514; ({ const Value t114584[] = {Value(4.0)}; invoke(t114583, NM(158), SITE(75819), t114584, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114585 = K_55512; ({ const Value t114586[] = {Value((num(get(q2_55513, NM(78), SITE(75820))) - 3.5)), get(q2_55513, NM(139), SITE(75821)), ({ const Value t114587[] = {K_55512, add(get(q2_55513, NM(141), SITE(75822)), Value(3.0)), made(SHAPE(231), {Value(1.0)})}; call(G.kids_469, undefined, t114587, uint32_t(3)); })}; invoke(t114585, NM(157), SITE(75823), t114586, uint32_t(3)); }); });
}
}
}
return undefined;
}
// roadworks 19824
Value w8240(const Call& c) { (void)c;     Value K_55806 = c[0]; Value q2_55807 = c[1]; Value T5_55808 = c[2]; 
Value P15_55809 = f139(K_55806, T5_55808, undefined);
{ double e_55810 = 0.0;
for (; (e_55810 < 7.0); (e_55810 = (e_55810 + 1.0))) {
{
double a2_55811 = ((-8.0) + (e_55810 * 2.6));
(void)({ const Value t115436 = P15_55809; ({ const Value t115437[] = {listed({listed({Value((a2_55811 - 0.24)), Value(0.0)}), listed({Value((a2_55811 - 0.06)), Value(0.7)}), listed({Value((a2_55811 + 0.06)), Value(0.7)}), listed({Value((a2_55811 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t115436, NM(275), SITE(76361), t115437, uint32_t(2)); }); });
(void)({ const Value t115438 = P15_55809; ({ const Value t115439[] = {Value((a2_55811 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t115438, NM(113), SITE(76362), t115439, uint32_t(6)); }); });
}
} }
(void)({ const Value t115440 = P15_55809; ({ const Value t115441[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t115440, NM(275), SITE(76363), t115441, uint32_t(2)); }); });
(void)({ const Value t115442 = P15_55809; ({ const Value t115443[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t115442, NM(113), SITE(76364), t115443, uint32_t(5)); }); });
(void)({ const Value t115444 = P15_55809; ({ const Value t115445[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115444, NM(262), SITE(76365), t115445, uint32_t(4)); }); });
(void)({ const Value t115446 = P15_55809; ({ const Value t115447[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115446, NM(262), SITE(76366), t115447, uint32_t(4)); }); });
(void)({ const Value t115448 = P15_55809; ({ const Value t115449[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_55809, NM(269), SITE(76367)), Value(1.4)}; invoke(t115448, NM(276), SITE(76368), t115449, uint32_t(3)); }); });
if (less(get(get(K_55806, NM(192), SITE(76369)), NM(378), SITE(76370)), Value((-3.0)), 1)) {
{ double e_55812 = 0.0;
for (; (e_55812 < 3.0); (e_55812 = (e_55812 + 1.0))) {
(void)({ const Value t115451 = K_55806; ({ const Value t115452[] = {Value(({ double t115453 = (num(get(q2_55807, NM(78), SITE(76371))) - 6.0); (t115453 + (e_55812 * 3.1)); })), get(q2_55807, NM(139), SITE(76372)), ({ Obj* t115454 = object(8); copyInto(t115454, ({ const Value t115455 = K_55806; ({ const Value t115456[] = {({ Value t115457 = get(q2_55807, NM(141), SITE(76373)); add(t115457, Value(e_55812)); })}; invoke(t115455, NM(379), SITE(76374), t115456, uint32_t(1)); }); })); t115454->put(NM(92), TX(6748)); t115454->put(NM(98), TX(6748)); t115454->put(NM(104), Value(4.0)); t115454->put(NM(105), TX(6749)); t115454->put(NM(144), ({ Value t115458 = listed({TX(951), TX(70), TX(951)}); element(t115458, e_55812); })); t115454->put(NM(58), ({ Value t115459 = listed({TX(952), TX(949), TX(1266)}); element(t115459, e_55812); })); t115454->put(NM(145), Value((truthy(double(i32(e_55812) & i32(1.0))) ? (-1.0) : 1.0))); Value{t115454}; })}; invoke(t115451, NM(157), SITE(76375), t115452, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_55806, NM(154), SITE(76376))) * 6.0)) > 0.0)) {
(void)({ const Value t115460 = P15_55809; ({ const Value t115461[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t115460, NM(287), SITE(76377), t115461, uint32_t(6)); }); });
}
return undefined;
}
// function 19915
Value w8249(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55845 = c.fn->held_()[0];  Value doy_55846 = c[0]; 
double on13_55847 = ({ Value t115570 = ({ const Value t115568[] = {doy_55846, Value(208.0), Value(224.0)}; call(G.ease_259, undefined, t115568, uint32_t(3)); }); (num(t115570) * (1.0 - num(({ const Value t115569[] = {doy_55846, Value(248.0), Value(266.0)}; call(G.ease_259, undefined, t115569, uint32_t(3)); })))); }); Value late3_55848 = ({ const Value t115571[] = {doy_55846, Value(250.0), Value(280.0)}; call(G.ease_259, undefined, t115571, uint32_t(3)); }); Value a2_55849 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_55845); Value b_55850 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_55845); Value g_55851 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t115572 = a2_55849; ({ const Value t115573[] = {Value(function(w8250, "", 2, {g_55851, late3_55848, b_55850, Value(on13_55847)}, 2))}; invoke(t115572, NM(16), SITE(76446), t115573, uint32_t(1)); }); });
}
// function 19917
Value w8250(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55851 = c.fn->held_()[0]; const Value late3_55848 = c.fn->held_()[1]; const Value b_55850 = c.fn->held_()[2]; const double on13_55847 = num(c.fn->held_()[3]);  Value v_55852 = c[0]; Value q2_55853 = c[1]; 
return ({ const Value t115574[] = {({ const Value t115575[] = {v_55852, element(g_55851, q2_55853), Value((0.6 * num(late3_55848)))}; call(G.mix3_257, undefined, t115575, uint32_t(3)); }), element(b_55850, q2_55853), Value(on13_55847)}; call(G.mix3_257, undefined, t115574, uint32_t(3)); });
}
// slip 21034
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value d_55934 = c[0]; 
return ({ const Value t115664[] = {Value((num(get(G.STOP_813, NM(131), SITE(76468))) - std::fabs(num(d_55934)))), Value(0.0), Value(({ Value t115665 = get(G.STOP_813, NM(131), SITE(76469)); (num(t115665) - num(get(G.STOP_813, NM(534), SITE(76470)))); }))}; call(G.ease_259, undefined, t115664, uint32_t(3)); });
}
// isLoaded 21267
Value w8298(const Call& c) { (void)c;     Value o_56016 = c[0]; 
return Value(((equal(get(o_56016, NM(164), SITE(76501)), TX(1492)) && !truthy(get(o_56016, NM(1597), SITE(76502)))) && ({ Value t115775 = get(o_56016, NM(50), SITE(76503)); !equal(t115775, ({ 0.0; undefined; })); })));
}
// function 21385
Value w8325(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56110 = c[0]; Value w_56111 = c[1]; Value h4_56112 = c[2]; 
Value q2_56113 = ({ const Value t115935 = ({ Value t115934 = G.TIN_863; element(t115934, e_56109->v); }); ({ const Value t115936[] = {Value(function(w8326, "", 1, {}, 2))}; invoke(t115935, NM(16), SITE(76554), t115936, uint32_t(1)); }); }); Value d_56114 = ({ const Value t115937[] = {Value((num(w_56111) / 2.0)), Value(((num(h4_56112) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_862, undefined, t115937, uint32_t(3)); });
(void)({ const Value t115938 = P15_56110; ({ const Value t115939[] = {d_56114, q2_56113}; invoke(t115938, NM(202), SITE(76555), t115939, uint32_t(2)); }); });
(void)({ const Value t115940 = P15_56110; ({ const Value t115941[] = {d_56114, Value(2.0), Value((num(h4_56112) - 2.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t115940, NM(266), SITE(76556), t115941, uint32_t(4)); }); });
(void)({ const Value t115942 = P15_56110; ({ const Value t115943[] = {({ const Value t115944[] = {Value((num(w_56111) * 0.36)), Value((num(h4_56112) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_862, undefined, t115944, uint32_t(4)); }), TX(263), Value(0.6)}; invoke(t115942, NM(202), SITE(76557), t115943, uint32_t(3)); }); });
(void)({ const Value t115945 = P15_56110; ({ const Value t115946[] = {glue({TX(260), Value(((num(w_56111) / 2.0) - 2.4)), TX(6776), Value(((num(w_56111) / 2.0) + 2.4)), TX(6776), Value((num(w_56111) / 2.0)), TX(6777)}), ({ const Value t115947 = q2_56113; ({ const Value t115948[] = {Value(function(w8327, "", 1, {}, 2))}; invoke(t115947, NM(16), SITE(76558), t115948, uint32_t(1)); }); })}; invoke(t115945, NM(202), SITE(76559), t115946, uint32_t(2)); }); });
return undefined;
}
// wear3 23082
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value i_56357 = c[0]; Value v_56358 = c[1]; 
(void)({ const Value t116362 = v_56358; put(G.mine_922, i_56357, t116362); t116362; });
return undefined;
}
// idOf 23086
Value w8382(const Call& c) { (void)c;     Value name_56360 = c[0]; 
double h4_56361 = 7.0;
for (Walk t116366(Value(toStr(name_56360))); t116366.next();) { Value c2_56362 = t116366.now();
(void)(h4_56361 = Jmod(num(({ double t116369 = (h4_56361 * 31.0); add(Value(t116369), ({ const Value t116367 = c2_56362; ({ const Value t116368[] = {Value(0.0)}; invoke(t116367, NM(172), SITE(76762), t116368, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56361);
}
// panes2 26319
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value i_56522 = c[0]; 
return (truthy(get(element(G.D2_949, i_56522), NM(296), SITE(76941))) ? made(SHAPE(1381), {get(f606(i_56522), NM(296), SITE(76937)), Value(function(w8425, "one", 1, {i_56522}, 2)), ({ const Value t116694 = ({ const Value t116692 = Value(array()); ({ const Value t116693[] = {get(element(G.D2_949, i_56522), NM(296), SITE(76938))}; invoke(t116692, NM(413), SITE(76939), t116693, uint32_t(1)); }); }); ({ const Value t116695[] = {Value(function(w8427, "", 1, {}, 2))}; invoke(t116694, NM(16), SITE(76940), t116695, uint32_t(1)); }); })}) : null);
}
// function 28045
Value w8478(const Call& c) { (void)c;     Value col_56653 = c[0]; Value n3_56654 = c[1]; 
return listed({({ const Value t116974 = ({ const Value t116972 = ({ const Value t116970 = ({ Arr* t116967 = array(1); spread(t116967, ({ const Value t116969 = ({ const Value t116968[] = {Value(12.0)}; call(global(NM(175), SITE(77073)), undefined, t116968, uint32_t(1)); }); invoke(t116969, NM(469), SITE(77074), nullptr, uint32_t(0)); })); Value{t116967}; }); ({ const Value t116971[] = {Value(function(w8479, "", 1, {n3_56654}, 2))}; invoke(t116970, NM(53), SITE(77075), t116971, uint32_t(1)); }); }); ({ const Value t116973[] = {Value(function(w8480, "", 1, {}, 2))}; invoke(t116972, NM(16), SITE(77076), t116973, uint32_t(1)); }); }); ({ const Value t116975[] = {TX(2)}; invoke(t116974, NM(17), SITE(77077), t116975, uint32_t(1)); }); }), col_56653});
}
// pick2 28733
Value w8503(const Call& c) { (void)c;     Value list5_56724 = c[0]; Value r_56725 = c[1]; 
double a2_56726 = (num(r_56725) * num(({ const Value t117132 = list5_56724; ({ const Value t117133[] = {Value(function(w8504, "", 2, {}, 2)), Value(0.0)}; invoke(t117132, NM(470), SITE(77159), t117133, uint32_t(2)); }); })));
for (Walk t117134(list5_56724); t117134.next();) { Value e_56729 = t117134.now();
if (((a2_56726 = ({ double t117135 = a2_56726; (t117135 - num(element(e_56729, 1.0))); })) <= 0.0)) {
return e_56729;
}
}
return element(list5_56724, 0.0);
}
// wait 28778
Value w8512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56739 = c[0]; 
return Value(({ Value t117161 = get(q2_56739, NM(1586), SITE(77182)); (num(t117161) - ({ double t117160 = (num(({ const Value t117158 = get(q2_56739, NM(2512), SITE(77183)); truthy(t117158) ? t117158 : get(q2_56739, NM(1586), SITE(77184)); })) * 0.9); (t117160 * std::log((1.0 - (0.97 * num(({ const Value t117159 = self; invoke(t117159, NM(1305), SITE(77185), nullptr, uint32_t(0)); })))))); })); }));
}
// function 28941
Value w8529(const Call& c) { (void)c;   const Value s2_56814 = c.fn->held_()[0];  Value a2_56820 = c[0]; Value b_56821 = c[1]; 
return Value(({ double t117436 = std::fabs((num(get(a2_56820, NM(78), SITE(77488))) - num(s2_56814))); (t117436 - std::fabs((num(get(b_56821, NM(78), SITE(77489))) - num(s2_56814)))); }));
}
// room 30300
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57341 = c[0]; 
Value T5_57342 = get(self, NM(562), SITE(78980)); Value q2_57343 = get(T5_57342, NM(496), SITE(78981)); double w_57344 = (num(({ const Value t118818[] = {T5_57342}; call(G.halfOf_1136, undefined, t118818, uint32_t(1)); })) - 0.02); double x_57345 = (-(({ double t118819 = G.LANE3_1128; (t118819 * (num(get(q2_57343, NM(146), SITE(78982))) - 1.0)); }) + 1.9));
double l0_57346 = (((-(num(({ const Value t118820 = T5_57342; ({ const Value t118821[] = {q2_57343}; invoke(t118820, NM(2809), SITE(78983), t118821, uint32_t(1)); }); })) - 30.0)) + w_57344) + 0.12); double h0_57347 = Jmin(0.72, ({ double t118824 = ((30.0 - num(({ const Value t118822 = T5_57342; ({ const Value t118823[] = {q2_57343}; invoke(t118822, NM(2808), SITE(78984), t118823, uint32_t(1)); }); }))) - w_57344); (t118824 + (truthy(get(T5_57342, NM(2825), SITE(78985))) ? 0.0 : 0.5)); }));
if (less(get(q2_57343, NM(535), SITE(78986)), Value(0.02), 1)) {
{
if (({ Value t118825 = get(T5_57342, NM(581), SITE(78987)); less(t118825, Value((num(get(q2_57343, NM(146), SITE(78988))) - 0.5)), 0); })) {
(void)(l0_57346 = Jmax(l0_57346, ((x_57345 + w_57344) + 0.1)));
} else {
(void)(h0_57347 = Jmin(h0_57347, ((x_57345 - w_57344) - 0.1)));
}
}
}
Box* lo_57348 = box(Value(l0_57346)); Box* hi_57349 = box(Value(h0_57347));
Value me_57350 = ({ const Value t118826[] = {T5_57342}; call(G.mine2_1126, undefined, t118826, uint32_t(1)); });
for (Walk t118827(get(T5_57342, NM(204), SITE(78989))); t118827.next();) { Value o_57351 = t118827.now();
{
if (truthy(({ const Value t118833 = get(o_57351, NM(553), SITE(78990)); truthy(t118833) ? t118833 : Value(({ double t118832 = std::fabs(({ Value t118828 = get(o_57351, NM(78), SITE(78991)); (num(t118828) - num(get(T5_57342, NM(78), SITE(78992)))); })); (t118832 > ({ double t118831 = (12.0 + (num(get(o_57351, NM(59), SITE(78993))) / 2.0)); (t118831 + (std::fabs(({ Value t118830 = get(T5_57342, NM(188), SITE(78994)); (num(t118830) - ({ Value t118829 = get(o_57351, NM(188), SITE(78995)); (num(t118829) * num(get(o_57351, NM(145), SITE(78996)))); })); })) * num(t_57341))); })); })); }))) {
continue;
}
double u_57352 = ({ Value t118835 = get(T5_57342, NM(188), SITE(78997)); (num(t118835) - ({ Value t118834 = get(o_57351, NM(188), SITE(78998)); (num(t118834) * num(get(o_57351, NM(145), SITE(78999)))); })); });
(void)({ const Value t118836 = f743(T5_57342, o_57351, G.B2_1132); ({ const Value t118837[] = {Value(function(w8647, "", 2, {me_57350, Value(u_57352), t_57341, o_57351, Value(reinterpret_cast<uint64_t>(lo_57348), 0), Value(w_57344), Value(reinterpret_cast<uint64_t>(hi_57349), 0), self}, 2))}; invoke(t118836, NM(21), SITE(79000), t118837, uint32_t(1)); }); });
}
}
if (({ Value t118838 = lo_57348->v; less(t118838, hi_57349->v, 1); })) {
(void)(lo_57348->v = (hi_57349->v = ({ const Value t118839[] = {Value((num(({ Value t118840 = lo_57348->v; add(t118840, hi_57349->v); })) / 2.0)), Value(l0_57346), Value(h0_57347)}; call(G.clamp4_256, undefined, t118839, uint32_t(3)); })));
}
return listed({lo_57348->v, hi_57349->v});
}
// hips 33065
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value t_58571 = c[0]; 
return made(SHAPE(1443), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t122567[] = {t_58571}; call(G.sin2_1192, undefined, t122567, uint32_t(1)); }))))});
}
// sittalk 33135
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value t_58615 = c[0]; 
return made(SHAPE(1452), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t122640[] = {Value((num(t_58615) * 2.2))}; call(G.sin2_1192, undefined, t122640, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122641[] = {Value((num(t_58615) * 3.0))}; call(G.sin2_1192, undefined, t122641, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t122642[] = {Value((num(t_58615) * 2.0))}; call(G.sin2_1192, undefined, t122642, uint32_t(1)); }))))});
}
// dustoff 33248
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value t_58695 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t122785[] = {Value((num(t_58695) * 12.0))}; call(G.sin2_1192, undefined, t122785, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t122786[] = {Value(((num(t_58695) * 12.0) + 2.0))}; call(G.sin2_1192, undefined, t122786, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// at15 39339
Value f9218(Value q2_59828, Value i_59811) { Globals& G = *now_; 
return ({ const Value t125673[] = {i_59811, q2_59828}; call(G.dockAt_819, undefined, t125673, uint32_t(2)); });
}
// function 40192
Value w9287(const Call& c) { (void)c;     Value a2_60099 = c[0]; 
(void)({ const double t126801 = 0.0; set(a2_60099, NM(487), Value(t126801), SITE(85946)); t126801; });
(void)({ const Value t126802 = TX(70); set(a2_60099, NM(144), t126802, SITE(85947)); t126802; });
return undefined;
}
// function 44763
static Sleeper g9370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60329 = c[0]; 
Value n3_60330 = ({ const Value t128278 = S37_60329; ({ const Value t128279[] = {Value(2.0), Value(3.0)}; invoke(t128278, NM(1063), SITE(87012), t128279, uint32_t(2)); }); }); Value l_60331 = Value(array());
{ double i_60332 = 0.0;
for (; less(Value(i_60332), n3_60330, 0); (i_60332 = (i_60332 + 1.0))) {
{
Value a2_60333 = ({ const Value t128281 = S37_60329; ({ const Value t128282[] = {({ const Value t128283 = S37_60329; ({ const Value t128284[] = {TX(1042), TX(1219), TX(996)}; invoke(t128283, NM(1063), SITE(87013), t128284, uint32_t(3)); }); }), TX(13)}; invoke(t128281, NM(1064), SITE(87014), t128282, uint32_t(2)); }); });
(void)({ const Value t128285 = a2_60333; const Value t128287 = get(t128285, NM(7), SITE(87015)); const double t128288 = (num(t128287) - (i_60332 * 0.8)); set(t128285, NM(7), Value(t128288), SITE(87016)); t128288; });
(void)({ const Value t128289 = l_60331; ({ const Value t128290[] = {a2_60333}; invoke(t128289, NM(2), SITE(87017), t128290, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t128291 = S37_60329; ({ Arr* t128292 = array(1); spread(t128292, ({ const Value t128293 = l_60331; ({ const Value t128294[] = {Value(function(w9371, "", 2, {S37_60329}, 2))}; invoke(t128293, NM(16), SITE(87018), t128294, uint32_t(1)); }); })); const Value t128292r = invoke(t128291, NM(300), SITE(87019), t128292->a, uint32_t(t128292->n)); keep(t128292); t128292r; }); })});
(void)({ const Value t128295 = l_60331; ({ const Value t128296[] = {Value(function(w9372, "", 1, {}, 2))}; invoke(t128295, NM(21), SITE(87020), t128296, uint32_t(1)); }); });
{ double i_60337 = 0.0;
for (; (i_60337 < 3.0); (i_60337 = (i_60337 + 1.0))) {
{
(void)(co_await Each{({ const Value t128298 = S37_60329; ({ Arr* t128299 = array(2); t128299->push(({ const Value t128300 = element(l_60331, 0.0); ({ const Value t128301[] = {TX(1323), Value(2.6), made(SHAPE(140), {TX(68)})}; invoke(t128300, NM(1066), SITE(87021), t128301, uint32_t(3)); }); })); spread(t128299, ({ const Value t128304 = ({ const Value t128302 = l_60331; ({ const Value t128303[] = {Value(1.0)}; invoke(t128302, NM(232), SITE(87022), t128303, uint32_t(1)); }); }); ({ const Value t128305[] = {Value(function(w9373, "", 1, {S37_60329}, 2))}; invoke(t128304, NM(16), SITE(87023), t128305, uint32_t(1)); }); })); const Value t128299r = invoke(t128298, NM(300), SITE(87024), t128299->a, uint32_t(t128299->n)); keep(t128299); t128299r; }); })});
if (truthy(({ const Value t128306 = S37_60329; ({ const Value t128307[] = {Value(0.5)}; invoke(t128306, NM(254), SITE(87025), t128307, uint32_t(1)); }); }))) {
(void)({ const Value t128308 = S37_60329; ({ const Value t128309[] = {TX(1265), Value((-20.0)), element(l_60331, 0.0)}; invoke(t128308, NM(1048), SITE(87026), t128309, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t128310 = element(l_60331, 0.0); ({ const Value t128311[] = {TX(68), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t128310, NM(1066), SITE(87027), t128311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128312 = S37_60329; ({ Arr* t128313 = array(1); spread(t128313, ({ const Value t128314 = l_60331; ({ const Value t128315[] = {Value(function(w9374, "", 1, {}, 2))}; invoke(t128314, NM(16), SITE(87028), t128315, uint32_t(1)); }); })); const Value t128313r = invoke(t128312, NM(300), SITE(87029), t128313->a, uint32_t(t128313->n)); keep(t128313); t128313r; }); })});
co_return undefined;
}
Value w9370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 46225
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60635 = c[0]; Value owner_60636 = c[1]; Value t129650 = c[2]; if (t129650.undef()) t129650 = Value(object()); Value o_60637 = t129650; 
Value c2_60638 = element(G.COATS_1509, kind3_60635); Value a2_60639 = ({ const Value t129651 = self; ({ const Value t129652[] = {({ Obj* t129653 = object(10); t129653->put(NM(1087), kind3_60635); t129653->put(NM(194), (truthy(c2_60638) ? element(c2_60638, double(i32(({ Value t129655 = ({ const Value t129654 = self; invoke(t129654, NM(158), SITE(88050), nullptr, uint32_t(0)); }); (num(t129655) * num(lengthOf(c2_60638, SITE(88051)))); })) | i32(0.0))) : TX(57))); t129653->put(NM(912), element(G.MARKS2_1510, kind3_60635)); t129653->put(NM(164), ({ const Value t129656 = self; ({ const Value t129657[] = {Value(0.92), Value(1.08)}; invoke(t129656, NM(146), SITE(88052), t129657, uint32_t(2)); }); })); t129653->put(NM(1098), owner_60636); t129653->put(NM(1069), ({ const Value t129658 = get(o_60637, NM(1069), SITE(88053)); !t129658.none() ? t129658 : Value(!!truthy(owner_60636)); })); t129653->put(NM(1080), (truthy(owner_60636) ? ({ const Value t129659 = self; ({ const Value t129660[] = {Value(0.8), Value(1.15)}; invoke(t129659, NM(146), SITE(88054), t129660, uint32_t(2)); }); }) : Value(0.0))); t129653->put(NM(1045), Value(1.25)); t129653->put(NM(911), Value(!!truthy(get(o_60637, NM(194), SITE(88055))))); copyInto(t129653, o_60637); Value{t129653}; }), ({ const Value t129662 = get(o_60637, NM(7), SITE(88056)); !t129662.none() ? t129662 : (truthy(owner_60636) ? Value(({ Value t129661 = get(owner_60636, NM(7), SITE(88057)); (num(t129661) - (num(get(owner_60636, NM(145), SITE(88058))) * 0.9)); })) : get(self, NM(7), SITE(88059))); }), ({ const Value t129664 = get(o_60637, NM(139), SITE(88060)); !t129664.none() ? t129664 : (truthy(owner_60636) ? ({ const Value t129663[] = {Value(10.0), Value((num(get(owner_60636, NM(139), SITE(88061))) - 0.12))}; call(G.max8_1531, undefined, t129663, uint32_t(2)); }) : get(self, NM(139), SITE(88062))); })}; invoke(t129651, NM(477), SITE(88063), t129652, uint32_t(3)); }); });
(void)({ const Value t129666 = a2_60639; Value t129665 = get(t129666, NM(194), SITE(88064)); if (!truthy(t129665)) { t129665 = (truthy(c2_60638) ? element(c2_60638, 0.0) : TX(57)); set(t129666, NM(194), t129665, SITE(88065)); } t129665; });
if (truthy(owner_60636)) {
(void)({ const Value t129667 = get(owner_60636, NM(145), SITE(88066)); set(a2_60639, NM(145), t129667, SITE(88067)); t129667; });
}
return a2_60639;
}
// pick 46683
Value w9531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_60831 = c[0]; Value only2_60832 = c[1]; 
Value H6_60833 = get(self, NM(1976), SITE(88755)); Value all6_60834 = ({ const Value t130356 = G.PLAYS_1491; ({ const Value t130357[] = {Value(function(w9532, "", 1, {r_60831, only2_60832, self}, 2))}; invoke(t130356, NM(53), SITE(88756), t130357, uint32_t(1)); }); }); Value known5_60835 = ({ const Value t130358 = all6_60834; ({ const Value t130359[] = {Value(function(w9534, "", 1, {H6_60833}, 2))}; invoke(t130358, NM(53), SITE(88757), t130359, uint32_t(1)); }); }); Value base10_60836 = (truthy(lengthOf(known5_60835, SITE(88759))) ? ({ Arr* t130360 = array(1); spread(t130360, ({ const Value t130361 = known5_60835; ({ const Value t130362[] = {Value(function(w9535, "", 1, {H6_60833}, 2))}; invoke(t130361, NM(16), SITE(88758), t130362, uint32_t(1)); }); })); const Value t130360r = call(G.min8_1530, undefined, t130360->a, uint32_t(t130360->n)); keep(t130360); t130360r; }) : Value(0.0)); Value L3_60837 = ({ const Value t130365 = ({ const Value t130363 = all6_60834; ({ const Value t130364[] = {Value(function(w9536, "", 1, {H6_60833, base10_60836}, 2))}; invoke(t130363, NM(16), SITE(88760), t130364, uint32_t(1)); }); }); ({ const Value t130366[] = {Value(function(w9537, "", 2, {}, 2))}; invoke(t130365, NM(68), SITE(88761), t130366, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_60837, SITE(88762)))) {
return null;
}
Value few2_60838 = ({ const Value t130367 = L3_60837; ({ const Value t130368[] = {Value(function(w9538, "", 1, {L3_60837}, 2))}; invoke(t130367, NM(53), SITE(88763), t130368, uint32_t(1)); }); }); Value late3_60839 = ({ const Value t130369[] = {({ const Value t130375 = ({ const Value t130373 = ({ const Value t130371 = ({ Arr* t130370 = array(1); spread(t130370, L3_60837); Value{t130370}; }); ({ const Value t130372[] = {Value(function(w9539, "", 1, {}, 2))}; invoke(t130371, NM(53), SITE(88764), t130372, uint32_t(1)); }); }); ({ const Value t130374[] = {Value(function(w9540, "", 2, {}, 2))}; invoke(t130373, NM(68), SITE(88765), t130374, uint32_t(1)); }); }); ({ const Value t130376[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_60837, SITE(88766))) * 0.55)) | i32(0.0)))}; invoke(t130375, NM(232), SITE(88767), t130376, uint32_t(2)); }); })}; construct(global(NM(483), SITE(88768)), t130369, uint32_t(1)); }); Value F7_60840 = ({ const Value t130377 = few2_60838; ({ const Value t130378[] = {Value(function(w9541, "", 1, {late3_60839}, 2))}; invoke(t130377, NM(53), SITE(88769), t130378, uint32_t(1)); }); }); Value from3_60841 = (truthy(lengthOf(F7_60840, SITE(88770))) ? F7_60840 : few2_60838);
Value like_60842 = Value(function(w9542, "like", 1, {self}, 2));
if (!truthy(only2_60832)) {
(void)({ const Value t130379 = from3_60841; ({ const Value t130380[] = {Value(function(w9543, "", 2, {like_60842}, 2))}; invoke(t130379, NM(68), SITE(88771), t130380, uint32_t(1)); }); });
}
{ double n3_60860 = 0.0;
for (; truthy(({ const bool t130382 = (n3_60860 < 6.0); !t130382 ? Value(t130382) : lengthOf(from3_60841, SITE(88772)); })); (n3_60860 = (n3_60860 + 1.0))) {
{
const Value t130388 = listOf(({ const Value t130383 = from3_60841; ({ const Value t130384[] = {Value(double(i32(({ Value t130387 = (truthy(only2_60832) ? ({ const Value t130385 = self; invoke(t130385, NM(1305), SITE(88773), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t130386 = self; invoke(t130386, NM(1305), SITE(88774), nullptr, uint32_t(0)); })), 1.7))); (num(t130387) * num(lengthOf(from3_60841, SITE(88775)))); })) | i32(0.0))), Value(1.0)}; invoke(t130383, NM(344), SITE(88776), t130384, uint32_t(2)); }); })); Value q2_60861 = element(t130388, 0.0); Value spot6_60862 = ({ const Value t130389 = self; ({ const Value t130390[] = {get(q2_60861, NM(254), SITE(88777))}; invoke(t130389, NM(975), SITE(88778), t130390, uint32_t(1)); }); });
if (!truthy(spot6_60862)) {
continue;
}
(void)({ Value t130394 = get(get(q2_60861, NM(254), SITE(88782)), NM(50), SITE(88783)); ({ const Value t130393 = listed({add(element(get(q2_60861, NM(203), SITE(88779)), 0.0), Value(1.0)), ({ const Value t130392 = add(({ const Value t130391 = get(H6_60833, NM(54), SITE(88780)); truthy(t130391) ? t130391 : Value(0.0); }), Value(1.0)); set(H6_60833, NM(54), t130392, SITE(88781)); t130392; })}); put(H6_60833, t130394, t130393); t130393; }); });
(void)({ Value t130396; t130396 = ({ const Value t130397 = self; const Value t130398 = get(t130397, NM(2935), SITE(88784)); if (t130398.none()) goto L130395; ({ const Value t130399[] = {H6_60833}; call(t130398, t130397, t130399, uint32_t(1)); }); }); L130395: t130396; });
return ({ Obj* t130400 = object(2); copyInto(t130400, get(q2_60861, NM(254), SITE(88785))); t130400->put(NM(975), spot6_60862); Value{t130400}; });
}
} }
return null;
}
// on13 49302
Value f9854(Value a2_62123, Value b_62124, Value free4_62027, Value N8_62020) { 
Value k_62125 = ({ const Value t133010[] = {a2_62123, b_62124}; call(free4_62027, undefined, t133010, uint32_t(2)); });
return (truthy(({ const Value t133013 = ({ const Value t133012 = ({ const Value t133011 = k_62125; !truthy(t133011) ? t133011 : Value(less(get(k_62125, NM(1627), SITE(90674)), Value(0.0), 1)); }); !truthy(t133012) ? t133012 : Value(!equal(get(k_62125, NM(57), SITE(90675)), TX(29))); }); !truthy(t133013) ? t133013 : Value(!truthy(f9842(a2_62123, b_62124, 9.0, N8_62020))); })) ? k_62125 : null);
}
Value w9854(const Call& c) { (void)c; const Value free4_62027 = c.fn->held_()[0]; const Value N8_62020 = c.fn->held_()[1]; return Value(f9854(c[0], c[1], free4_62027, N8_62020)); }
// function 49524
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value v_62376 = c[0]; Value i_62377 = c[1]; 
return ({ const Value t133455[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_62377)) / num(v_62376))), Value(0.8), Value(1.5)}; call(G.clamp4_256, undefined, t133455, uint32_t(3)); });
}
// tick 53003
Value w10127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63798 = c[0]; Value here3_63799 = c[1]; 
(void)({ const Value t137048 = ({ Value t137047 = ({ const Value t137044 = get(self, NM(1820), SITE(93265)); truthy(t137044) ? t137044 : Value(0.0); }); add(t137047, Value((num(dt_63798) * num(({ const Value t137045[] = {Value(0.45), Value(1.35), ({ const Value t137046[] = {get(here3_63799, NM(134), SITE(93266)), Value(0.1), Value(0.85)}; call(G.ease_259, undefined, t137046, uint32_t(3)); })}; call(G.mix3_257, undefined, t137045, uint32_t(3)); }))))); }); set(self, NM(1820), t137048, SITE(93267)); t137048; });
return undefined;
}
// function 53486
Value w10172(const Call& c) { (void)c;   const double w_64140 = num(c.fn->held_()[0]);  Value q2_64142 = c[0]; 
return Value((num(q2_64142) - w_64140));
}
// pieces 53706
Value w10187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64325 = c[0]; Value A3_64326 = c[1]; 
const Value t138127 = K_64325; needObject(t138127); Value c2_64327 = get(t138127, NM(160), SITE(94201)); Value css12_64328 = get(t138127, NM(263), SITE(94202)); Value mixc17_64329 = get(t138127, NM(264), SITE(94203)); Value L3_64330 = get(t138127, NM(192), SITE(94204)); Value here3_64331 = get(t138127, NM(151), SITE(94205)); Value PX_64332 = get(t138127, NM(323), SITE(94206)); Value PY_64333 = get(t138127, NM(324), SITE(94207)); Value world_64334 = get(t138127, NM(150), SITE(94208)); Value f3_64335 = get(t138127, NM(202), SITE(94209)); Value dz_64336 = get(t138127, NM(314), SITE(94210)); Value time_64337 = get(t138127, NM(154), SITE(94211)); Value LAMP9_64338 = get(t138127, NM(1367), SITE(94212)); Value RED20_64339 = get(t138127, NM(1369), SITE(94213)); Value WHITE34_64340 = get(t138127, NM(1162), SITE(94214)); Value out10_64341 = Value(array()); Value W9_64342 = get(self, NM(924), SITE(94215));
(void)({ const Value t138128 = A3_64326; set(self, NM(1425), t138128, SITE(94216)); t138128; });
if (((less(get(here3_64331, NM(520), SITE(94217)), Value(0.3), 1) && less(get(here3_64331, NM(1307), SITE(94218)), Value(0.5), 0)) || less(get(here3_64331, NM(1307), SITE(94219)), Value(0.3), 1))) {
{
Value cloud2_64343 = ({ const Value t138129[] = {get(L3_64330, NM(303), SITE(94220)), WHITE34_64340, Value((0.3 * num(get(L3_64330, NM(293), SITE(94221)))))}; call(mixc17_64329, undefined, t138129, uint32_t(3)); }); Value wetish_64344 = (less(get(here3_64331, NM(1307), SITE(94223)), Value(0.3), 1) ? Value(0.7) : ({ const Value t138130[] = {get(here3_64331, NM(520), SITE(94222)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t138130, uint32_t(3)); }));
for (Walk t138131(get(A3_64326, NM(1121), SITE(94224))); t138131.next();) { Value o_64345 = t138131.now();
{
if (less(get(o_64345, NM(188), SITE(94225)), Value(8.0), 0)) {
continue;
}
Value z_64346 = ({ const Value t138132 = A3_64326; ({ const Value t138133[] = {o_64345}; invoke(t138132, NM(1440), SITE(94226), t138133, uint32_t(1)); }); }); double m3_64347 = (num(f3_64335) / num(add(z_64346, dz_64336))); Value x_64348 = ({ const Value t138134[] = {Value(({ Value t138136 = get(o_64345, NM(78), SITE(94227)); (num(t138136) - (({ Value t138135 = get(o_64345, NM(145), SITE(94228)); (num(t138135) * num(get(o_64345, NM(59), SITE(94229)))); }) * 0.4)); })), z_64346}; call(PX_64332, undefined, t138134, uint32_t(2)); }); double big3_64349 = (less(get(o_64345, NM(59), SITE(94230)), Value(9.0), 1) ? 1.9 : 1.0); double a2_64350 = (num(({ const Value t138137[] = {Value((num(get(o_64345, NM(188), SITE(94231))) / 30.0))}; call(G.clamp4_256, undefined, t138137, uint32_t(1)); })) * num(wetish_64344));
if ((less(x_64348, Value((num(get(get(K_64325, NM(113), SITE(94232)), NM(7), SITE(94233))) - 90.0)), 0) || less(x_64348, add(get(K_64325, NM(327), SITE(94234)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t138138 = out10_64341; ({ const Value t138139[] = {listed({Value((num(z_64346) - 0.01)), Value(function(w10188, "", 0, {PY_64333, world_64334, o_64345, z_64346, time_64337, c2_64327, x_64348, Value(m3_64347), Value(big3_64349), cloud2_64343, Value(a2_64350)}, 2))})}; invoke(t138138, NM(2), SITE(94235), t138139, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_64331, NM(520), SITE(94236)), Value(0.25), 1) && less(get(L3_64330, NM(224), SITE(94237)), Value(0.02), 1)) && less(get(here3_64331, NM(1307), SITE(94238)), Value(0.4), 0))) {
for (Walk t138140(get(A3_64326, NM(1121), SITE(94239))); t138140.next();) { Value o_64356 = t138140.now();
{
Value z_64357 = ({ const Value t138141 = A3_64326; ({ const Value t138142[] = {o_64356}; invoke(t138141, NM(1440), SITE(94240), t138142, uint32_t(1)); }); }); double m3_64358 = (num(f3_64335) / num(add(z_64357, dz_64336))); Value x_64359 = ({ const Value t138143[] = {get(o_64356, NM(78), SITE(94241)), z_64357}; call(PX_64332, undefined, t138143, uint32_t(2)); });
if (truthy(({ const bool t138144 = (less(x_64359, Value((num(get(get(K_64325, NM(113), SITE(94242)), NM(7), SITE(94243))) - 40.0)), 0) || less(x_64359, add(get(K_64325, NM(327), SITE(94244)), Value(40.0)), 1)); t138144 ? Value(t138144) : get(o_64356, NM(706), SITE(94245)); }))) {
continue;
}
(void)({ const Value t138145 = out10_64341; ({ const Value t138146[] = {listed({Value((num(z_64357) - 0.02)), Value(function(w10189, "", 0, {K_64325, x_64359, o_64356, Value(m3_64358), PY_64333, world_64334, z_64357, self}, 2))})}; invoke(t138145, NM(2), SITE(94246), t138146, uint32_t(1)); }); });
}
}
}
(void)({ const Value t138147 = out10_64341; ({ Arr* t138148 = array(1); spread(t138148, ({ const Value t138149 = get(self, NM(595), SITE(94247)); ({ const Value t138150[] = {K_64325, A3_64326}; invoke(t138149, NM(1398), SITE(94248), t138150, uint32_t(2)); }); })); const Value t138148r = invoke(t138147, NM(2), SITE(94249), t138148->a, uint32_t(t138148->n)); keep(t138148); t138148r; }); });
if (less(get(get(get(self, NM(924), SITE(94250)), NM(392), SITE(94251)), NM(282), SITE(94252)), Value(3.0), 1)) {
for (Walk t138151(({ const Value t138152 = get(self, NM(1893), SITE(94253)); truthy(t138152) ? t138152 : Value(array()); })); t138151.next();) { Value q2_64360 = t138151.now();
(void)({ const Value t138153 = out10_64341; ({ const Value t138154[] = {listed({Value(33.4), Value(function(w10190, "", 0, {K_64325, q2_64360, self}, 2))})}; invoke(t138153, NM(2), SITE(94254), t138154, uint32_t(1)); }); });
}
}
for (Walk t138155(({ const Value t138156 = get(self, NM(1893), SITE(94255)); truthy(t138156) ? t138156 : Value(array()); })); t138155.next();) { Value q2_64361 = t138155.now();
{
double X_64362 = (num(get(q2_64361, NM(131), SITE(94256))) - 45.0);
if (less(get(get(get(self, NM(924), SITE(94257)), NM(392), SITE(94258)), NM(282), SITE(94259)), Value(3.0), 1)) {
(void)({ const Value t138157 = out10_64341; ({ const Value t138158[] = {listed({Value(26.6), Value(function(w10191, "", 0, {K_64325, Value(X_64362), self}, 2))})}; invoke(t138157, NM(2), SITE(94260), t138158, uint32_t(1)); }); });
}
}
}
return out10_64341;
}
// hub 54382
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value p_64967 = c[0]; Value t139098 = c[1]; if (t139098.undef()) t139098 = Value(object()); Value s2_64968 = t139098; 
if (truthy(get(s2_64968, NM(629), SITE(95001)))) {
{
(void)({ const Value t139099 = p_64967; ({ const Value t139100[] = {Value(0.0), Value(0.0), Value(0.02), TX(7132), Value(0.8)}; invoke(t139099, NM(143), SITE(95002), t139100, uint32_t(5)); }); });
(void)({ const Value t139101 = p_64967; ({ const Value t139102[] = {Value(0.0), Value(0.0), Value(0.008), TX(535), Value(0.0)}; invoke(t139101, NM(143), SITE(95003), t139102, uint32_t(5)); }); });
(void)({ const Value t139103[] = {p_64967, Value(0.105), Value(0.1)}; call(G.caliper_1774, undefined, t139103, uint32_t(3)); });
return undefined;
}
}
Value R5_64969 = ({ const Value t139104 = get(s2_64968, NM(158), SITE(95004)); truthy(t139104) ? t139104 : Value(0.14); });
if (truthy(get(s2_64968, NM(571), SITE(95005)))) {
{
(void)({ const Value t139105 = p_64967; ({ const Value t139106[] = {Value(0.0), Value(0.0), get(s2_64968, NM(571), SITE(95006)), TX(472), Value(0.0)}; invoke(t139105, NM(143), SITE(95007), t139106, uint32_t(5)); }); });
(void)({ const Value t139107 = get(p_64967, NM(7), SITE(95008)); invoke(t139107, NM(35), SITE(95009), nullptr, uint32_t(0)); });
(void)({ const Value t139108 = get(p_64967, NM(7), SITE(95010)); invoke(t139108, NM(180), SITE(95011), nullptr, uint32_t(0)); });
(void)({ const Value t139109 = get(p_64967, NM(7), SITE(95012)); ({ const Value t139110[] = {Value(0.0), Value(0.0), get(s2_64968, NM(571), SITE(95013)), Value(0.0), Value(G.TAU29_1756)}; invoke(t139109, NM(196), SITE(95014), t139110, uint32_t(5)); }); });
(void)({ const Value t139111 = get(p_64967, NM(7), SITE(95015)); invoke(t139111, NM(317), SITE(95016), nullptr, uint32_t(0)); });
(void)({ const Value t139112 = p_64967; ({ const Value t139113[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_64968, NM(571), SITE(95017))) * 1.05))})}), TX(7133), Value(0.045)}; invoke(t139112, NM(285), SITE(95018), t139113, uint32_t(3)); }); });
{ double n3_64970 = 0.0;
for (; (n3_64970 < 5.0); (n3_64970 = (n3_64970 + 1.0))) {
(void)({ const Value t139115 = p_64967; ({ const Value t139116[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_64970 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_64970 * 0.042)))})}), TX(3908), Value(0.017)}; invoke(t139115, NM(204), SITE(95019), t139116, uint32_t(3)); }); });
} }
(void)({ const Value t139117 = p_64967; ({ const Value t139118[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7134), Value(0.035)}; invoke(t139117, NM(285), SITE(95020), t139118, uint32_t(3)); }); });
(void)({ const Value t139119 = get(p_64967, NM(7), SITE(95021)); invoke(t139119, NM(40), SITE(95022), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139120 = p_64967; ({ const Value t139121[] = {Value(0.0), Value(0.0), Value(0.075), TX(1723)}; invoke(t139120, NM(143), SITE(95023), t139121, uint32_t(4)); }); });
if (!equal(get(s2_64968, NM(262), SITE(95024)), Value(0.0))) {
(void)({ const Value t139122 = p_64967; ({ const Value t139123[] = {Value(0.0), ({ const Value t139124 = get(s2_64968, NM(1486), SITE(95025)); truthy(t139124) ? t139124 : Value(0.0); }), Value(function(w10245, "", 1, {s2_64968, R5_64969}, 2))}; invoke(t139122, NM(458), SITE(95026), t139123, uint32_t(3)); }); });
}
(void)({ const Value t139125 = p_64967; ({ const Value t139126[] = {Value(0.0), Value(0.0), Value(0.034), TX(7134)}; invoke(t139125, NM(143), SITE(95027), t139126, uint32_t(4)); }); });
{ double n3_64974 = 0.0;
for (; (n3_64974 < 5.0); (n3_64974 = (n3_64974 + 1.0))) {
(void)({ const Value t139128 = p_64967; ({ const Value t139129[] = {Value((std::cos(((({ double t139130 = n3_64974; (t139130 * G.TAU29_1756); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t139131 = n3_64974; (t139131 * G.TAU29_1756); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7132), Value(0.6)}; invoke(t139128, NM(143), SITE(95028), t139129, uint32_t(5)); }); });
} }
if (!equal(get(s2_64968, NM(703), SITE(95029)), null)) {
{
Value u_64975 = ({ const Value t139132 = get(s2_64968, NM(703), SITE(95030)); truthy(t139132) ? t139132 : Value(0.0); }); Value a2_64976 = ({ const Value t139133[] = {Value(0.0), Value(1.05), u_64975}; call(G.mix6_1758, undefined, t139133, uint32_t(3)); });
(void)({ const Value t139134 = p_64967; ({ const Value t139135[] = {Value(({ double t139136 = (((-std::cos(0.35)) * num(R5_64969)) * 0.78); (t139136 - (num(u_64975) * 0.02)); })), Value(({ double t139137 = ((std::sin(0.35) * num(R5_64969)) * 0.78); (t139137 + (num(u_64975) * 0.17)); })), Value(function(w10247, "", 1, {s2_64968}, 2)), add(Value(0.35), a2_64976)}; invoke(t139134, NM(458), SITE(95031), t139135, uint32_t(4)); }); });
if (less(u_64975, Value(0.5), 1)) {
(void)({ const Value t139138 = p_64967; ({ const Value t139139[] = {listed({listed({Value((((-std::cos(0.35)) * num(R5_64969)) * 0.78)), Value(((num(R5_64969) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t139140 = get(s2_64968, NM(571), SITE(95032)); truthy(t139140) ? t139140 : Value(0.34); })) * 0.96))})}), TX(7132), Value(0.009)}; invoke(t139138, NM(204), SITE(95033), t139139, uint32_t(3)); }); });
}
}
}
return undefined;
}
// plate3 54834
Value w10285(const Call& c) { (void)c;     Value p_65109 = c[0]; Value lines5_65110 = c[1]; Value t139677 = c[2]; if (t139677.undef()) t139677 = Value(object()); Value s2_65111 = t139677; 
Value w_65112 = ({ const Value t139678 = get(s2_65111, NM(4), SITE(95312)); truthy(t139678) ? t139678 : Value(0.74); }); Value h4_65113 = ({ const Value t139679 = get(s2_65111, NM(203), SITE(95313)); truthy(t139679) ? t139679 : Value(0.3); });
(void)({ const Value t139680 = p_65109; ({ const Value t139681[] = {Value(0.0), Value(0.0), w_65112, h4_65113, ({ const Value t139682 = get(s2_65111, NM(160), SITE(95314)); truthy(t139682) ? t139682 : TX(7230); }), ({ const Value t139683 = get(s2_65111, NM(227), SITE(95315)); truthy(t139683) ? t139683 : TX(7231); }), Value(0.015), Value(0.014)}; invoke(t139680, NM(158), SITE(95316), t139681, uint32_t(8)); }); });
for (Walk t139684(listed({Value(0.03), Value((num(w_65112) - 0.03))})); t139684.next();) { Value a2_65114 = t139684.now();
(void)({ const Value t139685 = p_65109; ({ const Value t139686[] = {a2_65114, Value((num(h4_65113) - 0.03)), Value(0.009), TX(7232), Value(0.0)}; invoke(t139685, NM(143), SITE(95317), t139686, uint32_t(5)); }); });
}
(void)({ const Value t139687 = lines5_65110; ({ const Value t139688[] = {Value(function(w10286, "", 1, {p_65109, w_65112}, 2))}; invoke(t139687, NM(21), SITE(95318), t139688, uint32_t(1)); }); });
return undefined;
}
// extras 54997
Value w10320(const Call& c) { (void)c;      
return undefined;
}
// hump 55165
Value w10332(const Call& c) { (void)c;     Value p_65228 = c[0]; Value G17_65229 = c[1]; Value t139992 = c[2]; if (t139992.undef()) t139992 = Value(0.0); Value pitch_65230 = t139992; Value t139993 = c[3]; if (t139993.undef()) t139993 = Value(0.0); Value j_65231 = t139993; Value t139994 = c[4]; if (t139994.undef()) t139994 = Value(object()); Value o_65232 = t139994; 
if (truthy(get(o_65232, NM(305), SITE(95482)))) {
return undefined;
}
const Value t139995 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_65233 = element(t139995, 0.0); Value hy2_65234 = element(t139995, 1.0); double a2_65235 = (((num(({ const Value t139996 = get(o_65232, NM(1318), SITE(95483)); truthy(t139996) ? t139996 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t139997 = p_65228; ({ const Value t139998[] = {Value(0.0), get(G17_65229, NM(158), SITE(95484)), Value(function(w10335, "", 1, {G17_65229, p_65228, hx7_65233, hy2_65234, Value(a2_65235)}, 2)), pitch_65230}; invoke(t139997, NM(458), SITE(95485), t139998, uint32_t(4)); }); });
return undefined;
}
// spiky 58076
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value x_66170 = c[0]; Value y_66171 = c[1]; Value r_66172 = c[2]; Value s2_66173 = c[3]; Value t141847 = c[4]; if (t141847.undef()) t141847 = Value(9.0); Value n3_66174 = t141847; 
Value l_66175 = Value(array());
{ double i_66176 = 0.0;
for (; ({ double t141849 = i_66176; (t141849 < (num(n3_66174) * 2.0)); }); (i_66176 = (i_66176 + 1.0))) {
{
double a2_66177 = ((i_66176 / num(n3_66174)) * M_PI); double q2_66178 = (truthy(double(i32(i_66176) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t141850[] = {s2_66173, Value(i_66176)}; call(G.hash_260, undefined, t141850, uint32_t(2)); })))));
(void)({ const Value t141851 = l_66175; ({ const Value t141852[] = {listed({add(x_66170, Value(((std::cos(a2_66177) * num(r_66172)) * q2_66178))), add(y_66171, Value(((std::sin(a2_66177) * num(r_66172)) * q2_66178)))})}; invoke(t141851, NM(2), SITE(96676), t141852, uint32_t(1)); }); });
}
} }
return l_66175;
}
// function 58121
Value w10522(const Call& c) { (void)c;   const Value l_66216 = c.fn->held_()[0];  Value a2_66217 = c[0]; Value p_66218 = c[1]; Value i_66219 = c[2]; 
Value q2_66220 = element(l_66216, ({ Value t141894 = add(i_66219, Value(1.0)); Jmod(num(t141894), num(lengthOf(l_66216, SITE(96693)))); }));
return Value(({ Value t141897 = add(a2_66217, Value(({ Value t141895 = element(p_66218, 0.0); (num(t141895) * num(element(q2_66220, 1.0))); }))); (num(t141897) - ({ Value t141896 = element(q2_66220, 0.0); (num(t141896) * num(element(p_66218, 1.0))); })); }));
}
// function 58157
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66242 = c[0]; 
return ({ const Value t141945[] = {s2_66242, Value(0.5)}; call(G.branches_1996, undefined, t141945, uint32_t(2)); });
}
// liftstation 63591
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_66774 = c[0]; Value i_66775 = c[1]; Value T5_66776 = c[2]; 
double dir_66777 = (less(({ const Value t143404 = T5_66776; ({ const Value t143405[] = {Value(1.0)}; invoke(t143404, NM(158), SITE(97540), t143405, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_66778 = f139(K_66774, T5_66776, made(SHAPE(1328), {Value(1.0), Value(dir_66777)})); const Value t143406 = K_66774; needObject(t143406); Value c2_66779 = get(t143406, NM(160), SITE(97541)); Value css12_66780 = get(t143406, NM(263), SITE(97542));
Value s0_66781 = ({ Value t143411 = get(i_66775, NM(78), SITE(97543)); add(t143411, Value(({ double t143410 = ({ Value t143409 = get(T5_66776, NM(114), SITE(97544)); (num(t143409) - num(({ const Value t143407 = K_66774; ({ const Value t143408[] = {get(i_66775, NM(78), SITE(97545)), get(i_66775, NM(139), SITE(97546))}; invoke(t143407, NM(323), SITE(97547), t143408, uint32_t(2)); }); }))); }); (t143410 / num(get(T5_66776, NM(265), SITE(97548)))); }))); }); double z1_66782 = Jmax(1200.0, (num(get(i_66775, NM(139), SITE(97549))) * 5.0)); double N8_66784 = 8.0; Value M7_66785 = ({ const Value t143412 = global(NM(175), SITE(97550)); ({ const Value t143413[] = {made(SHAPE(12), {Value((N8_66784 + 1.0))}), Value(function(w10599, "", 2, {Value(N8_66784), i_66775, Value(z1_66782), K_66774, s0_66781, Value(dir_66777)}, 2))}; invoke(t143412, NM(131), SITE(97551), t143413, uint32_t(2)); }); });
double top3_66786 = 1000000000.0;
for (Walk t143414(M7_66785); t143414.next();) { Value q2_66795 = t143414.now();
{
(void)(top3_66786 = ({ double t143415 = top3_66786; Jmin(t143415, num(get(q2_66795, NM(8), SITE(97552)))); }));
(void)({ const double t143416 = top3_66786; set(q2_66795, NM(209), Value(t143416), SITE(97553)); t143416; });
(void)({ const double t143417 = (equal(q2_66795, element(M7_66785, 0.0)) ? 9.8 : 13.0); set(q2_66795, NM(203), Value(t143417), SITE(97554)); t143417; });
(void)({ const double t143418 = (equal(q2_66795, element(M7_66785, 0.0)) ? 1.4 : 2.6); set(q2_66795, NM(4), Value(t143418), SITE(97555)); t143418; });
}
}

{
Value q2_66803 = element(M7_66785, N8_66784); double w_66804 = (9.0 * num(get(q2_66803, NM(265), SITE(97556)))); double h4_66805 = (5.0 * num(get(q2_66803, NM(265), SITE(97557))));
(void)({ const Value t143421 = ({ const Value t143419 = T5_66776; ({ const Value t143420[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t143419, NM(270), SITE(97558), t143420, uint32_t(1)); }); }); set(c2_66779, NM(27), t143421, SITE(97559)); t143421; });
(void)({ const Value t143422 = c2_66779; ({ const Value t143423[] = {Value((num(get(q2_66803, NM(7), SITE(97560))) - w_66804)), Value((num(get(q2_66803, NM(209), SITE(97561))) - h4_66805)), Value((2.0 * w_66804)), Value(h4_66805)}; invoke(t143422, NM(46), SITE(97562), t143423, uint32_t(4)); }); });
(void)({ const Value t143426 = ({ const Value t143424 = T5_66776; ({ const Value t143425[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t143424, NM(270), SITE(97563), t143425, uint32_t(1)); }); }); set(c2_66779, NM(27), t143426, SITE(97564)); t143426; });
(void)({ const Value t143427 = c2_66779; ({ const Value t143428[] = {Value((num(get(q2_66803, NM(7), SITE(97565))) - (w_66804 * 1.1))), Value((num(get(q2_66803, NM(209), SITE(97566))) - (h4_66805 * 1.5))), Value((2.2 * w_66804)), Value((h4_66805 * 0.55))}; invoke(t143427, NM(46), SITE(97567), t143428, uint32_t(4)); }); });
}
{ double e_66806 = (N8_66784 - 1.0);
for (; (e_66806 >= 0.0); (e_66806 = (e_66806 - 1.0))) {
{
Value q2_66807 = element(M7_66785, (e_66806 + 1.0));
if (((e_66806 + 1.0) < N8_66784)) {
{
(void)({ const Value t143430 = f10600(q2_66807, css12_66780, K_66774); set(c2_66779, NM(179), t143430, SITE(97568)); t143430; });
(void)({ const double t143431 = Jmax(0.8, (0.55 * num(get(q2_66807, NM(265), SITE(97569))))); set(c2_66779, NM(183), Value(t143431), SITE(97570)); t143431; });
(void)({ const Value t143432 = c2_66779; invoke(t143432, NM(180), SITE(97571), nullptr, uint32_t(0)); });
(void)({ const Value t143433 = c2_66779; ({ const Value t143434[] = {get(q2_66807, NM(7), SITE(97572)), get(q2_66807, NM(209), SITE(97573))}; invoke(t143433, NM(187), SITE(97574), t143434, uint32_t(2)); }); });
(void)({ const Value t143435 = c2_66779; ({ const Value t143436[] = {get(q2_66807, NM(7), SITE(97575)), Value(({ Value t143438 = get(q2_66807, NM(8), SITE(97576)); (num(t143438) - ({ Value t143437 = get(q2_66807, NM(203), SITE(97577)); (num(t143437) * num(get(q2_66807, NM(265), SITE(97578)))); })); }))}; invoke(t143435, NM(186), SITE(97579), t143436, uint32_t(2)); }); });
(void)({ const Value t143439 = c2_66779; ({ const Value t143440[] = {Value(({ Value t143442 = get(q2_66807, NM(7), SITE(97580)); (num(t143442) - ({ Value t143441 = get(q2_66807, NM(4), SITE(97581)); (num(t143441) * num(get(q2_66807, NM(265), SITE(97582)))); })); })), Value(({ Value t143444 = get(q2_66807, NM(8), SITE(97583)); (num(t143444) - ({ Value t143443 = get(q2_66807, NM(203), SITE(97584)); (num(t143443) * num(get(q2_66807, NM(265), SITE(97585)))); })); }))}; invoke(t143439, NM(187), SITE(97586), t143440, uint32_t(2)); }); });
(void)({ const Value t143445 = c2_66779; ({ const Value t143446[] = {({ Value t143448 = get(q2_66807, NM(7), SITE(97587)); add(t143448, Value(({ Value t143447 = get(q2_66807, NM(4), SITE(97588)); (num(t143447) * num(get(q2_66807, NM(265), SITE(97589)))); }))); }), Value(({ Value t143450 = get(q2_66807, NM(8), SITE(97590)); (num(t143450) - ({ Value t143449 = get(q2_66807, NM(203), SITE(97591)); (num(t143449) * num(get(q2_66807, NM(265), SITE(97592)))); })); }))}; invoke(t143445, NM(186), SITE(97593), t143446, uint32_t(2)); }); });
(void)({ const Value t143451 = c2_66779; invoke(t143451, NM(184), SITE(97594), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143452 = f10600(element(M7_66785, e_66806), css12_66780, K_66774); set(c2_66779, NM(179), t143452, SITE(97595)); t143452; });
(void)({ const double t143453 = Jmax(0.6, (0.1 * num(get(element(M7_66785, e_66806), NM(265), SITE(97596))))); set(c2_66779, NM(183), Value(t143453), SITE(97597)); t143453; });
(void)({ const Value t143454 = c2_66779; invoke(t143454, NM(180), SITE(97598), nullptr, uint32_t(0)); });
for (Walk t143455(listed({Value((-1.0)), Value(1.0)})); t143455.next();) { Value o_66808 = t143455.now();
{ double g_66809 = 0.0;
for (; (g_66809 <= 8.0); (g_66809 = (g_66809 + 1.0))) {
(void)({ const Value t143457 = c2_66779; const Value t143458 = element(t143457, (truthy(g_66809) ? TX(116) : TX(117))); ({ Arr* t143459 = array(1); spread(t143459, ({ double t143460 = e_66806; f10601(t143460, (g_66809 / 8.0), o_66808, M7_66785); })); const Value t143459r = call(t143458, t143457, t143459->a, uint32_t(t143459->n)); keep(t143459); t143459r; }); });
} }
}
(void)({ const Value t143461 = c2_66779; invoke(t143461, NM(184), SITE(97599), nullptr, uint32_t(0)); });
if ((less(get(K_66774, NM(133), SITE(97600)), Value(8.0), 1) && less(get(K_66774, NM(133), SITE(97601)), Value(22.0), 0))) {
for (Walk t143462(listed({Value((-1.0)), Value(1.0)})); t143462.next();) { Value o_66810 = t143462.now();
{ double j_66811 = 1.0;
for (; (j_66811 >= 0.0); (j_66811 = (j_66811 - 1.0))) {
{
double v_66812 = Jmod((Jmod(({ double t143464 = ((num(o_66810) * num(get(K_66774, NM(154), SITE(97602)))) / 14.0); (t143464 + (j_66811 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t143465 = listOf(f10601(e_66806, v_66812, o_66810, M7_66785)); Value x_66813 = element(t143465, 0.0); Value y_66814 = element(t143465, 1.0); Value m3_66815 = ({ const Value t143466[] = {get(element(M7_66785, e_66806), NM(265), SITE(97603)), get(element(M7_66785, (e_66806 + 1.0)), NM(265), SITE(97604)), Value(v_66812)}; call(G.mix3_257, undefined, t143466, uint32_t(3)); });
if (less(m3_66815, Value(0.12), 0)) {
continue;
}
(void)({ const Value t143467 = get(P15_66778, NM(269), SITE(97605)); set(c2_66779, NM(179), t143467, SITE(97606)); t143467; });
(void)({ const double t143468 = Jmax(0.6, (0.1 * num(m3_66815))); set(c2_66779, NM(183), Value(t143468), SITE(97607)); t143468; });
(void)({ const Value t143469 = c2_66779; invoke(t143469, NM(180), SITE(97608), nullptr, uint32_t(0)); });
(void)({ const Value t143470 = c2_66779; ({ const Value t143471[] = {x_66813, y_66814}; invoke(t143470, NM(187), SITE(97609), t143471, uint32_t(2)); }); });
(void)({ const Value t143472 = c2_66779; ({ const Value t143473[] = {x_66813, add(y_66814, Value((1.5 * num(m3_66815))))}; invoke(t143472, NM(186), SITE(97610), t143473, uint32_t(2)); }); });
(void)({ const Value t143474 = c2_66779; invoke(t143474, NM(184), SITE(97611), nullptr, uint32_t(0)); });
(void)({ const Value t143477 = ({ const Value t143475 = T5_66776; ({ const Value t143476[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t143475, NM(270), SITE(97612), t143476, uint32_t(1)); }); }); set(c2_66779, NM(27), t143477, SITE(97613)); t143477; });
(void)({ const Value t143478 = c2_66779; ({ const Value t143479[] = {Value((num(x_66813) - (1.1 * num(m3_66815)))), add(y_66814, Value((1.5 * num(m3_66815)))), Value((2.2 * num(m3_66815))), Value((2.3 * num(m3_66815)))}; invoke(t143478, NM(46), SITE(97614), t143479, uint32_t(4)); }); });
(void)({ const Value t143487 = ({ const Value t143480[] = {({ const Value t143481 = K_66774; ({ const Value t143482[] = {({ const Value t143483 = get(K_66774, NM(192), SITE(97615)); ({ const Value t143484[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t143483, NM(297), SITE(97616), t143484, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t143485 = get(K_66774, NM(192), SITE(97617)); ({ const Value t143486[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t143485, NM(132), SITE(97618), t143486, uint32_t(4)); }); }))))}; invoke(t143481, NM(264), SITE(97619), t143482, uint32_t(3)); }); })}; call(css12_66780, undefined, t143480, uint32_t(1)); }); set(c2_66779, NM(27), t143487, SITE(97620)); t143487; });
(void)({ const Value t143488 = c2_66779; ({ const Value t143489[] = {Value((num(x_66813) - (0.9 * num(m3_66815)))), add(y_66814, Value((1.8 * num(m3_66815)))), Value((1.8 * num(m3_66815))), Value((0.9 * num(m3_66815)))}; invoke(t143488, NM(46), SITE(97621), t143489, uint32_t(4)); }); });
if (less(m3_66815, Value(1.2), 1)) {
{
(void)({ const Value t143490 = get(T5_66776, NM(49), SITE(97622)); set(c2_66779, NM(179), t143490, SITE(97623)); t143490; });
(void)({ const double t143491 = 0.7; set(c2_66779, NM(183), Value(t143491), SITE(97624)); t143491; });
(void)({ const Value t143492 = c2_66779; ({ const Value t143493[] = {Value((num(x_66813) - (1.1 * num(m3_66815)))), add(y_66814, Value((1.5 * num(m3_66815)))), Value((2.2 * num(m3_66815))), Value((2.3 * num(m3_66815)))}; invoke(t143492, NM(389), SITE(97625), t143493, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t143494 = P15_66778; ({ const Value t143495[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t143494, NM(275), SITE(97626), t143495, uint32_t(2)); }); });
(void)({ const Value t143496 = P15_66778; ({ const Value t143497[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t143498 = K_66774; ({ const Value t143499[] = {({ const Value t143500 = K_66774; ({ const Value t143501[] = {({ const Value t143502 = get(K_66774, NM(192), SITE(97627)); ({ const Value t143503[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t143502, NM(297), SITE(97628), t143503, uint32_t(1)); }); }), G.WARM4_460, Value((0.5 * num(({ const Value t143504 = get(K_66774, NM(192), SITE(97629)); ({ const Value t143505[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t143504, NM(132), SITE(97630), t143505, uint32_t(4)); }); }))))}; invoke(t143500, NM(264), SITE(97631), t143501, uint32_t(3)); }); })}; invoke(t143498, NM(263), SITE(97632), t143499, uint32_t(1)); }); })}; invoke(t143496, NM(275), SITE(97633), t143497, uint32_t(2)); }); });
(void)({ const Value t143506 = P15_66778; ({ const Value t143507[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_66775, NM(137), SITE(97634)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143506, NM(284), SITE(97635), t143507, uint32_t(10)); }); });
(void)({ const Value t143508 = P15_66778; ({ const Value t143509[] = {TX(7388), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t143508, NM(39), SITE(97636), t143509, uint32_t(5)); }); });
return undefined;
}
// coaster 64025
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_67033 = c[0]; Value i_67034 = c[1]; 
const Value t144124 = K_67033; needObject(t144124); Value c2_67035 = get(t144124, NM(160), SITE(98033)); double d_67036 = (truthy(double(i32(num(get(i_67034, NM(137), SITE(98034)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_67037 = 90.0;
if ((({ Value t144125 = element(f10652(0.0, K_67033, i_67034, d_67036), 0.0); less(t144125, Value((num(get(get(K_67033, NM(113), SITE(98035)), NM(7), SITE(98036))) - 260.0)), 0); }) || ({ Value t144126 = element(f10652(0.0, K_67033, i_67034, d_67036), 0.0); less(t144126, add(get(K_67033, NM(327), SITE(98037)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_67042 = ({ const Value t144127[] = {K_67033, Value(160.0)}; call(G.matAt2_2056, undefined, t144127, uint32_t(2)); });
(void)({ const Value t144128 = c2_67035; invoke(t144128, NM(180), SITE(98038), nullptr, uint32_t(0)); });
{ double e_67047 = 0.0;
for (; (e_67047 <= n3_67037); (void)(e_67047 = (e_67047 + 3.0))) {
{
double u_67048 = (e_67047 / n3_67037); const Value t144130 = listOf(f10652(u_67048, K_67033, i_67034, d_67036)); Value x_67049 = element(t144130, 0.0); Value y_67050 = element(t144130, 1.0);
(void)({ const Value t144131 = c2_67035; ({ const Value t144132[] = {x_67049, y_67050}; invoke(t144131, NM(187), SITE(98039), t144132, uint32_t(2)); }); });
(void)({ const Value t144133 = c2_67035; ({ const Value t144134[] = {x_67049, ({ const Value t144135 = K_67033; ({ const Value t144136[] = {({ const Value t144137 = get(K_67033, NM(79), SITE(98040)); ({ const Value t144138[] = {f10650(u_67048, i_67034, d_67036), Value(f10649(u_67048))}; invoke(t144137, NM(54), SITE(98041), t144138, uint32_t(2)); }); }), Value(f10649(u_67048))}; invoke(t144135, NM(324), SITE(98042), t144136, uint32_t(2)); }); })}; invoke(t144133, NM(186), SITE(98043), t144134, uint32_t(2)); }); });
}
} }
(void)({ const Value t144140 = ({ const Value t144139[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_67042, undefined, t144139, uint32_t(1)); }); set(c2_67035, NM(179), t144140, SITE(98044)); t144140; });
(void)({ const double t144141 = 0.8; set(c2_67035, NM(183), Value(t144141), SITE(98045)); t144141; });
(void)({ const Value t144142 = c2_67035; invoke(t144142, NM(184), SITE(98046), nullptr, uint32_t(0)); });
for (Walk t144143(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t144143.next();) { const Value t144144 = listOf(t144143.now()); Value o_67051 = element(t144144, 0.0); Value w_67052 = element(t144144, 1.0); Value q2_67053 = element(t144144, 2.0);
{
(void)({ const Value t144145 = c2_67035; invoke(t144145, NM(180), SITE(98047), nullptr, uint32_t(0)); });
{ double e_67054 = 0.0;
for (; (e_67054 <= n3_67037); (e_67054 = (e_67054 + 1.0))) {
{
const Value t144147 = listOf(f10652((e_67054 / n3_67037), K_67033, i_67034, d_67036)); Value x_67055 = element(t144147, 0.0); Value y_67056 = element(t144147, 1.0);
(void)({ const Value t144148 = c2_67035; const Value t144149 = element(t144148, (truthy(e_67054) ? TX(116) : TX(117))); ({ const Value t144150[] = {x_67055, add(y_67056, o_67051)}; call(t144149, t144148, t144150, uint32_t(2)); }); });
}
} }
(void)({ const Value t144152 = ({ const Value t144151[] = {q2_67053}; call(mat5_67042, undefined, t144151, uint32_t(1)); }); set(c2_67035, NM(179), t144152, SITE(98048)); t144152; });
(void)({ const Value t144153 = w_67052; set(c2_67035, NM(183), t144153, SITE(98049)); t144153; });
(void)({ const Value t144154 = c2_67035; invoke(t144154, NM(184), SITE(98050), nullptr, uint32_t(0)); });
}
}
{
const Value t144161 = listOf(listed({({ const Value t144155 = K_67033; ({ const Value t144156[] = {f10650(0.0, i_67034, d_67036), Value(f10649(0.0))}; invoke(t144155, NM(323), SITE(98051), t144156, uint32_t(2)); }); }), ({ const Value t144157 = K_67033; ({ const Value t144158[] = {({ const Value t144159 = get(K_67033, NM(79), SITE(98052)); ({ const Value t144160[] = {f10650(0.0, i_67034, d_67036), Value(f10649(0.0))}; invoke(t144159, NM(54), SITE(98053), t144160, uint32_t(2)); }); }), Value(f10649(0.0))}; invoke(t144157, NM(324), SITE(98054), t144158, uint32_t(2)); }); })})); Value x_67057 = element(t144161, 0.0); Value y_67058 = element(t144161, 1.0); double m3_67059 = ({ Value t144163 = get(K_67033, NM(202), SITE(98055)); (num(t144163) / num(({ double t144162 = f10649(0.0); add(Value(t144162), get(K_67033, NM(314), SITE(98056))); }))); });
(void)({ Value t144165 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10653(t144165, ({ const Value t144164[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_67042, undefined, t144164, uint32_t(1)); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144168 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10653(t144168, (less(get(K_67033, NM(358), SITE(98057)), Value(0.3), 1) ? ({ const Value t144166[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_67042, undefined, t144166, uint32_t(1)); }) : ({ const Value t144167[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_67042, undefined, t144167, uint32_t(1)); })), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144170 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10653(t144170, ({ const Value t144169[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_67042, undefined, t144169, uint32_t(1)); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
(void)({ Value t144179 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10653(t144179, ({ const Value t144171 = K_67033; ({ const Value t144172[] = {({ const Value t144173 = K_67033; ({ const Value t144174[] = {({ const Value t144175 = get(K_67033, NM(192), SITE(98058)); ({ const Value t144176[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t144175, NM(297), SITE(98059), t144176, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t144177 = get(K_67033, NM(192), SITE(98060)); ({ const Value t144178[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t144177, NM(132), SITE(98061), t144178, uint32_t(4)); }); }))))}; invoke(t144173, NM(264), SITE(98062), t144174, uint32_t(3)); }); })}; invoke(t144171, NM(263), SITE(98063), t144172, uint32_t(1)); }); }), c2_67035, x_67057, d_67036, m3_67059, y_67058, K_67033); });
}
if (((less(get(K_67033, NM(133), SITE(98064)), Value(9.0), 1) && less(get(K_67033, NM(133), SITE(98065)), Value(18.5), 0)) && less(get(get(K_67033, NM(151), SITE(98066)), NM(134), SITE(98067)), Value(0.4), 0))) {
{ double e_67066 = 0.0;
for (; (e_67066 < 4.0); (e_67066 = (e_67066 + 1.0))) {
{
double u_67067 = (1.0 - Jmod(({ double t144182 = ({ double t144181 = (num(get(K_67033, NM(154), SITE(98068))) / 34.0); (t144181 + (e_67066 / 4.0)); }); (t144182 + (num(get(i_67034, NM(137), SITE(98069))) * 0.1)); }), 1.0)); const Value t144183 = listOf(f10652(u_67067, K_67033, i_67034, d_67036)); Value x_67068 = element(t144183, 0.0); Value y_67069 = element(t144183, 1.0); double m3_67070 = ({ Value t144185 = get(K_67033, NM(202), SITE(98070)); (num(t144185) / num(({ double t144184 = f10649(u_67067); add(Value(t144184), get(K_67033, NM(314), SITE(98071))); }))); });
(void)({ const Value t144187 = ({ const Value t144186[] = {G.RED9_2052}; call(mat5_67042, undefined, t144186, uint32_t(1)); }); set(c2_67035, NM(27), t144187, SITE(98072)); t144187; });
(void)({ const Value t144188 = c2_67035; ({ const Value t144189[] = {Value((num(x_67068) - (0.8 * m3_67070))), Value((num(y_67069) - (0.45 * m3_67070))), Value((1.6 * m3_67070)), Value((0.5 * m3_67070))}; invoke(t144188, NM(46), SITE(98073), t144189, uint32_t(4)); }); });
for (Walk t144190(listed({Value((-0.35)), Value(0.3)})); t144190.next();) { Value a2_67071 = t144190.now();
{
(void)({ const Value t144194 = ({ const Value t144191[] = {({ Value t144193 = G.SUITS__2070; element(t144193, Jmod(({ double t144192 = (e_67066 * 2.0); (t144192 + double(less(a2_67071, Value(0.0), 1))); }), 6.0)); })}; call(mat5_67042, undefined, t144191, uint32_t(1)); }); set(c2_67035, NM(27), t144194, SITE(98074)); t144194; });
(void)({ const Value t144195 = c2_67035; ({ const Value t144196[] = {Value((num(add(x_67068, Value((num(a2_67071) * m3_67070)))) - (0.2 * m3_67070))), Value((num(y_67069) - (1.2 * m3_67070))), Value((0.42 * m3_67070)), Value((0.8 * m3_67070))}; invoke(t144195, NM(46), SITE(98075), t144196, uint32_t(4)); }); });
(void)({ const Value t144197 = c2_67035; invoke(t144197, NM(180), SITE(98076), nullptr, uint32_t(0)); });
(void)({ const Value t144198 = c2_67035; ({ const Value t144199[] = {add(x_67068, Value((num(a2_67071) * m3_67070))), Value((num(y_67069) - (1.4 * m3_67070))), Value((0.2 * m3_67070)), Value(0.0), Value(G.TAU7_458)}; invoke(t144198, NM(196), SITE(98077), t144199, uint32_t(5)); }); });
(void)({ const Value t144201 = ({ const Value t144200[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_67042, undefined, t144200, uint32_t(1)); }); set(c2_67035, NM(27), t144201, SITE(98078)); t144201; });
(void)({ const Value t144202 = c2_67035; invoke(t144202, NM(182), SITE(98079), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// squares2 64110
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_67088 = c[0]; 
for (Walk t144281(get(K_67088, NM(218), SITE(98133))); t144281.next();) { Value i_67089 = t144281.now();
if ((equal(get(i_67089, NM(57), SITE(98134)), TX(204)) && equal(get(i_67089, NM(116), SITE(98135)), TX(7394)))) {
{
Value x_67090 = ({ const Value t144282 = K_67088; ({ const Value t144283[] = {get(i_67089, NM(78), SITE(98136)), Value(66.0)}; invoke(t144282, NM(323), SITE(98137), t144283, uint32_t(2)); }); });
if ((less(x_67090, Value((num(get(get(K_67088, NM(113), SITE(98138)), NM(7), SITE(98139))) - 260.0)), 1) && less(x_67090, add(get(K_67088, NM(327), SITE(98140)), Value(260.0)), 0))) {
(void)({ const Value t144284[] = {K_67088, i_67089}; call(G.foot3_2074, undefined, t144284, uint32_t(2)); });
}
}
}
}
return undefined;
}
// snowcat 65268
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value K_67687 = c[0]; Value q2_67688 = c[1]; Value T5_67689 = c[2]; 
if (!truthy(({ const Value t145421[] = {K_67687}; call(G.snowy3_2131, undefined, t145421, uint32_t(1)); }))) {
return undefined;
}
Value g_67690 = (less(get(get(K_67687, NM(192), SITE(98854)), NM(378), SITE(98855)), Value((-1.0)), 0) ? ({ const Value t145422[] = {K_67687, Value(50.0), Value(2.4), Value((num(({ const Value t145423 = T5_67689; ({ const Value t145424[] = {Value(1.0)}; invoke(t145423, NM(158), SITE(98853), t145424, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145422, uint32_t(4)); }) : made(SHAPE(1674), {Value(0.0), Value(1.0)})); const Value t145428 = listOf(({ const Value t145425 = T5_67689; ({ const Value t145426[] = {({ Value t145427 = get(q2_67688, NM(78), SITE(98856)); add(t145427, get(g_67690, NM(7), SITE(98857))); })}; invoke(t145425, NM(54), SITE(98858), t145426, uint32_t(1)); }); })); Value x_67691 = element(t145428, 0.0); Value y_67692 = element(t145428, 1.0); Value P15_67693 = ({ Value t145430 = ({ Obj* t145429 = object(3); copyInto(t145429, T5_67689); t145429->put(NM(7), x_67691); t145429->put(NM(8), y_67692); Value{t145429}; }); f139(K_67687, t145430, made(SHAPE(231), {get(g_67690, NM(145), SITE(98859))})); });
(void)({ const Value t145431 = P15_67693; ({ const Value t145432[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t145431, NM(275), SITE(98860), t145432, uint32_t(2)); }); });
(void)({ const Value t145433 = P15_67693; ({ const Value t145434[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t145433, NM(113), SITE(98861), t145434, uint32_t(5)); }); });
(void)({ const Value t145435 = P15_67693; ({ const Value t145436[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t145437 = K_67687; ({ const Value t145438[] = {({ const Value t145439 = K_67687; ({ const Value t145440[] = {({ const Value t145441 = get(K_67687, NM(192), SITE(98862)); ({ const Value t145442[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t145441, NM(297), SITE(98863), t145442, uint32_t(1)); }); }), G.WARM4_460, Value((0.4 * num(get(get(K_67687, NM(192), SITE(98864)), NM(224), SITE(98865)))))}; invoke(t145439, NM(264), SITE(98866), t145440, uint32_t(3)); }); })}; invoke(t145437, NM(263), SITE(98867), t145438, uint32_t(1)); }); })}; invoke(t145435, NM(275), SITE(98868), t145436, uint32_t(2)); }); });
(void)({ const Value t145443 = P15_67693; ({ const Value t145444[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_67693, NM(265), SITE(98869))))))}; invoke(t145443, NM(276), SITE(98870), t145444, uint32_t(3)); }); });
(void)({ const Value t145445 = P15_67693; ({ const Value t145446[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t145445, NM(275), SITE(98871), t145446, uint32_t(2)); }); });
(void)({ const Value t145447 = P15_67693; ({ const Value t145448[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t145447, NM(113), SITE(98872), t145448, uint32_t(5)); }); });
(void)({ const Value t145449 = P15_67693; ({ const Value t145450[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t145449, NM(287), SITE(98873), t145450, uint32_t(6)); }); });
(void)({ const Value t145451 = P15_67693; ({ const Value t145452[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t145451, NM(289), SITE(98874), t145452, uint32_t(6)); }); });
return undefined;
}
// shown 66339
Value w10884(const Call& c) { (void)c;     Value K_68016 = c[0]; Value a2_68017 = c[1]; Value draw4_68018 = c[2]; 
if (less(a2_68017, Value(0.015), 0)) {
return undefined;
}
Value was_68019 = get(get(K_68016, NM(160), SITE(99158)), NM(30), SITE(99159));
(void)({ Value t146019 = get(K_68016, NM(160), SITE(99160)); ({ const double t146018 = (num(was_68019) * num(a2_68017)); set(t146019, NM(30), Value(t146018), SITE(99161)); t146018; }); });
(void)call(draw4_68018, undefined, nullptr, uint32_t(0));
(void)({ const Value t146020 = was_68019; set(get(K_68016, NM(160), SITE(99162)), NM(30), t146020, SITE(99163)); t146020; });
return undefined;
}
// function 66394
Value w10890(const Call& c) { (void)c;     Value b_68060 = c[0]; 
return listed({listed({Value((-9.7)), b_68060}), listed({Value(9.7), b_68060})});
}
// function 68779
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value e_69052 = c[0]; 
return ({ const Value t148842 = ({ const Value t148841[] = {e_69052}; call(G.dry_2278, undefined, t148841, uint32_t(1)); }); !truthy(t148842) ? t148842 : Value(less(get(get(e_69052, NM(151), SITE(100961)), NM(135), SITE(100962)), Value(17.0), 1)); });
}
// function 69724
Value w11165(const Call& c) { (void)c;     Value a2_69420 = c[0]; Value b_69421 = c[1]; 
return Value(({ Value t149605 = element(b_69421, 1.0); (num(t149605) - num(element(a2_69420, 1.0))); }));
}
// yoga 71139
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_70310 = c[0]; Value q2_70311 = c[1]; Value T5_70312 = c[2]; 
if ((less(get(get(K_70310, NM(151), SITE(102907)), NM(134), SITE(102908)), Value(0.1), 1) || !truthy(({ const Value t152063[] = {K_70310}; call(G.day7_2342, undefined, t152063, uint32_t(1)); })))) {
return undefined;
}
Value P15_70313 = f139(K_70310, T5_70312, undefined);
{ double e_70314 = 0.0;
for (; (e_70314 < 3.0); (e_70314 = (e_70314 + 1.0))) {
{
(void)({ const Value t152065 = P15_70313; ({ const Value t152066[] = {Value(((-3.6) + (e_70314 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t152067 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t152067, e_70314); }), Value(false)}; invoke(t152065, NM(113), SITE(102909), t152066, uint32_t(6)); }); });
(void)({ const Value t152068[] = {K_70310, q2_70311, Value(((-2.7) + (e_70314 * 2.6))), made(SHAPE(4), {({ Value t152070 = listed({TX(1367), TX(572), TX(7943)}); element(t152070, Jmod(({ double t152069 = e_70314; (t152069 + std::fabs(num(get(q2_70311, NM(141), SITE(102910))))); }), 3.0)); }), Value(1.0)}), Value(e_70314)}; call(G.doer_2345, undefined, t152068, uint32_t(5)); });
}
} }
return undefined;
}
// balloons 71252
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_70378 = c[0]; Value q2_70379 = c[1]; Value T5_70380 = c[2]; 
Value h0_70381 = get(K_70378, NM(133), SITE(102989)); double calm2_70382 = ({ double t152206 = ({ Value t152202 = ({ const Value t152200[] = {h0_70381, Value(5.0), Value(5.6)}; call(G.ease_259, undefined, t152200, uint32_t(3)); }); (num(t152202) * (1.0 - num(({ const Value t152201[] = {h0_70381, Value(10.0), Value(11.0)}; call(G.ease_259, undefined, t152201, uint32_t(3)); })))); }); (t152206 + ({ Value t152205 = ({ const Value t152203[] = {h0_70381, Value(16.4), Value(17.2)}; call(G.ease_259, undefined, t152203, uint32_t(3)); }); (num(t152205) * (1.0 - num(({ const Value t152204[] = {h0_70381, Value(20.0), Value(20.8)}; call(G.ease_259, undefined, t152204, uint32_t(3)); })))); })); });
if ((calm2_70382 < 0.03)) {
return undefined;
}
(void)({ const Value t152207 = get(K_70378, NM(160), SITE(102990)); const Value t152209 = get(t152207, NM(30), SITE(102991)); const double t152210 = (num(t152209) * calm2_70382); set(t152207, NM(30), Value(t152210), SITE(102992)); t152210; });
Value P15_70383 = f139(K_70378, T5_70380, undefined); Value t_70384 = get(K_70378, NM(154), SITE(102993));
{ Box* e_70385 = box(Value(0.0));
for (bool t152211 = false;; t152211 = true) { if (t152211) { e_70385 = box(e_70385->v); (e_70385->v = Value((num(e_70385->v) + 1.0)));
 } if (!less(e_70385->v, Value(6.0), 0)) break;
{
double a2_70387 = ({ double t152213 = ((-110.0) + (220.0 * num(f11325(1.0, q2_70379, e_70385)))); (t152213 + (9.0 * std::sin(num(({ double t152212 = (num(t_70384) * 0.03); add(Value(t152212), e_70385->v); }))))); }); double b_70388 = ({ double t152215 = (22.0 + (70.0 * num(f11325(2.0, q2_70379, e_70385)))); (t152215 + (3.0 * std::sin(({ double t152214 = (num(t_70384) * 0.08); (t152214 + (num(e_70385->v) * 2.0)); })))); }); double r_70389 = (7.6 + (2.0 * num(f11325(3.0, q2_70379, e_70385)))); Value c1_70390 = ({ Value t152216 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t152216, e_70385->v); }); Value c2_70391 = ({ Value t152217 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t152217, Jmod(num(e_70385->v), 3.0)); });
Value L3_70392 = Value(array());
{ double k_70395 = 0.0;
for (; (k_70395 <= 14.0); (k_70395 = (k_70395 + 1.0))) {
{
double u_70396 = ((-0.62) + (((M_PI + 1.24) * k_70395) / 14.0));
(void)({ const Value t152219 = L3_70392; ({ const Value t152220[] = {listed({Value((a2_70387 + (r_70389 * std::cos(u_70396)))), Value((b_70388 + ((r_70389 * 1.04) * std::sin(u_70396))))})}; invoke(t152219, NM(2), SITE(102994), t152220, uint32_t(1)); }); });
}
} }
(void)({ const Value t152221 = L3_70392; ({ const Value t152222[] = {listed({Value((a2_70387 - (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))}), listed({Value((a2_70387 + (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))})}; invoke(t152221, NM(2), SITE(102995), t152222, uint32_t(2)); }); });
(void)({ const Value t152223 = P15_70383; ({ const Value t152224[] = {L3_70392, c1_70390}; invoke(t152223, NM(275), SITE(102996), t152224, uint32_t(2)); }); });
(void)({ const Value t152225 = P15_70383; ({ const Value t152226[] = {listed({listed({Value((a2_70387 - (r_70389 * 0.36))), Value((b_70388 + (r_70389 * 0.96)))}), listed({Value((a2_70387 + (r_70389 * 0.36))), Value((b_70388 + (r_70389 * 0.96)))}), listed({Value((a2_70387 + (r_70389 * 0.44))), Value(b_70388)}), listed({Value((a2_70387 + (r_70389 * 0.08))), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - (r_70389 * 0.08))), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - (r_70389 * 0.44))), Value(b_70388)})}), c2_70391, Value(false)}; invoke(t152225, NM(275), SITE(102997), t152226, uint32_t(3)); }); });
(void)({ const Value t152227 = P15_70383; ({ const Value t152228[] = {listed({listed({Value((a2_70387 + (r_70389 * 0.4))), Value((b_70388 + (r_70389 * 0.9)))}), listed({Value((a2_70387 + r_70389)), Value(b_70388)}), listed({Value((a2_70387 + (r_70389 * 0.7))), Value((b_70388 - (r_70389 * 0.6)))}), listed({Value((a2_70387 + (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))}), listed({Value((a2_70387 + (r_70389 * 0.7))), Value(b_70388)})}), Value(0.16)}; invoke(t152227, NM(280), SITE(102998), t152228, uint32_t(2)); }); });
(void)({ const Value t152229 = P15_70383; ({ const Value t152230[] = {listed({listed({listed({Value((a2_70387 - 0.8)), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - 0.6)), Value((b_70388 - (r_70389 * 1.7)))})}), listed({listed({Value((a2_70387 + 0.8)), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 + 0.6)), Value((b_70388 - (r_70389 * 1.7)))})})}), get(P15_70383, NM(269), SITE(102999)), Value(0.7)}; invoke(t152229, NM(276), SITE(103000), t152230, uint32_t(3)); }); });
(void)({ const Value t152231 = P15_70383; ({ const Value t152232[] = {Value((a2_70387 - 0.8)), Value(((b_70388 - (r_70389 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t152231, NM(113), SITE(103001), t152232, uint32_t(5)); }); });
double on13_70393 = (Jmax(0.0, (std::sin(({ double t152233 = (num(t_70384) * 0.5); (t152233 + (num(e_70385->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_70393 > 0.02)) {
(void)({ const Value t152234 = P15_70383; ({ const Value t152235[] = {Value(a2_70387), Value((b_70388 - (r_70389 * 1.1))), Value((r_70389 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_70393) * (0.4 + (0.6 * num(get(get(K_70378, NM(192), SITE(103002)), NM(224), SITE(103003)))))))}; invoke(t152234, NM(289), SITE(103004), t152235, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// boatramp 71489
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value q2_70520 = c[1]; Value T5_70521 = c[2]; 
if (!truthy(({ const Value t152562[] = {K_70519, q2_70520}; call(G.byWater_2338, undefined, t152562, uint32_t(2)); }))) {
return undefined;
}
Value P15_70522 = f139(K_70519, T5_70521, undefined);
(void)({ const Value t152563[] = {K_70519, q2_70520, Value((-4.6)), TX(1614), Value(5.4), ({ Value t152564 = G.PAINT2_2347; element(t152564, Jmod(std::fabs(num(get(q2_70520, NM(141), SITE(103208)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t152563, uint32_t(7)); });
(void)({ const Value t152565 = P15_70522; ({ const Value t152566[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_70522, NM(269), SITE(103209)), Value(1.4)}; invoke(t152565, NM(276), SITE(103210), t152566, uint32_t(3)); }); });
(void)({ const Value t152567 = P15_70522; ({ const Value t152568[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152567, NM(262), SITE(103211), t152568, uint32_t(4)); }); });
(void)({ const Value t152569 = P15_70522; ({ const Value t152570[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152569, NM(262), SITE(103212), t152570, uint32_t(4)); }); });
(void)({ const Value t152571 = P15_70522; ({ const Value t152572[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152571, NM(275), SITE(103213), t152572, uint32_t(2)); }); });
(void)({ const Value t152573 = P15_70522; ({ const Value t152574[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t152575 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t152575, double(i32(num(get(q2_70520, NM(141), SITE(103214)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_70521, NM(265), SITE(103215))))))}; invoke(t152573, NM(276), SITE(103216), t152574, uint32_t(3)); }); });
(void)({ const Value t152576 = P15_70522; ({ const Value t152577[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152576, NM(275), SITE(103217), t152577, uint32_t(2)); }); });
(void)({ const Value t152578 = P15_70522; ({ const Value t152579[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t152578, NM(113), SITE(103218), t152579, uint32_t(5)); }); });
(void)({ const Value t152580[] = {K_70519, q2_70520, Value(7.2), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}; call(G.one4_2343, undefined, t152580, uint32_t(4)); });
(void)({ const Value t152581[] = {K_70519, q2_70520, Value((-8.0)), made(SHAPE(1707), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152581, uint32_t(5)); });
return undefined;
}
// guardpost 71739
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value K_70663 = c[0]; Value q2_70664 = c[1]; Value T5_70665 = c[2]; 
Value P15_70666 = f139(K_70663, T5_70665, undefined);
(void)({ const Value t152922 = P15_70666; ({ const Value t152923[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t152922, NM(113), SITE(103417), t152923, uint32_t(5)); }); });
(void)({ const Value t152924 = P15_70666; ({ const Value t152925[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t152924, NM(113), SITE(103418), t152925, uint32_t(5)); }); });
(void)({ const Value t152926 = P15_70666; ({ const Value t152927[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_70664, NM(141), SITE(103419)), made(SHAPE(455), {Value(1.0)})}; invoke(t152926, NM(284), SITE(103420), t152927, uint32_t(10)); }); });
(void)({ const Value t152928 = P15_70666; ({ const Value t152929[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_70666, NM(269), SITE(103421)), Value(2.0)}; invoke(t152928, NM(276), SITE(103422), t152929, uint32_t(3)); }); });
{ double e_70668 = 0.0;
for (; (e_70668 < 7.0); (e_70668 = (e_70668 + 1.0))) {
(void)({ const Value t152931 = P15_70666; ({ const Value t152932[] = {Value((2.0 + (e_70668 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_70668) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t152931, NM(113), SITE(103423), t152932, uint32_t(6)); }); });
} }
Value l_70667 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_70669 = (-9.0);
for (; (a2_70669 <= (-2.0)); (void)(a2_70669 = (a2_70669 + 1.75))) {
(void)({ const Value t152934 = l_70667; ({ const Value t152935[] = {listed({listed({Value(a2_70669), Value(0.0)}), listed({Value(a2_70669), Value(2.2)}), listed({Value((a2_70669 - 0.3)), Value(2.5)})})}; invoke(t152934, NM(2), SITE(103424), t152935, uint32_t(1)); }); });
} }
(void)({ const Value t152936 = P15_70666; ({ const Value t152937[] = {l_70667, get(P15_70666, NM(269), SITE(103425)), Value(0.9)}; invoke(t152936, NM(276), SITE(103426), t152937, uint32_t(3)); }); });
(void)({ const Value t152938 = P15_70666; ({ const Value t152939[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152938, NM(287), SITE(103427), t152939, uint32_t(4)); }); });
(void)({ const Value t152940[] = {K_70663, q2_70664, Value(1.7), made(SHAPE(1730), {Value(1.0), TX(8000), TX(8000), Value(1.0), TX(8001)})}; call(G.one4_2343, undefined, t152940, uint32_t(4)); });
return undefined;
}
// each 74082
Value w11617(const Call& c) { (void)c;   const Value K_71879 = c.fn->held_()[0];  Value j_71882 = c[0]; 
return made(SHAPE(1790), {Value(((std::sin(({ double t155486 = (num(get(K_71879, NM(154), SITE(104860))) * 1.4); (t155486 + (num(j_71882) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// wheel5 74579
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_72238 = c[0]; Value P15_72239 = c[1]; Value x_72240 = c[2]; Value y_72241 = c[3]; Value r_72242 = c[4]; Value n3_72243 = c[5]; Value col_72244 = c[6]; 
Value t_72245 = ({ const Value t156533 = K_72238; ({ const Value t156534[] = {TX(8130), Value((num(({ const Value t156535[] = {get(get(K_72238, NM(151), SITE(105524)), NM(345), SITE(105525)), Value(0.8), Value(9.0)}; call(G.clamp4_256, undefined, t156535, uint32_t(3)); })) * 0.32))}; invoke(t156533, NM(391), SITE(105526), t156534, uint32_t(2)); }); }); Value l_72246 = Value(array());
{ double j_72247 = 0.0;
for (; less(Value(j_72247), n3_72243, 0); (j_72247 = (j_72247 + 1.0))) {
{
Value a2_72248 = add(t_72245, Value((({ double t156537 = j_72247; (t156537 * G.TAU38_2423); }) / num(n3_72243))));
(void)({ const Value t156538 = l_72246; ({ const Value t156539[] = {listed({listed({add(x_72240, Value(((std::cos(num(a2_72248)) * num(r_72242)) * 0.22))), add(y_72241, Value(((std::sin(num(a2_72248)) * num(r_72242)) * 0.24)))}), listed({add(x_72240, Value((std::cos(num(a2_72248)) * num(r_72242)))), add(y_72241, Value(((std::sin(num(a2_72248)) * num(r_72242)) * 1.06)))})})}; invoke(t156538, NM(2), SITE(105527), t156539, uint32_t(1)); }); });
}
} }
(void)({ const Value t156540 = P15_72239; ({ const Value t156541[] = {l_72246, col_72244, Value(Jmax(1.1, (((0.3 * num(get(P15_72239, NM(265), SITE(105528)))) * num(r_72242)) / 1.6)))}; invoke(t156540, NM(276), SITE(105529), t156541, uint32_t(3)); }); });
(void)({ const Value t156542 = get(K_72238, NM(160), SITE(105530)); invoke(t156542, NM(180), SITE(105531), nullptr, uint32_t(0)); });
(void)({ const Value t156543 = get(K_72238, NM(160), SITE(105532)); ({ const Value t156544[] = {({ const Value t156545 = P15_72239; ({ const Value t156546[] = {x_72240}; invoke(t156545, NM(114), SITE(105533), t156546, uint32_t(1)); }); }), ({ const Value t156547 = P15_72239; ({ const Value t156548[] = {y_72241}; invoke(t156547, NM(271), SITE(105534), t156548, uint32_t(1)); }); }), Value(({ double t156549 = (num(r_72242) * 0.72); (t156549 * num(get(P15_72239, NM(265), SITE(105535)))); })), Value(({ double t156550 = (num(r_72242) * 0.76); (t156550 * num(get(P15_72239, NM(265), SITE(105536)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156543, NM(181), SITE(105537), t156544, uint32_t(7)); }); });
(void)({ const Value t156551 = get(K_72238, NM(160), SITE(105538)); invoke(t156551, NM(184), SITE(105539), nullptr, uint32_t(0)); });
return undefined;
}
// function 76368
Value w11873(const Call& c) { (void)c;   const Value K_73090 = c.fn->held_()[0]; const Value S37_73087 = c.fn->held_()[1];   
(void)({ const Value t159227 = K_73090; ({ const Value t159228[] = {made(SHAPE(462), {TX(2048), add(get(S37_73087, NM(114), SITE(107283)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2049), Value(0.0), Value(1.0), Value(true)}), get(S37_73087, NM(139), SITE(107284)), get(get(K_73090, NM(150), SITE(107285)), NM(42), SITE(107286))}; invoke(t159227, NM(1513), SITE(107287), t159228, uint32_t(3)); }); });
(void)({ const Value t159229 = S37_73087; ({ const Value t159230[] = {Value(1.6), made(SHAPE(1828), {Value(0.2), TX(951), Value((-1.0))})}; invoke(t159229, NM(157), SITE(107288), t159230, uint32_t(2)); }); });
return undefined;
}
// kinds 76383
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value R5_73093 = c[0]; 
return ({ Value t159231 = G.SETS2_2495; element(t159231, get(R5_73093, NM(1587), SITE(107289))); });
}
// turned 76637
Value w11910(const Call& c) { (void)c;     Value l_73230 = c[0]; 
double a2_73231 = 0.0;
{ double i_73232 = 0.0;
for (; ({ double t159544 = i_73232; less(Value(t159544), lengthOf(l_73230, SITE(107495)), 0); }); (i_73232 = (i_73232 + 1.0))) {
{
Value p_73233 = element(l_73230, i_73232); Value q2_73234 = element(l_73230, ({ double t159545 = (i_73232 + 1.0); Jmod(t159545, num(lengthOf(l_73230, SITE(107496)))); }));
(void)(a2_73231 = ({ double t159549 = a2_73231; (t159549 + ({ double t159548 = ({ Value t159546 = element(p_73233, 0.0); (num(t159546) * num(element(q2_73234, 1.0))); }); (t159548 - ({ Value t159547 = element(q2_73234, 0.0); (num(t159547) * num(element(p_73233, 1.0))); })); })); }));
}
} }
return ((a2_73231 < 0.0) ? ({ const Value t159551 = ({ const Value t159550 = l_73230; invoke(t159550, NM(232), SITE(107497), nullptr, uint32_t(0)); }); invoke(t159551, NM(222), SITE(107498), nullptr, uint32_t(0)); }) : l_73230);
}
// temple 77630
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T5_73598 = c[2]; 
const Value t160217 = T5_73598; needObject(t160217); Value r_73599 = get(t160217, NM(158), SITE(107826)); double dir_73600 = (less(({ const Value t160218[] = {Value(1.0)}; call(r_73599, undefined, t160218, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73601 = ({ const Value t160219[] = {K_73596, i_73597, T5_73598, Value(27.0), Value(dir_73600)}; call(G.street2_2567, undefined, t160219, uint32_t(5)); }); Value wall5_73602 = ({ const Value t160220 = T5_73598; ({ const Value t160221[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t160220, NM(270), SITE(107827), t160221, uint32_t(1)); }); }); Value tile_73603 = ({ const Value t160222 = T5_73598; ({ const Value t160223[] = {({ Value t160225 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t160225, double(i32((num(({ const Value t160224[] = {Value(2.0)}; call(r_73599, undefined, t160224, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160222, NM(270), SITE(107828), t160223, uint32_t(1)); }); }); Value gold2_73604 = ({ const Value t160226 = T5_73598; ({ const Value t160227[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t160226, NM(270), SITE(107829), t160227, uint32_t(1)); }); }); Value rim4_73605 = ({ const Value t160228 = T5_73598; ({ const Value t160229[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t160228, NM(270), SITE(107830), t160229, uint32_t(1)); }); }); const Value t160230 = K_73596; needObject(t160230); Value c2_73606 = get(t160230, NM(160), SITE(107831)); Value L3_73607 = get(t160230, NM(192), SITE(107832));
(void)({ const double t160231 = 0.9; set(c2_73606, NM(183), Value(t160231), SITE(107833)); t160231; });
(void)({ const Value t160232 = P15_73601; ({ const Value t160233[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t160234 = T5_73598; ({ const Value t160235[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t160234, NM(270), SITE(107834), t160235, uint32_t(1)); }); })}; invoke(t160232, NM(113), SITE(107835), t160233, uint32_t(5)); }); });
(void)({ const Value t160236 = P15_73601; ({ const Value t160237[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_73602}; invoke(t160236, NM(113), SITE(107836), t160237, uint32_t(5)); }); });
{ double e_73609 = 0.0;
for (; (e_73609 < 7.0); (e_73609 = (e_73609 + 1.0))) {
(void)({ const Value t160239 = P15_73601; ({ const Value t160240[] = {Value(((-8.6) + (e_73609 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t160241 = T5_73598; ({ const Value t160242[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t160241, NM(270), SITE(107837), t160242, uint32_t(1)); }); }), Value(false)}; invoke(t160239, NM(113), SITE(107838), t160240, uint32_t(6)); }); });
} }
(void)({ const Value t160243 = P15_73601; ({ const Value t160244[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t160245[] = {K_73596, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160245, uint32_t(3)); })}; invoke(t160243, NM(113), SITE(107839), t160244, uint32_t(5)); }); });
for (Walk t160246(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t160246.next();) { const Value t160247 = listOf(t160246.now()); Value w_73610 = element(t160247, 0.0); Value y_73611 = element(t160247, 1.0); Value h4_73612 = element(t160247, 2.0);
{
(void)({ const Value t160248 = P15_73601; ({ const Value t160249[] = {listed({listed({Value((-num(w_73610))), y_73611}), listed({Value(((-num(w_73610)) * 0.82)), add(y_73611, Value(0.5)), Value(((-num(w_73610)) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(w_73610) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(w_73610) * 0.82)), add(y_73611, Value(0.5)), w_73610, y_73611})}), tile_73603}; invoke(t160248, NM(513), SITE(107840), t160249, uint32_t(2)); }); });
(void)({ const Value t160250 = P15_73601; ({ const Value t160251[] = {listed({listed({listed({Value((-num(w_73610))), y_73611}), listed({w_73610, y_73611})})}), rim4_73605, Value(Jmax(1.0, (0.3 * num(get(T5_73598, NM(265), SITE(107841))))))}; invoke(t160250, NM(276), SITE(107842), t160251, uint32_t(3)); }); });
for (Walk t160252(listed({Value((-1.0)), Value(1.0)})); t160252.next();) { Value d_73613 = t160252.now();
(void)({ const Value t160253 = P15_73601; ({ const Value t160254[] = {listed({listed({Value(((num(d_73613) * num(w_73610)) * 0.62)), add(y_73611, h4_73612)}), listed({Value((num(d_73613) * (num(w_73610) * 0.7))), add(add(y_73611, h4_73612), Value(0.2)), Value((num(d_73613) * (num(w_73610) * 0.74))), add(add(y_73611, h4_73612), Value(1.5))})}), null, rim4_73605}; invoke(t160253, NM(513), SITE(107843), t160254, uint32_t(3)); }); });
}
}
}
double S37_73608 = 18.5;
(void)({ const Value t160255 = P15_73601; ({ const Value t160256[] = {Value((S37_73608 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t160257 = T5_73598; ({ const Value t160258[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t160257, NM(270), SITE(107844), t160258, uint32_t(1)); }); })}; invoke(t160255, NM(113), SITE(107845), t160256, uint32_t(5)); }); });
(void)({ const Value t160259 = P15_73601; ({ const Value t160260[] = {listed({listed({Value((S37_73608 - 5.0)), Value(2.4)}), listed({Value((S37_73608 - 4.9)), Value(4.4), Value((S37_73608 - 4.0)), Value(5.0)}), listed({Value((S37_73608 - 3.4)), Value(8.6), Value((S37_73608 - 1.4)), Value(9.6)}), listed({Value((S37_73608 - 0.8)), Value(13.0), Value(S37_73608), Value(19.0)}), listed({Value((S37_73608 + 0.8)), Value(13.0), Value((S37_73608 + 1.4)), Value(9.6)}), listed({Value((S37_73608 + 3.4)), Value(8.6), Value((S37_73608 + 4.0)), Value(5.0)}), listed({Value((S37_73608 + 4.9)), Value(4.4), Value((S37_73608 + 5.0)), Value(2.4)})}), gold2_73604}; invoke(t160259, NM(513), SITE(107846), t160260, uint32_t(2)); }); });
if (less(get(T5_73598, NM(265), SITE(107847)), Value(1.6), 1)) {
(void)({ const Value t160261 = P15_73601; ({ const Value t160262[] = {listed({listed({listed({Value((S37_73608 - 4.0)), Value(5.0)}), listed({Value((S37_73608 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_73608 - 1.5)), Value(9.6)}), listed({Value((S37_73608 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_73608 - 1.1)), Value(11.0)}), listed({Value((S37_73608 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_73608 - 0.8)), Value(12.4)}), listed({Value((S37_73608 + 0.8)), Value(12.4)})})})}; invoke(t160261, NM(276), SITE(107848), t160262, uint32_t(1)); }); });
}
if (less(get(L3_73607, NM(292), SITE(107849)), Value(0.1), 1)) {
{
(void)({ const Value t160265 = ({ const Value t160263 = K_73596; ({ const Value t160264[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_73607, NM(292), SITE(107850)))))}; invoke(t160263, NM(263), SITE(107851), t160264, uint32_t(2)); }); }); set(c2_73606, NM(27), t160265, SITE(107852)); t160265; });
(void)({ const Value t160266 = c2_73606; ({ const Value t160267[] = {Value((num(({ const Value t160268 = P15_73601; ({ const Value t160269[] = {Value((S37_73608 + ((1.4 * num(({ const Value t160270[] = {K_73596}; call(G.sunSide2_2517, undefined, t160270, uint32_t(1)); }))) * dir_73600)))}; invoke(t160268, NM(114), SITE(107853), t160269, uint32_t(1)); }); })) - 0.8)), ({ const Value t160271 = P15_73601; ({ const Value t160272[] = {Value(8.4)}; invoke(t160271, NM(271), SITE(107854), t160272, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_73598, NM(265), SITE(107855)))))}; invoke(t160266, NM(46), SITE(107856), t160267, uint32_t(4)); }); });
}
}
(void)({ const Value t160273[] = {K_73596, ({ const Value t160274 = P15_73601; ({ const Value t160275[] = {Value(S37_73608)}; invoke(t160274, NM(114), SITE(107857), t160275, uint32_t(1)); }); }), ({ const Value t160276 = P15_73601; ({ const Value t160277[] = {Value(6.0)}; invoke(t160276, NM(271), SITE(107858), t160277, uint32_t(1)); }); }), Value((15.0 * num(get(T5_73598, NM(265), SITE(107859))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_73607, NM(224), SITE(107860)))))}; call(G.glow3_2514, undefined, t160273, uint32_t(6)); });
if (less(get(L3_73607, NM(224), SITE(107861)), Value(0.01), 1)) {
{
(void)({ const Value t160280 = ({ const Value t160278 = K_73596; ({ const Value t160279[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_73607, NM(224), SITE(107862)))))}; invoke(t160278, NM(263), SITE(107863), t160279, uint32_t(2)); }); }); set(c2_73606, NM(27), t160280, SITE(107864)); t160280; });
(void)({ const Value t160281 = c2_73606; ({ const Value t160282[] = {Value(({ Value t160285 = ({ const Value t160283 = P15_73601; ({ const Value t160284[] = {Value(S37_73608)}; invoke(t160283, NM(114), SITE(107865), t160284, uint32_t(1)); }); }); (num(t160285) - (3.4 * num(get(T5_73598, NM(265), SITE(107866))))); })), ({ const Value t160286 = P15_73601; ({ const Value t160287[] = {Value(9.0)}; invoke(t160286, NM(271), SITE(107867), t160287, uint32_t(1)); }); }), Value((6.8 * num(get(T5_73598, NM(265), SITE(107868))))), Value((6.6 * num(get(T5_73598, NM(265), SITE(107869)))))}; invoke(t160281, NM(46), SITE(107870), t160282, uint32_t(4)); }); });
}
}
if (less(({ const Value t160288[] = {Value(4.0)}; call(r_73599, undefined, t160288, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t160289 = P15_73601; ({ const Value t160290[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t160291 = T5_73598; ({ const Value t160292[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t160291, NM(270), SITE(107871), t160292, uint32_t(1)); }); }), Value(1.2)}; invoke(t160289, NM(276), SITE(107872), t160290, uint32_t(3)); }); });
(void)({ const Value t160293 = P15_73601; ({ const Value t160294[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_73596, NM(154), SITE(107873))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t160295 = T5_73598; ({ const Value t160296[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t160295, NM(270), SITE(107874), t160296, uint32_t(1)); }); })}; invoke(t160293, NM(275), SITE(107875), t160294, uint32_t(2)); }); });
}
return undefined;
}
// sampans 77880
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73764 = c[0]; Value i_73765 = c[1]; Value T5_73766 = c[2]; 
const Value t160827 = T5_73766; needObject(t160827); Value r_73767 = get(t160827, NM(158), SITE(108219)); const Value t160828 = K_73764; needObject(t160828); Value c2_73768 = get(t160828, NM(160), SITE(108220)); double end_73769 = (less(({ Value t160831; t160831 = ({ const Value t160835 = get(({ Value t160834 = get(K_73764, NM(400), SITE(108223)); element(t160834, get(({ const Value t160832 = get(K_73764, NM(150), SITE(108224)); ({ const Value t160833[] = {get(i_73765, NM(78), SITE(108225)), Value(12.0)}; invoke(t160832, NM(54), SITE(108226), t160833, uint32_t(2)); }); }), NM(404), SITE(108227))); }), NM(448), SITE(108228)); if (t160835.none()) goto L160830; get(t160835, NM(449), SITE(108229)); }); L160830: t160831; }), Value(1.0), 1) ? (num(({ const Value t160829[] = {get(K_73764, NM(150), SITE(108221)), get(i_73765, NM(78), SITE(108222))}; call(G.far2_543, undefined, t160829, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_73769 < 130.0)) {
return undefined;
}
{ double j_73770 = 0.0;
for (; (j_73770 < 4.0); (j_73770 = (j_73770 + 1.0))) {
{
const Value t160841 = listOf((truthy(get(K_73764, NM(553), SITE(108231))) ? listed({Value(((j_73770 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_73770) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t160837[] = {({ Value t160839 = get(K_73764, NM(154), SITE(108230)); add(t160839, Value((300.0 * num(({ const Value t160838[] = {Value((4.0 + j_73770))}; call(r_73767, undefined, t160838, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t160840[] = {Value(j_73770)}; call(r_73767, undefined, t160840, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2311, undefined, t160837, uint32_t(4)); }))); Value run9_73771 = element(t160841, 0.0); Value off3_73772 = element(t160841, 1.0); Value turned3_73773 = element(t160841, 2.0); Value z_73774 = (truthy(get(K_73764, NM(553), SITE(108233))) ? get(i_73765, NM(139), SITE(108232)) : add(Value((104.0 + (((end_73769 - 104.0) * j_73770) / 3.0))), off3_73772)); double m3_73775 = ({ Value t160842 = get(K_73764, NM(202), SITE(108234)); (num(t160842) / num(add(z_73774, get(K_73764, NM(314), SITE(108235))))); }); Value P15_73776 = ({ const Value t160843[] = {K_73764, ({ const Value t160844 = K_73764; ({ const Value t160845[] = {add(get(i_73765, NM(78), SITE(108236)), run9_73771), z_73774}; invoke(t160844, NM(323), SITE(108237), t160845, uint32_t(2)); }); }), ({ const Value t160846 = K_73764; ({ const Value t160847[] = {({ const Value t160848[] = {K_73764}; call(G.level_2568, undefined, t160848, uint32_t(1)); }), z_73774}; invoke(t160846, NM(324), SITE(108238), t160847, uint32_t(2)); }); }), Value(m3_73775), get(T5_73766, NM(49), SITE(108239)), ({ const Value t160849[] = {turned3_73773, Value(0.4)}; call(G.broad_2313, undefined, t160849, uint32_t(2)); })}; call(G.pen5_2513, undefined, t160843, uint32_t(6)); });
(void)({ const double t160850 = 0.9; set(c2_73768, NM(183), Value(t160850), SITE(108240)); t160850; });
bool barge_73777 = ((j_73770 == 3.0) && less(({ const Value t160851[] = {Value(9.0)}; call(r_73767, undefined, t160851, uint32_t(1)); }), Value(0.7), 0));
if (barge_73777) {
{
(void)({ const Value t160852 = P15_73776; ({ const Value t160853[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t160854 = T5_73766; ({ const Value t160855[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t160854, NM(270), SITE(108241), t160855, uint32_t(1)); }); })}; invoke(t160852, NM(513), SITE(108242), t160853, uint32_t(2)); }); });
(void)({ const Value t160856 = P15_73776; ({ const Value t160857[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t160858 = T5_73766; ({ const Value t160859[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t160858, NM(270), SITE(108243), t160859, uint32_t(1)); }); })}; invoke(t160856, NM(113), SITE(108244), t160857, uint32_t(5)); }); });
(void)({ const Value t160860 = P15_73776; ({ const Value t160861[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t160862 = T5_73766; ({ const Value t160863[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t160862, NM(270), SITE(108245), t160863, uint32_t(1)); }); })}; invoke(t160860, NM(275), SITE(108246), t160861, uint32_t(2)); }); });
(void)({ const Value t160864 = P15_73776; ({ const Value t160865[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t160866[] = {K_73764, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160866, uint32_t(3)); })}; invoke(t160864, NM(113), SITE(108247), t160865, uint32_t(5)); }); });
(void)({ const Value t160867 = P15_73776; ({ const Value t160868[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t160869 = T5_73766; ({ const Value t160870[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t160869, NM(270), SITE(108248), t160870, uint32_t(1)); }); })}; invoke(t160867, NM(262), SITE(108249), t160868, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t160871[] = {K_73764, P15_73776, Value(0.0), Value(7.0), ({ const Value t160872 = T5_73766; ({ const Value t160873[] = {({ Value t160874 = G.TEAK_2556; element(t160874, j_73770); })}; invoke(t160872, NM(270), SITE(108250), t160873, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t160871, uint32_t(5)); });
if ((m3_73775 > 1.6)) {
{
Value Q6_73778 = ({ const Value t160875[] = {K_73764, ({ const Value t160876 = P15_73776; ({ const Value t160877[] = {Value((-2.4))}; invoke(t160876, NM(114), SITE(108251), t160877, uint32_t(1)); }); }), ({ const Value t160878 = P15_73776; ({ const Value t160879[] = {Value(0.6)}; invoke(t160878, NM(271), SITE(108252), t160879, uint32_t(1)); }); }), Value(m3_73775), get(T5_73766, NM(49), SITE(108253)), get(P15_73776, NM(145), SITE(108254))}; call(G.pen5_2513, undefined, t160875, uint32_t(6)); }); double w_73779 = (std::sin(({ double t160880 = (num(get(K_73764, NM(154), SITE(108255))) * 1.6); (t160880 + j_73770); })) * 0.2);
(void)({ const Value t160881 = Q6_73778; ({ const Value t160882[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t160883 = T5_73766; ({ const Value t160884[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t160883, NM(270), SITE(108256), t160884, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_73775)))}; invoke(t160881, NM(276), SITE(108257), t160882, uint32_t(3)); }); });
(void)({ const Value t160885 = Q6_73778; ({ const Value t160886[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_73779 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_73779 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t160887 = T5_73766; ({ const Value t160888[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t160887, NM(270), SITE(108258), t160888, uint32_t(1)); }); })}; invoke(t160885, NM(275), SITE(108259), t160886, uint32_t(2)); }); });
(void)({ const Value t160889 = Q6_73778; ({ const Value t160890[] = {listed({listed({listed({Value((0.2 + (w_73779 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_73779)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_73779)), Value(1.9)}), listed({Value((1.8 - w_73779)), Value((-0.7))})})}), get(T5_73766, NM(49), SITE(108260)), Value(1.0)}; invoke(t160889, NM(276), SITE(108261), t160890, uint32_t(3)); }); });
(void)({ const Value t160891[] = {K_73764, ({ const Value t160892 = Q6_73778; ({ const Value t160893[] = {Value((0.1 + (w_73779 * 0.4)))}; invoke(t160892, NM(114), SITE(108262), t160893, uint32_t(1)); }); }), ({ const Value t160894 = P15_73776; ({ const Value t160895[] = {Value(0.6)}; invoke(t160894, NM(271), SITE(108263), t160895, uint32_t(1)); }); }), Value(m3_73775), Value(1.62), Value(0.3), z_73774}; call(G.cone4_2558, undefined, t160891, uint32_t(7)); });
}
}
}
}
(void)({ const Value t160896 = P15_73776; ({ const Value t160897[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t160898 = K_73764; ({ const Value t160899[] = {({ const Value t160900 = K_73764; ({ const Value t160901[] = {get(get(K_73764, NM(192), SITE(108264)), NM(49), SITE(108265)), G.WHITE13_2503, Value((0.4 * num(get(get(K_73764, NM(192), SITE(108266)), NM(293), SITE(108267)))))}; invoke(t160900, NM(264), SITE(108268), t160901, uint32_t(3)); }); }), Value(0.35)}; invoke(t160898, NM(263), SITE(108269), t160899, uint32_t(2)); }); }), Value(0.8)}; invoke(t160896, NM(276), SITE(108270), t160897, uint32_t(3)); }); });
if (less(get(get(K_73764, NM(192), SITE(108271)), NM(224), SITE(108272)), Value(0.01), 1)) {
(void)({ const Value t160902[] = {K_73764, P15_73776, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2554, Value(0.9), Value(2.0)}; call(G.lampRow_2569, undefined, t160902, uint32_t(6)); });
}
}
} }
return undefined;
}
// tarp2 78229
Value w12014(const Call& c) { (void)c;     Value K_74017 = c[0]; Value P15_74018 = c[1]; Value a2_74019 = c[2]; Value w_74020 = c[3]; Value h4_74021 = c[4]; Value col_74022 = c[5]; Value t161658 = c[6]; if (t161658.undef()) t161658 = Value(0.25); Value sag_74023 = t161658; 
(void)({ const Value t161659 = P15_74018; ({ const Value t161660[] = {listed({listed({a2_74019, h4_74021}), listed({add(a2_74019, Value((num(w_74020) / 2.0))), Value((num(h4_74021) - num(sag_74023))), add(a2_74019, w_74020), add(h4_74021, Value(0.15))}), listed({add(a2_74019, Value((num(w_74020) * 0.96))), add(h4_74021, Value(0.32))}), listed({add(a2_74019, Value((num(w_74020) / 2.0))), add(h4_74021, Value(0.06)), add(a2_74019, Value((num(w_74020) * 0.04))), add(h4_74021, Value(0.18))})}), col_74022}; invoke(t161659, NM(513), SITE(108758), t161660, uint32_t(2)); }); });
return undefined;
}
// atlas 80992
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value X_75488 = c[0]; Value z_75489 = c[1]; Value base10_75490 = c[2]; Value k_75491 = c[3]; Value sd_75492 = c[4]; 
Value n3_75493 = ({ const Value t165756[] = {sd_75492, k_75491, X_75488, z_75489}; call(G.roll_2634, undefined, t165756, uint32_t(4)); }); double off3_75494 = Jmax(0.0, (num(z_75489) - 45.0)); double low9_75495 = (({ double t165762 = (num(base10_75490) - ({ double t165759 = (5.0 * num(({ const Value t165757[] = {z_75489, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t165757, uint32_t(3)); }))); (t165759 * (1.0 - num(({ const Value t165758[] = {z_75489, Value(260.0), Value(420.0)}; call(G.ease_259, undefined, t165758, uint32_t(3)); })))); })); (t165762 + ({ Value t165761 = ({ const Value t165760[] = {z_75489, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t165760, uint32_t(3)); }); (num(t165761) * (34.0 + (30.0 * num(n3_75493)))); })); }) + (Jmin(off3_75494, 4000.0) * 0.02));
if (less(z_75489, Value(3000.0), 0)) {
return Value((low9_75495 + (less(z_75489, Value(1000.0), 1) ? (60.0 * num(({ const Value t165763[] = {({ const Value t165764[] = {sd_75492, add(k_75491, Value(300.0)), Value((num(X_75488) / ((num(z_75489) * 0.1) + 200.0)))}; call(G.noise_261, undefined, t165764, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_259, undefined, t165763, uint32_t(3)); }))) : 0.0)));
}
Value a2_75496 = ({ const Value t165765[] = {sd_75492, k_75491, Value((num(X_75488) / ((num(z_75489) * 0.13) + 900.0)))}; call(G.ridge4_2635, undefined, t165765, uint32_t(3)); }); Value b_75497 = ({ const Value t165766[] = {sd_75492, add(k_75491, Value(40.0)), Value((num(X_75488) / ((num(z_75489) * 0.04) + 260.0)))}; call(G.ridge4_2635, undefined, t165766, uint32_t(3)); });
return Value((low9_75495 + ({ double t165768 = (less(z_75489, Value(7000.0), 0) ? 300.0 : (less(z_75489, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t165768 * ({ double t165767 = (0.3 + (0.55 * Jpow(num(a2_75496), 1.5))); (t165767 + ((0.2 * num(b_75497)) * num(b_75497))); })); })));
}
// function 82049
Value w12276(const Call& c) { (void)c;     Value __75994 = c[0]; Value e_75995 = c[1]; 
return listed({Value(((-21.8) + (num(e_75995) * 5.0))), Value(2.0)});
}
// faded 82148
Value w12286(const Call& c) { (void)c;     Value K_76048 = c[0]; Value a2_76049 = c[1]; Value f3_76050 = c[2]; 
Value g_76051 = get(get(K_76048, NM(160), SITE(112359)), NM(30), SITE(112360));
(void)({ Value t167512 = get(K_76048, NM(160), SITE(112361)); ({ const double t167511 = (num(g_76051) * num(a2_76049)); set(t167512, NM(30), Value(t167511), SITE(112362)); t167511; }); });
(void)call(f3_76050, undefined, nullptr, uint32_t(0));
(void)({ const Value t167513 = g_76051; set(get(K_76048, NM(160), SITE(112363)), NM(30), t167513, SITE(112364)); t167513; });
return undefined;
}
// bread 83848
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76479 = c[0]; 
const Value t168405 = S37_76479; needObject(t168405); Value P15_76480 = get(t168405, NM(794), SITE(112888)); Value mat5_76481 = get(t168405, NM(270), SITE(112889)); Value K_76482 = get(t168405, NM(1130), SITE(112890)); Value q2_76483 = ({ Value t168406 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t168406, Jmod(num(get(S37_76479, NM(141), SITE(112891))), 3.0)); });
(void)({ const Value t168407[] = {S37_76479, Value(0.0), Value(1.7), q2_76483}; call(G.cart_2698, undefined, t168407, uint32_t(4)); });
(void)({ const Value t168408 = P15_76480; ({ const Value t168409[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t168410 = K_76482; ({ const Value t168411[] = {({ const Value t168412 = K_76482; ({ const Value t168413[] = {({ const Value t168414 = get(K_76482, NM(192), SITE(112892)); ({ const Value t168415[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t168414, NM(297), SITE(112893), t168415, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t168416 = (0.75 * num(get(S37_76479, NM(225), SITE(112894)))); (t168416 * num(get(S37_76479, NM(581), SITE(112895)))); }))}; invoke(t168412, NM(264), SITE(112896), t168413, uint32_t(3)); }); }), Value(0.75)}; invoke(t168410, NM(263), SITE(112897), t168411, uint32_t(2)); }); })}; invoke(t168408, NM(113), SITE(112898), t168409, uint32_t(5)); }); });
(void)({ const Value t168417 = P15_76480; ({ const Value t168418[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t168419[] = {q2_76483}; call(mat5_76481, undefined, t168419, uint32_t(1)); })}; invoke(t168417, NM(113), SITE(112899), t168418, uint32_t(5)); }); });
(void)({ const Value t168420 = P15_76480; ({ const Value t168421[] = {(truthy(get(S37_76479, NM(3112), SITE(112900))) ? TX(8276) : TX(8277)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t168422 = K_76482; ({ const Value t168423[] = {G.WHITE12_2474, Value(0.95)}; invoke(t168422, NM(263), SITE(112901), t168423, uint32_t(2)); }); })}; invoke(t168420, NM(39), SITE(112902), t168421, uint32_t(5)); }); });
(void)({ const Value t168424 = S37_76479; ({ const Value t168425[] = {Value(function(w12405, "", 0, {P15_76480, mat5_76481, S37_76479}, 2))}; invoke(t168424, NM(585), SITE(112903), t168425, uint32_t(1)); }); });
(void)({ const Value t168426[] = {S37_76479, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2696, undefined, t168426, uint32_t(2)); });
(void)({ const Value t168427 = S37_76479; ({ const Value t168428[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t168427, NM(1584), SITE(112904), t168428, uint32_t(3)); }); });
return undefined;
}
// function 83891
Value w12411(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76496 = c.fn->held_()[0]; const Value P15_76497 = c.fn->held_()[1]; const Value mat5_76498 = c.fn->held_()[2]; const Value r_76499 = c.fn->held_()[3];   
{ double e_76500 = 0.0;
for (; (e_76500 < 7.0); (e_76500 = (e_76500 + 1.0))) {
{
double x_76501 = ((-1.8) + (e_76500 * 0.6)); double h4_76502 = (0.34 + (0.3 * double(i32(e_76500) & i32(1.0)))); Value q2_76503 = ({ Value t168484 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t168484, Jmod(double(i32(num(({ double t168483 = e_76500; add(Value(t168483), get(S37_76496, NM(141), SITE(112931))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t168485 = P15_76497; ({ const Value t168486[] = {listed({listed({Value((x_76501 - 0.17)), Value((h4_76502 - 0.34))}), listed({Value((x_76501 - 0.22)), Value(h4_76502)}), listed({Value((x_76501 + 0.22)), Value(h4_76502)}), listed({Value((x_76501 + 0.17)), Value((h4_76502 - 0.34))})}), ({ const Value t168487[] = {({ Value t168489 = G.PLASTIC_2476; element(t168489, Jmod(double(i32(num(({ double t168488 = e_76500; add(Value(t168488), get(S37_76496, NM(141), SITE(112932))); }))) & i32(31.0)), 6.0)); })}; call(mat5_76498, undefined, t168487, uint32_t(1)); })}; invoke(t168485, NM(275), SITE(112933), t168486, uint32_t(2)); }); });
(void)({ const Value t168490 = P15_76497; ({ const Value t168491[] = {({ const Value t168492[] = {Value(({ double t168493 = (e_76500 * 3.0); (t168493 + double(i32(num(get(S37_76496, NM(141), SITE(112934)))) & i32(255.0))); })), Value(x_76501), Value((h4_76502 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t168492, uint32_t(7)); }), ({ const Value t168494[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_76498, undefined, t168494, uint32_t(1)); }), Value(false)}; invoke(t168490, NM(275), SITE(112935), t168491, uint32_t(3)); }); });
{ double k_76504 = 0.0;
for (; (k_76504 < 6.0); (k_76504 = (k_76504 + 1.0))) {
(void)({ const Value t168496 = P15_76497; ({ const Value t168497[] = {Value(((x_76501 - 0.2) + (0.4 * num(({ const Value t168498[] = {Value(({ double t168499 = (20.0 + (e_76500 * 6.0)); (t168499 + k_76504); }))}; call(r_76499, undefined, t168498, uint32_t(1)); }))))), Value(((h4_76502 + 0.18) + (0.28 * num(({ const Value t168500[] = {Value(({ double t168501 = (21.0 + (e_76500 * 5.0)); (t168501 + k_76504); }))}; call(r_76499, undefined, t168500, uint32_t(1)); }))))), Value(0.085), ({ const Value t168502[] = {q2_76503}; call(mat5_76498, undefined, t168502, uint32_t(1)); }), Value(false)}; invoke(t168496, NM(262), SITE(112936), t168497, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// slashpine 85248
Value w12533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169312[] = {Value(6.0), ({ const Value t169313[] = {G.slashpine_2768}; call(G.mid3_2542, undefined, t169313, uint32_t(1)); })}; call(G.set7_2521, undefined, t169312, uint32_t(2)); });
}
// palmetto 85248
Value w12538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169322[] = {G.palmetto_2773}; call(G.soft4_2776, undefined, t169322, uint32_t(1)); });
}
// ranch 86268
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K_77426 = c[0]; Value i_77427 = c[1]; Value T5_77428 = c[2]; 
const Value t170951 = T5_77428; needObject(t170951); Value r_77429 = get(t170951, NM(158), SITE(114348)); Value P15_77430 = ({ const Value t170952[] = {K_77426, i_77427, T5_77428}; call(G.begin_2758, undefined, t170952, uint32_t(3)); }); Value q2_77431 = ({ const Value t170953 = T5_77428; ({ const Value t170954[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170953, NM(270), SITE(114349), t170954, uint32_t(1)); }); });
(void)({ const Value t170955 = P15_77430; ({ const Value t170956[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t170957 = T5_77428; ({ const Value t170958[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t170957, NM(270), SITE(114350), t170958, uint32_t(1)); }); })}; invoke(t170955, NM(113), SITE(114351), t170956, uint32_t(5)); }); });
(void)({ const Value t170959 = P15_77430; ({ const Value t170960[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t170961 = T5_77428; ({ const Value t170962[] = {element(G.TIN4_2756, 1.0)}; invoke(t170961, NM(270), SITE(114352), t170962, uint32_t(1)); }); })}; invoke(t170959, NM(275), SITE(114353), t170960, uint32_t(2)); }); });
(void)({ const Value t170963 = P15_77430; ({ const Value t170964[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t170965 = T5_77428; ({ const Value t170966[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t170965, NM(270), SITE(114354), t170966, uint32_t(1)); }); })}; invoke(t170963, NM(113), SITE(114355), t170964, uint32_t(5)); }); });
(void)({ const Value t170967 = P15_77430; ({ const Value t170968[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_77431, Value(1.0)}; invoke(t170967, NM(276), SITE(114356), t170968, uint32_t(3)); }); });
(void)({ const Value t170969 = P15_77430; ({ const Value t170970[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_77431}; invoke(t170969, NM(113), SITE(114357), t170970, uint32_t(5)); }); });
(void)({ const Value t170971 = P15_77430; ({ const Value t170972[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t170973 = T5_77428; ({ const Value t170974[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t170973, NM(270), SITE(114358), t170974, uint32_t(1)); }); })}; invoke(t170971, NM(275), SITE(114359), t170972, uint32_t(2)); }); });
(void)({ const Value t170975 = P15_77430; ({ const Value t170976[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170977[] = {K_77426, ({ const Value t170978[] = {Value(1.0)}; call(r_77429, undefined, t170978, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170977, uint32_t(2)); })}; invoke(t170975, NM(113), SITE(114360), t170976, uint32_t(5)); }); });
(void)({ const Value t170979 = P15_77430; ({ const Value t170980[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170981[] = {K_77426, ({ const Value t170982[] = {Value(2.0)}; call(r_77429, undefined, t170982, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170981, uint32_t(2)); })}; invoke(t170979, NM(113), SITE(114361), t170980, uint32_t(5)); }); });
(void)({ const Value t170983 = P15_77430; ({ const Value t170984[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t170985 = T5_77428; ({ const Value t170986[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t170985, NM(270), SITE(114362), t170986, uint32_t(1)); }); })}; invoke(t170983, NM(113), SITE(114363), t170984, uint32_t(5)); }); });
Value l_77432 = Value(array());
{ double x_77433 = (-34.0);
for (; (x_77433 <= 34.0); (void)(x_77433 = (x_77433 + 3.4))) {
(void)({ const Value t170988 = l_77432; ({ const Value t170989[] = {listed({listed({Value(x_77433), Value((-1.4))}), listed({Value(x_77433), Value(0.1)})})}; invoke(t170988, NM(2), SITE(114364), t170989, uint32_t(1)); }); });
} }
for (Walk t170990(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t170990.next();) { Value y_77434 = t170990.now();
(void)({ const Value t170991 = l_77432; ({ const Value t170992[] = {listed({listed({Value((-34.0)), y_77434}), listed({Value(34.0), y_77434})})}; invoke(t170991, NM(2), SITE(114365), t170992, uint32_t(1)); }); });
}
(void)({ const Value t170993 = P15_77430; ({ const Value t170994[] = {l_77432, q2_77431, Value(1.2)}; invoke(t170993, NM(276), SITE(114366), t170994, uint32_t(3)); }); });
if (less(get(get(K_77426, NM(192), SITE(114367)), NM(224), SITE(114368)), Value(0.7), 0)) {
{ double e_77435 = 0.0;
for (; (e_77435 < 4.0); (e_77435 = (e_77435 + 1.0))) {
(void)({ const Value t170996 = K_77426; ({ const Value t170997[] = {TX(1309), Value(({ double t171000 = ({ double t170998 = (num(get(i_77427, NM(78), SITE(114369))) - 26.0); (t170998 + (e_77435 * 14.0)); }); (t171000 + (2.0 * std::sin(({ double t170999 = (num(get(K_77426, NM(154), SITE(114370))) * 0.05); (t170999 + e_77435); })))); })), Value((num(get(i_77427, NM(139), SITE(114371))) - 3.0)), made(SHAPE(1684), {Value((less(({ const Value t171001[] = {Value((10.0 + e_77435))}; call(r_77429, undefined, t171001, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t171002 = (num(get(K_77426, NM(154), SITE(114372))) * 0.2); (t171002 + (e_77435 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t171003 = listed({TX(7568), TX(7569), TX(7570), TX(8435)}); element(t171003, e_77435); }), TX(897), Value(({ double t171004 = (num(get(K_77426, NM(154), SITE(114373))) * 1.3); (t171004 + e_77435); }))})}; invoke(t170996, NM(1087), SITE(114374), t170997, uint32_t(4)); }); });
} }
}
(void)({ Value t171007 = get(i_77427, NM(137), SITE(114375)); f3061(K_77426, P15_77430, Value(25.0), Value(12.0), t171007, ({ const Value t171005 = T5_77428; ({ const Value t171006[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t171005, NM(270), SITE(114376), t171006, uint32_t(1)); }); }), TX(2125)); });
return undefined;
}
// R5 86390
Value f12610(double x_77526, double d_77527, double h4_77528, Value f3_77529, Value P15_77521, Value b_77523) { 
(void)({ const Value t171281 = P15_77521; ({ const Value t171282[] = {listed({listed({Value((x_77526 - d_77527)), Value(0.0)}), listed({Value((x_77526 - d_77527)), Value((h4_77528 * 0.84))}), listed({Value((x_77526 - (d_77527 * 0.4))), Value((h4_77528 * 0.93))}), listed({Value(x_77526), Value(h4_77528)}), listed({Value((x_77526 + (d_77527 * 0.4))), Value((h4_77528 * 0.93))}), listed({Value((x_77526 + d_77527)), Value((h4_77528 * 0.84))}), listed({Value((x_77526 + d_77527)), Value(0.0)})}), f3_77529}; invoke(t171281, NM(275), SITE(114522), t171282, uint32_t(2)); }); });
(void)({ const Value t171283 = P15_77521; ({ const Value t171284[] = {listed({listed({Value((x_77526 - d_77527)), Value(0.0)}), listed({Value((x_77526 - (d_77527 * 2.1))), Value(0.0)}), listed({Value((x_77526 - d_77527)), Value((h4_77528 * 0.14))})}), b_77523}; invoke(t171283, NM(275), SITE(114523), t171284, uint32_t(2)); }); });
(void)({ const Value t171285 = P15_77521; ({ const Value t171286[] = {listed({listed({Value((x_77526 + d_77527)), Value(0.0)}), listed({Value((x_77526 + (d_77527 * 2.1))), Value(0.0)}), listed({Value((x_77526 + d_77527)), Value((h4_77528 * 0.14))})}), b_77523}; invoke(t171285, NM(275), SITE(114524), t171286, uint32_t(2)); }); });
(void)({ const Value t171287 = P15_77521; ({ const Value t171288[] = {Value((x_77526 - d_77527)), Value((h4_77528 * 0.4)), Value((d_77527 * 2.0)), Value((h4_77528 * 0.06)), b_77523, Value(false)}; invoke(t171287, NM(113), SITE(114525), t171288, uint32_t(6)); }); });
(void)({ const Value t171289 = P15_77521; ({ const Value t171290[] = {Value((x_77526 - d_77527)), Value((h4_77528 * 0.7)), Value(d_77527), Value((h4_77528 * 0.06)), b_77523, Value(false)}; invoke(t171289, NM(113), SITE(114526), t171290, uint32_t(6)); }); });
return undefined;
}
// rows_ 88125
Value w12733(const Call& c) { (void)c;     Value P15_78274 = c[0]; Value a2_78275 = c[1]; Value b_78276 = c[2]; Value n3_78277 = c[3]; Value y02_78278 = c[4]; Value y12_78279 = c[5]; 
return ({ const Value t173252 = global(NM(175), SITE(115804)); ({ const Value t173253[] = {made(SHAPE(12), {add(n3_78277, Value(1.0))}), Value(function(w12734, "", 2, {a2_78275, b_78276, n3_78277, y02_78278, y12_78279}, 2))}; invoke(t173252, NM(131), SITE(115805), t173253, uint32_t(2)); }); });
}
// wallart 88376
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_78455 = c[0]; Value i_78456 = c[1]; Value T5_78457 = c[2]; 
Value P15_78458 = ({ const Value t173845[] = {K_78455, i_78456, T5_78457}; call(G.PT3_2823, undefined, t173845, uint32_t(3)); }); Value mat5_78459 = ({ const Value t173846[] = {K_78455}; call(G.near6_2510, undefined, t173846, uint32_t(1)); }); double k_78460 = Jmod(num(get(i_78456, NM(137), SITE(116140))), 3.0); Value bg_78461 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_78460);
(void)({ const Value t173847 = P15_78458; ({ const Value t173848[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t173849[] = {bg_78461}; call(mat5_78459, undefined, t173849, uint32_t(1)); })}; invoke(t173847, NM(113), SITE(116141), t173848, uint32_t(5)); }); });
(void)({ const Value t173850 = P15_78458; ({ const Value t173851[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t173852[] = {G.CREAM5_2821}; call(mat5_78459, undefined, t173852, uint32_t(1)); })}; invoke(t173850, NM(113), SITE(116142), t173851, uint32_t(5)); }); });

(void)({ const Value t173853 = P15_78458; ({ Arr* t173854 = array(2); t173854->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t173854, f12759(({ const Value t173855 = K_78455; ({ const Value t173856[] = {bg_78461, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t173855, NM(264), SITE(116143), t173856, uint32_t(3)); }); }), false, mat5_78459)); const Value t173854r = invoke(t173853, NM(275), SITE(116144), t173854->a, uint32_t(t173854->n)); keep(t173854); t173854r; }); });
(void)({ const Value t173857 = P15_78458; ({ Arr* t173858 = array(4); t173858->push(Value(12.0)); t173858->push(Value(4.6)); t173858->push(Value(1.7)); spread(t173858, f12759(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_78459)); const Value t173858r = invoke(t173857, NM(262), SITE(116145), t173858->a, uint32_t(t173858->n)); keep(t173858); t173858r; }); });
for (Walk t173859(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t173859.next();) { const Value t173860 = listOf(t173859.now()); Value x_78465 = element(t173860, 0.0); Value h4_78466 = element(t173860, 1.0);
(void)({ double t173862 = double(i32(num(add(get(i_78456, NM(137), SITE(116146)), x_78465))) & i32(1023.0)); f3061(K_78455, P15_78458, x_78465, h4_78466, Value(t173862), ({ const Value t173861[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_78459, undefined, t173861, uint32_t(1)); }), undefined); });
}
(void)({ const Value t173863 = P15_78458; ({ Arr* t173864 = array(4); t173864->push(Value((-4.4))); t173864->push(Value(5.2)); t173864->push(Value(1.0)); spread(t173864, f12759(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_78459)); const Value t173864r = invoke(t173863, NM(262), SITE(116147), t173864->a, uint32_t(t173864->n)); keep(t173864); t173864r; }); });
(void)({ const Value t173865 = P15_78458; ({ Arr* t173866 = array(2); t173866->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t173866, f12759(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_78459)); const Value t173866r = invoke(t173865, NM(275), SITE(116148), t173866->a, uint32_t(t173866->n)); keep(t173866); t173866r; }); });
(void)({ const Value t173867 = P15_78458; ({ Arr* t173868 = array(2); t173868->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t173868, f12759(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_78459)); const Value t173868r = invoke(t173867, NM(275), SITE(116149), t173868->a, uint32_t(t173868->n)); keep(t173868); t173868r; }); });
(void)({ const Value t173869 = P15_78458; ({ Arr* t173870 = array(2); t173870->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t173870, f12759(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_78459)); const Value t173870r = invoke(t173869, NM(275), SITE(116150), t173870->a, uint32_t(t173870->n)); keep(t173870); t173870r; }); });
(void)({ const Value t173871 = P15_78458; ({ const Value t173872[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t173873[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_78459, undefined, t173873, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78458, NM(265), SITE(116151))))))}; invoke(t173871, NM(276), SITE(116152), t173872, uint32_t(3)); }); });
{ double e_78467 = 0.0;
for (; (e_78467 < 3.0); (e_78467 = (e_78467 + 1.0))) {
{
double x_78468 = (5.0 + (e_78467 * 2.3)); double y_78469 = (1.2 + (double(i32(e_78467) & i32(1.0)) * 0.8));
(void)({ const Value t173875 = P15_78458; ({ Arr* t173876 = array(2); t173876->push(listed({listed({Value((x_78468 - 1.0)), Value(y_78469)}), listed({Value(x_78468), Value((y_78469 + 0.9)), Value((x_78468 + 1.0)), Value(y_78469)}), listed({Value(x_78468), Value((y_78469 - 0.7)), Value((x_78468 - 1.0)), Value(y_78469)})})); spread(t173876, f12759(({ Value t173877 = G.LOUD_2856; element(t173877, Jmod((e_78467 + k_78460), 8.0)); }), false, mat5_78459)); const Value t173876r = invoke(t173875, NM(513), SITE(116153), t173876->a, uint32_t(t173876->n)); keep(t173876); t173876r; }); });
(void)({ const Value t173878 = P15_78458; ({ Arr* t173879 = array(2); t173879->push(listed({listed({Value((x_78468 - 0.9)), Value(y_78469)}), listed({Value((x_78468 - 1.6)), Value((y_78469 + 0.5))}), listed({Value((x_78468 - 1.6)), Value((y_78469 - 0.4))})})); spread(t173879, f12759(({ Value t173880 = G.LOUD_2856; element(t173880, Jmod((e_78467 + k_78460), 8.0)); }), false, mat5_78459)); const Value t173879r = invoke(t173878, NM(275), SITE(116154), t173879->a, uint32_t(t173879->n)); keep(t173879); t173879r; }); });
}
} }
if (truthy(({ const Value t173881[] = {K_78455}; call(G.day13_2827, undefined, t173881, uint32_t(1)); }))) {
{
(void)({ const Value t173882 = P15_78458; ({ const Value t173883[] = {({ Arr* t173884 = array(3); t173884->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t173884->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t173884, ({ const Value t173885 = global(NM(175), SITE(116155)); ({ const Value t173886[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12760, "", 2, {}, 2))}; invoke(t173885, NM(131), SITE(116156), t173886, uint32_t(2)); }); })); Value{t173884}; }), ({ const Value t173887[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_78459, undefined, t173887, uint32_t(1)); }), Value(1.2)}; invoke(t173882, NM(276), SITE(116157), t173883, uint32_t(3)); }); });
(void)({ const Value t173888[] = {K_78455, P15_78458, Value(18.8), Value(3.2), ({ const Value t173889[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_78459, undefined, t173889, uint32_t(1)); }), ({ const Value t173890[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78459, undefined, t173890, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t173888, uint32_t(7)); });
}
}
(void)({ const Value t173891 = P15_78458; ({ const Value t173892[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t173893[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_78459, undefined, t173893, uint32_t(1)); }), Value(false)}; invoke(t173891, NM(113), SITE(116158), t173892, uint32_t(6)); }); });
return undefined;
}
// pirateship 88880
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_78815 = c[0]; Value i_78816 = c[1]; Value T5_78817 = c[2]; 
const Value t175022 = T5_78817; needObject(t175022); Value mat5_78818 = get(t175022, NM(270), SITE(116752)); Value r_78819 = get(t175022, NM(158), SITE(116753)); const Value t175026 = listOf(({ const Value t175023[] = {({ Value t175025 = get(K_78815, NM(154), SITE(116754)); add(t175025, Value((num(({ const Value t175024[] = {Value(1.0)}; call(r_78819, undefined, t175024, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2791, undefined, t175023, uint32_t(3)); })); Value u_78820 = element(t175026, 0.0); Value dir_78821 = element(t175026, 1.0); Value P15_78822 = ({ const Value t175027[] = {K_78815, ({ const Value t175028 = K_78815; ({ const Value t175029[] = {add(get(i_78816, NM(78), SITE(116755)), u_78820), get(i_78816, NM(139), SITE(116756))}; invoke(t175028, NM(323), SITE(116757), t175029, uint32_t(2)); }); }), ({ const Value t175030 = K_78815; ({ const Value t175031[] = {Value((0.15 * std::sin((num(get(K_78815, NM(154), SITE(116758))) * 0.6)))), get(i_78816, NM(139), SITE(116759))}; invoke(t175030, NM(324), SITE(116760), t175031, uint32_t(2)); }); }), get(T5_78817, NM(265), SITE(116761)), get(T5_78817, NM(49), SITE(116762)), dir_78821}; call(G.pen5_2513, undefined, t175027, uint32_t(6)); }); Value h4_78823 = ({ const Value t175032[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_78818, undefined, t175032, uint32_t(1)); }); Value g_78824 = ({ const Value t175033[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_78818, undefined, t175033, uint32_t(1)); });
(void)({ const Value t175034 = P15_78822; ({ const Value t175035[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_78823}; invoke(t175034, NM(513), SITE(116763), t175035, uint32_t(2)); }); });
(void)({ const Value t175036 = P15_78822; ({ const Value t175037[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_78824, Value(Jmax(1.2, (0.5 * num(get(P15_78822, NM(265), SITE(116764))))))}; invoke(t175036, NM(276), SITE(116765), t175037, uint32_t(3)); }); });
{ double e_78825 = 0.0;
for (; (e_78825 < 7.0); (e_78825 = (e_78825 + 1.0))) {
(void)({ const Value t175039 = P15_78822; ({ const Value t175040[] = {Value(((-10.0) + (e_78825 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t175041[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_78818, undefined, t175041, uint32_t(1)); })}; invoke(t175039, NM(113), SITE(116766), t175040, uint32_t(5)); }); });
} }
for (Walk t175042(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t175042.next();) { const Value t175043 = listOf(t175042.now()); Value x_78826 = element(t175043, 0.0); Value H6_78827 = element(t175043, 1.0);
{
(void)({ const Value t175044 = P15_78822; ({ const Value t175045[] = {listed({listed({listed({x_78826, Value(5.0)}), listed({x_78826, H6_78827})})}), h4_78823, Value(Jmax(1.4, (0.5 * num(get(P15_78822, NM(265), SITE(116767))))))}; invoke(t175044, NM(276), SITE(116768), t175045, uint32_t(3)); }); });
for (Walk t175046(listed({Value(0.42), Value(0.7)})); t175046.next();) { Value y_78829 = t175046.now();
{
double w_78830 = (less(y_78829, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t175047 = P15_78822; ({ const Value t175048[] = {listed({listed({Value((num(x_78826) - w_78830)), Value((num(H6_78827) * num(y_78829)))}), listed({Value((num(x_78826) - (w_78830 * 0.8))), Value((num(H6_78827) * num(add(y_78829, Value(0.22)))))}), listed({add(x_78826, Value((w_78830 * 0.8))), Value((num(H6_78827) * num(add(y_78829, Value(0.22)))))}), listed({add(x_78826, Value(w_78830)), Value((num(H6_78827) * num(y_78829)))}), listed({add(x_78826, Value(0.8)), Value(((num(H6_78827) * num(y_78829)) - 1.4)), Value((num(x_78826) - w_78830)), Value((num(H6_78827) * num(y_78829)))})}), ({ const Value t175049[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_78818, undefined, t175049, uint32_t(1)); })}; invoke(t175047, NM(513), SITE(116769), t175048, uint32_t(2)); }); });
}
}
double s2_78828 = (0.5 * std::sin(num(add(Value((num(get(K_78815, NM(154), SITE(116770))) * 2.0)), x_78826))));
(void)({ const Value t175050 = P15_78822; ({ const Value t175051[] = {listed({listed({x_78826, add(H6_78827, Value(2.0))}), listed({Value((num(x_78826) - 3.6)), add(add(H6_78827, Value(1.6)), Value(s2_78828))}), listed({Value((num(x_78826) - 3.6)), add(add(H6_78827, Value(0.2)), Value(s2_78828))}), listed({x_78826, H6_78827})}), ({ const Value t175052[] = {(less(x_78826, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_78818, undefined, t175052, uint32_t(1)); })}; invoke(t175050, NM(275), SITE(116771), t175051, uint32_t(2)); }); });
}
}
(void)({ const Value t175053 = P15_78822; ({ const Value t175054[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t175055[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78818, undefined, t175055, uint32_t(1)); }), Value(0.9)}; invoke(t175053, NM(276), SITE(116772), t175054, uint32_t(3)); }); });
{ double e_78831 = 0.0;
for (; (e_78831 < 30.0); (e_78831 = (e_78831 + 1.0))) {
{
double x_78832 = ((-9.0) + (e_78831 * 0.9)); double y_78833 = (23.6 - (Jmod(e_78831, 9.0) * 0.3));
(void)({ const Value t175057 = P15_78822; ({ const Value t175058[] = {listed({listed({Value(x_78832), Value(y_78833)}), listed({Value((x_78832 + 0.3)), Value((y_78833 - 0.9))}), listed({Value((x_78832 + 0.6)), Value(y_78833)})}), ({ const Value t175059[] = {({ Value t175060 = G.LOUD_2856; element(t175060, Jmod(e_78831, 8.0)); })}; call(mat5_78818, undefined, t175059, uint32_t(1)); }), Value(false)}; invoke(t175057, NM(275), SITE(116773), t175058, uint32_t(3)); }); });
}
} }
{ double e_78834 = 0.0;
for (; (e_78834 < 6.0); (e_78834 = (e_78834 + 1.0))) {
(void)({ const Value t175062[] = {K_78815, P15_78822, Value(((-9.0) + (e_78834 * 3.4))), Value(5.4), ({ const Value t175063[] = {({ Value t175065 = G.LOUD_2856; element(t175065, Jmod(num(({ double t175064 = e_78834; add(Value(t175064), get(i_78816, NM(137), SITE(116774))); })), 8.0)); })}; call(mat5_78818, undefined, t175063, uint32_t(1)); }), ({ const Value t175066[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_78818, undefined, t175066, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t175062, uint32_t(7)); });
} }
{ double e_78835 = 0.0;
for (; (e_78835 < 5.0); (e_78835 = (e_78835 + 1.0))) {
{
double z_78836 = ({ Value t175068 = add(get(i_78816, NM(139), SITE(116775)), Value(20.0)); (num(t175068) - (e_78835 * 12.0)); }); double X_78837 = ({ double t175070 = (num(({ Value t175069 = get(i_78816, NM(78), SITE(116776)); add(t175069, Value((num(u_78820) * 0.8))); })) - 50.0); (t175070 + (e_78835 * 26.0)); }); Value Q6_78838 = ({ const Value t175071[] = {K_78815, ({ const Value t175072 = K_78815; ({ const Value t175073[] = {Value(X_78837), Value(z_78836)}; invoke(t175072, NM(323), SITE(116777), t175073, uint32_t(2)); }); }), ({ const Value t175074 = K_78815; ({ const Value t175075[] = {Value(0.0), Value(z_78836)}; invoke(t175074, NM(324), SITE(116778), t175075, uint32_t(2)); }); }), Value(({ Value t175076 = get(K_78815, NM(202), SITE(116779)); (num(t175076) / num(add(Value(z_78836), get(K_78815, NM(314), SITE(116780))))); })), get(T5_78817, NM(49), SITE(116781)), dir_78821}; call(G.pen5_2513, undefined, t175071, uint32_t(6)); });
(void)({ const Value t175077[] = {K_78815, Q6_78838, Value(0.0), Value(6.4), ({ const Value t175078[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78818, undefined, t175078, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2745, undefined, t175077, uint32_t(6)); });
(void)({ const Value t175079[] = {K_78815, Q6_78838, Value((-0.6)), Value(0.9), ({ const Value t175080[] = {({ Value t175081 = G.SHADE_2754; element(t175081, e_78835); })}; call(mat5_78818, undefined, t175080, uint32_t(1)); }), ({ const Value t175082[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78818, undefined, t175082, uint32_t(1)); })}; call(G.body_2832, undefined, t175079, uint32_t(6)); });
(void)({ const Value t175083 = Q6_78838; ({ const Value t175084[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t175085[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_78818, undefined, t175085, uint32_t(1)); }), Value(0.9)}; invoke(t175083, NM(276), SITE(116782), t175084, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t175086[] = {K_78815}; call(G.day13_2827, undefined, t175086, uint32_t(1)); }))) {
{
double t_78839 = Jmod(num(({ Value t175087 = get(K_78815, NM(154), SITE(116783)); add(t175087, Value(Jmod(num(get(i_78816, NM(137), SITE(116784))), 13.0))); })), 13.0);
if ((t_78839 < 3.0)) {
{ double e_78840 = 0.0;
for (; (e_78840 < 4.0); (e_78840 = (e_78840 + 1.0))) {
(void)({ Value t175095 = get(K_78815, NM(160), SITE(116785)); Value t175096 = ({ const Value t175089 = P15_78822; ({ const Value t175090[] = {Value(((-9.0) + (Jmod(e_78840, 2.0) * 12.0)))}; invoke(t175089, NM(114), SITE(116786), t175090, uint32_t(1)); }); }); Value t175097 = ({ const Value t175091 = P15_78822; ({ const Value t175092[] = {Value(((4.0 + (t_78839 * 1.6)) + e_78840))}; invoke(t175091, NM(271), SITE(116787), t175092, uint32_t(1)); }); }); double t175098 = ((1.6 + (t_78839 * 1.8)) * num(get(P15_78822, NM(265), SITE(116788)))); Value t175099 = ({ const Value t175093 = K_78815; ({ const Value t175094[] = {get(get(K_78815, NM(192), SITE(116789)), NM(303), SITE(116790)), G.WHITE17_2814, Value((0.6 * num(get(get(K_78815, NM(192), SITE(116791)), NM(293), SITE(116792)))))}; invoke(t175093, NM(264), SITE(116793), t175094, uint32_t(3)); }); }); f69(t175095, t175096, t175097, t175098, t175099, Value((0.5 * (1.0 - (t_78839 / 3.0)))), Value(e_78840)); });
} }
}
}
}
(void)({ const Value t175100[] = {K_78815, P15_78822, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t175100, uint32_t(6)); });
return undefined;
}
// beach3 89978
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value X_79481 = c[0]; Value z_79482 = c[1]; Value base10_79483 = c[2]; Value k_79484 = c[3]; Value sd_79485 = c[4]; 
Value shore6_79486 = add(({ const Value t177025[] = {sd_79485, X_79481}; call(G.SHORE_2518, undefined, t177025, uint32_t(2)); }), Value(6.0)); Value n3_79487 = ({ const Value t177026[] = {sd_79485, k_79484, X_79481, Value(((num(z_79482) * 0.42) + 230.0)), Value(((num(z_79482) * 0.15) + 70.0)), Value(((num(z_79482) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177026, uint32_t(6)); });
if (less(z_79482, shore6_79486, 0)) {
return ({ Value t177031 = ({ const Value t177027[] = {Value((num(base10_79483) - 0.6)), ({ const Value t177028[] = {Value(Jmax(2.3, (num(base10_79483) - 3.2))), Value(0.9), ({ const Value t177029[] = {z_79482, Value(58.0), shore6_79486}; call(G.ease_259, undefined, t177029, uint32_t(3)); })}; call(G.mix3_257, undefined, t177028, uint32_t(3)); }), ({ const Value t177030[] = {z_79482, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t177030, uint32_t(3)); })}; call(G.mix3_257, undefined, t177027, uint32_t(3)); }); add(t177031, Value((0.25 * num(n3_79487)))); });
}
return Value(((less(z_79482, Value(1500.0), 1) && less(({ const Value t177032[] = {sd_79485, k_79484, X_79481, z_79482, Value(0.3)}; call(G.key_2903, undefined, t177032, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_79482))) : (-8.0)));
}
// function 90588
Value w12966(const Call& c) { (void)c;     Value e_79549 = c[0]; 
return Value(less(get(e_79549, NM(224), SITE(117896)), Value(0.1), 1));
}
// lockState 90962
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value w_79624 = c[0]; Value q2_79625 = c[1]; 
return ({ const Value t177182 = ({ const Value t177180[] = {w_79624, q2_79625}; call(G.stateOf_2934, undefined, t177180, uint32_t(2)); }); truthy(t177182) ? t177182 : ({ const Value t177181[] = {q2_79625}; call(G.fresh2_2933, undefined, t177181, uint32_t(1)); }); });
}
// levelled 91287
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value w_79728 = c[0]; Value X_79729 = c[1]; Value z_79730 = c[2]; 
double q2_79731 = 0.0;
for (Walk t177342(listed({X_79729, Value((num(X_79729) - 1200.0)), add(X_79729, Value(1200.0))})); t177342.next();) { Value s2_79732 = t177342.now();
{
Value d_79733 = get(({ const Value t177343[] = {w_79728, s2_79732}; call(G.chapter_2943, undefined, t177343, uint32_t(2)); }), NM(992), SITE(118123));
if (truthy(d_79733)) {
(void)(q2_79731 = ({ double t177346 = q2_79731; Jmax(t177346, (1.0 - num(({ const Value t177344[] = {Value(({ double t177345 = (num(X_79729) - num(get(d_79733, NM(613), SITE(118124)))); Jhypot(t177345, (num(z_79730) - num(get(d_79733, NM(1659), SITE(118125))))); })), add(get(d_79733, NM(121), SITE(118126)), Value(10.0)), add(get(d_79733, NM(121), SITE(118127)), Value(260.0))}; call(G.ease_259, undefined, t177344, uint32_t(3)); })))); }));
}
}
}
return Value(q2_79731);
}
// win2 91810
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80070 = c[0]; Value x_80071 = c[1]; Value y_80072 = c[2]; Value w_80073 = c[3]; Value h4_80074 = c[4]; Value t177956 = c[5]; if (t177956.undef()) t177956 = G.WARM20_2962; Value tint4_80075 = t177956; Value t177957 = c[6]; if (t177957.undef()) t177957 = Value(1.0); Value on13_80076 = t177957; Value t177958 = c[7]; if (t177958.undef()) t177958 = Value(1.0); Value bars7_80077 = t177958; 
(void)({ const Value t177959 = B13_80070; ({ const Value t177960[] = {Value((num(x_80071) - 0.08)), Value((num(y_80072) - 0.08)), add(w_80073, Value(0.16)), add(h4_80074, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177959, NM(113), SITE(118410), t177960, uint32_t(6)); }); });
(void)({ const Value t177961 = B13_80070; ({ const Value t177962[] = {x_80071, y_80072, w_80073, h4_80074, (truthy(on13_80076) ? ({ const Value t177963 = B13_80070; ({ const Value t177964[] = {tint4_80075, Value(0.95), Value(0.34)}; invoke(t177963, NM(132), SITE(118411), t177964, uint32_t(3)); }); }) : ({ const Value t177965[] = {B13_80070, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2988, undefined, t177965, uint32_t(3)); })), Value(0.4)}; invoke(t177961, NM(113), SITE(118412), t177962, uint32_t(6)); }); });
if (truthy(bars7_80077)) {
{
(void)({ const Value t177966 = B13_80070; ({ const Value t177967[] = {listed({listed({add(x_80071, Value((num(w_80073) / 2.0))), y_80072}), listed({add(x_80071, Value((num(w_80073) / 2.0))), add(y_80072, h4_80074)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t177966, NM(49), SITE(118413), t177967, uint32_t(3)); }); });
(void)({ const Value t177968 = B13_80070; ({ const Value t177969[] = {listed({listed({x_80071, add(y_80072, Value((num(h4_80074) * 0.6)))}), listed({add(x_80071, w_80073), add(y_80072, Value((num(h4_80074) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t177968, NM(49), SITE(118414), t177969, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t177970 = get(B13_80070, NM(146), SITE(118415)); !truthy(t177970) ? t177970 : on13_80076; }))) {
(void)({ const Value t177971 = B13_80070; ({ const Value t177972[] = {add(x_80071, Value((num(w_80073) / 2.0))), add(y_80072, Value((num(h4_80074) / 2.0))), Value((num(w_80073) * 1.3)), tint4_80075, Value(0.18)}; invoke(t177971, NM(240), SITE(118416), t177972, uint32_t(5)); }); });
}
return undefined;
}
// r 91955
Value f13097(double i_80187, Value sd_80174, Box* s2_80177) { Globals& G = *now_; 
return ({ const Value t178227[] = {add(sd_80174, Value((num(s2_80177->v) * 11.0))), Value(63.0), Value(i_80187)}; call(G.hash_260, undefined, t178227, uint32_t(3)); });
}
// bikes 92341
Value w13149(const Call& c) { (void)c;     Value E2_80388 = c[0]; 
{ double k_80389 = 0.0;
for (; (k_80389 < 6.0); (k_80389 = (k_80389 + 1.0))) {
{
if (less(({ const Value t178756 = E2_80388; ({ const Value t178757[] = {Value((5.0 + k_80389))}; invoke(t178756, NM(158), SITE(118810), t178757, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_80390 = ((-2.4) + (k_80389 * 0.9)); Value q2_80391 = ({ const Value t178758 = E2_80388; ({ const Value t178759[] = {({ Value t178761 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178761, double(i32(num(({ double t178760 = k_80389; add(Value(t178760), get(E2_80388, NM(141), SITE(118811))); }))) & i32(3.0))); })}; invoke(t178758, NM(194), SITE(118812), t178759, uint32_t(1)); }); }); Value P15_80392 = get(E2_80388, NM(794), SITE(118813));
for (Walk t178762(listed({Value((-0.34)), Value(0.34)})); t178762.next();) { Value e_80393 = t178762.now();
(void)({ const Value t178763 = P15_80392; ({ const Value t178764[] = {add(Value(x_80390), e_80393), Value(0.33), Value(0.32), null, Value(true)}; invoke(t178763, NM(262), SITE(118814), t178764, uint32_t(5)); }); });
}
(void)({ const Value t178765 = P15_80392; ({ const Value t178766[] = {listed({listed({listed({Value((x_80390 - 0.34)), Value(0.33)}), listed({Value((x_80390 - 0.12)), Value(0.8)}), listed({Value((x_80390 + 0.24)), Value(0.82)}), listed({Value(x_80390), Value(0.33)}), listed({Value((x_80390 - 0.12)), Value(0.8)})}), listed({listed({Value((x_80390 + 0.34)), Value(0.33)}), listed({Value((x_80390 + 0.22)), Value(0.98)}), listed({Value((x_80390 + 0.36)), Value(1.0)})})}), q2_80391, Value(Jmax(1.0, (0.05 * num(get(E2_80388, NM(265), SITE(118815))))))}; invoke(t178765, NM(276), SITE(118816), t178766, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 92525
Value w13169(const Call& c) { (void)c;   const Value e_80467 = c.fn->held_()[0];  Value q2_80469 = c[0]; 
return Value(equal(element(q2_80469, 0.0), e_80467));
}
// lampPost 93106
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K_80578 = c[0]; Value X_80579 = c[1]; Value z_80580 = c[2]; Value o_80581 = c[3]; 
const Value t179142 = K_80578; needObject(t179142); Value c2_80582 = get(t179142, NM(160), SITE(119085)); Value f3_80583 = get(t179142, NM(202), SITE(119086)); Value dz_80584 = get(t179142, NM(314), SITE(119087)); Value L3_80585 = get(t179142, NM(192), SITE(119088)); double m3_80586 = (num(f3_80583) / num(add(z_80580, dz_80584))); Value x_80587 = ({ const Value t179143 = K_80578; ({ const Value t179144[] = {X_80579, z_80580}; invoke(t179143, NM(323), SITE(119089), t179144, uint32_t(2)); }); }); Value y_80588 = ({ const Value t179145 = K_80578; ({ const Value t179146[] = {({ const Value t179147 = get(K_80578, NM(150), SITE(119090)); ({ const Value t179148[] = {X_80579}; invoke(t179147, NM(42), SITE(119091), t179148, uint32_t(1)); }); }), z_80580}; invoke(t179145, NM(324), SITE(119092), t179146, uint32_t(2)); }); }); Value n3_80589 = ({ const Value t179149[] = {Value((num(get(L3_80585, NM(224), SITE(119093))) * 1.1))}; call(G.clamp4_256, undefined, t179149, uint32_t(1)); }); Value st4_80590 = ({ const Value t179150 = K_80578; ({ const Value t179151[] = {({ const Value t179152 = K_80578; ({ const Value t179153[] = {({ const Value t179154 = L3_80585; ({ const Value t179155[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179154, NM(297), SITE(119094), t179155, uint32_t(1)); }); }), get(L3_80585, NM(79), SITE(119095)), Value(0.2)}; invoke(t179152, NM(264), SITE(119096), t179153, uint32_t(3)); }); })}; invoke(t179150, NM(263), SITE(119097), t179151, uint32_t(1)); }); });
if ((less(x_80587, Value((num(get(get(K_80578, NM(113), SITE(119098)), NM(7), SITE(119099))) - 90.0)), 0) || less(x_80587, add(get(K_80578, NM(327), SITE(119100)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t179156 = st4_80590; set(c2_80582, NM(179), t179156, SITE(119101)); t179156; });
(void)({ const double t179157 = Jmax(1.2, (0.14 * m3_80586)); set(c2_80582, NM(183), Value(t179157), SITE(119102)); t179157; });
(void)({ const Value t179158 = c2_80582; invoke(t179158, NM(180), SITE(119103), nullptr, uint32_t(0)); });
(void)({ const Value t179159 = c2_80582; ({ const Value t179160[] = {x_80587, y_80588}; invoke(t179159, NM(187), SITE(119104), t179160, uint32_t(2)); }); });
(void)({ const Value t179161 = c2_80582; ({ const Value t179162[] = {x_80587, Value((num(y_80588) - (5.4 * m3_80586)))}; invoke(t179161, NM(186), SITE(119105), t179162, uint32_t(2)); }); });
(void)({ const Value t179163 = c2_80582; ({ const Value t179164[] = {x_80587, Value((num(y_80588) - (6.6 * m3_80586))), add(x_80587, Value((1.7 * m3_80586))), Value((num(y_80588) - (6.6 * m3_80586)))}; invoke(t179163, NM(243), SITE(119106), t179164, uint32_t(4)); }); });
(void)({ const Value t179165 = c2_80582; invoke(t179165, NM(184), SITE(119107), nullptr, uint32_t(0)); });
(void)({ const Value t179172 = ({ const Value t179166 = K_80578; ({ const Value t179167[] = {({ const Value t179168 = K_80578; ({ const Value t179169[] = {({ const Value t179170 = L3_80585; ({ const Value t179171[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t179170, NM(297), SITE(119108), t179171, uint32_t(1)); }); }), get(o_80581, NM(194), SITE(119109)), Value((0.3 + (0.7 * num(n3_80589))))}; invoke(t179168, NM(264), SITE(119110), t179169, uint32_t(3)); }); })}; invoke(t179166, NM(263), SITE(119111), t179167, uint32_t(1)); }); }); set(c2_80582, NM(27), t179172, SITE(119112)); t179172; });
(void)({ const Value t179173 = c2_80582; ({ const Value t179174[] = {add(x_80587, Value((0.5 * m3_80586))), Value((num(y_80588) - (6.7 * m3_80586))), Value((1.5 * m3_80586)), Value(Jmax(1.6, (0.18 * m3_80586)))}; invoke(t179173, NM(46), SITE(119113), t179174, uint32_t(4)); }); });
if (less(n3_80589, Value(0.02), 1)) {
{
(void)({ const Value t179175[] = {K_80578, add(x_80587, Value((1.2 * m3_80586))), Value((num(y_80588) - (6.5 * m3_80586))), Value((4.2 * m3_80586)), get(o_80581, NM(194), SITE(119114)), Value((0.6 * num(n3_80589)))}; call(G.glow3_2514, undefined, t179175, uint32_t(6)); });
(void)({ const Value t179176 = c2_80582; invoke(t179176, NM(35), SITE(119115), nullptr, uint32_t(0)); });
(void)({ const Value t179177 = c2_80582; ({ const Value t179178[] = {Value(0.0), y_80588}; invoke(t179177, NM(201), SITE(119116), t179178, uint32_t(2)); }); });
(void)({ const Value t179179 = c2_80582; ({ const Value t179180[] = {Value(1.0), Value(0.2)}; invoke(t179179, NM(176), SITE(119117), t179180, uint32_t(2)); }); });
(void)({ const Value t179181 = c2_80582; ({ const Value t179182[] = {Value(0.0), Value((-num(y_80588)))}; invoke(t179181, NM(201), SITE(119118), t179182, uint32_t(2)); }); });
(void)({ const Value t179183[] = {K_80578, add(x_80587, Value((1.2 * m3_80586))), y_80588, Value((8.0 * m3_80586)), get(o_80581, NM(194), SITE(119119)), Value((0.34 * num(n3_80589)))}; call(G.glow3_2514, undefined, t179183, uint32_t(6)); });
(void)({ const Value t179184 = c2_80582; invoke(t179184, NM(40), SITE(119120), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look 93351
Value w13215(const Call& c) { (void)c;     Value id_80600 = c[0]; 
return ({ Obj* t179196 = object(8); copyInto(t179196, f3216(id_80600)); t179196->put(NM(164), Value(1.0)); t179196->put(NM(810), (truthy(Jmod(num(id_80600), 2.0)) ? TX(1658) : TX(8685))); t179196->put(NM(95), Value(0.0)); t179196->put(NM(98), (truthy(Jmod(num(id_80600), 2.0)) ? TX(8686) : TX(8687))); t179196->put(NM(104), Value(4.0)); t179196->put(NM(105), (truthy(Jmod(num(id_80600), 3.0)) ? TX(2265) : TX(8688))); t179196->put(NM(167), Value(0.0)); Value{t179196}; });
}
// paint 93379
Value w13217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80604 = c.fn->held_()[0]; const Value z_80606 = c.fn->held_()[1]; const double v_80610 = num(c.fn->held_()[2]); const Value name_80603 = c.fn->held_()[3];  Value B13_80611 = c[0]; 
const Value t179201 = B13_80611; needObject(t179201); Value c2_80612 = get(t179201, NM(160), SITE(119138)); double S37_80613 = 20.0; Value P15_80614 = Value(function(w13218, "P15", 1, {B13_80611}, 2));
(void)({ const Value t179202 = c2_80612; invoke(t179202, NM(35), SITE(119139), nullptr, uint32_t(0)); });
(void)({ const Value t179203 = c2_80612; ({ const Value t179204[] = {Value((1.0 / S37_80613)), Value(((-1.0) / S37_80613))}; invoke(t179203, NM(176), SITE(119140), t179204, uint32_t(2)); }); });
(void)({ const Value t179205[] = {made(SHAPE(1932), {c2_80612, Value((S37_80613 * num(z_80606))), Value(0.0), Value(0.0), Value((3.0 + (v_80610 * 2.3))), Value(function(w13219, "PX", 1, {Value(S37_80613)}, 2)), Value(function(w13220, "PY", 1, {Value(S37_80613)}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13221, "span", 0, {}, 2)), Value(function(w13222, "css", 1, {}, 2)), G.mixc4_3014, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1933), {Value(function(w13223, "height", 0, {}, 2))}), made(SHAPE(1934), {P15_80614, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_80611, NM(146), SITE(119141)), Value((1.0 - num(get(B13_80611, NM(146), SITE(119142))))), Value(0.0)})}), made(SHAPE(1935), {Value(function(w13224, "ground", 0, {}, 2)), Value(function(w13225, "a", 0, {}, 2)), Value(function(w13226, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(927), {P15_80614}), Value(0.0), Value((equal(name_80603, TX(2217)) ? (v_80610 * 0.9) : v_80610))}; call(f3_80604, undefined, t179205, uint32_t(5)); });
(void)({ const Value t179206 = c2_80612; invoke(t179206, NM(40), SITE(119143), nullptr, uint32_t(0)); });
return undefined;
}
// lockHull 95456
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value i_80870 = c[0]; Value B13_80871 = c[1]; 
return ({ const Value t179741[] = {B13_80871, Value(12.0), Value(3.2), i_80870}; call(G.ROOF2_3112, undefined, t179741, uint32_t(4)); });
}
// roof 96208
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K_81282 = c[0]; Value i_81283 = c[1]; Value B13_81284 = c[2]; Value T5_81285 = c[3]; Value box10_81286 = c[4]; 
Value P15_81287 = ({ const Value t181078[] = {K_81282, ({ const Value t181079 = B13_81284; ({ const Value t181080[] = {Value(0.0)}; invoke(t181079, NM(114), SITE(120195), t181080, uint32_t(1)); }); }), ({ const Value t181081 = B13_81284; ({ const Value t181082[] = {Value(0.0)}; invoke(t181081, NM(271), SITE(120196), t181082, uint32_t(1)); }); }), get(B13_81284, NM(265), SITE(120197)), get(T5_81285, NM(269), SITE(120198))}; call(G.pen5_2513, undefined, t181078, uint32_t(5)); }); Value mat5_81288 = Value(function(w13358, "mat5", 1, {K_81282, T5_81285}, 2));
(void)({ const Value t181083 = Value(function(w13359, "", 1, {T5_81285}, 2)); set(mat5_81288, NM(1664), t181083, SITE(120199)); t181083; });
(void)({ const Value t181084 = G.ROOF3_3149; const Value t181085 = element(t181084, ({ const Value t181086[] = {i_81283}; call(G.kindOf6_3141, undefined, t181086, uint32_t(1)); })); ({ const Value t181087[] = {K_81282, i_81283, B13_81284, T5_81285, P15_81287, mat5_81288, ({ const Value t181088[] = {Value(22.0)}; call(box10_81286, undefined, t181088, uint32_t(1)); })}; call(t181085, t181084, t181087, uint32_t(7)); }); });
return undefined;
}
// S12 97389
Value w13444(const Call& c) { (void)c;     Value u_81765 = c[0]; 
return Value(({ double t182253 = (num(u_81765) * num(u_81765)); (t182253 * (3.0 - (2.0 * num(u_81765)))); }));
}
// matsu 97911
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82084 = c[0]; 
double b_82085 = ((num(({ const Value t182796[] = {s2_82084, Value(1.0)}; call(G.hash_260, undefined, t182796, uint32_t(2)); })) - 0.5) * 0.5); Value m3_82087 = Value(array()); Value bark2_82088 = Value(array());
{ double i_82092 = 0.0;
for (; (i_82092 <= 8.0); (i_82092 = (i_82092 + 1.0))) {
(void)({ const Value t182798 = bark2_82088; ({ const Value t182799[] = {listed({Value(({ double t182800 = f13514(((i_82092 / 8.0) * 0.86), b_82085, s2_82084); (t182800 - (0.03 * (1.0 - (i_82092 / 11.0)))); })), Value(((i_82092 / 8.0) * 0.86))})}; invoke(t182798, NM(2), SITE(121200), t182799, uint32_t(1)); }); });
} }
{ double i_82093 = 8.0;
for (; (i_82093 >= 0.0); (i_82093 = (i_82093 - 1.0))) {
(void)({ const Value t182802 = bark2_82088; ({ const Value t182803[] = {listed({Value(({ double t182804 = f13514(((i_82093 / 8.0) * 0.86), b_82085, s2_82084); (t182804 + (0.03 * (1.0 - (i_82093 / 11.0)))); })), Value(((i_82093 / 8.0) * 0.86))})}; invoke(t182802, NM(2), SITE(121201), t182803, uint32_t(1)); }); });
} }
(void)({ const Value t182805 = m3_82087; ({ const Value t182806[] = {bark2_82088}; invoke(t182805, NM(2), SITE(121202), t182806, uint32_t(1)); }); });
double n3_82089 = 6.0;
{ double i_82094 = 0.0;
for (; (i_82094 < n3_82089); (i_82094 = (i_82094 + 1.0))) {
{
double u_82095 = (0.4 + ((0.56 * i_82094) / (n3_82089 - 1.0))); double d_82096 = (truthy(double(i32(i_82094) & i32(1.0))) ? 1.0 : (-1.0)); double w_82097 = ((0.27 * (1.15 - u_82095)) + 0.1); double x_82098 = ({ double t182808 = f13514((u_82095 * 0.86), b_82085, s2_82084); (t182808 + (((d_82096 * w_82097) * 0.72) * ((i_82094 == (n3_82089 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t182809 = m3_82087; ({ const Value t182810[] = {({ const Value t182811[] = {Value(f13514((u_82095 * 0.8), b_82085, s2_82084)), Value((u_82095 * 0.8)), Value(x_82098), Value((u_82095 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2524, undefined, t182811, uint32_t(6)); }), ({ const Value t182812[] = {Value(({ double t182813 = (num(s2_82084) * 11.0); (t182813 + i_82094); })), Value(x_82098), Value((u_82095 * 0.97)), Value(w_82097), Value((0.05 + (0.016 * num(({ const Value t182814[] = {s2_82084, Value(i_82094)}; call(G.hash_260, undefined, t182814, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2527, undefined, t182812, uint32_t(7)); }), ({ const Value t182815[] = {Value(({ double t182816 = (num(s2_82084) * 5.0); (t182816 + i_82094); })), Value((x_82098 + ((d_82096 * w_82097) * 0.2))), Value(((u_82095 * 0.97) + 0.035)), Value((w_82097 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2527, undefined, t182815, uint32_t(7)); })}; invoke(t182809, NM(2), SITE(121203), t182810, uint32_t(3)); }); });
}
} }
Value g_82090 = ({ const Value t182817[] = {m3_82087}; call(G.many3_2523, undefined, t182817, uint32_t(1)); });
(void)({ const Value t182818 = bark2_82088; set(g_82090, NM(230), t182818, SITE(121204)); t182818; });
(void)({ const double t182819 = 20.0; set(g_82090, NM(1459), Value(t182819), SITE(121205)); t182819; });
(void)({ const Value t182820 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13514(0.3, b_82085, s2_82084) - 0.02)), Value(0.3)}), listed({Value((f13514(0.4, b_82085, s2_82084) - 0.34)), Value(0.42)}), listed({Value((f13514(0.6, b_82085, s2_82084) - 0.1)), Value(0.56)}), listed({Value((f13514(0.6, b_82085, s2_82084) - 0.26)), Value(0.68)}), listed({Value((f13514(0.8, b_82085, s2_82084) - 0.2)), Value(0.88)}), listed({Value(f13514(0.86, b_82085, s2_82084)), Value(1.0)}), listed({Value((f13514(0.8, b_82085, s2_82084) + 0.22)), Value(0.86)}), listed({Value((f13514(0.7, b_82085, s2_82084) + 0.06)), Value(0.72)}), listed({Value((f13514(0.6, b_82085, s2_82084) + 0.32)), Value(0.6)}), listed({Value((f13514(0.4, b_82085, s2_82084) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_82090, NM(363), t182820, SITE(121206)); t182820; });
return g_82090;
}
// function 97927
Value w13516(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_82101 = c.fn->held_()[0]; const Value n3_82099 = c.fn->held_()[1]; const Value wide4_82100 = c.fn->held_()[2]; const Value lay3_82105 = c.fn->held_()[3]; const Value high4_82102 = c.fn->held_()[4]; const Value rx_82103 = c.fn->held_()[5]; const Value ry_82104 = c.fn->held_()[6];  Value s2_82106 = c[0]; 
Value fork2_82107 = add(low9_82101, Value(0.06)); Value m3_82108 = listed({({ const Value t182822[] = {Value(0.0), Value(0.0), Value(0.0), fork2_82107, Value(0.03), Value(0.022)}; call(G.stick3_2524, undefined, t182822, uint32_t(6)); })}); Value bark2_82109 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_82107}), listed({Value((-0.008)), add(fork2_82107, Value(0.1))}), listed({Value(0.008), add(fork2_82107, Value(0.1))}), listed({Value(0.022), fork2_82107}), listed({Value(0.034), Value(0.0)})});
{ double i_82112 = 0.0;
for (; less(Value(i_82112), n3_82099, 0); (i_82112 = (i_82112 + 1.0))) {
{
Value a2_82113 = add(Value((i_82112 * 2.4)), s2_82106); double q2_82114 = std::sqrt(((i_82112 + 0.5) / num(n3_82099))); double x_82115 = ({ double t182824 = ((std::cos(num(a2_82113)) * num(wide4_82100)) * q2_82114); (t182824 * (truthy(lay3_82105) ? 1.0 : 0.92)); }); Value y_82116 = ({ const Value t182825[] = {add(low9_82101, Value(0.1)), high4_82102, Value((0.5 + ((0.5 * std::sin(num(a2_82113))) * q2_82114)))}; call(G.mix3_257, undefined, t182825, uint32_t(3)); });
(void)({ const Value t182826 = m3_82108; ({ const Value t182827[] = {({ const Value t182828[] = {Value(({ double t182829 = (num(s2_82106) * 13.0); (t182829 + i_82112); })), Value(x_82115), y_82116, Value((num(rx_82103) * (0.8 + (0.5 * num(({ const Value t182830[] = {s2_82106, Value(i_82112)}; call(G.hash_260, undefined, t182830, uint32_t(2)); })))))), Value((num(ry_82104) * (0.8 + (0.5 * num(({ const Value t182831[] = {s2_82106, Value(i_82112), Value(2.0)}; call(G.hash_260, undefined, t182831, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2527, undefined, t182828, uint32_t(7)); })}; invoke(t182826, NM(2), SITE(121207), t182827, uint32_t(1)); }); });
}
} }
{ double i_82117 = 0.0;
for (; (i_82117 < 5.0); (i_82117 = (i_82117 + 1.0))) {
{
double x_82118 = (((((i_82117 / 4.0) * 2.0) - 1.0) * num(wide4_82100)) * 0.62);
(void)({ const Value t182833 = m3_82108; ({ const Value t182834[] = {({ const Value t182835[] = {Value(0.0), Value((num(low9_82101) * 0.8)), Value(x_82118), ({ const Value t182836[] = {low9_82101, high4_82102, Value(0.5)}; call(G.mix3_257, undefined, t182836, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2524, undefined, t182835, uint32_t(6)); })}; invoke(t182833, NM(2), SITE(121208), t182834, uint32_t(1)); }); });
}
} }
Value g_82110 = ({ const Value t182837[] = {m3_82108}; call(G.many3_2523, undefined, t182837, uint32_t(1)); }); Value f3_82111 = Value(array());
{ double i_82119 = 0.0;
for (; (i_82119 <= 14.0); (i_82119 = (i_82119 + 1.0))) {
{
double a2_82120 = ((-0.25) + (((M_PI + 0.5) * i_82119) / 14.0));
(void)({ const Value t182839 = f3_82111; ({ const Value t182840[] = {listed({Value(({ double t182842 = (std::cos(a2_82120) * num(add(wide4_82100, Value((num(rx_82103) * 0.6))))); (t182842 * (1.0 - (0.1 * num(({ const Value t182841[] = {s2_82106, Value(i_82119), Value(5.0)}; call(G.hash_260, undefined, t182841, uint32_t(3)); }))))); })), Value(({ double t182845 = (num(add(low9_82101, high4_82102)) / 2.0); (t182845 + ({ double t182844 = (std::sin(a2_82120) * num(add(Value(((num(high4_82102) - num(low9_82101)) / 2.0)), ry_82104))); (t182844 * (1.0 - (0.08 * num(({ const Value t182843[] = {s2_82106, Value(i_82119), Value(6.0)}; call(G.hash_260, undefined, t182843, uint32_t(3)); }))))); })); }))})}; invoke(t182839, NM(2), SITE(121209), t182840, uint32_t(1)); }); });
}
} }
(void)({ const Value t182846 = bark2_82109; set(g_82110, NM(230), t182846, SITE(121210)); t182846; });
(void)({ const double t182847 = 22.0; set(g_82110, NM(1459), Value(t182847), SITE(121211)); t182847; });
(void)({ const Value t182849 = ({ Arr* t182848 = array(5); t182848->push(listed({Value(0.025), Value(0.0)})); t182848->push(listed({Value(0.02), low9_82101})); spread(t182848, f3_82111); t182848->push(listed({Value((-0.02)), low9_82101})); t182848->push(listed({Value((-0.025)), Value(0.0)})); Value{t182848}; }); set(g_82110, NM(363), t182849, SITE(121212)); t182849; });
return g_82110;
}
// nightly 98666
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K_82411 = c[0]; Value x_82412 = c[1]; Value y_82413 = c[2]; Value w_82414 = c[3]; Value h4_82415 = c[4]; Value cw_82416 = c[5]; Value ch2_82417 = c[6]; Value seed2_82418 = c[7]; Value t183339 = c[8]; if (t183339.undef()) t183339 = Value(1.0); Value al_82419 = t183339; 
double n3_82420 = (num(({ const Value t183340[] = {K_82411}; call(G.eve3_3242, undefined, t183340, uint32_t(1)); })) * num(al_82419));
if ((((n3_82420 < 0.03) || less(w_82414, Value(1.0), 0)) || less(h4_82415, Value(1.0), 0))) {
return undefined;
}
double u_82421 = ((double(i32((num(({ const Value t183341[] = {seed2_82418, Value(71.0)}; call(G.hash_260, undefined, t183341, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_82422 = ((double(i32((num(({ const Value t183342[] = {seed2_82418, Value(72.0)}; call(G.hash_260, undefined, t183342, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_82425 = (num(cw_82416) * 2.2); double px3_82426 = ((want_82425 > 10.0) ? 14.0 : ((want_82425 > 5.0) ? 7.0 : 4.0)); Value t_82427 = ({ const Value t183343[] = {K_82411, Value(px3_82426), Value(f13570(({ double t183345 = (0.45 * num(({ const Value t183344[] = {K_82411}; call(G.eve3_3242, undefined, t183344, uint32_t(1)); }))); Jmax(t183345, num(f13569(u_82421, 0.75, K_82411))); }))), Value(f13570((num(f13569(v_82422, 0.35, K_82411)) * 0.95))), Value(((u_82421 < 0.5) ? f13570((num(f13569(v_82422, 0.55, K_82411)) * 0.8)) : 0.0))}; call(G.nightTex_3310, undefined, t183343, uint32_t(5)); });
if (!truthy(t_82427)) {
return undefined;
}
const Value t183346 = K_82411; needObject(t183346); Value c2_82428 = get(t183346, NM(160), SITE(121437)); double sx_82429 = (num(cw_82416) / px3_82426); double sy_82430 = (num(ch2_82417) / px3_82426); double ox_82431 = (num(({ const Value t183347[] = {Value((num(seed2_82418) * 5.0)), Value(16.0)}; call(G.mod2_3296, undefined, t183347, uint32_t(2)); })) * px3_82426); double oy_82432 = (num(({ const Value t183348[] = {Value((num(seed2_82418) * 11.0)), Value(32.0)}; call(G.mod2_3296, undefined, t183348, uint32_t(2)); })) * px3_82426);
(void)({ const Value t183349 = c2_82428; invoke(t183349, NM(35), SITE(121438), nullptr, uint32_t(0)); });
(void)({ const Value t183350 = c2_82428; const Value t183352 = get(t183350, NM(30), SITE(121439)); const double t183353 = (num(t183352) * n3_82420); set(t183350, NM(30), Value(t183353), SITE(121440)); t183353; });
(void)({ const Value t183354 = c2_82428; ({ const Value t183355[] = {x_82412, y_82413}; invoke(t183354, NM(201), SITE(121441), t183355, uint32_t(2)); }); });
(void)({ const Value t183356 = c2_82428; ({ const Value t183357[] = {Value(sx_82429), Value(sy_82430)}; invoke(t183356, NM(176), SITE(121442), t183357, uint32_t(2)); }); });
(void)({ const Value t183358 = c2_82428; ({ const Value t183359[] = {Value((-ox_82431)), Value((-oy_82432))}; invoke(t183358, NM(201), SITE(121443), t183359, uint32_t(2)); }); });
(void)({ const Value t183360 = t_82427; set(c2_82428, NM(27), t183360, SITE(121444)); t183360; });
(void)({ const Value t183361 = c2_82428; ({ const Value t183362[] = {Value(ox_82431), Value(oy_82432), Value((num(w_82414) / sx_82429)), Value((num(h4_82415) / sy_82430))}; invoke(t183361, NM(46), SITE(121445), t183362, uint32_t(4)); }); });
(void)({ const Value t183363 = c2_82428; invoke(t183363, NM(40), SITE(121446), nullptr, uint32_t(0)); });
return undefined;
}
// function 99799
Value w13608(const Call& c) { (void)c;   const Value x_82561 = c.fn->held_()[0]; const Value w_82562 = c.fn->held_()[1]; const double W9_82571 = num(c.fn->held_()[2]); const Value b_82563 = c.fn->held_()[3]; const Value h4_82564 = c.fn->held_()[4];  Value __82577 = c[0]; Value e_82578 = c[1]; 
return listed({listed({Value(({ double t183545 = (num(x_82561) - (num(w_82562) / 2.0)); (t183545 + (num(e_82578) * W9_82571)); })), b_82563}), listed({Value(({ double t183546 = (num(x_82561) - (num(w_82562) / 2.0)); (t183546 + (num(e_82578) * W9_82571)); })), add(b_82563, h4_82564)})});
}
// bamboogrove 101121
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K_82985 = c[0]; Value i_82986 = c[1]; Value T5_82987 = c[2]; 
Value P15_82988 = ({ const Value t184587[] = {K_82985, T5_82987}; call(G.at7_3349, undefined, t184587, uint32_t(2)); }); Value f3_82989 = ({ const Value t184588[] = {K_82985}; call(G.near6_2510, undefined, t184588, uint32_t(1)); }); Value s2_82990 = get(i_82986, NM(137), SITE(122055)); Value dim15_82991 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_82993 = 0.0;
for (; (e_82993 <= 28.0); (e_82993 = (e_82993 + 1.0))) {
{
double u_82994 = (((e_82993 / 28.0) * 2.0) - 1.0);
(void)({ const Value t184590 = dim15_82991; ({ const Value t184591[] = {listed({Value(((u_82994 * 21.4) + ((std::fabs(u_82994) > 0.9) ? (0.5 * num(({ const Value t184592[] = {s2_82990, Value(3.0), Value(e_82993)}; call(G.noise_261, undefined, t184592, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_82994), 7.0))) + (1.1 * num(({ const Value t184593[] = {s2_82990, Value(5.0), Value((e_82993 * 0.8))}; call(G.noise_261, undefined, t184593, uint32_t(3)); })))))})}; invoke(t184590, NM(2), SITE(122056), t184591, uint32_t(1)); }); });
}
} }
(void)({ const Value t184594 = dim15_82991; ({ const Value t184595[] = {listed({Value(21.6), Value(0.0)})}; invoke(t184594, NM(2), SITE(122057), t184595, uint32_t(1)); }); });
(void)({ const Value t184596 = P15_82988; ({ const Value t184597[] = {dim15_82991, ({ const Value t184598 = K_82985; ({ const Value t184599[] = {({ const Value t184600 = K_82985; ({ const Value t184601[] = {({ const Value t184602 = get(K_82985, NM(192), SITE(122058)); ({ const Value t184603[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t184602, NM(297), SITE(122059), t184603, uint32_t(1)); }); }), G.BLACK20_3225, Value(0.3)}; invoke(t184600, NM(264), SITE(122060), t184601, uint32_t(3)); }); })}; invoke(t184598, NM(263), SITE(122061), t184599, uint32_t(1)); }); }), Value(false)}; invoke(t184596, NM(275), SITE(122062), t184597, uint32_t(3)); }); });
{ double q2_82995 = 0.0;
for (; (q2_82995 < 3.0); (q2_82995 = (q2_82995 + 1.0))) {
{
Value l_82996 = Value(array()); Value n3_82997 = ({ Value t184605 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t184605, q2_82995); });
{ double e_82998 = 0.0;
for (; less(Value(e_82998), n3_82997, 0); (e_82998 = (e_82998 + 1.0))) {
{
double x_82999 = ((-21.0) + ((42.0 * ({ double t184608 = e_82998; (t184608 + (0.8 * num(({ const Value t184607[] = {s2_82990, Value(e_82998), Value(q2_82995)}; call(G.hash_260, undefined, t184607, uint32_t(3)); })))); })) / num(n3_82997))); double sw_83000 = ({ double t184613 = (({ double t184611 = (0.5 + (0.5 * q2_82995)); (t184611 * std::sin(({ double t184610 = ({ double t184609 = (num(get(K_82985, NM(154), SITE(122063))) * 0.5); (t184609 + (e_82998 * 0.7)); }); (t184610 + q2_82995); }))); }) * 0.22); (t184613 * (1.0 + (num(({ const Value t184612 = get(get(K_82985, NM(151), SITE(122064)), NM(302), SITE(122065)); truthy(t184612) ? t184612 : Value(0.0); })) * 0.1))); }); double h4_83001 = (15.0 + (4.0 * num(({ const Value t184614[] = {s2_82990, Value(e_82998), Value((q2_82995 + 5.0))}; call(G.hash_260, undefined, t184614, uint32_t(3)); }))));
(void)({ const Value t184615 = l_82996; ({ const Value t184616[] = {listed({listed({Value(x_82999), Value(0.0)}), listed({Value((x_82999 + (sw_83000 * 0.3))), Value((h4_83001 * 0.5))}), listed({Value(((x_82999 + sw_83000) + (0.6 * (num(({ const Value t184617[] = {s2_82990, Value(e_82998), Value(9.0)}; call(G.hash_260, undefined, t184617, uint32_t(3)); })) - 0.5)))), Value(h4_83001)})})}; invoke(t184615, NM(2), SITE(122066), t184616, uint32_t(1)); }); });
}
} }
(void)({ const Value t184618 = P15_82988; ({ const Value t184619[] = {l_82996, ({ const Value t184620 = K_82985; ({ const Value t184621[] = {({ const Value t184622 = K_82985; ({ const Value t184623[] = {({ const Value t184624 = get(K_82985, NM(192), SITE(122067)); ({ const Value t184625[] = {({ Value t184626 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t184626, q2_82995); })}; invoke(t184624, NM(297), SITE(122068), t184625, uint32_t(1)); }); }), get(get(K_82985, NM(192), SITE(122069)), NM(79), SITE(122070)), Value(0.14)}; invoke(t184622, NM(264), SITE(122071), t184623, uint32_t(3)); }); })}; invoke(t184620, NM(263), SITE(122072), t184621, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t184627 = (0.09 + (0.045 * q2_82995)); (t184627 * num(get(P15_82988, NM(265), SITE(122073)))); })))}; invoke(t184618, NM(276), SITE(122074), t184619, uint32_t(3)); }); });
}
} }
{ double e_83002 = 0.0;
for (; (e_83002 < 18.0); (e_83002 = (e_83002 + 1.0))) {
(void)({ const Value t184629 = P15_82988; ({ const Value t184630[] = {({ const Value t184631[] = {add(s2_82990, Value(e_83002)), Value(((-21.0) + ((42.0 * (e_83002 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t184632[] = {s2_82990, Value(e_83002), Value(3.0)}; call(G.hash_260, undefined, t184632, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2527, undefined, t184631, uint32_t(7)); }), ({ const Value t184633[] = {({ Value t184634 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t184634, Jmod(e_83002, 3.0)); })}; call(f3_82989, undefined, t184633, uint32_t(1)); }), Value(false)}; invoke(t184629, NM(275), SITE(122075), t184630, uint32_t(3)); }); });
} }
if (!truthy(get(K_82985, NM(553), SITE(122076)))) {
(void)({ const Value t184635 = P15_82988; ({ const Value t184636[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t184637[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_82989, undefined, t184637, uint32_t(1)); }), Value(false)}; invoke(t184635, NM(275), SITE(122077), t184636, uint32_t(3)); }); });
}
Value fe_82992 = Value(array());
{ double e_83003 = 0.0;
for (; (e_83003 < 42.0); (e_83003 = (e_83003 + 1.0))) {
if ((std::fabs(((-21.0) + e_83003)) > 3.0)) {
(void)({ const Value t184639 = fe_82992; ({ const Value t184640[] = {listed({listed({Value(((-21.0) + e_83003)), Value(0.0)}), listed({Value(((-20.8) + e_83003)), Value(1.5)})})}; invoke(t184639, NM(2), SITE(122078), t184640, uint32_t(1)); }); });
}
} }
(void)({ const Value t184641 = P15_82988; ({ const Value t184642[] = {fe_82992, ({ const Value t184643[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_82989, undefined, t184643, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_82988, NM(265), SITE(122079))))))}; invoke(t184641, NM(276), SITE(122080), t184642, uint32_t(3)); }); });
(void)({ const Value t184644 = P15_82988; ({ const Value t184645[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t184646[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_82989, undefined, t184646, uint32_t(1)); }), Value(1.2)}; invoke(t184644, NM(276), SITE(122081), t184645, uint32_t(3)); }); });
if (less(get(get(K_82985, NM(192), SITE(122082)), NM(293), SITE(122083)), Value(0.3), 1)) {
{
(void)({ const Value t184647[] = {K_82985, get(i_82986, NM(78), SITE(122084)), get(i_82986, NM(139), SITE(122085)), Value(1.0), s2_82990, Value(1.0)}; call(G.crowd_3351, undefined, t184647, uint32_t(6)); });
(void)({ const Value t184648[] = {K_82985, get(i_82986, NM(78), SITE(122086)), Value((num(get(i_82986, NM(139), SITE(122087))) - 0.8)), s2_82990, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3353, undefined, t184648, uint32_t(7)); });
}
}
return undefined;
}
// onFloor 101868
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K_83443 = c[0]; Value X_83444 = c[1]; Value z_83445 = c[2]; Value o_83446 = c[3]; 
Value x_83447 = ({ const Value t185948 = K_83443; ({ const Value t185949[] = {X_83444, z_83445}; invoke(t185948, NM(323), SITE(122760), t185949, uint32_t(2)); }); }); double m3_83448 = ({ Value t185950 = get(K_83443, NM(202), SITE(122761)); (num(t185950) / num(add(z_83445, get(K_83443, NM(314), SITE(122762))))); }); Value y_83449 = ({ const Value t185951 = K_83443; ({ const Value t185952[] = {(less(z_83445, Value(52.0), 0) ? ({ const Value t185953 = get(K_83443, NM(150), SITE(122763)); ({ const Value t185954[] = {X_83444}; invoke(t185953, NM(42), SITE(122764), t185954, uint32_t(1)); }); }) : ({ const Value t185955 = get(K_83443, NM(79), SITE(122765)); ({ const Value t185956[] = {X_83444, z_83445}; invoke(t185955, NM(54), SITE(122766), t185956, uint32_t(2)); }); })), z_83445}; invoke(t185951, NM(324), SITE(122767), t185952, uint32_t(2)); }); }); Value f3_83450 = ({ const Value t185957[] = {K_83443}; call(G.near6_2510, undefined, t185957, uint32_t(1)); });
if ((less(x_83447, Value((num(get(get(K_83443, NM(113), SITE(122768)), NM(7), SITE(122769))) - 30.0)), 0) || less(x_83447, add(get(K_83443, NM(327), SITE(122770)), Value(30.0)), 1))) {
return undefined;
}
const Value t185958 = K_83443; needObject(t185958); Value c2_83452 = get(t185958, NM(160), SITE(122771));
(void)({ const Value t185959 = c2_83452; invoke(t185959, NM(35), SITE(122772), nullptr, uint32_t(0)); });
(void)f763(c2_83452, x_83447, y_83449, Value(m3_83448), ({ Obj* t185960 = object(4); copyInto(t185960, o_83446); t185960->put(NM(154), get(K_83443, NM(154), SITE(122773))); t185960->put(NM(318), Value(function(w13725, "tint", 1, {f3_83450}, 2))); t185960->put(NM(49), ({ const Value t185961 = K_83443; ({ const Value t185962[] = {get(K_83443, NM(49), SITE(122774)), Value(0.7)}; invoke(t185961, NM(263), SITE(122775), t185962, uint32_t(2)); }); })); Value{t185960}; }));
(void)({ const Value t185963 = c2_83452; invoke(t185963, NM(40), SITE(122776), nullptr, uint32_t(0)); });
return undefined;
}
// function 103969
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value e_84500 = c[0]; 
return ({ const Value t188682 = ({ const Value t188680[] = {e_84500}; call(G.night8_3431, undefined, t188680, uint32_t(1)); }); !truthy(t188682) ? t188682 : Value(!truthy(({ const Value t188681[] = {e_84500}; call(G.white_3434, undefined, t188681, uint32_t(1)); }))); });
}
// lead 104145
Value w13930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84531 = c[0]; 
if (({ Value t188760 = get(get(self, NM(4), SITE(124324)), NM(464), SITE(124325)); !equal(t188760, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(124326)), NM(464), SITE(124327)), Value(0.0), Value(0.0), Value(0.0)});
}
double h4_84532 = ({ double t188761 = std::floor((num(s2_84531) / G.HOME2_3469)); (t188761 * G.HOME2_3469); }); Value F7_84533 = get(self, NM(312), SITE(124328));
double i_84534 = std::floor(({ double t188762 = (num(s2_84531) - h4_84532); (t188762 / G.LEAD4_3468); })); Value q2_84535 = undefined;
while (((i_84534 > 0.0) && !truthy(({ const Value t188763 = F7_84533; ({ const Value t188764[] = {Value((h4_84532 + ({ double t188765 = i_84534; (t188765 * G.LEAD4_3468); })))}; invoke(t188763, NM(58), SITE(124329), t188764, uint32_t(1)); }); })))) {
(i_84534 = (i_84534 - 1.0));
}
(void)(q2_84535 = ({ const Value t188766 = F7_84533; ({ const Value t188767[] = {Value((h4_84532 + ({ double t188768 = i_84534; (t188768 * G.LEAD4_3468); })))}; invoke(t188766, NM(197), SITE(124330), t188767, uint32_t(1)); }); }));
if (!truthy(q2_84535)) {
{
(void)(q2_84535 = ({ const Value t188769 = self; ({ const Value t188770[] = {listed({({ const Value t188771 = self; ({ const Value t188772[] = {Value((h4_84532 - 48000.0))}; invoke(t188771, NM(3163), SITE(124331), t188772, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_84532 - 48000.0)), Value(h4_84532)}; invoke(t188769, NM(142), SITE(124332), t188770, uint32_t(3)); }); }));
(void)({ Value t188775 = q2_84535; ({ const double t188774 = ({ const double t188773 = 0.0; put(q2_84535, Value(3.0), Value(t188773)); t188773; }); put(t188775, Value(2.0), Value(t188774)); t188774; }); });
(void)({ const Value t188776 = F7_84533; ({ const Value t188777[] = {Value(h4_84532), q2_84535}; invoke(t188776, NM(200), SITE(124333), t188777, uint32_t(2)); }); });
}
}
{ double e2_84537 = (h4_84532 + ({ double t188780 = i_84534; (t188780 * G.LEAD4_3468); }));
for (; less(Value(({ double t188781 = e2_84537; (t188781 + G.LEAD4_3468); })), s2_84531, 2); (void)(e2_84537 = ({ double t188778 = e2_84537; (t188778 + G.LEAD4_3468); }))) {
(void)({ const Value t188782 = F7_84533; ({ const Value t188783[] = {Value(({ double t188784 = e2_84537; (t188784 + G.LEAD4_3468); })), (q2_84535 = ({ const Value t188785 = self; ({ const Value t188786[] = {q2_84535, Value(e2_84537), Value(({ double t188787 = e2_84537; (t188787 + G.LEAD4_3468); }))}; invoke(t188785, NM(142), SITE(124334), t188786, uint32_t(3)); }); }))}; invoke(t188782, NM(200), SITE(124335), t188783, uint32_t(2)); }); });
} }
double e_84536 = (h4_84532 + ({ double t188789 = std::floor(({ double t188788 = (num(s2_84531) - h4_84532); (t188788 / G.LEAD4_3468); })); (t188789 * G.LEAD4_3468); }));
return ({ const Value t188790 = self; ({ const Value t188791[] = {q2_84535, Value(e_84536), s2_84531}; invoke(t188790, NM(142), SITE(124336), t188791, uint32_t(3)); }); });
}
// nose 107967
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85964 = c[0]; Value d_85965 = c[1]; Value c2_85966 = c[2]; Value t190896 = c[3]; if (t190896.undef()) t190896 = Value(0.0); Value h4_85967 = t190896; 
(void)({ const Value t190897 = self; ({ const Value t190898[] = {add(X_85964, Value(1.2)), d_85965}; invoke(t190897, NM(54), SITE(125731), t190898, uint32_t(2)); }); });
double w_85968 = 1.76; Value x_85969 = add(X_85964, Value(0.35)); Value D10_85970 = add(d_85965, Value(4.2)); double T5_85971 = (less(h4_85967, Value(0.4), 0) ? 1.62 : 1.4); bool on13_85972 = less(h4_85967, Value(0.5), 0);
(void)({ const Value t190899 = self; ({ const Value t190900[] = {x_85969, add(x_85969, Value(w_85968)), d_85965, D10_85970, Value(0.28), Value(0.82), c2_85966}; invoke(t190899, NM(113), SITE(125732), t190900, uint32_t(7)); }); });
(void)({ const Value t190901 = self; ({ const Value t190902[] = {listed({listed({add(x_85969, Value(0.1)), Value(0.82), add(d_85965, Value((on13_85972 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.1)), Value(0.82), add(d_85965, Value((on13_85972 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.24)), Value(T5_85971), add(d_85965, Value((on13_85972 ? 0.95 : 1.9)))}), listed({add(x_85969, Value(0.24)), Value(T5_85971), add(d_85965, Value((on13_85972 ? 0.95 : 1.9)))})}), get(G.C2_3670, NM(296), SITE(125733))}; invoke(t190901, NM(801), SITE(125734), t190902, uint32_t(2)); }); });
(void)({ const Value t190903 = self; ({ const Value t190904[] = {add(x_85969, Value(0.24)), Value((num(add(x_85969, Value(w_85968))) - 0.24)), add(d_85965, Value((on13_85972 ? 0.95 : 1.9))), Value((num(D10_85970) - 1.0)), Value(T5_85971), Value(T5_85971), ({ const Value t190905[] = {c2_85966, Value(1.05)}; call(G.dim8_3669, undefined, t190905, uint32_t(2)); })}; invoke(t190903, NM(445), SITE(125735), t190904, uint32_t(7)); }); });
for (Walk t190906(listed({listed({add(x_85969, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.1)), Value(0.78)})})); t190906.next();) { const Value t190907 = listOf(t190906.now()); Value q2_85973 = element(t190907, 0.0); Value f3_85974 = element(t190907, 1.0);
(void)({ const Value t190908 = self; ({ const Value t190909[] = {listed({listed({q2_85973, Value(0.82), add(d_85965, Value(0.6))}), listed({q2_85973, Value(0.82), Value((num(D10_85970) - 0.4))}), listed({add(q2_85973, Value((less(f3_85974, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85971), Value((num(D10_85970) - 1.0))}), listed({add(q2_85973, Value((less(f3_85974, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85971), add(d_85965, Value(1.4))})}), ({ const Value t190910[] = {get(G.C2_3670, NM(296), SITE(125736)), f3_85974}; call(G.dim8_3669, undefined, t190910, uint32_t(2)); })}; invoke(t190908, NM(801), SITE(125737), t190909, uint32_t(2)); }); });
}
for (Walk t190911(listed({Value(0.08), Value((w_85968 - 0.42))})); t190911.next();) { Value q2_85975 = t190911.now();
(void)({ const Value t190912 = self; ({ const Value t190913[] = {add(x_85969, q2_85975), add(add(x_85969, q2_85975), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_85965) - 0.015)), (on13_85972 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t190912, NM(367), SITE(125738), t190913, uint32_t(6)); }); });
}
(void)({ const Value t190914 = self; ({ const Value t190915[] = {Value((num(add(x_85969, Value((w_85968 / 2.0)))) - 0.26)), add(add(x_85969, Value((w_85968 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_85965) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t190914, NM(367), SITE(125739), t190915, uint32_t(6)); }); });
for (Walk t190916(listed({Value(0.06), Value((w_85968 - 0.28))})); t190916.next();) { Value q2_85976 = t190916.now();
(void)({ const Value t190917 = self; ({ const Value t190918[] = {add(x_85969, q2_85976), add(add(x_85969, q2_85976), Value(0.22)), Value(0.0), Value(0.3), add(d_85965, Value(0.1)), get(G.C2_3670, NM(905), SITE(125740))}; invoke(t190917, NM(367), SITE(125741), t190918, uint32_t(6)); }); });
}
(void)({ const Value t190919 = self; ({ const Value t190920[] = {Value((num(x_85969) - 0.01)), add(d_85965, Value(0.5)), add(d_85965, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125742))}; invoke(t190919, NM(115), SITE(125743), t190920, uint32_t(6)); }); });
(void)({ const Value t190921 = self; ({ const Value t190922[] = {Value((num(x_85969) - 0.01)), Value((num(D10_85970) - 1.2)), Value((num(D10_85970) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125744))}; invoke(t190921, NM(115), SITE(125745), t190922, uint32_t(6)); }); });
(void)({ const Value t190923 = self; ({ const Value t190924[] = {add(add(x_85969, Value(w_85968)), Value(0.01)), add(d_85965, Value(0.5)), add(d_85965, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125746))}; invoke(t190923, NM(115), SITE(125747), t190924, uint32_t(6)); }); });
(void)({ const Value t190925 = self; ({ const Value t190926[] = {add(add(x_85969, Value(w_85968)), Value(0.01)), Value((num(D10_85970) - 1.2)), Value((num(D10_85970) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125748))}; invoke(t190925, NM(115), SITE(125749), t190926, uint32_t(6)); }); });
return undefined;
}
// function 109293
Value w14323(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86798 = c[0]; 
return ({ const Value t193094 = K_86744; ({ const Value t193095[] = {a2_86798, Value(5.4), Value(2.8), Value(3.0)}; invoke(t193094, NM(3195), SITE(126769), t193095, uint32_t(4)); }); });
}
// function 111353
Value w14501(const Call& c) { (void)c;     Value p_87631 = c[0]; 
return element(p_87631, 0.0);
}
// aside2 113948
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88861 = c[0]; 
double a2_88863 = ((f14785(1.0, n3_88861) * 2.0) - 1.0);
return listed({Value((a2_88863 * 0.75)), Value(((a2_88863 * 1.2) + (((f14785(2.0, n3_88861) * 2.0) - 1.0) * 1.6))), Value(({ double t196402 = f14785(3.0, n3_88861); (t196402 * G.TAU56_3849); }))});
}
// asia 115466
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value K_89079 = c[0]; Value n3_89080 = c[1]; Value l_89081 = restArgs(c, 2); 
return ({ Arr* t196997 = array(2); t196997->push(K_89079); spread(t196997, l_89081); const Value t196997r = call(G.skyline3_6832, undefined, t196997->a, uint32_t(t196997->n)); keep(t196997); t196997r; });
}
// function 115661
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value j_89105 = c.fn->held_()[0]; const Value d_89104 = c.fn->held_()[1];   
Value a2_89106 = j_89105; Value b_89107 = j_89105;
while (!truthy(({ const Value t197033 = G.NEARD_3965; ({ const Value t197034[] = {({ Value t197035 = G.DALED_3967; element(t197035, a2_89106); })}; invoke(t197033, NM(306), SITE(129542), t197034, uint32_t(1)); }); }))) {
(a2_89106 = Value((num(a2_89106) - 1.0)));
}
while (!truthy(({ const Value t197036 = G.NEARD_3965; ({ const Value t197037[] = {({ Value t197038 = G.DALED_3967; element(t197038, b_89107); })}; invoke(t197036, NM(306), SITE(129543), t197037, uint32_t(1)); }); }))) {
(b_89107 = Value((num(b_89107) + 1.0)));
}
return listed({a2_89106, b_89107, Value(({ double t197043 = (num(d_89104) - num(({ Value t197039 = G.DALED_3967; element(t197039, a2_89106); }))); (t197043 / ({ Value t197042 = ({ Value t197040 = G.DALED_3967; element(t197040, b_89107); }); (num(t197042) - num(({ Value t197041 = G.DALED_3967; element(t197041, a2_89106); }))); })); }))});
}
// function 115782
Value w14858(const Call& c) { (void)c;     Value q2_89154 = c[0]; 
return q2_89154;
}
// deep4 116315
bool f14925(Value x_89587, Value y_89588, Value l_89582, Value side7_89578) { 
return less(({ const Value t198086 = l_89582; ({ const Value t198087[] = {x_89587, y_89588, side7_89578}; invoke(t198086, NM(333), SITE(130376), t198087, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 116374
Value w14939(const Call& c) { (void)c;     Value i_89701 = c[0]; 
return Value((equal(get(i_89701, NM(57), SITE(130839)), TX(61)) && !truthy(get(i_89701, NM(125), SITE(130840)))));
}
// grown 116781
Value w15020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90008 = c[0]; 
Value q2_90009 = get(self, NM(1482), SITE(131224));
if (truthy(({ const Value t198969 = q2_90009; !truthy(t198969) ? t198969 : Value(!equal(get(q2_90009, NM(164), SITE(131225)), k_90008)); }))) {
{
(void)({ const Value t198970 = self; ({ const Value t198971[] = {get(q2_90009, NM(726), SITE(131226))}; invoke(t198970, NM(499), SITE(131227), t198971, uint32_t(1)); }); });
(void)(q2_90009 = null);
}
}
(void)({ const Value t198972 = null; set(self, NM(1482), t198972, SITE(131228)); t198972; });
if (!truthy(q2_90009)) {
{
Value e_90010 = ({ const Value t198973 = self; ({ const Value t198974[] = {k_90008}; invoke(t198973, NM(3285), SITE(131229), t198974, uint32_t(1)); }); });
if ((!truthy(e_90010) || !truthy(lengthOf(get(get(self, NM(152), SITE(131230)), NM(3164), SITE(131231)), SITE(131232))))) {
return e_90010;
}
(void)(q2_90009 = made(SHAPE(2079), {k_90008, e_90010}));
}
}
(void)({ const Value t198975 = get(self, NM(152), SITE(131233)); ({ const Value t198976[] = {Value(4.0)}; invoke(t198975, NM(1456), SITE(131234), t198976, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(152), SITE(131235)), NM(3164), SITE(131236)), SITE(131237)))) {
return get(q2_90009, NM(726), SITE(131238));
}
(void)({ const Value t198977 = q2_90009; set(self, NM(1482), t198977, SITE(131239)); t198977; });
return null;
}
// function 116994
Value w15062(const Call& c) { (void)c;   const Value s2_90231 = c.fn->held_()[0]; const Value f3_90233 = c.fn->held_()[1];  Value o_90236 = c[0]; 
return Value(((equal(get(o_90236, NM(57), SITE(131607)), TX(48)) && less(get(o_90236, NM(78), SITE(131608)), Value((Jmax(num(s2_90231), num(f3_90233)) + 6.0)), 0)) && less(get(o_90236, NM(76), SITE(131609)), Value((Jmin(num(s2_90231), num(f3_90233)) - 6.0)), 1)));
}
// things 117210
Value w15098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90522 = c[0]; Value P15_90523 = c[1]; const Value t199838 = c[2]; needObject(t199838); Value tun_90524 = get(t199838, NM(1710), SITE(131910)); Value bri_90525 = get(t199838, NM(1711), SITE(131911)); Value town2_90526 = get(t199838, NM(130), SITE(131912)); Value stops2_90527 = get(t199838, NM(1712), SITE(131913)); 
Value w_90528 = get(self, NM(4), SITE(131914)); Value st4_90529 = get(self, NM(152), SITE(131915)); Value w2_90530 = get(st4_90529, NM(4), SITE(131916)); Value a2_90531 = get(out10_90522, NM(78), SITE(131917)); Value b_90532 = add(a2_90531, get(out10_90522, NM(59), SITE(131918))); Value ch2_90533 = ({ const Value t199839 = w2_90530; ({ const Value t199840[] = {add(a2_90531, Value(50.0))}; invoke(t199839, NM(118), SITE(131919), t199840, uint32_t(1)); }); }); Value free4_90535 = Value(function(w15100, "free4", 2, {w_90528, tun_90524, bri_90525, self}, 2));
for (Walk t199841(get(out10_90522, NM(75), SITE(131920))); t199841.next();) { Value i_90545 = t199841.now();
{
Value sg_90546 = Value(function(w15103, "sg", 1, {a2_90531, b_90532, i_90545, out10_90522, self}, 2));
if ((((equal(get(i_90545, NM(57), SITE(131921)), TX(228)) || equal(get(i_90545, NM(57), SITE(131922)), TX(207))) || equal(get(i_90545, NM(57), SITE(131923)), TX(61))) || equal(get(i_90545, NM(57), SITE(131924)), TX(205)))) {
(void)({ const Value t199842[] = {get(i_90545, NM(78), SITE(131925))}; call(sg_90546, undefined, t199842, uint32_t(1)); });
}
if (equal(get(i_90545, NM(57), SITE(131926)), TX(65))) {
(void)({ const Value t199843[] = {Value((num(get(i_90545, NM(78), SITE(131927))) - 45.0))}; call(sg_90546, undefined, t199843, uint32_t(1)); });
}
if (equal(get(i_90545, NM(57), SITE(131928)), TX(48))) {
(void)({ const Value t199844[] = {Value((num(get(i_90545, NM(78), SITE(131929))) - 130.0))}; call(sg_90546, undefined, t199844, uint32_t(1)); });
}
if ((equal(get(i_90545, NM(57), SITE(131930)), TX(208)) && !truthy(get(get(({ const Value t199845 = w_90528; ({ const Value t199846[] = {get(i_90545, NM(78), SITE(131931))}; invoke(t199845, NM(118), SITE(131932), t199846, uint32_t(1)); }); }), NM(121), SITE(131933)), NM(159), SITE(131934))))) {
(void)({ const Value t199847[] = {Value((num(get(i_90545, NM(78), SITE(131935))) - 20.0))}; call(sg_90546, undefined, t199847, uint32_t(1)); });
}
}
}
if (!truthy(get(w_90528, NM(123), SITE(131936)))) {
for (Walk t199848(f739(w_90528, a2_90531, b_90532)); t199848.next();) { Value i_90548 = t199848.now();
(void)f15099(made(SHAPE(630), {TX(1558), i_90548, get(i_90548, NM(78), SITE(131937)), Value(1.0)}), out10_90522);
}
}
if (!truthy(get(w_90528, NM(123), SITE(131938)))) {
{
for (Walk t199849(({ const Value t199850 = w_90528; ({ const Value t199851[] = {Value((num(a2_90531) - 10.0)), add(b_90532, Value(460.0))}; invoke(t199850, NM(432), SITE(131939), t199851, uint32_t(2)); }); })); t199849.next();) { Value e_90549 = t199849.now();
if (less(get(e_90549, NM(145), SITE(131940)), Value(0.0), 1)) {
for (Walk t199852((({ Value t199853 = get(e_90549, NM(534), SITE(131941)); less(t199853, get(e_90549, NM(131), SITE(131942)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t199852.next();) { Value d_90550 = t199852.now();
{
double X_90551 = (num(get(e_90549, NM(78), SITE(131943))) - num(d_90550));
if (((less(Value(X_90551), a2_90531, 3) && less(Value(X_90551), b_90532, 0)) && !truthy(({ const Value t199854 = tun_90524; ({ const Value t199855[] = {Value(function(w15104, "", 1, {Value(X_90551)}, 2))}; invoke(t199854, NM(56), SITE(131944), t199855, uint32_t(1)); }); })))) {
(void)f15099(made(SHAPE(2087), {TX(1558), e_90549, Value(1.0), Value(X_90551), Value(1.0)}), out10_90522);
}
}
}
}
}
}
}
for (Walk t199856(({ const Value t199857 = w_90528; ({ const Value t199858[] = {b_90532, add(b_90532, Value(2400.0))}; invoke(t199857, NM(75), SITE(131945), t199858, uint32_t(2)); }); })); t199856.next();) { Value i_90553 = t199856.now();
if (equal(get(i_90553, NM(57), SITE(131946)), TX(41))) {
{
for (Walk t199859(({ const Value t199860[] = {get(w_90528, NM(79), SITE(131947))}; call(G.boardsOf_817, undefined, t199860, uint32_t(1)); })); t199859.next();) { Value d_90554 = t199859.now();
{
double X_90555 = (({ Value t199861 = get(i_90553, NM(78), SITE(131948)); (num(t199861) - num(get(G.STOP_813, NM(131), SITE(131949)))); }) - num(d_90554));
if (((less(Value(X_90555), a2_90531, 3) && less(Value(X_90555), b_90532, 0)) && !truthy(({ const Value t199864 = get(self, NM(351), SITE(131950)); !truthy(t199864) ? t199864 : ({ const Value t199862 = get(self, NM(351), SITE(131951)); ({ const Value t199863[] = {Value(X_90555)}; invoke(t199862, NM(3290), SITE(131952), t199863, uint32_t(1)); }); }); })))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90553, Value(X_90555), Value(1.0)}), out10_90522);
}
}
}
}
} else {
if (equal(get(i_90553, NM(57), SITE(131953)), TX(42))) {
for (Walk t199865(listed({Value(1000.0), Value(300.0)})); t199865.next();) { Value d_90556 = t199865.now();
{
double X_90557 = (({ Value t199866 = get(i_90553, NM(78), SITE(131954)); (num(t199866) - num(get(G.STOP_813, NM(131), SITE(131955)))); }) - num(d_90556));
if ((less(Value(X_90557), a2_90531, 3) && less(Value(X_90557), b_90532, 0))) {
(void)f15099(made(SHAPE(630), {TX(1558), i_90553, Value(X_90557), Value(1.0)}), out10_90522);
}
}
}
}
}
}
for (Walk t199867(({ const Value t199868 = w2_90530; ({ const Value t199869[] = {a2_90531, b_90532, TX(204)}; invoke(t199868, NM(75), SITE(131956), t199869, uint32_t(3)); }); })); t199867.next();) { Value i_90558 = t199867.now();
{
Value g_90559 = ({ const Value t199870 = self; ({ const Value t199871[] = {i_90558}; invoke(t199870, NM(1071), SITE(131957), t199871, uint32_t(1)); }); });
if (truthy(({ const Value t199885 = ({ const Value t199881 = ({ const bool t199877 = (((less(get(g_90559, NM(78), SITE(131958)), a2_90531, 0) || less(get(g_90559, NM(78), SITE(131959)), b_90532, 3)) || ({ Value t199874 = get(g_90559, NM(139), SITE(131960)); less(t199874, Value((truthy(({ const Value t199872 = G.ALONG_3980; ({ const Value t199873[] = {get(g_90559, NM(116), SITE(131961))}; invoke(t199872, NM(58), SITE(131962), t199873, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_90559, NM(116), SITE(131963)), TX(213))); t199877 ? Value(t199877) : ({ const Value t199876 = get(self, NM(625), SITE(131964)); !truthy(t199876) ? t199876 : ({ const Value t199875[] = {g_90559}; call(G.isTrain_401, undefined, t199875, uint32_t(1)); }); }); }); truthy(t199881) ? t199881 : ({ const Value t199880 = ({ const Value t199878 = get(w_90528, NM(123), SITE(131965)); !truthy(t199878) ? t199878 : Value(less(get(g_90559, NM(139), SITE(131966)), Value(120.0), 0)); }); !truthy(t199880) ? t199880 : ({ const Value t199879[] = {w_90528, get(g_90559, NM(78), SITE(131967))}; call(G.near11_3906, undefined, t199879, uint32_t(2)); }); }); }); truthy(t199885) ? t199885 : ({ const bool t199884 = less(get(g_90559, NM(139), SITE(131968)), Value(200.0), 0); !t199884 ? Value(t199884) : ({ const Value t199882 = tun_90524; ({ const Value t199883[] = {Value(function(w15105, "", 1, {g_90559}, 2))}; invoke(t199882, NM(56), SITE(131969), t199883, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_90560 = ({ const Value t199886 = self; ({ const Value t199887[] = {g_90559, w2_90530}; invoke(t199886, NM(3291), SITE(131970), t199887, uint32_t(2)); }); });
if (truthy(z_90560)) {
(void)f15099(made(SHAPE(2088), {TX(4259), (equal(z_90560, get(g_90559, NM(139), SITE(131971))) ? g_90559 : ({ Obj* t199888 = object(2); copyInto(t199888, g_90559); t199888->put(NM(139), z_90560); Value{t199888}; })), get(g_90559, NM(78), SITE(131972)), z_90560, Value((truthy(get(g_90559, NM(218), SITE(131973))) ? 1.0 : (-1.0)))}), out10_90522);
}
}
}
for (Walk t199889(({ const Value t199890 = st4_90529; ({ const Value t199891[] = {a2_90531, b_90532}; invoke(t199890, NM(1713), SITE(131974), t199891, uint32_t(2)); }); })); t199889.next();) { Value q2_90562 = t199889.now();
{
if (truthy(({ const bool t199895 = (less(get(q2_90562, NM(139), SITE(131975)), Value(420.0), 1) || less(get(q2_90562, NM(139), SITE(131976)), Value(30.0), 0)); t199895 ? Value(t199895) : ({ const Value t199894 = ({ const Value t199892 = get(w_90528, NM(123), SITE(131977)); !truthy(t199892) ? t199892 : Value(less(get(q2_90562, NM(139), SITE(131978)), Value(80.0), 0)); }); !truthy(t199894) ? t199894 : ({ const Value t199893[] = {w_90528, get(q2_90562, NM(78), SITE(131979))}; call(G.near11_3906, undefined, t199893, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t199896[] = {get(q2_90562, NM(78), SITE(131980)), Value(12.0)}; call(free4_90535, undefined, t199896, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_90562, NM(1423), SITE(131981))) && !truthy(({ const Value t199901 = ({ const Value t199897 = G.HUTS_3590; ({ const Value t199898[] = {get(q2_90562, NM(65), SITE(131982))}; invoke(t199897, NM(58), SITE(131983), t199898, uint32_t(1)); }); }); !truthy(t199901) ? t199901 : Value(less(({ const Value t199899 = self; ({ const Value t199900[] = {get(q2_90562, NM(78), SITE(131984)), get(q2_90562, NM(139), SITE(131985)), Value((-1.0)), Value(7.0), out10_90522}; invoke(t199899, NM(3292), SITE(131986), t199900, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90562, get(q2_90562, NM(78), SITE(131987)), get(q2_90562, NM(139), SITE(131988)), Value((-1.0))}), out10_90522);
}
}
}
if (!truthy(get(w_90528, NM(123), SITE(131989)))) {
for (Walk t199902(listed({Value((-1.0)), Value(1.0)})); t199902.next();) { Value side7_90563 = t199902.now();
for (Walk t199903(({ const Value t199904 = st4_90529; ({ const Value t199905[] = {a2_90531, b_90532, side7_90563}; invoke(t199904, NM(1400), SITE(131990), t199905, uint32_t(3)); }); })); t199903.next();) { Value q2_90564 = t199903.now();
{
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90564, get(q2_90564, NM(78), SITE(131991)), get(q2_90564, NM(139), SITE(131992)), side7_90563}), out10_90522);
if (truthy(({ const Value t199906 = G.PROPS_3976; ({ const Value t199907[] = {get(q2_90564, NM(65), SITE(131993))}; invoke(t199906, NM(58), SITE(131994), t199907, uint32_t(1)); }); }))) {
(void)f15099(made(SHAPE(2089), {TX(8991), q2_90564, get(q2_90564, NM(78), SITE(131995)), get(q2_90564, NM(139), SITE(131996)), side7_90563, Value(1.0)}), out10_90522);
}
}
}
}
}
if (truthy(get(w_90528, NM(123), SITE(131997)))) {
for (Walk t199908(({ const Value t199910[] = {get(w_90528, NM(123), SITE(131998)), a2_90531, b_90532}; call(G.boards9_3915, undefined, t199910, uint32_t(3)); })); t199908.next();) { const Value t199909 = listOf(t199908.now()); Value X_90565 = element(t199909, 0.0); Value text2_90566 = element(t199909, 1.0); Value warn_90567 = element(t199909, 2.0);
for (Walk t199911(listed({Value((-1.0)), Value(1.0)})); t199911.next();) { Value side7_90568 = t199911.now();
(void)f15099(made(SHAPE(2090), {TX(984), add(get(get(w_90528, NM(123), SITE(131999)), NM(78), SITE(132000)), X_90565), text2_90566, warn_90567, side7_90568, Value(1.0)}), out10_90522);
}
}
}
double ma_90536 = (num(({ Value t199912 = get(ch2_90533, NM(129), SITE(132001)); add(t199912, get(ch2_90533, NM(76), SITE(132002))); })) - num(b_90532)); double mb_90537 = (num(({ Value t199913 = get(ch2_90533, NM(129), SITE(132003)); add(t199913, get(ch2_90533, NM(76), SITE(132004))); })) - num(a2_90531));
if ((((std::fabs((((ma_90536 + mb_90537) / 2.0) - num(add(a2_90531, Value(50.0))))) > 1600.0) && less(Value(ma_90536), get(ch2_90533, NM(129), SITE(132005)), 1)) && less(Value(mb_90537), get(ch2_90533, NM(76), SITE(132006)), 0))) {
{

for (Walk t199914(({ const Value t199915 = st4_90529; ({ const Value t199916[] = {Value(ma_90536), Value(mb_90537)}; invoke(t199915, NM(1713), SITE(132007), t199916, uint32_t(2)); }); })); t199914.next();) { Value q2_90571 = t199914.now();
if (truthy(({ const Value t199945 = ({ const Value t199939 = ({ const Value t199936 = ({ const Value t199934 = ({ const Value t199930 = ({ const Value t199929 = ({ const Value t199928 = ({ const bool t199922 = !truthy(get(q2_90571, NM(1423), SITE(132008))); !t199922 ? Value(t199922) : ({ const bool t199921 = !truthy(({ const Value t199917 = get(self, NM(115), SITE(132009)); ({ const Value t199918[] = {get(q2_90571, NM(65), SITE(132010))}; invoke(t199917, NM(1429), SITE(132011), t199918, uint32_t(1)); }); })); t199921 ? Value(t199921) : ({ const Value t199919 = get(self, NM(115), SITE(132012)); ({ const Value t199920[] = {Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132013)), Value(1.0)}; invoke(t199919, NM(1471), SITE(132014), t199920, uint32_t(3)); }); }); }); }); !truthy(t199928) ? t199928 : ({ const bool t199927 = !truthy(({ const Value t199923 = G.ASTRIDE_1334; ({ const Value t199924[] = {get(q2_90571, NM(65), SITE(132015))}; invoke(t199923, NM(58), SITE(132016), t199924, uint32_t(1)); }); })); t199927 ? Value(t199927) : ({ const Value t199925 = get(self, NM(115), SITE(132017)); ({ const Value t199926[] = {Value(f15106(q2_90571, ch2_90533)), Value(1.0)}; invoke(t199925, NM(399), SITE(132018), t199926, uint32_t(2)); }); }); }); }); !truthy(t199929) ? t199929 : Value(less(get(q2_90571, NM(139), SITE(132019)), Value(36.0), 1)); }); !truthy(t199930) ? t199930 : Value(less(get(q2_90571, NM(139), SITE(132020)), Value(420.0), 0)); }); !truthy(t199934) ? t199934 : Value(!truthy(({ const Value t199933 = ({ const Value t199931 = get(w_90528, NM(123), SITE(132021)); !truthy(t199931) ? t199931 : Value(less(get(q2_90571, NM(139), SITE(132022)), Value(80.0), 0)); }); !truthy(t199933) ? t199933 : ({ const Value t199932[] = {w_90528, Value(f15106(q2_90571, ch2_90533))}; call(G.near11_3906, undefined, t199932, uint32_t(2)); }); }))); }); !truthy(t199936) ? t199936 : ({ const Value t199935[] = {Value(f15106(q2_90571, ch2_90533)), Value(14.0)}; call(free4_90535, undefined, t199935, uint32_t(2)); }); }); !truthy(t199939) ? t199939 : Value(!truthy(({ const Value t199937 = stops2_90527; ({ const Value t199938[] = {Value(function(w15107, "", 1, {q2_90571, ch2_90533}, 2))}; invoke(t199937, NM(56), SITE(132023), t199938, uint32_t(1)); }); }))); }); !truthy(t199945) ? t199945 : Value(!truthy(({ const Value t199944 = ({ const Value t199940 = G.HUTS_3590; ({ const Value t199941[] = {get(q2_90571, NM(65), SITE(132024))}; invoke(t199940, NM(58), SITE(132025), t199941, uint32_t(1)); }); }); !truthy(t199944) ? t199944 : Value(less(({ const Value t199942 = self; ({ const Value t199943[] = {Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132026)), Value(1.0), Value(7.0), out10_90522}; invoke(t199942, NM(3292), SITE(132027), t199943, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f15099(made(SHAPE(2088), {TX(8991), q2_90571, Value(f15106(q2_90571, ch2_90533)), get(q2_90571, NM(139), SITE(132028)), Value(1.0)}), out10_90522);
}
}
for (Walk t199946(({ const Value t199947 = w2_90530; ({ const Value t199948[] = {Value(ma_90536), Value(mb_90537), TX(204)}; invoke(t199947, NM(75), SITE(132029), t199948, uint32_t(3)); }); })); t199946.next();) { Value i_90573 = t199946.now();
{
if (truthy(({ const bool t199952 = !truthy(({ const Value t199949 = G.MANY3_429; ({ const Value t199950[] = {get(i_90573, NM(116), SITE(132030))}; invoke(t199949, NM(58), SITE(132031), t199950, uint32_t(1)); }); })); t199952 ? Value(t199952) : ({ const Value t199951[] = {i_90573}; call(G.isTrain_401, undefined, t199951, uint32_t(1)); }); }))) {
continue;
}
Value g_90574 = ({ const Value t199953 = self; ({ const Value t199954[] = {i_90573}; invoke(t199953, NM(1071), SITE(132032), t199954, uint32_t(1)); }); });
if (truthy(({ const Value t199963 = ({ const Value t199960 = ({ const bool t199958 = (less(get(g_90574, NM(139), SITE(132033)), Value(420.0), 1) || equal(get(g_90574, NM(116), SITE(132034)), TX(213))); t199958 ? Value(t199958) : ({ const Value t199957 = ({ const Value t199955 = get(w_90528, NM(123), SITE(132035)); !truthy(t199955) ? t199955 : Value(less(get(g_90574, NM(139), SITE(132036)), Value(120.0), 0)); }); !truthy(t199957) ? t199957 : ({ const Value t199956[] = {w_90528, Value(f15106(g_90574, ch2_90533))}; call(G.near11_3906, undefined, t199956, uint32_t(2)); }); }); }); truthy(t199960) ? t199960 : Value(!truthy(({ const Value t199959[] = {Value(f15106(g_90574, ch2_90533)), Value(40.0)}; call(free4_90535, undefined, t199959, uint32_t(2)); }))); }); truthy(t199963) ? t199963 : ({ const Value t199961 = stops2_90527; ({ const Value t199962[] = {Value(function(w15108, "", 1, {g_90574, ch2_90533}, 2))}; invoke(t199961, NM(56), SITE(132037), t199962, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t199964 = G.ABOVEWOOD_3979; ({ const Value t199965[] = {get(g_90574, NM(116), SITE(132038))}; invoke(t199964, NM(58), SITE(132039), t199965, uint32_t(1)); }); })) && less(({ const Value t199966 = self; ({ const Value t199967[] = {Value(f15106(g_90574, ch2_90533)), get(g_90574, NM(139), SITE(132040)), Value(1.0), Value(16.0), out10_90522}; invoke(t199966, NM(3292), SITE(132041), t199967, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f15099(made(SHAPE(2088), {TX(4259), g_90574, Value(f15106(g_90574, ch2_90533)), get(g_90574, NM(139), SITE(132042)), Value(1.0)}), out10_90522);
}
}
}
}
Value G17_90538 = get(get(get(get(self, NM(152), SITE(132043)), NM(4), SITE(132044)), NM(79), SITE(132045)), NM(3074), SITE(132046));
if (truthy(G17_90538)) {
{
for (Walk t199968(({ const Value t199969 = w2_90530; ({ const Value t199970[] = {a2_90531, b_90532, TX(61)}; invoke(t199969, NM(75), SITE(132047), t199970, uint32_t(3)); }); })); t199968.next();) { Value t_90576 = t199968.now();
for (Walk t199971(({ const Value t199972[] = {w2_90530, t_90576}; call(G17_90538, undefined, t199972, uint32_t(2)); })); t199971.next();) { Value q2_90577 = t199971.now();
if ((less(get(q2_90577, NM(78), SITE(132048)), a2_90531, 3) && less(get(q2_90577, NM(78), SITE(132049)), b_90532, 0))) {
(void)f15099(made(SHAPE(2088), {TX(4259), q2_90577, get(q2_90577, NM(78), SITE(132050)), get(q2_90577, NM(139), SITE(132051)), Value((-1.0))}), out10_90522);
}
}
}
}
}
Value seen2_90539 = construct(global(NM(483), SITE(132052)), nullptr, uint32_t(0));
for (Walk t199973(listed({a2_90531, Value((num(b_90532) - 0.1)), add(b_90532, Value(100.0)), add(b_90532, Value(200.0)), add(b_90532, Value(400.0))})); t199973.next();) { Value X_90578 = t199973.now();
{
Value c2_90579 = ({ const Value t199974 = w2_90530; ({ const Value t199975[] = {X_90578}; invoke(t199974, NM(118), SITE(132053), t199975, uint32_t(1)); }); });
if (truthy(({ const Value t199976 = seen2_90539; ({ const Value t199977[] = {get(c2_90579, NM(129), SITE(132054))}; invoke(t199976, NM(58), SITE(132055), t199977, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t199978 = seen2_90539; ({ const Value t199979[] = {get(c2_90579, NM(129), SITE(132056))}; invoke(t199978, NM(241), SITE(132057), t199979, uint32_t(1)); }); });
for (Walk t199980(({ const Value t199982[] = {get(w_90528, NM(79), SITE(132058)), ({ const Value t199983 = get(c2_90579, NM(121), SITE(132059)); truthy(t199983) ? t199983 : Value(object()); })}; call(G.backsOf_3755, undefined, t199982, uint32_t(2)); })); t199980.next();) { const Value t199981 = listOf(t199980.now()); Value zr_90580 = element(t199981, 0.0); Value z_90581 = element(t199981, 1.0); Value W9_90582 = element(t199981, 2.0); Value high4_90583 = element(t199981, 3.0); Value only2_90584 = element(t199981, 4.0);
for (Walk t199984(listed({Value((-1.0)), Value(1.0)})); t199984.next();) { Value side7_90585 = t199984.now();
{ Value X2_90586 = Value((std::ceil((num(a2_90531) / num(W9_90582))) * num(W9_90582)));
for (; less(X2_90586, b_90532, 0); (void)(X2_90586 = add(X2_90586, W9_90582))) {
{
Value m3_90587 = ({ Value t199986 = X2_90586; add(t199986, Value((num(W9_90582) / 2.0))); });
if (truthy(({ const bool t199991 = ((less(m3_90587, get(c2_90579, NM(129), SITE(132060)), 0) || less(m3_90587, get(c2_90579, NM(76), SITE(132061)), 3)) || (less(z_90581, Value(240.0), 0) && !truthy(({ const Value t199987[] = {m3_90587, Value((num(W9_90582) / 2.0))}; call(free4_90535, undefined, t199987, uint32_t(2)); })))); t199991 ? Value(t199991) : ({ const bool t199990 = (less(side7_90585, Value(0.0), 1) && less(z_90581, Value(140.0), 0)); !t199990 ? Value(t199990) : ({ const Value t199988 = stops2_90527; ({ const Value t199989[] = {Value(function(w15109, "", 1, {m3_90587, W9_90582}, 2))}; invoke(t199988, NM(56), SITE(132062), t199989, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f15099(made(SHAPE(2091), {TX(348), zr_90580, z_90581, W9_90582, high4_90583, only2_90584, X2_90586, ({ Value t199994 = (less(side7_90585, Value(0.0), 0) ? X2_90586 : Value((({ Value t199993 = ({ Value t199992 = get(c2_90579, NM(129), SITE(132063)); add(t199992, get(c2_90579, NM(76), SITE(132064))); }); (num(t199993) - num(X2_90586)); }) - num(W9_90582)))); add(t199994, Value((num(W9_90582) / 2.0))); }), side7_90585}), out10_90522);
}
} }
}
}
}
}
for (Walk t199995(f33(w_90528, a2_90531, b_90532)); t199995.next();) { Value t_90589 = t199995.now();
for (Walk t199996(listed({Value((-1.0)), Value(1.0)})); t199996.next();) { Value side7_90590 = t199996.now();
{ Box* X_90591 = box(Value((std::ceil((num(a2_90531) / 50.0)) * 50.0)));
for (bool t199997 = false;; t199997 = true) { if (t199997) { X_90591 = box(X_90591->v); (void)(X_90591->v = add(X_90591->v, Value(50.0)));
 } if (!less(X_90591->v, b_90532, 0)) break;
{
double p_90592 = ({ double t199999 = ({ Value t199998 = get(t_90589, NM(126), SITE(132065)); (num(t199998) - (truthy(element(get(t_90589, NM(128), SITE(132066)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t199999, num(X_90591->v)); }); double q2_90593 = ({ Value t200001 = ({ Value t200000 = get(t_90589, NM(127), SITE(132067)); add(t200000, Value((truthy(element(get(t_90589, NM(128), SITE(132068)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t200001), num(add(X_90591->v, Value(50.0)))); });
if (truthy(({ const bool t200006 = (((q2_90593 - p_90592) < 2.0) || !truthy(({ const Value t200002[] = {add(X_90591->v, Value(25.0)), Value(40.0)}; call(free4_90535, undefined, t200002, uint32_t(2)); }))); t200006 ? Value(t200006) : ({ const bool t200005 = less(side7_90590, Value(0.0), 1); !t200005 ? Value(t200005) : ({ const Value t200003 = stops2_90527; ({ const Value t200004[] = {Value(function(w15110, "", 1, {Value(reinterpret_cast<uint64_t>(X_90591), 0)}, 2))}; invoke(t200003, NM(56), SITE(132069), t200004, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_90594 = (less(side7_90590, Value(0.0), 0) ? X_90591->v : ({ const Value t200007[] = {t_90589, X_90591->v, Value(50.0)}; call(G.mirrored_375, undefined, t200007, uint32_t(3)); })); double M7_90595 = num(add(X_90591->v, Value(25.0))); Value e0_90596 = ({ const Value t200009 = element(get(t_90589, NM(128), SITE(132070)), 0.0); !truthy(t200009) ? t200009 : Value(({ Value t200008 = get(t_90589, NM(126), SITE(132071)); less(t200008, X_90591->v, 3); })); }); Value e1_90597 = ({ const Value t200011 = element(get(t_90589, NM(128), SITE(132072)), 1.0); !truthy(t200011) ? t200011 : Value(({ Value t200010 = get(t_90589, NM(127), SITE(132073)); less(t200010, add(X_90591->v, Value(50.0)), 2); })); }); Value cut3_90598 = (truthy(({ const Value t200012 = e0_90596; truthy(t200012) ? t200012 : e1_90597; })) ? (less(side7_90590, Value(0.0), 0) ? listed({Value((p_90592 - M7_90595)), Value((q2_90593 - M7_90595)), e0_90596, e1_90597}) : listed({Value((M7_90595 - q2_90593)), Value((M7_90595 - p_90592)), e1_90597, e0_90596})) : null);
(void)f15099(({ Obj* t200013 = object(7); t200013->put(NM(57), TX(2045)); t200013->put(NM(114), X_90591->v); t200013->put(NM(1841), X2_90594); t200013->put(NM(115), side7_90590); t200013->put(NM(128), cut3_90598); t200013->put(NM(218), Value(1.0)); copyInto(t200013, ((less(side7_90590, Value(0.0), 0) && equal(get(t_90589, NM(122), SITE(132074)), TX(2279))) ? made(SHAPE(830), {Value(G.BEHIND_3939)}) : Value(object()))); Value{t200013}; }), out10_90522);
Value G18_90599 = ({ const Value t200014[] = {w_90528, add(X2_90594, Value(25.0))}; call(G.stalls2_3981, undefined, t200014, uint32_t(2)); });
if (truthy(G18_90599)) {
(void)f15099(made(SHAPE(2092), {TX(3704), X_90591->v, X2_90594, side7_90590, G18_90599, Value(1.0)}), out10_90522);
}
}
} }
}
}
if (truthy(get(get(w_90528, NM(79), SITE(132075)), NM(124), SITE(132076)))) {
{
for (Walk t200015(f33(w_90528, a2_90531, b_90532)); t200015.next();) { Value t_90601 = t200015.now();
if (equal(get(t_90601, NM(122), SITE(132077)), TX(647))) {
{
Value c2_90602 = ({ const Value t200016 = w2_90530; ({ const Value t200017[] = {Value((num(({ Value t200018 = get(t_90601, NM(126), SITE(132078)); add(t200018, get(t_90601, NM(127), SITE(132079))); })) / 2.0))}; invoke(t200016, NM(118), SITE(132080), t200017, uint32_t(1)); }); }); double X_90603 = (num(({ Value t200019 = get(c2_90602, NM(129), SITE(132081)); add(t200019, get(c2_90602, NM(76), SITE(132082))); })) / 2.0);
if ((less(Value(X_90603), a2_90531, 3) && less(Value(X_90603), b_90532, 0))) {
(void)f15099(made(SHAPE(2088), {TX(4259), made(SHAPE(2093), {TX(204), TX(8992), Value(X_90603), Value(62.0), Value(4.0)}), Value(X_90603), Value(62.0), Value((-1.0))}), out10_90522);
}
}
}
}
}
}
return undefined;
}
// size2 117338
double f15120(Value q2_90644, Value f3_90631) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_90644) * num(f3_90631))));
}
// function 117422
Value w15132(const Call& c) { (void)c;   const Value face5_90683 = c.fn->held_()[0]; const Value st4_90636 = c.fn->held_()[1];  Value K_90687 = c[0]; 
(void)({ const Value t200539 = ({ const Value t200538 = ({ const Value t200537 = ({ Value t200535; t200535 = ({ const Value t200536 = face5_90683; if (t200536.none()) goto L200534; get(t200536, NM(334), SITE(132777)); }); L200534: t200535; }); truthy(t200537) ? t200537 : get(get(get(st4_90636, NM(4), SITE(132778)), NM(79), SITE(132779)), NM(1405), SITE(132780)); }); truthy(t200538) ? t200538 : get(K_90687, NM(1405), SITE(132781)); }); ({ const Value t200540[] = {({ Obj* t200541 = object(2); copyInto(t200541, K_90687); t200541->put(NM(415), Value(true)); Value{t200541}; })}; call(t200539, undefined, t200540, uint32_t(1)); }); });
return undefined;
}
// back 120653
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91778 = c[0]; 
for (Walk t203024(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t203024.next();) { const Value t203025 = listOf(t203024.now()); Value y_91779 = element(t203025, 0.0); Value x_91780 = element(t203025, 1.0);
(void)({ const Value t203026 = P15_91778; ({ const Value t203027[] = {({ const Value t203028[] = {Value((num(x_91780) - 4.0)), y_91779, add(x_91780, Value(3.0)), add(y_91779, Value(6.0)), Value(1.4)}; call(G.bx2_4025, undefined, t203028, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t203026, NM(127), SITE(134721), t203027, uint32_t(3)); }); });
}
(void)({ const Value t203029 = P15_91778; ({ const Value t203030[] = {TX(9064), Value(0.9), TX(2576), Value(0.9)}; invoke(t203029, NM(204), SITE(134722), t203030, uint32_t(4)); }); });
(void)({ const Value t203031 = P15_91778; ({ const Value t203032[] = {TX(9065), Value(0.6), TX(2576), Value(0.7)}; invoke(t203031, NM(570), SITE(134723), t203032, uint32_t(4)); }); });
(void)({ const Value t203033[] = {P15_91778, ({ const Value t203034[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_4024, undefined, t203034, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane5_4067, undefined, t203033, uint32_t(4)); });
(void)({ const Value t203035[] = {P15_91778, Value(36.0), Value(57.0), TX(2581), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7255, undefined, t203035, uint32_t(7)); });
(void)({ const Value t203036 = P15_91778; ({ const Value t203037[] = {({ const Value t203038[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx2_4025, undefined, t203038, uint32_t(5)); }), TX(242)}; invoke(t203036, NM(202), SITE(134724), t203037, uint32_t(2)); }); });
(void)({ const Value t203039[] = {P15_91778, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9066), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203039, uint32_t(5)); });
(void)({ const Value t203040 = P15_91778; ({ const Value t203041[] = {({ const Value t203042[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx2_4025, undefined, t203042, uint32_t(5)); }), TX(2581)}; invoke(t203040, NM(202), SITE(134725), t203041, uint32_t(2)); }); });
(void)({ const Value t203043 = P15_91778; ({ const Value t203044[] = {({ const Value t203045[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx2_4025, undefined, t203045, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t203043, NM(202), SITE(134726), t203044, uint32_t(3)); }); });
(void)({ const Value t203046[] = {P15_91778, Value(95.0), TX(2597), Value((-30.0))}; call(G.plate5_7256, undefined, t203046, uint32_t(4)); });
(void)({ const Value t203047 = P15_91778; ({ const Value t203048[] = {TX(362), ({ const Value t203049[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx2_4025, undefined, t203049, uint32_t(5)); })}; invoke(t203047, NM(287), SITE(134727), t203048, uint32_t(2)); }); });
(void)({ const Value t203050[] = {P15_91778, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203050, uint32_t(4)); });
return undefined;
}
// back 121995
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92000 = c[0]; 
(void)f4932(P15_92000, 121.0, 122.0, 392.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t204556[] = {P15_92000, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4103, undefined, t204556, uint32_t(4)); });
(void)f4933(P15_92000, 118.0, undefined);
(void)({ const Value t204557[] = {P15_92000, Value(128.0)}; call(G.sheets_4102, undefined, t204557, uint32_t(2)); });
(void)({ const Value t204558[] = {P15_92000, Value(118.0), Value(393.4)}; call(G.tops_4104, undefined, t204558, uint32_t(3)); });
return undefined;
}
// function 123898
Value w15584(const Call& c) { (void)c;     Value __92381 = c[0]; Value i_92382 = c[1]; 
return Value(double(i32(num(i_92382)) & i32(1.0)));
}
// function 127014
Value w15767(const Call& c) { (void)c;   const Value L3_93219 = c.fn->held_()[0]; const Value u_93221 = c.fn->held_()[1]; const Value Q6_93220 = c.fn->held_()[2];  const Value t212231 = listOf(c[0]); Value x_93229 = element(t212231, 0.0); Value y_93230 = element(t212231, 1.0); Value r_93231 = element(t212231, 2.0); Value i_93232 = c[1]; 
(void)({ const Value t212232 = L3_93219; ({ const Value t212233[] = {listed({Value((num(x_93229) - (num(element(element(u_93221, i_93232), 1.0)) * num(r_93231)))), add(y_93230, Value((num(element(element(u_93221, i_93232), 0.0)) * num(r_93231))))})}; invoke(t212232, NM(2), SITE(137760), t212233, uint32_t(1)); }); });
(void)({ const Value t212234 = Q6_93220; ({ const Value t212235[] = {listed({add(x_93229, Value((num(element(element(u_93221, i_93232), 1.0)) * num(r_93231)))), Value((num(y_93230) - (num(element(element(u_93221, i_93232), 0.0)) * num(r_93231))))})}; invoke(t212234, NM(1116), SITE(137761), t212235, uint32_t(1)); }); });
return undefined;
}
// dash 127490
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93348 = c[0]; 
(void)({ const Value t213174 = P15_93348; ({ const Value t213175[] = {({ const Value t213176[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4186, undefined, t213176, uint32_t(5)); }), TX(242)}; invoke(t213174, NM(202), SITE(138087), t213175, uint32_t(2)); }); });
(void)({ const Value t213177 = P15_93348; ({ const Value t213178[] = {({ const Value t213179[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4186, undefined, t213179, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213177, NM(266), SITE(138088), t213178, uint32_t(4)); }); });
(void)({ const Value t213180 = P15_93348; ({ const Value t213181[] = {({ const Value t213182[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4186, undefined, t213182, uint32_t(4)); }), TX(242)}; invoke(t213180, NM(202), SITE(138089), t213181, uint32_t(2)); }); });
Value d_93349 = ({ const Value t213183[] = {TX(10424)}; call(G.shut_4183, undefined, t213183, uint32_t(1)); });
(void)({ const Value t213184 = P15_93348; ({ const Value t213185[] = {d_93349, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213184, NM(202), SITE(138090), t213185, uint32_t(2)); }); });
(void)({ const Value t213186 = P15_93348; ({ const Value t213187[] = {d_93349, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t213186, NM(266), SITE(138091), t213187, uint32_t(4)); }); });
(void)({ const Value t213188 = P15_93348; ({ const Value t213189[] = {({ const Value t213190[] = {TX(10425)}; call(G.run4_4184, undefined, t213190, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213188, NM(204), SITE(138092), t213189, uint32_t(4)); }); });
(void)({ const Value t213191 = P15_93348; ({ const Value t213192[] = {({ const Value t213193[] = {TX(10426)}; call(G.shut_4183, undefined, t213193, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t213191, NM(266), SITE(138093), t213192, uint32_t(4)); }); });
(void)({ const Value t213194 = P15_93348; ({ const Value t213195[] = {({ const Value t213196[] = {TX(10427)}; call(G.run4_4184, undefined, t213196, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t213194, NM(204), SITE(138094), t213195, uint32_t(4)); }); });
(void)({ const Value t213197 = P15_93348; ({ const Value t213198[] = {({ const Value t213199[] = {TX(10428)}; call(G.shut_4183, undefined, t213199, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213197, NM(266), SITE(138095), t213198, uint32_t(4)); }); });
(void)({ const Value t213200 = P15_93348; ({ const Value t213201[] = {({ const Value t213202[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4186, undefined, t213202, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213200, NM(202), SITE(138096), t213201, uint32_t(2)); }); });
(void)({ const Value t213203 = P15_93348; ({ const Value t213204[] = {({ const Value t213205[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4186, undefined, t213205, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t213203, NM(204), SITE(138097), t213204, uint32_t(4)); }); });
(void)({ const Value t213206 = P15_93348; ({ const Value t213207[] = {({ const Value t213208[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4186, undefined, t213208, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213206, NM(202), SITE(138098), t213207, uint32_t(2)); }); });
Value G17_93350 = ({ const Value t213209[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4186, undefined, t213209, uint32_t(5)); });
(void)({ const Value t213210 = P15_93348; ({ const Value t213211[] = {G17_93350, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213210, NM(202), SITE(138099), t213211, uint32_t(2)); }); });
(void)({ const Value t213212 = P15_93348; ({ const Value t213213[] = {G17_93350, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t213212, NM(266), SITE(138100), t213213, uint32_t(4)); }); });
(void)({ const Value t213214 = P15_93348; ({ const Value t213215[] = {G17_93350, Value(0.3), TX(242), Value(0.7)}; invoke(t213214, NM(204), SITE(138101), t213215, uint32_t(4)); }); });
for (Walk t213216(listed({Value((-1.0)), Value(1.0)})); t213216.next();) { Value k_93351 = t213216.now();
for (Walk t213217(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t213217.next();) { const Value t213218 = listOf(t213217.now()); Value x_93352 = element(t213218, 0.0); Value y_93353 = element(t213218, 1.0); Value c2_93354 = element(t213218, 2.0);
{
(void)({ const Value t213219 = P15_93348; ({ const Value t213220[] = {({ const Value t213221[] = {Value((1.0 + (num(k_93351) * num(x_93352)))), y_93353, Value(1.05)}; call(G.ov3_4185, undefined, t213221, uint32_t(3)); }), c2_93354}; invoke(t213219, NM(202), SITE(138102), t213220, uint32_t(2)); }); });
(void)({ const Value t213222 = P15_93348; ({ const Value t213223[] = {({ const Value t213224[] = {Value((1.0 + (num(k_93351) * num(x_93352)))), y_93353, Value(1.05)}; call(G.ov3_4185, undefined, t213224, uint32_t(3)); }), Value(0.2), TX(242), Value(0.7)}; invoke(t213222, NM(204), SITE(138103), t213223, uint32_t(4)); }); });
}
}
}
(void)({ const Value t213225[] = {P15_93348, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4194, undefined, t213225, uint32_t(7)); });
(void)({ const Value t213226 = P15_93348; ({ const Value t213227[] = {({ const Value t213228[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213228, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213226, NM(202), SITE(138104), t213227, uint32_t(2)); }); });
(void)({ const Value t213229 = P15_93348; ({ const Value t213230[] = {({ const Value t213231[] = {TX(10429)}; call(G.shut_4183, undefined, t213231, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t213229, NM(266), SITE(138105), t213230, uint32_t(4)); }); });
(void)({ const Value t213232 = P15_93348; ({ const Value t213233[] = {TX(10430), Value(0.4), TX(242), Value(0.8)}; invoke(t213232, NM(204), SITE(138106), t213233, uint32_t(4)); }); });
(void)({ const Value t213234 = P15_93348; ({ const Value t213235[] = {TX(10431), Value(0.4), TX(242), Value(0.8)}; invoke(t213234, NM(204), SITE(138107), t213235, uint32_t(4)); }); });
(void)({ const Value t213236 = P15_93348; ({ const Value t213237[] = {({ const Value t213238[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4186, undefined, t213238, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213236, NM(202), SITE(138108), t213237, uint32_t(2)); }); });
(void)({ const Value t213239 = P15_93348; ({ const Value t213240[] = {({ const Value t213241[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4186, undefined, t213241, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t213239, NM(204), SITE(138109), t213240, uint32_t(4)); }); });
(void)({ const Value t213242 = P15_93348; ({ const Value t213243[] = {({ const Value t213244[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4186, undefined, t213244, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t213242, NM(204), SITE(138110), t213243, uint32_t(4)); }); });
(void)({ const Value t213245 = P15_93348; ({ const Value t213246[] = {TX(10432), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t213245, NM(204), SITE(138111), t213246, uint32_t(4)); }); });
{ double i_93355 = 0.0;
for (; (i_93355 < 4.0); (i_93355 = (i_93355 + 1.0))) {
for (Walk t213248(listed({Value(44.4), Value(49.0)})); t213248.next();) { Value x_93356 = t213248.now();
{
Value y_93357 = ({ const Value t213249[] = {Value(((-22.6) - (i_93355 * 1.55)))}; call(G.R_4177, undefined, t213249, uint32_t(1)); });
(void)({ const Value t213250 = P15_93348; ({ const Value t213251[] = {({ const Value t213252[] = {Value((num(x_93356) - 1.0)), Value((num(y_93357) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4186, undefined, t213252, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t213250, NM(202), SITE(138112), t213251, uint32_t(3)); }); });
(void)({ const Value t213253 = P15_93348; ({ const Value t213254[] = {({ const Value t213255[] = {add(x_93356, Value(1.7)), y_93357, Value(0.25)}; call(G.ov3_4185, undefined, t213255, uint32_t(3)); }), (truthy(i_93355) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t213253, NM(202), SITE(138113), t213254, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t213256 = P15_93348; ({ const Value t213257[] = {({ const Value t213258[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213258, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213256, NM(202), SITE(138114), t213257, uint32_t(2)); }); });
(void)({ const Value t213259 = P15_93348; ({ const Value t213260[] = {({ const Value t213261[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213261, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t213259, NM(266), SITE(138115), t213260, uint32_t(4)); }); });
(void)({ const Value t213262 = P15_93348; ({ const Value t213263[] = {({ const Value t213264[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4186, undefined, t213264, uint32_t(5)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t213262, NM(204), SITE(138116), t213263, uint32_t(4)); }); });
(void)({ const Value t213265 = P15_93348; ({ const Value t213266[] = {({ const Value t213267[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213267, uint32_t(5)); }), TX(242)}; invoke(t213265, NM(202), SITE(138117), t213266, uint32_t(2)); }); });
(void)({ const Value t213268 = P15_93348; ({ const Value t213269[] = {({ const Value t213270[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t213270, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t213268, NM(204), SITE(138118), t213269, uint32_t(4)); }); });
(void)({ const Value t213271 = P15_93348; ({ const Value t213272[] = {({ const Value t213273[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t213273, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t213271, NM(202), SITE(138119), t213272, uint32_t(3)); }); });
(void)({ const Value t213274 = P15_93348; ({ const Value t213275[] = {({ const Value t213276[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov3_4185, undefined, t213276, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213274, NM(202), SITE(138120), t213275, uint32_t(2)); }); });
(void)({ const Value t213277 = P15_93348; ({ const Value t213278[] = {({ const Value t213279[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov3_4185, undefined, t213279, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213277, NM(202), SITE(138121), t213278, uint32_t(2)); }); });
{ double i_93358 = 0.0;
for (; (i_93358 < 5.0); (i_93358 = (i_93358 + 1.0))) {
(void)({ const Value t213281 = P15_93348; ({ const Value t213282[] = {({ const Value t213283[] = {Value((39.7 + (i_93358 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4186, undefined, t213283, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t213281, NM(202), SITE(138122), t213282, uint32_t(2)); }); });
} }
{ double i_93359 = 0.0;
for (; (i_93359 < 5.0); (i_93359 = (i_93359 + 1.0))) {
{
(void)({ const Value t213285 = P15_93348; ({ const Value t213286[] = {({ const Value t213287[] = {Value((35.2 + (i_93359 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4186, undefined, t213287, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t213285, NM(202), SITE(138123), t213286, uint32_t(2)); }); });
(void)({ const Value t213288 = P15_93348; ({ const Value t213289[] = {glue({TX(260), Value((36.1 + (i_93359 * 3.75))), TX(10433)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t213288, NM(204), SITE(138124), t213289, uint32_t(4)); }); });
}
} }
(void)({ const Value t213290 = P15_93348; ({ const Value t213291[] = {({ const Value t213292[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4186, undefined, t213292, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213290, NM(202), SITE(138125), t213291, uint32_t(2)); }); });
for (Walk t213293(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t213293.next();) { const Value t213294 = listOf(t213293.now()); Value y_93360 = element(t213294, 0.0); Value x_93361 = element(t213294, 1.0); Value c2_93362 = element(t213294, 2.0);
{
(void)({ const Value t213295 = P15_93348; ({ const Value t213296[] = {glue({TX(10434), y_93360, TX(10435)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t213295, NM(204), SITE(138126), t213296, uint32_t(3)); }); });
(void)({ const Value t213297 = P15_93348; ({ const Value t213298[] = {({ const Value t213299[] = {x_93361, Value((num(y_93360) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4186, undefined, t213299, uint32_t(5)); }), c2_93362, Value(0.85)}; invoke(t213297, NM(202), SITE(138127), t213298, uint32_t(3)); }); });
}
}
(void)({ const Value t213300 = P15_93348; ({ const Value t213301[] = {({ const Value t213302[] = {TX(10436)}; call(G.shut_4183, undefined, t213302, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213300, NM(202), SITE(138128), t213301, uint32_t(2)); }); });
(void)({ const Value t213303 = P15_93348; ({ const Value t213304[] = {({ const Value t213305[] = {TX(10437)}; call(G.shut_4183, undefined, t213305, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t213303, NM(202), SITE(138129), t213304, uint32_t(2)); }); });
(void)({ const Value t213306 = P15_93348; ({ const Value t213307[] = {TX(10438), Value(1.3), TX(2602)}; invoke(t213306, NM(204), SITE(138130), t213307, uint32_t(3)); }); });
(void)({ const Value t213308 = P15_93348; ({ const Value t213309[] = {({ const Value t213310[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4185, undefined, t213310, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213308, NM(202), SITE(138131), t213309, uint32_t(2)); }); });
(void)({ const Value t213311 = P15_93348; ({ const Value t213312[] = {({ const Value t213313[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4185, undefined, t213313, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t213311, NM(266), SITE(138132), t213312, uint32_t(4)); }); });
return undefined;
}
// front 128047
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93431 = c[0]; 
(void)({ const Value t214368 = P15_93431; ({ const Value t214369[] = {({ const Value t214370[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4186, undefined, t214370, uint32_t(4)); }), TX(242)}; invoke(t214368, NM(202), SITE(138477), t214369, uint32_t(2)); }); });
(void)({ const Value t214371 = P15_93431; ({ const Value t214372[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t214371, NM(719), SITE(138478), t214372, uint32_t(3)); }); });
(void)({ const Value t214373 = P15_93431; ({ const Value t214374[] = {({ const Value t214375[] = {TX(10663)}; call(G.half2_4181, undefined, t214375, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214373, NM(266), SITE(138479), t214374, uint32_t(4)); }); });
(void)({ const Value t214376[] = {P15_93431, ({ const Value t214377[] = {G.E59f_4221}; call(G.half2_4181, undefined, t214377, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4188, undefined, t214376, uint32_t(6)); });
(void)({ const Value t214378[] = {P15_93431, ({ const Value t214379[] = {TX(10664)}; call(G.half2_4181, undefined, t214379, uint32_t(1)); }), ({ const Value t214380[] = {TX(10665)}; call(G.half2_4181, undefined, t214380, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane6_4190, undefined, t214378, uint32_t(5)); });
(void)({ const Value t214381 = P15_93431; ({ const Value t214382[] = {({ const Value t214383[] = {TX(10666)}; call(G.run4_4184, undefined, t214383, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214381, NM(204), SITE(138480), t214382, uint32_t(4)); }); });
(void)({ const Value t214384 = P15_93431; ({ const Value t214385[] = {({ const Value t214386[] = {TX(10667)}; call(G.run4_4184, undefined, t214386, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214384, NM(204), SITE(138481), t214385, uint32_t(4)); }); });
(void)({ const Value t214387 = P15_93431; ({ const Value t214388[] = {({ const Value t214389[] = {TX(10668)}; call(G.half2_4181, undefined, t214389, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.45), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t214387, NM(266), SITE(138482), t214388, uint32_t(4)); }); });
(void)({ const Value t214390 = P15_93431; ({ const Value t214391[] = {({ const Value t214392[] = {TX(10669)}; call(G.run4_4184, undefined, t214392, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t214390, NM(570), SITE(138483), t214391, uint32_t(4)); }); });
(void)({ const Value t214393 = P15_93431; ({ const Value t214394[] = {({ const Value t214395[] = {TX(10670)}; call(G.run4_4184, undefined, t214395, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.4)}; invoke(t214393, NM(570), SITE(138484), t214394, uint32_t(4)); }); });
(void)({ const Value t214396 = P15_93431; ({ const Value t214397[] = {({ const Value t214398[] = {TX(10671)}; call(G.shut_4183, undefined, t214398, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214396, NM(1869), SITE(138485), t214397, uint32_t(4)); }); });
(void)({ const Value t214399 = P15_93431; ({ const Value t214400[] = {({ const Value t214401[] = {TX(10672)}; call(G.arch2_4182, undefined, t214401, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214399, NM(204), SITE(138486), t214400, uint32_t(4)); }); });
(void)({ const Value t214402 = P15_93431; ({ const Value t214403[] = {({ const Value t214404[] = {TX(10673)}; call(G.half2_4181, undefined, t214404, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t214402, NM(202), SITE(138487), t214403, uint32_t(3)); }); });
Value o_93432 = TX(10674);
(void)({ const Value t214405 = P15_93431; ({ const Value t214406[] = {({ const Value t214407[] = {o_93432}; call(G.shut_4183, undefined, t214407, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t214405, NM(127), SITE(138488), t214406, uint32_t(3)); }); });
(void)({ const Value t214408 = P15_93431; ({ const Value t214409[] = {TX(8999), ({ const Value t214410[] = {TX(10675)}; call(G.shut_4183, undefined, t214410, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t214408, NM(287), SITE(138489), t214409, uint32_t(3)); }); });
(void)({ const Value t214411 = P15_93431; ({ const Value t214412[] = {TX(212), ({ const Value t214413[] = {TX(10676)}; call(G.shut_4183, undefined, t214413, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t214411, NM(287), SITE(138490), t214412, uint32_t(3)); }); });
(void)({ const Value t214414 = P15_93431; ({ const Value t214415[] = {({ const Value t214416[] = {TX(10676)}; call(G.shut_4183, undefined, t214416, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t214414, NM(1869), SITE(138491), t214415, uint32_t(4)); }); });
(void)({ const Value t214417 = P15_93431; ({ const Value t214418[] = {TX(1937), ({ const Value t214419[] = {TX(10677)}; call(G.shut_4183, undefined, t214419, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t214417, NM(287), SITE(138492), t214418, uint32_t(3)); }); });
for (Walk t214420(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t214420.next();) { Value x_93433 = t214420.now();
(void)({ const Value t214421 = P15_93431; ({ const Value t214422[] = {glue({TX(260), x_93433, TX(10678)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t214421, NM(570), SITE(138493), t214422, uint32_t(4)); }); });
}
(void)({ const Value t214423 = P15_93431; ({ const Value t214424[] = {({ const Value t214425[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov3_4185, undefined, t214425, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.3)}; invoke(t214423, NM(570), SITE(138494), t214424, uint32_t(4)); }); });
for (Walk t214426(listed({Value(36.0), Value(39.6)})); t214426.next();) { Value x_93434 = t214426.now();
(void)({ const Value t214427 = P15_93431; ({ const Value t214428[] = {glue({TX(260), x_93434, TX(10679), Value((less(x_93434, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2581), Value(0.4)}; invoke(t214427, NM(570), SITE(138495), t214428, uint32_t(4)); }); });
}
(void)({ const Value t214429 = P15_93431; ({ const Value t214430[] = {({ const Value t214431[] = {TX(10680)}; call(G.half2_4181, undefined, t214431, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(0.86), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214429, NM(266), SITE(138496), t214430, uint32_t(4)); }); });
(void)({ const Value t214432 = P15_93431; ({ const Value t214433[] = {({ const Value t214434[] = {TX(10681)}; call(G.arch2_4182, undefined, t214434, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t214432, NM(204), SITE(138497), t214433, uint32_t(4)); }); });
for (Walk t214435(listed({Value(53.6), Value(50.4), Value(47.0)})); t214435.next();) { Value y_93435 = t214435.now();
(void)({ const Value t214436 = P15_93431; ({ const Value t214437[] = {({ const Value t214438[] = {glue({TX(9606), y_93435, TX(10682), y_93435, TX(10658), Value((num(y_93435) - 1.0))})}; call(G.arch2_4182, undefined, t214438, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214436, NM(204), SITE(138498), t214437, uint32_t(4)); }); });
}
(void)({ const Value t214439 = P15_93431; ({ const Value t214440[] = {({ const Value t214441[] = {TX(10683)}; call(G.half2_4181, undefined, t214441, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2581)}), listed({Value(0.5), TX(242)}), listed({Value(1.0), TX(242)})})}; invoke(t214439, NM(266), SITE(138499), t214440, uint32_t(4)); }); });
(void)({ const Value t214442 = P15_93431; ({ const Value t214443[] = {({ const Value t214444[] = {TX(10683)}; call(G.half2_4181, undefined, t214444, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t214442, NM(204), SITE(138500), t214443, uint32_t(4)); }); });
(void)({ const Value t214445 = P15_93431; ({ const Value t214446[] = {TX(10684), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t214445, NM(204), SITE(138501), t214446, uint32_t(4)); }); });
(void)({ const Value t214447 = P15_93431; ({ const Value t214448[] = {({ const Value t214449[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4185, undefined, t214449, uint32_t(3)); }), TX(356)}; invoke(t214447, NM(127), SITE(138502), t214448, uint32_t(2)); }); });
(void)({ const Value t214450 = P15_93431; ({ const Value t214451[] = {({ const Value t214452[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4185, undefined, t214452, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t214450, NM(1869), SITE(138503), t214451, uint32_t(4)); }); });
(void)({ const Value t214453 = P15_93431; ({ const Value t214454[] = {({ const Value t214455[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov3_4185, undefined, t214455, uint32_t(3)); }), TX(242)}; invoke(t214453, NM(127), SITE(138504), t214454, uint32_t(2)); }); });
(void)({ const Value t214456 = P15_93431; ({ const Value t214457[] = {({ const Value t214458[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4185, undefined, t214458, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t214456, NM(127), SITE(138505), t214457, uint32_t(2)); }); });
(void)({ const Value t214459 = P15_93431; ({ const Value t214460[] = {({ const Value t214461[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4185, undefined, t214461, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t214459, NM(1869), SITE(138506), t214460, uint32_t(4)); }); });
(void)({ const Value t214462 = P15_93431; ({ const Value t214463[] = {TX(10685), Value(0.25), TX(2581), Value(0.5)}; invoke(t214462, NM(570), SITE(138507), t214463, uint32_t(4)); }); });
(void)({ const Value t214464 = P15_93431; ({ const Value t214465[] = {({ const Value t214466[] = {TX(10686)}; call(G.shut_4183, undefined, t214466, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(242)})})}; invoke(t214464, NM(1869), SITE(138508), t214465, uint32_t(4)); }); });
(void)({ const Value t214467 = P15_93431; ({ const Value t214468[] = {({ const Value t214469[] = {TX(10686)}; call(G.shut_4183, undefined, t214469, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t214467, NM(570), SITE(138509), t214468, uint32_t(4)); }); });
(void)({ const Value t214470 = P15_93431; ({ const Value t214471[] = {({ const Value t214472[] = {TX(10687)}; call(G.half2_4181, undefined, t214472, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214470, NM(266), SITE(138510), t214471, uint32_t(4)); }); });
(void)({ const Value t214473 = P15_93431; ({ const Value t214474[] = {({ const Value t214475[] = {TX(10688)}; call(G.arch2_4182, undefined, t214475, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t214473, NM(204), SITE(138511), t214474, uint32_t(4)); }); });
(void)({ const Value t214476 = P15_93431; ({ const Value t214477[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t214476, NM(631), SITE(138512), t214477, uint32_t(4)); }); });
(void)({ const Value t214478 = P15_93431; ({ const Value t214479[] = {({ const Value t214480[] = {TX(10689)}; call(G.run4_4184, undefined, t214480, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214478, NM(570), SITE(138513), t214479, uint32_t(4)); }); });
return undefined;
}
// function 130849
Value w15921(const Call& c) { (void)c;     const Value t219391 = listOf(c[0]); Value x_94057 = element(t219391, 0.0); Value y_94058 = element(t219391, 1.0); Value c2_94059 = element(t219391, 2.0); 
return listed({Value((-num(x_94057))), y_94058, c2_94059});
}
// rear 131556
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94247 = c[0]; 
(void)({ const Value t220646 = P15_94247; ({ const Value t220647[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t220646, NM(719), SITE(140805), t220647, uint32_t(3)); }); });
(void)({ const Value t220648 = P15_94247; ({ const Value t220649[] = {TX(11897), TX(242)}; invoke(t220648, NM(202), SITE(140806), t220649, uint32_t(2)); }); });
(void)({ const Value t220650[] = {P15_94247, ({ const Value t220651[] = {G.S28_4286}; call(G.hull5_4264, undefined, t220651, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2148), {Value(0.13), Value(0.3)})}; call(G.shell3_4268, undefined, t220650, uint32_t(5)); });
(void)({ const Value t220652 = P15_94247; ({ const Value t220653[] = {({ const Value t220654[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4264, undefined, t220654, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.35), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220652, NM(266), SITE(140807), t220653, uint32_t(4)); }); });
(void)({ const Value t220655 = P15_94247; ({ const Value t220656[] = {({ const Value t220657[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4264, undefined, t220657, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t220655, NM(204), SITE(140808), t220656, uint32_t(4)); }); });
(void)({ const Value t220658[] = {P15_94247, ({ const Value t220659[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4264, undefined, t220659, uint32_t(1)); }), ({ const Value t220660[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4264, undefined, t220660, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane8_4269, undefined, t220658, uint32_t(5)); });
(void)({ const Value t220661 = P15_94247; ({ const Value t220662[] = {TX(11898), Value(0.55), TX(2576), Value(0.8)}; invoke(t220661, NM(570), SITE(140809), t220662, uint32_t(4)); }); });
(void)({ const Value t220663 = P15_94247; ({ const Value t220664[] = {TX(11899), TX(242)}; invoke(t220663, NM(127), SITE(140810), t220664, uint32_t(2)); }); });
(void)({ const Value t220665 = P15_94247; ({ const Value t220666[] = {TX(11900), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t220665, NM(570), SITE(140811), t220666, uint32_t(4)); }); });
(void)({ const Value t220667 = P15_94247; ({ const Value t220668[] = {({ const Value t220669[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4267, undefined, t220669, uint32_t(3)); }), TX(242)}; invoke(t220667, NM(202), SITE(140812), t220668, uint32_t(2)); }); });
(void)({ const Value t220670 = P15_94247; ({ const Value t220671[] = {TX(11901), Value(1.1), TX(242), Value(1.0)}; invoke(t220670, NM(204), SITE(140813), t220671, uint32_t(4)); }); });
(void)({ const Value t220672 = P15_94247; ({ const Value t220673[] = {TX(11902), Value(0.7), TX(242), Value(1.0)}; invoke(t220672, NM(204), SITE(140814), t220673, uint32_t(4)); }); });
(void)({ const Value t220674 = P15_94247; ({ const Value t220675[] = {TX(11903), Value(0.9), TX(242), Value(1.0)}; invoke(t220674, NM(204), SITE(140815), t220675, uint32_t(4)); }); });
(void)({ const Value t220676 = P15_94247; ({ const Value t220677[] = {TX(11904), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t220676, NM(204), SITE(140816), t220677, uint32_t(4)); }); });
Value v_94248 = TX(11905);
(void)({ const Value t220678 = P15_94247; ({ const Value t220679[] = {v_94248, TX(242)}; invoke(t220678, NM(127), SITE(140817), t220679, uint32_t(2)); }); });
{ double y_94249 = 63.4;
for (; (y_94249 < 79.0); (void)(y_94249 = (y_94249 + 2.0))) {
(void)({ const Value t220681 = P15_94247; ({ const Value t220682[] = {glue({TX(11906), Value(y_94249), TX(241), Value(((y_94249 > 76.0) ? 78.4 : ((y_94249 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_94249)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t220681, NM(570), SITE(140818), t220682, uint32_t(4)); }); });
} }
(void)({ const Value t220683 = P15_94247; ({ const Value t220684[] = {v_94248, Value(0.6), TX(2576), Value(0.8)}; invoke(t220683, NM(570), SITE(140819), t220684, uint32_t(4)); }); });
(void)({ const Value t220685 = P15_94247; ({ const Value t220686[] = {TX(11907), TX(242)}; invoke(t220685, NM(127), SITE(140820), t220686, uint32_t(2)); }); });
(void)({ const Value t220687 = P15_94247; ({ const Value t220688[] = {TX(1937), TX(11908)}; invoke(t220687, NM(287), SITE(140821), t220688, uint32_t(2)); }); });
(void)({ const Value t220689 = P15_94247; ({ const Value t220690[] = {TX(47), TX(11909)}; invoke(t220689, NM(287), SITE(140822), t220690, uint32_t(2)); }); });
{ double y_94250 = 62.4;
for (; (y_94250 < 81.0); (void)(y_94250 = (y_94250 + 1.8))) {
(void)({ const Value t220692 = P15_94247; ({ const Value t220693[] = {glue({TX(11910), Value(y_94250), TX(241), Value(((y_94250 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_94250)}), Value(0.22), TX(242), Value(0.32)}; invoke(t220692, NM(570), SITE(140823), t220693, uint32_t(4)); }); });
} }
(void)({ const Value t220694 = P15_94247; ({ const Value t220695[] = {TX(11911), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t220694, NM(1869), SITE(140824), t220695, uint32_t(4)); }); });
(void)({ const Value t220696 = P15_94247; ({ const Value t220697[] = {TX(11912), TX(356), Value(0.55)}; invoke(t220696, NM(202), SITE(140825), t220697, uint32_t(3)); }); });
(void)({ const Value t220698 = P15_94247; ({ const Value t220699[] = {TX(11912), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t220698, NM(266), SITE(140826), t220699, uint32_t(4)); }); });
(void)({ const Value t220700 = P15_94247; ({ const Value t220701[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t220700, NM(631), SITE(140827), t220701, uint32_t(4)); }); });
(void)({ const Value t220702 = P15_94247; ({ const Value t220703[] = {({ const Value t220704[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4266, undefined, t220704, uint32_t(5)); }), TX(1850)}; invoke(t220702, NM(127), SITE(140828), t220703, uint32_t(2)); }); });
(void)({ const Value t220705 = P15_94247; ({ const Value t220706[] = {({ const Value t220707[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4266, undefined, t220707, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t220705, NM(1869), SITE(140829), t220706, uint32_t(4)); }); });
(void)({ const Value t220708 = P15_94247; ({ const Value t220709[] = {({ const Value t220710[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4266, undefined, t220710, uint32_t(5)); }), TX(242)}; invoke(t220708, NM(127), SITE(140830), t220709, uint32_t(2)); }); });
(void)({ const Value t220711 = P15_94247; ({ const Value t220712[] = {TX(2595), ({ const Value t220713[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4266, undefined, t220713, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t220711, NM(287), SITE(140831), t220712, uint32_t(3)); }); });
(void)({ const Value t220714 = P15_94247; ({ const Value t220715[] = {TX(11913), Value(0.3), TX(242), Value(0.4)}; invoke(t220714, NM(570), SITE(140832), t220715, uint32_t(4)); }); });
(void)({ const Value t220716 = P15_94247; ({ const Value t220717[] = {TX(11914), Value(0.4), TX(2576), Value(0.4)}; invoke(t220716, NM(204), SITE(140833), t220717, uint32_t(4)); }); });
(void)({ const Value t220718 = P15_94247; ({ const Value t220719[] = {({ const Value t220720[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4267, undefined, t220720, uint32_t(3)); }), TX(242)}; invoke(t220718, NM(202), SITE(140834), t220719, uint32_t(2)); }); });
(void)({ const Value t220721 = P15_94247; ({ const Value t220722[] = {({ const Value t220723[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4267, undefined, t220723, uint32_t(3)); }), TX(2619)}; invoke(t220721, NM(202), SITE(140835), t220722, uint32_t(2)); }); });
(void)({ const Value t220724 = P15_94247; ({ const Value t220725[] = {TX(11915), TX(1850), Value(0.8)}; invoke(t220724, NM(202), SITE(140836), t220725, uint32_t(3)); }); });
(void)({ const Value t220726 = P15_94247; ({ const Value t220727[] = {TX(11916), Value(0.8), TX(2576), Value(0.9)}; invoke(t220726, NM(204), SITE(140837), t220727, uint32_t(4)); }); });
(void)({ const Value t220728 = P15_94247; ({ const Value t220729[] = {({ const Value t220730[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4264, undefined, t220730, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220728, NM(266), SITE(140838), t220729, uint32_t(4)); }); });
(void)({ const Value t220731 = P15_94247; ({ const Value t220732[] = {TX(11917), Value(0.5), TX(2576), Value(0.7)}; invoke(t220731, NM(204), SITE(140839), t220732, uint32_t(4)); }); });
(void)({ const Value t220733 = P15_94247; ({ const Value t220734[] = {({ const Value t220735[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4264, undefined, t220735, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t220733, NM(266), SITE(140840), t220734, uint32_t(4)); }); });
(void)({ const Value t220736 = P15_94247; ({ const Value t220737[] = {({ const Value t220738[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4266, undefined, t220738, uint32_t(5)); }), TX(1850)}; invoke(t220736, NM(127), SITE(140841), t220737, uint32_t(2)); }); });
(void)({ const Value t220739 = P15_94247; ({ const Value t220740[] = {({ const Value t220741[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4266, undefined, t220741, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t220739, NM(127), SITE(140842), t220740, uint32_t(2)); }); });
(void)({ const Value t220742 = P15_94247; ({ const Value t220743[] = {TX(11918), TX(242)}; invoke(t220742, NM(202), SITE(140843), t220743, uint32_t(2)); }); });
(void)({ const Value t220744 = P15_94247; ({ const Value t220745[] = {TX(11919), Value(0.5), TX(2576), Value(0.8)}; invoke(t220744, NM(204), SITE(140844), t220745, uint32_t(4)); }); });
(void)({ const Value t220746 = P15_94247; ({ const Value t220747[] = {TX(11920), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220746, NM(202), SITE(140845), t220747, uint32_t(2)); }); });
{ double x_94251 = (-20.0);
for (; (x_94251 < 46.0); (void)(x_94251 = (x_94251 + 11.0))) {
for (Walk t220749(listed({Value(20.0), Value(22.0), Value(24.0)})); t220749.next();) { Value y_94252 = t220749.now();
(void)({ const Value t220750 = P15_94247; ({ const Value t220751[] = {glue({TX(260), Value(x_94251), TX(1), y_94252, TX(11921)}), TX(242)}; invoke(t220750, NM(202), SITE(140846), t220751, uint32_t(2)); }); });
}
} }
(void)({ const Value t220752 = P15_94247; ({ const Value t220753[] = {({ const Value t220754[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4266, undefined, t220754, uint32_t(5)); }), TX(242)}; invoke(t220752, NM(202), SITE(140847), t220753, uint32_t(2)); }); });
(void)({ const Value t220755 = P15_94247; ({ const Value t220756[] = {({ const Value t220757[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4266, undefined, t220757, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220755, NM(202), SITE(140848), t220756, uint32_t(2)); }); });
(void)({ const Value t220758 = P15_94247; ({ const Value t220759[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t220758, NM(898), SITE(140849), t220759, uint32_t(5)); }); });
(void)({ const Value t220760 = P15_94247; ({ const Value t220761[] = {({ const Value t220762[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4267, undefined, t220762, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t220760, NM(204), SITE(140850), t220761, uint32_t(4)); }); });
return undefined;
}
// front 131928
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94329 = c[0]; 
Value roof5_94330 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221285 = P15_94329; ({ const Value t221286[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221285, NM(719), SITE(141057), t221286, uint32_t(3)); }); });
(void)({ const Value t221287 = P15_94329; ({ const Value t221288[] = {TX(12031), TX(242)}; invoke(t221287, NM(202), SITE(141058), t221288, uint32_t(2)); }); });
Value G17_94331 = ({ const Value t221289[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4264, undefined, t221289, uint32_t(1)); });
(void)({ const Value t221290[] = {P15_94329, G17_94331, Value(54.0), Value(160.0), made(SHAPE(2124), {Value(0.4)})}; call(G.shell3_4268, undefined, t221290, uint32_t(5)); });
Value c2_94332 = ({ const Value t221291[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4264, undefined, t221291, uint32_t(1)); });
(void)({ const Value t221292 = P15_94329; ({ const Value t221293[] = {c2_94332, roof5_94330}; invoke(t221292, NM(202), SITE(141059), t221293, uint32_t(2)); }); });
(void)({ const Value t221294 = P15_94329; ({ const Value t221295[] = {c2_94332, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221294, NM(266), SITE(141060), t221295, uint32_t(4)); }); });
(void)({ const Value t221296 = P15_94329; ({ const Value t221297[] = {c2_94332, Value(0.5), TX(242), Value(0.8)}; invoke(t221296, NM(204), SITE(141061), t221297, uint32_t(4)); }); });
(void)({ const Value t221298[] = {P15_94329, ({ const Value t221299[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4264, undefined, t221299, uint32_t(1)); }), ({ const Value t221300[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4264, undefined, t221300, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane8_4269, undefined, t221298, uint32_t(5)); });
(void)({ const Value t221301 = P15_94329; ({ const Value t221302[] = {TX(12032), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221301, NM(204), SITE(141062), t221302, uint32_t(4)); }); });
(void)({ const Value t221303 = P15_94329; ({ const Value t221304[] = {TX(12033), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221303, NM(204), SITE(141063), t221304, uint32_t(4)); }); });
(void)({ const Value t221305 = P15_94329; ({ const Value t221306[] = {({ const Value t221307[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4266, undefined, t221307, uint32_t(5)); }), TX(387)}; invoke(t221305, NM(202), SITE(141064), t221306, uint32_t(2)); }); });
(void)({ const Value t221308 = P15_94329; ({ const Value t221309[] = {({ const Value t221310[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4266, undefined, t221310, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t221308, NM(204), SITE(141065), t221309, uint32_t(4)); }); });
(void)({ const Value t221311 = P15_94329; ({ const Value t221312[] = {TX(12034), Value(0.5), TX(363), Value(0.8)}; invoke(t221311, NM(204), SITE(141066), t221312, uint32_t(4)); }); });
Value w_94333 = TX(12035);
(void)({ const Value t221313 = P15_94329; ({ const Value t221314[] = {w_94333, TX(387)}; invoke(t221313, NM(127), SITE(141067), t221314, uint32_t(2)); }); });
(void)({ const Value t221315[] = {P15_94329, w_94333, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.22), TX(1850), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.15)}), listed({Value(0.72), TX(289), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; call(G.side4_4272, undefined, t221315, uint32_t(5)); });
(void)({ const Value t221316 = P15_94329; ({ const Value t221317[] = {w_94333, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.35), TX(1850), Value(0.1)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221316, NM(1869), SITE(141068), t221317, uint32_t(4)); }); });
(void)({ const Value t221318 = P15_94329; ({ const Value t221319[] = {w_94333, Value(0.5), TX(2576), Value(0.7)}; invoke(t221318, NM(570), SITE(141069), t221319, uint32_t(4)); }); });
Value b_94334 = ({ const Value t221320[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4264, undefined, t221320, uint32_t(1)); });
(void)({ const Value t221321 = P15_94329; ({ const Value t221322[] = {b_94334, TX(387)}; invoke(t221321, NM(202), SITE(141070), t221322, uint32_t(2)); }); });
(void)({ const Value t221323 = P15_94329; ({ const Value t221324[] = {b_94334, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.5)}), listed({Value(0.32), TX(289), Value(0.15)}), listed({Value(0.5), TX(289), Value(0.05)}), listed({Value(0.68), TX(289), Value(0.15)}), listed({Value(0.8), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t221323, NM(1868), SITE(141071), t221324, uint32_t(4)); }); });
(void)({ const Value t221325 = P15_94329; ({ const Value t221326[] = {b_94334, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(0.2), TX(356), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t221325, NM(266), SITE(141072), t221326, uint32_t(4)); }); });
(void)({ const Value t221327 = P15_94329; ({ const Value t221328[] = {b_94334, Value(0.55), TX(2576), Value(0.8)}; invoke(t221327, NM(204), SITE(141073), t221328, uint32_t(4)); }); });
for (Walk t221329(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t221329.next();) { const Value t221330 = listOf(t221329.now()); Value a2_94338 = element(t221330, 0.0); Value c1_94339 = element(t221330, 1.0); Value y_94340 = element(t221330, 2.0);
(void)({ const Value t221331 = P15_94329; ({ const Value t221332[] = {glue({TX(260), a2_94338, TX(12036), Value((num(a2_94338) - 1.0)), TX(12037), add(c1_94339, Value(1.0)), TX(10293), c1_94339, TX(1), y_94340}), Value(0.7), ((equal(a2_94338, Value(13.0)) || equal(a2_94338, Value(30.0))) ? TX(289) : TX(1850)), Value(0.6)}; invoke(t221331, NM(570), SITE(141074), t221332, uint32_t(4)); }); });
}
(void)({ const Value t221333 = P15_94329; ({ const Value t221334[] = {TX(12038), Value(0.5), TX(289), Value(0.5)}; invoke(t221333, NM(204), SITE(141075), t221334, uint32_t(4)); }); });
(void)({ const Value t221335 = P15_94329; ({ const Value t221336[] = {TX(12039), Value(0.4), TX(289), Value(0.5)}; invoke(t221335, NM(570), SITE(141076), t221336, uint32_t(4)); }); });
Value f3_94335 = TX(12040); Value i_94336 = TX(12041);
(void)({ const Value t221337 = P15_94329; ({ const Value t221338[] = {f3_94335, TX(363)}; invoke(t221337, NM(202), SITE(141077), t221338, uint32_t(2)); }); });
(void)({ const Value t221339 = P15_94329; ({ const Value t221340[] = {f3_94335, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221339, NM(266), SITE(141078), t221340, uint32_t(4)); }); });
(void)({ const Value t221341 = P15_94329; ({ const Value t221342[] = {f3_94335, Value(0.4), TX(242), Value(0.7)}; invoke(t221341, NM(204), SITE(141079), t221342, uint32_t(4)); }); });
(void)({ const Value t221343 = P15_94329; ({ const Value t221344[] = {i_94336, TX(242)}; invoke(t221343, NM(202), SITE(141080), t221344, uint32_t(2)); }); });
for (Walk t221345(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t221345.next();) { const Value t221346 = listOf(t221345.now()); Value y_94341 = element(t221346, 0.0); Value x_94342 = element(t221346, 1.0);
{
(void)({ const Value t221347 = P15_94329; ({ const Value t221348[] = {glue({TX(260), Value((-num(x_94342))), TX(1), y_94341, TX(241), x_94342, TX(1), y_94341}), Value(1.0), TX(2619), Value(1.0)}; invoke(t221347, NM(204), SITE(141081), t221348, uint32_t(4)); }); });
(void)({ const Value t221349 = P15_94329; ({ const Value t221350[] = {glue({TX(260), Value((-num(x_94342))), TX(1), Value((num(y_94341) - 0.5)), TX(241), x_94342, TX(1), Value((num(y_94341) - 0.5))}), Value(0.3), TX(242), Value(0.6)}; invoke(t221349, NM(204), SITE(141082), t221350, uint32_t(4)); }); });
}
}
(void)({ const Value t221351 = P15_94329; ({ const Value t221352[] = {TX(12042), Value(0.8), TX(2619), Value(0.9)}; invoke(t221351, NM(570), SITE(141083), t221352, uint32_t(4)); }); });
(void)({ const Value t221353 = P15_94329; ({ const Value t221354[] = {TX(12043), TX(2602)}; invoke(t221353, NM(127), SITE(141084), t221354, uint32_t(2)); }); });
(void)({ const Value t221355 = P15_94329; ({ const Value t221356[] = {TX(12044), Value(0.4), TX(242), Value(0.7)}; invoke(t221355, NM(570), SITE(141085), t221356, uint32_t(4)); }); });
(void)({ const Value t221357[] = {P15_94329, Value(49.6), Value(81.4), Value(7.4), TX(212)}; call(G.glassRound_4274, undefined, t221357, uint32_t(5)); });
(void)({ const Value t221358 = P15_94329; ({ const Value t221359[] = {({ const Value t221360[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4267, undefined, t221360, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t221358, NM(127), SITE(141086), t221359, uint32_t(3)); }); });
(void)({ const Value t221361 = P15_94329; ({ const Value t221362[] = {({ const Value t221363[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4267, undefined, t221363, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t221361, NM(127), SITE(141087), t221362, uint32_t(2)); }); });
(void)({ const Value t221364 = P15_94329; ({ const Value t221365[] = {TX(1937), ({ const Value t221366[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4267, undefined, t221366, uint32_t(3)); })}; invoke(t221364, NM(287), SITE(141088), t221365, uint32_t(2)); }); });
(void)({ const Value t221367 = P15_94329; ({ const Value t221368[] = {({ const Value t221369[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4267, undefined, t221369, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t221367, NM(570), SITE(141089), t221368, uint32_t(4)); }); });
(void)({ const Value t221370 = P15_94329; ({ const Value t221371[] = {TX(12045), TX(263), Value(0.5)}; invoke(t221370, NM(127), SITE(141090), t221371, uint32_t(3)); }); });
Value m3_94337 = TX(12046);
(void)({ const Value t221372 = P15_94329; ({ const Value t221373[] = {m3_94337, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221372, NM(202), SITE(141091), t221373, uint32_t(2)); }); });
(void)({ const Value t221374 = P15_94329; ({ const Value t221375[] = {m3_94337, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221374, NM(266), SITE(141092), t221375, uint32_t(4)); }); });
(void)({ const Value t221376 = P15_94329; ({ const Value t221377[] = {m3_94337, Value(0.45), TX(242), Value(0.7)}; invoke(t221376, NM(204), SITE(141093), t221377, uint32_t(4)); }); });
(void)({ const Value t221378 = P15_94329; ({ const Value t221379[] = {({ const Value t221380[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4267, undefined, t221380, uint32_t(3)); }), TX(2602)}; invoke(t221378, NM(127), SITE(141094), t221379, uint32_t(2)); }); });
(void)({ const Value t221381 = P15_94329; ({ const Value t221382[] = {({ const Value t221383[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4267, undefined, t221383, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221381, NM(570), SITE(141095), t221382, uint32_t(4)); }); });
(void)({ const Value t221384 = P15_94329; ({ const Value t221385[] = {TX(12047), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t221384, NM(127), SITE(141096), t221385, uint32_t(2)); }); });
(void)({ const Value t221386 = P15_94329; ({ const Value t221387[] = {TX(12047), Value(0.4), TX(242), Value(0.7)}; invoke(t221386, NM(570), SITE(141097), t221387, uint32_t(4)); }); });
(void)({ const Value t221388 = P15_94329; ({ const Value t221389[] = {({ const Value t221390[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4266, undefined, t221390, uint32_t(5)); }), TX(242)}; invoke(t221388, NM(127), SITE(141098), t221389, uint32_t(2)); }); });
(void)({ const Value t221391 = P15_94329; ({ const Value t221392[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t221391, NM(631), SITE(141099), t221392, uint32_t(4)); }); });
return undefined;
}
// p 133127
Value f16027(double r_94675, double t_94676, double c2_94671, double s2_94672) { 
return glue({({ const Value t223298 = Value(((r_94675 * c2_94671) - (t_94676 * s2_94672))); ({ const Value t223299[] = {Value(2.0)}; invoke(t223298, NM(195), SITE(141846), t223299, uint32_t(1)); }); }), TX(1), ({ const Value t223300 = Value(((r_94675 * s2_94672) + (t_94676 * c2_94671))); ({ const Value t223301[] = {Value(2.0)}; invoke(t223300, NM(195), SITE(141847), t223301, uint32_t(1)); }); })});
}
// bonnet 133941
Value w16048(const Call& c) { (void)c;     Value P15_94887 = c[0]; 
(void)({ const Value t224719 = P15_94887; ({ const Value t224720[] = {TX(12179), TX(242)}; invoke(t224719, NM(202), SITE(142410), t224720, uint32_t(2)); }); });
Value N8_94888 = TX(12728);
(void)({ const Value t224721 = P15_94887; ({ const Value t224722[] = {N8_94888, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t224721, NM(266), SITE(142411), t224722, uint32_t(4)); }); });
(void)({ const Value t224723 = P15_94887; ({ const Value t224724[] = {TX(12729), Value(0.4), TX(2576), Value(0.55)}; invoke(t224723, NM(204), SITE(142412), t224724, uint32_t(4)); }); });
(void)({ const Value t224725 = P15_94887; ({ const Value t224726[] = {TX(12730), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t224725, NM(266), SITE(142413), t224726, uint32_t(4)); }); });
(void)({ const Value t224727 = P15_94887; ({ const Value t224728[] = {TX(12731), TX(242)}; invoke(t224727, NM(202), SITE(142414), t224728, uint32_t(2)); }); });
(void)({ const Value t224729 = P15_94887; ({ const Value t224730[] = {TX(12732), Value(1.6), TX(242), Value(1.0)}; invoke(t224729, NM(204), SITE(142415), t224730, uint32_t(4)); }); });
(void)({ const Value t224731 = P15_94887; ({ const Value t224732[] = {TX(12733), Value(0.4), TX(2603), Value(0.6)}; invoke(t224731, NM(204), SITE(142416), t224732, uint32_t(4)); }); });
return undefined;
}
// at15 136541
Value f16188(Value l_95737, Value X_95733, Value L3_95732) { 
return add(add(TX(260), ({ const Value t229609 = ({ const Value t229607 = l_95737; ({ const Value t229608[] = {Value(function(w16189, "", 1, {X_95733, L3_95732}, 2))}; invoke(t229607, NM(16), SITE(144018), t229608, uint32_t(1)); }); }); ({ const Value t229610[] = {TX(241)}; invoke(t229609, NM(17), SITE(144019), t229610, uint32_t(1)); }); })), TX(262));
}
// function 136805
Value w16227(const Call& c) { (void)c;     Value v_95896 = c[0]; 
return Value(Jround((num(v_95896) * 20.0)));
}
// specOf 137043
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     Value o_96105 = c[0]; Value land2_96106 = c[1]; 
return (truthy(get(o_96105, NM(1433), SITE(144259))) ? listed({glue({TX(244), get(o_96105, NM(164), SITE(144238)), TX(129), Value(Jmod(num(({ const Value t230202 = get(o_96105, NM(50), SITE(144239)); truthy(t230202) ? t230202 : Value(0.0); })), 60.0)), (truthy(get(o_96105, NM(1847), SITE(144240))) ? TX(325) : TX(2)), (truthy(({ const Value t230203[] = {o_96105}; call(G.nobody_4388, undefined, t230203, uint32_t(1)); })) ? TX(5863) : TX(2))}), made(SHAPE(2181), {get(o_96105, NM(164), SITE(144241)), Value(Jmod(num(({ const Value t230204 = get(o_96105, NM(50), SITE(144242)); truthy(t230204) ? t230204 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_96105, NM(1847), SITE(144243)))), ({ const Value t230205[] = {o_96105}; call(G.nobody_4388, undefined, t230205, uint32_t(1)); })})}) : listed({({ const Value t230218 = ({ Arr* t230206 = array(9); t230206->push(get(o_96105, NM(164), SITE(144244))); t230206->push(({ const Value t230207 = get(o_96105, NM(727), SITE(144245)); truthy(t230207) ? t230207 : TX(2); })); t230206->push(get(o_96105, NM(297), SITE(144246))); t230206->push(({ const Value t230208 = get(o_96105, NM(1076), SITE(144247)); truthy(t230208) ? t230208 : TX(2); })); t230206->push(({ const Value t230209 = get(o_96105, NM(734), SITE(144248)); truthy(t230209) ? t230209 : TX(2); })); t230206->push(({ const Value t230210 = get(o_96105, NM(690), SITE(144249)); truthy(t230210) ? t230210 : TX(2); })); t230206->push(({ const Value t230212 = ({ const Value t230211[] = {o_96105, land2_96106}; call(G.carries_4386, undefined, t230211, uint32_t(2)); }); truthy(t230212) ? t230212 : TX(2); })); spread(t230206, ({ const Value t230213 = global(NM(51), SITE(144250)); ({ const Value t230214[] = {({ const Value t230216 = ({ const Value t230215[] = {o_96105}; call(G.wears_4387, undefined, t230215, uint32_t(1)); }); truthy(t230216) ? t230216 : Value(object()); })}; invoke(t230213, NM(1333), SITE(144251), t230214, uint32_t(1)); }); })); t230206->push((truthy(({ const Value t230217[] = {o_96105}; call(G.nobody_4388, undefined, t230217, uint32_t(1)); })) ? TX(5863) : TX(2))); Value{t230206}; }); ({ const Value t230219[] = {TX(333)}; invoke(t230218, NM(17), SITE(144252), t230219, uint32_t(1)); }); }), made(SHAPE(2182), {get(o_96105, NM(164), SITE(144253)), get(o_96105, NM(727), SITE(144254)), get(o_96105, NM(297), SITE(144255)), get(o_96105, NM(1076), SITE(144256)), get(o_96105, NM(734), SITE(144257)), get(o_96105, NM(690), SITE(144258)), land2_96106, ({ const Value t230221 = ({ const Value t230220[] = {o_96105, land2_96106}; call(G.carries_4386, undefined, t230220, uint32_t(2)); }); truthy(t230221) ? t230221 : ({ 0.0; undefined; }); }), ({ const Value t230222[] = {o_96105}; call(G.wears_4387, undefined, t230222, uint32_t(1)); }), ({ const Value t230223[] = {o_96105}; call(G.nobody_4388, undefined, t230223, uint32_t(1)); })})}));
}
// empty 137095
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t230264(get(self, NM(3348), SITE(144295))); t230264.next();) { Value q2_96135 = t230264.now();
(void)({ const Value t230265 = self; ({ Arr* t230266 = array(1); spread(t230266, q2_96135); const Value t230266r = invoke(t230265, NM(1108), SITE(144296), t230266->a, uint32_t(t230266->n)); keep(t230266); t230266r; }); });
}
(void)({ const double t230267 = 0.0; set(get(self, NM(3348), SITE(144297)), NM(55), Value(t230267), SITE(144298)); t230267; });
return undefined;
}
// born 137263
Value w16303(const Call& c) { (void)c;      
return ({ const Value t230482[] = {({ const Value t230483[] = {TX(13515), TX(13516)}; construct(global(NM(3354), SITE(144595)), t230483, uint32_t(2)); }), made(SHAPE(2193), {TX(13517)})}; construct(global(NM(3355), SITE(144596)), t230482, uint32_t(2)); });
}
// function 137921
Value w16382(const Call& c) { (void)c;     Value q2_96525 = c[0]; 
return Value(equal(get(q2_96525, NM(57), SITE(145343)), TX(188)));
}
// function 138872
Value w16443(const Call& c) { (void)c;   const Value from3_96994 = c.fn->held_()[0]; const Value to2_96995 = c.fn->held_()[1];  Value q2_97010 = c[0]; 
return Value((less(add(get(q2_97010, NM(78), SITE(146405)), Value(100.0)), from3_96994, 1) && less(get(q2_97010, NM(78), SITE(146406)), to2_96995, 0)));
}
// function 140242
Value w16544(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_97546 = c.fn->held_()[0];  Value q2_97551 = c[0]; Value i_97552 = c[1]; 
return ({ const Value t233959[] = {q2_97551, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_97552), ({ const Value t233960[] = {({ const Value t233961 = get(here3_97546, NM(995), SITE(147606)); truthy(t233961) ? t233961 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t233960, uint32_t(3)); })}; call(G.mix3_257, undefined, t233959, uint32_t(3)); });
}
// function 140472
Value w16566(const Call& c) { (void)c;     Value a2_97738 = c[0]; Value b_97739 = c[1]; 
return Value(({ Value t234893 = get(b_97739, NM(78), SITE(148441)); (num(t234893) - num(get(a2_97738, NM(78), SITE(148442)))); }));
}
// function 140759
Value w16602(const Call& c) { (void)c;     Value i_97827 = c[0]; 
return ({ Value t235057; t235057 = ({ const Value t235058 = i_97827; if (t235058.none()) goto L235056; get(t235058, NM(473), SITE(148577)); }); L235056: t235057; });
}
// add10 141137
Value f16636(double e_98132, Value col_98133, Value c2_98118) { 
{ double i_98134 = 0.0;
for (; (i_98134 < 3.0); (i_98134 = (i_98134 + 1.0))) {
(void)({ const Value t235777 = c2_98118; const Value t235778 = Value(i_98134); const Value t235779 = element(t235777, t235778); const Value t235780 = add(t235779, Value((e_98132 * num(element(col_98133, i_98134))))); put(t235777, t235778, t235780); t235780; });
} }
return undefined;
}
// D10 141234
double f16647(Value p_98217, Value q2_98218) { 
return ({ const double t235921 = ({ double t235920 = ({ Value t235918 = element(p_98217, 0.0); (num(t235918) - num(element(q2_98218, 0.0))); }); Jhypot(t235920, ({ Value t235919 = element(p_98217, 1.0); (num(t235919) - num(element(q2_98218, 1.0))); })); }); truthy(t235921) ? t235921 : 0.000001; });
}
// g 141296
Value w16661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98279 = c[0]; Value stops2_98280 = c[1]; Value t236010 = c[2]; if (t236010.undef()) t236010 = Value(0.0); Value o_98281 = t236010; 
const Value t236013 = listOf(({ const Value t236011 = self; ({ const Value t236012[] = {t_98279, o_98281}; invoke(t236011, NM(455), SITE(149328), t236012, uint32_t(2)); }); })); Value a2_98282 = element(t236013, 0.0); Value b_98283 = element(t236013, 1.0);
(void)({ const Value t236014 = get(self, NM(794), SITE(149329)); ({ const Value t236015[] = {({ const Value t236016 = self; ({ const Value t236017[] = {t_98279, Value(true), o_98281}; invoke(t236016, NM(248), SITE(149330), t236017, uint32_t(3)); }); }), a2_98282, b_98283, stops2_98280}; invoke(t236014, NM(266), SITE(149331), t236015, uint32_t(4)); }); });
return undefined;
}
// door 141652
Value w16704(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98498 = c[0]; 
(void)({ const Value t236578 = D10_98498; ({ const Value t236579[] = {TX(13615), TX(387)}; invoke(t236578, NM(202), SITE(149642), t236579, uint32_t(2)); }); });
(void)({ const Value t236580 = D10_98498; ({ const Value t236581[] = {({ const Value t236582 = D10_98498; ({ const Value t236583[] = {Value(0.0), Value(7.0)}; invoke(t236582, NM(1205), SITE(149643), t236583, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236580, NM(266), SITE(149644), t236581, uint32_t(2)); }); });
(void)({ const Value t236584 = D10_98498; ({ const Value t236585[] = {TX(13616), Value(0.55), TX(242), Value(0.9)}; invoke(t236584, NM(204), SITE(149645), t236585, uint32_t(4)); }); });
(void)({ const Value t236586 = D10_98498; ({ const Value t236587[] = {TX(13617), Value(0.4), TX(242), Value(0.7)}; invoke(t236586, NM(48), SITE(149646), t236587, uint32_t(4)); }); });
(void)({ const Value t236588 = D10_98498; ({ const Value t236589[] = {({ const Value t236590 = D10_98498; ({ const Value t236591[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t236590, NM(15), SITE(149647), t236591, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t236588, NM(202), SITE(149648), t236589, uint32_t(4)); }); });
(void)({ const Value t236592 = D10_98498; ({ const Value t236593[] = {TX(13618), Value(1.6), TX(363), Value(1.0), Value(3.0)}; invoke(t236592, NM(204), SITE(149649), t236593, uint32_t(5)); }); });
(void)({ const Value t236594[] = {D10_98498, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(363)}; call(G.crank_4572, undefined, t236594, uint32_t(6)); });
(void)({ const Value t236595 = D10_98498; ({ const Value t236596[] = {TX(13619), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t236595, NM(202), SITE(149650), t236596, uint32_t(4)); }); });
(void)({ const Value t236597 = D10_98498; ({ const Value t236598[] = {TX(13620), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t236597, NM(204), SITE(149651), t236598, uint32_t(5)); }); });
return undefined;
}
// door 142419
Value w16754(const Call& c) { (void)c;     Value D10_98653 = c[0]; 
(void)({ const Value t237545 = D10_98653; ({ const Value t237546[] = {TX(13749), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t237545, NM(202), SITE(150098), t237546, uint32_t(2)); }); });
(void)({ const Value t237547 = D10_98653; ({ const Value t237548[] = {TX(13750), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t237547, NM(204), SITE(150099), t237548, uint32_t(4)); }); });
(void)({ const Value t237549 = D10_98653; ({ const Value t237550[] = {TX(13749), Value(0.35), TX(242), Value(0.8)}; invoke(t237549, NM(48), SITE(150100), t237550, uint32_t(4)); }); });
(void)({ const Value t237551 = D10_98653; ({ const Value t237552[] = {({ const Value t237553 = D10_98653; ({ const Value t237554[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t237553, NM(113), SITE(150101), t237554, uint32_t(5)); }); }), TX(242)}; invoke(t237551, NM(202), SITE(150102), t237552, uint32_t(2)); }); });
(void)({ const Value t237555 = D10_98653; ({ const Value t237556[] = {TX(13751), TX(363), Value(0.85), Value(1.6)}; invoke(t237555, NM(202), SITE(150103), t237556, uint32_t(4)); }); });
(void)({ const Value t237557 = D10_98653; ({ const Value t237558[] = {TX(13752), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237557, NM(202), SITE(150104), t237558, uint32_t(4)); }); });
(void)({ const Value t237559 = D10_98653; ({ const Value t237560[] = {TX(13753), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t237559, NM(204), SITE(150105), t237560, uint32_t(5)); }); });
(void)({ const Value t237561 = D10_98653; ({ const Value t237562[] = {TX(13754), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t237561, NM(202), SITE(150106), t237562, uint32_t(4)); }); });
(void)({ const Value t237563 = D10_98653; ({ const Value t237564[] = {TX(13755), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t237563, NM(204), SITE(150107), t237564, uint32_t(5)); }); });
return undefined;
}
// function 143453
Value w16840(const Call& c) { (void)c;   const Value lamp8_99022 = c.fn->held_()[0]; const Value q2_99015 = c.fn->held_()[1];  Value v_99026 = c[0]; Value i_99027 = c[1]; 
return Value(Jmax(num(v_99026), ({ double t238980 = ({ Value t238979 = element(lamp8_99022, i_99027); (num(t238979) * num(({ const Value t238978 = get(q2_99015, NM(224), SITE(151182)); truthy(t238978) ? t238978 : Value(0.0); }))); }); (t238980 + (num(v_99026) * 0.4)); })));
}
// ease9 143878
Value w16868(const Call& c) { (void)c;     Value x_99172 = c[0]; 
return Value((less(x_99172, Value(0.0), 2) ? 0.0 : (less(x_99172, Value(1.0), 3) ? 1.0 : ({ double t239170 = (num(x_99172) * num(x_99172)); (t239170 * (3.0 - (2.0 * num(x_99172)))); }))));
}
// busy 144837
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(161), SITE(151761)), SITE(151762)), Value(0.0), 1) || !!truthy(get(self, NM(2173), SITE(151763)))) || (!!truthy(get(self, NM(2060), SITE(151764))) && less(get(get(self, NM(2060), SITE(151765)), NM(153), SITE(151766)), Value(3.0), 0))));
}
// body3 146108
Value f17015(Value x_100055, Value l_100069, Value r_100070) { 
(void)({ const Value t242100 = x_100055; invoke(t242100, NM(180), SITE(153712), nullptr, uint32_t(0)); });
for (Walk t242101(l_100069); t242101.next();) { Value p_100077 = t242101.now();
(void)({ const Value t242102 = x_100055; ({ const Value t242103[] = {element(p_100077, 0.0), element(p_100077, 1.0)}; invoke(t242102, NM(186), SITE(153713), t242103, uint32_t(2)); }); });
}
{ Value i_100078 = lengthOf(r_100070, SITE(153714));
for (; truthy(({ const double t242105 = num(i_100078); i_100078 = Value((t242105 - 1.0)); t242105; })); ) {
(void)({ const Value t242106 = x_100055; ({ const Value t242107[] = {element(element(r_100070, i_100078), 0.0), element(element(r_100070, i_100078), 1.0)}; invoke(t242106, NM(186), SITE(153715), t242107, uint32_t(2)); }); });
} }
(void)({ const Value t242108 = x_100055; invoke(t242108, NM(185), SITE(153716), nullptr, uint32_t(0)); });
return undefined;
}
// at15 146230
Value w17031(const Call& c) { (void)c;   Box* c2_100154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_100160 = num(c.fn->held_()[1]); const double uy_100161 = num(c.fn->held_()[2]); const Value ox_100138 = c.fn->held_()[3]; const Value k_100140 = c.fn->held_()[4]; const Value y_100139 = c.fn->held_()[5];  Value u_100167 = c[0]; Value v_100168 = c[1]; 
return listed({f17029(({ Value t242214 = ({ Value t242213 = element(c2_100154->v, 0.0); add(t242213, Value((ux_100160 * num(u_100167)))); }); add(t242214, Value((uy_100161 * num(v_100168)))); }), ox_100138, k_100140), Value(f17030(Value(({ Value t242216 = ({ Value t242215 = element(c2_100154->v, 1.0); add(t242215, Value((uy_100161 * num(u_100167)))); }); (num(t242216) - (ux_100160 * num(v_100168))); })), y_100139, k_100140))});
}
// engine 147077
Value w17087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100658 = get(self, NM(539), SITE(154921));
return Value(({ Value t243520 = (truthy(get(self, NM(125), SITE(154931))) ? ({ Value t243517 = get(get(self, NM(254), SITE(154922)), NM(394), SITE(154923)); add(t243517, get(get(self, NM(160), SITE(154924)), NM(1996), SITE(154925))); }) : Value(({ Value t243519 = ({ Value t243518 = get(f3_100658, NM(255), SITE(154926)); add(t243518, get(get(self, NM(160), SITE(154927)), NM(1996), SITE(154928))); }); (num(t243519) - num(get(get(self, NM(160), SITE(154929)), NM(727), SITE(154930)))); }))); (num(t243520) - (num(get(get(self, NM(254), SITE(154932)), NM(1906), SITE(154933))) * 0.5)); }));
}
// function 147159
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value v_100750 = c[0]; 
return ({ const Value t243695[] = {add(v_100750, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4720, undefined, t243695, uint32_t(3)); });
}
// n3 148806
Value f17278(Value m3_101407, bool ft_101400) { 
return (ft_101400 ? add(({ const Value t245944 = Value((num(m3_101407) * 3.2808)); ({ const Value t245945[] = {Value(1.0)}; invoke(t245944, NM(195), SITE(157398), t245945, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t245946 = m3_101407; ({ const Value t245947[] = {Value(2.0)}; invoke(t245946, NM(195), SITE(157399), t245947, uint32_t(1)); }); }), TX(1843)));
}
// chain 149921
Value w17386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101716 = get(get(self, NM(203), SITE(158672)), NM(2070), SITE(158673)); Value to2_101717 = (equal(({ Value t247273; t247273 = ({ const Value t247274 = get(get(self, NM(203), SITE(158677)), NM(446), SITE(158678)); if (t247274.none()) goto L247272; get(t247274, NM(3744), SITE(158679)); }); L247272: t247273; }), c2_101716) ? get(get(self, NM(203), SITE(158674)), NM(446), SITE(158675)) : get(c2_101716, NM(3743), SITE(158676)));
if (equal(c2_101716, get(self, NM(2070), SITE(158680)))) {
{
if (!equal(to2_101717, get(self, NM(534), SITE(158681)))) {
{
(void)({ const Value t247275 = get(self, NM(581), SITE(158682)); invoke(t247275, NM(3672), SITE(158683), nullptr, uint32_t(0)); });
(void)({ const Value t247276 = get(self, NM(581), SITE(158684)); ({ const Value t247277[] = {({ const Value t247278 = to2_101717; set(self, NM(534), t247278, SITE(158685)); t247278; })}; invoke(t247276, NM(3745), SITE(158686), t247277, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t247279 = c2_101716; set(self, NM(2070), t247279, SITE(158687)); t247279; });
(void)({ const Value t247280 = to2_101717; set(self, NM(534), t247280, SITE(158688)); t247280; });
(void)({ const Value t247281 = null; set(self, NM(739), t247281, SITE(158689)); t247281; });
(void)({ const Value t247282 = Value(object()); set(self, NM(522), t247282, SITE(158690)); t247282; });
(void)({ const Value t247283 = get(self, NM(1396), SITE(158691)); ({ const Value t247284[] = {Value(function(w17387, "", 1, {}, 2))}; invoke(t247283, NM(21), SITE(158692), t247284, uint32_t(1)); }); });

(void)({ const Value t247285 = f17388(0.0, c2_101716); set(self, NM(581), t247285, SITE(158693)); t247285; });
Value lim__101720 = ({ const Value t247286 = c2_101716; invoke(t247286, NM(3746), SITE(158694), nullptr, uint32_t(0)); });
(void)({ const double t247287 = (-12.0); set(get(lim__101720, NM(3747), SITE(158695)), NM(527), Value(t247287), SITE(158696)); t247287; });
(void)({ const double t247288 = 8.0; set(get(lim__101720, NM(815), SITE(158697)), NM(527), Value(t247288), SITE(158698)); t247288; });
(void)({ const double t247289 = 8.0; set(get(lim__101720, NM(1942), SITE(158699)), NM(527), Value(t247289), SITE(158700)); t247289; });
(void)({ const double t247290 = 0.004; set(get(lim__101720, NM(3748), SITE(158701)), NM(527), Value(t247290), SITE(158702)); t247290; });
(void)({ const double t247291 = 0.22; set(get(lim__101720, NM(3749), SITE(158703)), NM(527), Value(t247291), SITE(158704)); t247291; });
(void)({ const Value t247292 = f17389(TX(14135), 16000.0, c2_101716); set(self, NM(313), t247292, SITE(158705)); t247292; });
Value cut3_101721 = f17389(TX(14136), 110.0, c2_101716);
(void)({ const Value t247293 = f17388(1.0, c2_101716); set(self, NM(218), t247293, SITE(158706)); t247293; });
(void)({ const Value t247294 = get(self, NM(218), SITE(158707)); ({ const Value t247295[] = {cut3_101721}; invoke(t247294, NM(3745), SITE(158708), t247295, uint32_t(1)); }); });
(void)({ const Value t247296 = f17388(1.0, c2_101716); set(self, NM(653), t247296, SITE(158709)); t247296; });
(void)({ const Value t247297 = get(self, NM(653), SITE(158710)); ({ const Value t247298[] = {cut3_101721}; invoke(t247297, NM(3745), SITE(158711), t247298, uint32_t(1)); }); });
(void)({ const Value t247299 = cut3_101721; ({ const Value t247300[] = {get(self, NM(313), SITE(158712))}; invoke(t247299, NM(3745), SITE(158713), t247300, uint32_t(1)); }); });
(void)({ const Value t247301 = get(self, NM(313), SITE(158714)); ({ const Value t247302[] = {lim__101720}; invoke(t247301, NM(3745), SITE(158715), t247302, uint32_t(1)); }); });
(void)({ const Value t247303 = lim__101720; ({ const Value t247304[] = {get(self, NM(581), SITE(158716))}; invoke(t247303, NM(3745), SITE(158717), t247304, uint32_t(1)); }); });
(void)({ const Value t247305 = get(self, NM(581), SITE(158718)); ({ const Value t247306[] = {to2_101717}; invoke(t247305, NM(3745), SITE(158719), t247306, uint32_t(1)); }); });
Value d_101722 = ({ const Value t247307 = c2_101716; ({ const Value t247308[] = {Value(0.3)}; invoke(t247307, NM(3750), SITE(158720), t247308, uint32_t(1)); }); }); Value l_101723 = f17389(TX(14135), 2100.0, c2_101716); Value e_101724 = f17388(0.2, c2_101716);
(void)({ const double t247309 = 0.094; set(get(d_101722, NM(3751), SITE(158721)), NM(527), Value(t247309), SITE(158722)); t247309; });
(void)({ const Value t247310 = get(self, NM(218), SITE(158723)); ({ const Value t247311[] = {d_101722}; invoke(t247310, NM(3745), SITE(158724), t247311, uint32_t(1)); }); });
(void)({ const Value t247312 = d_101722; ({ const Value t247313[] = {l_101723}; invoke(t247312, NM(3745), SITE(158725), t247313, uint32_t(1)); }); });
(void)({ const Value t247314 = l_101723; ({ const Value t247315[] = {e_101724}; invoke(t247314, NM(3745), SITE(158726), t247315, uint32_t(1)); }); });
(void)({ const Value t247316 = e_101724; ({ const Value t247317[] = {cut3_101721}; invoke(t247316, NM(3745), SITE(158727), t247317, uint32_t(1)); }); });
Value fb2_101725 = f17388(0.42, c2_101716);
(void)({ const Value t247318 = l_101723; ({ const Value t247319[] = {fb2_101725}; invoke(t247318, NM(3745), SITE(158728), t247319, uint32_t(1)); }); });
(void)({ const Value t247320 = fb2_101725; ({ const Value t247321[] = {d_101722}; invoke(t247320, NM(3745), SITE(158729), t247321, uint32_t(1)); }); });
(void)({ const Value t247322 = f17388(1.0, c2_101716); set(self, NM(326), t247322, SITE(158730)); t247322; });
(void)({ const Value t247323 = get(self, NM(326), SITE(158731)); ({ const Value t247324[] = {get(self, NM(218), SITE(158732))}; invoke(t247323, NM(3745), SITE(158733), t247324, uint32_t(1)); }); });
Value w_101726 = ({ const Value t247325 = c2_101716; ({ const Value t247326[] = {Value(0.05)}; invoke(t247325, NM(3750), SITE(158734), t247326, uint32_t(1)); }); }); Value a2_101727 = f17388(0.55, c2_101716); Value b_101728 = f17388((-0.55), c2_101716); Value m3_101729 = ({ const Value t247327 = c2_101716; ({ const Value t247328[] = {Value(2.0)}; invoke(t247327, NM(3752), SITE(158735), t247328, uint32_t(1)); }); });
(void)({ const double t247329 = 0.0127; set(get(w_101726, NM(3751), SITE(158736)), NM(527), Value(t247329), SITE(158737)); t247329; });
(void)({ const Value t247330 = get(self, NM(326), SITE(158738)); ({ const Value t247331[] = {w_101726}; invoke(t247330, NM(3745), SITE(158739), t247331, uint32_t(1)); }); });
(void)({ const Value t247332 = w_101726; ({ const Value t247333[] = {a2_101727}; invoke(t247332, NM(3745), SITE(158740), t247333, uint32_t(1)); }); });
(void)({ const Value t247334 = w_101726; ({ const Value t247335[] = {b_101728}; invoke(t247334, NM(3745), SITE(158741), t247335, uint32_t(1)); }); });
(void)({ const Value t247336 = a2_101727; ({ const Value t247337[] = {m3_101729, Value(0.0), Value(0.0)}; invoke(t247336, NM(3745), SITE(158742), t247337, uint32_t(3)); }); });
(void)({ const Value t247338 = b_101728; ({ const Value t247339[] = {m3_101729, Value(0.0), Value(1.0)}; invoke(t247338, NM(3745), SITE(158743), t247339, uint32_t(3)); }); });
(void)({ const Value t247340 = m3_101729; ({ const Value t247341[] = {get(self, NM(218), SITE(158744))}; invoke(t247340, NM(3745), SITE(158745), t247341, uint32_t(1)); }); });
return undefined;
}
// function 150202
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value e_101849 = c[0]; 
return Value(({ double t247939 = ({ Value t247936 = ({ const Value t247933[] = {e_101849, TX(1986), TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247933, uint32_t(4)); }); (num(t247936) * num(({ const Value t247934 = e_101849; ({ const Value t247935[] = {Value((-1.0)), Value(4.0)}; invoke(t247934, NM(405), SITE(159176), t247935, uint32_t(2)); }); }))); }); (t247939 * (0.5 + (0.5 * num(({ const Value t247937 = e_101849; ({ const Value t247938[] = {Value(20.0), Value(190.0)}; invoke(t247937, NM(422), SITE(159177), t247938, uint32_t(2)); }); }))))); }));
}
// dry5 150366
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value e_102005 = c[0]; 
return Value((1.0 - num(({ const Value t249028[] = {Value((num(get(e_102005, NM(134), SITE(159691))) * 4.0))}; call(G.lim3_4827, undefined, t249028, uint32_t(1)); }))));
}
// function 150553
Value w17727(const Call& c) { (void)c;     Value e_102133 = c[0]; 
return Value(({ Value t249712 = ({ Value t249707 = ({ const Value t249703 = e_102133; ({ const Value t249704[] = {TX(61), TX(214)}; invoke(t249703, NM(54), SITE(160050), t249704, uint32_t(2)); }); }); add(t249707, Value((0.4 * num(({ const Value t249705 = e_102133; ({ const Value t249706[] = {TX(1934), TX(3405), TX(233)}; invoke(t249705, NM(54), SITE(160051), t249706, uint32_t(3)); }); }))))); }); (num(t249712) * ({ double t249711 = (0.75 * num(({ const Value t249708 = e_102133; ({ const Value t249709[] = {Value((-7.0)), Value((-1.0))}; invoke(t249708, NM(405), SITE(160052), t249709, uint32_t(2)); }); }))); (t249711 * num(({ Value t249710 = add(Value(0.6), get(e_102133, NM(3773), SITE(160053))); add(t249710, Value((0.8 * num(get(e_102133, NM(3774), SITE(160054)))))); }))); })); }));
}
// C7 151606
Value w17898(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_102653 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_102655 = c[0]; Value w_102656 = c[1]; Value d_102657 = c[2]; 
if (truthy(({ const bool t251919 = !equal(get(self, NM(79), SITE(161965)), TX(518)); t251919 ? Value(t251919) : ({ const Value t251917 = k_102655; ({ const Value t251918[] = {TX(250)}; invoke(t251917, NM(380), SITE(161966), t251918, uint32_t(1)); }); }); }))) {
(void)({ const Value t251920 = self; ({ const Value t251921[] = {k_102655, w_102656, Value((num(d_102657) - 3.0)), made(SHAPE(2352), {get(q2_102653->v, NM(115), SITE(161967)), Value(0.3)})}; invoke(t251920, NM(3732), SITE(161968), t251921, uint32_t(4)); }); });
}
return undefined;
}
// hum 151749
Value w17916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102712 = c[0]; Value t252088 = c[1]; if (t252088.undef()) t252088 = Value((-44.0)); Value dB_102713 = t252088; Value t252089 = c[2]; if (t252089.undef()) t252089 = Value(3600.0); Value top3_102714 = t252089; 
if ((!truthy(get(self, NM(150), SITE(162134))) || !truthy(get(self, NM(2398), SITE(162135))))) {
return null;
}
if (!truthy(get(self, NM(1958), SITE(162136)))) {
{
if (!truthy(get(self, NM(2042), SITE(162137)))) {
(void)({ const Value t252090 = self; ({ const Value t252091[] = {({ const Value t252092 = get(self, NM(79), SITE(162138)); !t252092.none() ? t252092 : TX(36); })}; invoke(t252090, NM(738), SITE(162139), t252091, uint32_t(1)); }); });
}
return null;
}
}
Value l_102715 = ({ const Value t252093 = self; ({ const Value t252094[] = {k_102712}; invoke(t252093, NM(1050), SITE(162140), t252094, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_102715, SITE(162141))) || !truthy(({ const Value t252095 = self; invoke(t252095, NM(942), SITE(162142), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_102716 = get(self, NM(2070), SITE(162143)); Value b_102717 = Value(object());
(void)({ const Value t252098 = ({ const Value t252096 = self; ({ const Value t252097[] = {element(l_102715, 0.0)}; invoke(t252096, NM(3757), SITE(162144), t252097, uint32_t(1)); }); }); ({ const Value t252099[] = {Value(function(w17917, "", 1, {b_102717, c2_102716, l_102715, top3_102714, dB_102713, self}, 2))}; invoke(t252098, NM(1255), SITE(162145), t252099, uint32_t(1)); }); });
return Value(function(w17919, "", 0, {b_102717, self}, 2));
}
// function 154598
Value w18241(const Call& c) { (void)c;     Value p_104116 = c[0]; Value q2_104117 = c[1]; 
return Value(({ Value t256472 = element(q2_104117, 0.0); (num(t256472) - num(element(p_104116, 0.0))); }));
}
// clamp27 155758
Value w18353(const Call& c) { (void)c;     Value x_104777 = c[0]; Value t257989 = c[1]; if (t257989.undef()) t257989 = Value(0.0); Value a2_104778 = t257989; Value t257990 = c[2]; if (t257990.undef()) t257990 = Value(1.0); Value b_104779 = t257990; 
return (less(x_104777, a2_104778, 0) ? a2_104778 : (less(x_104777, b_104779, 1) ? b_104779 : x_104777));
}
// draw 156527
Value w18429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105036 = c[0]; 
(void)({ const Value t259131 = get(self, NM(78), SITE(168828)); ({ const Value t259132[] = {Value(!truthy(({ const Value t259136 = get(self, NM(1760), SITE(168829)); !truthy(t259136) ? t259136 : ({ Value t259134; t259134 = ({ const Value t259135 = get(self, NM(1512), SITE(168830)); if (t259135.none()) goto L259133; get(t259135, NM(554), SITE(168831)); }); L259133: t259134; }); })))}; invoke(t259131, NM(2482), SITE(168832), t259132, uint32_t(1)); }); });
{ Finally fin_259137([&] {
(void)({ const Value t259138 = get(self, NM(78), SITE(168833)); invoke(t259138, NM(76), SITE(168834), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t259139 = self; ({ const Value t259140[] = {t_105036}; invoke(t259139, NM(297), SITE(168835), t259140, uint32_t(1)); }); });
}
}
return undefined;
}
// set 157006
static Sleeper g18491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_105314 = c[0]; 
if (!truthy(on13_105314)) {
{
(void)({ const bool t259985 = false; set(self, NM(132), Value(t259985), SITE(169799)); t259985; });
(void)({ const Value t259986 = TX(2); set(self, NM(550), t259986, SITE(169800)); t259986; });
(void)({ Value t259988; t259988 = ({ const Value t259989 = global(NM(693), SITE(169801)); const Value t259990 = get(t259989, NM(3953), SITE(169802)); if (t259990.none()) goto L259987; ({ const Value t259991[] = {Value(false)}; call(t259990, t259989, t259991, uint32_t(1)); }); }); L259987: t259988; });
(void)({ const Value t259992[] = {TX(14434), get(self, NM(2047), SITE(169804))}; call(global(NM(3954), SITE(169803)), undefined, t259992, uint32_t(2)); });
(void)({ const Value t259993[] = {TX(14435), get(self, NM(3949), SITE(169806))}; call(global(NM(3954), SITE(169805)), undefined, t259993, uint32_t(2)); });
co_return ({ const Value t259994 = self; invoke(t259994, NM(2492), SITE(169807), nullptr, uint32_t(0)); });
}
}
Value D10_105315 = get(global(NM(693), SITE(169808)), NM(3955), SITE(169809));
if (!truthy(D10_105315)) {
co_return ({ const Value t259995 = TX(237); set(self, NM(550), t259995, SITE(169810)); t259995; });
}
if (truthy(get(D10_105315, NM(3956), SITE(169811)))) {
{
{ bool t259998 = false; Value t259997; try {
if (!equal((co_await Wait{({ const Value t259999 = D10_105315; invoke(t259999, NM(3956), SITE(169812), nullptr, uint32_t(0)); })}), TX(14436))) {
co_return ({ const Value t260000 = TX(2855); set(self, NM(550), t260000, SITE(169813)); t260000; });
}
}
 catch (Thrown& t259996) { t259998 = true; t259997 = t259996.v; } if (t259998) { 
co_return ({ const Value t260001 = TX(69); set(self, NM(550), t260001, SITE(169814)); t260001; });
} }
}
}
if (!truthy(get(self, NM(132), SITE(169815)))) {
{
(void)({ const bool t260002 = true; set(self, NM(132), Value(t260002), SITE(169816)); t260002; });
(void)({ const Value t260003 = self; invoke(t260003, NM(2492), SITE(169817), nullptr, uint32_t(0)); });
(void)({ Value t260005; t260005 = ({ const Value t260006 = global(NM(693), SITE(169818)); const Value t260007 = get(t260006, NM(3953), SITE(169819)); if (t260007.none()) goto L260004; ({ const Value t260008[] = {Value(true)}; call(t260007, t260006, t260008, uint32_t(1)); }); }); L260004: t260005; });
(void)({ const Value t260009[] = {TX(14434), get(self, NM(2047), SITE(169821))}; call(global(NM(2422), SITE(169820)), undefined, t260009, uint32_t(2)); });
(void)({ const Value t260010[] = {TX(14435), get(self, NM(3949), SITE(169823))}; call(global(NM(2422), SITE(169822)), undefined, t260010, uint32_t(2)); });
(void)({ const Value t260011 = TX(2490); set(self, NM(550), t260011, SITE(169824)); t260011; });
(void)(co_await Wait{({ const Value t260012[] = {Value(function(w18492, "", 1, {}, 2))}; construct(global(NM(3029), SITE(169825)), t260012, uint32_t(1)); })});
if ((equal(get(self, NM(620), SITE(169826)), null) && !truthy(get(self, NM(153), SITE(169827))))) {
(void)({ const Value t260013 = TX(237); set(self, NM(550), t260013, SITE(169828)); t260013; });
}
}
}
co_return get(self, NM(550), SITE(169829));
}
Value w18491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// take 157178
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105366 = c[0]; 
if (!truthy(k_105366)) {
return Value(0.0);
}
if (less(get(self, NM(146), SITE(169950)), k_105366, 0)) {
(void)({ const Value t260149 = self; invoke(t260149, NM(1652), SITE(169951), nullptr, uint32_t(0)); });
}
(void)({ const Value t260150 = self; const Value t260152 = get(t260150, NM(146), SITE(169952)); const double t260153 = (num(t260152) - num(k_105366)); set(t260150, NM(146), Value(t260153), SITE(169953)); t260153; });
double v_105367 = ({ double t260155 = ({ Value t260154 = get(self, NM(3031), SITE(169954)); double(i32(num(t260154)) >> (u32(num(get(self, NM(146), SITE(169955)))) & 31)); }); double(i32(t260155) & i32((double(int32_t(u32(1.0) << (u32(num(k_105366)) & 31))) - 1.0))); });
return Value(((v_105367 < double(int32_t(u32(1.0) << (u32((num(k_105366) - 1.0)) & 31)))) ? ((v_105367 - double(int32_t(u32(1.0) << (u32(num(k_105366)) & 31)))) + 1.0) : v_105367));
}
// function 157908
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105723 = c.fn->held_()[0];  Value c2_105728 = c[0]; 
return ({ const Value t261012 = self; ({ const Value t261013[] = {p_105723, c2_105728}; invoke(t261012, NM(1664), SITE(170686), t261013, uint32_t(2)); }); });
}
// function 157954
Value w18589(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105740 = c.fn->held_()[0]; const Value p_105738 = c.fn->held_()[1];  Value q2_105748 = c[0]; 
return Value((f18587(q2_105748, p_105738) && ({ Value t261129 = ({ const Value t261127 = self; ({ const Value t261128[] = {p_105738, q2_105748}; invoke(t261127, NM(1664), SITE(170795), t261128, uint32_t(2)); }); }); less(t261129, Value(G.ON2_5014), 1); })));
}
// then 159117
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value x_105924 = c[0]; Value k_105925 = c[1]; 
return (equal(k_105925, TX(2557)) ? listed({listed({TX(14604), TX(14878), TX(14879)}), listed({TX(2), TX(14880)})}) : (equal(k_105925, TX(8666)) ? listed({listed({TX(2957), TX(14881), TX(2455)}), listed({TX(2), TX(14882)})}) : listed({listed({TX(2), TX(14883)}), listed({TX(14604), TX(14884), TX(14885)}), listed({TX(2958), TX(14886), TX(14887)}), listed({TX(327), TX(3042)}), listed({TX(2), TX(14888)}), listed({TX(2), TX(14889)}), listed({TX(2), TX(14890)}), listed({TX(2), glue({({ const Value t261445[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261445, uint32_t(1)); }), TX(14891)})})})));
}
// log 159279
Value w18762(const Call& c) { (void)c;     Value x_105974 = c[0]; Value k_105975 = c[1]; 
return (equal(k_105975, TX(3029)) ? TX(15080) : TX(15081));
}
// r2 159967
Value w18912(const Call& c) { (void)c;     Value x_106130 = c[0]; 
return Value((Jround((num(x_106130) * 100.0)) / 100.0));
}
// mid5 160341
Value f18994(Value l2_106295) { 
return ({ Value t261886 = ({ const Value t261884 = ({ Arr* t261883 = array(1); spread(t261883, l2_106295); Value{t261883}; }); ({ const Value t261885[] = {Value(function(w18995, "", 2, {}, 2))}; invoke(t261884, NM(68), SITE(171594), t261885, uint32_t(1)); }); }); element(t261886, std::floor(((num(lengthOf(l2_106295, SITE(171595))) - 1.0) / 2.0))); });
}
// function 160735
Value w19067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106415 = c[0]; 
return ({ const Value t262119 = ({ const Value t262118 = ({ const Value t262117[] = {q2_106415}; call(G.wet5_5225, undefined, t262117, uint32_t(1)); }); truthy(t262118) ? t262118 : Value(equal(get(q2_106415, NM(141), SITE(171753)), Value(30.0))); }); truthy(t262119) ? t262119 : Value(equal(get(q2_106415, NM(141), SITE(171754)), Value(22.0))); });
}
// noRoof 162001
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value i_106856 = c[0]; 
return ({ const Value t263591 = ({ const Value t263589 = ({ const Value t263583 = listed({TX(3097), TX(1615)}); ({ const Value t263584[] = {({ Value t263586; t263586 = ({ const Value t263587 = element(G.CARS4_5070, i_106856); if (t263587.none()) goto L263585; get(t263587, NM(57), SITE(172890)); }); L263585: t263586; })}; invoke(t263583, NM(306), SITE(172891), t263584, uint32_t(1)); }); }); truthy(t263589) ? t263589 : Value(equal(({ const Value t263588[] = {i_106856}; call(G.bodyOf_119, undefined, t263588, uint32_t(1)); }), Value(15.0))); }); truthy(t263591) ? t263591 : Value(equal(({ const Value t263590[] = {i_106856}; call(G.bodyOf_119, undefined, t263590, uint32_t(1)); }), Value(22.0))); });
}
// shortly 162905
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106929 = c[0]; Value s2_106930 = c[1]; 
return (equal(get(q2_106929, NM(57), SITE(173041)), TX(856)) ? glue({TX(15903), ({ const Value t263729[] = {({ const Value t263730[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173023)), 0.0)}; call(G.pays_5306, undefined, t263730, uint32_t(2)); })}; call(G.money_5059, undefined, t263729, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173040)), TX(3236)) ? glue({TX(15905), ({ const Value t263731[] = {({ const Value t263732[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173024)), 0.0)}; call(G.pays_5306, undefined, t263732, uint32_t(2)); })}; call(G.money_5059, undefined, t263731, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(214), SITE(173039)), TX(3298)) ? glue({TX(15906), ({ const Value t263733[] = {({ const Value t263734[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173025)), 0.0)}; call(G.pays_5306, undefined, t263734, uint32_t(2)); })}; call(G.money_5059, undefined, t263733, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173038)), TX(3098)) ? glue({TX(15907), ({ const Value t263735[] = {({ const Value t263736[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173026)), 0.0)}; call(G.pays_5306, undefined, t263736, uint32_t(2)); })}; call(G.money_5059, undefined, t263735, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173037)), TX(3327)) ? glue({Value(Jpow(2.0, num(get(q2_106929, NM(1103), SITE(173027))))), TX(15908), ({ const Value t263737[] = {({ const Value t263738[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173028)), 0.0)}; call(G.pays_5306, undefined, t263738, uint32_t(2)); })}; call(G.money_5059, undefined, t263737, uint32_t(1)); }), TX(15904)}) : (truthy(get(q2_106929, NM(266), SITE(173036))) ? (truthy(get(get(q2_106929, NM(266), SITE(173031)), NM(957), SITE(173032))) ? TX(15909) : glue({({ const Value t263739[] = {get(get(q2_106929, NM(266), SITE(173029)), NM(2145), SITE(173030))}; call(G.money_5059, undefined, t263739, uint32_t(1)); }), TX(15910)})) : (equal(get(q2_106929, NM(57), SITE(173035)), TX(3299)) ? (equal(get(q2_106929, NM(214), SITE(173033)), TX(3349)) ? TX(15911) : TX(15912)) : get(q2_106929, NM(39), SITE(173034)))))))));
}
// covered 164815
Value w19710(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5430;
}
// lift 164823
Value w19718(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5442;
}
// blockAt 165674
Value w19820(const Call& c) { (void)c;     Value p_108011 = c[0]; Value hook_108012 = c[1]; Value t267179 = c[2]; if (t267179.undef()) t267179 = Value(0.0); Value a2_108013 = t267179; Value t267180 = c[3]; if (t267180.undef()) t267180 = Value(0.0); Value t_108014 = t267180; Value t267181 = c[4]; if (t267181.undef()) t267181 = Value(0.0); Value pull2_108015 = t267181; Value t267182 = c[5]; if (t267182.undef()) t267182 = Value(1.0); Value side7_108016 = t267182; 
for (Walk t267183(listed({Value((-0.07)), Value(0.07)})); t267183.next();) { Value d_108017 = t267183.now();
(void)({ const Value t267184 = p_108011; ({ const Value t267185[] = {d_108017, Value(0.035), Value(0.035), TX(1712)}; invoke(t267184, NM(143), SITE(176479), t267185, uint32_t(4)); }); });
}
(void)({ const Value t267186 = p_108011; ({ const Value t267187[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4050)}; invoke(t267186, NM(158), SITE(176480), t267187, uint32_t(5)); }); });
(void)({ const Value t267188 = p_108011; ({ const Value t267189[] = {Value(0.0), Value(0.0), Value(function(w19821, "", 1, {hook_108012, t_108014, pull2_108015, side7_108016}, 2)), a2_108013}; invoke(t267188, NM(458), SITE(176481), t267189, uint32_t(4)); }); });
return undefined;
}
// function 165886
Value w19848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108107 = c[0]; 
return ({ const Value t267348[] = {p2_108107, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t267348, uint32_t(2)); });
}
// function 165895
Value w19851(const Call& c) { (void)c;   const double x_108110 = num(c.fn->held_()[0]);  Value p_108114 = c[0]; 
return ({ const Value t267367 = p_108114; ({ const Value t267368[] = {Value((x_108110 + 0.22)), Value(1.24), Value(function(w19852, "", 1, {}, 2))}; invoke(t267367, NM(458), SITE(176623), t267368, uint32_t(3)); }); });
}
// function 165956
Value w19872(const Call& c) { (void)c;     Value p2_108159 = c[0]; 
(void)({ const Value t267518 = p2_108159; ({ const Value t267519[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4071)}; invoke(t267518, NM(158), SITE(176731), t267519, uint32_t(5)); }); });
(void)({ const Value t267520 = p2_108159; ({ const Value t267521[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4072), Value(0.0)}; invoke(t267520, NM(254), SITE(176732), t267521, uint32_t(3)); }); });
return undefined;
}
// function 166699
Value w19994(const Call& c) { (void)c;   const Value p_108345 = c.fn->held_()[0];  Value q2_108351 = c[0]; Value n3_108352 = c[1]; 
(void)({ const Value t268082 = p_108345; ({ const Value t268083[] = {q2_108351, Value(0.14), Value((0.735 - (num(n3_108352) * 0.05))), Value(0.036), TX(4312), TX(13)}; invoke(t268082, NM(153), SITE(177186), t268083, uint32_t(6)); }); });
return undefined;
}
// function 167224
Value w20033(const Call& c) { (void)c;     Value c2_108463 = c[0]; 
return ({ const Value t268428 = c2_108463; ({ const Value t268429[] = {TX(4253), Value(function(w20034, "", 1, {c2_108463}, 2))}; invoke(t268428, NM(2286), SITE(177383), t268429, uint32_t(2)); }); });
}
// function 167391
Value w20062(const Call& c) { (void)c;     const Value t268589 = listOf(c[0]); Value t_108521 = element(t268589, 0.0); Value q2_108522 = element(t268589, 2.0); 
return listed({t_108521, TX(4406), q2_108522});
}
// tyres 167936
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p_108778 = c[0]; Value x02_108779 = c[1]; Value n3_108780 = c[2]; Value hit3_108781 = c[3]; Value near13_108782 = c[4]; 
{ double q2_108783 = 0.0;
for (; less(Value(q2_108783), n3_108780, 0); (q2_108783 = (q2_108783 + 1.0))) {
{
double x_108784 = ({ double t269403 = (num(x02_108779) - (0.58 * q2_108783)); (t269403 - (num((truthy(q2_108783) ? Value(0.0) : hit3_108781)) * 0.8)); });
{ double e_108785 = 0.0;
for (; (e_108785 < 4.0); (e_108785 = (e_108785 + 1.0))) {
{
double y_108786 = (e_108785 * 0.215); double j_108787 = ((q2_108783 == 0.0) ? ({ double t269405 = (num(hit3_108781) * 0.12); (t269405 * std::sin((e_108785 * 2.4))); }) : 0.0);
(void)({ const Value t269406 = p_108778; ({ const Value t269407[] = {Value(((x_108784 - 0.57) + j_108787)), Value(y_108786), Value(0.56), Value(0.21), TX(1796), G.INK14_5542, Value(0.08)}; invoke(t269406, NM(158), SITE(178057), t269407, uint32_t(7)); }); });
(void)({ const Value t269408 = p_108778; ({ const Value t269409[] = {Value(((x_108784 - 0.57) + j_108787)), Value((y_108786 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t269410 = q2_108783; (t269410 + e_108785); })) & i32(1.0))) ? TX(5554) : TX(4510)), Value(0.0)}; invoke(t269408, NM(158), SITE(178058), t269409, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t269411 = p_108778; ({ const Value t269412[] = {Value((num(x02_108779) - (0.58 * num(n3_108780)))), Value(0.24), Value(({ double t269413 = ((0.58 * num(n3_108780)) - 0.02); (t269413 - (num(hit3_108781) * 0.5)); })), Value(0.05), TX(4190), Value(0.0)}; invoke(t269411, NM(158), SITE(178059), t269412, uint32_t(6)); }); });
return undefined;
}
// function 167967
Value w20170(const Call& c) { (void)c;     Value p2_108806 = c[0]; 
(void)({ const Value t269454 = p2_108806; ({ const Value t269455[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t269454, NM(240), SITE(178092), t269455, uint32_t(5)); }); });
(void)({ const Value t269456 = p2_108806; ({ const Value t269457[] = {Value(0.0), Value(0.0), Value(0.15), TX(4170), Value(0.0)}; invoke(t269456, NM(143), SITE(178093), t269457, uint32_t(5)); }); });
return undefined;
}
// function 168074
Value w20192(const Call& c) { (void)c;     Value a3_108880 = c[0]; Value b_108881 = c[1]; 
return (({ Value t269648 = element(b_108881, 0.0); less(t269648, element(a3_108880, 0.0), 1); }) ? b_108881 : a3_108880);
}
// function 169555
Value w20281(const Call& c) { (void)c;   const Value who3_109105 = c.fn->held_()[0]; const Value when2_109106 = c.fn->held_()[1];  Value l_109107 = c[0]; 
return Value((equal(element(l_109107, 1.0), who3_109105) && equal(element(l_109107, 2.0), when2_109106)));
}
// function 169647
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109149 = c[0]; 
const Value t270103 = c2_109149; needObject(t270103); Value P15_109150 = get(t270103, NM(794), SITE(178484)); Value G17_109151 = get(t270103, NM(452), SITE(178485)); double a2_109152 = (({ Value t270104 = get(P15_109150, NM(160), SITE(178486)); (num(t270104) - (num(get(G17_109151, NM(59), SITE(178487))) / 2.0)); }) - 0.15); Value b_109153 = add(({ Value t270105 = get(P15_109150, NM(160), SITE(178488)); add(t270105, Value((num(get(G17_109151, NM(59), SITE(178489))) / 2.0))); }), Value(0.55)); Value w_109154 = ({ const Value t270106[] = {TX(2956), get(P15_109150, NM(476), SITE(178490))}; construct(G.Way2_5384, t270106, uint32_t(2)); });
(void)({ const Value t270111 = ({ const Value t270109 = ({ const Value t270107 = w_109154; ({ const Value t270108[] = {Value((a2_109152 - 0.3))}; invoke(t270107, NM(1062), SITE(178491), t270108, uint32_t(1)); }); }); ({ const Value t270110[] = {Value(1.0)}; invoke(t270109, NM(801), SITE(178492), t270110, uint32_t(1)); }); }); ({ const Value t270112[] = {TX(1112), Value(1.0)}; invoke(t270111, NM(1066), SITE(178493), t270112, uint32_t(2)); }); });
Value t0_109155 = get(w_109154, NM(153), SITE(178494)); double slide4_109156 = Jmax(2.6, ((num(b_109153) - a2_109152) / 1.45)); Value t1_109157 = add(t0_109155, Value(slide4_109156)); Value t2_109158 = add(t1_109157, Value(2.6)); Value t3_109159 = add(t2_109158, Value(slide4_109156));
return made(SHAPE(2705), {({ Value t270113 = add(t3_109159, Value(2.0)); add(t270113, Value((std::fabs(((a2_109152 - 0.3) - num(get(P15_109150, NM(476), SITE(178495))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_109157, Value(0.4)), TX(2956), TX(16895)})}), listed({listed({add(t0_109155, Value(0.1)), TX(4009), Value(0.0), Value(0.35), Value((num(t1_109157) - 0.1))}), listed({add(t2_109158, Value(0.1)), TX(4009), Value(0.0), Value(0.6), Value((num(t3_109159) - 0.1))})}), Value(function(w20301, "at", 1, {t0_109155, w_109154, Value(a2_109152), t2_109158, t1_109157, t3_109159, b_109153, P15_109150}, 0))});
}
// function 170894
Value w20515(const Call& c) { (void)c;   const Value q2_109734 = c.fn->held_()[0]; const Value now4_109731 = c.fn->held_()[1];   
return Value(({ Value t271948 = element(q2_109734, 0.0); (num(t271948) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }));
}
// function 171187
Value w20571(const Call& c) { (void)c;   const Value f3_109902 = c.fn->held_()[0];  Value p2_109903 = c[0]; 
return ({ const Value t272582 = p2_109903; ({ const Value t272583[] = {TX(326), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_109902)))), glue({TX(16731), Value((1.0 - num(f3_109902))), TX(22)})}; invoke(t272582, NM(153), SITE(180780), t272583, uint32_t(5)); }); });
}
// function 171289
Value w20589(const Call& c) { (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109985 = c[0]; 
(void)({ const Value t272766 = p2_109985; ({ const Value t272767[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16969), Value(0.0)}; invoke(t272766, NM(247), SITE(180997), t272767, uint32_t(6)); }); });
(void)({ const Value t272768 = p2_109985; ({ const Value t272769[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t272768, NM(240), SITE(180998), t272769, uint32_t(5)); }); });
(void)({ const Value t272770 = p2_109985; ({ const Value t272771[] = {TX(16970), TX(16971)}; invoke(t272770, NM(248), SITE(180999), t272771, uint32_t(2)); }); });
(void)({ const Value t272772 = p2_109985; ({ const Value t272773[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16972), Value(0.0)}; invoke(t272772, NM(247), SITE(181000), t272773, uint32_t(6)); }); });
(void)({ const Value t272774 = p2_109985; ({ const Value t272775[] = {Value(0.055), Value(0.055), Value(0.018), TX(3844)}; invoke(t272774, NM(143), SITE(181001), t272775, uint32_t(4)); }); });
double f3_109986 = (std::sin((num(t_109970) * 13.0)) * 0.02);
(void)({ const Value t272776 = p2_109985; ({ const Value t272777[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_109986))})}), TX(16972), Value(0.02)}; invoke(t272776, NM(204), SITE(181002), t272777, uint32_t(3)); }); });
return undefined;
}
// floor8 171531
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_110101 = c[0]; Value G17_110102 = c[1]; Value m3_110103 = c[2]; Value t273159 = c[3]; if (t273159.undef()) t273159 = Value(1.0); Value u_110104 = t273159; 
if (less(get(m3_110103, NM(2271), SITE(181366)), Value(0.05), 1)) {
{
double r_110105 = (0.06 + (0.15 * num(get(m3_110103, NM(2271), SITE(181367)))));
(void)({ const Value t273160 = p_110101; ({ const Value t273161[] = {get(G17_110102, NM(1996), SITE(181368)), Value(0.012), Value((r_110105 * num(u_110104))), Value(((0.02 * num(u_110104)) + 0.004)), TX(16993), Value(0.0)}; invoke(t273160, NM(247), SITE(181369), t273161, uint32_t(6)); }); });
(void)({ const Value t273162 = p_110101; ({ const Value t273163[] = {Value((num(get(G17_110102, NM(1996), SITE(181370))) - (r_110105 * 0.3))), Value(0.018), Value((r_110105 * 0.3)), Value(0.005), TX(16994), Value(0.0)}; invoke(t273162, NM(247), SITE(181371), t273163, uint32_t(6)); }); });
if (less(get(m3_110103, NM(2271), SITE(181372)), Value(0.4), 1)) {
(void)({ const Value t273164 = p_110101; ({ const Value t273165[] = {add(get(G17_110102, NM(1996), SITE(181373)), Value((r_110105 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16995), Value(0.0)}; invoke(t273164, NM(247), SITE(181374), t273165, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_110103, NM(1509), SITE(181375)))) {
{
Value x_110106 = (equal(get(G17_110102, NM(57), SITE(181378)), TX(1555)) ? add(get(G17_110102, NM(1996), SITE(181376)), Value(0.1)) : Value((num(get(G17_110102, NM(716), SITE(181377))) - 0.42)));
(void)({ const Value t273166 = p_110101; ({ const Value t273167[] = {x_110106, Value(0.01), Value(0.19), Value(0.02), TX(16996), Value(0.0)}; invoke(t273166, NM(247), SITE(181379), t273167, uint32_t(6)); }); });
(void)({ const Value t273168 = p_110101; ({ const Value t273169[] = {add(x_110106, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16997), Value(0.0)}; invoke(t273168, NM(247), SITE(181380), t273169, uint32_t(6)); }); });
(void)({ const Value t273170 = p_110101; ({ const Value t273171[] = {Value((num(x_110106) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16998), Value(0.0)}; invoke(t273170, NM(247), SITE(181381), t273171, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(38), SITE(181382)))) {
{
(void)({ const Value t273172 = p_110101; ({ const Value t273173[] = {get(G17_110102, NM(113), SITE(181383)), Value(0.01), Value(0.06), Value(0.011), TX(16999), Value(0.0)}; invoke(t273172, NM(247), SITE(181384), t273173, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(1427), SITE(181385)))) {
for (Walk t273174(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t273174.next();) { const Value t273175 = listOf(t273174.now()); Value a2_110107 = element(t273175, 0.0); Value r_110108 = element(t273175, 1.0);
(void)({ const Value t273176 = p_110101; ({ const Value t273177[] = {({ const Value t273178[] = {({ Value t273179 = get(get(G17_110102, NM(653), SITE(181386)), NM(7), SITE(181387)); add(t273179, get(get(G17_110102, NM(653), SITE(181388)), NM(158), SITE(181389))); }), Value(({ Value t273180 = get(get(G17_110102, NM(387), SITE(181390)), NM(7), SITE(181391)); (num(t273180) - num(get(get(G17_110102, NM(387), SITE(181392)), NM(158), SITE(181393)))); })), a2_110107}; call(G.mix30_5684, undefined, t273178, uint32_t(3)); }), Value(0.008), r_110108, Value(0.008), TX(5263), Value(0.0)}; invoke(t273176, NM(247), SITE(181394), t273177, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(2341), SITE(181395)))) {
(void)({ const Value t273181 = p_110101; ({ const Value t273182[] = {Value((num(get(({ const Value t273183[] = {G17_110102}; call(G.pipe5_5690, undefined, t273183, uint32_t(1)); }), NM(7), SITE(181396))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17000), Value(0.0)}; invoke(t273181, NM(247), SITE(181397), t273182, uint32_t(6)); }); });
}
return undefined;
}
// function 171658
Value w20670(const Call& c) { (void)c;     Value p3_110171 = c[0]; 
(void)({ const Value t273280 = p3_110171; ({ const Value t273281[] = {Value(0.0), Value(0.1), Value(0.13), TX(1796)}; invoke(t273280, NM(143), SITE(181464), t273281, uint32_t(4)); }); });
(void)({ const Value t273282 = p3_110171; ({ const Value t273283[] = {Value(0.0), Value(0.1), Value(0.06), TX(1783)}; invoke(t273282, NM(143), SITE(181465), t273283, uint32_t(4)); }); });
return undefined;
}
// function 171664
Value w20671(const Call& c) { (void)c;   const Value c2_110158 = c.fn->held_()[0];  Value p_110172 = c[0]; 
Value G17_110173 = get(c2_110158, NM(452), SITE(181466));
for (Walk t273284(listed({get(G17_110173, NM(653), SITE(181467)), get(G17_110173, NM(387), SITE(181468))})); t273284.next();) { Value w_110174 = t273284.now();
{ double n3_110175 = 0.0;
for (; (n3_110175 < 22.0); (n3_110175 = (n3_110175 + 1.0))) {
{
double a2_110176 = ({ double t273288 = ({ Value t273286 = get(w_110174, NM(7), SITE(181469)); (num(t273286) - (num(get(w_110174, NM(158), SITE(181470))) * 1.15)); }); (t273288 + ((({ double t273287 = n3_110175; (t273287 * num(get(w_110174, NM(158), SITE(181471)))); }) * 2.3) / 21.0)); }); double h4_110177 = (0.1 + (0.16 * std::fabs(std::sin((n3_110175 * 7.3)))));
(void)({ const Value t273289 = p_110172; ({ const Value t273290[] = {listed({listed({Value(a2_110176), Value(0.0)}), listed({Value((a2_110176 + (0.03 * std::sin((n3_110175 * 5.0))))), Value(h4_110177)})}), (truthy(Jmod(n3_110175, 3.0)) ? TX(17016) : TX(17017)), Value(0.012)}; invoke(t273289, NM(204), SITE(181472), t273290, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// step 172114
Value w20733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_110324 = c[0]; 
if (!truthy(({ const Value t273569 = self; invoke(t273569, NM(1224), SITE(181693), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_110325 = get(self, NM(362), SITE(181694)); Value a2_110326 = get(r_110325, NM(569), SITE(181695));
(void)({ const Value t273570[] = {dt_110324}; call(superGet(HOMECLASS, NM(424), false, self), self, t273570, uint32_t(1)); });
if (truthy(({ const Value t273573 = ({ const Value t273571 = get(r_110325, NM(1085), SITE(181696)); !truthy(t273571) ? t273571 : Value(less(a2_110326, get(r_110325, NM(1085), SITE(181697)), 0)); }); !truthy(t273573) ? t273573 : Value(({ Value t273572 = get(r_110325, NM(569), SITE(181698)); less(t273572, get(r_110325, NM(1085), SITE(181699)), 3); })); }))) {
(void)({ Value t273575; t273575 = ({ const Value t273576 = get(self, NM(3732), SITE(181700)); const Value t273577 = get(t273576, NM(1917), SITE(181701)); if (t273577.none()) goto L273574; ({ const Value t273578[] = {Value(false)}; call(t273577, t273576, t273578, uint32_t(1)); }); }); L273574: t273575; });
}
return undefined;
}
// cam 172337
Value w20778(const Call& c) { (void)c;      
return made(SHAPE(246), {Value(0.0), Value(1.0)});
}
// lit7 172614
double f20804(double a2_110611, Value y_110612) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_110611 - 0.7), 2.0) / 14.0) + (Jpow((num(y_110612) - 1.4), 2.0) / 7.0))))));
}
// function 172914
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110796 = c.fn->held_()[0];  Value p3_110803 = c[0]; 
return ({ const Value t274810[] = {p3_110803, made(SHAPE(2786), {get(w_110796, NM(682), SITE(182413)), Value(({ double t274812 = ({ Value t274811 = get(w_110796, NM(114), SITE(182414)); (num(t274811) - num(get(w_110796, NM(148), SITE(182415)))); }); (t274812 / num(get(G.TRUCK2_5787, NM(158), SITE(182416)))); })), Value(1.0)})}; call(G.truck2_5788, undefined, t274810, uint32_t(2)); });
}
// land2 173803
Value f20946(double i_111275) { Globals& G = *now_; 
double s2_111276 = double(i32((i_111275 / 10.0)) | i32(0.0)); double q2_111277 = Jmod(i_111275, 10.0);
return ({ const Value t276167[] = {f20945(s2_111276), Value((num(element(G.LOTTIME_5791, s2_111276)) - 0.02)), Value(((q2_111277 + 1.0) / 10.0))}; call(G.mix35_5797, undefined, t276167, uint32_t(3)); });
}
// M7 173882
Value f20970(Value a3_111364, Value b2_111365, Value up6_111337) { 
return ({ const Value t276295 = a3_111364; ({ const Value t276296[] = {Value(function(w20971, "", 2, {b2_111365, up6_111337}, 2))}; invoke(t276295, NM(16), SITE(183696), t276296, uint32_t(1)); }); });
}
// function 174668
Value w21073(const Call& c) { (void)c;   const Value u_111737 = c.fn->held_()[0]; const Value c2_111744 = c.fn->held_()[1]; const Value a2_111739 = c.fn->held_()[2]; const double e_111746 = num(c.fn->held_()[3]); const double v_111747 = num(c.fn->held_()[4]); const Value b_111740 = c.fn->held_()[5];  Value p2_111753 = c[0]; 
(void)({ const Value t277310 = p2_111753; ({ const Value t277311[] = {listed({f21072(Value(Jmax(0.0, (num(u_111737) - 0.2))), a2_111739, e_111746, v_111747, b_111740), f21072(u_111737, a2_111739, e_111746, v_111747, b_111740)}), c2_111744, Value(0.045)}; invoke(t277310, NM(204), SITE(184409), t277311, uint32_t(3)); }); });
const Value t277312 = listOf(f21072(u_111737, a2_111739, e_111746, v_111747, b_111740)); Value x_111754 = element(t277312, 0.0); Value y_111755 = element(t277312, 1.0);
(void)({ const Value t277313 = p2_111753; ({ const Value t277314[] = {x_111754, y_111755, Value(0.036), TX(17466), Value(0.0)}; invoke(t277313, NM(143), SITE(184410), t277314, uint32_t(5)); }); });
return undefined;
}
// live 175075
Value w21125(const Call& c) { Globals& G = *now_; (void)c;     Value p_112010 = c[0]; Value t_112011 = c[1]; 
Value x_112012 = ({ const Value t277907[] = {Value(4.6), Value(6.7), ({ const Value t277908[] = {t_112011, Value(0.9), Value(4.4)}; call(G.st3_5825, undefined, t277908, uint32_t(3)); })}; call(G.mix38_5870, undefined, t277907, uint32_t(3)); });
(void)({ const Value t277909[] = {p_112010, made(SHAPE(1087), {Value(0.0), Value(2.0)}), x_112012, Value(1.0), made(SHAPE(1089), {Value((num(x_112012) * 3.0)), Value(1.0)})}; call(G.auto_5882, undefined, t277909, uint32_t(5)); });
(void)({ const Value t277910[] = {p_112010, Value(9.15), TX(2694), ({ Obj* t277911 = object(4); t277911->put(NM(153), t_112011); t277911->put(NM(145), Value((-1.0))); t277911->put(NM(144), (less(t_112011, Value(4.5), 0) ? TX(1291) : TX(361))); copyInto(t277911, (less(t_112011, Value(4.5), 0) ? made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t277912[] = {Value((num(t_112011) * 5.0))}; call(G.sin9_5873, undefined, t277912, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t277913[] = {Value(((num(t_112011) * 5.0) + 0.4))}; call(G.sin9_5873, undefined, t277913, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t277911}; })}; call(G.man2_5878, undefined, t277910, uint32_t(4)); });
(void)({ const Value t277914[] = {p_112010, t_112011, TX(4486), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2807), {TX(952), TX(953)})}; call(G.walk4_5879, undefined, t277914, uint32_t(5)); });
(void)({ const Value t277915 = p_112010; ({ const Value t277916[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16758), G.INK21_5868}; invoke(t277915, NM(247), SITE(184694), t277916, uint32_t(6)); }); });
return undefined;
}
// back 175464
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     Value p_112171 = c[0]; 
return ({ const Value t278309[] = {p_112171, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5896, undefined, t278309, uint32_t(4)); });
}
// function 175659
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112258 = c[0]; 
return ({ const Value t278575[] = {p3_112258, Value(3.0)}; call(G.lying_1773, undefined, t278575, uint32_t(2)); });
}
// live 175725
Value w21239(const Call& c) { Globals& G = *now_; (void)c;     Value p_112280 = c[0]; Value t_112281 = c[1]; 
(void)({ const Value t278645 = p_112280; ({ const Value t278646[] = {Value(4.35), Value(0.0), Value(function(w21240, "", 1, {}, 2))}; invoke(t278645, NM(458), SITE(184991), t278646, uint32_t(3)); }); });
(void)({ const Value t278647[] = {p_112280, Value(1.3), TX(3386), made(SHAPE(2839), {TX(17649), Value(1.0), TX(4138), t_112281, made(SHAPE(1455), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5878, undefined, t278647, uint32_t(4)); });
(void)({ const Value t278648 = p_112280; ({ const Value t278649[] = {Value(2.0), Value(0.0), Value(function(w21242, "", 1, {}, 2))}; invoke(t278648, NM(458), SITE(184992), t278649, uint32_t(3)); }); });
Value w_112282 = ({ const Value t278650[] = {t_112281, Value(4.2), Value(4.6)}; call(G.st3_5825, undefined, t278650, uint32_t(3)); });
(void)({ const Value t278651[] = {p_112280, Value(3.35), TX(17650), ({ Obj* t278652 = object(2); t278652->put(NM(153), t_112281); copyInto(t278652, (less(t_112281, Value(4.2), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t278653[] = {Value((num(t_112281) * 2.0))}; call(G.sin9_5873, undefined, t278653, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_112281, Value(7.0), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278654[] = {Value(0.36), Value(0.05), w_112282}; call(G.mix38_5870, undefined, t278654, uint32_t(3)); }), ({ const Value t278655[] = {Value(0.12), Value(0.22), w_112282}; call(G.mix38_5870, undefined, t278655, uint32_t(3)); })}), listed({({ const Value t278656[] = {Value(0.34), Value((-0.04)), w_112282}; call(G.mix38_5870, undefined, t278656, uint32_t(3)); }), ({ const Value t278657[] = {Value((-0.06)), Value(0.22), w_112282}; call(G.mix38_5870, undefined, t278657, uint32_t(3)); })}), Value((0.06 + ({ double t278659 = (0.12 * num(({ const Value t278658[] = {Value((num(t_112281) * 5.0))}; call(G.sin9_5873, undefined, t278658, uint32_t(1)); }))); (t278659 * (less(t_112281, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278660[] = {Value(0.05), Value(0.42), ({ const Value t278661[] = {t_112281, Value(7.0), Value(7.5)}; call(G.st3_5825, undefined, t278661, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278660, uint32_t(3)); }), ({ const Value t278662[] = {Value(0.22), Value((-0.05)), ({ const Value t278663[] = {t_112281, Value(7.0), Value(7.5)}; call(G.st3_5825, undefined, t278663, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278662, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t278652}; })}; call(G.man2_5878, undefined, t278651, uint32_t(4)); });
(void)({ const Value t278664 = p_112280; ({ const Value t278665[] = {Value(8.3), Value(0.0), Value(function(w21243, "", 1, {t_112281}, 2))}; invoke(t278664, NM(458), SITE(184993), t278665, uint32_t(3)); }); });
(void)({ const Value t278666[] = {p_112280, Value(9.35), TX(1045), made(SHAPE(2819), {t_112281, Value((-1.0)), (less(t_112281, Value(3.6), 0) ? TX(1086) : TX(1114))})}; call(G.man2_5878, undefined, t278666, uint32_t(4)); });
for (Walk t278667(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t278667.next();) { const Value t278668 = listOf(t278667.now()); Value a2_112290 = element(t278668, 0.0); Value k_112291 = element(t278668, 1.0);
{
double u_112292 = ((num(t_112281) - num(a2_112290)) / 2.8);
if (((u_112292 > 0.0) && (u_112292 < 1.0))) {
(void)({ const Value t278669[] = {p_112280, Value(7.8), Value(0.24), Value(function(w21244, "", 2, {Value(u_112292), k_112291}, 2))}; call(G.px2_5750, undefined, t278669, uint32_t(4)); });
}
}
}
return undefined;
}
// live 175810
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value p_112321 = c[0]; Value t_112322 = c[1]; 
(void)({ const Value t278778 = p_112321; ({ const Value t278779[] = {Value(3.35), Value(0.0), Value(function(w21251, "", 1, {}, 2))}; invoke(t278778, NM(458), SITE(185028), t278779, uint32_t(3)); }); });
(void)({ const Value t278780[] = {p_112321, Value(2.25), TX(17672), ({ Obj* t278781 = object(2); t278781->put(NM(153), t_112322); copyInto(t278781, (less(t_112322, Value(3.4), 0) ? made(SHAPE(578), {TX(1086)}) : (less(t_112322, Value(5.8), 0) ? made(SHAPE(2804), {TX(800), made(SHAPE(1444), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t278782[] = {Value((num(t_112322) * 3.0))}; call(G.sin9_5873, undefined, t278782, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(578), {TX(1114)})))); Value{t278781}; })}; call(G.man2_5878, undefined, t278780, uint32_t(4)); });
(void)({ const Value t278783[] = {p_112321, Value(7.0), Value((-0.02)), Value(function(w21253, "", 2, {t_112322}, 2))}; call(G.px2_5750, undefined, t278783, uint32_t(4)); });
return undefined;
}
// bake 176123
Value w21306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_112450 = get(self, NM(453), SITE(185215)); Value W9_112451 = get(E2_112450, NM(4), SITE(185216)); const Value t279192 = listOf(({ const Value t279190 = self; ({ const Value t279191[] = {Value(G.HIGH12_5871), Value(0.0)}; invoke(t279190, NM(2646), SITE(185217), t279191, uint32_t(2)); }); })); Value b_112452 = element(t279192, 0.0); Value l_112453 = element(t279192, 1.0); Value x_112454 = ({ const Value t279193 = b_112452; ({ const Value t279194[] = {TX(20)}; invoke(t279193, NM(43), SITE(185218), t279194, uint32_t(1)); }); }); double M7_112455 = ({ const double t279195 = (num(get(get(self, NM(160), SITE(185219)), NM(29), SITE(185220))) / num(W9_112451)); set(self, NM(1338), Value(t279195), SITE(185221)); t279195; });
(void)({ const double t279198 = Jround(({ Value t279197 = get(get(self, NM(160), SITE(185222)), NM(42), SITE(185223)); (num(t279197) - (num(({ const Value t279196 = get(E2_112450, NM(479), SITE(185224)); !t279196.none() ? t279196 : Value(0.34); })) * M7_112455)); })); set(self, NM(257), Value(t279198), SITE(185225)); t279198; });
Value p_112456 = ({ const Value t279199[] = {x_112454, Value(M7_112455)}; construct(G.Pen8_5866, t279199, uint32_t(2)); }); double h4_112457 = ({ double t279201 = (num(get(get(self, NM(160), SITE(185226)), NM(42), SITE(185227))) / M7_112455); (t279201 - num(({ const Value t279200 = get(E2_112450, NM(479), SITE(185228)); !t279200.none() ? t279200 : Value(0.34); }))); });
if (truthy(get(E2_112450, NM(200), SITE(185229)))) {
{
const Value t279202 = listOf(get(E2_112450, NM(200), SITE(185230))); Value place9_112458 = element(t279202, 0.0); Value cx_112459 = element(t279202, 1.0); Value hour_112460 = element(t279202, 2.0); Value i_112461 = get(get(get(self, NM(248), SITE(185231)), NM(994), SITE(185232)), NM(141), SITE(185233)); Value P15_112462 = f5793(i_112461, Value(0.0), null, made(SHAPE(922), {place9_112458}));
if (truthy(get(E2_112450, NM(1222), SITE(185234)))) {
(void)eraseAt(get(P15_112462, NM(54), SITE(185235)), get(E2_112450, NM(1222), SITE(185236)));
}
(void)({ Value t279205 = made(SHAPE(2845), {Value(M7_112455), Value(function(w21307, "X", 1, {P15_112462, cx_112459, Value(M7_112455)}, 2)), get(self, NM(257), SITE(185237)), get(b_112452, NM(29), SITE(185238)), get(b_112452, NM(42), SITE(185239)), Value(({ Value t279203 = get(self, NM(257), SITE(185240)); (num(t279203) - (G.BACK6_5872 * M7_112455)); }))}); f5796(x_112454, t279205, P15_112462, made(SHAPE(2846), {hour_112460, Value((truthy(get(get(self, NM(248), SITE(185241)), NM(273), SITE(185242))) ? 2.0 : 0.0)), ({ const Value t279204 = get(get(self, NM(248), SITE(185243)), NM(1384), SITE(185244)); truthy(t279204) ? t279204 : TX(4134); }), Value(1.0)})); });
}
}
if (truthy(get(E2_112450, NM(1123), SITE(185245)))) {
{
Value i_112464 = get(get(get(self, NM(248), SITE(185246)), NM(994), SITE(185247)), NM(141), SITE(185248)); Value q2_112465 = made(SHAPE(2847), {i_112464, get(get(self, NM(248), SITE(185249)), NM(476), SITE(185250)), get(get(self, NM(248), SITE(185251)), NM(1981), SITE(185252))}); Value P15_112466 = f5837(i_112464, Value(0.0), null, q2_112465);
(void)({ const double t279207 = ({ Value t279206 = get(P15_112466, NM(160), SITE(185253)); (num(t279206) - num(get(E2_112450, NM(1123), SITE(185254)))); }); set(P15_112466, NM(12), Value(t279207), SITE(185255)); t279207; });
(void)({ const Value t279208 = add(get(P15_112466, NM(12), SITE(185256)), W9_112451); set(P15_112466, NM(327), t279208, SITE(185257)); t279208; });
(void)({ Value t279214 = made(SHAPE(2845), {Value(M7_112455), Value(function(w21308, "X", 1, {P15_112466, Value(M7_112455)}, 2)), get(self, NM(257), SITE(185258)), get(b_112452, NM(29), SITE(185259)), get(b_112452, NM(42), SITE(185260)), Value(({ Value t279209 = get(self, NM(257), SITE(185261)); (num(t279209) - (G.BACK6_5872 * M7_112455)); }))}); Value t279215 = ({ Obj* t279210 = object(4); t279210->put(NM(133), Value(15.0)); t279210->put(NM(520), Value(0.0)); t279210->put(NM(1384), ({ const Value t279211 = get(get(self, NM(248), SITE(185262)), NM(1384), SITE(185263)); truthy(t279211) ? t279211 : TX(4134); })); copyInto(t279210, ({ const Value t279212[] = {q2_112465, ({ const Value t279213 = get(get(self, NM(248), SITE(185264)), NM(137), SITE(185265)); truthy(t279213) ? t279213 : Value(0.0); })}; call(G.weeks2_5527, undefined, t279212, uint32_t(2)); })); Value{t279210}; }); f5841(x_112454, t279214, P15_112466, t279215, made(SHAPE(2339), {q2_112465})); });
}
}
if (truthy(get(E2_112450, NM(653), SITE(185266)))) {
(void)({ const Value t279216 = p_112456; ({ const Value t279217[] = {Value(0.0), get(self, NM(257), SITE(185267)), Value(function(w21309, "", 1, {E2_112450, W9_112451, Value(h4_112457)}, 2))}; invoke(t279216, NM(54), SITE(185268), t279217, uint32_t(3)); }); });
}
(void)({ const Value t279218 = self; ({ const Value t279219[] = {l_112453, Value(array())}; invoke(t279218, NM(287), SITE(185269), t279219, uint32_t(2)); }); });
return undefined;
}
// chalkout 177052
Value w21430(const Call& c) { (void)c;      
return made(SHAPE(2853), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17909), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21431, "back", 3, {}, 2)), Value(function(w21432, "live", 3, {}, 2))});
}
// sitdown 177876
Value w21573(const Call& c) { (void)c;     Value q2_113265 = c[0]; 
return made(SHAPE(1080), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21574, "back", 3, {}, 2)), Value(function(w21575, "live", 3, {}, 2)), Value(function(w21577, "over", 1, {}, 2))});
}
// live 178182
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value p_113471 = c[0]; Value t_113472 = c[1]; Value q3_113473 = c[2]; 
(void)({ double t281833 = (num(({ const Value t281832[] = {q3_113473, Value(1.2)}; call(G.pit2_5970, undefined, t281832, uint32_t(2)); })) - 0.02); f6342(p_113471, TX(18186), 0.44, Value(t281833), 1.2, made(SHAPE(2924), {t_113472, TX(2186), TX(2797), Value(0.16), TX(4719), Value(1.0), Value(1.0)})); });
(void)({ Value t281835 = ({ const Value t281834[] = {q3_113473, Value(1.2)}; call(G.pit2_5970, undefined, t281834, uint32_t(2)); }); f6342(p_113471, TX(37), 1.56, t281835, 1.2, made(SHAPE(2925), {t_113472, TX(4760), Value((-1.0)), TX(4598), Value(0.6), Value(0.6)})); });
for (Walk t281836(listed({Value(0.05), Value(0.15), Value(0.25)})); t281836.next();) { Value b_113474 = t281836.now();
(void)({ const Value t281837 = p_113471; ({ const Value t281838[] = {listed({listed({Value((-0.1)), Value((num(get(q3_113473, NM(221), SITE(186478))) * num(b_113474)))}), listed({Value(2.2), Value((num(get(q3_113473, NM(221), SITE(186479))) * num(b_113474)))})}), TX(4114), Value(0.022)}; invoke(t281837, NM(285), SITE(186480), t281838, uint32_t(3)); }); });
}
(void)({ const Value t281839 = p_113471; ({ const Value t281840[] = {listed({listed({Value(0.06), Value((num(get(q3_113473, NM(221), SITE(186481))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_113473, NM(221), SITE(186482))) * 0.25))})}), TX(1783), Value(0.018)}; invoke(t281839, NM(285), SITE(186483), t281840, uint32_t(3)); }); });
for (Walk t281841(listed({Value(0.04), Value(1.96)})); t281841.next();) { Value a2_113475 = t281841.now();
(void)({ const Value t281842 = p_113471; ({ const Value t281843[] = {listed({listed({a2_113475, Value((-0.1))}), listed({a2_113475, Value((num(get(q3_113473, NM(221), SITE(186484))) * 0.3))})}), TX(4232), Value(0.036)}; invoke(t281842, NM(285), SITE(186485), t281843, uint32_t(3)); }); });
}
(void)({ const Value t281844 = TX(18187); set(get(p_113471, NM(7), SITE(186486)), NM(27), t281844, SITE(186487)); t281844; });
(void)({ const Value t281845 = get(p_113471, NM(7), SITE(186488)); ({ const Value t281846[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_113473, NM(221), SITE(186489)), Value(0.3))}; invoke(t281845, NM(46), SITE(186490), t281846, uint32_t(4)); }); });
return undefined;
}
// live 178243
Value w21653(const Call& c) { Globals& G = *now_; (void)c;     Value p_113515 = c[0]; Value t_113516 = c[1]; Value q3_113517 = c[2]; 
(void)({ const Value t281940[] = {p_113515, Value((-0.1)), Value((num(get(q3_113517, NM(221), SITE(186530))) - 0.05)), Value(1.9), Value((num(get(q3_113517, NM(221), SITE(186531))) - 0.1)), Value(0.05), t_113516}; call(G.bunting_5944, undefined, t281940, uint32_t(7)); });
bool chain2_113518 = equal(get(q3_113517, NM(1063), SITE(186532)), TX(15122)); bool no_113519 = equal(get(q3_113517, NM(1063), SITE(186533)), TX(8961));
(void)({ double t281944 = (num(({ const Value t281941[] = {q3_113517, Value(1.15)}; call(G.pit2_5970, undefined, t281941, uint32_t(2)); })) - 0.1); f6342(p_113515, TX(2555), 0.62, Value(t281944), 1.15, made(SHAPE(2927), {t_113516, TX(1252), listed({Value(0.26), Value((chain2_113518 ? (-0.2) : (-0.36)))}), TX(4747), Value(function(w21654, "what", 2, {Value(chain2_113518)}, 2)), ({ const Value t281942 = q3_113517; ({ const Value t281943[] = {TX(2555), t_113516}; invoke(t281942, NM(2357), SITE(186534), t281943, uint32_t(2)); }); }), (equal(get(q3_113517, NM(1063), SITE(186535)), TX(3750)) ? TX(4598) : TX(2)), Value((equal(get(q3_113517, NM(1063), SITE(186536)), TX(3750)) ? (-0.6) : (no_113519 ? 1.3 : 0.4))), (((no_113519 || chain2_113518) || !truthy(get(q3_113517, NM(1063), SITE(186537)))) ? TX(4720) : TX(2))})); });
return undefined;
}
// hang 178840
Value w21758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113843 = c[0]; 
Value d_113844 = ({ const Value t282807 = get(self, NM(350), SITE(187124)); ({ const Value t282808[] = {TX(18289)}; invoke(t282807, NM(2437), SITE(187125), t282808, uint32_t(1)); }); });
if (!truthy(d_113844)) {
return undefined;
}
(void)({ const Value t282809 = d_113844; ({ const Value t282810[] = {get(get(self, NM(3941), SITE(187126)), NM(113), SITE(187127))}; invoke(t282809, NM(2531), SITE(187128), t282810, uint32_t(1)); }); });
(void)({ Value t282812 = get(get(get(self, NM(3941), SITE(187130)), NM(113), SITE(187131)), NM(80), SITE(187132)); ({ const Value t282811 = get(t_113843, NM(50), SITE(187129)); set(t282812, NM(2190), t282811, SITE(187133)); t282811; }); });
(void)({ const double t282813 = (-1.0); set(get(get(self, NM(3941), SITE(187134)), NM(113), SITE(187135)), NM(4147), Value(t282813), SITE(187136)); t282813; });
(void)({ const Value t282814 = self; ({ const Value t282815[] = {get(self, NM(3941), SITE(187137)), ({ const Value t282816 = get(self, NM(3636), SITE(187138)); ({ const Value t282817[] = {get(t_113843, NM(50), SITE(187139))}; invoke(t282816, NM(2067), SITE(187140), t282817, uint32_t(1)); }); })}; invoke(t282814, NM(477), SITE(187141), t282815, uint32_t(2)); }); });
return undefined;
}
// heard 178848
Value w21759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113845 = c[0]; 
Value h4_113846 = get(self, NM(203), SITE(187142));
(void)({ Value t282819; t282819 = ({ const Value t282820 = get(get(self, NM(3636), SITE(187143)), NM(2235), SITE(187144)); if (t282820.none()) goto L282818; ({ const Value t282821[] = {q2_113845}; invoke(t282820, NM(511), SITE(187145), t282821, uint32_t(1)); }); }); L282818: t282819; });
return glue({TX(18290), ({ const Value t282822[] = {get(q2_113845, NM(2089), SITE(187146))}; call(h4_113846, undefined, t282822, uint32_t(1)); }), TX(18291), ({ const Value t282825 = ({ const Value t282823 = get(q2_113845, NM(276), SITE(187147)); ({ const Value t282824[] = {Value(function(w21760, "", 1, {h4_113846}, 2))}; invoke(t282823, NM(16), SITE(187148), t282824, uint32_t(1)); }); }); ({ const Value t282826[] = {TX(2)}; invoke(t282825, NM(17), SITE(187149), t282826, uint32_t(1)); }); }), TX(2767)});
}
// num4 178982
Value w21781(const Call& c) { (void)c;     Value x_113876 = c[0]; 
return Value(num(({ const Value t283021 = x_113876; ({ const Value t283022[] = {regex(TX(1), "g"), TX(2)}; invoke(t283021, NM(1573), SITE(187376), t283022, uint32_t(2)); }); })));
}
// sum4 179039
Value w21790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113889 = c[0]; 
return (truthy(get(c2_113889, NM(508), SITE(187400))) ? ({ Value t283047 = (truthy(get(c2_113889, NM(2175), SITE(187396))) ? TX(4863) : TX(2)); add(t283047, ({ const Value t283046[] = {get(c2_113889, NM(508), SITE(187397))}; call(G.___6000, undefined, t283046, uint32_t(1)); })); }) : (truthy(get(c2_113889, NM(2059), SITE(187399))) ? add(TX(4862), ({ const Value t283048[] = {get(c2_113889, NM(2059), SITE(187398))}; call(G.___6000, undefined, t283048, uint32_t(1)); })) : TX(2)));
}
// function 179639
Value w21943(const Call& c) { (void)c;     Value l_114212 = c[0]; Value k_114213 = c[1]; 
return glue({TX(2773), add(k_114213, Value(1.0)), TX(2774), (equal(get(l_114212, NM(1158), SITE(188785)), TX(3409)) ? TX(16038) : TX(18543)), (truthy(get(l_114212, NM(2132), SITE(188788))) ? glue({TX(18544), ({ const Value t284340 = get(l_114212, NM(2132), SITE(188786)); ({ const Value t284341[] = {Value(2.0)}; invoke(t284340, NM(195), SITE(188787), t284341, uint32_t(1)); }); })}) : TX(2)), (less(get(l_114212, NM(1508), SITE(188789)), Value(0.0), 0) ? TX(18545) : TX(2)), TX(2774), (looseEqual(get(l_114212, NM(2130), SITE(188792)), null) ? TX(3491) : ({ const Value t284342 = get(l_114212, NM(2130), SITE(188790)); ({ const Value t284343[] = {Value(3.0)}; invoke(t284342, NM(195), SITE(188791), t284343, uint32_t(1)); }); })), TX(2775)});
}
// function 181697
Value w22276(const Call& c) { Globals& G = *now_; (void)c;     Value k_114672 = c[0]; 
return listed({k_114672, ({ const Value t286295 = ({ Value t286293; t286293 = ({ const Value t286294 = element(G.SAY3_3674, k_114672); if (t286294.none()) goto L286292; element(t286294, 0.0); }); L286292: t286293; }); truthy(t286295) ? t286295 : get(element(G.SITES_3684, k_114672), NM(65), SITE(190631)); })});
}
// controls 182412
Value w22416(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2990), {get(get(G.S36_6039, NM(2427), SITE(191299)), NM(12), SITE(191300)), get(get(G.S36_6039, NM(2427), SITE(191301)), NM(218), SITE(191302)), ({ const Value t287100 = get(G.S36_6039, NM(2434), SITE(191303)); truthy(t287100) ? t287100 : Value(Jmax(1.0, num(get(get(G.S36_6039, NM(2396), SITE(191304)), NM(113), SITE(191305))))); }), get(get(G.S36_6039, NM(2396), SITE(191306)), NM(49), SITE(191307)), get(get(G.S36_6039, NM(2396), SITE(191308)), NM(1490), SITE(191309)), (truthy(get(G.pad2_6356, NM(132), SITE(191324))) ? made(SHAPE(2991), {({ const Value t287101 = G.pad2_6356; ({ const Value t287102[] = {get(get(G.pad2_6356, NM(16), SITE(191310)), NM(1994), SITE(191311))}; invoke(t287101, NM(65), SITE(191312), t287102, uint32_t(1)); }); }), ({ const Value t287103 = G.pad2_6356; ({ const Value t287104[] = {get(get(G.pad2_6356, NM(16), SITE(191313)), NM(666), SITE(191314))}; invoke(t287103, NM(65), SITE(191315), t287104, uint32_t(1)); }); }), ({ const Value t287105 = G.pad2_6356; ({ const Value t287106[] = {get(get(G.pad2_6356, NM(16), SITE(191316)), NM(1943), SITE(191317))}; invoke(t287105, NM(65), SITE(191318), t287106, uint32_t(1)); }); }), ({ const Value t287107 = G.pad2_6356; ({ const Value t287108[] = {get(get(G.pad2_6356, NM(16), SITE(191319)), NM(664), SITE(191320))}; invoke(t287107, NM(65), SITE(191321), t287108, uint32_t(1)); }); })}) : (truthy(get(({ const Value t287109[] = {TX(19137)}; call(global(NM(4186), SITE(191322)), undefined, t287109, uint32_t(1)); }), NM(2429), SITE(191323))) ? made(SHAPE(2991), {TX(19120), TX(8038), TX(1728), TX(6964)}) : null))});
}
// onway 182551
Value w22461(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6243, TX(3248)));
}
// function 182579
Value w22482(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6357, undefined, nullptr, uint32_t(0));
}
// function 182589
Value w22486(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287323[] = {G.againT_6351}; call(global(NM(1250), SITE(191460)), undefined, t287323, uint32_t(1)); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f33, "built.js:22 streets"},
{(const void*)w82, "shadows.js:37 function"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w133, "mould.js:40 fillText"},
{(const void*)w149, "germanykit.js:14 disc"},
{(const void*)w229, "germanchurches.js:49 function"},
{(const void*)f269, "alpsview.js:175 fronts"}, {(const void*)w269, "alpsview.js:175 fronts"},
{(const void*)w332, "road.js:72 function"},
{(const void*)f406, "road.js:32 next3"},
{(const void*)w453, "road.js:199 function"},
{(const void*)f532, "bodylight.js:21 next"}, {(const void*)w532, "bodylight.js:21 next"},
{(const void*)f699, "roadfine.js:65 bone2"},
{(const void*)f759, "lampmap.js:6 dipped"},
{(const void*)w830, "figure.js:211 nozzle"},
{(const void*)w839, "figure.js:211 skis"},
{(const void*)w888, "figure.js:215 tyre"},
{(const void*)f942, "fauna.js:294 nk2"},
{(const void*)f997, "roadyard.js:42 look"},
{(const void*)w1132, "restplace.js:52 function"},
{(const void*)w1267, "stationlocal.js:123 function"},
{(const void*)w1402, "stationwild.js:31 function"},
{(const void*)w1416, "stationwild.js:39 function"},
{(const void*)g1462, "stationwild.js:56 function"}, {(const void*)w1462, "stationwild.js:56 function"},
{(const void*)g1514, "stationrest.js:49 function"}, {(const void*)w1514, "stationrest.js:49 function"},
{(const void*)g1531, "stationrest.js:56 function"}, {(const void*)w1531, "stationrest.js:56 function"},
{(const void*)w1569, "stationrest.js:71 function"},
{(const void*)w1604, "stationmoonrest.js:32 function"},
{(const void*)g1627, "stationmoonrest.js:42 function"}, {(const void*)w1627, "stationmoonrest.js:42 function"},
{(const void*)g1632, "stationplays.js:23 sniff"}, {(const void*)w1632, "stationplays.js:23 sniff"},
{(const void*)w1768, "africabeasts.js:102 function"},
{(const void*)w1891, "roadcut.js:18 function"},
{(const void*)w1911, "roadcut.js:44 function"},
{(const void*)f1915, "roadcut.js:50 heap5"},
{(const void*)w1930, "groundwork.js:25 function"},
{(const void*)f1982, "roadpaint.js:68 rim0"}, {(const void*)w1982, "roadpaint.js:68 rim0"},
{(const void*)f2086, "roadview.js:251 R5"},
{(const void*)f2136, "roadview.js:401 sideStreets"},
{(const void*)w2232, "roadview.js:563 function"},
{(const void*)f2241, "roadview.js:572 field4"}, {(const void*)w2241, "roadview.js:572 field4"},
{(const void*)f2417, "roadview.js:296 clearOf"}, {(const void*)w2417, "roadview.js:296 clearOf"},
{(const void*)f2535, "alpsland.js:81 full"},
{(const void*)w2547, "nevadaview.js:63 function"},
{(const void*)f2668, "nevadaland.js:156 stripFronts"},
{(const void*)w2781, "africaview.js:91 function"},
{(const void*)w2818, "stalls.js:31 function"},
{(const void*)w2829, "stalls.js:51 function"},
{(const void*)f2876, "asiaview.js:126 flush2"},
{(const void*)f2877, "asiaview.js:127 strip5"},
{(const void*)f2896, "asiaview.js:155 r"},
{(const void*)f2913, "asiaview.js:175 H6"},
{(const void*)w2994, "africaplaces.js:45 function"},
{(const void*)w3028, "africaplaces.js:113 function"},
{(const void*)w3077, "floridaview.js:317 function"},
{(const void*)f3106, "floridaplaces.js:70 H6"},
{(const void*)w3193, "mooncity.js:28 function"},
{(const void*)f3208, "mooncity.js:45 edge5"},
{(const void*)f3221, "mooncity.js:66 dog2"},
{(const void*)f3309, "mooncity.js:172 garden"},
{(const void*)f3330, "mooncity.js:186 y"},
{(const void*)f3362, "mooncity.js:231 edge4"},
{(const void*)f3372, "mooncity.js:234 add10"},
{(const void*)f3401, "moonsky.js:48 at15"},
{(const void*)w3454, "moonlockview.js:127 function"},
{(const void*)f3481, "dreamview.js:39 el2"},
{(const void*)f3500, "dreamview.js:97 at15"},
{(const void*)f3568, "japantokyo.js:44 planned"},
{(const void*)f3570, "japantokyo.js:47 put7"},
{(const void*)f3576, "japantokyo.js:56 skyline4"},
{(const void*)f3737, "japansights.js:60 shrines"}, {(const void*)w3737, "japansights.js:60 shrines"},
{(const void*)w3891, "bridges.js:16 function"},
{(const void*)f3897, "bridges.js:31 A3"},
{(const void*)w3963, "earth.js:82 function"},
{(const void*)w4189, "mend.js:18 function"},
{(const void*)f4210, "canyon.js:17 round8"},
{(const void*)f4223, "stakes.js:10 stake"},
{(const void*)f4237, "stop.js:41 H6"},
{(const void*)w4324, "form3.js:153 function"},
{(const void*)w4335, "form3.js:158 function"},
{(const void*)f4385, "form3.js:177 from3"},
{(const void*)f4464, "lineup.js:13 lamp8"},
{(const void*)w4558, "meet.js:99 function"},
{(const void*)f4616, "tokyo.js:41 O2"},
{(const void*)w4659, "wetland.js:27 function"},
{(const void*)w4666, "skin.js:11 function"},
{(const void*)w4675, "skin.js:15 function"},
{(const void*)w4711, "solid.js:8 tone"},
{(const void*)f4853, "solid.js:108 P15"},
{(const void*)w5087, "crash.js:141 bag"},
{(const void*)f5094, "carbook.js:17 sheet8"},
{(const void*)w5108, "order.js:13 function"},
{(const void*)w5185, "builder.js:88 function"},
{(const void*)w5263, "builder.js:59 function"},
{(const void*)w5269, "builder.js:69 ok"},
{(const void*)f5274, "builder.js:98 steps3"},
{(const void*)w5287, "story.js:524 standing2"},
{(const void*)w5371, "career.js:360 function"},
{(const void*)w5424, "career.js:520 function"},
{(const void*)w5431, "career.js:650 act2"},
{(const void*)f5493, "career.js:825 close"},
{(const void*)w5566, "career.js:936 function"},
{(const void*)f5642, "shoprudy.js:43 frame3"},
{(const void*)w5711, "shopunder.js:47 function"},
{(const void*)w5756, "shopollie.js:89 function"},
{(const void*)w5773, "shopollie.js:132 function"},
{(const void*)w5811, "shopdrive.js:37 function"},
{(const void*)w5863, "shophome.js:57 function"},
{(const void*)w5882, "shophome.js:64 function"},
{(const void*)w6009, "shopshed.js:226 function"},
{(const void*)w6033, "shopshed.js:254 function"},
{(const void*)w6157, "shopacts.js:62 function"},
{(const void*)w6164, "shopacts.js:76 function"},
{(const void*)w6358, "storyart.js:152 function"},
{(const void*)f6362, "storyart.js:153 DAWN"},
{(const void*)f6421, "main.js:494 front5"},
{(const void*)f6426, "main.js:509 go2"}, {(const void*)w6426, "main.js:509 go2"},
{(const void*)f6434, "main.js:527 callCareer"}, {(const void*)w6434, "main.js:527 callCareer"},
{(const void*)w6599, "draw.js:244 worry"},
{(const void*)w6607, "draw.js:248 function"},
{(const void*)w6644, "draw.js:309 setCar"},
{(const void*)w6799, "dials2.js:308 max"},
{(const void*)w6845, "dials2.js:406 back"},
{(const void*)w6866, "swaps.js:9 alias"},
{(const void*)f6890, "dials.js:51 Y"},
{(const void*)w6900, "dials.js:78 ring"},
{(const void*)w6910, "dials.js:86 function"},
{(const void*)w6954, "dials.js:148 screw"},
{(const void*)w6983, "dials.js:201 live"},
{(const void*)w6985, "dials.js:205 back"},
{(const void*)w6998, "dials.js:248 back"},
{(const void*)w6999, "dials.js:252 live"},
{(const void*)w7044, "dials.js:360 live"},
{(const void*)w7137, "dials.js:464 function"},
{(const void*)w7147, "dials.js:509 place"},
{(const void*)w7265, "clocks.js:223 function"},
{(const void*)w7323, "report.js:10 clear"},
{(const void*)w7336, "report.js:18 function"},
{(const void*)w7422, "motion.js:41 event"},
{(const void*)w7532, "leafwork.js:11 inside2"},
{(const void*)w7574, "form.js:45 save"},
{(const void*)w7603, "water.js:86 function"},
{(const void*)f7611, "germanyview.js:6 X"}, {(const void*)w7611, "germanyview.js:6 X"},
{(const void*)w7748, "slabs.js:4 flat"},
{(const void*)w7782, "pumproofs.js:39 function"},
{(const void*)w7786, "pumproofs.js:39 function"},
{(const void*)w7821, "germanystation.js:38 function"},
{(const void*)w8107, "germanyland.js:59 quay"},
{(const void*)w8154, "germanyregions.js:7 snowless"},
{(const void*)w8160, "germanyregions.js:7 autumn"},
{(const void*)w8197, "germanylittles.js:38 cyclists"},
{(const void*)w8200, "germanylittles.js:43 fruitstall"},
{(const void*)w8240, "germanylittles.js:109 roadworks"},
{(const void*)w8249, "europe.js:14 function"},
{(const void*)w8250, "europe.js:14 function"},
{(const void*)w8281, "road.js:257 slip"},
{(const void*)w8298, "loads.js:8 isLoaded"},
{(const void*)w8325, "loads.js:34 function"},
{(const void*)w8380, "paint.js:97 wear3"},
{(const void*)w8382, "paint.js:99 idOf"},
{(const void*)w8424, "carart.js:1320 panes2"},
{(const void*)w8478, "roadcars.js:10 function"},
{(const void*)w8503, "roadcars.js:176 pick2"},
{(const void*)w8512, "roadhorn.js:17 wait"},
{(const void*)w8529, "roadhorn.js:66 function"},
{(const void*)w8646, "roadsolid.js:45 room"},
{(const void*)w8838, "figure.js:15 hips"},
{(const void*)w8868, "figure.js:46 sittalk"},
{(const void*)w8939, "figure.js:117 dustoff"},
{(const void*)f9218, "roadstop.js:130 at15"},
{(const void*)w9287, "stationlocal.js:38 function"},
{(const void*)g9370, "stationplays.js:107 function"}, {(const void*)w9370, "stationplays.js:107 function"},
{(const void*)w9460, "stationlife.js:90 pet"},
{(const void*)w9531, "stationlife.js:176 pick"},
{(const void*)f9854, "roadage.js:103 on13"}, {(const void*)w9854, "roadage.js:103 on13"},
{(const void*)w9890, "roadage.js:159 function"},
{(const void*)w10127, "wild.js:131 tick"},
{(const void*)w10172, "weatherview.js:83 function"},
{(const void*)w10187, "weatherview.js:113 pieces"},
{(const void*)w10244, "shopthings.js:51 hub"},
{(const void*)w10285, "shopthings.js:117 plate3"},
{(const void*)w10320, "shopwrecks.js:4 extras"},
{(const void*)w10332, "shopwrecks.js:67 hump"},
{(const void*)w10513, "roadview.js:145 spiky"},
{(const void*)w10522, "roadview.js:151 function"},
{(const void*)w10527, "roadview.js:157 function"},
{(const void*)w10597, "alpssights.js:89 liftstation"},
{(const void*)w10648, "alpsvillage.js:67 coaster"},
{(const void*)w10659, "alpsvillage.js:80 squares2"},
{(const void*)w10796, "alpslittles.js:83 snowcat"},
{(const void*)w10884, "nevadaview.js:151 shown"},
{(const void*)w10890, "nevadaview.js:164 function"},
{(const void*)w11092, "nevadaregions.js:52 function"},
{(const void*)w11165, "nevadasights.js:49 function"},
{(const void*)w11310, "nevadalittles.js:53 yoga"},
{(const void*)w11324, "nevadalittles.js:74 balloons"},
{(const void*)w11348, "nevadalittles.js:103 boatramp"},
{(const void*)w11378, "nevadalittles.js:135 guardpost"},
{(const void*)w11617, "africalittles.js:43 each"},
{(const void*)w11691, "africaview.js:8 wheel5"},
{(const void*)w11873, "africamarket.js:47 function"},
{(const void*)w11875, "africamarket.js:56 kinds"},
{(const void*)w11910, "asiaview.js:33 turned"},
{(const void*)w11976, "asiaview.js:222 temple"},
{(const void*)w11991, "asiaview.js:264 sampans"},
{(const void*)w12014, "asiaview.js:304 tarp2"},
{(const void*)w12208, "africaplaces.js:27 atlas"},
{(const void*)w12276, "africaplaces.js:184 function"},
{(const void*)w12286, "africaplaces.js:200 faded"},
{(const void*)w12404, "asiabazaar.js:25 bread"},
{(const void*)w12411, "asiabazaar.js:30 function"},
{(const void*)w12533, "floridaview.js:31 slashpine"},
{(const void*)w12538, "floridaview.js:31 palmetto"},
{(const void*)w12603, "floridaview.js:200 ranch"},
{(const void*)f12610, "floridaview.js:211 R5"},
{(const void*)w12733, "floridaplaces.js:142 rows_"},
{(const void*)w12758, "floridaplaces.js:167 wallart"},
{(const void*)w12808, "floridaplaces.js:215 pirateship"},
{(const void*)w12924, "florida.js:11 beach3"},
{(const void*)w12966, "florida.js:89 function"},
{(const void*)w12999, "moonlock.js:30 lockState"},
{(const void*)w13023, "moonplace.js:46 levelled"},
{(const void*)w13084, "moontown.js:14 win2"},
{(const void*)f13097, "moontown.js:40 r"},
{(const void*)w13149, "moontown.js:97 bikes"},
{(const void*)w13169, "moontown.js:134 function"},
{(const void*)w13210, "mooncity.js:91 lampPost"},
{(const void*)w13215, "mooncity.js:123 look"},
{(const void*)w13217, "mooncity.js:127 paint"},
{(const void*)w13298, "moonlockview.js:122 lockHull"},
{(const void*)w13357, "moonstation.js:72 roof"},
{(const void*)w13444, "dream.js:6 S12"},
{(const void*)w13513, "japankit.js:91 matsu"},
{(const void*)w13516, "japankit.js:93 function"},
{(const void*)w13568, "japantokyo.js:35 nightly"},
{(const void*)w13608, "japantowns.js:12 function"},
{(const void*)w13663, "japanplaces.js:47 bamboogrove"},
{(const void*)w13722, "japanlittles.js:18 onFloor"},
{(const void*)w13921, "japan.js:91 function"},
{(const void*)w13930, "track.js:17 lead"},
{(const void*)w14203, "sites.js:47 nose"},
{(const void*)w14323, "sites.js:229 function"},
{(const void*)w14501, "moon.js:96 function"},
{(const void*)w14784, "loose.js:23 aside2"},
{(const void*)w14830, "skyline.js:8 asia"},
{(const void*)w14844, "scene.js:13 function"},
{(const void*)w14858, "scene.js:39 function"},
{(const void*)f14925, "scene.js:158 deep4"},
{(const void*)w14939, "scene.js:179 function"},
{(const void*)w15020, "scene.js:240 grown"},
{(const void*)w15062, "scene.js:282 function"},
{(const void*)w15098, "scene.js:330 things"},
{(const void*)f15120, "scene.js:354 size2"},
{(const void*)w15132, "scene.js:364 function"},
{(const void*)w15354, "traffic.js:176 back"},
{(const void*)w15451, "traffic.js:352 back"},
{(const void*)w15584, "traffic.js:589 function"},
{(const void*)w15767, "young.js:32 function"},
{(const void*)w15785, "young.js:186 dash"},
{(const void*)w15803, "young.js:399 front"},
{(const void*)w15921, "icons.js:4 function"},
{(const void*)w15962, "icons.js:318 rear"},
{(const void*)w15975, "icons.js:470 front"},
{(const void*)f16027, "cars3.js:161 p"},
{(const void*)w16048, "cars3.js:378 bonnet"},
{(const void*)f16188, "hoods.js:87 at15"},
{(const void*)w16227, "out.js:17 function"},
{(const void*)w16277, "fleet.js:17 specOf"},
{(const void*)w16286, "maker.js:10 empty"},
{(const void*)w16303, "mirror.js:3 born"},
{(const void*)w16382, "moonview.js:47 function"},
{(const void*)w16443, "sunmap.js:22 function"},
{(const void*)w16544, "view.js:18 function"},
{(const void*)w16566, "view.js:57 function"},
{(const void*)w16602, "view.js:95 function"},
{(const void*)f16636, "view.js:175 add10"},
{(const void*)f16647, "room.js:12 D10"},
{(const void*)w16661, "room.js:30 g"},
{(const void*)w16704, "young.js:47 door"},
{(const void*)w16754, "icons.js:54 door"},
{(const void*)w16840, "glass.js:18 function"},
{(const void*)w16868, "scene.js:15 ease9"},
{(const void*)w16941, "scene.js:287 busy"},
{(const void*)f17015, "scene.js:603 body3"},
{(const void*)w17031, "scene.js:624 at15"},
{(const void*)w17087, "crash.js:108 engine"},
{(const void*)w17095, "crash.js:122 function"},
{(const void*)f17278, "garage.js:75 n3"},
{(const void*)w17386, "crowd.js:269 chain"},
{(const void*)w17451, "surroundlife.js:50 function"},
{(const void*)w17605, "surroundlife.js:206 dry5"},
{(const void*)w17727, "surround.js:130 function"},
{(const void*)w17898, "station.js:107 C7"},
{(const void*)w17916, "station.js:140 hum"},
{(const void*)w18241, "venue.js:107 function"},
{(const void*)w18353, "tour.js:18 clamp27"},
{(const void*)w18429, "tour.js:183 draw"},
{(const void*)g18491, "tilt.js:12 set"}, {(const void*)w18491, "tilt.js:12 set"},
{(const void*)w18502, "jpg.js:33 take"},
{(const void*)w18581, "pad.js:32 function"},
{(const void*)w18589, "pad.js:43 function"},
{(const void*)w18708, "story.js:175 then"},
{(const void*)w18762, "story.js:271 log"},
{(const void*)w18912, "career.js:14 r2"},
{(const void*)f18994, "career.js:240 mid5"},
{(const void*)w19067, "career.js:407 function"},
{(const void*)w19302, "career.js:701 noRoof"},
{(const void*)w19335, "career.js:913 shortly"},
{(const void*)w19710, "shopollie.js:1 covered"},
{(const void*)w19718, "shopollie.js:1 lift"},
{(const void*)w19820, "shopollie.js:116 blockAt"},
{(const void*)w19848, "shopollie.js:177 function"},
{(const void*)w19851, "shopollie.js:178 function"},
{(const void*)w19872, "shopollie.js:183 function"},
{(const void*)w19994, "shophome.js:28 function"},
{(const void*)w20033, "shophome.js:91 function"},
{(const void*)w20062, "shophome.js:122 function"},
{(const void*)w20165, "shopshed.js:75 tyres"},
{(const void*)w20170, "shopshed.js:82 function"},
{(const void*)w20192, "shopshed.js:101 function"},
{(const void*)w20281, "shoplines.js:37 function"},
{(const void*)w20300, "shoplife.js:23 function"},
{(const void*)w20515, "shop.js:47 function"},
{(const void*)w20571, "shop.js:96 function"},
{(const void*)w20589, "shop.js:113 function"},
{(const void*)w20648, "shopdeal.js:19 floor8"},
{(const void*)w20670, "shopdeal.js:54 function"},
{(const void*)w20671, "shopdeal.js:55 function"},
{(const void*)w20733, "shopfilm.js:29 step"},
{(const void*)w20778, "firstplaces.js:29 cam"},
{(const void*)f20804, "firstplaces.js:91 lit7"},
{(const void*)w20848, "firstplaces.js:158 function"},
{(const void*)f20946, "firstevening.js:175 land2"},
{(const void*)f20970, "firstevening.js:189 M7"},
{(const void*)w21073, "lastweek.js:77 function"},
{(const void*)w21125, "weekcard.js:78 live"},
{(const void*)w21190, "weekcard.js:126 back"},
{(const void*)w21225, "weekcard.js:147 function"},
{(const void*)w21239, "weekcard.js:157 live"},
{(const void*)w21250, "weekcard.js:170 live"},
{(const void*)w21306, "weekcard.js:206 bake"},
{(const void*)w21430, "storyart.js:101 chalkout"},
{(const void*)w21573, "storyart.js:180 sitdown"},
{(const void*)w21639, "storyart.js:202 live"},
{(const void*)w21653, "storyart.js:207 live"},
{(const void*)w21758, "storyview.js:39 hang"},
{(const void*)w21759, "storyview.js:40 heard"},
{(const void*)w21781, "careerview.js:11 num4"},
{(const void*)w21790, "careerview.js:63 sum4"},
{(const void*)w21943, "careerview.js:243 function"},
{(const void*)w22276, "main.js:403 function"},
{(const void*)w22416, "main.js:529 controls"},
{(const void*)w22461, "main.js:551 onway"},
{(const void*)w22482, "main.js:552 function"},
{(const void*)w22486, "main.js:553 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
