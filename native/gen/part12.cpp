#include "game.hpp"
// function 9584
Value w48(const Call& c) { (void)c;   const Value i_9042 = c.fn->held_()[0];  Value e_9043 = c[0]; 
return Value((({ Value t628 = get(i_9042, NM(7), SITE(295)); less(t628, add(e_9043, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_9042, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_9042, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_9043) - 260.0)), 1); })));
}
// bump 11415
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9362 = c[0]; Value y02_9363 = c[1]; Value y12_9364 = c[2]; Value kind3_9365 = c[3]; Value w_9366 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9366) - 3.0)); Value w0_9367 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9368 = t1020; 
Value d_9369 = ({ const Value t1021[] = {y02_9363, w0_9367, y12_9364, w_9366, Value(Jmin(4.0, ((num(y12_9364) - num(y02_9363)) / 3.0))), Value(0.0), b_9368}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9365)); Value lo_9370 = element(t1022, 0.0); Value hi_9371 = element(t1022, 1.0);
if (!equal(kind3_9365, TX(120))) {
(void)({ const Value t1023 = P15_9362; ({ const Value t1024[] = {d_9369, lo_9370}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9362; ({ const Value t1026[] = {d_9369, y02_9363, add(y12_9364, b_9368), (equal(kind3_9365, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9371, Value(0.9)}), listed({Value(0.8), hi_9371, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9371, Value(0.0)}), listed({Value(1.0), hi_9371, Value((equal(kind3_9365, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9365, TX(120))) {
(void)({ const Value t1027 = P15_9362; ({ const Value t1028[] = {d_9369, Value((-num(w_9366))), w_9366, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9362; ({ const Value t1030[] = {d_9369, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// hays 14903
Value f140(Value P15_9576) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9577 = element(t1834, 0.0); Value xs_9578 = element(t1834, 1.0);
for (Walk t1835(xs_9578); t1835.next();) { Value x_9579 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9580 = t1836.now();
{
double r4_9581 = (less(y_9577, Value(200.0), 1) ? 46.0 : 58.0); double X_9582 = (num(s2_9580) * num(x_9579)); Value e_9583 = ({ const Value t1837[] = {Value(X_9582), Value((less(y_9577, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9581), Value((less(y_9577, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9584 = (less(y_9577, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9576; ({ const Value t1839[] = {e_9583, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9585 = 1.0;
for (; (i_9585 < 8.0); (i_9585 = (i_9585 + 1.0))) {
(void)({ const Value t1841 = P15_9576; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9582 + (1.4 * std::sin((i_9585 * 2.0))))), Value((Y_9584 + (1.2 * std::cos((i_9585 * 3.0))))), Value(((r4_9581 * i_9585) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9585) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9586 = 0.0;
for (; (i_9586 < 34.0); (i_9586 = (i_9586 + 1.0))) {
{
Value a2_9587 = add(Value((i_9586 * 2.4)), y_9577); double q2_9588 = ((r4_9581 * std::sqrt(((i_9586 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9576; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9582 + (q2_9588 * std::cos(num(a2_9587)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9584 + (q2_9588 * std::sin(num(a2_9587)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9587) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9587) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9586, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9576; ({ const Value t1852[] = {e_9583, Value((Y_9584 - r4_9581)), Value((Y_9584 + r4_9581)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9576; ({ const Value t1854[] = {e_9583, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9576; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// function 19893
Value w205(const Call& c) { (void)c;   const Value z_10134 = c.fn->held_()[0];  Value q2_10139 = c[0]; 
return Value((num(q2_10139) * num(z_10134)));
}
// go4 23458
Value w243(const Call& c) { (void)c;   Box* open11_10385 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10378 = c.fn->held_()[1];  Value x_10436 = c[0]; Value y_10437 = c[1]; 
if (truthy(open11_10385->v)) {
(void)({ const Value t3391 = p_10378; ({ const Value t3392[] = {x_10436, y_10437}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10378; ({ const Value t3394[] = {x_10436, y_10437}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10385->v = Value(true));
}
}
return undefined;
}
// put7 24068
Value f304(Value q2_10852, Value f3_10853, Value w_10854, Value al_10855, Value base11_10805, Value ctx_10777, Value P15_10794, Value grey2_10816, Value edge8_10810, Value ink2_10796, double u_10803) { Globals& G = *now_; 
if (!truthy(q2_10852)) {
return undefined;
}
if (truthy(f3_10853)) {
{
(void)({ const Value t4324 = base11_10805; set(ctx_10777, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10853; set(ctx_10777, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10777; ({ const Value t4327[] = {q2_10852}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10854)) {
{
(void)f303(w_10854, al_10855, u_10803, ctx_10777, base11_10805);
(void)({ const Value t4328 = (truthy(P15_10794) ? (((equal(q2_10852, G.hat_696) || equal(q2_10852, G.visor_697)) || equal(q2_10852, G.peak_698)) ? grey2_10816 : edge8_10810) : ink2_10796); set(ctx_10777, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10777; ({ const Value t4330[] = {q2_10852}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// glow4 24088
Value f307(Value l_10860, Value low9_10861, Value ctx_10777, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { Globals& G = *now_; 
Value g_10862 = ({ const Value t4341 = ctx_10777; ({ const Value t4342[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10863 = (truthy(element(l_10860, 5.0)) ? 0.62 : (less(lum2_10798, Value(0.7), 1) ? 0.85 : (less(lum2_10798, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10864 = ({ const Value t4343[] = {element(l_10860, 3.0), element(l_10860, 4.0), Value(n3_10863)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10865 = ({ const Value t4344[] = {fill_10797, element(l_10860, 4.0), Value(n3_10863)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10866 = (equal(element(l_10860, 3.0), fill_10797) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10784, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10784, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10809)); (t4346 / (num(topL_10808) - num(footL_10809))); })));
for (Walk t4347(low9_10861); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10867 = element(t4348, 0.0); Value a3_10868 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10862; ({ const Value t4350[] = {t_10867, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10867, Value(Y_10866), 0) ? up6_10864 : down5_10865); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10868, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10862;
}
// function 37956
Value w415(const Call& c) { (void)c; Value self = c.self;  const Value only2_11373 = c.fn->held_()[0]; const Value was_11505 = c.fn->held_()[1]; const Value own__11506 = c.fn->held_()[2];   
return ({ const Value t6064 = (truthy(({ const Value t6063 = only2_11373; !truthy(t6063) ? t6063 : Value(!equal(self, only2_11373)); })) ? was_11505 : own__11506); ({ const Value t6065[] = {self, argumentsOf(c)}; invoke(t6064, NM(469), SITE(3657), t6065, uint32_t(2)); }); });
}
// mast 40798
Value f523(Value K2_12425, Value P15_12426, Value a2_12427, double H7_12428, double on14_12429) { 
(void)({ const Value t7777 = P15_12426; ({ const Value t7778[] = {listed({listed({Value((num(a2_12427) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12427) - 1.6)), Value(H7_12428)})}), listed({listed({add(a2_12427, Value(2.6)), Value((-1.0))}), listed({add(a2_12427, Value(1.6)), Value(H7_12428)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12426, NM(302), SITE(4725))))))}; invoke(t7777, NM(497), SITE(4726), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = P15_12426; ({ const Value t7780[] = {listed({listed({listed({Value((num(a2_12427) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12427) - 1.6)), Value(H7_12428)})}), listed({listed({add(a2_12427, Value(2.6)), Value((-1.0))}), listed({add(a2_12427, Value(1.6)), Value(H7_12428)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12426, NM(302), SITE(4727))))))}; invoke(t7779, NM(210), SITE(4728), t7780, uint32_t(3)); }); });
(void)({ const Value t7781 = P15_12426; ({ const Value t7782[] = {Value((num(a2_12427) - 5.0)), Value(H7_12428), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t7781, NM(488), SITE(4729), t7782, uint32_t(5)); }); });
if ((on14_12429 > 0.02)) {
{
(void)({ const Value t7783 = P15_12426; ({ const Value t7784[] = {Value((num(a2_12427) - 4.6)), Value((H7_12428 + 0.4)), Value(9.2), Value(4.2), ({ const Value t7785 = K2_12425; ({ const Value t7786[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12429))}; invoke(t7785, NM(479), SITE(4730), t7786, uint32_t(2)); }); }), Value(false)}; invoke(t7783, NM(488), SITE(4731), t7784, uint32_t(6)); }); });
Value c2_12430 = get(K2_12425, NM(186), SITE(4732)); double r4_12431 = (26.0 * num(get(P15_12426, NM(302), SITE(4733)))); Value x_12432 = ({ const Value t7787 = P15_12426; ({ const Value t7788[] = {a2_12427}; invoke(t7787, NM(481), SITE(4734), t7788, uint32_t(1)); }); }); Value y_12433 = ({ const Value t7789 = P15_12426; ({ const Value t7790[] = {Value((H7_12428 + 2.5))}; invoke(t7789, NM(485), SITE(4735), t7790, uint32_t(1)); }); }); Value g_12434 = ({ const Value t7791 = c2_12430; ({ const Value t7792[] = {x_12432, y_12433, Value(0.0), x_12432, y_12433, Value(r4_12431)}; invoke(t7791, NM(44), SITE(4736), t7792, uint32_t(6)); }); });
(void)({ const Value t7793 = g_12434; ({ const Value t7794[] = {Value(0.0), ({ const Value t7795 = K2_12425; ({ const Value t7796[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12429))}; invoke(t7795, NM(479), SITE(4737), t7796, uint32_t(2)); }); })}; invoke(t7793, NM(45), SITE(4738), t7794, uint32_t(2)); }); });
(void)({ const Value t7797 = g_12434; ({ const Value t7798[] = {Value(0.25), ({ const Value t7799 = K2_12425; ({ const Value t7800[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12429))}; invoke(t7799, NM(479), SITE(4739), t7800, uint32_t(2)); }); })}; invoke(t7797, NM(45), SITE(4740), t7798, uint32_t(2)); }); });
(void)({ const Value t7801 = g_12434; ({ const Value t7802[] = {Value(0.6), ({ const Value t7803 = K2_12425; ({ const Value t7804[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12429))}; invoke(t7803, NM(479), SITE(4741), t7804, uint32_t(2)); }); })}; invoke(t7801, NM(45), SITE(4742), t7802, uint32_t(2)); }); });
(void)({ const Value t7805 = g_12434; ({ const Value t7806[] = {Value(1.0), ({ const Value t7807 = K2_12425; ({ const Value t7808[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t7807, NM(479), SITE(4743), t7808, uint32_t(2)); }); })}; invoke(t7805, NM(45), SITE(4744), t7806, uint32_t(2)); }); });
(void)({ const Value t7809 = g_12434; set(c2_12430, NM(27), t7809, SITE(4745)); t7809; });
(void)({ const Value t7810 = c2_12430; ({ const Value t7811[] = {Value((num(x_12432) - r4_12431)), Value((num(y_12433) - r4_12431)), Value((2.0 * r4_12431)), Value((2.0 * r4_12431))}; invoke(t7810, NM(46), SITE(4746), t7811, uint32_t(4)); }); });
}
}
return undefined;
}
// raceBends 47490
Value w604(const Call& c) { Globals& G = *now_; (void)c;     Value d_13092 = c[0]; const Value t9393 = c[1]; needObject(t9393); Value L5_13093 = get(t9393, NM(207), SITE(5744)); Value turn8_13094 = get(t9393, NM(610), SITE(5745)); Value R6_13095 = get(t9393, NM(329), SITE(5746)); Value items_13096 = get(t9393, NM(637), SITE(5747)); 
Value F6_13097 = ({ Value t9395 = G.FEEL_1402; element(t9395, ({ const Value t9394[] = {R6_13095}; call(G.feelOf_1404, undefined, t9394, uint32_t(1)); })); }); Value arcs_13098 = Value(array()); Value calm2_13099 = ({ const Value t9398 = ({ const Value t9396 = items_13096; ({ const Value t9397[] = {Value(function(w605, "", 1, {}, 2))}; invoke(t9396, NM(70), SITE(5748), t9397, uint32_t(1)); }); }); ({ const Value t9399[] = {Value(function(w606, "", 1, {}, 2))}; invoke(t9398, NM(16), SITE(5749), t9399, uint32_t(1)); }); }); double stop2_13100 = (num(L5_13093) - 760.0);
Box* x_13101 = box(({ const Value t9400 = d_13092; ({ const Value t9401[] = {Value(140.0), Value(420.0)}; invoke(t9400, NM(638), SITE(5750), t9401, uint32_t(2)); }); })); Box* psi_13102 = box(Value(0.0)); Box* side8_13103 = box(({ const Value t9402 = d_13092; invoke(t9402, NM(626), SITE(5751), nullptr, uint32_t(0)); })); Box* over25_13104 = box(Value(false));


Value PLAY3_13110 = made(SHAPE(87), {Value(function(w614, "sweep", 0, {F6_13097, d_13092, Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(stop2_13100), Value(reinterpret_cast<uint64_t>(over25_13104), 0), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w615, "hard", 0, {F6_13097, d_13092, Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(stop2_13100), Value(reinterpret_cast<uint64_t>(over25_13104), 0), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w616, "ess", 0, {d_13092, Value(reinterpret_cast<uint64_t>(over25_13104), 0), F6_13097, Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(stop2_13100), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w617, "pair", 0, {F6_13097, Value(reinterpret_cast<uint64_t>(over25_13104), 0), d_13092, Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(stop2_13100), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0))});
{ double n3_13142 = 0.0;
for (; ((n3_13142 < 400.0) && !truthy(over25_13104->v)); (n3_13142 = (n3_13142 + 1.0))) {
(void)({ const Value t9404 = PLAY3_13110; const Value t9405 = element(t9404, ({ Value t9410 = (equal(F6_13097, get(G.FEEL_1402, NM(643), SITE(5754))) ? listed({TX(588), TX(589), TX(590), TX(588)}) : listed({TX(588), TX(590), TX(589), (truthy(({ const Value t9408 = d_13092; ({ const Value t9409[] = {Value(0.4)}; invoke(t9408, NM(642), SITE(5753), t9409, uint32_t(1)); }); })) ? TX(591) : (truthy(({ const Value t9406 = d_13092; ({ const Value t9407[] = {Value(0.5)}; invoke(t9406, NM(642), SITE(5752), t9407, uint32_t(1)); }); })) ? TX(590) : TX(588)))})); element(t9410, Jmod(n3_13142, 4.0)); })); call(t9405, t9404, nullptr, uint32_t(0)); });
} }
double from4_13111 = ({ Value t9416 = (truthy(lengthOf(arcs_13098, SITE(5759))) ? add(({ Value t9415 = get(({ const Value t9411 = arcs_13098; ({ const Value t9412[] = {Value((-1.0))}; invoke(t9411, NM(81), SITE(5755), t9412, uint32_t(1)); }); }), NM(7), SITE(5756)); add(t9415, get(({ const Value t9413 = arcs_13098; ({ const Value t9414[] = {Value((-1.0))}; invoke(t9413, NM(81), SITE(5757), t9414, uint32_t(1)); }); }), NM(85), SITE(5758))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9416), (num(L5_13093) - 1100.0)); }); double len3_13112 = ((num(L5_13093) - from4_13111) - 100.0); double ramp_13113 = Jmin(200.0, (len3_13112 / 4.0)); double last4_13114 = ((num(turn8_13094) - num(psi_13102->v)) / (len3_13112 - ramp_13113));
(void)({ const Value t9417 = arcs_13098; ({ const Value t9418[] = {made(SHAPE(88), {Value(from4_13111), Value(len3_13112), Value(ramp_13113), Value(last4_13114), psi_13102->v, Value(std::fabs((1.0 / ({ const double t9419 = last4_13114; truthy(t9419) ? t9419 : 1e-9; }))))})}; invoke(t9417, NM(2), SITE(5760), t9418, uint32_t(1)); }); });
return arcs_13098;
}
// function 47603
Value w700(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13592 = c.fn->held_()[1]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13593 = element(JOURNEYS_13156->v, f697(j_13592, JOURNEYS_13156, seed2_13152)); Value raw_13594 = ({ const Value t10309 = list6_13593; ({ const Value t10310[] = {Value(function(w701, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13152), 0), j_13592}, 2))}; invoke(t10309, NM(16), SITE(6334), t10310, uint32_t(1)); }); }); Value sum5_13595 = ({ const Value t10311 = raw_13594; ({ const Value t10312[] = {Value(function(w702, "", 2, {}, 2))}; invoke(t10311, NM(132), SITE(6335), t10312, uint32_t(1)); }); }); Value out10_13596 = Value(array());
Box* s2_13597 = box(Value((num(j_13592) * G.J2_1413)));
(void)({ const Value t10313 = list6_13593; ({ const Value t10314[] = {Value(function(w703, "", 2, {raw_13594, sum5_13595, out10_13596, Value(reinterpret_cast<uint64_t>(s2_13597), 0), j_13592}, 2))}; invoke(t10313, NM(21), SITE(6336), t10314, uint32_t(1)); }); });
(void)({ Value t10318 = element(out10_13596, (num(lengthOf(out10_13596, SITE(6339))) - 1.0)); ({ const double t10317 = ({ double t10316 = ({ Value t10315 = add(j_13592, Value(1.0)); (num(t10315) * G.J2_1413); }); (t10316 - num(get(element(out10_13596, (num(lengthOf(out10_13596, SITE(6337))) - 1.0)), NM(461), SITE(6338)))); }); set(t10318, NM(207), Value(t10317), SITE(6340)); t10317; }); });
return out10_13596;
}
// near14 47614
Value f705(Value id_13607, Box* N8_13170, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
double j_13608 = std::floor((num(id_13607) / num(N8_13170->v))); double i_13609 = (num(id_13607) - (j_13608 * num(N8_13170->v))); Value l_13610 = f699(Value(j_13608), journeys9_13162, JOURNEYS_13156, seed2_13152);
return (((i_13609 < 0.0) || less(Value(i_13609), lengthOf(l_13610, SITE(6342)), 3)) ? null : element(l_13610, i_13609));
}
// function 47626
Value w713(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13629 = c[0]; 
return f693(q2_13629, TX(620), REG_13155);
}
// function 47634
Value w718(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13640 = c[0]; 
return f693(c2_13640, TX(594), REG_13155);
}
// seek 48039
Value f737(Value l_13674, double x_13675) { 
double a2_13676 = 0.0;
while ((({ double t10424 = (a2_13676 + 1.0); less(Value(t10424), lengthOf(l_13674, SITE(6415)), 0); }) && less(get(element(l_13674, (a2_13676 + 1.0)), NM(7), SITE(6416)), Value(x_13675), 2))) {
(a2_13676 = (a2_13676 + 1.0));
}
return element(l_13674, a2_13676);
}
// put7 48105
Value f746(Value s2_13721, Value p_13722, Value q2_13723, Value r4_13718) { Globals& G = *now_; 
Value A3_13724 = element(G.SHAPES_292, p_13722); Value B14_13725 = element(G.SHAPES_292, q2_13723);
if (({ Value t10499 = get(A3_13724, NM(126), SITE(6507)); !equal(t10499, get(B14_13725, NM(126), SITE(6508))); })) {
(void)({ const Value t10500 = r4_13718; ({ const Value t10501[] = {made(SHAPE(112), {Value((num(s2_13721) - num(({ const Value t10502[] = {p_13722, q2_13723}; call(G.taper_310, undefined, t10502, uint32_t(2)); })))), Value(1.0), get(A3_13724, NM(126), SITE(6509)), get(B14_13725, NM(126), SITE(6510))})}; invoke(t10500, NM(2), SITE(6511), t10501, uint32_t(1)); }); });
}
if (({ Value t10503 = get(A3_13724, NM(302), SITE(6512)); !equal(t10503, get(B14_13725, NM(302), SITE(6513))); })) {
(void)({ const Value t10504 = r4_13718; ({ const Value t10505[] = {made(SHAPE(112), {add(s2_13721, ({ const Value t10506[] = {p_13722, q2_13723}; call(G.taper_310, undefined, t10506, uint32_t(2)); })), Value((-1.0)), get(B14_13725, NM(302), SITE(6514)), get(A3_13724, NM(302), SITE(6515))})}; invoke(t10504, NM(2), SITE(6516), t10505, uint32_t(1)); }); });
}
return undefined;
}
// function 48144
Value w755(const Call& c) { (void)c;     Value R6_13751 = c[0]; 
return ({ const Value t10544 = get(R6_13751, NM(741), SITE(6538)); truthy(t10544) ? t10544 : Value(0.0); });
}
// hull4 50171
Value f862(Value p_14448) { 
(void)({ const Value t11449 = p_14448; ({ const Value t11450[] = {Value(function(w863, "", 2, {}, 2))}; invoke(t11449, NM(78), SITE(7239), t11450, uint32_t(1)); }); });

return ({ Arr* t11451 = array(2); spread(t11451, f865(p_14448)); spread(t11451, f865(({ const Value t11453 = ({ Arr* t11452 = array(1); spread(t11452, p_14448); Value{t11452}; }); invoke(t11453, NM(59), SITE(7240), nullptr, uint32_t(0)); }))); Value{t11451}; });
}
// function 51131
Value w900(const Call& c) { (void)c;     Value x2_14831 = c[0]; 
return x2_14831;
}
// drive2 52319
Value f919(Value q2_14982, Value U2_14983, Value ds_14984, Value v_14985, Value len3_14986, Value soft9_14987, Value tightest_14988) { Globals& G = *now_; if (missing(soft9_14987)) soft9_14987 = Value(2.5); if (missing(tightest_14988)) tightest_14988 = ({ const Value t12752[] = {len3_14986}; call(G.tight_1761, undefined, t12752, uint32_t(1)); }); 
double e_14989 = (G.BACK_1760 * num(len3_14986)); double ru_14990 = ({ Value t12754 = get(q2_14982, NM(125), SITE(8287)); (num(t12754) - (e_14989 * num(({ const Value t12753[] = {get(q2_14982, NM(857), SITE(8288))}; call(G.sin2_1736, undefined, t12753, uint32_t(1)); })))); }); double rs_14991 = ({ Value t12756 = get(q2_14982, NM(103), SITE(8289)); (num(t12756) - (e_14989 * num(({ const Value t12755[] = {get(q2_14982, NM(857), SITE(8290))}; call(G.cos2_1737, undefined, t12755, uint32_t(1)); })))); }); Value R6_14992 = (less(v_14985, Value(3.3), 0) ? tightest_14988 : ({ const Value t12757[] = {tightest_14988, Value(((num(v_14985) * num(v_14985)) / num(soft9_14987)))}; call(G.max2_1739, undefined, t12757, uint32_t(2)); })); double E2_14993 = (num(U2_14983) - ru_14990);
Value turn8_14994 = undefined;
if (less(ds_14984, Value(0.0), 1)) {
{
Value ahead3_14996 = ({ const Value t12758[] = {Value(({ double t12761 = (0.8 * num(len3_14986)); (t12761 * num(({ const Value t12759[] = {Value(1.0), Value((num(tightest_14988) / num(({ const Value t12760[] = {len3_14986}; call(G.tight_1761, undefined, t12760, uint32_t(1)); }))))}; call(G.min2_1738, undefined, t12759, uint32_t(2)); }))); })), Value((less(v_14985, Value(4.0), 1) ? (num(v_14985) * 1.1) : 0.0))}; call(G.max2_1739, undefined, t12758, uint32_t(2)); }); double a2_14997 = ({ double t12767 = std::atan2(E2_14993, num(({ const Value t12762[] = {({ const Value t12763[] = {Value(0.2), Value(({ double t12766 = (num(ahead3_14996) * num(ahead3_14996)); (t12766 - Jpow(num(({ const Value t12764[] = {({ const Value t12765[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12765, uint32_t(1)); }), Value((0.9 * num(ahead3_14996)))}; call(G.min2_1738, undefined, t12764, uint32_t(2)); })), 2.0)); }))}; call(G.max2_1739, undefined, t12763, uint32_t(2)); })}; call(G.sqrt2_1741, undefined, t12762, uint32_t(1)); }))); (t12767 - num(get(q2_14982, NM(857), SITE(8291)))); });
(void)(turn8_14994 = ({ const Value t12768[] = {Value(((-num(ds_14984)) / num(R6_14992))), ({ const Value t12769[] = {Value((num(ds_14984) / num(R6_14992))), Value((({ double t12773 = (2.0 * num(({ const Value t12770[] = {Value(a2_14997)}; call(G.sin2_1736, undefined, t12770, uint32_t(1)); }))); (t12773 / num(({ const Value t12771[] = {ahead3_14996, ({ const Value t12772[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12772, uint32_t(1)); })}; call(G.max2_1739, undefined, t12771, uint32_t(2)); }))); }) * num(ds_14984)))}; call(G.min2_1738, undefined, t12769, uint32_t(2)); })}; call(G.max2_1739, undefined, t12768, uint32_t(2)); }));
}
} else {
{
Value most2_14998 = (less(({ const Value t12779[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12779, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t12774[] = {Value(0.6), ({ const Value t12775[] = {({ const Value t12776[] = {Value(0.5), Value((1.0 - ({ Value t12778 = ({ const Value t12777[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12777, uint32_t(1)); }); (num(t12778) / (num(R6_14992) * 1.3)); })))}; call(G.max2_1739, undefined, t12776, uint32_t(2)); })}; call(G.acos_1740, undefined, t12775, uint32_t(1)); })}; call(G.min2_1738, undefined, t12774, uint32_t(2)); })); double want_14999 = ((-num(({ const Value t12780[] = {Value(E2_14993)}; call(G.sign_1742, undefined, t12780, uint32_t(1)); }))) * num(most2_14998));
(void)(turn8_14994 = ({ const Value t12781[] = {Value((num(ds_14984) / num(R6_14992))), ({ const Value t12782[] = {Value(((-num(ds_14984)) / num(R6_14992))), Value((want_14999 - num(get(q2_14982, NM(857), SITE(8292)))))}; call(G.min2_1738, undefined, t12782, uint32_t(2)); })}; call(G.max2_1739, undefined, t12781, uint32_t(2)); }));
}
}
(void)({ const Value t12783 = q2_14982; const Value t12785 = get(t12783, NM(857), SITE(8293)); const Value t12786 = add(t12785, turn8_14994); set(t12783, NM(857), t12786, SITE(8294)); t12786; });
bool done2_14995 = (less(({ const Value t12787[] = {Value(E2_14993)}; call(G.abs_1735, undefined, t12787, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t12788[] = {get(q2_14982, NM(857), SITE(8295))}; call(G.abs_1735, undefined, t12788, uint32_t(1)); }), Value(0.02), 0));
if (done2_14995) {
(void)({ const double t12789 = 0.0; set(q2_14982, NM(857), Value(t12789), SITE(8296)); t12789; });
}
(void)({ const double t12792 = (rs_14991 + ({ Value t12791 = add(ds_14984, Value(e_14989)); (num(t12791) * num(({ const Value t12790[] = {get(q2_14982, NM(857), SITE(8297))}; call(G.cos2_1737, undefined, t12790, uint32_t(1)); }))); })); set(q2_14982, NM(103), Value(t12792), SITE(8298)); t12792; });
(void)({ const Value t12795 = (done2_14995 ? U2_14983 : Value((ru_14990 + ({ Value t12794 = add(ds_14984, Value(e_14989)); (num(t12794) * num(({ const Value t12793[] = {get(q2_14982, NM(857), SITE(8299))}; call(G.sin2_1736, undefined, t12793, uint32_t(1)); }))); })))); set(q2_14982, NM(125), t12795, SITE(8300)); t12795; });
return q2_14982;
}
// outline2 56863
Value f958(Value p_15405, double n3_15406) { if (missing(n3_15406)) n3_15406 = 22.0; 
Value out10_15407 = Value(array());
{ double i_15408 = 0.0;
for (; (i_15408 < n3_15406); (i_15408 = (i_15408 + 1.0))) {
{
double a2_15409 = ((i_15408 / n3_15406) * 6.283185); double c2_15410 = (std::cos(a2_15409) * num(get(p_15405, NM(4), SITE(8825)))); double s2_15411 = (std::sin(a2_15409) * num(get(p_15405, NM(85), SITE(8826))));
double lo_15412 = 0.0; double hi_15413 = 0.125;
{ double u_15414 = 1.0;
for (; (u_15414 > 0.0); (void)(u_15414 = (u_15414 - 0.125))) {
if (({ double t13560 = (c2_15410 * u_15414); double t13561 = (s2_15411 * u_15414); f956(p_15405, t13560, t13561, get(p_15405, NM(365), SITE(8827))); })) {
{
(void)(lo_15412 = u_15414);
(void)(hi_15413 = Jmin(1.0, (u_15414 + 0.125)));
break;
}
}
} }
{ double k_15415 = 0.0;
for (; (k_15415 < 3.0); (k_15415 = (k_15415 + 1.0))) {
{
double u_15416 = (({ double t13563 = lo_15412; (t13563 + hi_15413); }) / 2.0);
if (f956(p_15405, (c2_15410 * u_15416), (s2_15411 * u_15416), get(p_15405, NM(365), SITE(8828)))) {
(void)(lo_15412 = u_15416);
} else {
(void)(hi_15413 = u_15416);
}
}
} }
(void)({ const Value t13564 = out10_15407; ({ const Value t13565[] = {listed({Value((c2_15410 * lo_15412)), Value((s2_15411 * lo_15412))})}; invoke(t13564, NM(2), SITE(8829), t13565, uint32_t(1)); }); });
}
} }
return out10_15407;
}
// case 58287
Value w1016(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ double t14374 = (num(x_15593) - 0.2); double t14375 = (num(y_15594) - 0.42); f991(Value(t14374), Value(t14375), 0.42, 0.34, ({ const Value t14372[] = {({ const Value t14373 = get(o_15591, NM(792), SITE(9374)); truthy(t14373) ? t14373 : TX(825); })}; call(tint4_15585, undefined, t14372, uint32_t(1)); }), undefined, area6_15588); });
(void)f992(listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.08))}), listed({x_15593, y_15594}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.08))})}), 0.02, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// jack 58421
Value w1051(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14512 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.3)), Value(0.1)})}); f992(t14512, 0.03, ({ const Value t14511[] = {TX(863)}; call(tint4_15585, undefined, t14511, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// R6 58835
Value w1090(const Call& c) { (void)c;   const Value px0_15725 = c.fn->held_()[0]; const Value py0_15726 = c.fn->held_()[1]; const Value ct_15727 = c.fn->held_()[2]; const Value st6_15728 = c.fn->held_()[3]; const double drop4_15721 = num(c.fn->held_()[4]); const double bob_15719 = num(c.fn->held_()[5]);  Value X_15768 = c[0]; Value Y_15769 = c[1]; 
double u_15770 = (num(X_15768) - num(px0_15725)); double v_15771 = (num(Y_15769) - num(py0_15726));
return listed({Value(({ Value t15083 = add(px0_15725, Value((u_15770 * num(ct_15727)))); (num(t15083) - (v_15771 * num(st6_15728))); })), Value(((num(({ Value t15084 = add(py0_15726, Value((u_15770 * num(st6_15728)))); add(t15084, Value((v_15771 * num(ct_15727)))); })) - drop4_15721) + bob_15719))});
}
// horn3 58984
Value f1097(bool far8_15829, Value q2_15680, bool young2_15685, Value o_15679, bool near14_15690, double m3_15683, Box* c2_15674, bool close3_15691, Value face7_15748, Value id_15686) { Globals& G = *now_; 
if ((!truthy(get(q2_15680, NM(1028), SITE(9698))) || (young2_15685 && !equal(get(q2_15680, NM(1028), SITE(9699)), TX(910))))) {
return undefined;
}
Value col_15830 = ({ const Value t15251 = get(o_15679, NM(1028), SITE(9700)); truthy(t15251) ? t15251 : TX(932); }); Value H7_15831 = ({ const Value t15252[] = {col_15830, TX(930), Value(((truthy(get(q2_15680, NM(1003), SITE(9705))) ? 0.5 : (truthy(get(o_15679, NM(1028), SITE(9704))) ? 0.0 : (equal(get(q2_15680, NM(1028), SITE(9703)), TX(933)) ? 0.62 : (truthy(({ const Value t15253 = get(q2_15680, NM(786), SITE(9701)); !truthy(t15253) ? t15253 : get(q2_15680, NM(1029), SITE(9702)); })) ? 0.5 : 0.0)))) + (far8_15829 ? 0.3 : 0.0)))}; call(G.blend3_1968, undefined, t15252, uint32_t(3)); }); Value rings4_15833 = Value(array()); double e_15834 = (far8_15829 ? 0.035 : 0.0);
Value F6_15835 = face7_15748; double sg_15836 = (far8_15829 ? (-1.0) : 1.0);
(void)({ const Value t15254 = c2_15674->v; invoke(t15254, NM(119), SITE(9706), nullptr, uint32_t(0)); });
if (equal(get(q2_15680, NM(1028), SITE(9707)), TX(934))) {
{
if (less(({ const Value t15255[] = {id_15686, Value(47.0)}; call(G.hash_268, undefined, t15255, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15851 = (0.7 + (0.6 * num(({ const Value t15256[] = {id_15686, Value(48.0)}; call(G.hash_268, undefined, t15256, uint32_t(2)); }))));
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.1)}), listed({Value((sg_15836 * 0.06)), Value((0.1 + (0.14 * l_15851)))}), listed({Value((sg_15836 * 0.15)), Value((0.1 + (0.2 * l_15851)))})}), 0.034, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.035 + e_15834)), Value(0.095)}), listed({Value((0.02 + e_15834)), Value((0.1 + (0.17 * l_15851)))}), listed({Value((((-0.13) * l_15851) + e_15834)), Value((0.1 + (0.2 * l_15851)))})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
}
if (equal(get(q2_15680, NM(1028), SITE(9708)), TX(910))) {
{
if (young2_15685) {
return undefined;
}
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.085)), Value(0.09)}), listed({Value((sg_15836 * 0.19)), Value(0.1)}), listed({Value((sg_15836 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15834)), Value(0.1)}), listed({Value((0.05 + e_15834)), Value(0.19)}), listed({Value((0.12 + e_15834)), Value(0.2)})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
}
if (equal(get(q2_15680, NM(1028), SITE(9709)), TX(935))) {
(void)f1098(listed({listed({Value((0.0 + e_15834)), Value(0.065)}), listed({Value(((-0.085) + e_15834)), Value(0.035)}), listed({Value(((-0.175) + e_15834)), Value((0.125 + e_15834))})}), 0.05, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
}
if (equal(get(q2_15680, NM(1028), SITE(9710)), TX(933))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.08)), Value(0.09)}), listed({Value((sg_15836 * 0.42)), Value(0.08)}), listed({Value((sg_15836 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.0 + e_15834)), Value(0.07)}), listed({Value(((-0.34) + e_15834)), Value(0.02)}), listed({Value(((-0.52) + e_15834)), Value(0.2)})}), 0.07, 0.016, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9711)), TX(936))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.07)), Value(0.1)}), listed({Value((sg_15836 * 0.2)), Value(0.2)}), listed({Value((sg_15836 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15834)), Value(0.1)}), listed({Value(((-0.02) + e_15834)), Value(0.25)}), listed({Value((0.06 + e_15834)), Value(0.34)})}), 0.04, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9712)), TX(643))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.09)), Value(0.09)}), listed({Value((sg_15836 * 0.5)), Value(0.04)}), listed({Value((sg_15836 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { if (far8_15829) { (void)f1098(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9713)), TX(937))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.025)), Value(0.09)}), listed({Value((sg_15836 * 0.03)), Value(0.2)}), listed({Value((sg_15836 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.03 + e_15834)), Value(0.085)}), listed({Value((0.09 + e_15834)), Value(0.24)}), listed({Value((0.06 + e_15834)), Value(0.34)}), listed({Value((0.0 + e_15834)), Value(0.25)})}), 0.022, 0.01, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9714)), TX(938))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.1)}), listed({Value((sg_15836 * 0.1)), Value(0.34)}), listed({Value((sg_15836 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15834)), Value(0.1)}), listed({Value((0.02 + e_15834)), Value(0.5)}), listed({Value(((-0.34) + e_15834)), Value(0.62)}), listed({Value(((-0.42) + e_15834)), Value(0.34)})}), 0.07, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9715)), TX(939))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.04)), Value(0.1)}), listed({Value((sg_15836 * 0.22)), Value(0.2)}), listed({Value((sg_15836 * 0.26)), Value((-0.08))}), listed({Value((sg_15836 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.04 + e_15834)), Value(0.1)}), listed({Value(((-0.16) + e_15834)), Value(0.3)}), listed({Value(((-0.26) + e_15834)), Value((-0.12))}), listed({Value((0.08 + e_15834)), Value((-0.08))})}), 0.085, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9716)), TX(940))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.09)}), listed({Value((sg_15836 * 0.06)), Value(0.22)}), listed({Value((sg_15836 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15834)), Value(0.09)}), listed({Value((0.07 + e_15834)), Value(0.2)}), listed({Value((0.02 + e_15834)), Value(0.3)})}), 0.03, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
(void)f1098(listed({listed({Value((0.06 + e_15834)), Value(0.17)}), listed({Value((0.1 + e_15834)), Value(0.19)}), listed({Value((0.12 + e_15834)), Value(0.22)})}), 0.02, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9717)), TX(941))) {
{
Value A3_15852 = (truthy(F6_15835) ? listed({listed({Value((sg_15836 * 0.03)), Value(0.09)}), listed({Value((sg_15836 * 0.22)), Value(0.26)}), listed({Value((sg_15836 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15834)), Value(0.09)}), listed({Value(((-0.2) + e_15834)), Value(0.34)}), listed({Value(((-0.04) + e_15834)), Value(0.66)})}));
(void)f1098(A3_15852, 0.03, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
for (Walk t15257(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t15257.next();) { const Value t15258 = listOf(t15257.now()); Value t_15853 = element(t15258, 0.0); Value dx_15854 = element(t15258, 1.0); Value dy_15855 = element(t15258, 2.0);
{
double u_15856 = (1.0 - num(t_15853)); double X_15857 = ({ double t15262 = ({ double t15260 = ((u_15856 * u_15856) * num(element(element(A3_15852, 0.0), 0.0))); (t15260 + ({ double t15259 = ((2.0 * u_15856) * num(t_15853)); (t15259 * num(element(element(A3_15852, 1.0), 0.0))); })); }); (t15262 + ({ double t15261 = (num(t_15853) * num(t_15853)); (t15261 * num(element(element(A3_15852, 2.0), 0.0))); })); }); double Y_15858 = ({ double t15266 = ({ double t15264 = ((u_15856 * u_15856) * num(element(element(A3_15852, 0.0), 1.0))); (t15264 + ({ double t15263 = ((2.0 * u_15856) * num(t_15853)); (t15263 * num(element(element(A3_15852, 1.0), 1.0))); })); }); (t15266 + ({ double t15265 = (num(t_15853) * num(t_15853)); (t15265 * num(element(element(A3_15852, 2.0), 1.0))); })); }); double d_15859 = (truthy(F6_15835) ? ((-sg_15836) * 0.6) : 1.0);
(void)f1098(listed({listed({Value(X_15857), Value(Y_15858)}), listed({Value((X_15857 + ((num(dx_15854) * d_15859) * 0.7))), Value((Y_15858 + (num(dy_15855) * 0.2)))}), listed({Value((X_15857 + (num(dx_15854) * d_15859))), add(Value(Y_15858), dy_15855)})}), 0.02, 0.009, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
}
}
}
}
(void)({ const Value t15267 = H7_15831; set(c2_15674->v, NM(27), t15267, SITE(9718)); t15267; });
(void)({ const Value t15268 = c2_15674->v; invoke(t15268, NM(204), SITE(9719), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15833, SITE(9720)))) {
{
(void)({ const Value t15269 = c2_15674->v; invoke(t15269, NM(119), SITE(9721), nullptr, uint32_t(0)); });
for (Walk t15270(rings4_15833); t15270.next();) { Value v_15860 = t15270.now();
{
(void)({ const Value t15271 = c2_15674->v; ({ const Value t15272[] = {element(v_15860, 0.0), element(v_15860, 1.0)}; invoke(t15271, NM(326), SITE(9722), t15272, uint32_t(2)); }); });
(void)({ const Value t15273 = c2_15674->v; ({ const Value t15274[] = {element(v_15860, 2.0), element(v_15860, 3.0)}; invoke(t15273, NM(276), SITE(9723), t15274, uint32_t(2)); }); });
}
}
(void)({ Value t15277 = c2_15674->v; ({ const Value t15276 = ({ const Value t15275[] = {col_15830, TX(942), Value(0.45)}; call(G.blend3_1968, undefined, t15275, uint32_t(3)); }); set(t15277, NM(289), t15276, SITE(9724)); t15276; }); });
(void)({ const double t15278 = 0.008; set(c2_15674->v, NM(290), Value(t15278), SITE(9725)); t15278; });
(void)({ const Value t15279 = c2_15674->v; invoke(t15279, NM(291), SITE(9726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rows6 62049
Value f1211(Value V5_16754, Value x_16755, double y_16756, double w_16757, double h4_16758, double m3_16759, Value id_16760, Value tall2_16761, Value r4_16682, Value heap5_16710) { Globals& G = *now_; if (missing(tall2_16761)) tall2_16761 = Value(0.0); 
{ double e_16762 = 0.0;
for (; (e_16762 < m3_16759); (e_16762 = (e_16762 + 1.0))) {
{
double y02_16763 = (y_16756 + ((e_16762 * h4_16758) / m3_16759));
Value u_16764 = add(x_16755, Value(0.04)); double k_16765 = 0.0; double col_16766 = double(i32((num(({ const Value t18876[] = {id_16760, Value(e_16762)}; call(r4_16682, undefined, t18876, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18877 = u_16764; less(t18877, Value((num(add(x_16755, Value(w_16757))) - 0.07)), 0); })) {
{
if ((Jmod(k_16765, 4.0) == 0.0)) {
(void)(col_16766 = double(i32((num(({ const Value t18878[] = {id_16760, Value(e_16762), Value(k_16765)}; call(r4_16682, undefined, t18878, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16767 = (truthy(tall2_16761) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18879[] = {id_16760, Value(e_16762), Value(double(i32(k_16765) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16682, undefined, t18879, uint32_t(4)); }))))); double t_16768 = ((h4_16758 / m3_16759) * (truthy(tall2_16761) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18880[] = {id_16760, Value(e_16762), Value(double(i32(k_16765) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16682, undefined, t18880, uint32_t(4)); }))))));
if (less(({ const Value t18881[] = {id_16760, Value(e_16762), Value(k_16765), Value(5.0)}; call(r4_16682, undefined, t18881, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18884 = col_16766; Value t18885 = u_16764; f1207(V5_16754, t18884, t18885, (y02_16763 + 0.03), (num(({ const Value t18882[] = {Value(g_16767), Value(({ double t18883 = (num(add(x_16755, Value(w_16757))) - 0.04); (t18883 - num(u_16764)); }))}; call(G.min7_2071, undefined, t18882, uint32_t(2)); })) - 0.015), t_16768, heap5_16710); });
}
(void)(u_16764 = add(u_16764, Value((g_16767 + 0.008))));
(k_16765 = (k_16765 + 1.0));
}
}
}
} }
return undefined;
}
// at19 62853
Value f1249(Value a2_17022, Value b_17023, Value PX_17011, Value X_17020, Value z_17018, Value PY_17012, Value world_17009) { 
return listed({({ const Value t19296[] = {add(X_17020, a2_17022), add(z_17018, b_17023)}; call(PX_17011, undefined, t19296, uint32_t(2)); }), ({ const Value t19297[] = {({ const Value t19298 = world_17009; ({ const Value t19299[] = {add(X_17020, a2_17022)}; invoke(t19298, NM(42), SITE(12241), t19299, uint32_t(1)); }); }), add(z_17018, b_17023)}; call(PY_17012, undefined, t19297, uint32_t(2)); })});
}
// function 65226
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17875 = c[0]; 
Value l_17876 = ({ const Value t22843 = ({ const Value t22839 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22840[] = {Value(0.0), ({ const Value t22841 = S44_17875; ({ const Value t22842[] = {Value(2.0), Value(3.0)}; invoke(t22841, NM(1137), SITE(14522), t22842, uint32_t(2)); }); })}; invoke(t22839, NM(74), SITE(14523), t22840, uint32_t(2)); }); }); ({ const Value t22844[] = {Value(function(w1528, "", 0, {S44_17875}, 2))}; invoke(t22843, NM(16), SITE(14524), t22844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22845 = S44_17875; ({ Arr* t22846 = array(1); spread(t22846, ({ const Value t22847 = l_17876; ({ const Value t22848[] = {Value(function(w1529, "", 2, {S44_17875}, 2))}; invoke(t22847, NM(16), SITE(14525), t22848, uint32_t(1)); }); })); const Value t22846r = invoke(t22845, NM(292), SITE(14526), t22846->a, uint32_t(t22846->n)); keep(t22846); t22846r; }); })});
(void)({ const double t22849 = (-1.0); set(element(l_17876, 0.0), NM(370), Value(t22849), SITE(14527)); t22849; });
(void)({ const Value t22850 = S44_17875; ({ const Value t22851[] = {TX(1512), Value((-21.0)), element(l_17876, 0.0), Value(0.7)}; invoke(t22850, NM(1122), SITE(14528), t22851, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22852 = S44_17875; ({ Arr* t22853 = array(1); spread(t22853, ({ const Value t22854 = l_17876; ({ const Value t22855[] = {Value(function(w1530, "", 2, {S44_17875}, 2))}; invoke(t22854, NM(16), SITE(14529), t22855, uint32_t(1)); }); })); const Value t22853r = invoke(t22852, NM(292), SITE(14530), t22853->a, uint32_t(t22853->n)); keep(t22853); t22853r; }); })});
(void)({ const Value t22856 = S44_17875; ({ const Value t22857[] = {TX(1492), Value((-23.0)), element(l_17876, 0.0), Value(0.5)}; invoke(t22856, NM(1122), SITE(14531), t22857, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22858 = S44_17875; ({ Arr* t22859 = array(1); spread(t22859, ({ const Value t22860 = l_17876; ({ const Value t22861[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22860, NM(16), SITE(14532), t22861, uint32_t(1)); }); })); const Value t22859r = invoke(t22858, NM(292), SITE(14533), t22859->a, uint32_t(t22859->n)); keep(t22859); t22859r; }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65449
Value w1564(const Call& c) { (void)c;     Value b_17948 = c[0]; 
return ({ const Value t23352 = b_17948; ({ const Value t23353[] = {Value(1.0)}; invoke(t23352, NM(143), SITE(14826), t23353, uint32_t(1)); }); });
}
// function 65758
Value w1594(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18037 = c[0]; 
return Value(({ const double t24040 = (truthy(({ const Value t24038 = S44_18028; ({ const Value t24039[] = {Value(0.8)}; invoke(t24038, NM(124), SITE(15316), t24039, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_18037, NM(1006), Value(t24040), SITE(15317)); t24040; }));
}
// function 66496
static Sleeper g1674(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18201 = c.fn->held_()[0]; const Value S44_18200 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25524 = b_18201; ({ const Value t25525[] = {add(element(get(S44_18200, NM(545), SITE(16373)), 1.0), Value(4.0)), get(S44_18200, NM(522), SITE(16374)), made(SHAPE(271), {Value(1.1)})}; invoke(t25524, NM(1136), SITE(16375), t25525, uint32_t(3)); }); })});
(void)({ const bool t25526 = true; set(b_18201, NM(1144), Value(t25526), SITE(16376)); t25526; });
co_return undefined;
}
Value w1674(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1674(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67065
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18398 = c[0]; 
Value a2_18399 = ({ const Value t26671 = S44_18398; ({ const Value t26672[] = {({ const Value t26673 = S44_18398; ({ const Value t26674[] = {TX(53), TX(1122), TX(1346)}; invoke(t26673, NM(1137), SITE(17074), t26674, uint32_t(3)); }); }), ({ const Value t26675 = S44_18398; ({ const Value t26676[] = {TX(13), TX(9)}; invoke(t26675, NM(1137), SITE(17075), t26676, uint32_t(2)); }); })}; invoke(t26671, NM(1138), SITE(17076), t26672, uint32_t(2)); }); });
(void)({ const Value t26677 = ({ 0.0; undefined; }); set(a2_18399, NM(84), t26677, SITE(17077)); t26677; });
(void)({ const Value t26678 = TX(1682); set(a2_18399, NM(907), t26678, SITE(17078)); t26678; });
(void)(co_await Each{({ const Value t26679 = a2_18399; ({ const Value t26680[] = {get(S44_18398, NM(7), SITE(17079)), get(S44_18398, NM(522), SITE(17080))}; invoke(t26679, NM(1136), SITE(17081), t26680, uint32_t(2)); }); })});
Value e_18400 = ({ const Value t26681 = S44_18398; ({ const Value t26682[] = {TX(630), add(get(S44_18398, NM(7), SITE(17082)), Value(0.75)), Value((num(get(S44_18398, NM(522), SITE(17083))) - 0.04)), made(SHAPE(346), {TX(2)})}; invoke(t26681, NM(411), SITE(17084), t26682, uint32_t(4)); }); }); Value s2_18401 = ({ const Value t26683 = S44_18398; ({ const Value t26684[] = {TX(1501), get(S44_18398, NM(7), SITE(17085)), add(get(S44_18398, NM(522), SITE(17086)), Value(0.03))}; invoke(t26683, NM(411), SITE(17087), t26684, uint32_t(3)); }); });
(void)({ const double t26685 = 1.0; set(a2_18399, NM(370), Value(t26685), SITE(17088)); t26685; });
(void)({ const Value t26686 = TX(1324); set(a2_18399, NM(698), t26686, SITE(17089)); t26686; });
Value o_18402 = (truthy(({ const Value t26689 = S44_18398; ({ const Value t26690[] = {Value(0.6)}; invoke(t26689, NM(124), SITE(17091), t26690, uint32_t(1)); }); })) ? ({ const Value t26687 = S44_18398; ({ const Value t26688[] = {TX(1135), TX(13)}; invoke(t26687, NM(1138), SITE(17090), t26688, uint32_t(2)); }); }) : null);
if (truthy(o_18402)) {
(void)({ const Value t26691 = S44_18398; ({ const Value t26692[] = {({ const Value t26693 = Value(function(w1747, "", 0, {S44_18398, o_18402}, 0)); call(t26693, undefined, nullptr, uint32_t(0)); })}; invoke(t26691, NM(453), SITE(17092), t26692, uint32_t(1)); }); });
}
{ double i_18403 = 0.0;
for (; (i_18403 < 6.0); (i_18403 = (i_18403 + 1.0))) {
{
(void)(co_await Each{({ const Value t26695 = a2_18399; ({ const Value t26696[] = {TX(1468), ({ const Value t26697 = S44_18398; ({ const Value t26698[] = {Value(5.0), Value(8.0)}; invoke(t26697, NM(126), SITE(17093), t26698, uint32_t(2)); }); }), made(SHAPE(182), {TX(1393)})}; invoke(t26695, NM(1140), SITE(17094), t26696, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26699 = a2_18399; ({ const Value t26700[] = {TX(1324), ({ const Value t26701 = S44_18398; ({ const Value t26702[] = {Value(2.0), Value(4.0)}; invoke(t26701, NM(126), SITE(17095), t26702, uint32_t(2)); }); })}; invoke(t26699, NM(1140), SITE(17096), t26700, uint32_t(2)); }); })});
}
} }
(void)({ const double t26703 = 0.0; set(a2_18399, NM(698), Value(t26703), SITE(17097)); t26703; });
(void)(co_await Each{({ const Value t26704 = a2_18399; ({ const Value t26705[] = {TX(1213), Value(3.0)}; invoke(t26704, NM(1140), SITE(17098), t26705, uint32_t(2)); }); })});
(void)({ const bool t26707 = ({ const bool t26706 = true; set(s2_18401, NM(1144), Value(t26706), SITE(17099)); t26706; }); set(e_18400, NM(1144), Value(t26707), SITE(17100)); t26707; });
(void)(co_await Each{({ const Value t26708 = a2_18399; invoke(t26708, NM(143), SITE(17101), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 67758
static Sleeper g1818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18625 = c[0]; Value a2_18626 = c[1]; Value b_18627 = c[2]; 
(void)(co_await Each{({ const Value t28144 = a2_18626; ({ const Value t28145[] = {({ Value t28147 = get(b_18627, NM(7), SITE(18022)); add(t28147, Value((({ Value t28146 = get(b_18627, NM(7), SITE(18023)); less(t28146, get(a2_18626, NM(7), SITE(18024)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18625, NM(522), SITE(18025))}; invoke(t28144, NM(1136), SITE(18026), t28145, uint32_t(2)); }); })});
(void)({ const double t28149 = (({ Value t28148 = get(b_18627, NM(7), SITE(18027)); less(t28148, get(a2_18626, NM(7), SITE(18028)), 0); }) ? (-1.0) : 1.0); set(a2_18626, NM(370), Value(t28149), SITE(18029)); t28149; });
(void)({ const double t28150 = 1.0; set(a2_18626, NM(400), Value(t28150), SITE(18030)); t28150; });
(void)({ const Value t28151 = TX(1379); set(a2_18626, NM(361), t28151, SITE(18031)); t28151; });
(void)({ const Value t28152[] = {S44_18625, a2_18626, b_18627}; call(G.wheel2_2181, undefined, t28152, uint32_t(3)); });
if (equal(get(get(S44_18625, NM(1145), SITE(18032)), NM(83), SITE(18033)), TX(55))) {
(void)(co_await Each{({ const Value t28153 = a2_18626; ({ const Value t28154[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28153, NM(143), SITE(18034), t28154, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t28155 = a2_18626; ({ const Value t28156[] = {made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28155, NM(690), SITE(18035), t28156, uint32_t(1)); }); })});
}
(void)({ const bool t28157 = true; set(b_18627, NM(1144), Value(t28157), SITE(18036)); t28157; });
co_return undefined;
}
Value w1818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69407
Value w1883(const Call& c) { (void)c;     Value a2_18849 = c[0]; 
return ({ const Value t29481 = a2_18849; ({ const Value t29482[] = {TX(1183), Value(2.0)}; invoke(t29481, NM(1140), SITE(18915), t29482, uint32_t(2)); }); });
}
// X 71436
Value f1942(double i_19116, Value g_19099, Value q2_19109) { Globals& G = *now_; 
return ({ Value t30273 = get(g_19099, NM(481), SITE(19563)); add(t30273, Value((truthy(get(q2_19109, NM(697), SITE(19566))) ? (({ double t30272 = (num(({ const Value t30271[] = {get(g_19099, NM(80), SITE(19564)), Value(i_19116)}; call(G.hash_268, undefined, t30271, uint32_t(2)); })) - 0.5); (t30272 * num(get(q2_19109, NM(697), SITE(19565)))); }) * 2.0) : 0.0))); });
}
// function 79390
Value w2100(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20731 = num(c.fn->held_()[0]); const double see3_20732 = num(c.fn->held_()[1]); const Value c2_20699 = c.fn->held_()[2]; const Value css12_20700 = c.fn->held_()[3]; const Value mixc18_20701 = c.fn->held_()[4]; const Value col_20714 = c.fn->held_()[5];  Value l_20819 = c[0]; Value o2_20820 = c[1]; 
double lit8_20821 = ({ double t33717 = ((side8_20731 * (truthy(o2_20820) ? 1.0 : (-1.0))) * 0.7); (t33717 + (truthy(o2_20820) ? (-0.55) : 0.45)); }); double al_20822 = ((std::fabs(lit8_20821) * 0.19) * see3_20732);
if (((al_20822 < 0.01) || !truthy(lengthOf(l_20819, SITE(21660))))) {
return undefined;
}
(void)({ const Value t33718 = c2_20699; invoke(t33718, NM(119), SITE(21661), nullptr, uint32_t(0)); });
for (Walk t33719(l_20819); t33719.next();) { Value p_20823 = t33719.now();
{
(void)f2093(p_20823, c2_20699);
(void)({ const Value t33720 = c2_20699; invoke(t33720, NM(277), SITE(21662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33724 = ({ const Value t33721[] = {((lit8_20821 > 0.0) ? ({ const Value t33722[] = {col_20714, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20701, undefined, t33722, uint32_t(3)); }) : ({ const Value t33723[] = {col_20714, G.BLACK7_2540, Value(0.5)}; call(mixc18_20701, undefined, t33723, uint32_t(3)); })), Value(Jmin(0.5, (al_20822 * 1.5)))}; call(css12_20700, undefined, t33721, uint32_t(2)); }); set(c2_20699, NM(27), t33724, SITE(21663)); t33724; });
(void)({ const Value t33725 = c2_20699; invoke(t33725, NM(204), SITE(21664), nullptr, uint32_t(0)); });
return undefined;
}
// tuft4 79631
Value f2125(Value p_21051, Value x_21052, Value y_21053, Value k_21054, bool light5_21055, Value o_20929, Value c2_20930) { Globals& G = *now_; 
double N8_21056 = (2.0 + double(i32((num(get(p_21051, NM(580), SITE(21812))) * 4.0)) | i32(0.0)));
{ double g_21057 = 0.0;
for (; (g_21057 < N8_21056); (g_21057 = (g_21057 + 1.0))) {
{
if (!(less(({ const Value t33981[] = {get(p_21051, NM(532), SITE(21813)), Value((60.0 + g_21057))}; call(G.hash_268, undefined, t33981, uint32_t(2)); }), Value(0.45), 0) == light5_21055)) {
continue;
}
Value X_21058 = add(x_21052, Value((((num(({ const Value t33982[] = {get(p_21051, NM(532), SITE(21814)), Value((64.0 + g_21057))}; call(G.hash_268, undefined, t33982, uint32_t(2)); })) - 0.5) * 5.0) * num(k_21054)))); Value Y_21059 = add(y_21053, Value((((num(({ const Value t33983[] = {get(p_21051, NM(532), SITE(21815)), Value((68.0 + g_21057))}; call(G.hash_268, undefined, t33983, uint32_t(2)); })) - 0.5) * 0.9) * num(k_21054)))); double h4_21060 = (({ Value t33985 = get(o_20929, NM(226), SITE(21816)); (num(t33985) * (0.6 + (0.7 * num(({ const Value t33984[] = {get(p_21051, NM(532), SITE(21817)), Value((72.0 + g_21057))}; call(G.hash_268, undefined, t33984, uint32_t(2)); }))))); }) * num(k_21054));
if ((h4_21060 < 1.4)) {
continue;
}
{ double e_21061 = (-1.0);
for (; (e_21061 <= 1.0); (e_21061 = (e_21061 + 1.0))) {
{
double w_21062 = (h4_21060 * 0.17);
(void)({ const Value t33987 = c2_20930; ({ const Value t33988[] = {Value((num(add(X_21058, Value(((e_21061 * w_21062) * 1.2)))) - w_21062)), Y_21059}; invoke(t33987, NM(326), SITE(21818), t33988, uint32_t(2)); }); });
(void)({ const Value t33989 = c2_20930; ({ const Value t33990[] = {({ Value t33991 = add(X_21058, Value(((e_21061 * h4_21060) * 0.5))); add(t33991, Value((num(get(o_20929, NM(245), SITE(21819))) * h4_21060))); }), Value((num(Y_21059) - (h4_21060 * (1.0 - ({ double t33992 = (0.25 * e_21061); (t33992 * e_21061); })))))}; invoke(t33989, NM(276), SITE(21820), t33990, uint32_t(2)); }); });
(void)({ const Value t33993 = c2_20930; ({ const Value t33994[] = {add(add(X_21058, Value(((e_21061 * w_21062) * 1.2))), Value(w_21062)), Y_21059}; invoke(t33993, NM(276), SITE(21821), t33994, uint32_t(2)); }); });
(void)({ const Value t33995 = c2_20930; invoke(t33995, NM(277), SITE(21822), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 80035
Value w2137(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_21107 = c.fn->held_()[0]; const Value world_21092 = c.fn->held_()[1];  Value X_21123 = c[0]; 
return Value(({ Value t34233 = f2132(X_21123, world_21092); (num(t34233) - G.OURS_289); }));
}
// wash4 80042
Value f2140(Value l_21136, Value q2_21137, Value c2_21089, Value K2_21087, Value R6_21088, Value PX_21090, Value css12_21093, double shown3_21103, Value parts5_21110) { Globals& G = *now_; 
Value k_21138 = f2138(Value((num(({ Value t34237 = get(q2_21137, NM(60), SITE(22058)); add(t34237, get(q2_21137, NM(129), SITE(22059))); })) / 2.0)), parts5_21110); Value C7_21139 = f2133(({ const Value t34238 = get(k_21138, NM(168), SITE(22060)); ({ const Value t34239[] = {Value(function(w2141, "", 2, {q2_21137}, 2))}; invoke(t34238, NM(16), SITE(22061), t34239, uint32_t(1)); }); }), K2_21087);
(void)({ const Value t34240 = c2_21089; invoke(t34240, NM(119), SITE(22062), nullptr, uint32_t(0)); });
for (Walk t34241(l_21136); t34241.next();) { Value e_21142 = t34241.now();
(void)({ const Value t34242[] = {K2_21087, R6_21088, get(e_21142, NM(60), SITE(22063)), get(e_21142, NM(129), SITE(22064)), get(e_21142, NM(1095), SITE(22065)), get(e_21142, NM(1096), SITE(22066))}; call(G.piece_2565, undefined, t34242, uint32_t(6)); });
}
if (({ Value t34243 = get(q2_21137, NM(1418), SITE(22067)); !equal(t34243, ({ 0.0; undefined; })); })) {
{
Value x02_21143 = ({ const Value t34244[] = {get(q2_21137, NM(124), SITE(22068)), Value(30.0)}; call(PX_21090, undefined, t34244, uint32_t(2)); }); Value x12_21144 = ({ const Value t34245[] = {get(q2_21137, NM(61), SITE(22069)), Value(30.0)}; call(PX_21090, undefined, t34245, uint32_t(2)); }); Value g_21145 = ({ const Value t34246 = c2_21089; ({ const Value t34247[] = {x02_21143, Value(0.0), x12_21144, Value(0.0)}; invoke(t34246, NM(301), SITE(22070), t34247, uint32_t(4)); }); });
(void)({ const Value t34248 = g_21145; ({ const Value t34249[] = {Value(0.0), ({ const Value t34250[] = {C7_21139, Value(((0.9 * num(get(q2_21137, NM(1418), SITE(22071)))) * shown3_21103))}; call(css12_21093, undefined, t34250, uint32_t(2)); })}; invoke(t34248, NM(45), SITE(22072), t34249, uint32_t(2)); }); });
(void)({ const Value t34251 = g_21145; ({ const Value t34252[] = {Value(1.0), ({ const Value t34253[] = {C7_21139, Value(((0.9 * num(get(q2_21137, NM(1421), SITE(22073)))) * shown3_21103))}; call(css12_21093, undefined, t34253, uint32_t(2)); })}; invoke(t34251, NM(45), SITE(22074), t34252, uint32_t(2)); }); });
(void)({ const Value t34254 = g_21145; set(c2_21089, NM(27), t34254, SITE(22075)); t34254; });
}
} else {
(void)({ const Value t34256 = ({ const Value t34255[] = {C7_21139, Value(shown3_21103)}; call(css12_21093, undefined, t34255, uint32_t(2)); }); set(c2_21089, NM(27), t34256, SITE(22076)); t34256; });
}
(void)({ const Value t34257 = c2_21089; invoke(t34257, NM(204), SITE(22077), nullptr, uint32_t(0)); });
return undefined;
}
// light5 80264
Value f2167(Value q2_21349, Value mixc18_21311, Value L5_21312) { 
return ({ const Value t34539[] = {get(L5_21312, NM(49), SITE(22249)), ({ const Value t34540 = L5_21312; ({ const Value t34541[] = {q2_21349}; invoke(t34540, NM(193), SITE(22250), t34541, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21311, undefined, t34539, uint32_t(3)); });
}
// function 80396
Value w2208(const Call& c) { (void)c;     Value q2_21464 = c[0]; 
return Value(less(get(q2_21464, NM(740), SITE(22324)), Value(0.02), 1));
}
// glint 81451
Value f2271(Value K2_22119, Value x_22120, double y_22121, double m3_22122, Value a2_22123) { 
const Value t35854 = K2_22119; needObject(t35854); Value c2_22124 = get(t35854, NM(186), SITE(22841)); Value css12_22125 = get(t35854, NM(479), SITE(22842)); Value LAMP11_22126 = get(t35854, NM(1451), SITE(22843)); Value WHITE36_22127 = get(t35854, NM(1234), SITE(22844)); double dim15_22128 = (1.0 - (0.6 * num(({ const Value t35855 = get(K2_22119, NM(1452), SITE(22845)); truthy(t35855) ? t35855 : Value(0.0); })))); double r4_22129 = ((1.5 * m3_22122) * (0.6 + (0.4 * dim15_22128))); Value g_22130 = ({ const Value t35856 = c2_22124; ({ const Value t35857[] = {x_22120, Value(y_22121), Value(0.0), x_22120, Value(y_22121), Value(r4_22129)}; invoke(t35856, NM(44), SITE(22846), t35857, uint32_t(6)); }); });
(void)({ const Value t35858 = g_22130; ({ const Value t35859[] = {Value(0.0), ({ const Value t35860[] = {WHITE36_22127, Value((0.95 * num(a2_22123)))}; call(css12_22125, undefined, t35860, uint32_t(2)); })}; invoke(t35858, NM(45), SITE(22847), t35859, uint32_t(2)); }); });
(void)({ const Value t35861 = g_22130; ({ const Value t35862[] = {Value(0.14), ({ const Value t35863[] = {LAMP11_22126, Value(((0.6 * num(a2_22123)) * dim15_22128))}; call(css12_22125, undefined, t35863, uint32_t(2)); })}; invoke(t35861, NM(45), SITE(22848), t35862, uint32_t(2)); }); });
(void)({ const Value t35864 = g_22130; ({ const Value t35865[] = {Value(0.5), ({ const Value t35866[] = {LAMP11_22126, Value(((0.12 * num(a2_22123)) * dim15_22128))}; call(css12_22125, undefined, t35866, uint32_t(2)); })}; invoke(t35864, NM(45), SITE(22849), t35865, uint32_t(2)); }); });
(void)({ const Value t35867 = g_22130; ({ const Value t35868[] = {Value(1.0), ({ const Value t35869[] = {LAMP11_22126, Value(0.0)}; call(css12_22125, undefined, t35869, uint32_t(2)); })}; invoke(t35867, NM(45), SITE(22850), t35868, uint32_t(2)); }); });
(void)({ const Value t35870 = g_22130; set(c2_22124, NM(27), t35870, SITE(22851)); t35870; });
(void)({ const Value t35871 = c2_22124; ({ const Value t35872[] = {Value((num(x_22120) - r4_22129)), Value((y_22121 - r4_22129)), Value((2.0 * r4_22129)), Value((2.0 * r4_22129))}; invoke(t35871, NM(46), SITE(22852), t35872, uint32_t(4)); }); });
return undefined;
}
// rimmed2 81482
Value f2274(Value K2_22152, Value ink2_22153, Value a2_22154) { Globals& G = *now_; 
const Value t35905 = K2_22152; needObject(t35905); Value c2_22155 = get(t35905, NM(186), SITE(22884)); Value L5_22156 = get(t35905, NM(207), SITE(22885)); Value css12_22157 = get(t35905, NM(479), SITE(22886)); Value mixc18_22158 = get(t35905, NM(480), SITE(22887)); Value box11_22159 = get(t35905, NM(488), SITE(22888)); Value right3_22160 = get(t35905, NM(526), SITE(22889));
if (less(get(L5_22156, NM(68), SITE(22890)), Value(0.02), 0)) {
return ({ const Value t35906[] = {ink2_22153, a2_22154}; call(css12_22157, undefined, t35906, uint32_t(2)); });
}
Value g_22161 = ({ const Value t35907 = c2_22155; ({ const Value t35908[] = {get(box11_22159, NM(7), SITE(22891)), Value(0.0), right3_22160, Value(0.0)}; invoke(t35907, NM(301), SITE(22892), t35908, uint32_t(4)); }); }); Value S44_22162 = get(L5_22156, NM(271), SITE(22893));
{ double i_22163 = 0.0;
for (; (i_22163 <= 2.0); (i_22163 = (i_22163 + 1.0))) {
(void)({ const Value t35910 = g_22161; ({ const Value t35911[] = {Value((i_22163 / 2.0)), ({ const Value t35912[] = {({ const Value t35913[] = {ink2_22153, get(L5_22156, NM(349), SITE(22894)), Value(({ Value t35916 = get(L5_22156, NM(68), SITE(22895)); (num(t35916) * num(({ const Value t35914[] = {Value((0.35 + ({ double t35915 = (0.45 * num(S44_22162)); (t35915 * (i_22163 - 1.0)); })))}; call(G.clamp4_264, undefined, t35914, uint32_t(1)); }))); }))}; call(mixc18_22158, undefined, t35913, uint32_t(3)); }), a2_22154}; call(css12_22157, undefined, t35912, uint32_t(2)); })}; invoke(t35910, NM(45), SITE(22896), t35911, uint32_t(2)); }); });
} }
return g_22161;
}
// rivers 83844
Value f2362(Value n3_23158, Value Y2_23159, Value x02_23160, double N8_23161, double SP__23162, Box* SP_22282, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Value box11_22180, Box* right3_22214, Box* water5_22296, Value seaAt_22293, Box* f3_22200, Box* dz_22192, Box* WX_22238, Box* s2_22202, Box* carX_22210, Value FRONT5_22329, Box* c2_22179, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* RG_22193, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(SP__23162)) SP__23162 = num(SP_22282->v); 
if (truthy(get(get(world_22181, NM(104), SITE(24720)), NM(1079), SITE(24721)))) {
return undefined;
}
for (Walk t38837(({ const Value t38838 = get(land3_22197->v, NM(1503), SITE(24722)); truthy(t38838) ? t38838 : Value(array()); })); t38837.next();) { Value b_23163 = t38837.now();
{
Value under_2_23164 = Value(function(w2363, "under_2", 1, {x02_23160, Value(SP__23162), Value(N8_23161), Y2_23159}, 0));
if (less(get(b_23163, NM(693), SITE(24723)), Value(15.0), 0)) {
continue;
}
double mid6_23165 = (num(({ Value t38839 = get(b_23163, NM(103), SITE(24724)); add(t38839, get(b_23163, NM(101), SITE(24725))); })) / 2.0); Value E2_23167 = ({ const Value t38840 = listed({Value((num(n3_23158) - 1.0)), n3_23158, add(n3_23158, Value(1.0)), add(n3_23158, Value(2.0))}); ({ const Value t38841[] = {Value(function(w2365, "", 1, {FRONT5_22329, Value(mid6_23165), Value(reinterpret_cast<uint64_t>(land3_22197), 0), b_23163, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t38840, NM(16), SITE(24726), t38841, uint32_t(1)); }); }); const Value t38842 = listOf(E2_23167); Value far8_23168 = element(t38842, 0.0); Value a2_23169 = element(t38842, 1.0); Value e_23170 = element(t38842, 2.0);
if (((((!truthy(a2_23169) || !truthy(e_23170)) || ({ Value t38843 = element(e_23170, 1.0); less(t38843, add(element(a2_23169, 1.0), Value(2.0)), 0); })) || ({ double t38845 = ({ Value t38844 = element(a2_23169, 0.0); Jmax(num(t38844), num(element(e_23170, 0.0))); }); (t38845 < (num(get(box11_22180, NM(7), SITE(24727))) - 300.0)); })) || ({ double t38847 = ({ Value t38846 = element(a2_23169, 0.0); Jmin(num(t38846), num(element(e_23170, 0.0))); }); less(Value(t38847), add(right3_22214->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38848 = water5_22296->v; !truthy(t38848) ? t38848 : Value(f2629(Value(mid6_23165), land3_22197, world_22181, RG_22193)); }))) {
continue;
}
double turn9_23171 = ((less(({ const Value t38849[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24728)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38849, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23173 = (!truthy(far8_23168) || equal(n3_23158, Value(4.0)));
double gone_2_23174 = 0.0; double deep__23175 = 0.0;
if (truthy(({ const bool t38850 = !tip2_23173; !t38850 ? Value(t38850) : far8_23168; }))) {
{ double q2_23204 = 7.0; Value was_23205 = Value(0.0);
for (; (q2_23204 >= 1.0); (q2_23204 = (q2_23204 - 1.0))) {
{
Value p__23206 = ({ double t38852 = (num(n3_23158) - 1.0); f2366(Value(t38852), Value((q2_23204 / 8.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }); Value v2_23207 = ({ const Value t38853[] = {p__23206}; call(under_2_23164, undefined, t38853, uint32_t(1)); });
if (less(v2_23207, Value(0.0), 2)) {
{
(void)(gone_2_23174 = ((q2_23204 < 7.0) ? (1.0 - (({ double t38855 = q2_23204; (t38855 + (truthy(was_23205) ? ({ double t38854 = (-num(v2_23207)); (t38854 / (num(was_23205) - num(v2_23207))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23205 = v2_23207);
(void)(gone_2_23174 = (1.0 - (q2_23204 / 8.0)));
if (truthy(p__23206)) {
(void)(deep__23175 = ({ double t38857 = deep__23175; Jmax(t38857, ({ double t38856 = (4.0 * num(v2_23207)); (t38856 / num(element(p__23206, 2.0))); })); }));
}
}
} }
}
double share9_23176 = 0.0;
if (less(n3_23158, Value((num(lengthOf(G.Z3_2648, SITE(24729))) - 1.0)), 3)) {
{ double q2_23208 = 1.0; double k2_23209 = (num(lengthOf(G.Z3_2648, SITE(24730))) - 1.0);
for (; (q2_23208 < 8.0); (q2_23208 = (q2_23208 + 1.0))) {
{
Value p__23210 = f2366(Value(k2_23209), Value((q2_23208 / 8.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329);
if (!truthy(p__23210)) {
{
(void)(share9_23176 = (share9_23176 + (1.0 / 7.0)));
continue;
}
}
Value X_23211 = add(s2_22202->v, Value((({ double t38859 = (num(element(p__23210, 0.0)) - num(carX_22210->v)); (t38859 * num(add(FRONT5_22329, dz_22192->v))); }) / num(f3_22200->v))));
(void)(share9_23176 = ({ double t38868 = share9_23176; (t38868 + (num(({ const Value t38860[] = {Value((({ double t38867 = (({ Value t38866 = element(p__23210, 1.0); (num(t38866) - f2591(Value(({ Value t38865 = ({ const Value t38861 = world_22181; ({ const Value t38862[] = {X_23211}; invoke(t38861, NM(42), SITE(24731), t38862, uint32_t(1)); }); }); (num(t38865) - num(({ const Value t38863 = land3_22197->v; ({ const Value t38864[] = {X_23211, Value(30.0)}; invoke(t38863, NM(531), SITE(24732), t38864, uint32_t(2)); }); }))); })), FRONT5_22329, yh_22212, H0_22209, f3_22200, dz_22192)); }) * 4.0); (t38867 / num(element(p__23210, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38860, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23177 = (less(n3_23158, Value(8.0), 1) ? 0.0 : ({ Value t38871 = ({ const Value t38869[] = {Value(gone_2_23174), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38869, uint32_t(3)); }); Jmax(num(t38871), num(({ const Value t38870[] = {Value(deep__23175), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38870, uint32_t(3)); }))); })); double over25_23178 = ((tip2_23173 || !truthy(far8_23168)) ? 0.0 : (less(n3_23158, Value(7.0), 0) ? 0.12 : ({ double t38875 = ((1.0 - hide__23177) * num(({ const Value t38872[] = {Value((gone_2_23174 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38872, uint32_t(3)); }))); Jmin(t38875, (((({ Value t38873 = get(G.ROCK_2650, NM(103), SITE(24734)); equal(t38873, get(b_23163, NM(103), SITE(24735))); }) && ({ Value t38874 = get(G.ROCK_2650, NM(779), SITE(24736)); equal(t38874, Value((num(n3_23158) - 1.0))); })) && less(get(G.ROCK_2650, NM(125), SITE(24737)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2650, NM(125), SITE(24733))))) : 1.0)); }))); double show__23179 = (1.0 - num(({ const Value t38876[] = {Value(share9_23176), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38876, uint32_t(3)); }))); Value at__23180 = Value(function(w2368, "at_", 1, {n3_23158, E2_23167, Value(reinterpret_cast<uint64_t>(land3_22197), 0), b_23163, Value(turn9_23171), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), FRONT5_22329}, 2));
if ((show__23179 < 0.02)) {
continue;
}
Box* from__23181 = box(Value((-over25_23178)));
if (truthy(({ const Value t38879 = ({ const Value t38878 = ({ const Value t38877 = far8_23168; !truthy(t38877) ? t38877 : Value(less(n3_23158, Value(4.0), 1)); }); !truthy(t38878) ? t38878 : Value(less(n3_23158, Value(9.0), 0)); }); !truthy(t38879) ? t38879 : Value(equal(get(G.ROCK_2650, NM(126), SITE(24738)), n3_23158)); }))) {
{

{ double q2_23217 = 11.0;
for (; ((q2_23217 / 16.0) > (-over25_23178)); (q2_23217 = (q2_23217 - 1.0))) {
if (truthy(f2369((q2_23217 / 16.0), at__23180, n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329))) {
{
double lo_23218 = (q2_23217 / 16.0); double hi_23219 = (lo_23218 + (1.0 / 16.0));
{ double k2_23220 = 0.0;
for (; (k2_23220 < 6.0); (k2_23220 = (k2_23220 + 1.0))) {
{
double m3_23221 = (({ double t38882 = lo_23218; (t38882 + hi_23219); }) / 2.0);
if (truthy(f2369(m3_23221, at__23180, n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329))) {
(void)(lo_23218 = m3_23221);
} else {
(void)(hi_23219 = m3_23221);
}
}
} }
(void)(from__23181->v = Value(hi_23219));
break;
}
}
} }
}
}
(void)({ Value t38884 = G.ROCK_2650; ({ const Value t38883 = get(b_23163, NM(103), SITE(24739)); set(t38884, NM(103), t38883, SITE(24740)); t38883; }); });
(void)({ const Value t38885 = n3_23158; set(G.ROCK_2650, NM(779), t38885, SITE(24741)); t38885; });
(void)({ Value t38887 = G.ROCK_2650; ({ const Value t38886 = from__23181->v; set(t38887, NM(125), t38886, SITE(24742)); t38886; }); });
double hide_23182 = Jmax(hide__23177, num(({ const Value t38888[] = {add(from__23181->v, Value(over25_23178)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38888, uint32_t(3)); })));
Value T7_23183 = listed({from__23181->v});
{ double q2_23222 = (-7.0);
for (; (q2_23222 <= 8.0); (q2_23222 = (q2_23222 + 1.0))) {
if (({ double t38890 = (q2_23222 / 8.0); less(Value(t38890), add(element(T7_23183, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38891 = T7_23183; ({ const Value t38892[] = {Value((q2_23222 / 8.0))}; invoke(t38891, NM(2), SITE(24743), t38892, uint32_t(1)); }); });
}
} }
Value l_23184 = ({ Arr* t38893 = array(3); t38893->push(f2368(Value((num(element(T7_23183, 0.0)) - 0.06)), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); spread(t38893, ({ const Value t38894 = T7_23183; ({ const Value t38895[] = {at__23180}; invoke(t38894, NM(16), SITE(24744), t38895, uint32_t(1)); }); })); t38893->push(f2368(Value(1.06), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); Value{t38893}; });
(void)({ const Value t38897 = l_23184; const Value t38898 = Value(0.0); Value t38896 = element(t38897, t38898); if (!truthy(t38896)) { t38896 = ({ const Value t38899 = element(l_23184, 1.0); ({ const Value t38900[] = {Value(function(w2371, "", 2, {l_23184}, 2))}; invoke(t38899, NM(16), SITE(24745), t38900, uint32_t(1)); }); }); put(t38897, t38898, t38896); } t38896; });
(void)({ const Value t38902 = l_23184; const Value t38903 = Value((num(lengthOf(l_23184, SITE(24746))) - 1.0)); Value t38901 = element(t38902, t38903); if (!truthy(t38901)) { t38901 = ({ const Value t38904 = element(l_23184, (num(lengthOf(l_23184, SITE(24747))) - 2.0)); ({ const Value t38905[] = {Value(function(w2372, "", 2, {l_23184}, 2))}; invoke(t38904, NM(16), SITE(24748), t38905, uint32_t(1)); }); }); put(t38902, t38903, t38901); } t38901; });

Value was__23186 = get(c2_22179->v, NM(30), SITE(24749));
(void)({ Value t38907 = c2_22179->v; ({ const double t38906 = (num(was__23186) * show__23179); set(t38907, NM(30), Value(t38906), SITE(24750)); t38906; }); });
if (equal(get(get(world_22181, NM(104), SITE(24751)), NM(80), SITE(24752)), TX(56))) {
{
(void)f2373(2.4, 0.3, l_23184, T7_23183, tip2_23173, hide_23182, from__23181, b_23163, n3_23158, c2_22179);
(void)({ Value t38913 = c2_22179->v; ({ const Value t38912 = ({ const Value t38908[] = {({ Value t38911 = f2361(n3_23158, FRONT5_22329); f2611(t38911, f2607(({ const Value t38909 = L5_22237->v; ({ const Value t38910[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38909, NM(193), SITE(24753), t38910, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); })}; call(G.css2_2578, undefined, t38908, uint32_t(1)); }); set(t38913, NM(27), t38912, SITE(24754)); t38912; }); });
(void)({ const Value t38914[] = {Value(function(w2375, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38914, uint32_t(1)); });
}
}
(void)f2373(1.0, 0.0, l_23184, T7_23183, tip2_23173, hide_23182, from__23181, b_23163, n3_23158, c2_22179);
(void)({ Value t38929 = c2_22179->v; ({ const Value t38928 = ({ const Value t38915[] = {({ const Value t38916[] = {f2611(f2361(n3_23158, FRONT5_22329), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), (truthy(({ const Value t38922 = WX_22238->v; !truthy(t38922) ? t38922 : Value(less(get(WX_22238->v, NM(1543), SITE(24761)), Value(1.02), 1)); })) ? ({ const Value t38917[] = {({ const Value t38918[] = {get(L5_22237->v, NM(506), SITE(24755)), get(L5_22237->v, NM(49), SITE(24756)), Value(0.2)}; call(G.mixc3_2579, undefined, t38918, uint32_t(3)); }), ({ const Value t38919 = L5_22237->v; ({ const Value t38920[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38919, NM(193), SITE(24757), t38920, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22238->v, NM(1543), SITE(24758))) - 1.0)))}; call(G.mixc3_2579, undefined, t38917, uint32_t(3)); }) : ({ const Value t38921[] = {get(L5_22237->v, NM(506), SITE(24759)), get(L5_22237->v, NM(49), SITE(24760)), Value(0.2)}; call(G.mixc3_2579, undefined, t38921, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38923[] = {Value((num(({ const Value t38927 = ({ Value t38925; t38925 = ({ const Value t38926 = WX_22238->v; if (t38926.none()) goto L38924; get(t38926, NM(1543), SITE(24762)); }); L38924: t38925; }); truthy(t38927) ? t38927 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38923, uint32_t(1)); })))))}; call(G.mixc3_2579, undefined, t38916, uint32_t(3)); })}; call(G.css2_2578, undefined, t38915, uint32_t(1)); }); set(t38929, NM(27), t38928, SITE(24763)); t38928; }); });
(void)({ const Value t38930[] = {Value(function(w2376, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38930, uint32_t(1)); });
(void)({ const Value t38931 = was__23186; set(c2_22179->v, NM(30), t38931, SITE(24764)); t38931; });
}
}
return undefined;
}
// dim15 83973
Value f2380(Value o_23279, Box* tone3_22280, Value z_23247, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t39108[] = {({ const Value t39109[] = {f2611(z_23247, ({ const Value t39110 = L5_22237->v; ({ const Value t39111[] = {o_23279}; invoke(t39110, NM(193), SITE(24860), t39111, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24861)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24862)))))))}; call(G.mixc3_2579, undefined, t39109, uint32_t(3)); })}; call(G.css2_2578, undefined, t39108, uint32_t(1)); });
}
// w2 85798
double f2504(Value X_24186, Value q2_24181) { Globals& G = *now_; 
return ({ Value t41668 = get(G.BAY2_1500, NM(62), SITE(26379)); (num(t41668) * ({ Value t41667 = ({ const Value t41663[] = {X_24186, get(q2_24181, NM(60), SITE(26380)), ({ Value t41664 = get(q2_24181, NM(60), SITE(26381)); add(t41664, get(G.BAY2_1500, NM(563), SITE(26382))); })}; call(G.ease_267, undefined, t41663, uint32_t(3)); }); Jmin(num(t41667), (1.0 - num(({ const Value t41665[] = {X_24186, Value(({ Value t41666 = get(q2_24181, NM(129), SITE(26383)); (num(t41666) - num(get(G.BAY2_1500, NM(563), SITE(26384)))); })), get(q2_24181, NM(129), SITE(26385))}; call(G.ease_267, undefined, t41665, uint32_t(3)); })))); })); });
}
// function 85800
Value w2505(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24187 = c[0]; Value i_24188 = c[1]; 
return ({ const Value t41669 = c2_22179->v; const Value t41670 = element(t41669, (truthy(i_24188) ? TX(257) : TX(258))); ({ const Value t41671[] = {f2590(X_24187, Value(f2503(X_24187, world_22181)), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41674 = ({ const Value t41672 = world_22181; ({ const Value t41673[] = {X_24187}; invoke(t41672, NM(42), SITE(26386), t41673, uint32_t(1)); }); }); f2591(t41674, Value(f2503(X_24187, world_22181)), yh_22212, H0_22209, f3_22200, dz_22192); }))}; call(t41670, t41669, t41671, uint32_t(2)); }); });
}
// draw5 86056
Value f2527(Value e_24332, Box* PX_22215, Value X_24333, Value z_24336, Box* PY_22216, Value world_22181, double m3_24337, Value far8_24329, Box* hot3_22431, Box* smear_22281, Box* mo_22186, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* carX_22210, Box* highK_22248) { 
return ({ Value t42044 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42045 = get(e_24332, NM(83), SITE(26587)); Value t42046 = f2590(X_24333, z_24336, carX_22210, s2_22202, f3_22200, dz_22192); double t42047 = f2591(({ const Value t42042 = world_22181; ({ const Value t42043[] = {X_24333}; invoke(t42042, NM(42), SITE(26588), t42043, uint32_t(1)); }); }), z_24336, yh_22212, H0_22209, f3_22200, dz_22192); f1966(t42044, t42045, t42046, t42047, m3_24337, far8_24329, f2695(X_24333, lamps4_22250, lampK_22247, glare2_22254, own9_22187, highK_22248), num(smear_22281->v), mo_22186->v, e_24332); });
}
Value w2527(const Call& c) { (void)c; const Value e_24332 = c.fn->held_()[0]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_24333 = c.fn->held_()[2]; const Value z_24336 = c.fn->held_()[3]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; const double m3_24337 = num(c.fn->held_()[6]); const Value far8_24329 = c.fn->held_()[7]; Box* hot3_22431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value st6_22182 = c.fn->held_()[11]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value box11_22180 = c.fn->held_()[20]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[87].b); return Value(f2527(e_24332, PX_22215, X_24333, z_24336, PY_22216, world_22181, m3_24337, far8_24329, hot3_22431, smear_22281, mo_22186, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, carX_22210, highK_22248)); }
// course2 86770
Value f2586(double u_24773, Value col_24774, double al_24775, double w2_24776, Box* c2_22179, Value XS_24763, Value world_22181, Value q2_24608, Value A4_24750, Value B15_24751, Box* PX_22215, double z_24629, Box* PY_22216, double m3_24630, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t43240 = c2_22179->v; invoke(t43240, NM(119), SITE(27326), nullptr, uint32_t(0)); });
bool on14_24777 = false;
for (Walk t43241(XS_24763); t43241.next();) { Value X_24778 = t43241.now();
{
if ((f2584(X_24778, world_22181, q2_24608, A4_24750, B15_24751) > (u_24773 + 0.07))) {
{
(void)({ const Value t43242 = c2_22179->v; const Value t43243 = element(t43242, (on14_24777 ? TX(257) : TX(258))); ({ Arr* t43244 = array(1); spread(t43244, f2585(X_24778, Value(u_24773), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43244r = call(t43243, t43242, t43244->a, uint32_t(t43244->n)); keep(t43244); t43244r; }); });
(void)(on14_24777 = true);
}
} else {
(void)(on14_24777 = false);
}
}
}
(void)({ Value t43247 = c2_22179->v; ({ const Value t43246 = ({ const Value t43245[] = {col_24774, Value(al_24775)}; call(G.css2_2578, undefined, t43245, uint32_t(2)); }); set(t43247, NM(289), t43246, SITE(27327)); t43246; }); });
(void)({ const double t43248 = w2_24776; set(c2_22179->v, NM(290), Value(t43248), SITE(27328)); t43248; });
(void)({ const Value t43249 = c2_22179->v; invoke(t43249, NM(291), SITE(27329), nullptr, uint32_t(0)); });
return undefined;
}
// big4 82301
Value f2612(Value v2_24844, Value m3_24845, Value real3_24846, Value st6_22182, Box* f3_22200) { 
return ({ const Value t43300 = ({ const Value t43299 = get(st6_22182, NM(1463), SITE(27354)); !truthy(t43299) ? t43299 : real3_24846; }); truthy(t43300) ? t43300 : Value(Jmax(1.0, (num(v2_24844) / num((truthy(get(st6_22182, NM(1463), SITE(27355))) ? Value(((900.0 * num(m3_24845)) / num(f3_22200->v))) : m3_24845))))); });
}
Value w2612(const Call& c) { (void)c; const Value st6_22182 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2612(c[0], c[1], c[2], st6_22182, f3_22200)); }
// Y 91632
Value w2838(const Call& c) { (void)c;   const Value P15_26035 = c.fn->held_()[0];  Value q2_26074 = c[0]; 
return ({ const Value t45582 = P15_26035; ({ const Value t45583[] = {add(q2_26074, Value(0.26))}; invoke(t45582, NM(485), SITE(28886), t45583, uint32_t(1)); }); });
}
// halo3 97279
Value f2964(Value K2_26986) { Globals& G = *now_; 
double v_26987 = ({ Value t47411 = get(get(K2_26986, NM(207), SITE(29920)), NM(65), SITE(29921)); (num(t47411) * num(({ const Value t47409 = get(K2_26986, NM(515), SITE(29922)); ({ const Value t47410[] = {get(K2_26986, NM(103), SITE(29923)), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47409, NM(267), SITE(29924), t47410, uint32_t(2)); }); }))); });
if ((v_26987 < 0.03)) {
return undefined;
}
const Value t47412 = K2_26986; needObject(t47412); Value c2_26988 = get(t47412, NM(186), SITE(29925)); Value L5_26989 = get(t47412, NM(207), SITE(29926)); Value y_26990 = ({ const Value t47413 = K2_26986; ({ const Value t47414[] = {({ const Value t47415 = get(K2_26986, NM(515), SITE(29927)); ({ const Value t47416[] = {get(K2_26986, NM(103), SITE(29928))}; invoke(t47415, NM(42), SITE(29929), t47416, uint32_t(1)); }); }), Value(900.0)}; invoke(t47413, NM(524), SITE(29930), t47414, uint32_t(2)); }); }); double H7_26991 = (truthy(get(get(K2_26986, NM(488), SITE(29933)), NM(140), SITE(29934))) ? (num(get(get(K2_26986, NM(488), SITE(29931)), NM(140), SITE(29932))) * 0.42) : 340.0); Value g_26992 = ({ const Value t47417 = c2_26988; ({ const Value t47418[] = {Value(0.0), Value((num(y_26990) - H7_26991)), Value(0.0), y_26990}; invoke(t47417, NM(301), SITE(29935), t47418, uint32_t(4)); }); });
(void)({ const Value t47419 = g_26992; ({ const Value t47420[] = {Value(0.0), ({ const Value t47421 = K2_26986; ({ const Value t47422[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47421, NM(479), SITE(29936), t47422, uint32_t(2)); }); })}; invoke(t47419, NM(45), SITE(29937), t47420, uint32_t(2)); }); });
(void)({ const Value t47423 = g_26992; ({ const Value t47424[] = {Value(0.55), ({ const Value t47425 = K2_26986; ({ const Value t47426[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26987))}; invoke(t47425, NM(479), SITE(29938), t47426, uint32_t(2)); }); })}; invoke(t47423, NM(45), SITE(29939), t47424, uint32_t(2)); }); });
(void)({ const Value t47427 = g_26992; ({ const Value t47428[] = {Value(1.0), ({ const Value t47429 = K2_26986; ({ const Value t47430[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26987))}; invoke(t47429, NM(479), SITE(29940), t47430, uint32_t(2)); }); })}; invoke(t47427, NM(45), SITE(29941), t47428, uint32_t(2)); }); });
(void)({ const Value t47431 = g_26992; set(c2_26988, NM(27), t47431, SITE(29942)); t47431; });
(void)({ const Value t47432 = c2_26988; ({ const Value t47433[] = {get(get(K2_26986, NM(488), SITE(29943)), NM(7), SITE(29944)), Value((num(y_26990) - H7_26991)), Value(({ Value t47434 = get(K2_26986, NM(526), SITE(29945)); (num(t47434) - num(get(get(K2_26986, NM(488), SITE(29946)), NM(7), SITE(29947)))); })), Value((H7_26991 + 4.0))}; invoke(t47432, NM(46), SITE(29948), t47433, uint32_t(4)); }); });
(void)({ L5_26989; undefined; });
return undefined;
}
// bicycle 98341
Value f3007(Value K2_27286, double X_27287, Value z_27288, double dir_27289, double roll6_27290, Value load_27291, Value i_27292) { Globals& G = *now_; 
(void)({ const Value t48049 = K2_27286; ({ const Value t48050[] = {made(SHAPE(521), {TX(2166), Value(X_27287), Value(dir_27289), Value(4.0), Value(1.8), ({ Value t48051 = listed({TX(2008), TX(2167), TX(2168)}); element(t48051, Jmod(num(i_27292), 3.0)); }), Value(roll6_27290), Value(1.0), Value(true)}), z_27288, get(get(K2_27286, NM(515), SITE(30353)), NM(42), SITE(30354))}; invoke(t48049, NM(1604), SITE(30355), t48050, uint32_t(3)); }); });
Value P15_27293 = ({ const Value t48052[] = {K2_27286, Value(X_27287), z_27288, get(K2_27286, NM(190), SITE(30356)), Value(dir_27289)}; call(G.spot_3115, undefined, t48052, uint32_t(5)); }); Value o_27294 = ({ const Value t48053 = K2_27286; ({ const Value t48054[] = {Value(((num(i_27292) * 7.0) + 3.0))}; invoke(t48053, NM(578), SITE(30357), t48054, uint32_t(1)); }); }); Value tint4_27295 = Value(function(w3008, "tint4", 1, {K2_27286}, 2));
(void)({ Value t48057 = ({ Obj* t48055 = object(2); copyInto(t48055, o_27294); t48055->put(NM(283), TX(2164)); Value{t48055}; }); f2986(P15_27293, roll6_27290, t48057, tint4_27295, ({ const Value t48056 = load_27291; !truthy(t48056) ? t48056 : Value(function(w3009, "", 1, {K2_27286, load_27291}, 2)); })); });
return undefined;
}
// function 104078
Value w3209(const Call& c) { (void)c;   const double X_28921 = num(c.fn->held_()[0]); const Value wide4_28916 = c.fn->held_()[1];  Value q2_28925 = c[0]; 
return Value(((equal(get(q2_28925, NM(83), SITE(32403)), TX(587)) && less(get(q2_28925, NM(522), SITE(32404)), Value(90.0), 0)) && ({ double t51575 = std::fabs(((X_28921 + 3.2) - num(get(q2_28925, NM(103), SITE(32405))))); less(Value(t51575), ({ const Value t51574 = element(wide4_28916, get(q2_28925, NM(603), SITE(32406))); truthy(t51574) ? t51574 : Value(11.0); }), 0); })));
}
// function 112140
Value w3347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30198 = c.fn->held_()[0]; const Value PX_30202 = c.fn->held_()[1]; const double z1_30210 = num(c.fn->held_()[2]); const Value PY_30203 = c.fn->held_()[3]; const Value K2_30197 = c.fn->held_()[4];  Value X_30221 = c[0]; Value i_30222 = c[1]; 
return ({ const Value t54218 = c2_30198; const Value t54219 = element(t54218, (truthy(i_30222) ? TX(257) : TX(258))); ({ const Value t54220[] = {({ const Value t54221[] = {X_30221, Value(z1_30210)}; call(PX_30202, undefined, t54221, uint32_t(2)); }), ({ const Value t54222[] = {({ const Value t54223[] = {K2_30197, X_30221}; call(G.levOf_3537, undefined, t54223, uint32_t(2)); }), Value(z1_30210)}; call(PY_30203, undefined, t54222, uint32_t(2)); })}; call(t54219, t54218, t54220, uint32_t(2)); }); });
}
// function 112215
Value w3353(const Call& c) { (void)c;   const Value c2_30243 = c.fn->held_()[0];   
return ({ const Value t54335 = c2_30243; invoke(t54335, NM(204), SITE(33970), nullptr, uint32_t(0)); });
}
// fig 117014
Value w3425(const Call& c) { (void)c;   const Value K2_30885 = c.fn->held_()[0]; const double z_30890 = num(c.fn->held_()[1]); const Value Q6_30886 = c.fn->held_()[2]; const Value i_30892 = c.fn->held_()[3];  Value k_30909 = c[0]; Value x_30910 = c[1]; Value y_30911 = c[2]; Value t55940 = c[3]; if (t55940.undef()) t55940 = Value(object()); Value o_30912 = t55940; 
return f3463(K2_30885, null, Value(z_30890), ({ Obj* t55941 = object(4); copyInto(t55941, f3460(Value(f3421(k_30909, Q6_30886, i_30892)))); copyInto(t55941, o_30912); t55941->put(NM(80), Value(Jmod(f3421(k_30909, Q6_30886, i_30892), 97.0))); t55941->put(NM(81), listed({x_30910, y_30911})); Value{t55941}; }), MISSING);
}
// r4 117186
Value f3444(double n3_31046, Value Q6_31034, double z_31035, Box* i_31041) { Globals& G = *now_; 
return ({ const Value t56207[] = {get(Q6_31034, NM(516), SITE(35080)), Value((7140.0 + n3_31046)), Value(double(i32(z_31035) | i32(0.0))), i_31041->v}; call(G.hash_268, undefined, t56207, uint32_t(4)); });
}
// dog2 117430
Value f3465(Value K2_31229, double X_31230, double z_31231, double dir_31232, double walk6_31233, Value r4_31234) { Globals& G = *now_; 
Value k_31235 = ({ Value t56637 = G.dogs_3725; element(t56637, double(i32((num(r4_31234) * num(lengthOf(G.dogs_3725, SITE(35376))))) | i32(0.0))); });
if (!truthy(k_31235)) {
return undefined;
}
Value x_31236 = ({ const Value t56638 = K2_31229; ({ const Value t56639[] = {Value(X_31230), Value(z_31231)}; invoke(t56638, NM(523), SITE(35377), t56639, uint32_t(2)); }); }); double m3_31237 = ({ Value t56640 = get(K2_31229, NM(116), SITE(35378)); (num(t56640) / num(add(Value(z_31231), get(K2_31229, NM(517), SITE(35379))))); }); Value B14_31239 = element(G.BEASTS_2038, k_31235); Value o_31240 = made(SHAPE(558), {Value(dir_31232), Value((walk6_31233 * 1.8)), Value((num(get(K2_31229, NM(507), SITE(35380))) * 6.0)), Value(0.75), ({ const Value t56641 = K2_31229; ({ const Value t56642[] = {get(K2_31229, NM(49), SITE(35381)), Value(0.6)}; invoke(t56641, NM(479), SITE(35382), t56642, uint32_t(2)); }); }), get(K2_31229, NM(507), SITE(35383))});
if (truthy(get(B14_31239, NM(451), SITE(35384)))) {
(void)({ const Value t56643 = B14_31239; ({ const Value t56644[] = {get(K2_31229, NM(186), SITE(35385)), x_31236, ({ const Value t56645 = K2_31229; ({ const Value t56646[] = {({ const Value t56647 = get(K2_31229, NM(515), SITE(35386)); ({ const Value t56648[] = {Value(X_31230)}; invoke(t56647, NM(42), SITE(35387), t56648, uint32_t(1)); }); }), Value(z_31231)}; invoke(t56645, NM(524), SITE(35388), t56646, uint32_t(2)); }); }), Value(m3_31237), ({ Obj* t56649 = object(2); copyInto(t56649, o_31240); t56649->put(NM(372), Value(function(w3467, "tone", 1, {K2_31229}, 2))); Value{t56649}; })}; invoke(t56643, NM(451), SITE(35389), t56644, uint32_t(5)); }); });
} else {
(void)({ Value t56655 = get(K2_31229, NM(186), SITE(35390)); Value t56656 = ({ const Value t56650 = K2_31229; ({ const Value t56651[] = {({ const Value t56652 = get(K2_31229, NM(515), SITE(35391)); ({ const Value t56653[] = {Value(X_31230)}; invoke(t56652, NM(42), SITE(35392), t56653, uint32_t(1)); }); }), Value(z_31231)}; invoke(t56650, NM(524), SITE(35393), t56651, uint32_t(2)); }); }); f1173(t56655, k_31235, x_31236, t56656, Value(m3_31237), ({ Obj* t56654 = object(4); copyInto(t56654, o_31240); t56654->put(NM(204), f3466(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31229)); t56654->put(NM(239), f3466(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31229)); t56654->put(NM(1028), f3466(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31229)); Value{t56654}; })); });
}
return undefined;
}
// t 117860
Value f3533(Value q2_31507, Value K2_31498, Value U2_31500) { 
return ({ const Value t57337 = K2_31498; ({ const Value t57338[] = {({ const Value t57339 = U2_31500; ({ const Value t57340[] = {q2_31507}; invoke(t57339, NM(892), SITE(35776), t57340, uint32_t(1)); }); })}; invoke(t57337, NM(479), SITE(35777), t57338, uint32_t(1)); }); });
}
// function 118594
Value w3593(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31994 = c.fn->held_()[0];   
Value l_32013 = Value(array());
{ double i_32014 = 0.0;
for (; ({ double t58751 = i_32014; (t58751 <= G.NU_3745); }); (i_32014 = (i_32014 + 1.0))) {
{
double u_32015 = ({ double t58753 = ({ double t58752 = i_32014; (t58752 / G.NU_3745); }); (t58753 * G.TAU49_3701); }); Value row9_32016 = Value(array());
{ double j_32017 = 0.0;
for (; ({ double t58755 = j_32017; (t58755 <= G.NV2_3746); }); (j_32017 = (j_32017 + 1.0))) {
{
double e_32018 = ((Jpow(({ double t58756 = j_32017; (t58756 / G.NV2_3746); }), 0.86) * M_PI) / 2.0); double r4_32019 = std::cos(e_32018);
(void)({ const Value t58757 = row9_32016; ({ const Value t58758[] = {listed({({ Value t58759 = get(d_31994, NM(331), SITE(36612)); add(t58759, Value(((num(get(d_31994, NM(329), SITE(36613))) * r4_32019) * std::cos(u_32015)))); }), ({ Value t58760 = get(d_31994, NM(1753), SITE(36614)); add(t58760, Value(((num(get(d_31994, NM(329), SITE(36615))) * r4_32019) * std::sin(u_32015)))); }), Value((num(get(d_31994, NM(227), SITE(36616))) * std::sin(e_32018))), Value(((r4_32019 * std::cos(u_32015)) / num(get(d_31994, NM(329), SITE(36617))))), Value(((r4_32019 * std::sin(u_32015)) / num(get(d_31994, NM(329), SITE(36618))))), Value((std::sin(e_32018) / num(get(d_31994, NM(227), SITE(36619)))))})}; invoke(t58757, NM(2), SITE(36620), t58758, uint32_t(1)); }); });
}
} }
(void)({ const Value t58761 = l_32013; ({ const Value t58762[] = {row9_32016}; invoke(t58761, NM(2), SITE(36621), t58762, uint32_t(1)); }); });
}
} }
return l_32013;
}
// due 118834
Value f3636(Value seed2_32192, Value kind3_32193, Value time_32194) { Globals& G = *now_; 
Value q2_32195 = element(G.SKY3_3756, kind3_32193); Value k_32196 = element(G.NO_3757, kind3_32193); double n3_32197 = std::floor((num(time_32194) / num(get(q2_32195, NM(1755), SITE(36802))))); Value r4_32198 = Value(function(w3637, "r4", 1, {seed2_32192, k_32196, Value(n3_32197)}, 2));
if (({ Value t58997 = f3637(Value(0.0), seed2_32192, k_32196, n3_32197); less(t58997, get(q2_32195, NM(87), SITE(36803)), 1); })) {
return null;
}
Value last4_32199 = ({ Arr* t58998 = array(2); spread(t58998, get(q2_32195, NM(1294), SITE(36804))); t58998->push(f3637(Value(1.0), seed2_32192, k_32196, n3_32197)); const Value t58998r = call(G.mix3_265, undefined, t58998->a, uint32_t(t58998->n)); keep(t58998); t58998r; }); double t_32200 = ({ double t59000 = ((num(time_32194) - (n3_32197 * num(get(q2_32195, NM(1755), SITE(36805))))) - 4.0); (t59000 - ({ Value t58999 = f3637(Value(2.0), seed2_32192, k_32196, n3_32197); (num(t58999) * ((num(get(q2_32195, NM(1755), SITE(36806))) - num(last4_32199)) - 8.0)); })); });
return (((t_32200 < 0.0) || less(Value(t_32200), last4_32199, 1)) ? null : made(SHAPE(583), {Value(n3_32197), Value(t_32200), last4_32199, Value((t_32200 / num(last4_32199))), r4_32198}));
}
// function 123206
Value w3824(const Call& c) { (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]);  Value q2_33780 = c[0]; 
return ({ const Value t62317[] = {({ const Value t62318[] = {({ const Value t62319[] = {z_33749, ({ const Value t62320 = L5_33758; ({ const Value t62321[] = {q2_33780}; invoke(t62320, NM(193), SITE(38845), t62321, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62319, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38846)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62318, uint32_t(3)); })}; call(css12_33759, undefined, t62317, uint32_t(1)); });
}
// function 130195
Value w4177(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36350 = c[0]; 
return ({ const Value t68253[] = {sc_36278, get(e_36350, NM(1204), SITE(42027))}; call(G.G__4234, undefined, t68253, uint32_t(2)); });
}
// N36 130277
Value f4212(double k_36474, double x_36475, Value sd_36436) { Globals& G = *now_; 
return ({ const Value t68496[] = {sd_36436, Value(k_36474), Value(x_36475)}; call(G.noise_269, undefined, t68496, uint32_t(3)); });
}
// lump 130391
Value f4220(Value sc_36572, Value out10_36573, Value p_36574, Value side8_36575, Value o_36576, double X_36577, double z_36578, Value h4_36579, Value hx7_36580, Value hd_36581, double high4_36582, Value leaf4_36583, Value r4_36584, double m3_36585) { Globals& G = *now_; 
double flat12_36586 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36580), num(hd_36581)) / 0.7))); Value L5_36587 = get(out10_36573, NM(1807), SITE(42314)); Value C7_36588 = ({ const Value t68562 = sc_36572; ({ const Value t68563[] = {Value(X_36577), Value(z_36578), h4_36579, side8_36575}; invoke(t68562, NM(1792), SITE(42315), t68563, uint32_t(4)); }); }); bool sage2_36589 = (equal(leaf4_36583, TX(26)) || equal(leaf4_36583, TX(2017))); double R6_36590 = (high4_36582 * (sage2_36589 ? (0.62 + (0.3 * num(({ const Value t68564[] = {Value(10.0)}; call(r4_36584, undefined, t68564, uint32_t(1)); })))) : (truthy(leaf4_36583) ? (0.74 + (0.34 * num(({ const Value t68565[] = {Value(10.0)}; call(r4_36584, undefined, t68565, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68566[] = {Value(10.0)}; call(r4_36584, undefined, t68566, uint32_t(1)); }))))))); Value lit8_36591 = ({ const Value t68567[] = {side8_36575, hd_36581, hx7_36580, get(C7_36588, NM(159), SITE(42316))}; call(G.light3_4217, undefined, t68567, uint32_t(4)); }); double a0_36592 = (6.28 * num(({ const Value t68568[] = {Value(11.0)}; call(r4_36584, undefined, t68568, uint32_t(1)); }))); double top3_36593 = (less(get(sc_36572, NM(559), SITE(42317)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36594 = ({ const Value t68570 = leaf4_36583; !truthy(t68570) ? t68570 : ({ Value t68569 = G.WET3_4250; element(t68569, get(get(get(sc_36572, NM(4), SITE(42318)), NM(104), SITE(42319)), NM(80), SITE(42320))); }); }); Value base11_36595 = (truthy(wet7_36594) ? ({ const Value t68573 = ({ const Value t68571 = sc_36572; ({ const Value t68572[] = {wet7_36594}; invoke(t68571, NM(219), SITE(42321), t68572, uint32_t(1)); }); }); ({ const Value t68574[] = {Value(function(w4221, "", 2, {sc_36572, Value(X_36577), Value(z_36578), side8_36575}, 2))}; invoke(t68573, NM(16), SITE(42322), t68574, uint32_t(1)); }); }) : (truthy(leaf4_36583) ? ({ const Value t68575 = Value(function(w4222, "", 1, {C7_36588}, 2)); ({ const Value t68576[] = {({ const Value t68584 = ({ const Value t68577 = sc_36572; ({ const Value t68578[] = {({ Value t68580; t68580 = ({ const Value t68581 = get(get(get(sc_36572, NM(4), SITE(42323)), NM(104), SITE(42324)), NM(1082), SITE(42325)); if (t68581.none()) goto L68579; element(t68581, leaf4_36583); }); L68579: t68580; })}; invoke(t68577, NM(219), SITE(42326), t68578, uint32_t(1)); }); }); truthy(t68584) ? t68584 : ({ const Value t68582 = sc_36572; ({ const Value t68583[] = {Value(X_36577), Value(z_36578), side8_36575}; invoke(t68582, NM(1542), SITE(42327), t68583, uint32_t(3)); }); }); })}; call(t68575, undefined, t68576, uint32_t(1)); }); }) : (truthy(get(sc_36572, NM(548), SITE(42329))) ? ({ const Value t68585 = get(C7_36588, NM(566), SITE(42328)); truthy(t68585) ? t68585 : G.STONE5_4252; }) : ({ const Value t68586[] = {({ const Value t68587[] = {sc_36572, C7_36588}; call(G.bedOf_4219, undefined, t68587, uint32_t(2)); })}; call(G.warm12_4218, undefined, t68586, uint32_t(1)); })))); double sunk_36596 = (((!truthy(leaf4_36583) && equal(get(get(get(sc_36572, NM(4), SITE(42330)), NM(104), SITE(42331)), NM(80), SITE(42332)), TX(48))) && !truthy(get(sc_36572, NM(548), SITE(42333)))) ? (0.34 * high4_36582) : 0.0); double k_36597 = (0.86 + (0.24 * num(({ const Value t68588[] = {Value(12.0)}; call(r4_36584, undefined, t68588, uint32_t(1)); })))); Value V5_36598 = Value(array());
double mx_36599 = (truthy(m3_36585) ? ({ double t68592 = ({ Value t68591 = add(Value(1.1), ({ const Value t68589[] = {Value(33.0)}; call(r4_36584, undefined, t68589, uint32_t(1)); })); (num(t68591) * std::cos((6.28 * num(({ const Value t68590[] = {Value(34.0)}; call(r4_36584, undefined, t68590, uint32_t(1)); }))))); }); (t68592 * (truthy(leaf4_36583) ? 1.3 : 1.6)); }) : 0.0); double mn_36600 = (truthy(m3_36585) ? ({ double t68596 = ({ Value t68595 = add(Value(1.1), ({ const Value t68593[] = {Value(33.0)}; call(r4_36584, undefined, t68593, uint32_t(1)); })); (num(t68595) * std::sin((6.28 * num(({ const Value t68594[] = {Value(34.0)}; call(r4_36584, undefined, t68594, uint32_t(1)); }))))); }); (t68596 * (truthy(leaf4_36583) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68597(listed({Value(0.0), Value(1.0)})); t68597.next();) { Value ring7_36621 = t68597.now();
{ double i_36622 = 0.0;
for (; (i_36622 < 5.0); (i_36622 = (i_36622 + 1.0))) {
{
double a2_36623 = (a0_36592 + ({ double t68600 = ({ double t68599 = i_36622; (t68599 + (num(ring7_36621) * 0.5)); }); (t68600 * G.TURN_4251); })); double q2_36624 = ({ double t68604 = (R6_36590 * (0.78 + (0.44 * num(({ const Value t68601[] = {Value(({ double t68602 = (13.0 + (num(ring7_36621) * 5.0)); (t68602 + i_36622); }))}; call(r4_36584, undefined, t68601, uint32_t(1)); }))))); (t68604 * (truthy(ring7_36621) ? (truthy(leaf4_36583) ? (0.8 + (0.34 * num(({ const Value t68603[] = {Value((60.0 + i_36622))}; call(r4_36584, undefined, t68603, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36625 = (std::cos(a2_36623) * q2_36624); double dn_36626 = (std::sin(a2_36623) * q2_36624);
(void)({ const Value t68605 = V5_36598; ({ const Value t68606[] = {listed({f4224(dx_36625, dn_36626, (truthy(ring7_36621) ? ({ double t68609 = (high4_36582 * (sage2_36589 ? 0.62 : (truthy(leaf4_36583) ? 0.54 : 0.48))); (t68609 * (truthy(leaf4_36583) ? (0.66 + (0.6 * num(({ const Value t68607[] = {Value((23.0 + i_36622))}; call(r4_36584, undefined, t68607, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68608[] = {Value((23.0 + i_36622))}; call(r4_36584, undefined, t68608, uint32_t(1)); })))))); }) : ((-0.18) * high4_36582)), mx_36599, mn_36600, p_36574, side8_36575, o_36576, h4_36579, out10_36573, hx7_36580, hd_36581, flat12_36586, sunk_36596), ({ double t68611 = (truthy(ring7_36621) ? 0.62 : 0.05); f4225(t68611, std::sin(a2_36623), ({ double t68610 = (num(ring7_36621) * 5.0); (t68610 + i_36622); }), k_36597, lit8_36591, leaf4_36583, r4_36584, sc_36572, base11_36595, top3_36593); })})}; invoke(t68605, NM(2), SITE(42334), t68606, uint32_t(1)); }); });
}
} }
}
Value T6_36603 = listed({({ double t68614 = ((R6_36590 * 0.25) * (num(({ const Value t68612[] = {Value(28.0)}; call(r4_36584, undefined, t68612, uint32_t(1)); })) - 0.5)); double t68615 = ((R6_36590 * 0.25) * (num(({ const Value t68613[] = {Value(29.0)}; call(r4_36584, undefined, t68613, uint32_t(1)); })) - 0.5)); f4224(t68614, t68615, (high4_36582 * (sage2_36589 ? 1.02 : (truthy(leaf4_36583) ? 0.92 : 0.72))), mx_36599, mn_36600, p_36574, side8_36575, o_36576, h4_36579, out10_36573, hx7_36580, hd_36581, flat12_36586, sunk_36596); }), f4225(1.0, 0.0, 10.0, k_36597, lit8_36591, leaf4_36583, r4_36584, sc_36572, base11_36595, top3_36593)}); Value w_36604 = listed({listed({Value(Jmod(X_36577, 4000.0)), Value(z_36578)}), listed({Value((Jmod(X_36577, 4000.0) + high4_36582)), Value(z_36578)}), listed({Value(Jmod(X_36577, 4000.0)), Value((z_36578 + high4_36582))})}); Value tri2_36605 = Value(function(w4226, "tri2", 0, {L5_36587, w_36604}, 2));
{ double i_36630 = 0.0;
for (; (i_36630 < 5.0); (i_36630 = (i_36630 + 1.0))) {
{
double n3_36631 = Jmod((i_36630 + 1.0), 5.0);
(void)({ const Value t68617[] = {element(V5_36598, i_36630), element(V5_36598, n3_36631), element(V5_36598, (5.0 + i_36630))}; call(tri2_36605, undefined, t68617, uint32_t(3)); });
(void)({ const Value t68618[] = {element(V5_36598, n3_36631), element(V5_36598, (5.0 + n3_36631)), element(V5_36598, (5.0 + i_36630))}; call(tri2_36605, undefined, t68618, uint32_t(3)); });
(void)({ const Value t68619[] = {element(V5_36598, (5.0 + i_36630)), element(V5_36598, (5.0 + n3_36631)), T6_36603}; call(tri2_36605, undefined, t68619, uint32_t(3)); });
}
} }
return undefined;
}
// riverside 130679
Value f4279(Value sc_37062, Value out10_37063, Value S03_37064, Value S110_37065, Value all6_37066, Value bri_37067) { 
Value w_37068 = get(sc_37062, NM(4), SITE(42830)); Value land3_37069 = get(sc_37062, NM(104), SITE(42831)); Value look7_37070 = ({ const Value t69376 = get(get(sc_37062, NM(268), SITE(42832)), NM(1468), SITE(42833)); truthy(t69376) ? t69376 : TX(2); });
for (Walk t69377(bri_37067); t69377.next();) { Value b_37071 = t69377.now();
{
if (truthy(({ const Value t69380 = ({ const Value t69379 = ({ const Value t69378 = get(b_37071, NM(137), SITE(42834)); truthy(t69378) ? t69378 : Value(less(get(b_37071, NM(693), SITE(42835)), Value(7.0), 0)); }); truthy(t69379) ? t69379 : Value(less(S110_37065, Value((num(get(b_37071, NM(103), SITE(42836))) - 260.0)), 0)); }); truthy(t69380) ? t69380 : Value(less(S03_37064, add(get(b_37071, NM(101), SITE(42837)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69381(listed({Value((-1.0)), Value(1.0)})); t69381.next();) { Value side8_37072 = t69381.now();
{ Box* j_37073 = box(Value(0.0)); double d_37074 = 4.0;
for (bool t69383 = false;; t69383 = true) { if (t69383) { j_37073 = box(j_37073->v); (j_37073->v = Value((num(j_37073->v) + 1.0)));
(void)(d_37074 = ({ double t69382 = d_37074; (t69382 + (3.0 + (d_37074 * 0.03))); }));
 } if (!(d_37074 < 420.0)) break;
for (Walk t69384(listed({Value((-1.0)), Value(1.0)})); t69384.next();) { Value bank7_37075 = t69384.now();
{ Box* m3_37076 = box(Value(0.0));
for (bool t69385 = false;; t69385 = true) { if (t69385) { m3_37076 = box(m3_37076->v); (m3_37076->v = Value((num(m3_37076->v) + 1.0)));
 } if (!less(m3_37076->v, Value(2.0), 0)) break;
{
double z_37078 = ({ double t69386 = (less(side8_37072, Value(0.0), 0) ? 36.0 : 49.0); (t69386 + d_37074); }); Value at19_37079 = ({ const Value t69391 = f4107(land3_37069, b_37071, z_37078, side8_37072); !t69391.none() ? t69391 : ({ double t69390 = (num(({ Value t69387 = get(b_37071, NM(103), SITE(42838)); add(t69387, get(b_37071, NM(101), SITE(42839))); })) / 2.0); add(Value(t69390), ({ const Value t69388 = land3_37069; ({ const Value t69389[] = {b_37071, Value(z_37078), side8_37072}; invoke(t69388, NM(245), SITE(42840), t69389, uint32_t(3)); }); })); }); }); Value X_37080 = add(at19_37079, Value((num(bank7_37075) * (truthy(m3_37076->v) ? (7.0 + (3.0 * num(f4280(Value(1.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : (12.0 + (13.0 * num(f4280(Value(1.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072))))))));
if (((((less(X_37080, S03_37064, 0) || less(X_37080, S110_37065, 3)) || (((d_37074 < 12.0) && less(X_37080, Value((num(get(b_37071, NM(103), SITE(42841))) - 3.0)), 1)) && less(X_37080, add(get(b_37071, NM(101), SITE(42842)), Value(3.0)), 0))) || less(f4280(Value(0.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072), Value(0.86), 1)) || less(({ const Value t69392 = get(out10_37063, NM(1810), SITE(42843)); truthy(t69392) ? t69392 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_37081 = ({ const Value t69393 = sc_37062; ({ const Value t69394[] = {X_37080, out10_37063}; invoke(t69393, NM(178), SITE(42844), t69394, uint32_t(2)); }); }); Value o_37082 = ({ Value t69395 = (less(side8_37072, Value(0.0), 0) ? get(p_37081, NM(768), SITE(42845)) : get(p_37081, NM(774), SITE(42846))); add(t69395, Value(d_37074)); }); Value h4_37083 = ({ const Value t69396 = sc_37062; ({ const Value t69397[] = {p_37081, side8_37072, o_37082, X_37080}; invoke(t69396, NM(775), SITE(42847), t69397, uint32_t(4)); }); });
if ((({ double t69398 = (num(get(p_37081, NM(552), SITE(42848))) - num(h4_37083)); (t69398 < (num(get(b_37071, NM(693), SITE(42849))) * 0.55)); }) || !equal(({ const Value t69399 = sc_37062; ({ const Value t69400[] = {X_37080, ({ const Value t69401 = sc_37062; ({ const Value t69402[] = {p_37081, Value((num(side8_37072) * num(o_37082)))}; invoke(t69401, NM(776), SITE(42850), t69402, uint32_t(2)); }); }), h4_37083}; invoke(t69399, NM(777), SITE(42851), t69400, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37084 = (num(({ const Value t69403 = sc_37062; ({ const Value t69404[] = {({ const Value t69405 = sc_37062; ({ const Value t69406[] = {add(X_37080, Value(3.0)), out10_37063}; invoke(t69405, NM(178), SITE(42852), t69406, uint32_t(2)); }); }), side8_37072, o_37082, add(X_37080, Value(3.0))}; invoke(t69403, NM(775), SITE(42853), t69404, uint32_t(4)); }); })) - num(h4_37083)); double hd_37085 = (num(({ const Value t69407 = sc_37062; ({ const Value t69408[] = {p_37081, side8_37072, add(o_37082, Value(3.0)), X_37080}; invoke(t69407, NM(775), SITE(42854), t69408, uint32_t(4)); }); })) - num(h4_37083));
if ((Jhypot(hx7_37084, hd_37085) > 2.6)) {
continue;
}
Value u_37086 = f4280(Value(2.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072); Value name_37087 = (truthy(m3_37076->v) ? TX(2570) : (less(u_37086, Value(0.45), 0) ? TX(1983) : (less(u_37086, Value(0.8), 0) ? TX(1984) : TX(2571))));
(void)({ Value t69410 = get(sc_37062, NM(268), SITE(42855)); double t69411 = (truthy(m3_37076->v) ? (1.6 + (1.2 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : (equal(name_37087, TX(2571)) ? (3.0 + (2.0 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : ({ double t69409 = (num(get(b_37071, NM(693), SITE(42856))) * 0.85); Jmin(t69409, (7.0 + (5.0 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072))))); }))); Value t69412 = Value(function(w4281, "", 1, {b_37071, Value(reinterpret_cast<uint64_t>(j_37073), 0), bank7_37075, Value(reinterpret_cast<uint64_t>(m3_37076), 0), side8_37072}, 2)); f4247(out10_37063, all6_37066, t69410, p_37081, side8_37072, o_37082, X_37080, h4_37083, hx7_37084, hd_37085, name_37087, Value(t69411), Value(0.05), t69412, num(j_37073->v), look7_37070, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// ringP 132223
Value f4383(double i_37916, Value k_37917, Value A3_37858, double am_37865, double half6_37864) { 
const Value t70829 = listOf(element(A3_37858, i_37916)); Value x_37918 = element(t70829, 0.0); Value y_37919 = element(t70829, 1.0); double dx_37920 = (num(x_37918) - am_37865); double dy_37921 = Jmax(0.0, (num(y_37919) - 2.75)); double n3_37922 = ({ const double t70830 = Jhypot((dx_37920 / half6_37864), (dy_37921 / 2.95)); truthy(t70830) ? t70830 : 1.0; }); double nx_37923 = ((dx_37920 / half6_37864) / n3_37922); double ny_37924 = ((dy_37921 / 2.95) / n3_37922); double g_37925 = ({ const double t70831 = Jhypot(nx_37923, ny_37924); truthy(t70831) ? t70831 : 1.0; });
return listed({add(x_37918, Value(((nx_37923 / g_37925) * num(k_37917)))), add(y_37919, Value(((ny_37924 / g_37925) * num(k_37917))))});
}
// function 132528
Value w4420(const Call& c) { (void)c;     Value v_38265 = c[0]; 
return Value((num(v_38265) / 255.0));
}
// function 134894
Value w4469(const Call& c) { (void)c;   const Value X_38623 = c.fn->held_()[0]; const double n3_38631 = num(c.fn->held_()[1]); const double e_38633 = num(c.fn->held_()[2]); const Value h4_38628 = c.fn->held_()[3]; const Value o_38625 = c.fn->held_()[4]; const double w_38626 = num(c.fn->held_()[5]); const bool whole3_38630 = truthy(c.fn->held_()[6]);  Value u_38643 = c[0]; Value k_38644 = c[1]; 
return listed({({ Value t71948 = add(X_38623, u_38643); add(t71948, Value((equal(k_38644, Value(n3_38631)) ? (-e_38633) : (truthy(k_38644) ? (0.2 * (num(({ const Value t71947[] = {Value(94.0), k_38644}; call(h4_38628, undefined, t71947, uint32_t(2)); })) - 0.5)) : (e_38633 * 0.5))))); }), ({ Value t71949 = add(o_38625, Value(w_38626)); add(t71949, Value(f4467(k_38644, 1.0, whole3_38630, h4_38628, w_38626))); })});
}
// function 134958
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value EARTH3_38603 = c.fn->held_()[2]; const Value out10_38548 = c.fn->held_()[3];  Value i_38696 = c[0]; Value X_38697 = c[1]; Value h4_38698 = c[2]; 
for (Walk t72008(listed({listed({L5_38549, Value(1.0), Value(0.0)}), listed({R6_38550, Value((-1.0)), Value(1.0)})})); t72008.next();) { const Value t72009 = listOf(t72008.now()); Value e_38699 = element(t72009, 0.0); Value g_38700 = element(t72009, 1.0); Value j_38701 = element(t72009, 2.0);
{
double d0_38703 = (f4477(i_38696, j_38701) * num(g_38700)); double d1_38704 = (f4477(add(i_38696, Value(1.0)), j_38701) * num(g_38700));
(void)({ Value t72014 = listed({listed({X_38697, Value(({ Value t72010 = add(e_38699, Value(d0_38703)); (num(t72010) - (0.01 * num(g_38700))); }))}), listed({add(X_38697, Value(1.6)), Value(({ Value t72011 = add(e_38699, Value(d1_38704)); (num(t72011) - (0.01 * num(g_38700))); }))}), listed({add(X_38697, Value(1.6)), ({ Value t72012 = add(e_38699, Value(d1_38704)); add(t72012, Value((0.09 * num(g_38700)))); })}), listed({X_38697, ({ Value t72013 = add(e_38699, Value(d0_38703)); add(t72013, Value((0.07 * num(g_38700)))); })})}); f4464(t72014, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38548); });
(void)({ Value t72017 = listed({listed({X_38697, Value((num(e_38699) - (0.1 * num(g_38700))))}), listed({add(X_38697, Value(1.6)), Value((num(e_38699) - (0.1 * num(g_38700))))}), listed({add(X_38697, Value(1.6)), add(e_38699, Value(d1_38704))}), listed({X_38697, add(e_38699, Value(d0_38703))})}); f4464(t72017, ({ const Value t72015[] = {EARTH3_38603, Value((less(({ const Value t72016[] = {j_38701}; call(h4_38698, undefined, t72016, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4391, undefined, t72015, uint32_t(2)); }), 4.0, undefined, out10_38548); });
}
}
return undefined;
}
// t 135243
Value f4519(Value x_38975, Value q2_38965) { 
double u_38976 = ({ double t72369 = (num(x_38975) - num(get(q2_38965, NM(124), SITE(44377)))); (t72369 / ({ Value t72368 = get(q2_38965, NM(61), SITE(44378)); (num(t72368) - num(get(q2_38965, NM(124), SITE(44379)))); })); });
return ({ Value t72371 = get(q2_38965, NM(1418), SITE(44380)); add(t72371, Value((({ Value t72370 = get(q2_38965, NM(1421), SITE(44381)); (num(t72370) - num(get(q2_38965, NM(1418), SITE(44382)))); }) * u_38976))); });
}
// beam2 135616
Value f4556(Value p_39362, Value q2_39363, double w_39364, Value c2_39365, Value a2_39315, Value m3_39319, Value L5_39311) { 

(void)({ const Value t72943 = L5_39311; ({ const Value t72944[] = {f4557(p_39362, 0.0, (-w_39364), 0.0, a2_39315, m3_39319), f4557(p_39362, 0.0, w_39364, 0.0, a2_39315, m3_39319), f4557(q2_39363, 0.0, w_39364, 0.0, a2_39315, m3_39319), f4557(q2_39363, 0.0, (-w_39364), 0.0, a2_39315, m3_39319), c2_39365, Value(3.0)}; invoke(t72943, NM(767), SITE(44680), t72944, uint32_t(6)); }); });
(void)({ const Value t72945 = L5_39311; ({ const Value t72946[] = {f4557(p_39362, (-w_39364), 0.0, 0.0, a2_39315, m3_39319), f4557(p_39362, w_39364, 0.0, 0.0, a2_39315, m3_39319), f4557(q2_39363, w_39364, 0.0, 0.0, a2_39315, m3_39319), f4557(q2_39363, (-w_39364), 0.0, 0.0, a2_39315, m3_39319), f4555(c2_39365, 0.84), Value(3.0)}; invoke(t72945, NM(767), SITE(44681), t72946, uint32_t(6)); }); });
(void)({ const Value t72947 = L5_39311; ({ const Value t72948[] = {f4557(p_39362, 0.0, 0.0, (-w_39364), a2_39315, m3_39319), f4557(p_39362, 0.0, 0.0, w_39364, a2_39315, m3_39319), f4557(q2_39363, 0.0, 0.0, w_39364, a2_39315, m3_39319), f4557(q2_39363, 0.0, 0.0, (-w_39364), a2_39315, m3_39319), f4555(c2_39365, 0.92), Value(3.0)}; invoke(t72947, NM(767), SITE(44682), t72948, uint32_t(6)); }); });
return undefined;
}
// function 138133
Value w4670(const Call& c) { (void)c;     Value v_40029 = c[0]; 
return element(v_40029, 2.0);
}
// round14 138250
double f4703(Value p_40169, Value q2_40170) { 
return (((!truthy(get(p_40169, NM(103), SITE(46192))) || !truthy(get(q2_40170, NM(103), SITE(46193)))) || (!equal(get(get(p_40169, NM(103), SITE(46194)), NM(83), SITE(46195)), TX(143)) && !equal(get(get(q2_40170, NM(103), SITE(46196)), NM(83), SITE(46197)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74564 = get(get(p_40169, NM(103), SITE(46188)), NM(1084), SITE(46189)); Jmin(num(t74564), num(get(get(q2_40170, NM(103), SITE(46190)), NM(1084), SITE(46191)))); })));
}
// loose 138319
Value f4712(Value c2_40214, Value card5_40215, Value f3_40216, Value sheet10_40217, Value hint3_40218) { Globals& G = *now_; if (missing(hint3_40218)) hint3_40218 = Value(object()); 
if (truthy(get(hint3_40218, NM(294), SITE(46211)))) {
return Value(array());
}
double W9_40219 = ({ Value t74584 = get(card5_40215, NM(322), SITE(46212)); (num(t74584) - num(get(card5_40215, NM(321), SITE(46213)))); }); double H7_40220 = ({ Value t74585 = get(card5_40215, NM(369), SITE(46214)); (num(t74585) - num(get(card5_40215, NM(368), SITE(46215)))); }); double k_40221 = Jmin(Jmin((420.0 / W9_40219), (320.0 / H7_40220)), 12.0); double w_40222 = std::ceil((W9_40219 * k_40221)); double h4_40223 = std::ceil((H7_40220 * k_40221)); Value g_40224 = ({ const Value t74586[] = {Value(w_40222), Value(h4_40223)}; call(sheet10_40217, undefined, t74586, uint32_t(2)); });
(void)({ const Value t74587 = g_40224; ({ const Value t74588[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74587, NM(118), SITE(46216), t74588, uint32_t(6)); }); });
(void)({ const Value t74589 = TX(2616); set(g_40224, NM(468), t74589, SITE(46217)); t74589; });
(void)({ const Value t74590 = g_40224; ({ const Value t74591[] = {get(c2_40214, NM(1626), SITE(46218)), Value(0.0), Value(0.0), Value(w_40222), Value(h4_40223)}; invoke(t74590, NM(47), SITE(46219), t74591, uint32_t(5)); }); });
(void)({ const Value t74592 = TX(2617); set(g_40224, NM(468), t74592, SITE(46220)); t74592; });
(void)({ const double t74594 = Jmax(Jmax(4.5, (0.55 * k_40221)), ((3.0 / num(({ const Value t74593 = get(card5_40215, NM(1632), SITE(46221)); truthy(t74593) ? t74593 : Value(9.0); }))) * k_40221)); set(g_40224, NM(290), Value(t74594), SITE(46222)); t74594; });
(void)({ const Value t74595 = TX(225); set(g_40224, NM(303), t74595, SITE(46223)); t74595; });
(void)({ const Value t74597 = ({ const Value t74596 = TX(15); set(g_40224, NM(289), t74596, SITE(46224)); t74596; }); set(g_40224, NM(27), t74597, SITE(46225)); t74597; });
Value line10_40225 = get(g_40224, NM(290), SITE(46226));
for (Walk t74598(get(f3_40216, NM(117), SITE(46227))); t74598.next();) { Value s2_40237 = t74598.now();
for (Walk t74599(listed({listed({get(s2_40237, NM(124), SITE(46228)), get(s2_40237, NM(15), SITE(46229))}), listed({({ Value t74602; t74602 = ({ const Value t74603 = get(s2_40237, NM(491), SITE(46230)); if (t74603.none()) goto L74601; get(t74603, NM(124), SITE(46231)); }); L74601: t74602; }), ({ Value t74605; t74605 = ({ const Value t74606 = get(s2_40237, NM(491), SITE(46232)); if (t74606.none()) goto L74604; get(t74606, NM(15), SITE(46233)); }); L74604: t74605; })}), listed({({ Value t74608; t74608 = ({ const Value t74609 = get(s2_40237, NM(1274), SITE(46234)); if (t74609.none()) goto L74607; get(t74609, NM(124), SITE(46235)); }); L74607: t74608; }), ({ Value t74611; t74611 = ({ const Value t74612 = get(s2_40237, NM(1274), SITE(46236)); if (t74612.none()) goto L74610; get(t74612, NM(15), SITE(46237)); }); L74610: t74611; })})})); t74599.next();) { const Value t74600 = listOf(t74599.now()); Value p_40238 = element(t74600, 0.0); Value r4_40239 = element(t74600, 1.0);
if (truthy(p_40238)) {
{
(void)({ const Value t74613 = (truthy(r4_40239) ? Value(Jmax(num(line10_40225), ((0.06 * num(get(s2_40237, NM(4), SITE(46238)))) * k_40221))) : line10_40225); set(g_40224, NM(290), t74613, SITE(46239)); t74613; });
(void)({ const Value t74614 = g_40224; invoke(t74614, NM(119), SITE(46240), nullptr, uint32_t(0)); });
(void)({ const Value t74615 = p_40238; ({ const Value t74616[] = {Value(function(w4713, "", 2, {g_40224, card5_40215, Value(k_40221)}, 2))}; invoke(t74615, NM(21), SITE(46241), t74616, uint32_t(1)); }); });
(void)({ const Value t74617 = g_40224; invoke(t74617, NM(277), SITE(46242), nullptr, uint32_t(0)); });
(void)({ const Value t74618 = g_40224; invoke(t74618, NM(204), SITE(46243), nullptr, uint32_t(0)); });
(void)({ const Value t74619 = g_40224; invoke(t74619, NM(291), SITE(46244), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74620 = TX(493); set(g_40224, NM(468), t74620, SITE(46245)); t74620; });
Value d_40226 = get(({ const Value t74621 = g_40224; ({ const Value t74622[] = {Value(0.0), Value(0.0), Value(w_40222), Value(h4_40223)}; invoke(t74621, NM(242), SITE(46246), t74622, uint32_t(4)); }); }), NM(235), SITE(46247)); double q2_40227 = 4.0; double nx_40228 = std::ceil((w_40222 / q2_40227)); double ny_40229 = std::ceil((h4_40223 / q2_40227)); Value on14_40230 = ({ const Value t74623[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(77), SITE(46248)), t74623, uint32_t(1)); });
{ double y_40243 = 0.0;
for (; (y_40243 < h4_40223); (y_40243 = (y_40243 + 1.0))) {
{ double x_40244 = 0.0;
for (; (x_40244 < w_40222); (x_40244 = (x_40244 + 1.0))) {
if (less(element(d_40226, ((({ double t74626 = (y_40243 * w_40222); (t74626 + x_40244); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74628 = 1.0; put(on14_40230, Value(({ double t74627 = (double(i32((y_40243 / q2_40227)) | i32(0.0)) * nx_40228); (t74627 + double(i32((x_40244 / q2_40227)) | i32(0.0))); })), Value(t74628)); t74628; });
}
} }
} }
Value tr_40231 = ({ const Value t74629[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(77), SITE(46249)), t74629, uint32_t(1)); }); Value woods4_40232 = ({ const Value t74633 = ({ Value t74631; t74631 = ({ const Value t74632 = get(card5_40215, NM(1884), SITE(46250)); if (t74632.none()) goto L74630; get(t74632, NM(475), SITE(46251)); }); L74630: t74631; }); truthy(t74633) ? t74633 : Value(array()); });
(void)({ const Value t74634 = woods4_40232; ({ const Value t74635[] = {Value(function(w4714, "", 2, {card5_40215, Value(k_40221), Value(q2_40227), Value(ny_40229), Value(nx_40228), on14_40230, tr_40231}, 2))}; invoke(t74634, NM(21), SITE(46252), t74635, uint32_t(1)); }); });
Value id_40233 = ({ const Value t74636[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(1411), SITE(46253)), t74636, uint32_t(1)); }); Value out10_40234 = Value(array()); Value lumps_40235 = Value(array());
double n3_40236 = 0.0;
{ double i_40256 = 0.0;
for (; ({ double t74638 = i_40256; less(Value(t74638), lengthOf(on14_40230, SITE(46254)), 0); }); (i_40256 = (i_40256 + 1.0))) {
{
if (truthy(({ const bool t74639 = !truthy(element(on14_40230, i_40256)); t74639 ? Value(t74639) : element(id_40233, i_40256); }))) {
continue;
}
Value st6_40257 = listed({Value(i_40256)}); Value l_40258 = Value(array());
(void)({ double t74641 = i_40256; ({ const double t74640 = (n3_40236 = (n3_40236 + 1.0)); put(id_40233, Value(t74641), Value(t74640)); t74640; }); });
while (truthy(lengthOf(st6_40257, SITE(46255)))) {
{
Value e_40280 = ({ const Value t74642 = st6_40257; invoke(t74642, NM(79), SITE(46256), nullptr, uint32_t(0)); }); double x_40281 = Jmod(num(e_40280), nx_40228); double y_40282 = double(i32((num(e_40280) / nx_40228)) | i32(0.0));
(void)({ const Value t74643 = l_40258; ({ const Value t74644[] = {e_40280}; invoke(t74643, NM(2), SITE(46257), t74644, uint32_t(1)); }); });
{ double dy_40283 = (-1.0);
for (; (dy_40283 < 2.0); (dy_40283 = (dy_40283 + 1.0))) {
{ double dx_40284 = (-1.0);
for (; (dx_40284 < 2.0); (dx_40284 = (dx_40284 + 1.0))) {
{
double X_40285 = (x_40281 + dx_40284); double Y2_40286 = (y_40282 + dy_40283);
if (((((X_40285 < 0.0) || (Y2_40286 < 0.0)) || (X_40285 >= nx_40228)) || (Y2_40286 >= ny_40229))) {
continue;
}
double o_40287 = ((Y2_40286 * nx_40228) + X_40285);
if (truthy(({ const Value t74649 = ({ const Value t74647 = element(on14_40230, o_40287); !truthy(t74647) ? t74647 : Value(!truthy(element(id_40233, o_40287))); }); !truthy(t74649) ? t74649 : Value(({ Value t74648 = element(tr_40231, o_40287); equal(t74648, element(tr_40231, i_40256)); })); }))) {
{
(void)({ const double t74650 = n3_40236; put(id_40233, Value(o_40287), Value(t74650)); t74650; });
(void)({ const Value t74651 = st6_40257; ({ const Value t74652[] = {Value(o_40287)}; invoke(t74651, NM(2), SITE(46258), t74652, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40259 = box(Value(nx_40228)); Box* x12_40260 = box(Value(0.0)); Box* y02_40261 = box(Value(ny_40229)); Box* y12_40262 = box(Value(0.0));
for (Walk t74653(l_40258); t74653.next();) { Value e_40288 = t74653.now();
{
double x_40289 = Jmod(num(e_40288), nx_40228); double y_40290 = double(i32((num(e_40288) / nx_40228)) | i32(0.0));
(void)(x02_40259->v = Value(Jmin(num(x02_40259->v), x_40289)));
(void)(x12_40260->v = Value(Jmax(num(x12_40260->v), (x_40289 + 1.0))));
(void)(y02_40261->v = Value(Jmin(num(y02_40261->v), y_40290)));
(void)(y12_40262->v = Value(Jmax(num(y12_40262->v), (y_40290 + 1.0))));
}
}
double low9_40265 = f4718(num(y12_40262->v), card5_40215, q2_40227, k_40221); double top3_40266 = f4718(num(y02_40261->v), card5_40215, q2_40227, k_40221); double wide4_40267 = ({ Value t74654 = f4717(x12_40260->v, card5_40215, q2_40227, k_40221); (num(t74654) - num(f4717(x02_40259->v, card5_40215, q2_40227, k_40221))); });
if (((top3_40266 < 0.45) || ((((top3_40266 - low9_40265) * wide4_40267) < 0.12) && less(lengthOf(l_40258, SITE(46259)), Value(2.0), 0)))) {
continue;
}
Box* b_40268 = box(Value(0.0));
double mid6_40269 = (truthy(element(tr_40231, i_40256)) ? (num(({ Value t74655 = element(element(woods4_40232, (num(element(tr_40231, i_40256)) - 1.0)), 0.0); add(t74655, element(element(woods4_40232, (num(element(tr_40231, i_40256)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74656 = f4717(x02_40259->v, card5_40215, q2_40227, k_40221); add(t74656, f4717(x12_40260->v, card5_40215, q2_40227, k_40221)); })) / 2.0));
if (less(Value(low9_40265), add((truthy(get(hint3_40218, NM(611), SITE(46261))) ? ({ const Value t74657 = hint3_40218; ({ const Value t74658[] = {Value(mid6_40269)}; invoke(t74657, NM(611), SITE(46260), t74658, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40268->v = Value((num(({ const Value t74659 = global(NM(14), SITE(46262)); ({ Arr* t74660 = array(2); t74660->push(Value(0.0)); spread(t74660, ({ const Value t74663 = ({ const Value t74661 = get(f3_40216, NM(117), SITE(46263)); ({ const Value t74662[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40259), 0), Value(reinterpret_cast<uint64_t>(x12_40260), 0), card5_40215, Value(q2_40227), Value(k_40221)}, 2))}; invoke(t74661, NM(70), SITE(46264), t74662, uint32_t(1)); }); }); ({ const Value t74664[] = {Value(function(w4720, "", 1, {}, 2))}; invoke(t74663, NM(16), SITE(46265), t74664, uint32_t(1)); }); })); const Value t74660r = invoke(t74659, NM(134), SITE(46266), t74660->a, uint32_t(t74660->n)); keep(t74660); t74660r; }); })) - 0.12)));
}
} else {
{
Value t_40295 = Value((-9.0));
for (Walk t74665(get(f3_40216, NM(117), SITE(46267))); t74665.next();) { Value s2_40296 = t74665.now();
{
Value y_40297 = (truthy(get(s2_40296, NM(491), SITE(46271))) ? get(get(s2_40296, NM(491), SITE(46268)), NM(369), SITE(46269)) : get(s2_40296, NM(369), SITE(46270)));
if (((((mid6_40269 > (num(get(s2_40296, NM(321), SITE(46272))) - 0.5)) && less(Value(mid6_40269), add(get(s2_40296, NM(322), SITE(46273)), Value(0.5)), 0)) && less(y_40297, t_40295, 1)) && less(Value(low9_40265), get(s2_40296, NM(368), SITE(46274)), 1))) {
{
(void)(t_40295 = y_40297);
(void)(b_40268->v = (((equal(get(s2_40296, NM(83), SITE(46277)), TX(2615)) || equal(get(s2_40296, NM(83), SITE(46278)), TX(143))) || ((low9_40265 > (num(y_40297) - 0.7)) && !equal(get(s2_40296, NM(83), SITE(46279)), TX(1085)))) ? ({ Value t74666 = get(s2_40296, NM(129), SITE(46275)); add(t74666, Value((num(get(s2_40296, NM(1084), SITE(46276))) / 2.0))); }) : Value((num(({ const Value t74667[] = {s2_40296, Value(low9_40265)}; call(G.lean2_4524, undefined, t74667, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40270 = (truthy(get(hint3_40218, NM(611), SITE(46281))) ? ({ const Value t74668 = hint3_40218; ({ const Value t74669[] = {Value(mid6_40269)}; invoke(t74668, NM(611), SITE(46280), t74669, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40271 = less(Value(low9_40265), add(soil_40270, Value(1.4)), 0); bool thick_40272 = (({ Value t74673 = lengthOf(l_40258, SITE(46282)); (num(t74673) / ({ double t74672 = ({ Value t74670 = x12_40260->v; (num(t74670) - num(x02_40259->v)); }); (t74672 * ({ Value t74671 = y12_40262->v; (num(t74671) - num(y02_40261->v)); })); })); }) > 0.42); Value plant5_40273 = ({ const Value t74674 = Value(function(w4721, "", 0, {Value(nx_40228), Value(reinterpret_cast<uint64_t>(y12_40262), 0), Value(reinterpret_cast<uint64_t>(y02_40261), 0), l_40258}, 2)); call(t74674, undefined, nullptr, uint32_t(0)); }); Value twin_40274 = ((((((((!truthy(get(hint3_40218, NM(1885), SITE(46283))) && !thick_40272) && !truthy(plant5_40273)) && (wide4_40267 > (0.42 * (top3_40266 - low9_40265)))) && (low9_40265 < 1.4)) && ((top3_40266 - low9_40265) > 9.0)) && (wide4_40267 > 5.0)) && (wide4_40267 < (6.0 * (top3_40266 - low9_40265)))) ? ({ const Value t74675[] = {Value((0.2 * wide4_40267)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74675, uint32_t(3)); }) : Value(0.0)); Value leafy_40275 = ({ const Value t74680 = ({ const Value t74679 = ({ const Value t74678 = ({ const Value t74677 = ({ const bool t74676 = thick_40272; t74676 ? Value(t74676) : plant5_40273; }); truthy(t74677) ? t74677 : element(tr_40231, i_40256); }); !truthy(t74678) ? t74678 : Value(foot8_40271); }); !truthy(t74679) ? t74679 : Value((wide4_40267 < 15.0)); }); !truthy(t74680) ? t74680 : Value(less(Value(top3_40266), add(soil_40270, Value(0.8)), 1)); }); bool turn8_40276 = (((!truthy(twin_40274) && !truthy(leafy_40275)) && ((top3_40266 - low9_40265) > 3.5)) && (wide4_40267 < (0.42 * (top3_40266 - low9_40265)))); Value row9_40277 = construct(global(NM(653), SITE(46284)), nullptr, uint32_t(0)); Value from4_40278 = lengthOf(out10_40234, SITE(46285));
for (Walk t74681(l_40258); t74681.next();) { Value e_40306 = t74681.now();
{
double y_40307 = double(i32((num(e_40306) / nx_40228)) | i32(0.0));
(void)({ const Value t74689 = ({ const Value t74688 = ({ const Value t74682 = row9_40277; ({ const Value t74683[] = {Value(y_40307)}; invoke(t74682, NM(75), SITE(46286), t74683, uint32_t(1)); }); }); truthy(t74688) ? t74688 : ({ const Value t74686 = ({ const Value t74684 = row9_40277; ({ const Value t74685[] = {Value(y_40307), Value(array())}; invoke(t74684, NM(76), SITE(46287), t74685, uint32_t(2)); }); }); ({ const Value t74687[] = {Value(y_40307)}; invoke(t74686, NM(75), SITE(46288), t74687, uint32_t(1)); }); }); }); ({ const Value t74690[] = {Value(Jmod(num(e_40306), nx_40228))}; invoke(t74689, NM(2), SITE(46289), t74690, uint32_t(1)); }); });
}
}
Value open11_40279 = Value(array());
{ double y_40308 = num(y02_40261->v);
for (; ({ double t74692 = y_40308; less(Value(t74692), y12_40262->v, 2); }); (y_40308 = (y_40308 + 1.0))) {
{
Value xs_40309 = ({ const Value t74696 = ({ const Value t74695 = ({ const Value t74693 = row9_40277; ({ const Value t74694[] = {Value(y_40308)}; invoke(t74693, NM(75), SITE(46290), t74694, uint32_t(1)); }); }); truthy(t74695) ? t74695 : Value(array()); }); ({ const Value t74697[] = {Value(function(w4722, "", 2, {}, 2))}; invoke(t74696, NM(78), SITE(46291), t74697, uint32_t(1)); }); }); Value runs5_40310 = Value(array());
for (Walk t74698(xs_40309); t74698.next();) { Value x_40314 = t74698.now();
{
Value r4_40315 = element(runs5_40310, (num(lengthOf(runs5_40310, SITE(46292))) - 1.0));
if (truthy(({ const Value t74699 = r4_40315; !truthy(t74699) ? t74699 : Value(less(x_40314, add(element(r4_40315, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74700 = add(x_40314, Value(1.0)); put(r4_40315, Value(1.0), t74700); t74700; });
} else {
(void)({ const Value t74701 = runs5_40310; ({ const Value t74702[] = {listed({x_40314, add(x_40314, Value(1.0))})}; invoke(t74701, NM(2), SITE(46293), t74702, uint32_t(1)); }); });
}
}
}
Value next3_40311 = Value(array());
for (Walk t74703(runs5_40310); t74703.next();) { Value r4_40316 = t74703.now();
{
Value i2_40317 = ({ const Value t74704 = open11_40279; ({ const Value t74705[] = {Value(function(w4723, "", 1, {r4_40316}, 2))}; invoke(t74704, NM(686), SITE(46294), t74705, uint32_t(1)); }); });
if (less(i2_40317, Value(0.0), 3)) {
(void)({ const Value t74706 = next3_40311; ({ const Value t74707[] = {element(({ const Value t74708 = open11_40279; ({ const Value t74709[] = {i2_40317, Value(1.0)}; invoke(t74708, NM(540), SITE(46295), t74709, uint32_t(2)); }); }), 0.0)}; invoke(t74706, NM(2), SITE(46296), t74707, uint32_t(1)); }); });
} else {
(void)({ const Value t74710 = next3_40311; ({ const Value t74711[] = {listed({element(r4_40316, 0.0), element(r4_40316, 1.0), Value(y_40308)})}; invoke(t74710, NM(2), SITE(46297), t74711, uint32_t(1)); }); });
}
}
}
for (Walk t74712(open11_40279); t74712.next();) { Value o_40319 = t74712.now();
(void)({ const Value t74713 = out10_40234; ({ const Value t74714[] = {listed({f4717(element(o_40319, 0.0), card5_40215, q2_40227, k_40221), Value(f4718((y_40308 + 0.2), card5_40215, q2_40227, k_40221)), f4717(element(o_40319, 1.0), card5_40215, q2_40227, k_40221), Value(f4718((num(element(o_40319, 2.0)) - 0.2), card5_40215, q2_40227, k_40221)), b_40268->v, (truthy(({ const bool t74715 = turn8_40276; t74715 ? Value(t74715) : leafy_40275; })) ? Value(mid6_40269) : null), Value(foot8_40271), leafy_40275})}; invoke(t74713, NM(2), SITE(46298), t74714, uint32_t(1)); }); });
if (truthy(twin_40274)) { (void)({ const Value t74716 = out10_40234; ({ const Value t74717[] = {listed({f4717(element(o_40319, 0.0), card5_40215, q2_40227, k_40221), Value(f4718((y_40308 + 0.2), card5_40215, q2_40227, k_40221)), f4717(element(o_40319, 1.0), card5_40215, q2_40227, k_40221), Value(f4718((num(element(o_40319, 2.0)) - 0.2), card5_40215, q2_40227, k_40221)), add(b_40268->v, twin_40274), null, Value(true)})}; invoke(t74716, NM(2), SITE(46299), t74717, uint32_t(1)); }); });
 }
}
(void)(open11_40279 = next3_40311);
}
} }
if (truthy(({ const Value t74720 = leafy_40275; !truthy(t74720) ? t74720 : ({ const Value t74718 = get(f3_40216, NM(117), SITE(46300)); ({ const Value t74719[] = {Value(function(w4724, "", 1, {Value(reinterpret_cast<uint64_t>(b_40268), 0), Value(mid6_40269), Value(low9_40265)}, 2))}; invoke(t74718, NM(73), SITE(46301), t74719, uint32_t(1)); }); }); }))) {
{
(void)(b_40268->v = Value((num(b_40268->v) - Jmax(0.0, ((0.46 * wide4_40267) - 0.12)))));
{ Value e_40321 = from4_40278;
for (; ({ Value t74722 = e_40321; less(t74722, lengthOf(out10_40234, SITE(46302)), 0); }); (e_40321 = Value((num(e_40321) + 1.0)))) {
(void)({ Value t74724 = element(out10_40234, e_40321); ({ const Value t74723 = b_40268->v; put(t74724, Value(4.0), t74723); t74723; }); });
} }
}
}
(void)({ const Value t74725 = lumps_40235; ({ const Value t74726[] = {made(SHAPE(706), {({ const Value t74727 = out10_40234; ({ const Value t74728[] = {from4_40278}; invoke(t74727, NM(74), SITE(46303), t74728, uint32_t(1)); }); }), b_40268->v, Value(foot8_40271)})}; invoke(t74725, NM(2), SITE(46304), t74726, uint32_t(1)); }); });
}
} }
(void)f4691(f3_40216, lumps_40235, ((((num(line10_40225) / 2.0) / k_40221) + ((1.5 * q2_40227) / k_40221)) + 0.1), ((2.2 * q2_40227) / k_40221));
for (Walk t74729(({ const Value t74731 = get(f3_40216, NM(308), SITE(46305)); truthy(t74731) ? t74731 : Value(array()); })); t74729.next();) { const Value t74730 = listOf(t74729.now()); Value a2_40322 = element(t74730, 0.0); Value b_40323 = element(t74730, 1.0); Value y_40324 = element(t74730, 2.0);
{
Value s2_40325 = null; Value t_40326 = Value(0.0);
for (Walk t74732(get(f3_40216, NM(117), SITE(46306))); t74732.next();) { Value e_40327 = t74732.now();
{
Value v_40328 = ({ const Value t74733[] = {a2_40322, b_40323, Value((num(get(e_40327, NM(321), SITE(46307))) - 1.0)), add(get(e_40327, NM(322), SITE(46308)), Value(1.0))}; call(G.cross4_4518, undefined, t74733, uint32_t(4)); }); Value up6_40329 = (truthy(get(e_40327, NM(491), SITE(46312))) ? get(get(e_40327, NM(491), SITE(46309)), NM(369), SITE(46310)) : get(e_40327, NM(369), SITE(46311)));
if ((((less(v_40328, t_40326, 1) && less(v_40328, Value((0.5 * (num(b_40323) - num(a2_40322)))), 1)) && less(y_40324, get(e_40327, NM(368), SITE(46313)), 1)) && less(y_40324, add(up6_40329, Value(1.0)), 0))) {
{
(void)(t_40326 = v_40328);
(void)(s2_40325 = e_40327);
}
}
}
}
if (truthy(({ const bool t74737 = (!truthy(s2_40325) || (less(y_40324, Value((num(get(s2_40325, NM(369), SITE(46314))) - 0.1)), 0) && !truthy(({ const Value t74734 = get(s2_40325, NM(491), SITE(46315)); !truthy(t74734) ? t74734 : Value(less(y_40324, Value((num(get(get(s2_40325, NM(491), SITE(46316)), NM(368), SITE(46317))) - 0.1)), 1)); })))); t74737 ? Value(t74737) : ({ const Value t74735 = out10_40234; ({ const Value t74736[] = {Value(function(w4725, "", 1, {y_40324, a2_40322, b_40323}, 2))}; invoke(t74735, NM(73), SITE(46318), t74736, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74738 = out10_40234; ({ const Value t74739[] = {listed({Value((num(a2_40322) - 0.1)), Value((num(y_40324) - 0.22)), add(b_40323, Value(0.1)), add(y_40324, Value(0.22)), Value((num(({ const Value t74740[] = {s2_40325, y_40324}; call(G.lean2_4524, undefined, t74740, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74738, NM(2), SITE(46319), t74739, uint32_t(1)); }); });
}
}
return out10_40234;
}
// function 138741
Value w4772(const Call& c) { (void)c;   const Value f3_40621 = c.fn->held_()[0]; const Value P15_40620 = c.fn->held_()[1];  Value x_40629 = c[0]; Value y_40630 = c[1]; 
Value s2_40631 = null;
for (Walk t75168(get(f3_40621, NM(117), SITE(46738))); t75168.next();) { Value e_40633 = t75168.now();
if ((((less(x_40629, Value((num(get(e_40633, NM(321), SITE(46739))) - 0.5)), 1) && less(x_40629, add(get(e_40633, NM(322), SITE(46740)), Value(0.5)), 0)) && ({ Value t75169 = (truthy(get(e_40633, NM(491), SITE(46744))) ? get(get(e_40633, NM(491), SITE(46741)), NM(369), SITE(46742)) : get(e_40633, NM(369), SITE(46743))); less(t75169, add(y_40630, Value(1.2)), 0); })) && !truthy(({ const Value t75171 = s2_40631; !truthy(t75171) ? t75171 : Value(({ Value t75170 = get(s2_40631, NM(369), SITE(46745)); less(t75170, get(e_40633, NM(369), SITE(46746)), 1); })); })))) {
(void)(s2_40631 = e_40633);
}
}
if (truthy(s2_40631)) {
return ({ const Value t75174 = ({ const Value t75172 = P15_40620; ({ const Value t75173[] = {s2_40631}; invoke(t75172, NM(6), SITE(46747), t75173, uint32_t(1)); }); }); ({ const Value t75175[] = {x_40629, y_40630, ({ Value t75176 = get(s2_40631, NM(129), SITE(46748)); add(t75176, Value((num(get(s2_40631, NM(1084), SITE(46749))) / 2.0))); })}; invoke(t75174, NM(81), SITE(46750), t75175, uint32_t(3)); }); });
}
Value q2_40632 = ({ const Value t75177 = P15_40620; ({ const Value t75178[] = {x_40629, Value((num(get(f3_40621, NM(1872), SITE(46751))) - 0.4)), Value(false)}; invoke(t75177, NM(775), SITE(46752), t75178, uint32_t(3)); }); });
return listed({element(q2_40632, 0.0), add(element(q2_40632, 1.0), y_40630), element(q2_40632, 2.0)});
}
// one11 138764
Value f4776(Value a2_40649, Value d_40650, Value g_40646, Box* x02_40638, Value y02_40639, Box* x12_40640, Value y12_40641, Value L5_40627, Value c2_40622) { 
Value y_40651 = element(g_40646, 1.0);
for (Walk t75184(listed({listed({a2_40649, x02_40638->v, y02_40639}), listed({d_40650, x12_40640->v, y02_40639}), listed({d_40650, x12_40640->v, y12_40641}), listed({a2_40649, x02_40638->v, y02_40639}), listed({d_40650, x12_40640->v, y12_40641}), listed({a2_40649, x02_40638->v, y12_40641})})); t75184.next();) { const Value t75185 = listOf(t75184.now()); Value q2_40652 = element(t75185, 0.0); Value u_40653 = element(t75185, 1.0); Value v_40654 = element(t75185, 2.0);
(void)({ const Value t75186 = L5_40627; ({ const Value t75187[] = {element(q2_40652, 0.0), add(y_40651, v_40654), element(q2_40652, 1.0), Value(f4774(u_40653, c2_40622)), Value(f4775(v_40654, c2_40622))}; invoke(t75186, NM(2), SITE(46762), t75187, uint32_t(5)); }); });
}
return undefined;
}
// e 138783
Value f4779(Value x_40663, Value g_40646, Value P15_40620, Value mid6_40643) { 
return listed({({ Value t75202 = element(g_40646, 0.0); add(t75202, Value(({ Value t75201 = element(get(P15_40620, NM(1881), SITE(46769)), 0.0); (num(t75201) * (num(x_40663) - num(mid6_40643))); }))); }), ({ Value t75204 = element(g_40646, 2.0); add(t75204, Value(({ Value t75203 = element(get(P15_40620, NM(1881), SITE(46770)), 1.0); (num(t75203) * (num(x_40663) - num(mid6_40643))); }))); })});
}
// g 139706
Value f4815(Value pts3_40906, Value col_40907, Value tone3_40900, Value c2_40895, Value x_40896, double e_40904, Value y_40897, Value m3_40898) { 
(void)({ const Value t75874 = ({ const Value t75873[] = {col_40907}; call(tone3_40900, undefined, t75873, uint32_t(1)); }); set(c2_40895, NM(27), t75874, SITE(47251)); t75874; });
(void)({ const Value t75875 = c2_40895; invoke(t75875, NM(119), SITE(47252), nullptr, uint32_t(0)); });
(void)({ const Value t75876 = pts3_40906; ({ const Value t75877[] = {Value(function(w4816, "", 2, {c2_40895, x_40896, Value(e_40904), y_40897, m3_40898}, 2))}; invoke(t75876, NM(21), SITE(47253), t75877, uint32_t(1)); }); });
(void)({ const Value t75878 = c2_40895; invoke(t75878, NM(277), SITE(47254), nullptr, uint32_t(0)); });
(void)({ const Value t75879 = c2_40895; invoke(t75879, NM(204), SITE(47255), nullptr, uint32_t(0)); });
return undefined;
}
// up6 144622
double f5099(double m4_42657, Value Ol_42570, Value len3_42562) { 
return (({ Value t79300 = f5098(m4_42657, Ol_42570, len3_42562); (num(t79300) - num(f5098((m4_42657 - 12.0), Ol_42570, len3_42562))); }) / 12.0);
}
// f3 144853
Value w5149(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145192
Value w5217(const Call& c) { (void)c;   const Value a2_43346 = c.fn->held_()[0];  Value v_43354 = c[0]; Value i_43355 = c[1]; 
return Value((num(v_43354) - num(element(a2_43346, i_43355))));
}
// function 147551
Value w5308(const Call& c) { (void)c;   const double cr_43786 = num(c.fn->held_()[0]); Box* X_43788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43787 = num(c.fn->held_()[2]);  Value q2_43798 = c[0]; Value i_43799 = c[1]; 
return Value(({ double t80244 = (num(q2_43798) * cr_43786); (t80244 - (num(element(X_43788->v, i_43799)) * sr_43787)); }));
}
// timeOf 158014
double f5453(Value i_45093, Value course2_45094, Value kg_45095, Value power2_45096, Value slows2_45097, Value g_45098, Value b_45099) { Globals& G = *now_; if (missing(kg_45095)) kg_45095 = Value(0.0); if (missing(power2_45096)) power2_45096 = Value(1.0); if (missing(slows2_45097)) slows2_45097 = null; if (missing(g_45098)) g_45098 = Value(0.98); if (missing(b_45099)) b_45099 = Value(0.9); 
Value q2_45100 = f5451(i_45093);
if (!truthy(q2_45100)) {
return INFINITY;
}
Value m3_45101 = ({ const Value t82995[] = {i_45093, kg_45095}; construct(G.Motor_5291, t82995, uint32_t(2)); });
(void)({ const Value t82996 = power2_45096; set(m3_45101, NM(2075), t82996, SITE(51663)); t82996; });
Value P15_45102 = (truthy(({ const Value t82999 = G.PLAN2_5293; !truthy(t82999) ? t82999 : Value(({ Value t82998 = lengthOf(G.PLAN2_5293, SITE(51666)); less(t82998, get(course2_45094, NM(126), SITE(51667)), 1); })); })) ? G.PLAN2_5293 : (G.PLAN2_5293 = ({ const Value t82997[] = {add(get(course2_45094, NM(126), SITE(51664)), Value(1.0))}; construct(global(NM(205), SITE(51665)), t82997, uint32_t(1)); })));
(void)({ Value t83000 = get(m3_45101, NM(2011), SITE(51668)); f5452(q2_45100, course2_45094, g_45098, b_45099, t83000, get(course2_45094, NM(2020), SITE(51669)), P15_45102); });
double s2_45103 = 0.0; double t_45104 = 0.0;
while ((({ double t83001 = s2_45103; less(Value(t83001), get(course2_45094, NM(85), SITE(51670)), 0); }) && (t_45104 < 3600.0))) {
{
double k_45105 = ({ Value t83004 = get(course2_45094, NM(126), SITE(51671)); Jmin(num(t83004), double(i32(({ double t83003 = ({ double t83002 = s2_45103; (t83002 + (num(get(m3_45101, NM(296), SITE(51672))) * 0.1)); }); (t83003 / num(get(course2_45094, NM(655), SITE(51673)))); })) | i32(0.0))); }); Value lim9_45106 = element(P15_45102, k_45105); double over25_45107 = (num(get(m3_45101, NM(296), SITE(51674))) - num(lim9_45106)); Value v_45108 = get(m3_45101, NM(296), SITE(51675));
(void)({ const Value t83005 = m3_45101; ({ const Value t83006[] = {Value(G.DT_5292), Value(((over25_45107 > (-0.1)) ? 0.0 : 1.0)), ((over25_45107 > 0.2) ? ({ const Value t83007[] = {Value((over25_45107 * 0.6))}; call(G.clamp28_5280, undefined, t83007, uint32_t(1)); }) : Value(0.0)), ({ Value t83010 = get(course2_45094, NM(648), SITE(51676)); element(t83010, ({ Value t83009 = get(course2_45094, NM(126), SITE(51677)); Jmin(num(t83009), double(i32(({ double t83008 = s2_45103; (t83008 / num(get(course2_45094, NM(655), SITE(51678)))); })) | i32(0.0))); })); }), ({ Value t83013 = get(course2_45094, NM(732), SITE(51679)); element(t83013, ({ Value t83012 = get(course2_45094, NM(126), SITE(51680)); Jmin(num(t83012), double(i32(({ double t83011 = s2_45103; (t83011 / num(get(course2_45094, NM(655), SITE(51681)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_45094, NM(2020), SITE(51682))}; invoke(t83005, NM(2009), SITE(51683), t83006, uint32_t(7)); }); });
if (truthy(({ const Value t83014 = slows2_45097; !truthy(t83014) ? t83014 : Value((over25_45107 > 0.2)); }))) {
(void)({ const Value t83015[] = {Value(s2_45103), Value((num(v_45108) - num(get(m3_45101, NM(296), SITE(51684)))))}; call(slows2_45097, undefined, t83015, uint32_t(2)); });
}
(void)(s2_45103 = ({ double t83017 = s2_45103; (t83017 + ({ double t83016 = (num(add(v_45108, get(m3_45101, NM(296), SITE(51685)))) / 2.0); (t83016 * G.DT_5292); })); }));
(void)(t_45104 = ({ double t83018 = t_45104; (t83018 + G.DT_5292); }));
}
}
return ({ double t83021 = t_45104; (t83021 - ({ double t83020 = ({ double t83019 = s2_45103; (t83019 - num(get(course2_45094, NM(85), SITE(51686)))); }); (t83020 / Jmax(1.0, num(get(m3_45101, NM(296), SITE(51687))))); })); });
}
// X 165435
Value f5505(Value s2_45412, Value l_45398, Value c2_45395, double r4_45399) { Globals& G = *now_; 
return add(l_45398, Value(({ Value t83583 = ({ const Value t83581[] = {Value(({ double t83582 = (num(s2_45412) - num(get(c2_45395, NM(103), SITE(52168)))); (t83582 / num(get(c2_45395, NM(85), SITE(52169)))); }))}; call(G.clamp30_5469, undefined, t83581, uint32_t(1)); }); (num(t83583) * (r4_45399 - num(l_45398))); })));
}
// function 165479
Value w5510(const Call& c) { (void)c;     Value a2_45427 = c[0]; Value b_45428 = c[1]; 
return Value(({ double t83603 = (truthy(get(a2_45427, NM(1077), SITE(52185))) ? 1.0 : 0.0); (t83603 - (truthy(get(b_45428, NM(1077), SITE(52186))) ? 1.0 : 0.0)); }));
}
// function 165634
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45462 = c.fn->held_()[0];  Value q2_45468 = c[0]; 
return glue({TX(2966), (truthy(get(q2_45468, NM(1077), SITE(52272))) ? TX(2967) : TX(2)), TX(2968), (truthy(get(q2_45468, NM(143), SITE(52274))) ? TX(2921) : get(q2_45468, NM(1145), SITE(52273))), TX(2969), ({ const Value t83680[] = {get(q2_45468, NM(91), SITE(52275))}; call(G.esc2_5497, undefined, t83680, uint32_t(1)); }), f5514(q2_45468), TX(2970), (truthy(get(q2_45468, NM(143), SITE(52283))) ? TX(2920) : (equal(q2_45468, win3_45462) ? (truthy(get(q2_45468, NM(2089), SITE(52279))) ? glue({TX(2971), ({ const Value t83682 = ({ const Value t83681[] = {Value(Jround(num(get(q2_45468, NM(507), SITE(52276)))))}; call(G.clock3_5498, undefined, t83681, uint32_t(1)); }); ({ const Value t83683[] = {regex(TX(2972), ""), TX(2)}; invoke(t83682, NM(1662), SITE(52277), t83683, uint32_t(2)); }); })}) : ({ const Value t83684[] = {get(q2_45468, NM(507), SITE(52278))}; call(G.clock3_5498, undefined, t83684, uint32_t(1)); })) : (truthy(get(q2_45468, NM(2089), SITE(52282))) ? glue({TX(2973), Value(Jround(num(get(q2_45468, NM(359), SITE(52280)))))}) : add(TX(2974), ({ const Value t83685[] = {get(q2_45468, NM(359), SITE(52281))}; call(G.clock3_5498, undefined, t83685, uint32_t(1)); }))))), TX(2975), (truthy(get(q2_45468, NM(13), SITE(52286))) ? ({ const Value t83686 = G.U_21; ({ const Value t83687[] = {get(q2_45468, NM(13), SITE(52284))}; invoke(t83686, NM(296), SITE(52285), t83687, uint32_t(1)); }); }) : TX(2921)), TX(2856), Value(std::ceil(num(({ const Value t83688[] = {({ const Value t83689 = get(q2_45468, NM(2034), SITE(52287)); !t83689.none() ? t83689 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83688, uint32_t(3)); })))), TX(2857)});
}
// plan9 172135
Value f5586(Value s2_45859, Value c2_45860, Value k_45861, Value base11_45862, Box* ready7_45674, Box* ch2_45679, Box* cap5_45690, Box* cond2_45681, Box* ours3_45683, Box* sec7_45695, Box* par_45696, Box* money2_45692, Box* stamp3_45672, Box* needs2_45697, Value K2_45659, Box* GEAR2_45663) { Globals& G = *now_; 
Value q2_45863 = element(G.KITS_130, k_45861); Value mine7_45864 = ({ const Value t84449 = f5598(s2_45859); ({ const Value t84450[] = {Value(function(w5587, "", 1, {k_45861}, 2))}; invoke(t84449, NM(70), SITE(53044), t84450, uint32_t(1)); }); }); Value off3_45865 = (truthy(f5602(s2_45859, c2_45860, stamp3_45672)) ? (truthy(get(c2_45860, NM(2189), SITE(53048))) ? TX(3099) : (({ Value t84454 = ({ Value t84452; t84452 = ({ const Value t84453 = get(s2_45859, NM(2190), SITE(53045)); if (t84453.none()) goto L84451; get(t84453, NM(220), SITE(53046)); }); L84451: t84452; }); equal(t84454, get(c2_45860, NM(80), SITE(53047))); }) ? TX(3116) : TX(2))) : TX(3086)); Value donors_45866 = ({ const Value t84455 = get(s2_45859, NM(1516), SITE(53049)); ({ const Value t84456[] = {Value(function(w5588, "", 1, {c2_45860, q2_45863, Value(reinterpret_cast<uint64_t>(ready7_45674), 0), s2_45859}, 2))}; invoke(t84455, NM(70), SITE(53050), t84456, uint32_t(1)); }); }); Value g_45867 = get(base11_45862, NM(2186), SITE(53051));
if (truthy(lengthOf(mine7_45864, SITE(53052)))) {
(void)({ const Value t84457 = g_45867; ({ const Value t84458[] = {made(SHAPE(850), {TX(3117), TX(3118), ({ const Value t84459 = mine7_45864; ({ const Value t84460[] = {Value(function(w5589, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), c2_45860, Value(reinterpret_cast<uint64_t>(cap5_45690), 0), q2_45863, Value(reinterpret_cast<uint64_t>(cond2_45681), 0), off3_45865}, 2))}; invoke(t84459, NM(16), SITE(53053), t84460, uint32_t(1)); }); })})}; invoke(t84457, NM(2), SITE(53054), t84458, uint32_t(1)); }); });
}
(void)({ const Value t84461 = g_45867; ({ const Value t84462[] = {made(SHAPE(850), {(truthy(lengthOf(mine7_45864, SITE(53055))) ? TX(3119) : TX(3120)), (truthy(lengthOf(mine7_45864, SITE(53056))) ? TX(2) : TX(3121)), ({ Arr* t84463 = array(2); spread(t84463, ({ const Value t84464 = listed({TX(3122), TX(3123)}); ({ const Value t84465[] = {Value(function(w5590, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), q2_45863, c2_45860, k_45861, s2_45859, off3_45865}, 2))}; invoke(t84464, NM(16), SITE(53057), t84465, uint32_t(1)); }); })); spread(t84463, ({ const Value t84466 = donors_45866; ({ const Value t84467[] = {Value(function(w5591, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(ours3_45683), 0), c2_45860, k_45861, q2_45863, s2_45859, off3_45865}, 2))}; invoke(t84466, NM(16), SITE(53058), t84467, uint32_t(1)); }); })); Value{t84463}; })})}; invoke(t84461, NM(2), SITE(53059), t84462, uint32_t(1)); }); });
(void)({ const Value t84468 = g_45867; ({ const Value t84469[] = {({ Value t84470 = Value(array()); f5661(k_45861, t84470, (truthy(lengthOf(mine7_45864, SITE(53060))) ? TX(3021) : TX(2)), Value(false), money2_45692); })}; invoke(t84468, NM(2), SITE(53061), t84469, uint32_t(1)); }); });
return ({ Obj* t84471 = object(6); copyInto(t84471, base11_45862); t84471->put(NM(647), Value(0.0)); t84471->put(NM(107), get(q2_45863, NM(91), SITE(53062))); t84471->put(NM(39), ({ const Value t84472 = glue({get(q2_45863, NM(39), SITE(53063)), TX(67), f5663(s2_45859, c2_45860, get(q2_45863, NM(1145), SITE(53064)), needs2_45697, par_45696, K2_45659, sec7_45695, GEAR2_45663)}); invoke(t84472, NM(328), SITE(53065), nullptr, uint32_t(0)); })); t84471->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45860, NM(80), SITE(53066))))})); t84471->put(NM(1998), listed({listed({TX(3093), glue({({ const Value t84473[] = {({ const Value t84474[] = {get(c2_45860, NM(532), SITE(53067))}; call(par_45696->v, undefined, t84474, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84473, uint32_t(1)); }), TX(2838)})}), listed({TX(3124), glue({({ const Value t84475[] = {({ const Value t84476[] = {get(q2_45863, NM(1145), SITE(53068))}; call(par_45696->v, undefined, t84476, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84475, uint32_t(1)); }), TX(2838)})}), listed({TX(3125), Value(toStr(({ const Value t84477[] = {k_45861}; call(G.eveningsOf_5708, undefined, t84477, uint32_t(1)); })))}), listed({TX(3126), ({ const Value t84478[] = {({ const Value t84479[] = {k_45861}; call(G.partsOf2_5707, undefined, t84479, uint32_t(1)); })}; call(money2_45692->v, undefined, t84478, uint32_t(1)); })})})); Value{t84471}; });
}
// fall2 173034
Value f5673(Value x_46068, Value k_46069, Value D11_46070) { 
if (equal(k_46069, TX(3232))) {
return undefined;
}
(void)({ Value t85048 = get(x_46068, NM(116), SITE(53627)); ({ const Value t85047 = (truthy(get(get(x_46068, NM(116), SITE(53625)), NM(100), SITE(53626))) ? TX(3233) : TX(3234)); set(t85048, NM(2210), t85047, SITE(53628)); t85047; }); });
(void)({ const Value t85049 = D11_46070; ({ const Value t85050[] = {get(x_46068, NM(103), SITE(53629)), TX(3235), Value((truthy(get(get(x_46068, NM(116), SITE(53630)), NM(100), SITE(53631))) ? 2.0 : 0.0))}; invoke(t85049, NM(143), SITE(53632), t85050, uint32_t(3)); }); });
return undefined;
}
// function 173369
Value w5718(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value c2_46262 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2];  Value g_46263 = c[0]; 
return Value(({ Value t85342 = f5716(c2_46262, D11_46220); less(t85342, get(g_46263, NM(428), SITE(53945)), 0); }));
}
// function 173675
Value w5767(const Call& c) { (void)c;     Value d_46411 = c[0]; 
return ({ const Value t85830 = get(d_46411, NM(1439), SITE(54428)); truthy(t85830) ? t85830 : Value(0.3); });
}
// pace4 173927
double f5779(Value car3_46466, Value dist_46467, Value extra2_46468) { Globals& G = *now_; if (missing(dist_46467)) dist_46467 = Value(2.0); if (missing(extra2_46468)) extra2_46468 = Value(object()); 
Value t_46469 = ({ Value t85996 = G.T5_5772; element(t85996, get(car3_46466, NM(532), SITE(54553))); });
if (!truthy(t_46469)) {
return 0.0;
}
Value c2_46470 = ({ Value t85997 = G.CARS6_5767; element(t85997, get(car3_46466, NM(532), SITE(54554))); }); Value own9_46471 = ({ Value t86002 = G.TYRES2_5786; element(t86002, ({ const Value t86001 = ({ Value t85999; t85999 = ({ const Value t86000 = c2_46470; if (t86000.none()) goto L85998; get(t86000, NM(459), SITE(54555)); }); L85998: t85999; }); truthy(t86001) ? t86001 : TX(3358); })); }); Value ty_46472 = ({ Value t86011 = G.TYRES2_5786; element(t86011, ({ const Value t86010 = ({ const Value t86009 = ({ Value t86004; t86004 = ({ const Value t86005 = get(car3_46466, NM(1845), SITE(54556)); if (t86005.none()) goto L86003; get(t86005, NM(83), SITE(54557)); }); L86003: t86004; }); truthy(t86009) ? t86009 : ({ Value t86007; t86007 = ({ const Value t86008 = c2_46470; if (t86008.none()) goto L86006; get(t86008, NM(459), SITE(54558)); }); L86006: t86007; }); }); truthy(t86010) ? t86010 : TX(3358); })); }); Value left_46473 = ({ const Value t86015 = ({ Value t86013; t86013 = ({ const Value t86014 = get(car3_46466, NM(1845), SITE(54559)); if (t86014.none()) goto L86012; get(t86014, NM(12), SITE(54560)); }); L86012: t86013; }); !t86015.none() ? t86015 : Value(100.0); });
double k_46474 = ({ Value t86016 = get(ty_46472, NM(2105), SITE(54561)); (num(t86016) / num(get(own9_46471, NM(2105), SITE(54562)))); });
(void)(k_46474 = ({ double t86019 = k_46474; (t86019 * ({ double t86018 = (1.0 + (0.02 * (1.0 - (num(({ const Value t86017 = get(car3_46466, NM(2001), SITE(54563)); !t86017.none() ? t86017 : Value(100.0); })) / 100.0)))); (t86018 + (less(left_46473, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t86020(({ const Value t86021 = get(car3_46466, NM(2147), SITE(54564)); truthy(t86021) ? t86021 : Value(array()); })); t86020.next();) { Value x_46477 = t86020.now();
(void)(k_46474 = ({ double t86025 = k_46474; (t86025 * ({ Value t86024 = get(({ Value t86022 = G.FAULTS_5789; element(t86022, get(x_46477, NM(116), SITE(54565))); }), NM(721), SITE(54566)); Jpow(num(t86024), num(({ const Value t86023 = get(x_46477, NM(127), SITE(54567)); !t86023.none() ? t86023 : Value(1.0); }))); })); }));
}
(void)(k_46474 = ({ double t86028 = k_46474; (t86028 * (1.0 - ({ double t86027 = G.TRIM2_5891; (t86027 * num(({ const Value t86026 = get(car3_46466, NM(328), SITE(54568)); truthy(t86026) ? t86026 : Value(0.0); }))); }))); }));
Value nos_46475 = ({ const Value t86033 = ({ const Value t86032 = get(extra2_46468, NM(2304), SITE(54569)); !t86032.none() ? t86032 : ({ Value t86030; t86030 = ({ const Value t86031 = get(car3_46466, NM(76), SITE(54570)); if (t86031.none()) goto L86029; get(t86031, NM(2304), SITE(54571)); }); L86029: t86030; }); }); !t86033.none() ? t86033 : Value(0.0); }); Value boost_46476 = ({ const Value t86038 = ({ const Value t86037 = get(extra2_46468, NM(2070), SITE(54572)); !t86037.none() ? t86037 : ({ Value t86035; t86035 = ({ const Value t86036 = get(car3_46466, NM(76), SITE(54573)); if (t86036.none()) goto L86034; get(t86036, NM(2070), SITE(54574)); }); L86034: t86035; }); }); !t86038.none() ? t86038 : Value(1.0); });
(void)(k_46474 = ({ double t86039 = k_46474; (t86039 * Jpow((1.0 + (0.62 * num(nos_46475))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46469, NM(2073), SITE(54575)), TX(1330))) {
(void)(k_46474 = (k_46474 * Jpow(num(boost_46476), (-0.13))));
}
if (truthy(({ const Value t86041 = ({ const Value t86040 = get(car3_46466, NM(2155), SITE(54576)); !truthy(t86040) ? t86040 : Value(!equal(get(car3_46466, NM(2155), SITE(54577)), Value(1.0))); }); !truthy(t86041) ? t86041 : c2_46470; }))) {
(void)(k_46474 = ({ double t86044 = k_46474; (t86044 * (1.0 + ({ Value t86043 = (({ Value t86042 = get(car3_46466, NM(2155), SITE(54580)); equal(t86042, get(c2_46470, NM(2155), SITE(54581))); }) ? Value((-num(get(c2_46470, NM(886), SITE(54578))))) : add(get(c2_46470, NM(886), SITE(54579)), Value(0.06))); (num(t86043) / num(element(get(t_46469, NM(2022), SITE(54582)), 2.0))); }))); }));
}
(void)(k_46474 = ({ double t86050 = k_46474; (t86050 * ({ Value t86049 = ({ const Value t86045[] = {car3_46466}; call(G.mixPace_5851, undefined, t86045, uint32_t(1)); }); (num(t86049) * (truthy(({ Value t86047; t86047 = ({ const Value t86048 = get(car3_46466, NM(815), SITE(54583)); if (t86048.none()) goto L86046; get(t86048, NM(62), SITE(54584)); }); L86046: t86047; })) ? 0.994 : 1.0)); })); }));
return ({ Value t86051 = element(get(t_46469, NM(2022), SITE(54585)), dist_46467); (num(t86051) * k_46474); });
}
// function 175573
Value w5874(const Call& c) { (void)c;   const Value out10_46815 = c.fn->held_()[0];  Value g_46816 = c[0]; Value k_46817 = c[1]; 
return ({ const Value t87136 = out10_46815; ({ const Value t87137[] = {add(TX(3610), k_46817)}; invoke(t87136, NM(2), SITE(55517), t87137, uint32_t(1)); }); });
}
// function 175580
Value w5878(const Call& c) { (void)c;     Value g_46822 = c[0]; 
return add(TX(3612), g_46822);
}
// function 176590
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value i_47236 = c[0]; 
return element(get(element(G.T5_5772, i_47236), NM(2022), SITE(57490)), 2.0);
}
// P15 177312
Value f6018(Value x_47282, double y_47283, double at19_47270, double S44_47259, double g_47271) { 
return listed({Value((at19_47270 + (num(x_47282) * S44_47259))), Value((g_47271 + (y_47283 * S44_47259)))});
}
// function 178262
Value w6105(const Call& c) { (void)c;   const Value P15_47614 = c.fn->held_()[0];  Value p2_47630 = c[0]; 
return ({ const Value t89920 = p2_47630; ({ const Value t89921[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47614, NM(81), SITE(58083)), NM(813), SITE(58084)), NM(4), SITE(58085)), Value(0.1)), Value(0.05), TX(4218)}; invoke(t89920, NM(61), SITE(58086), t89921, uint32_t(5)); }); });
}
// at 178570
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47686 = num(c.fn->held_()[0]); const double y12_47687 = num(c.fn->held_()[1]); const Value c2_47680 = c.fn->held_()[2]; const Value x_47688 = c.fn->held_()[3]; const double d_47685 = num(c.fn->held_()[4]); const Value X_47684 = c.fn->held_()[5]; const Value up6_47683 = c.fn->held_()[6]; const Value G23_47682 = c.fn->held_()[7]; const bool clu_47689 = truthy(c.fn->held_()[8]);  Value t_47691 = c[0]; 
double v_47692 = ({ Value t90044 = ({ const Value t90040[] = {t_47691, Value(0.85), Value(1.9)}; call(G.S24_6089, undefined, t90040, uint32_t(3)); }); (num(t90044) * ({ double t90043 = (1.0 - (0.5 * num(({ const Value t90041[] = {t_47691, Value(3.34), Value(3.66)}; call(G.S24_6089, undefined, t90041, uint32_t(3)); })))); (t90043 - (0.5 * num(({ const Value t90042[] = {t_47691, Value(3.78), Value(4.12)}; call(G.S24_6089, undefined, t90042, uint32_t(3)); })))); })); }); Value y_47693 = ({ const Value t90045[] = {Value(y02_47686), Value(y12_47687), Value(v_47692)}; call(G.mix20_6086, undefined, t90045, uint32_t(3)); }); Value show4_47694 = ({ const Value t90046[] = {t_47691, Value(1.95), Value(3.25)}; call(G.on4_6090, undefined, t90046, uint32_t(3)); }); Value m3_47695 = ({ const Value t90047[] = {t_47691, get(c2_47680, NM(425), SITE(58168)), x_47688, Value(d_47685), made(SHAPE(182), {((less(t_47691, Value(0.85), 0) || less(t_47691, Value(4.2), 1)) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90047, uint32_t(5)); }); Value hx7_47696 = add(X_47684, Value((d_47685 * 0.2))); double hy2_47697 = 0.5;
if (truthy(show4_47694)) {
(void)({ const Value t90048[] = {m3_47695, Value((num(x_47688) - (d_47685 * 0.5))), Value((G.LIE_6091 + 0.34)), Value(1.0)}; call(G.reach7_6092, undefined, t90048, uint32_t(4)); });
} else {
if ((less(t_47691, Value(0.85), 0) || less(t_47691, Value(4.2), 1))) {
(void)({ const Value t90049[] = {m3_47695, add(X_47684, Value((d_47685 * 0.12))), Value(((y02_47686 + 0.06) + (0.03 * num(({ const Value t90050[] = {t_47691, Value((less(t_47691, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t90050, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90049, uint32_t(3)); });
} else {
(void)({ const Value t90051[] = {m3_47695, add(X_47684, Value((d_47685 * 0.22))), Value(({ Value t90052 = add(y_47693, Value(0.2)); Jmin(num(t90052), (G.LIE_6091 + 0.42)); })), Value(1.0)}; call(G.reach7_6092, undefined, t90051, uint32_t(4)); });
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47683}), listed({m3_47695}), listed({({ const Value t90053[] = {x_47688, Value(d_47685)}; call(G.board8_6093, undefined, t90053, uint32_t(2)); })}), listed({Value(function(w6120, "", 1, {X_47684, y_47693, Value(v_47692), Value(d_47685), G23_47682, show4_47694, x_47688, Value(clu_47689), t_47691}, 2))})});
}
// function 178603
Value w6127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47712 = c[0]; 
(void)({ const Value t90085 = p2_47712; ({ const Value t90086[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90085, NM(239), SITE(58185), t90086, uint32_t(3)); }); });
(void)({ const Value t90087[] = {p2_47712, Value(0.16), Value(0.4)}; call(G.jack_2443, undefined, t90087, uint32_t(3)); });
(void)({ const Value t90088[] = {p2_47712, Value(0.16)}; call(G.wood3_6095, undefined, t90088, uint32_t(2)); });
return undefined;
}
// view 178664
Value w6149(const Call& c) { (void)c;   const Value G23_47758 = c.fn->held_()[0]; const Value a2_47769 = c.fn->held_()[1];  Value t_47785 = c[0]; 
return (less(t_47785, Value(8.7), 0) ? listed({add(get(G23_47758, NM(394), SITE(58246)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t90205 = a2_47769; ({ const Value t90206[] = {t_47785}; invoke(t90205, NM(545), SITE(58247), t90206, uint32_t(1)); }); }));
}
// function 182139
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48732 = c.fn->held_()[0]; const Value G23_48722 = c.fn->held_()[1]; const double x02_48727 = num(c.fn->held_()[2]); const double f3_48733 = num(c.fn->held_()[3]); const bool run9_48731 = truthy(c.fn->held_()[4]); const Value t_48730 = c.fn->held_()[5]; const double j_48736 = num(c.fn->held_()[6]);  Value p_48739 = c[0]; 
if (less(u_48732, Value(1.0), 0)) {
(void)({ const Value t92819 = p_48739; ({ const Value t92820[] = {({ const Value t92821[] = {Value((num(get(G23_48722, NM(394), SITE(59653))) - 0.2)), Value(x02_48727), Value(f3_48733)}; call(G.mix24_6237, undefined, t92821, uint32_t(3)); }), Value((num(({ const Value t92822[] = {Value(0.39), Value(0.0), Value(f3_48733)}; call(G.mix24_6237, undefined, t92822, uint32_t(3)); })) - 0.03)), Value(function(w6451, "", 1, {Value(run9_48731), t_48730}, 2)), Value(0.035)}; invoke(t92819, NM(638), SITE(59654), t92820, uint32_t(4)); }); });
} else {
(void)({ const Value t92823[] = {p_48739, Value(x02_48727), made(SHAPE(1073), {Value(run9_48731), t_48730}), Value((j_48736 * 0.6))}; call(G.dropped_6269, undefined, t92823, uint32_t(4)); });
}
return undefined;
}
// tells 182167
Value f6461(Value c2_48766, Value d_48767) { Globals& G = *now_; 
const Value t92864 = c2_48766; needObject(t92864); Value P15_48768 = get(t92864, NM(892), SITE(59690)); Value G23_48769 = get(t92864, NM(678), SITE(59691)); bool v_48770 = equal(get(d_48767, NM(152), SITE(59692)), TX(4686)); Value X_48771 = add(get(P15_48768, NM(61), SITE(59693)), Value(0.15)); Value r4_48772 = ({ const Value t92865[] = {TX(3052), add(get(P15_48768, NM(526), SITE(59694)), Value(0.4))}; construct(G.Way2_6083, t92865, uint32_t(2)); }); Value z_48773 = ({ const Value t92866[] = {TX(3071), add(get(P15_48768, NM(526), SITE(59695)), Value(1.0))}; construct(G.Way2_6083, t92866, uint32_t(2)); });
(void)({ const Value t92875 = ({ const Value t92873 = ({ const Value t92871 = ({ const Value t92869 = ({ const Value t92867 = r4_48772; ({ const Value t92868[] = {add(X_48771, Value(0.95)), Value(1.2)}; invoke(t92867, NM(1136), SITE(59696), t92868, uint32_t(2)); }); }); ({ const Value t92870[] = {Value((-1.0))}; invoke(t92869, NM(169), SITE(59697), t92870, uint32_t(1)); }); }); ({ const Value t92872[] = {TX(509), Value(2.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.2)})})}; invoke(t92871, NM(1140), SITE(59698), t92872, uint32_t(3)); }); }); ({ const Value t92874[] = {TX(635), Value(9.0)}; invoke(t92873, NM(1140), SITE(59699), t92874, uint32_t(2)); }); }); invoke(t92875, NM(101), SITE(59700), nullptr, uint32_t(0)); });
(void)({ const Value t92882 = ({ const Value t92880 = ({ const Value t92878 = ({ const Value t92876 = z_48773; ({ const Value t92877[] = {add(X_48771, Value(1.6)), Value(1.2)}; invoke(t92876, NM(1136), SITE(59701), t92877, uint32_t(2)); }); }); ({ const Value t92879[] = {Value((-1.0))}; invoke(t92878, NM(169), SITE(59702), t92879, uint32_t(1)); }); }); ({ const Value t92881[] = {TX(509), Value(20.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t92880, NM(1140), SITE(59703), t92881, uint32_t(3)); }); }); invoke(t92882, NM(101), SITE(59704), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(6.2), listed({add(X_48771, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3052), (truthy(({ const Value t92883[] = {d_48767}; call(G.eased_6278, undefined, t92883, uint32_t(1)); })) ? TX(4718) : TX(4719))})}), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6462, "at", 1, {r4_48772, Value(v_48770), d_48767, G23_48769, z_48773, X_48771}, 2))});
}
// view 182919
Value w6637(const Call& c) { (void)c;   const Value near14_49417 = c.fn->held_()[0]; const Value all6_49418 = c.fn->held_()[1];  Value t_49419 = c[0]; 
double u_49420 = (less(t_49419, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t94054 = near14_49417; ({ const Value t94055[] = {Value(function(w6638, "", 2, {all6_49418, Value(u_49420)}, 2))}; invoke(t94054, NM(16), SITE(60447), t94055, uint32_t(1)); }); });
}
// bust2 190014
Value f6778(Value p_50058, Value who3_50059, double a2_50060, Value b_50061, double s2_50062, Value o_50063) { Globals& G = *now_; if (missing(o_50063)) o_50063 = Value(object()); 
Value f3_50064 = ({ const Value t95281 = element(G.FACES_6610, who3_50059); truthy(t95281) ? t95281 : get(G.FACES_6610, NM(2230), SITE(61372)); }); Value t_50065 = ({ Value t95283 = ({ const Value t95282 = get(o_50063, NM(174), SITE(61373)); truthy(t95282) ? t95282 : Value(0.0); }); add(t95283, Value((num(lengthOf(who3_50059, SITE(61374))) * 1.3))); }); double breath_50066 = (0.004 * num(({ const Value t95284[] = {Value((num(t_50065) * 1.7))}; call(G.sin11_6607, undefined, t95284, uint32_t(1)); }))); Value d_50067 = ({ const Value t95285 = get(o_50063, NM(370), SITE(61375)); truthy(t95285) ? t95285 : Value(1.0); }); Value old3_50068 = ({ const Value t95286[] = {Value(((num(get(f3_50064, NM(1245), SITE(61376))) * 1.2) - 0.3))}; call(G.clamp9_2422, undefined, t95286, uint32_t(1)); }); Value fat_50069 = ({ const Value t95287 = get(f3_50064, NM(787), SITE(61377)); truthy(t95287) ? t95287 : Value(0.0); }); double W9_50070 = (truthy(get(f3_50064, NM(116), SITE(61379))) ? 0.92 : (truthy(get(f3_50064, NM(162), SITE(61378))) ? 0.94 : 1.04)); Value c2_50071 = ({ const Value t95288 = get(o_50063, NM(1232), SITE(61380)); truthy(t95288) ? t95288 : get(f3_50064, NM(1232), SITE(61381)); }); double lw_50072 = 0.0042; double sway2_50073 = ({ double t95290 = (truthy(get(o_50063, NM(757), SITE(61382))) ? 0.0 : 0.012); (t95290 * num(({ const Value t95289[] = {Value((num(t_50065) * 0.55))}; call(G.sin11_6607, undefined, t95289, uint32_t(1)); }))); });
(void)({ const Value t95291 = p_50058; ({ const Value t95292[] = {Value(a2_50060), b_50061, Value(function(w6779, "", 1, {f3_50064, c2_50071, d_50067, o_50063, Value(W9_50070), fat_50069, Value(lw_50072), Value(breath_50066), old3_50068, Value(sway2_50073)}, 2)), Value(0.0), Value((num(d_50067) * s2_50062)), Value(s2_50062)}; invoke(t95291, NM(638), SITE(61383), t95292, uint32_t(6)); }); });
return undefined;
}
// function 194750
Value w6837(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50230 = c.fn->held_()[0]; Box* ran3_50231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50232 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50233 = (num(({ const Value t95790 = global(NM(218), SITE(61876)); invoke(t95790, NM(219), SITE(61877), nullptr, uint32_t(0)); })) - num(t0_50230)); Value t_50234 = get(G.host4_6791, NM(219), SITE(61878));
if (!equal(get(G.S43_6810, NM(545), SITE(61879)), TX(609))) {
return f6835(undefined);
}
if (truthy(ran3_50231->v)) {
{
double q2_50235 = ({ Value t95792 = ({ const Value t95791 = global(NM(218), SITE(61880)); invoke(t95791, NM(219), SITE(61881), nullptr, uint32_t(0)); }); (num(t95792) - num(ran3_50231->v)); });
(void)({ const Value t95793 = G.host4_6791; ({ const Value t95794[] = {TX(5054), made(SHAPE(1217), {Value((((q2_50235 > 1100.0) && (q2_50235 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95793, NM(2539), SITE(61882), t95794, uint32_t(2)); }); });
if ((q2_50235 > 4200.0)) {
(void)f6835(Value(true));
}
return undefined;
}
}
if (((at19_50233 > 400.0) && !truthy(key7_50232->v))) {
{
(void)(key7_50232->v = Value(true));
(void)({ const Value t95795 = G.host4_6791; ({ const Value t95796[] = {TX(1601), made(SHAPE(107), {Value(true)})}; invoke(t95795, NM(2539), SITE(61883), t95796, uint32_t(2)); }); });
}
}
if (((at19_50233 > 700.0) && less(get(t_50234, NM(2543), SITE(61884)), Value(0.0), 1))) {
{
(void)(ran3_50231->v = ({ const Value t95797 = global(NM(218), SITE(61885)); invoke(t95797, NM(219), SITE(61886), nullptr, uint32_t(0)); }));
(void)({ const Value t95798 = G.host4_6791; ({ const Value t95799[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t95798, NM(2539), SITE(61887), t95799, uint32_t(2)); }); });
}
} else {
if (((at19_50233 > 9000.0) || ((at19_50233 > 700.0) && less(get(t_50234, NM(2001), SITE(61888)), Value(0.0), 2)))) {
(void)f6835(Value(true));
}
}
return undefined;
}
// function 756
Value w7042(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50857 = c.fn->held_()[0];  Value k_50858 = c[0]; 
Value o_50859 = ({ Arr* t98751 = array(1); spread(t98751, element(all6_50857, k_50858)); Value{t98751}; });
(void)({ const Value t98753 = ({ const Value t98752 = element(G.NAMES_88, k_50858); truthy(t98752) ? t98752 : element(G.SIDE_116, k_50858); }); put(o_50859, Value(1.0), t98753); t98753; });
return o_50859;
}
// live 1596
Value w7175(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value num22_51411 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51530 = c[0]; Value S44_51531 = c[1]; Value D11_51532 = c[2]; Value v_51533 = c[3]; 
Value t_51534 = get(v_51533, NM(174), SITE(66116));
(void)({ const Value t100010 = listed({({ const Value t100007[] = {t_51534, D11_51532}; call(fuel2_51408, undefined, t100007, uint32_t(2)); }), ({ const Value t100008[] = {t_51534}; call(oilP2_51405, undefined, t100008, uint32_t(1)); }), ({ const Value t100009[] = {t_51534}; call(water5_51407, undefined, t100009, uint32_t(1)); })}); ({ const Value t100011[] = {Value(function(w7176, "", 2, {p_51530}, 2))}; invoke(t100010, NM(21), SITE(66117), t100011, uint32_t(1)); }); });
(void)({ const Value t100012[] = {p_51530, get(v_51533, NM(1119), SITE(66118)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51411, undefined, t100012, uint32_t(7)); });
(void)({ Value t100015 = get(v_51533, NM(38), SITE(66119)); f7160(p_51530, t100015, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t100013 = v_51533; ({ const Value t100014[] = {TX(5528), TX(5536)}; invoke(t100013, NM(190), SITE(66120), t100014, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t100016 = p_51530; ({ const Value t100017[] = {Value(69.0), Value(27.0), ({ const Value t100018[] = {Value(((-130.0) + (260.0 * num(f7165(v_51533, f7161(D11_51532, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100018, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100016, NM(1520), SITE(66121), t100017, uint32_t(8)); }); });
(void)({ const Value t100019 = p_51530; ({ const Value t100020[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t100019, NM(349), SITE(66122), t100020, uint32_t(4)); }); });
(void)({ const Value t100021 = p_51530; ({ const Value t100022[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100021, NM(48), SITE(66123), t100022, uint32_t(5)); }); });
(void)({ const Value t100023 = p_51530; ({ const Value t100024[] = {Value((-69.0)), Value(27.0), ({ const Value t100025 = p_51530; ({ const Value t100026[] = {S44_51531, get(v_51533, NM(0), SITE(66124))}; invoke(t100025, NM(1510), SITE(66125), t100026, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100023, NM(1520), SITE(66126), t100024, uint32_t(8)); }); });
(void)({ const Value t100027 = p_51530; ({ const Value t100028[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t100027, NM(349), SITE(66127), t100028, uint32_t(4)); }); });
(void)({ const Value t100029 = p_51530; ({ const Value t100030[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100029, NM(48), SITE(66128), t100030, uint32_t(5)); }); });
return undefined;
}
// function 2373
Value w7232(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51897 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51902 = c.fn->held_()[3]; const Value hub2_51903 = c.fn->held_()[4];  Value f3_51904 = c[0]; Value i_51905 = c[1]; 
const Value t101168 = listOf(element(get(self, NM(1262), SITE(66792)), i_51905)); Value X_51906 = element(t101168, 0.0); Value y_51907 = element(t101168, 1.0);
(void)({ const Value t101169 = p_51897; ({ const Value t101170[] = {X_51906, add(y_51907, Value(4.0)), ({ const Value t101171[] = {Value(((-60.0) + (120.0 * num(({ const Value t101172[] = {f3_51904, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101172, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101171, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51902, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101169, NM(1520), SITE(66793), t101170, uint32_t(9)); }); });
(void)({ const Value t101173 = p_51897; ({ const Value t101174[] = {X_51906, add(y_51907, Value(4.0)), Value(5.4), hub2_51903}; invoke(t101173, NM(349), SITE(66794), t101174, uint32_t(4)); }); });
return undefined;
}
// max 3006
Value w7284(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3071
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52339 = c[0]; Value S44_52340 = c[1]; Value D11_52341 = c[2]; 
Value W9_52342 = TX(6020); Value st6_52343 = made(SHAPE(1271), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t102228 = p_52339; ({ const Value t102229[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t102230 = p_52339; ({ const Value t102231[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t102230, NM(335), SITE(67409), t102231, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102228, NM(509), SITE(67410), t102229, uint32_t(5)); }); });
(void)({ const Value t102232 = get(p_52339, NM(7), SITE(67411)); ({ const Value t102233[] = {listed({Value(3.0), Value(2.4)})}; invoke(t102232, NM(445), SITE(67412), t102233, uint32_t(1)); }); });
(void)({ const Value t102234 = TX(6022); set(get(p_52339, NM(7), SITE(67413)), NM(289), t102234, SITE(67414)); t102234; });
(void)({ const double t102235 = 0.8; set(get(p_52339, NM(7), SITE(67415)), NM(290), Value(t102235), SITE(67416)); t102235; });
(void)({ const Value t102236 = get(p_52339, NM(7), SITE(67417)); ({ const Value t102237[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t102236, NM(607), SITE(67418), t102237, uint32_t(4)); }); });
(void)({ const Value t102238 = get(p_52339, NM(7), SITE(67419)); ({ const Value t102239[] = {Value(array())}; invoke(t102238, NM(445), SITE(67420), t102239, uint32_t(1)); }); });
(void)({ const Value t102240 = p_52339; ({ const Value t102241[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t102240, NM(488), SITE(67421), t102241, uint32_t(8)); }); });
for (Walk t102242(({ Arr* t102244 = array(3); t102244->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t102244->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t102244, ({ const Value t102245 = get(self, NM(1262), SITE(67422)); ({ const Value t102246[] = {Value(function(w7292, "", 1, {}, 2))}; invoke(t102245, NM(16), SITE(67423), t102246, uint32_t(1)); }); })); Value{t102244}; })); t102242.next();) { const Value t102243 = listOf(t102242.now()); Value x_52345 = element(t102243, 0.0); Value y_52346 = element(t102243, 1.0); Value r4_52347 = element(t102243, 2.0);
{
(void)({ const Value t102247 = p_52339; ({ const Value t102248[] = {x_52345, y_52346, r4_52347, Value(1.4), TX(6024)}; invoke(t102247, NM(48), SITE(67424), t102248, uint32_t(5)); }); });
(void)({ const Value t102249 = p_52339; ({ const Value t102250[] = {x_52345, y_52346, Value((num(r4_52347) - 1.0)), TX(5773)}; invoke(t102249, NM(349), SITE(67425), t102250, uint32_t(4)); }); });
}
}
(void)({ const Value t102251 = p_52339; ({ const Value t102252[] = {S44_52340, Value((num(get(S44_52340, NM(24), SITE(67426))) - 500.0)), get(S44_52340, NM(24), SITE(67427)), Value(50.4), Value(4.0), TX(6025)}; invoke(t102251, NM(1121), SITE(67428), t102252, uint32_t(6)); }); });
(void)({ const Value t102253 = p_52339; ({ const Value t102254[] = {S44_52340, get(S44_52340, NM(24), SITE(67429)), get(S44_52340, NM(130), SITE(67430)), Value(50.4), Value(4.0), TX(5951)}; invoke(t102253, NM(1121), SITE(67431), t102254, uint32_t(6)); }); });
(void)({ const Value t102255 = p_52339; ({ const Value t102256[] = {S44_52340, Value(53.0), made(SHAPE(1326), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52342, W9_52342, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102255, NM(2748), SITE(67432), t102256, uint32_t(3)); }); });
(void)({ const Value t102257 = p_52339; ({ const Value t102258[] = {S44_52340, Value(36.0), Value(8.4), W9_52342, made(SHAPE(1298), {({ Obj* t102259 = object(2); copyInto(t102259, st6_52343); t102259->put(NM(4), Value(0.6)); Value{t102259}; }), TX(5795)})}; invoke(t102257, NM(2749), SITE(67433), t102258, uint32_t(5)); }); });
(void)({ const Value t102260 = p_52339; ({ const Value t102261[] = {add(add(TX(5534), get(S44_52340, NM(2750), SITE(67434))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(40.0)})}; invoke(t102260, NM(440), SITE(67435), t102261, uint32_t(6)); }); });
(void)({ const Value t102262[] = {p_52339, Value((-57.0)), Value(14.0), Value(53.0), f7161(D11_52341, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52343, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51432, undefined, t102262, uint32_t(6)); });
(void)({ const Value t102263 = p_52339; ({ const Value t102264[] = {get(U2_51413, NM(126), SITE(67436)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t102263, NM(440), SITE(67437), t102264, uint32_t(5)); }); });
for (Walk t102265(({ const Value t102268 = get(self, NM(1262), SITE(67438)); invoke(t102268, NM(71), SITE(67439), nullptr, uint32_t(0)); })); t102265.next();) { const Value t102266 = listOf(t102265.now()); Value i_52348 = element(t102266, 0.0); const Value t102267 = listOf(element(t102266, 1.0)); Value X_52349 = element(t102267, 0.0); Value y_52350 = element(t102267, 1.0); Value n3_52351 = element(t102267, 2.0); Value a2_52352 = element(t102267, 3.0); Value b_52353 = element(t102267, 4.0); Value r4_52354 = element(t102267, 5.0);
{
double f3_52355 = (num(r4_52354) / 26.0);
{ double k_52356 = 0.0;
for (; (k_52356 <= 8.0); (k_52356 = (k_52356 + 1.0))) {
{
Value w_52357 = ({ const Value t102270[] = {Value(((-120.0) + (30.0 * k_52356)))}; call(clk2_51402, undefined, t102270, uint32_t(1)); }); double c2_52358 = std::cos(num(w_52357)); double s2_52359 = std::sin(num(w_52357)); bool q2_52360 = (Jmod(k_52356, 4.0) == 0.0);
(void)({ const Value t102271 = p_52339; ({ const Value t102272[] = {(((equal(i_52348, Value(1.0)) || equal(i_52348, Value(3.0))) ? (k_52356 == 8.0) : (k_52356 == 0.0)) ? TX(5954) : W9_52342), Value((q2_52360 ? 1.9 : 1.0)), add(X_52349, Value((c2_52358 * num(r4_52354)))), add(y_52350, Value((s2_52359 * num(r4_52354)))), add(X_52349, Value(((c2_52358 * (q2_52360 ? 20.0 : 22.6)) * f3_52355))), add(y_52350, Value(((s2_52359 * (q2_52360 ? 20.0 : 22.6)) * f3_52355)))}; invoke(t102271, NM(49), SITE(67440), t102272, uint32_t(6)); }); });
}
} }
if (equal(a2_52352, TX(2094))) {
{
(void)({ const Value t102273 = p_52339; ({ const Value t102274[] = {a2_52352, Value((num(X_52349) - 13.6)), add(y_52350, Value(11.0)), Value(7.0), W9_52342, made(SHAPE(186), {Value(5.0)})}; invoke(t102273, NM(440), SITE(67441), t102274, uint32_t(6)); }); });
(void)({ const Value t102275 = p_52339; ({ const Value t102276[] = {b_52353, add(X_52349, Value(13.6)), add(y_52350, Value(11.0)), Value(7.0), W9_52342, made(SHAPE(186), {Value(5.0)})}; invoke(t102275, NM(440), SITE(67442), t102276, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102277 = p_52339; ({ const Value t102278[] = {a2_52352, Value((num(X_52349) - (13.6 * f3_52355))), add(y_52350, Value((14.0 * f3_52355))), Value(6.0), W9_52342, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52355))})}; invoke(t102277, NM(2747), SITE(67443), t102278, uint32_t(6)); }); });
(void)({ const Value t102279 = p_52339; ({ const Value t102280[] = {b_52353, add(X_52349, Value((13.6 * f3_52355))), add(y_52350, Value((14.0 * f3_52355))), Value(6.0), W9_52342, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52355))})}; invoke(t102279, NM(2747), SITE(67444), t102280, uint32_t(6)); }); });
}
}
(void)({ const Value t102281 = p_52339; ({ const Value t102282[] = {({ const Value t102283 = n3_52351; truthy(t102283) ? t102283 : TX(4147); }), X_52349, add(y_52350, Value((21.5 * f3_52355))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102281, NM(440), SITE(67445), t102282, uint32_t(6)); }); });
}
}
return undefined;
}
// bowl 4707
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53046 = c[0]; Value py2_53047 = c[1]; Value r4_53048 = c[2]; Value c0_53049 = c[3]; Value c1_53050 = c[4]; 
Value g_53051 = ({ const Value t103682 = get(self, NM(7), SITE(68297)); ({ const Value t103683[] = {px3_53046, Value((num(py2_53047) - (num(r4_53048) * 0.3))), Value((num(r4_53048) * 0.1)), px3_53046, py2_53047, r4_53048}; invoke(t103682, NM(44), SITE(68298), t103683, uint32_t(6)); }); });
(void)({ const Value t103684 = g_53051; ({ const Value t103685[] = {Value(0.0), c0_53049}; invoke(t103684, NM(45), SITE(68299), t103685, uint32_t(2)); }); });
(void)({ const Value t103686 = g_53051; ({ const Value t103687[] = {Value(1.0), c1_53050}; invoke(t103686, NM(45), SITE(68300), t103687, uint32_t(2)); }); });
(void)({ const Value t103688 = self; ({ const Value t103689[] = {px3_53046, py2_53047, r4_53048, g_53051}; invoke(t103688, NM(349), SITE(68301), t103689, uint32_t(4)); }); });
return undefined;
}
// lin 4969
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53270 = c[0]; Value y02_53271 = c[1]; Value x12_53272 = c[2]; Value y12_53273 = c[3]; Value s2_53274 = restArgs(c, 4); 
Value g_53275 = ({ Arr* t104090 = array(5); t104090->push(x02_53270); t104090->push(y02_53271); t104090->push(x12_53272); t104090->push(y12_53273); spread(t104090, s2_53274); const Value t104090r = call(superGet(HOMECLASS, NM(335), false, self), self, t104090->a, uint32_t(t104090->n)); keep(t104090); t104090r; });
Value h4_53276 = ({ const Value t104091[] = {element(s2_53274, 0.0)}; call(G.hue_149, undefined, t104091, uint32_t(1)); });
if (truthy(({ const Value t104092 = self; ({ const Value t104093[] = {element(s2_53274, 0.0)}; invoke(t104092, NM(1752), SITE(68565), t104093, uint32_t(1)); }); }))) {
(void)({ const Value t104094 = g_53275; set(self, NM(2772), t104094, SITE(68566)); t104094; });
} else {
if ((less(get(h4_53276, NM(117), SITE(68567)), Value(0.9), 1) && (({ Value t104095 = get(h4_53276, NM(61), SITE(68568)); (num(t104095) - num(get(h4_53276, NM(129), SITE(68569)))); }) > 6.0))) {
(void)({ const Value t104096 = g_53275; set(self, NM(947), t104096, SITE(68570)); t104096; });
}
}
return g_53275;
}
// X 6530
Value w7579(const Call& c) { (void)c;     Value f3_53958 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53958))));
}
// back 6751
Value w7609(const Call& c) { (void)c;     Value p_54061 = c[0]; Value S44_54062 = c[1]; Value D11_54063 = c[2]; 
(void)({ const Value t106724 = p_54061; ({ const Value t106725[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106724, NM(53), SITE(70262), t106725, uint32_t(8)); }); });
(void)({ const Value t106726 = p_54061; ({ const Value t106727[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106726, NM(488), SITE(70263), t106727, uint32_t(8)); }); });
for (Walk t106728(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106728.next();) { const Value t106729 = listOf(t106728.now()); Value l_54066 = element(t106729, 0.0); Value w_54067 = element(t106729, 1.0);
{
(void)({ const Value t106730 = p_54061; ({ const Value t106731[] = {l_54066, Value((-72.0)), w_54067, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106730, NM(488), SITE(70264), t106731, uint32_t(8)); }); });
(void)({ const Value t106732 = p_54061; ({ const Value t106733[] = {add(l_54066, Value(5.0)), Value((-67.0)), Value((num(w_54067) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106734 = p_54061; ({ const Value t106735[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106734, NM(335), SITE(70265), t106735, uint32_t(7)); }); }), TX(6660)}; invoke(t106732, NM(488), SITE(70266), t106733, uint32_t(7)); }); });
(void)({ const Value t106736 = get(p_54061, NM(7), SITE(70267)); invoke(t106736, NM(35), SITE(70268), nullptr, uint32_t(0)); });
(void)({ const Value t106737 = get(p_54061, NM(7), SITE(70269)); invoke(t106737, NM(121), SITE(70270), nullptr, uint32_t(0)); });
(void)({ const double t106738 = 0.35; set(get(p_54061, NM(7), SITE(70271)), NM(30), Value(t106738), SITE(70272)); t106738; });
{ double y_54068 = (-66.0);
for (; (y_54068 < 67.0); (void)(y_54068 = (y_54068 + 2.4))) {
(void)({ const Value t106740 = p_54061; ({ const Value t106741[] = {l_54066, Value(y_54068), w_54067, Value(0.8), TX(15)}; invoke(t106740, NM(120), SITE(70273), t106741, uint32_t(5)); }); });
} }
(void)({ const Value t106742 = get(p_54061, NM(7), SITE(70274)); invoke(t106742, NM(40), SITE(70275), nullptr, uint32_t(0)); });
}
}
double n3_54064 = ({ Value t106743 = get(S44_54062, NM(130), SITE(70276)); (num(t106743) / num(get(S44_54062, NM(2770), SITE(70277)))); }); double e_54065 = ((((108.0 / n3_54064) * num(get(p_54061, NM(152), SITE(70278)))) < 9.6) ? 2.0 : 1.0);
{ double i_54069 = 0.0;
for (; (i_54069 <= n3_54064); (void)(i_54069 = (i_54069 + e_54065))) {
(void)({ const Value t106745 = p_54061; ({ const Value t106746[] = {Value(toStr(Value(({ double t106748 = ({ double t106747 = i_54069; (t106747 * num(get(S44_54062, NM(2770), SITE(70279)))); }); (t106748 / num(get(S44_54062, NM(2750), SITE(70280)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_54069) / n3_54064))), Value(8.4), (({ double t106750 = ({ double t106749 = i_54069; (t106749 * num(get(S44_54062, NM(2770), SITE(70281)))); }); less(Value(t106750), get(S44_54062, NM(24), SITE(70282)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1375), {TX(5979), Value(700.0), TX(9)})}; invoke(t106745, NM(39), SITE(70283), t106746, uint32_t(6)); }); });
} }
(void)({ const Value t106751 = TX(6663); set(get(p_54061, NM(7), SITE(70284)), NM(289), t106751, SITE(70285)); t106751; });
(void)({ const double t106752 = 1.0; set(get(p_54061, NM(7), SITE(70286)), NM(290), Value(t106752), SITE(70287)); t106752; });
(void)({ const Value t106753 = get(p_54061, NM(7), SITE(70288)); ({ const Value t106754[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106753, NM(607), SITE(70289), t106754, uint32_t(4)); }); });
(void)({ const Value t106755 = p_54061; ({ const Value t106756[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106757 = get(S44_54062, NM(24), SITE(70290)); (num(t106757) / num(get(S44_54062, NM(130), SITE(70291)))); })))), TX(6661)}; invoke(t106755, NM(120), SITE(70292), t106756, uint32_t(5)); }); });
return undefined;
}
// function 7576
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54544 = c[0]; 
return ({ Value t107846 = G.SAYS_222; element(t107846, get(c2_54544, NM(152), SITE(71379))); });
}
// function 8243
Value w7771(const Call& c) { (void)c;     Value c2_54829 = c[0]; 
return Value(((!truthy(get(c2_54829, NM(150), SITE(71991))) && less(get(c2_54829, NM(61), SITE(71992)), Value(2.6), 1)) && !equal(get(c2_54829, NM(152), SITE(71993)), TX(5439))));
}
// lcd 8362
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54936 = c[0]; Value c2_54937 = c[1]; Value ink2_54938 = c[2]; Value on14_54939 = c[3]; 
const Value t108698 = c2_54937; needObject(t108698); Value X_54940 = get(t108698, NM(7), SITE(72160)); Value Y_54941 = get(t108698, NM(485), SITE(72161)); Value w_54942 = get(t108698, NM(4), SITE(72162)); Value h4_54943 = get(t108698, NM(140), SITE(72163));
(void)({ const Value t108699 = p_54936; ({ const Value t108700[] = {Value((num(X_54940) - (num(w_54942) / 2.0))), Value((num(Y_54941) - (num(h4_54943) / 2.0))), w_54942, h4_54943, Value(0.3), (truthy(get(c2_54937, NM(66), SITE(72167))) ? ({ const Value t108701[] = {get(c2_54937, NM(602), SITE(72164))}; call(ink2_54938, undefined, t108701, uint32_t(1)); }) : (truthy(on14_54939) ? ({ const Value t108702[] = {get(c2_54937, NM(602), SITE(72165)), get(c2_54937, NM(2798), SITE(72166))}; call(ink2_54938, undefined, t108702, uint32_t(2)); }) : ({ const Value t108703[] = {TX(6788)}; call(ink2_54938, undefined, t108703, uint32_t(1)); })))}; invoke(t108699, NM(488), SITE(72168), t108700, uint32_t(6)); }); });
(void)({ Value t108706 = get(p_54936, NM(7), SITE(72169)); ({ const Value t108705 = ({ const Value t108704[] = {TX(5517)}; call(ink2_54938, undefined, t108704, uint32_t(1)); }); set(t108706, NM(289), t108705, SITE(72170)); t108705; }); });
(void)({ const double t108707 = 0.2; set(get(p_54936, NM(7), SITE(72171)), NM(290), Value(t108707), SITE(72172)); t108707; });
(void)({ const Value t108708 = get(p_54936, NM(7), SITE(72173)); invoke(t108708, NM(291), SITE(72174), nullptr, uint32_t(0)); });
(void)({ const Value t108712 = (truthy(get(c2_54937, NM(66), SITE(72177))) ? ({ const Value t108709[] = {({ const Value t108710[] = {get(c2_54937, NM(66), SITE(72175))}; call(G.rgb_192, undefined, t108710, uint32_t(1)); })}; call(G.css_193, undefined, t108709, uint32_t(1)); }) : ({ const Value t108711[] = {get(c2_54937, NM(2802), SITE(72176))}; call(ink2_54938, undefined, t108711, uint32_t(1)); })); set(c2_54937, NM(178), t108712, SITE(72178)); t108712; });
return undefined;
}
// mixc 8963
Value w7866(const Call& c) { (void)c;     Value a2_55216 = c[0]; Value b_55217 = c[1]; Value k_55218 = c[2]; 
return ({ const Value t109586 = a2_55216; ({ const Value t109587[] = {Value(function(w7867, "", 2, {b_55217, k_55218}, 2))}; invoke(t109586, NM(16), SITE(73054), t109587, uint32_t(1)); }); });
}
// shape 9512
Value w7892(const Call& c) { (void)c;     Value id_55341 = c[0]; Value n3_55342 = c[1]; Value m3_55343 = c[2]; Value sep_55344 = c[3]; Value hard_55345 = c[4]; Value far8_55346 = c[5]; Value rail4_55347 = c[6]; Value mid6_55348 = c[7]; Value edge8_55349 = c[8]; 
return made(SHAPE(1410), {id_55341, n3_55342, m3_55343, sep_55344, hard_55345, far8_55346, rail4_55347, mid6_55348, edge8_55349, Value(0.0)});
}
// lid 11988
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56468 = c[0]; 
if (truthy(get(get(P15_56468, NM(171), SITE(74364)), NM(829), SITE(74365)))) {
(void)({ const Value t112128[] = {P15_56468, G.PATROL_484}; call(G.livery_478, undefined, t112128, uint32_t(2)); });
}
(void)({ const Value t112129 = P15_56468; ({ const Value t112130[] = {({ const Value t112131[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112131, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112129, NM(127), SITE(74366), t112130, uint32_t(4)); }); });
return undefined;
}
// back 12389
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
for (Walk t112542(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112542.next();) { const Value t112543 = listOf(t112542.now()); Value y_56550 = element(t112543, 0.0); Value x_56551 = element(t112543, 1.0);
(void)({ const Value t112544 = P15_56549; ({ const Value t112545[] = {({ const Value t112546[] = {Value((num(x_56551) - 4.0)), y_56550, add(x_56551, Value(3.0)), add(y_56550, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112546, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112544, NM(129), SITE(74488), t112545, uint32_t(3)); }); });
}
(void)({ const Value t112547 = P15_56549; ({ const Value t112548[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112547, NM(117), SITE(74489), t112548, uint32_t(4)); }); });
(void)({ const Value t112549 = P15_56549; ({ const Value t112550[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112549, NM(128), SITE(74490), t112550, uint32_t(4)); }); });
(void)({ const Value t112551[] = {P15_56549, ({ const Value t112552[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112552, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112551, uint32_t(5)); });
(void)({ const Value t112553 = P15_56549; ({ const Value t112554[] = {({ const Value t112555[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112555, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112553, NM(135), SITE(74491), t112554, uint32_t(4)); }); });
(void)({ const Value t112556[] = {P15_56549, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7286, undefined, t112556, uint32_t(7)); });
(void)({ const Value t112557[] = {P15_56549, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t112557, uint32_t(5)); });
(void)({ const Value t112558 = P15_56549; ({ const Value t112559[] = {({ const Value t112560[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112560, uint32_t(5)); }), TX(119)}; invoke(t112558, NM(116), SITE(74492), t112559, uint32_t(2)); }); });
(void)({ const Value t112561 = P15_56549; ({ const Value t112562[] = {({ const Value t112563[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112563, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112561, NM(116), SITE(74493), t112562, uint32_t(3)); }); });
(void)({ const Value t112564[] = {P15_56549, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7287, undefined, t112564, uint32_t(4)); });
(void)({ const Value t112565[] = {P15_56549, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112565, uint32_t(6)); });
(void)({ const Value t112566 = P15_56549; ({ const Value t112567[] = {TX(287), ({ const Value t112568[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112568, uint32_t(5)); })}; invoke(t112566, NM(133), SITE(74494), t112567, uint32_t(2)); }); });
(void)({ const Value t112569[] = {P15_56549, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112569, uint32_t(4)); });
return undefined;
}
// nose 12404
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56552 = c[0]; 
(void)({ const Value t112570 = P15_56552; ({ const Value t112571[] = {({ const Value t112572[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112572, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112570, NM(127), SITE(74495), t112571, uint32_t(4)); }); });
(void)({ const Value t112573 = P15_56552; ({ const Value t112574[] = {({ const Value t112575[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112575, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112573, NM(127), SITE(74496), t112574, uint32_t(4)); }); });
(void)({ const Value t112576[] = {P15_56552, TX(7008), TX(7009)}; call(G.line_468, undefined, t112576, uint32_t(3)); });
(void)f115(P15_56552, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112577[] = {P15_56552, Value(94.0)}; call(G.vanface_498, undefined, t112577, uint32_t(2)); });
Value d_56553 = ({ const Value t112578[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112578, uint32_t(7)); });
(void)({ const Value t112579[] = {P15_56552, d_56553, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112579, uint32_t(4)); });
(void)({ const Value t112580[] = {P15_56552, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112580, uint32_t(9)); });
(void)({ const Value t112581[] = {P15_56552, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7286, undefined, t112581, uint32_t(7)); });
(void)({ const Value t112582[] = {P15_56552, ({ const Value t112583[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112583, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112582, uint32_t(4)); });
(void)({ const Value t112584 = P15_56552; ({ const Value t112585[] = {({ const Value t112586[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112586, uint32_t(4)); }), TX(70)}; invoke(t112584, NM(129), SITE(74497), t112585, uint32_t(2)); }); });
(void)({ const Value t112587[] = {P15_56552, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112587, uint32_t(3)); });
return undefined;
}
// function 12878
Value w8199(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56621 = c.fn->held_()[0];   
return ({ const Value t113132 = P15_56621; ({ const Value t113133[] = {({ const Value t113134[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t113134, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t113132, NM(116), SITE(74649), t113133, uint32_t(3)); }); });
}
// lid 12974
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56644 = c[0]; 
for (Walk t113242(listed({Value(98.0), Value(128.0), Value(158.0)})); t113242.next();) { Value y_56645 = t113242.now();
{
(void)({ const Value t113243 = P15_56644; ({ const Value t113244[] = {({ const Value t113245[] = {Value((-122.0)), y_56645, Value(122.0), add(y_56645, Value(5.0))}; call(G.bx3_445, undefined, t113245, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113243, NM(116), SITE(74683), t113244, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 13048
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56660 = c[0]; 
(void)({ const Value t113363 = P15_56660; ({ const Value t113364[] = {({ const Value t113365[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113365, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113363, NM(116), SITE(74720), t113364, uint32_t(3)); }); });
(void)({ const Value t113366 = P15_56660; ({ const Value t113367[] = {({ const Value t113368[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113368, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113366, NM(116), SITE(74721), t113367, uint32_t(3)); }); });
return undefined;
}
// back 13056
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56662 = c[0]; 
Value g_56663 = ({ const Value t113375[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113375, uint32_t(7)); });
(void)({ const Value t113376[] = {P15_56662, g_56663, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113376, uint32_t(5)); });
(void)({ const Value t113377 = P15_56662; ({ const Value t113378[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113377, NM(117), SITE(74724), t113378, uint32_t(4)); }); });
(void)({ const Value t113379 = P15_56662; ({ const Value t113380[] = {({ const Value t113381[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113381, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113379, NM(117), SITE(74725), t113380, uint32_t(4)); }); });
(void)({ const Value t113382[] = {P15_56662, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113382, uint32_t(6)); });
(void)({ const Value t113383[] = {P15_56662, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113383, uint32_t(6)); });
(void)({ const Value t113384 = P15_56662; ({ const Value t113385[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113384, NM(117), SITE(74726), t113385, uint32_t(4)); }); });
(void)({ const Value t113386[] = {P15_56662, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113386, uint32_t(6)); });
(void)({ const Value t113387[] = {P15_56662, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7286, undefined, t113387, uint32_t(7)); });
(void)({ const Value t113388[] = {P15_56662, Value(122.0), TX(121)}; call(G.plate_7287, undefined, t113388, uint32_t(3)); });
(void)({ const Value t113389 = P15_56662; ({ const Value t113390[] = {({ const Value t113391[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113391, uint32_t(5)); }), TX(59)}; invoke(t113389, NM(129), SITE(74727), t113390, uint32_t(2)); }); });
(void)({ const Value t113392[] = {P15_56662, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113392, uint32_t(6)); });
(void)({ const Value t113393[] = {P15_56662, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113393, uint32_t(4)); });
return undefined;
}
// tube8 18060
Value f8525(Value d_57729, double w_57730, Value P15_57723) { 
(void)({ const Value t120632 = P15_57723; ({ const Value t120633[] = {d_57729, Value((w_57730 + 0.6)), TX(70), Value(0.35)}; invoke(t120632, NM(117), SITE(77174), t120633, uint32_t(4)); }); });
(void)({ const Value t120634 = P15_57723; ({ const Value t120635[] = {d_57729, Value(w_57730), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120634, NM(117), SITE(77175), t120635, uint32_t(4)); }); });
(void)({ const Value t120636 = P15_57723; ({ const Value t120637[] = {d_57729, Value((w_57730 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120636, NM(117), SITE(77176), t120637, uint32_t(4)); }); });
(void)({ const Value t120638 = P15_57723; ({ const Value t120639[] = {d_57729, Value((w_57730 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120638, NM(117), SITE(77177), t120639, uint32_t(4)); }); });
return undefined;
}
// at2 19711
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57937 = c[0]; Value b_57938 = c[1]; Value t_57939 = c[2]; 
return ({ const Value t121415[] = {a2_57937, ({ const Value t121416[] = {b_57938, a2_57937}; call(G.sub_627, undefined, t121416, uint32_t(2)); }), t_57939}; call(G.add_626, undefined, t121415, uint32_t(3)); });
}
// shape3 20028
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58064 = c[0]; Value l_58065 = c[1]; Value t121675 = c[2]; if (t121675.undef()) t121675 = Value(0.0); Value eye5_58066 = t121675; 
Value q2_58067 = ({ const Value t121676 = G.made2_663; ({ const Value t121677[] = {key7_58064}; invoke(t121676, NM(75), SITE(77653), t121677, uint32_t(1)); }); });
if (!truthy(q2_58067)) {
{

(void)({ const Value t121678 = G.made2_663; ({ const Value t121679[] = {key7_58064, (q2_58067 = made(SHAPE(1450), {f8617(1.3, l_58065), f8617(0.0, l_58065), eye5_58066}))}; invoke(t121678, NM(76), SITE(77654), t121679, uint32_t(2)); }); });
}
}
return q2_58067;
}
// closePath 23785
Value w8646(const Call& c) { (void)c;   const Value p_58154 = c.fn->held_()[0];   
(void)({ const Value t121919 = p_58154; invoke(t121919, NM(277), SITE(77758), nullptr, uint32_t(0)); });
return undefined;
}
// draw 26443
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58606 = c[0]; 
Value c2_58607 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58608 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124426[] = {P15_58606, Value(4.0)}; call(G.stalks_751, undefined, t124426, uint32_t(2)); });
for (Walk t124427(listed({Value((-1.0)), Value(1.0)})); t124427.next();) { Value k_58611 = t124427.now();
{
(void)({ const Value t124428[] = {P15_58606, listed({listed({Value((num(k_58611) * 5.0)), Value((-1.2))}), listed({Value((num(k_58611) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58607}; call(G.spoke2_749, undefined, t124428, uint32_t(5)); });
(void)({ const Value t124429[] = {P15_58606, listed({listed({Value((num(k_58611) * 9.4)), Value((-3.6))}), listed({Value((num(k_58611) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58608}; call(G.spoke2_749, undefined, t124429, uint32_t(5)); });
}
}
(void)({ const Value t124430[] = {P15_58606, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58607}; call(G.spoke2_749, undefined, t124430, uint32_t(5)); });
(void)({ const Value t124431[] = {P15_58606, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58608}; call(G.spoke2_749, undefined, t124431, uint32_t(5)); });
(void)({ const Value t124432[] = {P15_58606, Value(18.6), Value(3.2), c2_58607}; call(G.rim_748, undefined, t124432, uint32_t(4)); });
Value h4_58609 = ({ const Value t124433[] = {TX(8583)}; call(G.shut_739, undefined, t124433, uint32_t(1)); });
(void)({ const Value t124434 = P15_58606; ({ const Value t124435[] = {h4_58609, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124434, NM(127), SITE(78667), t124435, uint32_t(4)); }); });
(void)({ const Value t124436 = P15_58606; ({ const Value t124437[] = {h4_58609, Value(0.4), TX(70), Value(0.7)}; invoke(t124436, NM(117), SITE(78668), t124437, uint32_t(4)); }); });
Value q2_58610 = ({ const Value t124438[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124438, uint32_t(5)); });
(void)({ const Value t124439 = P15_58606; ({ const Value t124440[] = {q2_58610, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124439, NM(116), SITE(78669), t124440, uint32_t(2)); }); });
(void)({ const Value t124441 = P15_58606; ({ const Value t124442[] = {q2_58610, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124441, NM(117), SITE(78670), t124442, uint32_t(4)); }); });
return undefined;
}
// function 27348
Value w8803(const Call& c) { (void)c;   const Value s2_58764 = c.fn->held_()[0];  Value i_58765 = c[0]; 
return ({ const Value t126175[] = {({ const Value t126176 = s2_58764; ({ const Value t126177[] = {i_58765, add(i_58765, Value(2.0))}; invoke(t126176, NM(74), SITE(79255), t126177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(79254)), undefined, t126175, uint32_t(2)); });
}
// draw 30284
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59528 = c[0]; 
(void)({ const Value t130404[] = {P15_59528, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130404, uint32_t(5)); });
(void)({ const Value t130405 = P15_59528; ({ const Value t130406[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130405, NM(128), SITE(80923), t130406, uint32_t(4)); }); });
(void)({ const Value t130407 = P15_59528; ({ const Value t130408[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130407, NM(128), SITE(80924), t130408, uint32_t(4)); }); });
(void)({ const Value t130409 = P15_59528; ({ const Value t130410[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130409, NM(129), SITE(80925), t130410, uint32_t(2)); }); });
(void)({ const Value t130411 = P15_59528; ({ const Value t130412[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130411, NM(128), SITE(80926), t130412, uint32_t(4)); }); });
(void)({ const Value t130413 = P15_59528; ({ const Value t130414[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130413, NM(128), SITE(80927), t130414, uint32_t(4)); }); });
(void)({ const Value t130415 = P15_59528; ({ const Value t130416[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130415, NM(116), SITE(80928), t130416, uint32_t(2)); }); });
Value h4_59529 = TX(9727);
(void)({ const Value t130417 = P15_59528; ({ const Value t130418[] = {h4_59529, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130417, NM(127), SITE(80929), t130418, uint32_t(4)); }); });
(void)({ const Value t130419 = P15_59528; ({ const Value t130420[] = {h4_59529, Value(0.4), TX(70), Value(0.9)}; invoke(t130419, NM(117), SITE(80930), t130420, uint32_t(4)); }); });
(void)({ const Value t130421 = P15_59528; ({ const Value t130422[] = {({ const Value t130423[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130423, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130421, NM(116), SITE(80931), t130422, uint32_t(2)); }); });
(void)({ const Value t130424 = P15_59528; ({ const Value t130425[] = {({ const Value t130426[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130426, uint32_t(3)); }), TX(128)}; invoke(t130424, NM(116), SITE(80932), t130425, uint32_t(2)); }); });
(void)({ const Value t130427 = P15_59528; ({ const Value t130428[] = {({ const Value t130429[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130429, uint32_t(3)); }), TX(70)}; invoke(t130427, NM(116), SITE(80933), t130428, uint32_t(2)); }); });
return undefined;
}
// cell 31510
Value w9000(const Call& c) { (void)c;     Value t_59808 = c[0]; 
return Value(!truthy(get(t_59808, NM(2543), SITE(81736))));
}
// pump 31510
Value w9001(const Call& c) { (void)c;     Value t_59809 = c[0]; 
return Value(!!truthy(get(t_59809, NM(2712), SITE(81737))));
}
// rear 31612
Value w9013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59881 = c[0]; 
Value D11_59882 = ({ const Value t132568[] = {G.B36_869}; call(G.sym_803, undefined, t132568, uint32_t(1)); });
(void)({ const Value t132569 = P15_59881; ({ const Value t132570[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132569, NM(150), SITE(81763), t132570, uint32_t(3)); }); });
(void)({ const Value t132571[] = {P15_59881, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132571, uint32_t(4)); });
(void)({ const Value t132572 = P15_59881; ({ const Value t132573[] = {({ const Value t132574[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132574, uint32_t(5)); }), TX(128)}; invoke(t132572, NM(129), SITE(81764), t132573, uint32_t(2)); }); });
(void)({ const Value t132575 = P15_59881; ({ const Value t132576[] = {({ const Value t132577[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132577, uint32_t(5)); }), TX(70)}; invoke(t132575, NM(129), SITE(81765), t132576, uint32_t(2)); }); });
(void)({ const Value t132578 = P15_59881; ({ const Value t132579[] = {({ const Value t132580[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132580, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132578, NM(128), SITE(81766), t132579, uint32_t(4)); }); });
(void)({ const Value t132581 = P15_59881; ({ const Value t132582[] = {D11_59882}; invoke(t132581, NM(116), SITE(81767), t132582, uint32_t(1)); }); });
(void)({ const Value t132583[] = {P15_59881, D11_59882, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132583, uint32_t(5)); });
Value W9_59883 = TX(10119);
(void)({ const Value t132584 = P15_59881; ({ const Value t132585[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132584, NM(135), SITE(81768), t132585, uint32_t(4)); }); });
(void)({ const Value t132586 = P15_59881; ({ const Value t132587[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132586, NM(128), SITE(81769), t132587, uint32_t(4)); }); });
(void)({ const Value t132588[] = {P15_59881, W9_59883, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132588, uint32_t(5)); });
(void)({ const Value t132589 = P15_59881; ({ const Value t132590[] = {W9_59883, Value(1.0), TX(116), Value(0.95)}; invoke(t132589, NM(117), SITE(81770), t132590, uint32_t(4)); }); });
(void)({ const Value t132591 = P15_59881; ({ const Value t132592[] = {W9_59883, Value(0.3), TX(123), Value(0.45)}; invoke(t132591, NM(117), SITE(81771), t132592, uint32_t(4)); }); });
Value L5_59884 = TX(10123);
(void)({ const Value t132593 = P15_59881; ({ const Value t132594[] = {L5_59884, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132593, NM(127), SITE(81772), t132594, uint32_t(4)); }); });
(void)({ const Value t132595 = P15_59881; ({ const Value t132596[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132595, NM(128), SITE(81773), t132596, uint32_t(4)); }); });
(void)({ const Value t132597 = P15_59881; ({ const Value t132598[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132597, NM(127), SITE(81774), t132598, uint32_t(4)); }); });
Value cap5_59885 = TX(10126);
(void)({ const Value t132599 = P15_59881; ({ const Value t132600[] = {cap5_59885, TX(116)}; invoke(t132599, NM(116), SITE(81775), t132600, uint32_t(2)); }); });
(void)({ const Value t132601 = P15_59881; ({ const Value t132602[] = {cap5_59885, Value(0.4), TX(123), Value(0.7)}; invoke(t132601, NM(117), SITE(81776), t132602, uint32_t(4)); }); });
(void)({ const Value t132603 = P15_59881; ({ const Value t132604[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132603, NM(117), SITE(81777), t132604, uint32_t(4)); }); });

(void)({ const Value t132605 = P15_59881; ({ const Value t132606[] = {f9014(1.0), TX(116)}; invoke(t132605, NM(116), SITE(81778), t132606, uint32_t(2)); }); });
(void)({ const Value t132607 = P15_59881; ({ const Value t132608[] = {f9014(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132607, NM(117), SITE(81779), t132608, uint32_t(4)); }); });
(void)({ const Value t132609 = P15_59881; ({ const Value t132610[] = {f9014(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132609, NM(116), SITE(81780), t132610, uint32_t(2)); }); });
(void)({ const Value t132611 = P15_59881; ({ const Value t132612[] = {f9014(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132611, NM(127), SITE(81781), t132612, uint32_t(4)); }); });

(void)({ const Value t132613 = P15_59881; ({ const Value t132614[] = {f9015(0.9), TX(116)}; invoke(t132613, NM(129), SITE(81782), t132614, uint32_t(2)); }); });
(void)({ const Value t132615 = P15_59881; ({ const Value t132616[] = {f9015(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132615, NM(128), SITE(81783), t132616, uint32_t(4)); }); });
(void)({ const Value t132617 = P15_59881; ({ const Value t132618[] = {f9015(0.1), TX(70)}; invoke(t132617, NM(129), SITE(81784), t132618, uint32_t(2)); }); });
(void)({ const Value t132619 = P15_59881; ({ const Value t132620[] = {TX(60), f9015((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132619, NM(133), SITE(81785), t132620, uint32_t(3)); }); });
(void)({ const Value t132621 = P15_59881; ({ const Value t132622[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132621, NM(128), SITE(81786), t132622, uint32_t(4)); }); });
{ double x_59892 = 18.0;
for (; (x_59892 < 80.0); (void)(x_59892 = (x_59892 + 2.4))) {
(void)({ const Value t132624 = P15_59881; ({ const Value t132625[] = {glue({TX(89), Value(x_59892), TX(9368), Value(x_59892), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132624, NM(128), SITE(81787), t132625, uint32_t(4)); }); });
} }
(void)({ const Value t132626 = P15_59881; ({ const Value t132627[] = {({ const Value t132628[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132628, uint32_t(3)); }), TX(152)}; invoke(t132626, NM(116), SITE(81788), t132627, uint32_t(2)); }); });
(void)({ const Value t132629 = P15_59881; ({ const Value t132630[] = {({ const Value t132631[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132631, uint32_t(3)); }), TX(70)}; invoke(t132629, NM(116), SITE(81789), t132630, uint32_t(2)); }); });
Value V5_59888 = ({ const Value t132632[] = {TX(10130)}; call(G.sym_803, undefined, t132632, uint32_t(1)); });
(void)({ const Value t132633 = P15_59881; ({ const Value t132634[] = {V5_59888, TX(120)}; invoke(t132633, NM(116), SITE(81790), t132634, uint32_t(2)); }); });
(void)({ const Value t132635 = P15_59881; ({ const Value t132636[] = {V5_59888, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132635, NM(127), SITE(81791), t132636, uint32_t(4)); }); });
(void)({ const Value t132637 = P15_59881; ({ const Value t132638[] = {({ const Value t132639[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132639, uint32_t(4)); }), TX(116)}; invoke(t132637, NM(129), SITE(81792), t132638, uint32_t(2)); }); });
(void)({ const Value t132640 = P15_59881; ({ const Value t132641[] = {({ const Value t132642[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132642, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132640, NM(128), SITE(81793), t132641, uint32_t(4)); }); });
(void)({ const Value t132643 = P15_59881; ({ const Value t132644[] = {({ const Value t132645[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132645, uint32_t(4)); }), TX(129)}; invoke(t132643, NM(129), SITE(81794), t132644, uint32_t(2)); }); });
(void)({ const Value t132646 = P15_59881; ({ const Value t132647[] = {TX(144), ({ const Value t132648[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132648, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132646, NM(133), SITE(81795), t132647, uint32_t(3)); }); });
Value M7_59889 = ({ const Value t132649[] = {TX(10131)}; call(G.sym_803, undefined, t132649, uint32_t(1)); });
(void)({ const Value t132650 = P15_59881; ({ const Value t132651[] = {M7_59889, TX(116)}; invoke(t132650, NM(116), SITE(81796), t132651, uint32_t(2)); }); });
(void)({ const Value t132652 = P15_59881; ({ const Value t132653[] = {M7_59889, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132652, NM(127), SITE(81797), t132653, uint32_t(4)); }); });
(void)({ const Value t132654 = P15_59881; ({ const Value t132655[] = {M7_59889, Value(0.4), TX(123), Value(0.8)}; invoke(t132654, NM(117), SITE(81798), t132655, uint32_t(4)); }); });
(void)({ const Value t132656 = P15_59881; ({ const Value t132657[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132656, NM(128), SITE(81799), t132657, uint32_t(4)); }); });
(void)({ const Value t132658 = P15_59881; ({ const Value t132659[] = {({ const Value t132660[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132660, uint32_t(5)); }), TX(70)}; invoke(t132658, NM(116), SITE(81800), t132659, uint32_t(2)); }); });
(void)({ const Value t132661 = P15_59881; ({ const Value t132662[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132661, NM(136), SITE(81801), t132662, uint32_t(4)); }); });
(void)({ const Value t132663 = P15_59881; ({ const Value t132664[] = {TX(10133), TX(116)}; invoke(t132663, NM(129), SITE(81802), t132664, uint32_t(2)); }); });
(void)({ const Value t132665 = P15_59881; ({ const Value t132666[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132665, NM(128), SITE(81803), t132666, uint32_t(4)); }); });
(void)({ const Value t132667 = P15_59881; ({ const Value t132668[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132667, NM(128), SITE(81804), t132668, uint32_t(4)); }); });
return undefined;
}
// slits 35120
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60820 = c[0]; Value x_60821 = c[1]; Value y02_60822 = c[2]; Value y12_60823 = c[3]; Value w_60824 = c[4]; Value n3_60825 = c[5]; Value t139045 = c[6]; if (t139045.undef()) t139045 = Value(true); Value both2_60826 = t139045; Value t139046 = c[7]; if (t139046.undef()) t139046 = Value(0.0); Value slant_60827 = t139046; 
double k_60828 = (((num(y12_60823) - num(y02_60822)) / num(n3_60825)) * 0.52);
{ double i_60829 = 0.0;
for (; less(Value(i_60829), n3_60825, 0); (i_60829 = (i_60829 + 1.0))) {
{
Value y_60830 = add(y02_60822, Value(({ double t139049 = ({ double t139048 = (num(y12_60823) - num(y02_60822)); (t139048 * i_60829); }); (t139049 / Jmax(1.0, (num(n3_60825) - 1.0))); })));
(void)({ const Value t139050[] = {P15_60820, listed({listed({Value((num(x_60821) - num(w_60824))), y_60830}), listed({add(x_60821, w_60824), add(y_60830, slant_60827)}), listed({Value((num(add(x_60821, w_60824)) - 0.8)), add(add(y_60830, slant_60827), Value(k_60828))}), listed({Value(((num(x_60821) - num(w_60824)) + 0.8)), add(y_60830, Value(k_60828))})}), made(SHAPE(1476), {Value(!truthy(both2_60826)), Value(Jmin(1.5, (k_60828 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t139050, uint32_t(3)); });
if (truthy(get(get(P15_60820, NM(171), SITE(84162)), NM(628), SITE(84163)))) {
(void)({ const Value t139051 = P15_60820; const Value t139052 = element(t139051, (truthy(both2_60826) ? TX(7381) : TX(2564))); ({ const Value t139053[] = {glue({TX(89), ({ const Value t139054[] = {Value(((num(x_60821) - num(w_60824)) + 0.8))}; call(G.N3_922, undefined, t139054, uint32_t(1)); }), TX(1), ({ const Value t139055[] = {add(add(y_60830, Value(k_60828)), Value(0.5))}; call(G.N3_922, undefined, t139055, uint32_t(1)); }), TX(69), ({ const Value t139056[] = {Value((num(add(x_60821, w_60824)) - 0.8))}; call(G.N3_922, undefined, t139056, uint32_t(1)); }), TX(1), ({ const Value t139057[] = {add(add(add(y_60830, slant_60827), Value(k_60828)), Value(0.5))}; call(G.N3_922, undefined, t139057, uint32_t(1)); })}), Value(Jmin(1.0, (k_60828 * 0.4))), TX(113), Value(0.8)}; call(t139052, t139051, t139053, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// lid3 35129
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60836 = c[0]; Value x02_60837 = c[1]; Value x12_60838 = c[2]; Value y02_60839 = c[3]; Value y12_60840 = c[4]; 
return ({ const Value t139085 = P15_60836; ({ const Value t139086[] = {({ const Value t139087[] = {x02_60837, y02_60839, x12_60838, y12_60840, Value(3.0)}; call(G.box6_932, undefined, t139087, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t139085, NM(128), SITE(84164), t139086, uint32_t(4)); }); });
}
// door 36977
Value w9338(const Call& c) { (void)c;     Value D11_61666 = c[0]; 
(void)({ const Value t141747 = D11_61666; ({ const Value t141748[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141747, NM(117), SITE(85193), t141748, uint32_t(4)); }); });
Value I2_61667 = TX(11539);
(void)({ const Value t141749 = D11_61666; ({ const Value t141750[] = {I2_61667, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141749, NM(116), SITE(85194), t141750, uint32_t(2)); }); });
(void)({ const Value t141751 = D11_61666; ({ const Value t141752[] = {I2_61667, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141751, NM(127), SITE(85195), t141752, uint32_t(2)); }); });
(void)({ const Value t141753 = D11_61666; ({ const Value t141754[] = {I2_61667, Value(0.4), TX(70), Value(0.6)}; invoke(t141753, NM(48), SITE(85196), t141754, uint32_t(4)); }); });
(void)({ const Value t141755 = D11_61666; ({ const Value t141756[] = {({ const Value t141757 = D11_61666; ({ const Value t141758[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141757, NM(488), SITE(85197), t141758, uint32_t(5)); }); }), TX(70)}; invoke(t141755, NM(116), SITE(85198), t141756, uint32_t(2)); }); });
(void)({ const Value t141759 = D11_61666; ({ const Value t141760[] = {({ const Value t141761 = D11_61666; ({ const Value t141762[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141761, NM(488), SITE(85199), t141762, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141759, NM(116), SITE(85200), t141760, uint32_t(4)); }); });
(void)({ const Value t141763 = D11_61666; ({ const Value t141764[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141763, NM(116), SITE(85201), t141764, uint32_t(4)); }); });
(void)({ const Value t141765 = D11_61666; ({ const Value t141766[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141765, NM(117), SITE(85202), t141766, uint32_t(5)); }); });
for (Walk t141767(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141767.next();) { const Value t141768 = listOf(t141767.now()); Value x_61668 = element(t141768, 0.0); Value y_61669 = element(t141768, 1.0);
(void)({ const Value t141769 = D11_61666; ({ const Value t141770[] = {({ const Value t141771 = D11_61666; ({ const Value t141772[] = {x_61668, y_61669, add(x_61668, Value(3.6)), add(y_61669, Value(2.0)), Value(0.4)}; invoke(t141771, NM(488), SITE(85203), t141772, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141769, NM(116), SITE(85204), t141770, uint32_t(4)); }); });
}
(void)({ const Value t141773 = D11_61666; ({ const Value t141774[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141773, NM(116), SITE(85205), t141774, uint32_t(4)); }); });
(void)({ const Value t141775 = D11_61666; ({ const Value t141776[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141775, NM(116), SITE(85206), t141776, uint32_t(4)); }); });
(void)({ const Value t141777 = D11_61666; ({ const Value t141778[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141777, NM(48), SITE(85207), t141778, uint32_t(5)); }); });
(void)({ const Value t141779 = D11_61666; ({ const Value t141780[] = {({ const Value t141781 = D11_61666; ({ const Value t141782[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141781, NM(15), SITE(85208), t141782, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141779, NM(116), SITE(85209), t141780, uint32_t(4)); }); });
return undefined;
}
// edge8 37488
Value w9361(const Call& c) { (void)c;     const Value t142250 = c[0]; needObject(t142250); const Value t142251 = listOf(get(t142250, NM(191), SITE(85446))); Value a2_61772 = element(t142251, 0.0); Value b_61773 = element(t142251, 1.0); const Value t142252 = listOf(get(t142250, NM(13), SITE(85447))); Value c2_61774 = element(t142252, 0.0); Value d_61775 = element(t142252, 1.0); Value y_61776 = c[1]; 
return add(a2_61772, Value(({ double t142254 = ({ double t142253 = (num(c2_61774) - num(a2_61772)); (t142253 * (num(y_61776) - num(b_61773))); }); (t142254 / (num(d_61775) - num(b_61773))); })));
}
// still4 39149
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62197 = c[0]; Value H7_62198 = c[1]; Value far8_62199 = c[2]; Value own9_62200 = c[3]; 
return ({ Value t142952 = ({ const Value t142947 = K2_62197; ({ const Value t142948[] = {H7_62198, far8_62199}; invoke(t142947, NM(524), SITE(86044), t142948, uint32_t(2)); }); }); double t142953 = (0.58 - (0.5 * num(({ const Value t142949[] = {K2_62197}; call(G.roughOf_1092, undefined, t142949, uint32_t(1)); })))); f473(K2_62197, H7_62198, far8_62199, t142952, t142953, ({ const Value t142950 = get(K2_62197, NM(207), SITE(86045)); ({ const Value t142951[] = {own9_62200}; invoke(t142950, NM(193), SITE(86046), t142951, uint32_t(1)); }); }), Value(90.0)); });
}
// heartOf 40187
Value w9551(const Call& c) { Globals& G = *now_; (void)c;     Value world_62720 = c[0]; Value lookAt3_62721 = c[1]; Value X_62722 = c[2]; 
double j_62723 = std::floor((num(X_62722) / G.J_1145)); Value id_62724 = add(add(get(world_62720, NM(516), SITE(86882)), TX(115)), Value(j_62723));
Value m3_62725 = ({ const Value t144319 = G.hearts_1144; ({ const Value t144320[] = {id_62724}; invoke(t144319, NM(75), SITE(86883), t144320, uint32_t(1)); }); });
if (!truthy(m3_62725)) {
{
(void)(m3_62725 = construct(global(NM(653), SITE(86884)), nullptr, uint32_t(0)));
Value used_62726 = Value(array());
{ Value x_62727 = Value(((j_62723 * G.J_1145) + 1.0)); double n3_62728 = 0.0;
for (; (({ Value t144322 = x_62727; less(t144322, Value(((j_62723 + 1.0) * G.J_1145)), 0); }) && (n3_62728 < 60.0)); (n3_62728 = (n3_62728 + 1.0))) {
{
Value c2_62729 = ({ const Value t144323 = world_62720; ({ const Value t144324[] = {x_62727}; invoke(t144323, NM(455), SITE(86885), t144324, uint32_t(1)); }); }); double mid6_62730 = (num(({ Value t144325 = get(c2_62729, NM(461), SITE(86886)); add(t144325, get(c2_62729, NM(101), SITE(86887))); })) / 2.0); Value look7_62731 = ({ const Value t144326[] = {Value(mid6_62730)}; call(lookAt3_62721, undefined, t144326, uint32_t(1)); });
if (truthy(({ const Value t144327 = look7_62731; !truthy(t144327) ? t144327 : element(G.HEARTS_1143, look7_62731); }))) {
{
Value l_62732 = element(G.HEARTS_1143, look7_62731); double at19_62733 = double(i32(({ Value t144329 = ({ const Value t144328[] = {get(world_62720, NM(516), SITE(86888)), Value(1830.0), Value(j_62723), Value(n3_62728)}; call(G.hash_268, undefined, t144328, uint32_t(4)); }); (num(t144329) * num(lengthOf(l_62732, SITE(86889)))); })) | i32(0.0)); Value turn8_62734 = ({ const Value t144330 = l_62732; ({ const Value t144331[] = {Value(function(w9552, "", 2, {l_62732, Value(at19_62733)}, 2))}; invoke(t144330, NM(16), SITE(86890), t144331, uint32_t(1)); }); }); Value k_62736 = ({ const Value t144332 = turn8_62734; ({ const Value t144333[] = {Value(function(w9554, "", 2, {used_62726}, 2))}; invoke(t144332, NM(132), SITE(86891), t144333, uint32_t(1)); }); });
(void)({ const Value t144334 = used_62726; ({ const Value t144335[] = {k_62736}; invoke(t144334, NM(2), SITE(86892), t144335, uint32_t(1)); }); });
(void)({ const Value t144336 = m3_62725; ({ const Value t144337[] = {get(c2_62729, NM(461), SITE(86893)), k_62736}; invoke(t144336, NM(76), SITE(86894), t144337, uint32_t(2)); }); });
}
}
(void)(x_62727 = add(get(c2_62729, NM(101), SITE(86895)), Value(1.0)));
}
} }
if (less(get(G.hearts_1144, NM(111), SITE(86896)), Value(20.0), 1)) {
(void)({ const Value t144338 = G.hearts_1144; invoke(t144338, NM(478), SITE(86897), nullptr, uint32_t(0)); });
}
(void)({ const Value t144339 = G.hearts_1144; ({ const Value t144340[] = {id_62724, m3_62725}; invoke(t144339, NM(76), SITE(86898), t144340, uint32_t(2)); }); });
}
}
return ({ const Value t144345 = ({ const Value t144341 = m3_62725; ({ const Value t144342[] = {get(({ const Value t144343 = world_62720; ({ const Value t144344[] = {X_62722}; invoke(t144343, NM(455), SITE(86899), t144344, uint32_t(1)); }); }), NM(461), SITE(86900))}; invoke(t144341, NM(75), SITE(86901), t144342, uint32_t(1)); }); }); truthy(t144345) ? t144345 : TX(5119); });
}
// ch 40953
Value w9634(const Call& c) { (void)c;     Value p_63128 = c[0]; 
return ({ const Value t145311 = Value((num(p_63128) * 1.1)); ({ const Value t145312[] = {Value(2.0)}; invoke(t145311, NM(437), SITE(87544), t145312, uint32_t(1)); }); });
}
// roof 41413
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63397 = c[0]; Value i_63398 = c[1]; Value B14_63399 = c[2]; Value T6_63400 = c[3]; Value box11_63401 = c[4]; 
Value F6_63402 = ({ const Value t145970[] = {Value(22.0)}; call(box11_63401, undefined, t145970, uint32_t(1)); }); Value P15_63403 = get(T6_63400, NM(892), SITE(87943)); double y_63404 = 4.55; double w_63405 = 6.4;
(void)({ const Value t145971[] = {K2_63397, B14_63399, F6_63402, T6_63400, Value(w_63405), Value(y_63404), Value(y_63404), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1272, undefined, t145971, uint32_t(8)); });
(void)({ const Value t145972 = B14_63399; ({ const Value t145973[] = {Value((-w_63405)), Value(y_63404), Value((2.0 * w_63405)), Value(0.42), ({ const Value t145974[] = {G.SHEET_1264}; call(P15_63403, undefined, t145974, uint32_t(1)); })}; invoke(t145972, NM(120), SITE(87944), t145973, uint32_t(5)); }); });
(void)({ const Value t145975 = B14_63399; ({ const Value t145976[] = {Value((-w_63405)), Value((y_63404 + 0.13)), Value((2.0 * w_63405)), Value(0.16), ({ const Value t145977[] = {G.BARN_1223}; call(P15_63403, undefined, t145977, uint32_t(1)); }), Value(false)}; invoke(t145975, NM(120), SITE(87945), t145976, uint32_t(6)); }); });
(void)({ const Value t145978[] = {K2_63397, B14_63399, T6_63400, Value((-6.0)), Value((y_63404 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1270, undefined, t145978, uint32_t(7)); });
(void)({ const Value t145979 = B14_63399; ({ const Value t145980[] = {TX(522), Value((-3.3)), Value((y_63404 + 0.5)), Value(0.58), ({ const Value t145981 = K2_63397; ({ const Value t145982[] = {(less(get(get(K2_63397, NM(207), SITE(87946)), NM(65), SITE(87947)), Value(0.3), 1) ? G.BARN_1223 : ({ const Value t145983[] = {G.BARN_1223}; call(P15_63403, undefined, t145983, uint32_t(1)); }))}; invoke(t145981, NM(479), SITE(87948), t145982, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145979, NM(39), SITE(87949), t145980, uint32_t(7)); }); });
return undefined;
}
// wood5 42171
Value f9795(Value lo_63775, Value hi_63776, Value k_63777, Value green5_63746, Value i_63734, Value K2_63733, Value P15_63736, double h4_63737, double peak3_63739, double W9_63738) { 
return Value(function(w9796, "", 1, {green5_63746, lo_63775, hi_63776, i_63734, k_63777, K2_63733, P15_63736, Value(h4_63737), Value(peak3_63739), Value(W9_63738)}, 2));
}
// waterfall 42275
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63856 = c[0]; Value i_63857 = c[1]; Value T6_63858 = c[2]; 
const Value t147149 = K2_63856; needObject(t147149); Value c2_63859 = get(t147149, NM(186), SITE(88712)); Value css12_63860 = get(t147149, NM(479), SITE(88713)); Value L5_63861 = get(t147149, NM(207), SITE(88714)); const Value t147150 = T6_63858; needObject(t147150); Value m3_63862 = get(t147150, NM(302), SITE(88715)); Value X_63863 = get(t147150, NM(481), SITE(88716)); Value y_63864 = get(t147150, NM(8), SITE(88717)); Value r4_63865 = get(t147150, NM(61), SITE(88718)); double h4_63866 = (44.0 + (40.0 * num(({ const Value t147151[] = {Value(1.0)}; call(r4_63865, undefined, t147151, uint32_t(1)); })))); double w_63867 = (85.0 + (55.0 * num(({ const Value t147152[] = {Value(2.0)}; call(r4_63865, undefined, t147152, uint32_t(1)); })))); Value foot8_63870 = Value(function(w9815, "foot8", 1, {i_63857, K2_63856, Value(w_63867)}, 2)); double n3_63871 = 16.0;
Value wood5_63873 = ({ const Value t147153 = T6_63858; ({ const Value t147154[] = {(less(get(K2_63856, NM(559), SITE(88719)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147153, NM(484), SITE(88720), t147154, uint32_t(1)); }); });
(void)({ const Value t147155 = c2_63859; invoke(t147155, NM(119), SITE(88721), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9817, "", 1, {i_63857, K2_63856, Value(w_63867), Value(h4_63866)}, 2)), 1.0, n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)f9816(Value(function(w9818, "", 1, {K2_63856, i_63857, Value(w_63867)}, 2)), (-1.0), n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)({ const Value t147156 = c2_63859; invoke(t147156, NM(277), SITE(88722), nullptr, uint32_t(0)); });
(void)({ const Value t147157 = wood5_63873; set(c2_63859, NM(27), t147157, SITE(88723)); t147157; });
(void)({ const Value t147158 = c2_63859; invoke(t147158, NM(204), SITE(88724), nullptr, uint32_t(0)); });
(void)({ const Value t147159 = get(T6_63858, NM(49), SITE(88725)); set(c2_63859, NM(289), t147159, SITE(88726)); t147159; });
(void)({ const double t147160 = 0.7; set(c2_63859, NM(290), Value(t147160), SITE(88727)); t147160; });
(void)({ const Value t147161 = c2_63859; invoke(t147161, NM(35), SITE(88728), nullptr, uint32_t(0)); });
(void)({ const Value t147162 = c2_63859; const Value t147164 = get(t147162, NM(30), SITE(88729)); const double t147165 = (num(t147164) * 0.5); set(t147162, NM(30), Value(t147165), SITE(88730)); t147165; });
(void)({ const Value t147166 = c2_63859; invoke(t147166, NM(291), SITE(88731), nullptr, uint32_t(0)); });
(void)({ const Value t147167 = c2_63859; invoke(t147167, NM(40), SITE(88732), nullptr, uint32_t(0)); });
(void)({ const Value t147168 = c2_63859; invoke(t147168, NM(119), SITE(88733), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9819, "", 1, {foot8_63870, Value(h4_63866), i_63857, K2_63856, Value(w_63867)}, 2)), 1.0, n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)f9816(foot8_63870, (-1.0), n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)({ const Value t147169 = c2_63859; invoke(t147169, NM(277), SITE(88734), nullptr, uint32_t(0)); });
(void)({ const Value t147172 = ({ const Value t147170 = T6_63858; ({ const Value t147171[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147170, NM(484), SITE(88735), t147171, uint32_t(1)); }); }); set(c2_63859, NM(27), t147172, SITE(88736)); t147172; });
(void)({ const Value t147173 = c2_63859; invoke(t147173, NM(204), SITE(88737), nullptr, uint32_t(0)); });
(void)({ const Value t147174 = c2_63859; invoke(t147174, NM(35), SITE(88738), nullptr, uint32_t(0)); });
(void)({ const Value t147175 = c2_63859; invoke(t147175, NM(121), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t147181 = ({ const Value t147176[] = {({ const Value t147177 = K2_63856; ({ const Value t147178[] = {({ const Value t147179 = L5_63861; ({ const Value t147180[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147179, NM(193), SITE(88740), t147180, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147177, NM(480), SITE(88741), t147178, uint32_t(3)); }); }), Value(0.55)}; call(css12_63860, undefined, t147176, uint32_t(2)); }); set(c2_63859, NM(289), t147181, SITE(88742)); t147181; });
(void)({ const double t147182 = Jmax(0.6, (0.5 * num(m3_63862))); set(c2_63859, NM(290), Value(t147182), SITE(88743)); t147182; });
(void)({ const Value t147183 = TX(225); set(c2_63859, NM(303), t147183, SITE(88744)); t147183; });
(void)({ const Value t147184 = c2_63859; invoke(t147184, NM(119), SITE(88745), nullptr, uint32_t(0)); });
{ double e_63891 = 0.0;
for (; (e_63891 < 26.0); (e_63891 = (e_63891 + 1.0))) {
{
double a2_63892 = ((num(({ const Value t147186[] = {Value(3.0), Value(e_63891)}; call(r4_63865, undefined, t147186, uint32_t(2)); })) - 0.5) * 2.0); double b_63893 = ({ double t147188 = f9813(Value(a2_63892), h4_63866, i_63857); (t147188 * (0.3 + (0.7 * num(({ const Value t147187[] = {Value(4.0), Value(e_63891)}; call(r4_63865, undefined, t147187, uint32_t(2)); }))))); }); double d_63894 = (6.0 + (12.0 * num(({ const Value t147189[] = {Value(5.0), Value(e_63891)}; call(r4_63865, undefined, t147189, uint32_t(2)); }))));
double x_63895 = (a2_63892 * w_63867);
(void)({ const Value t147190 = c2_63859; ({ const Value t147191[] = {add(X_63863, Value((x_63895 * num(m3_63862)))), Value((num(y_63864) - (b_63893 * num(m3_63862))))}; invoke(t147190, NM(326), SITE(88746), t147191, uint32_t(2)); }); });
{ double k_63896 = 1.0;
for (; (k_63896 < 4.0); (k_63896 = (k_63896 + 1.0))) {
{
(void)(x_63895 = ({ double t147194 = x_63895; (t147194 + (2.2 * (num(({ const Value t147193[] = {Value((20.0 + k_63896)), Value(e_63891)}; call(r4_63865, undefined, t147193, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147195 = c2_63859; ({ const Value t147196[] = {add(X_63863, Value((x_63895 * num(m3_63862)))), Value((num(y_63864) - ((b_63893 - ((d_63894 * k_63896) / 3.0)) * num(m3_63862))))}; invoke(t147195, NM(276), SITE(88747), t147196, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147197 = c2_63859; invoke(t147197, NM(291), SITE(88748), nullptr, uint32_t(0)); });
(void)({ const Value t147199 = ({ const Value t147198[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_63860, undefined, t147198, uint32_t(2)); }); set(c2_63859, NM(27), t147199, SITE(88749)); t147199; });
{ double e_63897 = 0.0;
for (; (e_63897 < 6.0); (e_63897 = (e_63897 + 1.0))) {
{
double a2_63898 = ({ double t147202 = ((-1.0) + (e_63897 / 3.0)); (t147202 + (0.1 * num(({ const Value t147201[] = {Value(30.0), Value(e_63897)}; call(r4_63865, undefined, t147201, uint32_t(2)); })))); }); double b_63899 = f9813(Value(a2_63898), h4_63866, i_63857);
(void)({ const Value t147203 = c2_63859; invoke(t147203, NM(119), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t147204 = c2_63859; ({ const Value t147205[] = {add(X_63863, Value(((a2_63898 * w_63867) * num(m3_63862)))), Value((num(y_63864) - (b_63899 * num(m3_63862))))}; invoke(t147204, NM(326), SITE(88751), t147205, uint32_t(2)); }); });
(void)({ const Value t147206 = c2_63859; ({ const Value t147207[] = {add(X_63863, Value((((a2_63898 * w_63867) + 9.0) * num(m3_63862)))), Value((num(y_63864) - ((b_63899 - 7.0) * num(m3_63862))))}; invoke(t147206, NM(276), SITE(88752), t147207, uint32_t(2)); }); });
(void)({ const Value t147208 = c2_63859; ({ const Value t147209[] = {add(X_63863, Value(((((a2_63898 * w_63867) + 6.0) + (8.0 * num(({ const Value t147210[] = {Value(31.0), Value(e_63897)}; call(r4_63865, undefined, t147210, uint32_t(2)); })))) * num(m3_63862)))), add(y_63864, Value((2.0 * num(m3_63862))))}; invoke(t147208, NM(276), SITE(88753), t147209, uint32_t(2)); }); });
(void)({ const Value t147211 = c2_63859; ({ const Value t147212[] = {add(X_63863, Value((((a2_63898 * w_63867) - 4.0) * num(m3_63862)))), add(y_63864, Value((2.0 * num(m3_63862))))}; invoke(t147211, NM(276), SITE(88754), t147212, uint32_t(2)); }); });
(void)({ const Value t147213 = c2_63859; invoke(t147213, NM(277), SITE(88755), nullptr, uint32_t(0)); });
(void)({ const Value t147214 = c2_63859; invoke(t147214, NM(204), SITE(88756), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147215 = c2_63859; invoke(t147215, NM(40), SITE(88757), nullptr, uint32_t(0)); });
if (less(get(K2_63856, NM(559), SITE(88758)), Value(0.4), 1)) {
{
Value Q6_63900 = f419(K2_63856, T6_63858, undefined); Value l_63901 = Value(array());
{ double e_63902 = 1.0;
for (; (e_63902 < 20.0); (e_63902 = (e_63902 + 1.0))) {
{
double a2_63903 = ((e_63902 / 10.0) - 1.0);
if (({ double t147217 = f9813(Value(a2_63903), h4_63866, i_63857); (t147217 > (f9814(Value(a2_63903), K2_63856, i_63857, w_63867) + 9.0)); })) {
(void)({ const Value t147218 = l_63901; ({ const Value t147219[] = {listed({Value((a2_63903 * w_63867)), Value(({ double t147221 = f9813(Value(a2_63903), h4_63866, i_63857); (t147221 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147220[] = {get(i_63857, NM(516), SITE(88759)), Value(9.0), Value((a2_63903 * 9.0))}; call(G.noise_269, undefined, t147220, uint32_t(3)); }))))) * (1.0 - (a2_63903 * a2_63903)))); }))})}; invoke(t147218, NM(2), SITE(88760), t147219, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147222[] = {K2_63856, Q6_63900, l_63901, Value(function(w9820, "", 1, {r4_63865}, 2))}; call(G.cap_1296, undefined, t147222, uint32_t(4)); });
}
}
Value fir2_63874 = get(get(K2_63856, NM(508), SITE(88761)), NM(616), SITE(88762));
(void)({ const Value t147223 = c2_63859; invoke(t147223, NM(119), SITE(88763), nullptr, uint32_t(0)); });
{ double e_63905 = 0.0;
for (; (e_63905 < 15.0); (e_63905 = (e_63905 + 1.0))) {
{
double a2_63906 = ({ double t147226 = ((-1.02) + (e_63905 / 7.0)); (t147226 + (0.08 * num(({ const Value t147225[] = {Value(40.0), Value(e_63905)}; call(r4_63865, undefined, t147225, uint32_t(2)); })))); });
if ((std::fabs(((a2_63906 * w_63867) - 3.0)) > 11.0)) {
(void)({ const Value t147227 = K2_63856; ({ const Value t147228[] = {c2_63859, element(fir2_63874, Jmod(e_63905, 5.0)), add(X_63863, Value(((a2_63906 * w_63867) * num(m3_63862)))), Value((num(y_63864) - ((f9814(Value(a2_63906), K2_63856, i_63857, w_63867) - 0.5) * num(m3_63862)))), Value(((9.0 + (9.0 * num(({ const Value t147229[] = {Value(41.0), Value(e_63905)}; call(r4_63865, undefined, t147229, uint32_t(2)); })))) * num(m3_63862)))}; invoke(t147227, NM(509), SITE(88764), t147228, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147230 = wood5_63873; set(c2_63859, NM(27), t147230, SITE(88765)); t147230; });
(void)({ const Value t147231 = c2_63859; invoke(t147231, NM(204), SITE(88766), nullptr, uint32_t(0)); });
(void)({ const Value t147232 = get(T6_63858, NM(49), SITE(88767)); set(c2_63859, NM(289), t147232, SITE(88768)); t147232; });
(void)({ const double t147233 = 0.6; set(c2_63859, NM(290), Value(t147233), SITE(88769)); t147233; });
(void)({ const Value t147234 = c2_63859; invoke(t147234, NM(35), SITE(88770), nullptr, uint32_t(0)); });
(void)({ const Value t147235 = c2_63859; const Value t147237 = get(t147235, NM(30), SITE(88771)); const double t147238 = (num(t147237) * 0.5); set(t147235, NM(30), Value(t147238), SITE(88772)); t147238; });
(void)({ const Value t147239 = c2_63859; invoke(t147239, NM(291), SITE(88773), nullptr, uint32_t(0)); });
(void)({ const Value t147240 = c2_63859; invoke(t147240, NM(40), SITE(88774), nullptr, uint32_t(0)); });
bool ice_63875 = less(get(K2_63856, NM(559), SITE(88775)), Value(0.6), 1); double W9_63876 = Jmax(1.6, (3.4 * num(m3_63862))); Value white2_63877 = ({ const Value t147241[] = {({ const Value t147242 = K2_63856; ({ const Value t147243[] = {get(L5_63861, NM(506), SITE(88776)), G.WHITE6_1282, Value((0.25 + (0.62 * num(get(L5_63861, NM(502), SITE(88777))))))}; invoke(t147242, NM(480), SITE(88778), t147243, uint32_t(3)); }); }), Value((ice_63875 ? 0.95 : 0.85))}; call(css12_63860, undefined, t147241, uint32_t(2)); }); double H7_63878 = f9813(Value(0.0), h4_63866, i_63857); double k__63879 = (W9_63876 / num(m3_63862));
(void)({ const Value t147244 = white2_63877; set(c2_63859, NM(27), t147244, SITE(88779)); t147244; });
(void)f9821((-1.0), (H7_63878 + 0.5), (H7_63878 * 0.5), (k__63879 * 0.4), (k__63879 * 0.9), c2_63859, X_63863, r4_63865, m3_63862, y_63864);
(void)({ const Value t147245 = c2_63859; invoke(t147245, NM(119), SITE(88780), nullptr, uint32_t(0)); });
(void)({ const Value t147246 = c2_63859; ({ const Value t147247[] = {add(X_63863, Value((((-1.0) - (k__63879 * 0.5)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.51) * num(m3_63862))))}; invoke(t147246, NM(326), SITE(88781), t147247, uint32_t(2)); }); });
(void)({ const Value t147248 = c2_63859; ({ const Value t147249[] = {add(X_63863, Value((((-1.0) + (k__63879 * 0.5)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.52) * num(m3_63862))))}; invoke(t147248, NM(276), SITE(88782), t147249, uint32_t(2)); }); });
(void)({ const Value t147250 = c2_63859; ({ const Value t147251[] = {add(X_63863, Value(((3.0 + (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.485) * num(m3_63862))))}; invoke(t147250, NM(276), SITE(88783), t147251, uint32_t(2)); }); });
(void)({ const Value t147252 = c2_63859; ({ const Value t147253[] = {add(X_63863, Value(((3.0 + (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.44) * num(m3_63862))))}; invoke(t147252, NM(276), SITE(88784), t147253, uint32_t(2)); }); });
(void)({ const Value t147254 = c2_63859; ({ const Value t147255[] = {add(X_63863, Value(((3.0 - (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.45) * num(m3_63862))))}; invoke(t147254, NM(276), SITE(88785), t147255, uint32_t(2)); }); });
(void)({ const Value t147256 = c2_63859; invoke(t147256, NM(277), SITE(88786), nullptr, uint32_t(0)); });
(void)({ const Value t147257 = c2_63859; invoke(t147257, NM(204), SITE(88787), nullptr, uint32_t(0)); });
(void)f9821(3.0, (H7_63878 * 0.49), 0.0, (k__63879 * 0.7), (k__63879 * 1.7), c2_63859, X_63863, r4_63865, m3_63862, y_63864);
if (!ice_63875) {
{
(void)({ const double t147258 = Jmax(0.6, (0.35 * num(m3_63862))); set(c2_63859, NM(290), Value(t147258), SITE(88788)); t147258; });
(void)({ const Value t147262 = ({ const Value t147259[] = {({ const Value t147260 = K2_63856; ({ const Value t147261[] = {get(L5_63861, NM(506), SITE(88789)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147260, NM(480), SITE(88790), t147261, uint32_t(3)); }); }), Value(0.5)}; call(css12_63860, undefined, t147259, uint32_t(2)); }); set(c2_63859, NM(289), t147262, SITE(88791)); t147262; });
(void)({ const Value t147263 = c2_63859; invoke(t147263, NM(119), SITE(88792), nullptr, uint32_t(0)); });
{ double e_63917 = 0.0;
for (; (e_63917 < 9.0); (e_63917 = (e_63917 + 1.0))) {
{
Value q2_63918 = ({ Value t147265 = get(K2_63856, NM(507), SITE(88793)); f379(t147265, 0.5, e_63917, Value(9.0), undefined); }); bool lo_63919 = (Jmod(e_63917, 3.0) == 0.0); double b_63920 = (lo_63919 ? (H7_63878 * (1.0 - (0.46 * num(q2_63918)))) : ((H7_63878 * 0.47) * (1.0 - num(q2_63918)))); double a2_63921 = (lo_63919 ? (-1.0) : (3.0 + ({ double t147267 = ((num(({ const Value t147266[] = {Value(52.0), Value(e_63917)}; call(r4_63865, undefined, t147266, uint32_t(2)); })) - 0.5) * k__63879); (t147267 * num(add(Value(0.6), q2_63918))); })));
(void)({ const Value t147268 = c2_63859; ({ const Value t147269[] = {add(X_63863, Value((a2_63921 * num(m3_63862)))), Value((num(y_63864) - (b_63920 * num(m3_63862))))}; invoke(t147268, NM(326), SITE(88794), t147269, uint32_t(2)); }); });
(void)({ const Value t147270 = c2_63859; ({ const Value t147271[] = {add(X_63863, Value((a2_63921 * num(m3_63862)))), Value((num(y_63864) - (Jmax(0.0, (b_63920 - (H7_63878 * 0.06))) * num(m3_63862))))}; invoke(t147270, NM(276), SITE(88795), t147271, uint32_t(2)); }); });
}
} }
(void)({ const Value t147272 = c2_63859; invoke(t147272, NM(291), SITE(88796), nullptr, uint32_t(0)); });
Value mist5_63916 = ({ const Value t147273 = K2_63856; ({ const Value t147274[] = {get(L5_63861, NM(506), SITE(88797)), G.WHITE6_1282, Value(0.6)}; invoke(t147273, NM(480), SITE(88798), t147274, uint32_t(3)); }); });
{ double e_63922 = 0.0;
for (; (e_63922 < 7.0); (e_63922 = (e_63922 + 1.0))) {
{
Value q2_63923 = ({ Value t147276 = get(K2_63856, NM(507), SITE(88799)); f379(t147276, 0.16, e_63922, Value(7.0), undefined); }); Value x_63924 = add(X_63863, Value(((3.0 + ((e_63922 - 3.0) * 2.4)) * num(m3_63862)))); double yy_63925 = (num(y_63864) - ((1.0 + (num(q2_63923) * 11.0)) * num(m3_63862))); double R6_63926 = ((3.0 + (num(q2_63923) * 7.0)) * num(m3_63862));
(void)({ double t147277 = (0.3 * std::sin((M_PI * num(q2_63923)))); f417(c2_63859, x_63924, Value(yy_63925), (R6_63926 * 1.4), mist5_63916, Value(t147277), Value(e_63922)); });
}
} }
}
}
return undefined;
}
// postbox 43198
Value w9862(const Call& c) { (void)c;     Value K2_64247 = c[0]; Value q2_64248 = c[1]; Value T6_64249 = c[2]; 
const Value t148500 = K2_64247; needObject(t148500); Value c2_64250 = get(t148500, NM(186), SITE(89723)); const Value t148501 = T6_64249; needObject(t148501); Value x_64251 = get(t148501, NM(7), SITE(89724)); Value y_64252 = get(t148501, NM(8), SITE(89725)); Value m3_64253 = get(t148501, NM(302), SITE(89726));
(void)({ const Value t148504 = ({ const Value t148502 = T6_64249; ({ const Value t148503[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148502, NM(204), SITE(89727), t148503, uint32_t(1)); }); }); set(c2_64250, NM(27), t148504, SITE(89728)); t148504; });
(void)({ const Value t148505 = get(T6_64249, NM(190), SITE(89729)); set(c2_64250, NM(289), t148505, SITE(89730)); t148505; });
(void)({ const double t148506 = 0.9; set(c2_64250, NM(290), Value(t148506), SITE(89731)); t148506; });
(void)({ const Value t148507 = c2_64250; invoke(t148507, NM(119), SITE(89732), nullptr, uint32_t(0)); });
(void)({ const Value t148508 = c2_64250; ({ const Value t148509[] = {Value((num(x_64251) - (0.3 * num(m3_64253)))), Value((num(y_64252) - (1.5 * num(m3_64253)))), Value((0.6 * num(m3_64253))), Value((0.8 * num(m3_64253)))}; invoke(t148508, NM(120), SITE(89733), t148509, uint32_t(4)); }); });
(void)({ const Value t148510 = c2_64250; invoke(t148510, NM(204), SITE(89734), nullptr, uint32_t(0)); });
(void)({ const Value t148511 = c2_64250; invoke(t148511, NM(291), SITE(89735), nullptr, uint32_t(0)); });
(void)({ const Value t148512 = c2_64250; invoke(t148512, NM(119), SITE(89736), nullptr, uint32_t(0)); });
(void)({ const Value t148513 = c2_64250; ({ const Value t148514[] = {x_64251, Value((num(y_64252) - (0.7 * num(m3_64253))))}; invoke(t148513, NM(326), SITE(89737), t148514, uint32_t(2)); }); });
(void)({ const Value t148515 = c2_64250; ({ const Value t148516[] = {x_64251, y_64252}; invoke(t148515, NM(276), SITE(89738), t148516, uint32_t(2)); }); });
(void)({ const Value t148517 = c2_64250; ({ const Value t148518[] = {Value((num(x_64251) - (0.2 * num(m3_64253)))), Value((num(y_64252) - (1.32 * num(m3_64253))))}; invoke(t148517, NM(326), SITE(89739), t148518, uint32_t(2)); }); });
(void)({ const Value t148519 = c2_64250; ({ const Value t148520[] = {add(x_64251, Value((0.2 * num(m3_64253)))), Value((num(y_64252) - (1.32 * num(m3_64253))))}; invoke(t148519, NM(276), SITE(89740), t148520, uint32_t(2)); }); });
(void)({ const Value t148521 = c2_64250; invoke(t148521, NM(291), SITE(89741), nullptr, uint32_t(0)); });
if (less(m3_64253, Value(5.0), 1)) {
{
(void)({ const Value t148524 = ({ const Value t148522 = T6_64249; ({ const Value t148523[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148522, NM(204), SITE(89742), t148523, uint32_t(1)); }); }); set(c2_64250, NM(27), t148524, SITE(89743)); t148524; });
(void)({ const Value t148525 = c2_64250; ({ const Value t148526[] = {Value((num(x_64251) - (0.16 * num(m3_64253)))), Value((num(y_64252) - (1.14 * num(m3_64253)))), Value((0.32 * num(m3_64253))), Value((0.22 * num(m3_64253)))}; invoke(t148525, NM(46), SITE(89744), t148526, uint32_t(4)); }); });
}
}
(void)({ const Value t148527 = K2_64247; ({ const Value t148528[] = {add(get(q2_64248, NM(103), SITE(89745)), Value(1.1)), get(q2_64248, NM(522), SITE(89746)), ({ Obj* t148529 = object(3); copyInto(t148529, ({ const Value t148530 = K2_64247; ({ const Value t148531[] = {get(q2_64248, NM(532), SITE(89747))}; invoke(t148530, NM(578), SITE(89748), t148531, uint32_t(1)); }); })); t148529->put(NM(370), Value((-1.0))); t148529->put(NM(361), TX(490)); Value{t148529}; })}; invoke(t148527, NM(579), SITE(89749), t148528, uint32_t(3)); }); });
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
// function 44784
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65024 = c[0]; Value i_65025 = c[1]; Value T6_65026 = c[2]; 
Value g_65027 = ({ const Value t150904 = K2_65024; ({ const Value t150905[] = {Value(0.5), get(T6_65026, NM(302), SITE(91257))}; invoke(t150904, NM(34), SITE(91258), t150905, uint32_t(2)); }); }); double m3_65028 = (num(get(T6_65026, NM(302), SITE(91259))) * num(g_65027)); double n3_65029 = (9.0 + double(i32((num(({ const Value t150906 = T6_65026; ({ const Value t150907[] = {Value(1.0)}; invoke(t150906, NM(61), SITE(91260), t150907, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65030 = ({ const Value t150908[] = {K2_65024, i_65025}; call(G.regionAt_1325, undefined, t150908, uint32_t(2)); }); Value l_65031 = Value(array());
{ double e_65035 = 0.0;
for (; (e_65035 < n3_65029); (e_65035 = (e_65035 + 1.0))) {
{
double back6_65036 = double(i32(e_65035) & i32(1.0)); double a2_65037 = ({ double t150912 = ((e_65035 - (n3_65029 / 2.0)) * 10.5); (t150912 + (4.0 * (num(({ const Value t150910 = T6_65026; ({ const Value t150911[] = {Value(2.0), Value(e_65035)}; invoke(t150910, NM(61), SITE(91261), t150911, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65036) && (a2_65037 > (-14.0))) && (a2_65037 < 24.0))) {
continue;
}
(void)({ const Value t150913 = l_65031; ({ const Value t150914[] = {listed({Value(a2_65037), Value((truthy(back6_65036) ? 3.4 : 0.0)), Value(e_65035)})}; invoke(t150913, NM(2), SITE(91262), t150914, uint32_t(1)); }); });
}
} }
(void)({ const Value t150915 = l_65031; ({ const Value t150916[] = {Value(function(w9952, "", 2, {}, 2))}; invoke(t150915, NM(78), SITE(91263), t150916, uint32_t(1)); }); });
Value P15_65032 = f419(K2_65024, T6_65026, made(SHAPE(965), {g_65027})); Value P1_65033 = f419(K2_65024, T6_65026, made(SHAPE(1553), {g_65027, Value(1.6)})); Value house7_65034 = Value(function(w9953, "house7", 1, {K2_65024, T6_65026, Value(m3_65028), i_65025}, 2));
(void)({ const Value t150917 = P15_65032; ({ const Value t150918[] = {listed({listed({Value((((-n3_65029) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65029) * 5.6)), Value(3.6)}), listed({Value((n3_65029 * 5.6)), Value(3.6)}), listed({Value(((n3_65029 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65026, NM(1413), SITE(91264)), Value(false)}; invoke(t150917, NM(487), SITE(91265), t150918, uint32_t(3)); }); });
(void)({ const Value t150919 = P15_65032; ({ const Value t150920[] = {Value((((-n3_65029) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65025, NM(516), SITE(91266))), 5.0))}; invoke(t150919, NM(500), SITE(91267), t150920, uint32_t(5)); }); });
for (Walk t150921(l_65031); t150921.next();) { Value q2_65043 = t150921.now();
if (truthy(element(q2_65043, 1.0))) {
(void)({ const Value t150922[] = {q2_65043}; call(house7_65034, undefined, t150922, uint32_t(1)); });
}
}
{ double e_65044 = 0.0;
for (; (e_65044 < 3.0); (e_65044 = (e_65044 + 1.0))) {
(void)({ const Value t150924 = P15_65032; ({ const Value t150925[] = {Value(({ double t150928 = (((-n3_65029) * 4.0) + ((e_65044 * n3_65029) * 3.7)); (t150928 + (6.0 * num(({ const Value t150926 = T6_65026; ({ const Value t150927[] = {Value(7.0), Value(e_65044)}; invoke(t150926, NM(61), SITE(91268), t150927, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t150929 = T6_65026; ({ const Value t150930[] = {Value(8.0), Value(e_65044)}; invoke(t150929, NM(61), SITE(91269), t150930, uint32_t(2)); }); }))))), TX(225), Value(({ double t150931 = e_65044; (t150931 + Jmod(num(get(i_65025, NM(516), SITE(91270))), 4.0)); }))}; invoke(t150924, NM(500), SITE(91271), t150925, uint32_t(5)); }); });
} }
(void)({ const Value t150932 = P1_65033; ({ const Value t150933[] = {Value((-6.0)), Value(function(w9954, "", 0, {P1_65033, i_65025, type_65030}, 2))}; invoke(t150932, NM(224), SITE(91272), t150933, uint32_t(2)); }); });
for (Walk t150934(l_65031); t150934.next();) { Value q2_65045 = t150934.now();
if (!truthy(element(q2_65045, 1.0))) {
(void)({ const Value t150935[] = {q2_65045}; call(house7_65034, undefined, t150935, uint32_t(1)); });
}
}
(void)({ const Value t150936 = P15_65032; ({ const Value t150937[] = {Value(((n3_65029 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t150936, NM(500), SITE(91273), t150937, uint32_t(5)); }); });
return undefined;
}
// reach 49020
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66497 = c[0]; Value side8_66498 = c[1]; Value t154247 = c[2]; if (t154247.undef()) t154247 = Value(false); Value free4_66499 = t154247; 
return ({ const Value t154248[] = {(truthy(free4_66499) ? ({ const Value t154250 = self; Value t154249 = get(t154250, NM(678), SITE(93371)); if (!truthy(t154249)) { t154249 = construct(global(NM(653), SITE(93373)), nullptr, uint32_t(0)); set(t154250, NM(678), t154249, SITE(93372)); } t154249; }) : ({ const Value t154252 = self; Value t154251 = get(t154252, NM(514), SITE(93374)); if (!truthy(t154251)) { t154251 = construct(global(NM(653), SITE(93376)), nullptr, uint32_t(0)); set(t154252, NM(514), t154251, SITE(93375)); } t154251; })), Value(({ double t154253 = (std::floor((num(s2_66497) / 10.0)) * 2.0); (t154253 + (less(side8_66498, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10261, "", 0, {s2_66497, side8_66498, free4_66499, self}, 2))}; call(G.keep_1522, undefined, t154248, uint32_t(3)); });
}
// function 50592
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value J4_67169 = c[0]; 
return made(SHAPE(1615), {J4_67169, ({ const Value t155364[] = {J4_67169, made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t155364, uint32_t(2)); })});
}
// function 50614
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     const Value t155419 = listOf(c[0]); Value x_67196 = element(t155419, 0.0); Value z_67197 = element(t155419, 1.0); Value n3_67198 = element(t155419, 2.0); 
return listed({({ const Value t155420[] = {get(({ const Value t155421[] = {Value(0.0), Value(double(i32(num(n3_67198)) & i32(1.0)))}; call(G.sits_1647, undefined, t155421, uint32_t(2)); }), NM(817), SITE(94135)), x_67196, Value(1.6)}; call(G.placed2_1648, undefined, t155420, uint32_t(3)); }), z_67197, n3_67198});
}
// rnd 51909
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156021 = get(self, NM(807), SITE(94659)); invoke(t156021, NM(1391), SITE(94660), nullptr, uint32_t(0)); });
}
// function 52200
Value w10517(const Call& c) { (void)c;   const Value q2_67600 = c.fn->held_()[0]; Box* x_67604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67603 = num(c.fn->held_()[2]); const Value T6_67599 = c.fn->held_()[3];  Value o_67605 = c[0]; Value i_67606 = c[1]; 
if (truthy(i_67606)) {
(void)(x_67604->v = Value(({ Value t156498 = x_67604->v; (num(t156498) - ({ double t156497 = (num(({ Value t156496 = get(o_67605, NM(85), SITE(95148)); add(t156496, get(({ Value t156495 = get(q2_67600, NM(1516), SITE(95149)); element(t156495, (num(i_67606) - 1.0)); }), NM(85), SITE(95150))); })) / 2.0); (t156497 + (equal(i_67606, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t156499 = global(NM(50), SITE(95151)); ({ const Value t156500[] = {o_67605, made(SHAPE(1632), {x_67604->v, Value(at19_67603), Value(at19_67603), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67605, NM(838), SITE(95152)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67606, Value(0.0)) && less(lengthOf(get(q2_67600, NM(1516), SITE(95156)), SITE(95157)), Value(1.0), 1)) ? get(get(get(T6_67599, NM(807), SITE(95153)), NM(2983), SITE(95154)), NM(256), SITE(95155)) : null), Value(equal(i_67606, Value(0.0)))})}; invoke(t156499, NM(55), SITE(95158), t156500, uint32_t(2)); }); });
if (!truthy(({ const Value t156501 = get(T6_67599, NM(117), SITE(95159)); ({ const Value t156502[] = {o_67605}; invoke(t156501, NM(443), SITE(95160), t156502, uint32_t(1)); }); }))) {
(void)({ const Value t156503 = get(T6_67599, NM(117), SITE(95161)); ({ const Value t156504[] = {o_67605}; invoke(t156503, NM(2), SITE(95162), t156504, uint32_t(1)); }); });
}
(void)({ const Value t156505 = get(q2_67600, NM(117), SITE(95163)); ({ const Value t156506[] = {o_67605}; invoke(t156505, NM(2), SITE(95164), t156506, uint32_t(1)); }); });
return undefined;
}
// nozzle 52284
Value w10536(const Call& c) { (void)c;     Value off3_67665 = c[0]; 
return Value((less(off3_67665, Value(11.8), 0) ? 18.95 : 17.35));
}
// box8 52310
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value x_67679 = c[0]; Value y_67680 = c[1]; Value len3_67681 = c[2]; Value wid_67682 = c[3]; Value t156696 = c[4]; if (t156696.undef()) t156696 = Value(0.0); Value yaw_67683 = t156696; 
return made(SHAPE(154), {x_67679, y_67680, Value((num(len3_67681) / 2.0)), Value((num(wid_67682) / 2.0)), ({ const Value t156697[] = {yaw_67683}; call(G.cos2_1737, undefined, t156697, uint32_t(1)); }), ({ const Value t156698[] = {yaw_67683}; call(G.sin2_1736, undefined, t156698, uint32_t(1)); })});
}
// near14 55177
Value f10789(Value o_69036, Value dir_69034, Value s2_69033) { Globals& G = *now_; 
return ({ const Value t160421 = ({ const bool t160419 = equal(get(o_69036, NM(370), SITE(99147)), dir_69034); !t160419 ? Value(t160419) : ({ const Value t160417 = G.FARM2_1854; ({ const Value t160418[] = {get(o_69036, NM(152), SITE(99148))}; invoke(t160417, NM(84), SITE(99149), t160418, uint32_t(1)); }); }); }); !truthy(t160421) ? t160421 : Value(({ double t160420 = std::fabs((num(get(o_69036, NM(103), SITE(99150))) - num(s2_69033))); (t160420 < G.APART2_1855); })); });
}
Value w10789(const Call& c) { (void)c; const Value dir_69034 = c.fn->held_()[0]; const Value s2_69033 = c.fn->held_()[1]; return Value(f10789(c[0], dir_69034, s2_69033)); }
// touch 55352
Value w10804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69134 = c[0]; 
return Value((num(add(({ Value t160729 = ({ const Value t160727[] = {o_69134}; call(G.halfOf_1802, undefined, t160727, uint32_t(1)); }); add(t160729, ({ const Value t160728[] = {self}; call(G.halfOf_1802, undefined, t160728, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// aims 55588
Value w10826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1931), SITE(99920))) ? Value((-1.0)) : (truthy(get(get(self, NM(1520), SITE(99918)), NM(220), SITE(99919))) ? (truthy(({ const bool t161087 = !equal(get(get(self, NM(1520), SITE(99912)), NM(152), SITE(99913)), null); !t161087 ? Value(t161087) : get(get(self, NM(1520), SITE(99914)), NM(3030), SITE(99915)); })) ? Value(99.0) : get(get(self, NM(1520), SITE(99910)), NM(753), SITE(99911))) : Value((truthy(({ const Value t161088 = get(self, NM(12), SITE(99916)); truthy(t161088) ? t161088 : Value(less(get(self, NM(1136), SITE(99917)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// function 57310
Value w10959(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70046 = c.fn->held_()[0]; const Value dirt2_70053 = c.fn->held_()[1]; const Value j_70045 = c.fn->held_()[2]; const Value line10_70050 = c.fn->held_()[3];  Value h4_70059 = c[0]; 
Value X_70060 = add(S03_70046, Value(({ Value t163233 = ({ const Value t163232[] = {Value(0.0)}; call(h4_70059, undefined, t163232, uint32_t(1)); }); (num(t163233) * G.CELL8_1903); })));
double n3_70061 = double(i32((10.0 + (12.0 * num(({ const Value t163234[] = {Value(1.0)}; call(h4_70059, undefined, t163234, uint32_t(1)); }))))) | i32(0.0)); double c2_70062 = (less(({ const Value t163235[] = {Value(2.0)}; call(h4_70059, undefined, t163235, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_70063 = (0.55 + (0.28 * num(({ const Value t163236[] = {Value(3.0)}; call(h4_70059, undefined, t163236, uint32_t(1)); }))));
if ((!truthy(({ const Value t163237[] = {X_70060}; call(dirt2_70053, undefined, t163237, uint32_t(1)); })) || !truthy(({ const Value t163238[] = {add(X_70060, Value((n3_70061 * u_70063)))}; call(dirt2_70053, undefined, t163238, uint32_t(1)); })))) {
return undefined;
}
{ double i_70064 = 0.0;
for (; (i_70064 < n3_70061); (i_70064 = (i_70064 + 1.0))) {
{
Value m3_70065 = ({ const Value t163240[] = {Value(((M_PI * (i_70064 + 0.5)) / n3_70061))}; call(G.sin3_1915, undefined, t163240, uint32_t(1)); }); double a2_70066 = ({ double t163243 = (1.5 * (0.5 + (0.5 * num(m3_70065)))); (t163243 * (0.8 + (0.3 * num(({ const Value t163241 = self; ({ const Value t163242[] = {Value(207.0), j_70045, Value(i_70064)}; invoke(t163241, NM(140), SITE(101985), t163242, uint32_t(3)); }); }))))); });
(void)({ const Value t163244[] = {listed({listed({X_70060, Value((c2_70062 - a2_70066))}), listed({({ Value t163247 = X_70060; add(t163247, Value(((num(({ const Value t163245 = self; ({ const Value t163246[] = {Value(208.0), j_70045, Value(i_70064)}; invoke(t163245, NM(140), SITE(101986), t163246, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_70062 + (a2_70066 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1693), {Value(1.0)})}; call(line10_70050, undefined, t163244, uint32_t(4)); });
(void)(X_70060 = ({ Value t163250 = X_70060; add(t163250, Value((u_70063 * (0.85 + (0.3 * num(({ const Value t163248 = self; ({ const Value t163249[] = {Value(209.0), j_70045, Value(i_70064)}; invoke(t163248, NM(140), SITE(101987), t163249, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 57320
Value w10960(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_70046 = c.fn->held_()[0]; const Value near14_70051 = c.fn->held_()[1]; const Value far8_70052 = c.fn->held_()[2]; const Value dirt2_70053 = c.fn->held_()[3]; const Value area6_70049 = c.fn->held_()[4]; const Value j_70045 = c.fn->held_()[5];  Value h4_70067 = c[0]; Value i_70068 = c[1]; 
Value X_70069 = add(S03_70046, Value(({ Value t163252 = ({ const Value t163251[] = {Value(0.0)}; call(h4_70067, undefined, t163251, uint32_t(1)); }); (num(t163252) * G.CELL8_1903); }))); Value o_70070 = ({ Value t163256 = listed({add(({ const Value t163253[] = {X_70069}; call(near14_70051, undefined, t163253, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t163254[] = {X_70069}; call(far8_70052, undefined, t163254, uint32_t(1)); })) - 0.6))}); element(t163256, double(i32((num(({ const Value t163255[] = {Value(1.0)}; call(h4_70067, undefined, t163255, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t163257[] = {X_70069}; call(dirt2_70053, undefined, t163257, uint32_t(1)); }))) {
{ double e_70071 = 0.0;
for (; (e_70071 < 3.0); (e_70071 = (e_70071 + 1.0))) {
(void)({ const Value t163259[] = {({ const Value t163260 = self; ({ const Value t163261[] = {add(X_70069, Value(({ double t163263 = (e_70071 - 1.0); (t163263 * (0.5 + (1.2 * num(({ const Value t163262[] = {Value(2.0)}; call(h4_70067, undefined, t163262, uint32_t(1)); }))))); }))), add(o_70070, Value(((num(({ const Value t163264 = self; ({ const Value t163265[] = {Value(210.0), add(Value((num(j_70045) * 8.0)), i_70068), Value(e_70071)}; invoke(t163264, NM(140), SITE(101988), t163265, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t163266 = self; ({ const Value t163267[] = {Value(211.0), add(Value((num(j_70045) * 8.0)), i_70068), Value(e_70071)}; invoke(t163266, NM(140), SITE(101989), t163267, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t163269 = ({ double t163268 = (num(j_70045) * 64.0); (t163268 + (num(i_70068) * 4.0)); }); (t163269 + e_70071); }))}; invoke(t163260, NM(1958), SITE(101990), t163261, uint32_t(5)); }); }), Value((truthy(double(i32(e_70071) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(287), {Value(0.3)})}; call(area6_70049, undefined, t163259, uint32_t(3)); });
} }
}
return undefined;
}
// lick 57453
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value t_70196 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t163491[] = {Value((num(t_70196) * 3.0))}; call(G.sin4_1932, undefined, t163491, uint32_t(1)); })))))}), G.E_1946, Value((0.08 * num(({ const Value t163492[] = {Value((num(t_70196) * 3.0))}; call(G.sin4_1932, undefined, t163492, uint32_t(1)); }))))});
}
// ohno 57554
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value t_70261 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t163612[] = {Value((num(t_70261) * 2.5))}; call(G.sin4_1932, undefined, t163612, uint32_t(1)); }))))), Value((-0.1))});
}
// downdog 57601
Value w11084(const Call& c) { (void)c;      
return made(SHAPE(1716), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// STRIDE 58745
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value name_70408 = c[0]; Value run9_70409 = c[1]; Value t163863 = c[2]; if (t163863.undef()) t163863 = Value(1.0); Value k_70410 = t163863; 
Value q2_70411 = element(G.KIN2_1985, name_70408);
if (!truthy(q2_70411)) {
return Value((truthy(element(G.GO_1990, name_70408)) ? (num(({ const Value t163864 = G.GO_1990; const Value t163865 = element(t163864, name_70408); ({ const Value t163866[] = {run9_70409}; call(t163865, t163864, t163866, uint32_t(1)); }); })) * num(k_70410)) : 0.0));
}
Value d_70412 = element(({ Value t163867 = G.GAITS_1987; element(t163867, (truthy(run9_70409) ? (truthy(get(q2_70411, NM(1011), SITE(102152))) ? TX(913) : TX(914)) : TX(638))); }), 1.0);
return Value((({ double t163869 = ((2.0 * num(({ const Value t163868[] = {q2_70411, run9_70409, d_70412}; call(G.reach__1989, undefined, t163868, uint32_t(3)); }))) / num(d_70412)); (t163869 * num(get(q2_70411, NM(103), SITE(102153)))); }) * num(k_70410)));
}
// q 61662
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value l_70623 = c[0]; Value a2_70624 = restArgs(c, 1); 
return element(l_70623, std::floor(({ Value t164205 = ({ Arr* t164204 = array(1); spread(t164204, a2_70624); const Value t164204r = call(G.hash_268, undefined, t164204->a, uint32_t(t164204->n)); keep(t164204); t164204r; }); (num(t164205) * num(lengthOf(l_70623, SITE(102326)))); })));
}
// part3 62402
Value f11238(double a2_70841, double b_70842, double y02_70843, double y12_70844, Value c2_70845, Value B14_70813, Value x_70835, double w_70829, Value P15_70815, double t_70830, Value n3_70837) { 
return ({ const Value t164981 = B14_70813; ({ const Value t164982[] = {listed({listed({add(x_70835, Value((w_70829 * a2_70841))), Value((y02_70843 + f11237(a2_70841, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * b_70842))), Value((y02_70843 + f11237(b_70842, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * b_70842))), Value((y12_70844 + f11237(b_70842, t_70830, n3_70837)))}), listed({add(x_70835, Value((w_70829 * a2_70841))), Value((y12_70844 + f11237(a2_70841, t_70830, n3_70837)))})}), ({ const Value t164983[] = {c2_70845}; call(P15_70815, undefined, t164983, uint32_t(1)); }), Value(false)}; invoke(t164981, NM(509), SITE(102880), t164982, uint32_t(3)); }); });
}
// function 62574
Value w11253(const Call& c) { (void)c;     Value v_70949 = c[0]; 
return Value((num(v_70949) * 0.95));
}
// r 63186
Value w11288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165817[] = {get(get(self, NM(4), SITE(103269)), NM(516), SITE(103270)), Value(1450.0), ({ const Value t165821 = ({ Value t165819; t165819 = ({ const Value t165820 = get(self, NM(532), SITE(103271)); if (t165820.none()) goto L165818; get(t165820, NM(516), SITE(103272)); }); L165818: t165819; }); truthy(t165821) ? t165821 : Value(0.0); }), Value(({ const Value t165822 = self; const Value t165824 = get(t165822, NM(126), SITE(103273)); const double t165825 = (num(t165824) + 1.0); set(t165822, NM(126), Value(t165825), SITE(103274)); t165825; }))}; call(G.hash_268, undefined, t165817, uint32_t(4)); });
}
// function 63425
Value w11321(const Call& c) { (void)c;   Box* plan9_71236 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_71198 = c.fn->held_()[1];  Value t_71259 = c[0]; 
return ({ const Value t166479 = ({ const Value t166476 = get(plan9_71236->v, NM(117), SITE(104011)); ({ const Value t166477[] = {Value(function(w11322, "", 1, {t_71259}, 2))}; invoke(t166476, NM(73), SITE(104012), t166477, uint32_t(1)); }); }); !truthy(t166479) ? t166479 : Value(!({ Value t166478 = get(g_71198, NM(488), SITE(104013)); f918(t166478, get(t_71259, NM(488), SITE(104014)), Value((-0.1)), undefined); })); });
}
// function 68501
static Sleeper g11439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71621 = c[0]; 
Value m3_71622 = ({ const Value t168220 = S44_71621; ({ const Value t168221[] = {({ const Value t168222 = S44_71621; ({ const Value t168223[] = {TX(1346), TX(1123), TX(53), TX(1122)}; invoke(t168222, NM(1137), SITE(105322), t168223, uint32_t(4)); }); }), TX(78)}; invoke(t168220, NM(1138), SITE(105323), t168221, uint32_t(2)); }); }); Value a2_71623 = ({ const Value t168224 = S44_71621; ({ const Value t168225[] = {({ const Value t168226 = S44_71621; ({ const Value t168227[] = {TX(1403), TX(1172)}; invoke(t168226, NM(1137), SITE(105324), t168227, uint32_t(2)); }); }), TX(78)}; invoke(t168224, NM(1138), SITE(105325), t168225, uint32_t(2)); }); });
(void)({ const Value t168228 = TX(1002); set(a2_71623, NM(84), t168228, SITE(105326)); t168228; });
(void)({ const Value t168231 = ({ const Value t168229 = S44_71621; ({ const Value t168230[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t168229, NM(1137), SITE(105327), t168230, uint32_t(4)); }); }); set(a2_71623, NM(792), t168231, SITE(105328)); t168231; });
(void)(co_await Each{({ const Value t168232 = S44_71621; ({ const Value t168233[] = {({ const Value t168234 = m3_71622; ({ const Value t168235[] = {add(get(S44_71621, NM(7), SITE(105329)), Value(0.8)), get(S44_71621, NM(522), SITE(105330))}; invoke(t168234, NM(1136), SITE(105331), t168235, uint32_t(2)); }); }), ({ const Value t168236 = a2_71623; ({ const Value t168237[] = {get(S44_71621, NM(7), SITE(105332)), get(S44_71621, NM(522), SITE(105333))}; invoke(t168236, NM(1136), SITE(105334), t168237, uint32_t(2)); }); })}; invoke(t168232, NM(292), SITE(105335), t168233, uint32_t(2)); }); })});
(void)({ const Value t168238 = TX(636); set(m3_71622, NM(361), t168238, SITE(105336)); t168238; });
(void)({ const Value t168239 = TX(636); set(m3_71622, NM(84), t168239, SITE(105337)); t168239; });
(void)(co_await Each{({ const Value t168240 = a2_71623; ({ const Value t168241[] = {TX(1413), ({ const Value t168242 = S44_71621; ({ const Value t168243[] = {Value(8.0), Value(16.0)}; invoke(t168242, NM(126), SITE(105338), t168243, uint32_t(2)); }); })}; invoke(t168240, NM(1140), SITE(105339), t168241, uint32_t(2)); }); })});
if (truthy(({ const Value t168244 = S44_71621; ({ const Value t168245[] = {Value(0.4)}; invoke(t168244, NM(124), SITE(105340), t168245, uint32_t(1)); }); }))) {
{
(void)({ const Value t168246 = ({ 0.0; undefined; }); set(a2_71623, NM(84), t168246, SITE(105341)); t168246; });
Value b_71624 = ({ const Value t168247 = S44_71621; ({ const Value t168248[] = {TX(1453), add(get(a2_71623, NM(7), SITE(105342)), Value(0.3)), get(S44_71621, NM(522), SITE(105343)), Value(100.0), made(SHAPE(287), {Value(0.12)})}; invoke(t168247, NM(1149), SITE(105344), t168248, uint32_t(5)); }); });
(void)({ b_71624; undefined; });
(void)({ const Value t168249 = S44_71621; ({ const Value t168250[] = {TX(1678), Value((-18.0)), a2_71623}; invoke(t168249, NM(1122), SITE(105345), t168250, uint32_t(3)); }); });
(void)({ const Value t168251 = TX(1574); set(a2_71623, NM(361), t168251, SITE(105346)); t168251; });
(void)({ const Value t168252 = TX(509); set(m3_71622, NM(361), t168252, SITE(105347)); t168252; });
(void)({ const Value t168253 = ({ 0.0; undefined; }); set(m3_71622, NM(84), t168253, SITE(105348)); t168253; });
(void)({ const Value t168254 = m3_71622; ({ const Value t168255[] = {a2_71623}; invoke(t168254, NM(256), SITE(105349), t168255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168256 = m3_71622; ({ const Value t168257[] = {TX(1241), Value(3.0)}; invoke(t168256, NM(1140), SITE(105350), t168257, uint32_t(2)); }); })});
Value d_71625 = ({ const Value t168263 = ({ const Value t168258 = S44_71621; ({ const Value t168259[] = {Value(0.4)}; invoke(t168258, NM(124), SITE(105351), t168259, uint32_t(1)); }); }); !truthy(t168263) ? t168263 : ({ const Value t168260 = S44_71621; ({ const Value t168261[] = {({ const Value t168262[] = {S44_71621}; call(G.breed_2178, undefined, t168262, uint32_t(1)); }), null, made(SHAPE(288), {Value((num(element(get(S44_71621, NM(545), SITE(105352)), 0.0)) - 1.0)), get(S44_71621, NM(522), SITE(105353))})}; invoke(t168260, NM(1139), SITE(105354), t168261, uint32_t(3)); }); }); });
if (truthy(d_71625)) {
{
(void)(co_await Each{({ const Value t168264 = d_71625; ({ const Value t168265[] = {add(get(S44_71621, NM(7), SITE(105355)), Value(0.1)), get(S44_71621, NM(522), SITE(105356)), made(SHAPE(271), {Value(2.0)})}; invoke(t168264, NM(1136), SITE(105357), t168265, uint32_t(3)); }); })});
(void)({ const double t168266 = 1.0; set(d_71625, NM(1006), Value(t168266), SITE(105358)); t168266; });
(void)(co_await Each{({ const Value t168267 = S44_71621; ({ const Value t168268[] = {Value(3.0)}; invoke(t168267, NM(859), SITE(105359), t168268, uint32_t(1)); }); })});
(void)({ const double t168269 = 0.0; set(d_71625, NM(1006), Value(t168269), SITE(105360)); t168269; });
(void)({ const Value t168270 = S44_71621; ({ const Value t168271[] = {({ const Value t168272 = Value(function(w11440, "", 0, {d_71625, S44_71621}, 0)); call(t168272, undefined, nullptr, uint32_t(0)); })}; invoke(t168270, NM(453), SITE(105361), t168271, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168273 = m3_71622; ({ const Value t168274[] = {TX(1573), Value(2.5)}; invoke(t168273, NM(1140), SITE(105362), t168274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168275 = m3_71622; ({ const Value t168276[] = {Value(9.0)}; invoke(t168275, NM(606), SITE(105363), t168276, uint32_t(1)); }); })});
(void)({ const Value t168277 = TX(1240); set(a2_71623, NM(361), t168277, SITE(105364)); t168277; });
(void)({ const Value t168278 = TX(1002); set(m3_71622, NM(84), t168278, SITE(105365)); t168278; });
(void)(co_await Each{({ const Value t168279 = m3_71622; ({ const Value t168280[] = {add(get(a2_71623, NM(7), SITE(105366)), Value(0.8)), get(S44_71621, NM(522), SITE(105367))}; invoke(t168279, NM(1136), SITE(105368), t168280, uint32_t(2)); }); })});
(void)({ const Value t168281 = ({ 0.0; undefined; }); set(m3_71622, NM(84), t168281, SITE(105369)); t168281; });
(void)({ const Value t168282 = TX(1002); set(a2_71623, NM(84), t168282, SITE(105370)); t168282; });
(void)(co_await Each{({ const Value t168283 = a2_71623; ({ const Value t168284[] = {TX(1413), Value(6.0)}; invoke(t168283, NM(1140), SITE(105371), t168284, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168285 = S44_71621; ({ const Value t168286[] = {({ const Value t168287 = m3_71622; invoke(t168287, NM(143), SITE(105372), nullptr, uint32_t(0)); }), ({ const Value t168288 = a2_71623; invoke(t168288, NM(143), SITE(105373), nullptr, uint32_t(0)); })}; invoke(t168285, NM(292), SITE(105374), t168286, uint32_t(2)); }); })});
co_return undefined;
}
Value w11439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68525
static Sleeper g11440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71625 = c.fn->held_()[0]; const Value S44_71621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168289 = d_71625; ({ const Value t168290[] = {add(element(get(S44_71621, NM(545), SITE(105375)), 1.0), Value(3.0)), get(S44_71621, NM(522), SITE(105376)), made(SHAPE(271), {Value(2.0)})}; invoke(t168289, NM(1136), SITE(105377), t168290, uint32_t(3)); }); })});
(void)({ const bool t168291 = true; set(d_71625, NM(1144), Value(t168291), SITE(105378)); t168291; });
co_return undefined;
}
Value w11440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68799
Value w11471(const Call& c) { (void)c;   const Value q2_71699 = c.fn->held_()[0]; const Value S44_71690 = c.fn->held_()[1];   
return ({ const Value t168859 = ({ const Value t168858 = ({ const Value t168856 = q2_71699; ({ const Value t168857[] = {Value(function(w11472, "", 1, {}, 2))}; invoke(t168856, NM(529), SITE(105756), t168857, uint32_t(1)); }); }); truthy(t168858) ? t168858 : get(get(S44_71690, NM(219), SITE(105757)), NM(1028), SITE(105758)); }); truthy(t168859) ? t168859 : Value(less(get(get(S44_71690, NM(219), SITE(105759)), NM(1162), SITE(105760)), Value(0.6), 1)); });
}
// function 69097
Value w11504(const Call& c) { (void)c;   const Value S44_71790 = c.fn->held_()[0]; const Value who3_71791 = c.fn->held_()[1]; const Value from4_71793 = c.fn->held_()[2]; const Value gap3_71794 = c.fn->held_()[3];  Value __71795 = c[0]; Value i_71796 = c[1]; 
Value a2_71797 = ({ const Value t169458 = S44_71790; ({ const Value t169459[] = {(truthy(({ const Value t169462 = global(NM(122), SITE(106186)); ({ const Value t169463[] = {who3_71791}; invoke(t169462, NM(773), SITE(106187), t169463, uint32_t(1)); }); })) ? ({ const Value t169460 = S44_71790; ({ const Value t169461[] = {who3_71791}; invoke(t169460, NM(1137), SITE(106185), t169461, uint32_t(1)); }); }) : who3_71791), from4_71793}; invoke(t169458, NM(1138), SITE(106188), t169459, uint32_t(2)); }); });
(void)({ const Value t169464 = a2_71797; const Value t169466 = get(t169464, NM(7), SITE(106189)); const double t169467 = (num(t169466) - ((num(get(a2_71797, NM(370), SITE(106190))) * num(i_71796)) * num(gap3_71794))); set(t169464, NM(7), Value(t169467), SITE(106191)); t169467; });
return a2_71797;
}
// fly 69981
static Sleeper g11529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71903 = c[0]; Value up6_71904 = c[1]; Value t169738 = c[2]; if (t169738.undef()) t169738 = Value(object()); Value o_71905 = t169738; 
Value q2_71906 = ({ Value t169739 = G.FOWL_2003; element(t169739, get(self, NM(1161), SITE(106452))); });
if (!truthy(q2_71906)) {
co_return undefined;
}
Value x02_71907 = get(self, NM(7), SITE(106453)); Value u0_71908 = ({ const Value t169740 = get(self, NM(145), SITE(106454)); truthy(t169740) ? t169740 : Value(0.0); }); Value z0_71909 = get(self, NM(522), SITE(106455)); Value z1_71910 = ({ const Value t169741 = get(o_71905, NM(522), SITE(106456)); !t169741.none() ? t169741 : z0_71909; }); bool sits2_71911 = (!less(get(self, NM(390), SITE(106457)), Value(0.5), 1) && !truthy(get(o_71905, NM(732), SITE(106458)))); Value d_71912 = ({ const Value t169742[] = {Value((num(x_71903) - num(x02_71907))), Value(((num(up6_71904) - num(u0_71908)) * 0.8))}; call(G.hypot5_2215, undefined, t169742, uint32_t(2)); }); Value v_71913 = ({ const Value t169743 = get(o_71905, NM(1119), SITE(106459)); truthy(t169743) ? t169743 : Value((3.4 + (2.2 * Jpow(num(get(q2_71906, NM(604), SITE(106460))), 0.5)))); }); bool land3_71914 = !equal(get(o_71905, NM(104), SITE(106461)), Value(false)); Value sail2_71915 = ({ const bool t169744 = less(get(q2_71906, NM(604), SITE(106462)), Value(1.1), 1); t169744 ? Value(t169744) : get(q2_71906, NM(1061), SITE(106463)); });
(void)({ const bool t169745 = true; set(self, NM(3153), Value(t169745), SITE(106464)); t169745; });
(void)({ const Value t169746 = self; invoke(t169746, NM(757), SITE(106465), nullptr, uint32_t(0)); });
(void)({ const double t169747 = 0.0; set(self, NM(1006), Value(t169747), SITE(106466)); t169747; });
if (less(({ const Value t169748[] = {Value((num(x_71903) - num(x02_71907)))}; call(G.abs8_2214, undefined, t169748, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t169749 = (less(x_71903, x02_71907, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169749), SITE(106467)); t169749; });
}
(void)({ const Value t169751 = self; Value t169750 = get(t169751, NM(1054), SITE(106468)); if (t169750.none()) { t169750 = get(self, NM(80), SITE(106470)); set(t169751, NM(1054), t169750, SITE(106469)); } t169750; });
Value flap_71916 = Value(function(w11530, "flap", 1, {q2_71906, self}, 2));
if (sits2_71911) {
{ Value t2_71920 = Value(0.0);
for (; less(t2_71920, Value(0.24), 0); ) {
{
(void)(t2_71920 = ({ Value t169753 = t2_71920; add(t169753, (co_await Rest{undefined})); }));
(void)({ const Value t169755 = ({ const Value t169754[] = {Value((num(t2_71920) / 0.2))}; call(G.clamp8_2218, undefined, t169754, uint32_t(1)); }); set(self, NM(893), t169755, SITE(106471)); t169755; });
(void)({ const double t169757 = (0.55 * num(({ const Value t169756[] = {Value((num(t2_71920) / 0.24))}; call(G.clamp8_2218, undefined, t169756, uint32_t(1)); }))); set(self, NM(390), Value(t169757), SITE(106472)); t169757; });
(void)({ const double t169758 = 0.5; set(self, NM(714), Value(t169758), SITE(106473)); t169758; });
(void)({ const double t169759 = 1.2; set(self, NM(1054), Value(t169759), SITE(106474)); t169759; });
}
} }
} else {
(void)({ const double t169760 = 1.0; set(self, NM(390), Value(t169760), SITE(106475)); t169760; });
}
double T6_71917 = (((num(d_71912) / num(v_71913)) + (sits2_71911 ? 0.45 : 0.0)) + (land3_71914 ? 0.55 : 0.0));
Value t_71918 = Value(0.0);
while (less(t_71918, Value(T6_71917), 0)) {
{
Value dt_71921 = (co_await Rest{undefined});
(void)(t_71918 = ({ const Value t169761[] = {Value(T6_71917), add(t_71918, dt_71921)}; call(G.min9_2212, undefined, t169761, uint32_t(2)); }));
double u_71922 = (num(t_71918) / T6_71917); double s2_71923 = ((sits2_71911 && land3_71914) ? ((u_71922 * u_71922) * (3.0 - (2.0 * u_71922))) : (sits2_71911 ? Jpow(u_71922, 1.6) : (land3_71914 ? (1.0 - Jpow((1.0 - u_71922), 1.7)) : u_71922))); double rest5_71924 = (T6_71917 - num(t_71918)); Value brake_71925 = (land3_71914 ? ({ const Value t169762[] = {Value(((0.75 - rest5_71924) / 0.55))}; call(G.clamp8_2218, undefined, t169762, uint32_t(1)); }) : Value(0.0)); Value start3_71926 = (sits2_71911 ? ({ const Value t169763[] = {Value((1.1 - num(t_71918)))}; call(G.clamp8_2218, undefined, t169763, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t169764 = add(x02_71907, Value(((num(x_71903) - num(x02_71907)) * s2_71923))); set(self, NM(7), t169764, SITE(106476)); t169764; });
(void)({ const Value t169765 = add(z0_71909, Value(((num(z1_71910) - num(z0_71909)) * s2_71923))); set(self, NM(522), t169765, SITE(106477)); t169765; });
double rise_71927 = ((land3_71914 && less(up6_71904, u0_71908, 2)) ? (1.0 - Jpow((1.0 - s2_71923), 1.5)) : (land3_71914 ? Jpow(s2_71923, 0.8) : Jpow(s2_71923, (less(up6_71904, u0_71908, 1) ? 1.15 : 1.0))));
(void)({ const Value t169769 = ({ const Value t169766[] = {Value((land3_71914 ? 0.0 : 0.1)), ({ Value t169768 = add(u0_71908, Value(((num(up6_71904) - num(u0_71908)) * rise_71927))); add(t169768, Value((land3_71914 ? ({ double t169767 = (0.44 * num(brake_71925)); (t169767 * (1.0 - num(brake_71925))); }) : 0.0))); })}; call(G.max9_2213, undefined, t169766, uint32_t(2)); }); set(self, NM(145), t169769, SITE(106478)); t169769; });
(void)({ const Value t169773 = ({ const Value t169770[] = {Value(1.0), ({ Value t169772 = ({ const Value t169771 = get(self, NM(390), SITE(106479)); truthy(t169771) ? t169771 : Value(0.0); }); add(t169772, Value((num(dt_71921) / 0.2))); })}; call(G.min9_2212, undefined, t169770, uint32_t(2)); }); set(self, NM(390), t169773, SITE(106480)); t169773; });
(void)({ const Value t169777 = ({ const Value t169774[] = {Value(0.0), Value(({ Value t169776 = ({ const Value t169775 = get(self, NM(893), SITE(106481)); truthy(t169775) ? t169775 : Value(0.0); }); (num(t169776) - (num(dt_71921) / 0.15)); }))}; call(G.max9_2213, undefined, t169774, uint32_t(2)); }); set(self, NM(893), t169777, SITE(106482)); t169777; });
(void)({ const double t169778 = (less(up6_71904, u0_71908, 1) ? (0.3 + (0.7 * num(start3_71926))) : (num(start3_71926) * 0.6)); set(self, NM(1049), Value(t169778), SITE(106483)); t169778; });
(void)({ const double t169780 = ({ double t169779 = (num(brake_71925) * num(brake_71925)); (t169779 * (3.0 - (2.0 * num(brake_71925)))); }); set(self, NM(1048), Value(t169780), SITE(106484)); t169780; });
double want_71928 = (less(start3_71926, Value(0.1), 1) ? 1.0 : (less(brake_71925, Value(0.05), 1) ? 0.6 : (less(up6_71904, add(u0_71908, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71915) ? (({ double t169782 = std::sin(num(({ double t169781 = (num(t_71918) * 1.5); add(Value(t169781), get(self, NM(80), SITE(106485))); }))); (t169782 > (less(up6_71904, Value((num(u0_71908) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169788 = ({ Value t169787 = ({ const Value t169783 = get(self, NM(714), SITE(106486)); !t169783.none() ? t169783 : Value(want_71928); }); add(t169787, Value(({ double t169786 = (want_71928 - num(({ const Value t169784 = get(self, NM(714), SITE(106487)); !t169784.none() ? t169784 : Value(want_71928); }))); (t169786 * num(({ const Value t169785[] = {Value(1.0), Value((num(dt_71921) * 7.0))}; call(G.min9_2212, undefined, t169785, uint32_t(2)); }))); }))); }); set(self, NM(714), t169788, SITE(106488)); t169788; });
(void)({ const Value t169791 = (less(brake_71925, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169789[] = {Value((num(brake_71925) * 1.6))}; call(G.clamp8_2218, undefined, t169789, uint32_t(1)); }))))) : (sits2_71911 ? ({ const Value t169790[] = {Value((num(t_71918) / 0.5))}; call(G.clamp8_2218, undefined, t169790, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169791, SITE(106489)); t169791; });
(void)({ const Value t169792[] = {dt_71921}; call(flap_71916, undefined, t169792, uint32_t(1)); });
}
}
if (!land3_71914) {
{
(void)({ const Value t169793 = x_71903; set(self, NM(7), t169793, SITE(106490)); t169793; });
(void)({ const Value t169794 = up6_71904; set(self, NM(145), t169794, SITE(106491)); t169794; });
co_return undefined;
}
}
(void)({ const Value t169795 = up6_71904; set(self, NM(145), t169795, SITE(106492)); t169795; });
(void)({ const double t169796 = 0.0; set(self, NM(258), Value(t169796), SITE(106493)); t169796; });
(void)({ const double t169797 = 0.0; set(self, NM(1049), Value(t169797), SITE(106494)); t169797; });
{ Value t2_71929 = Value(0.0);
for (; less(t2_71929, Value(0.62), 0); ) {
{
Value dt_71930 = (co_await Rest{undefined});
(void)(t2_71929 = add(t2_71929, dt_71930));
(void)({ const Value t169801 = ({ const Value t169799[] = {Value(0.0), Value(({ Value t169800 = get(self, NM(1048), SITE(106495)); (num(t169800) - (num(dt_71930) / 0.16)); }))}; call(G.max9_2213, undefined, t169799, uint32_t(2)); }); set(self, NM(1048), t169801, SITE(106496)); t169801; });
(void)({ const double t169804 = (0.7 * std::sin(({ Value t169803 = G.PI8_2216; (num(t169803) * num(({ const Value t169802[] = {Value((num(t2_71929) / 0.4))}; call(G.clamp8_2218, undefined, t169802, uint32_t(1)); }))); }))); set(self, NM(893), Value(t169804), SITE(106497)); t169804; });
(void)({ const double t169806 = (1.0 - num(({ const Value t169805[] = {Value(((num(t2_71929) - 0.16) / 0.44))}; call(G.clamp8_2218, undefined, t169805, uint32_t(1)); }))); set(self, NM(390), Value(t169806), SITE(106498)); t169806; });
(void)({ const double t169807 = 0.25; set(self, NM(714), Value(t169807), SITE(106499)); t169807; });
(void)({ const double t169808 = 1.4; set(self, NM(1054), Value(t169808), SITE(106500)); t169808; });
}
} }
(void)({ const double t169811 = ({ const double t169810 = ({ const double t169809 = 0.0; set(self, NM(1048), Value(t169809), SITE(106501)); t169809; }); set(self, NM(893), Value(t169810), SITE(106502)); t169810; }); set(self, NM(390), Value(t169811), SITE(106503)); t169811; });
(void)({ const Value t169812 = ({ 0.0; undefined; }); set(self, NM(258), t169812, SITE(106504)); t169812; });
(void)({ const bool t169813 = false; set(self, NM(3153), Value(t169813), SITE(106505)); t169813; });
co_return undefined;
}
Value w11529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70210
Value w11557(const Call& c) { (void)c;     Value q2_72004 = c[0]; 
return Value(!truthy(get(q2_72004, NM(862), SITE(106711))));
}
// all 70514
Value w11597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_72121 = Value(array());
for (Walk t170563(get(self, NM(3166), SITE(107199))); t170563.next();) { Value S44_72122 = t170563.now();
(void)({ const Value t170564 = l_72121; ({ Arr* t170565 = array(1); spread(t170565, get(S44_72122, NM(117), SITE(107200))); const Value t170565r = invoke(t170564, NM(2), SITE(107201), t170565->a, uint32_t(t170565->n)); keep(t170565); t170565r; }); });
}
if (truthy(get(self, NM(3168), SITE(107202)))) {
(void)({ const Value t170566 = l_72121; ({ Arr* t170567 = array(1); spread(t170567, get(get(self, NM(3168), SITE(107203)), NM(117), SITE(107204))); const Value t170567r = invoke(t170566, NM(2), SITE(107205), t170567->a, uint32_t(t170567->n)); keep(t170567); t170567r; }); });
}
return l_72121;
}
// function 70623
Value w11627(const Call& c) { (void)c;     Value a2_72190 = c[0]; Value b_72191 = c[1]; 
return Value(({ Value t170786 = element(get(b_72191, NM(140), SITE(107416)), 1.0); (num(t170786) - num(element(get(a2_72190, NM(140), SITE(107417)), 1.0))); }));
}
// on14 70709
Value f11644(Value a2_72268, Value b_72269, Value l_72266, Value P15_72260) { 
return ({ const Value t170939 = l_72266; ({ const Value t170940[] = {Value(function(w11645, "", 1, {a2_72268, P15_72260, b_72269}, 2))}; invoke(t170939, NM(73), SITE(107584), t170940, uint32_t(1)); }); });
}
// jet 71724
Value w11767(const Call& c) { (void)c;     Value c2_73016 = c[0]; Value x_73017 = c[1]; Value y_73018 = c[2]; Value m3_73019 = c[3]; Value d_73020 = c[4]; Value o_73021 = c[5]; 
double k_73022 = Jmax(num(m3_73019), 0.55);
(void)({ const Value t172489 = c2_73016; invoke(t172489, NM(35), SITE(108602), nullptr, uint32_t(0)); });
(void)({ const Value t172490 = c2_73016; ({ const Value t172491[] = {x_73017, y_73018}; invoke(t172490, NM(187), SITE(108603), t172491, uint32_t(2)); }); });
(void)({ const Value t172492 = c2_73016; ({ const Value t172493[] = {Value((num(d_73020) * k_73022)), Value(k_73022)}; invoke(t172492, NM(188), SITE(108604), t172493, uint32_t(2)); }); });
(void)({ const Value t172496 = ({ const Value t172494 = o_73021; ({ const Value t172495[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t172494, NM(178), SITE(108605), t172495, uint32_t(1)); }); }); set(c2_73016, NM(27), t172496, SITE(108606)); t172496; });
(void)({ const Value t172497 = c2_73016; invoke(t172497, NM(119), SITE(108607), nullptr, uint32_t(0)); });
(void)({ const Value t172498 = c2_73016; ({ const Value t172499[] = {Value(8.0), Value(0.0)}; invoke(t172498, NM(326), SITE(108608), t172499, uint32_t(2)); }); });
(void)({ const Value t172500 = c2_73016; ({ const Value t172501[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t172500, NM(327), SITE(108609), t172501, uint32_t(4)); }); });
(void)({ const Value t172502 = c2_73016; ({ const Value t172503[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t172502, NM(327), SITE(108610), t172503, uint32_t(4)); }); });
(void)({ const Value t172504 = c2_73016; ({ const Value t172505[] = {Value((-3.6)), Value((-0.8))}; invoke(t172504, NM(276), SITE(108611), t172505, uint32_t(2)); }); });
(void)({ const Value t172506 = c2_73016; ({ const Value t172507[] = {Value((-5.9)), Value((-3.1))}; invoke(t172506, NM(276), SITE(108612), t172507, uint32_t(2)); }); });
(void)({ const Value t172508 = c2_73016; ({ const Value t172509[] = {Value((-7.2)), Value((-3.1))}; invoke(t172508, NM(276), SITE(108613), t172509, uint32_t(2)); }); });
(void)({ const Value t172510 = c2_73016; ({ const Value t172511[] = {Value((-6.6)), Value((-0.6))}; invoke(t172510, NM(276), SITE(108614), t172511, uint32_t(2)); }); });
(void)({ const Value t172512 = c2_73016; ({ const Value t172513[] = {Value((-7.4)), Value((-0.5))}; invoke(t172512, NM(276), SITE(108615), t172513, uint32_t(2)); }); });
(void)({ const Value t172514 = c2_73016; ({ const Value t172515[] = {Value((-7.4)), Value(0.4)}; invoke(t172514, NM(276), SITE(108616), t172515, uint32_t(2)); }); });
(void)({ const Value t172516 = c2_73016; ({ const Value t172517[] = {Value((-1.0)), Value(0.9)}; invoke(t172516, NM(276), SITE(108617), t172517, uint32_t(2)); }); });
(void)({ const Value t172518 = c2_73016; ({ const Value t172519[] = {Value(2.6), Value(0.85)}; invoke(t172518, NM(276), SITE(108618), t172519, uint32_t(2)); }); });
(void)({ const Value t172520 = c2_73016; ({ const Value t172521[] = {Value(3.1), Value(0.4)}; invoke(t172520, NM(276), SITE(108619), t172521, uint32_t(2)); }); });
(void)({ const Value t172522 = c2_73016; invoke(t172522, NM(277), SITE(108620), nullptr, uint32_t(0)); });
(void)({ const Value t172523 = c2_73016; invoke(t172523, NM(204), SITE(108621), nullptr, uint32_t(0)); });
(void)({ const Value t172526 = ({ const Value t172524 = o_73021; ({ const Value t172525[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t172524, NM(178), SITE(108622), t172525, uint32_t(1)); }); }); set(c2_73016, NM(27), t172526, SITE(108623)); t172526; });
(void)({ const Value t172527 = c2_73016; invoke(t172527, NM(119), SITE(108624), nullptr, uint32_t(0)); });
(void)({ const Value t172528 = c2_73016; ({ const Value t172529[] = {Value(4.5), Value((-0.68))}; invoke(t172528, NM(326), SITE(108625), t172529, uint32_t(2)); }); });
(void)({ const Value t172530 = c2_73016; ({ const Value t172531[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t172530, NM(327), SITE(108626), t172531, uint32_t(4)); }); });
(void)({ const Value t172532 = c2_73016; invoke(t172532, NM(277), SITE(108627), nullptr, uint32_t(0)); });
(void)({ const Value t172533 = c2_73016; invoke(t172533, NM(204), SITE(108628), nullptr, uint32_t(0)); });
(void)({ const Value t172534 = c2_73016; invoke(t172534, NM(119), SITE(108629), nullptr, uint32_t(0)); });
(void)({ const Value t172535 = c2_73016; ({ const Value t172536[] = {Value(1.4), Value(0.1)}; invoke(t172535, NM(326), SITE(108630), t172536, uint32_t(2)); }); });
(void)({ const Value t172537 = c2_73016; ({ const Value t172538[] = {Value((-3.6)), Value(0.28)}; invoke(t172537, NM(276), SITE(108631), t172538, uint32_t(2)); }); });
(void)({ const Value t172539 = c2_73016; ({ const Value t172540[] = {Value((-3.8)), Value(0.1)}; invoke(t172539, NM(276), SITE(108632), t172540, uint32_t(2)); }); });
(void)({ const Value t172541 = c2_73016; invoke(t172541, NM(277), SITE(108633), nullptr, uint32_t(0)); });
(void)({ const Value t172542 = c2_73016; invoke(t172542, NM(204), SITE(108634), nullptr, uint32_t(0)); });
(void)({ const Value t172543 = c2_73016; invoke(t172543, NM(40), SITE(108635), nullptr, uint32_t(0)); });
return undefined;
}
// function 73585
Value w11933(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73742 = num(c.fn->held_()[0]); const double sa_73743 = num(c.fn->held_()[1]); const Value s0_73744 = c.fn->held_()[2]; const Value s1_73745 = c.fn->held_()[3]; const Value ph_73739 = c.fn->held_()[4];  Value U2_73746 = c[0]; Value Z7_73747 = c[1]; Value lod_73748 = c[2]; 
double x_73749 = ({ double t173651 = (num(U2_73746) * ca_73742); (t173651 + (num(Z7_73747) * sa_73743)); }); double y_73750 = ({ double t173652 = ((-num(U2_73746)) * sa_73743); (t173652 + (num(Z7_73747) * ca_73742)); }); Value m3_73751 = ({ const Value t173653[] = {add(Value((x_73749 * 0.07)), s0_73744), ({ Value t173654 = add(Value((y_73750 * 0.16)), s1_73745); add(t173654, Value((num(ph_73739) * 0.004))); })}; call(G.fb_2288, undefined, t173653, uint32_t(2)); }); Value n3_73752 = ({ const Value t173655[] = {add(Value((x_73749 * 0.22)), s1_73745), Value(((y_73750 * 0.55) + (0.2 * num(m3_73751))))}; call(G.fb_2288, undefined, t173655, uint32_t(2)); }); Value f3_73753 = ({ const Value t173656[] = {Value((x_73749 * 0.8)), add(Value((y_73750 * 2.2)), s0_73744)}; call(G.fb_2288, undefined, t173656, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173657[] = {Value(({ double t173658 = (0.8 + (0.38 * num(m3_73751))); (t173658 + ((0.22 * num(n3_73752)) * num(lod_73748))); }))}; call(G.clamp4_264, undefined, t173657, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173659[] = {Value(({ double t173661 = ({ double t173660 = (0.4 + (0.6 * num(m3_73751))); (t173660 + ((0.42 * num(n3_73752)) * num(lod_73748))); }); (t173661 + ((0.12 * num(f3_73753)) * num(lod_73748))); }))}; call(G.clamp4_264, undefined, t173659, uint32_t(1)); }));
return undefined;
}
// DOM7 73833
Value w11951(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109105)), NM(41), SITE(109106)))), TX(505))));
}
// floods 75696
Value w12036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74331 = c[0]; Value b_74332 = c[1]; 
Value out10_74333 = Value(array()); double G23_74334 = 900.0; Value w_74335 = get(self, NM(515), SITE(110687));
if (less(get(get(self, NM(611), SITE(110688)), NM(493), SITE(110689)), Value(2.0), 0)) {
return out10_74333;
}
{ double i_74336 = (std::floor((num(a2_74331) / G23_74334)) - 1.0);
for (; ({ double t175433 = i_74336; (t175433 <= (std::floor((num(b_74332) / G23_74334)) + 1.0)); }); (i_74336 = (i_74336 + 1.0))) {
{
Box* d_74337 = box(({ const Value t175434 = get(self, NM(3204), SITE(110690)); ({ const Value t175435[] = {Value(i_74336)}; invoke(t175434, NM(75), SITE(110691), t175435, uint32_t(1)); }); }));
if (({ Value t175436 = d_74337->v; equal(t175436, ({ 0.0; undefined; })); })) {
{
(void)(d_74337->v = null);
Value lo_74342 = Value(1000000000.0); Value at19_74343 = Value(0.0);
{ double q2_74346 = 0.0;
for (; (q2_74346 <= G23_74334); (void)(q2_74346 = (q2_74346 + 30.0))) {
{
Value h4_74347 = ({ const Value t175438 = w_74335; ({ const Value t175439[] = {Value(({ double t175440 = (i_74336 * G23_74334); (t175440 + q2_74346); }))}; invoke(t175438, NM(42), SITE(110692), t175439, uint32_t(1)); }); });
if (less(h4_74347, lo_74342, 0)) {
{
(void)(lo_74342 = h4_74347);
(void)(at19_74343 = Value(({ double t175441 = (i_74336 * G23_74334); (t175441 + q2_74346); })));
}
}
}
} }
{ double e_74348 = 15.0;
for (; (e_74348 > 0.4); (void)(e_74348 = (e_74348 / 2.0))) {
for (Walk t175443(listed({Value(({ Value t175444 = at19_74343; (num(t175444) - e_74348); })), ({ Value t175445 = at19_74343; add(t175445, Value(e_74348)); })})); t175443.next();) { Value q2_74349 = t175443.now();
if (({ Value t175448 = ({ const Value t175446 = w_74335; ({ const Value t175447[] = {q2_74349}; invoke(t175446, NM(42), SITE(110693), t175447, uint32_t(1)); }); }); less(t175448, lo_74342, 0); })) {
{
(void)(lo_74342 = ({ const Value t175449 = w_74335; ({ const Value t175450[] = {q2_74349}; invoke(t175449, NM(42), SITE(110694), t175450, uint32_t(1)); }); }));
(void)(at19_74343 = q2_74349);
}
}
}
} }
Value p_74344 = ({ const Value t175451 = w_74335; ({ const Value t175452[] = {at19_74343, Value(12.0)}; invoke(t175451, NM(81), SITE(110695), t175452, uint32_t(2)); }); }); double slope2_74345 = ({ double t175458 = ({ Value t175457 = ({ const Value t175453 = w_74335; ({ const Value t175454[] = {Value((num(at19_74343) - 120.0))}; invoke(t175453, NM(42), SITE(110696), t175454, uint32_t(1)); }); }); Jmin(num(t175457), num(({ const Value t175455 = w_74335; ({ const Value t175456[] = {add(at19_74343, Value(120.0))}; invoke(t175455, NM(42), SITE(110697), t175456, uint32_t(1)); }); }))); }); (t175458 - num(lo_74342)); });
if ((((((((({ Value t175459 = at19_74343; less(t175459, Value(((i_74336 * G23_74334) + 30.0)), 1); }) && ({ Value t175460 = at19_74343; less(t175460, Value((((i_74336 * G23_74334) + G23_74334) - 30.0)), 0); })) && (slope2_74345 > 0.5)) && !truthy(get(p_74344, NM(695), SITE(110698)))) && !truthy(get(p_74344, NM(726), SITE(110699)))) && !truthy(get(p_74344, NM(462), SITE(110700)))) && !truthy(lengthOf(({ const Value t175461 = w_74335; ({ const Value t175462[] = {Value((num(at19_74343) - 160.0)), add(at19_74343, Value(160.0)), TX(54)}; invoke(t175461, NM(100), SITE(110701), t175462, uint32_t(3)); }); }), SITE(110702)))) && less(get(p_74344, NM(42), SITE(110703)), Value(1500.0), 0))) {
(void)(d_74337->v = made(SHAPE(1856), {at19_74343, lo_74342}));
}
if (less(get(get(self, NM(3204), SITE(110704)), NM(111), SITE(110705)), Value(60.0), 1)) {
(void)({ const Value t175463 = get(self, NM(3204), SITE(110706)); invoke(t175463, NM(478), SITE(110707), nullptr, uint32_t(0)); });
}
(void)({ const Value t175464 = get(self, NM(3204), SITE(110708)); ({ const Value t175465[] = {Value(i_74336), d_74337->v}; invoke(t175464, NM(76), SITE(110709), t175465, uint32_t(2)); }); });
}
}
if (!truthy(d_74337->v)) {
continue;
}
Value top3_74338 = ({ Value t175466 = get(d_74337->v, NM(319), SITE(110710)); add(t175466, Value((num(get(get(self, NM(611), SITE(110711)), NM(493), SITE(110712))) / 100.0))); }); double l_74340 = f12037((-1.0), w_74335, d_74337, top3_74338); double r4_74341 = f12037(1.0, w_74335, d_74337, top3_74338);
if (((less(add(get(d_74337->v, NM(103), SITE(110713)), Value(r4_74341)), a2_74331, 1) && less(Value((num(get(d_74337->v, NM(103), SITE(110714))) - l_74340)), b_74332, 0)) && ((l_74340 + r4_74341) > 6.0))) {
(void)({ const Value t175467 = out10_74333; ({ const Value t175468[] = {made(SHAPE(1857), {get(d_74337->v, NM(103), SITE(110715)), Value((num(get(d_74337->v, NM(103), SITE(110716))) - l_74340)), add(get(d_74337->v, NM(103), SITE(110717)), Value(r4_74341)), top3_74338})}; invoke(t175467, NM(2), SITE(110718), t175468, uint32_t(1)); }); });
}
}
} }
return out10_74333;
}
// when 75923
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74388 = c[0]; 
return Value(({ Value t175591 = ({ const Value t175589[] = {get(q2_74388, NM(268), SITE(110809)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t175589, uint32_t(3)); }); (num(t175591) * (1.0 - num(({ const Value t175590[] = {get(q2_74388, NM(268), SITE(110810)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t175590, uint32_t(3)); })))); }));
}
// off3 76340
double f12093(double a2_74599, double b_74600, Value v_74601, Value st6_74582) { Globals& G = *now_; if (missing(v_74601)) v_74601 = st6_74582; 
return (1.0 - num(({ const Value t176248[] = {v_74601, Value(a2_74599), Value(b_74600)}; call(G.ease_267, undefined, t176248, uint32_t(3)); })));
}
// beat 76678
Value w12113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74685 = c[0]; Value t176731 = c[1]; if (t176731.undef()) t176731 = Value(0.0); Value id_74686 = t176731; 
Value r4_74687 = get(here3_74685, NM(542), SITE(111685));
(void)({ const Value t176733 = self; Value t176732 = get(t176733, NM(1913), SITE(111686)); if (t176732.none()) { t176732 = Value(0.0); set(t176733, NM(1913), t176732, SITE(111687)); } t176732; });
return ({ double t176737 = ({ Value t176735 = get(self, NM(1913), SITE(111688)); (num(t176735) * (0.9 + (0.2 * num(({ const Value t176734[] = {id_74686, Value(72.0)}; call(G.hash_268, undefined, t176734, uint32_t(2)); }))))); }); add(Value(t176737), ({ const Value t176736[] = {id_74686, Value(73.0)}; call(G.hash_268, undefined, t176736, uint32_t(2)); })); });
}
// xAt 76810
Value f12125(Value h4_74789, Value K2_74757, Value q2_74758, Value time_74764, Value z_74766) { Globals& G = *now_; 
return ({ const Value t177014 = K2_74757; ({ const Value t177015[] = {({ Value t177025 = ({ Value t177021 = ({ Value t177016 = get(q2_74758, NM(481), SITE(111938)); add(t177016, Value(((num(get(q2_74758, NM(1966), SITE(111939))) * num(h4_74789)) * 0.55))); }); add(t177021, Value(({ double t177020 = (22.0 * num(({ const Value t177017[] = {Value(7.0), Value(1.0), Value(({ double t177018 = (num(h4_74789) / 120.0); (t177018 + (num(time_74764) * 0.16)); }))}; call(G.noise_269, undefined, t177017, uint32_t(3)); }))); (t177020 * num(({ const Value t177019[] = {h4_74789, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t177019, uint32_t(3)); }))); }))); }); add(t177025, Value(({ double t177024 = (6.0 * std::sin(({ double t177022 = (num(h4_74789) / 38.0); (t177022 - (num(time_74764) * 1.3)); }))); (t177024 * num(({ const Value t177023[] = {h4_74789, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t177023, uint32_t(3)); }))); }))); }), z_74766}; invoke(t177014, NM(523), SITE(111940), t177015, uint32_t(2)); }); });
}
// function 78505
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76004 = c[0]; 
{ double n3_76005 = 0.0;
for (; (n3_76005 < 4.0); (n3_76005 = (n3_76005 + 1.0))) {
(void)({ const Value t179358 = p2_76004; ({ const Value t179359[] = {Value(0.0), Value(0.0), Value(function(w12270, "", 1, {}, 2)), Value((({ double t179360 = n3_76005; (t179360 * G.TAU29_2421); }) / 4.0))}; invoke(t179358, NM(638), SITE(113738), t179359, uint32_t(4)); }); });
} }
return undefined;
}
// apple 79216
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76312 = c[0]; 
double fork3_76314 = (0.24 + (0.05 * num(f12375(1.0, s2_76312)))); double lean6_76315 = (0.05 * (num(f12375(2.0, s2_76312)) - 0.5)); Value wood5_76316 = listed({({ const Value t180052[] = {Value(0.0), Value(0.0), Value(lean6_76315), Value((fork3_76314 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2535, undefined, t180052, uint32_t(6)); })}); Value leaf4_76317 = Value(array()); double n3_76318 = (7.0 + double(i32(num(s2_76312)) & i32(1.0)));
{ double i_76321 = 0.0;
for (; (i_76321 < n3_76318); (i_76321 = (i_76321 + 1.0))) {
{
double a2_76322 = (M_PI * ((-0.08) + ((1.16 * ({ double t180054 = (i_76321 + 0.2); (t180054 + (0.5 * num(f12375((10.0 + i_76321), s2_76312)))); })) / n3_76318))); double d_76323 = (0.78 + (0.22 * num(f12375((20.0 + i_76321), s2_76312)))); double x_76324 = (lean6_76315 + ((std::cos(a2_76322) * 0.4) * d_76323)); double y_76325 = (0.55 + ((std::sin(a2_76322) * 0.33) * d_76323));
(void)({ const Value t180055 = wood5_76316; ({ const Value t180056[] = {({ const Value t180057[] = {Value((lean6_76315 * 0.9)), Value(fork3_76314), Value((x_76324 * 0.82)), ({ const Value t180058[] = {Value(fork3_76314), Value(y_76325), Value(0.86)}; call(G.mix3_265, undefined, t180058, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2535, undefined, t180057, uint32_t(6)); })}; invoke(t180055, NM(2), SITE(114105), t180056, uint32_t(1)); }); });
(void)({ const Value t180059 = leaf4_76317; ({ const Value t180060[] = {({ const Value t180061[] = {Value(({ double t180062 = (num(s2_76312) * 31.0); (t180062 + i_76321); })), Value(x_76324), Value(y_76325), Value((0.125 + (0.035 * num(f12375((30.0 + i_76321), s2_76312))))), Value((0.088 + (0.024 * num(f12375((40.0 + i_76321), s2_76312))))), Value(15.0), Value(0.3)}; call(G.tuft_2534, undefined, t180061, uint32_t(7)); })}; invoke(t180059, NM(2), SITE(114106), t180060, uint32_t(1)); }); });
}
} }
{ double i_76326 = 0.0;
for (; (i_76326 < 4.0); (i_76326 = (i_76326 + 1.0))) {
(void)({ const Value t180064 = leaf4_76317; ({ const Value t180065[] = {({ const Value t180066[] = {Value(({ double t180067 = (num(s2_76312) * 17.0); (t180067 + i_76326); })), Value((lean6_76315 + ((num(f12375((50.0 + i_76326), s2_76312)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12375((60.0 + i_76326), s2_76312))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2534, undefined, t180066, uint32_t(7)); })}; invoke(t180064, NM(2), SITE(114107), t180065, uint32_t(1)); }); });
} }
Value all6_76319 = made(SHAPE(3), {({ Arr* t180068 = array(2); spread(t180068, wood5_76316); spread(t180068, leaf4_76317); Value{t180068}; })});
(void)({ const Value t180069 = wood5_76316; set(all6_76319, NM(53), t180069, SITE(114108)); t180069; });
(void)({ const Value t180076 = ({ const Value t180074 = ({ const Value t180072 = ({ const Value t180070 = leaf4_76317; ({ const Value t180071[] = {Value(1.0), Value((n3_76318 - 1.0))}; invoke(t180070, NM(74), SITE(114109), t180071, uint32_t(2)); }); }); ({ const Value t180073[] = {Value(function(w12376, "", 1, {}, 2))}; invoke(t180072, NM(16), SITE(114110), t180073, uint32_t(1)); }); }); ({ const Value t180075[] = {Value(function(w12379, "", 1, {}, 2))}; invoke(t180074, NM(70), SITE(114111), t180075, uint32_t(1)); }); }); set(all6_76319, NM(486), t180076, SITE(114112)); t180076; });
return all6_76319;
}
// get 81206
Value w12472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76850 = c[0]; 
double i_76851 = 0.0; bool same_76852 = !!truthy(get(self, NM(207), SITE(114702)));
for (Keys t181031(G.STEP7_2626); t181031.next();) { Value k_76854 = t181031.now();
{
Value v_76855 = element(q2_76850, k_76854);
if (equal(v_76855, ({ 0.0; undefined; }))) {
{
(i_76851 = (i_76851 + 1.0));
continue;
}
}
if (!(({ double t181033 = std::fabs((num(v_76855) - num(({ Value t181032 = get(self, NM(221), SITE(114703)); element(t181032, i_76851); })))); (t181033 * num(element(G.STEP7_2626, k_76854))); }) < 1.0)) {
{
(void)(same_76852 = false);
}
}
(i_76851 = (i_76851 + 1.0));
}
}
double s2_76853 = (std::log(Jmax(30.0, num(({ const Value t181034 = get(q2_76850, NM(730), SITE(114704)); !t181034.none() ? t181034 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76853 - num(({ Value t181035 = get(self, NM(221), SITE(114705)); element(t181035, i_76851); })))) < 1.0)) {
(void)(same_76852 = false);
}
if ((({ Value t181037 = ({ Value t181036 = get(self, NM(221), SITE(114706)); element(t181036, (i_76851 + 1.0)); }); !equal(t181037, get(q2_76850, NM(516), SITE(114707))); }) || ({ Value t181039 = ({ Value t181038 = get(self, NM(221), SITE(114708)); element(t181038, (i_76851 + 2.0)); }); !equal(t181039, get(q2_76850, NM(683), SITE(114709))); }))) {
(void)(same_76852 = false);
}
if (same_76852) {
return get(self, NM(207), SITE(114710));
}
(void)(i_76851 = 0.0);
for (Keys t181040(G.STEP7_2626); t181040.next();) { Value k_76856 = t181040.now();
(void)({ Value t181043 = get(self, NM(221), SITE(114711)); double t181044 = ({ const double t181041 = i_76851; i_76851 = (t181041 + 1.0); t181041; }); ({ const Value t181042 = element(q2_76850, k_76856); put(t181043, Value(t181044), t181042); t181042; }); });
}
(void)({ Value t181046 = get(self, NM(221), SITE(114712)); ({ const double t181045 = s2_76853; put(t181046, Value(i_76851), Value(t181045)); t181045; }); });
(void)({ Value t181048 = get(self, NM(221), SITE(114714)); double t181049 = (i_76851 + 1.0); ({ const Value t181047 = get(q2_76850, NM(516), SITE(114713)); put(t181048, Value(t181049), t181047); t181047; }); });
(void)({ Value t181051 = get(self, NM(221), SITE(114716)); double t181052 = (i_76851 + 2.0); ({ const Value t181050 = get(q2_76850, NM(683), SITE(114715)); put(t181051, Value(t181052), t181050); t181050; }); });
(void)({ const Value t181054 = f2238(({ Obj* t181053 = object(2); copyInto(t181053, q2_76850); t181053->put(NM(1442), get(self, NM(1442), SITE(114717))); Value{t181053}; })); set(self, NM(207), t181054, SITE(114718)); t181054; });
(void)({ Value t181060 = get(self, NM(207), SITE(114721)); ({ const double t181059 = ({ const Value t181055 = self; const Value t181057 = get(t181055, NM(126), SITE(114719)); const double t181058 = (num(t181057) + 1.0); set(t181055, NM(126), Value(t181058), SITE(114720)); t181058; }); set(t181060, NM(126), Value(t181059), SITE(114722)); t181059; }); });
return get(self, NM(207), SITE(114723));
}
// draw 81290
Value w12486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76890 = c[0]; Value key7_76891 = c[1]; Value x_76892 = c[2]; Value y_76893 = c[3]; Value m3_76894 = c[4]; Value box11_76895 = c[5]; Value turn8_76896 = c[6]; Value paint4_76897 = c[7]; Value again4_76898 = c[8]; Value t181137 = c[9]; if (t181137.undef()) t181137 = Value(1000000000.0); Value high4_76899 = t181137; 
if (truthy(({ const Value t181140 = ({ const Value t181138 = get(self, NM(2254), SITE(114797)); ({ const Value t181139[] = {key7_76891}; invoke(t181138, NM(84), SITE(114798), t181139, uint32_t(1)); }); }); truthy(t181140) ? t181140 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
Value e_76900 = ({ const Value t181141 = get(self, NM(302), SITE(114799)); ({ const Value t181142[] = {key7_76891}; invoke(t181141, NM(75), SITE(114800), t181142, uint32_t(1)); }); });
if (truthy(({ const Value t181144 = e_76900; !truthy(t181144) ? t181144 : Value(({ Value t181143 = get(get(e_76900, NM(547), SITE(114801)), NM(514), SITE(114802)); !equal(t181143, (equal(get(c2_76890, NM(537), SITE(114804)), Value(true)) ? get(c2_76890, NM(514), SITE(114803)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t181145 = self; ({ const Value t181146[] = {key7_76891, e_76900}; invoke(t181145, NM(1131), SITE(114805), t181146, uint32_t(2)); }); });
(void)(e_76900 = null);
}
}
if (truthy(e_76900)) {
{
(void)({ Value t181148 = e_76900; ({ const Value t181147 = get(self, NM(126), SITE(114806)); set(t181148, NM(3184), t181147, SITE(114807)); t181147; }); });
(void)({ const Value t181149 = m3_76894; set(e_76900, NM(3265), t181149, SITE(114808)); t181149; });
if ((({ Value t181150 = get(e_76900, NM(145), SITE(114809)); less(t181150, element(box11_76895, 1.0), 0); }) && less(get(e_76900, NM(145), SITE(114810)), high4_76899, 0))) {
{
(void)({ const Value t181151 = self; ({ const Value t181152[] = {key7_76891, e_76900}; invoke(t181151, NM(1131), SITE(114811), t181152, uint32_t(2)); }); });
(void)(e_76900 = null);
}
}
}
}
if (!truthy(e_76900)) {
{
Value d_76902 = get(self, NM(473), SITE(114812)); double up6_76903 = ({ Value t181153 = element(box11_76895, 1.0); Jmin(num(t181153), num(add(high4_76899, Value((60.0 / num(m3_76894)))))); }); double ox_76904 = (std::ceil((((-num(element(box11_76895, 0.0))) * num(m3_76894)) * num(d_76902))) + 3.0); double oy_76905 = (std::ceil(((up6_76903 * num(m3_76894)) * num(d_76902))) + 3.0); double W9_76906 = ((ox_76904 + std::ceil(((num(element(box11_76895, 2.0)) * num(m3_76894)) * num(d_76902)))) + 3.0); double H7_76907 = ((oy_76905 + std::ceil(((num(element(box11_76895, 3.0)) * num(m3_76894)) * num(d_76902)))) + 3.0);
if ((((!((W9_76906 > 0.0) && (H7_76907 > 0.0)) || ((W9_76906 * H7_76907) > G.BIG4_2636)) || less(get(self, NM(12), SITE(114813)), Value(0.0), 2)) || ({ Value t181154 = add(get(self, NM(3264), SITE(114814)), Value(((W9_76906 * H7_76907) * 4.0))); less(t181154, Value(G.MOST9_2635), 1); }))) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
Value el2_76908 = (equal(get(c2_76890, NM(537), SITE(114819)), Value(true)) ? ({ const Value t181155 = get(c2_76890, NM(514), SITE(114815)); ({ const Value t181156[] = {Value(W9_76906), Value(H7_76907)}; invoke(t181155, NM(775), SITE(114816), t181156, uint32_t(2)); }); }) : ({ const Value t181157 = global(NM(5), SITE(114817)); ({ const Value t181158[] = {TX(19)}; invoke(t181157, NM(41), SITE(114818), t181158, uint32_t(1)); }); }));
(void)({ const double t181159 = W9_76906; set(el2_76908, NM(29), Value(t181159), SITE(114820)); t181159; });
(void)({ const double t181160 = H7_76907; set(el2_76908, NM(42), Value(t181160), SITE(114821)); t181160; });
Value X_76909 = ({ const Value t181161 = el2_76908; ({ const Value t181162[] = {TX(20)}; invoke(t181161, NM(43), SITE(114822), t181162, uint32_t(1)); }); });
if (!truthy(X_76909)) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
(void)(e_76900 = made(SHAPE(1883), {el2_76908, X_76909, Value(up6_76903), Value(W9_76906), Value(H7_76907), Value(ox_76904), Value(oy_76905), m3_76894, m3_76894, m3_76894, null, null, get(self, NM(126), SITE(114823))}));
if (truthy(({ const Value t181163 = self; ({ const Value t181164[] = {e_76900, x_76892, y_76893, turn8_76896, paint4_76897}; invoke(t181163, NM(204), SITE(114824), t181164, uint32_t(5)); }); }))) {
{
(void)({ const Value t181165 = get(self, NM(2254), SITE(114825)); ({ const Value t181166[] = {key7_76891}; invoke(t181165, NM(307), SITE(114826), t181166, uint32_t(1)); }); });
(void)({ const double t181168 = ({ const double t181167 = 0.0; set(el2_76908, NM(42), Value(t181167), SITE(114827)); t181167; }); set(el2_76908, NM(29), Value(t181168), SITE(114828)); t181168; });
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t181169 = get(self, NM(302), SITE(114829)); ({ const Value t181170[] = {key7_76891, e_76900}; invoke(t181169, NM(76), SITE(114830), t181170, uint32_t(2)); }); });
(void)({ const Value t181171 = self; const Value t181173 = get(t181171, NM(3264), SITE(114831)); const Value t181174 = add(t181173, Value(((W9_76906 * H7_76907) * 4.0))); set(t181171, NM(3264), t181174, SITE(114832)); t181174; });
}
} else {
if (truthy(({ const bool t181178 = (less(get(self, NM(12), SITE(114833)), Value(0.0), 1) && ({ Value t181175 = get(e_76900, NM(81), SITE(114834)); !equal(t181175, get(self, NM(126), SITE(114835))); })); !t181178 ? Value(t181178) : ({ const Value t181176 = self; ({ const Value t181177[] = {e_76900}; invoke(t181176, NM(584), SITE(114836), t181177, uint32_t(1)); }); }); }))) {
{
double q3_76910 = (num(m3_76894) / num(get(e_76900, NM(3266), SITE(114837))));
if (((q3_76910 > 1.008) || (q3_76910 < 0.97))) {
{
(void)({ const Value t181179 = self; ({ const Value t181180[] = {key7_76891, e_76900}; invoke(t181179, NM(1131), SITE(114838), t181180, uint32_t(2)); }); });
return ({ const Value t181181 = self; ({ const Value t181182[] = {c2_76890, key7_76891, x_76892, y_76893, m3_76894, box11_76895, turn8_76896, paint4_76897, again4_76898, high4_76899}; invoke(t181181, NM(451), SITE(114839), t181182, uint32_t(10)); }); });
}
}
(void)({ const Value t181183 = m3_76894; set(e_76900, NM(302), t181183, SITE(114840)); t181183; });
(void)({ const Value t181184 = get(e_76900, NM(481), SITE(114841)); ({ const Value t181185[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t181184, NM(118), SITE(114842), t181185, uint32_t(6)); }); });
(void)({ const Value t181186 = get(e_76900, NM(481), SITE(114843)); ({ const Value t181187[] = {Value(0.0), Value(0.0), get(e_76900, NM(1013), SITE(114844)), get(e_76900, NM(552), SITE(114845))}; invoke(t181186, NM(1928), SITE(114846), t181187, uint32_t(4)); }); });
(void)({ const Value t181188 = self; ({ const Value t181189[] = {e_76900, x_76892, y_76893, turn8_76896, paint4_76897}; invoke(t181188, NM(204), SITE(114847), t181189, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76900, NM(737), SITE(114848)), NM(176), SITE(114849)), SITE(114850)))) {
(void)({ const Value t181190[] = {get(get(e_76900, NM(737), SITE(114851)), NM(176), SITE(114852))}; call(again4_76898, undefined, t181190, uint32_t(1)); });
}
double q2_76901 = ({ double t181191 = (num(m3_76894) / num(get(e_76900, NM(302), SITE(114853)))); (t181191 / num(get(self, NM(473), SITE(114854)))); });
(void)({ const Value t181192 = c2_76890; ({ const Value t181193[] = {get(e_76900, NM(547), SITE(114855)), Value((num(x_76892) - (num(get(e_76900, NM(1860), SITE(114856))) * q2_76901))), Value((num(y_76893) - (num(get(e_76900, NM(1862), SITE(114857))) * q2_76901))), Value((num(get(e_76900, NM(1013), SITE(114858))) * q2_76901)), Value((num(get(e_76900, NM(552), SITE(114859))) * q2_76901))}; invoke(t181192, NM(47), SITE(114860), t181193, uint32_t(5)); }); });
({ const Value t181194 = self; const Value t181196 = get(t181194, NM(555), SITE(114861)); const double t181197 = (num(t181196) + 1.0); set(t181194, NM(555), Value(t181197), SITE(114862)); t181197; });
if (truthy(lengthOf(get(e_76900, NM(737), SITE(114863)), SITE(114864)))) {
(void)({ const Value t181198[] = {get(e_76900, NM(737), SITE(114865))}; call(again4_76898, undefined, t181198, uint32_t(1)); });
}
return undefined;
}
// height 81785
Value w12511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77084 = c[0]; Value z_77085 = c[1]; Value k_77086 = c[2]; 
Value w_77087 = get(self, NM(4), SITE(115090)); Value B0_77088 = ({ const Value t181559 = w_77087; ({ const Value t181560[] = {X_77084}; invoke(t181559, NM(658), SITE(115091), t181560, uint32_t(1)); }); }); Value dp_77089 = ({ const Value t181565 = ({ const Value t181561 = get(get(w_77087, NM(104), SITE(115092)), NM(64), SITE(115093)); !truthy(t181561) ? t181561 : Value(less(element(B0_77088, 2.0), Value(0.0), 1)); }); !truthy(t181565) ? t181565 : Value(({ bool t181564 = !!truthy(get(({ Value t181562 = get(self, NM(619), SITE(115094)); element(t181562, element(B0_77088, 0.0)); }), NM(64), SITE(115095))); !(t181564 == !!truthy(get(({ Value t181563 = get(self, NM(619), SITE(115096)); element(t181563, element(B0_77088, 1.0)); }), NM(64), SITE(115097)))); })); }); const Value t181574 = listOf((truthy(({ const Value t181573 = ({ const Value t181569 = get(get(w_77087, NM(104), SITE(115101)), NM(64), SITE(115102)); !truthy(t181569) ? t181569 : Value(less(z_77085, Value(1500.0), 1)); }); !truthy(t181573) ? t181573 : get(({ Value t181572 = get(self, NM(619), SITE(115103)); element(t181572, get(({ const Value t181570 = w_77087; ({ const Value t181571[] = {X_77084}; invoke(t181570, NM(455), SITE(115104), t181571, uint32_t(1)); }); }), NM(199), SITE(115105))); }), NM(64), SITE(115106)); })) ? ({ const Value t181566 = self; ({ const Value t181567[] = {X_77084}; invoke(t181566, NM(1194), SITE(115098), t181567, uint32_t(1)); }); }) : (truthy(dp_77089) ? (truthy(get(({ Value t181568 = get(self, NM(619), SITE(115099)); element(t181568, element(B0_77088, 0.0)); }), NM(64), SITE(115100))) ? listed({element(B0_77088, 1.0), element(B0_77088, 1.0), Value(0.0)}) : listed({element(B0_77088, 0.0), element(B0_77088, 0.0), Value(0.0)})) : B0_77088))); Value a2_77090 = element(t181574, 0.0); Value b_77091 = element(t181574, 1.0); Value t_77092 = element(t181574, 2.0); double r4_77093 = Jmin((num(z_77085) * 0.5), 2600.0); Value base11_77094 = (less(z_77085, Value(100.0), 0) ? ({ const Value t181575 = w_77087; ({ const Value t181576[] = {X_77084}; invoke(t181575, NM(42), SITE(115107), t181576, uint32_t(1)); }); }) : Value((num(({ Value t181584 = ({ Value t181581 = ({ const Value t181577 = w_77087; ({ const Value t181578[] = {Value((num(X_77084) - r4_77093))}; invoke(t181577, NM(42), SITE(115108), t181578, uint32_t(1)); }); }); add(t181581, ({ const Value t181579 = w_77087; ({ const Value t181580[] = {add(X_77084, Value(r4_77093))}; invoke(t181579, NM(42), SITE(115109), t181580, uint32_t(1)); }); })); }); add(t181584, Value((2.0 * num(({ const Value t181582 = w_77087; ({ const Value t181583[] = {X_77084}; invoke(t181582, NM(42), SITE(115110), t181583, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_77095 = ({ const Value t181585 = self; ({ const Value t181586[] = {a2_77090, X_77084, z_77085, base11_77094, k_77086}; invoke(t181585, NM(764), SITE(115111), t181586, uint32_t(5)); }); });
if (less(t_77092, Value(0.002), 1)) {
(void)(h4_77095 = ({ const Value t181587[] = {h4_77095, ({ const Value t181588 = self; ({ const Value t181589[] = {b_77091, X_77084, z_77085, base11_77094, k_77086}; invoke(t181588, NM(764), SITE(115112), t181589, uint32_t(5)); }); }), t_77092}; call(G.mix3_265, undefined, t181587, uint32_t(3)); }));
}
Value A3_77096 = element(get(self, NM(619), SITE(115113)), a2_77090); Value B14_77097 = element(get(self, NM(619), SITE(115114)), b_77091); Value sea_77098 = (truthy(({ const bool t181593 = equal(get(self, NM(3273), SITE(115118)), Value(false)); t181593 ? Value(t181593) : get(get(w_77087, NM(104), SITE(115119)), NM(64), SITE(115120)); })) ? ({ double t181590 = (truthy(get(A3_77096, NM(699), SITE(115115))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181590), (truthy(get(B14_77097, NM(699), SITE(115116))) ? t_77092 : Value(0.0))); }) : ({ const Value t181591 = self; ({ const Value t181592[] = {X_77084, z_77085}; invoke(t181591, NM(3274), SITE(115117), t181592, uint32_t(2)); }); }));
double water5_77099 = 0.0;
Value rv_77100 = ({ const Value t181594 = get(A3_77096, NM(676), SITE(115121)); truthy(t181594) ? t181594 : get(B14_77097, NM(676), SITE(115122)); });
if ((less(z_77085, Value(2600.0), 0) && !truthy(get(get(w_77087, NM(104), SITE(115123)), NM(1079), SITE(115124))))) {
{
Value road7_77101 = ({ const Value t181595 = w_77087; ({ const Value t181596[] = {X_77084}; invoke(t181595, NM(42), SITE(115125), t181596, uint32_t(1)); }); }); Value high4_77102 = (truthy(rv_77100) ? ({ const Value t181597[] = {Value((num(road7_77101) - num(({ const Value t181598 = get(rv_77100, NM(677), SITE(115126)); truthy(t181598) ? t181598 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t181597, uint32_t(3)); }) : Value(1.0)); double tw_77103 = (num(({ const Value t181599[] = {({ double t181600 = (truthy(get(A3_77096, NM(462), SITE(115127))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181600), (truthy(get(B14_77097, NM(462), SITE(115128))) ? t_77092 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t181599, uint32_t(3)); })) * num(high4_77102));
if (((tw_77103 > 0.0) && ({ Value t181601 = h4_77095; less(t181601, Value((num(road7_77101) - 2.0)), 0); }))) {
(void)(h4_77095 = Value(({ Value t181604 = h4_77095; Jmax(num(t181604), num(({ const Value t181602[] = {h4_77095, Value(({ double t181603 = (num(road7_77101) - 2.0); (t181603 - (num(z_77085) * 0.035)); })), Value(tw_77103)}; call(G.mix3_265, undefined, t181602, uint32_t(3)); }))); })));
}
Value own9_77104 = ({ double t181607 = (truthy(({ const Value t181605 = get(A3_77096, NM(674), SITE(115129)); truthy(t181605) ? t181605 : get(A3_77096, NM(3275), SITE(115130)); })) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181607), (truthy(({ const Value t181606 = get(B14_77097, NM(674), SITE(115131)); truthy(t181606) ? t181606 : get(B14_77097, NM(3275), SITE(115132)); })) ? t_77092 : Value(0.0))); });
if (truthy(({ const Value t181609 = ({ const Value t181608 = rv_77100; !truthy(t181608) ? t181608 : Value(less(high4_77102, Value(0.0), 1)); }); !truthy(t181609) ? t181609 : Value(less(own9_77104, Value(0.5), 0)); }))) {
(void)(h4_77095 = Value(({ Value t181612 = h4_77095; Jmax(num(t181612), num(({ const Value t181610[] = {h4_77095, Value((num(road7_77101) - (Jmax(0.0, (num(z_77085) - 44.0)) * 0.4))), Value((num(high4_77102) * (1.0 - num(({ const Value t181611[] = {own9_77104, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t181611, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t181610, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_77100)) {
{
Value u_77105 = (truthy(get(A3_77096, NM(676), SITE(115134))) ? Value((truthy(get(B14_77097, NM(676), SITE(115133))) ? 1.0 : (1.0 - num(t_77092)))) : t_77092);
if (less(u_77105, Value(0.5), 0)) {
(void)(h4_77095 = ({ const Value t181613[] = {h4_77095, Value(({ Value t181616 = h4_77095; Jmax(num(t181616), ({ Value t181615 = add(get(rv_77100, NM(677), SITE(115135)), Value(3.0)); (num(t181615) - (9.0 * num(({ const Value t181614[] = {u_77105, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t181614, uint32_t(3)); })))); })); })), ({ const Value t181617[] = {u_77105, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t181617, uint32_t(3)); })}; call(G.mix3_265, undefined, t181613, uint32_t(3)); }));
}
double up6_77106 = ({ Value t181620 = add(get(rv_77100, NM(677), SITE(115136)), Value(0.5)); (num(t181620) - num(({ const Value t181618 = w_77087; ({ const Value t181619[] = {X_77084}; invoke(t181618, NM(42), SITE(115137), t181619, uint32_t(1)); }); }))); });
if ((up6_77106 > 0.0)) {
(void)(h4_77095 = ({ const Value t181621[] = {h4_77095, Value(({ Value t181625 = h4_77095; Jmin(num(t181625), num(({ Value t181624 = add(({ const Value t181622 = w_77087; ({ const Value t181623[] = {X_77084}; invoke(t181622, NM(42), SITE(115138), t181623, uint32_t(1)); }); }), Value(2.0)); add(t181624, Value((num(z_77085) * 0.025))); }))); })), ({ const Value t181626[] = {Value(up6_77106), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t181626, uint32_t(3)); })}; call(G.mix3_265, undefined, t181621, uint32_t(3)); }));
}
if (truthy(({ const Value t181627 = get(rv_77100, NM(677), SITE(115139)); !truthy(t181627) ? t181627 : Value((up6_77106 > (-7.0))); }))) {
(void)(h4_77095 = Value(({ Value t181634 = h4_77095; Jmax(num(t181634), num(({ const Value t181628[] = {h4_77095, Value(({ Value t181632 = add(get(rv_77100, NM(677), SITE(115140)), Value(0.8)); (num(t181632) - (1.6 * Jmax(0.0, ({ double t181631 = (((-up6_77106) - 0.5) - (num(z_77085) * 0.008)); (t181631 - (0.7 * num(({ const Value t181629[] = {get(w_77087, NM(516), SITE(115141)), Value(1710.0), Value(({ double t181630 = (num(X_77084) / 90.0); (t181630 + (num(z_77085) * 0.01)); }))}; call(G.noise_269, undefined, t181629, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t181633[] = {Value(up6_77106), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t181633, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t181628, uint32_t(3)); }))); })));
}
return listed({h4_77095, Value((((({ Value t181635 = h4_77095; less(t181635, get(rv_77100, NM(677), SITE(115142)), 0); }) && less(u_77105, Value(0.36), 1)) && (up6_77106 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_77098, Value(0.02), 1)) {
{
Value cliff_77107 = ({ double t181636 = (truthy(get(A3_77096, NM(3276), SITE(115143))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181636), (truthy(get(B14_77097, NM(3276), SITE(115144))) ? t_77092 : Value(0.0))); }); Value shore6_77108 = (truthy(({ const Value t181640 = get(A3_77096, NM(90), SITE(115146)); truthy(t181640) ? t181640 : get(B14_77097, NM(90), SITE(115147)); })) ? Value(120.0) : ({ const Value t181637[] = {Value((110.0 + (90.0 * num(({ const Value t181638[] = {get(w_77087, NM(516), SITE(115145)), Value(620.0), Value((num(X_77084) / 900.0))}; call(G.noise_269, undefined, t181638, uint32_t(3)); }))))), Value(46.0), ({ const Value t181639[] = {cliff_77107, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t181639, uint32_t(3)); })}; call(G.mix3_265, undefined, t181637, uint32_t(3)); }));
if (less(sea_77098, Value(0.5), 1)) {
(void)(water5_77099 = 1.0);
}
if (less(z_77085, Value((num(shore6_77108) - 20.0)), 1)) {
{
Value wind_77109 = ({ const Value t181641[] = {z_77085, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t181641, uint32_t(3)); }); double cape2_77110 = ({ double t181654 = ({ double t181648 = (num(({ const Value t181642[] = {get(w_77087, NM(516), SITE(115148)), add(k_77086, Value(200.0)), Value(({ double t181646 = (num(X_77084) / ((num(z_77085) * 0.55) + 500.0)); (t181646 + ({ double t181645 = (num(wind_77109) * 0.45); (t181645 * num(({ const Value t181643[] = {get(w_77087, NM(516), SITE(115149)), Value(629.0), Value(({ double t181644 = (num(z_77085) / 520.0); (t181644 + (num(X_77084) / 2600.0)); }))}; call(G.noise_269, undefined, t181643, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t181642, uint32_t(3)); })) - 0.28); (t181648 + (0.1 * num(({ const Value t181647[] = {get(w_77087, NM(516), SITE(115150)), add(k_77086, Value(240.0)), Value((num(X_77084) / ((num(z_77085) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t181647, uint32_t(3)); })))); }); (t181654 + (num(wind_77109) * ({ double t181653 = (0.16 * num(({ const Value t181649[] = {get(w_77087, NM(516), SITE(115151)), Value(631.0), Value(({ double t181650 = (num(z_77085) / 170.0); (t181650 + (num(X_77084) / 410.0)); }))}; call(G.noise_269, undefined, t181649, uint32_t(3)); }))); (t181653 + (0.08 * num(({ const Value t181651[] = {get(w_77087, NM(516), SITE(115152)), Value(632.0), Value(({ double t181652 = (num(z_77085) / 61.0); (t181652 - (num(X_77084) / 130.0)); }))}; call(G.noise_269, undefined, t181651, uint32_t(3)); })))); }))); }); double H7_77111 = ((cape2_77110 > 0.0) ? ({ double t181659 = ({ double t181658 = ((1.0 - std::exp(((-cape2_77110) * 2.6))) * num(({ const Value t181655[] = {Value((truthy(({ const Value t181656 = get(A3_77096, NM(90), SITE(115153)); truthy(t181656) ? t181656 : get(B14_77097, NM(90), SITE(115154)); })) ? (3.0 + (num(z_77085) * 0.0022)) : (22.0 + (num(z_77085) * 0.035)))), Value((60.0 + (num(z_77085) * 0.085))), ({ const Value t181657[] = {cliff_77107, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181657, uint32_t(3)); })}; call(G.mix3_265, undefined, t181655, uint32_t(3)); }))); (t181658 * (less(z_77085, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t181659 * (less(z_77085, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_77095 = ({ const Value t181660[] = {h4_77095, Value(H7_77111), Value(({ Value t181663 = ({ const Value t181661[] = {sea_77098, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t181661, uint32_t(3)); }); (num(t181663) * num(({ const Value t181662[] = {Value((num(z_77085) - num(shore6_77108))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t181662, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181660, uint32_t(3)); }));
}
}
if (truthy(({ const bool t181665 = less(z_77085, Value(200.0), 0); !t181665 ? Value(t181665) : ({ const Value t181664 = get(A3_77096, NM(90), SITE(115155)); truthy(t181664) ? t181664 : get(B14_77097, NM(90), SITE(115156)); }); }))) {
{
double D11_77112 = ({ Value t181669 = ({ const Value t181666 = self; ({ const Value t181667[] = {X_77084}; invoke(t181666, NM(90), SITE(115157), t181667, uint32_t(1)); }); }); (num(t181669) * num(({ const Value t181668[] = {sea_77098, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181668, uint32_t(3)); }))); });
if (less(z_77085, Value(120.0), 1)) {
{
(void)(h4_77095 = ({ const Value t181670[] = {h4_77095, ({ Value t181673 = ({ const Value t181671 = get(A3_77096, NM(90), SITE(115158)); truthy(t181671) ? t181671 : get(B14_77097, NM(90), SITE(115159)); }); add(t181673, Value((0.25 * num(({ const Value t181672[] = {get(w_77087, NM(516), SITE(115160)), Value(626.0), Value((num(X_77084) / 160.0))}; call(G.noise_269, undefined, t181672, uint32_t(3)); }))))); }), Value(D11_77112)}; call(G.mix3_265, undefined, t181670, uint32_t(3)); }));
if ((D11_77112 > 0.3)) {
(void)(water5_77099 = 0.0);
}
}
} else {
(void)(h4_77095 = ({ const Value t181674[] = {h4_77095, Value(({ Value t181678 = h4_77095; Jmin(num(t181678), num(({ Value t181677 = ({ const Value t181675[] = {Value(Jmax(2.4, (num(base11_77094) - 3.3))), Value(2.6), Value(D11_77112)}; call(G.mix3_265, undefined, t181675, uint32_t(3)); }); add(t181677, Value((0.5 * num(({ const Value t181676[] = {get(w_77087, NM(516), SITE(115161)), Value(627.0), add(Value((num(X_77084) / 60.0)), k_77086)}; call(G.noise_269, undefined, t181676, uint32_t(3)); }))))); }))); })), Value(({ Value t181681 = ({ const Value t181679[] = {sea_77098, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181679, uint32_t(3)); }); (num(t181681) * num(({ const Value t181680[] = {z_77085, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t181680, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181674, uint32_t(3)); }));
}
}
}
if ((less(h4_77095, Value(0.0), 0) && less(z_77085, Value((num(shore6_77108) - 20.0)), 1))) {
(void)(water5_77099 = 1.0);
}
}
} else {
(void)(h4_77095 = ({ const Value t181682 = get(self, NM(561), SITE(115162)); ({ const Value t181683[] = {X_77084, z_77085, Value(Jmax(num(h4_77095), 1.0))}; invoke(t181682, NM(611), SITE(115163), t181683, uint32_t(3)); }); }));
}
return listed({Value(({ Value t181688 = ({ const Value t181684 = self; ({ const Value t181685[] = {X_77084, z_77085, h4_77095}; invoke(t181684, NM(569), SITE(115164), t181685, uint32_t(3)); }); }); (num(t181688) - num(({ const Value t181686 = self; ({ const Value t181687[] = {X_77084, z_77085}; invoke(t181686, NM(531), SITE(115165), t181687, uint32_t(2)); }); }))); })), Value(water5_77099)});
}
// isola 87376
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77585 = c[0]; Value i_77586 = c[1]; Value T6_77587 = c[2]; 
Value R6_77588 = ({ const Value t182612[] = {K2_77585}; call(G.river3_2717, undefined, t182612, uint32_t(1)); });
if (!truthy(R6_77588)) {
return undefined;
}
Value B14_77589 = ({ const Value t182613[] = {get(K2_77585, NM(515), SITE(115684)), get(i_77586, NM(103), SITE(115685))}; call(G.far3_1114, undefined, t182613, uint32_t(2)); }); double z_77590 = Jmin(470.0, (num(B14_77589) * (0.5 + (0.14 * num(({ const Value t182614 = T6_77587; ({ const Value t182615[] = {Value(6.0)}; invoke(t182614, NM(61), SITE(115686), t182615, uint32_t(1)); }); }))))));
if ((less(B14_77589, Value(420.0), 0) || ({ Value t182618 = ({ const Value t182616 = get(K2_77585, NM(104), SITE(115687)); ({ const Value t182617[] = {get(i_77586, NM(103), SITE(115688)), Value(z_77590)}; invoke(t182616, NM(81), SITE(115689), t182617, uint32_t(2)); }); }); less(t182618, Value((num(get(R6_77588, NM(677), SITE(115690))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77591 = ({ Value t182619 = get(K2_77585, NM(116), SITE(115691)); (num(t182619) / num(add(Value(z_77590), get(K2_77585, NM(517), SITE(115692))))); }); Value P15_77592 = ({ const Value t182620[] = {K2_77585, ({ Obj* t182621 = object(4); copyInto(t182621, T6_77587); t182621->put(NM(481), ({ const Value t182622 = K2_77585; ({ const Value t182623[] = {get(i_77586, NM(103), SITE(115693)), Value(z_77590)}; invoke(t182622, NM(523), SITE(115694), t182623, uint32_t(2)); }); })); t182621->put(NM(8), ({ const Value t182624 = K2_77585; ({ const Value t182625[] = {get(R6_77588, NM(677), SITE(115695)), Value(z_77590)}; invoke(t182624, NM(524), SITE(115696), t182625, uint32_t(2)); }); })); t182621->put(NM(302), Value(m3_77591)); Value{t182621}; }), made(SHAPE(1891), {Value((less(({ const Value t182626 = T6_77587; ({ const Value t182627[] = {Value(1.0)}; invoke(t182626, NM(61), SITE(115697), t182627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2728, undefined, t182620, uint32_t(3)); });
(void)({ const Value t182628 = P15_77592; ({ const Value t182629[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182628, NM(487), SITE(115698), t182629, uint32_t(2)); }); });
(void)({ const Value t182630 = P15_77592; ({ const Value t182631[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182630, NM(488), SITE(115699), t182631, uint32_t(5)); }); });
(void)({ const Value t182632 = P15_77592; ({ const Value t182633[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77586, NM(516), SITE(115700))}; invoke(t182632, NM(495), SITE(115701), t182633, uint32_t(9)); }); });
(void)({ const Value t182634 = P15_77592; ({ const Value t182635[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t182636 = P15_77592; ({ const Value t182637[] = {G.TERRA_2719}; invoke(t182636, NM(491), SITE(115702), t182637, uint32_t(1)); }); })}; invoke(t182634, NM(487), SITE(115703), t182635, uint32_t(2)); }); });
(void)({ const Value t182638 = P15_77592; ({ const Value t182639[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182638, NM(488), SITE(115704), t182639, uint32_t(5)); }); });
(void)({ const Value t182640 = P15_77592; ({ const Value t182641[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t182642 = P15_77592; ({ const Value t182643[] = {G.TERRA_2719}; invoke(t182642, NM(491), SITE(115705), t182643, uint32_t(1)); }); })}; invoke(t182640, NM(487), SITE(115706), t182641, uint32_t(2)); }); });
{ double e_77593 = 0.0;
for (; (e_77593 < 5.0); (e_77593 = (e_77593 + 1.0))) {
(void)({ const Value t182645 = P15_77592; ({ const Value t182646[] = {Value((20.0 + (e_77593 * 8.0))), Value((3.0 + (e_77593 * 5.0))), Value((84.0 - (e_77593 * 16.0))), Value(5.0), (truthy(double(i32(e_77593) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t182645, NM(488), SITE(115707), t182646, uint32_t(5)); }); });
} }
{ double e_77594 = 0.0;
for (; (e_77594 < 9.0); (e_77594 = (e_77594 + 1.0))) {
if (!(e_77594 == 4.0)) {
(void)({ const Value t182648[] = {P15_77592, Value((24.0 + (e_77594 * 9.4))), Value((6.0 + (({ double t182649 = e_77594; Jmin(t182649, (8.0 - e_77594)); }) * 5.0))), Value(9.0), Value(e_77594)}; call(G.cypress_2726, undefined, t182648, uint32_t(5)); });
}
} }
(void)({ const Value t182650 = P15_77592; ({ const Value t182651[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t182650, NM(488), SITE(115708), t182651, uint32_t(5)); }); });
(void)({ const Value t182652 = P15_77592; ({ const Value t182653[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t182652, NM(500), SITE(115709), t182653, uint32_t(5)); }); });
(void)({ const Value t182654 = P15_77592; ({ const Value t182655[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t182654, NM(500), SITE(115710), t182655, uint32_t(5)); }); });
(void)({ const Value t182656 = P15_77592; ({ const Value t182657[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t182656, NM(500), SITE(115711), t182657, uint32_t(5)); }); });
(void)({ const Value t182658 = P15_77592; ({ const Value t182659[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t182658, NM(493), SITE(115712), t182659, uint32_t(3)); }); });
(void)({ const Value t182660[] = {K2_77585, P15_77592, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1042, undefined, t182660, uint32_t(5)); });
return undefined;
}
// creosote 90201
Value w12893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186086[] = {Value(6.0), Value(function(w12894, "", 1, {}, 2))}; call(G.set4_2854, undefined, t186086, uint32_t(2)); });
}
// pinyon 90201
Value w12901(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186095[] = {Value(6.0), G.pinyon_2870}; call(G.set4_2854, undefined, t186095, uint32_t(2)); });
}
// trailers 90939
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79334 = c[0]; Value i_79335 = c[1]; Value T6_79336 = c[2]; 
const Value t186858 = T6_79336; needObject(t186858); Value r4_79337 = get(t186858, NM(61), SITE(118243)); Value P15_79338 = ({ const Value t186859[] = {K2_79334, get(T6_79336, NM(481), SITE(118244)), add(get(T6_79336, NM(8), SITE(118245)), Value(1.0)), get(T6_79336, NM(302), SITE(118246)), get(T6_79336, NM(49), SITE(118247))}; call(G.pen4_2849, undefined, t186859, uint32_t(5)); }); Value mat5_79339 = ({ const Value t186860[] = {K2_79334}; call(G.near5_2847, undefined, t186860, uint32_t(1)); }); const Value t186861 = K2_79334; needObject(t186861); Value c2_79340 = get(t186861, NM(186), SITE(118248)); Value L5_79341 = get(t186861, NM(207), SITE(118249)); Value silver_79342 = listed({({ const Value t186862[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_79339, undefined, t186862, uint32_t(1)); }), ({ const Value t186863[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_79339, undefined, t186863, uint32_t(1)); }), ({ const Value t186864[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_79339, undefined, t186864, uint32_t(1)); })});
(void)({ const double t186865 = 1.0; set(c2_79340, NM(290), Value(t186865), SITE(118250)); t186865; });
{ double j_79347 = 0.0;
for (; (j_79347 < 3.0); (j_79347 = (j_79347 + 1.0))) {
{
double a2_79348 = ((-17.0) + (j_79347 * 13.0)); double w_79349 = (6.6 + (1.4 * num(({ const Value t186867[] = {Value(j_79347)}; call(r4_79337, undefined, t186867, uint32_t(1)); }))));
(void)({ const Value t186868 = P15_79338; ({ const Value t186869[] = {Value((a2_79348 + (w_79349 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186870[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_79339, undefined, t186870, uint32_t(1)); }), Value(true)}; invoke(t186868, NM(349), SITE(118251), t186869, uint32_t(5)); }); });
(void)({ const Value t186871 = c2_79340; invoke(t186871, NM(119), SITE(118252), nullptr, uint32_t(0)); });
Value X_79350 = get(P15_79338, NM(481), SITE(118253)); Value Y_79351 = get(P15_79338, NM(485), SITE(118254));
(void)({ const Value t186872 = c2_79340; ({ const Value t186873[] = {({ const Value t186874[] = {Value(a2_79348)}; call(X_79350, undefined, t186874, uint32_t(1)); }), ({ const Value t186875[] = {Value(0.6)}; call(Y_79351, undefined, t186875, uint32_t(1)); })}; invoke(t186872, NM(326), SITE(118255), t186873, uint32_t(2)); }); });
(void)({ const Value t186876 = c2_79340; ({ const Value t186877[] = {({ const Value t186878[] = {Value((a2_79348 - 0.5))}; call(X_79350, undefined, t186878, uint32_t(1)); }), ({ const Value t186879[] = {Value(2.7)}; call(Y_79351, undefined, t186879, uint32_t(1)); }), ({ const Value t186880[] = {Value((a2_79348 + 1.5))}; call(X_79350, undefined, t186880, uint32_t(1)); }), ({ const Value t186881[] = {Value(2.85)}; call(Y_79351, undefined, t186881, uint32_t(1)); })}; invoke(t186876, NM(327), SITE(118256), t186877, uint32_t(4)); }); });
(void)({ const Value t186882 = c2_79340; ({ const Value t186883[] = {({ const Value t186884[] = {Value(((a2_79348 + w_79349) - 1.5))}; call(X_79350, undefined, t186884, uint32_t(1)); }), ({ const Value t186885[] = {Value(2.85)}; call(Y_79351, undefined, t186885, uint32_t(1)); })}; invoke(t186882, NM(276), SITE(118257), t186883, uint32_t(2)); }); });
(void)({ const Value t186886 = c2_79340; ({ const Value t186887[] = {({ const Value t186888[] = {Value(((a2_79348 + w_79349) + 0.5))}; call(X_79350, undefined, t186888, uint32_t(1)); }), ({ const Value t186889[] = {Value(2.7)}; call(Y_79351, undefined, t186889, uint32_t(1)); }), ({ const Value t186890[] = {Value((a2_79348 + w_79349))}; call(X_79350, undefined, t186890, uint32_t(1)); }), ({ const Value t186891[] = {Value(0.6)}; call(Y_79351, undefined, t186891, uint32_t(1)); })}; invoke(t186886, NM(327), SITE(118258), t186887, uint32_t(4)); }); });
(void)({ const Value t186892 = c2_79340; invoke(t186892, NM(277), SITE(118259), nullptr, uint32_t(0)); });
(void)({ const Value t186893 = element(silver_79342, j_79347); set(c2_79340, NM(27), t186893, SITE(118260)); t186893; });
(void)({ const Value t186894 = c2_79340; invoke(t186894, NM(204), SITE(118261), nullptr, uint32_t(0)); });
(void)({ const Value t186895 = get(T6_79336, NM(49), SITE(118262)); set(c2_79340, NM(289), t186895, SITE(118263)); t186895; });
(void)({ const Value t186896 = c2_79340; invoke(t186896, NM(291), SITE(118264), nullptr, uint32_t(0)); });
(void)({ const Value t186897 = P15_79338; ({ const Value t186898[] = {listed({listed({listed({Value((a2_79348 - 0.1)), Value(1.1)}), listed({Value(((a2_79348 + w_79349) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_79348 + (w_79349 * 0.3))), Value(0.6)}), listed({Value((a2_79348 + (w_79349 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_79348 + (w_79349 * 0.72))), Value(0.6)}), listed({Value((a2_79348 + (w_79349 * 0.72))), Value(2.8)})})}), ({ const Value t186899 = K2_79334; ({ const Value t186900[] = {G.BLACK9_2844, Value(0.2)}; invoke(t186899, NM(479), SITE(118265), t186900, uint32_t(2)); }); }), Value(0.7)}; invoke(t186897, NM(210), SITE(118266), t186898, uint32_t(3)); }); });
(void)({ const Value t186901 = P15_79338; ({ const Value t186902[] = {Value((a2_79348 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186903[] = {K2_79334, ({ const Value t186904[] = {Value((10.0 + j_79347))}; call(r4_79337, undefined, t186904, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186903, uint32_t(2)); })}; invoke(t186901, NM(488), SITE(118267), t186902, uint32_t(5)); }); });
(void)({ const Value t186905 = P15_79338; ({ const Value t186906[] = {Value((a2_79348 + (w_79349 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186907[] = {({ Value t186908 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186908, j_79347); })}; call(mat5_79339, undefined, t186907, uint32_t(1)); })}; invoke(t186905, NM(488), SITE(118268), t186906, uint32_t(5)); }); });
(void)({ const Value t186909 = P15_79338; ({ const Value t186910[] = {Value((a2_79348 + (w_79349 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186911[] = {K2_79334, ({ const Value t186912[] = {Value((14.0 + j_79347))}; call(r4_79337, undefined, t186912, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186911, uint32_t(2)); })}; invoke(t186909, NM(488), SITE(118269), t186910, uint32_t(5)); }); });
(void)({ const Value t186913 = P15_79338; ({ const Value t186914[] = {Value(((a2_79348 + w_79349) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186915[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_79339, undefined, t186915, uint32_t(1)); }), Value(false)}; invoke(t186913, NM(488), SITE(118270), t186914, uint32_t(6)); }); });
if ((j_79347 < 2.0)) {
{
(void)({ const Value t186916 = P15_79338; ({ const Value t186917[] = {listed({listed({Value((a2_79348 + (w_79349 * 0.36))), Value(2.55)}), listed({Value(((a2_79348 + (w_79349 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_79348 + w_79349) + 0.6)), Value(2.5)}), listed({Value(((a2_79348 + w_79349) + 1.0)), Value(2.15)})}), ({ const Value t186918[] = {({ Value t186919 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186919, j_79347); })}; call(mat5_79339, undefined, t186918, uint32_t(1)); })}; invoke(t186916, NM(487), SITE(118271), t186917, uint32_t(2)); }); });
(void)({ const Value t186920 = P15_79338; ({ const Value t186921[] = {listed({listed({listed({Value(((a2_79348 + w_79349) + 0.9)), Value(2.2)}), listed({Value(((a2_79348 + w_79349) + 0.9)), Value(0.0)})})})}; invoke(t186920, NM(210), SITE(118272), t186921, uint32_t(1)); }); });
}
}
}
} }
Value l_79343 = Value(array()); Value bulbs2_79344 = Value(array());
{ double j_79352 = 0.0;
for (; (j_79352 < 3.0); (j_79352 = (j_79352 + 1.0))) {
{
double a2_79353 = ((-17.0) + (j_79352 * 13.0)); double b_79354 = (a2_79353 + 13.0);
{ double e_79355 = 0.0;
for (; (e_79355 <= 8.0); (e_79355 = (e_79355 + 1.0))) {
{
double u_79356 = (e_79355 / 8.0); double y_79357 = (4.3 - (1.1 * std::sin((u_79356 * M_PI))));
(void)({ const Value t186924 = l_79343; ({ const Value t186925[] = {listed({({ const Value t186926[] = {Value(a2_79353), Value(b_79354), Value(u_79356)}; call(G.mix3_265, undefined, t186926, uint32_t(3)); }), Value(y_79357)})}; invoke(t186924, NM(2), SITE(118273), t186925, uint32_t(1)); }); });
(void)({ const Value t186927 = bulbs2_79344; ({ const Value t186928[] = {listed({({ const Value t186929[] = {Value(a2_79353), Value(b_79354), Value(u_79356)}; call(G.mix3_265, undefined, t186929, uint32_t(3)); }), Value((y_79357 - 0.14)), Value(({ double t186930 = e_79355; (t186930 + (j_79352 * 9.0)); }))})}; invoke(t186927, NM(2), SITE(118274), t186928, uint32_t(1)); }); });
}
} }
(void)({ const Value t186931 = P15_79338; ({ const Value t186932[] = {listed({listed({listed({Value(a2_79353), Value(0.0)}), listed({Value(a2_79353), Value(4.3)})})})}; invoke(t186931, NM(210), SITE(118275), t186932, uint32_t(1)); }); });
}
} }
(void)({ const Value t186933 = P15_79338; ({ const Value t186934[] = {listed({l_79343}), ({ const Value t186935 = K2_79334; ({ const Value t186936[] = {G.BLACK9_2844, Value(0.4)}; invoke(t186935, NM(479), SITE(118276), t186936, uint32_t(2)); }); }), Value(0.7)}; invoke(t186933, NM(210), SITE(118277), t186934, uint32_t(3)); }); });
if (less(get(L5_79341, NM(65), SITE(118278)), Value(0.01), 1)) {
for (Walk t186937(bulbs2_79344); t186937.next();) { const Value t186938 = listOf(t186937.now()); Value a2_79358 = element(t186938, 0.0); Value b_79359 = element(t186938, 1.0); Value e_79360 = element(t186938, 2.0);
{
(void)({ const Value t186942 = ({ const Value t186939 = K2_79334; ({ const Value t186940[] = {({ Value t186941 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186941, Jmod(num(e_79360), 3.0)); }), get(L5_79341, NM(65), SITE(118279))}; invoke(t186939, NM(479), SITE(118280), t186940, uint32_t(2)); }); }); set(c2_79340, NM(27), t186942, SITE(118281)); t186942; });
(void)({ const Value t186943 = c2_79340; ({ const Value t186944[] = {Value((num(({ const Value t186945 = P15_79338; ({ const Value t186946[] = {a2_79358}; invoke(t186945, NM(481), SITE(118282), t186946, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186947 = P15_79338; ({ const Value t186948[] = {b_79359}; invoke(t186947, NM(485), SITE(118283), t186948, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186943, NM(46), SITE(118284), t186944, uint32_t(4)); }); });
}
}
}
Value pink_79345 = ({ const Value t186949[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_79339, undefined, t186949, uint32_t(1)); });
for (Walk t186950(listed({Value(21.6), Value(23.0)})); t186950.next();) { Value a2_79361 = t186950.now();
{
(void)({ const Value t186951 = P15_79338; ({ const Value t186952[] = {listed({listed({listed({a2_79361, Value(0.0)}), listed({a2_79361, Value(0.6)})})})}; invoke(t186951, NM(210), SITE(118285), t186952, uint32_t(1)); }); });
(void)({ const Value t186953 = P15_79338; ({ const Value t186954[] = {listed({listed({Value((num(a2_79361) - 0.32)), Value(0.62)}), listed({add(a2_79361, Value(0.1)), Value(0.9)}), listed({add(a2_79361, Value(0.26)), Value(0.74)}), listed({add(a2_79361, Value(0.06)), Value(0.56)})}), pink_79345, Value(false)}; invoke(t186953, NM(487), SITE(118286), t186954, uint32_t(3)); }); });
(void)({ const Value t186955 = P15_79338; ({ const Value t186956[] = {listed({listed({listed({add(a2_79361, Value(0.2)), Value(0.74)}), listed({add(a2_79361, Value(0.34)), Value(1.02)}), listed({add(a2_79361, Value(0.22)), Value(1.18)}), listed({add(a2_79361, Value(0.4)), Value(1.12)})})}), pink_79345, Value(1.3)}; invoke(t186955, NM(210), SITE(118287), t186956, uint32_t(3)); }); });
}
}
double camp2_79346 = ({ Value t186960 = ({ const Value t186957[] = {K2_79334, ({ const Value t186958[] = {Value(66.0)}; call(r4_79337, undefined, t186958, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2883, undefined, t186957, uint32_t(4)); }); (num(t186960) * (1.0 - num(({ const Value t186959[] = {get(get(K2_79334, NM(504), SITE(118288)), NM(542), SITE(118289)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186959, uint32_t(3)); })))); });
(void)({ const Value t186961[] = {K2_79334, Value(camp2_79346), Value(function(w12933, "", 0, {i_79335, K2_79334, P15_79338, T6_79336, L5_79341}, 2))}; call(G.shown_2884, undefined, t186961, uint32_t(3)); });
(void)({ const Value t186962[] = {K2_79334, Value(((1.0 - num(({ const Value t186963[] = {K2_79334, ({ const Value t186964[] = {Value(66.0)}; call(r4_79337, undefined, t186964, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2883, undefined, t186963, uint32_t(4)); }))) * (1.0 - camp2_79346))), Value(function(w12934, "", 0, {K2_79334, i_79335}, 2))}; call(G.shown_2884, undefined, t186962, uint32_t(3)); });
return undefined;
}
// function 91099
Value w12946(const Call& c) { (void)c;   const Value a2_79424 = c.fn->held_()[0]; const Value k_79425 = c.fn->held_()[1];  Value b_79426 = c[0]; 
return listed({listed({Value((num(a2_79424) - (3.3 * num(k_79425)))), Value((num(b_79426) * num(k_79425)))}), listed({add(a2_79424, Value((3.3 * num(k_79425)))), Value((num(b_79426) * num(k_79425)))})});
}
// function 92470
Value w13080(const Call& c) { (void)c;   const Value town2_80091 = c.fn->held_()[0];  Value K2_80092 = c[0]; Value l_80093 = c[1]; Value T6_80094 = c[2]; 
for (Walk t188817(l_80093); t188817.next();) { Value p_80095 = t188817.now();
(void)({ const Value t188818 = K2_80092; ({ const Value t188819[] = {glue({TX(12610), get(T6_80094, NM(522), SITE(119483)), TX(115), get(T6_80094, NM(127), SITE(119484)), TX(115), get(p_80095, NM(532), SITE(119485))}), get(p_80095, NM(7), SITE(119486)), get(p_80095, NM(8), SITE(119487)), get(T6_80094, NM(302), SITE(119488)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13081, "", 2, {p_80095, T6_80094, town2_80091}, 2)), Value(function(w13083, "", 1, {p_80095, T6_80094}, 2))}; invoke(t188818, NM(400), SITE(119489), t188819, uint32_t(7)); }); });
}
return undefined;
}
// golfcourse 94287
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80684 = c[0]; Value i_80685 = c[1]; Value T6_80686 = c[2]; 
Value P15_80687 = ({ const Value t190061[] = {K2_80684, T6_80686}; call(G.kit3_3002, undefined, t190061, uint32_t(2)); }); Value q2_80688 = ({ const Value t190062 = K2_80684; ({ const Value t190063[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t190062, NM(512), SITE(120215), t190063, uint32_t(2)); }); });
(void)({ const Value t190064 = P15_80687; ({ const Value t190065[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80688}; invoke(t190064, NM(487), SITE(120216), t190065, uint32_t(2)); }); });
(void)({ const Value t190066 = P15_80687; ({ const Value t190067[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t190066, NM(487), SITE(120217), t190067, uint32_t(3)); }); });
(void)({ const Value t190068 = P15_80687; ({ const Value t190069[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t190070 = K2_80684; ({ const Value t190071[] = {({ const Value t190072 = K2_80684; ({ const Value t190073[] = {get(get(K2_80684, NM(207), SITE(120218)), NM(506), SITE(120219)), get(get(K2_80684, NM(207), SITE(120220)), NM(104), SITE(120221)), Value(0.45)}; invoke(t190072, NM(480), SITE(120222), t190073, uint32_t(3)); }); })}; invoke(t190070, NM(479), SITE(120223), t190071, uint32_t(1)); }); }), Value(false)}; invoke(t190068, NM(487), SITE(120224), t190069, uint32_t(3)); }); });
(void)({ const Value t190074 = P15_80687; ({ const Value t190075[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t190074, NM(210), SITE(120225), t190075, uint32_t(3)); }); });
(void)({ const Value t190076 = P15_80687; ({ const Value t190077[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t190076, NM(487), SITE(120226), t190077, uint32_t(2)); }); });
for (Walk t190078(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t190078.next();) { Value a2_80689 = t190078.now();
(void)({ const Value t190079[] = {P15_80687, a2_80689, Value(0.0), Value((9.0 + double(i32(num(a2_80689)) & i32(3.0)))), Value(double(i32(num(a2_80689)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190079, uint32_t(5)); });
}
(void)({ const Value t190080 = P15_80687; ({ const Value t190081[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t190080, NM(500), SITE(120227), t190081, uint32_t(5)); }); });
(void)({ const Value t190082 = P15_80687; ({ const Value t190083[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t190082, NM(282), SITE(120228), t190083, uint32_t(8)); }); });
(void)({ const Value t190084 = P15_80687; ({ const Value t190085[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80685, NM(516), SITE(120229)), made(SHAPE(514), {Value(1.0)})}; invoke(t190084, NM(495), SITE(120230), t190085, uint32_t(10)); }); });
(void)({ const Value t190086[] = {K2_80684, i_80685, Value((num(get(i_80685, NM(522), SITE(120231))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value(0.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1952), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_3008, undefined, t190086, uint32_t(4)); });
if (truthy(({ const Value t190087[] = {K2_80684}; call(G.day6_3003, undefined, t190087, uint32_t(1)); }))) {
for (Walk t190088(listed({Value((-7.0)), Value(9.0)})); t190088.next();) { Value a2_80690 = t190088.now();
{
(void)({ const Value t190089 = P15_80687; ({ const Value t190090[] = {Value((num(a2_80690) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190089, NM(488), SITE(120232), t190090, uint32_t(5)); }); });
(void)({ const Value t190091 = P15_80687; ({ const Value t190092[] = {listed({listed({listed({Value((num(a2_80690) - 0.8)), Value(1.2)}), listed({Value((num(a2_80690) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80690, Value(0.8)), Value(1.2)}), listed({add(a2_80690, Value(0.7)), Value(2.1)})})}), get(P15_80687, NM(190), SITE(120233)), Value(1.0)}; invoke(t190091, NM(210), SITE(120234), t190092, uint32_t(3)); }); });
(void)({ const Value t190093 = P15_80687; ({ const Value t190094[] = {Value((num(a2_80690) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190093, NM(488), SITE(120235), t190094, uint32_t(5)); }); });
for (Walk t190095(listed({Value((-0.7)), Value(0.7)})); t190095.next();) { Value b_80691 = t190095.now();
(void)({ const Value t190096 = P15_80687; ({ const Value t190097[] = {add(a2_80690, b_80691), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t190096, NM(349), SITE(120236), t190097, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 95104
Value w13286(const Call& c) { (void)c;     Value a2_81162 = c[0]; 
return listed({listed({a2_81162, Value(0.0)}), listed({a2_81162, Value(8.4)})});
}
// one7 95266
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81249 = c[0]; Value q2_81250 = c[1]; Value d_81251 = c[2]; Value o_81252 = c[3]; Value t191769 = c[4]; if (t191769.undef()) t191769 = Value(0.0); Value i_81253 = t191769; 
if (equal(get(o_81252, NM(361), SITE(121265)), TX(1324))) {
(void)({ const Value t191770[] = {K2_81249, add(get(q2_81250, NM(103), SITE(121266)), d_81251), get(q2_81250, NM(522), SITE(121267)), ({ const Value t191771 = get(o_81252, NM(370), SITE(121268)); truthy(t191771) ? t191771 : Value(1.0); }), add(get(q2_81250, NM(532), SITE(121269)), i_81253)}; call(G.chair_3022, undefined, t191770, uint32_t(5)); });
}
(void)({ const Value t191772 = K2_81249; ({ const Value t191773[] = {add(get(q2_81250, NM(103), SITE(121270)), d_81251), get(q2_81250, NM(522), SITE(121271)), ({ Obj* t191774 = object(2); copyInto(t191774, ({ const Value t191775 = K2_81249; ({ const Value t191776[] = {add(Value((num(get(q2_81250, NM(532), SITE(121272))) * 3.0)), i_81253)}; invoke(t191775, NM(578), SITE(121273), t191776, uint32_t(1)); }); })); copyInto(t191774, o_81252); Value{t191774}; })}; invoke(t191772, NM(579), SITE(121274), t191773, uint32_t(3)); }); });
return undefined;
}
// slottour 95511
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81446 = c[0]; Value q2_81447 = c[1]; Value T6_81448 = c[2]; 
(void)({ const Value t192182[] = {K2_81446, q2_81447, Value(0.0), TX(1738), Value(5.6), TX(12602)}; call(G.lying2_3033, undefined, t192182, uint32_t(6)); });
if (!truthy(({ const Value t192183[] = {K2_81446}; call(G.out5_3025, undefined, t192183, uint32_t(1)); }))) {
return undefined;
}
{ double e_81449 = 0.0;
for (; (e_81449 < 6.0); (e_81449 = (e_81449 + 1.0))) {
(void)({ const Value t192185[] = {K2_81446, q2_81447, Value((4.0 + (e_81449 * 0.95))), made(SHAPE(1969), {Value((truthy(e_81449) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81449) & i32(1.0))) ? 2.0 : 1.0)), ((e_81449 == 2.0) ? TX(1079) : ((e_81449 == 4.0) ? TX(510) : ({ 0.0; undefined; }))), Value(((e_81449 == 5.0) ? 0.7 : 1.0))}), Value(e_81449)}; call(G.one7_3028, undefined, t192185, uint32_t(5)); });
} }
return undefined;
}
// muletrain 95560
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81481 = c[0]; Value q2_81482 = c[1]; Value T6_81483 = c[2]; 
Value g_81484 = ({ const Value t192246[] = {K2_81481, Value(130.0), Value(1.3), Value((num(({ const Value t192247 = T6_81483; ({ const Value t192248[] = {Value(1.0)}; invoke(t192247, NM(61), SITE(121602), t192248, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192246, uint32_t(4)); }); Value P15_81485 = f419(K2_81481, T6_81483, undefined);
{ double e_81486 = 0.0;
for (; (e_81486 < 5.0); (e_81486 = (e_81486 + 1.0))) {
{
double X_81487 = ({ Value t192252 = ({ Value t192250 = get(q2_81482, NM(103), SITE(121603)); add(t192250, get(g_81484, NM(7), SITE(121604))); }); (num(t192252) - (({ Value t192251 = get(g_81484, NM(370), SITE(121605)); (num(t192251) * e_81486); }) * 3.1)); }); const Value t192255 = listOf(({ const Value t192253 = T6_81483; ({ const Value t192254[] = {Value(X_81487)}; invoke(t192253, NM(81), SITE(121606), t192254, uint32_t(1)); }); })); Value x_81488 = element(t192255, 0.0); Value y_81489 = element(t192255, 1.0); Value Q6_81490 = ({ Value t192257 = ({ Obj* t192256 = object(3); copyInto(t192256, T6_81483); t192256->put(NM(7), x_81488); t192256->put(NM(8), y_81489); Value{t192256}; }); f419(K2_81481, t192257, made(SHAPE(273), {get(g_81484, NM(370), SITE(121607))})); });
(void)({ const Value t192258 = K2_81481; ({ const Value t192259[] = {TX(1222), Value(X_81487), get(q2_81482, NM(522), SITE(121608)), made(SHAPE(1972), {get(g_81484, NM(370), SITE(121609)), Value(({ double t192260 = (num(get(K2_81481, NM(507), SITE(121610))) * 3.0); (t192260 + e_81486); })), Value(1.05), ({ Value t192261 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t192261, e_81486); })})}; invoke(t192258, NM(1161), SITE(121611), t192259, uint32_t(4)); }); });
if (truthy(e_81486)) {
{
(void)({ const Value t192262 = Q6_81490; ({ const Value t192263[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t192264 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t192264, double(i32(e_81486) & i32(1.0))); })}; invoke(t192262, NM(488), SITE(121612), t192263, uint32_t(5)); }); });
(void)({ const Value t192265 = Q6_81490; ({ const Value t192266[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t192265, NM(210), SITE(121613), t192266, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t192267 = Q6_81490; ({ const Value t192268[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81483, NM(302), SITE(121614))))))}; invoke(t192267, NM(210), SITE(121615), t192268, uint32_t(3)); }); });
(void)({ const Value t192269 = Q6_81490; ({ const Value t192270[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81483, NM(302), SITE(121616))))))}; invoke(t192269, NM(210), SITE(121617), t192270, uint32_t(3)); }); });
(void)({ const Value t192271 = Q6_81490; ({ const Value t192272[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t192271, NM(349), SITE(121618), t192272, uint32_t(5)); }); });
(void)({ const Value t192273 = Q6_81490; ({ const Value t192274[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t192273, NM(487), SITE(121619), t192274, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// h4 95612
Value f13354(double j_81521, Value q2_81506, Box* e_81512) { Globals& G = *now_; 
return ({ const Value t192343[] = {get(q2_81506, NM(532), SITE(121657)), e_81512->v, Value((j_81521 + 80.0))}; call(G.hash_268, undefined, t192343, uint32_t(3)); });
}
// r 96416
Value w13445(const Call& c) { (void)c;   const Value d_82016 = c.fn->held_()[0];   
return Value((less(d_82016, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 96999
Value w13499(const Call& c) { (void)c;     Value __82388 = c[0]; Value j_82389 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82389) * 0.52))}), listed({Value(5.0), Value((num(j_82389) * 0.52))})});
}
// function 98465
Value w13655(const Call& c) { (void)c;   const Value T6_83053 = c.fn->held_()[0];  Value o_83055 = c[0]; 
return ({ const Value t195629 = T6_83053; ({ const Value t195630[] = {o_83055}; invoke(t195629, NM(204), SITE(123529), t195630, uint32_t(1)); }); });
}
// sandtown 99650
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83860 = c[0]; Value i_83861 = c[1]; Value T6_83862 = c[2]; 
if (!truthy(({ const Value t198168[] = {K2_83860, i_83861, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198168, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83863 = ({ const Value t198169 = K2_83860; ({ const Value t198170[] = {({ const Value t198171 = K2_83860; ({ const Value t198172[] = {get(i_83861, NM(522), SITE(125230)), ({ const Value t198173 = get(K2_83860, NM(207), SITE(125231)); ({ const Value t198174[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t198173, NM(193), SITE(125232), t198174, uint32_t(1)); }); })}; invoke(t198171, NM(372), SITE(125233), t198172, uint32_t(2)); }); })}; invoke(t198169, NM(479), SITE(125234), t198170, uint32_t(1)); }); });
{ double e_83864 = 0.0;
for (; (e_83864 < 4.0); (e_83864 = (e_83864 + 1.0))) {
{
Value P15_83865 = ({ const Value t198176[] = {K2_83860, i_83861, T6_83862, Value(((-30.0) + (e_83864 * 17.0)))}; call(G.at9_3141, undefined, t198176, uint32_t(4)); }); double up6_83866 = Jmod(e_83864, 2.0); double w_83867 = (9.0 + (3.0 * num(({ const Value t198177 = T6_83862; ({ const Value t198178[] = {Value(e_83864)}; invoke(t198177, NM(61), SITE(125235), t198178, uint32_t(1)); }); })))); double h4_83868 = (3.6 + (up6_83866 * 3.2)); Value wall6_83869 = ({ const Value t198179 = T6_83862; ({ const Value t198180[] = {({ Value t198181 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t198181, e_83864); })}; invoke(t198179, NM(484), SITE(125236), t198180, uint32_t(1)); }); });
(void)({ const Value t198182 = P15_83865; ({ const Value t198183[] = {Value(0.0), Value(0.0), Value(w_83867), Value(h4_83868), wall6_83869}; invoke(t198182, NM(488), SITE(125237), t198183, uint32_t(5)); }); });
(void)({ const Value t198184 = P15_83865; ({ const Value t198185[] = {listed({listed({Value((-0.4)), Value(h4_83868)}), listed({Value((w_83867 * 0.24)), Value((h4_83868 + 2.4))}), listed({Value((w_83867 * 0.5)), Value((h4_83868 + 2.2))}), listed({Value((w_83867 * 0.56)), Value((h4_83868 + 1.1))}), listed({Value((w_83867 * 0.7)), Value((h4_83868 + 2.3))}), listed({Value((w_83867 + 0.4)), Value(h4_83868)})}), ({ const Value t198186 = T6_83862; ({ const Value t198187[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t198186, NM(484), SITE(125238), t198187, uint32_t(1)); }); })}; invoke(t198184, NM(487), SITE(125239), t198185, uint32_t(2)); }); });
{ double q2_83871 = 0.0;
for (; (q2_83871 < 3.0); (q2_83871 = (q2_83871 + 1.0))) {
{ double u_83872 = 0.0;
for (; (u_83872 <= up6_83866); (u_83872 = (u_83872 + 1.0))) {
(void)({ const Value t198190 = P15_83865; ({ const Value t198191[] = {Value((w_83867 * (0.12 + (0.3 * q2_83871)))), Value((1.2 + (u_83872 * 3.2))), Value(1.1), Value(1.6), ({ const Value t198192 = T6_83862; ({ const Value t198193[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t198192, NM(484), SITE(125240), t198193, uint32_t(1)); }); })}; invoke(t198190, NM(488), SITE(125241), t198191, uint32_t(5)); }); });
} }
} }
Value l_83870 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83873 = 0.0;
for (; (q2_83873 <= 10.0); (q2_83873 = (q2_83873 + 1.0))) {
(void)({ const Value t198195 = l_83870; ({ const Value t198196[] = {listed({Value(((-3.0) + ((q2_83873 * (w_83867 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t198201 = ({ double t198199 = (1.2 + (1.3 * num(({ const Value t198197 = T6_83862; ({ const Value t198198[] = {Value((e_83864 + 20.0))}; invoke(t198197, NM(61), SITE(125242), t198198, uint32_t(1)); }); })))); (t198199 * Jpow(std::sin(((q2_83873 / 10.0) * M_PI)), 0.8)); }); (t198201 * (0.7 + (0.5 * std::sin(({ double t198200 = (q2_83873 * 0.9); (t198200 + e_83864); }))))); })))})}; invoke(t198195, NM(2), SITE(125243), t198196, uint32_t(1)); }); });
} }
(void)({ const Value t198202 = l_83870; ({ const Value t198203[] = {listed({Value((w_83867 + 2.0)), Value((-0.2))})}; invoke(t198202, NM(2), SITE(125244), t198203, uint32_t(1)); }); });
(void)({ const Value t198204 = P15_83865; ({ const Value t198205[] = {l_83870, sandc_83863, Value(false)}; invoke(t198204, NM(487), SITE(125245), t198205, uint32_t(3)); }); });
}
} }
return undefined;
}
// craft 100598
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84192 = c[0]; 
const Value t199144 = S44_84192; needObject(t199144); Value P15_84193 = get(t199144, NM(892), SITE(125833)); Value mat5_84194 = get(t199144, NM(484), SITE(125834)); Value r4_84195 = get(t199144, NM(61), SITE(125835));
(void)({ const Value t199145[] = {S44_84192, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7731, undefined, t199145, uint32_t(5)); });
(void)({ const Value t199146 = S44_84192; ({ const Value t199147[] = {Value(function(w13889, "", 0, {S44_84192, P15_84193, mat5_84194}, 2))}; invoke(t199146, NM(233), SITE(125836), t199147, uint32_t(1)); }); });
(void)({ const Value t199148[] = {S44_84192, Value(0.5)}; call(G.seller_3176, undefined, t199148, uint32_t(2)); });
(void)({ const Value t199149[] = {S44_84192, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3177, undefined, t199149, uint32_t(2)); });
(void)({ r4_84195; undefined; });
return undefined;
}
// box 100940
Value w13929(const Call& c) { (void)c; Value self = c.self;    Value a2_84326 = c[0]; Value b_84327 = c[1]; Value w_84328 = c[2]; Value h4_84329 = c[3]; Value f3_84330 = c[4]; Value s2_84331 = c[5]; 
(void)({ const Value t199545 = self; ({ const Value t199546[] = {listed({listed({a2_84326, b_84327}), listed({add(a2_84326, w_84328), b_84327}), listed({add(a2_84326, w_84328), add(b_84327, h4_84329)}), listed({a2_84326, add(b_84327, h4_84329)})}), f3_84330, s2_84331}; invoke(t199545, NM(487), SITE(126073), t199546, uint32_t(3)); }); });
return undefined;
}
// set7 101008
Value w13939(const Call& c) { (void)c;     Value n3_84384 = c[0]; Value f3_84385 = c[1]; 
return ({ const Value t199662 = global(NM(122), SITE(126143)); ({ const Value t199663[] = {made(SHAPE(6), {n3_84384}), Value(function(w13940, "", 2, {f3_84385}, 2))}; invoke(t199662, NM(123), SITE(126144), t199663, uint32_t(2)); }); });
}
// function 102664
Value w14056(const Call& c) { (void)c;     Value a2_85215 = c[0]; 
return listed({a2_85215, Value(7.0)});
}
// function 103471
Value w14106(const Call& c) { (void)c;     Value y_85683 = c[0]; 
return listed({listed({Value((-6.0)), y_85683}), listed({Value((-2.1)), y_85683})});
}
// caverock 104376
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85880 = c[0]; Value i_85881 = c[1]; Value T6_85882 = c[2]; 
const Value t203593 = T6_85882; needObject(t203593); Value r4_85883 = get(t203593, NM(61), SITE(128619)); Value P15_85884 = ({ const Value t203594[] = {K2_85880, T6_85882, Value((less(({ const Value t203595[] = {Value(1.0)}; call(r4_85883, undefined, t203595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t203594, uint32_t(4)); }); const Value t203596 = K2_85880; needObject(t203596); Value c2_85885 = get(t203596, NM(186), SITE(128620)); double W9_85886 = (17.0 + (5.0 * num(({ const Value t203597[] = {Value(2.0)}; call(r4_85883, undefined, t203597, uint32_t(1)); })))); double H7_85887 = (20.0 + (9.0 * num(({ const Value t203598[] = {Value(3.0)}; call(r4_85883, undefined, t203598, uint32_t(1)); })))); Value st6_85888 = ({ const Value t203599 = T6_85882; ({ const Value t203600[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t203599, NM(484), SITE(128621), t203600, uint32_t(1)); }); }); Value dk_85889 = ({ const Value t203601 = T6_85882; ({ const Value t203602[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t203601, NM(484), SITE(128622), t203602, uint32_t(1)); }); }); Value leaf4_85890 = ({ const Value t203603 = T6_85882; ({ const Value t203604[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t203603, NM(484), SITE(128623), t203604, uint32_t(1)); }); }); Value leaf22_85891 = ({ const Value t203605 = T6_85882; ({ const Value t203606[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t203605, NM(484), SITE(128624), t203606, uint32_t(1)); }); }); Value l_85892 = listed({listed({Value(((-W9_85886) - 2.0)), Value((-1.0))})});
{ double e_85896 = 0.0;
for (; (e_85896 <= 14.0); (e_85896 = (e_85896 + 1.0))) {
{
double u_85897 = (((e_85896 / 14.0) * 2.0) - 1.0); double h4_85898 = ((H7_85887 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85897), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t203608[] = {Value((20.0 + e_85896))}; call(r4_85883, undefined, t203608, uint32_t(1)); })) - 0.5))));
(void)({ const Value t203609 = l_85892; ({ const Value t203610[] = {listed({Value((u_85897 * W9_85886)), Value(Jmax(0.4, h4_85898))})}; invoke(t203609, NM(2), SITE(128625), t203610, uint32_t(1)); }); });
}
} }
(void)({ const Value t203611 = l_85892; ({ const Value t203612[] = {listed({Value((W9_85886 + 2.0)), Value((-1.0))})}; invoke(t203611, NM(2), SITE(128626), t203612, uint32_t(1)); }); });
(void)({ const Value t203613 = P15_85884; ({ const Value t203614[] = {l_85892, st6_85888}; invoke(t203613, NM(487), SITE(128627), t203614, uint32_t(2)); }); });
{ double e_85899 = 0.0;
for (; (e_85899 < 7.0); (e_85899 = (e_85899 + 1.0))) {
{
double a2_85900 = (((num(({ const Value t203616[] = {Value((40.0 + e_85899))}; call(r4_85883, undefined, t203616, uint32_t(1)); })) - 0.5) * 1.6) * W9_85886); double b_85901 = (H7_85887 * (0.35 + (0.5 * num(({ const Value t203617[] = {Value((50.0 + e_85899))}; call(r4_85883, undefined, t203617, uint32_t(1)); })))));
(void)({ const Value t203618 = P15_85884; ({ const Value t203619[] = {listed({listed({Value(a2_85900), Value(b_85901)}), listed({Value((a2_85900 + 1.4)), Value((b_85901 + 1.0))}), listed({Value((a2_85900 + 2.0)), Value((b_85901 - 3.0))}), listed({Value((a2_85900 + 1.2)), Value((b_85901 - 6.4))}), listed({Value((a2_85900 + 0.3)), Value((b_85901 - 4.0))})}), dk_85889, Value(false)}; invoke(t203618, NM(487), SITE(128628), t203619, uint32_t(3)); }); });
}
} }
(void)({ const Value t203620 = P15_85884; ({ const Value t203621[] = {({ const Value t203622 = global(NM(122), SITE(128629)); ({ const Value t203623[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14146, "", 2, {r4_85883, Value(W9_85886), Value(H7_85887)}, 2))}; invoke(t203622, NM(123), SITE(128630), t203623, uint32_t(2)); }); }), ({ const Value t203624[] = {K2_85880, Value(0.32)}; call(G.shade7_3279, undefined, t203624, uint32_t(2)); }), Value(0.9)}; invoke(t203620, NM(210), SITE(128631), t203621, uint32_t(3)); }); });
{ double e_85906 = 0.0;
for (; (e_85906 < 11.0); (e_85906 = (e_85906 + 1.0))) {
{
double u_85907 = (((e_85906 / 10.0) * 2.0) - 1.0); double h4_85908 = (H7_85887 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85907), 3.4))), 0.6));
(void)({ const Value t203626 = P15_85884; ({ const Value t203627[] = {({ const Value t203628[] = {({ Value t203629 = get(i_85881, NM(516), SITE(128632)); add(t203629, Value(e_85906)); }), Value((u_85907 * W9_85886)), Value(Jmax(1.4, (h4_85908 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t203630[] = {Value((100.0 + e_85906))}; call(r4_85883, undefined, t203630, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t203631[] = {Value((112.0 + e_85906))}; call(r4_85883, undefined, t203631, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t203628, uint32_t(7)); }), (truthy(double(i32(e_85906) & i32(1.0))) ? leaf4_85890 : leaf22_85891)}; invoke(t203626, NM(487), SITE(128633), t203627, uint32_t(2)); }); });
}
} }
double cy_85893 = 5.4;
(void)({ const Value t203632 = P15_85884; ({ const Value t203633[] = {listed({listed({Value((-4.4)), Value(cy_85893)}), listed({Value((-5.0)), Value((cy_85893 + 4.6)), Value((-1.6)), Value((cy_85893 + 6.0))}), listed({Value(1.4), Value((cy_85893 + 6.8)), Value(3.6), Value((cy_85893 + 4.0))}), listed({Value(4.6), Value((cy_85893 + 2.0)), Value(3.8), Value(cy_85893)})}), ({ const Value t203634 = K2_85880; ({ const Value t203635[] = {({ const Value t203636 = K2_85880; ({ const Value t203637[] = {G.BLACK13_3276, get(get(K2_85880, NM(207), SITE(128634)), NM(104), SITE(128635)), Value(0.4)}; invoke(t203636, NM(480), SITE(128636), t203637, uint32_t(3)); }); }), Value(0.92)}; invoke(t203634, NM(479), SITE(128637), t203635, uint32_t(2)); }); })}; invoke(t203632, NM(722), SITE(128638), t203633, uint32_t(2)); }); });
{ double e_85909 = 0.0;
for (; (e_85909 < 5.0); (e_85909 = (e_85909 + 1.0))) {
(void)({ const Value t203639 = P15_85884; ({ const Value t203640[] = {listed({listed({Value(((-3.0) + (e_85909 * 1.4))), Value(((cy_85893 + 5.6) - (0.3 * std::fabs((e_85909 - 2.0)))))}), listed({Value(((-2.7) + (e_85909 * 1.4))), add(Value((cy_85893 + 3.8)), ({ const Value t203641[] = {Value((130.0 + e_85909))}; call(r4_85883, undefined, t203641, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85909 * 1.4))), Value(((cy_85893 + 5.6) - (0.3 * std::fabs((e_85909 - 2.0)))))})}), st6_85888, Value(false)}; invoke(t203639, NM(487), SITE(128639), t203640, uint32_t(3)); }); });
} }
Value gold2_85894 = ({ const Value t203642 = T6_85882; ({ const Value t203643[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t203642, NM(484), SITE(128640), t203643, uint32_t(1)); }); });
(void)({ const Value t203644 = P15_85884; ({ const Value t203645[] = {listed({listed({Value((-1.4)), Value(cy_85893)}), listed({Value((-1.5)), Value((cy_85893 + 0.6)), Value((-0.6)), Value((cy_85893 + 0.7))}), listed({Value((-0.8)), Value((cy_85893 + 1.7)), Value((-0.3)), Value((cy_85893 + 1.9))}), listed({Value((-0.4)), Value((cy_85893 + 2.5)), Value(0.0), Value((cy_85893 + 2.8))}), listed({Value(0.4), Value((cy_85893 + 2.5)), Value(0.3), Value((cy_85893 + 1.9))}), listed({Value(0.8), Value((cy_85893 + 1.7)), Value(0.6), Value((cy_85893 + 0.7))}), listed({Value(1.5), Value((cy_85893 + 0.6)), Value(1.4), Value(cy_85893)})}), gold2_85894}; invoke(t203644, NM(722), SITE(128641), t203645, uint32_t(2)); }); });
if (less(get(get(K2_85880, NM(207), SITE(128642)), NM(65), SITE(128643)), Value(0.01), 1)) {
{
(void)({ const Value t203646[] = {K2_85880, ({ const Value t203647 = P15_85884; ({ const Value t203648[] = {Value(0.0)}; invoke(t203647, NM(481), SITE(128644), t203648, uint32_t(1)); }); }), ({ const Value t203649 = P15_85884; ({ const Value t203650[] = {Value((cy_85893 + 1.6))}; invoke(t203649, NM(485), SITE(128645), t203650, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85882, NM(302), SITE(128646))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85880, NM(207), SITE(128647)), NM(65), SITE(128648)))))}; call(G.glow3_3199, undefined, t203646, uint32_t(6)); });
(void)({ const Value t203651[] = {K2_85880, P15_85884, listed({listed({Value((-3.0)), Value((cy_85893 + 0.5))}), listed({Value(3.0), Value((cy_85893 + 0.5))})}), G.WARM16_3275, Value(1.0), Value(1.2)}; call(G.lampRow_3258, undefined, t203651, uint32_t(6)); });
}
}
(void)({ const Value t203652 = P15_85884; ({ const Value t203653[] = {listed({listed({Value(3.6), Value((cy_85893 + 0.1))}), listed({Value((-4.6)), Value((cy_85893 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t203654 = T6_85882; ({ const Value t203655[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t203654, NM(484), SITE(128649), t203655, uint32_t(1)); }); })}; invoke(t203652, NM(487), SITE(128650), t203653, uint32_t(2)); }); });
(void)({ const Value t203656 = P15_85884; ({ const Value t203657[] = {({ Arr* t203658 = array(2); t203658->push(listed({listed({Value((-4.6)), Value((cy_85893 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t203658, ({ const Value t203659 = global(NM(122), SITE(128651)); ({ const Value t203660[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14147, "", 2, {Value(cy_85893)}, 2))}; invoke(t203659, NM(123), SITE(128652), t203660, uint32_t(2)); }); })); Value{t203658}; }), ({ const Value t203661 = T6_85882; ({ const Value t203662[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t203661, NM(484), SITE(128653), t203662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85882, NM(302), SITE(128654))))))}; invoke(t203656, NM(210), SITE(128655), t203657, uint32_t(3)); }); });
Value f3_85895 = Value(array());
{ double e_85912 = 0.0;
for (; (e_85912 <= 8.0); (e_85912 = (e_85912 + 1.0))) {
(void)({ const Value t203664 = f3_85895; ({ const Value t203665[] = {listed({Value((4.0 + (e_85912 * 1.1))), Value(({ double t203666 = ((cy_85893 + 4.0) - (e_85912 * 0.55)); (t203666 - (0.7 * std::sin(((e_85912 / 8.0) * M_PI)))); }))})}; invoke(t203664, NM(2), SITE(128656), t203665, uint32_t(1)); }); });
} }
(void)({ const Value t203667 = P15_85884; ({ const Value t203668[] = {listed({f3_85895}), get(T6_85882, NM(49), SITE(128657)), Value(0.7)}; invoke(t203667, NM(210), SITE(128658), t203668, uint32_t(3)); }); });
(void)({ const Value t203669 = f3_85895; ({ const Value t203670[] = {Value(function(w14148, "", 2, {P15_85884, K2_85880, T6_85882}, 2))}; invoke(t203669, NM(21), SITE(128659), t203670, uint32_t(1)); }); });
if ((less(get(T6_85882, NM(302), SITE(128660)), Value(3.0), 1) && less(get(get(K2_85880, NM(207), SITE(128661)), NM(65), SITE(128662)), Value(0.7), 0))) {
{
(void)({ const Value t203671 = K2_85880; ({ const Value t203672[] = {Value(({ Value t203673 = get(i_85881, NM(103), SITE(128663)); (num(t203673) - (num(get(P15_85884, NM(370), SITE(128664))) * 13.5)); })), Value((num(get(i_85881, NM(522), SITE(128665))) - 1.6)), ({ Obj* t203674 = object(3); copyInto(t203674, ({ const Value t203675 = K2_85880; ({ const Value t203676[] = {get(i_85881, NM(516), SITE(128666))}; invoke(t203675, NM(578), SITE(128667), t203676, uint32_t(1)); }); })); t203674->put(NM(370), get(P15_85884, NM(370), SITE(128668))); t203674->put(NM(84), TX(1079)); Value{t203674}; })}; invoke(t203671, NM(579), SITE(128669), t203672, uint32_t(3)); }); });
(void)({ const Value t203677 = K2_85880; ({ const Value t203678[] = {Value(({ Value t203679 = get(i_85881, NM(103), SITE(128670)); (num(t203679) - (num(get(P15_85884, NM(370), SITE(128671))) * 14.6)); })), Value((num(get(i_85881, NM(522), SITE(128672))) - 1.6)), ({ Obj* t203680 = object(3); copyInto(t203680, ({ const Value t203681 = K2_85880; ({ const Value t203682[] = {add(get(i_85881, NM(516), SITE(128673)), Value(3.0))}; invoke(t203681, NM(578), SITE(128674), t203682, uint32_t(1)); }); })); t203680->put(NM(370), get(P15_85884, NM(370), SITE(128675))); t203680->put(NM(152), Value(0.64)); Value{t203680}; })}; invoke(t203677, NM(579), SITE(128676), t203678, uint32_t(3)); }); });
}
}
(void)({ c2_85885; undefined; });
return undefined;
}
// ridge4 105432
Value w14244(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86653 = c[0]; Value k_86654 = c[1]; Value x_86655 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205887[] = {sd_86653, k_86654, x_86655}; call(G.noise_269, undefined, t205887, uint32_t(3)); })))));
}
// flat7 108677
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value X_87905 = c[0]; Value z_87906 = c[1]; Value base11_87907 = c[2]; Value k_87908 = c[3]; Value sd_87909 = c[4]; 
Value n3_87910 = ({ const Value t209161[] = {sd_87909, k_87908, X_87905, Value(((num(z_87906) * 0.42) + 230.0)), Value(((num(z_87906) * 0.15) + 70.0)), Value(((num(z_87906) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209161, uint32_t(6)); }); double low9_87911 = ({ double t209162 = (num(base11_87907) - 0.9); (t209162 + ((Jmin(num(z_87906), 900.0) * 0.0012) * num(n3_87910))); });
if (less(z_87906, Value(3000.0), 0)) {
return Value(low9_87911);
}
Value on14_87912 = ({ const Value t209163[] = {({ const Value t209164[] = {sd_87909, add(k_87908, Value(160.0)), Value((num(X_87905) / 13000.0))}; call(G.noise_269, undefined, t209164, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t209163, uint32_t(3)); }); Value r4_87913 = ({ const Value t209165[] = {sd_87909, add(k_87908, Value(100.0)), X_87905, Value(((num(z_87906) * 0.3) + 900.0))}; call(G.ridge5_3414, undefined, t209165, uint32_t(4)); });
return Value((low9_87911 + ({ double t209167 = (num(on14_87912) * (less(z_87906, Value(5000.0), 0) ? 60.0 : (less(z_87906, Value(9000.0), 0) ? 190.0 : (less(z_87906, Value(20000.0), 0) ? 520.0 : 980.0)))); (t209167 * ({ double t209166 = (0.25 + ((0.6 * num(r4_87913)) * num(r4_87913))); (t209166 + (0.3 * num(n3_87910))); })); })));
}
// bank 108823
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87976 = c[0]; Value X_87977 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t209234[] = {sd_87976, Value(1420.0), Value((num(X_87977) / 2600.0))}; call(G.noise_269, undefined, t209234, uint32_t(3)); })))));
}
// balloons 110703
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88609 = c[0]; Value i_88610 = c[1]; Value T6_88611 = c[2]; 
const Value t211078 = K2_88609; needObject(t211078); Value c2_88612 = get(t211078, NM(186), SITE(132971)); Value time_88613 = get(t211078, NM(507), SITE(132972)); Value L5_88614 = get(t211078, NM(207), SITE(132973)); double a2_88615 = ({ double t211082 = ({ Value t211081 = ({ const Value t211079[] = {Value(Jmod(num(get(get(K2_88609, NM(268), SITE(132974)), NM(174), SITE(132975))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t211079, uint32_t(3)); }); (num(t211081) * (1.0 - num(({ const Value t211080[] = {Value(Jmod(num(get(get(K2_88609, NM(268), SITE(132976)), NM(174), SITE(132977))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t211080, uint32_t(3)); })))); }); (t211082 * ((less(get(get(K2_88609, NM(504), SITE(132978)), NM(541), SITE(132979)), Value(7.0), 0) && less(get(get(K2_88609, NM(504), SITE(132980)), NM(542), SITE(132981)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88615 < 0.02)) {
return undefined;
}
(void)({ const Value t211083 = c2_88612; invoke(t211083, NM(35), SITE(132982), nullptr, uint32_t(0)); });
(void)({ const double t211084 = a2_88615; set(c2_88612, NM(30), Value(t211084), SITE(132983)); t211084; });
{ Box* j_88616 = box(Value(0.0));
for (bool t211085 = false;; t211085 = true) { if (t211085) { j_88616 = box(j_88616->v); (j_88616->v = Value((num(j_88616->v) + 1.0)));
 } if (!less(j_88616->v, Value(4.0), 0)) break;
{
double z_88618 = ({ Value t211086 = get(i_88610, NM(522), SITE(132984)); (num(t211086) * (0.8 + (0.6 * num(f14645(1.0, i_88610, j_88616))))); }); double m3_88619 = ({ Value t211087 = get(K2_88609, NM(116), SITE(132985)); (num(t211087) / num(add(Value(z_88618), get(K2_88609, NM(517), SITE(132986))))); }); Value P15_88620 = ({ const Value t211088[] = {K2_88609, ({ const Value t211089 = K2_88609; ({ const Value t211090[] = {({ Value t211092 = ({ Value t211091 = get(i_88610, NM(103), SITE(132987)); add(t211091, Value(((num(j_88616->v) - 1.5) * 90.0))); }); add(t211092, Value((40.0 * num(f14645(2.0, i_88610, j_88616))))); }), Value(z_88618)}; invoke(t211089, NM(523), SITE(132988), t211090, uint32_t(2)); }); }), Value(({ Value t211100 = add(get(get(K2_88609, NM(488), SITE(132989)), NM(8), SITE(132990)), Value(116.0)); Jmax(num(t211100), ({ Value t211099 = ({ const Value t211093 = K2_88609; ({ const Value t211094[] = {({ const Value t211095 = get(K2_88609, NM(515), SITE(132991)); ({ const Value t211096[] = {get(i_88610, NM(103), SITE(132992))}; invoke(t211095, NM(42), SITE(132993), t211096, uint32_t(1)); }); }), Value(z_88618)}; invoke(t211093, NM(524), SITE(132994), t211094, uint32_t(2)); }); }); (num(t211099) - (({ double t211098 = (20.0 + (60.0 * num(f14645(3.0, i_88610, j_88616)))); (t211098 + (4.0 * std::sin(num(({ double t211097 = (num(time_88613) * 0.05); add(Value(t211097), j_88616->v); }))))); }) * m3_88619)); })); })), Value((Jmax(m3_88619, 0.5) * 1.2)), get(T6_88611, NM(49), SITE(132995))}; call(G.pen5_3198, undefined, t211088, uint32_t(5)); }); Value cols3_88621 = listed({({ Value t211102 = G.SHADE_3441; element(t211102, Jmod(num(({ Value t211101 = j_88616->v; add(t211101, get(i_88610, NM(516), SITE(132996))); })), 6.0)); }), ({ Value t211104 = G.SHADE_3441; element(t211104, Jmod(num(({ double t211103 = ((num(j_88616->v) * 2.0) + 3.0); add(Value(t211103), get(i_88610, NM(516), SITE(132997))); })), 6.0)); })});
(void)({ const double t211105 = 0.8; set(c2_88612, NM(290), Value(t211105), SITE(132998)); t211105; });
{ double e_88624 = 0.0;
for (; (e_88624 < 6.0); (e_88624 = (e_88624 + 1.0))) {
{

(void)({ const Value t211107 = P15_88620; ({ const Value t211108[] = {listed({listed({Value((f14646(e_88624) * 0.16)), Value(0.0)}), listed({Value(f14646(e_88624)), Value(6.0), Value(f14646(e_88624)), Value(12.0)}), listed({Value(f14646(e_88624)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14646((e_88624 + 1.0))), Value(20.0), Value(f14646((e_88624 + 1.0))), Value(12.0)}), listed({Value(f14646((e_88624 + 1.0))), Value(6.0), Value((f14646((e_88624 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t211109 = T6_88611; ({ const Value t211110[] = {element(cols3_88621, double(i32(e_88624) & i32(1.0)))}; invoke(t211109, NM(484), SITE(132999), t211110, uint32_t(1)); }); }), Value(false)}; invoke(t211107, NM(722), SITE(133000), t211108, uint32_t(3)); }); });
}
} }
(void)({ const Value t211111 = P15_88620; ({ const Value t211112[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t211111, NM(722), SITE(133001), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P15_88620; ({ const Value t211114[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t211115 = T6_88611; ({ const Value t211116[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t211115, NM(484), SITE(133002), t211116, uint32_t(1)); }); })}; invoke(t211113, NM(488), SITE(133003), t211114, uint32_t(5)); }); });
(void)({ const Value t211117 = P15_88620; ({ const Value t211118[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t211117, NM(210), SITE(133004), t211118, uint32_t(1)); }); });
double fire4_88622 = ((std::sin(({ double t211119 = (num(time_88613) * 0.7); (t211119 + (num(j_88616->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88622)) {
(void)({ const Value t211120[] = {K2_88609, ({ const Value t211121 = P15_88620; ({ const Value t211122[] = {Value(0.0)}; invoke(t211121, NM(481), SITE(133005), t211122, uint32_t(1)); }); }), ({ const Value t211123 = P15_88620; ({ const Value t211124[] = {Value(3.0)}; invoke(t211123, NM(485), SITE(133006), t211124, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88620, NM(302), SITE(133007))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88614, NM(65), SITE(133008))))))}; call(G.glow3_3199, undefined, t211120, uint32_t(6)); });
}
}
} }
(void)({ const Value t211125 = c2_88612; invoke(t211125, NM(40), SITE(133009), nullptr, uint32_t(0)); });
return undefined;
}
// parrothead 111175
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88962 = c[0]; Value q2_88963 = c[1]; Value T6_88964 = c[2]; 
Value P15_88965 = ({ const Value t212084[] = {K2_88962, T6_88964}; call(G.small6_3446, undefined, t212084, uint32_t(2)); }); Value s2_88966 = get(q2_88963, NM(532), SITE(133584)); const Value t212085 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88967 = element(t212085, 0.0); Value y_88968 = element(t212085, 1.0);
(void)({ x_88967; undefined; });
(void)({ y_88968; undefined; });
(void)({ const Value t212086[] = {K2_88962, P15_88965, Value(1.4), Value(2.4), ({ const Value t212087 = T6_88964; ({ const Value t212088[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t212087, NM(204), SITE(133585), t212088, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3481, undefined, t212086, uint32_t(6)); });
(void)({ const Value t212089 = K2_88962; ({ const Value t212090[] = {get(q2_88963, NM(103), SITE(133586)), get(q2_88963, NM(522), SITE(133587)), ({ Obj* t212091 = object(6); copyInto(t212091, ({ const Value t212092 = K2_88962; ({ const Value t212093[] = {s2_88966}; invoke(t212092, NM(578), SITE(133588), t212093, uint32_t(1)); }); })); t212091->put(NM(361), TX(1324)); t212091->put(NM(84), TX(1078)); t212091->put(NM(588), TX(13408)); t212091->put(NM(297), Value(2.0)); t212091->put(NM(597), TX(13204)); Value{t212091}; })}; invoke(t212089, NM(579), SITE(133589), t212090, uint32_t(3)); }); });
(void)({ const Value t212094 = P15_88965; ({ const Value t212095[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t212096 = T6_88964; ({ const Value t212097[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t212096, NM(204), SITE(133590), t212097, uint32_t(1)); }); })}; invoke(t212094, NM(488), SITE(133591), t212095, uint32_t(5)); }); });
double a2_88969 = (-0.3); double h4_88970 = 1.2;
(void)({ const Value t212098 = P15_88965; ({ const Value t212099[] = {listed({listed({Value((a2_88969 - 0.1)), Value(h4_88970)}), listed({Value((a2_88969 - 0.34)), Value((h4_88970 - 0.34))}), listed({Value(a2_88969), Value((h4_88970 + 0.06))}), listed({Value((a2_88969 + 0.06)), Value((h4_88970 + 0.26))}), listed({Value((a2_88969 + 0.16)), Value((h4_88970 + 0.16))}), listed({Value((a2_88969 + 0.08)), Value((h4_88970 - 0.02))})}), ({ const Value t212100 = T6_88964; ({ const Value t212101[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t212100, NM(204), SITE(133592), t212101, uint32_t(1)); }); })}; invoke(t212098, NM(487), SITE(133593), t212099, uint32_t(2)); }); });
(void)({ const Value t212102 = P15_88965; ({ const Value t212103[] = {listed({listed({Value((a2_88969 - 0.14)), Value((h4_88970 - 0.02))}), listed({Value((a2_88969 - 0.4)), Value((h4_88970 - 0.4))}), listed({Value((a2_88969 - 0.02)), Value(h4_88970)})}), ({ const Value t212104 = T6_88964; ({ const Value t212105[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t212104, NM(204), SITE(133594), t212105, uint32_t(1)); }); }), Value(false)}; invoke(t212102, NM(487), SITE(133595), t212103, uint32_t(3)); }); });
return undefined;
}
// function 111514
Value w14728(const Call& c) { (void)c;   const double k_89243 = num(c.fn->held_()[0]);  Value p_89247 = c[0]; 
return ({ const Value t212933 = p_89247; ({ const Value t212934[] = {Value(function(w14729, "", 1, {Value(k_89243)}, 2))}; invoke(t212933, NM(16), SITE(134175), t212934, uint32_t(1)); }); });
}
// shop 111772
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89280 = c[0]; Value i_89281 = c[1]; Value B14_89282 = c[2]; Value T6_89283 = c[3]; 
Value P15_89284 = ({ const Value t213047[] = {K2_89280, ({ const Value t213048 = B14_89282; ({ const Value t213049[] = {Value(0.0)}; invoke(t213048, NM(481), SITE(134264), t213049, uint32_t(1)); }); }), ({ const Value t213050 = B14_89282; ({ const Value t213051[] = {Value(0.0)}; invoke(t213050, NM(485), SITE(134265), t213051, uint32_t(1)); }); }), get(B14_89282, NM(302), SITE(134266)), get(T6_89283, NM(190), SITE(134267))}; call(G.pen5_3198, undefined, t213047, uint32_t(5)); }); const Value t213052 = K2_89280; needObject(t213052); Value c2_89285 = get(t213052, NM(186), SITE(134268)); Value L5_89286 = get(t213052, NM(207), SITE(134269)); Value mat5_89287 = Value(function(w14739, "mat5", 1, {K2_89280, T6_89283}, 2)); Value acc_89288 = f14739(get(T6_89283, NM(1089), SITE(134270)), K2_89280, T6_89283); Value r4_89289 = Value(function(w14740, "r4", 1, {i_89281}, 2));
(void)({ const double t213053 = 1.0; set(c2_89285, NM(290), Value(t213053), SITE(134271)); t213053; });
(void)({ const Value t213054 = P15_89284; ({ const Value t213055[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14739(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89280, T6_89283)}; invoke(t213054, NM(488), SITE(134272), t213055, uint32_t(5)); }); });
(void)({ const Value t213056 = P15_89284; ({ const Value t213057[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14739(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89280, T6_89283)}; invoke(t213056, NM(487), SITE(134273), t213057, uint32_t(2)); }); });
(void)({ const Value t213058 = P15_89284; ({ const Value t213059[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_89288, Value(1.5)}; invoke(t213058, NM(210), SITE(134274), t213059, uint32_t(3)); }); });
(void)({ const Value t213060 = P15_89284; ({ const Value t213061[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_89288}; invoke(t213060, NM(488), SITE(134275), t213061, uint32_t(5)); }); });
(void)({ const Value t213062 = T6_89283; ({ const Value t213063[] = {B14_89282}; invoke(t213062, NM(647), SITE(134276), t213063, uint32_t(1)); }); });
(void)({ const Value t213064 = P15_89284; ({ const Value t213065[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14739(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_89280, T6_89283)}; invoke(t213064, NM(488), SITE(134277), t213065, uint32_t(5)); }); });
(void)({ const Value t213066 = P15_89284; ({ const Value t213067[] = {TX(11894), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t213068 = K2_89280; ({ const Value t213069[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t213068, NM(479), SITE(134278), t213069, uint32_t(1)); }); })}; invoke(t213066, NM(39), SITE(134279), t213067, uint32_t(5)); }); });
(void)({ const Value t213070 = P15_89284; ({ const Value t213071[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14739(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_89280, T6_89283)}; invoke(t213070, NM(488), SITE(134280), t213071, uint32_t(5)); }); });
(void)({ const Value t213072 = P15_89284; ({ const Value t213073[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t213074 = K2_89280; ({ const Value t213075[] = {G.WHITE17_3434, Value(0.95)}; invoke(t213074, NM(479), SITE(134281), t213075, uint32_t(2)); }); })}; invoke(t213072, NM(39), SITE(134282), t213073, uint32_t(5)); }); });
(void)({ const Value t213076 = P15_89284; ({ const Value t213077[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14739(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_89280, T6_89283)}; invoke(t213076, NM(488), SITE(134283), t213077, uint32_t(5)); }); });
{ double e_89292 = 0.0;
for (; (e_89292 < 8.0); (e_89292 = (e_89292 + 1.0))) {
(void)({ const Value t213079 = P15_89284; ({ const Value t213080[] = {Value((3.36 + (e_89292 * 0.32))), Value(0.5), Value(0.15), f14739((truthy(double(i32(e_89292) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_89280, T6_89283), Value(false)}; invoke(t213079, NM(349), SITE(134284), t213080, uint32_t(5)); }); });
} }
(void)({ const Value t213081 = P15_89284; ({ const Value t213082[] = {({ Value t213083 = listed({TX(13450), TX(13451), TX(13452)}); element(t213083, Jmod(num(get(i_89281, NM(516), SITE(134285))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t213084 = K2_89280; ({ const Value t213085[] = {G.BLACK15_3436, Value(0.0)}; invoke(t213084, NM(479), SITE(134286), t213085, uint32_t(2)); }); })}; invoke(t213081, NM(39), SITE(134287), t213082, uint32_t(5)); }); });
(void)({ const Value t213086[] = {K2_89280, P15_89284, ({ Value t213087 = listed({TX(13453), TX(13451), TX(13452)}); element(t213087, Jmod(num(get(i_89281, NM(516), SITE(134288))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t213089 = G.NEON3_3193; element(t213089, ({ Value t213088 = G.TUBES_3440; element(t213088, Jmod(num(get(i_89281, NM(516), SITE(134289))), 3.0)); })); })}; call(G.neonText2_3201, undefined, t213086, uint32_t(7)); });
(void)({ Value t213090 = get(i_89281, NM(516), SITE(134290)); f3305(K2_89280, P15_89284, Value((-12.0)), Value(8.6), t213090, f14739(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89280, T6_89283), undefined); });
(void)({ Value t213091 = add(get(i_89281, NM(516), SITE(134291)), Value(1.0)); f3305(K2_89280, P15_89284, Value(13.0), Value(7.0), t213091, f14739(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89280, T6_89283), undefined); });
(void)({ const Value t213092 = G.littles9_3483; ({ const Value t213093[] = {K2_89280, made(SHAPE(2091), {get(i_89281, NM(516), SITE(134292)), add(get(i_89281, NM(103), SITE(134293)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t213094 = P15_89284; ({ const Value t213095[] = {Value(11.6)}; invoke(t213094, NM(481), SITE(134294), t213095, uint32_t(1)); }); }), ({ const Value t213096 = P15_89284; ({ const Value t213097[] = {Value(0.0)}; invoke(t213096, NM(485), SITE(134295), t213097, uint32_t(1)); }); }), get(B14_89282, NM(302), SITE(134296)), get(T6_89283, NM(190), SITE(134297)), mat5_89287, Value(function(w14741, "shade", 0, {}, 0)), r4_89289})}; invoke(t213092, NM(3344), SITE(134298), t213093, uint32_t(3)); }); });
return undefined;
}
// roof 111793
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89293 = c[0]; Value i_89294 = c[1]; Value B14_89295 = c[2]; Value T6_89296 = c[3]; Value box11_89297 = c[4]; 
Value P15_89298 = ({ const Value t213103[] = {K2_89293, ({ const Value t213104 = B14_89295; ({ const Value t213105[] = {Value(0.0)}; invoke(t213104, NM(481), SITE(134302), t213105, uint32_t(1)); }); }), ({ const Value t213106 = B14_89295; ({ const Value t213107[] = {Value(0.0)}; invoke(t213106, NM(485), SITE(134303), t213107, uint32_t(1)); }); }), get(B14_89295, NM(302), SITE(134304)), get(T6_89296, NM(190), SITE(134305))}; call(G.pen5_3198, undefined, t213103, uint32_t(5)); }); Value F6_89299 = ({ const Value t213108[] = {Value(22.0)}; call(box11_89297, undefined, t213108, uint32_t(1)); }); double y_89300 = 4.9; const Value t213109 = K2_89293; needObject(t213109); Value c2_89302 = get(t213109, NM(186), SITE(134306)); Value L5_89303 = get(t213109, NM(207), SITE(134307));
for (Walk t213110(listed({Value((-11.5)), Value(11.5)})); t213110.next();) { Value a2_89305 = t213110.now();
(void)({ const Value t213111 = P15_89298; ({ const Value t213112[] = {Value((num(a2_89305) - 0.3)), Value(0.0), Value(0.6), Value(y_89300), f14743(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_89293, T6_89296)}; invoke(t213111, NM(488), SITE(134308), t213112, uint32_t(5)); }); });
}
(void)({ const Value t213113 = c2_89302; invoke(t213113, NM(119), SITE(134309), nullptr, uint32_t(0)); });
(void)({ const Value t213114 = c2_89302; ({ const Value t213115[] = {({ const Value t213116 = B14_89295; ({ const Value t213117[] = {Value((-13.0))}; invoke(t213116, NM(481), SITE(134310), t213117, uint32_t(1)); }); }), ({ const Value t213118 = B14_89295; ({ const Value t213119[] = {Value(y_89300)}; invoke(t213118, NM(485), SITE(134311), t213119, uint32_t(1)); }); })}; invoke(t213114, NM(326), SITE(134312), t213115, uint32_t(2)); }); });
(void)({ const Value t213120 = c2_89302; ({ const Value t213121[] = {({ const Value t213122 = B14_89295; ({ const Value t213123[] = {Value(13.0)}; invoke(t213122, NM(481), SITE(134313), t213123, uint32_t(1)); }); }), ({ const Value t213124 = B14_89295; ({ const Value t213125[] = {Value(y_89300)}; invoke(t213124, NM(485), SITE(134314), t213125, uint32_t(1)); }); })}; invoke(t213120, NM(276), SITE(134315), t213121, uint32_t(2)); }); });
(void)({ const Value t213126 = c2_89302; ({ const Value t213127[] = {({ const Value t213128 = F6_89299; ({ const Value t213129[] = {Value(13.0)}; invoke(t213128, NM(481), SITE(134316), t213129, uint32_t(1)); }); }), ({ const Value t213130 = F6_89299; ({ const Value t213131[] = {Value(y_89300)}; invoke(t213130, NM(485), SITE(134317), t213131, uint32_t(1)); }); })}; invoke(t213126, NM(276), SITE(134318), t213127, uint32_t(2)); }); });
(void)({ const Value t213132 = c2_89302; ({ const Value t213133[] = {({ const Value t213134 = F6_89299; ({ const Value t213135[] = {Value((-13.0))}; invoke(t213134, NM(481), SITE(134319), t213135, uint32_t(1)); }); }), ({ const Value t213136 = F6_89299; ({ const Value t213137[] = {Value(y_89300)}; invoke(t213136, NM(485), SITE(134320), t213137, uint32_t(1)); }); })}; invoke(t213132, NM(276), SITE(134321), t213133, uint32_t(2)); }); });
(void)({ const Value t213138 = c2_89302; invoke(t213138, NM(277), SITE(134322), nullptr, uint32_t(0)); });
(void)({ const Value t213145 = ({ const Value t213139 = K2_89293; ({ const Value t213140[] = {({ const Value t213141 = K2_89293; ({ const Value t213142[] = {({ const Value t213143 = T6_89296; ({ const Value t213144[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t213143, NM(892), SITE(134323), t213144, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_89303, NM(65), SITE(134324)))))}; invoke(t213141, NM(480), SITE(134325), t213142, uint32_t(3)); }); })}; invoke(t213139, NM(479), SITE(134326), t213140, uint32_t(1)); }); }); set(c2_89302, NM(27), t213145, SITE(134327)); t213145; });
(void)({ const Value t213146 = c2_89302; invoke(t213146, NM(204), SITE(134328), nullptr, uint32_t(0)); });
(void)({ const Value t213147 = P15_89298; ({ const Value t213148[] = {Value((-13.6)), Value((y_89300 - 0.1)), Value(27.2), Value(1.4), f14743(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_89293, T6_89296)}; invoke(t213147, NM(488), SITE(134329), t213148, uint32_t(5)); }); });
(void)({ const Value t213149 = P15_89298; ({ const Value t213150[] = {Value((-13.6)), Value((y_89300 + 0.1)), Value(27.2), Value(0.28), ({ const Value t213151 = K2_89293; ({ const Value t213152[] = {({ const Value t213153 = T6_89296; ({ const Value t213154[] = {get(T6_89296, NM(1089), SITE(134330))}; invoke(t213153, NM(892), SITE(134331), t213154, uint32_t(1)); }); })}; invoke(t213151, NM(479), SITE(134332), t213152, uint32_t(1)); }); }), Value(false)}; invoke(t213149, NM(488), SITE(134333), t213150, uint32_t(6)); }); });
(void)({ const Value t213155 = P15_89298; ({ const Value t213156[] = {Value((-13.6)), Value((y_89300 + 0.5)), Value(27.2), Value(0.28), f14743(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_89293, T6_89296), Value(false)}; invoke(t213155, NM(488), SITE(134334), t213156, uint32_t(6)); }); });
(void)({ const Value t213157 = P15_89298; ({ const Value t213158[] = {TX(518), Value(0.0), Value((y_89300 + 0.16)), Value(0.9), ({ const Value t213159 = K2_89293; ({ const Value t213160[] = {({ const Value t213161 = K2_89293; ({ const Value t213162[] = {({ const Value t213163 = T6_89296; ({ const Value t213164[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t213163, NM(892), SITE(134335), t213164, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t213165[] = {get(L5_89303, NM(65), SITE(134336)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t213165, uint32_t(3)); })}; invoke(t213161, NM(480), SITE(134337), t213162, uint32_t(3)); }); })}; invoke(t213159, NM(479), SITE(134338), t213160, uint32_t(1)); }); })}; invoke(t213157, NM(39), SITE(134339), t213158, uint32_t(5)); }); });
(void)({ const Value t213166[] = {K2_89293, P15_89298, listed({listed({listed({Value((-13.6)), Value((y_89300 + 1.32))}), listed({Value(13.6), Value((y_89300 + 1.32))})})}), ({ Value t213168 = G.NEON3_3193; element(t213168, ({ Value t213167 = G.TUBES_3440; element(t213167, Jmod(num(get(i_89294, NM(516), SITE(134340))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3200, undefined, t213166, uint32_t(5)); });
if (less(get(L5_89303, NM(65), SITE(134341)), Value(0.01), 1)) {
{
(void)({ const Value t213172 = ({ const Value t213169 = K2_89293; ({ const Value t213170[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t213171[] = {get(L5_89303, NM(65), SITE(134342)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t213171, uint32_t(3)); }))))}; invoke(t213169, NM(479), SITE(134343), t213170, uint32_t(2)); }); }); set(c2_89302, NM(27), t213172, SITE(134344)); t213172; });
{ double e_89306 = (-10.0);
for (; (e_89306 <= 10.0); (void)(e_89306 = (e_89306 + 4.0))) {
(void)({ const Value t213174 = c2_89302; ({ const Value t213175[] = {({ const Value t213176 = B14_89295; ({ const Value t213177[] = {Value(e_89306)}; invoke(t213176, NM(481), SITE(134345), t213177, uint32_t(1)); }); }), ({ const Value t213178 = B14_89295; ({ const Value t213179[] = {Value((y_89300 - 0.16))}; invoke(t213178, NM(485), SITE(134346), t213179, uint32_t(1)); }); }), Value((1.8 * num(get(B14_89295, NM(302), SITE(134347))))), Value(1.7)}; invoke(t213174, NM(46), SITE(134348), t213175, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rows_ 112580
Value w14777(const Call& c) { (void)c;     Value P15_89475 = c[0]; Value a2_89476 = c[1]; Value b_89477 = c[2]; Value n3_89478 = c[3]; Value y02_89479 = c[4]; Value y12_89480 = c[5]; 
return ({ const Value t213428 = global(NM(122), SITE(134467)); ({ const Value t213429[] = {made(SHAPE(6), {add(n3_89478, Value(1.0))}), Value(function(w14778, "", 2, {a2_89476, b_89477, n3_89478, y02_89479, y12_89480}, 2))}; invoke(t213428, NM(123), SITE(134468), t213429, uint32_t(2)); }); });
}
// function 112762
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value __89617 = c[0]; Value e_89618 = c[1]; 
double a2_89619 = ({ double t213904 = (num(e_89618) / 10.0); (t213904 * G.TAU45_3499); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89619) * 1.3))), Value((2.0 + (std::sin(a2_89619) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89619) * 1.65))), Value((2.0 + (std::sin(a2_89619) * 1.65)))})});
}
// function 113270
Value w14841(const Call& c) { (void)c;   const double x02_89961 = num(c.fn->held_()[0]);  Value __89968 = c[0]; Value e_89969 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89961 / 42.0))), e_89969)) * 42.0));
}
// function 113270
Value w14843(const Call& c) { (void)c;     Value x_89971 = c[0]; 
return listed({listed({x_89971, Value(0.0)}), listed({x_89971, Value(f14840(x_89971))})});
}
// snow 114477
Value w14975(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 114640
Value w14981(const Call& c) { (void)c;     Value r4_90721 = c[0]; 
return (less(r4_90721, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90721, Value(0.6), 0) ? listed({TX(2249), Value(4.0), Value(9.0)}) : (less(r4_90721, Value(0.84), 0) ? listed({TX(2575), Value(1.4), Value(2.4)}) : listed({TX(2285), Value(2.0), Value(4.0)}))));
}
// species 114962
Value w15002(const Call& c) { (void)c;     Value r4_90742 = c[0]; 
return (less(r4_90742, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90742, Value(0.62), 0) ? listed({TX(2243), Value(3.4), Value(6.0)}) : (less(r4_90742, Value(0.84), 0) ? listed({TX(2249), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// market 116407
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91372 = c[0]; Value w_91373 = c[1]; Value h4_91374 = c[2]; Value sd_91375 = c[3]; Value n3_91376 = c[4]; 
Value S44_91377 = listed({listed({TX(13569), G.TEAL_3651}), listed({TX(13570), G.AMBER_3652}), listed({TX(13571), G.WARM21_3648}), listed({TX(13572), G.ROSE_3650}), listed({TX(13573), G.VIOLET_3653}), listed({TX(13574), G.AMBER_3652}), listed({TX(13575), G.WARM21_3648}), listed({TX(13576), G.ROSE_3650}), listed({TX(13577), G.AMBER_3652}), listed({TX(13578), G.TEAL_3651}), listed({TX(13579), G.COOL2_3649}), listed({TX(13580), G.TEAL_3651}), listed({TX(13581), G.ROSE_3650}), listed({TX(13582), G.VIOLET_3653}), listed({TX(13583), G.COOL2_3649}), listed({TX(13584), G.TEAL_3651}), listed({TX(13585), G.AMBER_3652}), listed({TX(13586), G.WARM21_3648}), listed({TX(13587), G.AMBER_3652}), listed({TX(13588), G.ROSE_3650}), listed({TX(13589), G.COOL2_3649}), listed({TX(13590), G.VIOLET_3653})});
{ Box* s2_91378 = box(Value(0.0));
for (bool t218351 = false;; t218351 = true) { if (t218351) { s2_91378 = box(s2_91378->v); (s2_91378->v = Value((num(s2_91378->v) + 1.0)));
 } if (!less(s2_91378->v, Value(3.0), 0)) break;
{
double W9_91380 = 4.76; double x_91381 = ((-7.2) + (num(s2_91378->v) * 4.82)); double H7_91382 = ({ double t218352 = (num(h4_91374) - 1.4); (t218352 - (2.6 * num(f15141(1.0, sd_91375, s2_91378)))); }); Value wall6_91383 = ({ Value t218353 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t218353, std::floor((5.0 * num(f15141(2.0, sd_91375, s2_91378))))); }); const Value t218356 = listOf(({ const Value t218354[] = {S44_91377, ({ double t218355 = (num(n3_91376) * 3.0); add(Value(t218355), s2_91378->v); })}; call(G.nameAt_3681, undefined, t218354, uint32_t(2)); })); Value name_91384 = element(t218356, 0.0); Value q2_91385 = element(t218356, 1.0);
(void)({ const Value t218357 = B14_91372; ({ const Value t218358[] = {Value(x_91381), Value(0.0), Value(W9_91380), Value(H7_91382), wall6_91383}; invoke(t218357, NM(488), SITE(137162), t218358, uint32_t(5)); }); });
(void)({ const Value t218359 = B14_91372; ({ const Value t218360[] = {Value((x_91381 + 0.2)), Value(0.3), Value((W9_91380 - 0.4)), Value(2.6), ({ const Value t218361 = B14_91372; ({ const Value t218362[] = {G.WARM21_3648, Value(1.0), Value(0.5)}; invoke(t218361, NM(220), SITE(137163), t218362, uint32_t(3)); }); }), Value(0.6)}; invoke(t218359, NM(488), SITE(137164), t218360, uint32_t(6)); }); });
{ double e_91389 = 0.0;
for (; (e_91389 < 3.0); (e_91389 = (e_91389 + 1.0))) {
{
(void)({ const Value t218364 = B14_91372; ({ const Value t218365[] = {listed({listed({Value(((x_91381 + 0.3) + (e_91389 * 1.45))), Value(0.0)}), listed({Value(((x_91381 + 0.25) + (e_91389 * 1.45))), Value(0.8)}), listed({Value(((x_91381 + 1.6) + (e_91389 * 1.45))), Value(0.8)}), listed({Value(((x_91381 + 1.55) + (e_91389 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t218364, NM(487), SITE(137165), t218365, uint32_t(3)); }); });
{ double k_91390 = 0.0;
for (; (k_91390 < 7.0); (k_91390 = (k_91390 + 1.0))) {
(void)({ const Value t218367 = B14_91372; ({ const Value t218368[] = {Value(({ double t218369 = ((x_91381 + 0.4) + (e_91389 * 1.45)); (t218369 + (k_91390 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91390) & i32(1.0))))), Value(0.13), ({ const Value t218370[] = {B14_91372, ({ Value t218372 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t218372, Jmod(num(add(({ double t218371 = e_91389; add(Value(t218371), s2_91378->v); }), sd_91375)), 5.0)); }), Value(0.75)}; call(G.dim4_3674, undefined, t218370, uint32_t(3)); })}; invoke(t218367, NM(349), SITE(137166), t218368, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t218373 = B14_91372; ({ const Value t218374[] = {Value((x_91381 + 0.1)), Value(3.2), Value((W9_91380 - 0.2)), Value(0.8), (truthy(get(B14_91372, NM(126), SITE(137168))) ? ({ const Value t218375[] = {({ const Value t218376 = q2_91385; ({ const Value t218377[] = {Value(function(w15142, "", 1, {}, 2))}; invoke(t218376, NM(16), SITE(137167), t218377, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218375, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t218373, NM(488), SITE(137169), t218374, uint32_t(6)); }); });
(void)({ const Value t218378 = B14_91372; ({ const Value t218379[] = {name_91384, Value((x_91381 + (W9_91380 / 2.0))), Value(3.38), Value(0.52), q2_91385}; invoke(t218378, NM(39), SITE(137170), t218379, uint32_t(5)); }); });
Value A3_91386 = ({ Value t218380 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t218380, std::floor((4.0 * num(f15141(3.0, sd_91375, s2_91378))))); });
{ double e_91392 = 0.0;
for (; (e_91392 < 8.0); (e_91392 = (e_91392 + 1.0))) {
(void)({ const Value t218382 = B14_91372; ({ const Value t218383[] = {listed({listed({Value((x_91381 + ((e_91392 * W9_91380) / 8.0))), Value(3.15)}), listed({Value(((x_91381 - 0.15) + ((e_91392 * (W9_91380 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_91381 - 0.15) + (((e_91392 + 1.0) * (W9_91380 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_91381 + (((e_91392 + 1.0) * W9_91380) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91392) & i32(1.0))) ? A3_91386 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t218382, NM(487), SITE(137171), t218383, uint32_t(3)); }); });
} }
double f3_91387 = Jmax(1.0, std::floor(((H7_91382 - 4.4) / 2.8)));
{ double i_91393 = 0.0;
for (; (i_91393 < f3_91387); (i_91393 = (i_91393 + 1.0))) {
{
(void)({ const Value t218385[] = {B14_91372, Value((x_91381 + 0.5)), Value((4.6 + (i_91393 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15141((10.0 + i_91393), sd_91375, s2_91378), Value(0.7), 0))}; call(G.win2_3675, undefined, t218385, uint32_t(7)); });
(void)({ const Value t218386[] = {B14_91372, Value((x_91381 + 2.8)), Value((4.6 + (i_91393 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15141((14.0 + i_91393), sd_91375, s2_91378), Value(0.7), 0))}; call(G.win2_3675, undefined, t218386, uint32_t(7)); });
if (less(f15141((18.0 + i_91393), sd_91375, s2_91378), Value(0.6), 0)) {
{
double y_91394 = (6.5 + (i_91393 * 2.8));
(void)({ const Value t218387 = B14_91372; ({ const Value t218388[] = {listed({listed({Value((x_91381 + 0.2)), Value(y_91394)}), listed({Value(((x_91381 + W9_91380) - 0.2)), Value((y_91394 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t218387, NM(49), SITE(137172), t218388, uint32_t(3)); }); });
{ double k_91395 = 0.0;
for (; (k_91395 < 6.0); (k_91395 = (k_91395 + 1.0))) {
(void)({ const Value t218390 = B14_91372; ({ const Value t218391[] = {Value(((x_91381 + 0.4) + (k_91395 * 0.7))), Value(((y_91394 - 0.62) - (0.1 * double(i32(k_91395) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t218392[] = {B14_91372, ({ Value t218394 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t218394, double(i32(num(({ double t218393 = k_91395; add(Value(t218393), s2_91378->v); }))) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218392, uint32_t(2)); }), Value(0.0)}; invoke(t218390, NM(488), SITE(137173), t218391, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15141(4.0, sd_91375, s2_91378), Value(0.6), 0)) {
(void)({ const Value t218395 = B14_91372; ({ const Value t218396[] = {Value(x_91381), Value(H7_91382), Value(W9_91380), Value(0.9), add(sd_91375, s2_91378->v), Value(1.0)}; invoke(t218395, NM(97), SITE(137174), t218396, uint32_t(6)); }); });
} else {
{
(void)({ const Value t218397 = B14_91372; ({ const Value t218398[] = {Value((x_91381 + 1.0)), Value(H7_91382), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t218397, NM(488), SITE(137175), t218398, uint32_t(5)); }); });
(void)({ const Value t218399 = B14_91372; ({ const Value t218400[] = {Value((x_91381 + 1.2)), Value((H7_91382 + 0.3)), Value(1.2), Value(0.5), ({ const Value t218401 = B14_91372; ({ const Value t218402[] = {G.COOL2_3649, Value(0.7), Value(0.3)}; invoke(t218401, NM(220), SITE(137176), t218402, uint32_t(3)); }); })}; invoke(t218399, NM(488), SITE(137177), t218400, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hives 116517
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91434 = c[0]; 
for (Walk t218503(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t218503.next();) { const Value t218504 = listOf(t218503.now()); Value x_91435 = element(t218504, 0.0); Value q2_91436 = element(t218504, 1.0);
{
for (Walk t218505(listed({Value((-0.3)), Value(0.3)})); t218505.next();) { Value e_91437 = t218505.now();
(void)({ const Value t218506 = B14_91434; ({ const Value t218507[] = {Value((num(add(x_91435, e_91437)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3688}; invoke(t218506, NM(488), SITE(137218), t218507, uint32_t(5)); }); });
}
{ double i_91438 = 0.0;
for (; (i_91438 < 3.0); (i_91438 = (i_91438 + 1.0))) {
(void)({ const Value t218509 = B14_91434; ({ const Value t218510[] = {Value((num(x_91435) - 0.42)), Value((0.3 + (i_91438 * 0.32))), Value(0.84), Value(0.3), q2_91436}; invoke(t218509, NM(488), SITE(137219), t218510, uint32_t(5)); }); });
} }
(void)({ const Value t218511 = B14_91434; ({ const Value t218512[] = {Value((num(x_91435) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t218511, NM(488), SITE(137220), t218512, uint32_t(5)); }); });
(void)({ const Value t218513 = B14_91434; ({ const Value t218514[] = {Value((num(x_91435) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t218513, NM(488), SITE(137221), t218514, uint32_t(6)); }); });
}
}
return undefined;
}
// wall6 117125
Value f15228(double q2_91724, Value h4_91722) { 
return Value(function(w15229, "", 1, {Value(q2_91724), h4_91722}, 2));
}
// b 117838
Value w15270(const Call& c) { (void)c;      
return Value(100000000.0);
}
// port 119327
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91947 = c[0]; Value w_91948 = c[1]; Value h4_91949 = c[2]; Value sd_91950 = c[3]; 
Value col_91951 = G.HULL2_3788;
(void)({ const Value t219620 = B14_91947; ({ const Value t219621[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3789, Value(0.3)}; invoke(t219620, NM(488), SITE(137955), t219621, uint32_t(6)); }); });
for (Walk t219622(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3773 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))})})); t219622.next();) { const Value t219623 = listOf(t219622.now()); Value x_91952 = element(t219623, 0.0); Value y_91953 = element(t219623, 1.0); Value W9_91954 = element(t219623, 2.0); Value h__91955 = element(t219623, 3.0);
(void)({ const Value t219624 = B14_91947; ({ const Value t219625[] = {x_91952, y_91953, W9_91954, h__91955, col_91951, Value(0.0)}; invoke(t219624, NM(488), SITE(137956), t219625, uint32_t(6)); }); });
}
for (Walk t219626(listed({Value((-5.1)), Value(0.5)})); t219626.next();) { Value x_91956 = t219626.now();
{
for (Walk t219627(listed({listed({x_91956, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91956, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91956, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91956, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t219627.next();) { const Value t219628 = listOf(t219627.now()); Value px3_91957 = element(t219628, 0.0); Value py2_91958 = element(t219628, 1.0); Value sx_91959 = element(t219628, 2.0); Value sy_91960 = element(t219628, 3.0);
(void)({ const Value t219629 = B14_91947; ({ const Value t219630[] = {listed({listed({px3_91957, py2_91958}), listed({add(px3_91957, Value((num(sx_91959) * 0.7))), py2_91958}), listed({px3_91957, py2_91958, px3_91957, add(py2_91958, Value((num(sy_91960) * 0.7)))})}), col_91951, Value(0.0)}; invoke(t219629, NM(487), SITE(137957), t219630, uint32_t(3)); }); });
}
(void)({ const Value t219631 = B14_91947; ({ const Value t219632[] = {listed({listed({add(x_91956, Value(0.7)), Value(1.75)}), listed({add(x_91956, Value(3.9)), Value(1.75)}), listed({add(x_91956, Value(4.6)), Value(1.75), add(x_91956, Value(4.6)), Value(2.45)}), listed({add(x_91956, Value(4.6)), Value(4.05)}), listed({add(x_91956, Value(4.6)), Value(4.75), add(x_91956, Value(3.9)), Value(4.75)}), listed({add(x_91956, Value(0.7)), Value(4.75)}), listed({x_91956, Value(4.75), x_91956, Value(4.05)}), listed({x_91956, Value(2.45)}), listed({x_91956, Value(1.75), add(x_91956, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t219631, NM(487), SITE(137958), t219632, uint32_t(3)); }); });
(void)({ const Value t219633 = B14_91947; ({ const Value t219634[] = {listed({listed({add(x_91956, Value(0.5)), Value(2.2)}), listed({add(x_91956, Value(2.1)), Value(4.5)})}), G.WHITE21_3775, Value(0.1), Value(0.16)}; invoke(t219633, NM(49), SITE(137959), t219634, uint32_t(4)); }); });
(void)({ const Value t219635 = B14_91947; ({ const Value t219636[] = {listed({listed({add(x_91956, Value(1.0)), Value(2.1)}), listed({add(x_91956, Value(2.7)), Value(4.6)})}), G.WHITE21_3775, Value(0.22), Value(0.1)}; invoke(t219635, NM(49), SITE(137960), t219636, uint32_t(4)); }); });
{ double e_91961 = 0.0;
for (; (e_91961 < 9.0); (e_91961 = (e_91961 + 1.0))) {
{
(void)({ const Value t219638 = B14_91947; ({ const Value t219639[] = {({ Value t219640 = add(x_91956, Value(0.25)); add(t219640, Value((e_91961 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219638, NM(349), SITE(137961), t219639, uint32_t(4)); }); });
(void)({ const Value t219641 = B14_91947; ({ const Value t219642[] = {({ Value t219643 = add(x_91956, Value(0.25)); add(t219643, Value((e_91961 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219641, NM(349), SITE(137962), t219642, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219644[] = {B14_91947, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3790, undefined, t219644, uint32_t(4)); });
(void)({ const Value t219645[] = {B14_91947, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219645, uint32_t(2)); });
(void)({ sd_91950; undefined; });
return undefined;
}
// oldcar 121700
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92940 = c[0]; Value q2_92941 = c[1]; 
const Value t222387 = K2_92940; needObject(t222387); Value c2_92942 = get(t222387, NM(186), SITE(139587)); Value y_92943 = ({ const Value t222388 = K2_92940; ({ const Value t222389[] = {({ const Value t222390 = get(K2_92940, NM(515), SITE(139588)); ({ const Value t222391[] = {get(q2_92941, NM(103), SITE(139589))}; invoke(t222390, NM(42), SITE(139590), t222391, uint32_t(1)); }); }), get(q2_92941, NM(522), SITE(139591))}; invoke(t222388, NM(524), SITE(139592), t222389, uint32_t(2)); }); }); double m3_92944 = ({ Value t222393 = get(K2_92940, NM(116), SITE(139593)); (num(t222393) / num(({ Value t222392 = get(q2_92941, NM(522), SITE(139594)); add(t222392, get(K2_92940, NM(517), SITE(139595))); }))); });
(void)({ const Value t222394 = c2_92942; invoke(t222394, NM(35), SITE(139596), nullptr, uint32_t(0)); });
(void)({ const Value t222395 = c2_92942; invoke(t222395, NM(119), SITE(139597), nullptr, uint32_t(0)); });
(void)({ const Value t222396 = c2_92942; ({ const Value t222397[] = {Value((num(({ const Value t222398 = K2_92940; ({ const Value t222399[] = {get(q2_92941, NM(103), SITE(139598)), get(q2_92941, NM(522), SITE(139599))}; invoke(t222398, NM(523), SITE(139600), t222399, uint32_t(2)); }); })) - (2.0 * m3_92944))), Value((num(y_92943) - (3.0 * m3_92944))), Value((4.0 * m3_92944)), Value((2.45 * m3_92944))}; invoke(t222396, NM(120), SITE(139601), t222397, uint32_t(4)); }); });
(void)({ const Value t222400 = c2_92942; invoke(t222400, NM(121), SITE(139602), nullptr, uint32_t(0)); });
(void)({ const Value t222401[] = {K2_92940, Value((num(get(q2_92941, NM(103), SITE(139603))) - 0.3)), Value((num(get(q2_92941, NM(522), SITE(139604))) - 0.3)), made(SHAPE(2206), {Value(1.0), TX(1324), Value((-0.08))})}; call(G.who_3872, undefined, t222401, uint32_t(4)); });
(void)({ const Value t222402 = c2_92942; invoke(t222402, NM(40), SITE(139605), nullptr, uint32_t(0)); });
(void)({ const Value t222403 = K2_92940; ({ const Value t222404[] = {made(SHAPE(563), {TX(265), get(q2_92941, NM(532), SITE(139606)), get(q2_92941, NM(103), SITE(139607)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92941, NM(522), SITE(139608)), Value(function(w15479, "", 1, {K2_92940}, 2))}; invoke(t222403, NM(1604), SITE(139609), t222404, uint32_t(3)); }); });
return undefined;
}
// B7 121805
Value w15487(const Call& c) { (void)c;     Value w_92958 = c[0]; Value d_92959 = c[1]; Value h4_92960 = c[2]; Value m3_92961 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_92958, d_92959, h4_92960}), m3_92961});
}
// dayOf2 122107
Value w15502(const Call& c) { (void)c;     Value K2_93024 = c[0]; 
return Value(Jmod(num(({ Value t222514 = get(get(K2_93024, NM(515), SITE(139631)), NM(576), SITE(139632)); add(t222514, Value((num(get(get(K2_93024, NM(268), SITE(139633)), NM(174), SITE(139634))) / 24.0))); })), 365.0));
}
// function 122343
Value w15554(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93263 = c.fn->held_()[0];  Value K3_93264 = c[0]; Value P16_93265 = c[1]; 
return ({ Arr* t222937 = array(3); t222937->push(K3_93264); t222937->push(P16_93265); spread(t222937, o_93263); const Value t222937r = call(G.curtain_3943, undefined, t222937->a, uint32_t(t222937->n)); keep(t222937); t222937r; });
}
// function 123036
Value w15601(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93519 = c.fn->held_()[0];  Value K3_93527 = c[0]; 
return ({ const Value t223383[] = {K3_93527, ({ const Value t223384 = P15_93519; ({ const Value t223385[] = {Value(0.0)}; invoke(t223384, NM(481), SITE(140019), t223385, uint32_t(1)); }); }), ({ const Value t223386 = P15_93519; ({ const Value t223387[] = {Value(0.0)}; invoke(t223386, NM(485), SITE(140020), t223387, uint32_t(1)); }); }), get(P15_93519, NM(302), SITE(140021)), get(P15_93519, NM(190), SITE(140022))}; call(G.pen6_3919, undefined, t223383, uint32_t(5)); });
}
// skihill 126037
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94507 = c[0]; Value i_94508 = c[1]; Value T6_94509 = c[2]; 
Value P15_94510 = ({ const Value t225809[] = {K2_94507, T6_94509}; call(G.at10_4036, undefined, t225809, uint32_t(2)); }); Value q2_94511 = get(T6_94509, NM(484), SITE(141266)); bool white2_94512 = less(get(K2_94507, NM(559), SITE(141267)), Value(0.3), 1); Value s2_94513 = get(i_94508, NM(516), SITE(141268)); Value col_94514 = ({ const Value t225810 = K2_94507; ({ const Value t225811[] = {({ const Value t225812 = K2_94507; ({ const Value t225813[] = {get(i_94508, NM(522), SITE(141269)), ({ const Value t225814 = get(K2_94507, NM(207), SITE(141270)); ({ const Value t225815[] = {(white2_94512 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225814, NM(193), SITE(141271), t225815, uint32_t(1)); }); })}; invoke(t225812, NM(372), SITE(141272), t225813, uint32_t(2)); }); })}; invoke(t225810, NM(479), SITE(141273), t225811, uint32_t(1)); }); }); Value out10_94516 = Value(array());
{ double e_94520 = 0.0;
for (; (e_94520 <= 30.0); (e_94520 = (e_94520 + 1.0))) {
(void)({ const Value t225817 = out10_94516; ({ const Value t225818[] = {listed({Value(((-100.0) + (e_94520 * 6.6))), Value(f15751(((-100.0) + (e_94520 * 6.6))))})}; invoke(t225817, NM(2), SITE(141274), t225818, uint32_t(1)); }); });
} }
(void)({ const Value t225819 = P15_94510; ({ const Value t225820[] = {({ Arr* t225821 = array(3); t225821->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225821, out10_94516); t225821->push(listed({Value(98.0), Value((-6.0))})); Value{t225821}; }), ({ const Value t225822[] = {(white2_94512 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94511, undefined, t225822, uint32_t(1)); }), Value(false)}; invoke(t225819, NM(487), SITE(141275), t225820, uint32_t(3)); }); });
{ double y_94521 = 0.0;
for (; (y_94521 < 5.0); (y_94521 = (y_94521 + 1.0))) {
{ double e_94522 = 0.0;
for (; (e_94522 < 38.0); (e_94522 = (e_94522 + 1.0))) {
{
double x_94523 = ({ double t225825 = ((-96.0) + (e_94522 * 5.0)); (t225825 + (2.4 * double(i32(y_94521) & i32(1.0)))); }); double h4_94524 = ({ double t225826 = f15751(x_94523); (t225826 * (1.0 - (y_94521 * 0.2))); });
if ((h4_94524 > 3.0)) {
(void)({ const Value t225827[] = {K2_94507, P15_94510, Value(x_94523), Value((9.0 + (4.0 * num(({ const Value t225828[] = {s2_94513, Value(e_94522), Value(y_94521)}; call(G.hash_268, undefined, t225828, uint32_t(3)); }))))), (less(({ const Value t225829[] = {s2_94513, Value(e_94522), Value((y_94521 + 9.0))}; call(G.hash_268, undefined, t225829, uint32_t(3)); }), Value(0.7), 0) ? TX(2389) : TX(2390)), ({ const Value t225830[] = {Value(({ double t225831 = e_94522; (t225831 + y_94521); })), Value(6.0)}; call(G.mod2_3982, undefined, t225830, uint32_t(2)); }), (white2_94512 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94524 - 3.0))}; call(G.grow2_3969, undefined, t225827, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225832 = P15_94510; ({ const Value t225833[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94514, Value(false)}; invoke(t225832, NM(487), SITE(141276), t225833, uint32_t(3)); }); });
(void)({ const Value t225834 = P15_94510; ({ const Value t225835[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94514, Value(false)}; invoke(t225834, NM(487), SITE(141277), t225835, uint32_t(3)); }); });
Value l_94517 = Value(array()); double n3_94518 = 7.0;
{ double e_94525 = 0.0;
for (; (e_94525 <= n3_94518); (e_94525 = (e_94525 + 1.0))) {
{
double u_94526 = (e_94525 / n3_94518);
(void)({ const Value t225837 = l_94517; ({ const Value t225838[] = {listed({listed({Value(((-30.0) + (25.0 * u_94526))), Value(((62.0 * u_94526) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94526))), Value(((62.0 * u_94526) + 6.0))})})}; invoke(t225837, NM(2), SITE(141278), t225838, uint32_t(1)); }); });
}
} }
(void)({ const Value t225839 = P15_94510; ({ const Value t225840[] = {l_94517, ({ const Value t225841[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94511, undefined, t225841, uint32_t(1)); }), Value(1.0)}; invoke(t225839, NM(210), SITE(141279), t225840, uint32_t(3)); }); });
(void)({ const Value t225842 = P15_94510; ({ const Value t225843[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94509, NM(49), SITE(141280)), Value(0.7)}; invoke(t225842, NM(210), SITE(141281), t225843, uint32_t(3)); }); });
{ double e_94527 = 0.0;
for (; (e_94527 < 9.0); (e_94527 = (e_94527 + 1.0))) {
{
double u_94528 = Jmod(({ double t225845 = (num(get(K2_94507, NM(507), SITE(141282))) * 0.008); (t225845 + (e_94527 / 9.0)); }), 1.0);
(void)({ const Value t225846 = P15_94510; ({ const Value t225847[] = {Value(((-31.0) + (25.0 * u_94528))), Value(((62.0 * u_94528) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225848[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94511, undefined, t225848, uint32_t(1)); }), Value(false)}; invoke(t225846, NM(488), SITE(141283), t225847, uint32_t(6)); }); });
}
} }
(void)({ const Value t225849 = P15_94510; ({ const Value t225850[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225851[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94511, undefined, t225851, uint32_t(1)); })}; invoke(t225849, NM(488), SITE(141284), t225850, uint32_t(5)); }); });
(void)({ const Value t225852 = P15_94510; ({ const Value t225853[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225854[] = {(white2_94512 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94511, undefined, t225854, uint32_t(1)); })}; invoke(t225852, NM(487), SITE(141285), t225853, uint32_t(2)); }); });
if ((white2_94512 && less(get(get(K2_94507, NM(207), SITE(141286)), NM(502), SITE(141287)), Value(0.3), 1))) {
{ double e_94529 = 0.0;
for (; (e_94529 < 14.0); (e_94529 = (e_94529 + 1.0))) {
{
const Value t225857 = listOf(({ Value t225856 = get(K2_94507, NM(507), SITE(141288)); f380(t225856, Value(0.022), Value(e_94529), Value(47.0)); })); Value u_94530 = element(t225857, 0.0); Value r4_94531 = element(t225857, 1.0); double a2_94532 = ({ double t225858 = (num(u_94530) * 10.0); Jmin(Jmin(1.0, t225858), ((1.0 - num(u_94530)) * 10.0)); });
(void)({ const Value t225859 = P15_94510; ({ const Value t225860[] = {({ Value t225867 = ({ const Value t225861[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225862[] = {Value(1.0)}; call(r4_94531, undefined, t225862, uint32_t(1)); }))))), u_94530}; call(G.mix3_265, undefined, t225861, uint32_t(3)); }); add(t225867, Value(({ double t225866 = (2.5 + (3.0 * num(({ const Value t225863[] = {Value(2.0)}; call(r4_94531, undefined, t225863, uint32_t(1)); })))); (t225866 * std::sin(({ double t225865 = (num(u_94530) * (24.0 + (12.0 * num(({ const Value t225864[] = {Value(3.0)}; call(r4_94531, undefined, t225864, uint32_t(1)); }))))); (t225865 + e_94529); }))); }))); }), Value((58.0 - (56.0 * num(u_94530)))), Value(0.7), ({ const Value t225868 = K2_94507; ({ const Value t225869[] = {({ const Value t225870 = K2_94507; ({ const Value t225871[] = {get(({ const Value t225872 = K2_94507; ({ const Value t225873[] = {Value(e_94529)}; invoke(t225872, NM(578), SITE(141289), t225873, uint32_t(1)); }); }), NM(588), SITE(141290))}; invoke(t225870, NM(1602), SITE(141291), t225871, uint32_t(1)); }); }), Value(a2_94532)}; invoke(t225868, NM(479), SITE(141292), t225869, uint32_t(2)); }); }), Value(false)}; invoke(t225859, NM(349), SITE(141293), t225860, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225874[] = {K2_94507}; call(G.eve3_3928, undefined, t225874, uint32_t(1)); }), Value(0.2), 1) && white2_94512) && less(({ const Value t225875[] = {K2_94507}; call(G.hourOf_3917, undefined, t225875, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225876[] = {K2_94507}; call(G.hourOf_3917, undefined, t225876, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94533 = 0.0;
for (; (e_94533 < 7.0); (e_94533 = (e_94533 + 1.0))) {
(void)({ const Value t225878 = T6_94509; ({ const Value t225879[] = {({ const Value t225880 = P15_94510; ({ const Value t225881[] = {Value(((-28.0) + (4.0 * e_94533)))}; invoke(t225880, NM(481), SITE(141294), t225881, uint32_t(1)); }); }), ({ const Value t225882 = P15_94510; ({ const Value t225883[] = {Value((6.0 + (9.0 * e_94533)))}; invoke(t225882, NM(485), SITE(141295), t225883, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225878, NM(66), SITE(141296), t225879, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 126601
Value w15801(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94800 = c.fn->held_()[0]; const Value q2_94801 = c.fn->held_()[1]; const Value C7_94804 = c.fn->held_()[2]; Box* e_94806 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94808 = c[0]; Value d_94809 = c[1]; Value u_94810 = c[2]; 
return ({ const Value t226551 = K2_94800; ({ const Value t226552[] = {TX(1370), X_94808, get(q2_94801, NM(522), SITE(141638)), made(SHAPE(1916), {d_94809, Value((num(u_94810) * 9.0)), element(C7_94804, ({ const Value t226553[] = {({ Value t226554 = get(q2_94801, NM(532), SITE(141639)); add(t226554, e_94806->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226553, uint32_t(2)); }))})}; invoke(t226551, NM(1161), SITE(141640), t226552, uint32_t(4)); }); });
}
// white 127887
Value w15931(const Call& c) { (void)c;     Value e_95588 = c[0]; 
return Value(less(get(e_95588, NM(559), SITE(142917)), Value(0.4), 1));
}
// tools 129000
Value w16019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95947 = c[0]; Value f3_95948 = c[1]; Value t229417 = c[2]; if (t229417.undef()) t229417 = Value(900.0); Value w_95949 = t229417; Value t229418 = c[3]; if (t229418.undef()) t229418 = Value(3.0); Value scale_95950 = t229418; 
(void)({ const Value t229419 = get(self, NM(256), SITE(143298)); invoke(t229419, NM(35), SITE(143299), nullptr, uint32_t(0)); });
{ Finally fin_229420([&] {
(void)({ const Value t229421 = get(self, NM(256), SITE(143300)); invoke(t229421, NM(40), SITE(143301), nullptr, uint32_t(0)); });
});
{
return ({ const Value t229422 = self; ({ const Value t229423[] = {get(self, NM(256), SITE(143302)), w_95949, Value(300.0), made(SHAPE(2236), {s2_95947, scale_95950}), f3_95948}; invoke(t229422, NM(2041), SITE(143303), t229423, uint32_t(5)); }); });
}
}
}
// function 129275
Value w16058(const Call& c) { (void)c;     Value o_96140 = c[0]; 
return o_96140;
}
// function 129295
Value w16062(const Call& c) { (void)c;   const Value faces3_96134 = c.fn->held_()[0];  Value g_96149 = c[0]; Value i_96150 = c[1]; 
(void)({ const Value t229767 = g_96149; put(faces3_96134, i_96150, t229767); t229767; });
return undefined;
}
// g 131312
Value f16169(double y02_96704, double y12_96705, Value c2_96706, double d_96707, Value L5_96666, Value a2_96668, Value m3_96670, Value q2_96700, Value r4_96701, Value y_96677, Value p_96698, Value o_96699) { if (missing(d_96707)) d_96707 = 0.0; 
return ({ const Value t230567 = L5_96666; ({ const Value t230568[] = {({ const Value t230569[] = {add(m3_96670, q2_96700), Value((num(r4_96701) - d_96707)), add(y_96677, Value(y02_96704))}; call(a2_96668, undefined, t230569, uint32_t(3)); }), ({ const Value t230570[] = {add(m3_96670, p_96698), Value((num(o_96699) - d_96707)), add(y_96677, Value(y02_96704))}; call(a2_96668, undefined, t230570, uint32_t(3)); }), ({ const Value t230571[] = {add(m3_96670, p_96698), Value((num(o_96699) - d_96707)), add(y_96677, Value(y12_96705))}; call(a2_96668, undefined, t230571, uint32_t(3)); }), ({ const Value t230572[] = {add(m3_96670, q2_96700), Value((num(r4_96701) - d_96707)), add(y_96677, Value(y12_96705))}; call(a2_96668, undefined, t230572, uint32_t(3)); }), c2_96706, Value(3.0)}; invoke(t230567, NM(767), SITE(144079), t230568, uint32_t(6)); }); });
}
// function 131786
Value w16202(const Call& c) { (void)c;   const Value g_96860 = c.fn->held_()[0];  Value i_96869 = c[0]; 
return Value(({ Value t230783 = get(i_96869, NM(103), SITE(144193)); !equal(t230783, get(g_96860, NM(103), SITE(144194))); }));
}
// wheels 133030
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97315 = c[0]; Value d_97316 = c[1]; Value r4_97317 = c[2]; 
for (Walk t231296(l_97315); t231296.next();) { Value X_97318 = t231296.now();
{
(void)({ const Value t231297 = self; ({ const Value t231298[] = {X_97318, r4_97317, r4_97317, d_97316, get(G.C2_4392, NM(995), SITE(144535))}; invoke(t231297, NM(349), SITE(144536), t231298, uint32_t(5)); }); });
(void)({ const Value t231299 = self; ({ const Value t231300[] = {X_97318, r4_97317, Value((num(r4_97317) * 0.52)), Value((num(d_97316) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t231299, NM(349), SITE(144537), t231300, uint32_t(5)); }); });
}
}
return undefined;
}
// up 133873
Value w16372(const Call& c) { (void)c;      
return TX(13857);
}
// W9 136293
Value f16527(Value f3_98763, Value v_98764, Value S03_98744) { 
return listed({Value((num(({ double t234793 = Jmod(num(S03_98744), 4000.0); add(Value(t234793), get(f3_98763, NM(103), SITE(146496))); })) - num(S03_98744))), v_98764});
}
Value w16527(const Call& c) { (void)c; const Value S03_98744 = c.fn->held_()[0]; return Value(f16527(c[0], c[1], S03_98744)); }
// function 136886
Value w16692(const Call& c) { (void)c;   const Value h4_99595 = c.fn->held_()[0];  Value s2_99602 = c[0]; 
return Value((less(s2_99602, add(get(h4_99595, NM(60), SITE(147088)), Value(14.0)), 1) && less(s2_99602, Value((num(get(h4_99595, NM(129), SITE(147089))) - 14.0)), 0)));
}
// across4 137348
Value f16773(Value key7_100029, double o_100030, double w_100031, double y_100032, double h4_100033, Value put7_99983, Value f3_100027, Value out10_99974) { 
return ({ const Value t236581[] = {key7_100029, f16766(f3_100027, Value((o_100030 - (w_100031 / 2.0))), Value(y_100032), out10_99974), f16766(f3_100027, Value((o_100030 + (w_100031 / 2.0))), Value(y_100032), out10_99974), f16766(f3_100027, Value((o_100030 + (w_100031 / 2.0))), Value((y_100032 + h4_100033)), out10_99974), f16766(f3_100027, Value((o_100030 - (w_100031 / 2.0))), Value((y_100032 + h4_100033)), out10_99974)}; call(put7_99983, undefined, t236581, uint32_t(5)); });
}
// sheet4 138451
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value w_100195 = c[0]; Value h4_100196 = c[1]; 
double W9_100197 = Jmax(64.0, (std::ceil((num(w_100195) / 64.0)) * 64.0)); double H7_100198 = Jmax(64.0, (std::ceil((num(h4_100196) / 64.0)) * 64.0)); double k_100199 = ((W9_100197 * 4096.0) + H7_100198);
Value c2_100200 = ({ const Value t236845 = G.scratch_4546; ({ const Value t236846[] = {Value(k_100199)}; invoke(t236845, NM(75), SITE(147897), t236846, uint32_t(1)); }); });
if (!truthy(c2_100200)) {
{
Value e_100201 = ({ const Value t236847 = global(NM(5), SITE(147898)); ({ const Value t236848[] = {TX(19)}; invoke(t236847, NM(41), SITE(147899), t236848, uint32_t(1)); }); });
(void)({ const double t236849 = W9_100197; set(e_100201, NM(29), Value(t236849), SITE(147900)); t236849; });
(void)({ const double t236850 = H7_100198; set(e_100201, NM(42), Value(t236850), SITE(147901)); t236850; });
(void)({ const Value t236851 = G.scratch_4546; ({ const Value t236852[] = {Value(k_100199), (c2_100200 = ({ const Value t236853 = e_100201; ({ const Value t236854[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236853, NM(43), SITE(147902), t236854, uint32_t(2)); }); }))}; invoke(t236851, NM(76), SITE(147903), t236852, uint32_t(2)); }); });
}
}
return c2_100200;
}
// boards 138803
Value w16833(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4637;
}
// word3 138831
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100234 = c[0]; Value help_100235 = c[1]; Value bike3_100236 = c[2]; Value foot8_100237 = c[3]; 
Value b_100238 = ({ const Value t236903[] = {pos_100234}; call(G.beams2_4561, undefined, t236903, uint32_t(1)); });
if (less(pos_100234, Value(G.ASTRAY_4560), 1)) {
return listed({TX(13897), TX(5299)});
}
if (truthy(get(b_100238, NM(159), SITE(147961)))) {
return listed({glue({(equal(help_100235, Value(2.0)) ? glue({({ const Value t236904 = G.U_21; ({ const Value t236905[] = {TX(2639), pos_100234, Value(1.0)}; invoke(t236904, NM(103), SITE(147962), t236905, uint32_t(3)); }); }), TX(2640)}) : TX(13898)), TX(13899), (truthy(bike3_100236) ? TX(13900) : (truthy(foot8_100237) ? TX(13901) : TX(11825)))}), TX(5299)});
}
if (truthy(get(b_100238, NM(1621), SITE(147963)))) {
return null;
}
if (truthy(get(b_100238, NM(1894), SITE(147964)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_100235, Value(2.0)) ? glue({TX(13903), ({ const Value t236906 = G.U_21; ({ const Value t236907[] = {TX(2639), Value((-num(pos_100234))), Value(1.0)}; invoke(t236906, NM(103), SITE(147965), t236907, uint32_t(3)); }); })}) : (equal(help_100235, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// stalls2 141065
Value w16931(const Call& c) { (void)c;     Value w_100528 = c[0]; Value X_100529 = c[1]; 
Value R6_100530 = ({ const Value t237626 = get(({ const Value t237624 = w_100528; ({ const Value t237625[] = {X_100529}; invoke(t237624, NM(455), SITE(148436), t237625, uint32_t(1)); }); }), NM(329), SITE(148437)); truthy(t237626) ? t237626 : Value(object()); });
return Value((equal(get(get(w_100528, NM(104), SITE(148442)), NM(80), SITE(148443)), TX(487)) ? (truthy(get(R6_100530, NM(1675), SITE(148438))) ? 5.6 : 0.0) : ((equal(get(get(w_100528, NM(104), SITE(148439)), NM(80), SITE(148440)), TX(527)) && !equal(get(R6_100530, NM(256), SITE(148441)), TX(53))) ? 7.3 : 0.0)));
}
// f3 141562
Value f16992(Value l_100854, Value X_100851, Value z_100852, Value side8_100849, Value d_100853) { 
(void)({ const double t238386 = 0.0; set(l_100854, NM(3270), Value(t238386), SITE(149062)); t238386; });
Value v_100857 = ({ const Value t238387 = l_100854; ({ const Value t238388[] = {X_100851, z_100852, side8_100849}; invoke(t238387, NM(531), SITE(149063), t238388, uint32_t(3)); }); }); Value fan2_100858 = (less(v_100857, Value(9.0), 1) ? get(l_100854, NM(3270), SITE(149064)) : Value(0.0)); double r4_100859 = (2.5 + (num(d_100853) * 0.04));
return listed({v_100857, ({ const Value t238389 = l_100854; ({ const Value t238390[] = {Value((num(X_100851) - 3.0)), z_100852, side8_100849}; invoke(t238389, NM(531), SITE(149065), t238390, uint32_t(3)); }); }), ({ const Value t238391 = l_100854; ({ const Value t238392[] = {add(X_100851, Value(3.0)), z_100852, side8_100849}; invoke(t238391, NM(531), SITE(149066), t238392, uint32_t(3)); }); }), ({ const Value t238393 = l_100854; ({ const Value t238394[] = {X_100851, Value((num(z_100852) - r4_100859)), side8_100849}; invoke(t238393, NM(531), SITE(149067), t238394, uint32_t(3)); }); }), ({ const Value t238395 = l_100854; ({ const Value t238396[] = {X_100851, add(z_100852, Value(r4_100859)), side8_100849}; invoke(t238395, NM(531), SITE(149068), t238396, uint32_t(3)); }); }), fan2_100858});
}
// function 141836
Value w17039(const Call& c) { (void)c;     Value g_101166 = c[0]; 
return Value(less(get(g_101166, NM(522), SITE(149819)), Value(420.0), 2));
}
// function 142088
Value w17073(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_101355 = c.fn->held_()[0]; const Value a2_101351 = c.fn->held_()[1]; const Value b_101352 = c.fn->held_()[2]; const double ds_101353 = num(c.fn->held_()[3]);  Value v_101365 = c[0]; 
return Value((num(v_101365) * num((truthy(bore2_101355) ? ({ const Value t239468[] = {Value((1.0 + ((({ Value t239469 = get(a2_101351, NM(1012), SITE(150005)); (num(t239469) - num(get(b_101352, NM(1012), SITE(150006)))); }) / Jmax(0.1, ds_101353)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239468, uint32_t(3)); }) : Value(0.62)))));
}
// R03 142334
Value w17127(const Call& c) { (void)c;   const Value at19_101544 = c.fn->held_()[0];  Value p_101555 = c[0]; Value o_101556 = c[1]; Value h4_101557 = c[2]; 
return ({ const Value t239995[] = {p_101555, o_101556, add(get(p_101555, NM(552), SITE(150443)), h4_101557)}; call(at19_101544, undefined, t239995, uint32_t(3)); });
}
// function 142443
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101660 = c.fn->held_()[0];  Value i_101665 = c[0]; 
return Value(((equal(get(i_101665, NM(83), SITE(150503)), TX(54)) || (equal(get(i_101665, NM(83), SITE(150504)), TX(55)) && ({ Value t240066 = get(i_101665, NM(516), SITE(150505)); !equal(t240066, ({ 0.0; undefined; })); }))) && ({ double t240067 = std::fabs((num(s2_101660) - num(get(i_101665, NM(103), SITE(150506))))); less(Value(t240067), add(get(G.STOP_1423, NM(123), SITE(150507)), Value(40.0)), 0); })));
}
// function 142618
Value w17182(const Call& c) { (void)c;     Value q2_101872 = c[0]; 
return Value((truthy(get(q2_101872, NM(138), SITE(150812))) ? 1.0 : 0.0));
}
// stamp 142837
Value w17212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102109 = c[0]; Value out10_102110 = c[1]; Value t240860 = c[2]; if (t240860.undef()) t240860 = Value(2.0); Value level2_102111 = t240860; 

Value slope2_102113 = (equal(get(i_102109, NM(83), SITE(151232)), TX(272)) ? Value(function(w17215, "", 1, {i_102109, self}, 2)) : (equal(get(i_102109, NM(83), SITE(151231)), TX(628)) ? Value(function(w17216, "", 1, {i_102109, self}, 2)) : null)); Value f3_102114 = element(element(G.LEVELS2_4704, level2_102111), 1.0); Value old3_102116 = get(i_102109, NM(778), SITE(151233)); Value opt_102117 = made(SHAPE(2340), {get(self, NM(559), SITE(151234)), (truthy(get(i_102109, NM(584), SITE(151236))) ? null : get(i_102109, NM(488), SITE(151235))), Value((!!truthy(get(i_102109, NM(628), SITE(151237))) && !truthy(get(i_102109, NM(584), SITE(151238))))), ({ const bool t240868 = !truthy(get(i_102109, NM(628), SITE(151239))); !t240868 ? Value(t240868) : ((equal(get(i_102109, NM(83), SITE(151253)), TX(272)) || equal(get(i_102109, NM(83), SITE(151254)), TX(628))) ? ({ const Value t240861[] = {get(i_102109, NM(83), SITE(151240)), slope2_102113}; call(G.read4_4550, undefined, t240861, uint32_t(2)); }) : ((equal(get(i_102109, NM(83), SITE(151251)), TX(1593)) || equal(get(i_102109, NM(83), SITE(151252)), TX(1115))) ? ({ const Value t240862[] = {get(i_102109, NM(83), SITE(151241))}; call(G.read4_4550, undefined, t240862, uint32_t(1)); }) : (equal(get(i_102109, NM(83), SITE(151250)), TX(4498)) ? ({ const Value t240863[] = {get(get(i_102109, NM(779), SITE(151242)), NM(603), SITE(151243))}; call(G.read4_4550, undefined, t240863, uint32_t(1)); }) : (truthy(({ const bool t240867 = equal(get(i_102109, NM(83), SITE(151246)), TX(629)); !t240867 ? Value(t240867) : ({ const Value t240865 = G.HUTS_4323; ({ const Value t240866[] = {get(get(i_102109, NM(779), SITE(151247)), NM(91), SITE(151248))}; invoke(t240865, NM(84), SITE(151249), t240866, uint32_t(1)); }); }); })) ? ({ const Value t240864[] = {get(get(i_102109, NM(779), SITE(151244)), NM(91), SITE(151245))}; call(G.read4_4550, undefined, t240864, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240869 = true; set(i_102109, NM(862), Value(t240869), SITE(151255)); t240869; });
(void)({ const Value t240870 = level2_102111; set(i_102109, NM(677), t240870, SITE(151256)); t240870; });
(void)({ const bool t240871 = false; set(i_102109, NM(584), Value(t240871), SITE(151257)); t240871; });
Value w_102118 = get(self, NM(4), SITE(151258)); Value st6_102119 = get(self, NM(268), SITE(151259)); Value paint4_102120 = Value(function(w17218, "paint4", 2, {st6_102119, i_102109, opt_102117, f3_102114, old3_102116}, 2));
Value m0_102121 = get(i_102109, NM(302), SITE(151260)); Value g0_102122 = get(i_102109, NM(494), SITE(151261)); Value c0_102123 = get(i_102109, NM(234), SITE(151262)); Value h0_102124 = get(i_102109, NM(688), SITE(151263));
(void)({ const Value t240875 = ({ const Value t240874 = ({ const Value t240873 = ({ const Value t240872 = null; set(i_102109, NM(688), t240872, SITE(151264)); t240872; }); set(i_102109, NM(234), t240873, SITE(151265)); t240873; }); set(i_102109, NM(494), t240874, SITE(151266)); t240874; }); set(i_102109, NM(302), t240875, SITE(151267)); t240875; });
{ Finally fin_240876([&] {
(void)({ const Value t240877 = get(self, NM(537), SITE(151268)); ({ const Value t240878[] = {m0_102121}; invoke(t240877, NM(710), SITE(151269), t240878, uint32_t(1)); }); });
(void)({ const Value t240879 = get(self, NM(537), SITE(151270)); ({ const Value t240880[] = {g0_102122}; invoke(t240879, NM(710), SITE(151271), t240880, uint32_t(1)); }); });
(void)({ const Value t240881 = get(self, NM(537), SITE(151272)); ({ const Value t240882[] = {c0_102123}; invoke(t240881, NM(710), SITE(151273), t240882, uint32_t(1)); }); });
(void)({ const Value t240883 = get(self, NM(537), SITE(151274)); ({ const Value t240884[] = {h0_102124}; invoke(t240883, NM(710), SITE(151275), t240884, uint32_t(1)); }); });
});
try {
if (equal(get(i_102109, NM(83), SITE(151276)), TX(1112))) {
{
Value c3_102145 = ({ Value t240886 = get(i_102109, NM(39), SITE(151277)); f4863(t240886, get(i_102109, NM(32), SITE(151278))); }); Value t_102146 = ({ const Value t240887 = get(self, NM(537), SITE(151279)); ({ const Value t240888[] = {Value(256.0), Value(128.0)}; invoke(t240887, NM(1442), SITE(151280), t240888, uint32_t(2)); }); });
(void)({ const Value t240889 = get(self, NM(537), SITE(151281)); ({ const Value t240890[] = {t_102146, c3_102145}; invoke(t240889, NM(204), SITE(151282), t240890, uint32_t(2)); }); });
(void)({ const Value t240891 = made(SHAPE(2341), {t_102146, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17219, "free", 0, {t_102146, self}, 2))}); set(i_102109, NM(778), t240891, SITE(151283)); t240891; });
Value p2_102147 = ({ const Value t240892 = self; ({ const Value t240893[] = {get(i_102109, NM(481), SITE(151284)), out10_102110}; invoke(t240892, NM(178), SITE(151285), t240893, uint32_t(2)); }); });
(void)({ const Value t240894 = self; ({ const Value t240895[] = {i_102109, out10_102110, p2_102147, (less(get(i_102109, NM(271), SITE(151288)), Value(0.0), 0) ? Value(((-num(get(p2_102147, NM(768), SITE(151286)))) - 1.3)) : add(get(p2_102147, NM(774), SITE(151287)), Value(1.3))), get(p2_102147, NM(552), SITE(151289))}; invoke(t240894, NM(891), SITE(151290), t240895, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151291)), TX(630))) {
{
Value Q7_102148 = ({ const Value t240896 = w_102118; ({ const Value t240897[] = {get(i_102109, NM(481), SITE(151292))}; invoke(t240896, NM(661), SITE(151293), t240897, uint32_t(1)); }); }); Value z_102149 = ({ Value t240902 = ({ const Value t240898[] = {Q7_102148}; call(G.farOf_299, undefined, t240898, uint32_t(1)); }); add(t240902, ({ const Value t240899[] = {Q7_102148, Value((-1.0)), ({ const Value t240900 = get(self, NM(271), SITE(151294)); ({ const Value t240901[] = {get(i_102109, NM(481), SITE(151295)), Value((-1.0))}; invoke(t240900, NM(740), SITE(151296), t240901, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240899, uint32_t(3)); })); }); Value H8_102150 = ({ const Value t240903 = w_102118; ({ const Value t240904[] = {get(i_102109, NM(481), SITE(151297))}; invoke(t240903, NM(42), SITE(151298), t240904, uint32_t(1)); }); });
(void)({ const Value t240906 = ({ Value t240905 = made(SHAPE(2342), {get(i_102109, NM(481), SITE(151299)), z_102149, H8_102150, Value(15.0), Value(5.0), Value(256.0)}); f17218(t240905, Value(function(w17220, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240906, SITE(151300)); t240906; });
if (!truthy(get(i_102109, NM(778), SITE(151301)))) {
return undefined;
}
Value p2_102151 = ({ const Value t240907 = self; ({ const Value t240908[] = {get(i_102109, NM(481), SITE(151302)), out10_102110}; invoke(t240907, NM(178), SITE(151303), t240908, uint32_t(2)); }); }); Value o_102152 = ({ const Value t240909 = self; ({ const Value t240910[] = {get(i_102109, NM(481), SITE(151304)), p2_102151, get(get(i_102109, NM(778), SITE(151305)), NM(321), SITE(151306)), ({ const Value t240911[] = {Q7_102148, Value(1.0), ({ const Value t240912 = get(self, NM(271), SITE(151307)); ({ const Value t240913[] = {get(i_102109, NM(481), SITE(151308)), Value(1.0)}; invoke(t240912, NM(740), SITE(151309), t240913, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240911, uint32_t(3)); }), out10_102110}; invoke(t240909, NM(3521), SITE(151310), t240910, uint32_t(5)); }); });
(void)({ const Value t240915 = add(o_102152, Value((num(({ Value t240914 = get(get(i_102109, NM(778), SITE(151311)), NM(321), SITE(151312)); add(t240914, get(get(i_102109, NM(778), SITE(151313)), NM(322), SITE(151314))); })) / 2.0))); set(i_102109, NM(651), t240915, SITE(151315)); t240915; });
if (truthy(({ const bool t240917 = !truthy(get(self, NM(548), SITE(151316))); !t240917 ? Value(t240917) : ({ const Value t240916[] = {w_102118, get(i_102109, NM(481), SITE(151317))}; call(G.at12_4212, undefined, t240916, uint32_t(2)); }); }))) {
{
(void)({ const Value t240918 = self; ({ const Value t240919[] = {i_102109, out10_102110, p2_102151, ({ Value t240920 = add(get(p2_102151, NM(774), SITE(151318)), Value(0.25)); add(t240920, Value(Jmax(0.0, ((-num(get(get(i_102109, NM(778), SITE(151319)), NM(321), SITE(151320)))) - 0.85)))); }), get(p2_102151, NM(552), SITE(151321)), Value(false), Value((-0.7))}; invoke(t240918, NM(891), SITE(151322), t240919, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240921 = self; ({ const Value t240922[] = {i_102109, out10_102110, p2_102151, o_102152, get(p2_102151, NM(552), SITE(151323)), Value(false), Value(({ Value t240929 = ({ const Value t240923 = self; ({ const Value t240924[] = {p2_102151, add(o_102152, get(get(i_102109, NM(778), SITE(151324)), NM(321), SITE(151325)))}; invoke(t240923, NM(1934), SITE(151326), t240924, uint32_t(2)); }); }); Value t240930 = ({ const Value t240925 = self; ({ const Value t240926[] = {p2_102151, o_102152}; invoke(t240925, NM(1934), SITE(151327), t240926, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240929)), num(t240930)), num(({ const Value t240927 = self; ({ const Value t240928[] = {p2_102151, add(o_102152, get(get(i_102109, NM(778), SITE(151328)), NM(322), SITE(151329)))}; invoke(t240927, NM(1934), SITE(151330), t240928, uint32_t(2)); }); }))); }))}; invoke(t240921, NM(891), SITE(151331), t240922, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151332)), TX(631))) {
{
(void)({ const Value t240934 = ({ Value t240933 = made(SHAPE(2343), {Value((num(get(get(i_102109, NM(532), SITE(151333)), NM(103), SITE(151334))) - 58.0)), Value(26.3), ({ const Value t240931 = w_102118; ({ const Value t240932[] = {Value((num(get(get(i_102109, NM(532), SITE(151335)), NM(103), SITE(151336))) - 58.0))}; invoke(t240931, NM(42), SITE(151337), t240932, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17218(t240933, Value(function(w17222, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240934, SITE(151338)); t240934; });
if (!truthy(get(i_102109, NM(778), SITE(151339)))) {
return undefined;
}
Value p2_102154 = ({ const Value t240935 = self; ({ const Value t240936[] = {get(i_102109, NM(481), SITE(151340)), out10_102110}; invoke(t240935, NM(178), SITE(151341), t240936, uint32_t(2)); }); });
(void)({ const Value t240939 = ({ Value t240938 = add(get(p2_102154, NM(774), SITE(151342)), Value(1.4)); add(t240938, Value((({ Value t240937 = get(get(i_102109, NM(778), SITE(151343)), NM(322), SITE(151344)); (num(t240937) - num(get(get(i_102109, NM(778), SITE(151345)), NM(321), SITE(151346)))); }) / 2.0))); }); set(i_102109, NM(651), t240939, SITE(151347)); t240939; });
(void)({ const Value t240940 = self; ({ const Value t240941[] = {i_102109, out10_102110, p2_102154, Value(({ Value t240942 = add(get(p2_102154, NM(774), SITE(151348)), Value(1.4)); (num(t240942) - num(get(get(i_102109, NM(778), SITE(151349)), NM(321), SITE(151350)))); })), ({ const Value t240943 = self; ({ const Value t240944[] = {p2_102154, Value(1.0), Value(({ Value t240945 = add(get(p2_102154, NM(774), SITE(151351)), Value(1.4)); (num(t240945) - num(get(get(i_102109, NM(778), SITE(151352)), NM(321), SITE(151353)))); })), get(i_102109, NM(481), SITE(151354))}; invoke(t240943, NM(775), SITE(151355), t240944, uint32_t(4)); }); })}; invoke(t240940, NM(891), SITE(151356), t240941, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151357)), TX(2610))) {
{
(void)({ const Value t240949 = ({ Value t240948 = made(SHAPE(2343), {get(get(i_102109, NM(532), SITE(151358)), NM(103), SITE(151359)), Value(25.0), ({ const Value t240946 = w_102118; ({ const Value t240947[] = {get(get(i_102109, NM(532), SITE(151360)), NM(103), SITE(151361))}; invoke(t240946, NM(42), SITE(151362), t240947, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17218(t240948, Value(function(w17223, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240949, SITE(151363)); t240949; });
if (truthy(get(i_102109, NM(778), SITE(151364)))) {
(void)({ const Value t240952 = ({ const Value t240950 = get(self, NM(537), SITE(151365)); ({ const Value t240951[] = {TX(2618), f4360(self, i_102109, out10_102110)}; invoke(t240950, NM(1890), SITE(151366), t240951, uint32_t(2)); }); }); set(i_102109, NM(302), t240952, SITE(151367)); t240952; });
}
return undefined;
}
}
if ((equal(get(i_102109, NM(83), SITE(151368)), TX(1593)) || equal(get(i_102109, NM(83), SITE(151369)), TX(1115)))) {
{
bool shop2_102157 = equal(get(i_102109, NM(83), SITE(151370)), TX(1593)); Value H8_102158 = ({ const Value t240953 = w_102118; ({ const Value t240954[] = {get(i_102109, NM(58), SITE(151371))}; invoke(t240953, NM(42), SITE(151372), t240954, uint32_t(1)); }); });
(void)({ const Value t240956 = ({ Value t240955 = made(SHAPE(2344), {get(i_102109, NM(58), SITE(151373)), (shop2_102157 ? Value(25.0) : get(G.WC_2131, NM(522), SITE(151374))), H8_102158, Value(26.0), Value(3.0), Value((shop2_102157 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_102157)}); f17218(t240955, Value(function(w17224, "", 1, {Value(shop2_102157), i_102109, H8_102158}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240956, SITE(151375)); t240956; });
if ((!truthy(get(i_102109, NM(778), SITE(151376))) || !truthy(f4726(i_102109, get(i_102109, NM(83), SITE(151377)), undefined)))) {
return undefined;
}
if (shop2_102157) {
(void)({ const Value t240958 = ({ const Value t240957[] = {get(get(w_102118, NM(104), SITE(151378)), NM(80), SITE(151379)), get(i_102109, NM(532), SITE(151380)), get(i_102109, NM(58), SITE(151381)), Value(G.SHOP3_4461)}; call(G.flanks2_4315, undefined, t240957, uint32_t(4)); }); set(i_102109, NM(1887), t240958, SITE(151382)); t240958; });
}
(void)({ const Value t240960 = i_102109; Value t240959 = get(t240960, NM(1145), SITE(151383)); if (!truthy(t240959)) { t240959 = ({ Value t240963 = get(i_102109, NM(58), SITE(151385)); Value t240964 = (shop2_102157 ? Value(G.SHOP3_4461) : get(G.WC_2131, NM(522), SITE(151386))); Value t240965 = listed({(shop2_102157 ? ({ const Value t240961[] = {w_102118, get(i_102109, NM(532), SITE(151387))}; call(G.doorOf_2118, undefined, t240961, uint32_t(2)); }) : Value(({ Value t240962 = get(G.WC_2131, NM(1083), SITE(151388)); (num(t240962) - num(get(G.WC_2131, NM(58), SITE(151389)))); })))}); f4756(self, i_102109, out10_102110, t240963, t240964, (shop2_102157 ? 1.0 : (-1.0)), t240965, get(i_102109, NM(784), SITE(151390))); }); set(t240960, NM(1145), t240959, SITE(151384)); } t240959; });
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151391)));
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151392)), TX(272))) {
{
Value H8_102160 = ({ const Value t240966 = get(self, NM(3404), SITE(151393)); ({ const Value t240967[] = {get(i_102109, NM(1938), SITE(151394)), get(i_102109, NM(522), SITE(151395))}; invoke(t240966, NM(81), SITE(151396), t240967, uint32_t(2)); }); });
(void)({ const Value t240969 = ({ Value t240968 = made(SHAPE(2345), {get(i_102109, NM(1938), SITE(151397)), get(i_102109, NM(522), SITE(151398)), H8_102160, Value(2.2), Value((less(get(i_102109, NM(522), SITE(151399)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_102109, NM(522), SITE(151401)), Value(240.0), 0) && less(get(i_102109, NM(227), SITE(151402)), Value(120.0), 0)) ? 512.0 : (less(get(i_102109, NM(522), SITE(151400)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_102109, NM(1013), SITE(151403)), Value(0.5)), get(i_102109, NM(227), SITE(151404)), Value((less(get(i_102109, NM(522), SITE(151407)), Value(200.0), 0) ? 4.0 : (less(get(i_102109, NM(522), SITE(151406)), Value(300.0), 0) ? 2.4 : (less(get(i_102109, NM(522), SITE(151405)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_102109, NM(522), SITE(151408)), Value(600.0), 0))}); f17218(t240968, Value(function(w17225, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240969, SITE(151409)); t240969; });
if (!truthy(get(i_102109, NM(778), SITE(151410)))) {
return undefined;
}
Value solid3_102161 = ({ const bool t240970 = less(get(i_102109, NM(522), SITE(151411)), Value(600.0), 0); !t240970 ? Value(t240970) : f4726(i_102109, TX(272), slope2_102113); });
(void)({ const Value t240971 = self; ({ const Value t240972[] = {i_102109, out10_102110, H8_102160, solid3_102161}; invoke(t240971, NM(3522), SITE(151412), t240972, uint32_t(4)); }); });
if (truthy(solid3_102161)) {
(void)f4771(self, i_102109, out10_102110, ({ const Value t240974 = i_102109; Value t240973 = get(t240974, NM(1145), SITE(151413)); if (!truthy(t240973)) { t240973 = ({ Value t240975 = get(i_102109, NM(1013), SITE(151415)); Value t240976 = Value(function(w17226, "", 0, {i_102109}, 2)); Value t240977 = Value(function(w17227, "", 3, {i_102109, self}, 2)); f4746(self, i_102109, out10_102110, t240975, t240976, t240977, Value(function(w17228, "", 1, {i_102109, H8_102160, self}, 2))); }); set(t240974, NM(1145), t240973, SITE(151414)); } t240973; }));
}
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151416)), TX(132))) {
{
(void)({ const Value t240978 = get(self, NM(548), SITE(151417)); ({ const Value t240979[] = {self, i_102109, out10_102110, paint4_102120}; invoke(t240978, NM(149), SITE(151418), t240979, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151419)), TX(628))) {
{
Value X2_102167 = add(get(i_102109, NM(1938), SITE(151420)), Value(25.0)); Value face7_102168 = ({ const Value t240980 = get(i_102109, NM(169), SITE(151421)); truthy(t240980) ? t240980 : get(get(get(st6_102119, NM(4), SITE(151422)), NM(104), SITE(151423)), NM(1535), SITE(151424)); }); Value z_102169 = (truthy(get(i_102109, NM(169), SITE(151432))) ? get(get(i_102109, NM(169), SITE(151425)), NM(522), SITE(151426)) : (truthy(face7_102168) ? ({ const Value t240981 = face7_102168; ({ const Value t240982[] = {({ const Value t240983 = w_102118; ({ const Value t240984[] = {add(X2_102167, Value((truthy(get(i_102109, NM(460), SITE(151429))) ? (num(({ Value t240985 = element(get(i_102109, NM(460), SITE(151427)), 0.0); add(t240985, element(get(i_102109, NM(460), SITE(151428)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240983, NM(455), SITE(151430), t240984, uint32_t(1)); }); })}; invoke(t240981, NM(522), SITE(151431), t240982, uint32_t(1)); }); }) : Value(60.0))); Value H8_102170 = ({ const Value t240986 = w_102118; ({ const Value t240987[] = {X2_102167}; invoke(t240986, NM(42), SITE(151433), t240987, uint32_t(1)); }); });
(void)({ const Value t240989 = ({ Value t240988 = made(SHAPE(2346), {X2_102167, z_102169, H8_102170, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_102109, NM(1986), SITE(151434)))), Value(25.2), Value(!truthy(get(i_102109, NM(169), SITE(151435)))), Value(!truthy(get(i_102109, NM(169), SITE(151436))))}); f17218(t240988, Value(function(w17229, "", 1, {face7_102168, st6_102119}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240989, SITE(151437)); t240989; });
if (!truthy(get(i_102109, NM(778), SITE(151438)))) {
return undefined;
}
if (truthy(get(get(i_102109, NM(778), SITE(151439)), NM(568), SITE(151440)))) {
(void)({ const Value t240990 = get(get(i_102109, NM(778), SITE(151441)), NM(568), SITE(151442)); set(i_102109, NM(1986), t240990, SITE(151443)); t240990; });
}
(void)({ Value t240992 = get(i_102109, NM(778), SITE(151445)); ({ const Value t240991 = get(i_102109, NM(1986), SITE(151444)); set(t240992, NM(568), t240991, SITE(151446)); t240991; }); });
Value solid3_102171 = ({ const bool t240993 = !truthy(get(i_102109, NM(169), SITE(151447))); !t240993 ? Value(t240993) : f4726(i_102109, TX(628), slope2_102113); });
if ((!truthy(solid3_102171) && !truthy(get(i_102109, NM(169), SITE(151448))))) {
{
(void)({ const Value t240994 = get(i_102109, NM(778), SITE(151449)); invoke(t240994, NM(710), SITE(151450), nullptr, uint32_t(0)); });
(void)({ const Value t240995 = null; set(i_102109, NM(778), t240995, SITE(151451)); t240995; });
(void)({ const bool t240996 = true; set(i_102109, NM(1891), Value(t240996), SITE(151452)); t240996; });
return undefined;
}
}
(void)({ const Value t240997 = self; ({ const Value t240998[] = {i_102109, out10_102110, solid3_102171}; invoke(t240997, NM(1502), SITE(151453), t240998, uint32_t(3)); }); });
if (truthy(solid3_102171)) {
{
(void)({ const Value t241000 = i_102109; Value t240999 = get(t241000, NM(1145), SITE(151454)); if (!truthy(t240999)) { t240999 = ({ Value t241001 = Value(function(w17230, "", 1, {i_102109}, 2)); Value t241002 = Value(function(w17231, "", 1, {}, 2)); f4746(self, i_102109, out10_102110, Value(50.0), t241001, t241002, Value(function(w17232, "", 1, {w_102118, X2_102167, H8_102170}, 2))); }); set(t241000, NM(1145), t240999, SITE(151455)); } t240999; });
if (truthy(get(i_102109, NM(460), SITE(151456)))) {
(void)({ Value t241004 = get(i_102109, NM(1145), SITE(151458)); ({ const Value t241003 = get(i_102109, NM(460), SITE(151457)); set(t241004, NM(460), t241003, SITE(151459)); t241003; }); });
}
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151460)));
if (!truthy(get(i_102109, NM(688), SITE(151461)))) {
{
(void)({ const Value t241005 = get(self, NM(537), SITE(151462)); ({ const Value t241006[] = {get(i_102109, NM(302), SITE(151463))}; invoke(t241005, NM(710), SITE(151464), t241006, uint32_t(1)); }); });
(void)({ const Value t241007 = get(self, NM(537), SITE(151465)); ({ const Value t241008[] = {get(i_102109, NM(234), SITE(151466))}; invoke(t241007, NM(710), SITE(151467), t241008, uint32_t(1)); }); });
(void)({ const Value t241009 = get(i_102109, NM(778), SITE(151468)); invoke(t241009, NM(710), SITE(151469), nullptr, uint32_t(0)); });
(void)({ const Value t241012 = ({ const Value t241011 = ({ const Value t241010 = null; set(i_102109, NM(778), t241010, SITE(151470)); t241010; }); set(i_102109, NM(234), t241011, SITE(151471)); t241011; }); set(i_102109, NM(302), t241012, SITE(151472)); t241012; });
(void)({ const bool t241013 = true; set(i_102109, NM(1891), Value(t241013), SITE(151473)); t241013; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151474)), TX(3946))) {
{
Value X2_102176 = add(get(i_102109, NM(1938), SITE(151475)), Value(25.0)); Value G23_102177 = get(i_102109, NM(678), SITE(151476));
(void)({ const Value t241017 = ({ Value t241016 = made(SHAPE(2347), {X2_102176, Value(47.0), ({ const Value t241014 = w_102118; ({ const Value t241015[] = {X2_102176}; invoke(t241014, NM(42), SITE(151477), t241015, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G23_102177) * 1.2))), Value(4.7), Value(17.0)})}); f17218(t241016, Value(function(w17233, "", 1, {st6_102119}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t241017, SITE(151478)); t241017; });
if (truthy(get(i_102109, NM(778), SITE(151479)))) {
(void)({ const Value t241018 = self; ({ const Value t241019[] = {i_102109, out10_102110}; invoke(t241018, NM(3523), SITE(151480), t241019, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t241023 = (equal(get(i_102109, NM(83), SITE(151481)), TX(629)) && !truthy(get(i_102109, NM(3520), SITE(151482)))); !t241023 ? Value(t241023) : ({ const Value t241022 = get(get(i_102109, NM(779), SITE(151483)), NM(1508), SITE(151484)); truthy(t241022) ? t241022 : ({ const Value t241020 = G.LIVE3_4427; ({ const Value t241021[] = {get(get(i_102109, NM(779), SITE(151485)), NM(91), SITE(151486))}; invoke(t241020, NM(84), SITE(151487), t241021, uint32_t(1)); }); }); }); }))) {
{
Value q3_102179 = get(i_102109, NM(779), SITE(151488)); Value p2_102180 = ({ const Value t241024 = self; ({ const Value t241025[] = {get(i_102109, NM(481), SITE(151489)), out10_102110}; invoke(t241024, NM(178), SITE(151490), t241025, uint32_t(2)); }); }); Value edge8_102181 = (less(get(i_102109, NM(271), SITE(151493)), Value(0.0), 0) ? get(p2_102180, NM(768), SITE(151491)) : get(p2_102180, NM(774), SITE(151492))); Value z0_102182 = (less(get(i_102109, NM(271), SITE(151495)), Value(0.0), 0) ? add(Value(30.0), get(p2_102180, NM(768), SITE(151494))) : Value(35.6)); double lat2_102183 = ({ Value t241032 = get(i_102109, NM(271), SITE(151496)); (num(t241032) * num(add(edge8_102181, (truthy(get(q3_102179, NM(1508), SITE(151504))) ? get(q3_102179, NM(442), SITE(151497)) : Value(({ Value t241031 = ({ Value t241030 = ({ const Value t241026 = self; ({ const Value t241027[] = {i_102109, f17213(q3_102179, out10_102110, i_102109)}; invoke(t241026, NM(3524), SITE(151498), t241027, uint32_t(2)); }); }); add(t241030, Value((truthy(({ const Value t241028 = get(self, NM(271), SITE(151499)); ({ const Value t241029[] = {get(i_102109, NM(481), SITE(151500)), get(i_102109, NM(271), SITE(151501))}; invoke(t241028, NM(740), SITE(151502), t241029, uint32_t(2)); }); })) ? 0.4 : 0.9))); }); Jmax(num(t241031), (num(get(q3_102179, NM(522), SITE(151503))) - num(z0_102182))); })))))); }); Value z_102184 = ({ const Value t241033 = self; ({ const Value t241034[] = {p2_102180, Value(lat2_102183)}; invoke(t241033, NM(776), SITE(151505), t241034, uint32_t(2)); }); }); Value feet4_102185 = Value(array()); Value h4_102186 = ({ const Value t241035 = self; ({ const Value t241036[] = {p2_102180, get(i_102109, NM(271), SITE(151506)), Value(std::fabs(lat2_102183)), get(i_102109, NM(481), SITE(151507))}; invoke(t241035, NM(775), SITE(151508), t241036, uint32_t(4)); }); });
if ((less(h4_102186, Value((num(get(p2_102180, NM(552), SITE(151509))) - 200.0)), 0) || (less(get(i_102109, NM(271), SITE(151510)), Value(0.0), 0) && !equal(({ const Value t241037 = self; ({ const Value t241038[] = {get(i_102109, NM(481), SITE(151511)), z_102184, h4_102186}; invoke(t241037, NM(777), SITE(151512), t241038, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t241039 = true; set(i_102109, NM(1891), Value(t241039), SITE(151513)); t241039; });
return undefined;
}
}
{ double k_102187 = (-G.FEET_4428);
for (; ({ double t241041 = k_102187; (t241041 <= G.FEET_4428); }); (k_102187 = (k_102187 + 1.0))) {
{
Value X_102188 = ({ Value t241043 = get(i_102109, NM(481), SITE(151514)); add(t241043, Value(({ double t241042 = k_102187; (t241042 * G.STEP11_4429); }))); }); Value P15_102189 = ({ const Value t241044 = self; ({ const Value t241045[] = {X_102188, out10_102110}; invoke(t241044, NM(178), SITE(151515), t241045, uint32_t(2)); }); }); Value e_102190 = (less(get(i_102109, NM(271), SITE(151518)), Value(0.0), 0) ? get(P15_102189, NM(768), SITE(151516)) : get(P15_102189, NM(774), SITE(151517)));
{ double j_102191 = (-G.ROWS8_4430);
for (; ({ double t241047 = j_102191; (t241047 <= G.ROWS8_4430); }); (j_102191 = (j_102191 + 1.0))) {
{
double o_102192 = ({ Value t241049 = get(i_102109, NM(271), SITE(151519)); (num(t241049) * (lat2_102183 + ({ double t241048 = j_102191; (t241048 * G.APART4_4431); }))); });
(void)({ const Value t241050 = feet4_102185; ({ const Value t241051[] = {(less(Value(o_102192), add(e_102190, Value(0.3)), 0) ? get(P15_102189, NM(552), SITE(151520)) : ({ const Value t241052 = self; ({ const Value t241053[] = {P15_102189, get(i_102109, NM(271), SITE(151521)), Value(o_102192), X_102188}; invoke(t241052, NM(775), SITE(151522), t241053, uint32_t(4)); }); }))}; invoke(t241050, NM(2), SITE(151523), t241051, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_102179, NM(1508), SITE(151524)))) {
{
double N8_102193 = ((2.0 * G.ROWS8_4430) + 1.0);
{ double k_102194 = (G.FEET_4428 - 7.0);
for (; ({ double t241055 = k_102194; (t241055 < (G.FEET_4428 + 7.0)); }); (k_102194 = (k_102194 + 1.0))) {
{ double j_102195 = 1.0;
for (; (j_102195 < (N8_102193 - 2.0)); (j_102195 = (j_102195 + 1.0))) {
{
double a2_102196 = ({ double t241057 = (k_102194 * N8_102193); (t241057 + j_102195); }); Value l_102197 = listed({Value(a2_102196), Value((a2_102196 + 1.0)), Value((a2_102196 + N8_102193)), Value(((a2_102196 + N8_102193) + 1.0))}); Value hs_102198 = ({ const Value t241058 = l_102197; ({ const Value t241059[] = {Value(function(w17234, "", 1, {feet4_102185}, 2))}; invoke(t241058, NM(16), SITE(151525), t241059, uint32_t(1)); }); });
if ((({ Value t241064 = ({ const Value t241060 = global(NM(14), SITE(151526)); ({ Arr* t241061 = array(1); spread(t241061, hs_102198); const Value t241061r = invoke(t241060, NM(130), SITE(151527), t241061->a, uint32_t(t241061->n)); keep(t241061); t241061r; }); }); (num(t241064) - num(({ const Value t241062 = global(NM(14), SITE(151528)); ({ Arr* t241063 = array(1); spread(t241063, hs_102198); const Value t241063r = invoke(t241062, NM(134), SITE(151529), t241063->a, uint32_t(t241063->n)); keep(t241063); t241063r; }); }))); }) > 4.0)) {
{
(void)({ const bool t241065 = true; set(i_102109, NM(1891), Value(t241065), SITE(151530)); t241065; });
return undefined;
}
}
Value X_102199 = ({ Value t241068 = get(i_102109, NM(481), SITE(151531)); add(t241068, Value(({ double t241067 = (({ double t241066 = k_102194; (t241066 - G.FEET_4428); }) + 0.5); (t241067 * G.STEP11_4429); }))); }); Value P15_102200 = ({ const Value t241069 = self; ({ const Value t241070[] = {X_102199, out10_102110}; invoke(t241069, NM(178), SITE(151532), t241070, uint32_t(2)); }); }); double o_102201 = ({ Value t241073 = get(i_102109, NM(271), SITE(151533)); (num(t241073) * (lat2_102183 + ({ double t241072 = (({ double t241071 = j_102195; (t241071 - G.ROWS8_4430); }) + 0.5); (t241072 * G.APART4_4431); }))); });
if (less(Value(o_102201), add((less(get(i_102109, NM(271), SITE(151536)), Value(0.0), 0) ? get(P15_102200, NM(768), SITE(151534)) : get(P15_102200, NM(774), SITE(151535))), Value(0.4)), 0)) {
continue;
}
double d_102202 = ({ double t241079 = (num(({ Value t241076 = ({ Value t241075 = ({ Value t241074 = element(hs_102198, 0.0); add(t241074, element(hs_102198, 1.0)); }); add(t241075, element(hs_102198, 2.0)); }); add(t241076, element(hs_102198, 3.0)); })) / 4.0); (t241079 - num(({ const Value t241077 = self; ({ const Value t241078[] = {P15_102200, get(i_102109, NM(271), SITE(151537)), Value(o_102201), X_102199}; invoke(t241077, NM(775), SITE(151538), t241078, uint32_t(4)); }); }))); });
if ((d_102202 > 0.0)) {
for (Walk t241080(l_102197); t241080.next();) { Value m4_102204 = t241080.now();
(void)({ const Value t241081 = feet4_102185; const Value t241082 = m4_102204; const Value t241083 = element(t241081, t241082); const double t241084 = (num(t241083) - (d_102202 + 0.04)); put(t241081, t241082, Value(t241084)); t241084; });
}
}
}
} }
} }
}
}
(void)({ const Value t241085 = made(SHAPE(2348), {get(q3_102179, NM(103), SITE(151539)), get(q3_102179, NM(522), SITE(151540)), get(q3_102179, NM(532), SITE(151541)), get(q3_102179, NM(91), SITE(151542)), get(i_102109, NM(271), SITE(151543)), Value(lat2_102183), feet4_102185, get(q3_102179, NM(1508), SITE(151544))}); set(i_102109, NM(780), t241085, SITE(151545)); t241085; });
return undefined;
}
}
Value P05_102134 = ({ Value t241087; t241087 = ({ const Value t241088 = get(get(w_102118, NM(104), SITE(151546)), NM(3424), SITE(151547)); if (t241088.none()) goto L241086; element(t241088, get(get(i_102109, NM(779), SITE(151548)), NM(91), SITE(151549))); }); L241086: t241087; });
if (truthy(({ const Value t241090 = P05_102134; !truthy(t241090) ? t241090 : Value(({ Value t241089 = get(i_102109, NM(651), SITE(151550)); equal(t241089, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t241093 = ({ Obj* t241091 = object(2); copyInto(t241091, get(i_102109, NM(779), SITE(151551))); t241091->put(NM(522), ({ const Value t241092[] = {get(i_102109, NM(779), SITE(151552)), get(self, NM(3404), SITE(151553))}; call(P05_102134, undefined, t241092, uint32_t(2)); })); Value{t241091}; }); set(i_102109, NM(779), t241093, SITE(151554)); t241093; });
}
Value q2_102135 = get(i_102109, NM(779), SITE(151555)); Value hut8_102136 = ({ const Value t241100 = ({ const bool t241096 = (equal(get(i_102109, NM(83), SITE(151556)), TX(629)) && !truthy(get(i_102109, NM(3520), SITE(151557)))); !t241096 ? Value(t241096) : ({ const Value t241094 = G.HUTS_4323; ({ const Value t241095[] = {get(q2_102135, NM(91), SITE(151558))}; invoke(t241094, NM(84), SITE(151559), t241095, uint32_t(1)); }); }); }); !truthy(t241100) ? t241100 : Value(!truthy(({ const bool t241099 = less(get(q2_102135, NM(522), SITE(151560)), Value(60.0), 0); !t241099 ? Value(t241099) : ({ const Value t241097 = get(out10_102110, NM(100), SITE(151561)); ({ const Value t241098[] = {Value(function(w17235, "", 1, {i_102109}, 2))}; invoke(t241097, NM(73), SITE(151562), t241098, uint32_t(1)); }); }); }))); }); Value H7_102137 = ({ const Value t241101 = get(self, NM(3404), SITE(151563)); ({ const Value t241102[] = {get(q2_102135, NM(103), SITE(151564)), get(q2_102135, NM(522), SITE(151565))}; invoke(t241101, NM(81), SITE(151566), t241102, uint32_t(2)); }); }); Value ground9_102138 = (less(get(q2_102135, NM(522), SITE(151569)), Value(53.0), 0) ? ({ const Value t241103 = w_102118; ({ const Value t241104[] = {get(q2_102135, NM(103), SITE(151567))}; invoke(t241103, NM(42), SITE(151568), t241104, uint32_t(1)); }); }) : H7_102137);
(void)({ const Value t241108 = ({ const bool t241107 = equal(get(i_102109, NM(83), SITE(151570)), TX(629)); t241107 ? Value(t241107) : ({ const Value t241105 = G.LEVEL6_4726; ({ const Value t241106[] = {get(q2_102135, NM(603), SITE(151571))}; invoke(t241105, NM(84), SITE(151572), t241106, uint32_t(1)); }); }); }); set(i_102109, NM(212), t241108, SITE(151573)); t241108; });
Value Q6_102139 = (truthy(({ const Value t241110 = get(i_102109, NM(212), SITE(151574)); !truthy(t241110) ? t241110 : Value(less(get(q2_102135, NM(522), SITE(151575)), Value(53.0), 0)); })) ? ({ Obj* t241109 = object(2); copyInto(t241109, q2_102135); t241109->put(NM(522), Value(53.0)); Value{t241109}; }) : q2_102135); bool sight_102140 = equal(get(i_102109, NM(83), SITE(151576)), TX(4498)); double m3_102141 = Jmax((sight_102140 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_102135, NM(522), SITE(151577)))) * 1.25));
(void)({ const Value t241127 = ({ Value t241126 = made(SHAPE(2349), {get(q2_102135, NM(103), SITE(151578)), get(Q6_102139, NM(522), SITE(151579)), (truthy(({ Value t241114; t241114 = ({ const Value t241115 = get(get(get(get(self, NM(268), SITE(151582)), NM(4), SITE(151583)), NM(104), SITE(151584)), NM(1556), SITE(151585)); if (t241115.none()) goto L241113; ({ const Value t241116[] = {get(q2_102135, NM(603), SITE(151586))}; invoke(t241115, NM(84), SITE(151587), t241116, uint32_t(1)); }); }); L241113: t241114; })) ? ({ const Value t241111 = w_102118; ({ const Value t241112[] = {get(q2_102135, NM(103), SITE(151580))}; invoke(t241111, NM(42), SITE(151581), t241112, uint32_t(1)); }); }) : ground9_102138), Value(m3_102141), Value((sight_102140 ? ({ double t241117 = G.SHARP4_4698; (t241117 / Jmax(200.0, num(get(q2_102135, NM(522), SITE(151588))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t241118 = G.ALONG_4722; ({ const Value t241119[] = {get(q2_102135, NM(603), SITE(151589))}; invoke(t241118, NM(84), SITE(151590), t241119, uint32_t(1)); }); }))), Value((truthy(({ const Value t241120 = G.ALONG_4722; ({ const Value t241121[] = {get(q2_102135, NM(603), SITE(151591))}; invoke(t241120, NM(84), SITE(151592), t241121, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t241125 = hut8_102136; truthy(t241125) ? t241125 : Value(((sight_102140 && !truthy(({ const Value t241122 = G.ALONG_4722; ({ const Value t241123[] = {get(q2_102135, NM(603), SITE(151593))}; invoke(t241122, NM(84), SITE(151594), t241123, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241124[] = {get(q2_102135, NM(603), SITE(151595))}; call(G.hintOf_4551, undefined, t241124, uint32_t(1)); }), NM(212), SITE(151596))))); })}); f17218(t241126, Value(function(w17236, "", 1, {i_102109, Value(sight_102140), q2_102135, ground9_102138, Q6_102139}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t241127, SITE(151597)); t241127; });
if (!truthy(get(i_102109, NM(778), SITE(151598)))) {
return undefined;
}
if (truthy(({ const Value t241131 = ({ const Value t241130 = ({ const bool t241128 = sight_102140; t241128 ? Value(t241128) : hut8_102136; }); !truthy(t241130) ? t241130 : ({ const Value t241129 = get(get(i_102109, NM(778), SITE(151599)), NM(1884), SITE(151600)); truthy(t241129) ? t241129 : get(i_102109, NM(628), SITE(151601)); }); }); !truthy(t241131) ? t241131 : f4726(i_102109, (truthy(hut8_102136) ? get(q2_102135, NM(91), SITE(151602)) : get(q2_102135, NM(603), SITE(151603))), undefined); }))) {
{
Value lake4_102207 = (less(get(q2_102135, NM(522), SITE(151607)), Value(53.0), 3) ? ({ const Value t241132 = self; ({ const Value t241133[] = {get(q2_102135, NM(103), SITE(151604)), get(q2_102135, NM(522), SITE(151605)), H7_102137}; invoke(t241132, NM(777), SITE(151606), t241133, uint32_t(3)); }); }) : null); bool wet7_102208 = !equal(lake4_102207, null); Value isle_102209 = ({ const bool t241135 = (wet7_102208 && sight_102140); !t241135 ? Value(t241135) : get(({ const Value t241134[] = {get(q2_102135, NM(603), SITE(151608))}; call(G.hintOf_4551, undefined, t241134, uint32_t(1)); }), NM(1889), SITE(151609)); });
if ((wet7_102208 && less(get(i_102109, NM(271), SITE(151610)), Value(0.0), 1))) {
{
(void)({ const Value t241136 = get(i_102109, NM(778), SITE(151611)); invoke(t241136, NM(710), SITE(151612), nullptr, uint32_t(0)); });
(void)({ const Value t241137 = null; set(i_102109, NM(778), t241137, SITE(151613)); t241137; });
(void)({ const bool t241138 = true; set(i_102109, NM(1891), Value(t241138), SITE(151614)); t241138; });
return undefined;
}
}
(void)({ const Value t241140 = i_102109; Value t241139 = get(t241140, NM(1145), SITE(151615)); if (!truthy(t241139)) { t241139 = ({ Value t241143 = ({ const Value t241141 = self; ({ const Value t241142[] = {get(i_102109, NM(481), SITE(151617)), out10_102110}; invoke(t241141, NM(178), SITE(151618), t241142, uint32_t(2)); }); }); Value t241144 = (truthy(hut8_102136) ? get(q2_102135, NM(91), SITE(151619)) : get(q2_102135, NM(603), SITE(151620))); f4731(self, i_102109, out10_102110, t241143, t241144, (truthy(isle_102209) ? add(lake4_102207, Value(0.7)) : (wet7_102208 ? H7_102137 : ({ 0.0; undefined; })))); }); set(t241140, NM(1145), t241139, SITE(151616)); } t241139; });
(void)({ const Value t241145 = isle_102209; set(get(i_102109, NM(1145), SITE(151621)), NM(1889), t241145, SITE(151622)); t241145; });
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151623)));
return undefined;
}
}
Value c2_102142 = get(i_102109, NM(778), SITE(151624)); Value p_102143 = ({ const Value t241146 = self; ({ const Value t241147[] = {get(i_102109, NM(481), SITE(151625)), out10_102110}; invoke(t241146, NM(178), SITE(151626), t241147, uint32_t(2)); }); }); double half6_102144 = ({ double t241148 = (-num(get(c2_102142, NM(321), SITE(151627)))); Jmax(t241148, num(get(c2_102142, NM(322), SITE(151628)))); });
if (truthy(({ const Value t241154 = ({ const bool t241152 = ({ Value t241149 = get(i_102109, NM(651), SITE(151629)); equal(t241149, ({ 0.0; undefined; })); }); !t241152 ? Value(t241152) : ({ const Value t241150 = G.ONWALL_4725; ({ const Value t241151[] = {get(q2_102135, NM(91), SITE(151630))}; invoke(t241150, NM(84), SITE(151631), t241151, uint32_t(1)); }); }); }); !truthy(t241154) ? t241154 : ({ const Value t241153[] = {w_102118, get(i_102109, NM(481), SITE(151632)), get(out10_102110, NM(100), SITE(151633)), get(i_102109, NM(271), SITE(151634))}; call(G.deckOn_1470, undefined, t241153, uint32_t(4)); }); }))) {
{
(void)({ const double t241157 = ({ Value t241156 = get(i_102109, NM(271), SITE(151635)); (num(t241156) * num(add(add(({ Value t241155 = (less(get(i_102109, NM(271), SITE(151638)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151636)) : get(p_102143, NM(770), SITE(151637))); add(t241155, get(G.WALL_1463, NM(442), SITE(151639))); }), Value(0.35)), Value(half6_102144)))); }); set(i_102109, NM(651), Value(t241157), SITE(151640)); t241157; });
(void)({ const Value t241158 = get(p_102143, NM(552), SITE(151641)); set(i_102109, NM(191), t241158, SITE(151642)); t241158; });
}
}
if (({ Value t241159 = get(i_102109, NM(651), SITE(151643)); equal(t241159, ({ 0.0; undefined; })); })) {
{
Value street9_102210 = f17213(q2_102135, out10_102110, i_102109); Value z0_102211 = (less(get(i_102109, NM(271), SITE(151645)), Value(0.0), 0) ? add(Value(30.0), get(p_102143, NM(768), SITE(151644))) : Value(35.6)); double off3_102212 = ({ double t241160 = Jmax(2.0, (num(get(q2_102135, NM(522), SITE(151646))) - num(z0_102211))); (t241160 * (truthy(street9_102210) ? 0.42 : 1.0)); });
Value lat2_102213 = (less(get(i_102109, NM(271), SITE(151649)), Value(0.0), 0) ? Value(((-num(get(p_102143, NM(768), SITE(151647)))) - off3_102212)) : add(get(p_102143, NM(774), SITE(151648)), Value(off3_102212)));
Value edge8_102214 = (less(get(i_102109, NM(271), SITE(151652)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151650)) : get(p_102143, NM(774), SITE(151651))); bool wet7_102215 = (!equal(({ const Value t241161 = self; ({ const Value t241162[] = {get(q2_102135, NM(103), SITE(151653)), get(q2_102135, NM(522), SITE(151654)), H7_102137}; invoke(t241161, NM(777), SITE(151655), t241162, uint32_t(3)); }); }), null) && less(get(q2_102135, NM(522), SITE(151656)), Value(53.0), 3)); Value need3_102216 = ({ Value t241169 = add(edge8_102214, (truthy(get(i_102109, NM(3520), SITE(151663))) ? add(get(G.BAY2_1500, NM(62), SITE(151657)), Value(0.7)) : ({ const Value t241163 = self; ({ const Value t241164[] = {i_102109, ({ const Value t241168 = street9_102210; truthy(t241168) ? t241168 : ({ const bool t241167 = sight_102140; !t241167 ? Value(t241167) : ({ const Value t241165 = get(self, NM(271), SITE(151658)); ({ const Value t241166[] = {get(i_102109, NM(481), SITE(151659)), get(i_102109, NM(271), SITE(151660))}; invoke(t241165, NM(740), SITE(151661), t241166, uint32_t(2)); }); }); }); })}; invoke(t241163, NM(3524), SITE(151662), t241164, uint32_t(2)); }); }))); add(t241169, Value(Jmin(Jmax(num((less(get(i_102109, NM(271), SITE(151666)), Value(0.0), 0) ? get(c2_102142, NM(322), SITE(151664)) : Value((-num(get(c2_102142, NM(321), SITE(151665))))))), Jmin(half6_102144, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_102213))), need3_102216, 0)) {
(void)(lat2_102213 = Value((num(get(i_102109, NM(271), SITE(151667))) * num(need3_102216))));
}
if ((wet7_102215 && less(get(i_102109, NM(271), SITE(151668)), Value(0.0), 1))) {
{
(void)({ const Value t241170 = get(i_102109, NM(778), SITE(151669)); invoke(t241170, NM(710), SITE(151670), nullptr, uint32_t(0)); });
(void)({ const Value t241171 = null; set(i_102109, NM(778), t241171, SITE(151671)); t241171; });
(void)({ const bool t241172 = true; set(i_102109, NM(1891), Value(t241172), SITE(151672)); t241172; });
return undefined;
}
}
Value z_102217 = ({ const Value t241173 = self; ({ const Value t241174[] = {p_102143, lat2_102213}; invoke(t241173, NM(776), SITE(151673), t241174, uint32_t(2)); }); }); Value h4_102218 = ({ const Value t241175 = self; ({ const Value t241176[] = {p_102143, get(i_102109, NM(271), SITE(151674)), Value(std::fabs(num(lat2_102213))), get(i_102109, NM(481), SITE(151675))}; invoke(t241175, NM(775), SITE(151676), t241176, uint32_t(4)); }); });
if ((less(get(i_102109, NM(271), SITE(151677)), Value(0.0), 0) && less(h4_102218, Value((num(get(p_102143, NM(552), SITE(151678))) - 200.0)), 0))) {
{
(void)({ const Value t241177 = get(i_102109, NM(778), SITE(151679)); invoke(t241177, NM(710), SITE(151680), nullptr, uint32_t(0)); });
(void)({ const Value t241178 = null; set(i_102109, NM(778), t241178, SITE(151681)); t241178; });
(void)({ const bool t241179 = true; set(i_102109, NM(1891), Value(t241179), SITE(151682)); t241179; });
return undefined;
}
}
(void)({ const Value t241180 = lat2_102213; set(i_102109, NM(651), t241180, SITE(151683)); t241180; });
Value W9_102219 = (less(get(i_102109, NM(271), SITE(151686)), Value(0.0), 0) ? ({ const Value t241181 = self; ({ const Value t241182[] = {get(i_102109, NM(481), SITE(151684)), z_102217, h4_102218}; invoke(t241181, NM(777), SITE(151685), t241182, uint32_t(3)); }); }) : null);
(void)({ const Value t241184 = (wet7_102215 ? H7_102137 : Value(Jmax(num(h4_102218), num(({ const Value t241183 = W9_102219; !t241183.none() ? t241183 : Value((-1000000000.0)); }))))); set(i_102109, NM(191), t241184, SITE(151687)); t241184; });
(void)({ const bool t241185 = (wet7_102215 || !equal(W9_102219, null)); set(i_102109, NM(1560), Value(t241185), SITE(151688)); t241185; });
if (equal(get(q2_102135, NM(91), SITE(151689)), TX(2014))) {
{
(void)({ const double t241186 = 0.0; set(i_102109, NM(258), Value(t241186), SITE(151690)); t241186; });
for (Walk t241187(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t241187.next();) { Value u_102220 = t241187.now();
(void)({ const double t241193 = ({ Value t241192 = get(i_102109, NM(258), SITE(151691)); Jmin(num(t241192), (({ Value t241191 = ({ const Value t241188 = self; ({ const Value t241189[] = {p_102143, get(i_102109, NM(271), SITE(151692)), Value(({ Value t241190 = add(edge8_102214, Value(0.1)); Jmax(num(t241190), std::fabs(num(add(lat2_102213, u_102220)))); })), get(i_102109, NM(481), SITE(151693))}; invoke(t241188, NM(775), SITE(151694), t241189, uint32_t(4)); }); }); (num(t241191) - num(get(i_102109, NM(191), SITE(151695)))); }) - 0.2)); }); set(i_102109, NM(258), Value(t241193), SITE(151696)); t241193; });
}
}
} else {
if (((!wet7_102215 && equal(W9_102219, null)) && (({ Value t241194 = get(c2_102142, NM(322), SITE(151697)); (num(t241194) - num(get(c2_102142, NM(321), SITE(151698)))); }) > 6.0))) {
{
Value low9_102221 = get(i_102109, NM(191), SITE(151699)); Value high4_102222 = get(i_102109, NM(191), SITE(151700));
for (Walk t241195(listed({Value((num(get(c2_102142, NM(321), SITE(151701))) * 0.9)), Value((num(get(c2_102142, NM(321), SITE(151702))) * 0.5)), Value((num(get(c2_102142, NM(322), SITE(151703))) * 0.5)), Value((num(get(c2_102142, NM(322), SITE(151704))) * 0.9))})); t241195.next();) { Value u_102223 = t241195.now();
{
Value o_102224 = add(lat2_102213, u_102223);
if (({ double t241196 = (num(o_102224) * num(get(i_102109, NM(271), SITE(151705)))); less(Value(t241196), add(edge8_102214, Value(1.0)), 0); })) {
continue;
}
Value h5_102225 = ({ const Value t241197 = self; ({ const Value t241198[] = {p_102143, get(i_102109, NM(271), SITE(151706)), Value(std::fabs(num(o_102224))), get(i_102109, NM(481), SITE(151707))}; invoke(t241197, NM(775), SITE(151708), t241198, uint32_t(4)); }); });
(void)(low9_102221 = Value(Jmin(num(low9_102221), num(h5_102225))));
(void)(high4_102222 = Value(Jmax(num(high4_102222), num(h5_102225))));
}
}
if (((((sight_102140 && !equal(get(q2_102135, NM(603), SITE(151709)), TX(13922))) && (half6_102144 < 45.0)) && (({ Value t241199 = high4_102222; (num(t241199) - num(low9_102221)); }) > 0.7)) && (({ Value t241200 = high4_102222; (num(t241200) - num(low9_102221)); }) < 7.0))) {
{
(void)({ const double t241201 = (num(high4_102222) - 0.3); set(i_102109, NM(191), Value(t241201), SITE(151710)); t241201; });
(void)({ const Value t241202 = low9_102221; set(i_102109, NM(985), t241202, SITE(151711)); t241202; });
}
} else {
(void)({ const double t241203 = 1.0; set(i_102109, NM(3525), Value(t241203), SITE(151712)); t241203; });
}
}
} else {
if (((!wet7_102215 && equal(W9_102219, null)) && (({ Value t241204 = get(c2_102142, NM(322), SITE(151713)); (num(t241204) - num(get(c2_102142, NM(321), SITE(151714)))); }) > 1.6))) {
(void)({ const double t241205 = 1.0; set(i_102109, NM(3525), Value(t241205), SITE(151715)); t241205; });
}
}
}
if (truthy(({ const Value t241207 = ({ const Value t241206 = get(i_102109, NM(3525), SITE(151716)); !truthy(t241206) ? t241206 : Value(!sight_102140); }); !truthy(t241207) ? t241207 : Value(!equal(get(q2_102135, NM(91), SITE(151717)), TX(2014))); }))) {
{ Value u_102226 = get(c2_102142, NM(321), SITE(151718)); Value was_102227 = null;
for (; ({ Value t241209 = u_102226; less(t241209, get(c2_102142, NM(322), SITE(151719)), 2); }); (void)(u_102226 = add(u_102226, Value(2.0)))) {
{
Value o_102228 = ({ Value t241210 = lat2_102213; add(t241210, u_102226); });
if (({ double t241211 = (num(o_102228) * num(get(i_102109, NM(271), SITE(151720)))); less(Value(t241211), add(edge8_102214, Value(1.0)), 0); })) {
continue;
}
Value h5_102229 = ({ const Value t241212 = self; ({ const Value t241213[] = {p_102143, get(i_102109, NM(271), SITE(151721)), Value(std::fabs(num(o_102228))), get(i_102109, NM(481), SITE(151722))}; invoke(t241212, NM(775), SITE(151723), t241213, uint32_t(4)); }); });
if ((!equal(was_102227, null) && (std::fabs((num(h5_102229) - num(was_102227))) > 2.0))) {
{
(void)({ const Value t241214 = get(i_102109, NM(778), SITE(151724)); invoke(t241214, NM(710), SITE(151725), nullptr, uint32_t(0)); });
(void)({ const Value t241215 = null; set(i_102109, NM(778), t241215, SITE(151726)); t241215; });
(void)({ const bool t241216 = true; set(i_102109, NM(1891), Value(t241216), SITE(151727)); t241216; });
return undefined;
}
}
(void)(was_102227 = h5_102229);
}
} }
}
}
}
if (truthy(({ const Value t241222 = ({ const Value t241217 = G.ALONG_4722; ({ const Value t241218[] = {get(q2_102135, NM(603), SITE(151728))}; invoke(t241217, NM(84), SITE(151729), t241218, uint32_t(1)); }); }); truthy(t241222) ? t241222 : Value((sight_102140 && ({ Value t241221 = (less(get(i_102109, NM(271), SITE(151733)), Value(0.0), 0) ? get(c2_102142, NM(322), SITE(151730)) : Value(({ double t241219 = (-num(get(c2_102142, NM(321), SITE(151731)))); Jmax(t241219, num(get(c2_102142, NM(322), SITE(151732)))); }))); less(t241221, Value((({ double t241220 = std::fabs(num(get(i_102109, NM(651), SITE(151734)))); (t241220 - num((less(get(i_102109, NM(271), SITE(151737)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151735)) : get(p_102143, NM(774), SITE(151736))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t241225 = ({ const Value t241223 = G.ALONG_4722; ({ const Value t241224[] = {get(q2_102135, NM(603), SITE(151738))}; invoke(t241223, NM(84), SITE(151739), t241224, uint32_t(1)); }); }); truthy(t241225) ? t241225 : get(i_102109, NM(1560), SITE(151740)); }))) {
(void)({ const Value t241226 = self; ({ const Value t241227[] = {i_102109, out10_102110}; invoke(t241226, NM(615), SITE(151741), t241227, uint32_t(2)); }); });
} else {
(void)({ const Value t241228 = self; ({ const Value t241229[] = {i_102109, out10_102110, ground9_102138}; invoke(t241228, NM(432), SITE(151742), t241229, uint32_t(3)); }); });
}
(void)({ const bool t241230 = true; set(i_102109, NM(282), Value(t241230), SITE(151743)); t241230; });
(void)({ const Value t241231 = ({ 0.0; undefined; }); set(i_102109, NM(985), t241231, SITE(151744)); t241231; });
}
} else {
if (truthy(get(i_102109, NM(3525), SITE(151745)))) {
(void)({ const Value t241232 = self; ({ const Value t241233[] = {i_102109, out10_102110, p_102143, ground9_102138, Value((less(get(i_102109, NM(271), SITE(151746)), Value(0.0), 1) && !truthy(get(get(i_102109, NM(778), SITE(151747)), NM(39), SITE(151748)))))}; invoke(t241232, NM(3525), SITE(151749), t241233, uint32_t(5)); }); });
} else {
(void)({ const Value t241234 = self; ({ const Value t241235[] = {i_102109, out10_102110, p_102143, get(i_102109, NM(651), SITE(151750)), Value(({ Value t241237 = get(i_102109, NM(191), SITE(151751)); (num(t241237) - (truthy(({ const bool t241236 = sight_102140; !t241236 ? Value(t241236) : get(i_102109, NM(212), SITE(151752)); })) ? 0.25 : 0.0)); })), Value((less(get(i_102109, NM(271), SITE(151753)), Value(0.0), 1) && !truthy(get(get(i_102109, NM(778), SITE(151754)), NM(39), SITE(151755))))), get(i_102109, NM(258), SITE(151756))}; invoke(t241234, NM(891), SITE(151757), t241235, uint32_t(7)); }); });
}
}
if (({ Value t241238 = get(i_102109, NM(985), SITE(151758)); !equal(t241238, ({ 0.0; undefined; })); })) {
(void)({ const Value t241239 = self; ({ const Value t241240[] = {i_102109, out10_102110}; invoke(t241239, NM(3526), SITE(151759), t241240, uint32_t(2)); }); });
}
if (truthy(({ Value t241242; t241242 = ({ const Value t241244 = ({ const Value t241243 = get(i_102109, NM(778), SITE(151760)); if (t241243.none()) goto L241241; get(t241243, NM(1822), SITE(151761)); }); if (t241244.none()) goto L241241; lengthOf(t241244, SITE(151762)); }); L241241: t241242; }))) {
{
Value c3_102230 = get(i_102109, NM(778), SITE(151763)); bool flip4_102231 = (less(get(i_102109, NM(271), SITE(151764)), Value(0.0), 1) && !truthy(get(c3_102230, NM(39), SITE(151765)))); Value r0_102232 = ({ const Value t241245[] = {p_102143, get(i_102109, NM(651), SITE(151766))}; call(G.square_4173, undefined, t241245, uint32_t(2)); }); Value l0_102233 = ({ const Value t241246[] = {p_102143, get(i_102109, NM(651), SITE(151767))}; call(G.bow2_4175, undefined, t241246, uint32_t(2)); });
(void)({ const Value t241248 = ({ const Value t241247[] = {get(c3_102230, NM(1822), SITE(151768)), Value(function(w17237, "", 2, {i_102109, out10_102110, Value(flip4_102231), c3_102230, r0_102232, l0_102233, self}, 2))}; call(G.vents2_4328, undefined, t241247, uint32_t(2)); }); set(i_102109, NM(1822), t241248, SITE(151769)); t241248; });
}
}
if (!sight_102140) {
(void)({ const bool t241249 = true; set(i_102109, NM(2348), Value(t241249), SITE(151770)); t241249; });
}
}
 catch (Thrown& t240885) { (void)t240885; Value e_102238 = t240885.v;
(void)({ const bool t241250 = !truthy(get(i_102109, NM(302), SITE(151771))); set(i_102109, NM(1891), Value(t241250), SITE(151772)); t241250; });
if (!truthy(get(self, NM(2251), SITE(151773)))) {
(void)({ const Value t241251 = construct(global(NM(306), SITE(151774)), nullptr, uint32_t(0)); set(self, NM(2251), t241251, SITE(151775)); t241251; });
}
Value n3_102239 = ({ const Value t241259 = ({ const Value t241258 = ({ Value t241253; t241253 = ({ const Value t241254 = get(i_102109, NM(779), SITE(151776)); if (t241254.none()) goto L241252; get(t241254, NM(603), SITE(151777)); }); L241252: t241253; }); truthy(t241258) ? t241258 : ({ Value t241256; t241256 = ({ const Value t241257 = get(i_102109, NM(779), SITE(151778)); if (t241257.none()) goto L241255; get(t241257, NM(91), SITE(151779)); }); L241255: t241256; }); }); truthy(t241259) ? t241259 : get(i_102109, NM(83), SITE(151780)); });
if (!truthy(({ const Value t241260 = get(self, NM(2251), SITE(151781)); ({ const Value t241261[] = {n3_102239}; invoke(t241260, NM(84), SITE(151782), t241261, uint32_t(1)); }); }))) {
{
(void)({ const Value t241262 = get(self, NM(2251), SITE(151783)); ({ const Value t241263[] = {n3_102239}; invoke(t241262, NM(307), SITE(151784), t241263, uint32_t(1)); }); });
(void)({ const Value t241264 = global(NM(2510), SITE(151785)); ({ const Value t241265[] = {TX(13923), n3_102239, get(e_102238, NM(2831), SITE(151786))}; invoke(t241264, NM(32), SITE(151787), t241265, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// quad2 143239
Value f17261(Value L5_102447, Value a2_102448, Value b_102449, Value y02_102450, Value y12_102451, double ua_102452, double ub_102453, Value c2_102422) { 
double va_102454 = ({ double t241671 = (num(get(c2_102422, NM(369), SITE(152248))) - num(y02_102450)); (t241671 / ({ Value t241670 = get(c2_102422, NM(369), SITE(152249)); (num(t241670) - num(get(c2_102422, NM(368), SITE(152250)))); })); }); double vb_102455 = ({ double t241673 = (num(get(c2_102422, NM(369), SITE(152251))) - num(y12_102451)); (t241673 / ({ Value t241672 = get(c2_102422, NM(369), SITE(152252)); (num(t241672) - num(get(c2_102422, NM(368), SITE(152253)))); })); });
(void)({ const Value t241674 = L5_102447; ({ const Value t241675[] = {element(a2_102448, 0.0), add(element(a2_102448, 2.0), y02_102450), element(a2_102448, 1.0), Value(ua_102452), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y02_102450), element(b_102449, 1.0), Value(ub_102453), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y12_102451), element(b_102449, 1.0), Value(ub_102453), Value(vb_102455), element(a2_102448, 0.0), add(element(a2_102448, 2.0), y02_102450), element(a2_102448, 1.0), Value(ua_102452), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y12_102451), element(b_102449, 1.0), Value(ub_102453), Value(vb_102455), element(a2_102448, 0.0), add(element(a2_102448, 2.0), y12_102451), element(a2_102448, 1.0), Value(ua_102452), Value(vb_102455)}; invoke(t241674, NM(2), SITE(152254), t241675, uint32_t(30)); }); });
return undefined;
}
// sub2 145382
Value w17376(const Call& c) { (void)c;     Value a2_103052 = c[0]; Value b_103053 = c[1]; 
return ({ const Value t243086 = a2_103052; ({ const Value t243087[] = {Value(function(w17377, "", 2, {b_103053}, 2))}; invoke(t243086, NM(16), SITE(153614), t243087, uint32_t(1)); }); });
}
// function 145428
Value w17389(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103093 = c[0]; Value b_103094 = c[1]; 
return ({ const Value t243166[] = {a2_103093, b_103094}; call(G.add10_4770, undefined, t243166, uint32_t(2)); });
}
// function 146033
Value w17484(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243885; t243885 = ({ const Value t243886 = G.spare2_4792; if (t243886.none()) goto L243884; invoke(t243886, NM(3578), SITE(154338), nullptr, uint32_t(0)); }); L243884: t243885; });
(void)({ Value t243888; t243888 = ({ const Value t243889 = G.spare22_4793; if (t243889.none()) goto L243887; invoke(t243889, NM(3578), SITE(154339), nullptr, uint32_t(0)); }); L243887: t243888; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// function 146425
Value w17527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103546 = c.fn->held_()[0]; const Value m3_103583 = c.fn->held_()[1]; const Value id_103584 = c.fn->held_()[2];   
return ({ const Value t244422 = K2_103546; ({ const Value t244423[] = {get(m3_103583, NM(481), SITE(154828)), get(m3_103583, NM(522), SITE(154829)), ({ Obj* t244424 = object(2); copyInto(t244424, ({ const Value t244425[] = {m3_103583, K2_103546}; call(G.herdsman_2271, undefined, t244425, uint32_t(2)); })); t244424->put(NM(370), ({ const Value t244431 = ({ Value t244427; t244427 = ({ const Value t244430 = ({ const Value t244428 = get(self, NM(779), SITE(154830)); ({ const Value t244429[] = {id_103584}; invoke(t244428, NM(75), SITE(154831), t244429, uint32_t(1)); }); }); if (t244430.none()) goto L244426; get(t244430, NM(428), SITE(154832)); }); L244426: t244427; }); truthy(t244431) ? t244431 : Value(1.0); })); Value{t244424}; })}; invoke(t244422, NM(579), SITE(154833), t244423, uint32_t(3)); }); });
}
// side8 146580
Value f17550(double a2_103742, double b_103743, Value y03_103744, Value y13_103745, Value c2_103746, Value q2_103747, double o_103748, Value k_103728, Value L5_103713, double near14_103721, Value W9_103724, Value C7_103718, Value U2_103716, Value V5_103717) { if (missing(q2_103747)) q2_103747 = k_103728; if (missing(o_103748)) o_103748 = 0.0; 
return ({ const Value t244674 = L5_103713; ({ const Value t244675[] = {f17549(a2_103742, y03_103744, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(b_103743, y03_103744, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(b_103743, y13_103745, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(a2_103742, y13_103745, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), c2_103746, q2_103747}; invoke(t244674, NM(767), SITE(155027), t244675, uint32_t(6)); }); });
}
// throws 147046
Value w17592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_104036 = c[0]; 
if ((!truthy(get(self, NM(3602), SITE(155495))) || !truthy(get(self, NM(174), SITE(155496))))) {
return undefined;
}
const Value t245343 = self; needObject(t245343); Value gl_104037 = get(t245343, NM(537), SITE(155497));
(void)({ const Value t245344 = gl_104037; ({ const Value t245345[] = {TX(624), ({ const Value t245346 = get(self, NM(3603), SITE(155498)); ({ const Value t245347[] = {Value(function(w17593, "", 2, {eye5_104036}, 2))}; invoke(t245346, NM(16), SITE(155499), t245347, uint32_t(1)); }); })}; invoke(t245344, NM(76), SITE(155500), t245345, uint32_t(2)); }); });
(void)({ const Value t245348 = gl_104037; ({ const Value t245349[] = {get(self, NM(174), SITE(155501))}; invoke(t245348, NM(1137), SITE(155502), t245349, uint32_t(1)); }); });
(void)({ const Value t245350 = gl_104037; ({ const Value t245351[] = {TX(198), get(self, NM(103), SITE(155503)), get(self, NM(3602), SITE(155504))}; invoke(t245350, NM(780), SITE(155505), t245351, uint32_t(3)); }); });
return undefined;
}
// function 149319
Value w17741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value st6_104942 = c.fn->held_()[2];   
return ({ const Value t248455 = get(self, NM(1195), SITE(158306)); ({ const Value t248456[] = {self, K2_104983, s2_104946, get(st6_104942, NM(1146), SITE(158307))}; invoke(t248455, NM(1145), SITE(158308), t248456, uint32_t(4)); }); });
}
// cut3 150218
double f17839(Value m4_105609, Value L5_105604, Value half6_105599) { 
double n3_105610 = 0.0;
for (Walk t249666(L5_105604); t249666.next();) { Value q2_105611 = t249666.now();
for (Walk t249667(listed({Value(((num(m4_105609) - num(half6_105599)) - 0.8)), add(add(m4_105609, half6_105599), Value(0.8))})); t249667.next();) { Value e_105612 = t249667.now();
if ((({ Value t249668 = element(q2_105611, 0.0); less(t249668, Value((num(e_105612) - 0.15)), 0); }) && ({ Value t249669 = element(q2_105611, 1.0); less(t249669, add(e_105612, Value(0.15)), 1); }))) {
(n3_105610 = (n3_105610 + 1.0));
}
}
}
return n3_105610;
}
// constructor 150278
Value w17852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105630 = c[0]; Value o_105631 = c[1]; Value f3_105632 = c[2]; 
(void)({ const Value t249691[] = {c2_105630, o_105631}; superCall(self, c.fn, t249691, uint32_t(2), fresh); });
(void)({ const Value t249692 = f3_105632; set(self, NM(372), t249692, SITE(159354)); t249692; });
return self;
}
// set 150676
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105824 = c[0]; 
if (({ Value t250339 = get(self, NM(1146), SITE(160070)); !equal(t250339, get(q2_105824, NM(1146), SITE(160071))); })) {
{
(void)({ const Value t250340 = get(q2_105824, NM(1146), SITE(160072)); set(self, NM(1146), t250340, SITE(160073)); t250340; });
(void)({ const Value t250342 = ({ const Value t250341[] = {get(q2_105824, NM(1146), SITE(160074))}; call(G.paneOf_983, undefined, t250341, uint32_t(1)); }); set(self, NM(124), t250342, SITE(160075)); t250342; });
(void)({ const Value t250343 = self; invoke(t250343, NM(478), SITE(160076), nullptr, uint32_t(0)); });
(void)({ const Value t250347 = ({ const Value t250346 = ({ const Value t250345 = ({ const Value t250344 = null; set(self, NM(193), t250344, SITE(160077)); t250344; }); set(self, NM(3189), t250345, SITE(160078)); t250345; }); set(self, NM(54), t250346, SITE(160079)); t250346; }); set(self, NM(49), t250347, SITE(160080)); t250347; });
(void)({ const double t250349 = ({ const double t250348 = 0.0; set(self, NM(1313), Value(t250348), SITE(160081)); t250348; }); set(self, NM(81), Value(t250349), SITE(160082)); t250349; });
}
}
(void)({ const Value t250350 = q2_105824; set(self, NM(779), t250350, SITE(160083)); t250350; });
(void)({ const bool t250351 = false; set(self, NM(3741), Value(t250351), SITE(160084)); t250351; });
return undefined;
}
// setCar 152482
Value w18011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106553 = c[0]; Value car3_106554 = c[1]; 
(void)({ const Value t251805 = i_106553; set(self, NM(425), t251805, SITE(161056)); t251805; });
(void)(i_106553 = ({ const Value t251806[] = {i_106553}; call(G.bodyOf_127, undefined, t251806, uint32_t(1)); }));
(void)({ const Value t251807 = i_106553; set(self, NM(532), t251807, SITE(161057)); t251807; });
(void)({ const Value t251809 = ({ const Value t251808 = car3_106554; truthy(t251808) ? t251808 : Value(object()); }); set(self, NM(3763), t251809, SITE(161058)); t251809; });
Value c2_106555 = ({ const Value t251812 = ({ const Value t251811 = ({ Value t251810 = G.CARS4_5041; element(t251810, i_106553); }); truthy(t251811) ? t251811 : element(G.CARS4_5041, 0.0); }); set(self, NM(186), t251812, SITE(161059)); t251812; }); Value a2_106556 = ({ const Value t251814 = ({ Value t251813 = G.ART2_708; element(t251813, i_106553); }); truthy(t251814) ? t251814 : element(G.ART2_708, 0.0); }); Value ax2_106557 = get(a2_106556, NM(236), SITE(161060)); Value last4_106558 = element(ax2_106557, (num(lengthOf(ax2_106557, SITE(161061))) - 1.0));
(void)({ const Value t251815 = get(c2_106555, NM(83), SITE(161062)); set(self, NM(83), t251815, SITE(161063)); t251815; });
(void)({ const Value t251820 = made(SHAPE(2462), {get(a2_106556, NM(394), SITE(161064)), get(a2_106556, NM(166), SITE(161065)), get(a2_106556, NM(42), SITE(161066)), Value(0.0), get(last4_106558, NM(7), SITE(161067)), get(element(ax2_106557, 0.0), NM(61), SITE(161068)), get(last4_106558, NM(61), SITE(161069)), (truthy(({ Value t251817 = G.ART2_708; element(t251817, get(self, NM(425), SITE(161072))); })) ? ({ const Value t251816[] = {get(self, NM(425), SITE(161070))}; call(G.pipesOf2_2522, undefined, t251816, uint32_t(1)); }) : get(a2_106556, NM(313), SITE(161071))), get(a2_106556, NM(1930), SITE(161073)), ({ const Value t251818 = get(a2_106556, NM(244), SITE(161074)); truthy(t251818) ? t251818 : Value(0.0); }), ({ const Value t251819 = get(a2_106556, NM(1993), SITE(161075)); truthy(t251819) ? t251819 : get(a2_106556, NM(166), SITE(161076)); })}); set(self, NM(3464), t251820, SITE(161077)); t251820; });
(void)({ const double t251821 = 0.0; set(self, NM(381), Value(t251821), SITE(161078)); t251821; });
(void)({ const double t251823 = ({ const double t251822 = 0.0; set(self, NM(881), Value(t251822), SITE(161079)); t251822; }); set(self, NM(185), Value(t251823), SITE(161080)); t251823; });
(void)({ const Value t251824 = (equal(get(c2_106555, NM(83), SITE(161083)), TX(529)) ? Value(((-num(get(a2_106556, NM(394), SITE(161081)))) * 0.85)) : get(last4_106558, NM(7), SITE(161082))); set(self, NM(435), t251824, SITE(161084)); t251824; });
(void)({ const Value t251825 = listed({get(get(a2_106556, NM(818), SITE(161085)), NM(7), SITE(161086)), get(get(a2_106556, NM(818), SITE(161087)), NM(8), SITE(161088))}); set(self, NM(818), t251825, SITE(161089)); t251825; });
(void)({ const Value t251826 = (truthy(get(a2_106556, NM(1083), SITE(161096))) ? listed({get(get(a2_106556, NM(1083), SITE(161090)), NM(321), SITE(161091)), get(get(a2_106556, NM(1083), SITE(161092)), NM(322), SITE(161093)), get(c2_106555, NM(813), SITE(161094)), get(c2_106555, NM(13), SITE(161095))}) : null); set(self, NM(1083), t251826, SITE(161097)); t251826; });
(void)({ const Value t251828 = ({ const Value t251827[] = {i_106553}; call(G.leafOf2_5043, undefined, t251827, uint32_t(1)); }); set(self, NM(1082), t251828, SITE(161098)); t251828; });
if (truthy(({ const Value t251830 = ({ const Value t251829 = get(self, NM(1082), SITE(161099)); !truthy(t251829) ? t251829 : get(self, NM(1083), SITE(161100)); }); !truthy(t251830) ? t251830 : Value((equal(get(c2_106555, NM(143), SITE(161101)), TX(78)) || equal(get(c2_106555, NM(143), SITE(161102)), TX(2689)))); }))) {
{
(void)({ Value t251832 = get(self, NM(1083), SITE(161105)); ({ const Value t251831 = get(get(self, NM(1082), SITE(161103)), NM(813), SITE(161104)); put(t251832, Value(2.0), t251831); t251831; }); });
(void)({ Value t251834 = get(self, NM(1083), SITE(161108)); ({ const Value t251833 = get(get(self, NM(1082), SITE(161106)), NM(13), SITE(161107)); put(t251834, Value(3.0), t251833); t251833; }); });
}
}
Value end2_106559 = (truthy(({ const Value t251836 = car3_106554; !truthy(t251836) ? t251836 : get(car3_106554, NM(1565), SITE(161113)); })) ? ({ Value t251835 = get(get(car3_106554, NM(1565), SITE(161109)), NM(1853), SITE(161110)); add(t251835, get(get(car3_106554, NM(1565), SITE(161111)), NM(2024), SITE(161112))); }) : Value(0.0)); bool same_106560 = (({ Value t251837 = i_106553; equal(t251837, get(self, NM(3764), SITE(161114))); }) && equal(end2_106559, get(self, NM(101), SITE(161115))));
(void)({ const Value t251838 = end2_106559; set(self, NM(101), t251838, SITE(161116)); t251838; });
(void)({ const Value t251839 = i_106553; set(self, NM(3764), t251839, SITE(161117)); t251839; });
(void)({ const double t251844 = (truthy(({ const Value t251842 = G.FWD_5045; ({ const Value t251843[] = {i_106553}; invoke(t251842, NM(84), SITE(161119), t251843, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t251840 = G.AWD_5046; ({ const Value t251841[] = {i_106553}; invoke(t251840, NM(84), SITE(161118), t251841, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2009), Value(t251844), SITE(161120)); t251844; });
(void)({ const Value t251847 = ({ const Value t251846 = ({ Value t251845 = G.YEAR4_5044; element(t251845, i_106553); }); truthy(t251846) ? t251846 : Value(2010.0); }); set(self, NM(652), t251847, SITE(161121)); t251847; });
(void)({ const Value t251848 = self; invoke(t251848, NM(1764), SITE(161122), nullptr, uint32_t(0)); });
if (!same_106560) {
(void)({ const Value t251849 = self; invoke(t251849, NM(180), SITE(161123), nullptr, uint32_t(0)); });
}
(void)({ const Value t251850 = null; set(self, NM(3761), t251850, SITE(161124)); t251850; });
return undefined;
}
// function 154205
Value w18116(const Call& c) { (void)c;   const Value t_107392 = c.fn->held_()[0];  Value i_107393 = c[0]; 
return ({ const Value t254703 = ({ const Value t254701 = Value(Jmin(255.0, (Jround((num(({ const Value t254698[] = {({ const Value t254699 = t_107392; ({ const Value t254700[] = {i_107393, add(i_107393, Value(2.0))}; invoke(t254699, NM(74), SITE(163568), t254700, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163567)), undefined, t254698, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t254702[] = {Value(16.0)}; invoke(t254701, NM(1202), SITE(163569), t254702, uint32_t(1)); }); }); ({ const Value t254704[] = {Value(2.0), TX(10)}; invoke(t254703, NM(1203), SITE(163570), t254704, uint32_t(2)); }); });
}
// thrown 154588
Value w18141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107613 = c[0]; Value e_107614 = c[1]; Value X_107615 = c[2]; 
Value a2_107616 = ({ Value t255273; t255273 = ({ const Value t255274 = get(self, NM(744), SITE(164127)); if (t255274.none()) goto L255272; get(t255274, NM(1785), SITE(164128)); }); L255272: t255273; }); Value s2_107617 = ({ Value t255276; t255276 = ({ const Value t255277 = a2_107616; if (t255277.none()) goto L255275; get(t255277, NM(103), SITE(164129)); }); L255275: t255276; });
if ((!truthy(s2_107617) || !equal(get(self, NM(83), SITE(164130)), TX(2788)))) {
return o_107613;
}
Value n3_107618 = ({ const Value t255278[] = {Value((num(get(self, NM(174), SITE(164131))) / 0.08))}; call(G.clamp22_5110, undefined, t255278, uint32_t(1)); }); Value lean6_107619 = element(s2_107617, 1.0); Value y_107620 = add(({ Value t255280 = element(s2_107617, 0.0); add(t255280, ({ const Value t255279 = get(a2_107616, NM(8), SITE(164132)); truthy(t255279) ? t255279 : Value(0.0); })); }), Value((std::cos(num(lean6_107619)) * 0.62))); double x_107621 = ((({ Value t255282 = get(a2_107616, NM(7), SITE(164133)); Jmin(num(t255282), num(({ const Value t255281 = self; invoke(t255281, NM(1159), SITE(164134), nullptr, uint32_t(0)); }))); }) - num(X_107615)) + (std::sin(num(lean6_107619)) * 0.3));
(void)({ const Value t255284 = ({ const Value t255283[] = {get(o_107613, NM(116), SITE(164135)), Value((x_107621 - num(element(e_107614, 2.0)))), n3_107618}; call(G.mix13_5111, undefined, t255283, uint32_t(3)); }); set(o_107613, NM(116), t255284, SITE(164136)); t255284; });
(void)({ const Value t255286 = ({ const Value t255285[] = {get(o_107613, NM(125), SITE(164137)), Value((Jmax(0.35, num(y_107620)) - num(element(e_107614, 1.0)))), n3_107618}; call(G.mix13_5111, undefined, t255285, uint32_t(3)); }); set(o_107613, NM(125), t255286, SITE(164138)); t255286; });
(void)({ const Value t255287 = o_107613; const Value t255289 = get(t255287, NM(61), SITE(164139)); const double t255290 = (num(t255289) * (1.0 - num(n3_107618))); set(t255287, NM(61), Value(t255290), SITE(164140)); t255290; });
(void)({ const double t255293 = (num(({ const Value t255291[] = {Value(({ double t255292 = ((-(num(lean6_107619) - 0.2)) * 0.6); (t255292 - (Jmax(0.0, num(element(s2_107617, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp22_5110, undefined, t255291, uint32_t(3)); })) * num(n3_107618)); set(o_107613, NM(380), Value(t255293), SITE(164141)); t255293; });
(void)({ const double t255296 = ({ double t255295 = (num(element(get(self, NM(516), SITE(164142)), 2.0)) * 0.22); (t255295 * num(({ const Value t255294[] = {Value((num(get(self, NM(174), SITE(164143))) / 0.5))}; call(G.ease11_5112, undefined, t255294, uint32_t(1)); }))); }); set(o_107613, NM(374), Value(t255296), SITE(164144)); t255296; });
(void)({ const double t255299 = ({ double t255298 = (num(element(get(self, NM(516), SITE(164145)), 1.0)) * 0.18); (t255298 * num(({ const Value t255297[] = {Value((num(get(self, NM(174), SITE(164146))) / 0.6))}; call(G.ease11_5112, undefined, t255297, uint32_t(1)); }))); }); set(o_107613, NM(857), Value(t255299), SITE(164147)); t255299; });
(void)({ const Value t255300 = n3_107618; set(o_107613, NM(1144), t255300, SITE(164148)); t255300; });
return o_107613;
}
// stop 154601
Value w18142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107622 = get(self, NM(744), SITE(164149));
return Value((num(({ Value t255305 = get(f3_107622, NM(166), SITE(164150)); add(t255305, ({ const Value t255304 = ({ Value t255302; t255302 = ({ const Value t255303 = get(self, NM(196), SITE(164151)); if (t255303.none()) goto L255301; get(t255303, NM(127), SITE(164152)); }); L255301: t255302; }); truthy(t255304) ? t255304 : Value(0.0); })); })) - 0.1));
}
// crush 154611
Value w18144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107628 = c[0]; 
Value f3_107629 = get(get(self, NM(124), SITE(164157)), NM(1991), SITE(164158));
if (truthy(({ const bool t255309 = less(f3_107629, Value(0.01), 0); t255309 ? Value(t255309) : get(sh4_107628, NM(212), SITE(164159)); }))) {
return null;
}
double nose2_107630 = ((-num(get(sh4_107628, NM(85), SITE(164160)))) / 2.0); double l_107631 = ({ double t255310 = (num(get(sh4_107628, NM(85), SITE(164161))) * 0.27); Jmax(t255310, (num(f3_107629) * 1.6)); }); Value o_107632 = ({ const Value t255312 = self; Value t255311 = get(t255312, NM(1768), SITE(164162)); if (!truthy(t255311)) { t255311 = made(SHAPE(1659), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t255312, NM(1768), t255311, SITE(164163)); } t255311; });
(void)({ const double t255313 = (nose2_107630 + l_107631); put(get(o_107632, NM(60), SITE(164164)), Value(0.0), Value(t255313)); t255313; });
(void)({ const Value t255314 = f3_107629; put(get(o_107632, NM(60), SITE(164165)), Value(1.0), t255314); t255314; });
(void)({ Value t255316 = get(o_107632, NM(60), SITE(164167)); ({ const double t255315 = (num(element(get(self, NM(516), SITE(164166)), 5.0)) * 9.0); put(t255316, Value(2.0), Value(t255315)); t255315; }); });
(void)({ Value t255318 = get(o_107632, NM(60), SITE(164169)); ({ const Value t255317 = get(self, NM(441), SITE(164168)); put(t255318, Value(3.0), t255317); t255317; }); });
(void)({ Value t255325 = get(o_107632, NM(129), SITE(164175)); ({ const Value t255324 = (truthy(({ Value t255322; t255322 = ({ const Value t255323 = get(sh4_107628, NM(236), SITE(164173)); if (t255323.none()) goto L255321; lengthOf(t255323, SITE(164174)); }); L255321: t255322; })) ? ({ const Value t255319 = global(NM(14), SITE(164170)); ({ Arr* t255320 = array(1); spread(t255320, get(sh4_107628, NM(236), SITE(164171))); const Value t255320r = invoke(t255319, NM(134), SITE(164172), t255320->a, uint32_t(t255320->n)); keep(t255320); t255320r; }); }) : Value((nose2_107630 + 0.8))); put(t255325, Value(0.0), t255324); t255324; }); });
(void)({ Value t255327 = get(o_107632, NM(129), SITE(164178)); ({ const Value t255326 = get(get(self, NM(186), SITE(164176)), NM(61), SITE(164177)); put(t255327, Value(1.0), t255326); t255326; }); });
(void)({ const double t255328 = nose2_107630; put(get(o_107632, NM(129), SITE(164179)), Value(2.0), Value(t255328)); t255328; });
(void)({ Value t255330 = get(o_107632, NM(129), SITE(164181)); ({ const Value t255329 = get(sh4_107628, NM(140), SITE(164180)); put(t255330, Value(3.0), t255329); t255329; }); });
return o_107632;
}
// function 156156
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value p_108423 = c[0]; 
return ({ Obj* t257675 = object(4); copyInto(t257675, p_108423); t257675->put(NM(219), Value(({ Value t257676 = get(p_108423, NM(80), SITE(166484)); equal(t257676, get(G.D8_5169, NM(219), SITE(166485))); }))); t257675->put(NM(3891), ({ const Value t257677[] = {add(({ const Value t257678[] = {get(p_108423, NM(80), SITE(166486))}; call(G.pre_5165, undefined, t257678, uint32_t(1)); }), TX(14133)), Value(object())}; call(G.read5_5162, undefined, t257677, uint32_t(2)); })); t257675->put(NM(2085), ({ const Value t257679[] = {add(({ const Value t257680[] = {get(p_108423, NM(80), SITE(166487))}; call(G.pre_5165, undefined, t257680, uint32_t(1)); }), TX(5101)), null}; call(G.read5_5162, undefined, t257679, uint32_t(2)); })); Value{t257675}; });
}
// save 156160
Value w18294(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257685[] = {G.G18_5160, G.D8_5169}; call(G.write_5163, undefined, t257685, uint32_t(2)); });
}
// function 156488
Value w18343(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108510 = c.fn->held_()[0];  Value inp_108542 = c[0]; 
Value k_108543 = get(get(inp_108542, NM(105), SITE(166925)), NM(152), SITE(166926)); double g_108544 = ((equal(element(k_108543, 0.0), TX(199)) && less(lengthOf(k_108543, SITE(166928)), Value(4.0), 0)) ? num(({ const Value t258110 = k_108543; ({ const Value t258111[] = {Value(1.0)}; invoke(t258110, NM(74), SITE(166927), t258111, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t258113 = ((g_108544 >= 0.0) ? ({ const Value t258112 = element(get(t_108510, NM(2068), SITE(166929)), g_108544); !t258112.none() ? t258112 : Value(1.0); }) : element(t_108510, k_108543)); set(inp_108542, NM(114), t258113, SITE(166930)); t258113; });
(void)({ const Value t258114 = Value(function(w18344, "", 0, {Value(g_108544), inp_108542, t_108510, k_108543, self}, 2)); set(inp_108542, NM(3910), t258114, SITE(166931)); t258114; });
return undefined;
}
// watch 157361
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108757 = c[0]; Value c2_108758 = c[1]; 
bool busy3_108759 = (!truthy(get(get(self, NM(153), SITE(167549)), NM(1580), SITE(167550))) && less(get(get(self, NM(153), SITE(167551)), NM(2349), SITE(167552)), Value(1000.0), 0));
Value go4_108760 = ((!equal(get(self, NM(3922), SITE(167554)), null) && less(c2_108758, get(self, NM(3922), SITE(167555)), 1)) ? get(self, NM(3922), SITE(167553)) : null);
for (Walk t258754(({ const Value t258755 = get(H7_108757, NM(200), SITE(167556)); invoke(t258755, NM(74), SITE(167557), nullptr, uint32_t(0)); })); t258754.next();) { Value b_108761 = t258754.now();
{
double at19_108762 = ({ Value t258757 = get(b_108761, NM(3935), SITE(167558)); Value t258758 = get(self, NM(3077), SITE(167559)); Jmax(Jmax(num(t258757), num(t258758)), num(({ const Value t258756 = go4_108760; !t258756.none() ? t258756 : Value(0.0); }))); });
if ((({ double t258759 = (num(c2_108758) - at19_108762); (t258759 > ((equal(go4_108760, null) || busy3_108759) ? G.LOADS2_5241 : G.GONE3_5232)); }) && !truthy(({ const bool t258760 = !equal(get(b_108761, NM(507), SITE(167560)), null); t258760 ? Value(t258760) : get(b_108761, NM(143), SITE(167561)); })))) {
return ({ const Value t258761 = self; ({ const Value t258762[] = {TX(3306)}; invoke(t258761, NM(634), SITE(167562), t258762, uint32_t(1)); }); });
}
}
}
return undefined;
}
// constructor 158135
Value w18471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109003 = c[0]; Value track3_109004 = c[1]; Value level2_109005 = c[2]; Value r4_109006 = c[3]; Value hand7_109007 = c[4]; 
Value q2_109008 = ({ const Value t259474 = f5451(get(p_109003, NM(532), SITE(168146))); set(self, NM(779), t259474, SITE(168147)); t259474; }); Value S44_109009 = ({ const Value t259476 = ({ const Value t259475[] = {level2_109005, get(track3_109004, NM(85), SITE(168148)), get(p_109003, NM(532), SITE(168149)), hand7_109007}; call(G.skillOf_5298, undefined, t259475, uint32_t(4)); }); set(self, NM(863), t259476, SITE(168150)); t259476; }); Value D11_109010 = ({ const Value t259477 = get(p_109003, NM(425), SITE(168151)); set(self, NM(425), t259477, SITE(168152)); t259477; });
(void)({ const Value t259478 = track3_109004; set(self, NM(1565), t259478, SITE(168153)); t259478; });
(void)({ const Value t259479 = get(p_109003, NM(532), SITE(168154)); set(self, NM(532), t259479, SITE(168155)); t259479; });
(void)({ const Value t259480 = get(D11_109010, NM(91), SITE(168156)); set(self, NM(91), t259480, SITE(168157)); t259480; });
(void)({ const Value t259481 = get(q2_109008, NM(91), SITE(168158)); set(self, NM(1146), t259481, SITE(168159)); t259481; });
(void)({ const Value t259483 = ({ const Value t259482 = get(p_109003, NM(2011), SITE(168160)); truthy(t259482) ? t259482 : get(q2_109008, NM(2011), SITE(168161)); }); set(self, NM(2011), t259483, SITE(168162)); t259483; });
(void)({ const Value t259485 = ({ const Value t259484 = get(p_109003, NM(449), SITE(168163)); truthy(t259484) ? t259484 : Value(1.0); }); set(self, NM(449), t259485, SITE(168164)); t259485; });
(void)({ const Value t259486 = get(q2_109008, NM(85), SITE(168165)); set(self, NM(85), t259486, SITE(168166)); t259486; });
(void)({ const Value t259487 = get(q2_109008, NM(62), SITE(168167)); set(self, NM(4), t259487, SITE(168168)); t259487; });
(void)({ const Value t259488 = r4_109006; set(self, NM(61), t259488, SITE(168169)); t259488; });
(void)({ const Value t259490 = ({ const Value t259489[] = {get(p_109003, NM(532), SITE(168170)), get(self, NM(2011), SITE(168171))}; construct(G.Motor_5291, t259489, uint32_t(2)); }); set(self, NM(302), t259490, SITE(168172)); t259490; });
(void)({ const Value t259494 = ({ const Value t259491[] = {({ Value t259493 = ({ Value t259492 = get(S44_109009, NM(183), SITE(168173)); add(t259492, Value((0.02 * (num(get(D11_109010, NM(2998), SITE(168174))) - 0.5)))); }); add(t259493, Value((0.008 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t259491, uint32_t(3)); }); set(self, NM(183), t259494, SITE(168175)); t259494; });
(void)({ const Value t259497 = ({ const Value t259495[] = {({ Value t259496 = get(S44_109009, NM(392), SITE(168176)); add(t259496, Value((0.05 * (num(get(D11_109010, NM(2998), SITE(168177))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t259495, uint32_t(3)); }); set(self, NM(1159), t259497, SITE(168178)); t259497; });
(void)({ const Value t259501 = ({ Value t259498 = get(self, NM(183), SITE(168179)); Value t259499 = get(self, NM(1159), SITE(168180)); Value t259500 = get(self, NM(2011), SITE(168181)); f5452(q2_109008, track3_109004, t259498, t259499, t259500, get(track3_109004, NM(2020), SITE(168182)), undefined); }); set(self, NM(142), t259501, SITE(168183)); t259501; });
(void)({ const double t259504 = ({ Value t259503 = get(self, NM(183), SITE(168184)); (num(t259503) * num(({ const Value t259502[] = {q2_109008, Value(0.0), get(track3_109004, NM(2020), SITE(168185)), get(self, NM(2011), SITE(168186))}; call(G.sideOf2_5289, undefined, t259502, uint32_t(4)); }))); }); set(self, NM(260), Value(t259504), SITE(168187)); t259504; });
(void)({ const Value t259505 = global(NM(50), SITE(168188)); ({ const Value t259506[] = {self, made(SHAPE(2542), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t259507[] = {get(p_109003, NM(532), SITE(168189))}; call(G.softOf_5306, undefined, t259507, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_109006, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t259509 = ({ double t259508 = (0.5 * num(get(S44_109009, NM(3055), SITE(168190)))); (t259508 * (1.25 - (0.5 * num(get(D11_109010, NM(1148), SITE(168191)))))); }); (t259509 + (0.07 * (num(call(r4_109006, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_109009, NM(3947), SITE(168192)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t259505, NM(55), SITE(168193), t259506, uint32_t(2)); }); });
(void)({ const Value t259510 = get(self, NM(302), SITE(168194)); ({ const Value t259511[] = {({ const Value t259512[] = {Value(({ double t259513 = (0.45 + (0.1 * num(level2_109005))); (t259513 + (0.3 * (num(get(D11_109010, NM(1148), SITE(168195))) - 0.5))); }))}; call(G.clamp4_264, undefined, t259512, uint32_t(1)); })}; invoke(t259510, NM(3948), SITE(168196), t259511, uint32_t(1)); }); });
return self;
}
// make 158640
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109290 = c[0]; 
Value w_109291 = ({ const Value t260128 = get(self, NM(472), SITE(168816)); ({ const Value t260129[] = {n3_109290}; invoke(t260128, NM(477), SITE(168817), t260129, uint32_t(1)); }); }); Value c2_109292 = ({ const Value t260130 = G.COURSES_5325; ({ const Value t260131[] = {Value(function(w18511, "", 1, {w_109291}, 2))}; invoke(t260130, NM(208), SITE(168818), t260131, uint32_t(1)); }); });
if (!truthy(c2_109292)) {
return undefined;
}
Value rivals_109293 = get(w_109291, NM(2181), SITE(168819)); double id_109294 = ({ const double t260132 = (Jmod(num(get(self, NM(80), SITE(168820))), 200.0) + 1.0); set(self, NM(80), Value(t260132), SITE(168821)); t260132; }); Value slots_109295 = (truthy(double(i32(id_109294) & i32(1.0))) ? listed({rivals_109293, add(rivals_109293, Value(1.0))}) : listed({add(rivals_109293, Value(1.0)), rivals_109293})); Value link2_109296 = ({ const Value t260133[] = {made(SHAPE(2548), {({ const Value t260134[] = {n3_109290}; construct(G.Pipe_5327, t260134, uint32_t(1)); }), Value(true), Value(id_109294), Value(0.0)})}; construct(G.Link_5248, t260133, uint32_t(1)); });
(void)({ const Value t260135 = n3_109290; ({ const Value t260136[] = {Value(true)}; invoke(t260135, NM(670), SITE(168822), t260136, uint32_t(1)); }); });
(void)({ const Value t260137 = self; ({ const Value t260138[] = {Value(false)}; invoke(t260137, NM(1149), SITE(168823), t260138, uint32_t(1)); }); });
Value h4_109297 = ({ const Value t260139 = get(self, NM(60), SITE(168824)); ({ const Value t260140[] = {made(SHAPE(2549), {get(c2_109292, NM(80), SITE(168825)), rivals_109293, get(w_109291, NM(677), SITE(168826)), made(SHAPE(2550), {link2_109296, element(slots_109295, 0.0), listed({({ const Value t260141 = self; ({ const Value t260142[] = {n3_109290, element(slots_109295, 1.0)}; invoke(t260141, NM(2211), SITE(168827), t260142, uint32_t(2)); }); })})})})}; invoke(t260139, NM(3962), SITE(168828), t260140, uint32_t(1)); }); });
if (!truthy(h4_109297)) {
{
(void)({ const Value t260143 = n3_109290; ({ const Value t260144[] = {Value(false)}; invoke(t260143, NM(670), SITE(168829), t260144, uint32_t(1)); }); });
return ({ const Value t260145 = self; ({ const Value t260146[] = {Value(false)}; invoke(t260145, NM(2537), SITE(168830), t260146, uint32_t(1)); }); });
}
}
Value H7_109298 = ({ const Value t260147 = get(self, NM(60), SITE(168831)); invoke(t260147, NM(2540), SITE(168832), nullptr, uint32_t(0)); });
(void)({ const Value t260148 = self; ({ const Value t260149[] = {link2_109296}; invoke(t260148, NM(1293), SITE(168833), t260149, uint32_t(1)); }); });
(void)({ const Value t260150 = n3_109290; ({ const Value t260151[] = {listed({get(G.SAY4_5229, NM(3963), SITE(168834)), Value(id_109294), ({ const Value t260152 = G.COURSES_5325; ({ const Value t260153[] = {c2_109292}; invoke(t260152, NM(229), SITE(168835), t260153, uint32_t(1)); }); }), get(H7_109298, NM(516), SITE(168836)), Value(Jround((num(get(get(H7_109298, NM(1565), SITE(168837)), NM(2020), SITE(168838))) * 10000.0))), get(w_109291, NM(677), SITE(168839)), rivals_109293, element(slots_109295, 0.0), element(slots_109295, 1.0)})}; invoke(t260150, NM(2356), SITE(168840), t260151, uint32_t(1)); }); });
(void)({ const Value t260154 = get(H7_109298, NM(2601), SITE(168841)); ({ const Value t260155[] = {Value(function(w18512, "", 2, {n3_109290, Value(id_109294), H7_109298}, 2))}; invoke(t260154, NM(21), SITE(168842), t260155, uint32_t(1)); }); });
return undefined;
}
// function 158794
Value w18526(const Call& c) { (void)c;     Value v_109338 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_109338) * 1000.0)) / 1000.0)));
}
// fixed 158838
Value w18534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109343 = c[0]; 
return ({ const Value t260371 = ({ const Value t260368 = get(self, NM(736), SITE(169084)); !truthy(t260368) ? t260368 : Value(!truthy(get(get(self, NM(1400), SITE(169085)), NM(3958), SITE(169086)))); }); !truthy(t260371) ? t260371 : ({ const Value t260369 = listed({TX(2639), TX(5044), TX(3655)}); ({ const Value t260370[] = {k_109343}; invoke(t260369, NM(443), SITE(169087), t260370, uint32_t(1)); }); }); });
}
// love 159252
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260861 = ({ Value t260860 = G.LOVE_5349; element(t260860, ({ const Value t260859[] = {get(self, NM(1146), SITE(169748))}; call(G.bodyOf_127, undefined, t260859, uint32_t(1)); })); }); !t260861.none() ? t260861 : Value(0.5); });
}
// function 160249
Value w18711(const Call& c) { (void)c;     Value e_109852 = c[0]; 
return Value((({ double t262597 = ({ Value t262594 = ({ const Value t262590 = e_109852; ({ const Value t262591[] = {TX(634)}; invoke(t262590, NM(81), SITE(171269), t262591, uint32_t(1)); }); }); (num(t262594) * num(({ const Value t262592 = e_109852; ({ const Value t262593[] = {Value((-2.0)), Value(4.0)}; invoke(t262592, NM(624), SITE(171270), t262593, uint32_t(2)); }); }))); }); (t262597 * num(add(Value(0.4), ({ const Value t262595 = e_109852; ({ const Value t262596[] = {Value(330.0), Value(170.0)}; invoke(t262595, NM(652), SITE(171271), t262596, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160292
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109891 = c[0]; 
return Value(({ Value t262873 = ({ const Value t262870[] = {e_109891, TX(14462), TX(2103)}; call(G.at16_5367, undefined, t262870, uint32_t(3)); }); (num(t262873) * ({ double t262872 = ({ double t262871 = (num(get(e_109891, NM(4086), SITE(171400))) * 1.5); (t262871 + (num(get(e_109891, NM(426), SITE(171401))) * 1.2)); }); (t262872 + (0.12 * num(get(e_109891, NM(502), SITE(171402))))); })); }));
}
// function 160319
Value w18775(const Call& c) { (void)c;     Value e_109916 = c[0]; 
return Value((({ Value t263020 = ({ Value t263017 = ({ const Value t263013 = e_109916; ({ const Value t263014[] = {TX(600), TX(486)}; invoke(t263013, NM(81), SITE(171473), t263014, uint32_t(2)); }); }); add(t263017, Value((0.5 * num(({ const Value t263015 = e_109916; ({ const Value t263016[] = {Value(500.0)}; invoke(t263015, NM(450), SITE(171474), t263016, uint32_t(1)); }); }))))); }); (num(t263020) * num(({ Value t263019 = ({ Value t263018 = get(e_109916, NM(549), SITE(171475)); add(t263018, get(e_109916, NM(426), SITE(171476))); }); add(t263019, Value((0.1 * num(get(e_109916, NM(502), SITE(171477)))))); }))); }) * 1.1));
}
// function 160335
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109931 = c[0]; 
return Value((({ double t263114 = ({ double t263112 = ({ Value t263109 = ({ const Value t263106 = e_109931; ({ const Value t263107[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t263106, NM(652), SITE(171520), t263107, uint32_t(3)); }); }); (num(t263109) * num(({ Value t263108 = get(e_109931, NM(549), SITE(171521)); add(t263108, Value((0.8 * num(get(e_109931, NM(426), SITE(171522)))))); }))); }); (t263112 * num(({ const Value t263110 = e_109931; ({ const Value t263111[] = {TX(3654), TX(600), TX(486)}; invoke(t263110, NM(81), SITE(171523), t263111, uint32_t(3)); }); }))); }); (t263114 * num(({ const Value t263113[] = {get(e_109931, NM(608), SITE(171524)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t263113, uint32_t(3)); }))); }) * 1.3));
}
// function 160342
Value w18796(const Call& c) { (void)c;     Value e_109937 = c[0]; 
return Value((({ double t263161 = ({ Value t263158 = ({ const Value t263154 = e_109937; ({ const Value t263155[] = {TX(3654)}; invoke(t263154, NM(81), SITE(171544), t263155, uint32_t(1)); }); }); (num(t263158) * num(({ const Value t263156 = e_109937; ({ const Value t263157[] = {Value((-3.0)), Value(2.0)}; invoke(t263156, NM(624), SITE(171545), t263157, uint32_t(2)); }); }))); }); (t263161 * num(({ const Value t263159 = e_109937; ({ const Value t263160[] = {Value(52.0), Value(196.0)}; invoke(t263159, NM(652), SITE(171546), t263160, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160362
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109955 = c[0]; 
return Value((({ Value t263313 = ({ Value t263311 = ({ const Value t263305[] = {e_109955, TX(572), TX(512), TX(513), TX(581), TX(52), TX(14454), TX(2106), TX(14459), TX(2248), TX(11654), TX(14472), TX(2111), TX(777), TX(2275), TX(14483)}; call(G.at16_5367, undefined, t263305, uint32_t(16)); }); add(t263311, ({ const Value t263310 = ({ const Value t263306 = e_109955; ({ const Value t263307[] = {TX(14484), Value(1600.0)}; invoke(t263306, NM(2429), SITE(171604), t263307, uint32_t(2)); }); }); truthy(t263310) ? t263310 : ({ const Value t263308 = e_109955; ({ const Value t263309[] = {TX(12684), Value(1200.0)}; invoke(t263308, NM(2429), SITE(171605), t263309, uint32_t(2)); }); }); })); }); (num(t263313) * num(({ const Value t263312[] = {e_109955}; call(G.work_5370, undefined, t263312, uint32_t(1)); }))); }) * 0.7));
}
// function 160446
Value w18887(const Call& c) { (void)c;     Value e_110031 = c[0]; 
return Value(1.0);
}
// signs 161077
Value w19106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110413 = c[0]; 
if ((equal(get(get(self, NM(472), SITE(173133)), NM(104), SITE(173134)), TX(47)) && !looseEqual(get(o_110413, NM(507), SITE(173135)), null))) {
{
for (Walk t265614(({ const Value t265615 = get(self, NM(696), SITE(173136)); truthy(t265615) ? t265615 : Value(array()); })); t265614.next();) { Value i_110426 = t265614.now();
if (equal(get(i_110426, NM(603), SITE(173137)), TX(2352))) {
{
double s2_110427 = (Jmod(num(({ Value t265616 = get(o_110413, NM(507), SITE(173138)); add(t265616, Value(Jmod(num(get(i_110426, NM(516), SITE(173139))), 240.0))); })), 240.0) - 96.0); double d_110428 = ({ double t265618 = ({ Value t265617 = get(i_110426, NM(103), SITE(173140)); (num(t265617) - num(get(self, NM(1912), SITE(173141)))); }); Jhypot({t265618, num(get(i_110426, NM(522), SITE(173142))), 300.0}); }); Value key7_110429 = add(TX(2352), Value(double(i32(num(get(i_110426, NM(103), SITE(173143)))) | i32(0.0))));
if ((((s2_110427 > (d_110428 / 343.0)) && (s2_110427 < ((d_110428 / 343.0) + 3.0))) && ({ Value t265620 = get(self, NM(174), SITE(173144)); less(t265620, ({ const Value t265619 = element(get(self, NM(2205), SITE(173145)), key7_110429); !t265619.none() ? t265619 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t265622 = get(self, NM(2205), SITE(173147)); ({ const Value t265621 = add(get(self, NM(174), SITE(173146)), Value(200.0)); put(t265622, key7_110429, t265621); t265621; }); });
Value L6_110430 = ({ const Value t265623 = self; ({ const Value t265624[] = {TX(14504)}; invoke(t265623, NM(4111), SITE(173148), t265624, uint32_t(1)); }); });
if (truthy(({ const Value t265625 = lengthOf(L6_110430, SITE(173149)); !truthy(t265625) ? t265625 : Value((d_110428 < 5000.0)); }))) {
{
(void)({ const Value t265626 = get(self, NM(171), SITE(173150)); ({ const Value t265627[] = {made(SHAPE(2599), {element(L6_110430, 0.0), TX(630), get(i_110426, NM(103), SITE(173151)), get(i_110426, NM(522), SITE(173152)), Value(400.0), Value(Jmin(47.0, num(({ const Value t265628 = self; ({ const Value t265629[] = {Value(140.0), get(i_110426, NM(103), SITE(173153)), get(i_110426, NM(522), SITE(173154)), Value(300.0)}; invoke(t265628, NM(4110), SITE(173155), t265629, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265626, NM(1112), SITE(173156), t265627, uint32_t(1)); }); });
(void)({ Value t265631; t265631 = ({ const Value t265632 = self; const Value t265633 = get(t265632, NM(2104), SITE(173157)); if (t265633.none()) goto L265630; ({ const Value t265634[] = {made(SHAPE(2600), {get(self, NM(174), SITE(173158)), TX(14504)})}; call(t265633, t265632, t265634, uint32_t(1)); }); }); L265630: t265631; });
}
}
}
}
}
}
}
}
}
Value e_110414 = get(self, NM(472), SITE(173159)); Value h4_110415 = get(o_110413, NM(633), SITE(173160));
if ((looseEqual(h4_110415, null) || !equal(get(e_110414, NM(104), SITE(173161)), TX(531)))) {
return undefined;
}
double q2_110416 = std::floor(((num(h4_110415) * 4.0) + 0.000001)); Value was_110417 = get(self, NM(626), SITE(173162));
(void)({ const double t265635 = q2_110416; set(self, NM(626), Value(t265635), SITE(173163)); t265635; });
if (truthy(({ const bool t265636 = (equal(was_110417, null) || !equal(Value(q2_110416), add(was_110417, Value(1.0)))); t265636 ? Value(t265636) : get(e_110414, NM(695), SITE(173164)); }))) {
return undefined;
}
double H7_110418 = Jmod((Jmod(num(h4_110415), 24.0) + 24.0), 24.0); double n3_110419 = Jround((H7_110418 * 4.0)); bool pupils_110420 = (((less(get(e_110414, NM(2136), SITE(173165)), Value(0.0), 1) && less(get(e_110414, NM(2136), SITE(173166)), Value(6.0), 0)) && !truthy(({ const Value t265637 = e_110414; ({ const Value t265638[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t265637, NM(652), SITE(173167), t265638, uint32_t(3)); }); }))) && !truthy(({ const Value t265639 = e_110414; ({ const Value t265640[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t265639, NM(652), SITE(173168), t265640, uint32_t(3)); }); }))); Value k_110421 = ((n3_110419 == 68.0) ? TX(14505) : (truthy(({ const bool t265643 = pupils_110420; !t265643 ? Value(t265643) : ({ const Value t265641 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t265642[] = {Value(n3_110419)}; invoke(t265641, NM(443), SITE(173169), t265642, uint32_t(1)); }); }); })) ? TX(14506) : null));
if ((!truthy(k_110421) || !truthy(lengthOf(({ const Value t265644 = self; ({ const Value t265645[] = {k_110421}; invoke(t265644, NM(4111), SITE(173170), t265645, uint32_t(1)); }); }), SITE(173171))))) {
return undefined;
}
Value at19_110422 = (equal(k_110421, TX(14505)) ? ({ const Value t265650 = ({ const Value t265646 = self; ({ const Value t265647[] = {Value(2600.0)}; invoke(t265646, NM(690), SITE(173172), t265647, uint32_t(1)); }); }); truthy(t265650) ? t265650 : (truthy(({ const Value t265648 = e_110414; ({ const Value t265649[] = {TX(486)}; invoke(t265648, NM(81), SITE(173175), t265649, uint32_t(1)); }); })) ? made(SHAPE(2601), {get(self, NM(1912), SITE(173173)), Value(700.0), Value(Jround((num(get(self, NM(1912), SITE(173174))) / 4000.0)))}) : null); }) : ({ const Value t265657 = ({ const Value t265651 = get(self, NM(696), SITE(173176)); ({ const Value t265652[] = {Value(function(w19107, "", 1, {self}, 2))}; invoke(t265651, NM(208), SITE(173177), t265652, uint32_t(1)); }); }); truthy(t265657) ? t265657 : (truthy(({ const Value t265656 = ({ const Value t265653 = e_110414; ({ const Value t265654[] = {TX(486), TX(600)}; invoke(t265653, NM(81), SITE(173179), t265654, uint32_t(2)); }); }); !truthy(t265656) ? t265656 : Value(less(({ const Value t265655[] = {Value(Jround((num(get(self, NM(1912), SITE(173180))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t265655, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2601), {add(get(self, NM(1912), SITE(173178)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_110422)) {
return undefined;
}
double L5_110423 = (equal(k_110421, TX(14505)) ? 112.0 : 106.0); Value one11_110424 = Value(function(w19108, "one11", 3, {k_110421, Value(L5_110423), self}, 2)); double z_110425 = Jmax(420.0, num(({ const Value t265658[] = {get(at19_110422, NM(522), SITE(173181))}; call(G.i__5397, undefined, t265658, uint32_t(1)); })));
(void)({ const Value t265659[] = {Value((num(get(at19_110422, NM(103), SITE(173182))) - 260.0)), Value(z_110425), Value(0.5)}; call(one11_110424, undefined, t265659, uint32_t(3)); });
if (equal(k_110421, TX(14505))) {
(void)({ const Value t265660[] = {add(get(at19_110422, NM(103), SITE(173183)), Value(520.0)), Value((z_110425 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t265661[] = {({ const Value t265662 = get(at19_110422, NM(516), SITE(173184)); truthy(t265662) ? t265662 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t265661, uint32_t(2)); })))))}; call(one11_110424, undefined, t265660, uint32_t(3)); });
}
(void)({ Value t265664; t265664 = ({ const Value t265665 = self; const Value t265666 = get(t265665, NM(2104), SITE(173185)); if (t265666.none()) goto L265663; ({ const Value t265667[] = {made(SHAPE(2602), {get(self, NM(174), SITE(173186)), k_110421, h4_110415})}; call(t265666, t265665, t265667, uint32_t(1)); }); }); L265663: t265664; });
return undefined;
}
// function 162330
Value w19235(const Call& c) { (void)c;   Box* r4_110932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110967 = c[0]; Value n3_110968 = c[1]; 
double y_110969 = 0.0;
{ double i_110970 = 0.0;
for (; less(Value(i_110970), n3_110968, 0); (i_110970 = (i_110970 + 1.0))) {
(void)({ double t267601 = i_110970; ({ const double t267600 = (y_110969 = ({ double t267599 = y_110969; (t267599 + (0.32 * ({ double t267598 = f19230(r4_110932); (t267598 - y_110969); }))); })); put(x_110967, Value(t267601), Value(t267600)); t267600; }); });
} }
return undefined;
}
// stop 162549
Value w19257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_111041 = get(self, NM(219), SITE(175320));
(void)({ const Value t267869 = null; set(self, NM(219), t267869, SITE(175321)); t267869; });
if (!truthy(n3_111041)) {
return undefined;
}
(void)({ const bool t267870 = true; set(n3_111041, NM(2373), Value(t267870), SITE(175322)); t267870; });
{ try {
(void)({ Value t267873; t267873 = ({ const Value t267874 = get(n3_111041, NM(1076), SITE(175323)); if (t267874.none()) goto L267872; invoke(t267874, NM(1159), SITE(175324), nullptr, uint32_t(0)); }); L267872: t267873; });
(void)({ Value t267876; t267876 = ({ const Value t267877 = get(n3_111041, NM(1076), SITE(175325)); if (t267877.none()) goto L267875; invoke(t267877, NM(3908), SITE(175326), nullptr, uint32_t(0)); }); L267875: t267876; });
}
 catch (Thrown& t267871) { (void)t267871; 
} }
return undefined;
}
// now 162749
Value w19282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t268123; t268123 = ({ const Value t268124 = get(self, NM(892), SITE(175560)); if (t268124.none()) goto L268122; get(t268124, NM(459), SITE(175561)); }); L268122: t268123; })) ? ({ Obj* t268121 = object(1); { const Name k_ = nameOf(get(get(self, NM(892), SITE(175555)), NM(80), SITE(175556))); t268121->put(k_, get(get(self, NM(892), SITE(175557)), NM(806), SITE(175558))); } Value{t268121}; }) : get(self, NM(296), SITE(175559)));
}
// duo 163001
Value w19358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_111327 = c[0]; Value t268703 = c[1]; if (t268703.undef()) t268703 = Value(1.0); Value chance_111328 = t268703; 
if ((less(lengthOf(({ const Value t268704 = global(NM(50), SITE(175961)); ({ const Value t268705[] = {get(self, NM(219), SITE(175962))}; invoke(t268704, NM(112), SITE(175963), t268705, uint32_t(1)); }); }), SITE(175964)), Value(2.0), 0) || less(({ const Value t268706 = self; invoke(t268706, NM(1391), SITE(175965), nullptr, uint32_t(0)); }), chance_111328, 1))) {
return Value(false);
}
Value o_111329 = get(self, NM(2402), SITE(175966)); Value H7_111330 = get(self, NM(2131), SITE(175967)); Value day17_111331 = ({ const Value t268707 = global(NM(745), SITE(175968)); invoke(t268707, NM(219), SITE(175969), nullptr, uint32_t(0)); }); Value n3_111332 = ({ const Value t268709 = ({ const Value t268708 = element(G.DUO_5434, moment2_111327); truthy(t268708) ? t268708 : Value(array()); }); ({ const Value t268710[] = {Value(function(w19359, "", 1, {o_111329, day17_111331, H7_111330, self}, 2))}; invoke(t268709, NM(70), SITE(175970), t268710, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_111332, SITE(175971)))) {
return Value(false);
}
Value k_111333 = element(n3_111332, std::floor(({ Value t268712 = ({ const Value t268711 = self; invoke(t268711, NM(1391), SITE(175972), nullptr, uint32_t(0)); }); (num(t268712) * num(lengthOf(n3_111332, SITE(175973)))); }))); Value seq_111334 = ({ const Value t268720 = ({ Arr* t268713 = array(2); spread(t268713, ({ const Value t268715 = ({ Value t268714 = get(get(self, NM(296), SITE(175974)), NM(64), SITE(175975)); element(t268714, add(TX(14567), k_111333)); }); ({ const Value t268716[] = {Value(function(w19360, "", 1, {}, 2))}; invoke(t268715, NM(16), SITE(175976), t268716, uint32_t(1)); }); })); spread(t268713, ({ const Value t268718 = ({ Value t268717 = element(get(self, NM(296), SITE(175977)), o_111329); element(t268717, add(TX(14567), k_111333)); }); ({ const Value t268719[] = {Value(function(w19361, "", 1, {o_111329}, 2))}; invoke(t268718, NM(16), SITE(175978), t268719, uint32_t(1)); }); })); Value{t268713}; }); ({ const Value t268721[] = {Value(function(w19362, "", 2, {}, 2))}; invoke(t268720, NM(78), SITE(175979), t268721, uint32_t(1)); }); });
if (truthy(({ const Value t268722 = seq_111334; ({ const Value t268723[] = {Value(function(w19363, "", 1, {self}, 2))}; invoke(t268722, NM(73), SITE(175980), t268723, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268724 = day17_111331; put(H7_111330, add(TX(14567), k_111333), t268724); t268724; });
(void)({ const Value t268725 = self; invoke(t268725, NM(400), SITE(175981), nullptr, uint32_t(0)); });
for (Walk t268726(seq_111334); t268726.next();) { const Value t268727 = listOf(t268726.now()); Value w_111342 = element(t268727, 0.0); Value c2_111343 = element(t268727, 1.0);
(void)({ const Value t268728 = self; ({ const Value t268729[] = {listed({Value(0.22), c2_111343}), Value(false), w_111342}; invoke(t268728, NM(1112), SITE(175982), t268729, uint32_t(3)); }); });
}
return Value(true);
}
// only 164382
Value w19460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270558 = ({ Value t270556; t270556 = ({ const Value t270557 = get(self, NM(3109), SITE(177531)); if (t270557.none()) goto L270555; get(t270557, NM(1458), SITE(177532)); }); L270555: t270556; }); !t270558.none() ? t270558 : null; });
}
// far6 165170
Value w19578(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112546 = c[0]; 
return Value((num(m3_112546) / (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// busy 166410
Value w19668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2349), SITE(179871)), Value(4.0), 0));
}
// function 167533
Value w19751(const Call& c) { (void)c;     Value q2_113451 = c[0]; 
return Value(!truthy(get(q2_113451, NM(862), SITE(181443))));
}
// clamp38 167693
Value w19761(const Call& c) { (void)c;     Value x_113505 = c[0]; Value t274921 = c[1]; if (t274921.undef()) t274921 = Value(0.0); Value a2_113506 = t274921; Value t274922 = c[2]; if (t274922.undef()) t274922 = Value(1.0); Value b_113507 = t274922; 
return (less(x_113505, a2_113506, 0) ? a2_113506 : (less(x_113505, b_113507, 1) ? b_113507 : x_113505));
}
// hold 168045
Value w19804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113579 = c[0]; Value x_113580 = c[1]; 
if (truthy(({ const bool t275364 = !truthy(x_113580); !t275364 ? Value(t275364) : get(self, NM(2653), SITE(182155)); }))) {
(void)({ const Value t275365 = get(self, NM(2653), SITE(182156)); ({ const Value t275366[] = {src_113579, Value(0.0)}; invoke(t275365, NM(737), SITE(182157), t275366, uint32_t(2)); }); });
}
if ((!truthy(get(self, NM(2540), SITE(182158))) && !truthy(get(self, NM(2652), SITE(182159))))) {
return Value(false);
}
(void)({ const Value t275370 = ({ const Value t275368 = self; Value t275367 = get(t275368, NM(2653), SITE(182160)); if (!truthy(t275367)) { t275367 = ({ const Value t275369[] = {self}; construct(G.Reins_5554, t275369, uint32_t(1)); }); set(t275368, NM(2653), t275367, SITE(182161)); } t275367; }); ({ const Value t275371[] = {src_113579, x_113580}; invoke(t275370, NM(737), SITE(182162), t275371, uint32_t(2)); }); });
return Value(true);
}
// function 170183
Value w20024(const Call& c) { (void)c;     Value c2_114605 = c[0]; 
return ({ const Value t278573 = c2_114605; ({ const Value t278574[] = {TX(979)}; invoke(t278573, NM(202), SITE(185636), t278574, uint32_t(1)); }); });
}
// function 171207
Value w20098(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114930 = c.fn->held_()[0];  Value p2_114946 = c[0]; 
return ({ const Value t279820[] = {p2_114946, X_114930, get(self, NM(677), SITE(186884)), get(self, NM(61), SITE(186885)), get(self, NM(1520), SITE(186886))}; construct(G.Rival_5319, t279820, uint32_t(5)); });
}
// eveningsOf 171716
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value k_115111 = c[0]; 
return ({ const Value t280323 = get(element(G.KITS_130, k_115111), NM(885), SITE(187546)); ({ const Value t280324[] = {Value(function(w20141, "", 2, {}, 2)), Value(0.0)}; invoke(t280323, NM(132), SITE(187547), t280324, uint32_t(2)); }); });
}
// ask 172321
Value w20178(const Call& c) { (void)c;      
return listed({TX(15071), listed({listed({TX(3556), TX(15072), TX(15073)}), listed({TX(3059), TX(15074), TX(15075)})})});
}
// ask 172672
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value x_115245 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t280403[] = {x_115245}; call(G.know_5716, undefined, t280403, uint32_t(1)); })) ? listed({TX(3992), TX(15487), TX(15488)}) : listed({TX(15489), TX(15490), TX(15491)})), listed({TX(13891), TX(15492), TX(15493)})})});
}
// foreign 173698
Value w20461(const Call& c) { (void)c;     Value e_115452 = c[0]; Value car3_115453 = c[1]; 
return Value(!!truthy(({ const Value t280588 = ({ const Value t280587 = get(car3_115453, NM(2182), SITE(187965)); truthy(t280587) ? t280587 : ({ Value t280585; t280585 = ({ const Value t280586 = e_115452; if (t280586.none()) goto L280584; get(t280586, NM(87), SITE(187966)); }); L280584: t280585; }); }); truthy(t280588) ? t280588 : Value(!less(get(car3_115453, NM(80), SITE(187967)), Value(0.0), 3)); })));
}
// mixWear 173943
Value w20509(const Call& c) { (void)c;     Value car3_115538 = c[0]; 
return Value((!truthy(get(car3_115538, NM(845), SITE(188069))) ? 1.0 : (!truthy(get(get(car3_115538, NM(845), SITE(188067)), NM(1336), SITE(188068))) ? 1.6 : (equal(get(get(car3_115538, NM(845), SITE(188065)), NM(152), SITE(188066)), TX(15160)) ? 1.35 : 0.8))));
}
// function 176718
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const Value k_116348 = c.fn->held_()[0];  Value x_116350 = c[0]; 
return ({ const Value t283322 = get(({ Value t283321 = G.FAULTS_5789; element(t283321, get(x_116350, NM(116), SITE(190261))); }), NM(1126), SITE(190262)); ({ const Value t283323[] = {k_116348}; invoke(t283322, NM(443), SITE(190263), t283323, uint32_t(1)); }); });
}
// function 176727
Value w20938(const Call& c) { (void)c;   const Value o_116361 = c.fn->held_()[0];  Value x_116367 = c[0]; 
return Value((!truthy(get(o_116361, NM(2396), SITE(190339))) || !truthy(({ const Value t283414 = x_116367; ({ const Value t283415[] = {TX(16522)}; invoke(t283414, NM(201), SITE(190340), t283415, uint32_t(1)); }); }))));
}
// wait 177195
Value w21095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116682 = c[0]; 
return Value(({ Value t284609 = get(get(run9_116682, NM(859), SITE(191696)), NM(2211), SITE(191697)); (num(t284609) - num(get(get(run9_116682, NM(859), SITE(191698)), NM(2311), SITE(191699)))); }));
}
// function 177818
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116764 = c[0]; 
Value on14_116765 = ({ const Value t284799[] = {get(c2_116764, NM(174), SITE(191963)), get(c2_116764, NM(103), SITE(191964))}; call(G.lampOf2_6053, undefined, t284799, uint32_t(2)); }); Value B14_116766 = get(get(c2_116764, NM(806), SITE(191965)), NM(456), SITE(191966));
(void)({ const Value t284800 = get(get(c2_116764, NM(892), SITE(191967)), NM(197), SITE(191968)); ({ const Value t284801[] = {Value(function(w21136, "", 2, {c2_116764, B14_116766, on14_116765}, 2))}; invoke(t284800, NM(21), SITE(191969), t284801, uint32_t(1)); }); });
return undefined;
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
// board8 178551
Value w21280(const Call& c) { (void)c;     Value x_117080 = c[0]; Value t285553 = c[1]; if (t285553.undef()) t285553 = Value(1.0); Value d_117081 = t285553; 
return Value(function(w21281, "", 1, {x_117080, d_117081}, 2));
}
// bl 179325
Value f21355(Value q2_117291, double a2_117285, double R6_117286, Value p_117288) { Globals& G = *now_; 
double u_117292 = std::cos(num(add(Value(a2_117285), q2_117291))); double v_117293 = std::sin(num(add(Value(a2_117285), q2_117291))); double y_117294 = (v_117293 * 0.05); double e_117295 = (u_117292 * R6_117286); double th2_117296 = (0.035 + (0.03 * std::fabs(v_117293)));
(void)({ const Value t286146 = p_117288; ({ const Value t286147[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_117295 * 0.3)), Value(((y_117294 * 0.3) + (th2_117296 * 1.25)))}), listed({Value((e_117295 * 0.8)), Value(((y_117294 * 0.8) + th2_117296))}), listed({Value(e_117295), Value((y_117294 + (th2_117296 * 0.4)))}), listed({Value(e_117295), Value((y_117294 - (th2_117296 * 0.4)))}), listed({Value((e_117295 * 0.8)), Value(((y_117294 * 0.8) - th2_117296))}), listed({Value((e_117295 * 0.3)), Value(((y_117294 * 0.3) - (th2_117296 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_117293 > 0.0) ? TX(16930) : TX(16931))}; invoke(t286146, NM(124), SITE(193091), t286147, uint32_t(2)); }); });
(void)({ const Value t286148 = p_117288; ({ const Value t286149[] = {listed({listed({Value((e_117295 * 0.12)), Value((y_117294 * 0.1))}), listed({Value((e_117295 * 0.78)), Value((y_117294 * 0.78))})}), TX(16932), Value(0.008)}; invoke(t286148, NM(117), SITE(193092), t286149, uint32_t(3)); }); });
(void)({ const Value t286150 = p_117288; ({ const Value t286151[] = {listed({listed({Value((e_117295 * 0.86)), Value(((y_117294 * 0.86) + (th2_117296 * 0.8)))}), listed({Value(e_117295), Value((y_117294 + (th2_117296 * 0.4)))}), listed({Value(e_117295), Value((y_117294 - (th2_117296 * 0.4)))}), listed({Value((e_117295 * 0.86)), Value(((y_117294 * 0.86) - (th2_117296 * 0.8)))})}), G.BRASS_6116}; invoke(t286150, NM(124), SITE(193093), t286151, uint32_t(2)); }); });
return undefined;
}
// function 180302
Value w21531(const Call& c) { (void)c;     Value e_117639 = c[0]; 
return get(e_117639, NM(152), SITE(193802));
}
// outside4 180839
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p_117719 = c[0]; Value w_117720 = c[1]; Value h4_117721 = c[2]; Value s2_117722 = c[3]; Value t_117723 = c[4]; 
Value d_117724 = ({ const Value t287332[] = {({ const Value t287333 = get(s2_117722, NM(633), SITE(193983)); !t287333.none() ? t287333 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287332, uint32_t(1)); }); Value wet7_117725 = ({ const Value t287334 = get(s2_117722, NM(729), SITE(193984)); truthy(t287334) ? t287334 : Value(0.0); }); Value up6_117727 = ({ const Value t287335[] = {({ const Value t287336[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_117724}; call(G.mixc17_6177, undefined, t287336, uint32_t(3)); }), ({ const Value t287337 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t287338[] = {Value(function(w21565, "", 1, {d_117724}, 2))}; invoke(t287337, NM(16), SITE(193985), t287338, uint32_t(1)); }); }), Value((truthy(wet7_117725) ? 0.7 : 0.0))}; call(G.mixc17_6177, undefined, t287335, uint32_t(3)); });
(void)({ const Value t287339 = p_117719; ({ const Value t287340[] = {Value(0.0), Value(0.0), w_117720, h4_117721, Value(function(w21566, "", 1, {w_117720, h4_117721, up6_117727, d_117724, wet7_117725, s2_117722, t_117723}, 2))}; invoke(t287339, NM(121), SITE(193986), t287340, uint32_t(5)); }); });
(void)({ const Value t287341 = p_117719; ({ const Value t287342[] = {Value(((num(w_117720) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_117721, TX(4546), Value(0.0)}; invoke(t287341, NM(61), SITE(193987), t287342, uint32_t(6)); }); });
(void)({ const Value t287343 = p_117719; ({ const Value t287344[] = {listed({listed({Value(0.05), Value((num(h4_117721) * 0.92))}), listed({Value(0.2), Value((num(h4_117721) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t287343, NM(117), SITE(193988), t287344, uint32_t(3)); }); });
(void)({ const Value t287345 = p_117719; ({ const Value t287346[] = {glue({TX(4368), h4_117721, TX(1829), Value((num(h4_117721) * 0.5)), TX(17074), Value((num(h4_117721) * 0.7)), TX(17075), h4_117721, TX(4008)}), TX(17076), Value(0.0)}; invoke(t287345, NM(473), SITE(193989), t287346, uint32_t(3)); }); });
return undefined;
}
// function 180906
Value w21577(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]); const Value t_117761 = c.fn->held_()[1]; const Value s2_117760 = c.fn->held_()[2];  Value p_117766 = c[0]; 
return ({ const Value t287437 = p_117766; ({ const Value t287438[] = {Value(0.0), Value(0.0), Value(function(w21578, "", 1, {Value(o_117763)}, 2)), Value(({ double t287441 = (0.02 * std::sin((num(t_117761) * 0.8))); (t287441 + ({ double t287440 = (num(({ const Value t287439 = get(s2_117760, NM(2052), SITE(194046)); truthy(t287439) ? t287439 : Value(0.0); })) * 0.2); (t287440 * std::sin((num(t_117761) * 5.0))); })); }))}; invoke(t287437, NM(638), SITE(194047), t287438, uint32_t(4)); }); });
}
// function 181214
Value w21645(const Call& c) { (void)c;   const Value P15_117923 = c.fn->held_()[0];  Value p_117929 = c[0]; 
return ({ const Value t287913 = p_117929; ({ const Value t287914[] = {get(P15_117923, NM(133), SITE(194429)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t287913, NM(470), SITE(194430), t287914, uint32_t(5)); }); });
}
// X 182076
Value w21785(const Call& c) { (void)c;   const Value V5_118288 = c.fn->held_()[0]; const Value dx_118292 = c.fn->held_()[1];  Value m3_118295 = c[0]; 
return ({ const Value t288882 = V5_118288; ({ const Value t288883[] = {add(m3_118295, dx_118292)}; invoke(t288882, NM(481), SITE(194984), t288883, uint32_t(1)); }); });
}
// view 182959
Value w21817(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118399 = c.fn->held_()[0];  Value t_118404 = c[0]; 
return ({ const Value t289030 = a2_118399; ({ const Value t289031[] = {add(t_118404, Value(G.HALF9_6315))}; invoke(t289030, NM(545), SITE(195094), t289031, uint32_t(1)); }); });
}
// at 183330
Value w21843(const Call& c) { (void)c;   const Value w_118451 = c.fn->held_()[0]; const double way4_118450 = num(c.fn->held_()[1]); const Value t1_118452 = c.fn->held_()[2]; const Value P15_118449 = c.fn->held_()[3]; const Value c2_118448 = c.fn->held_()[4];  Value t_118453 = c[0]; 
Value m3_118454 = ({ const Value t289108 = w_118451; ({ const Value t289109[] = {t_118453}; invoke(t289108, NM(81), SITE(195141), t289109, uint32_t(1)); }); }); bool got_118455 = ((way4_118450 == 0.0) ? less(t_118453, add(t1_118452, Value(4.4)), 1) : ((way4_118450 == 1.0) ? less(t_118453, ({ Value t289111 = add(t1_118452, Value(5.4)); add(t289111, Value((({ Value t289110 = add(get(P15_118449, NM(61), SITE(195142)), Value(0.52)); (num(t289110) - num(get(P15_118449, NM(690), SITE(195143)))); }) / 1.15))); }), 1) : less(t_118453, ({ Value t289113 = add(t1_118452, Value(4.0)); add(t289113, Value((({ double t289112 = (num(get(P15_118449, NM(186), SITE(195144))) - 0.4); (t289112 - num(get(P15_118449, NM(690), SITE(195145)))); }) / 1.15))); }), 1)));
if (got_118455) {
(void)({ const Value t289114 = TX(1583); set(m3_118454, NM(84), t289114, SITE(195146)); t289114; });
}
return made(SHAPE(2943), {m3_118454, ({ Obj* t289115 = object(3); t289115->put(NM(4387), Value(((way4_118450 == 1.0) && less(t_118453, Value(5.0), 1)))); t289115->put(NM(4389), Value((((way4_118450 == 1.0) && less(t_118453, add(t1_118452, Value(5.0)), 1)) && less(t_118453, add(t1_118452, Value(12.0)), 0)))); copyInto(t289115, (((way4_118450 == 1.0) && !got_118455) ? made(SHAPE(996), {TX(970)}) : Value(0.0))); Value{t289115}; }), (((way4_118450 == 2.0) && !got_118455) ? listed({Value(function(w21844, "", 1, {P15_118449, c2_118448}, 2))}) : Value(array()))});
}
// at 183444
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118562 = c.fn->held_()[0]; const Value t0_118563 = c.fn->held_()[1]; const double x_118561 = num(c.fn->held_()[2]);  Value t_118565 = c[0]; 
return made(SHAPE(2990), {({ const Value t289359 = w_118562; ({ const Value t289360[] = {t_118565}; invoke(t289359, NM(81), SITE(195358), t289360, uint32_t(1)); }); }), made(SHAPE(2999), {(less(t_118565, add(t0_118563, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_118565, add(t0_118563, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t289361[] = {t_118565, t0_118563, add(t0_118563, Value(1.8))}; call(G.on10_6328, undefined, t289361, uint32_t(3)); })) ? listed({Value(function(w21886, "", 1, {t_118565, t0_118563, Value(x_118561)}, 2))}) : Value(array()))});
}
// has 183827
Value w21978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118786 = c[0]; 
Value c2_118787 = ({ Value t289933; t289933 = element(({ const Value t289934 = get(self, NM(16), SITE(195834)); if (t289934.none()) goto L289932; get(t289934, NM(4001), SITE(195835)); }), id_118786); L289932: t289933; });
return Value((!!truthy(c2_118787) && !!truthy(({ Value t289936 = get(self, NM(4430), SITE(195836)); element(t289936, ({ const Value t289935 = element(c2_118787, 5.0); truthy(t289935) ? t289935 : Value(0.0); })); }))));
}
// out 184187
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118914 = c[0]; 
if (!equal(({ Value t290331; t290331 = ({ const Value t290332 = get(self, NM(2221), SITE(196159)); if (t290332.none()) goto L290330; get(t290332, NM(4057), SITE(196160)); }); L290330: t290331; }), c2_118914)) {
{
(void)({ const Value t290334 = ({ const Value t290333 = c2_118914; invoke(t290333, NM(4066), SITE(196161), nullptr, uint32_t(0)); }); set(self, NM(2221), t290334, SITE(196162)); t290334; });
(void)({ const Value t290335 = get(self, NM(2221), SITE(196163)); ({ const Value t290336[] = {get(c2_118914, NM(4056), SITE(196164))}; invoke(t290335, NM(4058), SITE(196165), t290336, uint32_t(1)); }); });
(void)({ const Value t290337 = Value(object()); set(self, NM(102), t290337, SITE(196166)); t290337; });
(void)({ Value t290340 = get(get(self, NM(2221), SITE(196169)), NM(886), SITE(196170)); ({ const double t290339 = ({ Value t290338 = get(self, NM(886), SITE(196167)); (num(t290338) * num(get(self, NM(4137), SITE(196168)))); }); set(t290340, NM(114), Value(t290339), SITE(196171)); t290339; }); });
}
}
Value kind3_118915 = ({ const Value t290341[] = {get(self, NM(647), SITE(196172))}; call(G.echoOf_6345, undefined, t290341, uint32_t(1)); });
Value h4_118916 = element(get(self, NM(102), SITE(196173)), kind3_118915);
if (!truthy(h4_118916)) {
{
(void)(h4_118916 = ({ Value t290344 = get(self, NM(102), SITE(196175)); ({ const Value t290343 = made(SHAPE(3016), {({ const Value t290342 = c2_118914; invoke(t290342, NM(4066), SITE(196174), nullptr, uint32_t(0)); })}); put(t290344, kind3_118915, t290343); t290343; }); }));
(void)({ const Value t290345 = get(h4_118916, NM(575), SITE(196176)); ({ const Value t290346[] = {get(self, NM(2221), SITE(196177))}; invoke(t290345, NM(4058), SITE(196178), t290346, uint32_t(1)); }); });
if (truthy(get(c2_118914, NM(4165), SITE(196179)))) {
{
Value I2_118917 = f6663(kind3_118915, get(c2_118914, NM(4162), SITE(196180)), undefined); Value b_118918 = ({ const Value t290347 = c2_118914; ({ const Value t290348[] = {Value(2.0), lengthOf(element(I2_118917, 0.0), SITE(196181)), get(c2_118914, NM(4162), SITE(196182))}; invoke(t290347, NM(4163), SITE(196183), t290348, uint32_t(3)); }); }); Value v_118919 = ({ const Value t290349 = c2_118914; invoke(t290349, NM(4165), SITE(196184), nullptr, uint32_t(0)); }); Value f3_118920 = ({ Value t290352 = h4_118916; ({ const Value t290351 = ({ const Value t290350 = c2_118914; invoke(t290350, NM(4067), SITE(196185), nullptr, uint32_t(0)); }); set(t290352, NM(729), t290351, SITE(196186)); t290351; }); });
double m3_118921 = Jround((num(get(c2_118914, NM(4162), SITE(196187))) / 12000.0));
Box* e_118922 = box(Value(0.0));
(void)({ const Value t290353 = I2_118917; ({ const Value t290354[] = {Value(function(w22022, "", 2, {b_118918, Value(m3_118921), Value(reinterpret_cast<uint64_t>(e_118922), 0)}, 2))}; invoke(t290353, NM(21), SITE(196188), t290354, uint32_t(1)); }); });
(void)({ const bool t290355 = false; set(v_118919, NM(4166), Value(t290355), SITE(196189)); t290355; });
(void)({ const Value t290356 = b_118918; set(v_118919, NM(1788), t290356, SITE(196190)); t290356; });
(void)({ const Value t290357 = TX(14442); set(f3_118920, NM(199), t290357, SITE(196191)); t290357; });
(void)({ const double t290358 = 160.0; set(get(f3_118920, NM(4068), SITE(196192)), NM(114), Value(t290358), SITE(196193)); t290358; });
(void)({ const Value t290359 = f3_118920; ({ const Value t290360[] = {v_118919}; invoke(t290359, NM(4058), SITE(196194), t290360, uint32_t(1)); }); });
(void)({ const Value t290361 = v_118919; ({ const Value t290362[] = {get(h4_118916, NM(575), SITE(196195))}; invoke(t290361, NM(4058), SITE(196196), t290362, uint32_t(1)); }); });
(void)({ Value t290364 = get(get(h4_118916, NM(575), SITE(196197)), NM(886), SITE(196198)); ({ const double t290363 = (1.0 / std::sqrt(num(add(Value(1.0), e_118922->v)))); set(t290364, NM(114), Value(t290363), SITE(196199)); t290363; }); });
}
}
}
}
return h4_118916;
}
// function 185011
Value w22142(const Call& c) { (void)c;     Value p2_119308 = c[0]; 
for (Walk t291827(listed({Value(0.03), Value(0.022), Value(0.014)})); t291827.next();) { Value r4_119309 = t291827.now();
(void)({ const Value t291828 = p2_119308; ({ const Value t291829[] = {Value(0.0), Value(0.0), Value((num(r4_119309) * 0.72)), r4_119309, Value(0.0), TX(17338), Value(0.006)}; invoke(t291828, NM(472), SITE(197693), t291829, uint32_t(7)); }); });
}
return undefined;
}
// put 185079
Value w22160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119330 = c[0]; Value id_119331 = c[1]; Value again4_119332 = c[2]; 
Value c2_119333 = ({ const Value t291917 = get(s2_119330, NM(1516), SITE(197763)); ({ const Value t291918[] = {Value(function(w22161, "", 1, {id_119331}, 2))}; invoke(t291917, NM(208), SITE(197764), t291918, uint32_t(1)); }); }); Value now5_119334 = ({ double t291920 = ({ double t291919 = (num(get(s2_119330, NM(652), SITE(197765))) - 1.0); (t291919 * G.WEEKS_5750); }); add(Value(t291920), get(s2_119330, NM(2136), SITE(197766))); });
if (truthy(({ const bool t291924 = !truthy(c2_119333); t291924 ? Value(t291924) : ({ const Value t291923 = ({ const Value t291922 = ({ const Value t291921 = get(c2_119333, NM(1952), SITE(197767)); !truthy(t291921) ? t291921 : Value(!truthy(get(c2_119333, NM(293), SITE(197768)))); }); !truthy(t291922) ? t291922 : Value(!truthy(get(c2_119333, NM(1628), SITE(197769)))); }); !truthy(t291923) ? t291923 : Value(less(get(c2_119333, NM(143), SITE(197770)), now5_119334, 1)); }); }))) {
return Value(false);
}
Value at19_119335 = ((less(get(c2_119333, NM(143), SITE(197772)), now5_119334, 1) && ({ Value t291928 = ({ Value t291926; t291926 = ({ const Value t291927 = get(c2_119333, NM(81), SITE(197773)); if (t291927.none()) goto L291925; element(t291927, 1.0); }); L291925: t291926; }); equal(t291928, get(c2_119333, NM(143), SITE(197774))); })) ? element(get(c2_119333, NM(81), SITE(197771)), 0.0) : TX(3161));
if (truthy(({ const bool t291930 = less(get(c2_119333, NM(143), SITE(197775)), now5_119334, 1); !t291930 ? Value(t291930) : ({ const Value t291929 = get(c2_119333, NM(2161), SITE(197776)); truthy(t291929) ? t291929 : Value(!truthy(element(G.ROOM17_6371, at19_119335))); }); }))) {
return Value(false);
}
(void)({ const Value t291931 = (less(get(c2_119333, NM(143), SITE(197777)), now5_119334, 1) ? at19_119335 : null); set(self, NM(1193), t291931, SITE(197778)); t291931; });
Value m3_119336 = get(get(self, NM(606), SITE(197779)), NM(2855), SITE(197780)); Value part3_119337 = (equal(({ Value t291940; t291940 = ({ const Value t291941 = get(c2_119333, NM(2148), SITE(197787)); if (t291941.none()) goto L291939; get(t291941, NM(603), SITE(197788)); }); L291939: t291940; }), TX(3020)) ? TX(3028) : ({ const Value t291938 = get(c2_119333, NM(2148), SITE(197781)); !truthy(t291938) ? t291938 : ({ Value t291933; t291933 = ({ const Value t291937 = ({ const Value t291936 = ({ Value t291934 = G.JOBS_5937; element(t291934, get(get(c2_119333, NM(2148), SITE(197782)), NM(603), SITE(197783))); }); truthy(t291936) ? t291936 : ({ Value t291935 = G.FAULTS_5789; element(t291935, get(get(c2_119333, NM(2148), SITE(197784)), NM(603), SITE(197785))); }); }); if (t291937.none()) goto L291932; get(t291937, NM(1946), SITE(197786)); }); L291932: t291933; }); }));
if ((!truthy(again4_119332) && !truthy(get(get(self, NM(606), SITE(197789)), NM(563), SITE(197790))))) {
(void)({ const Value t291942 = null; set(get(self, NM(606), SITE(197791)), NM(221), t291942, SITE(197792)); t291942; });
}
(void)({ Value t291949 = get(self, NM(606), SITE(197795)); ({ const Value t291948 = ({ const Value t291947 = ({ Value t291944; t291944 = ({ const Value t291945 = get(self, NM(3876), SITE(197793)); const Value t291946 = get(t291945, NM(2584), SITE(197794)); if (t291946.none()) goto L291943; call(t291946, t291945, nullptr, uint32_t(0)); }); L291943: t291944; }); !t291947.none() ? t291947 : Value(2.0); }); set(t291949, NM(2584), t291948, SITE(197796)); t291948; }); });
(void)({ Value t291951; t291951 = ({ const Value t291952 = get(self, NM(3876), SITE(197797)); const Value t291953 = get(t291952, NM(1482), SITE(197798)); if (t291953.none()) goto L291950; ({ const Value t291954[] = {({ const Value t291955 = get(self, NM(1193), SITE(197799)); truthy(t291955) ? t291955 : get(self, NM(647), SITE(197800)); })}; call(t291953, t291952, t291954, uint32_t(1)); }); }); L291950: t291951; });
(void)({ const Value t291956 = get(self, NM(606), SITE(197801)); ({ const Value t291957[] = {made(SHAPE(3042), {({ const Value t291958 = get(self, NM(1193), SITE(197802)); truthy(t291958) ? t291958 : get(self, NM(647), SITE(197803)); }), get(c2_119333, NM(80), SITE(197804)), get(c2_119333, NM(532), SITE(197805)), ({ const Value t291959[] = {c2_119333}; call(G.coatOf2_5846, undefined, t291959, uint32_t(1)); }), ({ const Value t291966 = ({ const Value t291960 = get(get(self, NM(3876), SITE(197806)), NM(1516), SITE(197807)); ({ const Value t291961[] = {Value(function(w22162, "", 1, {c2_119333}, 2))}; invoke(t291960, NM(208), SITE(197808), t291961, uint32_t(1)); }); }); truthy(t291966) ? t291966 : ({ Value t291963; t291963 = ({ const Value t291964 = get(get(self, NM(3876), SITE(197809)), NM(4459), SITE(197810)); if (t291964.none()) goto L291962; ({ const Value t291965[] = {Value(function(w22163, "", 1, {c2_119333}, 2))}; invoke(t291964, NM(208), SITE(197811), t291965, uint32_t(1)); }); }); L291962: t291963; }); }), get(s2_119330, NM(2136), SITE(197812)), now5_119334, Value(!!truthy(get(self, NM(1193), SITE(197813)))), part3_119337, ({ const Value t291967[] = {s2_119330}; call(G.homeOf_6203, undefined, t291967, uint32_t(1)); }), (truthy(get(c2_119333, NM(1952), SITE(197815))) ? null : ({ const Value t291968[] = {get(c2_119333, NM(532), SITE(197814))}; call(G.bodyOf_127, undefined, t291968, uint32_t(1)); })), ({ const Value t291969[] = {get(c2_119333, NM(532), SITE(197816))}; call(G.doomOf_133, undefined, t291969, uint32_t(1)); }), Value((less(get(c2_119333, NM(2008), SITE(197817)), Value(0.0), 2) || less(get(c2_119333, NM(2001), SITE(197818)), Value(0.0), 2))), get(m3_119336, NM(177), SITE(197819)), get(m3_119336, NM(1294), SITE(197820))})}; invoke(t291956, NM(1138), SITE(197821), t291957, uint32_t(1)); }); });
(void)({ const bool t291970 = true; set(self, NM(1398), Value(t291970), SITE(197822)); t291970; });
(void)({ const Value t291971 = self; invoke(t291971, NM(2184), SITE(197823), nullptr, uint32_t(0)); });
return Value(true);
}
// swap 185142
Value w22180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119373 = c[0]; Value was_119374 = c[1]; Value next3_119375 = c[2]; 
const Value t292066 = listOf(a2_119373); Value n3_119376 = element(t292066, 0.0); Value id_119377 = element(t292066, 1.0); Value x_119378 = element(t292066, 2.0); Value w_119379 = element(t292066, 3.0); Value b_119380 = ({ const Value t292067 = get(was_119374, NM(1516), SITE(197924)); ({ const Value t292068[] = {Value(function(w22181, "", 1, {id_119377}, 2))}; invoke(t292067, NM(208), SITE(197925), t292068, uint32_t(1)); }); }); Value c2_119381 = ({ const Value t292069 = get(next3_119375, NM(1516), SITE(197926)); ({ const Value t292070[] = {Value(function(w22182, "", 1, {id_119377}, 2))}; invoke(t292069, NM(208), SITE(197927), t292070, uint32_t(1)); }); });
if ((!truthy(b_119380) || !truthy(c2_119381))) {
return ({ 0.0; undefined; });
}
if (equal(n3_119376, TX(191))) {
{
Value k_119394 = ({ const Value t292077 = ({ Value t292072; t292072 = ({ const Value t292073 = get(get(next3_119375, NM(2158), SITE(197928)), NM(2161), SITE(197929)); if (t292073.none()) goto L292071; get(t292073, NM(152), SITE(197930)); }); L292071: t292072; }); truthy(t292077) ? t292077 : ({ Value t292075; t292075 = ({ const Value t292076 = get(get(was_119374, NM(2158), SITE(197931)), NM(2161), SITE(197932)); if (t292076.none()) goto L292074; get(t292076, NM(152), SITE(197933)); }); L292074: t292075; }); }); Value say6_119395 = ({ const Value t292083 = element(({ const Value t292078[] = {x_119378, add(TX(17353), k_119394)}; call(G.about_6322, undefined, t292078, uint32_t(2)); }), 0.0); truthy(t292083) ? t292083 : ({ Value t292080; t292080 = ({ const Value t292082 = ({ const Value t292081 = element(G.DOOMED_131, k_119394); if (t292081.none()) goto L292079; get(t292081, NM(2338), SITE(197934)); }); if (t292082.none()) goto L292079; element(t292082, x_119378); }); L292079: t292080; }); });
return (truthy(({ const Value t292084 = element(G.ROOM17_6371, x_119378); !truthy(t292084) ? t292084 : say6_119395; })) ? Value(function(w22183, "", 0, {x_119378, next3_119375, id_119377, say6_119395, self}, 2)) : null);
}
}
if (equal(n3_119376, TX(1567))) {
return null;
}
Value job3_119382 = (equal(({ Value t292086; t292086 = ({ const Value t292087 = get(b_119380, NM(2148), SITE(197936)); if (t292087.none()) goto L292085; get(t292087, NM(603), SITE(197937)); }); L292085: t292086; }), TX(3020)) ? get(b_119380, NM(2148), SITE(197935)) : null);
if ((!truthy(({ const Value t292088 = listed({TX(3130), TX(575), TX(55), TX(3097)}); ({ const Value t292089[] = {n3_119376}; invoke(t292088, NM(443), SITE(197938), t292089, uint32_t(1)); }); })) && !truthy(({ const bool t292090 = equal(n3_119376, TX(3140)); !t292090 ? Value(t292090) : job3_119382; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_119376, TX(575)) && equal(w_119379, TX(3143)))) {
return null;
}
Value build9_119383 = ({ const Value t292091 = get(c2_119381, NM(692), SITE(197939)); truthy(t292091) ? t292091 : get(b_119380, NM(692), SITE(197940)); }); Value kit5_119384 = ({ const Value t292093 = build9_119383; !truthy(t292093) ? t292093 : ({ Value t292092 = G.KITS_130; element(t292092, get(build9_119383, NM(152), SITE(197941))); }); }); Value step5_119385 = (equal(n3_119376, TX(3140)) ? get(job3_119382, NM(655), SITE(197942)) : (equal(n3_119376, TX(3130)) ? ({ const Value t292097 = ({ Value t292095; t292095 = ({ const Value t292096 = get(c2_119381, NM(2148), SITE(197943)); if (t292096.none()) goto L292094; get(t292096, NM(655), SITE(197944)); }); L292094: t292095; }); truthy(t292097) ? t292097 : TX(3021); }) : (equal(n3_119376, TX(575)) ? x_119378 : (equal(n3_119376, TX(55)) ? TX(3027) : TX(272))))); bool done2_119386 = !truthy(({ Value t292099; t292099 = ({ const Value t292100 = get(c2_119381, NM(2148), SITE(197945)); if (t292100.none()) goto L292098; get(t292100, NM(12), SITE(197946)); }); L292098: t292099; })); Value who3_119387 = (equal(n3_119376, TX(575)) ? w_119379 : (equal(n3_119376, TX(55)) ? TX(3161) : TX(3155))); Value act5_119388 = (equal(step5_119385, TX(272)) ? TX(3020) : ({ Value t292102; t292102 = ({ const Value t292106 = ({ const Value t292104 = ({ const Value t292103 = kit5_119384; if (t292103.none()) goto L292101; get(t292103, NM(885), SITE(197947)); }); ({ const Value t292105[] = {Value(function(w22184, "", 1, {step5_119385}, 2))}; invoke(t292104, NM(208), SITE(197948), t292105, uint32_t(1)); }); }); if (t292106.none()) goto L292101; get(t292106, NM(2205), SITE(197949)); }); L292101: t292102; }));
if ((!truthy(act5_119388) || (equal(act5_119388, TX(3020)) && !done2_119386))) {
return null;
}
bool whole3_119389 = (equal(step5_119385, TX(272)) ? ({ Value t292107 = get(b_119380, NM(532), SITE(197950)); !equal(t292107, get(c2_119381, NM(532), SITE(197951))); }) : !!truthy(({ Value t292109; t292109 = ({ const Value t292110 = get(get(build9_119383, NM(2149), SITE(197952)), NM(391), SITE(197953)); if (t292110.none()) goto L292108; get(t292110, NM(292), SITE(197954)); }); L292108: t292109; }))); Value room9_119390 = ({ const Value t292111 = self; ({ const Value t292112[] = {who3_119387}; invoke(t292111, NM(81), SITE(197955), t292112, uint32_t(1)); }); }); Value last4_119391 = ({ const Value t292113[] = {next3_119375}; call(G.jobShow_5941, undefined, t292113, uint32_t(1)); });
return ({ const Value t292114 = self; ({ const Value t292115[] = {next3_119375, id_119377, room9_119390, act5_119388, made(SHAPE(3045), {Value((equal(act5_119388, TX(3020)) && !whole3_119389)), (equal(step5_119385, TX(272)) ? ({ const Value t292116[] = {get(b_119380, NM(532), SITE(197956))}; call(G.engineOf_128, undefined, t292116, uint32_t(1)); }) : ({ const Value t292117[] = {get(b_119380, NM(532), SITE(197957))}; call(G.bodyOf_127, undefined, t292117, uint32_t(1)); })), (equal(step5_119385, TX(272)) ? ({ const Value t292118[] = {get(b_119380, NM(532), SITE(197958))}; call(G.bodyOf_127, undefined, t292118, uint32_t(1)); }) : get(kit5_119384, NM(2001), SITE(197959))), (equal(({ const Value t292119[] = {room9_119390}; call(G.HOST_6373, undefined, t292119, uint32_t(1)); }), who3_119387) ? null : who3_119387), Value((equal(who3_119387, TX(3159)) && !!truthy(({ Value t292121; t292121 = ({ const Value t292122 = last4_119391; if (t292122.none()) goto L292120; get(t292122, NM(4362), SITE(197960)); }); L292120: t292121; })))), Value(function(w22185, "engine", 1, {next3_119375, c2_119381, self}, 2))})}; invoke(t292114, NM(1112), SITE(197961), t292115, uint32_t(5)); }); });
}
// function 185940
Value w22303(const Call& c) { (void)c;   const Value id_119673 = c.fn->held_()[0];  Value l2_119675 = c[0]; 
return Value(({ Value t292832 = get(l2_119675, NM(80), SITE(198563)); equal(t292832, Value(num(id_119673))); }));
}
// function 187550
Value w22508(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120589 = c.fn->held_()[0]; const double h4_120585 = num(c.fn->held_()[1]); Box* z_120619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120583 = num(c.fn->held_()[3]);  Value p2_120621 = c[0]; 
Value u_120622 = ({ const Value t295265[] = {Value(0.052), Value((-0.098)), b_120589}; call(G.mix34_6496, undefined, t295265, uint32_t(3)); });
(void)({ const Value t295266 = p2_120621; ({ const Value t295267[] = {listed({listed({u_120622, Value((((-h4_120585) / 2.0) - 0.0015))}), listed({add(u_120622, Value(0.002)), Value((less(z_120619->v, Value((th2_120583 - 0.004)), 1) ? ((h4_120585 / 2.0) + 0.001) : ((-h4_120585) / 2.0)))})}), (less(z_120619->v, Value((th2_120583 - 0.004)), 1) ? TX(17719) : TX(17720)), Value(0.0062)}; invoke(t295266, NM(117), SITE(200347), t295267, uint32_t(3)); }); });
return undefined;
}
// function 187857
Value w22553(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120772 = c.fn->held_()[0]; const bool oil3_120773 = truthy(c.fn->held_()[1]); const Value cloth4_120770 = c.fn->held_()[2]; const Value cuff2_120771 = c.fn->held_()[3]; const Value a2_120769 = c.fn->held_()[4];  Value p2_120774 = c[0]; 
(void)({ const Value t295549 = p2_120774; ({ const Value t295550[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120772, Value(0.017)}; invoke(t295549, NM(496), SITE(200576), t295550, uint32_t(3)); }); });
(void)({ const Value t295551 = p2_120774; ({ const Value t295552[] = {TX(17746), skin4_120772, G.INK19_6520, Value(0.0018)}; invoke(t295551, NM(473), SITE(200577), t295552, uint32_t(4)); }); });
(void)({ const Value t295553 = p2_120774; ({ const Value t295554[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120772, Value(0.0185)}; invoke(t295553, NM(496), SITE(200578), t295554, uint32_t(3)); }); });
(void)({ const Value t295555 = p2_120774; ({ const Value t295556[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120772, Value(0.017)}; invoke(t295555, NM(117), SITE(200579), t295556, uint32_t(3)); }); });
(void)({ const Value t295557 = p2_120774; ({ const Value t295558[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17747), Value(0.0014)}; invoke(t295557, NM(117), SITE(200580), t295558, uint32_t(3)); }); });
(void)({ const Value t295559 = p2_120774; ({ const Value t295560[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120772, Value(0.0185)}; invoke(t295559, NM(496), SITE(200581), t295560, uint32_t(3)); }); });
(void)({ const Value t295561 = p2_120774; ({ const Value t295562[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120772, Value(0.017)}; invoke(t295561, NM(117), SITE(200582), t295562, uint32_t(3)); }); });
(void)({ const Value t295563 = p2_120774; ({ const Value t295564[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17411), Value(0.0)}; invoke(t295563, NM(472), SITE(200583), t295564, uint32_t(6)); }); });
if (oil3_120773) {
{
(void)({ const Value t295565 = p2_120774; ({ const Value t295566[] = {Value(0.09), Value(0.006), Value(0.006), TX(17748), Value(0.0)}; invoke(t295565, NM(171), SITE(200584), t295566, uint32_t(5)); }); });
(void)({ const Value t295567 = p2_120774; ({ const Value t295568[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17748), Value(0.0)}; invoke(t295567, NM(171), SITE(200585), t295568, uint32_t(5)); }); });
}
}
(void)({ const Value t295569 = p2_120774; ({ const Value t295570[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t295571 = p2_120774; ({ const Value t295572[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4079)}), listed({Value(1.0), TX(308)})}; invoke(t295571, NM(127), SITE(200586), t295572, uint32_t(6)); }); }), Value(0.0)}; invoke(t295569, NM(124), SITE(200587), t295570, uint32_t(3)); }); });
(void)({ const Value t295573 = p2_120774; ({ const Value t295574[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120770, G.INK19_6520, Value(0.002)}; invoke(t295573, NM(124), SITE(200588), t295574, uint32_t(4)); }); });
(void)({ const Value t295575 = p2_120774; ({ const Value t295576[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17749), Value(0.0)}; invoke(t295575, NM(124), SITE(200589), t295576, uint32_t(3)); }); });
for (Walk t295577(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t295577.next();) { const Value t295578 = listOf(t295577.now()); Value u_120775 = element(t295578, 0.0); Value h4_120776 = element(t295578, 1.0);
(void)({ const Value t295579 = p2_120774; ({ const Value t295580[] = {listed({listed({u_120775, h4_120776}), listed({add(u_120775, Value(0.022)), Value((num(h4_120776) - 0.032))})}), TX(17750), Value(0.002)}; invoke(t295579, NM(117), SITE(200590), t295580, uint32_t(3)); }); });
}
(void)({ const Value t295581 = p2_120774; ({ const Value t295582[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120771, G.INK19_6520, Value(0.005), Value(0.0018)}; invoke(t295581, NM(61), SITE(200591), t295582, uint32_t(8)); }); });
if (equal(get(a2_120769, NM(425), SITE(200592)), TX(3354))) {
(void)({ const Value t295583 = p2_120774; ({ const Value t295584[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17751), G.INK19_6520, Value(0.001)}; invoke(t295583, NM(171), SITE(200593), t295584, uint32_t(6)); }); });
}
if ((equal(get(a2_120769, NM(425), SITE(200594)), TX(3881)) || equal(cuff2_120771, TX(2716)))) {
(void)({ const Value t295585 = p2_120774; ({ const Value t295586[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17752), Value(0.0)}; invoke(t295585, NM(171), SITE(200595), t295586, uint32_t(5)); }); });
}
return undefined;
}
// rain 188496
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value p_121132 = c[0]; Value t_121133 = c[1]; Value w_121134 = c[2]; Value h4_121135 = c[3]; Value n3_121136 = c[4]; Value t296489 = c[5]; if (t296489.undef()) t296489 = Value(0.0); Value seed2_121137 = t296489; 
Value x_121138 = get(p_121132, NM(7), SITE(201208));
(void)({ const Value t296490 = TX(17833); set(x_121138, NM(289), t296490, SITE(201209)); t296490; });
(void)({ const Value t296493 = ({ const Value t296491 = p_121132; ({ const Value t296492[] = {Value(0.011)}; invoke(t296491, NM(4), SITE(201210), t296492, uint32_t(1)); }); }); set(x_121138, NM(290), t296493, SITE(201211)); t296493; });
(void)({ const Value t296494 = x_121138; invoke(t296494, NM(119), SITE(201212), nullptr, uint32_t(0)); });
{ double i_121139 = 0.0;
for (; less(Value(i_121139), n3_121136, 0); (i_121139 = (i_121139 + 1.0))) {
{
const Value t296496 = listOf(f380(t_121133, Value(1.5), Value(i_121139), seed2_121137)); Value u_121140 = element(t296496, 0.0); Value r4_121141 = element(t296496, 1.0); double a2_121142 = ({ Value t296498 = ({ const Value t296497[] = {Value(1.0)}; call(r4_121141, undefined, t296497, uint32_t(1)); }); (num(t296498) * num(add(w_121134, Value(0.5)))); }); Value y_121143 = ({ const Value t296499[] = {add(h4_121135, Value(0.2)), Value(((-0.3) * num(({ const Value t296500[] = {Value(2.0)}; call(r4_121141, undefined, t296500, uint32_t(1)); })))), u_121140}; call(G.mix37_6569, undefined, t296499, uint32_t(3)); });
(void)({ const Value t296501 = x_121138; ({ const Value t296502[] = {Value(a2_121142), y_121143}; invoke(t296501, NM(326), SITE(201213), t296502, uint32_t(2)); }); });
(void)({ const Value t296503 = x_121138; ({ const Value t296504[] = {Value((a2_121142 - 0.035)), ({ Value t296506 = add(y_121143, Value(0.17)); add(t296506, Value((0.08 * num(({ const Value t296505[] = {Value(3.0)}; call(r4_121141, undefined, t296505, uint32_t(1)); }))))); })}; invoke(t296503, NM(276), SITE(201214), t296504, uint32_t(2)); }); });
}
} }
(void)({ const Value t296507 = x_121138; invoke(t296507, NM(291), SITE(201215), nullptr, uint32_t(0)); });
return undefined;
}
// boy 188557
Value w22650(const Call& c) { Globals& G = *now_; (void)c;     Value p_121209 = c[0]; Value a2_121210 = c[1]; Value t_121211 = c[2]; Value gone2_121212 = c[3]; 
for (Walk t296595(listed({Value((num(a2_121210) - 0.42)), add(a2_121210, Value(0.42))})); t296595.next();) { Value x_121213 = t296595.now();
{
(void)({ const Value t296596 = p_121209; ({ const Value t296597[] = {x_121213, Value(0.3), Value(0.27), Value(0.0), TX(2711), Value(0.035)}; invoke(t296596, NM(171), SITE(201239), t296597, uint32_t(6)); }); });
(void)({ const Value t296598 = p_121209; ({ const Value t296599[] = {x_121213, Value(0.3), Value(0.03), TX(4471), Value(0.0)}; invoke(t296598, NM(171), SITE(201240), t296599, uint32_t(5)); }); });
}
}
(void)({ const Value t296600 = p_121209; ({ const Value t296601[] = {listed({listed({Value((num(a2_121210) - 0.42)), Value(0.3)}), listed({Value((num(a2_121210) - 0.1)), Value(0.3)}), listed({Value((num(a2_121210) - 0.2)), Value(0.68)}), listed({Value((num(a2_121210) - 0.42)), Value(0.3)})}), TX(17850), Value(0.035)}; invoke(t296600, NM(496), SITE(201241), t296601, uint32_t(3)); }); });
(void)({ const Value t296602 = p_121209; ({ const Value t296603[] = {listed({listed({Value((num(a2_121210) - 0.1)), Value(0.3)}), listed({add(a2_121210, Value(0.3)), Value(0.66)}), listed({Value((num(a2_121210) - 0.19)), Value(0.64)})}), TX(17850), Value(0.035)}; invoke(t296602, NM(496), SITE(201242), t296603, uint32_t(3)); }); });
(void)({ const Value t296604 = p_121209; ({ const Value t296605[] = {listed({listed({add(a2_121210, Value(0.42)), Value(0.3)}), listed({add(a2_121210, Value(0.3)), Value(0.78)}), listed({add(a2_121210, Value(0.36)), Value(0.86)})}), TX(17850), Value(0.03)}; invoke(t296604, NM(496), SITE(201243), t296605, uint32_t(3)); }); });
(void)({ const Value t296606 = p_121209; ({ const Value t296607[] = {Value((num(a2_121210) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t296606, NM(61), SITE(201244), t296607, uint32_t(7)); }); });
(void)({ const Value t296608[] = {p_121209, Value((num(a2_121210) - 0.2)), TX(3637), made(SHAPE(3083), {t_121211, Value(0.8), Value(1.0), Value(0.0), TX(17123), Value((-1.0)), (truthy(gone2_121212) ? TX(1240) : TX(1324)), (truthy(gone2_121212) ? ({ 0.0; undefined; }) : made(SHAPE(1743), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6577, undefined, t296608, uint32_t(5)); });
return undefined;
}
// back 189037
Value w22722(const Call& c) { Globals& G = *now_; (void)c;     Value p_121434 = c[0]; Value w_121435 = c[1]; Value h4_121436 = c[2]; 
return ({ const Value t297194[] = {p_121434, w_121435, Value(0.6), Value(2.1)}; call(G.counter_6595, undefined, t297194, uint32_t(4)); });
}
// function 189360
Value w22772(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121569 = c.fn->held_()[0];  Value p2_121572 = c[0]; 
(void)({ const Value t297591 = p2_121572; ({ const Value t297592[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t297591, NM(239), SITE(201645), t297592, uint32_t(3)); }); });
(void)({ const Value t297593[] = {p2_121572, Value(3.0)}; call(G.lying_2438, undefined, t297593, uint32_t(2)); });
(void)({ const Value t297594 = p2_121572; ({ const Value t297595[] = {Value(0.72), Value(0.0), Value(function(w22773, "", 1, {}, 2))}; invoke(t297594, NM(638), SITE(201646), t297595, uint32_t(3)); }); });
if (less(u_121569, Value(1.0), 0)) {
(void)({ const Value t297596 = p2_121572; ({ const Value t297597[] = {Value(1.0), Value(function(w22774, "", 0, {}, 2))}; invoke(t297596, NM(1200), SITE(201647), t297597, uint32_t(2)); }); });
}
Value a2_121573 = ({ const Value t297598[] = {Value((-0.4)), Value(0.6), u_121569}; call(G.mix37_6569, undefined, t297598, uint32_t(3)); });
(void)({ const Value t297599 = p2_121572; ({ const Value t297600[] = {glue({TX(89), a2_121573, TX(4740), add(a2_121573, Value(0.03)), TX(67), ({ const Value t297601[] = {Value(0.64), Value(0.6), u_121569}; call(G.mix37_6569, undefined, t297601, uint32_t(3)); }), TX(67), add(a2_121573, ({ const Value t297602[] = {Value(0.35), Value(0.22), u_121569}; call(G.mix37_6569, undefined, t297602, uint32_t(3)); })), TX(17994), ({ const Value t297603[] = {Value(0.75), Value(1.0), u_121569}; call(G.mix37_6569, undefined, t297603, uint32_t(3)); }), TX(17995), ({ const Value t297604[] = {Value(1.1), Value(1.2), u_121569}; call(G.mix37_6569, undefined, t297604, uint32_t(3)); }), TX(67), ({ const Value t297605[] = {Value(0.68), Value(0.74), u_121569}; call(G.mix37_6569, undefined, t297605, uint32_t(3)); }), TX(67), ({ const Value t297606[] = {Value(1.12), Value(1.52), u_121569}; call(G.mix37_6569, undefined, t297606, uint32_t(3)); }), TX(67), ({ const Value t297607[] = {Value(0.4), Value(0.86), u_121569}; call(G.mix37_6569, undefined, t297607, uint32_t(3)); }), TX(473), ({ const Value t297608[] = {Value(1.14), Value(1.5), u_121569}; call(G.mix37_6569, undefined, t297608, uint32_t(3)); }), TX(67), ({ const Value t297609[] = {Value(0.2), Value(0.7), u_121569}; call(G.mix37_6569, undefined, t297609, uint32_t(3)); }), TX(17996), ({ const Value t297610[] = {Value(0.1), Value(0.4), u_121569}; call(G.mix37_6569, undefined, t297610, uint32_t(3)); }), TX(17997), ({ const Value t297611[] = {Value(0.7), Value(0.9), u_121569}; call(G.mix37_6569, undefined, t297611, uint32_t(3)); }), TX(4740), ({ const Value t297612[] = {Value(0.4), Value(0.8), u_121569}; call(G.mix37_6569, undefined, t297612, uint32_t(3)); }), TX(1922), ({ const Value t297613[] = {Value(0.2), Value(0.72), u_121569}; call(G.mix37_6569, undefined, t297613, uint32_t(3)); }), TX(4740), ({ const Value t297614[] = {Value((-0.1)), Value(0.66), u_121569}; call(G.mix37_6569, undefined, t297614, uint32_t(3)); }), TX(17998), a2_121573, TX(17999)}), TX(18000), G.INK21_6567, Value(0.02)}; invoke(t297599, NM(473), SITE(201648), t297600, uint32_t(4)); }); });
for (Walk t297615(listed({Value(0.8), Value(0.95), Value(1.05)})); t297615.next();) { Value b_121575 = t297615.now();
(void)({ const Value t297616 = p2_121572; ({ const Value t297617[] = {listed({listed({b_121575, Value(0.08)}), listed({Value((num(b_121575) - 0.03)), Value(0.5)})}), TX(18001), Value(0.015)}; invoke(t297616, NM(117), SITE(201649), t297617, uint32_t(3)); }); });
}
return undefined;
}
// function 190217
Value w22882(const Call& c) { (void)c;   const Value a2_121909 = c.fn->held_()[0]; const Value h4_121912 = c.fn->held_()[1]; const Value b_121910 = c.fn->held_()[2]; const Value y_121911 = c.fn->held_()[3];  Value p2_121914 = c[0]; 
(void)({ const Value t298465 = TX(18136); set(get(p2_121914, NM(7), SITE(202062)), NM(289), t298465, SITE(202063)); t298465; });
(void)({ Value t298469 = get(p2_121914, NM(7), SITE(202065)); ({ const Value t298468 = ({ const Value t298466 = p2_121914; ({ const Value t298467[] = {Value(0.008)}; invoke(t298466, NM(4), SITE(202064), t298467, uint32_t(1)); }); }); set(t298469, NM(290), t298468, SITE(202066)); t298468; }); });
(void)({ const Value t298470 = get(p2_121914, NM(7), SITE(202067)); invoke(t298470, NM(119), SITE(202068), nullptr, uint32_t(0)); });
{ double x_121915 = (num(a2_121909) - num(h4_121912));
for (; less(Value(x_121915), b_121910, 0); (void)(x_121915 = (x_121915 + 0.11))) {
{
(void)({ const Value t298472 = get(p2_121914, NM(7), SITE(202069)); ({ const Value t298473[] = {Value(x_121915), y_121911}; invoke(t298472, NM(326), SITE(202070), t298473, uint32_t(2)); }); });
(void)({ const Value t298474 = get(p2_121914, NM(7), SITE(202071)); ({ const Value t298475[] = {add(Value(x_121915), h4_121912), add(y_121911, h4_121912)}; invoke(t298474, NM(276), SITE(202072), t298475, uint32_t(2)); }); });
(void)({ const Value t298476 = get(p2_121914, NM(7), SITE(202073)); ({ const Value t298477[] = {add(Value(x_121915), h4_121912), y_121911}; invoke(t298476, NM(326), SITE(202074), t298477, uint32_t(2)); }); });
(void)({ const Value t298478 = get(p2_121914, NM(7), SITE(202075)); ({ const Value t298479[] = {Value(x_121915), add(y_121911, h4_121912)}; invoke(t298478, NM(276), SITE(202076), t298479, uint32_t(2)); }); });
}
} }
(void)({ const Value t298480 = get(p2_121914, NM(7), SITE(202077)); invoke(t298480, NM(291), SITE(202078), nullptr, uint32_t(0)); });
return undefined;
}
// chair2 190290
Value w22898(const Call& c) { (void)c;     Value p_121983 = c[0]; Value a2_121984 = c[1]; Value t298580 = c[2]; if (t298580.undef()) t298580 = Value(1.0); Value dir_121985 = t298580; Value t298581 = c[3]; if (t298581.undef()) t298581 = TX(17879); Value c2_121986 = t298581; 
(void)({ const Value t298582 = p_121983; ({ const Value t298583[] = {Value((num(a2_121984) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121986}; invoke(t298582, NM(61), SITE(202116), t298583, uint32_t(5)); }); });
for (Walk t298584(listed({Value((-0.18)), Value(0.2)})); t298584.next();) { Value x_121987 = t298584.now();
(void)({ const Value t298585 = p_121983; ({ const Value t298586[] = {Value((num(add(a2_121984, x_121987)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121986}; invoke(t298585, NM(61), SITE(202117), t298586, uint32_t(5)); }); });
}
(void)({ const Value t298587 = p_121983; ({ const Value t298588[] = {Value(((num(a2_121984) - (num(dir_121985) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121986}; invoke(t298587, NM(61), SITE(202118), t298588, uint32_t(5)); }); });
return undefined;
}
// function 190373
Value w22910(const Call& c) { (void)c;     Value p_122037 = c[0]; 
return ({ const Value t298730 = p_122037; ({ const Value t298731[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298730, NM(470), SITE(202186), t298731, uint32_t(5)); }); });
}
// function 190572
Value w22947(const Call& c) { Globals& G = *now_; (void)c;     Value p_122129 = c[0]; Value w_122130 = c[1]; Value h4_122131 = c[2]; 
(void)({ const Value t298982[] = {p_122129, w_122130, add(h4_122131, Value(0.1)), Value((-0.05))}; call(G.board9_6599, undefined, t298982, uint32_t(4)); });
(void)({ const Value t298983 = p_122129; ({ const Value t298984[] = {Value(0.2), Value(0.02), Value(function(w22948, "", 1, {}, 2)), Value(0.05)}; invoke(t298983, NM(638), SITE(202334), t298984, uint32_t(4)); }); });
(void)({ const Value t298985 = p_122129; ({ const Value t298986[] = {Value(0.1), Value(0.2), Value(function(w22949, "", 1, {}, 2))}; invoke(t298985, NM(638), SITE(202335), t298986, uint32_t(3)); }); });
(void)({ const Value t298987 = p_122129; ({ const Value t298988[] = {Value(0.075), Value(0.06), Value(function(w22950, "", 1, {}, 2)), Value(0.3)}; invoke(t298987, NM(638), SITE(202336), t298988, uint32_t(4)); }); });
return undefined;
}
// function 190761
Value w22981(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122206 = c.fn->held_()[0];  Value p2_122207 = c[0]; 
return ({ const Value t299285[] = {p2_122207, q2_122206, Value(59.0)}; call(G.under11_6656, undefined, t299285, uint32_t(3)); });
}
// martas 190793
Value w22989(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4709), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18188), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22990, "back", 3, {}, 2)), Value(function(w22992, "live", 3, {}, 2))});
}
// live 191023
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value p_122304 = c[0]; Value t_122305 = c[1]; Value q3_122306 = c[2]; 
(void)({ const Value t299621[] = {p_122304, G.BERTS_6662, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14949), made(SHAPE(3106), {t_122305, TX(1080), made(SHAPE(3165), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t299622[] = {Value((num(t_122305) * 6.0))}; call(G.sin12_6625, undefined, t299622, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t299623[] = {Value((num(t_122305) * 6.0))}; call(G.cos11_6626, undefined, t299623, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2651), ({ Obj* t299624 = object(2); t299624->put(NM(174), t_122305); copyInto(t299624, (truthy(({ const Value t299625 = q3_122306; ({ const Value t299626[] = {TX(2651), t_122305}; invoke(t299625, NM(2515), SITE(202595), t299626, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : made(SHAPE(1928), {TX(1467), TX(1078)}))); Value{t299624}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299621, uint32_t(6)); });
return undefined;
}
// function 191079
Value w23038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122332 = c[0]; 
return ({ const Value t299713[] = {p2_122332, made(SHAPE(929), {Value(0.0)})}; call(G.compressor_2458, undefined, t299713, uint32_t(2)); });
}
// function 191751
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122692 = c[0]; 
(void)({ const Value t300670 = p3_122692; ({ const Value t300671[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6622, Value(0.026)}; invoke(t300670, NM(275), SITE(203070), t300671, uint32_t(7)); }); });
(void)({ const Value t300672 = p3_122692; ({ const Value t300673[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18173), Value(0.018)}; invoke(t300672, NM(275), SITE(203071), t300673, uint32_t(7)); }); });
(void)({ const Value t300674 = p3_122692; ({ const Value t300675[] = {TX(18520), TX(18173), G.INK22_6622, Value(0.003)}; invoke(t300674, NM(473), SITE(203072), t300675, uint32_t(4)); }); });
(void)({ const Value t300676 = p3_122692; ({ const Value t300677[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18173), Value(0.026)}; invoke(t300676, NM(496), SITE(203073), t300677, uint32_t(3)); }); });
(void)({ const Value t300678 = p3_122692; ({ const Value t300679[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18521), G.INK22_6622, Value(0.002)}; invoke(t300678, NM(472), SITE(203074), t300679, uint32_t(7)); }); });
(void)({ const Value t300680 = p3_122692; ({ const Value t300681[] = {Value(0.0), Value(0.17), Value(0.013), TX(18521)}; invoke(t300680, NM(171), SITE(203075), t300681, uint32_t(4)); }); });
return undefined;
}
// function 191920
Value w23197(const Call& c) { Globals& G = *now_; (void)c;     Value p_122813 = c[0]; Value w_122814 = c[1]; Value h4_122815 = c[2]; 
(void)({ const Value t300938 = p_122813; ({ const Value t300939[] = {Value((-0.1)), Value((-0.1)), add(w_122814, Value(0.2)), add(h4_122815, Value(0.2)), ({ const Value t300940 = p_122813; ({ const Value t300941[] = {Value(0.0), Value(0.0), Value(0.0), h4_122815, listed({Value(0.0), TX(17935)}), listed({Value(1.0), TX(18552)})}; invoke(t300940, NM(127), SITE(203200), t300941, uint32_t(6)); }); }), Value(0.0)}; invoke(t300938, NM(61), SITE(203201), t300939, uint32_t(6)); }); });
{ double i_122817 = 0.0;
for (; (i_122817 < 90.0); (i_122817 = (i_122817 + 1.0))) {
(void)({ const Value t300943 = p_122813; ({ const Value t300944[] = {Value((num(({ const Value t300945[] = {Value(i_122817), Value(1.0)}; call(G.hash_268, undefined, t300945, uint32_t(2)); })) * num(w_122814))), Value((num(({ const Value t300946[] = {Value(i_122817), Value(2.0)}; call(G.hash_268, undefined, t300946, uint32_t(2)); })) * num(h4_122815))), Value(0.012), Value(0.006), (truthy(Jmod(i_122817, 2.0)) ? TX(18553) : TX(18554)), Value(0.0)}; invoke(t300943, NM(472), SITE(203202), t300944, uint32_t(6)); }); });
} }
double y_122816 = (num(h4_122815) / 2.0);
(void)({ const Value t300947 = p_122813; ({ const Value t300948[] = {Value(0.46), Value((y_122816 - 0.16)), Value(0.3), Value(0.05), TX(18555), Value(0.0)}; invoke(t300947, NM(472), SITE(203203), t300948, uint32_t(6)); }); });
(void)({ const Value t300949 = p_122813; ({ const Value t300950[] = {listed({listed({Value(0.2), Value((y_122816 - 0.16))}), listed({Value(0.72), Value((y_122816 - 0.17))}), listed({Value(0.69), Value((y_122816 + 0.15))}), listed({Value(0.24), Value((y_122816 + 0.16))})}), TX(18556), G.INK22_6622, Value(0.003)}; invoke(t300949, NM(124), SITE(203204), t300950, uint32_t(4)); }); });
(void)({ const Value t300951 = p_122813; ({ const Value t300952[] = {listed({listed({Value(0.2), Value((y_122816 - 0.16))}), listed({Value(0.72), Value((y_122816 - 0.17))}), listed({Value(0.715), Value((y_122816 - 0.12))}), listed({Value(0.207), Value((y_122816 - 0.11))})}), TX(18557), Value(0.0)}; invoke(t300951, NM(124), SITE(203205), t300952, uint32_t(3)); }); });
(void)({ const Value t300953 = p_122813; ({ const Value t300954[] = {listed({listed({Value(0.38), Value(y_122816)}), listed({Value(0.54), Value(y_122816)})}), TX(5700), Value(0.0035)}; invoke(t300953, NM(117), SITE(203206), t300954, uint32_t(3)); }); });
(void)({ const Value t300955 = p_122813; ({ const Value t300956[] = {listed({listed({Value(0.46), Value((y_122816 - 0.08))}), listed({Value(0.46), Value((y_122816 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t300955, NM(117), SITE(203207), t300956, uint32_t(3)); }); });
(void)({ const Value t300957 = p_122813; ({ const Value t300958[] = {TX(18558), Value(0.46), Value((y_122816 - 0.145)), Value(0.036), TX(4133)}; invoke(t300957, NM(174), SITE(203208), t300958, uint32_t(5)); }); });
return undefined;
}
// function 192171
Value w23247(const Call& c) { Globals& G = *now_; (void)c;     Value p_122971 = c[0]; Value w_122972 = c[1]; Value h4_122973 = c[2]; 
(void)({ const Value t301316[] = {p_122971, w_122972, h4_122973, made(SHAPE(3215), {Value(0.46), listed({TX(18616), TX(18617)}), listed({TX(18618), TX(18619)}), TX(18620), TX(18621), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6674, undefined, t301316, uint32_t(4)); });
(void)({ const Value t301317 = p_122971; ({ const Value t301318[] = {Value((-0.1)), Value((num(h4_122973) * 0.9)), add(w_122972, Value(0.2)), Value((num(h4_122973) * 0.2)), TX(18486), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301317, NM(61), SITE(203367), t301318, uint32_t(8)); }); });
(void)({ const Value t301319 = p_122971; ({ const Value t301320[] = {listed({listed({Value(1.42), Value((num(h4_122973) * 0.9))}), listed({Value(1.52), Value((num(h4_122973) * 0.9))}), listed({Value(1.8), Value((num(h4_122973) * 0.24))}), listed({Value(1.7), Value((num(h4_122973) * 0.24))})}), TX(18486), G.INK22_6622, Value(0.005)}; invoke(t301319, NM(124), SITE(203368), t301320, uint32_t(4)); }); });
(void)({ const Value t301321 = p_122971; ({ const Value t301322[] = {Value((-0.1)), Value((num(h4_122973) * 0.86)), add(w_122972, Value(0.2)), Value((num(h4_122973) * 0.045)), TX(5879), Value(0.0)}; invoke(t301321, NM(61), SITE(203369), t301322, uint32_t(6)); }); });
return undefined;
}
// function 192395
Value w23290(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123087 = c.fn->held_()[0];  Value c2_123099 = c[0]; Value k_123100 = c[1]; 
const Value t301636 = listOf((truthy(lengthOf(get(o_123087, NM(310), SITE(203590)), SITE(203591))) ? get(o_123087, NM(310), SITE(203589)) : listed({Value(0.03), Value(1.6)}))); Value hx7_123101 = element(t301636, 0.0); Value hy2_123102 = element(t301636, 1.0); double X_123103 = ({ double t301638 = (num(hx7_123101) * num(k_123100)); (t301638 * num(({ const Value t301637 = get(o_123087, NM(370), SITE(203592)); truthy(t301637) ? t301637 : Value(1.0); }))); }); double Y_123104 = ((-num(hy2_123102)) * num(k_123100));
(void)({ const Value t301639 = TX(800); set(c2_123099, NM(27), t301639, SITE(203593)); t301639; });
(void)({ const Value t301640 = G.INK22_6622; set(c2_123099, NM(289), t301640, SITE(203594)); t301640; });
(void)({ const double t301641 = Jmax(1.0, (0.012 * num(k_123100))); set(c2_123099, NM(290), Value(t301641), SITE(203595)); t301641; });
(void)({ const Value t301642 = c2_123099; invoke(t301642, NM(119), SITE(203596), nullptr, uint32_t(0)); });
(void)({ const Value t301643 = c2_123099; ({ const Value t301644[] = {Value(X_123103), Value(Y_123104), Value((0.155 * num(k_123100))), Value(0.0), G.TAU88_6621}; invoke(t301643, NM(275), SITE(203597), t301644, uint32_t(5)); }); });
(void)({ const Value t301645 = c2_123099; invoke(t301645, NM(204), SITE(203598), nullptr, uint32_t(0)); });
(void)({ const Value t301646 = c2_123099; invoke(t301646, NM(291), SITE(203599), nullptr, uint32_t(0)); });
(void)({ const Value t301647 = TX(5879); set(c2_123099, NM(27), t301647, SITE(203600)); t301647; });
(void)({ const Value t301648 = c2_123099; invoke(t301648, NM(119), SITE(203601), nullptr, uint32_t(0)); });
(void)({ const Value t301649 = c2_123099; ({ const Value t301650[] = {Value((X_123103 + ((equal(get(o_123087, NM(370), SITE(203602)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_123100)))), Value((Y_123104 - (0.05 * num(k_123100)))), Value((0.14 * num(k_123100))), Value((0.085 * num(k_123100))), Value((0.02 * num(k_123100)))}; invoke(t301649, NM(1634), SITE(203603), t301650, uint32_t(5)); }); });
(void)({ const Value t301651 = c2_123099; invoke(t301651, NM(204), SITE(203604), nullptr, uint32_t(0)); });
return undefined;
}
// function 192803
Value w23364(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123302 = c[0]; Value k_123303 = c[1]; 
return ({ const Value t302338 = self; ({ const Value t302339[] = {p_123302, k_123303}; invoke(t302338, NM(425), SITE(204327), t302339, uint32_t(2)); }); });
}
// function 193284
Value w23454(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123641 = c.fn->held_()[0]; const Value a2_123643 = c.fn->held_()[1];  Value p2_123644 = c[0]; 
return ({ const Value t303036[] = {p2_123644, v_123641, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123643) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303036, uint32_t(6)); });
}
// back 193711
Value w23533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(744), SITE(205048)), NM(220), SITE(205049)))) {
{
(void)({ const Value t303559 = get(self, NM(744), SITE(205050)); invoke(t303559, NM(1064), SITE(205051), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2251), SITE(205052)), NM(220), SITE(205053)))) {
return ({ const Value t303560 = get(self, NM(2251), SITE(205054)); invoke(t303560, NM(158), SITE(205055), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303562 = !truthy(get(self, NM(103), SITE(205056))); !t303562 ? Value(t303562) : ({ const Value t303561 = get(self, NM(4493), SITE(205057)); invoke(t303561, NM(4498), SITE(205058), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123803 = ({ const Value t303563 = get(self, NM(547), SITE(205059)); ({ const Value t303564[] = {TX(18910)}; invoke(t303563, NM(2586), SITE(205060), t303564, uint32_t(1)); }); });
(void)({ Value t303566; t303566 = ({ const Value t303567 = b_123803; if (t303567.none()) goto L303565; invoke(t303567, NM(4495), SITE(205061), nullptr, uint32_t(0)); }); L303565: t303566; });
return Value(!!truthy(b_123803));
}
// function 194115
Value w23617(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_123979 = c.fn->held_()[0];  Value g_123988 = c[0]; 
return glue({TX(19005), get(get(now5_123979, NM(2398), SITE(206039)), NM(80), SITE(206040)), TX(18645), ({ const Value t304428[] = {get(g_123988, NM(107), SITE(206041))}; call(G.h3_6769, undefined, t304428, uint32_t(1)); }), TX(19006)});
}
// function 194180
Value w23650(const Call& c) { (void)c;   const Value main_124026 = c.fn->held_()[0]; const Value home2_124029 = c.fn->held_()[1];  Value c2_124050 = c[0]; 
return Value((!equal(c2_124050, main_124026) && !equal(c2_124050, home2_124029)));
}
// function 194230
Value w23668(const Call& c) { (void)c;     Value q2_124110 = c[0]; 
return element(q2_124110, 0.0);
}
// function 194274
Value w23705(const Call& c) { (void)c;     Value c2_124180 = c[0]; 
return get(c2_124180, NM(717), SITE(206571));
}
// garageCars 194402
Value w23739(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t305212 = array(2); spread(t305212, G.cars5_6788); spread(t305212, ({ const Value t305213[] = {({ const Value t305214 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305215[] = {Value(function(w23740, "", 1, {}, 2))}; invoke(t305214, NM(16), SITE(206786), t305215, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206787)), t305213, uint32_t(1)); })); Value{t305212}; });
}
// dress8 194548
Value w23753(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_124266 = ({ const Value t305281 = G.store4_5170; ({ const Value t305282[] = {TX(528), Value(object())}; invoke(t305281, NM(75), SITE(206871), t305282, uint32_t(2)); }); });
for (Walk t305283(({ Arr* t305284 = array(2); spread(t305284, G.cars5_6788); spread(t305284, G.swaps_6787); Value{t305284}; })); t305283.next();) { Value c2_124267 = t305283.now();
(void)({ const Value t305285[] = {get(c2_124267, NM(532), SITE(206872)), (({ Value t305298 = ({ Value t305296; t305296 = get(({ const Value t305297 = get(G.S43_6810, NM(654), SITE(206881)); if (t305297.none()) goto L305295; get(t305297, NM(1146), SITE(206882)); }), NM(532), SITE(206883)); L305295: t305296; }); equal(t305298, get(c2_124267, NM(532), SITE(206884))); }) ? ({ const Value t305286 = get(get(get(G.S43_6810, NM(654), SITE(206873)), NM(1146), SITE(206874)), NM(1232), SITE(206875)); !t305286.none() ? t305286 : Value(0.0); }) : ({ const Value t305294 = ({ const Value t305292 = element(own9_124266, get(c2_124267, NM(532), SITE(206876))); !t305292.none() ? t305292 : (less(get(c2_124267, NM(532), SITE(206879)), Value(0.0), 0) ? ({ Value t305288; t305288 = ({ const Value t305291 = ({ const Value t305289 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305290[] = {Value(function(w23754, "", 1, {c2_124267}, 2))}; invoke(t305289, NM(208), SITE(206877), t305290, uint32_t(1)); }); }); if (t305291.none()) goto L305287; get(t305291, NM(1232), SITE(206878)); }); L305287: t305288; }) : null); }); !t305294.none() ? t305294 : ({ const Value t305293[] = {get(c2_124267, NM(532), SITE(206880))}; call(G.first_380, undefined, t305293, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t305285, uint32_t(2)); });
}
return undefined;
}
// function 195172
Value w23798(const Call& c) { Globals& G = *now_; (void)c;     Value e_124325 = c[0]; 
Value x_124326 = get(get(get(e_124325, NM(3895), SITE(207231)), NM(105), SITE(207232)), NM(7), SITE(207233));
if (truthy(({ Value t305674; t305674 = ({ const Value t305675 = x_124326; if (t305675.none()) goto L305673; ({ const Value t305676[] = {TX(19249)}; invoke(t305675, NM(201), SITE(207234), t305676, uint32_t(1)); }); }); L305673: t305674; }))) {
return ({ const Value t305677[] = {x_124326}; call(G.afterHeat_7161, undefined, t305677, uint32_t(1)); });
}
if (equal(x_124326, TX(5051))) {
{
(void)f6877(TX(609), undefined);
(void)({ const Value t305678 = G.garage2_7135; invoke(t305678, NM(4521), SITE(207235), nullptr, uint32_t(0)); });
}
}
if (equal(x_124326, TX(14255))) {
{
(void)f6830();
(void)f6850();
}
}
if (equal(x_124326, TX(5042))) {
(void)f6850();
}
if (equal(x_124326, TX(19250))) {
{
(void)({ const Value t305679 = G.evening2_7047; invoke(t305679, NM(101), SITE(207236), nullptr, uint32_t(0)); });
return f6850();
}
}
if (equal(x_124326, TX(5101))) {
(void)f6877(TX(5101), undefined);
}
if (equal(x_124326, TX(3302))) {
(void)f6877(TX(5101), Value(true));
}
if (equal(x_124326, TX(2613))) {
(void)({ const bool t305681 = true; set(({ const Value t305680[] = {TX(5066)}; call(G.__6783, undefined, t305680, uint32_t(1)); }), NM(1167), Value(t305681), SITE(207237)); t305681; });
}
return undefined;
}
// function 195845
Value w23886(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306237 = G.host4_6791; ({ const Value t306238[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306237, NM(2539), SITE(207779), t306238, uint32_t(2)); }); });
}
// function 195967
Value w23919(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306347[] = {Value((-1.0))}; call(G.next2_6990, undefined, t306347, uint32_t(1)); });
}
// function 195969
Value w23921(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306349 = get(G.S43_6810, NM(654), SITE(207880)); truthy(t306349) ? t306349 : f6877(TX(609), undefined); });
}
// function 195989
Value w23927(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124455 = c.fn->held_()[0]; const Value s2_124453 = c.fn->held_()[1];   
return ({ const bool t306390 = equal(get(e_124455, NM(109), SITE(207915)), s2_124453); !t306390 ? Value(t306390) : ({ const Value t306389[] = {e_124455}; call(G.atLine_6997, undefined, t306389, uint32_t(1)); }); });
}
// no3D 195997
Value w23929(const Call& c) { Globals& G = *now_; (void)c;     Value why_124457 = c[0]; Value out10_124458 = c[1]; 
if ((!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0))) && !truthy(out10_124458))) {
{
if ((({ Value t306394 = ({ const Value t306393 = global(NM(218), SITE(207918)); invoke(t306393, NM(219), SITE(207919), nullptr, uint32_t(0)); }); (num(t306394) - num(G.anewAt_6999)); }) > 2000.0)) {
{
(void)(G.anewAt_6999 = ({ const Value t306395 = global(NM(218), SITE(207920)); invoke(t306395, NM(219), SITE(207921), nullptr, uint32_t(0)); }));
(void)({ const Value t306396 = G.tour_7129; invoke(t306396, NM(2605), SITE(207922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_124459 = (equal(why_124457, G.CANNOT_255) ? TX(19282) : TX(19283));
(void)({ const Value t306397 = G.tour_7129; invoke(t306397, NM(2605), SITE(207923), nullptr, uint32_t(0)); });
if (truthy(({ Value t306399; t306399 = ({ const Value t306400 = get(G.S43_6810, NM(654), SITE(207924)); if (t306400.none()) goto L306398; get(t306400, NM(762), SITE(207925)); }); L306398: t306399; }))) {
{
(void)({ const Value t306401 = words2_124459; set(G.Runs_6035, NM(1642), t306401, SITE(207926)); t306401; });
(void)f6877(TX(5101), Value(true));
}
} else {
{
(void)f6891();
(void)({ const Value t306402 = TX(3356); set(G.pick6_7139, NM(603), t306402, SITE(207927)); t306402; });
(void)f6869(TX(3027), undefined);
(void)({ const Value t306403[] = {words2_124459, TX(5299), Value(6000.0)}; call(G.say4_8514, undefined, t306403, uint32_t(3)); });
}
}
return undefined;
}
// tiltNow 196348
static Sleeper g23958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t306577 = G.tilt_7032; ({ const Value t306576 = ({ const Value t306575 = get(get(G.S43_6810, NM(2577), SITE(208118)), NM(2201), SITE(208119)); truthy(t306575) ? t306575 : Value(0.0); }); set(t306577, NM(2201), t306576, SITE(208120)); t306576; }); });
Value was_124491 = get(G.tilt_7032, NM(754), SITE(208121)); Value now5_124492 = (co_await Wait{({ const Value t306578 = G.tilt_7032; ({ const Value t306579[] = {Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(208122)), NM(1237), SITE(208123))))}; invoke(t306578, NM(76), SITE(208124), t306579, uint32_t(1)); }); })});
if (truthy(({ const Value t306581 = ({ const bool t306580 = !equal(now5_124492, was_124491); !t306580 ? Value(t306580) : element(G.TILTED_7030, now5_124492); }); !truthy(t306581) ? t306581 : G.sheet9_7036; }))) {
{
(void)({ const Value t306582 = G.shown2_7040; ({ const Value t306583[] = {TX(19308)}; invoke(t306582, NM(307), SITE(208125), t306583, uint32_t(1)); }); });
(void)({ const Value t306584[] = {(equal(now5_124492, TX(3059)) ? TX(19309) : TX(19310)), TX(5299), Value(4000.0)}; call(G.say4_8514, undefined, t306584, uint32_t(3)); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, Value(true));
}
co_return undefined;
}
Value w23958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// infoOf 196378
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     Value k_124496 = c[0]; Value name_124497 = c[1]; 
return glue({TX(19315), k_124496, TX(19316), name_124497, TX(18974), ({ const Value t306608 = G.shown2_7040; ({ const Value t306609[] = {k_124496}; invoke(t306608, NM(84), SITE(208146), t306609, uint32_t(1)); }); }), TX(19317)});
}
// function 196402
Value w23980(const Call& c) { (void)c;     Value q2_124536 = c[0]; Value i_124537 = c[1]; 
return listed({i_124537, get(q2_124536, NM(49), SITE(208164))});
}
// function 196403
Value w23983(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124539 = c.fn->held_()[0];  Value n3_124541 = c[0]; 
return ({ const Value t306678[] = {n3_124541, on14_124539}; call(G.isOn_7052, undefined, t306678, uint32_t(2)); });
}
// slide3 196448
Value w23999(const Call& c) { (void)c;     Value k_124577 = c[0]; Value n3_124578 = c[1]; Value v_124579 = c[2]; Value hi_124580 = c[3]; Value t306771 = c[4]; if (t306771.undef()) t306771 = TX(2); Value note2_124581 = t306771; 
return glue({TX(14232), n3_124578, TX(14233), k_124577, TX(19370), k_124577, TX(19371), hi_124580, TX(14237), Value((less(hi_124580, Value(5.0), 1) ? 0.1 : 0.02)), TX(14261), v_124579, TX(19372), note2_124581, TX(14240)});
}
// function 196652
Value w24089(const Call& c) { Globals& G = *now_; (void)c;     Value k_124696 = c[0]; 
return Value(({ Value t307338 = element(get(G.S43_6810, NM(2577), SITE(208746)), k_124696); equal(t307338, element(G.CONTROLS_6808, k_124696)); }));
}
// aid 197189
Value w24148(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124758 = c[0]; 
return ({ const Value t307810[] = {a2_124758}; call(G.helped_6867, undefined, t307810, uint32_t(1)); });
}
// endHeat 197286
Value w24166(const Call& c) { (void)c;      
return f6891();
}
// litNow 197550
Value w24219(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124834 = call(G.lit7_7164, undefined, nullptr, uint32_t(0));
(void)({ const Value t308058 = ({ const Value t308056 = global(NM(5), SITE(209397)); ({ const Value t308057[] = {TX(19779)}; invoke(t308056, NM(2590), SITE(209398), t308057, uint32_t(1)); }); }); ({ const Value t308059[] = {Value(function(w24220, "", 1, {k_124834}, 2))}; invoke(t308058, NM(21), SITE(209399), t308059, uint32_t(1)); }); });
return undefined;
}
// function 197639
Value w24232(const Call& c) { (void)c;     Value e_124842 = c[0]; 
return ({ const Value t308148 = get(e_124842, NM(2614), SITE(209457)); !truthy(t308148) ? t308148 : lengthOf(({ const Value t308147 = e_124842; invoke(t308147, NM(4546), SITE(209458), nullptr, uint32_t(0)); }), SITE(209459)); });
}
// function 197793
Value w24273(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6904, undefined, nullptr, uint32_t(0));
}
// safely 198563
Value w24330(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124964 = c[0]; 
{ try {
(void)call(f3_124964, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308674) { (void)t308674; Value e_124965 = t308674.v;
(void)({ const Value t308675 = G.report_247; ({ const Value t308676[] = {TX(19851), ({ const Value t308677 = get(e_124965, NM(1620), SITE(209869)); truthy(t308677) ? t308677 : e_124965; })}; invoke(t308675, NM(2832), SITE(209870), t308676, uint32_t(2)); }); });
if (!truthy(({ const Value t308678 = G.told5_7240; ({ const Value t308679[] = {get(e_124965, NM(2831), SITE(209871))}; invoke(t308678, NM(84), SITE(209872), t308679, uint32_t(1)); }); }))) {
{
(void)({ const Value t308680 = G.told5_7240; ({ const Value t308681[] = {get(e_124965, NM(2831), SITE(209873))}; invoke(t308680, NM(307), SITE(209874), t308681, uint32_t(1)); }); });
(void)({ const Value t308682 = global(NM(2510), SITE(209875)); ({ const Value t308683[] = {({ const Value t308684 = get(e_124965, NM(1620), SITE(209876)); truthy(t308684) ? t308684 : e_124965; })}; invoke(t308682, NM(2833), SITE(209877), t308683, uint32_t(1)); }); });
}
}
for (Walk t308685(listed({G.tour_7129, G.strip5_6802, G.stage_6803})); t308685.next();) { Value q2_124966 = t308685.now();
{ double i_124967 = 0.0;
for (; (i_124967 < 40.0); (i_124967 = (i_124967 + 1.0))) {
(void)({ Value t308688; t308688 = ({ const Value t308690 = ({ const Value t308689 = get(q2_124966, NM(103), SITE(209878)); if (t308689.none()) goto L308687; get(t308689, NM(7), SITE(209879)); }); if (t308690.none()) goto L308687; const Value t308691 = get(t308690, NM(40), SITE(209880)); if (t308691.none()) goto L308687; call(t308691, t308690, nullptr, uint32_t(0)); }); L308687: t308688; });
} }
}
} }
return undefined;
}
// remeasure 198581
Value w24332(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t308696 = G.tour_7129; ({ const double t308695 = ({ const double t308694 = 0.0; set(G.strip5_6802, NM(1823), Value(t308694), SITE(209881)); t308694; }); set(t308696, NM(1823), Value(t308695), SITE(209882)); t308695; }); });
(void)({ Value t308699 = get(G.mini_6798, NM(103), SITE(209885)); ({ const bool t308698 = ({ const bool t308697 = true; set(get(G.tach_6796, NM(103), SITE(209883)), NM(2580), Value(t308697), SITE(209884)); t308697; }); set(t308699, NM(2580), Value(t308698), SITE(209886)); t308698; }); });
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w48, "roadshape.js:46 function"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w415, "mould.js:44 function"},
{(const void*)f523, "germanydom.js:98 mast"},
{(const void*)w604, "bends.js:11 raceBends"},
{(const void*)w700, "road.js:26 function"},
{(const void*)f705, "road.js:31 near14"},
{(const void*)w713, "road.js:38 function"},
{(const void*)w718, "road.js:43 function"},
{(const void*)f737, "road.js:176 seek"},
{(const void*)f746, "road.js:192 put7"},
{(const void*)w755, "road.js:201 function"},
{(const void*)f862, "shadows.js:40 hull4"},
{(const void*)w900, "roadcars.js:121 function"},
{(const void*)f919, "roadyard.js:42 drive2"},
{(const void*)f958, "blobs.js:10 outline2"},
{(const void*)w1016, "figure.js:208 case"},
{(const void*)w1051, "figure.js:212 jack"},
{(const void*)w1090, "fauna.js:138 R6"},
{(const void*)f1097, "fauna.js:159 horn3"},
{(const void*)f1211, "stationroom.js:84 rows6"},
{(const void*)f1249, "roadstop.js:29 at19"},
{(const void*)g1527, "stationlocal.js:163 function"}, {(const void*)w1527, "stationlocal.js:163 function"},
{(const void*)w1564, "stationwild.js:19 function"},
{(const void*)w1594, "stationwild.js:33 function"},
{(const void*)g1674, "stationwild.js:63 function"}, {(const void*)w1674, "stationwild.js:63 function"},
{(const void*)g1746, "stationrest.js:66 function"}, {(const void*)w1746, "stationrest.js:66 function"},
{(const void*)g1818, "stationplays.js:22 takeIn"}, {(const void*)w1818, "stationplays.js:22 takeIn"},
{(const void*)w1883, "stationmoon.js:30 function"},
{(const void*)f1942, "roadsky.js:54 X"},
{(const void*)w2100, "roadcut.js:33 function"},
{(const void*)f2125, "groundwork.js:24 tuft4"},
{(const void*)w2137, "roadpaint.js:18 function"},
{(const void*)f2140, "roadpaint.js:22 wash4"},
{(const void*)f2167, "roadpaint.js:59 light5"},
{(const void*)w2208, "roadpaint.js:85 function"},
{(const void*)f2271, "lightview.js:30 glint"},
{(const void*)f2274, "lightview.js:38 rimmed2"},
{(const void*)f2362, "roadview.js:475 rivers"},
{(const void*)f2380, "roadview.js:497 dim15"},
{(const void*)f2504, "roadview.js:745 w2"},
{(const void*)w2505, "roadview.js:745 function"},
{(const void*)f2527, "roadview.js:780 draw5"}, {(const void*)w2527, "roadview.js:780 draw5"},
{(const void*)f2586, "roadview.js:896 course2"},
{(const void*)f2612, "roadview.js:213 big4"}, {(const void*)w2612, "roadview.js:213 big4"},
{(const void*)w2838, "nevadaview.js:327 Y"},
{(const void*)f2964, "nevadacity.js:148 halo3"},
{(const void*)f3007, "africalittles.js:20 bicycle"},
{(const void*)w3209, "asiaplaces.js:102 function"},
{(const void*)w3347, "floridaplaces.js:63 function"},
{(const void*)w3353, "floridaplaces.js:74 function"},
{(const void*)w3425, "moontown.js:142 fig"},
{(const void*)f3444, "mooncity.js:38 r4"},
{(const void*)f3465, "mooncity.js:66 dog2"},
{(const void*)f3533, "mooncity.js:131 t"},
{(const void*)w3593, "mooncity.js:211 function"},
{(const void*)f3636, "moonsky.js:24 due"},
{(const void*)w3824, "japantokyo.js:58 function"},
{(const void*)w4177, "earth.js:84 function"},
{(const void*)f4212, "earth.js:119 N36"},
{(const void*)f4220, "gorge.js:12 lump"},
{(const void*)f4279, "stand.js:36 riverside"},
{(const void*)f4383, "portal.js:43 ringP"},
{(const void*)w4420, "borewall.js:52 function"},
{(const void*)w4469, "sites.js:318 function"},
{(const void*)w4476, "sites.js:329 function"},
{(const void*)f4519, "mend.js:25 t"},
{(const void*)f4556, "stop.js:37 beam2"},
{(const void*)w4670, "form3.js:133 function"},
{(const void*)f4703, "form3.js:177 round14"},
{(const void*)f4712, "form3.js:194 loose"},
{(const void*)w4772, "houses.js:56 function"},
{(const void*)f4776, "houses.js:58 one11"},
{(const void*)f4779, "houses.js:58 e"},
{(const void*)f4815, "cast.js:50 g"},
{(const void*)f5099, "solid.js:44 up6"},
{(const void*)w5149, "solid.js:73 f3"},
{(const void*)w5217, "solid.js:134 function"},
{(const void*)w5308, "gl.js:346 function"},
{(const void*)f5453, "pace.js:50 timeOf"},
{(const void*)f5505, "board.js:79 X"},
{(const void*)w5510, "board.js:84 function"},
{(const void*)w5516, "board.js:124 function"},
{(const void*)f5586, "builder.js:116 plan9"},
{(const void*)f5673, "story.js:452 fall2"},
{(const void*)w5718, "careerroad.js:19 function"},
{(const void*)w5767, "career.js:75 function"},
{(const void*)f5779, "career.js:225 pace4"},
{(const void*)w5874, "career.js:694 function"},
{(const void*)w5878, "career.js:695 function"},
{(const void*)w6006, "career.js:948 function"},
{(const void*)f6018, "shopcal.js:10 P15"},
{(const void*)w6105, "shopmarta.js:19 function"},
{(const void*)w6119, "shopunder.js:17 at"},
{(const void*)w6127, "shopunder.js:28 function"},
{(const void*)w6149, "shopunder.js:49 view"},
{(const void*)w6450, "shopshed.js:233 function"},
{(const void*)f6461, "shopshed.js:245 tells"},
{(const void*)w6637, "shopacts.js:147 view"},
{(const void*)f6778, "storynear.js:67 bust2"},
{(const void*)w6837, "main.js:104 function"},
{(const void*)w7042, "draw.js:200 function"},
{(const void*)w7175, "dials2.js:29 live"},
{(const void*)w7232, "dials2.js:182 function"},
{(const void*)w7284, "dials2.js:320 max"},
{(const void*)w7291, "dials2.js:333 back"},
{(const void*)w7399, "dials.js:88 bowl"},
{(const void*)w7437, "dials.js:145 lin"},
{(const void*)w7579, "dials.js:421 X"},
{(const void*)w7609, "dials.js:448 back"},
{(const void*)w7698, "clocks.js:47 function"},
{(const void*)w7771, "clocks.js:268 function"},
{(const void*)w7787, "clocks.js:299 lcd"},
{(const void*)w7866, "ready.js:26 mixc"},
{(const void*)w7892, "roadshape.js:10 shape"},
{(const void*)w8136, "traffic.js:135 lid"},
{(const void*)w8166, "traffic.js:196 back"},
{(const void*)w8167, "traffic.js:197 nose"},
{(const void*)w8199, "traffic.js:263 function"},
{(const void*)w8206, "traffic.js:272 lid"},
{(const void*)w8210, "traffic.js:278 lid"},
{(const void*)w8212, "traffic.js:279 back"},
{(const void*)f8525, "eight.js:632 tube8"},
{(const void*)w8565, "bones.js:19 at2"},
{(const void*)w8616, "dusk.js:37 shape3"},
{(const void*)w8646, "carart.js:1429 closePath"},
{(const void*)w8762, "young.js:379 draw"},
{(const void*)w8803, "bikes.js:8 function"},
{(const void*)w8956, "icons.js:239 draw"},
{(const void*)w9000, "tells.js:5 cell"},
{(const void*)w9001, "tells.js:5 pump"},
{(const void*)w9013, "cars3.js:42 rear"},
{(const void*)w9147, "hoods.js:22 slits"},
{(const void*)w9149, "hoods.js:25 lid3"},
{(const void*)w9338, "cars3.js:32 door"},
{(const void*)w9361, "blades.js:31 edge8"},
{(const void*)w9468, "waterface.js:29 still4"},
{(const void*)w9551, "germanchurches.js:61 heartOf"},
{(const void*)w9634, "peoples.js:21 ch"},
{(const void*)w9718, "germanystation.js:53 roof"},
{(const void*)f9795, "alpsview.js:63 wood5"},
{(const void*)w9812, "alpsview.js:84 waterfall"},
{(const void*)w9862, "alpsview.js:159 postbox"},
{(const void*)w9913, "germanysights.js:83 fairycastle"},
{(const void*)w9951, "germanysights.js:149 function"},
{(const void*)w10260, "roadside.js:114 reach"},
{(const void*)w10387, "roadfine.js:39 function"},
{(const void*)w10403, "roadfine.js:48 function"},
{(const void*)w10486, "roadfast.js:11 rnd"},
{(const void*)w10517, "roadfast.js:71 function"},
{(const void*)w10536, "roadyard.js:15 nozzle"},
{(const void*)w10546, "roadyard.js:35 box8"},
{(const void*)f10789, "traffic.js:33 near14"}, {(const void*)w10789, "traffic.js:33 near14"},
{(const void*)w10804, "traffic.js:72 touch"},
{(const void*)w10826, "traffic.js:128 aims"},
{(const void*)w10959, "roadage.js:153 function"},
{(const void*)w10960, "roadage.js:154 function"},
{(const void*)w11003, "figure.js:25 lick"},
{(const void*)w11049, "figure.js:72 ohno"},
{(const void*)w11084, "figure.js:107 downdog"},
{(const void*)w11130, "fauna.js:110 STRIDE"},
{(const void*)w11180, "moonsuit.js:6 q"},
{(const void*)f11238, "stationkinds.js:57 part3"},
{(const void*)w11253, "stationkinds.js:110 function"},
{(const void*)w11288, "roadstop.js:111 r"},
{(const void*)w11321, "roadstop.js:168 function"},
{(const void*)g11439, "stationplays.js:96 function"}, {(const void*)w11439, "stationplays.js:96 function"},
{(const void*)g11440, "stationplays.js:96 function"}, {(const void*)w11440, "stationplays.js:96 function"},
{(const void*)w11471, "stationplays.js:112 function"},
{(const void*)w11504, "stationmoon.js:7 function"},
{(const void*)g11529, "stationlife.js:59 fly"}, {(const void*)w11529, "stationlife.js:59 fly"},
{(const void*)w11557, "stationlife.js:102 function"},
{(const void*)w11597, "stationlife.js:148 all"},
{(const void*)w11627, "stationlife.js:178 function"},
{(const void*)f11644, "stationlife.js:201 on14"},
{(const void*)w11767, "roadsky.js:77 jet"},
{(const void*)w11933, "cloudpaint.js:186 function"},
{(const void*)w11951, "skylight.js:14 DOM7"},
{(const void*)w12036, "weather.js:206 floods"},
{(const void*)w12047, "wild.js:10 when"},
{(const void*)f12093, "wild.js:83 off3"},
{(const void*)w12113, "wild.js:128 beat"},
{(const void*)f12125, "wild.js:145 xAt"},
{(const void*)w12269, "shopthings.js:114 function"},
{(const void*)w12374, "cropforms.js:9 apple"},
{(const void*)w12472, "light.js:187 get"},
{(const void*)w12486, "stills.js:24 draw"},
{(const void*)w12511, "roadview.js:99 height"},
{(const void*)w12587, "alpssights.js:37 isola"},
{(const void*)w12893, "nevadaview.js:46 creosote"},
{(const void*)w12901, "nevadaview.js:46 pinyon"},
{(const void*)w12932, "nevadaview.js:215 trailers"},
{(const void*)w12946, "nevadaview.js:235 function"},
{(const void*)w13080, "nevadaland.js:142 function"},
{(const void*)w13213, "nevadasights.js:71 golfcourse"},
{(const void*)w13286, "nevadasights.js:155 function"},
{(const void*)w13307, "nevadalittles.js:12 one7"},
{(const void*)w13341, "nevadalittles.js:58 slottour"},
{(const void*)w13350, "nevadalittles.js:68 muletrain"},
{(const void*)f13354, "nevadalittles.js:75 h4"},
{(const void*)w13445, "nevadalittles.js:181 r"},
{(const void*)w13499, "nevadacity.js:95 function"},
{(const void*)w13655, "africalittles.js:46 function"},
{(const void*)w13798, "africaview.js:77 sandtown"},
{(const void*)w13888, "africamarket.js:35 craft"},
{(const void*)w13929, "asiaview.js:15 box"},
{(const void*)w13939, "asiaview.js:33 set7"},
{(const void*)w14056, "asiaview.js:333 function"},
{(const void*)w14106, "asiaview.js:450 function"},
{(const void*)w14145, "asiaplaces.js:155 caverock"},
{(const void*)w14244, "africaplaces.js:17 ridge4"},
{(const void*)w14506, "asia.js:9 flat7"},
{(const void*)w14528, "asia.js:46 bank"},
{(const void*)w14644, "floridaview.js:198 balloons"},
{(const void*)w14684, "floridaview.js:244 parrothead"},
{(const void*)w14728, "floridaview.js:292 function"},
{(const void*)w14738, "floridaview.js:352 shop"},
{(const void*)w14742, "floridaview.js:353 roof"},
{(const void*)w14777, "floridaplaces.js:142 rows_"},
{(const void*)w14795, "floridaplaces.js:161 function"},
{(const void*)w14841, "floridaplaces.js:209 function"},
{(const void*)w14843, "floridaplaces.js:209 function"},
{(const void*)w14975, "florida.js:26 snow"},
{(const void*)w14981, "florida.js:45 species"},
{(const void*)w15002, "florida.js:80 species"},
{(const void*)w15140, "moontown.js:40 market"},
{(const void*)w15153, "moontown.js:52 hives"},
{(const void*)f15228, "mooncity.js:15 wall6"},
{(const void*)w15270, "mooncity.js:127 b"},
{(const void*)w15314, "moonlockview.js:23 port"},
{(const void*)w15478, "dreamview.js:163 oldcar"},
{(const void*)w15487, "dreamview.js:196 B7"},
{(const void*)w15502, "japankit.js:7 dayOf2"},
{(const void*)w15554, "japankit.js:84 function"},
{(const void*)w15601, "japantokyo.js:18 function"},
{(const void*)w15750, "japanplaces.js:85 skihill"},
{(const void*)w15801, "japanlittles.js:59 function"},
{(const void*)w15931, "japan.js:4 white"},
{(const void*)w16019, "stamps.js:17 tools"},
{(const void*)w16058, "stamps.js:59 function"},
{(const void*)w16062, "stamps.js:59 function"},
{(const void*)f16169, "roofs.js:78 g"},
{(const void*)w16202, "rails.js:19 function"},
{(const void*)w16277, "sites.js:40 wheels"},
{(const void*)w16372, "sites.js:162 up"},
{(const void*)f16527, "moon.js:46 W9"}, {(const void*)w16527, "moon.js:46 W9"},
{(const void*)w16692, "moon.js:161 function"},
{(const void*)f16773, "moon.js:242 across4"},
{(const void*)w16813, "houses.js:3 sheet4"},
{(const void*)w16833, "meet.js:1 boards"},
{(const void*)w16850, "lineup.js:8 word3"},
{(const void*)w16931, "scene.js:25 stalls2"},
{(const void*)f16992, "scene.js:131 f3"},
{(const void*)w17039, "scene.js:196 function"},
{(const void*)w17073, "scene.js:221 function"},
{(const void*)w17127, "scene.js:271 R03"},
{(const void*)w17144, "scene.js:289 function"},
{(const void*)w17182, "scene.js:321 function"},
{(const void*)w17212, "scene.js:372 stamp"},
{(const void*)f17261, "scene.js:435 quad2"},
{(const void*)w17376, "out.js:6 sub2"},
{(const void*)w17389, "out.js:17 function"},
{(const void*)w17484, "mirror.js:24 function"},
{(const void*)w17527, "herd.js:22 function"},
{(const void*)f17550, "moonview.js:19 side8"},
{(const void*)w17592, "folk.js:26 throws"},
{(const void*)w17741, "view.js:56 function"},
{(const void*)f17839, "cab.js:14 cut3"},
{(const void*)w17852, "cab.js:28 constructor"},
{(const void*)w17889, "glass.js:14 set"},
{(const void*)w18011, "scene.js:273 setCar"},
{(const void*)w18116, "scene.js:666 function"},
{(const void*)w18141, "crash.js:78 thrown"},
{(const void*)w18142, "crash.js:80 stop"},
{(const void*)w18144, "crash.js:84 crush"},
{(const void*)w18291, "profile.js:12 function"},
{(const void*)w18294, "profile.js:14 save"},
{(const void*)w18343, "garage.js:65 function"},
{(const void*)w18413, "link.js:56 watch"},
{(const void*)w18471, "rivals.js:65 constructor"},
{(const void*)w18510, "eveningroad.js:18 make"},
{(const void*)w18526, "evening.js:16 function"},
{(const void*)w18534, "evening.js:27 fixed"},
{(const void*)w18575, "crowd.js:55 love"},
{(const void*)w18711, "surroundlife.js:43 function"},
{(const void*)w18750, "surroundlife.js:85 function"},
{(const void*)w18775, "surroundlife.js:111 function"},
{(const void*)w18790, "surroundlife.js:127 function"},
{(const void*)w18796, "surroundlife.js:133 function"},
{(const void*)w18814, "surroundlife.js:153 function"},
{(const void*)w18887, "surroundlife.js:210 function"},
{(const void*)w19106, "surround.js:259 signs"},
{(const void*)w19235, "station.js:227 function"},
{(const void*)w19257, "radio.js:46 stop"},
{(const void*)w19282, "announcer.js:44 now"},
{(const void*)w19358, "announcer.js:111 duo"},
{(const void*)w19460, "venue.js:35 only"},
{(const void*)w19578, "board.js:11 far6"},
{(const void*)w19668, "plume.js:29 busy"},
{(const void*)w19751, "jolt.js:24 function"},
{(const void*)w19761, "tour.js:18 clamp38"},
{(const void*)w19804, "tour.js:85 hold"},
{(const void*)w20024, "pad.js:50 function"},
{(const void*)w20098, "heat.js:34 function"},
{(const void*)w20140, "builder.js:10 eveningsOf"},
{(const void*)w20178, "story.js:92 ask"},
{(const void*)w20292, "story.js:290 ask"},
{(const void*)w20461, "career.js:81 foreign"},
{(const void*)w20509, "career.js:232 mixWear"},
{(const void*)w20929, "career.js:1012 function"},
{(const void*)w20938, "career.js:1015 function"},
{(const void*)w21095, "careerrun.js:101 wait"},
{(const void*)w21135, "shoprudy.js:63 function"},
{(const void*)w21179, "shopcar.js:16 coated"},
{(const void*)w21280, "shopunder.js:8 board8"},
{(const void*)f21355, "shopollie.js:108 bl"},
{(const void*)w21531, "shophome.js:8 function"},
{(const void*)w21562, "shophome.js:76 outside4"},
{(const void*)w21577, "shophome.js:89 function"},
{(const void*)w21645, "shophome.js:138 function"},
{(const void*)w21785, "shopshed.js:204 X"},
{(const void*)w21817, "shopacts.js:169 view"},
{(const void*)w21843, "shoplife.js:21 at"},
{(const void*)w21885, "shoplife.js:32 at"},
{(const void*)w21978, "shopvoice.js:51 has"},
{(const void*)w22021, "shopsound.js:39 out"},
{(const void*)w22142, "shop.js:116 function"},
{(const void*)w22160, "shopview.js:24 put"},
{(const void*)w22180, "shopview.js:43 swap"},
{(const void*)w22303, "shopfilm.js:55 function"},
{(const void*)w22508, "firstevening.js:181 function"},
{(const void*)w22553, "tin.js:63 function"},
{(const void*)w22638, "weekcard.js:28 rain"},
{(const void*)w22650, "weekcard.js:40 boy"},
{(const void*)w22722, "weekcard.js:115 back"},
{(const void*)w22772, "weekcard.js:147 function"},
{(const void*)w22882, "storyart.js:30 function"},
{(const void*)w22898, "storyart.js:41 chair2"},
{(const void*)w22910, "storyart.js:58 function"},
{(const void*)w22947, "storyart.js:91 function"},
{(const void*)w22981, "storyart.js:102 function"},
{(const void*)w22989, "storyart.js:107 martas"},
{(const void*)w23028, "storyart.js:127 live"},
{(const void*)w23038, "storyart.js:132 function"},
{(const void*)w23156, "storyart.js:191 function"},
{(const void*)w23197, "storyart.js:207 function"},
{(const void*)w23247, "storyart.js:224 function"},
{(const void*)w23290, "storyart.js:260 function"},
{(const void*)w23364, "roadpages.js:48 function"},
{(const void*)w23454, "roadcards.js:83 function"},
{(const void*)w23533, "careerview.js:84 back"},
{(const void*)w23617, "careerview.js:189 function"},
{(const void*)w23650, "careerview.js:216 function"},
{(const void*)w23668, "careerview.js:250 function"},
{(const void*)w23705, "careerview.js:271 function"},
{(const void*)w23739, "main.js:21 garageCars"},
{(const void*)w23753, "main.js:57 dress8"},
{(const void*)w23798, "main.js:202 function"},
{(const void*)w23886, "main.js:302 function"},
{(const void*)w23919, "main.js:316 function"},
{(const void*)w23921, "main.js:316 function"},
{(const void*)w23927, "main.js:320 function"},
{(const void*)w23929, "main.js:323 no3D"},
{(const void*)g23958, "main.js:373 tiltNow"}, {(const void*)w23958, "main.js:373 tiltNow"},
{(const void*)w23965, "main.js:384 infoOf"},
{(const void*)w23980, "main.js:397 function"},
{(const void*)w23983, "main.js:398 function"},
{(const void*)w23999, "main.js:412 slide3"},
{(const void*)w24089, "main.js:474 function"},
{(const void*)w24148, "main.js:539 aid"},
{(const void*)w24166, "main.js:552 endHeat"},
{(const void*)w24219, "main.js:589 litNow"},
{(const void*)w24232, "main.js:605 function"},
{(const void*)w24273, "main.js:634 function"},
{(const void*)w24330, "main.js:776 safely"},
{(const void*)w24332, "main.js:779 remeasure"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
