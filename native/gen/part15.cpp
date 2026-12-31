#include "game.hpp"
// h4 8561
Value f14(Value e_7497, Value seed2_7475, Value id_7476, Box* k_7491) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7475, add(Value(960.0), e_7497), id_7476, k_7491->v}; call(G.hash_228, undefined, t165, uint32_t(4)); });
}
// of3 9575
Value f51(Value l_7738, double e_7739, Value h4_7729, Value n3_7726, Value land2_7725) { 
return element(l_7738, double(i32(({ Value t556 = f50(Value(e_7739), n3_7726, land2_7725); (num(t556) * num(lengthOf(l_7738, SITE(438)))); })) | i32(0.0)));
}
// function 10766
Value w153(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value r_8467 = c.fn->held_()[1]; const Value css12_8319 = c.fn->held_()[2]; const Value q2_8468 = c.fn->held_()[3];  Value g_8477 = c[0]; Value e_8478 = c[1]; 
(void)({ const Value t1471 = c2_8318; invoke(t1471, NM(174), SITE(960), nullptr, uint32_t(0)); });
{ double k_8479 = 0.0;
for (; ({ double t1473 = k_8479; less(Value(t1473), lengthOf(g_8477, SITE(961)), 0); }); (void)(k_8479 = (k_8479 + 2.0))) {
(void)({ const Value t1474 = c2_8318; ({ const Value t1475[] = {element(g_8477, k_8479), element(g_8477, (k_8479 + 1.0)), r_8467, r_8467}; invoke(t1474, NM(229), SITE(962), t1475, uint32_t(4)); }); });
} }
(void)({ const Value t1477 = ({ const Value t1476[] = {q2_8468, Value((num(e_8478) / 20.0))}; call(css12_8319, undefined, t1476, uint32_t(2)); }); set(c2_8318, NM(25), t1477, SITE(963)); t1477; });
(void)({ const Value t1478 = c2_8318; invoke(t1478, NM(176), SITE(964), nullptr, uint32_t(0)); });
return undefined;
}
// tree 10801
Value w156(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8323 = num(c.fn->held_()[0]); const Value K_8315 = c.fn->held_()[1]; const Value c2_8318 = c.fn->held_()[2]; const Value X_8329 = c.fn->held_()[3]; const Value Y_8330 = c.fn->held_()[4]; const Value mat5_8328 = c.fn->held_()[5]; const Value col_8334 = c.fn->held_()[6]; const Value mixc17_8320 = c.fn->held_()[7]; const Value ink_8327 = c.fn->held_()[8]; const Value L3_8321 = c.fn->held_()[9]; const Value css12_8319 = c.fn->held_()[10]; const Value x_8325 = c.fn->held_()[11]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8324 = c.fn->held_()[13]; const double y_8326 = num(c.fn->held_()[14]);  Value a2_8502 = c[0]; Value b_8503 = c[1]; Value h4_8504 = c[2]; Value t1529 = c[3]; if (t1529.undef()) t1529 = TX(86); Value kind3_8505 = t1529; Value t1530 = c[4]; if (t1530.undef()) t1530 = Value(1.0); Value n3_8506 = t1530; 
Value was_8507 = ({ const Value t1531[] = {Value(true)}; call(G.still2_418, undefined, t1531, uint32_t(1)); }); Value s2_8508 = ({ const Value t1534 = ({ const bool t1533 = ((num(h4_8504) * m3_8323) > 40.0); !t1533 ? Value(t1533) : ({ Value t1532 = get(K_8315, NM(290), SITE(983)); element(t1532, add(kind3_8505, TX(108))); }); }); truthy(t1534) ? t1534 : element(get(K_8315, NM(290), SITE(984)), kind3_8505); }); bool leafless_8509 = (less(get(K_8315, NM(291), SITE(985)), Value(0.5), 1) && !truthy(({ const Value t1535 = listed({TX(109), TX(110), TX(111), TX(92), TX(112), TX(113), TX(114)}); ({ const Value t1536[] = {kind3_8505}; invoke(t1535, NM(292), SITE(986), t1536, uint32_t(1)); }); })));
if (leafless_8509) {
{
Value l_8512 = ({ Value t1537 = get(get(K_8315, NM(290), SITE(987)), NM(291), SITE(988)); element(t1537, Jmod(num(n3_8506), 6.0)); });
(void)({ const Value t1538 = c2_8318; invoke(t1538, NM(174), SITE(989), nullptr, uint32_t(0)); });
for (Walk t1539(l_8512); t1539.next();) { const Value t1540 = listOf(t1539.now()); Value p_8513 = element(t1540, 0.0); Value q2_8514 = element(t1540, 1.0); Value e_8515 = element(t1540, 2.0); Value g_8516 = element(t1540, 3.0); Value deep4_8517 = element(t1540, 4.0);
if ((((num(h4_8504) * m3_8323) > 26.0) || less(deep4_8517, Value(1.0), 1))) {
{
(void)({ const Value t1541 = c2_8318; ({ const Value t1542[] = {f129(add(a2_8502, Value((num(p_8513) * num(h4_8504)))), x_8325, ox_8335, m3_8323, dir_8324), Value(f130(add(b_8503, Value((num(q2_8514) * num(h4_8504)))), y_8326, m3_8323))}; invoke(t1541, NM(181), SITE(990), t1542, uint32_t(2)); }); });
(void)({ const Value t1543 = c2_8318; ({ const Value t1544[] = {f129(add(a2_8502, Value((num(e_8515) * num(h4_8504)))), x_8325, ox_8335, m3_8323, dir_8324), Value(f130(add(b_8503, Value((num(g_8516) * num(h4_8504)))), y_8326, m3_8323))}; invoke(t1543, NM(180), SITE(991), t1544, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1546 = ({ const Value t1545[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8328, undefined, t1545, uint32_t(1)); }); set(c2_8318, NM(173), t1546, SITE(992)); t1546; });
(void)({ const Value t1548 = ({ const Value t1547[] = {Value(((num(h4_8504) * m3_8323) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_224, undefined, t1547, uint32_t(3)); }); set(c2_8318, NM(177), t1548, SITE(993)); t1548; });
(void)({ const Value t1549 = c2_8318; invoke(t1549, NM(178), SITE(994), nullptr, uint32_t(0)); });
(void)({ const Value t1550[] = {was_8507}; call(G.still2_418, undefined, t1550, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1551 = c2_8318; invoke(t1551, NM(174), SITE(995), nullptr, uint32_t(0)); });
(void)({ const Value t1552[] = {c2_8318, f129(a2_8502, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8503, y_8326, m3_8323)), Value((num(h4_8504) * m3_8323)), element(s2_8508, Jmod(num(n3_8506), num(lengthOf(s2_8508, SITE(996)))))}; call(G.grown_419, undefined, t1552, uint32_t(5)); });
(void)({ const Value t1553 = K_8315; ({ const Value t1554[] = {c2_8318, element(s2_8508, Jmod(num(n3_8506), num(lengthOf(s2_8508, SITE(997))))), f129(a2_8502, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8503, y_8326, m3_8323)), Value((num(h4_8504) * m3_8323))}; invoke(t1553, NM(293), SITE(998), t1554, uint32_t(5)); }); });
(void)({ const Value t1561 = f131(({ const Value t1555 = K_8315; ({ const Value t1556[] = {({ const Value t1557[] = {((equal(kind3_8505, TX(109)) || equal(kind3_8505, TX(111))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1558 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8505); truthy(t1558) ? t1558 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1560 = ({ double t1559 = (equal(kind3_8505, TX(113)) ? 0.0 : 1.0); (t1559 * num(get(K_8315, NM(295), SITE(999)))); }); (t1560 * ((equal(kind3_8505, TX(109)) || equal(kind3_8505, TX(111))) ? 0.0 : 0.7)); }))}; call(mixc17_8320, undefined, t1557, uint32_t(3)); }), Value(0.45)}; invoke(t1555, NM(296), SITE(1000), t1556, uint32_t(2)); }); }), mat5_8328); set(c2_8318, NM(25), t1561, SITE(1001)); t1561; });
(void)({ const Value t1562 = c2_8318; invoke(t1562, NM(176), SITE(1002), nullptr, uint32_t(0)); });
(void)({ const Value t1563 = ink_8327; set(c2_8318, NM(173), t1563, SITE(1003)); t1563; });
(void)({ const double t1564 = 0.7; set(c2_8318, NM(177), Value(t1564), SITE(1004)); t1564; });
(void)({ const Value t1565 = c2_8318; invoke(t1565, NM(31), SITE(1005), nullptr, uint32_t(0)); });
(void)({ const Value t1566 = c2_8318; const Value t1568 = get(t1566, NM(45), SITE(1006)); const double t1569 = (num(t1568) * 0.5); set(t1566, NM(45), Value(t1569), SITE(1007)); t1569; });
(void)({ const Value t1570 = c2_8318; invoke(t1570, NM(178), SITE(1008), nullptr, uint32_t(0)); });
(void)({ const Value t1571 = c2_8318; invoke(t1571, NM(38), SITE(1009), nullptr, uint32_t(0)); });
double T6_8510 = (num(h4_8504) * m3_8323); Value w_8511 = ({ const bool t1573 = (T6_8510 > 28.0); !t1573 ? Value(t1573) : ({ const Value t1572[] = {kind3_8505, element(s2_8508, Jmod(num(n3_8506), num(lengthOf(s2_8508, SITE(1010)))))}; call(G.workOf_406, undefined, t1572, uint32_t(2)); }); });
if (truthy(w_8511)) {
{
double k_8518 = (less(get(L3_8321, NM(109), SITE(1011)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8519 = ({ Value t1575 = ({ const Value t1574[] = {Value(((T6_8510 - 28.0) / 22.0))}; call(G.clamp4_224, undefined, t1574, uint32_t(1)); }); (num(t1575) * (0.28 + (0.72 * num(get(L3_8321, NM(278), SITE(1012)))))); }); Value sun_8520 = ({ const Value t1576[] = {Value((0.45 + (0.55 * ({ Value t1578 = get(L3_8321, NM(277), SITE(1013)); Jmax(num(t1578), ({ const double t1577 = (0.7 * num(get(L3_8321, NM(297), SITE(1014)))); truthy(t1577) ? t1577 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t1576, uint32_t(1)); });
(void)({ Value t1579 = get(w_8511, NM(218), SITE(1015)); f157(t1579, G.BLACK2_423, (0.2 * A3_8519), c2_8318, X_8329, a2_8502, T6_8510, Y_8330, b_8503, css12_8319, x_8325, ox_8335, m3_8323, dir_8324, y_8326); });
(void)({ Value t1580 = element(get(w_8511, NM(219), SITE(1016)), k_8518); Value t1581 = listed({Value(224.0), Value(226.0), Value(150.0)}); f157(t1580, t1581, ((0.13 * A3_8519) * num(sun_8520)), c2_8318, X_8329, a2_8502, T6_8510, Y_8330, b_8503, css12_8319, x_8325, ox_8335, m3_8323, dir_8324, y_8326); });
if ((T6_8510 > 72.0)) {
(void)({ Value t1582 = element(get(w_8511, NM(220), SITE(1017)), k_8518); Value t1583 = listed({Value(224.0), Value(226.0), Value(150.0)}); f157(t1582, t1583, ((0.15 * A3_8519) * num(sun_8520)), c2_8318, X_8329, a2_8502, T6_8510, Y_8330, b_8503, css12_8319, x_8325, ox_8335, m3_8323, dir_8324, y_8326); });
}
if ((T6_8510 > 62.0)) {
(void)({ Value t1584 = get(w_8511, NM(222), SITE(1018)); f157(t1584, G.BLACK2_423, (0.4 * A3_8519), c2_8318, X_8329, a2_8502, T6_8510, Y_8330, b_8503, css12_8319, x_8325, ox_8335, m3_8323, dir_8324, y_8326); });
}
}
}
if ((equal(kind3_8505, TX(86)) && (T6_8510 > 34.0))) {
{
(void)({ const Value t1586 = ({ const Value t1585[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8328, undefined, t1585, uint32_t(1)); }); set(c2_8318, NM(25), t1586, SITE(1019)); t1586; });
(void)({ const Value t1587 = c2_8318; ({ const Value t1588[] = {Value((num(f129(a2_8502, x_8325, ox_8335, m3_8323, dir_8324)) - (0.016 * T6_8510))), Value((f130(b_8503, y_8326, m3_8323) - (0.24 * T6_8510))), Value((0.032 * T6_8510)), Value((0.24 * T6_8510))}; invoke(t1587, NM(44), SITE(1020), t1588, uint32_t(4)); }); });
}
}
(void)({ const Value t1589[] = {was_8507}; call(G.still2_418, undefined, t1589, uint32_t(1)); });
return undefined;
}
// hall 15929
Value f271(Value K_9591, Value P15_9592, Value a2_9593, double b_9594, double w_9595, double h4_9596, Value s2_9597, Value on13_9598) { Globals& G = *now_; 
if (less(get(P15_9592, NM(250), SITE(2480)), Value(2.0), 0)) {
return undefined;
}
const Value t3880 = K_9591; needObject(t3880); Value L3_9599 = get(t3880, NM(186), SITE(2481)); Value c2_9600 = get(t3880, NM(154), SITE(2482)); Value G17_9602 = ({ const Value t3881 = c2_9600; ({ const Value t3882[] = {Value(0.0), ({ const Value t3883 = P15_9592; ({ const Value t3884[] = {Value((b_9594 + h4_9596))}; invoke(t3883, NM(256), SITE(2483), t3884, uint32_t(1)); }); }), Value(0.0), ({ const Value t3885 = P15_9592; ({ const Value t3886[] = {Value(b_9594)}; invoke(t3885, NM(256), SITE(2484), t3886, uint32_t(1)); }); })}; invoke(t3881, NM(280), SITE(2485), t3882, uint32_t(4)); }); });
(void)({ const Value t3887 = G17_9602; ({ const Value t3888[] = {Value(0.0), ({ const Value t3889 = K_9591; ({ const Value t3890[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9598)))}; invoke(t3889, NM(248), SITE(2486), t3890, uint32_t(2)); }); })}; invoke(t3887, NM(43), SITE(2487), t3888, uint32_t(2)); }); });
(void)({ const Value t3891 = G17_9602; ({ const Value t3892[] = {Value(0.35), ({ const Value t3893 = K_9591; ({ const Value t3894[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9598)))}; invoke(t3893, NM(248), SITE(2488), t3894, uint32_t(2)); }); })}; invoke(t3891, NM(43), SITE(2489), t3892, uint32_t(2)); }); });
(void)({ const Value t3895 = G17_9602; ({ const Value t3896[] = {Value(1.0), ({ const Value t3897 = K_9591; ({ const Value t3898[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9598)) + 0.06))}; invoke(t3897, NM(248), SITE(2490), t3898, uint32_t(2)); }); })}; invoke(t3895, NM(43), SITE(2491), t3896, uint32_t(2)); }); });
(void)({ const Value t3899 = G17_9602; set(c2_9600, NM(25), t3899, SITE(2492)); t3899; });
(void)({ const Value t3900 = c2_9600; invoke(t3900, NM(174), SITE(2493), nullptr, uint32_t(0)); });
(void)({ const Value t3901 = c2_9600; ({ const Value t3902[] = {({ const Value t3903 = P15_9592; ({ const Value t3904[] = {a2_9593}; invoke(t3903, NM(108), SITE(2494), t3904, uint32_t(1)); }); }), ({ const Value t3905 = P15_9592; ({ const Value t3906[] = {Value((b_9594 + h4_9596))}; invoke(t3905, NM(256), SITE(2495), t3906, uint32_t(1)); }); })}; invoke(t3901, NM(181), SITE(2496), t3902, uint32_t(2)); }); });
(void)({ const Value t3907 = c2_9600; ({ const Value t3908[] = {({ const Value t3909 = P15_9592; ({ const Value t3910[] = {add(a2_9593, Value(w_9595))}; invoke(t3909, NM(108), SITE(2497), t3910, uint32_t(1)); }); }), ({ const Value t3911 = P15_9592; ({ const Value t3912[] = {Value((b_9594 + h4_9596))}; invoke(t3911, NM(256), SITE(2498), t3912, uint32_t(1)); }); })}; invoke(t3907, NM(180), SITE(2499), t3908, uint32_t(2)); }); });
(void)({ const Value t3913 = c2_9600; ({ const Value t3914[] = {({ const Value t3915 = P15_9592; ({ const Value t3916[] = {add(a2_9593, Value(w_9595))}; invoke(t3915, NM(108), SITE(2500), t3916, uint32_t(1)); }); }), ({ const Value t3917 = P15_9592; ({ const Value t3918[] = {Value(b_9594)}; invoke(t3917, NM(256), SITE(2501), t3918, uint32_t(1)); }); })}; invoke(t3913, NM(180), SITE(2502), t3914, uint32_t(2)); }); });
(void)({ const Value t3919 = c2_9600; ({ const Value t3920[] = {({ const Value t3921 = P15_9592; ({ const Value t3922[] = {a2_9593}; invoke(t3921, NM(108), SITE(2503), t3922, uint32_t(1)); }); }), ({ const Value t3923 = P15_9592; ({ const Value t3924[] = {Value(b_9594)}; invoke(t3923, NM(256), SITE(2504), t3924, uint32_t(1)); }); })}; invoke(t3919, NM(180), SITE(2505), t3920, uint32_t(2)); }); });
(void)({ const Value t3925 = c2_9600; invoke(t3925, NM(179), SITE(2506), nullptr, uint32_t(0)); });
(void)({ const Value t3926 = c2_9600; invoke(t3926, NM(176), SITE(2507), nullptr, uint32_t(0)); });

{ Box* x_9619 = box(Value(1.4)); double e_9620 = 0.0;
for (bool t3927 = false;; t3927 = true) { if (t3927) { x_9619 = box(x_9619->v); (e_9620 = (e_9620 + 1.0));
(void)(x_9619->v = add(x_9619->v, Value(3.1)));
 } if (!less(x_9619->v, Value((w_9595 - 1.0)), 0)) break;
{
(void)({ double t3928 = (num(x_9619->v) - 0.5); f275(t3928, (h4_9596 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
Value k_9621 = ({ const Value t3929[] = {s2_9597, Value(e_9620), Value(81.0)}; call(G.hash_228, undefined, t3929, uint32_t(3)); });
if (less(k_9621, Value(0.3), 0)) {
{
(void)({ double t3930 = (num(x_9619->v) - 0.55); f275(t3930, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
(void)({ const Value t3931 = P15_9592; ({ const Value t3932[] = {listed({listed({listed({add(a2_9593, x_9619->v), Value(b_9594)}), listed({add(a2_9593, x_9619->v), Value((b_9594 + 2.3))})})}), f272(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9591, L3_9599, on13_9598), Value(0.8)}; invoke(t3931, NM(261), SITE(2508), t3932, uint32_t(3)); }); });
}
} else {
if (less(k_9621, Value(0.52), 0)) {
{
(void)({ double t3933 = (num(x_9619->v) - 0.3); f275(t3933, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
(void)({ const Value t3934 = P15_9592; ({ const Value t3935[] = {({ const Value t3936 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3937[] = {Value(function(w277, "", 1, {a2_9593, Value(reinterpret_cast<uint64_t>(x_9619), 0), Value(b_9594)}, 2))}; invoke(t3936, NM(16), SITE(2509), t3937, uint32_t(1)); }); }), f272(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9591, L3_9599, on13_9598), Value(false)}; invoke(t3934, NM(260), SITE(2510), t3935, uint32_t(3)); }); });
}
} else {
if (less(k_9621, Value(0.74), 0)) {
{
(void)({ const Value t3938 = P15_9592; ({ const Value t3939[] = {add(add(a2_9593, x_9619->v), Value(0.1)), Value((b_9594 + 1.36)), Value(0.13), f272(G.SKIN2_665, MISSING, K_9591, L3_9599, on13_9598), Value(false)}; invoke(t3938, NM(246), SITE(2511), t3939, uint32_t(5)); }); });
(void)({ double t3940 = (num(x_9619->v) - 0.12); f275(t3940, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
(void)({ double t3941 = (num(x_9619->v) - 1.0); f275(t3941, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
}
} else {
if (less(k_9621, Value(0.88), 0)) {
(void)({ Value t3942 = x_9619->v; f276(num(t3942), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598); });
}
}
}
}
}
} }
return undefined;
}
// function 15956
Value w277(const Call& c) { (void)c;   const Value a2_9593 = c.fn->held_()[0]; Box* x_9619 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9594 = num(c.fn->held_()[2]);  const Value t3958 = listOf(c[0]); Value u_9622 = element(t3958, 0.0); Value v_9623 = element(t3958, 1.0); 
return listed({add(add(a2_9593, x_9619->v), u_9622), add(Value(b_9594), v_9623)});
}
// sun 17657
Value f282(Value q2_9652, Value K_9624, Value dim15_9637, Value css12_9630, Value mixc17_9631, Value o_9628, Value L3_9632) { 
return (less(get(K_9624, NM(347), SITE(2592)), Value(0.3), 1) ? f281(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9630, mixc17_9631, K_9624, o_9628, L3_9632) : ({ const Value t4047[] = {({ const Value t4048[] = {({ const Value t4049 = K_9624; ({ const Value t4050[] = {get(o_9628, NM(133), SITE(2587)), ({ const Value t4051 = L3_9632; ({ const Value t4052[] = {q2_9652}; invoke(t4051, NM(394), SITE(2588), t4052, uint32_t(1)); }); })}; invoke(t4049, NM(299), SITE(2589), t4050, uint32_t(2)); }); }), get(L3_9632, NM(78), SITE(2590)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9632, NM(278), SITE(2591)))))))}; call(mixc17_9631, undefined, t4048, uint32_t(3)); })}; call(css12_9630, undefined, t4047, uint32_t(1)); }));
}
// bend3 20024
Value f328(Value q2_10083, Value arcs_9953, Value want_9954) { Globals& G = *now_; 
double a2_10084 = (-1.0); Value b_10085 = lengthOf(arcs_9953, SITE(3159));
while ((({ Value t5033 = b_10085; (num(t5033) - a2_10084); }) > 1.0)) {
{
double h4_10092 = double(i32(num(({ double t5034 = a2_10084; add(Value(t5034), b_10085); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9953, h4_10092), NM(7), SITE(3160)), q2_10083, 2)) {
(void)(a2_10084 = h4_10092);
} else {
(void)(b_10085 = Value(h4_10092));
}
}
}
if ((a2_10084 < 0.0)) {
return listed({Value(0.0), element(want_9954, 0.0)});
}
Value o_10086 = element(arcs_9953, a2_10084); double u_10087 = (num(q2_10083) - num(get(o_10086, NM(7), SITE(3161))));
if (less(Value(u_10087), get(o_10086, NM(58), SITE(3162)), 3)) {
return listed({Value(0.0), ({ Value t5038 = ({ Value t5035 = element(want_9954, 0.0); add(t5035, get(o_10086, NM(450), SITE(3163))); }); add(t5038, Value(({ Value t5037 = get(o_10086, NM(158), SITE(3164)); (num(t5037) * ({ Value t5036 = get(o_10086, NM(58), SITE(3165)); (num(t5036) - num(get(o_10086, NM(449), SITE(3166)))); })); }))); })});
}
double end_10088 = (u_10087 - ({ Value t5039 = get(o_10086, NM(58), SITE(3167)); (num(t5039) - num(get(o_10086, NM(449), SITE(3168)))); })); double v_10089 = Jmin(u_10087, ({ Value t5040 = get(o_10086, NM(58), SITE(3169)); (num(t5040) - num(get(o_10086, NM(449), SITE(3170)))); })); double into2_10090 = (less(Value(v_10089), get(o_10086, NM(449), SITE(3174)), 0) ? ({ Value t5042 = get(o_10086, NM(449), SITE(3171)); (num(t5042) * num(({ const Value t5041[] = {Value((v_10089 / num(get(o_10086, NM(449), SITE(3172)))))}; call(G.area2_758, undefined, t5041, uint32_t(1)); }))); }) : (v_10089 - (num(get(o_10086, NM(449), SITE(3173))) / 2.0))); double away3_10091 = ((end_10088 > 0.0) ? (end_10088 - ({ Value t5044 = get(o_10086, NM(449), SITE(3175)); (num(t5044) * num(({ const Value t5043[] = {Value((end_10088 / num(get(o_10086, NM(449), SITE(3176)))))}; call(G.area2_758, undefined, t5043, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5047 = get(o_10086, NM(158), SITE(3177)); (num(t5047) * num((less(Value(u_10087), get(o_10086, NM(449), SITE(3180)), 0) ? ({ const Value t5045[] = {Value((u_10087 / num(get(o_10086, NM(449), SITE(3178)))))}; call(G.S2_226, undefined, t5045, uint32_t(1)); }) : Value(((end_10088 > 0.0) ? (1.0 - num(({ const Value t5046[] = {Value((end_10088 / num(get(o_10086, NM(449), SITE(3179)))))}; call(G.S2_226, undefined, t5046, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5049 = ({ Value t5048 = element(want_9954, 0.0); add(t5048, get(o_10086, NM(450), SITE(3181))); }); add(t5049, Value((num(get(o_10086, NM(158), SITE(3182))) * (into2_10090 + away3_10091)))); })});
}
Value w328(const Call& c) { (void)c; const Value arcs_9953 = c.fn->held_()[0]; const Value want_9954 = c.fn->held_()[1]; return Value(f328(c[0], arcs_9953, want_9954)); }
// function 20184
Value w361(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9923 = c.fn->held_()[0]; const Value R4_9922 = c.fn->held_()[1];  Value q2_10190 = c[0]; Value i_10191 = c[1]; 
if (truthy(({ const Value t5152 = i_10191; !truthy(t5152) ? t5152 : ({ const Value t5150 = r_9923; ({ const Value t5151[] = {Value((num(get(R4_9922, NM(484), SITE(3253))) * 0.5))}; invoke(t5150, NM(446), SITE(3254), t5151, uint32_t(1)); }); }); }))) {
(void)({ const Value t5153 = global(NM(50), SITE(3255)); ({ const Value t5154[] = {q2_10190, G.GRAVEL_769}; invoke(t5153, NM(443), SITE(3256), t5154, uint32_t(2)); }); });
}
return undefined;
}
// function 19826
Value w384(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10266 = c.fn->held_()[0]; const Value sum5_10267 = c.fn->held_()[1]; const Value out10_10268 = c.fn->held_()[2]; Box* s2_10269 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10264 = c.fn->held_()[4];  const Value t5264 = listOf(c[0]); Value type_10274 = element(t5264, 0.0); Value i_10275 = c[1]; 
double L3_10276 = ({ double t5265 = (num(element(raw_10266, i_10275)) / num(sum5_10267)); (t5265 * G.J2_764); });
(void)({ const Value t5266 = out10_10268; ({ const Value t5267[] = {made(SHAPE(70), {type_10274, s2_10269->v, Value(L3_10276), i_10275, j_10264})}; invoke(t5266, NM(2), SITE(3355), t5267, uint32_t(1)); }); });
(void)(s2_10269->v = add(s2_10269->v, Value(L3_10276)));
return undefined;
}
// lanesEach 20438
Value w455(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_9900 = c.fn->held_()[0]; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10485 = c[0]; 
return ({ const Value t5538[] = {f423(s2_10485, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856), Value(1.0)}; call(G.lanesOf_244, undefined, t5538, uint32_t(2)); });
}
// bowl 26889
Value w597(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
return ({ const Value t8297[] = {listed({listed({Value((num(x_11550) - 0.08)), add(y_11551, Value(0.03))}), listed({add(x_11550, Value(0.1)), add(y_11551, Value(0.03))}), listed({add(x_11550, Value(0.06)), Value((num(y_11551) - 0.05))}), listed({Value((num(x_11550) - 0.04)), Value((num(y_11551) - 0.05))})}), ({ const Value t8298[] = {TX(399)}; call(tint4_11542, undefined, t8298, uint32_t(1)); })}; call(area5_11545, undefined, t8297, uint32_t(2)); });
}
// book 26963
Value w618(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value it_11552 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8384 = (num(x_11550) - 0.02); f579(Value(t8384), Value((num(y_11551) - 0.04)), 0.14, 0.18, it_11552, undefined, area5_11545); });
}
// balls 27181
Value w675(const Call& c) { (void)c;   const Value time_11549 = c.fn->held_()[0]; const Value disc_11546 = c.fn->held_()[1]; const Value S37_11547 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
{ double i_11612 = 0.0;
for (; (i_11612 < 3.0); (i_11612 = (i_11612 + 1.0))) {
{
double u_11613 = Jmod(({ double t8652 = (num(time_11549) * 1.25); (t8652 + (i_11612 / 3.0)); }), 1.0);
(void)({ const Value t8653[] = {add(add(element(S37_11547, 0.0), Value(0.14)), Value((0.2 * u_11613))), Value(((num(element(S37_11547, 1.0)) - 0.1) + (((4.0 * u_11613) * (1.0 - u_11613)) * 0.75))), Value(0.045), ({ const Value t8654[] = {({ Value t8655 = listed({TX(430), TX(431), TX(481)}); element(t8655, i_11612); })}; call(tint4_11542, undefined, t8654, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8653, uint32_t(5)); });
}
} }
return undefined;
}
// horn3 27608
Value f685(bool far7_11786, Value q2_11637, bool young2_11642, Value o_11636, bool near13_11647, double m3_11640, Box* c2_11631, bool close3_11648, Value face5_11705, Value id_11643) { Globals& G = *now_; 
if ((!truthy(get(q2_11637, NM(815), SITE(6046))) || (young2_11642 && !equal(get(q2_11637, NM(815), SITE(6047)), TX(492))))) {
return undefined;
}
Value col_11787 = ({ const Value t9207 = get(o_11636, NM(815), SITE(6048)); truthy(t9207) ? t9207 : TX(514); }); Value H6_11788 = ({ const Value t9208[] = {col_11787, TX(512), Value(((truthy(get(q2_11637, NM(787), SITE(6053))) ? 0.5 : (truthy(get(o_11636, NM(815), SITE(6052))) ? 0.0 : (equal(get(q2_11637, NM(815), SITE(6051)), TX(515)) ? 0.62 : (truthy(({ const Value t9209 = get(q2_11637, NM(159), SITE(6049)); !truthy(t9209) ? t9209 : get(q2_11637, NM(816), SITE(6050)); })) ? 0.5 : 0.0)))) + (far7_11786 ? 0.3 : 0.0)))}; call(G.blend3_1040, undefined, t9208, uint32_t(3)); }); Value rings4_11790 = Value(array()); double e_11791 = (far7_11786 ? 0.035 : 0.0);
Value F6_11792 = face5_11705; double sg_11793 = (far7_11786 ? (-1.0) : 1.0);
(void)({ const Value t9210 = c2_11631->v; invoke(t9210, NM(174), SITE(6054), nullptr, uint32_t(0)); });
if (equal(get(q2_11637, NM(815), SITE(6055)), TX(516))) {
{
if (less(({ const Value t9211[] = {id_11643, Value(47.0)}; call(G.hash_228, undefined, t9211, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11808 = (0.7 + (0.6 * num(({ const Value t9212[] = {id_11643, Value(48.0)}; call(G.hash_228, undefined, t9212, uint32_t(2)); }))));
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.035)), Value(0.1)}), listed({Value((sg_11793 * 0.06)), Value((0.1 + (0.14 * l_11808)))}), listed({Value((sg_11793 * 0.15)), Value((0.1 + (0.2 * l_11808)))})}), 0.034, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.035 + e_11791)), Value(0.095)}), listed({Value((0.02 + e_11791)), Value((0.1 + (0.17 * l_11808)))}), listed({Value((((-0.13) * l_11808) + e_11791)), Value((0.1 + (0.2 * l_11808)))})}), 0.038, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
}
if (equal(get(q2_11637, NM(815), SITE(6056)), TX(492))) {
{
if (young2_11642) {
return undefined;
}
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.085)), Value(0.09)}), listed({Value((sg_11793 * 0.19)), Value(0.1)}), listed({Value((sg_11793 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value(((-0.01) + e_11791)), Value(0.1)}), listed({Value((0.05 + e_11791)), Value(0.19)}), listed({Value((0.12 + e_11791)), Value(0.2)})}), 0.038, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
}
if (equal(get(q2_11637, NM(815), SITE(6057)), TX(517))) {
(void)f686(listed({listed({Value((0.0 + e_11791)), Value(0.065)}), listed({Value(((-0.085) + e_11791)), Value(0.035)}), listed({Value(((-0.175) + e_11791)), Value((0.125 + e_11791))})}), 0.05, 0.014, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
}
if (equal(get(q2_11637, NM(815), SITE(6058)), TX(515))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.08)), Value(0.09)}), listed({Value((sg_11793 * 0.42)), Value(0.08)}), listed({Value((sg_11793 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.0 + e_11791)), Value(0.07)}), listed({Value(((-0.34) + e_11791)), Value(0.02)}), listed({Value(((-0.52) + e_11791)), Value(0.2)})}), 0.07, 0.016, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6059)), TX(518))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.07)), Value(0.1)}), listed({Value((sg_11793 * 0.2)), Value(0.2)}), listed({Value((sg_11793 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value(((-0.01) + e_11791)), Value(0.1)}), listed({Value(((-0.02) + e_11791)), Value(0.25)}), listed({Value((0.06 + e_11791)), Value(0.34)})}), 0.04, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6060)), TX(71))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.09)), Value(0.09)}), listed({Value((sg_11793 * 0.5)), Value(0.04)}), listed({Value((sg_11793 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { if (far7_11786) { (void)f686(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
 }
}
if (equal(get(q2_11637, NM(815), SITE(6061)), TX(519))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.025)), Value(0.09)}), listed({Value((sg_11793 * 0.03)), Value(0.2)}), listed({Value((sg_11793 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.03 + e_11791)), Value(0.085)}), listed({Value((0.09 + e_11791)), Value(0.24)}), listed({Value((0.06 + e_11791)), Value(0.34)}), listed({Value((0.0 + e_11791)), Value(0.25)})}), 0.022, 0.01, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6062)), TX(520))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.035)), Value(0.1)}), listed({Value((sg_11793 * 0.1)), Value(0.34)}), listed({Value((sg_11793 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.05 + e_11791)), Value(0.1)}), listed({Value((0.02 + e_11791)), Value(0.5)}), listed({Value(((-0.34) + e_11791)), Value(0.62)}), listed({Value(((-0.42) + e_11791)), Value(0.34)})}), 0.07, 0.02, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6063)), TX(521))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.04)), Value(0.1)}), listed({Value((sg_11793 * 0.22)), Value(0.2)}), listed({Value((sg_11793 * 0.26)), Value((-0.08))}), listed({Value((sg_11793 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.04 + e_11791)), Value(0.1)}), listed({Value(((-0.16) + e_11791)), Value(0.3)}), listed({Value(((-0.26) + e_11791)), Value((-0.12))}), listed({Value((0.08 + e_11791)), Value((-0.08))})}), 0.085, 0.02, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6064)), TX(522))) {
if (truthy(F6_11792)) { (void)f686(listed({listed({Value((sg_11793 * 0.035)), Value(0.09)}), listed({Value((sg_11793 * 0.06)), Value(0.22)}), listed({Value((sg_11793 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 } else { (void)f686(listed({listed({Value((0.05 + e_11791)), Value(0.09)}), listed({Value((0.07 + e_11791)), Value(0.2)}), listed({Value((0.02 + e_11791)), Value(0.3)})}), 0.03, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
(void)f686(listed({listed({Value((0.06 + e_11791)), Value(0.17)}), listed({Value((0.1 + e_11791)), Value(0.19)}), listed({Value((0.12 + e_11791)), Value(0.22)})}), 0.02, MISSING, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
 }
}
if (equal(get(q2_11637, NM(815), SITE(6065)), TX(523))) {
{
Value A3_11809 = (truthy(F6_11792) ? listed({listed({Value((sg_11793 * 0.03)), Value(0.09)}), listed({Value((sg_11793 * 0.22)), Value(0.26)}), listed({Value((sg_11793 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11791)), Value(0.09)}), listed({Value(((-0.2) + e_11791)), Value(0.34)}), listed({Value(((-0.04) + e_11791)), Value(0.66)})}));
(void)f686(A3_11809, 0.03, 0.014, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
for (Walk t9213(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t9213.next();) { const Value t9214 = listOf(t9213.now()); Value t_11810 = element(t9214, 0.0); Value dx_11811 = element(t9214, 1.0); Value dy_11812 = element(t9214, 2.0);
{
double u_11813 = (1.0 - num(t_11810)); double X_11814 = ({ double t9218 = ({ double t9216 = ((u_11813 * u_11813) * num(element(element(A3_11809, 0.0), 0.0))); (t9216 + ({ double t9215 = ((2.0 * u_11813) * num(t_11810)); (t9215 * num(element(element(A3_11809, 1.0), 0.0))); })); }); (t9218 + ({ double t9217 = (num(t_11810) * num(t_11810)); (t9217 * num(element(element(A3_11809, 2.0), 0.0))); })); }); double Y_11815 = ({ double t9222 = ({ double t9220 = ((u_11813 * u_11813) * num(element(element(A3_11809, 0.0), 1.0))); (t9220 + ({ double t9219 = ((2.0 * u_11813) * num(t_11810)); (t9219 * num(element(element(A3_11809, 1.0), 1.0))); })); }); (t9222 + ({ double t9221 = (num(t_11810) * num(t_11810)); (t9221 * num(element(element(A3_11809, 2.0), 1.0))); })); }); double d_11816 = (truthy(F6_11792) ? ((-sg_11793) * 0.6) : 1.0);
(void)f686(listed({listed({Value(X_11814), Value(Y_11815)}), listed({Value((X_11814 + ((num(dx_11811) * d_11816) * 0.7))), Value((Y_11815 + (num(dy_11812) * 0.2)))}), listed({Value((X_11814 + (num(dx_11811) * d_11816))), add(Value(Y_11815), dy_11812)})}), 0.02, 0.009, near13_11647, m3_11640, c2_11631, close3_11648, q2_11637, rings4_11790);
}
}
}
}
(void)({ const Value t9223 = H6_11788; set(c2_11631->v, NM(25), t9223, SITE(6066)); t9223; });
(void)({ const Value t9224 = c2_11631->v; invoke(t9224, NM(176), SITE(6067), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11790, SITE(6068)))) {
{
(void)({ const Value t9225 = c2_11631->v; invoke(t9225, NM(174), SITE(6069), nullptr, uint32_t(0)); });
for (Walk t9226(rings4_11790); t9226.next();) { Value v_11817 = t9226.now();
{
(void)({ const Value t9227 = c2_11631->v; ({ const Value t9228[] = {element(v_11817, 0.0), element(v_11817, 1.0)}; invoke(t9227, NM(181), SITE(6070), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_11631->v; ({ const Value t9230[] = {element(v_11817, 2.0), element(v_11817, 3.0)}; invoke(t9229, NM(180), SITE(6071), t9230, uint32_t(2)); }); });
}
}
(void)({ Value t9233 = c2_11631->v; ({ const Value t9232 = ({ const Value t9231[] = {col_11787, TX(524), Value(0.45)}; call(G.blend3_1040, undefined, t9231, uint32_t(3)); }); set(t9233, NM(173), t9232, SITE(6072)); t9232; }); });
(void)({ const double t9234 = 0.008; set(c2_11631->v, NM(177), Value(t9234), SITE(6073)); t9234; });
(void)({ const Value t9235 = c2_11631->v; invoke(t9235, NM(178), SITE(6074), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29314
Value w744(const Call& c) { (void)c;   const Value base10_12211 = c.fn->held_()[0]; Box* c2_12201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_12235 = c.fn->held_()[2]; const Value fine_12214 = c.fn->held_()[3]; const double walks2_12207 = num(c.fn->held_()[4]);   
(void)({ const Value t11285 = base10_12211; set(c2_12201->v, NM(25), t11285, SITE(7329)); t11285; });
(void)({ const Value t11286 = c2_12201->v; ({ const Value t11287[] = {body3_12235}; invoke(t11286, NM(176), SITE(7330), t11287, uint32_t(1)); }); });
if (truthy(fine_12214)) {
{
Value g_12283 = ({ const Value t11288 = c2_12201->v; ({ const Value t11289[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_12207) ? 0.24 : 0.0))}; invoke(t11288, NM(280), SITE(7331), t11289, uint32_t(4)); }); });
(void)({ const Value t11290 = g_12283; ({ const Value t11291[] = {Value(0.0), TX(623)}; invoke(t11290, NM(43), SITE(7332), t11291, uint32_t(2)); }); });
(void)({ const Value t11292 = g_12283; ({ const Value t11293[] = {Value(0.4), TX(541)}; invoke(t11292, NM(43), SITE(7333), t11293, uint32_t(2)); }); });
(void)({ const Value t11294 = g_12283; ({ const Value t11295[] = {Value(1.0), TX(624)}; invoke(t11294, NM(43), SITE(7334), t11295, uint32_t(2)); }); });
(void)({ const Value t11296 = g_12283; set(c2_12201->v, NM(25), t11296, SITE(7335)); t11296; });
(void)({ const Value t11297 = c2_12201->v; ({ const Value t11298[] = {body3_12235}; invoke(t11297, NM(176), SITE(7336), t11298, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30818
Value w790(const Call& c) { (void)c;   const Value k_12710 = c.fn->held_()[0];  Value u_12711 = c[0]; 
return Value(equal(get(u_12711, NM(158), SITE(8170)), k_12710));
}
// glow 32032
Value w868(const Call& c) { (void)c;   const Value css12_13166 = c.fn->held_()[0]; const Value L3_13168 = c.fn->held_()[1];  Value t13642 = c[0]; if (t13642.undef()) t13642 = Value(1.0); Value al_13181 = t13642; 
return ({ const Value t13643[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_13168, NM(218), SITE(8864))))) * num(al_13181)))}; call(css12_13166, undefined, t13643, uint32_t(2)); });
}
// function 32749
Value w903(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value r_13324 = c.fn->held_()[2]; const Value box10_13320 = c.fn->held_()[3]; const Value out10_13321 = c.fn->held_()[4]; const Value c2_13312 = c.fn->held_()[5]; const Value K_13310 = c.fn->held_()[6]; const Value i_13311 = c.fn->held_()[7]; const Value ink_13319 = c.fn->held_()[8];  Value x_13352 = c[0]; Value q2_13353 = c[1]; 
if (truthy(get(look7_13322, NM(330), SITE(9156)))) {
(void)({ Value t14048 = add(TX(702), q2_13353); double t14049 = (G.TZ_1259 + 0.9); double t14050 = (num(x_13352) - 2.4); Value t14051 = add(x_13352, Value(2.4)); f897(t14048, Value(t14049), t14050, t14051, 6.0, Value(function(w904, "", 2, {look7_13322, P15_13323, x_13352}, 2)), MISSING, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
}
(void)({ Value t14052 = add(TX(703), q2_13353); double t14053 = (G.TZ_1259 - 0.02); double t14054 = (num(x_13352) - 1.6); Value t14055 = add(x_13352, Value(1.6)); f897(t14052, Value(t14053), t14054, t14055, 2.0, Value(function(w905, "", 2, {look7_13322, P15_13323, x_13352, r_13324, q2_13353, i_13311}, 2)), MISSING, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
if (truthy(get(look7_13322, NM(330), SITE(9157)))) {
(void)({ Value t14056 = add(TX(704), q2_13353); double t14057 = (G.TZ_1259 - 0.8); double t14058 = (num(x_13352) - 2.4); Value t14059 = add(x_13352, Value(2.4)); f897(t14056, Value(t14057), t14058, t14059, 6.0, Value(function(w906, "", 2, {look7_13322, P15_13323, x_13352}, 2)), MISSING, box10_13320, out10_13321, c2_13312, K_13310, i_13311, ink_13319); });
}
return undefined;
}
// hop 33028
static Sleeper g938(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13517 = c[0]; Value a2_13518 = c[1]; Value x_13519 = c[2]; Value t14423 = c[3]; if (t14423.undef()) t14423 = Value(0.0); Value up6_13520 = t14423; Value t14424 = c[4]; if (t14424.undef()) t14424 = Value(0.3); Value h4_13521 = t14424; 
Value x02_13522 = get(a2_13518, NM(7), SITE(9382)); Value u0_13523 = ({ const Value t14425 = get(a2_13518, NM(665), SITE(9383)); truthy(t14425) ? t14425 : Value(0.0); }); double T5_13524 = ((0.3 + (0.28 * std::sqrt(num(h4_13521)))) + (0.09 * std::fabs((num(x_13519) - num(x02_13522)))));
if ((std::fabs((num(x_13519) - num(x02_13522))) > 0.05)) {
(void)({ const double t14426 = (less(x_13519, x02_13522, 0) ? (-1.0) : 1.0); set(a2_13518, NM(139), Value(t14426), SITE(9384)); t14426; });
}
(void)({ const Value t14427 = a2_13518; invoke(t14427, NM(541), SITE(9385), nullptr, uint32_t(0)); });
(void)({ const double t14428 = 0.0; set(a2_13518, NM(790), Value(t14428), SITE(9386)); t14428; });
double t_13525 = 0.0;
while ((t_13525 < T5_13524)) {
{
(void)(t_13525 = Jmin(T5_13524, num(({ double t14429 = t_13525; add(Value(t14429), (co_await Rest{undefined})); }))));
double u_13526 = (t_13525 / T5_13524); double v_13527 = ({ double t14431 = ({ double t14430 = (num(up6_13520) - num(u0_13523)); (t14430 + ((4.0 * num(h4_13521)) * (1.0 - (2.0 * u_13526)))); }); (t14431 / Jmax(0.5, (std::fabs((num(x_13519) - num(x02_13522))) + 0.3))); });
(void)({ const Value t14432 = add(x02_13522, Value(((num(x_13519) - num(x02_13522)) * u_13526))); set(a2_13518, NM(7), t14432, SITE(9387)); t14432; });
(void)({ const double t14434 = Jmax(0.0, num(({ Value t14433 = add(u0_13523, Value(((num(up6_13520) - num(u0_13523)) * u_13526))); add(t14433, Value((((4.0 * num(h4_13521)) * u_13526) * (1.0 - u_13526)))); }))); set(a2_13518, NM(665), Value(t14434), SITE(9388)); t14434; });
(void)({ const double t14435 = Jmax(0.01, u_13526); set(a2_13518, NM(510), Value(t14435), SITE(9389)); t14435; });
(void)({ const double t14436 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_13527) * 0.6))) * num(get(a2_13518, NM(139), SITE(9390)))); set(a2_13518, NM(184), Value(t14436), SITE(9391)); t14436; });
}
}
(void)({ const Value t14437 = up6_13520; set(a2_13518, NM(665), t14437, SITE(9392)); t14437; });
(void)({ const Value t14438 = ({ 0.0; undefined; }); set(a2_13518, NM(510), t14438, SITE(9393)); t14438; });
(void)({ const double t14439 = 0.0; set(a2_13518, NM(184), Value(t14439), SITE(9394)); t14439; });
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33395
Value w965(const Call& c) { (void)c;   const Value S37_13600 = c.fn->held_()[0];  Value a2_13604 = c[0]; Value i_13605 = c[1]; 
return ({ const Value t15081 = a2_13604; ({ const Value t15082[] = {Value(({ double t15083 = (num(get(S37_13600, NM(7), SITE(9699))) - 3.0); (t15083 + (num(i_13605) * 3.0)); })), get(S37_13600, NM(133), SITE(9700))}; invoke(t15081, NM(945), SITE(9701), t15082, uint32_t(2)); }); });
}
// function 33672
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13710 = c[0]; 
Value s2_13711 = ({ const Value t15658 = S37_13710; ({ const Value t15659[] = {Value((-1.0)), Value(1.0)}; invoke(t15658, NM(946), SITE(10077), t15659, uint32_t(2)); }); }); Value g_13712 = ({ const Value t15660 = S37_13710; ({ const Value t15661[] = {TX(1052), null, made(SHAPE(226), {(less(s2_13711, Value(0.0), 1) ? Value((num(element(get(S37_13710, NM(337), SITE(10078)), 0.0)) - 3.0)) : add(element(get(S37_13710, NM(337), SITE(10079)), 1.0), Value(3.0))), get(S37_13710, NM(133), SITE(10080)), ({ const Value t15662 = S37_13710; ({ const Value t15663[] = {Value(0.8), Value(1.1)}; invoke(t15662, NM(140), SITE(10081), t15663, uint32_t(2)); }); }), Value(3.0)})}; invoke(t15660, NM(948), SITE(10082), t15661, uint32_t(3)); }); });
(void)({ const Value t15664 = s2_13711; set(g_13712, NM(139), t15664, SITE(10083)); t15664; });
(void)(co_await Each{({ const Value t15665 = g_13712; ({ const Value t15666[] = {Value(({ Value t15667 = get(S37_13710, NM(7), SITE(10084)); (num(t15667) - (num(s2_13711) * 0.8)); })), get(S37_13710, NM(133), SITE(10085)), made(SHAPE(207), {Value(0.45)})}; invoke(t15665, NM(945), SITE(10086), t15666, uint32_t(3)); }); })});
Value a2_13713 = ({ const Value t15668 = S37_13710; ({ const Value t15669[] = {TX(727), (less(s2_13711, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15668, NM(947), SITE(10087), t15669, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15670 = a2_13713; ({ const Value t15671[] = {({ Value t15672 = get(S37_13710, NM(7), SITE(10088)); add(t15672, Value((num(s2_13711) * 3.4))); }), get(S37_13710, NM(133), SITE(10089))}; invoke(t15670, NM(945), SITE(10090), t15671, uint32_t(2)); }); })});
(void)({ const Value t15673 = S37_13710; ({ const Value t15674[] = {TX(1042), Value((-12.0)), a2_13713}; invoke(t15673, NM(930), SITE(10091), t15674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15675 = a2_13713; ({ const Value t15676[] = {TX(983), Value(1.6), made(SHAPE(209), {Value((-num(s2_13711)))})}; invoke(t15675, NM(949), SITE(10092), t15676, uint32_t(3)); }); })});
(void)({ const double t15677 = (-num(s2_13711)); set(a2_13713, NM(139), Value(t15677), SITE(10093)); t15677; });
(void)(co_await Each{({ const Value t15678 = a2_13713; ({ const Value t15679[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t15678, NM(949), SITE(10094), t15679, uint32_t(3)); }); })});
if (truthy(({ const Value t15680 = S37_13710; ({ const Value t15681[] = {Value(0.5)}; invoke(t15680, NM(236), SITE(10095), t15681, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t15682 = g_13712; ({ const Value t15683[] = {({ Value t15684 = get(g_13712, NM(7), SITE(10096)); add(t15684, Value((num(s2_13711) * 0.9))); }), get(S37_13710, NM(133), SITE(10097)), made(SHAPE(207), {Value(2.4)})}; invoke(t15682, NM(945), SITE(10098), t15683, uint32_t(3)); }); })});
(void)({ const Value t15685 = S37_13710; ({ const Value t15686[] = {TX(1052), Value((-10.0)), g_13712}; invoke(t15685, NM(930), SITE(10099), t15686, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15687 = a2_13713; ({ const Value t15688[] = {s2_13711, made(SHAPE(218), {Value(true)})}; invoke(t15687, NM(951), SITE(10100), t15688, uint32_t(2)); }); })});
}
} else {
{
Value b_13714 = ({ const Value t15689 = S37_13710; ({ const Value t15690[] = {({ Obj* t15691 = object(3); copyInto(t15691, ({ const Value t15692 = S37_13710; ({ const Value t15693[] = {TX(964)}; invoke(t15692, NM(936), SITE(10101), t15693, uint32_t(1)); }); })); t15691->put(NM(98), Value(2.0)); t15691->put(NM(99), TX(981)); Value{t15691}; }), (less(s2_13711, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15689, NM(947), SITE(10102), t15690, uint32_t(2)); }); });
(void)({ const Value t15694 = TX(667); set(b_13714, NM(57), t15694, SITE(10103)); t15694; });
(void)(co_await Each{({ const Value t15695 = b_13714; ({ const Value t15696[] = {({ Value t15697 = get(g_13712, NM(7), SITE(10104)); add(t15697, Value((num(s2_13711) * 1.9))); }), get(S37_13710, NM(133), SITE(10105))}; invoke(t15695, NM(945), SITE(10106), t15696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15698 = b_13714; ({ const Value t15699[] = {TX(668), Value(5.0), made(SHAPE(209), {Value((-num(s2_13711)))})}; invoke(t15698, NM(949), SITE(10107), t15699, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15700 = a2_13713; ({ const Value t15701[] = {TX(861), Value(1.5)}; invoke(t15700, NM(949), SITE(10108), t15701, uint32_t(2)); }); })});
(void)({ const Value t15702 = S37_13710; ({ const Value t15703[] = {({ const Value t15704 = a2_13713; ({ const Value t15705[] = {s2_13711}; invoke(t15704, NM(951), SITE(10109), t15705, uint32_t(1)); }); })}; invoke(t15702, NM(332), SITE(10110), t15703, uint32_t(1)); }); });
(void)({ const Value t15706 = S37_13710; ({ const Value t15707[] = {({ const Value t15708 = b_13714; ({ const Value t15709[] = {s2_13711}; invoke(t15708, NM(951), SITE(10111), t15709, uint32_t(1)); }); })}; invoke(t15706, NM(332), SITE(10112), t15707, uint32_t(1)); }); });
}
}
(void)({ const double t15710 = (-num(s2_13711)); set(g_13712, NM(139), Value(t15710), SITE(10113)); t15710; });
(void)(co_await Each{({ const Value t15711 = g_13712; ({ const Value t15712[] = {(less(s2_13711, Value(0.0), 1) ? Value((num(element(get(S37_13710, NM(337), SITE(10114)), 0.0)) - 3.0)) : add(element(get(S37_13710, NM(337), SITE(10115)), 1.0), Value(3.0))), get(S37_13710, NM(133), SITE(10116)), made(SHAPE(207), {Value(0.6)})}; invoke(t15711, NM(945), SITE(10117), t15712, uint32_t(3)); }); })});
(void)({ const bool t15713 = true; set(g_13712, NM(955), Value(t15713), SITE(10118)); t15713; });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33783
Value w1036(const Call& c) { (void)c;     Value q2_13744 = c[0]; 
return Value(({ const bool t15864 = true; set(q2_13744, NM(955), Value(t15864), SITE(10231)); t15864; }));
}
// function 34855
static Sleeper g1203(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14094 = c.fn->held_()[0]; const Value i_14113 = c.fn->held_()[1]; const Value a2_14112 = c.fn->held_()[2]; const Value D10_14096 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18413 = S37_14094; ({ const Value t18414[] = {Value((num(i_14113) * 0.5))}; invoke(t18413, NM(881), SITE(11939), t18414, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18415 = a2_14112; ({ const Value t18416[] = {D10_14096, get(G.Z_1305, NM(356), SITE(11940)), made(SHAPE(218), {Value(true)})}; invoke(t18415, NM(945), SITE(11941), t18416, uint32_t(3)); }); })});
if (truthy(get(get(S37_14094, NM(896), SITE(11942)), NM(435), SITE(11943)))) {
(void)(co_await Each{({ const Value t18417 = a2_14112; ({ const Value t18418[] = {Value(({ Value t18419 = get(get(get(get(S37_14094, NM(896), SITE(11944)), NM(435), SITE(11945)), NM(236), SITE(11946)), NM(888), SITE(11947)); (num(t18419) - ((num(get(get(get(get(S37_14094, NM(896), SITE(11948)), NM(435), SITE(11949)), NM(236), SITE(11950)), NM(77), SITE(11951))) * num(i_14113)) * 0.8)); })), Value(26.4), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t18417, NM(945), SITE(11952), t18418, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35149
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14164 = c[0]; 
Value w_14165 = ({ const Value t18827 = S37_14164; ({ const Value t18828[] = {TX(714), TX(12)}; invoke(t18827, NM(947), SITE(12240), t18828, uint32_t(2)); }); }); Value t_14166 = ({ const Value t18829 = S37_14164; ({ const Value t18830[] = {({ Obj* t18831 = object(2); copyInto(t18831, ({ const Value t18832 = S37_14164; ({ const Value t18833[] = {TX(1192)}; invoke(t18832, NM(936), SITE(12241), t18833, uint32_t(1)); }); })); t18831->put(NM(692), Value(0.0)); Value{t18831}; }), TX(9)}; invoke(t18829, NM(947), SITE(12242), t18830, uint32_t(2)); }); });
(void)({ const double t18834 = 1.0; set(w_14165, NM(161), Value(t18834), SITE(12243)); t18834; });
(void)(co_await Each{({ const Value t18835 = S37_14164; ({ const Value t18836[] = {({ const Value t18837 = w_14165; ({ const Value t18838[] = {get(S37_14164, NM(7), SITE(12244)), get(S37_14164, NM(133), SITE(12245))}; invoke(t18837, NM(945), SITE(12246), t18838, uint32_t(2)); }); }), ({ const Value t18839 = t_14166; ({ const Value t18840[] = {add(get(S37_14164, NM(7), SITE(12247)), Value(1.2)), get(S37_14164, NM(133), SITE(12248))}; invoke(t18839, NM(945), SITE(12249), t18840, uint32_t(2)); }); })}; invoke(t18835, NM(285), SITE(12250), t18836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18841 = t_14166; ({ const Value t18842[] = {add(get(S37_14164, NM(7), SITE(12251)), Value(0.5)), get(S37_14164, NM(133), SITE(12252)), made(SHAPE(218), {Value(true)})}; invoke(t18841, NM(945), SITE(12253), t18842, uint32_t(3)); }); })});
(void)({ const Value t18843 = S37_14164; ({ const Value t18844[] = {TX(1042), Value((-10.0)), w_14165}; invoke(t18843, NM(930), SITE(12254), t18844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18845 = S37_14164; ({ const Value t18846[] = {({ const Value t18847 = t_14166; ({ const Value t18848[] = {TX(984), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18847, NM(949), SITE(12255), t18848, uint32_t(3)); }); }), ({ const Value t18849 = w_14165; ({ const Value t18850[] = {TX(984), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18849, NM(949), SITE(12256), t18850, uint32_t(3)); }); })}; invoke(t18845, NM(285), SITE(12257), t18846, uint32_t(2)); }); })});
if (truthy(({ const Value t18851 = S37_14164; ({ const Value t18852[] = {Value(0.55)}; invoke(t18851, NM(236), SITE(12258), t18852, uint32_t(1)); }); }))) {
{
(void)({ const Value t18853 = S37_14164; ({ const Value t18854[] = {TX(1040), Value((-12.0)), w_14165}; invoke(t18853, NM(930), SITE(12259), t18854, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18855 = S37_14164; ({ const Value t18856[] = {({ const Value t18857 = w_14165; ({ const Value t18858[] = {TX(1203), Value(1.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18857, NM(949), SITE(12260), t18858, uint32_t(3)); }); }), ({ const Value t18859 = t_14166; ({ const Value t18860[] = {TX(983), Value(1.0)}; invoke(t18859, NM(949), SITE(12261), t18860, uint32_t(2)); }); })}; invoke(t18855, NM(285), SITE(12262), t18856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18861 = S37_14164; ({ const Value t18862[] = {({ const Value t18863 = w_14165; ({ const Value t18864[] = {TX(1203), Value(1.2), made(SHAPE(209), {Value(1.0)})}; invoke(t18863, NM(949), SITE(12263), t18864, uint32_t(3)); }); }), ({ const Value t18865 = t_14166; ({ const Value t18866[] = {TX(1061), Value(1.6)}; invoke(t18865, NM(949), SITE(12264), t18866, uint32_t(2)); }); })}; invoke(t18861, NM(285), SITE(12265), t18862, uint32_t(2)); }); })});
(void)({ const Value t18867 = S37_14164; ({ const Value t18868[] = {({ const Value t18869 = t_14166; ({ const Value t18870[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18869, NM(951), SITE(12266), t18870, uint32_t(2)); }); })}; invoke(t18867, NM(332), SITE(12267), t18868, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18871 = w_14165; ({ const Value t18872[] = {TX(729), Value(2.0)}; invoke(t18871, NM(949), SITE(12268), t18872, uint32_t(2)); }); })});
(void)({ const Value t18873 = S37_14164; ({ const Value t18874[] = {TX(1021), Value((-14.0)), w_14165}; invoke(t18873, NM(930), SITE(12269), t18874, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18875 = w_14165; ({ const Value t18876[] = {TX(807), Value(3.0)}; invoke(t18875, NM(949), SITE(12270), t18876, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18877 = w_14165; ({ const Value t18878[] = {Value(1.0)}; invoke(t18877, NM(951), SITE(12271), t18878, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18879 = 0.0; set(w_14165, NM(161), Value(t18879), SITE(12272)); t18879; });
(void)({ const double t18880 = 1.0; set(t_14166, NM(161), Value(t18880), SITE(12273)); t18880; });
Value h4_14167 = ({ const Value t18881 = S37_14164; ({ const Value t18882[] = {({ const Value t18883 = S37_14164; ({ const Value t18884[] = {TX(999), TX(715), TX(804), TX(762)}; invoke(t18883, NM(946), SITE(12274), t18884, uint32_t(4)); }); }), TX(9), get(S37_14164, NM(133), SITE(12275))}; invoke(t18881, NM(947), SITE(12276), t18882, uint32_t(3)); }); }); Value d_14168 = ({ const Value t18890 = ({ const Value t18885 = S37_14164; ({ const Value t18886[] = {Value(0.5)}; invoke(t18885, NM(236), SITE(12277), t18886, uint32_t(1)); }); }); !truthy(t18890) ? t18890 : ({ const Value t18887 = S37_14164; ({ const Value t18888[] = {({ const Value t18889[] = {S37_14164}; call(G.breed_1308, undefined, t18889, uint32_t(1)); }), h4_14167}; invoke(t18887, NM(948), SITE(12278), t18888, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18891 = S37_14164; ({ const Value t18892[] = {({ const Value t18893 = t_14166; ({ const Value t18894[] = {Value((num(element(get(S37_14164, NM(337), SITE(12279)), 1.0)) - 1.0)), get(S37_14164, NM(133), SITE(12280)), made(SHAPE(218), {Value(true)})}; invoke(t18893, NM(945), SITE(12281), t18894, uint32_t(3)); }); }), ({ const Value t18895 = h4_14167; ({ const Value t18896[] = {Value((num(element(get(S37_14164, NM(337), SITE(12282)), 1.0)) - 2.4)), get(S37_14164, NM(133), SITE(12283))}; invoke(t18895, NM(945), SITE(12284), t18896, uint32_t(2)); }); })}; invoke(t18891, NM(285), SITE(12285), t18892, uint32_t(2)); }); })});
if (truthy(d_14168)) {
{
(void)({ const bool t18898 = ({ const bool t18897 = true; set(d_14168, NM(488), Value(t18897), SITE(12286)); t18897; }); set(d_14168, NM(950), Value(t18898), SITE(12287)); t18898; });
(void)({ const Value t18899[] = {S37_14164, d_14168, Value((-8.0))}; call(G.bark_1309, undefined, t18899, uint32_t(3)); });
}
}
(void)({ const Value t18900 = S37_14164; ({ const Value t18901[] = {TX(1108), Value((-8.0)), h4_14167}; invoke(t18900, NM(930), SITE(12288), t18901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18902 = S37_14164; ({ const Value t18903[] = {({ const Value t18904 = t_14166; ({ const Value t18905[] = {TX(1061), Value(2.0)}; invoke(t18904, NM(949), SITE(12289), t18905, uint32_t(2)); }); }), ({ const Value t18906 = h4_14167; ({ const Value t18907[] = {TX(807), Value(2.0)}; invoke(t18906, NM(949), SITE(12290), t18907, uint32_t(2)); }); })}; invoke(t18902, NM(285), SITE(12291), t18903, uint32_t(2)); }); })});
(void)({ const double t18908 = 0.0; set(t_14166, NM(161), Value(t18908), SITE(12292)); t18908; });
(void)({ const double t18909 = 1.0; set(h4_14167, NM(161), Value(t18909), SITE(12293)); t18909; });
(void)({ const Value t18910 = S37_14164; ({ const Value t18911[] = {({ const Value t18912 = t_14166; ({ const Value t18913[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18912, NM(951), SITE(12294), t18913, uint32_t(2)); }); })}; invoke(t18910, NM(332), SITE(12295), t18911, uint32_t(1)); }); });
if (truthy(d_14168)) {
(void)({ const bool t18915 = ({ const bool t18914 = false; set(d_14168, NM(488), Value(t18914), SITE(12296)); t18914; }); set(d_14168, NM(950), Value(t18915), SITE(12297)); t18915; });
}
(void)(co_await Each{({ const Value t18916 = h4_14167; ({ const Value t18917[] = {add(get(S37_14164, NM(7), SITE(12298)), Value(0.8)), get(S37_14164, NM(133), SITE(12299))}; invoke(t18916, NM(945), SITE(12300), t18917, uint32_t(2)); }); })});
(void)({ const double t18918 = 0.0; set(h4_14167, NM(161), Value(t18918), SITE(12301)); t18918; });
(void)({ const double t18919 = 1.0; set(w_14165, NM(161), Value(t18919), SITE(12302)); t18919; });
(void)(co_await Each{({ const Value t18920 = S37_14164; ({ const Value t18921[] = {({ const Value t18922 = w_14165; ({ const Value t18923[] = {TX(1171), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18922, NM(949), SITE(12303), t18923, uint32_t(3)); }); }), ({ const Value t18924 = h4_14167; ({ const Value t18925[] = {TX(1171), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18924, NM(949), SITE(12304), t18925, uint32_t(3)); }); })}; invoke(t18920, NM(285), SITE(12305), t18921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18926 = S37_14164; ({ const Value t18927[] = {({ const Value t18928 = w_14165; ({ const Value t18929[] = {Value((-1.0))}; invoke(t18928, NM(951), SITE(12306), t18929, uint32_t(1)); }); }), ({ const Value t18930 = h4_14167; ({ const Value t18931[] = {Value(1.0)}; invoke(t18930, NM(951), SITE(12307), t18931, uint32_t(1)); }); })}; invoke(t18926, NM(285), SITE(12308), t18927, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35896
Value w1310(const Call& c) { (void)c;   const Value S37_14360 = c.fn->held_()[0];  Value __14362 = c[0]; Value i_14363 = c[1]; 
return ({ const Value t20309 = S37_14360; ({ const Value t20310[] = {({ const Value t20311 = S37_14360; ({ const Value t20312[] = {TX(715), TX(943), TX(39), TX(762)}; invoke(t20311, NM(946), SITE(13232), t20312, uint32_t(4)); }); }), TX(12)}; invoke(t20309, NM(947), SITE(13233), t20310, uint32_t(2)); }); });
}
// function 35953
Value w1321(const Call& c) { (void)c;   const Value S37_14383 = c.fn->held_()[0];  Value a2_14388 = c[0]; 
return ({ const Value t20470 = a2_14388; ({ const Value t20471[] = {get(a2_14388, NM(522), SITE(13327)), get(S37_14383, NM(133), SITE(13328))}; invoke(t20470, NM(945), SITE(13329), t20471, uint32_t(2)); }); });
}
// function 36330
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14508 = c[0]; 
Value a2_14509 = ({ const Value t21274 = S37_14508; ({ const Value t21275[] = {TX(727), ({ const Value t21276 = S37_14508; ({ const Value t21277[] = {TX(12), TX(9)}; invoke(t21276, NM(946), SITE(13871), t21277, uint32_t(2)); }); })}; invoke(t21274, NM(947), SITE(13872), t21275, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21278 = a2_14509; ({ const Value t21279[] = {get(S37_14508, NM(7), SITE(13873)), get(S37_14508, NM(133), SITE(13874))}; invoke(t21278, NM(945), SITE(13875), t21279, uint32_t(2)); }); })});
const Value t21281 = listOf(({ const Value t21280[] = {S37_14508}; call(G.snack_1313, undefined, t21280, uint32_t(1)); })); Value has9_14510 = element(t21281, 0.0); Value p_14511 = element(t21281, 1.0);
(void)(co_await Each{({ const Value t21282 = a2_14509; ({ const Value t21283[] = {p_14511, ({ const Value t21284 = S37_14508; ({ const Value t21285[] = {Value(8.0), Value(16.0)}; invoke(t21284, NM(140), SITE(13876), t21285, uint32_t(2)); }); }), made(SHAPE(121), {has9_14510, TX(1222)})}; invoke(t21282, NM(949), SITE(13877), t21283, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21286[] = {S37_14508, a2_14509, ({ const Value t21287 = S37_14508; ({ const Value t21288[] = {Value(10.0), Value(25.0)}; invoke(t21287, NM(140), SITE(13878), t21288, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t21286, uint32_t(3)); })});
if (truthy(({ const Value t21289 = S37_14508; ({ const Value t21290[] = {Value(0.3)}; invoke(t21289, NM(236), SITE(13879), t21290, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21291[] = {S37_14508, a2_14509, Value(14.0)}; call(G.smoker_6412, undefined, t21291, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t21292 = a2_14509; invoke(t21292, NM(951), SITE(13880), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36632
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14622 = c[0]; 
Value a2_14623 = ({ const Value t21970 = S37_14622; ({ const Value t21971[] = {({ const Value t21972 = S37_14622; ({ const Value t21973[] = {TX(715), TX(732), TX(762), TX(943)}; invoke(t21972, NM(946), SITE(14293), t21973, uint32_t(4)); }); }), ({ const Value t21974 = S37_14622; ({ const Value t21975[] = {TX(12), TX(9)}; invoke(t21974, NM(946), SITE(14294), t21975, uint32_t(2)); }); })}; invoke(t21970, NM(947), SITE(14295), t21971, uint32_t(2)); }); });
(void)({ const Value t21976 = ({ 0.0; undefined; }); set(a2_14623, NM(57), t21976, SITE(14296)); t21976; });
(void)(co_await Each{({ const Value t21977 = a2_14623; ({ const Value t21978[] = {get(S37_14622, NM(7), SITE(14297)), get(S37_14622, NM(133), SITE(14298)), G.slow2_1299}; invoke(t21977, NM(945), SITE(14299), t21978, uint32_t(3)); }); })});
Value b_14624 = ({ const Value t21979 = S37_14622; ({ const Value t21980[] = {TX(995), get(S37_14622, NM(7), SITE(14300)), add(get(S37_14622, NM(133), SITE(14301)), Value(0.1)), made(SHAPE(216), {({ const Value t21981 = S37_14622; ({ const Value t21982[] = {TX(1332), TX(393), TX(1333)}; invoke(t21981, NM(946), SITE(14302), t21982, uint32_t(3)); }); })})}; invoke(t21979, NM(954), SITE(14303), t21980, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21983 = a2_14623; ({ const Value t21984[] = {TX(202), Value(1.8)}; invoke(t21983, NM(949), SITE(14304), t21984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21985 = a2_14623; ({ const Value t21986[] = {TX(670), Value(5.0)}; invoke(t21985, NM(949), SITE(14305), t21986, uint32_t(2)); }); })});
Value t0_14625 = get(S37_14622, NM(147), SITE(14306)); Value T5_14626 = ({ const Value t21987 = S37_14622; ({ const Value t21988[] = {Value(30.0), Value(60.0)}; invoke(t21987, NM(140), SITE(14307), t21988, uint32_t(2)); }); });
while (less(Value((num(get(S37_14622, NM(147), SITE(14308))) - num(t0_14625))), T5_14626, 0)) {
(void)(co_await Each{({ const Value t21989 = a2_14623; ({ const Value t21990[] = {TX(1270), Value(8.0)}; invoke(t21989, NM(949), SITE(14309), t21990, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21991 = a2_14623; ({ const Value t21992[] = {TX(670), Value(3.0)}; invoke(t21991, NM(949), SITE(14310), t21992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21993 = a2_14623; ({ const Value t21994[] = {TX(775), Value(3.3)}; invoke(t21993, NM(949), SITE(14311), t21994, uint32_t(2)); }); })});
(void)({ const bool t21995 = true; set(b_14624, NM(955), Value(t21995), SITE(14312)); t21995; });
(void)(co_await Each{({ const Value t21996 = a2_14623; ({ const Value t21997[] = {Value(0.0), G.slow2_1299}; invoke(t21996, NM(951), SITE(14313), t21997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39910
Value w1536(const Call& c) { (void)c;     Value e_15133 = c[0]; 
return ({ const Value t24294 = ({ const Value t24292 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_15133))))); ({ const Value t24293[] = {Value(16.0)}; invoke(t24292, NM(1014), SITE(15895), t24293, uint32_t(1)); }); }); ({ const Value t24295[] = {Value(2.0), TX(10)}; invoke(t24294, NM(1015), SITE(15896), t24295, uint32_t(2)); }); });
}
// function 46325
Value w1643(const Call& c) { (void)c;     Value t_16138 = c[0]; 
return ({ const Value t26459 = t_16138; invoke(t26459, NM(1086), SITE(17468), nullptr, uint32_t(0)); });
}
// drawCar 46752
Value f1685(Value ctx_16340, Value i_16341, Value x_16342, Value y_16343, Value k_16344, Value o_16345) { Globals& G = *now_; if (missing(o_16345)) o_16345 = Value(object()); 
Value a2_16346 = element(G.ART_1497, i_16341); Value d_16347 = element(G.D4_1475, i_16341);
if (!truthy(a2_16346)) {
return undefined;
}
Value p_16348 = f1665(i_16341); Value dir_16349 = ({ const Value t26782 = get(o_16345, NM(139), SITE(17671)); truthy(t26782) ? t26782 : Value(1.0); }); double px3_16350 = (num(lengthOf(a2_16346, SITE(17672))) * num(k_16344)); bool auto3_16351 = (looseEqual(get(o_16345, NM(1114), SITE(17673)), null) || equal(get(o_16345, NM(1114), SITE(17674)), TX(1495))); double size2_16352 = (truthy(get(a2_16346, NM(388), SITE(17675))) ? (px3_16350 * 1.8) : px3_16350); Value lv_16353 = (auto3_16351 ? Value(((size2_16352 < 28.0) ? 0.0 : ((size2_16352 < 230.0) ? 1.0 : 2.0))) : get(o_16345, NM(1114), SITE(17676))); double fin_16354 = (auto3_16351 ? Jmin(1.0, Jmax(0.0, ((size2_16352 - 28.0) / 20.0))) : 1.0); double fin2_16355 = (auto3_16351 ? Jmin(1.0, Jmax(0.0, ((size2_16352 - 230.0) / 60.0))) : 1.0);
bool bare6_16356 = equal(get(o_16345, NM(176), SITE(17677)), TX(1496)); Value P15_16357 = (truthy(({ const Value t26783 = get(o_16345, NM(282), SITE(17679)); !truthy(t26783) ? t26783 : Value(!bare6_16356); })) ? get(o_16345, NM(282), SITE(17678)) : null); Value tone3_16358 = ({ const Value t26784 = get(o_16345, NM(299), SITE(17680)); truthy(t26784) ? t26784 : Value(function(w1686, "", 1, {}, 2)); }); Value ink_16359 = ({ const Value t26785 = get(o_16345, NM(48), SITE(17681)); truthy(t26785) ? t26785 : G.INK3_1469; }); Value fill_16360 = (truthy(P15_16357) ? ({ const Value t26786[] = {get(P15_16357, NM(154), SITE(17682))}; call(tone3_16358, undefined, t26786, uint32_t(1)); }) : ({ const Value t26788 = get(o_16345, NM(176), SITE(17683)); truthy(t26788) ? t26788 : (truthy(get(o_16345, NM(1115), SITE(17685))) ? ({ const Value t26787[] = {G.FILL_1470, get(o_16345, NM(1115), SITE(17684)), Value(0.3)}; call(G.mix5_1500, undefined, t26787, uint32_t(3)); }) : G.FILL_1470); })); Value lum2_16361 = (truthy(P15_16357) ? ({ const Value t26789[] = {get(P15_16357, NM(154), SITE(17686))}; call(G.lumOf_1512, undefined, t26789, uint32_t(1)); }) : Value(0.0)); Value sun_16362 = (truthy(P15_16357) ? ({ const Value t26790[] = {TX(288)}; call(tone3_16358, undefined, t26790, uint32_t(1)); }) : TX(288)); Value pale2_16363 = (truthy(P15_16357) ? ({ const Value t26791[] = {G.INK3_1469}; call(tone3_16358, undefined, t26791, uint32_t(1)); }) : ink_16359); bool tiny_16364 = (!truthy(lv_16353) && (px3_16350 < 26.0)); double W9_16365 = (truthy(get(o_16345, NM(1064), SITE(17688))) ? 0.85 : (auto3_16351 ? (equal(lv_16353, Value(2.0)) ? (1.2 + (0.3 * fin2_16355)) : Jmax((tiny_16364 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_16346, NM(388), SITE(17687))) ? (px3_16350 * 1.3) : px3_16350) - 34.0) / 80.0))))) : (equal(lv_16353, Value(2.0)) ? 1.5 : (truthy(lv_16353) ? Jmax(0.95, Jmin(1.2, (px3_16350 / 85.0))) : Jmax((tiny_16364 ? 0.6 : 0.7), Jmin(1.1, (px3_16350 / 55.0))))))); double u_16366 = (num(k_16344) / 100.0); Value roll4_16367 = ({ const Value t26792 = get(o_16345, NM(553), SITE(17689)); truthy(t26792) ? t26792 : Value(0.0); });
(void)({ const Value t26793 = ctx_16340; invoke(t26793, NM(31), SITE(17690), nullptr, uint32_t(0)); });
(void)({ const Value t26794 = ctx_16340; const Value t26796 = get(t26794, NM(45), SITE(17691)); const double t26797 = (num(t26796) * num(({ const Value t26798 = get(o_16345, NM(639), SITE(17692)); !t26798.none() ? t26798 : Value(1.0); }))); set(t26794, NM(45), Value(t26797), SITE(17693)); t26797; });
(void)({ const Value t26799 = ctx_16340; ({ const Value t26800[] = {x_16342, y_16343}; invoke(t26799, NM(195), SITE(17694), t26800, uint32_t(2)); }); });
(void)({ const Value t26801 = ctx_16340; ({ const Value t26802[] = {Value((num(dir_16349) * u_16366)), Value((-u_16366))}; invoke(t26801, NM(170), SITE(17695), t26802, uint32_t(2)); }); });
if (truthy(get(o_16345, NM(1116), SITE(17696)))) {
{
double h4_16409 = (num(get(element(get(a2_16346, NM(610), SITE(17697)), 0.0), NM(152), SITE(17698))) * 100.0);
(void)({ const Value t26803 = ctx_16340; ({ const Value t26804[] = {Value(0.0), Value(h4_16409)}; invoke(t26803, NM(195), SITE(17699), t26804, uint32_t(2)); }); });
(void)({ const Value t26805 = ctx_16340; ({ const Value t26806[] = {get(o_16345, NM(1116), SITE(17700))}; invoke(t26805, NM(583), SITE(17701), t26806, uint32_t(1)); }); });
(void)({ const Value t26807 = ctx_16340; ({ const Value t26808[] = {Value(0.0), Value((-h4_16409))}; invoke(t26807, NM(195), SITE(17702), t26808, uint32_t(2)); }); });
}
}
(void)({ const Value t26810 = ({ const Value t26809 = TX(86); set(ctx_16340, NM(172), t26809, SITE(17703)); t26809; }); set(ctx_16340, NM(171), t26810, SITE(17704)); t26810; });
Value base10_16368 = get(ctx_16340, NM(45), SITE(17705));
const Value t26813 = listOf(({ const Value t26812 = get(d_16347, NM(286), SITE(17706)); truthy(t26812) ? t26812 : listed({get(d_16347, NM(444), SITE(17707)), ({ const Value t26811[] = {i_16341}; call(G.lowOf_1506, undefined, t26811, uint32_t(1)); })}); })); Value topL_16371 = element(t26813, 0.0); Value footL_16372 = element(t26813, 1.0); Value edge5_16373 = ((!truthy(P15_16357) || bare6_16356) ? ink_16359 : ({ const Value t26814 = Value(function(w1689, "", 0, {ctx_16340, topL_16371, footL_16372, fill_16360, pale2_16363, lum2_16361}, 2)); call(t26814, undefined, nullptr, uint32_t(0)); }));
Value roof5_16374 = (truthy(({ const Value t26818 = ({ const Value t26817 = ({ const Value t26816 = P15_16357; !truthy(t26816) ? t26816 : get(P15_16357, NM(13), SITE(17709)); }); !truthy(t26817) ? t26817 : Value(!truthy(get(P15_16357, NM(1117), SITE(17710)))); }); !truthy(t26818) ? t26818 : Value(!bare6_16356); })) ? ({ const Value t26815[] = {get(P15_16357, NM(13), SITE(17708))}; call(tone3_16358, undefined, t26815, uint32_t(1)); }) : fill_16360); Value lit7_16375 = ((!truthy(P15_16357) || bare6_16356) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof5_16374, sun_16362, Value(0.0)})}));
if (truthy(({ const Value t26820 = ({ const Value t26819 = lengthOf(lit7_16375, SITE(17711)); !truthy(t26819) ? t26819 : get(o_16345, NM(219), SITE(17712)); }); !truthy(t26820) ? t26820 : Value(less(get(get(o_16345, NM(219), SITE(17713)), NM(158), SITE(17714)), Value(0.03), 1)); }))) {
(void)({ const Value t26821 = lit7_16375; ({ const Value t26822[] = {listed({Value((num(get(get(o_16345, NM(219), SITE(17715)), NM(7), SITE(17716))) * num(dir_16349))), get(get(o_16345, NM(219), SITE(17717)), NM(8), SITE(17718)), get(get(o_16345, NM(219), SITE(17719)), NM(158), SITE(17720)), roof5_16374, get(get(o_16345, NM(219), SITE(17721)), NM(154), SITE(17722)), Value(1.0)})}; invoke(t26821, NM(2), SITE(17723), t26822, uint32_t(1)); }); });
}


Value rgb10_16378 = ({ const Value t26827 = ({ const Value t26825 = ({ const Value t26823 = sun_16362; ({ const Value t26824[] = {regex(TX(1497), "gi")}; invoke(t26823, NM(1075), SITE(17724), t26824, uint32_t(1)); }); }); ({ const Value t26826[] = {Value(function(w1694, "", 1, {}, 2))}; invoke(t26825, NM(16), SITE(17725), t26826, uint32_t(1)); }); }); ({ const Value t26828[] = {TX(1)}; invoke(t26827, NM(17), SITE(17726), t26828, uint32_t(1)); }); }); Value grey_16379 = (truthy(P15_16357) ? ({ const Value t26829[] = {TX(1498)}; call(tone3_16358, undefined, t26829, uint32_t(1)); }) : ink_16359); Value rubber2_16380 = (!truthy(P15_16357) ? ink_16359 : Value(function(w1695, "", 1, {ctx_16340, tone3_16358}, 2)));











if (!equal(ctx_16340, G.onto2_1478)) {
{
(void)(G.onto2_1478 = ctx_16340);
(G.canvas_1479 = (G.canvas_1479 + 1.0));
}
}
Value night11_16393 = ({ Value t26831 = (truthy(P15_16357) ? ({ const Value t26830[] = {TX(585)}; call(tone3_16358, undefined, t26830, uint32_t(1)); }) : TX(2)); add(t26831, Value(G.canvas_1479)); }); Value inked2_16395 = (truthy(P15_16357) ? grey_16379 : ink_16359);

Value lean5_16397 = ({ Value t26835 = ({ const Value t26832 = get(o_16345, NM(184), SITE(17727)); truthy(t26832) ? t26832 : Value(0.0); }); add(t26835, Value(({ Value t26834 = get(a2_16346, NM(798), SITE(17728)); (num(t26834) * (1.0 - num(({ const Value t26833 = get(o_16345, NM(1031), SITE(17729)); truthy(t26833) ? t26833 : Value(0.0); })))); }))); });





Value wheel6_16405 = Value(function(w1737, "wheel6", 2, {o_16345, ctx_16340, roll4_16367, dir_16349, p_16348, lv_16353, Value(W9_16365), Value(u_16366), base10_16368, P15_16357, rubber2_16380, ink_16359, tone3_16358, Value(fin2_16355), a2_16346, Value(bare6_16356), Value(tiny_16364)}, 2));

if (({ Value t26836 = get(o_16345, NM(310), SITE(17730)); !equal(t26836, ({ 0.0; undefined; })); })) {
{
(void)({ Value t26838 = ({ Value t26837 = get(a2_16346, NM(610), SITE(17731)); element(t26837, get(o_16345, NM(310), SITE(17732))); }); f1737(t26838, get(o_16345, NM(310), SITE(17733)), o_16345, ctx_16340, roll4_16367, dir_16349, p_16348, lv_16353, W9_16365, u_16366, base10_16368, P15_16357, rubber2_16380, ink_16359, tone3_16358, fin2_16355, a2_16346, bare6_16356, tiny_16364); });
(void)({ const Value t26839 = ctx_16340; invoke(t26839, NM(38), SITE(17734), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26840 = ctx_16340; invoke(t26840, NM(31), SITE(17735), nullptr, uint32_t(0)); });
(void)f1715(o_16345, ctx_16340, lean5_16397, a2_16346, d_16347);
(void)f1703(get(p_16348, NM(562), SITE(17736)), (W9_16365 * 0.8), 0.6, undefined, P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378);
(void)({ Value t26841 = get(p_16348, NM(1118), SITE(17737)); f1688(t26841, (bare6_16356 ? null : G.VOID_1473), undefined, undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
(void)f1714(get(p_16348, NM(1119), SITE(17738)), lv_16353, tiny_16364, o_16345, fin2_16355, fin_16354, bare6_16356, W9_16365, ink_16359, ctx_16340, P15_16357, fill_16360, base10_16368, d_16347, tone3_16358, p_16348, inked2_16395, u_16366, grey_16379, edge5_16373, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378, night11_16393);
(void)({ const Value t26842 = ctx_16340; invoke(t26842, NM(38), SITE(17739), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26843 = lv_16353; !truthy(t26843) ? t26843 : P15_16357; }))) {
for (Walk t26844(get(p_16348, NM(1074), SITE(17740))); t26844.next();) { Value q2_16707 = t26844.now();
(void)f1617(ctx_16340, q2_16707, base10_16368, tone3_16358, !!truthy(get(o_16345, NM(1064), SITE(17741))));
}
} else {
if (truthy(lv_16353)) {
for (Walk t26845(get(p_16348, NM(1074), SITE(17742))); t26845.next();) { Value q2_16708 = t26845.now();
{
(void)({ const Value t26846 = base10_16368; set(ctx_16340, NM(45), t26846, SITE(17743)); t26846; });
(void)({ const Value t26847 = fill_16360; set(ctx_16340, NM(173), t26847, SITE(17744)); t26847; });
(void)({ const double t26848 = (2.0 * num(get(q2_16708, NM(152), SITE(17745)))); set(ctx_16340, NM(177), Value(t26848), SITE(17746)); t26848; });
(void)({ const Value t26849 = ctx_16340; invoke(t26849, NM(174), SITE(17747), nullptr, uint32_t(0)); });
(void)({ const Value t26850 = get(q2_16708, NM(198), SITE(17748)); ({ const Value t26851[] = {Value(function(w1741, "", 2, {ctx_16340}, 2))}; invoke(t26850, NM(21), SITE(17749), t26851, uint32_t(1)); }); });
(void)({ const Value t26852 = ctx_16340; invoke(t26852, NM(178), SITE(17750), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_16347, NM(475), SITE(17751)), TX(1499))) {
{
(void)({ Value t26853 = get(p_16348, NM(1104), SITE(17752)); f1688(t26853, (bare6_16356 ? null : G.VOID_1473), undefined, undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
(void)f1739(a2_16346, wheel6_16405, P15_16357, lv_16353, d_16347, o_16345, ctx_16340, base10_16368, fin_16354);
}
}
(void)({ const Value t26854 = ctx_16340; invoke(t26854, NM(31), SITE(17753), nullptr, uint32_t(0)); });
(void)f1715(o_16345, ctx_16340, lean5_16397, a2_16346, d_16347);
if (!tiny_16364) {
(void)f1703(get(p_16348, NM(580), SITE(17754)), (W9_16365 * 0.9), 0.8, undefined, P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378);
}
(void)f1714(get(p_16348, NM(1120), SITE(17755)), lv_16353, tiny_16364, o_16345, fin2_16355, fin_16354, bare6_16356, W9_16365, ink_16359, ctx_16340, P15_16357, fill_16360, base10_16368, d_16347, tone3_16358, p_16348, inked2_16395, u_16366, grey_16379, edge5_16373, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378, night11_16393);
(void)({ const Value t26855 = ctx_16340; invoke(t26855, NM(38), SITE(17756), nullptr, uint32_t(0)); });
(void)({ const Value t26856 = ctx_16340; invoke(t26856, NM(31), SITE(17757), nullptr, uint32_t(0)); });
(void)f1715(o_16345, ctx_16340, lean5_16397, a2_16346, d_16347);
if (truthy(({ const Value t26857 = get(p_16348, NM(283), SITE(17758)); !truthy(t26857) ? t26857 : lv_16353; }))) {
(void)f1688(get(p_16348, NM(283), SITE(17759)), null, Value((W9_16365 * 0.9)), Value((0.75 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}
if (truthy(get(d_16347, NM(1121), SITE(17760)))) {
(void)f1708(1.0, o_16345, a2_16346, i_16341, d_16347, tone3_16358, grey_16379, base10_16368, ctx_16340, W9_16365, u_16366);
}
(void)({ Value t26858 = get(p_16348, NM(951), SITE(17761)); f1688(t26858, fill_16360, Value((truthy(P15_16357) ? 0.0 : W9_16365)), undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(P15_16357)) {
(void)f1700(get(p_16348, NM(951), SITE(17762)), Value(1.0), P15_16357, d_16347, ctx_16340, base10_16368, tone3_16358, p_16348, lv_16353, o_16345, px3_16350, a2_16346, i_16341, lit7_16375, topL_16371, footL_16372, lum2_16361, rgb10_16378, sun_16362);
}
(void)({ Value t26859 = get(p_16348, NM(218), SITE(17763)); Value t26860 = G.GLASS4_1471; f1688(t26859, t26860, Value((truthy(lv_16353) ? (W9_16365 * 0.7) : 0.0)), Value((0.7 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(({ const Value t26861 = get(p_16348, NM(1077), SITE(17764)); !truthy(t26861) ? t26861 : lv_16353; }))) {
{
(void)({ Value t26863 = get(p_16348, NM(1077), SITE(17765)); f1688(t26863, (truthy(P15_16357) ? ({ const Value t26862[] = {TX(383)}; call(tone3_16358, undefined, t26862, uint32_t(1)); }) : fill_16360), Value((W9_16365 * 0.6)), Value((0.6 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(({ const Value t26864 = P15_16357; !truthy(t26864) ? t26864 : get(o_16345, NM(1064), SITE(17766)); }))) {
{
for (Walk t26865(get(p_16348, NM(1105), SITE(17767))); t26865.next();) { Value q2_16711 = t26865.now();
if ((({ Value t26866 = element(get(q2_16711, NM(8), SITE(17768)), 1.0); (num(t26866) - num(element(get(q2_16711, NM(8), SITE(17769)), 0.0))); }) > 1.5)) {
(void)f1616(ctx_16340, q2_16711, base10_16368, tone3_16358);
}
}
}
}
}
}
if (truthy(lv_16353)) {
for (Walk t26867(get(p_16348, NM(1078), SITE(17770))); t26867.next();) { Value q2_16712 = t26867.now();
if (truthy(P15_16357)) { (void)f1615(ctx_16340, q2_16712, base10_16368, tone3_16358, !!truthy(get(o_16345, NM(1064), SITE(17771))));
 } else { (void)f1688(get(q2_16712, NM(236), SITE(17772)), fill_16360, Value((W9_16365 * 0.6)), Value((0.6 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
 }
}
}
(void)f1711(get(p_16348, NM(281), SITE(17773)), P15_16357, lv_16353, W9_16365, ctx_16340, d_16347, o_16345, tone3_16358, base10_16368, fin2_16355, p_16348, a2_16346, rgb10_16378, fin_16354, edge5_16373, grey_16379, ink_16359, u_16366, i_16341);
if (truthy(({ const Value t26868 = get(p_16348, NM(830), SITE(17774)); !truthy(t26868) ? t26868 : lv_16353; }))) {
(void)({ Value t26870 = get(p_16348, NM(830), SITE(17775)); f1688(t26870, (truthy(P15_16357) ? ({ const Value t26869[] = {TX(1500)}; call(tone3_16358, undefined, t26869, uint32_t(1)); }) : G.GLASS4_1471), Value((W9_16365 * 0.5)), Value((0.3 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(get(p_16348, NM(1107), SITE(17776)))) {
for (Walk t26871(get(p_16348, NM(1107), SITE(17777))); t26871.next();) { Value q2_16713 = t26871.now();
{
if (truthy(P15_16357)) {
(void)f1604(ctx_16340, q2_16713, base10_16368, rgb10_16378, !!truthy(get(o_16345, NM(1064), SITE(17778))));
} else {
if (!equal(get(q2_16713, NM(56), SITE(17779)), TX(1412))) {
(void)({ Value t26872 = get(q2_16713, NM(236), SITE(17780)); f1688(t26872, G.GLASS4_1471, undefined, undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
}
}
}
}
if (truthy(({ const Value t26873 = lv_16353; !truthy(t26873) ? t26873 : P15_16357; }))) {
{
Value L3_16714 = (truthy(get(o_16345, NM(1064), SITE(17782))) ? get(p_16348, NM(1064), SITE(17781)) : p_16348);
if (truthy(get(o_16345, NM(1064), SITE(17783)))) {
{
(void)({ const Value t26874 = get(L3_16714, NM(1108), SITE(17784)); ({ const Value t26875[] = {Value(function(w1742, "", 1, {ctx_16340, rgb10_16378, base10_16368, Value(fin2_16355), Value(u_16366)}, 2))}; invoke(t26874, NM(21), SITE(17785), t26875, uint32_t(1)); }); });
(void)({ const Value t26876 = get(L3_16714, NM(1109), SITE(17786)); ({ const Value t26877[] = {Value(function(w1743, "", 1, {ctx_16340, rgb10_16378, base10_16368, Value(fin2_16355), Value(u_16366)}, 2))}; invoke(t26876, NM(21), SITE(17787), t26877, uint32_t(1)); }); });
if (truthy(get(L3_16714, NM(1110), SITE(17788)))) {
{
(void)({ const double t26878 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t26878), SITE(17789)); t26878; });
(void)({ const Value t26880 = ({ const Value t26879[] = {TX(1501)}; call(tone3_16358, undefined, t26879, uint32_t(1)); }); set(ctx_16340, NM(25), t26880, SITE(17790)); t26880; });
(void)({ const Value t26881 = ctx_16340; ({ const Value t26882[] = {get(L3_16714, NM(1110), SITE(17791))}; invoke(t26881, NM(176), SITE(17792), t26882, uint32_t(1)); }); });
}
}
(void)f1705(get(L3_16714, NM(318), SITE(17793)), Jmax(1.1, (0.4 * u_16366)), (0.8 * fin_16354), lit7_16375, lum2_16361, ctx_16340, o_16345, u_16366, base10_16368, topL_16371, footL_16372, fill_16360, d_16347);
}
}
(void)({ Value t26883 = get(L3_16714, NM(576), SITE(17794)); f1705(t26883, (truthy(get(o_16345, NM(1064), SITE(17795))) ? Jmax(1.1, (0.42 * u_16366)) : (equal(lv_16353, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_16354), lit7_16375, lum2_16361, ctx_16340, o_16345, u_16366, base10_16368, topL_16371, footL_16372, fill_16360, d_16347); });
(void)f1706(get(L3_16714, NM(1122), SITE(17796)), fin_16354, lit7_16375, ctx_16340, lum2_16361, u_16366, base10_16368, topL_16371, footL_16372, fill_16360, d_16347);
if (equal(lv_16353, Value(2.0))) {
(void)({ Value t26884 = get(L3_16714, NM(1123), SITE(17797)); f1705(t26884, (truthy(get(o_16345, NM(1064), SITE(17798))) ? Jmax(0.8, (0.3 * u_16366)) : 0.8), (0.6 * fin2_16355), lit7_16375, lum2_16361, ctx_16340, o_16345, u_16366, base10_16368, topL_16371, footL_16372, fill_16360, d_16347); });
}
(void)f1697(get(p_16348, NM(951), SITE(17799)), P15_16357, lv_16353, W9_16365, edge5_16373, ctx_16340, lit7_16375, fin2_16355, u_16366, base10_16368, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347);
}
} else {
if (truthy(P15_16357)) {
{
(void)f1697(get(p_16348, NM(951), SITE(17800)), P15_16357, lv_16353, W9_16365, edge5_16373, ctx_16340, lit7_16375, fin2_16355, u_16366, base10_16368, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347);
}
} else {
if (truthy(lv_16353)) {
{
(void)({ Value t26885 = get(p_16348, NM(576), SITE(17801)); f1688(t26885, null, Value((equal(lv_16353, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
(void)f1688(get(p_16348, NM(1122), SITE(17802)), null, Value(0.9), Value((0.72 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
if (equal(lv_16353, Value(2.0))) {
(void)f1688(get(p_16348, NM(1123), SITE(17803)), null, Value(0.75), Value((0.5 * fin2_16355)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}
}
}
}
}
if ((!tiny_16364 || !truthy(get(a2_16346, NM(388), SITE(17804))))) {
{
(void)({ Value t26886 = get(p_16348, NM(608), SITE(17805)); f1688(t26886, fill_16360, Value((truthy(P15_16357) ? 0.0 : W9_16365)), undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(({ const Value t26887 = P15_16357; !truthy(t26887) ? t26887 : get(p_16348, NM(608), SITE(17806)); }))) {
{
(void)f1700(get(p_16348, NM(608), SITE(17807)), undefined, P15_16357, d_16347, ctx_16340, base10_16368, tone3_16358, p_16348, lv_16353, o_16345, px3_16350, a2_16346, i_16341, lit7_16375, topL_16371, footL_16372, lum2_16361, rgb10_16378, sun_16362);
(void)f1697(get(p_16348, NM(608), SITE(17808)), P15_16357, lv_16353, W9_16365, edge5_16373, ctx_16340, lit7_16375, fin2_16355, u_16366, base10_16368, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347);
}
}
}
}
(void)f1714(get(p_16348, NM(1124), SITE(17809)), lv_16353, tiny_16364, o_16345, fin2_16355, fin_16354, bare6_16356, W9_16365, ink_16359, ctx_16340, P15_16357, fill_16360, base10_16368, d_16347, tone3_16358, p_16348, inked2_16395, u_16366, grey_16379, edge5_16373, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378, night11_16393);
if (truthy(get(o_16345, NM(72), SITE(17810)))) {
(void)f1688(get(p_16348, NM(665), SITE(17811)), fill_16360, Value(W9_16365), undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}

if (truthy(get(p_16348, NM(563), SITE(17812)))) {
(void)({ Value t26892 = get(p_16348, NM(563), SITE(17813)); Value t26893 = (truthy(get(o_16345, NM(564), SITE(17817))) ? TX(1502) : (truthy(get(o_16345, NM(72), SITE(17816))) ? TX(1503) : (truthy(P15_16357) ? ({ Value t26891 = element(({ const Value t26888[] = {i_16341}; call(G.tailAt_1504, undefined, t26888, uint32_t(1)); }), 1.0); f1744(t26891, 11.0, ({ const Value t26889 = (truthy(get(o_16345, NM(1064), SITE(17814))) ? listed({TX(1504), TX(1505), TX(1506), TX(1507), TX(1508)}) : listed({TX(1509), TX(1510), TX(1511)})); ({ const Value t26890[] = {Value(function(w1746, "", 1, {P15_16357}, 2))}; invoke(t26889, NM(16), SITE(17815), t26890, uint32_t(1)); }); }), ctx_16340, tone3_16358); }) : TX(1512)))); f1688(t26892, t26893, Value((equal(lv_16353, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(get(p_16348, NM(570), SITE(17818)))) {
(void)({ Value t26895 = get(p_16348, NM(570), SITE(17819)); Value t26896 = (truthy(get(o_16345, NM(72), SITE(17822))) ? TX(1513) : (truthy(P15_16357) ? ({ Value t26894 = element(get(d_16347, NM(272), SITE(17820)), 1.0); f1744(t26894, 13.0, (truthy(get(o_16345, NM(1064), SITE(17821))) ? listed({TX(1514), TX(1515), TX(1516), TX(1517), TX(1518)}) : listed({TX(1519), TX(1520), TX(1521)})), ctx_16340, tone3_16358); }) : (equal(lv_16353, Value(2.0)) ? TX(1522) : null))); f1688(t26895, t26896, Value((truthy(lv_16353) ? 0.8 : 0.0)), Value((0.7 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(({ const Value t26897 = get(p_16348, NM(1125), SITE(17823)); !truthy(t26897) ? t26897 : Value(equal(lv_16353, Value(2.0))); }))) {
(void)({ Value t26899 = get(p_16348, NM(1125), SITE(17824)); f1688(t26899, (truthy(get(o_16345, NM(72), SITE(17825))) ? TX(1523) : ({ const Value t26898[] = {TX(1524)}; call(tone3_16358, undefined, t26898, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_16355)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(({ const Value t26901 = ({ const Value t26900 = get(p_16348, NM(1126), SITE(17826)); !truthy(t26900) ? t26900 : P15_16357; }); !truthy(t26901) ? t26901 : lv_16353; }))) {
{
(void)({ const Value t26902 = base10_16368; set(ctx_16340, NM(45), t26902, SITE(17827)); t26902; });
(void)({ const Value t26904 = ({ const Value t26903[] = {TX(1525)}; call(tone3_16358, undefined, t26903, uint32_t(1)); }); set(ctx_16340, NM(25), t26904, SITE(17828)); t26904; });
(void)({ const Value t26905 = ctx_16340; ({ const Value t26906[] = {get(p_16348, NM(1126), SITE(17829))}; invoke(t26905, NM(176), SITE(17830), t26906, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26907 = get(p_16348, NM(602), SITE(17831)); !truthy(t26907) ? t26907 : lv_16353; }))) {
(void)({ Value t26909 = get(p_16348, NM(602), SITE(17832)); f1688(t26909, (truthy(P15_16357) ? ({ const Value t26908[] = {TX(1526)}; call(tone3_16358, undefined, t26908, uint32_t(1)); }) : TX(1527)), Value(0.7), Value((0.5 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(lv_16353)) {
{
(void)({ Value t26912 = get(p_16348, NM(1127), SITE(17833)); f1688(t26912, (truthy(({ const Value t26911 = get(d_16347, NM(1128), SITE(17835)); !truthy(t26911) ? t26911 : P15_16357; })) ? ({ const Value t26910[] = {get(d_16347, NM(1128), SITE(17834))}; call(tone3_16358, undefined, t26910, uint32_t(1)); }) : fill_16360), Value(0.9), Value((0.85 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(({ const Value t26913 = P15_16357; !truthy(t26913) ? t26913 : get(p_16348, NM(1127), SITE(17836)); }))) {
{
Value B13_16724 = ({ const Value t26922 = ({ const Value t26920 = ({ const Value t26918 = ({ const Value t26916 = ({ const Value t26914 = Value(array()); ({ const Value t26915[] = {get(d_16347, NM(1127), SITE(17837))}; invoke(t26914, NM(402), SITE(17838), t26915, uint32_t(1)); }); }); ({ const Value t26917[] = {TX(220)}; invoke(t26916, NM(17), SITE(17839), t26917, uint32_t(1)); }); }); ({ const Value t26919[] = {regex(TX(1528), "")}; invoke(t26918, NM(20), SITE(17840), t26919, uint32_t(1)); }); }); ({ const Value t26921[] = {Value(function(w1747, "", 1, {}, 2))}; invoke(t26920, NM(52), SITE(17841), t26921, uint32_t(1)); }); }); ({ const Value t26923[] = {Value(function(w1748, "", 1, {}, 2))}; invoke(t26922, NM(16), SITE(17842), t26923, uint32_t(1)); }); }); double y02_16725 = num(({ const Value t26924 = global(NM(14), SITE(17843)); ({ Arr* t26925 = array(1); spread(t26925, B13_16724); const Value t26925r = invoke(t26924, NM(302), SITE(17844), t26925->a, uint32_t(t26925->n)); keep(t26925); t26925r; }); })); double y12_16726 = num(({ const Value t26926 = global(NM(14), SITE(17845)); ({ Arr* t26927 = array(1); spread(t26927, B13_16724); const Value t26927r = invoke(t26926, NM(303), SITE(17846), t26927->a, uint32_t(t26927->n)); keep(t26927); t26927r; }); })); Value g_16727 = ({ const Value t26928 = ctx_16340; ({ const Value t26929[] = {Value(0.0), Value(y12_16726), Value(0.0), Value(y02_16725)}; invoke(t26928, NM(280), SITE(17847), t26929, uint32_t(4)); }); });
(void)({ const Value t26930 = g_16727; ({ const Value t26931[] = {Value(0.0), glue({TX(89), rgb10_16378, TX(1529)})}; invoke(t26930, NM(43), SITE(17848), t26931, uint32_t(2)); }); });
(void)({ const Value t26932 = g_16727; ({ const Value t26933[] = {Value(0.35), glue({TX(89), rgb10_16378, TX(1530)})}; invoke(t26932, NM(43), SITE(17849), t26933, uint32_t(2)); }); });
(void)({ const Value t26934 = g_16727; ({ const Value t26935[] = {Value(0.55), TX(1531)}; invoke(t26934, NM(43), SITE(17850), t26935, uint32_t(2)); }); });
(void)({ const Value t26936 = g_16727; ({ const Value t26937[] = {Value(1.0), TX(1532)}; invoke(t26936, NM(43), SITE(17851), t26937, uint32_t(2)); }); });
(void)({ const Value t26938 = base10_16368; set(ctx_16340, NM(45), t26938, SITE(17852)); t26938; });
(void)({ const Value t26939 = g_16727; set(ctx_16340, NM(25), t26939, SITE(17853)); t26939; });
(void)({ const Value t26940 = ctx_16340; ({ const Value t26941[] = {get(p_16348, NM(1127), SITE(17854))}; invoke(t26940, NM(176), SITE(17855), t26941, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26942 = lv_16353; !truthy(t26942) ? t26942 : get(p_16348, NM(1085), SITE(17856)); }))) {
{
(void)({ Value t26944 = get(p_16348, NM(1085), SITE(17857)); f1688(t26944, (truthy(P15_16357) ? ({ const Value t26943[] = {TX(383)}; call(tone3_16358, undefined, t26943, uint32_t(1)); }) : fill_16360), Value((W9_16365 * 0.6)), Value((0.6 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(({ const Value t26945 = P15_16357; !truthy(t26945) ? t26945 : get(o_16345, NM(1064), SITE(17858)); }))) {
{
for (Walk t26946(get(p_16348, NM(1106), SITE(17859))); t26946.next();) { Value q2_16730 = t26946.now();
if ((({ Value t26947 = element(get(q2_16730, NM(8), SITE(17860)), 1.0); (num(t26947) - num(element(get(q2_16730, NM(8), SITE(17861)), 0.0))); }) > 1.5)) {
(void)f1616(ctx_16340, q2_16730, base10_16368, tone3_16358);
}
}
}
}
}
}
if (truthy(({ const Value t26949 = get(p_16348, NM(563), SITE(17862)); !truthy(t26949) ? t26949 : ({ const Value t26948 = get(o_16345, NM(564), SITE(17863)); truthy(t26948) ? t26948 : get(o_16345, NM(72), SITE(17864)); }); }))) {
{
const Value t26951 = listOf(({ const Value t26950[] = {i_16341}; call(G.tailAt_1504, undefined, t26950, uint32_t(1)); })); Value X_16731 = element(t26951, 0.0); Value Y_16732 = element(t26951, 1.0); Value hot3_16733 = get(o_16345, NM(564), SITE(17865)); double r_16734 = ({ double t26952 = (truthy(hot3_16733) ? 26.0 : 13.0); Jmax(t26952, ((truthy(hot3_16733) ? 8.0 : 3.6) / u_16366)); }); Value g_16735 = ({ const Value t26953 = ctx_16340; ({ const Value t26954[] = {X_16731, Y_16732, Value(0.0), X_16731, Y_16732, Value(r_16734)}; invoke(t26953, NM(42), SITE(17866), t26954, uint32_t(6)); }); });
for (Walk t26955((truthy(hot3_16733) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26955.next();) { const Value t26956 = listOf(t26955.now()); Value q2_16736 = element(t26956, 0.0); Value v_16737 = element(t26956, 1.0);
(void)({ const Value t26957 = g_16735; ({ const Value t26958[] = {q2_16736, glue({TX(1533), Value((truthy(hot3_16733) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_16733) ? 52.0 : 40.0)), TX(1), v_16737, TX(21)})}; invoke(t26957, NM(43), SITE(17867), t26958, uint32_t(2)); }); });
}
(void)({ const Value t26959 = base10_16368; set(ctx_16340, NM(45), t26959, SITE(17868)); t26959; });
(void)({ const Value t26960 = g_16735; set(ctx_16340, NM(25), t26960, SITE(17869)); t26960; });
(void)({ const Value t26961 = ctx_16340; ({ const Value t26962[] = {Value((num(X_16731) - r_16734)), Value((num(Y_16732) - r_16734)), Value((2.0 * r_16734)), Value((2.0 * r_16734))}; invoke(t26961, NM(44), SITE(17870), t26962, uint32_t(4)); }); });
if (truthy(hot3_16733)) {
{
(void)({ const Value t26963 = TX(282); set(ctx_16340, NM(25), t26963, SITE(17871)); t26963; });
double c2_16738 = Jmax(2.4, (1.1 / u_16366)); double h4_16739 = Jmax(5.0, (1.7 / u_16366));
(void)({ const Value t26964 = ctx_16340; ({ const Value t26965[] = {Value((num(X_16731) - c2_16738)), Value((num(Y_16732) - h4_16739)), Value((2.0 * c2_16738)), Value((2.0 * h4_16739))}; invoke(t26964, NM(44), SITE(17872), t26965, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26966 = get(o_16345, NM(601), SITE(17873)); !truthy(t26966) ? t26966 : get(d_16347, NM(272), SITE(17874)); }))) {
{
const Value t26967 = listOf(get(d_16347, NM(272), SITE(17875))); Value X_16740 = element(t26967, 0.0); Value Y_16741 = element(t26967, 1.0); double r_16742 = Jmax(30.0, (9.0 / u_16366)); Value g_16743 = ({ const Value t26968 = ctx_16340; ({ const Value t26969[] = {X_16740, Y_16741, Value(0.0), X_16740, Y_16741, Value(r_16742)}; invoke(t26968, NM(42), SITE(17876), t26969, uint32_t(6)); }); });
for (Walk t26970(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26970.next();) { const Value t26971 = listOf(t26970.now()); Value q2_16744 = element(t26971, 0.0); Value v_16745 = element(t26971, 1.0);
(void)({ const Value t26972 = g_16743; ({ const Value t26973[] = {q2_16744, glue({TX(1534), v_16745, TX(21)})}; invoke(t26972, NM(43), SITE(17877), t26973, uint32_t(2)); }); });
}
(void)({ const Value t26974 = base10_16368; set(ctx_16340, NM(45), t26974, SITE(17878)); t26974; });
(void)({ const Value t26975 = g_16743; set(ctx_16340, NM(25), t26975, SITE(17879)); t26975; });
(void)({ const Value t26976 = ctx_16340; ({ const Value t26977[] = {Value((num(X_16740) - r_16742)), Value((num(Y_16741) - r_16742)), Value((2.0 * r_16742)), Value((2.0 * r_16742))}; invoke(t26976, NM(44), SITE(17880), t26977, uint32_t(4)); }); });
}
}
(void)({ const Value t26978 = ctx_16340; invoke(t26978, NM(38), SITE(17881), nullptr, uint32_t(0)); });
if (equal(get(d_16347, NM(475), SITE(17882)), TX(1499))) {
(void)f1739(a2_16346, wheel6_16405, P15_16357, lv_16353, d_16347, o_16345, ctx_16340, base10_16368, fin_16354);
}
(void)({ const Value t26979 = ctx_16340; invoke(t26979, NM(31), SITE(17883), nullptr, uint32_t(0)); });
(void)f1715(o_16345, ctx_16340, lean5_16397, a2_16346, d_16347);
if (truthy(({ const bool t26980 = (!tiny_16364 || !truthy(get(a2_16346, NM(388), SITE(17884)))); t26980 ? Value(t26980) : get(d_16347, NM(668), SITE(17885)); }))) {
(void)f1703(get(p_16348, NM(499), SITE(17886)), W9_16365, 1.0, undefined, P15_16357, fill_16360, base10_16368, ctx_16340, o_16345, lv_16353, d_16347, edge5_16373, grey_16379, ink_16359, u_16366, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378);
}
if (truthy(({ const Value t26982 = get(p_16348, NM(32), SITE(17887)); !truthy(t26982) ? t26982 : ({ const bool t26981 = (!tiny_16364 || !truthy(get(a2_16346, NM(388), SITE(17888)))); t26981 ? Value(t26981) : get(d_16347, NM(668), SITE(17889)); }); }))) {
{
(void)({ Value t26984 = get(p_16348, NM(32), SITE(17890)); f1688(t26984, (truthy(P15_16357) ? ({ const Value t26983[] = {TX(1535)}; call(tone3_16358, undefined, t26983, uint32_t(1)); }) : fill_16360), Value(W9_16365), Value(1.0), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(P15_16357)) {
{
Value g_16746 = ({ const Value t26985 = ctx_16340; ({ const Value t26986[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26985, NM(280), SITE(17891), t26986, uint32_t(4)); }); });
(void)({ const Value t26987 = g_16746; ({ const Value t26988[] = {Value(0.0), TX(1496)}; invoke(t26987, NM(43), SITE(17892), t26988, uint32_t(2)); }); });
(void)({ const Value t26989 = g_16746; ({ const Value t26990[] = {Value(1.0), TX(1536)}; invoke(t26989, NM(43), SITE(17893), t26990, uint32_t(2)); }); });
(void)({ const Value t26991 = base10_16368; set(ctx_16340, NM(45), t26991, SITE(17894)); t26991; });
(void)({ const Value t26992 = g_16746; set(ctx_16340, NM(25), t26992, SITE(17895)); t26992; });
(void)({ const Value t26993 = ctx_16340; ({ const Value t26994[] = {get(p_16348, NM(32), SITE(17896))}; invoke(t26993, NM(176), SITE(17897), t26994, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_16353)) {
(void)f1688(get(p_16348, NM(1129), SITE(17898)), null, Value(0.85), Value((0.6 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}
(void)f1714(get(p_16348, NM(1130), SITE(17899)), lv_16353, tiny_16364, o_16345, fin2_16355, fin_16354, bare6_16356, W9_16365, ink_16359, ctx_16340, P15_16357, fill_16360, base10_16368, d_16347, tone3_16358, p_16348, inked2_16395, u_16366, grey_16379, edge5_16373, sun_16362, lum2_16361, topL_16371, footL_16372, rgb10_16378, night11_16393);
if (!equal(get(o_16345, NM(1131), SITE(17900)), Value(false))) {
{
Value g_16747 = get(p_16348, NM(596), SITE(17901)); Value coat3_16748 = Value(function(w1749, "coat3", 0, {Value(tiny_16364), base10_16368, ctx_16340, ink_16359, grey_16379, Value(W9_16365), g_16747, P15_16357, tone3_16358, Value(u_16366)}, 2));
if (truthy(g_16747)) {
{
(void)({ const Value t26995[] = {get(g_16747, NM(804), SITE(17902)), get(g_16747, NM(1132), SITE(17903)), get(g_16747, NM(573), SITE(17904))}; call(coat3_16748, undefined, t26995, uint32_t(3)); });
if (truthy(({ const Value t26996 = get(o_16345, NM(1133), SITE(17905)); !truthy(t26996) ? t26996 : Value(less(get(get(o_16345, NM(1133), SITE(17906)), NM(665), SITE(17907)), Value(0.01), 1)); }))) {
{
Value up6_16753 = ({ const Value t26997[] = {get(d_16347, NM(596), SITE(17908)), get(o_16345, NM(1133), SITE(17909))}; call(G.raised_1517, undefined, t26997, uint32_t(2)); });
(void)({ Arr* t26998 = array(1); spread(t26998, get(up6_16753, NM(579), SITE(17910))); const Value t26998r = call(coat3_16748, undefined, t26998->a, uint32_t(t26998->n)); keep(t26998); t26998r; });
(void)({ const Value t26999[] = {get(up6_16753, NM(1027), SITE(17911))}; call(coat3_16748, undefined, t26999, uint32_t(1)); });
}
} else {
(void)({ const Value t27000[] = {get(g_16747, NM(690), SITE(17912)), get(g_16747, NM(1027), SITE(17913))}; call(coat3_16748, undefined, t27000, uint32_t(2)); });
}
}
}
if (truthy(get(d_16347, NM(1076), SITE(17914)))) {
{
const Value t27001 = listOf(get(d_16347, NM(1076), SITE(17915))); Value hx7_16754 = element(t27001, 0.0); Value hy2_16755 = element(t27001, 1.0); Value t_16756 = element(t27001, 2.0); Value kind3_16757 = element(t27001, 3.0);
(void)({ const Value t27002 = ctx_16340; invoke(t27002, NM(31), SITE(17916), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_16340; ({ const Value t27004[] = {hx7_16754, hy2_16755}; invoke(t27003, NM(195), SITE(17917), t27004, uint32_t(2)); }); });
(void)({ const Value t27005 = ctx_16340; ({ const Value t27006[] = {Value((-num(t_16756)))}; invoke(t27005, NM(583), SITE(17918), t27006, uint32_t(1)); }); });
(void)({ Value t27007 = call(G.HAT_1491, undefined, nullptr, uint32_t(0)); f1688(t27007, (tiny_16364 ? ink_16359 : f1696(P15_16357, tone3_16358, d_16347)), Value((W9_16365 * 0.9)), undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
if (truthy(lv_16353)) {
(void)({ Value t27008 = call(G.VISOR_1492, undefined, nullptr, uint32_t(0)); f1688(t27008, G.GLASS4_1471, Value((W9_16365 * 0.6)), Value((0.8 * fin_16354)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (truthy(kind3_16757)) {
(void)({ Value t27009 = call(G.PEAK_1493, undefined, nullptr, uint32_t(0)); f1688(t27009, f1696(P15_16357, tone3_16358, d_16347), Value((W9_16365 * 0.8)), undefined, base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
(void)({ const Value t27010 = ctx_16340; invoke(t27010, NM(38), SITE(17919), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_16346, NM(954), SITE(17920)))) {
{
Value q2_16758 = get(a2_16346, NM(954), SITE(17921)); double X_16759 = (num(get(q2_16758, NM(7), SITE(17922))) * 100.0); double Y_16760 = (num(get(q2_16758, NM(8), SITE(17923))) * 100.0); double R4_16761 = (num(get(q2_16758, NM(152), SITE(17924))) * 100.0); Value t_16762 = ({ const Value t27011 = get(o_16345, NM(954), SITE(17925)); !t27011.none() ? t27011 : roll4_16367; }); Value s2_16763 = ({ const Value t27012 = get(o_16345, NM(559), SITE(17926)); truthy(t27012) ? t27012 : Value(0.0); });
(void)({ const Value t27013 = grey_16379; set(ctx_16340, NM(173), t27013, SITE(17927)); t27013; });
if (less(s2_16763, Value(1.0), 0)) {
for (Walk t27014((truthy(lv_16353) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t27014.next();) { Value tip2_16764 = t27014.now();
{
(void)({ const Value t27015 = ctx_16340; invoke(t27015, NM(174), SITE(17928), nullptr, uint32_t(0)); });
{ double n3_16765 = 0.0;
for (; ({ double t27017 = n3_16765; less(Value(t27017), get(q2_16758, NM(1134), SITE(17929)), 0); }); (n3_16765 = (n3_16765 + 1.0))) {
{
double h4_16766 = std::cos(num(add(t_16762, Value(({ double t27019 = ({ double t27018 = n3_16765; (t27018 * G.TAU23_1468); }); (t27019 / num(get(q2_16758, NM(1134), SITE(17930)))); }))))); double z_16767 = std::fabs(std::sin(num(add(t_16762, Value(({ double t27021 = ({ double t27020 = n3_16765; (t27020 * G.TAU23_1468); }); (t27021 / num(get(q2_16758, NM(1134), SITE(17931)))); })))))); double e_16768 = (R4_16761 * h4_16766);
if ((std::fabs(e_16768) < 12.0)) {
continue;
}
double c2_16769 = (6.5 + (4.0 * z_16767)); double f3_16770 = (((e_16768 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_16766) * 1.5))); double g_16771 = (e_16768 - f3_16770);
if (truthy(tip2_16764)) {
{
(void)({ const Value t27022 = ctx_16340; ({ const Value t27023[] = {Value((X_16759 - (c2_16769 * 0.62))), Value((Y_16760 + g_16771))}; invoke(t27022, NM(181), SITE(17932), t27023, uint32_t(2)); }); });
(void)({ const Value t27024 = ctx_16340; ({ const Value t27025[] = {Value((X_16759 - (c2_16769 * 0.5))), Value((Y_16760 + e_16768)), Value(X_16759), Value((Y_16760 + e_16768))}; invoke(t27024, NM(227), SITE(17933), t27025, uint32_t(4)); }); });
(void)({ const Value t27026 = ctx_16340; ({ const Value t27027[] = {Value((X_16759 + (c2_16769 * 0.4))), Value((Y_16760 + e_16768)), Value((X_16759 + (c2_16769 * 0.5))), Value((Y_16760 + g_16771))}; invoke(t27026, NM(227), SITE(17934), t27027, uint32_t(4)); }); });
(void)({ const Value t27028 = ctx_16340; invoke(t27028, NM(179), SITE(17935), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t27029 = ctx_16340; ({ const Value t27030[] = {Value((X_16759 - 4.0)), Value((Y_16760 + (e_16768 * 0.1)))}; invoke(t27029, NM(181), SITE(17936), t27030, uint32_t(2)); }); });
(void)({ const Value t27031 = ctx_16340; ({ const Value t27032[] = {Value((X_16759 - 4.0)), Value((Y_16760 + (e_16768 * 0.25))), Value((X_16759 - (c2_16769 * 1.25))), Value((Y_16760 + (e_16768 * 0.4))), Value((X_16759 - c2_16769)), Value((Y_16760 + (e_16768 * 0.66)))}; invoke(t27031, NM(228), SITE(17937), t27032, uint32_t(6)); }); });
(void)({ const Value t27033 = ctx_16340; ({ const Value t27034[] = {Value((X_16759 - (c2_16769 * 0.72))), Value((Y_16760 + e_16768)), Value(X_16759), Value((Y_16760 + e_16768))}; invoke(t27033, NM(227), SITE(17938), t27034, uint32_t(4)); }); });
(void)({ const Value t27035 = ctx_16340; ({ const Value t27036[] = {Value((X_16759 + (c2_16769 * 0.5))), Value((Y_16760 + e_16768)), Value((X_16759 + (c2_16769 * 0.62))), Value((Y_16760 + (e_16768 * 0.66)))}; invoke(t27035, NM(227), SITE(17939), t27036, uint32_t(4)); }); });
(void)({ const Value t27037 = ctx_16340; ({ const Value t27038[] = {Value((X_16759 + (c2_16769 * 0.75))), Value((Y_16760 + (e_16768 * 0.4))), Value((X_16759 + 4.0)), Value((Y_16760 + (e_16768 * 0.25))), Value((X_16759 + 4.0)), Value((Y_16760 + (e_16768 * 0.1)))}; invoke(t27037, NM(228), SITE(17940), t27038, uint32_t(6)); }); });
(void)({ const Value t27039 = ctx_16340; invoke(t27039, NM(179), SITE(17941), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_16764)) {
{
if (truthy(P15_16357)) {
{
(void)({ const double t27040 = (num(base10_16368) * (1.0 - num(s2_16763))); set(ctx_16340, NM(45), Value(t27040), SITE(17942)); t27040; });
(void)({ const Value t27042 = ({ const Value t27041[] = {TX(1537)}; call(tone3_16358, undefined, t27041, uint32_t(1)); }); set(ctx_16340, NM(25), t27042, SITE(17943)); t27042; });
(void)({ const Value t27043 = ctx_16340; invoke(t27043, NM(176), SITE(17944), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t27044 = (num(base10_16368) * (1.0 - num(s2_16763))); set(ctx_16340, NM(45), Value(t27044), SITE(17945)); t27044; });
(void)({ const Value t27046 = (truthy(P15_16357) ? ({ const Value t27045[] = {TX(1538)}; call(tone3_16358, undefined, t27045, uint32_t(1)); }) : fill_16360); set(ctx_16340, NM(25), t27046, SITE(17946)); t27046; });
(void)({ const Value t27047 = ctx_16340; invoke(t27047, NM(176), SITE(17947), nullptr, uint32_t(0)); });
(void)f1687(Value((W9_16365 * 0.9)), Value((0.9 * (1.0 - num(s2_16763)))), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27048 = ctx_16340; invoke(t27048, NM(178), SITE(17948), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_16763, Value(0.0), 1)) {
{
(void)({ const Value t27049 = ctx_16340; invoke(t27049, NM(174), SITE(17949), nullptr, uint32_t(0)); });
(void)({ const Value t27050 = ctx_16340; ({ const Value t27051[] = {Value(X_16759), Value(Y_16760), Value(7.0), Value(R4_16761), Value(0.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t27050, NM(175), SITE(17950), t27051, uint32_t(7)); }); });
(void)f1687(Value(0.8), Value((0.45 * num(s2_16763))), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27052 = ctx_16340; invoke(t27052, NM(178), SITE(17951), nullptr, uint32_t(0)); });
(void)({ const Value t27053 = ctx_16340; invoke(t27053, NM(174), SITE(17952), nullptr, uint32_t(0)); });
(void)({ const Value t27054 = ctx_16340; ({ const Value t27055[] = {Value(X_16759), Value((Y_16760 - R4_16761))}; invoke(t27054, NM(181), SITE(17953), t27055, uint32_t(2)); }); });
(void)({ const Value t27056 = ctx_16340; ({ const Value t27057[] = {Value(X_16759), Value((Y_16760 + R4_16761))}; invoke(t27056, NM(180), SITE(17954), t27057, uint32_t(2)); }); });
(void)f1687(Value(2.2), Value((0.22 * num(s2_16763))), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27058 = ctx_16340; invoke(t27058, NM(178), SITE(17955), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27059 = ctx_16340; invoke(t27059, NM(38), SITE(17956), nullptr, uint32_t(0)); });
(void)({ const Value t27060 = ctx_16340; invoke(t27060, NM(38), SITE(17957), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c;  return Value(f1685(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 47053
Value w1713(const Call& c) { (void)c;   const Value g_16528 = c.fn->held_()[0]; const Value l_16529 = c.fn->held_()[1]; const Value tone3_16358 = c.fn->held_()[2];  Value h4_16530 = c[0]; Value n3_16531 = c[1]; 
return ({ const Value t27443 = g_16528; ({ const Value t27444[] = {Value((num(n3_16531) / (num(lengthOf(l_16529, SITE(18249))) - 1.0))), ({ const Value t27445[] = {h4_16530}; call(tone3_16358, undefined, t27445, uint32_t(1)); })}; invoke(t27443, NM(43), SITE(18250), t27444, uint32_t(2)); }); });
}
// above 49429
Value f1768(Value K_17111, double on13_17112, Value rain2_17113) { Globals& G = *now_; 
if ((on13_17112 < 0.02)) {
return undefined;
}
const Value t28908 = K_17111; needObject(t28908); Value c2_17114 = get(t28908, NM(154), SITE(19046)); Value css12_17115 = get(t28908, NM(248), SITE(19047)); Value mixc17_17116 = get(t28908, NM(249), SITE(19048)); Value L3_17117 = get(t28908, NM(186), SITE(19049)); Value box10_17118 = get(t28908, NM(107), SITE(19050)); Value right_17119 = get(t28908, NM(315), SITE(19051)); Value yh_17120 = get(t28908, NM(642), SITE(19052)); Value el2_17121 = get(L3_17117, NM(339), SITE(19053)); Value P15_17122 = ({ const Value t28909[] = {K_17111}; call(G.place2_1594, undefined, t28909, uint32_t(1)); }); Value up6_17123 = ({ const Value t28910[] = {el2_17121, Value((-5.0)), Value(6.0)}; call(G.ease_227, undefined, t28910, uint32_t(3)); }); double low9_17124 = ({ Value t28913 = ({ const Value t28911[] = {el2_17121, Value((-5.0)), Value(0.0)}; call(G.ease_227, undefined, t28911, uint32_t(3)); }); (num(t28913) * (1.0 - num(({ const Value t28912[] = {el2_17121, Value(7.0), Value(17.0)}; call(G.ease_227, undefined, t28912, uint32_t(3)); })))); }); double w_17125 = (num(right_17119) - num(get(box10_17118, NM(7), SITE(19054)))); double dim15_17126 = (1.0 - (0.55 * num(rain2_17113)));
Value base10_17127 = ({ const Value t28914[] = {({ const Value t28915 = L3_17117; ({ const Value t28916[] = {Value(0.0), Value(22.0)}; invoke(t28915, NM(336), SITE(19055), t28916, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17123)) * dim15_17126) * (1.0 - (0.5 * low9_17124))))}; call(mixc17_17116, undefined, t28914, uint32_t(3)); }); Value hor_17128 = ({ const Value t28917[] = {({ const Value t28918[] = {({ const Value t28919 = L3_17117; ({ const Value t28920[] = {Value(0.0), Value(3.0)}; invoke(t28919, NM(336), SITE(19056), t28920, uint32_t(2)); }); }), base10_17127, Value(0.4)}; call(mixc17_17116, undefined, t28918, uint32_t(3)); }), get(L3_17117, NM(246), SITE(19057)), Value(((0.16 * low9_17124) * dim15_17126))}; call(mixc17_17116, undefined, t28917, uint32_t(3)); }); Value g_17129 = ({ const Value t28921 = c2_17114; ({ const Value t28922[] = {Value(0.0), get(box10_17118, NM(8), SITE(19058)), Value(0.0), yh_17120}; invoke(t28921, NM(280), SITE(19059), t28922, uint32_t(4)); }); });
(void)({ const Value t28923 = g_17129; ({ const Value t28924[] = {Value(0.0), ({ const Value t28925[] = {base10_17127, Value((0.92 * on13_17112))}; call(css12_17115, undefined, t28925, uint32_t(2)); })}; invoke(t28923, NM(43), SITE(19060), t28924, uint32_t(2)); }); });
(void)({ const Value t28926 = g_17129; ({ const Value t28927[] = {Value(0.62), ({ const Value t28928[] = {base10_17127, Value((0.88 * on13_17112))}; call(css12_17115, undefined, t28928, uint32_t(2)); })}; invoke(t28926, NM(43), SITE(19061), t28927, uint32_t(2)); }); });
(void)({ const Value t28929 = g_17129; ({ const Value t28930[] = {Value(1.0), ({ const Value t28931[] = {hor_17128, Value((0.3 * on13_17112))}; call(css12_17115, undefined, t28931, uint32_t(2)); })}; invoke(t28929, NM(43), SITE(19062), t28930, uint32_t(2)); }); });
(void)({ const Value t28932 = g_17129; set(c2_17114, NM(25), t28932, SITE(19063)); t28932; });
(void)({ const Value t28933 = c2_17114; ({ const Value t28934[] = {get(box10_17118, NM(7), SITE(19064)), get(box10_17118, NM(8), SITE(19065)), Value(w_17125), Value((num(yh_17120) - num(get(box10_17118, NM(8), SITE(19066)))))}; invoke(t28933, NM(44), SITE(19067), t28934, uint32_t(4)); }); });
double k_17130 = ({ double t28936 = ((on13_17112 * dim15_17126) * num(get(P15_17122, NM(212), SITE(19068)))); (t28936 * num(({ const Value t28935[] = {el2_17121, Value((-4.0)), Value(2.0)}; call(G.ease_227, undefined, t28935, uint32_t(3)); }))); });
if ((k_17130 > 0.02)) {
{
double R4_17131 = (Jmax(w_17125, (num(yh_17120) - num(get(box10_17118, NM(8), SITE(19069))))) * 0.8); Value r_17132 = ({ const Value t28937 = c2_17114; ({ const Value t28938[] = {get(P15_17122, NM(108), SITE(19070)), get(P15_17122, NM(256), SITE(19071)), Value(0.0), get(P15_17122, NM(108), SITE(19072)), get(P15_17122, NM(256), SITE(19073)), Value(R4_17131)}; invoke(t28937, NM(42), SITE(19074), t28938, uint32_t(6)); }); }); Value q2_17133 = ({ const Value t28939[] = {get(L3_17117, NM(246), SITE(19075)), G.WHITE8_1584, Value((0.35 + (0.35 * num(({ const Value t28940[] = {el2_17121, Value(6.0), Value(25.0)}; call(G.ease_227, undefined, t28940, uint32_t(3)); })))))}; call(mixc17_17116, undefined, t28939, uint32_t(3)); });
for (Walk t28941(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28941.next();) { const Value t28942 = listOf(t28941.now()); Value u_17134 = element(t28942, 0.0); Value a2_17135 = element(t28942, 1.0);
(void)({ const Value t28943 = r_17132; ({ const Value t28944[] = {u_17134, ({ const Value t28945[] = {q2_17133, Value((num(a2_17135) * k_17130))}; call(css12_17115, undefined, t28945, uint32_t(2)); })}; invoke(t28943, NM(43), SITE(19076), t28944, uint32_t(2)); }); });
}
(void)({ const Value t28946 = r_17132; set(c2_17114, NM(25), t28946, SITE(19077)); t28946; });
(void)({ const Value t28947 = c2_17114; ({ const Value t28948[] = {get(box10_17118, NM(7), SITE(19078)), get(box10_17118, NM(8), SITE(19079)), Value(w_17125), Value((num(yh_17120) - num(get(box10_17118, NM(8), SITE(19080)))))}; invoke(t28947, NM(44), SITE(19081), t28948, uint32_t(4)); }); });
}
}
return undefined;
}
// sunAt 51131
Value f1806(Value world_17733, double day17_17734, double el2_17735) { 

return listed({f1808(0.3, 12.5, world_17733, day17_17734, el2_17735), f1808(12.5, 23.9, world_17733, day17_17734, el2_17735)});
}
// function 52180
Value w1816(const Call& c) { (void)c;     Value a2_17784 = c[0]; Value b_17785 = c[1]; 
return (({ Value t30086 = element(b_17785, 0.0); less(t30086, add(element(a2_17784, 0.0), Value(0.001)), 1); }) ? b_17785 : a2_17784);
}
// function 55246
Value w1942(const Call& c) { (void)c;     Value q2_18623 = c[0]; 
return Value(less(get(q2_18623, NM(202), SITE(20744)), Value(0.3), 1));
}
// lights 55421
Value f1989(Value K_18763, Value time_18764) { Globals& G = *now_; 
Value out10_18765 = Value(array()); const Value t31888 = K_18763; needObject(t31888); Value c2_18766 = get(t31888, NM(154), SITE(20861)); Value PX_18767 = get(t31888, NM(311), SITE(20862)); Value PY_18768 = get(t31888, NM(312), SITE(20863)); Value world_18769 = get(t31888, NM(144), SITE(20864)); Value css12_18770 = get(t31888, NM(248), SITE(20865)); Value mixc17_18771 = get(t31888, NM(249), SITE(20866)); Value L3_18772 = get(t31888, NM(186), SITE(20867)); Value near13_18773 = get(t31888, NM(212), SITE(20868)); Value f3_18774 = get(t31888, NM(196), SITE(20869)); Value dz_18775 = get(t31888, NM(300), SITE(20870)); Value BLACK22_18776 = get(t31888, NM(1052), SITE(20871)); Value box10_18777 = get(t31888, NM(107), SITE(20872)); Value right_18778 = get(t31888, NM(315), SITE(20873)); Value smear_18779 = get(t31888, NM(387), SITE(20874)); Value kind3_18780 = ({ const Value t31894 = ({ const Value t31893 = ({ Value t31890; t31890 = ({ const Value t31891 = get(get(world_18769, NM(78), SITE(20875)), NM(72), SITE(20876)); if (t31891.none()) goto L31889; get(t31891, NM(56), SITE(20877)); }); L31889: t31890; }); truthy(t31893) ? t31893 : ({ Value t31892 = made(SHAPE(365), {TX(1806), TX(1806), TX(184), TX(1806)}); element(t31892, get(get(world_18769, NM(78), SITE(20878)), NM(49), SITE(20879))); }); }); truthy(t31894) ? t31894 : TX(1387); });
for (Walk t31895(near13_18773); t31895.next();) { Value i_18781 = t31895.now();
{
if (!equal(get(i_18781, NM(56), SITE(20880)), TX(219))) {
continue;
}
Value q2_18782 = ({ const Value t31896 = world_18769; ({ const Value t31897[] = {get(i_18781, NM(77), SITE(20881))}; invoke(t31896, NM(141), SITE(20882), t31897, uint32_t(1)); }); }); Value zf_18783 = add(({ const Value t31898[] = {q2_18782}; call(G.farOf_243, undefined, t31898, uint32_t(1)); }), Value(0.9)); double zn_18784 = (num(({ const Value t31899[] = {q2_18782}; call(G.nearOf_242, undefined, t31899, uint32_t(1)); })) - 0.7);
if ((({ Value t31901 = ({ const Value t31900[] = {add(get(i_18781, NM(77), SITE(20883)), Value(14.0)), zf_18783}; call(PX_18767, undefined, t31900, uint32_t(2)); }); less(t31901, Value((num(get(box10_18777, NM(7), SITE(20884))) - 60.0)), 0); }) || ({ Value t31903 = ({ const Value t31902[] = {Value((num(get(i_18781, NM(77), SITE(20885))) - 14.0)), zf_18783}; call(PX_18767, undefined, t31902, uint32_t(2)); }); less(t31903, add(right_18778, Value(60.0)), 1); }))) {
continue;
}
const Value t31904 = listOf(f23(i_18781, time_18764, get(world_18769, NM(78), SITE(20886)))); Value now4_18785 = element(t31904, 0.0);

if (equal(kind3_18780, TX(1387))) {
{
(void)f1991(zf_18783, Value((num(get(i_18781, NM(77), SITE(20887))) - 9.0)), 3.0, 0.0, out10_18765, f3_18774, dz_18775, PX_18767, PY_18768, world_18769, mixc17_18771, L3_18772, kind3_18780, smear_18779, css12_18770, c2_18766, BLACK22_18776, now4_18785);
(void)f1991(Value(zn_18784), Value((num(get(i_18781, NM(77), SITE(20888))) - 9.4)), 3.0, 0.0, out10_18765, f3_18774, dz_18775, PX_18767, PY_18768, world_18769, mixc17_18771, L3_18772, kind3_18780, smear_18779, css12_18770, c2_18766, BLACK22_18776, now4_18785);
}
} else {
{
(void)f1991(zf_18783, add(get(i_18781, NM(77), SITE(20889)), Value(9.0)), 5.2, (-2.4), out10_18765, f3_18774, dz_18775, PX_18767, PY_18768, world_18769, mixc17_18771, L3_18772, kind3_18780, smear_18779, css12_18770, c2_18766, BLACK22_18776, now4_18785);
(void)f1991(Value(zn_18784), Value((num(get(i_18781, NM(77), SITE(20890))) - 10.0)), 3.0, 0.0, out10_18765, f3_18774, dz_18775, PX_18767, PY_18768, world_18769, mixc17_18771, L3_18772, kind3_18780, smear_18779, css12_18770, c2_18766, BLACK22_18776, now4_18785);
}
}
}
}
return out10_18765;
}
// function 55964
Value w2016(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18888 = c.fn->held_()[0];  Value r_19128 = c[0]; Value p_19129 = c[1]; 
return ({ const Value t32672[] = {L3_18888, get(L3_18888, NM(127), SITE(21096)), Value((num(r_19128) * 0.97)), p_19129}; call(G.window__1854, undefined, t32672, uint32_t(4)); });
}
// up6 58039
Value f2058(Value i_19850, Value k2_19851, Box* PX_19418, Box* X02_19517, double dX_19516, Value za_19840, Box* PY_19419, double m3_19842, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value P15_19520, Value V4_19521, Box* yh_19415, Box* H0_19412, Value way3_19835, Value world_19384) { if (missing(k2_19851)) k2_19851 = Value(0.0); 
return listed({f2318(add(X02_19517->v, Value((num(i_19850) * dX_19516))), za_19840, carX_19413, s2_19405, f3_19403, dz_19395), Value(({ double t34913 = (f2319(Value(f2056(i_19850, P15_19520, V4_19521)), za_19840, yh_19415, H0_19412, f3_19403, dz_19395) - 1.0); (t34913 - ({ double t34912 = ((m3_19842 * num(k2_19851)) * 0.6); (t34912 * f2057(i_19850, way3_19835, X02_19517, dX_19516, world_19384, P15_19520, V4_19521)); })); }))});
}
// dim15 59861
Value f2200(Value q2_20968, Box* tone3_19482, Value z_20962, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
return ({ const Value t37769 = q2_20968; !truthy(t37769) ? t37769 : ({ const Value t37764[] = {({ const Value t37765[] = {f2339(z_20962, ({ const Value t37766 = L3_19439->v; ({ const Value t37767[] = {({ const Value t37768[] = {q2_20968}; call(G.hex3_1812, undefined, t37768, uint32_t(1)); })}; invoke(t37766, NM(282), SITE(24222), t37767, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(24223)), Value((0.3 * num(get(L3_19439->v, NM(218), SITE(24224)))))}; call(G.mixc2_1814, undefined, t37765, uint32_t(3)); })}; call(G.css2_1813, undefined, t37764, uint32_t(1)); }); });
}
// sees3 57190
Value f2343(Value q2_21857, Box* moves_21853) { 
return Value(function(w2344, "", 0, {Value(reinterpret_cast<uint64_t>(moves_21853), 0), q2_21857}, 2));
}
// rigTrailer 64742
bool f2500(Value K_22651, Value o_22652, Value z_22653, Value H6_22654) { Globals& G = *now_; 
Value q2_22655 = ({ Value t41257 = G.RIG_2102; element(t41257, get(o_22652, NM(158), SITE(26462))); });
if (!truthy(q2_22655)) {
return false;
}
(void)f2498(K_22651, o_22652, z_22653, H6_22654, 1.0, Value(function(w2501, "", 3, {o_22652, q2_22655, K_22651, z_22653}, 2)));
return true;
}
Value w2500(const Call& c) { (void)c;  return Value(f2500(c[0], c[1], c[2], c[3])); }
// function 74777
Value w2784(const Call& c) { (void)c;   const double X_24718 = num(c.fn->held_()[0]);  Value q2_24730 = c[0]; 
return Value(((equal(get(q2_24730, NM(56), SITE(29139)), TX(56)) && less(Value(X_24718), add(get(q2_24730, NM(77), SITE(29140)), Value(70.0)), 1)) && (X_24718 < (num(get(q2_24730, NM(75), SITE(29141))) - 90.0))));
}
// sand 76129
Value f2853(Value K_25195, Value z_25196, Value i0_25197, Value N8_25198, Value x02_25199, Value dx_25200, Value SP_25201, Value Y_25202, Value tint4_25203) { Globals& G = *now_; if (missing(tint4_25203)) tint4_25203 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46574 = K_25195; needObject(t46574); Value c2_25204 = get(t46574, NM(154), SITE(29716)); Value L3_25205 = get(t46574, NM(186), SITE(29717)); Value css12_25206 = get(t46574, NM(248), SITE(29718)); Value mixc17_25207 = get(t46574, NM(249), SITE(29719)); Value tone3_25208 = get(t46574, NM(299), SITE(29720)); Value world_25209 = get(t46574, NM(144), SITE(29721)); Value PY_25210 = get(t46574, NM(312), SITE(29722)); Value on13_25211 = Value(array()); Value sd_25212 = get(world_25209, NM(131), SITE(29723)); double first3_25213 = double(i32(num(i0_25197)) & i32(1.0));
{ double i_25217 = first3_25213;
for (; less(Value(i_25217), N8_25198, 0); (void)(i_25217 = (i_25217 + 2.0))) {
{
double X_25218 = (num(add(i0_25197, Value(i_25217))) * num(dx_25200));
(void)({ const Value t46576 = on13_25211; ({ const Value t46577[] = {(((less(({ const Value t46578 = world_25209; ({ const Value t46579[] = {Value(X_25218), Value(function(w2854, "", 1, {}, 2))}; invoke(t46578, NM(317), SITE(29724), t46579, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46580 = get(K_25195, NM(78), SITE(29725)); ({ const Value t46581[] = {Value(X_25218), Value(95.0)}; invoke(t46580, NM(53), SITE(29726), t46581, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46582 = get(K_25195, NM(78), SITE(29727)); ({ const Value t46583[] = {Value(X_25218), z_25196}; invoke(t46582, NM(321), SITE(29728), t46583, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25199, Value((i_25217 * num(SP_25201)))), element(Y_25202, i_25217), Value(X_25218), Value(i_25217)}) : null)}; invoke(t46576, NM(2), SITE(29729), t46577, uint32_t(1)); }); });
}
} }
Value runs5_25214 = Value(array());
Value l_25215 = Value(array());
for (Walk t46584(({ Arr* t46585 = array(2); spread(t46585, on13_25211); t46585->push(null); Value{t46585}; })); t46584.next();) { Value p_25220 = t46584.now();
{
if (truthy(p_25220)) {
(void)({ const Value t46586 = l_25215; ({ const Value t46587[] = {p_25220}; invoke(t46586, NM(2), SITE(29730), t46587, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25215, SITE(29731)), Value(3.0), 1)) {
(void)({ const Value t46588 = runs5_25214; ({ const Value t46589[] = {l_25215}; invoke(t46588, NM(2), SITE(29732), t46589, uint32_t(1)); }); });
}
(void)(l_25215 = Value(array()));
}
}
}
}
double z2_25216 = (less(z_25196, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46590(runs5_25214); t46590.next();) { Value q2_25221 = t46590.now();
{
Value n3_25222 = lengthOf(q2_25221, SITE(29733)); bool a2_25223 = less(element(element(q2_25221, 0.0), 3.0), Value(2.0), 1); bool b_25224 = ({ Value t46591 = element(element(q2_25221, (num(n3_25222) - 1.0)), 3.0); less(t46591, Value((num(N8_25198) - 3.0)), 0); });
{ double i_25226 = 0.0;
for (; ((i_25226 < 4.0) && ({ double t46593 = i_25226; (t46593 < double(i32(num(n3_25222)) >> (u32(1.0) & 31))); })); (i_25226 = (i_25226 + 1.0))) {
for (Walk t46594(listed({listed({element(q2_25221, i_25226), Value(a2_25223)}), listed({element(q2_25221, ({ double t46596 = (num(n3_25222) - 1.0); (t46596 - i_25226); })), Value(b_25224)})})); t46594.next();) { const Value t46595 = listOf(t46594.now()); Value p_25227 = element(t46595, 0.0); Value cut3_25228 = element(t46595, 1.0);
if (truthy(cut3_25228)) {
(void)({ const Value t46603 = ({ const Value t46597[] = {Value(({ Value t46601 = element(p_25227, 1.0); Jmax(num(t46601), num(({ const Value t46598[] = {({ const Value t46599 = get(K_25195, NM(78), SITE(29734)); ({ const Value t46600[] = {element(p_25227, 2.0), Value(z2_25216)}; invoke(t46599, NM(53), SITE(29735), t46600, uint32_t(2)); }); }), Value(z2_25216)}; call(PY_25210, undefined, t46598, uint32_t(2)); }))); })), element(p_25227, 1.0), ({ Value t46602 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46602, i_25226); })}; call(G.mix3_225, undefined, t46597, uint32_t(3)); }); put(p_25227, Value(1.0), t46603); t46603; });
}
}
} }
if (less(z_25196, Value(80.0), 0)) {
{
(void)({ const Value t46604 = c2_25204; invoke(t46604, NM(174), SITE(29736), nullptr, uint32_t(0)); });
(void)({ const Value t46605 = q2_25221; ({ const Value t46606[] = {Value(function(w2855, "", 2, {c2_25204}, 2))}; invoke(t46605, NM(21), SITE(29737), t46606, uint32_t(1)); }); });
for (Walk t46607(({ const Value t46609 = ({ const Value t46608 = q2_25221; invoke(t46608, NM(226), SITE(29738), nullptr, uint32_t(0)); }); invoke(t46609, NM(216), SITE(29739), nullptr, uint32_t(0)); })); t46607.next();) { Value p_25231 = t46607.now();
(void)({ const Value t46610 = c2_25204; ({ const Value t46611[] = {element(p_25231, 0.0), ({ Value t46616 = ({ const Value t46612[] = {({ const Value t46613 = get(K_25195, NM(78), SITE(29740)); ({ const Value t46614[] = {element(p_25231, 2.0), Value(z2_25216)}; invoke(t46613, NM(53), SITE(29741), t46614, uint32_t(2)); }); }), Value(z2_25216)}; call(PY_25210, undefined, t46612, uint32_t(2)); }); add(t46616, Value((2.0 * num(({ const Value t46615[] = {sd_25212, Value(1971.0), Value((num(element(p_25231, 2.0)) / 9.0))}; call(G.noise_229, undefined, t46615, uint32_t(3)); }))))); })}; invoke(t46610, NM(180), SITE(29742), t46611, uint32_t(2)); }); });
}
(void)({ const Value t46617 = c2_25204; invoke(t46617, NM(179), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46622 = ({ const Value t46618[] = {({ const Value t46619[] = {z_25196, ({ const Value t46620 = L3_25205; ({ const Value t46621[] = {element(tint4_25203, 0.0)}; invoke(t46620, NM(282), SITE(29744), t46621, uint32_t(1)); }); })}; call(tone3_25208, undefined, t46619, uint32_t(2)); })}; call(css12_25206, undefined, t46618, uint32_t(1)); }); set(c2_25204, NM(25), t46622, SITE(29745)); t46622; });
(void)({ const Value t46623 = c2_25204; invoke(t46623, NM(176), SITE(29746), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46624 = c2_25204; invoke(t46624, NM(174), SITE(29747), nullptr, uint32_t(0)); });
(void)({ const Value t46625 = q2_25221; ({ const Value t46626[] = {Value(function(w2857, "", 2, {c2_25204}, 2))}; invoke(t46625, NM(21), SITE(29748), t46626, uint32_t(1)); }); });
for (Walk t46627(({ const Value t46629 = ({ const Value t46628 = q2_25221; invoke(t46628, NM(226), SITE(29749), nullptr, uint32_t(0)); }); invoke(t46629, NM(216), SITE(29750), nullptr, uint32_t(0)); })); t46627.next();) { Value p_25235 = t46627.now();
(void)({ const Value t46630 = c2_25204; ({ const Value t46631[] = {element(p_25235, 0.0), add(({ const Value t46632[] = {({ const Value t46633 = get(K_25195, NM(78), SITE(29751)); ({ const Value t46634[] = {element(p_25235, 2.0), Value(z2_25216)}; invoke(t46633, NM(53), SITE(29752), t46634, uint32_t(2)); }); }), Value(z2_25216)}; call(PY_25210, undefined, t46632, uint32_t(2)); }), Value(1.0))}; invoke(t46630, NM(180), SITE(29753), t46631, uint32_t(2)); }); });
}
(void)({ const Value t46635 = c2_25204; invoke(t46635, NM(179), SITE(29754), nullptr, uint32_t(0)); });
(void)({ const Value t46640 = ({ const Value t46636[] = {({ const Value t46637[] = {Value(95.0), ({ const Value t46638 = L3_25205; ({ const Value t46639[] = {element(tint4_25203, 1.0)}; invoke(t46638, NM(282), SITE(29755), t46639, uint32_t(1)); }); })}; call(tone3_25208, undefined, t46637, uint32_t(2)); })}; call(css12_25206, undefined, t46636, uint32_t(1)); }); set(c2_25204, NM(25), t46640, SITE(29756)); t46640; });
(void)({ const Value t46641 = c2_25204; invoke(t46641, NM(176), SITE(29757), nullptr, uint32_t(0)); });
(void)({ const Value t46642 = c2_25204; invoke(t46642, NM(174), SITE(29758), nullptr, uint32_t(0)); });
(void)({ const Value t46643 = q2_25221; ({ const Value t46644[] = {Value(function(w2858, "", 2, {c2_25204}, 2))}; invoke(t46643, NM(21), SITE(29759), t46644, uint32_t(1)); }); });
for (Walk t46645(({ const Value t46647 = ({ const Value t46646 = q2_25221; invoke(t46646, NM(226), SITE(29760), nullptr, uint32_t(0)); }); invoke(t46647, NM(216), SITE(29761), nullptr, uint32_t(0)); })); t46645.next();) { Value p_25238 = t46645.now();
(void)({ const Value t46648 = c2_25204; ({ const Value t46649[] = {element(p_25238, 0.0), add(({ Value t46650 = element(p_25238, 1.0); add(t46650, Value(f2856(p_25238, K_25195, sd_25212))); }), Value(1.6))}; invoke(t46648, NM(180), SITE(29762), t46649, uint32_t(2)); }); });
}
(void)({ const Value t46651 = c2_25204; invoke(t46651, NM(179), SITE(29763), nullptr, uint32_t(0)); });
(void)({ const Value t46656 = ({ const Value t46652[] = {({ const Value t46653[] = {Value(95.0), ({ const Value t46654 = L3_25205; ({ const Value t46655[] = {element(tint4_25203, 2.0)}; invoke(t46654, NM(282), SITE(29764), t46655, uint32_t(1)); }); })}; call(tone3_25208, undefined, t46653, uint32_t(2)); }), Value(0.8)}; call(css12_25206, undefined, t46652, uint32_t(2)); }); set(c2_25204, NM(25), t46656, SITE(29765)); t46656; });
(void)({ const Value t46657 = c2_25204; invoke(t46657, NM(176), SITE(29766), nullptr, uint32_t(0)); });
(void)({ const Value t46658 = c2_25204; invoke(t46658, NM(174), SITE(29767), nullptr, uint32_t(0)); });
(void)({ const Value t46659 = q2_25221; ({ const Value t46660[] = {Value(function(w2859, "", 2, {c2_25204}, 2))}; invoke(t46659, NM(21), SITE(29768), t46660, uint32_t(1)); }); });
for (Walk t46661(({ const Value t46663 = ({ const Value t46662 = q2_25221; invoke(t46662, NM(226), SITE(29769), nullptr, uint32_t(0)); }); invoke(t46663, NM(216), SITE(29770), nullptr, uint32_t(0)); })); t46661.next();) { Value p_25241 = t46661.now();
(void)({ const Value t46664 = c2_25204; ({ const Value t46665[] = {element(p_25241, 0.0), Value(({ double t46666 = (num(element(p_25241, 1.0)) - 0.4); (t46666 + (f2856(p_25241, K_25195, sd_25212) * 0.7)); }))}; invoke(t46664, NM(180), SITE(29771), t46665, uint32_t(2)); }); });
}
(void)({ const Value t46667 = c2_25204; invoke(t46667, NM(179), SITE(29772), nullptr, uint32_t(0)); });
(void)({ const Value t46670 = ({ const Value t46668[] = {({ const Value t46669[] = {get(L3_25205, NM(48), SITE(29773)), G.WHITE13_2417, Value((0.8 * num(get(L3_25205, NM(278), SITE(29774)))))}; call(mixc17_25207, undefined, t46669, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25205, NM(278), SITE(29775))))))}; call(css12_25206, undefined, t46668, uint32_t(2)); }); set(c2_25204, NM(25), t46670, SITE(29776)); t46670; });
(void)({ const Value t46671 = c2_25204; invoke(t46671, NM(176), SITE(29777), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 77641
Value f2873(Value q2_25386, double d_25387, Value K_25366) { Globals& G = *now_; if (missing(d_25387)) d_25387 = 0.3; 
return ({ const Value t47113 = K_25366; ({ const Value t47114[] = {({ const Value t47115 = K_25366; ({ const Value t47116[] = {({ const Value t47117 = get(K_25366, NM(186), SITE(30020)); ({ const Value t47118[] = {q2_25386}; invoke(t47117, NM(282), SITE(30021), t47118, uint32_t(1)); }); }), G.BLACK11_2419, Value(d_25387)}; invoke(t47115, NM(249), SITE(30022), t47116, uint32_t(3)); }); })}; invoke(t47113, NM(248), SITE(30023), t47114, uint32_t(1)); }); });
}
// h4 78166
Value f2897(double X_25635, Value dx_25619, Value i0_25616, Value N8_25617, Value Y_25621) { Globals& G = *now_; 
Value u_25636 = ({ const Value t47682[] = {Value(((X_25635 / num(dx_25619)) - num(i0_25616))), Value(0.0), Value((num(N8_25617) - 1.001))}; call(G.clamp4_224, undefined, t47682, uint32_t(3)); }); double j_25637 = double(i32(num(u_25636)) | i32(0.0));
return ({ const Value t47683[] = {element(Y_25621, j_25637), element(Y_25621, (j_25637 + 1.0)), Value((num(u_25636) - j_25637))}; call(G.mix3_225, undefined, t47683, uint32_t(3)); });
}
// railway 78589
Value f2928(Value K_25930, Value t_25931) { Globals& G = *now_; 
const Value t48295 = K_25930; needObject(t48295); Value c2_25932 = get(t48295, NM(154), SITE(30628)); Value L3_25933 = get(t48295, NM(186), SITE(30629)); Value css12_25934 = get(t48295, NM(248), SITE(30630)); Value world_25935 = get(t48295, NM(144), SITE(30631)); Value PX_25936 = get(t48295, NM(311), SITE(30632)); Value PY_25937 = get(t48295, NM(312), SITE(30633)); Value f3_25938 = get(t48295, NM(196), SITE(30634)); Value dz_25939 = get(t48295, NM(300), SITE(30635)); Value time_25940 = get(t48295, NM(148), SITE(30636)); double z_25941 = 57.0; double m3_25942 = (num(f3_25938) / num(add(Value(z_25941), dz_25939))); Value a2_25943 = add(get(t_25931, NM(77), SITE(30637)), Value(170.0)); double b_25944 = (num(get(t_25931, NM(75), SITE(30638))) - 190.0); double len2_25945 = (b_25944 - num(a2_25943)); Value mat5_25946 = ({ const Value t48296[] = {K_25930}; call(G.near6_2424, undefined, t48296, uint32_t(1)); }); Value ink_25947 = ({ const Value t48297 = K_25930; ({ const Value t48298[] = {get(K_25930, NM(48), SITE(30639)), Value(0.7)}; invoke(t48297, NM(248), SITE(30640), t48298, uint32_t(2)); }); }); Value con_25948 = ({ const Value t48299[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_25946, undefined, t48299, uint32_t(1)); }); Value dk_25949 = ({ const Value t48300[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_25946, undefined, t48300, uint32_t(1)); }); double x02_25951 = Jmax(num(a2_25943), (num(get(K_25930, NM(142), SITE(30641))) - 40.0)); double x12_25952 = Jmin(b_25944, num(add(get(K_25930, NM(143), SITE(30642)), Value(40.0))));
if ((x12_25952 < x02_25951)) {
return undefined;
}
(void)({ const double t48301 = 0.9; set(c2_25932, NM(177), Value(t48301), SITE(30643)); t48301; });
{ double i_25960 = std::ceil(((x02_25951 - 30.0) / 30.0));
for (; (i_25960 <= ((x12_25952 + 30.0) / 30.0)); (i_25960 = (i_25960 + 1.0))) {
{
double X_25961 = (i_25960 * 30.0);
if ((less(Value(X_25961), a2_25943, 0) || (X_25961 > b_25944))) {
continue;
}
Value P15_25962 = ({ const Value t48303[] = {K_25930, ({ const Value t48304[] = {Value(X_25961), Value(z_25941)}; call(PX_25936, undefined, t48304, uint32_t(2)); }), add(({ const Value t48305[] = {({ const Value t48306 = world_25935; ({ const Value t48307[] = {Value(X_25961)}; invoke(t48306, NM(40), SITE(30644), t48307, uint32_t(1)); }); }), Value(z_25941)}; call(PY_25937, undefined, t48305, uint32_t(2)); }), Value(1.0)), Value(m3_25942), ink_25947}; call(G.pen5_2427, undefined, t48303, uint32_t(5)); });
(void)({ const Value t48308 = P15_25962; ({ const Value t48309[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2524 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2524 - 1.6))}), listed({Value(2.6), Value((G.DECK_2524 - 1.6))}), listed({Value(0.8), Value((G.DECK_2524 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_25948}; invoke(t48308, NM(260), SITE(30645), t48309, uint32_t(2)); }); });
if (less(({ const Value t48310[] = {get(world_25935, NM(131), SITE(30646)), Value(2470.0), Value(i_25960)}; call(G.hash_228, undefined, t48310, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48311 = P15_25962; ({ const Value t48312[] = {({ const Value t48313[] = {Value(double(i32(i_25960) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2441, undefined, t48313, uint32_t(7)); }), ({ const Value t48314[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_25946, undefined, t48314, uint32_t(1)); }), Value(false)}; invoke(t48311, NM(260), SITE(30647), t48312, uint32_t(3)); }); });
}
}
} }
double n3_25953 = 4.0; double car3_25954 = 21.6; double cycle_25955 = (2.0 * ((len2_25945 / 14.0) + 26.0)); double way3_25956 = ((len2_25945 - 90.0) / 14.0);
for (Walk t48315(listed({Value(0.0), Value(1.0)})); t48315.next();) { Value k2_25963 = t48315.now();
{
double u_25964 = Jmod((Jmod(num(add(time_25940, Value(((num(k2_25963) * cycle_25955) * 0.47)))), cycle_25955) + cycle_25955), cycle_25955); double half5_25965 = (cycle_25955 / 2.0); double v_25966 = ((u_25964 < half5_25965) ? u_25964 : (u_25964 - half5_25965)); double dir_25967 = ((u_25964 < half5_25965) ? 1.0 : (-1.0)); Value p_25968 = ({ const Value t48316[] = {Value(v_25966), Value(13.0), Value((13.0 + way3_25956))}; call(G.ease_227, undefined, t48316, uint32_t(3)); }); Value X_25969 = ({ Value t48317 = add(a2_25943, Value(45.0)); add(t48317, Value((num(((dir_25967 > 0.0) ? p_25968 : Value((1.0 - num(p_25968))))) * (len2_25945 - 90.0)))); }); Value q2_25970 = (truthy(k2_25963) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_25971 = 0.0;
for (; (e_25971 < n3_25953); (e_25971 = (e_25971 + 1.0))) {
{
Value Xc_25972 = add(X_25969, Value(((dir_25967 * (1.5 - e_25971)) * (car3_25954 + 0.5)))); Value x_25973 = ({ const Value t48319[] = {Xc_25972, Value(z_25941)}; call(PX_25936, undefined, t48319, uint32_t(2)); });
if ((less(x_25973, Value((num(get(get(K_25930, NM(107), SITE(30648)), NM(7), SITE(30649))) - (car3_25954 * m3_25942))), 0) || less(x_25973, add(get(K_25930, NM(315), SITE(30650)), Value((car3_25954 * m3_25942))), 1))) {
continue;
}
Value P15_25974 = ({ const Value t48320[] = {K_25930, x_25973, Value(({ double t48321 = f2929(Xc_25972, PY_25937, world_25935, z_25941, m3_25942); (t48321 - ((0.5 + (num(k2_25963) * 0.2)) * m3_25942)); })), Value(m3_25942), ink_25947, Value(dir_25967)}; call(G.pen5_2427, undefined, t48320, uint32_t(6)); });
(void)({ const Value t48322 = P15_25974; ({ const Value t48323[] = {Value(((-car3_25954) / 2.0)), Value(0.3), Value(car3_25954), Value(3.1), ({ const Value t48324[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_25946, undefined, t48324, uint32_t(1)); })}; invoke(t48322, NM(107), SITE(30651), t48323, uint32_t(5)); }); });
(void)({ const Value t48325 = P15_25974; ({ const Value t48326[] = {Value(((-car3_25954) / 2.0)), Value(0.5), Value(car3_25954), Value(0.5), ({ const Value t48327[] = {q2_25970}; call(mat5_25946, undefined, t48327, uint32_t(1)); }), Value(false)}; invoke(t48325, NM(107), SITE(30652), t48326, uint32_t(6)); }); });
if (!truthy(e_25971)) {
(void)({ const Value t48328 = P15_25974; ({ const Value t48329[] = {listed({listed({Value(((car3_25954 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_25954 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_25954 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_25954 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48330[] = {q2_25970}; call(mat5_25946, undefined, t48330, uint32_t(1)); })}; invoke(t48328, NM(260), SITE(30653), t48329, uint32_t(2)); }); });
}
Value w_25975 = ({ const Value t48331 = K_25930; ({ const Value t48332[] = {({ const Value t48333 = K_25930; ({ const Value t48334[] = {({ const Value t48335 = L3_25933; ({ const Value t48336[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48335, NM(282), SITE(30654), t48336, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_25933, NM(218), SITE(30655)))))}; invoke(t48333, NM(249), SITE(30656), t48334, uint32_t(3)); }); })}; invoke(t48331, NM(248), SITE(30657), t48332, uint32_t(1)); }); });
(void)({ const Value t48337 = c2_25932; invoke(t48337, NM(174), SITE(30658), nullptr, uint32_t(0)); });
{ double j_25976 = 0.0;
for (; (j_25976 < 7.0); (j_25976 = (j_25976 + 1.0))) {
(void)({ const Value t48339 = c2_25932; ({ const Value t48340[] = {Value((num(({ const Value t48341 = P15_25974; ({ const Value t48342[] = {Value(((((-car3_25954) / 2.0) + 1.0) + (j_25976 * 2.9)))}; invoke(t48341, NM(108), SITE(30659), t48342, uint32_t(1)); }); })) - ((dir_25967 < 0.0) ? (2.1 * m3_25942) : 0.0))), ({ const Value t48343 = P15_25974; ({ const Value t48344[] = {Value(2.8)}; invoke(t48343, NM(256), SITE(30660), t48344, uint32_t(1)); }); }), Value((2.1 * m3_25942)), Value((1.35 * m3_25942))}; invoke(t48339, NM(229), SITE(30661), t48340, uint32_t(4)); }); });
} }
(void)({ const Value t48345 = w_25975; set(c2_25932, NM(25), t48345, SITE(30662)); t48345; });
(void)({ const Value t48346 = c2_25932; invoke(t48346, NM(176), SITE(30663), nullptr, uint32_t(0)); });
if ((less(get(L3_25933, NM(218), SITE(30664)), Value(0.01), 1) && !truthy(e_25971))) {
(void)({ const Value t48347[] = {K_25930, ({ const Value t48348 = P15_25974; ({ const Value t48349[] = {Value((car3_25954 / 2.0))}; invoke(t48348, NM(108), SITE(30665), t48349, uint32_t(1)); }); }), ({ const Value t48350 = P15_25974; ({ const Value t48351[] = {Value(1.0)}; invoke(t48350, NM(256), SITE(30666), t48351, uint32_t(1)); }); }), Value((3.0 * m3_25942)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_25933, NM(218), SITE(30667)))))}; call(G.glow3_2428, undefined, t48347, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48352 = c2_25932; invoke(t48352, NM(174), SITE(30668), nullptr, uint32_t(0)); });
Value l_25957 = Value(array());
{ double X_25977 = x02_25951;
for (; (X_25977 < x12_25952); (void)(X_25977 = (X_25977 + 12.0))) {
(void)({ const Value t48354 = l_25957; ({ const Value t48355[] = {Value(X_25977)}; invoke(t48354, NM(2), SITE(30669), t48355, uint32_t(1)); }); });
} }
(void)({ const Value t48356 = l_25957; ({ const Value t48357[] = {Value(x12_25952)}; invoke(t48356, NM(2), SITE(30670), t48357, uint32_t(1)); }); });
(void)({ const Value t48358 = l_25957; ({ const Value t48359[] = {Value(function(w2930, "", 2, {c2_25932, PX_25936, Value(z_25941), Value(m3_25942), PY_25937, world_25935}, 2))}; invoke(t48358, NM(21), SITE(30671), t48359, uint32_t(1)); }); });
for (Walk t48360(({ const Value t48362 = ({ const Value t48361 = l_25957; invoke(t48361, NM(226), SITE(30672), nullptr, uint32_t(0)); }); invoke(t48362, NM(216), SITE(30673), nullptr, uint32_t(0)); })); t48360.next();) { Value X_25980 = t48360.now();
(void)({ const Value t48363 = c2_25932; ({ const Value t48364[] = {({ const Value t48365[] = {X_25980, Value(z_25941)}; call(PX_25936, undefined, t48365, uint32_t(2)); }), Value((f2929(X_25980, PY_25937, world_25935, z_25941, m3_25942) + (1.7 * m3_25942)))}; invoke(t48363, NM(180), SITE(30674), t48364, uint32_t(2)); }); });
}
(void)({ const Value t48366 = c2_25932; invoke(t48366, NM(179), SITE(30675), nullptr, uint32_t(0)); });
(void)({ const Value t48367 = con_25948; set(c2_25932, NM(25), t48367, SITE(30676)); t48367; });
(void)({ const Value t48368 = c2_25932; invoke(t48368, NM(176), SITE(30677), nullptr, uint32_t(0)); });
(void)({ const Value t48369 = ink_25947; set(c2_25932, NM(173), t48369, SITE(30678)); t48369; });
(void)({ const Value t48370 = c2_25932; invoke(t48370, NM(178), SITE(30679), nullptr, uint32_t(0)); });
(void)({ const Value t48371 = c2_25932; invoke(t48371, NM(174), SITE(30680), nullptr, uint32_t(0)); });
(void)({ const Value t48372 = l_25957; ({ const Value t48373[] = {Value(function(w2931, "", 2, {c2_25932, PX_25936, Value(z_25941), Value(m3_25942), PY_25937, world_25935}, 2))}; invoke(t48372, NM(21), SITE(30681), t48373, uint32_t(1)); }); });
(void)({ const Value t48375 = ({ const Value t48374[] = {K_25930, Value(0.3)}; call(G.shade5_2503, undefined, t48374, uint32_t(2)); }); set(c2_25932, NM(173), t48375, SITE(30682)); t48375; });
(void)({ const Value t48376 = c2_25932; invoke(t48376, NM(178), SITE(30683), nullptr, uint32_t(0)); });
double k_25958 = Jmax(2.0, (Jround((len2_25945 / 1100.0)) + 1.0));
{ double i_25983 = 0.0;
for (; (i_25983 < k_25958); (i_25983 = (i_25983 + 1.0))) {
{
Value X_25984 = ({ Value t48379 = add(a2_25943, Value((G.STOPS_2525 / 2.0))); add(t48379, Value((({ double t48378 = (len2_25945 - G.STOPS_2525); (t48378 * i_25983); }) / (k_25958 - 1.0)))); }); Value x_25985 = ({ const Value t48380[] = {X_25984, Value(z_25941)}; call(PX_25936, undefined, t48380, uint32_t(2)); }); double h4_25986 = (G.STOPS_2525 / 2.0);
if ((less(x_25985, Value((num(get(get(K_25930, NM(107), SITE(30684)), NM(7), SITE(30685))) - (h4_25986 * m3_25942))), 0) || less(x_25985, add(get(K_25930, NM(315), SITE(30686)), Value((h4_25986 * m3_25942))), 1))) {
continue;
}
Value P15_25987 = ({ const Value t48381[] = {K_25930, x_25985, ({ const Value t48382[] = {({ const Value t48383 = world_25935; ({ const Value t48384[] = {X_25984}; invoke(t48383, NM(40), SITE(30687), t48384, uint32_t(1)); }); }), Value(z_25941)}; call(PY_25937, undefined, t48382, uint32_t(2)); }), Value(m3_25942), ink_25947}; call(G.pen5_2427, undefined, t48381, uint32_t(5)); }); double D10_25988 = G.DECK_2524;
(void)({ const Value t48385 = P15_25987; ({ const Value t48386[] = {Value((-h4_25986)), Value((D10_25988 - 1.8)), Value(G.STOPS_2525), Value(3.0), ({ const Value t48387[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_25946, undefined, t48387, uint32_t(1)); })}; invoke(t48385, NM(107), SITE(30688), t48386, uint32_t(5)); }); });
(void)({ const Value t48388 = P15_25987; ({ const Value t48389[] = {listed({listed({Value(((-h4_25986) - 1.0)), Value((D10_25988 + 5.4))}), listed({Value(((-h4_25986) * 0.5)), Value((D10_25988 + 7.6)), Value(0.0), Value((D10_25988 + 7.6))}), listed({Value((h4_25986 * 0.5)), Value((D10_25988 + 7.6)), Value((h4_25986 + 1.0)), Value((D10_25988 + 5.4))}), listed({Value((h4_25986 * 0.5)), Value((D10_25988 + 6.7)), Value(0.0), Value((D10_25988 + 6.7))}), listed({Value(((-h4_25986) * 0.5)), Value((D10_25988 + 6.7)), Value(((-h4_25986) - 1.0)), Value((D10_25988 + 5.4))})}), ({ const Value t48390[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_25946, undefined, t48390, uint32_t(1)); })}; invoke(t48388, NM(501), SITE(30689), t48389, uint32_t(2)); }); });
(void)({ const Value t48391 = P15_25987; ({ const Value t48392[] = {({ const Value t48393 = global(NM(169), SITE(30690)); ({ const Value t48394[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2932, "", 2, {Value(h4_25986), Value(D10_25988)}, 2))}; invoke(t48393, NM(125), SITE(30691), t48394, uint32_t(2)); }); }), ({ const Value t48395[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_25946, undefined, t48395, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_25942)))}; invoke(t48391, NM(261), SITE(30692), t48392, uint32_t(3)); }); });
(void)({ const Value t48396 = P15_25987; ({ const Value t48397[] = {Value((-6.0)), Value((D10_25988 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48398[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_25946, undefined, t48398, uint32_t(1)); })}; invoke(t48396, NM(107), SITE(30693), t48397, uint32_t(5)); }); });
(void)({ const Value t48399 = P15_25987; ({ const Value t48400[] = {({ Value t48402 = listed({TX(2057), TX(2058), TX(2059), TX(2060), TX(2061)}); element(t48402, Jmod(({ double t48401 = i_25983; (t48401 + std::floor((num(get(t_25931, NM(77), SITE(30694))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_25988 - 0.62)), Value(0.85), ({ const Value t48403[] = {G.WHITE14_2498, Value(0.95)}; call(css12_25934, undefined, t48403, uint32_t(2)); })}; invoke(t48399, NM(37), SITE(30695), t48400, uint32_t(5)); }); });
for (Walk t48404(listed({Value((-1.0)), Value(1.0)})); t48404.next();) { Value d_25991 = t48404.now();
{
(void)({ const Value t48405 = P15_25987; ({ const Value t48406[] = {listed({listed({Value(((num(d_25991) * h4_25986) * 0.72)), Value((D10_25988 - 1.8))}), listed({Value((num(d_25991) * ((h4_25986 * 0.72) + 2.4))), Value((D10_25988 - 1.8))}), listed({Value((num(d_25991) * ((h4_25986 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_25991) * ((h4_25986 * 0.72) - 12.4))), Value(0.0)})}), dk_25949}; invoke(t48405, NM(260), SITE(30696), t48406, uint32_t(2)); }); });
}
}
if (less(get(L3_25933, NM(218), SITE(30697)), Value(0.01), 1)) {
(void)({ const Value t48407[] = {K_25930, P15_25987, ({ const Value t48408 = global(NM(169), SITE(30698)); ({ const Value t48409[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2933, "", 2, {Value(h4_25986), Value(D10_25988)}, 2))}; invoke(t48408, NM(125), SITE(30699), t48409, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2482, undefined, t48407, uint32_t(6)); });
}
{ double e_25994 = 0.0;
for (; (e_25994 < 5.0); (e_25994 = (e_25994 + 1.0))) {
if (less(({ const Value t48411[] = {Value(i_25983), Value(e_25994), Value(double(i32(num(get(t_25931, NM(77), SITE(30700)))) | i32(0.0)))}; call(G.hash_228, undefined, t48411, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48412 = P15_25987; ({ const Value t48413[] = {listed({listed({listed({Value((((-h4_25986) + 8.0) + (e_25994 * 10.0))), Value((D10_25988 + 1.2))}), listed({Value((((-h4_25986) + 8.0) + (e_25994 * 10.0))), Value((D10_25988 + 2.4))})})}), ({ const Value t48414[] = {({ Value t48415 = G.FRUIT3_2484; element(t48415, e_25994); })}; call(mat5_25946, undefined, t48414, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_25942)))}; invoke(t48412, NM(261), SITE(30701), t48413, uint32_t(3)); }); });
(void)({ const Value t48416 = P15_25987; ({ const Value t48417[] = {Value((((-h4_25986) + 8.0) + (e_25994 * 10.0))), Value((D10_25988 + 2.6)), Value(0.14), ({ const Value t48418[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_25946, undefined, t48418, uint32_t(1)); }), Value(false)}; invoke(t48416, NM(246), SITE(30702), t48417, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// R4 79898
Value f2945(Value q2_26089, Value world_26078, Value K_26065) { 
return (equal(Value(kindOf(get(q2_26089, NM(1600), SITE(30838)))), TX(115)) ? ({ const Value t48611 = q2_26089; ({ const Value t48612[] = {Value(Jmod(num(({ Value t48613 = get(world_26078, NM(366), SITE(30833)); add(t48613, Value((num(get(get(K_26065, NM(146), SITE(30834)), NM(147), SITE(30835))) / 24.0))); })), 365.0))}; invoke(t48611, NM(1600), SITE(30836), t48612, uint32_t(1)); }); }) : ({ const Value t48614 = get(q2_26089, NM(1600), SITE(30837)); truthy(t48614) ? t48614 : Value(100000.0); }));
}
// cane 86560
Value f3058(Value K_27141, Value n3_27142, Value z_27143, Value i0_27144, Value N8_27145, Value x02_27146, Value dx_27147, Value SP_27148, Value Y_27149) { Globals& G = *now_; 
const Value t50691 = K_27141; needObject(t50691); Value c2_27150 = get(t50691, NM(154), SITE(32017)); Value css12_27151 = get(t50691, NM(248), SITE(32018)); Value mixc17_27152 = get(t50691, NM(249), SITE(32019)); Value L3_27153 = get(t50691, NM(186), SITE(32020)); Value world_27154 = get(t50691, NM(144), SITE(32021)); Value tone3_27155 = get(t50691, NM(299), SITE(32022)); Value f3_27156 = get(t50691, NM(196), SITE(32023)); Value dz_27157 = get(t50691, NM(300), SITE(32024)); double m3_27158 = (num(f3_27156) / num(add(z_27143, dz_27157))); Value F6_27159 = element(G.CANE_2767, z_27143); Value sd_27160 = get(world_27154, NM(131), SITE(32025)); Value ripe_27161 = ({ const Value t50692[] = {K_27141}; call(G.season2_2739, undefined, t50692, uint32_t(1)); }); double wind_27162 = (std::sin((num(get(K_27141, NM(148), SITE(32026))) * 0.8)) * 0.12);

Value green4_27165 = ({ const Value t50693[] = {z_27143, ({ const Value t50694 = L3_27153; ({ const Value t50695[] = {({ const Value t50696[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27161) * 0.4))}; call(mixc17_27152, undefined, t50696, uint32_t(3)); })}; invoke(t50694, NM(282), SITE(32027), t50695, uint32_t(1)); }); })}; call(tone3_27155, undefined, t50693, uint32_t(2)); }); Value soil_27166 = ({ const Value t50697[] = {z_27143, ({ const Value t50698 = L3_27153; ({ const Value t50699[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50698, NM(282), SITE(32028), t50699, uint32_t(1)); }); })}; call(tone3_27155, undefined, t50697, uint32_t(2)); }); Value run9_27167 = Value(array());
Box* l_27168 = box(Value(array())); Box* what_27169 = box(Value(0.0));

{ double i_27174 = 0.0;
for (; less(Value(i_27174), N8_27145, 0); (i_27174 = (i_27174 + 1.0))) {
{
double X_27175 = (num(add(i0_27144, Value(i_27174))) * num(dx_27147)); double u_27176 = ({ double t50701 = (X_27175 / num(F6_27159)); (t50701 - std::floor((X_27175 / num(F6_27159)))); }); Value on13_27177 = ({ const Value t50709 = ({ const bool t50706 = ((less(({ const Value t50702[] = {K_27141, Value(X_27175), TX(2104)}; call(G.share5_2765, undefined, t50702, uint32_t(3)); }), Value(0.55), 1) && (u_27176 > 0.05)) && (u_27176 < 0.95)); !t50706 ? Value(t50706) : ({ const bool t50705 = less(z_27143, Value(130.0), 1); t50705 ? Value(t50705) : ({ const Value t50703 = K_27141; ({ const Value t50704[] = {Value(X_27175), Value(26.0)}; invoke(t50703, NM(320), SITE(32029), t50704, uint32_t(2)); }); }); }); }); !truthy(t50709) ? t50709 : Value(less(({ const Value t50707 = get(K_27141, NM(78), SITE(32030)); ({ const Value t50708[] = {Value(X_27175), z_27143}; invoke(t50707, NM(321), SITE(32031), t50708, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27178 = (truthy(on13_27177) ? f3060(X_27175, sd_27160, F6_27159, n3_27142) : (-1.0)); double w_27179 = ((h4_27178 < 0.0) ? 0.0 : ((h4_27178 == 0.0) ? 1.0 : ((h4_27178 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27179), what_27169->v)) {
{
(void)f3061(l_27168, run9_27167, what_27169);
(void)(what_27169->v = Value(w_27179));
}
}
if (truthy(w_27179)) {
(void)({ const Value t50710 = l_27168->v; ({ const Value t50711[] = {listed({add(x02_27146, Value((i_27174 * num(SP_27148)))), element(Y_27149, i_27174), Value(h4_27178), add(i0_27144, Value(i_27174))})}; invoke(t50710, NM(2), SITE(32032), t50711, uint32_t(1)); }); });
}
}
} }
(void)f3061(l_27168, run9_27167, what_27169);
for (Walk t50712(run9_27167); t50712.next();) { const Value t50713 = listOf(t50712.now()); Value w_27180 = element(t50713, 0.0); Value q2_27181 = element(t50713, 1.0);
{
(void)({ const Value t50714 = c2_27150; invoke(t50714, NM(174), SITE(32033), nullptr, uint32_t(0)); });
if (equal(w_27180, Value(1.0))) {
{
double d_27182 = Jmax(1.4, (({ Value t50719 = ({ const Value t50715 = K_27141; ({ const Value t50716[] = {Value(0.0), Value((num(z_27143) * 0.84))}; invoke(t50715, NM(312), SITE(32034), t50716, uint32_t(2)); }); }); (num(t50719) - num(({ const Value t50717 = K_27141; ({ const Value t50718[] = {Value(0.0), z_27143}; invoke(t50717, NM(312), SITE(32035), t50718, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t50720 = c2_27150; ({ const Value t50721[] = {element(element(q2_27181, 0.0), 0.0), element(element(q2_27181, 0.0), 1.0)}; invoke(t50720, NM(181), SITE(32036), t50721, uint32_t(2)); }); });
for (Walk t50722(q2_27181); t50722.next();) { Value p_27183 = t50722.now();
(void)({ const Value t50723 = c2_27150; ({ const Value t50724[] = {element(p_27183, 0.0), element(p_27183, 1.0)}; invoke(t50723, NM(180), SITE(32037), t50724, uint32_t(2)); }); });
}
for (Walk t50725(({ const Value t50727 = ({ const Value t50726 = q2_27181; invoke(t50726, NM(226), SITE(32038), nullptr, uint32_t(0)); }); invoke(t50727, NM(216), SITE(32039), nullptr, uint32_t(0)); })); t50725.next();) { Value p_27184 = t50725.now();
(void)({ const Value t50728 = c2_27150; ({ const Value t50729[] = {element(p_27184, 0.0), add(element(p_27184, 1.0), Value(d_27182))}; invoke(t50728, NM(180), SITE(32040), t50729, uint32_t(2)); }); });
}
(void)({ const Value t50730 = c2_27150; invoke(t50730, NM(179), SITE(32041), nullptr, uint32_t(0)); });
(void)({ const Value t50732 = ({ const Value t50731[] = {soil_27166, Value(0.9)}; call(css12_27151, undefined, t50731, uint32_t(2)); }); set(c2_27150, NM(25), t50732, SITE(32042)); t50732; });
(void)({ const Value t50733[] = {Value(function(w3062, "", 0, {c2_27150}, 2))}; call(G.plain_468, undefined, t50733, uint32_t(1)); });
continue;
}
}
(void)({ const Value t50734 = c2_27150; ({ const Value t50735[] = {element(element(q2_27181, 0.0), 0.0), add(element(element(q2_27181, 0.0), 1.0), Value(2.0))}; invoke(t50734, NM(181), SITE(32043), t50735, uint32_t(2)); }); });
for (Walk t50736(q2_27181); t50736.next();) { Value p_27185 = t50736.now();
{
Value j_27186 = ({ const Value t50737[] = {element(p_27185, 3.0), n3_27142}; call(G.hash_228, undefined, t50737, uint32_t(2)); }); double k_27187 = (equal(w_27180, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t50738 = c2_27150; ({ const Value t50739[] = {Value((({ Value t50740 = element(p_27185, 0.0); (num(t50740) - (num(SP_27148) * 0.3)); }) + ((wind_27162 * m3_27158) * k_27187))), Value(({ Value t50742 = element(p_27185, 1.0); (num(t50742) - (num(({ Value t50741 = element(p_27185, 2.0); add(t50741, Value((k_27187 * ((0.7 * num(j_27186)) - 0.2)))); })) * m3_27158)); }))}; invoke(t50738, NM(180), SITE(32044), t50739, uint32_t(2)); }); });
(void)({ const Value t50743 = c2_27150; ({ const Value t50744[] = {({ Value t50745 = element(p_27185, 0.0); add(t50745, Value((num(SP_27148) * 0.2))); }), Value(({ Value t50747 = element(p_27185, 1.0); (num(t50747) - (({ Value t50746 = element(p_27185, 2.0); (num(t50746) - (k_27187 * (0.2 + (0.3 * num(j_27186))))); }) * m3_27158)); }))}; invoke(t50743, NM(180), SITE(32045), t50744, uint32_t(2)); }); });
}
}
(void)({ const Value t50748 = c2_27150; ({ const Value t50749[] = {element(({ const Value t50750 = q2_27181; ({ const Value t50751[] = {Value((-1.0))}; invoke(t50750, NM(53), SITE(32046), t50751, uint32_t(1)); }); }), 0.0), add(element(({ const Value t50752 = q2_27181; ({ const Value t50753[] = {Value((-1.0))}; invoke(t50752, NM(53), SITE(32047), t50753, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t50748, NM(180), SITE(32048), t50749, uint32_t(2)); }); });
(void)({ const Value t50754 = c2_27150; invoke(t50754, NM(179), SITE(32049), nullptr, uint32_t(0)); });
(void)({ const Value t50759 = ({ const Value t50755[] = {(equal(w_27180, Value(3.0)) ? green4_27165 : ({ const Value t50756[] = {z_27143, ({ const Value t50757 = L3_27153; ({ const Value t50758[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t50757, NM(282), SITE(32050), t50758, uint32_t(1)); }); })}; call(tone3_27155, undefined, t50756, uint32_t(2)); }))}; call(css12_27151, undefined, t50755, uint32_t(1)); }); set(c2_27150, NM(25), t50759, SITE(32051)); t50759; });
(void)({ const Value t50760[] = {Value(function(w3063, "", 0, {c2_27150}, 2))}; call(G.row_465, undefined, t50760, uint32_t(1)); });
if (less(z_27143, Value(300.0), 0)) {
{
(void)({ const Value t50762 = ({ const Value t50761[] = {get(K_27141, NM(48), SITE(32052)), Value(0.3)}; call(css12_27151, undefined, t50761, uint32_t(2)); }); set(c2_27150, NM(173), t50762, SITE(32053)); t50762; });
(void)({ const double t50763 = 0.7; set(c2_27150, NM(177), Value(t50763), SITE(32054)); t50763; });
(void)({ const Value t50764 = c2_27150; invoke(t50764, NM(178), SITE(32055), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27180, Value(3.0)) && less(z_27143, Value(300.0), 0))) {
{
(void)({ const Value t50765 = c2_27150; invoke(t50765, NM(174), SITE(32056), nullptr, uint32_t(0)); });
for (Walk t50766(q2_27181); t50766.next();) { Value p_27188 = t50766.now();
{ double e_27189 = 0.0;
for (; ({ double t50768 = e_27189; (t50768 < (less(z_27143, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27189 = (e_27189 + 1.0))) {
{
Value x_27190 = ({ Value t50770 = element(p_27188, 0.0); add(t50770, Value((num(SP_27148) * num(({ const Value t50769[] = {element(p_27188, 3.0), Value(e_27189), Value(7.0)}; call(G.hash_228, undefined, t50769, uint32_t(3)); }))))); }); double t_27191 = (({ double t50772 = (0.5 + (0.45 * num(({ const Value t50771[] = {element(p_27188, 3.0), Value(e_27189), Value(8.0)}; call(G.hash_228, undefined, t50771, uint32_t(3)); })))); (t50772 * num(element(p_27188, 2.0))); }) * m3_27158);
(void)({ const Value t50773 = c2_27150; ({ const Value t50774[] = {x_27190, add(element(p_27188, 1.0), Value(1.0))}; invoke(t50773, NM(181), SITE(32057), t50774, uint32_t(2)); }); });
(void)({ const Value t50775 = c2_27150; ({ const Value t50776[] = {add(x_27190, Value(((wind_27162 * m3_27158) * 0.4))), Value((num(element(p_27188, 1.0)) - t_27191))}; invoke(t50775, NM(180), SITE(32058), t50776, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t50779 = ({ const Value t50777[] = {({ const Value t50778[] = {green4_27165, G.BLACK15_2729, Value(0.3)}; call(mixc17_27152, undefined, t50778, uint32_t(3)); }), Value(0.5)}; call(css12_27151, undefined, t50777, uint32_t(2)); }); set(c2_27150, NM(173), t50779, SITE(32059)); t50779; });
(void)({ const double t50780 = 0.8; set(c2_27150, NM(177), Value(t50780), SITE(32060)); t50780; });
(void)({ const Value t50781 = c2_27150; invoke(t50781, NM(178), SITE(32061), nullptr, uint32_t(0)); });
if (less(ripe_27161, Value(0.4), 1)) {
{
(void)({ const Value t50782 = c2_27150; invoke(t50782, NM(174), SITE(32062), nullptr, uint32_t(0)); });
for (Walk t50783(q2_27181); t50783.next();) { Value p_27192 = t50783.now();
if (less(({ const Value t50784[] = {element(p_27192, 3.0), Value(9.0)}; call(G.hash_228, undefined, t50784, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27193 = ({ Value t50785 = element(p_27192, 1.0); (num(t50785) - (num(add(element(p_27192, 2.0), Value(0.5))) * m3_27158)); });
(void)({ const Value t50786 = c2_27150; ({ const Value t50787[] = {element(p_27192, 0.0), Value((y_27193 + (0.6 * m3_27158)))}; invoke(t50786, NM(181), SITE(32063), t50787, uint32_t(2)); }); });
(void)({ const Value t50788 = c2_27150; ({ const Value t50789[] = {add(add(element(p_27192, 0.0), Value((wind_27162 * m3_27158))), Value((0.3 * m3_27158))), Value((y_27193 - (0.3 * m3_27158)))}; invoke(t50788, NM(180), SITE(32064), t50789, uint32_t(2)); }); });
}
}
}
(void)({ const Value t50794 = ({ const Value t50790[] = {({ const Value t50791[] = {z_27143, ({ const Value t50792 = L3_27153; ({ const Value t50793[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t50792, NM(282), SITE(32065), t50793, uint32_t(1)); }); })}; call(tone3_27155, undefined, t50791, uint32_t(2)); }), Value((0.75 * num(ripe_27161)))}; call(css12_27151, undefined, t50790, uint32_t(2)); }); set(c2_27150, NM(173), t50794, SITE(32066)); t50794; });
(void)({ const double t50795 = Jmax(0.9, (0.2 * m3_27158)); set(c2_27150, NM(177), Value(t50795), SITE(32067)); t50795; });
(void)({ const Value t50796 = c2_27150; invoke(t50796, NM(178), SITE(32068), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// rider6 86935
Value f3089(Value K_27446, Value X_27447, Value z_27448, Value seed2_27449, double dir_27450, double w_27451, Value T5_27452, bool crouch_27453) { Globals& G = *now_; 
const Value t51466 = listOf(({ const Value t51465[] = {K_27446, X_27447, z_27448}; call(G.foot4_2473, undefined, t51465, uint32_t(3)); })); Value x_27454 = element(t51466, 0.0); Value y_27455 = element(t51466, 1.0); Value m3_27456 = element(t51466, 2.0); Value P15_27457 = ({ const Value t51467[] = {K_27446, x_27454, Value((num(y_27455) - (crouch_27453 ? ((0.06 * std::sin((w_27451 * 2.0))) * num(m3_27456)) : 0.0))), m3_27456, ({ const Value t51468 = get(T5_27452, NM(48), SITE(32342)); truthy(t51468) ? t51468 : get(T5_27452, NM(254), SITE(32343)); }), Value(dir_27450)}; call(G.pen5_2427, undefined, t51467, uint32_t(6)); }); Value f3_27458 = ({ const Value t51469 = get(T5_27452, NM(255), SITE(32344)); truthy(t51469) ? t51469 : get(T5_27452, NM(176), SITE(32345)); }); Value q2_27459 = ({ Value t51470 = G.LOUD_2769; element(t51470, Jmod(double(i32(num(seed2_27449)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51471 = K_27446; ({ const Value t51472[] = {TX(1033), X_27447, z_27448, made(SHAPE(479), {Value(dir_27450), Value(w_27451), Value(0.0), ({ Value t51473 = listed({TX(2130), TX(1035), TX(2131), TX(2132)}); element(t51473, Jmod(double(i32(num(seed2_27449)) & i32(1023.0)), 4.0)); }), TX(2133), add(Value((num(get(K_27446, NM(148), SITE(32346))) * 2.0)), seed2_27449)})}; invoke(t51471, NM(973), SITE(32347), t51472, uint32_t(4)); }); });
(void)({ const Value t51474 = P15_27457; ({ const Value t51475[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51476[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27458, undefined, t51476, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27456))))}; invoke(t51474, NM(261), SITE(32348), t51475, uint32_t(3)); }); });
(void)({ const Value t51477 = P15_27457; ({ const Value t51478[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51479[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27458, undefined, t51479, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27456))))}; invoke(t51477, NM(261), SITE(32349), t51478, uint32_t(3)); }); });
(void)({ const Value t51480 = P15_27457; ({ const Value t51481[] = {(crouch_27453 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51482[] = {q2_27459}; call(f3_27458, undefined, t51482, uint32_t(1)); })}; invoke(t51480, NM(260), SITE(32350), t51481, uint32_t(2)); }); });
const Value t51483 = listOf((crouch_27453 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27460 = element(t51483, 0.0); Value b_27461 = element(t51483, 1.0);
(void)({ const Value t51484 = P15_27457; ({ const Value t51485[] = {a2_27460, b_27461, Value(0.13), ({ const Value t51486[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27458, undefined, t51486, uint32_t(1)); })}; invoke(t51484, NM(246), SITE(32351), t51485, uint32_t(4)); }); });
(void)({ const Value t51487 = P15_27457; ({ const Value t51488[] = {listed({listed({Value((num(a2_27460) - 0.16)), add(b_27461, Value(0.02))}), listed({Value((num(a2_27460) - 0.1)), add(b_27461, Value(0.18))}), listed({add(a2_27460, Value(0.1)), add(b_27461, Value(0.18))}), listed({add(a2_27460, Value(0.15)), add(b_27461, Value(0.04))}), listed({add(a2_27460, Value(0.28)), add(b_27461, Value(0.02))})}), ({ const Value t51489[] = {({ Value t51490 = G.LOUD_2769; element(t51490, Jmod((double(i32(num(seed2_27449)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27458, undefined, t51489, uint32_t(1)); })}; invoke(t51487, NM(260), SITE(32352), t51488, uint32_t(2)); }); });
(void)({ const Value t51491 = P15_27457; ({ const Value t51492[] = {listed({listed({listed({Value((num(a2_27460) - 0.3)), Value((num(b_27461) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51493[] = {q2_27459}; call(f3_27458, undefined, t51493, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27456))))}; invoke(t51491, NM(261), SITE(32353), t51492, uint32_t(3)); }); });
return undefined;
}
// function 89838
Value w3106(const Call& c) { (void)c;      
return construct(global(NM(472), SITE(32844)), nullptr, uint32_t(0));
}
// fig 91401
Value w3135(const Call& c) { (void)c;   const Value K_27792 = c.fn->held_()[0]; const double z_27797 = num(c.fn->held_()[1]); const Value Q4_27793 = c.fn->held_()[2]; const Value i_27799 = c.fn->held_()[3];  Value k_27816 = c[0]; Value x_27817 = c[1]; Value y_27818 = c[2]; Value t52407 = c[3]; if (t52407.undef()) t52407 = Value(object()); Value o_27819 = t52407; 
return f3173(K_27792, null, Value(z_27797), ({ Obj* t52408 = object(4); copyInto(t52408, f3170(Value(f3131(k_27816, Q4_27793, i_27799)))); copyInto(t52408, o_27819); t52408->put(NM(49), Value(Jmod(f3131(k_27816, Q4_27793, i_27799), 97.0))); t52408->put(NM(53), listed({x_27817, y_27818})); Value{t52408}; }), MISSING);
}
// flood 92322
Value f3247(Value K_28471, Value Q4_28472, Value U2_28473, Value X_28474, Value r_28475) { Globals& G = *now_; 
if (truthy(get(K_28471, NM(1619), SITE(33921)))) {
return ({ const Value t53924[] = {K_28471, Q4_28472, TX(2184), G.flood_6736, X_28474, Value(57.6), Value((less(r_28475, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2965, undefined, t53924, uint32_t(9)); });
}
const Value t53926 = listOf(({ const Value t53925[] = {K_28471, Q4_28472, U2_28473, X_28474, Value(57.6)}; call(G.spot3_2966, undefined, t53925, uint32_t(5)); })); Value P15_28476 = element(t53926, 0.0); Value m3_28477 = element(t53926, 1.0); Value t_28478 = element(t53926, 2.0); const Value t53927 = K_28471; needObject(t53927); Value c2_28479 = get(t53927, NM(154), SITE(33922)); Value time_28480 = get(t53927, NM(148), SITE(33923)); double d_28481 = (less(r_28475, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28482 = 11.0;
(void)({ const Value t53928 = P15_28476; ({ const Value t53929[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28482)})})}), ({ const Value t53930[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28478, undefined, t53930, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28477))))}; invoke(t53928, NM(261), SITE(33924), t53929, uint32_t(3)); }); });
(void)({ const Value t53931 = P15_28476; ({ const Value t53932[] = {Value((-1.1)), Value((y_28482 - 0.1)), Value(2.2), Value(0.7), ({ const Value t53933[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28478, undefined, t53933, uint32_t(1)); }), Value(true)}; invoke(t53931, NM(107), SITE(33925), t53932, uint32_t(6)); }); });
Value g_28483 = ({ const Value t53934 = c2_28479; ({ const Value t53935[] = {({ const Value t53936 = P15_28476; ({ const Value t53937[] = {Value(0.0)}; invoke(t53936, NM(108), SITE(33926), t53937, uint32_t(1)); }); }), ({ const Value t53938 = P15_28476; ({ const Value t53939[] = {Value(y_28482)}; invoke(t53938, NM(256), SITE(33927), t53939, uint32_t(1)); }); }), ({ const Value t53940 = P15_28476; ({ const Value t53941[] = {Value((d_28481 * 8.0))}; invoke(t53940, NM(108), SITE(33928), t53941, uint32_t(1)); }); }), ({ const Value t53942 = P15_28476; ({ const Value t53943[] = {Value(0.0)}; invoke(t53942, NM(256), SITE(33929), t53943, uint32_t(1)); }); })}; invoke(t53934, NM(280), SITE(33930), t53935, uint32_t(4)); }); });
(void)({ const Value t53944 = g_28483; ({ const Value t53945[] = {Value(0.0), ({ const Value t53946 = K_28471; ({ const Value t53947[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t53946, NM(248), SITE(33931), t53947, uint32_t(2)); }); })}; invoke(t53944, NM(43), SITE(33932), t53945, uint32_t(2)); }); });
(void)({ const Value t53948 = g_28483; ({ const Value t53949[] = {Value(1.0), ({ const Value t53950 = K_28471; ({ const Value t53951[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t53950, NM(248), SITE(33933), t53951, uint32_t(2)); }); })}; invoke(t53948, NM(43), SITE(33934), t53949, uint32_t(2)); }); });
(void)({ const Value t53952 = g_28483; set(c2_28479, NM(25), t53952, SITE(33935)); t53952; });
(void)({ const Value t53953 = c2_28479; invoke(t53953, NM(174), SITE(33936), nullptr, uint32_t(0)); });
(void)({ const Value t53954 = c2_28479; ({ const Value t53955[] = {({ const Value t53956 = P15_28476; ({ const Value t53957[] = {Value((-0.9))}; invoke(t53956, NM(108), SITE(33937), t53957, uint32_t(1)); }); }), ({ const Value t53958 = P15_28476; ({ const Value t53959[] = {Value(y_28482)}; invoke(t53958, NM(256), SITE(33938), t53959, uint32_t(1)); }); })}; invoke(t53954, NM(181), SITE(33939), t53955, uint32_t(2)); }); });
(void)({ const Value t53960 = c2_28479; ({ const Value t53961[] = {({ const Value t53962 = P15_28476; ({ const Value t53963[] = {Value(0.9)}; invoke(t53962, NM(108), SITE(33940), t53963, uint32_t(1)); }); }), ({ const Value t53964 = P15_28476; ({ const Value t53965[] = {Value(y_28482)}; invoke(t53964, NM(256), SITE(33941), t53965, uint32_t(1)); }); })}; invoke(t53960, NM(180), SITE(33942), t53961, uint32_t(2)); }); });
(void)({ const Value t53966 = c2_28479; ({ const Value t53967[] = {({ const Value t53968 = P15_28476; ({ const Value t53969[] = {Value(((d_28481 * 8.0) + 5.0))}; invoke(t53968, NM(108), SITE(33943), t53969, uint32_t(1)); }); }), ({ const Value t53970 = P15_28476; ({ const Value t53971[] = {Value(0.0)}; invoke(t53970, NM(256), SITE(33944), t53971, uint32_t(1)); }); })}; invoke(t53966, NM(180), SITE(33945), t53967, uint32_t(2)); }); });
(void)({ const Value t53972 = c2_28479; ({ const Value t53973[] = {({ const Value t53974 = P15_28476; ({ const Value t53975[] = {Value(((d_28481 * 8.0) - 5.0))}; invoke(t53974, NM(108), SITE(33946), t53975, uint32_t(1)); }); }), ({ const Value t53976 = P15_28476; ({ const Value t53977[] = {Value(0.0)}; invoke(t53976, NM(256), SITE(33947), t53977, uint32_t(1)); }); })}; invoke(t53972, NM(180), SITE(33948), t53973, uint32_t(2)); }); });
(void)({ const Value t53978 = c2_28479; invoke(t53978, NM(176), SITE(33949), nullptr, uint32_t(0)); });
(void)({ const Value t53979 = TX(2185); set(c2_28479, NM(25), t53979, SITE(33950)); t53979; });
for (Walk t53980(listed({Value((-0.7)), Value(0.1)})); t53980.next();) { Value x_28484 = t53980.now();
(void)({ const Value t53981 = c2_28479; ({ const Value t53982[] = {({ const Value t53983 = P15_28476; ({ const Value t53984[] = {x_28484}; invoke(t53983, NM(108), SITE(33951), t53984, uint32_t(1)); }); }), ({ const Value t53985 = P15_28476; ({ const Value t53986[] = {Value((y_28482 + 0.4))}; invoke(t53985, NM(256), SITE(33952), t53986, uint32_t(1)); }); }), Value((0.6 * num(m3_28477))), Value((0.32 * num(m3_28477)))}; invoke(t53981, NM(44), SITE(33953), t53982, uint32_t(4)); }); });
}
(void)({ const Value t53987[] = {K_28471, ({ const Value t53988 = P15_28476; ({ const Value t53989[] = {Value(0.0)}; invoke(t53988, NM(108), SITE(33954), t53989, uint32_t(1)); }); }), ({ const Value t53990 = P15_28476; ({ const Value t53991[] = {Value((y_28482 + 0.2))}; invoke(t53990, NM(256), SITE(33955), t53991, uint32_t(1)); }); }), Value((3.4 * num(m3_28477))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2428, undefined, t53987, uint32_t(6)); });
(void)({ const Value t53994 = ({ const Value t53992 = K_28471; ({ const Value t53993[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t53992, NM(248), SITE(33956), t53993, uint32_t(2)); }); }); set(c2_28479, NM(25), t53994, SITE(33957)); t53994; });
{ double i_28485 = 0.0;
for (; (i_28485 < 16.0); (i_28485 = (i_28485 + 1.0))) {
{
const Value t53996 = listOf(f61(time_28480, Value(0.03), Value(i_28485), Value(19.0))); Value u_28486 = element(t53996, 0.0); Value r4_28487 = element(t53996, 1.0); double Y_28488 = (y_28482 * (1.0 - num(u_28486))); double w_28489 = (1.0 + ((1.0 - (Y_28488 / y_28482)) * 5.0));
(void)({ const Value t53997 = c2_28479; ({ const Value t53998[] = {({ const Value t53999 = P15_28476; ({ const Value t54000[] = {Value(({ double t54002 = ((d_28481 * 8.0) * num(u_28486)); (t54002 + (((num(({ const Value t54001[] = {Value(1.0)}; call(r4_28487, undefined, t54001, uint32_t(1)); })) - 0.5) * 1.6) * w_28489)); }))}; invoke(t53999, NM(108), SITE(33958), t54000, uint32_t(1)); }); }), ({ const Value t54003 = P15_28476; ({ const Value t54004[] = {Value(Y_28488)}; invoke(t54003, NM(256), SITE(33959), t54004, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t53997, NM(44), SITE(33960), t53998, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4])); }
// lockhouse 95137
Value f3416(Value K_29732, Value B13_29733, Value look7_29734, Value P15_29735, Value warm16_29736, Value i_29737, Value WC2_29738) { Globals& G = *now_; 
const Value t56797 = K_29732; needObject(t56797); Value c2_29739 = get(t56797, NM(154), SITE(35702)); Value L3_29740 = get(t56797, NM(186), SITE(35703)); const Value t56798 = WC2_29738; needObject(t56798); Value a2_29741 = get(t56798, NM(120), SITE(35704)); Value b_29742 = get(t56798, NM(121), SITE(35705)); Value m3_29743 = get(B13_29733, NM(250), SITE(35706)); Value n3_29744 = get(L3_29740, NM(218), SITE(35707)); Value state4_29745 = ({ const Value t56799[] = {K_29732, i_29737}; call(G.doors_3074, undefined, t56799, uint32_t(2)); }); double H6_29746 = 2.75;
for (Walk t56800(listed({add(a2_29741, Value(0.5)), Value((num(b_29742) - 0.5))})); t56800.next();) { Value x_29748 = t56800.now();
(void)({ const Value t56801 = B13_29733; ({ const Value t56802[] = {Value((num(x_29748) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t56803[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_29735, undefined, t56803, uint32_t(1)); })}; invoke(t56801, NM(229), SITE(35708), t56802, uint32_t(5)); }); });
}
(void)({ const Value t56804 = B13_29733; ({ const Value t56805[] = {listed({listed({add(a2_29741, Value(0.2)), Value(0.24)}), listed({a2_29741, Value(0.6)}), listed({a2_29741, Value(2.2)}), listed({add(a2_29741, Value(0.3)), Value((H6_29746 - 0.1))}), listed({Value((num(b_29742) - 0.3)), Value((H6_29746 - 0.1))}), listed({b_29742, Value(2.2)}), listed({b_29742, Value(0.6)}), listed({Value((num(b_29742) - 0.2)), Value(0.24)})}), ({ const Value t56806[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_29735, undefined, t56806, uint32_t(1)); })}; invoke(t56804, NM(293), SITE(35709), t56805, uint32_t(2)); }); });
(void)({ const Value t56807 = B13_29733; ({ const Value t56808[] = {a2_29741, Value(0.24), Value((num(b_29742) - num(a2_29741))), Value(0.4), ({ const Value t56809[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_29735, undefined, t56809, uint32_t(1)); }), Value(false)}; invoke(t56807, NM(229), SITE(35710), t56808, uint32_t(6)); }); });
(void)({ const Value t56810 = B13_29733; ({ const Value t56811[] = {add(a2_29741, Value(0.02)), Value(1.98), Value(((num(b_29742) - num(a2_29741)) - 0.04)), Value(0.13), ({ const Value t56812[] = {get(look7_29734, NM(595), SITE(35711))}; call(P15_29735, undefined, t56812, uint32_t(1)); }), Value(false)}; invoke(t56810, NM(229), SITE(35712), t56811, uint32_t(6)); }); });
(void)({ const Value t56813 = B13_29733; ({ const Value t56814[] = {({ const Value t56815 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t56816[] = {Value(function(w3417, "", 1, {a2_29741, b_29742, Value(H6_29746)}, 2))}; invoke(t56815, NM(16), SITE(35713), t56816, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t56813, NM(261), SITE(35714), t56814, uint32_t(3)); }); });
double N8_29747 = 11.0;
(void)({ const Value t56817[] = {B13_29733, P15_29735, ({ const Value t56818 = global(NM(169), SITE(35715)); ({ const Value t56819[] = {made(SHAPE(12), {Value(N8_29747)}), Value(function(w3418, "", 2, {Value(N8_29747), a2_29741, b_29742, Value(H6_29746)}, 2))}; invoke(t56818, NM(125), SITE(35716), t56819, uint32_t(2)); }); }), Value(0.62), ({ const Value t56820 = get(i_29737, NM(131), SITE(35717)); truthy(t56820) ? t56820 : Value(1.0); })}; call(G.sacks_3073, undefined, t56817, uint32_t(5)); });
for (Walk t56821(listed({listed({Value((num(get(WC2_29738, NM(886), SITE(35718))) - 0.5)), Value(0.0)}), listed({add(get(WC2_29738, NM(886), SITE(35719)), Value(1.6)), Value(1.0)})})); t56821.next();) { const Value t56822 = listOf(t56821.now()); Value x_29753 = element(t56822, 0.0); Value who4_29754 = element(t56822, 1.0);
{
const Value t56824 = listOf(({ const Value t56823[] = {add(x_29753, Value(0.5))}; call(state4_29745, undefined, t56823, uint32_t(1)); })); Value open11_29755 = element(t56824, 0.0); Value busy3_29756 = element(t56824, 1.0); double r_29757 = 0.16;
(void)({ const Value t56825 = B13_29733; ({ const Value t56826[] = {f3419(0.1, 0.02, 2.24, x_29753, r_29757), ({ const Value t56827[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_29735, undefined, t56827, uint32_t(1)); })}; invoke(t56825, NM(293), SITE(35720), t56826, uint32_t(2)); }); });
(void)({ const Value t56828 = B13_29733; ({ const Value t56829[] = {f3419(0.0, 0.06, 2.14, x_29753, r_29757), (less(open11_29755, Value(0.02), 1) ? ({ const Value t56830 = K_29732; ({ const Value t56831[] = {({ const Value t56832[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_29735, undefined, t56832, uint32_t(1)); }), G.WARM22_3068, Value(0.5)}; invoke(t56830, NM(249), SITE(35721), t56831, uint32_t(3)); }); }) : ({ const Value t56833[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_29735, undefined, t56833, uint32_t(1)); }))}; invoke(t56828, NM(293), SITE(35722), t56829, uint32_t(2)); }); });
if (less(open11_29755, Value(0.02), 1)) {
{
(void)({ const Value t56834 = B13_29733; ({ const Value t56835[] = {listed({listed({listed({add(x_29753, Value(0.16)), Value(0.5)}), listed({add(x_29753, Value(0.16)), Value(1.7)})}), listed({listed({add(x_29753, Value(0.84)), Value(0.5)}), listed({add(x_29753, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t56834, NM(261), SITE(35723), t56835, uint32_t(3)); }); });
(void)({ const Value t56836 = B13_29733; ({ const Value t56837[] = {add(x_29753, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t56838[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_29735, undefined, t56838, uint32_t(1)); }), Value(false)}; invoke(t56836, NM(229), SITE(35724), t56837, uint32_t(6)); }); });
}
}
double w_29759 = (1.0 - num(open11_29755));
if ((w_29759 > 0.03)) {
{
(void)({ const Value t56839 = B13_29733; ({ const Value t56840[] = {listed({listed({add(x_29753, open11_29755), Value(0.06)}), listed({add(x_29753, open11_29755), Value((2.14 - (less(open11_29755, Value(0.1), 0) ? r_29757 : 0.0)))}), listed({add(add(x_29753, open11_29755), Value(Jmin(r_29757, (w_29759 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_29753, Value(1.0))) - Jmin(r_29757, (w_29759 * 0.4)))), Value(2.14)}), listed({add(x_29753, Value(1.0)), Value((2.14 - r_29757))}), listed({add(x_29753, Value(1.0)), Value(0.06)})}), ({ const Value t56841[] = {(truthy(who4_29754) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_29735, undefined, t56841, uint32_t(1)); })}; invoke(t56839, NM(293), SITE(35725), t56840, uint32_t(2)); }); });
if ((w_29759 > 0.6)) {
{
Value X2_29766 = add(add(x_29753, open11_29755), Value((w_29759 / 2.0)));
(void)({ const Value t56842 = B13_29733; ({ const Value t56843[] = {X2_29766, Value(1.56), Value(0.15), ({ const Value t56844 = K_29732; ({ const Value t56845[] = {({ const Value t56846 = K_29732; ({ const Value t56847[] = {({ const Value t56848[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_29735, undefined, t56848, uint32_t(1)); }), G.WARM22_3068, Value((0.35 + (0.6 * num(n3_29744))))}; invoke(t56846, NM(249), SITE(35726), t56847, uint32_t(3)); }); })}; invoke(t56844, NM(248), SITE(35727), t56845, uint32_t(1)); }); })}; invoke(t56842, NM(246), SITE(35728), t56843, uint32_t(4)); }); });
(void)({ const Value t56849 = B13_29733; ({ const Value t56850[] = {X2_29766, Value(0.98), Value(0.075), ({ const Value t56851 = K_29732; ({ const Value t56852[] = {G.WHITE22_3070, Value(0.9)}; invoke(t56851, NM(248), SITE(35729), t56852, uint32_t(2)); }); })}; invoke(t56849, NM(246), SITE(35730), t56850, uint32_t(4)); }); });
(void)({ const Value t56853 = B13_29733; ({ const Value t56854[] = {(truthy(who4_29754) ? listed({listed({X2_29766, Value(0.9)}), listed({Value((num(X2_29766) - 0.15)), Value(0.52)}), listed({add(X2_29766, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_29766) - 0.12)), Value(0.88)}), listed({add(X2_29766, Value(0.12)), Value(0.88)}), listed({add(X2_29766, Value(0.07)), Value(0.52)}), listed({Value((num(X2_29766) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t56853, NM(293), SITE(35731), t56854, uint32_t(3)); }); });
}
}
}
}
Value X_29760 = ({ const Value t56855 = B13_29733; ({ const Value t56856[] = {add(x_29753, Value(0.5))}; invoke(t56855, NM(108), SITE(35732), t56856, uint32_t(1)); }); }); Value Y_29761 = ({ const Value t56857 = B13_29733; ({ const Value t56858[] = {Value(2.34), x_29753}; invoke(t56857, NM(256), SITE(35733), t56858, uint32_t(2)); }); }); Value q2_29762 = (truthy(busy3_29756) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t56861 = ({ const Value t56859 = K_29732; ({ const Value t56860[] = {q2_29762}; invoke(t56859, NM(248), SITE(35734), t56860, uint32_t(1)); }); }); set(c2_29739, NM(25), t56861, SITE(35735)); t56861; });
(void)({ const Value t56862 = c2_29739; ({ const Value t56863[] = {Value((num(X_29760) - (0.16 * num(m3_29743)))), Value((num(Y_29761) - (0.04 * num(m3_29743)))), Value((0.32 * num(m3_29743))), Value(Jmax(1.6, (0.07 * num(m3_29743))))}; invoke(t56862, NM(44), SITE(35736), t56863, uint32_t(4)); }); });
if (less(n3_29744, Value(0.02), 1)) {
(void)({ const Value t56864[] = {K_29732, X_29760, Y_29761, Value((0.8 * num(m3_29743))), q2_29762, Value((0.32 * num(n3_29744)))}; call(G.glowAt_3072, undefined, t56864, uint32_t(6)); });
}
}
}
for (Walk t56865(listed({add(a2_29741, Value(0.34)), Value((num(b_29742) - 0.98))})); t56865.next();) { Value x_29767 = t56865.now();
{
(void)({ const Value t56866 = B13_29733; ({ const Value t56867[] = {x_29767, Value(1.14), Value(0.62), Value(0.62), ({ const Value t56868 = K_29732; ({ const Value t56869[] = {({ const Value t56870 = K_29732; ({ const Value t56871[] = {({ const Value t56872[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_29735, undefined, t56872, uint32_t(1)); }), G.WARM22_3068, Value((0.16 + (0.7 * num(n3_29744))))}; invoke(t56870, NM(249), SITE(35737), t56871, uint32_t(3)); }); })}; invoke(t56868, NM(248), SITE(35738), t56869, uint32_t(1)); }); })}; invoke(t56866, NM(229), SITE(35739), t56867, uint32_t(5)); }); });
(void)({ const Value t56873 = B13_29733; ({ const Value t56874[] = {listed({listed({listed({add(x_29767, Value(0.31)), Value(1.14)}), listed({add(x_29767, Value(0.31)), Value(1.76)})})})}; invoke(t56873, NM(261), SITE(35740), t56874, uint32_t(1)); }); });
if (less(n3_29744, Value(0.02), 1)) {
(void)({ const Value t56875[] = {K_29732, ({ const Value t56876 = B13_29733; ({ const Value t56877[] = {add(x_29767, Value(0.31))}; invoke(t56876, NM(108), SITE(35741), t56877, uint32_t(1)); }); }), ({ const Value t56878 = B13_29733; ({ const Value t56879[] = {Value(1.45), x_29767}; invoke(t56878, NM(256), SITE(35742), t56879, uint32_t(2)); }); }), Value((1.5 * num(m3_29743))), G.WARM22_3068, Value((0.2 * num(n3_29744)))}; call(G.glowAt_3072, undefined, t56875, uint32_t(6)); });
}
}
}
(void)({ const Value t56880 = B13_29733; ({ const Value t56881[] = {Value((num(add(a2_29741, Value(((num(b_29742) - num(a2_29741)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t56882 = K_29732; ({ const Value t56883[] = {({ const Value t56884[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_29735, undefined, t56884, uint32_t(1)); })}; invoke(t56882, NM(248), SITE(35743), t56883, uint32_t(1)); }); })}; invoke(t56880, NM(229), SITE(35744), t56881, uint32_t(5)); }); });
(void)({ const Value t56885 = B13_29733; ({ const Value t56886[] = {TX(2240), add(a2_29741, Value(((num(b_29742) - num(a2_29741)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t56887 = K_29732; ({ const Value t56888[] = {({ const Value t56889 = K_29732; ({ const Value t56890[] = {({ const Value t56891[] = {G.WHITE22_3070}; call(P15_29735, undefined, t56891, uint32_t(1)); }), G.COOL4_3069, Value(0.6)}; invoke(t56889, NM(249), SITE(35745), t56890, uint32_t(3)); }); }), Value(0.95)}; invoke(t56887, NM(248), SITE(35746), t56888, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t56885, NM(37), SITE(35747), t56886, uint32_t(7)); }); });
for (Walk t56892(listed({listed({add(b_29742, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_29742, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t56892.next();) { const Value t56893 = listOf(t56892.now()); Value x_29768 = element(t56893, 0.0); Value q2_29769 = element(t56893, 1.0);
(void)({ const Value t56894 = B13_29733; ({ const Value t56895[] = {listed({listed({Value((num(x_29768) - 0.11)), Value(0.0)}), listed({Value((num(x_29768) - 0.11)), Value(1.05)}), listed({Value((num(x_29768) - 0.05)), Value(1.18)}), listed({add(x_29768, Value(0.05)), Value(1.18)}), listed({add(x_29768, Value(0.11)), Value(1.05)}), listed({add(x_29768, Value(0.11)), Value(0.0)})}), ({ const Value t56896[] = {q2_29769}; call(P15_29735, undefined, t56896, uint32_t(1)); })}; invoke(t56894, NM(293), SITE(35748), t56895, uint32_t(2)); }); });
}
(void)({ const Value t56897 = B13_29733; ({ const Value t56898[] = {add(b_29742, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t56899[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_29735, undefined, t56899, uint32_t(1)); })}; invoke(t56897, NM(229), SITE(35749), t56898, uint32_t(5)); }); });
(void)({ const Value t56900 = B13_29733; ({ const Value t56901[] = {listed({listed({listed({add(b_29742, Value(0.87)), Value(1.0)}), listed({add(b_29742, Value(1.16)), Value(0.8)}), listed({add(b_29742, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_29743)))), Value(1.0), ({ const Value t56902[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_29735, undefined, t56902, uint32_t(1)); })}; invoke(t56900, NM(261), SITE(35750), t56901, uint32_t(4)); }); });
(void)({ const Value t56903 = B13_29733; ({ const Value t56904[] = {TX(2241), add(b_29742, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t56905 = K_29732; ({ const Value t56906[] = {({ const Value t56907[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_29735, undefined, t56907, uint32_t(1)); })}; invoke(t56905, NM(248), SITE(35751), t56906, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t56903, NM(37), SITE(35752), t56904, uint32_t(7)); }); });
if (less(n3_29744, Value(0.01), 1)) {
(void)({ const Value t56908[] = {K_29732, ({ const Value t56909 = B13_29733; ({ const Value t56910[] = {add(get(WC2_29738, NM(886), SITE(35753)), Value(0.8))}; invoke(t56909, NM(108), SITE(35754), t56910, uint32_t(1)); }); }), ({ const Value t56911 = B13_29733; ({ const Value t56912[] = {Value(2.3), get(WC2_29738, NM(886), SITE(35755))}; invoke(t56911, NM(256), SITE(35756), t56912, uint32_t(2)); }); }), Value((3.4 * num(m3_29743))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_29744)))}; call(G.glowAt_3072, undefined, t56908, uint32_t(6)); });
}
return undefined;
}
Value w3416(const Call& c) { (void)c;  return Value(f3416(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 95462
Value f3442(double n3_29982, Value world_29966, Box* e_29972, Box* i_29978) { Globals& G = *now_; 
return ({ const Value t57360[] = {get(world_29966, NM(131), SITE(36052)), add(add(Value(3400.0), e_29972->v), Value((n3_29982 * 9.0))), i_29978->v}; call(G.hash_228, undefined, t57360, uint32_t(3)); });
}
// function 97927
Value w3561(const Call& c) { (void)c;     Value v_30920 = c[0]; 
return Value((num(v_30920) * 0.55));
}
// function 98226
Value w3604(const Call& c) { (void)c;   const Value c2_31100 = c.fn->held_()[0]; const Value PX_31105 = c.fn->held_()[1]; const Value za_31146 = c.fn->held_()[2]; const Value ha_31147 = c.fn->held_()[3]; const Value PY_31106 = c.fn->held_()[4]; const Value world_31104 = c.fn->held_()[5];  Value X_31151 = c[0]; Value i_31152 = c[1]; 
return ({ const Value t60051 = c2_31100; const Value t60052 = element(t60051, (truthy(i_31152) ? TX(106) : TX(107))); ({ const Value t60053[] = {({ const Value t60054[] = {X_31151, ({ const Value t60055[] = {X_31151}; call(za_31146, undefined, t60055, uint32_t(1)); })}; call(PX_31105, undefined, t60054, uint32_t(2)); }), ({ Value t60058 = ({ const Value t60056[] = {X_31151}; call(za_31146, undefined, t60056, uint32_t(1)); }); f3600(X_31151, t60058, ({ const Value t60057[] = {X_31151}; call(ha_31147, undefined, t60057, uint32_t(1)); }), PY_31106, world_31104); })}; call(t60052, t60051, t60053, uint32_t(2)); }); });
}
// machiya 98787
Value f3658(Value K_31512, Value P15_31513, double a2_31514, double w_31515, double s2_31516, Value X_31517, Value o_31518) { Globals& G = *now_; if (missing(o_31518)) o_31518 = Value(object()); 
Value f3_31519 = ({ const Value t60885[] = {K_31512}; call(G.near6_2424, undefined, t60885, uint32_t(1)); }); Value wood4_31521 = ({ const Value t60886[] = {({ Value t60887 = G.WOOD4_3253; element(t60887, double(i32((num(f3659(1.0, s2_31516)) * 3.0)) | i32(0.0))); })}; call(f3_31519, undefined, t60886, uint32_t(1)); }); Value tile_31522 = ({ const Value t60888[] = {({ Value t60889 = G.TILE5_3252; element(t60889, double(i32((num(f3659(2.0, s2_31516)) * 3.0)) | i32(0.0))); })}; call(f3_31519, undefined, t60888, uint32_t(1)); }); double y12_31523 = 2.85; double y2_31524 = (5.1 + (0.5 * num(f3659(3.0, s2_31516)))); Value t_31525 = ({ const Value t60890[] = {K_31512}; call(G.hourOf_3146, undefined, t60890, uint32_t(1)); }); bool open11_31526 = (less(t_31525, Value(8.0), 1) && less(t_31525, Value(21.5), 0)); Value wall5_31527 = ({ const Value t60891[] = {({ Value t60892 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t60892, double(i32((num(f3659(4.0, s2_31516)) * 4.0)) | i32(0.0))); })}; call(f3_31519, undefined, t60891, uint32_t(1)); });
(void)({ const Value t60893 = P15_31513; ({ const Value t60894[] = {Value((a2_31514 + 0.06)), Value(0.0), Value((w_31515 - 0.12)), Value(y2_31524), wall5_31527}; invoke(t60893, NM(107), SITE(37971), t60894, uint32_t(5)); }); });
(void)({ const Value t60895 = P15_31513; ({ const Value t60896[] = {Value((a2_31514 + 0.06)), Value(0.0), Value((w_31515 - 0.12)), Value(y12_31523), wood4_31521}; invoke(t60895, NM(107), SITE(37972), t60896, uint32_t(5)); }); });
double d_31528 = (a2_31514 + (w_31515 * (less(f3659(5.0, s2_31516), Value(0.5), 0) ? 0.1 : 0.66))); double l0_31529 = (less(f3659(5.0, s2_31516), Value(0.5), 0) ? (a2_31514 + (w_31515 * 0.38)) : (a2_31514 + 0.3));
(void)({ const Value t60897[] = {K_31512, P15_31513, Value(l0_31529), Value(0.55), Value((w_31515 * 0.52)), Value(1.75), wood4_31521, Value(s2_31516)}; call(G.lattice2_3257, undefined, t60897, uint32_t(8)); });
(void)({ const Value t60898 = P15_31513; ({ const Value t60899[] = {Value(d_31528), Value(0.0), Value((w_31515 * 0.24)), Value(2.1), ({ const Value t60900 = K_31512; ({ const Value t60901[] = {({ const Value t60902 = K_31512; ({ const Value t60903[] = {({ const Value t60904 = get(K_31512, NM(186), SITE(37973)); ({ const Value t60905[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t60904, NM(282), SITE(37974), t60905, uint32_t(1)); }); }), G.WARM24_3138, Value(((open11_31526 ? 0.8 : 0.1) * num(({ const Value t60906[] = {K_31512}; call(G.eve3_3157, undefined, t60906, uint32_t(1)); }))))}; invoke(t60902, NM(249), SITE(37975), t60903, uint32_t(3)); }); })}; invoke(t60900, NM(248), SITE(37976), t60901, uint32_t(1)); }); })}; invoke(t60898, NM(107), SITE(37977), t60899, uint32_t(5)); }); });
if ((open11_31526 && less(f3659(6.0, s2_31516), Value(0.8), 0))) {
(void)({ const Value t60907[] = {K_31512, P15_31513, Value((d_31528 - 0.1)), Value(2.25), Value(((w_31515 * 0.24) + 0.2)), Value(0.9), ({ Value t60908 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t60908, double(i32((num(f3659(7.0, s2_31516)) * 4.0)) | i32(0.0))); }), (less(f3659(8.0, s2_31516), Value(0.6), 0) ? ({ const Value t60909[] = {listed({TX(2312), TX(2313), TX(2314), TX(2315), TX(2316)}), Value((num(f3659(8.0, s2_31516)) / 0.6))}; call(G.pickOf3_3212, undefined, t60909, uint32_t(2)); }) : null)}; call(G.noren_3171, undefined, t60907, uint32_t(8)); });
}
(void)({ const Value t60910 = P15_31513; ({ const Value t60911[] = {listed({listed({Value((a2_31514 - 0.25)), Value((y12_31523 - 0.05))}), listed({Value((a2_31514 + 0.1)), Value((y12_31523 + 0.7))}), listed({Value(((a2_31514 + w_31515) - 0.1)), Value((y12_31523 + 0.7))}), listed({Value(((a2_31514 + w_31515) + 0.25)), Value((y12_31523 - 0.05))})}), tile_31522}; invoke(t60910, NM(260), SITE(37978), t60911, uint32_t(2)); }); });
if (less(get(P15_31513, NM(250), SITE(37979)), Value(4.0), 1)) {
{
Value l_31532 = Value(array());
{ double e_31533 = 0.3;
for (; (e_31533 < w_31515); (void)(e_31533 = (e_31533 + 0.42))) {
(void)({ const Value t60913 = l_31532; ({ const Value t60914[] = {listed({listed({Value((a2_31514 + e_31533)), Value(y12_31523)}), listed({Value((a2_31514 + e_31533)), Value((y12_31523 + 0.66))})})}; invoke(t60913, NM(2), SITE(37980), t60914, uint32_t(1)); }); });
} }
(void)({ const Value t60915 = P15_31513; ({ const Value t60916[] = {l_31532, ({ const Value t60917[] = {K_31512, Value(0.14)}; call(G.shade7_3165, undefined, t60917, uint32_t(2)); }), Value(0.7)}; invoke(t60915, NM(261), SITE(37981), t60916, uint32_t(3)); }); });
}
}
Value u_31530 = f3659(9.0, s2_31516);
if (less(u_31530, Value(0.5), 0)) {
(void)({ const Value t60918[] = {K_31512, P15_31513, Value((a2_31514 + (w_31515 * 0.16))), Value((y12_31523 + 1.05)), Value((w_31515 * 0.68)), Value(0.7), ({ const Value t60919[] = {G.PLASTER4_3254}; call(f3_31519, undefined, t60919, uint32_t(1)); }), Value((s2_31516 + 9.0)), Value(0.3)}; call(G.lattice2_3257, undefined, t60918, uint32_t(9)); });
} else {
{
(void)({ const Value t60920[] = {K_31512, P15_31513, Value((a2_31514 + (w_31515 * 0.14))), Value((y12_31523 + 0.95)), Value((w_31515 * 0.72)), Value(1.05), Value(6.0), Value((s2_31516 + 9.0)), wood4_31521}; call(G.shoji_3256, undefined, t60920, uint32_t(9)); });
(void)({ const Value t60921 = P15_31513; ({ const Value t60922[] = {({ Arr* t60923 = array(2); t60923->push(listed({listed({Value((a2_31514 + (w_31515 * 0.1))), Value((y12_31523 + 1.15))}), listed({Value((a2_31514 + (w_31515 * 0.9))), Value((y12_31523 + 1.15))})})); spread(t60923, ({ const Value t60924 = global(NM(169), SITE(37982)); ({ const Value t60925[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3660, "", 2, {Value(a2_31514), Value(w_31515), Value(y12_31523)}, 2))}; invoke(t60924, NM(125), SITE(37983), t60925, uint32_t(2)); }); })); Value{t60923}; }), wood4_31521, Value(1.0)}; invoke(t60921, NM(261), SITE(37984), t60922, uint32_t(3)); }); });
}
}
(void)({ const Value t60926[] = {K_31512, P15_31513, Value((a2_31514 + (w_31515 / 2.0))), Value((w_31515 - 0.1)), Value(y2_31524), Value(1.9), tile_31522, made(SHAPE(574), {TX(180), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3166, undefined, t60926, uint32_t(8)); });
if (less(f3659(10.0, s2_31516), Value(0.55), 0)) {
(void)({ const Value t60927 = P15_31513; ({ const Value t60928[] = {listed({listed({Value((a2_31514 + 0.3)), Value(0.0)}), listed({Value((a2_31514 + 0.36)), Value(0.9), Value((a2_31514 + 0.75)), Value(1.05)}), listed({Value((l0_31529 + (w_31515 * 0.5))), Value(1.05)}), listed({Value(((l0_31529 + (w_31515 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t60929[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_31519, undefined, t60929, uint32_t(1)); })}; invoke(t60927, NM(501), SITE(37985), t60928, uint32_t(2)); }); });
}
if ((less(f3659(10.0, s2_31516), Value(0.55), 0) && less(get(P15_31513, NM(250), SITE(37986)), Value(5.0), 1))) {
(void)({ const Value t60930 = P15_31513; ({ const Value t60931[] = {({ const Value t60932 = global(NM(169), SITE(37987)); ({ const Value t60933[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3661, "", 2, {Value(a2_31514), Value(w_31515)}, 2))}; invoke(t60932, NM(125), SITE(37988), t60933, uint32_t(2)); }); }), ({ const Value t60934[] = {K_31512, Value(0.2)}; call(G.shade7_3165, undefined, t60934, uint32_t(2)); }), Value(0.8)}; invoke(t60930, NM(261), SITE(37989), t60931, uint32_t(3)); }); });
}
if (less(f3659(11.0, s2_31516), Value(0.6), 0)) {
(void)({ const Value t60935[] = {K_31512, P15_31513, Value(((d_31528 + (w_31515 * 0.12)) + (less(f3659(5.0, s2_31516), Value(0.5), 0) ? (w_31515 * 0.2) : ((-w_31515) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t60936[] = {listed({TX(2312), TX(2283), TX(2317), TX(2)}), f3659(12.0, s2_31516)}; call(G.pickOf3_3212, undefined, t60936, uint32_t(2)); }), (less(f3659(12.0, s2_31516), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3659(12.0, s2_31516), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3170, undefined, t60935, uint32_t(9)); });
}
if ((open11_31526 && less(f3659(13.0, s2_31516), Value(0.55), 0))) {
(void)({ const Value t60937[] = {K_31512, P15_31513, Value((a2_31514 + (w_31515 * (less(f3659(5.0, s2_31516), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_31523 + 0.82)), Value((w_31515 * 0.22)), Value(1.1), ({ const Value t60938[] = {get(G.WORD_3154, NM(81), SITE(37990)), Value(s2_31516)}; call(G.turnOf_3209, undefined, t60938, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(555), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3163, undefined, t60937, uint32_t(9)); });
}
if ((!equal(get(o_31518, NM(272), SITE(37991)), Value(false)) && less(({ const Value t60939[] = {K_31512}; call(G.eve3_3157, undefined, t60939, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t60940[] = {K_31512, ({ const Value t60941 = P15_31513; ({ const Value t60942[] = {Value((d_31528 + (w_31515 * 0.12)))}; invoke(t60941, NM(108), SITE(37992), t60942, uint32_t(1)); }); }), ({ const Value t60943 = P15_31513; ({ const Value t60944[] = {Value(1.2)}; invoke(t60943, NM(256), SITE(37993), t60944, uint32_t(1)); }); }), Value((3.0 * num(get(P15_31513, NM(250), SITE(37994))))), G.WARM24_3138, Value(((0.4 * num(({ const Value t60945[] = {K_31512}; call(G.eve3_3157, undefined, t60945, uint32_t(1)); }))) * (open11_31526 ? 1.0 : 0.2)))}; call(G.glow3_2428, undefined, t60940, uint32_t(6)); });
}
return undefined;
}
// rail3 104128
Value f3849(double k_33153, double y02_33154, double y12_33155, Value col_33156, Value L3_33109, Value R4_33119, Value p_33139, Value q2_33140, Value side7_33147, Value at__33111) { 
return ({ const Value t64472 = L3_33109; ({ const Value t64473[] = {f3844(p_33139, ({ const Value t64474 = f3847(k_33153, side7_33147); ({ const Value t64475[] = {p_33139}; call(t64474, undefined, t64475, uint32_t(1)); }); }), Value(y02_33154), at__33111), f3844(q2_33140, ({ const Value t64476 = f3847(k_33153, side7_33147); ({ const Value t64477[] = {q2_33140}; call(t64476, undefined, t64477, uint32_t(1)); }); }), Value(y02_33154), at__33111), f3844(q2_33140, ({ const Value t64478 = f3847(k_33153, side7_33147); ({ const Value t64479[] = {q2_33140}; call(t64478, undefined, t64479, uint32_t(1)); }); }), Value(y12_33155), at__33111), f3844(p_33139, ({ const Value t64480 = f3847(k_33153, side7_33147); ({ const Value t64481[] = {p_33139}; call(t64480, undefined, t64481, uint32_t(1)); }); }), Value(y12_33155), at__33111), col_33156, Value(3.0)}; invoke(t64472, NM(1650), SITE(39769), t64473, uint32_t(6)); }); });
}
// function 104228
Value w3865(const Call& c) { (void)c;     Value t_33286 = c[0]; 
return get(t_33286, NM(197), SITE(39873));
}
// W9 105323
Value f4001(double o0_34087, double h0_34088, Value o1_34089, double h1_34090, double h22_34091, double h32_34092, Value c2_34093, Value L3_34038, Value p_34083, Value out10_34039) { 
return ({ const Value t65993 = L3_34038; ({ const Value t65994[] = {f3990(p_34083, Value(o0_34087), h0_34088, out10_34039), f3990(p_34083, o1_34089, h1_34090, out10_34039), f3990(p_34083, o1_34089, h22_34091, out10_34039), f3990(p_34083, Value(o0_34087), h32_34092, out10_34039), c2_34093, Value(3.0)}; invoke(t65993, NM(1650), SITE(40909), t65994, uint32_t(6)); }); });
}
// back5 105836
Value f4016(double k_34209, double m4_34200, double am_34167, double side__34169, double SPRING_34168, Value B13_34150) { 
double u_34210 = (-std::cos(((M_PI * k_34209) / m4_34200)));
return listed({Value((am_34167 + (side__34169 * u_34210))), Value((SPRING_34168 + ((2.95 + (num(get(B13_34150, NM(1727), SITE(41026))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_34210 * u_34210)))))))});
}
// ringP 105850
Value f4017(double i_34217, Value k_34218, Value A3_34160, double am_34167, double half5_34166) { 
const Value t66258 = listOf(element(A3_34160, i_34217)); Value x_34219 = element(t66258, 0.0); Value y_34220 = element(t66258, 1.0); double dx_34221 = (num(x_34219) - am_34167); double dy_34222 = Jmax(0.0, (num(y_34220) - 2.75)); double n3_34223 = ({ const double t66259 = Jhypot((dx_34221 / half5_34166), (dy_34222 / 2.95)); truthy(t66259) ? t66259 : 1.0; }); double nx_34224 = ((dx_34221 / half5_34166) / n3_34223); double ny_34225 = ((dy_34222 / 2.95) / n3_34223); double g_34226 = ({ const double t66260 = Jhypot(nx_34224, ny_34225); truthy(t66260) ? t66260 : 1.0; });
return listed({add(x_34219, Value(((nx_34224 / g_34226) * num(k_34218)))), add(y_34220, Value(((ny_34225 / g_34226) * num(k_34218))))});
}
// limb6 106289
Value f4067(Value p_34698, double w_34699, Value col_34700, Value L3_34670) { 
return ({ const Value t66994 = L3_34670; ({ const Value t66995[] = {listed({Value(0.0), p_34698, Value(w_34699), col_34700})}; invoke(t66994, NM(2), SITE(41387), t66995, uint32_t(1)); }); });
}
// y 106409
double f4074(double t_34755, Value a2_34747, Value b_34748) { 
return (num(({ Value t67004 = element(a2_34747, 1.0); add(t67004, Value((({ Value t67003 = element(b_34748, 1.0); (num(t67003) - num(element(a2_34747, 1.0))); }) * t_34755))); })) - (0.08 * std::sin((t_34755 * M_PI))));
}
// function 111546
Value w4281(const Call& c) { (void)c;   const Value st4_36109 = c.fn->held_()[0];  Value y_36127 = c[0]; Value i_36128 = c[1]; 
return Value((num(y_36127) - num(element(st4_36109, i_36128))));
}
// back5 111598
Value f4290(Value x_36179, Value sx_36180, Value n3_36181, Value col2_36182, Value s2_35867, Box* B13_35879, Box* D10_35880, Value tone3_35848, Value V4_35849, Box* at15_35873) { Globals& G = *now_; 
Value o_36183 = add(x_36179, Value((num(sx_36180) * 0.03))); Value d_36186 = add(B13_35879->v, Value((num(D10_35880->v) * (0.5 + (0.25 * num(f4291(1.0, s2_35867, sx_36180))))))); Value y_36187 = get(s2_35867, NM(239), SITE(43155)); double top3_36188 = ({ Value t69558 = get(s2_35867, NM(240), SITE(43156)); Jmin(num(t69558), num(add(y_36187, get(s2_35867, NM(197), SITE(43157))))); });
(void)({ Value t69560 = add(B13_35879->v, D10_35880->v); Value t69561 = add(y_36187, Value(0.45)); f4292(B13_35879->v, t69560, y_36187, t69561, ({ const Value t69559[] = {col2_36182, Value(0.7)}; call(G.dark3_3700, undefined, t69559, uint32_t(2)); }), o_36183, n3_36181, V4_35849, at15_35873); });
(void)({ Value t69563 = add(B13_35879->v, D10_35880->v); f4292(B13_35879->v, t69563, Value((top3_36188 - 0.28)), Value(top3_36188), ({ const Value t69562[] = {col2_36182, Value(0.82)}; call(G.dark3_3700, undefined, t69562, uint32_t(2)); }), o_36183, n3_36181, V4_35849, at15_35873); });
(void)({ double t69565 = (num(d_36186) - 0.62); Value t69566 = add(d_36186, Value(0.62)); Value t69567 = add(y_36187, Value(2.2)); f4292(Value(t69565), t69566, y_36187, t69567, ({ const Value t69564[] = {col2_36182, Value(0.55)}; call(G.dark3_3700, undefined, t69564, uint32_t(2)); }), o_36183, n3_36181, V4_35849, at15_35873); });
(void)({ double t69573 = (num(d_36186) - 0.5); Value t69574 = add(d_36186, Value(0.5)); Value t69575 = add(y_36187, Value(2.1)); f4292(Value(t69573), t69574, y_36187, t69575, ({ const Value t69572 = ({ Value t69569; t69569 = ({ const Value t69570 = get(tone3_35848, NM(886), SITE(43158)); if (t69570.none()) goto L69568; element(t69570, (less(f4291(2.0, s2_35867, sx_36180), Value(0.5), 0) ? 0.0 : 1.0)); }); L69568: t69569; }); truthy(t69572) ? t69572 : ({ const Value t69571[] = {col2_36182, Value(0.7)}; call(G.dark3_3700, undefined, t69571, uint32_t(2)); }); }), o_36183, n3_36181, V4_35849, at15_35873); });
Value e2_36189 = add(B13_35879->v, Value((num(D10_35880->v) * (0.16 + (0.14 * num(f4291(3.0, s2_35867, sx_36180)))))));
(void)({ Value t69578 = add(e2_36189, Value(1.2)); Value t69579 = add(y_36187, Value(1.75)); Value t69580 = add(y_36187, Value(2.35)); f4292(e2_36189, t69578, t69579, t69580, ({ const Value t69576[] = {({ const Value t69577 = get(tone3_35848, NM(920), SITE(43159)); truthy(t69577) ? t69577 : col2_36182; }), Value(0.38)}; call(G.dark3_3700, undefined, t69576, uint32_t(2)); }), o_36183, n3_36181, V4_35849, at15_35873); });
return undefined;
}
// b1 111683
Value f4309(Value q2_36273) { 
return (truthy(get(q2_36273, NM(250), SITE(43295))) ? get(get(q2_36273, NM(250), SITE(43289)), NM(121), SITE(43290)) : ({ Value t69732 = get(get(q2_36273, NM(77), SITE(43291)), NM(121), SITE(43292)); add(t69732, get(get(q2_36273, NM(77), SITE(43293)), NM(887), SITE(43294))); }));
}
// function 111823
Value w4329(const Call& c) { (void)c;     Value s2_36409 = c[0]; 
return get(s2_36409, NM(121), SITE(43451));
}
// blind 113225
Value w4433(const Call& c) { (void)c;      
return Value(false);
}
// at 113231
Value w4437(const Call& c) { (void)c; Value self = c.self;  const Value w_37021 = c.fn->held_()[0]; const Value height_37028 = c.fn->held_()[1]; const Value a0_37026 = c.fn->held_()[2]; const Value H0_37025 = c.fn->held_()[3]; const Value m3_37022 = c.fn->held_()[4];  Value s2_37039 = c[0]; Value t_37040 = c[1]; 
Value q2_37041 = ({ Obj* t71048 = object(13); copyInto(t71048, ({ const Value t71049 = w_37021; ({ const Value t71050[] = {s2_37039, t_37040}; invoke(t71049, NM(53), SITE(44326), t71050, uint32_t(2)); }); })); t71048->put(NM(40), f4426(s2_37039, H0_37025, w_37021, m3_37022)); t71048->put(NM(407), Value(0.0)); t71048->put(NM(454), Value(0.0)); t71048->put(NM(501), Value(0.0)); t71048->put(NM(427), a0_37026); t71048->put(NM(428), TX(196)); t71048->put(NM(503), TX(29)); t71048->put(NM(66), TX(38)); t71048->put(NM(65), Value(0.1)); t71048->put(NM(471), null); t71048->put(NM(505), null); t71048->put(NM(124), null); Value{t71048}; });
if (truthy(({ const Value t71051 = global(NM(50), SITE(44327)); ({ const Value t71052[] = {self, TX(2528)}; invoke(t71051, NM(1790), SITE(44328), t71052, uint32_t(2)); }); }))) {
(void)({ const Value t71053 = self; ({ const Value t71054[] = {q2_37041, s2_37039, t_37040}; invoke(t71053, NM(510), SITE(44329), t71054, uint32_t(3)); }); });
}
return q2_37041;
}
// function 113986
Value w4534(const Call& c) { (void)c;   const Value near13_37690 = c.fn->held_()[0]; const Value hh_37689 = c.fn->held_()[1]; const double H6_37673 = num(c.fn->held_()[2]); const Value a0_37685 = c.fn->held_()[3]; const Value b0_37686 = c.fn->held_()[4];  Value p_37710 = c[0]; 
return Value((f4528(p_37710, hh_37689, H6_37673, a0_37685, b0_37686) - 0.3));
}
// tone 117110
Value w4633(const Call& c) { (void)c;     Value q2_38307 = c[0]; 
return q2_38307;
}
// function 117126
Value w4643(const Call& c) { (void)c;   const Value k_38322 = c.fn->held_()[0];  Value h4_38325 = c[0]; 
return Value((((-num(h4_38325)) * 100.0) * num(k_38322)));
}
// at15 117803
Value f4779(double e_39098, Value r_39099, double x_39100, Value G17_39092, double N8_39094, Value a2_39093) { 
double t_39101 = ((num(({ Value t74465 = element(get(G17_39092, NM(120), SITE(46248)), 0.0); add(t74465, Value(((({ Value t74464 = element(get(G17_39092, NM(120), SITE(46249)), 1.0); (num(t74464) - num(element(get(G17_39092, NM(120), SITE(46250)), 0.0))); }) * e_39098) / N8_39094))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39100), ({ Value t74466 = get(a2_39093, NM(152), SITE(46251)); add(t74466, Value((num(r_39099) * std::sin(t_39101)))); }), ({ Value t74467 = get(a2_39093, NM(7), SITE(46252)); add(t74467, Value((num(r_39099) * std::cos(t_39101)))); })}), listed({Value(0.0), Value(std::sin(t_39101)), Value(std::cos(t_39101))})});
}
// rowsOf 135953
Value f4907(Value o_39815, Value room8_39816) { if (missing(room8_39816)) room8_39816 = Value(Jmin(364.0, (num(global(NM(9), SITE(46914))) - 76.0))); 


for (Walk t75919(listed({Value(14.0), Value(6.0)})); t75919.next();) { Value pad3_39833 = t75919.now();
{
Value c2_39834 = ({ Value t75920 = lengthOf(o_39815, SITE(46915)); f4912(t75920, f4910(o_39815, pad3_39833, room8_39816)); });
if (truthy(c2_39834)) {
return f4908(o_39815, c2_39834, Value(function(w4913, "", 0, {}, 2)));
}
}
}
Value top3_39820 = ({ const Value t75921 = o_39815; ({ const Value t75922[] = {Value(function(w4914, "", 1, {}, 2))}; invoke(t75921, NM(52), SITE(46916), t75922, uint32_t(1)); }); }); Value rest5_39821 = ({ const Value t75923 = o_39815; ({ const Value t75924[] = {Value(function(w4915, "", 1, {}, 2))}; invoke(t75923, NM(52), SITE(46917), t75924, uint32_t(1)); }); });
if (truthy(({ const Value t75925 = lengthOf(top3_39820, SITE(46918)); !truthy(t75925) ? t75925 : lengthOf(rest5_39821, SITE(46919)); }))) {
for (Walk t75926(listed({Value(14.0), Value(6.0)})); t75926.next();) { Value pad3_39837 = t75926.now();
{
Value c2_39838 = ({ Value t75927 = lengthOf(rest5_39821, SITE(46920)); f4912(t75927, f4910(rest5_39821, pad3_39837, room8_39816)); });
if (truthy(({ const Value t75928 = c2_39838; !truthy(t75928) ? t75928 : Value(less(c2_39838, lengthOf(top3_39820, SITE(46921)), 1)); }))) {
return ({ Value t75930 = ({ Arr* t75929 = array(2); spread(t75929, top3_39820); spread(t75929, rest5_39821); Value{t75929}; }); double t75931 = (num(c2_39838) * num(lengthOf(top3_39820, SITE(46922)))); f4908(t75930, Value(t75931), Value(function(w4916, "", 1, {top3_39820, c2_39838}, 2))); });
}
}
}
}
return ({ double t75932 = f4910(o_39815, Value(14.0), room8_39816); f4908(o_39815, Value(t75932), Value(function(w4917, "", 0, {}, 2))); });
}
// function 138267
Value w4953(const Call& c) { (void)c;   const Value T5_40134 = c.fn->held_()[0];  Value n3_40155 = c[0]; Value i_40156 = c[1]; 
return add(n3_40155, Value(((num(element(get(T5_40134, NM(272), SITE(47367)), i_40156)) - num(n3_40155)) * 0.38)));
}
// function 156537
Value w5103(const Call& c) { (void)c;   const Value id_41178 = c.fn->held_()[0];  Value g_41185 = c[0]; 
return Value(!equal(get(g_41185, NM(957), SITE(48734)), id_41178));
}
// function 156611
Value w5108(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41194 = c.fn->held_()[0];  Value t2_41204 = c[0]; 
return Value((less(get(t2_41204, NM(53), SITE(48852)), now4_41194, 2) && ({ Value t78605 = get(t2_41204, NM(140), SITE(48853)); less(t78605, lengthOf(get(({ Value t78604 = G.DOOMED_95; element(t78604, get(t2_41204, NM(158), SITE(48854))); }), NM(2002), SITE(48855)), SITE(48856)), 0); })));
}
// under14 156680
Value f5128(Value s2_41262, Value c2_41263, Value base10_41264, Box* stamp3_41061, Box* ch2_41068, Box* low9_41080, Box* HANDS2_41050, Box* sec7_41084, Box* par_41085, Box* round53_41082, Box* money2_41081, Box* clamp54_41083) { Globals& G = *now_; 
Value b_41265 = get(c2_41263, NM(467), SITE(49014)); Value x_41266 = f5139(c2_41263); Value q2_41267 = ({ Value t78770 = G.KITS_94; element(t78770, get(b_41265, NM(158), SITE(49015))); }); bool away3_41268 = ({ Value t78772 = get(c2_41263, NM(951), SITE(49016)); less(t78772, ({ const Value t78771[] = {s2_41262}; call(stamp3_41061->v, undefined, t78771, uint32_t(1)); }), 1); }); Value left_41269 = ({ const Value t78773 = get(q2_41267, NM(656), SITE(49017)); ({ const Value t78774[] = {Value(function(w5129, "", 1, {b_41265}, 2))}; invoke(t78773, NM(52), SITE(49018), t78774, uint32_t(1)); }); }); Value r_41270 = ({ const Value t78775 = x_41266; !truthy(t78775) ? t78775 : f5185(c2_41263, round53_41082, HANDS2_41050); }); Value g_41271 = get(base10_41264, NM(2011), SITE(49019));
(void)({ const Value t78776 = listed({TX(213)}); set(base10_41264, NM(562), t78776, SITE(49020)); t78776; });
if (less(get(get(c2_41263, NM(1971), SITE(49021)), NM(12), SITE(49022)), Value(0.0), 1)) {
(void)({ const Value t78777 = g_41271; ({ const Value t78778[] = {made(SHAPE(745), {(equal(get(get(c2_41263, NM(1971), SITE(49028)), NM(413), SITE(49029)), TX(702)) ? TX(2907) : (truthy(({ const Value t78779 = get(b_41265, NM(668), SITE(49026)); !truthy(t78779) ? t78779 : get(x_41266, NM(668), SITE(49027)); })) ? get(get(x_41266, NM(668), SITE(49023)), NM(64), SITE(49024)) : get(x_41266, NM(64), SITE(49025)))), glue({f5196(get(get(c2_41263, NM(1971), SITE(49030)), NM(12), SITE(49031))), TX(2908), (equal(get(get(c2_41263, NM(1971), SITE(49037)), NM(413), SITE(49038)), TX(702)) ? TX(2) : glue({TX(220), (truthy(({ const Value t78780 = get(b_41265, NM(668), SITE(49035)); !truthy(t78780) ? t78780 : get(x_41266, NM(668), SITE(49036)); })) ? get(get(x_41266, NM(668), SITE(49032)), NM(495), SITE(49033)) : get(x_41266, NM(37), SITE(49034)))}))}), listed({({ const Value t78781[] = {TX(2909), listed({TX(2910), get(c2_41263, NM(49), SITE(49039))}), made(SHAPE(752), {Value(1.0), Value(true)})}; call(ch2_41068->v, undefined, t78781, uint32_t(3)); })})})}; invoke(t78777, NM(2), SITE(49040), t78778, uint32_t(1)); }); });
} else {
if (truthy(x_41266)) {
{
Value off3_41273 = (away3_41268 ? TX(2911) : TX(2));
(void)({ const Value t78782 = g_41271; ({ const Value t78783[] = {made(SHAPE(745), {glue({TX(2912), ({ const Value t78784[] = {get(x_41266, NM(64), SITE(49041))}; call(low9_41080->v, undefined, t78784, uint32_t(1)); })}), get(x_41266, NM(37), SITE(49042)), ({ Arr* t78785 = array(2); spread(t78785, ({ const Value t78786 = f5154(x_41266); ({ const Value t78787[] = {Value(function(w5130, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41068), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41050), 0), c2_41263, x_41266, off3_41273, s2_41262, Value(reinterpret_cast<uint64_t>(round53_41082), 0), Value(reinterpret_cast<uint64_t>(clamp54_41083), 0)}, 2))}; invoke(t78786, NM(16), SITE(49043), t78787, uint32_t(1)); }); })); spread(t78785, (truthy(get(x_41266, NM(668), SITE(49054))) ? listed({({ const Value t78788[] = {get(get(x_41266, NM(668), SITE(49044)), NM(64), SITE(49045)), listed({TX(181), get(c2_41263, NM(49), SITE(49046)), get(x_41266, NM(49), SITE(49047)), TX(2913)}), made(SHAPE(753), {({ const Value t78789 = get(get(x_41266, NM(668), SITE(49048)), NM(496), SITE(49049)); truthy(t78789) ? t78789 : Value(0.0); }), ({ const Value t78790 = get(get(x_41266, NM(668), SITE(49050)), NM(2013), SITE(49051)); truthy(t78790) ? t78790 : Value(0.0); }), get(get(x_41266, NM(668), SITE(49052)), NM(495), SITE(49053)), off3_41273})}; call(ch2_41068->v, undefined, t78788, uint32_t(3)); })}) : Value(array()))); Value{t78785}; })})}; invoke(t78782, NM(2), SITE(49055), t78783, uint32_t(1)); }); });
(void)({ const Value t78791 = g_41271; ({ const Value t78792[] = {made(SHAPE(742), {TX(2), listed({({ const Value t78793[] = {TX(2914), listed({TX(41), get(c2_41263, NM(49), SITE(49056))}), made(SHAPE(750), {get(r_41270, NM(496), SITE(49057)), glue({TX(2915), get(r_41270, NM(2018), SITE(49058)), TX(2916)}), off3_41273})}; call(ch2_41068->v, undefined, t78793, uint32_t(3)); }), ({ const Value t78794[] = {TX(2866), listed({TX(2867), get(c2_41263, NM(49), SITE(49059))}), made(SHAPE(751), {Value(1.0), TX(2917), ({ const Value t78795 = off3_41273; truthy(t78795) ? t78795 : (less(lengthOf(f5134(s2_41262), SITE(49060)), Value(1.0), 1) ? TX(2870) : TX(2)); })})}; call(ch2_41068->v, undefined, t78794, uint32_t(3)); })})})}; invoke(t78791, NM(2), SITE(49061), t78792, uint32_t(1)); }); });
}
}
}
(void)({ const Value t78796 = g_41271; ({ const Value t78797[] = {({ Value t78801 = get(b_41265, NM(158), SITE(49062)); Value t78802 = get(b_41265, NM(885), SITE(49063)); Value t78803 = ({ Value t78799; t78799 = ({ const Value t78800 = x_41266; if (t78800.none()) goto L78798; get(t78800, NM(49), SITE(49064)); }); L78798: t78799; }); f5197(t78801, t78802, t78803, get(b_41265, NM(668), SITE(49065)), money2_41081); })}; invoke(t78796, NM(2), SITE(49066), t78797, uint32_t(1)); }); });
return ({ Obj* t78804 = object(4); copyInto(t78804, base10_41264); t78804->put(NM(1994), TX(2918)); t78804->put(NM(1889), listed({listed({TX(2919), glue({lengthOf(get(b_41265, NM(885), SITE(49067)), SITE(49068)), TX(2789), lengthOf(get(q2_41267, NM(656), SITE(49069)), SITE(49070))})}), listed({TX(2894), glue({({ const Value t78805[] = {({ const Value t78806[] = {({ Value t78807 = get(b_41265, NM(158), SITE(49071)); f5143(t78807, get(b_41265, NM(668), SITE(49072))); })}; call(par_41085->v, undefined, t78806, uint32_t(1)); })}; call(sec7_41084->v, undefined, t78805, uint32_t(1)); }), TX(2729)})})})); t78804->put(NM(37), (away3_41268 ? TX(2920) : (less(lengthOf(left_41269, SITE(49075)), Value(1.0), 1) ? glue({lengthOf(left_41269, SITE(49073)), TX(2921), f5196(({ const Value t78808 = left_41269; ({ const Value t78809[] = {Value(function(w5131, "", 2, {}, 2)), Value(0.0)}; invoke(t78808, NM(459), SITE(49074), t78809, uint32_t(2)); }); })), TX(2922)}) : TX(2923)))); Value{t78804}; });
}
// function 158708
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41901 = c.fn->held_()[0];  Value c2_41905 = c[0]; 
return ({ const Value t80596 = ({ const Value t80595[] = {s2_41901, c2_41905}; call(G.ready6_5029, undefined, t80595, uint32_t(2)); }); !truthy(t80596) ? t80596 : Value(!truthy(get(c2_41905, NM(1985), SITE(50665)))); });
}
// function 159888
Value w5370(const Call& c) { (void)c;     Value x_42045 = c[0]; 
return element(x_42045, 1.0);
}
// rick 161715
Value f5517(Value p_42572, double g_42573, bool out10_42574, Value dim15_42575) { Globals& G = *now_; 
double k_42576 = 0.13; double x_42577 = ((out10_42574 ? 0.17 : 0.05) - (num(get(element(G.ART_1497, 22.0), NM(563), SITE(53162))) * k_42576)); double y_42578 = (g_42573 * 0.55); double tail3_42579 = (x_42577 + (num(get(element(G.ART_1497, 22.0), NM(563), SITE(53163))) * k_42576));
(void)({ const Value t83192 = p_42572; ({ const Value t83193[] = {Value(22.0), Value(x_42577), Value(y_42578), Value(k_42576), made(SHAPE(866), {Value(0.0), Value(1.0)})}; invoke(t83192, NM(957), SITE(53164), t83193, uint32_t(5)); }); });
if (!out10_42574) {
return undefined;
}
(void)({ const Value t83194 = p_42572; ({ const Value t83195[] = {listed({listed({Value((tail3_42579 - 0.002)), Value((y_42578 + 0.034))}), listed({Value((tail3_42579 + 0.012)), Value((y_42578 + 0.034))}), listed({Value((tail3_42579 + 0.01)), Value((y_42578 + 0.088))}), listed({Value((tail3_42579 + 0.002)), Value((y_42578 + 0.092))})}), TX(1587), Value(0.0)}; invoke(t83194, NM(236), SITE(53165), t83195, uint32_t(3)); }); });
(void)({ const Value t83196 = p_42572; ({ const Value t83197[] = {listed({listed({Value((tail3_42579 + 0.003)), Value((y_42578 + 0.092))}), listed({Value((tail3_42579 - 0.05)), Value((y_42578 + 0.112))})}), ({ const Value t83198[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_42575, undefined, t83198, uint32_t(1)); }), Value(0.008)}; invoke(t83196, NM(198), SITE(53166), t83197, uint32_t(3)); }); });
(void)({ const Value t83199 = p_42572; ({ const Value t83200[] = {listed({listed({Value((tail3_42579 + 0.012)), Value((y_42578 + 0.088))}), listed({Value((tail3_42579 - 0.03)), Value((y_42578 + 0.105))})}), TX(1602), Value(0.003)}; invoke(t83199, NM(198), SITE(53167), t83200, uint32_t(3)); }); });
(void)({ const Value t83201 = p_42572; ({ const Value t83202[] = {Value((tail3_42579 - 0.115)), Value((y_42578 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83203[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_42575, undefined, t83203, uint32_t(1)); }), Value(0.0)}; invoke(t83201, NM(152), SITE(53168), t83202, uint32_t(6)); }); });
(void)({ const Value t83204 = p_42572; ({ const Value t83205[] = {Value((tail3_42579 - 0.073)), Value((y_42578 + 0.008)), Value(function(w5518, "", 1, {}, 2)), Value(0.0), Value(k_42576)}; invoke(t83204, NM(447), SITE(53169), t83205, uint32_t(5)); }); });
return undefined;
}
// at 163721
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43225 = num(c.fn->held_()[0]); const Value clear2_43226 = c.fn->held_()[1]; const Value G17_43223 = c.fn->held_()[2]; const Value d_43224 = c.fn->held_()[3]; const Value mx_43228 = c.fn->held_()[4];  Value t_43229 = c[0]; 
Value y_43230 = ({ const Value t84611[] = {Value(y02_43225), clear2_43226, ({ const Value t84612[] = {t_43229, Value(0.25), Value(2.7)}; call(G.S17_5264, undefined, t84612, uint32_t(3)); })}; call(G.mix22_5260, undefined, t84611, uint32_t(3)); }); Value x_43231 = ({ Value t84615 = get(G17_43223, NM(1972), SITE(54010)); add(t84615, Value(({ double t84614 = (num(d_43224) * 1.0); (t84614 * num(({ const Value t84613[] = {t_43229, Value(3.0), Value(4.4)}; call(G.S17_5264, undefined, t84613, uint32_t(3)); }))); }))); }); double pull2_43232 = (truthy(({ const Value t84616[] = {t_43229, Value(0.25), Value(2.7)}; call(G.on4_5265, undefined, t84616, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43233 = (less(t_43229, Value(3.0), 1) ? ({ double t84617 = (0.04 * std::sin(((num(t_43229) - 3.0) * 5.0))); (t84617 * std::exp(((-(num(t_43229) - 3.0)) * 0.7))); }) : 0.0); Value m3_43234 = ({ Value t84618 = listed({listed({Value(0.0), mx_43228, TX(4125)}), listed({Value(2.9), mx_43228, TX(4125)}), listed({Value(4.4), add(mx_43228, Value((num(d_43224) * 0.35))), TX(807)})}); f5602(t_43229, TX(2930), t84618, made(SHAPE(209), {Value((-num(d_43224)))})); });
if (less(t_43229, Value(2.8), 0)) {
(void)({ const Value t84619[] = {m3_43234, Value((({ double t84620 = (num(get(G17_43223, NM(1972), SITE(54011))) * num(d_43224)); Jmax(t84620, ((num(mx_43228) * num(d_43224)) - 0.55)); }) * num(d_43224))), t_43229}; call(G.haul2_5317, undefined, t84619, uint32_t(3)); });
}
if (truthy(({ const Value t84621[] = {t_43229, Value(2.9), Value(4.4)}; call(G.on4_5265, undefined, t84621, uint32_t(3)); }))) {
{
(void)({ const double t84622 = (-num(d_43224)); set(m3_43234, NM(139), Value(t84622), SITE(54012)); t84622; });
(void)({ const double t84623 = (((-(num(get(m3_43234, NM(7), SITE(54013))) - num(mx_43228))) * num(d_43224)) / 0.42); set(m3_43234, NM(136), Value(t84623), SITE(54014)); t84623; });
(void)({ const double t84624 = 1.0; set(m3_43234, NM(668), Value(t84624), SITE(54015)); t84624; });
(void)({ const Value t84625 = made(SHAPE(97), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43234, NM(663), t84625, SITE(54016)); t84625; });
}
}
return made(SHAPE(904), {made(SHAPE(905), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43234}), listed({({ const Value t84626[] = {G17_43223, get(G17_43223, NM(135), SITE(54017)), y_43230, x_43231, get(G17_43223, NM(215), SITE(54018)), t_43229, Value(pull2_43232), made(SHAPE(906), {Value(sw_43233)}), d_43224}; call(G.slung_5316, undefined, t84626, uint32_t(9)); })}), (truthy(pull2_43232) ? listed({({ const Value t84627[] = {add(x_43231, Value((num(d_43224) * 0.1))), Value((({ double t84628 = (num(get(G17_43223, NM(1972), SITE(54019))) * num(d_43224)); Jmax(t84628, ((num(mx_43228) * num(d_43224)) - 0.55)); }) * num(d_43224))), t_43229}; call(G.handchain_5319, undefined, t84627, uint32_t(3)); })}) : Value(array()))});
}
// plan7 163980
Value f5716(Value i_43271, Value wide4_43272, Value G17_43273, Value q2_43274) { Globals& G = *now_; if (missing(wide4_43272)) wide4_43272 = Value(0.0); if (missing(q2_43274)) q2_43274 = Value(object()); 
Value A3_43275 = element(G.ART_1497, i_43271); double c2_43276 = (num(({ Value t84700 = get(A3_43275, NM(563), SITE(54044)); add(t84700, get(A3_43275, NM(561), SITE(54045))); })) / 2.0); double h4_43277 = ({ double t84701 = G.HALF6_5335; Jmax(t84701, (num(lengthOf(A3_43275, SITE(54046))) / 2.0)); }); double l_43278 = ((c2_43276 - h4_43277) - 0.22); double r_43279 = ((c2_43276 + h4_43277) + 0.2); Value W9_43280 = Value(array()); Value D10_43282 = ({ Value t84703 = G.PLACES6_5339; element(t84703, ({ const Value t84702 = get(q2_43274, NM(956), SITE(54047)); truthy(t84702) ? t84702 : TX(3379); })); });
if (equal(get(D10_43282, NM(56), SITE(54048)), TX(700))) {
{
(void)f5717(TX(4129), (c2_43276 - 1.05), 1.42, TX(1133), made(SHAPE(223), {listed({Value(1.25), Value(1.0)})}), W9_43280);
(void)f5717(TX(4130), (c2_43276 + 0.62), 0.02, TX(1133), made(SHAPE(223), {listed({Value(0.86), Value(2.02)})}), W9_43280);
(void)f5717(TX(4131), (c2_43276 + 1.62), 1.1, TX(1133), made(SHAPE(223), {listed({Value(0.36), Value(0.46)})}), W9_43280);
(void)f5717(TX(1805), (c2_43276 + 0.34), 1.75, TX(1133), made(SHAPE(223), {listed({Value(0.2), Value(0.16)})}), W9_43280);
(void)f5717(TX(4132), (c2_43276 + 0.97), 2.2, TX(1133), made(SHAPE(223), {listed({Value(0.18), Value(0.28)})}), W9_43280);
(void)f5717(TX(1337), (l_43278 - 0.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.56), Value(1.07)})}), W9_43280);
(void)f5717(TX(4133), (r_43279 + 0.02), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.24), Value(0.5)})}), W9_43280);
}
}
if (equal(get(D10_43282, NM(56), SITE(54049)), TX(4134))) {
{
(void)f5717(TX(4135), (c2_43276 - 1.5), 0.02, TX(1133), made(SHAPE(223), {listed({Value(2.7), Value(2.7)})}), W9_43280);
(void)f5717(TX(4136), (c2_43276 + 1.45), 1.9, TX(1133), made(SHAPE(223), {listed({Value(0.16), Value(0.16)})}), W9_43280);
(void)f5717(TX(1863), (r_43279 - 0.05), 0.0, TX(2453), made(SHAPE(223), {listed({Value(1.15), Value(1.35)})}), W9_43280);
(void)f5717(TX(4137), (l_43278 - 0.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.36), Value(0.72)})}), W9_43280);
}
}
if (equal(get(D10_43282, NM(56), SITE(54050)), TX(2013))) {
{
(void)f5717(TX(1805), (c2_43276 - 0.1), 2.12, TX(1133), made(SHAPE(223), {listed({Value(0.34), Value(0.22)})}), W9_43280);
(void)f5717(TX(2201), (l_43278 - 0.34), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.16), Value(0.95)})}), W9_43280);
(void)f5717(TX(4138), (r_43279 + 0.15), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.78), Value(1.0)})}), W9_43280);
}
}
if (equal(get(D10_43282, NM(56), SITE(54051)), TX(3360))) {
{
(void)f5717(TX(4139), (r_43279 - 0.35), 0.02, TX(2453), made(SHAPE(223), {listed({Value(2.2), Value(2.5)})}), W9_43280);
(void)f5717(TX(4140), (r_43279 + 0.1), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.52), Value(0.4)})}), W9_43280);
(void)f5717(TX(701), (l_43278 - 1.0), 0.02, TX(1133), made(SHAPE(223), {listed({Value(0.8), Value(1.3)})}), W9_43280);
}
}
return made(SHAPE(914), {W9_43280, ({ const Value t84704 = global(NM(50), SITE(54052)); ({ const Value t84705[] = {({ const Value t84706 = W9_43280; ({ const Value t84707[] = {Value(function(w5718, "", 1, {}, 2))}; invoke(t84706, NM(16), SITE(54053), t84707, uint32_t(1)); }); })}; invoke(t84704, NM(1111), SITE(54054), t84705, uint32_t(1)); }); }), Value(l_43278), Value(r_43279), Value(c2_43276), Value(1.0), ({ const Value t84708 = get(q2_43274, NM(956), SITE(54055)); truthy(t84708) ? t84708 : TX(3379); }), Value((l_43278 - 0.72)), Value((l_43278 - 0.06)), (equal(get(D10_43282, NM(56), SITE(54056)), TX(700)) ? listed({Value((c2_43276 - 2.35)), Value((c2_43276 + 2.45))}) : listed({Value((c2_43276 - 1.9)), Value((c2_43276 + 2.25))})), Value(Jmax((r_43279 + 0.5), (c2_43276 + 2.95)))});
}
Value w5716(const Call& c) { (void)c;  return Value(f5716(c[0], c[1], c[2], c[3])); }
// still10 164722
Value f5764(Value x_43449, Value V4_43450, Value P15_43451, Value s2_43452, Value shop2_43453) { Globals& G = *now_; 
if (truthy(get(P15_43451, NM(951), SITE(54366)))) {
return f5719(x_43449, V4_43450, P15_43451, s2_43452);
}
const Value t85346 = V4_43450; needObject(t85346); Value k_43454 = get(t85346, NM(158), SITE(54367)); Value X_43455 = get(t85346, NM(108), SITE(54368)); Value g_43456 = get(t85346, NM(8), SITE(54369)); Value w_43457 = get(t85346, NM(4), SITE(54370)); Value h4_43458 = get(t85346, NM(197), SITE(54371)); Value B13_43459 = get(V4_43450, NM(113), SITE(54372)); Value p_43460 = ({ const Value t85347[] = {x_43449, k_43454}; construct(G.Pen2_1682, t85347, uint32_t(2)); }); Value R4_43461 = ({ const Value t85348[] = {Value(41.0)}; call(G.rng5_5355, undefined, t85348, uint32_t(1)); }); Value H6_43462 = get(P15_43451, NM(215), SITE(54373)); double top3_43463 = (num(B13_43459) - (G.HIGH8_5357 * num(k_43454))); double y02_43464 = Jmax(0.0, top3_43463);
Value G17_43465 = undefined;
(void)({ const Value t85349 = TX(4234); set(x_43449, NM(25), t85349, SITE(54374)); t85349; });
(void)({ const Value t85350 = x_43449; ({ const Value t85351[] = {Value(0.0), Value(y02_43464), w_43457, Value((num(B13_43459) - y02_43464))}; invoke(t85350, NM(44), SITE(54375), t85351, uint32_t(4)); }); });
double bh_43466 = (0.2 * num(k_43454)); double bw_43467 = (0.4 * num(k_43454));
{ double r_43471 = 0.0;
for (; ({ double t85353 = (r_43471 * bh_43466); (t85353 < (num(B13_43459) - y02_43464)); }); (r_43471 = (r_43471 + 1.0))) {
{ double q2_43472 = (-1.0);
for (; ({ double t85355 = (q2_43472 * bw_43467); less(Value(t85355), add(w_43457, Value(bw_43467)), 0); }); (q2_43472 = (q2_43472 + 1.0))) {
{
double a2_43473 = ({ double t85356 = (q2_43472 * bw_43467); (t85356 + (truthy(double(i32(r_43471) & i32(1.0))) ? (bw_43467 / 2.0) : 0.0)); }); double b_43474 = (num(B13_43459) - ((r_43471 + 1.0) * bh_43466)); Value u_43475 = call(R4_43461, undefined, nullptr, uint32_t(0)); bool hi_43476 = ((((r_43471 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t85357 = (r_43471 * 7.0); (t85357 + (q2_43472 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t85358 = (hi_43476 ? glue({TX(2448), Value(double(i32((128.0 + (num(u_43475) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_43475) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_43475) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2448), Value(double(i32((184.0 + (num(u_43475) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_43475) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_43475) * 14.0))) | i32(0.0))), TX(21)})); set(x_43449, NM(25), t85358, SITE(54376)); t85358; });
(void)({ const Value t85359 = x_43449; ({ const Value t85360[] = {Value((a2_43473 + 0.6)), Value((b_43474 + 0.6)), Value((bw_43467 - 1.2)), Value((bh_43466 - 1.2))}; invoke(t85359, NM(44), SITE(54377), t85360, uint32_t(4)); }); });
}
} }
} }
(void)(G17_43465 = ({ const Value t85361 = x_43449; ({ const Value t85362[] = {Value(0.0), Value(y02_43464), Value(0.0), B13_43459}; invoke(t85361, NM(280), SITE(54378), t85362, uint32_t(4)); }); }));
(void)({ const Value t85363 = G17_43465; ({ const Value t85364[] = {Value(0.0), TX(4235)}; invoke(t85363, NM(43), SITE(54379), t85364, uint32_t(2)); }); });
(void)({ const Value t85365 = G17_43465; ({ const Value t85366[] = {Value(0.35), TX(4236)}; invoke(t85365, NM(43), SITE(54380), t85366, uint32_t(2)); }); });
(void)({ const Value t85367 = G17_43465; ({ const Value t85368[] = {Value(0.8), TX(4237)}; invoke(t85367, NM(43), SITE(54381), t85368, uint32_t(2)); }); });
(void)({ const Value t85369 = G17_43465; ({ const Value t85370[] = {Value(1.0), TX(1393)}; invoke(t85369, NM(43), SITE(54382), t85370, uint32_t(2)); }); });
(void)({ const Value t85371 = G17_43465; set(x_43449, NM(25), t85371, SITE(54383)); t85371; });
(void)({ const Value t85372 = x_43449; ({ const Value t85373[] = {Value(0.0), Value(y02_43464), w_43457, Value((num(B13_43459) - y02_43464))}; invoke(t85372, NM(44), SITE(54384), t85373, uint32_t(4)); }); });
if (!truthy(({ const Value t85374[] = {H6_43462, TX(4238)}; call(G.has8_5365, undefined, t85374, uint32_t(2)); }))) {
{
(void)(G17_43465 = ({ const Value t85375 = x_43449; ({ const Value t85376[] = {({ const Value t85377[] = {get(P15_43451, NM(272), SITE(54385))}; call(X_43455, undefined, t85377, uint32_t(1)); }), Value((num(B13_43459) - (2.1 * num(k_43454)))), Value((0.1 * num(k_43454))), ({ const Value t85378[] = {get(P15_43451, NM(272), SITE(54386))}; call(X_43455, undefined, t85378, uint32_t(1)); }), Value((num(B13_43459) - (1.6 * num(k_43454)))), Value((4.2 * num(k_43454)))}; invoke(t85375, NM(42), SITE(54387), t85376, uint32_t(6)); }); }));
(void)({ const Value t85379 = G17_43465; ({ const Value t85380[] = {Value(0.0), TX(4239)}; invoke(t85379, NM(43), SITE(54388), t85380, uint32_t(2)); }); });
(void)({ const Value t85381 = G17_43465; ({ const Value t85382[] = {Value(1.0), TX(4240)}; invoke(t85381, NM(43), SITE(54389), t85382, uint32_t(2)); }); });
(void)({ const Value t85383 = G17_43465; set(x_43449, NM(25), t85383, SITE(54390)); t85383; });
(void)({ const Value t85384 = x_43449; ({ const Value t85385[] = {Value(0.0), Value(y02_43464), w_43457, Value((num(B13_43459) - y02_43464))}; invoke(t85384, NM(44), SITE(54391), t85385, uint32_t(4)); }); });
}
}
if ((top3_43463 > 0.0)) {
{
(void)({ const Value t85386 = TX(4241); set(x_43449, NM(25), t85386, SITE(54392)); t85386; });
(void)({ const Value t85387 = x_43449; ({ const Value t85388[] = {Value(0.0), Value(0.0), w_43457, Value(top3_43463)}; invoke(t85387, NM(44), SITE(54393), t85388, uint32_t(4)); }); });
(void)({ const Value t85389 = p_43460; ({ const Value t85390[] = {Value(0.0), Value(top3_43463), Value(function(w5765, "", 1, {w_43457, k_43454, Value(top3_43463), X_43455, P15_43451}, 2))}; invoke(t85389, NM(53), SITE(54394), t85390, uint32_t(3)); }); });
(void)({ const Value t85391 = p_43460; ({ const Value t85392[] = {({ const Value t85393[] = {get(P15_43451, NM(154), SITE(54395))}; call(X_43455, undefined, t85393, uint32_t(1)); }), Value((top3_43463 + (0.02 * num(k_43454)))), Value(function(w5766, "", 1, {Value(top3_43463), k_43454, s2_43452}, 2))}; invoke(t85391, NM(53), SITE(54396), t85392, uint32_t(3)); }); });
}
}
(void)({ const Value t85394 = p_43460; ({ const Value t85395[] = {Value(0.0), Value(top3_43463), Value(function(w5770, "", 1, {w_43457, k_43454, X_43455, P15_43451}, 2))}; invoke(t85394, NM(53), SITE(54397), t85395, uint32_t(3)); }); });
(void)(G17_43465 = ({ const Value t85396 = x_43449; ({ const Value t85397[] = {Value(0.0), B13_43459, Value(0.0), g_43456}; invoke(t85396, NM(280), SITE(54398), t85397, uint32_t(4)); }); }));
(void)({ const Value t85398 = G17_43465; ({ const Value t85399[] = {Value(0.0), TX(4242)}; invoke(t85398, NM(43), SITE(54399), t85399, uint32_t(2)); }); });
(void)({ const Value t85400 = G17_43465; ({ const Value t85401[] = {Value(1.0), TX(4243)}; invoke(t85400, NM(43), SITE(54400), t85401, uint32_t(2)); }); });
(void)({ const Value t85402 = G17_43465; set(x_43449, NM(25), t85402, SITE(54401)); t85402; });
(void)({ const Value t85403 = x_43449; ({ const Value t85404[] = {Value(0.0), B13_43459, w_43457, Value((num(g_43456) - num(B13_43459)))}; invoke(t85403, NM(44), SITE(54402), t85404, uint32_t(4)); }); });
(void)({ const Value t85405 = TX(4244); set(x_43449, NM(173), t85405, SITE(54403)); t85405; });
(void)({ const double t85406 = Jmax(1.0, (0.008 * num(k_43454))); set(x_43449, NM(177), Value(t85406), SITE(54404)); t85406; });
(void)({ const Value t85407 = x_43449; invoke(t85407, NM(174), SITE(54405), nullptr, uint32_t(0)); });
(void)({ const Value t85408 = x_43449; ({ const Value t85409[] = {({ const Value t85410[] = {Value((num(get(P15_43451, NM(154), SITE(54406))) - 0.5))}; call(X_43455, undefined, t85410, uint32_t(1)); }), B13_43459}; invoke(t85408, NM(181), SITE(54407), t85409, uint32_t(2)); }); });
(void)({ const Value t85411 = x_43449; ({ const Value t85412[] = {({ const Value t85413[] = {Value((num(get(P15_43451, NM(154), SITE(54408))) - 0.42))}; call(X_43455, undefined, t85413, uint32_t(1)); }), add(B13_43459, Value((0.12 * num(k_43454))))}; invoke(t85411, NM(180), SITE(54409), t85412, uint32_t(2)); }); });
(void)({ const Value t85414 = x_43449; ({ const Value t85415[] = {({ const Value t85416[] = {Value((num(get(P15_43451, NM(154), SITE(54410))) - 0.6))}; call(X_43455, undefined, t85416, uint32_t(1)); }), add(B13_43459, Value((0.24 * num(k_43454))))}; invoke(t85414, NM(180), SITE(54411), t85415, uint32_t(2)); }); });
(void)({ const Value t85417 = x_43449; ({ const Value t85418[] = {({ const Value t85419[] = {Value((num(get(P15_43451, NM(154), SITE(54412))) - 0.5))}; call(X_43455, undefined, t85419, uint32_t(1)); }), g_43456}; invoke(t85417, NM(180), SITE(54413), t85418, uint32_t(2)); }); });
(void)({ const Value t85420 = x_43449; ({ const Value t85421[] = {({ const Value t85422[] = {Value((num(get(P15_43451, NM(154), SITE(54414))) - 0.6))}; call(X_43455, undefined, t85422, uint32_t(1)); }), add(B13_43459, Value((0.24 * num(k_43454))))}; invoke(t85420, NM(181), SITE(54415), t85421, uint32_t(2)); }); });
(void)({ const Value t85423 = x_43449; ({ const Value t85424[] = {({ const Value t85425[] = {Value((num(get(P15_43451, NM(154), SITE(54416))) - 0.95))}; call(X_43455, undefined, t85425, uint32_t(1)); }), add(B13_43459, Value((0.33 * num(k_43454))))}; invoke(t85423, NM(180), SITE(54417), t85424, uint32_t(2)); }); });
(void)({ const Value t85426 = x_43449; invoke(t85426, NM(178), SITE(54418), nullptr, uint32_t(0)); });
(void)({ const Value t85427 = p_43460; ({ const Value t85428[] = {({ const Value t85429[] = {Value((num(get(P15_43451, NM(154), SITE(54419))) - 0.72))}; call(X_43455, undefined, t85429, uint32_t(1)); }), Value((num(g_43456) - (0.12 * num(k_43454)))), Value(function(w5771, "", 1, {}, 2))}; invoke(t85427, NM(53), SITE(54420), t85428, uint32_t(3)); }); });
(void)({ const Value t85430 = TX(4245); set(x_43449, NM(25), t85430, SITE(54421)); t85430; });
for (Walk t85431(listed({listed({add(get(P15_43451, NM(154), SITE(54422)), Value(0.8)), Value(0.2)}), listed({add(get(P15_43451, NM(154), SITE(54423)), Value(1.05)), Value(0.1)}), listed({add(get(P15_43451, NM(198), SITE(54424)), Value(0.2)), Value(0.12)})})); t85431.next();) { const Value t85432 = listOf(t85431.now()); Value a2_43496 = element(t85432, 0.0); Value r_43497 = element(t85432, 1.0);
{
(void)({ const Value t85433 = x_43449; invoke(t85433, NM(174), SITE(54425), nullptr, uint32_t(0)); });
(void)({ const Value t85434 = x_43449; ({ const Value t85435[] = {({ const Value t85436[] = {a2_43496}; call(X_43455, undefined, t85436, uint32_t(1)); }), Value((num(g_43456) - (0.15 * num(k_43454)))), Value((num(r_43497) * num(k_43454))), Value((0.035 * num(k_43454))), Value(0.0), Value(0.0), G.TAU74_5347}; invoke(t85434, NM(175), SITE(54426), t85435, uint32_t(7)); }); });
(void)({ const Value t85437 = x_43449; invoke(t85437, NM(176), SITE(54427), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_43462, NM(2027), SITE(54428)), Value(40.0), 1)) {
{
(void)({ const Value t85438 = TX(4246); set(x_43449, NM(25), t85438, SITE(54429)); t85438; });
(void)({ const Value t85439 = x_43449; invoke(t85439, NM(174), SITE(54430), nullptr, uint32_t(0)); });
(void)({ const Value t85440 = x_43449; ({ const Value t85441[] = {({ const Value t85442[] = {add(get(P15_43451, NM(154), SITE(54431)), Value(0.9))}; call(X_43455, undefined, t85442, uint32_t(1)); }), Value((num(g_43456) - (0.16 * num(k_43454)))), Value((0.16 * num(k_43454))), Value((0.04 * num(k_43454))), Value(0.1), Value(0.0), G.TAU74_5347}; invoke(t85440, NM(175), SITE(54432), t85441, uint32_t(7)); }); });
(void)({ const Value t85443 = x_43449; invoke(t85443, NM(176), SITE(54433), nullptr, uint32_t(0)); });
}
}
(void)(G17_43465 = ({ const Value t85444 = x_43449; ({ const Value t85445[] = {Value(0.0), g_43456, Value(0.0), h4_43458}; invoke(t85444, NM(280), SITE(54434), t85445, uint32_t(4)); }); }));
(void)({ const Value t85446 = G17_43465; ({ const Value t85447[] = {Value(0.0), TX(4247)}; invoke(t85446, NM(43), SITE(54435), t85447, uint32_t(2)); }); });
(void)({ const Value t85448 = G17_43465; ({ const Value t85449[] = {Value(1.0), TX(4248)}; invoke(t85448, NM(43), SITE(54436), t85449, uint32_t(2)); }); });
(void)({ const Value t85450 = G17_43465; set(x_43449, NM(25), t85450, SITE(54437)); t85450; });
(void)({ const Value t85451 = x_43449; ({ const Value t85452[] = {Value(0.0), g_43456, w_43457, Value((0.12 * num(k_43454)))}; invoke(t85451, NM(44), SITE(54438), t85452, uint32_t(4)); }); });
(void)(G17_43465 = ({ const Value t85453 = x_43449; ({ const Value t85454[] = {Value(0.0), g_43456, Value(0.0), h4_43458}; invoke(t85453, NM(280), SITE(54439), t85454, uint32_t(4)); }); }));
(void)({ const Value t85455 = G17_43465; ({ const Value t85456[] = {Value(0.0), TX(4249)}; invoke(t85455, NM(43), SITE(54440), t85456, uint32_t(2)); }); });
(void)({ const Value t85457 = G17_43465; ({ const Value t85458[] = {Value(1.0), TX(4250)}; invoke(t85457, NM(43), SITE(54441), t85458, uint32_t(2)); }); });
(void)({ const Value t85459 = G17_43465; set(x_43449, NM(25), t85459, SITE(54442)); t85459; });
(void)({ const Value t85460 = x_43449; ({ const Value t85461[] = {Value(0.0), add(g_43456, Value((0.12 * num(k_43454)))), w_43457, h4_43458}; invoke(t85460, NM(44), SITE(54443), t85461, uint32_t(4)); }); });
{ double n3_43498 = double(i32(((num(w_43457) * (num(h4_43458) - num(g_43456))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t85463 = n3_43498; n3_43498 = (t85463 - 1.0); t85463; })); ) {
{
(void)({ const Value t85465 = ({ Value t85464 = listed({TX(4251), TX(3905)}); element(t85464, double(i32(n3_43498) & i32(1.0))); }); set(x_43449, NM(25), t85465, SITE(54444)); t85465; });
(void)({ const Value t85466 = x_43449; ({ const Value t85467[] = {Value((num(call(R4_43461, undefined, nullptr, uint32_t(0))) * num(w_43457))), ({ Value t85469 = add(g_43456, Value((0.13 * num(k_43454)))); add(t85469, Value(({ Value t85468 = call(R4_43461, undefined, nullptr, uint32_t(0)); (num(t85468) * (num(h4_43458) - num(g_43456))); }))); }), Value((1.0 + (num(call(R4_43461, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R4_43461, undefined, nullptr, uint32_t(0)))}; invoke(t85466, NM(44), SITE(54445), t85467, uint32_t(4)); }); });
}
} }
(void)({ const Value t85470 = TX(4252); set(x_43449, NM(25), t85470, SITE(54446)); t85470; });
(void)({ const Value t85471 = x_43449; ({ const Value t85472[] = {Value(0.0), g_43456, w_43457, Value(1.0)}; invoke(t85471, NM(44), SITE(54447), t85472, uint32_t(4)); }); });
(void)({ const Value t85473 = p_43460; ({ const Value t85474[] = {({ const Value t85475[] = {Value((num(get(P15_43451, NM(154), SITE(54448))) - 1.5))}; call(X_43455, undefined, t85475, uint32_t(1)); }), add(g_43456, Value((0.3 * num(k_43454)))), Value(function(w5772, "", 1, {}, 2))}; invoke(t85473, NM(53), SITE(54449), t85474, uint32_t(3)); }); });
(void)({ const Value t85476 = p_43460; ({ const Value t85477[] = {({ const Value t85478[] = {add(get(P15_43451, NM(152), SITE(54450)), Value(0.6))}; call(X_43455, undefined, t85478, uint32_t(1)); }), add(g_43456, Value((0.32 * num(k_43454)))), Value(function(w5773, "", 1, {}, 2))}; invoke(t85476, NM(53), SITE(54451), t85477, uint32_t(3)); }); });
Value sh3_43470 = Value(function(w5776, "sh3", 1, {}, 2));
(void)f5775(TX(3829), Value(function(w5777, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(3830), Value(function(w5778, "", 1, {s2_43452}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(172), sh3_43470, p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)({ const Value t85481 = ({ const Value t85479 = get(H6_43462, NM(1385), SITE(54452)); ({ const Value t85480[] = {Value((-2.0))}; invoke(t85479, NM(226), SITE(54453), t85480, uint32_t(1)); }); }); ({ const Value t85482[] = {Value(function(w5780, "", 2, {p_43460, X_43455, B13_43459, k_43454, P15_43451}, 2))}; invoke(t85481, NM(21), SITE(54454), t85482, uint32_t(1)); }); });
{ Box* n3_43512 = box(Value(0.0));
for (bool t85483 = false;; t85483 = true) { if (t85483) { n3_43512 = box(n3_43512->v); (n3_43512->v = Value((num(n3_43512->v) + 1.0)));
 } if (!less(n3_43512->v, Value(5.0), 0)) break;
(void)({ Value t85484 = add(TX(664), n3_43512->v); f5775(t85484, Value(function(w5781, "", 1, {H6_43462, Value(reinterpret_cast<uint64_t>(n3_43512), 0)}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451); });
} }
if (!truthy(get(H6_43462, NM(2092), SITE(54455)))) {
(void)({ const Value t85485 = p_43460; ({ const Value t85486[] = {({ const Value t85487[] = {add(get(get(get(P15_43451, NM(53), SITE(54456)), NM(893), SITE(54457)), NM(7), SITE(54458)), Value(1.18))}; call(X_43455, undefined, t85487, uint32_t(1)); }), Value((num(B13_43459) - (1.93 * num(k_43454)))), Value(function(w5783, "", 1, {}, 2))}; invoke(t85485, NM(53), SITE(54459), t85486, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_43462, NM(1385), SITE(54460)), SITE(54461)))) {
(void)({ const Value t85488 = p_43460; ({ const Value t85489[] = {({ const Value t85490[] = {add(get(get(get(P15_43451, NM(53), SITE(54462)), NM(893), SITE(54463)), NM(7), SITE(54464)), Value(0.16))}; call(X_43455, undefined, t85490, uint32_t(1)); }), Value((num(B13_43459) - (1.93 * num(k_43454)))), Value(function(w5784, "", 1, {}, 2))}; invoke(t85488, NM(53), SITE(54465), t85489, uint32_t(3)); }); });
}
(void)f5775(TX(3838), sh3_43470, p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(133), Value(function(w5785, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(2666), Value(function(w5786, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(3988), Value(function(w5787, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(4225), Value(function(w5789, "", 1, {H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(2793), Value(function(w5790, "", 1, {H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(3074), Value(function(w5791, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(969), Value(function(w5792, "", 1, {H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(1864), Value(function(w5793, "", 1, {H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(4223), Value(function(w5794, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(3824), G.vice_1712, p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(4224), Value(function(w5795, "", 1, {H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(4227), Value(function(w5807, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(39), Value(function(w5808, "", 1, {s2_43452, H6_43462}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(4231), Value(function(w5811, "", 1, {s2_43452}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(1180), Value(function(w5814, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
(void)f5775(TX(3943), G.chest2_5371, p_43460, X_43455, B13_43459, k_43454, P15_43451);
if (truthy(f5774(TX(3823), P15_43451))) {
(void)f5775(TX(3823), Value(function(w5816, "", 1, {}, 2)), p_43460, X_43455, B13_43459, k_43454, P15_43451);
}
if (truthy(({ const Value t85491[] = {H6_43462, TX(2197)}; call(G.has8_5365, undefined, t85491, uint32_t(2)); }))) {
(void)({ const Value t85492 = p_43460; ({ const Value t85493[] = {({ const Value t85494[] = {Value((num(get(P15_43451, NM(198), SITE(54466))) - 0.02))}; call(X_43455, undefined, t85494, uint32_t(1)); }), B13_43459, Value(function(w5817, "", 1, {}, 2))}; invoke(t85492, NM(53), SITE(54467), t85493, uint32_t(3)); }); });
} else {
(void)({ const Value t85495 = p_43460; ({ const Value t85496[] = {({ const Value t85497[] = {add(get(P15_43451, NM(198), SITE(54468)), Value(0.02))}; call(X_43455, undefined, t85497, uint32_t(1)); }), Value((num(B13_43459) - (1.18 * num(k_43454)))), Value(function(w5819, "", 1, {}, 2))}; invoke(t85495, NM(53), SITE(54469), t85496, uint32_t(3)); }); });
}
return undefined;
}
Value w5764(const Call& c) { (void)c;  return Value(f5764(c[0], c[1], c[2], c[3], c[4])); }
// function 164994
Value w5810(const Call& c) { (void)c;     Value p3_43558 = c[0]; 
(void)({ const Value t85791 = p3_43558; ({ const Value t85792[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4118), Value(0.005)}; invoke(t85791, NM(198), SITE(54616), t85792, uint32_t(3)); }); });
(void)({ const Value t85793 = p3_43558; ({ const Value t85794[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4041)}; invoke(t85793, NM(152), SITE(54617), t85794, uint32_t(5)); }); });
(void)({ const Value t85795 = p3_43558; ({ const Value t85796[] = {TX(4339), Value(0.005), Value(0.01), Value(0.035), TX(4340)}; invoke(t85795, NM(147), SITE(54618), t85796, uint32_t(5)); }); });
(void)({ const Value t85797 = p3_43558; ({ const Value t85798[] = {TX(4341), Value(0.005), Value((-0.032)), Value(0.035), TX(4111)}; invoke(t85797, NM(147), SITE(54619), t85798, uint32_t(5)); }); });
return undefined;
}
// function 165526
Value w5842(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_43655 = c.fn->held_()[0];  Value p2_43657 = c[0]; 
if (equal(n3_43655, Value(0.0))) {
(void)({ const Value t86032 = p2_43657; ({ const Value t86033[] = {({ const Value t86034 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86035[] = {Value(function(w5843, "", 1, {}, 2))}; invoke(t86034, NM(16), SITE(54752), t86035, uint32_t(1)); }); }), TX(1712), G.INK14_5400, Value(0.004)}; invoke(t86032, NM(236), SITE(54753), t86033, uint32_t(4)); }); });
}
if (equal(n3_43655, Value(1.0))) {
{
(void)({ const Value t86036 = p2_43657; ({ const Value t86037[] = {Value(0.0), Value(0.0), Value(0.022), TX(1686), G.INK14_5400, Value(0.004)}; invoke(t86036, NM(137), SITE(54754), t86037, uint32_t(6)); }); });
(void)({ const Value t86038 = p2_43657; ({ const Value t86039[] = {Value(0.0), Value(0.0), Value(0.009), TX(4390), Value(0.0)}; invoke(t86038, NM(137), SITE(54755), t86039, uint32_t(5)); }); });
}
}
if (equal(n3_43655, Value(2.0))) {
{
(void)({ const Value t86040 = p2_43657; ({ const Value t86041[] = {Value(0.0), Value(0.0), Value(0.022), TX(1711), G.INK14_5400, Value(0.004)}; invoke(t86040, NM(137), SITE(54756), t86041, uint32_t(6)); }); });
(void)({ const Value t86042 = p2_43657; ({ const Value t86043[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4393), Value(0.007)}; invoke(t86042, NM(198), SITE(54757), t86043, uint32_t(3)); }); });
}
}
if (equal(n3_43655, Value(3.0))) {
{
(void)({ const Value t86044 = p2_43657; ({ const Value t86045[] = {Value(0.0), Value(0.0), Value(0.013), TX(4391), G.INK14_5400, Value(0.004)}; invoke(t86044, NM(137), SITE(54758), t86045, uint32_t(6)); }); });
for (Walk t86046(listed({Value((-1.0)), Value(1.0)})); t86046.next();) { Value d_43659 = t86046.now();
(void)({ const Value t86047 = p2_43657; ({ const Value t86048[] = {Value((num(d_43659) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4392), G.INK14_5400, Value(0.004)}; invoke(t86047, NM(231), SITE(54759), t86048, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 166842
Value w6055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44381 = c.fn->held_()[0]; const Value old3_44383 = c.fn->held_()[1]; const double fl_44380 = num(c.fn->held_()[2]); const double R4_44377 = num(c.fn->held_()[3]); const Value ox_44385 = c.fn->held_()[4]; const Value oy_44386 = c.fn->held_()[5]; const Value mx_44378 = c.fn->held_()[6]; const Value hx7_44375 = c.fn->held_()[7]; const Value put7_44384 = c.fn->held_()[8]; const Value hy2_44376 = c.fn->held_()[9]; const Value w_44373 = c.fn->held_()[10]; const Value G17_44371 = c.fn->held_()[11]; const Value n3_44372 = c.fn->held_()[12]; const Value c2_44370 = c.fn->held_()[13];  Value p_44388 = c[0]; 
if (less(t_44381, Value(1.4), 3)) {
{
if (less(old3_44383, Value(0.9), 1)) {
(void)({ const Value t87476 = p_44388; ({ const Value t87477[] = {Value(fl_44380), Value(0.0), Value(function(w6056, "", 1, {Value(R4_44377)}, 2))}; invoke(t87476, NM(447), SITE(55670), t87477, uint32_t(3)); }); });
}
(void)({ const Value t87478 = p_44388; ({ const Value t87479[] = {ox_44385, (less(old3_44383, Value(0.97), 1) ? Value(0.02) : oy_44386), Value(function(w6057, "", 1, {Value(R4_44377)}, 2)), Value(0.0), Value(1.0), Value((less(old3_44383, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t87478, NM(447), SITE(55671), t87479, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t87480[] = {t_44381, Value(2.05), Value(2.7)}; call(G.on8_5460, undefined, t87480, uint32_t(3)); }))) {
(void)({ const Value t87481 = p_44388; ({ const Value t87482[] = {({ const Value t87483[] = {Value((num(mx_44378) - 0.32)), hx7_44375, put7_44384}; call(G.mix27_5455, undefined, t87483, uint32_t(3)); }), ({ const Value t87484[] = {Value(0.5), hy2_44376, put7_44384}; call(G.mix27_5455, undefined, t87484, uint32_t(3)); }), Value(function(w6058, "", 1, {Value(R4_44377)}, 2))}; invoke(t87481, NM(447), SITE(55672), t87482, uint32_t(3)); }); });
}
(void)({ const Value t87485 = p_44388; ({ const Value t87486[] = {Value(((num(hx7_44375) - num(get(w_44373, NM(152), SITE(55673)))) - 1.02)), Value(0.0), Value(function(w6059, "", 1, {w_44373, G17_44371, n3_44372, c2_44370}, 2))}; invoke(t87485, NM(447), SITE(55674), t87486, uint32_t(3)); }); });
if (less(t_44381, Value(4.4), 1)) {
(void)({ const Value t87487 = p_44388; ({ const Value t87488[] = {hx7_44375, hy2_44376, Value((R4_44377 * 0.7)), Value(((-1.0) + (num(t_44381) * 9.0))), Value((1.0 + (num(t_44381) * 9.0))), TX(4544), Value(0.02)}; invoke(t87487, NM(190), SITE(55675), t87488, uint32_t(7)); }); });
}
return undefined;
}
// view 169839
Value w6236(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45110 = num(c.fn->held_()[0]); const double B13_45111 = num(c.fn->held_()[1]); const Value P15_45105 = c.fn->held_()[2]; const Value view10_45113 = c.fn->held_()[3];  Value t_45114 = c[0]; 
return (truthy(({ const Value t88691[] = {t_45114, Value(A3_45110), Value(B13_45111)}; call(G.on11_5572, undefined, t88691, uint32_t(3)); })) ? listed({get(P15_45105, NM(154), SITE(56496)), Value(1.3), Value((({ Value t88690 = get(P15_45105, NM(315), SITE(56497)); (num(t88690) - num(get(P15_45105, NM(12), SITE(56498)))); }) / 1.7))}) : view10_45113);
}
// function 169845
Value w6238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45105 = c.fn->held_()[0]; const Value d_45104 = c.fn->held_()[1]; const Value t_45115 = c.fn->held_()[2]; const double A3_45110 = num(c.fn->held_()[3]);  Value p_45121 = c[0]; 
return ({ const Value t88701[] = {p_45121, get(P15_45105, NM(154), SITE(56502)), Value(1.3), d_45104, ({ const Value t88702[] = {t_45115, Value((A3_45110 + 0.3)), Value((A3_45110 + 1.7))}; call(G.S35_5571, undefined, t88702, uint32_t(3)); })}; call(G.ring5_5581, undefined, t88701, uint32_t(5)); });
}
// s 80
Value w6414(const Call& c) { (void)c; Value self = c.self;    Value kind3_45691 = c[0]; Value v_45692 = c[1]; Value t91227 = c[2]; if (t91227.undef()) t91227 = Value(0.0); Value d_45693 = t91227; 
return glue({({ const Value t91228 = self; ({ const Value t91229[] = {kind3_45691, v_45692, d_45693}; invoke(t91228, NM(2487), SITE(59156), t91229, uint32_t(3)); }); }), (equal(kind3_45691, TX(5006)) ? TX(2) : TX(220)), ({ const Value t91230 = self; ({ const Value t91231[] = {kind3_45691}; invoke(t91230, NM(64), SITE(59157), t91231, uint32_t(1)); }); })});
}
// back 2166
Value w6635(const Call& c) { (void)c;   const Value LEAN4_46213 = c.fn->held_()[0];  Value p_46823 = c[0]; Value S37_46824 = c[1]; Value D10_46825 = c[2]; 
Value W9_46826 = TX(4114);
(void)({ const Value t94003 = p_46823; ({ const Value t94004[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t94005 = p_46823; ({ const Value t94006[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5561), TX(5562), TX(5441)}; invoke(t94005, NM(1092), SITE(61244), t94006, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t94003, NM(293), SITE(61245), t94004, uint32_t(5)); }); });
(void)({ const Value t94007 = p_46823; ({ const Value t94008[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1587), TX(5563), Value(1.2)}; invoke(t94007, NM(293), SITE(61246), t94008, uint32_t(5)); }); });
(void)({ const Value t94009 = p_46823; ({ const Value t94010[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5203)}; invoke(t94009, NM(246), SITE(61247), t94010, uint32_t(4)); }); });
(void)({ const Value t94011 = p_46823; ({ const Value t94012[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t94013 = p_46823; ({ const Value t94014[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t94013, NM(1077), SITE(61248), t94014, uint32_t(3)); }); })}; invoke(t94011, NM(47), SITE(61249), t94012, uint32_t(5)); }); });
(void)({ const Value t94015 = p_46823; ({ const Value t94016[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5564)}; invoke(t94015, NM(47), SITE(61250), t94016, uint32_t(5)); }); });
(void)({ const Value t94017 = p_46823; ({ const Value t94018[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(257), TX(5534)}; invoke(t94017, NM(712), SITE(61251), t94018, uint32_t(5)); }); });
(void)({ const Value t94019 = p_46823; ({ const Value t94020[] = {S37_46824, get(S37_46824, NM(1126), SITE(61252)), get(S37_46824, NM(303), SITE(61253)), Value(86.0), Value(7.0), TX(5565)}; invoke(t94019, NM(929), SITE(61254), t94020, uint32_t(6)); }); });
(void)({ const Value t94021 = p_46823; ({ const Value t94022[] = {S37_46824, Value(86.0), made(SHAPE(1152), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_46826, TX(5566), W9_46826}), TX(5233)})}; invoke(t94021, NM(2558), SITE(61255), t94022, uint32_t(3)); }); });
(void)({ const Value t94023 = p_46823; ({ const Value t94024[] = {S37_46824, Value(64.0), Value(14.0), W9_46826, made(SHAPE(1153), {LEAN4_46213, TX(5217)})}; invoke(t94023, NM(2559), SITE(61256), t94024, uint32_t(5)); }); });
(void)({ const Value t94025 = p_46823; ({ const Value t94026[] = {add(add(TX(5220), get(S37_46824, NM(2560), SITE(61257))), TX(2720)), Value(0.0), Value((-44.0)), Value(7.0), TX(5566), made(SHAPE(1156), {Value(52.0)})}; invoke(t94025, NM(103), SITE(61258), t94026, uint32_t(6)); }); });
for (Walk t94027(listed({listed({Value((-122.0)), TX(5177)}), listed({Value(122.0), TX(5176)})})); t94027.next();) { const Value t94028 = listOf(t94027.now()); Value x_46827 = element(t94028, 0.0); Value n3_46828 = element(t94028, 1.0);
{
(void)({ const Value t94029 = p_46823; ({ const Value t94030[] = {Value((num(x_46827) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5539), TX(5567), Value(0.8)}; invoke(t94029, NM(107), SITE(61259), t94030, uint32_t(8)); }); });
(void)({ const Value t94031 = p_46823; ({ const Value t94032[] = {n3_46828, x_46827, Value(60.0), Value(6.6), TX(5566), made(SHAPE(1156), {Value(28.0)})}; invoke(t94031, NM(103), SITE(61260), t94032, uint32_t(6)); }); });
{ double i_46829 = 1.0;
for (; (i_46829 < 4.0); (i_46829 = (i_46829 + 1.0))) {
(void)({ const Value t94034 = p_46823; ({ const Value t94035[] = {TX(5567), Value(1.0), Value((num(x_46827) - 9.0)), Value(((-24.0) + (i_46829 * 18.5))), Value((num(x_46827) - 6.0)), Value(((-24.0) + (i_46829 * 18.5)))}; invoke(t94034, NM(48), SITE(61261), t94035, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// T5 2747
Value f6683(double x_47178, double a2_47179, Value hot3_47180, bool big3_47181, Value clk2_46197, Value p_47168, Value Y_47171) { 
Value g_47182 = ({ const Value t94937[] = {Value(a2_47179)}; call(clk2_46197, undefined, t94937, uint32_t(1)); }); double c2_47183 = std::cos(num(g_47182)); double s2_47184 = std::sin(num(g_47182)); double q2_47185 = (big3_47181 ? 41.4 : 43.6);
(void)({ const Value t94938 = p_47168; ({ const Value t94939[] = {(truthy(hot3_47180) ? TX(5721) : Y_47171), Value((big3_47181 ? 3.2 : 2.0)), Value((x_47178 + (c2_47183 * 48.6))), Value((8.0 + (s2_47184 * 48.6))), Value((x_47178 + (c2_47183 * q2_47185))), Value((8.0 + (s2_47184 * q2_47185)))}; invoke(t94938, NM(48), SITE(61777), t94939, uint32_t(6)); }); });
return undefined;
}
// function 3156
Value w6725(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47468 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47473 = c.fn->held_()[3]; const Value hub2_47474 = c.fn->held_()[4];  Value f3_47475 = c[0]; Value i_47476 = c[1]; 
const Value t95557 = listOf(element(get(self, NM(1182), SITE(62135)), i_47476)); Value X_47477 = element(t95557, 0.0); Value y_47478 = element(t95557, 1.0); Value d_47479 = element(t95557, 2.0);
(void)({ const Value t95558 = p_47468; ({ const Value t95559[] = {X_47477, y_47478, ({ const Value t95560[] = {Value((num(d_47479) * (90.0 - (96.0 * num(({ const Value t95561[] = {f3_47475, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95561, uint32_t(3)); }))))))}; call(clk2_46197, undefined, t95560, uint32_t(1)); }), TX(5252), Value(26.0), Value(2.2), N8_47473, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95558, NM(579), SITE(62136), t95559, uint32_t(9)); }); });
(void)({ const Value t95562 = p_47468; ({ const Value t95563[] = {X_47477, y_47478, Value(7.0), hub2_47474}; invoke(t95562, NM(246), SITE(62137), t95563, uint32_t(4)); }); });
return undefined;
}
// snail 3898
Value w6745(const Call& c) { (void)c;     Value p_47563 = c[0]; Value x_47564 = c[1]; Value y_47565 = c[2]; Value h4_47566 = c[3]; Value c2_47567 = c[4]; Value w_47568 = c[5]; 
double q2_47569 = (num(h4_47566) / 2.0);
(void)({ const Value t95730 = p_47563; ({ const Value t95731[] = {Value((num(x_47564) - (q2_47569 * 0.2))), add(y_47565, Value((q2_47569 * 0.15))), Value((q2_47569 * 0.72)), w_47568, c2_47567}; invoke(t95730, NM(47), SITE(62233), t95731, uint32_t(5)); }); });
(void)({ const Value t95732 = p_47563; ({ const Value t95733[] = {Value((num(x_47564) - (q2_47569 * 0.2))), add(y_47565, Value((q2_47569 * 0.15))), Value((q2_47569 * 0.22)), c2_47567}; invoke(t95732, NM(246), SITE(62234), t95733, uint32_t(4)); }); });
(void)({ const Value t95734 = p_47563; ({ const Value t95735[] = {c2_47567, w_47568, Value((num(x_47564) - (q2_47569 * 0.2))), Value((num(y_47565) - (q2_47569 * 0.57))), add(x_47564, Value(q2_47569)), Value((num(y_47565) - (q2_47569 * 0.57))), add(x_47564, Value(q2_47569)), add(y_47565, Value((q2_47569 * 0.05))), add(x_47564, Value((q2_47569 * 0.5))), add(y_47565, Value((q2_47569 * 0.05)))}; invoke(t95734, NM(48), SITE(62235), t95735, uint32_t(10)); }); });
return undefined;
}
// ticks 4440
Value w6806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_47978 = c[0]; Value r_47979 = c[1]; Value t96447 = c[2]; if (t96447.undef()) t96447 = Value(object()); Value o_47980 = t96447; 
(void)({ const Value t96448[] = {S37_47978, r_47979, ({ Obj* t96449 = object(2); copyInto(t96449, o_47980); t96449->put(NM(154), ({ const Value t96451 = ({ const Value t96450 = get(o_47980, NM(154), SITE(62731)); truthy(t96450) ? t96450 : listed({TX(1411), TX(1411), TX(5822)}); }); ({ const Value t96452[] = {Value(function(w6807, "", 1, {self}, 2))}; invoke(t96451, NM(16), SITE(62732), t96452, uint32_t(1)); }); })); Value{t96449}; })}; call(superGet(HOMECLASS, NM(2558), false, self), self, t96448, uint32_t(3)); });
return undefined;
}
// ring 4449
Value w6810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_47992 = c[0]; Value py2_47993 = c[1]; Value r_47994 = c[2]; Value w_47995 = c[3]; Value c2_47996 = c[4]; Value t96464 = c[5]; if (t96464.undef()) t96464 = Value(0.0); Value a2_47997 = t96464; Value t96465 = c[6]; if (t96465.undef()) t96465 = Value(G.TAU2_99); Value b_47998 = t96465; 
if ((equal(Value(kindOf(c2_47996)), TX(104)) && (less(get(({ const Value t96466[] = {c2_47996}; call(G.hue_113, undefined, t96466, uint32_t(1)); }), NM(77), SITE(62738)), Value(0.4), 1) || (((num(b_47998) - num(a2_47997)) < 6.2) && less(get(({ const Value t96467[] = {c2_47996}; call(G.hue_113, undefined, t96467, uint32_t(1)); }), NM(198), SITE(62739)), Value(0.4), 1))))) {
(void)({ const Value t96468[] = {px3_47992, py2_47993, r_47994, w_47995, c2_47996, a2_47997, b_47998}; call(superGet(HOMECLASS, NM(47), false, self), self, t96468, uint32_t(7)); });
}
return undefined;
}
// function 4470
Value w6815(const Call& c) { (void)c;   const Value X_48017 = c.fn->held_()[0]; const Value Y_48018 = c.fn->held_()[1];  const Value t96510 = listOf(c[0]); Value x_48019 = element(t96510, 0.0); Value y_48020 = element(t96510, 1.0); Value r_48021 = element(t96510, 2.0); 
return Value(less(Value(({ double t96511 = (num(X_48017) - num(x_48019)); Jhypot(t96511, (num(Y_48018) - num(y_48020))); })), r_48021, 0));
}
// live 4623
Value w6838(const Call& c) { Globals& G = *now_; (void)c;     Value p_48092 = c[0]; Value S37_48093 = c[1]; Value D10_48094 = c[2]; Value v_48095 = c[3]; 
(void)({ const Value t96719 = p_48092; ({ const Value t96720[] = {Value(0.0), Value((-20.0)), ({ const Value t96721 = p_48092; ({ const Value t96722[] = {S37_48093, get(v_48095, NM(0), SITE(62901))}; invoke(t96721, NM(1411), SITE(62902), t96722, uint32_t(2)); }); }), TX(5223), Value(63.0), Value(6.0), TX(5861), Value(14.0)}; invoke(t96719, NM(579), SITE(62903), t96720, uint32_t(8)); }); });
(void)({ const Value t96723 = p_48092; ({ const Value t96724[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(268)}; invoke(t96723, NM(246), SITE(62904), t96724, uint32_t(4)); }); });
(void)({ const Value t96725 = p_48092; ({ const Value t96726[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3751)}; invoke(t96725, NM(47), SITE(62905), t96726, uint32_t(5)); }); });
(void)({ const Value t96727 = p_48092; ({ const Value t96728[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5862), get(v_48095, NM(257), SITE(62906)), TX(5544)}; invoke(t96727, NM(272), SITE(62907), t96728, uint32_t(6)); }); });
(void)({ const Value t96729 = p_48092; ({ const Value t96730[] = {get(v_48095, NM(35), SITE(62908)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t96731 = v_48095; ({ const Value t96732[] = {TX(5863), TX(5864)}; invoke(t96731, NM(254), SITE(62909), t96732, uint32_t(2)); }); }), ({ Obj* t96733 = object(2); copyInto(t96733, G.BOLD_134); t96733->put(NM(2510), Value(22.0)); Value{t96733}; })}; invoke(t96729, NM(2557), SITE(62910), t96730, uint32_t(6)); }); });
(void)({ const Value t96734 = p_48092; ({ const Value t96735[] = {get(v_48095, NM(927), SITE(62911)), Value(15.5), Value(69.5), Value(12.5), TX(5863), ({ Obj* t96736 = object(2); copyInto(t96736, G.SANS_130); t96736->put(NM(2510), Value(34.0)); Value{t96736}; })}; invoke(t96734, NM(2557), SITE(62912), t96735, uint32_t(6)); }); });
(void)({ const Value t96737 = p_48092; ({ const Value t96738[] = {get(v_48095, NM(2566), SITE(62913)), Value(15.5), Value(83.0), Value(6.6), TX(5865), made(SHAPE(1158), {Value(1.0), Value(34.0)})}; invoke(t96737, NM(37), SITE(62914), t96738, uint32_t(6)); }); });
return undefined;
}
// function 6394
Value w7001(const Call& c) { (void)c;   const Value v_48876 = c.fn->held_()[0]; const Value S37_48874 = c.fn->held_()[1];  Value f3_48878 = c[0]; 
return (truthy(({ const Value t99367 = v_48876; ({ const Value t99368[] = {f3_48878}; invoke(t99367, NM(219), SITE(64601), t99368, uint32_t(1)); }); })) ? (less(f3_48878, get(S37_48874, NM(1126), SITE(64600)), 3) ? TX(5542) : TX(6350)) : Value(0.0));
}
// function 6554
Value w7016(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_48990 = c.fn->held_()[0]; const Value quiet4_48963 = c.fn->held_()[1]; const Value D10_48955 = c.fn->held_()[2]; const Value S37_48956 = c.fn->held_()[3];  Value k_48991 = c[0]; 
Value p_48992 = ({ const Value t99704[] = {b_48990, k_48991}; construct(G.Pen_111, t99704, uint32_t(2)); });
(void)({ const Value t99705 = get(self, NM(966), SITE(64966)); set(p_48992, NM(310), t99705, SITE(64967)); t99705; });
(void)({ const Value t99706 = quiet4_48963; set(p_48992, NM(2158), t99706, SITE(64968)); t99706; });
(void)({ const Value t99707 = get(D10_48955, NM(562), SITE(64969)); ({ const Value t99708[] = {D10_48955, p_48992, S37_48956, self}; invoke(t99707, NM(241), SITE(64970), t99708, uint32_t(4)); }); });
return undefined;
}
// state 6824
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49101 = c[0]; Value t_49102 = c[1]; Value L3_49103 = c[2]; 
Value s2_49104 = (!truthy(get(t_49102, NM(1420), SITE(65253))) ? null : (truthy(get(t_49102, NM(2439), SITE(65252))) ? listed({TX(6371), get(G.C_30, NM(36), SITE(65229))}) : (!truthy(get(t_49102, NM(2370), SITE(65251))) ? listed({TX(6372), get(G.C_30, NM(36), SITE(65230))}) : (truthy(get(t_49102, NM(2126), SITE(65250))) ? listed({TX(6373), get(G.C_30, NM(1126), SITE(65231))}) : (truthy(get(t_49102, NM(1977), SITE(65249))) ? listed({TX(6374), get(G.C_30, NM(1126), SITE(65232))}) : (truthy(get(t_49102, NM(1713), SITE(65248))) ? listed({TX(6375), get(G.C_30, NM(36), SITE(65233))}) : (truthy(get(t_49102, NM(2392), SITE(65247))) ? listed({TX(6376), TX(6377)}) : (truthy(get(t_49102, NM(1899), SITE(65246))) ? listed({TX(6378), get(G.C_30, NM(1126), SITE(65234))}) : ((less(get(t_49102, NM(2049), SITE(65244)), Value(0.3), 1) && less(get(t_49102, NM(2599), SITE(65245)), Value(6.0), 1)) ? listed({TX(6379), get(G.C_30, NM(36), SITE(65235))}) : ((less(get(t_49102, NM(2049), SITE(65242)), Value((-0.3)), 0) && less(get(t_49102, NM(1883), SITE(65243)), Value(5.0), 1)) ? listed({TX(6380), get(G.C_30, NM(36), SITE(65236))}) : (truthy(get(t_49102, NM(2589), SITE(65241))) ? listed({TX(6381), get(G.C_30, NM(882), SITE(65237))}) : ((less(get(t_49102, NM(579), SITE(65239)), Value(0.05), 1) && less(get(t_49102, NM(1883), SITE(65240)), Value(3.0), 1)) ? listed({TX(6382), get(G.C_30, NM(1126), SITE(65238))}) : null))))))))))));
if (!truthy(s2_49104)) {
return undefined;
}
double room8_49105 = (({ Value t99944 = get(self, NM(2525), SITE(65254)); (num(t99944) - num(get(self, NM(1327), SITE(65255)))); }) - 12.0);
double q2_49107 = f7038(element(s2_49104, 0.0), x_49101, room8_49105);
if ((q2_49107 < 9.9)) {
{
Value k_49109 = ({ Value t99945 = G.SHORT2_143; element(t99945, element(s2_49104, 0.0)); });
if ((!truthy(k_49109) || ((q2_49107 = f7038(k_49109, x_49101, room8_49105)) < 9.9))) {
return undefined;
}
(void)({ const Value t99946 = k_49109; put(s2_49104, Value(0.0), t99946); t99946; });
}
}
(void)({ const Value t99948 = ({ const Value t99947[] = {Value(q2_49107), Value(600.0)}; call(G.F_31, undefined, t99947, uint32_t(2)); }); set(x_49101, NM(24), t99948, SITE(65256)); t99948; });
(void)({ const Value t99949 = TX(11); set(x_49101, NM(28), t99949, SITE(65257)); t99949; });
(void)({ const Value t99950 = TX(2477); set(x_49101, NM(1782), t99950, SITE(65258)); t99950; });
(void)({ const Value t99951 = element(s2_49104, 1.0); set(x_49101, NM(25), t99951, SITE(65259)); t99951; });
(void)({ const Value t99952 = x_49101; ({ const Value t99953[] = {element(s2_49104, 0.0), Value((num(({ Value t99954 = get(self, NM(1327), SITE(65260)); add(t99954, get(self, NM(2525), SITE(65261))); })) / 2.0)), Value((num(get(L3_49103, NM(1925), SITE(65262))) - 3.0))}; invoke(t99952, NM(29), SITE(65263), t99953, uint32_t(3)); }); });
(void)({ const Value t99955 = TX(12); set(x_49101, NM(28), t99955, SITE(65264)); t99955; });
return undefined;
}
// mix2 6905
Value w7043(const Call& c) { (void)c;     Value a2_49146 = c[0]; Value b_49147 = c[1]; Value f3_49148 = c[2]; 
return add(a2_49146, Value(((num(b_49147) - num(a2_49146)) * num(f3_49148))));
}
// M 6953
Value w7061(const Call& c) { (void)c;     Value x_49174 = c[0]; Value y_49175 = c[1]; Value r_49176 = c[2]; Value o_49177 = c[3]; 
return ({ Obj* t100068 = object(5); t100068->put(NM(158), TX(5148)); t100068->put(NM(7), x_49174); t100068->put(NM(8), y_49175); t100068->put(NM(152), r_49176); copyInto(t100068, o_49177); Value{t100068}; });
}
// S 6955
Value w7063(const Call& c) { (void)c;     Value k_49182 = c[0]; Value x_49183 = c[1]; Value y_49184 = c[2]; Value r_49185 = c[3]; Value o_49186 = c[4]; 
return ({ Obj* t100070 = object(5); t100070->put(NM(158), k_49182); t100070->put(NM(7), x_49183); t100070->put(NM(8), y_49184); t100070->put(NM(152), r_49185); copyInto(t100070, o_49186); Value{t100070}; });
}
// function 7671
Value w7143(const Call& c) { (void)c;     Value c2_49521 = c[0]; 
return Value(((!truthy(get(c2_49521, NM(568), SITE(66001))) && less(get(c2_49521, NM(152), SITE(66002)), Value(2.6), 1)) && !equal(get(c2_49521, NM(158), SITE(66003)), TX(6397))));
}
// function 7823
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     const Value t101086 = listOf(c[0]); Value v_49678 = element(t101086, 0.0); 
return listed({v_49678, Value(toStr(Value((Jround((num(({ const Value t101087 = G.U_21; ({ const Value t101088[] = {TX(5090), v_49678}; invoke(t101087, NM(317), SITE(66279), t101088, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// fault 8103
Value w7199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49794 = c[0]; Value t_49795 = c[1]; 
(void)(t_49795 = ({ const Value t101480 = Value(toStr(t_49795)); ({ const Value t101481[] = {Value(0.0), Value(900.0)}; invoke(t101480, NM(226), SITE(66690), t101481, uint32_t(2)); }); }));
Value id_49796 = ({ const Value t101482 = t_49795; ({ const Value t101483[] = {Value(0.0), Value(120.0)}; invoke(t101482, NM(226), SITE(66691), t101483, uint32_t(2)); }); }); Value n3_49797 = add(({ const Value t101486 = ({ const Value t101484 = get(self, NM(2388), SITE(66692)); ({ const Value t101485[] = {id_49796}; invoke(t101484, NM(191), SITE(66693), t101485, uint32_t(1)); }); }); truthy(t101486) ? t101486 : Value(0.0); }), Value(1.0));
(void)({ const Value t101487 = get(self, NM(2388), SITE(66694)); ({ const Value t101488[] = {id_49796, n3_49797}; invoke(t101487, NM(194), SITE(66695), t101488, uint32_t(2)); }); });
if ((((equal(n3_49797, Value(1.0)) || equal(n3_49797, Value(10.0))) || equal(n3_49797, Value(100.0))) || equal(n3_49797, Value(1000.0)))) {
(void)({ const Value t101489 = self; ({ const Value t101490[] = {k_49794, made(SHAPE(1246), {n3_49797, t_49795})}; invoke(t101489, NM(2090), SITE(66696), t101490, uint32_t(2)); }); });
}
return undefined;
}
// tracksOf 8640
Value w7268(const Call& c) { (void)c;     Value q2_50028 = c[0]; 
return Value((2.0 * ({ double t102077 = Jround(num(add(get(q2_50028, NM(140), SITE(67179)), Value(0.3)))); (t102077 + Jround(num(add(get(q2_50028, NM(250), SITE(67180)), Value(0.3))))); })));
}
// peopleAt 9201
Value w7314(const Call& c) { Globals& G = *now_; (void)c;     Value w_50440 = c[0]; Value X_50441 = c[1]; 
return ({ const Value t102853[] = {get(get(w_50440, NM(78), SITE(67801)), NM(49), SITE(67802)), ({ const Value t102854[] = {w_50440, X_50441}; call(G.typeAt_301, undefined, t102854, uint32_t(2)); })}; call(G.peopleOf_297, undefined, t102853, uint32_t(2)); });
}
// za 9206
Value w7324(const Call& c) { (void)c;     Value p_50453 = c[0]; 
return ({ const Value t102871 = Value((num(p_50453) * 15.7)); ({ const Value t102872[] = {Value(2.0)}; invoke(t102871, NM(189), SITE(67811), t102872, uint32_t(1)); }); });
}
// function 9505
Value w7353(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_50537 = c.fn->held_()[0]; const Value b_50538 = c.fn->held_()[1];  Value i_50539 = c[0]; 
return Value((((equal(get(i_50539, NM(56), SITE(67913)), TX(40)) || equal(get(i_50539, NM(56), SITE(67914)), TX(41))) && ({ Value t102980 = get(i_50539, NM(77), SITE(67915)); less(t102980, Value((num(a2_50537) - G.APART_351)), 1); })) && ({ Value t102981 = get(i_50539, NM(77), SITE(67916)); less(t102981, add(b_50538, Value(G.APART_351)), 0); })));
}
// text 13604
Value w7662(const Call& c) { (void)c;   const Value B13_51925 = c.fn->held_()[0]; const Value y_51942 = c.fn->held_()[1];  Value t_51979 = c[0]; Value x_51980 = c[1]; Value u_51981 = c[2]; Value h4_51982 = c[3]; Value f3_51983 = c[4]; Value w_51984 = c[5]; Value l_51985 = c[6]; 
return ({ const Value t106234 = B13_51925; ({ const Value t106235[] = {t_51979, add(Value(3.0), x_51980), ({ Value t106236 = add(y_51942, Value(0.2)); add(t106236, Value((num(u_51981) * 1.5))); }), Value((num(h4_51982) * 1.5)), f3_51983, w_51984, l_51985}; invoke(t106234, NM(37), SITE(70075), t106235, uint32_t(7)); }); });
}
// face5 13700
Value f7673(double q2_52063, Value fill_52064, Value c2_52053, Value l_52051) { 
(void)({ const Value t106484 = c2_52053; invoke(t106484, NM(174), SITE(70248), nullptr, uint32_t(0)); });
(void)({ const Value t106485 = l_52051; ({ const Value t106486[] = {Value(function(w7674, "", 2, {c2_52053, Value(q2_52063)}, 2))}; invoke(t106485, NM(21), SITE(70249), t106486, uint32_t(1)); }); });
(void)({ const Value t106487 = c2_52053; invoke(t106487, NM(179), SITE(70250), nullptr, uint32_t(0)); });
(void)({ const Value t106488 = fill_52064; set(c2_52053, NM(25), t106488, SITE(70251)); t106488; });
(void)({ const Value t106489 = c2_52053; invoke(t106489, NM(176), SITE(70252), nullptr, uint32_t(0)); });
return undefined;
}
// lorries 13932
Value w7709(const Call& c) { (void)c;     Value K_52222 = c[0]; Value i_52223 = c[1]; Value T5_52224 = c[2]; 
Value P15_52225 = f128(K_52222, T5_52224, undefined); const Value t107003 = K_52222; needObject(t107003); Value L3_52226 = get(t107003, NM(186), SITE(70539)); bool dusk4_52227 = less(get(L3_52226, NM(218), SITE(70540)), Value(0.1), 1); Value C6_52228 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_52229 = 0.0;
for (; (e_52229 < 7.0); (e_52229 = (e_52229 + 1.0))) {
{
double x_52230 = ((-13.6) + (e_52229 * 3.9)); Value q2_52231 = element(C6_52228, Jmod(num(({ double t107005 = (e_52229 * 3.0); add(Value(t107005), get(i_52223, NM(131), SITE(70541))); })), 8.0)); double sleeps_52232 = Jmod(num(({ double t107006 = e_52229; add(Value(t107006), get(i_52223, NM(131), SITE(70542))); })), 3.0);
(void)({ const Value t107007 = P15_52225; ({ const Value t107008[] = {Value(x_52230), Value(0.2), Value(2.5), Value(3.8), q2_52231}; invoke(t107007, NM(107), SITE(70543), t107008, uint32_t(5)); }); });
(void)({ const Value t107009 = P15_52225; ({ const Value t107010[] = {Value((x_52230 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_52232) ? ({ const Value t107011 = K_52222; ({ const Value t107012[] = {({ const Value t107013 = K_52222; ({ const Value t107014[] = {({ const Value t107015 = L3_52226; ({ const Value t107016[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t107015, NM(282), SITE(70544), t107016, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t107017 = L3_52226; ({ const Value t107018[] = {Value((0.3 + (0.1 * e_52229))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t107017, NM(126), SITE(70545), t107018, uint32_t(4)); }); }))))}; invoke(t107013, NM(249), SITE(70546), t107014, uint32_t(3)); }); })}; invoke(t107011, NM(248), SITE(70547), t107012, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t107009, NM(107), SITE(70548), t107010, uint32_t(6)); }); });
(void)({ const Value t107019 = P15_52225; ({ const Value t107020[] = {Value((x_52230 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t107019, NM(107), SITE(70549), t107020, uint32_t(6)); }); });
(void)({ const Value t107021 = P15_52225; ({ const Value t107022[] = {Value((x_52230 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t107021, NM(107), SITE(70550), t107022, uint32_t(6)); }); });
(void)({ const Value t107023 = P15_52225; ({ const Value t107024[] = {Value(x_52230), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t107023, NM(107), SITE(70551), t107024, uint32_t(6)); }); });
for (Walk t107025(listed({Value(0.15), Value(1.95)})); t107025.next();) { Value u_52233 = t107025.now();
(void)({ const Value t107026 = P15_52225; ({ const Value t107027[] = {add(Value(x_52230), u_52233), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t107026, NM(107), SITE(70552), t107027, uint32_t(6)); }); });
}
for (Walk t107028(listed({Value(0.05), Value(2.0)})); t107028.next();) { Value u_52234 = t107028.now();
(void)({ const Value t107029 = P15_52225; ({ const Value t107030[] = {add(Value(x_52230), u_52234), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t107029, NM(107), SITE(70553), t107030, uint32_t(6)); }); });
}
for (Walk t107031(listed({Value((-0.22)), Value(2.5)})); t107031.next();) { Value u_52235 = t107031.now();
(void)({ const Value t107032 = P15_52225; ({ const Value t107033[] = {add(Value(x_52230), u_52235), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t107032, NM(107), SITE(70554), t107033, uint32_t(6)); }); });
}
if (dusk4_52227) {
for (Walk t107034(listed({Value(0.2), Value(2.3)})); t107034.next();) { Value u_52236 = t107034.now();
(void)({ const Value t107035 = P15_52225; ({ const Value t107036[] = {add(Value(x_52230), u_52236), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t107035, NM(272), SITE(70555), t107036, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// winding 16018
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_53087 = c[0]; Value i_53088 = c[1]; Value T5_53089 = c[2]; 
Value P15_53090 = f128(K_53087, T5_53089, made(SHAPE(1309), {Value((less(({ const Value t109572 = T5_53089; ({ const Value t109573[] = {Value(1.0)}; invoke(t109572, NM(152), SITE(72450), t109573, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_53091 = (48.0 + (12.0 * num(({ const Value t109574 = T5_53089; ({ const Value t109575[] = {Value(2.0)}; invoke(t109574, NM(152), SITE(72451), t109575, uint32_t(1)); }); })))); Value red_53092 = (less(({ const Value t109576 = T5_53089; ({ const Value t109577[] = {Value(3.0)}; invoke(t109576, NM(152), SITE(72452), t109577, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_53093 = Jmax(1.1, (1.3 * num(get(T5_53089, NM(250), SITE(72453))))); double t_53094 = (num(get(K_53087, NM(148), SITE(72454))) * 0.5); bool turn5_53095 = less(get(get(K_53087, NM(186), SITE(72455)), NM(367), SITE(72456)), Value((-3.0)), 1);
(void)({ const Value t109578 = P15_53090; ({ const Value t109579[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_424}; invoke(t109578, NM(107), SITE(72457), t109579, uint32_t(5)); }); });
(void)({ const Value t109580 = P15_53090; ({ const Value t109581[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t109580, NM(107), SITE(72458), t109581, uint32_t(5)); }); });
(void)({ const Value t109582 = P15_53090; ({ const Value t109583[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_53088, NM(131), SITE(72459))}; invoke(t109582, NM(269), SITE(72460), t109583, uint32_t(9)); }); });
(void)({ const Value t109584 = P15_53090; ({ const Value t109585[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_53088, NM(131), SITE(72461)), Value(3.0))}; invoke(t109584, NM(269), SITE(72462), t109585, uint32_t(9)); }); });
(void)({ const Value t109586 = P15_53090; ({ const Value t109587[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_424}; invoke(t109586, NM(107), SITE(72463), t109587, uint32_t(5)); }); });
(void)({ const Value t109588 = P15_53090; ({ const Value t109589[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_53088, NM(131), SITE(72464)), Value(5.0))}; invoke(t109588, NM(269), SITE(72465), t109589, uint32_t(9)); }); });
for (Walk t109590(listed({Value((-1.0)), Value(1.0)})); t109590.next();) { Value d_53096 = t109590.now();
{
(void)({ const Value t109591 = P15_53090; ({ const Value t109592[] = {listed({listed({listed({Value((num(d_53096) * 23.0)), Value(0.0)}), listed({Value((num(d_53096) * 3.4)), Value(h4_53091)})}), listed({listed({Value((num(d_53096) * 15.0)), Value(0.0)}), listed({Value((num(d_53096) * 3.0)), Value((h4_53091 - 5.0))})})}), red_53092, Value((w_53093 * 1.25))}; invoke(t109591, NM(261), SITE(72466), t109592, uint32_t(3)); }); });
(void)({ const Value t109593 = P15_53090; ({ const Value t109594[] = {listed({listed({Value((num(d_53096) * 23.0)), Value(0.0)}), listed({Value((num(d_53096) * 3.4)), Value(h4_53091)})}), listed({listed({Value((num(d_53096) * 15.0)), Value(0.0)}), listed({Value((num(d_53096) * 3.0)), Value((h4_53091 - 5.0))})}), Value(7.0), red_53092, Value((w_53093 * 0.5))}; invoke(t109593, NM(271), SITE(72467), t109594, uint32_t(5)); }); });
}
}
(void)({ const Value t109595 = P15_53090; ({ const Value t109596[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_53091)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_53091)})}), Value(9.0), red_53092, Value((w_53093 * 0.6))}; invoke(t109595, NM(271), SITE(72468), t109596, uint32_t(5)); }); });
(void)({ const Value t109597 = P15_53090; ({ const Value t109598[] = {listed({listed({listed({Value((-8.0)), Value((h4_53091 - 6.0))}), listed({Value(8.0), Value((h4_53091 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_53091 - 13.0))}), listed({Value(7.0), Value((h4_53091 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_53091)}), listed({Value(7.0), Value(h4_53091)})})}), red_53092, Value(w_53093)}; invoke(t109597, NM(261), SITE(72469), t109598, uint32_t(3)); }); });
for (Walk t109599(listed({listed({Value((-3.7)), Value((h4_53091 - 2.0))}), listed({Value(3.7), Value((h4_53091 - 2.0))}), listed({Value((-3.7)), Value((h4_53091 - 9.4))}), listed({Value(3.7), Value((h4_53091 - 9.4))})})); t109599.next();) { const Value t109600 = listOf(t109599.now()); Value a2_53097 = element(t109600, 0.0); Value b_53098 = element(t109600, 1.0);
{
(void)({ const Value t109601 = P15_53090; ({ const Value t109602[] = {a2_53097, b_53098, Value(3.4), null}; invoke(t109601, NM(246), SITE(72470), t109602, uint32_t(4)); }); });
Value l_53099 = Value(array());
{ double e_53100 = 0.0;
for (; (e_53100 < 4.0); (e_53100 = (e_53100 + 1.0))) {
{
double q2_53101 = ((({ double t109604 = e_53100; (t109604 * G.TAU7_420); }) / 8.0) + (turn5_53095 ? (t_53094 * Jsign(num(a2_53097))) : 0.0));
(void)({ const Value t109605 = l_53099; ({ const Value t109606[] = {listed({listed({Value((num(a2_53097) - (std::cos(q2_53101) * 3.4))), Value((num(b_53098) - (std::sin(q2_53101) * 3.4)))}), listed({add(a2_53097, Value((std::cos(q2_53101) * 3.4))), add(b_53098, Value((std::sin(q2_53101) * 3.4)))})})}; invoke(t109605, NM(2), SITE(72471), t109606, uint32_t(1)); }); });
}
} }
(void)({ const Value t109607 = P15_53090; ({ const Value t109608[] = {l_53099, get(P15_53090, NM(254), SITE(72472)), Value(0.6)}; invoke(t109607, NM(261), SITE(72473), t109608, uint32_t(3)); }); });
}
}
(void)({ const Value t109609 = P15_53090; ({ const Value t109610[] = {listed({listed({listed({Value((-7.0)), Value((h4_53091 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_53091 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_53090, NM(254), SITE(72474)), Value(0.7)}; invoke(t109609, NM(261), SITE(72475), t109610, uint32_t(3)); }); });
(void)({ const Value t109611 = P15_53090; ({ const Value t109612[] = {Value(0.0), Value((h4_53091 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t109611, NM(272), SITE(72476), t109612, uint32_t(6)); }); });
(void)({ const Value t109613 = P15_53090; ({ const Value t109614[] = {Value(0.0), Value((h4_53091 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t109613, NM(274), SITE(72477), t109614, uint32_t(5)); }); });
return undefined;
}
// containers 16138
Value w7841(const Call& c) { Globals& G = *now_; (void)c;     Value K_53158 = c[0]; Value i_53159 = c[1]; Value T5_53160 = c[2]; 
Value R4_53161 = ({ const Value t109785[] = {K_53158}; call(G.river2_669, undefined, t109785, uint32_t(1)); }); Value y_53162 = ({ const Value t109786 = K_53158; ({ const Value t109787[] = {add((truthy(R4_53161) ? get(R4_53161, NM(438), SITE(72582)) : Value(0.0)), Value(5.5)), get(i_53159, NM(133), SITE(72583))}; invoke(t109786, NM(312), SITE(72584), t109787, uint32_t(2)); }); }); Value P15_53163 = f128(K_53158, ({ Obj* t109788 = object(2); copyInto(t109788, T5_53160); t109788->put(NM(8), y_53162); Value{t109788}; }), undefined); Value BOX6_53164 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t109789 = P15_53163; ({ const Value t109790[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t109789, NM(107), SITE(72585), t109790, uint32_t(5)); }); });
{ double e_53166 = 0.0;
for (; (e_53166 < 26.0); (e_53166 = (e_53166 + 1.0))) {
{
double a2_53167 = ((-240.0) + (e_53166 * 18.5)); double hh_53168 = (1.0 + double(i32((num(({ const Value t109792 = T5_53160; ({ const Value t109793[] = {Value(5.0), Value(e_53166)}; invoke(t109792, NM(152), SITE(72586), t109793, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t109794 = T5_53160; ({ const Value t109795[] = {Value(6.0), Value(e_53166)}; invoke(t109794, NM(152), SITE(72587), t109795, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_53169 = 0.0;
for (; (q2_53169 < hh_53168); (q2_53169 = (q2_53169 + 1.0))) {
(void)({ const Value t109797 = P15_53163; ({ const Value t109798[] = {Value(a2_53167), Value((q2_53169 * 2.7)), Value(12.6), Value(2.7), element(BOX6_53164, double(i32((num(({ const Value t109799 = T5_53160; ({ const Value t109800[] = {Value(7.0), Value(({ double t109801 = (e_53166 * 7.0); (t109801 + q2_53169); }))}; invoke(t109799, NM(152), SITE(72588), t109800, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_53160, NM(250), SITE(72589)), Value(1.0), 1))}; invoke(t109797, NM(107), SITE(72590), t109798, uint32_t(6)); }); });
} }
}
} }
double n3_53165 = 4.0;
{ double e_53170 = 0.0;
for (; (e_53170 < n3_53165); (e_53170 = (e_53170 + 1.0))) {
{
double a2_53171 = ({ double t109805 = ((-170.0) + (e_53170 * 104.0)); (t109805 + (26.0 * num(({ const Value t109803 = T5_53160; ({ const Value t109804[] = {Value(8.0), Value(e_53170)}; invoke(t109803, NM(152), SITE(72591), t109804, uint32_t(2)); }); })))); }); bool up6_53172 = less(({ const Value t109806 = T5_53160; ({ const Value t109807[] = {Value(9.0), Value(e_53170)}; invoke(t109806, NM(152), SITE(72592), t109807, uint32_t(2)); }); }), Value(0.4), 0); Value q2_53173 = ({ Value t109810 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t109810, double(i32((num(({ const Value t109808 = T5_53160; ({ const Value t109809[] = {Value(10.0)}; invoke(t109808, NM(152), SITE(72593), t109809, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_53174 = Jmax(1.2, (1.7 * num(get(T5_53160, NM(250), SITE(72594)))));
(void)({ const Value t109811 = P15_53163; ({ const Value t109812[] = {listed({listed({listed({Value((a2_53171 - 10.0)), Value(0.0)}), listed({Value((a2_53171 - 8.0)), Value(48.0)}), listed({Value((a2_53171 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_53171 + 14.0)), Value(0.0)}), listed({Value((a2_53171 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_53171 - 11.0)), Value(18.0)}), listed({Value((a2_53171 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_53171 - 8.0)), Value(74.0)}), listed({Value((a2_53171 + 12.0)), Value(48.0)})})}), q2_53173, Value(w_53174)}; invoke(t109811, NM(261), SITE(72595), t109812, uint32_t(3)); }); });
(void)({ const Value t109813 = P15_53163; ({ const Value t109814[] = {Value((a2_53171 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_53173}; invoke(t109813, NM(107), SITE(72596), t109814, uint32_t(5)); }); });
if (up6_53172) {
(void)({ const Value t109815 = P15_53163; ({ const Value t109816[] = {Value((a2_53171 - 30.0)), Value(48.0), Value((a2_53171 - 52.0)), Value(108.0), Value(3.0), q2_53173}; invoke(t109815, NM(262), SITE(72597), t109816, uint32_t(6)); }); });
} else {
(void)({ const Value t109817 = P15_53163; ({ const Value t109818[] = {Value((a2_53171 - 32.0)), Value(47.6), Value((a2_53171 - 92.0)), Value(47.6), Value(3.0), q2_53173}; invoke(t109817, NM(262), SITE(72598), t109818, uint32_t(6)); }); });
}
(void)({ const Value t109819 = P15_53163; ({ const Value t109820[] = {listed({listed({listed({Value((a2_53171 - 8.0)), Value(74.0)}), (up6_53172 ? listed({Value((a2_53171 - 50.0)), Value(102.0)}) : listed({Value((a2_53171 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_53171 - 8.0)), Value(74.0)}), listed({Value((a2_53171 + 30.0)), Value(49.0)})})}), get(P15_53163, NM(254), SITE(72599)), Value(0.7)}; invoke(t109819, NM(261), SITE(72600), t109820, uint32_t(3)); }); });
Value g_53175 = ({ const Value t109821[] = {K_53158, Value(26.0), Value(1.7), Value((num(({ const Value t109822 = T5_53160; ({ const Value t109823[] = {Value(11.0), Value(e_53170)}; invoke(t109822, NM(152), SITE(72601), t109823, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_429, undefined, t109821, uint32_t(4)); });
if (!up6_53172) {
{
(void)({ const Value t109824 = P15_53163; ({ const Value t109825[] = {Value((num(add(Value((a2_53171 - 46.0)), get(g_53175, NM(7), SITE(72602)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t109824, NM(107), SITE(72603), t109825, uint32_t(5)); }); });
double d_53176 = (14.0 + (12.0 * std::sin(({ double t109826 = (num(get(K_53158, NM(148), SITE(72604))) * 0.1); (t109826 + (e_53170 * 2.0)); }))));
(void)({ const Value t109827 = P15_53163; ({ const Value t109828[] = {listed({listed({listed({add(Value((a2_53171 - 46.0)), get(g_53175, NM(7), SITE(72605))), Value(44.0)}), listed({add(Value((a2_53171 - 46.0)), get(g_53175, NM(7), SITE(72606))), Value((44.0 - d_53176))})})}), get(P15_53163, NM(254), SITE(72607)), Value(0.7)}; invoke(t109827, NM(261), SITE(72608), t109828, uint32_t(3)); }); });
(void)({ const Value t109829 = P15_53163; ({ const Value t109830[] = {add(Value((a2_53171 - 52.0)), get(g_53175, NM(7), SITE(72609))), Value((41.3 - d_53176)), Value(12.4), Value(2.7), element(BOX6_53164, Jmod(num(({ double t109831 = (e_53170 * 3.0); add(Value(t109831), get(i_53159, NM(131), SITE(72610))); })), 7.0))}; invoke(t109829, NM(107), SITE(72611), t109830, uint32_t(5)); }); });
}
}
(void)({ const Value t109832 = P15_53163; ({ const Value t109833[] = {Value(a2_53171), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t109832, NM(272), SITE(72612), t109833, uint32_t(4)); }); });
{ double l_53177 = 0.0;
for (; (l_53177 < 4.0); (l_53177 = (l_53177 + 1.0))) {
(void)({ const Value t109835 = P15_53163; ({ const Value t109836[] = {Value(((a2_53171 - 24.0) + (l_53177 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t109835, NM(272), SITE(72613), t109836, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t109837 = P15_53163; ({ const Value t109838[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t109837, NM(274), SITE(72614), t109838, uint32_t(5)); }); });
(void)({ const Value t109839 = P15_53163; ({ const Value t109840[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t109839, NM(274), SITE(72615), t109840, uint32_t(5)); }); });
(void)({ const Value t109841[] = {K_53158, P15_53163, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_433, undefined, t109841, uint32_t(6)); });
return undefined;
}
// fairycastle 16474
Value w7859(const Call& c) { Globals& G = *now_; (void)c;     Value K_53335 = c[0]; Value i_53336 = c[1]; Value T5_53337 = c[2]; 
Value B13_53338 = f128(K_53335, T5_53337, made(SHAPE(844), {Value(1.25)}));
(void)({ const Value t110354[] = {K_53335, B13_53338, Value(190.0), Value(44.0), get(i_53336, NM(131), SITE(72928))}; call(G.skirt_676, undefined, t110354, uint32_t(5)); });
Value P15_53339 = f128(K_53335, T5_53337, made(SHAPE(1316), {Value(1.25), Value(44.0), Value((less(({ const Value t110355 = T5_53337; ({ const Value t110356[] = {Value(1.0)}; invoke(t110355, NM(152), SITE(72929), t110356, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_53340 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_53341 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t110357 = P15_53339; ({ const Value t110358[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t110357, NM(260), SITE(72930), t110358, uint32_t(2)); }); });
(void)({ const Value t110359 = P15_53339; ({ const Value t110360[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t110359, NM(265), SITE(72931), t110360, uint32_t(2)); }); });
for (Walk t110361(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t110361.next();) { const Value t110362 = listOf(t110361.now()); Value a2_53348 = element(t110362, 0.0); Value h4_53349 = element(t110362, 1.0);
(void)({ const Value t110363 = P15_53339; ({ const Value t110364[] = {a2_53348, Value((less(a2_53348, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_53349, TX(109), Value(double(i32(num(a2_53348)) & i32(3.0)))}; invoke(t110363, NM(276), SITE(72932), t110364, uint32_t(5)); }); });
}
(void)({ const Value t110365 = P15_53339; ({ const Value t110366[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_53340}; invoke(t110365, NM(107), SITE(72933), t110366, uint32_t(5)); }); });
(void)({ const Value t110367 = P15_53339; ({ const Value t110368[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t110369 = P15_53339; ({ const Value t110370[] = {s2_53341}; invoke(t110369, NM(264), SITE(72934), t110370, uint32_t(1)); }); })}; invoke(t110367, NM(260), SITE(72935), t110368, uint32_t(2)); }); });
(void)({ const Value t110371 = P15_53339; ({ const Value t110372[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_53336, NM(131), SITE(72936)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t110371, NM(269), SITE(72937), t110372, uint32_t(10)); }); });
(void)({ const Value t110373 = P15_53339; ({ const Value t110374[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t110373, NM(107), SITE(72938), t110374, uint32_t(5)); }); });
(void)({ const Value t110375 = P15_53339; ({ const Value t110376[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t110377 = P15_53339; ({ const Value t110378[] = {s2_53341}; invoke(t110377, NM(264), SITE(72939), t110378, uint32_t(1)); }); })}; invoke(t110375, NM(260), SITE(72940), t110376, uint32_t(2)); }); });
(void)f7860((-28.0), 24.0, 8.6, 50.0, 17.0, P15_53339, w_53340, s2_53341);
(void)f7860(24.0, 24.0, 7.0, 31.0, 13.0, P15_53339, w_53340, s2_53341);
(void)f7860((-46.6), 22.0, 4.4, 17.0, 7.0, P15_53339, w_53340, s2_53341);
(void)f7860((-29.0), 22.0, 4.0, 16.0, 7.0, P15_53339, w_53340, s2_53341);
(void)f7860((-3.0), 48.0, 4.0, 17.0, 9.0, P15_53339, w_53340, s2_53341);
(void)({ const Value t110379 = P15_53339; ({ const Value t110380[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_53340}; invoke(t110379, NM(107), SITE(72941), t110380, uint32_t(5)); }); });
(void)({ const Value t110381 = P15_53339; ({ const Value t110382[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t110381, NM(267), SITE(72942), t110382, uint32_t(3)); }); });
return undefined;
}
// ruin 16927
Value w7887(const Call& c) { (void)c;     Value K_53610 = c[0]; Value i_53611 = c[1]; Value T5_53612 = c[2]; 
double g_53613 = (num(({ const Value t111205 = K_53610; ({ const Value t111206[] = {Value(0.5), get(T5_53612, NM(250), SITE(73419))}; invoke(t111205, NM(30), SITE(73420), t111206, uint32_t(2)); }); })) * 1.2); Value P15_53614 = f128(K_53610, T5_53612, made(SHAPE(1317), {Value(g_53613), Value((less(({ const Value t111207 = T5_53612; ({ const Value t111208[] = {Value(1.0)}; invoke(t111207, NM(152), SITE(73421), t111208, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_53615 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t111209 = P15_53614; ({ const Value t111210[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_53612, NM(1313), SITE(73422))}; invoke(t111209, NM(260), SITE(73423), t111210, uint32_t(2)); }); });
(void)({ const Value t111211 = P15_53614; ({ const Value t111212[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_53615}; invoke(t111211, NM(260), SITE(73424), t111212, uint32_t(2)); }); });
(void)({ const Value t111213 = P15_53614; ({ const Value t111214[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_53615}; invoke(t111213, NM(260), SITE(73425), t111214, uint32_t(2)); }); });
(void)({ const Value t111215 = P15_53614; ({ const Value t111216[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_53615}; invoke(t111215, NM(260), SITE(73426), t111216, uint32_t(2)); }); });
(void)({ const Value t111217 = P15_53614; ({ const Value t111218[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1321), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t111217, NM(269), SITE(73427), t111218, uint32_t(10)); }); });
(void)({ const Value t111219 = P15_53614; ({ const Value t111220[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1321), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t111219, NM(269), SITE(73428), t111220, uint32_t(10)); }); });
(void)({ const Value t111221 = P15_53614; ({ const Value t111222[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1321), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t111221, NM(269), SITE(73429), t111222, uint32_t(10)); }); });
(void)({ const Value t111223 = P15_53614; ({ const Value t111224[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t111223, NM(265), SITE(73430), t111224, uint32_t(2)); }); });
(void)({ const Value t111225 = P15_53614; ({ const Value t111226[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(86), Value(2.0)}; invoke(t111225, NM(276), SITE(73431), t111226, uint32_t(5)); }); });
(void)({ const Value t111227 = P15_53614; ({ const Value t111228[] = {Value(30.0), Value(0.0), Value(8.0), TX(86), Value(4.0)}; invoke(t111227, NM(276), SITE(73432), t111228, uint32_t(5)); }); });
(void)({ const Value t111229 = P15_53614; ({ const Value t111230[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_53614, NM(254), SITE(73433)), Value(0.8)}; invoke(t111229, NM(261), SITE(73434), t111230, uint32_t(3)); }); });
double t_53616 = (num(get(K_53610, NM(148), SITE(73435))) * 3.0);
(void)({ const Value t111231 = P15_53614; ({ const Value t111232[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_53616))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_53616))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t111231, NM(260), SITE(73436), t111232, uint32_t(2)); }); });
(void)({ const Value t111233 = P15_53614; ({ const Value t111234[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t111233, NM(267), SITE(73437), t111234, uint32_t(3)); }); });
return undefined;
}
// table 18596
Value w8027(const Call& c) { (void)c;     Value P15_54304 = c[0]; Value a2_54305 = c[1]; Value t112793 = c[2]; if (t112793.undef()) t112793 = Value(1.8); Value w_54306 = t112793; 
(void)({ const Value t112794 = P15_54304; ({ const Value t112795[] = {a2_54305, Value(0.7), w_54306, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t112794, NM(107), SITE(74419), t112795, uint32_t(5)); }); });
(void)({ const Value t112796 = P15_54304; ({ const Value t112797[] = {listed({listed({listed({add(a2_54305, Value(0.2)), Value(0.0)}), listed({add(a2_54305, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_54305, w_54306)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_54305, w_54306)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_54305) - 0.3)), Value(0.42)}), listed({add(a2_54305, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_54305, w_54306)) - 0.2)), Value(0.42)}), listed({add(add(a2_54305, w_54306), Value(0.3)), Value(0.42)})})}), get(P15_54304, NM(254), SITE(74420)), Value(Jmax(1.0, (0.06 * num(get(P15_54304, NM(250), SITE(74421))))))}; invoke(t112796, NM(261), SITE(74422), t112797, uint32_t(3)); }); });
return undefined;
}
// pigeons 18668
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value K_54354 = c[0]; Value q2_54355 = c[1]; Value T5_54356 = c[2]; 
Value P15_54357 = f128(K_54354, T5_54356, undefined);
(void)({ const Value t112919 = P15_54357; ({ const Value t112920[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t112919, NM(268), SITE(74478), t112920, uint32_t(8)); }); });
(void)({ const Value t112921 = P15_54357; ({ const Value t112922[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_54355, NM(135), SITE(74479))}; invoke(t112921, NM(269), SITE(74480), t112922, uint32_t(9)); }); });
if (!truthy(({ const Value t112923[] = {K_54354}; call(G.out_742, undefined, t112923, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t112924[] = {K_54354, q2_54355, Value(3.4), made(SHAPE(1334), {TX(1015), Value((-1.0)), Value(1.0), TX(6661)})}; call(G.one2_744, undefined, t112924, uint32_t(4)); });
const Value t112925 = K_54354; needObject(t112925); Value c2_54358 = get(t112925, NM(154), SITE(74481));
(void)({ const Value t112926 = c2_54358; invoke(t112926, NM(174), SITE(74482), nullptr, uint32_t(0)); });
{ double e_54359 = 0.0;
for (; (e_54359 < 14.0); (e_54359 = (e_54359 + 1.0))) {
{
double a2_54360 = ({ double t112929 = ({ double t112928 = (num(get(K_54354, NM(148), SITE(74483))) * 0.7); (t112928 + (e_54359 * 0.19)); }); (t112929 + (0.3 * std::sin((e_54359 * 3.0)))); }); double R4_54361 = (7.0 + (1.6 * std::sin((e_54359 * 2.1))));
(void)({ const Value t112930 = K_54354; ({ const Value t112931[] = {c2_54358, ({ const Value t112932 = P15_54357; ({ const Value t112933[] = {Value((std::cos(a2_54360) * R4_54361))}; invoke(t112932, NM(108), SITE(74484), t112933, uint32_t(1)); }); }), ({ const Value t112934 = P15_54357; ({ const Value t112935[] = {Value((9.0 + (2.4 * std::sin(((a2_54360 * 1.02) + (e_54359 * 0.1))))))}; invoke(t112934, NM(256), SITE(74485), t112935, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_54357, NM(250), SITE(74486)))))), Value(({ double t112936 = (num(get(K_54354, NM(148), SITE(74487))) * 35.0); (t112936 + (e_54359 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t112930, NM(1509), SITE(74488), t112931, uint32_t(8)); }); });
}
} }
(void)({ const Value t112937 = get(T5_54356, NM(254), SITE(74489)); set(c2_54358, NM(173), t112937, SITE(74490)); t112937; });
(void)({ const double t112938 = 1.0; set(c2_54358, NM(177), Value(t112938), SITE(74491)); t112938; });
(void)({ const Value t112939 = c2_54358; invoke(t112939, NM(178), SITE(74492), nullptr, uint32_t(0)); });
return undefined;
}
// wheelmonument 19143
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value K_54624 = c[0]; Value q2_54625 = c[1]; Value T5_54626 = c[2]; 
Value P15_54627 = f128(K_54624, T5_54626, undefined); double R4_54628 = 4.6; Value q1_54629 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t113674 = T5_54626; ({ const Value t113675[] = {get(T5_54626, NM(7), SITE(74968)), get(T5_54626, NM(8), SITE(74969)), Value(4.0)}; invoke(t113674, NM(330), SITE(74970), t113675, uint32_t(3)); }); });
(void)({ const Value t113676 = P15_54627; ({ const Value t113677[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113676, NM(107), SITE(74971), t113677, uint32_t(5)); }); });
(void)({ const Value t113678 = P15_54627; ({ const Value t113679[] = {Value(0.0), Value((R4_54628 + 0.7)), Value(R4_54628), null}; invoke(t113678, NM(246), SITE(74972), t113679, uint32_t(4)); }); });
(void)({ const Value t113680 = P15_54627; ({ const Value t113681[] = {Value(0.0), Value((R4_54628 + 0.7)), Value((R4_54628 * 0.86)), null}; invoke(t113680, NM(246), SITE(74973), t113681, uint32_t(4)); }); });
(void)({ const Value t113682 = P15_54627; ({ const Value t113683[] = {Value(0.0), Value((R4_54628 + 0.7)), Value(0.8), q1_54629}; invoke(t113682, NM(246), SITE(74974), t113683, uint32_t(4)); }); });
(void)({ const Value t113684 = P15_54627; ({ const Value t113685[] = {({ const Value t113686 = global(NM(169), SITE(74975)); ({ const Value t113687[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8076, "", 2, {Value(R4_54628)}, 2))}; invoke(t113686, NM(125), SITE(74976), t113687, uint32_t(2)); }); }), q1_54629, Value(Jmax(1.4, (0.2 * num(get(T5_54626, NM(250), SITE(74977))))))}; invoke(t113684, NM(261), SITE(74978), t113685, uint32_t(3)); }); });
{ double e_54633 = 0.0;
for (; (e_54633 < 10.0); (e_54633 = (e_54633 + 1.0))) {
{
double u_54634 = ((({ double t113689 = e_54633; (t113689 * G.TAU7_420); }) / 10.0) + 0.3);
(void)({ const Value t113690 = P15_54627; ({ const Value t113691[] = {listed({listed({Value((std::cos(u_54634) * R4_54628)), Value(((R4_54628 + 0.7) + (std::sin(u_54634) * R4_54628)))}), listed({Value((std::cos(u_54634) * (R4_54628 + 1.1))), Value(((R4_54628 + 0.7) + (std::sin(u_54634) * (R4_54628 + 1.1))))}), listed({Value((std::cos((u_54634 + 0.22)) * (R4_54628 + 1.0))), Value(((R4_54628 + 0.7) + (std::sin((u_54634 + 0.22)) * (R4_54628 + 1.0))))}), listed({Value((std::cos((u_54634 + 0.24)) * R4_54628)), Value(((R4_54628 + 0.7) + (std::sin((u_54634 + 0.24)) * R4_54628)))})}), q1_54629}; invoke(t113690, NM(260), SITE(74979), t113691, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t113695 = ({ const Value t113692[] = {K_54624}; call(G.out_742, undefined, t113692, uint32_t(1)); }); !truthy(t113695) ? t113695 : Value(less(({ const Value t113693 = T5_54626; ({ const Value t113694[] = {Value(2.0)}; invoke(t113693, NM(152), SITE(74980), t113694, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t113696[] = {K_54624, q2_54625, Value(6.0), made(SHAPE(213), {Value((-1.0)), TX(665)})}; call(G.one2_744, undefined, t113696, uint32_t(4)); });
(void)({ const Value t113697 = K_54624; ({ const Value t113698[] = {Value((num(get(q2_54625, NM(77), SITE(74981))) - 2.4)), get(q2_54625, NM(133), SITE(74982)), ({ const Value t113699[] = {K_54624, add(get(q2_54625, NM(135), SITE(74983)), Value(2.0)), made(SHAPE(577), {TX(1015)})}; call(G.kids_431, undefined, t113699, uint32_t(3)); })}; invoke(t113697, NM(151), SITE(74984), t113698, uint32_t(3)); }); });
}
}
return undefined;
}
// heather 19378
Value w8093(const Call& c) { (void)c;     Value i_54751 = c[0]; 
return Value(function(w8094, "", 1, {i_54751}, 2));
}
// function 19380
Value w8095(const Call& c) { Globals& G = *now_; (void)c;   const Value g_54757 = c.fn->held_()[0]; const Value late3_54754 = c.fn->held_()[1]; const Value b_54756 = c.fn->held_()[2]; const double on13_54753 = num(c.fn->held_()[3]);  Value v_54758 = c[0]; Value q2_54759 = c[1]; 
return ({ const Value t114114[] = {({ const Value t114115[] = {v_54758, element(g_54757, q2_54759), Value((0.6 * num(late3_54754)))}; call(G.mix3_225, undefined, t114115, uint32_t(3)); }), element(b_54756, q2_54759), Value(on13_54753)}; call(G.mix3_225, undefined, t114114, uint32_t(3)); });
}
// ours 23375
Value w8320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55629 = c[0]; 
Value T5_55630 = get(self, NM(550), SITE(77188)); Value H6_55631 = get(T5_55630, NM(579), SITE(77189));
if (truthy(get(H6_55631, NM(126), SITE(77190)))) {
{
Value a2_55632 = get(H6_55631, NM(1459), SITE(77191));
return Value(({ double t116189 = (-G.LANE3_949); (t116189 * num(element(a2_55632, ({ double t116188 = (num(lengthOf(a2_55632, SITE(77192))) - 1.0); Jmin(t116188, Jmax(0.0, Jround((num(t_55629) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t116190[] = {get(T5_55630, NM(485), SITE(77193)), ({ Value t116192 = get(T5_55630, NM(951), SITE(77194)); add(t116192, ({ const Value t116191[] = {Value((num(get(T5_55630, NM(1488), SITE(77195))) * num(t_55629))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t116191, uint32_t(3)); })); })}; call(G.oursAt_241, undefined, t116190, uint32_t(2)); }))));
}
// dirt 23672
Value w8352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55838 = c[0]; Value t_55839 = c[1]; Value me_55840 = c[2]; Value W9_55841 = c[3]; Value t116587 = c[4]; if (t116587.undef()) t116587 = ({ const Value t116588 = self; ({ const Value t116589[] = {o_55838, t_55839, me_55840, W9_55841}; invoke(t116588, NM(74), SITE(77562), t116589, uint32_t(4)); }); }); Value list5_55842 = t116587; 
Value E2_55843 = ({ const Value t116590 = self; ({ const Value t116591[] = {o_55838, W9_55841}; invoke(t116590, NM(1328), SITE(77563), t116591, uint32_t(2)); }); }); Value h4_55844 = ({ const Value t116592[] = {o_55838}; call(G.halfOf_957, undefined, t116592, uint32_t(1)); }); Value z0_55845 = ({ const Value t116593 = self; ({ const Value t116594[] = {o_55838}; invoke(t116593, NM(133), SITE(77564), t116594, uint32_t(1)); }); });
Value best2_55846 = null;
for (Walk t116595(listed({Value(1.0), Value((-1.0))})); t116595.next();) { Value side7_55847 = t116595.now();
{
if (truthy(({ const Value t116596 = get(E2_55843, NM(523), SITE(77565)); !truthy(t116596) ? t116596 : Value(!equal(side7_55847, get(o_55838, NM(139), SITE(77566)))); }))) {
continue;
}
Value end_55848 = ({ const Value t116597 = self; ({ const Value t116598[] = {o_55838, side7_55847}; invoke(t116597, NM(202), SITE(77567), t116598, uint32_t(2)); }); });
for (Walk t116599(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_959)})); t116599.next();) { Value air_55849 = t116599.now();
{
Value want_55850 = (less(side7_55847, Value(0.0), 1) ? Value(((num(get(me_55840, NM(120), SITE(77568))) - num(h4_55844)) - num(air_55849))) : add(add(get(me_55840, NM(121), SITE(77569)), h4_55844), air_55849)); double z_55851 = (less(side7_55847, Value(0.0), 1) ? Jmin(num(want_55850), num(add(get(E2_55843, NM(1084), SITE(77570)), h4_55844))) : Jmax(num(want_55850), (num(get(E2_55843, NM(654), SITE(77571))) - num(h4_55844))));
if ((less(side7_55847, Value(0.0), 1) ? less(Value(z_55851), end_55848, 0) : less(Value(z_55851), end_55848, 1))) {
continue;
}
Value slack_55852 = ({ const Value t116600 = self; ({ const Value t116601[] = {o_55838, z0_55845, Value(z_55851), h4_55844, list5_55842, Value(Jmin(num(air_55849), G.GAP_958))}; invoke(t116600, NM(225), SITE(77572), t116601, uint32_t(6)); }); });
if (truthy(({ const bool t116604 = equal(slack_55852, null); t116604 ? Value(t116604) : ({ const Value t116602 = self; ({ const Value t116603[] = {o_55838, Value(z_55851), get(E2_55843, NM(580), SITE(77573))}; invoke(t116602, NM(2810), SITE(77574), t116603, uint32_t(3)); }); }); }))) {
continue;
}
Value u_55853 = ({ Value t116607 = ({ const Value t116605 = self; ({ const Value t116606[] = {o_55838, Value((z_55851 - num(z0_55845)))}; invoke(t116605, NM(2570), SITE(77575), t116606, uint32_t(2)); }); }); add(t116607, Value((!equal(side7_55847, get(o_55838, NM(139), SITE(77576))) ? 1.0 : 0.0))); });
if ((!truthy(best2_55846) || less(u_55853, get(best2_55846, NM(878), SITE(77577)), 0))) {
(void)(best2_55846 = made(SHAPE(1387), {Value(z_55851), slack_55852, u_55853, Value(true), Value(!equal(side7_55847, get(o_55838, NM(139), SITE(77578)))), get(self, NM(475), SITE(77579))}));
}
break;
}
}
}
}
return best2_55846;
}
// slow 24447
Value w8413(const Call& c) { (void)c;     Value q2_56233 = c[0]; 
return Value(equal(get(q2_56233, NM(158), SITE(78757)), TX(2016)));
}
// over 24832
Value w8454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_56425 = c[0]; 
return (truthy(({ const Value t118346 = get(self, NM(485), SITE(79383)); !truthy(t118346) ? t118346 : Value(less(out10_56425, Value(0.0), 1)); })) ? Value((num(({ const Value t118345[] = {get(self, NM(485), SITE(79382)), out10_56425}; call(G.oursAt_241, undefined, t118345, uint32_t(2)); })) / 3.7)) : out10_56425);
}
// phone 26062
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value t_56825 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t119807[] = {Value((num(t_56825) * 7.0))}; call(G.sin2_1004, undefined, t119807, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// clap 26171
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value t_56896 = c[0]; 
Value u_56897 = ({ const Value t119942[] = {({ const Value t119943[] = {Value((num(t_56896) * 8.0))}; call(G.sin2_1004, undefined, t119943, uint32_t(1)); })}; call(G.abs_1006, undefined, t119942, uint32_t(1)); });
return made(SHAPE(1412), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_56897))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_56897))))}), Value((0.04 * num(({ const Value t119944[] = {Value((num(t_56896) * 4.0))}; call(G.sin2_1004, undefined, t119944, uint32_t(1)); }))))});
}
// aim 26184
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value t_56905 = c[0]; 
return made(SHAPE(1431), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t119955[] = {Value((num(t_56905) * 3.0))}; call(G.sin2_1004, undefined, t119955, uint32_t(1)); }))))});
}
// P5 27229
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57012 = c[0]; 
return (G.DOM3_1036 ? ({ const Value t120126[] = {s2_57012}; construct(global(NM(386), SITE(81244)), t120126, uint32_t(1)); }) : s2_57012);
}
// roomOf 32168
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value world_57981 = c[0]; Value i_57982 = c[1]; 
Value R4_57983 = ({ const Value t122563 = G.made2_1240; ({ const Value t122564[] = {i_57982}; invoke(t122563, NM(191), SITE(82744), t122564, uint32_t(1)); }); });
if (({ Value t122565 = R4_57983; equal(t122565, ({ 0.0; undefined; })); })) {
{
Value s2_57984 = get(get(world_57981, NM(78), SITE(82745)), NM(540), SITE(82746)); Value rk_57985 = ({ const Value t122566[] = {get(get(world_57981, NM(78), SITE(82747)), NM(49), SITE(82748)), i_57982}; call(G.kindOf_603, undefined, t122566, uint32_t(2)); }); Value q2_57986 = (truthy(({ const Value t122581 = element(G.ROOMS_1217, rk_57985); truthy(t122581) ? t122581 : ({ Value t122579; t122579 = ({ const Value t122580 = s2_57984; if (t122580.none()) goto L122578; get(t122580, NM(377), SITE(82754)); }); L122578: t122579; }); })) ? ({ const Value t122572 = element(G.ROOMS_1217, rk_57985); truthy(t122572) ? t122572 : ({ Value t122568; t122568 = ({ const Value t122569 = s2_57984; const Value t122570 = get(t122569, NM(435), SITE(82749)); if (t122570.none()) goto L122567; ({ const Value t122571[] = {i_57982}; call(t122570, t122569, t122571, uint32_t(1)); }); }); L122567: t122568; }); }) : ({ const Value t122577 = ({ const Value t122576 = ({ Value t122574 = G.ROOMS2_1239; element(t122574, ({ const Value t122573[] = {get(get(world_57981, NM(78), SITE(82750)), NM(49), SITE(82751)), i_57982}; call(G.kindOf_603, undefined, t122573, uint32_t(2)); })); }); truthy(t122576) ? t122576 : ({ Value t122575 = G.ROOMS2_1239; element(t122575, get(i_57982, NM(116), SITE(82752))); }); }); truthy(t122577) ? t122577 : get(G.ROOMS2_1239, NM(540), SITE(82753)); }));
(void)({ const Value t122582 = G.made2_1240; ({ const Value t122583[] = {i_57982, (R4_57983 = (truthy(q2_57986) ? ({ Obj* t122584 = object(1); copyInto(t122584, q2_57986); Value{t122584}; }) : null))}; invoke(t122582, NM(194), SITE(82755), t122583, uint32_t(2)); }); });
}
}
return R4_57983;
}
// doorOf 32195
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value world_57998 = c[0]; Value i_57999 = c[1]; 
Value R4_58000 = ({ const Value t122600[] = {world_57998, i_57999}; call(G.roomOf_1241, undefined, t122600, uint32_t(2)); });
return (truthy(R4_58000) ? ({ Value t122601 = element(get(R4_58000, NM(886), SITE(82761)), 0.0); add(t122601, Value((num(element(get(R4_58000, NM(886), SITE(82762)), 1.0)) / 2.0))); }) : ({ const Value t122605 = ({ Value t122603; t122603 = ({ const Value t122604 = get(get(world_57998, NM(78), SITE(82763)), NM(540), SITE(82764)); if (t122604.none()) goto L122602; get(t122604, NM(886), SITE(82765)); }); L122602: t122603; }); !t122605.none() ? t122605 : Value(3.2); }));
}
// function 33047
Value w8933(const Call& c) { (void)c;   const Value S37_58293 = c.fn->held_()[0];  Value q2_58299 = c[0]; 
return ((equal(get(get(S37_58293, NM(966), SITE(83818)), NM(78), SITE(83819)), TX(34)) && (std::fabs(num(q2_58299)) < 5.0)) ? Value(({ double t123707 = (less(q2_58299, Value(0.0), 0) ? (-1.0) : 1.0); (t123707 * num(({ const Value t123705 = S37_58293; ({ const Value t123706[] = {Value(5.5), Value(10.0)}; invoke(t123705, NM(140), SITE(83817), t123706, uint32_t(2)); }); }))); })) : q2_58299);
}
// meal 35671
Value w8963(const Call& c) { (void)c;     Value t124099 = c[0]; if (t124099.undef()) t124099 = Value(object()); Value o_58379 = t124099; 
return Value(function(w8964, "", 1, {o_58379}, 0));
}
// function 37710
static Sleeper g9028(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58565 = c[0]; 
Value a2_58566 = ({ const Value t125400 = S37_58565; ({ const Value t125401[] = {TX(727), TX(12)}; invoke(t125400, NM(947), SITE(85036), t125401, uint32_t(2)); }); }); Value b_58567 = ({ const Value t125402 = S37_58565; ({ const Value t125403[] = {TX(727), TX(9)}; invoke(t125402, NM(947), SITE(85037), t125403, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125404 = S37_58565; ({ const Value t125405[] = {({ const Value t125406 = a2_58566; ({ const Value t125407[] = {Value((num(get(S37_58565, NM(7), SITE(85038))) - 0.5)), get(S37_58565, NM(133), SITE(85039)), made(SHAPE(271), {Value(function(w9029, "stop", 0, {}, 2))})}; invoke(t125406, NM(945), SITE(85040), t125407, uint32_t(3)); }); }), ({ const Value t125408 = b_58567; ({ const Value t125409[] = {add(get(S37_58565, NM(7), SITE(85041)), Value(0.5)), get(S37_58565, NM(133), SITE(85042))}; invoke(t125408, NM(945), SITE(85043), t125409, uint32_t(2)); }); })}; invoke(t125404, NM(285), SITE(85044), t125405, uint32_t(2)); }); })});
Value j_58568 = get(get(S37_58565, NM(966), SITE(85045)), NM(78), SITE(85046));
(void)(co_await Each{({ const Value t125410 = S37_58565; ({ const Value t125411[] = {({ const Value t125412 = a2_58566; ({ const Value t125413[] = {(equal(j_58568, TX(74)) ? TX(1082) : ({ const Value t125414 = S37_58565; ({ const Value t125415[] = {TX(1166), TX(1171), TX(1015)}; invoke(t125414, NM(946), SITE(85047), t125415, uint32_t(3)); }); })), Value(2.0)}; invoke(t125412, NM(949), SITE(85048), t125413, uint32_t(2)); }); }), ({ const Value t125416 = b_58567; ({ const Value t125417[] = {(equal(j_58568, TX(74)) ? TX(1082) : TX(1166)), Value(2.0)}; invoke(t125416, NM(949), SITE(85049), t125417, uint32_t(2)); }); })}; invoke(t125410, NM(285), SITE(85050), t125411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125418[] = {S37_58565, a2_58566, b_58567, ({ const Value t125419 = S37_58565; ({ const Value t125420[] = {Value(10.0), Value(26.0)}; invoke(t125419, NM(140), SITE(85051), t125420, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t125418, uint32_t(4)); })});
(void)(co_await Each{({ const Value t125421 = S37_58565; ({ const Value t125422[] = {({ const Value t125423 = a2_58566; ({ const Value t125424[] = {TX(1015), Value(1.4)}; invoke(t125423, NM(949), SITE(85052), t125424, uint32_t(2)); }); }), ({ const Value t125425 = b_58567; ({ const Value t125426[] = {TX(1015), Value(1.4)}; invoke(t125425, NM(949), SITE(85053), t125426, uint32_t(2)); }); })}; invoke(t125421, NM(285), SITE(85054), t125422, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125427 = S37_58565; ({ const Value t125428[] = {({ const Value t125429 = a2_58566; ({ const Value t125430[] = {Value(1.0)}; invoke(t125429, NM(951), SITE(85055), t125430, uint32_t(1)); }); }), ({ const Value t125431 = b_58567; ({ const Value t125432[] = {Value((-1.0))}; invoke(t125431, NM(951), SITE(85056), t125432, uint32_t(1)); }); })}; invoke(t125427, NM(285), SITE(85057), t125428, uint32_t(2)); }); })});
co_return undefined;
}
Value w9028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38084
Value w9073(const Call& c) { (void)c;     Value a2_58687 = c[0]; 
return ({ const Value t126189 = a2_58687; ({ const Value t126190[] = {Value(1.0)}; invoke(t126189, NM(951), SITE(85588), t126190, uint32_t(1)); }); });
}
// function 38849
Value w9093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_58756 = c[0]; 
return Value((((((!equal(b_58756, self) && !truthy(get(b_58756, NM(963), SITE(85820)))) && !truthy(get(b_58756, NM(955), SITE(85821)))) && !equal(get(b_58756, NM(984), SITE(85822)), self)) && less(({ const Value t126480[] = {Value(({ Value t126481 = get(b_58756, NM(7), SITE(85823)); (num(t126481) - num(get(self, NM(7), SITE(85824)))); }))}; call(G.abs7_1344, undefined, t126480, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t126482[] = {Value(({ Value t126483 = get(b_58756, NM(133), SITE(85825)); (num(t126483) - num(get(self, NM(133), SITE(85826)))); }))}; call(G.abs7_1344, undefined, t126482, uint32_t(1)); }), Value(0.3), 0)));
}
// step4 38923
static Sleeper g9095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_58783 = c[0]; Value z_58784 = c[1]; 
while (less(({ const Value t126508[] = {Value((num(get(a2_58783, NM(133), SITE(85852))) - num(z_58784)))}; call(G.abs7_1344, undefined, t126508, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_58785 = ({ const Value t126509[] = {({ const Value t126510[] = {Value((num(get(a2_58783, NM(133), SITE(85853))) - num(z_58784)))}; call(G.abs7_1344, undefined, t126510, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1342, undefined, t126509, uint32_t(2)); });
(void)({ const Value t126511 = a2_58783; const Value t126513 = get(t126511, NM(133), SITE(85854)); const Value t126514 = add(t126513, Value((Jsign((num(z_58784) - num(get(a2_58783, NM(133), SITE(85855))))) * num(q2_58785)))); set(t126511, NM(133), t126514, SITE(85856)); t126514; });
(void)({ const Value t126515 = a2_58783; ({ const Value t126516[] = {q2_58785, Value(0.9)}; invoke(t126515, NM(1767), SITE(85857), t126516, uint32_t(2)); }); });
}
}
(void)({ const Value t126517 = a2_58783; invoke(t126517, NM(541), SITE(85858), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 39221
Value w9124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58888 = c[0]; Value owner_58889 = c[1]; Value t126889 = c[2]; if (t126889.undef()) t126889 = Value(object()); Value o_58890 = t126889; 
Value c2_58891 = element(G.COATS_1321, kind3_58888); Value a2_58892 = ({ const Value t126890 = self; ({ const Value t126891[] = {({ Obj* t126892 = object(10); t126892->put(NM(973), kind3_58888); t126892->put(NM(188), (truthy(c2_58891) ? element(c2_58891, double(i32(({ Value t126894 = ({ const Value t126893 = self; invoke(t126893, NM(152), SITE(86164), nullptr, uint32_t(0)); }); (num(t126894) * num(lengthOf(c2_58891, SITE(86165)))); })) | i32(0.0))) : TX(52))); t126892->put(NM(786), element(G.MARKS2_1322, kind3_58888)); t126892->put(NM(158), ({ const Value t126895 = self; ({ const Value t126896[] = {Value(0.92), Value(1.08)}; invoke(t126895, NM(140), SITE(86166), t126896, uint32_t(2)); }); })); t126892->put(NM(984), owner_58889); t126892->put(NM(953), ({ const Value t126897 = get(o_58890, NM(953), SITE(86167)); !t126897.none() ? t126897 : Value(!!truthy(owner_58889)); })); t126892->put(NM(965), (truthy(owner_58889) ? ({ const Value t126898 = self; ({ const Value t126899[] = {Value(0.8), Value(1.15)}; invoke(t126898, NM(140), SITE(86168), t126899, uint32_t(2)); }); }) : Value(0.0))); t126892->put(NM(927), Value(1.25)); t126892->put(NM(785), Value(!!truthy(get(o_58890, NM(188), SITE(86169))))); copyInto(t126892, o_58890); Value{t126892}; }), ({ const Value t126901 = get(o_58890, NM(7), SITE(86170)); !t126901.none() ? t126901 : (truthy(owner_58889) ? Value(({ Value t126900 = get(owner_58889, NM(7), SITE(86171)); (num(t126900) - (num(get(owner_58889, NM(139), SITE(86172))) * 0.9)); })) : get(self, NM(7), SITE(86173))); }), ({ const Value t126903 = get(o_58890, NM(133), SITE(86174)); !t126903.none() ? t126903 : (truthy(owner_58889) ? ({ const Value t126902[] = {Value(10.0), Value((num(get(owner_58889, NM(133), SITE(86175))) - 0.12))}; call(G.max8_1343, undefined, t126902, uint32_t(2)); }) : get(self, NM(133), SITE(86176))); })}; invoke(t126890, NM(466), SITE(86177), t126891, uint32_t(3)); }); });
(void)({ const Value t126905 = a2_58892; Value t126904 = get(t126905, NM(188), SITE(86178)); if (!truthy(t126904)) { t126904 = (truthy(c2_58891) ? element(c2_58891, 0.0) : TX(52)); set(t126905, NM(188), t126904, SITE(86179)); } t126904; });
if (truthy(owner_58889)) {
(void)({ const Value t126906 = get(owner_58889, NM(139), SITE(86180)); set(a2_58892, NM(139), t126906, SITE(86181)); t126906; });
}
return a2_58892;
}
// shut3 39382
Value f9156(Value x_58961, Value z_58962, Value L3_58950, Value a2_58947, Value w_58951, Value h4_58952) { Globals& G = *now_; 
return ({ const Value t127184 = ({ const Value t127182[] = {L3_58950, a2_58947, x_58961, z_58962, made(SHAPE(1483), {Value(false)})}; call(G.touch_6427, undefined, t127182, uint32_t(5)); }); truthy(t127184) ? t127184 : ({ const Value t127183[] = {L3_58950, x_58961, z_58962, Value((num(w_58951) * 0.8)), h4_58952}; call(G.deepIn_1338, undefined, t127183, uint32_t(5)); }); });
}
// function 39680
Value w9201(const Call& c) { (void)c;     Value a2_59101 = c[0]; Value b_59102 = c[1]; 
return Value(({ const double t127657 = ({ Value t127655 = element(get(a2_59101, NM(197), SITE(86916)), 0.0); (num(t127655) - num(element(get(b_59102, NM(197), SITE(86917)), 0.0))); }); truthy(t127657) ? t127657 : ({ Value t127656 = element(get(a2_59101, NM(197), SITE(86918)), 1.0); (num(t127656) - num(element(get(b_59102, NM(197), SITE(86919)), 1.0))); }); }));
}
// function 39702
Value w9209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_59132 = c[0]; 
return Value(((!truthy(get(t_59132, NM(1531), SITE(86982))) && ({ Value t127716 = get(t_59132, NM(7), SITE(86983)); less(t127716, Value((num(element(get(self, NM(337), SITE(86984)), 0.0)) - 1.0)), 1); })) && ({ Value t127717 = get(t_59132, NM(7), SITE(86985)); less(t127717, add(element(get(self, NM(337), SITE(86986)), 1.0), Value(1.0)), 0); })));
}
// function 39732
Value w9214(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59138 = c.fn->held_()[0]; const Value h4_59142 = c.fn->held_()[1]; const Value z_59139 = c.fn->held_()[2];  Value b_59144 = c[0]; 
return Value(((({ Value t127737 = get(get(b_59144, NM(120), SITE(87006)), NM(136), SITE(87007)); equal(t127737, ({ 0.0; undefined; })); }) && ({ Value t127739 = ({ const Value t127738[] = {Value((num(get(get(b_59144, NM(120), SITE(87008)), NM(7), SITE(87009))) - num(x_59138)))}; call(G.abs7_1344, undefined, t127738, uint32_t(1)); }); less(t127739, add(get(b_59144, NM(4), SITE(87010)), h4_59142), 0); })) && ({ Value t127741 = ({ const Value t127740[] = {Value((num(get(get(b_59144, NM(120), SITE(87011)), NM(133), SITE(87012))) - num(z_59139)))}; call(G.abs7_1344, undefined, t127740, uint32_t(1)); }); less(t127741, add(get(b_59144, NM(232), SITE(87013)), Value(0.22)), 0); })));
}
// bike 40191
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_59652 = c[0]; Value a2_59653 = c[1]; Value x_59654 = c[2]; Value y_59655 = c[3]; Value m3_59656 = c[4]; Value t_59657 = c[5]; Value line8_59658 = c[6]; 
Value P15_59659 = ({ const Value t128474[] = {K_59652, a2_59653, x_59654, y_59655, m3_59656, line8_59658}; call(G.pen2_1366, undefined, t128474, uint32_t(6)); }); Value q2_59660 = ({ const Value t128475[] = {({ const Value t128476 = get(a2_59653, NM(165), SITE(87454)); truthy(t128476) ? t128476 : TX(996); })}; call(t_59657, undefined, t128475, uint32_t(1)); });
for (Walk t128477(listed({Value((-0.52)), Value(0.52)})); t128477.next();) { Value u_59661 = t128477.now();
{
(void)({ const Value t128478 = get(P15_59659, NM(154), SITE(87455)); invoke(t128478, NM(174), SITE(87456), nullptr, uint32_t(0)); });
(void)({ const Value t128479 = get(P15_59659, NM(154), SITE(87457)); ({ const Value t128480[] = {({ const Value t128481 = P15_59659; ({ const Value t128482[] = {u_59661}; invoke(t128481, NM(108), SITE(87458), t128482, uint32_t(1)); }); }), ({ const Value t128483 = P15_59659; ({ const Value t128484[] = {Value(0.34)}; invoke(t128483, NM(256), SITE(87459), t128484, uint32_t(1)); }); }), Value((0.33 * num(m3_59656))), Value(0.0), Value(G.TAU19_1347)}; invoke(t128479, NM(190), SITE(87460), t128480, uint32_t(5)); }); });
(void)({ Value t128487 = get(P15_59659, NM(154), SITE(87461)); ({ const Value t128486 = ({ const Value t128485[] = {TX(79)}; call(t_59657, undefined, t128485, uint32_t(1)); }); set(t128487, NM(173), t128486, SITE(87462)); t128486; }); });
(void)({ Value t128490 = get(P15_59659, NM(154), SITE(87463)); ({ const Value t128489 = ({ const Value t128488[] = {Value(1.2), Value((0.04 * num(m3_59656)))}; call(G.max8_1343, undefined, t128488, uint32_t(2)); }); set(t128490, NM(177), t128489, SITE(87464)); t128489; }); });
(void)({ const Value t128491 = get(P15_59659, NM(154), SITE(87465)); invoke(t128491, NM(178), SITE(87466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128492 = P15_59659; ({ const Value t128493[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_59660, Value(0.04)}; invoke(t128492, NM(48), SITE(87467), t128493, uint32_t(3)); }); });
(void)({ const Value t128494 = P15_59659; ({ const Value t128495[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_59660, Value(0.04)}; invoke(t128494, NM(48), SITE(87468), t128495, uint32_t(3)); }); });
(void)({ const Value t128496 = P15_59659; ({ const Value t128497[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_59660, Value(0.035)}; invoke(t128496, NM(48), SITE(87469), t128497, uint32_t(3)); }); });
(void)({ const Value t128498 = P15_59659; ({ const Value t128499[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_59660}; invoke(t128498, NM(48), SITE(87470), t128499, uint32_t(2)); }); });
(void)({ const Value t128500 = P15_59659; ({ const Value t128501[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t128502[] = {TX(79)}; call(t_59657, undefined, t128502, uint32_t(1)); }), Value(0.035)}; invoke(t128500, NM(48), SITE(87471), t128501, uint32_t(3)); }); });
if (truthy(get(a2_59653, NM(995), SITE(87472)))) {
{
(void)({ const Value t128503 = P15_59659; ({ const Value t128504[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t128505[] = {TX(6900)}; call(t_59657, undefined, t128505, uint32_t(1)); })}; invoke(t128503, NM(107), SITE(87473), t128504, uint32_t(5)); }); });
(void)({ const Value t128506 = P15_59659; ({ const Value t128507[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t128508[] = {TX(6900)}; call(t_59657, undefined, t128508, uint32_t(1)); })}; invoke(t128506, NM(107), SITE(87474), t128507, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp7 42839
Value w9398(const Call& c) { (void)c;     Value v_60190 = c[0]; Value t129885 = c[1]; if (t129885.undef()) t129885 = Value(0.0); Value a2_60191 = t129885; Value t129886 = c[2]; if (t129886.undef()) t129886 = Value(1.0); Value b_60192 = t129886; 
return (less(v_60190, a2_60191, 0) ? a2_60191 : (less(v_60190, b_60192, 1) ? b_60192 : v_60190));
}
// draw 43415
Value w9424(const Call& c) { (void)c;     Value x_60345 = c[0]; Value w_60346 = c[1]; Value h4_60347 = c[2]; 
double s2_60348 = (num(h4_60347) * 0.075);
{ double j_60349 = (std::ceil(((num(h4_60347) / s2_60348) / 0.55)) + 1.0);
for (; (j_60349 >= (-1.0)); (j_60349 = (j_60349 - 1.0))) {
{ double i_60350 = (-1.0);
for (; ({ double t130153 = i_60350; (t130153 < ((num(w_60346) / s2_60348) + 1.0)); }); (i_60350 = (i_60350 + 1.0))) {
{
double X_60351 = ({ double t130154 = (i_60350 * s2_60348); (t130154 + (truthy(Jmod(j_60349, 2.0)) ? (s2_60348 / 2.0) : 0.0)); }); double Y_60352 = ((j_60349 * s2_60348) * 0.55); double t_60353 = (X_60351 / num(w_60346)); Value g_60354 = ({ const Value t130155 = x_60345; ({ const Value t130156[] = {Value((X_60351 - (s2_60348 / 2.0))), Value(0.0), Value((X_60351 + (s2_60348 / 2.0))), Value(0.0)}; invoke(t130155, NM(280), SITE(88696), t130156, uint32_t(4)); }); });
(void)({ const Value t130157 = g_60354; ({ const Value t130158[] = {Value(0.0), glue({TX(6989), Value((165.0 - (60.0 * t_60353))), TX(6990)})}; invoke(t130157, NM(43), SITE(88697), t130158, uint32_t(2)); }); });
(void)({ const Value t130159 = g_60354; ({ const Value t130160[] = {Value(0.6), glue({TX(6989), Value((155.0 - (60.0 * t_60353))), TX(6991)})}; invoke(t130159, NM(43), SITE(88698), t130160, uint32_t(2)); }); });
(void)({ const Value t130161 = g_60354; ({ const Value t130162[] = {Value(1.0), glue({TX(6989), Value((150.0 - (60.0 * t_60353))), TX(6992)})}; invoke(t130161, NM(43), SITE(88699), t130162, uint32_t(2)); }); });
(void)({ const Value t130163 = g_60354; set(x_60345, NM(25), t130163, SITE(88700)); t130163; });
(void)({ const Value t130164 = x_60345; invoke(t130164, NM(174), SITE(88701), nullptr, uint32_t(0)); });
(void)({ const Value t130165 = x_60345; ({ const Value t130166[] = {Value(X_60351), Value(Y_60352), Value((s2_60348 * 0.56)), Value(0.0), Value(7.0)}; invoke(t130165, NM(190), SITE(88702), t130166, uint32_t(5)); }); });
(void)({ const Value t130167 = x_60345; invoke(t130167, NM(176), SITE(88703), nullptr, uint32_t(0)); });
(void)({ const Value t130168 = TX(6993); set(x_60345, NM(173), t130168, SITE(88704)); t130168; });
(void)({ const double t130169 = 1.0; set(x_60345, NM(177), Value(t130169), SITE(88705)); t130169; });
(void)({ const Value t130170 = x_60345; invoke(t130170, NM(178), SITE(88706), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// num3 46071
Value w9448(const Call& c) { (void)c;     Value s2_60427 = c[0]; 
return ({ const Value t130325 = ({ const Value t130323 = s2_60427; ({ const Value t130324[] = {TX(1)}; invoke(t130323, NM(20), SITE(88765), t130324, uint32_t(1)); }); }); ({ const Value t130326[] = {global(NM(1073), SITE(88766))}; invoke(t130325, NM(16), SITE(88767), t130326, uint32_t(1)); }); });
}
// on13 46740
Value f9515(double u_60622, Value L3_60610) { 
double j_60623 = ((u_60622 < 0.5) ? 0.0 : 1.0); double v_60624 = ((u_60622 * 2.0) - j_60623);
return listed({({ Value t130768 = element(element(L3_60610, j_60623), 0.0); add(t130768, Value((({ Value t130767 = element(element(L3_60610, (j_60623 + 1.0)), 0.0); (num(t130767) - num(element(element(L3_60610, j_60623), 0.0))); }) * v_60624))); }), ({ Value t130770 = element(element(L3_60610, j_60623), 1.0); add(t130770, Value((({ Value t130769 = element(element(L3_60610, (j_60623 + 1.0)), 1.0); (num(t130769) - num(element(element(L3_60610, j_60623), 1.0))); }) * v_60624))); })});
}
// dice3 48709
Value w9710(const Call& c) { (void)c;     Value seed2_61168 = c[0]; Value k_61169 = c[1]; 
Box* n3_61170 = box(Value(0.0));
return Value(function(w9711, "", 0, {seed2_61168, k_61169, Value(reinterpret_cast<uint64_t>(n3_61170), 0)}, 2));
}
// function 49146
Value w9739(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_61500 = c.fn->held_()[0]; const Value a2_61504 = c.fn->held_()[1]; const Value s2_61506 = c.fn->held_()[2]; const Value w_61505 = c.fn->held_()[3]; const Value ph_61502 = c.fn->held_()[4]; const Value old3_61507 = c.fn->held_()[5];  Value x_61508 = c[0]; Value y_61509 = c[1]; 
double u_61510 = (num(x_61508) / num(W9_61500)); double c2_61511 = ({ double t132203 = (0.5 + (((num(a2_61504) * (num(x_61508) - (num(W9_61500) / 2.0))) / num(W9_61500)) * 4.0)); (t132203 + (0.02 * num(({ const Value t132202[] = {add(Value((num(x_61508) * 0.1)), s2_61506), Value(0.3)}; call(G.fb_1560, undefined, t132202, uint32_t(2)); })))); }); double k_61512 = (num(w_61505) * num(({ const Value t132204[] = {Value(0.45), Value(1.2), Value(u_61510)}; call(G.mix3_225, undefined, t132204, uint32_t(3)); }))); double v_61513 = ((num(y_61509) - c2_61511) / k_61512); Value t_61514 = ({ const Value t132205[] = {add(Value((num(x_61508) * 0.9)), s2_61506), Value(({ double t132206 = (num(y_61509) * 1.2); (t132206 + (num(ph_61502) * 0.01)); }))}; call(G.fb_1560, undefined, t132205, uint32_t(2)); }); double b_61515 = std::exp((((-v_61513) * v_61513) * ((v_61513 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1562 = ({ const Value t132207[] = {Value(({ double t132215 = ({ double t132211 = ({ double t132209 = (b_61515 * (1.0 + ((1.1 * num(old3_61507)) * num(t_61514)))); (t132209 * num(({ const Value t132208[] = {Value(u_61510), Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t132208, uint32_t(3)); }))); }); (t132211 * (1.0 - num(({ const Value t132210[] = {Value(u_61510), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t132210, uint32_t(3)); })))); }); (t132215 * (1.0 - ({ double t132214 = (0.7 * num(old3_61507)); (t132214 * num(({ const Value t132212[] = {({ const Value t132213[] = {add(Value((num(x_61508) * 0.16)), s2_61506), Value(0.7)}; call(G.fb_1560, undefined, t132213, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t132212, uint32_t(3)); }))); }))); }))}; call(G.clamp4_224, undefined, t132207, uint32_t(1)); }));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.15 * (1.0 - b_61515))));
return undefined;
}
// function 49252
Value w9757(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61667 = c.fn->held_()[0]; const double ca_61665 = num(c.fn->held_()[1]); const double sa_61666 = num(c.fn->held_()[2]); const Value s1_61668 = c.fn->held_()[3]; const Value ph_61662 = c.fn->held_()[4];  Value U2_61669 = c[0]; Value Z6_61670 = c[1]; Value lod_61671 = c[2]; 
double b_61672 = (0.5 * num(({ const Value t132378[] = {add(Value((num(U2_61669) * 0.05)), s0_61667), Value((num(Z6_61670) * 0.05))}; call(G.fb_1560, undefined, t132378, uint32_t(2)); }))); double x_61673 = ({ double t132379 = (num(U2_61669) * ca_61665); (t132379 + (num(Z6_61670) * sa_61666)); }); double y_61674 = (({ double t132380 = ((-num(U2_61669)) * sa_61666); (t132380 + (num(Z6_61670) * ca_61665)); }) + b_61672); Value m3_61675 = ({ const Value t132381[] = {add(Value((x_61673 * 0.05)), s0_61667), ({ Value t132382 = add(Value((y_61674 * 0.15)), s1_61668); add(t132382, Value((num(ph_61662) * 0.003))); })}; call(G.fb_1560, undefined, t132381, uint32_t(2)); }); Value n3_61676 = ({ const Value t132383[] = {add(Value((x_61673 * 0.07)), s1_61668), Value((y_61674 * 0.62))}; call(G.fb_1560, undefined, t132383, uint32_t(2)); }); Value f3_61677 = ({ const Value t132384[] = {Value((x_61673 * 0.16)), add(Value((y_61674 * 1.9)), s0_61667)}; call(G.fb_1560, undefined, t132384, uint32_t(2)); });
(void)(G.A_1562 = ({ const Value t132385[] = {Value(({ double t132387 = (0.46 + (0.75 * num(m3_61675))); (t132387 + (({ double t132386 = (0.42 * num(n3_61676)); (t132386 + (0.26 * num(f3_61677))); }) * num(lod_61671))); }))}; call(G.clamp4_224, undefined, t132385, uint32_t(1)); }));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.25 * (1.0 - num(G.A_1562)))));
return undefined;
}
// wipe 49376
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61723 = c[0]; 
(void)(G.held2_1580 = Value(({ Value t132441 = G.held2_1580; (num(t132441) - num(({ const Value t132440[] = {q2_61723}; call(G.size_1582, undefined, t132440, uint32_t(1)); }))); })));
(void)({ Value t132444 = get(q2_61723, NM(705), SITE(89443)); ({ const double t132443 = ({ const double t132442 = 0.0; set(get(q2_61723, NM(705), SITE(89441)), NM(40), Value(t132442), SITE(89442)); t132442; }); set(t132444, NM(27), Value(t132443), SITE(89444)); t132443; }); });
return undefined;
}
// dwarf 51509
Value w9880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62306 = c[0]; Value P15_62307 = c[1]; Value y_62308 = c[2]; Value t134458 = c[3]; if (t134458.undef()) t134458 = Value(1.0); Value k_62309 = t134458; 
(void)({ const Value t134459 = c2_62306; invoke(t134459, NM(31), SITE(91281), nullptr, uint32_t(0)); });
(void)({ const Value t134460 = c2_62306; ({ const Value t134461[] = {Value(0.0), y_62308}; invoke(t134460, NM(195), SITE(91282), t134461, uint32_t(2)); }); });
(void)({ const Value t134462 = c2_62306; ({ const Value t134463[] = {k_62309, k_62309}; invoke(t134462, NM(170), SITE(91283), t134463, uint32_t(2)); }); });
(void)({ const Value t134465 = ({ const Value t134464[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_62307, undefined, t134464, uint32_t(1)); }); set(c2_62306, NM(25), t134465, SITE(91284)); t134465; });
(void)({ const Value t134466 = c2_62306; invoke(t134466, NM(174), SITE(91285), nullptr, uint32_t(0)); });
(void)({ const Value t134467 = c2_62306; ({ const Value t134468[] = {Value((-0.17)), Value(0.0)}; invoke(t134467, NM(181), SITE(91286), t134468, uint32_t(2)); }); });
(void)({ const Value t134469 = c2_62306; ({ const Value t134470[] = {Value((-0.14)), Value(0.32)}; invoke(t134469, NM(180), SITE(91287), t134470, uint32_t(2)); }); });
(void)({ const Value t134471 = c2_62306; ({ const Value t134472[] = {Value(0.12), Value(0.32)}; invoke(t134471, NM(180), SITE(91288), t134472, uint32_t(2)); }); });
(void)({ const Value t134473 = c2_62306; ({ const Value t134474[] = {Value(0.16), Value(0.0)}; invoke(t134473, NM(180), SITE(91289), t134474, uint32_t(2)); }); });
(void)({ const Value t134475 = c2_62306; invoke(t134475, NM(179), SITE(91290), nullptr, uint32_t(0)); });
(void)({ const Value t134476 = c2_62306; invoke(t134476, NM(176), SITE(91291), nullptr, uint32_t(0)); });
(void)({ const Value t134477 = c2_62306; invoke(t134477, NM(178), SITE(91292), nullptr, uint32_t(0)); });
(void)({ const Value t134479 = ({ const Value t134478[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_62307, undefined, t134478, uint32_t(1)); }); set(c2_62306, NM(25), t134479, SITE(91293)); t134479; });
(void)({ const Value t134480 = c2_62306; invoke(t134480, NM(174), SITE(91294), nullptr, uint32_t(0)); });
(void)({ const Value t134481 = c2_62306; ({ const Value t134482[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1657)}; invoke(t134481, NM(190), SITE(91295), t134482, uint32_t(5)); }); });
(void)({ const Value t134483 = c2_62306; invoke(t134483, NM(176), SITE(91296), nullptr, uint32_t(0)); });
(void)({ const Value t134485 = ({ const Value t134484[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_62307, undefined, t134484, uint32_t(1)); }); set(c2_62306, NM(25), t134485, SITE(91297)); t134485; });
(void)({ const Value t134486 = c2_62306; invoke(t134486, NM(174), SITE(91298), nullptr, uint32_t(0)); });
(void)({ const Value t134487 = c2_62306; ({ const Value t134488[] = {Value((-0.06)), Value(0.38)}; invoke(t134487, NM(181), SITE(91299), t134488, uint32_t(2)); }); });
(void)({ const Value t134489 = c2_62306; ({ const Value t134490[] = {Value(0.12), Value(0.4)}; invoke(t134489, NM(180), SITE(91300), t134490, uint32_t(2)); }); });
(void)({ const Value t134491 = c2_62306; ({ const Value t134492[] = {Value(0.07), Value(0.2)}; invoke(t134491, NM(180), SITE(91301), t134492, uint32_t(2)); }); });
(void)({ const Value t134493 = c2_62306; invoke(t134493, NM(179), SITE(91302), nullptr, uint32_t(0)); });
(void)({ const Value t134494 = c2_62306; invoke(t134494, NM(176), SITE(91303), nullptr, uint32_t(0)); });
(void)({ const Value t134496 = ({ const Value t134495[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_62307, undefined, t134495, uint32_t(1)); }); set(c2_62306, NM(25), t134496, SITE(91304)); t134496; });
(void)({ const Value t134497 = c2_62306; invoke(t134497, NM(174), SITE(91305), nullptr, uint32_t(0)); });
(void)({ const Value t134498 = c2_62306; ({ const Value t134499[] = {Value((-0.12)), Value(0.44)}; invoke(t134498, NM(181), SITE(91306), t134499, uint32_t(2)); }); });
(void)({ const Value t134500 = c2_62306; ({ const Value t134501[] = {Value(0.13), Value(0.44)}; invoke(t134500, NM(180), SITE(91307), t134501, uint32_t(2)); }); });
(void)({ const Value t134502 = c2_62306; ({ const Value t134503[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t134502, NM(227), SITE(91308), t134503, uint32_t(4)); }); });
(void)({ const Value t134504 = c2_62306; invoke(t134504, NM(179), SITE(91309), nullptr, uint32_t(0)); });
(void)({ const Value t134505 = c2_62306; invoke(t134505, NM(176), SITE(91310), nullptr, uint32_t(0)); });
(void)({ const Value t134506 = c2_62306; invoke(t134506, NM(178), SITE(91311), nullptr, uint32_t(0)); });
(void)({ const Value t134507 = c2_62306; invoke(t134507, NM(174), SITE(91312), nullptr, uint32_t(0)); });
(void)({ const Value t134508 = c2_62306; ({ const Value t134509[] = {Value(0.1), Value(0.24)}; invoke(t134508, NM(181), SITE(91313), t134509, uint32_t(2)); }); });
(void)({ const Value t134510 = c2_62306; ({ const Value t134511[] = {Value(0.62), Value(0.56)}; invoke(t134510, NM(180), SITE(91314), t134511, uint32_t(2)); }); });
(void)({ const Value t134512 = c2_62306; ({ const Value t134513[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t134512, NM(227), SITE(91315), t134513, uint32_t(4)); }); });
(void)({ const Value t134514 = c2_62306; invoke(t134514, NM(178), SITE(91316), nullptr, uint32_t(0)); });
(void)({ const Value t134515 = c2_62306; invoke(t134515, NM(38), SITE(91317), nullptr, uint32_t(0)); });
return undefined;
}
// things 52308
Value w9944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62685 = c[0]; 
if (truthy(get(self, NM(1299), SITE(92229)))) {
{
(void)({ const bool t135617 = false; set(self, NM(1299), Value(t135617), SITE(92230)); t135617; });
Value W9_62686 = get(self, NM(1071), SITE(92231));
(void)({ const Value t135618 = W9_62686; ({ const Value t135619[] = {K_62685, get(self, NM(2460), SITE(92232))}; invoke(t135618, NM(413), SITE(92233), t135619, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_62686, NM(1359), SITE(92234)), SITE(92235)))) {
(void)({ const Value t135622 = ({ const Value t135621 = get(K_62685, NM(78), SITE(92238)); Value t135620 = get(t135621, NM(1359), SITE(92236)); if (!truthy(t135620)) { t135620 = Value(array()); set(t135621, NM(1359), t135620, SITE(92237)); } t135620; }); ({ Arr* t135623 = array(1); spread(t135623, ({ const Value t135624 = get(W9_62686, NM(1359), SITE(92239)); ({ const Value t135625[] = {Value(0.0)}; invoke(t135624, NM(333), SITE(92240), t135625, uint32_t(1)); }); })); const Value t135623r = invoke(t135622, NM(2), SITE(92241), t135623->a, uint32_t(t135623->n)); keep(t135623); t135623r; }); });
}
}
}
return ({ const Value t135626 = get(self, NM(1071), SITE(92242)); ({ const Value t135627[] = {K_62685}; invoke(t135626, NM(1385), SITE(92243), t135627, uint32_t(1)); }); });
}
// pale2 52834
double f9990(double size2_63215, double len2_63216) { 
return Jmax(0.3, Jpow(((size2_63215 * 5.0) / ((size2_63215 * 5.0) + len2_63216)), 0.6));
}
// state 54218
Value w10147(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value(0.0)});
}
// function 56882
Value w10286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64754 = c.fn->held_()[0];  const Value t139812 = listOf(c[0]); Value x_64761 = element(t139812, 0.0); Value y_64762 = element(t139812, 1.0); Value i_64763 = c[1]; 
return listed({Value((num(x_64761) * 0.9)), Value(({ double t139814 = (num(y_64762) - 0.16); (t139814 - (0.1 * num(({ const Value t139813[] = {s2_64754, add(Value(30.0), i_64763)}; call(G.hash_228, undefined, t139813, uint32_t(2)); })))); }))});
}
// bush 56908
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64777 = c[0]; 
Value l_64778 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_64779 = (3.0 + Jmod(num(s2_64777), 3.0)); double p_64780 = (num(({ const Value t139836[] = {s2_64777, Value(7.0)}; call(G.hash_228, undefined, t139836, uint32_t(2)); })) * 0.8); double tilt2_64781 = ((num(({ const Value t139837[] = {s2_64777, Value(8.0)}; call(G.hash_228, undefined, t139837, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_64782 = 0.0;
for (; (i_64782 <= 16.0); (i_64782 = (i_64782 + 1.0))) {
{
double a2_64783 = (M_PI * (1.0 - (i_64782 / 16.0))); double r_64784 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_64779 * a2_64783) + p_64780))))) + (0.05 * (num(({ const Value t139839[] = {s2_64777, Value(i_64782)}; call(G.hash_228, undefined, t139839, uint32_t(2)); })) - 0.5)));
(void)({ const Value t139840 = l_64778; ({ const Value t139841[] = {listed({Value(((std::cos(a2_64783) * r_64784) * 0.66)), Value((((Jpow(std::sin(a2_64783), 0.7) * r_64784) * (0.92 + (tilt2_64781 * std::cos(a2_64783)))) + 0.02))})}; invoke(t139840, NM(2), SITE(95127), t139841, uint32_t(1)); }); });
}
} }
(void)({ const Value t139842 = l_64778; ({ const Value t139843[] = {listed({Value(0.5), Value(0.0)})}; invoke(t139842, NM(2), SITE(95128), t139843, uint32_t(1)); }); });
return l_64778;
}
// spiky 56921
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value x_64789 = c[0]; Value y_64790 = c[1]; Value r_64791 = c[2]; Value s2_64792 = c[3]; Value t139846 = c[4]; if (t139846.undef()) t139846 = Value(9.0); Value n3_64793 = t139846; 
Value l_64794 = Value(array());
{ double i_64795 = 0.0;
for (; ({ double t139848 = i_64795; (t139848 < (num(n3_64793) * 2.0)); }); (i_64795 = (i_64795 + 1.0))) {
{
double a2_64796 = ((i_64795 / num(n3_64793)) * M_PI); double q2_64797 = (truthy(double(i32(i_64795) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t139849[] = {s2_64792, Value(i_64795)}; call(G.hash_228, undefined, t139849, uint32_t(2)); })))));
(void)({ const Value t139850 = l_64794; ({ const Value t139851[] = {listed({add(x_64789, Value(((std::cos(a2_64796) * num(r_64791)) * q2_64797))), add(y_64790, Value(((std::sin(a2_64796) * num(r_64791)) * q2_64797)))})}; invoke(t139850, NM(2), SITE(95129), t139851, uint32_t(1)); }); });
}
} }
return l_64794;
}
// set3 57001
Value w10304(const Call& c) { (void)c;     Value n3_64857 = c[0]; Value f3_64858 = c[1]; 
return ({ const Value t139941 = global(NM(169), SITE(95166)); ({ const Value t139942[] = {made(SHAPE(12), {n3_64857}), Value(function(w10305, "", 2, {f3_64858}, 2))}; invoke(t139941, NM(125), SITE(95167), t139942, uint32_t(2)); }); });
}
// function 57009
Value w10309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64870 = c[0]; 
return ({ const Value t139953[] = {add(s2_64870, Value(20.0))}; call(G.firBig_1902, undefined, t139953, uint32_t(1)); });
}
// function 62650
Value w10412(const Call& c) { (void)c;     Value a2_65592 = c[0]; Value b_65593 = c[1]; 
return Value(({ Value t141920 = element(b_65593, 0.0); (num(t141920) - num(element(a2_65592, 0.0))); }));
}
// function 63342
Value w10503(const Call& c) { (void)c;   const Value b_65978 = c.fn->held_()[0]; const Value u_65979 = c.fn->held_()[1];  Value q2_65980 = c[0]; Value i_65981 = c[1]; 
return add(q2_65980, Value(((num(element(b_65978, i_65981)) - num(q2_65980)) * num(u_65979))));
}
// glow2 64576
Value w10622(const Call& c) { (void)c;     Value K_66454 = c[0]; Value x_66455 = c[1]; Value y_66456 = c[2]; Value r_66457 = c[3]; Value col_66458 = c[4]; Value a2_66459 = c[5]; 
if (less(a2_66459, Value(0.02), 0)) {
return undefined;
}
const Value t143741 = K_66454; needObject(t143741); Value c2_66460 = get(t143741, NM(154), SITE(97502)); Value g_66461 = ({ const Value t143742 = c2_66460; ({ const Value t143743[] = {x_66455, y_66456, Value(0.0), x_66455, y_66456, r_66457}; invoke(t143742, NM(42), SITE(97503), t143743, uint32_t(6)); }); });
(void)({ const Value t143744 = g_66461; ({ const Value t143745[] = {Value(0.0), ({ const Value t143746 = K_66454; ({ const Value t143747[] = {col_66458, a2_66459}; invoke(t143746, NM(248), SITE(97504), t143747, uint32_t(2)); }); })}; invoke(t143744, NM(43), SITE(97505), t143745, uint32_t(2)); }); });
(void)({ const Value t143748 = g_66461; ({ const Value t143749[] = {Value(0.4), ({ const Value t143750 = K_66454; ({ const Value t143751[] = {col_66458, Value((num(a2_66459) * 0.34))}; invoke(t143750, NM(248), SITE(97506), t143751, uint32_t(2)); }); })}; invoke(t143748, NM(43), SITE(97507), t143749, uint32_t(2)); }); });
(void)({ const Value t143752 = g_66461; ({ const Value t143753[] = {Value(1.0), ({ const Value t143754 = K_66454; ({ const Value t143755[] = {col_66458, Value(0.0)}; invoke(t143754, NM(248), SITE(97508), t143755, uint32_t(2)); }); })}; invoke(t143752, NM(43), SITE(97509), t143753, uint32_t(2)); }); });
(void)({ const Value t143756 = g_66461; set(c2_66460, NM(25), t143756, SITE(97510)); t143756; });
(void)({ const Value t143757 = c2_66460; ({ const Value t143758[] = {Value((num(x_66455) - num(r_66457))), Value((num(y_66456) - num(r_66457))), Value((num(r_66457) * 2.0)), Value((num(r_66457) * 2.0))}; invoke(t143757, NM(44), SITE(97511), t143758, uint32_t(4)); }); });
return undefined;
}
// many 64612
Value w10628(const Call& c) { (void)c;     Value l_66490 = c[0]; 
return ({ const Value t143824 = global(NM(50), SITE(97557)); ({ const Value t143825[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {l_66490})}; invoke(t143824, NM(443), SITE(97558), t143825, uint32_t(2)); }); });
}
// dusk 64866
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_66609 = c[0]; 
double e_66610 = (num(get(get(get(K_66609, NM(336), SITE(97592)), NM(277), SITE(97593)), NM(339), SITE(97594))) / 0.01745);
return Value(({ double t143980 = ({ Value t143979 = ({ const Value t143977[] = {Value(e_66610), Value((-2.5)), Value(1.0)}; call(G.ease_227, undefined, t143977, uint32_t(3)); }); (num(t143979) * (1.0 - num(({ const Value t143978[] = {Value(e_66610), Value(5.0), Value(13.0)}; call(G.ease_227, undefined, t143978, uint32_t(3)); })))); }); (t143980 * (1.0 - (num(get(get(K_66609, NM(145), SITE(97595)), NM(201), SITE(97596))) * 0.8))); }));
}
// nosedown 66000
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value K_67210 = c[0]; Value q2_67211 = c[1]; Value T5_67212 = c[2]; 
Value cols2_67213 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_67214 = 0.0;
for (; (j_67214 < 7.0); (j_67214 = (j_67214 + 1.0))) {
{
const Value t146030 = listOf(({ const Value t146027 = T5_67212; ({ const Value t146028[] = {({ Value t146029 = get(q2_67211, NM(77), SITE(98943)); add(t146029, Value(((j_67214 - 3.0) * 3.1))); })}; invoke(t146027, NM(53), SITE(98944), t146028, uint32_t(1)); }); })); Value x_67215 = element(t146030, 0.0); Value y_67216 = element(t146030, 1.0); Value P15_67217 = ({ const Value t146031[] = {K_67210, x_67215, y_67216, get(T5_67212, NM(250), SITE(98945)), get(T5_67212, NM(254), SITE(98946))}; call(G.pen4_2079, undefined, t146031, uint32_t(5)); });
(void)({ const Value t146032 = T5_67212; ({ const Value t146033[] = {x_67215, y_67216, Value(0.9)}; invoke(t146032, NM(330), SITE(98947), t146033, uint32_t(3)); }); });
Value l_67218 = ({ const Value t146034 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t146035[] = {Value(function(w10749, "", 1, {}, 2))}; invoke(t146034, NM(16), SITE(98948), t146035, uint32_t(1)); }); });
(void)({ const Value t146036 = P15_67217; ({ const Value t146037[] = {l_67218, ({ const Value t146038 = T5_67212; ({ const Value t146039[] = {element(cols2_67213, Jmod(num(({ double t146040 = j_67214; add(Value(t146040), get(q2_67211, NM(135), SITE(98949))); })), 7.0))}; invoke(t146038, NM(176), SITE(98950), t146039, uint32_t(1)); }); })}; invoke(t146036, NM(260), SITE(98951), t146037, uint32_t(2)); }); });
(void)({ const Value t146041 = P15_67217; ({ const Value t146042[] = {({ const Value t146043 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t146044[] = {Value(function(w10750, "", 1, {}, 2))}; invoke(t146043, NM(16), SITE(98952), t146044, uint32_t(1)); }); }), ({ const Value t146045 = T5_67212; ({ const Value t146046[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t146045, NM(176), SITE(98953), t146046, uint32_t(1)); }); })}; invoke(t146041, NM(260), SITE(98954), t146042, uint32_t(2)); }); });
for (Walk t146047(listed({Value(1.0), Value(3.7)})); t146047.next();) { Value b_67223 = t146047.now();
{
(void)({ const Value t146048 = P15_67217; ({ const Value t146049[] = {Value((0.55 + (num(b_67223) * 0.2))), b_67223, Value(0.36), ({ const Value t146050 = T5_67212; ({ const Value t146051[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t146050, NM(176), SITE(98955), t146051, uint32_t(1)); }); }), Value(true)}; invoke(t146048, NM(246), SITE(98956), t146049, uint32_t(5)); }); });
(void)({ const Value t146052 = P15_67217; ({ const Value t146053[] = {Value((0.55 + (num(b_67223) * 0.2))), b_67223, Value(0.17), ({ const Value t146054 = T5_67212; ({ const Value t146055[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t146054, NM(176), SITE(98957), t146055, uint32_t(1)); }); })}; invoke(t146052, NM(246), SITE(98958), t146053, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_67214) & i32(1.0)))) {
(void)({ const Value t146056 = P15_67217; ({ const Value t146057[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t146058 = T5_67212; ({ const Value t146059[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t146058, NM(176), SITE(98959), t146059, uint32_t(1)); }); }), Value(1.5)}; invoke(t146056, NM(261), SITE(98960), t146057, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cars2 68195
Value w10902(const Call& c) { (void)c;     Value K_67772 = c[0]; Value i_67773 = c[1]; Value z_67774 = c[2]; Value l_67775 = c[3]; 
for (Walk t146931(l_67775); t146931.next();) { const Value t146932 = listOf(t146931.now()); Value d_67776 = element(t146932, 0.0); Value k_67777 = element(t146932, 1.0); Value paint4_67778 = element(t146932, 2.0); Value t146933 = element(t146932, 3.0); if (t146933.undef()) t146933 = Value(1.0); Value dir_67779 = t146933; Value t146934 = element(t146932, 4.0); if (t146934.undef()) t146934 = Value(4.7); Value len2_67780 = t146934;
(void)({ const Value t146935 = K_67772; ({ const Value t146936[] = {made(SHAPE(460), {k_67777, add(get(i_67773, NM(77), SITE(99448)), d_67776), dir_67779, Value(0.0), len2_67780, paint4_67778, Value(0.0), Value(1.0), Value(true)}), z_67774, Value(function(w10903, "", 1, {K_67772, z_67774}, 2))}; invoke(t146935, NM(1501), SITE(99449), t146936, uint32_t(3)); }); });
}
return undefined;
}
// speedrun 68308
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67884 = c[0]; Value i_67885 = c[1]; Value T5_67886 = c[2]; 
Value P15_67887 = ({ const Value t147164[] = {K_67884, T5_67886}; call(G.kit3_2231, undefined, t147164, uint32_t(2)); }); Value r_67888 = get(T5_67886, NM(152), SITE(99580));
if (!truthy(({ const Value t147165[] = {K_67884}; call(G.day6_2232, undefined, t147165, uint32_t(1)); }))) {
{
(void)({ const Value t147166 = P15_67887; ({ const Value t147167[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t147166, NM(107), SITE(99581), t147167, uint32_t(5)); }); });
(void)({ const Value t147168 = P15_67887; ({ const Value t147169[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_67885, NM(131), SITE(99582))}; invoke(t147168, NM(269), SITE(99583), t147169, uint32_t(9)); }); });
return undefined;
}
}
double w_67889 = 360.0; double u_67890 = Jmod(num(({ double t147171 = (num(get(K_67884, NM(148), SITE(99584))) * 0.055); add(Value(t147171), ({ const Value t147170[] = {Value(1.0)}; call(r_67888, undefined, t147170, uint32_t(1)); })); })), 1.0); double d_67891 = (less(({ const Value t147172[] = {Value(2.0)}; call(r_67888, undefined, t147172, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_67892 = ((d_67891 * ((u_67890 * 2.0) - 1.0)) * w_67889); double al_67893 = ({ Value t147175 = ({ const Value t147173[] = {Value(u_67890), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t147173, uint32_t(3)); }); (num(t147175) * (1.0 - num(({ const Value t147174[] = {Value(u_67890), Value(0.94), Value(1.0)}; call(G.ease_227, undefined, t147174, uint32_t(3)); })))); });
(void)({ const Value t147176 = P15_67887; ({ const Value t147177[] = {listed({listed({listed({Value((-w_67889)), Value((-1.2))}), listed({Value(w_67889), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t147176, NM(261), SITE(99585), t147177, uint32_t(3)); }); });
{ double e_67894 = (-5.0);
for (; (e_67894 < 6.0); (e_67894 = (e_67894 + 1.0))) {
{
(void)({ const Value t147179 = P15_67887; ({ const Value t147180[] = {listed({listed({listed({Value((e_67894 * 60.0)), Value((-1.2))}), listed({Value((e_67894 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t147179, NM(261), SITE(99586), t147180, uint32_t(3)); }); });
(void)({ const Value t147181 = P15_67887; ({ const Value t147182[] = {Value((e_67894 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t147181, NM(107), SITE(99587), t147182, uint32_t(6)); }); });
}
} }
{ double e_67895 = 0.0;
for (; (e_67895 < 3.0); (e_67895 = (e_67895 + 1.0))) {
{
double a2_67896 = ((-26.0) + (e_67895 * 9.0));
(void)({ const Value t147184 = P15_67887; ({ const Value t147185[] = {listed({listed({Value(a2_67896), Value(0.0)}), listed({Value(a2_67896), Value(2.4)}), listed({Value((a2_67896 + 3.0)), Value(4.0)}), listed({Value((a2_67896 + 6.0)), Value(2.4)}), listed({Value((a2_67896 + 6.0)), Value(0.0)})}), ({ Value t147186 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t147186, e_67895); })}; invoke(t147184, NM(260), SITE(99588), t147185, uint32_t(2)); }); });
}
} }
(void)({ const Value t147187 = get(K_67884, NM(154), SITE(99589)); const Value t147189 = get(t147187, NM(45), SITE(99590)); const double t147190 = (num(t147189) * al_67893); set(t147187, NM(45), Value(t147190), SITE(99591)); t147190; });
{ double e_67897 = 11.0;
for (; (e_67897 > 0.0); (e_67897 = (e_67897 - 1.0))) {
(void)({ Value t147199 = get(K_67884, NM(154), SITE(99592)); Value t147200 = ({ const Value t147192 = P15_67887; ({ const Value t147193[] = {Value((x_67892 - ((d_67891 * e_67897) * 6.5)))}; invoke(t147192, NM(108), SITE(99593), t147193, uint32_t(1)); }); }); Value t147201 = ({ const Value t147194 = P15_67887; ({ const Value t147195[] = {Value((0.4 + (e_67897 * 0.22)))}; invoke(t147194, NM(256), SITE(99594), t147195, uint32_t(1)); }); }); double t147202 = ({ double t147196 = (0.8 + (e_67897 * 0.34)); (t147196 * num(get(P15_67887, NM(250), SITE(99595)))); }); Value t147203 = ({ const Value t147197 = K_67884; ({ const Value t147198[] = {get(get(K_67884, NM(186), SITE(99596)), NM(78), SITE(99597)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_67884, NM(186), SITE(99598)), NM(278), SITE(99599))))))}; invoke(t147197, NM(249), SITE(99600), t147198, uint32_t(3)); }); }); double t147204 = (0.4 * (1.0 - (e_67897 / 12.0))); f68(t147199, t147200, t147201, t147202, t147203, Value(t147204), Value(e_67897)); });
} }
(void)({ const Value t147205 = P15_67887; ({ const Value t147206[] = {({ const Value t147207 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t147208[] = {Value(function(w10921, "", 1, {Value(x_67892), Value(d_67891)}, 2))}; invoke(t147207, NM(16), SITE(99601), t147208, uint32_t(1)); }); }), ({ Value t147210 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t147210, double(i32((num(({ const Value t147209[] = {Value(3.0)}; call(r_67888, undefined, t147209, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t147205, NM(260), SITE(99602), t147206, uint32_t(2)); }); });
(void)({ const Value t147211 = P15_67887; ({ const Value t147212[] = {({ const Value t147213 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t147214[] = {Value(function(w10922, "", 1, {Value(x_67892), Value(d_67891)}, 2))}; invoke(t147213, NM(16), SITE(99603), t147214, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t147211, NM(260), SITE(99604), t147212, uint32_t(2)); }); });
(void)({ const Value t147215 = get(K_67884, NM(154), SITE(99605)); const Value t147217 = get(t147215, NM(45), SITE(99606)); const double t147218 = (num(t147217) / ({ const double t147219 = al_67893; truthy(t147219) ? t147219 : 1.0; })); set(t147215, NM(45), Value(t147218), SITE(99607)); t147218; });
(void)({ const Value t147220[] = {K_67884, i_67885, Value((num(get(i_67885, NM(133), SITE(99608))) - 1.0)), listed({listed({Value((-40.0)), TX(1338), element(G.PAINT_2241, 2.0)}), listed({Value(14.0), TX(2098), element(G.PAINT_2241, 3.0), Value((-1.0))}), listed({Value(22.0), TX(348), TX(7826), Value(1.0), Value(7.0)})})}; call(G.cars2_2238, undefined, t147220, uint32_t(4)); });
(void)({ const Value t147221[] = {K_67884, i_67885, Value((num(get(i_67885, NM(133), SITE(99609))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(63), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1015), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1686), {TX(65), Value(1.0), Value(2.0)})})})}; call(G.people3_2237, undefined, t147221, uint32_t(4)); });
return undefined;
}
// function 68831
Value w10966(const Call& c) { (void)c;     Value a2_68207 = c[0]; 
return listed({listed({a2_68207, Value(0.0)}), listed({a2_68207, Value(12.0)})});
}
// tent 69739
Value w11060(const Call& c) { (void)c;     Value P15_68782 = c[0]; Value a2_68783 = c[1]; Value w_68784 = c[2]; Value h4_68785 = c[3]; Value q2_68786 = c[4]; 
(void)({ const Value t149709 = P15_68782; ({ const Value t149710[] = {listed({listed({Value((num(a2_68783) - (num(w_68784) / 2.0))), Value(0.0)}), listed({Value((num(a2_68783) - (num(w_68784) * 0.14))), h4_68785}), listed({add(a2_68783, Value((num(w_68784) * 0.16))), h4_68785}), listed({add(a2_68783, Value((num(w_68784) / 2.0))), Value(0.0)})}), q2_68786}; invoke(t149709, NM(260), SITE(101132), t149710, uint32_t(2)); }); });
(void)({ const Value t149711 = P15_68782; ({ const Value t149712[] = {listed({listed({Value((num(a2_68783) - (num(w_68784) * 0.12))), Value(0.0)}), listed({a2_68783, Value((num(h4_68785) * 0.8))}), listed({add(a2_68783, Value((num(w_68784) * 0.14))), Value(0.0)})}), ({ const Value t149713 = q2_68786; ({ const Value t149714[] = {Value(function(w11061, "", 1, {}, 2))}; invoke(t149713, NM(16), SITE(101133), t149714, uint32_t(1)); }); }), Value(false)}; invoke(t149711, NM(260), SITE(101134), t149712, uint32_t(3)); }); });
return undefined;
}
// goldcar 70173
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value K_69051 = c[0]; Value q2_69052 = c[1]; Value T5_69053 = c[2]; 
Value P15_69054 = f128(K_69051, T5_69053, made(SHAPE(209), {Value((less(({ const Value t150334 = T5_69053; ({ const Value t150335[] = {Value(1.0)}; invoke(t150334, NM(152), SITE(101547), t150335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150336 = T5_69053; ({ const Value t150337[] = {get(T5_69053, NM(7), SITE(101548)), get(T5_69053, NM(8), SITE(101549)), Value(2.4)}; invoke(t150336, NM(330), SITE(101550), t150337, uint32_t(3)); }); });
(void)({ const Value t150338 = P15_69054; ({ const Value t150339[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t150338, NM(260), SITE(101551), t150339, uint32_t(2)); }); });
(void)({ const Value t150340 = P15_69054; ({ const Value t150341[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t150340, NM(260), SITE(101552), t150341, uint32_t(2)); }); });
for (Walk t150342(listed({Value((-1.4)), Value(1.4)})); t150342.next();) { Value a2_69055 = t150342.now();
(void)({ const Value t150343 = P15_69054; ({ const Value t150344[] = {a2_69055, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150343, NM(246), SITE(101553), t150344, uint32_t(4)); }); });
}
{ double e_69056 = 0.0;
for (; (e_69056 < 5.0); (e_69056 = (e_69056 + 1.0))) {
(void)({ const Value t150346[] = {K_69051, q2_69052, Value(((e_69056 < 3.0) ? ((-4.4) + (e_69056 * 0.8)) : (1.2 + (e_69056 * 0.8)))), made(SHAPE(1721), {Value(((e_69056 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_69056) & i32(1.0))) ? TX(665) : ({ 0.0; undefined; })), ((e_69056 == 2.0) ? TX(63) : ({ 0.0; undefined; }))}), Value(e_69056)}; call(G.one4_2257, undefined, t150346, uint32_t(5)); });
} }
return undefined;
}
// rvbreak 70868
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_69497 = c[0]; Value q2_69498 = c[1]; Value T5_69499 = c[2]; 
Value P15_69500 = f128(K_69497, T5_69499, undefined);
(void)({ const Value t151492 = T5_69499; ({ const Value t151493[] = {get(T5_69499, NM(7), SITE(102248)), get(T5_69499, NM(8), SITE(102249)), Value(5.4)}; invoke(t151492, NM(330), SITE(102250), t151493, uint32_t(3)); }); });
(void)({ const Value t151494 = P15_69500; ({ const Value t151495[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t151494, NM(260), SITE(102251), t151495, uint32_t(2)); }); });
(void)({ const Value t151496 = P15_69500; ({ const Value t151497[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t151498 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t151498, Jmod(std::fabs(num(get(q2_69498, NM(135), SITE(102252)))), 3.0)); }), Value(false)}; invoke(t151496, NM(260), SITE(102253), t151497, uint32_t(3)); }); });
(void)({ const Value t151499 = P15_69500; ({ const Value t151500[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_69498, NM(135), SITE(102254)), made(SHAPE(453), {Value(1.0)})}; invoke(t151499, NM(269), SITE(102255), t151500, uint32_t(10)); }); });
(void)({ const Value t151501 = P15_69500; ({ const Value t151502[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t151501, NM(260), SITE(102256), t151502, uint32_t(2)); }); });
for (Walk t151503(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t151503.next();) { Value a2_69501 = t151503.now();
{
(void)({ const Value t151504 = P15_69500; ({ const Value t151505[] = {a2_69501, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151504, NM(246), SITE(102257), t151505, uint32_t(4)); }); });
(void)({ const Value t151506 = P15_69500; ({ const Value t151507[] = {a2_69501, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t151506, NM(246), SITE(102258), t151507, uint32_t(4)); }); });
}
}
(void)({ const Value t151508 = P15_69500; ({ const Value t151509[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t151508, NM(260), SITE(102259), t151509, uint32_t(2)); }); });
if (less(get(get(K_69497, NM(145), SITE(102260)), NM(128), SITE(102261)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t151510[] = {K_69497, q2_69498, Value((-3.6)), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.one4_2257, undefined, t151510, uint32_t(4)); });
(void)({ const Value t151511[] = {K_69497, q2_69498, Value((-1.6)), made(SHAPE(1645), {TX(921), Value((-1.0)), TX(664)}), Value(1.0)}; call(G.one4_2257, undefined, t151511, uint32_t(5)); });
(void)({ const Value t151512 = K_69497; ({ const Value t151513[] = {TX(554), add(get(q2_69498, NM(77), SITE(102262)), Value(0.6)), Value((num(get(q2_69498, NM(133), SITE(102263))) - 0.5)), made(SHAPE(1749), {Value((-1.0)), Value(0.6), TX(49), Value((num(get(K_69497, NM(148), SITE(102264))) * 8.0))})}; invoke(t151512, NM(973), SITE(102265), t151513, uint32_t(4)); }); });
return undefined;
}
// function 71171
Value w11219(const Call& c) { (void)c;   const double s2_69694 = num(c.fn->held_()[0]);  Value u_69697 = c[0]; 
return listed({Value((s2_69694 * num(f11217((num(u_69697) * 56.0))))), Value(({ double t152027 = (num(u_69697) * 56.0); (t152027 - (truthy(u_69697) ? 0.0 : 8.0)); }))});
}
// on13 72942
Value f11409(Value q3_70560, Value c2_70552, Value e_70554) { 
(void)({ const Value t153576 = c2_70552; invoke(t153576, NM(174), SITE(103396), nullptr, uint32_t(0)); });
(void)({ const Value t153577 = e_70554; ({ const Value t153578[] = {Value(function(w11410, "", 2, {c2_70552}, 2))}; invoke(t153577, NM(21), SITE(103397), t153578, uint32_t(1)); }); });
(void)({ const Value t153579 = c2_70552; invoke(t153579, NM(179), SITE(103398), nullptr, uint32_t(0)); });
(void)({ const Value t153580 = q3_70560; set(c2_70552, NM(25), t153580, SITE(103399)); t153580; });
(void)({ const Value t153581 = c2_70552; invoke(t153581, NM(176), SITE(103400), nullptr, uint32_t(0)); });
return undefined;
}
// inside6 73355
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_70824 = c[0]; Value s2_70825 = c[1]; 
return ({ const Value t154472 = get(K_70824, NM(186), SITE(103943)); ({ const Value t154473[] = {({ const Value t154474[] = {s2_70825, Value(773.0)}; call(G.hash_228, undefined, t154474, uint32_t(2)); }), ({ const Value t154475[] = {s2_70825, Value(774.0)}; call(G.hash_228, undefined, t154475, uint32_t(2)); })}; invoke(t154472, NM(284), SITE(103944), t154473, uint32_t(2)); }); });
}
// function 73744
Value w11510(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2379 + 0.95));
}
// function 74668
Value w11581(const Call& c) { (void)c;   const Value K2_71486 = c.fn->held_()[0]; const Value n3_71482 = c.fn->held_()[1]; const Value X_71483 = c.fn->held_()[2]; const Value z_71484 = c.fn->held_()[3]; const Value o_71485 = c.fn->held_()[4];   
return ({ const Value t156517 = K2_71486; ({ const Value t156518[] = {n3_71482, X_71483, z_71484, o_71485}; invoke(t156517, NM(973), SITE(105354), t156518, uint32_t(4)); }); });
}
// buyers 74809
Value w11590(const Call& c) { (void)c;     Value S37_71516 = c[0]; Value l_71517 = c[1]; 
return ({ const Value t156594 = S37_71516; ({ const Value t156595[] = {Value(function(w11591, "", 0, {l_71517, S37_71516}, 2))}; invoke(t156594, NM(1064), SITE(105388), t156595, uint32_t(1)); }); });
}
// pots 75017
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71618 = c[0]; 
const Value t156950 = S37_71618; needObject(t156950); Value P15_71619 = get(t156950, NM(663), SITE(105607)); Value mat5_71620 = get(t156950, NM(255), SITE(105608)); Value r_71621 = get(t156950, NM(152), SITE(105609));
{ double e_71627 = 0.0;
for (; (e_71627 < 5.0); (e_71627 = (e_71627 + 1.0))) {
(void)({ double t156954 = ((-1.9) + (e_71627 * 0.84)); f11626(t156954, 0.0, 0.78, ({ Value t156953 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t156953, Jmod(num(({ double t156952 = e_71627; add(Value(t156952), get(S37_71618, NM(135), SITE(105610))); })), 3.0)); }), P15_71619, mat5_71620); });
} }
{ double e_71628 = 0.0;
for (; (e_71628 < 3.0); (e_71628 = (e_71628 + 1.0))) {
(void)({ double t156957 = ((-1.3) + (e_71628 * 0.92)); f11626(t156957, 0.7, 0.62, ({ Value t156956 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t156956, e_71628); }), P15_71619, mat5_71620); });
} }
(void)({ const Value t156958 = S37_71618; ({ const Value t156959[] = {Value(function(w11627, "", 0, {P15_71619, mat5_71620}, 2))}; invoke(t156958, NM(1064), SITE(105611), t156959, uint32_t(1)); }); });
(void)({ const Value t156960[] = {S37_71618, Value(1.3)}; call(G.seller_2405, undefined, t156960, uint32_t(2)); });
(void)({ const Value t156961[] = {S37_71618, listed({Value((-2.7))})}; call(G.buyers_2406, undefined, t156961, uint32_t(2)); });
if (less(({ const Value t156962[] = {Value(4.0)}; call(r_71621, undefined, t156962, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t156963[] = {S37_71618, Value(0.8), ({ const Value t156964 = S37_71618; ({ const Value t156965[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156964, NM(946), SITE(105612), t156965, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t156963, uint32_t(3)); });
}
return undefined;
}
// function 76340
Value w11735(const Call& c) { (void)c;   const Value G17_72074 = c.fn->held_()[0];  Value g_72079 = c[0]; 
return Value(!equal(g_72079, get(G17_72074, NM(224), SITE(106116))));
}
// shade5 78009
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_73102 = c[0]; Value a2_73103 = c[1]; 
return ({ const Value t161001 = K_73102; ({ const Value t161002[] = {G.BLACK12_2500, a2_73103}; invoke(t161001, NM(248), SITE(108203), t161002, uint32_t(2)); }); });
}
// cones 78055
Value w11857(const Call& c) { (void)c;     Value sd_73135 = c[0]; Value X_73136 = c[1]; 
double i_73137 = std::floor((num(X_73136) / 19000.0));
return ({ const Value t161056 = listed({Value((i_73137 - 1.0)), Value(i_73137), Value((i_73137 + 1.0))}); ({ const Value t161057[] = {Value(function(w11858, "", 1, {sd_73135}, 2))}; invoke(t161056, NM(16), SITE(108227), t161057, uint32_t(1)); }); });
}
// function 78847
Value w11881(const Call& c) { (void)c;   const double a2_73335 = num(c.fn->held_()[0]);  Value q2_73336 = c[0]; 
return listed({listed({add(Value(a2_73335), q2_73336), Value(3.9)}), listed({add(Value(a2_73335), q2_73336), Value(5.6)})});
}
// band6 80154
Value f11983(Value j_74123, Value raw_74117) { Globals& G = *now_; 
return ({ const Value t163750 = G.LOTS2_2561; ({ const Value t163751[] = {Value(function(w11984, "", 1, {raw_74117, j_74123}, 2))}; invoke(t163750, NM(460), SITE(109799), t163751, uint32_t(1)); }); });
}
// function 80677
Value w12024(const Call& c) { (void)c;     Value __74427 = c[0]; Value e_74428 = c[1]; 
return listed({Value(((-20.5) + (num(e_74428) * 6.6))), Value(2.2)});
}
// function 81434
Value w12115(const Call& c) { (void)c;     Value q2_74958 = c[0]; 
return Value(!equal(element(q2_74958, 0.0), TX(8203)));
}
// species 83494
Value w12263(const Call& c) { (void)c;     Value r_75359 = c[0]; 
return (less(r_75359, Value(0.4), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75359, Value(0.7), 0) ? listed({TX(1092), Value(2.6), Value(4.4)}) : listed({TX(8310), Value(7.0), Value(13.0)})));
}
// g 85099
double f12372(double u_76012) { 
return (std::sin((((u_76012 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// cropduster 85859
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value K_76591 = c[0]; Value q2_76592 = c[1]; Value T5_76593 = c[2]; 
const Value t170573 = K_76591; needObject(t170573); Value c2_76594 = get(t170573, NM(154), SITE(113852)); Value D10_76595 = ({ const Value t170574[] = {({ Value t170577 = get(K_76591, NM(148), SITE(113853)); add(t170577, Value((num(({ const Value t170575 = T5_76593; ({ const Value t170576[] = {Value(1.0)}; invoke(t170575, NM(152), SITE(113854), t170576, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2228, undefined, t170574, uint32_t(1)); }); Value z_76596 = ({ Value t170578 = get(q2_76592, NM(133), SITE(113855)); add(t170578, get(D10_76595, NM(879), SITE(113856))); }); double m3_76597 = ({ Value t170579 = get(K_76591, NM(196), SITE(113857)); (num(t170579) / num(add(z_76596, get(K_76591, NM(300), SITE(113858))))); }); Value x_76598 = ({ const Value t170580 = K_76591; ({ const Value t170581[] = {({ Value t170582 = get(q2_76592, NM(77), SITE(113859)); add(t170582, get(D10_76595, NM(7), SITE(113860))); }), z_76596}; invoke(t170580, NM(311), SITE(113861), t170581, uint32_t(2)); }); }); Value y_76599 = ({ const Value t170583 = K_76591; ({ const Value t170584[] = {({ Value t170586 = ({ const Value t170585[] = {K_76591, get(q2_76592, NM(77), SITE(113862)), z_76596}; call(G.floorOf_2229, undefined, t170585, uint32_t(3)); }); add(t170586, get(D10_76595, NM(665), SITE(113863))); }), z_76596}; invoke(t170583, NM(312), SITE(113864), t170584, uint32_t(2)); }); }); Value k_76600 = ({ const Value t170587[] = {get(D10_76595, NM(197), SITE(113865)), Value(0.3)}; call(G.broad_2227, undefined, t170587, uint32_t(2)); }); Value g0_76601 = get(c2_76594, NM(45), SITE(113866));
if ((less(x_76598, Value((num(get(get(K_76591, NM(107), SITE(113867)), NM(7), SITE(113868))) - (60.0 * m3_76597))), 0) || less(x_76598, add(get(K_76591, NM(315), SITE(113869)), Value((60.0 * m3_76597))), 1))) {
return undefined;
}
if (less(get(D10_76595, NM(1216), SITE(113870)), Value(0.02), 1)) {
{
Value P16_76603 = ({ const Value t170588[] = {K_76591, x_76598, y_76599, Value((m3_76597 * 1.3)), get(T5_76593, NM(254), SITE(113871)), k_76600}; call(G.pen5_2427, undefined, t170588, uint32_t(6)); }); Value g_76604 = ({ const Value t170589 = c2_76594; ({ const Value t170590[] = {x_76598, Value(0.0), ({ const Value t170591 = P16_76603; ({ const Value t170592[] = {Value((-46.0))}; invoke(t170591, NM(108), SITE(113872), t170592, uint32_t(1)); }); }), Value(0.0)}; invoke(t170589, NM(280), SITE(113873), t170590, uint32_t(4)); }); });
(void)({ const Value t170593 = g_76604; ({ const Value t170594[] = {Value(0.0), ({ const Value t170595 = K_76591; ({ const Value t170596[] = {({ const Value t170597 = K_76591; ({ const Value t170598[] = {get(get(K_76591, NM(186), SITE(113874)), NM(289), SITE(113875)), G.WHITE16_2660, Value((0.5 * num(get(get(K_76591, NM(186), SITE(113876)), NM(278), SITE(113877)))))}; invoke(t170597, NM(249), SITE(113878), t170598, uint32_t(3)); }); }), Value((0.5 * num(get(D10_76595, NM(1216), SITE(113879)))))}; invoke(t170595, NM(248), SITE(113880), t170596, uint32_t(2)); }); })}; invoke(t170593, NM(43), SITE(113881), t170594, uint32_t(2)); }); });
(void)({ const Value t170599 = g_76604; ({ const Value t170600[] = {Value(1.0), ({ const Value t170601 = K_76591; ({ const Value t170602[] = {get(get(K_76591, NM(186), SITE(113882)), NM(289), SITE(113883)), Value(0.0)}; invoke(t170601, NM(248), SITE(113884), t170602, uint32_t(2)); }); })}; invoke(t170599, NM(43), SITE(113885), t170600, uint32_t(2)); }); });
(void)({ const Value t170603 = g_76604; set(c2_76594, NM(25), t170603, SITE(113886)); t170603; });
(void)({ const Value t170604 = c2_76594; invoke(t170604, NM(174), SITE(113887), nullptr, uint32_t(0)); });
(void)({ const Value t170605 = c2_76594; ({ const Value t170606[] = {({ const Value t170607 = P16_76603; ({ const Value t170608[] = {Value((-3.0))}; invoke(t170607, NM(108), SITE(113888), t170608, uint32_t(1)); }); }), ({ const Value t170609 = P16_76603; ({ const Value t170610[] = {Value(0.0)}; invoke(t170609, NM(256), SITE(113889), t170610, uint32_t(1)); }); })}; invoke(t170605, NM(181), SITE(113890), t170606, uint32_t(2)); }); });
(void)({ const Value t170611 = c2_76594; ({ const Value t170612[] = {({ const Value t170613 = P16_76603; ({ const Value t170614[] = {Value((-46.0))}; invoke(t170613, NM(108), SITE(113891), t170614, uint32_t(1)); }); }), ({ const Value t170615 = P16_76603; ({ const Value t170616[] = {Value((-1.0))}; invoke(t170615, NM(256), SITE(113892), t170616, uint32_t(1)); }); })}; invoke(t170611, NM(180), SITE(113893), t170612, uint32_t(2)); }); });
(void)({ const Value t170617 = c2_76594; ({ const Value t170618[] = {({ const Value t170619 = P16_76603; ({ const Value t170620[] = {Value((-46.0))}; invoke(t170619, NM(108), SITE(113894), t170620, uint32_t(1)); }); }), ({ const Value t170621 = P16_76603; ({ const Value t170622[] = {Value((-4.0))}; invoke(t170621, NM(256), SITE(113895), t170622, uint32_t(1)); }); })}; invoke(t170617, NM(180), SITE(113896), t170618, uint32_t(2)); }); });
(void)({ const Value t170623 = c2_76594; invoke(t170623, NM(179), SITE(113897), nullptr, uint32_t(0)); });
(void)({ const Value t170624 = c2_76594; invoke(t170624, NM(176), SITE(113898), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t170625 = c2_76594; invoke(t170625, NM(31), SITE(113899), nullptr, uint32_t(0)); });
(void)({ const Value t170626 = c2_76594; ({ const Value t170627[] = {x_76598, y_76599}; invoke(t170626, NM(195), SITE(113900), t170627, uint32_t(2)); }); });
(void)({ const Value t170628 = c2_76594; ({ const Value t170629[] = {Value(({ double t170630 = (less(k_76600, Value(0.0), 0) ? 1.0 : (-1.0)); (t170630 * num(get(D10_76595, NM(1054), SITE(113901)))); }))}; invoke(t170628, NM(583), SITE(113902), t170629, uint32_t(1)); }); });
Value P15_76602 = ({ const Value t170631[] = {K_76591, Value(0.0), Value(0.0), Value((m3_76597 * 1.3)), get(T5_76593, NM(254), SITE(113903)), k_76600}; call(G.pen5_2427, undefined, t170631, uint32_t(6)); });
(void)({ const double t170632 = 0.9; set(c2_76594, NM(177), Value(t170632), SITE(113904)); t170632; });
(void)({ const Value t170633 = P15_76602; ({ const Value t170634[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t170635 = T5_76593; ({ const Value t170636[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t170635, NM(176), SITE(113905), t170636, uint32_t(1)); }); })}; invoke(t170633, NM(501), SITE(113906), t170634, uint32_t(2)); }); });
(void)({ const Value t170637 = P15_76602; ({ const Value t170638[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t170639 = T5_76593; ({ const Value t170640[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t170639, NM(176), SITE(113907), t170640, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_76597)))}; invoke(t170637, NM(261), SITE(113908), t170638, uint32_t(3)); }); });
(void)({ const Value t170641 = P15_76602; ({ const Value t170642[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_76593, NM(254), SITE(113909))}; invoke(t170641, NM(261), SITE(113910), t170642, uint32_t(2)); }); });
(void)({ const Value t170643 = c2_76594; invoke(t170643, NM(38), SITE(113911), nullptr, uint32_t(0)); });
return undefined;
}
// fireflies 85884
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value K_76605 = c[0]; Value q2_76606 = c[1]; Value T5_76607 = c[2]; 
const Value t170644 = K_76605; needObject(t170644); Value c2_76608 = get(t170644, NM(154), SITE(113912)); Value css12_76609 = get(t170644, NM(248), SITE(113913)); Value L3_76610 = get(t170644, NM(186), SITE(113914)); Value time_76611 = get(t170644, NM(148), SITE(113915));
if (less(get(get(K_76605, NM(145), SITE(113916)), NM(128), SITE(113917)), Value(0.3), 1)) {
return undefined;
}
{ double j_76612 = 0.0;
for (; (j_76612 < 20.0); (j_76612 = (j_76612 + 1.0))) {
{
double p_76613 = ({ double t170650 = Jpow(Jmax(0.0, std::sin(({ double t170648 = (num(time_76611) * (0.7 + (0.5 * num(({ const Value t170646 = T5_76607; ({ const Value t170647[] = {Value(j_76612)}; invoke(t170646, NM(152), SITE(113918), t170647, uint32_t(1)); }); }))))); (t170648 + (j_76612 * 2.4)); }))), 6.0); (t170650 * num(({ const Value t170649[] = {get(L3_76610, NM(218), SITE(113919)), Value(0.6), Value(0.95)}; call(G.ease_227, undefined, t170649, uint32_t(3)); }))); });
if ((p_76613 < 0.03)) {
continue;
}
Value X_76614 = ({ Value t170655 = ({ Value t170653 = get(q2_76606, NM(77), SITE(113920)); add(t170653, Value(((num(({ const Value t170651 = T5_76607; ({ const Value t170652[] = {Value((20.0 + j_76612))}; invoke(t170651, NM(152), SITE(113921), t170652, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t170655, Value((0.8 * std::sin(({ double t170654 = (num(time_76611) * 0.5); (t170654 + j_76612); }))))); }); double z_76615 = ({ Value t170658 = get(q2_76606, NM(133), SITE(113922)); (num(t170658) - (5.0 * num(({ const Value t170656 = T5_76607; ({ const Value t170657[] = {Value((40.0 + j_76612))}; invoke(t170656, NM(152), SITE(113923), t170657, uint32_t(1)); }); })))); }); double m3_76616 = ({ Value t170659 = get(K_76605, NM(196), SITE(113924)); (num(t170659) / num(add(Value(z_76615), get(K_76605, NM(300), SITE(113925))))); }); Value x_76617 = ({ const Value t170660 = K_76605; ({ const Value t170661[] = {X_76614, Value(z_76615)}; invoke(t170660, NM(311), SITE(113926), t170661, uint32_t(2)); }); }); Value y_76618 = ({ const Value t170662 = K_76605; ({ const Value t170663[] = {({ Value t170668 = add(({ const Value t170664 = get(K_76605, NM(78), SITE(113927)); ({ const Value t170665[] = {X_76614, Value(z_76615)}; invoke(t170664, NM(53), SITE(113928), t170665, uint32_t(2)); }); }), Value(0.5)); add(t170668, Value((2.0 * num(({ const Value t170666 = T5_76607; ({ const Value t170667[] = {Value((60.0 + j_76612))}; invoke(t170666, NM(152), SITE(113929), t170667, uint32_t(1)); }); }))))); }), Value(z_76615)}; invoke(t170662, NM(312), SITE(113930), t170663, uint32_t(2)); }); });
(void)({ const Value t170669[] = {K_76605, x_76617, y_76618, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_76613))}; call(G.glow3_2428, undefined, t170669, uint32_t(6)); });
(void)({ const Value t170671 = ({ const Value t170670[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_76613)}; call(css12_76609, undefined, t170670, uint32_t(2)); }); set(c2_76608, NM(25), t170671, SITE(113931)); t170671; });
(void)({ const Value t170672 = c2_76608; ({ const Value t170673[] = {Value((num(x_76617) - 0.8)), Value((num(y_76618) - 0.8)), Value(1.6), Value(1.6)}; invoke(t170672, NM(44), SITE(113932), t170673, uint32_t(4)); }); });
(void)({ m3_76616; undefined; });
}
} }
return undefined;
}
// function 85901
Value w12455(const Call& c) { (void)c;   const double k_76629 = num(c.fn->held_()[0]);  Value v_76634 = c[0]; 
return Value((num(v_76634) * k_76629));
}
// function 87127
Value w12517(const Call& c) { (void)c;   const double y_76988 = num(c.fn->held_()[0]);  Value x_76989 = c[0]; 
return listed({listed({x_76989, Value(y_76988)}), listed({x_76989, Value((y_76988 + 3.0))})});
}
// function 88546
Value w12661(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77954 = c.fn->held_()[0]; const Value w_77955 = c.fn->held_()[1];  Value q2_77956 = c[0]; 
return ({ const Value t174685 = ({ const bool t174682 = equal(get(q2_77956, NM(56), SITE(116109)), TX(194)); !t174682 ? Value(t174682) : ({ Value t174681 = G.ROOM8_2795; element(t174681, get(q2_77956, NM(110), SITE(116110))); }); }); !truthy(t174685) ? t174685 : Value(({ double t174684 = std::fabs((num(X_77954) - num(get(q2_77956, NM(77), SITE(116111))))); less(Value(t174684), add(({ Value t174683 = G.ROOM8_2795; element(t174683, get(q2_77956, NM(110), SITE(116112))); }), w_77955), 0); })); });
}
// species 89140
Value w12715(const Call& c) { (void)c;     Value r_78115 = c[0]; 
return (less(r_78115, Value(0.6), 0) ? listed({TX(8514), Value(13.0), Value(23.0)}) : (less(r_78115, Value(0.8), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78115, Value(0.92), 0) ? listed({TX(2092), Value(8.0), Value(13.0)}) : listed({TX(8480), Value(9.0), Value(16.0)}))));
}
// lockState 89804
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value w_78211 = c[0]; Value q2_78212 = c[1]; 
return ({ const Value t175126 = ({ const Value t175124[] = {w_78211, q2_78212}; call(G.stateOf_2847, undefined, t175124, uint32_t(2)); }); truthy(t175126) ? t175126 : ({ const Value t175125[] = {q2_78212}; call(G.fresh2_2846, undefined, t175125, uint32_t(1)); }); });
}
// function 90092
Value w12783(const Call& c) { (void)c;   const Value s2_78273 = c.fn->held_()[0];  Value h4_78274 = c[0]; 
return Value((less(s2_78273, get(h4_78274, NM(120), SITE(116515)), 3) && less(s2_78273, get(h4_78274, NM(121), SITE(116516)), 2)));
}
// door2 90661
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78665 = c[0]; Value x_78666 = c[1]; Value w_78667 = c[2]; Value h4_78668 = c[3]; Value q2_78669 = c[4]; 
(void)({ const Value t175917 = B13_78665; ({ const Value t175918[] = {Value((num(x_78666) - 0.1)), Value(0.0), add(w_78667, Value(0.2)), add(h4_78668, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t175917, NM(107), SITE(116851), t175918, uint32_t(6)); }); });
(void)({ const Value t175919 = B13_78665; ({ const Value t175920[] = {x_78666, Value(0.0), w_78667, h4_78668, q2_78669, Value(0.5)}; invoke(t175919, NM(107), SITE(116852), t175920, uint32_t(6)); }); });
(void)({ const Value t175921 = B13_78665; ({ const Value t175922[] = {add(x_78666, Value((num(w_78667) * 0.2))), Value((num(h4_78668) * 0.55)), Value((num(w_78667) * 0.6)), Value((num(h4_78668) * 0.32)), ({ const Value t175923 = B13_78665; ({ const Value t175924[] = {G.WARM20_2875, Value(0.9), Value(0.4)}; invoke(t175923, NM(126), SITE(116853), t175924, uint32_t(3)); }); }), Value(0.4)}; invoke(t175921, NM(107), SITE(116854), t175922, uint32_t(6)); }); });
(void)({ const Value t175925 = B13_78665; ({ const Value t175926[] = {add(x_78666, Value((num(w_78667) * 0.85))), Value((num(h4_78668) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t175925, NM(246), SITE(116855), t175926, uint32_t(4)); }); });
return undefined;
}
// tubesAt 91492
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value Q4_79090 = c[0]; Value z_79091 = c[1]; Value time_79092 = c[2]; Value t176958 = c[3]; if (t176958.undef()) t176958 = Value(2.0); Value many4_79093 = t176958; 
Value a2_79094 = ({ const Value t176959 = Q4_79090; ({ const Value t176960[] = {z_79091}; invoke(t176959, NM(120), SITE(117424), t176960, uint32_t(1)); }); }); Value b_79095 = ({ const Value t176961 = Q4_79090; ({ const Value t176962[] = {z_79091}; invoke(t176961, NM(121), SITE(117425), t176962, uint32_t(1)); }); }); double T5_79096 = (num(add(Value(700.0), b_79095)) - num(a2_79094)); double n3_79097 = Jmax(1.0, Jround((T5_79096 / 1600.0))); Value l_79098 = Value(array());
{ double j_79099 = 0.0;
for (; less(Value(j_79099), many4_79093, 0); (j_79099 = (j_79099 + 1.0))) {
{ double i_79100 = 0.0;
for (; (i_79100 < n3_79097); (i_79100 = (i_79100 + 1.0))) {
{
double u_79101 = (num(({ const Value t176965[] = {({ Value t176967 = ({ Value t176966 = add(time_79092, Value((j_79099 * 23.0))); add(t176966, Value(Jmod(num(get(Q4_79090, NM(131), SITE(117426))), 40.0))); }); add(t176967, Value((((i_79100 * T5_79096) / n3_79097) / 34.0))); }), Value(34.0), Value(T5_79096)}; call(G.flow_2934, undefined, t176965, uint32_t(3)); })) - 300.0);
(void)({ const Value t176968 = l_79098; ({ const Value t176969[] = {made(SHAPE(1910), {(truthy(double(i32(j_79099) & i32(1.0))) ? Value((num(b_79095) - u_79101)) : add(a2_79094, Value(u_79101))), Value((truthy(double(i32(j_79099) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_79099)})}; invoke(t176968, NM(2), SITE(117427), t176969, uint32_t(1)); }); });
}
} }
} }
return l_79098;
}
// function 93134
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79233 = c.fn->held_()[0]; const Value w_79232 = c.fn->held_()[1]; const Value side7_79234 = c.fn->held_()[2];   
bool hall5_79235 = ({ Value t177201 = get(q2_79233, NM(120), SITE(117612)); !equal(t177201, ({ 0.0; undefined; })); }); Value L3_79236 = (hall5_79235 ? ({ const Value t177202[] = {w_79232, q2_79233}; call(G.hallPlace_2939, undefined, t177202, uint32_t(2)); }) : ({ const Value t177203[] = {w_79232, q2_79233}; call(G.domePlace_2940, undefined, t177203, uint32_t(2)); }));
if (less(side7_79234, Value(0.0), 0)) {
return ({ const Value t177204 = global(NM(50), SITE(117613)); ({ const Value t177205[] = {({ const Value t177206 = global(NM(50), SITE(117614)); ({ const Value t177207[] = {L3_79236}; invoke(t177206, NM(1513), SITE(117615), t177207, uint32_t(1)); }); }), made(SHAPE(1918), {Value(function(w13005, "s", 1, {}, 2)), side7_79234, (hall5_79235 ? get(q2_79233, NM(153), SITE(117616)) : ({ Value t177208 = get(q2_79233, NM(1646), SITE(117617)); add(t177208, get(q2_79233, NM(115), SITE(117618))); }))})}; invoke(t177204, NM(443), SITE(117619), t177205, uint32_t(2)); }); });
}
Value sum5_79237 = (hall5_79235 ? ({ Value t177209 = get(q2_79233, NM(120), SITE(117620)); add(t177209, get(q2_79233, NM(121), SITE(117621))); }) : Value((2.0 * num(get(q2_79233, NM(1088), SITE(117622)))))); Value s2_79238 = Value(function(w13006, "s2", 1, {sum5_79237}, 2)); Value seed2_79239 = add(get(L3_79236, NM(131), SITE(117623)), Value(7.0));
if (hall5_79235) {
{
Value h4_79243 = ({ Obj* t177210 = object(2); copyInto(t177210, q2_79233); t177210->put(NM(131), seed2_79239); Value{t177210}; });
return ({ Obj* t177211 = object(11); copyInto(t177211, ({ const Value t177212[] = {w_79232, q2_79233}; call(G.hallPlace_2939, undefined, t177212, uint32_t(2)); })); t177211->put(NM(197), h4_79243); t177211->put(NM(49), add(TX(1938), seed2_79239)); t177211->put(NM(131), seed2_79239); t177211->put(NM(1625), get(L3_79236, NM(131), SITE(117624))); t177211->put(NM(109), side7_79234); t177211->put(NM(77), s2_79238); t177211->put(NM(352), get(q2_79233, NM(153), SITE(117625))); t177211->put(NM(381), Value(function(w13007, "ground", 1, {w_79232, s2_79238, q2_79233, sum5_79237}, 2))); t177211->put(NM(264), Value(function(w13008, "roof", 2, {h4_79243, w_79232}, 2))); t177211->put(NM(1622), Value(function(w13009, "may", 2, {h4_79243, w_79232}, 2))); Value{t177211}; });
}
}

return made(SHAPE(1919), {q2_79233, add(TX(1577), seed2_79239), seed2_79239, get(L3_79236, NM(131), SITE(117626)), TX(1464), side7_79234, s2_79238, ({ double t177213 = (60.0 - num(get(q2_79233, NM(1646), SITE(117627)))); add(Value(t177213), get(q2_79233, NM(115), SITE(117628))); }), Value(function(w13011, "a", 1, {q2_79233}, 2)), Value(function(w13012, "b", 1, {q2_79233}, 2)), Value(function(w13013, "ground", 1, {w_79232, s2_79238, q2_79233, sum5_79237}, 2)), Value(function(w13014, "may", 2, {q2_79233}, 2))});
}
// FAKE 94273
Value w13059(const Call& c) { (void)c;     Value c2_79438 = c[0]; Value w_79439 = c[1]; Value t177668 = c[2]; if (t177668.undef()) t177668 = Value(3.0); Value time_79440 = t177668; Value t177669 = c[3]; if (t177669.undef()) t177669 = Value(20.0); Value S37_79441 = t177669; Value t177670 = c[4]; if (t177670.undef()) t177670 = Value(0.0); Value X_79442 = t177670; Value t177671 = c[5]; if (t177671.undef()) t177671 = Value(1.0); Value z_79443 = t177671; 
return made(SHAPE(1921), {c2_79438, Value((num(S37_79441) * num(z_79443))), Value(0.0), Value(0.0), time_79440, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13060, "PX", 1, {X_79442, S37_79441}, 2)), Value(function(w13061, "PY", 1, {S37_79441}, 2)), made(SHAPE(88), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13062, "F", 1, {}, 2)), Value(function(w13063, "css", 1, {}, 2)), Value(function(w13064, "mixc", 3, {}, 2)), ({ const Value t177672 = w_79439; truthy(t177672) ? t177672 : made(SHAPE(1915), {Value(function(w13065, "height", 0, {}, 2))}); }), made(SHAPE(1916), {Value(function(w13066, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// kannon 99838
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K_81445 = c[0]; Value i_81446 = c[1]; Value T5_81447 = c[2]; 
(void)({ const double t182194 = 0.9; set(get(K_81445, NM(154), SITE(120318)), NM(177), Value(t182194), SITE(120319)); t182194; });
Value P15_81448 = ({ const Value t182195[] = {K_81445, get(T5_81447, NM(108), SITE(120320)), add(get(T5_81447, NM(8), SITE(120321)), Value(1.0)), Value((num(get(T5_81447, NM(250), SITE(120322))) * 0.46)), get(T5_81447, NM(48), SITE(120323))}; call(G.pen6_3148, undefined, t182195, uint32_t(5)); }); Value q2_81449 = ({ const Value t182196 = T5_81447; ({ const Value t182197[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t182196, NM(255), SITE(120324), t182197, uint32_t(1)); }); }); Value dk_81450 = ({ const Value t182198 = T5_81447; ({ const Value t182199[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t182198, NM(255), SITE(120325), t182199, uint32_t(1)); }); }); double k_81451 = 0.62;

(void)({ const Value t182200 = P15_81448; ({ const Value t182201[] = {Value(f13416((-14.0), k_81451)), Value(0.0), Value(f13416(28.0, k_81451)), Value(6.0), ({ const Value t182202 = T5_81447; ({ const Value t182203[] = {G.CONC2_3280}; invoke(t182202, NM(255), SITE(120326), t182203, uint32_t(1)); }); })}; invoke(t182200, NM(107), SITE(120327), t182201, uint32_t(5)); }); });
(void)({ const Value t182204 = P15_81448; ({ const Value t182205[] = {listed({listed({Value(f13416((-11.0), k_81451)), Value(6.0)}), listed({Value(f13416((-13.0), k_81451)), Value(34.0), Value(f13416((-10.0), k_81451)), Value(52.0)}), listed({Value(f13416((-12.0), k_81451)), Value(66.0), Value(f13416((-7.0), k_81451)), Value(72.0)}), listed({Value(f13416((-5.0), k_81451)), Value(74.0), Value(f13416((-4.0), k_81451)), Value(76.0)}), listed({Value(f13416((-6.4), k_81451)), Value(82.0), Value(f13416((-4.0), k_81451)), Value(90.0)}), listed({Value(f13416(0.0, k_81451)), Value(97.0), Value(f13416(4.0, k_81451)), Value(90.0)}), listed({Value(f13416(6.4, k_81451)), Value(82.0), Value(f13416(4.0, k_81451)), Value(76.0)}), listed({Value(f13416(5.0, k_81451)), Value(74.0), Value(f13416(7.0, k_81451)), Value(72.0)}), listed({Value(f13416(12.0, k_81451)), Value(66.0), Value(f13416(10.0, k_81451)), Value(52.0)}), listed({Value(f13416(13.0, k_81451)), Value(34.0), Value(f13416(11.0, k_81451)), Value(6.0)})}), q2_81449}; invoke(t182204, NM(501), SITE(120328), t182205, uint32_t(2)); }); });
(void)({ const Value t182206 = P15_81448; ({ const Value t182207[] = {listed({listed({listed({Value(f13416((-7.0), k_81451)), Value(60.0)}), listed({Value(f13416((-3.0), k_81451)), Value(40.0)}), listed({Value(f13416((-4.0), k_81451)), Value(8.0)})}), listed({listed({Value(f13416(7.0, k_81451)), Value(60.0)}), listed({Value(f13416(3.0, k_81451)), Value(40.0)}), listed({Value(f13416(5.0, k_81451)), Value(8.0)})}), listed({listed({Value(f13416((-6.0), k_81451)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13416(6.0, k_81451)), Value(66.0)})}), listed({listed({Value(f13416((-3.0), k_81451)), Value(82.0)}), listed({Value(f13416(3.0, k_81451)), Value(82.0)})})}), dk_81450, Value(1.0)}; invoke(t182206, NM(261), SITE(120329), t182207, uint32_t(3)); }); });
(void)({ const Value t182208 = P15_81448; ({ const Value t182209[] = {listed({listed({Value(f13416((-3.6), k_81451)), Value(85.0)}), listed({Value(f13416((-3.4), k_81451)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13416(3.4, k_81451)), Value(79.4), Value(f13416(3.6, k_81451)), Value(85.0)}), listed({Value(f13416(2.6, k_81451)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13416((-2.6), k_81451)), Value(89.6), Value(f13416((-3.6), k_81451)), Value(85.0)})}), ({ const Value t182210 = T5_81447; ({ const Value t182211[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t182210, NM(255), SITE(120330), t182211, uint32_t(1)); }); }), Value(false)}; invoke(t182208, NM(501), SITE(120331), t182209, uint32_t(3)); }); });
if (less(get(P15_81448, NM(250), SITE(120332)), Value(0.5), 1)) {
{
for (Walk t182212(listed({Value((-1.0)), Value(1.0)})); t182212.next();) { Value d_81454 = t182212.now();
(void)({ const Value t182213 = P15_81448; ({ const Value t182214[] = {listed({listed({Value((num(d_81454) * f13416(0.8, k_81451))), Value(85.2)}), listed({Value((num(d_81454) * f13416(1.7, k_81451))), Value(84.7), Value((num(d_81454) * f13416(2.6, k_81451))), Value(85.2)})}), null, dk_81450}; invoke(t182213, NM(501), SITE(120333), t182214, uint32_t(3)); }); });
}
(void)({ const Value t182215 = P15_81448; ({ const Value t182216[] = {listed({listed({Value(f13416((-0.9), k_81451)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13416(0.9, k_81451)), Value(81.4)})}), null, dk_81450}; invoke(t182215, NM(501), SITE(120334), t182216, uint32_t(3)); }); });
(void)({ const Value t182217 = P15_81448; ({ const Value t182218[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13416(0.3, k_81451)), Value(83.0)}), listed({Value(f13416((-0.3), k_81451)), Value(82.8)})})}), dk_81450, Value(0.8)}; invoke(t182217, NM(261), SITE(120335), t182218, uint32_t(3)); }); });
}
}
(void)({ const Value t182219 = P15_81448; ({ const Value t182220[] = {listed({listed({Value(f13416((-3.2), k_81451)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13416(3.2, k_81451)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13416((-3.2), k_81451)), Value(89.6)})}), dk_81450, Value(false)}; invoke(t182219, NM(501), SITE(120336), t182220, uint32_t(3)); }); });
(void)({ const Value t182221 = P15_81448; ({ const Value t182222[] = {listed({listed({Value(f13416((-3.0), k_81451)), Value(60.0)}), listed({Value(f13416((-1.4), k_81451)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13416(1.4, k_81451)), Value(63.6), Value(f13416(3.0, k_81451)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13416((-3.0), k_81451)), Value(60.0)})}), q2_81449}; invoke(t182221, NM(501), SITE(120337), t182222, uint32_t(2)); }); });
if (less(({ const Value t182223[] = {K_81445}; call(G.eve3_3157, undefined, t182223, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t182224[] = {K_81445, P15_81448, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3162, undefined, t182224, uint32_t(8)); });
}
return undefined;
}
// posts 100617
Value w13487(const Call& c) { (void)c;     Value K_82006 = c[0]; Value a2_82007 = c[1]; Value b_82008 = c[2]; Value z_82009 = c[3]; Value S37_82010 = c[4]; Value h0_82011 = c[5]; Value h1_82012 = c[6]; Value col_82013 = c[7]; Value w_82014 = c[8]; 
const Value t183864 = K_82006; needObject(t183864); Value c2_82015 = get(t183864, NM(154), SITE(121176)); Value PX_82016 = get(t183864, NM(311), SITE(121177)); Value PY_82017 = get(t183864, NM(312), SITE(121178)); Value world_82018 = get(t183864, NM(144), SITE(121179));
(void)({ const Value t183865 = c2_82015; invoke(t183865, NM(174), SITE(121180), nullptr, uint32_t(0)); });
{ Value X_82019 = Value((std::ceil((num(a2_82007) / num(S37_82010))) * num(S37_82010)));
for (; less(X_82019, b_82008, 2); (void)(X_82019 = add(X_82019, S37_82010))) {
{
Value x_82020 = ({ const Value t183867[] = {X_82019, z_82009}; call(PX_82016, undefined, t183867, uint32_t(2)); });
(void)({ const Value t183868 = c2_82015; ({ const Value t183869[] = {x_82020, ({ const Value t183870[] = {add(({ const Value t183871 = world_82018; ({ const Value t183872[] = {X_82019}; invoke(t183871, NM(40), SITE(121181), t183872, uint32_t(1)); }); }), h0_82011), z_82009}; call(PY_82017, undefined, t183870, uint32_t(2)); })}; invoke(t183868, NM(181), SITE(121182), t183869, uint32_t(2)); }); });
(void)({ const Value t183873 = c2_82015; ({ const Value t183874[] = {x_82020, ({ const Value t183875[] = {add(({ const Value t183876 = world_82018; ({ const Value t183877[] = {X_82019}; invoke(t183876, NM(40), SITE(121183), t183877, uint32_t(1)); }); }), h1_82012), z_82009}; call(PY_82017, undefined, t183875, uint32_t(2)); })}; invoke(t183873, NM(180), SITE(121184), t183874, uint32_t(2)); }); });
}
} }
(void)({ const Value t183878 = col_82013; set(c2_82015, NM(173), t183878, SITE(121185)); t183878; });
(void)({ const Value t183879 = w_82014; set(c2_82015, NM(177), t183879, SITE(121186)); t183879; });
(void)({ const Value t183880 = c2_82015; invoke(t183880, NM(178), SITE(121187), nullptr, uint32_t(0)); });
return undefined;
}
// function 100964
Value w13524(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82182 = c.fn->held_()[0]; const Value q2_82183 = c.fn->held_()[1]; const Value T5_82184 = c.fn->held_()[2];  Value X_82185 = c[0]; Value d_82186 = c[1]; Value u_82187 = c[2]; 
(void)({ const Value t184302 = K_82182; ({ const Value t184303[] = {X_82185, get(q2_82183, NM(133), SITE(121410)), ({ Obj* t184304 = object(3); copyInto(t184304, ({ const Value t184305 = K_82182; ({ const Value t184306[] = {get(q2_82183, NM(135), SITE(121411))}; invoke(t184305, NM(368), SITE(121412), t184306, uint32_t(1)); }); })); t184304->put(NM(139), d_82186); t184304->put(NM(136), ({ const Value t184307[] = {u_82187}; call(G.step3_3308, undefined, t184307, uint32_t(1)); })); Value{t184304}; })}; invoke(t184302, NM(151), SITE(121413), t184303, uint32_t(3)); }); });
(void)({ const Value t184308 = K_82182; ({ const Value t184309[] = {TX(8739), add(X_82185, Value((num(d_82186) * 1.3))), get(q2_82183, NM(133), SITE(121414)), made(SHAPE(1653), {d_82186, Value((num(u_82187) * 7.0)), (less(({ const Value t184310 = T5_82184; ({ const Value t184311[] = {Value(4.0)}; invoke(t184310, NM(152), SITE(121415), t184311, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8740) : TX(1868))})}; invoke(t184308, NM(973), SITE(121416), t184309, uint32_t(4)); }); });
const Value t184318 = listOf(listed({({ const Value t184312 = K_82182; ({ const Value t184313[] = {X_82185, get(q2_82183, NM(133), SITE(121417))}; invoke(t184312, NM(311), SITE(121418), t184313, uint32_t(2)); }); }), ({ const Value t184314 = K_82182; ({ const Value t184315[] = {({ const Value t184316 = get(K_82182, NM(144), SITE(121419)); ({ const Value t184317[] = {X_82185}; invoke(t184316, NM(40), SITE(121420), t184317, uint32_t(1)); }); }), get(q2_82183, NM(133), SITE(121421))}; invoke(t184314, NM(312), SITE(121422), t184315, uint32_t(2)); }); }), get(T5_82184, NM(250), SITE(121423))})); Value x_82188 = element(t184318, 0.0); Value y_82189 = element(t184318, 1.0); Value m3_82190 = element(t184318, 2.0);
(void)({ const Value t184319 = get(K_82182, NM(154), SITE(121424)); invoke(t184319, NM(174), SITE(121425), nullptr, uint32_t(0)); });
(void)({ const Value t184320 = get(K_82182, NM(154), SITE(121426)); ({ const Value t184321[] = {add(x_82188, Value(((num(d_82186) * 0.3) * num(m3_82190)))), Value((num(y_82189) - (0.85 * num(m3_82190))))}; invoke(t184320, NM(181), SITE(121427), t184321, uint32_t(2)); }); });
(void)({ const Value t184322 = get(K_82182, NM(154), SITE(121428)); ({ const Value t184323[] = {add(x_82188, Value(((num(d_82186) * 0.8) * num(m3_82190)))), Value((num(y_82189) - (0.4 * num(m3_82190)))), add(x_82188, Value(((num(d_82186) * 1.5) * num(m3_82190)))), Value((num(y_82189) - (0.5 * num(m3_82190))))}; invoke(t184322, NM(227), SITE(121429), t184323, uint32_t(4)); }); });
(void)({ Value t184328 = get(K_82182, NM(154), SITE(121430)); ({ const Value t184327 = ({ const Value t184325 = ({ const Value t184324[] = {K_82182}; call(G.near6_2424, undefined, t184324, uint32_t(1)); }); ({ const Value t184326[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t184325, undefined, t184326, uint32_t(1)); }); }); set(t184328, NM(173), t184327, SITE(121431)); t184327; }); });
(void)({ const double t184329 = 0.9; set(get(K_82182, NM(154), SITE(121432)), NM(177), Value(t184329), SITE(121433)); t184329; });
(void)({ const Value t184330 = get(K_82182, NM(154), SITE(121434)); invoke(t184330, NM(178), SITE(121435), nullptr, uint32_t(0)); });
return undefined;
}
// function 100978
Value w13526(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82191 = c.fn->held_()[0]; const Value q2_82192 = c.fn->held_()[1]; const bool small11_82194 = truthy(c.fn->held_()[2]);  Value X_82196 = c[0]; Value j_82197 = c[1]; Value dir_82198 = c[2]; Value u_82199 = c[3]; 
return ({ const Value t184336 = K_82191; ({ const Value t184337[] = {X_82196, ({ Value t184338 = get(q2_82192, NM(133), SITE(121438)); add(t184338, Value((0.3 * double(i32(num(j_82197)) & i32(1.0))))); }), (small11_82194 ? ({ Obj* t184339 = object(8); copyInto(t184339, ({ const Value t184340 = K_82191; ({ const Value t184341[] = {add(get(q2_82192, NM(135), SITE(121439)), j_82197)}; invoke(t184340, NM(368), SITE(121440), t184341, uint32_t(1)); }); })); t184339->put(NM(158), Value(0.68)); t184339->put(NM(139), dir_82198); t184339->put(NM(136), Value((num(({ const Value t184342[] = {u_82199}; call(G.step3_3308, undefined, t184342, uint32_t(1)); })) / 0.68))); t184339->put(NM(98), Value(1.0)); t184339->put(NM(99), TX(8741)); t184339->put(NM(57), TX(76)); t184339->put(NM(163), ({ Value t184343 = listed({TX(8742), TX(8743), TX(8744), TX(8745)}); element(t184343, Jmod(num(j_82197), 4.0)); })); Value{t184339}; }) : ({ Obj* t184344 = object(4); copyInto(t184344, ({ const Value t184345[] = {K_82191, get(q2_82192, NM(135), SITE(121441)), j_82197}; call(G.uni_3309, undefined, t184345, uint32_t(3)); })); t184344->put(NM(158), Value(0.94)); t184344->put(NM(139), dir_82198); t184344->put(NM(136), add(({ const Value t184346[] = {u_82199}; call(G.step3_3308, undefined, t184346, uint32_t(1)); }), j_82197)); Value{t184344}; }))}; invoke(t184336, NM(151), SITE(121442), t184337, uint32_t(3)); }); });
}
// ridge6 102246
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82963 = c[0]; Value k_82964 = c[1]; Value X_82965 = c[2]; Value a2_82966 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t186507[] = {sd_82963, k_82964, Value((num(X_82965) / num(a2_82966)))}; call(G.noise_229, undefined, t186507, uint32_t(3)); })), 0.3)));
}
// function 102956
Value w13692(const Call& c) { (void)c;     Value r_83085 = c[0]; 
return listed({r_83085, ({ const Value t186626 = get(r_83085, NM(1314), SITE(122694)); !t186626.none() ? t186626 : Value(1.0); })});
}
// tractor 107163
Value w13990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84823 = c[0]; Value d_84824 = c[1]; Value c2_84825 = c[2]; 
(void)({ const Value t189494 = self; ({ const Value t189495[] = {X_84823, d_84824}; invoke(t189494, NM(53), SITE(124422), t189495, uint32_t(2)); }); });
Value D10_84826 = add(d_84824, Value(1.6));
(void)({ const Value t189496 = self; ({ const Value t189497[] = {add(X_84823, Value(1.1)), add(X_84823, Value(2.9)), add(d_84824, Value(0.5)), Value((num(D10_84826) - 0.5)), Value(0.75), Value(1.35), c2_84825}; invoke(t189496, NM(107), SITE(124423), t189497, uint32_t(7)); }); });
(void)({ const Value t189498 = self; ({ const Value t189499[] = {add(X_84823, Value(2.9)), add(X_84823, Value(2.95)), Value(0.8), Value(1.3), add(d_84824, Value(0.5)), get(G.C2_3569, NM(1745), SITE(124424))}; invoke(t189498, NM(356), SITE(124425), t189499, uint32_t(6)); }); });
(void)({ const Value t189500 = self; ({ const Value t189501[] = {add(X_84823, Value(2.3)), add(d_84824, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3569, NM(218), SITE(124426))}; invoke(t189500, NM(478), SITE(124427), t189501, uint32_t(6)); }); });
(void)({ const Value t189502 = self; ({ const Value t189503[] = {add(X_84823, Value(0.1)), add(X_84823, Value(1.1)), add(d_84824, Value(0.35)), Value((num(D10_84826) - 0.35)), Value(0.8), Value(1.0), ({ const Value t189504[] = {c2_84825, Value(0.8)}; call(G.dim8_3568, undefined, t189504, uint32_t(2)); })}; invoke(t189502, NM(107), SITE(124428), t189503, uint32_t(7)); }); });
(void)({ const Value t189505 = self; ({ const Value t189506[] = {add(X_84823, Value(0.3)), add(X_84823, Value(0.75)), add(d_84824, Value(0.6)), Value((num(D10_84826) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3569, NM(218), SITE(124429))}; invoke(t189505, NM(107), SITE(124430), t189506, uint32_t(7)); }); });
(void)({ const Value t189507 = self; ({ const Value t189508[] = {add(X_84823, Value(1.1)), Value(1.35), add(d_84824, Value(0.8)), add(X_84823, Value(0.85)), Value(1.65), add(d_84824, Value(0.8)), Value(0.05), get(G.C2_3569, NM(218), SITE(124431))}; invoke(t189507, NM(603), SITE(124432), t189508, uint32_t(8)); }); });
(void)({ const Value t189509 = self; ({ const Value t189510[] = {add(X_84823, Value(0.5)), Value(0.78), Value(0.78), d_84824, get(G.C2_3569, NM(779), SITE(124433))}; invoke(t189509, NM(246), SITE(124434), t189510, uint32_t(5)); }); });
(void)({ const Value t189511 = self; ({ const Value t189512[] = {add(X_84823, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_84824) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t189511, NM(246), SITE(124435), t189512, uint32_t(5)); }); });
(void)({ const Value t189513 = self; ({ const Value t189514[] = {add(X_84823, Value(2.6)), Value(0.42), Value(0.42), add(d_84824, Value(0.1)), get(G.C2_3569, NM(779), SITE(124436))}; invoke(t189513, NM(246), SITE(124437), t189514, uint32_t(5)); }); });
(void)({ const Value t189515 = self; ({ const Value t189516[] = {add(X_84823, Value(2.6)), Value(0.42), Value(0.22), add(d_84824, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t189515, NM(246), SITE(124438), t189516, uint32_t(5)); }); });
(void)({ const Value t189517 = self; ({ const Value t189518[] = {Value((num(X_84823) - 0.05)), add(X_84823, Value(1.05)), Value((num(d_84824) - 0.02)), add(d_84824, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t189519[] = {c2_84825, Value(0.92)}; call(G.dim8_3568, undefined, t189519, uint32_t(2)); })}; invoke(t189517, NM(107), SITE(124439), t189518, uint32_t(7)); }); });
return undefined;
}
// build 108321
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value K_85395 = c[0]; Value X_85396 = c[1]; Value near13_85397 = c[2]; Value s2_85398 = c[3]; 
Value n3_85399 = get(K_85395, NM(140), SITE(125298));
if ((less(s2_85398, Value(0.0), 0) && (equal(n3_85399, Value((-1.0))) || equal(n3_85399, Value(2.0))))) {
(void)({ const Value t191255 = get(G.SITES_3583, NM(63), SITE(125299)); ({ const Value t191256[] = {K_85395, X_85396, near13_85397, s2_85398}; invoke(t191255, NM(467), SITE(125300), t191256, uint32_t(4)); }); });
} else {
{
(void)({ const Value t191257[] = {K_85395, X_85396, Value((num(near13_85397) * 0.7)), s2_85398, made(SHAPE(1479), {Value((less(n3_85399, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6963, undefined, t191257, uint32_t(5)); });
if (((Jmod(num(n3_85399), 2.0) == 0.0) && less(X_85396, Value(700.0), 0))) {
(void)({ const Value t191258 = K_85395; ({ const Value t191259[] = {Value((num(X_85396) - 2.6)), Value(3.0)}; invoke(t191258, NM(3161), SITE(125301), t191259, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 109564
Value w14151(const Call& c) { (void)c;     Value a2_85705 = c[0]; Value b_85706 = c[1]; 
return Value(({ const double t191834 = ({ Value t191832 = element(b_85706, 0.0); (num(t191832) - num(element(a2_85705, 0.0))); }); truthy(t191834) ? t191834 : ({ Value t191833 = element(b_85706, 1.0); (num(t191833) - num(element(a2_85705, 1.0))); }); }));
}
// across3 109761
Value f14187(Value s2_85865, Value a2_85866, Value b_85867, Value y02_85868, Value y12_85869, Value col_85870, Value k_85871, Value y2_85872, Value y3_85873, Value F6_85831, Value L3_85822, Value pt_85833, Value cache2_85830, Value sc_85821, Value out10_85823) { if (missing(y2_85872)) y2_85872 = y02_85868; if (missing(y3_85873)) y3_85873 = y12_85869; 
Value f3_85874 = f14182(s2_85865, cache2_85830, sc_85821, out10_85823);
(void)({ const Value t192085 = L3_85822; ({ Arr* t192086 = array(7); t192086->push(f14183(f3_85874, a2_85866, y02_85868, out10_85823)); t192086->push(f14183(f3_85874, b_85867, y2_85872, out10_85823)); t192086->push(f14183(f3_85874, b_85867, y3_85873, out10_85823)); t192086->push(f14183(f3_85874, a2_85866, y12_85869, out10_85823)); t192086->push(col_85870); t192086->push(k_85871); spread(t192086, (equal(k_85871, Value(18.0)) ? Value(array()) : listed({listed({a2_85866, y02_85868}), listed({b_85867, y2_85872}), listed({b_85867, y3_85873}), listed({a2_85866, y12_85869})}))); const Value t192086r = invoke(t192085, NM(1650), SITE(125962), t192086->a, uint32_t(t192086->n)); keep(t192086); t192086r; }); });
return undefined;
}
Value w14187(const Call& c) { (void)c; const Value F6_85831 = c.fn->held_()[0]; const Value L3_85822 = c.fn->held_()[1]; const Value pt_85833 = c.fn->held_()[2]; const Value cache2_85830 = c.fn->held_()[3]; const Value sc_85821 = c.fn->held_()[4]; const Value out10_85823 = c.fn->held_()[5]; return Value(f14187(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_85831, L3_85822, pt_85833, cache2_85830, sc_85821, out10_85823)); }
// function 110174
Value w14286(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86404 = c.fn->held_()[0]; const Value q2_86405 = c.fn->held_()[1];  Value o_86419 = c[0]; 
return ({ const Value t192900[] = {Value(({ double t192902 = (num(o_86419) - num(element(p_86404, 4.0))); (t192902 / ({ Value t192901 = element(q2_86405, 4.0); (num(t192901) - num(element(p_86404, 4.0))); })); }))}; call(G.clamp4_224, undefined, t192900, uint32_t(1)); });
}
// function 110206
Value w14296(const Call& c) { (void)c;   const Value side7_86459 = c.fn->held_()[0]; const Value stopNear_86454 = c.fn->held_()[1]; const Value q2_86471 = c.fn->held_()[2];  Value a2_86472 = c[0]; Value b_86473 = c[1]; 
return (truthy(({ const Value t192940 = ({ const bool t192939 = less(side7_86459, Value(0.0), 1); !t192939 ? Value(t192939) : ({ const Value t192938 = ({ const Value t192936[] = {get(a2_86472, NM(77), SITE(126342))}; call(stopNear_86454, undefined, t192936, uint32_t(1)); }); truthy(t192938) ? t192938 : ({ const Value t192937[] = {get(b_86473, NM(77), SITE(126343))}; call(stopNear_86454, undefined, t192937, uint32_t(1)); }); }); }); !truthy(t192940) ? t192940 : Value(false); })) ? null : q2_86471);
}
// o 110317
Value w14334(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86631 = c.fn->held_()[0]; const Value z_86633 = c.fn->held_()[1];  Value f3_86639 = c[0]; 
return ({ const Value t193186 = self; ({ const Value t193187[] = {get(Q4_86631, NM(109), SITE(126526)), f3_86639, z_86633}; invoke(t193186, NM(410), SITE(126527), t193187, uint32_t(3)); }); });
}
// o 110348
Value w14350(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q4_86680 = c.fn->held_()[0]; const Value z_86682 = c.fn->held_()[1]; const Value e_86687 = c.fn->held_()[2];  Value f3_86689 = c[0]; 
return add(({ const Value t193220 = self; ({ const Value t193221[] = {get(Q4_86680, NM(109), SITE(126553)), f3_86689, z_86682}; invoke(t193220, NM(410), SITE(126554), t193221, uint32_t(3)); }); }), e_86687);
}
// span5 110841
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value p_87142 = c[0]; Value y_87143 = c[1]; 
double a2_87144 = 1000000000.0; double b_87145 = (-1000000000.0);
{ double i_87146 = 0.0; double j_87147 = (num(lengthOf(p_87142, SITE(127189))) - 1.0);
for (; ({ double t193876 = i_87146; less(Value(t193876), lengthOf(p_87142, SITE(127190)), 0); }); (void)(j_87147 = ({ const double t193874 = i_87146; i_87146 = (t193874 + 1.0); t193874; }))) {
{
const Value t193877 = listOf(element(p_87142, j_87147)); Value x02_87148 = element(t193877, 0.0); Value y02_87149 = element(t193877, 1.0); const Value t193878 = listOf(element(p_87142, i_87146)); Value x12_87150 = element(t193878, 0.0); Value y12_87151 = element(t193878, 1.0);
if (equal(y02_87149, y12_87151)) {
{
if (less(({ const Value t193879[] = {Value((num(y02_87149) - num(y_87143)))}; call(G.abs10_3670, undefined, t193879, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_87144 = Jmin(Jmin(a2_87144, num(x02_87148)), num(x12_87150)));
(void)(b_87145 = Jmax(Jmax(b_87145, num(x02_87148)), num(x12_87150)));
}
}
continue;
}
}
double t_87152 = ({ double t193880 = (num(y_87143) - num(y02_87149)); (t193880 / (num(y12_87151) - num(y02_87149))); });
if (((t_87152 < 0.0) || (t_87152 > 1.0))) {
continue;
}
Value x_87153 = add(x02_87148, Value(((num(x12_87150) - num(x02_87148)) * t_87152)));
(void)(a2_87144 = Jmin(a2_87144, num(x_87153)));
(void)(b_87145 = Jmax(b_87145, num(x_87153)));
}
} }
return (({ double t193881 = a2_87144; (t193881 > b_87145); }) ? null : listed({Value(a2_87144), Value(b_87145)}));
}
// make4 111076
Value w14445(const Call& c) { (void)c;     Value q2_87186 = c[0]; Value roof5_87187 = c[1]; Value how_87188 = c[2]; 
return made(SHAPE(2032), {get(q2_87186, NM(1763), SITE(127225)), get(q2_87186, NM(236), SITE(127226)), get(q2_87186, NM(237), SITE(127227)), get(q2_87186, NM(238), SITE(127228)), get(q2_87186, NM(239), SITE(127229)), get(q2_87186, NM(240), SITE(127230)), get(q2_87186, NM(4), SITE(127231)), get(q2_87186, NM(197), SITE(127232)), get(q2_87186, NM(154), SITE(127233)), get(q2_87186, NM(631), SITE(127234)), get(q2_87186, NM(176), SITE(127235)), get(q2_87186, NM(13), SITE(127236)), get(q2_87186, NM(468), SITE(127237)), get(q2_87186, NM(15), SITE(127238)), get(q2_87186, NM(270), SITE(127239)), get(q2_87186, NM(140), SITE(127240)), ({ const Value t193944 = roof5_87187; truthy(t193944) ? t193944 : null; }), how_87188, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// half 111300
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value p_87205 = c[0]; Value a2_87206 = c[1]; Value b_87207 = c[2]; Value keep4_87208 = c[3]; 
Value out10_87209 = Value(array());
{ double i_87212 = 0.0; double j_87213 = (num(lengthOf(p_87205, SITE(127271))) - 1.0);
for (; ({ double t193988 = i_87212; less(Value(t193988), lengthOf(p_87205, SITE(127272)), 0); }); (void)(j_87213 = ({ const double t193986 = i_87212; i_87212 = (t193986 + 1.0); t193986; }))) {
{
double e_87214 = f14452(element(p_87205, j_87213), b_87207, a2_87206, keep4_87208); double f3_87215 = f14452(element(p_87205, i_87212), b_87207, a2_87206, keep4_87208);
if (!((e_87214 >= 0.0) == (f3_87215 >= 0.0))) {
{
double t_87216 = (e_87214 / (e_87214 - f3_87215));
(void)({ const Value t193989 = out10_87209; ({ const Value t193990[] = {listed({({ const Value t193991[] = {element(element(p_87205, j_87213), 0.0), element(element(p_87205, i_87212), 0.0), Value(t_87216)}; call(G.mix3_225, undefined, t193991, uint32_t(3)); }), ({ const Value t193992[] = {element(element(p_87205, j_87213), 1.0), element(element(p_87205, i_87212), 1.0), Value(t_87216)}; call(G.mix3_225, undefined, t193992, uint32_t(3)); })})}; invoke(t193989, NM(2), SITE(127273), t193990, uint32_t(1)); }); });
}
}
if ((f3_87215 >= 0.0)) {
(void)({ const Value t193993 = out10_87209; ({ const Value t193994[] = {element(p_87205, i_87212)}; invoke(t193993, NM(2), SITE(127274), t193994, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_87209, SITE(127275)), Value(2.0), 1) && less(({ const Value t193995[] = {({ const Value t193996[] = {out10_87209}; call(G.area4_3671, undefined, t193996, uint32_t(1)); })}; call(G.abs10_3670, undefined, t193995, uint32_t(1)); }), Value(0.001), 1)) ? out10_87209 : null);
}
// function 111916
Value w14476(const Call& c) { (void)c;     Value s2_87292 = c[0]; 
return Value(!f14475(s2_87292));
}
// k 112360
double f14510(double q2_87332, Value dt_87320) { 
return (1.0 - std::exp(((-num(dt_87320)) * q2_87332)));
}
// function 112980
Value w14537(const Call& c) { (void)c;   const Value which_87466 = c.fn->held_()[0];  Value q2_87470 = c[0]; 
return Value(equal(get(q2_87470, NM(64), SITE(127626)), which_87466));
}
// function 114803
Value w14667(const Call& c) { (void)c;     Value g_88076 = c[0]; 
return Value(less(get(g_88076, NM(133), SITE(128936)), Value(420.0), 2));
}
// U2 114941
Value f14686(Value q2_88183) { 
return listed({element(get(q2_88183, NM(236), SITE(129102)), 0.0), add(element(get(q2_88183, NM(236), SITE(129103)), 1.0), Value(0.7)), element(get(q2_88183, NM(236), SITE(129104)), 2.0)});
}
// W9 114957
Value f14691(Value e_88198, Value ctx_88085, Value side7_88081) { 
return listed({({ const Value t196248 = ctx_88085; ({ const Value t196249[] = {e_88198}; invoke(t196248, NM(7), SITE(129111), t196249, uint32_t(1)); }); }), Value((num(side7_88081) * num(get(e_88198, NM(133), SITE(129112)))))});
}
// W9 114989
Value f14696(Value e_88230, Value o_88231) { Globals& G = *now_; 
return listed({({ const Value t196251[] = {get(e_88230, NM(77), SITE(129116))}; call(G.toFro2_3861, undefined, t196251, uint32_t(1)); }), o_88231});
}
// function 115029
Value w14711(const Call& c) { (void)c;   const Value X2_88249 = c.fn->held_()[0]; const Value r_88250 = c.fn->held_()[1];  Value q2_88254 = c[0]; 
return Value(({ double t196283 = std::fabs((num(X2_88249) - num(get(q2_88254, NM(77), SITE(129150))))); less(Value(t196283), add(Value(60.0), r_88250), 0); }));
}
// function 115534
Value w14813(const Call& c) { (void)c;   const double X_88821 = num(c.fn->held_()[0]);  Value q2_88822 = c[0]; 
return Value((less(Value(X_88821), get(q2_88822, NM(77), SITE(130116)), 1) && less(Value(X_88821), get(q2_88822, NM(75), SITE(130117)), 0)));
}
// need3 118016
double f14979(double q2_89791, Value b2_89792, Value h4_89784, Value y02_89786) { 
double a3_89793 = (-9.0);
{ double i_89794 = 3.0;
for (; ({ double t199567 = i_89794; less(Value(t199567), lengthOf(get(h4_89784, NM(420), SITE(132459)), SITE(132460)), 0); }); (i_89794 = (i_89794 + 1.0))) {
(void)(a3_89793 = ({ double t199570 = a3_89793; Jmax(t199570, (num(({ double t199569 = (q2_89791 * num(add(Value((i_89794 * 0.05)), b2_89792))); add(Value(t199569), ({ Value t199568 = get(h4_89784, NM(420), SITE(132461)); element(t199568, i_89794); })); })) - num(y02_89786))); }));
} }
return a3_89793;
}
// back 118339
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89933 = c[0]; 
(void)({ const Value t199788[] = {P15_89933, TX(8941)}; call(G.line5_3923, undefined, t199788, uint32_t(2)); });
(void)({ const Value t199789 = P15_89933; ({ const Value t199790[] = {({ const Value t199791[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3900, undefined, t199791, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t199789, NM(196), SITE(132523), t199790, uint32_t(3)); }); });
(void)({ const Value t199792[] = {P15_89933, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8942), Value(true), Value(3.0)}; call(G.lam_7046, undefined, t199792, uint32_t(5)); });
(void)({ const Value t199793 = P15_89933; ({ const Value t199794[] = {TX(1475), ({ const Value t199795[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3900, undefined, t199795, uint32_t(5)); })}; invoke(t199793, NM(272), SITE(132524), t199794, uint32_t(2)); }); });
(void)({ const Value t199796 = P15_89933; ({ const Value t199797[] = {({ const Value t199798[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3900, undefined, t199798, uint32_t(5)); }), TX(2555)}; invoke(t199796, NM(196), SITE(132525), t199797, uint32_t(2)); }); });
return undefined;
}
// nose 119016
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90053 = c[0]; 
Value d_90054 = ({ const Value t200410[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3900, undefined, t200410, uint32_t(5)); });
(void)({ const Value t200411[] = {P15_90053, d_90054, Value(68.0), Value(88.0)}; call(G.hole2_3925, undefined, t200411, uint32_t(4)); });
(void)({ const Value t200412[] = {P15_90053, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2577), Value(0.7), Value(1.2)}; call(G.slats_3924, undefined, t200412, uint32_t(9)); });
(void)({ Value t200414 = ({ const Value t200413[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3900, undefined, t200413, uint32_t(5)); }); f4835(P15_90053, t200414, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t200415 = P15_90053; ({ const Value t200416[] = {TX(1905), ({ const Value t200417[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3900, undefined, t200417, uint32_t(5)); })}; invoke(t200415, NM(272), SITE(132714), t200416, uint32_t(2)); }); });
(void)({ const Value t200418 = P15_90053; ({ const Value t200419[] = {d_90054, Value(0.7), TX(2555), Value(1.0)}; invoke(t200418, NM(198), SITE(132715), t200419, uint32_t(4)); }); });
(void)({ const Value t200420 = P15_90053; ({ const Value t200421[] = {({ const Value t200422[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3900, undefined, t200422, uint32_t(5)); }), TX(1477)}; invoke(t200420, NM(121), SITE(132716), t200421, uint32_t(2)); }); });
(void)({ const Value t200423[] = {P15_90053, ({ const Value t200424[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3902, undefined, t200424, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3925, undefined, t200423, uint32_t(4)); });
return undefined;
}
// lid 119499
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90131 = c[0]; 
(void)({ const Value t201024 = P15_90131; ({ const Value t201025[] = {({ const Value t201026[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3900, undefined, t201026, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t201024, NM(196), SITE(132877), t201025, uint32_t(3)); }); });
(void)({ const Value t201027 = P15_90131; ({ const Value t201028[] = {({ const Value t201029[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3900, undefined, t201029, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t201027, NM(196), SITE(132878), t201028, uint32_t(3)); }); });
return undefined;
}
// back 120442
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90293 = c[0]; 
(void)f4866(P15_90293, MISSING);
(void)({ const Value t202055 = P15_90293; ({ const Value t202056[] = {({ const Value t202057[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3900, undefined, t202057, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t202055, NM(196), SITE(133161), t202056, uint32_t(2)); }); });
(void)({ const Value t202058 = P15_90293; ({ const Value t202059[] = {({ const Value t202060[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3900, undefined, t202060, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t202058, NM(196), SITE(133162), t202059, uint32_t(2)); }); });
(void)({ const Value t202061 = P15_90293; ({ const Value t202062[] = {({ const Value t202063[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3900, undefined, t202063, uint32_t(5)); }), TX(2577)}; invoke(t202061, NM(121), SITE(133163), t202062, uint32_t(2)); }); });
(void)f4859(P15_90293, 132.0, undefined);
(void)({ const Value t202064[] = {P15_90293, Value(116.0), Value(126.0)}; call(G.tops_3979, undefined, t202064, uint32_t(3)); });
return undefined;
}
// nose 120805
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90342 = c[0]; 
(void)f4871(P15_90342, made(SHAPE(2110), {Value(121.0), Value(48.0), Value(296.0), TX(2607), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2555)}), ({ const Value t202320[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3985, undefined, t202320, uint32_t(5)); }), Value(1.0)}));
for (Walk t202321(listed({Value(84.0)})); t202321.next();) { Value x_90344 = t202321.now();
{
(void)({ const Value t202322 = P15_90342; ({ const Value t202323[] = {glue({TX(1694), x_90344, TX(9103), Value((num(x_90344) - 6.0)), TX(9104)}), Value(3.0), TX(2555), Value(1.0)}; invoke(t202322, NM(1847), SITE(133245), t202323, uint32_t(4)); }); });
(void)({ const Value t202324 = P15_90342; ({ const Value t202325[] = {({ const Value t202326[] = {Value((num(x_90344) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3901, undefined, t202326, uint32_t(3)); }), TX(2555)}; invoke(t202324, NM(121), SITE(133246), t202325, uint32_t(2)); }); });
(void)({ const Value t202327 = P15_90342; ({ const Value t202328[] = {TX(202), ({ const Value t202329[] = {Value((num(x_90344) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3901, undefined, t202329, uint32_t(3)); })}; invoke(t202327, NM(272), SITE(133247), t202328, uint32_t(2)); }); });
(void)({ const Value t202330 = P15_90342; ({ const Value t202331[] = {TX(1905), ({ const Value t202332[] = {add(x_90344, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3901, undefined, t202332, uint32_t(3)); })}; invoke(t202330, NM(272), SITE(133248), t202331, uint32_t(2)); }); });
}
}
Value b_90343 = ({ const Value t202333[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3899, undefined, t202333, uint32_t(6)); });
(void)({ const Value t202334 = P15_90342; ({ const Value t202335[] = {b_90343, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t202334, NM(196), SITE(133249), t202335, uint32_t(2)); }); });
(void)({ const Value t202336 = P15_90342; ({ const Value t202337[] = {b_90343, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.35), TX(1477), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.22)}), listed({Value(0.8), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t202336, NM(251), SITE(133250), t202337, uint32_t(4)); }); });
(void)({ const Value t202338 = P15_90342; ({ const Value t202339[] = {b_90343, Value(0.9), TX(1477), Value(0.6)}; invoke(t202338, NM(198), SITE(133251), t202339, uint32_t(4)); }); });
(void)({ const Value t202340 = P15_90342; ({ const Value t202341[] = {({ const Value t202342[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3900, undefined, t202342, uint32_t(5)); }), TX(2576)}; invoke(t202340, NM(196), SITE(133252), t202341, uint32_t(2)); }); });
{ double x_90345 = (-120.0);
for (; (x_90345 < 140.0); (void)(x_90345 = (x_90345 + 44.0))) {
(void)({ const Value t202344 = P15_90342; ({ const Value t202345[] = {glue({TX(1694), Value(x_90345), TX(9105), Value((x_90345 - 2.0)), TX(1), ({ const Value t202346[] = {Value((100.0 + (x_90345 * 0.05)))}; call(G.N4_3897, undefined, t202346, uint32_t(1)); })}), Value(1.0), TX(1477), Value(0.3)}; invoke(t202344, NM(198), SITE(133253), t202345, uint32_t(4)); }); });
} }
for (Walk t202347(listed({Value((-144.0)), Value(144.0)})); t202347.next();) { Value x_90346 = t202347.now();
{
(void)({ const Value t202348 = P15_90342; ({ const Value t202349[] = {({ const Value t202350[] = {Value((num(x_90346) - 3.0)), Value(92.0), add(x_90346, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3900, undefined, t202350, uint32_t(5)); }), TX(1628)}; invoke(t202348, NM(196), SITE(133254), t202349, uint32_t(2)); }); });
{ double y_90347 = 96.0;
for (; (y_90347 < 150.0); (void)(y_90347 = (y_90347 + 18.0))) {
(void)({ const Value t202352 = P15_90342; ({ const Value t202353[] = {({ const Value t202354[] = {Value((num(x_90346) - 3.0)), Value(y_90347), add(x_90346, Value(3.0)), Value((y_90347 + 9.0))}; call(G.bx_3900, undefined, t202354, uint32_t(4)); }), TX(45)}; invoke(t202352, NM(196), SITE(133255), t202353, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// rear 121774
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90574 = c[0]; 
(void)({ const Value t203420 = P15_90574; ({ const Value t203421[] = {({ const Value t203422[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3900, undefined, t203422, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t203420, NM(196), SITE(133602), t203421, uint32_t(2)); }); });
(void)({ const Value t203423[] = {P15_90574, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_4010, undefined, t203423, uint32_t(4)); });
(void)({ const Value t203424[] = {P15_90574, Value(34.3), Value(117.0)}; call(G.mirrorglass_4011, undefined, t203424, uint32_t(3)); });
(void)({ const Value t203425[] = {P15_90574, Value(32.0), Value(17.0)}; call(G.tyre_4001, undefined, t203425, uint32_t(3)); });
(void)({ const Value t203426 = P15_90574; ({ const Value t203427[] = {TX(9170), Value(4.0), TX(2555), Value(1.0)}; invoke(t203426, NM(1847), SITE(133603), t203427, uint32_t(4)); }); });
(void)({ const Value t203428 = P15_90574; ({ const Value t203429[] = {({ const Value t203430[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3901, undefined, t203430, uint32_t(3)); }), TX(2576)}; invoke(t203428, NM(121), SITE(133604), t203429, uint32_t(2)); }); });
(void)({ const Value t203431[] = {P15_90574, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4002}; call(G.arm_4005, undefined, t203431, uint32_t(5)); });
(void)({ const Value t203432[] = {P15_90574, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4002}; call(G.leg_4004, undefined, t203432, uint32_t(5)); });
(void)({ const Value t203433 = P15_90574; ({ const Value t203434[] = {({ const Value t203435[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3901, undefined, t203435, uint32_t(4)); }), TX(2576)}; invoke(t203433, NM(196), SITE(133605), t203434, uint32_t(2)); }); });
(void)({ const Value t203436 = P15_90574; ({ const Value t203437[] = {({ const Value t203438[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3901, undefined, t203438, uint32_t(4)); }), TX(1477)}; invoke(t203436, NM(196), SITE(133606), t203437, uint32_t(2)); }); });
(void)({ const Value t203439[] = {P15_90574, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4002}; call(G.trunk2_4006, undefined, t203439, uint32_t(6)); });
(void)({ const Value t203440 = P15_90574; ({ const Value t203441[] = {TX(9171), Value(0.6), TX(1477), Value(0.7)}; invoke(t203440, NM(198), SITE(133607), t203441, uint32_t(4)); }); });
(void)({ const Value t203442 = P15_90574; ({ const Value t203443[] = {({ const Value t203444[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3900, undefined, t203444, uint32_t(5)); }), TX(2607), Value(0.4)}; invoke(t203442, NM(196), SITE(133608), t203443, uint32_t(3)); }); });
Value t_90575 = ({ const Value t203445[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3899, undefined, t203445, uint32_t(4)); });
(void)({ const Value t203446 = P15_90574; ({ const Value t203447[] = {t_90575, TX(1499)}; invoke(t203446, NM(196), SITE(133609), t203447, uint32_t(2)); }); });
(void)({ const Value t203448 = P15_90574; ({ const Value t203449[] = {t_90575, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t203448, NM(251), SITE(133610), t203449, uint32_t(4)); }); });
(void)({ const Value t203450 = P15_90574; ({ const Value t203451[] = {t_90575, Value(0.5), TX(2550), Value(0.7)}; invoke(t203450, NM(198), SITE(133611), t203451, uint32_t(4)); }); });
(void)({ const Value t203452 = P15_90574; ({ const Value t203453[] = {TX(46), ({ const Value t203454[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3900, undefined, t203454, uint32_t(5)); })}; invoke(t203452, NM(272), SITE(133612), t203453, uint32_t(2)); }); });
(void)({ const Value t203455 = P15_90574; ({ const Value t203456[] = {TX(1905), ({ const Value t203457[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3901, undefined, t203457, uint32_t(4)); })}; invoke(t203455, NM(272), SITE(133613), t203456, uint32_t(2)); }); });
(void)({ const Value t203458 = P15_90574; ({ const Value t203459[] = {TX(9172), Value(1.4), TX(2555), Value(1.0)}; invoke(t203458, NM(1847), SITE(133614), t203459, uint32_t(4)); }); });
(void)({ const Value t203460 = P15_90574; ({ const Value t203461[] = {({ const Value t203462[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3899, undefined, t203462, uint32_t(4)); }), TX(2555)}; invoke(t203460, NM(196), SITE(133615), t203461, uint32_t(2)); }); });
(void)({ const Value t203463 = P15_90574; ({ const Value t203464[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t203463, NM(600), SITE(133616), t203464, uint32_t(4)); }); });
(void)({ const Value t203465[] = {P15_90574, Value(150.0), TX(1499), Value(0.0), TX(2607)}; call(G.lid2_4007, undefined, t203465, uint32_t(5)); });
return undefined;
}
// front 121932
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90590 = c[0]; 
Value sk_90591 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t203690 = P15_90590; ({ const Value t203691[] = {TX(9192), Value(10.4), sk_90591, Value(1.0)}; invoke(t203690, NM(198), SITE(133695), t203691, uint32_t(4)); }); });
(void)({ const Value t203692 = P15_90590; ({ const Value t203693[] = {TX(9193), Value(10.4), sk_90591, Value(1.0)}; invoke(t203692, NM(198), SITE(133696), t203693, uint32_t(4)); }); });
(void)({ const Value t203694 = P15_90590; ({ const Value t203695[] = {({ const Value t203696[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3900, undefined, t203696, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t203694, NM(196), SITE(133697), t203695, uint32_t(2)); }); });
(void)({ const Value t203697 = P15_90590; ({ const Value t203698[] = {({ const Value t203699[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3900, undefined, t203699, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t203697, NM(196), SITE(133698), t203698, uint32_t(2)); }); });
(void)({ const Value t203700 = P15_90590; ({ const Value t203701[] = {TX(9194), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t203700, NM(198), SITE(133699), t203701, uint32_t(4)); }); });
(void)({ const Value t203702 = P15_90590; ({ const Value t203703[] = {TX(9195), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t203702, NM(198), SITE(133700), t203703, uint32_t(4)); }); });
(void)({ const Value t203704[] = {P15_90590, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1499)}; call(G.trunk2_4006, undefined, t203704, uint32_t(6)); });
(void)({ const Value t203705 = P15_90590; ({ const Value t203706[] = {TX(9196), Value(0.6), TX(1477), Value(0.6)}; invoke(t203705, NM(198), SITE(133701), t203706, uint32_t(4)); }); });
(void)({ const Value t203707[] = {P15_90590, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4000, undefined, t203707, uint32_t(4)); });
(void)({ const Value t203708 = P15_90590; ({ const Value t203709[] = {TX(9197), Value(2.2), TX(2607), Value(1.0)}; invoke(t203708, NM(1847), SITE(133702), t203709, uint32_t(4)); }); });
(void)({ const Value t203710 = P15_90590; ({ const Value t203711[] = {TX(9198), Value(3.6), TX(2607), Value(1.0)}; invoke(t203710, NM(198), SITE(133703), t203711, uint32_t(4)); }); });
(void)({ const Value t203712 = P15_90590; ({ const Value t203713[] = {TX(9184), Value(2.8), TX(2555), Value(1.0)}; invoke(t203712, NM(198), SITE(133704), t203713, uint32_t(4)); }); });
(void)({ const Value t203714[] = {P15_90590, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1499), Value(7.6), sk_90591}; call(G.arm_4005, undefined, t203714, uint32_t(7)); });
(void)({ const Value t203715 = P15_90590; ({ const Value t203716[] = {TX(9199), Value(2.4), TX(2555), Value(1.0)}; invoke(t203715, NM(1847), SITE(133705), t203716, uint32_t(4)); }); });
(void)({ const Value t203717 = P15_90590; ({ const Value t203718[] = {({ const Value t203719[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3901, undefined, t203719, uint32_t(3)); }), TX(1477)}; invoke(t203717, NM(196), SITE(133706), t203718, uint32_t(2)); }); });
(void)({ const Value t203720 = P15_90590; ({ const Value t203721[] = {({ const Value t203722[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3901, undefined, t203722, uint32_t(3)); }), TX(1648)}; invoke(t203720, NM(196), SITE(133707), t203721, uint32_t(2)); }); });
if (truthy(get(get(P15_90590, NM(137), SITE(133708)), NM(219), SITE(133709)))) {
(void)({ const Value t203723 = P15_90590; ({ const Value t203724[] = {({ const Value t203725[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3901, undefined, t203725, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t203723, NM(196), SITE(133710), t203724, uint32_t(2)); }); });
}
(void)({ const Value t203726 = P15_90590; ({ const Value t203727[] = {({ const Value t203728[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3900, undefined, t203728, uint32_t(5)); }), sk_90591}; invoke(t203726, NM(196), SITE(133711), t203727, uint32_t(2)); }); });
(void)({ const Value t203729 = P15_90590; ({ const Value t203730[] = {({ const Value t203731[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3901, undefined, t203731, uint32_t(4)); }), sk_90591}; invoke(t203729, NM(196), SITE(133712), t203730, uint32_t(2)); }); });
(void)({ const Value t203732 = P15_90590; ({ const Value t203733[] = {({ const Value t203734[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3900, undefined, t203734, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t203732, NM(196), SITE(133713), t203733, uint32_t(2)); }); });
(void)f4882(P15_90590, 157.0, 1.0);
return undefined;
}
// function 123019
Value w15370(const Call& c) { (void)c;   const Value P15_90786 = c.fn->held_()[0];   
return f4873(P15_90786, 124.0, 138.0, 112.0);
}
// draw 123801
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90972 = c[0]; 
Value R4_90973 = ({ const Value t206464[] = {TX(9620)}; call(G.m_4030, undefined, t206464, uint32_t(1)); });
(void)({ const Value t206465 = P15_90972; ({ const Value t206466[] = {R4_90973, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t206465, NM(198), SITE(134612), t206466, uint32_t(4)); }); });
(void)({ const Value t206467 = P15_90972; ({ const Value t206468[] = {R4_90973, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t206467, NM(198), SITE(134613), t206468, uint32_t(4)); }); });
(void)({ const Value t206469 = P15_90972; ({ const Value t206470[] = {({ const Value t206471[] = {TX(9621)}; call(G.s_4029, undefined, t206471, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t206469, NM(1847), SITE(134614), t206470, uint32_t(4)); }); });
(void)({ const Value t206472 = P15_90972; ({ const Value t206473[] = {({ const Value t206474[] = {TX(9622)}; call(G.s_4029, undefined, t206474, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206472, NM(121), SITE(134615), t206473, uint32_t(2)); }); });
(void)({ const Value t206475 = P15_90972; ({ const Value t206476[] = {({ const Value t206477[] = {TX(9623)}; call(G.s_4029, undefined, t206477, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t206475, NM(121), SITE(134616), t206476, uint32_t(2)); }); });
(void)({ const Value t206478 = P15_90972; ({ const Value t206479[] = {({ const Value t206480[] = {TX(9623)}; call(G.s_4029, undefined, t206480, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t206478, NM(1847), SITE(134617), t206479, uint32_t(4)); }); });
(void)({ const Value t206481 = P15_90972; ({ const Value t206482[] = {TX(9624), Value(0.3), TX(1477), Value(0.8)}; invoke(t206481, NM(1847), SITE(134618), t206482, uint32_t(4)); }); });
(void)({ const Value t206483 = P15_90972; ({ const Value t206484[] = {({ const Value t206485[] = {TX(9625)}; call(G.s_4029, undefined, t206485, uint32_t(1)); }), TX(1477)}; invoke(t206483, NM(121), SITE(134619), t206484, uint32_t(2)); }); });
(void)({ const Value t206486 = P15_90972; ({ const Value t206487[] = {({ const Value t206488[] = {TX(9626)}; call(G.s_4029, undefined, t206488, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206486, NM(196), SITE(134620), t206487, uint32_t(2)); }); });
(void)({ const Value t206489 = P15_90972; ({ const Value t206490[] = {({ const Value t206491[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4033, undefined, t206491, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206489, NM(196), SITE(134621), t206490, uint32_t(2)); }); });
(void)({ const Value t206492 = P15_90972; ({ const Value t206493[] = {({ const Value t206494[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4033, undefined, t206494, uint32_t(5)); }), TX(45)}; invoke(t206492, NM(196), SITE(134622), t206493, uint32_t(2)); }); });
Value H6_90974 = ({ const Value t206495[] = {TX(9627)}; call(G.m_4030, undefined, t206495, uint32_t(1)); });
(void)({ const Value t206496 = P15_90972; ({ const Value t206497[] = {H6_90974, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t206496, NM(196), SITE(134623), t206497, uint32_t(2)); }); });
(void)({ const Value t206498 = P15_90972; ({ const Value t206499[] = {H6_90974, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t206498, NM(251), SITE(134624), t206499, uint32_t(4)); }); });
(void)({ const Value t206500 = P15_90972; ({ const Value t206501[] = {H6_90974, Value(0.35), TX(1477), Value(0.8)}; invoke(t206500, NM(198), SITE(134625), t206501, uint32_t(4)); }); });
Value I2_90975 = ({ const Value t206502[] = {TX(9628)}; call(G.m_4030, undefined, t206502, uint32_t(1)); });
(void)({ const Value t206503 = P15_90972; ({ const Value t206504[] = {I2_90975, Value(0.35), TX(1477), Value(0.75)}; invoke(t206503, NM(198), SITE(134626), t206504, uint32_t(4)); }); });
return undefined;
}
// p 129903
Value f15676(double r_92520, double o_92521, double c2_92516, double s2_92517) { 
return glue({Value(((r_92520 * c2_92516) - (o_92521 * s2_92517))), TX(1), Value(((r_92520 * s2_92517) + (o_92521 * c2_92516)))});
}
// bonnet 131633
Value w15745(const Call& c) { (void)c;     Value P15_92977 = c[0]; 
Value N8_92978 = TX(12444); Value T5_92979 = ({ const Value t221008 = N8_92978; ({ const Value t221009[] = {Value(0.0), Value((-2.0))}; invoke(t221008, NM(226), SITE(139903), t221009, uint32_t(2)); }); });
(void)({ const Value t221010 = P15_92977; ({ const Value t221011[] = {N8_92978, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221010, NM(251), SITE(139904), t221011, uint32_t(4)); }); });
(void)({ const Value t221012 = P15_92977; ({ const Value t221013[] = {T5_92979, Value(0.4), TX(2550), Value(0.6)}; invoke(t221012, NM(198), SITE(139905), t221013, uint32_t(4)); }); });
(void)({ const Value t221014 = P15_92977; ({ const Value t221015[] = {TX(12445), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221014, NM(251), SITE(139906), t221015, uint32_t(4)); }); });
(void)({ const Value t221016 = P15_92977; ({ const Value t221017[] = {TX(12446), Value(0.8), TX(1470), Value(0.4)}; invoke(t221016, NM(198), SITE(139907), t221017, uint32_t(4)); }); });
for (Walk t221018(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t221018.next();) { const Value t221019 = listOf(t221018.now()); Value a2_92980 = element(t221019, 0.0); Value b_92981 = element(t221019, 1.0);
{ double i_92982 = 0.0;
for (; (i_92982 < 5.0); (i_92982 = (i_92982 + 1.0))) {
(void)({ const Value t221021 = P15_92977; ({ const Value t221022[] = {glue({TX(1694), Value((num(a2_92980) - (6.0 * num(b_92981)))), TX(1), Value(((-12.4) - (i_92982 * 0.7))), TX(2547), add(a2_92980, Value((9.0 * num(b_92981)))), TX(1), Value(((-12.6) - (i_92982 * 0.7)))}), Value(0.35), TX(1470), Value(0.85)}; invoke(t221021, NM(198), SITE(139908), t221022, uint32_t(4)); }); });
} }
}
for (Walk t221023(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t221023.next();) { Value x_92983 = t221023.now();
(void)({ const Value t221024 = P15_92977; ({ const Value t221025[] = {glue({TX(1694), x_92983, TX(12447), Value((num(x_92983) - 19.0)), TX(12448)}), Value(0.7), TX(2594), Value(0.95)}; invoke(t221024, NM(198), SITE(139909), t221025, uint32_t(4)); }); });
}
return undefined;
}
// dash 133686
Value w15812(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93468 = c[0]; 
(void)({ const Value t224881 = P15_93468; ({ const Value t224882[] = {({ const Value t224883[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4059, undefined, t224883, uint32_t(5)); }), TX(1477)}; invoke(t224881, NM(196), SITE(141309), t224882, uint32_t(2)); }); });
(void)({ const Value t224884 = P15_93468; ({ const Value t224885[] = {({ const Value t224886[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4059, undefined, t224886, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224884, NM(251), SITE(141310), t224885, uint32_t(4)); }); });
(void)({ const Value t224887 = P15_93468; ({ const Value t224888[] = {({ const Value t224889[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4059, undefined, t224889, uint32_t(4)); }), TX(1477)}; invoke(t224887, NM(196), SITE(141311), t224888, uint32_t(2)); }); });
Value T5_93469 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_93470 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_93471 = ({ const Value t224890[] = {TX(13183)}; call(G.shut_4056, undefined, t224890, uint32_t(1)); });
(void)({ const Value t224891 = P15_93468; ({ const Value t224892[] = {d_93471, K_93470}; invoke(t224891, NM(196), SITE(141312), t224892, uint32_t(2)); }); });
(void)({ const Value t224893 = P15_93468; ({ const Value t224894[] = {d_93471, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t224893, NM(251), SITE(141313), t224894, uint32_t(4)); }); });
for (Walk t224895(listed({Value(58.0), Value(78.0), Value(98.0)})); t224895.next();) { Value x_93475 = t224895.now();
{
(void)({ const Value t224896 = P15_93468; ({ const Value t224897[] = {({ const Value t224898[] = {x_93475, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4059, undefined, t224898, uint32_t(5)); }), TX(1477)}; invoke(t224896, NM(196), SITE(141314), t224897, uint32_t(2)); }); });
(void)({ const Value t224899 = P15_93468; ({ const Value t224900[] = {glue({TX(1694), x_93475, TX(13184), add(x_93475, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t224899, NM(198), SITE(141315), t224900, uint32_t(4)); }); });
}
}
Value L3_93472 = ({ const Value t224901[] = {TX(13185)}; call(G.shut_4056, undefined, t224901, uint32_t(1)); });
(void)({ const Value t224902 = P15_93468; ({ const Value t224903[] = {L3_93472, T5_93469}; invoke(t224902, NM(196), SITE(141316), t224903, uint32_t(2)); }); });
(void)({ const Value t224904 = P15_93468; ({ const Value t224905[] = {L3_93472, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t224904, NM(251), SITE(141317), t224905, uint32_t(4)); }); });
(void)({ const Value t224906 = P15_93468; ({ const Value t224907[] = {({ const Value t224908[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4059, undefined, t224908, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t224906, NM(198), SITE(141318), t224907, uint32_t(4)); }); });
(void)({ const Value t224909 = P15_93468; ({ const Value t224910[] = {TX(13186), Value(0.5), TX(1477), Value(0.7)}; invoke(t224909, NM(198), SITE(141319), t224910, uint32_t(4)); }); });
(void)({ const Value t224911[] = {P15_93468, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4067, undefined, t224911, uint32_t(7)); });
(void)({ const Value t224912 = P15_93468; ({ const Value t224913[] = {({ const Value t224914[] = {TX(13187)}; call(G.shut_4056, undefined, t224914, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t224912, NM(196), SITE(141320), t224913, uint32_t(2)); }); });
(void)({ const Value t224915 = P15_93468; ({ const Value t224916[] = {({ const Value t224917[] = {TX(13188)}; call(G.shut_4056, undefined, t224917, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t224915, NM(196), SITE(141321), t224916, uint32_t(2)); }); });
(void)({ const Value t224918 = P15_93468; ({ const Value t224919[] = {({ const Value t224920[] = {TX(13189)}; call(G.shut_4056, undefined, t224920, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_93469})})}; invoke(t224918, NM(251), SITE(141322), t224919, uint32_t(4)); }); });
(void)({ const Value t224921[] = {P15_93468, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4067, undefined, t224921, uint32_t(7)); });
Value H6_93473 = ({ const Value t224922[] = {TX(13190)}; call(G.shut_4056, undefined, t224922, uint32_t(1)); });
(void)({ const Value t224923 = P15_93468; ({ const Value t224924[] = {H6_93473, K_93470}; invoke(t224923, NM(196), SITE(141323), t224924, uint32_t(2)); }); });
(void)({ const Value t224925 = P15_93468; ({ const Value t224926[] = {H6_93473, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t224925, NM(251), SITE(141324), t224926, uint32_t(4)); }); });
(void)({ const Value t224927 = P15_93468; ({ const Value t224928[] = {({ const Value t224929[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4059, undefined, t224929, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t224927, NM(196), SITE(141325), t224928, uint32_t(2)); }); });
(void)({ const Value t224930 = P15_93468; ({ const Value t224931[] = {({ const Value t224932[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4059, undefined, t224932, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t224930, NM(198), SITE(141326), t224931, uint32_t(4)); }); });
(void)({ const Value t224933 = P15_93468; ({ const Value t224934[] = {({ const Value t224935[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4059, undefined, t224935, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t224933, NM(198), SITE(141327), t224934, uint32_t(4)); }); });
(void)({ const Value t224936 = P15_93468; ({ const Value t224937[] = {({ const Value t224938[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4059, undefined, t224938, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t224936, NM(196), SITE(141328), t224937, uint32_t(2)); }); });
(void)({ const Value t224939 = P15_93468; ({ const Value t224940[] = {({ const Value t224941[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4059, undefined, t224941, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t224939, NM(196), SITE(141329), t224940, uint32_t(2)); }); });
for (Walk t224942(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t224942.next();) { const Value t224943 = listOf(t224942.now()); Value x_93476 = element(t224943, 0.0); Value c2_93477 = element(t224943, 1.0);
(void)({ const Value t224944 = P15_93468; ({ const Value t224945[] = {({ const Value t224946[] = {x_93476, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4059, undefined, t224946, uint32_t(5)); }), c2_93477, Value(0.75)}; invoke(t224944, NM(196), SITE(141330), t224945, uint32_t(3)); }); });
}
(void)({ const Value t224947 = P15_93468; ({ const Value t224948[] = {({ const Value t224949[] = {TX(13191)}; call(G.shut_4056, undefined, t224949, uint32_t(1)); }), T5_93469}; invoke(t224947, NM(196), SITE(141331), t224948, uint32_t(2)); }); });
(void)({ const Value t224950 = P15_93468; ({ const Value t224951[] = {({ const Value t224952[] = {TX(13191)}; call(G.shut_4056, undefined, t224952, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t224950, NM(251), SITE(141332), t224951, uint32_t(4)); }); });
for (Walk t224953(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t224953.next();) { const Value t224954 = listOf(t224953.now()); Value k_93478 = element(t224954, 0.0); Value c2_93479 = element(t224954, 1.0);
(void)({ const Value t224955 = P15_93468; ({ const Value t224956[] = {({ const Value t224957[] = {k_93478, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4059, undefined, t224957, uint32_t(5)); }), c2_93479}; invoke(t224955, NM(196), SITE(141333), t224956, uint32_t(2)); }); });
}
(void)({ const Value t224958 = P15_93468; ({ const Value t224959[] = {({ const Value t224960[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4059, undefined, t224960, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224958, NM(196), SITE(141334), t224959, uint32_t(2)); }); });
(void)({ const Value t224961 = P15_93468; ({ const Value t224962[] = {({ const Value t224963[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4059, undefined, t224963, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t224961, NM(196), SITE(141335), t224962, uint32_t(3)); }); });
for (Walk t224964(listed({Value(50.6), Value(65.4)})); t224964.next();) { Value x_93480 = t224964.now();
(void)({ const Value t224965 = P15_93468; ({ const Value t224966[] = {({ const Value t224967[] = {x_93480, Value((-41.4)), Value(1.3)}; call(G.ov2_4058, undefined, t224967, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t224965, NM(196), SITE(141336), t224966, uint32_t(2)); }); });
}
Value C6_93474 = ({ const Value t224968[] = {TX(13192)}; call(G.shut_4056, undefined, t224968, uint32_t(1)); });
(void)({ const Value t224969 = P15_93468; ({ const Value t224970[] = {C6_93474, T5_93469}; invoke(t224969, NM(196), SITE(141337), t224970, uint32_t(2)); }); });
(void)({ const Value t224971 = P15_93468; ({ const Value t224972[] = {C6_93474, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t224971, NM(251), SITE(141338), t224972, uint32_t(4)); }); });
(void)({ const Value t224973 = P15_93468; ({ const Value t224974[] = {({ const Value t224975[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4059, undefined, t224975, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t224973, NM(196), SITE(141339), t224974, uint32_t(2)); }); });
{ double k_93481 = 0.0;
for (; (k_93481 < 5.0); (k_93481 = (k_93481 + 1.0))) {
(void)({ const Value t224977 = P15_93468; ({ const Value t224978[] = {({ const Value t224979[] = {Value((49.8 + (k_93481 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4059, undefined, t224979, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t224977, NM(196), SITE(141340), t224978, uint32_t(2)); }); });
} }
(void)({ const Value t224980 = P15_93468; ({ const Value t224981[] = {({ const Value t224982[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_4058, undefined, t224982, uint32_t(4)); }), TX(2576)}; invoke(t224980, NM(196), SITE(141341), t224981, uint32_t(2)); }); });
(void)({ const Value t224983 = P15_93468; ({ const Value t224984[] = {({ const Value t224985[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_4058, undefined, t224985, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t224983, NM(198), SITE(141342), t224984, uint32_t(4)); }); });
for (Walk t224986(listed({Value(52.4), Value(56.0), Value(59.6)})); t224986.next();) { Value x_93482 = t224986.now();
(void)({ const Value t224987 = P15_93468; ({ const Value t224988[] = {glue({TX(1694), x_93482, TX(13193)}), Value(1.1), TX(1477), Value(1.0)}; invoke(t224987, NM(198), SITE(141343), t224988, uint32_t(4)); }); });
}
(void)({ const Value t224989 = P15_93468; ({ const Value t224990[] = {TX(13194), Value(0.9), TX(1477), Value(1.0)}; invoke(t224989, NM(198), SITE(141344), t224990, uint32_t(4)); }); });
(void)({ const Value t224991 = P15_93468; ({ const Value t224992[] = {TX(13195), Value(1.1), TX(1476), Value(1.0)}; invoke(t224991, NM(198), SITE(141345), t224992, uint32_t(4)); }); });
(void)({ const Value t224993 = P15_93468; ({ const Value t224994[] = {({ const Value t224995[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_4058, undefined, t224995, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t224993, NM(251), SITE(141346), t224994, uint32_t(4)); }); });
return undefined;
}
// function 136046
Value w16061(const Call& c) { (void)c;   const Value size2_94576 = c.fn->held_()[0];  Value t_94578 = c[0]; 
return Value(equal(get(t_94578, NM(4), SITE(142954)), size2_94576));
}
// function 136102
Value w16066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_94582 = c.fn->held_()[0]; const Value m3_94618 = c.fn->held_()[1]; const Value id_94619 = c.fn->held_()[2];   
return ({ const Value t228603 = K_94582; ({ const Value t228604[] = {get(m3_94618, NM(108), SITE(143086)), get(m3_94618, NM(133), SITE(143087)), ({ Obj* t228605 = object(2); copyInto(t228605, ({ const Value t228606[] = {m3_94618, K_94582}; call(G.herdsman_1401, undefined, t228606, uint32_t(2)); })); t228605->put(NM(139), ({ const Value t228612 = ({ Value t228608; t228608 = ({ const Value t228611 = ({ const Value t228609 = get(self, NM(581), SITE(143088)); ({ const Value t228610[] = {id_94619}; invoke(t228609, NM(191), SITE(143089), t228610, uint32_t(1)); }); }); if (t228611.none()) goto L228607; get(t228611, NM(522), SITE(143090)); }); L228607: t228608; }); truthy(t228612) ? t228612 : Value(1.0); })); Value{t228605}; })}; invoke(t228603, NM(151), SITE(143091), t228604, uint32_t(3)); }); });
}
// next 137400
Value w16165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95335 = c[0]; Value i_95336 = c[1]; 
double j_95337 = (num(i_95336) * G.RP_4334); Value P15_95338 = get(self, NM(663), SITE(144440));
return ({ const Value t230261 = self; ({ const Value t230262[] = {a2_95335, element(P15_95338, (j_95337 + 3.0)), element(P15_95338, (j_95337 + 4.0)), element(P15_95338, (j_95337 + 5.0))}; invoke(t230261, NM(466), SITE(144441), t230262, uint32_t(4)); }); });
}
// function 138877
Value w16286(const Call& c) { Globals& G = *now_; (void)c;     Value v2_96033 = c[0]; 
return ({ const Value t232425[] = {v2_96033, Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t232425, uint32_t(3)); });
}
// round 139507
Value w16363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96466 = c[0]; Value h4_96467 = c[1]; Value r_96468 = c[2]; Value t233372 = c[3]; if (t233372.undef()) t233372 = Value(1.0); Value k_96469 = t233372; 
Value q2_96470 = Value(array());
{ double i_96471 = 0.0;
for (; (i_96471 < 10.0); (i_96471 = (i_96471 + 1.0))) {
(void)({ const Value t233374 = q2_96470; ({ const Value t233375[] = {listed({add(b_96466, Value((num(r_96468) * std::cos(((i_96471 * M_PI) / 5.0))))), add(h4_96467, Value(({ double t233376 = (num(r_96468) * num(k_96469)); (t233376 * std::sin(((i_96471 * M_PI) / 5.0))); })))})}; invoke(t233374, NM(2), SITE(147125), t233375, uint32_t(1)); }); });
} }
return q2_96470;
}
// mirror 139608
Value w16387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96591 = c[0]; 
const Value t233601 = self; needObject(t233601); Value P15_96592 = get(t233601, NM(663), SITE(147264)); Value O2_96593 = get(t233601, NM(3433), SITE(147265)); Value s2_96594 = get(t233601, NM(77), SITE(147266)); const Value t233602 = listOf(get(q2_96591, NM(53), SITE(147267))); Value u_96595 = element(t233602, 0.0); Value v_96596 = element(t233602, 1.0); const Value t233603 = listOf(get(q2_96591, NM(192), SITE(147268))); Value w_96597 = element(t233603, 0.0); Value h4_96598 = element(t233603, 1.0); Value col_96599 = ({ const Value t233604 = get(q2_96591, NM(188), SITE(147269)); truthy(t233604) ? t233604 : TX(1499); }); Value k_96600 = ({ const Value t233605 = get(q2_96591, NM(221), SITE(147270)); truthy(t233605) ? t233605 : Value(0.86); }); double e_96601 = (({ double t233606 = (1.0 - num(k_96600)); (t233606 * num(add(w_96597, h4_96598))); }) / 4.0); Value a2_96602 = ({ Value t233609 = ({ const Value t233607 = get(q2_96591, NM(398), SITE(147271)); truthy(t233607) ? t233607 : TX(55); }); f4960(t233609, w_96597, h4_96598, ({ const Value t233608 = get(q2_96591, NM(380), SITE(147272)); truthy(t233608) ? t233608 : Value(0.0); })); }); Value S37_96603 = Value(function(w16388, "S37", 1, {a2_96602, u_96595, v_96596, self}, 2));
if (truthy(get(q2_96591, NM(203), SITE(147273)))) {
{
Value t_96615 = ({ const Value t233610[] = {get(q2_96591, NM(203), SITE(147274))}; call(G.list3_4425, undefined, t233610, uint32_t(1)); }); double low9_96616 = num(add(({ const Value t233611 = global(NM(14), SITE(147275)); ({ Arr* t233612 = array(1); spread(t233612, ({ const Value t233613 = t_96615; ({ const Value t233614[] = {Value(function(w16390, "", 1, {}, 2))}; invoke(t233613, NM(16), SITE(147276), t233614, uint32_t(1)); }); })); const Value t233612r = invoke(t233611, NM(302), SITE(147277), t233612->a, uint32_t(t233612->n)); keep(t233612); t233612r; }); }), Value(2.3))); Value us_96617 = ({ const Value t233617 = ({ const Value t233615 = t_96615; ({ const Value t233616[] = {Value(function(w16391, "", 1, {Value(low9_96616)}, 2))}; invoke(t233615, NM(52), SITE(147278), t233616, uint32_t(1)); }); }); ({ const Value t233618[] = {Value(function(w16392, "", 1, {}, 2))}; invoke(t233617, NM(16), SITE(147279), t233618, uint32_t(1)); }); }); double b0_96618 = num(({ const Value t233619 = global(NM(14), SITE(147280)); ({ Arr* t233620 = array(1); spread(t233620, us_96617); const Value t233620r = invoke(t233619, NM(302), SITE(147281), t233620->a, uint32_t(t233620->n)); keep(t233620); t233620r; }); })); double b1_96619 = num(({ const Value t233621 = global(NM(14), SITE(147282)); ({ Arr* t233622 = array(1); spread(t233622, us_96617); const Value t233622r = invoke(t233621, NM(303), SITE(147283), t233622->a, uint32_t(t233622->n)); keep(t233622); t233622r; }); })); double n3_96620 = ((b1_96619 - b0_96618) * 0.36); Value m3_96621 = add(u_96595, Value((num(({ const Value t233623[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t233625 = ({ double t233624 = (b0_96618 - num(u_96595)); (t233624 + (num(w_96597) * 0.7)); }); (t233625 / (num(w_96597) * 0.7)); }))))}; call(G.mix11_4424, undefined, t233623, uint32_t(3)); })) * num(w_96597)))); double y_96622 = (num(v_96596) - (num(h4_96598) * 0.2)); Value g_96623 = ({ const Value t233626 = self; ({ const Value t233627[] = {Value(((b0_96618 + b1_96619) / 2.0))}; invoke(t233626, NM(13), SITE(147284), t233627, uint32_t(1)); }); });
Value sink_96624 = Value(function(w16393, "sink", 1, {self}, 2)); Value f3_96625 = ({ const Value t233628 = self; ({ const Value t233629[] = {listed({listed({Value(b0_96618), ({ const Value t233630[] = {Value(b0_96618)}; call(sink_96624, undefined, t233630, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_96621) - n3_96620)), Value(y_96622), Value(true)}), listed({add(m3_96621, Value(n3_96620)), Value(y_96622), Value(true)}), listed({Value(b1_96619), ({ const Value t233631[] = {Value(b1_96619)}; call(sink_96624, undefined, t233631, uint32_t(1)); }), Value(true)})})}; invoke(t233628, NM(236), SITE(147285), t233629, uint32_t(1)); }); });
(void)({ const Value t233632 = O2_96593; ({ const Value t233633[] = {f3_96625, ({ const Value t233634 = get(q2_96591, NM(1027), SITE(147286)); truthy(t233634) ? t233634 : col_96599; })}; invoke(t233632, NM(196), SITE(147287), t233633, uint32_t(2)); }); });
(void)({ const Value t233635 = O2_96593; ({ const Value t233636[] = {f3_96625, Value((num(g_96623) - 1.0)), Value(y_96622), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t233635, NM(251), SITE(147288), t233636, uint32_t(4)); }); });
(void)({ const Value t233637 = O2_96593; ({ const Value t233638[] = {f3_96625, Value(0.35), TX(1477), Value(0.7)}; invoke(t233637, NM(198), SITE(147289), t233638, uint32_t(4)); }); });
}
}
Value shell5_96604 = ({ const Value t233639[] = {Value(0.0)}; call(S37_96603, undefined, t233639, uint32_t(1)); });
(void)({ const Value t233640 = O2_96593; ({ const Value t233641[] = {shell5_96604, col_96599}; invoke(t233640, NM(196), SITE(147290), t233641, uint32_t(2)); }); });
(void)({ const Value t233642 = O2_96593; ({ const Value t233643[] = {shell5_96604, Value((num(v_96596) - (num(h4_96598) / 2.0))), add(v_96596, Value((num(h4_96598) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.55), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t233642, NM(251), SITE(147291), t233643, uint32_t(4)); }); });
(void)({ const Value t233644 = O2_96593; ({ const Value t233645[] = {shell5_96604, Value(0.35), TX(1477), Value(0.8)}; invoke(t233644, NM(198), SITE(147292), t233645, uint32_t(4)); }); });
Value glass3_96605 = ({ const Value t233646[] = {Value(e_96601)}; call(S37_96603, undefined, t233646, uint32_t(1)); }); double lo_96606 = ((num(v_96596) - (num(h4_96598) / 2.0)) + e_96601); double hi_96607 = (num(add(v_96596, Value((num(h4_96598) / 2.0)))) - e_96601);
(void)({ const Value t233647 = O2_96593; ({ const Value t233648[] = {({ const Value t233649[] = {Value((e_96601 - 0.4))}; call(S37_96603, undefined, t233649, uint32_t(1)); }), TX(1477)}; invoke(t233647, NM(196), SITE(147293), t233648, uint32_t(2)); }); });
(void)({ const Value t233650 = O2_96593; ({ const Value t233651[] = {glass3_96605, Value(lo_96606), Value(hi_96607)}; invoke(t233650, NM(582), SITE(147294), t233651, uint32_t(3)); }); });
Value B13_96608 = get(get(O2_96593, NM(137), SITE(147295)), NM(571), SITE(147296)); Value flank4_96609 = ({ const Value t233652 = self; ({ const Value t233653[] = {listed({listed({Value((num(u_96595) - (num(w_96597) * 0.6))), Value((lo_96606 - 1.0)), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.6))), add(v_96596, Value((num(h4_96598) * 0.6))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.46))), add(v_96596, Value((num(h4_96598) * 0.6))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.3))), Value((num(v_96596) - (num(h4_96598) * 0.04))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.24))), Value((lo_96606 - 1.0)), Value(true)})})}; invoke(t233652, NM(236), SITE(147297), t233653, uint32_t(1)); }); });
(void)({ Value t233655; t233655 = ({ const Value t233656 = get(get(O2_96593, NM(137), SITE(147298)), NM(2338), SITE(147299)); if (t233656.none()) goto L233654; ({ const Value t233657[] = {made(SHAPE(2225), {glass3_96605, flank4_96609, Value((num(add(u_96595, Value((num(w_96597) * 0.1)))) * num(s2_96594))), Value((num(v_96596) - (num(h4_96598) * 0.04))), w_96597, s2_96594})}; invoke(t233656, NM(2), SITE(147300), t233657, uint32_t(1)); }); }); L233654: t233655; });
Value c2_96610 = get(O2_96593, NM(154), SITE(147301));
(void)({ const Value t233658 = c2_96610; invoke(t233658, NM(31), SITE(147302), nullptr, uint32_t(0)); });
(void)({ const Value t233659 = c2_96610; ({ const Value t233660[] = {({ const Value t233661[] = {glass3_96605}; construct(global(NM(386), SITE(147303)), t233661, uint32_t(1)); })}; invoke(t233659, NM(305), SITE(147304), t233660, uint32_t(1)); }); });
Value way3_96611 = ({ const Value t233662 = self; ({ const Value t233663[] = {listed({listed({add(u_96595, Value((num(w_96597) * 0.02))), Value((lo_96606 - 1.0)), Value(true)}), listed({add(u_96595, Value((num(w_96597) * 0.17))), Value((num(v_96596) - (num(h4_96598) * 0.03))), Value(true)}), listed({add(u_96595, Value((num(w_96597) * 0.21))), Value((num(v_96596) - (num(h4_96598) * 0.03))), Value(true)}), listed({add(u_96595, Value((num(w_96597) * 0.6))), Value((lo_96606 - 1.0)), Value(true)})})}; invoke(t233662, NM(236), SITE(147305), t233663, uint32_t(1)); }); });
if (truthy(({ Value t233665; t233665 = ({ const Value t233666 = B13_96608; if (t233666.none()) goto L233664; get(t233666, NM(818), SITE(147306)); }); L233664: t233665; }))) {
{
}
} else {
if (truthy(({ const Value t233667 = B13_96608; !truthy(t233667) ? t233667 : Value(!truthy(get(B13_96608, NM(447), SITE(147307)))); }))) {
{
(void)({ const Value t233670 = glue({TX(2448), ({ const Value t233668 = get(B13_96608, NM(428), SITE(147308)); ({ const Value t233669[] = {Value(function(w16394, "", 1, {}, 2))}; invoke(t233668, NM(16), SITE(147309), t233669, uint32_t(1)); }); }), TX(21)}); set(c2_96610, NM(25), t233670, SITE(147310)); t233670; });
(void)({ const Value t233671 = c2_96610; ({ const Value t233672[] = {({ const Value t233673[] = {way3_96611}; construct(global(NM(386), SITE(147311)), t233673, uint32_t(1)); })}; invoke(t233671, NM(176), SITE(147312), t233672, uint32_t(1)); }); });
}
} else {
(void)({ const Value t233674 = O2_96593; ({ const Value t233675[] = {way3_96611, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t233674, NM(196), SITE(147313), t233675, uint32_t(3)); }); });
}
}
if (truthy(({ Value t233677; t233677 = ({ const Value t233678 = B13_96608; if (t233678.none()) goto L233676; get(t233678, NM(447), SITE(147314)); }); L233676: t233677; }))) {
for (Walk t233679(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t233679.next();) { const Value t233680 = listOf(t233679.now()); Value t_96631 = element(t233680, 0.0); Value r_96632 = element(t233680, 1.0);
{
Value x_96633 = add(u_96595, Value((num(w_96597) * (0.19 + (0.13 * num(t_96631)))))); Value y_96634 = add(v_96596, Value((num(h4_96598) * (0.02 + (0.5 * num(t_96631)))))); double a3_96635 = ((num(w_96597) * num(r_96632)) * 1.5); double b_96636 = ((num(w_96597) * num(r_96632)) * 0.6);
(void)({ const Value t233681 = O2_96593; ({ const Value t233682[] = {({ const Value t233683 = self; ({ const Value t233684[] = {listed({listed({Value((num(x_96633) - a3_96635)), Value((num(y_96634) - b_96636)), Value(true)}), listed({add(x_96633, Value(a3_96635)), Value((num(y_96634) - b_96636)), Value(true)}), listed({add(x_96633, Value(a3_96635)), add(y_96634, Value(b_96636)), Value(true)}), listed({Value((num(x_96633) - a3_96635)), add(y_96634, Value(b_96636)), Value(true)})})}; invoke(t233683, NM(236), SITE(147315), t233684, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t233681, NM(196), SITE(147316), t233682, uint32_t(2)); }); });
}
}
}
(void)({ const Value t233685 = O2_96593; ({ const Value t233686[] = {({ const Value t233687 = self; ({ const Value t233688[] = {listed({listed({Value((num(u_96595) - (num(w_96597) * 0.6))), Value((lo_96606 - 1.0)), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.6))), add(v_96596, Value((num(h4_96598) * 0.24))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.3))), Value((num(v_96596) - (num(h4_96598) * 0.04))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.24))), Value((lo_96606 - 1.0)), Value(true)})})}; invoke(t233687, NM(236), SITE(147317), t233688, uint32_t(1)); }); }), ({ const Value t233689 = get(q2_96591, NM(3436), SITE(147318)); truthy(t233689) ? t233689 : TX(1499); })}; invoke(t233685, NM(196), SITE(147319), t233686, uint32_t(2)); }); });
(void)({ const Value t233690 = O2_96593; ({ const Value t233691[] = {({ const Value t233692 = self; ({ const Value t233693[] = {listed({listed({Value((num(u_96595) - (num(w_96597) * 0.6))), add(v_96596, Value((num(h4_96598) * 0.24))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.6))), add(v_96596, Value((num(h4_96598) * 0.6))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.46))), add(v_96596, Value((num(h4_96598) * 0.6))), Value(true)}), listed({Value((num(u_96595) - (num(w_96597) * 0.3))), Value((num(v_96596) - (num(h4_96598) * 0.04))), Value(true)})})}; invoke(t233692, NM(236), SITE(147320), t233693, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t233690, NM(196), SITE(147321), t233691, uint32_t(2)); }); });
(void)({ const Value t233694 = c2_96610; invoke(t233694, NM(38), SITE(147322), nullptr, uint32_t(0)); });
(void)({ P15_96592; undefined; });
(void)({ s2_96594; undefined; });
return undefined;
}
// wall4 141093
Value w16478(const Call& c) { (void)c;     Value D10_96900 = c[0]; Value q2_96901 = c[1]; Value P15_96902 = c[2]; Value far7_96903 = c[3]; 
Value m3_96904 = (truthy(far7_96903) ? ({ const Value t235463 = get(q2_96901, NM(3437), SITE(148158)); !t235463.none() ? t235463 : get(q2_96901, NM(1127), SITE(148159)); }) : get(q2_96901, NM(1127), SITE(148160))); Value sail2_96905 = (truthy(far7_96903) ? ({ const Value t235464 = get(q2_96901, NM(3438), SITE(148161)); !t235464.none() ? t235464 : get(q2_96901, NM(3439), SITE(148162)); }) : get(q2_96901, NM(3439), SITE(148163))); Value post2_96906 = (truthy(far7_96903) ? ({ const Value t235465 = get(q2_96901, NM(3440), SITE(148164)); !t235465.none() ? t235465 : get(q2_96901, NM(913), SITE(148165)); }) : get(q2_96901, NM(913), SITE(148166)));
if (truthy(get(q2_96901, NM(291), SITE(148167)))) {
return ({ const Value t235466 = q2_96901; ({ const Value t235467[] = {D10_96900, P15_96902, far7_96903}; invoke(t235466, NM(886), SITE(148168), t235467, uint32_t(3)); }); });
}
(void)({ Value t235469; t235469 = ({ const Value t235470 = q2_96901; const Value t235471 = get(t235470, NM(1339), SITE(148169)); if (t235471.none()) goto L235468; ({ const Value t235472[] = {D10_96900, P15_96902, far7_96903}; call(t235471, t235470, t235472, uint32_t(3)); }); }); L235468: t235469; });
if (truthy(m3_96904)) {
(void)({ const Value t235473 = D10_96900; ({ const Value t235474[] = {m3_96904}; invoke(t235473, NM(1127), SITE(148170), t235474, uint32_t(1)); }); });
}
(void)({ const Value t235475 = D10_96900; ({ const Value t235476[] = {get(q2_96901, NM(188), SITE(148171))}; invoke(t235475, NM(381), SITE(148172), t235476, uint32_t(1)); }); });
Value c2_96907 = get(P15_96902, NM(154), SITE(148173));
(void)({ const Value t235477 = c2_96907; invoke(t235477, NM(31), SITE(148174), nullptr, uint32_t(0)); });
(void)({ const Value t235478 = c2_96907; ({ const Value t235479[] = {({ const Value t235480[] = {get(D10_96900, NM(566), SITE(148175))}; construct(global(NM(386), SITE(148176)), t235480, uint32_t(1)); })}; invoke(t235478, NM(305), SITE(148177), t235479, uint32_t(1)); }); });
if (truthy(get(q2_96901, NM(553), SITE(148178)))) {
(void)({ const Value t235481 = D10_96900; ({ Arr* t235482 = array(1); spread(t235482, get(q2_96901, NM(553), SITE(148179))); const Value t235482r = invoke(t235481, NM(553), SITE(148180), t235482->a, uint32_t(t235482->n)); keep(t235482); t235482r; }); });
}
(void)({ Value t235484; t235484 = ({ const Value t235485 = q2_96901; const Value t235486 = get(t235485, NM(886), SITE(148181)); if (t235486.none()) goto L235483; ({ const Value t235487[] = {D10_96900, P15_96902, far7_96903}; call(t235486, t235485, t235487, uint32_t(3)); }); }); L235483: t235484; });
(void)({ const Value t235488 = P15_96902; ({ const Value t235489[] = {get(D10_96900, NM(566), SITE(148182)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1477), Value(1.0)}), listed({Value(0.45), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t235488, NM(251), SITE(148183), t235489, uint32_t(4)); }); });
(void)({ const Value t235490 = c2_96907; invoke(t235490, NM(38), SITE(148184), nullptr, uint32_t(0)); });
(void)({ const Value t235491 = D10_96900; ({ const Value t235492[] = {get(q2_96901, NM(3441), SITE(148185))}; invoke(t235491, NM(3441), SITE(148186), t235492, uint32_t(1)); }); });
(void)({ const Value t235493 = D10_96900; ({ const Value t235494[] = {get(q2_96901, NM(318), SITE(148187))}; invoke(t235493, NM(318), SITE(148188), t235494, uint32_t(1)); }); });
if (truthy(get(D10_96900, NM(291), SITE(148189)))) {
return ({ Value t235496; t235496 = ({ const Value t235497 = q2_96901; const Value t235498 = get(t235497, NM(1351), SITE(148190)); if (t235498.none()) goto L235495; ({ const Value t235499[] = {D10_96900, P15_96902, far7_96903}; call(t235498, t235497, t235499, uint32_t(3)); }); }); L235495: t235496; });
}
if (truthy(post2_96906)) {
(void)({ const Value t235500 = D10_96900; ({ Arr* t235501 = array(1); spread(t235501, post2_96906); const Value t235501r = invoke(t235500, NM(913), SITE(148191), t235501->a, uint32_t(t235501->n)); keep(t235501); t235501r; }); });
}
if (truthy(sail2_96905)) {
(void)({ const Value t235502 = D10_96900; ({ Arr* t235503 = array(1); spread(t235503, sail2_96905); const Value t235503r = invoke(t235502, NM(3439), SITE(148192), t235503->a, uint32_t(t235503->n)); keep(t235503); t235503r; }); });
}
(void)({ const Value t235504 = D10_96900; invoke(t235504, NM(3435), SITE(148193), nullptr, uint32_t(0)); });
(void)({ Value t235506; t235506 = ({ const Value t235507 = q2_96901; const Value t235508 = get(t235507, NM(1351), SITE(148194)); if (t235508.none()) goto L235505; ({ const Value t235509[] = {D10_96900, P15_96902, far7_96903}; call(t235508, t235507, t235509, uint32_t(3)); }); }); L235505: t235506; });
return undefined;
}
// chip 142029
Value w16565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97300 = c[0]; Value from3_97301 = c[1]; const Value t236481 = c[2]; needObject(t236481); Value px3_97302 = get(t236481, NM(1861), SITE(149094)); Value py2_97303 = get(t236481, NM(3463), SITE(149095)); Value k_97304 = get(t236481, NM(158), SITE(149096)); Value span7_97305 = get(t236481, NM(183), SITE(149097)); Value D10_97306 = get(t236481, NM(887), SITE(149098)); Value X02_97307 = get(t236481, NM(142), SITE(149099)); Value Y02_97308 = get(t236481, NM(3464), SITE(149100)); Value W9_97309 = get(t236481, NM(799), SITE(149101)); Value H6_97310 = get(t236481, NM(215), SITE(149102)); Value calm2_97311 = get(t236481, NM(789), SITE(149103)); Value ex_97312 = get(t236481, NM(1768), SITE(149104)); Value ey_97313 = get(t236481, NM(3465), SITE(149105)); 
Value F6_97314 = get(x_97300, NM(298), SITE(149106));
Value t_97315 = null;
for (Walk t236482(get(self, NM(198), SITE(149107))); t236482.next();) { Value q2_97316 = t236482.now();
{
double u_97317 = ({ Value t236483 = get(q2_97316, NM(1164), SITE(149108)); (num(t236483) / num(get(q2_97316, NM(896), SITE(149109)))); }); double a2_97318 = (({ double t236484 = (std::sin((M_PI * Jmin(1.0, (((u_97317 * 1.6) > 1.0) ? (0.5 + ((u_97317 - 0.625) / 0.75)) : (u_97317 * 0.8))))) * num(get(q2_97316, NM(1420), SITE(149110)))); (t236484 * num(get(self, NM(82), SITE(149111)))); }) * num(calm2_97311)); double up6_97319 = ({ Value t236485 = get(q2_97316, NM(1164), SITE(149112)); (num(t236485) * num(get(q2_97316, NM(397), SITE(149113)))); }); double tall2_97320 = (Jmin(num(get(q2_97316, NM(1029), SITE(149114))), (0.12 + (up6_97319 * 1.25))) * num(k_97304));
if (((a2_97318 < 0.03) || (tall2_97320 < 5.0))) {
continue;
}
double lean5_97321 = ((-(0.05 + (0.09 * num(get(self, NM(288), SITE(149115)))))) * num(k_97304)); Value base10_97322 = add(px3_97302, Value(((num(get(q2_97316, NM(53), SITE(149116))) * num(span7_97305)) * num(k_97304))));
(void)({ lean5_97321; undefined; });
double w_97323 = std::ceil((((num(get(q2_97316, NM(314), SITE(149117))) * 3.4) * num(k_97304)) * num(D10_97306))); double h4_97324 = std::ceil((tall2_97320 * num(D10_97306))); double x02_97325 = Jround((num(add(Value((num(base10_97322) * num(D10_97306))), ex_97312)) - (w_97323 / 2.0))); double y02_97326 = Jround((num(add(Value((num(py2_97303) * num(D10_97306))), ey_97313)) - h4_97324)); double sl_97327 = Jmax(2.0, (2.0 * num(D10_97306))); double n3_97328 = (std::ceil((h4_97324 / sl_97327)) + 1.0); Value R4_97329 = ({ const Value t236487 = self; Value t236486 = get(t236487, NM(641), SITE(149118)); if (!truthy(t236486)) { t236486 = Value(array()); set(t236487, NM(641), t236486, SITE(149119)); } t236486; });
(void)({ Value t236488 = t_97315; if (!truthy(t236488)) { t236488 = (truthy(from3_97301) ? ({ const Value t236489 = F6_97314; ({ const Value t236490[] = {from3_97301}; invoke(t236489, NM(3466), SITE(149120), t236490, uint32_t(1)); }); }) : ({ const Value t236491 = F6_97314; ({ const Value t236492[] = {x_97300, X02_97307, Y02_97308, W9_97309, H6_97310}; invoke(t236491, NM(3467), SITE(149121), t236492, uint32_t(5)); }); })); t_97315 = t236488; } t236488; });
(void)({ const double t236493 = (n3_97328 * 3.0); set(R4_97329, NM(54), Value(t236493), SITE(149122)); t236493; });
{ double i_97330 = 0.0;
for (; (i_97330 < n3_97328); (i_97330 = (i_97330 + 1.0))) {
{
double j_97331 = Jmin(h4_97324, (i_97330 * sl_97327)); double m3_97332 = (((h4_97324 - j_97331) / num(D10_97306)) / num(k_97304)); double f3_97333 = (1.0 - (j_97331 / h4_97324)); double amp_97334 = ((((num(D10_97306) * num(k_97304)) * 0.034) * a2_97318) * (1.0 - (0.45 * f3_97333)));
(void)({ const double t236495 = j_97331; put(R4_97329, Value((i_97330 * 3.0)), Value(t236495)); t236495; });
(void)({ double t236500 = ((i_97330 * 3.0) + 1.0); ({ const double t236499 = (amp_97334 * num(({ Value t236498 = ({ const Value t236496[] = {Value(((m3_97332 * 6.0) - (up6_97319 * 6.0))), get(q2_97316, NM(77), SITE(149123))}; call(G.noise3_4494, undefined, t236496, uint32_t(2)); }); add(t236498, Value((0.3 * num(({ const Value t236497[] = {Value(((m3_97332 * 13.0) - (up6_97319 * 12.0))), add(get(q2_97316, NM(77), SITE(149124)), Value(3.0))}; call(G.noise3_4494, undefined, t236497, uint32_t(2)); }))))); }))); put(R4_97329, Value(t236500), Value(t236499)); t236499; }); });
(void)({ double t236503 = ((i_97330 * 3.0) + 2.0); ({ const double t236502 = ((amp_97334 * 0.4) * num(({ const Value t236501[] = {Value(((m3_97332 * 7.0) - (up6_97319 * 8.0))), add(get(q2_97316, NM(77), SITE(149125)), Value(5.0))}; call(G.noise3_4494, undefined, t236501, uint32_t(2)); }))); put(R4_97329, Value(t236503), Value(t236502)); t236502; }); });
}
} }
(void)({ const Value t236504 = F6_97314; ({ const Value t236505[] = {x_97300, t_97315, (truthy(from3_97301) ? Value(0.0) : X02_97307), (truthy(from3_97301) ? Value(0.0) : Y02_97308), Value(x02_97325), Value(y02_97326), Value(w_97323), R4_97329, Value((((0.02 * num(k_97304)) * num(D10_97306)) * a2_97318)), G.SOFT6_4495}; invoke(t236504, NM(454), SITE(149126), t236505, uint32_t(10)); }); });
}
}
return undefined;
}
// grab 142298
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value o_97432 = c[0]; Value u_97433 = c[1]; Value d_97434 = c[2]; 
double s2_97435 = std::sin((num(({ const Value t236684[] = {Value((num(u_97433) / num(d_97434)))}; call(G.clamp19_4505, undefined, t236684, uint32_t(1)); })) * M_PI));
(void)({ const Value t236685[] = {o_97432, Value(G.STAND2_4527), Value((4.0 * s2_97435)), Value(4.0), TX(2153), TX(2153)}; call(G.pose2_4543, undefined, t236685, uint32_t(6)); });
(void)({ const Value t236687 = ({ const Value t236686[] = {Value(0.03), Value(0.42), Value(s2_97435)}; call(G.mix13_4506, undefined, t236686, uint32_t(3)); }); put(o_97432, Value(11.0), t236687); t236687; });
(void)({ const Value t236689 = ({ const Value t236688[] = {Value((-0.6)), Value(0.1), Value(s2_97435)}; call(G.mix13_4506, undefined, t236688, uint32_t(3)); }); put(o_97432, Value(12.0), t236689); t236689; });
return undefined;
}
// script 142433
Value w16618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97482 = c[0]; 
(void)({ const Value t236843 = q2_97482; set(self, NM(581), t236843, SITE(149187)); t236843; });
(void)({ const double t236844 = (-1.0); set(self, NM(158), Value(t236844), SITE(149188)); t236844; });
(void)({ const Value t236845 = self; invoke(t236845, NM(514), SITE(149189), nullptr, uint32_t(0)); });
return undefined;
}
// function 143347
Value w16678(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_97780 = c[0]; 
return ({ const Value t237898 = self; ({ const Value t237899[] = {s2_97780}; invoke(t237898, NM(3523), SITE(150020), t237899, uint32_t(1)); }); });
}
// opening 144226
Value w16716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98222 = c[0]; Value ox_98223 = c[1]; Value y_98224 = c[2]; Value k_98225 = c[3]; 
Value q2_98226 = get(self, NM(877), SITE(151366)); const Value t239305 = listOf(get(self, NM(567), SITE(151367))); Value sx_98227 = element(t239305, 0.0); Value sy_98228 = element(t239305, 1.0);
(void)({ const Value t239306 = x_98222; invoke(t239306, NM(31), SITE(151368), nullptr, uint32_t(0)); });
(void)({ const Value t239307 = x_98222; invoke(t239307, NM(174), SITE(151369), nullptr, uint32_t(0)); });
(void)({ const Value t239308 = self; ({ const Value t239309[] = {x_98222, ox_98223, y_98224, k_98225}; invoke(t239308, NM(1110), SITE(151370), t239309, uint32_t(4)); }); });
(void)({ const Value t239310 = TX(275); set(x_98222, NM(25), t239310, SITE(151371)); t239310; });
(void)({ const Value t239311 = x_98222; invoke(t239311, NM(176), SITE(151372), nullptr, uint32_t(0)); });
(void)({ const Value t239312 = x_98222; invoke(t239312, NM(31), SITE(151373), nullptr, uint32_t(0)); });
(void)({ const Value t239313 = x_98222; invoke(t239313, NM(305), SITE(151374), nullptr, uint32_t(0)); });
(void)({ const Value t239314 = TX(13865); set(x_98222, NM(25), t239314, SITE(151375)); t239314; });
(void)({ const Value t239315 = x_98222; ({ const Value t239316[] = {f16717(get(q2_98226, NM(237), SITE(151376)), ox_98223, k_98225), Value(f16718(Value((num(get(q2_98226, NM(13), SITE(151377))) - 0.05)), y_98224, k_98225)), Value((({ Value t239317 = get(q2_98226, NM(238), SITE(151378)); (num(t239317) - num(get(q2_98226, NM(237), SITE(151379)))); }) * num(k_98225))), Value(((({ Value t239318 = get(q2_98226, NM(13), SITE(151380)); (num(t239318) - num(get(q2_98226, NM(685), SITE(151381)))); }) - 0.02) * num(k_98225)))}; invoke(t239315, NM(44), SITE(151382), t239316, uint32_t(4)); }); });
(void)({ const Value t239319 = TX(86); set(x_98222, NM(172), t239319, SITE(151383)); t239319; });
(void)({ const Value t239320 = TX(86); set(x_98222, NM(171), t239320, SITE(151384)); t239320; });
for (Walk t239321(listed({listed({TX(1574), Value(0.19)}), listed({TX(3934), Value(0.15)})})); t239321.next();) { const Value t239322 = listOf(t239321.now()); Value c2_98233 = element(t239322, 0.0); Value w_98234 = element(t239322, 1.0);
{
(void)({ const Value t239323 = c2_98233; set(x_98222, NM(173), t239323, SITE(151385)); t239323; });
(void)({ const double t239324 = (num(w_98234) * num(k_98225)); set(x_98222, NM(177), Value(t239324), SITE(151386)); t239324; });
(void)({ const Value t239325 = x_98222; invoke(t239325, NM(174), SITE(151387), nullptr, uint32_t(0)); });
(void)({ const Value t239326 = x_98222; ({ const Value t239327[] = {f16717(add(sx_98227, Value(0.3)), ox_98223, k_98225), Value(f16718(Value((num(sy_98228) - 0.12)), y_98224, k_98225))}; invoke(t239326, NM(181), SITE(151388), t239327, uint32_t(2)); }); });
(void)({ const Value t239328 = x_98222; ({ const Value t239329[] = {f16717(Value((num(sx_98227) - 0.1)), ox_98223, k_98225), Value(f16718(Value((num(sy_98228) - 0.17)), y_98224, k_98225))}; invoke(t239328, NM(180), SITE(151389), t239329, uint32_t(2)); }); });
(void)({ const Value t239330 = x_98222; ({ const Value t239331[] = {f16717(Value((num(sx_98227) - 0.27)), ox_98223, k_98225), Value(f16718(add(sy_98228, Value(0.38)), y_98224, k_98225))}; invoke(t239330, NM(180), SITE(151390), t239331, uint32_t(2)); }); });
(void)({ const Value t239332 = x_98222; invoke(t239332, NM(178), SITE(151391), nullptr, uint32_t(0)); });
(void)({ const double t239333 = ((num(w_98234) * 0.72) * num(k_98225)); set(x_98222, NM(177), Value(t239333), SITE(151392)); t239333; });
(void)({ const Value t239334 = x_98222; invoke(t239334, NM(174), SITE(151393), nullptr, uint32_t(0)); });
(void)({ const Value t239335 = x_98222; ({ const Value t239336[] = {f16717(Value((num(sx_98227) - 0.3)), ox_98223, k_98225), Value(f16718(add(sy_98228, Value(0.58)), y_98224, k_98225))}; invoke(t239335, NM(181), SITE(151394), t239336, uint32_t(2)); }); });
(void)({ const Value t239337 = x_98222; ({ const Value t239338[] = {f16717(Value((num(sx_98227) - 0.31)), ox_98223, k_98225), Value(f16718(add(sy_98228, Value(0.64)), y_98224, k_98225))}; invoke(t239337, NM(180), SITE(151395), t239338, uint32_t(2)); }); });
(void)({ const Value t239339 = x_98222; invoke(t239339, NM(178), SITE(151396), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239340 = TX(3957); set(x_98222, NM(173), t239340, SITE(151397)); t239340; });
(void)({ const double t239341 = Jmax(1.0, (0.03 * num(k_98225))); set(x_98222, NM(177), Value(t239341), SITE(151398)); t239341; });
(void)({ const Value t239342 = x_98222; invoke(t239342, NM(174), SITE(151399), nullptr, uint32_t(0)); });
(void)({ const Value t239343 = x_98222; ({ const Value t239344[] = {f16717(add(sx_98227, Value(0.5)), ox_98223, k_98225), Value(f16718(add(sy_98228, Value(0.12)), y_98224, k_98225))}; invoke(t239343, NM(181), SITE(151400), t239344, uint32_t(2)); }); });
(void)({ const Value t239345 = x_98222; ({ const Value t239346[] = {f16717(add(sx_98227, Value(0.37)), ox_98223, k_98225), Value(f16718(add(sy_98228, Value(0.45)), y_98224, k_98225))}; invoke(t239345, NM(180), SITE(151401), t239346, uint32_t(2)); }); });
(void)({ const Value t239347 = x_98222; invoke(t239347, NM(178), SITE(151402), nullptr, uint32_t(0)); });
(void)({ const Value t239348 = TX(2675); set(x_98222, NM(25), t239348, SITE(151403)); t239348; });
(void)({ const Value t239349 = x_98222; invoke(t239349, NM(174), SITE(151404), nullptr, uint32_t(0)); });
(void)({ const Value t239350 = x_98222; ({ const Value t239351[] = {f16717(add(get(q2_98226, NM(238), SITE(151405)), Value(0.1)), ox_98223, k_98225), Value(f16718(add(get(q2_98226, NM(685), SITE(151406)), Value(0.02)), y_98224, k_98225))}; invoke(t239350, NM(181), SITE(151407), t239351, uint32_t(2)); }); });
(void)({ const Value t239352 = x_98222; ({ const Value t239353[] = {f16717(add(sx_98227, Value(0.6)), ox_98223, k_98225), Value(f16718(get(q2_98226, NM(685), SITE(151408)), y_98224, k_98225))}; invoke(t239352, NM(180), SITE(151409), t239353, uint32_t(2)); }); });
(void)({ const Value t239354 = x_98222; ({ const Value t239355[] = {f16717(add(sx_98227, Value(0.66)), ox_98223, k_98225), Value(f16718(Value((num(sy_98228) - 0.05)), y_98224, k_98225))}; invoke(t239354, NM(180), SITE(151410), t239355, uint32_t(2)); }); });
(void)({ const Value t239356 = x_98222; ({ const Value t239357[] = {f16717(add(get(q2_98226, NM(238), SITE(151411)), Value(0.1)), ox_98223, k_98225), Value(f16718(Value((num(sy_98228) - 0.2)), y_98224, k_98225))}; invoke(t239356, NM(180), SITE(151412), t239357, uint32_t(2)); }); });
(void)({ const Value t239358 = x_98222; invoke(t239358, NM(176), SITE(151413), nullptr, uint32_t(0)); });
(void)({ const Value t239360 = ({ const Value t239359 = get(self, NM(1049), SITE(151414)); truthy(t239359) ? t239359 : G.FILL2_4503; }); set(x_98222, NM(25), t239360, SITE(151415)); t239360; });
(void)({ const Value t239361 = x_98222; ({ const Value t239362[] = {f16717(Value((num(get(q2_98226, NM(237), SITE(151416))) - 0.1)), ox_98223, k_98225), Value(f16718(add(get(q2_98226, NM(557), SITE(151417)), Value(0.045)), y_98224, k_98225)), Value(((({ Value t239363 = get(q2_98226, NM(238), SITE(151418)); (num(t239363) - num(get(q2_98226, NM(237), SITE(151419)))); }) + 0.2) * num(k_98225))), Value((0.06 * num(k_98225)))}; invoke(t239361, NM(44), SITE(151420), t239362, uint32_t(4)); }); });
(void)({ const Value t239364 = TX(4154); set(x_98222, NM(25), t239364, SITE(151421)); t239364; });
(void)({ const Value t239365 = x_98222; ({ const Value t239366[] = {f16717(Value((num(get(q2_98226, NM(237), SITE(151422))) - 0.1)), ox_98223, k_98225), Value(f16718(add(get(q2_98226, NM(557), SITE(151423)), Value(0.045)), y_98224, k_98225)), Value(((({ Value t239367 = get(q2_98226, NM(238), SITE(151424)); (num(t239367) - num(get(q2_98226, NM(237), SITE(151425)))); }) + 0.2) * num(k_98225))), Value((0.06 * num(k_98225)))}; invoke(t239365, NM(44), SITE(151426), t239366, uint32_t(4)); }); });
(void)({ const Value t239368 = x_98222; invoke(t239368, NM(38), SITE(151427), nullptr, uint32_t(0)); });
(void)({ const Value t239369 = x_98222; invoke(t239369, NM(174), SITE(151428), nullptr, uint32_t(0)); });
(void)({ const Value t239370 = self; ({ const Value t239371[] = {x_98222, ox_98223, y_98224, k_98225}; invoke(t239370, NM(1110), SITE(151429), t239371, uint32_t(4)); }); });
(void)({ const Value t239373 = ({ const Value t239372 = self; invoke(t239372, NM(504), SITE(151430), nullptr, uint32_t(0)); }); set(x_98222, NM(173), t239373, SITE(151431)); t239373; });
(void)({ const double t239374 = 1.0; set(x_98222, NM(177), Value(t239374), SITE(151432)); t239374; });
(void)({ const Value t239375 = TX(86); set(x_98222, NM(171), t239375, SITE(151433)); t239375; });
(void)({ const Value t239376 = x_98222; invoke(t239376, NM(178), SITE(151434), nullptr, uint32_t(0)); });
(void)({ const Value t239377 = x_98222; invoke(t239377, NM(38), SITE(151435), nullptr, uint32_t(0)); });
return undefined;
}
// wide 145631
Value w16825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98982 = c[0]; Value box10_98983 = c[1]; Value q2_98984 = c[2]; 
double more7_98985 = (truthy(get(q2_98984, NM(1826), SITE(153043))) ? 0.5 : 1.0); double base10_98986 = (truthy(get(q2_98984, NM(2027), SITE(153044))) ? 0.33 : 0.29); Value C6_98987 = ({ const bool t241222 = equal(get(q2_98984, NM(1366), SITE(153045)), Value(2.0)); !t241222 ? Value(t241222) : ({ Value t241220; t241220 = ({ const Value t241221 = element(G.ENDS_4243, i_98982); if (t241221.none()) goto L241219; get(t241221, NM(1477), SITE(153046)); }); L241219: t241220; }); });
if (!truthy(C6_98987)) {
return Value((base10_98986 + (more7_98985 * (equal(get(q2_98984, NM(1366), SITE(153051)), Value(0.0)) ? (truthy(get(q2_98984, NM(2027), SITE(153047))) ? 0.11 : 0.025) : (truthy(({ const bool t241224 = equal(get(q2_98984, NM(1366), SITE(153050)), Value(1.0)); !t241224 ? Value(t241224) : ({ const Value t241223[] = {i_98982}; call(G.lensOf_4487, undefined, t241223, uint32_t(1)); }); })) ? (truthy(get(q2_98984, NM(2027), SITE(153048))) ? 0.09 : 0.07) : (truthy(get(q2_98984, NM(2027), SITE(153049))) ? 0.17 : 0.13))))));
}
return ({ const Value t241225[] = {Value(({ double t241229 = (-num(({ const Value t241226 = G.Cab_4471; ({ const Value t241227[] = {i_98982, box10_98983, ({ const Value t241228[] = {box10_98983}; call(G.scaleOf_4598, undefined, t241228, uint32_t(1)); }), q2_98984}; invoke(t241226, NM(3574), SITE(153052), t241227, uint32_t(4)); }); }))); (t241229 / num(get(box10_98983, NM(197), SITE(153053)))); })), Value(base10_98986), Value((truthy(get(q2_98984, NM(2027), SITE(153054))) ? 0.48 : 0.42))}; call(G.clamp21_4596, undefined, t241225, uint32_t(3)); });
}
// brow 145656
Value w16832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99010 = c[0]; Value r_99011 = c[1]; 
return (truthy(get(self, NM(2451), SITE(153079))) ? ({ const Value t241260 = ({ const Value t241259 = get(get(self, NM(1477), SITE(153075)), NM(3460), SITE(153076)); truthy(t241259) ? t241259 : Value(array()); }); ({ const Value t241261[] = {Value(function(w16833, "", 2, {r_99011, l_99010}, 2)), ({ const Value t241262 = self; ({ const Value t241263[] = {l_99010, r_99011}; invoke(t241262, NM(264), SITE(153077), t241263, uint32_t(2)); }); })}; invoke(t241260, NM(459), SITE(153078), t241261, uint32_t(2)); }); }) : Value(9999.0));
}
// function 146674
Value w16937(const Call& c) { (void)c;     Value c2_99427 = c[0]; 
return glue({TX(13947), ({ const Value t242752 = c2_99427; ({ const Value t242753[] = {Value(0.0)}; invoke(t242752, NM(166), SITE(154574), t242753, uint32_t(1)); }); }), TX(1441)});
}
// chip2 146676
Value w16938(const Call& c) { (void)c;     Value p_99428 = c[0]; 
return glue({TX(13948), (truthy(get(p_99428, NM(13), SITE(154578))) ? glue({TX(13949), get(p_99428, NM(13), SITE(154575)), TX(13950), get(p_99428, NM(154), SITE(154576)), TX(13951)}) : get(p_99428, NM(154), SITE(154577))), TX(13952)});
}
// dyno 146696
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99433 = c[0]; Value t_99434 = c[1]; 
const Value t242775 = get(self, NM(3587), SITE(154605)); needObject(t242775); Value cars6_99435 = get(t242775, NM(1417), SITE(154606)); Value store5_99436 = get(t242775, NM(1543), SITE(154607)); Value s2_99437 = get(element(cars6_99435, i_99433), NM(1196), SITE(154608)); Value key7_99438 = glue({get(t_99434, NM(1970), SITE(154609)), TX(529), get(t_99434, NM(1899), SITE(154610))});
if ((equal(get(t_99434, NM(1970), SITE(154611)), Value(1.0)) && equal(get(t_99434, NM(1899), SITE(154612)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3587), SITE(154613)), NM(3611), SITE(154614)), NM(2375), SITE(154615)), NM(2172), SITE(154616)))) {
(void)({ const Value t242776 = store5_99436; ({ const Value t242777[] = {add(TX(13956), i_99433), null}; invoke(t242776, NM(194), SITE(154617), t242777, uint32_t(2)); }); });
}
(void)({ const Value t242778 = self; invoke(t242778, NM(3612), SITE(154618), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t242780; t242780 = ({ const Value t242783 = ({ const Value t242781 = store5_99436; ({ const Value t242782[] = {add(TX(13956), i_99433), null}; invoke(t242781, NM(191), SITE(154619), t242782, uint32_t(2)); }); }); if (t242783.none()) goto L242779; get(t242783, NM(208), SITE(154620)); }); L242779: t242780; }), key7_99438)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(154621)))) {
{
(void)({ const Value t242786 = ({ const Value t242784[] = {({ const Value t242785[] = {TX(13957), TX(13504)}; construct(global(NM(3320), SITE(154622)), t242785, uint32_t(2)); }), made(SHAPE(2175), {TX(13505)})}; construct(global(NM(3321), SITE(154623)), t242784, uint32_t(2)); }); set(self, NM(4), t242786, SITE(154624)); t242786; });
(void)({ Value t242788 = get(self, NM(4), SITE(154625)); ({ const Value t242787 = Value(function(w16942, "", 1, {store5_99436, cars6_99435, self}, 2)); set(t242788, NM(3322), t242787, SITE(154626)); t242787; }); });
}
}
(void)({ const Value t242789 = key7_99438; set(self, NM(208), t242789, SITE(154627)); t242789; });
(void)({ const Value t242790 = get(self, NM(4), SITE(154628)); ({ const Value t242791[] = {made(SHAPE(2308), {i_99433, key7_99438, t_99434, get(s2_99437, NM(1917), SITE(154629)), get(s2_99437, NM(1898), SITE(154630))})}; invoke(t242790, NM(2632), SITE(154631), t242791, uint32_t(1)); }); });
return undefined;
}
// function 148469
Value w17282(const Call& c) { Globals& G = *now_; (void)c;     Value e_100125 = c[0]; 
return Value(({ double t246142 = ({ Value t246140 = ({ Value t246138 = ({ Value t246136 = ({ const Value t246133[] = {e_100125, TX(1957)}; call(G.at13_4690, undefined, t246133, uint32_t(2)); }); add(t246136, ({ const Value t246134 = e_100125; ({ const Value t246135[] = {TX(7745), Value(5000.0)}; invoke(t246134, NM(2246), SITE(157261), t246135, uint32_t(2)); }); })); }); add(t246138, Value((equal(get(e_100125, NM(78), SITE(157262)), TX(35)) ? (0.4 * num(({ const Value t246137[] = {e_100125, TX(6574), TX(8066)}; call(G.at13_4690, undefined, t246137, uint32_t(3)); }))) : 0.0))); }); (num(t246140) * num(({ const Value t246139[] = {e_100125}; call(G.week_4692, undefined, t246139, uint32_t(1)); }))); }); (t246142 * num(({ const Value t246141[] = {e_100125, Value(11.0), Value(15.5)}; call(G.hours_4691, undefined, t246141, uint32_t(3)); }))); }));
}
// function 148629
Value w17382(const Call& c) { (void)c;     Value e_100233 = c[0]; 
return Value((({ Value t246668 = ({ Value t246665 = ({ Value t246664 = get(e_100233, NM(3725), SITE(157525)); add(t246664, Value((0.5 * num(get(e_100233, NM(3724), SITE(157526)))))); }); add(t246665, Value((0.3 * num(get(e_100233, NM(341), SITE(157527)))))); }); (num(t246668) * num(({ const Value t246666 = e_100233; ({ const Value t246667[] = {Value(125.0), Value(250.0)}; invoke(t246666, NM(411), SITE(157528), t246667, uint32_t(2)); }); }))); }) * 1.2));
}
// function 148715
Value w17477(const Call& c) { Globals& G = *now_; (void)c;     Value e_100328 = c[0]; 
return Value(({ double t247318 = ({ double t247316 = ({ Value t247313 = ({ Value t247310 = get(e_100328, NM(341), SITE(157889)); add(t247310, Value((0.7 * num(get(e_100328, NM(3725), SITE(157890)))))); }); (num(t247313) * num(({ const Value t247311 = e_100328; ({ const Value t247312[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t247311, NM(411), SITE(157891), t247312, uint32_t(3)); }); }))); }); (t247316 * num(({ const Value t247314 = e_100328; ({ const Value t247315[] = {TX(2089), TX(14129), TX(56)}; invoke(t247314, NM(53), SITE(157892), t247315, uint32_t(3)); }); }))); }); (t247318 * num(({ const Value t247317[] = {get(e_100328, NM(129), SITE(157893)), Value(14.0), Value(20.0)}; call(G.up4_4710, undefined, t247317, uint32_t(3)); }))); }));
}
// function 148827
Value w17496(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100373 = c.fn->held_()[0];  Value i_100374 = c[0]; 
return Value(less(Value(({ double t247516 = ({ Value t247515 = get(i_100374, NM(77), SITE(158048)); (num(t247515) - num(get(self, NM(1798), SITE(158049)))); }); Jhypot(t247516, num(get(i_100374, NM(133), SITE(158050)))); })), r_100373, 0));
}
// function 149309
Value w17553(const Call& c) { Globals& G = *now_; (void)c;   const Value e_100601 = c.fn->held_()[0];  const Value t248447 = listOf(c[0]); Value k_100621 = element(t248447, 0.0); Value L3_100622 = element(t248447, 1.0); Value f3_100623 = element(t248447, 2.0); 
return listed({k_100621, L3_100622, Value(({ Value t248454 = ({ const Value t248448[] = {({ const Value t248449[] = {e_100601}; call(f3_100623, undefined, t248449, uint32_t(1)); })}; call(G.lim4_4709, undefined, t248448, uint32_t(1)); }); (num(t248454) * (equal(k_100621, TX(862)) ? 1.0 : ({ double t248453 = ({ double t248452 = (1.0 - num(({ const Value t248450[] = {Value((num(get(e_100601, NM(288), SITE(158944))) / 14.0))}; call(G.lim4_4709, undefined, t248450, uint32_t(1)); }))); (t248452 * ((((less(get(e_100601, NM(128), SITE(158946)), Value(0.1), 1) && !equal(k_100621, TX(14198))) && !equal(k_100621, TX(14199))) && !equal(k_100621, TX(14200))) ? (1.0 - (0.85 * num(({ const Value t248451[] = {Value((num(get(e_100601, NM(128), SITE(158945))) * 2.0))}; call(G.lim4_4709, undefined, t248451, uint32_t(1)); })))) : 1.0)); }); (t248453 * (1.0 - num(get(e_100601, NM(873), SITE(158947))))); }))); }))});
}
// credits 149488
Value w17576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t248653 = ({ const Value t248651 = global(NM(50), SITE(159154)); ({ const Value t248652[] = {get(self, NM(3768), SITE(159155))}; invoke(t248651, NM(1319), SITE(159156), t248652, uint32_t(1)); }); }); ({ const Value t248654[] = {Value(function(w17577, "", 1, {}, 2))}; invoke(t248653, NM(16), SITE(159157), t248654, uint32_t(1)); }); });
}
// any 149622
Value w17588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_100756 = c[0]; 
Value L3_100757 = ({ const Value t248957 = ({ const Value t248956 = self; Value t248955 = get(t248956, NM(3782), SITE(159419)); if (!truthy(t248955)) { t248955 = construct(global(NM(412), SITE(159421)), nullptr, uint32_t(0)); set(t248956, NM(3782), t248955, SITE(159420)); } t248955; }); ({ const Value t248958[] = {name_100756}; invoke(t248957, NM(191), SITE(159422), t248958, uint32_t(1)); }); });
if (!truthy(L3_100757)) {
(void)({ const Value t248959 = get(self, NM(3782), SITE(159423)); ({ const Value t248960[] = {name_100756, (L3_100757 = ({ const Value t248963 = ({ const Value t248961 = global(NM(50), SITE(159424)); ({ const Value t248962[] = {get(self, NM(3638), SITE(159425))}; invoke(t248961, NM(458), SITE(159426), t248962, uint32_t(1)); }); }); ({ const Value t248964[] = {Value(function(w17589, "", 1, {name_100756}, 2))}; invoke(t248963, NM(52), SITE(159427), t248964, uint32_t(1)); }); }))}; invoke(t248959, NM(194), SITE(159428), t248960, uint32_t(2)); }); });
}
return L3_100757;
}
// function 149910
Value w17620(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_100863 = c.fn->held_()[0];   
(void)({ const bool t249368 = true; set(b_100863, NM(2187), Value(t249368), SITE(159817)); t249368; });
(void)({ const Value t249369 = self; ({ const Value t249370[] = {b_100863, Value(0.5)}; invoke(t249369, NM(3779), SITE(159818), t249370, uint32_t(2)); }); });
return undefined;
}
// function 150581
Value w17685(const Call& c) { (void)c;   const Value m3_101159 = c.fn->held_()[0];  Value k_101165 = c[0]; 
return element(m3_101159, k_101165);
}
// pts3 151801
Value f17855(Value l_101786) { Globals& G = *now_; 
return ({ const Value t252222 = ({ const Value t252220 = ({ const Value t252219[] = {l_101786}; call(G.evened_50, undefined, t252219, uint32_t(1)); }); ({ const Value t252221[] = {Value(function(w17856, "", 2, {}, 2))}; invoke(t252220, NM(16), SITE(162335), t252221, uint32_t(1)); }); }); ({ const Value t252223[] = {Value(function(w17857, "", 1, {}, 2))}; invoke(t252222, NM(52), SITE(162336), t252223, uint32_t(1)); }); });
}
// function 152341
Value w17883(const Call& c) { (void)c;     Value h4_101999 = c[0]; 
return ({ const Value t252896 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t252897[] = {Value(function(w17884, "", 1, {h4_101999}, 2))}; invoke(t252896, NM(16), SITE(162888), t252897, uint32_t(1)); }); });
}
// function 152342
Value w17886(const Call& c) { (void)c;   const Value h4_102001 = c.fn->held_()[0];  Value i_102002 = c[0]; 
return ({ const Value t252903[] = {({ const Value t252904 = h4_102001; ({ const Value t252905[] = {i_102002, add(i_102002, Value(2.0))}; invoke(t252904, NM(226), SITE(162893), t252905, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(162892)), undefined, t252903, uint32_t(2)); });
}
// dirt 152476
Value w17900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_102041 = ({ Value t253123 = G.SITES_3583; element(t253123, ({ const Value t253122 = get(self, NM(3836), SITE(163080)); truthy(t253122) ? t253122 : ({ Value t253121 = G.LANDS3_3584; element(t253121, ({ const Value t253120 = get(get(self, NM(3580), SITE(163081)), NM(49), SITE(163082)); !t253120.none() ? t253120 : ({ Value t253117; t253117 = ({ const Value t253119 = ({ const Value t253118 = get(get(self, NM(3580), SITE(163083)), NM(144), SITE(163084)); if (t253118.none()) goto L253116; get(t253118, NM(78), SITE(163085)); }); if (t253119.none()) goto L253116; get(t253119, NM(49), SITE(163086)); }); L253116: t253117; }); })); }); })); });
return (truthy(({ Value t253129; t253129 = ({ const Value t253130 = S37_102041; if (t253130.none()) goto L253128; get(t253130, NM(66), SITE(163090)); }); L253128: t253129; })) ? ({ const Value t253126 = ({ const Value t253124[] = {({ const Value t253125[] = {get(S37_102041, NM(306), SITE(163087)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_102041, NM(503), SITE(163088)), TX(2454)) ? 0.72 : 0.26))}; call(G.mixc2_1814, undefined, t253125, uint32_t(3)); })}; call(G.css2_1813, undefined, t253124, uint32_t(1)); }); ({ const Value t253127[] = {regex(TX(14311), ""), Value(function(w17901, "", 4, {}, 2))}; invoke(t253126, NM(1561), SITE(163089), t253127, uint32_t(2)); }); }) : null);
}
// floor 152658
Value w17933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_102188 = c[0]; Value y12_102189 = c[1]; 
const Value t253480 = get(self, NM(1016), SITE(163417)); needObject(t253480); Value c2_102190 = get(t253480, NM(154), SITE(163418)); Value box10_102191 = get(t253480, NM(107), SITE(163419)); Value L3_102192 = get(t253480, NM(186), SITE(163420)); Value here3_102193 = get(t253480, NM(145), SITE(163421));
(void)({ Value t253482 = get(self, NM(1016), SITE(163422)); ({ const Value t253481 = listed({add(y02_102188, Value(3.0)), y12_102189}); set(t253482, NM(439), t253481, SITE(163423)); t253481; }); });
(void)({ const Value t253484 = ({ const Value t253483[] = {get(self, NM(1328), SITE(163424))}; call(G.css2_1813, undefined, t253483, uint32_t(1)); }); set(c2_102190, NM(25), t253484, SITE(163425)); t253484; });
(void)({ const Value t253485 = c2_102190; ({ const Value t253486[] = {get(box10_102191, NM(7), SITE(163426)), y02_102188, get(box10_102191, NM(4), SITE(163427)), Value((num(y12_102189) - num(y02_102188)))}; invoke(t253485, NM(44), SITE(163428), t253486, uint32_t(4)); }); });
(void)({ const Value t253487 = self; ({ const Value t253488[] = {y02_102188, y12_102189}; invoke(t253487, NM(84), SITE(163429), t253488, uint32_t(2)); }); });
if (less(get(here3_102193, NM(508), SITE(163430)), Value(0.04), 1)) {
{
Value g_102194 = ({ const Value t253489 = c2_102190; ({ const Value t253490[] = {Value(0.0), y02_102188, Value(0.0), y12_102189}; invoke(t253489, NM(280), SITE(163431), t253490, uint32_t(4)); }); }); Value s2_102195 = ({ const Value t253491[] = {get(L3_102192, NM(289), SITE(163432)), G.WHITE31_4780, Value((0.15 * num(get(L3_102192, NM(278), SITE(163433)))))}; call(G.mixc2_1814, undefined, t253491, uint32_t(3)); }); double a2_102196 = ({ Value t253492 = get(here3_102193, NM(508), SITE(163434)); (num(t253492) * (1.0 - num(get(here3_102193, NM(2958), SITE(163435))))); });
(void)({ const Value t253493 = g_102194; ({ const Value t253494[] = {Value(0.0), ({ const Value t253495[] = {s2_102195, Value((0.34 * a2_102196))}; call(G.css2_1813, undefined, t253495, uint32_t(2)); })}; invoke(t253493, NM(43), SITE(163436), t253494, uint32_t(2)); }); });
(void)({ const Value t253496 = g_102194; ({ const Value t253497[] = {Value(1.0), ({ const Value t253498[] = {({ const Value t253499[] = {get(L3_102192, NM(13), SITE(163437)), get(L3_102192, NM(78), SITE(163438)), Value(0.4)}; call(G.mixc2_1814, undefined, t253499, uint32_t(3)); }), Value((0.22 * a2_102196))}; call(G.css2_1813, undefined, t253498, uint32_t(2)); })}; invoke(t253496, NM(43), SITE(163439), t253497, uint32_t(2)); }); });
(void)({ const Value t253500 = g_102194; set(c2_102190, NM(25), t253500, SITE(163440)); t253500; });
(void)({ const Value t253501 = c2_102190; ({ const Value t253502[] = {get(box10_102191, NM(7), SITE(163441)), y02_102188, get(box10_102191, NM(4), SITE(163442)), Value((num(y12_102189) - num(y02_102188)))}; invoke(t253501, NM(44), SITE(163443), t253502, uint32_t(4)); }); });
}
}
if (less(get(here3_102193, NM(695), SITE(163444)), Value(0.03), 1)) {
{
(void)({ const Value t253506 = ({ const Value t253503[] = {({ const Value t253504 = L3_102192; ({ const Value t253505[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t253504, NM(282), SITE(163445), t253505, uint32_t(1)); }); }), Value((0.4 * num(get(here3_102193, NM(695), SITE(163446)))))}; call(G.css2_1813, undefined, t253503, uint32_t(2)); }); set(c2_102190, NM(25), t253506, SITE(163447)); t253506; });
(void)({ const Value t253507 = c2_102190; ({ const Value t253508[] = {get(box10_102191, NM(7), SITE(163448)), y02_102188, get(box10_102191, NM(4), SITE(163449)), Value((num(y12_102189) - num(y02_102188)))}; invoke(t253507, NM(44), SITE(163450), t253508, uint32_t(4)); }); });
}
}
return undefined;
}
// function 152935
Value w17970(const Call& c) { (void)c;     Value v_102447 = c[0]; 
return Value((num(v_102447) * 255.0));
}
// function 152987
Value w17977(const Call& c) { (void)c;   const Value far7_102484 = c.fn->held_()[0];  Value q2_102497 = c[0]; 
return Value((truthy(far7_102484) ? less(get(q2_102497, NM(137), SITE(163909)), Value((-7.15)), 0) : less(get(q2_102497, NM(137), SITE(163910)), Value((-7.15)), 3)));
}
// horn 154219
Value w18099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103005 = c[0]; 
if (truthy(({ const Value t255627 = ({ const Value t255626 = on13_103005; !truthy(t255626) ? t255626 : Value(!truthy(get(self, NM(2453), SITE(165526)))); }); !truthy(t255627) ? t255627 : get(self, NM(144), SITE(165527)); }))) {
(void)({ Value t255628 = get(self, NM(144), SITE(165528)); f2032(t255628, (truthy(get(self, NM(218), SITE(165529))) ? 1.0 : 0.0)); });
}
(void)({ const bool t255629 = !!truthy(on13_103005); set(self, NM(2453), Value(t255629), SITE(165530)); t255629; });
return undefined;
}
// set 154922
static Sleeper g18174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_103376 = c[0]; 
if (!truthy(on13_103376)) {
{
(void)({ const bool t256900 = false; set(self, NM(126), Value(t256900), SITE(167055)); t256900; });
(void)({ const Value t256901 = TX(2); set(self, NM(538), t256901, SITE(167056)); t256901; });
(void)({ Value t256903; t256903 = ({ const Value t256904 = global(NM(1140), SITE(167057)); const Value t256905 = get(t256904, NM(3900), SITE(167058)); if (t256905.none()) goto L256902; ({ const Value t256906[] = {Value(false)}; call(t256905, t256904, t256906, uint32_t(1)); }); }); L256902: t256903; });
(void)({ const Value t256907[] = {TX(14413), get(self, NM(2024), SITE(167060))}; call(global(NM(3901), SITE(167059)), undefined, t256907, uint32_t(2)); });
(void)({ const Value t256908[] = {TX(14414), get(self, NM(3896), SITE(167062))}; call(global(NM(3901), SITE(167061)), undefined, t256908, uint32_t(2)); });
co_return ({ const Value t256909 = self; invoke(t256909, NM(2471), SITE(167063), nullptr, uint32_t(0)); });
}
}
Value D10_103377 = get(global(NM(1140), SITE(167064)), NM(3902), SITE(167065));
if (!truthy(D10_103377)) {
co_return ({ const Value t256910 = TX(226); set(self, NM(538), t256910, SITE(167066)); t256910; });
}
if (truthy(get(D10_103377, NM(3903), SITE(167067)))) {
{
{ bool t256913 = false; Value t256912; try {
if (!equal((co_await Wait{({ const Value t256914 = D10_103377; invoke(t256914, NM(3903), SITE(167068), nullptr, uint32_t(0)); })}), TX(14415))) {
co_return ({ const Value t256915 = TX(2828); set(self, NM(538), t256915, SITE(167069)); t256915; });
}
}
 catch (Thrown& t256911) { t256913 = true; t256912 = t256911.v; } if (t256913) { 
co_return ({ const Value t256916 = TX(64); set(self, NM(538), t256916, SITE(167070)); t256916; });
} }
}
}
if (!truthy(get(self, NM(126), SITE(167071)))) {
{
(void)({ const bool t256917 = true; set(self, NM(126), Value(t256917), SITE(167072)); t256917; });
(void)({ const Value t256918 = self; invoke(t256918, NM(2471), SITE(167073), nullptr, uint32_t(0)); });
(void)({ Value t256920; t256920 = ({ const Value t256921 = global(NM(1140), SITE(167074)); const Value t256922 = get(t256921, NM(3900), SITE(167075)); if (t256922.none()) goto L256919; ({ const Value t256923[] = {Value(true)}; call(t256922, t256921, t256923, uint32_t(1)); }); }); L256919: t256920; });
(void)({ const Value t256924[] = {TX(14413), get(self, NM(2024), SITE(167077))}; call(global(NM(2402), SITE(167076)), undefined, t256924, uint32_t(2)); });
(void)({ const Value t256925[] = {TX(14414), get(self, NM(3896), SITE(167079))}; call(global(NM(2402), SITE(167078)), undefined, t256925, uint32_t(2)); });
(void)({ const Value t256926 = TX(2461); set(self, NM(538), t256926, SITE(167080)); t256926; });
(void)(co_await Wait{({ const Value t256927[] = {Value(function(w18175, "", 1, {}, 2))}; construct(global(NM(2999), SITE(167081)), t256927, uint32_t(1)); })});
if ((equal(get(self, NM(580), SITE(167082)), null) && !truthy(get(self, NM(147), SITE(167083))))) {
(void)({ const Value t256928 = TX(226); set(self, NM(538), t256928, SITE(167084)); t256928; });
}
}
}
co_return get(self, NM(538), SITE(167085));
}
Value w18174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 155426
Value w18232(const Call& c) { (void)c;     Value q2_103598 = c[0]; 
return Value(equal(element(q2_103598, 0.0), TX(2570)));
}
// fill 155448
Value w18235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103604 = c[0]; Value j_103605 = c[1]; 
Value w_103606 = get(f3_103604, NM(3576), SITE(167575)); Value h4_103607 = get(f3_103604, NM(3622), SITE(167576)); Value c2_103608 = ({ const Value t257488 = f3_103604; ({ const Value t257489[] = {TX(18)}; invoke(t257488, NM(2417), SITE(167577), t257489, uint32_t(1)); }); });
if ((!truthy(w_103606) || !truthy(h4_103607))) {
return undefined;
}
double k_103609 = ({ double t257490 = (num(w_103606) / num(get(j_103605, NM(4), SITE(167578)))); Jmax(t257490, (num(h4_103607) / num(get(j_103605, NM(197), SITE(167579))))); }); double W9_103610 = (num(get(j_103605, NM(4), SITE(167580))) * k_103609); double H6_103611 = (num(get(j_103605, NM(197), SITE(167581))) * k_103609);
(void)({ Value t257494 = get(c2_103608, NM(22), SITE(167583)); ({ const Value t257493 = add(({ const Value t257491 = Value(W9_103610); ({ const Value t257492[] = {Value(1.0)}; invoke(t257491, NM(189), SITE(167582), t257492, uint32_t(1)); }); }), TX(8)); set(t257494, NM(27), t257493, SITE(167584)); t257493; }); });
(void)({ Value t257498 = get(c2_103608, NM(22), SITE(167586)); ({ const Value t257497 = add(({ const Value t257495 = Value(H6_103611); ({ const Value t257496[] = {Value(1.0)}; invoke(t257495, NM(189), SITE(167585), t257496, uint32_t(1)); }); }), TX(8)); set(t257498, NM(40), t257497, SITE(167587)); t257497; }); });
(void)({ Value t257502 = get(c2_103608, NM(22), SITE(167589)); ({ const Value t257501 = add(({ const Value t257499 = Value(((num(w_103606) - W9_103610) / 2.0)); ({ const Value t257500[] = {Value(1.0)}; invoke(t257499, NM(189), SITE(167588), t257500, uint32_t(1)); }); }), TX(8)); set(t257502, NM(12), t257501, SITE(167590)); t257501; }); });
(void)({ Value t257506 = get(c2_103608, NM(22), SITE(167592)); ({ const Value t257505 = add(({ const Value t257503 = Value(((num(h4_103607) - H6_103611) / 2.0)); ({ const Value t257504[] = {Value(1.0)}; invoke(t257503, NM(189), SITE(167591), t257504, uint32_t(1)); }); }), TX(8)); set(t257506, NM(13), t257505, SITE(167593)); t257505; }); });
(void)({ Value t257508 = get(f3_103604, NM(2410), SITE(167594)); ({ const Value t257507 = add(add(w_103606, TX(2535)), h4_103607); set(t257508, NM(53), t257507, SITE(167595)); t257507; }); });
return undefined;
}
// run9 155728
Value f18248(Value y02_103755, Value y12_103756, Value l_103757, Value x_103746) { 
Value g_103758 = ({ const Value t257834 = x_103746; ({ const Value t257835[] = {Value(0.0), y02_103755, Value(0.0), y12_103756}; invoke(t257834, NM(280), SITE(167886), t257835, uint32_t(4)); }); });
for (Walk t257836(l_103757); t257836.next();) { const Value t257837 = listOf(t257836.now()); Value a2_103759 = element(t257837, 0.0); Value c2_103760 = element(t257837, 1.0);
(void)({ const Value t257838 = g_103758; ({ const Value t257839[] = {a2_103759, c2_103760}; invoke(t257838, NM(43), SITE(167887), t257839, uint32_t(2)); }); });
}
return g_103758;
}
// then 156793
Value w18324(const Call& c) { (void)c;     Value x_103922 = c[0]; Value k_103923 = c[1]; 
return (equal(k_103923, TX(3980)) ? listed({listed({TX(2497), TX(14604), TX(3993)})}) : listed({listed({TX(14583), TX(14605), TX(14606)})}));
}
// none 156820
Value w18333(const Call& c) { (void)c;      
return TX(14640);
}
// then 157034
Value w18397(const Call& c) { (void)c;     Value x_103988 = c[0]; Value k_103989 = c[1]; 
return (equal(k_103989, TX(3002)) ? listed({listed({TX(2), TX(14896)}), listed({TX(1446), TX(14881)}), listed({TX(3005), TX(14897), TX(14767)}), listed({TX(3005), TX(14898), TX(14767)}), listed({TX(2), TX(14899)})}) : ({ Arr* t258342 = array(5); spread(t258342, (equal(k_103989, TX(3379)) ? listed({listed({TX(3005), TX(14900), TX(14901)})}) : listed({listed({TX(2), TX(14902)})}))); t258342->push(listed({TX(1446), TX(14903)})); t258342->push(listed({TX(2), TX(14904)})); t258342->push(listed({TX(2), TX(14905), TX(14906)})); spread(t258342, (truthy(get(get(x_103988, NM(196), SITE(168360)), NM(74), SITE(168361))) ? listed({listed({TX(1446), TX(14907)}), listed({TX(2), TX(14908)}), listed({TX(2), TX(14909)}), listed({TX(1446), TX(14910)}), listed({TX(3005), TX(14911), TX(14912)}), listed({TX(2), TX(14913)})}) : listed({listed({TX(1446), TX(14907)}), listed({TX(2), TX(14914)}), listed({TX(1446), TX(14915)}), listed({TX(2), TX(14916)}), listed({TX(1446), TX(14917)}), listed({TX(3005), TX(14918), TX(2099)}), listed({TX(2), TX(14919)})}))); Value{t258342}; }));
}
// tease 157076
Value w18408(const Call& c) { (void)c;      
return TX(14971);
}
// log 157541
Value w18547(const Call& c) { (void)c;      
return TX(15501);
}
// function 158748
Value w18770(const Call& c) { (void)c;     Value x_104508 = c[0]; Value y_104509 = c[1]; 
return Value((num(x_104508) - num(y_104509)));
}
// title 158800
Value w18776(const Call& c) { (void)c;     Value r_104517 = c[0]; 
return glue({get(r_104517, NM(140), SITE(169058)), TX(15578)});
}
// function 158805
Value w18792(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104525 = c.fn->held_()[0];  Value c2_104526 = c[0]; 
return ({ const Value t259094 = ({ const Value t259093[] = {s2_104525, c2_104526}; call(G.fit_5096, undefined, t259093, uint32_t(2)); }); !truthy(t259094) ? t259094 : Value((f5265(c2_104526) > 1200.0)); });
}
// look 159137
Value w18891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104667 = c[0]; Value id_104668 = c[1]; 
(void)({ const Value t259537[] = {s2_104667}; call(G.free2_5105, undefined, t259537, uint32_t(1)); });
Value c2_104669 = ({ const Value t259538[] = {s2_104667, id_104668}; call(G.own8_5032, undefined, t259538, uint32_t(2)); });
(void)({ const Value t259539[] = {({ const Value t259543 = ({ const Value t259540 = c2_104669; !truthy(t259540) ? t259540 : Value(!truthy(get(c2_104669, NM(1971), SITE(169406)))); }); !truthy(t259543) ? t259543 : Value(({ Value t259542 = get(c2_104669, NM(951), SITE(169407)); less(t259542, ({ const Value t259541[] = {s2_104667}; call(G.stamp2_5031, undefined, t259541, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5104, undefined, t259539, uint32_t(2)); });
if (truthy(get(c2_104669, NM(1985), SITE(169408)))) {
{
(void)({ const Value t259544 = G.W8_5183; ({ const Value t259545[] = {s2_104667, c2_104669, TX(2949)}; invoke(t259544, NM(1960), SITE(169409), t259545, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t259546[] = {s2_104667}; call(G.evening_5106, undefined, t259546, uint32_t(1)); });
(void)({ const Value t259547[] = {c2_104669, Value(0.05)}; call(G.learn_5050, undefined, t259547, uint32_t(2)); });
double n3_104670 = 0.0;
for (Walk t259548(get(c2_104669, NM(1968), SITE(169410))); t259548.next();) { Value x_104671 = t259548.now();
{
if (truthy(({ const bool t259550 = !truthy(get(x_104671, NM(1952), SITE(169411))); !t259550 ? Value(t259550) : ({ const Value t259549[] = {c2_104669, x_104671}; call(G.plain10_5059, undefined, t259549, uint32_t(2)); }); }))) {
{
(void)({ const bool t259551 = true; set(x_104671, NM(1952), Value(t259551), SITE(169412)); t259551; });
(n3_104670 = (n3_104670 + 1.0));
}
}
if (truthy(({ const Value t259552 = get(x_104671, NM(1952), SITE(169413)); !truthy(t259552) ? t259552 : Value(!truthy(get(x_104671, NM(1932), SITE(169414)))); }))) {
{
(void)({ const Value t259556 = ({ const Value t259553[] = {({ Value t259555 = add(({ const Value t259554 = get(x_104671, NM(140), SITE(169415)); truthy(t259554) ? t259554 : Value(0.0); }), Value(0.1)); add(t259555, Value(((0.5 * num(get(c2_104669, NM(2028), SITE(169416)))) / 100.0))); })}; call(G.r2_4914, undefined, t259553, uint32_t(1)); }); set(x_104671, NM(140), t259556, SITE(169417)); t259556; });
if ((less(get(c2_104669, NM(2028), SITE(169418)), Value(70.0), 3) || less(get(x_104671, NM(140), SITE(169419)), Value(1.0), 3))) {
{
(void)({ const bool t259557 = true; set(x_104671, NM(1932), Value(t259557), SITE(169420)); t259557; });
(n3_104670 = (n3_104670 + 1.0));
}
}
}
}
}
}
(void)({ const Value t259559 = ({ const Value t259558[] = {s2_104667}; call(G.stamp2_5031, undefined, t259558, uint32_t(1)); }); set(c2_104669, NM(1980), t259559, SITE(169421)); t259559; });
if (truthy(n3_104670)) {
(void)({ const Value t259560[] = {s2_104667, glue({TX(15680), ({ const Value t259561[] = {get(c2_104669, NM(135), SITE(169422))}; call(G.the_4938, undefined, t259561, uint32_t(1)); }), TX(2807), ({ const Value t259568 = ({ const Value t259566 = ({ const Value t259564 = ({ const Value t259562 = get(c2_104669, NM(1968), SITE(169423)); ({ const Value t259563[] = {Value(function(w18892, "", 1, {}, 2))}; invoke(t259562, NM(52), SITE(169424), t259563, uint32_t(1)); }); }); ({ const Value t259565[] = {Value(function(w18893, "", 1, {s2_104667, c2_104669}, 2))}; invoke(t259564, NM(16), SITE(169425), t259565, uint32_t(1)); }); }); ({ const Value t259567[] = {Value((-2.0))}; invoke(t259566, NM(226), SITE(169426), t259567, uint32_t(1)); }); }); ({ const Value t259569[] = {TX(220)}; invoke(t259568, NM(17), SITE(169427), t259569, uint32_t(1)); }); })})}; call(G.note_4994, undefined, t259560, uint32_t(2)); });
}
return undefined;
}
// trial 159645
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104823 = c[0]; 
Value e_104824 = get(s2_104823, NM(2090), SITE(169943));
(void)({ const Value t260272[] = {({ const Value t260274 = ({ const Value t260273 = e_104824; !truthy(t260273) ? t260273 : Value(equal(get(e_104824, NM(1799), SITE(169944)), TX(3360))); }); !truthy(t260274) ? t260274 : Value(less(get(e_104824, NM(2146), SITE(169945)), Value(0.0), 1)); }), TX(15822)}; call(G.need2_5104, undefined, t260272, uint32_t(2)); });
(void)({ const Value t260275 = TX(3382); set(e_104824, NM(1047), t260275, SITE(169946)); t260275; });
(void)({ const Value t260276 = TX(553); set(e_104824, NM(1799), t260276, SITE(169947)); t260276; });
return undefined;
}
// function 160981
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     const Value t261368 = listOf(c[0]); Value n3_105144 = element(t261368, 0.0); Value v_105145 = element(t261368, 1.0); 
return listed({({ const Value t261369[] = {n3_105144}; call(G.cap3_4991, undefined, t261369, uint32_t(1)); }), ({ const Value t261370[] = {v_105145}; call(G.money_4917, undefined, t261370, uint32_t(1)); })});
}
// won 161418
Value w19235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_105456 = c[0]; 
Value run9_105457 = get(self, NM(351), SITE(172354));
return (truthy(({ Value t262501; t262501 = ({ const Value t262502 = run9_105457; if (t262502.none()) goto L262500; get(t262502, NM(2038), SITE(172362)); }); L262500: t262501; })) ? ({ const Value t262499[] = {made(SHAPE(796), {get(res_105456, NM(1496), SITE(172355)), get(res_105456, NM(2107), SITE(172356)), get(run9_105457, NM(2109), SITE(172357))}), get(run9_105457, NM(2038), SITE(172358)), made(SHAPE(846), {get(run9_105457, NM(2108), SITE(172359)), get(run9_105457, NM(953), SITE(172360)), get(run9_105457, NM(882), SITE(172361))})}; call(G.decide_7152, undefined, t262499, uint32_t(3)); }) : null);
}
// mixc14 161659
Value w19255(const Call& c) { (void)c;     Value a2_105484 = c[0]; Value b_105485 = c[1]; Value u_105486 = c[2]; 
return ({ const Value t262621 = a2_105484; ({ const Value t262622[] = {Value(function(w19256, "", 2, {b_105485, u_105486}, 2))}; invoke(t262621, NM(16), SITE(172497), t262622, uint32_t(1)); }); });
}
// rng2 161737
Value w19259(const Call& c) { (void)c;     Box* s2_105492 = box(c[0]); 
return Value(function(w19260, "", 0, {Value(reinterpret_cast<uint64_t>(s2_105492), 0)}, 2));
}
// lathe 162717
Value w19399(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5283;
}
// function 163483
Value w19475(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106004 = c.fn->held_()[0];  Value m3_106005 = c[0]; Value n3_106006 = c[1]; 
Value o_106007 = ({ const Value t263930 = ({ Value t263929 = get(c2_106004, NM(77), SITE(173575)); element(t263929, add(TX(1388), n3_106006)); }); !t263930.none() ? t263930 : Value(1.0); }); double a2_106008 = ({ double t263935 = (0.012 * std::sin(({ double t263931 = (num(get(c2_106004, NM(147), SITE(173576))) * 0.9); (t263931 + (num(n3_106006) * 2.0)); }))); (t263935 + (({ Value t263934 = ({ const Value t263933 = ({ Value t263932 = get(c2_106004, NM(77), SITE(173577)); element(t263932, add(TX(3071), n3_106006)); }); truthy(t263933) ? t263933 : Value(0.0); }); (num(t263934) * std::sin((num(get(c2_106004, NM(147), SITE(173578))) * 5.0))); }) * 0.3)); });
(void)({ const Value t263936 = get(c2_106004, NM(236), SITE(173579)); ({ const Value t263937[] = {({ const Value t263938 = c2_106004; ({ const Value t263939[] = {m3_106005}; invoke(t263938, NM(108), SITE(173580), t263939, uint32_t(1)); }); }), Value(({ Value t263941 = get(get(c2_106004, NM(549), SITE(173581)), NM(113), SITE(173582)); (num(t263941) - ({ double t263940 = (G.HIGH6_5267 - 0.1); (t263940 * num(get(get(c2_106004, NM(549), SITE(173583)), NM(158), SITE(173584)))); })); })), Value(function(w19476, "", 1, {o_106007, Value(a2_106008)}, 2))}; invoke(t263936, NM(53), SITE(173585), t263937, uint32_t(3)); }); });
return undefined;
}
// function 163485
Value w19476(const Call& c) { (void)c;   const Value o_106007 = c.fn->held_()[0]; const double a2_106008 = num(c.fn->held_()[1]);  Value p_106009 = c[0]; 
return ({ const Value t263942 = p_106009; ({ const Value t263943[] = {Value(0.0), Value(0.0), Value(function(w19477, "", 1, {o_106007}, 2)), Value(a2_106008)}; invoke(t263942, NM(447), SITE(173586), t263943, uint32_t(4)); }); });
}
// answer 163928
Value w19589(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5388;
}
// function 164404
Value w19644(const Call& c) { (void)c;     Value c2_106322 = c[0]; 
const Value t264713 = c2_106322; needObject(t264713); Value P15_106323 = get(t264713, NM(663), SITE(174221)); double u_106324 = Jmod(num(get(c2_106322, NM(147), SITE(174222))), 31.0);
if (((u_106324 > 14.0) || equal(get(P15_106323, NM(956), SITE(174223)), TX(3360)))) {
return undefined;
}
Value a2_106325 = add(get(P15_106323, NM(2149), SITE(174224)), Value(0.3)); double y_106326 = (truthy(({ const bool t264714 = equal(get(P15_106323, NM(956), SITE(174225)), TX(3379)); t264714 ? Value(t264714) : get(get(get(c2_106322, NM(663), SITE(174226)), NM(53), SITE(174227)), NM(2287), SITE(174228)); })) ? 2.42 : 2.78); double fly3_106327 = ((u_106324 > 11.0) ? ((u_106324 - 11.0) / 3.0) : 0.0); double hop2_106328 = (std::floor((u_106324 / 2.4)) * 0.09);
(void)({ const Value t264715 = get(c2_106322, NM(236), SITE(174229)); ({ const Value t264716[] = {({ const Value t264717 = c2_106322; ({ const Value t264718[] = {add(add((truthy(get(get(get(c2_106322, NM(663), SITE(174231)), NM(53), SITE(174232)), NM(2287), SITE(174233))) ? a2_106325 : add(get(P15_106323, NM(154), SITE(174230)), Value(0.4))), Value(hop2_106328)), Value((fly3_106327 * 1.6)))}; invoke(t264717, NM(108), SITE(174234), t264718, uint32_t(1)); }); }), Value(({ Value t264719 = get(get(c2_106322, NM(549), SITE(174235)), NM(113), SITE(174236)); (num(t264719) - ((y_106326 + (fly3_106327 * 1.6)) * num(get(get(c2_106322, NM(549), SITE(174237)), NM(158), SITE(174238))))); })), Value(function(w19645, "", 1, {Value(fly3_106327), c2_106322}, 2))}; invoke(t264715, NM(53), SITE(174239), t264716, uint32_t(3)); }); });
return undefined;
}
// function 165149
Value w19729(const Call& c) { (void)c;     Value c2_106538 = c[0]; 
return ({ const Value t265371 = c2_106538; ({ const Value t265372[] = {TX(4229), Value(function(w19730, "", 1, {c2_106538}, 2))}; invoke(t265371, NM(2264), SITE(174675), t265372, uint32_t(2)); }); });
}
// at 165371
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106636 = c.fn->held_()[0]; const Value t0_106637 = c.fn->held_()[1]; const Value x_106635 = c.fn->held_()[2];  Value t_106638 = c[0]; 
return made(SHAPE(2645), {({ const Value t265655 = w_106636; ({ const Value t265656[] = {t_106638}; invoke(t265655, NM(53), SITE(174907), t265656, uint32_t(1)); }); }), (truthy(({ const Value t265657[] = {t_106638, Value(0.5), add(t0_106637, Value(11.0))}; call(G.on5_5354, undefined, t265657, uint32_t(3)); })) ? listed({Value(function(w19767, "", 1, {x_106635}, 2))}) : Value(array()))});
}
// function 165630
Value w19815(const Call& c) { (void)c;   Box* n3_106752 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_106753 = c[0]; 
(void)({ const Value t266017 = p3_106753; ({ const Value t266018[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4381)}; invoke(t266017, NM(152), SITE(175114), t266018, uint32_t(5)); }); });
(void)({ const Value t266019 = p3_106753; ({ const Value t266020[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16768), Value(0.0)}; invoke(t266019, NM(152), SITE(175115), t266020, uint32_t(6)); }); });
(void)({ const Value t266021 = p3_106753; ({ const Value t266022[] = {Value(0.016), Value(0.027), Value(0.01), TX(1748), Value(0.0)}; invoke(t266021, NM(137), SITE(175116), t266022, uint32_t(5)); }); });
(void)({ const Value t266023 = p3_106753; ({ const Value t266024[] = {glue({TX(16769)}), Value(0.0), ({ Value t266025 = listed({TX(1727), TX(1785), TX(1786)}); element(t266025, Jmod(num(n3_106752->v), 3.0)); }), Value(0.008)}; invoke(t266023, NM(232), SITE(175117), t266024, uint32_t(4)); }); });
return undefined;
}
// function 165743
Value w19833(const Call& c) { (void)c;   const Value c2_106785 = c.fn->held_()[0];  Value p2_106788 = c[0]; 
(void)({ const Value t266160 = p2_106788; ({ const Value t266161[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1761), Value(0.012)}; invoke(t266160, NM(198), SITE(175198), t266161, uint32_t(3)); }); });
(void)({ const Value t266162 = p2_106788; ({ const Value t266163[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1761)}; invoke(t266162, NM(152), SITE(175199), t266163, uint32_t(5)); }); });
(void)({ const Value t266164 = p2_106788; ({ const Value t266165[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7222), Value(0.0)}; invoke(t266164, NM(137), SITE(175200), t266165, uint32_t(5)); }); });
(void)({ const Value t266166 = p2_106788; ({ const Value t266167[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_106785, NM(147), SITE(175201))) * 23.0)))))}; invoke(t266166, NM(329), SITE(175202), t266167, uint32_t(5)); }); });
return undefined;
}
// function 165969
Value w19874(const Call& c) { (void)c;     Value a3_106935 = c[0]; Value b_106936 = c[1]; 
return (({ Value t266536 = element(b_106936, 0.0); less(t266536, element(a3_106935, 0.0), 1); }) ? b_106936 : a3_106935);
}
// function 166193
Value w19916(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107018 = c[0]; 
(void)({ const Value t266714 = p3_107018; ({ const Value t266715[] = {TX(16859), TX(16860), G.INK14_5400, Value(0.012)}; invoke(t266714, NM(232), SITE(175527), t266715, uint32_t(4)); }); });
{ double n3_107019 = 0.0;
for (; (n3_107019 < 9.0); (n3_107019 = (n3_107019 + 1.0))) {
(void)({ const Value t266717 = p3_107018; ({ const Value t266718[] = {listed({listed({Value(((-0.5) + (n3_107019 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_107019 * 0.112))), Value(0.14)})}), TX(16861), Value(0.012)}; invoke(t266717, NM(198), SITE(175528), t266718, uint32_t(3)); }); });
} }
return undefined;
}
// function 167675
Value w20028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107334 = c[0]; 
const Value t267286 = c2_107334; needObject(t267286); Value P15_107335 = get(t267286, NM(663), SITE(175971)); Value G17_107336 = get(t267286, NM(441), SITE(175972)); Value r_107337 = get(get(G17_107336, NM(376), SITE(175973)), NM(152), SITE(175974)); double e_107338 = (num(get(P15_107335, NM(12), SITE(175975))) - 0.7); double a2_107339 = (({ Value t267287 = get(P15_107335, NM(154), SITE(175976)); (num(t267287) - (num(get(G17_107336, NM(58), SITE(175977))) / 2.0)); }) + 0.1); Value k_107340 = ({ const Value t267288[] = {TX(1000), Value(e_107338), made(SHAPE(929), {made(SHAPE(209), {Value(1.0)})})}; construct(G.Way2_5242, t267288, uint32_t(3)); }); Value h4_107341 = ({ const Value t267289[] = {TX(2931), get(P15_107335, NM(465), SITE(175978))}; construct(G.Way2_5242, t267289, uint32_t(2)); });
(void)({ const Value t267292 = ({ const Value t267290 = k_107340; ({ const Value t267291[] = {Value(a2_107339), Value(1.0)}; invoke(t267290, NM(945), SITE(175979), t267291, uint32_t(2)); }); }); ({ const Value t267293[] = {Value(1.0)}; invoke(t267292, NM(674), SITE(175980), t267293, uint32_t(1)); }); });
Value t0_107342 = get(k_107340, NM(147), SITE(175981));
(void)({ const Value t267298 = ({ const Value t267296 = ({ const Value t267294 = k_107340; ({ const Value t267295[] = {TX(837), Value(3.0)}; invoke(t267294, NM(949), SITE(175982), t267295, uint32_t(2)); }); }); ({ const Value t267297[] = {Value(e_107338), Value(1.2)}; invoke(t267296, NM(945), SITE(175983), t267297, uint32_t(2)); }); }); ({ const Value t267299[] = {Value(1.0)}; invoke(t267298, NM(75), SITE(175984), t267299, uint32_t(1)); }); });
Value t1_107343 = get(k_107340, NM(147), SITE(175985));
Value k2_107344 = ({ const Value t267300[] = {TX(1000), Value(e_107338), made(SHAPE(2694), {add(t1_107343, Value(1.0)), Value(1.0)})}; construct(G.Way2_5242, t267300, uint32_t(3)); });
(void)({ const Value t267303 = ({ const Value t267301 = k2_107344; ({ const Value t267302[] = {Value(a2_107339), Value(1.1)}; invoke(t267301, NM(945), SITE(175986), t267302, uint32_t(2)); }); }); ({ const Value t267304[] = {Value(1.0)}; invoke(t267303, NM(674), SITE(175987), t267304, uint32_t(1)); }); });
Value t2_107345 = get(k2_107344, NM(147), SITE(175988));
(void)({ const Value t267309 = ({ const Value t267307 = ({ const Value t267305 = k2_107344; ({ const Value t267306[] = {TX(837), Value(3.4)}; invoke(t267305, NM(949), SITE(175989), t267306, uint32_t(2)); }); }); ({ const Value t267308[] = {Value(e_107338), Value(1.2)}; invoke(t267307, NM(945), SITE(175990), t267308, uint32_t(2)); }); }); ({ const Value t267310[] = {Value(1.0)}; invoke(t267309, NM(75), SITE(175991), t267310, uint32_t(1)); }); });
(void)({ const Value t267323 = ({ const Value t267321 = ({ const Value t267319 = ({ const Value t267317 = ({ const Value t267315 = ({ const Value t267313 = ({ const Value t267311 = h4_107341; ({ const Value t267312[] = {t0_107342}; invoke(t267311, NM(962), SITE(175992), t267312, uint32_t(1)); }); }); ({ const Value t267314[] = {Value((-1.0))}; invoke(t267313, NM(674), SITE(175993), t267314, uint32_t(1)); }); }); ({ const Value t267316[] = {TX(807), Value(2.4)}; invoke(t267315, NM(949), SITE(175994), t267316, uint32_t(2)); }); }); ({ const Value t267318[] = {t2_107345}; invoke(t267317, NM(962), SITE(175995), t267318, uint32_t(1)); }); }); ({ const Value t267320[] = {Value((-1.0))}; invoke(t267319, NM(674), SITE(175996), t267320, uint32_t(1)); }); }); ({ const Value t267322[] = {TX(511), Value(2.6)}; invoke(t267321, NM(949), SITE(175997), t267322, uint32_t(2)); }); }); invoke(t267323, NM(75), SITE(175998), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(k2_107344, NM(147), SITE(175999)), listed({listed({add(t0_107342, Value(0.3)), TX(1000), TX(16889)}), listed({add(t2_107345, Value(1.0)), TX(2931), TX(16890)})}), listed({listed({Value(0.0), TX(4418), Value((-6.0)), Value(0.15), t0_107342}), listed({add(t1_107343, Value(1.0)), TX(4418), Value((-6.0)), Value(0.15), t2_107345})}), Value(function(w20029, "at", 1, {t1_107343, k_107340, k2_107344, h4_107341, r_107337, G17_107336, c2_107334}, 0))});
}
// function 167708
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107363 = c[0]; 
const Value t267366 = c2_107363; needObject(t267366); Value P15_107364 = get(t267366, NM(663), SITE(176027)); double a2_107365 = ({ Value t267367 = get(P15_107364, NM(154), SITE(176028)); (num(t267367) - (num(get(get(c2_107363, NM(441), SITE(176029)), NM(58), SITE(176030))) * 0.2)); }); Value k_107366 = ({ const Value t267368[] = {TX(1000), Value((num(get(P15_107364, NM(12), SITE(176031))) - 0.5)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267368, uint32_t(3)); }); Value h4_107367 = ({ const Value t267369[] = {TX(2931), get(P15_107364, NM(465), SITE(176032))}; construct(G.Way2_5242, t267369, uint32_t(2)); }); double n13_107368 = double(i32(num(get(c2_107363, NM(140), SITE(176033)))) & i32(1.0));
(void)({ const Value t267372 = ({ const Value t267370 = k_107366; ({ const Value t267371[] = {Value(a2_107365), Value(1.2), made(SHAPE(118), {TX(1181)})}; invoke(t267370, NM(945), SITE(176034), t267371, uint32_t(3)); }); }); ({ const Value t267373[] = {Value(1.0)}; invoke(t267372, NM(674), SITE(176035), t267373, uint32_t(1)); }); });
Value t0_107369 = get(k_107366, NM(147), SITE(176036));
(void)({ const Value t267380 = ({ const Value t267378 = ({ const Value t267376 = ({ const Value t267374 = k_107366; ({ const Value t267375[] = {TX(983), Value(1.4)}; invoke(t267374, NM(949), SITE(176037), t267375, uint32_t(2)); }); }); ({ const Value t267377[] = {TX(833), Value(1.0)}; invoke(t267376, NM(949), SITE(176038), t267377, uint32_t(2)); }); }); ({ const Value t267379[] = {Value((num(get(P15_107364, NM(12), SITE(176039))) - 0.5)), Value(1.5), made(SHAPE(118), {TX(1181)})}; invoke(t267378, NM(945), SITE(176040), t267379, uint32_t(3)); }); }); ({ const Value t267381[] = {Value(1.0)}; invoke(t267380, NM(75), SITE(176041), t267381, uint32_t(1)); }); });
(void)({ const Value t267386 = ({ const Value t267384 = ({ const Value t267382 = h4_107367; ({ const Value t267383[] = {Value(1.0)}; invoke(t267382, NM(674), SITE(176042), t267383, uint32_t(1)); }); }); ({ const Value t267385[] = {TX(977), get(k_107366, NM(147), SITE(176043)), made(SHAPE(118), {TX(97)})}; invoke(t267384, NM(949), SITE(176044), t267385, uint32_t(3)); }); }); invoke(t267386, NM(75), SITE(176045), nullptr, uint32_t(0)); });
return made(SHAPE(2697), {add(get(k_107366, NM(147), SITE(176046)), Value(0.2)), listed({listed({add(t0_107369, Value(0.7)), TX(2931), (truthy(n13_107368) ? TX(16892) : TX(16893))}), listed({add(t0_107369, Value(1.9)), TX(1000), TX(16894)})}), listed({listed({add(t0_107369, Value(0.34)), (truthy(n13_107368) ? TX(16736) : TX(16895)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20039, "at", 1, {t0_107369, h4_107367, k_107366, Value(a2_107365)}, 0))});
}
// set 167965
Value w20104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267695 = c[0]; if (t267695.undef()) t267695 = Value(object()); const Value t267696 = t267695; needObject(t267696); Value level2_107506 = get(t267696, NM(438), SITE(176294)); Value volume_107507 = get(t267696, NM(2377), SITE(176295)); 
if (!looseEqual(level2_107506, null)) {
(void)({ const Value t267698 = ({ const Value t267697[] = {Value(num(level2_107506)), Value(0.0), Value(1.6)}; call(G.lim7_5499, undefined, t267697, uint32_t(3)); }); set(self, NM(438), t267698, SITE(176296)); t267698; });
}
if (!looseEqual(volume_107507, null)) {
(void)({ const Value t267700 = ({ const Value t267699[] = {Value(num(volume_107507)), Value(0.0), Value(1.6)}; call(G.lim7_5499, undefined, t267699, uint32_t(3)); }); set(self, NM(2377), t267700, SITE(176297)); t267700; });
}
if (truthy(get(self, NM(951), SITE(176298)))) {
{ try {
(void)({ const Value t267702 = get(get(self, NM(951), SITE(176299)), NM(657), SITE(176300)); ({ const Value t267703[] = {({ const Value t267704 = self; invoke(t267704, NM(657), SITE(176301), nullptr, uint32_t(0)); }), get(get(self, NM(2047), SITE(176302)), NM(3686), SITE(176303)), Value(0.05)}; invoke(t267702, NM(3688), SITE(176304), t267703, uint32_t(3)); }); });
}
 catch (Thrown& t267701) { (void)t267701; 
} }
}
if (!truthy(({ const Value t267705 = self; invoke(t267705, NM(657), SITE(176305), nullptr, uint32_t(0)); }))) {
(void)({ const Value t267706 = self; invoke(t267706, NM(971), SITE(176306), nullptr, uint32_t(0)); });
}
return undefined;
}
// speak 168654
Value w20179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107736 = c[0]; Value id_107737 = c[1]; Value t268536 = c[2]; if (t268536.undef()) t268536 = Value(0.0); Value wait_107738 = t268536; 
(void)({ const Value t268545 = made(SHAPE(2714), {who4_107736, id_107737, ({ const Value t268540 = ({ Value t268538; t268538 = ({ const Value t268539 = element(G.BY_5480, id_107737); if (t268539.none()) goto L268537; element(t268539, 3.0); }); L268537: t268538; }); truthy(t268540) ? t268540 : TX(2); }), Value((-num(wait_107738))), Value((1.5 + (num(lengthOf(({ const Value t268544 = ({ Value t268542; t268542 = ({ const Value t268543 = element(G.BY_5480, id_107737); if (t268543.none()) goto L268541; element(t268543, 3.0); }); L268541: t268542; }); truthy(t268544) ? t268544 : TX(2); }), SITE(177090))) * 0.055)))}); set(self, NM(2094), t268545, SITE(177091)); t268545; });
(void)({ Value t268547; t268547 = ({ const Value t268548 = self; const Value t268549 = get(t268548, NM(2598), SITE(177092)); if (t268549.none()) goto L268546; ({ const Value t268550[] = {id_107737}; call(t268549, t268548, t268550, uint32_t(1)); }); }); L268546: t268547; });
return undefined;
}
// low9 168981
Value f20237(Value f3_107908, Value p_107890, Value X_107891, Value V4_107870, bool marta_107883, Value k_107872) { 
return ({ const Value t269436 = p_107890; ({ const Value t269437[] = {({ const Value t269438[] = {Value(0.0)}; call(X_107891, undefined, t269438, uint32_t(1)); }), Value(({ Value t269439 = get(V4_107870, NM(8), SITE(177979)); (num(t269439) - ((marta_107883 ? 0.13 : 0.2) * num(k_107872))); })), f3_107908}; invoke(t269436, NM(53), SITE(177980), t269437, uint32_t(3)); }); });
}
// function 169271
Value w20295(const Call& c) { (void)c;   const Value id_108070 = c.fn->held_()[0];  Value q2_108077 = c[0]; 
return Value(({ Value t269818 = get(q2_108077, NM(49), SITE(178371)); equal(t269818, ({ const Value t269817[] = {id_108070}; call(global(NM(1135), SITE(178372)), undefined, t269817, uint32_t(1)); })); }));
}
// swap 169333
Value w20314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108112 = c[0]; Value was_108113 = c[1]; Value next3_108114 = c[2]; 
const Value t269911 = listOf(a2_108112); Value n3_108115 = element(t269911, 0.0); Value id_108116 = element(t269911, 1.0); Value x_108117 = element(t269911, 2.0); Value w_108118 = element(t269911, 3.0); Value b_108119 = ({ const Value t269912 = get(was_108113, NM(1417), SITE(178471)); ({ const Value t269913[] = {Value(function(w20315, "", 1, {id_108116}, 2))}; invoke(t269912, NM(370), SITE(178472), t269913, uint32_t(1)); }); }); Value c2_108120 = ({ const Value t269914 = get(next3_108114, NM(1417), SITE(178473)); ({ const Value t269915[] = {Value(function(w20316, "", 1, {id_108116}, 2))}; invoke(t269914, NM(370), SITE(178474), t269915, uint32_t(1)); }); });
if ((!truthy(b_108119) || !truthy(c2_108120))) {
return ({ 0.0; undefined; });
}
if (equal(n3_108115, TX(59))) {
{
Value k_108133 = ({ const Value t269922 = ({ Value t269917; t269917 = ({ const Value t269918 = get(get(next3_108114, NM(1982), SITE(178475)), NM(1985), SITE(178476)); if (t269918.none()) goto L269916; get(t269918, NM(158), SITE(178477)); }); L269916: t269917; }); truthy(t269922) ? t269922 : ({ Value t269920; t269920 = ({ const Value t269921 = get(get(was_108113, NM(1982), SITE(178478)), NM(1985), SITE(178479)); if (t269921.none()) goto L269919; get(t269921, NM(158), SITE(178480)); }); L269919: t269920; }); }); Value say6_108134 = ({ const Value t269928 = element(({ const Value t269923[] = {x_108117, add(TX(16971), k_108133)}; call(G.about_5481, undefined, t269923, uint32_t(2)); }), 0.0); truthy(t269928) ? t269928 : ({ Value t269925; t269925 = ({ const Value t269927 = ({ const Value t269926 = element(G.DOOMED_95, k_108133); if (t269926.none()) goto L269924; get(t269926, NM(2143), SITE(178481)); }); if (t269927.none()) goto L269924; element(t269927, x_108117); }); L269924: t269925; }); });
return (truthy(({ const Value t269929 = element(G.ROOM12_5530, x_108117); !truthy(t269929) ? t269929 : say6_108134; })) ? Value(function(w20317, "", 0, {x_108117, next3_108114, id_108116, say6_108134, self}, 2)) : null);
}
}
if (equal(n3_108115, TX(1165))) {
return null;
}
Value job3_108121 = (equal(({ Value t269931; t269931 = ({ const Value t269932 = get(b_108119, NM(1971), SITE(178483)); if (t269932.none()) goto L269930; get(t269932, NM(110), SITE(178484)); }); L269930: t269931; }), TX(2787)) ? get(b_108119, NM(1971), SITE(178482)) : null);
if ((!truthy(({ const Value t269933 = listed({TX(2900), TX(181), TX(41), TX(2867)}); ({ const Value t269934[] = {n3_108115}; invoke(t269933, NM(292), SITE(178485), t269934, uint32_t(1)); }); })) && !truthy(({ const bool t269935 = equal(n3_108115, TX(2910)); !t269935 ? Value(t269935) : job3_108121; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_108115, TX(181)) && equal(w_108118, TX(2913)))) {
return null;
}
Value build9_108122 = ({ const Value t269936 = get(c2_108120, NM(467), SITE(178486)); truthy(t269936) ? t269936 : get(b_108119, NM(467), SITE(178487)); }); Value kit5_108123 = ({ const Value t269938 = build9_108122; !truthy(t269938) ? t269938 : ({ Value t269937 = G.KITS_94; element(t269937, get(build9_108122, NM(158), SITE(178488))); }); }); Value step4_108124 = (equal(n3_108115, TX(2910)) ? get(job3_108121, NM(413), SITE(178489)) : (equal(n3_108115, TX(2900)) ? ({ const Value t269942 = ({ Value t269940; t269940 = ({ const Value t269941 = get(c2_108120, NM(1971), SITE(178490)); if (t269941.none()) goto L269939; get(t269941, NM(413), SITE(178491)); }); L269939: t269940; }); truthy(t269942) ? t269942 : TX(2788); }) : (equal(n3_108115, TX(181)) ? x_108117 : (equal(n3_108115, TX(41)) ? TX(2795) : TX(702))))); bool done2_108125 = !truthy(({ Value t269944; t269944 = ({ const Value t269945 = get(c2_108120, NM(1971), SITE(178492)); if (t269945.none()) goto L269943; get(t269945, NM(12), SITE(178493)); }); L269943: t269944; })); Value who4_108126 = (equal(n3_108115, TX(181)) ? w_108118 : (equal(n3_108115, TX(41)) ? TX(2931) : TX(2925))); Value act5_108127 = (equal(step4_108124, TX(702)) ? TX(2787) : ({ Value t269947; t269947 = ({ const Value t269951 = ({ const Value t269949 = ({ const Value t269948 = kit5_108123; if (t269948.none()) goto L269946; get(t269948, NM(656), SITE(178494)); }); ({ const Value t269950[] = {Value(function(w20318, "", 1, {step4_108124}, 2))}; invoke(t269949, NM(370), SITE(178495), t269950, uint32_t(1)); }); }); if (t269951.none()) goto L269946; get(t269951, NM(2032), SITE(178496)); }); L269946: t269947; }));
if ((!truthy(act5_108127) || (equal(act5_108127, TX(2787)) && !done2_108125))) {
return null;
}
bool whole3_108128 = (equal(step4_108124, TX(702)) ? ({ Value t269952 = get(b_108119, NM(135), SITE(178497)); !equal(t269952, get(c2_108120, NM(135), SITE(178498))); }) : !!truthy(({ Value t269954; t269954 = ({ const Value t269955 = get(get(build9_108122, NM(1972), SITE(178499)), NM(1124), SITE(178500)); if (t269955.none()) goto L269953; get(t269955, NM(285), SITE(178501)); }); L269953: t269954; }))); Value room8_108129 = ({ const Value t269956 = self; ({ const Value t269957[] = {who4_108126}; invoke(t269956, NM(53), SITE(178502), t269957, uint32_t(1)); }); }); Value last4_108130 = ({ const Value t269958[] = {next3_108114}; call(G.jobShow_5102, undefined, t269958, uint32_t(1)); });
return ({ const Value t269959 = self; ({ const Value t269960[] = {next3_108114, id_108116, room8_108129, act5_108127, made(SHAPE(2738), {Value((equal(act5_108127, TX(2787)) && !whole3_108128)), (equal(step4_108124, TX(702)) ? ({ const Value t269961[] = {get(b_108119, NM(135), SITE(178503))}; call(G.engineOf_92, undefined, t269961, uint32_t(1)); }) : ({ const Value t269962[] = {get(b_108119, NM(135), SITE(178504))}; call(G.bodyOf_91, undefined, t269962, uint32_t(1)); })), (equal(step4_108124, TX(702)) ? ({ const Value t269963[] = {get(b_108119, NM(135), SITE(178505))}; call(G.bodyOf_91, undefined, t269963, uint32_t(1)); }) : get(kit5_108123, NM(1893), SITE(178506))), (equal(({ const Value t269964[] = {room8_108129}; call(G.HOST_5532, undefined, t269964, uint32_t(1)); }), who4_108126) ? null : who4_108126), Value((equal(who4_108126, TX(2929)) && !!truthy(({ Value t269966; t269966 = ({ const Value t269967 = last4_108130; if (t269967.none()) goto L269965; get(t269967, NM(3964), SITE(178507)); }); L269965: t269966; })))), Value(function(w20319, "engine", 1, {next3_108114, c2_108120, self}, 2))})}; invoke(t269959, NM(919), SITE(178508), t269960, uint32_t(5)); }); });
}
// function 169887
Value w20394(const Call& c) { Globals& G = *now_; (void)c;   const double w_108328 = num(c.fn->held_()[0]); const double l_108327 = num(c.fn->held_()[1]);  Value p3_108329 = c[0]; 
return ({ const Value t270353 = p3_108329; ({ const Value t270354[] = {Value(0.0), Value(((-w_108328) / 2.0)), Value(l_108327), Value(w_108328), TX(4184), G.INK16_5570, Value((w_108328 / 2.0))}; invoke(t270353, NM(152), SITE(178821), t270354, uint32_t(7)); }); });
}
// hold 170035
Value w20421(const Call& c) { (void)c;   const Value snd_108390 = c.fn->held_()[0];  Value q2_108393 = restArgs(c, 0); 
return ({ Value t270506; t270506 = ({ const Value t270507 = snd_108390; if (t270507.none()) goto L270505; ({ Arr* t270508 = array(1); spread(t270508, q2_108393); const Value t270508r = invoke(t270507, NM(518), SITE(178968), t270508->a, uint32_t(t270508->n)); keep(t270508); t270508r; }); }); L270505: t270506; });
}
// function 170410
Value w20474(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108606 = c[0]; 
return ({ const Value t271080[] = {p2_108606, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4111), TX(3897)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1681)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17125), TX(17126)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7086)})})}; call(G.tins_1729, undefined, t271080, uint32_t(2)); });
}
// function 170532
Value w20490(const Call& c) { (void)c;   const double g_108699 = num(c.fn->held_()[0]);  Value v_108700 = c[0]; 
return Value((num(v_108700) * g_108699));
}
// function 170896
Value w20544(const Call& c) { Globals& G = *now_; (void)c;   Box* was_108892 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_108894 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_108886 = c.fn->held_()[2]; const Value len2_108893 = c.fn->held_()[3]; Box* tip2_108895 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_108898 = c[0]; Value i_108899 = c[1]; 
if (!truthy(q2_108898)) {
{
(void)(was_108892->v = null);
return undefined;
}
}
if (truthy(({ const bool t271786 = less(left_108894->v, Value(0.0), 2); !t271786 ? Value(t271786) : i_108899; }))) {
return undefined;
}
if (!truthy(was_108892->v)) {
(void)({ const Value t271787 = get(p_108886, NM(7), SITE(179712)); ({ Arr* t271788 = array(1); spread(t271788, q2_108898); const Value t271788r = invoke(t271787, NM(181), SITE(179713), t271788->a, uint32_t(t271788->n)); keep(t271788); t271788r; }); });
} else {
{
double v_108900 = Jmin(1.0, ({ Value t271790 = left_108894->v; (num(t271790) / num(({ const Value t271789 = element(len2_108893, i_108899); truthy(t271789) ? t271789 : Value(1e-9); }))); })); Value e_108901 = listed({({ const Value t271791[] = {element(was_108892->v, 0.0), element(q2_108898, 0.0), Value(v_108900)}; call(G.mix35_5655, undefined, t271791, uint32_t(3)); }), ({ const Value t271792[] = {element(was_108892->v, 1.0), element(q2_108898, 1.0), Value(v_108900)}; call(G.mix35_5655, undefined, t271792, uint32_t(3)); })});
(void)({ const Value t271793 = get(p_108886, NM(7), SITE(179714)); ({ Arr* t271794 = array(1); spread(t271794, e_108901); const Value t271794r = invoke(t271793, NM(180), SITE(179715), t271794->a, uint32_t(t271794->n)); keep(t271794); t271794r; }); });
(void)(left_108894->v = Value(({ Value t271795 = left_108894->v; (num(t271795) - num(element(len2_108893, i_108899))); })));
(void)(tip2_108895->v = e_108901);
}
}
(void)(was_108892->v = q2_108898);
return undefined;
}
// label 171072
Value w20567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108932 = ({ Value t271990; t271990 = ({ const Value t271991 = get(self, NM(2208), SITE(179896)); if (t271991.none()) goto L271989; ({ const Value t271992[] = {Value(function(w20568, "", 1, {self}, 2))}; invoke(t271991, NM(370), SITE(179897), t271992, uint32_t(1)); }); }); L271989: t271990; }); bool key7_108933 = ({ const bool t271997 = !!truthy(({ Value t271994; t271994 = get(({ const Value t271995 = get(self, NM(3587), SITE(179898)); const Value t271996 = get(t271995, NM(4077), SITE(179899)); if (t271996.none()) goto L271993; call(t271996, t271995, nullptr, uint32_t(0)); }), NM(458), SITE(179900)); L271993: t271994; })); set(self, NM(458), Value(t271997), SITE(179901)); t271997; });
for (Keys t271998(get(self, NM(4065), SITE(179902))); t271998.next();) { Value id_108935 = t271998.now();
{
(void)({ const Value t271999 = element(get(self, NM(4065), SITE(179903)), id_108935); ({ const Value t272000[] = {TX(4895), Value(toStr(Value(equal(id_108935, get(self, NM(126), SITE(179904))))))}; invoke(t271999, NM(2404), SITE(179905), t272000, uint32_t(2)); }); });
(void)({ const Value t272001 = get(element(get(self, NM(4065), SITE(179906)), id_108935), NM(18), SITE(179907)); ({ const Value t272002[] = {TX(2461), Value(equal(id_108935, ({ const Value t272003 = get(self, NM(126), SITE(179908)); truthy(t272003) ? t272003 : get(self, NM(1297), SITE(179909)); })))}; invoke(t272001, NM(19), SITE(179910), t272002, uint32_t(2)); }); });
}
}
(void)({ const Value t272004 = get(get(self, NM(107), SITE(179911)), NM(18), SITE(179912)); ({ const Value t272005[] = {TX(17239), Value(!!truthy(get(self, NM(126), SITE(179913))))}; invoke(t272004, NM(19), SITE(179914), t272005, uint32_t(2)); }); });
(void)({ const Value t272006 = get(get(self, NM(107), SITE(179915)), NM(18), SITE(179916)); ({ const Value t272007[] = {TX(16972), Value(((!!truthy(get(self, NM(126), SITE(179917))) && !truthy(get(self, NM(541), SITE(179918)))) && ({ Value t272009 = get(self, NM(147), SITE(179919)); less(t272009, ({ Value t272008 = G.END_5663; element(t272008, get(self, NM(126), SITE(179920))); }), 0); })))}; invoke(t272006, NM(19), SITE(179921), t272007, uint32_t(2)); }); });
(void)({ Value t272017 = get(self, NM(2143), SITE(179926)); ({ const Value t272016 = (truthy(s2_108932) ? glue({TX(17240), ({ const Value t272015 = ({ Value t272011; t272011 = ({ const Value t272012 = get(self, NM(3587), SITE(179922)); const Value t272013 = get(t272012, NM(245), SITE(179923)); if (t272013.none()) goto L272010; ({ const Value t272014[] = {get(s2_108932, NM(37), SITE(179924))}; call(t272013, t272012, t272014, uint32_t(1)); }); }); L272010: t272011; }); !t272015.none() ? t272015 : get(s2_108932, NM(37), SITE(179925)); }), TX(17241), (key7_108933 ? TX(17242) : TX(17243)), TX(17244)}) : glue({TX(17245), (key7_108933 ? TX(17242) : TX(17243)), TX(17246)})); set(t272017, NM(2399), t272016, SITE(179927)); t272016; }); });
return undefined;
}
// wob 171508
Value f20598(double v_109175, Value V4_109145, Value r_109170, Box* j_109168, double s2_109148) { 
return ({ Value t272719 = ({ Value t272715 = get(V4_109145, NM(7), SITE(180649)); add(t272715, Value(({ Value t272714 = ({ const Value t272713[] = {Value(1.0)}; call(r_109170, undefined, t272713, uint32_t(1)); }); (num(t272714) * num(get(V4_109145, NM(4), SITE(180650)))); }))); }); add(t272719, Value((({ double t272718 = (2.6 * std::sin(({ double t272716 = ((v_109175 * num(get(V4_109145, NM(197), SITE(180651)))) * 0.021); (t272716 + (num(j_109168->v) * 2.0)); }))); (t272718 + (1.1 * std::sin(num(({ double t272717 = ((v_109175 * num(get(V4_109145, NM(197), SITE(180652)))) * 0.057); add(Value(t272717), j_109168->v); }))))); }) * s2_109148))); });
}
// note 171692
Value w20625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109309 = c[0]; Value top3_109310 = c[1]; 
(void)({ const Value t273013 = p_109309; ({ const Value t273014[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_109310) ? TX(17322) : TX(17323)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t273013, NM(152), SITE(180860), t273014, uint32_t(8)); }); });
if (!truthy(top3_109310)) {
return undefined;
}
(void)({ const Value t273015 = p_109309; ({ const Value t273016[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17324), Value(0.002), Value(0.0012)}; invoke(t273015, NM(152), SITE(180861), t273016, uint32_t(8)); }); });
(void)({ const Value t273017 = p_109309; ({ const Value t273018[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17325), TX(17326), Value(0.0012)}; invoke(t273017, NM(231), SITE(180862), t273018, uint32_t(7)); }); });
(void)({ const Value t273019 = p_109309; ({ const Value t273020[] = {Value(0.0), Value(0.003), Value(0.009), TX(17327), Value(0.0)}; invoke(t273019, NM(137), SITE(180863), t273020, uint32_t(5)); }); });
(void)({ const Value t273021 = p_109309; ({ const Value t273022[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17327), Value(0.0)}; invoke(t273021, NM(231), SITE(180864), t273022, uint32_t(6)); }); });
(void)({ const Value t273023 = p_109309; ({ const Value t273024[] = {TX(5199), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17328)}; invoke(t273023, NM(147), SITE(180865), t273024, uint32_t(5)); }); });
(void)({ const Value t273025 = p_109309; ({ const Value t273026[] = {TX(5199), Value(0.05), Value((-0.008)), Value(0.026), TX(17328)}; invoke(t273025, NM(147), SITE(180866), t273026, uint32_t(5)); }); });
return undefined;
}
// notes 171702
Value w20626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_109311 = equal(get(self, NM(126), SITE(180867)), TX(3057)); Value t_109312 = (on13_109311 ? get(self, NM(147), SITE(180868)) : Value(0.0)); double FLY_109315 = 0.36; Value L3_109316 = get(self, NM(186), SITE(180869));
double out10_109317 = 0.0; double down5_109318 = 0.0;
if (on13_109311) {
{ double i_109333 = 0.0;
for (; (i_109333 < 50.0); (i_109333 = (i_109333 + 1.0))) {
{
if (less(t_109312, Value((num(f20628(i_109333)) - FLY_109315)), 1)) {
(out10_109317 = (out10_109317 + 1.0));
}
if (less(t_109312, f20628(i_109333), 1)) {
(down5_109318 = (down5_109318 + 1.0));
}
}
} }
}
double full_109319 = (1.0 - ((out10_109317 / 50.0) * 0.86));
Value heap5_109321 = Value(function(w20630, "heap5", 2, {L3_109316, self}, 2));
{ double s2_109345 = 0.0;
for (; (s2_109345 < 5.0); (s2_109345 = (s2_109345 + 1.0))) {
{
Value m3_109346 = ({ const Value t273029[] = {Value(({ double t273030 = down5_109318; (t273030 - (s2_109345 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5654, undefined, t273029, uint32_t(3)); });
if (truthy(m3_109346)) {
(void)({ const Value t273031[] = {Value(s2_109345), m3_109346}; call(heap5_109321, undefined, t273031, uint32_t(2)); });
}
}
} }
double th2_109322 = (0.003 + (0.021 * full_109319)); double w_109323 = 0.162; double h4_109324 = 0.108; double rot_109325 = 0.05;
(void)({ const Value t273032 = self; ({ const Value t273033[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t273032, NM(4083), SITE(180870), t273033, uint32_t(6)); }); });
Value face5_109326 = Value(function(w20633, "face5", 2, {Value(w_109323), Value(h4_109324), Value(rot_109325), self}, 2));
{ double z_109352 = 0.0;
for (; (z_109352 < th2_109322); (void)(z_109352 = (z_109352 + 0.0022))) {
(void)({ const Value t273035[] = {Value(z_109352), ((z_109352 < 0.001) ? TX(17329) : TX(17330)), ((z_109352 < 0.001) ? Value(1.0) : TX(17331))}; call(face5_109326, undefined, t273035, uint32_t(3)); });
} }
double mouth2_109327 = (num(({ const Value t273036[] = {t_109312, Value(0.25), Value(0.5)}; call(G.st2_5657, undefined, t273036, uint32_t(3)); })) * (on13_109311 ? 1.0 : 0.0));
if (((mouth2_109327 > 0.01) && (out10_109317 < 50.0))) {
(void)({ const Value t273037 = self; ({ const Value t273038[] = {Value(1.0), Value((th2_109322 * 0.6)), Value(function(w20636, "", 1, {Value(h4_109324), Value(mouth2_109327), Value(rot_109325), self}, 2))}; invoke(t273037, NM(1220), SITE(180871), t273038, uint32_t(3)); }); });
}
(void)({ const Value t273039[] = {Value(th2_109322), TX(17332)}; call(face5_109326, undefined, t273039, uint32_t(2)); });
(void)({ const Value t273040 = self; ({ const Value t273041[] = {Value(1.0), Value(th2_109322), Value(function(w20639, "", 1, {Value(w_109323), Value(h4_109324), Value(mouth2_109327), Value(rot_109325)}, 2))}; invoke(t273040, NM(1220), SITE(180872), t273041, uint32_t(3)); }); });
Value b_109328 = (on13_109311 ? ({ const Value t273042[] = {t_109312, Value(0.06), Value(0.3)}; call(G.st2_5657, undefined, t273042, uint32_t(3)); }) : Value(0.0));
if (less(b_109328, Value(1.0), 0)) {
{ Box* z_109358 = box(Value(0.0));
for (bool t273043 = false;; t273043 = true) { if (t273043) { z_109358 = box(z_109358->v); (void)(z_109358->v = add(z_109358->v, Value(0.004)));
 } if (!less(z_109358->v, Value((th2_109322 + 0.001)), 2)) break;
(void)({ const Value t273044 = self; ({ const Value t273045[] = {Value(1.0), z_109358->v, Value(function(w20641, "", 1, {b_109328, Value(h4_109324), Value(reinterpret_cast<uint64_t>(z_109358), 0), Value(th2_109322), Value(rot_109325)}, 2))}; invoke(t273044, NM(1220), SITE(180873), t273045, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t273046 = self; ({ const Value t273047[] = {Value(1.0), Value(0.001), Value(function(w20643, "", 1, {Value(w_109323)}, 2))}; invoke(t273046, NM(1220), SITE(180874), t273047, uint32_t(3)); }); });
}
if (on13_109311) {
{ Box* i_109363 = box(Value(0.0));
for (bool t273048 = false;; t273048 = true) { if (t273048) { i_109363 = box(i_109363->v); (i_109363->v = Value((num(i_109363->v) + 1.0)));
 } if (!less(i_109363->v, Value(50.0), 0)) break;
{
double u_109364 = (((num(t_109312) - num(f20628(num(i_109363->v)))) + FLY_109315) / FLY_109315);
if (((u_109364 <= 0.0) || (u_109364 >= 1.0))) {
continue;
}
double s2_109365 = double(i32((num(i_109363->v) / 10.0)) | i32(0.0)); const Value t273051 = listOf(({ const Value t273049 = self; ({ const Value t273050[] = {Value(s2_109365)}; invoke(t273049, NM(1692), SITE(180875), t273050, uint32_t(1)); }); })); Value X_109366 = element(t273051, 0.0); Value Y_109367 = element(t273051, 1.0); const Value t273052 = listOf(f20629(num(i_109363->v))); Value r_109368 = element(t273052, 0.0); Value uu_109369 = element(t273052, 1.0); Value vv_109370 = element(t273052, 2.0); const Value t273055 = listOf(({ const Value t273053 = self; ({ const Value t273054[] = {Value(1.0), Value(0.0), Value(((h4_109324 / 2.0) + 0.02)), Value(0.0)}; invoke(t273053, NM(853), SITE(180876), t273054, uint32_t(4)); }); })); Value X02_109371 = element(t273055, 0.0); Value Y02_109372 = element(t273055, 1.0); Value e_109373 = ({ const Value t273056[] = {Value(u_109364)}; call(G.ease24_5656, undefined, t273056, uint32_t(1)); }); double z_109374 = (((0.02 * (1.0 - u_109364)) + ((0.3 * u_109364) * (1.0 - u_109364))) + (Jmod(num(i_109363->v), 10.0) * 0.0011));
(void)({ const Value t273057 = self; ({ const Value t273058[] = {listed({({ const Value t273059[] = {X02_109371, X_109366, e_109373}; call(G.mix35_5655, undefined, t273059, uint32_t(3)); }), ({ const Value t273060[] = {Y02_109372, Y_109367, e_109373}; call(G.mix35_5655, undefined, t273060, uint32_t(3)); })}), Value(z_109374), Value(function(w20644, "", 1, {uu_109369, Value(u_109364), vv_109370, r_109368, Value(reinterpret_cast<uint64_t>(i_109363), 0), self}, 2))}; invoke(t273057, NM(1220), SITE(180877), t273058, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// put 172080
Value w20689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109517 = c[0]; 
Value say6_109518 = glue({(truthy(lengthOf(get(d_109517, NM(2102), SITE(181150)), SITE(181151))) ? add(({ const Value t273441 = ({ const Value t273439 = get(d_109517, NM(2102), SITE(181147)); ({ const Value t273440[] = {Value(function(w20690, "", 1, {d_109517}, 2))}; invoke(t273439, NM(16), SITE(181148), t273440, uint32_t(1)); }); }); ({ const Value t273442[] = {TX(2726)}; invoke(t273441, NM(17), SITE(181149), t273442, uint32_t(1)); }); }), TX(2807)) : TX(2)), TX(17375), ({ const Value t273443 = d_109517; ({ const Value t273444[] = {get(d_109517, NM(966), SITE(181152))}; invoke(t273443, NM(1942), SITE(181153), t273444, uint32_t(1)); }); })});
(void)({ const Value t273445 = get(self, NM(107), SITE(181154)); ({ const Value t273446[] = {TX(4863), say6_109518}; invoke(t273445, NM(2404), SITE(181155), t273446, uint32_t(2)); }); });
if (({ Value t273450 = ({ Value t273448; t273448 = ({ const Value t273449 = get(self, NM(232), SITE(181156)); if (t273449.none()) goto L273447; get(t273449, NM(208), SITE(181157)); }); L273447: t273448; }); equal(t273450, get(d_109517, NM(208), SITE(181158))); })) {
{
(void)({ const Value t273451 = d_109517; set(self, NM(232), t273451, SITE(181159)); t273451; });
(void)({ const Value t273452 = self; invoke(t273452, NM(1867), SITE(181160), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t273453 = self; ({ const Value t273454[] = {d_109517, ({ Value t273456 = get(d_109517, NM(125), SITE(181161)); f6259(t273456, ({ const Value t273455[] = {get(d_109517, NM(2102), SITE(181162))}; call(G.slipsOf_5698, undefined, t273455, uint32_t(1)); })); }), lengthOf(get(d_109517, NM(2102), SITE(181163)), SITE(181164))}; invoke(t273453, NM(1215), SITE(181165), t273454, uint32_t(3)); }); });
return undefined;
}
// boy 172753
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value p_109948 = c[0]; Value a2_109949 = c[1]; Value t_109950 = c[2]; Value gone2_109951 = c[3]; 
for (Walk t274446(listed({Value((num(a2_109949) - 0.42)), add(a2_109949, Value(0.42))})); t274446.next();) { Value x_109952 = t274446.now();
{
(void)({ const Value t274447 = p_109948; ({ const Value t274448[] = {x_109952, Value(0.3), Value(0.27), Value(0.0), TX(4550), Value(0.035)}; invoke(t274447, NM(137), SITE(181790), t274448, uint32_t(6)); }); });
(void)({ const Value t274449 = p_109948; ({ const Value t274450[] = {x_109952, Value(0.3), Value(0.03), TX(4205), Value(0.0)}; invoke(t274449, NM(137), SITE(181791), t274450, uint32_t(5)); }); });
}
}
(void)({ const Value t274451 = p_109948; ({ const Value t274452[] = {listed({listed({Value((num(a2_109949) - 0.42)), Value(0.3)}), listed({Value((num(a2_109949) - 0.1)), Value(0.3)}), listed({Value((num(a2_109949) - 0.2)), Value(0.68)}), listed({Value((num(a2_109949) - 0.42)), Value(0.3)})}), TX(17471), Value(0.035)}; invoke(t274451, NM(270), SITE(181792), t274452, uint32_t(3)); }); });
(void)({ const Value t274453 = p_109948; ({ const Value t274454[] = {listed({listed({Value((num(a2_109949) - 0.1)), Value(0.3)}), listed({add(a2_109949, Value(0.3)), Value(0.66)}), listed({Value((num(a2_109949) - 0.19)), Value(0.64)})}), TX(17471), Value(0.035)}; invoke(t274453, NM(270), SITE(181793), t274454, uint32_t(3)); }); });
(void)({ const Value t274455 = p_109948; ({ const Value t274456[] = {listed({listed({add(a2_109949, Value(0.42)), Value(0.3)}), listed({add(a2_109949, Value(0.3)), Value(0.78)}), listed({add(a2_109949, Value(0.36)), Value(0.86)})}), TX(17471), Value(0.03)}; invoke(t274455, NM(270), SITE(181794), t274456, uint32_t(3)); }); });
(void)({ const Value t274457 = p_109948; ({ const Value t274458[] = {Value((num(a2_109949) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4521), G.INK21_5726, Value(0.02)}; invoke(t274457, NM(152), SITE(181795), t274458, uint32_t(7)); }); });
(void)({ const Value t274459[] = {p_109948, Value((num(a2_109949) - 0.2)), TX(3359), made(SHAPE(2776), {t_109950, Value(0.8), Value(1.0), Value(0.0), TX(16740), Value((-1.0)), (truthy(gone2_109951) ? TX(836) : TX(921)), (truthy(gone2_109951) ? ({ 0.0; undefined; }) : made(SHAPE(1446), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5736, undefined, t274459, uint32_t(5)); });
return undefined;
}
// back 173184
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value p_110142 = c[0]; Value w_110143 = c[1]; Value h4_110144 = c[2]; 
return ({ const Value t275008[] = {p_110142, w_110143, h4_110144, made(SHAPE(2800), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5752, undefined, t275008, uint32_t(4)); });
}
// function 173579
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110321 = c[0]; 
(void)({ const Value t275491[] = {p2_110321, Value(0.3)}; call(G.boxstand_1693, undefined, t275491, uint32_t(2)); });
return undefined;
}
// over 174653
Value w21060(const Call& c) { (void)c;     Value p_110817 = c[0]; 
return ({ const Value t276700 = p_110817; ({ const Value t276701[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t276700, NM(329), SITE(182812), t276701, uint32_t(5)); }); });
}
// over 174741
Value w21071(const Call& c) { (void)c;     Value p_110846 = c[0]; 
(void)({ const Value t276803 = p_110846; ({ const Value t276804[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4521), Value(0.02)}; invoke(t276803, NM(198), SITE(182867), t276804, uint32_t(3)); }); });
(void)({ const Value t276805 = p_110846; ({ const Value t276806[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17469)}; invoke(t276805, NM(236), SITE(182868), t276806, uint32_t(2)); }); });
(void)({ const Value t276807 = p_110846; ({ const Value t276808[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t276807, NM(329), SITE(182869), t276808, uint32_t(5)); }); });
return undefined;
}
// bike 174748
Value w21072(const Call& c) { Globals& G = *now_; (void)c;     Value p_110847 = c[0]; Value a2_110848 = c[1]; Value dir_110849 = c[2]; Value t276809 = c[3]; if (t276809.undef()) t276809 = Value(object()); Value o_110850 = t276809; 
return ({ const Value t276810[] = {p_110847, made(SHAPE(1081), {Value(14.0), Value(1.0)}), a2_110848, dir_110849, ({ Obj* t276811 = object(2); t276811->put(NM(1131), Value(false)); copyInto(t276811, o_110850); Value{t276811}; })}; call(G.auto_5740, undefined, t276810, uint32_t(5)); });
}
// back 174952
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value p_110940 = c[0]; Value w_110941 = c[1]; Value h4_110942 = c[2]; 
(void)({ const Value t277130[] = {p_110940, w_110941, h4_110942, made(SHAPE(2840), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17894), TX(17895)})})}; call(G.strip3_5818, undefined, t277130, uint32_t(4)); });
(void)({ const Value t277131[] = {p_110940, w_110941, Value((-0.36)), TX(17822), TX(17823), Value(30.0)}; call(G.grass2_5789, undefined, t277131, uint32_t(6)); });
return undefined;
}
// function 175988
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p_111462 = c[0]; Value w_111463 = c[1]; Value h4_111464 = c[2]; Value q3_111465 = c[3]; 
(void)({ const Value t278591[] = {p_111462, w_111463, h4_111464, ({ Obj* t278592 = object(4); copyInto(t278592, G.NIGHTFIELD_5823); t278592->put(NM(8), Value(0.62)); t278592->put(NM(158), Value(0.34)); t278592->put(NM(428), Value(0.0)); Value{t278592}; })}; call(G.FAR13_5832, undefined, t278591, uint32_t(4)); });
Value f3_111466 = ({ const Value t278596 = ({ Value t278594; t278594 = ({ const Value t278595 = get(q3_111465, NM(317), SITE(183652)); if (t278595.none()) goto L278593; get(t278595, NM(196), SITE(183653)); }); L278593: t278594; }); truthy(t278596) ? t278596 : Value(object()); });
(void)({ const Value t278597[] = {p_111462, w_111463, Value((num(h4_111464) * 0.5)), TX(18147), TX(18148), Value(110.0), Value(0.2)}; call(G.grass2_5789, undefined, t278597, uint32_t(7)); });
if (truthy(get(f3_111466, NM(74), SITE(183654)))) {
{
(void)({ const Value t278598[] = {p_111462, Value((-0.1)), Value(0.5), Value((num(h4_111464) * 0.34)), Value(object())}; call(G.rail2_5794, undefined, t278598, uint32_t(5)); });
(void)({ const Value t278599 = p_111462; ({ const Value t278600[] = {glue({TX(18149), Value(((num(h4_111464) * 0.34) + 0.34)), TX(18150), Value(((num(h4_111464) * 0.34) + 0.2)), TX(18151), Value(((num(h4_111464) * 0.34) + 0.34)), TX(1673), Value(((num(h4_111464) * 0.34) + 0.64)), TX(18150), Value(((num(h4_111464) * 0.34) + 0.5)), TX(4474), Value(((num(h4_111464) * 0.34) + 0.64)), TX(3739)}), ({ const Value t278601 = p_111462; ({ const Value t278602[] = {Value(0.0), Value(((num(h4_111464) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_111464) * 0.34) + 0.64)), listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}; invoke(t278601, NM(251), SITE(183655), t278602, uint32_t(7)); }); }), G.INK22_5781, Value(0.004)}; invoke(t278599, NM(232), SITE(183656), t278600, uint32_t(4)); }); });
(void)({ const Value t278603[] = {p_111462, Value(1.5), Value(2.1), Value((num(h4_111464) * 0.34)), Value(object())}; call(G.rail2_5794, undefined, t278603, uint32_t(5)); });
}
} else {
{
(void)({ const Value t278604[] = {p_111462, Value((-0.1)), Value(0.4), Value((num(h4_111464) * 0.34)), made(SHAPE(1075), {Value(1.0)})}; call(G.rail2_5794, undefined, t278604, uint32_t(5)); });
(void)({ const Value t278605 = p_111462; ({ const Value t278606[] = {Value(0.4), Value(((num(h4_111464) * 0.34) + 0.5)), Value(function(w21301, "", 1, {}, 2)), Value((-0.8))}; invoke(t278605, NM(447), SITE(183657), t278606, uint32_t(4)); }); });
(void)({ const Value t278607[] = {p_111462, Value(1.72), Value(2.1), Value((num(h4_111464) * 0.34)), made(SHAPE(1075), {Value(1.0)})}; call(G.rail2_5794, undefined, t278607, uint32_t(5)); });
}
}
return undefined;
}
// function 176161
Value w21340(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_111589 = c[0]; 
(void)({ const Value t278864 = p2_111589; ({ const Value t278865[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t278866 = listed({TX(17838), TX(18030), TX(17060), TX(18183)}); element(t278866, i_111588->v); }), G.INK22_5781, Value(0.002), Value(0.0018)}; invoke(t278864, NM(152), SITE(183787), t278865, uint32_t(8)); }); });
if (!truthy(i_111588->v)) {
{
(void)({ const Value t278867 = p2_111589; ({ const Value t278868[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18184), G.INK22_5781, Value(0.0018)}; invoke(t278867, NM(236), SITE(183788), t278868, uint32_t(4)); }); });
(void)({ const Value t278869 = p2_111589; ({ const Value t278870[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18185), G.INK22_5781, Value(0.0), Value(0.0014)}; invoke(t278869, NM(152), SITE(183789), t278870, uint32_t(8)); }); });
(void)({ const Value t278871 = p2_111589; ({ const Value t278872[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17838), Value(0.0)}; invoke(t278871, NM(236), SITE(183790), t278872, uint32_t(3)); }); });
(void)({ const Value t278873 = p2_111589; ({ const Value t278874[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18186), Value(0.0018)}; invoke(t278873, NM(198), SITE(183791), t278874, uint32_t(3)); }); });
(void)({ const Value t278875[] = {p2_111589, TX(18187), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17836)}; call(G.hand5_5825, undefined, t278875, uint32_t(6)); });
}
}
return undefined;
}
// what 176180
Value w21344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111598 = c[0]; 
return ({ const Value t278891 = p2_111598; ({ const Value t278892[] = {TX(18189), TX(18190), G.INK22_5781, Value(0.004)}; invoke(t278891, NM(232), SITE(183799), t278892, uint32_t(4)); }); });
}
// function 176289
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111662 = c[0]; 
(void)({ const Value t279058[] = {p2_111662, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5834, undefined, t279058, uint32_t(4)); });
(void)({ const Value t279059[] = {p2_111662, TX(17842), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5825, undefined, t279059, uint32_t(5)); });
(void)({ const Value t279060[] = {p2_111662, TX(17843), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5825, undefined, t279060, uint32_t(5)); });
(void)({ const Value t279061[] = {p2_111662, TX(17844), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5825, undefined, t279061, uint32_t(5)); });
(void)({ const Value t279062[] = {p2_111662, TX(17845), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5825, undefined, t279062, uint32_t(5)); });
(void)({ const Value t279063 = p2_111662; ({ const Value t279064[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18213), Value(0.003)}; invoke(t279063, NM(198), SITE(183879), t279064, uint32_t(3)); }); });
(void)({ const Value t279065 = p2_111662; ({ const Value t279066[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18213), Value(0.003)}; invoke(t279065, NM(198), SITE(183880), t279066, uint32_t(3)); }); });
(void)({ const Value t279067[] = {p2_111662, TX(17846), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5825, undefined, t279067, uint32_t(5)); });
(void)({ const Value t279068[] = {p2_111662, TX(17847), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5825, undefined, t279068, uint32_t(5)); });
(void)({ const Value t279069 = p2_111662; ({ const Value t279070[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17469), Value(0.002)}; invoke(t279069, NM(198), SITE(183881), t279070, uint32_t(3)); }); });
(void)({ const Value t279071 = p2_111662; ({ const Value t279072[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17469), Value(0.002)}; invoke(t279071, NM(198), SITE(183882), t279072, uint32_t(3)); }); });
return undefined;
}
// ricknear 176472
Value w21406(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111786 = c[0]; 
return ({ const Value t279324[] = {Value(1.7), Value(0.0), Value(function(w21407, "", 4, {}, 2)), made(SHAPE(2879), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17810), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21408, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279324, uint32_t(4)); });
}
// back 177044
Value w21497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(527), SITE(184792)), NM(126), SITE(184793)))) {
{
(void)({ const Value t280105 = get(self, NM(527), SITE(184794)); invoke(t280105, NM(859), SITE(184795), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2388), SITE(184796)), NM(126), SITE(184797)))) {
return ({ const Value t280106 = get(self, NM(2388), SITE(184798)); invoke(t280106, NM(562), SITE(184799), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t280108 = !truthy(get(self, NM(77), SITE(184800))); !t280108 ? Value(t280108) : ({ const Value t280107 = get(self, NM(4100), SITE(184801)); invoke(t280107, NM(4104), SITE(184802), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_111972 = ({ const Value t280109 = get(self, NM(339), SITE(184803)); ({ const Value t280110[] = {TX(18319)}; invoke(t280109, NM(2417), SITE(184804), t280110, uint32_t(1)); }); });
(void)({ Value t280112; t280112 = ({ const Value t280113 = b_111972; if (t280113.none()) goto L280111; invoke(t280113, NM(4102), SITE(184805), nullptr, uint32_t(0)); }); L280111: t280112; });
return Value(!!truthy(b_111972));
}
// function 177086
Value w21500(const Call& c) { (void)c;   const double id_111979 = num(c.fn->held_()[0]);  Value l_111981 = c[0]; 
return Value(equal(get(l_111981, NM(49), SITE(184899)), Value(id_111979)));
}
// main 177394
Value w21554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112099 = c[0]; Value t280696 = c[1]; if (t280696.undef()) t280696 = TX(2); Value small11_112100 = t280696; 
if (!truthy(c2_112099)) {
return TX(2);
}
double n3_112101 = (num(({ const Value t280697 = get(self, NM(74), SITE(185483)); ({ const Value t280698[] = {c2_112099}; invoke(t280697, NM(2), SITE(185484), t280698, uint32_t(1)); }); })) - 1.0);
return glue({TX(18386), Value(n3_112101), TX(14040), (truthy(get(c2_112099, NM(879), SITE(185485))) ? TX(14041) : TX(2)), TX(14047), ({ const Value t280699[] = {get(c2_112099, NM(2009), SITE(185486))}; call(G.h3_5857, undefined, t280699, uint32_t(1)); }), (truthy(({ const Value t280701[] = {c2_112099}; call(G.sum4_5860, undefined, t280701, uint32_t(1)); })) ? glue({TX(18387), ({ const Value t280700[] = {c2_112099}; call(G.sum4_5860, undefined, t280700, uint32_t(1)); }), TX(4842)}) : TX(2)), (truthy(({ const Value t280704 = get(c2_112099, NM(879), SITE(185488)); truthy(t280704) ? t280704 : small11_112100; })) ? glue({TX(18288), ({ const Value t280702[] = {({ const Value t280703 = get(c2_112099, NM(879), SITE(185487)); truthy(t280703) ? t280703 : small11_112100; })}; call(G.h3_5857, undefined, t280702, uint32_t(1)); }), TX(18275)}) : TX(2)), TX(4882)});
}
// off2 178969
Value w21807(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5878, NM(966), SITE(187230)), NM(2370), SITE(187231)), Value(0.0), 1) && !less(get(get(G.host3_5878, NM(966), SITE(187232)), NM(1893), SITE(187233)), Value(0.0), 2)));
}
// bDown 179063
Value w21830(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6051 = Value(false)); (call(G.live2_5984, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6055, undefined, nullptr, uint32_t(0)) : call(G.downDown_6052, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6031, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t282577 = less(get(get(G.host3_5878, NM(966), SITE(187311)), NM(1420), SITE(187312)), Value(0.0), 1); t282577 ? Value(t282577) : ({ const Value t282576[] = {Value(true)}; call(G.power_6032, undefined, t282576, uint32_t(1)); }); }); (({ const Value t282578[] = {Value(true)}; call(G.crank6_6040, undefined, t282578, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5953, undefined, nullptr, uint32_t(0))) ? f6332(Value(true)) : (truthy(({ const Value t282582 = ({ const bool t282581 = equal(get(G.S36_5897, NM(1047), SITE(187314)), TX(38)); !t282581 ? Value(t282581) : get(get(get(G.S36_5897, NM(957), SITE(187315)), NM(1459), SITE(187316)), NM(2438), SITE(187317)); }); !truthy(t282582) ? t282582 : Value(less(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t282579 = G.host3_5878; ({ const Value t282580[] = {TX(3080)}; invoke(t282579, NM(2366), SITE(187313), t282580, uint32_t(1)); }); }) : (truthy(call(G.auto2_6054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6055, undefined, nullptr, uint32_t(0)) : call(G.downDown_6052, undefined, nullptr, uint32_t(0)))))));
}
// function 179110
Value w21846(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112554 = c.fn->held_()[0];   
(void)(G.woke_6062 = ({ const Value t282624 = global(NM(1058), SITE(187350)); invoke(t282624, NM(966), SITE(187351), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t282627 = equal(q2_112554, TX(13915)); !t282627 ? Value(t282627) : ({ const Value t282625 = get(G.body2_5871, NM(18), SITE(187352)); ({ const Value t282626[] = {TX(4795)}; invoke(t282625, NM(2393), SITE(187353), t282626, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6063, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// talks 179428
Value w21894(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t282839[] = {TX(18725), TX(18726), G.TALK_4747, get(get(G.S36_5897, NM(2335), SITE(187579)), NM(2335), SITE(187580))}; call(G.ask_6106, undefined, t282839, uint32_t(4)); }), (truthy(get(get(G.S36_5897, NM(2335), SITE(187587)), NM(2335), SITE(187588))) ? ({ Value t282842 = (truthy(lengthOf(get(G.pa_5879, NM(1007), SITE(187583)), SITE(187584))) ? ({ const Value t282840[] = {TX(18727), TX(18728), G.WHO_4749, get(get(G.S36_5897, NM(2335), SITE(187581)), NM(936), SITE(187582))}; call(G.ask_6106, undefined, t282840, uint32_t(4)); }) : TX(2)); add(t282842, ({ const Value t282841[] = {TX(18729), TX(18730), G.WILD4_4748, get(get(G.S36_5897, NM(2335), SITE(187585)), NM(1071), SITE(187586))}; call(G.ask_6106, undefined, t282841, uint32_t(4)); })); }) : TX(2)), ({ const Value t282843[] = {TX(18731), TX(18732), listed({TX(18733), TX(18734), TX(18735), TX(18736)}), get(get(G.S36_5897, NM(2335), SITE(187589)), NM(1735), SITE(187590))}; call(G.ask_6106, undefined, t282843, uint32_t(4)); })});
}
// function 179466
Value w21921(const Call& c) { Globals& G = *now_; (void)c;     Value k_112650 = c[0]; 
return ({ const Value t283051[] = {add(TX(18914), k_112650), (equal(k_112650, TX(1166)) ? TX(18915) : TX(18916)), listed({listed({Value(0.0), TX(18828)}), listed({Value((truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18874)})}), Value((truthy(({ const Value t283052[] = {k_112650}; call(G.lively_271, undefined, t283052, uint32_t(1)); })) ? (truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_112650, TX(1166)) ? TX(18917) : TX(18918))}; call(G.ask_6106, undefined, t283051, uint32_t(5)); });
}
// padPart 179474
Value w21929(const Call& c) { (void)c;     const Value t283075 = listOf(c[0]); Value n3_112658 = element(t283075, 0.0); Value x_112659 = element(t283075, 1.0); Value y_112660 = element(t283075, 2.0); Value i_112661 = c[1]; Value side7_112662 = c[2]; 
Value c2_112663 = add(TX(613), n3_112658); bool r_112664 = equal(side7_112662, TX(9)); double ly2_112665 = ((-229.0) + ((19.0 + (42.0 * num(i_112661))) * 1.875)); double ex_112666 = (r_112664 ? 330.0 : 0.0); double bend3_112667 = (r_112664 ? (312.0 - (num((less(i_112661, Value(3.0), 1) ? Value((7.0 - num(i_112661))) : i_112661)) * 5.0)) : (18.0 + (num((less(i_112661, Value(3.0), 1) ? Value((7.0 - num(i_112661))) : i_112661)) * 5.0)));
return glue({TX(18938), Value(ex_112666), TX(1), Value(ly2_112665), TX(220), Value(bend3_112667), TX(1), Value(ly2_112665), TX(220), x_112659, TX(1), y_112660, TX(18939), x_112659, TX(18940), y_112660, TX(18941)});
}
// function 180189
Value w22077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t283826 = equal(get(G.S36_5897, NM(1047), SITE(188459)), TX(2832)); !t283826 ? Value(t283826) : call(G.togDemo_6083, undefined, nullptr, uint32_t(0)); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f51, "townfolk.js:57 of3"},
{(const void*)w153, "germanykit.js:31 function"},
{(const void*)w156, "germanykit.js:34 tree"},
{(const void*)f271, "window.js:20 hall"},
{(const void*)w277, "window.js:22 function"},
{(const void*)f282, "germanyland.js:84 sun"},
{(const void*)f328, "road.js:114 bend3"}, {(const void*)w328, "road.js:114 bend3"},
{(const void*)w361, "road.js:150 function"},
{(const void*)w384, "road.js:28 function"},
{(const void*)w455, "road.js:215 lanesEach"},
{(const void*)w597, "figure.js:207 bowl"},
{(const void*)w618, "figure.js:211 book"},
{(const void*)w675, "figure.js:215 balls"},
{(const void*)f685, "fauna.js:159 horn3"},
{(const void*)w744, "wildkin.js:56 function"},
{(const void*)w790, "stationroom.js:15 function"},
{(const void*)w868, "roadstop.js:52 glow"},
{(const void*)w903, "restplace.js:43 function"},
{(const void*)g938, "stationlocal.js:14 hop"}, {(const void*)w938, "stationlocal.js:14 hop"},
{(const void*)w965, "stationlocal.js:62 function"},
{(const void*)g1022, "stationlocal.js:99 function"}, {(const void*)w1022, "stationlocal.js:99 function"},
{(const void*)w1036, "stationlocal.js:110 function"},
{(const void*)g1203, "stationwild.js:39 function"}, {(const void*)w1203, "stationwild.js:39 function"},
{(const void*)g1225, "stationwild.js:52 function"}, {(const void*)w1225, "stationwild.js:52 function"},
{(const void*)w1310, "stationrest.js:54 function"},
{(const void*)w1321, "stationrest.js:58 function"},
{(const void*)g1365, "stationrest.js:75 function"}, {(const void*)w1365, "stationrest.js:75 function"},
{(const void*)g1396, "stationmoonrest.js:37 function"}, {(const void*)w1396, "stationmoonrest.js:37 function"},
{(const void*)w1536, "stationlife.js:238 function"},
{(const void*)w1643, "carart.js:1234 function"},
{(const void*)f1685, "carart.js:1350 drawCar"}, {(const void*)w1685, "carart.js:1350 drawCar"},
{(const void*)w1713, "carart.js:1397 function"},
{(const void*)f1768, "skylight.js:9 above"},
{(const void*)f1806, "weather.js:240 sunAt"},
{(const void*)w1816, "weatherview.js:22 function"},
{(const void*)w1942, "roadpaint.js:68 function"},
{(const void*)f1989, "roadpaint.js:106 lights"},
{(const void*)w2016, "light.js:140 function"},
{(const void*)f2058, "roadview.js:362 up6"},
{(const void*)f2200, "roadview.js:590 dim15"},
{(const void*)f2343, "roadview.js:215 sees3"},
{(const void*)f2500, "nevadaview.js:63 rigTrailer"}, {(const void*)w2500, "nevadaview.js:63 rigTrailer"},
{(const void*)w2784, "stalls.js:51 function"},
{(const void*)f2853, "asiaview.js:161 sand"},
{(const void*)f2873, "asiaview.js:386 f3"},
{(const void*)f2897, "asiaplaces.js:58 h4"},
{(const void*)f2928, "asiaplaces.js:128 railway"},
{(const void*)f2945, "africaplaces.js:41 R4"},
{(const void*)f3058, "floridaplaces.js:69 cane"},
{(const void*)f3089, "floridaplaces.js:138 rider6"},
{(const void*)w3106, "moonlock.js:42 function"},
{(const void*)w3135, "moontown.js:142 fig"},
{(const void*)f3247, "mooncity.js:140 flood"}, {(const void*)w3247, "mooncity.js:140 flood"},
{(const void*)f3416, "moonrest.js:12 lockhouse"}, {(const void*)w3416, "moonrest.js:12 lockhouse"},
{(const void*)f3442, "dreamview.js:51 r"},
{(const void*)w3561, "japantokyo.js:124 function"},
{(const void*)w3604, "japantokyo.js:176 function"},
{(const void*)f3658, "japantowns.js:28 machiya"},
{(const void*)f3849, "bridges.js:19 rail3"},
{(const void*)w3865, "bridges.js:48 function"},
{(const void*)f4001, "gallery.js:19 W9"},
{(const void*)f4016, "portal.js:40 back5"},
{(const void*)f4017, "portal.js:43 ringP"},
{(const void*)f4067, "fans.js:32 limb6"},
{(const void*)f4074, "fans.js:50 y"},
{(const void*)w4281, "form3.js:122 function"},
{(const void*)f4290, "form3.js:129 back5"},
{(const void*)f4309, "form3.js:167 b1"},
{(const void*)w4329, "form3.js:195 function"},
{(const void*)w4433, "meet.js:10 blind"},
{(const void*)w4437, "meet.js:11 at"},
{(const void*)w4534, "tokyo.js:35 function"},
{(const void*)w4633, "solid.js:8 tone"},
{(const void*)w4643, "solid.js:12 function"},
{(const void*)f4779, "solid.js:114 at15"},
{(const void*)f4907, "rows.js:6 rowsOf"},
{(const void*)w4953, "rear.js:52 function"},
{(const void*)w5103, "builder.js:66 function"},
{(const void*)w5108, "builder.js:88 function"},
{(const void*)f5128, "builder.js:122 under14"},
{(const void*)w5333, "career.js:439 function"},
{(const void*)w5370, "career.js:699 function"},
{(const void*)f5517, "shopyard.js:23 rick"},
{(const void*)w5710, "shopollie.js:154 at"},
{(const void*)f5716, "shopdrive.js:17 plan7"}, {(const void*)w5716, "shopdrive.js:17 plan7"},
{(const void*)f5764, "shophome.js:41 still10"}, {(const void*)w5764, "shophome.js:41 still10"},
{(const void*)w5810, "shophome.js:67 function"},
{(const void*)w5842, "shopshed.js:26 function"},
{(const void*)w6055, "shopacts.js:39 function"},
{(const void*)w6236, "shopbig.js:52 view"},
{(const void*)w6238, "shopbig.js:54 function"},
{(const void*)w6414, "units.js:23 s"},
{(const void*)w6635, "dials2.js:225 back"},
{(const void*)f6683, "dials2.js:348 T5"},
{(const void*)w6725, "dials2.js:438 function"},
{(const void*)w6745, "dials.js:32 snail"},
{(const void*)w6806, "dials.js:137 ticks"},
{(const void*)w6810, "dials.js:140 ring"},
{(const void*)w6815, "dials.js:144 function"},
{(const void*)w6838, "dials.js:179 live"},
{(const void*)w7001, "dials.js:464 function"},
{(const void*)w7016, "dials.js:523 function"},
{(const void*)w7037, "dials.js:577 state"},
{(const void*)w7043, "clocks.js:6 mix2"},
{(const void*)w7061, "clocks.js:27 M"},
{(const void*)w7063, "clocks.js:27 S"},
{(const void*)w7143, "clocks.js:261 function"},
{(const void*)w7165, "clocks.js:302 function"},
{(const void*)w7199, "report.js:23 fault"},
{(const void*)w7268, "roadshape.js:78 tracksOf"},
{(const void*)w7314, "peoples.js:15 peopleAt"},
{(const void*)w7324, "peoples.js:19 za"},
{(const void*)w7353, "townfolk.js:29 function"},
{(const void*)w7662, "pumproofs.js:70 text"},
{(const void*)f7673, "germanystation.js:36 face5"},
{(const void*)w7709, "germanystation.js:104 lorries"},
{(const void*)w7834, "germanysights.js:18 winding"},
{(const void*)w7841, "germanysights.js:42 containers"},
{(const void*)w7859, "germanysights.js:83 fairycastle"},
{(const void*)w7887, "germanysights.js:128 ruin"},
{(const void*)w8027, "germanylittles.js:8 table"},
{(const void*)w8035, "germanylittles.js:22 pigeons"},
{(const void*)w8075, "germanylittles.js:96 wheelmonument"},
{(const void*)w8093, "europe.js:14 heather"},
{(const void*)w8095, "europe.js:14 function"},
{(const void*)w8320, "roadsolid.js:39 ours"},
{(const void*)w8352, "roadroom.js:54 dirt"},
{(const void*)w8413, "roadround.js:5 slow"},
{(const void*)w8454, "traffic.js:65 over"},
{(const void*)w8503, "figure.js:16 phone"},
{(const void*)w8554, "figure.js:68 clap"},
{(const void*)w8561, "figure.js:75 aim"},
{(const void*)w8633, "fauna.js:14 P5"},
{(const void*)w8854, "roadstop.js:89 roomOf"},
{(const void*)w8857, "roadstop.js:94 doorOf"},
{(const void*)w8933, "stationlocal.js:17 function"},
{(const void*)w8963, "stationrest.js:28 meal"},
{(const void*)g9028, "stationplays.js:104 function"}, {(const void*)w9028, "stationplays.js:104 function"},
{(const void*)w9073, "stationplays.js:127 function"},
{(const void*)w9093, "stationlife.js:31 function"},
{(const void*)g9095, "stationlife.js:45 step4"}, {(const void*)w9095, "stationlife.js:45 step4"},
{(const void*)w9124, "stationlife.js:90 pet"},
{(const void*)f9156, "stationlife.js:115 shut3"},
{(const void*)w9201, "stationlife.js:177 function"},
{(const void*)w9209, "stationlife.js:185 function"},
{(const void*)w9214, "stationlife.js:190 function"},
{(const void*)w9304, "stationlife.js:264 bike"},
{(const void*)w9398, "bodylight.js:5 clamp7"},
{(const void*)w9424, "paint.js:85 draw"},
{(const void*)w9448, "carart.js:1158 num3"},
{(const void*)f9515, "carart.js:1343 on13"},
{(const void*)w9710, "cloudpaint.js:24 dice3"},
{(const void*)w9739, "cloudpaint.js:153 function"},
{(const void*)w9757, "cloudpaint.js:178 function"},
{(const void*)w9764, "leaf.js:5 wipe"},
{(const void*)w9880, "wild.js:74 dwarf"},
{(const void*)w9944, "weatherview.js:55 things"},
{(const void*)f9990, "weatherview.js:155 pale2"},
{(const void*)w10147, "shopwrecks.js:107 state"},
{(const void*)w10286, "roadview.js:136 function"},
{(const void*)w10290, "roadview.js:142 bush"},
{(const void*)w10292, "roadview.js:145 spiky"},
{(const void*)w10304, "roadview.js:156 set3"},
{(const void*)w10309, "roadview.js:157 function"},
{(const void*)w10412, "alpsvillage.js:24 function"},
{(const void*)w10503, "alpsregions.js:7 function"},
{(const void*)w10622, "nevadaview.js:18 glow2"},
{(const void*)w10628, "nevadaview.js:25 many"},
{(const void*)w10656, "nevadaview.js:91 dusk"},
{(const void*)w10748, "nevadaview.js:296 nosedown"},
{(const void*)w10902, "nevadasights.js:8 cars2"},
{(const void*)w10920, "nevadasights.js:29 speedrun"},
{(const void*)w10966, "nevadasights.js:81 function"},
{(const void*)w11060, "nevadalittles.js:22 tent"},
{(const void*)w11108, "nevadalittles.js:90 goldcar"},
{(const void*)w11190, "nevadalittles.js:186 rvbreak"},
{(const void*)w11219, "nevadacity.js:51 function"},
{(const void*)f11409, "africalittles.js:56 on13"},
{(const void*)w11460, "africaview.js:6 inside6"},
{(const void*)w11510, "africaview.js:54 function"},
{(const void*)w11581, "stalls.js:22 function"},
{(const void*)w11590, "africamarket.js:6 buyers"},
{(const void*)w11625, "africamarket.js:33 pots"},
{(const void*)w11735, "asiaview.js:197 function"},
{(const void*)w11847, "asiaplaces.js:7 shade5"},
{(const void*)w11857, "asiaplaces.js:23 cones"},
{(const void*)w11881, "asiaplaces.js:168 function"},
{(const void*)f11983, "africaplaces.js:94 band6"},
{(const void*)w12024, "africaplaces.js:162 function"},
{(const void*)w12115, "africa.js:56 function"},
{(const void*)w12263, "asia.js:79 species"},
{(const void*)f12372, "floridaview.js:199 g"},
{(const void*)w12450, "floridaview.js:287 cropduster"},
{(const void*)w12451, "floridaview.js:292 fireflies"},
{(const void*)w12455, "floridaview.js:293 function"},
{(const void*)w12517, "floridaplaces.js:158 function"},
{(const void*)w12661, "floridacity.js:9 function"},
{(const void*)w12715, "florida.js:58 species"},
{(const void*)w12769, "moonlock.js:30 lockState"},
{(const void*)w12783, "moonplace.js:28 function"},
{(const void*)w12855, "moontown.js:15 door2"},
{(const void*)w12950, "mooncity.js:11 tubesAt"},
{(const void*)w13004, "mooncity.js:239 function"},
{(const void*)w13059, "moonlockview.js:118 FAKE"},
{(const void*)w13415, "japanplaces.js:35 kannon"},
{(const void*)w13487, "japanroad.js:13 posts"},
{(const void*)w13524, "japanlittles.js:60 function"},
{(const void*)w13526, "japanlittles.js:61 function"},
{(const void*)w13656, "japan.js:6 ridge6"},
{(const void*)w13692, "japan.js:129 function"},
{(const void*)w13990, "sites.js:109 tractor"},
{(const void*)w14084, "sites.js:284 build"},
{(const void*)w14151, "close.js:38 function"},
{(const void*)f14187, "moon.js:50 across3"}, {(const void*)w14187, "moon.js:50 across3"},
{(const void*)w14286, "moon.js:133 function"},
{(const void*)w14296, "moon.js:139 function"},
{(const void*)w14334, "moon.js:158 o"},
{(const void*)w14350, "moon.js:161 o"},
{(const void*)w14434, "form3.js:8 span5"},
{(const void*)w14445, "form3.js:47 make4"},
{(const void*)w14451, "form3.js:90 half"},
{(const void*)w14476, "houses.js:8 function"},
{(const void*)f14510, "lineup.js:35 k"},
{(const void*)w14537, "cast.js:17 function"},
{(const void*)w14667, "scene.js:150 function"},
{(const void*)f14686, "scene.js:162 U2"},
{(const void*)f14691, "scene.js:164 W9"},
{(const void*)f14696, "scene.js:170 W9"},
{(const void*)w14711, "scene.js:181 function"},
{(const void*)w14813, "scene.js:285 function"},
{(const void*)f14979, "solid.js:156 need3"},
{(const void*)w15012, "traffic.js:78 back"},
{(const void*)w15064, "traffic.js:182 nose"},
{(const void*)w15094, "traffic.js:248 lid"},
{(const void*)w15176, "traffic.js:367 back"},
{(const void*)w15197, "traffic.js:416 nose"},
{(const void*)w15277, "traffic.js:548 rear"},
{(const void*)w15282, "traffic.js:557 front"},
{(const void*)w15370, "traffic.js:675 function"},
{(const void*)w15409, "eight.js:286 draw"},
{(const void*)f15676, "icons.js:309 p"},
{(const void*)w15745, "cars3.js:199 bonnet"},
{(const void*)w15812, "cars2.js:374 dash"},
{(const void*)w16061, "herd.js:9 function"},
{(const void*)w16066, "herd.js:17 function"},
{(const void*)w16165, "rubber.js:21 next"},
{(const void*)w16286, "view.js:70 function"},
{(const void*)w16363, "room.js:33 round"},
{(const void*)w16387, "room.js:64 mirror"},
{(const void*)w16478, "sides.js:7 wall4"},
{(const void*)w16565, "heat.js:35 chip"},
{(const void*)w16601, "scene.js:140 grab"},
{(const void*)w16618, "scene.js:161 script"},
{(const void*)w16678, "scene.js:399 function"},
{(const void*)w16716, "scene.js:598 opening"},
{(const void*)w16825, "ride.js:40 wide"},
{(const void*)w16832, "ride.js:52 brow"},
{(const void*)w16937, "garage.js:13 function"},
{(const void*)w16938, "garage.js:16 chip2"},
{(const void*)w16941, "garage.js:23 dyno"},
{(const void*)w17282, "surroundlife.js:187 function"},
{(const void*)w17382, "surround.js:81 function"},
{(const void*)w17477, "surround.js:166 function"},
{(const void*)w17496, "surround.js:190 function"},
{(const void*)w17553, "surround.js:288 function"},
{(const void*)w17576, "station.js:47 credits"},
{(const void*)w17588, "station.js:85 any"},
{(const void*)w17620, "station.js:142 function"},
{(const void*)w17685, "radio.js:34 function"},
{(const void*)f17855, "stage.js:119 pts3"},
{(const void*)w17883, "venue.js:7 function"},
{(const void*)w17886, "venue.js:7 function"},
{(const void*)w17900, "venue.js:43 dirt"},
{(const void*)w17933, "venue.js:99 floor"},
{(const void*)w17970, "venue.js:139 function"},
{(const void*)w17977, "venue.js:151 function"},
{(const void*)w18099, "tour.js:88 horn"},
{(const void*)g18174, "tilt.js:12 set"}, {(const void*)w18174, "tilt.js:12 set"},
{(const void*)w18232, "hello.js:53 function"},
{(const void*)w18235, "hello.js:56 fill"},
{(const void*)f18248, "hello.js:101 run9"},
{(const void*)w18324, "story.js:54 then"},
{(const void*)w18333, "story.js:70 none"},
{(const void*)w18397, "story.js:190 then"},
{(const void*)w18408, "story.js:216 tease"},
{(const void*)w18547, "story.js:437 log"},
{(const void*)w18770, "career.js:464 function"},
{(const void*)w18776, "career.js:485 title"},
{(const void*)w18792, "career.js:490 function"},
{(const void*)w18891, "career.js:569 look"},
{(const void*)w18939, "career.js:625 trial"},
{(const void*)w19090, "career.js:1007 function"},
{(const void*)w19235, "careerrun.js:103 won"},
{(const void*)w19255, "shopyard.js:4 mixc14"},
{(const void*)w19259, "shoprudy.js:6 rng2"},
{(const void*)w19399, "shopollie.js:1 lathe"},
{(const void*)w19475, "shopollie.js:103 function"},
{(const void*)w19476, "shopollie.js:103 function"},
{(const void*)w19589, "shophome.js:1 answer"},
{(const void*)w19644, "shopdrive.js:64 function"},
{(const void*)w19729, "shophome.js:97 function"},
{(const void*)w19766, "shophome.js:135 at"},
{(const void*)w19815, "shopshed.js:49 function"},
{(const void*)w19833, "shopshed.js:57 function"},
{(const void*)w19874, "shopshed.js:101 function"},
{(const void*)w19916, "shopshed.js:178 function"},
{(const void*)w20028, "shoplife.js:36 function"},
{(const void*)w20038, "shoplife.js:38 function"},
{(const void*)w20104, "shopvoice.js:33 set"},
{(const void*)w20179, "shop.js:25 speak"},
{(const void*)f20237, "shop.js:84 low9"},
{(const void*)w20295, "shopview.js:25 function"},
{(const void*)w20314, "shopview.js:43 swap"},
{(const void*)w20394, "shopbig.js:57 function"},
{(const void*)w20421, "shopfilm.js:37 hold"},
{(const void*)w20474, "firstplaces.js:68 function"},
{(const void*)w20490, "firstplaces.js:94 function"},
{(const void*)w20544, "firstevening.js:28 function"},
{(const void*)w20567, "firstevening.js:56 label"},
{(const void*)f20598, "firstevening.js:140 wob"},
{(const void*)w20625, "firstevening.js:173 note"},
{(const void*)w20626, "firstevening.js:174 notes"},
{(const void*)w20689, "tin.js:70 put"},
{(const void*)w20784, "weekcard.js:40 boy"},
{(const void*)w20845, "weekcard.js:110 back"},
{(const void*)w20912, "weekcard.js:150 function"},
{(const void*)w21060, "storyart.js:69 over"},
{(const void*)w21071, "storyart.js:79 over"},
{(const void*)w21072, "storyart.js:81 bike"},
{(const void*)w21113, "storyart.js:101 back"},
{(const void*)w21300, "storyart.js:195 function"},
{(const void*)w21340, "storyart.js:208 function"},
{(const void*)w21344, "storyart.js:209 what"},
{(const void*)w21363, "storyart.js:216 function"},
{(const void*)w21406, "storyart.js:231 ricknear"},
{(const void*)w21497, "careerview.js:81 back"},
{(const void*)w21500, "careerview.js:91 function"},
{(const void*)w21554, "careerview.js:164 main"},
{(const void*)w21807, "main.js:285 off2"},
{(const void*)w21830, "main.js:296 bDown"},
{(const void*)w21846, "main.js:300 function"},
{(const void*)w21894, "main.js:356 talks"},
{(const void*)w21921, "main.js:376 function"},
{(const void*)w21929, "main.js:381 padPart"},
{(const void*)w22077, "main.js:502 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
