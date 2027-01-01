#include "game.hpp"
// h4 9624
Value f52(double e_9022, Value seed2_9008, Value id_9009, Value i_9016) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9008, Value((970.0 + e_9022)), id_9009, i_9016}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// opened 23620
Value f259(Value st6_10508) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10508; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10509 = element(t3606, 0.0); Value more8_10510 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10509; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10511 = element(t3611, 0.0); Value L5_10512 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10511; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10513 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10514 = t3617; Value p_10515 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10516 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10517 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10518 = Value(object());
for (Walk t3618(more8_10510); t3618.next();) { Value t_10521 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10521; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10522 = element(t3621, 0.0); Value v_10523 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10522, TX(33)) ? ({ const Value t3622 = v_10523; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10523; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10518, k_10522, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10517; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10517; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10517; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10525 = 0.0;
for (; less(Value(i_10525), n3_10513, 0); (i_10525 = (i_10525 + 1.0))) {
{
double t_10526 = ({ double t3634 = (({ double t3633 = (-i_10525); (t3633 * G.TAU6_678); }) / num(n3_10513)); (t3634 + ((num(turn8_10514) * G.TAU6_678) / 360.0)); }); double c2_10527 = (std::cos(t_10526) / 100.0); double d_10528 = (std::sin(t_10526) / 100.0);
for (Walk t3635(listed({p_10515, plate6_10517})); t3635.next();) { Value o_10532 = t3635.now();
for (Walk t3636(L5_10512); t3636.next();) { Value l_10533 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10532, Value(c2_10527), Value(d_10528)}, 2)), Value(function(w265, "lineTo", 2, {o_10532, Value(c2_10527), Value(d_10528)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10532, Value(c2_10527), Value(d_10528)}, 2)), Value(function(w267, "closePath", 0, {o_10532}, 2)), Value(function(w268, "arc", 6, {o_10532, Value(t_10526), Value(c2_10527), Value(d_10528)}, 2))}); f239(t3637, l_10533, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10516; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10527, d_10528)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10516; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10527, d_10528)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10518, NM(339), SITE(1862)))) {
{
Value P15_10550 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10518, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10551 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10518, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10518, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10553 = 0.0;
for (; less(Value(i_10553), n3_10513, 0); (i_10553 = (i_10553 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10554 = t3649.now();
{
double t_10555 = ({ double t3651 = (({ double t3650 = (-i_10553); (t3650 * G.TAU6_678); }) / num(n3_10513)); (t3651 + ((num(turn8_10514) * G.TAU6_678) / 360.0)); }); double c2_10556 = (std::cos(t_10555) / 100.0); double d_10557 = (std::sin(t_10555) / 100.0); Value f3_10558 = Value(function(w270, "f3", 1, {g_10554, Value(c2_10556), Value(d_10557)}, 2));
(void)({ const Value t3652 = P15_10550; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10518, f3_10558}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10518, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10518; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10518, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10550, 1.0)}; call(f3_10558, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10518, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10550, 2.0)}; call(f3_10558, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10518, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10550, 3.0)}; call(f3_10558, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10518, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10550, 0.0)}; call(f3_10558, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10518, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10551, 0.0)}; call(f3_10558, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10563 = 1.0;
for (; ({ double t3673 = k_10563; (t3673 < (num(lengthOf(M7_10551, SITE(1886))) - 1.0)); }); (k_10563 = (k_10563 + 1.0))) {
(void)({ const Value t3674 = get(star3_10518, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10551, k_10563)}; call(f3_10558, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10551, k_10563), 0.0); add(t3678, element(element(M7_10551, (k_10563 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10551, k_10563), 1.0); add(t3679, element(element(M7_10551, (k_10563 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10558, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10515, q2_10516, Value(1.0), plate6_10517}), made(SHAPE(37), {star3_10518})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// of4 23934
Value f295(Value k_10705, Value F6_10703) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10703; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10705}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// function 37313
Value w370(const Call& c) { (void)c;   const double s2_11213 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11220 = element(t5782, 0.0); Value v_11221 = element(t5782, 1.0); 
return listed({Value((num(u_11220) * s2_11213)), v_11221});
}
// edges 37822
Value f382(Value w_11276, Value t_11277) { Globals& G = *now_; 
if (truthy(get(t_11277, NM(479), SITE(3576)))) {
return get(t_11277, NM(479), SITE(3577));
}
Value id_11278 = get(get(w_11276, NM(104), SITE(3578)), NM(80), SITE(3579)); Value c2_11279 = ({ const Value t5902 = w_11276; ({ const Value t5903[] = {Value((num(({ Value t5904 = get(t_11277, NM(103), SITE(3580)); add(t5904, get(t_11277, NM(101), SITE(3581))); })) / 2.0))}; invoke(t5902, NM(480), SITE(3582), t5903, uint32_t(1)); }); });
Value e_11280 = ({ const Value t5905 = element(G.EDGE_1023, id_11278); truthy(t5905) ? t5905 : get(G.EDGE_1023, NM(481), SITE(3583)); });
if ((equal(id_11278, TX(48)) && equal(get(c2_11279, NM(199), SITE(3584)), TX(492)))) {
(void)(e_11280 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11278, TX(493)) && !truthy(get(get(c2_11279, NM(329), SITE(3585)), NM(256), SITE(3586))))) {
(void)(e_11280 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11278, TX(47)) && equal(get(c2_11279, NM(199), SITE(3587)), TX(494)))) {
(void)(e_11280 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5908 = listed({({ Value t5906 = get(t_11277, NM(103), SITE(3588)); add(t5906, element(e_11280, 0.0)); }), Value(({ Value t5907 = get(t_11277, NM(101), SITE(3589)); (num(t5907) - num(element(e_11280, 1.0))); }))}); set(t_11277, NM(479), t5908, SITE(3590)); t5908; });
}
// function 39453
Value w457(const Call& c) { (void)c;   const Value Y_11741 = c.fn->held_()[0]; const Value c2_11771 = c.fn->held_()[1]; Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11774 = c[0]; 
return ({ const Value t6590[] = {element(({ Value t6591 = element(q2_11774, 0.0); f453(c2_11771, t6591, element(q2_11774, 1.0), M7_11745); }), 1.0)}; call(Y_11741, undefined, t6590, uint32_t(1)); });
}
// smoke 39809
Value w504(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11879 = c.fn->held_()[0]; const Value mixc18_11884 = c.fn->held_()[1]; const Value L5_11885 = c.fn->held_()[2]; const Value c2_11882 = c.fn->held_()[3]; const Value X_11893 = c.fn->held_()[4]; const double m3_11887 = num(c.fn->held_()[5]); const Value Y_11894 = c.fn->held_()[6]; const Value x_11889 = c.fn->held_()[7]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11888 = c.fn->held_()[9]; const double y_11890 = num(c.fn->held_()[10]);  Value a2_12053 = c[0]; Value b_12054 = c[1]; Value r0_12055 = c[2]; Value r12_12056 = c[3]; Value rise_12057 = c[4]; Value t6976 = c[5]; if (t6976.undef()) t6976 = Value(0.4); Value al_12058 = t6976; Value t6977 = c[6]; if (t6977.undef()) t6977 = Value(12.0); Value n3_12059 = t6977; Value q2_12060 = c[7]; 
double d_12061 = (-Jsign(num(({ const Value t6978 = get(get(K2_11879, NM(501), SITE(4327)), NM(578), SITE(4328)); truthy(t6978) ? t6978 : Value(1.0); })))); Value tint4_12062 = ({ const Value t6979[] = {get(L5_11885, NM(579), SITE(4329)), ({ const Value t6980 = q2_12060; truthy(t6980) ? t6980 : G.WHITE3_1156; }), Value((truthy(q2_12060) ? (0.6 * num(get(L5_11885, NM(576), SITE(4330)))) : 0.3))}; call(mixc18_11884, undefined, t6979, uint32_t(3)); });
{ double e_12063 = (num(n3_12059) - 1.0);
for (; (e_12063 >= 0.0); (e_12063 = (e_12063 - 1.0))) {
{
Value u_12064 = ({ Value t6983 = get(K2_11879, NM(502), SITE(4331)); double t6984 = e_12063; f417(t6983, 0.035, t6984, n3_12059, ({ const Value t6982[] = {Value(double(i32((num(a2_12053) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6982, uint32_t(2)); })); }); double ew_12065 = Jmin(1.0, (num(u_12064) * 7.0));
(void)({ Value t6989 = ({ Value t6985 = f478(a2_12053, x_11889, ox_11899, m3_11887, dir_11888); add(t6985, Value(((d_12061 * ((Jpow(num(u_12064), 1.35) * num(rise_12057)) * 1.1)) * m3_11887))); }); double t6990 = ({ double t6986 = f479(b_12054, y_11890, m3_11887); (t6986 - (((1.0 - Jpow((1.0 - num(u_12064)), 1.6)) * num(rise_12057)) * m3_11887)); }); double t6991 = Jmax(1.0, (num(({ const Value t6987[] = {r0_12055, r12_12056, u_12064}; call(G.mix3_265, undefined, t6987, uint32_t(3)); })) * m3_11887)); double t6992 = ({ double t6988 = (num(al_12058) * ew_12065); (t6988 * Jpow((1.0 - num(u_12064)), 1.3)); }); f425(c2_11882, t6989, Value(t6990), t6991, tint4_12062, Value(t6992), Value(e_12063)); });
}
} }
return undefined;
}
// function 46544
Value w641(const Call& c) { (void)c;     Value v_13298 = c[0]; 
return Value((num(v_13298) * 0.85));
}
// function 48958
Value w727(const Call& c) { (void)c;   const Value c2_13499 = c.fn->held_()[0]; const Value put7_13545 = c.fn->held_()[1]; const Value items_13542 = c.fn->held_()[2]; Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13792 = c[0]; Value i_13793 = c[1]; 
if (truthy(({ const Value t10636 = i_13793; truthy(t10636) ? t10636 : Value(({ Value t10635 = get(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), NM(199), SITE(6596)); !equal(t10635, get(c2_13499, NM(199), SITE(6597))); })); }))) {
(void)({ Value t10638 = ({ Value t10637 = get(l_13792, NM(7), SITE(6598)); add(t10637, Value((truthy(i_13793) ? 0.0 : 20.0))); }); f689(TX(642), t10638, made(SHAPE(119), {get(l_13792, NM(296), SITE(6599))}), c2_13499, items_13542); });
}
return undefined;
}
// function 48599
Value w769(const Call& c) { (void)c;     Value a2_13924 = c[0]; Value q2_13925 = c[1]; 
return Value(Jmod(num(({ double t10825 = (num(a2_13924) * 31.0); add(Value(t10825), ({ const Value t10823 = q2_13925; ({ const Value t10824[] = {Value(0.0)}; invoke(t10823, NM(513), SITE(6760), t10824, uint32_t(1)); }); })); })), 99991.0));
}
// function 50005
Value w857(const Call& c) { (void)c;   const Value o_14459 = c.fn->held_()[0];  Value e_14461 = c[0]; 
return add(element(e_14461, 0.0), o_14459);
}
// function 50009
Value w859(const Call& c) { (void)c;   const Value Ha_14463 = c.fn->held_()[0]; const double g3_14466 = num(c.fn->held_()[1]); const Value Xa_14462 = c.fn->held_()[2];  Value X_14467 = c[0]; 
return add(Ha_14463, Value((g3_14466 * (num(X_14467) - num(Xa_14462)))));
}
// pool4 50408
Value f873(double px3_14595, double py2_14596, double rx_14597, double ry_14598, Value col_14599, double A3_14600, Value c2_14585) { Globals& G = *now_; 
if ((A3_14600 < 0.01)) {
return undefined;
}
(void)({ const Value t12035 = c2_14585; invoke(t12035, NM(35), SITE(7758), nullptr, uint32_t(0)); });
(void)({ const Value t12036 = c2_14585; ({ const Value t12037[] = {Value(px3_14595), Value(py2_14596)}; invoke(t12036, NM(187), SITE(7759), t12037, uint32_t(2)); }); });
(void)({ const Value t12038 = c2_14585; ({ const Value t12039[] = {Value(1.0), Value((ry_14598 / rx_14597))}; invoke(t12038, NM(188), SITE(7760), t12039, uint32_t(2)); }); });
Value g_14601 = ({ const Value t12040 = c2_14585; ({ const Value t12041[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14597)}; invoke(t12040, NM(44), SITE(7761), t12041, uint32_t(6)); }); });
(void)({ const Value t12042 = g_14601; ({ const Value t12043[] = {Value(0.0), ({ const Value t12044[] = {col_14599, Value(A3_14600)}; call(G.rgba_1606, undefined, t12044, uint32_t(2)); })}; invoke(t12042, NM(45), SITE(7762), t12043, uint32_t(2)); }); });
(void)({ const Value t12045 = g_14601; ({ const Value t12046[] = {Value(0.45), ({ const Value t12047[] = {col_14599, Value((A3_14600 * 0.42))}; call(G.rgba_1606, undefined, t12047, uint32_t(2)); })}; invoke(t12045, NM(45), SITE(7763), t12046, uint32_t(2)); }); });
(void)({ const Value t12048 = g_14601; ({ const Value t12049[] = {Value(1.0), ({ const Value t12050[] = {col_14599, Value(0.0)}; call(G.rgba_1606, undefined, t12050, uint32_t(2)); })}; invoke(t12048, NM(45), SITE(7764), t12049, uint32_t(2)); }); });
(void)({ const Value t12051 = g_14601; set(c2_14585, NM(27), t12051, SITE(7765)); t12051; });
(void)({ const Value t12052 = c2_14585; ({ const Value t12053[] = {Value((-rx_14597)), Value((-rx_14597)), Value((rx_14597 * 2.0)), Value((rx_14597 * 2.0))}; invoke(t12052, NM(46), SITE(7766), t12053, uint32_t(4)); }); });
(void)({ const Value t12054 = c2_14585; invoke(t12054, NM(40), SITE(7767), nullptr, uint32_t(0)); });
return undefined;
}
// function 52183
Value w897(const Call& c) { (void)c;   const Value out10_14794 = c.fn->held_()[0]; const Value o_14793 = c.fn->held_()[1]; const Value mid6_14799 = c.fn->held_()[2]; const double y_14797 = num(c.fn->held_()[3]); const Value g_14795 = c.fn->held_()[4]; const Value w_14798 = c.fn->held_()[5];  Value e_14800 = c[0]; Value n3_14801 = c[1]; 
return ({ const Value t12549 = out10_14794; ({ const Value t12550[] = {made(SHAPE(153), {({ Value t12552 = get(o_14793, NM(103), SITE(8169)); add(t12552, Value(({ Value t12551 = get(o_14793, NM(370), SITE(8170)); (num(t12551) * (num(get(e_14800, NM(81), SITE(8171))) - num(mid6_14799))); }))); }), Value((y_14797 + (truthy(({ const Value t12554 = n3_14801; !truthy(t12554) ? t12554 : g_14795; })) ? ({ Value t12553 = get(g_14795, NM(394), SITE(8172)); (num(t12553) * num(get(o_14793, NM(370), SITE(8173)))); }) : 0.0))), (truthy(g_14795) ? (truthy(n3_14801) ? get(g_14795, NM(848), SITE(8174)) : get(g_14795, NM(847), SITE(8175))) : Value(0.0)), Value((num(get(e_14800, NM(85), SITE(8176))) / 2.0)), w_14798})}; invoke(t12549, NM(2), SITE(8177), t12550, uint32_t(1)); }); });
}
// ticket 57545
Value w1026(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t14129 = (num(y_15336) - 0.02); f963(x_15335, Value(t14129), 0.08, 0.13, ({ const Value t14128[] = {TX(860)}; call(tint4_15327, undefined, t14128, uint32_t(1)); }), undefined, area6_15330); });
}
// R6 59118
Value f1104(Value u_15868, Value v_15869, Value bx4_15808, Value ct_15817, Value st6_15818, double by3_15815) { 
return listed({Value(({ Value t16302 = add(bx4_15808, Value((num(u_15868) * num(ct_15817)))); (num(t16302) - (num(v_15869) * num(st6_15818))); })), Value(({ double t16303 = (by3_15815 + (num(u_15868) * num(st6_15818))); (t16303 + (num(v_15869) * num(ct_15817))); }))});
}
// function 61391
Value w1175(const Call& c) { (void)c;     Value u2_16499 = c[0]; 
return Value(equal(get(u2_16499, NM(152), SITE(11567)), TX(596)));
}
// function 62513
Value w1235(const Call& c) { (void)c;   const Value f3_16877 = c.fn->held_()[0]; const Value dz_16878 = c.fn->held_()[1]; const Value PX_16875 = c.fn->held_()[2]; const Value i_16868 = c.fn->held_()[3]; const Value PY_16876 = c.fn->held_()[4]; const Value K2_16867 = c.fn->held_()[5]; const Value c2_16871 = c.fn->held_()[6]; const Value css12_16873 = c.fn->held_()[7]; const Value ink2_16869 = c.fn->held_()[8]; const Value mixc18_16874 = c.fn->held_()[9]; const Value line10_16879 = c.fn->held_()[10]; const Value level2_16870 = c.fn->held_()[11]; const Value world_16872 = c.fn->held_()[12];  Value z_16882 = c[0]; 
double m3_16883 = (num(f3_16877) / num(add(z_16882, dz_16878)));
return made(SHAPE(173), {Value(m3_16883), z_16882, Value(function(w1236, "X", 1, {PX_16875, i_16868, z_16882}, 2)), Value(function(w1237, "Y", 1, {PY_16876, i_16868, z_16882, Value(m3_16883), level2_16870, world_16872}, 2)), Value(function(w1238, "see", 2, {PX_16875, i_16868, z_16882, K2_16867}, 2)), Value(function(w1239, "rect", 5, {c2_16871, Value(m3_16883), css12_16873, ink2_16869}, 0)), Value(function(w1240, "poly", 2, {c2_16871, css12_16873, ink2_16869}, 0)), Value(function(w1242, "lines", 1, {c2_16871, css12_16873, mixc18_16874, line10_16879}, 0)), Value(function(w1244, "disc", 4, {c2_16871, Value(m3_16883), css12_16873}, 0)), Value(function(w1245, "text", 5, {K2_16867, Value(m3_16883), c2_16871}, 0))});
}
// house 63500
Value f1311(Value K2_17248, Value B14_17249, Value look7_17250, Value P15_17251, Value warm16_17252, Value i_17253) { Globals& G = *now_; 
const Value t19938 = K2_17248; needObject(t19938); Value c2_17254 = get(t19938, NM(186), SITE(12690)); const Value t19939 = G.WC_2107; needObject(t19939); Value a2_17255 = get(t19939, NM(60), SITE(12691)); Value b_17256 = get(t19939, NM(129), SITE(12692)); double w_17257 = (num(b_17256) - num(a2_17255)); Value m3_17258 = get(B14_17249, NM(302), SITE(12693));
(void)({ const Value t19940 = B14_17249; ({ const Value t19941[] = {a2_17255, Value(0.0), Value(w_17257), Value(2.7), ({ const Value t19942[] = {get(look7_17250, NM(621), SITE(12694))}; call(P15_17251, undefined, t19942, uint32_t(1)); })}; invoke(t19940, NM(120), SITE(12695), t19941, uint32_t(5)); }); });
if (!equal(get(look7_17250, NM(83), SITE(12696)), TX(606))) {
(void)({ const Value t19943 = B14_17249; ({ const Value t19944[] = {a2_17255, Value(0.0), Value(w_17257), Value(0.5), ({ const Value t19945[] = {({ const Value t19946 = get(look7_17250, NM(621), SITE(12697)); ({ const Value t19947[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t19946, NM(16), SITE(12698), t19947, uint32_t(1)); }); })}; call(P15_17251, undefined, t19945, uint32_t(1)); }), Value(false)}; invoke(t19943, NM(120), SITE(12699), t19944, uint32_t(6)); }); });
}
if (truthy(get(look7_17250, NM(1104), SITE(12700)))) {
(void)({ const Value t19948 = B14_17249; ({ const Value t19949[] = {({ const Value t19950 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t19951[] = {Value(function(w1313, "", 1, {a2_17255, b_17256}, 2))}; invoke(t19950, NM(16), SITE(12701), t19951, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t19948, NM(210), SITE(12702), t19949, uint32_t(3)); }); });
}
for (Walk t19952(listed({listed({Value((num(get(G.WC_2107, NM(1073), SITE(12703))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2107, NM(1073), SITE(12704)), Value(1.6)), Value(1.0)})})); t19952.next();) { const Value t19953 = listOf(t19952.now()); Value x_17262 = element(t19953, 0.0); Value who3_17263 = element(t19953, 1.0);
{
(void)({ const Value t19954 = B14_17249; ({ const Value t19955[] = {x_17262, Value(0.0), Value(1.0), Value(2.1), ({ const Value t19956[] = {(truthy(who3_17263) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17251, undefined, t19956, uint32_t(1)); })}; invoke(t19954, NM(120), SITE(12705), t19955, uint32_t(5)); }); });
(void)({ const Value t19957 = B14_17249; ({ const Value t19958[] = {add(x_17262, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t19959 = K2_17248; ({ const Value t19960[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t19959, NM(555), SITE(12706), t19960, uint32_t(2)); }); })}; invoke(t19957, NM(349), SITE(12707), t19958, uint32_t(4)); }); });
(void)({ const Value t19961 = B14_17249; ({ const Value t19962[] = {(truthy(who3_17263) ? listed({listed({add(x_17262, Value(0.5)), Value(1.64)}), listed({add(x_17262, Value(0.34)), Value(1.3)}), listed({add(x_17262, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17262, Value(0.38)), Value(1.62)}), listed({add(x_17262, Value(0.62)), Value(1.62)}), listed({add(x_17262, Value(0.57)), Value(1.3)}), listed({add(x_17262, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t19961, NM(581), SITE(12708), t19962, uint32_t(3)); }); });
(void)({ const Value t19963 = B14_17249; ({ const Value t19964[] = {add(x_17262, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t19965 = K2_17248; ({ const Value t19966[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t19965, NM(555), SITE(12709), t19966, uint32_t(2)); }); })}; invoke(t19963, NM(349), SITE(12710), t19964, uint32_t(4)); }); });
}
}
for (Walk t19967(listed({add(a2_17255, Value(0.3)), Value((num(b_17256) - 1.0))})); t19967.next();) { Value x_17264 = t19967.now();
{
(void)({ const Value t19968 = B14_17249; ({ const Value t19969[] = {x_17264, Value(1.85), Value(0.7), Value(0.42), call(warm16_17252, undefined, nullptr, uint32_t(0))}; invoke(t19968, NM(120), SITE(12711), t19969, uint32_t(5)); }); });
(void)({ const Value t19970 = B14_17249; ({ const Value t19971[] = {listed({listed({listed({add(x_17264, Value(0.35)), Value(1.85)}), listed({add(x_17264, Value(0.35)), Value(2.27)})})})}; invoke(t19970, NM(210), SITE(12712), t19971, uint32_t(1)); }); });
}
}
(void)({ const Value t19972[] = {B14_17249, look7_17250, P15_17251, a2_17255, b_17256, Value(2.7), Value(1.15)}; call(G.lid4_2123, undefined, t19972, uint32_t(7)); });
(void)({ const Value t19973 = B14_17249; ({ const Value t19974[] = {Value((num(add(a2_17255, Value((w_17257 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t19975 = K2_17248; ({ const Value t19976[] = {({ const Value t19977[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17251, undefined, t19977, uint32_t(1)); })}; invoke(t19975, NM(555), SITE(12713), t19976, uint32_t(1)); }); })}; invoke(t19973, NM(120), SITE(12714), t19974, uint32_t(5)); }); });
Value wc2_17259 = ({ const Value t19979 = ({ const Value t19978[] = {get(K2_17248, NM(500), SITE(12715)), get(i_17253, NM(103), SITE(12716)), TX(1111)}; call(G.wordAt_998, undefined, t19978, uint32_t(3)); }); truthy(t19979) ? t19979 : get(look7_17250, NM(653), SITE(12717)); });
(void)({ const Value t19980 = B14_17249; ({ const Value t19981[] = {wc2_17259, add(a2_17255, Value((w_17257 / 2.0))), Value(2.35), ({ const Value t19982[] = {wc2_17259, Value(2.0), Value(0.27)}; call(G.fitOf_1007, undefined, t19982, uint32_t(3)); }), ({ const Value t19983 = K2_17248; ({ const Value t19984[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t19983, NM(555), SITE(12718), t19984, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19980, NM(39), SITE(12719), t19981, uint32_t(7)); }); });
(void)({ const Value t19985 = B14_17249; ({ const Value t19986[] = {add(b_17256, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t19987[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17251, undefined, t19987, uint32_t(1)); })}; invoke(t19985, NM(120), SITE(12720), t19986, uint32_t(5)); }); });
(void)({ const Value t19988 = B14_17249; ({ const Value t19989[] = {listed({listed({listed({add(b_17256, Value(0.35)), Value(0.72)}), listed({add(b_17256, Value(0.35)), Value(0.94)}), listed({add(b_17256, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17258)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t19988, NM(210), SITE(12721), t19989, uint32_t(4)); }); });
if (less(get(get(K2_17248, NM(207), SITE(12722)), NM(65), SITE(12723)), Value(0.01), 1)) {
{
Value X_17265 = ({ const Value t19990 = B14_17249; ({ const Value t19991[] = {add(get(G.WC_2107, NM(1073), SITE(12724)), Value(0.8))}; invoke(t19990, NM(477), SITE(12725), t19991, uint32_t(1)); }); }); Value Y_17266 = ({ const Value t19992 = B14_17249; ({ const Value t19993[] = {Value(2.3), get(G.WC_2107, NM(1073), SITE(12726))}; invoke(t19992, NM(560), SITE(12727), t19993, uint32_t(2)); }); }); Value g_17267 = ({ const Value t19994 = c2_17254; ({ const Value t19995[] = {X_17265, Y_17266, Value(0.0), X_17265, Y_17266, Value((3.4 * num(m3_17258)))}; invoke(t19994, NM(44), SITE(12728), t19995, uint32_t(6)); }); });
(void)({ const Value t19996 = g_17267; ({ const Value t19997[] = {Value(0.0), ({ const Value t19998 = K2_17248; ({ const Value t19999[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17248, NM(207), SITE(12729)), NM(65), SITE(12730)))))}; invoke(t19998, NM(555), SITE(12731), t19999, uint32_t(2)); }); })}; invoke(t19996, NM(45), SITE(12732), t19997, uint32_t(2)); }); });
(void)({ const Value t20000 = g_17267; ({ const Value t20001[] = {Value(1.0), ({ const Value t20002 = K2_17248; ({ const Value t20003[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20002, NM(555), SITE(12733), t20003, uint32_t(2)); }); })}; invoke(t20000, NM(45), SITE(12734), t20001, uint32_t(2)); }); });
(void)({ const Value t20004 = g_17267; set(c2_17254, NM(27), t20004, SITE(12735)); t20004; });
(void)({ const Value t20005 = c2_17254; ({ const Value t20006[] = {Value((num(X_17265) - (3.4 * num(m3_17258)))), Value((num(Y_17266) - (3.4 * num(m3_17258)))), Value((6.8 * num(m3_17258))), Value((6.8 * num(m3_17258)))}; invoke(t20005, NM(46), SITE(12736), t20006, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1311(const Call& c) { (void)c;  return Value(f1311(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 63869
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17338 = c.fn->held_()[0]; const Value g_17340 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20454 = S44_17338; ({ const Value t20455[] = {({ const Value t20456 = S44_17338; ({ const Value t20457[] = {Value(4.0), Value(8.0)}; invoke(t20456, NM(126), SITE(12900), t20457, uint32_t(2)); }); })}; invoke(t20454, NM(1069), SITE(12901), t20455, uint32_t(1)); }); })});
(void)({ const double t20458 = 0.0; set(g_17340, NM(990), Value(t20458), SITE(12902)); t20458; });
(void)({ const double t20459 = 1.0; set(g_17340, NM(256), Value(t20459), SITE(12903)); t20459; });
(void)(co_await Each{({ const Value t20460 = S44_17338; ({ const Value t20461[] = {Value(3.0)}; invoke(t20460, NM(1069), SITE(12904), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_17340, NM(256), t20462, SITE(12905)); t20462; });
(void)({ const double t20463 = 1.0; set(g_17340, NM(990), Value(t20463), SITE(12906)); t20463; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63982
Value w1347(const Call& c) { (void)c;     Value a2_17386 = c[0]; 
return ({ const Value t20695 = a2_17386; ({ const Value t20696[] = {Value(1.0)}; invoke(t20695, NM(143), SITE(13063), t20696, uint32_t(1)); }); });
}
// function 64229
Value w1401(const Call& c) { (void)c;     Value b_17490 = c[0]; 
return Value(({ const double t21252 = (-1.0); set(b_17490, NM(370), Value(t21252), SITE(13427)); t21252; }));
}
// function 65515
Value w1598(const Call& c) { (void)c;     Value a2_17914 = c[0]; 
(void)({ const double t24109 = 1.0; set(a2_17914, NM(370), Value(t24109), SITE(15379)); t24109; });
(void)({ const Value t24111 = ({ const Value t24110 = TX(286); set(a2_17914, NM(723), t24110, SITE(15380)); t24110; }); set(a2_17914, NM(361), t24111, SITE(15381)); t24111; });
(void)({ const Value t24112 = ({ 0.0; undefined; }); set(a2_17914, NM(84), t24112, SITE(15382)); t24112; });
return undefined;
}
// function 65827
Value w1614(const Call& c) { (void)c;   const Value S44_17963 = c.fn->held_()[0]; const Value s2_17964 = c.fn->held_()[1];  Value a2_17972 = c[0]; 
return (({ Value t24749 = get(get(S44_17963, NM(1136), SITE(15810)), NM(1073), SITE(15811)); !equal(t24749, ({ 0.0; undefined; })); }) ? ({ const Value t24745 = a2_17972; ({ const Value t24746[] = {made(SHAPE(281), {Value(true)})}; invoke(t24745, NM(715), SITE(15808), t24746, uint32_t(1)); }); }) : ({ const Value t24747 = a2_17972; ({ const Value t24748[] = {s2_17964, made(SHAPE(281), {Value(true)})}; invoke(t24747, NM(143), SITE(15809), t24748, uint32_t(2)); }); }));
}
// function 66491
Value w1697(const Call& c) { (void)c;   const Value S44_18147 = c.fn->held_()[0];  Value a2_18156 = c[0]; Value k_18157 = c[1]; 
return ({ const Value t25975 = a2_18156; ({ const Value t25976[] = {({ const Value t25977 = S44_18147; ({ const Value t25978[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t25977, NM(1128), SITE(16630), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18147; ({ const Value t25980[] = {Value(3.0), Value(6.0)}; invoke(t25979, NM(126), SITE(16631), t25980, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18157) ? ({ 0.0; undefined; }) : ({ const Value t25981 = S44_18147; ({ const Value t25982[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t25981, NM(1128), SITE(16632), t25982, uint32_t(2)); }); }))})}; invoke(t25975, NM(1131), SITE(16633), t25976, uint32_t(3)); }); });
}
// function 67242
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18414 = c.fn->held_()[0]; const Value at19_18420 = c.fn->held_()[1];  Value a2_18421 = c[0]; Value i_18422 = c[1]; 
return ({ const Value t27695[] = {S44_18414, a2_18421, add(at19_18420, Value(((num(i_18422) - 1.0) * 0.9))), ({ const Value t27696 = S44_18414; ({ const Value t27697[] = {Value(0.3), Value(0.6)}; invoke(t27696, NM(126), SITE(17731), t27697, uint32_t(2)); }); })}; call(G.leap_7495, undefined, t27695, uint32_t(4)); });
}
// function 68866
static Sleeper g1838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18626 = c.fn->held_()[0]; Box* t_18627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18625 = c.fn->held_()[2];  
while (!truthy(get(r4_18626, NM(735), SITE(18520)))) {
{
(void)(t_18627->v = ({ Value t28894 = t_18627->v; add(t28894, (co_await Rest{undefined})); }));
(void)({ const Value t28896 = ({ Value t28895 = get(S44_18625, NM(7), SITE(18521)); add(t28895, Value((0.05 * std::sin((num(t_18627->v) * 7.0))))); }); set(r4_18626, NM(7), t28896, SITE(18522)); t28896; });
}
}
co_return undefined;
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chevron 72466
Value f1952(Value K2_19174, Value x_19175, double y_19176, double m3_19177, Value paint4_19178, Value shines_19179, double smear_19180, Value big4_19181, Value look7_19182, Value bars7_19183) { if (missing(big4_19181)) big4_19181 = Value(1.0); if (missing(bars7_19183)) bars7_19183 = Value(0.0); 
const Value t30669 = K2_19174; needObject(t30669); Value c2_19184 = get(t30669, NM(186), SITE(20031)); Value css12_19185 = get(t30669, NM(555), SITE(20032)); double w_19186 = ((0.76 * num(big4_19181)) * m3_19177); double h4_19187 = w_19186; double y02_19188 = ((y_19176 - ((less(big4_19181, Value(1.0), 1) ? 0.95 : 0.75) * m3_19177)) - h4_19187); double soft9_19189 = ((smear_19180 * m3_19177) * 0.2); double l_19190 = (num(x_19175) - (w_19186 / 2.0)); double thin4_19191 = Jpow((w_19186 / (w_19186 + soft9_19189)), 0.7);
(void)({ const Value t30672 = ({ const Value t30670[] = {({ const Value t30671[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_19178, undefined, t30671, uint32_t(1)); }), Value((0.9 * thin4_19191))}; call(css12_19185, undefined, t30670, uint32_t(2)); }); set(c2_19184, NM(289), t30672, SITE(20033)); t30672; });
(void)({ const double t30673 = Jmax(1.2, (0.06 * m3_19177)); set(c2_19184, NM(290), Value(t30673), SITE(20034)); t30673; });
(void)({ const Value t30674 = c2_19184; invoke(t30674, NM(119), SITE(20035), nullptr, uint32_t(0)); });
for (Walk t30675(listed({Value((-0.22)), Value(0.22)})); t30675.next();) { Value e_19192 = t30675.now();
{
(void)({ const Value t30676 = c2_19184; ({ const Value t30677[] = {add(x_19175, Value((num(e_19192) * m3_19177))), Value(y_19176)}; invoke(t30676, NM(326), SITE(20036), t30677, uint32_t(2)); }); });
(void)({ const Value t30678 = c2_19184; ({ const Value t30679[] = {add(x_19175, Value((num(e_19192) * m3_19177))), Value((y02_19188 + h4_19187))}; invoke(t30678, NM(276), SITE(20037), t30679, uint32_t(2)); }); });
}
}
(void)({ const Value t30680 = c2_19184; invoke(t30680, NM(291), SITE(20038), nullptr, uint32_t(0)); });
(void)({ const Value t30683 = ({ const Value t30681[] = {({ const Value t30682[] = {(truthy(look7_19182) ? element(look7_19182, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)}))}; call(shines_19179, undefined, t30682, uint32_t(1)); }), Value((0.96 * thin4_19191))}; call(css12_19185, undefined, t30681, uint32_t(2)); }); set(c2_19184, NM(27), t30683, SITE(20039)); t30683; });
(void)({ const Value t30684 = c2_19184; ({ const Value t30685[] = {Value((l_19190 - (soft9_19189 / 2.0))), Value(y02_19188), Value((w_19186 + soft9_19189)), Value(h4_19187)}; invoke(t30684, NM(46), SITE(20040), t30685, uint32_t(4)); }); });
if ((soft9_19189 < w_19186)) {
{
(void)({ const Value t30686 = c2_19184; invoke(t30686, NM(35), SITE(20041), nullptr, uint32_t(0)); });
(void)({ const Value t30687 = c2_19184; invoke(t30687, NM(119), SITE(20042), nullptr, uint32_t(0)); });
(void)({ const Value t30688 = c2_19184; ({ const Value t30689[] = {Value(l_19190), Value(y02_19188), Value(w_19186), Value(h4_19187)}; invoke(t30688, NM(120), SITE(20043), t30689, uint32_t(4)); }); });
(void)({ const Value t30690 = c2_19184; invoke(t30690, NM(121), SITE(20044), nullptr, uint32_t(0)); });
(void)({ const Value t30693 = ({ const Value t30691[] = {({ const Value t30692[] = {(truthy(look7_19182) ? element(look7_19182, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}))}; call(shines_19179, undefined, t30692, uint32_t(1)); }), Value((0.95 * thin4_19191))}; call(css12_19185, undefined, t30691, uint32_t(2)); }); set(c2_19184, NM(27), t30693, SITE(20045)); t30693; });
(void)({ const Value t30694 = c2_19184; invoke(t30694, NM(119), SITE(20046), nullptr, uint32_t(0)); });
if (truthy(bars7_19183)) {
{ double i_19193 = 0.0;
for (; less(Value(i_19193), bars7_19183, 0); (i_19193 = (i_19193 + 1.0))) {
{
Value a2_19194 = add(x_19175, Value(((({ double t30696 = i_19193; (t30696 - ((num(bars7_19183) - 1.0) / 2.0)); }) * 0.32) * w_19186)));
(void)({ const Value t30697 = c2_19184; ({ const Value t30698[] = {Value((num(a2_19194) - (0.22 * w_19186))), Value((y02_19188 + (0.88 * h4_19187)))}; invoke(t30697, NM(326), SITE(20047), t30698, uint32_t(2)); }); });
(void)({ const Value t30699 = c2_19184; ({ const Value t30700[] = {Value((num(a2_19194) - (0.04 * w_19186))), Value((y02_19188 + (0.88 * h4_19187)))}; invoke(t30699, NM(276), SITE(20048), t30700, uint32_t(2)); }); });
(void)({ const Value t30701 = c2_19184; ({ const Value t30702[] = {add(a2_19194, Value((0.22 * w_19186))), Value((y02_19188 + (0.12 * h4_19187)))}; invoke(t30701, NM(276), SITE(20049), t30702, uint32_t(2)); }); });
(void)({ const Value t30703 = c2_19184; ({ const Value t30704[] = {add(a2_19194, Value((0.04 * w_19186))), Value((y02_19188 + (0.12 * h4_19187)))}; invoke(t30703, NM(276), SITE(20050), t30704, uint32_t(2)); }); });
(void)({ const Value t30705 = c2_19184; invoke(t30705, NM(277), SITE(20051), nullptr, uint32_t(0)); });
}
} }
} else {
for (Walk t30706(listed({Value(0.05), Value(0.52)})); t30706.next();) { Value e_19195 = t30706.now();
{
double a2_19196 = (l_19190 + (num(e_19195) * w_19186)); double t_19197 = (0.22 * w_19186); double p_19198 = (0.26 * w_19186);
(void)({ const Value t30707 = c2_19184; ({ const Value t30708[] = {Value(a2_19196), Value(y02_19188)}; invoke(t30707, NM(326), SITE(20052), t30708, uint32_t(2)); }); });
(void)({ const Value t30709 = c2_19184; ({ const Value t30710[] = {Value((a2_19196 + t_19197)), Value(y02_19188)}; invoke(t30709, NM(276), SITE(20053), t30710, uint32_t(2)); }); });
(void)({ const Value t30711 = c2_19184; ({ const Value t30712[] = {Value(((a2_19196 + t_19197) + p_19198)), Value((y02_19188 + (h4_19187 / 2.0)))}; invoke(t30711, NM(276), SITE(20054), t30712, uint32_t(2)); }); });
(void)({ const Value t30713 = c2_19184; ({ const Value t30714[] = {Value((a2_19196 + t_19197)), Value((y02_19188 + h4_19187))}; invoke(t30713, NM(276), SITE(20055), t30714, uint32_t(2)); }); });
(void)({ const Value t30715 = c2_19184; ({ const Value t30716[] = {Value(a2_19196), Value((y02_19188 + h4_19187))}; invoke(t30715, NM(276), SITE(20056), t30716, uint32_t(2)); }); });
(void)({ const Value t30717 = c2_19184; ({ const Value t30718[] = {Value((a2_19196 + p_19198)), Value((y02_19188 + (h4_19187 / 2.0)))}; invoke(t30717, NM(276), SITE(20057), t30718, uint32_t(2)); }); });
(void)({ const Value t30719 = c2_19184; invoke(t30719, NM(277), SITE(20058), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t30720 = c2_19184; invoke(t30720, NM(204), SITE(20059), nullptr, uint32_t(0)); });
(void)({ const Value t30721 = c2_19184; invoke(t30721, NM(40), SITE(20060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pinMark 72507
Value f1953(Value c2_19199, double x_19200, double y_19201, Value col_19202) { 
(void)({ const Value t30722 = col_19202; set(c2_19199, NM(289), t30722, SITE(20061)); t30722; });
(void)({ const double t30723 = 2.0; set(c2_19199, NM(290), Value(t30723), SITE(20062)); t30723; });
(void)({ const Value t30724 = c2_19199; invoke(t30724, NM(119), SITE(20063), nullptr, uint32_t(0)); });
(void)({ const Value t30725 = c2_19199; ({ const Value t30726[] = {Value((x_19200 - 4.0)), Value((y_19201 + 5.5))}; invoke(t30725, NM(326), SITE(20064), t30726, uint32_t(2)); }); });
(void)({ const Value t30727 = c2_19199; ({ const Value t30728[] = {Value((x_19200 - 4.0)), Value((y_19201 - 1.5))}; invoke(t30727, NM(276), SITE(20065), t30728, uint32_t(2)); }); });
(void)({ const Value t30729 = c2_19199; ({ const Value t30730[] = {Value(x_19200), Value((y_19201 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30729, NM(275), SITE(20066), t30730, uint32_t(5)); }); });
(void)({ const Value t30731 = c2_19199; ({ const Value t30732[] = {Value((x_19200 + 4.0)), Value((y_19201 + 2.5))}; invoke(t30731, NM(276), SITE(20067), t30732, uint32_t(2)); }); });
(void)({ const Value t30733 = c2_19199; invoke(t30733, NM(291), SITE(20068), nullptr, uint32_t(0)); });
(void)({ const Value t30734 = c2_19199; invoke(t30734, NM(119), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30735 = c2_19199; ({ const Value t30736[] = {Value((x_19200 + 1.0)), Value((y_19201 + 1.5))}; invoke(t30735, NM(326), SITE(20070), t30736, uint32_t(2)); }); });
(void)({ const Value t30737 = c2_19199; ({ const Value t30738[] = {Value((x_19200 + 4.0)), Value((y_19201 + 5.5))}; invoke(t30737, NM(276), SITE(20071), t30738, uint32_t(2)); }); });
(void)({ const Value t30739 = c2_19199; ({ const Value t30740[] = {Value((x_19200 + 7.0)), Value((y_19201 + 1.5))}; invoke(t30739, NM(276), SITE(20072), t30740, uint32_t(2)); }); });
(void)({ const Value t30741 = c2_19199; invoke(t30741, NM(277), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30742 = col_19202; set(c2_19199, NM(27), t30742, SITE(20074)); t30742; });
(void)({ const Value t30743 = c2_19199; invoke(t30743, NM(204), SITE(20075), nullptr, uint32_t(0)); });
return undefined;
}
// function 79073
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0]; const double line10_20689 = num(c.fn->held_()[1]); const Value S44_20688 = c.fn->held_()[2];  Value X_20692 = c[0]; Value t_20693 = c[1]; Value i_20694 = c[2]; 
double r4_20695 = (0.05 + (0.17 * Jpow(num(({ const Value t33575[] = {sd_20560, Value(1032.0), i_20694}; call(G.hash_268, undefined, t33575, uint32_t(3)); })), 2.2))); double v_20696 = ({ double t33578 = (line10_20689 + (0.5 * num(({ const Value t33576[] = {sd_20560, Value(1010.0), Value((num(X_20692) / 13.0))}; call(G.noise_269, undefined, t33576, uint32_t(3)); })))); (t33578 + ((num(({ const Value t33577[] = {sd_20560, Value(1033.0), i_20694}; call(G.hash_268, undefined, t33577, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20696 < (num(t_20693) - 0.6))) {
(void)({ const Value t33579 = S44_20688; ({ const Value t33580[] = {listed({X_20692, Value(v_20696), Value(r4_20695), i_20694})}; invoke(t33579, NM(2), SITE(21564), t33580, uint32_t(1)); }); });
}
return undefined;
}
// function 79300
Value w2109(const Call& c) { (void)c;   const Value o_20769 = c.fn->held_()[0]; const Value c2_20770 = c.fn->held_()[1];  Value p_20907 = c[0]; Value x_20908 = c[1]; Value y_20909 = c[2]; Value k_20910 = c[3]; 
if (equal(get(p_20907, NM(152), SITE(21717)), TX(85))) {
(void)f2107(p_20907, x_20908, y_20909, k_20910, true, o_20769, c2_20770);
}
return undefined;
}
// dirt 79853
Value f2138(Value K2_21078, Value R6_21079, Value t_21080, double a2_21081, double b_21082) { Globals& G = *now_; 
const Value t34141 = K2_21078; needObject(t34141); Value c2_21083 = get(t34141, NM(186), SITE(22008)); Value PX_21084 = get(t34141, NM(592), SITE(22009)); Value PY_21085 = get(t34141, NM(593), SITE(22010)); Value world_21086 = get(t34141, NM(500), SITE(22011)); Value css12_21087 = get(t34141, NM(555), SITE(22012)); Value mixc18_21088 = get(t34141, NM(556), SITE(22013)); Value L5_21089 = get(t34141, NM(207), SITE(22014)); Value frost_21090 = get(t34141, NM(584), SITE(22015)); Value smear_21091 = get(t34141, NM(645), SITE(22016)); Value WHITE36_21092 = get(t34141, NM(1225), SITE(22017)); Value BLACK23_21093 = get(t34141, NM(1226), SITE(22018)); Value hash3_21094 = get(t34141, NM(1412), SITE(22019)); Value noise4_21095 = get(t34141, NM(1415), SITE(22020)); Value here3_21096 = get(t34141, NM(501), SITE(22021)); Value white2_21097 = get(t34141, NM(613), SITE(22022)); Value H7_21098 = get(world_21086, NM(42), SITE(22023)); Value sd_21099 = get(world_21086, NM(492), SITE(22024)); Value RR_21100 = ({ const Value t34142 = world_21086; ({ const Value t34143[] = {Value(a2_21081)}; invoke(t34142, NM(690), SITE(22025), t34143, uint32_t(1)); }); }); Value q2_21101 = ({ const Value t34144[] = {get(world_21086, NM(104), SITE(22026)), RR_21100}; call(G.soilOf_312, undefined, t34144, uint32_t(2)); }); Value soil_21102 = ({ const Value t34145[] = {({ const Value t34146[] = {({ const Value t34147 = L5_21089; ({ const Value t34148[] = {q2_21101}; invoke(t34147, NM(193), SITE(22027), t34148, uint32_t(1)); }); }), Value(0.7)}; call(frost_21090, undefined, t34146, uint32_t(2)); }), get(L5_21089, NM(104), SITE(22028)), Value((0.18 * num(get(L5_21089, NM(65), SITE(22029)))))}; call(mixc18_21088, undefined, t34145, uint32_t(3)); }); Value wet7_21103 = ({ const Value t34149[] = {({ const Value t34150 = get(here3_21096, NM(754), SITE(22030)); truthy(t34150) ? t34150 : Value(0.0); })}; call(G.clamp11_2535, undefined, t34149, uint32_t(1)); }); Value body3_21104 = ({ const Value t34151[] = {soil_21102, ({ const Value t34152[] = {({ const Value t34153[] = {soil_21102, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21088, undefined, t34153, uint32_t(3)); }), BLACK23_21093, Value(0.3)}; call(mixc18_21088, undefined, t34152, uint32_t(3)); }), Value((0.75 * num(wet7_21103)))}; call(mixc18_21088, undefined, t34151, uint32_t(3)); }); Value calm2_21105 = ({ const Value t34154[] = {Value((1.0 - (num(smear_21091) / 2.0)))}; call(G.clamp11_2535, undefined, t34154, uint32_t(1)); }); Value e0_21106 = Value(function(w2139, "e0", 1, {world_21086, noise4_21095, sd_21099, calm2_21105}, 2)); Value e1_21107 = Value(function(w2140, "e1", 1, {world_21086, noise4_21095, sd_21099, calm2_21105}, 2));
Value g_21109 = Value(function(w2142, "g", 1, {t_21080}, 2));
(void)({ g_21109; undefined; });
(void)({ const Value t34155[] = {K2_21078, R6_21079, e0_21106, e1_21107, Value(a2_21081), Value(b_21082)}; call(G.band4_2537, undefined, t34155, uint32_t(6)); });
(void)({ const Value t34157 = ({ const Value t34156[] = {body3_21104}; call(css12_21087, undefined, t34156, uint32_t(1)); }); set(c2_21083, NM(27), t34157, SITE(22031)); t34157; });
(void)({ const Value t34158 = c2_21083; invoke(t34158, NM(204), SITE(22032), nullptr, uint32_t(0)); });
if ((({ Value t34159 = get(t_21080, NM(60), SITE(22033)); less(t34159, get(R6_21079, NM(498), SITE(22034)), 1); }) || ({ Value t34160 = get(t_21080, NM(129), SITE(22035)); less(t34160, get(R6_21079, NM(499), SITE(22036)), 0); }))) {
{
for (Walk t34161(listed({get(t_21080, NM(60), SITE(22037)), get(t_21080, NM(129), SITE(22038))})); t34161.next();) { Value e_21115 = t34161.now();
if ((less(e_21115, get(R6_21079, NM(498), SITE(22039)), 1) && less(e_21115, get(R6_21079, NM(499), SITE(22040)), 0))) {
{
double d_21116 = (equal(e_21115, get(t_21080, NM(60), SITE(22041))) ? (-1.0) : 1.0);
(void)({ const Value t34162 = c2_21083; invoke(t34162, NM(119), SITE(22042), nullptr, uint32_t(0)); });
Value l_21117 = Value(array());
{ double k_21118 = 0.0;
for (; (k_21118 <= 9.0); (k_21118 = (k_21118 + 1.0))) {
{
double z_21119 = (28.0 + ((8.0 * k_21118) / 9.0));
(void)({ const Value t34164 = l_21117; ({ const Value t34165[] = {listed({add(e_21115, Value((d_21116 * (1.2 + (3.4 * num(({ const Value t34166[] = {sd_21099, Value(1745.0), Value(Jround(num(e_21115))), Value(k_21118)}; call(hash3_21094, undefined, t34166, uint32_t(4)); }))))))), Value(z_21119)})}; invoke(t34164, NM(2), SITE(22043), t34165, uint32_t(1)); }); });
}
} }
(void)({ const Value t34167 = c2_21083; ({ const Value t34168[] = {({ const Value t34169[] = {Value((num(e_21115) - (d_21116 * 0.1))), Value(28.0)}; call(PX_21084, undefined, t34169, uint32_t(2)); }), ({ const Value t34170[] = {({ const Value t34171[] = {e_21115}; call(H7_21098, undefined, t34171, uint32_t(1)); }), Value(28.0)}; call(PY_21085, undefined, t34170, uint32_t(2)); })}; invoke(t34167, NM(326), SITE(22044), t34168, uint32_t(2)); }); });
for (Walk t34172(l_21117); t34172.next();) { const Value t34173 = listOf(t34172.now()); Value X_21120 = element(t34173, 0.0); Value z_21121 = element(t34173, 1.0);
(void)({ const Value t34174 = c2_21083; ({ const Value t34175[] = {({ const Value t34176[] = {X_21120, z_21121}; call(PX_21084, undefined, t34176, uint32_t(2)); }), ({ const Value t34177[] = {({ const Value t34178[] = {X_21120}; call(H7_21098, undefined, t34178, uint32_t(1)); }), z_21121}; call(PY_21085, undefined, t34177, uint32_t(2)); })}; invoke(t34174, NM(276), SITE(22045), t34175, uint32_t(2)); }); });
}
(void)({ const Value t34179 = c2_21083; ({ const Value t34180[] = {({ const Value t34181[] = {Value((num(e_21115) - (d_21116 * 0.1))), Value(36.0)}; call(PX_21084, undefined, t34181, uint32_t(2)); }), ({ const Value t34182[] = {({ const Value t34183[] = {e_21115}; call(H7_21098, undefined, t34183, uint32_t(1)); }), Value(36.0)}; call(PY_21085, undefined, t34182, uint32_t(2)); })}; invoke(t34179, NM(276), SITE(22046), t34180, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_21083; invoke(t34184, NM(277), SITE(22047), nullptr, uint32_t(0)); });
(void)({ const Value t34186 = ({ const Value t34185[] = {body3_21104, Value(0.75)}; call(css12_21087, undefined, t34185, uint32_t(2)); }); set(c2_21083, NM(27), t34186, SITE(22048)); t34186; });
(void)({ const Value t34187 = c2_21083; invoke(t34187, NM(204), SITE(22049), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34188(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34188.next();) { const Value t34189 = listOf(t34188.now()); Value z_21122 = element(t34189, 0.0); Value w_21123 = element(t34189, 1.0); Value k_21124 = element(t34189, 2.0);
{
(void)({ const Value t34190[] = {K2_21078, R6_21079, Value(function(w2143, "", 1, {z_21122, w_21123, noise4_21095, sd_21099}, 2)), Value(function(w2144, "", 1, {z_21122, w_21123, noise4_21095, sd_21099}, 2)), Value(a2_21081), Value(b_21082)}; call(G.band4_2537, undefined, t34190, uint32_t(6)); });
(void)({ const Value t34193 = ({ const Value t34191[] = {({ const Value t34192[] = {body3_21104, BLACK23_21093, Value(0.5)}; call(mixc18_21088, undefined, t34192, uint32_t(3)); }), add(k_21124, Value((0.12 * num(wet7_21103))))}; call(css12_21087, undefined, t34191, uint32_t(2)); }); set(c2_21083, NM(27), t34193, SITE(22050)); t34193; });
(void)({ const Value t34194 = c2_21083; invoke(t34194, NM(204), SITE(22051), nullptr, uint32_t(0)); });
}
}
for (Walk t34195(listed({Value(30.0), Value(31.9), Value(33.7)})); t34195.next();) { Value z_21127 = t34195.now();
{
(void)({ const Value t34196[] = {K2_21078, R6_21079, Value(function(w2145, "", 1, {z_21127, noise4_21095, sd_21099}, 2)), Value(function(w2146, "", 1, {z_21127}, 2)), Value(a2_21081), Value(b_21082)}; call(G.band4_2537, undefined, t34196, uint32_t(6)); });
(void)({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {body3_21104, WHITE36_21092, Value(0.35)}; call(mixc18_21088, undefined, t34198, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21103))))}; call(css12_21087, undefined, t34197, uint32_t(2)); }); set(c2_21083, NM(27), t34199, SITE(22052)); t34199; });
(void)({ const Value t34200 = c2_21083; invoke(t34200, NM(204), SITE(22053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34201 = c2_21083; invoke(t34201, NM(119), SITE(22054), nullptr, uint32_t(0)); });
{ double i_21130 = std::floor((a2_21081 / 0.8));
for (; ((i_21130 * 0.8) < b_21082); (i_21130 = (i_21130 + 1.0))) {
{
Value h4_21131 = ({ const Value t34203[] = {sd_21099, Value(1759.0), Value(i_21130)}; call(hash3_21094, undefined, t34203, uint32_t(3)); });
if (less(h4_21131, Value(0.62), 1)) {
continue;
}
double X_21132 = (({ double t34204 = i_21130; (t34204 + (num(h4_21131) / 0.62)); }) * 0.8); Value z_21133 = ({ Value t34209 = ({ const Value t34205[] = {({ const Value t34206 = world_21086; ({ const Value t34207[] = {Value(X_21132)}; invoke(t34206, NM(497), SITE(22055), t34207, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34205, uint32_t(1)); }); add(t34209, Value((7.6 * num(({ const Value t34208[] = {sd_21099, Value(1760.0), Value(i_21130)}; call(hash3_21094, undefined, t34208, uint32_t(3)); }))))); }); double w_21134 = ({ double t34211 = (0.05 + ((0.12 * Jpow(num(({ const Value t34210[] = {sd_21099, Value(1761.0), Value(i_21130)}; call(hash3_21094, undefined, t34210, uint32_t(3)); })), 3.0)) * 2.0)); (t34211 + (num(smear_21091) * 0.16)); }); double m3_21135 = ({ Value t34212 = get(K2_21078, NM(116), SITE(22056)); (num(t34212) / num(add(z_21133, get(K2_21078, NM(587), SITE(22057))))); });
if (((X_21132 > a2_21081) && (X_21132 < b_21082))) {
(void)({ const Value t34213 = c2_21083; ({ const Value t34214[] = {Value((num(({ const Value t34215[] = {Value(X_21132), z_21133}; call(PX_21084, undefined, t34215, uint32_t(2)); })) - (w_21134 * m3_21135))), Value((num(({ const Value t34216[] = {({ const Value t34217[] = {Value(X_21132)}; call(H7_21098, undefined, t34217, uint32_t(1)); }), z_21133}; call(PY_21085, undefined, t34216, uint32_t(2)); })) - (0.05 * m3_21135))), Value(((2.0 * w_21134) * m3_21135)), Value(Jmax(0.7, (0.05 * m3_21135)))}; invoke(t34213, NM(120), SITE(22058), t34214, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34220 = ({ const Value t34218[] = {({ const Value t34219[] = {body3_21104, (less(white2_21097, Value(0.3), 1) ? WHITE36_21092 : BLACK23_21093), Value(0.42)}; call(mixc18_21088, undefined, t34219, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21105)))))}; call(css12_21087, undefined, t34218, uint32_t(2)); }); set(c2_21083, NM(27), t34220, SITE(22059)); t34220; });
(void)({ const Value t34221 = c2_21083; invoke(t34221, NM(204), SITE(22060), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34223 = less(wet7_21103, Value(0.25), 1); t34223 ? Value(t34223) : ({ const Value t34222[] = {world_21086}; call(G.soilWet_2544, undefined, t34222, uint32_t(1)); }); }))) {
{
double W9_21136 = Jmax(num(wet7_21103), 0.3);
(void)({ const Value t34224 = c2_21083; invoke(t34224, NM(119), SITE(22061), nullptr, uint32_t(0)); });
{ Box* i_21137 = box(Value(std::floor((a2_21081 / 21.0))));
for (bool t34225 = false;; t34225 = true) { if (t34225) { i_21137 = box(i_21137->v); (i_21137->v = Value((num(i_21137->v) + 1.0)));
 } if (!((num(i_21137->v) * 21.0) < b_21082)) break;
{

if (less(f2147(0.0, hash3_21094, sd_21099, i_21137), Value((0.25 + (0.6 * W9_21136))), 1)) {
continue;
}
double X_21139 = (num(({ Value t34226 = i_21137->v; add(t34226, f2147(1.0, hash3_21094, sd_21099, i_21137)); })) * 21.0); Value z_21140 = ({ Value t34227 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34227, double(i32((num(f2147(2.0, hash3_21094, sd_21099, i_21137)) * 4.0)) | i32(0.0))); }); double m3_21141 = ({ Value t34228 = get(K2_21078, NM(116), SITE(22062)); (num(t34228) / num(add(z_21140, get(K2_21078, NM(587), SITE(22063))))); }); double r4_21142 = ((0.7 + (1.5 * num(f2147(3.0, hash3_21094, sd_21099, i_21137)))) * m3_21141);
if (((X_21139 < (a2_21081 + 2.0)) || (X_21139 > (b_21082 - 2.0)))) {
continue;
}
(void)({ const Value t34229 = c2_21083; ({ const Value t34230[] = {add(({ const Value t34231[] = {Value(X_21139), z_21140}; call(PX_21084, undefined, t34231, uint32_t(2)); }), Value(r4_21142)), ({ const Value t34232[] = {({ const Value t34233[] = {Value(X_21139)}; call(H7_21098, undefined, t34233, uint32_t(1)); }), z_21140}; call(PY_21085, undefined, t34232, uint32_t(2)); })}; invoke(t34229, NM(326), SITE(22064), t34230, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_21083; ({ const Value t34235[] = {({ const Value t34236[] = {Value(X_21139), z_21140}; call(PX_21084, undefined, t34236, uint32_t(2)); }), ({ const Value t34237[] = {({ const Value t34238[] = {Value(X_21139)}; call(H7_21098, undefined, t34238, uint32_t(1)); }), z_21140}; call(PY_21085, undefined, t34237, uint32_t(2)); }), Value((r4_21142 + ((num(smear_21091) * m3_21141) * 0.3))), Value(Jmax(0.9, (r4_21142 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34234, NM(324), SITE(22065), t34235, uint32_t(7)); }); });
}
} }
(void)({ const Value t34241 = ({ const Value t34239[] = {({ const Value t34240[] = {get(L5_21089, NM(579), SITE(22066)), body3_21104, Value(0.35)}; call(mixc18_21088, undefined, t34240, uint32_t(3)); }), Value(0.5)}; call(css12_21087, undefined, t34239, uint32_t(2)); }); set(c2_21083, NM(27), t34241, SITE(22067)); t34241; });
(void)({ const Value t34242 = c2_21083; invoke(t34242, NM(204), SITE(22068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80139
Value w2211(const Call& c) { (void)c;   const Value c2_21363 = c.fn->held_()[0]; const Value PX_21364 = c.fn->held_()[1]; const double X_21372 = num(c.fn->held_()[2]); const double z_21373 = num(c.fn->held_()[3]); const Value PY_21365 = c.fn->held_()[4]; const Value H7_21369 = c.fn->held_()[5];  const Value t34559 = listOf(c[0]); Value a2_21375 = element(t34559, 0.0); Value b_21376 = element(t34559, 1.0); Value k_21377 = c[1]; 
return ({ const Value t34560 = c2_21363; const Value t34561 = element(t34560, (truthy(k_21377) ? TX(257) : TX(258))); ({ const Value t34562[] = {({ const Value t34563[] = {add(Value(X_21372), a2_21375), add(Value(z_21373), b_21376)}; call(PX_21364, undefined, t34563, uint32_t(2)); }), ({ const Value t34564[] = {({ const Value t34565[] = {add(Value(X_21372), a2_21375)}; call(H7_21369, undefined, t34565, uint32_t(1)); }), add(Value(z_21373), b_21376)}; call(PY_21365, undefined, t34564, uint32_t(2)); })}; call(t34561, t34560, t34562, uint32_t(2)); }); });
}
// mean 80626
Value f2227(double ve_21706) { Globals& G = *now_; 
double l_21707 = 0.0; double a2_21708 = 0.0; double b_21709 = 0.0;
{ double k_21710 = 0.0;
for (; (k_21710 < 9.0); (k_21710 = (k_21710 + 1.0))) {
{
Value p_21711 = f2226((({ double t35325 = Jround(({ double t35324 = ((k_21710 + 0.5) / 9.0); (t35324 * (G.TX_2585 - 1.0)); })); (t35325 * num(G.NV_2559)); }) * 3.0), Value(ve_21706), undefined);
(void)(l_21707 = ({ double t35326 = l_21707; (t35326 + (num(element(p_21711, 0.0)) / 9.0)); }));
(void)(a2_21708 = ({ double t35327 = a2_21708; (t35327 + (num(element(p_21711, 1.0)) / 9.0)); }));
(void)(b_21709 = ({ double t35328 = b_21709; (t35328 + (num(element(p_21711, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21707), Value(a2_21708), Value(b_21709)});
}
// at19 82243
Value f2267(double u_22360, Value v2_22361, Value w__22362, double al_22363, Value g_22340, Value sky4_22336, Value body3_22334, Value rim4_22335, double full_22337, double hide_22339) { Globals& G = *now_; 
return ({ const Value t37288 = g_22340; ({ const Value t37289[] = {Value(u_22360), ({ const Value t37290[] = {({ const Value t37291[] = {sky4_22336, ({ const Value t37292[] = {body3_22334, rim4_22335, v2_22361}; call(G.mixc3_2555, undefined, t37292, uint32_t(3)); }), Value((full_22337 * num(w__22362)))}; call(G.mixc3_2555, undefined, t37291, uint32_t(3)); }), Value((al_22363 * hide_22339))}; call(G.css2_2554, undefined, t37290, uint32_t(2)); })}; invoke(t37288, NM(45), SITE(23906), t37289, uint32_t(2)); }); });
}
// notch 82889
double f2288(Value i_22533, Value way4_22520, Box* X0_22155, double dX_22154, Value world_22021, Value P15_22158, Value V5_22159) { Globals& G = *now_; 
double h5_22534 = num(({ double t37759 = (f2287(i_22533, P15_22158, V5_22159) * num(way4_22520)); add(Value(t37759), add(X0_22155->v, Value((num(i_22533) * dX_22154)))); }));
return Jmax(0.0, ({ double t37762 = (1.3 + (1.8 * num(({ const Value t37760[] = {get(world_22021, NM(492), SITE(24205)), Value(1760.0), Value((h5_22534 / 2.3))}; call(G.noise_269, undefined, t37760, uint32_t(3)); })))); (t37762 + (1.5 * (num(({ const Value t37761[] = {get(world_22021, NM(492), SITE(24206)), Value(1761.0), Value(Jround((h5_22534 / 0.9)))}; call(G.hash_268, undefined, t37761, uint32_t(3)); })) - 0.5))); }));
}
// hem 83326
Value f2329(Value z_22883, Value world_22021, Box* land2_22037, Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* tone3_22120, Box* frost_22110, Box* L5_22077, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
Value col_22884 = ({ Value t38426 = G.HEM_1492; element(t38426, get(get(world_22021, NM(104), SITE(24504)), NM(80), SITE(24505))); }); Value C7_22885 = ({ const Value t38428 = land2_22037->v; Value t38427 = get(t38428, NM(1533), SITE(24506)); if (!truthy(t38427)) { t38427 = construct(global(NM(679), SITE(24508)), nullptr, uint32_t(0)); set(t38428, NM(1533), t38427, SITE(24507)); } t38427; });
for (Walk t38429((less(z_22883, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_22883, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38429.next();) { Value zz_22886 = t38429.now();
{
double m3_22887 = (num(f3_22040->v) / num(add(zz_22886, dz_22032->v))); double w2_22888 = ((G.STEP7_2625 * num(zz_22886)) / num(f3_22040->v)); double W9_22889 = (w2_22888 * 24.0);
Value K2_22890 = ({ const Value t38430 = C7_22885; ({ const Value t38431[] = {zz_22886}; invoke(t38430, NM(75), SITE(24509), t38431, uint32_t(1)); }); });
if ((!truthy(K2_22890) || !equal(get(K2_22890, NM(4), SITE(24510)), Value(w2_22888)))) {
(void)({ const Value t38432 = C7_22885; ({ const Value t38433[] = {zz_22886, (K2_22890 = made(SHAPE(464), {Value(w2_22888), ({ const Value t38435 = ({ const Value t38434[] = {Value(64.0)}; construct(global(NM(1403), SITE(24511)), t38434, uint32_t(1)); }); ({ const Value t38436[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38435, NM(204), SITE(24512), t38436, uint32_t(1)); }); }), Value(array())}))}; invoke(t38432, NM(76), SITE(24513), t38433, uint32_t(2)); }); });
}
double a2_22891 = std::floor(((num(s2_22042->v) - (((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24514)))) + 12.0) / m3_22887)) / W9_22889)); double b_22892 = std::floor((num(add(s2_22042->v, Value((((num(right2_22054->v) - num(carX_22050->v)) + 12.0) / m3_22887)))) / W9_22889));
{ Box* e_22893 = box(Value(0.0));
for (bool t38437 = false;; t38437 = true) { if (t38437) { e_22893 = box(e_22893->v); (e_22893->v = Value((num(e_22893->v) + 1.0)));
 } if (!less(e_22893->v, Value(2.0), 0)) break;
{
bool any2_22894 = false;
(void)({ const Value t38438 = c2_22019->v; invoke(t38438, NM(119), SITE(24515), nullptr, uint32_t(0)); });
{ double g_22895 = a2_22891;
for (; (g_22895 <= b_22892); (g_22895 = (g_22895 + 1.0))) {
{
double at19_22896 = double(i32(g_22895) & i32(63.0));
if (({ Value t38440 = element(get(K2_22890, NM(495), SITE(24516)), at19_22896); !equal(t38440, Value(g_22895)); })) {
{
(void)({ Value t38442 = get(K2_22890, NM(495), SITE(24517)); ({ const double t38441 = g_22895; put(t38442, Value(at19_22896), Value(t38441)); t38441; }); });
(void)({ Value t38444 = get(K2_22890, NM(296), SITE(24518)); ({ const Value t38443 = f2331(z_22883, zz_22886, (g_22895 * 24.0), w2_22888, m3_22887, world_22021, land2_22037); put(t38444, Value(at19_22896), t38443); t38443; }); });
}
}
Value o_22897 = element(get(K2_22890, NM(296), SITE(24519)), at19_22896);
if (truthy(lengthOf(({ Value t38445 = get(o_22897, NM(117), SITE(24520)); element(t38445, e_22893->v); }), SITE(24521)))) {
{
(void)(any2_22894 = true);
(void)({ const Value t38446[] = {c2_22019->v, ({ Value t38447 = get(o_22897, NM(302), SITE(24522)); element(t38447, e_22893->v); }), f2571(Value((g_22895 * W9_22889)), zz_22886, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(get(o_22897, NM(542), SITE(24523)), zz_22886, yh_22052, H0_22049, f3_22040, dz_22032)), Value(m3_22887)}; call(G.area4_2671, undefined, t38446, uint32_t(5)); });
}
}
}
} }
if (any2_22894) {
{
(void)({ Value t38454 = c2_22019->v; ({ const Value t38453 = ({ const Value t38448[] = {f2592(zz_22886, f2588(({ const Value t38449 = L5_22077->v; ({ const Value t38450[] = {({ const Value t38451 = col_22884; ({ const Value t38452[] = {Value(function(w2330, "", 1, {Value(reinterpret_cast<uint64_t>(e_22893), 0)}, 2))}; invoke(t38451, NM(16), SITE(24524), t38452, uint32_t(1)); }); })}; invoke(t38449, NM(193), SITE(24525), t38450, uint32_t(1)); }); }), Value(0.5), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t38448, uint32_t(1)); }); set(t38454, NM(27), t38453, SITE(24526)); t38453; }); });
(void)({ const Value t38455 = c2_22019->v; invoke(t38455, NM(204), SITE(24527), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// rimFrom 82550
Value f2641(Value wet7_24855, double N8_24856, Value edge8_24857, Value RIM3_22191) { Globals& G = *now_; 
double P16_24858 = 70.0; double E2_24859 = (N8_24856 + P16_24858); Value G22_24860 = ({ const Value t43393 = G.drawRoad_7601; Value t43392 = get(t43393, NM(359), SITE(27426)); if (!truthy(t43392)) { t43392 = ({ const Value t43394[] = {Value(900.0)}; construct(global(NM(205), SITE(27428)), t43394, uint32_t(1)); }); set(t43393, NM(359), t43392, SITE(27427)); } t43392; });
{ double i_24862 = (-P16_24858);
for (; (i_24862 < E2_24859); (i_24862 = (i_24862 + 1.0))) {
{
if (truthy(({ const Value t43396[] = {Value(i_24862)}; call(wet7_24855, undefined, t43396, uint32_t(1)); }))) {
{
(void)({ const double t43397 = (-1.0); put(G22_24860, Value((i_24862 + P16_24858)), Value(t43397)); t43397; });
continue;
}
}
double q2_24863 = i_24862;
while ((((q2_24863 + 1.0) < E2_24859) && !truthy(({ const Value t43398[] = {Value((q2_24863 + 1.0))}; call(wet7_24855, undefined, t43398, uint32_t(1)); })))) {
(q2_24863 = (q2_24863 + 1.0));
}
double wide4_24864 = ({ double t43403 = ({ double t43401 = ({ double t43399 = q2_24863; (t43399 - i_24862); }); (t43401 + ((i_24862 > (-P16_24858)) ? (1.0 - num(({ const Value t43400[] = {Value((i_24862 - 1.0)), Value((-1.0))}; call(edge8_24857, undefined, t43400, uint32_t(2)); }))) : 9.0)); }); (t43403 + ((q2_24863 < (E2_24859 - 1.0)) ? (1.0 - num(({ const Value t43402[] = {Value((q2_24863 + 1.0)), Value(1.0)}; call(edge8_24857, undefined, t43402, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43404 = G22_24860; ({ const Value t43405[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24864 / 8.0))))), Value((i_24862 + P16_24858)), Value(((q2_24863 + P16_24858) + 1.0))}; invoke(t43404, NM(204), SITE(27429), t43405, uint32_t(3)); }); });
(void)(i_24862 = q2_24863);
}
} }
Value d_24861 = Value(1000000000.0);
{ double i_24865 = (-P16_24858);
for (; (i_24865 < N8_24856); (i_24865 = (i_24865 + 1.0))) {
{
Value g_24866 = element(G22_24860, (i_24865 + P16_24858));
(void)(d_24861 = (less(g_24866, Value(0.0), 3) ? Value(Jmin(num(add(d_24861, Value(1.0))), num(g_24866))) : ({ Value t43408 = d_24861; add(t43408, (((i_24865 > (-P16_24858)) && less(element(G22_24860, ((i_24865 + P16_24858) - 1.0)), Value(0.0), 3)) ? ({ const Value t43407[] = {Value(i_24865), Value(1.0)}; call(edge8_24857, undefined, t43407, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24865 >= 0.0)) {
(void)({ double t43410 = i_24865; ({ const Value t43409 = d_24861; put(RIM3_22191, Value(t43410), t43409); t43409; }); });
}
}
} }
(void)(d_24861 = Value(1000000000.0));
{ double i_24867 = (E2_24859 - 1.0);
for (; (i_24867 >= 0.0); (i_24867 = (i_24867 - 1.0))) {
{
Value g_24868 = element(G22_24860, (i_24867 + P16_24858));
(void)(d_24861 = (less(g_24868, Value(0.0), 3) ? Value(Jmin(num(add(d_24861, Value(1.0))), num(g_24868))) : ({ Value t43413 = d_24861; add(t43413, (((i_24867 < (E2_24859 - 1.0)) && less(element(G22_24860, ((i_24867 + P16_24858) + 1.0)), Value(0.0), 3)) ? ({ const Value t43412[] = {Value(i_24867), Value((-1.0))}; call(edge8_24857, undefined, t43412, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24867 < N8_24856) && ({ Value t43414 = d_24861; less(t43414, element(RIM3_22191, i_24867), 0); }))) {
(void)({ double t43416 = i_24867; ({ const Value t43415 = d_24861; put(RIM3_22191, Value(t43416), t43415); t43415; }); });
}
}
} }
return undefined;
}
// edge7 85115
Value f2661(Value z_24986, Value up6_24987, double M7_22157, Box* PX_22055, Box* X0_22155, double dX_22154, Box* PY_22056, Value P15_22158, Box* c2_22019, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { if (missing(up6_24987)) up6_24987 = Value(0.0); 
{ double i_24988 = 0.0;
for (; (i_24988 <= M7_22157); (i_24988 = (i_24988 + 1.0))) {
{
Value q2_24989 = f2660(i_24988, z_24986); Value x_24990 = f2571(add(X0_22155->v, Value((i_24988 * dX_22154))), q2_24989, carX_22050, s2_22042, f3_22040, dz_22032); double y_24991 = f2572(add(element(P15_22158, i_24988), up6_24987), q2_24989, yh_22052, H0_22049, f3_22040, dz_22032);
if (truthy(i_24988)) { (void)({ const Value t43478 = c2_22019->v; ({ const Value t43479[] = {x_24990, Value(y_24991)}; invoke(t43478, NM(276), SITE(27464), t43479, uint32_t(2)); }); });
 } else { (void)({ const Value t43480 = c2_22019->v; ({ const Value t43481[] = {x_24990, Value(y_24991)}; invoke(t43480, NM(326), SITE(27465), t43481, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2661(const Call& c) { (void)c; const double M7_22157 = num(c.fn->held_()[0]); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22154 = num(c.fn->held_()[3]); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22158 = c.fn->held_()[5]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2661(c[0], c[1], M7_22157, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); }
// function 88379
Value w2753(const Call& c) { (void)c;   const double w_25473 = num(c.fn->held_()[0]);  Value __25486 = c[0]; Value q2_25487 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25487) * 0.43)))}), listed({Value((w_25473 - 0.6)), Value((1.2 + (num(q2_25487) * 0.43)))})});
}
// r4 89878
Value f2762(double n4_25545, Value o_25524) { Globals& G = *now_; 
return ({ const Value t44554[] = {get(o_25524, NM(492), SITE(28280)), Value(n4_25545)}; call(G.hash_268, undefined, t44554, uint32_t(2)); });
}
// at19 90144
Value f2790(double e_25739, Value Y_25727, Value K2_25719, Value i0_25722, Value dx_25725, Value z_25721, Value n3_25720) { 
return ({ const Value t44901 = element(Y_25727, e_25739); !t44901.none() ? t44901 : ({ const Value t44897 = K2_25719; ({ const Value t44898[] = {element(({ const Value t44899 = get(K2_25719, NM(104), SITE(28497)); ({ const Value t44900[] = {Value((num(add(i0_25722, Value(e_25739))) * num(dx_25725))), z_25721, add(Value(700.0), n3_25720)}; invoke(t44899, NM(42), SITE(28498), t44900, uint32_t(3)); }); }), 0.0), z_25721}; invoke(t44897, NM(593), SITE(28499), t44898, uint32_t(2)); }); }); });
}
// fill 90155
Value f2792(Value g_25753, Value col_25754, Value line10_25755, Value c2_25728) { 
(void)({ const Value t44904 = c2_25728; invoke(t44904, NM(119), SITE(28500), nullptr, uint32_t(0)); });
for (Walk t44905(g_25753); t44905.next();) { Value l_25756 = t44905.now();
(void)({ const Value t44906 = l_25756; ({ const Value t44907[] = {Value(function(w2793, "", 2, {c2_25728}, 2))}; invoke(t44906, NM(21), SITE(28501), t44907, uint32_t(1)); }); });
}
(void)({ const Value t44908 = col_25754; set(c2_25728, NM(27), t44908, SITE(28502)); t44908; });
(void)({ const Value t44909 = c2_25728; invoke(t44909, NM(204), SITE(28503), nullptr, uint32_t(0)); });
if (truthy(line10_25755)) {
{
(void)({ const Value t44910 = line10_25755; set(c2_25728, NM(289), t44910, SITE(28504)); t44910; });
(void)({ const double t44911 = 0.7; set(c2_25728, NM(290), Value(t44911), SITE(28505)); t44911; });
(void)({ const Value t44912 = c2_25728; invoke(t44912, NM(291), SITE(28506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91718
Value w2842(const Call& c) { (void)c;     Value p_26129 = c[0]; Value q2_26130 = c[1]; 
return Value(({ Value t45702 = element(p_26129, 1.0); (num(t45702) - num(element(q2_26130, 1.0))); }));
}
// X 91832
Value f2856(Value a2_26239, Value x_26220, Value m3_26222) { 
return add(x_26220, Value((num(a2_26239) * num(m3_26222))));
}
// function 100404
Value w3061(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0];  Value a2_27671 = c[0]; 
return listed({listed({Value((num(a2_27671) * num(w_27644))), Value(0.1)}), listed({Value((num(a2_27671) * num(w_27644))), Value(3.05)})});
}
// function 101459
Value w3126(const Call& c) { (void)c;   const Value c2_28150 = c.fn->held_()[0];  Value p_28182 = c[0]; Value i_28183 = c[1]; 
return ({ const Value t50070 = c2_28150; const Value t50071 = element(t50070, (truthy(i_28183) ? TX(257) : TX(258))); ({ const Value t50072[] = {element(p_28182, 0.0), Value((num(element(p_28182, 1.0)) - 0.5))}; call(t50071, t50070, t50072, uint32_t(2)); }); });
}
// function 118446
Value w3614(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58793[] = {Value(0.014)}; call(G.space_3731, undefined, t58793, uint32_t(1)); });
}
// over17 120533
Value f3696(Value K2_32751, Value n3_32752, Value z_32753, Value i0_32754, Value N8_32755, Value x02_32756, Value dx_32757, Value SP_32758, Value Y_32759) { Globals& G = *now_; 
const Value t60398 = K2_32751; needObject(t60398); Value c2_32760 = get(t60398, NM(186), SITE(37608)); Value L5_32761 = get(t60398, NM(207), SITE(37609)); Value world_32762 = get(t60398, NM(500), SITE(37610)); Value f3_32763 = get(t60398, NM(116), SITE(37611)); Value dz_32764 = get(t60398, NM(587), SITE(37612)); Value PX_32765 = get(t60398, NM(592), SITE(37613)); Value PY_32766 = get(t60398, NM(593), SITE(37614)); Value css12_32767 = get(t60398, NM(555), SITE(37615)); Value mixc18_32768 = get(t60398, NM(556), SITE(37616)); Value right2_32769 = get(t60398, NM(595), SITE(37617)); Value box11_32770 = get(t60398, NM(476), SITE(37618)); Value RG_32771 = get(t60398, NM(646), SITE(37619)); Value ra_32772 = get(t60398, NM(647), SITE(37620)); Value rb_32773 = get(t60398, NM(649), SITE(37621)); Value rt_32774 = get(t60398, NM(1591), SITE(37622)); double moon3_32775 = 1.0; Value cold3_32776 = (truthy(get(element(get(K2_32751, NM(646), SITE(37627)), ra_32772), NM(584), SITE(37628))) ? Value((truthy(get(element(get(K2_32751, NM(646), SITE(37623)), rb_32773), NM(584), SITE(37624))) ? 1.0 : (1.0 - num(rt_32774)))) : (truthy(get(element(get(K2_32751, NM(646), SITE(37625)), rb_32773), NM(584), SITE(37626))) ? rt_32774 : Value(0.0))); Value sd_32779 = get(world_32762, NM(492), SITE(37629)); Value z2_32780 = ({ const Value t60400 = ({ Value t60399 = G.Zs_3850; element(t60399, add(n3_32752, Value(1.0))); }); truthy(t60400) ? t60400 : Value(40.0); }); Value ground8_32781 = ({ const Value t60401 = L5_32761; ({ const Value t60402[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60401, NM(193), SITE(37630), t60402, uint32_t(1)); }); });
if ((less(z_32753, Value(100.0), 3) && less(get(L5_32761, NM(576), SITE(37631)), Value(0.02), 1))) {
{
Value side8_32788 = ({ const Value t60403[] = {Value((num(get(L5_32761, NM(271), SITE(37632))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60403, uint32_t(3)); }); double S_3_32789 = ({ const double t60404 = Jsign(num(side8_32788)); truthy(t60404) ? t60404 : 1.0; }); double A3_32790 = std::fabs(num(side8_32788));
if ((A3_32790 > 0.05)) {
{
(void)({ const Value t60405 = c2_32760; invoke(t60405, NM(119), SITE(37633), nullptr, uint32_t(0)); });
Value D11_32791 = ({ const Value t60407 = G.over17_7874; Value t60406 = get(t60407, NM(550), SITE(37634)); if (!truthy(t60406)) { t60406 = ({ const Value t60408[] = {Value(600.0)}; construct(global(NM(205), SITE(37636)), t60408, uint32_t(1)); }); set(t60407, NM(550), t60406, SITE(37635)); } t60406; });
{ double i_32793 = 0.0;
for (; less(Value(i_32793), N8_32755, 0); (i_32793 = (i_32793 + 1.0))) {
{
double v_32794 = 0.0;
{ double e_32795 = (-3.0);
for (; (e_32795 <= 3.0); (e_32795 = (e_32795 + 1.0))) {
{
Value a2_32796 = ({ const Value t60411[] = {Value(({ double t60412 = i_32793; (t60412 + e_32795); })), Value(0.0), Value((num(N8_32755) - 2.0))}; call(G.clamp4_264, undefined, t60411, uint32_t(3)); });
(void)(v_32794 = ({ double t60414 = v_32794; (t60414 + (({ Value t60413 = element(Y_32759, add(a2_32796, Value(1.0))); (num(t60413) - num(element(Y_32759, a2_32796))); }) * (-S_3_32789))); }));
}
} }
(void)({ double t60417 = i_32793; ({ const Value t60416 = ({ const Value t60415[] = {Value(((v_32794 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60415, uint32_t(3)); }); put(D11_32791, Value(t60417), t60416); t60416; }); });
}
} }
double dark5_32792 = ({ double t60423 = ({ double t60420 = (({ double t60419 = (0.46 - (0.1 * num(cold3_32776))); (t60419 + (0.34 * num(({ const Value t60418 = get(L5_32761, NM(433), SITE(37637)); truthy(t60418) ? t60418 : Value(0.0); })))); }) * A3_32790); (t60420 * num(get(L5_32761, NM(576), SITE(37638)))); }); (t60423 * (1.0 - (0.85 * num(({ const Value t60421 = K2_32751; ({ const Value t60422[] = {z_32753}; invoke(t60421, NM(589), SITE(37639), t60422, uint32_t(1)); }); }))))); });
if (less(z_32753, Value(1000.0), 1)) {
{
double G22_32797 = (num(z_32753) * 0.11); double m3_32798 = (num(f3_32763) / num(add(z_32753, dz_32764))); double a2_32799 = (std::floor((({ Value t60426 = get(K2_32751, NM(103), SITE(37640)); (num(t60426) - (({ Value t60425 = ({ const Value t60424[] = {get(K2_32751, NM(103), SITE(37641)), z_32753}; call(PX_32765, undefined, t60424, uint32_t(2)); }); (num(t60425) - num(get(box11_32770, NM(7), SITE(37642)))); }) / m3_32798)); }) / G22_32797)) - 1.0); double b_32800 = (std::ceil((num(({ Value t60428 = get(K2_32751, NM(103), SITE(37643)); add(t60428, Value(((num(right2_32769) - num(({ const Value t60427[] = {get(K2_32751, NM(103), SITE(37644)), z_32753}; call(PX_32765, undefined, t60427, uint32_t(2)); }))) / m3_32798))); })) / G22_32797)) + 1.0);
{ Box* i_32801 = box(Value(a2_32799));
for (bool t60429 = false;; t60429 = true) { if (t60429) { i_32801 = box(i_32801->v); (i_32801->v = Value((num(i_32801->v) + 1.0)));
 } if (!less(i_32801->v, Value(b_32800), 2)) break;
{
double X_32803 = (num(({ Value t60430 = add(i_32801->v, Value(0.15)); add(t60430, Value((0.7 * num(f3699(1.0, sd_32779, n3_32752, i_32801))))); })) * G22_32797); Value x_32804 = ({ const Value t60431[] = {Value(X_32803), z_32753}; call(PX_32765, undefined, t60431, uint32_t(2)); }); Value y_32805 = add(f3698(X_32803, Y_32759, N8_32755, dx_32757, i0_32754), Value(0.5)); double d_32806 = (((0.1 + (0.1 * num(f3699(2.0, sd_32779, n3_32752, i_32801)))) * num(z_32753)) * m3_32798); double w_32807 = (((0.035 + (0.05 * num(f3699(3.0, sd_32779, n3_32752, i_32801)))) * num(z_32753)) * m3_32798); double o_32808 = (((0.35 + (0.6 * num(f3699(4.0, sd_32779, n3_32752, i_32801)))) * d_32806) * (-S_3_32789));
if (less(f3699(0.0, sd_32779, n3_32752, i_32801), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60432 = c2_32760; ({ const Value t60433[] = {x_32804, f3700(0.0, X_32803, m3_32798, Y_32759, N8_32755, dx_32757, i0_32754)}; invoke(t60432, NM(326), SITE(37645), t60433, uint32_t(2)); }); });
(void)({ const Value t60434 = c2_32760; ({ const Value t60435[] = {Value((num(x_32804) - ((S_3_32789 * w_32807) * 0.5))), f3700((((-S_3_32789) * w_32807) * 0.5), X_32803, m3_32798, Y_32759, N8_32755, dx_32757, i0_32754), Value((num(x_32804) - (S_3_32789 * w_32807))), f3700(((-S_3_32789) * w_32807), X_32803, m3_32798, Y_32759, N8_32755, dx_32757, i0_32754)}; invoke(t60434, NM(327), SITE(37646), t60435, uint32_t(4)); }); });
(void)({ const Value t60436 = c2_32760; ({ const Value t60437[] = {Value(((num(x_32804) - (S_3_32789 * w_32807)) + (o_32808 * 0.2))), add(y_32805, Value((d_32806 * 0.5))), Value((num(add(x_32804, Value(o_32808))) - ((S_3_32789 * w_32807) * 0.5))), add(y_32805, Value(d_32806))}; invoke(t60436, NM(327), SITE(37647), t60437, uint32_t(4)); }); });
(void)({ const Value t60438 = c2_32760; ({ const Value t60439[] = {add(x_32804, Value((o_32808 * 0.1))), add(y_32805, Value((d_32806 * 0.55))), x_32804, y_32805}; invoke(t60438, NM(327), SITE(37648), t60439, uint32_t(4)); }); });
(void)({ const Value t60440 = c2_32760; invoke(t60440, NM(277), SITE(37649), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60443 = ({ const Value t60441[] = {({ const Value t60442[] = {get(L5_32761, NM(104), SITE(37650)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32768, undefined, t60442, uint32_t(3)); }), Value((0.22 * dark5_32792))}; call(css12_32767, undefined, t60441, uint32_t(2)); }); set(c2_32760, NM(27), t60443, SITE(37651)); t60443; });
(void)({ const Value t60444 = c2_32760; invoke(t60444, NM(204), SITE(37652), nullptr, uint32_t(0)); });
(void)({ const Value t60445 = c2_32760; invoke(t60445, NM(119), SITE(37653), nullptr, uint32_t(0)); });
}
}
{ double i_32812 = 0.0;
for (; less(Value(i_32812), N8_32755, 0); (i_32812 = (i_32812 + 1.0))) {
(void)({ const Value t60447 = c2_32760; const Value t60448 = element(t60447, (truthy(i_32812) ? TX(257) : TX(258))); ({ const Value t60449[] = {add(x02_32756, Value((i_32812 * num(SP_32758)))), add(element(Y_32759, i_32812), Value(0.4))}; call(t60448, t60447, t60449, uint32_t(2)); }); });
} }
{ double i_32813 = (num(N8_32755) - 1.0);
for (; (i_32813 >= 0.0); (i_32813 = (i_32813 - 1.0))) {
(void)({ const Value t60451 = c2_32760; ({ const Value t60452[] = {add(x02_32756, Value((i_32813 * num(SP_32758)))), ({ Value t60455 = add(element(Y_32759, i_32813), Value(0.4)); add(t60455, Value(({ Value t60454 = element(D11_32791, i_32813); (num(t60454) * (17.0 + (5.0 * num(({ const Value t60453[] = {sd_32779, add(Value(3010.0), n3_32752), Value((num(add(i0_32754, Value(i_32813))) / 7.0))}; call(G.noise_269, undefined, t60453, uint32_t(3)); }))))); }))); })}; invoke(t60451, NM(276), SITE(37654), t60452, uint32_t(2)); }); });
} }
(void)({ const Value t60456 = c2_32760; invoke(t60456, NM(277), SITE(37655), nullptr, uint32_t(0)); });
(void)({ const Value t60459 = ({ const Value t60457[] = {({ const Value t60458[] = {get(L5_32761, NM(104), SITE(37656)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32768, undefined, t60458, uint32_t(3)); }), Value(dark5_32792)}; call(css12_32767, undefined, t60457, uint32_t(2)); }); set(c2_32760, NM(27), t60459, SITE(37657)); t60459; });
(void)({ const Value t60460 = c2_32760; invoke(t60460, NM(204), SITE(37658), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3581(K2_32751, n3_32752, z_32753, z2_32780);
if (equal(n3_32752, Value(3.0))) {
(void)f3635(K2_32751);
}
if ((less(z_32753, Value(1000.0), 1) || less(z_32753, Value(60.0), 0))) {
return undefined;
}
Value sun_32783 = listed({get(L5_32761, NM(271), SITE(37659)), Value((-std::cos(std::asin(num(({ const Value t60461[] = {get(L5_32761, NM(271), SITE(37660)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60461, uint32_t(3)); }))))))});
{
double G22_32815 = (num(z_32753) * 0.44); const Value t60462 = listOf(f3701(G22_32815, K2_32751, PX_32765, z_32753, box11_32770, dz_32764, f3_32763, right2_32769)); Value a2_32816 = element(t60462, 0.0); Value b_32817 = element(t60462, 1.0); Value l_32818 = Value(array());
{ Box* i_32819 = box(a2_32816);
for (bool t60463 = false;; t60463 = true) { if (t60463) { i_32819 = box(i_32819->v); (i_32819->v = Value((num(i_32819->v) + 1.0)));
 } if (!less(i_32819->v, b_32817, 2)) break;
{ Box* e_32820 = box(Value(0.0));
for (bool t60464 = false;; t60464 = true) { if (t60464) { e_32820 = box(e_32820->v); (e_32820->v = Value((num(e_32820->v) + 1.0)));
 } if (!less(e_32820->v, Value(3.0), 0)) break;
{
double X_32822 = (num(({ Value t60465 = i_32819->v; add(t60465, f3702(1.0, sd_32779, n3_32752, e_32820, i_32819)); })) * G22_32815);
if ((({ Value t60467 = f3702(0.0, sd_32779, n3_32752, e_32820, i_32819); less(t60467, ({ Value t60466 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60466, e_32820->v); }), 1); }) || less(({ const Value t60468 = world_32762; ({ const Value t60469[] = {Value(X_32822), Value(function(w3703, "", 1, {}, 2))}; invoke(t60468, NM(267), SITE(37661), t60469, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32823 = ((num(z_32753) - num(z2_32780)) / 2.0); double R6_32824 = (half6_32823 * (truthy(e_32820->v) ? (0.1 + (0.16 * num(f3702(2.0, sd_32779, n3_32752, e_32820, i_32819)))) : (0.3 + (0.55 * Jpow(num(f3702(2.0, sd_32779, n3_32752, e_32820, i_32819)), 1.5))))); Value zc_32825 = ({ const Value t60470[] = {add(z2_32780, Value((R6_32824 * 1.12))), Value((num(z_32753) - (R6_32824 * 1.12))), f3702(3.0, sd_32779, n3_32752, e_32820, i_32819)}; call(G.mix3_265, undefined, t60470, uint32_t(3)); });
if (((((less(({ const Value t60471 = get(K2_32751, NM(104), SITE(37662)); ({ const Value t60472[] = {Value(X_32822), zc_32825}; invoke(t60471, NM(599), SITE(37663), t60472, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60473 = get(K2_32751, NM(104), SITE(37664)); ({ const Value t60474[] = {Value((X_32822 + (R6_32824 * 1.3))), zc_32825}; invoke(t60473, NM(599), SITE(37665), t60474, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60475 = get(K2_32751, NM(104), SITE(37666)); ({ const Value t60476[] = {Value((X_32822 - (R6_32824 * 1.3))), zc_32825}; invoke(t60475, NM(599), SITE(37667), t60476, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60477[] = {world_32762, Value(X_32822), zc_32825}; call(G.levelled_3618, undefined, t60477, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60480 = ({ const Value t60478[] = {world_32762, Value((X_32822 + R6_32824)), zc_32825}; call(G.levelled_3618, undefined, t60478, uint32_t(3)); }); add(t60480, ({ const Value t60479[] = {world_32762, Value((X_32822 - R6_32824)), zc_32825}; call(G.levelled_3618, undefined, t60479, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32826 = ({ const Value t60481 = K2_32751; ({ const Value t60482[] = {({ const Value t60483 = get(K2_32751, NM(104), SITE(37668)); ({ const Value t60484[] = {Value(X_32822), z2_32780}; invoke(t60483, NM(81), SITE(37669), t60484, uint32_t(2)); }); }), z2_32780}; invoke(t60481, NM(593), SITE(37670), t60482, uint32_t(2)); }); }); Value H7_32827 = ({ const Value t60485 = get(K2_32751, NM(104), SITE(37671)); ({ const Value t60486[] = {Value(X_32822), zc_32825}; invoke(t60485, NM(81), SITE(37672), t60486, uint32_t(2)); }); }); Value y12_32828 = ({ const Value t60487[] = {H7_32827, Value((num(zc_32825) - R6_32824))}; call(PY_32766, undefined, t60487, uint32_t(2)); }); Value y2_32829 = ({ const Value t60488[] = {H7_32827, add(zc_32825, Value(R6_32824))}; call(PY_32766, undefined, t60488, uint32_t(2)); }); Value x_32830 = ({ const Value t60489[] = {Value(X_32822), zc_32825}; call(PX_32765, undefined, t60489, uint32_t(2)); }); double rx_32831 = ({ double t60490 = (R6_32824 * num(f3_32763)); (t60490 / num(add(zc_32825, dz_32764))); });
(void)({ lo_32826; undefined; });
if (((((((num(y12_32828) - num(y2_32829)) < 0.7) || (rx_32831 < 1.6)) || less(x_32830, Value((num(get(box11_32770, NM(7), SITE(37673))) - (rx_32831 * 1.3))), 0)) || less(x_32830, add(right2_32769, Value((rx_32831 * 1.3))), 1)) || less(y2_32829, Value((num(f3698(X_32822, Y_32759, N8_32755, dx_32757, i0_32754)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60491 = l_32818; ({ const Value t60492[] = {listed({x_32830, Value((num(add(y12_32828, y2_32829)) / 2.0)), Value(rx_32831), Value(((num(y12_32828) - num(y2_32829)) / 2.0)), Value(((less(f3702(6.0, sd_32779, n3_32752, e_32820, i_32819), Value(0.62), 0) && (R6_32824 > (num(z_32753) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60491, NM(2), SITE(37674), t60492, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32818, SITE(37675)))) {
{
Value d_32835 = get(L5_32761, NM(576), SITE(37676));
(void)f3704(1.16, MISSING, MISSING, c2_32760, l_32818);
(void)({ const Value t60497 = ({ const Value t60493[] = {({ const Value t60494 = K2_32751; ({ const Value t60495[] = {z_32753, ({ const Value t60496[] = {ground8_32781, G.WHITE24_3828, Value(0.16)}; call(mixc18_32768, undefined, t60496, uint32_t(3)); })}; invoke(t60494, NM(372), SITE(37677), t60495, uint32_t(2)); }); }), Value((0.55 * moon3_32775))}; call(css12_32767, undefined, t60493, uint32_t(2)); }); set(c2_32760, NM(27), t60497, SITE(37678)); t60497; });
(void)({ const Value t60498 = c2_32760; invoke(t60498, NM(204), SITE(37679), nullptr, uint32_t(0)); });
(void)f3704(1.0, MISSING, MISSING, c2_32760, l_32818);
(void)({ const Value t60504 = ({ const Value t60499[] = {({ const Value t60500[] = {({ const Value t60501 = K2_32751; ({ const Value t60502[] = {z_32753, ground8_32781}; invoke(t60501, NM(372), SITE(37680), t60502, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60503 = get(L5_32761, NM(433), SITE(37681)); truthy(t60503) ? t60503 : Value(0.0); })))) * num(d_32835))))}; call(mixc18_32768, undefined, t60500, uint32_t(3)); }), Value(moon3_32775)}; call(css12_32767, undefined, t60499, uint32_t(2)); }); set(c2_32760, NM(27), t60504, SITE(37682)); t60504; });
(void)({ const Value t60505 = c2_32760; invoke(t60505, NM(204), SITE(37683), nullptr, uint32_t(0)); });
(void)f3704(0.74, ((-num(element(sun_32783, 0.0))) * 0.22), 0.16, c2_32760, l_32818);
(void)({ const Value t60510 = ({ const Value t60506[] = {({ const Value t60507 = K2_32751; ({ const Value t60508[] = {z_32753, ({ const Value t60509[] = {ground8_32781, G.BLACK20_3829, Value(0.16)}; call(mixc18_32768, undefined, t60509, uint32_t(3)); })}; invoke(t60507, NM(372), SITE(37684), t60508, uint32_t(2)); }); }), Value(moon3_32775)}; call(css12_32767, undefined, t60506, uint32_t(2)); }); set(c2_32760, NM(27), t60510, SITE(37685)); t60510; });
(void)({ const Value t60511 = c2_32760; invoke(t60511, NM(204), SITE(37686), nullptr, uint32_t(0)); });
if (less(cold3_32776, Value(0.02), 1)) {
{
(void)({ const Value t60512 = c2_32760; invoke(t60512, NM(119), SITE(37687), nullptr, uint32_t(0)); });
for (Walk t60513(l_32818); t60513.next();) { const Value t60514 = listOf(t60513.now()); Value x_32843 = element(t60514, 0.0); Value y_32844 = element(t60514, 1.0); Value rx_32845 = element(t60514, 2.0); Value ry_32846 = element(t60514, 3.0); Value ice_32847 = element(t60514, 4.0);
if (truthy(ice_32847)) {
{
(void)({ const Value t60515 = c2_32760; ({ const Value t60516[] = {Value(({ double t60517 = (num(x_32843) - ((num(element(sun_32783, 0.0)) * 0.3) * num(rx_32845))); (t60517 + (num(rx_32845) * 0.6)); })), add(y_32844, Value((0.24 * num(ry_32846))))}; invoke(t60515, NM(326), SITE(37688), t60516, uint32_t(2)); }); });
(void)({ const Value t60518 = c2_32760; ({ const Value t60519[] = {Value((num(x_32843) - ((num(element(sun_32783, 0.0)) * 0.3) * num(rx_32845)))), add(y_32844, Value((0.24 * num(ry_32846)))), Value((num(rx_32845) * 0.6)), Value((num(ry_32846) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60518, NM(324), SITE(37689), t60519, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60525 = ({ const Value t60520[] = {({ const Value t60521 = K2_32751; ({ const Value t60522[] = {z_32753, ({ const Value t60523 = L5_32761; ({ const Value t60524[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60523, NM(193), SITE(37690), t60524, uint32_t(1)); }); })}; invoke(t60521, NM(372), SITE(37691), t60522, uint32_t(2)); }); }), Value((0.62 * num(cold3_32776)))}; call(css12_32767, undefined, t60520, uint32_t(2)); }); set(c2_32760, NM(27), t60525, SITE(37692)); t60525; });
(void)({ const Value t60526 = c2_32760; invoke(t60526, NM(204), SITE(37693), nullptr, uint32_t(0)); });
}
}
(void)f3704(1.04, MISSING, MISSING, c2_32760, l_32818);
(void)({ const Value t60528 = ({ const Value t60527[] = {get(K2_32751, NM(36), SITE(37694)), Value((0.34 * moon3_32775))}; call(css12_32767, undefined, t60527, uint32_t(2)); }); set(c2_32760, NM(289), t60528, SITE(37695)); t60528; });
(void)({ const double t60529 = 0.8; set(c2_32760, NM(290), Value(t60529), SITE(37696)); t60529; });
(void)({ const Value t60530 = c2_32760; invoke(t60530, NM(291), SITE(37697), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32761, NM(576), SITE(37698)), Value(0.05), 1)) {
{
double g_32848 = (num(z_32753) * 0.085); const Value t60531 = listOf(f3701(g_32848, K2_32751, PX_32765, z_32753, box11_32770, dz_32764, f3_32763, right2_32769)); Value p0_32849 = element(t60531, 0.0); Value p1_32850 = element(t60531, 1.0); double S44_32851 = (less(element(sun_32783, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32852 = Value(array()); Value pale2_32853 = Value(array());
{ Box* i_32855 = box(p0_32849);
for (bool t60532 = false;; t60532 = true) { if (t60532) { i_32855 = box(i_32855->v); (i_32855->v = Value((num(i_32855->v) + 1.0)));
 } if (!less(i_32855->v, p1_32850, 2)) break;
{ Box* e_32856 = box(Value(0.0));
for (bool t60533 = false;; t60533 = true) { if (t60533) { e_32856 = box(e_32856->v); (e_32856->v = Value((num(e_32856->v) + 1.0)));
 } if (!less(e_32856->v, Value(2.0), 0)) break;
{

if (less(f3705(0.0, sd_32779, n3_32752, e_32856, i_32855), Value(0.5), 1)) {
continue;
}
double X_32858 = (num(({ Value t60534 = i_32855->v; add(t60534, f3705(1.0, sd_32779, n3_32752, e_32856, i_32855)); })) * g_32848); Value zc_32859 = ({ const Value t60535[] = {add(z2_32780, Value(1.0)), Value((num(z_32753) - 1.0)), f3705(2.0, sd_32779, n3_32752, e_32856, i_32855)}; call(G.mix3_265, undefined, t60535, uint32_t(3)); }); double R6_32860 = (num(z_32753) * (0.003 + (0.009 * Jpow(num(f3705(3.0, sd_32779, n3_32752, e_32856, i_32855)), 2.0))));
if ((less(({ const Value t60536 = get(K2_32751, NM(104), SITE(37699)); ({ const Value t60537[] = {Value(X_32858), zc_32859}; invoke(t60536, NM(599), SITE(37700), t60537, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60538[] = {world_32762, Value(X_32858), zc_32859}; call(G.levelled_3618, undefined, t60538, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32861 = ({ const Value t60539[] = {Value(X_32858), zc_32859}; call(PX_32765, undefined, t60539, uint32_t(2)); }); Value y_32862 = ({ const Value t60540[] = {({ const Value t60541 = get(K2_32751, NM(104), SITE(37701)); ({ const Value t60542[] = {Value(X_32858), zc_32859}; invoke(t60541, NM(81), SITE(37702), t60542, uint32_t(2)); }); }), zc_32859}; call(PY_32766, undefined, t60540, uint32_t(2)); }); double rx_32863 = ({ double t60543 = (R6_32860 * num(f3_32763)); (t60543 / num(add(zc_32859, dz_32764))); });
if ((less(y_32862, add(f3698(X_32858, Y_32759, N8_32755, dx_32757, i0_32754), Value(1.5)), 0) || (rx_32863 < 0.8))) {
continue;
}
(void)({ const Value t60544 = dark5_32852; ({ const Value t60545[] = {x_32861, y_32862, Value(rx_32863)}; invoke(t60544, NM(2), SITE(37703), t60545, uint32_t(3)); }); });
(void)({ const Value t60546 = pale2_32853; ({ const Value t60547[] = {Value((num(x_32861) - ((S44_32851 * rx_32863) * 0.5))), add(y_32862, Value((rx_32863 * 0.16))), Value((rx_32863 * 0.8))}; invoke(t60546, NM(2), SITE(37704), t60547, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60552 = ({ const Value t60548[] = {({ const Value t60549 = K2_32751; ({ const Value t60550[] = {z_32753, ({ const Value t60551[] = {ground8_32781, G.WHITE24_3828, Value(0.13)}; call(mixc18_32768, undefined, t60551, uint32_t(3)); })}; invoke(t60549, NM(372), SITE(37705), t60550, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32761, NM(576), SITE(37706)))))}; call(css12_32767, undefined, t60548, uint32_t(2)); }); set(c2_32760, NM(27), t60552, SITE(37707)); t60552; });
(void)f3706(pale2_32853, 0.2, c2_32760);
(void)({ const Value t60558 = ({ const Value t60553[] = {({ const Value t60554[] = {({ const Value t60555 = K2_32751; ({ const Value t60556[] = {z_32753, ground8_32781}; invoke(t60555, NM(372), SITE(37708), t60556, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60557 = get(L5_32761, NM(433), SITE(37709)); truthy(t60557) ? t60557 : Value(0.0); })))))}; call(mixc18_32768, undefined, t60554, uint32_t(3)); }), Value((0.75 * num(get(L5_32761, NM(576), SITE(37710)))))}; call(css12_32767, undefined, t60553, uint32_t(2)); }); set(c2_32760, NM(27), t60558, SITE(37711)); t60558; });
(void)f3706(dark5_32852, 0.15, c2_32760);
}
}
}
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hi 120534
Value f3698(double X_32785, Value Y_32759, Value N8_32755, Value dx_32757, Value i0_32754) { Globals& G = *now_; 
Value j_32786 = f3697(X_32785, dx_32757, i0_32754, N8_32755); double a2_32787 = double(i32(num(j_32786)) | i32(0.0));
return ({ const Value t60560[] = {element(Y_32759, a2_32787), element(Y_32759, Jmin((num(N8_32755) - 1.0), (a2_32787 + 1.0))), Value((num(j_32786) - a2_32787))}; call(G.mix3_265, undefined, t60560, uint32_t(3)); });
}
// half6 122952
Value f3813(double h4_33699) { Globals& G = *now_; 
return ((h4_33699 < 300.0) ? ({ const Value t62273[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33699 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62273, uint32_t(3)); }) : ((h4_33699 < 497.0) ? ({ const Value t62274[] = {Value(15.0), Value(9.0), Value(((h4_33699 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62274, uint32_t(3)); }) : ({ const Value t62275[] = {Value(4.0), Value(1.6), Value(((h4_33699 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62275, uint32_t(3)); })));
}
// function 124472
Value w3959(const Call& c) { (void)c;   const double a2_34702 = num(c.fn->held_()[0]); const double w_34697 = num(c.fn->held_()[1]);  Value __34706 = c[0]; Value k_34707 = c[1]; 
return listed({listed({Value((a2_34702 + 0.2)), Value((0.4 + (num(k_34707) * 0.4)))}), listed({Value(((a2_34702 + w_34697) - 0.2)), Value((0.4 + (num(k_34707) * 0.4)))})});
}
// farwall 125855
Value f3997(Value K2_35038) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66051 = get(K2_35038, NM(646), SITE(40534)); element(t66051, get(K2_35038, NM(647), SITE(40535))); }), NM(1244), SITE(40536))) && !truthy(get(({ Value t66052 = get(K2_35038, NM(646), SITE(40537)); element(t66052, get(K2_35038, NM(649), SITE(40538))); }), NM(1244), SITE(40539))))) {
return undefined;
}
const Value t66053 = K2_35038; needObject(t66053); Value L5_35039 = get(t66053, NM(207), SITE(40540)); Value css12_35040 = get(t66053, NM(555), SITE(40541)); Value mixc18_35041 = get(t66053, NM(556), SITE(40542)); Value f3_35042 = get(t66053, NM(116), SITE(40543)); Value dz_35043 = get(t66053, NM(587), SITE(40544)); Value PX_35044 = get(t66053, NM(592), SITE(40545)); Value PY_35045 = get(t66053, NM(593), SITE(40546)); Value world_35046 = get(t66053, NM(500), SITE(40547)); Value c2_35047 = get(t66053, NM(186), SITE(40548)); Value z_35048 = add(get(K2_35038, NM(1593), SITE(40549)), Value(0.7)); double m3_35049 = (num(f3_35042) / num(add(z_35048, dz_35043))); Value F6_35050 = ({ const Value t66054[] = {K2_35038}; call(G.near6_3171, undefined, t66054, uint32_t(1)); }); double thin4_35051 = (1.0 - (0.8 * num(({ const Value t66055[] = {Value(((num(get(K2_35038, NM(645), SITE(40550))) * m3_35049) / 14.0))}; call(G.clamp4_264, undefined, t66055, uint32_t(1)); }))));
for (Walk t66056(({ const Value t66058[] = {K2_35038, Value(10.0), Value(function(w3998, "", 1, {K2_35038}, 2))}; call(G.runs2_4044, undefined, t66058, uint32_t(3)); })); t66056.next();) { const Value t66057 = listOf(t66056.now()); Value a2_35053 = element(t66057, 0.0); Value b_35054 = element(t66057, 1.0);
{
(void)({ const Value t66059[] = {K2_35038, a2_35053, b_35054, z_35048, Value((-0.2)), Value(1.05), ({ const Value t66060[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35050, undefined, t66060, uint32_t(1)); })}; call(G.band5_4045, undefined, t66059, uint32_t(7)); });
(void)({ const Value t66061[] = {K2_35038, a2_35053, b_35054, z_35048, Value(0.93), Value(1.05), ({ const Value t66062[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35050, undefined, t66062, uint32_t(1)); })}; call(G.band5_4045, undefined, t66061, uint32_t(7)); });
for (Walk t66063(({ const Value t66065[] = {K2_35038, Value(10.0), Value(function(w3999, "", 1, {a2_35053, b_35054, world_35046}, 2))}; call(G.runs2_4044, undefined, t66065, uint32_t(3)); })); t66063.next();) { const Value t66064 = listOf(t66063.now()); Value p_35056 = element(t66064, 0.0); Value q2_35057 = element(t66064, 1.0);
{
Value clear2_35058 = ({ const Value t66066[] = {world_35046, p_35056}; call(G.clearWall_1812, undefined, t66066, uint32_t(2)); });
(void)({ const Value t66067[] = {K2_35038, p_35056, q2_35057, z_35048, Value(1.05), Value(3.1), (truthy(clear2_35058) ? ({ const Value t66068[] = {({ const Value t66069[] = {({ const Value t66070 = L5_35039; ({ const Value t66071[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66070, NM(193), SITE(40551), t66071, uint32_t(1)); }); }), get(L5_35039, NM(579), SITE(40552)), Value(0.5)}; call(mixc18_35041, undefined, t66069, uint32_t(3)); }), Value(0.34)}; call(css12_35040, undefined, t66068, uint32_t(2)); }) : ({ const Value t66072[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35050, undefined, t66072, uint32_t(1)); }))}; call(G.band5_4045, undefined, t66067, uint32_t(7)); });
if (!truthy(clear2_35058)) {
(void)({ const Value t66073[] = {K2_35038, p_35056, q2_35057, z_35048, Value(1.7), Value(1.86), ({ const Value t66074[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35050, undefined, t66074, uint32_t(1)); })}; call(G.band5_4045, undefined, t66073, uint32_t(7)); });
}
(void)({ const Value t66075[] = {K2_35038, p_35056, q2_35057, z_35048, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66076[] = {({ const Value t66077[] = {({ const Value t66078 = L5_35039; ({ const Value t66079[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66078, NM(193), SITE(40553), t66079, uint32_t(1)); }); }), get(L5_35039, NM(104), SITE(40554)), Value(0.2)}; call(mixc18_35041, undefined, t66077, uint32_t(3)); }), Value((0.75 * thin4_35051))}; call(css12_35040, undefined, t66076, uint32_t(2)); }), Value(1.1)}; call(G.posts_4046, undefined, t66075, uint32_t(9)); });
(void)({ const Value t66080[] = {K2_35038, p_35056, q2_35057, z_35048, Value(3.05), Value(3.2), ({ const Value t66081[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35050, undefined, t66081, uint32_t(1)); })}; call(G.band5_4045, undefined, t66080, uint32_t(7)); });
}
}
(void)({ const Value t66082[] = {K2_35038, a2_35053, b_35054, z_35048, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66083[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35051))}; call(css12_35040, undefined, t66083, uint32_t(2)); }), Value(1.0)}; call(G.posts_4046, undefined, t66082, uint32_t(9)); });
if (less(({ const Value t66084[] = {K2_35038}; call(G.eve3_3904, undefined, t66084, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35059 = (std::ceil((num(a2_35053) / 8.0)) * 8.0);
for (; less(Value(X_35059), b_35054, 0); (void)(X_35059 = (X_35059 + 8.0))) {
{
(void)({ const Value t66088 = ({ const Value t66086[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66087[] = {K2_35038}; call(G.eve3_3904, undefined, t66087, uint32_t(1)); }))) * thin4_35051))}; call(css12_35040, undefined, t66086, uint32_t(2)); }); set(c2_35047, NM(27), t66088, SITE(40555)); t66088; });
(void)({ const Value t66089 = c2_35047; ({ const Value t66090[] = {Value((num(({ const Value t66091[] = {Value(X_35059), z_35048}; call(PX_35044, undefined, t66091, uint32_t(2)); })) - 1.0)), ({ const Value t66092[] = {add(({ const Value t66093 = world_35046; ({ const Value t66094[] = {Value(X_35059)}; invoke(t66093, NM(42), SITE(40556), t66094, uint32_t(1)); }); }), Value(0.8)), z_35048}; call(PY_35045, undefined, t66092, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66089, NM(46), SITE(40557), t66090, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4000(K2_35038, (-1.0), ({ Value t66095 = get(K2_35038, NM(1593), SITE(40558)); add(t66095, get(G.MAST_1801, NM(442), SITE(40559))); }));
return undefined;
}
// masts 125876
Value f4000(Value K2_35060, double side8_35061, Value z_35062) { Globals& G = *now_; 
const Value t66099 = K2_35060; needObject(t66099); Value c2_35063 = get(t66099, NM(186), SITE(40560)); Value css12_35064 = get(t66099, NM(555), SITE(40561)); Value mixc18_35065 = get(t66099, NM(556), SITE(40562)); Value L5_35066 = get(t66099, NM(207), SITE(40563)); Value f3_35067 = get(t66099, NM(116), SITE(40564)); Value dz_35068 = get(t66099, NM(587), SITE(40565)); Value PX_35069 = get(t66099, NM(592), SITE(40566)); Value PY_35070 = get(t66099, NM(593), SITE(40567)); Value world_35071 = get(t66099, NM(500), SITE(40568)); Value smear_35072 = get(t66099, NM(645), SITE(40569)); double m3_35073 = (num(f3_35067) / num(add(z_35062, dz_35068))); Value n3_35074 = ({ const Value t66100[] = {K2_35060}; call(G.eve3_3904, undefined, t66100, uint32_t(1)); }); double soft9_35075 = ((num(smear_35072) * m3_35073) * 0.35); double q2_35076 = (1.0 / (1.0 + (soft9_35075 / 14.0))); Value F6_35077 = ({ const Value t66101[] = {K2_35060}; call(G.near6_3171, undefined, t66101, uint32_t(1)); }); Value z1_35078 = add(z_35062, Value((side8_35061 * num(get(G.MAST_1801, NM(270), SITE(40570)))))); double m1_35079 = (num(f3_35067) / num(add(z1_35078, dz_35068)));
for (Walk t66102(({ double t66103 = (num(get(K2_35060, NM(498), SITE(40571))) - 14.0); f930(world_35071, Value(t66103), add(get(K2_35060, NM(499), SITE(40572)), Value(14.0)), undefined); })); t66102.next();) { Value e_35080 = t66102.now();
{
if (!equal(get(e_35080, NM(271), SITE(40573)), Value(side8_35061))) {
continue;
}
Value H7_35081 = ({ const Value t66104 = world_35071; ({ const Value t66105[] = {get(e_35080, NM(103), SITE(40574))}; invoke(t66104, NM(42), SITE(40575), t66105, uint32_t(1)); }); }); Value x_35082 = ({ const Value t66106[] = {get(e_35080, NM(103), SITE(40576)), z_35062}; call(PX_35069, undefined, t66106, uint32_t(2)); }); Value x12_35083 = ({ const Value t66107[] = {get(e_35080, NM(103), SITE(40577)), z1_35078}; call(PX_35069, undefined, t66107, uint32_t(2)); }); Value y_35084 = ({ const Value t66108[] = {add(H7_35081, get(G.MAST_1801, NM(227), SITE(40578))), z_35062}; call(PY_35070, undefined, t66108, uint32_t(2)); }); Value y12_35085 = ({ const Value t66109[] = {add(H7_35081, get(G.MAST_1801, NM(227), SITE(40579))), z1_35078}; call(PY_35070, undefined, t66109, uint32_t(2)); }); Value col_35086 = (truthy(get(e_35080, NM(613), SITE(40580))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const double t66110 = q2_35076; set(c2_35063, NM(30), Value(t66110), SITE(40581)); t66110; });
(void)({ const Value t66111 = c2_35063; invoke(t66111, NM(119), SITE(40582), nullptr, uint32_t(0)); });
(void)({ const Value t66112 = c2_35063; ({ const Value t66113[] = {x_35082, ({ const Value t66114[] = {add(H7_35081, Value(((side8_35061 < 0.0) ? 1.0 : 0.5))), z_35062}; call(PY_35070, undefined, t66114, uint32_t(2)); })}; invoke(t66112, NM(326), SITE(40583), t66113, uint32_t(2)); }); });
(void)({ const Value t66115 = c2_35063; ({ const Value t66116[] = {x_35082, y_35084}; invoke(t66115, NM(276), SITE(40584), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = c2_35063; ({ const Value t66118[] = {x12_35083, y12_35085}; invoke(t66117, NM(276), SITE(40585), t66118, uint32_t(2)); }); });
(void)({ const Value t66125 = (less(n3_35074, Value(0.05), 1) ? ({ const Value t66119[] = {({ const Value t66120[] = {({ const Value t66121[] = {({ const Value t66122 = L5_35066; ({ const Value t66123[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66122, NM(193), SITE(40586), t66123, uint32_t(1)); }); }), get(L5_35066, NM(104), SITE(40587)), Value(0.14)}; call(mixc18_35065, undefined, t66121, uint32_t(3)); }), col_35086, Value((0.2 * num(n3_35074)))}; call(mixc18_35065, undefined, t66120, uint32_t(3)); })}; call(css12_35064, undefined, t66119, uint32_t(1)); }) : ({ const Value t66124[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35077, undefined, t66124, uint32_t(1)); })); set(c2_35063, NM(289), t66125, SITE(40588)); t66125; });
(void)({ const double t66126 = (Jmax(1.5, (0.14 * m3_35073)) + (soft9_35075 * 0.3)); set(c2_35063, NM(290), Value(t66126), SITE(40589)); t66126; });
(void)({ const Value t66127 = c2_35063; invoke(t66127, NM(291), SITE(40590), nullptr, uint32_t(0)); });
(void)({ const double t66128 = 1.0; set(c2_35063, NM(30), Value(t66128), SITE(40591)); t66128; });
(void)({ const Value t66135 = ({ const Value t66129[] = {({ const Value t66130[] = {({ const Value t66131 = L5_35066; ({ const Value t66132[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66131, NM(193), SITE(40592), t66132, uint32_t(1)); }); }), ({ const Value t66133[] = {col_35086, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35065, undefined, t66133, uint32_t(3)); }), n3_35074}; call(mixc18_35065, undefined, t66130, uint32_t(3)); }), ({ const Value t66134[] = {Value(q2_35076), Value((0.5 + (0.5 * q2_35076))), n3_35074}; call(G.mix3_265, undefined, t66134, uint32_t(3)); })}; call(css12_35064, undefined, t66129, uint32_t(2)); }); set(c2_35063, NM(27), t66135, SITE(40593)); t66135; });
(void)({ const Value t66136 = c2_35063; ({ const Value t66137[] = {Value(((num(x12_35083) - (0.55 * m1_35079)) - (soft9_35075 / 2.0))), Value((num(y12_35085) - (0.1 * m1_35079))), Value(((1.1 * m1_35079) + soft9_35075)), Value((0.2 * m1_35079))}; invoke(t66136, NM(46), SITE(40594), t66137, uint32_t(4)); }); });
if (less(n3_35074, Value(0.05), 1)) {
(void)({ const Value t66138[] = {K2_35060, x12_35083, y12_35085, Value((3.6 * m1_35079)), col_35086, Value(((0.5 * num(n3_35074)) * ((side8_35061 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3175, undefined, t66138, uint32_t(6)); });
}
}
}
return undefined;
}
// H7 125962
Value f4007(Value X_35147, Value world_35138) { 
return ({ const Value t66284 = world_35138; ({ const Value t66285[] = {X_35147}; invoke(t66284, NM(42), SITE(40705), t66285, uint32_t(1)); }); });
}
// W9 129138
Value f4048(double a2_35488, double y_35489, double wide4_35453, Value seed2_35454) { 
return listed({Value((((a2_35488 * wide4_35453) * 0.33) + Jmod(num(seed2_35454), 97.0))), Value((y_35489 * 1.6))});
}
// function 129148
Value w4051(const Call& c) { (void)c;     Value q2_35504 = c[0]; 
return Value((truthy(get(q2_35504, NM(1786), SITE(40982))) ? 1.0 : 0.0));
}
// q2 130366
Value f4264(double e_36965, double x_36966, double k_36961, double g_36958) { 
return listed({Value(x_36966), Value(((k_36961 * 7.0) + (e_36965 * g_36958)))});
}
// pumps2 130995
bool f4329(Value T6_37440, Value L5_37441, Value k_37442, Value dock_37443, double n3_37444) { Globals& G = *now_; 
const Value t70036 = T6_37440; needObject(t70036); Value box11_37445 = get(t70036, NM(476), SITE(43301)); Value a2_37446 = get(t70036, NM(60), SITE(43302)); Value q2_37447 = element(G.OLDPUMP_1269, k_37442);
if (equal(k_37442, TX(1105))) {
{
for (Walk t70037(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70037.next();) { const Value t70038 = listOf(t70037.now()); Value u_37456 = element(t70038, 0.0); Value e_37457 = element(t70038, 1.0);
{
Value s2_37458 = add(dock_37443, u_37456); double h4_37459 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70039[] = {Value(n3_37444), e_37457, Value(7.0)}; call(G.hash_268, undefined, t70039, uint32_t(3)); }))))));
(void)({ double t70040 = G.P13_4270; f4327(L5_37441, a2_37446, s2_37458, t70040, 0.33, 0.15, 1.06, element(G.DRUMS_1270, e_37457), 3.0, Value(1.0), MISSING); });
(void)({ double t70041 = G.P13_4270; Value t70042 = (truthy(e_37457) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4327(L5_37441, a2_37446, s2_37458, t70041, 0.15, 1.06, h4_37459, t70042, G.UNDER3_4273, undefined, MISSING); });
(void)({ double t70043 = G.P13_4270; f4327(L5_37441, a2_37446, s2_37458, t70043, 0.15, h4_37459, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70044 = G.P13_4270; f4327(L5_37441, a2_37446, s2_37458, t70044, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37447)) {
return false;
}
const Value t70045 = listOf(q2_37447); Value b_37448 = element(t70045, 0.0); Value c2_37449 = element(t70045, 1.0); double x02_37450 = (num(dock_37443) - 0.36); Value x12_37451 = add(dock_37443, Value(0.36)); double u0_37452 = (num(dock_37443) - 0.2); Value u1_37453 = add(dock_37443, Value(0.2)); double o0_37454 = (G.P13_4270 - 0.25); double o1_37455 = (G.P13_4270 + 0.25);
(void)({ const Value t70046[] = {Value(x02_37450), x12_37451, Value(o0_37454), Value(o1_37455), Value(0.15), Value(1.4), b_37448}; call(box11_37445, undefined, t70046, uint32_t(7)); });
(void)({ const Value t70047[] = {Value((num(dock_37443) - 0.375)), add(dock_37443, Value(0.375)), Value((G.P13_4270 - 0.265)), Value((G.P13_4270 + 0.265)), Value(0.5), Value(0.8), c2_37449}; call(box11_37445, undefined, t70047, uint32_t(7)); });
(void)({ const Value t70048 = L5_37441; ({ const Value t70049[] = {({ const Value t70050[] = {Value(x02_37450), Value(o0_37454), Value(1.4)}; call(a2_37446, undefined, t70050, uint32_t(3)); }), ({ const Value t70051[] = {Value(x02_37450), Value(o1_37455), Value(1.4)}; call(a2_37446, undefined, t70051, uint32_t(3)); }), ({ const Value t70052[] = {Value(u0_37452), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37446, undefined, t70052, uint32_t(3)); }), ({ const Value t70053[] = {Value(u0_37452), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37446, undefined, t70053, uint32_t(3)); }), ({ const Value t70054[] = {b_37448, Value(0.92)}; call(G.dim6_4271, undefined, t70054, uint32_t(2)); }), Value(3.0)}; invoke(t70048, NM(1749), SITE(43303), t70049, uint32_t(6)); }); });
(void)({ const Value t70055 = L5_37441; ({ const Value t70056[] = {({ const Value t70057[] = {x12_37451, Value(o1_37455), Value(1.4)}; call(a2_37446, undefined, t70057, uint32_t(3)); }), ({ const Value t70058[] = {x12_37451, Value(o0_37454), Value(1.4)}; call(a2_37446, undefined, t70058, uint32_t(3)); }), ({ const Value t70059[] = {u1_37453, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37446, undefined, t70059, uint32_t(3)); }), ({ const Value t70060[] = {u1_37453, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37446, undefined, t70060, uint32_t(3)); }), ({ const Value t70061[] = {b_37448, Value(0.75)}; call(G.dim6_4271, undefined, t70061, uint32_t(2)); }), Value(3.0)}; invoke(t70055, NM(1749), SITE(43304), t70056, uint32_t(6)); }); });
(void)({ const Value t70062 = L5_37441; ({ const Value t70063[] = {({ const Value t70064[] = {x12_37451, Value(o0_37454), Value(1.4)}; call(a2_37446, undefined, t70064, uint32_t(3)); }), ({ const Value t70065[] = {Value(x02_37450), Value(o0_37454), Value(1.4)}; call(a2_37446, undefined, t70065, uint32_t(3)); }), ({ const Value t70066[] = {Value(u0_37452), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37446, undefined, t70066, uint32_t(3)); }), ({ const Value t70067[] = {u1_37453, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37446, undefined, t70067, uint32_t(3)); }), ({ const Value t70068[] = {b_37448, Value(0.85)}; call(G.dim6_4271, undefined, t70068, uint32_t(2)); }), Value(3.0)}; invoke(t70062, NM(1749), SITE(43305), t70063, uint32_t(6)); }); });
(void)({ const Value t70069 = L5_37441; ({ const Value t70070[] = {({ const Value t70071[] = {Value(x02_37450), Value(o1_37455), Value(1.4)}; call(a2_37446, undefined, t70071, uint32_t(3)); }), ({ const Value t70072[] = {x12_37451, Value(o1_37455), Value(1.4)}; call(a2_37446, undefined, t70072, uint32_t(3)); }), ({ const Value t70073[] = {u1_37453, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37446, undefined, t70073, uint32_t(3)); }), ({ const Value t70074[] = {Value(u0_37452), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37446, undefined, t70074, uint32_t(3)); }), ({ const Value t70075[] = {b_37448, Value(0.95)}; call(G.dim6_4271, undefined, t70075, uint32_t(2)); }), Value(3.0)}; invoke(t70069, NM(1749), SITE(43306), t70070, uint32_t(6)); }); });
for (Walk t70076(listed({Value((-1.0)), Value(1.0)})); t70076.next();) { Value e_37460 = t70076.now();
{

(void)f4332((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37460, a2_37446, dock_37443, L5_37441);
(void)f4332((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37460, a2_37446, dock_37443, L5_37441);
(void)f4332(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37460, a2_37446, dock_37443, L5_37441);
(void)f4332(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37460, a2_37446, dock_37443, L5_37441);
Value H7_37463 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37477 = 1.0;
for (; ({ double t70078 = n4_37477; less(Value(t70078), lengthOf(H7_37463, SITE(43307)), 0); }); (n4_37477 = (n4_37477 + 1.0))) {
{
const Value t70079 = listOf(element(H7_37463, (n4_37477 - 1.0))); Value p_37478 = element(t70079, 0.0); Value r4_37479 = element(t70079, 1.0); const Value t70080 = listOf(element(H7_37463, n4_37477)); Value t_37480 = element(t70080, 0.0); Value w_37481 = element(t70080, 1.0); double g_37482 = ({ double t70081 = (num(t_37480) - num(p_37478)); Jhypot(t70081, (num(w_37481) - num(r4_37479))); }); double u_37483 = (((num(w_37481) - num(r4_37479)) / g_37482) * 0.02); double v_37484 = (((-(num(t_37480) - num(p_37478))) / g_37482) * 0.02);
(void)({ Value t70082 = listed({listed({Value((num(p_37478) - u_37483)), Value((num(r4_37479) - v_37484))}), listed({add(p_37478, Value(u_37483)), add(r4_37479, Value(v_37484))}), listed({add(t_37480, Value(u_37483)), add(w_37481, Value(v_37484))}), listed({Value((num(t_37480) - u_37483)), Value((num(w_37481) - v_37484))})}); f4330(t70082, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37460, a2_37446, dock_37443, L5_37441); });
(void)({ Value t70083 = listed({listed({add(p_37478, Value(u_37483)), add(r4_37479, Value(v_37484))}), listed({Value((num(p_37478) - u_37483)), Value((num(r4_37479) - v_37484))}), listed({Value((num(t_37480) - u_37483)), Value((num(w_37481) - v_37484))}), listed({add(t_37480, Value(u_37483)), add(w_37481, Value(v_37484))})}); f4330(t70083, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37460, a2_37446, dock_37443, L5_37441); });
}
} }
}
}
(void)({ double t70084 = G.P13_4270; Value t70085 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4327(L5_37441, a2_37446, dock_37443, t70084, 0.11, 1.68, 1.86, t70085, G.UNDER3_4273, Value(0.0), 0.23); });
(void)({ double t70086 = G.P13_4270; Value t70087 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4327(L5_37441, a2_37446, dock_37443, t70086, 0.23, 1.86, 2.08, t70087, G.UNDER3_4273, Value(1.0), 0.1); });
return true;
}
// tar5 134595
Value f4461(Value X_38533, double l_38534, Value o_38535, double w_38536, Value v_38537, Value h4_38538, double seam_38539, Value out10_38458) { if (missing(seam_38539)) seam_38539 = 0.5; 
bool whole3_38540 = (l_38534 > 9.0); double n3_38541 = (whole3_38540 ? 1.0 : ((l_38534 > 3.0) ? 3.0 : 2.0)); Value f3_38542 = listed({v_38537, Value((num(v_38537) * 0.99)), Value((num(v_38537) * 0.965))}); double e_38543 = (0.5 * (num(({ const Value t71836[] = {Value(90.0)}; call(h4_38538, undefined, t71836, uint32_t(1)); })) - 0.5)); Value at19_38544 = listed({Value(0.0)});
{ double k_38548 = 1.0;
for (; (k_38548 < n3_38541); (k_38548 = (k_38548 + 1.0))) {
(void)({ const Value t71838 = at19_38544; ({ const Value t71839[] = {Value(((l_38534 * ({ double t71841 = k_38548; (t71841 + (0.5 * (num(({ const Value t71840[] = {Value(91.0), Value(k_38548)}; call(h4_38538, undefined, t71840, uint32_t(2)); })) - 0.5))); })) / n3_38541))}; invoke(t71838, NM(2), SITE(44159), t71839, uint32_t(1)); }); });
} }
(void)({ const Value t71842 = at19_38544; ({ const Value t71843[] = {Value(l_38534)}; invoke(t71842, NM(2), SITE(44160), t71843, uint32_t(1)); }); });
Value up6_38546 = ({ const Value t71844 = at19_38544; ({ const Value t71845[] = {Value(function(w4463, "", 2, {X_38533, Value(n3_38541), Value(e_38543), o_38535, Value(whole3_38540), h4_38538, Value(w_38536)}, 2))}; invoke(t71844, NM(16), SITE(44161), t71845, uint32_t(1)); }); }); Value low9_38547 = ({ const Value t71846 = at19_38544; ({ const Value t71847[] = {Value(function(w4464, "", 2, {X_38533, Value(n3_38541), Value(e_38543), h4_38538, o_38535, Value(w_38536), Value(whole3_38540)}, 2))}; invoke(t71846, NM(16), SITE(44162), t71847, uint32_t(1)); }); });
{ double k_38555 = 0.0;
for (; (k_38555 < n3_38541); (k_38555 = (k_38555 + 1.0))) {
{
(void)({ const Value t71849 = out10_38458; ({ const Value t71850[] = {made(SHAPE(680), {listed({element(up6_38546, k_38555), element(up6_38546, (k_38555 + 1.0)), element(low9_38547, (k_38555 + 1.0)), element(low9_38547, k_38555)}), f3_38542, Value(1.0)})}; invoke(t71849, NM(2), SITE(44163), t71850, uint32_t(1)); }); });
if (!whole3_38540) {
{
(void)f4458(listed({element(up6_38546, k_38555), element(up6_38546, (k_38555 + 1.0))}), 0.06, seam_38539, 2.0, out10_38458);
(void)f4458(listed({element(low9_38547, (k_38555 + 1.0)), element(low9_38547, k_38555)}), 0.06, seam_38539, 2.0, out10_38458);
}
}
}
} }
(void)f4458(listed({element(up6_38546, n3_38541), element(low9_38547, n3_38541)}), 0.06, seam_38539, 2.0, out10_38458);
(void)f4458(listed({element(low9_38547, 0.0), element(up6_38546, 0.0)}), 0.06, seam_38539, 2.0, out10_38458);
return undefined;
}
// t 134948
Value f4514(Value x_38885, Value q2_38875) { 
double u_38886 = ({ double t72275 = (num(x_38885) - num(get(q2_38875, NM(124), SITE(44297)))); (t72275 / ({ Value t72274 = get(q2_38875, NM(61), SITE(44298)); (num(t72274) - num(get(q2_38875, NM(124), SITE(44299)))); })); });
return ({ Value t72277 = get(q2_38875, NM(1410), SITE(44300)); add(t72277, Value((({ Value t72276 = get(q2_38875, NM(1413), SITE(44301)); (num(t72276) - num(get(q2_38875, NM(1410), SITE(44302)))); }) * u_38886))); });
}
// function 137382
Value w4592(const Call& c) { (void)c;   const Value l_39558 = c.fn->held_()[0];  Value a2_39574 = c[0]; Value b_39575 = c[1]; 
return Value(({ double t73610 = ({ Value t73608 = get(element(l_39558, b_39575), NM(4), SITE(45349)); (num(t73608) * num(get(element(l_39558, b_39575), NM(140), SITE(45350)))); }); (t73610 - ({ Value t73609 = get(element(l_39558, a2_39574), NM(4), SITE(45351)); (num(t73609) * num(get(element(l_39558, a2_39574), NM(140), SITE(45352)))); })); }));
}
// function 137688
Value w4637(const Call& c) { (void)c;   const Value z_39748 = c.fn->held_()[0]; const double ha_39759 = num(c.fn->held_()[1]); const double hb_39760 = num(c.fn->held_()[2]); const Value a2_39757 = c.fn->held_()[3]; const Value b_39758 = c.fn->held_()[4];  Value v_39771 = c[0]; 
return listed({element(v_39771, 0.0), element(v_39771, 1.0), add(z_39748, f4635(element(v_39771, 0.0), ha_39759, hb_39760, a2_39757, b_39758))});
}
// deep4 137942
double f4699(Value p_40081, Value q2_40082) { 
return ({ double t74477 = f4698(p_40081, q2_40082); (t74477 + ({ double t74475 = (-f4698(p_40081, q2_40082)); double t74476 = ({ Value t74472 = f4697(p_40081, (num(({ Value t74471 = element(get(q2_40082, NM(7), SITE(46118)), 1.0); add(t74471, element(get(q2_40082, NM(7), SITE(46119)), 3.0)); })) / 2.0), q2_40082); (num(t74472) - num(f4695(q2_40082))); }); Jmax(Jmax(t74475, t74476), ({ Value t74474 = f4697(q2_40082, (num(({ Value t74473 = element(get(p_40081, NM(7), SITE(46120)), 1.0); add(t74473, element(get(p_40081, NM(7), SITE(46121)), 3.0)); })) / 2.0), p_40081); (num(t74474) - num(f4695(p_40081))); })); })); });
}
// function 138104
Value w4717(const Call& c) { (void)c;     Value a2_40222 = c[0]; Value b2_40223 = c[1]; 
return Value((num(a2_40222) - num(b2_40223)));
}
// flanks3 138412
Value f4763(Value l_40502, Value f3_40503, Value c2_40504, Value P15_40505, Value V5_40506) { Globals& G = *now_; 
for (Walk t74983(l_40502); t74983.next();) { Value q2_40507 = t74983.now();
{
Value x_40508 = get(q2_40507, NM(7), SITE(46541)); Value m3_40509 = ({ Value t74984 = get(q2_40507, NM(129), SITE(46542)); add(t74984, Value((num(get(q2_40507, NM(4), SITE(46543))) / 2.0))); }); Value y_40510 = ({ Value t74985 = get(q2_40507, NM(8), SITE(46544)); add(t74985, Value((num(get(q2_40507, NM(140), SITE(46545))) / 2.0))); });
Value s2_40511 = null; double d_40512 = 1.5;
for (Walk t74986(get(f3_40503, NM(117), SITE(46546))); t74986.next();) { Value e_40520 = t74986.now();
{
double g_40521 = std::fabs((num(get(e_40520, NM(322), SITE(46547))) - num(x_40508)));
if (((((((g_40521 < d_40512) && equal(get(e_40520, NM(83), SITE(46548)), TX(2613))) && less(m3_40509, Value((num(get(e_40520, NM(129), SITE(46549))) - 0.3)), 1)) && less(m3_40509, add(({ Value t74987 = get(e_40520, NM(129), SITE(46550)); add(t74987, get(e_40520, NM(1074), SITE(46551))); }), Value(0.3)), 0)) && less(y_40510, Value((num(get(e_40520, NM(368), SITE(46552))) - 0.3)), 1)) && less(y_40510, add((truthy(get(e_40520, NM(565), SITE(46556))) ? get(get(e_40520, NM(565), SITE(46553)), NM(369), SITE(46554)) : get(e_40520, NM(369), SITE(46555))), Value(0.3)), 0))) {
{
(void)(d_40512 = g_40521);
(void)(s2_40511 = e_40520);
}
}
}
}
if (!truthy(s2_40511)) {
continue;
}
const Value t74990 = ({ const Value t74988 = P15_40505; ({ const Value t74989[] = {s2_40511}; invoke(t74988, NM(6), SITE(46557), t74989, uint32_t(1)); }); }); needObject(t74990); Value at19_40513 = get(t74990, NM(81), SITE(46558)); Value ex_40514 = get(t74990, NM(1879), SITE(46559)); Value a2_40515 = ({ const Value t74991[] = {s2_40511, c2_40504, get(c2_40504, NM(372), SITE(46560))}; call(G.lamplit_4521, undefined, t74991, uint32_t(3)); }); Value o_40516 = ({ const Value t74995 = ({ const Value t74992 = get(get(c2_40504, NM(372), SITE(46561)), NM(607), SITE(46562)); !truthy(t74992) ? t74992 : get(s2_40511, NM(1885), SITE(46563)); }); !truthy(t74995) ? t74995 : ({ const Value t74993 = c2_40504; ({ const Value t74994[] = {get(s2_40511, NM(1885), SITE(46564))}; invoke(t74993, NM(1197), SITE(46565), t74994, uint32_t(1)); }); }); }); Value n3_40517 = listed({element(ex_40514, 0.0), Value(0.0), element(ex_40514, 1.0)}); Value col_40518 = ({ const Value t74998 = ({ const Value t74996 = c2_40504; ({ const Value t74997[] = {get(q2_40507, NM(186), SITE(46566))}; invoke(t74996, NM(1197), SITE(46567), t74997, uint32_t(1)); }); }); ({ const Value t74999[] = {Value(function(w4764, "", 2, {a2_40515, o_40516}, 2))}; invoke(t74998, NM(16), SITE(46568), t74999, uint32_t(1)); }); }); Value p_40519 = ({ const Value t75006 = (truthy(get(q2_40507, NM(568), SITE(46588))) ? listed({listed({get(q2_40507, NM(129), SITE(46569)), get(q2_40507, NM(8), SITE(46570))}), listed({({ Value t75000 = get(q2_40507, NM(129), SITE(46571)); add(t75000, get(q2_40507, NM(4), SITE(46572))); }), get(q2_40507, NM(8), SITE(46573))}), listed({m3_40509, ({ Value t75001 = get(q2_40507, NM(8), SITE(46574)); add(t75001, get(q2_40507, NM(140), SITE(46575))); })})}) : listed({listed({get(q2_40507, NM(129), SITE(46576)), get(q2_40507, NM(8), SITE(46577))}), listed({({ Value t75002 = get(q2_40507, NM(129), SITE(46578)); add(t75002, get(q2_40507, NM(4), SITE(46579))); }), get(q2_40507, NM(8), SITE(46580))}), listed({({ Value t75003 = get(q2_40507, NM(129), SITE(46581)); add(t75003, get(q2_40507, NM(4), SITE(46582))); }), ({ Value t75004 = get(q2_40507, NM(8), SITE(46583)); add(t75004, get(q2_40507, NM(140), SITE(46584))); })}), listed({get(q2_40507, NM(129), SITE(46585)), ({ Value t75005 = get(q2_40507, NM(8), SITE(46586)); add(t75005, get(q2_40507, NM(140), SITE(46587))); })})})); ({ const Value t75007[] = {Value(function(w4765, "", 1, {at19_40513, x_40508, q2_40507}, 2))}; invoke(t75006, NM(16), SITE(46589), t75007, uint32_t(1)); }); });
for (Walk t75008((truthy(get(q2_40507, NM(568), SITE(46590))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75008.next();) { Value k_40526 = t75008.now();
(void)({ const Value t75009 = V5_40506; ({ const Value t75010[] = {element(p_40519, k_40526), listed({Value(0.0), Value(0.0)}), col_40518, Value(G.PLAIN6_4526), n3_40517}; invoke(t75009, NM(716), SITE(46591), t75010, uint32_t(5)); }); });
}
}
}
return undefined;
}
// fit5 140222
bool f4913(double y_41492) { 
return ((y_41492 > (-1.1)) && (y_41492 < 1.5));
}
// floodOf 140270
Value f4915(Value w_41530, Value s2_41531, Value dark5_41532) { Globals& G = *now_; 
Value g_41533 = get(w_41530, NM(1932), SITE(47875)); Value e_41534 = (({ double t77032 = std::fabs((num(s2_41531) - num(get(g_41533, NM(103), SITE(47878))))); (t77032 < std::fabs((num(s2_41531) - num(get(g_41533, NM(101), SITE(47879)))))); }) ? get(g_41533, NM(103), SITE(47876)) : get(g_41533, NM(101), SITE(47877))); Value far8_41535 = ({ const Value t77033[] = {w_41530, e_41534}; call(G.lonely_4644, undefined, t77033, uint32_t(2)); }); double a2_41536 = ((num(e_41534) - (truthy(far8_41535) ? 12.0 : 50.0)) - num(s2_41531)); double b_41537 = (num(add(e_41534, Value((truthy(far8_41535) ? 20.0 : 36.0)))) - num(s2_41531));
return (((b_41537 < (-60.0)) || (a2_41536 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41532))), Value(a2_41536), Value(b_41537)}));
}
// function 140310
Value w4923(const Call& c) { (void)c;   const Value g_41553 = c.fn->held_()[0]; const double x02_41549 = num(c.fn->held_()[1]); const double u_41550 = num(c.fn->held_()[2]);  const Value t77084 = listOf(c[0]); Value a2_41564 = element(t77084, 0.0); Value b_41565 = element(t77084, 1.0); Value i_41566 = c[1]; 
return ({ const Value t77085 = g_41553; const Value t77086 = element(t77085, (truthy(i_41566) ? TX(257) : TX(258))); ({ const Value t77087[] = {Value(f4919(a2_41564, x02_41549, u_41550)), Value(f4918(b_41565, u_41550))}; call(t77086, t77085, t77087, uint32_t(2)); }); });
}
// G22 140614
Value f4972(double i2_41886, double y_41887, Value side8_41820, double s0_41814, Value l_41826, Value P15_41809) { 
return listed({Value(f4966(i2_41886, s0_41814, l_41826, P15_41809)), Value((num(side8_41820) * y_41887))});
}
// function 140651
Value w4988(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_41956 = c.fn->held_()[0];  Value v_41970 = c[0]; Value e_41971 = c[1]; 
return ({ const Value t77620[] = {v_41970, element(far8_41956, e_41971), Value(0.7)}; call(G.mix3_265, undefined, t77620, uint32_t(3)); });
}
// function 140657
Value w4990(const Call& c) { (void)c;   const double M7_41979 = num(c.fn->held_()[0]); const double X_41972 = num(c.fn->held_()[1]); const double r4_41975 = num(c.fn->held_()[2]); const double z_41973 = num(c.fn->held_()[3]); const double b_41976 = num(c.fn->held_()[4]); const Value side8_41974 = c.fn->held_()[5]; const double y_41980 = num(c.fn->held_()[6]); const Value sc_41895 = c.fn->held_()[7]; const Value out10_41899 = c.fn->held_()[8];  Value __41985 = c[0]; Value i_41986 = c[1]; 
double g_41987 = ((num(i_41986) / M7_41979) * 6.2832); double x_41988 = (X_41972 + (r4_41975 * std::cos(g_41987))); double v_41989 = (z_41973 + ((b_41976 * std::sin(g_41987)) * (1.0 + (0.16 * std::sin(((g_41987 * 3.0) + X_41972)))))); Value q2_41990 = f4983(x_41988, Value(v_41989), side8_41974, sc_41895, out10_41899);
return listed({({ const Value t77632 = q2_41990; ({ const Value t77633[] = {add(get(q2_41990, NM(140), SITE(48252)), Value(y_41980))}; invoke(t77632, NM(549), SITE(48253), t77633, uint32_t(1)); }); }), Value(Jmod(x_41988, 4000.0)), Value((num(side8_41974) * v_41989))});
}
// function 143990
Value w5040(const Call& c) { (void)c;   const Value q2_42296 = c.fn->held_()[0];  Value x_42299 = c[0]; 
return Value((Jround((num(x_42299) - num(element(get(q2_42296, NM(7), SITE(48422)), 0.0)))) * 4.0));
}
// function 144502
Value w5134(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value p_42823 = c[0]; 
return ({ Value t79441 = element(p_42823, 0.0); f5107(t79441, element(p_42823, 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// pane9 154378
Value w5372(const Call& c) { Globals& G = *now_; (void)c;     Value x_44427 = c[0]; Value w_44428 = c[1]; const Value t81763 = c[2]; needObject(t81763); Value k_44429 = get(t81763, NM(152), SITE(50802)); Value cx_44430 = get(t81763, NM(331), SITE(50803)); Value cy_44431 = get(t81763, NM(330), SITE(50804)); Value dark5_44432 = get(t81763, NM(65), SITE(50805)); Value side8_44433 = get(t81763, NM(271), SITE(50806)); 
Value u_44434 = get(w_44428, NM(174), SITE(50807)); Value h4_44435 = get(w_44428, NM(203), SITE(50808));
if ((less(h4_44435, Value(0.28), 0) || !equal(get(w_44428, NM(83), SITE(50809)), TX(2787)))) {
return undefined;
}
Value s2_44436 = get(w_44428, NM(492), SITE(50810)); Value g_44437 = ({ const Value t81764[] = {Value(((num(u_44434) - 0.02) / 0.16))}; call(G.ease11_5088, undefined, t81764, uint32_t(1)); }); Value stars3_44438 = ({ Arr* t81765 = array(3); t81765->push(listed({Value(({ double t81766 = (num(side8_44433) * 26.0); (t81766 + (num(element(s2_44436, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44436, 1.0)) * 5.0))), Value(1.0)})); spread(t81765, (less(h4_44435, Value(0.5), 1) ? listed({listed({Value(({ double t81767 = ((-num(side8_44433)) * 20.0); (t81767 + (num(element(s2_44436, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44436, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81765, (less(h4_44435, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44436, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81765}; }); Value pale2_44439 = ({ const Value t81768[] = {Value(225.0), Value(120.0), dark5_44432}; call(G.mix13_5087, undefined, t81768, uint32_t(3)); });
if (less(g_44437, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81769 = TX(225); set(x_44427, NM(325), t81769, SITE(50811)); t81769; });
(void)({ const Value t81770 = stars3_44438; ({ const Value t81771[] = {Value(function(w5374, "", 2, {h4_44435, g_44437, s2_44436, pale2_44439, x_44427, k_44429, cx_44430, cy_44431}, 2))}; invoke(t81770, NM(21), SITE(50812), t81771, uint32_t(1)); }); });
if ((less(h4_44435, Value(0.45), 1) && less(u_44434, Value(1.6), 0))) {
{
(void)({ const Value t81772 = glue({TX(218), pale2_44439, TX(1), add(pale2_44439, Value(8.0)), TX(1), add(pale2_44439, Value(12.0)), TX(2788)}); set(x_44427, NM(27), t81772, SITE(50813)); t81772; });
{ double i_44468 = 0.0;
for (; (i_44468 < 34.0); (i_44468 = (i_44468 + 1.0))) {
{
double t_44469 = ({ double t81775 = (num(u_44434) - 0.05); (t81775 - (0.05 * num(({ const Value t81774[] = {Value((i_44468 + 60.0))}; call(G.rand_5092, undefined, t81774, uint32_t(1)); })))); }); const Value t81777 = listOf(element(stars3_44438, ({ double t81776 = i_44468; Jmod(t81776, num(lengthOf(stars3_44438, SITE(50814)))); }))); Value a2_44470 = element(t81777, 0.0); Value b_44471 = element(t81777, 1.0);
if ((t_44469 < 0.0)) {
continue;
}
Value X_44472 = ({ Value t81780 = add(a2_44470, Value(((num(({ const Value t81778[] = {Value(i_44468)}; call(G.rand_5092, undefined, t81778, uint32_t(1)); })) - 0.5) * 26.0))); add(t81780, Value((((num(({ const Value t81779[] = {Value((i_44468 + 9.0))}; call(G.rand_5092, undefined, t81779, uint32_t(1)); })) - 0.5) * 90.0) * t_44469))); }); double Y_44473 = (num(({ Value t81783 = add(b_44471, Value(((num(({ const Value t81781[] = {Value((i_44468 + 5.0))}; call(G.rand_5092, undefined, t81781, uint32_t(1)); })) - 0.3) * 14.0))); add(t81783, Value(((20.0 + (60.0 * num(({ const Value t81782[] = {Value((i_44468 + 12.0))}; call(G.rand_5092, undefined, t81782, uint32_t(1)); })))) * t_44469))); })) - ((320.0 * t_44469) * t_44469)); double r4_44474 = ((0.22 + (0.5 * num(({ const Value t81784[] = {Value((i_44468 + 20.0))}; call(G.rand_5092, undefined, t81784, uint32_t(1)); })))) * (1.0 + (1.6 * t_44469))); double q2_44475 = ({ double t81786 = i_44468; (t81786 + (t_44469 * (8.0 + (20.0 * num(({ const Value t81785[] = {Value((i_44468 + 30.0))}; call(G.rand_5092, undefined, t81785, uint32_t(1)); })))))); });
if ((Y_44473 < (-60.0))) {
continue;
}
const Value t81787 = listOf(f5373(X_44472, Value(Y_44473), cx_44430, k_44429, cy_44431)); Value c2_44476 = element(t81787, 0.0); Value d_44477 = element(t81787, 1.0);
(void)({ const Value t81788 = x_44427; invoke(t81788, NM(119), SITE(50815), nullptr, uint32_t(0)); });
{ double n3_44478 = 0.0;
for (; (n3_44478 < 3.0); (n3_44478 = (n3_44478 + 1.0))) {
(void)({ const Value t81790 = x_44427; const Value t81791 = element(t81790, (truthy(n3_44478) ? TX(257) : TX(258))); ({ const Value t81792[] = {add(c2_44476, Value(((std::cos((q2_44475 + (n3_44478 * 2.1))) * r4_44474) * num(k_44429)))), add(d_44477, Value(({ double t81793 = ((std::sin((q2_44475 + (n3_44478 * 2.1))) * r4_44474) * num(k_44429)); (t81793 * (truthy(n3_44478) ? 1.0 : 0.6)); })))}; call(t81791, t81790, t81792, uint32_t(2)); }); });
} }
(void)({ const Value t81794 = x_44427; invoke(t81794, NM(277), SITE(50816), nullptr, uint32_t(0)); });
(void)({ const Value t81795 = x_44427; invoke(t81795, NM(204), SITE(50817), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// tile 164966
Value f5512(Value c2_45306, Value q2_45307, bool on14_45308) { Globals& G = *now_; 
double lo_45310 = num(({ const Value t83381 = global(NM(14), SITE(52069)); ({ Arr* t83382 = array(1); spread(t83382, get(q2_45307, NM(1461), SITE(52070))); const Value t83382r = invoke(t83381, NM(134), SITE(52071), t83382->a, uint32_t(t83382->n)); keep(t83382); t83382r; }); })); double hi_45311 = num(({ const Value t83383 = global(NM(14), SITE(52072)); ({ Arr* t83384 = array(1); spread(t83384, get(q2_45307, NM(1461), SITE(52073))); const Value t83384r = invoke(t83383, NM(130), SITE(52074), t83384->a, uint32_t(t83384->n)); keep(t83384); t83384r; }); })); double span7_45312 = Jmax(40.0, (hi_45311 - lo_45310)); double n3_45313 = (num(lengthOf(get(q2_45307, NM(1461), SITE(52075)), SITE(52076))) - 1.0); Value H7_45314 = ({ const Value t83385 = get(q2_45307, NM(1461), SITE(52077)); ({ const Value t83386[] = {Value(function(w5515, "", 2, {Value(n3_45313), Value(lo_45310), Value(span7_45312)}, 2))}; invoke(t83385, NM(16), SITE(52078), t83386, uint32_t(1)); }); }); Value a2_45315 = element(get(q2_45307, NM(616), SITE(52079)), 0.0); Value z_45316 = ({ const Value t83387 = get(q2_45307, NM(616), SITE(52080)); ({ const Value t83388[] = {Value((-1.0))}; invoke(t83387, NM(81), SITE(52081), t83388, uint32_t(1)); }); }); double up6_45317 = (Jround((({ Value t83391 = ({ const Value t83389 = get(q2_45307, NM(1461), SITE(52082)); ({ const Value t83390[] = {Value(function(w5516, "", 3, {q2_45307}, 2)), Value(0.0)}; invoke(t83389, NM(132), SITE(52083), t83390, uint32_t(2)); }); }); (num(t83391) * (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45318 = glue({({ const Value t83392[] = {get(c2_45306, NM(85), SITE(52084))}; call(G.lengthOf_5437, undefined, t83392, uint32_t(1)); }), (truthy(get(q2_45307, NM(134), SITE(52086))) ? glue({TX(2975), get(q2_45307, NM(134), SITE(52085)), TX(2976)}) : TX(2))}); const Value t83393 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45316, 0.0))))), Value(Jmax(14.0, num(element(z_45316, 1.0))))})); Value fx2_45319 = element(t83393, 0.0); Value fy2_45320 = element(t83393, 1.0);
Value flag3_45321 = ({ const Value t83396 = ({ const Value t83394 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83395[] = {Value(function(w5517, "", 1, {fx2_45319, fy2_45320}, 2))}; invoke(t83394, NM(16), SITE(52087), t83395, uint32_t(1)); }); }); ({ const Value t83397[] = {TX(2)}; invoke(t83396, NM(17), SITE(52088), t83397, uint32_t(1)); }); });
return glue({TX(2977), (on14_45308 ? TX(2978) : TX(2)), TX(2979), get(c2_45306, NM(80), SITE(52089)), TX(2980), Value(!!on14_45308), TX(2981), ({ const Value t83398[] = {get(c2_45306, NM(91), SITE(52090))}; call(G.esc2_5454, undefined, t83398, uint32_t(1)); }), TX(2834), line10_45318, TX(2834), ({ const Value t83399 = get(q2_45307, NM(2075), SITE(52091)); truthy(t83399) ? t83399 : TX(2); }), (truthy(get(q2_45307, NM(2071), SITE(52093))) ? glue({TX(2982), ({ const Value t83400[] = {get(q2_45307, NM(2071), SITE(52092))}; call(G.clock3_5455, undefined, t83400, uint32_t(1)); })}) : TX(2)), TX(2983), f5513(get(q2_45307, NM(616), SITE(52094))), TX(2984), ({ const Value t83401 = element(a2_45315, 0.0); ({ const Value t83402[] = {Value(1.0)}; invoke(t83401, NM(437), SITE(52095), t83402, uint32_t(1)); }); }), TX(2985), ({ const Value t83403 = element(a2_45315, 1.0); ({ const Value t83404[] = {Value(1.0)}; invoke(t83403, NM(437), SITE(52096), t83404, uint32_t(1)); }); }), TX(2986), ({ const Value t83405 = Value((num(fx2_45319) - 1.2)); ({ const Value t83406[] = {Value(1.0)}; invoke(t83405, NM(437), SITE(52097), t83406, uint32_t(1)); }); }), TX(2987), ({ const Value t83407 = Value((num(fy2_45320) - 13.0)); ({ const Value t83408[] = {Value(1.0)}; invoke(t83407, NM(437), SITE(52098), t83408, uint32_t(1)); }); }), TX(2988), flag3_45321, TX(2989), ({ const Value t83409[] = {get(c2_45306, NM(91), SITE(52099))}; call(G.esc2_5454, undefined, t83409, uint32_t(1)); }), TX(2990), line10_45318, TX(2991), ({ const Value t83410 = get(q2_45307, NM(2075), SITE(52100)); truthy(t83410) ? t83410 : TX(2); }), TX(2964), (truthy(({ const bool t83411 = on14_45308; !t83411 ? Value(t83411) : get(c2_45306, NM(656), SITE(52101)); })) ? TX(2992) : TX(2)), TX(2993), f5513(H7_45314), TX(2994), Value(up6_45317), TX(67), (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? TX(2995) : TX(249)), TX(2996), (truthy(get(q2_45307, NM(2071), SITE(52103))) ? glue({TX(2997), ({ const Value t83412[] = {get(q2_45307, NM(2071), SITE(52102))}; call(G.clock3_5455, undefined, t83412, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2998)});
}
// function 164967
Value w5516(const Call& c) { (void)c;   const Value q2_45307 = c.fn->held_()[0];  Value s2_45327 = c[0]; Value v_45328 = c[1]; Value i_45329 = c[2]; 
return add(s2_45327, Value((truthy(i_45329) ? Jmax(0.0, (num(v_45328) - num(({ Value t83422 = get(q2_45307, NM(1461), SITE(52108)); element(t83422, (num(i_45329) - 1.0)); })))) : 0.0)));
}
// pcar 173061
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46369 = c.fn->held_()[0];   
return glue({({ const Value t85950[] = {({ const Value t85951[] = {get(get(get(q2_46369, NM(117), SITE(54529)), NM(1137), SITE(54530)), NM(495), SITE(54531))}; call(G.a_5736, undefined, t85951, uint32_t(1)); })}; call(G.cap3_5781, undefined, t85950, uint32_t(1)); }), TX(2834), get(({ Value t85952 = G.CARS6_5718; element(t85952, get(get(get(q2_46369, NM(117), SITE(54532)), NM(1137), SITE(54533)), NM(495), SITE(54534))); }), NM(678), SITE(54535)), TX(3416), ({ const Value t85953[] = {get(get(q2_46369, NM(117), SITE(54536)), NM(774), SITE(54537))}; call(G.money_5707, undefined, t85953, uint32_t(1)); }), TX(3417)});
}
// leftovers 173373
Value f5844(Value s2_46534) { 
Value jobs_46535 = Value(array());
Value n3_46536 = get(s2_46534, NM(2173), SITE(55011));
for (Walk t86493(get(s2_46534, NM(1508), SITE(55012))); t86493.next();) { Value c2_46537 = t86493.now();
if (truthy(get(c2_46537, NM(2133), SITE(55013)))) {
{ double k_46538 = 0.0;
for (; (({ double t86495 = k_46538; less(Value(t86495), get(get(c2_46537, NM(2133), SITE(55014)), NM(12), SITE(55015)), 0); }) && less(n3_46536, Value(0.0), 1)); (k_46538 = (k_46538 + 1.0)), (n3_46536 = Value((num(n3_46536) - 1.0)))) {
(void)({ const Value t86496 = jobs_46535; ({ const Value t86497[] = {get(c2_46537, NM(80), SITE(55016))}; invoke(t86496, NM(2), SITE(55017), t86497, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(938), {jobs_46535, Value(({ Value t86498 = n3_46536; Jmin(num(t86498), (3.0 - num(get(s2_46534, NM(2268), SITE(55018))))); }))});
}
// settleIn 174724
Value f5907(Value s2_46751, Value res_46752) { Globals& G = *now_; 
Value e_46753 = get(s2_46751, NM(2240), SITE(55842));
(void)({ const Value t87300[] = {({ const Value t87301 = e_46753; !truthy(t87301) ? t87301 : Value(equal(get(e_46753, NM(1912), SITE(55843)), TX(965))); }), TX(3655)}; call(G.need2_5894, undefined, t87300, uint32_t(2)); });
(void)({ const Value t87302 = Value(array()); set(s2_46751, NM(2239), t87302, SITE(55844)); t87302; });
(void)({ const Value t87303 = null; set(e_46753, NM(2195), t87303, SITE(55845)); t87303; });
Value car3_46754 = ({ const Value t87304[] = {s2_46751}; call(G.carOf2_5918, undefined, t87304, uint32_t(1)); }); Value start3_46755 = f5896(s2_46751, car3_46754); Value notes_46756 = ({ const Value t87305 = Value(array()); set(e_46753, NM(1883), t87305, SITE(55846)); t87305; }); Value me_46757 = made(SHAPE(916), {Value(({ const double t87306 = num(get(res_46752, NM(1591), SITE(55847))); truthy(t87306) ? t87306 : 0.0; })), (looseEqual(get(res_46752, NM(2090), SITE(55849)), null) ? null : Value(num(get(res_46752, NM(2090), SITE(55848))))), (equal(get(e_46753, NM(1221), SITE(55851)), TX(3656)) ? null : get(e_46753, NM(2291), SITE(55850)))});
(void)({ const double t87307 = 0.0; set(e_46753, NM(1286), Value(t87307), SITE(55852)); t87307; });
(void)({ const Value t87308 = get(e_46753, NM(2089), SITE(55853)); ({ const Value t87309[] = {({ Obj* t87310 = object(3); copyInto(t87310, me_46757); t87310->put(NM(2022), ({ const Value t87311 = get(res_46752, NM(2022), SITE(55854)); !t87311.none() ? t87311 : null; })); t87310->put(NM(1221), get(e_46753, NM(1221), SITE(55855))); Value{t87310}; })}; invoke(t87308, NM(2), SITE(55856), t87309, uint32_t(1)); }); });
({ const Value t87312 = get(s2_46751, NM(2089), SITE(55857)); const Value t87314 = get(t87312, NM(293), SITE(55858)); const double t87315 = (num(t87314) + 1.0); set(t87312, NM(293), Value(t87315), SITE(55859)); t87315; });
({ const Value t87316 = car3_46754; const Value t87318 = get(t87316, NM(293), SITE(55860)); const double t87319 = (num(t87318) + 1.0); set(t87316, NM(293), Value(t87319), SITE(55861)); t87319; });
(void)({ const Value t87320[] = {car3_46754, Value(0.005)}; call(G.learn_5840, undefined, t87320, uint32_t(2)); });
if (truthy(get(car3_46754, NM(2149), SITE(55862)))) {
({ const Value t87321 = car3_46754; const Value t87323 = get(t87321, NM(2149), SITE(55863)); const double t87324 = (num(t87323) + 1.0); set(t87321, NM(2149), Value(t87324), SITE(55864)); t87324; });
}
bool race2_46758 = equal(get(e_46753, NM(1221), SITE(55865)), TX(3355));
if (race2_46758) {
(void)({ const bool t87325 = (!equal(get(e_46753, NM(2137), SITE(55866)), Value(false)) && equal(get(res_46752, NM(476), SITE(55867)), Value(2.0))); set(e_46753, NM(2137), Value(t87325), SITE(55868)); t87325; });
}
Value hurt_46759 = f5908(s2_46751, e_46753, car3_46754, res_46752, start3_46755, notes_46756);
if (!looseEqual(get(me_46757, NM(2090), SITE(55869)), null)) {
{
(void)({ const Value t87326 = get(car3_46754, NM(2089), SITE(55870)); ({ const Value t87327[] = {({ Obj* t87328 = object(7); t87328->put(NM(550), get(e_46753, NM(1450), SITE(55871))); t87328->put(NM(2090), ({ const Value t87329[] = {get(me_46757, NM(2090), SITE(55872))}; call(G.r3_5705, undefined, t87329, uint32_t(1)); })); t87328->put(NM(1591), ({ const Value t87330[] = {get(me_46757, NM(1591), SITE(55873))}; call(G.r3_5705, undefined, t87330, uint32_t(1)); })); t87328->put(NM(4), ({ const Value t87331[] = {s2_46751}; call(G.stamp2_5821, undefined, t87331, uint32_t(1)); })); t87328->put(NM(126), Value((truthy(get(hurt_46759, NM(1115), SITE(55874))) ? 1.0 : 0.0))); t87328->put(NM(103), get(start3_46755, NM(221), SITE(55875))); copyInto(t87328, (truthy(({ const Value t87333[] = {e_46753}; call(G.groundOf_5808, undefined, t87333, uint32_t(1)); })) ? made(SHAPE(963), {({ const Value t87332[] = {e_46753}; call(G.groundOf_5808, undefined, t87332, uint32_t(1)); })}) : Value(object()))); Value{t87328}; })}; invoke(t87326, NM(2), SITE(55876), t87327, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46754, NM(2089), SITE(55877)), SITE(55878)), Value(14.0), 1)) {
(void)({ const Value t87334 = get(car3_46754, NM(2089), SITE(55879)); invoke(t87334, NM(224), SITE(55880), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87337 = (((!truthy(get(e_46753, NM(2335), SITE(55881))) && equal(get(e_46753, NM(1450), SITE(55882)), Value(2.0))) && !truthy(get(e_46753, NM(1119), SITE(55883)))) && !truthy(({ const Value t87335[] = {e_46753}; call(G.groundOf_5808, undefined, t87335, uint32_t(1)); }))); !t87337 ? Value(t87337) : ({ const Value t87336[] = {e_46753}; call(G.atHome_5811, undefined, t87336, uint32_t(1)); }); }))) {
(void)({ Value t87342 = get(s2_46751, NM(610), SITE(55887)); Value t87343 = get(car3_46754, NM(495), SITE(55888)); ({ const double t87341 = ({ Value t87340 = ({ const Value t87339 = ({ Value t87338 = get(s2_46751, NM(610), SITE(55884)); element(t87338, get(car3_46754, NM(495), SITE(55885))); }); !t87339.none() ? t87339 : Value(99.0); }); Jmin(num(t87340), num(get(me_46757, NM(2090), SITE(55886)))); }); put(t87342, t87343, Value(t87341)); t87341; }); });
}
if (equal(get(e_46753, NM(1450), SITE(55889)), Value(2.0))) {
{
Value at19_46763 = (truthy(({ const Value t87346[] = {e_46753}; call(G.atHome_5811, undefined, t87346, uint32_t(1)); })) ? get(get(s2_46751, NM(2089), SITE(55890)), NM(2071), SITE(55891)) : (!truthy(get(e_46753, NM(640), SITE(55895))) ? ({ const Value t87345 = get(s2_46751, NM(2089), SITE(55894)); Value t87344 = get(t87345, NM(57), SITE(55892)); if (!truthy(t87344)) { t87344 = Value(object()); set(t87345, NM(57), t87344, SITE(55893)); } t87344; }) : null)); Value b_46764 = ({ Value t87348; t87348 = ({ const Value t87349 = at19_46763; if (t87349.none()) goto L87347; element(t87349, get(car3_46754, NM(495), SITE(55896))); }); L87347: t87348; });
if (truthy(({ const Value t87350 = at19_46763; !truthy(t87350) ? t87350 : Value((!truthy(b_46764) || less(get(me_46757, NM(2090), SITE(55897)), b_46764, 0))); }))) {
(void)({ Value t87353 = get(car3_46754, NM(495), SITE(55899)); ({ const Value t87352 = ({ const Value t87351[] = {get(me_46757, NM(2090), SITE(55898))}; call(G.r3_5705, undefined, t87351, uint32_t(1)); }); put(at19_46763, t87353, t87352); t87352; }); });
}
(void)f5842(s2_46751, TX(3502), made(SHAPE(964), {get(car3_46754, NM(495), SITE(55900)), get(me_46757, NM(2090), SITE(55901))}));
}
}
}
}
if (truthy(({ const bool t87354 = less(get(e_46753, NM(1450), SITE(55902)), Value(0.0), 1); t87354 ? Value(t87354) : get(e_46753, NM(1437), SITE(55903)); }))) {
{
for (Walk t87355(get(car3_46754, NM(2132), SITE(55904))); t87355.next();) { Value x_46765 = t87355.now();
if (truthy(({ const Value t87365 = ({ const Value t87363 = ({ const bool t87361 = !truthy(get(x_46765, NM(2116), SITE(55905))); !t87361 ? Value(t87361) : ({ const bool t87360 = less(({ const Value t87356 = get(x_46765, NM(127), SITE(55906)); !t87356.none() ? t87356 : Value(1.0); }), Value(0.6), 3); t87360 ? Value(t87360) : ({ const bool t87359 = less(({ const Value t87357 = get(car3_46754, NM(2186), SITE(55907)); truthy(t87357) ? t87357 : Value(0.0); }), Value(20.0), 3); !t87359 ? Value(t87359) : ({ const Value t87358[] = {car3_46754, x_46765}; call(G.plain11_5849, undefined, t87358, uint32_t(2)); }); }); }); }); !truthy(t87363) ? t87363 : Value(equal(get(({ Value t87362 = G.FAULTS_5740; element(t87362, get(x_46765, NM(116), SITE(55908))); }), NM(1869), SITE(55909)), TX(2385))); }); !truthy(t87365) ? t87365 : ({ const Value t87364[] = {s2_46751, Value(0.5)}; call(G.hit_5714, undefined, t87364, uint32_t(2)); }); }))) {
{
(void)({ const bool t87366 = true; set(x_46765, NM(2116), Value(t87366), SITE(55910)); t87366; });
if (!truthy(get(hurt_46759, NM(2359), SITE(55911)))) {
(void)({ const Value t87367 = notes_46756; ({ const Value t87368[] = {get(({ const Value t87369[] = {get(x_46765, NM(116), SITE(55912)), get(car3_46754, NM(495), SITE(55913))}; call(G.faultOf_5750, undefined, t87369, uint32_t(2)); }), NM(186), SITE(55914))}; invoke(t87367, NM(2), SITE(55915), t87368, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46753, NM(1119), SITE(55916)))) {
(void)f5784(s2_46751, car3_46754, Value(1.0));
}
if (equal(get(e_46753, NM(83), SITE(55917)), TX(3553))) {
(void)({ Value t87372 = get(s2_46751, NM(2143), SITE(55918)); ({ const Value t87371 = ({ const Value t87370[] = {s2_46751}; call(G.stamp2_5821, undefined, t87370, uint32_t(1)); }); set(t87372, NM(446), t87371, SITE(55919)); t87371; }); });
}
Value dead2_46760 = get(hurt_46759, NM(2360), SITE(55920));
if (equal(get(e_46753, NM(1221), SITE(55921)), TX(3656))) {
{
({ const Value t87373 = e_46753; const Value t87375 = get(t87373, NM(2326), SITE(55922)); const double t87376 = (num(t87375) - 1.0); set(t87373, NM(2326), Value(t87376), SITE(55923)); t87376; });
(void)({ const Value t87377 = TX(3637); set(e_46753, NM(1912), t87377, SITE(55924)); t87377; });
(void)({ const Value t87381 = (looseEqual(get(me_46757, NM(2090), SITE(55930)), null) ? TX(3657) : glue({({ const Value t87378[] = {get(me_46757, NM(2090), SITE(55925)), Value(3.0)}; call(G.sec5_5709, undefined, t87378, uint32_t(2)); }), (truthy(get(res_46752, NM(2022), SITE(55926))) ? TX(2) : TX(2)), TX(3658), (less(get(me_46757, NM(1591), SITE(55929)), Value(0.0), 0) ? add(TX(3659), ({ const Value t87379[] = {Value((-num(get(me_46757, NM(1591), SITE(55927))))), Value(3.0)}; call(G.sec5_5709, undefined, t87379, uint32_t(2)); })) : ({ const Value t87380[] = {get(me_46757, NM(1591), SITE(55928)), Value(3.0)}; call(G.sec5_5709, undefined, t87380, uint32_t(2)); })), TX(2883)})); set(e_46753, NM(2361), t87381, SITE(55931)); t87381; });
if (truthy(({ const Value t87382 = get(e_46753, NM(2290), SITE(55932)); !truthy(t87382) ? t87382 : Value(!looseEqual(get(me_46757, NM(2090), SITE(55933)), null)); }))) {
(void)({ const Value t87386 = ({ const Value t87383[] = {e_46753, ({ const Value t87384[] = {car3_46754, get(e_46753, NM(1450), SITE(55934)), ({ const Value t87385[] = {e_46753}; call(G.groundOf_5808, undefined, t87385, uint32_t(1)); })}; call(G.expected_5815, undefined, t87384, uint32_t(3)); })}; call(G.clampDial_5934, undefined, t87383, uint32_t(2)); }); set(e_46753, NM(2291), t87386, SITE(55935)); t87386; });
}
if (truthy(dead2_46760)) {
{
(void)({ const Value t87387 = get(e_46753, NM(2238), SITE(55936)); ({ const Value t87388[] = {dead2_46760}; invoke(t87387, NM(2), SITE(55937), t87388, uint32_t(1)); }); });
(void)({ const Value t87389 = TX(3305); set(e_46753, NM(1912), t87389, SITE(55938)); t87389; });
(void)({ const bool t87390 = false; set(e_46753, NM(2362), Value(t87390), SITE(55939)); t87390; });
(void)({ const bool t87391 = true; set(e_46753, NM(2147), Value(t87391), SITE(55940)); t87391; });
}
} else {
if ((equal(get(e_46753, NM(83), SITE(55941)), TX(3553)) && less(get(e_46753, NM(2326), SITE(55942)), Value(0.0), 2))) {
(void)f5918(s2_46751);
}
}
return undefined;
}
}
if (equal(get(e_46753, NM(83), SITE(55943)), TX(3551))) {
{
(void)f5917(s2_46751, e_46753, car3_46754, me_46757, dead2_46760);
return undefined;
}
}
Value o_46761 = ({ const Value t87392[] = {me_46757, get(e_46753, NM(2196), SITE(55944)), made(SHAPE(965), {get(e_46753, NM(2290), SITE(55945)), get(e_46753, NM(1134), SITE(55946)), get(e_46753, NM(211), SITE(55947))})}; call(G.decide_8251, undefined, t87392, uint32_t(3)); });
if (truthy(({ const Value t87394 = ({ const Value t87393 = get(e_46753, NM(985), SITE(55948)); !truthy(t87393) ? t87393 : Value(equal(get(e_46753, NM(2333), SITE(55949)), TX(3642))); }); !truthy(t87394) ? t87394 : get(o_46761, NM(154), SITE(55950)); }))) {
{
(void)({ const bool t87395 = true; set(e_46753, NM(2363), Value(t87395), SITE(55951)); t87395; });
}
}
({ const Value t87396 = get(s2_46751, NM(2089), SITE(55952)); const Value t87398 = get(t87396, NM(1168), SITE(55953)); const double t87399 = (num(t87398) + 1.0); set(t87396, NM(1168), Value(t87399), SITE(55954)); t87399; });
if (less(get(me_46757, NM(1591), SITE(55955)), Value(0.0), 0)) {
({ const Value t87400 = get(s2_46751, NM(2089), SITE(55956)); const Value t87402 = get(t87400, NM(1887), SITE(55957)); const double t87403 = (num(t87402) + 1.0); set(t87400, NM(1887), Value(t87403), SITE(55958)); t87403; });
}
if ((!truthy(get(o_46761, NM(154), SITE(55959))) && (equal(get(o_46761, NM(2292), SITE(55960)), TX(3368)) || equal(get(o_46761, NM(2292), SITE(55961)), TX(3367))))) {
({ const Value t87404 = get(s2_46751, NM(2089), SITE(55962)); const Value t87406 = get(t87404, NM(2281), SITE(55963)); const double t87407 = (num(t87406) + 1.0); set(t87404, NM(2281), Value(t87407), SITE(55964)); t87407; });
}
(void)f5842(s2_46751, ((less(get(me_46757, NM(1591), SITE(55965)), Value(0.0), 0) || (!truthy(get(o_46761, NM(154), SITE(55966))) && equal(get(o_46761, NM(2292), SITE(55967)), TX(3368)))) ? TX(3503) : TX(3498)), undefined);
if (equal(get(e_46753, NM(83), SITE(55968)), TX(981))) {
{
(void)({ Value t87409 = get(s2_46751, NM(2143), SITE(55970)); ({ const Value t87408 = get(e_46753, NM(2295), SITE(55969)); set(t87409, NM(2350), t87408, SITE(55971)); t87408; }); });
(void)({ Value t87417 = get(s2_46751, NM(2143), SITE(55978)); ({ const double t87416 = ({ Value t87415 = ({ const Value t87410 = get(get(s2_46751, NM(2143), SITE(55972)), NM(2351), SITE(55973)); !t87410.none() ? t87410 : Value(0.0); }); Jmax(num(t87415), num(({ const Value t87413 = ({ const Value t87411 = global(NM(50), SITE(55974)); ({ const Value t87412[] = {G.CLASSES_5754}; invoke(t87411, NM(112), SITE(55975), t87412, uint32_t(1)); }); }); ({ const Value t87414[] = {get(e_46753, NM(2295), SITE(55976))}; invoke(t87413, NM(229), SITE(55977), t87414, uint32_t(1)); }); }))); }); set(t87417, NM(2351), Value(t87416), SITE(55979)); t87416; }); });
}
}
if (truthy(({ const Value t87418[] = {get(e_46753, NM(2333), SITE(55980))}; call(G.isRival_5825, undefined, t87418, uint32_t(1)); }))) {
(void)({ Value t87419 = get(e_46753, NM(2333), SITE(55981)); f5914(s2_46751, t87419, get(o_46761, NM(154), SITE(55982)), car3_46754, e_46753); });
}
(void)({ const Value t87420 = o_46761; set(e_46753, NM(1312), t87420, SITE(55983)); t87420; });
(void)({ const Value t87421 = get(e_46753, NM(15), SITE(55984)); set(e_46753, NM(2364), t87421, SITE(55985)); t87421; });
(void)({ const Value t87422 = f5915(s2_46751, e_46753, me_46757, o_46761); set(e_46753, NM(2361), t87422, SITE(55986)); t87422; });
(void)({ const Value t87428 = (truthy(({ const Value t87427 = ({ const Value t87426[] = {get(e_46753, NM(2333), SITE(55992))}; call(G.isRival_5825, undefined, t87426, uint32_t(1)); }); !truthy(t87427) ? t87427 : Value(!truthy(get(e_46753, NM(2034), SITE(55993)))); })) ? ({ const Value t87423 = G.TALE_5976; ({ const Value t87424[] = {s2_46751, get(e_46753, NM(2333), SITE(55987)), (truthy(get(o_46761, NM(154), SITE(55988))) ? TX(2288) : TX(2562)), ({ Value t87425 = get(s2_46751, NM(2166), SITE(55989)); element(t87425, get(e_46753, NM(2333), SITE(55990))); })}; invoke(t87423, NM(69), SITE(55991), t87424, uint32_t(4)); }); }) : TX(2)); set(e_46753, NM(2250), t87428, SITE(55994)); t87428; });
if (truthy(get(o_46761, NM(154), SITE(55995)))) {
{
({ const Value t87429 = get(s2_46751, NM(2089), SITE(55996)); const Value t87431 = get(t87429, NM(2220), SITE(55997)); const double t87432 = (num(t87431) + 1.0); set(t87429, NM(2220), Value(t87432), SITE(55998)); t87432; });
({ const Value t87433 = e_46753; const Value t87435 = get(t87433, NM(2220), SITE(55999)); const double t87436 = (num(t87435) + 1.0); set(t87433, NM(2220), Value(t87436), SITE(56000)); t87436; });
(void)({ const Value t87437 = get(e_46753, NM(1039), SITE(56001)); ({ const Value t87438[] = {get(e_46753, NM(2333), SITE(56002))}; invoke(t87437, NM(2), SITE(56003), t87438, uint32_t(1)); }); });
(void)f5842(s2_46751, TX(3500), undefined);
if (truthy(({ const Value t87439[] = {get(e_46753, NM(2333), SITE(56004))}; call(G.isRival_5825, undefined, t87439, uint32_t(1)); }))) {
(void)f5842(s2_46751, TX(3501), made(SHAPE(966), {get(e_46753, NM(2333), SITE(56005))}));
}
(void)({ const Value t87440[] = {s2_46751, Value((less(get(s2_46751, NM(91), SITE(56006)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5788, undefined, t87440, uint32_t(2)); });
if (equal(get(e_46753, NM(83), SITE(56007)), TX(981))) {
(void)({ const Value t87441[] = {s2_46751, e_46753, TX(3154), Value(10.0)}; call(G.gain_5931, undefined, t87441, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87442 = get(o_46761, NM(2292), SITE(56008)); set(e_46753, NM(1869), t87442, SITE(56009)); t87442; });
if (equal(get(e_46753, NM(83), SITE(56010)), TX(981))) {
(void)({ const Value t87443[] = {s2_46751, e_46753, get(e_46753, NM(2333), SITE(56011)), Value(10.0)}; call(G.gain_5931, undefined, t87443, uint32_t(4)); });
}
}
}
if (truthy(dead2_46760)) {
{
(void)({ const Value t87444 = get(e_46753, NM(2238), SITE(56012)); ({ const Value t87445[] = {dead2_46760}; invoke(t87444, NM(2), SITE(56013), t87445, uint32_t(1)); }); });
(void)({ const bool t87446 = true; set(e_46753, NM(2147), Value(t87446), SITE(56014)); t87446; });
}
}
bool last4_46762 = ({ Value t87447 = get(e_46753, NM(15), SITE(56015)); less(t87447, get(e_46753, NM(1168), SITE(56016)), 3); });
if (truthy(({ const Value t87449 = ({ const Value t87448 = get(o_46761, NM(154), SITE(56017)); !truthy(t87448) ? t87448 : Value(!last4_46762); }); !truthy(t87449) ? t87449 : Value(!truthy(dead2_46760)); }))) {
{
(void)({ const Value t87450 = TX(3306); set(e_46753, NM(1912), t87450, SITE(56018)); t87450; });
return undefined;
}
}
if (truthy(({ const Value t87451 = get(o_46761, NM(154), SITE(56019)); !truthy(t87451) ? t87451 : Value(last4_46762); }))) {
{
(void)({ const bool t87452 = true; set(e_46753, NM(2251), Value(t87452), SITE(56020)); t87452; });
(void)({ const Value t87453 = TX(2895); set(e_46753, NM(1912), t87453, SITE(56021)); t87453; });
}
} else {
if (truthy(get(o_46761, NM(154), SITE(56022)))) {
{
(void)({ const Value t87454 = TX(2895); set(e_46753, NM(1912), t87454, SITE(56023)); t87454; });
(void)({ const Value t87455 = get(e_46753, NM(2238), SITE(56024)); ({ const Value t87456[] = {TX(3660)}; invoke(t87455, NM(2), SITE(56025), t87456, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87457 = TX(3305); set(e_46753, NM(1912), t87457, SITE(56026)); t87457; });
(void)({ const bool t87459 = ((((!!truthy(get(e_46753, NM(2327), SITE(56027))) && equal(get(e_46753, NM(15), SITE(56028)), Value(1.0))) && !truthy(get(e_46753, NM(2349), SITE(56029)))) && !truthy(dead2_46760)) && ({ Value t87458 = get(s2_46751, NM(2106), SITE(56030)); less(t87458, get(e_46753, NM(2327), SITE(56031)), 3); })); set(e_46753, NM(2362), Value(t87459), SITE(56032)); t87459; });
if (last4_46762) {
(void)({ const bool t87460 = true; set(e_46753, NM(2365), Value(t87460), SITE(56033)); t87460; });
}
}
}
}
if ((equal(get(e_46753, NM(1912), SITE(56034)), TX(2895)) || !truthy(get(e_46753, NM(2362), SITE(56035))))) {
(void)({ const bool t87461 = false; set(e_46753, NM(2362), Value(t87461), SITE(56036)); t87461; });
}
return undefined;
}
// plan4 176414
Value f6023(Value i_47191, Value wide4_47192, Value G22_47193) { Globals& G = *now_; if (missing(wide4_47192)) wide4_47192 = Value(0.0); 
Value A3_47194 = element(G.ART2_708, i_47191); double c2_47195 = (num(({ Value t89040 = get(A3_47194, NM(394), SITE(57465)); add(t89040, get(A3_47194, NM(166), SITE(57466))); })) / 2.0); double h4_47196 = Jmax(1.95, (num(lengthOf(A3_47194, SITE(57467))) / 2.0)); double l_47197 = ((c2_47195 - h4_47196) - 0.22); double r4_47198 = ((c2_47195 + h4_47196) + 0.2); Value W9_47199 = Value(array());
(void)f6024(TX(2018), (l_47197 - 1.66), 0.0, TX(2604), undefined, W9_47199);
(void)f6024(TX(4089), (l_47197 - 1.42), 0.155, TX(2018), undefined, W9_47199);
(void)f6024(TX(4090), (l_47197 - 0.52), 0.88, TX(2018), undefined, W9_47199);
(void)f6024(TX(4091), (l_47197 - 1.6), 0.88, TX(2018), undefined, W9_47199);
(void)f6024(TX(4092), (l_47197 - 1.2), 0.88, TX(2018), undefined, W9_47199);
(void)f6024(TX(4093), (l_47197 - 0.98), 0.88, TX(2018), made(SHAPE(286), {listed({Value(0.36), Value(0.15)})}), W9_47199);
(void)f6024(TX(4094), (l_47197 - 1.62), 1.3, TX(1531), undefined, W9_47199);
(void)f6024(TX(4095), (c2_47195 - 2.2), 1.62, TX(1531), undefined, W9_47199);
(void)f6024(TX(4096), (c2_47195 - 0.68), 1.7, TX(1531), undefined, W9_47199);
(void)f6024(TX(1679), (c2_47195 - 0.08), 2.28, TX(1531), undefined, W9_47199);
(void)f6024(TX(4097), (c2_47195 - 0.02), 1.78, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.36)})}), W9_47199);
(void)f6024(TX(596), (c2_47195 + 0.92), 2.02, TX(1531), undefined, W9_47199);
(void)f6024(TX(4098), (c2_47195 + 0.96), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.42), Value(0.27)})}), W9_47199);
(void)f6024(TX(4099), (c2_47195 + 1.44), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_47199);
(void)f6024(TX(4100), (c2_47195 + 1.12), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.38), Value(0.38)})}), W9_47199);
(void)f6024(TX(4101), (c2_47195 + 1.72), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47199);
(void)f6024(TX(1105), r4_47198, 0.0, TX(2604), undefined, W9_47199);
(void)f6024(TX(4102), (r4_47198 - 0.01), 0.88, TX(1105), undefined, W9_47199);
(void)f6024(TX(1242), (r4_47198 + 0.1), 2.2, TX(1531), undefined, W9_47199);
(void)f6024(TX(4103), (r4_47198 + 0.78), 1.12, TX(1531), undefined, W9_47199);
(void)f6024(TX(4104), (r4_47198 + 0.74), 1.0, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.03)})}), W9_47199);
(void)f6024(TX(4105), (r4_47198 + 0.87), 1.03, TX(4104), made(SHAPE(286), {listed({Value(0.082), Value(0.095)})}), W9_47199);
(void)f6024(TX(4106), (r4_47198 + 0.68), 0.0, TX(2604), undefined, W9_47199);
(void)f6024(TX(2339), (r4_47198 + 1.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(0.41)})}), W9_47199);
(void)f6024(TX(4107), (r4_47198 + 1.55), 0.41, TX(2339), undefined, W9_47199);
(void)f6024(TX(4108), (r4_47198 + 1.97), 0.41, TX(2339), made(SHAPE(992), {TX(1140)}), W9_47199);
(void)f6024(TX(4109), (r4_47198 + 1.44), 1.1, TX(1531), undefined, W9_47199);
if (less(wide4_47192, Value(0.7), 1)) {
{
(void)f6024(TX(4110), (l_47197 - 2.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(1.03)})}), W9_47199);
(void)f6024(TX(4111), (l_47197 - 2.36), 1.55, TX(1531), made(SHAPE(286), {listed({Value(0.52), Value(0.72)})}), W9_47199);
}
}
if (less(wide4_47192, Value(1.6), 1)) {
(void)f6024(TX(4112), (r4_47198 + 2.5), 0.0, TX(2604), undefined, W9_47199);
}
if (less(wide4_47192, Value(2.6), 1)) {
(void)f6024(TX(78), (r4_47198 + 2.95), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.92), Value(2.05)})}), W9_47199);
}
return made(SHAPE(993), {W9_47199, ({ const Value t89041 = global(NM(50), SITE(57468)); ({ const Value t89042[] = {({ const Value t89043 = W9_47199; ({ const Value t89044[] = {Value(function(w6025, "", 1, {}, 2))}; invoke(t89043, NM(16), SITE(57469), t89044, uint32_t(1)); }); })}; invoke(t89041, NM(1380), SITE(57470), t89042, uint32_t(1)); }); }), Value(l_47197), Value(r4_47198), Value(c2_47195), listed({Value(Jmin((c2_47195 - 1.65), (truthy(({ const Value t89048 = ({ Value t89046; t89046 = ({ const Value t89047 = G22_47193; if (t89047.none()) goto L89045; get(t89047, NM(1933), SITE(57472)); }); L89045: t89046; }); !truthy(t89048) ? t89048 : get(G22_47193, NM(1137), SITE(57473)); })) ? (num(get(G22_47193, NM(2134), SITE(57471))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47195 + 1.65), num((truthy(({ const Value t89052 = ({ Value t89050; t89050 = ({ const Value t89051 = G22_47193; if (t89051.none()) goto L89049; get(t89051, NM(1933), SITE(57475)); }); L89049: t89050; }); !truthy(t89052) ? t89052 : get(G22_47193, NM(1137), SITE(57476)); })) ? add(get(G22_47193, NM(2134), SITE(57474)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47195 - 1.35)), Value((c2_47195 + 1.15))}), Value((r4_47198 + 0.4))});
}
Value w6023(const Call& c) { (void)c;  return Value(f6023(c[0], c[1], c[2])); }
// function 178930
Value w6257(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1]; const Value s2_47888 = c.fn->held_()[2];  Value p2_48008 = c[0]; 
(void)({ const Value t91071 = p2_48008; ({ const Value t91072[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91071, NM(239), SITE(58600), t91072, uint32_t(3)); }); });
(void)({ const Value t91073 = p2_48008; ({ const Value t91074[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91075[] = {TX(4475)}; call(dim15_47899, undefined, t91075, uint32_t(1)); })}; invoke(t91073, NM(124), SITE(58601), t91074, uint32_t(2)); }); });
(void)({ const Value t91076 = p2_48008; ({ const Value t91077[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91078[] = {TX(4476)}; call(dim15_47899, undefined, t91078, uint32_t(1)); })}; invoke(t91076, NM(124), SITE(58602), t91077, uint32_t(2)); }); });
(void)({ const Value t91079 = p2_48008; ({ const Value t91080[] = {Value(0.1), Value(0.08), Value(0.08), TX(1913)}; invoke(t91079, NM(171), SITE(58603), t91080, uint32_t(4)); }); });
(void)({ const Value t91081 = p2_48008; ({ const Value t91082[] = {get(D11_47897, NM(1283), SITE(58604)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91083[] = {TX(4465)}; call(dim15_47899, undefined, t91083, uint32_t(1)); })}; invoke(t91081, NM(174), SITE(58605), t91082, uint32_t(5)); }); });
(void)({ const Value t91084 = p2_48008; ({ const Value t91085[] = {(truthy(get(s2_47888, NM(2439), SITE(58606))) ? TX(4477) : TX(4478)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91086[] = {TX(4465)}; call(dim15_47899, undefined, t91086, uint32_t(1)); })}; invoke(t91084, NM(174), SITE(58607), t91085, uint32_t(5)); }); });
return undefined;
}
// function 180748
Value w6379(const Call& c) { (void)c;     Value p2_48332 = c[0]; 
(void)({ const Value t92157 = p2_48332; ({ const Value t92158[] = {TX(4674), TX(4665)}; invoke(t92157, NM(550), SITE(59159), t92158, uint32_t(2)); }); });
return undefined;
}
// view 180924
Value w6410(const Call& c) { (void)c;   const bool v_48438 = truthy(c.fn->held_()[0]); const Value G22_48437 = c.fn->held_()[1]; const Value P15_48436 = c.fn->held_()[2];  Value t_48446 = c[0]; 
return ((v_48438 && less(t_48446, Value(7.0), 1)) ? listed({Value((num(get(G22_48437, NM(2134), SITE(59298))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48436, NM(186), SITE(59299)), Value(1.15), Value(1.35)}));
}
// function 181085
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48607 = c.fn->held_()[0]; const Value t_48616 = c.fn->held_()[1];  Value p_48626 = c[0]; 
return ({ const Value t92612[] = {p_48626, Value((num(get(P15_48607, NM(12), SITE(59514))) - 0.3)), add(get(P15_48607, NM(595), SITE(59515)), Value(0.3)), t_48616}; call(G.ridge2_2487, undefined, t92612, uint32_t(4)); });
}
// scene3 181343
Value f6531(Value x_48845, Value V5_48846, Value X_48847, Value w_48848, Value h4_48849, Value t_48850, Value look8_48851, Value G22_48833, double high4_48841, double wx_48840, Value host5_48843) { Globals& G = *now_; 
return ({ const Value t93003[] = {x_48845, V5_48846, X_48847, w_48848, h4_48849, made(SHAPE(1113), {G22_48833, Value(high4_48841), Value(wx_48840), host5_48843, t_48850, look8_48851})}; call(G.room6_8383, undefined, t93003, uint32_t(6)); });
}
Value w6531(const Call& c) { (void)c; const Value G22_48833 = c.fn->held_()[0]; const double high4_48841 = num(c.fn->held_()[1]); const double wx_48840 = num(c.fn->held_()[2]); const Value host5_48843 = c.fn->held_()[3]; return Value(f6531(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G22_48833, high4_48841, wx_48840, host5_48843)); }
// at 181610
Value w6584(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49060 = num(c.fn->held_()[0]); const Value clear2_49061 = c.fn->held_()[1]; const Value c2_49058 = c.fn->held_()[2]; const Value G22_49059 = c.fn->held_()[3]; const Value d_49062 = c.fn->held_()[4]; const Value i_49063 = c.fn->held_()[5];  Value t_49064 = c[0]; 
Value y_49065 = ({ const Value t93436[] = {Value(y02_49060), clear2_49061, ({ const Value t93437[] = {t_49064, Value(0.25), Value(2.5)}; call(G.S39_6251, undefined, t93437, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93436, uint32_t(3)); }); double dx_49066 = (1.05 * num(({ const Value t93438[] = {t_49064, Value(2.9), Value(4.3)}; call(G.S39_6251, undefined, t93438, uint32_t(3)); }))); Value h4_49067 = f6579(c2_49058, G22_49059, y_49065, dx_49066, (less(t_49064, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49064) * 9.0)))) : 0.0)); double swing3_49068 = (less(t_49064, Value(2.9), 1) ? ({ double t93439 = (0.05 * std::sin(((num(t_49064) - 2.9) * 5.0))); (t93439 * std::exp(((-(num(t_49064) - 2.9)) * 0.7))); }) : 0.0); Value m3_49069 = ({ Value t93443 = get(c2_49058, NM(425), SITE(60028)); Value t93444 = listed({listed({Value(0.0), ({ Value t93442 = get(h4_49067, NM(477), SITE(60029)); add(t93442, Value((num(d_49062) * num(({ const Value t93440[] = {Value(0.72), Value(0.62), ({ const Value t93441[] = {t_49064, Value(2.5), Value(2.9)}; call(G.S39_6251, undefined, t93441, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93440, uint32_t(3)); }))))); }), (less(t_49064, Value(2.6), 0) ? TX(650) : TX(1383))})}); f6104(t_49064, t93443, t93444, made(SHAPE(272), {Value((-num(d_49062)))})); });
if (less(t_49064, Value(2.6), 0)) {
(void)({ Value t93446 = ({ Value t93445 = get(h4_49067, NM(477), SITE(60030)); add(t93445, Value((num(d_49062) * 0.42))); }); f6105(m3_49069, t93446, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49064) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93447 = ((less(t_49064, Value(2.9), 1) && less(t_49064, Value(4.3), 0)) ? Value(((-num(t_49064)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49069, NM(496), t93447, SITE(60031)); t93447; });
if (less(t_49064, Value(4.4), 1)) {
{
(void)({ const Value t93448 = TX(1209); set(m3_49069, NM(361), t93448, SITE(60032)); t93448; });
}
}
}
}
return made(SHAPE(1132), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1242)}), listed({m3_49069}), listed({Value(function(w6585, "", 1, {h4_49067, i_49063, Value(swing3_49068), c2_49058}, 2))}), Value(less(y_49065, Value((num(clear2_49061) - 0.02)), 0))});
}
// filmOf2 184380
Value f6698(Value a2_49569, Value s2_49570, Value n3_49571, Value coat3_49572) { Globals& G = *now_; 
Value l_49573 = ({ const Value t94334 = get(s2_49570, NM(1310), SITE(60649)); ({ const Value t94335[] = {Value(function(w6699, "", 1, {n3_49571}, 2))}; invoke(t94334, NM(208), SITE(60650), t94335, uint32_t(1)); }); }); Value said2_49574 = ({ const Value t94341 = ({ Value t94337; t94337 = ({ const Value t94340 = ({ const Value t94338 = get(n3_49571, NM(2278), SITE(60651)); ({ const Value t94339[] = {Value((-1.0))}; invoke(t94338, NM(81), SITE(60652), t94339, uint32_t(1)); }); }); if (t94340.none()) goto L94336; get(t94340, NM(174), SITE(60653)); }); L94336: t94337; }); truthy(t94341) ? t94341 : TX(2); });
if (equal(a2_49569, TX(4888))) {
{
Value q2_49578 = ({ const Value t94342 = get(n3_49571, NM(1310), SITE(60654)); ({ const Value t94343[] = {Value(function(w6701, "", 1, {s2_49570}, 2))}; invoke(t94342, NM(208), SITE(60655), t94343, uint32_t(1)); }); }); Value o_49579 = ({ const Value t94346 = q2_49578; !truthy(t94346) ? t94346 : ({ const Value t94344 = get(s2_49570, NM(1310), SITE(60656)); ({ const Value t94345[] = {Value(function(w6703, "", 1, {q2_49578}, 2))}; invoke(t94344, NM(208), SITE(60657), t94345, uint32_t(1)); }); }); });
if (truthy(q2_49578)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94347 = object(2); copyInto(t94347, ({ const Value t94348[] = {n3_49571, q2_49578, coat3_49572}; call(G.dataOf_6357, undefined, t94348, uint32_t(3)); })); t94347->put(NM(101), (({ Value t94349 = get(q2_49578, NM(774), SITE(60658)); less(t94349, get(o_49579, NM(774), SITE(60659)), 0); }) ? TX(4867) : TX(3488))); Value{t94347}; })});
}
if (truthy(l_49573)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94350 = object(2); copyInto(t94350, ({ const Value t94351[] = {n3_49571, l_49573, coat3_49572}; call(G.dataOf_6357, undefined, t94351, uint32_t(3)); })); t94350->put(NM(101), (truthy(({ const Value t94352 = regex(TX(4889), ""); ({ const Value t94353[] = {said2_49574}; invoke(t94352, NM(72), SITE(60660), t94353, uint32_t(1)); }); })) ? TX(4861) : TX(4862))); Value{t94350}; })});
}
}
}
if (truthy(({ const Value t94359 = ({ const Value t94356 = ({ const Value t94354 = listed({TX(4890), TX(4891)}); ({ const Value t94355[] = {a2_49569}; invoke(t94354, NM(443), SITE(60661), t94355, uint32_t(1)); }); }); !truthy(t94356) ? t94356 : l_49573; }); !truthy(t94359) ? t94359 : ({ const Value t94357 = get(n3_49571, NM(1508), SITE(60662)); ({ const Value t94358[] = {Value(function(w6704, "", 1, {l_49573}, 2))}; invoke(t94357, NM(73), SITE(60663), t94358, uint32_t(1)); }); }); }))) {
return made(SHAPE(1094), {TX(4890), ({ Obj* t94360 = object(2); copyInto(t94360, ({ const Value t94361[] = {n3_49571, l_49573, coat3_49572}; call(G.dataOf_6357, undefined, t94361, uint32_t(3)); })); t94360->put(NM(620), Value((equal(a2_49569, TX(4891)) ? 1.0 : 0.0))); Value{t94360}; })});
}
Value gone2_49575 = ({ const Value t94362 = get(s2_49570, NM(1508), SITE(60664)); ({ const Value t94363[] = {Value(function(w6705, "", 1, {n3_49571}, 2))}; invoke(t94362, NM(208), SITE(60665), t94363, uint32_t(1)); }); });
if (truthy(({ const Value t94367 = ({ const Value t94364 = gone2_49575; !truthy(t94364) ? t94364 : Value(!truthy(get(gone2_49575, NM(2146), SITE(60666)))); }); !truthy(t94367) ? t94367 : ({ const bool t94366 = equal(a2_49569, TX(4892)); t94366 ? Value(t94366) : ({ const bool t94365 = equal(a2_49569, TX(3166)); !t94365 ? Value(t94365) : get(gone2_49575, NM(2174), SITE(60667)); }); }); }))) {
{
Value t_49586 = ({ const Value t94372 = ({ const Value t94370 = ({ const Value t94368 = get(n3_49571, NM(2278), SITE(60668)); ({ const Value t94369[] = {Value(function(w6707, "", 1, {}, 2))}; invoke(t94368, NM(16), SITE(60669), t94369, uint32_t(1)); }); }); ({ const Value t94371[] = {TX(2063)}; invoke(t94370, NM(17), SITE(60670), t94371, uint32_t(1)); }); }); ({ const Value t94373[] = {Value((-1600.0))}; invoke(t94372, NM(74), SITE(60671), t94373, uint32_t(1)); }); });
return made(SHAPE(1094), {TX(3888), made(SHAPE(1169), {get(gone2_49575, NM(495), SITE(60672)), ({ const Value t94374[] = {gone2_49575}; call(coat3_49572, undefined, t94374, uint32_t(1)); }), ({ const Value t94375[] = {gone2_49575}; call(G.marks4_6339, undefined, t94375, uint32_t(1)); }), get(n3_49571, NM(2121), SITE(60673)), ({ double t94376 = ((num(get(n3_49571, NM(678), SITE(60674))) - 1.0) * 20.0); add(Value(t94376), get(n3_49571, NM(2121), SITE(60675))); }), (equal(a2_49569, TX(4892)) ? TX(4879) : (truthy(({ const Value t94379 = regex(TX(4895), ""); ({ const Value t94380[] = {t_49586}; invoke(t94379, NM(72), SITE(60677), t94380, uint32_t(1)); }); })) ? TX(1168) : (truthy(({ const Value t94377 = regex(TX(4894), ""); ({ const Value t94378[] = {t_49586}; invoke(t94377, NM(72), SITE(60676), t94378, uint32_t(1)); }); })) ? TX(4212) : TX(4893))))})});
}
}
return null;
}
// eights 910
Value w7053(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98613 = ({ const Value t98610 = ({ const Value t98609 = ({ const bool t98608 = (!truthy(get(G.EYE_113, NM(680), SITE(64915))) && !truthy(get(G.HUD_71, NM(551), SITE(64916)))); !t98608 ? Value(t98608) : get(G.low_68, NM(2568), SITE(64917)); }); !truthy(t98609) ? t98609 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98610) ? t98610 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98613) ? t98613 : Value(!truthy(({ const Value t98611 = get(get(global(NM(5), SITE(64918)), NM(6), SITE(64919)), NM(18), SITE(64920)); ({ const Value t98612[] = {TX(5117)}; invoke(t98611, NM(2082), SITE(64921), t98612, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(667), SITE(64914)) : Value(0.0));
}
// function 1374
Value w7128(const Call& c) { (void)c;   const Value d_51118 = c.fn->held_()[0];  Value n3_51119 = c[0]; Value i_51120 = c[1]; 
return Value((((num(n3_51119) * num(element(get(d_51118, NM(0), SITE(65659)), i_51120))) * M_PI) / 30000.0));
}
// live 1778
Value w7180(const Call& c) { (void)c;   const Value press3_51206 = c.fn->held_()[0]; const Value oilP2_51202 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value clamp64_51201 = c.fn->held_()[4]; const Value TALL10_51214 = c.fn->held_()[5]; const Value num22_51208 = c.fn->held_()[6]; const Value clk2_51199 = c.fn->held_()[7]; const Value TOP17_51221 = c.fn->held_()[8]; const Value bodyOf3_51211 = c.fn->held_()[9]; const Value U2_51210 = c.fn->held_()[10];  Value p_51404 = c[0]; Value S44_51405 = c[1]; Value D11_51406 = c[2]; Value v_51407 = c[3]; 
Value t_51408 = get(v_51407, NM(174), SITE(66039));
(void)({ const Value t99950 = listed({({ const Value t99946[] = {t_51408, D11_51406}; call(press3_51206, undefined, t99946, uint32_t(2)); }), ({ const Value t99947[] = {t_51408}; call(oilP2_51202, undefined, t99947, uint32_t(1)); }), ({ const Value t99948[] = {t_51408}; call(water5_51204, undefined, t99948, uint32_t(1)); }), ({ const Value t99949[] = {t_51408, D11_51406}; call(fuel2_51205, undefined, t99949, uint32_t(2)); })}); ({ const Value t99951[] = {Value(function(w7181, "", 2, {clamp64_51201, p_51404}, 2))}; invoke(t99950, NM(21), SITE(66040), t99951, uint32_t(1)); }); });
(void)({ const Value t99952 = p_51404; ({ const Value t99953[] = {get(v_51407, NM(38), SITE(66041)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t99954 = v_51407; ({ const Value t99955[] = {TX(4832), TX(5634)}; invoke(t99954, NM(190), SITE(66042), t99955, uint32_t(2)); }); }), ({ Obj* t99956 = object(2); copyInto(t99956, TALL10_51214); t99956->put(NM(1960), Value(20.0)); Value{t99956}; })}; invoke(t99952, NM(2732), SITE(66043), t99953, uint32_t(6)); }); });
(void)({ const Value t99957[] = {p_51404, get(v_51407, NM(1110), SITE(66044)), Value(68.0), Value(37.0), Value(18.0), TX(4832), Value(40.0)}; call(num22_51208, undefined, t99957, uint32_t(7)); });
for (Walk t99958(listed({listed({Value(68.0), ({ const Value t99960[] = {Value(((-130.0) + (260.0 * num(f7153(v_51407, f7149(D11_51406, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t99960, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t99961 = p_51404; ({ const Value t99962[] = {S44_51405, get(v_51407, NM(0), SITE(66045))}; invoke(t99961, NM(1502), SITE(66046), t99962, uint32_t(2)); }); })})})); t99958.next();) { const Value t99959 = listOf(t99958.now()); Value x_51412 = element(t99959, 0.0); Value w_51413 = element(t99959, 1.0);
{
(void)({ const Value t99963 = p_51404; ({ const Value t99964[] = {x_51412, Value((-12.0)), w_51413, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t99963, NM(1512), SITE(66047), t99964, uint32_t(8)); }); });
(void)({ const Value t99965 = p_51404; ({ const Value t99966[] = {x_51412, Value((-12.0)), Value(10.0), TX(408)}; invoke(t99965, NM(349), SITE(66048), t99966, uint32_t(4)); }); });
(void)({ const Value t99967 = p_51404; ({ const Value t99968[] = {x_51412, Value((-12.0)), Value(10.0), Value(1.0), TX(1882)}; invoke(t99967, NM(48), SITE(66049), t99968, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2212
Value w7206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51599 = c.fn->held_()[0]; const Value N8_51604 = c.fn->held_()[1];  Value f3_51608 = c[0]; Value i_51609 = c[1]; 
return ({ const Value t100597 = p_51599; ({ const Value t100598[] = {element(element(get(self, NM(1253), SITE(66413)), i_51609), 0.0), element(element(get(self, NM(1253), SITE(66414)), i_51609), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51608, N8_51604}; invoke(t100597, NM(2738), SITE(66415), t100598, uint32_t(7)); }); });
}
// function 2991
Value w7271(const Call& c) { (void)c;   const Value p_52080 = c.fn->held_()[0]; const Value v_52083 = c.fn->held_()[1]; const Value on14_52087 = c.fn->held_()[2];  const Value t101776 = listOf(c[0]); Value x_52088 = element(t101776, 0.0); Value y_52089 = element(t101776, 1.0); Value c2_52090 = element(t101776, 2.0); Value i_52091 = c[1]; 
(void)({ const Value t101777 = p_52080; ({ const Value t101778[] = {x_52088, y_52089, Value(7.4), TX(4831)}; invoke(t101777, NM(349), SITE(67109), t101778, uint32_t(4)); }); });
(void)({ const Value t101779 = p_52080; ({ const Value t101780[] = {x_52088, y_52089, Value(6.0), c2_52090, ({ const Value t101781 = get(v_52083, NM(72), SITE(67110)); truthy(t101781) ? t101781 : element(on14_52087, i_52091); }), TX(5986)}; invoke(t101779, NM(133), SITE(67111), t101780, uint32_t(6)); }); });
return undefined;
}
// function 3436
Value w7314(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_52368 = c.fn->held_()[1]; const Value W9_52371 = c.fn->held_()[2];  const Value t102447 = listOf(c[0]); Value x_52374 = element(t102447, 0.0); Value y_52375 = element(t102447, 1.0); Value i_52376 = c[1]; 
{ double k_52377 = 0.0;
for (; (k_52377 <= 4.0); (k_52377 = (k_52377 + 1.0))) {
{
Value a2_52378 = ({ const Value t102449[] = {Value(((-58.0) + (k_52377 * 29.0)))}; call(clk2_51199, undefined, t102449, uint32_t(1)); }); double c2_52379 = std::cos(num(a2_52378)); double s2_52380 = std::sin(num(a2_52378));
(void)({ const Value t102450 = p_52368; ({ const Value t102451[] = {((equal(i_52376, Value(1.0)) ? (k_52377 == 0.0) : (less(i_52376, Value(1.0), 1) && (k_52377 == 4.0))) ? TX(5868) : W9_52371), Value((truthy(Jmod(k_52377, 2.0)) ? 1.1 : 2.0)), add(x_52374, Value((c2_52379 * 24.0))), add(add(y_52375, Value(9.0)), Value((s2_52380 * 24.0))), add(x_52374, Value((c2_52379 * 18.0))), add(add(y_52375, Value(9.0)), Value((s2_52380 * 18.0)))}; invoke(t102450, NM(49), SITE(67487), t102451, uint32_t(6)); }); });
}
} }
(void)({ const Value t102452 = p_52368; ({ const Value t102453[] = {element(listed({TX(4146), TX(5491), TX(5487), TX(5495)}), i_52376), x_52374, add(y_52375, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1309), {Value(5.4), Value(44.0)})}; invoke(t102452, NM(440), SITE(67488), t102453, uint32_t(6)); }); });
return undefined;
}
// back 3692
Value w7336(const Call& c) { (void)c;     Value p_52534 = c[0]; Value S44_52535 = c[1]; Value D11_52536 = c[2]; 
Value W9_52537 = TX(6134);
(void)({ const Value t102818 = p_52534; ({ const Value t102819[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t102820 = p_52534; ({ const Value t102821[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t102820, NM(335), SITE(67708), t102821, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t102818, NM(581), SITE(67709), t102819, uint32_t(5)); }); });
for (Walk t102822(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t102822.next();) { const Value t102823 = listOf(t102822.now()); Value X_52541 = element(t102823, 0.0); Value Y_52542 = element(t102823, 1.0);
{
(void)({ const Value t102824 = p_52534; ({ const Value t102825[] = {X_52541, Y_52542, Value(3.6), TX(5544)}; invoke(t102824, NM(349), SITE(67710), t102825, uint32_t(4)); }); });
(void)({ const Value t102826 = p_52534; ({ const Value t102827[] = {X_52541, Y_52542, Value(2.8), TX(6135)}; invoke(t102826, NM(349), SITE(67711), t102827, uint32_t(4)); }); });
}
}
for (Walk t102828(listed({Value((-1.0)), Value(1.0)})); t102828.next();) { Value m3_52543 = t102828.now();
{
(void)({ const Value t102829 = p_52534; ({ const Value t102830[] = {Value((num(m3_52543) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t102829, NM(349), SITE(67712), t102830, uint32_t(4)); }); });
(void)({ const Value t102831 = p_52534; ({ const Value t102832[] = {Value((num(m3_52543) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t102831, NM(349), SITE(67713), t102832, uint32_t(4)); }); });
(void)({ const Value t102833 = p_52534; ({ const Value t102834[] = {Value((num(m3_52543) * 106.0)), Value(30.0), Value(8.4), ({ const Value t102835 = p_52534; ({ const Value t102836[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(659)}; invoke(t102835, NM(335), SITE(67714), t102836, uint32_t(6)); }); })}; invoke(t102833, NM(349), SITE(67715), t102834, uint32_t(4)); }); });
(void)({ const Value t102837 = p_52534; ({ const Value t102838[] = {TX(5686), Value(1.8), Value(((num(m3_52543) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52543) * 106.0) + 5.0)), Value(28.0)}; invoke(t102837, NM(49), SITE(67716), t102838, uint32_t(6)); }); });
}
}
(void)({ const Value t102839 = p_52534; ({ const Value t102840[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t102839, NM(349), SITE(67717), t102840, uint32_t(4)); }); });
(void)({ const Value t102841 = p_52534; ({ const Value t102842[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t102843 = p_52534; ({ const Value t102844[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t102843, NM(335), SITE(67718), t102844, uint32_t(7)); }); })}; invoke(t102841, NM(349), SITE(67719), t102842, uint32_t(4)); }); });
(void)({ const Value t102845 = p_52534; ({ const Value t102846[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4831)}; invoke(t102845, NM(48), SITE(67720), t102846, uint32_t(5)); }); });
(void)({ const Value t102847 = p_52534; ({ const Value t102848[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t102847, NM(349), SITE(67721), t102848, uint32_t(4)); }); });
(void)({ const Value t102849 = p_52534; ({ const Value t102850[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t102849, NM(914), SITE(67722), t102850, uint32_t(5)); }); });
(void)({ const Value t102851 = p_52534; ({ const Value t102852[] = {S44_52535, Value(80.0), made(SHAPE(1337), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52537, W9_52537, TX(6139)}), TX(5795)})}; invoke(t102851, NM(2733), SITE(67723), t102852, uint32_t(3)); }); });
(void)({ const Value t102853 = p_52534; ({ const Value t102854[] = {S44_52535, Value(57.0), Value(13.5), W9_52537, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102853, NM(2734), SITE(67724), t102854, uint32_t(5)); }); });
(void)({ const Value t102855 = p_52534; ({ const Value t102856[] = {S44_52535, get(S44_52535, NM(24), SITE(67725)), get(S44_52535, NM(130), SITE(67726)), Value(69.0), Value(3.4), TX(6066)}; invoke(t102855, NM(1112), SITE(67727), t102856, uint32_t(6)); }); });
Value a2_52538 = ({ const Value t102857 = p_52534; ({ const Value t102858[] = {S44_52535, Value((num(get(S44_52535, NM(24), SITE(67728))) - 1000.0))}; invoke(t102857, NM(1502), SITE(67729), t102858, uint32_t(2)); }); }); double c2_52539 = std::cos(num(a2_52538)); double s2_52540 = std::sin(num(a2_52538));
(void)({ const Value t102859 = p_52534; ({ const Value t102860[] = {TX(6140), Value(4.4), Value((c2_52539 * 72.0)), Value((2.0 + (s2_52540 * 72.0))), Value((c2_52539 * 81.0)), Value((2.0 + (s2_52540 * 81.0)))}; invoke(t102859, NM(49), SITE(67730), t102860, uint32_t(6)); }); });
(void)({ const Value t102861 = p_52534; ({ const Value t102862[] = {add(TX(5781), get(S44_52535, NM(2735), SITE(67731))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1299), {Value(52.0)})}; invoke(t102861, NM(440), SITE(67732), t102862, uint32_t(6)); }); });
return undefined;
}
// function 4595
Value w7372(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52761 = c.fn->held_()[1]; const Value py2_52762 = c.fn->held_()[2]; const Value h4_52763 = c.fn->held_()[3]; const Value on14_52764 = c.fn->held_()[4]; const Value o_52766 = c.fn->held_()[5];   
return ({ const Value t103233 = self; ({ const Value t103234[] = {s2_52760->v, px3_52761, py2_52762, h4_52763, on14_52764, null, o_52766}; invoke(t103233, NM(1041), SITE(67974), t103234, uint32_t(7)); }); });
}
// ring 4949
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53037 = c[0]; Value py2_53038 = c[1]; Value r4_53039 = c[2]; Value w_53040 = c[3]; Value c2_53041 = c[4]; Value t103691 = c[5]; if (t103691.undef()) t103691 = Value(0.0); Value a2_53042 = t103691; Value t103692 = c[6]; if (t103692.undef()) t103692 = Value(G.TAU2_135); Value b_53043 = t103692; 
if ((equal(Value(kindOf(c2_53041)), TX(523)) && (less(get(({ const Value t103693[] = {c2_53041}; call(G.hue_149, undefined, t103693, uint32_t(1)); }), NM(103), SITE(68294)), Value(0.4), 1) || (((num(b_53043) - num(a2_53042)) < 6.2) && less(get(({ const Value t103694[] = {c2_53041}; call(G.hue_149, undefined, t103694, uint32_t(1)); }), NM(117), SITE(68295)), Value(0.4), 1))))) {
(void)({ const Value t103695[] = {px3_53037, py2_53038, r4_53039, w_53040, c2_53041, a2_53042, b_53043}; call(superGet(HOMECLASS, NM(48), false, self), self, t103695, uint32_t(7)); });
}
return undefined;
}
// X 5703
Value w7485(const Call& c) { (void)c;     Value f3_53362 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53362))));
}
// back 6147
Value w7519(const Call& c) { (void)c; Value self = c.self;    Value p_53567 = c[0]; Value S44_53568 = c[1]; 
Value x_53569 = get(p_53567, NM(7), SITE(69432));
(void)({ const Value t105506 = p_53567; ({ const Value t105507[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105506, NM(476), SITE(69433), t105507, uint32_t(6)); }); });
(void)({ const Value t105508 = p_53567; ({ const Value t105509[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105508, NM(2759), SITE(69434), t105509, uint32_t(5)); }); });
(void)({ const Value t105510 = p_53567; ({ const Value t105511[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105510, NM(476), SITE(69435), t105511, uint32_t(8)); }); });
for (Walk t105512(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105512.next();) { const Value t105513 = listOf(t105512.now()); Value a2_53571 = element(t105513, 0.0); Value b_53572 = element(t105513, 1.0);
(void)({ const Value t105514 = p_53567; ({ const Value t105515[] = {a2_53571, b_53572, Value(4.4), Value((num(a2_53571) * num(b_53572)))}; invoke(t105514, NM(2744), SITE(69436), t105515, uint32_t(4)); }); });
}

(void)f7520(113.0, TX(5544), TX(6505), x_53569);
(void)({ const Value t105516 = x_53569; invoke(t105516, NM(35), SITE(69437), nullptr, uint32_t(0)); });
(void)({ const Value t105517 = x_53569; ({ const Value t105518[] = {Value(0.0), Value(2.0)}; invoke(t105517, NM(187), SITE(69438), t105518, uint32_t(2)); }); });
(void)({ const Value t105519 = x_53569; ({ const Value t105520[] = {Value(0.94), Value(0.94)}; invoke(t105519, NM(188), SITE(69439), t105520, uint32_t(2)); }); });
(void)f7520(113.0, ({ const Value t105521 = p_53567; ({ const Value t105522[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105521, NM(335), SITE(69440), t105522, uint32_t(6)); }); }), undefined, x_53569);
(void)({ const Value t105523 = x_53569; invoke(t105523, NM(40), SITE(69441), nullptr, uint32_t(0)); });
(void)({ const Value t105524 = self; ({ const Value t105525[] = {p_53567, S44_53568, Value(function(w7521, "", 0, {}, 2))}; invoke(t105524, NM(275), SITE(69442), t105525, uint32_t(3)); }); });
(void)({ const Value t105526 = p_53567; ({ const Value t105527[] = {S44_53568, get(S44_53568, NM(24), SITE(69443)), get(S44_53568, NM(130), SITE(69444)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105526, NM(1112), SITE(69445), t105527, uint32_t(6)); }); });
(void)({ const Value t105528 = p_53567; ({ const Value t105529[] = {S44_53568, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1367), {made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105530 = get(S44_53568, NM(130), SITE(69446)); (num(t105530) / num(get(S44_53568, NM(2755), SITE(69447)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105528, NM(2734), SITE(69448), t105529, uint32_t(5)); }); });
for (Walk t105531(listed({Value((-1.0)), Value(1.0)})); t105531.next();) { Value m3_53576 = t105531.now();
(void)({ const Value t105532 = p_53567; ({ const Value t105533[] = {TX(6508), Value(1.2), Value((num(m3_53576) * 25.0)), Value(12.0), Value((num(m3_53576) * 25.0)), Value(47.0)}; invoke(t105532, NM(49), SITE(69449), t105533, uint32_t(6)); }); });
}
(void)({ const Value t105534 = p_53567; ({ const Value t105535[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105534, NM(49), SITE(69450), t105535, uint32_t(6)); }); });
(void)({ const Value t105536 = p_53567; ({ const Value t105537[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105536, NM(440), SITE(69451), t105537, uint32_t(6)); }); });
(void)({ const Value t105538 = p_53567; ({ const Value t105539[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105538, NM(440), SITE(69452), t105539, uint32_t(6)); }); });
for (Walk t105540(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105540.next();) { const Value t105541 = listOf(t105540.now()); Value px3_53577 = element(t105541, 0.0); Value s2_53578 = element(t105541, 1.0);
{
(void)({ const Value t105542 = p_53567; ({ const Value t105543[] = {Value((num(px3_53577) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105542, NM(476), SITE(69453), t105543, uint32_t(6)); }); });
(void)({ const double t105544 = 0.9; set(get(p_53567, NM(7), SITE(69454)), NM(30), Value(t105544), SITE(69455)); t105544; });
(void)({ const Value t105545 = p_53567; ({ const Value t105546[] = {s2_53578, px3_53577, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1330), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105545, NM(440), SITE(69456), t105546, uint32_t(6)); }); });
(void)({ const double t105547 = 1.0; set(get(p_53567, NM(7), SITE(69457)), NM(30), Value(t105547), SITE(69458)); t105547; });
}
}
return undefined;
}
// cell 6536
Value w7569(const Call& c) { (void)c; Value self = c.self;    Value p_53757 = c[0]; Value f3_53758 = c[1]; Value c2_53759 = c[2]; 
(void)({ const Value t106065 = p_53757; ({ const Value t106066[] = {Value((num(({ const Value t106067 = self; ({ const Value t106068[] = {f3_53758}; invoke(t106067, NM(477), SITE(69806), t106068, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106069 = self; ({ const Value t106070[] = {f3_53758}; invoke(t106069, NM(790), SITE(69807), t106070, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53758)))), c2_53759}; invoke(t106065, NM(120), SITE(69808), t106066, uint32_t(5)); }); });
return undefined;
}
// live 6543
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53763 = c[0]; Value S44_53764 = c[1]; Value D11_53765 = c[2]; Value v_53766 = c[3]; 
(void)({ const Value t106074[] = {Value(40.0), Value(function(w7572, "", 2, {v_53766, S44_53764, p_53763, self}, 2))}; call(G.rowOf_175, undefined, t106074, uint32_t(2)); });
if (truthy(get(v_53766, NM(220), SITE(69811)))) {
{
(void)({ const double t106075 = 0.12; set(get(p_53763, NM(7), SITE(69812)), NM(30), Value(t106075), SITE(69813)); t106075; });
(void)({ const Value t106076 = p_53763; ({ const Value t106077[] = {get(v_53766, NM(1110), SITE(69814)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1370), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106076, NM(2739), SITE(69815), t106077, uint32_t(7)); }); });
(void)({ const double t106078 = 1.0; set(get(p_53763, NM(7), SITE(69816)), NM(30), Value(t106078), SITE(69817)); t106078; });
}
}
(void)({ const Value t106079 = p_53763; ({ const Value t106080[] = {get(v_53766, NM(1110), SITE(69818)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1300), {Value(3.0), Value(94.0)})}; invoke(t106079, NM(2739), SITE(69819), t106080, uint32_t(7)); }); });
(void)({ const Value t106081 = p_53763; ({ const Value t106082[] = {get(v_53766, NM(2740), SITE(69820)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1299), {Value(34.0)})}; invoke(t106081, NM(39), SITE(69821), t106082, uint32_t(6)); }); });
(void)({ const Value t106083 = p_53763; ({ const Value t106084[] = {get(v_53766, NM(38), SITE(69822)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106085 = v_53766; ({ const Value t106086[] = {TX(6603), TX(6605)}; invoke(t106085, NM(190), SITE(69823), t106086, uint32_t(2)); }); }), TX(6604), made(SHAPE(1299), {Value(28.0)})}; invoke(t106083, NM(2739), SITE(69824), t106084, uint32_t(7)); }); });
return undefined;
}
// on 7655
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value p_54366 = c[0]; Value v_54367 = c[1]; Value t_54368 = c[2]; 
Value f3_54369 = ({ const Value t107549[] = {Value(((({ Value t107550 = get(v_54367, NM(0), SITE(71178)); (num(t107550) / num(get(v_54367, NM(2071), SITE(71179)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107549, uint32_t(1)); }); Value I2_54370 = TX(6314);
{ double i_54371 = 0.0;
for (; (i_54371 < 10.0); (i_54371 = (i_54371 + 1.0))) {
{
bool on14_54372 = ({ double t107552 = (num(f3_54369) * 10.0); (t107552 > i_54371); }); Value c2_54373 = ((i_54371 < 4.0) ? TX(6727) : ((i_54371 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54372) {
{
(void)({ const double t107553 = 0.25; set(get(p_54366, NM(7), SITE(71180)), NM(30), Value(t107553), SITE(71181)); t107553; });
(void)({ const Value t107554 = p_54366; ({ const Value t107555[] = {Value(((-5.4) + (i_54371 * 1.2))), Value((-5.0)), Value(0.8), c2_54373}; invoke(t107554, NM(349), SITE(71182), t107555, uint32_t(4)); }); });
(void)({ const double t107556 = 1.0; set(get(p_54366, NM(7), SITE(71183)), NM(30), Value(t107556), SITE(71184)); t107556; });
}
}
(void)({ const Value t107557 = p_54366; ({ const Value t107558[] = {Value(((-5.4) + (i_54371 * 1.2))), Value((-5.0)), Value(0.42), (on14_54372 ? c2_54373 : TX(652))}; invoke(t107557, NM(349), SITE(71185), t107558, uint32_t(4)); }); });
}
} }
(void)({ const Value t107559 = p_54366; ({ const Value t107560[] = {get(v_54367, NM(38), SITE(71186)), Value(0.0), Value(0.2), Value(4.6), I2_54370, made(SHAPE(1269), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107559, NM(2665), SITE(71187), t107560, uint32_t(6)); }); });
(void)({ const Value t107561 = p_54366; ({ const Value t107562[] = {Value((Jround((num(get(v_54367, NM(0), SITE(71188))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54370, G.TALL2_202}; invoke(t107561, NM(2665), SITE(71189), t107562, uint32_t(6)); }); });
(void)({ const Value t107563 = p_54366; ({ const Value t107564[] = {get(v_54367, NM(1110), SITE(71190)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54370, G.TALL2_202}; invoke(t107563, NM(2665), SITE(71191), t107564, uint32_t(6)); }); });
(void)({ const Value t107565 = p_54366; ({ const Value t107566[] = {Value(Jround(num(get(v_54367, NM(1592), SITE(71192))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54370, G.TALL2_202}; invoke(t107565, NM(2665), SITE(71193), t107566, uint32_t(6)); }); });
(void)({ const Value t107567 = p_54366; ({ const Value t107568[] = {Value(Jround(num(get(v_54367, NM(2533), SITE(71194))))), Value(4.0), Value(2.0), Value(1.1), I2_54370, G.TALL2_202}; invoke(t107567, NM(2665), SITE(71195), t107568, uint32_t(6)); }); });
(void)({ const Value t107569[] = {p_54366, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107570 = get(v_54367, NM(0), SITE(71196)); (num(t107570) / num(get(v_54367, NM(130), SITE(71197)))); })), I2_54370, TX(6730)}; call(G.bar_214, undefined, t107569, uint32_t(8)); });
return undefined;
}
// small 8014
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value i_54493 = c[0]; Value C7_54494 = c[1]; 
Value q2_54495 = ({ const Value t107792 = G.minor_230; ({ const Value t107793[] = {i_54493}; invoke(t107792, NM(75), SITE(71386), t107793, uint32_t(1)); }); });
if (!truthy(q2_54495)) {
{
Value D11_54496 = ({ const Value t107794[] = {i_54493, C7_54494}; call(G.chief_236, undefined, t107794, uint32_t(2)); });
(void)({ const Value t107795 = G.minor_230; ({ const Value t107796[] = {i_54493, (q2_54495 = ({ const Value t107800 = ({ const Value t107798 = ({ const Value t107797[] = {i_54493}; call(G.norm_225, undefined, t107797, uint32_t(1)); }); ({ const Value t107799[] = {Value(function(w7730, "", 2, {D11_54496}, 2))}; invoke(t107798, NM(70), SITE(71387), t107799, uint32_t(1)); }); }); ({ const Value t107801[] = {Value(function(w7731, "", 1, {}, 2))}; invoke(t107800, NM(16), SITE(71388), t107801, uint32_t(1)); }); }))}; invoke(t107795, NM(76), SITE(71389), t107796, uint32_t(2)); }); });
}
}
return q2_54495;
}
// line 8786
Value w7825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72577)))) {
return undefined;
}
Value G22_54935 = get(self, NM(1421), SITE(72578)); Value n3_54936 = lengthOf(G22_54935, SITE(72579));
if (less(n3_54936, Value(3.0), 1)) {
{
Value s2_54938 = ({ const Value t109010 = G22_54935; ({ const Value t109011[] = {Value(function(w7826, "", 2, {}, 2)), Value(0.0)}; invoke(t109010, NM(132), SITE(72580), t109011, uint32_t(2)); }); });
Value at19_54939 = undefined; Value chip3_54940 = Value(object());
{ try {
(void)(at19_54939 = ({ const Value t109013 = self; invoke(t109013, NM(777), SITE(72581), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109012) { (void)t109012; 
} }
{ try {
const Value t109016 = ({ const Value t109015 = self; invoke(t109015, NM(2804), SITE(72582), nullptr, uint32_t(0)); }); needObject(t109016); Value F6_54943 = get(t109016, NM(586), SITE(72583)); Value A3_54944 = get(t109016, NM(1502), SITE(72584)); Value ride6_54945 = get(t109016, NM(1595), SITE(72585)); Value pace5_54946 = get(t109016, NM(746), SITE(72586));
double tex2_54947 = 0.0;
if (truthy(F6_54943)) {
for (Walk t109017(({ const Value t109018 = get(F6_54943, NM(1434), SITE(72587)); invoke(t109018, NM(1411), SITE(72588), nullptr, uint32_t(0)); })); t109017.next();) { Value q2_54948 = t109017.now();
(void)(tex2_54947 = ({ double t109021 = tex2_54947; (t109021 + ({ double t109020 = (({ Value t109019 = get(q2_54948, NM(997), SITE(72589)); (num(t109019) * num(get(q2_54948, NM(542), SITE(72590)))); }) * 4.0); (t109020 * (truthy(get(q2_54948, NM(2839), SITE(72591))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_54940 = made(SHAPE(1402), {({ const Value t109022[] = {({ const Value t109023 = pace5_54946; !t109023.none() ? t109023 : Value(0.0); })}; call(G.r1_244, undefined, t109022, uint32_t(1)); }), (truthy(({ Value t109026; t109026 = ({ const Value t109027 = F6_54943; if (t109027.none()) goto L109025; get(t109027, NM(2415), SITE(72602)); }); L109025: t109026; })) ? listed({get(get(F6_54943, NM(872), SITE(72592)), NM(29), SITE(72593)), get(get(F6_54943, NM(872), SITE(72594)), NM(42), SITE(72595)), get(get(F6_54943, NM(2830), SITE(72596)), NM(2670), SITE(72597)), get(get(F6_54943, NM(2830), SITE(72598)), NM(296), SITE(72599)), get(get(F6_54943, NM(1434), SITE(72600)), NM(111), SITE(72601)), ({ const Value t109024[] = {Value((tex2_54947 / 1000000.0))}; call(G.r1_244, undefined, t109024, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_54944) ? listed({get(get(A3_54944, NM(872), SITE(72603)), NM(29), SITE(72604)), get(get(A3_54944, NM(872), SITE(72605)), NM(42), SITE(72606)), get(get(A3_54944, NM(522), SITE(72607)), NM(2840), SITE(72608)), lengthOf(get(get(A3_54944, NM(173), SITE(72609)), NM(806), SITE(72610)), SITE(72611)), get(get(get(A3_54944, NM(173), SITE(72612)), NM(171), SITE(72613)), NM(111), SITE(72614)), get(get(get(A3_54944, NM(173), SITE(72615)), NM(1508), SITE(72616)), NM(111), SITE(72617)), ({ const Value t109028[] = {Value((num(({ const Value t109029 = get(get(A3_54944, NM(522), SITE(72618)), NM(2841), SITE(72619)); truthy(t109029) ? t109029 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109028, uint32_t(1)); }), Value((truthy(({ Value t109031; t109031 = ({ const Value t109032 = ride6_54945; if (t109032.none()) goto L109030; get(t109032, NM(2630), SITE(72620)); }); L109030: t109031; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109014) { (void)t109014; 
} }
(void)({ const Value t109033 = self; ({ const Value t109034[] = {({ Obj* t109035 = object(15); t109035->put(NM(152), TX(4768)); t109035->put(NM(81), at19_54939); t109035->put(NM(2842), ({ const Value t109036[] = {Value(((num(n3_54936) / num(s2_54938)) * 1000.0))}; call(G.r1_244, undefined, t109036, uint32_t(1)); })); t109035->put(NM(1764), lengthOf(({ const Value t109037 = G22_54935; ({ const Value t109038[] = {Value(function(w7827, "", 1, {}, 2))}; invoke(t109037, NM(70), SITE(72621), t109038, uint32_t(1)); }); }), SITE(72622))); t109035->put(NM(126), n3_54936); t109035->put(NM(140), ({ const Value t109039 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109040[] = {Value(function(w7828, "", 3, {G22_54935}, 2))}; invoke(t109039, NM(16), SITE(72623), t109040, uint32_t(1)); }); })); t109035->put(NM(130), Value(Jround(num(({ const Value t109041 = global(NM(14), SITE(72624)); ({ Arr* t109042 = array(1); spread(t109042, G22_54935); const Value t109042r = invoke(t109041, NM(130), SITE(72625), t109042->a, uint32_t(t109042->n)); keep(t109042); t109042r; }); }))))); t109035->put(NM(484), listed({({ const Value t109043[] = {get(self, NM(484), SITE(72626)), Value(0.5)}; call(G.mid_245, undefined, t109043, uint32_t(2)); }), ({ const Value t109044[] = {get(self, NM(484), SITE(72627)), Value(0.95)}; call(G.mid_245, undefined, t109044, uint32_t(2)); }), ({ const Value t109045[] = {get(self, NM(484), SITE(72628)), Value(1.0)}; call(G.mid_245, undefined, t109045, uint32_t(2)); })})); t109035->put(NM(798), ({ const Value t109046 = global(NM(50), SITE(72629)); ({ const Value t109047[] = {({ const Value t109050 = ({ const Value t109048 = global(NM(50), SITE(72630)); ({ const Value t109049[] = {get(self, NM(798), SITE(72631))}; invoke(t109048, NM(71), SITE(72632), t109049, uint32_t(1)); }); }); ({ const Value t109051[] = {Value(function(w7830, "", 1, {self}, 2))}; invoke(t109050, NM(16), SITE(72633), t109051, uint32_t(1)); }); })}; invoke(t109046, NM(1380), SITE(72634), t109047, uint32_t(1)); }); })); t109035->put(NM(2795), (truthy(lengthOf(get(self, NM(2795), SITE(72637)), SITE(72638))) ? listed({({ const Value t109052[] = {get(self, NM(2795), SITE(72635)), Value(0.5)}; call(G.mid_245, undefined, t109052, uint32_t(2)); }), ({ const Value t109053[] = {get(self, NM(2795), SITE(72636)), Value(1.0)}; call(G.mid_245, undefined, t109053, uint32_t(2)); })}) : Value(0.0))); t109035->put(NM(1499), get(self, NM(1499), SITE(72639))); t109035->put(NM(145), ({ const Value t109054[] = {Value((num(get(self, NM(145), SITE(72640))) / 1000000.0))}; call(G.r1_244, undefined, t109054, uint32_t(1)); })); t109035->put(NM(2796), get(self, NM(2796), SITE(72641))); t109035->put(NM(1154), get(self, NM(1154), SITE(72642))); copyInto(t109035, chip3_54940); Value{t109035}; })}; invoke(t109033, NM(2), SITE(72643), t109034, uint32_t(1)); }); });
}
}
Value held6_54937 = get(self, NM(1567), SITE(72644));
(void)({ const Value t109055 = self; invoke(t109055, NM(530), SITE(72645), nullptr, uint32_t(0)); });
(void)({ const Value t109056 = held6_54937; set(self, NM(1567), t109056, SITE(72646)); t109056; });
return undefined;
}
// function 10687
Value w7992(const Call& c) { (void)c;   const double k_55813 = num(c.fn->held_()[0]);  Value v_55814 = c[0]; 
return Value(Jmin(255.0, (num(v_55814) * k_55813)));
}
// slats 11538
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56186 = c[0]; Value y02_56187 = c[1]; Value y12_56188 = c[2]; Value n3_56189 = c[3]; Value w_56190 = c[4]; Value t111382 = c[5]; if (t111382.undef()) t111382 = w_56190; Value w1_56191 = t111382; Value t111383 = c[6]; if (t111383.undef()) t111383 = TX(129); Value col_56192 = t111383; Value t111384 = c[7]; if (t111384.undef()) t111384 = Value(0.7); Value a2_56193 = t111384; Value t111385 = c[8]; if (t111385.undef()) t111385 = Value(0.8); Value t_56194 = t111385; 
{ double i_56195 = 0.0;
for (; less(Value(i_56195), n3_56189, 0); (i_56195 = (i_56195 + 1.0))) {
{
Value y_56196 = ({ const Value t111387[] = {y02_56187, y12_56188, Value(((i_56195 + 0.5) / num(n3_56189)))}; call(G.I_443, undefined, t111387, uint32_t(3)); }); Value x_56197 = ({ const Value t111388[] = {w_56190, w1_56191, Value(((i_56195 + 0.5) / num(n3_56189)))}; call(G.I_443, undefined, t111388, uint32_t(3)); });
(void)({ const Value t111389 = P15_56186; ({ const Value t111390[] = {glue({TX(89), ({ const Value t111391[] = {Value((-num(x_56197)))}; call(G.N2_442, undefined, t111391, uint32_t(1)); }), TX(1), ({ const Value t111392[] = {y_56196}; call(G.N2_442, undefined, t111392, uint32_t(1)); }), TX(69), ({ const Value t111393[] = {x_56197}; call(G.N2_442, undefined, t111393, uint32_t(1)); }), TX(1), ({ const Value t111394[] = {y_56196}; call(G.N2_442, undefined, t111394, uint32_t(1)); })}), t_56194, col_56192, a2_56193}; invoke(t111389, NM(117), SITE(74002), t111390, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 13102
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56465 = c[0]; 
(void)({ const Value t113070 = P15_56465; ({ const Value t113071[] = {({ const Value t113072[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113072, uint32_t(4)); }), TX(165)}; invoke(t113070, NM(116), SITE(74489), t113071, uint32_t(2)); }); });
(void)({ const Value t113073 = P15_56465; ({ const Value t113074[] = {({ const Value t113075[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113075, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113073, NM(116), SITE(74490), t113074, uint32_t(3)); }); });
return undefined;
}
// back 13318
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56495 = c[0]; 
(void)({ const Value t113323[] = {P15_56495, TX(7066)}; call(G.line_468, undefined, t113323, uint32_t(2)); });
(void)({ const Value t113324[] = {P15_56495, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7230, undefined, t113324, uint32_t(5)); });
(void)({ const Value t113325 = P15_56495; ({ const Value t113326[] = {({ const Value t113327[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113327, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113325, NM(116), SITE(74560), t113326, uint32_t(3)); }); });
(void)({ const Value t113328[] = {P15_56495, Value(74.0)}; call(G.keip_516, undefined, t113328, uint32_t(2)); });
(void)({ const Value t113329 = P15_56495; ({ const Value t113330[] = {({ const Value t113331[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113331, uint32_t(5)); }), TX(119)}; invoke(t113329, NM(116), SITE(74561), t113330, uint32_t(2)); }); });
(void)({ const Value t113332 = P15_56495; ({ const Value t113333[] = {TX(287), ({ const Value t113334[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113334, uint32_t(5)); })}; invoke(t113332, NM(133), SITE(74562), t113333, uint32_t(2)); }); });
return undefined;
}
// nose 14376
Value w8294(const Call& c) { (void)c; Value self = c.self;    Value P15_56687 = c[0]; 
(void)({ Value t114255 = get(self, NM(103), SITE(74843)); f119(P15_56687, t114255, get(self, NM(2740), SITE(74844))); });
return undefined;
}
// back 14501
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56716 = c[0]; 
(void)({ const Value t114384 = P15_56716; ({ const Value t114385[] = {({ const Value t114386[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114386, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114384, NM(131), SITE(74881), t114385, uint32_t(4)); }); });
(void)f117(P15_56716, 121.0, 132.0, 395.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56717 = 150.0;
for (; (y_56717 < 390.0); (void)(y_56717 = (y_56717 + 22.0))) {
(void)({ const Value t114388 = P15_56716; ({ const Value t114389[] = {glue({TX(7074), Value(y_56717), TX(7075), Value((y_56717 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114388, NM(128), SITE(74882), t114389, uint32_t(4)); }); });
} }
(void)f118(P15_56716, 128.0, undefined);
(void)({ const Value t114390[] = {P15_56716, Value(138.0)}; call(G.sheets_522, undefined, t114390, uint32_t(2)); });
(void)({ const Value t114391[] = {P15_56716, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114391, uint32_t(3)); });
return undefined;
}
// function 15392
Value w8371(const Call& c) { (void)c;     Value __56912 = c[0]; Value i_56913 = c[1]; 
return Value(double(i32(num(i_56913)) & i32(1.0)));
}
// first 15436
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56914 = c[0]; Value back6_56915 = c[1]; 
(void)({ const Value t115611 = P15_56914; ({ const Value t115612[] = {({ const Value t115613[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115613, uint32_t(5)); }), TX(152)}; invoke(t115611, NM(129), SITE(75348), t115612, uint32_t(2)); }); });
(void)({ const Value t115614 = P15_56914; ({ const Value t115615[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115614, NM(128), SITE(75349), t115615, uint32_t(4)); }); });
if (!truthy(back6_56915)) {
{
(void)({ const Value t115616 = P15_56914; ({ const Value t115617[] = {({ const Value t115618[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115618, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115616, NM(116), SITE(75350), t115617, uint32_t(2)); }); });
(void)({ Value t115619 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115620 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56914, Value(0.0), Value(160.0), 1.0, t115619, t115620, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115621 = P15_56914; ({ const Value t115622[] = {({ const Value t115623[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115623, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115621, NM(129), SITE(75351), t115622, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115624 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115625 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56914, Value(0.0), Value(160.0), 1.0, t115624, t115625, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_56917 = ({ const Value t115626[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115626, uint32_t(5)); });
(void)({ const Value t115627 = P15_56914; ({ const Value t115628[] = {d_56917, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115627, NM(116), SITE(75352), t115628, uint32_t(2)); }); });
(void)({ const Value t115629 = P15_56914; ({ const Value t115630[] = {d_56917, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115629, NM(127), SITE(75353), t115630, uint32_t(4)); }); });
(void)({ const Value t115631 = P15_56914; ({ const Value t115632[] = {d_56917, Value(0.6), TX(70), Value(0.7)}; invoke(t115631, NM(117), SITE(75354), t115632, uint32_t(4)); }); });
}
}
Value r4_56916 = ({ const Value t115633[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115633, uint32_t(7)); });
(void)({ const Value t115634 = P15_56914; ({ const Value t115635[] = {r4_56916, TX(165)}; invoke(t115634, NM(116), SITE(75355), t115635, uint32_t(2)); }); });
(void)({ const Value t115636 = P15_56914; ({ const Value t115637[] = {r4_56916, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115636, NM(127), SITE(75356), t115637, uint32_t(4)); }); });
(void)({ const Value t115638 = P15_56914; ({ const Value t115639[] = {r4_56916, Value(0.5), TX(70), Value(0.5)}; invoke(t115638, NM(117), SITE(75357), t115639, uint32_t(4)); }); });
return undefined;
}
// beacon 15708
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56955 = c[0]; Value x_56956 = c[1]; Value y_56957 = c[2]; 
(void)({ const Value t115882 = P15_56955; ({ const Value t115883[] = {({ const Value t115884[] = {Value((num(x_56956) - 6.0)), y_56957, add(x_56956, Value(6.0)), add(y_56957, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t115884, uint32_t(5)); }), TX(119)}; invoke(t115882, NM(116), SITE(75425), t115883, uint32_t(2)); }); });
Value d_56958 = ({ const Value t115885[] = {Value((num(x_56956) - 5.0)), add(y_56957, Value(3.0)), add(x_56956, Value(5.0)), add(y_56957, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t115885, uint32_t(5)); });
(void)({ const Value t115886 = P15_56955; ({ const Value t115887[] = {d_56958, TX(149)}; invoke(t115886, NM(116), SITE(75426), t115887, uint32_t(2)); }); });
(void)({ const Value t115888 = P15_56955; ({ const Value t115889[] = {d_56958, add(y_56957, Value(3.0)), add(y_56957, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115888, NM(127), SITE(75427), t115889, uint32_t(4)); }); });
return undefined;
}
// moveTo 18507
Value w8526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57620 = c[0]; Value y_57621 = c[1]; 
(void)({ const Value t120894 = listed({listed({x_57620, y_57621})}); set(self, NM(806), t120894, SITE(77144)); t120894; });
(void)({ const Value t120895 = get(self, NM(292), SITE(77145)); ({ const Value t120896[] = {get(self, NM(806), SITE(77146))}; invoke(t120895, NM(2), SITE(77147), t120896, uint32_t(1)); }); });
return undefined;
}
// dot 19682
Value w8546(const Call& c) { (void)c;     Value a2_57702 = c[0]; Value b_57703 = c[1]; 
return Value(({ double t121026 = ({ double t121024 = ({ Value t121022 = element(a2_57702, 0.0); (num(t121022) * num(element(b_57703, 0.0))); }); (t121024 + ({ Value t121023 = element(a2_57702, 1.0); (num(t121023) * num(element(b_57703, 1.0))); })); }); (t121026 + ({ Value t121025 = element(a2_57702, 2.0); (num(t121025) * num(element(b_57703, 2.0))); })); }));
}
// LEG 19722
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value l_57743 = c[0]; 
return listed({({ const Value t121091[] = {({ const Value t121092[] = {get(l_57743, NM(246), SITE(77239)), get(l_57743, NM(250), SITE(77240)), Value(0.02)}; call(G.at2_635, undefined, t121092, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121091, uint32_t(3)); }), ({ const Value t121093[] = {({ const Value t121094[] = {get(l_57743, NM(246), SITE(77241)), get(l_57743, NM(250), SITE(77242)), Value(0.35)}; call(G.at2_635, undefined, t121094, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121093, uint32_t(3)); }), ({ const Value t121095[] = {({ const Value t121096[] = {get(l_57743, NM(246), SITE(77243)), get(l_57743, NM(250), SITE(77244)), Value(0.75)}; call(G.at2_635, undefined, t121096, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121095, uint32_t(3)); }), ({ const Value t121097[] = {({ const Value t121098[] = {get(l_57743, NM(246), SITE(77245)), get(l_57743, NM(250), SITE(77246)), Value(0.95)}; call(G.at2_635, undefined, t121098, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121097, uint32_t(3)); }), ({ const Value t121099[] = {({ const Value t121100[] = {get(l_57743, NM(250), SITE(77247)), get(l_57743, NM(262), SITE(77248)), Value(0.08)}; call(G.at2_635, undefined, t121100, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121099, uint32_t(3)); }), ({ const Value t121101[] = {({ const Value t121102[] = {get(l_57743, NM(250), SITE(77249)), get(l_57743, NM(262), SITE(77250)), Value(0.3)}; call(G.at2_635, undefined, t121102, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121101, uint32_t(3)); }), ({ const Value t121103[] = {({ const Value t121104[] = {get(l_57743, NM(250), SITE(77251)), get(l_57743, NM(262), SITE(77252)), Value(0.62)}; call(G.at2_635, undefined, t121104, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121103, uint32_t(3)); }), ({ const Value t121105[] = {({ const Value t121106[] = {get(l_57743, NM(250), SITE(77253)), get(l_57743, NM(262), SITE(77254)), Value(0.92)}; call(G.at2_635, undefined, t121106, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121105, uint32_t(3)); })});
}
// function 19790
Value w8574(const Call& c) { Globals& G = *now_; (void)c;     Value e_57795 = c[0]; 
return made(SHAPE(1444), {get(e_57795, NM(267), SITE(77335)), ({ const Value t121197[] = {get(e_57795, NM(117), SITE(77336))}; call(G.over_645, undefined, t121197, uint32_t(1)); }), (truthy(lengthOf(get(e_57795, NM(2880), SITE(77338)), SITE(77339))) ? ({ const Value t121198[] = {get(e_57795, NM(2880), SITE(77337))}; call(G.over_645, undefined, t121198, uint32_t(1)); }) : null)});
}
// closed 19986
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value k_57803 = c[0]; Value q2_57804 = c[1]; 
Value S44_57805 = element(G.CLOSED_652, k_57803);
if (({ Value t121219 = S44_57805; equal(t121219, ({ 0.0; undefined; })); })) {
{
double x_57806 = (num(({ Value t121221; t121221 = ({ const Value t121222 = get(q2_57804, NM(801), SITE(77362)); if (t121222.none()) goto L121220; element(t121222, 0.0); }); L121220: t121221; })) * 100.0); double y_57807 = (num(({ Value t121224; t121224 = ({ const Value t121225 = get(q2_57804, NM(801), SITE(77363)); if (t121225.none()) goto L121223; element(t121225, 1.0); }); L121223: t121224; })) * 100.0);
(void)(S44_57805 = ({ Value t121230 = G.CLOSED_652; ({ const Value t121229 = (truthy(({ const Value t121228 = get(q2_57804, NM(801), SITE(77366)); !truthy(t121228) ? t121228 : Value(!truthy(({ const Value t121226 = G.NONE_653; ({ const Value t121227[] = {k_57803}; invoke(t121226, NM(84), SITE(77367), t121227, uint32_t(1)); }); }))); })) ? listed({Value((x_57806 + 13.5)), Value((y_57807 - 58.5)), Value(14.0), Value((x_57806 + 53.0)), Value((y_57807 - 24.0)), Value((less(get(q2_57804, NM(227), SITE(77364)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57804, NM(227), SITE(77365))) * 100.0) - 7.0))}) : null); put(t121230, k_57803, t121229); t121229; }); }));
}
}
return S44_57805;
}
// split2 20217
Value w8617(const Call& c) { (void)c;     Value t_57903 = c[0]; 
return ({ const Value t121428 = ({ const Value t121426 = ({ const Value t121424 = ({ const Value t121421 = Value(array()); ({ const Value t121422[] = {({ const Value t121423 = t_57903; truthy(t121423) ? t121423 : Value(array()); })}; invoke(t121421, NM(358), SITE(77447), t121422, uint32_t(1)); }); }); ({ const Value t121425[] = {Value(function(w8618, "", 1, {}, 2))}; invoke(t121424, NM(206), SITE(77448), t121425, uint32_t(1)); }); }); ({ const Value t121427[] = {Value(function(w8619, "", 1, {}, 2))}; invoke(t121426, NM(16), SITE(77449), t121427, uint32_t(1)); }); }); ({ const Value t121429[] = {global(NM(332), SITE(77450))}; invoke(t121428, NM(70), SITE(77451), t121429, uint32_t(1)); }); });
}
// f3 24004
Value f8659(Value c2_58038) { 
return (equal(element(c2_58038, 0.0), TX(1788)) ? ({ const Value t121701 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121702[] = {Value(function(w8660, "", 1, {c2_58038}, 2))}; invoke(t121701, NM(16), SITE(77623), t121702, uint32_t(1)); }); }) : ({ const Value t121707 = ({ const Value t121705 = ({ const Value t121703 = c2_58038; ({ const Value t121704[] = {regex(TX(8173), "g")}; invoke(t121703, NM(309), SITE(77624), t121704, uint32_t(1)); }); }); ({ const Value t121706[] = {Value(0.0), Value(3.0)}; invoke(t121705, NM(74), SITE(77625), t121706, uint32_t(2)); }); }); ({ const Value t121708[] = {global(NM(305), SITE(77626))}; invoke(t121707, NM(16), SITE(77627), t121708, uint32_t(1)); }); }));
}
// function 24020
Value w8667(const Call& c) { (void)c;     Value q2_58055 = c[0]; 
return ({ const Value t121763 = ({ const Value t121761 = q2_58055; ({ const Value t121762[] = {TX(1)}; invoke(t121761, NM(20), SITE(77653), t121762, uint32_t(1)); }); }); ({ const Value t121764[] = {global(NM(305), SITE(77654))}; invoke(t121763, NM(16), SITE(77655), t121764, uint32_t(1)); }); });
}
// box5 28250
Value w8844(const Call& c) { (void)c;     Value x_58782 = c[0]; Value y_58783 = c[1]; Value w_58784 = c[2]; Value h4_58785 = c[3]; Value t126603 = c[4]; if (t126603.undef()) t126603 = Value(0.0); Value r4_58786 = t126603; 
return glue({TX(89), add(Value((num(x_58782) - (num(w_58784) / 2.0))), r4_58786), TX(1), Value((num(y_58783) - (num(h4_58785) / 2.0))), TX(2725), Value((num(w_58784) - (2.0 * num(r4_58786)))), TX(483), r4_58786, TX(484), r4_58786, TX(1), r4_58786, TX(2726), Value((num(h4_58785) - (2.0 * num(r4_58786)))), TX(7252), r4_58786, TX(67), Value((-num(r4_58786))), TX(1), r4_58786, TX(2725), Value(((2.0 * num(r4_58786)) - num(w_58784))), TX(483), Value((-num(r4_58786))), TX(484), Value((-num(r4_58786))), TX(1), Value((-num(r4_58786))), TX(2726), Value(((2.0 * num(r4_58786)) - num(h4_58785))), TX(7252), Value((-num(r4_58786))), TX(67), r4_58786, TX(1), Value((-num(r4_58786))), TX(91)});
}
// wheelM 29846
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59257 = c[0]; 
(void)({ const Value t129257[] = {P15_59257, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129257, uint32_t(4)); });
(void)({ const Value t129258 = P15_59257; ({ const Value t129259[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129258, NM(129), SITE(80370), t129259, uint32_t(2)); }); });
(void)({ const Value t129260 = P15_59257; ({ const Value t129261[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129260, NM(116), SITE(80371), t129261, uint32_t(2)); }); });
(void)({ const Value t129262 = P15_59257; ({ const Value t129263[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129262, NM(116), SITE(80372), t129263, uint32_t(2)); }); });
(void)({ const Value t129264 = P15_59257; ({ const Value t129265[] = {TX(9544), TX(59)}; invoke(t129264, NM(116), SITE(80373), t129265, uint32_t(2)); }); });
(void)({ const Value t129266 = P15_59257; ({ const Value t129267[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129266, NM(116), SITE(80374), t129267, uint32_t(2)); }); });
(void)({ const Value t129268 = P15_59257; ({ const Value t129269[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129268, NM(127), SITE(80375), t129269, uint32_t(4)); }); });
(void)({ const Value t129270 = P15_59257; ({ const Value t129271[] = {({ const Value t129272[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129272, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129270, NM(117), SITE(80376), t129271, uint32_t(4)); }); });
(void)({ const Value t129273 = P15_59257; ({ const Value t129274[] = {({ const Value t129275[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129275, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129273, NM(129), SITE(80377), t129274, uint32_t(2)); }); });
return undefined;
}
// bonnet 32848
Value w9038(const Call& c) { (void)c;     Value P15_60004 = c[0]; 
(void)({ const Value t134412 = P15_60004; ({ const Value t134413[] = {TX(10039), TX(70)}; invoke(t134412, NM(116), SITE(82387), t134413, uint32_t(2)); }); });
Value N8_60005 = TX(10577);
(void)({ const Value t134414 = P15_60004; ({ const Value t134415[] = {N8_60005, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134414, NM(127), SITE(82388), t134415, uint32_t(4)); }); });
(void)({ const Value t134416 = P15_60004; ({ const Value t134417[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134416, NM(117), SITE(82389), t134417, uint32_t(4)); }); });
(void)({ const Value t134418 = P15_60004; ({ const Value t134419[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134418, NM(127), SITE(82390), t134419, uint32_t(4)); }); });
(void)({ const Value t134420 = P15_60004; ({ const Value t134421[] = {TX(10580), TX(70)}; invoke(t134420, NM(116), SITE(82391), t134421, uint32_t(2)); }); });
return undefined;
}
// between 35137
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60646 = c[0]; Value y02_60647 = c[1]; Value x12_60648 = c[2]; Value y12_60649 = c[3]; Value t138747 = c[4]; if (t138747.undef()) t138747 = Value(0.0); Value b_60650 = t138747; 
return get((G.lane_936 = made(SHAPE(1475), {x02_60646, x12_60648, y02_60647, y12_60649, b_60650, glue({({ const Value t138748[] = {x02_60646, y02_60647, x12_60648, y12_60649, b_60650}; call(G.two3_935, undefined, t138748, uint32_t(5)); }), TX(69), ({ const Value t138749[] = {Value((-num(x12_60648)))}; call(G.N3_922, undefined, t138749, uint32_t(1)); }), TX(1), ({ const Value t138750[] = {y12_60649}; call(G.N3_922, undefined, t138750, uint32_t(1)); }), TX(90), ({ const Value t138751[] = {Value((((-num(add(x02_60646, x12_60648))) / 2.0) - num(b_60650)))}; call(G.N3_922, undefined, t138751, uint32_t(1)); }), TX(1), ({ const Value t138752[] = {Value((num(add(y02_60647, y12_60649)) / 2.0))}; call(G.N3_922, undefined, t138752, uint32_t(1)); }), TX(67), ({ const Value t138753[] = {Value((-num(x02_60646)))}; call(G.N3_922, undefined, t138753, uint32_t(1)); }), TX(1), ({ const Value t138754[] = {y02_60647}; call(G.N3_922, undefined, t138754, uint32_t(1)); }), TX(91)})})), NM(550), SITE(83920));
}
// draw 35516
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60908 = c[0]; Value L5_60909 = c[1]; Value X_60910 = c[2]; 
Value q2_60911 = ({ const Value t139361[] = {Value((num(L5_60909) * 0.5))}; call(X_60910, undefined, t139361, uint32_t(1)); }); Value T6_60912 = get(get(P15_60908, NM(171), SITE(83995)), NM(328), SITE(83996));
(void)({ const Value t139362[] = {P15_60908, Value((num(q2_60911) * 0.62)), Value((num(q2_60911) * 0.5)), Value(4.0), Value((num(L5_60909) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1486), {Value((num(L5_60909) * 0.35)), Value((num(L5_60909) * 0.45))})}; call(G.swell_923, undefined, t139362, uint32_t(8)); });
(void)({ const Value t139363 = P15_60908; ({ const Value t139364[] = {glue({TX(89), ({ const Value t139365[] = {Value(((-num(q2_60911)) * 0.62))}; call(G.N3_922, undefined, t139365, uint32_t(1)); }), TX(1), ({ const Value t139366[] = {Value((num(L5_60909) * 0.1))}; call(G.N3_922, undefined, t139366, uint32_t(1)); }), TX(90), ({ const Value t139367[] = {Value(((-num(q2_60911)) * 0.58))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(1), ({ const Value t139368[] = {Value((num(L5_60909) * 0.62))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(67), ({ const Value t139369[] = {Value(((-num(q2_60911)) * 0.52))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(1), ({ const Value t139370[] = {Value((num(L5_60909) * 0.9))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(11335), ({ const Value t139371[] = {Value((num(q2_60911) * 0.62))}; call(G.N3_922, undefined, t139371, uint32_t(1)); }), TX(1), ({ const Value t139372[] = {Value((num(L5_60909) * 0.1))}; call(G.N3_922, undefined, t139372, uint32_t(1)); }), TX(90), ({ const Value t139373[] = {Value((num(q2_60911) * 0.58))}; call(G.N3_922, undefined, t139373, uint32_t(1)); }), TX(1), ({ const Value t139374[] = {Value((num(L5_60909) * 0.62))}; call(G.N3_922, undefined, t139374, uint32_t(1)); }), TX(67), ({ const Value t139375[] = {Value((num(q2_60911) * 0.52))}; call(G.N3_922, undefined, t139375, uint32_t(1)); }), TX(1), ({ const Value t139376[] = {Value((num(L5_60909) * 0.9))}; call(G.N3_922, undefined, t139376, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139363, NM(117), SITE(83997), t139364, uint32_t(4)); }); });
for (Walk t139377(listed({Value((-1.0)), Value(1.0)})); t139377.next();) { Value s2_60913 = t139377.now();
(void)({ const Value t139378 = P15_60908; ({ const Value t139379[] = {({ const Value t139380[] = {Value((less(s2_60913, Value(0.0), 1) ? (num(q2_60911) * 0.62) : ((-num(q2_60911)) * 0.98))), Value(0.0), Value((less(s2_60913, Value(0.0), 1) ? (num(q2_60911) * 0.98) : ((-num(q2_60911)) * 0.62))), Value((num(L5_60909) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139380, uint32_t(5)); }), Value(0.0), Value((num(L5_60909) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139378, NM(127), SITE(83998), t139379, uint32_t(4)); }); });
}
if (truthy(T6_60912)) {
for (Walk t139381(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139381.next();) { const Value t139382 = listOf(t139381.now()); Value a2_60914 = element(t139382, 0.0); Value c2_60915 = element(t139382, 1.0);
(void)({ const Value t139383 = P15_60908; ({ const Value t139384[] = {glue({TX(89), ({ const Value t139385[] = {Value((num(q2_60911) * num(a2_60914)))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(6916), ({ const Value t139386[] = {Value(((num(q2_60911) * num(a2_60914)) * 0.95))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(1), ({ const Value t139387[] = {Value((num(L5_60909) * 0.9))}; call(G.N3_922, undefined, t139387, uint32_t(1)); })}), Value(1.4), c2_60915, Value(1.0)}; invoke(t139383, NM(128), SITE(83999), t139384, uint32_t(4)); }); });
}
}
(void)({ const Value t139388 = P15_60908; ({ const Value t139389[] = {glue({TX(89), ({ const Value t139390[] = {Value((num(q2_60911) * 0.66))}; call(G.N3_922, undefined, t139390, uint32_t(1)); }), TX(1), ({ const Value t139391[] = {Value((num(L5_60909) * 0.86))}; call(G.N3_922, undefined, t139391, uint32_t(1)); }), TX(69), ({ const Value t139392[] = {Value((num(q2_60911) * 0.94))}; call(G.N3_922, undefined, t139392, uint32_t(1)); }), TX(1), ({ const Value t139393[] = {Value((num(L5_60909) * 0.84))}; call(G.N3_922, undefined, t139393, uint32_t(1)); })}), Value((truthy(get(get(P15_60908, NM(171), SITE(84000)), NM(655), SITE(84001))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139388, NM(128), SITE(84002), t139389, uint32_t(4)); }); });
for (Walk t139394(listed({Value(0.26), Value(0.56)})); t139394.next();) { Value x_60916 = t139394.now();
(void)({ const Value t139395 = P15_60908; ({ const Value t139396[] = {({ const Value t139397[] = {Value(((num(q2_60911) * num(x_60916)) - 1.4)), Value(((num(L5_60909) * 0.8) - 1.4)), Value(((num(q2_60911) * num(x_60916)) + 1.4)), Value(((num(L5_60909) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139397, uint32_t(5)); }), TX(116)}; invoke(t139395, NM(129), SITE(84003), t139396, uint32_t(2)); }); });
}
return undefined;
}
// draw 35551
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60941 = c[0]; Value L5_60942 = c[1]; Value X_60943 = c[2]; 
(void)({ const Value t139454[] = {P15_60941, L5_60942, X_60943, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139454, uint32_t(4)); });
return undefined;
}
// typeAt 37604
Value w9364(const Call& c) { (void)c;     Value w_61633 = c[0]; Value X_61634 = c[1]; 
Value c2_61635 = (truthy(get(w_61633, NM(480), SITE(85264))) ? ({ const Value t142008 = w_61633; ({ const Value t142009[] = {X_61634}; invoke(t142008, NM(480), SITE(85263), t142009, uint32_t(1)); }); }) : null);
return (truthy(c2_61635) ? get(c2_61635, NM(199), SITE(85265)) : TX(2));
}
// id 37615
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value p_61648 = c[0]; 
return ({ const Value t142027[] = {Value((Jround((num(p_61648) * 58.2)) * 100.0)), TX(2883)}; call(G.dots_994, undefined, t142027, uint32_t(2)); });
}
// homeAt 37831
Value w9396(const Call& c) { (void)c;     Value K2_61708 = c[0]; Value X_61709 = c[1]; Value t142109 = c[2]; if (t142109.undef()) t142109 = X_61709; Value X2_61710 = t142109; 
return ({ const Value t142110 = get(K2_61708, NM(450), SITE(85346)); ({ const Value t142111[] = {Value(function(w9397, "", 1, {K2_61708, X_61709, X2_61710}, 2))}; invoke(t142110, NM(208), SITE(85347), t142111, uint32_t(1)); }); });
}
// winter 40222
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62478 = c[0]; 
return ({ const Value t143346[] = {Value(std::cos(({ double t143347 = ((num(doy_62478) - 28.0) / 365.0); (t143347 * G.TAU10_1178); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t143346, uint32_t(3)); });
}
// over2 40800
Value w9613(const Call& c) { (void)c;     Value terrace4_62740 = c[0]; 
return Value(function(w9614, "", 9, {terrace4_62740}, 2));
}
// draw 41271
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62975 = c[0]; Value r4_62976 = c[1]; Value s2_62977 = c[2]; 
(void)({ const Value t144630 = P15_62975; ({ const Value t144631[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1209}; invoke(t144630, NM(476), SITE(87132), t144631, uint32_t(5)); }); });
(void)({ const Value t144632 = P15_62975; ({ const Value t144633[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144634 = P15_62975; ({ const Value t144635[] = {G.SLATE2_1215}; invoke(t144634, NM(565), SITE(87133), t144635, uint32_t(1)); }); })}; invoke(t144632, NM(562), SITE(87134), t144633, uint32_t(2)); }); });
(void)({ const Value t144636[] = {P15_62975, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62977}; call(G.win_1219, undefined, t144636, uint32_t(8)); });
(void)({ const Value t144637[] = {P15_62975, Value(42.0), Value(8.0), Value(9.0), G.SAND_1209, G.SLATE2_1215, add(s2_62977, Value(1.0))}; call(G.apse_1222, undefined, t144637, uint32_t(7)); });
(void)({ const Value t144638 = P15_62975; ({ const Value t144639[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1209}; invoke(t144638, NM(476), SITE(87135), t144639, uint32_t(5)); }); });
for (Walk t144640(listed({Value(12.0), Value(21.0)})); t144640.next();) { Value b_62978 = t144640.now();
(void)({ const Value t144641 = P15_62975; ({ const Value t144642[] = {listed({listed({listed({Value(0.0), b_62978}), listed({Value(17.0), b_62978})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62975, NM(302), SITE(87136))))))}; invoke(t144641, NM(210), SITE(87137), t144642, uint32_t(3)); }); });
}
(void)({ const Value t144643 = P15_62975; ({ const Value t144644[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62977, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144643, NM(569), SITE(87138), t144644, uint32_t(10)); }); });
(void)({ const Value t144645 = P15_62975; ({ const Value t144646[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62977, Value(2.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144645, NM(569), SITE(87139), t144646, uint32_t(10)); }); });
(void)({ const Value t144647 = P15_62975; ({ const Value t144648[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144647, NM(476), SITE(87140), t144648, uint32_t(5)); }); });
(void)({ const Value t144649 = P15_62975; ({ const Value t144650[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144651 = P15_62975; ({ const Value t144652[] = {G.SLATE2_1215}; invoke(t144651, NM(565), SITE(87141), t144652, uint32_t(1)); }); })}; invoke(t144649, NM(562), SITE(87142), t144650, uint32_t(2)); }); });
(void)({ const Value t144653 = P15_62975; ({ const Value t144654[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1209}; invoke(t144653, NM(476), SITE(87143), t144654, uint32_t(5)); }); });
(void)({ const Value t144655[] = {P15_62975, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144655, uint32_t(7)); });
(void)({ const Value t144656[] = {P15_62975, Value(8.5), Value(46.6)}; call(G.cross2_1220, undefined, t144656, uint32_t(3)); });
return undefined;
}
// h4 41585
Value f9678(double q2_63097, Value T6_63089, Box* e_63094) { Globals& G = *now_; 
return ({ const Value t144946[] = {get(T6_63089, NM(127), SITE(87317)), e_63094->v, Value((q2_63097 + 60.0))}; call(G.hash_268, undefined, t144946, uint32_t(3)); });
}
// r 41659
Value w9693(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63154 = c.fn->held_()[0]; Box* e_63155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_63158 = c[0]; 
return ({ const Value t145073[] = {sd_63154, e_63155->v, add(q2_63158, Value(50.0))}; call(G.hash_268, undefined, t145073, uint32_t(3)); });
}
// oldmarket 41920
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63355 = c[0]; Value i_63356 = c[1]; Value T6_63357 = c[2]; 
Value P15_63358 = f477(K2_63355, T6_63357, undefined); Value doy_63359 = ({ const Value t145570[] = {K2_63355}; call(G.doyOf_1165, undefined, t145570, uint32_t(1)); });
double a2_63360 = (-31.0);
{ double e_63364 = 0.0;
for (; (e_63364 < 8.0); (e_63364 = (e_63364 + 1.0))) {
{
double w_63365 = (6.6 + (2.0 * num(({ const Value t145572[] = {get(i_63356, NM(492), SITE(87718)), Value(e_63364), Value(1.0)}; call(G.hash_268, undefined, t145572, uint32_t(3)); }))));
(void)({ double t145577 = a2_63360; double t145578 = (14.0 + (4.5 * num(({ const Value t145573[] = {get(i_63356, NM(492), SITE(87719)), Value(e_63364), Value(2.0)}; call(G.hash_268, undefined, t145573, uint32_t(3)); })))); Value t145579 = ({ Value t145575 = G.TINTS_1249; element(t145575, Jmod(num(({ double t145574 = (e_63364 * 4.0); add(Value(t145574), get(i_63356, NM(492), SITE(87720))); })), 9.0)); }); double t145580 = double(i32(num(({ Value t145576 = get(i_63356, NM(492), SITE(87721)); add(t145576, Value((e_63364 * 5.0))); }))) & i32(4095.0)); f570(P15_63358, t145577, w_63365, t145578, t145579, t145580, get(P15_63358, NM(302), SITE(87722))); });
(void)({ const Value t145581 = P15_63358; ({ const Value t145582[] = {Value((a2_63360 + 0.5)), Value(0.1), Value((w_63365 - 1.0)), Value(2.7), ({ const Value t145583 = K2_63355; ({ const Value t145584[] = {({ const Value t145585 = K2_63355; ({ const Value t145586[] = {({ const Value t145587 = get(K2_63355, NM(207), SITE(87723)); ({ const Value t145588[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145587, NM(193), SITE(87724), t145588, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145589 = get(K2_63355, NM(207), SITE(87725)); ({ const Value t145590[] = {Value((0.3 + (0.05 * e_63364))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145589, NM(220), SITE(87726), t145590, uint32_t(4)); }); }))))}; invoke(t145585, NM(556), SITE(87727), t145586, uint32_t(3)); }); })}; invoke(t145583, NM(555), SITE(87728), t145584, uint32_t(1)); }); })}; invoke(t145581, NM(476), SITE(87729), t145582, uint32_t(5)); }); });
(void)({ const Value t145591 = P15_63358; ({ const Value t145592[] = {Value((a2_63360 + 0.2)), Value(2.7), Value((w_63365 - 0.4)), Value(1.15), ({ Value t145593 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145593, Jmod(e_63364, 4.0)); })}; invoke(t145591, NM(476), SITE(87730), t145592, uint32_t(5)); }); });
(void)({ const Value t145594 = P15_63358; ({ const Value t145595[] = {({ Value t145597 = listed({TX(11625), TX(11626), TX(11627), TX(11628), TX(593), TX(11629), TX(11630), TX(11631)}); element(t145597, Jmod(num(({ double t145596 = e_63364; add(Value(t145596), get(i_63356, NM(492), SITE(87731))); })), 8.0)); }), Value((a2_63360 + (w_63365 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145594, NM(39), SITE(87732), t145595, uint32_t(4)); }); });
(void)(a2_63360 = (a2_63360 + w_63365));
}
} }
double fz_63361 = (num(get(i_63356, NM(493), SITE(87733))) - 4.0); Value F6_63362 = f477(K2_63355, ({ Obj* t145598 = object(4); copyInto(t145598, T6_63357); t145598->put(NM(477), ({ const Value t145599 = K2_63355; ({ const Value t145600[] = {add(get(i_63356, NM(103), SITE(87734)), Value(2.0)), Value(fz_63361)}; invoke(t145599, NM(592), SITE(87735), t145600, uint32_t(2)); }); })); t145598->put(NM(8), add(({ const Value t145601 = K2_63355; ({ const Value t145602[] = {({ const Value t145603 = get(K2_63355, NM(500), SITE(87736)); ({ const Value t145604[] = {get(i_63356, NM(103), SITE(87737))}; invoke(t145603, NM(42), SITE(87738), t145604, uint32_t(1)); }); }), Value(fz_63361)}; invoke(t145601, NM(593), SITE(87739), t145602, uint32_t(2)); }); }), Value(1.0))); t145598->put(NM(302), Value(({ Value t145605 = get(K2_63355, NM(116), SITE(87740)); (num(t145605) / num(add(Value(fz_63361), get(K2_63355, NM(587), SITE(87741))))); }))); Value{t145598}; }), undefined);
(void)({ const Value t145606 = F6_63362; ({ const Value t145607[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145606, NM(476), SITE(87742), t145607, uint32_t(5)); }); });
(void)({ const Value t145608 = F6_63362; ({ const Value t145609[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145608, NM(570), SITE(87743), t145609, uint32_t(5)); }); });
(void)({ const Value t145610 = F6_63362; ({ const Value t145611[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145610, NM(349), SITE(87744), t145611, uint32_t(4)); }); });
if (less(get(get(K2_63355, NM(501), SITE(87745)), NM(490), SITE(87746)), Value(2.0), 1)) {
for (Walk t145612(listed({Value((-1.0)), Value(1.0)})); t145612.next();) { Value d_63366 = t145612.now();
{
(void)({ const Value t145613 = get(F6_63362, NM(186), SITE(87747)); invoke(t145613, NM(119), SITE(87748), nullptr, uint32_t(0)); });
(void)({ const Value t145614 = get(F6_63362, NM(186), SITE(87749)); ({ const Value t145615[] = {({ const Value t145616 = F6_63362; ({ const Value t145617[] = {Value((num(d_63366) * 0.4))}; invoke(t145616, NM(477), SITE(87750), t145617, uint32_t(1)); }); }), ({ const Value t145618 = F6_63362; ({ const Value t145619[] = {Value(3.4)}; invoke(t145618, NM(560), SITE(87751), t145619, uint32_t(1)); }); })}; invoke(t145614, NM(326), SITE(87752), t145615, uint32_t(2)); }); });
(void)({ const Value t145620 = get(F6_63362, NM(186), SITE(87753)); ({ const Value t145621[] = {({ const Value t145622 = F6_63362; ({ const Value t145623[] = {Value((num(d_63366) * 1.6))}; invoke(t145622, NM(477), SITE(87754), t145623, uint32_t(1)); }); }), ({ const Value t145624 = F6_63362; ({ const Value t145625[] = {Value(3.8)}; invoke(t145624, NM(560), SITE(87755), t145625, uint32_t(1)); }); }), ({ const Value t145626 = F6_63362; ({ const Value t145627[] = {Value((num(d_63366) * 1.9))}; invoke(t145626, NM(477), SITE(87756), t145627, uint32_t(1)); }); }), ({ const Value t145628 = F6_63362; ({ const Value t145629[] = {Value(0.9)}; invoke(t145628, NM(560), SITE(87757), t145629, uint32_t(1)); }); })}; invoke(t145620, NM(327), SITE(87758), t145621, uint32_t(4)); }); });
(void)({ Value t145635 = get(F6_63362, NM(186), SITE(87763)); ({ const Value t145634 = ({ const Value t145630 = K2_63355; ({ const Value t145631[] = {({ const Value t145632 = K2_63355; ({ const Value t145633[] = {get(get(K2_63355, NM(207), SITE(87759)), NM(579), SITE(87760)), G.WHITE3_1156, Value(0.5)}; invoke(t145632, NM(556), SITE(87761), t145633, uint32_t(3)); }); }), Value(0.7)}; invoke(t145630, NM(555), SITE(87762), t145631, uint32_t(2)); }); }); set(t145635, NM(289), t145634, SITE(87764)); t145634; }); });
(void)({ const double t145636 = 1.1; set(get(F6_63362, NM(186), SITE(87765)), NM(290), Value(t145636), SITE(87766)); t145636; });
(void)({ const Value t145637 = get(F6_63362, NM(186), SITE(87767)); invoke(t145637, NM(291), SITE(87768), nullptr, uint32_t(0)); });
}
}
}
bool mad_63363 = (less(doy_63359, Value(38.0), 1) && less(doy_63359, Value(62.0), 0));
if (mad_63363) {
{ double e_63367 = 0.0;
for (; (e_63367 < 18.0); (e_63367 = (e_63367 + 1.0))) {
{
double u_63368 = ({ double t145639 = (num(get(K2_63355, NM(502), SITE(87769))) * 0.8); (t145639 + e_63367); });
(void)({ const Value t145640 = K2_63355; ({ const Value t145641[] = {Value(({ double t145642 = (num(get(i_63356, NM(103), SITE(87770))) - 24.0); (t145642 + (e_63367 * 2.8)); })), Value((fz_63361 - (0.6 * Jmod(e_63367, 2.0)))), made(SHAPE(1531), {({ Value t145643 = listed({TX(11632), TX(11633), TX(11634), TX(11635), TX(11636), TX(11637)}); element(t145643, Jmod(e_63367, 6.0)); }), ({ Value t145644 = listed({TX(11634), TX(11632), TX(11633)}); element(t145644, Jmod(e_63367, 3.0)); }), TX(11638), Value((((Jmod(e_63367, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63367, 3.0) + 1.0))), ({ Value t145645 = listed({TX(11633), TX(11634), TX(11632)}); element(t145645, Jmod((e_63367 + 1.0), 3.0)); }), ((std::sin(u_63368) > 0.0) ? TX(1413) : TX(500)), Value((truthy(double(i32(e_63367) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145640, NM(505), SITE(87771), t145641, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63355, NM(501), SITE(87772)), NM(490), SITE(87773)), Value(9.0), 1) && less(get(get(K2_63355, NM(501), SITE(87774)), NM(489), SITE(87775)), Value(0.2), 0)) && less(get(get(K2_63355, NM(207), SITE(87776)), NM(630), SITE(87777)), Value((-14.0)), 1))) {
{ double e_63369 = 0.0;
for (; (e_63369 < 5.0); (e_63369 = (e_63369 + 1.0))) {
{
Value x_63370 = ({ Value t145647 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145647, e_63369); }); Value U2_63371 = F6_63362;
(void)({ const Value t145648 = U2_63371; ({ const Value t145649[] = {listed({listed({listed({Value((num(x_63370) - 2.0)), Value(0.0)}), listed({Value((num(x_63370) - 2.0)), Value(2.5)})})}), get(P15_63358, NM(190), SITE(87778)), Value(1.1)}; invoke(t145648, NM(210), SITE(87779), t145649, uint32_t(3)); }); });
(void)({ const Value t145650 = U2_63371; ({ const Value t145651[] = {listed({listed({Value((num(x_63370) - 3.6)), Value(2.2)}), listed({Value((num(x_63370) - 2.0)), Value(3.0)}), listed({Value((num(x_63370) - 0.4)), Value(2.2)})}), ({ Value t145652 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145652, Jmod(e_63369, 3.0)); })}; invoke(t145650, NM(562), SITE(87780), t145651, uint32_t(2)); }); });
(void)({ const Value t145653 = U2_63371; ({ const Value t145654[] = {Value((num(x_63370) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145653, NM(476), SITE(87781), t145654, uint32_t(5)); }); });
(void)({ const Value t145655[] = {K2_63355, ({ Obj* t145656 = object(2); copyInto(t145656, i_63356); t145656->put(NM(103), add(add(get(i_63356, NM(103), SITE(87782)), Value(2.0)), x_63370)); Value{t145656}; }), Value((fz_63361 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(7.0)})})}; call(G.people_1255, undefined, t145655, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145657[] = {K2_63355, i_63356, Value(fz_63361), listed({listed({Value((-12.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63355, NM(502), SITE(87783))) * 5.0))})}), listed({Value(8.0), made(SHAPE(635), {TX(500)})}), listed({Value(14.0), made(SHAPE(635), {TX(498)})})})}; call(G.people_1255, undefined, t145657, uint32_t(4)); });
}
}
(void)({ const Value t145658 = P15_63358; ({ const Value t145659[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145658, NM(572), SITE(87784), t145659, uint32_t(5)); }); });
(void)({ const Value t145660 = P15_63358; ({ const Value t145661[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145660, NM(572), SITE(87785), t145661, uint32_t(5)); }); });
return undefined;
}
// function 42220
Value w9772(const Call& c) { (void)c;   const Value c2_63464 = c.fn->held_()[0]; const Value B14_63453 = c.fn->held_()[1];  const Value t145905 = listOf(c[0]); Value x_63485 = element(t145905, 0.0); Value y2_63486 = element(t145905, 1.0); Value n3_63487 = c[1]; 
return ({ const Value t145906 = c2_63464; const Value t145907 = element(t145906, (truthy(n3_63487) ? TX(257) : TX(258))); ({ const Value t145908[] = {({ const Value t145909 = B14_63453; ({ const Value t145910[] = {x_63485}; invoke(t145909, NM(477), SITE(87974), t145910, uint32_t(1)); }); }), ({ const Value t145911 = B14_63453; ({ const Value t145912[] = {y2_63486}; invoke(t145911, NM(560), SITE(87975), t145912, uint32_t(1)); }); })}; call(t145907, t145906, t145908, uint32_t(2)); }); });
}
// rim4 42228
Value f9773(Value Q6_63490, Value l_63491, Value c2_63464, Value S44_63457, Value K2_63451, Value P15_63459, Value L5_63456) { 
(void)({ const Value t145913 = c2_63464; invoke(t145913, NM(119), SITE(87976), nullptr, uint32_t(0)); });
(void)({ const Value t145914 = l_63491; ({ const Value t145915[] = {Value(function(w9774, "", 2, {c2_63464, Q6_63490}, 2))}; invoke(t145914, NM(21), SITE(87977), t145915, uint32_t(1)); }); });
for (Walk t145916(({ const Value t145919 = ({ Arr* t145918 = array(1); spread(t145918, l_63491); Value{t145918}; }); invoke(t145919, NM(59), SITE(87978), nullptr, uint32_t(0)); })); t145916.next();) { const Value t145917 = listOf(t145916.now()); Value x_63495 = element(t145917, 0.0); Value y2_63496 = element(t145917, 1.0);
(void)({ const Value t145920 = c2_63464; ({ const Value t145921[] = {({ const Value t145922 = Q6_63490; ({ const Value t145923[] = {x_63495}; invoke(t145922, NM(477), SITE(87979), t145923, uint32_t(1)); }); }), ({ const Value t145924 = Q6_63490; ({ const Value t145925[] = {add(y2_63496, get(S44_63457, NM(68), SITE(87980)))}; invoke(t145924, NM(560), SITE(87981), t145925, uint32_t(1)); }); })}; invoke(t145920, NM(276), SITE(87982), t145921, uint32_t(2)); }); });
}
(void)({ const Value t145926 = c2_63464; invoke(t145926, NM(277), SITE(87983), nullptr, uint32_t(0)); });
(void)({ const Value t145932 = ({ const Value t145927 = K2_63451; ({ const Value t145928[] = {({ const Value t145929 = K2_63451; ({ const Value t145930[] = {({ const Value t145931[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63459, undefined, t145931, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63456, NM(65), SITE(87984)))))}; invoke(t145929, NM(556), SITE(87985), t145930, uint32_t(3)); }); })}; invoke(t145927, NM(555), SITE(87986), t145928, uint32_t(1)); }); }); set(c2_63464, NM(27), t145932, SITE(87987)); t145932; });
(void)({ const Value t145933 = c2_63464; invoke(t145933, NM(204), SITE(87988), nullptr, uint32_t(0)); });
(void)({ const Value t145934 = c2_63464; invoke(t145934, NM(291), SITE(87989), nullptr, uint32_t(0)); });
return undefined;
}
// function 42416
Value w9800(const Call& c) { (void)c;   const Value ridge9_63636 = c.fn->held_()[0];  Value y_63642 = c[0]; 
return Value(less(y_63642, ridge9_63636, 0));
}
// high4 43401
double f9896(double u_64170, Value i_64162) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_64170)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147757[] = {get(i_64162, NM(492), SITE(89179)), Value(4.0), Value((u_64170 * 5.0))}; call(G.noise_269, undefined, t147757, uint32_t(3)); }))) * (1.0 - (u_64170 * u_64170))));
}
// cooling 44633
Value w9950(const Call& c) { (void)c;     Value P15_64584 = c[0]; Value a2_64585 = c[1]; Value w_64586 = c[2]; Value h4_64587 = c[3]; Value s2_64588 = c[4]; Value al_64589 = c[5]; 
Value l_64590 = Value(array()); double n3_64591 = 14.0;
{ double e_64593 = 0.0;
for (; (e_64593 <= n3_64591); (e_64593 = (e_64593 + 1.0))) {
{
double u_64594 = (e_64593 / n3_64591); double q2_64595 = (0.5 * (0.62 + (0.38 * Jpow(((u_64594 - 0.74) / 0.74), 2.0))));
(void)({ const Value t149251 = l_64590; ({ const Value t149252[] = {listed({Value((u_64594 * num(h4_64587))), Value(q2_64595)})}; invoke(t149251, NM(2), SITE(90338), t149252, uint32_t(1)); }); });
}
} }

(void)({ const Value t149253 = P15_64584; ({ const Value t149254[] = {({ Arr* t149255 = array(2); spread(t149255, f9951((-1.0), l_64590, a2_64585, w_64586)); spread(t149255, ({ const Value t149256 = f9951(1.0, l_64590, a2_64585, w_64586); invoke(t149256, NM(59), SITE(90339), nullptr, uint32_t(0)); })); Value{t149255}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t149253, NM(562), SITE(90340), t149254, uint32_t(3)); }); });
(void)({ const Value t149257 = P15_64584; ({ const Value t149258[] = {({ Arr* t149259 = array(2); spread(t149259, f9951(1.0, l_64590, a2_64585, w_64586)); spread(t149259, ({ const Value t149262 = ({ const Value t149260 = f9951(1.0, l_64590, a2_64585, w_64586); ({ const Value t149261[] = {Value(function(w9953, "", 1, {a2_64585}, 2))}; invoke(t149260, NM(16), SITE(90341), t149261, uint32_t(1)); }); }); invoke(t149262, NM(59), SITE(90342), nullptr, uint32_t(0)); })); Value{t149259}; }), Value(0.15)}; invoke(t149257, NM(215), SITE(90343), t149258, uint32_t(2)); }); });
(void)({ const Value t149263 = P15_64584; ({ const Value t149264[] = {listed({f9951((-1.0), l_64590, a2_64585, w_64586), f9951(1.0, l_64590, a2_64585, w_64586), listed({listed({Value((num(a2_64585) - (num(element(element(l_64590, n3_64591), 1.0)) * num(w_64586)))), h4_64587}), listed({add(a2_64585, Value((num(element(element(l_64590, n3_64591), 1.0)) * num(w_64586)))), h4_64587})})})}; invoke(t149263, NM(210), SITE(90344), t149264, uint32_t(1)); }); });
(void)({ const Value t149265 = P15_64584; ({ const Value t149266[] = {a2_64585, add(h4_64587, Value(2.0)), Value((num(w_64586) * 0.24)), Value((num(w_64586) * 0.62)), Value((num(h4_64587) * 1.5)), al_64589, Value(13.0)}; invoke(t149265, NM(573), SITE(90345), t149266, uint32_t(7)); }); });
return undefined;
}
// function 45779
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65268 = c[0]; Value i_65269 = c[1]; Value T6_65270 = c[2]; 
double g_65271 = (num(({ const Value t151337 = K2_65268; ({ const Value t151338[] = {Value(0.55), get(T6_65270, NM(302), SITE(91586))}; invoke(t151337, NM(34), SITE(91587), t151338, uint32_t(2)); }); })) * 1.15); Value B14_65272 = f477(K2_65268, T6_65270, made(SHAPE(963), {Value(g_65271)})); double up6_65273 = 30.0; double k_65274 = double(i32((num(({ const Value t151339 = T6_65270; ({ const Value t151340[] = {Value(1.0)}; invoke(t151339, NM(61), SITE(91588), t151340, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65275 = (less(({ const Value t151341 = T6_65270; ({ const Value t151342[] = {Value(2.0)}; invoke(t151341, NM(61), SITE(91589), t151342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65276 = f477(K2_65268, T6_65270, made(SHAPE(1564), {Value(g_65271), Value(up6_65273), Value(dir_65275)})); Value wall6_65277 = ({ Value t151345 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151345, double(i32((num(({ const Value t151343 = T6_65270; ({ const Value t151344[] = {Value(3.0)}; invoke(t151343, NM(61), SITE(91590), t151344, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65278 = ({ const Value t151346 = wall6_65277; ({ const Value t151347[] = {Value(function(w10028, "", 1, {}, 2))}; invoke(t151346, NM(16), SITE(91591), t151347, uint32_t(1)); }); }); Value roof6_65279 = (less(({ const Value t151348 = T6_65270; ({ const Value t151349[] = {Value(4.0)}; invoke(t151348, NM(61), SITE(91592), t151349, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1161 : G.SLATE_1160);
(void)({ const Value t151350 = B14_65272; ({ const Value t151351[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65273 + 1.0))}), listed({Value(44.0), Value((up6_65273 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65270, NM(1405), SITE(91593))}; invoke(t151350, NM(562), SITE(91594), t151351, uint32_t(2)); }); });
(void)({ const Value t151352 = B14_65272; ({ const Value t151353[] = {listed({listed({Value(30.0), Value(up6_65273)}), listed({Value(44.0), Value((up6_65273 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151352, NM(215), SITE(91595), t151353, uint32_t(2)); }); });
{ double e_65289 = 0.0;
for (; (e_65289 < 9.0); (e_65289 = (e_65289 + 1.0))) {
{
double a2_65290 = ({ double t151357 = ((-92.0) + (e_65289 * 23.0)); (t151357 + (9.0 * num(({ const Value t151355 = T6_65270; ({ const Value t151356[] = {Value(5.0), Value(e_65289)}; invoke(t151355, NM(61), SITE(91596), t151356, uint32_t(2)); }); })))); }); double b_65291 = ((std::fabs(a2_65290) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151358 = T6_65270; ({ const Value t151359[] = {Value(6.0), Value(e_65289)}; invoke(t151358, NM(61), SITE(91597), t151359, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65290) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151360 = B14_65272; ({ const Value t151361[] = {Value(a2_65290), Value(b_65291), Value((9.0 + (6.0 * num(({ const Value t151362 = T6_65270; ({ const Value t151363[] = {Value(7.0), Value(e_65289)}; invoke(t151362, NM(61), SITE(91598), t151363, uint32_t(2)); }); }))))), (less(({ const Value t151364 = T6_65270; ({ const Value t151365[] = {Value(8.0), Value(e_65289)}; invoke(t151364, NM(61), SITE(91599), t151365, uint32_t(2)); }); }), Value(0.4), 0) ? TX(537) : TX(225)), Value(e_65289)}; invoke(t151360, NM(574), SITE(91600), t151361, uint32_t(5)); }); });
}
} }
(void)({ const Value t151366 = P15_65276; ({ const Value t151367[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151366, NM(562), SITE(91601), t151367, uint32_t(2)); }); });
if ((k_65274 == 0.0)) {
{
(void)({ const Value t151368 = P15_65276; ({ const Value t151369[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65278}; invoke(t151368, NM(570), SITE(91602), t151369, uint32_t(5)); }); });
(void)({ const Value t151370 = P15_65276; ({ const Value t151371[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151372 = P15_65276; ({ const Value t151373[] = {roof6_65279}; invoke(t151372, NM(565), SITE(91603), t151373, uint32_t(1)); }); })}; invoke(t151370, NM(562), SITE(91604), t151371, uint32_t(2)); }); });
(void)({ const Value t151374 = P15_65276; ({ const Value t151375[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65269, NM(492), SITE(91605))}; invoke(t151374, NM(569), SITE(91606), t151375, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151376 = P15_65276; ({ const Value t151377[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65274 == 1.0) ? 29.0 : 32.0)), shade10_65278}; invoke(t151376, NM(476), SITE(91607), t151377, uint32_t(5)); }); });
(void)({ const Value t151378 = P15_65276; ({ const Value t151379[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65269, NM(492), SITE(91608))}; invoke(t151378, NM(569), SITE(91609), t151379, uint32_t(9)); }); });
if ((k_65274 == 1.0)) {
(void)({ const Value t151380 = P15_65276; ({ const Value t151381[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151382 = P15_65276; ({ const Value t151383[] = {roof6_65279}; invoke(t151382, NM(565), SITE(91610), t151383, uint32_t(1)); }); })}; invoke(t151380, NM(562), SITE(91611), t151381, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151384 = P15_65276; ({ const Value t151385[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65278}; invoke(t151384, NM(476), SITE(91612), t151385, uint32_t(5)); }); });
(void)f10029((-7.8), 32.4, 12.6, shade10_65278, P15_65276, T6_65270, g_65271);
}
}
}
}
(void)({ const Value t151386 = P15_65276; ({ const Value t151387[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65277, roof6_65279, Value(1.5)}; invoke(t151386, NM(282), SITE(91613), t151387, uint32_t(8)); }); });
(void)({ const Value t151388 = P15_65276; ({ const Value t151389[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65269, NM(492), SITE(91614)), Value(1.0))}; invoke(t151388, NM(569), SITE(91615), t151389, uint32_t(9)); }); });
(void)({ const Value t151390 = P15_65276; ({ const Value t151391[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65269, NM(492), SITE(91616)), Value(2.0))}; invoke(t151390, NM(569), SITE(91617), t151391, uint32_t(9)); }); });
(void)({ const Value t151392 = P15_65276; ({ const Value t151393[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65277, roof6_65279, Value(1.0)}; invoke(t151392, NM(282), SITE(91618), t151393, uint32_t(8)); }); });
(void)({ const Value t151394 = P15_65276; ({ const Value t151395[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65269, NM(492), SITE(91619)), Value(3.0))}; invoke(t151394, NM(569), SITE(91620), t151395, uint32_t(9)); }); });
(void)({ const Value t151396 = P15_65276; ({ const Value t151397[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65277}; invoke(t151396, NM(476), SITE(91621), t151397, uint32_t(5)); }); });
(void)f10029((-38.0), 5.6, 80.0, wall6_65277, P15_65276, T6_65270, g_65271);
(void)({ const Value t151398 = P15_65276; ({ const Value t151399[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65269, NM(492), SITE(91622)), Value(5.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151398, NM(569), SITE(91623), t151399, uint32_t(10)); }); });
for (Walk t151400(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151400.next();) { const Value t151401 = listOf(t151400.now()); Value a2_65292 = element(t151401, 0.0); Value h4_65293 = element(t151401, 1.0);
{
(void)({ const Value t151402 = P15_65276; ({ const Value t151403[] = {a2_65292, Value((-5.0)), Value(8.0), add(h4_65293, Value(5.0)), wall6_65277}; invoke(t151402, NM(570), SITE(91624), t151403, uint32_t(5)); }); });
(void)({ const Value t151404 = P15_65276; ({ const Value t151405[] = {listed({listed({Value((num(a2_65292) - 0.7)), Value((num(h4_65293) - 0.2))}), listed({add(a2_65292, Value(4.0)), add(h4_65293, Value(8.0))}), listed({add(a2_65292, Value(8.7)), Value((num(h4_65293) - 0.2))})}), ({ const Value t151406 = P15_65276; ({ const Value t151407[] = {roof6_65279}; invoke(t151406, NM(565), SITE(91625), t151407, uint32_t(1)); }); })}; invoke(t151404, NM(562), SITE(91626), t151405, uint32_t(2)); }); });
(void)({ const Value t151408 = P15_65276; ({ const Value t151409[] = {add(a2_65292, Value(3.3)), Value((num(h4_65293) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65269, NM(492), SITE(91627)), a2_65292)}; invoke(t151408, NM(569), SITE(91628), t151409, uint32_t(9)); }); });
}
}
(void)({ const Value t151410 = P15_65276; ({ const Value t151411[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65277}; invoke(t151410, NM(476), SITE(91629), t151411, uint32_t(5)); }); });
(void)({ const Value t151412 = P15_65276; ({ const Value t151413[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151414 = P15_65276; ({ const Value t151415[] = {roof6_65279}; invoke(t151414, NM(565), SITE(91630), t151415, uint32_t(1)); }); })}; invoke(t151412, NM(562), SITE(91631), t151413, uint32_t(2)); }); });
(void)({ const Value t151416 = P15_65276; ({ const Value t151417[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151416, NM(562), SITE(91632), t151417, uint32_t(2)); }); });
(void)({ const Value t151418 = P15_65276; ({ const Value t151419[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65274)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65274)})})}), get(P15_65276, NM(190), SITE(91633)), Value(0.9)}; invoke(t151418, NM(210), SITE(91634), t151419, uint32_t(3)); }); });
Value f3_65281 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65274); double t_65282 = (num(get(K2_65268, NM(502), SITE(91635))) * 2.6);
(void)({ const Value t151420 = P15_65276; ({ const Value t151421[] = {listed({listed({Value((-1.5)), f3_65281}), listed({Value(2.6), Value(((num(f3_65281) - 0.4) + (0.3 * std::sin(t_65282))))}), listed({Value(2.6), Value(((num(f3_65281) - 2.2) + (0.3 * std::sin(t_65282))))}), listed({Value((-1.5)), Value((num(f3_65281) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151420, NM(562), SITE(91636), t151421, uint32_t(2)); }); });
(void)({ const Value t151422 = P15_65276; ({ const Value t151423[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151422, NM(567), SITE(91637), t151423, uint32_t(3)); }); });
(void)({ const Value t151424 = P15_65276; ({ const Value t151425[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151424, NM(567), SITE(91638), t151425, uint32_t(3)); }); });
(void)({ const Value t151426 = P15_65276; ({ const Value t151427[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151426, NM(567), SITE(91639), t151427, uint32_t(3)); }); });
return undefined;
}
// behind 46229
Value w10072(const Call& c) { (void)c;     Value name_65597 = c[0]; 
return Value(function(w10073, "", 3, {name_65597}, 2));
}
// species 47154
Value w10142(const Call& c) { (void)c;     Value r4_65828 = c[0]; 
return (less(r4_65828, Value(0.55), 0) ? listed({TX(539), Value(8.0), Value(16.0)}) : (less(r4_65828, Value(0.85), 0) ? listed({TX(11733), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// cyclists 47431
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65957 = c[0]; Value q2_65958 = c[1]; Value T6_65959 = c[2]; 
if (((less(get(get(K2_65957, NM(207), SITE(92513)), NM(630), SITE(92514)), Value((-3.0)), 0) || less(get(get(K2_65957, NM(501), SITE(92515)), NM(489), SITE(92516)), Value(0.3), 1)) || less(get(get(K2_65957, NM(501), SITE(92517)), NM(490), SITE(92518)), Value(3.0), 0))) {
return undefined;
}
Value g_65960 = ({ const Value t152829[] = {K2_65957, Value(110.0), Value(4.4), Value((num(({ const Value t152830 = T6_65959; ({ const Value t152831[] = {Value(1.0)}; invoke(t152830, NM(61), SITE(92519), t152831, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152829, uint32_t(4)); });
{ double e_65961 = 0.0;
for (; ({ double t152835 = e_65961; (t152835 < (3.0 + double(i32((num(({ const Value t152833 = T6_65959; ({ const Value t152834[] = {Value(2.0)}; invoke(t152833, NM(61), SITE(92520), t152834, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65961 = (e_65961 + 1.0))) {
(void)({ const Value t152836[] = {K2_65957, q2_65958, Value(({ Value t152839 = ({ Value t152837 = get(q2_65958, NM(103), SITE(92521)); add(t152837, get(g_65960, NM(7), SITE(92522))); }); (num(t152839) - (({ Value t152838 = get(g_65960, NM(370), SITE(92523)); (num(t152838) * e_65961); }) * 3.4)); })), get(g_65960, NM(370), SITE(92524)), ({ Value t152840 = get(g_65960, NM(474), SITE(92525)); add(t152840, Value(e_65961)); }), Value(({ double t152841 = e_65961; (t152841 + double(i32(num(get(q2_65958, NM(495), SITE(92526)))) & i32(3.0))); }))}; call(G.cyc_1446, undefined, t152836, uint32_t(6)); });
} }
return undefined;
}
// hopharvest 47520
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66009 = c[0]; Value q2_66010 = c[1]; Value T6_66011 = c[2]; 
Value doy_66012 = ({ const Value t152959[] = {K2_66009}; call(G.doyOf_1165, undefined, t152959, uint32_t(1)); }); Value P15_66013 = f477(K2_66009, T6_66011, undefined); bool on14_66014 = (less(doy_66012, Value(236.0), 1) && less(doy_66012, Value(264.0), 0));
if ((on14_66014 && less(get(get(K2_66009, NM(207), SITE(92597)), NM(630), SITE(92598)), Value((-2.0)), 1))) {
{
(void)({ const Value t152960 = K2_66009; ({ const Value t152961[] = {made(SHAPE(1553), {TX(180), get(q2_66010, NM(103), SITE(92599)), Value(1.0), Value(0.0), Value(4.2), TX(11763), Value(0.0), Value(1.0)}), get(q2_66010, NM(493), SITE(92600)), get(T6_66011, NM(1558), SITE(92601))}; invoke(t152960, NM(1596), SITE(92602), t152961, uint32_t(3)); }); });
(void)({ const Value t152962 = P15_66013; ({ const Value t152963[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152962, NM(476), SITE(92603), t152963, uint32_t(5)); }); });
for (Walk t152964(listed({Value((-7.6)), Value((-4.0))})); t152964.next();) { Value a2_66015 = t152964.now();
(void)({ const Value t152965 = P15_66013; ({ const Value t152966[] = {a2_66015, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152965, NM(349), SITE(92604), t152966, uint32_t(4)); }); });
}
(void)({ const Value t152967 = P15_66013; ({ const Value t152968[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152967, NM(562), SITE(92605), t152968, uint32_t(2)); }); });
(void)({ const Value t152969[] = {K2_66009, q2_66010, Value((-9.6)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152969, uint32_t(4)); });
(void)({ const Value t152970[] = {K2_66009, q2_66010, Value(3.4), made(SHAPE(56), {TX(1413), Value((-1.0))}), Value(1.0)}; call(G.one5_1445, undefined, t152970, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152971 = P15_66013; ({ const Value t152972[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152971, NM(476), SITE(92606), t152972, uint32_t(5)); }); });
{ double e_66016 = 0.0;
for (; (e_66016 < 3.0); (e_66016 = (e_66016 + 1.0))) {
(void)({ const Value t152974 = P15_66013; ({ const Value t152975[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_66016 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_66016 * 0.3)))})})}), get(P15_66013, NM(190), SITE(92607)), Value(0.7)}; invoke(t152974, NM(210), SITE(92608), t152975, uint32_t(3)); }); });
} }
(void)({ const Value t152976 = P15_66013; ({ const Value t152977[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152976, NM(210), SITE(92609), t152977, uint32_t(3)); }); });
}
}
return undefined;
}
// species 48350
Value w10235(const Call& c) { (void)c;     Value r4_66367 = c[0]; Value d_66368 = c[1]; 
return (less(r4_66367, Value(0.34), 0) ? listed({TX(540), Value(1.8), Value(5.5)}) : (less(r4_66367, Value(0.56), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_66367, Value(0.72), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// warm4 50922
Value w10373(const Call& c) { (void)c;     Value n3_66771 = c[0]; 
return Value(!truthy(get(n3_66771, NM(613), SITE(93744))));
}
// function 51520
Value w10413(const Call& c) { (void)c;   const Value s2_66933 = c.fn->held_()[0];  Value o_66956 = c[0]; 
return Value(({ Value t155237 = get(o_66956, NM(103), SITE(94279)); less(t155237, add(s2_66933, Value(620.0)), 1); }));
}
// function 51600
Value w10428(const Call& c) { (void)c;     Value q2_67009 = c[0]; 
return Value((({ const Value t155385 = q2_67009; const Value t155387 = get(t155385, NM(126), SITE(94420)); const double t155388 = (num(t155387) - 1.0); set(t155385, NM(126), Value(t155388), SITE(94421)); t155388; }) > 0.0));
}
// keep 52065
Value w10473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67242 = c[0]; 
if (truthy(({ const Value t155979 = ({ const Value t155976 = ({ const Value t155974 = ({ const Value t155973 = ({ const Value t155972 = ({ const Value t155971 = ({ const bool t155970 = (!truthy(get(o_67242, NM(2211), SITE(95078))) || less(get(o_67242, NM(370), SITE(95079)), Value(0.0), 0)); t155970 ? Value(t155970) : get(o_67242, NM(780), SITE(95080)); }); truthy(t155971) ? t155971 : get(o_67242, NM(822), SITE(95081)); }); truthy(t155972) ? t155972 : get(o_67242, NM(2957), SITE(95082)); }); truthy(t155973) ? t155973 : get(o_67242, NM(1135), SITE(95083)); }); truthy(t155974) ? t155974 : get(o_67242, NM(510), SITE(95084)); }); truthy(t155976) ? t155976 : Value(({ Value t155975 = get(o_67242, NM(2691), SITE(95085)); !equal(t155975, ({ 0.0; undefined; })); })); }); truthy(t155979) ? t155979 : ({ const Value t155977 = get(self, NM(117), SITE(95086)); ({ const Value t155978[] = {o_67242}; invoke(t155977, NM(443), SITE(95087), t155978, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t155980 = get(self, NM(117), SITE(95088)); ({ const Value t155981[] = {o_67242}; invoke(t155980, NM(2), SITE(95089), t155981, uint32_t(1)); }); });
if (({ Value t155982 = lengthOf(get(self, NM(117), SITE(95090)), SITE(95091)); less(t155982, Value(G.MOST5_1684), 1); })) {
{
Value s2_67243 = get(get(self, NM(790), SITE(95092)), NM(103), SITE(95093));
Box* far8_67244 = box(Value(0.0));
(void)({ const Value t155983 = get(self, NM(117), SITE(95094)); ({ const Value t155984[] = {Value(function(w10474, "", 2, {s2_67243, Value(reinterpret_cast<uint64_t>(far8_67244), 0), self}, 2))}; invoke(t155983, NM(21), SITE(95095), t155984, uint32_t(1)); }); });
(void)({ const Value t155985 = get(self, NM(117), SITE(95096)); ({ const Value t155986[] = {far8_67244->v, Value(1.0)}; invoke(t155985, NM(526), SITE(95097), t155986, uint32_t(2)); }); });
}
}
return undefined;
}
// test 52514
Value w10511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67453 = c[0]; Value z0_67454 = c[1]; Value z_67455 = c[2]; Value h4_67456 = c[3]; Value list5_67457 = c[4]; Value gap3_67458 = c[5]; 
double slack_67459 = 99.0; double first4_67460 = 0.0;
Value us_67461 = ({ const Value t156464 = list5_67457; ({ const Value t156465[] = {Value(function(w10512, "", 1, {self}, 2))}; invoke(t156464, NM(208), SITE(95582), t156465, uint32_t(1)); }); }); Value back6_67462 = (({ Value t156472 = ({ Value t156470; t156470 = ({ const Value t156471 = us_67461; if (t156471.none()) goto L156469; get(t156471, NM(101), SITE(95585)); }); L156469: t156470; }); equal(t156472, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t156468 = get(us_67461, NM(101), SITE(95583)); add(t156468, ({ const Value t156466 = self; ({ const Value t156467[] = {o_67453, Value((num(z_67455) - num(z0_67454)))}; invoke(t156466, NM(2743), SITE(95584), t156467, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t156473(list5_67457); t156473.next();) { Value e_67464 = t156473.now();
{
if ((!equal(e_67464, us_67461) && less(get(e_67464, NM(1237), SITE(95586)), back6_67462, 1))) {
continue;
}
bool free4_67465 = (({ double t156474 = (num(z_67455) - num(h4_67456)); (t156474 >= (num(add(get(e_67464, NM(129), SITE(95587)), gap3_67458)) - 0.01)); }) || ({ Value t156475 = add(z_67455, h4_67456); less(t156475, Value(((num(get(e_67464, NM(60), SITE(95588))) - num(gap3_67458)) + 0.01)), 2); })); bool up6_67466 = less(z_67455, Value((num(({ Value t156476 = get(e_67464, NM(60), SITE(95589)); add(t156476, get(e_67464, NM(129), SITE(95590))); })) / 2.0)), 1); double d_67467 = (up6_67466 ? (num(add(add(get(e_67464, NM(129), SITE(95591)), h4_67456), Value(0.05))) - num(z0_67454)) : (num(z0_67454) - ((num(get(e_67464, NM(60), SITE(95592))) - num(h4_67456)) - 0.05)));
if ((free4_67465 && (d_67467 <= 0.0))) {
continue;
}
if (free4_67465) {
{
double s2_67469 = ({ double t156481 = ({ Value t156479 = get(e_67464, NM(1237), SITE(95593)); (num(t156479) - num(({ const Value t156477 = self; ({ const Value t156478[] = {o_67453, Value(d_67467), Value((num(z_67455) - num(z0_67454)))}; invoke(t156477, NM(3015), SITE(95594), t156478, uint32_t(3)); }); }))); }); (t156481 - num(({ const Value t156480[] = {o_67453}; call(G.tailOf_1690, undefined, t156480, uint32_t(1)); }))); });
if ((s2_67469 >= 0.0)) {
{
if ((s2_67469 < slack_67459)) {
(void)(slack_67459 = s2_67469);
}
continue;
}
}
}
}
if (equal(e_67464, us_67461)) {
return null;
}
double into2_67468 = (less(z_67455, z0_67454, 1) ? (((num(get(e_67464, NM(60), SITE(95595))) - num(h4_67456)) - 0.1) - num(z0_67454)) : (((num(z0_67454) - num(get(e_67464, NM(129), SITE(95596)))) - num(h4_67456)) - 0.1));
if ((into2_67468 <= 0.0)) {
return null;
}
(void)(first4_67460 = ({ double t156485 = first4_67460; Jmax(t156485, (({ Value t156484 = add(get(e_67464, NM(1238), SITE(95597)), Value(0.05)); (num(t156484) - num(({ const Value t156482 = self; ({ const Value t156483[] = {o_67453, Value(into2_67468), Value((num(z_67455) - num(z0_67454)))}; invoke(t156482, NM(3015), SITE(95598), t156483, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t156486 = first4_67460; set(self, NM(177), Value(t156486), SITE(95599)); t156486; });
return (((slack_67459 < 0.0) || ({ double t156487 = first4_67460; (t156487 > slack_67459); })) ? null : Value(slack_67459));
}
// function 52516
Value w10512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_67463 = c[0]; 
return Value(({ Value t156488 = get(e_67463, NM(806), SITE(95600)); equal(t156488, get(self, NM(790), SITE(95601))); }));
}
// m3 52649
Value w10529(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_67566 = c.fn->held_()[0]; const Value o_67556 = c.fn->held_()[1]; const Value h4_67568 = c.fn->held_()[2];  Value k_67575 = c[0]; 
return made(SHAPE(1647), {Value(({ double t156689 = (num(get(r4_67566, NM(493), SITE(95765))) - num(k_67575)); Jmin(t156689, (num(({ const Value t156687 = self; ({ const Value t156688[] = {o_67556}; invoke(t156687, NM(493), SITE(95766), t156688, uint32_t(1)); }); })) - num(h4_67568))); })), Value(({ Value t156692 = add(get(r4_67566, NM(493), SITE(95767)), k_67575); Jmax(num(t156692), num(add(({ const Value t156690 = self; ({ const Value t156691[] = {o_67556}; invoke(t156690, NM(493), SITE(95768), t156691, uint32_t(1)); }); }), h4_67568))); }))});
}
// along 52702
Value w10538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67590 = c[0]; Value v_67591 = c[1]; 
Value T6_67592 = get(self, NM(790), SITE(95814)); double l_67593 = (num(get(T6_67592, NM(85), SITE(95815))) / 2.0); Value h4_67594 = ({ const Value t156747[] = {T6_67592}; call(G.halfOf_1700, undefined, t156747, uint32_t(1)); }); double far8_67595 = ((l_67593 + 6.0) + (std::fabs(num(v_67591)) * 6.5)); double a2_67596 = (less(v_67591, Value(0.0), 0) ? (num(s2_67590) - far8_67595) : (num(s2_67590) - l_67593)); Value b_67597 = (less(v_67591, Value(0.0), 0) ? add(s2_67590, Value(l_67593)) : add(s2_67590, Value(far8_67595)));
double y_67598 = 9.0;
{ double i_67599 = std::floor((a2_67596 / 9.0)); double e_67600 = std::floor((num(b_67597) / 9.0));
for (; (i_67599 <= e_67600); (i_67599 = (i_67599 + 1.0))) {
{
Value g_67601 = ({ const Value t156749 = self; ({ const Value t156750[] = {Value(i_67599)}; invoke(t156749, NM(1405), SITE(95816), t156750, uint32_t(1)); }); });
if (({ double t156752 = ({ double t156751 = (num(g_67601) - num(h4_67594)); (t156751 / G.LANE_288); }); (t156752 >= G.SLIM_1712); })) {
{
(void)(y_67598 = Jmin(y_67598, num(g_67601)));
continue;
}
}
bool hard_67602 = false;
{ double X_67603 = (i_67599 * 9.0);
for (; (({ double t156754 = X_67603; (t156754 < ((i_67599 * 9.0) + 9.0)); }) && !hard_67602); (X_67603 = (X_67603 + 1.0))) {
{
Value B14_67604 = ({ const Value t156755 = self; ({ const Value t156756[] = {Value(X_67603)}; invoke(t156755, NM(1850), SITE(95817), t156756, uint32_t(1)); }); });
(void)(hard_67602 = (!!truthy(B14_67604) && ({ double t156762 = ({ Value t156757 = get(B14_67604, NM(493), SITE(95818)); (num(t156757) - G.OURS_289); }); less(Value(t156762), add(Value(({ double t156761 = G.LANE_288; (t156761 * num(({ Value t156760 = ({ const Value t156758 = self; ({ const Value t156759[] = {Value(X_67603)}; invoke(t156758, NM(3024), SITE(95819), t156759, uint32_t(1)); }); }); add(t156760, Value(G.SLIM_1712)); }))); })), h4_67594), 0); })));
}
} }
if (hard_67602) {
{
if (less(Value((i_67599 * 9.0)), s2_67590, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t156765 = get(T6_67592, NM(588), SITE(95820)); !truthy(t156765) ? t156765 : Value(less(({ const Value t156763 = get(T6_67592, NM(588), SITE(95821)); ({ const Value t156764[] = {Value(((i_67599 * 9.0) + 4.0)), Value((-1.0))}; invoke(t156763, NM(1407), SITE(95822), t156764, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_67598 = ({ double t156767 = y_67598; Jmin(t156767, num(add(Value(({ double t156766 = G.SLIM_1712; (t156766 * G.LANE_288); })), h4_67594))); }));
}
}
} }
return Value(((y_67598 > 8.0) ? ({ double t156768 = G.SLIM_1712; Jmax(t156768, num(get(self, NM(62), SITE(95823)))); }) : ({ double t156769 = (y_67598 - num(h4_67594)); (t156769 / G.LANE_288); })));
}
// ask 53969
Value w10621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68193 = c[0]; 
Value T6_68194 = get(self, NM(790), SITE(97753)); Value E2_68195 = add(({ Value t158618 = ({ Value t158617 = get(T6_68194, NM(103), SITE(97754)); add(t158617, Value((num(get(T6_68194, NM(85), SITE(97755))) / 2.0))); }); add(t158618, get(o_68193, NM(85), SITE(97756))); }), Value(8.0));
if (truthy(({ const Value t158623 = get(o_68193, NM(2415), SITE(97757)); !truthy(t158623) ? t158623 : Value(({ Value t158622 = get(T6_68194, NM(502), SITE(97758)); less(t158622, add(({ Value t158620; t158620 = ({ const Value t158621 = get(get(o_68193, NM(2415), SITE(97759)), NM(3047), SITE(97760)); if (t158621.none()) goto L158619; get(t158621, NM(1081), SITE(97761)); }); L158619: t158620; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68196 = null;
for (Walk t158624(get(T6_68194, NM(117), SITE(97762))); t158624.next();) { Value q2_68197 = t158624.now();
if ((((((((less(get(q2_68197, NM(370), SITE(97763)), Value(0.0), 0) && !truthy(get(q2_68197, NM(780), SITE(97764)))) && !truthy(get(q2_68197, NM(822), SITE(97765)))) && ({ Value t158625 = get(q2_68197, NM(2987), SITE(97766)); equal(t158625, ({ 0.0; undefined; })); })) && ({ Value t158626 = get(o_68193, NM(3058), SITE(97767)); less(t158626, Value((less(get(q2_68197, NM(296), SITE(97768)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t158629 = (({ Value t158627 = get(q2_68197, NM(103), SITE(97769)); (num(t158627) - (num(get(q2_68197, NM(85), SITE(97770))) / 2.0)); }) - num(E2_68195)); (t158629 > ((({ Value t158628 = get(q2_68197, NM(296), SITE(97771)); (num(t158628) * num(get(q2_68197, NM(296), SITE(97772)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68197, NM(103), SITE(97773))) - num(E2_68195)) < 160.0)) && (!truthy(x_68196) || ({ Value t158630 = get(q2_68197, NM(103), SITE(97774)); less(t158630, get(x_68196, NM(103), SITE(97775)), 0); })))) {
(void)(x_68196 = q2_68197);
}
}
if (truthy(({ const bool t158631 = !truthy(x_68196); t158631 ? Value(t158631) : lengthOf(get(T6_68194, NM(3065), SITE(97776)), SITE(97777)); }))) {
return undefined;
}
(void)({ const Value t158632 = x_68196; set(o_68193, NM(2415), t158632, SITE(97778)); t158632; });
(void)({ Value t158635 = x_68196; ({ const Value t158634 = made(SHAPE(1661), {E2_68195, ({ Value t158633 = add(get(T6_68194, NM(502), SITE(97779)), Value(16.0)); add(t158633, Value((num(get(x_68196, NM(296), SITE(97780))) * 0.5))); }), o_68193}); set(t158635, NM(3047), t158634, SITE(97781)); t158634; }); });
(void)({ const double t158636 = 0.8; set(x_68196, NM(66), Value(t158636), SITE(97782)); t158636; });
return undefined;
}
// asks 54737
Value w10697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68527 = c[0]; 
Value H7_68528 = get(self, NM(1512), SITE(98939));
if (truthy(({ const bool t159645 = less(side8_68527, Value(0.0), 0); !t159645 ? Value(t159645) : get(self, NM(1930), SITE(98940)); }))) {
{
(void)({ const double t159646 = 0.0; set(self, NM(1930), Value(t159646), SITE(98941)); t159646; });
return Value(true);
}
}
Value waits_68529 = ({ const bool t159649 = (((less(side8_68527, Value(0.0), 1) && !truthy(get(H7_68528, NM(220), SITE(98942)))) && less(get(self, NM(1509), SITE(98943)), Value(2.0), 0)) && !less(get(self, NM(1123), SITE(98944)), Value(0.0), 1)); !t159649 ? Value(t159649) : ({ const Value t159647 = get(self, NM(117), SITE(98945)); ({ const Value t159648[] = {Value(function(w10698, "", 1, {self}, 2))}; invoke(t159647, NM(73), SITE(98946), t159648, uint32_t(1)); }); }); });
if (truthy(({ const Value t159653 = ({ const bool t159651 = (less(side8_68527, Value(0.0), 1) && !truthy(waits_68529)); !t159651 ? Value(t159651) : ({ const Value t159650 = get(H7_68528, NM(220), SITE(98947)); truthy(t159650) ? t159650 : Value((!truthy(get(self, NM(12), SITE(98948))) && !less(get(self, NM(1127), SITE(98949)), Value(0.0), 1))); }); }); !truthy(t159653) ? t159653 : ({ const Value t159652 = self; invoke(t159652, NM(2057), SITE(98950), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_68528, NM(220), SITE(98951)))) {
{
return ({ const Value t159654 = H7_68528; ({ const Value t159655[] = {side8_68527}; invoke(t159654, NM(774), SITE(98952), t159655, uint32_t(1)); }); });
}
}
if (less(side8_68527, Value(0.0), 0)) {
{
Value N8_68531 = get(self, NM(1509), SITE(98953)); Value out10_68532 = ({ const Value t159657 = ({ const Value t159656 = get(self, NM(12), SITE(98954)); truthy(t159656) ? t159656 : Value(less(get(self, NM(1127), SITE(98955)), Value(0.0), 1)); }); truthy(t159657) ? t159657 : Value(less(get(self, NM(143), SITE(98956)), Value(0.5), 1)); }); Value busy3_68533 = ({ const bool t159660 = less(N8_68531, Value(2.0), 0); !t159660 ? Value(t159660) : ({ const Value t159658 = get(self, NM(117), SITE(98957)); ({ const Value t159659[] = {Value(function(w10699, "", 1, {self}, 2))}; invoke(t159658, NM(73), SITE(98958), t159659, uint32_t(1)); }); }); });
if (truthy((less(N8_68531, Value(2.0), 0) ? ({ const Value t159661 = out10_68532; truthy(t159661) ? t159661 : Value(!truthy(busy3_68533)); }) : out10_68532))) {
{
(void)({ const Value t159662 = N8_68531; set(H7_68528, NM(126), t159662, SITE(98959)); t159662; });
(void)({ const double t159665 = (less(N8_68531, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t159664 = (num(N8_68531) - 1.0); Jmin(t159664, Jround(({ Value t159663 = get(self, NM(143), SITE(98960)); Jmax(num(t159663), num(get(self, NM(792), SITE(98961)))); }))); }))); set(H7_68528, NM(776), Value(t159665), SITE(98962)); t159665; });
Value ok2_68535 = ({ const Value t159666 = H7_68528; ({ const Value t159667[] = {Value((-1.0))}; invoke(t159666, NM(774), SITE(98963), t159667, uint32_t(1)); }); });
if (truthy(ok2_68535)) {
{
(void)({ const bool t159669 = ({ const bool t159668 = true; set(H7_68528, NM(220), Value(t159668), SITE(98964)); t159668; }); set(self, NM(1891), Value(t159669), SITE(98965)); t159669; });
(void)({ const bool t159670 = false; set(self, NM(12), Value(t159670), SITE(98966)); t159670; });
(void)({ const double t159671 = 0.0; set(self, NM(1127), Value(t159671), SITE(98967)); t159671; });
return Value(true);
}
}
if (less(N8_68531, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1509), SITE(98968)), Value(1.0), 1)) {
(void)({ const bool t159672 = less(side8_68527, Value(0.0), 0); set(self, NM(12), Value(t159672), SITE(98969)); t159672; });
} else {
{
(void)({ const bool t159673 = false; set(self, NM(12), Value(t159673), SITE(98970)); t159673; });
(void)({ const double t159674 = (less(side8_68527, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1127), Value(t159674), SITE(98971)); t159674; });
(void)({ const double t159675 = (less(side8_68527, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1123), Value(t159675), SITE(98972)); t159675; });
}
}
return Value(true);
}
// things 56072
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68899 = c[0]; 
Value k_68900 = ({ const Value t160976[] = {Value((num(s2_68899) / 1000.0))}; call(G.floor_1820, undefined, t160976, uint32_t(1)); });
return ({ const Value t160977 = self; ({ const Value t160978[] = {get(self, NM(1294), SITE(100628)), k_68900, Value(function(w10751, "", 0, {k_68900, self}, 2)), Value(40.0)}; invoke(t160977, NM(400), SITE(100629), t160978, uint32_t(4)); }); });
}
// wait 56547
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value t_69444 = c[0]; 
return made(SHAPE(1693), {Value((0.03 * num(({ const Value t161961[] = {Value((num(t_69444) * 0.5))}; call(G.sin3_1842, undefined, t161961, uint32_t(1)); })))), Value((0.03 * num(({ const Value t161962[] = {Value((num(t_69444) * 0.35))}; call(G.sin3_1842, undefined, t161962, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1856, Value((0.12 * num(({ const Value t161963[] = {Value((num(t_69444) * 0.4))}; call(G.sin3_1842, undefined, t161963, uint32_t(1)); }))))});
}
// bow 56705
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value t_69549 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t162148[] = {t_69549, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162148, uint32_t(4)); })))), Value((0.2 * num(({ const Value t162149[] = {t_69549, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162149, uint32_t(4)); }))))});
}
// balance 56738
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_69573 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t162193[] = {Value((num(t_69573) * 3.0))}; call(G.sin3_1842, undefined, t162193, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t162194[] = {Value((num(t_69573) * 3.0))}; call(G.sin3_1842, undefined, t162194, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t162195[] = {Value((num(t_69573) * 3.0))}; call(G.sin3_1842, undefined, t162195, uint32_t(1)); })))), Value(0.88)});
}
// gunup 56753
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_69583 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t162210[] = {Value((num(t_69583) * 70.0))}; call(G.sin3_1842, undefined, t162210, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 57693
Value w10989(const Call& c) { (void)c;   const Value s2_69609 = c.fn->held_()[0];  Value i_69611 = c[0]; 
return ({ const Value t162260[] = {({ Value t162261 = element(s2_69609, i_69611); add(t162261, element(s2_69609, i_69611)); }), Value(16.0)}; call(global(NM(414), SITE(101040)), undefined, t162260, uint32_t(2)); });
}
// function 60411
Value w11038(const Call& c) { (void)c;     Value p_69838 = c[0]; 
return element(p_69838, 1.0);
}
// function 60873
Value w11063(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_69930 = c.fn->held_()[0]; const Value side8_69931 = c.fn->held_()[1];  Value z_69946 = c[0]; 
return ({ const Value t162824 = self; ({ const Value t162825[] = {X_69930, side8_69931, z_69946}; invoke(t162824, NM(754), SITE(101371), t162825, uint32_t(3)); }); });
}
// cap5 60918
Value w11075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_69990 = c.fn->held_()[0];  Value X_69994 = c[0]; Value d_69995 = c[1]; 
return Value((!truthy(({ const Value t162899 = self; ({ const Value t162900[] = {Value(std::floor(({ Value t162901 = add(X_69994, d_69995); (num(t162901) / G.STEP4_1972); }))), side8_69990}; invoke(t162899, NM(220), SITE(101410), t162900, uint32_t(2)); }); })) && !equal(({ const Value t162902 = self; ({ const Value t162903[] = {add(X_69994, d_69995), side8_69990}; invoke(t162902, NM(656), SITE(101411), t162903, uint32_t(2)); }); }), TX(495))));
}
// function 61274
Value w11127(const Call& c) { (void)c;   const double mid6_70185 = num(c.fn->held_()[0]);  Value t_70195 = c[0]; 
return ({ Obj* t163398 = object(2); copyInto(t163398, t_70195); t163398->put(NM(476), ({ Obj* t163399 = object(3); copyInto(t163399, get(t_70195, NM(476), SITE(101778))); t163399->put(NM(7), Value(((2.0 * mid6_70185) - num(get(get(t_70195, NM(476), SITE(101779)), NM(7), SITE(101780)))))); t163399->put(NM(103), Value((-num(get(get(t_70195, NM(476), SITE(101781)), NM(103), SITE(101782)))))); Value{t163399}; })); Value{t163398}; });
}
// bikeRow 61927
Value w11183(const Call& c) { (void)c;     Value B14_70353 = c[0]; Value T6_70354 = c[1]; Value x_70355 = c[2]; Value n3_70356 = c[3]; 
{ double e_70357 = 0.0;
for (; less(Value(e_70357), n3_70356, 0); (e_70357 = (e_70357 + 1.0))) {
{
Value u_70358 = add(x_70355, Value((e_70357 * 1.05))); Value q2_70359 = ({ Value t163912 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t163912, Jmod(e_70357, 3.0)); });
for (Walk t163913(listed({Value(0.0), Value(0.82)})); t163913.next();) { Value v_70360 = t163913.now();
(void)({ const Value t163914 = B14_70353; ({ const Value t163915[] = {add(u_70358, v_70360), Value(0.3), Value(0.3), ({ const Value t163916 = T6_70354; ({ const Value t163917[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t163916, NM(876), SITE(102219), t163917, uint32_t(1)); }); })}; invoke(t163914, NM(349), SITE(102220), t163915, uint32_t(4)); }); });
}
(void)({ const Value t163918 = B14_70353; ({ const Value t163919[] = {listed({listed({add(u_70358, Value(0.1)), Value(0.5)}), listed({add(u_70358, Value(0.2)), Value(0.85)}), listed({add(u_70358, Value(0.62)), Value(0.8)}), listed({add(u_70358, Value(0.78)), Value(0.5)})}), ({ const Value t163920 = T6_70354; ({ const Value t163921[] = {q2_70359}; invoke(t163920, NM(876), SITE(102221), t163921, uint32_t(1)); }); })}; invoke(t163918, NM(581), SITE(102222), t163919, uint32_t(2)); }); });
(void)({ const Value t163922 = B14_70353; ({ const Value t163923[] = {listed({listed({listed({add(u_70358, Value(0.7)), Value(0.4)}), listed({add(u_70358, Value(0.5)), Value(1.12)}), listed({add(u_70358, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t163922, NM(210), SITE(102223), t163923, uint32_t(4)); }); });
}
} }
return undefined;
}
// constructor 62825
Value w11242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70703 = c[0]; 
(void)({ const Value t165010 = w_70703; set(self, NM(4), t165010, SITE(102725)); t165010; });
(void)({ const Value t165011 = Value(array()); set(self, NM(117), t165011, SITE(102726)); t165011; });
(void)({ const Value t165012 = null; set(self, NM(495), t165012, SITE(102727)); t165012; });
(void)({ const double t165013 = 0.0; set(self, NM(220), Value(t165013), SITE(102728)); t165013; });
(void)({ const double t165014 = 0.0; set(self, NM(126), Value(t165014), SITE(102729)); t165014; });
(void)({ const Value t165015 = null; set(self, NM(1012), t165015, SITE(102730)); t165015; });
(void)({ const Value t165016 = null; set(self, NM(695), t165016, SITE(102731)); t165016; });
(void)({ const double t165017 = 0.0; set(self, NM(2335), Value(t165017), SITE(102732)); t165017; });
return self;
}
// function 62919
Value w11257(const Call& c) { (void)c;   const Value g_70752 = c.fn->held_()[0]; const Value lane3_70738 = c.fn->held_()[1];  Value q2_70753 = c[0]; 
return Value(((((!equal(q2_70753, g_70752) && equal(get(q2_70753, NM(776), SITE(102968)), lane3_70738)) && less(get(q2_70753, NM(174), SITE(102969)), Value(0.0), 3)) && ({ Value t165224 = get(q2_70753, NM(103), SITE(102970)); less(t165224, get(g_70752, NM(103), SITE(102971)), 1); })) && ({ Value t165225 = get(q2_70753, NM(103), SITE(102972)); less(t165225, get(g_70752, NM(1123), SITE(102973)), 0); })));
}
// function 62924
Value w11264(const Call& c) { (void)c;   const Value x_70761 = c.fn->held_()[0];  const Value t165248 = listOf(c[0]); Value s2_70763 = element(t165248, 0.0); 
return Value(less(s2_70763, x_70761, 1));
}
// low2 63395
Value w11296(const Call& c) { (void)c;     Value g_70910 = c[0]; 
double y_70911 = 1.0;
for (Walk t165786((truthy(get(g_70910, NM(51), SITE(103595))) ? ({ const Value t165788 = get(g_70910, NM(51), SITE(103593)); invoke(t165788, NM(212), SITE(103594), nullptr, uint32_t(0)); }) : g_70910)); t165786.next();) { const Value t165787 = listOf(t165786.now()); Value a2_70912 = element(t165787, 0.0); Value b_70913 = element(t165787, 1.0);
if ((std::fabs(num(a2_70912)) > 0.035)) {
(void)(y_70911 = Jmin(y_70911, num(b_70913)));
}
}
return Value(y_70911);
}
// function 68301
static Sleeper g11406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71244 = c[0]; 
Value a2_71245 = ({ const Value t167728 = S44_71244; ({ const Value t167729[] = {TX(1131), TX(13)}; invoke(t167728, NM(1129), SITE(104989), t167729, uint32_t(2)); }); }); Value b_71246 = ({ const Value t167730 = S44_71244; ({ const Value t167731[] = {TX(1131), TX(9)}; invoke(t167730, NM(1129), SITE(104990), t167731, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167732 = S44_71244; ({ const Value t167733[] = {({ const Value t167734 = a2_71245; ({ const Value t167735[] = {Value((num(get(S44_71244, NM(7), SITE(104991))) - 0.5)), get(S44_71244, NM(493), SITE(104992)), made(SHAPE(334), {Value(function(w11407, "stop", 0, {}, 2))})}; invoke(t167734, NM(1127), SITE(104993), t167735, uint32_t(3)); }); }), ({ const Value t167736 = b_71246; ({ const Value t167737[] = {add(get(S44_71244, NM(7), SITE(104994)), Value(0.5)), get(S44_71244, NM(493), SITE(104995))}; invoke(t167736, NM(1127), SITE(104996), t167737, uint32_t(2)); }); })}; invoke(t167732, NM(292), SITE(104997), t167733, uint32_t(2)); }); })});
Value j_71247 = get(get(S44_71244, NM(219), SITE(104998)), NM(104), SITE(104999));
(void)(co_await Each{({ const Value t167738 = S44_71244; ({ const Value t167739[] = {({ const Value t167740 = a2_71245; ({ const Value t167741[] = {(equal(j_71247, TX(509)) ? TX(1480) : ({ const Value t167742 = S44_71244; ({ const Value t167743[] = {TX(1564), TX(1569), TX(1413)}; invoke(t167742, NM(1128), SITE(105000), t167743, uint32_t(3)); }); })), Value(2.0)}; invoke(t167740, NM(1131), SITE(105001), t167741, uint32_t(2)); }); }), ({ const Value t167744 = b_71246; ({ const Value t167745[] = {(equal(j_71247, TX(509)) ? TX(1480) : TX(1564)), Value(2.0)}; invoke(t167744, NM(1131), SITE(105002), t167745, uint32_t(2)); }); })}; invoke(t167738, NM(292), SITE(105003), t167739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167746[] = {S44_71244, a2_71245, b_71246, ({ const Value t167747 = S44_71244; ({ const Value t167748[] = {Value(10.0), Value(26.0)}; invoke(t167747, NM(126), SITE(105004), t167748, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t167746, uint32_t(4)); })});
(void)(co_await Each{({ const Value t167749 = S44_71244; ({ const Value t167750[] = {({ const Value t167751 = a2_71245; ({ const Value t167752[] = {TX(1413), Value(1.4)}; invoke(t167751, NM(1131), SITE(105005), t167752, uint32_t(2)); }); }), ({ const Value t167753 = b_71246; ({ const Value t167754[] = {TX(1413), Value(1.4)}; invoke(t167753, NM(1131), SITE(105006), t167754, uint32_t(2)); }); })}; invoke(t167749, NM(292), SITE(105007), t167750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167755 = S44_71244; ({ const Value t167756[] = {({ const Value t167757 = a2_71245; ({ const Value t167758[] = {Value(1.0)}; invoke(t167757, NM(143), SITE(105008), t167758, uint32_t(1)); }); }), ({ const Value t167759 = b_71246; ({ const Value t167760[] = {Value((-1.0))}; invoke(t167759, NM(143), SITE(105009), t167760, uint32_t(1)); }); })}; invoke(t167755, NM(292), SITE(105010), t167756, uint32_t(2)); }); })});
co_return undefined;
}
Value w11406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68350
static Sleeper g11412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71261 = c[0]; 
Value n3_71262 = ({ const Value t167845 = S44_71261; ({ const Value t167846[] = {Value(2.0), Value(3.0)}; invoke(t167845, NM(1128), SITE(105083), t167846, uint32_t(2)); }); }); Value l_71263 = Value(array());
{ double i_71264 = 0.0;
for (; less(Value(i_71264), n3_71262, 0); (i_71264 = (i_71264 + 1.0))) {
{
Value a2_71265 = ({ const Value t167848 = S44_71261; ({ const Value t167849[] = {({ const Value t167850 = S44_71261; ({ const Value t167851[] = {TX(1165), TX(1342), TX(1119)}; invoke(t167850, NM(1128), SITE(105084), t167851, uint32_t(3)); }); }), TX(13)}; invoke(t167848, NM(1129), SITE(105085), t167849, uint32_t(2)); }); });
(void)({ const Value t167852 = a2_71265; const Value t167854 = get(t167852, NM(7), SITE(105086)); const double t167855 = (num(t167854) - (i_71264 * 0.8)); set(t167852, NM(7), Value(t167855), SITE(105087)); t167855; });
(void)({ const Value t167856 = l_71263; ({ const Value t167857[] = {a2_71265}; invoke(t167856, NM(2), SITE(105088), t167857, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t167858 = S44_71261; ({ Arr* t167859 = array(1); spread(t167859, ({ const Value t167860 = l_71263; ({ const Value t167861[] = {Value(function(w11413, "", 2, {S44_71261}, 2))}; invoke(t167860, NM(16), SITE(105089), t167861, uint32_t(1)); }); })); const Value t167859r = invoke(t167858, NM(292), SITE(105090), t167859->a, uint32_t(t167859->n)); keep(t167859); t167859r; }); })});
(void)({ const Value t167862 = l_71263; ({ const Value t167863[] = {Value(function(w11414, "", 1, {}, 2))}; invoke(t167862, NM(21), SITE(105091), t167863, uint32_t(1)); }); });
{ double i_71269 = 0.0;
for (; (i_71269 < 3.0); (i_71269 = (i_71269 + 1.0))) {
{
(void)(co_await Each{({ const Value t167865 = S44_71261; ({ Arr* t167866 = array(2); t167866->push(({ const Value t167867 = element(l_71263, 0.0); ({ const Value t167868[] = {TX(1445), Value(2.6), made(SHAPE(181), {TX(498)})}; invoke(t167867, NM(1131), SITE(105092), t167868, uint32_t(3)); }); })); spread(t167866, ({ const Value t167871 = ({ const Value t167869 = l_71263; ({ const Value t167870[] = {Value(1.0)}; invoke(t167869, NM(74), SITE(105093), t167870, uint32_t(1)); }); }); ({ const Value t167872[] = {Value(function(w11415, "", 1, {S44_71261}, 2))}; invoke(t167871, NM(16), SITE(105094), t167872, uint32_t(1)); }); })); const Value t167866r = invoke(t167865, NM(292), SITE(105095), t167866->a, uint32_t(t167866->n)); keep(t167866); t167866r; }); })});
if (truthy(({ const Value t167873 = S44_71261; ({ const Value t167874[] = {Value(0.5)}; invoke(t167873, NM(124), SITE(105096), t167874, uint32_t(1)); }); }))) {
(void)({ const Value t167875 = S44_71261; ({ const Value t167876[] = {TX(1388), Value((-20.0)), element(l_71263, 0.0)}; invoke(t167875, NM(1113), SITE(105097), t167876, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167877 = element(l_71263, 0.0); ({ const Value t167878[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t167877, NM(1131), SITE(105098), t167878, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167879 = S44_71261; ({ Arr* t167880 = array(1); spread(t167880, ({ const Value t167881 = l_71263; ({ const Value t167882[] = {Value(function(w11416, "", 1, {}, 2))}; invoke(t167881, NM(16), SITE(105099), t167882, uint32_t(1)); }); })); const Value t167880r = invoke(t167879, NM(292), SITE(105100), t167880->a, uint32_t(t167880->n)); keep(t167880); t167880r; }); })});
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 69616
static Sleeper g11482(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71492 = c[0]; 
Value P15_71493 = get(get(self, NM(1083), SITE(105900)), NM(1136), SITE(105901)); Value R6_71494 = get(get(self, NM(1083), SITE(105902)), NM(673), SITE(105903));
(void)(co_await Each{({ const Value t168927 = self; ({ const Value t168928[] = {({ const Value t168929 = get(P15_71493, NM(1073), SITE(105904)); !t168929.none() ? t168929 : Value(0.0); }), get(G.Z2_2196, NM(621), SITE(105905)), o_71492}; invoke(t168927, NM(1127), SITE(105906), t168928, uint32_t(3)); }); })});
if (truthy(R6_71494)) {
{
(void)({ const Value t168930 = get(self, NM(846), SITE(105907)); ({ const Value t168931[] = {TX(1589), Value((-22.0)), self}; invoke(t168930, NM(1113), SITE(105908), t168931, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168932 = self; ({ const Value t168933[] = {get(get(R6_71494, NM(124), SITE(105909)), NM(473), SITE(105910)), add(get(G.IN_2056, NM(158), SITE(105911)), Value(0.1)), ({ Obj* t168934 = object(2); copyInto(t168934, o_71492); t168934->put(NM(664), Value(true)); Value{t168934}; })}; invoke(t168932, NM(1127), SITE(105912), t168933, uint32_t(3)); }); })});
}
}
(void)({ const bool t168935 = true; set(self, NM(1135), Value(t168935), SITE(105913)); t168935; });
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 69707
Value w11488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105989)), NM(219), SITE(105990));
}
// box 70537
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value m3_71967 = c.fn->held_()[3]; const Value line10_71968 = c.fn->held_()[4]; const Value x_71965 = c.fn->held_()[5]; const Value d_71970 = c.fn->held_()[6]; const Value y_71966 = c.fn->held_()[7];  Value u_71975 = c[0]; Value v_71976 = c[1]; Value w_71977 = c[2]; Value h4_71978 = c[3]; Value col_71979 = c[4]; Value t170401 = c[5]; if (t170401.undef()) t170401 = Value(true); Value ink2_71980 = t170401; 
(void)({ const Value t170402 = c2_71969; invoke(t170402, NM(119), SITE(107252), nullptr, uint32_t(0)); });
(void)({ const Value t170403 = c2_71969; ({ const Value t170404[] = {({ const Value t170405[] = {f11633(u_71975, x_71965, m3_71967, d_71970), f11633(add(u_71975, w_71977), x_71965, m3_71967, d_71970)}; call(G.min9_2188, undefined, t170405, uint32_t(2)); }), Value(f11634(add(v_71976, h4_71978), y_71966, m3_71967)), Value((num(({ const Value t170406[] = {w_71977}; call(G.abs8_2190, undefined, t170406, uint32_t(1)); })) * num(m3_71967))), Value((num(h4_71978) * num(m3_71967)))}; invoke(t170403, NM(120), SITE(107253), t170404, uint32_t(4)); }); });
(void)({ const Value t170407 = col_71979; set(c2_71969, NM(27), t170407, SITE(107254)); t170407; });
(void)({ const Value t170408 = c2_71969; invoke(t170408, NM(204), SITE(107255), nullptr, uint32_t(0)); });
if (truthy(ink2_71980)) {
{
(void)({ const Value t170409 = line10_71968; set(c2_71969, NM(289), t170409, SITE(107256)); t170409; });
(void)({ const double t170410 = 0.8; set(c2_71969, NM(290), Value(t170410), SITE(107257)); t170410; });
(void)({ const Value t170411 = c2_71969; invoke(t170411, NM(291), SITE(107258), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flowers 70779
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72323 = c[0]; Value a2_72324 = c[1]; Value x_72325 = c[2]; Value y_72326 = c[3]; Value m3_72327 = c[4]; Value t_72328 = c[5]; 
Value P15_72329 = ({ const Value t170801[] = {K2_72323, a2_72324, x_72325, y_72326, m3_72327}; call(G.pen2_2212, undefined, t170801, uint32_t(5)); });
{ double i_72330 = 0.0;
for (; (i_72330 < 6.0); (i_72330 = (i_72330 + 1.0))) {
{
(void)({ const Value t170803 = P15_72329; ({ const Value t170804[] = {listed({listed({Value(((i_72330 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72330 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t170805[] = {TX(844)}; call(t_72328, undefined, t170805, uint32_t(1)); }), Value(0.015)}; invoke(t170803, NM(49), SITE(107420), t170804, uint32_t(3)); }); });
(void)({ const Value t170806 = P15_72329; ({ const Value t170807[] = {Value(((i_72330 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t170808[] = {({ Value t170809 = listed({TX(845), TX(846), TX(12001)}); element(t170809, Jmod(i_72330, 3.0)); })}; call(t_72328, undefined, t170808, uint32_t(1)); }), Value(false)}; invoke(t170806, NM(349), SITE(107421), t170807, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 73264
Value w11892(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73378 = c.fn->held_()[0]; const Value s1_73379 = c.fn->held_()[1]; const Value ph_73377 = c.fn->held_()[2];  Value U2_73380 = c[0]; Value Z7_73381 = c[1]; Value lod_73382 = c[2]; 
Value m3_73383 = ({ const Value t172892[] = {add(Value((num(U2_73380) * 0.034)), s0_73378), ({ Value t172893 = add(Value((num(Z7_73381) * 0.05)), s1_73379); add(t172893, Value((num(ph_73377) * 0.004))); })}; call(G.fb_2264, undefined, t172892, uint32_t(2)); }); Value n3_73384 = ({ const Value t172894[] = {({ Value t172895 = add(Value((num(U2_73380) * 0.1)), s1_73379); add(t172895, Value((0.1 * num(m3_73383)))); }), Value((num(Z7_73381) * 0.15))}; call(G.fb_2264, undefined, t172894, uint32_t(2)); }); Value f3_73385 = ({ const Value t172896[] = {Value(({ double t172897 = (num(U2_73380) * 0.27); (t172897 + (0.1 * num(n3_73384))); })), add(Value((num(Z7_73381) * 0.4)), s0_73378)}; call(G.fb_2264, undefined, t172896, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172898[] = {Value((0.95 + (0.25 * num(m3_73383))))}; call(G.clamp4_264, undefined, t172898, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172899[] = {Value(({ double t172901 = (0.52 + (0.75 * num(m3_73383))); (t172901 + (({ double t172900 = (0.42 * num(n3_73384)); (t172900 + (0.26 * num(f3_73385))); }) * num(lod_73382))); }))}; call(G.clamp4_264, undefined, t172899, uint32_t(1)); }));
return undefined;
}
// function 73889
Value w11920(const Call& c) { (void)c;     Value a2_73523 = c[0]; Value q2_73524 = c[1]; 
return Value(double(i32(num(({ double t173104 = (num(a2_73523) * 31.0); add(Value(t173104), ({ const Value t173102 = q2_73524; ({ const Value t173103[] = {Value(0.0)}; invoke(t173102, NM(513), SITE(108619), t173103, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// put7 75981
Value f12047(Value X_74190, Value f3_74191, Value a2_74192, Value c2_74168, Value x_74166, Value m3_74167, Value at19_74174) { if (missing(a2_74192)) a2_74192 = Value(1.0); 
if (less(a2_74192, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t175440 = c2_74168; invoke(t175440, NM(35), SITE(110791), nullptr, uint32_t(0)); });
(void)({ const Value t175441 = a2_74192; set(c2_74168, NM(30), t175441, SITE(110792)); t175441; });
(void)({ const Value t175442 = c2_74168; ({ const Value t175443[] = {add(x_74166, Value((num(X_74190) * num(m3_74167)))), ({ const Value t175444[] = {X_74190}; call(at19_74174, undefined, t175444, uint32_t(1)); })}; invoke(t175442, NM(187), SITE(110793), t175443, uint32_t(2)); }); });
(void)({ const Value t175445 = c2_74168; ({ const Value t175446[] = {m3_74167, Value((-num(m3_74167)))}; invoke(t175445, NM(188), SITE(110794), t175446, uint32_t(2)); }); });
(void)({ const double t175447 = (0.9 / num(m3_74167)); set(c2_74168, NM(290), Value(t175447), SITE(110795)); t175447; });
(void)call(f3_74191, undefined, nullptr, uint32_t(0));
(void)({ const Value t175448 = c2_74168; invoke(t175448, NM(40), SITE(110796), nullptr, uint32_t(0)); });
return undefined;
}
// function 76142
Value w12055(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74168 = c.fn->held_()[0]; const double side8_74186 = num(c.fn->held_()[1]); const Value st6_74176 = c.fn->held_()[2]; const Value P15_74173 = c.fn->held_()[3]; const bool white2_74183 = truthy(c.fn->held_()[4]); const Value snow2_74184 = c.fn->held_()[5];   
(void)({ const Value t175653 = c2_74168; ({ const Value t175654[] = {Value(((side8_74186 * num(({ const Value t175655[] = {st6_74176, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t175655, uint32_t(3)); }))) * 1.45))}; invoke(t175653, NM(279), SITE(110910), t175654, uint32_t(1)); }); });
(void)({ const Value t175656 = self; ({ const Value t175657[] = {c2_74168, ({ const Value t175658[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74173, undefined, t175658, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t175656, NM(3214), SITE(110911), t175657, uint32_t(4)); }); });
if (white2_74183) {
{
(void)({ const Value t175659 = snow2_74184; set(c2_74168, NM(27), t175659, SITE(110912)); t175659; });
(void)({ const Value t175660 = c2_74168; ({ const Value t175661[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t175660, NM(46), SITE(110913), t175661, uint32_t(4)); }); });
}
}
return undefined;
}
// herd 76284
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74252 = c[0]; 
Value q2_74253 = ({ const Value t175861 = get(self, NM(806), SITE(111071)); truthy(t175861) ? t175861 : ({ const Value t175859 = self; ({ const Value t175860[] = {o_74252}; invoke(t175859, NM(777), SITE(111072), t175860, uint32_t(1)); }); }); });
return made(SHAPE(1862), {({ const Value t175862[] = {Value(({ Value t175866 = ({ const Value t175863[] = {get(q2_74253, NM(268), SITE(111073)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175863, uint32_t(3)); }); Jmax(num(t175866), (0.9 * num(({ const Value t175864[] = {({ Value t175865 = get(q2_74253, NM(489), SITE(111074)); add(t175865, get(q2_74253, NM(561), SITE(111075))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t175864, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t175862, uint32_t(1)); }), Value((less(get(o_74252, NM(578), SITE(111076)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 76896
Value w12125(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74672 = c[0]; 
return element(get(R6_74614, NM(1502), SITE(111915)), i_74672);
}
// function 78271
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75666 = c[0]; 
return ({ const Value t178755[] = {p2_75666, Value(0.14), TX(4068)}; call(G.spanner_2439, undefined, t178755, uint32_t(3)); });
}
// function 78308
Value w12252(const Call& c) { (void)c;     Value p2_75687 = c[0]; 
(void)({ const Value t178820 = p2_75687; ({ const Value t178821[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2783)}; invoke(t178820, NM(61), SITE(113350), t178821, uint32_t(5)); }); });
return undefined;
}
// gears 78324
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value p_75693 = c[0]; 
(void)({ const Value t178842 = p_75693; ({ const Value t178843[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178842, NM(570), SITE(113361), t178843, uint32_t(3)); }); });
(void)({ const Value t178844 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t178845[] = {Value(function(w12256, "", 1, {p_75693}, 2))}; invoke(t178844, NM(21), SITE(113362), t178845, uint32_t(1)); }); });
return undefined;
}
// function 79572
Value w12370(const Call& c) { (void)c;     Value v_76170 = c[0]; 
return Value((num(v_76170) * 0.95));
}
// curve4 80348
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value X_76365 = c[0]; Value Y_76366 = c[1]; Value x_76367 = c[2]; 
Value i_76368 = ({ const Value t180063[] = {X_76365, x_76367, G.W4_2569}; call(G.near4_2568, undefined, t180063, uint32_t(3)); }); Value n3_76369 = lengthOf(element(Y_76366, 0.0), SITE(114118)); Value out10_76370 = ({ const Value t180065 = ({ const Value t180064[] = {n3_76369}; construct(global(NM(122), SITE(114119)), t180064, uint32_t(1)); }); ({ const Value t180066[] = {Value(0.0)}; invoke(t180065, NM(204), SITE(114120), t180066, uint32_t(1)); }); });
{ double k_76371 = 0.0;
for (; (k_76371 < 4.0); (k_76371 = (k_76371 + 1.0))) {
{
Value w_76372 = ({ Value t180068 = G.W4_2569; element(t180068, k_76371); }); double j_76373 = ({ double t180069 = (num(i_76368) - 1.0); (t180069 + k_76371); });
if (truthy(w_76372)) {
{ double e_76374 = 0.0;
for (; less(Value(e_76374), n3_76369, 0); (e_76374 = (e_76374 + 1.0))) {
(void)({ const Value t180071 = out10_76370; const Value t180072 = Value(e_76374); const Value t180073 = element(t180071, t180072); const Value t180074 = add(t180073, Value((num(w_76372) * num(({ Value t180075 = element(Y_76366, j_76373); element(t180075, e_76374); }))))); put(t180071, t180072, t180074); t180074; });
} }
}
}
} }
return out10_76370;
}
// front7 81347
double f12454(double q2_76607, Value free4_76601) { 
return ((q2_76607 > 0.0) ? ((q2_76607 * q2_76607) / (q2_76607 + (2.5 * num(free4_76601)))) : 0.0);
}
// function 81391
Value w12460(const Call& c) { (void)c;     Value i_76643 = c[0]; 
return Value(equal(get(i_76643, NM(478), SITE(114498)), TX(627)));
}
// river3 86773
Value w12521(const Call& c) { (void)c;     Value K2_76997 = c[0]; 
return ({ const Value t181404 = get(({ Value t181402 = get(K2_76997, NM(646), SITE(114926)); element(t181402, get(K2_76997, NM(647), SITE(114927))); }), NM(701), SITE(114928)); truthy(t181404) ? t181404 : get(({ Value t181403 = get(K2_76997, NM(646), SITE(114929)); element(t181403, get(K2_76997, NM(649), SITE(114930))); }), NM(701), SITE(114931)); });
}
// tower2 86868
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77100 = c[0]; Value P15_77101 = c[1]; Value a2_77102 = c[2]; Value w_77103 = c[3]; Value h4_77104 = c[4]; Value s2_77105 = c[5]; Value t181570 = c[6]; if (t181570.undef()) t181570 = G.PALE3_2697; Value col_77106 = t181570; Value t181571 = c[7]; if (t181571.undef()) t181571 = Value((-14.0)); Value low9_77107 = t181571; 
double n3_77108 = 9.0; Value L5_77109 = Value(array()); Value R_2_77110 = Value(array());
{ double e_77115 = 0.0;
for (; (e_77115 <= n3_77108); (e_77115 = (e_77115 + 1.0))) {
{
double u_77116 = (e_77115 / n3_77108); double t_77117 = (1.0 - (0.42 * Jpow(u_77116, 1.6)));
(void)({ const Value t181573 = L5_77109; ({ const Value t181574[] = {listed({Value((num(a2_77102) - (num(w_77103) * ((0.5 * t_77117) + (0.07 * (num(({ const Value t181575[] = {s2_77105, Value(e_77115)}; call(G.hash_268, undefined, t181575, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77104) * u_77116))})}; invoke(t181573, NM(2), SITE(115020), t181574, uint32_t(1)); }); });
(void)({ const Value t181576 = R_2_77110; ({ const Value t181577[] = {listed({add(a2_77102, Value((num(w_77103) * ((0.5 * t_77117) + (0.07 * (num(({ const Value t181578[] = {s2_77105, Value(e_77115), Value(1.0)}; call(G.hash_268, undefined, t181578, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77104) * u_77116))})}; invoke(t181576, NM(2), SITE(115021), t181577, uint32_t(1)); }); });
}
} }
Value top3_77111 = listed({listed({Value((num(a2_77102) - (num(w_77103) * 0.2))), Value((num(h4_77104) * 1.03))}), listed({Value((num(a2_77102) - (num(w_77103) * 0.06))), Value((num(h4_77104) * (1.06 + (0.06 * num(({ const Value t181579[] = {s2_77105, Value(7.0)}; call(G.hash_268, undefined, t181579, uint32_t(2)); }))))))}), listed({add(a2_77102, Value((num(w_77103) * 0.08))), Value((num(h4_77104) * 1.02))}), listed({add(a2_77102, Value((num(w_77103) * 0.2))), Value((num(h4_77104) * 1.045))})});
(void)({ const Value t181580 = P15_77101; ({ const Value t181581[] = {({ Arr* t181582 = array(5); t181582->push(listed({Value((num(a2_77102) - (num(w_77103) * 0.62))), low9_77107})); spread(t181582, L5_77109); spread(t181582, top3_77111); spread(t181582, ({ const Value t181583 = R_2_77110; invoke(t181583, NM(59), SITE(115022), nullptr, uint32_t(0)); })); t181582->push(listed({add(a2_77102, Value((num(w_77103) * 0.64))), low9_77107})); Value{t181582}; }), ({ const Value t181584 = K2_77100; ({ const Value t181585[] = {col_77106, Value(0.22)}; invoke(t181584, NM(584), SITE(115023), t181585, uint32_t(2)); }); })}; invoke(t181580, NM(562), SITE(115024), t181581, uint32_t(2)); }); });
(void)({ const Value t181586 = P15_77101; ({ const Value t181587[] = {({ Arr* t181588 = array(5); t181588->push(listed({add(a2_77102, Value((num(w_77103) * 0.06))), Value((num(h4_77104) * 1.02))})); spread(t181588, ({ const Value t181589 = R_2_77110; ({ const Value t181590[] = {Value(function(w12534, "", 1, {}, 2))}; invoke(t181589, NM(16), SITE(115025), t181590, uint32_t(1)); }); })); t181588->push(listed({add(a2_77102, Value((num(w_77103) * 0.64))), low9_77107})); t181588->push(listed({add(a2_77102, Value((num(w_77103) * 0.1))), low9_77107})); t181588->push(listed({add(a2_77102, Value((num(w_77103) * 0.16))), Value((num(h4_77104) * 0.4))})); Value{t181588}; }), Value(0.2)}; invoke(t181586, NM(215), SITE(115026), t181587, uint32_t(2)); }); });
Value q2_77112 = Value(array());
{ double e_77120 = 1.0;
for (; (e_77120 < 8.0); (e_77120 = (e_77120 + 1.0))) {
{
double u_77121 = (e_77120 / 8.0); double k_77122 = (0.4 * (1.0 - (0.4 * u_77121)));
(void)({ const Value t181592 = q2_77112; ({ const Value t181593[] = {listed({listed({Value((num(a2_77102) - (num(w_77103) * k_77122))), Value((num(h4_77104) * u_77121))}), listed({Value((num(a2_77102) - ((num(w_77103) * k_77122) * 0.2))), Value((num(h4_77104) * (u_77121 + 0.012)))}), listed({add(a2_77102, Value(({ double t181595 = (num(w_77103) * k_77122); (t181595 * num(({ const Value t181594[] = {s2_77105, Value(e_77120), Value(3.0)}; call(G.hash_268, undefined, t181594, uint32_t(3)); }))); }))), Value((num(h4_77104) * (u_77121 - 0.01)))})})}; invoke(t181592, NM(2), SITE(115027), t181593, uint32_t(1)); }); });
}
} }
(void)({ const Value t181596 = P15_77101; ({ const Value t181597[] = {q2_77112, ({ const Value t181598 = K2_77100; ({ const Value t181599[] = {(less(get(K2_77100, NM(613), SITE(115028)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t181598, NM(555), SITE(115029), t181599, uint32_t(2)); }); }), Value(0.9)}; invoke(t181596, NM(210), SITE(115030), t181597, uint32_t(3)); }); });
Value v_77113 = Value(array());
{ double e_77123 = 0.0;
for (; (e_77123 < 5.0); (e_77123 = (e_77123 + 1.0))) {
{
Value x_77124 = add(a2_77102, Value(((num(w_77103) * (num(({ const Value t181601[] = {s2_77105, Value(e_77123), Value(5.0)}; call(G.hash_268, undefined, t181601, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77125 = (num(h4_77104) * (0.35 + (0.55 * num(({ const Value t181602[] = {s2_77105, Value(e_77123), Value(6.0)}; call(G.hash_268, undefined, t181602, uint32_t(3)); })))));
(void)({ const Value t181603 = v_77113; ({ const Value t181604[] = {listed({listed({x_77124, Value(y_77125)}), listed({add(x_77124, Value((num(w_77103) * 0.03))), Value((y_77125 - (num(h4_77104) * 0.16)))}), listed({Value((num(x_77124) - (num(w_77103) * 0.01))), Value((y_77125 - (num(h4_77104) * 0.3)))})})}; invoke(t181603, NM(2), SITE(115031), t181604, uint32_t(1)); }); });
}
} }
(void)({ const Value t181605 = P15_77101; ({ const Value t181606[] = {v_77113, ({ const Value t181607 = K2_77100; ({ const Value t181608[] = {G.BLACK3_1158, Value(0.3)}; invoke(t181607, NM(555), SITE(115032), t181608, uint32_t(2)); }); }), Value(0.8)}; invoke(t181605, NM(210), SITE(115033), t181606, uint32_t(3)); }); });
Value f3_77114 = ({ const Value t181609 = get(get(K2_77100, NM(207), SITE(115034)), NM(859), SITE(115035)); truthy(t181609) ? t181609 : Value(0.0); });
if (less(f3_77114, Value(0.05), 1)) {
{
(void)({ const Value t181610 = P15_77101; ({ const Value t181611[] = {({ Arr* t181612 = array(5); t181612->push(listed({Value((num(a2_77102) - (num(w_77103) * 0.5))), Value((num(h4_77104) * 0.2))})); spread(t181612, ({ const Value t181613 = L5_77109; ({ const Value t181614[] = {Value(2.0)}; invoke(t181613, NM(74), SITE(115036), t181614, uint32_t(1)); }); })); spread(t181612, top3_77111); t181612->push(listed({add(a2_77102, Value((num(w_77103) * 0.3))), Value((num(h4_77104) * 0.9))})); t181612->push(listed({add(a2_77102, Value((num(w_77103) * 0.1))), Value((num(h4_77104) * 0.2))})); Value{t181612}; })}; invoke(t181610, NM(314), SITE(115037), t181611, uint32_t(1)); }); });
(void)({ Value t181618 = get(K2_77100, NM(186), SITE(115039)); ({ const Value t181617 = ({ const Value t181615 = K2_77100; ({ const Value t181616[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77114)))}; invoke(t181615, NM(555), SITE(115038), t181616, uint32_t(2)); }); }); set(t181618, NM(27), t181617, SITE(115040)); t181617; }); });
(void)({ const Value t181619 = get(K2_77100, NM(186), SITE(115041)); invoke(t181619, NM(204), SITE(115042), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// apres 87947
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77765 = c[0]; Value i_77766 = c[1]; Value T6_77767 = c[2]; 
Value P15_77768 = f477(K2_77765, T6_77767, undefined); Value sd_77769 = get(i_77766, NM(492), SITE(116206));
(void)({ Value t183498 = ({ const Value t183494 = P15_77768; ({ const Value t183495[] = {Value((-19.0))}; invoke(t183494, NM(477), SITE(116207), t183495, uint32_t(1)); }); }); Value t183499 = ({ const Value t183496 = P15_77768; ({ const Value t183497[] = {Value(0.0)}; invoke(t183496, NM(560), SITE(116208), t183497, uint32_t(1)); }); }); Value t183500 = get(P15_77768, NM(302), SITE(116209)); f583(K2_77765, t183498, t183499, t183500, made(SHAPE(504), {Value(15.0), Value(1.0), sd_77769, Value(true)})); });
(void)({ const Value t183501 = P15_77768; ({ const Value t183502[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t183501, NM(476), SITE(116210), t183502, uint32_t(5)); }); });
(void)({ const Value t183503 = P15_77768; ({ const Value t183504[] = {(truthy(({ const Value t183505[] = {K2_77765}; call(G.snowy_2718, undefined, t183505, uint32_t(1)); })) ? TX(12336) : TX(12337)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t183503, NM(39), SITE(116211), t183504, uint32_t(5)); }); });
(void)({ const Value t183506 = P15_77768; ({ const Value t183507[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t183506, NM(476), SITE(116212), t183507, uint32_t(5)); }); });
(void)({ const Value t183508 = P15_77768; ({ const Value t183509[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2712}; invoke(t183508, NM(562), SITE(116213), t183509, uint32_t(2)); }); });
(void)({ const Value t183510 = P15_77768; ({ const Value t183511[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_77768, NM(190), SITE(116214)), Value(1.0)}; invoke(t183510, NM(210), SITE(116215), t183511, uint32_t(3)); }); });
(void)({ const Value t183512 = P15_77768; ({ const Value t183513[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t183512, NM(210), SITE(116216), t183513, uint32_t(3)); }); });
(void)({ const Value t183514 = P15_77768; ({ const Value t183515[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t183514, NM(476), SITE(116217), t183515, uint32_t(5)); }); });
(void)({ const Value t183516 = P15_77768; ({ const Value t183517[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t183516, NM(476), SITE(116218), t183517, uint32_t(5)); }); });
{ double e_77770 = 0.0;
for (; (e_77770 <= 12.0); (e_77770 = (e_77770 + 1.0))) {
(void)({ const Value t183519 = P15_77768; ({ const Value t183520[] = {Value((1.8 + (e_77770 * 1.2))), Value(2.45), Value(2.0), ({ Value t183521 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t183521, Jmod(e_77770, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t183519, NM(133), SITE(116219), t183520, uint32_t(6)); }); });
} }
(void)({ const Value t183522 = P15_77768; ({ const Value t183523[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.42), Value(0.3)}; invoke(t183522, NM(572), SITE(116220), t183523, uint32_t(6)); }); });
(void)({ const Value t183524 = P15_77768; ({ const Value t183525[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.3), Value(0.3)}; invoke(t183524, NM(572), SITE(116221), t183525, uint32_t(6)); }); });
if ((less(get(get(K2_77765, NM(501), SITE(116222)), NM(489), SITE(116223)), Value(0.5), 0) && less(get(K2_77765, NM(488), SITE(116224)), Value(9.5), 1))) {
{
double busy3_77771 = (truthy(({ const Value t183526[] = {K2_77765}; call(G.snowy_2718, undefined, t183526, uint32_t(1)); })) ? ((less(get(K2_77765, NM(488), SITE(116225)), Value(14.5), 1) && less(get(K2_77765, NM(488), SITE(116226)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_77772 = 0.0;
for (; (e_77772 < busy3_77771); (e_77772 = (e_77772 + 1.0))) {
(void)({ const Value t183528 = K2_77765; ({ const Value t183529[] = {Value(({ double t183532 = ({ double t183530 = (num(get(i_77766, NM(103), SITE(116227))) - 2.0); (t183530 + (e_77772 * 1.45)); }); (t183532 + (0.5 * num(({ const Value t183531[] = {sd_77769, Value(e_77772)}; call(G.hash_268, undefined, t183531, uint32_t(2)); })))); })), Value(({ double t183533 = (num(get(i_77766, NM(493), SITE(116228))) - 1.4); (t183533 - (Jmod(e_77772, 3.0) * 0.7)); })), ({ Obj* t183534 = object(7); copyInto(t183534, ({ const Value t183535 = K2_77765; ({ const Value t183536[] = {Value(double(i32(num(add(sd_77769, Value((e_77772 * 5.0))))) & i32(4095.0)))}; invoke(t183535, NM(631), SITE(116229), t183536, uint32_t(1)); }); })); t183534->put(NM(370), Value((truthy(double(i32(e_77772) & i32(1.0))) ? 1.0 : (-1.0)))); t183534->put(NM(361), (truthy(({ const Value t183539 = ({ const Value t183537[] = {K2_77765}; call(G.snowy_2718, undefined, t183537, uint32_t(1)); }); !truthy(t183539) ? t183539 : Value((std::sin(({ double t183538 = (num(get(K2_77765, NM(502), SITE(116230))) * 3.4); (t183538 + (e_77772 * 1.7)); })) > 0.55)); })) ? TX(1413) : ((Jmod(e_77772, 4.0) == 2.0) ? TX(1320) : TX(500)))); t183534->put(NM(801), TX(1497)); t183534->put(NM(84), (truthy(double(i32(e_77772) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))); t183534->put(NM(297), Value((truthy(({ const Value t183540[] = {K2_77765}; call(G.snowy_2718, undefined, t183540, uint32_t(1)); })) ? 3.0 : 0.0))); t183534->put(NM(469), ({ Value t183541 = G.CAPS_2714; element(t183541, Jmod(e_77772, 6.0)); })); Value{t183534}; })}; invoke(t183528, NM(505), SITE(116231), t183529, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t183542[] = {K2_77765}; call(G.snowy_2718, undefined, t183542, uint32_t(1)); }))) {
(void)({ const Value t183543 = P15_77768; ({ const Value t183544[] = {({ const Value t183545 = global(NM(122), SITE(116232)); ({ const Value t183546[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12633, "", 2, {}, 2))}; invoke(t183545, NM(123), SITE(116233), t183546, uint32_t(2)); }); }), ({ Value t183547 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t183547, double(i32(num(sd_77769)) & i32(1.0))); }), Value(1.1)}; invoke(t183543, NM(210), SITE(116234), t183544, uint32_t(3)); }); });
}
return undefined;
}
// r4 88936
Value f12751(double a2_78262, double b_78263, double t_78258, double up6_78257) { 
return listed({Value(((0.5 + (a2_78262 * std::cos(t_78258))) - (b_78263 * std::sin(t_78258)))), Value(((up6_78257 + ((a2_78262 * std::sin(t_78258)) * 0.8)) + ((b_78263 * std::cos(t_78258)) * 0.8)))});
}
// postbus 89057
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78330 = c[0]; Value q2_78331 = c[1]; Value T6_78332 = c[2]; 
(void)({ const Value t184560 = K2_78330; ({ const Value t184561[] = {made(SHAPE(1553), {TX(2191), get(q2_78331, NM(103), SITE(116870)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78330, NM(207), SITE(116871)), NM(630), SITE(116872)), Value(1.0), 1))}), get(q2_78331, NM(493), SITE(116873)), Value(function(w12765, "", 1, {K2_78330, q2_78331}, 2))}; invoke(t184560, NM(1596), SITE(116874), t184561, uint32_t(3)); }); });
if (truthy(({ const Value t184562[] = {K2_78330}; call(G.out4_2789, undefined, t184562, uint32_t(1)); }))) {
{ double e_78334 = 0.0;
for (; (e_78334 < 4.0); (e_78334 = (e_78334 + 1.0))) {
(void)({ const Value t184564[] = {K2_78330, q2_78331, Value((7.2 + (e_78334 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_78334) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78334) & i32(1.0))) ? TX(511) : TX(1389))}), Value(e_78334)}; call(G.one6_2792, undefined, t184564, uint32_t(5)); });
} }
}
return undefined;
}
// snowcat 89136
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78380 = c[0]; Value q2_78381 = c[1]; Value T6_78382 = c[2]; 
if (!truthy(({ const Value t184693[] = {K2_78380}; call(G.snowy3_2791, undefined, t184693, uint32_t(1)); }))) {
return undefined;
}
Value g_78383 = (less(get(get(K2_78380, NM(207), SITE(116966)), NM(630), SITE(116967)), Value((-1.0)), 0) ? ({ const Value t184694[] = {K2_78380, Value(50.0), Value(2.4), Value((num(({ const Value t184695 = T6_78382; ({ const Value t184696[] = {Value(1.0)}; invoke(t184695, NM(61), SITE(116965), t184696, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184694, uint32_t(4)); }) : made(SHAPE(1917), {Value(0.0), Value(1.0)})); const Value t184700 = listOf(({ const Value t184697 = T6_78382; ({ const Value t184698[] = {({ Value t184699 = get(q2_78381, NM(103), SITE(116968)); add(t184699, get(g_78383, NM(7), SITE(116969))); })}; invoke(t184697, NM(81), SITE(116970), t184698, uint32_t(1)); }); })); Value x_78384 = element(t184700, 0.0); Value y_78385 = element(t184700, 1.0); Value P15_78386 = ({ Value t184702 = ({ Obj* t184701 = object(3); copyInto(t184701, T6_78382); t184701->put(NM(7), x_78384); t184701->put(NM(8), y_78385); Value{t184701}; }); f477(K2_78380, t184702, made(SHAPE(272), {get(g_78383, NM(370), SITE(116971))})); });
(void)({ const Value t184703 = P15_78386; ({ const Value t184704[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t184703, NM(562), SITE(116972), t184704, uint32_t(2)); }); });
(void)({ const Value t184705 = P15_78386; ({ const Value t184706[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t184705, NM(476), SITE(116973), t184706, uint32_t(5)); }); });
(void)({ const Value t184707 = P15_78386; ({ const Value t184708[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t184709 = K2_78380; ({ const Value t184710[] = {({ const Value t184711 = K2_78380; ({ const Value t184712[] = {({ const Value t184713 = get(K2_78380, NM(207), SITE(116974)); ({ const Value t184714[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t184713, NM(193), SITE(116975), t184714, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(get(get(K2_78380, NM(207), SITE(116976)), NM(65), SITE(116977)))))}; invoke(t184711, NM(556), SITE(116978), t184712, uint32_t(3)); }); })}; invoke(t184709, NM(555), SITE(116979), t184710, uint32_t(1)); }); })}; invoke(t184707, NM(562), SITE(116980), t184708, uint32_t(2)); }); });
(void)({ const Value t184715 = P15_78386; ({ const Value t184716[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78386, NM(302), SITE(116981))))))}; invoke(t184715, NM(210), SITE(116982), t184716, uint32_t(3)); }); });
(void)({ const Value t184717 = P15_78386; ({ const Value t184718[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t184717, NM(562), SITE(116983), t184718, uint32_t(2)); }); });
(void)({ const Value t184719 = P15_78386; ({ const Value t184720[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t184719, NM(476), SITE(116984), t184720, uint32_t(5)); }); });
(void)({ const Value t184721 = P15_78386; ({ const Value t184722[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t184721, NM(133), SITE(116985), t184722, uint32_t(6)); }); });
(void)({ const Value t184723 = P15_78386; ({ const Value t184724[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t184723, NM(572), SITE(116986), t184724, uint32_t(6)); }); });
return undefined;
}
// roof 89508
Value w12801(const Call& c) { (void)c;     Value K2_78460 = c[0]; Value i_78461 = c[1]; Value B14_78462 = c[2]; Value T6_78463 = c[3]; Value box11_78464 = c[4]; 
const Value t184874 = K2_78460; needObject(t184874); Value c2_78465 = get(t184874, NM(186), SITE(117066)); Value css12_78466 = get(t184874, NM(555), SITE(117067)); Value L5_78467 = get(t184874, NM(207), SITE(117068)); Value F6_78468 = ({ const Value t184875[] = {Value(22.0)}; call(box11_78464, undefined, t184875, uint32_t(1)); }); double y_78469 = 4.5; Value wood5_78470 = ({ const Value t184876 = T6_78463; ({ const Value t184877[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184876, NM(876), SITE(117069), t184877, uint32_t(1)); }); }); Value snow2_78471 = get(K2_78460, NM(613), SITE(117070));
for (Walk t184878(listed({Value((-12.0)), Value(12.0)})); t184878.next();) { Value x_78473 = t184878.now();
{
(void)({ const Value t184879 = B14_78462; ({ const Value t184880[] = {Value((num(x_78473) - 0.16)), Value(0.0), Value(0.32), Value(y_78469), wood5_78470}; invoke(t184879, NM(120), SITE(117071), t184880, uint32_t(5)); }); });
(void)({ const Value t184881 = B14_78462; ({ const Value t184882[] = {listed({listed({listed({x_78473, Value(3.4)}), listed({add(x_78473, Value((less(x_78473, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_78469)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t184881, NM(210), SITE(117072), t184882, uint32_t(4)); }); });
}
}
(void)({ const Value t184883 = c2_78465; invoke(t184883, NM(119), SITE(117073), nullptr, uint32_t(0)); });
(void)({ const Value t184884 = c2_78465; ({ const Value t184885[] = {({ const Value t184886 = B14_78462; ({ const Value t184887[] = {Value((-13.4))}; invoke(t184886, NM(477), SITE(117074), t184887, uint32_t(1)); }); }), ({ const Value t184888 = B14_78462; ({ const Value t184889[] = {Value(y_78469)}; invoke(t184888, NM(560), SITE(117075), t184889, uint32_t(1)); }); })}; invoke(t184884, NM(326), SITE(117076), t184885, uint32_t(2)); }); });
(void)({ const Value t184890 = c2_78465; ({ const Value t184891[] = {({ const Value t184892 = B14_78462; ({ const Value t184893[] = {Value(13.4)}; invoke(t184892, NM(477), SITE(117077), t184893, uint32_t(1)); }); }), ({ const Value t184894 = B14_78462; ({ const Value t184895[] = {Value(y_78469)}; invoke(t184894, NM(560), SITE(117078), t184895, uint32_t(1)); }); })}; invoke(t184890, NM(276), SITE(117079), t184891, uint32_t(2)); }); });
(void)({ const Value t184896 = c2_78465; ({ const Value t184897[] = {({ const Value t184898 = F6_78468; ({ const Value t184899[] = {Value(13.4)}; invoke(t184898, NM(477), SITE(117080), t184899, uint32_t(1)); }); }), ({ const Value t184900 = F6_78468; ({ const Value t184901[] = {Value(y_78469)}; invoke(t184900, NM(560), SITE(117081), t184901, uint32_t(1)); }); })}; invoke(t184896, NM(276), SITE(117082), t184897, uint32_t(2)); }); });
(void)({ const Value t184902 = c2_78465; ({ const Value t184903[] = {({ const Value t184904 = F6_78468; ({ const Value t184905[] = {Value((-13.4))}; invoke(t184904, NM(477), SITE(117083), t184905, uint32_t(1)); }); }), ({ const Value t184906 = F6_78468; ({ const Value t184907[] = {Value(y_78469)}; invoke(t184906, NM(560), SITE(117084), t184907, uint32_t(1)); }); })}; invoke(t184902, NM(276), SITE(117085), t184903, uint32_t(2)); }); });
(void)({ const Value t184908 = c2_78465; invoke(t184908, NM(277), SITE(117086), nullptr, uint32_t(0)); });
(void)({ const Value t184914 = ({ const Value t184909[] = {({ const Value t184910 = K2_78460; ({ const Value t184911[] = {({ const Value t184912 = T6_78463; ({ const Value t184913[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t184912, NM(876), SITE(117087), t184913, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L5_78467, NM(65), SITE(117088)))))}; invoke(t184910, NM(556), SITE(117089), t184911, uint32_t(3)); }); })}; call(css12_78466, undefined, t184909, uint32_t(1)); }); set(c2_78465, NM(27), t184914, SITE(117090)); t184914; });
(void)({ const Value t184915 = c2_78465; invoke(t184915, NM(204), SITE(117091), nullptr, uint32_t(0)); });
(void)({ const Value t184916 = B14_78462; ({ const Value t184917[] = {listed({listed({Value((-14.0)), Value((y_78469 - 0.1))}), listed({Value((-12.6)), Value((y_78469 + 1.5))}), listed({Value(12.6), Value((y_78469 + 1.5))}), listed({Value(14.0), Value((y_78469 - 0.1))})}), ({ const Value t184918 = T6_78463; ({ const Value t184919[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t184918, NM(876), SITE(117092), t184919, uint32_t(1)); }); })}; invoke(t184916, NM(581), SITE(117093), t184917, uint32_t(2)); }); });
Value l_78472 = Value(array());
{ double e_78474 = 1.0;
for (; (e_78474 < 4.0); (e_78474 = (e_78474 + 1.0))) {
(void)({ const Value t184921 = l_78472; ({ const Value t184922[] = {listed({listed({Value(((-14.0) + ((1.4 * e_78474) / 4.0))), Value(((y_78469 - 0.1) + ((1.6 * e_78474) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_78474) / 4.0))), Value(((y_78469 - 0.1) + ((1.6 * e_78474) / 4.0)))})})}; invoke(t184921, NM(2), SITE(117094), t184922, uint32_t(1)); }); });
} }
(void)({ const Value t184923 = B14_78462; ({ const Value t184924[] = {l_78472, Value(0.8), Value(0.4)}; invoke(t184923, NM(210), SITE(117095), t184924, uint32_t(3)); }); });
if (less(snow2_78471, Value(0.3), 1)) {
(void)({ const Value t184925 = B14_78462; ({ const Value t184926[] = {listed({listed({Value((-14.0)), Value((y_78469 + 0.1))}), listed({Value((-12.7)), Value((y_78469 + 1.5))}), listed({Value((-12.4)), Value(((y_78469 + 1.5) + (0.4 * num(snow2_78471))))}), listed({Value(12.4), Value(((y_78469 + 1.5) + (0.4 * num(snow2_78471))))}), listed({Value(12.7), Value((y_78469 + 1.5))}), listed({Value(14.0), Value((y_78469 + 0.1))}), listed({Value(12.4), Value((y_78469 + 0.9))}), listed({Value(6.0), Value((y_78469 + 0.7))}), listed({Value(0.0), Value((y_78469 + 1.0))}), listed({Value((-7.0)), Value((y_78469 + 0.75))})}), ({ const Value t184927 = K2_78460; ({ const Value t184928[] = {get(L5_78467, NM(104), SITE(117096)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L5_78467, NM(576), SITE(117097))))))}; invoke(t184927, NM(556), SITE(117098), t184928, uint32_t(3)); }); }), Value(false)}; invoke(t184925, NM(581), SITE(117099), t184926, uint32_t(3)); }); });
}
(void)({ const Value t184929 = B14_78462; ({ const Value t184930[] = {Value((-13.8)), Value((y_78469 - 0.32)), Value(27.6), Value(0.3), wood5_78470}; invoke(t184929, NM(120), SITE(117100), t184930, uint32_t(5)); }); });
(void)({ const Value t184931 = B14_78462; ({ const Value t184932[] = {get(i_78461, NM(91), SITE(117101)), Value(0.0), Value((y_78469 + 0.45)), Value(0.74), ({ const Value t184933[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_78466, undefined, t184933, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t184931, NM(39), SITE(117102), t184932, uint32_t(7)); }); });
if (less(get(L5_78467, NM(65), SITE(117103)), Value(0.01), 1)) {
{
(void)({ const Value t184937 = ({ const Value t184934[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t184935 = L5_78467; ({ const Value t184936[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184935, NM(220), SITE(117104), t184936, uint32_t(4)); }); }))))}; call(css12_78466, undefined, t184934, uint32_t(2)); }); set(c2_78465, NM(27), t184937, SITE(117105)); t184937; });
{ double e_78475 = (-10.0);
for (; (e_78475 <= 10.0); (void)(e_78475 = (e_78475 + 4.0))) {
(void)({ const Value t184939 = c2_78465; ({ const Value t184940[] = {({ const Value t184941 = B14_78462; ({ const Value t184942[] = {Value(e_78475)}; invoke(t184941, NM(477), SITE(117106), t184942, uint32_t(1)); }); }), ({ const Value t184943 = B14_78462; ({ const Value t184944[] = {Value((y_78469 - 0.34))}; invoke(t184943, NM(560), SITE(117107), t184944, uint32_t(1)); }); }), Value((1.4 * num(get(B14_78462, NM(302), SITE(117108))))), Value(1.6)}; invoke(t184939, NM(46), SITE(117109), t184940, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// pad3 89735
Value f12837(double x_78623, double y_78624, double a2_78625, double r4_78626, double deep4_78627, Value m3_78621, Value s2_78620) { Globals& G = *now_; 
Value l_78628 = Value(array()); double cx_78629 = (x_78623 + (std::sin(a2_78625) * r4_78626)); double cy_78630 = (y_78624 + (std::cos(a2_78625) * r4_78626));
{ double e_78631 = 0.0;
for (; (e_78631 < 8.0); (e_78631 = (e_78631 + 1.0))) {
{
double t_78632 = ({ double t185173 = (e_78631 / 8.0); (t185173 * G.TAU36_2817); });
(void)({ const Value t185174 = l_78628; ({ const Value t185175[] = {listed({Value(((cx_78629 + (((std::cos(t_78632) * r4_78626) * 0.72) * std::cos(a2_78625))) + ((std::sin(t_78632) * r4_78626) * std::sin(a2_78625)))), Value(Jmax(0.0, ((cy_78630 - (((std::cos(t_78632) * r4_78626) * 0.72) * std::sin(a2_78625))) + ((std::sin(t_78632) * r4_78626) * std::cos(a2_78625)))))})}; invoke(t185174, NM(2), SITE(117233), t185175, uint32_t(1)); }); });
}
} }
(void)({ const Value t185176 = m3_78621; ({ const Value t185177[] = {l_78628}; invoke(t185176, NM(2), SITE(117234), t185177, uint32_t(1)); }); });
if (truthy(deep4_78627)) {
{
for (Walk t185178(listed({Value((-1.0)), Value(1.0)})); t185178.next();) { Value d_78633 = t185178.now();
if (less(({ const Value t185179[] = {s2_78620, lengthOf(m3_78621, SITE(117235))}; call(G.hash_268, undefined, t185179, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12837((x_78623 + ((std::sin(a2_78625) * r4_78626) * 1.8)), (y_78624 + ((std::cos(a2_78625) * r4_78626) * 1.8)), (a2_78625 + (num(d_78633) * (0.45 + (0.4 * num(({ const Value t185180[] = {s2_78620, lengthOf(m3_78621, SITE(117236)), Value(2.0)}; call(G.hash_268, undefined, t185180, uint32_t(3)); })))))), (r4_78626 * 0.82), (deep4_78627 - 1.0), m3_78621, s2_78620);
}
}
}
}
return undefined;
}
// greats 92014
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79664 = c[0]; Value t_79665 = c[1]; 
if (truthy(get(t_79665, NM(3285), SITE(118913)))) {
return get(t_79665, NM(3285), SITE(118914));
}
if (!equal(({ const Value t187975[] = {K2_79664, t_79665}; call(G.typeOf_2922, undefined, t187975, uint32_t(2)); }), TX(52))) {
return ({ const Value t187976 = Value(array()); set(t_79665, NM(3285), t187976, SITE(118915)); t187976; });
}
Value l_79666 = ({ const Value t187979 = ({ const Value t187977 = G.GREAT_2918; ({ const Value t187978[] = {Value(function(w13029, "", 2, {K2_79664, t_79665}, 2))}; invoke(t187977, NM(16), SITE(118916), t187978, uint32_t(1)); }); }); ({ const Value t187980[] = {Value(function(w13030, "", 2, {}, 2))}; invoke(t187979, NM(78), SITE(118917), t187980, uint32_t(1)); }); }); double room9_79667 = ({ double t187982 = (({ Value t187981 = get(t_79665, NM(101), SITE(118918)); (num(t187981) - num(get(t_79665, NM(103), SITE(118919)))); }) - 700.0); (t187982 / num(lengthOf(l_79666, SITE(118920)))); }); Value busy3_79668 = ({ const Value t187983 = get(K2_79664, NM(500), SITE(118921)); ({ const Value t187984[] = {get(t_79665, NM(103), SITE(118922)), get(t_79665, NM(101), SITE(118923)), TX(616)}; invoke(t187983, NM(100), SITE(118924), t187984, uint32_t(3)); }); });
return ({ const Value t187989 = ({ const Value t187987 = ({ const Value t187985 = l_79666; ({ const Value t187986[] = {Value(function(w13031, "", 2, {t_79665, Value(room9_79667), busy3_79668}, 2))}; invoke(t187985, NM(16), SITE(118925), t187986, uint32_t(1)); }); }); ({ const Value t187988[] = {Value(function(w13032, "", 3, {busy3_79668}, 2))}; invoke(t187987, NM(70), SITE(118926), t187988, uint32_t(1)); }); }); set(t_79665, NM(3285), t187989, SITE(118927)); t187989; });
}
// archdam 94037
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80333 = c[0]; Value i_80334 = c[1]; Value T6_80335 = c[2]; 
Value o_80336 = ({ const Value t189472[] = {K2_80333, i_80334, T6_80335, Value(40.0)}; call(G.across_2699, undefined, t189472, uint32_t(4)); });
if (!truthy(o_80336)) {
return undefined;
}
Value up6_80337 = (truthy(get(i_80334, NM(1746), SITE(119828))) ? Value(0.0) : ({ const Value t189473[] = {K2_80333, get(i_80334, NM(103), SITE(119824)), get(o_80336, NM(493), SITE(119825)), get(get(o_80336, NM(329), SITE(119826)), NM(702), SITE(119827))}; call(G.hidden_2986, undefined, t189473, uint32_t(4)); }));
if (less(up6_80337, Value(60.0), 1)) {
return undefined;
}
Value P15_80338 = ({ const Value t189474[] = {K2_80333, ({ Obj* t189475 = object(2); copyInto(t189475, get(o_80336, NM(790), SITE(119829))); t189475->put(NM(8), Value(({ Value t189476 = get(get(o_80336, NM(790), SITE(119830)), NM(8), SITE(119831)); (num(t189476) - (num(up6_80337) * num(get(get(o_80336, NM(790), SITE(119832)), NM(302), SITE(119833))))); }))); Value{t189475}; }), made(SHAPE(1565), {Value(Jmax(1.0, (0.95 / num(get(get(o_80336, NM(790), SITE(119834)), NM(302), SITE(119835)))))), Value((less(({ const Value t189477 = T6_80335; ({ const Value t189478[] = {Value(1.0)}; invoke(t189477, NM(61), SITE(119836), t189478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189474, uint32_t(3)); }); Value rock3_80339 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80340 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t189479 = P15_80338; ({ const Value t189480[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80338, NM(302), SITE(119837))))))}; invoke(t189479, NM(210), SITE(119838), t189480, uint32_t(3)); }); });
Value arch4_80341 = Value(array()); Value st6_80342 = Value(array());
{ double e_80343 = 0.0;
for (; (e_80343 <= 20.0); (e_80343 = (e_80343 + 1.0))) {
{
double u_80344 = (((e_80343 / 20.0) * 2.0) - 1.0); double y_80345 = (14.0 + (58.0 * (1.0 - (u_80344 * u_80344))));
(void)({ const Value t189482 = arch4_80341; ({ const Value t189483[] = {listed({Value((u_80344 * 118.0)), Value(y_80345)})}; invoke(t189482, NM(2), SITE(119839), t189483, uint32_t(1)); }); });
if ((Jmod(e_80343, 2.0) == 0.0)) {
(void)({ const Value t189484 = st6_80342; ({ const Value t189485[] = {listed({listed({Value((u_80344 * 118.0)), Value(y_80345)}), listed({Value((u_80344 * 118.0)), Value(78.0)})})}; invoke(t189484, NM(2), SITE(119840), t189485, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t189486 = P15_80338; ({ const Value t189487[] = {listed({arch4_80341}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80338, NM(302), SITE(119841))))))}; invoke(t189486, NM(210), SITE(119842), t189487, uint32_t(3)); }); });
(void)({ const Value t189488 = P15_80338; ({ const Value t189489[] = {st6_80342, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t189488, NM(210), SITE(119843), t189489, uint32_t(3)); }); });
for (Walk t189490(listed({Value((-1.0)), Value(1.0)})); t189490.next();) { Value d_80346 = t189490.now();
{
Value l_80347 = listed({listed({Value((num(d_80346) * 260.0)), Value((-20.0))})});
{ double e_80348 = 0.0;
for (; (e_80348 <= 10.0); (e_80348 = (e_80348 + 1.0))) {
(void)({ const Value t189492 = l_80347; ({ const Value t189493[] = {listed({Value((num(d_80346) * (250.0 - (e_80348 * 17.0)))), Value(({ double t189495 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80348 / 10.0) * 0.62) + 0.02))))); (t189495 * (0.8 + (0.3 * num(({ const Value t189494[] = {get(i_80334, NM(492), SITE(119844)), Value(e_80348), add(d_80346, Value(1.0))}; call(G.hash_268, undefined, t189494, uint32_t(3)); }))))); }))})}; invoke(t189492, NM(2), SITE(119845), t189493, uint32_t(1)); }); });
} }
(void)({ const Value t189496 = l_80347; ({ const Value t189497[] = {listed({Value((num(d_80346) * 72.0)), Value(40.0)}), listed({Value((num(d_80346) * 66.0)), Value(18.0)}), listed({Value((num(d_80346) * 62.0)), Value((-20.0))})}; invoke(t189496, NM(2), SITE(119846), t189497, uint32_t(3)); }); });
(void)({ const Value t189498[] = {K2_80333, P15_80338, l_80347, rock3_80339, Value(9.0), Value(0.13)}; call(G.beds_2990, undefined, t189498, uint32_t(6)); });
(void)({ const Value t189499 = P15_80338; ({ const Value t189500[] = {listed({listed({Value((num(d_80346) * 66.0)), Value((-2.0))}), listed({Value((num(d_80346) * 66.0)), Value(9.0)}), listed({Value((num(d_80346) * 250.0)), Value(9.0)}), listed({Value((num(d_80346) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t189499, NM(562), SITE(119847), t189500, uint32_t(3)); }); });
}
}
(void)({ const Value t189501 = P15_80338; ({ const Value t189502[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80340}; invoke(t189501, NM(562), SITE(119848), t189502, uint32_t(2)); }); });
(void)({ const Value t189503 = P15_80338; ({ const Value t189504[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189503, NM(476), SITE(119849), t189504, uint32_t(5)); }); });
for (Walk t189505(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t189505.next();) { Value a2_80349 = t189505.now();
{
(void)({ const Value t189506 = P15_80338; ({ const Value t189507[] = {Value((num(a2_80349) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80340, Value(7.6)}; invoke(t189506, NM(570), SITE(119850), t189507, uint32_t(6)); }); });
(void)({ const Value t189508 = P15_80338; ({ const Value t189509[] = {Value((num(a2_80349) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189508, NM(476), SITE(119851), t189509, uint32_t(5)); }); });
(void)({ const Value t189510 = P15_80338; ({ const Value t189511[] = {listed({listed({Value((num(a2_80349) - 3.0)), Value(25.0)}), listed({Value((num(a2_80349) - 1.4)), Value(28.6)}), listed({add(a2_80349, Value(1.4)), Value(28.6)}), listed({add(a2_80349, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t189510, NM(562), SITE(119852), t189511, uint32_t(2)); }); });
(void)({ const Value t189512 = P15_80338; ({ const Value t189513[] = {Value((num(a2_80349) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80334, NM(492), SITE(119853)), a2_80349), made(SHAPE(513), {Value(1.0)})}; invoke(t189512, NM(569), SITE(119854), t189513, uint32_t(10)); }); });
(void)({ const Value t189514 = P15_80338; ({ const Value t189515[] = {listed({listed({Value((num(a2_80349) - 4.0)), Value(0.0)}), listed({Value((num(a2_80349) - 4.0)), Value(24.0)}), listed({add(a2_80349, Value(4.0)), Value(24.0)}), listed({add(a2_80349, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t189514, NM(567), SITE(119855), t189515, uint32_t(3)); }); });
}
}
{ double e_80350 = 0.0;
for (; (e_80350 < 9.0); (e_80350 = (e_80350 + 1.0))) {
(void)({ const Value t189517 = P15_80338; ({ const Value t189518[] = {Value(((-64.0) + (e_80350 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t189517, NM(133), SITE(119856), t189518, uint32_t(4)); }); });
} }
(void)({ const Value t189519[] = {K2_80333, P15_80338, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189519, uint32_t(6)); });
return undefined;
}
// hangars 94414
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80543 = c[0]; Value i_80544 = c[1]; Value T6_80545 = c[2]; 
Value P15_80546 = ({ const Value t190093[] = {K2_80543, T6_80545, made(SHAPE(1565), {({ const Value t190094 = K2_80543; ({ const Value t190095[] = {Value(0.9), get(T6_80545, NM(302), SITE(120224))}; invoke(t190094, NM(34), SITE(120225), t190095, uint32_t(2)); }); }), Value((less(({ const Value t190096 = T6_80545; ({ const Value t190097[] = {Value(1.0)}; invoke(t190096, NM(61), SITE(120226), t190097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190093, uint32_t(3)); });
{ double e_80547 = 0.0;
for (; (e_80547 < 3.0); (e_80547 = (e_80547 + 1.0))) {
{
double a2_80548 = ((-78.0) + (e_80547 * 50.0)); Value q2_80549 = ({ Value t190099 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190099, e_80547); }); Value l_80550 = listed({listed({Value(a2_80548), Value((-3.0))}), listed({Value(a2_80548), Value(7.0)})});
{ double k_80551 = 0.0;
for (; (k_80551 <= 10.0); (k_80551 = (k_80551 + 1.0))) {
(void)({ const Value t190101 = l_80550; ({ const Value t190102[] = {listed({Value((a2_80548 + ((44.0 * k_80551) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80551) / 10.0)))))})}; invoke(t190101, NM(2), SITE(120227), t190102, uint32_t(1)); }); });
} }
(void)({ const Value t190103 = l_80550; ({ const Value t190104[] = {listed({Value((a2_80548 + 44.0)), Value((-3.0))})}; invoke(t190103, NM(2), SITE(120228), t190104, uint32_t(1)); }); });
(void)({ const Value t190105 = P15_80546; ({ const Value t190106[] = {l_80550, q2_80549}; invoke(t190105, NM(562), SITE(120229), t190106, uint32_t(2)); }); });
(void)({ const Value t190107 = P15_80546; ({ const Value t190108[] = {Value((a2_80548 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190109 = e_80547; (t190109 == Jmod(num(get(i_80544, NM(492), SITE(120230))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190107, NM(476), SITE(120231), t190108, uint32_t(5)); }); });
if (({ double t190110 = e_80547; !(t190110 == Jmod(num(get(i_80544, NM(492), SITE(120232))), 3.0)); })) {
(void)({ const Value t190111 = P15_80546; ({ const Value t190112[] = {({ const Value t190113 = global(NM(122), SITE(120233)); ({ const Value t190114[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13211, "", 2, {Value(a2_80548)}, 2))}; invoke(t190113, NM(123), SITE(120234), t190114, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190111, NM(210), SITE(120235), t190112, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190115[] = {P15_80546, Value((a2_80548 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2993, undefined, t190115, uint32_t(4)); });
(void)({ const Value t190116 = P15_80546; ({ const Value t190117[] = {Value((a2_80548 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190116, NM(572), SITE(120236), t190117, uint32_t(5)); }); });
}
}
(void)({ const Value t190118 = P15_80546; ({ const Value t190119[] = {({ Value t190120 = listed({TX(4904), TX(5972), TX(6773)}); element(t190120, e_80547); }), Value((a2_80548 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190118, NM(39), SITE(120237), t190119, uint32_t(5)); }); });
(void)({ const Value t190121 = P15_80546; ({ const Value t190122[] = {Value((a2_80548 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190121, NM(133), SITE(120238), t190122, uint32_t(4)); }); });
}
} }
(void)({ const Value t190123 = P15_80546; ({ const Value t190124[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190123, NM(476), SITE(120239), t190124, uint32_t(5)); }); });
(void)({ const Value t190125 = P15_80546; ({ const Value t190126[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80544, NM(492), SITE(120240))}; invoke(t190125, NM(569), SITE(120241), t190126, uint32_t(9)); }); });
return undefined;
}
// grainbins 94761
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80767 = c[0]; Value i_80768 = c[1]; Value T6_80769 = c[2]; 
Value P15_80770 = ({ const Value t190741[] = {K2_80767, T6_80769, made(SHAPE(272), {Value((less(({ const Value t190742 = T6_80769; ({ const Value t190743[] = {Value(1.0)}; invoke(t190742, NM(61), SITE(120575), t190743, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190741, uint32_t(3)); }); Value q2_80771 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_80772 = 0.0;
for (; (e_80772 < 4.0); (e_80772 = (e_80772 + 1.0))) {
{
double a2_80773 = ((-20.0) + (e_80772 * 8.6)); double w_80774 = 7.6; Value h4_80775 = ({ Value t190745 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t190745, e_80772); });
(void)({ const Value t190746 = P15_80770; ({ const Value t190747[] = {Value(a2_80773), Value((-0.5)), Value(w_80774), h4_80775, q2_80771}; invoke(t190746, NM(570), SITE(120576), t190747, uint32_t(5)); }); });
(void)({ const Value t190748 = P15_80770; ({ const Value t190749[] = {({ const Value t190750 = global(NM(122), SITE(120577)); ({ const Value t190751[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13246, "", 2, {Value(a2_80773), h4_80775, Value(w_80774)}, 2))}; invoke(t190750, NM(123), SITE(120578), t190751, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t190748, NM(210), SITE(120579), t190749, uint32_t(3)); }); });
(void)({ const Value t190752 = P15_80770; ({ const Value t190753[] = {listed({listed({Value((a2_80773 - 0.2)), Value((num(h4_80775) - 0.5))}), listed({Value((a2_80773 + (w_80774 * 0.42))), add(h4_80775, Value(2.6))}), listed({Value((a2_80773 + (w_80774 * 0.58))), add(h4_80775, Value(2.6))}), listed({Value(((a2_80773 + w_80774) + 0.2)), Value((num(h4_80775) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t190752, NM(562), SITE(120580), t190753, uint32_t(2)); }); });
}
} }
(void)({ const Value t190754 = P15_80770; ({ const Value t190755[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t190754, NM(476), SITE(120581), t190755, uint32_t(5)); }); });
(void)({ const Value t190756 = P15_80770; ({ const Value t190757[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t190756, NM(210), SITE(120582), t190757, uint32_t(3)); }); });
(void)({ const Value t190758 = P15_80770; ({ const Value t190759[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t190758, NM(133), SITE(120583), t190759, uint32_t(4)); }); });
(void)({ const Value t190760 = P15_80770; ({ const Value t190761[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t190760, NM(476), SITE(120584), t190761, uint32_t(5)); }); });
(void)({ const Value t190762 = P15_80770; ({ const Value t190763[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t190764 = P15_80770; ({ const Value t190765[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t190764, NM(565), SITE(120585), t190765, uint32_t(1)); }); })}; invoke(t190762, NM(562), SITE(120586), t190763, uint32_t(2)); }); });
(void)({ const Value t190766 = K2_80767; ({ const Value t190767[] = {made(SHAPE(1553), {TX(12528), Value((num(get(i_80768, NM(103), SITE(120587))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2080), Value(0.0), Value(1.0)}), Value((num(get(i_80768, NM(493), SITE(120588))) - 1.0)), Value(function(w13247, "", 1, {K2_80767, i_80768}, 2))}; invoke(t190766, NM(1596), SITE(120589), t190767, uint32_t(3)); }); });
return undefined;
}
// cairns 95180
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81066 = c[0]; Value q2_81067 = c[1]; Value T6_81068 = c[2]; 
Value P15_81069 = f477(K2_81066, T6_81068, undefined);
for (Walk t191424(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t191424.next();) { const Value t191425 = listOf(t191424.now()); Value a2_81070 = element(t191425, 0.0); Value n3_81071 = element(t191425, 1.0);
{ double e_81072 = 0.0;
for (; less(Value(e_81072), n3_81071, 0); (e_81072 = (e_81072 + 1.0))) {
(void)({ const Value t191427 = P15_81069; ({ const Value t191428[] = {add(a2_81070, Value((0.06 * std::sin(num(add(Value((e_81072 * 3.0)), a2_81070)))))), Value((0.1 + (e_81072 * 0.17))), Value((0.3 - (e_81072 * 0.033))), Value(0.1), (truthy(double(i32(e_81072) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t191427, NM(564), SITE(121059), t191428, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t191432 = ({ const Value t191429[] = {K2_81066}; call(G.out5_3001, undefined, t191429, uint32_t(1)); }); !truthy(t191432) ? t191432 : Value(less(({ const Value t191430 = T6_81068; ({ const Value t191431[] = {Value(2.0)}; invoke(t191430, NM(61), SITE(121060), t191431, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t191433[] = {K2_81066, q2_81067, Value(2.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(2.0)})}; call(G.one7_3004, undefined, t191433, uint32_t(4)); });
}
return undefined;
}
// balloons 95232
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81097 = c[0]; Value q2_81098 = c[1]; Value T6_81099 = c[2]; 
Value h0_81100 = get(K2_81097, NM(488), SITE(121100)); double calm2_81101 = ({ double t191501 = ({ Value t191497 = ({ const Value t191495[] = {h0_81100, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t191495, uint32_t(3)); }); (num(t191497) * (1.0 - num(({ const Value t191496[] = {h0_81100, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t191496, uint32_t(3)); })))); }); (t191501 + ({ Value t191500 = ({ const Value t191498[] = {h0_81100, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t191498, uint32_t(3)); }); (num(t191500) * (1.0 - num(({ const Value t191499[] = {h0_81100, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t191499, uint32_t(3)); })))); })); });
if ((calm2_81101 < 0.03)) {
return undefined;
}
(void)({ const Value t191502 = get(K2_81097, NM(186), SITE(121101)); const Value t191504 = get(t191502, NM(30), SITE(121102)); const double t191505 = (num(t191504) * calm2_81101); set(t191502, NM(30), Value(t191505), SITE(121103)); t191505; });
Value P15_81102 = f477(K2_81097, T6_81099, undefined); Value t_81103 = get(K2_81097, NM(502), SITE(121104));
{ Box* e_81104 = box(Value(0.0));
for (bool t191506 = false;; t191506 = true) { if (t191506) { e_81104 = box(e_81104->v); (e_81104->v = Value((num(e_81104->v) + 1.0)));
 } if (!less(e_81104->v, Value(6.0), 0)) break;
{
double a2_81106 = ({ double t191508 = ((-110.0) + (220.0 * num(f13309(1.0, q2_81098, e_81104)))); (t191508 + (9.0 * std::sin(num(({ double t191507 = (num(t_81103) * 0.03); add(Value(t191507), e_81104->v); }))))); }); double b_81107 = ({ double t191510 = (22.0 + (70.0 * num(f13309(2.0, q2_81098, e_81104)))); (t191510 + (3.0 * std::sin(({ double t191509 = (num(t_81103) * 0.08); (t191509 + (num(e_81104->v) * 2.0)); })))); }); double r4_81108 = (7.6 + (2.0 * num(f13309(3.0, q2_81098, e_81104)))); Value c1_81109 = ({ Value t191511 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t191511, e_81104->v); }); Value c2_81110 = ({ Value t191512 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t191512, Jmod(num(e_81104->v), 3.0)); });
Value L5_81111 = Value(array());
{ double k_81114 = 0.0;
for (; (k_81114 <= 14.0); (k_81114 = (k_81114 + 1.0))) {
{
double u_81115 = ((-0.62) + (((M_PI + 1.24) * k_81114) / 14.0));
(void)({ const Value t191514 = L5_81111; ({ const Value t191515[] = {listed({Value((a2_81106 + (r4_81108 * std::cos(u_81115)))), Value((b_81107 + ((r4_81108 * 1.04) * std::sin(u_81115))))})}; invoke(t191514, NM(2), SITE(121105), t191515, uint32_t(1)); }); });
}
} }
(void)({ const Value t191516 = L5_81111; ({ const Value t191517[] = {listed({Value((a2_81106 - (r4_81108 * 0.16))), Value((b_81107 - (r4_81108 * 1.28)))}), listed({Value((a2_81106 + (r4_81108 * 0.16))), Value((b_81107 - (r4_81108 * 1.28)))})}; invoke(t191516, NM(2), SITE(121106), t191517, uint32_t(2)); }); });
(void)({ const Value t191518 = P15_81102; ({ const Value t191519[] = {L5_81111, c1_81109}; invoke(t191518, NM(562), SITE(121107), t191519, uint32_t(2)); }); });
(void)({ const Value t191520 = P15_81102; ({ const Value t191521[] = {listed({listed({Value((a2_81106 - (r4_81108 * 0.36))), Value((b_81107 + (r4_81108 * 0.96)))}), listed({Value((a2_81106 + (r4_81108 * 0.36))), Value((b_81107 + (r4_81108 * 0.96)))}), listed({Value((a2_81106 + (r4_81108 * 0.44))), Value(b_81107)}), listed({Value((a2_81106 + (r4_81108 * 0.08))), Value((b_81107 - (r4_81108 * 1.26)))}), listed({Value((a2_81106 - (r4_81108 * 0.08))), Value((b_81107 - (r4_81108 * 1.26)))}), listed({Value((a2_81106 - (r4_81108 * 0.44))), Value(b_81107)})}), c2_81110, Value(false)}; invoke(t191520, NM(562), SITE(121108), t191521, uint32_t(3)); }); });
(void)({ const Value t191522 = P15_81102; ({ const Value t191523[] = {listed({listed({Value((a2_81106 + (r4_81108 * 0.4))), Value((b_81107 + (r4_81108 * 0.9)))}), listed({Value((a2_81106 + r4_81108)), Value(b_81107)}), listed({Value((a2_81106 + (r4_81108 * 0.7))), Value((b_81107 - (r4_81108 * 0.6)))}), listed({Value((a2_81106 + (r4_81108 * 0.16))), Value((b_81107 - (r4_81108 * 1.28)))}), listed({Value((a2_81106 + (r4_81108 * 0.7))), Value(b_81107)})}), Value(0.16)}; invoke(t191522, NM(215), SITE(121109), t191523, uint32_t(2)); }); });
(void)({ const Value t191524 = P15_81102; ({ const Value t191525[] = {listed({listed({listed({Value((a2_81106 - 0.8)), Value((b_81107 - (r4_81108 * 1.26)))}), listed({Value((a2_81106 - 0.6)), Value((b_81107 - (r4_81108 * 1.7)))})}), listed({listed({Value((a2_81106 + 0.8)), Value((b_81107 - (r4_81108 * 1.26)))}), listed({Value((a2_81106 + 0.6)), Value((b_81107 - (r4_81108 * 1.7)))})})}), get(P15_81102, NM(190), SITE(121110)), Value(0.7)}; invoke(t191524, NM(210), SITE(121111), t191525, uint32_t(3)); }); });
(void)({ const Value t191526 = P15_81102; ({ const Value t191527[] = {Value((a2_81106 - 0.8)), Value(((b_81107 - (r4_81108 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t191526, NM(476), SITE(121112), t191527, uint32_t(5)); }); });
double on14_81112 = (Jmax(0.0, (std::sin(({ double t191528 = (num(t_81103) * 0.5); (t191528 + (num(e_81104->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81112 > 0.02)) {
(void)({ const Value t191529 = P15_81102; ({ const Value t191530[] = {Value(a2_81106), Value((b_81107 - (r4_81108 * 1.1))), Value((r4_81108 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81112) * (0.4 + (0.6 * num(get(get(K2_81097, NM(207), SITE(121113)), NM(65), SITE(121114)))))))}; invoke(t191529, NM(572), SITE(121115), t191530, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 96156
Value w13420(const Call& c) { (void)c;   const Value f3_81704 = c.fn->held_()[0]; const Value n3_81703 = c.fn->held_()[1];  Value __81705 = c[0]; Value e_81706 = c[1]; 
return ({ const Value t192950[] = {Value((num(e_81706) / num(n3_81703)))}; call(f3_81704, undefined, t192950, uint32_t(1)); });
}
// lightball 96225
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81744 = c[0]; Value i_81745 = c[1]; Value T6_81746 = c[2]; 
Value P15_81747 = ({ const Value t193067[] = {K2_81744, T6_81746}; call(G.kit4_3020, undefined, t193067, uint32_t(2)); }); Value c2_81748 = get(K2_81744, NM(186), SITE(122076)); double R6_81749 = 78.0; double h4_81750 = 34.0; Value d_81751 = get(get(K2_81744, NM(207), SITE(122077)), NM(65), SITE(122078)); Value L5_81752 = get(K2_81744, NM(207), SITE(122079)); Value x_81753 = ({ const Value t193068 = P15_81747; ({ const Value t193069[] = {Value(0.0)}; invoke(t193068, NM(477), SITE(122080), t193069, uint32_t(1)); }); }); Value y_81754 = ({ const Value t193070 = P15_81747; ({ const Value t193071[] = {Value(h4_81750)}; invoke(t193070, NM(560), SITE(122081), t193071, uint32_t(1)); }); }); double r4_81755 = (R6_81749 * num(get(P15_81747, NM(302), SITE(122082)))); double lum2_81756 = (0.5 + (0.5 * num(d_81751))); double u_81757 = ({ double t193072 = (num(get(K2_81744, NM(502), SITE(122083))) / 14.0); (t193072 + Jmod(num(get(i_81745, NM(492), SITE(122084))), 5.0)); }); double e0_81758 = std::floor(u_81757); Value f3_81759 = ({ const Value t193073[] = {Value((u_81757 - e0_81758)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193073, uint32_t(3)); });
(void)({ const Value t193074 = P15_81747; ({ const Value t193075[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193074, NM(476), SITE(122085), t193075, uint32_t(5)); }); });
(void)({ const Value t193076 = P15_81747; ({ const Value t193077[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_81745, NM(492), SITE(122086)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t193076, NM(569), SITE(122087), t193077, uint32_t(10)); }); });
if (less(d_81751, Value(0.02), 1)) {
(void)({ const Value t193078[] = {K2_81744, x_81753, Value((num(y_81754) - (r4_81755 * 0.1))), Value((r4_81755 * 1.9)), ({ const Value t193079[] = {K2_81744, Value(Jmod(num(get(i_81745, NM(492), SITE(122088))), 7.0)), Value(14.0)}; call(G.hue2_2912, undefined, t193079, uint32_t(3)); }), Value((0.3 * num(d_81751)))}; call(G.glow2_2826, undefined, t193078, uint32_t(6)); });
}
(void)({ const Value t193080 = c2_81748; invoke(t193080, NM(35), SITE(122089), nullptr, uint32_t(0)); });
(void)({ const Value t193081 = c2_81748; invoke(t193081, NM(119), SITE(122090), nullptr, uint32_t(0)); });
(void)({ const Value t193082 = c2_81748; ({ const Value t193083[] = {Value(((num(x_81753) - r4_81755) - 2.0)), Value(((num(y_81754) - r4_81755) - 2.0)), Value(((2.0 * r4_81755) + 4.0)), Value(((r4_81755 + 2.0) + (32.0 * num(get(P15_81747, NM(302), SITE(122091))))))}; invoke(t193082, NM(120), SITE(122092), t193083, uint32_t(4)); }); });
(void)({ const Value t193084 = c2_81748; invoke(t193084, NM(121), SITE(122093), nullptr, uint32_t(0)); });
(void)({ const Value t193085 = c2_81748; invoke(t193085, NM(119), SITE(122094), nullptr, uint32_t(0)); });
(void)({ const Value t193086 = c2_81748; ({ const Value t193087[] = {x_81753, y_81754, Value(r4_81755), Value(0.0), Value(G.TAU8_1155)}; invoke(t193086, NM(275), SITE(122095), t193087, uint32_t(5)); }); });
(void)({ const Value t193096 = ({ const Value t193088 = K2_81744; ({ const Value t193089[] = {({ const Value t193090 = K2_81744; ({ const Value t193091[] = {({ const Value t193092 = K2_81744; ({ const Value t193093[] = {get(i_81745, NM(493), SITE(122096)), ({ const Value t193094 = L5_81752; ({ const Value t193095[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193094, NM(193), SITE(122097), t193095, uint32_t(1)); }); })}; invoke(t193092, NM(372), SITE(122098), t193093, uint32_t(2)); }); }), get(L5_81752, NM(579), SITE(122099)), Value(0.1)}; invoke(t193090, NM(556), SITE(122100), t193091, uint32_t(3)); }); })}; invoke(t193088, NM(555), SITE(122101), t193089, uint32_t(1)); }); }); set(c2_81748, NM(27), t193096, SITE(122102)); t193096; });
(void)({ const Value t193097 = c2_81748; invoke(t193097, NM(204), SITE(122103), nullptr, uint32_t(0)); });
(void)({ const Value t193098 = c2_81748; invoke(t193098, NM(121), SITE(122104), nullptr, uint32_t(0)); });
(void)({ const Value t193099 = TX(225); set(c2_81748, NM(303), t193099, SITE(122105)); t193099; });
for (Walk t193100((less(f3_81759, Value(0.0), 1) ? listed({listed({Value(e0_81758), Value(1.0)}), listed({Value((e0_81758 + 1.0)), f3_81759})}) : listed({listed({Value(e0_81758), Value(1.0)})}))); t193100.next();) { const Value t193101 = listOf(t193100.now()); Value k_81799 = element(t193101, 0.0); Value al_81800 = element(t193101, 1.0);
{
(void)({ const double t193102 = (num(al_81800) * lum2_81756); set(c2_81748, NM(30), Value(t193102), SITE(122106)); t193102; });
(void)f13425(Jmod((Jmod(num(k_81799), 6.0) + 6.0), 6.0), K2_81744, c2_81748, x_81753, r4_81755, y_81754, i_81745, L5_81752, d_81751);
}
}
(void)({ const double t193103 = 1.0; set(c2_81748, NM(30), Value(t193103), SITE(122107)); t193103; });
Value g_81761 = ({ const Value t193104 = c2_81748; ({ const Value t193105[] = {Value((num(x_81753) - (r4_81755 * 0.3))), Value((num(y_81754) - (r4_81755 * 0.35))), Value((r4_81755 * 0.2)), x_81753, y_81754, Value(r4_81755)}; invoke(t193104, NM(44), SITE(122108), t193105, uint32_t(6)); }); });
(void)({ const Value t193106 = g_81761; ({ const Value t193107[] = {Value(0.0), ({ const Value t193108 = K2_81744; ({ const Value t193109[] = {G.WHITE3_1156, Value((0.1 * num(get(L5_81752, NM(576), SITE(122109)))))}; invoke(t193108, NM(555), SITE(122110), t193109, uint32_t(2)); }); })}; invoke(t193106, NM(45), SITE(122111), t193107, uint32_t(2)); }); });
(void)({ const Value t193110 = g_81761; ({ const Value t193111[] = {Value(0.7), ({ const Value t193112 = K2_81744; ({ const Value t193113[] = {G.BLACK3_1158, Value(0.0)}; invoke(t193112, NM(555), SITE(122112), t193113, uint32_t(2)); }); })}; invoke(t193110, NM(45), SITE(122113), t193111, uint32_t(2)); }); });
(void)({ const Value t193114 = g_81761; ({ const Value t193115[] = {Value(1.0), ({ const Value t193116 = K2_81744; ({ const Value t193117[] = {G.BLACK3_1158, Value(0.42)}; invoke(t193116, NM(555), SITE(122114), t193117, uint32_t(2)); }); })}; invoke(t193114, NM(45), SITE(122115), t193115, uint32_t(2)); }); });
(void)({ const Value t193118 = g_81761; set(c2_81748, NM(27), t193118, SITE(122116)); t193118; });
(void)({ const Value t193119 = c2_81748; ({ const Value t193120[] = {Value((num(x_81753) - r4_81755)), Value((num(y_81754) - r4_81755)), Value((2.0 * r4_81755)), Value((2.0 * r4_81755))}; invoke(t193119, NM(46), SITE(122117), t193120, uint32_t(4)); }); });
if ((r4_81755 > 60.0)) {
{
(void)({ const Value t193123 = ({ const Value t193121 = K2_81744; ({ const Value t193122[] = {G.BLACK3_1158, Value(0.16)}; invoke(t193121, NM(555), SITE(122118), t193122, uint32_t(2)); }); }); set(c2_81748, NM(289), t193123, SITE(122119)); t193123; });
(void)({ const double t193124 = 0.7; set(c2_81748, NM(290), Value(t193124), SITE(122120)); t193124; });
(void)({ const Value t193125 = c2_81748; invoke(t193125, NM(119), SITE(122121), nullptr, uint32_t(0)); });
{ double e_81801 = 1.0;
for (; (e_81801 < 6.0); (e_81801 = (e_81801 + 1.0))) {
{
(void)({ const Value t193127 = c2_81748; ({ const Value t193128[] = {add(x_81753, Value((r4_81755 * std::cos((e_81801 * 0.52))))), y_81754}; invoke(t193127, NM(326), SITE(122122), t193128, uint32_t(2)); }); });
(void)({ const Value t193129 = c2_81748; ({ const Value t193130[] = {x_81753, y_81754, Value(std::fabs((r4_81755 * std::cos((e_81801 * 0.52))))), Value(r4_81755), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193129, NM(324), SITE(122123), t193130, uint32_t(7)); }); });
}
} }
{ double e_81802 = (-4.0);
for (; (e_81802 < 5.0); (e_81802 = (e_81802 + 1.0))) {
{
double q2_81803 = (std::sqrt((1.0 - Jpow((e_81802 / 5.0), 2.0))) * r4_81755);
(void)({ const Value t193132 = c2_81748; ({ const Value t193133[] = {Value((num(x_81753) - q2_81803)), Value((num(y_81754) - ((e_81802 / 5.0) * r4_81755)))}; invoke(t193132, NM(326), SITE(122124), t193133, uint32_t(2)); }); });
(void)({ const Value t193134 = c2_81748; ({ const Value t193135[] = {add(x_81753, Value(q2_81803)), Value((num(y_81754) - ((e_81802 / 5.0) * r4_81755)))}; invoke(t193134, NM(276), SITE(122125), t193135, uint32_t(2)); }); });
}
} }
(void)({ const Value t193136 = c2_81748; invoke(t193136, NM(291), SITE(122126), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193137 = c2_81748; invoke(t193137, NM(40), SITE(122127), nullptr, uint32_t(0)); });
(void)({ const Value t193138 = c2_81748; invoke(t193138, NM(119), SITE(122128), nullptr, uint32_t(0)); });
(void)({ const Value t193139 = c2_81748; ({ const Value t193140[] = {x_81753, y_81754, Value(r4_81755), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193139, NM(275), SITE(122129), t193140, uint32_t(5)); }); });
(void)({ const Value t193145 = ({ const Value t193141 = K2_81744; ({ const Value t193142[] = {({ const Value t193143 = K2_81744; ({ const Value t193144[] = {get(L5_81752, NM(104), SITE(122130)), get(L5_81752, NM(579), SITE(122131)), Value(0.4)}; invoke(t193143, NM(556), SITE(122132), t193144, uint32_t(3)); }); }), Value(0.7)}; invoke(t193141, NM(555), SITE(122133), t193142, uint32_t(2)); }); }); set(c2_81748, NM(289), t193145, SITE(122134)); t193145; });
(void)({ const double t193146 = 1.0; set(c2_81748, NM(290), Value(t193146), SITE(122135)); t193146; });
(void)({ const Value t193147 = c2_81748; invoke(t193147, NM(291), SITE(122136), nullptr, uint32_t(0)); });
for (Walk t193148(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193148.next();) { Value a2_81804 = t193148.now();
(void)({ const Value t193149[] = {P15_81747, a2_81804, Value(0.0), Value((11.0 + double(i32(num(a2_81804)) & i32(3.0)))), Value(double(i32(num(a2_81804)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193149, uint32_t(5)); });
}
return undefined;
}
// h4 97538
Value f13512(double n4_82272, Value s2_82266) { Globals& G = *now_; 
return ({ const Value t194308[] = {s2_82266, Value(n4_82272)}; call(G.hash_268, undefined, t194308, uint32_t(2)); });
}
// walkers 98167
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82719 = c[0]; Value q2_82720 = c[1]; Value T6_82721 = c[2]; 
Value n3_82722 = ({ const Value t194945[] = {T6_82721, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194945, uint32_t(4)); }); const Value t194947 = listOf(({ const Value t194946[] = {K2_82719, q2_82720, T6_82721, Value(34.0), Value(1.2)}; call(G.walkOf_3105, undefined, t194946, uint32_t(5)); })); Value X_82723 = element(t194947, 0.0); Value dir_82724 = element(t194947, 1.0); Value walk6_82725 = element(t194947, 2.0);
{ double j_82726 = 0.0;
for (; less(Value(j_82726), n3_82722, 0); (j_82726 = (j_82726 + 1.0))) {
{
double x_82727 = (num(X_82723) - ((num(dir_82724) * j_82726) * 1.15)); Value i_82728 = ({ Value t194949 = get(q2_82720, NM(495), SITE(123078)); add(t194949, Value((j_82726 * 7.0))); }); Value z_82729 = ({ Value t194950 = get(q2_82720, NM(493), SITE(123079)); add(t194950, Value((0.3 * double(i32(j_82726) & i32(1.0))))); }); Value w_82730 = ({ const Value t194951 = T6_82721; ({ const Value t194952[] = {Value((10.0 + j_82726))}; invoke(t194951, NM(61), SITE(123080), t194952, uint32_t(1)); }); });
if (less(w_82730, Value(0.6), 0)) {
{
(void)f2984(K2_82719, Value(x_82727), z_82729, i_82728, made(SHAPE(1530), {dir_82724, add(walk6_82725, Value(j_82726))}));
Value P15_82731 = ({ const Value t194953[] = {K2_82719, Value(x_82727), z_82729, get(T6_82721, NM(190), SITE(123081)), dir_82724}; call(G.spot_3091, undefined, t194953, uint32_t(5)); }); Value k_82732 = ({ const Value t194954 = T6_82721; ({ const Value t194955[] = {Value((20.0 + j_82726))}; invoke(t194954, NM(61), SITE(123082), t194955, uint32_t(1)); }); });
if (less(k_82732, Value(0.3), 0)) {
(void)({ const Value t194956[] = {P15_82731, ({ const Value t194957 = T6_82721; ({ const Value t194958[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t194957, NM(204), SITE(123083), t194958, uint32_t(1)); }); }), Value(1.78), ({ const Value t194959 = T6_82721; ({ const Value t194960[] = {({ Value t194961 = G.FRUIT2_3109; element(t194961, Jmod(j_82726, 5.0)); })}; invoke(t194959, NM(204), SITE(123084), t194960, uint32_t(1)); }); })}; call(G.basin_3102, undefined, t194956, uint32_t(4)); });
} else {
if (less(k_82732, Value(0.55), 0)) {
(void)({ const Value t194962[] = {P15_82731, ({ const Value t194963 = T6_82721; ({ const Value t194964[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194963, NM(204), SITE(123085), t194964, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3103, undefined, t194962, uint32_t(3)); });
} else {
if (less(k_82732, Value(0.75), 0)) {
(void)({ const Value t194965[] = {P15_82731, ({ const Value t194966 = T6_82721; ({ const Value t194967[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t194966, NM(204), SITE(123086), t194967, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3104, undefined, t194965, uint32_t(3)); });
} else {
(void)({ const Value t194968 = P15_82731; ({ const Value t194969[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t194970 = T6_82721; ({ const Value t194971[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t194970, NM(204), SITE(123087), t194971, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82731, NM(302), SITE(123088))))))}; invoke(t194968, NM(210), SITE(123089), t194969, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t194972 = T6_82721; ({ const Value t194973[] = {Value((30.0 + j_82726))}; invoke(t194972, NM(61), SITE(123090), t194973, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t194974 = K2_82719; ({ const Value t194975[] = {Value((x_82727 - (num(dir_82724) * 0.8))), z_82729, ({ Obj* t194976 = object(4); copyInto(t194976, ({ const Value t194977 = K2_82719; ({ const Value t194978[] = {add(i_82728, Value(3.0))}; invoke(t194977, NM(631), SITE(123091), t194978, uint32_t(1)); }); })); t194976->put(NM(152), Value(0.6)); t194976->put(NM(370), dir_82724); t194976->put(NM(496), Value((num(walk6_82725) * 1.5))); Value{t194976}; })}; invoke(t194974, NM(505), SITE(123092), t194975, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t194979 = K2_82719; ({ const Value t194980[] = {Value(x_82727), z_82729, ({ Obj* t194981 = object(6); copyInto(t194981, ({ const Value t194982 = K2_82719; ({ const Value t194983[] = {i_82728}; invoke(t194982, NM(631), SITE(123093), t194983, uint32_t(1)); }); })); t194981->put(NM(370), dir_82724); t194981->put(NM(496), add(walk6_82725, Value(j_82726))); t194981->put(NM(297), Value((less(({ const Value t194984 = T6_82721; ({ const Value t194985[] = {Value((40.0 + j_82726))}; invoke(t194984, NM(61), SITE(123094), t194985, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t194981->put(NM(469), ({ const Value t194986[] = {K2_82719, i_82728}; call(G.shirtOf_3101, undefined, t194986, uint32_t(2)); })); t194981->put(NM(84), (less(({ const Value t194987 = T6_82721; ({ const Value t194988[] = {Value((41.0 + j_82726))}; invoke(t194987, NM(61), SITE(123095), t194988, uint32_t(1)); }); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t194981}; })}; invoke(t194979, NM(505), SITE(123096), t194980, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tailor 98384
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82884 = c[0]; Value q2_82885 = c[1]; Value T6_82886 = c[2]; 
Value P15_82887 = ({ const Value t195536[] = {K2_82884, q2_82885, T6_82886}; call(G.straight3_3097, undefined, t195536, uint32_t(3)); });
(void)({ const Value t195537[] = {K2_82884, P15_82887, Value(0.0), Value(3.4), Value(2.2), ({ const Value t195538 = T6_82886; ({ const Value t195539[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t195538, NM(204), SITE(123446), t195539, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195537, uint32_t(6)); });
(void)({ const Value t195540 = P15_82887; ({ const Value t195541[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_82886, NM(190), SITE(123447)), Value(0.9)}; invoke(t195540, NM(210), SITE(123448), t195541, uint32_t(3)); }); });
{ Box* e_82888 = box(Value(0.0));
for (bool t195542 = false;; t195542 = true) { if (t195542) { e_82888 = box(e_82888->v); (e_82888->v = Value((num(e_82888->v) + 1.0)));
 } if (!less(e_82888->v, Value(4.0), 0)) break;
{
double a2_82889 = ((-1.5) + (num(e_82888->v) * 0.8)); Value col_82890 = ({ const Value t195543 = T6_82886; ({ const Value t195544[] = {({ const Value t195545 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t195546[] = {Value(function(w13658, "", 1, {q2_82885, Value(reinterpret_cast<uint64_t>(e_82888), 0)}, 2))}; invoke(t195545, NM(16), SITE(123449), t195546, uint32_t(1)); }); })}; invoke(t195543, NM(204), SITE(123450), t195544, uint32_t(1)); }); });
(void)({ const Value t195547 = P15_82887; ({ const Value t195548[] = {listed({listed({Value(a2_82889), Value(1.84)}), listed({Value((a2_82889 - 0.12)), Value(1.6)}), listed({Value((a2_82889 + 0.02)), Value(1.55)}), listed({Value((a2_82889 - 0.08)), Value(0.95)}), listed({Value((a2_82889 + 0.5)), Value(0.95)}), listed({Value((a2_82889 + 0.4)), Value(1.55)}), listed({Value((a2_82889 + 0.54)), Value(1.6)}), listed({Value((a2_82889 + 0.42)), Value(1.84)})}), col_82890}; invoke(t195547, NM(562), SITE(123451), t195548, uint32_t(2)); }); });
}
} }
(void)({ const Value t195549[] = {K2_82884, P15_82887, T6_82886, Value(0.5), Value(1.2), ({ const Value t195550 = T6_82886; ({ const Value t195551[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t195550, NM(204), SITE(123452), t195551, uint32_t(1)); }); })}; call(G.table6_3106, undefined, t195549, uint32_t(6)); });
(void)({ const Value t195552 = P15_82887; ({ const Value t195553[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t195554 = T6_82886; ({ const Value t195555[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t195554, NM(204), SITE(123453), t195555, uint32_t(1)); }); })}; invoke(t195552, NM(562), SITE(123454), t195553, uint32_t(2)); }); });
(void)({ const Value t195556 = P15_82887; ({ const Value t195557[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t195558 = T6_82886; ({ const Value t195559[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t195558, NM(204), SITE(123455), t195559, uint32_t(1)); }); }), Value(true)}; invoke(t195556, NM(349), SITE(123456), t195557, uint32_t(5)); }); });
(void)({ const Value t195560 = K2_82884; ({ const Value t195561[] = {Value((num(get(q2_82885, NM(103), SITE(123457))) - 0.5)), get(q2_82885, NM(493), SITE(123458)), ({ Obj* t195562 = object(3); copyInto(t195562, ({ const Value t195563 = K2_82884; ({ const Value t195564[] = {get(q2_82885, NM(495), SITE(123459))}; invoke(t195563, NM(631), SITE(123460), t195564, uint32_t(1)); }); })); t195562->put(NM(361), TX(1320)); t195562->put(NM(801), TX(1497)); Value{t195562}; })}; invoke(t195560, NM(505), SITE(123461), t195561, uint32_t(3)); }); });
return undefined;
}
// function 99205
Value w13745(const Call& c) { (void)c;   const double x_83403 = num(c.fn->held_()[0]); const double w_83405 = num(c.fn->held_()[1]); const double h4_83404 = num(c.fn->held_()[2]);  Value u_83406 = c[0]; 
return listed({listed({Value((x_83403 - (w_83405 * 0.84))), Value((h4_83404 * num(u_83406)))}), listed({Value((x_83403 + (w_83405 * 0.74))), Value((h4_83404 * (num(u_83406) - 0.02)))})});
}
// X 99815
double f13775(Value e_83586, Value i_83576, Value w_83578, double n3_83581) { 
return ({ double t197788 = (num(get(i_83576, NM(103), SITE(124958))) - num(w_83578)); (t197788 + (((2.0 * num(w_83578)) * num(e_83586)) / n3_83581)); });
}
// grain 100055
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83699 = c[0]; 
const Value t198041 = S44_83699; needObject(t198041); Value P15_83700 = get(t198041, NM(876), SITE(125110)); Value mat5_83701 = get(t198041, NM(559), SITE(125111));
(void)({ const Value t198042[] = {S44_83699, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198043 = S44_83699; ({ const Value t198044[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198043, NM(1128), SITE(125112), t198044, uint32_t(2)); }); })}; call(G.tarp_7674, undefined, t198042, uint32_t(5)); });
(void)({ const Value t198045 = S44_83699; ({ const Value t198046[] = {Value(function(w13817, "", 0, {S44_83699, P15_83700, mat5_83701}, 2))}; invoke(t198045, NM(233), SITE(125113), t198046, uint32_t(1)); }); });
(void)({ const Value t198047[] = {S44_83699, Value((-0.4))}; call(G.seller_3152, undefined, t198047, uint32_t(2)); });
(void)({ const Value t198048[] = {S44_83699, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3153, undefined, t198048, uint32_t(2)); });
(void)({ const Value t198049 = S44_83699; ({ const Value t198050[] = {Value(0.2), Value(1.95)}; invoke(t198049, NM(1664), SITE(125114), t198050, uint32_t(2)); }); });
return undefined;
}
// towering 101084
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84236 = c[0]; Value X_84237 = c[1]; Value share9_84238 = c[2]; 
return Value(({ Value t199265 = ({ const Value t199264[] = {sd_84236, Value(1910.0), Value((num(X_84237) / 5200.0))}; call(G.noise_269, undefined, t199264, uint32_t(3)); }); less(t199265, Value(((1.0 - (2.0 * num(share9_84238))) * 0.42)), 1); }));
}
// hat2 101557
Value w13955(const Call& c) { (void)c;     Value K2_84251 = c[0]; Value x_84252 = c[1]; Value y_84253 = c[2]; Value m3_84254 = c[3]; Value up6_84255 = c[4]; Value w_84256 = c[5]; Value z_84257 = c[6]; 
const Value t199276 = K2_84251; needObject(t199276); Value c2_84258 = get(t199276, NM(186), SITE(125739));
(void)({ const Value t199277 = c2_84258; invoke(t199277, NM(119), SITE(125740), nullptr, uint32_t(0)); });
(void)({ const Value t199278 = c2_84258; ({ const Value t199279[] = {Value((num(x_84252) - (num(w_84256) * num(m3_84254)))), Value((num(y_84253) - ((num(up6_84255) - 0.1) * num(m3_84254))))}; invoke(t199278, NM(326), SITE(125741), t199279, uint32_t(2)); }); });
(void)({ const Value t199280 = c2_84258; ({ const Value t199281[] = {add(x_84252, Value((0.02 * num(m3_84254)))), Value((num(y_84253) - (num(add(up6_84255, Value(0.13))) * num(m3_84254))))}; invoke(t199280, NM(276), SITE(125742), t199281, uint32_t(2)); }); });
(void)({ const Value t199282 = c2_84258; ({ const Value t199283[] = {add(x_84252, Value((num(add(w_84256, Value(0.03))) * num(m3_84254)))), Value((num(y_84253) - ((num(up6_84255) - 0.1) * num(m3_84254))))}; invoke(t199282, NM(276), SITE(125743), t199283, uint32_t(2)); }); });
(void)({ const Value t199284 = c2_84258; ({ const Value t199285[] = {x_84252, Value((num(y_84253) - ((num(up6_84255) - 0.15) * num(m3_84254)))), Value((num(x_84252) - (num(w_84256) * num(m3_84254)))), Value((num(y_84253) - ((num(up6_84255) - 0.1) * num(m3_84254))))}; invoke(t199284, NM(327), SITE(125744), t199285, uint32_t(4)); }); });
(void)({ const Value t199294 = ({ const Value t199286 = K2_84251; ({ const Value t199287[] = {({ const Value t199288 = K2_84251; ({ const Value t199289[] = {({ const Value t199290 = K2_84251; ({ const Value t199291[] = {z_84257, ({ const Value t199292 = get(K2_84251, NM(207), SITE(125745)); ({ const Value t199293[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t199292, NM(193), SITE(125746), t199293, uint32_t(1)); }); })}; invoke(t199290, NM(372), SITE(125747), t199291, uint32_t(2)); }); }), get(get(K2_84251, NM(207), SITE(125748)), NM(104), SITE(125749)), Value((0.3 * num(get(get(K2_84251, NM(207), SITE(125750)), NM(65), SITE(125751)))))}; invoke(t199288, NM(556), SITE(125752), t199289, uint32_t(3)); }); })}; invoke(t199286, NM(555), SITE(125753), t199287, uint32_t(1)); }); }); set(c2_84258, NM(27), t199294, SITE(125754)); t199294; });
(void)({ const Value t199295 = c2_84258; invoke(t199295, NM(204), SITE(125755), nullptr, uint32_t(0)); });
(void)({ const Value t199298 = ({ const Value t199296 = K2_84251; ({ const Value t199297[] = {get(K2_84251, NM(49), SITE(125756)), Value(0.6)}; invoke(t199296, NM(555), SITE(125757), t199297, uint32_t(2)); }); }); set(c2_84258, NM(289), t199298, SITE(125758)); t199298; });
(void)({ const double t199299 = 0.7; set(c2_84258, NM(290), Value(t199299), SITE(125759)); t199299; });
(void)({ const Value t199300 = c2_84258; invoke(t199300, NM(291), SITE(125760), nullptr, uint32_t(0)); });
return undefined;
}
// temple 101744
Value w13975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84413 = c[0]; Value i_84414 = c[1]; Value T6_84415 = c[2]; 
const Value t199612 = T6_84415; needObject(t199612); Value r4_84416 = get(t199612, NM(61), SITE(125955)); double dir_84417 = (less(({ const Value t199613[] = {Value(1.0)}; call(r4_84416, undefined, t199613, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84418 = ({ const Value t199614[] = {K2_84413, i_84414, T6_84415, Value(27.0), Value(dir_84417)}; call(G.street2_3232, undefined, t199614, uint32_t(5)); }); Value wall6_84419 = ({ const Value t199615 = T6_84415; ({ const Value t199616[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t199615, NM(559), SITE(125956), t199616, uint32_t(1)); }); }); Value tile2_84420 = ({ const Value t199617 = T6_84415; ({ const Value t199618[] = {({ Value t199620 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t199620, double(i32((num(({ const Value t199619[] = {Value(2.0)}; call(r4_84416, undefined, t199619, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t199617, NM(559), SITE(125957), t199618, uint32_t(1)); }); }); Value gold2_84421 = ({ const Value t199621 = T6_84415; ({ const Value t199622[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t199621, NM(559), SITE(125958), t199622, uint32_t(1)); }); }); Value rim4_84422 = ({ const Value t199623 = T6_84415; ({ const Value t199624[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t199623, NM(559), SITE(125959), t199624, uint32_t(1)); }); }); const Value t199625 = K2_84413; needObject(t199625); Value c2_84423 = get(t199625, NM(186), SITE(125960)); Value L5_84424 = get(t199625, NM(207), SITE(125961));
(void)({ const double t199626 = 0.9; set(c2_84423, NM(290), Value(t199626), SITE(125962)); t199626; });
(void)({ const Value t199627 = P15_84418; ({ const Value t199628[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t199629 = T6_84415; ({ const Value t199630[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t199629, NM(559), SITE(125963), t199630, uint32_t(1)); }); })}; invoke(t199627, NM(476), SITE(125964), t199628, uint32_t(5)); }); });
(void)({ const Value t199631 = P15_84418; ({ const Value t199632[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84419}; invoke(t199631, NM(476), SITE(125965), t199632, uint32_t(5)); }); });
{ double e_84426 = 0.0;
for (; (e_84426 < 7.0); (e_84426 = (e_84426 + 1.0))) {
(void)({ const Value t199634 = P15_84418; ({ const Value t199635[] = {Value(((-8.6) + (e_84426 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t199636 = T6_84415; ({ const Value t199637[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t199636, NM(559), SITE(125966), t199637, uint32_t(1)); }); }), Value(false)}; invoke(t199634, NM(476), SITE(125967), t199635, uint32_t(6)); }); });
} }
(void)({ const Value t199638 = P15_84418; ({ const Value t199639[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t199640[] = {K2_84413, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199640, uint32_t(3)); })}; invoke(t199638, NM(476), SITE(125968), t199639, uint32_t(5)); }); });
for (Walk t199641(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t199641.next();) { const Value t199642 = listOf(t199641.now()); Value w_84427 = element(t199642, 0.0); Value y_84428 = element(t199642, 1.0); Value h4_84429 = element(t199642, 2.0);
{
(void)({ const Value t199643 = P15_84418; ({ const Value t199644[] = {listed({listed({Value((-num(w_84427))), y_84428}), listed({Value(((-num(w_84427)) * 0.82)), add(y_84428, Value(0.5)), Value(((-num(w_84427)) * 0.62)), add(y_84428, h4_84429)}), listed({Value((num(w_84427) * 0.62)), add(y_84428, h4_84429)}), listed({Value((num(w_84427) * 0.82)), add(y_84428, Value(0.5)), w_84427, y_84428})}), tile2_84420}; invoke(t199643, NM(747), SITE(125969), t199644, uint32_t(2)); }); });
(void)({ const Value t199645 = P15_84418; ({ const Value t199646[] = {listed({listed({listed({Value((-num(w_84427))), y_84428}), listed({w_84427, y_84428})})}), rim4_84422, Value(Jmax(1.0, (0.3 * num(get(T6_84415, NM(302), SITE(125970))))))}; invoke(t199645, NM(210), SITE(125971), t199646, uint32_t(3)); }); });
for (Walk t199647(listed({Value((-1.0)), Value(1.0)})); t199647.next();) { Value d_84430 = t199647.now();
(void)({ const Value t199648 = P15_84418; ({ const Value t199649[] = {listed({listed({Value(((num(d_84430) * num(w_84427)) * 0.62)), add(y_84428, h4_84429)}), listed({Value((num(d_84430) * (num(w_84427) * 0.7))), add(add(y_84428, h4_84429), Value(0.2)), Value((num(d_84430) * (num(w_84427) * 0.74))), add(add(y_84428, h4_84429), Value(1.5))})}), null, rim4_84422}; invoke(t199648, NM(747), SITE(125972), t199649, uint32_t(3)); }); });
}
}
}
double S44_84425 = 18.5;
(void)({ const Value t199650 = P15_84418; ({ const Value t199651[] = {Value((S44_84425 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t199652 = T6_84415; ({ const Value t199653[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t199652, NM(559), SITE(125973), t199653, uint32_t(1)); }); })}; invoke(t199650, NM(476), SITE(125974), t199651, uint32_t(5)); }); });
(void)({ const Value t199654 = P15_84418; ({ const Value t199655[] = {listed({listed({Value((S44_84425 - 5.0)), Value(2.4)}), listed({Value((S44_84425 - 4.9)), Value(4.4), Value((S44_84425 - 4.0)), Value(5.0)}), listed({Value((S44_84425 - 3.4)), Value(8.6), Value((S44_84425 - 1.4)), Value(9.6)}), listed({Value((S44_84425 - 0.8)), Value(13.0), Value(S44_84425), Value(19.0)}), listed({Value((S44_84425 + 0.8)), Value(13.0), Value((S44_84425 + 1.4)), Value(9.6)}), listed({Value((S44_84425 + 3.4)), Value(8.6), Value((S44_84425 + 4.0)), Value(5.0)}), listed({Value((S44_84425 + 4.9)), Value(4.4), Value((S44_84425 + 5.0)), Value(2.4)})}), gold2_84421}; invoke(t199654, NM(747), SITE(125975), t199655, uint32_t(2)); }); });
if (less(get(T6_84415, NM(302), SITE(125976)), Value(1.6), 1)) {
(void)({ const Value t199656 = P15_84418; ({ const Value t199657[] = {listed({listed({listed({Value((S44_84425 - 4.0)), Value(5.0)}), listed({Value((S44_84425 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84425 - 1.5)), Value(9.6)}), listed({Value((S44_84425 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84425 - 1.1)), Value(11.0)}), listed({Value((S44_84425 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84425 - 0.8)), Value(12.4)}), listed({Value((S44_84425 + 0.8)), Value(12.4)})})})}; invoke(t199656, NM(210), SITE(125977), t199657, uint32_t(1)); }); });
}
if (less(get(L5_84424, NM(575), SITE(125978)), Value(0.1), 1)) {
{
(void)({ const Value t199660 = ({ const Value t199658 = K2_84413; ({ const Value t199659[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84424, NM(575), SITE(125979)))))}; invoke(t199658, NM(555), SITE(125980), t199659, uint32_t(2)); }); }); set(c2_84423, NM(27), t199660, SITE(125981)); t199660; });
(void)({ const Value t199661 = c2_84423; ({ const Value t199662[] = {Value((num(({ const Value t199663 = P15_84418; ({ const Value t199664[] = {Value((S44_84425 + ((1.4 * num(({ const Value t199665[] = {K2_84413}; call(G.sunSide_1153, undefined, t199665, uint32_t(1)); }))) * dir_84417)))}; invoke(t199663, NM(477), SITE(125982), t199664, uint32_t(1)); }); })) - 0.8)), ({ const Value t199666 = P15_84418; ({ const Value t199667[] = {Value(8.4)}; invoke(t199666, NM(560), SITE(125983), t199667, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84415, NM(302), SITE(125984)))))}; invoke(t199661, NM(46), SITE(125985), t199662, uint32_t(4)); }); });
}
}
(void)({ const Value t199668[] = {K2_84413, ({ const Value t199669 = P15_84418; ({ const Value t199670[] = {Value(S44_84425)}; invoke(t199669, NM(477), SITE(125986), t199670, uint32_t(1)); }); }), ({ const Value t199671 = P15_84418; ({ const Value t199672[] = {Value(6.0)}; invoke(t199671, NM(560), SITE(125987), t199672, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84415, NM(302), SITE(125988))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84424, NM(65), SITE(125989)))))}; call(G.glow3_3175, undefined, t199668, uint32_t(6)); });
if (less(get(L5_84424, NM(65), SITE(125990)), Value(0.01), 1)) {
{
(void)({ const Value t199675 = ({ const Value t199673 = K2_84413; ({ const Value t199674[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84424, NM(65), SITE(125991)))))}; invoke(t199673, NM(555), SITE(125992), t199674, uint32_t(2)); }); }); set(c2_84423, NM(27), t199675, SITE(125993)); t199675; });
(void)({ const Value t199676 = c2_84423; ({ const Value t199677[] = {Value(({ Value t199680 = ({ const Value t199678 = P15_84418; ({ const Value t199679[] = {Value(S44_84425)}; invoke(t199678, NM(477), SITE(125994), t199679, uint32_t(1)); }); }); (num(t199680) - (3.4 * num(get(T6_84415, NM(302), SITE(125995))))); })), ({ const Value t199681 = P15_84418; ({ const Value t199682[] = {Value(9.0)}; invoke(t199681, NM(560), SITE(125996), t199682, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84415, NM(302), SITE(125997))))), Value((6.6 * num(get(T6_84415, NM(302), SITE(125998)))))}; invoke(t199676, NM(46), SITE(125999), t199677, uint32_t(4)); }); });
}
}
if (less(({ const Value t199683[] = {Value(4.0)}; call(r4_84416, undefined, t199683, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t199684 = P15_84418; ({ const Value t199685[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t199686 = T6_84415; ({ const Value t199687[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t199686, NM(559), SITE(126000), t199687, uint32_t(1)); }); }), Value(1.2)}; invoke(t199684, NM(210), SITE(126001), t199685, uint32_t(3)); }); });
(void)({ const Value t199688 = P15_84418; ({ const Value t199689[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84413, NM(502), SITE(126002))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t199690 = T6_84415; ({ const Value t199691[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t199690, NM(559), SITE(126003), t199691, uint32_t(1)); }); })}; invoke(t199688, NM(562), SITE(126004), t199689, uint32_t(2)); }); });
}
return undefined;
}
// longhouses 101799
Value w13977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84445 = c[0]; Value i_84446 = c[1]; Value T6_84447 = c[2]; 
const Value t199737 = T6_84447; needObject(t199737); Value r4_84448 = get(t199737, NM(61), SITE(126044)); Value P15_84449 = ({ const Value t199738[] = {K2_84445, get(T6_84447, NM(477), SITE(126045)), add(get(T6_84447, NM(8), SITE(126046)), Value(1.0)), get(T6_84447, NM(302), SITE(126047)), get(T6_84447, NM(49), SITE(126048))}; call(G.pen5_3174, undefined, t199738, uint32_t(5)); }); double n3_84450 = (2.0 + double(i32((num(({ const Value t199739[] = {Value(1.0)}; call(r4_84448, undefined, t199739, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199740 = 0.9; set(get(K2_84445, NM(186), SITE(126049)), NM(290), Value(t199740), SITE(126050)); t199740; });
{ double j_84451 = 0.0;
for (; (j_84451 < n3_84450); (j_84451 = (j_84451 + 1.0))) {
{
double a2_84452 = ({ double t199743 = ((j_84451 - (n3_84450 / 2.0)) * 17.0); (t199743 + (5.0 * num(({ const Value t199742[] = {Value((4.0 + j_84451))}; call(r4_84448, undefined, t199742, uint32_t(1)); })))); }); double w_84453 = (9.0 + (4.0 * num(({ const Value t199744[] = {Value((8.0 + j_84451))}; call(r4_84448, undefined, t199744, uint32_t(1)); })))); double up6_84454 = 1.7; double y_84455 = (1.5 * double(i32(j_84451) & i32(1.0))); Value wood5_84456 = ({ const Value t199745 = T6_84447; ({ const Value t199746[] = {({ Value t199748 = G.TEAK_3221; element(t199748, double(i32((num(({ const Value t199747[] = {Value((12.0 + j_84451))}; call(r4_84448, undefined, t199747, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t199745, NM(559), SITE(126051), t199746, uint32_t(1)); }); }); Value l_84457 = Value(array());
{ double e_84458 = 0.0;
for (; (e_84458 <= 5.0); (e_84458 = (e_84458 + 1.0))) {
(void)({ const Value t199750 = l_84457; ({ const Value t199751[] = {listed({listed({Value((a2_84452 + ((w_84453 * e_84458) / 5.0))), Value((y_84455 - 1.0))}), listed({Value((a2_84452 + ((w_84453 * e_84458) / 5.0))), Value((y_84455 + up6_84454))})})}; invoke(t199750, NM(2), SITE(126052), t199751, uint32_t(1)); }); });
} }
(void)({ const Value t199752 = P15_84449; ({ const Value t199753[] = {l_84457, ({ const Value t199754 = T6_84447; ({ const Value t199755[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t199754, NM(559), SITE(126053), t199755, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84447, NM(302), SITE(126054))))))}; invoke(t199752, NM(210), SITE(126055), t199753, uint32_t(3)); }); });
(void)({ const Value t199756 = P15_84449; ({ const Value t199757[] = {Value(a2_84452), Value((y_84455 + up6_84454)), Value(w_84453), Value(2.1), wood5_84456}; invoke(t199756, NM(476), SITE(126056), t199757, uint32_t(5)); }); });
(void)({ const Value t199758 = P15_84449; ({ const Value t199759[] = {Value((a2_84452 + (w_84453 * 0.4))), Value((y_84455 + up6_84454)), Value(0.9), Value(1.7), ({ const Value t199760[] = {K2_84445, ({ const Value t199761[] = {Value((16.0 + j_84451))}; call(r4_84448, undefined, t199761, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199760, uint32_t(3)); })}; invoke(t199758, NM(476), SITE(126057), t199759, uint32_t(5)); }); });
(void)({ const Value t199762 = P15_84449; ({ const Value t199763[] = {listed({listed({Value((a2_84452 - 1.5)), Value(((y_84455 + up6_84454) + 1.3))}), listed({Value((a2_84452 + 1.1)), Value(((y_84455 + up6_84454) + 4.9))}), listed({Value(((a2_84452 + w_84453) - 1.1)), Value(((y_84455 + up6_84454) + 4.9))}), listed({Value(((a2_84452 + w_84453) + 1.5)), Value(((y_84455 + up6_84454) + 1.3))})}), ({ const Value t199764 = T6_84447; ({ const Value t199765[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t199764, NM(559), SITE(126058), t199765, uint32_t(1)); }); })}; invoke(t199762, NM(562), SITE(126059), t199763, uint32_t(2)); }); });
if (less(get(T6_84447, NM(302), SITE(126060)), Value(2.2), 1)) {
(void)({ const Value t199766 = P15_84449; ({ const Value t199767[] = {({ const Value t199768 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t199769[] = {Value(function(w13978, "", 1, {Value(a2_84452), Value(w_84453), Value(y_84455), Value(up6_84454)}, 2))}; invoke(t199768, NM(16), SITE(126061), t199769, uint32_t(1)); }); }), ({ const Value t199770 = K2_84445; ({ const Value t199771[] = {G.BLACK12_3166, Value(0.16)}; invoke(t199770, NM(555), SITE(126062), t199771, uint32_t(2)); }); }), Value(0.6)}; invoke(t199766, NM(210), SITE(126063), t199767, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 101809
Value w13978(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84452 = num(c.fn->held_()[0]); const double w_84453 = num(c.fn->held_()[1]); const double y_84455 = num(c.fn->held_()[2]); const double up6_84454 = num(c.fn->held_()[3]);  Value u_84459 = c[0]; 
return listed({listed({({ const Value t199772[] = {Value((a2_84452 - 1.4)), Value(((a2_84452 + w_84453) + 1.4)), u_84459}; call(G.mix3_265, undefined, t199772, uint32_t(3)); }), Value(((y_84455 + up6_84454) + 1.4))}), listed({({ const Value t199773[] = {Value((a2_84452 + 1.1)), Value(((a2_84452 + w_84453) - 1.1)), u_84459}; call(G.mix3_265, undefined, t199773, uint32_t(3)); }), Value(((y_84455 + up6_84454) + 4.8))})});
}
// market 101920
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84526 = c[0]; Value i_84527 = c[1]; Value T6_84528 = c[2]; 
const Value t200011 = T6_84528; needObject(t200011); Value r4_84529 = get(t200011, NM(61), SITE(126214)); Value y_84530 = ({ const Value t200012 = K2_84526; ({ const Value t200013[] = {({ const Value t200014[] = {K2_84526}; call(G.level_3233, undefined, t200014, uint32_t(1)); }), get(i_84527, NM(493), SITE(126215))}; invoke(t200012, NM(593), SITE(126216), t200013, uint32_t(2)); }); }); const Value t200015 = K2_84526; needObject(t200015); Value c2_84531 = get(t200015, NM(186), SITE(126217)); double n3_84532 = 9.0;
{ double j_84533 = 0.0;
for (; (j_84533 < n3_84532); (j_84533 = (j_84533 + 1.0))) {
{
double run9_84534 = ((j_84533 > 6.0) ? (Jmod((Jmod(({ double t200019 = ({ double t200017 = (num(get(K2_84526, NM(502), SITE(126218))) * 1.4); (t200017 * (truthy(double(i32(j_84533) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200019 + (70.0 * num(({ const Value t200018[] = {Value(j_84533)}; call(r4_84529, undefined, t200018, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84535 = ((j_84533 > 6.0) ? run9_84534 : ({ double t200021 = ((j_84533 - 3.0) * 8.4); (t200021 + (3.0 * num(({ const Value t200020[] = {Value(j_84533)}; call(r4_84529, undefined, t200020, uint32_t(1)); })))); })); double z_84536 = ({ Value t200023 = ({ Value t200022 = get(i_84527, NM(493), SITE(126219)); add(t200022, Value((truthy(double(i32(j_84533) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200023) - ((j_84533 > 6.0) ? 14.0 : 0.0)); }); double m3_84537 = ({ Value t200024 = get(K2_84526, NM(116), SITE(126220)); (num(t200024) / num(add(Value(z_84536), get(K2_84526, NM(587), SITE(126221))))); }); Value P15_84538 = ({ const Value t200025[] = {K2_84526, ({ const Value t200026 = K2_84526; ({ const Value t200027[] = {add(get(i_84527, NM(103), SITE(126222)), Value(a2_84535)), Value(z_84536)}; invoke(t200026, NM(592), SITE(126223), t200027, uint32_t(2)); }); }), ({ Value t200032 = ({ const Value t200028 = K2_84526; ({ const Value t200029[] = {({ const Value t200030[] = {K2_84526}; call(G.level_3233, undefined, t200030, uint32_t(1)); }), Value(z_84536)}; invoke(t200028, NM(593), SITE(126224), t200029, uint32_t(2)); }); }); add(t200032, Value(((0.7 * std::sin(({ double t200031 = (num(get(K2_84526, NM(502), SITE(126225))) * 0.9); (t200031 + j_84533); }))) * 0.5))); }), Value(m3_84537), get(T6_84528, NM(49), SITE(126226)), Value((less(({ const Value t200033[] = {Value((20.0 + j_84533))}; call(r4_84529, undefined, t200033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200025, uint32_t(6)); }); bool big4_84539 = (less(({ const Value t200034[] = {Value((30.0 + j_84533))}; call(r4_84529, undefined, t200034, uint32_t(1)); }), Value(0.42), 0) && (j_84533 < 7.0));
(void)({ const double t200035 = 0.9; set(c2_84531, NM(290), Value(t200035), SITE(126227)); t200035; });
(void)({ const Value t200036[] = {K2_84526, ({ const Value t200037 = P15_84538; ({ const Value t200038[] = {Value(0.0)}; invoke(t200037, NM(477), SITE(126228), t200038, uint32_t(1)); }); }), ({ const Value t200039 = P15_84538; ({ const Value t200040[] = {Value(0.0)}; invoke(t200039, NM(560), SITE(126229), t200040, uint32_t(1)); }); }), Value(((big4_84539 ? 11.0 : 6.0) * m3_84537)), Value((0.5 * m3_84537))}; call(G.mirrorOf_3231, undefined, t200036, uint32_t(5)); });
if (big4_84539) {
{
(void)({ const Value t200041 = P15_84538; ({ const Value t200042[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200043 = T6_84528; ({ const Value t200044[] = {({ Value t200046 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200046, double(i32((num(({ const Value t200045[] = {Value((40.0 + j_84533))}; call(r4_84529, undefined, t200045, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200043, NM(559), SITE(126230), t200044, uint32_t(1)); }); })}; invoke(t200041, NM(747), SITE(126231), t200042, uint32_t(2)); }); });
(void)({ const Value t200047 = P15_84538; ({ const Value t200048[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200049 = T6_84528; ({ const Value t200050[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200049, NM(559), SITE(126232), t200050, uint32_t(1)); }); })}; invoke(t200047, NM(476), SITE(126233), t200048, uint32_t(5)); }); });
(void)({ const Value t200051 = P15_84538; ({ const Value t200052[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200053 = T6_84528; ({ const Value t200054[] = {({ Value t200056 = G.TIN3_3220; element(t200056, double(i32((num(({ const Value t200055[] = {Value((50.0 + j_84533))}; call(r4_84529, undefined, t200055, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200053, NM(559), SITE(126234), t200054, uint32_t(1)); }); })}; invoke(t200051, NM(562), SITE(126235), t200052, uint32_t(2)); }); });
(void)({ const Value t200057 = P15_84538; ({ const Value t200058[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200059[] = {K2_84526, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200059, uint32_t(3)); })}; invoke(t200057, NM(476), SITE(126236), t200058, uint32_t(5)); }); });
(void)({ const Value t200060 = P15_84538; ({ const Value t200061[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200062 = T6_84528; ({ const Value t200063[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200062, NM(559), SITE(126237), t200063, uint32_t(1)); }); }), Value(1.0)}; invoke(t200060, NM(210), SITE(126238), t200061, uint32_t(3)); }); });
{ double e_84540 = 0.0;
for (; (e_84540 < 3.0); (e_84540 = (e_84540 + 1.0))) {
(void)({ const Value t200065 = P15_84538; ({ const Value t200066[] = {Value((3.6 + ((e_84540 - 1.0) * 0.5))), Value((6.4 - (e_84540 * 0.7))), Value(0.42), ({ const Value t200067 = T6_84528; ({ const Value t200068[] = {({ Value t200070 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200070, Jmod(({ double t200069 = j_84533; (t200069 + e_84540); }), 3.0)); })}; invoke(t200067, NM(559), SITE(126239), t200068, uint32_t(1)); }); })}; invoke(t200065, NM(349), SITE(126240), t200066, uint32_t(4)); }); });
} }
if (less(get(T6_84528, NM(302), SITE(126241)), Value(1.4), 1)) {
{
(void)({ const Value t200071 = P15_84538; ({ const Value t200072[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200073 = K2_84526; ({ const Value t200074[] = {G.WHITE14_3164, Value(0.7)}; invoke(t200073, NM(555), SITE(126242), t200074, uint32_t(2)); }); })}; invoke(t200071, NM(747), SITE(126243), t200072, uint32_t(3)); }); });
(void)({ const Value t200077 = ({ const Value t200075 = T6_84528; ({ const Value t200076[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200075, NM(559), SITE(126244), t200076, uint32_t(1)); }); }); set(c2_84531, NM(27), t200077, SITE(126245)); t200077; });
(void)({ const Value t200078 = P15_84538; ({ const Value t200079[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84531, NM(27), SITE(126246))}; invoke(t200078, NM(349), SITE(126247), t200079, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200080[] = {K2_84526, P15_84538, Value(0.0), Value(6.4), ({ const Value t200081 = T6_84528; ({ const Value t200082[] = {({ Value t200084 = G.TEAK_3221; element(t200084, double(i32((num(({ const Value t200083[] = {Value((40.0 + j_84533))}; call(r4_84529, undefined, t200083, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200081, NM(559), SITE(126248), t200082, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200080, uint32_t(5)); });
}
if ((m3_84537 > 1.8)) {
{
{ double e_84543 = 0.0;
for (; (e_84543 < 6.0); (e_84543 = (e_84543 + 1.0))) {
(void)({ const Value t200086 = P15_84538; ({ const Value t200087[] = {Value(((big4_84539 ? 1.3 : (-1.6)) + (e_84543 * 0.42))), Value(((big4_84539 ? 1.35 : 0.62) + (double(i32(e_84543) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200088 = T6_84528; ({ const Value t200089[] = {({ Value t200091 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200091, Jmod(({ double t200090 = j_84533; (t200090 + double(i32(e_84543) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200088, NM(559), SITE(126249), t200089, uint32_t(1)); }); }), Value(false)}; invoke(t200086, NM(349), SITE(126250), t200087, uint32_t(5)); }); });
} }
Value px3_84541 = ({ const Value t200092 = P15_84538; ({ const Value t200093[] = {Value((big4_84539 ? 2.2 : 1.7))}; invoke(t200092, NM(477), SITE(126251), t200093, uint32_t(1)); }); }); Value Q6_84542 = ({ const Value t200094[] = {K2_84526, px3_84541, ({ const Value t200095 = P15_84538; ({ const Value t200096[] = {Value((big4_84539 ? 1.2 : 0.5))}; invoke(t200095, NM(560), SITE(126252), t200096, uint32_t(1)); }); }), Value(m3_84537), get(T6_84528, NM(49), SITE(126253)), get(P15_84538, NM(370), SITE(126254))}; call(G.pen5_3174, undefined, t200094, uint32_t(6)); });
(void)({ const Value t200097 = Q6_84542; ({ const Value t200098[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200099 = T6_84528; ({ const Value t200100[] = {({ Value t200101 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200101, Jmod(j_84533, 3.0)); })}; invoke(t200099, NM(559), SITE(126255), t200100, uint32_t(1)); }); })}; invoke(t200097, NM(562), SITE(126256), t200098, uint32_t(2)); }); });
(void)({ const Value t200102 = Q6_84542; ({ const Value t200103[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200104 = T6_84528; ({ const Value t200105[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200104, NM(559), SITE(126257), t200105, uint32_t(1)); }); })}; invoke(t200102, NM(349), SITE(126258), t200103, uint32_t(4)); }); });
(void)({ const Value t200106[] = {K2_84526, px3_84541, ({ const Value t200107 = P15_84538; ({ const Value t200108[] = {Value((big4_84539 ? 1.2 : 0.5))}; invoke(t200107, NM(560), SITE(126259), t200108, uint32_t(1)); }); }), Value(m3_84537), Value(1.1), Value(0.3), Value(z_84536)}; call(G.cone4_3223, undefined, t200106, uint32_t(7)); });
if (!big4_84539) {
(void)({ const Value t200109 = P15_84538; ({ const Value t200110[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200111 = (num(get(K2_84526, NM(502), SITE(126260))) * 2.0); (t200111 + j_84533); })))))})})}), get(T6_84528, NM(49), SITE(126261)), Value(1.0)}; invoke(t200109, NM(210), SITE(126262), t200110, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84526, NM(207), SITE(126263)), NM(65), SITE(126264)), Value(0.01), 1)) {
(void)({ const Value t200112[] = {K2_84526, P15_84538, listed({listed({Value((big4_84539 ? 1.2 : (-2.4))), Value((big4_84539 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84533, 3.0)) ? G.KEROSENE_3219 : get(G.NEON3_3169, NM(97), SITE(126265))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200112, uint32_t(6)); });
}
}
} }
(void)({ y_84530; undefined; });
return undefined;
}
// express 102022
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84597 = c[0]; Value i_84598 = c[1]; Value T6_84599 = c[2]; 
const Value t200298 = T6_84599; needObject(t200298); Value r4_84600 = get(t200298, NM(61), SITE(126402)); const Value t200299 = f422(i_84598, get(K2_84597, NM(502), SITE(126403))); needObject(t200299); Value X0_84601 = get(t200299, NM(7), SITE(126404)); Value dir_84602 = get(t200299, NM(370), SITE(126405)); Value n3_84603 = get(t200299, NM(126), SITE(126406)); Value span7_84604 = get(t200299, NM(527), SITE(126407)); Value z_84605 = get(i_84598, NM(493), SITE(126408)); double m3_84606 = ({ Value t200300 = get(K2_84597, NM(116), SITE(126409)); (num(t200300) / num(add(z_84605, get(K2_84597, NM(587), SITE(126410))))); }); double L1_84607 = 20.0; const Value t200301 = K2_84597; needObject(t200301); Value c2_84608 = get(t200301, NM(186), SITE(126411)); Value css12_84609 = get(t200301, NM(555), SITE(126412)); Value L5_84610 = get(t200301, NM(207), SITE(126413)); Value blue2_84611 = ({ const Value t200302 = T6_84599; ({ const Value t200303[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t200302, NM(559), SITE(126414), t200303, uint32_t(1)); }); }); Value red_84612 = ({ const Value t200304 = T6_84599; ({ const Value t200305[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t200304, NM(559), SITE(126415), t200305, uint32_t(1)); }); }); Value pale2_84613 = ({ const Value t200306 = T6_84599; ({ const Value t200307[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t200306, NM(559), SITE(126416), t200307, uint32_t(1)); }); }); Value dark5_84614 = ({ const Value t200308 = T6_84599; ({ const Value t200309[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t200308, NM(559), SITE(126417), t200309, uint32_t(1)); }); });
(void)({ const double t200310 = 0.8; set(c2_84608, NM(290), Value(t200310), SITE(126418)); t200310; });
{ double j_84615 = 0.0;
for (; less(Value(j_84615), n3_84603, 0); (j_84615 = (j_84615 + 1.0))) {
{
double wx_84616 = (num(X0_84601) - ((num(dir_84602) * j_84615) * (L1_84607 + 0.8))); Value x_84617 = ({ const Value t200312 = K2_84597; ({ const Value t200313[] = {Value(wx_84616), z_84605}; invoke(t200312, NM(592), SITE(126419), t200313, uint32_t(2)); }); }); double W9_84618 = (L1_84607 * m3_84606);
if (((less(x_84617, Value((num(get(get(K2_84597, NM(476), SITE(126420)), NM(7), SITE(126421))) - W9_84618)), 0) || less(x_84617, add(get(K2_84597, NM(595), SITE(126422)), Value(W9_84618)), 1)) || ({ double t200314 = std::fabs((wx_84616 - num(get(i_84598, NM(103), SITE(126423))))); (t200314 > ((num(span7_84604) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t200315 = get(K2_84597, NM(500), SITE(126424)); ({ const Value t200316[] = {Value(wx_84616), Value(function(w13992, "", 1, {}, 2))}; invoke(t200315, NM(267), SITE(126425), t200316, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t200318 = (1.0 - num(({ const Value t200317[] = {Value(std::fabs((wx_84616 - num(get(i_84598, NM(103), SITE(126426)))))), Value(((num(span7_84604) / 2.0) - 440.0)), Value(((num(span7_84604) / 2.0) - 40.0))}; call(G.ease_267, undefined, t200317, uint32_t(3)); }))); set(c2_84608, NM(30), Value(t200318), SITE(126427)); t200318; });
Value P15_84619 = ({ const Value t200319[] = {K2_84597, x_84617, Value((num(({ const Value t200320 = K2_84597; ({ const Value t200321[] = {({ const Value t200322 = get(K2_84597, NM(104), SITE(126428)); ({ const Value t200323[] = {Value(wx_84616), z_84605}; invoke(t200322, NM(81), SITE(126429), t200323, uint32_t(2)); }); }), z_84605}; invoke(t200320, NM(593), SITE(126430), t200321, uint32_t(2)); }); })) - (0.8 * m3_84606))), Value(m3_84606), get(T6_84599, NM(49), SITE(126431)), dir_84602}; call(G.pen5_3174, undefined, t200319, uint32_t(6)); }); double h4_84620 = (L1_84607 / 2.0);
(void)({ const Value t200324 = P15_84619; ({ const Value t200325[] = {Value(((-h4_84620) + 0.4)), Value(0.3), Value((L1_84607 - 0.8)), Value(0.7), dark5_84614, Value(false)}; invoke(t200324, NM(476), SITE(126432), t200325, uint32_t(6)); }); });
if (!truthy(j_84615)) {
{
(void)({ const Value t200326 = P15_84619; ({ const Value t200327[] = {listed({listed({Value((-h4_84620)), Value(1.0)}), listed({Value((-h4_84620)), Value(3.9)}), listed({Value((h4_84620 - 2.6)), Value(3.9)}), listed({Value((h4_84620 - 0.9)), Value(3.0)}), listed({Value(h4_84620), Value(2.4)}), listed({Value(h4_84620), Value(1.0)})}), red_84612}; invoke(t200326, NM(562), SITE(126433), t200327, uint32_t(2)); }); });
(void)({ const Value t200328 = P15_84619; ({ const Value t200329[] = {Value((-h4_84620)), Value(1.5), Value(L1_84607), Value(0.5), ({ const Value t200330 = T6_84599; ({ const Value t200331[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t200330, NM(559), SITE(126434), t200331, uint32_t(1)); }); }), Value(false)}; invoke(t200328, NM(476), SITE(126435), t200329, uint32_t(6)); }); });
(void)({ const Value t200332 = P15_84619; ({ const Value t200333[] = {Value((h4_84620 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t200334[] = {G.BLACK12_3166, Value(0.7)}; call(css12_84609, undefined, t200334, uint32_t(2)); }), Value(false)}; invoke(t200332, NM(476), SITE(126436), t200333, uint32_t(6)); }); });
(void)({ const Value t200336 = ({ const Value t200335[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84610, NM(65), SITE(126437))))))}; call(css12_84609, undefined, t200335, uint32_t(2)); }); set(c2_84608, NM(27), t200336, SITE(126438)); t200336; });
(void)({ const Value t200337 = c2_84608; ({ const Value t200338[] = {Value((num(({ const Value t200339 = P15_84619; ({ const Value t200340[] = {Value((h4_84620 - 0.2))}; invoke(t200339, NM(477), SITE(126439), t200340, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t200341 = P15_84619; ({ const Value t200342[] = {Value(2.0)}; invoke(t200341, NM(560), SITE(126440), t200342, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t200337, NM(46), SITE(126441), t200338, uint32_t(4)); }); });
if (less(get(L5_84610, NM(65), SITE(126442)), Value(0.01), 1)) {
(void)({ const Value t200343[] = {K2_84597, ({ const Value t200344 = P15_84619; ({ const Value t200345[] = {Value(h4_84620)}; invoke(t200344, NM(477), SITE(126443), t200345, uint32_t(1)); }); }), ({ const Value t200346 = P15_84619; ({ const Value t200347[] = {Value(2.0)}; invoke(t200346, NM(560), SITE(126444), t200347, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84610, NM(65), SITE(126445)))))}; call(G.glow3_3175, undefined, t200343, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t200348 = P15_84619; ({ const Value t200349[] = {Value((-h4_84620)), Value(1.0), Value(L1_84607), Value(2.7), blue2_84611}; invoke(t200348, NM(476), SITE(126446), t200349, uint32_t(5)); }); });
(void)({ const Value t200350 = P15_84619; ({ const Value t200351[] = {Value((-h4_84620)), Value(2.05), Value(L1_84607), Value(1.0), pale2_84613, Value(false)}; invoke(t200350, NM(476), SITE(126447), t200351, uint32_t(6)); }); });
(void)({ const Value t200352 = P15_84619; ({ const Value t200353[] = {Value((-h4_84620)), Value(1.2), Value(L1_84607), Value(0.22), red_84612, Value(false)}; invoke(t200352, NM(476), SITE(126448), t200353, uint32_t(6)); }); });
(void)({ const Value t200354 = P15_84619; ({ const Value t200355[] = {listed({listed({Value((-h4_84620)), Value(3.7)}), listed({Value(((-h4_84620) + 0.6)), Value(4.1)}), listed({Value((h4_84620 - 0.6)), Value(4.1)}), listed({Value(h4_84620), Value(3.7)})}), dark5_84614}; invoke(t200354, NM(562), SITE(126449), t200355, uint32_t(2)); }); });
Value win3_84621 = ({ const Value t200356[] = {({ const Value t200357 = K2_84597; ({ const Value t200358[] = {({ const Value t200359 = K2_84597; ({ const Value t200360[] = {({ const Value t200361 = L5_84610; ({ const Value t200362[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t200361, NM(193), SITE(126450), t200362, uint32_t(1)); }); }), get(L5_84610, NM(104), SITE(126451)), Value(0.3)}; invoke(t200359, NM(556), SITE(126452), t200360, uint32_t(3)); }); }), G.WARM15_3165, Value((0.9 * num(get(L5_84610, NM(65), SITE(126453)))))}; invoke(t200357, NM(556), SITE(126454), t200358, uint32_t(3)); }); })}; call(css12_84609, undefined, t200356, uint32_t(1)); });
{ double e_84623 = 0.0;
for (; (e_84623 < 8.0); (e_84623 = (e_84623 + 1.0))) {
(void)({ const Value t200364 = P15_84619; ({ const Value t200365[] = {Value((((-h4_84620) + 1.4) + (e_84623 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84621, Value(false)}; invoke(t200364, NM(476), SITE(126455), t200365, uint32_t(6)); }); });
} }
if ((m3_84606 > 2.6)) {
{
{ double e_84624 = 0.0;
for (; (e_84624 < 8.0); (e_84624 = (e_84624 + 1.0))) {
if (less(({ const Value t200367[] = {Value(({ double t200368 = (40.0 + e_84624); (t200368 + (j_84615 * 8.0)); }))}; call(r4_84600, undefined, t200367, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t200369 = P15_84619; ({ const Value t200370[] = {Value((((-h4_84620) + 2.1) + (e_84624 * 2.24))), Value(2.4), Value(0.2), ({ const Value t200371 = T6_84599; ({ const Value t200372[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t200371, NM(559), SITE(126456), t200372, uint32_t(1)); }); }), Value(false)}; invoke(t200369, NM(349), SITE(126457), t200370, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t200373 = 1.0; set(c2_84608, NM(30), Value(t200373), SITE(126458)); t200373; });
return undefined;
}
// fronts8 103923
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85428 = c[0]; 
Value t_85429 = ({ const Value t202587 = get(K2_85428, NM(450), SITE(127953)); ({ const Value t202588[] = {Value(function(w14096, "", 1, {K2_85428}, 2))}; invoke(t202587, NM(208), SITE(127954), t202588, uint32_t(1)); }); }); Value look7_85430 = ({ const Value t202591 = t_85429; !truthy(t202591) ? t202591 : get(({ const Value t202589[] = {K2_85428, Value((num(({ Value t202590 = get(t_85429, NM(103), SITE(127955)); add(t202590, get(t_85429, NM(101), SITE(127956))); })) / 2.0))}; call(G.region_3257, undefined, t202589, uint32_t(2)); }), NM(256), SITE(127957)); });
if (equal(look7_85430, TX(53))) {
(void)f3185(K2_85428);
} else {
if (equal(look7_85430, TX(601))) {
(void)f3203(K2_85428);
} else {
(void)({ const Value t202592 = G.view5_3244; ({ const Value t202593[] = {K2_85428}; invoke(t202592, NM(1483), SITE(127958), t202593, uint32_t(1)); }); });
}
}
return undefined;
}
// citygate 105880
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86601 = c[0]; Value i_86602 = c[1]; Value T6_86603 = c[2]; 
Value P15_86604 = ({ const Value t206013[] = {K2_86601, i_86602, T6_86603}; call(G.PT2_3291, undefined, t206013, uint32_t(3)); }); Value q2_86605 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86606 = ({ const Value t206014 = T6_86603; ({ const Value t206015[] = {q2_86605}; invoke(t206014, NM(559), SITE(129961), t206015, uint32_t(1)); }); }); Value pale2_86607 = ({ const Value t206016 = T6_86603; ({ const Value t206017[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206016, NM(559), SITE(129962), t206017, uint32_t(1)); }); });
(void)({ const Value t206018 = P15_86604; ({ const Value t206019[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86606}; invoke(t206018, NM(476), SITE(129963), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = P15_86604; ({ const Value t206021[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86606}; invoke(t206020, NM(476), SITE(129964), t206021, uint32_t(5)); }); });

(void)f14250((-16.0), (-7.0), 7.0, P15_86604, col_86606);
(void)f14250(7.0, 16.0, 7.0, P15_86604, col_86606);
(void)f14250((-7.0), 7.0, 10.4, P15_86604, col_86606);
{ double e_86613 = 0.0;
for (; (e_86613 < 3.0); (e_86613 = (e_86613 + 1.0))) {
(void)({ const Value t206023 = P15_86604; ({ const Value t206024[] = {listed({listed({Value(((-3.4) - (e_86613 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86613 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86613 * 0.7))), Value((7.0 + (e_86613 * 0.6))), Value(0.0), Value((7.6 + (e_86613 * 0.6)))}), listed({Value((4.7 + (e_86613 * 0.7))), Value((7.0 + (e_86613 * 0.6))), Value((3.4 + (e_86613 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86613 * 0.7))), Value(0.0)})}), (truthy(e_86613) ? null : ({ const Value t206025 = K2_86601; ({ const Value t206026[] = {({ const Value t206027 = K2_86601; ({ const Value t206028[] = {({ const Value t206029 = get(K2_86601, NM(207), SITE(129965)); ({ const Value t206030[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206029, NM(193), SITE(129966), t206030, uint32_t(1)); }); }), G.OIL_3289, Value((0.4 * num(get(get(K2_86601, NM(207), SITE(129967)), NM(65), SITE(129968)))))}; invoke(t206027, NM(556), SITE(129969), t206028, uint32_t(3)); }); })}; invoke(t206025, NM(555), SITE(129970), t206026, uint32_t(1)); }); })), pale2_86607}; invoke(t206023, NM(747), SITE(129971), t206024, uint32_t(3)); }); });
} }
(void)({ const Value t206031 = P15_86604; ({ const Value t206032[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86607, Value(1.0)}; invoke(t206031, NM(210), SITE(129972), t206032, uint32_t(3)); }); });
for (Walk t206033(listed({Value((-12.0)), Value(12.0)})); t206033.next();) { Value a2_86614 = t206033.now();
(void)({ Value t206036 = add(get(i_86602, NM(103), SITE(129973)), a2_86614); double t206037 = (num(get(i_86602, NM(493), SITE(129974))) - 0.4); double t206038 = double(i32(num(a2_86614)) & i32(7.0)); Value t206039 = get(T6_86603, NM(559), SITE(129975)); Value t206040 = ({ 0.0; undefined; }); f2980(K2_86601, TX(13190), t206036, Value(t206037), Value(8.0), Value(t206038), t206039, t206040, ({ const Value t206034 = P15_86604; ({ const Value t206035[] = {Value(0.0)}; invoke(t206034, NM(560), SITE(129976), t206035, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86601, NM(207), SITE(129977)), NM(65), SITE(129978)), Value(0.01), 1)) {
(void)({ const Value t206041[] = {K2_86601, P15_86604, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t206041, uint32_t(6)); });
}
return undefined;
}
// f3 106231
Value f14283(Value q2_86847, Value K2_86842) { 
return ({ const Value t206876 = K2_86842; ({ const Value t206877[] = {({ const Value t206878 = K2_86842; ({ const Value t206879[] = {({ const Value t206880 = get(K2_86842, NM(207), SITE(130476)); ({ const Value t206881[] = {q2_86847}; invoke(t206880, NM(193), SITE(130477), t206881, uint32_t(1)); }); }), get(get(K2_86842, NM(207), SITE(130478)), NM(104), SITE(130479)), Value((0.3 * num(get(get(K2_86842, NM(207), SITE(130480)), NM(65), SITE(130481)))))}; invoke(t206878, NM(556), SITE(130482), t206879, uint32_t(3)); }); })}; invoke(t206876, NM(555), SITE(130483), t206877, uint32_t(1)); }); });
}
// P03 108156
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87396 = c[0]; Value T6_87397 = c[1]; Value i_87398 = c[2]; 
(void)({ const double t208070 = 0.9; set(get(K2_87396, NM(186), SITE(131189)), NM(290), Value(t208070), SITE(131190)); t208070; });
return ({ const Value t208071[] = {K2_87396, get(T6_87397, NM(477), SITE(131191)), add(({ const Value t208072 = K2_87396; ({ const Value t208073[] = {({ const Value t208074 = get(K2_87396, NM(500), SITE(131192)); ({ const Value t208075[] = {get(i_87398, NM(103), SITE(131193))}; invoke(t208074, NM(42), SITE(131194), t208075, uint32_t(1)); }); }), get(i_87398, NM(493), SITE(131195))}; invoke(t208072, NM(593), SITE(131196), t208073, uint32_t(2)); }); }), Value(1.0)), get(T6_87397, NM(302), SITE(131197)), get(T6_87397, NM(49), SITE(131198))}; call(G.pen5_3174, undefined, t208071, uint32_t(5)); });
}
// function 109145
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87596 = c[0]; 
Value t_87597 = ({ const Value t208447 = get(K2_87596, NM(450), SITE(131360)); ({ const Value t208448[] = {Value(function(w14505, "", 1, {K2_87596}, 2))}; invoke(t208447, NM(208), SITE(131361), t208448, uint32_t(1)); }); }); Value look7_87598 = ({ const Value t208453 = t_87597; !truthy(t208453) ? t208453 : get(({ Value t208452 = get(K2_87596, NM(646), SITE(131362)); element(t208452, get(({ const Value t208449 = get(K2_87596, NM(500), SITE(131363)); ({ const Value t208450[] = {Value((num(({ Value t208451 = get(t_87597, NM(103), SITE(131364)); add(t208451, get(t_87597, NM(101), SITE(131365))); })) / 2.0))}; invoke(t208449, NM(480), SITE(131366), t208450, uint32_t(1)); }); }), NM(199), SITE(131367))); }), NM(256), SITE(131368)); });
if (truthy(({ const Value t208454 = t_87597; !truthy(t208454) ? t208454 : Value(!equal(look7_87598, TX(53))); }))) {
(void)({ const Value t208455[] = {K2_87596, Value((equal(look7_87598, TX(601)) ? 0.34 : (truthy(look7_87598) ? 0.92 : 0.6)))}; call(G.stalls_3372, undefined, t208455, uint32_t(2)); });
}
return undefined;
}
// walk2 109195
Value w14515(const Call& c) { (void)c;     Value K2_87636 = c[0]; Value x_87637 = c[1]; Value z_87638 = c[2]; Value seed2_87639 = c[3]; Value dir_87640 = c[4]; Value u_87641 = c[5]; Value t208511 = c[6]; if (t208511.undef()) t208511 = Value(object()); Value o_87642 = t208511; 
return ({ const Value t208512 = K2_87636; ({ const Value t208513[] = {add(x_87637, Value((num(dir_87640) * num(u_87641)))), z_87638, ({ Obj* t208514 = object(4); copyInto(t208514, ({ const Value t208515 = K2_87636; ({ const Value t208516[] = {seed2_87639}; invoke(t208515, NM(631), SITE(131434), t208516, uint32_t(1)); }); })); t208514->put(NM(370), dir_87640); t208514->put(NM(496), Value((num(add(Value((num(get(K2_87636, NM(502), SITE(131435))) * 1.15)), seed2_87639)) * 4.6))); copyInto(t208514, o_87642); Value{t208514}; })}; invoke(t208512, NM(505), SITE(131436), t208513, uint32_t(3)); }); });
}
// liveoak 109236
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87673 = c[0]; 
Value m3_87674 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_87676 = 0.0;
for (; (i_87676 < 7.0); (i_87676 = (i_87676 + 1.0))) {
{
double u_87677 = (((i_87676 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208568 = m3_87674; ({ const Value t208569[] = {({ const Value t208570[] = {Value(({ double t208571 = (num(s2_87673) * 13.0); (t208571 + i_87676); })), Value((u_87677 * 0.56)), Value(((0.6 - ((0.1 * u_87677) * u_87677)) + (0.06 * num(({ const Value t208572[] = {s2_87673, Value(i_87676)}; call(G.hash_268, undefined, t208572, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t208570, uint32_t(7)); })}; invoke(t208568, NM(2), SITE(131470), t208569, uint32_t(1)); }); });
}
} }
(void)({ const Value t208573 = m3_87674; ({ const Value t208574[] = {({ const Value t208575[] = {s2_87673, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t208575, uint32_t(7)); })}; invoke(t208573, NM(2), SITE(131471), t208574, uint32_t(1)); }); });
{ double i_87678 = 0.0;
for (; (i_87678 < 13.0); (i_87678 = (i_87678 + 1.0))) {
{
double x_87679 = ({ double t208578 = ((((i_87678 / 12.0) * 2.0) - 1.0) * 0.62); (t208578 + (0.04 * (num(({ const Value t208577[] = {s2_87673, Value(i_87678), Value(8.0)}; call(G.hash_268, undefined, t208577, uint32_t(3)); })) - 0.5))); }); double y_87680 = (0.5 - (0.06 * num(({ const Value t208579[] = {s2_87673, Value(i_87678), Value(6.0)}; call(G.hash_268, undefined, t208579, uint32_t(3)); })))); double L5_87681 = (0.1 + (0.16 * num(({ const Value t208580[] = {s2_87673, Value(i_87678), Value(5.0)}; call(G.hash_268, undefined, t208580, uint32_t(3)); }))));
(void)({ const Value t208581 = m3_87674; ({ const Value t208582[] = {listed({listed({Value((x_87679 - 0.014)), Value(y_87680)}), listed({Value((x_87679 - 0.01)), Value((y_87680 - (L5_87681 * 0.6)))}), listed({Value(x_87679), Value((y_87680 - L5_87681))}), listed({Value((x_87679 + 0.012)), Value((y_87680 - (L5_87681 * 0.5)))}), listed({Value((x_87679 + 0.014)), Value(y_87680)})})}; invoke(t208581, NM(2), SITE(131472), t208582, uint32_t(1)); }); });
}
} }
Value g_87675 = ({ const Value t208583[] = {m3_87674}; call(G.many3_3183, undefined, t208583, uint32_t(1)); });
(void)({ const Value t208584 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_87675, NM(52), t208584, SITE(131473)); t208584; });
(void)({ const double t208585 = 24.0; set(g_87675, NM(56), Value(t208585), SITE(131474)); t208585; });
(void)({ const Value t208586 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_87675, NM(57), t208586, SITE(131475)); t208586; });
return g_87675;
}
// doyOf2 111560
Value w14704(const Call& c) { (void)c;     Value K2_88917 = c[0]; 
return Value(Jmod(num(({ Value t212384 = get(get(K2_88917, NM(500), SITE(133827)), NM(629), SITE(133828)); add(t212384, Value((num(get(get(K2_88917, NM(268), SITE(133829)), NM(174), SITE(133830))) / 24.0))); })), 365.0));
}
// lagoon 111639
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value X_89005 = c[0]; Value z_89006 = c[1]; Value base11_89007 = c[2]; Value k_89008 = c[3]; Value sd_89009 = c[4]; 
Value n3_89010 = ({ const Value t212534[] = {sd_89009, k_89008, X_89005, z_89006}; call(G.roll4_3495, undefined, t212534, uint32_t(4)); }); double end2_89011 = (72.0 + (16.0 * num(({ const Value t212535[] = {sd_89009, Value(1627.0), Value((num(X_89005) / 420.0))}; call(G.noise_269, undefined, t212535, uint32_t(3)); }))));
if (less(z_89006, Value((end2_89011 + 16.0)), 0)) {
return ({ const Value t212536[] = {({ Value t212539 = ({ const Value t212537[] = {Value((num(base11_89007) - 0.6)), Value(Jmax(1.4, (num(base11_89007) - 3.0))), ({ const Value t212538[] = {z_89006, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t212538, uint32_t(3)); })}; call(G.mix3_265, undefined, t212537, uint32_t(3)); }); add(t212539, Value((0.2 * num(n3_89010)))); }), Value((-5.0)), ({ const Value t212540[] = {z_89006, Value((end2_89011 - 6.0)), Value((end2_89011 + 16.0))}; call(G.ease_267, undefined, t212540, uint32_t(3)); })}; call(G.mix3_265, undefined, t212536, uint32_t(3)); });
}
if (less(z_89006, Value(640.0), 0)) {
return Value(((less(z_89006, Value(200.0), 1) && less(({ const Value t212541[] = {sd_89009, add(k_89008, Value(220.0)), Value((num(X_89005) / ((num(z_89006) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t212541, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89010))) : (-8.0)));
}
return Value(({ double t212542 = (2.2 + (0.0006 * num(z_89006))); (t212542 + (0.5 * num(n3_89010))); }));
}
// harbour 111645
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value X_89012 = c[0]; Value z_89013 = c[1]; Value base11_89014 = c[2]; Value k_89015 = c[3]; Value sd_89016 = c[4]; Value w_89017 = c[5]; Value land2_89018 = c[6]; 
(void)({ const Value t212543 = land2_89018; ({ const Value t212544[] = {X_89012, Value(1000000000.0), Value(0.0)}; invoke(t212543, NM(622), SITE(133901), t212544, uint32_t(3)); }); });
Value shore6_89019 = ({ const Value t212545[] = {land2_89018, X_89012, Value((num(({ const Value t212546[] = {sd_89016, X_89012}; call(G.SHORE_3178, undefined, t212546, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212545, uint32_t(4)); }); Value n3_89020 = ({ const Value t212547[] = {sd_89016, k_89015, X_89012, z_89013}; call(G.roll4_3495, undefined, t212547, uint32_t(4)); });
if (less(z_89013, shore6_89019, 0)) {
return ({ Value t212552 = ({ const Value t212548[] = {Value((num(base11_89014) - 0.6)), ({ const Value t212549[] = {Value(Jmax(2.2, (num(base11_89014) - 3.0))), Value(1.0), ({ const Value t212550[] = {z_89013, Value(58.0), shore6_89019}; call(G.ease_267, undefined, t212550, uint32_t(3)); })}; call(G.mix3_265, undefined, t212549, uint32_t(3)); }), ({ const Value t212551[] = {z_89013, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t212551, uint32_t(3)); })}; call(G.mix3_265, undefined, t212548, uint32_t(3)); }); add(t212552, Value((0.2 * num(n3_89020)))); });
}
return Value(((less(z_89013, Value(2600.0), 1) && less(({ const Value t212553[] = {sd_89016, add(k_89015, Value(200.0)), Value((num(X_89012) / ((num(z_89013) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t212553, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89013))) : (-8.0)));
}
// springs 111663
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value X_89033 = c[0]; Value z_89034 = c[1]; Value base11_89035 = c[2]; Value k_89036 = c[3]; Value sd_89037 = c[4]; 
double up6_89038 = Jmax(0.0, (num(base11_89035) - 5.5)); Value n3_89039 = ({ const Value t212566[] = {sd_89037, k_89036, X_89033, z_89034}; call(G.roll4_3495, undefined, t212566, uint32_t(4)); });
if (less(z_89034, Value(58.0), 0)) {
return Value(((G.RUN2_3510 + up6_89038) + 0.45));
}
if (less(z_89034, Value(82.0), 0)) {
return Value(((G.RUN2_3510 + up6_89038) - 1.6));
}
return Value(({ double t212570 = ({ double t212569 = ({ double t212568 = ((G.RUN2_3510 + up6_89038) + 1.1); (t212568 + ({ double t212567 = (Jmin((num(z_89034) - 82.0), 900.0) * 0.008); (t212567 * num(add(Value(1.0), n3_89039))); })); }); (t212569 + (1.2 * num(n3_89039))); }); (t212570 + (less(z_89034, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89039))) : 0.0)); }));
}
// night6 114053
Value w14918(const Call& c) { (void)c;     Value e_90260 = c[0]; 
return Value(less(get(e_90260, NM(65), SITE(135968)), Value(0.7), 1));
}
// green 115510
Value w15038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90611 = c[0]; Value y_90612 = c[1]; Value w_90613 = c[2]; Value h4_90614 = c[3]; Value sd_90615 = c[4]; Value t216859 = c[5]; if (t216859.undef()) t216859 = Value(1.0); Value dense_90616 = t216859; 
const Value t216860 = self; needObject(t216860); Value c2_90617 = get(t216860, NM(186), SITE(136344)); double n3_90618 = Jmax(2.0, Jround((((num(w_90613) / Jmax(num(h4_90614), 0.8)) * 1.5) * num(dense_90616))));
{ double e_90619 = 0.0;
for (; (e_90619 < 2.0); (e_90619 = (e_90619 + 1.0))) {
{
(void)({ const Value t216862 = c2_90617; invoke(t216862, NM(119), SITE(136345), nullptr, uint32_t(0)); });
{ double i_90620 = 0.0;
for (; (i_90620 < n3_90618); (i_90620 = (i_90620 + 1.0))) {
{
double r4_90621 = (num(h4_90614) * (0.42 + (0.3 * num(({ const Value t216864[] = {sd_90615, Value(i_90620), Value(e_90619)}; call(G.hash_268, undefined, t216864, uint32_t(3)); }))))); Value X_90622 = add(x_90611, Value(((({ double t216866 = (i_90620 + 0.2); (t216866 + (0.6 * num(({ const Value t216865[] = {sd_90615, Value(i_90620), Value((e_90619 + 3.0))}; call(G.hash_268, undefined, t216865, uint32_t(3)); })))); }) * num(w_90613)) / n3_90618))); Value Y_90623 = ({ Value t216870 = add(y_90612, Value((r4_90621 * 0.6))); add(t216870, Value(({ double t216869 = ({ double t216868 = (num(h4_90614) * 0.3); (t216868 * num(({ const Value t216867[] = {sd_90615, Value(i_90620), Value((e_90619 + 5.0))}; call(G.hash_268, undefined, t216867, uint32_t(3)); }))); }); (t216869 * (truthy(e_90619) ? 1.0 : 0.4)); }))); });
(void)({ const Value t216871 = c2_90617; ({ const Value t216872[] = {add(X_90622, Value(r4_90621)), Y_90623}; invoke(t216871, NM(326), SITE(136346), t216872, uint32_t(2)); }); });
(void)({ const Value t216873 = c2_90617; ({ const Value t216874[] = {X_90622, Y_90623, Value(r4_90621), Value(0.0), Value(G.TAU47_3620)}; invoke(t216873, NM(275), SITE(136347), t216874, uint32_t(5)); }); });
}
} }
(void)({ const Value t216878 = ({ const Value t216875 = self; ({ const Value t216876[] = {({ Value t216877 = G.LEAFS_3630; element(t216877, double(i32(num(add(sd_90615, Value(e_90619)))) & i32(3.0))); })}; invoke(t216875, NM(806), SITE(136348), t216876, uint32_t(1)); }); }); set(c2_90617, NM(27), t216878, SITE(136349)); t216878; });
(void)({ const Value t216879 = c2_90617; invoke(t216879, NM(204), SITE(136350), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// column 115706
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90717 = c[0]; Value w_90718 = c[1]; Value h4_90719 = c[2]; Value sd_90720 = c[3]; 
Value l_90722 = Value(array()); double n3_90723 = 26.0;
{ double i_90726 = 0.0;
for (; (i_90726 <= n3_90723); (i_90726 = (i_90726 + 1.0))) {
(void)({ const Value t217052 = l_90722; ({ const Value t217053[] = {listed({Value((-f15061((i_90726 / n3_90723), w_90718))), Value(((num(h4_90719) * i_90726) / n3_90723))})}; invoke(t217052, NM(2), SITE(136425), t217053, uint32_t(1)); }); });
} }
{ double i_90727 = n3_90723;
for (; (i_90727 >= 0.0); (i_90727 = (i_90727 - 1.0))) {
(void)({ const Value t217055 = l_90722; ({ const Value t217056[] = {listed({Value(f15061((i_90727 / n3_90723), w_90718)), Value(((num(h4_90719) * i_90727) / n3_90723))})}; invoke(t217055, NM(2), SITE(136426), t217056, uint32_t(1)); }); });
} }
(void)({ const Value t217057 = B14_90717; ({ const Value t217058[] = {l_90722, ({ Value t217059 = G.STONE3_3631; element(t217059, Jmod(num(sd_90720), 5.0)); })}; invoke(t217057, NM(562), SITE(136427), t217058, uint32_t(2)); }); });
Value c2_90724 = get(B14_90717, NM(186), SITE(136428));
(void)({ const Value t217060 = c2_90724; invoke(t217060, NM(35), SITE(136429), nullptr, uint32_t(0)); });
(void)({ const Value t217061 = B14_90717; ({ const Value t217062[] = {l_90722}; invoke(t217061, NM(314), SITE(136430), t217062, uint32_t(1)); }); });
(void)({ const Value t217063 = c2_90724; invoke(t217063, NM(277), SITE(136431), nullptr, uint32_t(0)); });
(void)({ const Value t217064 = c2_90724; invoke(t217064, NM(121), SITE(136432), nullptr, uint32_t(0)); });
(void)({ const Value t217065 = B14_90717; ({ const Value t217066[] = {Value((-num(w_90718))), w_90718, Value(6.0), Value((num(h4_90719) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_90720, Value(0.62)}; invoke(t217065, NM(1730), SITE(136433), t217066, uint32_t(10)); }); });
{ double y_90728 = 30.0;
for (; less(Value(y_90728), h4_90719, 0); (void)(y_90728 = (y_90728 + 34.0))) {
{
(void)({ const Value t217068 = B14_90717; ({ const Value t217069[] = {Value((-num(w_90718))), Value(y_90728), Value((2.0 * num(w_90718))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217068, NM(476), SITE(136434), t217069, uint32_t(6)); }); });
(void)({ const Value t217070 = B14_90717; ({ const Value t217071[] = {Value((-num(w_90718))), Value((y_90728 + 0.3)), Value((2.0 * num(w_90718))), Value(3.0), add(sd_90720, Value(y_90728))}; invoke(t217070, NM(97), SITE(136435), t217071, uint32_t(5)); }); });
if (truthy(get(B14_90717, NM(126), SITE(136436)))) {
(void)({ const Value t217072 = B14_90717; ({ const Value t217073[] = {Value(0.0), Value((y_90728 + 3.0)), Value((num(w_90718) * 0.8)), G.WARM21_3624, Value(0.3)}; invoke(t217072, NM(524), SITE(136437), t217073, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217074 = B14_90717; ({ const Value t217075[] = {Value(((-num(w_90718)) * 0.7)), Value(0.0), Value((num(w_90718) * 1.4)), h4_90719, Value(0.5)}; invoke(t217074, NM(15), SITE(136438), t217075, uint32_t(5)); }); });
(void)({ const Value t217076 = c2_90724; invoke(t217076, NM(40), SITE(136439), nullptr, uint32_t(0)); });
(void)({ const Value t217077 = B14_90717; ({ const Value t217078[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_90719, ({ const Value t217079 = B14_90717; ({ const Value t217080[] = {G.COOL2_3625, Value(0.5), Value(0.16)}; invoke(t217079, NM(220), SITE(136440), t217080, uint32_t(3)); }); }), Value(0.0)}; invoke(t217077, NM(476), SITE(136441), t217078, uint32_t(6)); }); });
return undefined;
}
// height 119512
Value w15294(const Call& c) { (void)c;      
return Value(0.0);
}
// bright2 120013
Value w15334(const Call& c) { (void)c;     Value L5_91904 = c[0]; Value k_91905 = c[1]; 
return (less(get(L5_91904, NM(65), SITE(138007)), k_91905, 3) ? L5_91904 : ({ const Value t219837 = global(NM(50), SITE(138005)); ({ const Value t219838[] = {L5_91904, made(SHAPE(2189), {made(SHAPE(2190), {k_91905})})}; invoke(t219837, NM(1608), SITE(138006), t219838, uint32_t(2)); }); }));
}
// curtain 121970
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92858 = c[0]; Value P15_92859 = c[1]; Value a2_92860 = c[2]; Value y_92861 = c[3]; Value w_92862 = c[4]; Value h4_92863 = c[5]; Value q2_92864 = c[6]; Value t_92865 = c[7]; 
Value f3_92866 = ({ const Value t222126[] = {K2_92858}; call(G.near6_3171, undefined, t222126, uint32_t(1)); }); double n3_92867 = Jmax(2.0, Jround((num(w_92862) / 0.5)));
(void)({ const Value t222127 = P15_92859; ({ const Value t222128[] = {listed({listed({listed({Value((num(a2_92860) - 0.1)), y_92861}), listed({add(add(a2_92860, w_92862), Value(0.1)), y_92861})})}), ({ const Value t222129[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_92866, undefined, t222129, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92859, NM(302), SITE(139307))))))}; invoke(t222127, NM(210), SITE(139308), t222128, uint32_t(3)); }); });
{ double i_92870 = 0.0;
for (; (i_92870 < n3_92867); (i_92870 = (i_92870 + 1.0))) {
(void)({ const Value t222131 = P15_92859; ({ const Value t222132[] = {listed({listed({add(add(a2_92860, Value(((num(w_92862) * i_92870) / n3_92867))), Value(0.02)), y_92861}), listed({Value((num(add(a2_92860, Value(((num(w_92862) * (i_92870 + 1.0)) / n3_92867)))) - 0.02)), y_92861}), listed({Value(({ double t222133 = (num(add(a2_92860, Value(((num(w_92862) * (i_92870 + 1.0)) / n3_92867)))) - 0.03); (t222133 + f15511(i_92870, K2_92858, a2_92860)); })), Value((num(y_92861) - num(h4_92863)))}), listed({({ Value t222134 = add(add(a2_92860, Value(((num(w_92862) * i_92870) / n3_92867))), Value(0.03)); add(t222134, Value(f15511(i_92870, K2_92858, a2_92860))); }), Value((num(y_92861) - num(h4_92863)))})}), ({ const Value t222135[] = {q2_92864}; call(f3_92866, undefined, t222135, uint32_t(1)); }), Value(false)}; invoke(t222131, NM(562), SITE(139309), t222132, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222136 = t_92865; !truthy(t222136) ? t222136 : Value(((num(h4_92863) * num(get(P15_92859, NM(302), SITE(139310)))) > 5.0)); }))) {
(void)({ const Value t222137 = P15_92859; ({ const Value t222138[] = {t_92865, add(a2_92860, Value((num(w_92862) / 2.0))), Value((num(y_92861) - (num(h4_92863) * 0.82))), Value(({ double t222141 = (num(h4_92863) * 0.72); Jmin(t222141, ({ double t222140 = (num(w_92862) * 0.9); (t222140 / num(lengthOf(({ Arr* t222139 = array(1); spread(t222139, t_92865); Value{t222139}; }), SITE(139311)))); })); })), ({ const Value t222142 = K2_92858; ({ const Value t222143[] = {({ const Value t222144 = get(K2_92858, NM(207), SITE(139312)); ({ const Value t222145[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222144, NM(193), SITE(139313), t222145, uint32_t(1)); }); })}; invoke(t222142, NM(555), SITE(139314), t222143, uint32_t(1)); }); })}; invoke(t222137, NM(39), SITE(139315), t222138, uint32_t(5)); }); });
}
return undefined;
}
// sw 121971
double f15511(double i_92869, Value K2_92858, Value a2_92860) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_92858, NM(502), SITE(139316))) * 1.3) + (i_92869 * 0.8))), a2_92860))));
}
// twigs 122031
Value w15517(const Call& c) { (void)c;     Value wide4_92916 = c[0]; Value low9_92917 = c[1]; Value rise_92918 = c[2]; 
return Value(function(w15518, "", 1, {rise_92918, wide4_92916, low9_92917}, 2));
}
// to2 122127
Value f15535(Value n3_93009, Value q2_93010, Value u_93011, Value l2_93006) { Globals& G = *now_; 
if (truthy(element(l2_93006, n3_93009))) {
(void)({ const Value t222381 = ({ const Value t222379[] = {element(l2_93006, n3_93009), q2_93010, ({ const Value t222380[] = {u_93011}; call(G.clamp4_264, undefined, t222380, uint32_t(1)); })}; call(G.rgb9_3899, undefined, t222379, uint32_t(3)); }); put(l2_93006, n3_93009, t222381); t222381; });
}
return undefined;
}
// function 123314
Value w15581(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93251 = c.fn->held_()[0]; const Value P15_93252 = c.fn->held_()[1]; const Value G22_93255 = c.fn->held_()[2]; const double w_93261 = num(c.fn->held_()[3]); const double n3_93258 = num(c.fn->held_()[4]); const Value X_93256 = c.fn->held_()[5];   
return ({ const Value t222761[] = {K2_93251, P15_93252, Value((num(G22_93255) * w_93261)), Value((num(G22_93255) * (1.0 - w_93261))), Value((n3_93258 + 2.0)), X_93256, f15579(2.0, n3_93258)}; call(G.pencil_3982, undefined, t222761, uint32_t(7)); });
}
// function 125529
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value __94007 = c[0]; Value e_94008 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94008) * G.TAU54_3883) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94008) * G.TAU54_3883) / 28.0)))))});
}
// veil3 125991
Value w15722(const Call& c) { (void)c;     Value K2_94242 = c[0]; 
(void)f4003(K2_94242);
(void)f4005(K2_94242);
return undefined;
}
// tanukis 126463
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94578 = c[0]; Value q2_94579 = c[1]; Value T6_94580 = c[2]; 
double n3_94581 = (1.0 + double(i32((num(({ const Value t226286 = T6_94580; ({ const Value t226287[] = {Value(1.0)}; invoke(t226286, NM(61), SITE(141429), t226287, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226288[] = {K2_94578, get(q2_94579, NM(103), SITE(141430)), get(q2_94579, NM(493), SITE(141431)), get(q2_94579, NM(495), SITE(141432)), Value(24.0), Value(0.8), Value(object()), Value(function(w15781, "", 3, {Value(n3_94581), K2_94578, q2_94579}, 2))}; call(G.goes_4016, undefined, t226288, uint32_t(8)); });
if (less(({ const Value t226289[] = {K2_94578}; call(G.eve3_3904, undefined, t226289, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94586 = ({ const Value t226290[] = {K2_94578, T6_94580}; call(G.at11_4051, undefined, t226290, uint32_t(2)); });
(void)({ const Value t226291 = P15_94586; ({ const Value t226292[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t226294 = ({ const Value t226293[] = {K2_94578}; call(G.near6_3171, undefined, t226293, uint32_t(1)); }); ({ const Value t226295[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t226294, undefined, t226295, uint32_t(1)); }); }), Value(1.0)}; invoke(t226291, NM(210), SITE(141433), t226292, uint32_t(3)); }); });
}
}
return undefined;
}
// stopsign 127075
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95042 = c[0]; Value q2_95043 = c[1]; Value T6_95044 = c[2]; 
Value P15_95045 = ({ const Value t227641[] = {K2_95042, T6_95044}; call(G.at11_4051, undefined, t227641, uint32_t(2)); }); Value f3_95046 = ({ const Value t227642[] = {K2_95042}; call(G.near6_3171, undefined, t227642, uint32_t(1)); });
(void)({ const Value t227643[] = {K2_95042, P15_95045, Value(0.0), Value(2.7)}; call(G.mast3_4060, undefined, t227643, uint32_t(4)); });
(void)({ const Value t227644 = P15_95045; ({ const Value t227645[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t227646[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95046, undefined, t227646, uint32_t(1)); })}; invoke(t227644, NM(562), SITE(142204), t227645, uint32_t(2)); }); });
(void)({ const Value t227647 = P15_95045; ({ const Value t227648[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t227649[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95046, undefined, t227649, uint32_t(1)); }), Value(1.0)}; invoke(t227647, NM(210), SITE(142205), t227648, uint32_t(3)); }); });
(void)({ const Value t227650 = P15_95045; ({ const Value t227651[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t227652[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95046, undefined, t227652, uint32_t(1)); })}; invoke(t227650, NM(39), SITE(142206), t227651, uint32_t(5)); }); });
if (less(({ const Value t227653 = T6_95044; ({ const Value t227654[] = {Value(1.0)}; invoke(t227653, NM(61), SITE(142207), t227654, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t227655[] = {K2_95042, P15_95045, Value(0.0), Value(1.5), Value(0.36), Value(function(w15853, "", 0, {P15_95045, f3_95046}, 2))}; call(G.diamond_4061, undefined, t227655, uint32_t(6)); });
}
return undefined;
}
// species 128074
Value w15922(const Call& c) { (void)c;     Value r4_95309 = c[0]; 
return (less(r4_95309, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95309, Value(0.7), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : listed({TX(2388), Value(7.0), Value(12.0)})));
}
// unbow 128577
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value p_95518 = c[0]; Value l_95519 = c[1]; 
Value k_95520 = (less(l_95519, Value(0.0), 0) ? get(p_95518, NM(1858), SITE(142712)) : get(p_95518, NM(1495), SITE(142713))); double r4_95521 = std::fabs(num(l_95519));
if ((!less(k_95520, Value(0.00002), 1) || (r4_95521 < 60.0))) {
return l_95519;
}
double R6_95522 = ((0.9 / num(k_95520)) - 60.0);
return Value((Jsign(num(l_95519)) * (60.0 + (R6_95522 * num(({ const Value t228560[] = {Value(Jmin(0.9995, ((r4_95521 - 60.0) / R6_95522)))}; call(G.atanh_4152, undefined, t228560, uint32_t(1)); }))))));
}
// size2 128709
Value f15988(double q2_95629, Value most2_95565) { Globals& G = *now_; 
return ({ const Value t228726 = ({ const Value t228724 = G.STEPS4_4158; ({ const Value t228725[] = {Value(function(w15989, "", 1, {Value(q2_95629)}, 2))}; invoke(t228724, NM(208), SITE(142864), t228725, uint32_t(1)); }); }); truthy(t228726) ? t228726 : most2_95565; });
}
// bent 128780
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95660 = c[0]; 
return Value(!(({ Value t228782 = element(a2_95660, 1.0); less(t228782, Value((num(element(a2_95660, 0.0)) * 1.11)), 1); }) && ({ Value t228783 = element(a2_95660, 1.0); less(t228783, Value((num(element(a2_95660, 2.0)) * 1.25)), 1); })));
}
// function 130072
Value w16060(const Call& c) { (void)c;   const Value r4_95870 = c.fn->held_()[0];  Value q2_95871 = c[0]; 
return Value(less(r4_95870, element(q2_95871, 1.0), 0));
}
// build 131511
Value w16167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96488 = c[0]; Value P15_96489 = c[1]; Value at19_96490 = c[2]; Value step5_96491 = c[3]; Value fine2_96492 = c[4]; Value out10_96493 = c[5]; 
Value lines7_96494 = ({ const Value t230010 = self; ({ const Value t230011[] = {get(element(P15_96489, 0.0), NM(103), SITE(143685)), get(element(P15_96489, (num(lengthOf(P15_96489, SITE(143686))) - 1.0)), NM(103), SITE(143687))}; invoke(t230010, NM(450), SITE(143688), t230011, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96494, SITE(143689)))) {
return undefined;
}
Value c2_96495 = get(self, NM(186), SITE(143690));
for (Walk t230012(lines7_96494); t230012.next();) { Value l_96496 = t230012.now();
{
Value w_96497 = get(l_96496, NM(62), SITE(143691)); Value o_96498 = get(l_96496, NM(677), SITE(143692));
{ double i_96507 = 0.0;
for (; ({ double t230014 = i_96507; (t230014 < (num(lengthOf(P15_96489, SITE(143693))) - 1.0)); }); (i_96507 = (i_96507 + 1.0))) {
{
Value a2_96508 = element(P15_96489, i_96507); Value b_96509 = element(P15_96489, (i_96507 + 1.0)); double ea_96510 = f16169(get(a2_96508, NM(103), SITE(143694)), l_96496); double eb_96511 = f16169(get(b_96509, NM(103), SITE(143695)), l_96496);
if ((Jmax(ea_96510, eb_96511) < (-78.0))) {
continue;
}
Value A3_96512 = ({ const Value t230015 = self; ({ const Value t230016[] = {l_96496, get(a2_96508, NM(103), SITE(143696))}; invoke(t230015, NM(81), SITE(143697), t230016, uint32_t(2)); }); }); Value B14_96513 = ({ const Value t230017 = self; ({ const Value t230018[] = {l_96496, get(b_96509, NM(103), SITE(143698))}; invoke(t230017, NM(81), SITE(143699), t230018, uint32_t(2)); }); }); Value ga_96514 = ({ const Value t230019 = self; ({ const Value t230020[] = {l_96496, get(a2_96508, NM(103), SITE(143700)), TX(2287)}; invoke(t230019, NM(81), SITE(143701), t230020, uint32_t(3)); }); }); Value gb_96515 = ({ const Value t230021 = self; ({ const Value t230022[] = {l_96496, get(b_96509, NM(103), SITE(143702)), TX(2287)}; invoke(t230021, NM(81), SITE(143703), t230022, uint32_t(3)); }); }); double da_96516 = (num(A3_96512) - num(ga_96514)); double db5_96517 = (num(B14_96513) - num(gb_96515));
if ((Jmin(ea_96510, eb_96511) > (-8.0))) {
{
if (truthy(({ const Value t230023 = get(l_96496, NM(258), SITE(143704)); truthy(t230023) ? t230023 : Value((Jmax(da_96516, db5_96517) > 6.5)); }))) {
{
double t_96529 = 1.7;
(void)({ Value t230024 = add(o_96498, w_96497); double t230025 = (num(A3_96512) - t_96529); Value t230026 = listed({add(o_96498, w_96497), A3_96512}); Value t230027 = add(o_96498, w_96497); double t230028 = (num(B14_96513) - t_96529); Value t230029 = listed({add(o_96498, w_96497), B14_96513}); f16173(t230024, Value(t230025), t230026, t230027, Value(t230028), t230029, get(l_96496, NM(621), SITE(143705)), MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ Value t230030 = add(o_96498, w_96497); Value t230031 = listed({add(o_96498, w_96497), add(A3_96512, Value((truthy(get(l_96496, NM(258), SITE(143706))) ? 1.0 : 0.5)))}); Value t230032 = add(o_96498, w_96497); Value t230033 = listed({add(o_96498, w_96497), add(B14_96513, Value((truthy(get(l_96496, NM(258), SITE(143707))) ? 1.0 : 0.5)))}); f16173(t230030, A3_96512, t230031, t230032, B14_96513, t230033, f16170(get(l_96496, NM(621), SITE(143708)), 1.08), MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ double t230034 = (num(o_96498) - num(w_96497)); double t230035 = (num(A3_96512) - t_96529); Value t230036 = listed({add(o_96498, w_96497), Value((num(A3_96512) - t_96529))}); double t230037 = (num(o_96498) - num(w_96497)); double t230038 = (num(B14_96513) - t_96529); Value t230039 = listed({add(o_96498, w_96497), Value((num(B14_96513) - t_96529))}); f16173(Value(t230034), Value(t230035), t230036, Value(t230037), Value(t230038), t230039, f16170(get(l_96496, NM(621), SITE(143709)), 0.48), MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ Value t230040 = add(o_96498, w_96497); Value t230041 = listed({Value((num(o_96498) - num(w_96497))), A3_96512}); Value t230042 = add(o_96498, w_96497); Value t230043 = listed({Value((num(o_96498) - num(w_96497))), B14_96513}); f16173(t230040, A3_96512, t230041, t230042, B14_96513, t230043, f16168(G.STONE7_4317, c2_96495), 0.0, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ double t230044 = (num(o_96498) - num(w_96497)); Value t230045 = listed({Value((num(o_96498) - num(w_96497))), add(A3_96512, Value((truthy(get(l_96496, NM(258), SITE(143710))) ? 1.0 : 0.5)))}); double t230046 = (num(o_96498) - num(w_96497)); Value t230047 = listed({Value((num(o_96498) - num(w_96497))), add(B14_96513, Value((truthy(get(l_96496, NM(258), SITE(143711))) ? 1.0 : 0.5)))}); f16173(Value(t230044), A3_96512, t230045, Value(t230046), B14_96513, t230047, f16170(get(l_96496, NM(621), SITE(143712)), 0.8), MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
if (((Jmod(Jround(num(get(a2_96508, NM(103), SITE(143713)))), 40.0) == 0.0) && ({ Value t230049 = get(a2_96508, NM(103), SITE(143714)); less(t230049, Value(({ Value t230048 = get(l_96496, NM(103), SITE(143715)); (num(t230048) - num(get(l_96496, NM(295), SITE(143716)))); })), 1); }))) {
{
double h4_96530 = (1.5 + (truthy(get(l_96496, NM(258), SITE(143717))) ? 0.0 : 0.5)); double f3_96531 = (Jmin(num(ga_96514), num(A3_96512)) - 2.0); Value g_96532 = ({ const Value t230050[] = {a2_96508, Value(0.0), Value(0.0)}; call(at19_96490, undefined, t230050, uint32_t(3)); }); Value dx_96533 = ({ double t230053 = (-num(element(({ const Value t230051[] = {a2_96508, Value(0.0), Value(0.0)}; call(at19_96490, undefined, t230051, uint32_t(3)); }), 0.0))); add(Value(t230053), element(({ const Value t230052[] = {b_96509, Value(0.0), Value(0.0)}; call(at19_96490, undefined, t230052, uint32_t(3)); }), 0.0)); }); Value dz_96534 = ({ double t230055 = (-num(element(g_96532, 2.0))); add(Value(t230055), element(({ const Value t230054[] = {b_96509, Value(0.0), Value(0.0)}; call(at19_96490, undefined, t230054, uint32_t(3)); }), 2.0)); }); double n3_96535 = ({ const double t230056 = Jhypot(num(dx_96533), num(dz_96534)); truthy(t230056) ? t230056 : 1.0; });
for (Walk t230057((truthy(get(l_96496, NM(258), SITE(143718))) ? listed({Value(((-num(w_96497)) + 1.6)), Value((num(w_96497) - 1.6))}) : listed({Value(0.0)}))); t230057.next();) { Value m3_96538 = t230057.now();
{
double r4_96539 = (truthy(get(l_96496, NM(258), SITE(143719))) ? (h4_96530 * 0.62) : (num(w_96497) * 0.86)); double x02_96540 = (num(add(o_96498, m3_96538)) - r4_96539); Value x12_96541 = add(add(o_96498, m3_96538), Value(r4_96539));
(void)({ const Value t230058 = L5_96488; ({ const Value t230059[] = {({ const Value t230060[] = {a2_96508, Value(x02_96540), Value(f3_96531)}; call(at19_96490, undefined, t230060, uint32_t(3)); }), ({ const Value t230061[] = {a2_96508, x12_96541, Value(f3_96531)}; call(at19_96490, undefined, t230061, uint32_t(3)); }), ({ const Value t230062[] = {a2_96508, x12_96541, Value((num(A3_96512) - t_96529))}; call(at19_96490, undefined, t230062, uint32_t(3)); }), ({ const Value t230063[] = {a2_96508, Value(x02_96540), Value((num(A3_96512) - t_96529))}; call(at19_96490, undefined, t230063, uint32_t(3)); }), f16170(get(l_96496, NM(621), SITE(143720)), 0.72), Value(3.0)}; invoke(t230058, NM(1749), SITE(143721), t230059, uint32_t(6)); }); });
(void)({ const Value t230064 = L5_96488; ({ const Value t230065[] = {({ const Value t230066[] = {a2_96508, x12_96541, Value(f3_96531)}; call(at19_96490, undefined, t230066, uint32_t(3)); }), f16174(({ const Value t230067[] = {a2_96508, x12_96541, Value(f3_96531)}; call(at19_96490, undefined, t230067, uint32_t(3)); }), dx_96533, n3_96535, dz_96534), f16174(({ const Value t230068[] = {a2_96508, x12_96541, Value((num(A3_96512) - t_96529))}; call(at19_96490, undefined, t230068, uint32_t(3)); }), dx_96533, n3_96535, dz_96534), ({ const Value t230069[] = {a2_96508, x12_96541, Value((num(A3_96512) - t_96529))}; call(at19_96490, undefined, t230069, uint32_t(3)); }), f16170(get(l_96496, NM(621), SITE(143722)), 0.92), Value(3.0)}; invoke(t230064, NM(1749), SITE(143723), t230065, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96516, db5_96517) > (-0.6))) {
{
Value wa_96542 = add(w_96497, Value((Jmax(0.3, (da_96516 + 0.8)) * 1.5))); Value wb_96543 = add(w_96497, Value((Jmax(0.3, (db5_96517 + 0.8)) * 1.5))); Value C7_96544 = f16168(({ const Value t230070[] = {get(({ const Value t230071 = c2_96495; ({ const Value t230072[] = {get(a2_96508, NM(103), SITE(143724)), get(l_96496, NM(493), SITE(143725)), ga_96514, Value((-1.0))}; invoke(t230071, NM(1787), SITE(143726), t230072, uint32_t(4)); }); }), NM(186), SITE(143727)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4328, undefined, t230070, uint32_t(3)); }), c2_96495);
(void)({ Value t230073 = add(o_96498, wa_96542); double t230074 = (num(ga_96514) - 0.8); Value t230075 = listed({add(o_96498, w_96497), A3_96512}); Value t230076 = add(o_96498, wb_96543); double t230077 = (num(gb_96515) - 0.8); Value t230078 = listed({add(o_96498, w_96497), B14_96513}); f16173(t230073, Value(t230074), t230075, t230076, Value(t230077), t230078, f16170(C7_96544, 0.94), 0.0, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ Value t230079 = add(o_96498, w_96497); Value t230080 = listed({Value((num(o_96498) - num(w_96497))), A3_96512}); Value t230081 = add(o_96498, w_96497); Value t230082 = listed({Value((num(o_96498) - num(w_96497))), B14_96513}); f16173(t230079, A3_96512, t230080, t230081, B14_96513, t230082, f16168(G.STONE7_4317, c2_96495), 0.0, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ double t230083 = (num(o_96498) - num(w_96497)); Value t230084 = listed({Value((num(o_96498) - num(wa_96542))), Value((num(ga_96514) - 0.8))}); double t230085 = (num(o_96498) - num(w_96497)); Value t230086 = listed({Value((num(o_96498) - num(wb_96543))), Value((num(gb_96515) - 0.8))}); f16173(Value(t230083), A3_96512, t230084, Value(t230085), B14_96513, t230086, f16170(C7_96544, 0.84), 0.0, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
}
}
}
if (truthy(({ const Value t230087 = fine2_96492; !truthy(t230087) ? t230087 : Value((Jmax(da_96516, db5_96517) > (-0.6))); }))) {
for (Walk t230088((less(w_96497, Value(4.0), 1) ? listed({Value(((-num(w_96497)) * 0.46)), Value((num(w_96497) * 0.46))}) : listed({Value(0.0)}))); t230088.next();) { Value m3_96545 = t230088.now();
for (Walk t230089(listed({Value((-0.72)), Value(0.72)})); t230089.next();) { Value e_96546 = t230089.now();
{
Value x_96547 = add(add(o_96498, m3_96545), e_96546);
(void)({ Value t230090 = add(x_96547, Value(0.07)); Value t230091 = add(A3_96512, Value(0.16)); Value t230092 = listed({Value((num(x_96547) - 0.07)), add(A3_96512, Value(0.16))}); Value t230093 = add(x_96547, Value(0.07)); Value t230094 = add(B14_96513, Value(0.16)); Value t230095 = listed({Value((num(x_96547) - 0.07)), add(B14_96513, Value(0.16))}); f16173(t230090, t230091, t230092, t230093, t230094, t230095, G.STEEL7_4316, MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
(void)({ Value t230096 = add(x_96547, Value(0.07)); Value t230097 = listed({add(x_96547, Value(0.07)), add(A3_96512, Value(0.16))}); Value t230098 = add(x_96547, Value(0.07)); Value t230099 = listed({add(x_96547, Value(0.07)), add(B14_96513, Value(0.16))}); f16173(t230096, A3_96512, t230097, t230098, B14_96513, t230099, f16170(G.STEEL7_4316, 0.7), MISSING, L5_96488, at19_96490, a2_96508, b_96509, o_96498); });
}
}
}
}
if (truthy(({ const Value t230101 = ({ const Value t230100 = get(l_96496, NM(345), SITE(143728)); !truthy(t230100) ? t230100 : fine2_96492; }); !truthy(t230101) ? t230101 : Value((Jmax(da_96516, db5_96517) > (-0.6))); }))) {
{
double x_96548 = ((num(o_96498) - num(w_96497)) + 0.5); double y_96549 = (truthy(get(l_96496, NM(258), SITE(143729))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96508, NM(103), SITE(143730)))), 50.0) == 0.0)) {
{
(void)({ const Value t230102 = c2_96495; ({ const Value t230103[] = {L5_96488, ({ Obj* t230104 = object(2); copyInto(t230104, a2_96508); t230104->put(NM(542), A3_96512); Value{t230104}; }), at19_96490, Value(x_96548), Value(0.24), Value(y_96549), Value(0.2), G.POLE2_4320, Value(0.01)}; invoke(t230102, NM(1097), SITE(143731), t230103, uint32_t(9)); }); });
(void)({ const Value t230105 = c2_96495; ({ const Value t230106[] = {L5_96488, ({ Obj* t230107 = object(2); copyInto(t230107, a2_96508); t230107->put(NM(542), A3_96512); Value{t230107}; }), at19_96490, Value((x_96548 + (num(w_96497) * 0.62))), Value((num(w_96497) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4320, Value((y_96549 - 0.5))}; invoke(t230105, NM(1097), SITE(143732), t230106, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96510), std::fabs(eb_96511)) < 76.0)) {
{
double ra_96551 = f16175(ea_96510); double rb_96552 = f16175(eb_96511);
if (((ra_96551 + rb_96552) > 0.0)) {
{
double low9_96554 = (truthy(get(l_96496, NM(258), SITE(143733))) ? 24.0 : 13.0); double ha_96555 = Jmax(low9_96554, (da_96516 + 6.0)); double hb_96556 = Jmax(low9_96554, (db5_96517 + 6.0)); Value R6_96557 = add(w_96497, Value(24.0)); Value C7_96558 = ({ const Value t230108 = c2_96495; ({ const Value t230109[] = {get(a2_96508, NM(103), SITE(143734))}; invoke(t230108, NM(1534), SITE(143735), t230109, uint32_t(1)); }); });
{ double j_96565 = 0.0;
for (; (j_96565 < 6.0); (j_96565 = (j_96565 + 1.0))) {
{
const Value t230111 = listOf(f16176(ra_96551, ga_96514, j_96565, ha_96555, o_96498, R6_96557)); Value x02_96566 = element(t230111, 0.0); Value y02_96567 = element(t230111, 1.0); const Value t230112 = listOf(f16176(ra_96551, ga_96514, (j_96565 + 1.0), ha_96555, o_96498, R6_96557)); Value x12_96568 = element(t230112, 0.0); Value y12_96569 = element(t230112, 1.0); const Value t230113 = listOf(f16176(rb_96552, gb_96515, j_96565, hb_96556, o_96498, R6_96557)); Value u0_96570 = element(t230113, 0.0); Value v0_96571 = element(t230113, 1.0); const Value t230114 = listOf(f16176(rb_96552, gb_96515, (j_96565 + 1.0), hb_96556, o_96498, R6_96557)); Value u1_96572 = element(t230114, 0.0); Value v1_96573 = element(t230114, 1.0);
(void)({ const Value t230115 = L5_96488; ({ const Value t230116[] = {({ const Value t230117[] = {a2_96508, x02_96566, y02_96567}; call(at19_96490, undefined, t230117, uint32_t(3)); }), ({ const Value t230118[] = {b_96509, u0_96570, v0_96571}; call(at19_96490, undefined, t230118, uint32_t(3)); }), ({ const Value t230119[] = {b_96509, u1_96572, v1_96573}; call(at19_96490, undefined, t230119, uint32_t(3)); }), ({ const Value t230120[] = {a2_96508, x12_96568, y12_96569}; call(at19_96490, undefined, t230120, uint32_t(3)); }), f16168(f16170(C7_96558, (0.8 + (0.1 * j_96565))), c2_96495), Value(4.0), listed({Value(Jmod(num(get(a2_96508, NM(103), SITE(143736))), 4000.0)), Value((num(y02_96567) * 3.0))}), listed({Value(Jmod(num(get(b_96509, NM(103), SITE(143737))), 4000.0)), Value((num(v0_96571) * 3.0))}), listed({Value(Jmod(num(get(b_96509, NM(103), SITE(143738))), 4000.0)), Value((num(v1_96573) * 3.0))}), listed({Value(Jmod(num(get(a2_96508, NM(103), SITE(143739))), 4000.0)), Value((num(y12_96569) * 3.0))})}; invoke(t230115, NM(1749), SITE(143740), t230116, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96492)) {
{
Value h4_96574 = Value(array());
{ Value X_96575 = get(element(P15_96489, 0.0), NM(103), SITE(143741));
for (; ({ Value t230123 = X_96575; less(t230123, add(get(element(P15_96489, (num(lengthOf(P15_96489, SITE(143742))) - 1.0)), NM(103), SITE(143743)), Value(0.1)), 2); }); (void)(X_96575 = ({ Value t230121 = X_96575; add(t230121, Value(G.PACE3_4326)); }))) {
(void)({ const Value t230124 = h4_96574; ({ const Value t230125[] = {({ const Value t230126 = self; ({ const Value t230127[] = {l_96496, X_96575}; invoke(t230126, NM(81), SITE(143744), t230127, uint32_t(2)); }); })}; invoke(t230124, NM(2), SITE(143745), t230125, uint32_t(1)); }); });
} }
(void)({ const Value t230128 = get(out10_96493, NM(663), SITE(143746)); ({ const Value t230129[] = {made(SHAPE(732), {TX(2392), get(element(P15_96489, 0.0), NM(103), SITE(143747)), Value(true), Value(true), made(SHAPE(2247), {Value(true), get(l_96496, NM(103), SITE(143748)), get(l_96496, NM(493), SITE(143749)), get(l_96496, NM(492), SITE(143750)), get(l_96496, NM(478), SITE(143751)), get(l_96496, NM(677), SITE(143752)), get(l_96496, NM(295), SITE(143753)), get(l_96496, NM(62), SITE(143754)), h4_96574})})}; invoke(t230128, NM(2), SITE(143755), t230129, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// sh4 131516
Value f16170(Value q2_96504, double k_96505) { 
return ({ const Value t230133 = q2_96504; ({ const Value t230134[] = {Value(function(w16171, "", 1, {Value(k_96505)}, 2))}; invoke(t230133, NM(16), SITE(143759), t230134, uint32_t(1)); }); });
}
// draw 131597
Value w16182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96591 = c[0]; Value K2_96592 = c[1]; Value s2_96593 = c[2]; Value time_96594 = c[3]; 
Value M7_96595 = construct(global(NM(679), SITE(143772)), nullptr, uint32_t(0));
for (Walk t230154(({ const Value t230155 = get(get(A3_96591, NM(173), SITE(143773)), NM(450), SITE(143774)); invoke(t230155, NM(1411), SITE(143775), nullptr, uint32_t(0)); })); t230154.next();) { Value q2_96599 = t230154.now();
for (Walk t230156(get(q2_96599, NM(663), SITE(143776))); t230156.next();) { Value i_96600 = t230156.now();
if (truthy(({ Value t230158; t230158 = ({ const Value t230160 = ({ const Value t230159 = i_96600; if (t230159.none()) goto L230157; get(t230159, NM(1015), SITE(143777)); }); if (t230160.none()) goto L230157; get(t230160, NM(763), SITE(143778)); }); L230157: t230158; }))) {
{
Value e_96601 = ({ const Value t230161 = M7_96595; ({ const Value t230162[] = {get(get(i_96600, NM(1015), SITE(143779)), NM(103), SITE(143780))}; invoke(t230161, NM(75), SITE(143781), t230162, uint32_t(1)); }); });
if (!truthy(e_96601)) {
(void)({ const Value t230163 = M7_96595; ({ const Value t230164[] = {get(get(i_96600, NM(1015), SITE(143782)), NM(103), SITE(143783)), (e_96601 = made(SHAPE(2248), {get(i_96600, NM(1015), SITE(143784)), construct(global(NM(679), SITE(143785)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(143786)), nullptr, uint32_t(0))}))}; invoke(t230163, NM(76), SITE(143787), t230164, uint32_t(2)); }); });
}
(void)({ const Value t230165 = get(e_96601, NM(140), SITE(143788)); ({ const Value t230166[] = {get(q2_96599, NM(152), SITE(143789)), get(get(i_96600, NM(1015), SITE(143790)), NM(140), SITE(143791))}; invoke(t230165, NM(76), SITE(143792), t230166, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96600, NM(1015), SITE(143793)), NM(677), SITE(143794)), SITE(143795)))) {
(void)({ const Value t230167 = get(e_96601, NM(171), SITE(143796)); ({ const Value t230168[] = {get(q2_96599, NM(152), SITE(143797)), get(get(i_96600, NM(1015), SITE(143798)), NM(677), SITE(143799))}; invoke(t230167, NM(76), SITE(143800), t230168, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96595, NM(111), SITE(143801)))) {
return Value(0.0);
}
Value L5_96596 = get(self, NM(207), SITE(143802)); Value T6_96597 = get(A3_96591, NM(1556), SITE(143803)); Value E2_96598 = get(A3_96591, NM(287), SITE(143804));
(void)({ const double t230169 = 0.0; set(L5_96596, NM(126), Value(t230169), SITE(143805)); t230169; });
(void)({ const Value t230171 = ({ Arr* t230170 = array(1); spread(t230170, E2_96598); Value{t230170}; }); set(self, NM(287), t230171, SITE(143806)); t230171; });
(void)({ const Value t230172 = Value(array()); set(self, NM(197), t230172, SITE(143807)); t230172; });
(void)({ const Value t230174 = ({ const Value t230173[] = {get(get(K2_96592, NM(207), SITE(143808)), NM(65), SITE(143809)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230173, uint32_t(3)); }); set(self, NM(65), t230174, SITE(143810)); t230174; });
for (Walk t230175(({ const Value t230177 = M7_96595; invoke(t230177, NM(1411), SITE(143813), nullptr, uint32_t(0)); })); t230175.next();) { const Value t230176 = t230175.now(); needObject(t230176); Value l_96602 = get(t230176, NM(117), SITE(143811)); Value h4_96603 = get(t230176, NM(140), SITE(143812));
{
if (truthy(get(l_96602, NM(1938), SITE(143814)))) {
{
(void)({ const Value t230178 = self; ({ const Value t230179[] = {l_96602, ({ const Value t230180 = M7_96595; ({ const Value t230181[] = {get(l_96602, NM(103), SITE(143815))}; invoke(t230180, NM(75), SITE(143816), t230181, uint32_t(1)); }); }), T6_96597, E2_96598, s2_96593, time_96594}; invoke(t230178, NM(1938), SITE(143817), t230179, uint32_t(6)); }); });
continue;
}
}
Value t_96604 = f422(l_96602, time_96594);
if (!truthy(t_96604)) {
continue;
}
Value r4_96605 = Value(function(w16183, "r4", 1, {l_96602}, 2)); double len3_96606 = (num(get(t_96604, NM(380), SITE(143818))) - 0.8); Value o_96607 = ({ Value t230183 = get(l_96602, NM(677), SITE(143819)); add(t230183, Value((less(get(l_96602, NM(62), SITE(143822)), Value(4.0), 1) ? (({ Value t230182 = get(t_96604, NM(370), SITE(143820)); (num(t230182) * num(get(l_96602, NM(62), SITE(143821)))); }) * 0.46) : 0.0))); }); double end2_96608 = (num(get(l_96602, NM(295), SITE(143823))) - 6.0);
{ double j_96619 = 0.0;
for (; ({ double t230185 = j_96619; less(Value(t230185), get(t_96604, NM(126), SITE(143824)), 0); }); (j_96619 = (j_96619 + 1.0))) {
{
double X_96620 = ({ Value t230188 = get(t_96604, NM(7), SITE(143825)); (num(t230188) - ({ double t230187 = ({ Value t230186 = get(t_96604, NM(370), SITE(143826)); (num(t230186) * (j_96619 + 0.5)); }); (t230187 * num(get(t_96604, NM(380), SITE(143827)))); })); });
if ((((X_96620 < (num(s2_96593) - 160.0)) || less(Value(X_96620), add(s2_96593, Value(2500.0)), 1)) || (std::fabs((X_96620 - num(get(l_96602, NM(103), SITE(143828))))) > end2_96608))) {
continue;
}
Value f3_96621 = f16184((X_96620 + ((num(get(t_96604, NM(370), SITE(143829))) * len3_96606) / 2.0)), h4_96603, l_96602, end2_96608, T6_96597, o_96607, E2_96598); Value b_96622 = f16184((X_96620 - ((num(get(t_96604, NM(370), SITE(143830))) * len3_96606) / 2.0)), h4_96603, l_96602, end2_96608, T6_96597, o_96607, E2_96598);
if ((!truthy(f3_96621) || !truthy(b_96622))) {
continue;
}
(void)({ const Value t230189 = self; ({ const Value t230190[] = {get(l_96602, NM(478), SITE(143831)), Value(j_96619), get(t_96604, NM(126), SITE(143832)), f3_96621, b_96622, r4_96605, Value((X_96620 - num(s2_96593))), get(l_96602, NM(492), SITE(143833))}; invoke(t230189, NM(2931), SITE(143834), t230190, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96596, NM(126), SITE(143835));
}
// box11 131657
Value f16195(double u0_96694, double u1_96695, double y02_96696, double y12_96697, double w2_96698, Value c3_96699, Value roof6_96700, double back6_96662, Value L5_96653, double near15_96661, Value m3_96658, Value U2_96656, Value V5_96657) { if (missing(roof6_96700)) roof6_96700 = f16192(c3_96699, 1.12); 
(void)f16194(Value(u0_96694), Value(u1_96695), y02_96696, y12_96697, w2_96698, c3_96699, MISSING, MISSING, L5_96653, near15_96661, m3_96658, U2_96656, V5_96657);
double u_96701 = ((back6_96662 > 0.0) ? u1_96695 : u0_96694);
(void)({ const Value t230304 = L5_96653; ({ const Value t230305[] = {f16191(Value(u_96701), Value(y02_96696), Value((-w2_96698)), m3_96658, U2_96656, V5_96657), f16191(Value(u_96701), Value(y02_96696), Value(w2_96698), m3_96658, U2_96656, V5_96657), f16191(Value(u_96701), Value(y12_96697), Value(w2_96698), m3_96658, U2_96656, V5_96657), f16191(Value(u_96701), Value(y12_96697), Value((-w2_96698)), m3_96658, U2_96656, V5_96657), f16192(c3_96699, 0.8), Value(3.0)}; invoke(t230304, NM(1749), SITE(143882), t230305, uint32_t(6)); }); });
(void)({ const Value t230306 = L5_96653; ({ const Value t230307[] = {f16191(Value(u0_96694), Value(y12_96697), Value((-w2_96698)), m3_96658, U2_96656, V5_96657), f16191(Value(u1_96695), Value(y12_96697), Value((-w2_96698)), m3_96658, U2_96656, V5_96657), f16191(Value(u1_96695), Value(y12_96697), Value(w2_96698), m3_96658, U2_96656, V5_96657), f16191(Value(u0_96694), Value(y12_96697), Value(w2_96698), m3_96658, U2_96656, V5_96657), roof6_96700, Value(3.0)}; invoke(t230306, NM(1749), SITE(143883), t230307, uint32_t(6)); }); });
return undefined;
}
// tent 132832
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96977 = c[0]; Value d_96978 = c[1]; Value w_96979 = c[2]; Value c2_96980 = c[3]; Value t230662 = c[4]; if (t230662.undef()) t230662 = Value(3.0); Value deep4_96981 = t230662; 
(void)({ const Value t230663 = self; ({ const Value t230664[] = {X_96977, d_96978}; invoke(t230663, NM(81), SITE(144089), t230664, uint32_t(2)); }); });
for (Walk t230665(listed({add(X_96977, Value(0.05)), Value((num(add(X_96977, w_96979)) - 0.05))})); t230665.next();) { Value q2_96982 = t230665.now();
for (Walk t230666(listed({d_96978, add(d_96978, deep4_96981)})); t230666.next();) { Value e_96983 = t230666.now();
(void)({ const Value t230667 = self; ({ const Value t230668[] = {q2_96982, e_96983, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4379, NM(1847), SITE(144090))}; invoke(t230667, NM(725), SITE(144091), t230668, uint32_t(6)); }); });
}
}
(void)({ const Value t230669 = self; ({ const Value t230670[] = {Value((num(X_96977) - 0.1)), add(add(X_96977, w_96979), Value(0.1)), Value((num(d_96978) - 0.1)), add(d_96978, Value((num(deep4_96981) / 2.0))), Value(2.15), Value(2.95), c2_96980}; invoke(t230669, NM(700), SITE(144092), t230670, uint32_t(7)); }); });
(void)({ const Value t230671 = self; ({ const Value t230672[] = {Value((num(X_96977) - 0.1)), add(add(X_96977, w_96979), Value(0.1)), add(add(d_96978, deep4_96981), Value(0.1)), add(d_96978, Value((num(deep4_96981) / 2.0))), Value(2.15), Value(2.95), ({ const Value t230673[] = {c2_96980, Value(0.8)}; call(G.dim10_4378, undefined, t230673, uint32_t(2)); })}; invoke(t230671, NM(700), SITE(144093), t230672, uint32_t(7)); }); });
(void)({ const Value t230674 = self; ({ const Value t230675[] = {Value((num(X_96977) - 0.1)), add(add(X_96977, w_96979), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_96978) - 0.1)), ({ const Value t230676[] = {c2_96980, Value(0.88)}; call(G.dim10_4378, undefined, t230676, uint32_t(2)); })}; invoke(t230674, NM(621), SITE(144094), t230675, uint32_t(6)); }); });
for (Walk t230677(listed({Value((num(X_96977) - 0.1)), add(add(X_96977, w_96979), Value(0.1))})); t230677.next();) { Value q2_96984 = t230677.now();
(void)({ const Value t230678 = self; ({ const Value t230679[] = {listed({listed({q2_96984, Value(2.15), Value((num(d_96978) - 0.1))}), listed({q2_96984, Value(2.15), add(add(d_96978, deep4_96981), Value(0.1))}), listed({q2_96984, Value(2.95), add(d_96978, Value((num(deep4_96981) / 2.0)))}), listed({q2_96984, Value(2.95), add(d_96978, Value((num(deep4_96981) / 2.0)))})}), ({ const Value t230680[] = {c2_96980, Value(0.7)}; call(G.dim10_4378, undefined, t230680, uint32_t(2)); })}; invoke(t230678, NM(169), SITE(144095), t230679, uint32_t(2)); }); });
}
return undefined;
}
// each4 133436
Value f16304(Value A3_97453, Value B14_97454, double w_97455, Value fn_97456, Value a2_97442, Value b_97443, Value g_97444, Value S44_97447) { 
{ double i_97457 = Jmax(0.0, std::ceil((((num(a2_97442) - num(A3_97453)) / w_97455) - 0.000001)));
for (; (less(add(A3_97453, Value((i_97457 * w_97455))), Value((Jmin(num(b_97443), num(B14_97454)) - 0.000001)), 0) && less(add(add(A3_97453, Value((i_97457 * w_97455))), Value((w_97455 * 0.7))), B14_97454, 0)); (i_97457 = (i_97457 + 1.0))) {
{
Value X_97458 = add(A3_97453, Value((i_97457 * w_97455)));
if (truthy(({ const Value t231640 = ({ const Value t231639 = g_97444; !truthy(t231639) ? t231639 : Value(({ Value t231638 = add(X_97458, Value(w_97455)); less(t231638, add(element(g_97444, 0.0), Value(0.2)), 1); })); }); !truthy(t231640) ? t231640 : Value(less(X_97458, Value((num(element(g_97444, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t231641[] = {X_97458, Value(i_97457), Value(function(w16305, "", 0, {X_97458, S44_97447}, 2))}; call(fn_97456, undefined, t231641, uint32_t(3)); });
}
} }
return undefined;
}
// cart 133532
Value w16325(const Call& c) { (void)c;   Box* MAKE_97452 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97441 = c.fn->held_()[1]; const Value a2_97442 = c.fn->held_()[2]; const Value b_97443 = c.fn->held_()[3]; const Value g_97444 = c.fn->held_()[4]; const Value S44_97447 = c.fn->held_()[5];  Value A3_97561 = c[0]; Value B14_97562 = c[1]; 
(void)({ const Value t231791 = MAKE_97452->v; ({ const Value t231792[] = {A3_97561, B14_97562}; invoke(t231791, NM(1775), SITE(144573), t231792, uint32_t(2)); }); });
(void)f16304(A3_97561, B14_97562, 13.0, Value(function(w16326, "", 3, {B14_97562, K2_97441}, 2)), a2_97442, b_97443, g_97444, S44_97447);
return undefined;
}
// function 134084
Value w16356(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0];  Value q2_97777 = c[0]; 
return ({ const Value t232757 = K2_97732; ({ const Value t232758[] = {q2_97777, Value(6.6), Value(3.2), Value(2.0)}; invoke(t232757, NM(3413), SITE(145074), t232758, uint32_t(4)); }); });
}
// line10 135998
Value f16490(Value a2_98380, Value b_98381, Value every2_98382, Value more8_98383) { if (missing(more8_98383)) more8_98383 = Value(array()); 
Value l_98384 = listed({a2_98380});
{ Value s2_98385 = Value((std::floor(((num(a2_98380) / num(every2_98382)) + 1.001)) * num(every2_98382)));
for (; ({ Value t233988 = s2_98385; less(t233988, Value((num(b_98381) - 0.01)), 0); }); (void)(s2_98385 = add(s2_98385, every2_98382))) {
(void)({ const Value t233989 = l_98384; ({ const Value t233990[] = {s2_98385}; invoke(t233989, NM(2), SITE(145951), t233990, uint32_t(1)); }); });
} }
(void)({ const Value t233991 = l_98384; ({ const Value t233992[] = {b_98381}; invoke(t233991, NM(2), SITE(145952), t233992, uint32_t(1)); }); });
for (Walk t233993(more8_98383); t233993.next();) { Value m3_98386 = t233993.now();
if ((less(m3_98386, add(a2_98380, Value(0.3)), 1) && less(m3_98386, Value((num(b_98381) - 0.3)), 0))) {
(void)({ const Value t233994 = l_98384; ({ const Value t233995[] = {m3_98386}; invoke(t233994, NM(2), SITE(145953), t233995, uint32_t(1)); }); });
}
}
return ({ const Value t233998 = ({ const Value t233996 = l_98384; ({ const Value t233997[] = {Value(function(w16491, "", 2, {}, 2))}; invoke(t233996, NM(78), SITE(145954), t233997, uint32_t(1)); }); }); ({ const Value t233999[] = {Value(function(w16492, "", 3, {}, 2))}; invoke(t233998, NM(70), SITE(145955), t233999, uint32_t(1)); }); });
}
Value w16490(const Call& c) { (void)c;  return Value(f16490(c[0], c[1], c[2], c[3])); }
// function 136154
Value w16528(const Call& c) { (void)c;     Value v_98544 = c[0]; 
return Value((num(v_98544) / 255.0));
}
// function 136284
Value w16560(const Call& c) { (void)c;   const Value r0_98726 = c.fn->held_()[0];  Value f3_98745 = c[0]; 
return add(f16551(f3_98745), Value(0.06));
}
// STRIP 138490
Value w16787(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4603;
}
// wall 138507
Value w16804(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8112;
}
// aside3 138821
Value w16823(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99859 = c[0]; 
double a2_99861 = ((f16824(1.0, n3_99859) * 2.0) - 1.0);
return listed({Value((a2_99861 * 0.75)), Value(((a2_99861 * 1.2) + (((f16824(2.0, n3_99859) * 2.0) - 1.0) * 1.6))), Value(({ double t236143 = f16824(3.0, n3_99859); (t236143 * G.TAU58_4558); }))});
}
// under 140932
Value w16910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100181 = c[0]; Value z_100182 = c[1]; Value side8_100183 = c[2]; Value h4_100184 = c[3]; 
Value b_100185 = ({ const bool t237051 = less(z_100182, Value(60.0), 0); !t237051 ? Value(t237051) : ({ const Value t237050[] = {get(self, NM(4), SITE(148119)), X_100181}; call(G.at12_4188, undefined, t237050, uint32_t(2)); }); }); Value v_100186 = (((less(z_100182, Value(53.0), 0) && !truthy(get(self, NM(606), SITE(148122)))) && !truthy(get(get(get(self, NM(4), SITE(148123)), NM(104), SITE(148124)), NM(64), SITE(148125)))) ? ({ const Value t237052 = get(self, NM(104), SITE(148120)); ({ const Value t237053[] = {X_100181, z_100182, side8_100183}; invoke(t237052, NM(599), SITE(148121), t237053, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100185) && !less(v_100186, Value(0.02), 1))) {
return h4_100184;
}
Value H7_100187 = ({ const Value t237054 = get(self, NM(4), SITE(148126)); ({ const Value t237055[] = {X_100181}; invoke(t237054, NM(42), SITE(148127), t237055, uint32_t(1)); }); });
if (less(z_100182, Value(53.0), 0)) {
(void)(h4_100184 = Value(({ Value t237067 = ({ const Value t237056[] = {Value((num(H7_100187) - 0.06)), ({ Value t237063 = (less(side8_100183, Value(0.0), 0) ? ({ const Value t237057 = self; ({ const Value t237058[] = {X_100181, Value(53.0)}; invoke(t237057, NM(3463), SITE(148128), t237058, uint32_t(2)); }); }) : ({ const Value t237059 = self; ({ const Value t237060[] = {X_100181, Value(53.0)}; invoke(t237059, NM(3464), SITE(148129), t237060, uint32_t(2)); }); })); add(t237063, ({ const Value t237061 = get(self, NM(104), SITE(148130)); ({ const Value t237062[] = {X_100181, Value(53.0), side8_100183}; invoke(t237061, NM(599), SITE(148131), t237062, uint32_t(3)); }); })); }), ({ const Value t237064[] = {Value(((num(z_100182) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237064, uint32_t(1)); })}; call(G.mix3_265, undefined, t237056, uint32_t(3)); }); (num(t237067) - num((truthy(b_100185) ? ({ const Value t237065 = get(self, NM(104), SITE(148132)); ({ const Value t237066[] = {X_100181, z_100182, side8_100183}; invoke(t237065, NM(599), SITE(148133), t237066, uint32_t(3)); }); }) : v_100186))); })));
}
if (!truthy(b_100185)) {
return h4_100184;
}
return Value(({ Value t237073 = h4_100184; Jmin(num(t237073), ({ double t237072 = (num(H7_100187) - ({ Value t237068 = get(self, NM(4), SITE(148134)); f4070(t237068, get(self, NM(104), SITE(148135)), X_100181, z_100182, side8_100183); })); (t237072 + (1.25 * Jmax(0.0, ((num(z_100182) - num((less(side8_100183, Value(0.0), 0) ? ({ const Value t237069[] = {({ const Value t237070 = get(self, NM(4), SITE(148136)); ({ const Value t237071[] = {X_100181}; invoke(t237070, NM(497), SITE(148137), t237071, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237069, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// marks 141147
Value w16938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100369 = c[0]; Value len3_100370 = c[1]; Value fine2_100371 = c[2]; 
Value w_100372 = get(self, NM(4), SITE(148344)); Value M7_100373 = ({ Value t237390; t237390 = ({ const Value t237391 = get(self, NM(606), SITE(148345)); if (t237391.none()) goto L237389; ({ const Value t237392[] = {S03_100369, add(S03_100369, len3_100370)}; invoke(t237391, NM(450), SITE(148346), t237392, uint32_t(2)); }); }); L237389: t237390; }); Value more8_100374 = (truthy(M7_100373) ? ({ const Value t237395 = ({ const Value t237393 = w_100372; ({ const Value t237394[] = {Value((num(S03_100369) - 5.0)), add(add(S03_100369, len3_100370), Value(5.0)), TX(61)}; invoke(t237393, NM(100), SITE(148347), t237394, uint32_t(3)); }); }); ({ const Value t237396[] = {Value(function(w16939, "", 1, {}, 2))}; invoke(t237395, NM(206), SITE(148348), t237396, uint32_t(1)); }); }) : f4365(w_100372, S03_100369, add(S03_100369, len3_100370)));
(void)({ const Value t237397 = more8_100374; ({ Arr* t237398 = array(1); spread(t237398, ({ Value t237399 = get(self, NM(104), SITE(148349)); f4071(w_100372, t237399, S03_100369, add(S03_100369, len3_100370), fine2_100371); })); const Value t237398r = invoke(t237397, NM(2), SITE(148350), t237398->a, uint32_t(t237398->n)); keep(t237398); t237398r; }); });
if (truthy(({ const Value t237401 = ({ const Value t237400 = fine2_100371; !truthy(t237400) ? t237400 : Value(!truthy(M7_100373)); }); !truthy(t237401) ? t237401 : Value(!truthy(get(w_100372, NM(482), SITE(148351)))); }))) {
for (Walk t237402(({ const Value t237403 = get(self, NM(104), SITE(148352)); ({ const Value t237404[] = {Value((num(S03_100369) - 30.0)), add(add(S03_100369, len3_100370), Value(30.0))}; invoke(t237403, NM(1472), SITE(148353), t237404, uint32_t(2)); }); })); t237402.next();) { Value q2_100376 = t237402.now();
for (Walk t237405(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t237405.next();) { Value e_100377 = t237405.now();
(void)({ const Value t237406 = more8_100374; ({ const Value t237407[] = {add(get(q2_100376, NM(60), SITE(148354)), e_100377), Value((num(get(q2_100376, NM(129), SITE(148355))) - num(e_100377)))}; invoke(t237406, NM(2), SITE(148356), t237407, uint32_t(2)); }); });
}
}
}
return more8_100374;
}
// lineAt 141254
Value w16952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100448 = c[0]; Value D11_100449 = c[1]; 
double k_100450 = std::floor((num(s2_100448) / G.PIECE_4679));
for (Walk t237574(listed({Value(k_100450), Value((k_100450 - 1.0))})); t237574.next();) { Value a2_100451 = t237574.now();
{
if ((less(a2_100451, Value(k_100450), 0) && ((num(s2_100448) - (k_100450 * G.PIECE_4679)) > 0.001))) {
break;
}
if (!equal(({ const Value t237575 = self; ({ const Value t237576[] = {a2_100451}; invoke(t237575, NM(3476), SITE(148517), t237576, uint32_t(1)); }); }), D11_100449)) {
continue;
}
for (Walk t237577(({ const Value t237578 = self; ({ const Value t237579[] = {a2_100451}; invoke(t237578, NM(3478), SITE(148518), t237579, uint32_t(1)); }); })); t237577.next();) { Value q2_100452 = t237577.now();
if ((std::fabs((num(get(q2_100452, NM(103), SITE(148519))) - num(s2_100448))) < 1e-9)) {
return q2_100452;
}
}
}
}
return null;
}
// function 141803
Value w17050(const Call& c) { (void)c;   const Value X2_100974 = c.fn->held_()[0]; const Value r4_100975 = c.fn->held_()[1];  Value q2_100979 = c[0]; 
return Value(({ double t238685 = std::fabs((num(X2_100974) - num(get(q2_100979, NM(103), SITE(149497))))); less(Value(t238685), add(Value(60.0), r4_100975), 0); }));
}
// f3 142165
Value w17123(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101254 = c.fn->held_()[0]; const Value o_101287 = c.fn->held_()[1];  Value X_101321 = c[0]; 
Value p_101322 = ({ const Value t239383[] = {X_101321}; call(C7_101254, undefined, t239383, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t239384 = self; ({ const Value t239385[] = {p_101322, ({ const Value t239386[] = {p_101322}; call(o_101287, undefined, t239386, uint32_t(1)); })}; invoke(t239384, NM(1933), SITE(150059), t239385, uint32_t(2)); }); })) - 0.15)));
}
// u 142958
Value f17223(double m3_102097, Value c2_102085) { Globals& G = *now_; 
return ({ const Value t240916[] = {Value(({ double t240918 = (m3_102097 - num(get(c2_102085, NM(321), SITE(151740)))); (t240918 / ({ Value t240917 = get(c2_102085, NM(322), SITE(151741)); (num(t240917) - num(get(c2_102085, NM(321), SITE(151742)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t240916, uint32_t(3)); });
}
// function 143066
Value w17240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102220 = c[0]; 
return ({ const Value t241080 = self; ({ const Value t241081[] = {k_102220, Value(G.DEEP4_4681), Value(40.0), G.WIDED_4695, Value(false)}; invoke(t241080, NM(3514), SITE(151884), t241081, uint32_t(5)); }); });
}
// lift 147283
Value w17568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245022 = get(self, NM(220), SITE(155410)); ({ const double t245021 = ({ const double t245020 = (-1.0); put(get(self, NM(220), SITE(155409)), Value(1.0), Value(t245020)); t245020; }); put(t245022, Value(0.0), Value(t245021)); t245021; }); });
(void)({ Value t245025 = get(self, NM(550), SITE(155412)); ({ const double t245024 = ({ const double t245023 = 0.0; put(get(self, NM(550), SITE(155411)), Value(1.0), Value(t245023)); t245023; }); put(t245025, Value(0.0), Value(t245024)); t245024; }); });
return undefined;
}
// dumb 147629
Value w17580(const Call& c) { (void)c;     Value p_103858 = c[0]; Value lit8_103859 = c[1]; 
return Value((!!truthy(get(p_103858, NM(393), SITE(155470))) && less(lit8_103859, Value(0.1), 2)));
}
// n3 147701
double f17588(double q2_103904, Value time_103882) { 
return ({ double t245370 = (std::sin((num(time_103882) * q2_103904)) * 0.6); (t245370 + (std::sin((((num(time_103882) * q2_103904) * 1.73) + 1.1)) * 0.4)); });
}
// function 149080
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104448 = c.fn->held_()[0]; const Value K2_104483 = c.fn->held_()[1]; const Value L5_104484 = c.fn->held_()[2];   
return f4869(self, st6_104448, K2_104483, L5_104484);
}
// lights 149773
Value w17790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105103 = c[0]; Value L5_105104 = c[1]; Value a2_105105 = restArgs(c, 2); 
(void)({ const Value t248568 = a2_105105; set(self, NM(146), t248568, SITE(158507)); t248568; });
return undefined;
}
// hot 151332
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value o_105881 = c[0]; Value u_105882 = c[1]; 
(void)({ const Value t250291[] = {o_105881, Value(G.STAND2_5032), Value((-7.0)), Value((-4.0)), TX(961), TX(961)}; call(G.pose3_5048, undefined, t250291, uint32_t(6)); });
(void)({ const Value t250292 = o_105881; const Value t250293 = Value(9.0); const Value t250294 = element(t250292, t250293); const Value t250295 = add(t250294, Value(0.14)); put(t250292, t250293, t250295); t250295; });
(void)({ const Value t250296 = o_105881; const Value t250297 = Value(10.0); const Value t250298 = element(t250296, t250297); const Value t250299 = add(t250298, Value((0.1 * std::sin(((num(u_105882) * G.TAU63_5008) * 3.2))))); put(t250296, t250297, t250299); t250299; });
return undefined;
}
// function 155602
Value w18213(const Call& c) { (void)c;     Value g_107867 = c[0]; 
return ({ const Value t256461 = get(g_107867, NM(1508), SITE(165571)); ({ const Value t256462[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t256461, NM(16), SITE(165572), t256462, uint32_t(1)); }); });
}
// mine3 155627
Value w18219(const Call& c) { Globals& G = *now_; (void)c;     Value id_107875 = c[0]; Value k_107876 = c[1]; 
return ({ const Value t256487 = ({ const Value t256483 = ({ const Value t256482 = ({ const Value t256479 = k_107876; ({ const Value t256480[] = {({ const Value t256481[] = {id_107875}; call(G.pre_5139, undefined, t256481, uint32_t(1)); })}; invoke(t256479, NM(201), SITE(165584), t256480, uint32_t(1)); }); }); !truthy(t256482) ? t256482 : Value(!equal(k_107876, G.G18_5134)); }); !truthy(t256483) ? t256483 : Value(!equal(k_107876, G.HI_5135)); }); !truthy(t256487) ? t256487 : ({ const Value t256486 = id_107875; truthy(t256486) ? t256486 : Value(!truthy(({ const Value t256484 = regex(TX(14128), ""); ({ const Value t256485[] = {k_107876}; invoke(t256484, NM(72), SITE(165585), t256485, uint32_t(1)); }); }))); }); });
}
// at19 155831
Value w18251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256672 = get(self, NM(476), SITE(165781)); ({ const Value t256673[] = {TX(14147)}; invoke(t256672, NM(2575), SITE(165782), t256673, uint32_t(1)); }); });
}
// f3 155873
Value w18258(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_107955 = num(c.fn->held_()[0]); const Value to2_107956 = c.fn->held_()[1]; const Value side8_107935 = c.fn->held_()[2]; const Value at19_107934 = c.fn->held_()[3];   
(void)f18255(side8_107935);
if (truthy(d_107955)) {
{
(void)({ const Value t256719 = get(self, NM(3849), SITE(165817)); ({ const Value t256720[] = {to2_107956}; invoke(t256719, NM(1128), SITE(165818), t256720, uint32_t(1)); }); });
(void)({ const Value t256721 = self; ({ const Value t256722[] = {to2_107956}; invoke(t256721, NM(137), SITE(165819), t256722, uint32_t(1)); }); });
}
} else {
(void)f18254(0.0, MISSING, at19_107934);
}
return undefined;
}
// naming 156018
Value w18282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108012 = ({ Value t256998 = get(get(self, NM(3849), SITE(166099)), NM(1508), SITE(166100)); element(t256998, get(self, NM(495), SITE(166101))); }); Value s2_108013 = get(c2_108012, NM(1266), SITE(166102)); Value el2_108014 = ({ const Value t256999 = get(self, NM(476), SITE(166103)); ({ const Value t257000[] = {TX(14248)}; invoke(t256999, NM(2575), SITE(166104), t257000, uint32_t(1)); }); });
(void)({ const Value t257004 = glue({TX(14249), Value(G.LONG9_5147), TX(14250), ({ const Value t257001[] = {get(s2_108013, NM(91), SITE(166105))}; call(G.h_5152, undefined, t257001, uint32_t(1)); }), TX(14251), ({ const Value t257002[] = {({ const Value t257003[] = {get(c2_108012, NM(495), SITE(166106))}; call(G.own7_5150, undefined, t257003, uint32_t(1)); })}; call(G.h_5152, undefined, t257002, uint32_t(1)); }), TX(5097)}); set(el2_108014, NM(108), t257004, SITE(166107)); t257004; });
Value f3_108015 = get(el2_108014, NM(2606), SITE(166108));
Box* over25_108016 = box(Value(false));
(void)({ const Value t257005 = f3_108015; invoke(t257005, NM(3733), SITE(166109), nullptr, uint32_t(0)); });
(void)({ const Value t257006 = f3_108015; invoke(t257006, NM(3887), SITE(166110), nullptr, uint32_t(0)); });
Value done2_108017 = Value(function(w18283, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108016), 0), c2_108012, f3_108015, self}, 2));
(void)({ const Value t257007 = Value(function(w18284, "", 1, {done2_108017}, 2)); set(f3_108015, NM(3888), t257007, SITE(166111)); t257007; });
(void)({ const Value t257008 = Value(function(w18285, "", 0, {done2_108017}, 2)); set(f3_108015, NM(2609), t257008, SITE(166112)); t257008; });
return undefined;
}
// constructor 157878
Value w18427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_108696 = c[0]; 
(void)({ const Value t258788 = evening3_108696; set(self, NM(549), t258788, SITE(167798)); t258788; });
(void)({ const Value t258789 = get(evening3_108696, NM(60), SITE(167799)); set(self, NM(60), t258789, SITE(167800)); t258789; });
(void)({ const Value t258790 = self; invoke(t258790, NM(530), SITE(167801), nullptr, uint32_t(0)); });
return self;
}
// function 157928
Value w18435(const Call& c) { (void)c;   const Value w_108710 = c.fn->held_()[0];  Value q2_108718 = c[0]; 
return Value(({ Value t258875 = get(q2_108718, NM(80), SITE(167883)); equal(t258875, get(w_108710, NM(1830), SITE(167884))); }));
}
// set 158512
Value w18497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259543 = c[0]; if (t259543.undef()) t259543 = Value(object()); const Value t259544 = t259543; needObject(t259544); Value volume_108907 = get(t259544, NM(2539), SITE(168754)); Value level2_108908 = get(t259544, NM(702), SITE(168755)); Value t259545 = get(t259544, NM(3977), SITE(168756)); if (t259545.undef()) t259545 = ({ Value t259547; t259547 = ({ const Value t259548 = element(G.LEVEL9_5319, level2_108908); if (t259548.none()) goto L259546; get(t259548, NM(3977), SITE(168757)); }); L259546: t259547; }); Value involved_108909 = t259545; Value t259549 = get(t259544, NM(110), SITE(168758)); if (t259549.undef()) t259549 = ({ Value t259551; t259551 = ({ const Value t259552 = element(G.LEVEL9_5319, level2_108908); if (t259552.none()) goto L259550; get(t259552, NM(110), SITE(168759)); }); L259550: t259551; }); Value wild3_108910 = t259549; Value mic_108911 = get(t259544, NM(956), SITE(168760)); 
if (!looseEqual(volume_108907, null)) {
(void)({ const Value t259554 = ({ const Value t259553[] = {Value(num(volume_108907)), Value(0.0), Value(1.5)}; call(G.lim2_5316, undefined, t259553, uint32_t(3)); }); set(self, NM(2539), t259554, SITE(168761)); t259554; });
}
if (!looseEqual(involved_108909, null)) {
(void)({ const Value t259556 = ({ const Value t259555[] = {Value(num(involved_108909))}; call(G.lim2_5316, undefined, t259555, uint32_t(1)); }); set(self, NM(3977), t259556, SITE(168762)); t259556; });
}
if (!looseEqual(wild3_108910, null)) {
(void)({ const Value t259558 = ({ const Value t259557[] = {Value(num(wild3_108910))}; call(G.lim2_5316, undefined, t259557, uint32_t(1)); }); set(self, NM(110), t259558, SITE(168763)); t259558; });
}
if (!looseEqual(mic_108911, null)) {
(void)({ const double t259559 = double(i32(num(mic_108911)) | i32(0.0)); set(self, NM(956), Value(t259559), SITE(168764)); t259559; });
}
if (!truthy(({ const Value t259560 = self; invoke(t259560, NM(3991), SITE(168765), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259561 = self; invoke(t259561, NM(2584), SITE(168766), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159149
Value w18555(const Call& c) { (void)c;   const Value many4_109086 = c.fn->held_()[0];  Value v2_109094 = c[0]; 
return Value(equal(get(v2_109094, NM(51), SITE(169680)), many4_109086));
}
// F6 159282
Value f18579(Value type_109161, double f3_109162, Value c2_109144) { 
Value b2_109163 = ({ const Value t260760 = c2_109144; invoke(t260760, NM(4042), SITE(169900), nullptr, uint32_t(0)); });
(void)({ const Value t260761 = type_109161; set(b2_109163, NM(199), t260761, SITE(169901)); t260761; });
(void)({ const double t260762 = f3_109162; set(get(b2_109163, NM(4043), SITE(169902)), NM(114), Value(t260762), SITE(169903)); t260762; });
return b2_109163;
}
// decode 159325
Value w18580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109164 = c[0]; 
return ({ const Value t260767 = ({ const Value t260765 = ({ const Value t260763 = self; ({ const Value t260764[] = {id_109164}; invoke(t260763, NM(1321), SITE(169904), t260764, uint32_t(1)); }); }); ({ const Value t260766[] = {Value(function(w18581, "", 1, {self}, 2))}; invoke(t260765, NM(1332), SITE(169905), t260766, uint32_t(1)); }); }); ({ const Value t260768[] = {Value(function(w18583, "", 0, {}, 2))}; invoke(t260767, NM(2816), SITE(169906), t260768, uint32_t(1)); }); });
}
// beds 159419
Value w18592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109198 = get(self, NM(3978), SITE(170041));
if (!truthy(({ const Value t260892 = self; invoke(t260892, NM(501), SITE(170042), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2581), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109199 = ({ Value t260894 = ({ const Value t260893[] = {Value(((-21.0) + (2.5 * num(S44_109198))))}; call(G.db_5317, undefined, t260893, uint32_t(1)); }); (num(t260894) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3977), SITE(170043))) * 1.6))))); }); Value idle5_109200 = ({ const Value t260895[] = {Value((1.25 - (({ Value t260898 = get(self, NM(174), SITE(170044)); (num(t260898) - ({ Value t260897 = ({ const Value t260896 = get(self, NM(3994), SITE(170045)); truthy(t260896) ? t260896 : Value(0.0); }); Jmax(num(t260897), num(get(get(self, NM(219), SITE(170046)), NM(3990), SITE(170047)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5316, undefined, t260895, uint32_t(2)); });
return made(SHAPE(2581), {Value((({ double t260900 = ({ double t260899 = (many4_109199 * (0.45 + (0.75 * num(get(self, NM(3981), SITE(170048)))))); (t260899 * (1.0 - (0.86 * num(get(self, NM(3982), SITE(170049)))))); }); (t260900 * (1.0 - (0.95 * num(get(self, NM(2366), SITE(170050)))))); }) * num(idle5_109200))), Value(({ double t260901 = ((many4_109199 * 0.5) * num(get(self, NM(3982), SITE(170051)))); (t260901 * (truthy(get(self, NM(2366), SITE(170052))) ? 0.0 : 1.0)); })), Value(({ double t260905 = ({ double t260904 = ((many4_109199 * 0.8) * num(({ const Value t260902[] = {Value(((num(get(self, NM(3983), SITE(170053))) - 2.0) / 3.0))}; call(G.lim2_5316, undefined, t260902, uint32_t(1)); }))); (t260904 * num(({ const Value t260903[] = {Value((num(get(self, NM(2366), SITE(170054))) * 1.5))}; call(G.lim2_5316, undefined, t260903, uint32_t(1)); }))); }); (t260905 * (truthy(get(self, NM(2366), SITE(170055))) ? 1.0 : 0.0)); })), Value(({ double t260912 = (less(S44_109198, Value(1.0), 1) ? ({ double t260910 = ({ double t260909 = ({ double t260908 = Jpow(num(({ const Value t260906[] = {Value(((num(get(self, NM(3981), SITE(170056))) - 0.32) * 1.6))}; call(G.lim2_5316, undefined, t260906, uint32_t(1)); })), 1.3); (t260908 * (truthy(({ const Value t260907 = get(self, NM(2366), SITE(170057)); truthy(t260907) ? t260907 : get(self, NM(3982), SITE(170058)); })) ? 0.0 : 1.0)); }); (t260909 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170059)))))); }); (t260910 * (less(S44_109198, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t260912 * num(({ const Value t260911[] = {Value((-3.0))}; call(G.db_5317, undefined, t260911, uint32_t(1)); }))); }))});
}
// function 159514
Value w18613(const Call& c) { (void)c;     Value e_109249 = c[0]; 
return Value((({ double t261127 = ({ Value t261124 = ({ Value t261122 = ({ Value t261118 = ({ const Value t261114 = e_109249; ({ const Value t261115[] = {TX(492)}; invoke(t261114, NM(81), SITE(170206), t261115, uint32_t(1)); }); }); add(t261118, Value((0.6 * num(({ const Value t261116 = e_109249; ({ const Value t261117[] = {Value(700.0)}; invoke(t261116, NM(450), SITE(170207), t261117, uint32_t(1)); }); }))))); }); add(t261122, Value(({ double t261121 = (0.4 * num(({ const Value t261119 = e_109249; ({ const Value t261120[] = {TX(1966)}; invoke(t261119, NM(81), SITE(170208), t261120, uint32_t(1)); }); }))); (t261121 * double(equal(get(e_109249, NM(104), SITE(170209)), TX(56)))); }))); }); (num(t261124) * ({ double t261123 = (num(get(e_109249, NM(4061), SITE(170210))) * 1.6); (t261123 + (0.5 * num(get(e_109249, NM(576), SITE(170211))))); })); }); (t261127 * num(({ const Value t261125 = e_109249; ({ const Value t261126[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t261125, NM(678), SITE(170212), t261126, uint32_t(3)); }); }))); }) * 0.8));
}
// function 159569
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value e_109301 = c[0]; 
return Value((({ double t261533 = ({ Value t261530 = ({ const Value t261526[] = {e_109301, TX(14450), TX(14448)}; call(G.at16_5324, undefined, t261526, uint32_t(3)); }); (num(t261530) * num(({ Value t261529 = ({ Value t261528 = ({ Value t261527 = get(e_109301, NM(4061), SITE(170413)); add(t261527, get(e_109301, NM(426), SITE(170414))); }); add(t261528, Value((0.15 * num(get(e_109301, NM(576), SITE(170415)))))); }); add(t261529, Value((0.1 * num(get(e_109301, NM(607), SITE(170416)))))); }))); }); (t261533 * num(({ const Value t261531 = e_109301; ({ const Value t261532[] = {Value(40.0), Value(215.0)}; invoke(t261531, NM(678), SITE(170417), t261532, uint32_t(2)); }); }))); }) * 0.6));
}
// big2 159693
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109415 = c[0]; 
return ({ const Value t262332[] = {e_109415, TX(601), TX(546), TX(547), TX(11735), TX(610), TX(52), TX(14443), TX(2103), TX(2119), TX(11591), TX(14461), TX(14448), TX(14450), TX(2246), TX(494), TX(2108), TX(773), TX(14472), TX(14465), TX(2273), TX(2103)}; call(G.at16_5324, undefined, t262332, uint32_t(22)); });
}
// function 159814
Value w18843(const Call& c) { (void)c;     Value e_109487 = c[0]; 
return Value((({ Value t262629 = ({ const Value t262625 = e_109487; ({ const Value t262626[] = {TX(600)}; invoke(t262625, NM(81), SITE(170918), t262626, uint32_t(1)); }); }); (num(t262629) * num(({ const Value t262627 = e_109487; ({ const Value t262628[] = {Value((-5.0)), Value(0.0)}; invoke(t262627, NM(651), SITE(170919), t262628, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159815
Value w18844(const Call& c) { (void)c;     Value e_109488 = c[0]; 
return Value((({ double t262636 = ({ double t262635 = ({ Value t262632 = ({ const Value t262630 = e_109488; ({ const Value t262631[] = {TX(2054), TX(179), TX(14434)}; invoke(t262630, NM(81), SITE(170920), t262631, uint32_t(3)); }); }); (num(t262632) * num(get(e_109488, NM(607), SITE(170921)))); }); (t262635 * num(add(Value(0.5), ({ const Value t262633 = e_109488; ({ const Value t262634[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t262633, NM(678), SITE(170922), t262634, uint32_t(3)); }); })))); }); (t262636 * double(less(get(e_109488, NM(140), SITE(170923)), Value(1500.0), 0))); }) * 1.4));
}
// function 159895
Value w18918(const Call& c) { (void)c;     Value e_109562 = c[0]; 
return Value((({ Value t263135 = ({ Value t263132 = ({ const Value t263128 = e_109562; ({ const Value t263129[] = {TX(646), TX(496)}; invoke(t263128, NM(81), SITE(171205), t263129, uint32_t(2)); }); }); add(t263132, Value((0.45 * num(({ const Value t263130 = e_109562; ({ const Value t263131[] = {TX(1966), TX(3653)}; invoke(t263130, NM(81), SITE(171206), t263131, uint32_t(2)); }); }))))); }); (num(t263135) * num(({ const Value t263133 = e_109562; ({ const Value t263134[] = {Value(6.0), Value(14.0)}; invoke(t263133, NM(651), SITE(171207), t263134, uint32_t(2)); }); }))); }) * 1.1));
}
// thunder 160316
Value w19021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264254 = c[0]; if (t264254.undef()) t264254 = Value(0.0); Value wait_109797 = t264254; 
(void)({ const Value t264255 = get(self, NM(2162), SITE(172105)); ({ const Value t264256[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172106)), wait_109797), Value(function(w19022, "do", 0, {self}, 2))})}; invoke(t264255, NM(2), SITE(172107), t264256, uint32_t(1)); }); });
return undefined;
}
// airs 161587
Value w19153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110350 = c[0]; 
Box* r4_110351 = box(Value(271.0));

Value out10_110356 = Value(function(w19158, "out10", 1, {self}, 2));
Value air_110357 = f19155(7.0, Value(function(w19159, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110351), 0)}, 2)), c2_110350); Value dry6_110358 = f19155(11.3, Value(function(w19160, "", 2, {c2_110350, Value(reinterpret_cast<uint64_t>(r4_110351), 0)}, 2)), c2_110350);
Value hi_110359 = f19156(TX(14431), 260.0, c2_110350); Value lo_110360 = f19156(TX(14430), 1150.0, c2_110350); Value split4_110361 = ({ const Value t266259 = c2_110350; ({ const Value t266260[] = {Value(2.0)}; invoke(t266259, NM(4144), SITE(174036), t266260, uint32_t(1)); }); }); Value join2_110362 = ({ const Value t266261 = c2_110350; ({ const Value t266262[] = {Value(2.0)}; invoke(t266261, NM(4040), SITE(174037), t266262, uint32_t(1)); }); }); Value l_110363 = f19157(c2_110350); Value R6_110364 = f19157(c2_110350);
(void)({ const Value t266263 = air_110357; ({ const Value t266264[] = {hi_110359}; invoke(t266263, NM(4033), SITE(174038), t266264, uint32_t(1)); }); });
(void)({ const Value t266265 = hi_110359; ({ const Value t266266[] = {lo_110360}; invoke(t266265, NM(4033), SITE(174039), t266266, uint32_t(1)); }); });
(void)({ const Value t266267 = lo_110360; ({ const Value t266268[] = {split4_110361}; invoke(t266267, NM(4033), SITE(174040), t266268, uint32_t(1)); }); });
(void)({ const Value t266269 = split4_110361; ({ const Value t266270[] = {l_110363, Value(0.0)}; invoke(t266269, NM(4033), SITE(174041), t266270, uint32_t(2)); }); });
(void)({ const Value t266271 = split4_110361; ({ const Value t266272[] = {R6_110364, Value(1.0)}; invoke(t266271, NM(4033), SITE(174042), t266272, uint32_t(2)); }); });
(void)({ const Value t266273 = l_110363; ({ const Value t266274[] = {join2_110362, Value(0.0), Value(0.0)}; invoke(t266273, NM(4033), SITE(174043), t266274, uint32_t(3)); }); });
(void)({ const Value t266275 = R6_110364; ({ const Value t266276[] = {join2_110362, Value(0.0), Value(1.0)}; invoke(t266275, NM(4033), SITE(174044), t266276, uint32_t(3)); }); });
(void)({ const Value t266277 = join2_110362; ({ const Value t266278[] = {get(self, NM(2380), SITE(174045))}; invoke(t266277, NM(4033), SITE(174046), t266278, uint32_t(1)); }); });
Value deep4_110365 = f19156(TX(14431), 42.0, c2_110350); Value deeper_110366 = f19156(TX(14430), 150.0, c2_110350); Value low9_110367 = ({ const Value t266279[] = {f19157(c2_110350)}; call(out10_110356, undefined, t266279, uint32_t(1)); });
(void)({ const Value t266280 = air_110357; ({ const Value t266281[] = {deep4_110365}; invoke(t266280, NM(4033), SITE(174047), t266281, uint32_t(1)); }); });
(void)({ const Value t266282 = deep4_110365; ({ const Value t266283[] = {deeper_110366}; invoke(t266282, NM(4033), SITE(174048), t266283, uint32_t(1)); }); });
(void)({ const Value t266284 = deeper_110366; ({ const Value t266285[] = {low9_110367}; invoke(t266284, NM(4033), SITE(174049), t266285, uint32_t(1)); }); });
Value top3_110368 = f19156(TX(14431), 1900.0, c2_110350); Value soft9_110369 = f19156(TX(14430), 6200.0, c2_110350); Value g_110370 = ({ const Value t266286[] = {f19157(c2_110350)}; call(out10_110356, undefined, t266286, uint32_t(1)); });
(void)({ const Value t266287 = dry6_110358; ({ const Value t266288[] = {top3_110368}; invoke(t266287, NM(4033), SITE(174050), t266288, uint32_t(1)); }); });
(void)({ const Value t266289 = top3_110368; ({ const Value t266290[] = {soft9_110369}; invoke(t266289, NM(4033), SITE(174051), t266290, uint32_t(1)); }); });
(void)({ const Value t266291 = soft9_110369; ({ const Value t266292[] = {g_110370}; invoke(t266291, NM(4033), SITE(174052), t266292, uint32_t(1)); }); });
return made(SHAPE(2642), {c2_110350, hi_110359, lo_110360, l_110363, R6_110364, low9_110367, g_110370});
}
// local 162040
Value w19207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110546 = c[0]; 
Value l_110547 = ({ Value t266845; t266845 = element(({ const Value t266846 = get(self, NM(876), SITE(174602)); if (t266846.none()) goto L266844; get(t266846, NM(789), SITE(174603)); }), g_110546); L266844: t266845; });
if (!truthy(l_110547)) {
return null;
}
Value t_110548 = ({ const Value t266847 = global(NM(768), SITE(174604)); invoke(t266847, NM(219), SITE(174605), nullptr, uint32_t(0)); }); Value H7_110549 = get(self, NM(2116), SITE(174606)); Value m3_110550 = ({ Value t266849; t266849 = ({ const Value t266850 = self; const Value t266851 = get(t266850, NM(2222), SITE(174607)); if (t266851.none()) goto L266848; call(t266851, t266850, nullptr, uint32_t(0)); }); L266848: t266849; }); Value lim9_110551 = ({ Value t266852 = G.LIMIT_5389; element(t266852, get(get(self, NM(76), SITE(174608)), NM(110), SITE(174609))); }); Value ok2_110552 = ({ const Value t266853 = l_110547; ({ const Value t266854[] = {Value(function(w19208, "", 1, {m3_110550}, 2))}; invoke(t266853, NM(70), SITE(174610), t266854, uint32_t(1)); }); }); Value fresh5_110553 = ({ const Value t266855 = ok2_110552; ({ const Value t266856[] = {Value(function(w19209, "", 1, {t_110548, H7_110549}, 2))}; invoke(t266855, NM(70), SITE(174611), t266856, uint32_t(1)); }); });
if (truthy(({ const bool t266859 = !truthy(lengthOf(fresh5_110553, SITE(174612))); !t266859 ? Value(t266859) : ({ const Value t266857 = G.ONCE3_5393; ({ const Value t266858[] = {g_110546}; invoke(t266857, NM(84), SITE(174613), t266858, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_110554 = ({ const Value t266860 = fresh5_110553; ({ const Value t266861[] = {Value(function(w19210, "", 1, {lim9_110551}, 2))}; invoke(t266860, NM(70), SITE(174614), t266861, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_110554, SITE(174615)))) {
(void)(pool4_110554 = (truthy(lengthOf(fresh5_110553, SITE(174620))) ? fresh5_110553 : ({ const Value t266865 = ({ const Value t266863 = ({ const Value t266862 = ok2_110552; invoke(t266862, NM(74), SITE(174616), nullptr, uint32_t(0)); }); ({ const Value t266864[] = {Value(function(w19211, "", 2, {H7_110549}, 2))}; invoke(t266863, NM(78), SITE(174617), t266864, uint32_t(1)); }); }); ({ const Value t266866[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_110552, SITE(174618)))) >> (u32(1.0) & 31))))}; invoke(t266865, NM(74), SITE(174619), t266866, uint32_t(2)); }); })));
}
Value c2_110555 = ({ Value t266869 = pool4_110554; element(t266869, std::floor(({ Value t266868 = ({ const Value t266867 = self; invoke(t266867, NM(1383), SITE(174621), nullptr, uint32_t(0)); }); (num(t266868) * num(lengthOf(pool4_110554, SITE(174622)))); }))); });
if (truthy(c2_110555)) {
{
(void)({ const Value t266870 = t_110548; put(H7_110549, get(c2_110555, NM(80), SITE(174623)), t266870); t266870; });
(void)({ const Value t266871 = self; invoke(t266871, NM(400), SITE(174624), nullptr, uint32_t(0)); });
}
}
return ({ const Value t266872 = c2_110555; truthy(t266872) ? t266872 : null; });
}
// function 162126
Value w19228(const Call& c) { (void)c;     Value e_110616 = c[0]; 
return ({ const Value t267079 = global(NM(2498), SITE(174755)); ({ const Value t267080[] = {TX(14549), e_110616}; invoke(t267079, NM(32), SITE(174756), t267080, uint32_t(2)); }); });
}
// function 162132
Value w19229(const Call& c) { (void)c;   const Value n3_110619 = c.fn->held_()[0];  Value e_110620 = c[0]; 
return ({ const Value t267081 = global(NM(2498), SITE(174757)); ({ const Value t267082[] = {TX(14549), n3_110619, e_110620}; invoke(t267081, NM(32), SITE(174758), t267082, uint32_t(3)); }); });
}
// function 162237
Value w19265(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_110693 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_110711 = c[0]; 
return (equal(Value(kindOf(w_110711)), TX(1960)) ? w_110711 : (truthy(get(w_110711, NM(2075), SITE(174927))) ? ({ const Value t267327 = self; ({ const Value t267328[] = {who3_110693->v, w_110711}; invoke(t267327, NM(474), SITE(174925), t267328, uint32_t(2)); }); }) : ({ const Value t267329 = self; ({ const Value t267330[] = {who3_110693->v, w_110711}; invoke(t267329, NM(1128), SITE(174926), t267330, uint32_t(2)); }); })));
}
// function 162293
Value w19287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t267455 = listOf(c[0]); Value w_110759 = element(t267455, 0.0); Value c2_110760 = element(t267455, 1.0); 
return Value((({ Value t267457 = get(c2_110760, NM(110), SITE(175028)); less(t267457, add(({ Value t267456 = G.LIMIT_5389; element(t267456, get(get(self, NM(76), SITE(175029)), NM(110), SITE(175030))); }), Value(0.001)), 1); }) || !truthy(({ const Value t267458 = self; ({ const Value t267459[] = {({ Value t267460 = add(w_110759, TX(67)); add(t267460, get(c2_110760, NM(91), SITE(175031))); })}; invoke(t267458, NM(3006), SITE(175032), t267459, uint32_t(1)); }); }))));
}
// room 162693
Value w19332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110927 = c[0]; Value w_110928 = c[1]; Value h4_110929 = c[2]; 
const Value t267940 = get(self, NM(296), SITE(175567)); needObject(t267940); Value k_110930 = get(t267940, NM(152), SITE(175568)); Value X_110931 = get(t267940, NM(477), SITE(175569)); Value g_110932 = get(get(self, NM(296), SITE(175570)), NM(8), SITE(175571)); Value A3_110933 = ({ Value t267941 = G.ART2_708; element(t267941, get(self, NM(495), SITE(175572))); }); bool plane2_110934 = equal(get(get(self, NM(2202), SITE(175573)), NM(83), SITE(175574)), TX(558)); Value W9_110935 = get(self, NM(158), SITE(175575)); Value B14_110936 = get(self, NM(481), SITE(175576)); double top3_110937 = Jmax(8.0, (num(h4_110929) * 0.055)); Value box11_110938 = Value(function(w19333, "box11", 5, {x_110927}, 2)); Value foot8_110939 = Value(function(w19334, "foot8", 3, {x_110927, k_110930}, 2));
Value G22_110940 = ({ const Value t267942 = x_110927; ({ const Value t267943[] = {Value(0.0), Value(top3_110937), Value(0.0), W9_110935}; invoke(t267942, NM(301), SITE(175577), t267943, uint32_t(4)); }); });
(void)({ const Value t267944 = G22_110940; ({ const Value t267945[] = {Value(0.0), TX(333)}; invoke(t267944, NM(45), SITE(175578), t267945, uint32_t(2)); }); });
(void)({ const Value t267946 = G22_110940; ({ const Value t267947[] = {Value(0.22), TX(14561)}; invoke(t267946, NM(45), SITE(175579), t267947, uint32_t(2)); }); });
(void)({ const Value t267948 = G22_110940; ({ const Value t267949[] = {Value(1.0), TX(14562)}; invoke(t267948, NM(45), SITE(175580), t267949, uint32_t(2)); }); });
(void)({ const Value t267950 = G22_110940; set(x_110927, NM(27), t267950, SITE(175581)); t267950; });
(void)({ const Value t267951 = x_110927; ({ const Value t267952[] = {Value(0.0), Value(0.0), w_110928, W9_110935}; invoke(t267951, NM(46), SITE(175582), t267952, uint32_t(4)); }); });
(void)({ const Value t267953 = TX(14563); set(x_110927, NM(27), t267953, SITE(175583)); t267953; });
double P15_110941 = (2.1 * num(k_110930));
{ double q3_110961 = Jmod(({ Value t267956 = ({ const Value t267955[] = {get(A3_110933, NM(394), SITE(175584))}; call(X_110931, undefined, t267955, uint32_t(1)); }); (num(t267956) - (0.9 * num(k_110930))); }), P15_110941);
for (; less(Value(q3_110961), w_110928, 0); (void)(q3_110961 = (q3_110961 + P15_110941))) {
(void)({ const Value t267957 = x_110927; ({ const Value t267958[] = {Value(q3_110961), Value(top3_110937), Value(1.0), Value((num(W9_110935) - top3_110937))}; invoke(t267957, NM(46), SITE(175585), t267958, uint32_t(4)); }); });
} }
(void)({ const Value t267959 = TX(14564); set(x_110927, NM(27), t267959, SITE(175586)); t267959; });
(void)({ const Value t267960 = x_110927; ({ const Value t267961[] = {Value(0.0), Value((num(W9_110935) - (2.1 * num(k_110930)))), w_110928, Value(1.0)}; invoke(t267960, NM(46), SITE(175587), t267961, uint32_t(4)); }); });
(void)({ const Value t267962 = TX(4223); set(x_110927, NM(27), t267962, SITE(175588)); t267962; });
(void)({ const Value t267963 = x_110927; ({ const Value t267964[] = {Value(0.0), Value((num(W9_110935) - (0.32 * num(k_110930)))), w_110928, Value((0.32 * num(k_110930)))}; invoke(t267963, NM(46), SITE(175589), t267964, uint32_t(4)); }); });
(void)({ const Value t267965 = G.RED21_5407; set(x_110927, NM(27), t267965, SITE(175590)); t267965; });
(void)({ const Value t267966 = x_110927; ({ const Value t267967[] = {Value(0.0), Value((num(W9_110935) - (0.34 * num(k_110930)))), w_110928, Value(Jmax(1.0, (0.025 * num(k_110930))))}; invoke(t267966, NM(46), SITE(175591), t267967, uint32_t(4)); }); });
(void)({ const Value t267968 = TX(14565); set(x_110927, NM(27), t267968, SITE(175592)); t267968; });
(void)({ const Value t267969 = x_110927; ({ const Value t267970[] = {Value(0.0), Value(0.0), w_110928, Value(top3_110937)}; invoke(t267969, NM(46), SITE(175593), t267970, uint32_t(4)); }); });
(void)({ const Value t267971 = TX(14566); set(x_110927, NM(27), t267971, SITE(175594)); t267971; });
(void)({ const Value t267972 = x_110927; ({ const Value t267973[] = {Value(0.0), Value((top3_110937 - 1.0)), w_110928, Value(1.0)}; invoke(t267972, NM(46), SITE(175595), t267973, uint32_t(4)); }); });
(void)(G22_110940 = ({ const Value t267974 = x_110927; ({ const Value t267975[] = {Value(0.0), W9_110935, Value(0.0), g_110932}; invoke(t267974, NM(301), SITE(175596), t267975, uint32_t(4)); }); }));
(void)({ const Value t267976 = G22_110940; ({ const Value t267977[] = {Value(0.0), TX(4203)}; invoke(t267976, NM(45), SITE(175597), t267977, uint32_t(2)); }); });
(void)({ const Value t267978 = G22_110940; ({ const Value t267979[] = {Value(1.0), TX(435)}; invoke(t267978, NM(45), SITE(175598), t267979, uint32_t(2)); }); });
(void)({ const Value t267980 = G22_110940; set(x_110927, NM(27), t267980, SITE(175599)); t267980; });
(void)({ const Value t267981 = x_110927; ({ const Value t267982[] = {Value(0.0), W9_110935, w_110928, Value((num(g_110932) - num(W9_110935)))}; invoke(t267981, NM(46), SITE(175600), t267982, uint32_t(4)); }); });
for (Walk t267983(listed({Value(0.17), Value(0.5), Value(0.83)})); t267983.next();) { Value f3_110962 = t267983.now();
{
double L5_110963 = (num(w_110928) * num(f3_110962)); double l_110964 = Jmin(130.0, (num(w_110928) * 0.2));
(void)({ double t267984 = (num(h4_110929) * 0.3); f2028(x_110927, Value(L5_110963), Value((top3_110937 + 4.0)), Value((l_110964 * 0.95)), Value(t267984), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t267985 = (num(h4_110929) * 0.28); f2028(x_110927, Value(L5_110963), W9_110935, Value((l_110964 * 0.8)), Value(t267985), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t267986 = TX(14567); set(x_110927, NM(27), t267986, SITE(175601)); t267986; });
(void)({ const Value t267987 = x_110927; ({ const Value t267988[] = {Value((L5_110963 - (l_110964 / 2.0))), Value((top3_110937 - 3.0)), Value(l_110964), Value(3.0)}; invoke(t267987, NM(46), SITE(175602), t267988, uint32_t(4)); }); });
(void)({ const Value t267989 = TX(4853); set(x_110927, NM(27), t267989, SITE(175603)); t267989; });
(void)({ const Value t267990 = x_110927; ({ const Value t267991[] = {Value((L5_110963 - (l_110964 * 0.45))), add(W9_110935, Value(((num(g_110932) - num(W9_110935)) * 0.45))), Value((l_110964 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_110930))))}; invoke(t267990, NM(46), SITE(175604), t267991, uint32_t(4)); }); });
}
}
Box* q2_110942 = box(Value((0.16 * num(k_110930))));
bool door5_110943 = ((num(get(self, NM(2242), SITE(175605))) * 0.47) > 1.5);
if (door5_110943) {
{
(void)({ Value t267992 = q2_110942->v; double t267993 = (num(W9_110935) - (2.15 * num(k_110930))); double t267994 = (1.05 * num(k_110930)); f19333(t267992, Value(t267993), Value(t267994), Value((2.15 * num(k_110930))), TX(14568), TX(14569), Value(1.4), undefined, x_110927); });
(void)({ const Value t267995 = TX(14048); set(x_110927, NM(289), t267995, SITE(175606)); t267995; });
(void)({ const double t267996 = (0.1 * num(k_110930)); set(x_110927, NM(290), Value(t267996), SITE(175607)); t267996; });
(void)({ const Value t267997 = x_110927; invoke(t267997, NM(119), SITE(175608), nullptr, uint32_t(0)); });
(void)({ const Value t267998 = x_110927; ({ const Value t267999[] = {({ Value t268000 = q2_110942->v; add(t268000, Value((0.22 * num(k_110930)))); }), Value((num(W9_110935) - (1.95 * num(k_110930))))}; invoke(t267998, NM(326), SITE(175609), t267999, uint32_t(2)); }); });
(void)({ const Value t268001 = x_110927; ({ const Value t268002[] = {({ Value t268003 = q2_110942->v; add(t268003, Value((0.62 * num(k_110930)))); }), Value((num(W9_110935) - (0.3 * num(k_110930))))}; invoke(t268001, NM(276), SITE(175610), t268002, uint32_t(2)); }); });
(void)({ const Value t268004 = x_110927; invoke(t268004, NM(291), SITE(175611), nullptr, uint32_t(0)); });
(void)({ Value t268006 = ({ Value t268005 = q2_110942->v; add(t268005, Value((0.9 * num(k_110930)))); }); double t268007 = (num(W9_110935) - (1.15 * num(k_110930))); double t268008 = (0.05 * num(k_110930)); double t268009 = (0.34 * num(k_110930)); f19333(t268006, Value(t268007), Value(t268008), Value(t268009), G.DARK16_5406, null, undefined, undefined, x_110927); });
(void)(q2_110942->v = ({ Value t268010 = q2_110942->v; add(t268010, Value((1.35 * num(k_110930)))); }));
}
}
{
double cw_110965 = (0.98 * num(k_110930)); double ch2_110966 = (1.5 * num(k_110930)); double y_110967 = ({ double t268011 = (num(B14_110936) - ch2_110966); (t268011 - (0.1 * num(k_110930))); });
(void)f19334(add(q2_110942->v, Value((cw_110965 / 2.0))), B14_110936, Value((cw_110965 * 0.62)), undefined, x_110927, k_110930);
(void)(G22_110940 = ({ const Value t268012 = x_110927; ({ const Value t268013[] = {q2_110942->v, Value(0.0), add(q2_110942->v, Value(cw_110965)), Value(0.0)}; invoke(t268012, NM(301), SITE(175612), t268013, uint32_t(4)); }); }));
(void)({ const Value t268014 = G22_110940; ({ const Value t268015[] = {Value(0.0), TX(12230)}; invoke(t268014, NM(45), SITE(175613), t268015, uint32_t(2)); }); });
(void)({ const Value t268016 = G22_110940; ({ const Value t268017[] = {Value(0.35), TX(4205)}; invoke(t268016, NM(45), SITE(175614), t268017, uint32_t(2)); }); });
(void)({ const Value t268018 = G22_110940; ({ const Value t268019[] = {Value(1.0), TX(12230)}; invoke(t268018, NM(45), SITE(175615), t268019, uint32_t(2)); }); });
(void)({ Value t268020 = q2_110942->v; Value t268021 = G22_110940; f19333(t268020, Value(y_110967), Value(cw_110965), Value(ch2_110966), t268021, G.INK8_5402, Value(1.1), Value(2.0), x_110927); });
double Y_110968 = (y_110967 + (0.07 * num(k_110930)));
for (Walk t268022(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t268022.next();) { Value d_110970 = t268022.now();
{
(void)({ Value t268024 = ({ Value t268023 = q2_110942->v; add(t268023, Value((0.06 * num(k_110930)))); }); double t268025 = Y_110968; double t268026 = (cw_110965 - (0.12 * num(k_110930))); f19333(t268024, Value(t268025), Value(t268026), Value(((num(d_110970) * num(k_110930)) - 1.0)), TX(14570), TX(14571), Value(0.7), Value(0.8), x_110927); });
(void)({ const Value t268027 = TX(4068); set(x_110927, NM(27), t268027, SITE(175616)); t268027; });
(void)({ const Value t268028 = x_110927; ({ const Value t268029[] = {({ Value t268030 = q2_110942->v; add(t268030, Value((0.27 * num(k_110930)))); }), Value(({ double t268031 = Y_110968; (t268031 + Jmax(1.0, (0.025 * num(k_110930)))); })), Value((cw_110965 - (0.54 * num(k_110930)))), Value(Jmax(1.0, (0.03 * num(k_110930))))}; invoke(t268028, NM(46), SITE(175617), t268029, uint32_t(4)); }); });
(void)(Y_110968 = ({ double t268033 = Y_110968; (t268033 + ({ double t268032 = (num(d_110970) * num(k_110930)); (t268032 + (0.02 * num(k_110930))); })); }));
}
}
(void)({ const Value t268034 = G.INK8_5402; set(x_110927, NM(27), t268034, SITE(175618)); t268034; });
for (Walk t268035(listed({Value(0.14), Value(0.84)})); t268035.next();) { Value e_110971 = t268035.now();
{
(void)({ const Value t268036 = x_110927; invoke(t268036, NM(119), SITE(175619), nullptr, uint32_t(0)); });
(void)({ const Value t268037 = x_110927; ({ const Value t268038[] = {({ Value t268039 = q2_110942->v; add(t268039, Value((num(e_110971) * num(k_110930)))); }), Value((num(B14_110936) - (0.05 * num(k_110930)))), Value((0.055 * num(k_110930))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268037, NM(275), SITE(175620), t268038, uint32_t(5)); }); });
(void)({ const Value t268040 = x_110927; invoke(t268040, NM(204), SITE(175621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268041 = listed({q2_110942->v, Value(y_110967), Value(cw_110965)}); set(self, NM(254), t268041, SITE(175622)); t268041; });
(void)({ Value t268045 = get(self, NM(2202), SITE(175624)); ({ const double t268044 = (({ Value t268043 = ({ Value t268042 = add(q2_110942->v, Value(cw_110965)); add(t268042, Value((0.12 * num(k_110930)))); }); (num(t268043) - num(get(self, NM(331), SITE(175623)))); }) / num(k_110930)); set(t268045, NM(3447), Value(t268044), SITE(175625)); t268044; }); });
(void)({ const Value t268048 = listed({add(q2_110942->v, Value((cw_110965 / 2.0))), Value(({ double t268046 = (top3_110937 + (0.3 * num(k_110930))); Jmax(t268046, (y_110967 - (0.62 * num(k_110930)))); })), Value((({ double t268047 = (y_110967 - (0.62 * num(k_110930))); (t268047 > (top3_110937 + (0.27 * num(k_110930)))); }) ? (0.2 * num(k_110930)) : 0.0))}); set(self, NM(2291), t268048, SITE(175626)); t268048; });

(void)({ Value t268050 = ({ Value t268049 = q2_110942->v; add(t268049, Value((0.05 * num(k_110930)))); }); double t268051 = (y_110967 - (0.34 * num(k_110930))); double t268052 = (0.29 * num(k_110930)); double t268053 = (0.34 * num(k_110930)); f19333(t268050, Value(t268051), Value(t268052), Value(t268053), TX(4217), G.INK8_5402, Value(0.8), Value(1.5), x_110927); });
(void)({ const Value t268054 = G.DARK16_5406; set(x_110927, NM(27), t268054, SITE(175627)); t268054; });
(void)({ const Value t268055 = x_110927; ({ const Value t268056[] = {({ Value t268057 = q2_110942->v; add(t268057, Value((0.09 * num(k_110930)))); }), Value((y_110967 - (0.3 * num(k_110930)))), Value((0.21 * num(k_110930))), Value((0.07 * num(k_110930)))}; invoke(t268055, NM(46), SITE(175628), t268056, uint32_t(4)); }); });
(void)({ const Value t268058 = x_110927; ({ const Value t268059[] = {({ Value t268060 = q2_110942->v; add(t268060, Value((0.1 * num(k_110930)))); }), Value((y_110967 - (0.17 * num(k_110930)))), Value((0.19 * num(k_110930))), Value((0.13 * num(k_110930)))}; invoke(t268058, NM(46), SITE(175629), t268059, uint32_t(4)); }); });
(void)f19335(0.155, TX(2780), box11_110938, q2_110942, k_110930, y_110967, x_110927);
(void)f19335(0.385, TX(2780), box11_110938, q2_110942, k_110930, y_110967, x_110927);
(void)f19335(0.48, TX(2780), box11_110938, q2_110942, k_110930, y_110967, x_110927);
(void)f19335(0.585, G.RED21_5407, box11_110938, q2_110942, k_110930, y_110967, x_110927);
{
double a2_110974 = num(({ Value t268061 = q2_110942->v; add(t268061, Value((0.69 * num(k_110930)))); })); double b_110975 = (y_110967 - (0.17 * num(k_110930))); double c2_110976 = (0.27 * num(k_110930)); double d_110977 = (0.17 * num(k_110930));
(void)({ const Value t268062 = G.INK8_5402; set(x_110927, NM(289), t268062, SITE(175630)); t268062; });
(void)({ const double t268063 = Jmax(0.9, (0.02 * num(k_110930))); set(x_110927, NM(290), Value(t268063), SITE(175631)); t268063; });
(void)({ const Value t268064 = x_110927; invoke(t268064, NM(119), SITE(175632), nullptr, uint32_t(0)); });
(void)({ const Value t268065 = x_110927; ({ const Value t268066[] = {Value((a2_110974 + (0.04 * num(k_110930)))), Value(b_110975)}; invoke(t268065, NM(326), SITE(175633), t268066, uint32_t(2)); }); });
(void)({ const Value t268067 = x_110927; ({ const Value t268068[] = {Value((a2_110974 + (0.04 * num(k_110930)))), Value((b_110975 - (0.045 * num(k_110930))))}; invoke(t268067, NM(276), SITE(175634), t268068, uint32_t(2)); }); });
(void)({ const Value t268069 = x_110927; ({ const Value t268070[] = {Value(((a2_110974 + c2_110976) - (0.04 * num(k_110930)))), Value((b_110975 - (0.045 * num(k_110930))))}; invoke(t268069, NM(276), SITE(175635), t268070, uint32_t(2)); }); });
(void)({ const Value t268071 = x_110927; ({ const Value t268072[] = {Value(((a2_110974 + c2_110976) - (0.04 * num(k_110930)))), Value(b_110975)}; invoke(t268071, NM(276), SITE(175636), t268072, uint32_t(2)); }); });
(void)({ const Value t268073 = x_110927; invoke(t268073, NM(291), SITE(175637), nullptr, uint32_t(0)); });
(void)({ const double t268074 = Jmax(0.6, (0.008 * num(k_110930))); set(x_110927, NM(290), Value(t268074), SITE(175638)); t268074; });
(void)({ const Value t268075 = TX(12156); set(x_110927, NM(289), t268075, SITE(175639)); t268075; });
(void)({ const Value t268076 = x_110927; invoke(t268076, NM(119), SITE(175640), nullptr, uint32_t(0)); });
(void)({ const Value t268077 = x_110927; ({ const Value t268078[] = {Value(((a2_110974 + c2_110976) - (0.02 * num(k_110930)))), Value(b_110975)}; invoke(t268077, NM(326), SITE(175641), t268078, uint32_t(2)); }); });
(void)({ const Value t268079 = x_110927; ({ const Value t268080[] = {Value(((a2_110974 + c2_110976) + (0.1 * num(k_110930)))), Value((b_110975 - (0.34 * num(k_110930))))}; invoke(t268079, NM(276), SITE(175642), t268080, uint32_t(2)); }); });
(void)({ const Value t268081 = x_110927; invoke(t268081, NM(291), SITE(175643), nullptr, uint32_t(0)); });
(void)f19333(Value(a2_110974), Value(b_110975), Value(c2_110976), Value(d_110977), TX(14572), G.INK8_5402, Value(0.8), Value(1.5), x_110927);
(void)({ const Value t268082 = TX(14573); set(x_110927, NM(27), t268082, SITE(175644)); t268082; });
(void)({ const Value t268083 = x_110927; invoke(t268083, NM(119), SITE(175645), nullptr, uint32_t(0)); });
(void)({ const Value t268084 = x_110927; ({ const Value t268085[] = {Value((a2_110974 + (d_110977 * 0.5))), Value((b_110975 + (d_110977 * 0.52))), Value((d_110977 * 0.37)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268084, NM(275), SITE(175646), t268085, uint32_t(5)); }); });
(void)({ const Value t268086 = x_110927; invoke(t268086, NM(204), SITE(175647), nullptr, uint32_t(0)); });
if (less(k_110930, Value(34.0), 1)) {
{
(void)({ const Value t268087 = TX(421); set(x_110927, NM(289), t268087, SITE(175648)); t268087; });
(void)({ const double t268088 = 0.5; set(x_110927, NM(290), Value(t268088), SITE(175649)); t268088; });
for (Walk t268089(listed({Value(0.14), Value(0.26)})); t268089.next();) { Value r4_110978 = t268089.now();
{
(void)({ const Value t268090 = x_110927; invoke(t268090, NM(119), SITE(175650), nullptr, uint32_t(0)); });
(void)({ const Value t268091 = x_110927; ({ const Value t268092[] = {Value((a2_110974 + (d_110977 * 0.5))), Value((b_110975 + (d_110977 * 0.52))), Value((d_110977 * num(r4_110978))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268091, NM(275), SITE(175651), t268092, uint32_t(5)); }); });
(void)({ const Value t268093 = x_110927; invoke(t268093, NM(291), SITE(175652), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t268094 = TX(4980); set(x_110927, NM(27), t268094, SITE(175653)); t268094; });
(void)({ const Value t268095 = x_110927; ({ const Value t268096[] = {Value((a2_110974 + (d_110977 * 0.98))), Value((b_110975 + (d_110977 * 0.2))), Value((c2_110976 - (d_110977 * 1.1))), Value((d_110977 * 0.24))}; invoke(t268095, NM(46), SITE(175654), t268096, uint32_t(4)); }); });
(void)({ const Value t268097 = G.RED21_5407; set(x_110927, NM(27), t268097, SITE(175655)); t268097; });
(void)({ const Value t268098 = x_110927; ({ const Value t268099[] = {Value((a2_110974 + (d_110977 * 1.2))), Value((b_110975 + (d_110977 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_110930)))), Value((d_110977 * 0.24))}; invoke(t268098, NM(46), SITE(175656), t268099, uint32_t(4)); }); });
(void)({ const Value t268100 = TX(12156); set(x_110927, NM(27), t268100, SITE(175657)); t268100; });
for (Walk t268101(listed({Value(1.1), Value(1.42)})); t268101.next();) { Value e_110979 = t268101.now();
{
(void)({ const Value t268102 = x_110927; invoke(t268102, NM(119), SITE(175658), nullptr, uint32_t(0)); });
(void)({ const Value t268103 = x_110927; ({ const Value t268104[] = {Value((a2_110974 + (d_110977 * num(e_110979)))), Value((b_110975 + (d_110977 * 0.7))), Value((d_110977 * 0.1)), Value(0.0), Value(G.TAU66_5400)}; invoke(t268103, NM(275), SITE(175659), t268104, uint32_t(5)); }); });
(void)({ const Value t268105 = x_110927; invoke(t268105, NM(204), SITE(175660), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_110980 = (num(w_110928) - (0.1 * num(k_110930))); double s3_110981 = (0.34 * num(k_110930)); double y_110982 = (num(W9_110935) - (1.98 * num(k_110930))); const Value t268106 = listOf(get(self, NM(621), SITE(175661))); Value wx_110983 = element(t268106, 0.0); Value wy_110984 = element(t268106, 1.0); Value ww_110985 = element(t268106, 2.0); Value wh_110986 = element(t268106, 3.0); double r4_110987 = ({ Value t268109 = ({ Value t268108 = ({ const Value t268107[] = {get(A3_110933, NM(166), SITE(175662))}; call(X_110931, undefined, t268107, uint32_t(1)); }); add(t268108, Value((1.52 * num(k_110930)))); }); Jmax(num(t268109), num((less(Value(y_110982), add(add(wy_110984, wh_110986), Value(4.0)), 0) ? add(add(wx_110983, ww_110985), Value(8.0)) : Value(0.0)))); });
if (((r4_110987 + s3_110981) < e_110980)) {
{
(void)f19333(Value(r4_110987), Value(y_110982), Value(s3_110981), Value(s3_110981), TX(14574), G.INK8_5402, Value(0.7), Value((s3_110981 / 2.0)), x_110927);
(void)({ const Value t268110 = TX(200); set(x_110927, NM(289), t268110, SITE(175663)); t268110; });
(void)({ const double t268111 = Jmax(1.0, (0.035 * num(k_110930))); set(x_110927, NM(290), Value(t268111), SITE(175664)); t268111; });
(void)({ const Value t268112 = x_110927; invoke(t268112, NM(119), SITE(175665), nullptr, uint32_t(0)); });
(void)({ const Value t268113 = x_110927; ({ const Value t268114[] = {Value((r4_110987 + (s3_110981 / 2.0))), Value((y_110982 + (s3_110981 * 0.5))), Value((s3_110981 * 0.22)), Value(M_PI), Value(G.TAU66_5400)}; invoke(t268113, NM(275), SITE(175666), t268114, uint32_t(5)); }); });
(void)({ const Value t268115 = x_110927; invoke(t268115, NM(291), SITE(175667), nullptr, uint32_t(0)); });
(void)({ const Value t268116 = TX(200); set(x_110927, NM(27), t268116, SITE(175668)); t268116; });
for (Walk t268117(listed({Value((-1.0)), Value(1.0)})); t268117.next();) { Value d_110990 = t268117.now();
{
(void)({ const Value t268118 = x_110927; invoke(t268118, NM(119), SITE(175669), nullptr, uint32_t(0)); });
(void)({ const Value t268119 = x_110927; ({ const Value t268120[] = {Value(((r4_110987 + (s3_110981 / 2.0)) + ((num(d_110990) * s3_110981) * 0.22))), Value((y_110982 + (s3_110981 * 0.56))), Value((s3_110981 * 0.08)), Value((s3_110981 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t268119, NM(324), SITE(175670), t268120, uint32_t(7)); }); });
(void)({ const Value t268121 = x_110927; invoke(t268121, NM(204), SITE(175671), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_110991 = ({ Value t268123 = ({ const Value t268122[] = {get(A3_110933, NM(166), SITE(175672))}; call(X_110931, undefined, t268122, uint32_t(1)); }); add(t268123, Value((2.86 * num(k_110930)))); });
if ((less(add(a2_110991, Value((0.15 * num(k_110930)))), w_110928, 0) && !truthy(get(self, NM(2037), SITE(175673))))) {
{
(void)({ double t268124 = (num(W9_110935) - (1.2 * num(k_110930))); double t268125 = (0.155 * num(k_110930)); double t268126 = (0.5 * num(k_110930)); f19333(a2_110991, Value(t268124), Value(t268125), Value(t268126), TX(824), G.INK8_5402, Value(0.8), Value(2.5), x_110927); });
(void)({ Value t268127 = add(a2_110991, Value((0.048 * num(k_110930)))); double t268128 = (num(W9_110935) - (1.28 * num(k_110930))); double t268129 = (0.06 * num(k_110930)); double t268130 = (0.09 * num(k_110930)); f19333(t268127, Value(t268128), Value(t268129), Value(t268130), G.DARK16_5406, null, undefined, undefined, x_110927); });
(void)({ const Value t268131 = TX(2780); set(x_110927, NM(27), t268131, SITE(175674)); t268131; });
(void)({ const Value t268132 = x_110927; ({ const Value t268133[] = {add(a2_110991, Value((0.032 * num(k_110930)))), Value((num(W9_110935) - (1.0 * num(k_110930)))), Value((0.09 * num(k_110930))), Value((0.1 * num(k_110930)))}; invoke(t268132, NM(46), SITE(175675), t268133, uint32_t(4)); }); });
}
}
}
bool stand9_110988 = ((num(get(self, NM(2242), SITE(175676))) * 0.53) > 1.9);
double pw_110989 = ({ double t268136 = (1.5 * num(k_110930)); Jmin(t268136, ({ double t268135 = (e_110980 - num(({ const Value t268134[] = {get(A3_110933, NM(166), SITE(175677))}; call(X_110931, undefined, t268134, uint32_t(1)); }))); (t268135 - (3.2 * num(k_110930))); })); });
if (({ double t268137 = pw_110989; (t268137 > (1.05 * num(k_110930))); })) {
{
if (stand9_110988) {
(void)(pw_110989 = ({ double t268138 = pw_110989; Jmin(t268138, ((((num(B14_110936) - (1.28 * num(k_110930))) - top3_110937) - 5.0) / 0.56)); }));
}
double px3_110992 = ({ double t268139 = (e_110980 - pw_110989); (t268139 - (0.02 * num(k_110930))); }); double ph_110993 = (pw_110989 * 0.56); double py2_110994 = Jmax((top3_110937 + 5.0), ((num(W9_110935) - (2.62 * num(k_110930))) - (ph_110993 * 0.3)));
(void)({ double t268140 = pw_110989; f19333(Value(px3_110992), Value(py2_110994), Value(t268140), Value(ph_110993), TX(441), G.INK8_5402, Value(1.3), Value(0.5), x_110927); });
(void)({ double t268142 = ({ double t268141 = (px3_110992 + (pw_110989 * 0.5)); (t268141 - ((1.14 * pw_110989) * 0.185)); }); double t268143 = (pw_110989 * 0.185); f301(x_110927, Value(27.0), Value(t268142), Value((py2_110994 + (ph_110993 * 0.7))), Value(t268143), made(SHAPE(996), {TX(403), TX(1888)})); });
if ((pw_110989 > 58.0)) {
{
(void)({ const Value t268144 = TX(14575); set(x_110927, NM(27), t268144, SITE(175678)); t268144; });
(void)({ const Value t268146 = ({ const Value t268145[] = {Value(Jmax(7.0, (pw_110989 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t268145, uint32_t(2)); }); set(x_110927, NM(26), t268146, SITE(175679)); t268146; });
(void)({ const Value t268147 = TX(11); set(x_110927, NM(31), t268147, SITE(175680)); t268147; });
(void)({ const Value t268148 = x_110927; ({ const Value t268149[] = {TX(14576), Value((px3_110992 + (pw_110989 / 2.0))), Value((py2_110994 + (ph_110993 * 0.92)))}; invoke(t268148, NM(33), SITE(175681), t268149, uint32_t(3)); }); });
}
}
}
}
if (stand9_110988) {
(void)({ const Value t268150 = self; ({ const Value t268151[] = {x_110927, Value((num(w_110928) - (0.95 * num(k_110930)))), B14_110936, k_110930, box11_110938, foot8_110939}; invoke(t268150, NM(875), SITE(175682), t268151, uint32_t(6)); }); });
}
}
(void)(G22_110940 = ({ const Value t268152 = x_110927; ({ const Value t268153[] = {Value(0.0), g_110932, Value(0.0), h4_110929}; invoke(t268152, NM(301), SITE(175683), t268153, uint32_t(4)); }); }));
(void)({ const Value t268154 = G22_110940; ({ const Value t268155[] = {Value(0.0), TX(6185)}; invoke(t268154, NM(45), SITE(175684), t268155, uint32_t(2)); }); });
(void)({ const Value t268156 = G22_110940; ({ const Value t268157[] = {Value(1.0), TX(2682)}; invoke(t268156, NM(45), SITE(175685), t268157, uint32_t(2)); }); });
(void)({ const Value t268158 = G22_110940; set(x_110927, NM(27), t268158, SITE(175686)); t268158; });
(void)({ const Value t268159 = x_110927; ({ const Value t268160[] = {Value(0.0), g_110932, w_110928, Value((num(h4_110929) - num(g_110932)))}; invoke(t268159, NM(46), SITE(175687), t268160, uint32_t(4)); }); });
Box* s2_110944 = box(Value(7.0));

{ double n3_110995 = double(i32(((num(w_110928) * (num(h4_110929) - num(g_110932))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t268162 = n3_110995; n3_110995 = (t268162 - 1.0); t268162; })); ) {
{
(void)({ const Value t268163 = ((f19336(s2_110944) < 0.5) ? TX(14577) : TX(945)); set(x_110927, NM(27), t268163, SITE(175688)); t268163; });
double r4_110996 = (0.5 + (f19336(s2_110944) * 1.1));
(void)({ const Value t268164 = x_110927; ({ const Value t268165[] = {Value((f19336(s2_110944) * num(w_110928))), ({ Value t268167 = add(g_110932, Value(3.0)); add(t268167, Value(({ double t268166 = f19336(s2_110944); (t268166 * (num(h4_110929) - num(g_110932))); }))); }), Value((r4_110996 * 1.6)), Value(r4_110996)}; invoke(t268164, NM(46), SITE(175689), t268165, uint32_t(4)); }); });
}
} }
(void)({ const Value t268168 = TX(4612); set(x_110927, NM(27), t268168, SITE(175690)); t268168; });
(void)({ const Value t268169 = x_110927; ({ const Value t268170[] = {Value(0.0), g_110932, w_110928, Value(1.2)}; invoke(t268169, NM(46), SITE(175691), t268170, uint32_t(4)); }); });
(void)({ const Value t268171 = TX(14058); set(x_110927, NM(27), t268171, SITE(175692)); t268171; });
(void)({ const Value t268172 = x_110927; ({ const Value t268173[] = {Value(0.0), add(g_110932, Value(1.2)), w_110928, Value(Jmax(1.0, (0.035 * num(k_110930))))}; invoke(t268172, NM(46), SITE(175693), t268173, uint32_t(4)); }); });
if (plane2_110934) {
return undefined;
}
double D11_110946 = (num(h4_110929) - num(g_110932)); Value rolls_110947 = get(self, NM(1177), SITE(175694)); Value ends4_110948 = Value(array());
for (Walk t268174(rolls_110947); t268174.next();) { Value a2_110997 = t268174.now();
{
Value c2_110998 = ({ const Value t268175[] = {get(a2_110997, NM(7), SITE(175695))}; call(X_110931, undefined, t268175, uint32_t(1)); }); double l_110999 = (num(c2_110998) - (0.92 * num(k_110930))); Value r4_111000 = add(c2_110998, Value((0.92 * num(k_110930))));
if (truthy(({ const Value t268179 = lengthOf(ends4_110948, SITE(175696)); !truthy(t268179) ? t268179 : Value(less(Value(l_110999), ({ Value t268178 = element(({ const Value t268176 = ends4_110948; ({ const Value t268177[] = {Value((-1.0))}; invoke(t268176, NM(81), SITE(175697), t268177, uint32_t(1)); }); }), 1.0); add(t268178, Value((0.2 * num(k_110930)))); }), 0)); }))) {
(void)({ const Value t268182 = r4_111000; put(({ const Value t268180 = ends4_110948; ({ const Value t268181[] = {Value((-1.0))}; invoke(t268180, NM(81), SITE(175698), t268181, uint32_t(1)); }); }), Value(1.0), t268182); t268182; });
} else {
(void)({ const Value t268183 = ends4_110948; ({ const Value t268184[] = {listed({Value(l_110999), r4_111000})}; invoke(t268183, NM(2), SITE(175699), t268184, uint32_t(1)); }); });
}
}
}
for (Walk t268185(ends4_110948); t268185.next();) { const Value t268186 = listOf(t268185.now()); Value l_111001 = element(t268186, 0.0); Value r4_111002 = element(t268186, 1.0);
{
(void)(G22_110940 = ({ const Value t268187 = x_110927; ({ const Value t268188[] = {Value(0.0), g_110932, Value(0.0), h4_110929}; invoke(t268187, NM(301), SITE(175700), t268188, uint32_t(4)); }); }));
(void)({ const Value t268189 = G22_110940; ({ const Value t268190[] = {Value(0.0), TX(14578)}; invoke(t268189, NM(45), SITE(175701), t268190, uint32_t(2)); }); });
(void)({ const Value t268191 = G22_110940; ({ const Value t268192[] = {Value(1.0), TX(14579)}; invoke(t268191, NM(45), SITE(175702), t268192, uint32_t(2)); }); });
(void)({ const Value t268193 = G22_110940; set(x_110927, NM(27), t268193, SITE(175703)); t268193; });
(void)({ const Value t268194 = x_110927; ({ const Value t268195[] = {l_111001, g_110932, Value((num(r4_111002) - num(l_111001))), Value((D11_110946 - (0.05 * num(k_110930))))}; invoke(t268194, NM(46), SITE(175704), t268195, uint32_t(4)); }); });
(void)({ const Value t268196 = TX(4199); set(x_110927, NM(289), t268196, SITE(175705)); t268196; });
(void)({ const double t268197 = 1.0; set(x_110927, NM(290), Value(t268197), SITE(175706)); t268197; });
(void)({ const Value t268198 = x_110927; ({ const Value t268199[] = {add(l_111001, Value(0.5)), add(g_110932, Value(0.5)), Value(((num(r4_111002) - num(l_111001)) - 1.0)), Value(((D11_110946 - (0.05 * num(k_110930))) - 1.0))}; invoke(t268198, NM(637), SITE(175707), t268199, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2202), SITE(175708)), NM(2008), SITE(175709)), Value(2.0)) && less(lengthOf(rolls_110947, SITE(175710)), Value(1.0), 1))) {
{
Value a2_111003 = ({ const Value t268200[] = {get(element(rolls_110947, 0.0), NM(7), SITE(175711))}; call(X_110931, undefined, t268200, uint32_t(1)); }); Value b_111004 = ({ const Value t268201[] = {get(({ const Value t268202 = rolls_110947; ({ const Value t268203[] = {Value((-1.0))}; invoke(t268202, NM(81), SITE(175712), t268203, uint32_t(1)); }); }), NM(7), SITE(175713))}; call(X_110931, undefined, t268201, uint32_t(1)); }); Value y_111005 = add(g_110932, Value((G.DRUM_5401 * num(k_110930))));
(void)({ const Value t268204 = TX(14580); set(x_110927, NM(27), t268204, SITE(175714)); t268204; });
(void)({ const Value t268205 = x_110927; ({ const Value t268206[] = {a2_111003, Value((num(y_111005) - (0.09 * num(k_110930)))), Value((num(b_111004) - num(a2_111003))), Value((0.18 * num(k_110930)))}; invoke(t268205, NM(46), SITE(175715), t268206, uint32_t(4)); }); });
(void)({ double t268207 = (num(y_111005) - (0.035 * num(k_110930))); double t268208 = (num(b_111004) - num(a2_111003)); double t268209 = (0.07 * num(k_110930)); Value t268210 = G.STEEL12_5405; f19333(a2_111003, Value(t268207), Value(t268208), Value(t268209), t268210, G.INK8_5402, Value(0.7), Value(0.0), x_110927); });
}
}
for (Walk t268211(rolls_110947); t268211.next();) { Value a2_111006 = t268211.now();
{
Value c2_111007 = ({ const Value t268212[] = {get(a2_111006, NM(7), SITE(175716))}; call(X_110931, undefined, t268212, uint32_t(1)); }); Value y_111008 = add(g_110932, Value((G.DRUM_5401 * num(k_110930))));
(void)({ const Value t268213 = TX(14581); set(x_110927, NM(27), t268213, SITE(175717)); t268213; });
(void)({ const Value t268214 = G.INK8_5402; set(x_110927, NM(289), t268214, SITE(175718)); t268214; });
(void)({ const double t268215 = 0.8; set(x_110927, NM(290), Value(t268215), SITE(175719)); t268215; });
(void)({ const Value t268216 = x_110927; invoke(t268216, NM(119), SITE(175720), nullptr, uint32_t(0)); });
(void)({ const Value t268217 = x_110927; ({ const Value t268218[] = {Value((num(c2_111007) - (0.1 * num(k_110930)))), y_111008}; invoke(t268217, NM(326), SITE(175721), t268218, uint32_t(2)); }); });
(void)({ const Value t268219 = x_110927; ({ const Value t268220[] = {add(c2_111007, Value((0.1 * num(k_110930)))), y_111008}; invoke(t268219, NM(276), SITE(175722), t268220, uint32_t(2)); }); });
(void)({ const Value t268221 = x_110927; ({ const Value t268222[] = {add(c2_111007, Value((0.3 * num(k_110930)))), Value((num(h4_110929) - (0.05 * num(k_110930))))}; invoke(t268221, NM(276), SITE(175723), t268222, uint32_t(2)); }); });
(void)({ const Value t268223 = x_110927; ({ const Value t268224[] = {Value((num(c2_111007) - (0.3 * num(k_110930)))), Value((num(h4_110929) - (0.05 * num(k_110930))))}; invoke(t268223, NM(276), SITE(175724), t268224, uint32_t(2)); }); });
(void)({ const Value t268225 = x_110927; invoke(t268225, NM(277), SITE(175725), nullptr, uint32_t(0)); });
(void)({ const Value t268226 = x_110927; invoke(t268226, NM(204), SITE(175726), nullptr, uint32_t(0)); });
(void)({ const Value t268227 = x_110927; invoke(t268227, NM(291), SITE(175727), nullptr, uint32_t(0)); });
}
}
for (Walk t268228(ends4_110948); t268228.next();) { const Value t268229 = listOf(t268228.now()); Value l_111009 = element(t268229, 0.0); Value r4_111010 = element(t268229, 1.0);
{
Value cut3_111011 = ({ const Value t268232 = ({ const Value t268230 = rolls_110947; ({ const Value t268231[] = {Value(function(w19337, "", 1, {X_110931}, 2))}; invoke(t268230, NM(16), SITE(175728), t268231, uint32_t(1)); }); }); ({ const Value t268233[] = {Value(function(w19338, "", 1, {l_111009, r4_111010}, 2))}; invoke(t268232, NM(70), SITE(175729), t268233, uint32_t(1)); }); });
Value p_111012 = l_111009;
for (Walk t268234(({ Arr* t268235 = array(2); spread(t268235, cut3_111011); t268235->push(null); Value{t268235}; })); t268234.next();) { Value c2_111015 = t268234.now();
{
Value e_111016 = (equal(c2_111015, null) ? r4_111010 : Value((num(c2_111015) - (0.33 * num(k_110930)))));
if (less(e_111016, p_111012, 1)) {
{
(void)({ Value t268236 = p_111012; double t268237 = (num(g_110932) - 0.5); double t268238 = (num(e_111016) - num(p_111012)); double t268239 = Jmax(2.0, (0.05 * num(k_110930))); f19333(t268236, Value(t268237), Value(t268238), Value(t268239), TX(4198), G.INK8_5402, Value(0.6), Value(0.0), x_110927); });
{ Value u_111017 = add(p_111012, Value(1.0));
for (; ({ Value t268241 = u_111017; less(t268241, Value((num(e_111016) - 3.0)), 0); }); (void)(u_111017 = add(u_111017, Value(7.0)))) {
{
(void)({ const Value t268242 = TX(14582); set(x_110927, NM(27), t268242, SITE(175730)); t268242; });
(void)({ const Value t268243 = x_110927; ({ const Value t268244[] = {u_111017, add(g_110932, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_110930))))}; invoke(t268243, NM(46), SITE(175731), t268244, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111012 = (equal(c2_111015, null) ? r4_111010 : add(c2_111015, Value((0.33 * num(k_110930))))));
}
}
}
}
{
const Value t268245 = listOf(element(ends4_110948, 0.0)); Value l_111018 = element(t268245, 0.0); double y_111019 = ((num(h4_110929) - (0.05 * num(k_110930))) - 1.0);
(void)({ const Value t268246 = TX(1864); set(x_110927, NM(27), t268246, SITE(175732)); t268246; });
(void)({ const Value t268247 = x_110927; ({ const Value t268248[] = {add(l_111018, Value((0.13 * num(k_110930)))), Value((y_111019 - (0.055 * num(k_110930)))), Value((0.075 * num(k_110930))), Value((0.055 * num(k_110930)))}; invoke(t268247, NM(46), SITE(175733), t268248, uint32_t(4)); }); });
(void)({ const Value t268249 = TX(14578); set(x_110927, NM(27), t268249, SITE(175734)); t268249; });
(void)({ const Value t268250 = x_110927; ({ const Value t268251[] = {add(l_111018, Value((0.15 * num(k_110930)))), Value((y_111019 - (0.055 * num(k_110930)))), Value((0.035 * num(k_110930))), Value((0.02 * num(k_110930)))}; invoke(t268250, NM(46), SITE(175735), t268251, uint32_t(4)); }); });
}
return undefined;
}
// onto 163839
Value w19416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111429 = c[0]; 
const Value t269585 = get(self, NM(1195), SITE(176874)); needObject(t269585); Value L5_111430 = get(t269585, NM(207), SITE(176875)); Value site_111431 = get(t269585, NM(1902), SITE(176876)); double g_111432 = (0.3 * num(({ const Value t269586 = get(L5_111430, NM(863), SITE(176877)); truthy(t269586) ? t269586 : Value(0.0); }))); double e_111433 = ({ double t269594 = ({ double t269591 = (truthy(({ Value t269588; t269588 = ({ const Value t269589 = site_111431; if (t269589.none()) goto L269587; get(t269589, NM(565), SITE(176878)); }); L269587: t269588; })) ? 0.3 : 1.05); (t269591 * num(({ const Value t269590[] = {get(L5_111430, NM(65), SITE(176879)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269590, uint32_t(3)); }))); }); (t269594 * (1.4 - (num(({ Value t269593 = ({ Value t269592 = element(q2_111429, 0.0); add(t269592, element(q2_111429, 1.0)); }); add(t269593, element(q2_111429, 2.0)); })) / 765.0))); }); Value day17_111434 = ({ const Value t269597 = ({ const Value t269595 = L5_111430; ({ const Value t269596[] = {q2_111429}; invoke(t269595, NM(193), SITE(176880), t269596, uint32_t(1)); }); }); ({ const Value t269598[] = {Value(function(w19417, "", 2, {Value(g_111432), L5_111430, q2_111429}, 2))}; invoke(t269597, NM(16), SITE(176881), t269598, uint32_t(1)); }); });
return ({ const Value t269599 = day17_111434; ({ const Value t269600[] = {Value(function(w19418, "", 2, {q2_111429, Value(e_111433)}, 2))}; invoke(t269599, NM(16), SITE(176882), t269600, uint32_t(1)); }); });
}
// laneZ 164428
Value w19496(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5417);
}
// constructor 165682
Value w19591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112380 = c[0]; 
Value w_112381 = ({ const Value t271792 = construct(G.Sick_5493, nullptr, uint32_t(0)); set(self, NM(4), t271792, SITE(178889)); t271792; });
(void)({ const Value t271794 = ({ Obj* t271793 = object(7); t271793->put(NM(140), Value(1.4)); t271793->put(NM(4), Value(1.8)); t271793->put(NM(149), Value((num(get(c2_112380, NM(85), SITE(178890))) * 0.3))); t271793->put(NM(148), Value(((-num(get(c2_112380, NM(85), SITE(178891)))) * 0.3))); t271793->put(NM(83), TX(2743)); t271793->put(NM(1223), TX(14666)); copyInto(t271793, c2_112380); Value{t271793}; }); set(self, NM(186), t271794, SITE(178892)); t271794; });
(void)({ const Value t271796 = get(self, NM(186), SITE(178895)); Value t271795 = get(t271796, NM(2134), SITE(178893)); if (t271795.none()) { t271795 = Value((num(get(c2_112380, NM(85), SITE(178896))) * 0.3)); set(t271796, NM(2134), t271795, SITE(178894)); } t271795; });
(void)({ const Value t271797 = get(get(self, NM(186), SITE(178897)), NM(2134), SITE(178898)); set(self, NM(2134), t271797, SITE(178899)); t271797; });
(void)({ const Value t271798 = w_112381; ({ const Value t271799[] = {get(self, NM(186), SITE(178900))}; invoke(t271798, NM(1137), SITE(178901), t271799, uint32_t(1)); }); });
Value L5_112382 = ({ const Value t271801 = ({ const Value t271800 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(w_112381, NM(767), t271800, SITE(178902)); t271800; }); set(self, NM(207), t271801, SITE(178903)); t271801; });
(void)({ const double t271802 = 0.0; set(L5_112382, NM(296), Value(t271802), SITE(178904)); t271802; });
(void)({ const double t271803 = 0.0; set(L5_112382, NM(578), Value(t271803), SITE(178905)); t271803; });
(void)({ const Value t271804 = null; set(self, NM(481), t271804, SITE(178906)); t271804; });
(void)({ const Value t271805 = listed({w_112381, made(SHAPE(2500), {Value(0.0), Value(0.0)})}); set(self, NM(667), t271805, SITE(178907)); t271805; });
(void)({ const double t271806 = 0.0; set(self, NM(126), Value(t271806), SITE(178908)); t271806; });
(void)({ const double t271807 = 0.0; set(self, NM(2529), Value(t271807), SITE(178909)); t271807; });
(void)({ const double t271808 = 9.0; set(self, NM(2335), Value(t271808), SITE(178910)); t271808; });
return self;
}
// step 165700
Value w19593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112383 = c[0]; const Value t271809 = c[1]; needObject(t271809); Value s2_112384 = get(t271809, NM(103), SITE(178912)); Value y_112385 = get(t271809, NM(8), SITE(178913)); Value v_112386 = get(t271809, NM(296), SITE(178914)); Value t271810 = get(t271809, NM(1175), SITE(178915)); if (t271810.undef()) t271810 = Value(0.0); Value slide4_112387 = t271810; Value t271811 = get(t271809, NM(4185), SITE(178916)); if (t271811.undef()) t271811 = Value(0.0); Value sick_112388 = t271811; Value t271812 = get(t271809, NM(1318), SITE(178917)); if (t271812.undef()) t271812 = Value(false); Value fire4_112389 = t271812; 
if (!less(dt_112383, Value(0.0), 1)) {
return undefined;
}
Value C7_112390 = get(self, NM(186), SITE(178918)); Value L5_112391 = get(self, NM(207), SITE(178919)); Value w_112392 = get(self, NM(4), SITE(178920));
if ((equal(get(self, NM(481), SITE(178921)), null) || (std::fabs((num(s2_112384) - num(get(self, NM(481), SITE(178922))))) > 4000.0))) {
{
(void)({ const Value t271813 = s2_112384; set(self, NM(481), t271813, SITE(178923)); t271813; });
(void)({ const Value t271814 = L5_112391; invoke(t271814, NM(530), SITE(178924), nullptr, uint32_t(0)); });
(void)({ const Value t271815 = s2_112384; set(element(get(self, NM(667), SITE(178925)), 1.0), NM(81), t271815, SITE(178926)); t271815; });
}
}
double x_112393 = (num(s2_112384) - num(get(self, NM(481), SITE(178927)))); double a2_112394 = std::fabs(num(v_112386));
(void)({ Value t271817 = get(w_112392, NM(124), SITE(178928)); ({ const double t271816 = (-num(y_112385)); set(t271817, NM(271), Value(t271816), SITE(178929)); t271816; }); });
(void)({ const Value t271818 = v_112386; set(L5_112391, NM(296), t271818, SITE(178930)); t271818; });
(void)({ const Value t271819 = add(Value(x_112393), get(C7_112390, NM(148), SITE(178931))); set(L5_112391, NM(321), t271819, SITE(178932)); t271819; });
(void)({ const double t271820 = x_112393; set(self, NM(7), Value(t271820), SITE(178933)); t271820; });
(void)({ const Value t271821 = y_112385; set(self, NM(8), t271821, SITE(178934)); t271821; });
(void)({ const double t271822 = x_112393; set(w_112392, NM(58), Value(t271822), SITE(178935)); t271822; });
(void)({ const double t271824 = (truthy(({ const Value t271823 = fire4_112389; truthy(t271823) ? t271823 : Value((less(sick_112388, Value(1.0), 3) && (a2_112394 < 3.0))); })) ? 0.97 : G.MOST20_5491); set(w_112392, NM(3), Value(t271824), SITE(178936)); t271824; });
if ((less(slide4_112387, Value(0.35), 1) && (a2_112394 > 6.0))) {
{ Value i_112395 = ({ const Value t271826 = L5_112391; ({ const Value t271827[] = {Value(0.0), Value(({ double t271829 = (46.0 * (num(slide4_112387) - 0.25)); (t271829 * num(({ const Value t271828[] = {Value((a2_112394 / 24.0))}; call(G.clamp4_264, undefined, t271828, uint32_t(1)); }))); })), dt_112383}; invoke(t271826, NM(669), SITE(178937), t271827, uint32_t(3)); }); });
for (; truthy(({ const double t271830 = num(i_112395); i_112395 = Value((t271830 - 1.0)); t271830; })); ) {
{
double n3_112396 = ({ const Value t271831 = self; const Value t271833 = get(t271831, NM(126), SITE(178938)); const double t271834 = (num(t271833) + 1.0); set(t271831, NM(126), Value(t271834), SITE(178939)); t271834; });
(void)({ const Value t271835 = L5_112391; ({ const Value t271836[] = {Value(0.0), Value((num(add(Value(x_112393), (less(({ const Value t271837[] = {Value(n3_112396)}; call(G.rand2_5490, undefined, t271837, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112390, NM(149), SITE(178940)) : get(C7_112390, NM(148), SITE(178941))))) - 0.2)), Value(0.06), Value((num(v_112386) * (0.25 + (0.25 * num(({ const Value t271838[] = {Value((n3_112396 + 7.0))}; call(G.rand2_5490, undefined, t271838, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t271839[] = {Value((n3_112396 + 9.0))}; call(G.rand2_5490, undefined, t271839, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t271840[] = {Value((n3_112396 + 3.0))}; call(G.rand2_5490, undefined, t271840, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112387))))}; invoke(t271835, NM(1018), SITE(178942), t271836, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const bool t271841 = less(sick_112388, Value(0.02), 1); t271841 ? Value(t271841) : fire4_112389; }))) {
{ Value i_112397 = ({ const Value t271843 = L5_112391; ({ const Value t271844[] = {Value(1.0), Value(({ double t271846 = (truthy(fire4_112389) ? 30.0 : (10.0 + (55.0 * num(sick_112388)))); (t271846 * num(({ const Value t271845[] = {Value((0.5 + (a2_112394 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t271845, uint32_t(3)); }))); })), dt_112383}; invoke(t271843, NM(669), SITE(178943), t271844, uint32_t(3)); }); });
for (; truthy(({ const double t271847 = num(i_112397); i_112397 = Value((t271847 - 1.0)); t271847; })); ) {
{
double n3_112398 = ({ const Value t271848 = self; const Value t271850 = get(t271848, NM(126), SITE(178944)); const double t271851 = (num(t271850) + 1.0); set(t271848, NM(126), Value(t271851), SITE(178945)); t271851; }); bool black2_112399 = (truthy(fire4_112389) ? less(({ const Value t271852[] = {Value(n3_112398)}; call(G.rand2_5490, undefined, t271852, uint32_t(1)); }), Value(0.8), 0) : ({ Value t271854 = ({ const Value t271853[] = {Value(n3_112398)}; call(G.rand2_5490, undefined, t271853, uint32_t(1)); }); less(t271854, Value((0.15 + (num(sick_112388) * 0.7))), 0); }));
(void)({ const Value t271855 = L5_112391; ({ const Value t271856[] = {Value((black2_112399 ? 2.0 : 3.0)), ({ Value t271858 = add(Value(x_112393), get(self, NM(2134), SITE(178946))); add(t271858, Value(((num(({ const Value t271857[] = {Value((n3_112398 + 5.0))}; call(G.rand2_5490, undefined, t271857, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112390, NM(140), SITE(178947))) * 0.6)), Value((num(v_112386) * ((a2_112394 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t271859[] = {Value((n3_112398 + 2.0))}; call(G.rand2_5490, undefined, t271859, uint32_t(1)); }))))), Value((1.2 + ({ double t271861 = (1.2 * num(({ const Value t271860[] = {Value((n3_112398 + 4.0))}; call(G.rand2_5490, undefined, t271860, uint32_t(1)); }))); (t271861 * num(add(Value(0.5), sick_112388))); }))), Value(({ double t271862 = (0.5 + (0.55 * num(sick_112388))); (t271862 + (truthy(fire4_112389) ? 0.7 : 0.0)); }))}; invoke(t271855, NM(1018), SITE(178948), t271856, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t271863 = self; const Value t271865 = get(t271863, NM(2529), SITE(178949)); const Value t271866 = add(t271865, Value(({ double t271868 = ({ double t271867 = (truthy(fire4_112389) ? 1.0 : 0.0); (t271867 - num(get(self, NM(2529), SITE(178950)))); }); (t271868 * (1.0 - std::exp(((-num(dt_112383)) / 1.6)))); }))); set(t271863, NM(2529), t271866, SITE(178951)); t271866; });
(void)({ const Value t271869 = (less(get(self, NM(2529), SITE(178953)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2529), SITE(178952))); set(w_112392, NM(1318), t271869, SITE(178954)); t271869; });
(void)({ const Value t271871 = (truthy(({ const bool t271870 = (less(slide4_112387, Value(0.35), 1) || less(sick_112388, Value(0.02), 1)); t271870 ? Value(t271870) : fire4_112389; })) ? Value(0.0) : add(get(self, NM(2335), SITE(178955)), dt_112383)); set(self, NM(2335), t271871, SITE(178956)); t271871; });
(void)({ const Value t271872 = L5_112391; ({ const Value t271873[] = {dt_112383}; invoke(t271872, NM(2729), SITE(178957), t271873, uint32_t(1)); }); });
return undefined;
}
// walk 167013
Value w19713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112834 = c[0]; 
if (truthy(({ const bool t273608 = !truthy(get(self, NM(2587), SITE(180753))); t273608 ? Value(t273608) : get(self, NM(143), SITE(180754)); }))) {
return Value(false);
}
return ({ const Value t273609 = get(self, NM(1083), SITE(180755)); ({ const Value t273610[] = {kind3_112834}; invoke(t273609, NM(2591), SITE(180756), t273610, uint32_t(1)); }); });
}
// function 167737
Value w19778(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113235 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113233 = num(c.fn->held_()[1]); const Value on14_113234 = c.fn->held_()[2]; const Value W9_113231 = c.fn->held_()[3]; Box* done2_113236 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113129 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113123 = c.fn->held_()[6]; const Value y2_113227 = c.fn->held_()[7]; const Value soft9_113119 = c.fn->held_()[8]; const Value x_113094 = c.fn->held_()[9]; const double e_113121 = num(c.fn->held_()[10]); Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113232 = num(c.fn->held_()[14]);  const Value t275370 = listOf(c[0]); Value s2_113247 = element(t275370, 0.0); Value bright3_113248 = element(t275370, 2.0); Value sign4_113249 = element(t275370, 3.0); Value k_113250 = c[1]; 
Value X_113251 = X0_113235->v;
if (truthy(({ const Value t275377 = ({ const Value t275374 = ({ const bool t275371 = (less(k_113250, Value(0.0), 1) && less(k_113250, Value(n3_113233), 0)); !t275371 ? Value(t275371) : s2_113247; }); !truthy(t275374) ? t275374 : ({ const Value t275372[] = {listed({X_113251, ({ Value t275373 = X_113251; add(t275373, element(W9_113231, k_113250)); })})}; call(on14_113234, undefined, t275372, uint32_t(1)); }); }); !truthy(t275377) ? t275377 : Value(!truthy(({ const Value t275375[] = {listed({done2_113236->v, ({ Value t275376 = done2_113236->v; add(t275376, element(W9_113231, k_113250)); })})}; call(on14_113234, undefined, t275375, uint32_t(1)); }))); }))) {
(void)(X_113251 = done2_113236->v);
}
if (truthy(s2_113247)) {
(void)(done2_113236->v = add(({ Value t275378 = X_113251; add(t275378, element(W9_113231, k_113250)); }), Value(12.0)));
}
if (truthy(({ const Value t275383 = ({ const bool t275379 = equal(sign4_113249, wedge2_113129->v); !t275379 ? Value(t275379) : inside13_113123; }); !truthy(t275383) ? t275383 : ({ const Value t275380 = get(self, NM(1595), SITE(182967)); ({ const Value t275381[] = {X_113251, Value((num(y2_113227) - 10.0)), ({ Value t275382 = X_113251; add(t275382, element(W9_113231, k_113250)); }), add(y2_113227, Value(1.0))}; invoke(t275380, NM(176), SITE(182968), t275381, uint32_t(4)); }); }); }))) {
(void)(s2_113247 = TX(2));
}
(void)({ const Value t275384 = (equal(Value(kindOf(bright3_113248)), TX(523)) ? bright3_113248 : (truthy(bright3_113248) ? get(G.C_30, NM(39), SITE(182969)) : soft9_113119)); set(x_113094, NM(27), t275384, SITE(182970)); t275384; });
if (equal(k_113250, Value(n3_113233))) {
{
(void)({ const Value t275385 = TX(9); set(x_113094, NM(31), t275385, SITE(182971)); t275385; });
(void)({ const Value t275386[] = {x_113094, s2_113247, Value(e_113121), y2_113227}; call(G.ink_55, undefined, t275386, uint32_t(4)); });
(void)({ const Value t275387 = TX(13); set(x_113094, NM(31), t275387, SITE(182972)); t275387; });
}
} else {
{
if (truthy(({ const Value t275388 = sign4_113249; !truthy(t275388) ? t275388 : s2_113247; }))) {
(void)({ const Value t275389[] = {X_113251, y2_113227}; call(sign4_113249, undefined, t275389, uint32_t(2)); });
}
if (truthy(({ const Value t275390 = pour_113136->v; !truthy(t275390) ? t275390 : Value(equal(s2_113247, fuel2_113137->v)); }))) {
{
(void)({ const Value t275391[] = {X_113251, y2_113227}; call(level2_113139->v, undefined, t275391, uint32_t(2)); });
(void)({ const Value t275392 = TX(12); set(x_113094, NM(27), t275392, SITE(182973)); t275392; });
}
}
(void)({ const Value t275393[] = {x_113094, s2_113247, ({ Value t275394 = X_113251; add(t275394, Value((truthy(sign4_113249) ? 16.0 : 0.0))); }), y2_113227}; call(G.ink_55, undefined, t275393, uint32_t(4)); });
}
}
(void)(X0_113235->v = ({ Value t275395 = X0_113235->v; add(t275395, add(element(W9_113231, k_113250), Value((free4_113232 / n3_113233)))); }));
return undefined;
}
// function 167925
Value w19804(const Call& c) { (void)c;   const double air_113333 = num(c.fn->held_()[0]); const Value x_113094 = c.fn->held_()[1];  Value s2_113339 = c[0]; Value q2_113340 = c[1]; 
return add(add(s2_113339, f19802(q2_113340, x_113094)), Value(air_113333));
}
// function 167991
Value w19812(const Call& c) { (void)c;     Value c2_113365 = c[0]; 
return element(c2_113365, 0.0);
}
// function 170112
Value w19994(const Call& c) { (void)c;     Value p2_114169 = c[0]; 
return get(p2_114169, NM(1223), SITE(185302));
}
// lines 171353
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value x_114407 = c[0]; 
return listed({listed({TX(2), TX(15247)}), listed({TX(3234), TX(15248), TX(606)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15250), TX(606)}), listed({TX(3234), (truthy(({ const Value t278473[] = {x_114407}; call(G.signed_5665, undefined, t278473, uint32_t(1)); })) ? TX(15251) : TX(15252)), TX(15253)}), listed({TX(3234), TX(15254), TX(15255)}), listed({TX(3234), TX(15256), TX(619)})});
}
// lines 172213
Value w20324(const Call& c) { (void)c;     Value q2_114606 = c[0]; 
return listed({listed({TX(2), TX(15901)}), listed({TX(15116), TX(15902)}), listed({TX(15116), (truthy(get(get(q2_114606, NM(116), SITE(186360)), NM(2214), SITE(186361))) ? TX(15903) : TX(15904))})});
}
// given 172558
Value w20347(const Call& c) { (void)c;      
return TX(2);
}
// kindOf8 172566
Value w20353(const Call& c) { Globals& G = *now_; (void)c;     Value i_114668 = c[0]; 
return ({ const Value t278699 = ({ Value t278697; t278697 = ({ const Value t278698 = element(G.CARS6_5718, i_114668); if (t278698.none()) goto L278696; get(t278698, NM(83), SITE(186385)); }); L278696: t278697; }); truthy(t278699) ? t278699 : TX(2743); });
}
// function 172753
Value w20386(const Call& c) { (void)c;   const Value f3_114718 = c.fn->held_()[0];  Value x_114719 = c[0]; 
return Value(equal(get(x_114719, NM(116), SITE(186440)), f3_114718));
}
// clean 173319
Value w20496(const Call& c) { (void)c;     Value s2_114920 = c[0]; Value t279181 = c[1]; if (t279181.undef()) t279181 = Value(6.0); Value n3_114921 = t279181; 
return made(SHAPE(2819), {TX(3498), n3_114921, glue({n3_114921, TX(15946)}), Value(true)});
}
// text 173391
Value w20523(const Call& c) { (void)c;      
return TX(15964);
}
// title 173397
Value w20534(const Call& c) { (void)c;      
return TX(15974);
}
// ok 173403
Value w20554(const Call& c) { (void)c;     Value s2_114972 = c[0]; 
return ({ const Value t279261 = get(s2_114972, NM(1508), SITE(186790)); ({ const Value t279262[] = {Value(function(w20555, "", 1, {s2_114972}, 2))}; invoke(t279261, NM(73), SITE(186791), t279262, uint32_t(1)); }); });
}
// level 174325
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115285 = c[0]; Value v_115286 = c[1]; 
(void)({ const Value t280506[] = {s2_115285}; call(G.free2_5895, undefined, t280506, uint32_t(1)); });
(void)({ const Value t280508 = ({ const Value t280507[] = {Value(num(v_115286)), Value(0.0), Value(4.0)}; call(G.clamp40_5703, undefined, t280507, uint32_t(3)); }); set(s2_115285, NM(702), t280508, SITE(187740)); t280508; });
return undefined;
}
// net4 174349
Value w20705(const Call& c) { (void)c;     Value v_115314 = c[0]; 
return (less(v_115314, Value(0.0), 0) ? made(SHAPE(2832), {Value((-num(v_115314))), Value(true)}) : made(SHAPE(2833), {v_115314}));
}
// skyText 174390
Value w20713(const Call& c) { (void)c;     Value e_115327 = c[0]; 
return (equal(({ Value t280575; t280575 = ({ const Value t280576 = get(e_115327, NM(602), SITE(187802)); if (t280576.none()) goto L280574; get(t280576, NM(489), SITE(187803)); }); L280574: t280575; }), TX(3556)) ? TX(16236) : (equal(({ Value t280572; t280572 = ({ const Value t280573 = get(e_115327, NM(602), SITE(187800)); if (t280573.none()) goto L280571; get(t280573, NM(489), SITE(187801)); }); L280571: t280572; }), TX(3557)) ? TX(16237) : TX(2)));
}
// function 175487
Value w20772(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_115450 = c.fn->held_()[0]; const Value s2_115451 = c.fn->held_()[1];  Value v_115453 = c[0]; 
return ({ const Value t280829[] = {(truthy(get(q2_115450, NM(1119), SITE(188059))) ? v_115453 : ({ const Value t280830[] = {s2_115451, v_115453}; call(G.pays_5954, undefined, t280830, uint32_t(2)); }))}; call(G.money_5707, undefined, t280829, uint32_t(1)); });
}
// week 175496
Value w20776(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115460 = c[0]; 
Value g_115461 = Value(array()); Value ev_115462 = f5862(s2_115460); Value show4_115463 = ({ const Value t280847 = ({ const Value t280845 = ev_115462; ({ const Value t280846[] = {Value(function(w20777, "", 1, {s2_115460}, 2))}; invoke(t280845, NM(16), SITE(188069), t280846, uint32_t(1)); }); }); ({ const Value t280848[] = {Value(function(w20778, "", 1, {}, 2))}; invoke(t280847, NM(70), SITE(188070), t280848, uint32_t(1)); }); }); Value refs_115464 = ({ const Value t280849[] = {s2_115460}; call(G.refsOf_5959, undefined, t280849, uint32_t(1)); }); Value fits3_115465 = Value(function(w20779, "fits3", 1, {refs_115464, s2_115460}, 2));
if (truthy(get(s2_115460, NM(244), SITE(188071)))) {
(void)({ const Value t280850 = g_115461; ({ const Value t280851[] = {made(SHAPE(848), {get(get(s2_115460, NM(244), SITE(188072)), NM(107), SITE(188073)), get(get(s2_115460, NM(244), SITE(188074)), NM(39), SITE(188075)), listed({({ const Value t280852[] = {element(get(get(s2_115460, NM(244), SITE(188076)), NM(60), SITE(188077)), 0.0), listed({TX(1320), Value(1.0)}), ({ Obj* t280853 = object(3); copyInto(t280853, (less(({ const Value t280856[] = {s2_115460}; call(G.sitPay_5885, undefined, t280856, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2840), {Value((-num(({ const Value t280854[] = {s2_115460}; call(G.sitPay_5885, undefined, t280854, uint32_t(1)); }))))}) : made(SHAPE(2833), {({ const Value t280855[] = {s2_115460}; call(G.sitPay_5885, undefined, t280855, uint32_t(1)); })}))); t280853->put(NM(742), element(get(get(s2_115460, NM(244), SITE(188078)), NM(60), SITE(188079)), 1.0)); t280853->put(NM(442), ((equal(get(get(s2_115460, NM(244), SITE(188108)), NM(152), SITE(188109)), TX(3044)) && ({ Value t280868 = get(s2_115460, NM(2106), SITE(188110)); less(t280868, Value((-num(({ const Value t280867[] = {s2_115460}; call(G.sitPay_5885, undefined, t280867, uint32_t(1)); })))), 0); })) ? TX(3526) : (truthy(({ const bool t280866 = equal(get(get(s2_115460, NM(244), SITE(188105)), NM(152), SITE(188106)), TX(16119)); !t280866 ? Value(t280866) : get(s2_115460, NM(2270), SITE(188107)); })) ? TX(3617) : (truthy(({ const Value t280865 = ({ const Value t280863 = listed({TX(4932), TX(1399), TX(13598), TX(16144), TX(765), TX(768)}); ({ const Value t280864[] = {get(get(s2_115460, NM(244), SITE(188101)), NM(152), SITE(188102))}; invoke(t280863, NM(443), SITE(188103), t280864, uint32_t(1)); }); }); !truthy(t280865) ? t280865 : Value(!truthy(get(s2_115460, NM(2173), SITE(188104)))); })) ? TX(3199) : ((((((equal(get(get(s2_115460, NM(244), SITE(188086)), NM(152), SITE(188087)), TX(3370)) && less(get(s2_115460, NM(2106), SITE(188088)), Value(5.0), 0)) || (equal(get(get(s2_115460, NM(244), SITE(188089)), NM(152), SITE(188090)), TX(178)) && less(get(s2_115460, NM(2106), SITE(188091)), Value(120.0), 0))) || (equal(get(get(s2_115460, NM(244), SITE(188092)), NM(152), SITE(188093)), TX(966)) && less(get(s2_115460, NM(2106), SITE(188094)), Value(60.0), 0))) || (equal(get(get(s2_115460, NM(244), SITE(188095)), NM(152), SITE(188096)), TX(1101)) && less(get(s2_115460, NM(2106), SITE(188097)), Value(90.0), 0))) || (equal(get(get(s2_115460, NM(244), SITE(188098)), NM(152), SITE(188099)), TX(3070)) && less(get(s2_115460, NM(2106), SITE(188100)), Value(400.0), 0))) ? TX(3526) : (truthy(({ const Value t280862 = ({ const Value t280858 = ({ Value t280857 = G.SITS4_5887; element(t280857, get(get(s2_115460, NM(244), SITE(188080)), NM(152), SITE(188081))); }); ({ const Value t280859[] = {s2_115460}; invoke(t280858, NM(1328), SITE(188082), t280859, uint32_t(1)); }); }); truthy(t280862) ? t280862 : ({ const Value t280860 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280861[] = {get(get(s2_115460, NM(244), SITE(188083)), NM(152), SITE(188084))}; invoke(t280860, NM(443), SITE(188085), t280861, uint32_t(1)); }); }); })) ? TX(2) : TX(16121))))))); Value{t280853}; })}; call(G.ch_5964, undefined, t280852, uint32_t(3)); }), ({ const Value t280869[] = {element(get(get(s2_115460, NM(244), SITE(188111)), NM(129), SITE(188112)), 0.0), listed({TX(1320), Value(0.0)}), made(SHAPE(850), {element(get(get(s2_115460, NM(244), SITE(188113)), NM(129), SITE(188114)), 1.0)})}; call(G.ch_5964, undefined, t280869, uint32_t(3)); })})})}; invoke(t280850, NM(2), SITE(188115), t280851, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_115460, NM(2144), SITE(188116)), SITE(188117)))) {
(void)({ const Value t280870 = g_115461; ({ const Value t280871[] = {made(SHAPE(848), {glue({TX(16285), ({ const Value t280872[] = {({ Value t280874; t280874 = ({ const Value t280875 = element(get(s2_115460, NM(1508), SITE(188118)), 0.0); if (t280875.none()) goto L280873; get(t280875, NM(495), SITE(188119)); }); L280873: t280874; })}; call(G.ride5_5733, undefined, t280872, uint32_t(1)); })}), TX(16286), ({ Arr* t280876 = array(2); spread(t280876, ({ const Value t280877 = get(s2_115460, NM(2144), SITE(188120)); ({ const Value t280878[] = {Value(function(w20781, "", 2, {s2_115460}, 2))}; invoke(t280877, NM(16), SITE(188121), t280878, uint32_t(1)); }); })); t280876->push(({ const Value t280879[] = {TX(16287), listed({TX(16288)})}; call(G.ch_5964, undefined, t280879, uint32_t(2)); })); Value{t280876}; })})}; invoke(t280870, NM(2), SITE(188122), t280871, uint32_t(1)); }); });
}
for (Walk t280880(listed({TX(3236), TX(3235)})); t280880.next();) { Value day17_115473 = t280880.now();
{
Value l_115474 = ({ const Value t280881 = show4_115463; ({ const Value t280882[] = {Value(function(w20782, "", 1, {day17_115473}, 2))}; invoke(t280881, NM(70), SITE(188123), t280882, uint32_t(1)); }); }); Value ok2_115475 = ({ const Value t280883 = l_115474; ({ const Value t280884[] = {fits3_115465}; invoke(t280883, NM(70), SITE(188124), t280884, uint32_t(1)); }); }); double rest5_115476 = ({ Value t280885 = lengthOf(l_115474, SITE(188125)); (num(t280885) - num(lengthOf(ok2_115475, SITE(188126)))); });
if (truthy(lengthOf(l_115474, SITE(188127)))) {
(void)({ const Value t280886 = g_115461; ({ const Value t280887[] = {made(SHAPE(848), {day17_115473, (truthy(lengthOf(ok2_115475, SITE(188129))) ? (truthy(({ const double t280888 = rest5_115476; !truthy(t280888) ? Value(t280888) : Value(equal(day17_115473, TX(3235))); })) ? glue({Value(rest5_115476), TX(16289)}) : TX(2)) : (truthy(lengthOf(refs_115464, SITE(188128))) ? TX(16290) : TX(16291))), ({ const Value t280889 = ok2_115475; ({ const Value t280890[] = {Value(function(w20783, "", 1, {s2_115460, refs_115464}, 2))}; invoke(t280889, NM(16), SITE(188130), t280890, uint32_t(1)); }); })})}; invoke(t280886, NM(2), SITE(188131), t280887, uint32_t(1)); }); });
} else {
(void)({ const Value t280891 = g_115461; ({ const Value t280892[] = {made(SHAPE(848), {day17_115473, TX(16292), Value(array())})}; invoke(t280891, NM(2), SITE(188132), t280892, uint32_t(1)); }); });
}
}
}
(void)({ const Value t280893 = g_115461; ({ const Value t280894[] = {made(SHAPE(848), {TX(3124), glue({get(s2_115460, NM(2173), SITE(188133)), TX(16186)}), ({ Arr* t280895 = array(5); t280895->push(({ const Value t280896[] = {TX(16293), listed({TX(5200)}), made(SHAPE(2841), {({ const Value t280897[] = {s2_115460}; call(G.shiftPay_5820, undefined, t280897, uint32_t(1)); }), add((truthy(get(s2_115460, NM(2270), SITE(188134))) ? TX(2) : TX(16294)), TX(16295)), Value(1.0), (less(get(s2_115460, NM(2268), SITE(188135)), Value(3.0), 3) ? TX(16296) : TX(2))})}; call(G.ch_5964, undefined, t280896, uint32_t(3)); })); spread(t280895, ({ const Value t280900 = ({ const Value t280898 = get(s2_115460, NM(1508), SITE(188136)); ({ const Value t280899[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t280898, NM(70), SITE(188137), t280899, uint32_t(1)); }); }); ({ const Value t280901[] = {Value(function(w20788, "", 1, {}, 2))}; invoke(t280900, NM(16), SITE(188138), t280901, uint32_t(1)); }); })); spread(t280895, ({ const Value t280904 = ({ const Value t280902 = get(s2_115460, NM(1508), SITE(188139)); ({ const Value t280903[] = {Value(function(w20789, "", 1, {s2_115460}, 2))}; invoke(t280902, NM(70), SITE(188140), t280903, uint32_t(1)); }); }); ({ const Value t280905[] = {Value(function(w20790, "", 1, {}, 2))}; invoke(t280904, NM(16), SITE(188141), t280905, uint32_t(1)); }); })); spread(t280895, ({ const Value t280908 = ({ const Value t280906 = get(s2_115460, NM(1508), SITE(188142)); ({ const Value t280907[] = {Value(function(w20791, "", 1, {s2_115460}, 2))}; invoke(t280906, NM(70), SITE(188143), t280907, uint32_t(1)); }); }); ({ const Value t280909[] = {Value(function(w20792, "", 1, {}, 2))}; invoke(t280908, NM(16), SITE(188144), t280909, uint32_t(1)); }); })); spread(t280895, (truthy(({ const Value t280924 = lengthOf(get(s2_115460, NM(695), SITE(188163)), SITE(188164)); truthy(t280924) ? t280924 : ({ const Value t280922 = get(s2_115460, NM(1508), SITE(188165)); ({ const Value t280923[] = {Value(function(w20793, "", 1, {}, 2))}; invoke(t280922, NM(73), SITE(188166), t280923, uint32_t(1)); }); }); })) ? listed({({ const Value t280910[] = {(truthy(lengthOf(get(s2_115460, NM(695), SITE(188146)), SITE(188147))) ? ({ const Value t280911[] = {element(get(s2_115460, NM(695), SITE(188145)), 0.0)}; call(G.jobName_5868, undefined, t280911, uint32_t(1)); }) : TX(16297)), listed({TX(3062)}), ({ Obj* t280912 = object(4); copyInto(t280912, (truthy(lengthOf(get(s2_115460, NM(695), SITE(188150)), SITE(188151))) ? made(SHAPE(2833), {get(element(get(s2_115460, NM(695), SITE(188148)), 0.0), NM(1075), SITE(188149))}) : Value(object()))); t280912->put(NM(742), (less(lengthOf(get(s2_115460, NM(695), SITE(188160)), SITE(188161)), Value(1.0), 1) ? glue({TX(16298), ({ const Value t280913[] = {({ const Value t280914[] = {element(get(s2_115460, NM(695), SITE(188152)), 1.0)}; call(G.jobName_5868, undefined, t280914, uint32_t(1)); })}; call(G.low6_5782, undefined, t280913, uint32_t(1)); }), TX(2834), ({ const Value t280915[] = {get(element(get(s2_115460, NM(695), SITE(188153)), 1.0), NM(1075), SITE(188154))}; call(G.money_5707, undefined, t280915, uint32_t(1)); }), TX(2883)}) : (truthy(lengthOf(get(s2_115460, NM(695), SITE(188158)), SITE(188159))) ? TX(16299) : glue({TX(16300), ({ const Value t280916[] = {({ Value t280918; t280918 = ({ const Value t280921 = ({ const Value t280919 = get(s2_115460, NM(1508), SITE(188155)); ({ const Value t280920[] = {Value(function(w20794, "", 1, {}, 2))}; invoke(t280919, NM(208), SITE(188156), t280920, uint32_t(1)); }); }); if (t280921.none()) goto L280917; get(t280921, NM(495), SITE(188157)); }); L280917: t280918; })}; call(G.ride5_5733, undefined, t280916, uint32_t(1)); }), TX(2883)})))); t280912->put(NM(2173), Value(1.0)); t280912->put(NM(442), (truthy(get(s2_115460, NM(2173), SITE(188162))) ? TX(2) : TX(3199))); Value{t280912}; })}; call(G.go_5965, undefined, t280910, uint32_t(3)); })}) : Value(array()))); Value{t280895}; })})}; invoke(t280893, NM(2), SITE(188167), t280894, uint32_t(1)); }); });
{
Value q2_115490 = ({ const Value t280925 = G.WAY6_5974; ({ const Value t280926[] = {s2_115460}; invoke(t280925, NM(1820), SITE(188168), t280926, uint32_t(1)); }); });
if (truthy(q2_115490)) {
(void)({ const Value t280927 = g_115461; ({ const Value t280928[] = {made(SHAPE(848), {get(q2_115490, NM(107), SITE(188169)), get(q2_115490, NM(39), SITE(188170)), listed({({ const Value t280929[] = {get(q2_115490, NM(680), SITE(188171)), listed({TX(3297)}), made(SHAPE(850), {glue({get(q2_115490, NM(576), SITE(188172)), TX(16301)})})}; call(G.go_5965, undefined, t280929, uint32_t(3)); })})})}; invoke(t280927, NM(2), SITE(188173), t280928, uint32_t(1)); }); });
}
}
for (Walk t280930(get(s2_115460, NM(2145), SITE(188174))); t280930.next();) { Value p_115491 = t280930.now();
(void)({ const Value t280931 = g_115461; ({ const Value t280932[] = {made(SHAPE(848), {({ const Value t280933[] = {get(p_115491, NM(1625), SITE(188175))}; call(G.cap3_5781, undefined, t280933, uint32_t(1)); }), glue({get(p_115491, NM(39), SITE(188176)), TX(3038), get(p_115491, NM(219), SITE(188177)), TX(2937), get(p_115491, NM(1320), SITE(188178)), TX(16302), get(p_115491, NM(1081), SITE(188179)), TX(3038), ({ const Value t280934[] = {Value(({ Value t280935 = get(p_115491, NM(1075), SITE(188180)); (num(t280935) - num(get(p_115491, NM(145), SITE(188181)))); }))}; call(G.money_5707, undefined, t280934, uint32_t(1)); }), TX(2883)}), Value(array())})}; invoke(t280931, NM(2), SITE(188182), t280932, uint32_t(1)); }); });
}
(void)({ const Value t280936 = g_115461; ({ const Value t280937[] = {made(SHAPE(845), {TX(2), listed({({ const Value t280938[] = {(({ Value t280939 = get(s2_115460, NM(2121), SITE(188183)); less(t280939, Value(G.WEEKS_5701), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t280940 = object(3); t280940->put(NM(742), ({ const Value t280946 = ({ const Value t280944 = listed({(!truthy(get(s2_115460, NM(2270), SITE(188184))) ? TX(16303) : TX(2)), ({ const Value t280942 = ({ const Value t280941[] = {s2_115460}; call(G.weekText_5907, undefined, t280941, uint32_t(1)); }); ({ const Value t280943[] = {TX(2834)}; invoke(t280942, NM(17), SITE(188185), t280943, uint32_t(1)); }); })}); ({ const Value t280945[] = {global(NM(332), SITE(188186))}; invoke(t280944, NM(70), SITE(188187), t280945, uint32_t(1)); }); }); ({ const Value t280947[] = {TX(67)}; invoke(t280946, NM(17), SITE(188188), t280947, uint32_t(1)); }); })); t280940->put(NM(2176), Value(true)); copyInto(t280940, ({ const Value t280948[] = {({ const Value t280949[] = {({ const Value t280951 = ({ const Value t280950[] = {s2_115460}; call(G.weekSum_5906, undefined, t280950, uint32_t(1)); }); ({ const Value t280952[] = {Value(function(w20795, "", 1, {}, 2))}; invoke(t280951, NM(16), SITE(188189), t280952, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t280949, uint32_t(1)); })}; call(G.net4_5908, undefined, t280948, uint32_t(1)); })); Value{t280940}; })}; call(G.ch_5964, undefined, t280938, uint32_t(3)); })})})}; invoke(t280936, NM(2), SITE(188190), t280937, uint32_t(1)); }); });
return made(SHAPE(2842), {TX(3166), ({ const Value t280953[] = {get(s2_115460, NM(2239), SITE(188191))}; call(G.movesText_5787, undefined, t280953, uint32_t(1)); }), glue({TX(3911), get(s2_115460, NM(678), SITE(188192)), TX(16253), get(s2_115460, NM(2121), SITE(188193)), TX(2937), Value(G.WEEKS_5701)}), ({ const Value t280959 = ({ Value t280955; t280955 = ({ const Value t280958 = ({ const Value t280956 = get(s2_115460, NM(2278), SITE(188194)); ({ const Value t280957[] = {Value((-1.0))}; invoke(t280956, NM(81), SITE(188195), t280957, uint32_t(1)); }); }); if (t280958.none()) goto L280954; get(t280958, NM(174), SITE(188196)); }); L280954: t280955; }); truthy(t280959) ? t280959 : TX(2); }), g_115461, G.SCREENS_5967});
}
// function 175574
Value w20808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115536 = c.fn->held_()[0];  Value c3_115548 = c[0]; 
return ({ const Value t281412[] = {s2_115536, c3_115548}; call(G.ready6_5819, undefined, t281412, uint32_t(2)); });
}
// function 175671
Value w20892(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115681 = c.fn->held_()[0];  Value h4_115692 = c[0]; Value k2_115693 = c[1]; 
return listed({({ const Value t282063[] = {({ const Value t282064[] = {get(h4_115692, NM(495), SITE(189325))}; call(G.carName_5724, undefined, t282064, uint32_t(1)); }), listed({TX(3614), k2_115693, Value(0.0)}), made(SHAPE(853), {get(h4_115692, NM(576), SITE(189326)), glue({TX(3952), ({ const Value t282065[] = {Value((num(element(get(({ Value t282066 = G.T5_5723; element(t282066, get(h4_115692, NM(495), SITE(189327))); }), NM(2021), SITE(189328)), 2.0)) * 1.012))}; call(G.sec5_5709, undefined, t282065, uint32_t(1)); }), TX(16654), ({ const Value t282067[] = {get(h4_115692, NM(2271), SITE(189329))}; call(G.money_5707, undefined, t282067, uint32_t(1)); }), TX(2883), (less(get(({ Value t282068 = G.CARS6_5718; element(t282068, get(h4_115692, NM(495), SITE(189330))); }), NM(2246), SITE(189331)), Value(60000.0), 1) ? TX(16655) : TX(2))}), ((({ Value t282072 = get(get(s2_115681, NM(2143), SITE(189336)), NM(4328), SITE(189337)); less(t282072, ({ const Value t282071[] = {s2_115681}; call(G.stamp2_5821, undefined, t282071, uint32_t(1)); }), 1); }) && less(get(({ Value t282073 = G.CARS6_5718; element(t282073, get(h4_115692, NM(495), SITE(189338))); }), NM(2246), SITE(189339)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282069 = G.CARS6_5718; element(t282069, get(h4_115692, NM(495), SITE(189332))); }), NM(2246), SITE(189333)), Value(60000.0), 1) && ({ Value t282070 = get(s2_115681, NM(2106), SITE(189334)); less(t282070, add(get(h4_115692, NM(576), SITE(189335)), Value(2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5964, undefined, t282063, uint32_t(3)); }), ({ const Value t282074[] = {glue({({ const Value t282075[] = {get(h4_115692, NM(495), SITE(189340))}; call(G.carName_5724, undefined, t282075, uint32_t(1)); }), TX(16657)}), listed({TX(3614), k2_115693, Value(1.0)}), made(SHAPE(853), {({ Value t282077 = get(h4_115692, NM(576), SITE(189341)); add(t282077, ({ const Value t282076[] = {Value((num(get(h4_115692, NM(576), SITE(189342))) * 0.45))}; call(G.round52_5708, undefined, t282076, uint32_t(1)); })); }), glue({TX(16658), ({ const Value t282078[] = {({ const Value t282079[] = {Value((num(get(h4_115692, NM(2271), SITE(189343))) * 0.3))}; call(G.round52_5708, undefined, t282079, uint32_t(1)); })}; call(G.money_5707, undefined, t282078, uint32_t(1)); }), TX(2883)}), ((({ Value t282083 = get(get(s2_115681, NM(2143), SITE(189348)), NM(4328), SITE(189349)); less(t282083, ({ const Value t282082[] = {s2_115681}; call(G.stamp2_5821, undefined, t282082, uint32_t(1)); }), 1); }) && less(get(({ Value t282084 = G.CARS6_5718; element(t282084, get(h4_115692, NM(495), SITE(189350))); }), NM(2246), SITE(189351)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282080 = G.CARS6_5718; element(t282080, get(h4_115692, NM(495), SITE(189344))); }), NM(2246), SITE(189345)), Value(60000.0), 1) && ({ Value t282081 = get(s2_115681, NM(2106), SITE(189346)); less(t282081, Value(((num(get(h4_115692, NM(576), SITE(189347))) * 1.45) + 2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5964, undefined, t282074, uint32_t(3)); })});
}
// far 175956
Value w20970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115856 = c[0]; 
return Value((Jmax(0.0, ({ Value t282570 = get(({ const Value t282569 = get(self, NM(3849), SITE(189917)); invoke(t282569, NM(3843), SITE(189918), nullptr, uint32_t(0)); }), NM(2591), SITE(189919)); (num(t282570) - num(get(r4_115856, NM(123), SITE(189920)))); })) / 1000.0));
}
// function 176055
Value w20984(const Call& c) { (void)c;   const Value S44_115889 = c.fn->held_()[0]; const Value host5_115888 = c.fn->held_()[1];   
return f20982(76.0, ({ const Value t282709 = ({ Value t282706; t282706 = ({ const Value t282708 = ({ const Value t282707 = get(S44_115889, NM(680), SITE(190107)); if (t282707.none()) goto L282705; get(t282707, NM(1137), SITE(190108)); }); if (t282708.none()) goto L282705; get(t282708, NM(1012), SITE(190109)); }); L282705: t282706; }); truthy(t282709) ? t282709 : Value(0.0); }), host5_115888);
}
// LOW 176161
Value w21006(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6001);
}
// function 176724
Value w21036(const Call& c) { (void)c;   const Value c2_116005 = c.fn->held_()[0];  Value p_116006 = c[0]; 
return ({ const Value t282977 = p_116006; ({ const Value t282978[] = {Value(0.21), Value(0.24), Value(function(w21037, "", 1, {c2_116005}, 2))}; invoke(t282977, NM(664), SITE(190457), t282978, uint32_t(3)); }); });
}
// function 176727
Value w21039(const Call& c) { (void)c;   const Value c2_116008 = c.fn->held_()[0];  Value p_116009 = c[0]; 
(void)({ const Value t282982 = p_116009; ({ const Value t282983[] = {Value(0.041), Value(0.0), Value(function(w21040, "", 1, {}, 2))}; invoke(t282982, NM(664), SITE(190463), t282983, uint32_t(3)); }); });
{ double n3_116011 = 0.0;
for (; (n3_116011 < 3.0); (n3_116011 = (n3_116011 + 1.0))) {
{
Value f3_116012 = ({ Value t282985 = get(c2_116008, NM(174), SITE(190464)); f417(t282985, 0.32, n3_116011, Value(3.0), undefined); });
(void)({ const Value t282986 = p_116009; ({ const Value t282987[] = {Value((0.041 + (0.025 * std::sin(({ double t282989 = ({ double t282988 = (num(get(c2_116008, NM(174), SITE(190465))) * 1.6); (t282988 + (n3_116011 * 2.0)); }); (t282989 + (num(f3_116012) * 3.0)); }))))), Value((0.11 + (num(f3_116012) * 0.34))), Value((0.025 + (num(f3_116012) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116012) * M_PI))))}; invoke(t282986, NM(524), SITE(190466), t282987, uint32_t(5)); }); });
}
} }
return undefined;
}
// act 177383
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8343;
}
// highFor 177513
Value w21180(const Call& c) { (void)c;     Value G22_116314 = c[0]; Value t283683 = c[1]; if (t283683.undef()) t283683 = get(G22_116314, NM(542), SITE(191151)); Value H7_116315 = t283683; 
return Value(Jmax(0.42, ({ Value t283684 = add(H7_116315, Value(0.27)); (num(t283684) - num(get(G22_116314, NM(796), SITE(191152)))); })));
}
// lift4 178039
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_116423 = c[0]; Value G22_116424 = c[1]; Value up6_116425 = c[2]; Value near15_116426 = c[3]; Value P15_116427 = c[4]; Value s2_116428 = c[5]; 
if (!truthy(get(P15_116427, NM(882), SITE(191346)))) {
return undefined;
}
double deck4_116429 = ({ double t284059 = G.DECK3_6063; Jmax(t284059, num(({ const Value t284058 = ({ Value t284056; t284056 = ({ const Value t284057 = get(s2_116428, NM(1137), SITE(191347)); if (t284057.none()) goto L284055; get(t284057, NM(1244), SITE(191348)); }); L284055: t284056; }); !t284058.none() ? t284058 : up6_116425; }))); }); Value c2_116430 = get(P15_116427, NM(186), SITE(191349)); Value R6_116431 = get(P15_116427, NM(617), SITE(191350));
(void)({ const Value t284060[] = {Value(function(w21214, "", 1, {c2_116430, near15_116426, R6_116431, Value(deck4_116429)}, 2))}; call(floor9_116423, undefined, t284060, uint32_t(1)); });
return undefined;
}
// function 178483
Value w21296(const Call& c) { (void)c;   const Value P15_116651 = c.fn->held_()[0];  Value p_116655 = c[0]; 
return ({ const Value t284571 = p_116655; ({ const Value t284572[] = {Value((num(get(P15_116651, NM(715), SITE(191762))) - 0.3)), Value(1.2), Value(function(w21297, "", 1, {}, 2))}; invoke(t284571, NM(664), SITE(191763), t284572, uint32_t(3)); }); });
}
// function 178583
Value w21331(const Call& c) { (void)c;      
return Value(1.0);
}
// mixc17 178645
Value w21377(const Call& c) { (void)c;     Value a2_116729 = c[0]; Value b_116730 = c[1]; Value u_116731 = c[2]; 
return ({ const Value t284811 = a2_116729; ({ const Value t284812[] = {Value(function(w21378, "", 2, {b_116730, u_116731}, 2))}; invoke(t284811, NM(16), SITE(191935), t284812, uint32_t(1)); }); });
}
// function 179040
Value w21395(const Call& c) { Globals& G = *now_; (void)c;   const Value u_116771 = c.fn->held_()[0]; Box* n3_116770 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_116773 = c[0]; 
(void)({ const Value t284924 = get(p_116773, NM(7), SITE(192038)); invoke(t284924, NM(35), SITE(192039), nullptr, uint32_t(0)); });
(void)({ const Value t284925 = get(p_116773, NM(7), SITE(192040)); invoke(t284925, NM(119), SITE(192041), nullptr, uint32_t(0)); });
(void)({ const Value t284926 = get(p_116773, NM(7), SITE(192042)); ({ const Value t284927[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_116771)))), Value(0.6), Value(1.0)}; invoke(t284926, NM(120), SITE(192043), t284927, uint32_t(4)); }); });
(void)({ const Value t284928 = get(p_116773, NM(7), SITE(192044)); invoke(t284928, NM(121), SITE(192045), nullptr, uint32_t(0)); });
(void)({ const Value t284929 = p_116773; ({ const Value t284930[] = {TX(16963), ({ Value t284931 = listed({TX(16964), TX(4161), TX(4448)}); element(t284931, n3_116770->v); }), G.INK12_6122, Value(0.01)}; invoke(t284929, NM(550), SITE(192046), t284930, uint32_t(4)); }); });
(void)({ const Value t284932 = p_116773; ({ const Value t284933[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t284934 = listed({TX(16965), TX(4450), TX(4143)}); element(t284934, n3_116770->v); }), G.INK12_6122, Value(0.01)}; invoke(t284932, NM(171), SITE(192047), t284933, uint32_t(6)); }); });
(void)({ const Value t284935 = p_116773; ({ const Value t284936[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t284937 = listed({TX(16966), TX(16967), TX(4776)}); element(t284937, n3_116770->v); }), Value(0.05)}; invoke(t284935, NM(275), SITE(192048), t284936, uint32_t(7)); }); });
(void)({ const Value t284938 = get(p_116773, NM(7), SITE(192049)); invoke(t284938, NM(40), SITE(192050), nullptr, uint32_t(0)); });
return undefined;
}
// function 179962
Value w21501(const Call& c) { (void)c;     const Value t285739 = listOf(c[0]); Value t_117051 = element(t285739, 0.0); Value q2_117052 = element(t285739, 2.0); 
return listed({t_117051, TX(4644), q2_117052});
}
// plan 180452
Value w21596(const Call& c) { (void)c;     Value i_117276 = c[0]; Value wide4_117277 = c[1]; Value G22_117278 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G22_117278, NM(186), SITE(193103)), Value((num(get(G22_117278, NM(394), SITE(193104))) - 0.3)), add(get(G22_117278, NM(166), SITE(193105)), Value(0.3)), add(get(G22_117278, NM(166), SITE(193106)), Value(1.2)), Value((num(get(G22_117278, NM(394), SITE(193107))) - 0.02))});
}
// function 180498
Value w21602(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117303 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_117306 = c[0]; 
(void)({ const Value t286540 = p_117306; ({ const Value t286541[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t286542 = listed({TX(4447), TX(1834), TX(4161), TX(4448), TX(1941)}); element(t286542, Jmod(num(n3_117303->v), 5.0)); }), G.INK14_6192, Value(0.06)}; invoke(t286540, NM(61), SITE(193158), t286541, uint32_t(7)); }); });
(void)({ const Value t286543 = p_117306; ({ const Value t286544[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t286545 = listed({TX(4449), TX(4450), TX(4143)}); element(t286545, Jmod(num(n3_117303->v), 3.0)); }), G.INK14_6192, Value(0.01)}; invoke(t286543, NM(171), SITE(193159), t286544, uint32_t(6)); }); });
(void)({ const Value t286546 = p_117306; ({ const Value t286547[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t286548 = listed({TX(6533), TX(17179), TX(4624)}); element(t286548, Jmod(num(n3_117303->v), 3.0)); }), Value(0.06)}; invoke(t286546, NM(275), SITE(193160), t286547, uint32_t(7)); }); });
if (equal(n3_117303->v, Value(4.0))) {
(void)({ const Value t286549 = p_117306; ({ const Value t286550[] = {Value(0.02), Value(0.54), Value(function(w21603, "", 1, {}, 2))}; invoke(t286549, NM(664), SITE(193161), t286550, uint32_t(3)); }); });
}
return undefined;
}
// standing4 180766
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value k_117463 = c[0]; Value G22_117464 = c[1]; Value dead2_117465 = c[2]; 
Value d_117466 = made(SHAPE(229), {k_117463}); Value at19_117467 = (truthy(dead2_117465) ? ({ const Value t286898[] = {d_117466, G22_117464}; call(G.wrecked_6228, undefined, t286898, uint32_t(2)); }) : ({ const Value t286899[] = {d_117466}; call(G.low7_6215, undefined, t286899, uint32_t(1)); })); const Value t286900 = at19_117467; needObject(t286900); Value hood_117468 = get(t286900, NM(164), SITE(193360)); Value car3_117469 = restOf(t286900, {NM(164)});
return made(SHAPE(2968), {car3_117469, listed({({ const Value t286901[] = {d_117466, G22_117464, ({ const Value t286902 = get(at19_117467, NM(380), SITE(193361)); truthy(t286902) ? t286902 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2969), {dead2_117465, Value((truthy(dead2_117465) ? 0.25 : 0.0))})}; call(G.ghost_6218, undefined, t286901, uint32_t(6)); })})});
}
// function 180773
Value w21664(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117472 = c.fn->held_()[0];  Value p2_117474 = c[0]; 
return ({ const Value t286915[] = {p2_117474, o_117472}; call(G.hung_2481, undefined, t286915, uint32_t(2)); });
}
// at 182233
Value w21749(const Call& c) { (void)c;   const Value w_117702 = c.fn->held_()[0];  Value t_117703 = c[0]; 
return made(SHAPE(2937), {({ const Value t287288 = w_117702; ({ const Value t287289[] = {t_117703}; invoke(t287288, NM(81), SITE(193618), t287289, uint32_t(1)); }); })});
}
// function 182466
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117912 = c[0]; 
const Value t287839 = c2_117912; needObject(t287839); Value P15_117913 = get(t287839, NM(876), SITE(194066)); Value x_117914 = add(get(get(get(P15_117913, NM(81), SITE(194067)), NM(3420), SITE(194068)), NM(7), SITE(194069)), Value(0.62)); Value w_117915 = ({ const Value t287840[] = {TX(3160), get(P15_117913, NM(715), SITE(194070)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287840, uint32_t(3)); });
(void)({ const Value t287843 = ({ const Value t287841 = w_117915; ({ const Value t287842[] = {x_117914, Value(1.1)}; invoke(t287841, NM(1127), SITE(194071), t287842, uint32_t(2)); }); }); ({ const Value t287844[] = {Value((-1.0))}; invoke(t287843, NM(169), SITE(194072), t287844, uint32_t(1)); }); });
Value t0_117916 = get(w_117915, NM(174), SITE(194073));
(void)({ const Value t287849 = ({ const Value t287847 = ({ const Value t287845 = w_117915; ({ const Value t287846[] = {TX(530), Value(3.2), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t287845, NM(1131), SITE(194074), t287846, uint32_t(3)); }); }); ({ const Value t287848[] = {get(P15_117913, NM(715), SITE(194075)), Value(1.1)}; invoke(t287847, NM(1127), SITE(194076), t287848, uint32_t(2)); }); }); invoke(t287849, NM(101), SITE(194077), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117915, NM(174), SITE(194078)), listed({listed({add(t0_117916, Value(1.4)), TX(3160), TX(17269)})}), listed({listed({t0_117916, TX(1657), Value(0.0), Value(0.75), add(t0_117916, Value(3.2))})}), Value(function(w21819, "at", 1, {w_117915, t0_117916, x_117914}, 2))});
}
// function 182526
Value w21846(const Call& c) { (void)c;     Value c2_117960 = c[0]; 
return Value((less(get(c2_117960, NM(488), SITE(194143)), Value(1.0), 3) && less(get(c2_117960, NM(488), SITE(194144)), Value(4.0), 0)));
}
// function 184229
Value w22109(const Call& c) { (void)c;     Value p3_118701 = c[0]; 
(void)({ const Value t290430 = p3_118701; ({ const Value t290431[] = {Value(0.0), Value(0.1), Value(0.13), TX(1913)}; invoke(t290430, NM(171), SITE(196569), t290431, uint32_t(4)); }); });
(void)({ const Value t290432 = p3_118701; ({ const Value t290433[] = {Value(0.0), Value(0.1), Value(0.06), TX(1900)}; invoke(t290432, NM(171), SITE(196570), t290433, uint32_t(4)); }); });
return undefined;
}
// function 184241
Value w22112(const Call& c) { (void)c;   const Value t_118689 = c.fn->held_()[0]; const Value kick_118690 = c.fn->held_()[1];  Value p2_118709 = c[0]; 
double s2_118710 = (0.03 * std::sin((num(t_118689) * 2.4)));
(void)({ const Value t290443 = p2_118709; ({ const Value t290444[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290443, NM(171), SITE(196581), t290444, uint32_t(6)); }); });
(void)({ const Value t290445 = p2_118709; ({ const Value t290446[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290445, NM(171), SITE(196582), t290446, uint32_t(6)); }); });
(void)({ const Value t290447 = p2_118709; ({ const Value t290448[] = {Value(s2_118710), Value(0.3), Value(function(w22113, "", 1, {t_118689, kick_118690}, 2))}; invoke(t290447, NM(664), SITE(196583), t290448, uint32_t(3)); }); });
return undefined;
}
// f3 184563
Value f22150(double a2_118800, double b_118801, double l_118802, double w_118803, Value p2_118797) { 
return ({ const Value t290613 = p2_118797; ({ const Value t290614[] = {Value(a2_118800), Value(b_118801), Value(function(w22151, "", 1, {Value(w_118803), Value(l_118802)}, 2))}; invoke(t290613, NM(664), SITE(196690), t290614, uint32_t(3)); }); });
}
// function 186312
Value w22372(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_119746 = c.fn->held_()[0]; const double H7_119753 = num(c.fn->held_()[1]);  Value p2_119754 = c[0]; 
Value A3_119755 = (truthy(low9_119746) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t293183 = p2_119754; ({ Arr* t293184 = array(6); t293184->push(Value((0.05 * H7_119753))); t293184->push(Value(0.05)); t293184->push(Value(0.026)); spread(t293184, A3_119755); t293184->push(G.INK18_6445); t293184->push(Value(0.016)); const Value t293184r = invoke(t293183, NM(275), SITE(198674), t293184->a, uint32_t(t293184->n)); keep(t293184); t293184r; }); });
(void)({ const Value t293185 = p2_119754; ({ Arr* t293186 = array(6); t293186->push(Value((0.05 * H7_119753))); t293186->push(Value(0.05)); t293186->push(Value(0.026)); spread(t293186, A3_119755); t293186->push(TX(17669)); t293186->push(Value(0.01)); const Value t293186r = invoke(t293185, NM(275), SITE(198675), t293186->a, uint32_t(t293186->n)); keep(t293186); t293186r; }); });
(void)({ const Value t293187 = p2_119754; ({ const Value t293188[] = {TX(17670), ({ const Value t293189 = p2_119754; ({ const Value t293190[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.45), TX(17672)}), listed({Value(1.0), TX(17673)})}; invoke(t293189, NM(127), SITE(198676), t293190, uint32_t(7)); }); })}; invoke(t293187, NM(550), SITE(198677), t293188, uint32_t(2)); }); });
(void)({ const Value t293191 = p2_119754; ({ const Value t293192[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17674)}; invoke(t293191, NM(549), SITE(198678), t293192, uint32_t(5)); }); });
(void)({ const Value t293193 = p2_119754; ({ const Value t293194[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17675), Value(0.0)}; invoke(t293193, NM(549), SITE(198679), t293194, uint32_t(6)); }); });
return undefined;
}
// function 186399
Value w22391(const Call& c) { (void)c;   const double w_119798 = num(c.fn->held_()[0]); const double h4_119799 = num(c.fn->held_()[1]); const Value col_119823 = c.fn->held_()[2]; const Value line10_119824 = c.fn->held_()[3]; const double rot_119800 = num(c.fn->held_()[4]);  Value p_119825 = c[0]; 
return ({ const Value t293347 = p_119825; ({ const Value t293348[] = {Value(0.0), Value(0.0), Value(function(w22392, "", 1, {Value(w_119798), Value(h4_119799), col_119823, line10_119824}, 2)), Value(rot_119800)}; invoke(t293347, NM(664), SITE(198752), t293348, uint32_t(4)); }); });
}
// function 186885
Value w22467(const Call& c) { (void)c;     Value p2_120067 = c[0]; 
return ({ const Value t293953 = p2_120067; ({ const Value t293954[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293953, NM(239), SITE(199200), t293954, uint32_t(4)); }); });
}
// fore 187435
Value w22542(const Call& c) { Globals& G = *now_; (void)c;     Value p_120428 = c[0]; Value w_120429 = c[1]; Value h4_120430 = c[2]; Value t294716 = c[3]; if (t294716.undef()) t294716 = Value(object()); Value o_120431 = t294716; 
(void)({ const Value t294717[] = {p_120428, w_120429, h4_120430, TX(17831), TX(17832)}; call(G.night10_6537, undefined, t294717, uint32_t(5)); });
{ double i_120433 = 0.0;
for (; (i_120433 < 14.0); (i_120433 = (i_120433 + 1.0))) {
(void)({ const Value t294719 = p_120428; ({ const Value t294720[] = {Value(({ double t294722 = ((i_120433 * 0.9) - 0.2); (t294722 + (0.4 * num(({ const Value t294721[] = {Value(6.0), Value(i_120433)}; call(G.hash_268, undefined, t294721, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t294723[] = {Value(7.0), Value(i_120433)}; call(G.hash_268, undefined, t294723, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t294724[] = {Value(8.0), Value(i_120433)}; call(G.hash_268, undefined, t294724, uint32_t(2)); }))))), TX(17833), Value(0.0)}; invoke(t294719, NM(171), SITE(199662), t294720, uint32_t(5)); }); });
} }
Value a2_120432 = ({ const Value t294725 = get(o_120431, NM(636), SITE(199663)); !t294725.none() ? t294725 : Value(6.2); });
(void)({ const Value t294726 = p_120428; ({ const Value t294727[] = {a2_120432, Value(0.0), Value(((num(w_120429) - num(a2_120432)) + 0.2)), h4_120430, TX(16761), G.INK21_6518}; invoke(t294726, NM(61), SITE(199664), t294727, uint32_t(6)); }); });
(void)({ const Value t294728 = p_120428; ({ const Value t294729[] = {a2_120432, Value(0.0), Value(((num(w_120429) - num(a2_120432)) + 0.2)), Value(0.5), TX(17834), Value(0.0)}; invoke(t294728, NM(61), SITE(199665), t294729, uint32_t(6)); }); });
(void)({ const Value t294730 = p_120428; ({ const Value t294731[] = {add(a2_120432, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17835), G.INK21_6518}; invoke(t294730, NM(61), SITE(199666), t294731, uint32_t(6)); }); });
for (Walk t294732(listed({Value(0.6), Value(1.0), Value(1.4)})); t294732.next();) { Value y_120434 = t294732.now();
{
(void)({ const Value t294733 = p_120428; ({ const Value t294734[] = {add(a2_120432, Value(0.34)), y_120434, Value(2.82), Value(0.03), TX(4384), Value(0.0)}; invoke(t294733, NM(61), SITE(199667), t294734, uint32_t(6)); }); });
{ double i_120435 = 0.0;
for (; (i_120435 < 17.0); (i_120435 = (i_120435 + 1.0))) {
(void)({ const Value t294736 = p_120428; ({ const Value t294737[] = {({ Value t294738 = add(a2_120432, Value(0.38)); add(t294738, Value((i_120435 * 0.163))); }), add(y_120434, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t294739[] = {Value(double(i32((num(y_120434) * 9.0)) | i32(0.0))), Value(i_120435)}; call(G.hash_268, undefined, t294739, uint32_t(2)); }))))), ({ Value t294741 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294741, double(i32((num(({ const Value t294740[] = {Value(i_120435), Value(double(i32((num(y_120434) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t294740, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t294736, NM(61), SITE(199668), t294737, uint32_t(6)); }); });
} }
}
}
for (Walk t294742(listed({Value(1.0), Value(2.0)})); t294742.next();) { Value b_120436 = t294742.now();
(void)({ const Value t294743 = p_120428; ({ const Value t294744[] = {add(add(a2_120432, Value(0.3)), b_120436), Value(0.55), Value(0.05), Value(1.5), TX(17840), Value(0.0)}; invoke(t294743, NM(61), SITE(199669), t294744, uint32_t(6)); }); });
}
(void)({ const Value t294745 = p_120428; ({ const Value t294746[] = {add(a2_120432, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17841), G.INK21_6518}; invoke(t294745, NM(61), SITE(199670), t294746, uint32_t(6)); }); });
(void)({ const Value t294747 = p_120428; ({ const Value t294748[] = {add(a2_120432, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17842), Value(0.0)}; invoke(t294747, NM(61), SITE(199671), t294748, uint32_t(6)); }); });
(void)({ const Value t294749 = p_120428; ({ const Value t294750[] = {add(a2_120432, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17843), Value(0.0)}; invoke(t294749, NM(61), SITE(199672), t294750, uint32_t(6)); }); });
(void)({ const Value t294751 = p_120428; ({ const Value t294752[] = {TX(12843), add(a2_120432, Value(3.92)), Value(1.6), Value(0.16), TX(17415)}; invoke(t294751, NM(174), SITE(199673), t294752, uint32_t(5)); }); });
(void)({ const Value t294753[] = {p_120428, w_120429, TX(17844)}; call(G.tarmac2_6539, undefined, t294753, uint32_t(3)); });
for (Walk t294754(({ const Value t294755 = get(o_120431, NM(1088), SITE(199674)); truthy(t294755) ? t294755 : listed({Value(2.05), Value(5.9)}); })); t294754.next();) { Value b_120437 = t294754.now();
{
(void)({ const Value t294756 = p_120428; ({ const Value t294757[] = {Value((num(b_120437) - 0.1)), Value((G.BACK8_6522 - 0.04)), Value(0.2), h4_120430, ({ const Value t294758 = p_120428; ({ const Value t294759[] = {Value((num(b_120437) - 0.1)), Value(0.0), add(b_120437, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17845)}), listed({Value(0.4), TX(17846)}), listed({Value(1.0), TX(17847)})}; invoke(t294758, NM(127), SITE(199675), t294759, uint32_t(7)); }); }), G.INK21_6518}; invoke(t294756, NM(61), SITE(199676), t294757, uint32_t(6)); }); });
(void)({ const Value t294760 = p_120428; ({ const Value t294761[] = {Value((num(b_120437) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17415), Value(0.0)}; invoke(t294760, NM(61), SITE(199677), t294761, uint32_t(6)); }); });
}
}
for (Walk t294762(({ const Value t294764 = get(o_120431, NM(1092), SITE(199678)); truthy(t294764) ? t294764 : listed({listed({Value(3.0), Value(3.3)})}); })); t294762.next();) { const Value t294763 = listOf(t294762.now()); Value n3_120438 = element(t294763, 0.0); Value b_120439 = element(t294763, 1.0);
(void)({ const Value t294765[] = {p_120428, b_120439, n3_120438}; call(G.pumpAt_6541, undefined, t294765, uint32_t(3)); });
}
return undefined;
}
// live 187823
Value w22598(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120600 = c.fn->held_()[0];  Value p_120604 = c[0]; Value t_120605 = c[1]; 
Value how_120606 = ({ const Value t295229 = ({ Value t295228 = G.PUMP2_6542; element(t295228, get(q2_120600, NM(391), SITE(199869))); }); truthy(t295229) ? t295229 : Value(array()); }); Value like_120607 = made(SHAPE(1199), {({ const Value t295230 = get(q2_120600, NM(1725), SITE(199870)); !t295230.none() ? t295230 : Value(11.0); }), Value(1.0)}); Value L5_120608 = ({ const Value t295231[] = {like_120607}; call(G.long3_6530, undefined, t295231, uint32_t(1)); });
if (equal(element(how_120606, 0.0), TX(5257))) {
{
double X_120611 = (4.75 + (num(L5_120608) / 2.0)); double a2_120612 = (less(element(how_120606, 1.0), Value(0.0), 0) ? 4.35 : (X_120611 + ({ double t295232 = (num(L5_120608) * 0.5); (t295232 * num(element(how_120606, 1.0))); })));
(void)({ const Value t295233[] = {p_120604, get(q2_120600, NM(1062), SITE(199871)), Value((2.0 - (num(({ const Value t295234[] = {get(q2_120600, NM(1062), SITE(199872))}; call(G.long3_6530, undefined, t295234, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6532, undefined, t295233, uint32_t(4)); });
(void)({ const Value t295235 = p_120604; ({ const Value t295236[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295235, NM(570), SITE(199873), t295236, uint32_t(3)); }); });
(void)({ const Value t295237[] = {p_120604, Value(2.42), TX(3154), made(SHAPE(3094), {t_120605, Value((-1.0)), TX(530), made(SHAPE(3095), {Value((0.1 * num(({ const Value t295238[] = {Value((num(t_120605) * 0.8))}; call(G.sin10_6523, undefined, t295238, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6528, undefined, t295237, uint32_t(4)); });
if (less(element(how_120606, 1.0), Value(0.0), 3)) {
(void)({ const Value t295239 = p_120604; ({ const Value t295240[] = {Value(0.0), Value(0.16), Value(function(w22599, "", 1, {Value(a2_120612), how_120606, t_120605}, 2))}; invoke(t295239, NM(664), SITE(199874), t295240, uint32_t(3)); }); });
}
(void)({ const Value t295241[] = {p_120604, like_120607, Value(X_120611), Value(1.0)}; call(G.auto_6532, undefined, t295241, uint32_t(4)); });
if (less(element(how_120606, 1.0), Value(0.0), 0)) {
(void)({ const Value t295242[] = {p_120604, Value(a2_120612), element(how_120606, 2.0), made(SHAPE(3091), {t_120605, element(how_120606, 3.0), (less(t_120605, Value(3.0), 0) ? TX(500) : ({ const Value t295243 = element(how_120606, 4.0); truthy(t295243) ? t295243 : TX(497); }))})}; call(G.man2_6528, undefined, t295242, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_120609 = equal(get(q2_120600, NM(391), SITE(199875)), TX(1613)); double u_120610 = (slow5_120609 ? (num(t_120605) / 7.4) : ((num(t_120605) - 1.4) / 4.0));
if (((!truthy(element(how_120606, 0.0)) && (u_120610 > 0.0)) && (u_120610 < 1.0))) {
{
Value x_120614 = (slow5_120609 ? ({ const Value t295244[] = {Value(3.0), Value(9.0), Value(u_120610)}; call(G.mix37_6520, undefined, t295244, uint32_t(3)); }) : ({ const Value t295245[] = {Value(5.0), Value(14.0), Value((u_120610 * u_120610))}; call(G.mix37_6520, undefined, t295245, uint32_t(3)); }));
(void)({ const Value t295246 = p_120604; ({ const Value t295247[] = {get(like_120607, NM(495), SITE(199876)), x_120614, Value(0.22), Value(0.94), made(SHAPE(1871), {Value(1.0), Value(1.0), Value((num(x_120614) * 3.0))})}; invoke(t295246, NM(1137), SITE(199877), t295247, uint32_t(5)); }); });
if ((equal(get(q2_120600, NM(391), SITE(199878)), TX(17925)) && (u_120610 > 0.4))) {
(void)({ const Value t295248[] = {p_120604, t_120605, Value((num(x_120614) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6535, undefined, t295248, uint32_t(11)); });
}
}
}
if (truthy(get(q2_120600, NM(3456), SITE(199879)))) {
(void)({ const Value t295249[] = {p_120604, Value(9.3), t_120605, Value((u_120610 > 1.0))}; call(G.boy_6543, undefined, t295249, uint32_t(4)); });
}
if (equal(element(how_120606, 0.0), TX(1088))) {
(void)({ const Value t295250 = p_120604; ({ const Value t295251[] = {Value(0.0), Value(0.1), Value(function(w22600, "", 1, {t_120605}, 2))}; invoke(t295250, NM(664), SITE(199880), t295251, uint32_t(3)); }); });
}
if (equal(element(how_120606, 0.0), TX(17926))) {
(void)({ const Value t295252[] = {p_120604, t_120605, element(how_120606, 1.0), (less(element(how_120606, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295253[] = {get(q2_120600, NM(1062), SITE(199881))}; call(G.long3_6530, undefined, t295253, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295254[] = {get(q2_120600, NM(1062), SITE(199882))}; call(G.long3_6530, undefined, t295254, uint32_t(1)); })))))})})), made(SHAPE(56), {(less(t_120605, Value(3.6), 0) ? TX(4669) : TX(497)), Value((less(element(how_120606, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6529, undefined, t295252, uint32_t(5)); });
}
(void)({ const Value t295255[] = {p_120604, get(q2_120600, NM(1062), SITE(199883)), Value(((3.9 + (num(({ const Value t295256[] = {get(q2_120600, NM(1062), SITE(199884))}; call(G.long3_6530, undefined, t295256, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6532, undefined, t295255, uint32_t(4)); });
(void)({ const Value t295257 = p_120604; ({ const Value t295258[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295257, NM(570), SITE(199885), t295258, uint32_t(3)); }); });
(void)({ const Value t295259[] = {p_120604, Value(3.45), TX(3154), made(SHAPE(3096), {t_120605, TX(530), made(SHAPE(3095), {Value((0.14 * num(({ const Value t295260[] = {Value((num(t_120605) * 0.8))}; call(G.sin10_6523, undefined, t295260, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6528, undefined, t295259, uint32_t(4)); });
return undefined;
}
// back 188461
Value w22705(const Call& c) { Globals& G = *now_; (void)c;     Value p_120886 = c[0]; Value w_120887 = c[1]; Value h4_120888 = c[2]; 
(void)({ const Value t296044[] = {p_120886, Value((-0.1)), add(w_120887, Value(0.2)), h4_120888, TX(18028)}; call(G.block7_6540, undefined, t296044, uint32_t(5)); });
(void)({ const Value t296045 = p_120886; ({ const Value t296046[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t296047 = p_120886; ({ const Value t296048[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18029)}), listed({Value(0.45), TX(18030)}), listed({Value(1.0), TX(1933)})}; invoke(t296047, NM(127), SITE(200174), t296048, uint32_t(7)); }); }), G.INK21_6518}; invoke(t296045, NM(61), SITE(200175), t296046, uint32_t(6)); }); });
(void)({ const Value t296049 = p_120886; ({ const Value t296050[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18031), Value(0.0)}; invoke(t296049, NM(124), SITE(200176), t296050, uint32_t(3)); }); });
(void)({ const Value t296051 = p_120886; ({ const Value t296052[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18032), Value(0.0)}; invoke(t296051, NM(61), SITE(200177), t296052, uint32_t(6)); }); });
(void)({ const Value t296053 = p_120886; ({ const Value t296054[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296053, NM(61), SITE(200178), t296054, uint32_t(5)); }); });
(void)({ const Value t296055 = p_120886; ({ const Value t296056[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296055, NM(61), SITE(200179), t296056, uint32_t(5)); }); });
(void)({ const Value t296057[] = {p_120886, Value(0.2), Value(1.16), Value(2.05), TX(4922), Value(0.23), Value(0.02)}; call(G.planks3_6549, undefined, t296057, uint32_t(7)); });
(void)({ const Value t296058 = p_120886; ({ const Value t296059[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18033), Value(0.1)}; invoke(t296058, NM(117), SITE(200180), t296059, uint32_t(3)); }); });
(void)({ const Value t296060[] = {p_120886, w_120887, TX(17970), Value(0.08)}; call(G.tarmac2_6539, undefined, t296060, uint32_t(4)); });
(void)({ const Value t296061 = p_120886; ({ const Value t296062[] = {Value(4.0), Value(1.08), Value(function(w22706, "", 1, {}, 2))}; invoke(t296061, NM(664), SITE(200181), t296062, uint32_t(3)); }); });
return undefined;
}
// live 188476
Value w22708(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120885 = c.fn->held_()[0];  Value p_120892 = c[0]; Value t_120893 = c[1]; 
Value u_120894 = ({ const Value t296069[] = {t_120893, Value(0.3), Value(1.2)}; call(G.st5_6475, undefined, t296069, uint32_t(3)); });
(void)({ const Value t296070[] = {p_120892, get(q2_120885, NM(1062), SITE(200184)), Value((6.6 + (num(({ const Value t296071[] = {get(q2_120885, NM(1062), SITE(200185))}; call(G.long3_6530, undefined, t296071, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6532, undefined, t296070, uint32_t(4)); });
if (equal(get(q2_120885, NM(1625), SITE(200186)), TX(3051))) {
(void)({ const Value t296072[] = {p_120892, t_120893, TX(3051), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t296073 = object(2); t296073->put(NM(361), TX(1396)); copyInto(t296073, (less(t_120893, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296074[] = {Value(0.2), Value(0.4), ({ const Value t296075[] = {t_120893, Value(4.6), Value(5.1)}; call(G.st5_6475, undefined, t296075, uint32_t(3)); })}; call(G.mix37_6520, undefined, t296074, uint32_t(3)); }), ({ const Value t296076[] = {Value((-0.22)), Value((-0.14)), ({ const Value t296077[] = {t_120893, Value(4.6), Value(5.1)}; call(G.st5_6475, undefined, t296077, uint32_t(3)); })}; call(G.mix37_6520, undefined, t296076, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t296078[] = {Value((num(t_120893) * 3.0))}; call(G.sin10_6523, undefined, t296078, uint32_t(1)); }))))})}) : Value(0.0))); Value{t296073}; })}; call(G.walk4_6529, undefined, t296072, uint32_t(5)); });
} else {
(void)({ const Value t296079[] = {p_120892, t_120893, TX(3070), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(635), {TX(497)})}; call(G.walk4_6529, undefined, t296079, uint32_t(5)); });
}
(void)({ const Value t296080[] = {p_120892, Value(4.45), TX(3154), made(SHAPE(3081), {add(t_120893, Value(2.0)), Value((-1.0)), (less(t_120893, Value(4.0), 0) ? TX(500) : TX(1396)), (less(t_120893, Value(4.0), 0) ? TX(1227) : Value(0.0))})}; call(G.man2_6528, undefined, t296080, uint32_t(4)); });
return undefined;
}
// eye4 189073
Value w22770(const Call& c) { Globals& G = *now_; (void)c;     Value p_121113 = c[0]; Value a2_121114 = c[1]; Value y_121115 = c[2]; Value t296545 = c[3]; if (t296545.undef()) t296545 = Value(object()); Value o_121116 = t296545; 
(void)({ const Value t296546 = p_121113; ({ const Value t296547[] = {Value((num(a2_121114) - 0.035)), y_121115, Value(0.07), Value(0.5), TX(1840)}; invoke(t296546, NM(61), SITE(200470), t296547, uint32_t(5)); }); });
(void)({ const Value t296548 = p_121113; ({ const Value t296549[] = {Value((num(a2_121114) - 0.13)), add(y_121115, Value(0.5)), Value(0.26), Value(0.17), TX(4785), G.INK22_6573, Value(0.02)}; invoke(t296548, NM(61), SITE(200471), t296549, uint32_t(7)); }); });
(void)({ const Value t296550 = p_121113; ({ const Value t296551[] = {add(a2_121114, Value(0.06)), add(y_121115, Value(0.585)), Value(0.045), TX(18113)}; invoke(t296550, NM(171), SITE(200472), t296551, uint32_t(4)); }); });
(void)({ const Value t296552 = p_121113; ({ const Value t296553[] = {add(a2_121114, Value(0.06)), add(y_121115, Value(0.585)), Value(0.022), (equal(get(o_121116, NM(220), SITE(200473)), Value(0.0)) ? TX(18114) : TX(6105)), Value(0.0)}; invoke(t296552, NM(171), SITE(200474), t296553, uint32_t(5)); }); });
return undefined;
}
// chalkout 189624
Value w22869(const Call& c) { (void)c;      
return made(SHAPE(3125), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18251), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22870, "back", 3, {}, 2)), Value(function(w22871, "live", 3, {}, 2))});
}
// function 190220
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121658 = c[0]; 
(void)({ const Value t298201 = p2_121658; ({ const Value t298202[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18394), G.INK22_6573, Value(0.02)}; invoke(t298201, NM(61), SITE(201212), t298202, uint32_t(7)); }); });
(void)({ const Value t298203 = p2_121658; ({ const Value t298204[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18394), G.INK22_6573, Value(0.006)}; invoke(t298203, NM(61), SITE(201213), t298204, uint32_t(7)); }); });
return undefined;
}
// back 190448
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_121796 = c[0]; Value w_121797 = c[1]; Value h4_121798 = c[2]; 
(void)({ const Value t298459[] = {p_121796, w_121797, h4_121798, made(SHAPE(3185), {Value(0.34), listed({TX(18438), TX(18439)}), listed({TX(18440), TX(18441)}), TX(18442), TX(18443), Value(0.0), Value(16.0)})}; call(G.FAR15_6625, undefined, t298459, uint32_t(4)); });
(void)({ const Value t298460[] = {p_121796, w_121797, TX(18369), Value((num(h4_121798) * 0.3))}; call(G.tarmac2_6539, undefined, t298460, uint32_t(4)); });
(void)({ const Value t298461 = p_121796; ({ const Value t298462[] = {Value((-0.1)), Value((-0.12)), add(w_121797, Value(0.2)), Value(0.05), TX(18444), Value(0.0)}; invoke(t298461, NM(61), SITE(201342), t298462, uint32_t(6)); }); });
return undefined;
}
// over 190578
Value w23038(const Call& c) { (void)c;     Value p_121877 = c[0]; 
return ({ const Value t298696 = p_121877; ({ const Value t298697[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t298696, NM(524), SITE(201448), t298697, uint32_t(5)); }); });
}
// function 190827
Value w23095(const Call& c) { Globals& G = *now_; (void)c;     Value p_122054 = c[0]; Value w_122055 = c[1]; Value h4_122056 = c[2]; 
(void)({ const Value t299108 = p_122054; ({ const Value t299109[] = {Value((-0.1)), Value((-0.1)), add(w_122055, Value(0.2)), add(h4_122056, Value(0.2)), TX(4922), Value(0.0)}; invoke(t299108, NM(61), SITE(201647), t299109, uint32_t(6)); }); });
{ double i_122057 = 0.0;
for (; (i_122057 < 7.0); (i_122057 = (i_122057 + 1.0))) {
(void)({ const Value t299111 = p_122054; ({ const Value t299112[] = {listed({listed({Value((0.12 * i_122057)), add(h4_122056, Value(0.1))}), listed({Value(({ double t299114 = ((0.12 * i_122057) - 0.1); (t299114 + (0.06 * num(({ const Value t299113[] = {Value(i_122057), Value(1.0)}; call(G.hash_268, undefined, t299113, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18540), Value(0.006)}; invoke(t299111, NM(117), SITE(201648), t299112, uint32_t(3)); }); });
} }
return undefined;
}
// live 191043
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122188 = c[0]; Value t_122189 = c[1]; Value q3_122190 = c[2]; 
double j_122191 = (truthy(get(q3_122190, NM(780), SITE(201787))) ? 0.0 : ({ double t299432 = (std::fabs(num(({ const Value t299430[] = {Value((num(t_122189) * 7.0))}; call(G.sin12_6576, undefined, t299430, uint32_t(1)); }))) * 0.012); (t299432 * (0.6 + (0.4 * num(({ const Value t299431[] = {Value((num(t_122189) * 0.9))}; call(G.sin12_6576, undefined, t299431, uint32_t(1)); }))))); }));
(void)({ double t299436 = ((num(({ const Value t299433[] = {q3_122190, Value(1.2)}; call(G.pit2_6621, undefined, t299433, uint32_t(2)); })) - 0.12) + j_122191); f6767(p_122188, TX(2651), 0.54, Value(t299436), 1.2, made(SHAPE(3206), {t_122189, TX(1375), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4984), TX(4984), Value(function(w23140, "what", 1, {}, 2)), TX(4957), ((Jmod(num(t_122189), 5.0) < 3.0) ? TX(4937) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t299434 = q3_122190; ({ const Value t299435[] = {TX(2651), t_122189}; invoke(t299434, NM(2503), SITE(201788), t299435, uint32_t(2)); }); }), Value(!truthy(get(q3_122190, NM(780), SITE(201789)))), Value(0.0)})); });
(void)({ const Value t299437 = p_122188; ({ const Value t299438[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122190, NM(542), SITE(201790))) * 0.16)), TX(18466), G.INK22_6573, Value(0.0), Value(0.005)}; invoke(t299437, NM(61), SITE(201791), t299438, uint32_t(8)); }); });
(void)({ const Value t299439 = p_122188; ({ const Value t299440[] = {Value((-0.1)), Value(((num(get(q3_122190, NM(542), SITE(201792))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t299439, NM(61), SITE(201793), t299440, uint32_t(6)); }); });
return undefined;
}
// live 191099
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value p_122227 = c[0]; Value t_122228 = c[1]; Value q3_122229 = c[2]; 
Value e_122230 = ({ Value t299510; t299510 = ({ const Value t299513 = ({ const Value t299512 = ({ const Value t299511 = get(q3_122229, NM(267), SITE(201831)); if (t299511.none()) goto L299509; get(t299511, NM(103), SITE(201832)); }); if (t299512.none()) goto L299509; get(t299512, NM(2197), SITE(201833)); }); if (t299513.none()) goto L299509; get(t299513, NM(101), SITE(201834)); }); L299509: t299510; }); bool car3_122231 = (!equal(e_122230, TX(3237)) && !equal(e_122230, TX(2593)));
(void)({ double t299519 = (num(({ const Value t299514[] = {q3_122229, Value(1.25)}; call(G.pit2_6621, undefined, t299514, uint32_t(2)); })) - (car3_122231 ? 0.08 : 0.02)); f6767(p_122227, TX(2650), 0.62, Value(t299519), 1.25, made(SHAPE(3208), {t_122228, TX(1375), listed({Value(0.22), Value((-0.34))}), Value(function(w23152, "what", 2, {}, 2)), ({ const Value t299515 = q3_122229; ({ const Value t299516[] = {TX(2650), t_122228}; invoke(t299515, NM(2503), SITE(201835), t299516, uint32_t(2)); }); }), TX(4957), Value((truthy(get(q3_122229, NM(1128), SITE(201836))) ? 1.2 : 0.6)), (truthy(({ const Value t299518 = get(q3_122229, NM(1128), SITE(201837)); !truthy(t299518) ? t299518 : Value(less(({ const Value t299517[] = {q3_122229, t_122228}; call(G.now3_6623, undefined, t299517, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4937) : TX(2)), Value((truthy(get(q3_122229, NM(1128), SITE(201838))) ? (-0.08) : 0.0))})); });
(void)({ const Value t299520[] = {p_122227, t_122228, Value(1.0), Value((num(({ const Value t299521[] = {q3_122229, Value(1.25)}; call(G.pit2_6621, undefined, t299521, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6536, undefined, t299520, uint32_t(5)); });
if (car3_122231) {
{
(void)({ const Value t299522 = p_122227; ({ const Value t299523[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122229, NM(542), SITE(201839))) * 0.15)), TX(18517), G.INK22_6573, Value(0.0), Value(0.004)}; invoke(t299522, NM(61), SITE(201840), t299523, uint32_t(8)); }); });
(void)({ const Value t299524 = p_122227; ({ const Value t299525[] = {Value((-0.1)), Value(((num(get(q3_122229, NM(542), SITE(201841))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4785), Value(0.0)}; invoke(t299524, NM(61), SITE(201842), t299525, uint32_t(6)); }); });
(void)({ const Value t299526 = p_122227; ({ const Value t299527[] = {Value((-0.1)), Value((num(get(q3_122229, NM(542), SITE(201843))) - 0.05)), Value(2.0), Value(0.2), TX(18517), G.INK22_6573, Value(0.0), Value(0.004)}; invoke(t299526, NM(61), SITE(201844), t299527, uint32_t(8)); }); });
}
}
return undefined;
}
// answer 191505
Value w23210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122395 = c[0]; 
Value c2_122396 = ({ Value t300107; t300107 = ({ const Value t300109 = ({ const Value t300108 = get(self, NM(774), SITE(202410)); if (t300108.none()) goto L300106; get(t300108, NM(2168), SITE(202411)); }); ({ const Value t300110[] = {Value(function(w23211, "", 1, {k_122395}, 2))}; invoke(t300109, NM(208), SITE(202412), t300110, uint32_t(1)); }); }); L300106: t300107; });
if (truthy(({ const Value t300112 = ({ const bool t300111 = !truthy(c2_122396); t300111 ? Value(t300111) : get(c2_122396, NM(442), SITE(202413)); }); truthy(t300112) ? t300112 : get(self, NM(2236), SITE(202414)); }))) {
return undefined;
}
(void)({ const Value t300113 = self; ({ const Value t300114[] = {k_122395, c2_122396}; invoke(t300113, NM(1972), SITE(202415), t300114, uint32_t(2)); }); });
(void)({ const Value t300115 = get(self, NM(1510), SITE(202416)); ({ const Value t300116[] = {k_122395}; invoke(t300115, NM(4394), SITE(202417), t300116, uint32_t(1)); }); });
(void)({ const Value t300117 = self; ({ const Value t300118[] = {listed({TX(2), (truthy(({ const Value t300119 = regex(TX(18643), ""); ({ const Value t300120[] = {get(c2_122396, NM(2169), SITE(202420))}; invoke(t300119, NM(72), SITE(202421), t300120, uint32_t(1)); }); })) ? get(c2_122396, NM(2169), SITE(202418)) : add(get(c2_122396, NM(2169), SITE(202419)), TX(2883))), TX(2), TX(16054)})}; invoke(t300117, NM(49), SITE(202422), t300118, uint32_t(1)); }); });
(void)({ const Value t300121 = self; invoke(t300121, NM(112), SITE(202423), nullptr, uint32_t(0)); });
return undefined;
}
// function 191670
Value w23254(const Call& c) { (void)c;   const Value f3_122512 = c.fn->held_()[0];  Value p_122514 = c[0]; Value k_122515 = c[1]; 
return made(SHAPE(3225), {get(p_122514, NM(495), SITE(202741)), element(get(f3_122512, NM(984), SITE(202742)), k_122515), ({ const Value t300444 = get(p_122514, NM(80), SITE(202743)); truthy(t300444) ? t300444 : TX(2); })});
}
// function 191811
Value w23275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122634 = c[0]; 
(void)({ const Value t300673 = p2_122634; ({ const Value t300674[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4161), G.INK23_6656, Value(0.006)}; invoke(t300673, NM(124), SITE(202907), t300674, uint32_t(4)); }); });
return undefined;
}
// function 192023
Value w23317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122778 = c.fn->held_()[0];  Value p2_122783 = c[0]; 
(void)({ const Value t301006[] = {p2_122783, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6670, undefined, t301006, uint32_t(4)); });
{ double i_122784 = 0.0;
for (; (i_122784 < 4.0); (i_122784 = (i_122784 + 1.0))) {
(void)({ const Value t301008 = p2_122783; ({ const Value t301009[] = {Value((0.12 + (i_122784 * 0.012))), Value((0.74 + (i_122784 * 0.012))), Value(0.32), Value(0.012), TX(18118), G.INK23_6656, Value(0.004)}; invoke(t301008, NM(61), SITE(203035), t301009, uint32_t(7)); }); });
} }
(void)({ const Value t301010[] = {p2_122783, get(q2_122778, NM(104), SITE(203036)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6696, undefined, t301010, uint32_t(5)); });
return undefined;
}
// live 192148
Value w23343(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122848 = c.fn->held_()[0]; const Value W9_122849 = c.fn->held_()[1]; const double c2_122850 = num(c.fn->held_()[2]); const Value e_122851 = c.fn->held_()[3];  Value p_122853 = c[0]; Value t_122854 = c[1]; 
(void)({ const Value t301132 = ({ const Value t301130 = get(q2_122848, NM(2196), SITE(203087)); ({ const Value t301131[] = {Value(0.0), Value(2.0)}; invoke(t301130, NM(74), SITE(203088), t301131, uint32_t(2)); }); }); ({ const Value t301133[] = {Value(function(w23344, "", 2, {W9_122849, t_122854, p_122853}, 2))}; invoke(t301132, NM(21), SITE(203089), t301133, uint32_t(1)); }); });
(void)({ const Value t301134[] = {p_122853, q2_122848, Value(c2_122850), t_122854, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6706, undefined, t301134, uint32_t(5)); });
(void)({ const Value t301135[] = {p_122853, add(e_122851, Value(0.6)), TX(3154), made(SHAPE(1200), {t_122854, (less(t_122854, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6528, undefined, t301135, uint32_t(4)); });
(void)({ const Value t301136[] = {p_122853, add(e_122851, Value(2.0)), q2_122848, made(SHAPE(3091), {t_122854, Value((-1.0)), TX(4997)})}; call(G.host3_6705, undefined, t301136, uint32_t(4)); });
return undefined;
}
// function 192481
Value w23406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_122996 = c[0]; 
(void)({ const Value t301559 = ({ const Value t301557 = self; ({ const Value t301558[] = {id_122996}; invoke(t301557, NM(4015), SITE(203351), t301558, uint32_t(1)); }); }); set(self, NM(103), t301559, SITE(203352)); t301559; });
(void)({ const Value t301560 = self; invoke(t301560, NM(35), SITE(203353), nullptr, uint32_t(0)); });
(void)({ const Value t301561 = self; ({ const Value t301562[] = {TX(3166)}; invoke(t301561, NM(4458), SITE(203354), t301562, uint32_t(1)); }); });
return undefined;
}
// box 192941
Value w23488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123152 = c[0]; Value t302314 = c[1]; if (t302314.undef()) t302314 = get(g_123152, NM(2168), SITE(204226)); Value rows6_123153 = t302314; 
if (equal(get(g_123152, NM(83), SITE(204227)), TX(3223))) {
return ({ const Value t302315 = self; ({ const Value t302316[] = {g_123152}; invoke(t302315, NM(1679), SITE(204228), t302316, uint32_t(1)); }); });
}
return glue({TX(18940), (truthy(get(g_123152, NM(1451), SITE(204229))) ? TX(18941) : TX(2)), TX(5097), (truthy(get(g_123152, NM(107), SITE(204231))) ? glue({TX(18942), ({ const Value t302317[] = {get(g_123152, NM(107), SITE(204230))}; call(G.h3_6720, undefined, t302317, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123152, NM(39), SITE(204233))) ? glue({TX(2861), ({ const Value t302318[] = {get(g_123152, NM(39), SITE(204232))}; call(G.h3_6720, undefined, t302318, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t302321 = ({ const Value t302319 = rows6_123153; ({ const Value t302320[] = {Value(function(w23489, "", 1, {self}, 2))}; invoke(t302319, NM(16), SITE(204234), t302320, uint32_t(1)); }); }); ({ const Value t302322[] = {TX(2)}; invoke(t302321, NM(17), SITE(204235), t302322, uint32_t(1)); }); }), TX(2848)});
}
// deal 192970
Value w23498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123178 = c[0]; 
return ({ const Value t302371[] = {get(self, NM(492), SITE(204277)), made(SHAPE(3259), {id_123178, ({ const Value t302376 = ({ Value t302373; t302373 = ({ const Value t302374 = get(self, NM(3849), SITE(204278)); const Value t302375 = get(t302374, NM(702), SITE(204279)); if (t302375.none()) goto L302372; call(t302375, t302374, nullptr, uint32_t(0)); }); L302372: t302373; }); !t302376.none() ? t302376 : Value(2.0); })})}; call(G.newCareer_8244, undefined, t302371, uint32_t(2)); });
}
// function 193021
Value w23530(const Call& c) { (void)c;     Value g_123245 = c[0]; 
return get(g_123245, NM(2168), SITE(204614));
}
// takes2 194424
Value w23731(const Call& c) { Globals& G = *now_; (void)c;     Value v_123601 = c[0]; 
if (!equal(G.latch_6867, v_123601)) {
(void)({ const Value t304093 = G.host4_6742; ({ const Value t304094[] = {TX(3009), made(SHAPE(1209), {Value(142.0), Value(num((G.latch_6867 = v_123601)))})}; invoke(t304093, NM(2528), SITE(205981), t304094, uint32_t(2)); }); });
}
return undefined;
}
// togDemo 195059
Value w23832(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6761, NM(1221), SITE(206487)), TX(3062))) {
{
Value t_123694 = get(G.host4_6742, NM(219), SITE(206488));
if (truthy(({ Value t304633; t304633 = ({ const Value t304634 = get(G.tour_7079, NM(2643), SITE(206489)); if (t304634.none()) goto L304632; get(t304634, NM(1308), SITE(206490)); }); L304632: t304633; }))) {
return ({ const Value t304635 = get(G.tour_7079, NM(2643), SITE(206491)); invoke(t304635, NM(530), SITE(206492), nullptr, uint32_t(0)); });
}
Value no_123695 = (less(get(t_123694, NM(2610), SITE(206493)), Value(0.0), 1) ? TX(2) : ({ const Value t304636[] = {t_123694}; call(G.noCruise_6963, undefined, t304636, uint32_t(1)); }));
if (truthy(no_123695)) {
return ({ const Value t304637[] = {no_123695, TX(2), Value(2400.0)}; call(G.say4_8456, undefined, t304637, uint32_t(3)); });
}
return ({ const Value t304638 = G.host4_6742; ({ const Value t304639[] = {TX(5219), made(SHAPE(119), {Value((less(get(t_123694, NM(2610), SITE(206497)), Value(0.0), 1) ? 0.0 : ({ Value t304642 = ({ const Value t304640 = G.U_21; ({ const Value t304641[] = {get(t_123694, NM(1991), SITE(206494))}; invoke(t304640, NM(296), SITE(206495), t304641, uint32_t(1)); }); }); (num(t304642) / num(get(G.U_21, NM(152), SITE(206496)))); })))})}; invoke(t304638, NM(2528), SITE(206498), t304639, uint32_t(2)); }); });
}
}
(void)({ Value t304644 = G.S43_6761; ({ const bool t304643 = !truthy(get(G.S43_6761, NM(2534), SITE(206499))); set(t304644, NM(2534), Value(t304643), SITE(206500)); t304643; }); });
if (truthy(({ const Value t304645 = get(G.S43_6761, NM(2534), SITE(206501)); !truthy(t304645) ? t304645 : Value(!less(get(get(G.host4_6742, NM(219), SITE(206502)), NM(2532), SITE(206503)), Value(0.0), 1)); }))) {
(void)({ const Value t304646 = G.host4_6742; ({ const Value t304647[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t304646, NM(2528), SITE(206504), t304647, uint32_t(2)); }); });
}
(void)({ const Value t304648 = G.host4_6742; ({ const Value t304649[] = {TX(3009), made(SHAPE(1209), {Value(2.0), Value(num(get(G.S43_6761, NM(2534), SITE(206505))))})}; invoke(t304648, NM(2528), SITE(206506), t304649, uint32_t(2)); }); });
(void)f6862();
return undefined;
}
// flatWay 195229
Value w23851(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(206557)), Value(520.0), 2));
}
// function 195255
Value w23868(const Call& c) { (void)c;     Value q2_123748 = c[0]; Value i_123749 = c[1]; 
return listed({i_123749, get(q2_123748, NM(49), SITE(206574))});
}
// function 195511
Value w23984(const Call& c) { Globals& G = *now_; (void)c;     Value k_123921 = c[0]; 
return Value(({ Value t305455 = element(get(G.tour_7079, NM(76), SITE(207151)), k_123921); equal(t305455, element(G.TOUR_5541, k_123921)); }));
}
// toward2 196410
Value w24123(const Call& c) { (void)c;     Value v_124064 = c[0]; 
return (equal(v_124064, TX(3355)) ? f6858(TX(3026), undefined) : f6866(v_124064, undefined));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)f382, "built.js:16 edges"},
{(const void*)w457, "mould.js:31 function"},
{(const void*)w504, "germanykit.js:33 smoke"},
{(const void*)w641, "germanyland.js:130 function"},
{(const void*)w727, "road.js:163 function"},
{(const void*)w769, "road.js:48 function"},
{(const void*)w857, "roadcars.js:75 function"},
{(const void*)w859, "roadcars.js:75 function"},
{(const void*)f873, "roadcars.js:144 pool4"},
{(const void*)w897, "roadsolid.js:22 function"},
{(const void*)w1026, "figure.js:212 ticket"},
{(const void*)f1104, "fauna.js:276 R6"},
{(const void*)w1175, "stationroom.js:15 function"},
{(const void*)w1235, "roadstop.js:34 function"},
{(const void*)f1311, "restplace.js:75 house"}, {(const void*)w1311, "restplace.js:75 house"},
{(const void*)g1331, "stationlocal.js:54 function"}, {(const void*)w1331, "stationlocal.js:54 function"},
{(const void*)w1347, "stationlocal.js:61 function"},
{(const void*)w1401, "stationlocal.js:95 function"},
{(const void*)w1598, "stationwild.js:43 function"},
{(const void*)w1614, "stationwild.js:54 function"},
{(const void*)w1697, "stationrest.js:54 function"},
{(const void*)w1783, "stationmoonrest.js:38 function"},
{(const void*)g1838, "stationmoon.js:19 function"}, {(const void*)w1838, "stationmoon.js:19 function"},
{(const void*)f1952, "roadposts.js:15 chevron"},
{(const void*)f1953, "roadposts.js:20 pinMark"},
{(const void*)w2086, "roadcut.js:39 function"},
{(const void*)w2109, "groundwork.js:25 function"},
{(const void*)f2138, "roadpaint.js:47 dirt"},
{(const void*)w2211, "roadpaint.js:98 function"},
{(const void*)f2227, "light.js:109 mean"},
{(const void*)f2267, "roadview.js:258 at19"},
{(const void*)f2288, "roadview.js:379 notch"},
{(const void*)f2329, "roadview.js:441 hem"},
{(const void*)f2641, "roadview.js:325 rimFrom"},
{(const void*)f2661, "roadview.js:689 edge7"}, {(const void*)w2661, "roadview.js:689 edge7"},
{(const void*)w2753, "alpsland.js:86 function"},
{(const void*)f2762, "nevadaview.js:81 r4"},
{(const void*)f2790, "nevadaview.js:130 at19"},
{(const void*)f2792, "nevadaview.js:132 fill"},
{(const void*)w2842, "nevadaland.js:63 function"},
{(const void*)f2856, "nevadaland.js:89 X"},
{(const void*)w3061, "africamarket.js:65 function"},
{(const void*)w3126, "asiaview.js:190 function"},
{(const void*)w3614, "moonsky.js:17 function"},
{(const void*)f3696, "dreamview.js:29 over17"}, {(const void*)w3696, "dreamview.js:29 over17"},
{(const void*)f3698, "dreamview.js:30 hi"},
{(const void*)f3813, "japantokyo.js:77 half6"},
{(const void*)w3959, "japansights.js:56 function"},
{(const void*)f3997, "japanroad.js:14 farwall"},
{(const void*)f4000, "japanroad.js:21 masts"},
{(const void*)f4007, "japanroad.js:34 H7"},
{(const void*)f4048, "coarse.js:54 W9"},
{(const void*)w4051, "coarse.js:59 function"},
{(const void*)f4264, "sown.js:14 q2"},
{(const void*)f4329, "roofs.js:100 pumps2"},
{(const void*)f4461, "sites.js:318 tar5"},
{(const void*)f4514, "mend.js:25 t"},
{(const void*)w4592, "form3.js:69 function"},
{(const void*)w4637, "form3.js:153 function"},
{(const void*)f4699, "form3.js:177 deep4"},
{(const void*)w4717, "form3.js:203 function"},
{(const void*)f4763, "houses.js:51 flanks3"},
{(const void*)f4913, "gate.js:41 fit5"},
{(const void*)f4915, "gate.js:47 floodOf"},
{(const void*)w4923, "lines.js:9 function"},
{(const void*)f4972, "cliffs.js:18 G22"},
{(const void*)w4988, "wetland.js:14 function"},
{(const void*)w4990, "wetland.js:16 function"},
{(const void*)w5040, "skin.js:37 function"},
{(const void*)w5134, "solid.js:73 function"},
{(const void*)w5372, "crash.js:135 pane9"},
{(const void*)f5512, "board.js:139 tile"},
{(const void*)w5516, "board.js:140 function"},
{(const void*)w5801, "career.js:365 pcar"},
{(const void*)f5844, "career.js:482 leftovers"},
{(const void*)f5907, "career.js:773 settleIn"},
{(const void*)f6023, "shoprudy.js:9 plan4"}, {(const void*)w6023, "shoprudy.js:9 plan4"},
{(const void*)w6257, "shopdrive.js:49 function"},
{(const void*)w6379, "shopshed.js:145 function"},
{(const void*)w6410, "shopshed.js:199 view"},
{(const void*)w6468, "shopshed.js:263 function"},
{(const void*)f6531, "shoppaint.js:43 scene3"}, {(const void*)w6531, "shoppaint.js:43 scene3"},
{(const void*)w6584, "shopacts.js:65 at"},
{(const void*)f6698, "shopdeal.js:111 filmOf2"},
{(const void*)w7053, "draw.js:238 eights"},
{(const void*)w7128, "draw.js:352 function"},
{(const void*)w7180, "dials2.js:64 live"},
{(const void*)w7206, "dials2.js:145 function"},
{(const void*)w7271, "dials2.js:316 function"},
{(const void*)w7314, "dials2.js:411 function"},
{(const void*)w7336, "dials2.js:465 back"},
{(const void*)w7372, "dials.js:73 function"},
{(const void*)w7419, "dials.js:140 ring"},
{(const void*)w7485, "dials.js:288 X"},
{(const void*)w7519, "dials.js:363 back"},
{(const void*)w7569, "dials.js:421 cell"},
{(const void*)w7571, "dials.js:422 live"},
{(const void*)w7694, "clocks.js:73 on"},
{(const void*)w7729, "clocks.js:217 small"},
{(const void*)w7825, "report.js:40 line"},
{(const void*)w7992, "loads.js:23 function"},
{(const void*)w8089, "traffic.js:60 slats"},
{(const void*)w8202, "traffic.js:283 lid"},
{(const void*)w8223, "traffic.js:312 back"},
{(const void*)w8294, "traffic.js:460 nose"},
{(const void*)w8312, "traffic.js:475 back"},
{(const void*)w8371, "traffic.js:585 function"},
{(const void*)w8372, "traffic.js:592 first"},
{(const void*)w8395, "traffic.js:627 beacon"},
{(const void*)w8526, "carlines.js:69 moveTo"},
{(const void*)w8546, "bones.js:5 dot"},
{(const void*)w8557, "bones.js:21 LEG"},
{(const void*)w8574, "bones.js:45 function"},
{(const void*)w8580, "dusk.js:16 closed"},
{(const void*)w8617, "carpipes.js:18 split2"},
{(const void*)f8659, "carart.js:1486 f3"},
{(const void*)w8667, "carart.js:1495 function"},
{(const void*)w8844, "street.js:7 box5"},
{(const void*)w8929, "icons.js:34 wheelM"},
{(const void*)w9038, "cars3.js:378 bonnet"},
{(const void*)w9140, "hoods.js:29 between"},
{(const void*)w9189, "hoods.js:98 draw"},
{(const void*)w9194, "hoods.js:102 draw"},
{(const void*)w9364, "peoples.js:14 typeAt"},
{(const void*)w9373, "peoples.js:21 id"},
{(const void*)w9396, "built.js:21 homeAt"},
{(const void*)w9574, "waterface.js:5 winter"},
{(const void*)w9613, "germanyview.js:88 over2"},
{(const void*)w9652, "germanchurches.js:36 draw"},
{(const void*)f9678, "germanydom.js:36 h4"},
{(const void*)w9693, "germanydom.js:54 r"},
{(const void*)w9713, "germanydom.js:93 oldmarket"},
{(const void*)w9772, "pumproofs.js:67 function"},
{(const void*)f9773, "pumproofs.js:68 rim4"},
{(const void*)w9800, "germanystation.js:59 function"},
{(const void*)f9896, "alpsview.js:103 high4"},
{(const void*)w9950, "germanysights.js:6 cooling"},
{(const void*)w10027, "germanysights.js:160 function"},
{(const void*)w10072, "germanyland.js:56 behind"},
{(const void*)w10142, "germanyregions.js:53 species"},
{(const void*)w10167, "germanylittles.js:38 cyclists"},
{(const void*)w10174, "germanylittles.js:52 hopharvest"},
{(const void*)w10235, "europe.js:62 species"},
{(const void*)w10373, "roaddrivers.js:17 warm4"},
{(const void*)w10413, "roadfast.js:62 function"},
{(const void*)w10428, "roadfast.js:78 function"},
{(const void*)w10473, "roadknown.js:9 keep"},
{(const void*)w10511, "roadroom.js:39 test"},
{(const void*)w10512, "roadroom.js:40 function"},
{(const void*)w10529, "roadroom.js:68 m3"},
{(const void*)w10538, "roadhand.js:20 along"},
{(const void*)w10621, "roadpast.js:56 ask"},
{(const void*)w10697, "traffic.js:138 asks"},
{(const void*)w10750, "roadage.js:53 things"},
{(const void*)w10861, "figure.js:11 wait"},
{(const void*)w10948, "figure.js:100 bow"},
{(const void*)w10966, "figure.js:118 balance"},
{(const void*)w10974, "figure.js:127 gunup"},
{(const void*)w10989, "fauna.js:10 function"},
{(const void*)w11038, "roadbeasts.js:31 function"},
{(const void*)w11063, "roadside.js:42 function"},
{(const void*)w11075, "roadside.js:62 cap5"},
{(const void*)w11127, "roadyard.js:81 function"},
{(const void*)w11183, "stationkinds.js:23 bikeRow"},
{(const void*)w11242, "roadstop.js:110 constructor"},
{(const void*)w11257, "roadstop.js:132 function"},
{(const void*)w11264, "roadstop.js:134 function"},
{(const void*)w11296, "restplace.js:60 low2"},
{(const void*)g11406, "stationplays.js:104 function"}, {(const void*)w11406, "stationplays.js:104 function"},
{(const void*)g11412, "stationplays.js:107 function"}, {(const void*)w11412, "stationplays.js:107 function"},
{(const void*)g11482, "stationlife.js:55 home"}, {(const void*)w11482, "stationlife.js:55 home"},
{(const void*)w11488, "stationlife.js:72 now"},
{(const void*)w11635, "stationlife.js:247 box"},
{(const void*)w11681, "stationlife.js:263 flowers"},
{(const void*)w11892, "cloudpaint.js:192 function"},
{(const void*)w11920, "clouds.js:125 function"},
{(const void*)f12047, "wild.js:83 put7"},
{(const void*)w12055, "wild.js:94 function"},
{(const void*)w12063, "wild.js:115 herd"},
{(const void*)w12125, "weatherview.js:89 function"},
{(const void*)w12244, "shopthings.js:130 function"},
{(const void*)w12252, "shopthings.js:135 function"},
{(const void*)w12255, "shopthings.js:138 gears"},
{(const void*)w12370, "roaddust.js:77 function"},
{(const void*)w12403, "light.js:27 curve4"},
{(const void*)f12454, "roadview.js:67 front7"},
{(const void*)w12460, "roadview.js:83 function"},
{(const void*)w12521, "alpssights.js:4 river3"},
{(const void*)w12533, "alpssights.js:24 tower2"},
{(const void*)w12632, "alpsvillage.js:72 apres"},
{(const void*)f12751, "alpslittles.js:47 r4"},
{(const void*)w12764, "alpslittles.js:68 postbus"},
{(const void*)w12773, "alpslittles.js:83 snowcat"},
{(const void*)w12801, "alps.js:81 roof"},
{(const void*)f12837, "nevadaview.js:34 pad3"},
{(const void*)w13028, "nevadaland.js:124 greats"},
{(const void*)w13180, "nevadasights.js:84 archdam"},
{(const void*)w13210, "nevadasights.js:123 hangars"},
{(const void*)w13245, "nevadasights.js:159 grainbins"},
{(const void*)w13304, "nevadalittles.js:66 cairns"},
{(const void*)w13308, "nevadalittles.js:74 balloons"},
{(const void*)w13420, "nevadacity.js:14 function"},
{(const void*)w13424, "nevadacity.js:30 lightball"},
{(const void*)f13512, "africaplants.js:20 h4"},
{(const void*)w13627, "africalittles.js:59 walkers"},
{(const void*)w13657, "africalittles.js:83 tailor"},
{(const void*)w13745, "africaview.js:69 function"},
{(const void*)f13775, "stalls.js:9 X"},
{(const void*)w13816, "africamarket.js:15 grain"},
{(const void*)w13951, "asiaview.js:124 towering"},
{(const void*)w13955, "asiaview.js:215 hat2"},
{(const void*)w13975, "asiaview.js:258 temple"},
{(const void*)w13977, "asiaview.js:271 longhouses"},
{(const void*)w13978, "asiaview.js:271 function"},
{(const void*)w13985, "asiaview.js:286 market"},
{(const void*)w13991, "asiaview.js:302 express"},
{(const void*)w14095, "asiaplaces.js:140 fronts8"},
{(const void*)w14249, "africaplaces.js:158 citygate"},
{(const void*)f14283, "africaplaces.js:198 f3"},
{(const void*)w14438, "asiabazaar.js:63 P03"},
{(const void*)w14504, "asia.js:152 function"},
{(const void*)w14515, "floridaview.js:15 walk2"},
{(const void*)w14520, "floridaview.js:22 liveoak"},
{(const void*)w14704, "floridaplaces.js:9 doyOf2"},
{(const void*)w14720, "floridaplaces.js:32 lagoon"},
{(const void*)w14721, "floridaplaces.js:34 harbour"},
{(const void*)w14725, "floridaplaces.js:40 springs"},
{(const void*)w14918, "florida.js:5 night6"},
{(const void*)w15038, "moonstamp.js:29 green"},
{(const void*)w15060, "moonstamp.js:66 column"},
{(const void*)w15294, "moonlockview.js:118 height"},
{(const void*)w15334, "moonstation.js:5 bright2"},
{(const void*)w15510, "japankit.js:85 curtain"},
{(const void*)f15511, "japankit.js:85 sw"},
{(const void*)w15517, "japankit.js:96 twigs"},
{(const void*)f15535, "japankit.js:110 to2"},
{(const void*)w15581, "japantokyo.js:153 function"},
{(const void*)w15690, "japanplaces.js:74 function"},
{(const void*)w15722, "japanroad.js:37 veil3"},
{(const void*)w15780, "japanlittles.js:81 tanukis"},
{(const void*)w15852, "japanlittles.js:152 stopsign"},
{(const void*)w15922, "japan.js:86 species"},
{(const void*)w15966, "track.js:73 unbow"},
{(const void*)f15988, "stamps.js:27 size2"},
{(const void*)w15997, "stamps.js:37 bent"},
{(const void*)w16060, "gorge.js:28 function"},
{(const void*)w16167, "rails.js:25 build"},
{(const void*)f16170, "rails.js:28 sh4"},
{(const void*)w16182, "rails.js:57 draw"},
{(const void*)f16195, "rails.js:76 box11"},
{(const void*)w16244, "sites.js:52 tent"},
{(const void*)f16304, "sites.js:137 each4"},
{(const void*)w16325, "sites.js:148 cart"},
{(const void*)w16356, "sites.js:226 function"},
{(const void*)f16490, "moon.js:51 line10"}, {(const void*)w16490, "moon.js:51 line10"},
{(const void*)w16528, "moon.js:83 function"},
{(const void*)w16560, "moon.js:114 function"},
{(const void*)w16787, "meet.js:1 STRIP"},
{(const void*)w16804, "meet.js:1 wall"},
{(const void*)w16823, "loose.js:23 aside3"},
{(const void*)w16910, "scene.js:51 under"},
{(const void*)w16938, "scene.js:103 marks"},
{(const void*)w16952, "scene.js:127 lineAt"},
{(const void*)w17050, "scene.js:227 function"},
{(const void*)w17123, "scene.js:294 f3"},
{(const void*)f17223, "scene.js:441 u"},
{(const void*)w17240, "scene.js:461 function"},
{(const void*)w17568, "rubber.js:9 lift"},
{(const void*)w17580, "others.js:10 dumb"},
{(const void*)f17588, "others.js:34 n3"},
{(const void*)w17714, "view.js:80 function"},
{(const void*)w17790, "cab.js:26 lights"},
{(const void*)w17910, "scene.js:140 hot"},
{(const void*)w18213, "order.js:15 function"},
{(const void*)w18219, "profile.js:4 mine3"},
{(const void*)w18251, "garage.js:31 at19"},
{(const void*)w18258, "garage.js:37 f3"},
{(const void*)w18282, "garage.js:69 naming"},
{(const void*)w18427, "eveningroad.js:8 constructor"},
{(const void*)w18435, "eveningroad.js:19 function"},
{(const void*)w18497, "crowd.js:44 set"},
{(const void*)w18555, "crowd.js:241 function"},
{(const void*)f18579, "crowd.js:271 F6"},
{(const void*)w18580, "crowd.js:278 decode"},
{(const void*)w18592, "crowd.js:293 beds"},
{(const void*)w18613, "surroundlife.js:21 function"},
{(const void*)w18665, "surroundlife.js:75 function"},
{(const void*)w18779, "surroundlife.js:197 big2"},
{(const void*)w18843, "surround.js:52 function"},
{(const void*)w18844, "surround.js:53 function"},
{(const void*)w18918, "surround.js:131 function"},
{(const void*)w19021, "surround.js:247 thunder"},
{(const void*)w19153, "station.js:224 airs"},
{(const void*)w19207, "announcer.js:46 local"},
{(const void*)w19228, "announcer.js:65 function"},
{(const void*)w19229, "announcer.js:67 function"},
{(const void*)w19265, "announcer.js:98 function"},
{(const void*)w19287, "announcer.js:114 function"},
{(const void*)w19332, "stage.js:82 room"},
{(const void*)w19416, "venue.js:87 onto"},
{(const void*)w19496, "venue.js:180 laneZ"},
{(const void*)w19591, "plume.js:28 constructor"},
{(const void*)w19593, "plume.js:30 step"},
{(const void*)w19713, "tour.js:94 walk"},
{(const void*)w19778, "tour.js:256 function"},
{(const void*)w19804, "tour.js:304 function"},
{(const void*)w19812, "tour.js:319 function"},
{(const void*)w19994, "heat.js:39 function"},
{(const void*)w20121, "story.js:185 lines"},
{(const void*)w20324, "roadwords.js:32 lines"},
{(const void*)w20347, "career.js:81 given"},
{(const void*)w20353, "career.js:83 kindOf8"},
{(const void*)w20386, "career.js:204 function"},
{(const void*)w20496, "career.js:458 clean"},
{(const void*)w20523, "career.js:490 text"},
{(const void*)w20534, "career.js:493 title"},
{(const void*)w20554, "career.js:499 ok"},
{(const void*)w20688, "career.js:641 level"},
{(const void*)w20705, "career.js:652 net4"},
{(const void*)w20713, "career.js:671 skyText"},
{(const void*)w20772, "career.js:963 function"},
{(const void*)w20776, "career.js:969 week"},
{(const void*)w20808, "career.js:1007 function"},
{(const void*)w20892, "career.js:1051 function"},
{(const void*)w20970, "careerrun.js:73 far"},
{(const void*)w20984, "careerrun.js:99 function"},
{(const void*)w21006, "shoprudy.js:1 LOW"},
{(const void*)w21036, "shoprudy.js:67 function"},
{(const void*)w21039, "shoprudy.js:68 function"},
{(const void*)w21146, "shopollie.js:1 act"},
{(const void*)w21180, "shopunder.js:43 highFor"},
{(const void*)w21213, "shopollie.js:84 lift4"},
{(const void*)w21296, "shopollie.js:180 function"},
{(const void*)w21331, "shopollie.js:191 function"},
{(const void*)w21377, "shopdrive.js:6 mixc17"},
{(const void*)w21395, "shopdrive.js:61 function"},
{(const void*)w21501, "shophome.js:122 function"},
{(const void*)w21596, "shopshed.js:66 plan"},
{(const void*)w21602, "shopshed.js:72 function"},
{(const void*)w21662, "shopshed.js:158 standing4"},
{(const void*)w21664, "shopshed.js:160 function"},
{(const void*)w21749, "shoplife.js:24 at"},
{(const void*)w21818, "shoplife.js:46 function"},
{(const void*)w21846, "shoplife.js:57 function"},
{(const void*)w22109, "shopdeal.js:54 function"},
{(const void*)w22112, "shopdeal.js:55 function"},
{(const void*)f22150, "shopbig.js:57 f3"},
{(const void*)w22372, "firstevening.js:163 function"},
{(const void*)w22391, "firstevening.js:178 function"},
{(const void*)w22467, "tin.js:104 function"},
{(const void*)w22542, "weekcard.js:41 fore"},
{(const void*)w22598, "weekcard.js:105 live"},
{(const void*)w22705, "weekcard.js:178 back"},
{(const void*)w22708, "weekcard.js:179 live"},
{(const void*)w22770, "storyart.js:28 eye4"},
{(const void*)w22869, "storyart.js:102 chalkout"},
{(const void*)w22972, "storyart.js:149 function"},
{(const void*)w23013, "storyart.js:181 back"},
{(const void*)w23038, "storyart.js:189 over"},
{(const void*)w23095, "storyart.js:209 function"},
{(const void*)w23139, "storyart.js:224 live"},
{(const void*)w23151, "storyart.js:229 live"},
{(const void*)w23210, "storyview.js:62 answer"},
{(const void*)w23254, "roadpages.js:48 function"},
{(const void*)w23275, "roadcards.js:34 function"},
{(const void*)w23317, "roadcards.js:66 function"},
{(const void*)w23343, "roadcards.js:83 live"},
{(const void*)w23406, "careerview.js:72 function"},
{(const void*)w23488, "careerview.js:168 box"},
{(const void*)w23498, "careerview.js:179 deal"},
{(const void*)w23530, "careerview.js:210 function"},
{(const void*)w23731, "main.js:273 takes2"},
{(const void*)w23832, "main.js:348 togDemo"},
{(const void*)w23851, "main.js:383 flatWay"},
{(const void*)w23868, "main.js:396 function"},
{(const void*)w23984, "main.js:477 function"},
{(const void*)w24123, "main.js:594 toward2"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
