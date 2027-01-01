#include "game.hpp"
// function 9149
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8637 = c.fn->held_()[0]; const Value kind3_8640 = c.fn->held_()[1]; const Value sh4_8638 = c.fn->held_()[2]; const Value all6_8642 = c.fn->held_()[3];  Value l_8657 = c[0]; 
return Value(((less(lengthOf(l_8657, SITE(201)), Value(4.0), 1) && !f15(l_8657, sh4_8638, all6_8642, name_8637, kind3_8640)) && ({ Value t373 = ({ const Value t372[] = {l_8657}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8637, TX(26)) || equal(kind3_8640, TX(27))) ? 0.0 : (equal(kind3_8640, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// h4 9624
Value f52(double e_9024, Value seed2_9010, Value id_9011, Value i_9018) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9010, Value((970.0 + e_9024)), id_9011, i_9018}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// rear 11478
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9323 = c.fn->held_()[0]; const Value low9_9327 = c.fn->held_()[1]; const double w_9326 = num(c.fn->held_()[2]); const Value near15_9330 = c.fn->held_()[3]; const Value s2_9324 = c.fn->held_()[4];  Value P15_9332 = c[0]; 
(void)({ const Value t1060 = P15_9332; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9323, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9332, Value(({ Value t1063 = element(get(q2_9323, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9323, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9327) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9323, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9332); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9323, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9326 - 5.0)); })); t1064->push(near15_9330); spread(t1064, (truthy(get(q2_9323, NM(144), SITE(507))) ? listed({add(element(get(q2_9323, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9323, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9323, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9332; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9324}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9333 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9323, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9333) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9332); spread(t1076, get(q2_9323, NM(151), SITE(510))); const Value t1076r = call(G.bump_7234, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9332, ({ const Value t1078[] = {s2_9324}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9323, P15_9332}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9332, s2_9324, ({ const Value t1079 = get(q2_9323, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9323, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9333); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9332); spread(t1081, get(q2_9323, NM(151), SITE(513))); const Value t1081r = call(G.bump_7234, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9323, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9323, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9334 = element(t1083, 0.0); Value r4_9335 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9332, x_9334, Value((num(low9_9327) - 0.4)), r4_9335}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9323, NM(154), SITE(516)))) {
{
Value v_9336 = get(q2_9323, NM(154), SITE(517)); Value d_9337 = ({ Arr* t1085 = array(1); spread(t1085, v_9336); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9336, 0.0); Value t1089 = ({ Value t1087 = element(v_9336, 2.0); add(t1087, ({ const Value t1086 = element(v_9336, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9332, d_9337, t1088, t1089, get(q2_9323, NM(155), SITE(518))); });
if (!equal(get(q2_9323, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9338 = add(element(v_9336, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9338; less(t1091, Value((num(element(v_9336, 2.0)) - 4.0)), 0); }); (void)(y_9338 = add(y_9338, Value(4.2)))) {
(void)({ const Value t1092 = P15_9332; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9336, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9338}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9336, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9338}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9323, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9332; ({ const Value t1097[] = {glue({TX(122), add(element(v_9336, 0.0), Value(1.0)), TX(69), Value((num(element(v_9336, 1.0)) * 0.62)), TX(1), add(element(v_9336, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9323; ({ const Value t1099[] = {P15_9332}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9323, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9332); spread(t1100, get(q2_9323, NM(136), SITE(525))); const Value t1100r = call(G.plate_7235, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9332; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9324}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9323; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9332, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// function 19502
Value w179(const Call& c) { (void)c;     Value f3_9857 = c[0]; 
return Value(equal(get(f3_9857, NM(83), SITE(1154)), TX(197)));
}
// function 19762
Value w194(const Call& c) { (void)c;   const Value p_9998 = c.fn->held_()[0]; const double dx_9994 = num(c.fn->held_()[1]); const double k_9993 = num(c.fn->held_()[2]); const Value D11_10002 = c.fn->held_()[3]; const double T6_10003 = num(c.fn->held_()[4]); const double dy_9995 = num(c.fn->held_()[5]);  Value v_10009 = c[0]; Value i_10010 = c[1]; 
return ({ const Value t2745 = p_9998; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10009, 0.0), Value(dx_9994)); add(t2748, Value(({ double t2747 = (num(element(v_10009, 3.0)) * k_9993); (t2747 * std::cos(num(add(element(D11_10002, i_10010), Value(T6_10003))))); }))); }), ({ Value t2750 = add(element(v_10009, 1.0), Value(dy_9995)); add(t2750, Value(({ double t2749 = (num(element(v_10009, 3.0)) * k_9993); (t2749 * std::sin(num(add(element(D11_10002, i_10010), Value(T6_10003))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// opened 23620
Value f259(Value st6_10510) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10510; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10511 = element(t3606, 0.0); Value more8_10512 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10511; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10513 = element(t3611, 0.0); Value L5_10514 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10513; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10515 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10516 = t3617; Value p_10517 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10518 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10519 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10520 = Value(object());
for (Walk t3618(more8_10512); t3618.next();) { Value t_10523 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10523; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10524 = element(t3621, 0.0); Value v_10525 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10524, TX(33)) ? ({ const Value t3622 = v_10525; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10525; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10520, k_10524, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10519; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10519; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10519; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10527 = 0.0;
for (; less(Value(i_10527), n3_10515, 0); (i_10527 = (i_10527 + 1.0))) {
{
double t_10528 = ({ double t3634 = (({ double t3633 = (-i_10527); (t3633 * G.TAU6_678); }) / num(n3_10515)); (t3634 + ((num(turn8_10516) * G.TAU6_678) / 360.0)); }); double c2_10529 = (std::cos(t_10528) / 100.0); double d_10530 = (std::sin(t_10528) / 100.0);
for (Walk t3635(listed({p_10517, plate6_10519})); t3635.next();) { Value o_10534 = t3635.now();
for (Walk t3636(L5_10514); t3636.next();) { Value l_10535 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10534, Value(c2_10529), Value(d_10530)}, 2)), Value(function(w265, "lineTo", 2, {o_10534, Value(c2_10529), Value(d_10530)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10534, Value(c2_10529), Value(d_10530)}, 2)), Value(function(w267, "closePath", 0, {o_10534}, 2)), Value(function(w268, "arc", 6, {o_10534, Value(t_10528), Value(c2_10529), Value(d_10530)}, 2))}); f239(t3637, l_10535, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10518; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10529, d_10530)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10518; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10529, d_10530)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10520, NM(339), SITE(1862)))) {
{
Value P15_10552 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10520, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10553 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10520, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10520, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10555 = 0.0;
for (; less(Value(i_10555), n3_10515, 0); (i_10555 = (i_10555 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10556 = t3649.now();
{
double t_10557 = ({ double t3651 = (({ double t3650 = (-i_10555); (t3650 * G.TAU6_678); }) / num(n3_10515)); (t3651 + ((num(turn8_10516) * G.TAU6_678) / 360.0)); }); double c2_10558 = (std::cos(t_10557) / 100.0); double d_10559 = (std::sin(t_10557) / 100.0); Value f3_10560 = Value(function(w270, "f3", 1, {g_10556, Value(c2_10558), Value(d_10559)}, 2));
(void)({ const Value t3652 = P15_10552; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10520, f3_10560}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10520, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10520; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10520, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10552, 1.0)}; call(f3_10560, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10520, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10552, 2.0)}; call(f3_10560, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10520, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10552, 3.0)}; call(f3_10560, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10520, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10552, 0.0)}; call(f3_10560, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10520, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10553, 0.0)}; call(f3_10560, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10565 = 1.0;
for (; ({ double t3673 = k_10565; (t3673 < (num(lengthOf(M7_10553, SITE(1886))) - 1.0)); }); (k_10565 = (k_10565 + 1.0))) {
(void)({ const Value t3674 = get(star3_10520, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10553, k_10565)}; call(f3_10560, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10553, k_10565), 0.0); add(t3678, element(element(M7_10553, (k_10565 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10553, k_10565), 1.0); add(t3679, element(element(M7_10553, (k_10565 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10560, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10517, q2_10518, Value(1.0), plate6_10519}), made(SHAPE(37), {star3_10520})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// function 24057
Value w302(const Call& c) { (void)c;     Value h4_10792 = c[0]; 
return h4_10792;
}
// sits2 24267
Value f324(Value head6_10885, Value o_10726, Value p_10729, Value tone3_10739, Value d_10728, Value base11_10749, Value ctx_10721, bool tiny_10745, Value ink2_10740, Value grey2_10760, double u_10747, Value lv_10734, Value P15_10738, Value rgb12_10759) { Globals& G = *now_; 
if ((!truthy(get(o_10726, NM(362), SITE(2618))) || !truthy(get(p_10729, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10886 = ({ const Value t4595 = get(o_10726, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10887 = get(p_10729, NM(361), SITE(2621)); Value q2_10888 = (truthy(({ const Value t4596 = get(o_10726, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10726, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10726, NM(403), SITE(2622)) : null); Value a3_10889 = ({ const Value t4598 = q2_10888; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10887, q2_10888}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10890 = (truthy(q2_10888) ? ({ const Value t4599[] = {J4_10887, made(SHAPE(46), {a3_10889})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10729, NM(363), SITE(2626))); Value c2_10891 = tone3_10739; Value R6_10892 = get(get(d_10728, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10893 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10886, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10891, undefined, t4600, uint32_t(1)); }); Value jac_10894 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10886, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10891, undefined, t4602, uint32_t(1)); }); Value dark5_10895 = ({ const Value t4604[] = {TX(375)}; call(c2_10891, undefined, t4604, uint32_t(1)); }); Value hat3_10896 = ({ const Value t4605 = get(d_10728, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10886, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10749; set(ctx_10721, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10892)) {
{
double t_10897 = ((num(element(R6_10892, 3.0)) * M_PI) / 180.0); double x2_10898 = (std::sin(t_10897) * num(element(R6_10892, 2.0))); double y2_10899 = (std::cos(t_10897) * num(element(R6_10892, 2.0)));
(void)({ const Value t4608 = (tiny_10745 ? ink2_10740 : ({ const Value t4607[] = {TX(376)}; call(c2_10891, undefined, t4607, uint32_t(1)); })); set(ctx_10721, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10721, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10721, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10721; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10721; ({ const Value t4613[] = {Value((num(element(R6_10892, 0.0)) - x2_10898)), Value((num(element(R6_10892, 1.0)) - y2_10899))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10721; ({ const Value t4615[] = {add(element(R6_10892, 0.0), Value(x2_10898)), add(element(R6_10892, 1.0), Value(y2_10899))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10721; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10888; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10888, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10888, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10745); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10896) ? dark5_10895 : skin4_10893); set(ctx_10721, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10889, get(q2_10888, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10900 = t4621.now();
(void)({ const Value t4623 = ctx_10721; ({ const Value t4624[] = {f3_10900}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10894, (truthy(hat3_10896) ? dark5_10895 : skin4_10893), (truthy(hat3_10896) ? dark5_10895 : skin4_10893)}); f198(ctx_10721, L5_10890, t4626, made(SHAPE(48), {(tiny_10745 ? ink2_10740 : null), grey2_10760, Value(Jmax(0.45, (0.5 / u_10747))), (truthy(({ const Value t4625 = lv_10734; !truthy(t4625) ? t4625 : P15_10738; })) ? glue({TX(218), rgb12_10759, TX(377)}) : null)})); });
if (!truthy(get(d_10728, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10893, ({ const Value t4627[] = {({ const Value t4628 = get(w_10886, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10891, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10886, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10886, NM(297), SITE(2649))}; call(c2_10891, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10721, J4_10887, t4630, made(SHAPE(52), {(truthy(get(w_10886, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10760, Value(Jmax(0.45, (0.5 / u_10747))), (tiny_10745 ? ink2_10740 : null), G.GLASS_681, lv_10734})); });
}
return undefined;
}
// function 24792
Value w344(const Call& c) { (void)c;   const Value A3_11022 = c.fn->held_()[0]; const Value B14_11023 = c.fn->held_()[1]; const Value base11_10749 = c.fn->held_()[2]; const Value ctx_10721 = c.fn->held_()[3]; const Value line10_11011 = c.fn->held_()[4]; const Value tone3_10739 = c.fn->held_()[5]; const double u_10747 = num(c.fn->held_()[6]);   
(void)f340(A3_11022, B14_11023, ctx_10721);
(void)({ const Value t5341 = base11_10749; set(ctx_10721, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11022, ctx_10721, tone3_10739); set(ctx_10721, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10721; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10747, ctx_10721, base11_10749);
(void)({ const Value t5345 = line10_11011; set(ctx_10721, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10721; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// V5 37329
Value f376(Value a2_11240, Value b_11241, double s2_11237, double y_11238) { 
return glue({TX(89), Value((num(a2_11240) * s2_11237)), TX(1), Value((y_11238 + 2.4)), TX(481), Value(((less(b_11241, a2_11240, 1) ? 2.4 : (-2.4)) * s2_11237)), TX(482), Value(((num(b_11241) - (less(b_11241, a2_11240, 1) ? 2.4 : (-2.4))) * s2_11237)), TX(1), Value(y_11238), TX(483), Value(((less(b_11241, a2_11240, 1) ? 2.4 : (-2.4)) * s2_11237)), TX(484), Value(((less(b_11241, a2_11240, 1) ? 2.4 : (-2.4)) * s2_11237)), TX(485), Value(((num(b_11241) - 1.0) * s2_11237)), TX(1), Value((y_11238 + 14.0)), TX(69), Value((num(add(a2_11240, Value(1.0))) * s2_11237)), TX(1), Value((y_11238 + 14.0)), TX(91)});
}
// function 40937
Value w547(const Call& c) { (void)c;     Value R6_12538 = c[0]; 
return Value((truthy(get(R6_12538, NM(90), SITE(4966))) ? 1.0 : 0.0));
}
// h4 41332
Value f559(double a2_12646, Value b_12647, Value world_12625, Value dom_12636, Value c2_12633) { Globals& G = *now_; 
return ({ const Value t8122[] = {get(world_12625, NM(492), SITE(5077)), Value((1820.0 + a2_12646)), (truthy(dom_12636) ? add(Value(7000.0), get(c2_12633, NM(632), SITE(5078))) : Value(double(i32((num(get(c2_12633, NM(486), SITE(5079))) / 100.0)) | i32(0.0)))), b_12647}; call(G.hash_268, undefined, t8122, uint32_t(4)); });
}
// modern 41599
Value f572(Value P15_12725, double a2_12726, double w_12727, double h4_12728, double i_12729, Value m3_12730, Value shops_12731) { 
Value q2_12733 = ({ Value t8289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t8289, double(i32((num(f573(1.0, i_12729)) * 5.0)) | i32(0.0))); }); double g_12734 = (truthy(shops_12731) ? 3.8 : 1.0); double fl_12735 = Jmax(1.0, std::floor(((h4_12728 - g_12734) / 2.72))); double up6_12736 = (((h4_12728 - g_12734) - 0.3) / fl_12735); double n3_12737 = Jmax(2.0, Jround((w_12727 / 2.6)));
(void)({ const Value t8290 = P15_12725; ({ const Value t8291[] = {Value(a2_12726), Value((-1.0)), Value(w_12727), Value((h4_12728 + 1.0)), q2_12733}; invoke(t8290, NM(476), SITE(5170), t8291, uint32_t(5)); }); });
(void)({ const Value t8292 = P15_12725; ({ const Value t8293[] = {Value((a2_12726 - 0.3)), Value(h4_12728), Value((w_12727 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t8292, NM(476), SITE(5171), t8293, uint32_t(5)); }); });
if (less(f573(2.0, i_12729), Value(0.4), 0)) {
(void)({ const Value t8294 = P15_12725; ({ const Value t8295[] = {Value((a2_12726 + (w_12727 * 0.2))), Value((h4_12728 + 0.4)), Value((w_12727 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t8294, NM(476), SITE(5172), t8295, uint32_t(5)); }); });
}
if ((less(m3_12730, Value(3.0), 1) && less(f573(3.0, i_12729), Value(0.5), 0))) {
(void)({ const Value t8296 = P15_12725; ({ const Value t8297[] = {Value((a2_12726 + (w_12727 * 0.42))), Value(g_12734), Value((w_12727 * 0.16)), Value((h4_12728 - g_12734)), ({ const Value t8298 = q2_12733; ({ const Value t8299[] = {Value(function(w574, "", 1, {}, 2))}; invoke(t8298, NM(16), SITE(5173), t8299, uint32_t(1)); }); }), Value(false)}; invoke(t8296, NM(476), SITE(5174), t8297, uint32_t(6)); }); });
}
(void)({ const Value t8300 = P15_12725; ({ const Value t8301[] = {Value((a2_12726 + 0.7)), Value((g_12734 + 0.7)), Value(n3_12737), Value(fl_12735), Value(((w_12727 - 1.0) / n3_12737)), Value(up6_12736), Value(1.5), Value(1.5), Value(((i_12729 * 3.0) + 5.0)), (less(m3_12730, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t8300, NM(569), SITE(5175), t8301, uint32_t(10)); }); });
if ((less(m3_12730, Value(3.0), 1) && less(f573(4.0, i_12729), Value(0.45), 0))) {
{ double f3_12740 = 0.0;
for (; (f3_12740 < fl_12735); (f3_12740 = (f3_12740 + 1.0))) {
(void)({ const Value t8303 = P15_12725; ({ const Value t8304[] = {Value((a2_12726 + 0.4)), Value(((g_12734 + 0.35) + (f3_12740 * up6_12736))), Value((((w_12727 - 1.0) / n3_12737) + 2.1)), Value(0.95), ({ Value t8305 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t8305, double(i32((num(f573(5.0, i_12729)) * 3.0)) | i32(0.0))); })}; invoke(t8303, NM(476), SITE(5176), t8304, uint32_t(5)); }); });
} }
}
return undefined;
}
// goods 44506
Value w608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_13048 = c[0]; Value P15_13049 = c[1]; Value a2_13050 = c[2]; Value b_13051 = c[3]; Value w_13052 = c[4]; Value h4_13053 = c[5]; Value t9119 = c[6]; if (t9119.undef()) t9119 = Value(object()); const Value t9120 = t9119; needObject(t9120); Value t9121 = get(t9120, NM(478), SITE(5721)); if (t9121.undef()) t9121 = TX(2); Value what_13054 = t9121; Value t9122 = get(t9120, NM(492), SITE(5722)); if (t9122.undef()) t9122 = Value(1.0); Value seed2_13055 = t9122; Value t9123 = get(t9120, NM(137), SITE(5723)); if (t9123.undef()) t9123 = Value(1.0); Value open11_13056 = t9123; 
if (((less(get(P15_13049, NM(302), SITE(5724)), Value(4.0), 0) || less(w_13052, Value(1.0), 0)) || less(h4_13053, Value(1.0), 0))) {
return undefined;
}
const Value t9124 = K2_13048; needObject(t9124); Value L5_13057 = get(t9124, NM(207), SITE(5725)); double on14_13059 = (num(open11_13056) * num(get(L5_13057, NM(65), SITE(5726)))); Value kind3_13060 = ({ const Value t9125[] = {what_13054, seed2_13055}; call(G.kindOf3_1369, undefined, t9125, uint32_t(2)); });

const Value t9126 = K2_13048; needObject(t9126); Value c2_13063 = get(t9126, NM(186), SITE(5727)); Value x02_13064 = ({ const Value t9127 = P15_13049; ({ const Value t9128[] = {a2_13050}; invoke(t9127, NM(477), SITE(5728), t9128, uint32_t(1)); }); }); Value x12_13065 = ({ const Value t9129 = P15_13049; ({ const Value t9130[] = {add(a2_13050, w_13052)}; invoke(t9129, NM(477), SITE(5729), t9130, uint32_t(1)); }); }); Value y02_13066 = ({ const Value t9131 = P15_13049; ({ const Value t9132[] = {add(b_13051, h4_13053)}; invoke(t9131, NM(560), SITE(5730), t9132, uint32_t(1)); }); }); Value y12_13067 = ({ const Value t9133 = P15_13049; ({ const Value t9134[] = {b_13051}; invoke(t9133, NM(560), SITE(5731), t9134, uint32_t(1)); }); }); Value G22_13068 = ({ const Value t9135 = c2_13063; ({ const Value t9136[] = {Value(0.0), y02_13066, Value(0.0), y12_13067}; invoke(t9135, NM(301), SITE(5732), t9136, uint32_t(4)); }); });
(void)({ const Value t9137 = G22_13068; ({ const Value t9138[] = {Value(0.0), ({ const Value t9139 = K2_13048; ({ const Value t9140[] = {G.LAMP_1359, Value((0.34 * on14_13059))}; invoke(t9139, NM(555), SITE(5733), t9140, uint32_t(2)); }); })}; invoke(t9137, NM(45), SITE(5734), t9138, uint32_t(2)); }); });
(void)({ const Value t9141 = G22_13068; ({ const Value t9142[] = {Value(0.3), ({ const Value t9143 = K2_13048; ({ const Value t9144[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_13059))}; invoke(t9143, NM(555), SITE(5735), t9144, uint32_t(2)); }); })}; invoke(t9141, NM(45), SITE(5736), t9142, uint32_t(2)); }); });
(void)({ const Value t9145 = G22_13068; ({ const Value t9146[] = {Value(1.0), ({ const Value t9147 = K2_13048; ({ const Value t9148[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_13059) + 0.08))}; invoke(t9147, NM(555), SITE(5737), t9148, uint32_t(2)); }); })}; invoke(t9145, NM(45), SITE(5738), t9146, uint32_t(2)); }); });
(void)({ const Value t9149 = G22_13068; set(c2_13063, NM(27), t9149, SITE(5739)); t9149; });
(void)({ const Value t9150 = c2_13063; invoke(t9150, NM(119), SITE(5740), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_13063; ({ const Value t9152[] = {x02_13064, y02_13066}; invoke(t9151, NM(326), SITE(5741), t9152, uint32_t(2)); }); });
(void)({ const Value t9153 = c2_13063; ({ const Value t9154[] = {x12_13065, y02_13066}; invoke(t9153, NM(276), SITE(5742), t9154, uint32_t(2)); }); });
(void)({ const Value t9155 = c2_13063; ({ const Value t9156[] = {x12_13065, y12_13067}; invoke(t9155, NM(276), SITE(5743), t9156, uint32_t(2)); }); });
(void)({ const Value t9157 = c2_13063; ({ const Value t9158[] = {x02_13064, y12_13067}; invoke(t9157, NM(276), SITE(5744), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = c2_13063; invoke(t9159, NM(277), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const Value t9160 = c2_13063; invoke(t9160, NM(204), SITE(5746), nullptr, uint32_t(0)); });

if (equal(kind3_13060, TX(596))) {
{
double n3_13089 = Jmax(2.0, Jround((num(h4_13053) / 0.55))); double d_13090 = ((num(h4_13053) * 0.86) / n3_13089);
{ double j_13091 = 0.0;
for (; (j_13091 < n3_13089); (j_13091 = (j_13091 + 1.0))) {
{
double y_13092 = (0.08 + (j_13091 * d_13090));
(void)({ double t9162 = (num(w_13052) - 0.24); f613(0.12, y_13092, Value(t9162), 0.05, G.WOOD2_1364, 0.75, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
{ double x_13093 = 0.2; double e_13094 = 0.0;
for (; ({ double t9164 = x_13093; (t9164 < (num(w_13052) - 0.4)); }); (e_13094 = (e_13094 + 1.0))) {
{
double u_13095 = (0.1 + (0.16 * num(({ double t9165 = e_13094; f609(t9165, j_13091, seed2_13055); })))); double v_13096 = (d_13090 * (0.42 + (0.38 * num(({ double t9166 = e_13094; f609(t9166, (j_13091 + 9.0), seed2_13055); })))));
if (less(({ double t9167 = e_13094; f609(t9167, (j_13091 + 20.0), seed2_13055); }), Value(0.86), 0)) {
(void)({ double t9170 = x_13093; f613(t9170, (y_13092 + 0.05), Value(u_13095), v_13096, ({ Value t9169 = G.BOOKS_1361; element(t9169, double(i32((num(({ double t9168 = e_13094; f609(t9168, (j_13091 + 30.0), seed2_13055); })) * 6.0)) | i32(0.0))); }), 0.82, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
(void)(x_13093 = (x_13093 + (u_13095 + 0.035)));
}
} }
}
} }
if ((less(w_13052, Value(2.4), 1) && less(f609(5.0, MISSING, seed2_13055), Value(0.7), 0))) {
(void)f614((num(w_13052) * (0.25 + (0.5 * num(f609(6.0, MISSING, seed2_13055))))), 7.0, MISSING, P15_13049, a2_13050, b_13051, seed2_13055, K2_13048, L5_13057, on14_13059);
}
}
} else {
if (equal(kind3_13060, TX(597))) {
{
{ double j_13097 = 0.0;
for (; (j_13097 < 3.0); (j_13097 = (j_13097 + 1.0))) {
{
double y_13098 = (0.3 + ((j_13097 * num(h4_13053)) * 0.27));
(void)({ double t9172 = (num(w_13052) - 0.3); f613(0.15, y_13098, Value(t9172), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
{ double x_13099 = 0.3; double e_13100 = 0.0;
for (; ({ double t9174 = x_13099; (t9174 < (num(w_13052) - 0.35)); }); (e_13100 = (e_13100 + 1.0)), (void)(x_13099 = (x_13099 + 0.34))) {
if (less(({ double t9175 = e_13100; f609(t9175, j_13097, seed2_13055); }), Value(0.74), 0)) {
{
(void)({ double t9179 = x_13099; double t9180 = (0.1 + (0.1 * num(({ double t9176 = e_13100; f609(t9176, (j_13097 + 4.0), seed2_13055); })))); f613(t9179, (y_13098 + 0.045), Value(0.2), t9180, ({ Value t9178 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t9178, double(i32((num(({ double t9177 = double(i32(e_13100) >> (u32(2.0) & 31)); f609(t9177, (j_13097 + 8.0), seed2_13055); })) * 3.0)) | i32(0.0))); }), 0.8, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
(void)({ double t9182 = (x_13099 + 0.06); double t9183 = ((y_13098 + 0.13) + (0.1 * num(({ double t9181 = e_13100; f609(t9181, (j_13097 + 4.0), seed2_13055); })))); f613(t9182, t9183, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
}
} }
}
} }
if (less(w_13052, Value(2.2), 1)) {
(void)f614((num(w_13052) * (0.3 + (0.5 * num(f609(6.0, MISSING, seed2_13055))))), 7.0, MISSING, P15_13049, a2_13050, b_13051, seed2_13055, K2_13048, L5_13057, on14_13059);
}
}
} else {
if (equal(kind3_13060, TX(598))) {
{
double n3_13101 = Jmax(1.0, Jround((num(w_13052) / 1.25)));
(void)f613(0.0, 0.0, w_13052, 0.16, G.WOOD2_1364, 0.7, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
{ double e_13102 = 0.0;
for (; (e_13102 < n3_13101); (e_13102 = (e_13102 + 1.0))) {
{
double x_13103 = ((num(w_13052) * (e_13102 + 0.5)) / n3_13101); Value q2_13104 = ({ Value t9185 = G.CLOTH2_1362; element(t9185, double(i32((num(f609(e_13102, 1.0, seed2_13055)) * 6.0)) | i32(0.0))); }); double t_13105 = Jmin((num(h4_13053) - 0.1), 1.62);
if (less(f609(e_13102, 2.0, seed2_13055), Value(0.78), 0)) {
{
(void)({ const Value t9186 = P15_13049; ({ const Value t9187[] = {listed({listed({Value((num(add(a2_13050, Value(x_13103))) - 0.24)), add(b_13051, Value((t_13105 * 0.84)))}), listed({add(add(a2_13050, Value(x_13103)), Value(0.24)), add(b_13051, Value((t_13105 * 0.84)))}), listed({add(add(a2_13050, Value(x_13103)), Value(0.17)), add(b_13051, Value((t_13105 * 0.58)))}), listed({add(add(a2_13050, Value(x_13103)), Value(0.26)), add(b_13051, Value((t_13105 * 0.34)))}), listed({Value((num(add(a2_13050, Value(x_13103))) - 0.26)), add(b_13051, Value((t_13105 * 0.34)))}), listed({Value((num(add(a2_13050, Value(x_13103))) - 0.17)), add(b_13051, Value((t_13105 * 0.58)))})}), f610(q2_13104, 0.85, K2_13048, L5_13057, on14_13059), Value(false)}; invoke(t9186, NM(562), SITE(5747), t9187, uint32_t(3)); }); });
(void)f613((x_13103 - 0.07), (t_13105 * 0.84), Value(0.14), (t_13105 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
(void)f613((x_13103 - 0.03), 0.16, Value(0.06), ((t_13105 * 0.34) - 0.16), G.DARK5_1365, 0.6, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
}
} else {
{
(void)f613((x_13103 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1364, 0.8, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
{ double i_13106 = 0.0;
for (; (i_13106 < 3.0); (i_13106 = (i_13106 + 1.0))) {
(void)({ double t9192 = ((x_13103 - 0.34) + (i_13106 * 0.24)); double t9193 = (0.12 + (0.2 * num(({ double t9189 = e_13102; f609(t9189, (i_13106 + 5.0), seed2_13055); })))); f613(t9192, 0.66, Value(0.18), t9193, ({ Value t9191 = G.CLOTH2_1362; element(t9191, double(i32((num(({ double t9190 = e_13102; f609(t9190, (i_13106 + 11.0), seed2_13055); })) * 6.0)) | i32(0.0))); }), 0.9, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_13060, TX(86))) {
{
{ double x_13107 = 0.25; double e_13108 = 0.0;
for (; ({ double t9195 = x_13107; (t9195 < (num(w_13052) - 0.3)); }); (e_13108 = (e_13108 + 1.0)), (void)(x_13107 = (x_13107 + 0.42))) {
{
double v_13109 = ({ double t9196 = (0.28 + (0.5 * double(i32(e_13108) & i32(1.0)))); (t9196 + (0.2 * num(f609(e_13108, 1.0, seed2_13055)))); }); Value q2_13110 = ({ Value t9197 = G.BLOOM_1363; element(t9197, double(i32((num(f609(e_13108, 2.0, seed2_13055)) * 4.0)) | i32(0.0))); });
(void)({ double t9198 = (x_13107 - 0.13); f613(t9198, 0.0, Value(0.26), v_13109, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
(void)({ const Value t9199 = P15_13049; ({ const Value t9200[] = {listed({listed({Value((num(add(a2_13050, Value(x_13107))) - 0.1)), add(b_13051, Value(v_13109))}), listed({add(add(a2_13050, Value(x_13107)), Value(0.1)), add(b_13051, Value(v_13109))}), listed({add(add(a2_13050, Value(x_13107)), Value(0.27)), add(add(b_13051, Value(v_13109)), Value(0.36))}), listed({Value((num(add(a2_13050, Value(x_13107))) - 0.27)), add(add(b_13051, Value(v_13109)), Value(0.36))})}), f610(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_13048, L5_13057, on14_13059), Value(false)}; invoke(t9199, NM(562), SITE(5748), t9200, uint32_t(3)); }); });
for (Walk t9201(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t9201.next();) { Value d_13111 = t9201.now();
(void)({ double t9203 = (num(add(Value(x_13107), d_13111)) - 0.08); f613(t9203, ((v_13109 + 0.3) + (0.1 * num(({ double t9202 = e_13108; f609(t9202, ((num(d_13111) * 9.0) + 4.0), seed2_13055); })))), Value(0.16), 0.15, q2_13110, 0.95, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
}
} }
if (less(w_13052, Value(2.2), 1)) {
(void)f614((num(w_13052) * 0.7), 5.0, MISSING, P15_13049, a2_13050, b_13051, seed2_13055, K2_13048, L5_13057, on14_13059);
}
}
} else {
if (equal(kind3_13060, TX(599))) {
{
{ double x_13112 = 0.8; double e_13113 = 0.0;
for (; ({ double t9205 = x_13112; (t9205 < (num(w_13052) - 0.4)); }); (e_13113 = (e_13113 + 1.0)), (void)(x_13112 = (x_13112 + 1.75))) {
{
(void)({ double t9206 = (x_13112 - 0.4); f613(t9206, 0.42, Value(0.8), 0.06, G.WOOD2_1364, 0.8, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
(void)({ double t9207 = (x_13112 - 0.03); f613(t9207, 0.0, Value(0.06), 0.42, G.DARK5_1365, 0.7, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
for (Walk t9208(listed({Value((-0.56)), Value(0.56)})); t9208.next();) { Value d_13114 = t9208.now();
if (((less(({ double t9209 = e_13113; f609(t9209, ((num(d_13114) * 9.0) + 9.0), seed2_13055); }), Value(0.66), 0) && less(add(Value(x_13112), d_13114), Value(0.2), 1)) && ({ Value t9210 = add(Value(x_13112), d_13114); less(t9210, Value((num(w_13052) - 0.2)), 0); }))) {
{
(void)({ Value t9212; t9212 = ({ const Value t9213 = P15_13049; const Value t9214 = get(t9213, NM(349), SITE(5749)); if (t9214.none()) goto L9211; ({ const Value t9215[] = {add(add(a2_13050, Value(x_13112)), d_13114), add(b_13051, Value(0.94)), Value(0.12), f610(G.SKIN2_1366, 0.7, K2_13048, L5_13057, on14_13059), Value(false)}; call(t9214, t9213, t9215, uint32_t(5)); }); }); L9211: t9212; });
(void)({ double t9218 = (num(add(Value(x_13112), d_13114)) - 0.19); f613(t9218, 0.1, Value(0.38), 0.72, ({ Value t9217 = G.CLOTH2_1362; element(t9217, double(i32((num(({ double t9216 = e_13113; f609(t9216, ((num(d_13114) * 9.0) + 20.0), seed2_13055); })) * 6.0)) | i32(0.0))); }), 0.6, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
}
}
(void)({ const Value t9219 = P15_13049; ({ const Value t9220[] = {listed({listed({listed({add(a2_13050, Value(x_13112)), add(b_13051, h4_13053)}), listed({add(a2_13050, Value(x_13112)), Value((num(add(b_13051, h4_13053)) - 0.36))})})}), f610(G.DARK5_1365, 0.6, K2_13048, L5_13057, on14_13059), Value(0.7)}; invoke(t9219, NM(210), SITE(5750), t9220, uint32_t(3)); }); });
(void)({ double t9221 = (x_13112 - 0.16); double t9222 = (num(h4_13053) - 0.5); f613(t9221, t9222, Value(0.32), 0.16, G.LAMP_1359, 1.05, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
} }
}
} else {
{
(void)f613(0.0, 0.0, w_13052, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
(void)f613(0.0, 0.78, w_13052, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
{ double x_13115 = 0.14; double e_13116 = 0.0;
for (; ({ double t9224 = x_13115; (t9224 < (num(w_13052) - 0.3)); }); (e_13116 = (e_13116 + 1.0)), (void)(x_13115 = (x_13115 + 0.36))) {
if (less(f609(e_13116, 1.0, seed2_13055), Value(0.85), 0)) {
(void)({ double t9226 = x_13115; double t9227 = (0.1 + (0.14 * num(f609(e_13116, 2.0, seed2_13055)))); f613(t9226, 0.84, Value(0.28), t9227, ({ Value t9225 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t9225, double(i32((num(f609(e_13116, 3.0, seed2_13055)) * 4.0)) | i32(0.0))); }), 0.9, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
}
} }
(void)({ double t9228 = (num(w_13052) * 0.08); double t9229 = (num(h4_13053) * 0.78); double t9230 = (num(w_13052) * 0.84); f613(t9228, t9229, Value(t9230), 0.05, G.WOOD2_1364, 0.7, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
{ double x_13117 = (num(w_13052) * 0.1); double e_13118 = 0.0;
for (; ({ double t9232 = x_13117; (t9232 < (num(w_13052) * 0.88)); }); (e_13118 = (e_13118 + 1.0)), (void)(x_13117 = (x_13117 + 0.24))) {
(void)({ double t9234 = x_13117; double t9235 = ((num(h4_13053) * 0.78) + 0.05); double t9236 = (0.14 + (0.12 * num(f609(e_13118, 6.0, seed2_13055)))); f613(t9234, t9235, Value(0.16), t9236, ({ Value t9233 = G.BOOKS_1361; element(t9233, double(i32((num(f609(e_13118, 7.0, seed2_13055)) * 6.0)) | i32(0.0))); }), 0.8, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059); });
} }
if (less(w_13052, Value(1.8), 1)) {
(void)f614((num(w_13052) * num(({ const Value t9237[] = {Value(0.25), Value(0.7), f609(8.0, MISSING, seed2_13055)}; call(G.mix3_265, undefined, t9237, uint32_t(3)); }))), 9.0, 0.62, P15_13049, a2_13050, b_13051, seed2_13055, K2_13048, L5_13057, on14_13059);
}
}
}
}
}
}
}
return undefined;
}
// function 48880
Value w714(const Call& c) { (void)c;   const Value high4_13532 = c.fn->held_()[0]; const Value e_13753 = c.fn->held_()[1]; const Value humps_13530 = c.fn->held_()[2]; const double m3_13521 = num(c.fn->held_()[3]); const Value X_13519 = c.fn->held_()[4]; const Value E2_13527 = c.fn->held_()[5]; const Value H7_13525 = c.fn->held_()[6]; const Value G22_13526 = c.fn->held_()[7];  Value u_13755 = c[0]; 
return Value(std::fabs(num(element(f684(add(e_13753, u_13755), humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 1.0))));
}
// function 48947
Value w723(const Call& c) { (void)c;     Value z_13783 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13783, 0.0)))), element(z_13783, 2.0)});
}
// joints 48589
Value f762(Value j_13911, Box* levels_13443, Box* wished_13456, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return f741(levels_13443->v, j_13911, Value(function(w763, "", 0, {j_13911, Value(reinterpret_cast<uint64_t>(wished_13456), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0)}, 2)), 8.0);
}
// function 48593
Value w766(const Call& c) { (void)c;   Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13921 = c[0]; 
return f740(c2_13921, TX(622), REG_13435);
}
// postsIn 51162
Value f887(Value w_14729, double k_14730) { Globals& G = *now_; 
Value m3_14731 = ({ const Value t12396 = w_14729; Value t12395 = get(t12396, NM(843), SITE(8035)); if (!truthy(t12395)) { t12395 = construct(global(NM(679), SITE(8037)), nullptr, uint32_t(0)); set(t12396, NM(843), t12395, SITE(8036)); } t12395; });
Value l_14732 = ({ const Value t12397 = m3_14731; ({ const Value t12398[] = {Value(k_14730)}; invoke(t12397, NM(75), SITE(8038), t12398, uint32_t(1)); }); });
if (truthy(l_14732)) {
return l_14732;
}
if (less(get(m3_14731, NM(111), SITE(8039)), Value(900.0), 1)) {
(void)({ const Value t12399 = m3_14731; invoke(t12399, NM(530), SITE(8040), nullptr, uint32_t(0)); });
}
(void)(l_14732 = Value(array()));
{ Value a2_14733 = Value(0.0);
for (; less(a2_14733, Value(100.0), 0); ) {
{
Value X_14734 = add(Value((k_14730 * 100.0)), a2_14733); Value kind3_14735 = ({ const Value t12401[] = {w_14729, add(X_14734, Value(5.0))}; call(G.postKind_1652, undefined, t12401, uint32_t(2)); }); Value e_14736 = (equal(kind3_14735, TX(305)) ? Value(0.0) : f884(w_14729, add(X_14734, Value(5.0)), kind3_14735));
if (!truthy(e_14736)) {
{
(void)(a2_14733 = add(a2_14733, Value(10.0)));
continue;
}
}
Value at19_14737 = add(X_14734, Value((Jmin(num(e_14736), 50.0) / 2.0)));
(void)(a2_14733 = add(a2_14733, e_14736));
if ((less(at19_14737, Value(((k_14730 * 100.0) + 100.0)), 3) || ((equal(kind3_14735, TX(25)) && !truthy(get(({ Value t12404 = get(get(w_14729, NM(104), SITE(8041)), NM(675), SITE(8042)); element(t12404, element(({ const Value t12402 = w_14729; ({ const Value t12403[] = {at19_14737}; invoke(t12402, NM(684), SITE(8043), t12403, uint32_t(1)); }); }), 0.0)); }), NM(699), SITE(8044)))) && less(({ const Value t12405[] = {get(w_14729, NM(492), SITE(8045)), Value(623.0), Value((num(at19_14737) / 260.0))}; call(G.noise_269, undefined, t12405, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_14735, TX(761))) {
(void)({ const Value t12406 = l_14732; ({ const Value t12407[] = {made(SHAPE(149), {at19_14737, kind3_14735, Value((less(get(({ const Value t12408 = w_14729; ({ const Value t12409[] = {at19_14737, Value(12.0)}; invoke(t12408, NM(81), SITE(8046), t12409, uint32_t(2)); }); }), NM(747), SITE(8047)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t12406, NM(2), SITE(8048), t12407, uint32_t(1)); }); });
} else {
(void)({ const Value t12410 = l_14732; ({ const Value t12411[] = {made(SHAPE(149), {at19_14737, kind3_14735, Value(0.0), Value(false)})}; invoke(t12410, NM(2), SITE(8049), t12411, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_14729, NM(680), SITE(8050)))) {
{
Value own9_14738 = l_14732;
(void)(l_14732 = ({ const Value t12412 = own9_14738; ({ const Value t12413[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t12412, NM(70), SITE(8051), t12413, uint32_t(1)); }); }));
Value n3_14739 = lengthOf(l_14732, SITE(8052)); Value b_14740 = Value(array());
(void)({ const Value t12414[] = {w_14729, Value(k_14730), b_14740}; call(G.boards3_1657, undefined, t12414, uint32_t(3)); });
{ double i_14742 = 0.0;
for (; less(Value(i_14742), n3_14739, 0); (i_14742 = (i_14742 + 1.0))) {
{
Value q2_14743 = f885(w_14729, get(({ Value t12416 = l_14732; element(t12416, i_14742); }), NM(477), SITE(8053))); Value kind3_14744 = get(({ Value t12417 = l_14732; element(t12417, i_14742); }), NM(83), SITE(8054));
if (truthy(({ const Value t12419 = ({ const Value t12418 = q2_14743; !truthy(t12418) ? t12418 : Value(less(get(q2_14743, NM(61), SITE(8055)), Value(400.0), 0)); }); !truthy(t12419) ? t12419 : Value(!equal(kind3_14744, TX(25))); }))) {
{
Value e_14745 = (less(Value((i_14742 + 1.0)), n3_14739, 0) ? get(({ Value t12420 = l_14732; element(t12420, (i_14742 + 1.0)); }), NM(477), SITE(8056)) : Value(((k_14730 * 100.0) + 100.0))); double g_14746 = (less(get(q2_14743, NM(61), SITE(8057)), Value(200.0), 0) ? 12.0 : 20.0); double d_14747 = ({ double t12423 = (num(e_14745) - num(get(({ Value t12421 = l_14732; element(t12421, i_14742); }), NM(477), SITE(8058)))); (t12423 / Jmax(1.0, Jround(((num(e_14745) - num(get(({ Value t12422 = l_14732; element(t12422, i_14742); }), NM(477), SITE(8059)))) / g_14746)))); });
{ Value X_14748 = add(get(({ Value t12425 = l_14732; element(t12425, i_14742); }), NM(477), SITE(8060)), Value(d_14747));
for (; ({ Value t12426 = X_14748; less(t12426, Value((num(e_14745) - 1.0)), 0); }); (void)(X_14748 = add(X_14748, Value(d_14747)))) {
(void)({ const Value t12427 = l_14732; ({ const Value t12428[] = {made(SHAPE(149), {X_14748, kind3_14744, Value(0.0), Value(false)})}; invoke(t12427, NM(2), SITE(8061), t12428, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_14732 = ({ Arr* t12429 = array(2); spread(t12429, ({ const Value t12430 = l_14732; ({ const Value t12431[] = {Value(function(w889, "", 1, {b_14740}, 2))}; invoke(t12430, NM(206), SITE(8062), t12431, uint32_t(1)); }); })); spread(t12429, b_14740); Value{t12429}; }));
}
}
(void)({ const Value t12432 = m3_14731; ({ const Value t12433[] = {Value(k_14730), l_14732}; invoke(t12432, NM(76), SITE(8063), t12433, uint32_t(2)); }); });
return l_14732;
}
// hand7 56824
Value f934(Value q2_15219, Value d_15220, Value S44_15181) { 
return listed({({ Value t13405 = element(S44_15181, 0.0); add(t13405, element(({ const Value t13404 = q2_15219; truthy(t13404) ? t13404 : d_15220; }), 0.0)); }), ({ Value t13407 = element(S44_15181, 1.0); add(t13407, element(({ const Value t13406 = q2_15219; truthy(t13406) ? t13406 : d_15220; }), 1.0)); })});
}
// function 57290
Value w965(const Call& c) { (void)c;   const Value c2_15326 = c.fn->held_()[0];  Value q2_15353 = c[0]; Value i_15354 = c[1]; 
return ({ const Value t13844 = c2_15326; const Value t13845 = element(t13844, (truthy(i_15354) ? TX(257) : TX(258))); ({ const Value t13846[] = {element(q2_15353, 0.0), element(q2_15353, 1.0)}; call(t13845, t13844, t13846, uint32_t(2)); }); });
}
// camera 57397
Value w985(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
(void)({ double t13973 = (num(x_15337) - 0.02); double t13974 = (num(y_15338) - 0.02); f963(Value(t13973), Value(t13974), 0.13, 0.09, ({ const Value t13972[] = {TX(514)}; call(tint4_15329, undefined, t13972, uint32_t(1)); }), undefined, area6_15332); });
(void)({ Value t13976 = add(x_15337, Value(0.11)); f963(t13976, y_15338, 0.05, 0.05, ({ const Value t13975[] = {TX(819)}; call(tint4_15329, undefined, t13975, uint32_t(1)); }), Value(false), area6_15332); });
return undefined;
}
// ticket 57547
Value w1026(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t14129 = (num(y_15338) - 0.02); f963(x_15337, Value(t14129), 0.08, 0.13, ({ const Value t14128[] = {TX(860)}; call(tint4_15329, undefined, t14128, uint32_t(1)); }), undefined, area6_15332); });
}
// function 58598
Value w1095(const Call& c) { (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15423 = c.fn->held_()[1]; const Value line10_15437 = c.fn->held_()[2]; const double lw_15436 = num(c.fn->held_()[3]);   
(void)({ const Value t15348 = c2_15418->v; invoke(t15348, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_15418->v; ({ const Value t15350[] = {Value((-0.22)), Value(0.99)}; invoke(t15349, NM(326), SITE(9791), t15350, uint32_t(2)); }); });
(void)({ const Value t15351 = c2_15418->v; ({ const Value t15352[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15351, NM(327), SITE(9792), t15352, uint32_t(4)); }); });
(void)({ const Value t15353 = c2_15418->v; ({ const Value t15354[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15353, NM(327), SITE(9793), t15354, uint32_t(4)); }); });
(void)({ const Value t15355 = c2_15418->v; ({ const Value t15356[] = {Value(0.19), Value(1.16)}; invoke(t15355, NM(276), SITE(9794), t15356, uint32_t(2)); }); });
(void)({ const Value t15357 = c2_15418->v; ({ const Value t15358[] = {Value(0.22), Value(1.02)}; invoke(t15357, NM(276), SITE(9795), t15358, uint32_t(2)); }); });
(void)({ const Value t15359 = c2_15418->v; ({ const Value t15360[] = {Value(0.14), Value(0.74)}; invoke(t15359, NM(276), SITE(9796), t15360, uint32_t(2)); }); });
(void)({ const Value t15361 = c2_15418->v; ({ const Value t15362[] = {Value((-0.14)), Value(0.74)}; invoke(t15361, NM(276), SITE(9797), t15362, uint32_t(2)); }); });
(void)({ const Value t15363 = c2_15418->v; invoke(t15363, NM(277), SITE(9798), nullptr, uint32_t(0)); });
(void)({ Value t15367 = c2_15418->v; ({ const Value t15366 = (truthy(get(o_15423, NM(168), SITE(9800))) ? ({ const Value t15364 = o_15423; ({ const Value t15365[] = {TX(956)}; invoke(t15364, NM(168), SITE(9799), t15365, uint32_t(1)); }); }) : TX(956)); set(t15367, NM(27), t15366, SITE(9801)); t15366; }); });
(void)({ const Value t15368 = c2_15418->v; invoke(t15368, NM(204), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15369 = line10_15437; set(c2_15418->v, NM(289), t15369, SITE(9803)); t15369; });
(void)({ const double t15370 = lw_15436; set(c2_15418->v, NM(290), Value(t15370), SITE(9804)); t15370; });
(void)({ const Value t15371 = c2_15418->v; invoke(t15371, NM(291), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15372 = c2_15418->v; invoke(t15372, NM(119), SITE(9806), nullptr, uint32_t(0)); });
(void)({ const Value t15373 = c2_15418->v; ({ const Value t15374[] = {Value(0.0), Value(0.76)}; invoke(t15373, NM(326), SITE(9807), t15374, uint32_t(2)); }); });
(void)({ const Value t15375 = c2_15418->v; ({ const Value t15376[] = {Value(0.02), Value(0.5)}; invoke(t15375, NM(276), SITE(9808), t15376, uint32_t(2)); }); });
(void)({ const double t15377 = 0.02; set(c2_15418->v, NM(290), Value(t15377), SITE(9809)); t15377; });
(void)({ Value t15381 = c2_15418->v; ({ const Value t15380 = (truthy(get(o_15423, NM(168), SITE(9811))) ? ({ const Value t15378 = o_15423; ({ const Value t15379[] = {TX(957)}; invoke(t15378, NM(168), SITE(9810), t15379, uint32_t(1)); }); }) : TX(957)); set(t15381, NM(289), t15380, SITE(9812)); t15380; }); });
(void)({ const Value t15382 = c2_15418->v; invoke(t15382, NM(291), SITE(9813), nullptr, uint32_t(0)); });
return undefined;
}
// tame 60759
Value f1154(Value land2_16352) { 
if (truthy(({ const Value t17905 = get(land2_16352, NM(1064), SITE(11339)); truthy(t17905) ? t17905 : get(land2_16352, NM(1065), SITE(11340)); }))) {
return land2_16352;
}
(void)({ const bool t17906 = true; set(land2_16352, NM(1065), Value(t17906), SITE(11341)); t17906; });
for (Keys t17907(get(land2_16352, NM(675), SITE(11342))); t17907.next();) { Value k_16353 = t17907.now();
{
Value R6_16354 = element(get(land2_16352, NM(675), SITE(11343)), k_16353);
if (truthy(get(R6_16354, NM(1065), SITE(11344)))) {
continue;
}
(void)({ const bool t17908 = true; set(R6_16354, NM(1065), Value(t17908), SITE(11345)); t17908; });
for (Walk t17909(listed({TX(1079), TX(1080), TX(1081)})); t17909.next();) { Value n3_16355 = t17909.now();
if (truthy(element(R6_16354, n3_16355))) {
(void)({ const Value t17910 = f1151(element(R6_16354, n3_16355), true); put(R6_16354, n3_16355, t17910); t17910; });
}
}
if (truthy(get(R6_16354, NM(1066), SITE(11346)))) {
(void)({ const Value t17913 = ({ const Value t17911 = get(R6_16354, NM(1066), SITE(11347)); ({ const Value t17912[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17911, NM(16), SITE(11348), t17912, uint32_t(1)); }); }); set(R6_16354, NM(1066), t17913, SITE(11349)); t17913; });
}
if (truthy(get(R6_16354, NM(450), SITE(11350)))) {
(void)({ const Value t17916 = ({ const Value t17914 = get(R6_16354, NM(450), SITE(11351)); ({ const Value t17915[] = {Value(function(w1156, "", 1, {}, 2))}; invoke(t17914, NM(16), SITE(11352), t17915, uint32_t(1)); }); }); set(R6_16354, NM(450), t17916, SITE(11353)); t17916; });
}
if (truthy(get(R6_16354, NM(138), SITE(11354)))) {
(void)({ const Value t17919 = ({ const Value t17917 = get(R6_16354, NM(138), SITE(11355)); ({ const Value t17918[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17917, NM(16), SITE(11356), t17918, uint32_t(1)); }); }); set(R6_16354, NM(138), t17919, SITE(11357)); t17919; });
}
}
}
if (truthy(get(land2_16352, NM(1067), SITE(11358)))) {
(void)f1153(get(land2_16352, NM(1067), SITE(11359)));
}
return land2_16352;
}
Value w1154(const Call& c) { (void)c;  return Value(f1154(c[0])); }
// run9 62465
Value f1226(Value z_16825, double al_16826, double w_16827, Value c2_16795, double n3_16809, Value XS_16808, Value PX_16800, Value PY_16801, Value world_16796, Value css12_16797, Value mark3_16814) { 
(void)({ const Value t19064 = c2_16795; invoke(t19064, NM(119), SITE(12101), nullptr, uint32_t(0)); });
{ double q2_16828 = 0.0;
for (; (q2_16828 <= n3_16809); (q2_16828 = (q2_16828 + 1.0))) {
{
Value X_16829 = element(XS_16808, q2_16828); Value Z7_16830 = ({ const Value t19066[] = {X_16829}; call(z_16825, undefined, t19066, uint32_t(1)); });
(void)({ const Value t19067 = c2_16795; const Value t19068 = element(t19067, (truthy(q2_16828) ? TX(257) : TX(258))); ({ const Value t19069[] = {({ const Value t19070[] = {X_16829, Z7_16830}; call(PX_16800, undefined, t19070, uint32_t(2)); }), ({ const Value t19071[] = {({ const Value t19072 = world_16796; ({ const Value t19073[] = {X_16829}; invoke(t19072, NM(42), SITE(12102), t19073, uint32_t(1)); }); }), Z7_16830}; call(PY_16801, undefined, t19071, uint32_t(2)); })}; call(t19068, t19067, t19069, uint32_t(2)); }); });
}
} }
(void)({ const Value t19075 = ({ const Value t19074[] = {mark3_16814, Value(al_16826)}; call(css12_16797, undefined, t19074, uint32_t(2)); }); set(c2_16795, NM(289), t19075, SITE(12103)); t19075; });
(void)({ const double t19076 = w_16827; set(c2_16795, NM(290), Value(t19076), SITE(12104)); t19076; });
(void)({ const Value t19077 = c2_16795; invoke(t19077, NM(291), SITE(12105), nullptr, uint32_t(0)); });
return undefined;
}
// house 63502
Value f1311(Value K2_17250, Value B14_17251, Value look7_17252, Value P15_17253, Value warm16_17254, Value i_17255) { Globals& G = *now_; 
const Value t19938 = K2_17250; needObject(t19938); Value c2_17256 = get(t19938, NM(186), SITE(12690)); const Value t19939 = G.WC_2107; needObject(t19939); Value a2_17257 = get(t19939, NM(60), SITE(12691)); Value b_17258 = get(t19939, NM(129), SITE(12692)); double w_17259 = (num(b_17258) - num(a2_17257)); Value m3_17260 = get(B14_17251, NM(302), SITE(12693));
(void)({ const Value t19940 = B14_17251; ({ const Value t19941[] = {a2_17257, Value(0.0), Value(w_17259), Value(2.7), ({ const Value t19942[] = {get(look7_17252, NM(621), SITE(12694))}; call(P15_17253, undefined, t19942, uint32_t(1)); })}; invoke(t19940, NM(120), SITE(12695), t19941, uint32_t(5)); }); });
if (!equal(get(look7_17252, NM(83), SITE(12696)), TX(606))) {
(void)({ const Value t19943 = B14_17251; ({ const Value t19944[] = {a2_17257, Value(0.0), Value(w_17259), Value(0.5), ({ const Value t19945[] = {({ const Value t19946 = get(look7_17252, NM(621), SITE(12697)); ({ const Value t19947[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t19946, NM(16), SITE(12698), t19947, uint32_t(1)); }); })}; call(P15_17253, undefined, t19945, uint32_t(1)); }), Value(false)}; invoke(t19943, NM(120), SITE(12699), t19944, uint32_t(6)); }); });
}
if (truthy(get(look7_17252, NM(1104), SITE(12700)))) {
(void)({ const Value t19948 = B14_17251; ({ const Value t19949[] = {({ const Value t19950 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t19951[] = {Value(function(w1313, "", 1, {a2_17257, b_17258}, 2))}; invoke(t19950, NM(16), SITE(12701), t19951, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t19948, NM(210), SITE(12702), t19949, uint32_t(3)); }); });
}
for (Walk t19952(listed({listed({Value((num(get(G.WC_2107, NM(1073), SITE(12703))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2107, NM(1073), SITE(12704)), Value(1.6)), Value(1.0)})})); t19952.next();) { const Value t19953 = listOf(t19952.now()); Value x_17264 = element(t19953, 0.0); Value who3_17265 = element(t19953, 1.0);
{
(void)({ const Value t19954 = B14_17251; ({ const Value t19955[] = {x_17264, Value(0.0), Value(1.0), Value(2.1), ({ const Value t19956[] = {(truthy(who3_17265) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17253, undefined, t19956, uint32_t(1)); })}; invoke(t19954, NM(120), SITE(12705), t19955, uint32_t(5)); }); });
(void)({ const Value t19957 = B14_17251; ({ const Value t19958[] = {add(x_17264, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t19959 = K2_17250; ({ const Value t19960[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t19959, NM(555), SITE(12706), t19960, uint32_t(2)); }); })}; invoke(t19957, NM(349), SITE(12707), t19958, uint32_t(4)); }); });
(void)({ const Value t19961 = B14_17251; ({ const Value t19962[] = {(truthy(who3_17265) ? listed({listed({add(x_17264, Value(0.5)), Value(1.64)}), listed({add(x_17264, Value(0.34)), Value(1.3)}), listed({add(x_17264, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17264, Value(0.38)), Value(1.62)}), listed({add(x_17264, Value(0.62)), Value(1.62)}), listed({add(x_17264, Value(0.57)), Value(1.3)}), listed({add(x_17264, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t19961, NM(581), SITE(12708), t19962, uint32_t(3)); }); });
(void)({ const Value t19963 = B14_17251; ({ const Value t19964[] = {add(x_17264, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t19965 = K2_17250; ({ const Value t19966[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t19965, NM(555), SITE(12709), t19966, uint32_t(2)); }); })}; invoke(t19963, NM(349), SITE(12710), t19964, uint32_t(4)); }); });
}
}
for (Walk t19967(listed({add(a2_17257, Value(0.3)), Value((num(b_17258) - 1.0))})); t19967.next();) { Value x_17266 = t19967.now();
{
(void)({ const Value t19968 = B14_17251; ({ const Value t19969[] = {x_17266, Value(1.85), Value(0.7), Value(0.42), call(warm16_17254, undefined, nullptr, uint32_t(0))}; invoke(t19968, NM(120), SITE(12711), t19969, uint32_t(5)); }); });
(void)({ const Value t19970 = B14_17251; ({ const Value t19971[] = {listed({listed({listed({add(x_17266, Value(0.35)), Value(1.85)}), listed({add(x_17266, Value(0.35)), Value(2.27)})})})}; invoke(t19970, NM(210), SITE(12712), t19971, uint32_t(1)); }); });
}
}
(void)({ const Value t19972[] = {B14_17251, look7_17252, P15_17253, a2_17257, b_17258, Value(2.7), Value(1.15)}; call(G.lid4_2123, undefined, t19972, uint32_t(7)); });
(void)({ const Value t19973 = B14_17251; ({ const Value t19974[] = {Value((num(add(a2_17257, Value((w_17259 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t19975 = K2_17250; ({ const Value t19976[] = {({ const Value t19977[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17253, undefined, t19977, uint32_t(1)); })}; invoke(t19975, NM(555), SITE(12713), t19976, uint32_t(1)); }); })}; invoke(t19973, NM(120), SITE(12714), t19974, uint32_t(5)); }); });
Value wc2_17261 = ({ const Value t19979 = ({ const Value t19978[] = {get(K2_17250, NM(500), SITE(12715)), get(i_17255, NM(103), SITE(12716)), TX(1111)}; call(G.wordAt_998, undefined, t19978, uint32_t(3)); }); truthy(t19979) ? t19979 : get(look7_17252, NM(653), SITE(12717)); });
(void)({ const Value t19980 = B14_17251; ({ const Value t19981[] = {wc2_17261, add(a2_17257, Value((w_17259 / 2.0))), Value(2.35), ({ const Value t19982[] = {wc2_17261, Value(2.0), Value(0.27)}; call(G.fitOf_1007, undefined, t19982, uint32_t(3)); }), ({ const Value t19983 = K2_17250; ({ const Value t19984[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t19983, NM(555), SITE(12718), t19984, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19980, NM(39), SITE(12719), t19981, uint32_t(7)); }); });
(void)({ const Value t19985 = B14_17251; ({ const Value t19986[] = {add(b_17258, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t19987[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17253, undefined, t19987, uint32_t(1)); })}; invoke(t19985, NM(120), SITE(12720), t19986, uint32_t(5)); }); });
(void)({ const Value t19988 = B14_17251; ({ const Value t19989[] = {listed({listed({listed({add(b_17258, Value(0.35)), Value(0.72)}), listed({add(b_17258, Value(0.35)), Value(0.94)}), listed({add(b_17258, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17260)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t19988, NM(210), SITE(12721), t19989, uint32_t(4)); }); });
if (less(get(get(K2_17250, NM(207), SITE(12722)), NM(65), SITE(12723)), Value(0.01), 1)) {
{
Value X_17267 = ({ const Value t19990 = B14_17251; ({ const Value t19991[] = {add(get(G.WC_2107, NM(1073), SITE(12724)), Value(0.8))}; invoke(t19990, NM(477), SITE(12725), t19991, uint32_t(1)); }); }); Value Y_17268 = ({ const Value t19992 = B14_17251; ({ const Value t19993[] = {Value(2.3), get(G.WC_2107, NM(1073), SITE(12726))}; invoke(t19992, NM(560), SITE(12727), t19993, uint32_t(2)); }); }); Value g_17269 = ({ const Value t19994 = c2_17256; ({ const Value t19995[] = {X_17267, Y_17268, Value(0.0), X_17267, Y_17268, Value((3.4 * num(m3_17260)))}; invoke(t19994, NM(44), SITE(12728), t19995, uint32_t(6)); }); });
(void)({ const Value t19996 = g_17269; ({ const Value t19997[] = {Value(0.0), ({ const Value t19998 = K2_17250; ({ const Value t19999[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17250, NM(207), SITE(12729)), NM(65), SITE(12730)))))}; invoke(t19998, NM(555), SITE(12731), t19999, uint32_t(2)); }); })}; invoke(t19996, NM(45), SITE(12732), t19997, uint32_t(2)); }); });
(void)({ const Value t20000 = g_17269; ({ const Value t20001[] = {Value(1.0), ({ const Value t20002 = K2_17250; ({ const Value t20003[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20002, NM(555), SITE(12733), t20003, uint32_t(2)); }); })}; invoke(t20000, NM(45), SITE(12734), t20001, uint32_t(2)); }); });
(void)({ const Value t20004 = g_17269; set(c2_17256, NM(27), t20004, SITE(12735)); t20004; });
(void)({ const Value t20005 = c2_17256; ({ const Value t20006[] = {Value((num(X_17267) - (3.4 * num(m3_17260)))), Value((num(Y_17268) - (3.4 * num(m3_17260)))), Value((6.8 * num(m3_17260))), Value((6.8 * num(m3_17260)))}; invoke(t20005, NM(46), SITE(12736), t20006, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1311(const Call& c) { (void)c;  return Value(f1311(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 64580
Value w1459(const Call& c) { (void)c;   const Value s2_17601 = c.fn->held_()[0]; const Value S44_17600 = c.fn->held_()[1];  Value c2_17610 = c[0]; 
return ({ const Value t21968 = Value(function(w1460, "", 0, {c2_17610, s2_17601, S44_17600}, 0)); call(t21968, undefined, nullptr, uint32_t(0)); });
}
// function 64635
Value w1466(const Call& c) { (void)c;   const Value S44_17623 = c.fn->held_()[0];  Value d_17629 = c[0]; 
return ({ const Value t22089 = Value(function(w1467, "", 0, {d_17629, S44_17623}, 0)); call(t22089, undefined, nullptr, uint32_t(0)); });
}
// function 64635
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17629 = c.fn->held_()[0]; const Value S44_17623 = c.fn->held_()[1];  
(void)({ const double t22090 = 1.0; set(d_17629, NM(990), Value(t22090), SITE(14035)); t22090; });
(void)(co_await Each{({ const Value t22091 = S44_17623; ({ const Value t22092[] = {({ const Value t22093 = S44_17623; ({ const Value t22094[] = {Value(3.0), Value(5.0)}; invoke(t22093, NM(126), SITE(14036), t22094, uint32_t(2)); }); })}; invoke(t22091, NM(1069), SITE(14037), t22092, uint32_t(1)); }); })});
(void)({ const double t22095 = 0.0; set(d_17629, NM(990), Value(t22095), SITE(14038)); t22095; });
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64748
Value w1486(const Call& c) { (void)c;     Value S45_17667 = c[0]; 
return ({ Obj* t22347 = object(6); copyInto(t22347, ({ const Value t22348 = S45_17667; ({ const Value t22349[] = {({ const Value t22350 = S45_17667; ({ const Value t22351[] = {TX(1119), TX(1342), TX(53), TX(1118)}; invoke(t22350, NM(1128), SITE(14219), t22351, uint32_t(4)); }); })}; invoke(t22348, NM(425), SITE(14220), t22349, uint32_t(1)); }); })); t22347->put(NM(297), Value(2.0)); t22347->put(NM(469), TX(1501)); t22347->put(NM(460), TX(1502)); t22347->put(NM(258), TX(1503)); t22347->put(NM(462), Value(1.0)); Value{t22347}; });
}
// function 64755
Value w1490(const Call& c) { (void)c;     Value a2_17672 = c[0]; 
return ({ const Value t22357 = a2_17672; ({ const Value t22358[] = {Value(1.0)}; invoke(t22357, NM(143), SITE(14226), t22358, uint32_t(1)); }); });
}
// function 65093
Value w1542(const Call& c) { (void)c;   const Value S44_17780 = c.fn->held_()[0];  Value b_17786 = c[0]; 
return ({ const Value t23171 = b_17786; ({ const Value t23172[] = {({ const Value t23173 = S44_17780; ({ const Value t23174[] = {TX(1428), TX(499), TX(1404)}; invoke(t23173, NM(1128), SITE(14713), t23174, uint32_t(3)); }); }), Value(8.0)}; invoke(t23171, NM(1131), SITE(14714), t23172, uint32_t(2)); }); });
}
// function 65465
Value w1590(const Call& c) { (void)c;   const Value n3_17889 = c.fn->held_()[0]; const Value l_17890 = c.fn->held_()[1];  Value a2_17906 = c[0]; 
(void)({ const double t24082 = 0.0; set(a2_17906, NM(723), Value(t24082), SITE(15355)); t24082; });
(void)({ const Value t24083 = ((equal(n3_17889, Value(1.0)) || !equal(a2_17906, element(l_17890, 0.0))) ? TX(1595) : TX(1591)); set(a2_17906, NM(84), t24083, SITE(15356)); t24083; });
return undefined;
}
// function 66620
static Sleeper g1715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18207 = c.fn->held_()[0]; const Value p_18209 = c.fn->held_()[1];  
while (!truthy(get(a2_18207, NM(1135), SITE(16843)))) {
{
(void)({ const Value t26319 = ({ Value t26318 = get(a2_18207, NM(7), SITE(16844)); add(t26318, Value((num(get(a2_18207, NM(370), SITE(16845))) * 0.8))); }); set(p_18209, NM(7), t26319, SITE(16846)); t26319; });
(void)({ const Value t26320 = get(a2_18207, NM(370), SITE(16847)); set(p_18209, NM(370), t26320, SITE(16848)); t26320; });
(void)({ const Value t26321 = get(a2_18207, NM(1158), SITE(16849)); set(p_18209, NM(1158), t26321, SITE(16850)); t26321; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26322 = true; set(p_18209, NM(1135), Value(t26322), SITE(16851)); t26322; });
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67420
static Sleeper g1801(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18470 = c[0]; Value d_18471 = c[1]; Value t27984 = c[2]; if (t27984.undef()) t27984 = Value(2.0); Value n3_18472 = t27984; 
(void)({ const bool t27985 = true; set(d_18471, NM(1132), Value(t27985), SITE(17929)); t27985; });
{ double i_18473 = 0.0;
for (; less(Value(i_18473), n3_18472, 0); (i_18473 = (i_18473 + 1.0))) {
{
(void)(co_await Each{({ const Value t27987 = d_18471; ({ const Value t27988[] = {({ Value t27991 = get(d_18471, NM(7), SITE(17930)); add(t27991, ({ const Value t27989 = S44_18470; ({ const Value t27990[] = {Value((-0.9)), Value(0.9)}; invoke(t27989, NM(126), SITE(17931), t27990, uint32_t(2)); }); })); }), ({ Value t27994 = get(d_18471, NM(493), SITE(17932)); add(t27994, ({ const Value t27992 = S44_18470; ({ const Value t27993[] = {Value((-0.2)), Value(0.2)}; invoke(t27992, NM(126), SITE(17933), t27993, uint32_t(2)); }); })); }), made(SHAPE(270), {Value(0.7)})}; invoke(t27987, NM(1127), SITE(17934), t27988, uint32_t(3)); }); })});
(void)({ const double t27995 = 1.0; set(d_18471, NM(990), Value(t27995), SITE(17935)); t27995; });
(void)(co_await Each{({ const Value t27996 = S44_18470; ({ const Value t27997[] = {({ const Value t27998 = S44_18470; ({ const Value t27999[] = {Value(0.8), Value(2.2)}; invoke(t27998, NM(126), SITE(17936), t27999, uint32_t(2)); }); })}; invoke(t27996, NM(1069), SITE(17937), t27997, uint32_t(1)); }); })});
(void)({ const double t28000 = 0.0; set(d_18471, NM(990), Value(t28000), SITE(17938)); t28000; });
}
} }
co_return undefined;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68839
Value w1833(const Call& c) { (void)c;   const Value S44_18609 = c.fn->held_()[0];  Value a2_18616 = c[0]; Value i_18617 = c[1]; 
return listed({a2_18616, ({ Value t28817 = ({ Value t28816 = add(get(S44_18609, NM(7), SITE(18465)), Value(0.4)); add(t28816, ({ const Value t28814 = S44_18609; ({ const Value t28815[] = {Value(0.0), Value(2.4)}; invoke(t28814, NM(126), SITE(18466), t28815, uint32_t(2)); }); })); }); add(t28817, Value((num(i_18617) * 0.1))); })});
}
// unlike3 74441
Value f1989(Value k_19923, Value x_19924, Value id_19925, Value H7_19870) { 
Value a3_19926 = null; Value b_19927 = null;
for (Walk t32081(listed({get(H7_19870, NM(1290), SITE(20675)), get(H7_19870, NM(1291), SITE(20676))})); t32081.next();) { Value l_19928 = t32081.now();
for (Walk t32082(l_19928); t32082.next();) { Value q2_19929 = t32082.now();
{
if (equal(element(q2_19929, 1.0), id_19925)) {
continue;
}
if (less(element(q2_19929, 0.0), x_19924, 0)) {
{
if ((!truthy(a3_19926) || ({ Value t32083 = element(q2_19929, 0.0); less(t32083, element(a3_19926, 0.0), 1); }))) {
(void)(a3_19926 = q2_19929);
}
}
} else {
if ((!truthy(b_19927) || ({ Value t32084 = element(q2_19929, 0.0); less(t32084, element(b_19927, 0.0), 0); }))) {
(void)(b_19927 = q2_19929);
}
}
}
}
}
{ double e_19930 = 0.0;
for (; truthy(({ const bool t32091 = (e_19930 < 3.0); !t32091 ? Value(t32091) : ({ const Value t32090 = ({ const Value t32087 = a3_19926; !truthy(t32087) ? t32087 : Value(({ Value t32086 = element(a3_19926, 2.0); equal(t32086, k_19923); })); }); truthy(t32090) ? t32090 : ({ const Value t32089 = b_19927; !truthy(t32089) ? t32089 : Value(({ Value t32088 = element(b_19927, 2.0); equal(t32088, k_19923); })); }); }); })); (e_19930 = (e_19930 + 1.0))) {
(void)(k_19923 = Value(Jmod(num(add(k_19923, Value(1.0))), 4.0)));
} }
return k_19923;
}
// function 80003
Value w2173(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21269 = c[0]; 
return ({ Value t34460 = ({ const Value t34458[] = {q2_21269}; call(G.base_295, undefined, t34458, uint32_t(1)); }); add(t34460, Value(({ double t34459 = G.LANE_288; (t34459 * (num(l_21268->v) - 0.5)); }))); });
}
// at19 82318
Value f2273(double i_22416, double N8_22414, Value band7_22413) { Globals& G = *now_; 
double u_22417 = ((i_22416 / N8_22414) * 5.0); double k2_22418 = Jmin(4.0, double(i32(u_22417) | i32(0.0))); Value p_22419 = element(band7_22413, k2_22418); Value n3_22420 = element(band7_22413, (k2_22418 + 1.0));
return listed({({ Value t37441 = element(p_22419, 0.0); add(t37441, Value((({ Value t37440 = element(n3_22420, 0.0); (num(t37440) - num(element(p_22419, 0.0))); }) * (u_22417 - k2_22418)))); }), ({ const Value t37442[] = {({ const Value t37443[] = {element(p_22419, 1.0)}; call(G.hex5_2553, undefined, t37443, uint32_t(1)); }), ({ const Value t37444[] = {element(n3_22420, 1.0)}; call(G.hex5_2553, undefined, t37444, uint32_t(1)); }), Value((u_22417 - k2_22418))}; call(G.mixc3_2555, undefined, t37442, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22416 + 0.5)) / (N8_22414 + 1.0))), 0.6))});
}
// function 83283
Value w2328(const Call& c) { (void)c;     Value h__22868 = c[0]; 
return Value((less(h__22868, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__22868) - 0.36), 1.5)) * 1.6))));
}
// h5 84918
Value f2446(Value n3_23792, Value world_22023, Value i_23783) { Globals& G = *now_; 
return ({ const Value t40872[] = {get(world_22023, NM(492), SITE(25903)), add(Value(975.0), n3_23792), i_23783}; call(G.hash_268, undefined, t40872, uint32_t(3)); });
}
Value w2446(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; const Value i_23783 = c.fn->held_()[1]; return Value(f2446(c[0], world_22023, i_23783)); }
// zf 85375
Value f2475(Value X_23970, Value world_22023) { Globals& G = *now_; 
Value q2_23971 = ({ const Value t41363 = world_22023; ({ const Value t41364[] = {X_23970}; invoke(t41363, NM(497), SITE(26199), t41364, uint32_t(1)); }); });
return ({ Value t41367 = ({ const Value t41365[] = {q2_23971}; call(G.farOf_299, undefined, t41365, uint32_t(1)); }); add(t41367, ({ const Value t41366[] = {q2_23971, Value((-1.0))}; call(G.railOff_1980, undefined, t41366, uint32_t(2)); })); });
}
Value w2475(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; return Value(f2475(c[0], world_22023)); }
// gab 88220
Value f2739(double a2_25419, double w2_25420, double H7_25421, double R6_25422, Value wall6_25423, Value roof6_25424, Value wood5_25425, Value walls2_25405, Value dim15_25400, Value css12_25394, Value mixc18_25395, Value K2_25388, Value o_25392, Value L5_25396, Value c2_25393, Value X_25402, Value Yb_25403, Value x_25389, Value m3_25391, Value y_25390) { 
(void)({ const Value t44261 = walls2_25405; ({ const Value t44262[] = {listed({Value(a2_25419), Value(w2_25420), Value(H7_25421), Value(R6_25422)})}; invoke(t44261, NM(2), SITE(28062), t44262, uint32_t(1)); }); });
(void)({ Value t44263 = listed({listed({Value(a2_25419), Value(0.0)}), listed({Value(a2_25419), Value(H7_25421)}), listed({Value((a2_25419 + (w2_25420 / 2.0))), Value((H7_25421 + R6_25422))}), listed({Value((a2_25419 + w2_25420)), Value(H7_25421)}), listed({Value((a2_25419 + w2_25420)), Value(0.0)})}); f2738(t44263, f2734(wall6_25423, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
if (truthy(wood5_25425)) {
(void)({ Value t44264 = listed({listed({Value(a2_25419), Value((H7_25421 * 0.45))}), listed({Value(a2_25419), Value(H7_25421)}), listed({Value((a2_25419 + (w2_25420 / 2.0))), Value((H7_25421 + R6_25422))}), listed({Value((a2_25419 + w2_25420)), Value(H7_25421)}), listed({Value((a2_25419 + w2_25420)), Value((H7_25421 * 0.45))})}); f2738(t44264, f2734(wood5_25425, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
}
(void)({ Value t44265 = listed({listed({Value((a2_25419 - 0.9)), Value((H7_25421 - 0.6))}), listed({Value((a2_25419 + (w2_25420 / 2.0))), Value(((H7_25421 + R6_25422) + 0.5))}), listed({Value(((a2_25419 + w2_25420) + 0.9)), Value((H7_25421 - 0.6))}), listed({Value((a2_25419 + (w2_25420 / 2.0))), Value(((H7_25421 + R6_25422) - 0.5))})}); f2738(t44265, f2735(roof6_25424, K2_25388, dim15_25400, css12_25394, mixc18_25395, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
return undefined;
}
// area6 91834
Value f2858(Value l_26243, Value q2_26244, Value c2_26226, Value o_26225, Value x_26222, Value m3_26224, Value y_26223) { 
(void)({ const Value t45889 = c2_26226; invoke(t45889, NM(119), SITE(29082), nullptr, uint32_t(0)); });
{ double i_26245 = 0.0;
for (; ({ double t45891 = i_26245; less(Value(t45891), lengthOf(l_26243, SITE(29083)), 0); }); (i_26245 = (i_26245 + 1.0))) {
(void)({ const Value t45892 = c2_26226; const Value t45893 = element(t45892, (truthy(i_26245) ? TX(257) : TX(258))); ({ const Value t45894[] = {f2856(element(element(l_26243, i_26245), 0.0), x_26222, m3_26224), Value(f2857(element(element(l_26243, i_26245), 1.0), y_26223, m3_26224))}; call(t45893, t45892, t45894, uint32_t(2)); }); });
} }
(void)({ const Value t45895 = c2_26226; invoke(t45895, NM(277), SITE(29084), nullptr, uint32_t(0)); });
(void)({ const Value t45896 = q2_26244; set(c2_26226, NM(27), t45896, SITE(29085)); t45896; });
(void)({ const Value t45897 = c2_26226; invoke(t45897, NM(204), SITE(29086), nullptr, uint32_t(0)); });
if (less(get(o_26225, NM(493), SITE(29087)), Value(1000.0), 0)) {
(void)({ const Value t45898 = c2_26226; invoke(t45898, NM(291), SITE(29088), nullptr, uint32_t(0)); });
}
return undefined;
}
// r4 93100
Value f2923(double q2_26687, Value sd_26679, Box* j_26681) { Globals& G = *now_; 
return ({ const Value t46849[] = {sd_26679, Value((1750.0 + q2_26687)), j_26681->v}; call(G.hash_268, undefined, t46849, uint32_t(3)); });
}
// function 98545
Value w2994(const Call& c) { (void)c;   const Value T6_27159 = c.fn->held_()[0];  Value o_27166 = c[0]; 
return ({ const Value t47946 = T6_27159; ({ const Value t47947[] = {o_27166}; invoke(t47946, NM(204), SITE(30280), t47947, uint32_t(1)); }); });
}
// function 101514
Value w3135(const Call& c) { (void)c;     Value q2_28237 = c[0]; 
return ({ const Value t50185 = get(q2_28237, NM(1683), SITE(31651)); truthy(t50185) ? t50185 : Value(0.0); });
}
// function 103001
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28338 = num(c.fn->held_()[0]); const double q2_28337 = num(c.fn->held_()[1]); const double id_28290 = num(c.fn->held_()[2]);  Value __28339 = c[0]; Value e_28340 = c[1]; 
double w_28341 = (((num(e_28340) / n3_28338) * 2.0) * M_PI); double g_28342 = (q2_28337 * (0.92 + (0.16 * num(({ const Value t50455[] = {Value(id_28290), e_28340, Value(5.0)}; call(G.hash_268, undefined, t50455, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28342) * std::cos(w_28341)))), Value((1.07 + ((0.33 * g_28342) * std::sin(w_28341))))});
}
// cables 103107
Value f3151(Value K2_28412) { Globals& G = *now_; 
const Value t50650 = K2_28412; needObject(t50650); Value c2_28413 = get(t50650, NM(186), SITE(31874)); Value world_28414 = get(t50650, NM(500), SITE(31875)); Value s2_28415 = get(t50650, NM(103), SITE(31876)); Value box11_28416 = get(t50650, NM(476), SITE(31877)); Value right2_28417 = get(t50650, NM(595), SITE(31878)); Value PX_28418 = get(t50650, NM(592), SITE(31879)); Value PY_28419 = get(t50650, NM(593), SITE(31880)); Value f3_28420 = get(t50650, NM(116), SITE(31881)); Value dz_28421 = get(t50650, NM(587), SITE(31882)); double z_28422 = 57.5; double m3_28423 = (num(f3_28420) / num(add(Value(z_28422), dz_28421))); double G22_28424 = 27.0; double a2_28425 = (std::floor(((num(s2_28415) - (({ Value t50652 = ({ const Value t50651[] = {s2_28415, Value(z_28422)}; call(PX_28418, undefined, t50651, uint32_t(2)); }); (num(t50652) - num(get(box11_28416, NM(7), SITE(31883)))); }) / m3_28423)) / G22_28424)) - 1.0); double b_28426 = (std::ceil((num(add(s2_28415, Value(((num(right2_28417) - num(({ const Value t50653[] = {s2_28415, Value(z_28422)}; call(PX_28418, undefined, t50653, uint32_t(2)); }))) / m3_28423)))) / G22_28424)) + 1.0);
(void)({ const Value t50654 = c2_28413; invoke(t50654, NM(119), SITE(31884), nullptr, uint32_t(0)); });
{ double i_28429 = a2_28425;
for (; (i_28429 < b_28426); (i_28429 = (i_28429 + 1.0))) {
{
double X_28430 = (i_28429 * G22_28424); double X2_28431 = (X_28430 + G22_28424);
if ((!truthy(f3152(X_28430, K2_28412)) || !truthy(f3152(X2_28431, K2_28412)))) {
continue;
}
Value x_28432 = ({ const Value t50656[] = {Value(X_28430), Value(z_28422)}; call(PX_28418, undefined, t50656, uint32_t(2)); }); Value x2_28433 = ({ const Value t50657[] = {Value(X2_28431), Value(z_28422)}; call(PX_28418, undefined, t50657, uint32_t(2)); }); Value y_28434 = ({ const Value t50658[] = {({ const Value t50659 = world_28414; ({ const Value t50660[] = {Value(X_28430)}; invoke(t50659, NM(42), SITE(31885), t50660, uint32_t(1)); }); }), Value(z_28422)}; call(PY_28419, undefined, t50658, uint32_t(2)); }); Value y2_28435 = ({ const Value t50661[] = {({ const Value t50662 = world_28414; ({ const Value t50663[] = {Value(X2_28431)}; invoke(t50662, NM(42), SITE(31886), t50663, uint32_t(1)); }); }), Value(z_28422)}; call(PY_28419, undefined, t50661, uint32_t(2)); });
{ double e_28436 = 0.0;
for (; (e_28436 < 7.0); (e_28436 = (e_28436 + 1.0))) {
{
double h4_28437 = ((6.9 - (e_28436 * 0.2)) * m3_28423); double sag_28438 = ((1.0 + (1.6 * num(({ const Value t50665[] = {Value(i_28429), Value(e_28436)}; call(G.hash_268, undefined, t50665, uint32_t(2)); })))) * m3_28423);
(void)({ const Value t50666 = c2_28413; ({ const Value t50667[] = {x_28432, Value((num(y_28434) - h4_28437))}; invoke(t50666, NM(326), SITE(31887), t50667, uint32_t(2)); }); });
(void)({ const Value t50668 = c2_28413; ({ const Value t50669[] = {Value((num(add(x_28432, x2_28433)) / 2.0)), Value((((num(add(y_28434, y2_28435)) / 2.0) - h4_28437) + sag_28438)), x2_28433, Value((num(y2_28435) - h4_28437))}; invoke(t50668, NM(327), SITE(31888), t50669, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50674 = ({ const Value t50670 = K2_28412; ({ const Value t50671[] = {({ const Value t50672 = K2_28412; ({ const Value t50673[] = {G.BLACK12_3166, get(get(K2_28412, NM(207), SITE(31889)), NM(49), SITE(31890)), Value(0.16)}; invoke(t50672, NM(556), SITE(31891), t50673, uint32_t(3)); }); }), Value(0.75)}; invoke(t50670, NM(555), SITE(31892), t50671, uint32_t(2)); }); }); set(c2_28413, NM(289), t50674, SITE(31893)); t50674; });
(void)({ const double t50675 = 0.8; set(c2_28413, NM(290), Value(t50675), SITE(31894)); t50675; });
(void)({ const Value t50676 = c2_28413; invoke(t50676, NM(291), SITE(31895), nullptr, uint32_t(0)); });
(void)({ const Value t50677 = c2_28413; invoke(t50677, NM(119), SITE(31896), nullptr, uint32_t(0)); });
{ double i_28439 = a2_28425;
for (; (i_28439 <= b_28426); (i_28439 = (i_28439 + 1.0))) {
{
double X_28440 = (i_28439 * G22_28424);
if (!truthy(f3152(X_28440, K2_28412))) {
continue;
}
Value x_28441 = ({ const Value t50679[] = {Value(X_28440), Value(z_28422)}; call(PX_28418, undefined, t50679, uint32_t(2)); }); Value y_28442 = ({ const Value t50680[] = {({ const Value t50681 = world_28414; ({ const Value t50682[] = {Value(X_28440)}; invoke(t50681, NM(42), SITE(31897), t50682, uint32_t(1)); }); }), Value(z_28422)}; call(PY_28419, undefined, t50680, uint32_t(2)); });
(void)({ const Value t50683 = c2_28413; ({ const Value t50684[] = {Value((num(x_28441) - (0.16 * m3_28423))), Value((num(y_28442) - (8.0 * m3_28423))), Value((0.32 * m3_28423)), Value((8.0 * m3_28423))}; invoke(t50683, NM(120), SITE(31898), t50684, uint32_t(4)); }); });
(void)({ const Value t50685 = c2_28413; ({ const Value t50686[] = {Value((num(x_28441) - (0.8 * m3_28423))), Value((num(y_28442) - (7.2 * m3_28423))), Value((1.6 * m3_28423)), Value((0.16 * m3_28423))}; invoke(t50685, NM(120), SITE(31899), t50686, uint32_t(4)); }); });
(void)({ const Value t50687 = c2_28413; ({ const Value t50688[] = {add(x_28441, Value((0.2 * m3_28423))), Value((num(y_28442) - (6.6 * m3_28423))), Value((0.5 * m3_28423)), Value((0.8 * m3_28423))}; invoke(t50687, NM(120), SITE(31900), t50688, uint32_t(4)); }); });
(void)({ const Value t50689 = c2_28413; ({ const Value t50690[] = {add(x_28441, Value((0.3 * m3_28423))), Value((num(y_28442) - (5.4 * m3_28423)))}; invoke(t50689, NM(326), SITE(31901), t50690, uint32_t(2)); }); });
(void)({ const Value t50691 = c2_28413; ({ const Value t50692[] = {Value((num(x_28441) - (0.1 * m3_28423))), Value((num(y_28442) - (5.4 * m3_28423))), Value((0.42 * m3_28423)), Value(0.0), Value(G.TAU41_3163)}; invoke(t50691, NM(275), SITE(31902), t50692, uint32_t(5)); }); });
}
} }
(void)({ const Value t50699 = ({ const Value t50693 = K2_28412; ({ const Value t50694[] = {({ const Value t50695 = K2_28412; ({ const Value t50696[] = {({ const Value t50697 = get(K2_28412, NM(207), SITE(31903)); ({ const Value t50698[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50697, NM(193), SITE(31904), t50698, uint32_t(1)); }); }), get(get(K2_28412, NM(207), SITE(31905)), NM(104), SITE(31906)), Value(0.15)}; invoke(t50695, NM(556), SITE(31907), t50696, uint32_t(3)); }); })}; invoke(t50693, NM(555), SITE(31908), t50694, uint32_t(1)); }); }); set(c2_28413, NM(27), t50699, SITE(31909)); t50699; });
(void)({ const Value t50700 = c2_28413; invoke(t50700, NM(204), SITE(31910), nullptr, uint32_t(0)); });
(void)({ const Value t50703 = ({ const Value t50701 = K2_28412; ({ const Value t50702[] = {get(K2_28412, NM(49), SITE(31911)), Value(0.5)}; invoke(t50701, NM(555), SITE(31912), t50702, uint32_t(2)); }); }); set(c2_28413, NM(289), t50703, SITE(31913)); t50703; });
(void)({ const double t50704 = 0.8; set(c2_28413, NM(290), Value(t50704), SITE(31914)); t50704; });
(void)({ const Value t50705 = c2_28413; invoke(t50705, NM(291), SITE(31915), nullptr, uint32_t(0)); });
return undefined;
}
// function 103427
Value w3170(const Call& c) { (void)c;   const double X_28564 = num(c.fn->held_()[0]);  Value q2_28566 = c[0]; 
return Value((equal(get(q2_28566, NM(478), SITE(32123)), TX(2195)) && (std::fabs((num(get(q2_28566, NM(103), SITE(32124))) - X_28564)) < 78.0)));
}
// function 105160
Value w3215(const Call& c) { (void)c;   const Value world_29003 = c.fn->held_()[0]; const Value K2_28990 = c.fn->held_()[1];  Value q2_29019 = c[0]; 
return Value((less(f3214(q2_29019, world_29003, K2_28990), Value(6000.0), 0) ? 1.0 : 0.0));
}
// medinahouse 105352
Value f3232(Value K2_29175, Value P15_29176, Value r4_29177, Value mat5_29178, Value i_29179, Value W9_29180, Value X_29181) { Globals& G = *now_; 
const Value t52164 = K2_29175; needObject(t52164); Value L5_29182 = get(t52164, NM(207), SITE(32723)); Value w_29183 = add(W9_29180, Value(0.03)); double fl_29184 = (less(({ const Value t52166[] = {Value(1.0)}; call(r4_29177, undefined, t52166, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52165[] = {Value(1.0)}; call(r4_29177, undefined, t52165, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29185 = ((3.4 * fl_29184) + 0.4); Value wall6_29186 = ({ const Value t52167[] = {({ Value t52169 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52169, double(i32((num(({ const Value t52168[] = {Value(2.0)}; call(r4_29177, undefined, t52168, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29178, undefined, t52167, uint32_t(1)); }); Value wood5_29187 = ({ const Value t52170[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29178, undefined, t52170, uint32_t(1)); }); Value pale2_29188 = ({ const Value t52171[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29178, undefined, t52171, uint32_t(1)); }); bool big4_29189 = less(get(P15_29176, NM(302), SITE(32724)), Value(4.0), 1); Value q2_29190 = ({ Value t52173 = G.STRONG_3088; element(t52173, double(i32((num(({ const Value t52172[] = {Value(3.0)}; call(r4_29177, undefined, t52172, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29191 = (less(get(get(K2_29175, NM(268), SITE(32725)), NM(174), SITE(32726)), Value(8.0), 1) && less(get(get(K2_29175, NM(268), SITE(32727)), NM(174), SITE(32728)), Value(22.0), 0));
(void)({ const Value t52174 = P15_29176; ({ const Value t52175[] = {Value(0.0), Value(0.0), w_29183, Value(h4_29185), wall6_29186}; invoke(t52174, NM(476), SITE(32729), t52175, uint32_t(5)); }); });
{ double e_29193 = 0.0;
for (; ({ double t52177 = e_29193; (t52177 < ((num(w_29183) / 1.2) - 0.5)); }); (e_29193 = (e_29193 + 1.0))) {
(void)({ const Value t52178 = P15_29176; ({ const Value t52179[] = {listed({listed({Value(((e_29193 * 1.2) + 0.15)), Value(h4_29185)}), listed({Value(((e_29193 * 1.2) + 0.15)), Value((h4_29185 + 0.5))}), listed({Value(((e_29193 * 1.2) + 0.45)), Value((h4_29185 + 0.8))}), listed({Value(((e_29193 * 1.2) + 0.75)), Value((h4_29185 + 0.5))}), listed({Value(((e_29193 * 1.2) + 0.75)), Value(h4_29185)})}), wall6_29186}; invoke(t52178, NM(562), SITE(32730), t52179, uint32_t(2)); }); });
} }
double x_29192 = (num(w_29183) * (0.24 + (0.1 * num(({ const Value t52180[] = {Value(4.0)}; call(r4_29177, undefined, t52180, uint32_t(1)); })))));
(void)({ const Value t52181 = P15_29176; ({ const Value t52182[] = {Value((x_29192 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29188}; invoke(t52181, NM(476), SITE(32731), t52182, uint32_t(5)); }); });
(void)({ const Value t52183 = P15_29176; ({ const Value t52184[] = {listed({listed({Value((x_29192 - 0.7)), Value(0.0)}), listed({Value((x_29192 - 0.7)), Value(1.5)}), listed({Value((x_29192 - 1.0)), Value(2.5), Value(x_29192), Value(2.8)}), listed({Value((x_29192 + 1.0)), Value(2.5), Value((x_29192 + 0.7)), Value(1.5)}), listed({Value((x_29192 + 0.7)), Value(0.0)})}), ({ const Value t52185[] = {({ Value t52187 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52187, double(i32((num(({ const Value t52186[] = {Value(5.0)}; call(r4_29177, undefined, t52186, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29178, undefined, t52185, uint32_t(1)); })}; invoke(t52183, NM(747), SITE(32732), t52184, uint32_t(2)); }); });
if (less(({ const Value t52188[] = {Value(6.0)}; call(r4_29177, undefined, t52188, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29194 = (num(w_29183) * 0.5); double b_29195 = (num(w_29183) * 0.42);
(void)({ const Value t52189 = P15_29176; ({ const Value t52190[] = {Value(a2_29194), Value(0.0), Value(b_29195), Value(2.4), ({ const Value t52191 = K2_29175; ({ const Value t52192[] = {({ const Value t52193 = K2_29175; ({ const Value t52194[] = {({ const Value t52195 = L5_29182; ({ const Value t52196[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52195, NM(193), SITE(32733), t52196, uint32_t(1)); }); }), G.OIL_3289, Value(((0.8 * num(get(L5_29182, NM(65), SITE(32734)))) * (open11_29191 ? 1.0 : 0.1)))}; invoke(t52193, NM(556), SITE(32735), t52194, uint32_t(3)); }); })}; invoke(t52191, NM(555), SITE(32736), t52192, uint32_t(1)); }); })}; invoke(t52189, NM(476), SITE(32737), t52190, uint32_t(5)); }); });
(void)({ const Value t52197 = P15_29176; ({ const Value t52198[] = {listed({listed({Value((a2_29194 - 0.2)), Value(2.9)}), listed({Value(a2_29194), Value(3.1)}), listed({Value((a2_29194 + b_29195)), Value(3.1)}), listed({Value(((a2_29194 + b_29195) + 0.3)), Value(2.3)}), listed({Value((a2_29194 - 0.4)), Value(2.3)})}), ({ const Value t52199[] = {q2_29190}; call(mat5_29178, undefined, t52199, uint32_t(1)); })}; invoke(t52197, NM(562), SITE(32738), t52198, uint32_t(2)); }); });
if (open11_29191) {
{
double kind3_29196 = double(i32((num(({ const Value t52200[] = {Value(7.0)}; call(r4_29177, undefined, t52200, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29197 = 0.0;
for (; (e_29197 < 5.0); (e_29197 = (e_29197 + 1.0))) {
{
double g_29198 = ((a2_29194 + 0.3) + ((e_29197 * b_29195) / 5.4));
if ((kind3_29196 == 0.0)) {
{
(void)({ const Value t52202 = P15_29176; ({ const Value t52203[] = {Value(g_29198), Value(0.3), Value((b_29195 / 6.6)), Value(1.7), ({ const Value t52204[] = {({ Value t52205 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52205, Jmod(double(i32(num(add(Value(e_29197), i_29179))) & i32(255.0)), 5.0)); })}; call(mat5_29178, undefined, t52204, uint32_t(1)); })}; invoke(t52202, NM(476), SITE(32739), t52203, uint32_t(5)); }); });
if (big4_29189) {
(void)({ const Value t52206 = P15_29176; ({ const Value t52207[] = {listed({listed({listed({Value((g_29198 + 0.1)), Value(1.6)}), listed({Value((g_29198 + (b_29195 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29198 + 0.1)), Value(0.8)}), listed({Value((g_29198 + (b_29195 / 7.6))), Value(0.8)})})}), pale2_29188, Value(0.8)}; invoke(t52206, NM(210), SITE(32740), t52207, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29196 == 1.0)) {
{
(void)({ const Value t52208 = P15_29176; ({ const Value t52209[] = {Value((g_29198 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52210[] = {({ Value t52211 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52211, e_29197); })}; call(mat5_29178, undefined, t52210, uint32_t(1)); })}; invoke(t52208, NM(349), SITE(32741), t52209, uint32_t(4)); }); });
(void)({ const Value t52212 = P15_29176; ({ const Value t52213[] = {listed({listed({Value(g_29198), Value(0.5)}), listed({Value((g_29198 + 0.24)), Value(1.05)}), listed({Value((g_29198 + 0.5)), Value(0.5)})}), ({ const Value t52214[] = {({ Value t52215 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52215, e_29197); })}; call(mat5_29178, undefined, t52214, uint32_t(1)); }), Value(false)}; invoke(t52212, NM(562), SITE(32742), t52213, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52216 = P15_29176; ({ const Value t52217[] = {Value((g_29198 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29197) & i32(1.0))))), Value(0.24), ({ const Value t52218[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29178, undefined, t52218, uint32_t(1)); })}; invoke(t52216, NM(349), SITE(32743), t52217, uint32_t(4)); }); });
(void)({ const Value t52219 = P15_29176; ({ const Value t52220[] = {Value((g_29198 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52221[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29178, undefined, t52221, uint32_t(1)); })}; invoke(t52219, NM(349), SITE(32744), t52220, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52222[] = {Value(8.0)}; call(r4_29177, undefined, t52222, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52223 = K2_29175; ({ const Value t52224[] = {add(add(X_29181, Value(a2_29194)), Value((b_29195 * 0.4))), Value(60.0), ({ Obj* t52225 = object(4); copyInto(t52225, ({ const Value t52226 = K2_29175; ({ const Value t52227[] = {i_29179}; invoke(t52226, NM(631), SITE(32745), t52227, uint32_t(1)); }); })); t52225->put(NM(361), (less(({ const Value t52228[] = {Value(9.0)}; call(r4_29177, undefined, t52228, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t52225->put(NM(801), TX(1384)); t52225->put(NM(370), Value((less(({ const Value t52229[] = {Value(10.0)}; call(r4_29177, undefined, t52229, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52225}; })}; invoke(t52223, NM(505), SITE(32746), t52224, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29199 = 1.0;
for (; (f3_29199 < fl_29184); (f3_29199 = (f3_29199 + 1.0))) {
(void)({ const Value t52231[] = {K2_29175, P15_29176, Value(0.5), Value((num(w_29183) - 1.0)), Value(((3.4 * f3_29199) + 0.7)), Value(2.0), Value(1.3), r4_29177, Value((20.0 + (f3_29199 * 3.0))), ({ const Value t52232[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29178, undefined, t52232, uint32_t(1)); }), Value((f3_29199 == 1.0))}; call(G.wins_3309, undefined, t52231, uint32_t(11)); });
} }
if (less(get(L5_29182, NM(65), SITE(32747)), Value(0.01), 1)) {
(void)({ const Value t52233[] = {K2_29175, P15_29176, listed({listed({Value(x_29192), Value(3.2)})}), G.OIL_3289, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t52233, uint32_t(6)); });
}
return undefined;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lev 109519
Value f3272(Value X_29570, Value K2_29547, Value world_29554) { 
return ({ Value t53062 = ({ Value t53057; t53057 = ({ const Value t53059 = get(({ Value t53058 = get(K2_29547, NM(646), SITE(33205)); element(t53058, get(K2_29547, NM(647), SITE(33206))); }), NM(701), SITE(33207)); if (t53059.none()) goto L53056; get(t53059, NM(702), SITE(33208)); }); L53056: t53057; }); add(t53062, Value(Jmax(0.0, (num(({ const Value t53060 = world_29554; ({ const Value t53061[] = {X_29570}; invoke(t53060, NM(42), SITE(33209), t53061, uint32_t(1)); }); })) - 5.5)))); });
}
// function 111254
Value w3300(const Call& c) { (void)c;   const double X_29826 = num(c.fn->held_()[0]); const double G22_29820 = num(c.fn->held_()[1]); const Value wide4_29817 = c.fn->held_()[2];  Value q2_29830 = c[0]; 
return Value(((equal(get(q2_29830, NM(83), SITE(33535)), TX(616)) && less(get(q2_29830, NM(493), SITE(33536)), Value(90.0), 0)) && ({ double t53528 = std::fabs(((X_29826 + (G22_29820 / 2.0)) - num(get(q2_29830, NM(103), SITE(33537))))); less(Value(t53528), add(({ const Value t53527 = element(wide4_29817, get(q2_29830, NM(478), SITE(33538))); truthy(t53527) ? t53527 : Value(12.0); }), Value((G22_29820 * 0.4))), 0); })));
}
// function 111310
Value w3308(const Call& c) { (void)c;   const double a2_29866 = num(c.fn->held_()[0]); const double w_29867 = num(c.fn->held_()[1]); const double top3_29865 = num(c.fn->held_()[2]);  Value e_29899 = c[0]; 
return listed({listed({Value(((a2_29866 + 1.0) + ((num(e_29899) * (w_29867 - 4.0)) / 4.0))), Value((top3_29865 + 0.3))}), listed({Value(((a2_29866 + 1.0) + ((num(e_29899) * (w_29867 - 4.0)) / 4.0))), Value((top3_29865 + 1.1))})});
}
// function 115176
Value w3388(const Call& c) { (void)c;   const Value q2_30531 = c.fn->held_()[0]; Box* k_30620 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30621 = c[0]; 
return Value(({ double t55594 = ({ double t55591 = ({ double t55590 = ({ Value t55589 = ({ Value t55588 = get(q2_30531, NM(1710), SITE(34647)); element(t55588, k_30620->v); }); (num(t55589) - num(get(o_30621, NM(103), SITE(34648)))); }); (t55590 * num(get(o_30621, NM(370), SITE(34649)))); }); (t55591 - (num(get(o_30621, NM(85), SITE(34650))) / 2.0)); }); (t55594 < ({ double t55593 = (14.0 + (num(get(o_30621, NM(296), SITE(34651))) * 2.0)); (t55593 + (({ Value t55592 = get(o_30621, NM(296), SITE(34652)); (num(t55592) * num(get(o_30621, NM(296), SITE(34653)))); }) / 3.0)); })); }));
}
// function 115178
Value w3389(const Call& c) { (void)c;   const Value eager_30535 = c.fn->held_()[0]; Box* S44_30532 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30622 = c[0]; Value k_30623 = c[1]; 
return ({ const Value t55596 = ({ const Value t55595 = m3_30622; !truthy(t55595) ? t55595 : Value(f3385(k_30623, S44_30532)); }); !truthy(t55596) ? t55596 : Value(less(element(eager_30535, k_30623), Value(5.0), 0)); });
}
// P15 117214
Value f3456(Value q2_31157, Value K2_31140, Value L5_31144) { 
return ({ const Value t56695 = K2_31140; ({ const Value t56696[] = {({ const Value t56697 = get(K2_31140, NM(207), SITE(35412)); ({ const Value t56698[] = {q2_31157}; invoke(t56697, NM(193), SITE(35413), t56698, uint32_t(1)); }); }), get(L5_31144, NM(104), SITE(35414)), Value(0.12)}; invoke(t56695, NM(556), SITE(35415), t56696, uint32_t(3)); }); });
}
Value w3456(const Call& c) { (void)c; const Value K2_31140 = c.fn->held_()[0]; const Value L5_31144 = c.fn->held_()[1]; return Value(f3456(c[0], K2_31140, L5_31144)); }
// drill 117524
Value f3514(Value K2_31362, Value Q6_31363, Value U2_31364, Value X_31365, Value i_31366) { Globals& G = *now_; 
if (truthy(get(K2_31362, NM(1720), SITE(35655)))) {
return ({ const Value t57155[] = {K2_31362, Q6_31363, TX(2328), G.drill_7806, X_31365, Value(55.0), i_31366, Value(24.0), Value(9.0)}; call(G.still6_3714, undefined, t57155, uint32_t(9)); });
}
double z_31367 = 55.0; const Value t57157 = listOf(({ const Value t57156[] = {K2_31362, Q6_31363, U2_31364, X_31365, Value(z_31367)}; call(G.spot3_3715, undefined, t57156, uint32_t(5)); })); Value P15_31368 = element(t57157, 0.0); Value m3_31369 = element(t57157, 1.0); Value t_31370 = element(t57157, 2.0); const Value t57158 = K2_31362; needObject(t57158); Value c2_31371 = get(t57158, NM(186), SITE(35656)); Value time_31372 = get(t57158, NM(502), SITE(35657));
(void)({ const Value t57159 = P15_31368; ({ const Value t57160[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57161[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31370, undefined, t57161, uint32_t(1)); })}; invoke(t57159, NM(747), SITE(35658), t57160, uint32_t(2)); }); });
(void)({ const Value t57162 = P15_31368; ({ const Value t57163[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57162, NM(210), SITE(35659), t57163, uint32_t(1)); }); });
(void)({ const Value t57164 = P15_31368; ({ const Value t57165[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57166[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31370, undefined, t57166, uint32_t(1)); }), Value(true)}; invoke(t57164, NM(476), SITE(35660), t57165, uint32_t(6)); }); });
for (Walk t57167(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57167.next();) { Value x_31376 = t57167.now();
(void)({ const Value t57168 = P15_31368; ({ const Value t57169[] = {x_31376, Value(0.42), Value(0.4), ({ const Value t57170[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31370, undefined, t57170, uint32_t(1)); }), Value(true)}; invoke(t57168, NM(349), SITE(35661), t57169, uint32_t(5)); }); });
}
(void)({ const Value t57171 = P15_31368; ({ const Value t57172[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57173[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31370, undefined, t57173, uint32_t(1)); }), Value(true)}; invoke(t57171, NM(476), SITE(35662), t57172, uint32_t(6)); }); });
(void)({ const Value t57174 = P15_31368; ({ const Value t57175[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57176 = K2_31362; ({ const Value t57177[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57176, NM(555), SITE(35663), t57177, uint32_t(2)); }); }), Value(true)}; invoke(t57174, NM(476), SITE(35664), t57175, uint32_t(6)); }); });
(void)({ const Value t57178 = P15_31368; ({ const Value t57179[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57180[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31370, undefined, t57180, uint32_t(1)); }), Value(true)}; invoke(t57178, NM(476), SITE(35665), t57179, uint32_t(6)); }); });
double u_31373 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31372) * 0.5)), i_31366))))); double tip2_31374 = (1.7 + (0.5 * u_31373)); double y_31375 = 2.3;
(void)({ const Value t57181 = P15_31368; ({ const Value t57182[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31375)})})}), ({ const Value t57183[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31370, undefined, t57183, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31369))))}; invoke(t57181, NM(210), SITE(35666), t57182, uint32_t(3)); }); });
(void)({ const Value t57184 = P15_31368; ({ const Value t57185[] = {Value((-1.6)), Value((y_31375 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57186[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31370, undefined, t57186, uint32_t(1)); }), Value(true)}; invoke(t57184, NM(476), SITE(35667), t57185, uint32_t(6)); }); });
(void)({ const Value t57187 = P15_31368; ({ const Value t57188[] = {listed({listed({listed({Value(0.2), Value(y_31375)}), listed({Value(tip2_31374), Value(y_31375)})})}), ({ const Value t57189[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31370, undefined, t57189, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31369))))}; invoke(t57187, NM(210), SITE(35668), t57188, uint32_t(3)); }); });
(void)({ const double t57190 = 1.0; set(c2_31371, NM(290), Value(t57190), SITE(35669)); t57190; });
{ double e_31377 = 0.0;
for (; (e_31377 < 5.0); (e_31377 = (e_31377 + 1.0))) {
{
double a2_31378 = Jmod(({ double t57192 = (e_31377 / 5.0); (t57192 + (num(time_31372) * 2.0)); }), 1.0);
(void)({ const Value t57193 = P15_31368; ({ const Value t57194[] = {listed({listed({listed({Value((0.3 + (a2_31378 * (tip2_31374 - 0.3)))), Value((y_31375 - 0.1))}), listed({Value((0.4 + (a2_31378 * (tip2_31374 - 0.3)))), Value((y_31375 + 0.1))})})}), ({ const Value t57195[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31370, undefined, t57195, uint32_t(1)); }), Value(1.0)}; invoke(t57193, NM(210), SITE(35670), t57194, uint32_t(3)); }); });
}
} }
(void)({ const Value t57196[] = {K2_31362, P15_31368, Value((tip2_31374 + 0.3)), Value((y_31375 - 0.6)), Value(1.5), m3_31369, i_31366, Value(6.0)}; call(G.dusty_3716, undefined, t57196, uint32_t(8)); });
(void)f3513(K2_31362, P15_31368, tip2_31374, y_31375, m3_31369, i_31366, 9.0);
(void)({ double t57200 = (num(X_31365) - 5.4); f3442(K2_31362, Value(t57200), Value((z_31367 - 0.1)), ({ Obj* t57197 = object(4); copyInto(t57197, ({ const Value t57198 = get(G.LOOKS3_3712, NM(1742), SITE(35671)); ({ const Value t57199[] = {Value(((num(i_31366) * 13.0) + 5.0))}; invoke(t57198, NM(256), SITE(35672), t57199, uint32_t(1)); }); })); t57197->put(NM(361), TX(1385)); t57197->put(NM(370), Value(1.0)); t57197->put(NM(80), Value(double(i32(num(i_31366)) & i32(31.0)))); Value{t57197}; }), MISSING); });
return undefined;
}
Value w3514(const Call& c) { (void)c;  return Value(f3514(c[0], c[1], c[2], c[3], c[4])); }
// sill2 119360
Value f3656(Value K2_32469, Value q2_32470, Value X_32471) { Globals& G = *now_; 
const Value t59689 = ({ const Value t59688[] = {K2_32469, X_32471}; call(G.quadOf_3775, undefined, t59688, uint32_t(2)); }); needObject(t59689); Value quad2_32472 = get(t59689, NM(1749), SITE(37206));
(void)({ const Value t59690[] = {G.Z0_3747, Value((num(G.Z1_3748) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32472, undefined, t59690, uint32_t(8)); });
const Value t59691 = K2_32469; needObject(t59691); Value c2_32473 = get(t59691, NM(186), SITE(37207)); const Value t59693 = ({ const Value t59692[] = {K2_32469, X_32471}; call(G.quadOf_3775, undefined, t59692, uint32_t(2)); }); needObject(t59693); Value p_32474 = get(t59693, NM(124), SITE(37208));
(void)({ double t59696 = (num(G.Z0_3747) - 0.1); Value t59697 = G.Z1_3748; f3657(Value(t59696), t59697, (-0.9), 0.9, ({ const Value t59694[] = {K2_32469, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59695[] = {K2_32469}; call(G.soft5_3756, undefined, t59695, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59694, uint32_t(3)); }), c2_32473, p_32474); });
(void)({ double t59699 = (num(G.Z0_3747) - 0.1); Value t59700 = G.Z1_3748; double t59701 = ((-G.T2_3776) - 0.06); double t59702 = (G.T2_3776 + 0.06); f3657(Value(t59699), t59700, t59701, t59702, ({ const Value t59698[] = {K2_32469, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59698, uint32_t(3)); }), c2_32473, p_32474); });
{ Value z_32481 = G.Z0_3747;
for (; ({ Value t59704 = z_32481; less(t59704, Value((num(G.Z1_3748) - 0.6)), 0); }); (void)(z_32481 = add(z_32481, Value(1.2)))) {
{
(void)({ Value t59707 = z_32481; Value t59708 = add(z_32481, Value(0.6)); f3657(t59707, t59708, (-0.9), (-0.5), ({ const Value t59705[] = {K2_32469, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59706[] = {K2_32469}; call(G.soft5_3756, undefined, t59706, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59705, uint32_t(3)); }), c2_32473, p_32474); });
(void)({ Value t59712 = add(z_32481, Value(0.6)); double t59713 = ({ Value t59709 = G.Z1_3748; Jmin(num(t59709), num(add(z_32481, Value(1.2)))); }); f3657(t59712, Value(t59713), 0.5, 0.9, ({ const Value t59710[] = {K2_32469, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59711[] = {K2_32469}; call(G.soft5_3756, undefined, t59711, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59710, uint32_t(3)); }), c2_32473, p_32474); });
}
} }
(void)({ q2_32470; undefined; });
return undefined;
}
// run9 122387
Value f3763(Value f3_33285, Value N8_33251, Value ok2_33269) { 
Value l_33286 = Value(array());
{ double i_33287 = 0.0;
for (; less(Value(i_33287), N8_33251, 2); (i_33287 = (i_33287 + 1.0))) {
{
if ((less(Value(i_33287), N8_33251, 0) && less(element(ok2_33269, i_33287), Value(0.5), 1))) {
(void)({ const Value t61449 = l_33286; ({ const Value t61450[] = {Value(i_33287)}; invoke(t61449, NM(2), SITE(38283), t61450, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33286, SITE(38284)), Value(2.0), 1)) {
(void)({ const Value t61451[] = {l_33286}; call(f3_33285, undefined, t61451, uint32_t(1)); });
}
(void)(l_33286 = Value(array()));
}
}
}
} }
return undefined;
}
// function 122834
Value w3804(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33591 = c.fn->held_()[0]; const Value mixc18_33592 = c.fn->held_()[1]; const Value tone3_33593 = c.fn->held_()[2]; const Value z_33581 = c.fn->held_()[3]; const Value L5_33590 = c.fn->held_()[4]; const double dim15_33599 = num(c.fn->held_()[5]); const Value shone_33602 = c.fn->held_()[6]; const double sun_33601 = num(c.fn->held_()[7]);  Value d_33613 = c[0]; 
return ({ const Value t62119 = G.BODY3_3974; ({ const Value t62120[] = {Value(function(w3805, "", 2, {css12_33591, mixc18_33592, tone3_33593, z_33581, L5_33590, Value(dim15_33599), shone_33602, d_33613, Value(sun_33601)}, 2))}; invoke(t62119, NM(16), SITE(38715), t62120, uint32_t(1)); }); });
}
// half6 122954
Value f3813(double h4_33701) { Globals& G = *now_; 
return ((h4_33701 < 300.0) ? ({ const Value t62273[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33701 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62273, uint32_t(3)); }) : ((h4_33701 < 497.0) ? ({ const Value t62274[] = {Value(15.0), Value(9.0), Value(((h4_33701 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62274, uint32_t(3)); }) : ({ const Value t62275[] = {Value(4.0), Value(1.6), Value(((h4_33701 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62275, uint32_t(3)); })));
}
// hh 123431
double f3866(Value X_34055, double H7_34020, Value a0_34043, Value b0_34044) { Globals& G = *now_; 
return (H7_34020 * num(({ const Value t63327[] = {Value(({ double t63328 = (num(X_34055) - num(a0_34043)); Jmin(t63328, (num(b0_34044) - num(X_34055))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63327, uint32_t(3)); })));
}
// greenboard 123511
Value f3878(Value K2_34097, Value P15_34098, double a2_34099, double b_34100, double w_34101, double h4_34102, double X_34103, Value two11_34104) { Globals& G = *now_; if (missing(two11_34104)) two11_34104 = Value(false); 
Value f3_34105 = ({ const Value t63361[] = {K2_34097}; call(G.near6_3171, undefined, t63361, uint32_t(1)); }); Value q2_34106 = ({ const Value t63362[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34105, undefined, t63362, uint32_t(1)); }); double k_34107 = std::fabs(Jround((X_34103 / 119.0))); Value ink2_34108 = ({ const Value t63363 = K2_34097; ({ const Value t63364[] = {({ const Value t63365 = K2_34097; ({ const Value t63366[] = {({ const Value t63367 = get(K2_34097, NM(207), SITE(39214)); ({ const Value t63368[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63367, NM(193), SITE(39215), t63368, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.5 * num(({ const Value t63369[] = {K2_34097}; call(G.eve3_3904, undefined, t63369, uint32_t(1)); }))))}; invoke(t63365, NM(556), SITE(39216), t63366, uint32_t(3)); }); }), Value(0.97)}; invoke(t63363, NM(555), SITE(39217), t63364, uint32_t(2)); }); });
(void)({ const Value t63370 = P15_34098; ({ const Value t63371[] = {Value(a2_34099), Value(b_34100), Value(w_34101), Value(h4_34102), q2_34106}; invoke(t63370, NM(476), SITE(39218), t63371, uint32_t(5)); }); });
(void)({ const Value t63372 = P15_34098; ({ const Value t63373[] = {listed({listed({listed({Value((a2_34099 + 0.12)), Value((b_34100 + 0.12))}), listed({Value(((a2_34099 + w_34101) - 0.12)), Value((b_34100 + 0.12))}), listed({Value(((a2_34099 + w_34101) - 0.12)), Value(((b_34100 + h4_34102) - 0.12))}), listed({Value((a2_34099 + 0.12)), Value(((b_34100 + h4_34102) - 0.12))}), listed({Value((a2_34099 + 0.12)), Value((b_34100 + 0.12))})})}), ink2_34108, Value(Jmax(0.8, (0.05 * num(get(P15_34098, NM(302), SITE(39219))))))}; invoke(t63372, NM(210), SITE(39220), t63373, uint32_t(3)); }); });
Value n3_34109 = element(G.EXITS_3991, Jmod(k_34107, 12.0));
(void)({ const Value t63374 = P15_34098; ({ const Value t63375[] = {n3_34109, Value((a2_34099 + (w_34101 * 0.56))), Value((b_34100 + (h4_34102 * (truthy(two11_34104) ? 0.56 : 0.42)))), Value(Jmin((h4_34102 * 0.4), ((w_34101 * 0.62) / num(lengthOf(n3_34109, SITE(39221)))))), ink2_34108}; invoke(t63374, NM(39), SITE(39222), t63375, uint32_t(5)); }); });
if (truthy(two11_34104)) {
(void)({ const Value t63376 = P15_34098; ({ const Value t63377[] = {element(G.EXITS_3991, Jmod((k_34107 + 5.0), 12.0)), Value((a2_34099 + (w_34101 * 0.56))), Value((b_34100 + (h4_34102 * 0.14))), Value(Jmin((h4_34102 * 0.3), ((w_34101 * 0.5) / 3.0))), ink2_34108}; invoke(t63376, NM(39), SITE(39223), t63377, uint32_t(5)); }); });
}
(void)({ const Value t63378 = P15_34098; ({ const Value t63379[] = {Value((a2_34099 + 0.3)), Value((b_34100 + (h4_34102 * 0.62))), Value((w_34101 * 0.16)), Value((h4_34102 * 0.24)), ({ const Value t63380 = K2_34097; ({ const Value t63381[] = {({ const Value t63382 = get(K2_34097, NM(207), SITE(39224)); ({ const Value t63383[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63382, NM(193), SITE(39225), t63383, uint32_t(1)); }); })}; invoke(t63380, NM(555), SITE(39226), t63381, uint32_t(1)); }); })}; invoke(t63378, NM(476), SITE(39227), t63379, uint32_t(5)); }); });
(void)({ const Value t63384 = P15_34098; ({ const Value t63385[] = {Value(toStr(Value((Jmod(k_34107, 28.0) + 1.0)))), Value(((a2_34099 + 0.3) + (w_34101 * 0.08))), Value((b_34100 + (h4_34102 * 0.66))), Value((h4_34102 * 0.18)), ({ const Value t63386 = K2_34097; ({ const Value t63387[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63386, NM(555), SITE(39228), t63387, uint32_t(1)); }); })}; invoke(t63384, NM(39), SITE(39229), t63385, uint32_t(5)); }); });
(void)({ const Value t63388 = P15_34098; ({ const Value t63389[] = {listed({listed({Value((a2_34099 + (w_34101 * 0.1))), Value((b_34100 + (h4_34102 * 0.14)))}), listed({Value((a2_34099 + (w_34101 * 0.1))), Value((b_34100 + (h4_34102 * 0.34)))}), listed({Value((a2_34099 + (w_34101 * 0.06))), Value((b_34100 + (h4_34102 * 0.34)))}), listed({Value((a2_34099 + (w_34101 * 0.12))), Value((b_34100 + (h4_34102 * 0.5)))}), listed({Value((a2_34099 + (w_34101 * 0.18))), Value((b_34100 + (h4_34102 * 0.34)))}), listed({Value((a2_34099 + (w_34101 * 0.14))), Value((b_34100 + (h4_34102 * 0.34)))}), listed({Value((a2_34099 + (w_34101 * 0.14))), Value((b_34100 + (h4_34102 * 0.14)))})}), ink2_34108, Value(false)}; invoke(t63388, NM(562), SITE(39230), t63389, uint32_t(3)); }); });
return undefined;
}
// gate2 123964
Value f3921(Value K2_34404, Value P15_34405, double x_34406, double w_34407, Value o_34408) { Globals& G = *now_; if (missing(o_34408)) o_34408 = Value(object()); 
Value f3_34409 = ({ const Value t64101[] = {K2_34404}; call(G.near6_3171, undefined, t64101, uint32_t(1)); }); Value red_34410 = get(o_34408, NM(24), SITE(39655)); double h4_34411 = (w_34407 * 0.34); Value s2_34412 = ({ const Value t64102 = get(o_34408, NM(103), SITE(39656)); truthy(t64102) ? t64102 : Value(2.0); }); Value wood5_34413 = ({ const Value t64103[] = {(truthy(red_34410) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34409, undefined, t64103, uint32_t(1)); }); Value tile2_34414 = ({ const Value t64104[] = {({ const Value t64107 = get(o_34408, NM(1771), SITE(39657)); truthy(t64107) ? t64107 : ({ Value t64106 = G.TILE5_4000; element(t64106, ({ const Value t64105[] = {s2_34412, Value(3.0)}; call(G.mod2_3958, undefined, t64105, uint32_t(2)); })); }); })}; call(f3_34409, undefined, t64104, uint32_t(1)); });
(void)({ const Value t64108 = P15_34405; ({ const Value t64109[] = {Value(((x_34406 - (w_34407 / 2.0)) - 0.8)), Value(0.0), Value((w_34407 + 1.6)), Value(0.4), ({ const Value t64110[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34409, undefined, t64110, uint32_t(1)); })}; invoke(t64108, NM(476), SITE(39658), t64109, uint32_t(5)); }); });
for (Walk t64111(listed({Value((-1.0)), Value(1.0)})); t64111.next();) { Value d_34416 = t64111.now();
{
(void)({ const Value t64112 = P15_34405; ({ const Value t64113[] = {Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - (w_34407 * 0.15))), Value(0.4), Value((w_34407 * 0.3)), Value(h4_34411), ({ const Value t64114[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34409, undefined, t64114, uint32_t(1)); })}; invoke(t64112, NM(476), SITE(39659), t64113, uint32_t(5)); }); });
if (less(get(P15_34405, NM(302), SITE(39660)), Value(4.0), 1)) {
{
(void)({ const Value t64115 = P15_34405; ({ const Value t64116[] = {listed({listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - 1.0)), Value((h4_34411 * 0.6))}), listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - 0.3)), Value((h4_34411 * 0.86))}), listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) + 0.5)), Value((h4_34411 * 0.8))}), listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) + 1.0)), Value((h4_34411 * 0.5))}), listed({Value(((x_34406 + ((num(d_34416) * w_34407) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64117[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34409, undefined, t64117, uint32_t(1)); }), Value(false)}; invoke(t64115, NM(562), SITE(39661), t64116, uint32_t(3)); }); });
(void)({ const Value t64118 = P15_34405; ({ const Value t64119[] = {({ const Value t64120 = global(NM(122), SITE(39662)); ({ const Value t64121[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3922, "", 2, {Value(x_34406), d_34416, Value(w_34407), Value(h4_34411)}, 2))}; invoke(t64120, NM(123), SITE(39663), t64121, uint32_t(2)); }); }), wood5_34413, Value(1.0)}; invoke(t64118, NM(210), SITE(39664), t64119, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64122 = P15_34405; ({ const Value t64123[] = {({ const Value t64124 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64125[] = {Value(function(w3923, "", 1, {Value(x_34406), Value(w_34407), Value(h4_34411)}, 2))}; invoke(t64124, NM(16), SITE(39665), t64125, uint32_t(1)); }); }), wood5_34413, Value(Jmax(1.6, (0.55 * num(get(P15_34405, NM(302), SITE(39666))))))}; invoke(t64122, NM(210), SITE(39667), t64123, uint32_t(3)); }); });
(void)({ const Value t64126 = P15_34405; ({ const Value t64127[] = {Value(((x_34406 - (w_34407 / 2.0)) - 0.3)), Value((h4_34411 * 0.92)), Value((w_34407 + 0.6)), Value(0.5), wood5_34413}; invoke(t64126, NM(476), SITE(39668), t64127, uint32_t(5)); }); });
(void)({ const Value t64128[] = {K2_34404, P15_34405, Value(x_34406), Value((w_34407 * 0.98)), Value((h4_34411 + 0.4)), Value(0.6), red_34410}; call(G.brackets_4009, undefined, t64128, uint32_t(7)); });
(void)({ const Value t64129[] = {K2_34404, P15_34405, Value(x_34406), Value(w_34407), Value((h4_34411 + 0.95)), Value((w_34407 * 0.1)), tile2_34414, made(SHAPE(629), {TX(607), Value((w_34407 * 0.1)), Value((w_34407 * 0.02))})}; call(G.roof4_3913, undefined, t64129, uint32_t(8)); });
double y_34415 = ((h4_34411 + 0.95) + (w_34407 * 0.09));
(void)({ const Value t64130 = P15_34405; ({ const Value t64131[] = {Value((x_34406 - (w_34407 * 0.43))), Value(y_34415), Value((w_34407 * 0.86)), Value((w_34407 * 0.13)), ({ const Value t64132[] = {G.PLASTER4_4002}; call(f3_34409, undefined, t64132, uint32_t(1)); })}; invoke(t64130, NM(476), SITE(39669), t64131, uint32_t(5)); }); });
(void)({ const Value t64133 = P15_34405; ({ const Value t64134[] = {({ const Value t64135 = global(NM(122), SITE(39670)); ({ const Value t64136[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3924, "", 2, {Value(x_34406), Value(w_34407), Value(y_34415)}, 2))}; invoke(t64135, NM(123), SITE(39671), t64136, uint32_t(2)); }); }), wood5_34413, Value(Jmax(1.2, (0.34 * num(get(P15_34405, NM(302), SITE(39672))))))}; invoke(t64133, NM(210), SITE(39673), t64134, uint32_t(3)); }); });
(void)({ const Value t64137 = P15_34405; ({ const Value t64138[] = {Value((x_34406 - (w_34407 * 0.5))), Value((y_34415 - 0.1)), Value(w_34407), Value(0.3), wood5_34413, Value(false)}; invoke(t64137, NM(476), SITE(39674), t64138, uint32_t(6)); }); });
(void)({ const Value t64139 = P15_34405; ({ const Value t64140[] = {listed({listed({listed({Value((x_34406 - (w_34407 * 0.5))), Value((y_34415 + 0.9))}), listed({Value((x_34406 + (w_34407 * 0.5))), Value((y_34415 + 0.9))})})}), wood5_34413, Value(1.0)}; invoke(t64139, NM(210), SITE(39675), t64140, uint32_t(3)); }); });
if (truthy(get(o_34408, NM(91), SITE(39676)))) {
{
(void)({ const Value t64141 = P15_34405; ({ const Value t64142[] = {Value((x_34406 - 1.3)), Value((y_34415 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64143[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34409, undefined, t64143, uint32_t(1)); })}; invoke(t64141, NM(476), SITE(39677), t64142, uint32_t(5)); }); });
(void)({ const Value t64144 = P15_34405; ({ const Value t64145[] = {get(o_34408, NM(91), SITE(39678)), Value(x_34406), Value((y_34415 + 0.66)), Value((less(lengthOf(get(o_34408, NM(91), SITE(39679)), SITE(39680)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64146 = K2_34404; ({ const Value t64147[] = {({ const Value t64148 = get(K2_34404, NM(207), SITE(39681)); ({ const Value t64149[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64148, NM(193), SITE(39682), t64149, uint32_t(1)); }); })}; invoke(t64146, NM(555), SITE(39683), t64147, uint32_t(1)); }); })}; invoke(t64144, NM(39), SITE(39684), t64145, uint32_t(5)); }); });
}
}
(void)({ const Value t64150[] = {K2_34404, P15_34405, Value(x_34406), Value((w_34407 * 0.86)), Value(((y_34415 + (w_34407 * 0.13)) - 0.1)), Value(0.7), red_34410}; call(G.brackets_4009, undefined, t64150, uint32_t(7)); });
(void)({ const Value t64151[] = {K2_34404, P15_34405, Value(x_34406), Value((w_34407 * 0.86)), Value(((y_34415 + (w_34407 * 0.13)) + 0.5)), Value((w_34407 * 0.26)), tile2_34414, made(SHAPE(630), {Value((w_34407 * 0.13)), Value((w_34407 * 0.035))})}; call(G.roof4_3913, undefined, t64151, uint32_t(8)); });
if (truthy(get(o_34408, NM(1773), SITE(39685)))) {
(void)({ const Value t64152[] = {K2_34404, P15_34405, Value(x_34406), Value((h4_34411 * 0.62)), Value((w_34407 * 0.29)), Value((w_34407 * 0.34)), get(o_34408, NM(1773), SITE(39686)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3917, undefined, t64152, uint32_t(9)); });
}
return undefined;
}
// r4 124008
Value f3927(double n3_34452, double s2_34437) { Globals& G = *now_; 
return ({ const Value t64243[] = {Value(s2_34437), Value(n3_34452), Value(61.0)}; call(G.hash_268, undefined, t64243, uint32_t(3)); });
}
// bathhouse 124136
Value f3939(Value K2_34523, Value P15_34524, double x_34525, double w_34526, Value s2_34527) { Globals& G = *now_; 
Value f3_34528 = ({ const Value t64414[] = {K2_34523}; call(G.near6_3171, undefined, t64414, uint32_t(1)); }); Value wood5_34529 = ({ const Value t64415[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34528, undefined, t64415, uint32_t(1)); }); Value tile2_34530 = ({ const Value t64416[] = {({ Value t64418 = G.TILE5_4000; element(t64418, ({ const Value t64417[] = {s2_34527, Value(3.0)}; call(G.mod2_3958, undefined, t64417, uint32_t(2)); })); })}; call(f3_34528, undefined, t64416, uint32_t(1)); });
(void)({ const Value t64419 = P15_34524; ({ const Value t64420[] = {listed({listed({listed({Value((x_34525 + (w_34526 * 0.4))), Value(4.0)}), listed({Value((x_34525 + (w_34526 * 0.4))), Value(19.0)})})}), ({ const Value t64421[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34528, undefined, t64421, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34524, NM(302), SITE(39764))))))}; invoke(t64419, NM(210), SITE(39765), t64420, uint32_t(3)); }); });
(void)({ const Value t64422 = P15_34524; ({ const Value t64423[] = {TX(2467), Value((x_34525 + (w_34526 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64422, NM(39), SITE(39766), t64423, uint32_t(5)); }); });
(void)({ const Value t64424 = P15_34524; ({ const Value t64425[] = {Value((x_34525 - (w_34526 / 2.0))), Value(0.0), Value(w_34526), Value(3.6), ({ const Value t64426[] = {G.PLASTER4_4002}; call(f3_34528, undefined, t64426, uint32_t(1)); })}; invoke(t64424, NM(476), SITE(39767), t64425, uint32_t(5)); }); });
(void)({ const Value t64427[] = {K2_34523, P15_34524, Value((x_34525 - (w_34526 * 0.44))), Value(0.8), Value((w_34526 * 0.22)), Value(1.8), Value(3.0), s2_34527, wood5_34529}; call(G.shoji_4004, undefined, t64427, uint32_t(9)); });
(void)({ const Value t64428[] = {K2_34523, P15_34524, Value((x_34525 + (w_34526 * 0.22))), Value(0.8), Value((w_34526 * 0.22)), Value(1.8), Value(3.0), add(s2_34527, Value(1.0)), wood5_34529}; call(G.shoji_4004, undefined, t64428, uint32_t(9)); });
(void)({ const Value t64429[] = {K2_34523, P15_34524, Value(x_34525), Value(w_34526), Value(3.5), Value(2.8), tile2_34530, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t64429, uint32_t(8)); });
double y_34531 = 3.2;
(void)({ const Value t64430 = P15_34524; ({ const Value t64431[] = {Value((x_34525 - (w_34526 * 0.2))), Value(0.0), Value((w_34526 * 0.4)), Value(2.7), ({ const Value t64432 = K2_34523; ({ const Value t64433[] = {({ const Value t64434 = K2_34523; ({ const Value t64435[] = {({ const Value t64436 = get(K2_34523, NM(207), SITE(39768)); ({ const Value t64437[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64436, NM(193), SITE(39769), t64437, uint32_t(1)); }); }), G.WARM25_3885, Value((0.85 * num(({ const Value t64438[] = {K2_34523}; call(G.eve3_3904, undefined, t64438, uint32_t(1)); }))))}; invoke(t64434, NM(556), SITE(39770), t64435, uint32_t(3)); }); })}; invoke(t64432, NM(555), SITE(39771), t64433, uint32_t(1)); }); })}; invoke(t64430, NM(476), SITE(39772), t64431, uint32_t(5)); }); });
(void)({ const Value t64439 = P15_34524; ({ const Value t64440[] = {listed({listed({Value((x_34525 - (w_34526 * 0.3))), Value(y_34531)}), listed({Value((x_34525 - (w_34526 * 0.2))), Value(y_34531), Value((x_34525 - (w_34526 * 0.1))), Value((y_34531 + 1.0))}), listed({Value(x_34525), Value((y_34531 + 2.0)), Value((x_34525 + (w_34526 * 0.1))), Value((y_34531 + 1.0))}), listed({Value((x_34525 + (w_34526 * 0.2))), Value(y_34531), Value((x_34525 + (w_34526 * 0.3))), Value(y_34531)}), listed({Value((x_34525 + (w_34526 * 0.2))), Value((y_34531 - 0.6)), Value((x_34525 + (w_34526 * 0.1))), Value((y_34531 + 0.4))}), listed({Value(x_34525), Value((y_34531 + 1.0)), Value((x_34525 - (w_34526 * 0.1))), Value((y_34531 + 0.4))}), listed({Value((x_34525 - (w_34526 * 0.2))), Value((y_34531 - 0.6)), Value((x_34525 - (w_34526 * 0.3))), Value(y_34531)})}), tile2_34530}; invoke(t64439, NM(747), SITE(39773), t64440, uint32_t(2)); }); });
(void)({ const Value t64441[] = {K2_34523, P15_34524, Value((x_34525 - (w_34526 * 0.19))), Value(2.8), Value((w_34526 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2478)}; call(G.noren_3918, undefined, t64441, uint32_t(8)); });
(void)({ const Value t64442[] = {K2_34523, P15_34524, Value((x_34525 + (w_34526 * 0.01))), Value(2.8), Value((w_34526 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2479)}; call(G.noren_3918, undefined, t64442, uint32_t(8)); });
(void)({ const Value t64443[] = {K2_34523, P15_34524, Value((x_34525 + (w_34526 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34527}; call(G.steam_3953, undefined, t64443, uint32_t(8)); });
return undefined;
}
// farm 124832
Value f3986(Value K2_34965, Value P15_34966, double x_34967, Value s2_34968, Value o_34969) { Globals& G = *now_; if (missing(o_34969)) o_34969 = Value(object()); 
Value f3_34970 = ({ const Value t65887[] = {K2_34965}; call(G.near6_3171, undefined, t65887, uint32_t(1)); }); Value tile2_34972 = ({ const Value t65888[] = {({ Value t65890 = G.TILE5_4000; element(t65890, ({ const Value t65889[] = {s2_34968, Value(3.0)}; call(G.mod2_3958, undefined, t65889, uint32_t(2)); })); })}; call(f3_34970, undefined, t65888, uint32_t(1)); }); Value wood5_34973 = ({ const Value t65891[] = {({ Value t65893 = G.WOOD5_4001; element(t65893, ({ const Value t65892[] = {add(s2_34968, Value(1.0)), Value(3.0)}; call(G.mod2_3958, undefined, t65892, uint32_t(2)); })); })}; call(f3_34970, undefined, t65891, uint32_t(1)); }); double w_34974 = 15.0;
(void)({ const Value t65894 = P15_34966; ({ const Value t65895[] = {Value((x_34967 - (w_34974 / 2.0))), Value(0.0), Value(w_34974), Value(3.4), ({ const Value t65896[] = {G.PLASTER4_4002}; call(f3_34970, undefined, t65896, uint32_t(1)); })}; invoke(t65894, NM(476), SITE(40465), t65895, uint32_t(5)); }); });
(void)({ const Value t65897[] = {K2_34965, P15_34966, Value((x_34967 - (w_34974 * 0.44))), Value(0.7), Value((w_34974 * 0.42)), Value(1.9), Value(6.0), s2_34968, wood5_34973}; call(G.shoji_4004, undefined, t65897, uint32_t(9)); });
(void)({ const Value t65898[] = {K2_34965, P15_34966, Value((x_34967 + (w_34974 * 0.04))), Value(0.7), Value((w_34974 * 0.26)), Value(1.9), Value(4.0), add(s2_34968, Value(1.0)), wood5_34973}; call(G.shoji_4004, undefined, t65898, uint32_t(9)); });
(void)({ const Value t65899 = P15_34966; ({ const Value t65900[] = {Value((x_34967 + (w_34974 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_34973}; invoke(t65899, NM(476), SITE(40466), t65900, uint32_t(5)); }); });
(void)({ const Value t65901 = P15_34966; ({ const Value t65902[] = {Value((x_34967 - (w_34974 / 2.0))), Value(0.0), Value(w_34974), Value(0.6), wood5_34973, Value(false)}; invoke(t65901, NM(476), SITE(40467), t65902, uint32_t(6)); }); });
(void)({ const Value t65903[] = {K2_34965, P15_34966, Value(x_34967), Value(w_34974), Value(3.3), Value(2.2), tile2_34972, made(SHAPE(647), {Value(1.3), TX(607), Value(false)})}; call(G.roof4_3913, undefined, t65903, uint32_t(8)); });
(void)({ const Value t65904 = P15_34966; ({ const Value t65905[] = {Value((x_34967 - (w_34974 * 0.27))), Value(4.9), Value((w_34974 * 0.54)), Value(1.7), ({ const Value t65906[] = {G.PLASTER4_4002}; call(f3_34970, undefined, t65906, uint32_t(1)); })}; invoke(t65904, NM(476), SITE(40468), t65905, uint32_t(5)); }); });
(void)({ const Value t65907[] = {K2_34965, P15_34966, Value((x_34967 - (w_34974 * 0.22))), Value(5.2), Value((w_34974 * 0.44)), Value(1.1), Value(6.0), add(s2_34968, Value(2.0)), wood5_34973}; call(G.shoji_4004, undefined, t65907, uint32_t(9)); });
(void)({ const Value t65908[] = {K2_34965, P15_34966, Value(x_34967), Value((w_34974 * 0.54)), Value(6.5), Value(2.4), tile2_34972, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t65908, uint32_t(8)); });
(void)({ const Value t65909[] = {K2_34965, P15_34966, Value((x_34967 + (w_34974 * 0.72))), Value(6.0), add(s2_34968, Value(1.0))}; call(G.storehouse_4011, undefined, t65909, uint32_t(5)); });
(void)({ const Value t65910 = P15_34966; ({ const Value t65911[] = {Value(((x_34967 - w_34974) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t65912[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_34970, undefined, t65912, uint32_t(1)); })}; invoke(t65910, NM(476), SITE(40469), t65911, uint32_t(5)); }); });
(void)({ const Value t65913 = P15_34966; ({ const Value t65914[] = {Value(((x_34967 - w_34974) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t65915[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_34970, undefined, t65915, uint32_t(1)); })}; invoke(t65913, NM(476), SITE(40470), t65914, uint32_t(5)); }); });
(void)({ const Value t65916 = P15_34966; ({ const Value t65917[] = {listed({listed({Value(((x_34967 - w_34974) - 3.6)), Value(3.1)}), listed({Value(((x_34967 - w_34974) - 3.0)), Value(4.2)}), listed({Value(((x_34967 - w_34974) + 5.0)), Value(4.4)}), listed({Value(((x_34967 - w_34974) + 5.6)), Value(3.1)})}), ({ const Value t65918[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_34970, undefined, t65918, uint32_t(1)); })}; invoke(t65916, NM(562), SITE(40471), t65917, uint32_t(2)); }); });
(void)({ const Value t65919[] = {K2_34965, P15_34966, Value((x_34967 - (w_34974 * 0.56))), Value(4.4), TX(2538), ({ const Value t65920[] = {s2_34968, Value(6.0)}; call(G.mod2_3958, undefined, t65920, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65919, uint32_t(6)); });
(void)({ const Value t65921[] = {K2_34965, P15_34966, Value((x_34967 + (w_34974 * 1.24))), Value(5.4), TX(2439), ({ const Value t65922[] = {add(s2_34968, Value(2.0)), Value(6.0)}; call(G.mod2_3958, undefined, t65922, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65921, uint32_t(6)); });
if (truthy(({ const Value t65927 = ({ const bool t65926 = !equal(get(o_34969, NM(1776), SITE(40472)), Value(false)); !t65926 ? Value(t65926) : ({ const Value t65923 = G.WHEN_3897; ({ const Value t65924[] = {({ const Value t65925[] = {K2_34965}; call(G.dayOf2_3892, undefined, t65925, uint32_t(1)); })}; invoke(t65923, NM(1776), SITE(40473), t65924, uint32_t(1)); }); }); }); !truthy(t65927) ? t65927 : Value(less(f3987(5.0, s2_34968), Value(0.55), 0)); }))) {
(void)f3988(K2_34965, P15_34966, (x_34967 - (w_34974 * 0.8)), 11.0, s2_34968);
}
return undefined;
}
// function 129783
Value w4146(const Call& c) { (void)c;   const Value wall6_36145 = c.fn->held_()[0];  Value e_36149 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36145)), num(get(get(e_36149, NM(1195), SITE(41852)), NM(61), SITE(41853)))));
}
// function 129974
Value w4197(const Call& c) { (void)c;     Value l_36383 = c[0]; 
return element(l_36383, (num(lengthOf(l_36383, SITE(42165))) - 2.0));
}
// function 130296
Value w4252(const Call& c) { (void)c;   const double X_36876 = num(c.fn->held_()[0]);  Value q3_36888 = c[0]; 
return Value(((X_36876 > (num(get(q3_36888, NM(103), SITE(42691))) - 10.0)) && less(Value(X_36876), add(get(q3_36888, NM(101), SITE(42692)), Value(10.0)), 0)));
}
// function 131418
Value w4363(const Call& c) { (void)c;   const Value out10_37649 = c.fn->held_()[0];  Value p2_37707 = c[0]; Value o_37708 = c[1]; Value y2_37709 = c[2]; 
return f4351(p2_37707, o_37708, (num(y2_37709) - num(get(p2_37707, NM(542), SITE(43540)))), out10_37649);
}
// function 132207
Value w4412(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38140 = c.fn->held_()[0]; const Value s2_38139 = c.fn->held_()[1];  Value h4_38141 = c[0]; 
return Value((equal(get(h4_38141, NM(271), SITE(43937)), e_38140) && ({ double t71324 = std::fabs((num(get(h4_38141, NM(477), SITE(43938))) - num(s2_38139))); less(Value(t71324), add(get(({ const Value t71323[] = {h4_38141}; call(G.niche_1019, undefined, t71323, uint32_t(1)); }), NM(295), SITE(43939)), Value(0.2)), 0); })));
}
// function 134780
Value w4487(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38711 = c[0]; Value X_38712 = c[1]; Value h4_38713 = c[2]; 
Value o_38714 = ({ Value t72016 = listed({add(L5_38461, Value(0.2)), Value((-2.2)), Value((num(R6_38462) - 1.2))}); element(t72016, double(i32((num(({ const Value t72015[] = {Value(0.0)}; call(h4_38713, undefined, t72015, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38715 = listed({X_38712, o_38714});
{ double k_38716 = 0.0;
for (; (k_38716 < 3.0); (k_38716 = (k_38716 + 1.0))) {
{
Value t_38717 = listed({({ Value t72019 = add(element(p_38715, 0.0), Value(1.0)); add(t72019, Value((1.4 * num(({ const Value t72018[] = {Value(1.0), Value(k_38716)}; call(h4_38713, undefined, t72018, uint32_t(2)); }))))); }), add(o_38714, Value((1.3 * num(({ const Value t72020[] = {Value(2.0), Value(k_38716)}; call(h4_38713, undefined, t72020, uint32_t(2)); })))))});
(void)({ const Value t72021 = out10_38460; ({ const Value t72022[] = {made(SHAPE(684), {listed({p_38715, t_38717}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72021, NM(2), SITE(44180), t72022, uint32_t(1)); }); });
(void)(p_38715 = t_38717);
}
} }
if (less(({ const Value t72023[] = {Value(4.0)}; call(h4_38713, undefined, t72023, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72027 = add(L5_38461, Value((9.0 * num(({ const Value t72024[] = {Value(5.0)}; call(h4_38713, undefined, t72024, uint32_t(1)); }))))); double t72028 = (2.0 + (2.0 * num(({ const Value t72025[] = {Value(6.0)}; call(h4_38713, undefined, t72025, uint32_t(1)); })))); double t72029 = (0.6 + (0.5 * num(({ const Value t72026[] = {Value(7.0)}; call(h4_38713, undefined, t72026, uint32_t(1)); })))); f4448(X_38712, t72027, t72028, t72029, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38460); });
}
return undefined;
}
// r4 135117
Value f4531(double q2_39032, Value e_39033, Value sd_39011, double n3_39015) { Globals& G = *now_; if (missing(e_39033)) e_39033 = Value(0.0); 
return ({ const Value t72461[] = {sd_39011, Value((2030.0 + q2_39032)), Value(n3_39015), e_39033}; call(G.hash_268, undefined, t72461, uint32_t(4)); });
}
// function 137258
Value w4580(const Call& c) { (void)c;   const Value base11_39508 = c.fn->held_()[0];  Value s2_39512 = c[0]; 
return Value(!truthy(({ const Value t73451 = base11_39508; ({ const Value t73452[] = {s2_39512}; invoke(t73451, NM(84), SITE(45171), t73452, uint32_t(1)); }); })));
}
// function 137258
Value w4581(const Call& c) { (void)c;     Value a2_39513 = c[0]; Value b_39514 = c[1]; 
return Value(({ double t73455 = ({ Value t73453 = get(a2_39513, NM(4), SITE(45172)); (num(t73453) * num(get(a2_39513, NM(140), SITE(45173)))); }); (t73455 - ({ Value t73454 = get(b_39514, NM(4), SITE(45174)); (num(t73454) * num(get(b_39514, NM(140), SITE(45175)))); })); }));
}
// clip2 137643
Value f4617(Value p_39668, Value cut3_39660, Value c0_39661, Value c1_39662) { Globals& G = *now_; 
if (!truthy(cut3_39660)) {
return p_39668;
}
double x02_39669 = num(({ const Value t73967 = global(NM(14), SITE(45728)); ({ Arr* t73968 = array(1); spread(t73968, ({ const Value t73969 = p_39668; ({ const Value t73970[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t73969, NM(16), SITE(45729), t73970, uint32_t(1)); }); })); const Value t73968r = invoke(t73967, NM(134), SITE(45730), t73968->a, uint32_t(t73968->n)); keep(t73968); t73968r; }); })); double x12_39670 = num(({ const Value t73971 = global(NM(14), SITE(45731)); ({ Arr* t73972 = array(1); spread(t73972, ({ const Value t73973 = p_39668; ({ const Value t73974[] = {Value(function(w4619, "", 1, {}, 2))}; invoke(t73973, NM(16), SITE(45732), t73974, uint32_t(1)); }); })); const Value t73972r = invoke(t73971, NM(130), SITE(45733), t73972->a, uint32_t(t73972->n)); keep(t73972); t73972r; }); }));
if ((less(Value(x02_39669), c0_39661, 3) && less(Value(x12_39670), c1_39662, 2))) {
return p_39668;
}
if ((less(Value(x02_39669), c1_39662, 3) || less(Value(x12_39670), c0_39661, 2))) {
return null;
}
(void)(p_39668 = ({ const Value t73975[] = {({ const Value t73976[] = {p_39668}; call(G.ccw_4512, undefined, t73976, uint32_t(1)); }), listed({c0_39661, Value(0.0)}), listed({c0_39661, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t73975, uint32_t(4)); }));
return ({ const Value t73978 = p_39668; !truthy(t73978) ? t73978 : ({ const Value t73977[] = {p_39668, listed({c1_39662, Value(0.0)}), listed({c1_39662, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t73977, uint32_t(4)); }); });
}
// function 139409
Value w4811(const Call& c) { (void)c;   const Value c2_40807 = c.fn->held_()[0]; const Value x_40808 = c.fn->held_()[1]; const double e_40816 = num(c.fn->held_()[2]); const Value y_40809 = c.fn->held_()[3]; const Value m3_40810 = c.fn->held_()[4];  const Value t75786 = listOf(c[0]); Value a2_40820 = element(t75786, 0.0); Value b_40821 = element(t75786, 1.0); Value i_40822 = c[1]; 
return (truthy(i_40822) ? ({ const Value t75787 = c2_40807; ({ const Value t75788[] = {add(x_40808, Value((num(a2_40820) * e_40816))), Value((num(y_40809) - ((num(b_40821) * num(m3_40810)) * 1.18)))}; invoke(t75787, NM(276), SITE(47176), t75788, uint32_t(2)); }); }) : ({ const Value t75789 = c2_40807; ({ const Value t75790[] = {add(x_40808, Value((num(a2_40820) * e_40816))), Value((num(y_40809) - ((num(b_40821) * num(m3_40810)) * 1.18)))}; invoke(t75789, NM(326), SITE(47177), t75790, uint32_t(2)); }); }));
}
// across 139534
Value w4820(const Call& c) { (void)c;   const Value WAY7_40858 = c.fn->held_()[0];   
return WAY7_40858;
}
// blind 139538
Value w4824(const Call& c) { (void)c;      
return Value(false);
}
// box11 139570
Value f4854(double X0_41021, Value X1_41022, double o0_41023, Value o1_41024, double y02_41025, double y12_41026, Value c2_41027, double k_41028, Value L5_40877, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { Globals& G = *now_; if (missing(k_41028)) k_41028 = 3.0; 
double s2_41029 = ({ const double t76291 = Jsign(({ double t76290 = (num(add(Value(o0_41023), o1_41024)) / 2.0); (t76290 - G.MID3_4606); })); truthy(t76291) ? t76291 : 1.0; }); double i_41030 = ((s2_41029 > 0.0) ? Jmin(o0_41023, num(o1_41024)) : Jmax(o0_41023, num(o1_41024)));
(void)f4852(Value(X0_41021), Value(X0_41021), o0_41023, o1_41024, y02_41025, Value(y12_41026), f4849(c2_41027, 0.86), k_41028, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)f4852(Value(X0_41021), X1_41022, i_41030, Value(i_41030), y02_41025, Value(y12_41026), f4849(c2_41027, 0.76), k_41028, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)f4853(Value(X0_41021), X1_41022, o0_41023, o1_41024, Value(y12_41026), f4849(c2_41027, 1.05), k_41028, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
if ((y02_41025 > 1.7)) {
(void)f4853(Value(X0_41021), X1_41022, o0_41023, o1_41024, Value(y02_41025), f4849(c2_41027, 0.5), k_41028, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
}
return undefined;
}
// mast4 140457
bool f4938(double X_41692, double i0_41651, double G22_41646, double i1_41652) { 
return ((X_41692 > (i0_41651 * G22_41646)) && (X_41692 < (i1_41652 * G22_41646)));
}
// cliffs 140590
Value f4959(Value sc_41809, Value L5_41810, Value P15_41811, Value at19_41812, Value D11_41813) { Globals& G = *now_; 
Value w_41814 = get(sc_41809, NM(4), SITE(48131)); Value sd_41815 = get(w_41814, NM(492), SITE(48132)); double s0_41816 = Jmod(num(get(element(P15_41811, 0.0), NM(103), SITE(48133))), 4000.0);
for (Keys t77401(G.CLIFFS_1389); t77401.next();) { Value name_41817 = t77401.now();
{
Value C7_41818 = element(G.CLIFFS_1389, name_41817); Value on14_41819 = ({ const Value t77402 = P15_41811; ({ const Value t77403[] = {Value(function(w4960, "", 1, {w_41814, name_41817}, 2))}; invoke(t77402, NM(16), SITE(48134), t77403, uint32_t(1)); }); });
if (less(({ const Value t77404 = global(NM(14), SITE(48135)); ({ Arr* t77405 = array(1); spread(t77405, on14_41819); const Value t77405r = invoke(t77404, NM(130), SITE(48136), t77405->a, uint32_t(t77405->n)); keep(t77405); t77405r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77406(listed({Value((-1.0)), Value(1.0)})); t77406.next();) { Value side8_41822 = t77406.now();
for (Keys t77407(get(C7_41818, NM(64), SITE(48137))); t77407.next();) { Value key7_41823 = t77407.now();
{
double z_41824 = num(key7_41823); Value top3_41825 = ({ const Value t77408 = D11_41813; ({ const Value t77409[] = {Value(function(w4962, "", 1, {Value(z_41824)}, 2))}; invoke(t77408, NM(711), SITE(48138), t77409, uint32_t(1)); }); }); Value far8_41826 = element(D11_41813, top3_41825); Value near15_41827 = element(D11_41813, (num(top3_41825) - 1.0));
if (less(top3_41825, Value(1.0), 0)) {
continue;
}
Value l_41828 = ({ const Value t77410 = P15_41811; ({ const Value t77411[] = {Value(function(w4963, "", 2, {on14_41819, C7_41818, sd_41815, side8_41822, Value(z_41824), far8_41826, sc_41809, near15_41827, at19_41812}, 2))}; invoke(t77410, NM(16), SITE(48139), t77411, uint32_t(1)); }); });
{ double i_41856 = 0.0;
for (; ({ double t77413 = (i_41856 + 1.0); less(Value(t77413), lengthOf(l_41828, SITE(48140)), 0); }); (i_41856 = (i_41856 + 1.0))) {
{
double i0_41857 = i_41856; Value a2_41858 = element(l_41828, i_41856); Value b_41859 = element(l_41828, (i_41856 + 1.0));
if (((!truthy(a2_41858) || !truthy(b_41859)) || (({ Value t77416 = ({ double t77415 = ({ Value t77414 = get(a2_41858, NM(140), SITE(48141)); (num(t77414) - num(get(a2_41858, NM(191), SITE(48142)))); }); add(Value(t77415), get(b_41859, NM(140), SITE(48143))); }); (num(t77416) - num(get(b_41859, NM(191), SITE(48144)))); }) < 5.0))) {
continue;
}
Value c2_41860 = ({ const Value t77417 = sc_41809; ({ const Value t77418[] = {get(C7_41818, NM(178), SITE(48145)), Value(0.3)}; invoke(t77417, NM(584), SITE(48146), t77418, uint32_t(2)); }); }); Value N8_41862 = lengthOf(get(a2_41858, NM(549), SITE(48147)), SITE(48148));
Value ga_41866 = f4969(i_41856, sc_41809, l_41828, z_41824, side8_41822, sd_41815); Value gb_41867 = f4969((i_41856 + 1.0), sc_41809, l_41828, z_41824, side8_41822, sd_41815);

{ double j_41895 = 0.0;
for (; less(Value((j_41895 + 1.0)), N8_41862, 0); (j_41895 = (j_41895 + 1.0))) {
{
double ledge_41896 = double(i32(j_41895) & i32(1.0));
(void)({ Value t77432 = listed({({ Value t77420 = get(a2_41858, NM(549), SITE(48149)); element(t77420, j_41895); }), ({ Value t77421 = get(b_41859, NM(549), SITE(48150)); element(t77421, j_41895); }), ({ Value t77422 = get(b_41859, NM(549), SITE(48151)); element(t77422, (j_41895 + 1.0)); }), ({ Value t77423 = get(a2_41858, NM(549), SITE(48152)); element(t77423, (j_41895 + 1.0)); })}); Value t77433 = listed({({ double t77424 = i_41856; f4971(t77424, j_41895, ledge_41896, l_41828, sd_41815, z_41824, N8_41862, i0_41857, ga_41866, gb_41867, c2_41860); }), ({ double t77425 = (i_41856 + 1.0); f4971(t77425, j_41895, ledge_41896, l_41828, sd_41815, z_41824, N8_41862, i0_41857, ga_41866, gb_41867, c2_41860); }), ({ double t77426 = (i_41856 + 1.0); f4971(t77426, (j_41895 + 1.0), ledge_41896, l_41828, sd_41815, z_41824, N8_41862, i0_41857, ga_41866, gb_41867, c2_41860); }), ({ double t77427 = i_41856; f4971(t77427, (j_41895 + 1.0), ledge_41896, l_41828, sd_41815, z_41824, N8_41862, i0_41857, ga_41866, gb_41867, c2_41860); })}); f4973(t77432, t77433, 16.0, listed({({ double t77428 = i_41856; f4968(t77428, j_41895, s0_41816, l_41828, P15_41811, N8_41862); }), ({ double t77429 = (i_41856 + 1.0); f4968(t77429, j_41895, s0_41816, l_41828, P15_41811, N8_41862); }), ({ double t77430 = (i_41856 + 1.0); f4968(t77430, (j_41895 + 1.0), s0_41816, l_41828, P15_41811, N8_41862); }), ({ double t77431 = i_41856; f4968(t77431, (j_41895 + 1.0), s0_41816, l_41828, P15_41811, N8_41862); })}), side8_41822, L5_41810); });
}
} }
(void)({ Value t77436 = listed({({ Value t77434 = get(a2_41858, NM(549), SITE(48153)); element(t77434, (num(N8_41862) - 1.0)); }), ({ Value t77435 = get(b_41859, NM(549), SITE(48154)); element(t77435, (num(N8_41862) - 1.0)); }), get(b_41859, NM(129), SITE(48155)), get(a2_41858, NM(129), SITE(48156))}); Value t77437 = listed({ga_41866, gb_41867, gb_41867, ga_41866}); f4973(t77436, t77437, 4.0, listed({f4972(i_41856, (z_41824 - 60.0), side8_41822, s0_41816, l_41828, P15_41811), f4972((i_41856 + 1.0), (z_41824 - 60.0), side8_41822, s0_41816, l_41828, P15_41811), f4972((i_41856 + 1.0), z_41824, side8_41822, s0_41816, l_41828, P15_41811), f4972(i_41856, z_41824, side8_41822, s0_41816, l_41828, P15_41811)}), side8_41822, L5_41810); });
}
} }
}
}
}
}
}
return undefined;
}
// fade 143970
Value f5038(double t_42273, Value W22_42254) { 
return ((t_42273 <= 0.0) ? Value(0.5) : ((t_42273 >= 1.0) ? Value(0.0) : element(W22_42254, double(i32((t_42273 * 256.0)) | i32(0.0)))));
}
// function 144148
Value w5077(const Call& c) { (void)c;     Value p_42451 = c[0]; 
return listed({element(p_42451, 0.0), element(p_42451, 1.0)});
}
// function 144652
Value w5174(const Call& c) { (void)c;   const Value O2_42715 = c.fn->held_()[0]; Box* hem_42725 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_42952 = c[0]; 
return (less(z_42952, Value(1.0), 0) ? element(({ const Value t79603 = O2_42715; ({ const Value t79604[] = {Value(1.0)}; invoke(t79603, NM(81), SITE(49381), t79604, uint32_t(1)); }); }), 1.0) : (less(z_42952, add(element(hem_42725->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79605 = O2_42715; ({ const Value t79606[] = {z_42952}; invoke(t79605, NM(81), SITE(49382), t79606, uint32_t(1)); }); }), 1.0) : null));
}
// function 144688
Value w5183(const Call& c) { (void)c;   const Value q2_42988 = c.fn->held_()[0]; const Value ring7_42730 = c.fn->held_()[1];  const Value t79626 = listOf(c[0]); Value a2_42995 = element(t79626, 0.0); Value b_42996 = element(t79626, 1.0); 
return ({ const Value t79627[] = {element(element(ring7_42730, a2_42995), b_42996)}; call(q2_42988, undefined, t79627, uint32_t(1)); });
}
// function 155815
Value w5408(const Call& c) { (void)c;   const Value el2_44603 = c.fn->held_()[0]; const Value o_44605 = c.fn->held_()[1]; const Value i_44604 = c.fn->held_()[2];   
if (truthy(get(el2_44603, NM(2016), SITE(51098)))) {
(void)({ const Value t82178 = ({ const Value t82177 = get(o_44605, NM(1756), SITE(51099)); truthy(t82177) ? t82177 : Value(function(w5409, "", 0, {el2_44603, i_44604, o_44605}, 2)); }); call(t82178, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// bend3 164516
Value f5469(Value h4_45047, Value s2_45048, double v_45049, Value was_45050) { Globals& G = *now_; 
Value c2_45051 = get(h4_45047, NM(1830), SITE(51591)); double g_45052 = std::sqrt(num(({ const Value t82894 = get(h4_45047, NM(183), SITE(51592)); truthy(t82894) ? t82894 : Value(1.0); })));
if ((!truthy(({ Value t82896; t82896 = ({ const Value t82897 = c2_45051; if (t82897.none()) goto L82895; get(t82897, NM(81), SITE(51593)); }); L82895: t82896; })) || looseEqual(s2_45048, null))) {
return null;
}
Box* m3_45054 = box(null); Value here3_45055 = null;
{ double d_45059 = 0.0; double k_45060 = 0.0;
for (; ({ double t82900 = d_45059; (t82900 <= G.LOOK8_5441); }); (void)(d_45059 = ({ double t82898 = d_45059; (t82898 + G.STEP14_5442); }))) {
{
Value q2_45061 = ({ const Value t82901 = c2_45051; ({ const Value t82902[] = {add(s2_45048, Value(d_45059))}; invoke(t82901, NM(81), SITE(51594), t82902, uint32_t(1)); }); }); double w_45062 = f5470(q2_45061, h4_45047, g_45052);
(void)({ Value t82903 = here3_45055; if (t82903.none()) { t82903 = Value(w_45062); here3_45055 = t82903; } t82903; });
if (less(get(q2_45061, NM(12), SITE(51595)), Value(0.0), 0)) {
break;
}
if (((w_45062 < G.EASY_5440) && (!truthy(m3_45054->v) || (w_45062 < (num(get(m3_45054->v, NM(296), SITE(51596))) * 0.97))))) {
(void)(m3_45054->v = made(SHAPE(808), {Value(d_45059), Value(w_45062), Value((less(get(q2_45061, NM(747), SITE(51597)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45061, NM(2059), SITE(51598))}));
} else {
if (truthy(({ const Value t82905 = m3_45054->v; !truthy(t82905) ? t82905 : Value(({ double t82904 = d_45059; less(Value(t82904), add(get(m3_45054->v, NM(550), SITE(51599)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t82909 = ({ const double t82906 = k_45060; k_45060 = (t82906 + 1.0); t82906; }); truthy(t82909) ? Value(t82909) : Value(({ Value t82908 = here3_45055; less(t82908, Value(({ double t82907 = G.EASY_5440; Jmin(t82907, (num(get(m3_45054->v, NM(296), SITE(51600))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t82910 = d_45059; (t82910 < G.LOOK8_5441); }) && ({ double t82913 = f5470(({ const Value t82911 = c2_45051; ({ const Value t82912[] = {add(s2_45048, Value(d_45059))}; invoke(t82911, NM(81), SITE(51601), t82912, uint32_t(1)); }); }), h4_45047, g_45052); (t82913 < G.EASY_5440); }))) {
(void)(d_45059 = ({ double t82914 = d_45059; (t82914 + G.STEP14_5442); }));
}
(void)(m3_45054->v = null);
}
}
}
}
} }
if (!truthy(m3_45054->v)) {
return null;
}
Value room9_45056 = get(m3_45054->v, NM(550), SITE(51602)); double hard_45057 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t82923 = ({ const Value t82915 = get(h4_45047, NM(1150), SITE(51603)); truthy(t82915) ? t82915 : Value(9.0); }); add(t82923, Value((9.8 * ({ Value t82922 = ({ const Value t82918 = get(({ const Value t82916 = c2_45051; ({ const Value t82917[] = {s2_45048}; invoke(t82916, NM(81), SITE(51604), t82917, uint32_t(1)); }); }), NM(674), SITE(51605)); truthy(t82918) ? t82918 : Value(0.0); }); Jmin(Jmin(0.0, num(t82922)), num(({ const Value t82921 = get(({ const Value t82919 = c2_45051; ({ const Value t82920[] = {add(s2_45048, get(m3_45054->v, NM(550), SITE(51606)))}; invoke(t82919, NM(81), SITE(51607), t82920, uint32_t(1)); }); }), NM(674), SITE(51608)); truthy(t82921) ? t82921 : Value(0.0); }))); })))); })))));
return ({ Obj* t82924 = object(4); copyInto(t82924, m3_45054->v); t82924->put(NM(550), room9_45056); t82924->put(NM(2061), element(({ const Value t82925 = G.SHARP5_5443; ({ const Value t82926[] = {Value(function(w5471, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45054), 0)}, 2))}; invoke(t82925, NM(208), SITE(51609), t82926, uint32_t(1)); }); }), 1.0)); t82924->put(NM(845), Value(((v_45049 > (num(get(m3_45054->v, NM(296), SITE(51610))) * 1.04)) && ({ double t82929 = ((v_45049 * v_45049) - ({ Value t82927 = get(m3_45054->v, NM(296), SITE(51611)); (num(t82927) * num(get(m3_45054->v, NM(296), SITE(51612)))); })); (t82929 > ({ double t82928 = (2.0 * (truthy(was_45050) ? ((hard_45057 * 2.0) / 3.0) : hard_45057)); (t82928 * Jmax(1.0, (num(room9_45056) - (v_45049 * 0.8)))); })); })))); Value{t82924}; });
}
// path4 164776
Value f5501(Value a2_45235, Value b_45236, Value c2_45213, double n3_45215, Value x_45208, Value l_45216, double r4_45217, double base11_45219, double lo_45220, double span7_45223, double T6_45222, Value L5_45214) { 
double i0_45237 = std::ceil((({ double t83238 = (num(a2_45235) - num(get(c2_45213, NM(103), SITE(51907)))); (t83238 / num(get(c2_45213, NM(85), SITE(51908)))); }) * n3_45215)); double i1_45238 = std::floor((({ double t83239 = (num(b_45236) - num(get(c2_45213, NM(103), SITE(51909)))); (t83239 / num(get(c2_45213, NM(85), SITE(51910)))); }) * n3_45215));
(void)({ const Value t83240 = x_45208; ({ const Value t83241[] = {f5498(a2_45235, l_45216, c2_45213, r4_45217), Value(f5500(a2_45235, base11_45219, lo_45220, span7_45223, T6_45222, c2_45213, n3_45215, L5_45214))}; invoke(t83240, NM(326), SITE(51911), t83241, uint32_t(2)); }); });
{ double i_45239 = i0_45237;
for (; (i_45239 <= i1_45238); (i_45239 = (i_45239 + 1.0))) {
(void)({ const Value t83243 = x_45208; ({ const Value t83244[] = {f5498(({ Value t83246 = get(c2_45213, NM(103), SITE(51912)); add(t83246, Value(({ double t83245 = (i_45239 / n3_45215); (t83245 * num(get(c2_45213, NM(85), SITE(51913)))); }))); }), l_45216, c2_45213, r4_45217), Value(f5500(({ Value t83248 = get(c2_45213, NM(103), SITE(51914)); add(t83248, Value(({ double t83247 = (i_45239 / n3_45215); (t83247 * num(get(c2_45213, NM(85), SITE(51915)))); }))); }), base11_45219, lo_45220, span7_45223, T6_45222, c2_45213, n3_45215, L5_45214))}; invoke(t83243, NM(276), SITE(51916), t83244, uint32_t(2)); }); });
} }
(void)({ const Value t83249 = x_45208; ({ const Value t83250[] = {f5498(b_45236, l_45216, c2_45213, r4_45217), Value(f5500(b_45236, base11_45219, lo_45220, span7_45223, T6_45222, c2_45213, n3_45215, L5_45214))}; invoke(t83249, NM(276), SITE(51917), t83250, uint32_t(2)); }); });
return undefined;
}
// function 165017
Value w5520(const Call& c) { (void)c;   const Value q2_45325 = c.fn->held_()[0];  Value s2_45345 = c[0]; Value v_45346 = c[1]; Value i_45347 = c[2]; 
return add(s2_45345, Value((truthy(i_45347) ? Jmax(0.0, (num(v_45346) - num(({ Value t83441 = get(q2_45325, NM(1461), SITE(52111)); element(t83441, (num(i_45347) - 1.0)); })))) : 0.0)));
}
// carry 169907
Value f5533(Value o_45432, Value dt_45433) { Globals& G = *now_; 
Value g_45434 = get(o_45432, NM(127), SITE(52225));
(void)({ const Value t83617 = o_45432; const Value t83619 = get(t83617, NM(2085), SITE(52226)); const Value t83620 = add(t83619, Value(({ Value t83621 = get(o_45432, NM(296), SITE(52227)); (num(t83621) - num(get(o_45432, NM(2083), SITE(52228)))); }))); set(t83617, NM(2085), t83620, SITE(52229)); t83620; });
(void)({ const Value t83622 = o_45432; const Value t83624 = get(t83622, NM(2086), SITE(52230)); const Value t83625 = add(t83624, Value(({ Value t83626 = get(o_45432, NM(850), SITE(52231)); (num(t83626) - num(get(o_45432, NM(2084), SITE(52232)))); }))); set(t83622, NM(2086), t83625, SITE(52233)); t83625; });
(void)({ const Value t83627[] = {g_45434, dt_45433}; call(G.on3_5627, undefined, t83627, uint32_t(2)); });
double e_45435 = std::exp(({ double t83628 = (-num(dt_45433)); (t83628 / G.KEEP8_5623); }));
(void)({ const Value t83629 = o_45432; const Value t83631 = get(t83629, NM(2085), SITE(52234)); const double t83632 = (num(t83631) * e_45435); set(t83629, NM(2085), Value(t83632), SITE(52235)); t83632; });
(void)({ const Value t83633 = o_45432; const Value t83635 = get(t83633, NM(2086), SITE(52236)); const double t83636 = (num(t83635) * e_45435); set(t83633, NM(2086), Value(t83636), SITE(52237)); t83636; });
(void)({ const Value t83638 = ({ Value t83637 = get(g_45434, NM(296), SITE(52238)); add(t83637, get(o_45432, NM(2085), SITE(52239))); }); set(o_45432, NM(296), t83638, SITE(52240)); t83638; });
if ((less(get(g_45434, NM(296), SITE(52241)), Value(0.0), 3) && less(get(o_45432, NM(296), SITE(52242)), Value(0.0), 0))) {
(void)({ const double t83639 = 0.0; set(o_45432, NM(296), Value(t83639), SITE(52243)); t83639; });
}
(void)({ const Value t83641 = ({ Value t83640 = get(g_45434, NM(850), SITE(52244)); add(t83640, get(o_45432, NM(2086), SITE(52245))); }); set(o_45432, NM(850), t83641, SITE(52246)); t83641; });
Value s0_45436 = get(o_45432, NM(103), SITE(52247)); Value k_45437 = ({ const Value t83642[] = {dt_45433, Value(G.SOFT8_5622)}; call(G.near13_5625, undefined, t83642, uint32_t(2)); });
(void)({ const Value t83643 = o_45432; const Value t83645 = get(t83643, NM(103), SITE(52248)); const Value t83646 = add(t83645, Value((num(get(o_45432, NM(296), SITE(52249))) * num(dt_45433)))); set(t83643, NM(103), t83646, SITE(52250)); t83646; });
(void)({ const Value t83647 = o_45432; const Value t83649 = get(t83647, NM(8), SITE(52251)); const Value t83650 = add(t83649, Value((num(get(o_45432, NM(850), SITE(52252))) * num(dt_45433)))); set(t83647, NM(8), t83650, SITE(52253)); t83650; });
double ds_45438 = ({ Value t83651 = get(g_45434, NM(103), SITE(52254)); (num(t83651) - num(get(o_45432, NM(103), SITE(52255)))); });
if ((std::fabs(ds_45438) > G.FAR14_5624)) {
{
(void)({ const Value t83652 = get(g_45434, NM(103), SITE(52256)); set(o_45432, NM(103), t83652, SITE(52257)); t83652; });
(void)({ const Value t83653 = get(g_45434, NM(8), SITE(52258)); set(o_45432, NM(8), t83653, SITE(52259)); t83653; });
}
} else {
{
(void)({ const Value t83654 = o_45432; const Value t83656 = get(t83654, NM(103), SITE(52260)); const Value t83657 = add(t83656, Value((ds_45438 * num(k_45437)))); set(t83654, NM(103), t83657, SITE(52261)); t83657; });
if ((less(get(g_45434, NM(296), SITE(52262)), Value(1.0), 1) && less(get(o_45432, NM(103), SITE(52263)), s0_45436, 0))) {
(void)({ const Value t83658 = s0_45436; set(o_45432, NM(103), t83658, SITE(52264)); t83658; });
}
(void)({ const Value t83659 = o_45432; const Value t83661 = get(t83659, NM(8), SITE(52265)); const Value t83662 = add(t83661, Value((({ Value t83663 = get(g_45434, NM(8), SITE(52266)); (num(t83663) - num(get(o_45432, NM(8), SITE(52267)))); }) * num(k_45437)))); set(t83659, NM(8), t83662, SITE(52268)); t83662; });
}
}
(void)({ const Value t83664 = get(o_45432, NM(296), SITE(52269)); set(o_45432, NM(2083), t83664, SITE(52270)); t83664; });
(void)({ const Value t83665 = get(o_45432, NM(850), SITE(52271)); set(o_45432, NM(2084), t83665, SITE(52272)); t83665; });
return undefined;
}
// function 171044
Value w5576(const Call& c) { (void)c;     Value f3_45671 = c[0]; 
return get(f3_45671, NM(743), SITE(52777));
}
// dream2 170643
Value f5603(Value s2_45740, Box* die2_45496) { Globals& G = *now_; 
Value l_45741 = ({ const Value t84264 = global(NM(50), SITE(52980)); ({ const Value t84265[] = {G.DOOMED_131}; invoke(t84264, NM(112), SITE(52981), t84265, uint32_t(1)); }); }); Value gone2_45742 = ({ const Value t84266 = get(get(s2_45740, NM(2143), SITE(52982)), NM(2148), SITE(52983)); truthy(t84266) ? t84266 : Value(array()); }); double n3_45743 = std::floor(({ Value t84269 = ({ const Value t84267[] = {({ const Value t84268 = get(s2_45740, NM(492), SITE(52984)); truthy(t84268) ? t84268 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45496->v, undefined, t84267, uint32_t(3)); }); (num(t84269) * num(lengthOf(l_45741, SITE(52985)))); })); Value d_45744 = get(get(s2_45740, NM(2143), SITE(52986)), NM(2146), SITE(52987));
if (truthy(d_45744)) {
return listed({get(d_45744, NM(152), SITE(52988))});
}
return ({ const Value t84274 = ({ const Value t84272 = ({ const Value t84270 = l_45741; ({ const Value t84271[] = {Value(function(w5604, "", 2, {l_45741, Value(n3_45743)}, 2))}; invoke(t84270, NM(16), SITE(52989), t84271, uint32_t(1)); }); }); ({ const Value t84273[] = {Value(function(w5605, "", 1, {gone2_45742}, 2))}; invoke(t84272, NM(70), SITE(52990), t84273, uint32_t(1)); }); }); ({ const Value t84275[] = {Value(0.0), Value(2.0)}; invoke(t84274, NM(74), SITE(52991), t84275, uint32_t(2)); }); });
}
// function 173241
Value w5816(const Call& c) { (void)c;     Value x_46453 = c[0]; 
return get(x_46453, NM(2307), SITE(54758));
}
// function 173278
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46469 = c.fn->held_()[0];  Value l_46477 = c[0]; 
return ({ const Value t86268[] = {i_46469, l_46477}; call(G.sellsFor_5878, undefined, t86268, uint32_t(2)); });
}
// function 173305
Value w5827(const Call& c) { (void)c;   const Value now4_46483 = c.fn->held_()[0];  Value l_46489 = c[0]; 
return Value(less(get(l_46489, NM(1081), SITE(54881)), now4_46483, 3));
}
// function 173315
Value w5835(const Call& c) { (void)c;     Value h4_46499 = c[0]; 
return Value(less(get(h4_46499, NM(576), SITE(54895)), Value(90.0), 2));
}
// function 173474
Value w5851(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46557 = c.fn->held_()[0];  Value id2_46565 = c[0]; 
return Value(({ Value t86548 = get(element(get(s2_46557, NM(2166), SITE(55045)), id2_46565), NM(143), SITE(55046)); less(t86548, ({ const Value t86547[] = {s2_46557}; call(G.stamp2_5823, undefined, t86547, uint32_t(1)); }), 2); }));
}
// winter2 175321
Value f5946(Value s2_46945, Value k_46946) { Globals& G = *now_; 
Value w_46947 = element(made(SHAPE(977), {Value(function(w5947, "work", 0, {s2_46945}, 2)), Value(function(w5948, "build", 0, {s2_46945}, 2)), Value(function(w5951, "south", 0, {s2_46945}, 2))}), k_46946);
(void)({ const Value t88239[] = {w_46947, TX(3909)}; call(G.need2_5896, undefined, t88239, uint32_t(2)); });
(void)call(w_46947, undefined, nullptr, uint32_t(0));
(void)({ const Value t88240 = null; set(s2_46945, NM(159), t88240, SITE(56832)); t88240; });
({ const Value t88241 = s2_46945; const Value t88243 = get(t88241, NM(678), SITE(56833)); const double t88244 = (num(t88243) + 1.0); set(t88241, NM(678), Value(t88244), SITE(56834)); t88244; });
(void)({ const double t88245 = 1.0; set(s2_46945, NM(2121), Value(t88245), SITE(56835)); t88245; });
(void)({ const Value t88246 = Value(object()); set(s2_46945, NM(2164), t88246, SITE(56836)); t88246; });
(void)({ const Value t88249 = ({ const Value t88247 = global(NM(50), SITE(56837)); ({ const Value t88248[] = {G.CLASSES_5756}; invoke(t88247, NM(112), SITE(56838), t88248, uint32_t(1)); }); }); ({ const Value t88250[] = {Value(function(w5953, "", 1, {s2_46945}, 2))}; invoke(t88249, NM(21), SITE(56839), t88250, uint32_t(1)); }); });
for (Keys t88251(get(s2_46945, NM(2166), SITE(56840))); t88251.next();) { Value id_46961 = t88251.now();
{
Value m3_46962 = element(get(s2_46945, NM(2166), SITE(56841)), id_46961);
(void)({ const Value t88252 = get(element(G.RIVALS_5773, id_46961), NM(2233), SITE(56842)); set(m3_46962, NM(2233), t88252, SITE(56843)); t88252; });
(void)({ const double t88253 = 0.0; set(m3_46962, NM(143), Value(t88253), SITE(56844)); t88253; });
(void)({ const double t88254 = 0.0; set(m3_46962, NM(2284), Value(t88254), SITE(56845)); t88254; });
(void)({ const double t88255 = 0.0; set(m3_46962, NM(2376), Value(t88255), SITE(56846)); t88255; });
(void)({ const double t88256 = Jmax(0.0, (num(get(m3_46962, NM(2282), SITE(56847))) - 1.0)); set(m3_46962, NM(2282), Value(t88256), SITE(56848)); t88256; });
}
}
(void)({ const double t88257 = Jmax(0.0, (num(get(s2_46945, NM(2271), SITE(56849))) - 1.0)); set(s2_46945, NM(2271), Value(t88257), SITE(56850)); t88257; });
(void)({ const double t88258 = 0.0; set(s2_46945, NM(2272), Value(t88258), SITE(56851)); t88258; });
(void)({ const Value t88259 = Value(array()); set(s2_46945, NM(2145), t88259, SITE(56852)); t88259; });
(void)({ const Value t88260 = Value(array()); set(s2_46945, NM(2144), t88260, SITE(56853)); t88260; });
(void)({ const double t88261 = 0.0; set(s2_46945, NM(2277), Value(t88261), SITE(56854)); t88261; });
for (Walk t88262(get(s2_46945, NM(1508), SITE(56855))); t88262.next();) { Value c2_46963 = t88262.now();
{
(void)({ const double t88263 = 0.0; set(c2_46963, NM(143), Value(t88263), SITE(56856)); t88263; });
(void)({ const Value t88264 = null; set(c2_46963, NM(2098), t88264, SITE(56857)); t88264; });
(void)eraseName(c2_46963, NM(2319));
if (truthy(({ const Value t88265 = get(c2_46963, NM(2133), SITE(56858)); !truthy(t88265) ? t88265 : Value(!equal(get(get(c2_46963, NM(2133), SITE(56859)), NM(478), SITE(56860)), TX(3019))); }))) {
(void)({ Value t88267 = get(c2_46963, NM(2133), SITE(56863)); ({ const double t88266 = Jmax(1.0, num(get(get(c2_46963, NM(2133), SITE(56861)), NM(12), SITE(56862)))); set(t88267, NM(12), Value(t88266), SITE(56864)); t88266; }); });
}
}
}
for (Walk t88268(({ const Value t88269 = global(NM(50), SITE(56865)); ({ const Value t88270[] = {get(s2_46945, NM(2143), SITE(56866))}; invoke(t88269, NM(112), SITE(56867), t88270, uint32_t(1)); }); })); t88268.next();) { Value x_46964 = t88268.now();
if (truthy(({ const Value t88273 = ({ const Value t88271 = x_46964; ({ const Value t88272[] = {TX(3058)}; invoke(t88271, NM(201), SITE(56868), t88272, uint32_t(1)); }); }); !truthy(t88273) ? t88273 : Value(!equal(x_46964, TX(3910))); }))) {
(void)eraseAt(get(s2_46945, NM(2143), SITE(56869)), x_46964);
}
}
(void)f5826(s2_46945);
(void)({ const Value t88274[] = {s2_46945, glue({TX(3911), get(s2_46945, NM(678), SITE(56870)), TX(3038), ({ const Value t88275[] = {s2_46945, TX(2864), listed({TX(3912), TX(3913), TX(3914)})}; call(G.say3_5718, undefined, t88275, uint32_t(3)); })})}; call(G.note_5786, undefined, t88274, uint32_t(2)); });
return undefined;
}
// function 176608
Value w6051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47291 = c[0]; 
return ({ const Value t89231[] = {p2_47291}; call(G.extinguisher_2448, undefined, t89231, uint32_t(1)); });
}
// function 177559
Value w6132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47569 = c[0]; 
return ({ const Value t89808[] = {p2_47569}; call(G.silencer_2429, undefined, t89808, uint32_t(1)); });
}
// function 178151
Value w6192(const Call& c) { (void)c;     Value p3_47766 = c[0]; 
Value c2_47767 = TX(4377);
(void)({ const Value t90330 = p3_47766; ({ const Value t90331[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47767, Value(0.014)}; invoke(t90330, NM(117), SITE(58208), t90331, uint32_t(3)); }); });
(void)({ const Value t90332 = p3_47766; ({ const Value t90333[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47767, Value(0.012)}; invoke(t90332, NM(117), SITE(58209), t90333, uint32_t(3)); }); });
(void)({ const Value t90334 = p3_47766; ({ const Value t90335[] = {TX(4378), c2_47767, Value(0.0)}; invoke(t90334, NM(550), SITE(58210), t90335, uint32_t(3)); }); });
(void)({ const Value t90336 = p3_47766; ({ const Value t90337[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47767, Value(0.014)}; invoke(t90336, NM(117), SITE(58211), t90337, uint32_t(3)); }); });
(void)({ const Value t90338 = p3_47766; ({ const Value t90339[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4379), Value(0.0)}; invoke(t90338, NM(549), SITE(58212), t90339, uint32_t(6)); }); });
return undefined;
}
// function 180748
Value w6360(const Call& c) { (void)c;   const Value u_48304 = c.fn->held_()[0]; const Value t_48303 = c.fn->held_()[1];  Value p2_48310 = c[0]; 
return f6350(p2_48310, Value(0.42), Value(0.62), u_48304, 0.72, 0.92, t_48303);
}
// function 181029
Value w6428(const Call& c) { (void)c;   const Value G22_48493 = c.fn->held_()[0];  Value q2_48510 = c[0]; 
return Value(function(w6429, "", 1, {G22_48493}, 2));
}
// view 181041
Value w6435(const Call& c) { (void)c;   const Value P15_48519 = c.fn->held_()[0];  Value t_48527 = c[0]; 
return listed({add(get(P15_48519, NM(186), SITE(59364)), Value(0.3)), Value(1.15), Value(1.3)});
}
// fx 181113
Value w6465(const Call& c) { (void)c;   const double hit3_48597 = num(c.fn->held_()[0]); const Value t_48605 = c.fn->held_()[1]; const Value G22_48596 = c.fn->held_()[2]; const Value P15_48595 = c.fn->held_()[3];  Value x__48617 = c[0]; Value V5_48618 = c[1]; 
{ double n3_48619 = 0.0;
for (; (n3_48619 < 9.0); (n3_48619 = (n3_48619 + 1.0))) {
{
double s2_48620 = ((n3_48619 / 9.0) * hit3_48597); double u_48621 = ((num(t_48605) - s2_48620) / 1.8);
if (((u_48621 > 0.0) && (u_48621 < 1.0))) {
(void)({ Value t92598 = ({ const Value t92594 = V5_48618; ({ const Value t92595[] = {add(({ Value t92596 = get(G22_48596, NM(186), SITE(59492)); add(t92596, f6457(Value(s2_48620), hit3_48597)); }), Value(0.5))}; invoke(t92594, NM(477), SITE(59493), t92595, uint32_t(1)); }); }); double t92599 = ({ Value t92597 = get(V5_48618, NM(8), SITE(59494)); (num(t92597) - ((0.15 + (u_48621 * 0.7)) * num(get(V5_48618, NM(152), SITE(59495))))); }); double t92600 = ((0.2 + (u_48621 * 0.6)) * num(get(V5_48618, NM(152), SITE(59496)))); Value t92601 = listed({Value(196.0), Value(186.0), Value(164.0)}); f425(x__48617, t92598, Value(t92599), t92600, t92601, Value((0.55 * (1.0 - u_48621))), Value(n3_48619)); });
}
}
} }
if (less(t_48605, Value(hit3_48597), 1)) {
{ double n3_48622 = 0.0;
for (; (n3_48622 < 14.0); (n3_48622 = (n3_48622 + 1.0))) {
{
double u_48623 = ({ double t92603 = ((num(t_48605) - hit3_48597) * 1.4); (t92603 - (n3_48622 * 0.02)); });
if (((u_48623 < 0.0) || (u_48623 > 1.0))) {
continue;
}
(void)({ const Value t92604 = TX(4725); set(x__48617, NM(27), t92604, SITE(59497)); t92604; });
(void)({ const Value t92605 = x__48617; ({ const Value t92606[] = {({ const Value t92607 = V5_48618; ({ const Value t92608[] = {({ Value t92609 = add(get(P15_48595, NM(621), SITE(59498)), Value(0.6)); add(t92609, Value((((Jmod(n3_48622, 7.0) - 3.0) * 0.22) * u_48623))); })}; invoke(t92607, NM(477), SITE(59499), t92608, uint32_t(1)); }); }), Value(({ Value t92611 = get(V5_48618, NM(8), SITE(59500)); (num(t92611) - ({ double t92610 = ((((1.5 * u_48623) - ((1.6 * u_48623) * u_48623)) + 0.1) * (0.6 + (Jmod(n3_48622, 4.0) * 0.3))); (t92610 * num(get(V5_48618, NM(152), SITE(59501)))); })); })), Value(3.0), Value(3.0)}; invoke(t92605, NM(46), SITE(59502), t92606, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 181704
Value w6599(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49119 = c.fn->held_()[0]; const Value hx7_49126 = c.fn->held_()[1]; const Value hy2_49125 = c.fn->held_()[2];  Value p_49127 = c[0]; 
if (truthy(({ const Value t93524[] = {t_49119, Value(0.75), Value(3.12)}; call(G.on9_6254, undefined, t93524, uint32_t(3)); }))) {
(void)({ const Value t93525 = p_49127; ({ const Value t93526[] = {Value((num(hx7_49126) - 0.02)), Value((num(hy2_49125) - 0.05)), Value(function(w6600, "", 1, {t_49119}, 2)), Value((less(t_49119, Value(2.1), 0) ? ({ double t93528 = (0.14 * std::sin((num(t_49119) * 16.0))); (t93528 * num(({ const Value t93527[] = {t_49119, Value(1.2), Value(1.4)}; call(G.S39_6253, undefined, t93527, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93529[] = {t_49119, Value(2.05), Value(2.3)}; call(G.on9_6254, undefined, t93529, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49119) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93525, NM(664), SITE(60064), t93526, uint32_t(6)); }); });
}
return undefined;
}
// function 181720
Value w6607(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49147 = c[0]; 
return ({ const Value t93561[] = {p2_49147, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t93561, uint32_t(2)); });
}
// round13 184314
Value f6678(Value c2_49470, Value d_49471) { Globals& G = *now_; 
const Value t94113 = c2_49470; needObject(t94113); Value P15_49472 = get(t94113, NM(876), SITE(60452)); Value G22_49473 = get(t94113, NM(703), SITE(60453)); Value q2_49474 = ({ Value t94114 = G.SELLERS_6347; element(t94114, get(d_49471, NM(123), SITE(60454))); }); Value a2_49475 = ({ const Value t94115[] = {P15_49472}; call(G.spot5_6349, undefined, t94115, uint32_t(1)); }); Value f3_49476 = get(G22_49473, NM(149), SITE(60455)); Value e_49477 = ({ const Value t94116[] = {G22_49473}; call(G.pipe5_6342, undefined, t94116, uint32_t(1)); }); Value y_49478 = ({ const Value t94117[] = {TX(3154), add(a2_49475, Value(0.1))}; construct(G.Way2_6036, t94117, uint32_t(2)); }); Value X_49479 = add(({ Value t94118 = get(f3_49476, NM(7), SITE(60456)); add(t94118, get(f3_49476, NM(61), SITE(60457))); }), Value(0.2));
(void)({ const Value t94125 = ({ const Value t94123 = ({ const Value t94121 = ({ const Value t94119 = y_49478; ({ const Value t94120[] = {Value((-1.0))}; invoke(t94119, NM(169), SITE(60458), t94120, uint32_t(1)); }); }); ({ const Value t94122[] = {TX(1209), Value(0.7)}; invoke(t94121, NM(1131), SITE(60459), t94122, uint32_t(2)); }); }); ({ const Value t94124[] = {X_49479, Value(1.1)}; invoke(t94123, NM(1127), SITE(60460), t94124, uint32_t(2)); }); }); ({ const Value t94126[] = {Value((-1.0))}; invoke(t94125, NM(169), SITE(60461), t94126, uint32_t(1)); }); });
Value kick_49480 = add(get(y_49478, NM(174), SITE(60462)), Value(0.45));
(void)({ const Value t94143 = ({ const Value t94141 = ({ const Value t94139 = ({ const Value t94137 = ({ const Value t94135 = ({ const Value t94133 = ({ const Value t94131 = ({ const Value t94129 = ({ const Value t94127 = y_49478; ({ const Value t94128[] = {TX(1212), Value(1.2)}; invoke(t94127, NM(1131), SITE(60463), t94128, uint32_t(2)); }); }); ({ const Value t94130[] = {TX(500), Value(0.5)}; invoke(t94129, NM(1131), SITE(60464), t94130, uint32_t(2)); }); }); ({ const Value t94132[] = {TX(1235), Value(2.2)}; invoke(t94131, NM(1131), SITE(60465), t94132, uint32_t(2)); }); }); ({ const Value t94134[] = {get(G22_49473, NM(186), SITE(60466)), Value(1.2)}; invoke(t94133, NM(1127), SITE(60467), t94134, uint32_t(2)); }); }); ({ const Value t94136[] = {Value((-1.0))}; invoke(t94135, NM(169), SITE(60468), t94136, uint32_t(1)); }); }); ({ const Value t94138[] = {TX(1234), Value(1.7)}; invoke(t94137, NM(1131), SITE(60469), t94138, uint32_t(2)); }); }); ({ const Value t94140[] = {add(get(e_49477, NM(7), SITE(60470)), Value(0.35)), Value(1.3)}; invoke(t94139, NM(1127), SITE(60471), t94140, uint32_t(2)); }); }); ({ const Value t94142[] = {Value((-1.0))}; invoke(t94141, NM(169), SITE(60472), t94142, uint32_t(1)); }); }); ({ const Value t94144[] = {TX(1235), Value(2.3)}; invoke(t94143, NM(1131), SITE(60473), t94144, uint32_t(2)); }); });
Value back6_49481 = get(y_49478, NM(174), SITE(60474));
(void)({ const Value t94153 = ({ const Value t94151 = ({ const Value t94149 = ({ const Value t94147 = ({ const Value t94145 = y_49478; ({ const Value t94146[] = {TX(500), Value(0.6)}; invoke(t94145, NM(1131), SITE(60475), t94146, uint32_t(2)); }); }); ({ const Value t94148[] = {a2_49475, Value(1.6)}; invoke(t94147, NM(1127), SITE(60476), t94148, uint32_t(2)); }); }); ({ const Value t94150[] = {Value(1.0)}; invoke(t94149, NM(169), SITE(60477), t94150, uint32_t(1)); }); }); ({ const Value t94152[] = {TX(1396), Value(3.4)}; invoke(t94151, NM(1131), SITE(60478), t94152, uint32_t(2)); }); }); invoke(t94153, NM(101), SITE(60479), nullptr, uint32_t(0)); });
Value A3_49482 = add(kick_49480, Value(1.6)); Value B14_49483 = add(A3_49482, Value(3.0)); Value C7_49484 = add(B14_49483, Value(2.7)); Value D11_49485 = add(C7_49484, Value(2.7)); Value len3_49486 = add(D11_49485, Value(3.2)); double sill3_49487 = Jmax(0.5, num(add(get(G22_49473, NM(796), SITE(60480)), Value(0.28))));
return made(SHAPE(1041), {len3_49486, listed({A3_49482, B14_49483, C7_49484, D11_49485}), Value(function(w6679, "view", 1, {A3_49482, B14_49483, f3_49476, G22_49473, C7_49484, Value(sill3_49487), D11_49485, e_49477, P15_49472}, 2)), listed({listed({add(kick_49480, Value(0.5)), get(q2_49474, NM(425), SITE(60481)), get(q2_49474, NM(80), SITE(60482))})}), ({ Arr* t94154 = array(4); t94154->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), len3_49486})); t94154->push(listed({kick_49480, TX(4722), Value(0.0), Value(0.6)})); spread(t94154, (truthy(get(q2_49474, NM(2490), SITE(60483))) ? listed({listed({kick_49480, TX(1674), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94154, (truthy(get(q2_49474, NM(280), SITE(60484))) ? listed({listed({kick_49480, TX(1421), Value(0.0), Value(0.5), add(kick_49480, Value(1.2))})}) : Value(array()))); Value{t94154}; }), Value(function(w6680, "at", 1, {D11_49485, y_49478, back6_49481, a2_49475, q2_49474, kick_49480, c2_49470, G22_49473, d_49471, A3_49482, B14_49483, f3_49476}, 0))});
}
// function 184419
Value w6696(const Call& c) { (void)c;   const Value P15_49557 = c.fn->held_()[0];  Value p_49581 = c[0]; 
return ({ const Value t94343 = p_49581; ({ const Value t94344[] = {Value((num(get(P15_49557, NM(595), SITE(60644))) - 0.4)), Value(0.02), Value(function(w6697, "", 1, {}, 2))}; invoke(t94343, NM(664), SITE(60645), t94344, uint32_t(3)); }); });
}
// function 184422
Value w6701(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49578 = c.fn->held_()[0];  Value p_49586 = c[0]; 
return ({ const Value t94352[] = {p_49586, Value((num(get(y_49578, NM(7), SITE(60651))) - 0.36)), Value(1.72), TX(4878)}; call(G.over23_6357, undefined, t94352, uint32_t(4)); });
}
// at 184567
Value w6743(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49725 = num(c.fn->held_()[0]); const Value G22_49720 = c.fn->held_()[1]; const double tall2_49722 = num(c.fn->held_()[2]); const Value a2_49721 = c.fn->held_()[3]; const double A3_49724 = num(c.fn->held_()[4]); const Value table11_49726 = c.fn->held_()[5]; const Value P15_49719 = c.fn->held_()[6]; const Value d_49718 = c.fn->held_()[7];  Value t_49729 = c[0]; 
Value pour_49730 = ({ const Value t94535[] = {t_49729, Value((B14_49725 + 0.4)), Value((B14_49725 + 3.4))}; call(G.on12_6366, undefined, t94535, uint32_t(3)); }); bool late3_49731 = less(t_49729, Value((B14_49725 + 3.6)), 1); Value m3_49732 = made(SHAPE(184), {TX(1074), TX(4165)});
Value men_49733 = listed({made(SHAPE(1167), {TX(4644), Value((num(get(G22_49720, NM(186), SITE(60786))) - 0.3)), Value(1.0), ((Jmod(num(t_49729), 6.0) < 3.0) ? TX(1428) : TX(500)), t_49729, Value(tall2_49722)}), ({ Obj* t94536 = object(7); t94536->put(NM(425), TX(3160)); t94536->put(NM(7), add(get(G22_49720, NM(186), SITE(60787)), Value(0.6))); t94536->put(NM(370), Value(1.0)); t94536->put(NM(361), ((less(t_49729, Value(2.1), 1) && less(t_49729, Value(4.6), 0)) ? TX(497) : (late3_49731 ? TX(1121) : TX(1396)))); t94536->put(NM(174), t_49729); t94536->put(NM(493), Value(tall2_49722)); copyInto(t94536, (late3_49731 ? m3_49732 : Value(0.0))); Value{t94536}; }), ({ Obj* t94537 = object(6); t94537->put(NM(425), TX(3154)); t94537->put(NM(7), Value((num(a2_49721) - 0.02))); t94537->put(NM(370), Value(1.0)); t94537->put(NM(361), (late3_49731 ? TX(1121) : (less(t_49729, Value(A3_49724), 0) ? TX(1236) : TX(1209)))); t94537->put(NM(174), t_49729); copyInto(t94537, (late3_49731 ? m3_49732 : Value(0.0))); Value{t94537}; }), ({ Obj* t94538 = object(7); t94538->put(NM(425), TX(3158)); t94538->put(NM(7), add(a2_49721, Value(0.5))); t94538->put(NM(370), Value(1.0)); t94538->put(NM(361), (less(t_49729, Value(2.0), 0) ? TX(497) : (late3_49731 ? TX(1121) : TX(1396)))); t94538->put(NM(174), t_49729); t94538->put(NM(493), Value(1.0)); copyInto(t94538, (late3_49731 ? m3_49732 : Value(0.0))); Value{t94538}; }), made(SHAPE(1077), {TX(3159), add(a2_49721, Value(1.55)), Value((-1.0)), TX(500), t_49729})});
Value o_49734 = ({ const Value t94539 = men_49733; ({ const Value t94540[] = {Value((-1.0))}; invoke(t94539, NM(81), SITE(60788), t94540, uint32_t(1)); }); });
if (truthy(pour_49730)) {
(void)f6109(o_49734, add(table11_49726, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49731) {
(void)f6109(o_49734, add(table11_49726, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94541 = object(4); t94541->put(NM(1137), made(SHAPE(986), {Value(true)})); copyInto(t94541, (truthy(({ const Value t94542[] = {t_49729, Value(A3_49724), Value(B14_49725)}; call(G.on12_6366, undefined, t94542, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {men_49733}))); t94541->put(NM(76), made(SHAPE(1185), {Value(1.0), Value(1.0)})); t94541->put(NM(149), (truthy(({ const Value t94543[] = {t_49729, Value(A3_49724), Value(B14_49725)}; call(G.on12_6366, undefined, t94543, uint32_t(3)); })) ? listed({Value(function(w6744, "", 1, {P15_49719, d_49718, t_49729, Value(A3_49724)}, 2))}) : listed({Value(function(w6745, "", 1, {P15_49719, t_49729}, 2)), Value(function(w6747, "", 1, {table11_49726, t_49729, Value(B14_49725), d_49718, pour_49730, Value(late3_49731)}, 2))}))); Value{t94541}; });
}
// function 184653
Value w6754(const Call& c) { (void)c;   const Value c2_49764 = c.fn->held_()[0];  Value q2_49767 = c[0]; 
return Value(({ Value t94659 = get(q2_49767, NM(80), SITE(60898)); equal(t94659, ({ Value t94657; t94657 = ({ const Value t94658 = c2_49764; if (t94658.none()) goto L94656; get(t94658, NM(80), SITE(60899)); }); L94656: t94657; })); }));
}
// function 196570
Value w6892(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50260 = c.fn->held_()[0];  Value e_50262 = c[0]; 
return Value((truthy(get(G.focusOn_7123, NM(80), SITE(62755))) ? ({ Value t96520 = get(e_50262, NM(80), SITE(62750)); equal(t96520, get(G.focusOn_7123, NM(80), SITE(62751))); }) : (!equal(d_50260, TX(5212)) && equal(({ const Value t96521 = global(NM(2604), SITE(62752)); ({ const Value t96522[] = {({ Obj* t96523 = object(1); copyInto(t96523, get(e_50262, NM(105), SITE(62753))); Value{t96523}; })}; invoke(t96521, NM(2605), SITE(62754), t96522, uint32_t(1)); }); }), d_50260))));
}
// val 1412
Value f7141(Value d_51170, Value k_51156) { 
return (truthy(k_51156) ? get(d_51170, NM(1), SITE(65730)) : ({ const Value t99479 = get(d_51170, NM(1), SITE(65731)); ({ const Value t99480[] = {Value(function(w7142, "", 2, {d_51170}, 2))}; invoke(t99479, NM(16), SITE(65732), t99480, uint32_t(1)); }); }));
}
// back 1800
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51233 = c.fn->held_()[0];  Value p_51431 = c[0]; Value S44_51432 = c[1]; Value D11_51433 = c[2]; 
Value x_51434 = get(p_51431, NM(7), SITE(66046));
(void)({ const Value t99984 = p_51431; ({ const Value t99985[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t99984, NM(581), SITE(66047), t99985, uint32_t(5)); }); });
(void)({ const Value t99986 = p_51431; ({ const Value t99987[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t99988 = p_51431; ({ const Value t99989[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t99988, NM(335), SITE(66048), t99989, uint32_t(9)); }); })}; invoke(t99986, NM(476), SITE(66049), t99987, uint32_t(6)); }); });
(void)({ const Value t99990 = x_51434; invoke(t99990, NM(35), SITE(66050), nullptr, uint32_t(0)); });
(void)({ const Value t99991 = x_51434; invoke(t99991, NM(121), SITE(66051), nullptr, uint32_t(0)); });
{ double i_51435 = 0.0;
for (; (i_51435 < 78.0); (i_51435 = (i_51435 + 1.0))) {
(void)({ const Value t99993 = p_51431; ({ const Value t99994[] = {(truthy(Jmod(i_51435, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51435 * 2.0))), Value(160.0), Value(((-72.0) + (i_51435 * 2.0)))}; invoke(t99993, NM(49), SITE(66052), t99994, uint32_t(6)); }); });
} }
(void)({ const Value t99995 = x_51434; invoke(t99995, NM(40), SITE(66053), nullptr, uint32_t(0)); });
(void)({ const Value t99996 = p_51431; ({ const Value t99997[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t99996, NM(349), SITE(66054), t99997, uint32_t(4)); }); });
(void)({ const Value t99998 = p_51431; ({ const Value t99999[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t99998, NM(48), SITE(66055), t99999, uint32_t(5)); }); });
(void)({ const Value t100000 = p_51431; ({ const Value t100001[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4852)}; invoke(t100000, NM(914), SITE(66056), t100001, uint32_t(5)); }); });
(void)({ const Value t100002 = p_51431; ({ const Value t100003[] = {S44_51432, get(S44_51432, NM(24), SITE(66057)), get(S44_51432, NM(130), SITE(66058)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100002, NM(1112), SITE(66059), t100003, uint32_t(6)); }); });
(void)({ const Value t100004 = p_51431; ({ const Value t100005[] = {S44_51432, Value(75.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100004, NM(2733), SITE(66060), t100005, uint32_t(3)); }); });
(void)({ const Value t100006 = p_51431; ({ const Value t100007[] = {S44_51432, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1296), {ITAL_51233, TX(5649)})}; invoke(t100006, NM(2734), SITE(66061), t100007, uint32_t(5)); }); });
(void)({ const Value t100008 = p_51431; ({ const Value t100009[] = {add(TX(5650), get(S44_51432, NM(2735), SITE(66062))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100008, NM(440), SITE(66063), t100009, uint32_t(5)); }); });
(void)({ const Value t100010 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100011[] = {Value(function(w7187, "", 2, {p_51431, self}, 2))}; invoke(t100010, NM(21), SITE(66064), t100011, uint32_t(1)); }); });
(void)({ const Value t100012 = p_51431; ({ const Value t100013[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100012, NM(154), SITE(66065), t100013, uint32_t(8)); }); });
{ double i_51438 = 0.0;
for (; (i_51438 < 9.0); (i_51438 = (i_51438 + 1.0))) {
if (((i_51438 < 3.0) || (i_51438 > 5.0))) {
{
double q2_51439 = ((-140.0) + (i_51438 * 35.0));
(void)({ const Value t100015 = p_51431; ({ const Value t100016[] = {Value(q2_51439), Value(64.0), Value(5.4), ({ const Value t100017 = p_51431; ({ const Value t100018[] = {Value(q2_51439), Value(64.0), Value(6.0)}; invoke(t100017, NM(1847), SITE(66066), t100018, uint32_t(3)); }); })}; invoke(t100015, NM(349), SITE(66067), t100016, uint32_t(4)); }); });
(void)({ const Value t100019 = p_51431; ({ const Value t100020[] = {TX(2892), Value(2.8), Value(q2_51439), Value(64.0), Value(q2_51439), Value((55.0 + (double(i32(i_51438) & i32(1.0)) * 18.0)))}; invoke(t100019, NM(49), SITE(66068), t100020, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// paper2 2114
Value f7205(double x_51578, double y_51579, double r4_51580, double k_51581, Value p_51572) { 
(void)({ const Value t100475 = p_51572; ({ const Value t100476[] = {Value(x_51578), Value(y_51579), Value((r4_51580 + 1.6)), TX(5544)}; invoke(t100475, NM(349), SITE(66322), t100476, uint32_t(4)); }); });
(void)({ const Value t100477 = p_51572; ({ const Value t100478[] = {Value((x_51578 + k_51581)), Value((y_51579 - (k_51581 * 0.6))), Value(r4_51580), ({ const Value t100479 = p_51572; ({ const Value t100480[] = {Value((x_51578 - r4_51580)), Value((y_51579 - r4_51580)), Value((x_51578 + r4_51580)), Value((y_51579 + r4_51580)), TX(5765), TX(5766)}; invoke(t100479, NM(335), SITE(66323), t100480, uint32_t(6)); }); })}; invoke(t100477, NM(349), SITE(66324), t100478, uint32_t(4)); }); });
(void)({ const Value t100481 = p_51572; ({ const Value t100482[] = {Value((x_51578 + k_51581)), Value((y_51579 - (k_51581 * 0.6))), Value((r4_51580 - 1.4)), Value(0.8), TX(5759)}; invoke(t100481, NM(48), SITE(66325), t100482, uint32_t(5)); }); });
return undefined;
}
// live 2265
Value w7215(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value clk2_51216 = c.fn->held_()[3]; const Value clamp64_51218 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value U2_51227 = c.fn->held_()[8];  Value p_51652 = c[0]; Value S44_51653 = c[1]; Value D11_51654 = c[2]; Value v_51655 = c[3]; 
Value t_51656 = get(v_51655, NM(174), SITE(66434)); Value N8_51657 = TX(5801); Value hub2_51658 = TX(5802);
(void)({ const Value t100655 = listed({({ const Value t100652[] = {t_51656, D11_51654}; call(fuel2_51222, undefined, t100652, uint32_t(2)); }), ({ const Value t100653[] = {t_51656}; call(water5_51221, undefined, t100653, uint32_t(1)); }), ({ const Value t100654[] = {t_51656}; call(oilP2_51219, undefined, t100654, uint32_t(1)); })}); ({ const Value t100656[] = {Value(function(w7216, "", 2, {p_51652, clk2_51216, clamp64_51218, N8_51657, hub2_51658, self}, 2))}; invoke(t100655, NM(21), SITE(66435), t100656, uint32_t(1)); }); });
(void)f7152(p_51652, get(v_51655, NM(1110), SITE(66436)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ Value t100659 = get(v_51655, NM(38), SITE(66437)); f7152(p_51652, t100659, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100657 = v_51655; ({ const Value t100658[] = {TX(5515), TX(5536)}; invoke(t100657, NM(190), SITE(66438), t100658, uint32_t(2)); }); }), undefined, SOFT11_51234); });
for (Walk t100660(listed({listed({Value((-96.0)), ({ const Value t100662[] = {Value(((-132.0) + (264.0 * num(f7157(v_51655, f7153(D11_51654, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100662, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100663 = p_51652; ({ const Value t100664[] = {S44_51653, get(v_51655, NM(0), SITE(66439))}; invoke(t100663, NM(1502), SITE(66440), t100664, uint32_t(2)); }); })})})); t100660.next();) { const Value t100661 = listOf(t100660.now()); Value X_51663 = element(t100661, 0.0); Value w_51664 = element(t100661, 1.0);
{
(void)({ const Value t100665 = p_51652; ({ const Value t100666[] = {X_51663, Value((-6.0)), w_51664, TX(5537), Value(52.0), Value(3.8), N8_51657, Value(8.0)}; invoke(t100665, NM(1512), SITE(66441), t100666, uint32_t(8)); }); });
(void)({ const Value t100667 = p_51652; ({ const Value t100668[] = {X_51663, Value((-6.0)), Value(7.4), hub2_51658}; invoke(t100667, NM(349), SITE(66442), t100668, uint32_t(4)); }); });
(void)({ const Value t100669 = p_51652; ({ const Value t100670[] = {X_51663, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t100669, NM(48), SITE(66443), t100670, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3137
Value w7289(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51216 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1];  Value p_52193 = c[0]; Value S44_52194 = c[1]; Value D11_52195 = c[2]; 
Value Y_52196 = TX(6028); Value st6_52197 = made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t101986 = p_52193; ({ const Value t101987[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t101986, NM(476), SITE(67220), t101987, uint32_t(8)); }); });
(void)({ const Value t101988 = p_52193; ({ const Value t101989[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t101990 = p_52193; ({ const Value t101991[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t101990, NM(335), SITE(67221), t101991, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t101988, NM(476), SITE(67222), t101989, uint32_t(8)); }); });
(void)({ const Value t101992 = p_52193; ({ const Value t101993[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t101994 = p_52193; ({ const Value t101995[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t101994, NM(335), SITE(67223), t101995, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t101992, NM(476), SITE(67224), t101993, uint32_t(8)); }); });
for (Walk t101996(listed({Value((-1.0)), Value(1.0)})); t101996.next();) { Value k_52201 = t101996.now();
{
(void)({ const Value t101997 = p_52193; ({ const Value t101998[] = {Value((num(k_52201) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t101997, NM(349), SITE(67225), t101998, uint32_t(4)); }); });
(void)({ const Value t101999 = p_52193; ({ const Value t102000[] = {Value((num(k_52201) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t101999, NM(914), SITE(67226), t102000, uint32_t(5)); }); });
(void)({ const Value t102001 = p_52193; ({ const Value t102002[] = {Value((num(k_52201) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102001, NM(48), SITE(67227), t102002, uint32_t(5)); }); });
(void)({ const Value t102003 = p_52193; ({ const Value t102004[] = {Value((num(k_52201) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52196}; invoke(t102003, NM(48), SITE(67228), t102004, uint32_t(5)); }); });
(void)({ const Value t102005 = p_52193; ({ const Value t102006[] = {Value((num(k_52201) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52196}; invoke(t102005, NM(48), SITE(67229), t102006, uint32_t(5)); }); });
}
}
for (Walk t102007(listed({Value((-1.0)), Value(1.0)})); t102007.next();) { Value k_52202 = t102007.now();
{
(void)({ const Value t102008 = p_52193; ({ const Value t102009[] = {Y_52196, Value(0.8), Value(((num(k_52202) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52202) * 74.0) + 27.0)), Value(8.0)}; invoke(t102008, NM(49), SITE(67230), t102009, uint32_t(6)); }); });
(void)({ const Value t102010 = p_52193; ({ const Value t102011[] = {Y_52196, Value(0.8), Value((num(k_52202) * 74.0)), Value((-19.0)), Value((num(k_52202) * 74.0)), Value(35.0)}; invoke(t102010, NM(49), SITE(67231), t102011, uint32_t(6)); }); });
}
}

{ double i_52211 = 0.0;
for (; (i_52211 <= 36.0); (i_52211 = (i_52211 + 1.0))) {
(void)({ double t102014 = (90.0 + ((270.0 * i_52211) / 36.0)); bool t102015 = ({ double t102013 = (i_52211 * 250.0); less(Value(t102013), get(S44_52194, NM(24), SITE(67232)), 3); }); f7290(74.0, t102014, Value(t102015), (Jmod(i_52211, 12.0) == 0.0), clk2_51216, p_52193, Y_52196); });
} }
{ double i_52212 = 0.0;
for (; (i_52212 <= 9.0); (i_52212 = (i_52212 + 1.0))) {
{
Value g_52213 = ({ const Value t102017[] = {Value((90.0 + (i_52212 * 30.0)))}; call(clk2_51216, undefined, t102017, uint32_t(1)); });
(void)({ const Value t102018 = p_52193; ({ const Value t102019[] = {Value((i_52212 * 10.0)), Value((74.0 + (std::cos(num(g_52213)) * 35.4))), Value((8.0 + (std::sin(num(g_52213)) * 35.4))), Value((truthy(Jmod(i_52212, 3.0)) ? 7.0 : 8.6)), (({ double t102020 = (i_52212 * 1000.0); less(Value(t102020), get(S44_52194, NM(24), SITE(67233)), 3); }) ? TX(5795) : Y_52196), ({ Obj* t102021 = object(2); copyInto(t102021, st6_52197); t102021->put(NM(1960), Value(15.0)); Value{t102021}; })}; invoke(t102018, NM(2732), SITE(67234), t102019, uint32_t(6)); }); });
}
} }
(void)({ const Value t102022 = p_52193; ({ const Value t102023[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52196, made(SHAPE(1299), {Value(34.0)})}; invoke(t102022, NM(440), SITE(67235), t102023, uint32_t(6)); }); });
Value top3_52199 = f7156(Value(240.0), U2_51227); double n3_52200 = (num(top3_52199) / 5.0);
{ double i_52214 = 0.0;
for (; (i_52214 <= n3_52200); (i_52214 = (i_52214 + 1.0))) {
(void)({ double t102025 = ((-90.0) + ((270.0 * i_52214) / n3_52200)); f7290((-74.0), t102025, Value(0.0), ((Jmod(i_52214, (n3_52200 / 3.0)) < 0.01) || (Jmod((i_52214 * 5.0), 40.0) == 0.0)), clk2_51216, p_52193, Y_52196); });
} }
{ double i_52215 = 0.0;
for (; ({ double t102027 = i_52215; (t102027 <= (num(top3_52199) / 40.0)); }); (i_52215 = (i_52215 + 1.0))) {
{
Value g_52216 = ({ const Value t102028[] = {Value(((-90.0) + (((270.0 * i_52215) * 40.0) / num(top3_52199))))}; call(clk2_51216, undefined, t102028, uint32_t(1)); });
(void)({ const Value t102029 = p_52193; ({ const Value t102030[] = {Value((i_52215 * 40.0)), Value(((-74.0) + (std::cos(num(g_52216)) * 34.6))), Value((8.0 + (std::sin(num(g_52216)) * 34.6))), Value(8.0), Y_52196, ({ Obj* t102031 = object(2); copyInto(t102031, st6_52197); t102031->put(NM(1960), Value(18.0)); Value{t102031}; })}; invoke(t102029, NM(2732), SITE(67236), t102030, uint32_t(6)); }); });
}
} }
(void)({ const Value t102032 = p_52193; ({ const Value t102033[] = {get(U2_51227, NM(126), SITE(67237)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52196, made(SHAPE(1299), {Value(26.0)})}; invoke(t102032, NM(440), SITE(67238), t102033, uint32_t(6)); }); });
(void)({ const Value t102034 = get(self, NM(1253), SITE(67239)); ({ const Value t102035[] = {Value(function(w7291, "", 2, {p_52193, clk2_51216, Y_52196}, 2))}; invoke(t102034, NM(21), SITE(67240), t102035, uint32_t(1)); }); });
return undefined;
}
// function 3184
Value w7293(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52228 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52233 = c.fn->held_()[3]; const Value H7_52234 = c.fn->held_()[4];  Value f3_52235 = c[0]; Value i_52236 = c[1]; 
const Value t102088 = listOf(element(get(self, NM(1253), SITE(67265)), i_52236)); Value x_52237 = element(t102088, 0.0); Value y_52238 = element(t102088, 1.0); double r4_52239 = (less(i_52236, Value(3.0), 1) ? 13.4 : (truthy(i_52236) ? 9.2 : 12.6));
(void)({ const Value t102089 = p_52228; ({ const Value t102090[] = {x_52237, y_52238, ({ const Value t102091[] = {Value(((-52.0) + (104.0 * num(({ const Value t102092[] = {f3_52235, Value((-0.03)), Value(1.05)}; call(clamp64_51218, undefined, t102092, uint32_t(3)); })))))}; call(clk2_51216, undefined, t102091, uint32_t(1)); }), TX(5566), Value(r4_52239), Value(1.9), N8_52233, Value(3.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102089, NM(1512), SITE(67266), t102090, uint32_t(9)); }); });
(void)({ const Value t102093 = p_52228; ({ const Value t102094[] = {x_52237, y_52238, Value(2.6), H7_52234}; invoke(t102093, NM(349), SITE(67267), t102094, uint32_t(4)); }); });
return undefined;
}
// function 4317
Value w7348(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52571 = c.fn->held_()[0];  Value k_52572 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52572), NM(1136), SITE(67751)), place9_52571));
}
// heat 4356
Value w7353(const Call& c) { (void)c;     Value p_52587 = c[0]; Value x_52588 = c[1]; Value y_52589 = c[2]; Value h4_52590 = c[3]; Value c2_52591 = c[4]; Value w_52592 = c[5]; 
double q2_52593 = (num(h4_52590) / 2.0);
(void)({ const Value t102921 = p_52587; ({ const Value t102922[] = {c2_52591, w_52592, x_52588, Value((num(y_52589) - q2_52593)), x_52588, add(y_52589, Value((q2_52593 * 0.3)))}; invoke(t102921, NM(49), SITE(67757), t102922, uint32_t(6)); }); });
(void)({ const Value t102923 = p_52587; ({ const Value t102924[] = {c2_52591, w_52592, x_52588, Value((num(y_52589) - (q2_52593 * 0.8))), add(x_52588, Value((q2_52593 * 0.5))), Value((num(y_52589) - (q2_52593 * 0.8)))}; invoke(t102923, NM(49), SITE(67758), t102924, uint32_t(6)); }); });
(void)({ const Value t102925 = p_52587; ({ const Value t102926[] = {c2_52591, w_52592, x_52588, Value((num(y_52589) - (q2_52593 * 0.3))), add(x_52588, Value((q2_52593 * 0.5))), Value((num(y_52589) - (q2_52593 * 0.3)))}; invoke(t102925, NM(49), SITE(67759), t102926, uint32_t(6)); }); });
(void)({ const Value t102927 = p_52587; ({ const Value t102928[] = {x_52588, add(y_52589, Value((q2_52593 * 0.35))), Value((q2_52593 * 0.26)), c2_52591}; invoke(t102927, NM(349), SITE(67760), t102928, uint32_t(4)); }); });
for (Walk t102929(listed({Value((-1.0)), Value(1.0)})); t102929.next();) { Value m3_52594 = t102929.now();
(void)({ const Value t102930 = p_52587; ({ const Value t102931[] = {c2_52591, w_52592, add(x_52588, Value(((num(m3_52594) * q2_52593) * 0.45))), add(y_52589, Value((q2_52593 * 0.55))), add(x_52588, Value(((num(m3_52594) * q2_52593) * 0.75))), add(y_52589, Value((q2_52593 * 0.4))), add(x_52588, Value((num(m3_52594) * q2_52593))), add(y_52589, Value((q2_52593 * 0.55)))}; invoke(t102930, NM(49), SITE(67761), t102931, uint32_t(8)); }); });
}
(void)({ const Value t102932 = p_52587; ({ const Value t102933[] = {c2_52591, w_52592, Value((num(x_52588) - q2_52593)), add(y_52589, Value(q2_52593)), Value((num(x_52588) - (q2_52593 * 0.5))), add(y_52589, Value((q2_52593 * 0.82))), x_52588, add(y_52589, Value(q2_52593)), add(x_52588, Value((q2_52593 * 0.5))), add(y_52589, Value((q2_52593 * 0.82))), add(x_52588, Value(q2_52593)), add(y_52589, Value(q2_52593))}; invoke(t102932, NM(49), SITE(67762), t102933, uint32_t(12)); }); });
return undefined;
}
// Y 4488
double f7368(double i_52705, double T6_52693, Value q2_52700, double ih_52692, Value jit_52683, Value py2_52670, Box* h4_52671) { 
return ({ double t103111 = (T6_52693 + (num(element(q2_52700, ((i_52705 * 2.0) + 1.0))) * ih_52692)); (t103111 + (truthy(jit_52683) ? ({ double t103110 = (std::cos(num(add(Value((i_52705 * 5.1)), py2_52670))) * num(jit_52683)); (t103110 * num(h4_52671->v)); }) : 0.0)); });
}
// function 4595
Value w7376(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52778 = c.fn->held_()[1]; const Value py2_52779 = c.fn->held_()[2]; const Value h4_52780 = c.fn->held_()[3]; const Value on14_52781 = c.fn->held_()[4]; const Value o_52783 = c.fn->held_()[5];   
return ({ const Value t103244 = self; ({ const Value t103245[] = {s2_52777->v, px3_52778, py2_52779, h4_52780, on14_52781, null, o_52783}; invoke(t103244, NM(1041), SITE(67969), t103245, uint32_t(7)); }); });
}
// live 5413
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value p_53274 = c[0]; Value S44_53275 = c[1]; Value D11_53276 = c[2]; Value v_53277 = c[3]; 
Value t_53278 = get(v_53277, NM(174), SITE(68738));
for (Walk t104401(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104403[] = {t_53278}; call(G.oilP_154, undefined, t104403, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104404[] = {t_53278}; call(G.oilT_155, undefined, t104404, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104405[] = {t_53278, D11_53276}; call(G.press_158, undefined, t104405, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104406[] = {t_53278}; call(G.water_156, undefined, t104406, uint32_t(1)); })})})); t104401.next();) { const Value t104402 = listOf(t104401.now()); Value px3_53279 = element(t104402, 0.0); Value py2_53280 = element(t104402, 1.0); Value f3_53281 = element(t104402, 2.0);
{
(void)({ const Value t104407 = p_53274; ({ const Value t104408[] = {px3_53279, py2_53280, ({ const Value t104409[] = {Value(((-116.0) + (232.0 * num(({ const Value t104410[] = {f3_53281}; call(G.clamp2_136, undefined, t104410, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104409, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104407, NM(1512), SITE(68739), t104408, uint32_t(9)); }); });
(void)({ const Value t104411 = p_53274; ({ const Value t104412[] = {px3_53279, py2_53280, Value(5.0), TX(5832)}; invoke(t104411, NM(349), SITE(68740), t104412, uint32_t(4)); }); });
}
}
(void)({ const Value t104413 = p_53274; ({ const Value t104414[] = {get(v_53277, NM(38), SITE(68741)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104415 = v_53277; ({ const Value t104416[] = {TX(6300), TX(6301)}; invoke(t104415, NM(190), SITE(68742), t104416, uint32_t(2)); }); }), ({ Obj* t104417 = object(2); copyInto(t104417, G.BOLD_170); t104417->put(NM(1960), Value(20.0)); Value{t104417}; })}; invoke(t104413, NM(2732), SITE(68743), t104414, uint32_t(6)); }); });
(void)({ const Value t104418 = p_53274; ({ const Value t104419[] = {get(v_53277, NM(1110), SITE(68744)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104420 = object(2); copyInto(t104420, G.SANS_166); t104420->put(NM(1960), Value(26.0)); Value{t104420}; })}; invoke(t104418, NM(2732), SITE(68745), t104419, uint32_t(6)); }); });
(void)({ const Value t104421 = p_53274; ({ const Value t104422[] = {get(v_53277, NM(2740), SITE(68746)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1351), {Value(22.0), Value(700.0)})}; invoke(t104421, NM(39), SITE(68747), t104422, uint32_t(6)); }); });
(void)({ const Value t104423 = p_53274; ({ const Value t104424[] = {Value(0.0), Value((-8.0)), ({ const Value t104425 = p_53274; ({ const Value t104426[] = {S44_53275, get(v_53277, NM(0), SITE(68748))}; invoke(t104425, NM(1502), SITE(68749), t104426, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104423, NM(1512), SITE(68750), t104424, uint32_t(8)); }); });
(void)({ const Value t104427 = p_53274; ({ const Value t104428[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1913)}; invoke(t104427, NM(349), SITE(68751), t104428, uint32_t(4)); }); });
(void)({ const Value t104429 = p_53274; ({ const Value t104430[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104429, NM(48), SITE(68752), t104430, uint32_t(5)); }); });
return undefined;
}
// cell 6727
Value w7596(const Call& c) { (void)c; Value self = c.self;    Value p_53861 = c[0]; Value f3_53862 = c[1]; Value c2_53863 = c[2]; 
(void)({ const Value t106357 = p_53861; ({ const Value t106358[] = {Value((num(({ const Value t106359 = self; ({ const Value t106360[] = {f3_53862}; invoke(t106359, NM(477), SITE(69990), t106360, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_53863}; invoke(t106357, NM(120), SITE(69991), t106358, uint32_t(5)); }); });
return undefined;
}
// live 6733
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53866 = c[0]; Value S44_53867 = c[1]; Value D11_53868 = c[2]; Value v_53869 = c[3]; 
(void)({ const Value t106364[] = {Value(38.0), Value(function(w7599, "", 2, {v_53869, S44_53867, p_53866, self}, 2))}; call(G.rowOf_175, undefined, t106364, uint32_t(2)); });
(void)({ const Value t106365 = p_53866; ({ const Value t106366[] = {get(v_53869, NM(1110), SITE(69994)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t106365, NM(343), SITE(69995), t106366, uint32_t(7)); }); });
(void)({ const Value t106367 = p_53866; ({ const Value t106368[] = {get(v_53869, NM(2740), SITE(69996)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1299), {Value(24.0)})}; invoke(t106367, NM(39), SITE(69997), t106368, uint32_t(6)); }); });
(void)({ const Value t106369 = p_53866; ({ const Value t106370[] = {get(v_53869, NM(38), SITE(69998)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106371 = v_53869; ({ const Value t106372[] = {TX(6647), TX(6650)}; invoke(t106371, NM(190), SITE(69999), t106372, uint32_t(2)); }); }), TX(6648)}; invoke(t106369, NM(343), SITE(70000), t106370, uint32_t(6)); }); });
Value f3_53870 = (truthy(get(v_53869, NM(72), SITE(70003))) ? Value(1.0) : (truthy(get(v_53869, NM(220), SITE(70002))) ? ({ const Value t106373[] = {get(v_53869, NM(174), SITE(70001)), D11_53868}; call(G.fuel_157, undefined, t106373, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106374 = p_53866; ({ const Value t106375[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106374, NM(39), SITE(70004), t106375, uint32_t(5)); }); });
(void)({ const Value t106376[] = {Value(8.0), Value(function(w7600, "", 2, {p_53866, f3_53870}, 2))}; call(G.rowOf_175, undefined, t106376, uint32_t(2)); });
return undefined;
}
// squat 6985
Value w7622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t106692 = less(get(get(self, NM(103), SITE(70231)), NM(140), SITE(70232)), Value(140.0), 0); t106692 ? Value(t106692) : ({ const Value t106691 = ({ const bool t106690 = !truthy(get(self, NM(34), SITE(70233))); !t106690 ? Value(t106690) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t106691) ? t106691 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70234)))); }); });
}
// on 7612
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value p_54363 = c[0]; Value v_54364 = c[1]; 
(void)f8(p_54363, 0.0, 0.0, 4.7, ({ Value t107515 = get(v_54364, NM(1110), SITE(71135)); (num(t107515) / num(get(v_54364, NM(2776), SITE(71136)))); }), TX(309), TX(6204));
(void)({ const Value t107516 = p_54363; ({ const Value t107517[] = {get(v_54364, NM(1110), SITE(71137)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107516, NM(2665), SITE(71138), t107517, uint32_t(5)); }); });
(void)({ const Value t107518 = p_54363; ({ const Value t107519[] = {get(G.U_21, NM(126), SITE(71139)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107518, NM(2777), SITE(71140), t107519, uint32_t(5)); }); });
return undefined;
}
// function 8010
Value w7731(const Call& c) { (void)c;     Value c2_54508 = c[0]; 
return element(c2_54508, 2.0);
}
// angle 8131
Value w7754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54590 = c[0]; Value v_54591 = c[1]; 
double e_54592 = (({ Value t107960 = get(c2_54590, NM(320), SITE(71566)); (num(t107960) - num(get(c2_54590, NM(319), SITE(71567)))); }) * 0.014);
(void)(v_54591 = ({ const Value t107961[] = {v_54591, Value((num(get(c2_54590, NM(319), SITE(71568))) - e_54592)), add(get(c2_54590, NM(320), SITE(71569)), Value(e_54592))}; call(G.clamp3_188, undefined, t107961, uint32_t(3)); }));
if (truthy(get(c2_54590, NM(616), SITE(71570)))) {
{
Value b_54593 = get(c2_54590, NM(616), SITE(71571));
{ double i_54594 = 1.0;
for (; ({ double t107963 = i_54594; less(Value(t107963), lengthOf(b_54593, SITE(71572)), 0); }); (i_54594 = (i_54594 + 1.0))) {
if ((({ Value t107964 = v_54591; less(t107964, element(element(b_54593, i_54594), 0.0), 2); }) || ({ double t107965 = i_54594; (t107965 == (num(lengthOf(b_54593, SITE(71573))) - 1.0)); }))) {
return ({ const Value t107966[] = {({ const Value t107967[] = {element(element(b_54593, (i_54594 - 1.0)), 1.0), element(element(b_54593, i_54594), 1.0), Value(({ double t107970 = ({ Value t107968 = v_54591; (num(t107968) - num(element(element(b_54593, (i_54594 - 1.0)), 0.0))); }); (t107970 / ({ Value t107969 = element(element(b_54593, i_54594), 0.0); (num(t107969) - num(element(element(b_54593, (i_54594 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t107967, uint32_t(3)); })}; call(G.rad_190, undefined, t107966, uint32_t(1)); });
}
} }
}
}
return ({ const Value t107971[] = {({ const Value t107972[] = {element(get(c2_54590, NM(60), SITE(71574)), 0.0), element(get(c2_54590, NM(60), SITE(71575)), 1.0), Value(({ double t107975 = ({ Value t107973 = v_54591; (num(t107973) - num(get(c2_54590, NM(319), SITE(71576)))); }); (t107975 / ({ Value t107974 = get(c2_54590, NM(320), SITE(71577)); (num(t107974) - num(get(c2_54590, NM(319), SITE(71578)))); })); }))}; call(G.mix2_189, undefined, t107972, uint32_t(3)); })}; call(G.rad_190, undefined, t107971, uint32_t(1)); });
}
// function 8780
Value w7828(const Call& c) { (void)c;     Value q2_54951 = c[0]; 
return Value(!equal(q2_54951, TX(2)));
}
// function 8813
Value w7836(const Call& c) { (void)c;     Value q2_54977 = c[0]; 
return ({ const Value t109098 = global(NM(2604), SITE(72667)); ({ const Value t109099[] = {q2_54977}; invoke(t109098, NM(2605), SITE(72668), t109099, uint32_t(1)); }); });
}
// blend2 9532
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55164 = c[0]; Value b_55165 = c[1]; Value t_55166 = c[2]; 
if ((equal(a2_55164, b_55165) || less(t_55166, Value(0.0), 2))) {
return a2_55164;
}
if (less(t_55166, Value(1.0), 3)) {
return b_55165;
}
Value o_55167 = made(SHAPE(1409), {(less(t_55166, Value(0.5), 0) ? get(a2_55164, NM(80), SITE(72899)) : get(b_55165, NM(80), SITE(72900))), get(a2_55164, NM(80), SITE(72901)), get(b_55165, NM(80), SITE(72902)), t_55166});
for (Walk t109468(G.FIELDS_293); t109468.next();) { Value k_55168 = t109468.now();
(void)({ const Value t109470 = ({ const Value t109469[] = {element(a2_55164, k_55168), element(b_55165, k_55168), t_55166}; call(G.mix3_265, undefined, t109469, uint32_t(3)); }); put(o_55167, k_55168, t109470); t109470; });
}
return o_55167;
}
// soften 9704
Value w7906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55219 = c[0]; Value css12_55220 = c[1]; Value poly2_55221 = c[2]; Value l_55222 = c[3]; Value soft9_55223 = c[4]; Value paint4_55224 = c[5]; Value name_55225 = c[6]; 
if (!truthy(({ const Value t109549 = G.POINTED_338; ({ const Value t109550[] = {name_55225}; invoke(t109549, NM(72), SITE(72950), t109550, uint32_t(1)); }); }))) {
{
for (Walk t109551((less(soft9_55223, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109551.next();) { const Value t109552 = listOf(t109551.now()); Value e_55227 = element(t109552, 0.0); Value a2_55228 = element(t109552, 1.0);
{
(void)({ const Value t109553 = c2_55219; invoke(t109553, NM(119), SITE(72951), nullptr, uint32_t(0)); });
{ double i_55229 = 0.0;
for (; ({ double t109555 = i_55229; less(Value(t109555), lengthOf(l_55222, SITE(72952)), 0); }); (void)(i_55229 = (i_55229 + 5.0))) {
(void)({ const Value t109556[] = {c2_55219, ({ const Value t109558 = element(l_55222, i_55229); Value t109557 = get(t109558, NM(424), SITE(72953)); if (!truthy(t109557)) { t109557 = f35(element(l_55222, i_55229), undefined); set(t109558, NM(424), t109557, SITE(72954)); } t109557; }), element(l_55222, (i_55229 + 1.0)), element(l_55222, (i_55229 + 2.0)), element(l_55222, (i_55229 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109559 = (num(e_55227) * num(soft9_55223)); (t109559 / ((num(element(l_55222, (i_55229 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55221, undefined, t109556, uint32_t(6)); });
} }
(void)({ const Value t109561 = ({ const Value t109560[] = {paint4_55224, a2_55228}; call(css12_55220, undefined, t109560, uint32_t(2)); }); set(c2_55219, NM(27), t109561, SITE(72955)); t109561; });
(void)({ const Value t109562 = c2_55219; invoke(t109562, NM(204), SITE(72956), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55226 = ({ const Value t109563[] = {Value((std::ceil((num(soft9_55223) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109563, uint32_t(3)); });
{ double k_55230 = 0.0;
for (; less(Value(k_55230), n3_55226, 0); (k_55230 = (k_55230 + 1.0))) {
{
double e_55231 = ({ double t109565 = (truthy(double(i32(k_55230) & i32(1.0))) ? 1.0 : (-1.0)); (t109565 * (0.5 - (((k_55230 + 0.5) / 2.0) / num(n3_55226)))); });
(void)({ const Value t109566 = c2_55219; invoke(t109566, NM(119), SITE(72957), nullptr, uint32_t(0)); });
{ double i_55232 = 0.0;
for (; ({ double t109568 = i_55232; less(Value(t109568), lengthOf(l_55222, SITE(72958)), 0); }); (void)(i_55232 = (i_55232 + 5.0))) {
(void)({ const Value t109569[] = {c2_55219, ({ const Value t109571 = element(l_55222, i_55232); Value t109570 = get(t109571, NM(424), SITE(72959)); if (!truthy(t109570)) { t109570 = f35(element(l_55222, i_55232), undefined); set(t109571, NM(424), t109570, SITE(72960)); } t109570; }), ({ Value t109572 = element(l_55222, (i_55232 + 1.0)); add(t109572, Value(((e_55231 * num(soft9_55223)) * 1.25))); }), element(l_55222, (i_55232 + 2.0)), element(l_55222, (i_55232 + 3.0))}; call(poly2_55221, undefined, t109569, uint32_t(5)); });
} }
(void)({ const Value t109575 = ({ const Value t109573[] = {paint4_55224, ({ const Value t109574[] = {Value((((1.15 - (2.0 * std::fabs(e_55231))) * 3.6) / num(n3_55226))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109574, uint32_t(3)); })}; call(css12_55220, undefined, t109573, uint32_t(2)); }); set(c2_55219, NM(27), t109575, SITE(72961)); t109575; });
(void)({ const Value t109576 = c2_55219; invoke(t109576, NM(204), SITE(72962), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10771
Value w8013(const Call& c) { (void)c;     Value v_55889 = c[0]; 
return Value((num(v_55889) * 0.7));
}
// lid 12045
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56288 = c[0]; 
(void)({ const Value t111840[] = {P15_56288, G.PATOKA_485, ({ const Value t111841 = get(get(P15_56288, NM(171), SITE(74132)), NM(813), SITE(74133)); truthy(t111841) ? t111841 : TX(718); })}; call(G.livery_478, undefined, t111840, uint32_t(3)); });
(void)({ const Value t111842 = P15_56288; ({ const Value t111843[] = {({ const Value t111844[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111844, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t111842, NM(127), SITE(74134), t111843, uint32_t(4)); }); });
return undefined;
}
// function 13216
Value w8221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56500 = c.fn->held_()[0];   
(void)({ const Value t113255 = P15_56500; ({ const Value t113256[] = {({ const Value t113257[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113257, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113255, NM(116), SITE(74533), t113256, uint32_t(2)); }); });
(void)({ const Value t113258 = P15_56500; ({ const Value t113259[] = {({ const Value t113260[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113260, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113258, NM(127), SITE(74534), t113259, uint32_t(4)); }); });
return undefined;
}
// nose 13515
Value w8241(const Call& c) { (void)c;   const Value q2_56545 = c.fn->held_()[0];  Value P15_56546 = c[0]; 
(void)({ Value t113500 = get(q2_56545, NM(103), SITE(74594)); f119(P15_56546, t113500, get(q2_56545, NM(2740), SITE(74595))); });
return undefined;
}
// first 13660
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t113648[] = {P15_56575, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113648, uint32_t(3)); });
(void)({ const Value t113649 = P15_56575; ({ const Value t113650[] = {({ const Value t113651[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113651, uint32_t(5)); }), TX(129)}; invoke(t113649, NM(129), SITE(74639), t113650, uint32_t(2)); }); });
(void)({ const Value t113652 = P15_56575; ({ const Value t113653[] = {({ const Value t113654[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113654, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113652, NM(135), SITE(74640), t113653, uint32_t(4)); }); });
return undefined;
}
// face 13871
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56598 = c[0]; 
(void)({ const Value t113728 = P15_56598; ({ const Value t113729[] = {({ const Value t113730[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t113730, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113728, NM(116), SITE(74662), t113729, uint32_t(3)); }); });
return undefined;
}
// nose 15598
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56953 = c[0]; 
(void)({ Value t115808 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56953, t115808, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_56954 = ({ const Value t115809[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t115809, uint32_t(6)); });
(void)({ const Value t115810 = P15_56953; ({ const Value t115811[] = {n3_56954, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115810, NM(127), SITE(75399), t115811, uint32_t(4)); }); });
(void)({ const Value t115812 = P15_56953; ({ const Value t115813[] = {n3_56954, Value(0.6), TX(123), Value(0.6)}; invoke(t115812, NM(117), SITE(75400), t115813, uint32_t(4)); }); });
(void)({ const Value t115814 = P15_56953; ({ const Value t115815[] = {({ const Value t115816[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t115816, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115814, NM(116), SITE(75401), t115815, uint32_t(2)); }); });
(void)({ const Value t115817[] = {P15_56953, TX(117), ({ const Value t115818[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t115818, uint32_t(5)); })}; call(G.strip_564, undefined, t115817, uint32_t(3)); });
(void)({ const Value t115819[] = {P15_56953, TX(143), ({ const Value t115820[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t115820, uint32_t(5)); })}; call(G.strip_564, undefined, t115819, uint32_t(3)); });
(void)({ const Value t115821 = P15_56953; ({ const Value t115822[] = {({ const Value t115823[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t115823, uint32_t(5)); }), TX(165)}; invoke(t115821, NM(116), SITE(75402), t115822, uint32_t(2)); }); });
(void)({ const Value t115824[] = {P15_56953, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7234, undefined, t115824, uint32_t(6)); });
return undefined;
}
// two2 19689
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57726 = c[0]; Value b_57727 = c[1]; Value p_57728 = c[2]; Value q2_57729 = c[3]; Value pole3_57730 = c[4]; 
Value D11_57731 = ({ const Value t121051[] = {({ const Value t121052[] = {b_57727, a2_57726}; call(G.sub_627, undefined, t121052, uint32_t(2)); })}; call(G.len_629, undefined, t121051, uint32_t(1)); }); double d_57732 = Jmin(num(D11_57731), (num(add(p_57728, q2_57729)) * 0.9995)); Value e_57733 = ({ const Value t121053[] = {({ const Value t121054[] = {b_57727, a2_57726}; call(G.sub_627, undefined, t121054, uint32_t(2)); })}; call(G.unit2_630, undefined, t121053, uint32_t(1)); }); double u_57734 = ((({ double t121055 = (num(p_57728) * num(p_57728)); (t121055 - (num(q2_57729) * num(q2_57729))); }) + (d_57732 * d_57732)) / (2.0 * d_57732)); double v_57735 = std::sqrt(Jmax(0.0, ((num(p_57728) * num(p_57728)) - (u_57734 * u_57734)))); Value n3_57736 = ({ const Value t121056[] = {({ const Value t121057[] = {pole3_57730, e_57733, Value((-num(({ const Value t121058[] = {pole3_57730, e_57733}; call(G.dot_628, undefined, t121058, uint32_t(2)); }))))}; call(G.add_626, undefined, t121057, uint32_t(3)); })}; call(G.unit2_630, undefined, t121056, uint32_t(1)); });
return made(SHAPE(1439), {({ const Value t121059[] = {({ const Value t121060[] = {a2_57726, e_57733, Value(u_57734)}; call(G.add_626, undefined, t121060, uint32_t(3)); }), n3_57736, Value(v_57735)}; call(G.add_626, undefined, t121059, uint32_t(3)); }), ({ const Value t121061[] = {a2_57726, e_57733, Value(d_57732)}; call(G.add_626, undefined, t121061, uint32_t(3)); }), Value((num(D11_57731) / num(add(p_57728, q2_57729))))});
}
// sitting 19995
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57826 = c[0]; 
return f185(({ const Value t121242[] = {S44_57826}; call(G.seatOf_655, undefined, t121242, uint32_t(1)); }));
}
// stalks 25488
Value w8722(const Call& c) { (void)c;     Value P15_58244 = c[0]; Value y_58245 = c[1]; Value t122053 = c[2]; if (t122053.undef()) t122053 = Value(24.0); Value l_58246 = t122053; Value t122054 = c[3]; if (t122054.undef()) t122054 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58247 = t122054; 
(void)({ const Value t122055 = P15_58244; ({ const Value t122056[] = {glue({TX(8181), y_58245, TX(69), Value((-num(l_58246))), TX(1), add(y_58245, Value(2.6))}), Value(1.7), col_58247, Value(1.0)}; invoke(t122055, NM(117), SITE(77739), t122056, uint32_t(4)); }); });
(void)({ const Value t122057 = P15_58244; ({ const Value t122058[] = {glue({TX(8182), y_58245, TX(69), l_58246, TX(1), add(y_58245, Value(2.6))}), Value(1.7), col_58247, Value(1.0)}; invoke(t122057, NM(117), SITE(77740), t122058, uint32_t(4)); }); });
return undefined;
}
// dash 27263
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58559 = c[0]; 
(void)({ const Value t125689 = P15_58559; ({ const Value t125690[] = {({ const Value t125691[] = {TX(8865)}; call(G.run2_740, undefined, t125691, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125689, NM(128), SITE(78951), t125690, uint32_t(4)); }); });
Value m3_58560 = ({ const Value t125692[] = {TX(8866)}; call(G.half_737, undefined, t125692, uint32_t(1)); });
(void)({ const Value t125693 = P15_58559; ({ const Value t125694[] = {m3_58560}; invoke(t125693, NM(116), SITE(78952), t125694, uint32_t(1)); }); });
(void)({ const Value t125695 = P15_58559; ({ const Value t125696[] = {m3_58560, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125695, NM(127), SITE(78953), t125696, uint32_t(4)); }); });
(void)({ const Value t125697 = P15_58559; ({ const Value t125698[] = {m3_58560, Value(0.45), TX(123), Value(0.7)}; invoke(t125697, NM(117), SITE(78954), t125698, uint32_t(4)); }); });
Value h4_58561 = ({ const Value t125699[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t125699, uint32_t(5)); });
(void)({ const Value t125700 = P15_58559; ({ const Value t125701[] = {h4_58561, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125700, NM(116), SITE(78955), t125701, uint32_t(2)); }); });
(void)({ const Value t125702 = P15_58559; ({ const Value t125703[] = {h4_58561, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125702, NM(127), SITE(78956), t125703, uint32_t(4)); }); });
(void)({ const Value t125704 = P15_58559; ({ const Value t125705[] = {h4_58561, Value(0.4), TX(70), Value(0.8)}; invoke(t125704, NM(117), SITE(78957), t125705, uint32_t(4)); }); });
for (Walk t125706(listed({Value((-7.4)), Value(7.4)})); t125706.next();) { Value x_58564 = t125706.now();
(void)({ const Value t125707 = P15_58559; ({ const Value t125708[] = {({ const Value t125709[] = {x_58564, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t125709, uint32_t(3)); }), TX(128)}; invoke(t125707, NM(116), SITE(78958), t125708, uint32_t(2)); }); });
}
Value y_58562 = ({ const Value t125710[] = {TX(8867)}; call(G.half_737, undefined, t125710, uint32_t(1)); });
(void)({ const Value t125711 = P15_58559; ({ const Value t125712[] = {y_58562, TX(128)}; invoke(t125711, NM(116), SITE(78959), t125712, uint32_t(2)); }); });
(void)({ const Value t125713 = P15_58559; ({ const Value t125714[] = {y_58562, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125713, NM(127), SITE(78960), t125714, uint32_t(4)); }); });
(void)({ const Value t125715 = P15_58559; ({ const Value t125716[] = {y_58562, Value(0.4), TX(70), Value(0.7)}; invoke(t125715, NM(117), SITE(78961), t125716, uint32_t(4)); }); });
(void)({ const Value t125717 = P15_58559; ({ const Value t125718[] = {({ const Value t125719[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t125719, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t125717, NM(129), SITE(78962), t125718, uint32_t(2)); }); });
(void)({ const Value t125720 = P15_58559; ({ const Value t125721[] = {({ const Value t125722[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t125722, uint32_t(3)); }), TX(152)}; invoke(t125720, NM(129), SITE(78963), t125721, uint32_t(2)); }); });
Value t_58563 = ({ const Value t125723[] = {TX(8868)}; call(G.half_737, undefined, t125723, uint32_t(1)); });
(void)({ const Value t125724 = P15_58559; ({ const Value t125725[] = {t_58563}; invoke(t125724, NM(116), SITE(78964), t125725, uint32_t(1)); }); });
(void)({ const Value t125726 = P15_58559; ({ const Value t125727[] = {t_58563, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125726, NM(127), SITE(78965), t125727, uint32_t(4)); }); });
(void)({ const Value t125728 = P15_58559; ({ const Value t125729[] = {t_58563, Value(0.45), TX(123), Value(0.7)}; invoke(t125728, NM(117), SITE(78966), t125729, uint32_t(4)); }); });
return undefined;
}
// function 27550
Value w8817(const Call& c) { (void)c;   const Value b_58692 = c.fn->held_()[0]; const Value y_58693 = c.fn->held_()[1]; const Value r4_58695 = c.fn->held_()[2]; const double Z7_58697 = num(c.fn->held_()[3]);  Value __58698 = c[0]; Value n3_58699 = c[1]; 
return listed({add(b_58692, Value(0.4)), add(y_58693, Value(((std::sin(((num(n3_58699) / 6.0) * M_PI)) * num(r4_58695)) * 0.94))), Value((Z7_58697 + ((std::cos(((num(n3_58699) / 6.0) * M_PI)) * num(r4_58695)) * 0.94)))});
}
// rear 27572
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58711 = c[0]; 
(void)({ const Value t126086[] = {P15_58711, glue({TX(8896)})}; call(G.draw_786, undefined, t126086, uint32_t(2)); });
(void)({ const Value t126087 = P15_58711; ({ const Value t126088[] = {G.wing_794, TX(128)}; invoke(t126087, NM(129), SITE(79142), t126088, uint32_t(2)); }); });
(void)({ const Value t126089 = P15_58711; ({ const Value t126090[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126089, NM(135), SITE(79143), t126090, uint32_t(4)); }); });
(void)({ const Value t126091[] = {P15_58711, glue({TX(8897)})}; call(G.draw_786, undefined, t126091, uint32_t(2)); });
(void)({ const Value t126092[] = {P15_58711, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126092, uint32_t(4)); });
(void)({ const Value t126093[] = {P15_58711, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126093, uint32_t(3)); });
(void)({ const Value t126094[] = {P15_58711, glue({TX(8898)})}; call(G.draw_786, undefined, t126094, uint32_t(2)); });
(void)({ const Value t126095 = P15_58711; ({ const Value t126096[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126095, NM(136), SITE(79144), t126096, uint32_t(4)); }); });
return undefined;
}
// rim2 29830
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59257 = c[0]; Value r4_59258 = c[1]; Value t_59259 = c[2]; Value t129240 = c[3]; if (t129240.undef()) t129240 = TX(9539); Value col_59260 = t129240; Value t129241 = c[4]; if (t129241.undef()) t129241 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59261 = t129241; 
Value e_59262 = ({ const Value t129242[] = {Value(0.0), Value(0.0), r4_59258}; call(G.el_838, undefined, t129242, uint32_t(3)); });
(void)({ const Value t129243 = P15_59257; ({ const Value t129244[] = {e_59262, t_59259, col_59260, Value(1.0)}; invoke(t129243, NM(117), SITE(80357), t129244, uint32_t(4)); }); });
(void)({ const Value t129245 = P15_59257; ({ const Value t129246[] = {({ const Value t129247[] = {Value(0.0), Value(0.0), Value((num(r4_59258) - (num(t_59259) * 0.32)))}; call(G.el_838, undefined, t129247, uint32_t(3)); }), Value((num(t_59259) * 0.3)), TX(70), Value(0.5)}; invoke(t129245, NM(117), SITE(80358), t129246, uint32_t(4)); }); });
(void)({ const Value t129248 = P15_59257; ({ const Value t129249[] = {glue({TX(89), Value(((-num(r4_59258)) * 0.82)), TX(1), Value(({ double t129250 = (num(r4_59258) * 0.57); (t129250 + (num(t_59259) * 0.2)); })), TX(6902), add(r4_59258, Value((num(t_59259) * 0.2))), TX(1), add(r4_59258, Value((num(t_59259) * 0.2))), TX(8180), Value((num(r4_59258) * 0.82)), TX(1), Value(({ double t129251 = (num(r4_59258) * 0.57); (t129251 + (num(t_59259) * 0.2)); }))}), Value((num(t_59259) * 0.22)), lit8_59261, Value(0.55)}; invoke(t129248, NM(117), SITE(80359), t129249, uint32_t(4)); }); });
return undefined;
}
// bonnet 30725
Value w8964(const Call& c) { (void)c;     Value P15_59436 = c[0]; 
Value m3_59437 = TX(9862); Value a2_59438 = TX(9863); Value b_59439 = TX(9864);
(void)({ const Value t130839 = P15_59436; ({ const Value t130840[] = {m3_59437, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130839, NM(127), SITE(80964), t130840, uint32_t(4)); }); });
{ double i_59440 = 0.0;
for (; (i_59440 < 4.0); (i_59440 = (i_59440 + 1.0))) {
(void)({ const Value t130842 = P15_59436; ({ const Value t130843[] = {glue({TX(89), Value((2.0 - (i_59440 * 2.0))), TX(1), Value(((-22.4) - (i_59440 * 1.1))), TX(69), Value((54.0 + (i_59440 * 2.0))), TX(1), Value(((-22.4) - (i_59440 * 1.1)))}), Value(0.35), TX(1971), Value(0.7)}; invoke(t130842, NM(117), SITE(80965), t130843, uint32_t(4)); }); });
} }
for (Walk t130844(listed({a2_59438, b_59439})); t130844.next();) { Value d_59441 = t130844.now();
{
(void)({ const Value t130845 = P15_59436; ({ const Value t130846[] = {d_59441, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130845, NM(127), SITE(80966), t130846, uint32_t(4)); }); });
(void)({ const Value t130847 = P15_59436; ({ const Value t130848[] = {d_59441, Value(0.4), TX(123), Value(0.5)}; invoke(t130847, NM(117), SITE(80967), t130848, uint32_t(4)); }); });
}
}
return undefined;
}
// s2 30751
Value f8967(Value d_59448, Value P15_59445, Value c2_59446) { 
(void)({ const Value t130895 = P15_59445; ({ const Value t130896[] = {d_59448, c2_59446}; invoke(t130895, NM(129), SITE(80984), t130896, uint32_t(2)); }); });
(void)({ const Value t130897 = P15_59445; ({ const Value t130898[] = {d_59448, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t130897, NM(128), SITE(80985), t130898, uint32_t(4)); }); });
return undefined;
}
// dash 30915
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59485 = c[0]; 
(void)({ const Value t131138 = P15_59485; ({ const Value t131139[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131138, NM(116), SITE(81083), t131139, uint32_t(2)); }); });
Value s2_59486 = TX(9925);
(void)({ const Value t131140 = P15_59485; ({ const Value t131141[] = {s2_59486, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131140, NM(116), SITE(81084), t131141, uint32_t(2)); }); });
(void)({ const Value t131142 = P15_59485; ({ const Value t131143[] = {s2_59486, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131142, NM(127), SITE(81085), t131143, uint32_t(4)); }); });
(void)({ const Value t131144 = P15_59485; ({ const Value t131145[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131144, NM(117), SITE(81086), t131145, uint32_t(4)); }); });
(void)({ const Value t131146 = P15_59485; ({ const Value t131147[] = {({ const Value t131148[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131148, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131146, NM(116), SITE(81087), t131147, uint32_t(2)); }); });
{ double x_59489 = (-64.0);
for (; (x_59489 < (-33.0)); (void)(x_59489 = (x_59489 + 1.6))) {
(void)({ const Value t131150 = P15_59485; ({ const Value t131151[] = {glue({TX(89), Value(x_59489), TX(9927), Value(x_59489), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131150, NM(117), SITE(81088), t131151, uint32_t(4)); }); });
} }
(void)({ const Value t131152 = P15_59485; ({ const Value t131153[] = {({ const Value t131154[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131154, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131152, NM(116), SITE(81089), t131153, uint32_t(2)); }); });
{ double y_59490 = (-37.0);
for (; (y_59490 < (-30.6)); (void)(y_59490 = (y_59490 + 1.5))) {
(void)({ const Value t131156 = P15_59485; ({ const Value t131157[] = {glue({TX(9558), Value(y_59490), TX(9834), Value(y_59490)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131156, NM(117), SITE(81090), t131157, uint32_t(4)); }); });
} }
(void)({ const Value t131158 = P15_59485; ({ const Value t131159[] = {({ const Value t131160[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131160, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131158, NM(116), SITE(81091), t131159, uint32_t(2)); }); });
(void)({ const Value t131161 = P15_59485; ({ const Value t131162[] = {({ const Value t131163[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131163, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131161, NM(127), SITE(81092), t131162, uint32_t(4)); }); });
(void)({ const Value t131164 = P15_59485; ({ const Value t131165[] = {({ const Value t131166[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131166, uint32_t(5)); }), TX(70)}; invoke(t131164, NM(116), SITE(81093), t131165, uint32_t(2)); }); });
Value t_59487 = TX(9929);
(void)({ const Value t131167 = P15_59485; ({ const Value t131168[] = {t_59487, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131167, NM(116), SITE(81094), t131168, uint32_t(2)); }); });
(void)({ const Value t131169 = P15_59485; ({ const Value t131170[] = {t_59487, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131169, NM(117), SITE(81095), t131170, uint32_t(4)); }); });
Value f3_59488 = TX(9930);
(void)({ const Value t131171 = P15_59485; ({ const Value t131172[] = {f3_59488, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131171, NM(116), SITE(81096), t131172, uint32_t(2)); }); });
(void)({ const Value t131173 = P15_59485; ({ const Value t131174[] = {f3_59488, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131173, NM(127), SITE(81097), t131174, uint32_t(4)); }); });
(void)({ const Value t131175 = P15_59485; ({ const Value t131176[] = {f3_59488, Value(0.7), TX(152), Value(0.9)}; invoke(t131175, NM(117), SITE(81098), t131176, uint32_t(4)); }); });
(void)({ const Value t131177 = P15_59485; ({ const Value t131178[] = {({ const Value t131179[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131179, uint32_t(5)); }), TX(70)}; invoke(t131177, NM(116), SITE(81099), t131178, uint32_t(2)); }); });
for (Walk t131180(listed({Value(16.6), Value(18.6)})); t131180.next();) { Value x_59491 = t131180.now();
(void)({ const Value t131181 = P15_59485; ({ const Value t131182[] = {({ const Value t131183[] = {x_59491, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131183, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131181, NM(116), SITE(81100), t131182, uint32_t(2)); }); });
}
for (Walk t131184(listed({Value((-33.0)), Value((-36.8))})); t131184.next();) { Value y_59492 = t131184.now();
{
(void)({ const Value t131185 = P15_59485; ({ const Value t131186[] = {({ const Value t131187[] = {Value(15.9), y_59492, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131187, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131185, NM(116), SITE(81101), t131186, uint32_t(2)); }); });
(void)({ const Value t131188 = P15_59485; ({ const Value t131189[] = {({ const Value t131190[] = {Value(16.8), add(y_59492, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131190, uint32_t(5)); }), TX(152)}; invoke(t131188, NM(116), SITE(81102), t131189, uint32_t(2)); }); });
}
}
(void)({ const Value t131191 = P15_59485; ({ const Value t131192[] = {({ const Value t131193[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131193, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131191, NM(116), SITE(81103), t131192, uint32_t(2)); }); });
(void)({ const Value t131194 = P15_59485; ({ const Value t131195[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131194, NM(117), SITE(81104), t131195, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59485; ({ const Value t131197[] = {({ const Value t131198[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131198, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131196, NM(116), SITE(81105), t131197, uint32_t(2)); }); });
(void)({ const Value t131199 = P15_59485; ({ const Value t131200[] = {({ const Value t131201[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131201, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131199, NM(116), SITE(81106), t131200, uint32_t(3)); }); });
(void)({ const Value t131202[] = {P15_59485, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131202, uint32_t(5)); });
return undefined;
}
// rear 30968
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59497 = c[0]; 
(void)({ const Value t131217 = P15_59497; ({ const Value t131218[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131217, NM(150), SITE(81113), t131218, uint32_t(3)); }); });
(void)({ const Value t131219 = P15_59497; ({ const Value t131220[] = {TX(9934), TX(70)}; invoke(t131219, NM(116), SITE(81114), t131220, uint32_t(2)); }); });
(void)({ const Value t131221[] = {P15_59497, ({ const Value t131222[] = {G.S32_860}; call(G.hull2_835, undefined, t131222, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t131221, uint32_t(5)); });
(void)({ const Value t131223[] = {P15_59497, ({ const Value t131224[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131224, uint32_t(1)); }), ({ const Value t131225[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131225, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131223, uint32_t(5)); });
Value l_59498 = ({ const Value t131226[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131226, uint32_t(1)); });
(void)({ const Value t131227 = P15_59497; ({ const Value t131228[] = {l_59498, TX(120)}; invoke(t131227, NM(116), SITE(81115), t131228, uint32_t(2)); }); });
(void)({ const Value t131229 = P15_59497; ({ const Value t131230[] = {l_59498, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131229, NM(127), SITE(81116), t131230, uint32_t(4)); }); });
(void)({ const Value t131231 = P15_59497; ({ const Value t131232[] = {l_59498, Value(0.4), TX(123), Value(0.7)}; invoke(t131231, NM(117), SITE(81117), t131232, uint32_t(4)); }); });
(void)({ const Value t131233 = P15_59497; ({ const Value t131234[] = {({ const Value t131235[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131235, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131233, NM(127), SITE(81118), t131234, uint32_t(4)); }); });
(void)({ const Value t131236 = P15_59497; ({ const Value t131237[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131236, NM(128), SITE(81119), t131237, uint32_t(4)); }); });
(void)({ const Value t131238 = P15_59497; ({ const Value t131239[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131238, NM(117), SITE(81120), t131239, uint32_t(4)); }); });
(void)({ const Value t131240 = P15_59497; ({ const Value t131241[] = {({ const Value t131242[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131242, uint32_t(3)); }), TX(70)}; invoke(t131240, NM(116), SITE(81121), t131241, uint32_t(2)); }); });
(void)({ const Value t131243 = P15_59497; ({ const Value t131244[] = {({ const Value t131245[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131245, uint32_t(3)); }), TX(152)}; invoke(t131243, NM(116), SITE(81122), t131244, uint32_t(2)); }); });
(void)({ const Value t131246 = P15_59497; ({ const Value t131247[] = {({ const Value t131248[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131248, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t131246, NM(127), SITE(81123), t131247, uint32_t(4)); }); });
(void)({ const Value t131249 = P15_59497; ({ const Value t131250[] = {TX(9937), TX(281)}; invoke(t131249, NM(116), SITE(81124), t131250, uint32_t(2)); }); });
(void)({ const Value t131251 = P15_59497; ({ const Value t131252[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t131251, NM(127), SITE(81125), t131252, uint32_t(4)); }); });
(void)({ const Value t131253 = P15_59497; ({ const Value t131254[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131253, NM(128), SITE(81126), t131254, uint32_t(4)); }); });
(void)({ const Value t131255 = P15_59497; ({ const Value t131256[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131255, NM(136), SITE(81127), t131256, uint32_t(4)); }); });
Value L5_59499 = TX(9939);
(void)({ const Value t131257 = P15_59497; ({ const Value t131258[] = {L5_59499, TX(70)}; invoke(t131257, NM(129), SITE(81128), t131258, uint32_t(2)); }); });
(void)({ const Value t131259 = P15_59497; ({ const Value t131260[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131259, NM(129), SITE(81129), t131260, uint32_t(2)); }); });
(void)({ const Value t131261 = P15_59497; ({ const Value t131262[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131261, NM(133), SITE(81130), t131262, uint32_t(3)); }); });
(void)({ const Value t131263 = P15_59497; ({ const Value t131264[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131263, NM(133), SITE(81131), t131264, uint32_t(3)); }); });
(void)({ const Value t131265 = P15_59497; ({ const Value t131266[] = {TX(5217), TX(9943)}; invoke(t131265, NM(133), SITE(81132), t131266, uint32_t(2)); }); });
(void)({ const Value t131267 = P15_59497; ({ const Value t131268[] = {TX(143), TX(9944)}; invoke(t131267, NM(133), SITE(81133), t131268, uint32_t(2)); }); });
for (Walk t131269(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131269.next();) { Value y_59501 = t131269.now();
{
(void)({ const Value t131270 = P15_59497; ({ const Value t131271[] = {glue({TX(9945), y_59501, TX(7205), y_59501}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131270, NM(128), SITE(81134), t131271, uint32_t(4)); }); });
(void)({ const Value t131272 = P15_59497; ({ const Value t131273[] = {glue({TX(9945), add(y_59501, Value(0.55)), TX(7205), add(y_59501, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131272, NM(128), SITE(81135), t131273, uint32_t(4)); }); });
}
}
(void)({ const Value t131274 = P15_59497; ({ const Value t131275[] = {L5_59499, Value(0.4), TX(70), Value(0.8)}; invoke(t131274, NM(128), SITE(81136), t131275, uint32_t(4)); }); });
(void)({ const Value t131276 = P15_59497; ({ const Value t131277[] = {({ const Value t131278[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131278, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131276, NM(127), SITE(81137), t131277, uint32_t(4)); }); });
(void)({ const Value t131279 = P15_59497; ({ const Value t131280[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131279, NM(117), SITE(81138), t131280, uint32_t(4)); }); });
(void)({ const Value t131281 = P15_59497; ({ const Value t131282[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131281, NM(117), SITE(81139), t131282, uint32_t(4)); }); });
(void)({ const Value t131283 = P15_59497; ({ const Value t131284[] = {({ const Value t131285[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131285, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131283, NM(127), SITE(81140), t131284, uint32_t(4)); }); });
Value s2_59500 = TX(9948);
(void)({ const Value t131286 = P15_59497; ({ const Value t131287[] = {s2_59500, TX(281)}; invoke(t131286, NM(116), SITE(81141), t131287, uint32_t(2)); }); });
(void)({ const Value t131288 = P15_59497; ({ const Value t131289[] = {s2_59500, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131288, NM(127), SITE(81142), t131289, uint32_t(4)); }); });
(void)({ const Value t131290 = P15_59497; ({ const Value t131291[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131290, NM(117), SITE(81143), t131291, uint32_t(4)); }); });
(void)({ const Value t131292 = P15_59497; ({ const Value t131293[] = {TX(9950), TX(70)}; invoke(t131292, NM(116), SITE(81144), t131293, uint32_t(2)); }); });
(void)({ const Value t131294 = P15_59497; ({ const Value t131295[] = {({ const Value t131296[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131296, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131294, NM(116), SITE(81145), t131295, uint32_t(2)); }); });
(void)({ const Value t131297 = P15_59497; ({ const Value t131298[] = {({ const Value t131299[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131299, uint32_t(4)); }), TX(70)}; invoke(t131297, NM(116), SITE(81146), t131298, uint32_t(2)); }); });
(void)({ const Value t131300 = P15_59497; ({ const Value t131301[] = {({ const Value t131302[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131302, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131300, NM(117), SITE(81147), t131301, uint32_t(4)); }); });
(void)({ const Value t131303 = P15_59497; ({ const Value t131304[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131303, NM(128), SITE(81148), t131304, uint32_t(4)); }); });
(void)({ const Value t131305[] = {P15_59497, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131305, uint32_t(5)); });
if (!truthy(get(get(P15_59497, NM(171), SITE(81149)), NM(1185), SITE(81150)))) {
{
Value u_59502 = TX(9953);
(void)({ const Value t131306 = P15_59497; ({ const Value t131307[] = {u_59502, TX(120)}; invoke(t131306, NM(129), SITE(81151), t131307, uint32_t(2)); }); });
(void)({ const Value t131308 = P15_59497; ({ const Value t131309[] = {u_59502, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t131308, NM(135), SITE(81152), t131309, uint32_t(4)); }); });
(void)({ const Value t131310 = P15_59497; ({ const Value t131311[] = {u_59502, Value(0.45), TX(123), Value(0.8)}; invoke(t131310, NM(128), SITE(81153), t131311, uint32_t(4)); }); });
(void)({ const Value t131312 = P15_59497; ({ const Value t131313[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131312, NM(128), SITE(81154), t131313, uint32_t(4)); }); });
Value b_59503 = TX(9955);
(void)({ const Value t131314 = P15_59497; ({ const Value t131315[] = {b_59503, TX(120)}; invoke(t131314, NM(116), SITE(81155), t131315, uint32_t(2)); }); });
(void)({ const Value t131316 = P15_59497; ({ const Value t131317[] = {b_59503, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131316, NM(127), SITE(81156), t131317, uint32_t(4)); }); });
(void)({ const Value t131318 = P15_59497; ({ const Value t131319[] = {b_59503, Value(0.45), TX(123), Value(0.8)}; invoke(t131318, NM(117), SITE(81157), t131319, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 32496
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59919 = c[0]; 
Value D11_59920 = ({ const Value t133793[] = {G.B40_880}; call(G.sym_803, undefined, t133793, uint32_t(1)); }); Value Q6_59921 = TX(10462);
(void)({ const Value t133794 = P15_59919; ({ const Value t133795[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133794, NM(150), SITE(82133), t133795, uint32_t(3)); }); });
(void)({ const Value t133796[] = {P15_59919, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133796, uint32_t(4)); });
(void)({ const Value t133797 = P15_59919; ({ const Value t133798[] = {({ const Value t133799[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133799, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t133797, NM(116), SITE(82134), t133798, uint32_t(2)); }); });
(void)({ const Value t133800 = P15_59919; ({ const Value t133801[] = {Q6_59921, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133800, NM(129), SITE(82135), t133801, uint32_t(2)); }); });
(void)({ const Value t133802 = P15_59919; ({ const Value t133803[] = {D11_59920}; invoke(t133802, NM(116), SITE(82136), t133803, uint32_t(1)); }); });
(void)({ const Value t133804[] = {P15_59919, D11_59920, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t133804, uint32_t(5)); });
(void)({ const Value t133805 = P15_59919; ({ const Value t133806[] = {Q6_59921, Value(0.3), TX(123), Value(0.7)}; invoke(t133805, NM(128), SITE(82137), t133806, uint32_t(4)); }); });
Value W9_59922 = TX(10463);
(void)({ const Value t133807 = P15_59919; ({ const Value t133808[] = {W9_59922, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t133807, NM(116), SITE(82138), t133808, uint32_t(2)); }); });
(void)({ const Value t133809 = P15_59919; ({ const Value t133810[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t133809, NM(127), SITE(82139), t133810, uint32_t(4)); }); });
{ double y_59931 = 100.0;
for (; (y_59931 < 132.0); (void)(y_59931 = (y_59931 + 2.6))) {
(void)({ const Value t133812 = P15_59919; ({ const Value t133813[] = {glue({TX(89), Value(((-55.0) + ((y_59931 - 98.0) * 0.125))), TX(1), Value(y_59931), TX(69), Value((55.0 - ((y_59931 - 98.0) * 0.125))), TX(1), Value(y_59931)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t133812, NM(117), SITE(82140), t133813, uint32_t(4)); }); });
} }
(void)({ const Value t133814 = P15_59919; ({ const Value t133815[] = {W9_59922, Value(0.5), TX(123), Value(0.8)}; invoke(t133814, NM(117), SITE(82141), t133815, uint32_t(4)); }); });
(void)({ const Value t133816 = P15_59919; ({ const Value t133817[] = {TX(10465), Value(0.9), TX(70)}; invoke(t133816, NM(117), SITE(82142), t133817, uint32_t(3)); }); });
(void)({ const Value t133818 = P15_59919; ({ const Value t133819[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t133818, NM(117), SITE(82143), t133819, uint32_t(4)); }); });
(void)({ const Value t133820 = P15_59919; ({ const Value t133821[] = {({ const Value t133822[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t133822, uint32_t(4)); }), TX(70)}; invoke(t133820, NM(116), SITE(82144), t133821, uint32_t(2)); }); });
Value G22_59923 = TX(10467);
(void)({ const Value t133823 = P15_59919; ({ const Value t133824[] = {G22_59923, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133823, NM(127), SITE(82145), t133824, uint32_t(4)); }); });
(void)({ const Value t133825 = P15_59919; ({ const Value t133826[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t133825, NM(117), SITE(82146), t133826, uint32_t(4)); }); });
Value N8_59924 = TX(10469);
(void)({ const Value t133827 = P15_59919; ({ const Value t133828[] = {N8_59924, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t133827, NM(127), SITE(82147), t133828, uint32_t(4)); }); });
(void)({ const Value t133829 = P15_59919; ({ const Value t133830[] = {N8_59924, Value(0.35), TX(123), Value(0.5)}; invoke(t133829, NM(117), SITE(82148), t133830, uint32_t(4)); }); });
Value Y_59925 = TX(10470);
(void)({ const Value t133831 = P15_59919; ({ const Value t133832[] = {Y_59925, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t133831, NM(127), SITE(82149), t133832, uint32_t(4)); }); });
(void)({ const Value t133833 = P15_59919; ({ const Value t133834[] = {Y_59925, Value(0.4), TX(123), Value(0.6)}; invoke(t133833, NM(117), SITE(82150), t133834, uint32_t(4)); }); });
(void)({ const Value t133835 = P15_59919; ({ const Value t133836[] = {({ const Value t133837[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t133837, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t133835, NM(116), SITE(82151), t133836, uint32_t(3)); }); });
(void)({ const Value t133838 = P15_59919; ({ const Value t133839[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t133838, NM(136), SITE(82152), t133839, uint32_t(4)); }); });
(void)({ const Value t133840 = P15_59919; ({ const Value t133841[] = {({ const Value t133842[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133842, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133840, NM(116), SITE(82153), t133841, uint32_t(3)); }); });
(void)({ const Value t133843 = P15_59919; ({ const Value t133844[] = {({ const Value t133845[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133845, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133843, NM(116), SITE(82154), t133844, uint32_t(3)); }); });
(void)({ const Value t133846 = P15_59919; ({ const Value t133847[] = {({ const Value t133848[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133848, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133846, NM(116), SITE(82155), t133847, uint32_t(3)); }); });


Value L5_59928 = f9035(66.0, 136.4);
(void)({ const Value t133849 = P15_59919; ({ const Value t133850[] = {L5_59928, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t133849, NM(129), SITE(82156), t133850, uint32_t(2)); }); });
(void)({ const Value t133851 = P15_59919; ({ const Value t133852[] = {TX(60), f9035(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t133851, NM(133), SITE(82157), t133852, uint32_t(3)); }); });
(void)({ const Value t133853 = P15_59919; ({ const Value t133854[] = {TX(143), f9035(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t133853, NM(133), SITE(82158), t133854, uint32_t(3)); }); });
(void)({ const Value t133855 = P15_59919; ({ const Value t133856[] = {TX(144), f9035(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t133855, NM(133), SITE(82159), t133856, uint32_t(3)); }); });
(void)({ const Value t133857 = P15_59919; ({ const Value t133858[] = {TX(60), f9035(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t133857, NM(133), SITE(82160), t133858, uint32_t(3)); }); });
(void)({ const Value t133859 = P15_59919; ({ const Value t133860[] = {f9035(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t133859, NM(129), SITE(82161), t133860, uint32_t(2)); }); });
{ double y_59945 = 68.0;
for (; (y_59945 < 135.0); (void)(y_59945 = (y_59945 + 1.9))) {
(void)({ const Value t133862 = P15_59919; ({ const Value t133863[] = {glue({TX(89), add(f9034(y_59945, 0.0), Value(0.6)), TX(1), Value(y_59945), TX(69), Value((num(f9034(y_59945, 1.0)) - 0.6)), TX(1), Value(y_59945)}), Value(0.22), TX(70), Value(0.3)}; invoke(t133862, NM(128), SITE(82162), t133863, uint32_t(4)); }); });
} }
(void)({ const Value t133864 = P15_59919; ({ const Value t133865[] = {L5_59928, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t133864, NM(135), SITE(82163), t133865, uint32_t(4)); }); });
(void)({ const Value t133866 = P15_59919; ({ const Value t133867[] = {L5_59928, Value(0.5), TX(123), Value(0.85)}; invoke(t133866, NM(128), SITE(82164), t133867, uint32_t(4)); }); });
Value U2_59929 = TX(10471);
(void)({ const Value t133868 = P15_59919; ({ const Value t133869[] = {U2_59929, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133868, NM(116), SITE(82165), t133869, uint32_t(2)); }); });
(void)({ const Value t133870 = P15_59919; ({ const Value t133871[] = {U2_59929, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t133870, NM(127), SITE(82166), t133871, uint32_t(4)); }); });
(void)({ const Value t133872 = P15_59919; ({ const Value t133873[] = {U2_59929, Value(0.4), TX(123), Value(0.8)}; invoke(t133872, NM(117), SITE(82167), t133873, uint32_t(4)); }); });
(void)({ const Value t133874 = P15_59919; ({ const Value t133875[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t133874, NM(127), SITE(82168), t133875, uint32_t(4)); }); });
(void)({ const Value t133876 = P15_59919; ({ const Value t133877[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t133876, NM(117), SITE(82169), t133877, uint32_t(4)); }); });
(void)({ const Value t133878 = P15_59919; ({ const Value t133879[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t133878, NM(117), SITE(82170), t133879, uint32_t(4)); }); });
(void)({ const Value t133880 = P15_59919; ({ const Value t133881[] = {({ const Value t133882[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t133882, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t133880, NM(116), SITE(82171), t133881, uint32_t(3)); }); });
(void)({ const Value t133883 = P15_59919; ({ const Value t133884[] = {({ const Value t133885[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t133885, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t133883, NM(116), SITE(82172), t133884, uint32_t(3)); }); });
(void)({ const Value t133886 = P15_59919; ({ const Value t133887[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t133886, NM(128), SITE(82173), t133887, uint32_t(4)); }); });
(void)({ const Value t133888 = P15_59919; ({ const Value t133889[] = {TX(10476), TX(70)}; invoke(t133888, NM(116), SITE(82174), t133889, uint32_t(2)); }); });
(void)({ const Value t133890 = P15_59919; ({ const Value t133891[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t133890, NM(153), SITE(82175), t133891, uint32_t(5)); }); });
Value R6_59930 = TX(10477);
(void)({ const Value t133892 = P15_59919; ({ const Value t133893[] = {R6_59930}; invoke(t133892, NM(116), SITE(82176), t133893, uint32_t(1)); }); });
(void)({ const Value t133894 = P15_59919; ({ const Value t133895[] = {R6_59930, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t133894, NM(127), SITE(82177), t133895, uint32_t(4)); }); });
(void)({ const Value t133896 = P15_59919; ({ const Value t133897[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t133896, NM(117), SITE(82178), t133897, uint32_t(4)); }); });
return undefined;
}
// function 33606
Value w9072(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60193 = c.fn->held_()[0];   
Value f3_60195 = ({ const Value t135864[] = {TX(10849)}; call(G.shut_739, undefined, t135864, uint32_t(1)); });
(void)({ const Value t135865 = P15_60193; ({ const Value t135866[] = {f3_60195}; invoke(t135865, NM(129), SITE(82905), t135866, uint32_t(1)); }); });
(void)({ const Value t135867 = P15_60193; ({ const Value t135868[] = {f3_60195, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t135867, NM(135), SITE(82906), t135868, uint32_t(4)); }); });
return undefined;
}
// function 34450
Value w9107(const Call& c) { (void)c;   const Value h4_60394 = c.fn->held_()[0];  Value n3_60395 = c[0]; 
return ({ const Value t137493[] = {({ const Value t137494 = h4_60394; ({ const Value t137495[] = {n3_60395, add(n3_60395, Value(2.0))}; invoke(t137494, NM(74), SITE(83453), t137495, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83452)), undefined, t137493, uint32_t(2)); });
}
// bonnet 34578
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60422 = c[0]; 
Value T6_60423 = ({ const Value t137721[] = {P15_60422}; call(G.top_909, undefined, t137721, uint32_t(1)); }); Value N8_60424 = ({ const Value t137722[] = {TX(11176)}; call(G.shut_739, undefined, t137722, uint32_t(1)); });
(void)({ const Value t137723 = P15_60422; ({ const Value t137724[] = {N8_60424, T6_60423}; invoke(t137723, NM(116), SITE(83549), t137724, uint32_t(2)); }); });
(void)({ const Value t137725 = P15_60422; ({ const Value t137726[] = {N8_60424, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137725, NM(127), SITE(83550), t137726, uint32_t(4)); }); });
(void)({ const Value t137727 = P15_60422; ({ const Value t137728[] = {({ const Value t137729[] = {TX(11177)}; call(G.run2_740, undefined, t137729, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137727, NM(117), SITE(83551), t137728, uint32_t(4)); }); });
for (Walk t137730(listed({Value((-86.0)), Value(26.0)})); t137730.next();) { Value x_60425 = t137730.now();
(void)({ const Value t137731 = P15_60422; ({ const Value t137732[] = {({ const Value t137733[] = {glue({Value((num(x_60425) - 14.0)), TX(11178), Value((num(x_60425) - 8.0)), TX(11179), x_60425, TX(11180), add(x_60425, Value(8.0)), TX(11181), add(x_60425, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t137733, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137731, NM(127), SITE(83552), t137732, uint32_t(4)); }); });
}
for (Walk t137734(listed({Value((-46.0)), Value((-20.0))})); t137734.next();) { Value s2_60426 = t137734.now();
(void)({ const Value t137735 = P15_60422; ({ const Value t137736[] = {({ const Value t137737[] = {glue({s2_60426, TX(11183), add(s2_60426, Value(1.0)), TX(11184), add(s2_60426, Value(8.0)), TX(11185), add(s2_60426, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t137737, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t137735, NM(116), SITE(83553), t137736, uint32_t(3)); }); });
}
return undefined;
}
// row9 35096
Value f9137(Value n3_60615, double w_60616, Value col_60617, double a2_60618, double e_60619, double y02_60601, double y12_60602, Value P15_60596, Value L5_60605, Value pts3_60597) { Globals& G = *now_; 
{ double i_60620 = 1.0;
for (; less(Value(i_60620), n3_60615, 2); (i_60620 = (i_60620 + 1.0))) {
{
double y_60621 = ((y02_60601 + (((y12_60602 - y02_60601) * (i_60620 - 0.5)) / num(n3_60615))) + e_60619); Value c2_60622 = f9136(y_60621, pts3_60597);
if (truthy(({ const Value t138697 = c2_60622; !truthy(t138697) ? t138697 : Value((({ Value t138696 = element(c2_60622, 1.0); (num(t138696) - num(element(c2_60622, 0.0))); }) > (w_60616 * 2.0))); }))) {
(void)({ const Value t138698 = P15_60596; const Value t138699 = element(t138698, L5_60605); ({ const Value t138700[] = {glue({TX(89), ({ const Value t138701[] = {add(element(c2_60622, 0.0), Value((w_60616 / 2.0)))}; call(G.N3_922, undefined, t138701, uint32_t(1)); }), TX(1), ({ const Value t138702[] = {Value(y_60621)}; call(G.N3_922, undefined, t138702, uint32_t(1)); }), TX(69), ({ const Value t138703[] = {Value((num(element(c2_60622, 1.0)) - (w_60616 / 2.0)))}; call(G.N3_922, undefined, t138703, uint32_t(1)); }), TX(1), ({ const Value t138704[] = {Value(y_60621)}; call(G.N3_922, undefined, t138704, uint32_t(1)); })}), Value(w_60616), col_60617, Value(a2_60618)}; call(t138699, t138698, t138700, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35444
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60872 = c[0]; Value L5_60873 = c[1]; Value X_60874 = c[2]; 

(void)({ const Value t139243[] = {P15_60872, glue({TX(89), ({ const Value t139244[] = {Value((num(({ const Value t139245[] = {Value(2.0)}; call(X_60874, undefined, t139245, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139244, uint32_t(1)); }), TX(11329), ({ const Value t139246[] = {Value((num(({ const Value t139247[] = {Value(9.0)}; call(X_60874, undefined, t139247, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139246, uint32_t(1)); }), TX(1), ({ const Value t139248[] = {Value((num(L5_60873) * 0.3))}; call(G.N3_922, undefined, t139248, uint32_t(1)); }), TX(67), ({ const Value t139249[] = {Value((num(({ const Value t139250[] = {Value((num(L5_60873) * 0.6))}; call(X_60874, undefined, t139250, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139249, uint32_t(1)); }), TX(1), ({ const Value t139251[] = {Value((num(L5_60873) * 0.5))}; call(G.N3_922, undefined, t139251, uint32_t(1)); }), TX(10139), ({ const Value t139252[] = {Value((num(L5_60873) - 26.0))}; call(G.N3_922, undefined, t139252, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139243, uint32_t(4)); });
(void)({ const Value t139253[] = {P15_60872, Value((num(({ const Value t139254[] = {Value(8.0)}; call(X_60874, undefined, t139254, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_60873, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139253, uint32_t(8)); });
(void)({ const Value t139255[] = {P15_60872, Value((num(({ const Value t139256[] = {Value(2.0)}; call(X_60874, undefined, t139256, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_60873) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1473), {Value((-6.0))})}; call(G.swell_923, undefined, t139255, uint32_t(8)); });
(void)({ const Value t139257 = P15_60872; ({ const Value t139258[] = {glue({TX(89), ({ const Value t139259[] = {Value((num(({ const Value t139260[] = {Value(2.0)}; call(X_60874, undefined, t139260, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139259, uint32_t(1)); }), TX(11329), ({ const Value t139261[] = {Value((num(({ const Value t139262[] = {Value(9.0)}; call(X_60874, undefined, t139262, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139261, uint32_t(1)); }), TX(1), ({ const Value t139263[] = {Value((num(L5_60873) * 0.3))}; call(G.N3_922, undefined, t139263, uint32_t(1)); }), TX(10751), ({ const Value t139264[] = {Value((num(L5_60873) * 0.5))}; call(G.N3_922, undefined, t139264, uint32_t(1)); }), TX(11330), ({ const Value t139265[] = {Value((num(L5_60873) - 24.0))}; call(G.N3_922, undefined, t139265, uint32_t(1)); }), TX(11331), ({ const Value t139266[] = {Value((num(L5_60873) - 14.0))}; call(G.N3_922, undefined, t139266, uint32_t(1)); }), TX(160), ({ const Value t139267[] = {Value((num(L5_60873) - 12.0))}; call(G.N3_922, undefined, t139267, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139257, NM(128), SITE(83976), t139258, uint32_t(4)); }); });
(void)({ const Value t139268[] = {P15_60872, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_60873) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1489), {Value(10.0)})}; call(G.swell_923, undefined, t139268, uint32_t(8)); });
(void)({ const Value t139269[] = {P15_60872, f9184(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_60874, L5_60873), made(SHAPE(1498), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139269, uint32_t(3)); });
{ double k_60887 = 1.0;
for (; (k_60887 < 5.0); (k_60887 = (k_60887 + 1.0))) {
{
double e_60888 = (k_60887 * 4.9); Value a2_60889 = glue({TX(10677), ({ const Value t139271[] = {Value(((num(L5_60873) - 47.0) - e_60888))}; call(G.N3_922, undefined, t139271, uint32_t(1)); }), TX(11332), ({ const Value t139272[] = {Value(((num(L5_60873) - 50.0) - e_60888))}; call(G.N3_922, undefined, t139272, uint32_t(1)); }), TX(67), ({ const Value t139273[] = {Value((34.0 + (k_60887 * 1.4)))}; call(G.N3_922, undefined, t139273, uint32_t(1)); }), TX(1), ({ const Value t139274[] = {Value(((num(L5_60873) - 61.0) - (e_60888 * 0.9)))}; call(G.N3_922, undefined, t139274, uint32_t(1)); })});
(void)({ const Value t139275 = P15_60872; ({ const Value t139276[] = {a2_60889, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139275, NM(128), SITE(83977), t139276, uint32_t(4)); }); });
(void)({ const Value t139277 = P15_60872; ({ const Value t139278[] = {a2_60889, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139277, NM(128), SITE(83978), t139278, uint32_t(4)); }); });
}
} }
(void)({ const Value t139279[] = {P15_60872, f9184(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_60874, L5_60873), made(SHAPE(1499), {Value(1.2)})}; call(G.hole3_930, undefined, t139279, uint32_t(3)); });
(void)({ Value t139280 = f9182(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_60874, L5_60873); f9186(t139280, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60872); });
(void)({ Value t139281 = f9182(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_60874, L5_60873); f9186(t139281, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_60872); });
(void)({ Value t139284 = glue({TX(89), ({ const Value t139282[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139282, uint32_t(1)); }), TX(1), ({ const Value t139283[] = {Value((num(L5_60873) - 33.0))}; call(G.N3_922, undefined, t139283, uint32_t(1)); }), TX(11333)}); f9186(t139284, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_60872); });
(void)({ Value t139285 = f9182(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_60874, L5_60873); f9186(t139285, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60872); });
(void)({ Value t139286 = f9182(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_60874, L5_60873); f9186(t139286, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60872); });
(void)({ Value t139287 = f9182(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_60874, L5_60873); f9186(t139287, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60872); });
(void)({ Value t139288 = f9182(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_60874, L5_60873); f9186(t139288, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_60872); });
return undefined;
}
// function 35445
Value w9183(const Call& c) { Globals& G = *now_; (void)c;   const Value X_60874 = c.fn->held_()[0]; const Value L5_60873 = c.fn->held_()[1];  const Value t139293 = listOf(c[0]); Value x_60879 = element(t139293, 0.0); Value d_60880 = element(t139293, 1.0); 
return glue({({ const Value t139294[] = {Value(Jmin(num(x_60879), (num(({ const Value t139295[] = {Value((num(L5_60873) - num(d_60880)))}; call(X_60874, undefined, t139295, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139294, uint32_t(1)); }), TX(1), ({ const Value t139296[] = {Value((num(L5_60873) - num(d_60880)))}; call(G.N3_922, undefined, t139296, uint32_t(1)); })});
}
// felt 35731
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139750 = c[0]; if (t139750.undef()) t139750 = Value(0.9); Value w_61139 = t139750; Value t139751 = c[1]; if (t139751.undef()) t139751 = TX(70); Value col_61140 = t139751; 
Value e_61141 = Value(array());
{ Value u_61142 = ({ Value t139754 = element(get(get(self, NM(806), SITE(84114)), NM(191), SITE(84115)), 0.0); add(t139754, Value((num(element(({ const Value t139753 = get(get(self, NM(806), SITE(84116)), NM(62), SITE(84117)); truthy(t139753) ? t139753 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61142, Value(104.0), 2); (void)(u_61142 = add(u_61142, Value(6.0)))) {
(void)({ const Value t139755 = e_61141; ({ const Value t139756[] = {listed({u_61142, ({ Value t139759 = ({ const Value t139757 = self; ({ const Value t139758[] = {u_61142}; invoke(t139757, NM(13), SITE(84118), t139758, uint32_t(1)); }); }); add(t139759, Value((num(w_61139) * 0.3))); })})}; invoke(t139755, NM(2), SITE(84119), t139756, uint32_t(1)); }); });
} }
(void)({ const Value t139760 = get(self, NM(876), SITE(84120)); ({ const Value t139761[] = {({ const Value t139762 = self; ({ const Value t139763[] = {e_61141, Value(false)}; invoke(t139762, NM(124), SITE(84121), t139763, uint32_t(2)); }); }), w_61139, col_61140, Value(0.95)}; invoke(t139760, NM(117), SITE(84122), t139761, uint32_t(4)); }); });
return undefined;
}
// na 37615
Value w9381(const Call& c) { (void)c;     Value p_61669 = c[0]; 
return ({ const Value t142044 = Value((num(p_61669) * 12.8)); ({ const Value t142045[] = {Value(2.0)}; invoke(t142044, NM(437), SITE(85272), t142045, uint32_t(1)); }); });
}
// gr 37615
Value w9385(const Call& c) { (void)c;     Value p_61673 = c[0]; 
return ({ const Value t142051 = Value((num(p_61673) * 1.1)); ({ const Value t142052[] = {Value(2.0)}; invoke(t142051, NM(437), SITE(85275), t142052, uint32_t(1)); }); });
}
// placeNear 37914
Value w9408(const Call& c) { Globals& G = *now_; (void)c;     Value w_61751 = c[0]; Value a2_61752 = c[1]; Value b_61753 = c[2]; 
return ({ const Value t142149 = ({ const Value t142147 = w_61751; ({ const Value t142148[] = {Value((num(a2_61752) - G.APART_1042)), add(b_61753, Value(G.APART_1042))}; invoke(t142147, NM(100), SITE(85371), t142148, uint32_t(2)); }); }); ({ const Value t142150[] = {Value(function(w9409, "", 1, {a2_61752, b_61753}, 2))}; invoke(t142149, NM(73), SITE(85372), t142150, uint32_t(1)); }); });
}
// function 40459
Value w9582(const Call& c) { (void)c;   const Value K2_62501 = c.fn->held_()[0];  Value q2_62502 = c[0]; 
return ({ const Value t143371 = K2_62501; ({ const Value t143372[] = {({ const Value t143373 = K2_62501; ({ const Value t143374[] = {({ const Value t143375 = get(K2_62501, NM(207), SITE(86338)); ({ const Value t143376[] = {q2_62502}; invoke(t143375, NM(193), SITE(86339), t143376, uint32_t(1)); }); }), get(get(K2_62501, NM(207), SITE(86340)), NM(104), SITE(86341)), Value(0.14)}; invoke(t143373, NM(556), SITE(86342), t143374, uint32_t(3)); }); })}; invoke(t143371, NM(555), SITE(86343), t143372, uint32_t(1)); }); });
}
// species 47199
Value w10147(const Call& c) { (void)c;     Value r4_65846 = c[0]; 
return (less(r4_65846, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65846, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// dice2 48519
Value w10246(const Call& c) { (void)c;     Value a2_66395 = c[0]; Value b_66396 = c[1]; Value c2_66397 = c[2]; 
Box* n3_66398 = box(Value(0.0));
Value r4_66399 = Value(function(w10247, "r4", 0, {a2_66395, b_66396, c2_66397, Value(reinterpret_cast<uint64_t>(n3_66398), 0)}, 2));
(void)({ const Value t153965 = Value(function(w10248, "", 2, {r4_66399, a2_66395, b_66396, c2_66397, Value(reinterpret_cast<uint64_t>(n3_66398), 0)}, 2)); set(r4_66399, NM(664), t153965, SITE(93187)); t153965; });
(void)({ const Value t153966 = Value(function(w10249, "", 1, {r4_66399, a2_66395, b_66396, c2_66397, Value(reinterpret_cast<uint64_t>(n3_66398), 0)}, 2)); set(r4_66399, NM(267), t153966, SITE(93188)); t153966; });
(void)({ const Value t153967 = Value(function(w10250, "", 1, {r4_66399, a2_66395, b_66396, c2_66397, Value(reinterpret_cast<uint64_t>(n3_66398), 0)}, 2)); set(r4_66399, NM(668), t153967, SITE(93189)); t153967; });
(void)({ const Value t153968 = Value(function(w10251, "", 0, {r4_66399, a2_66395, b_66396, c2_66397, Value(reinterpret_cast<uint64_t>(n3_66398), 0)}, 2)); set(r4_66399, NM(653), t153968, SITE(93190)); t153968; });
return r4_66399;
}
// clock2 49233
Value w10254(const Call& c) { (void)c;     Value start3_66411 = c[0]; Value rate_66412 = c[1]; Value seconds_66413 = c[2]; 
return add(start3_66411, Value(((num(seconds_66413) * num(rate_66412)) / 3600.0)));
}
// yard 50680
Value w10359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_66706 = c[0]; Value z_66707 = c[1]; 
(void)({ const Value t154488 = g_66706; Value t154487 = get(t154488, NM(80), SITE(93465)); if (t154487.none()) { t154487 = get(g_66706, NM(492), SITE(93467)); set(t154488, NM(80), t154487, SITE(93466)); } t154487; });
return ({ const Value t154489 = self; ({ const Value t154490[] = {made(SHAPE(1611), {get(g_66706, NM(152), SITE(93468)), get(g_66706, NM(85), SITE(93469)), get(g_66706, NM(80), SITE(93470)), get(g_66706, NM(103), SITE(93471)), Value(0.0), Value(1.0), z_66707}), ({ const Value t154491 = self; ({ const Value t154492[] = {({ const Value t154493[] = {get(get(self, NM(1253), SITE(93472)), NM(2075), SITE(93473)), ({ const Value t154494 = self; invoke(t154494, NM(1383), SITE(93474), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154493, uint32_t(2)); })}; invoke(t154491, NM(1437), SITE(93475), t154492, uint32_t(1)); }); }), TX(3122)}; invoke(t154489, NM(2943), SITE(93476), t154490, uint32_t(3)); }); });
}
// waits_ 52835
Value w10551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67686 = c[0]; Value v_67687 = c[1]; Value t156912 = c[2]; if (t156912.undef()) t156912 = Value(1.7); Value secs2_67688 = t156912; 
Value T6_67689 = get(self, NM(790), SITE(95964));
for (Walk t156913(get(T6_67689, NM(117), SITE(95965))); t156913.next();) { Value o_67690 = t156913.now();
if ((less(get(o_67690, NM(370), SITE(95966)), Value(0.0), 0) && !truthy(get(o_67690, NM(780), SITE(95967))))) {
{
double d_67691 = (num(get(o_67690, NM(103), SITE(95968))) - num(s2_67686)); double h4_67692 = (num(({ Value t156914 = get(o_67690, NM(85), SITE(95969)); add(t156914, get(T6_67689, NM(85), SITE(95970))); })) / 2.0);
if (((d_67691 > ((-h4_67692) - 0.5)) && less(Value(((d_67691 - h4_67692) / Jmax(2.0, num(add(v_67687, get(o_67690, NM(296), SITE(95971))))))), secs2_67688, 0))) {
return o_67690;
}
}
}
}
return null;
}
// side 53655
Value w10604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68065 = c[0]; Value c2_68066 = c[1]; 
return ({ const Value t158122[] = {({ Value t158129 = ({ const Value t158123 = self; ({ const Value t158124[] = {c2_68066}; invoke(t158123, NM(81), SITE(97243), t158124, uint32_t(1)); }); }); add(t158129, Value((num(({ Value t158128 = ({ Value t158127 = ({ const Value t158125[] = {c2_68066}; call(G.halfOf_1700, undefined, t158125, uint32_t(1)); }); add(t158127, ({ const Value t158126[] = {o_68065}; call(G.halfOf_1700, undefined, t158126, uint32_t(1)); })); }); add(t158128, Value((truthy(get(o_68065, NM(834), SITE(97244))) ? G.NEARER_1719 : G.BESIDE_1718))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t158122, uint32_t(3)); });
}
// ours 53755
Value w10612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68127 = c[0]; Value v_68128 = c[1]; Value on14_68129 = c[2]; 
Value T6_68130 = get(self, NM(790), SITE(97428));
(void)({ const bool t158289 = false; set(self, NM(1764), Value(t158289), SITE(97429)); t158289; });
if (truthy(get(self, NM(425), SITE(97430)))) {
{
Value c3_68133 = get(self, NM(425), SITE(97431)); Value e_68134 = ({ const Value t158290 = self; ({ const Value t158291[] = {c3_68133, Value(1.0)}; invoke(t158290, NM(1286), SITE(97432), t158291, uint32_t(2)); }); });
if (truthy(({ const bool t158296 = (!truthy(on14_68129) || !truthy(({ const Value t158292 = get(T6_68130, NM(117), SITE(97433)); ({ const Value t158293[] = {c3_68133}; invoke(t158292, NM(443), SITE(97434), t158293, uint32_t(1)); }); }))); t158296 ? Value(t158296) : ({ const Value t158294 = self; ({ const Value t158295[] = {T6_68130, e_68134, Value((2.5 + (num(get(e_68134, NM(296), SITE(97435))) * 0.4)))}; invoke(t158294, NM(3015), SITE(97436), t158295, uint32_t(3)); }); }); }))) {
(void)({ const Value t158297 = null; set(self, NM(425), t158297, SITE(97437)); t158297; });
} else {
if (truthy(({ const Value t158298 = self; ({ const Value t158299[] = {T6_68130, c3_68133}; invoke(t158298, NM(2185), SITE(97438), t158299, uint32_t(2)); }); }))) {
{
(void)({ const Value t158300 = null; set(self, NM(425), t158300, SITE(97439)); t158300; });
({ const Value t158301 = get(self, NM(1972), SITE(97440)); const Value t158303 = get(t158301, NM(2147), SITE(97441)); const double t158304 = (num(t158303) + 1.0); set(t158301, NM(2147), Value(t158304), SITE(97442)); t158304; });
}
} else {
return ({ const Value t158305 = self; ({ const Value t158306[] = {T6_68130, c3_68133}; invoke(t158305, NM(271), SITE(97443), t158306, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68129) || less(v_68128, Value(0.5), 0))) {
return null;
}
Value c2_68131 = null; double d_68132 = 0.0;
for (Walk t158307(get(T6_68130, NM(117), SITE(97444))); t158307.next();) { Value o_68135 = t158307.now();
if (truthy(({ const Value t158314 = ({ const Value t158311 = ({ const Value t158310 = ({ const Value t158309 = ({ const Value t158308[] = {o_68135}; call(G.slow_1721, undefined, t158308, uint32_t(1)); }); !truthy(t158309) ? t158309 : Value(less(get(o_68135, NM(370), SITE(97445)), Value(0.0), 1)); }); !truthy(t158310) ? t158310 : Value(!truthy(get(o_68135, NM(780), SITE(97446)))); }); !truthy(t158311) ? t158311 : Value(less(get(o_68135, NM(103), SITE(97447)), s2_68127, 1)); }); !truthy(t158314) ? t158314 : Value(less(({ const Value t158312 = self; ({ const Value t158313[] = {o_68135}; invoke(t158312, NM(81), SITE(97448), t158313, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68136 = ({ double t158316 = (num(get(o_68135, NM(103), SITE(97449))) - num(s2_68127)); (t158316 - (num(({ Value t158315 = get(o_68135, NM(85), SITE(97450)); add(t158315, get(T6_68130, NM(85), SITE(97451))); })) / 2.0)); });
if (((((g_68136 > (-0.5)) && (g_68136 < 90.0)) && ({ Value t158317 = add(v_68128, Value(6.0)); less(t158317, get(o_68135, NM(296), SITE(97452)), 1); })) && (!truthy(c2_68131) || (g_68136 < d_68132)))) {
{
(void)(c2_68131 = o_68135);
(void)(d_68132 = g_68136);
}
}
}
}
}
if (!truthy(c2_68131)) {
return null;
}
if (truthy(({ const bool t158322 = ({ double t158319 = d_68132; (t158319 < ({ double t158318 = (9.0 + (Jmax(0.0, (num(v_68128) - num(get(c2_68131, NM(296), SITE(97453))))) * 4.5)); Jmax(t158318, (5.0 + (num(v_68128) * 1.8))); })); }); !t158322 ? Value(t158322) : ({ const Value t158320 = self; ({ const Value t158321[] = {T6_68130, c2_68131, Value(d_68132), Value(1.2), Value(Jmax(num(v_68128), (num(on14_68129) / 3.6)))}; invoke(t158320, NM(1306), SITE(97454), t158321, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t158323 = c2_68131; set(self, NM(425), t158323, SITE(97455)); t158323; });
({ const Value t158324 = get(self, NM(1972), SITE(97456)); const Value t158326 = get(t158324, NM(3056), SITE(97457)); const double t158327 = (num(t158326) + 1.0); set(t158324, NM(3056), Value(t158327), SITE(97458)); t158327; });
return ({ const Value t158328 = self; ({ const Value t158329[] = {T6_68130, c2_68131}; invoke(t158328, NM(271), SITE(97459), t158329, uint32_t(2)); }); });
}
}
(void)({ const bool t158330 = true; set(self, NM(1764), Value(t158330), SITE(97460)); t158330; });
return null;
}
// thin 54292
Value w10660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68319 = c[0]; 
(void)({ const Value t158949 = ({ const Value t158947 = get(self, NM(117), SITE(98099)); ({ const Value t158948[] = {Value(function(w10661, "", 1, {k_68319, self}, 2))}; invoke(t158947, NM(70), SITE(98100), t158948, uint32_t(1)); }); }); set(self, NM(117), t158949, SITE(98101)); t158949; });
return undefined;
}
// function 56093
Value w10767(const Call& c) { (void)c;   const double x_68935 = num(c.fn->held_()[0]);  Value t_68953 = c[0]; 
return Value((less(Value(x_68935), get(t_68953, NM(103), SITE(100678)), 1) && less(Value(x_68935), get(t_68953, NM(101), SITE(100679)), 0)));
}
// near15 56193
double f10791(Value X_69069, Value w_69023) { Globals& G = *now_; 
return ({ Value t161349 = ({ const Value t161346[] = {({ const Value t161347 = w_69023; ({ const Value t161348[] = {X_69069}; invoke(t161347, NM(497), SITE(100844), t161348, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161346, uint32_t(1)); }); (num(t161349) - G.OURS_289); });
}
Value w10791(const Call& c) { (void)c; const Value w_69023 = c.fn->held_()[0]; return Value(f10791(c[0], w_69023)); }
// function 56406
Value w10827(const Call& c) { (void)c;   const Value b_69304 = c.fn->held_()[0]; const Value c2_69296 = c.fn->held_()[1]; Box* i_69302 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69298 = num(c.fn->held_()[3]);  Value v_69306 = c[0]; Value k_69307 = c[1]; 
return Value(({ double t161705 = (num(add(v_69306, element(b_69304, k_69307))) / 2.0); (t161705 + (0.055 * ({ double t161704 = ({ Value t161703 = add(v_69306, element(b_69304, k_69307)); (num(t161703) - num(element(element(c2_69296, Jmod((num(add(i_69302->v, Value(n3_69298))) - 1.0), n3_69298)), k_69307))); }); (t161704 - num(element(element(c2_69296, Jmod(num(add(i_69302->v, Value(2.0))), n3_69298)), k_69307))); }))); }));
}
// loose 56492
Value w10847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69400 = c[0]; 
Value w_69401 = get(self, NM(4), SITE(100973)); Value k_69402 = ({ const Value t161883 = self; ({ const Value t161884[] = {s2_69400}; invoke(t161883, NM(256), SITE(100974), t161884, uint32_t(1)); }); }); Value R6_69403 = ({ const Value t161885 = w_69401; ({ const Value t161886[] = {s2_69400}; invoke(t161885, NM(690), SITE(100975), t161886, uint32_t(1)); }); }); Value g_69404 = (equal(Value(kindOf(get(R6_69403, NM(640), SITE(100979)))), TX(543)) ? ({ const Value t161887 = R6_69403; ({ const Value t161888[] = {Value(Jmod(num(get(w_69401, NM(629), SITE(100976))), 365.0))}; invoke(t161887, NM(640), SITE(100977), t161888, uint32_t(1)); }); }) : get(R6_69403, NM(640), SITE(100978))); Value S44_69405 = ({ const Value t161889[] = {get(w_69401, NM(104), SITE(100980)), R6_69403}; call(G.soilOf_312, undefined, t161889, uint32_t(2)); }); Value G22_69406 = (truthy(({ const Value t161890 = global(NM(122), SITE(100981)); ({ const Value t161891[] = {g_69404}; invoke(t161890, NM(785), SITE(100982), t161891, uint32_t(1)); }); })) ? g_69404 : S44_69405); Value t_69407 = get(k_69402, NM(168), SITE(100983)); Value m3_69408 = ({ const Value t161892 = S44_69405; ({ const Value t161893[] = {Value(function(w10848, "", 2, {G22_69406}, 2))}; invoke(t161892, NM(16), SITE(100984), t161893, uint32_t(1)); }); }); double g3_69409 = (num(({ Value t161895 = ({ Value t161894 = element(m3_69408, 0.0); add(t161894, element(m3_69408, 1.0)); }); add(t161895, element(m3_69408, 2.0)); })) / 3.0);
return listed({({ const Value t161896 = t_69407; ({ const Value t161897[] = {Value(function(w10849, "", 2, {m3_69408, Value(g3_69409)}, 2))}; invoke(t161896, NM(16), SITE(100985), t161897, uint32_t(1)); }); }), ({ const Value t161898 = t_69407; ({ const Value t161899[] = {Value(function(w10850, "", 2, {S44_69405, G22_69406}, 2))}; invoke(t161898, NM(16), SITE(100986), t161899, uint32_t(1)); }); })});
}
// sittalk 56626
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value t_69511 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t162066[] = {Value((num(t_69511) * 2.2))}; call(G.sin3_1842, undefined, t162066, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t162067[] = {Value((num(t_69511) * 3.0))}; call(G.sin3_1842, undefined, t162067, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t162068[] = {Value((num(t_69511) * 2.0))}; call(G.sin3_1842, undefined, t162068, uint32_t(1)); }))))});
}
// reach3 60416
Value w11044(const Call& c) { (void)c;     Value q2_69859 = c[0]; 
Value x_69860 = Value(0.0); Value y_69861 = Value(0.0); double low9_69862 = 9.0;
double s2_69863 = std::sin((-num(get(q2_69859, NM(990), SITE(101221))))); double k_69864 = std::cos(num(get(q2_69859, NM(990), SITE(101222))));
for (Walk t162654(({ const Value t162656 = get(q2_69859, NM(140), SITE(101223)); ({ const Value t162657[] = {regex(TX(11866), "g")}; invoke(t162656, NM(2489), SITE(101224), t162657, uint32_t(1)); }); })); t162654.next();) { const Value t162655 = listOf(t162654.now()); Value t_69867 = element(t162655, 1.0); Value n3_69868 = element(t162655, 2.0);
{
Value v_69869 = ({ const Value t162661 = ({ const Value t162660 = ({ const Value t162658 = n3_69868; ({ const Value t162659[] = {regex(TX(7215), "g")}; invoke(t162658, NM(309), SITE(101225), t162659, uint32_t(1)); }); }); truthy(t162660) ? t162660 : Value(array()); }); ({ const Value t162662[] = {global(NM(305), SITE(101226))}; invoke(t162661, NM(16), SITE(101227), t162662, uint32_t(1)); }); });
if (equal(t_69867, TX(2089))) {
(void)(x_69860 = element(v_69869, 0.0));
} else {
if (equal(t_69867, TX(1826))) {
(void)(y_69861 = element(v_69869, 0.0));
} else {
{
(void)(x_69860 = element(v_69869, (num(lengthOf(v_69869, SITE(101228))) - 2.0)));
(void)(y_69861 = element(v_69869, (num(lengthOf(v_69869, SITE(101229))) - 1.0)));
}
}
}
(void)(low9_69862 = ({ double t162664 = low9_69862; Jmin(t162664, ({ double t162663 = (num(x_69860) * s2_69863); (t162663 + (num(y_69861) * k_69864)); })); }));
}
}
double need3_69865 = Jmax(0.0, (num(({ double t162665 = low9_69862; add(Value(t162665), element(get(q2_69859, NM(124), SITE(101230)), 1.0)); })) - 0.05)); double dip2_69866 = Jmin((0.07 * num(get(q2_69859, NM(227), SITE(101231)))), need3_69865);
(void)({ const double t162666 = Jmin(0.45, ((need3_69865 - dip2_69866) / Jmax(0.1, (-low9_69862)))); set(q2_69859, NM(282), Value(t162666), SITE(101232)); t162666; });
return Value(dip2_69866);
}
// verge 61028
Value w11099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70107 = c[0]; Value side8_70108 = c[1]; 
return ({ const Value t163133[] = {({ const Value t163135 = self; Value t163134 = get(t163135, NM(789), SITE(101561)); if (!truthy(t163134)) { t163134 = construct(global(NM(679), SITE(101563)), nullptr, uint32_t(0)); set(t163135, NM(789), t163134, SITE(101562)); } t163134; }), Value(({ double t163136 = (std::floor((num(s2_70107) / 10.0)) * 2.0); (t163136 + (less(side8_70108, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11100, "", 0, {s2_70107, side8_70108, self}, 2))}; call(G.keep_1990, undefined, t163133, uint32_t(3)); });
}
// step 61416
Value w11156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70272 = c[0]; 
Value D11_70273 = get(get(self, NM(124), SITE(101843)), NM(1074), SITE(101844)); Value near15_70274 = (truthy(get(get(self, NM(1083), SITE(101851)), NM(1126), SITE(101852))) ? ({ const Value t163497 = ({ const Value t163496 = get(self, NM(1083), SITE(101845)); invoke(t163496, NM(292), SITE(101846), nullptr, uint32_t(0)); }); ({ const Value t163498[] = {Value(function(w11157, "", 1, {}, 2))}; invoke(t163497, NM(73), SITE(101847), t163498, uint32_t(1)); }); }) : ({ const Value t163500 = ({ const Value t163499 = get(self, NM(1083), SITE(101848)); invoke(t163499, NM(292), SITE(101849), nullptr, uint32_t(0)); }); ({ const Value t163501[] = {Value(function(w11158, "", 1, {D11_70273}, 2))}; invoke(t163500, NM(73), SITE(101850), t163501, uint32_t(1)); }); }));
(void)({ const Value t163504 = ({ const Value t163502[] = {({ Value t163503 = get(self, NM(137), SITE(101853)); add(t163503, Value((truthy(near15_70274) ? (num(dt_70272) / 0.45) : ((-num(dt_70272)) / 0.7)))); })}; call(G.clamp6_2054, undefined, t163502, uint32_t(1)); }); set(self, NM(137), t163504, SITE(101854)); t163504; });
(void)({ const Value t163507 = ({ const Value t163505 = get(self, NM(806), SITE(101855)); ({ const Value t163506[] = {Value(function(w11159, "", 1, {}, 2))}; invoke(t163505, NM(70), SITE(101856), t163506, uint32_t(1)); }); }); set(self, NM(806), t163507, SITE(101857)); t163507; });
if (truthy(({ Value t163509; t163509 = ({ const Value t163510 = get(self, NM(3118), SITE(101858)); if (t163510.none()) goto L163508; get(t163510, NM(1135), SITE(101859)); }); L163508: t163509; }))) {
(void)({ const Value t163511 = null; set(self, NM(3118), t163511, SITE(101860)); t163511; });
}
(void)({ const Value t163514 = ({ const Value t163512 = get(self, NM(1165), SITE(101861)); ({ const Value t163513[] = {Value(function(w11160, "", 1, {}, 2))}; invoke(t163512, NM(16), SITE(101862), t163513, uint32_t(1)); }); }); set(self, NM(1165), t163514, SITE(101863)); t163514; });
(void)({ const Value t163517 = ({ const Value t163515[] = {Value(0.0), Value((num(({ const Value t163516 = get(self, NM(3119), SITE(101864)); truthy(t163516) ? t163516 : Value(0.0); })) - num(dt_70272)))}; call(G.max7_2048, undefined, t163515, uint32_t(2)); }); set(self, NM(3119), t163517, SITE(101865)); t163517; });
return undefined;
}
// function 68020
static Sleeper g11389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71206 = c[0]; 
Value a2_71207 = ({ const Value t167161 = S44_71206; ({ const Value t167162[] = {({ const Value t167163 = S44_71206; ({ const Value t167164[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167163, NM(1128), SITE(104589), t167164, uint32_t(3)); }); }), ({ const Value t167165 = S44_71206; ({ const Value t167166[] = {TX(13), TX(9)}; invoke(t167165, NM(1128), SITE(104590), t167166, uint32_t(2)); }); })}; invoke(t167161, NM(1129), SITE(104591), t167162, uint32_t(2)); }); }); Value c2_71208 = ({ const Value t167167 = S44_71206; ({ const Value t167168[] = {TX(1673), ({ Value t167169 = get(a2_71207, NM(7), SITE(104592)); add(t167169, Value((num(get(a2_71207, NM(370), SITE(104593))) * 0.7))); }), Value((num(get(S44_71206, NM(493), SITE(104594))) - 0.05)), made(SHAPE(279), {({ const Value t167170 = S44_71206; ({ const Value t167171[] = {TX(11924), TX(1311), TX(11788)}; invoke(t167170, NM(1128), SITE(104595), t167171, uint32_t(3)); }); })})}; invoke(t167167, NM(411), SITE(104596), t167168, uint32_t(4)); }); });
(void)({ const Value t167172 = S44_71206; ({ const Value t167173[] = {({ const Value t167174 = Value(function(w11390, "", 0, {a2_71207, c2_71208}, 0)); call(t167174, undefined, nullptr, uint32_t(0)); })}; invoke(t167172, NM(453), SITE(104597), t167173, uint32_t(1)); }); });
(void)({ const Value t167175 = TX(1375); set(a2_71207, NM(361), t167175, SITE(104598)); t167175; });
(void)({ const double t167176 = 1.0; set(a2_71207, NM(400), Value(t167176), SITE(104599)); t167176; });
(void)(co_await Each{({ const Value t167177 = a2_71207; ({ const Value t167178[] = {get(S44_71206, NM(7), SITE(104600)), get(S44_71206, NM(493), SITE(104601)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167177, NM(1127), SITE(104602), t167178, uint32_t(3)); }); })});
if (truthy(({ const Value t167179 = S44_71206; ({ const Value t167180[] = {Value(0.6)}; invoke(t167179, NM(124), SITE(104603), t167180, uint32_t(1)); }); }))) {
{
(void)({ const Value t167181 = S44_71206; ({ const Value t167182[] = {TX(1674), Value((-22.0)), c2_71208}; invoke(t167181, NM(1113), SITE(104604), t167182, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167183 = a2_71207; ({ const Value t167184[] = {TX(117), Value(3.0)}; invoke(t167183, NM(1131), SITE(104605), t167184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167185 = a2_71207; ({ const Value t167186[] = {TX(1675), ({ const Value t167187 = S44_71206; ({ const Value t167188[] = {Value(8.0), Value(16.0)}; invoke(t167187, NM(126), SITE(104606), t167188, uint32_t(2)); }); }), made(SHAPE(181), {TX(11925)})}; invoke(t167185, NM(1131), SITE(104607), t167186, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167189 = a2_71207; ({ const Value t167190[] = {TX(117), Value(2.0)}; invoke(t167189, NM(1131), SITE(104608), t167190, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167191 = a2_71207; ({ const Value t167192[] = {TX(117), Value(3.0)}; invoke(t167191, NM(1131), SITE(104609), t167192, uint32_t(2)); }); })});
}
(void)({ const Value t167193 = TX(1375); set(a2_71207, NM(361), t167193, SITE(104610)); t167193; });
(void)(co_await Each{({ const Value t167194 = a2_71207; ({ const Value t167195[] = {Value((equal(get(a2_71207, NM(123), SITE(104611)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167194, NM(143), SITE(104612), t167195, uint32_t(2)); }); })});
co_return undefined;
}
Value w11389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 69547
Value w11480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71484 = c[0]; Value v_71485 = c[1]; 
(void)({ const Value t168867 = add(({ const Value t168866 = get(self, NM(474), SITE(105819)); truthy(t168866) ? t168866 : Value(0.0); }), q2_71484); set(self, NM(474), t168867, SITE(105820)); t168867; });
(void)({ const bool t168868 = less(v_71485, Value(2.4), 1); set(self, NM(617), Value(t168868), SITE(105821)); t168868; });
(void)({ const Value t168875 = (truthy(get(self, NM(1152), SITE(105829))) ? get(self, NM(474), SITE(105822)) : Value(({ double t168874 = ({ double t168872 = ({ Value t168871 = get(self, NM(474), SITE(105823)); (num(t168871) / ({ double t168870 = (truthy(get(self, NM(617), SITE(105824))) ? 1.05 : 0.72); (t168870 * (truthy(({ const Value t168869 = get(get(self, NM(1083), SITE(105825)), NM(1126), SITE(105826)); !truthy(t168869) ? t168869 : Value(!truthy(get(self, NM(664), SITE(105827)))); })) ? 1.5 : 1.0)); })); }); (t168872 * num(G.PI8_2192)); }); (t168874 / num(({ const Value t168873 = get(self, NM(152), SITE(105828)); truthy(t168873) ? t168873 : Value(1.0); }))); }))); set(self, NM(496), t168875, SITE(105830)); t168875; });
return undefined;
}
// step 69932
Value w11534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71639 = c[0]; 
(void)({ const Value t169387 = self; const Value t169389 = get(t169387, NM(174), SITE(106248)); const Value t169390 = add(t169389, dt_71639); set(t169387, NM(174), t169390, SITE(106249)); t169390; });
for (Walk t169391(({ Arr* t169392 = array(1); spread(t169392, get(self, NM(1615), SITE(106250))); Value{t169392}; })); t169391.next();) { Value q2_71640 = t169391.now();
if (truthy(({ const bool t169395 = !truthy(get(q2_71640, NM(1072), SITE(106251))); !t169395 ? Value(t169395) : get(({ const Value t169393 = get(q2_71640, NM(1148), SITE(106252)); ({ const Value t169394[] = {dt_71639}; invoke(t169393, NM(113), SITE(106253), t169394, uint32_t(1)); }); }), NM(1072), SITE(106254)); }))) {
(void)({ const bool t169396 = true; set(q2_71640, NM(1072), Value(t169396), SITE(106255)); t169396; });
}
}
(void)({ const Value t169399 = ({ const Value t169397 = get(self, NM(1615), SITE(106256)); ({ const Value t169398[] = {Value(function(w11535, "", 1, {}, 2))}; invoke(t169397, NM(70), SITE(106257), t169398, uint32_t(1)); }); }); set(self, NM(1615), t169399, SITE(106258)); t169399; });
for (Walk t169400(get(self, NM(117), SITE(106259))); t169400.next();) { Value a2_71642 = t169400.now();
{
if (less(get(a2_71642, NM(145), SITE(106260)), Value(0.0), 0)) {
(void)({ const double t169401 = 0.0; set(a2_71642, NM(145), Value(t169401), SITE(106261)); t169401; });
}
(void)({ const Value t169402 = a2_71642; const Value t169404 = get(t169402, NM(174), SITE(106262)); const Value t169405 = add(t169404, dt_71639); set(t169402, NM(174), t169405, SITE(106263)); t169405; });
if (truthy(({ const Value t169408 = ({ const Value t169406 = get(a2_71642, NM(1152), SITE(106264)); !truthy(t169406) ? t169406 : Value(!truthy(get(a2_71642, NM(3134), SITE(106265)))); }); !truthy(t169408) ? t169408 : ({ Value t169407 = G.FOWL_1913; element(t169407, get(a2_71642, NM(1152), SITE(106266))); }); }))) {
{
double v_71643 = (less(dt_71639, Value(0.0), 1) ? (num(({ const Value t169409[] = {Value(({ Value t169413 = ({ const Value t169410 = get(a2_71642, NM(145), SITE(106267)); truthy(t169410) ? t169410 : Value(0.0); }); (num(t169413) - num(({ const Value t169412 = ({ const Value t169411 = get(a2_71642, NM(3145), SITE(106268)); !t169411.none() ? t169411 : get(a2_71642, NM(145), SITE(106269)); }); !t169412.none() ? t169412 : Value(0.0); }))); }))}; call(G.abs8_2190, undefined, t169409, uint32_t(1)); })) / num(dt_71639)) : 0.0);
(void)({ const Value t169417 = ({ const Value t169414[] = {({ Value t169416 = ({ const Value t169415 = get(a2_71642, NM(390), SITE(106270)); truthy(t169415) ? t169415 : Value(0.0); }); add(t169416, Value(((v_71643 > 0.4) ? (num(dt_71639) / 0.15) : ((-num(dt_71639)) / 0.4)))); })}; call(G.clamp7_2194, undefined, t169414, uint32_t(1)); }); set(a2_71642, NM(390), t169417, SITE(106271)); t169417; });
if (truthy(get(a2_71642, NM(390), SITE(106272)))) {
{
(void)({ const Value t169422 = ({ Value t169421 = ({ const Value t169418 = get(a2_71642, NM(1039), SITE(106273)); truthy(t169418) ? t169418 : Value(0.0); }); add(t169421, Value(({ double t169420 = (num(dt_71639) * G.TAU20_2193); (t169420 * num(get(({ Value t169419 = G.FOWL_1913; element(t169419, get(a2_71642, NM(1152), SITE(106274))); }), NM(2690), SITE(106275)))); }))); }); set(a2_71642, NM(1039), t169422, SITE(106276)); t169422; });
(void)({ const double t169423 = ((v_71643 > 0.4) ? 1.0 : 0.0); set(a2_71642, NM(258), Value(t169423), SITE(106277)); t169423; });
}
}
}
}
(void)({ const Value t169425 = ({ const Value t169424 = get(a2_71642, NM(145), SITE(106278)); truthy(t169424) ? t169424 : Value(0.0); }); set(a2_71642, NM(3145), t169425, SITE(106279)); t169425; });
if (truthy(({ const Value t169426 = get(a2_71642, NM(1163), SITE(106280)); !truthy(t169426) ? t169426 : Value(!truthy(get(a2_71642, NM(735), SITE(106281)))); }))) {
(void)({ const Value t169427 = self; ({ const Value t169428[] = {a2_71642, dt_71639}; invoke(t169427, NM(2691), SITE(106282), t169428, uint32_t(2)); }); });
}
}
}
(void)({ const Value t169431 = ({ const Value t169429 = get(self, NM(117), SITE(106283)); ({ const Value t169430[] = {Value(function(w11536, "", 1, {}, 2))}; invoke(t169429, NM(70), SITE(106284), t169430, uint32_t(1)); }); }); set(self, NM(117), t169431, SITE(106285)); t169431; });
if (((less(get(self, NM(174), SITE(106286)), Value(420.0), 1) && !truthy(get(get(self, NM(1103), SITE(106287)), NM(673), SITE(106288)))) && !truthy(get(get(self, NM(1103), SITE(106289)), NM(484), SITE(106290))))) {
(void)({ const Value t169432 = Value(array()); set(self, NM(1615), t169432, SITE(106291)); t169432; });
}
return Value(less(lengthOf(get(self, NM(1615), SITE(106292)), SITE(106293)), Value(0.0), 1));
}
// boxjack 72579
Value w11790(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2433;
}
// function 72644
Value w11841(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72841 = c.fn->held_()[0]; const Value g_72843 = c.fn->held_()[1];  Value x_72846 = c[0]; Value y_72847 = c[1]; 
(void)(x_72846 = Value((num(x_72846) * num(P15_72841))));
(void)(y_72847 = Value((num(y_72847) * num(P15_72841))));
double i_72848 = std::floor(num(x_72846)); double j_72849 = std::floor(num(y_72847)); double u_72850 = (num(x_72846) - i_72848); double v_72851 = (num(y_72847) - j_72849); double s2_72853 = (((u_72850 * u_72850) * u_72850) * ((u_72850 * ((u_72850 * 6.0) - 15.0)) + 10.0)); double t_72854 = (((v_72851 * v_72851) * v_72851) * ((v_72851 * ((v_72851 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172165[] = {({ const Value t172166[] = {Value(f11842(0.0, 0.0, u_72850, v_72851, j_72849, P15_72841, i_72848, g_72843)), Value(f11842(1.0, 0.0, (u_72850 - 1.0), v_72851, j_72849, P15_72841, i_72848, g_72843)), Value(s2_72853)}; call(G.mix3_265, undefined, t172166, uint32_t(3)); }), ({ const Value t172167[] = {Value(f11842(0.0, 1.0, u_72850, (v_72851 - 1.0), j_72849, P15_72841, i_72848, g_72843)), Value(f11842(1.0, 1.0, (u_72850 - 1.0), (v_72851 - 1.0), j_72849, P15_72841, i_72848, g_72843)), Value(s2_72853)}; call(G.mix3_265, undefined, t172167, uint32_t(3)); }), Value(t_72854)}; call(G.mix3_265, undefined, t172165, uint32_t(3)); });
}
// function 73227
Value w11890(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73339 = c.fn->held_()[0]; const Value s1_73340 = c.fn->held_()[1]; const Value ph_73333 = c.fn->held_()[2]; const double ca_73336 = num(c.fn->held_()[3]); const double sa_73337 = num(c.fn->held_()[4]); const Value k_73338 = c.fn->held_()[5];  Value U2_73341 = c[0]; Value Z7_73342 = c[1]; Value lod_73343 = c[2]; 
Value m3_73344 = ({ const Value t172852[] = {add(Value((num(U2_73341) * 0.14)), s0_73339), ({ Value t172853 = add(Value((num(Z7_73342) * 0.14)), s1_73340); add(t172853, Value((num(ph_73333) * 0.004))); })}; call(G.fb_2264, undefined, t172852, uint32_t(2)); }); Value n3_73345 = ({ const Value t172854[] = {add(Value((num(U2_73341) * 0.8)), s1_73340), Value((num(Z7_73342) * 0.8))}; call(G.fb_2264, undefined, t172854, uint32_t(2)); }); double x_73346 = ({ double t172857 = ({ double t172856 = ({ double t172855 = (num(U2_73341) * ca_73336); (t172855 + (num(Z7_73342) * sa_73337)); }); (t172856 + (0.11 * num(m3_73344))); }); (t172857 + (0.02 * num(n3_73345))); }); double y_73347 = ({ double t172859 = ({ double t172858 = ((-num(U2_73341)) * sa_73337); (t172858 + (num(Z7_73342) * ca_73336)); }); (t172859 + (0.11 * num(m3_73344))); }); Value g_73348 = ({ const Value t172860[] = {add(Value(((x_73346 * num(k_73338)) * 0.15)), s0_73339), add(Value(((y_73347 * num(k_73338)) * 0.105)), s1_73340)}; call(G.wo_2265, undefined, t172860, uint32_t(2)); }); Value big4_73349 = ({ const Value t172861[] = {({ Value t172863 = ({ const Value t172862[] = {add(add(Value((num(U2_73341) * 0.15)), s1_73340), Value(0.3)), add(Value((num(Z7_73342) * 0.15)), s0_73339)}; call(G.fb_2264, undefined, t172862, uint32_t(2)); }); add(t172863, Value((0.22 * num(n3_73345)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t172861, uint32_t(3)); }); double q2_73350 = ({ double t172865 = ({ double t172864 = (num(g_73348) - 0.55); (t172864 + (0.2 * num(n3_73345))); }); (t172865 + (0.16 * (num(big4_73349) - 0.6))); });
(void)(G.A_2266 = Value((num(({ const Value t172866[] = {Value(0.5), ({ const Value t172867[] = {Value(q2_73350), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t172867, uint32_t(3)); }), lod_73343}; call(G.mix3_265, undefined, t172866, uint32_t(3)); })) * num(big4_73349))));
(void)(G.H3_2267 = Value((0.06 * q2_73350)));
(void)(G.O_2268 = Value((0.04 + ((0.62 * num(({ const Value t172868[] = {Value(q2_73350), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t172868, uint32_t(3)); }))) * num(lod_73343)))));
return undefined;
}
// begin 74956
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_73772 = c[0]; 
Value k_73773 = ({ const Value t173912 = ({ const Value t173904 = self; ({ const Value t173905[] = {({ const Value t173910 = ({ const Value t173908 = ({ const Value t173906 = global(NM(50), SITE(109480)); ({ const Value t173907[] = {G.START3_2353}; invoke(t173906, NM(71), SITE(109481), t173907, uint32_t(1)); }); }); ({ const Value t173909[] = {Value(function(w11971, "", 1, {self}, 2))}; invoke(t173908, NM(16), SITE(109482), t173909, uint32_t(1)); }); }); ({ const Value t173911[] = {Value(function(w11972, "", 1, {}, 2))}; invoke(t173910, NM(70), SITE(109483), t173911, uint32_t(1)); }); })}; invoke(t173904, NM(1128), SITE(109484), t173905, uint32_t(1)); }); }); truthy(t173912) ? t173912 : TX(12031); }); Value c2_73774 = element(G.COURSE_2352, k_73773);
(void)({ const Value t173917 = ({ Value t173916 = get(c2_73774, NM(60), SITE(109485)); add(t173916, Value((({ double t173915 = ({ Value t173913 = get(c2_73774, NM(129), SITE(109486)); (num(t173913) - num(get(c2_73774, NM(60), SITE(109487)))); }); (t173915 * num(({ const Value t173914 = self; invoke(t173914, NM(1383), SITE(109488), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t173917, SITE(109489)); t173917; });
(void)({ const Value t173918 = self; ({ const Value t173919[] = {k_73773, seconds_73772}; invoke(t173918, NM(639), SITE(109490), t173919, uint32_t(2)); }); });
return undefined;
}
// course 74962
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73778 = c[0]; Value rate_73779 = c[1]; 
double w_73780 = ({ double t173924 = (num(dt_73778) / 3600.0); (t173924 * num(({ const Value t173923[] = {rate_73779, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173923, uint32_t(3)); }))); });
(void)({ const Value t173925 = self; const Value t173927 = get(t173925, NM(3182), SITE(109492)); const Value t173928 = add(t173927, Value(w_73780)); set(t173925, NM(3182), t173928, SITE(109493)); t173928; });
if (({ Value t173929 = get(self, NM(3182), SITE(109494)); less(t173929, get(self, NM(113), SITE(109495)), 0); })) {
{
if ((((equal(get(self, NM(219), SITE(109496)), TX(12033)) || equal(get(self, NM(219), SITE(109497)), TX(12034))) && !truthy(({ const Value t173930 = self; ({ const Value t173931[] = {get(self, NM(219), SITE(109498))}; invoke(t173930, NM(3006), SITE(109499), t173931, uint32_t(1)); }); }))) && less(get(self, NM(125), SITE(109500)), Value(1.0), 3))) {
(void)({ const double t173933 = ({ Value t173932 = get(self, NM(113), SITE(109501)); Jmin(num(t173932), num(add(get(self, NM(3182), SITE(109502)), Value(0.4)))); }); set(self, NM(113), Value(t173933), SITE(109503)); t173933; });
}
return undefined;
}
}
Value k_73781 = ({ const Value t173934 = self; invoke(t173934, NM(2691), SITE(109504), nullptr, uint32_t(0)); }); Value c2_73782 = ({ const Value t173935 = element(G.COURSE_2352, k_73781); truthy(t173935) ? t173935 : get(G.COURSE_2352, NM(3191), SITE(109505)); }); double come_73783 = ({ double t173938 = ({ Value t173937 = get(c2_73782, NM(3122), SITE(109506)); (num(t173937) * (0.8 + (0.5 * num(({ const Value t173936 = self; invoke(t173936, NM(1383), SITE(109507), nullptr, uint32_t(0)); }))))); }); (t173938 * ((equal(get(self, NM(219), SITE(109508)), TX(12033)) || equal(get(self, NM(219), SITE(109509)), TX(12034))) ? 0.8 : 1.0)); });
(void)({ const Value t173944 = ({ Value t173943 = ({ Value t173939 = add(get(self, NM(3182), SITE(109510)), Value(come_73783)); add(t173939, get(c2_73782, NM(60), SITE(109511))); }); add(t173943, Value(({ double t173942 = ({ Value t173940 = get(c2_73782, NM(129), SITE(109512)); (num(t173940) - num(get(c2_73782, NM(60), SITE(109513)))); }); (t173942 * num(({ const Value t173941 = self; invoke(t173941, NM(1383), SITE(109514), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(113), t173944, SITE(109515)); t173944; });
(void)({ const Value t173945 = self; ({ const Value t173946[] = {k_73781, Value(((come_73783 * 3600.0) / num(({ const Value t173947[] = {rate_73779, Value(6.0), Value(16.0)}; call(G.clamp4_264, undefined, t173947, uint32_t(3)); }))))}; invoke(t173945, NM(639), SITE(109516), t173946, uint32_t(2)); }); });
return undefined;
}
// washing 75759
Value w12032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74096 = c[0]; Value e_74097 = c[1]; Value c2_74098 = c[2]; Value P15_74099 = c[3]; Value t_74100 = c[4]; 
double f3_74101 = std::sin(num(({ double t175096 = (num(t_74100) * 9.0); add(Value(t175096), get(e_74097, NM(80), SITE(110533))); }))); double g_74102 = std::sin((num(t_74100) * 6.3));
(void)({ const Value t175097 = c2_74098; ({ const Value t175098[] = {Value(({ double t175099 = (0.5 * std::sin((num(t_74100) * 2.1))); (t175099 + ((num(t_74100) * num(get(e_74097, NM(412), SITE(110534)))) * 0.25)); }))}; invoke(t175097, NM(279), SITE(110535), t175098, uint32_t(1)); }); });
(void)({ const Value t175100 = self; ({ const Value t175101[] = {c2_74098, P15_74099, Value(double(i32((num(get(e_74097, NM(1197), SITE(110536))) * 5.0)) | i32(0.0))), Value(f3_74101), Value(g_74102)}; invoke(t175100, NM(3214), SITE(110537), t175101, uint32_t(5)); }); });
return undefined;
}
// barrel 75818
Value w12036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74124 = c[0]; Value col_74125 = c[1]; Value y_74126 = c[2]; Value t175180 = c[3]; if (t175180.undef()) t175180 = Value(0.0); Value lid6_74127 = t175180; 
(void)({ const Value t175181 = col_74125; set(c2_74124, NM(27), t175181, SITE(110579)); t175181; });
(void)({ const Value t175182 = c2_74124; invoke(t175182, NM(119), SITE(110580), nullptr, uint32_t(0)); });
(void)({ const Value t175183 = c2_74124; ({ const Value t175184[] = {Value((-0.24)), add(y_74126, Value(0.06))}; invoke(t175183, NM(326), SITE(110581), t175184, uint32_t(2)); }); });
(void)({ const Value t175185 = c2_74124; ({ const Value t175186[] = {Value((-0.31)), add(y_74126, Value(1.0))}; invoke(t175185, NM(276), SITE(110582), t175186, uint32_t(2)); }); });
(void)({ const Value t175187 = c2_74124; ({ const Value t175188[] = {Value(0.31), add(y_74126, Value(1.0))}; invoke(t175187, NM(276), SITE(110583), t175188, uint32_t(2)); }); });
(void)({ const Value t175189 = c2_74124; ({ const Value t175190[] = {Value(0.24), add(y_74126, Value(0.06))}; invoke(t175189, NM(276), SITE(110584), t175190, uint32_t(2)); }); });
(void)({ const Value t175191 = c2_74124; invoke(t175191, NM(277), SITE(110585), nullptr, uint32_t(0)); });
(void)({ const Value t175192 = c2_74124; invoke(t175192, NM(204), SITE(110586), nullptr, uint32_t(0)); });
(void)({ const Value t175193 = c2_74124; invoke(t175193, NM(291), SITE(110587), nullptr, uint32_t(0)); });
(void)({ const Value t175194 = c2_74124; invoke(t175194, NM(35), SITE(110588), nullptr, uint32_t(0)); });
(void)({ const Value t175195 = c2_74124; ({ const Value t175196[] = {Value((-0.33)), add(y_74126, Value(1.0))}; invoke(t175195, NM(187), SITE(110589), t175196, uint32_t(2)); }); });
(void)({ const Value t175197 = c2_74124; ({ const Value t175198[] = {Value((num(lid6_74127) * 1.9))}; invoke(t175197, NM(279), SITE(110590), t175198, uint32_t(1)); }); });
(void)({ const Value t175199 = c2_74124; ({ const Value t175200[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175199, NM(46), SITE(110591), t175200, uint32_t(4)); }); });
(void)({ const Value t175201 = c2_74124; invoke(t175201, NM(40), SITE(110592), nullptr, uint32_t(0)); });
(void)({ const Value t175202 = c2_74124; invoke(t175202, NM(119), SITE(110593), nullptr, uint32_t(0)); });
(void)({ const Value t175203 = c2_74124; ({ const Value t175204[] = {Value((-0.2)), add(y_74126, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2380)}; invoke(t175203, NM(275), SITE(110594), t175204, uint32_t(5)); }); });
(void)({ const Value t175205 = c2_74124; invoke(t175205, NM(204), SITE(110595), nullptr, uint32_t(0)); });
(void)({ const Value t175206 = c2_74124; invoke(t175206, NM(291), SITE(110596), nullptr, uint32_t(0)); });
return undefined;
}
// sky 76683
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74508 = c[0]; 
const Value t176428 = K2_74508; needObject(t176428); Value c2_74509 = get(t176428, NM(186), SITE(111561)); Value box11_74510 = get(t176428, NM(476), SITE(111562)); Value right2_74511 = get(t176428, NM(595), SITE(111563)); Value css12_74512 = get(t176428, NM(555), SITE(111564)); Value mixc18_74513 = get(t176428, NM(556), SITE(111565)); Value L5_74514 = get(t176428, NM(207), SITE(111566)); Value yh_74515 = get(t176428, NM(856), SITE(111567)); Value s2_74516 = get(t176428, NM(103), SITE(111568)); Value here3_74517 = get(t176428, NM(501), SITE(111569)); double H7_74518 = (num(yh_74515) - num(get(box11_74510, NM(8), SITE(111570)))); double hide_74519 = ({ double t176432 = (0.96 * num(get(self, NM(1052), SITE(111571)))); double t176433 = (0.8 * num(({ const Value t176429[] = {get(self, NM(3226), SITE(111572)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t176429, uint32_t(3)); }))); double t176434 = (0.97 * num(({ const Value t176430[] = {get(here3_74517, NM(534), SITE(111573)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t176430, uint32_t(3)); }))); Jmax(Jmax(Jmax(t176432, t176433), t176434), (0.5 * num(({ const Value t176431[] = {get(here3_74517, NM(489), SITE(111574)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t176431, uint32_t(3)); })))); });
if ((hide_74519 > 0.02)) {
{
Value g_74521 = ({ const Value t176435 = c2_74509; ({ const Value t176436[] = {Value(0.0), get(box11_74510, NM(8), SITE(111575)), Value(0.0), add(yh_74515, Value(2.0))}; invoke(t176435, NM(301), SITE(111576), t176436, uint32_t(4)); }); });
(void)({ const Value t176437 = g_74521; ({ const Value t176438[] = {Value(0.0), ({ const Value t176439[] = {get(L5_74514, NM(13), SITE(111577)), Value(hide_74519)}; call(css12_74512, undefined, t176439, uint32_t(2)); })}; invoke(t176437, NM(45), SITE(111578), t176438, uint32_t(2)); }); });
(void)({ const Value t176440 = g_74521; ({ const Value t176441[] = {Value(1.0), ({ const Value t176442[] = {get(L5_74514, NM(579), SITE(111579)), Value(hide_74519)}; call(css12_74512, undefined, t176442, uint32_t(2)); })}; invoke(t176440, NM(45), SITE(111580), t176441, uint32_t(2)); }); });
(void)({ const Value t176443 = g_74521; set(c2_74509, NM(27), t176443, SITE(111581)); t176443; });
(void)({ const Value t176444 = c2_74509; ({ const Value t176445[] = {get(box11_74510, NM(7), SITE(111582)), get(box11_74510, NM(8), SITE(111583)), Value((num(right2_74511) - num(get(box11_74510, NM(7), SITE(111584))))), Value((H7_74518 + 2.0))}; invoke(t176444, NM(46), SITE(111585), t176445, uint32_t(4)); }); });
}
}
double h4_74520 = ({ double t176447 = ({ Value t176446 = get(self, NM(834), SITE(111586)); (num(t176446) * (1.0 - num(get(self, NM(1052), SITE(111587))))); }); (t176447 * (1.0 - num(get(here3_74517, NM(534), SITE(111588))))); });
if ((h4_74520 > 0.04)) {
for (Walk t176448(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t176448.next();) { const Value t176449 = listOf(t176448.now()); Value e_74522 = element(t176449, 0.0); Value low9_74523 = element(t176449, 1.0); Value sc_74524 = element(t176449, 2.0); Value al_74525 = element(t176449, 3.0); Value sp_74526 = element(t176449, 4.0);
{
Value y02_74527 = ({ Value t176450 = get(box11_74510, NM(8), SITE(111589)); add(t176450, Value(((H7_74518 * num(low9_74523)) * (0.55 + (0.45 * h4_74520))))); }); double off3_74528 = ({ double t176452 = ({ double t176451 = ((num(s2_74516) * 0.05) * num(sp_74526)); (t176451 - ((num(get(self, NM(1300), SITE(111590))) * 1.6) * num(sp_74526))); }); (t176452 + (900.0 * num(e_74522))); }); Value col_74529 = ({ const Value t176453[] = {({ const Value t176454[] = {get(L5_74514, NM(13), SITE(111591)), get(L5_74514, NM(104), SITE(111592)), Value((0.3 + (0.12 * num(e_74522))))}; call(mixc18_74513, undefined, t176454, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74514, NM(576), SITE(111593)))))}; call(mixc18_74513, undefined, t176453, uint32_t(3)); }); Value g_74530 = ({ const Value t176455 = c2_74509; ({ const Value t176456[] = {Value(0.0), get(box11_74510, NM(8), SITE(111594)), Value(0.0), add(y02_74527, Value(34.0))}; invoke(t176455, NM(301), SITE(111595), t176456, uint32_t(4)); }); });
(void)({ const Value t176457 = g_74530; ({ const Value t176458[] = {Value(0.0), ({ const Value t176459[] = {col_74529, Value((num(al_74525) * h4_74520))}; call(css12_74512, undefined, t176459, uint32_t(2)); })}; invoke(t176457, NM(45), SITE(111596), t176458, uint32_t(2)); }); });
(void)({ const Value t176460 = g_74530; ({ const Value t176461[] = {Value(0.62), ({ const Value t176462[] = {col_74529, Value(((num(al_74525) * h4_74520) * 0.9))}; call(css12_74512, undefined, t176462, uint32_t(2)); })}; invoke(t176460, NM(45), SITE(111597), t176461, uint32_t(2)); }); });
(void)({ const Value t176463 = g_74530; ({ const Value t176464[] = {Value(1.0), ({ const Value t176465[] = {col_74529, Value(0.0)}; call(css12_74512, undefined, t176465, uint32_t(2)); })}; invoke(t176463, NM(45), SITE(111598), t176464, uint32_t(2)); }); });
(void)({ const Value t176466 = g_74530; set(c2_74509, NM(27), t176466, SITE(111599)); t176466; });
(void)({ const Value t176467 = c2_74509; invoke(t176467, NM(119), SITE(111600), nullptr, uint32_t(0)); });
double x02_74531 = ({ double t176468 = (num(get(box11_74510, NM(7), SITE(111601))) - 12.0); (t176468 - Jmod((Jmod(num(add(get(box11_74510, NM(7), SITE(111602)), Value(off3_74528))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t176469 = c2_74509; ({ const Value t176470[] = {Value(x02_74531), get(box11_74510, NM(8), SITE(111603))}; invoke(t176469, NM(326), SITE(111604), t176470, uint32_t(2)); }); });
{ double x_74532 = x02_74531;
for (; ({ double t176472 = x_74532; less(Value(t176472), add(right2_74511, Value(12.0)), 2); }); (void)(x_74532 = (x_74532 + 12.0))) {
{
double u_74533 = ((x_74532 + off3_74528) / num(sc_74524));
(void)({ const Value t176473 = c2_74509; ({ const Value t176474[] = {Value(x_74532), Value(({ double t176480 = ({ double t176478 = ({ double t176476 = (num(y02_74527) - 14.0); (t176476 + (34.0 * std::fabs(num(({ const Value t176475[] = {Value(61.0), e_74522, Value(u_74533)}; call(G.noise_269, undefined, t176475, uint32_t(3)); }))))); }); (t176478 + (15.0 * std::fabs(num(({ const Value t176477[] = {Value(62.0), e_74522, Value((u_74533 * 2.7))}; call(G.noise_269, undefined, t176477, uint32_t(3)); }))))); }); (t176480 + (4.0 * num(({ const Value t176479[] = {Value(63.0), e_74522, Value((u_74533 * 7.0))}; call(G.noise_269, undefined, t176479, uint32_t(3)); })))); }))}; invoke(t176473, NM(276), SITE(111605), t176474, uint32_t(2)); }); });
}
} }
(void)({ const Value t176481 = c2_74509; ({ const Value t176482[] = {add(right2_74511, Value(12.0)), get(box11_74510, NM(8), SITE(111606))}; invoke(t176481, NM(276), SITE(111607), t176482, uint32_t(2)); }); });
(void)({ const Value t176483 = c2_74509; invoke(t176483, NM(277), SITE(111608), nullptr, uint32_t(0)); });
(void)({ const Value t176484 = c2_74509; invoke(t176484, NM(204), SITE(111609), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t176485 = self; ({ const Value t176486[] = {K2_74508}; invoke(t176485, NM(1483), SITE(111610), t176486, uint32_t(1)); }); });
return undefined;
}
// flood 76996
Value w12132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74788 = c[0]; Value R6_74789 = c[1]; 
const Value t176925 = K2_74788; needObject(t176925); Value c2_74790 = get(t176925, NM(186), SITE(111996)); Value css12_74791 = get(t176925, NM(555), SITE(111997)); Value mixc18_74792 = get(t176925, NM(556), SITE(111998)); Value L5_74793 = get(t176925, NM(207), SITE(111999)); Value PX_74794 = get(t176925, NM(592), SITE(112000)); Value PY_74795 = get(t176925, NM(593), SITE(112001)); Value world_74796 = get(t176925, NM(500), SITE(112002)); Value f3_74797 = get(t176925, NM(116), SITE(112003)); Value dz_74798 = get(t176925, NM(587), SITE(112004)); Value WHITE36_74799 = get(t176925, NM(1225), SITE(112005)); Value time_74800 = get(t176925, NM(502), SITE(112006)); Value l_74801 = ({ const Value t176928 = ({ const Value t176926 = get(self, NM(997), SITE(112007)); ({ const Value t176927[] = {Value((num(get(K2_74788, NM(498), SITE(112008))) - 90.0)), add(get(K2_74788, NM(499), SITE(112009)), Value(90.0))}; invoke(t176926, NM(1978), SITE(112010), t176927, uint32_t(2)); }); }); set(self, NM(1977), t176928, SITE(112011)); t176928; });
if (!truthy(lengthOf(l_74801, SITE(112012)))) {
return undefined;
}
for (Walk t176929(l_74801); t176929.next();) { Value q2_74802 = t176929.now();
{
if ((({ Value t176930 = get(q2_74802, NM(428), SITE(112013)); less(t176930, get(K2_74788, NM(498), SITE(112014)), 0); }) || ({ Value t176931 = get(q2_74802, NM(123), SITE(112015)); less(t176931, get(K2_74788, NM(499), SITE(112016)), 1); }))) {
continue;
}
Value back6_74803 = add(get(R6_74789, NM(1593), SITE(112017)), Value(9.0)); double low9_74804 = 23.0; Value y02_74805 = ({ const Value t176932[] = {get(q2_74802, NM(13), SITE(112018)), back6_74803}; call(PY_74795, undefined, t176932, uint32_t(2)); }); Value y12_74806 = ({ const Value t176933[] = {get(q2_74802, NM(13), SITE(112019)), Value(low9_74804)}; call(PY_74795, undefined, t176933, uint32_t(2)); }); Value g_74807 = ({ const Value t176934 = c2_74790; ({ const Value t176935[] = {Value(0.0), y02_74805, Value(0.0), y12_74806}; invoke(t176934, NM(301), SITE(112020), t176935, uint32_t(4)); }); }); Value mud_74808 = ({ const Value t176936[] = {({ const Value t176937 = L5_74793; ({ const Value t176938[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t176937, NM(193), SITE(112021), t176938, uint32_t(1)); }); }), get(L5_74793, NM(579), SITE(112022)), Value(0.3)}; call(mixc18_74792, undefined, t176936, uint32_t(3)); });
(void)({ const Value t176939 = g_74807; ({ const Value t176940[] = {Value(0.0), ({ const Value t176941[] = {({ const Value t176942[] = {get(L5_74793, NM(579), SITE(112023)), WHITE36_74799, Value((0.12 * num(get(L5_74793, NM(576), SITE(112024)))))}; call(mixc18_74792, undefined, t176942, uint32_t(3)); }), Value(0.95)}; call(css12_74791, undefined, t176941, uint32_t(2)); })}; invoke(t176939, NM(45), SITE(112025), t176940, uint32_t(2)); }); });
(void)({ const Value t176943 = g_74807; ({ const Value t176944[] = {Value(0.45), ({ const Value t176945[] = {({ const Value t176946[] = {mud_74808, get(L5_74793, NM(579), SITE(112026)), Value(0.45)}; call(mixc18_74792, undefined, t176946, uint32_t(3)); }), Value(0.94)}; call(css12_74791, undefined, t176945, uint32_t(2)); })}; invoke(t176943, NM(45), SITE(112027), t176944, uint32_t(2)); }); });
(void)({ const Value t176947 = g_74807; ({ const Value t176948[] = {Value(0.66), ({ const Value t176949[] = {mud_74808, Value(0.88)}; call(css12_74791, undefined, t176949, uint32_t(2)); })}; invoke(t176947, NM(45), SITE(112028), t176948, uint32_t(2)); }); });
(void)({ const Value t176950 = g_74807; ({ const Value t176951[] = {Value(1.0), ({ const Value t176952[] = {mud_74808, Value(0.0)}; call(css12_74791, undefined, t176952, uint32_t(2)); })}; invoke(t176950, NM(45), SITE(112029), t176951, uint32_t(2)); }); });
Value a2_74809 = get(q2_74802, NM(123), SITE(112030)); Value b_74810 = get(q2_74802, NM(428), SITE(112031)); double e_74811 = 5.0;
(void)({ const Value t176953 = c2_74790; invoke(t176953, NM(119), SITE(112032), nullptr, uint32_t(0)); });
(void)({ const Value t176954 = c2_74790; ({ const Value t176955[] = {({ const Value t176956[] = {a2_74809, Value(32.0)}; call(PX_74794, undefined, t176956, uint32_t(2)); }), ({ const Value t176957[] = {get(q2_74802, NM(13), SITE(112033)), Value(32.0)}; call(PY_74795, undefined, t176957, uint32_t(2)); })}; invoke(t176954, NM(326), SITE(112034), t176955, uint32_t(2)); }); });
(void)({ const Value t176958 = c2_74790; ({ const Value t176959[] = {({ const Value t176960[] = {add(a2_74809, Value(e_74811)), back6_74803}; call(PX_74794, undefined, t176960, uint32_t(2)); }), y02_74805, ({ const Value t176961[] = {add(a2_74809, Value((e_74811 * 3.0))), back6_74803}; call(PX_74794, undefined, t176961, uint32_t(2)); }), y02_74805}; invoke(t176958, NM(327), SITE(112035), t176959, uint32_t(4)); }); });
(void)({ const Value t176962 = c2_74790; ({ const Value t176963[] = {({ const Value t176964[] = {Value((num(b_74810) - (e_74811 * 3.0))), back6_74803}; call(PX_74794, undefined, t176964, uint32_t(2)); }), y02_74805}; invoke(t176962, NM(276), SITE(112036), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = c2_74790; ({ const Value t176966[] = {({ const Value t176967[] = {Value((num(b_74810) - e_74811)), back6_74803}; call(PX_74794, undefined, t176967, uint32_t(2)); }), y02_74805, ({ const Value t176968[] = {b_74810, Value(32.0)}; call(PX_74794, undefined, t176968, uint32_t(2)); }), ({ const Value t176969[] = {get(q2_74802, NM(13), SITE(112037)), Value(32.0)}; call(PY_74795, undefined, t176969, uint32_t(2)); })}; invoke(t176965, NM(327), SITE(112038), t176966, uint32_t(4)); }); });
(void)({ const Value t176970 = c2_74790; ({ const Value t176971[] = {({ const Value t176972[] = {Value((num(b_74810) - e_74811)), Value(low9_74804)}; call(PX_74794, undefined, t176972, uint32_t(2)); }), y12_74806, ({ const Value t176973[] = {Value((num(b_74810) - (e_74811 * 3.0))), Value(low9_74804)}; call(PX_74794, undefined, t176973, uint32_t(2)); }), y12_74806}; invoke(t176970, NM(327), SITE(112039), t176971, uint32_t(4)); }); });
(void)({ const Value t176974 = c2_74790; ({ const Value t176975[] = {({ const Value t176976[] = {add(a2_74809, Value((e_74811 * 3.0))), Value(low9_74804)}; call(PX_74794, undefined, t176976, uint32_t(2)); }), y12_74806}; invoke(t176974, NM(276), SITE(112040), t176975, uint32_t(2)); }); });
(void)({ const Value t176977 = c2_74790; ({ const Value t176978[] = {({ const Value t176979[] = {add(a2_74809, Value(e_74811)), Value(low9_74804)}; call(PX_74794, undefined, t176979, uint32_t(2)); }), y12_74806, ({ const Value t176980[] = {a2_74809, Value(32.0)}; call(PX_74794, undefined, t176980, uint32_t(2)); }), ({ const Value t176981[] = {get(q2_74802, NM(13), SITE(112041)), Value(32.0)}; call(PY_74795, undefined, t176981, uint32_t(2)); })}; invoke(t176977, NM(327), SITE(112042), t176978, uint32_t(4)); }); });
(void)({ const Value t176982 = g_74807; set(c2_74790, NM(27), t176982, SITE(112043)); t176982; });
(void)({ const Value t176983 = c2_74790; invoke(t176983, NM(204), SITE(112044), nullptr, uint32_t(0)); });
(void)({ const Value t176984 = c2_74790; invoke(t176984, NM(119), SITE(112045), nullptr, uint32_t(0)); });
{ double i_74812 = 0.0;
for (; (i_74812 < 26.0); (i_74812 = (i_74812 + 1.0))) {
{
Value z_74813 = ({ const Value t176986[] = {Value((low9_74804 + 1.0)), Value((num(back6_74803) - 1.0)), ({ const Value t176987[] = {Value(5.0), Value(i_74812)}; call(G.hash_268, undefined, t176987, uint32_t(2)); })}; call(G.mix3_265, undefined, t176986, uint32_t(3)); }); Value X_74814 = ({ Value t176991 = ({ const Value t176988[] = {add(a2_74809, Value(6.0)), Value((num(b_74810) - 6.0)), ({ const Value t176989[] = {Value(6.0), Value(i_74812)}; call(G.hash_268, undefined, t176989, uint32_t(2)); })}; call(G.mix3_265, undefined, t176988, uint32_t(3)); }); add(t176991, Value((std::sin(({ double t176990 = (num(time_74800) * 0.7); (t176990 + i_74812); })) * 0.8))); }); double w_74815 = ({ double t176993 = ((0.5 + (1.4 * num(({ const Value t176992[] = {Value(7.0), Value(i_74812)}; call(G.hash_268, undefined, t176992, uint32_t(2)); })))) * num(f3_74797)); (t176993 / num(add(z_74813, dz_74798))); }); Value x_74816 = ({ const Value t176994[] = {X_74814, z_74813}; call(PX_74794, undefined, t176994, uint32_t(2)); }); Value y_74817 = ({ const Value t176995[] = {get(q2_74802, NM(13), SITE(112046)), z_74813}; call(PY_74795, undefined, t176995, uint32_t(2)); });
(void)({ const Value t176996 = c2_74790; ({ const Value t176997[] = {Value((num(x_74816) - w_74815)), y_74817}; invoke(t176996, NM(326), SITE(112047), t176997, uint32_t(2)); }); });
(void)({ const Value t176998 = c2_74790; ({ const Value t176999[] = {x_74816, Value((num(y_74817) - 0.9)), add(x_74816, Value(w_74815)), y_74817}; invoke(t176998, NM(327), SITE(112048), t176999, uint32_t(4)); }); });
}
} }
(void)({ const Value t177002 = ({ const Value t177000[] = {({ const Value t177001[] = {get(L5_74793, NM(579), SITE(112049)), WHITE36_74799, Value(0.5)}; call(mixc18_74792, undefined, t177001, uint32_t(3)); }), Value(0.4)}; call(css12_74791, undefined, t177000, uint32_t(2)); }); set(c2_74790, NM(289), t177002, SITE(112050)); t177002; });
(void)({ const double t177003 = 0.8; set(c2_74790, NM(290), Value(t177003), SITE(112051)); t177003; });
(void)({ const Value t177004 = c2_74790; invoke(t177004, NM(291), SITE(112052), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78263
Value w12246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75679 = c[0]; 
return ({ const Value t178754[] = {p2_75679, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178754, uint32_t(5)); });
}
// function 78354
Value w12270(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75720 = c.fn->held_()[0]; const Value r4_75719 = c.fn->held_()[1];  Value __75721 = c[0]; Value i_75722 = c[1]; 
return listed({Value((std::cos(((num(i_75722) * num(G.TAU30_2469)) / num(n3_75720))) * num(r4_75719))), Value((std::sin(((num(i_75722) * num(G.TAU30_2469)) / num(n3_75720))) * num(r4_75719)))});
}
// ridge2 78649
Value w12304(const Call& c) { (void)c;     Value p_75828 = c[0]; Value a2_75829 = c[1]; Value b_75830 = c[2]; Value t179088 = c[3]; if (t179088.undef()) t179088 = Value(0.0); Value t_75831 = t179088; 
{ Value x_75832 = a2_75829; double n3_75833 = 0.0;
for (; less(x_75832, b_75830, 0); (void)(x_75832 = add(x_75832, Value(0.3))), (n3_75833 = (n3_75833 + 1.0))) {
{
(void)({ const Value t179090 = p_75828; ({ const Value t179091[] = {glue({TX(89), Value((num(x_75832) - 0.2)), TX(4229), x_75832, TX(67), Value((0.1 + (0.03 * std::sin((n3_75833 * 5.0))))), TX(67), add(x_75832, Value(0.2)), TX(12301)}), (truthy(double(i32(n3_75833) & i32(1.0))) ? TX(12280) : TX(12302)), Value(0.0)}; invoke(t179090, NM(550), SITE(113494), t179091, uint32_t(3)); }); });
if (truthy(Jmod(n3_75833, 3.0))) {
for (Walk t179092(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179092.next();) { Value d_75834 = t179092.now();
(void)({ const Value t179093 = p_75828; ({ const Value t179094[] = {add(x_75832, d_75834), Value((0.06 + (0.02 * std::sin(({ double t179095 = n3_75833; (t179095 + (num(d_75834) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179097 = listed({TX(12238), TX(4660), TX(12283)}); element(t179097, Jmod(({ double t179096 = n3_75833; (t179096 + (less(d_75834, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12303), Value(0.006)}; invoke(t179093, NM(549), SITE(113495), t179094, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179098 = p_75828; ({ const Value t179099[] = {x_75832, Value(0.02), Value(function(w12305, "", 1, {}, 2))}; invoke(t179098, NM(664), SITE(113496), t179099, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mixc2 78785
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75888 = c[0]; Value b_75889 = c[1]; Value t_75890 = c[2]; 
return listed({({ const Value t179236[] = {element(a2_75888, 0.0), element(b_75889, 0.0), t_75890}; call(G.mix3_265, undefined, t179236, uint32_t(3)); }), ({ const Value t179237[] = {element(a2_75888, 1.0), element(b_75889, 1.0), t_75890}; call(G.mix3_265, undefined, t179237, uint32_t(3)); }), ({ const Value t179238[] = {element(a2_75888, 2.0), element(b_75889, 2.0), t_75890}; call(G.mix3_265, undefined, t179238, uint32_t(3)); })});
}
// kept8 80902
Value w12439(const Call& c) { (void)c;     Value K2_76481 = c[0]; Value key7_76482 = c[1]; Value x_76483 = c[2]; Value y_76484 = c[3]; Value m3_76485 = c[4]; Value box11_76486 = c[5]; Value paint4_76487 = c[6]; Value mk_76488 = c[7]; 
return (truthy(get(K2_76481, NM(400), SITE(114210))) ? ({ const Value t180296 = K2_76481; ({ const Value t180297[] = {key7_76482, x_76483, y_76484, m3_76485, box11_76486, paint4_76487, mk_76488}; invoke(t180296, NM(400), SITE(114209), t180297, uint32_t(7)); }); }) : ({ const Value t180298[] = {K2_76481, ({ const Value t180299[] = {K2_76481}; call(mk_76488, undefined, t180299, uint32_t(1)); })}; call(paint4_76487, undefined, t180298, uint32_t(2)); }));
}
// gorgeAt 81309
Value w12454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76594 = c[0]; Value z_76595 = c[1]; Value side8_76596 = c[2]; 
double id_76597 = double(i32(num(get(b_76594, NM(103), SITE(114407)))) | i32(0.0)); double half6_76598 = ({ double t180579 = (num(get(b_76594, NM(85), SITE(114408))) / 2.0); (t180579 + ((num(z_76595) - 60.0) * 0.06)); }); double sg_76599 = (less(side8_76596, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76600 = (less(side8_76596, Value(0.0), 1) ? Value((num(z_76595) - 13.0)) : z_76595); Value far8_76601 = ({ const Value t180580[] = {zz_76600, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t180580, uint32_t(3)); }); double lz_76602 = std::log(Jmax(20.0, num(zz_76600))); Value l_76603 = listed({({ const Value t180581 = self; ({ const Value t180582[] = {b_76594, z_76595, side8_76596}; invoke(t180581, NM(245), SITE(114409), t180582, uint32_t(3)); }); })});
for (Walk t180583(listed({Value(0.0), Value(10.0)})); t180583.next();) { Value e_76604 = t180583.now();
{

(void)({ const Value t180584 = l_76603; ({ const Value t180585[] = {Value(({ double t180594 = (half6_76598 * (1.0 + (num(far8_76601) * ({ double t180590 = ({ double t180588 = (0.14 + (0.3 * num(({ const Value t180586[] = {z_76595, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t180586, uint32_t(3)); })))); (t180588 + (0.34 * num(({ const Value t180587[] = {Value(id_76597), f12455(0.0, sg_76599, e_76604), Value((lz_76602 * 2.6))}; call(G.noise_269, undefined, t180587, uint32_t(3)); })))); }); (t180590 + (0.24 * num(({ const Value t180589[] = {Value(id_76597), f12455(1.0, sg_76599, e_76604), Value((lz_76602 * 6.5))}; call(G.noise_269, undefined, t180589, uint32_t(3)); })))); })))); (t180594 + ({ Value t180593 = ({ const Value t180591[] = {zz_76600, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t180591, uint32_t(3)); }); (num(t180593) * (2.5 + (5.0 * num(({ const Value t180592[] = {Value(id_76597), f12455(9.0, sg_76599, e_76604), Value((num(zz_76600) / 13.0))}; call(G.noise_269, undefined, t180592, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t180595[] = {Value(id_76597), f12455(4.0, sg_76599, e_76604), Value((lz_76602 * 3.4))}; call(G.noise_269, undefined, t180595, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t180596[] = {Value(id_76597), f12455(5.0, sg_76599, e_76604), Value((lz_76602 * 4.2))}; call(G.noise_269, undefined, t180596, uint32_t(3)); })))))}; invoke(t180584, NM(2), SITE(114410), t180585, uint32_t(3)); }); });
}
}
for (Walk t180597(listed({Value(0.0), Value(10.0)})); t180597.next();) { Value e_76607 = t180597.now();
{
(void)({ const Value t180598 = l_76603; ({ const Value t180599[] = {Value(({ double t180602 = (0.4 * num(({ const Value t180600[] = {Value(id_76597), add(Value((1742.0 + sg_76599)), e_76607), Value((num(zz_76600) / 70.0))}; call(G.noise_269, undefined, t180600, uint32_t(3)); }))); (t180602 + (((less(({ const Value t180601[] = {Value(id_76597), add(Value((1744.0 + sg_76599)), e_76607)}; call(G.hash_268, undefined, t180601, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76600)) / 62.0)); }))}; invoke(t180598, NM(2), SITE(114411), t180599, uint32_t(1)); }); });
{ double q2_76608 = 0.0;
for (; (q2_76608 < 6.0); (q2_76608 = (q2_76608 + 1.0))) {
(void)({ const Value t180604 = l_76603; ({ const Value t180605[] = {({ const Value t180606[] = {({ const Value t180607[] = {Value(id_76597), ({ Value t180608 = add(Value((1743.0 + sg_76599)), e_76607); add(t180608, Value(double(i32(q2_76608) & i32(3.0)))); }), Value(({ double t180609 = (num(zz_76600) / 31.0); (t180609 + (q2_76608 * 9.7)); }))}; call(G.noise_269, undefined, t180607, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t180606, uint32_t(3)); })}; invoke(t180604, NM(2), SITE(114412), t180605, uint32_t(1)); }); });
} }
}
}
return l_76603;
}
// valley 81331
Value w12457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76610 = c[0]; Value z_76611 = c[1]; Value t180615 = c[2]; if (t180615.undef()) t180615 = Value(0.0); Value side8_76612 = t180615; 
Value d_76613 = (truthy(get(get(get(self, NM(4), SITE(114420)), NM(104), SITE(114421)), NM(64), SITE(114422))) ? ({ const Value t180616 = self; ({ const Value t180617[] = {X_76610, z_76611}; invoke(t180616, NM(3254), SITE(114419), t180617, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(483), SITE(114423)))) {
return d_76613;
}
Value w_76614 = get(self, NM(4), SITE(114424));
if ((({ Value t180618 = get(self, NM(2863), SITE(114425)); equal(t180618, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76610) - num(get(self, NM(2863), SITE(114426))))) > 2000.0))) {
{
(void)({ const Value t180619 = X_76610; set(self, NM(2863), t180619, SITE(114427)); t180619; });
(void)({ const Value t180622 = ({ const Value t180620 = w_76614; ({ const Value t180621[] = {Value((num(X_76610) - 5200.0)), add(X_76610, Value(5200.0)), TX(495)}; invoke(t180620, NM(100), SITE(114428), t180621, uint32_t(3)); }); }); set(self, NM(3255), t180622, SITE(114429)); t180622; });
}
}
for (Walk t180623(get(self, NM(3255), SITE(114430))); t180623.next();) { Value b_76615 = t180623.now();
{
if (truthy(get(b_76615, NM(137), SITE(114431)))) {
{
if (less(z_76611, Value(2600.0), 1)) {
continue;
}
double e2_76625 = ({ double t180624 = (num(X_76610) - num(get(b_76615, NM(103), SITE(114432)))); Jmin(t180624, (num(get(b_76615, NM(101), SITE(114433))) - num(X_76610))); });
if ((e2_76625 > 0.0)) {
(void)(d_76613 = Value(({ Value t180630 = d_76613; Jmax(num(t180630), ({ double t180629 = ({ Value t180627 = get(b_76615, NM(718), SITE(114434)); Jmax(num(t180627), num(add(({ const Value t180625 = w_76614; ({ const Value t180626[] = {X_76610}; invoke(t180625, NM(42), SITE(114435), t180626, uint32_t(1)); }); }), Value(2.5)))); }); (t180629 * num(({ const Value t180628[] = {Value(e2_76625), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t180628, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_76611, Value(2600.0), 1)) {
continue;
}
Value f3_76616 = ({ const Value t180631 = self; ({ const Value t180632[] = {b_76615, X_76610, z_76611, side8_76612}; invoke(t180631, NM(3256), SITE(114436), t180632, uint32_t(4)); }); });
if (less(f3_76616, Value(0.0), 2)) {
continue;
}
double e_76617 = ({ double t180633 = (num(X_76610) - num(get(b_76615, NM(103), SITE(114437)))); Jmin(t180633, (num(get(b_76615, NM(101), SITE(114438))) - num(X_76610))); }); double off3_76618 = Jmax(0.0, (num(z_76611) - (less(side8_76612, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_76619 = get(w_76614, NM(492), SITE(114439)); Value free4_76620 = ({ const Value t180634[] = {Value(off3_76618), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t180634, uint32_t(3)); }); Value rib_76622 = ((off3_76618 > 3.5) ? ({ Value t180637 = ({ const Value t180635[] = {sd_76619, add(Value(2651.0), side8_76612), Value((num(add(X_76610, Value((0.3 * off3_76618)))) / 31.0))}; call(G.noise_269, undefined, t180635, uint32_t(3)); }); add(t180637, Value((0.45 * num(({ const Value t180636[] = {sd_76619, add(Value(2654.0), side8_76612), Value(((num(X_76610) - (0.4 * off3_76618)) / 13.0))}; call(G.noise_269, undefined, t180636, uint32_t(3)); }))))); }) : Value(0.0)); double toe_76623 = (3.5 + (4.0 * num(({ const Value t180638[] = {rib_76622, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t180638, uint32_t(3)); })))); double most2_76624 = ({ double t180649 = ({ double t180643 = (Jmax(0.0, (off3_76618 - toe_76623)) * ({ double t180641 = (1.3 - (0.22 * num(({ const Value t180639[] = {rib_76622, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t180639, uint32_t(3)); })))); (t180641 - (0.55 * num(({ const Value t180640[] = {rib_76622, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t180640, uint32_t(3)); })))); })); (t180643 + ((e_76617 > 0.0) ? (1.2 * (1.0 - num(({ const Value t180642[] = {Value(off3_76618), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180642, uint32_t(3)); })))) : 0.0)); }); (t180649 + ({ double t180648 = f12458(((e_76617 + (num(free4_76620) * (({ double t180646 = (7.0 * num(({ const Value t180644[] = {sd_76619, add(Value(2657.0), side8_76612), Value((num(z_76611) / 19.0))}; call(G.noise_269, undefined, t180644, uint32_t(3)); }))); (t180646 + (3.0 * num(({ const Value t180645[] = {sd_76619, add(Value(2660.0), side8_76612), Value((num(z_76611) / 7.0))}; call(G.noise_269, undefined, t180645, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_76620); (t180648 * num(({ const Value t180647[] = {Value(2.4), Value(2.0), free4_76620}; call(G.mix3_265, undefined, t180647, uint32_t(3)); }))); })); });
(void)(d_76613 = Value(({ Value t180652 = d_76613; Jmax(num(t180652), Jmin(most2_76624, ({ double t180651 = (num(get(b_76615, NM(718), SITE(114440))) * num(f3_76616)); (t180651 * (1.0 - num(({ const Value t180650[] = {z_76611, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t180650, uint32_t(3)); })))); }))); })));
}
}
return d_76613;
}
// species 88626
Value w12716(const Call& c) { (void)c;     Value r4_78104 = c[0]; 
return (less(r4_78104, Value(0.8), 0) ? listed({TX(1982), Value(10.0), Value(21.0)}) : (less(r4_78104, Value(0.88), 0) ? listed({TX(537), Value(8.0), Value(16.0)}) : (less(r4_78104, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))));
}
// one6 88685
Value w12729(const Call& c) { (void)c;     Value K2_78119 = c[0]; Value q2_78120 = c[1]; Value d_78121 = c[2]; Value o_78122 = c[3]; Value t184094 = c[4]; if (t184094.undef()) t184094 = Value(0.0); Value i_78123 = t184094; 
return ({ const Value t184095 = K2_78119; ({ const Value t184096[] = {add(get(q2_78120, NM(103), SITE(116599)), d_78121), get(q2_78120, NM(493), SITE(116600)), ({ Obj* t184097 = object(2); copyInto(t184097, ({ const Value t184098 = K2_78119; ({ const Value t184099[] = {add(Value((num(get(q2_78120, NM(495), SITE(116601))) * 3.0)), i_78123)}; invoke(t184098, NM(631), SITE(116602), t184099, uint32_t(1)); }); })); copyInto(t184097, o_78122); Value{t184097}; })}; invoke(t184095, NM(505), SITE(116603), t184096, uint32_t(3)); }); });
}
// postbus 89059
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78349 = c[0]; Value q2_78350 = c[1]; Value T6_78351 = c[2]; 
(void)({ const Value t184580 = K2_78349; ({ const Value t184581[] = {made(SHAPE(1553), {TX(2191), get(q2_78350, NM(103), SITE(116871)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78349, NM(207), SITE(116872)), NM(630), SITE(116873)), Value(1.0), 1))}), get(q2_78350, NM(493), SITE(116874)), Value(function(w12769, "", 1, {K2_78349, q2_78350}, 2))}; invoke(t184580, NM(1596), SITE(116875), t184581, uint32_t(3)); }); });
if (truthy(({ const Value t184582[] = {K2_78349}; call(G.out4_2789, undefined, t184582, uint32_t(1)); }))) {
{ double e_78353 = 0.0;
for (; (e_78353 < 4.0); (e_78353 = (e_78353 + 1.0))) {
(void)({ const Value t184584[] = {K2_78349, q2_78350, Value((7.2 + (e_78353 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_78353) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78353) & i32(1.0))) ? TX(511) : TX(1389))}), Value(e_78353)}; call(G.one6_2792, undefined, t184584, uint32_t(5)); });
} }
}
return undefined;
}
// drivein 90626
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78974 = c[0]; Value i_78975 = c[1]; Value T6_78976 = c[2]; 
const Value t186186 = T6_78976; needObject(t186186); Value r4_78977 = get(t186186, NM(61), SITE(117764)); const Value t186187 = K2_78974; needObject(t186187); Value c2_78978 = get(t186187, NM(186), SITE(117765)); Value css12_78979 = get(t186187, NM(555), SITE(117766)); Value L5_78980 = get(t186187, NM(207), SITE(117767)); Value time_78981 = get(t186187, NM(502), SITE(117768)); Value P15_78982 = ({ const Value t186188[] = {K2_78974, get(T6_78976, NM(477), SITE(117769)), add(get(T6_78976, NM(8), SITE(117770)), Value(1.0)), get(T6_78976, NM(302), SITE(117771)), get(T6_78976, NM(49), SITE(117772))}; call(G.pen4_2825, undefined, t186188, uint32_t(5)); }); double W9_78983 = 24.0; double H7_78984 = 11.0; double b_78985 = 5.0; double on14_78986 = ({ Value t186190 = ({ const Value t186189[] = {get(L5_78980, NM(65), SITE(117773)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186189, uint32_t(3)); }); (num(t186190) * (less(get(get(K2_78974, NM(501), SITE(117774)), NM(489), SITE(117775)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186191 = 0.9; set(c2_78978, NM(290), Value(t186191), SITE(117776)); t186191; });
(void)({ const Value t186192 = P15_78982; ({ const Value t186193[] = {({ const Value t186196 = ({ const Value t186194 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186195[] = {Value(function(w12895, "", 1, {Value(b_78985)}, 2))}; invoke(t186194, NM(16), SITE(117777), t186195, uint32_t(1)); }); }); ({ const Value t186197[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_78985)})}), listed({listed({Value(5.0), Value(b_78985)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186196, NM(358), SITE(117778), t186197, uint32_t(1)); }); }), get(T6_78976, NM(49), SITE(117779)), Value(1.0)}; invoke(t186192, NM(210), SITE(117780), t186193, uint32_t(3)); }); });
(void)({ const Value t186198 = P15_78982; ({ const Value t186199[] = {Value(((-W9_78983) / 2.0)), Value(b_78985), Value(W9_78983), Value(H7_78984), (truthy(on14_78986) ? ({ const Value t186200[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_78979, undefined, t186200, uint32_t(1)); }) : ({ const Value t186201 = T6_78976; ({ const Value t186202[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186201, NM(559), SITE(117781), t186202, uint32_t(1)); }); }))}; invoke(t186198, NM(476), SITE(117782), t186199, uint32_t(5)); }); });
if ((on14_78986 > 0.05)) {
{
(void)({ const Value t186203 = c2_78978; invoke(t186203, NM(35), SITE(117783), nullptr, uint32_t(0)); });
(void)({ const Value t186204 = c2_78978; invoke(t186204, NM(119), SITE(117784), nullptr, uint32_t(0)); });
(void)({ const Value t186205 = c2_78978; ({ const Value t186206[] = {add(({ const Value t186207 = P15_78982; ({ const Value t186208[] = {Value(((-W9_78983) / 2.0))}; invoke(t186207, NM(477), SITE(117785), t186208, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186209 = P15_78982; ({ const Value t186210[] = {Value((b_78985 + H7_78984))}; invoke(t186209, NM(560), SITE(117786), t186210, uint32_t(1)); }); }), Value(1.0)), Value(((W9_78983 * num(get(T6_78976, NM(302), SITE(117787)))) - 2.0)), Value(((H7_78984 * num(get(T6_78976, NM(302), SITE(117788)))) - 2.0))}; invoke(t186205, NM(120), SITE(117789), t186206, uint32_t(4)); }); });
(void)({ const Value t186211 = c2_78978; invoke(t186211, NM(121), SITE(117790), nullptr, uint32_t(0)); });
Value n3_78988 = ({ double t186212 = std::floor((num(time_78981) / 7.0)); add(Value(t186212), get(i_78975, NM(492), SITE(117791))); }); double k_78989 = Jmod(num(n3_78988), 4.0); double u_78990 = Jmod((num(time_78981) / 7.0), 1.0); Value g_78991 = ({ const Value t186213 = c2_78978; ({ const Value t186214[] = {Value(0.0), ({ const Value t186215 = P15_78982; ({ const Value t186216[] = {Value((b_78985 + H7_78984))}; invoke(t186215, NM(560), SITE(117792), t186216, uint32_t(1)); }); }), Value(0.0), ({ const Value t186217 = P15_78982; ({ const Value t186218[] = {Value(b_78985)}; invoke(t186217, NM(560), SITE(117793), t186218, uint32_t(1)); }); })}; invoke(t186213, NM(301), SITE(117794), t186214, uint32_t(4)); }); }); Value col_78992 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_78989);
(void)({ const Value t186219 = g_78991; ({ const Value t186220[] = {Value(0.0), ({ const Value t186221[] = {element(col_78992, 0.0), Value(on14_78986)}; call(css12_78979, undefined, t186221, uint32_t(2)); })}; invoke(t186219, NM(45), SITE(117795), t186220, uint32_t(2)); }); });
(void)({ const Value t186222 = g_78991; ({ const Value t186223[] = {Value(1.0), ({ const Value t186224[] = {element(col_78992, 1.0), Value(on14_78986)}; call(css12_78979, undefined, t186224, uint32_t(2)); })}; invoke(t186222, NM(45), SITE(117796), t186223, uint32_t(2)); }); });
(void)({ const Value t186225 = g_78991; set(c2_78978, NM(27), t186225, SITE(117797)); t186225; });
(void)({ const Value t186226 = c2_78978; ({ const Value t186227[] = {({ const Value t186228 = P15_78982; ({ const Value t186229[] = {Value((-12.0))}; invoke(t186228, NM(477), SITE(117798), t186229, uint32_t(1)); }); }), ({ const Value t186230 = P15_78982; ({ const Value t186231[] = {Value((b_78985 + H7_78984))}; invoke(t186230, NM(560), SITE(117799), t186231, uint32_t(1)); }); }), Value((W9_78983 * num(get(T6_78976, NM(302), SITE(117800))))), Value((H7_78984 * num(get(T6_78976, NM(302), SITE(117801)))))}; invoke(t186226, NM(46), SITE(117802), t186227, uint32_t(4)); }); });
Value B14_78993 = ({ const Value t186232[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_78979, undefined, t186232, uint32_t(2)); });
if ((k_78989 == 0.0)) {
{
(void)({ const Value t186233 = P15_78982; ({ const Value t186234[] = {listed({listed({Value((-12.0)), Value(b_78985)}), listed({Value((-12.0)), Value((b_78985 + 3.0))}), listed({Value((-6.0)), Value((b_78985 + 5.5))}), listed({Value((-3.0)), Value((b_78985 + 3.0))}), listed({Value(2.0), Value((b_78985 + 6.4))}), listed({Value(6.0), Value((b_78985 + 3.0))}), listed({Value(12.0), Value((b_78985 + 4.4))}), listed({Value(12.0), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186233, NM(562), SITE(117803), t186234, uint32_t(3)); }); });
(void)({ const Value t186235 = P15_78982; ({ const Value t186236[] = {Value(4.0), Value((b_78985 + 8.0)), Value(1.2), ({ const Value t186237[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_78986)}; call(css12_78979, undefined, t186237, uint32_t(2)); })}; invoke(t186235, NM(349), SITE(117804), t186236, uint32_t(4)); }); });
}
} else {
if ((k_78989 == 1.0)) {
{
(void)({ const Value t186238 = P15_78982; ({ const Value t186239[] = {Value(((-3.4) + u_78990)), Value((b_78985 + 6.0)), Value(1.7), B14_78993}; invoke(t186238, NM(349), SITE(117805), t186239, uint32_t(4)); }); });
(void)({ const Value t186240 = P15_78982; ({ const Value t186241[] = {Value((2.6 - u_78990)), Value((b_78985 + 5.6)), Value(1.6), B14_78993}; invoke(t186240, NM(349), SITE(117806), t186241, uint32_t(4)); }); });
(void)({ const Value t186242 = P15_78982; ({ const Value t186243[] = {listed({listed({Value(((-6.0) + u_78990)), Value(b_78985)}), listed({Value(((-5.0) + u_78990)), Value((b_78985 + 4.4))}), listed({Value(((-1.6) + u_78990)), Value((b_78985 + 4.4))}), listed({Value(((-1.0) + u_78990)), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186242, NM(562), SITE(117807), t186243, uint32_t(3)); }); });
(void)({ const Value t186244 = P15_78982; ({ const Value t186245[] = {listed({listed({Value((0.6 - u_78990)), Value(b_78985)}), listed({Value((1.2 - u_78990)), Value((b_78985 + 4.0))}), listed({Value((4.4 - u_78990)), Value((b_78985 + 4.0))}), listed({Value((5.4 - u_78990)), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186244, NM(562), SITE(117808), t186245, uint32_t(3)); }); });
}
} else {
if ((k_78989 == 2.0)) {
{
(void)({ const Value t186246 = B14_78993; set(c2_78978, NM(27), t186246, SITE(117809)); t186246; });
(void)({ const Value t186247 = c2_78978; ({ const Value t186248[] = {({ const Value t186249 = P15_78982; ({ const Value t186250[] = {Value((-12.0))}; invoke(t186249, NM(477), SITE(117810), t186250, uint32_t(1)); }); }), ({ const Value t186251 = P15_78982; ({ const Value t186252[] = {Value((b_78985 + 2.0))}; invoke(t186251, NM(560), SITE(117811), t186252, uint32_t(1)); }); }), Value((W9_78983 * num(get(T6_78976, NM(302), SITE(117812))))), Value((2.0 * num(get(T6_78976, NM(302), SITE(117813)))))}; invoke(t186247, NM(46), SITE(117814), t186248, uint32_t(4)); }); });
(void)({ Value t186257 = ({ const Value t186253 = P15_78982; ({ const Value t186254[] = {Value(((-9.0) + (17.0 * u_78990)))}; invoke(t186253, NM(477), SITE(117815), t186254, uint32_t(1)); }); }); Value t186258 = ({ const Value t186255 = P15_78982; ({ const Value t186256[] = {Value((b_78985 + 1.8))}; invoke(t186255, NM(560), SITE(117816), t186256, uint32_t(1)); }); }); double t186259 = (2.2 * num(get(T6_78976, NM(302), SITE(117817)))); f1145(c2_78978, TX(1431), t186257, t186258, Value(t186259), made(SHAPE(1928), {Value(1.0), Value((num(time_78981) * 9.0)), B14_78993, B14_78993})); });
(void)({ const Value t186260 = P15_78982; ({ const Value t186261[] = {Value(((-8.9) + (17.0 * u_78990))), Value((b_78985 + 7.4)), Value(0.6), B14_78993}; invoke(t186260, NM(349), SITE(117818), t186261, uint32_t(4)); }); });
(void)({ const Value t186262 = P15_78982; ({ const Value t186263[] = {listed({listed({Value(((-9.5) + (17.0 * u_78990))), Value((b_78985 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_78990))), Value((b_78985 + 5.0))})}), B14_78993, Value(false)}; invoke(t186262, NM(562), SITE(117819), t186263, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186264 = P15_78982; ({ const Value t186265[] = {listed({listed({Value(((-3.0) + (2.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 8.4))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 8.4))}), listed({Value((3.0 + (2.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 6.4))})}), B14_78993, Value(false)}; invoke(t186264, NM(562), SITE(117820), t186265, uint32_t(3)); }); });
(void)({ const Value t186266 = P15_78982; ({ const Value t186267[] = {listed({listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value((3.0 + (2.0 * u_78990))), Value(b_78985)}), listed({Value(((-3.0) + (2.0 * u_78990))), Value(b_78985)})}), ({ const Value t186268[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_78979, undefined, t186268, uint32_t(2)); }), Value(false)}; invoke(t186266, NM(562), SITE(117821), t186267, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186269 = c2_78978; invoke(t186269, NM(40), SITE(117822), nullptr, uint32_t(0)); });
(void)({ const Value t186270[] = {K2_78974, get(T6_78976, NM(477), SITE(117823)), ({ const Value t186271 = P15_78982; ({ const Value t186272[] = {Value(b_78985)}; invoke(t186271, NM(560), SITE(117824), t186272, uint32_t(1)); }); }), Value((26.0 * num(get(T6_78976, NM(302), SITE(117825))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_78986) * (0.8 + (0.2 * num(({ const Value t186273[] = {Value(4.0), Value(1.0), Value((num(time_78981) * 5.0))}; call(G.noise_269, undefined, t186273, uint32_t(3)); }))))))}; call(G.glow2_2826, undefined, t186270, uint32_t(6)); });
}
}
if ((on14_78986 > 0.3)) {
{
{ double e_78994 = 0.0;
for (; (e_78994 < 7.0); (e_78994 = (e_78994 + 1.0))) {
if (less(({ const Value t186275[] = {Value((20.0 + e_78994))}; call(r4_78977, undefined, t186275, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_78995 = ({ double t186276 = (num(get(i_78975, NM(103), SITE(117826))) - 22.0); (t186276 + (e_78994 * 7.0)); });
(void)({ const Value t186277 = K2_78974; ({ const Value t186278[] = {made(SHAPE(1553), {({ Value t186280 = listed({TX(139), TX(1735), TX(186), TX(187), TX(11712)}); element(t186280, double(i32((num(({ const Value t186279[] = {Value((30.0 + e_78994))}; call(r4_78977, undefined, t186279, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_78995), Value(((e_78994 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t186282 = listed({TX(2158), TX(2155), TX(820), TX(12506)}); element(t186282, double(i32((num(({ const Value t186281[] = {Value((40.0 + e_78994))}; call(r4_78977, undefined, t186281, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_78975, NM(493), SITE(117827))) - 9.0)), Value(function(w12896, "", 1, {K2_78974, i_78975}, 2))}; invoke(t186277, NM(1596), SITE(117828), t186278, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t186283 = P15_78982; ({ const Value t186284[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t186285 = T6_78976; ({ const Value t186286[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t186285, NM(559), SITE(117829), t186286, uint32_t(1)); }); })}; invoke(t186283, NM(476), SITE(117830), t186284, uint32_t(5)); }); });
(void)({ const Value t186287 = P15_78982; ({ const Value t186288[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t186289 = T6_78976; ({ const Value t186290[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t186289, NM(559), SITE(117831), t186290, uint32_t(1)); }); })}; invoke(t186287, NM(476), SITE(117832), t186288, uint32_t(5)); }); });
(void)({ const Value t186291[] = {K2_78974, P15_78982, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2822, NM(1107), SITE(117833)), ({ const Value t186292[] = {K2_78974, get(i_78975, NM(492), SITE(117834))}; call(G.flick2_2829, undefined, t186292, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186291, uint32_t(8)); });
return undefined;
}
// species 92639
Value w13076(const Call& c) { (void)c;     Value r4_79785 = c[0]; 
return (less(r4_79785, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_79785, Value(0.86), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : listed({TX(542), Value(0.8), Value(3.6)})));
}
// share4 92888
Value w13090(const Call& c) { (void)c;     Value K2_79834 = c[0]; Value k_79835 = c[1]; 
return Value(function(w13091, "", 1, {K2_79834, k_79835}, 2));
}
// shore3 94881
Value w13262(const Call& c) { (void)c;     Value K2_80849 = c[0]; Value X_80850 = c[1]; Value T6_80851 = c[2]; Value P15_80852 = c[3]; 
Value R6_80853 = ({ const Value t190959 = get(({ Value t190957 = get(K2_80849, NM(646), SITE(120699)); element(t190957, get(K2_80849, NM(647), SITE(120700))); }), NM(701), SITE(120701)); truthy(t190959) ? t190959 : get(({ Value t190958 = get(K2_80849, NM(646), SITE(120702)); element(t190958, get(K2_80849, NM(649), SITE(120703))); }), NM(701), SITE(120704)); });
double low9_80854 = 1000000000.0;
if (truthy(R6_80853)) {
{ double z_80855 = 40.0;
for (; (z_80855 < 260.0); (void)(z_80855 = (z_80855 + 6.0))) {
{
Value h4_80856 = ({ const Value t190961 = get(K2_80849, NM(104), SITE(120705)); ({ const Value t190962[] = {X_80850, Value(z_80855)}; invoke(t190961, NM(81), SITE(120706), t190962, uint32_t(2)); }); });
if (less(h4_80856, get(R6_80853, NM(702), SITE(120707)), 1)) {
(void)(low9_80854 = ({ double t190965 = low9_80854; Jmin(t190965, num(({ const Value t190963 = K2_80849; ({ const Value t190964[] = {h4_80856, Value(z_80855)}; invoke(t190963, NM(593), SITE(120708), t190964, uint32_t(2)); }); }))); }));
} else {
if (({ Value t190968 = ({ const Value t190966 = K2_80849; ({ const Value t190967[] = {get(R6_80853, NM(702), SITE(120709)), Value(z_80855)}; invoke(t190966, NM(593), SITE(120710), t190967, uint32_t(2)); }); }); less(t190968, Value((low9_80854 - 5.0)), 0); })) {
return listed({Value(({ double t190972 = ({ Value t190971 = ({ const Value t190969 = K2_80849; ({ const Value t190970[] = {X_80850, Value(z_80855)}; invoke(t190969, NM(592), SITE(120711), t190970, uint32_t(2)); }); }); (num(t190971) - num(get(T6_80851, NM(7), SITE(120712)))); }); (t190972 / num(get(T6_80851, NM(302), SITE(120713)))); })), Value(({ double t190976 = ({ Value t190975 = get(T6_80851, NM(8), SITE(120714)); (num(t190975) - num(({ const Value t190973 = K2_80849; ({ const Value t190974[] = {get(R6_80853, NM(702), SITE(120715)), Value(z_80855)}; invoke(t190973, NM(593), SITE(120716), t190974, uint32_t(2)); }); }))); }); (t190976 / num(get(T6_80851, NM(302), SITE(120717)))); }))});
}
}
}
} }
}
return null;
}
// movieset 95216
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81111 = c[0]; Value q2_81112 = c[1]; Value T6_81113 = c[2]; 
Value P15_81114 = f477(K2_81111, T6_81113, undefined);
(void)({ const Value t191493 = P15_81114; ({ const Value t191494[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t191493, NM(210), SITE(121086), t191494, uint32_t(3)); }); });
double u_81115 = ((-3.6) + (1.8 * std::sin((num(get(K2_81111, NM(502), SITE(121087))) * 0.25))));
(void)({ const Value t191495 = P15_81114; ({ const Value t191496[] = {Value((u_81115 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t191495, NM(476), SITE(121088), t191496, uint32_t(5)); }); });
(void)({ const Value t191497 = P15_81114; ({ const Value t191498[] = {listed({listed({listed({Value(u_81115), Value(0.4)}), listed({Value(u_81115), Value(1.3)})})}), get(P15_81114, NM(190), SITE(121089)), Value(1.4)}; invoke(t191497, NM(210), SITE(121090), t191498, uint32_t(3)); }); });
(void)({ const Value t191499 = P15_81114; ({ const Value t191500[] = {Value((u_81115 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191499, NM(476), SITE(121091), t191500, uint32_t(5)); }); });
(void)({ const Value t191501 = P15_81114; ({ const Value t191502[] = {Value((u_81115 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t191501, NM(349), SITE(121092), t191502, uint32_t(4)); }); });
(void)({ const Value t191503 = P15_81114; ({ const Value t191504[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81114, NM(190), SITE(121093)), Value(1.0)}; invoke(t191503, NM(210), SITE(121094), t191504, uint32_t(3)); }); });
(void)({ const Value t191505 = P15_81114; ({ const Value t191506[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t191505, NM(562), SITE(121095), t191506, uint32_t(2)); }); });
(void)({ const Value t191507 = P15_81114; ({ const Value t191508[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t191507, NM(476), SITE(121096), t191508, uint32_t(5)); }); });
(void)({ const Value t191509[] = {K2_81111, q2_81112, Value((u_81115 - 0.8)), made(SHAPE(1947), {TX(1076), Value(1.0), Value(1.0)})}; call(G.one7_3004, undefined, t191509, uint32_t(4)); });
(void)({ const Value t191510[] = {K2_81111, q2_81112, Value((-7.4)), made(SHAPE(1947), {TX(1320), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191510, uint32_t(5)); });
(void)({ const Value t191511[] = {K2_81111, q2_81112, Value(4.4), made(SHAPE(1971), {TX(500), Value((-1.0)), Value(2.0), TX(12896), TX(1435)}), Value(2.0)}; call(G.one7_3004, undefined, t191511, uint32_t(5)); });
(void)({ const Value t191512[] = {K2_81111, q2_81112, Value(1.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(3.0)}; call(G.one7_3004, undefined, t191512, uint32_t(5)); });
(void)({ const Value t191513 = K2_81111; ({ const Value t191514[] = {TX(2138), add(get(q2_81112, NM(103), SITE(121097)), Value(8.6)), get(q2_81112, NM(493), SITE(121098)), made(SHAPE(1972), {Value((-1.0)), TX(1611), TX(2141), Value((num(get(K2_81111, NM(502), SITE(121099))) * 2.0))})}; invoke(t191513, NM(1152), SITE(121100), t191514, uint32_t(4)); }); });
return undefined;
}
// hoops 95402
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81217 = c[0]; Value q2_81218 = c[1]; Value T6_81219 = c[2]; 
Value P15_81220 = f477(K2_81217, T6_81219, undefined); double u_81221 = Jmod((num(get(K2_81217, NM(502), SITE(121252))) * 0.5), 1.0); Value a2_81222 = ({ const Value t191747[] = {Value((-1.6)), Value(2.3), ({ const Value t191748[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191748, uint32_t(3)); })}; call(G.mix3_265, undefined, t191747, uint32_t(3)); }); double b_81223 = ((u_81221 < 0.5) ? (1.6 + ({ double t191751 = (7.4 * num(({ const Value t191749[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191749, uint32_t(3)); }))); (t191751 * (1.0 - (0.62 * num(({ const Value t191750[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191750, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81221 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81221)));
(void)({ const Value t191752 = P15_81220; ({ const Value t191753[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81220, NM(190), SITE(121253)), Value(1.6)}; invoke(t191752, NM(210), SITE(121254), t191753, uint32_t(3)); }); });
(void)({ const Value t191754 = P15_81220; ({ const Value t191755[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t191754, NM(476), SITE(121255), t191755, uint32_t(5)); }); });
(void)({ const Value t191756 = P15_81220; ({ const Value t191757[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t191756, NM(210), SITE(121256), t191757, uint32_t(3)); }); });
(void)({ const Value t191758 = P15_81220; ({ const Value t191759[] = {a2_81222, Value(b_81223), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t191758, NM(349), SITE(121257), t191759, uint32_t(5)); }); });
(void)({ const Value t191760[] = {K2_81217, q2_81218, Value((-2.0)), made(SHAPE(1986), {Value(1.0), ((u_81221 < 0.3) ? TX(1413) : TX(500)), Value(0.9)})}; call(G.one7_3004, undefined, t191760, uint32_t(4)); });
(void)({ const Value t191761[] = {K2_81217, q2_81218, Value(0.6), made(SHAPE(1984), {Value((-1.0)), Value(0.86), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191761, uint32_t(5)); });
return undefined;
}
// swimmers 95520
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81279 = c[0]; Value q2_81280 = c[1]; Value T6_81281 = c[2]; 
if (!truthy(({ const Value t191938[] = {K2_81279, q2_81280}; call(G.byWater_2999, undefined, t191938, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t191939[] = {K2_81279}; call(G.out5_3001, undefined, t191939, uint32_t(1)); }))) {
return undefined;
}
Value P15_81282 = f477(K2_81279, T6_81281, undefined);
{ double e_81283 = 0.0;
for (; (e_81283 < 3.0); (e_81283 = (e_81283 + 1.0))) {
{
(void)({ const Value t191941 = P15_81282; ({ const Value t191942[] = {Value(((-4.0) + (e_81283 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t191943 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t191943, e_81283); }), Value(false)}; invoke(t191941, NM(476), SITE(121356), t191942, uint32_t(6)); }); });
(void)({ const Value t191944[] = {K2_81279, q2_81280, Value(((-3.0) + (e_81283 * 2.7))), made(SHAPE(1989), {((e_81283 == 1.0) ? TX(1413) : TX(1320)), TX(12911), Value((truthy(double(i32(e_81283) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81283)}; call(G.one7_3004, undefined, t191944, uint32_t(5)); });
}
} }
(void)({ const Value t191945 = K2_81279; ({ const Value t191946[] = {add(get(q2_81280, NM(103), SITE(121357)), Value(5.0)), get(q2_81280, NM(493), SITE(121358)), ({ const Value t191947[] = {K2_81279, get(q2_81280, NM(495), SITE(121359)), made(SHAPE(1990), {Value(1.0), TX(12912), TX(1413)})}; call(G.kids_1166, undefined, t191947, uint32_t(3)); })}; invoke(t191945, NM(505), SITE(121360), t191946, uint32_t(3)); }); });
(void)({ const Value t191948 = P15_81282; ({ const Value t191949[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t191948, NM(349), SITE(121361), t191949, uint32_t(4)); }); });
(void)({ const Value t191950 = P15_81282; ({ const Value t191951[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t191950, NM(349), SITE(121362), t191951, uint32_t(5)); }); });
return undefined;
}
// blast 95840
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81474 = c[0]; Value q2_81475 = c[1]; Value T6_81476 = c[2]; 
double t_81477 = Jmod(num(({ Value t192425 = get(K2_81474, NM(502), SITE(121651)); add(t192425, Value((num(({ const Value t192423 = T6_81476; ({ const Value t192424[] = {Value(1.0)}; invoke(t192423, NM(61), SITE(121652), t192424, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81478 = get(T6_81476, NM(7), SITE(121653)); Value m3_81479 = get(T6_81476, NM(302), SITE(121654));
if ((t_81477 > 30.0)) {
return undefined;
}
Value col_81480 = ({ const Value t192426 = K2_81474; ({ const Value t192427[] = {get(get(K2_81474, NM(207), SITE(121655)), NM(579), SITE(121656)), ({ const Value t192428 = get(K2_81474, NM(207), SITE(121657)); ({ const Value t192429[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t192428, NM(193), SITE(121658), t192429, uint32_t(1)); }); }), Value(0.7)}; invoke(t192426, NM(556), SITE(121659), t192427, uint32_t(3)); }); });
{ double e_81481 = 0.0;
for (; (e_81481 < 9.0); (e_81481 = (e_81481 + 1.0))) {
{
Value u_81482 = ({ const Value t192431[] = {Value(((t_81477 - (e_81481 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t192431, uint32_t(3)); });
if (less(u_81482, Value(0.0), 2)) {
continue;
}
double h4_81483 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81482) * 3.4))), 3.0))); double a2_81484 = ((e_81481 - 4.0) * 15.0);
(void)({ Value t192436 = get(K2_81474, NM(186), SITE(121660)); Value t192437 = add(x_81478, Value(((a2_81484 + (26.0 * num(u_81482))) * num(m3_81479)))); double t192438 = ({ Value t192433 = get(T6_81476, NM(8), SITE(121661)); (num(t192433) - ((6.0 + (h4_81483 * (0.7 + (0.5 * num(({ const Value t192432[] = {Value(e_81481), Value(3.0)}; call(G.hash_268, undefined, t192432, uint32_t(2)); })))))) * num(m3_81479))); }); double t192439 = ((9.0 + (22.0 * num(u_81482))) * num(m3_81479)); double t192440 = ({ double t192435 = (0.62 * (1.0 - num(u_81482))); (t192435 * num(({ const Value t192434[] = {u_81482, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t192434, uint32_t(3)); }))); }); f425(t192436, t192437, Value(t192438), t192439, col_81480, Value(t192440), Value(e_81481)); });
}
} }
return undefined;
}
// at19 96449
Value f13443(double a2_81887, double b_81888, Value u_81889, double vx_81879, double vy_81880) { Globals& G = *now_; 
return listed({({ const Value t193644[] = {Value(a2_81887), Value(vx_81879), u_81889}; call(G.mix3_265, undefined, t193644, uint32_t(3)); }), ({ const Value t193645[] = {Value(b_81888), Value(vy_81880), u_81889}; call(G.mix3_265, undefined, t193645, uint32_t(3)); })});
}
// wing4 96640
Value f13460(double a2_82014, double w_82015, double f3_82016, Value P15_82009, Value st6_82011, Value log_82010, Value i_82007, Value rf_82012) { 
(void)({ const Value t193892 = P15_82009; ({ const Value t193893[] = {Value(a2_82014), Value(0.0), Value(w_82015), Value(2.6), st6_82011}; invoke(t193892, NM(476), SITE(122535), t193893, uint32_t(5)); }); });
(void)({ const Value t193894 = P15_82009; ({ const Value t193895[] = {Value(a2_82014), Value(2.6), Value(w_82015), Value((3.0 * f3_82016)), log_82010}; invoke(t193894, NM(476), SITE(122536), t193895, uint32_t(5)); }); });
if (less(get(P15_82009, NM(302), SITE(122537)), Value(5.0), 1)) {
(void)({ const Value t193896 = P15_82009; ({ const Value t193897[] = {({ const Value t193898 = global(NM(122), SITE(122538)); ({ const Value t193899[] = {made(SHAPE(6), {Value((6.0 * f3_82016))}), Value(function(w13461, "", 2, {Value(a2_82014), Value(w_82015)}, 2))}; invoke(t193898, NM(123), SITE(122539), t193899, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t193896, NM(210), SITE(122540), t193897, uint32_t(3)); }); });
}
{ double e_82019 = 0.0;
for (; (e_82019 < f3_82016); (e_82019 = (e_82019 + 1.0))) {
(void)({ const Value t193901 = P15_82009; ({ const Value t193902[] = {Value((a2_82014 + 1.3)), Value((3.3 + (e_82019 * 3.0))), Value(std::floor(((w_82015 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t193903 = add(get(i_82007, NM(492), SITE(122541)), Value(a2_82014)); add(t193903, Value(e_82019)); }), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193901, NM(569), SITE(122542), t193902, uint32_t(10)); }); });
} }
(void)({ const Value t193904 = P15_82009; ({ const Value t193905[] = {Value((a2_82014 + 1.3)), Value(0.6), Value(std::floor(((w_82015 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82007, NM(492), SITE(122543)), Value(a2_82014)), Value(9.0)), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193904, NM(569), SITE(122544), t193905, uint32_t(10)); }); });
(void)({ const Value t193906 = P15_82009; ({ const Value t193907[] = {listed({listed({Value((a2_82014 - 1.1)), Value(((2.6 + (3.0 * f3_82016)) - 0.4))}), listed({Value((a2_82014 + 1.6)), Value(((2.6 + (3.0 * f3_82016)) + 3.2))}), listed({Value(((a2_82014 + w_82015) - 1.6)), Value(((2.6 + (3.0 * f3_82016)) + 3.2))}), listed({Value(((a2_82014 + w_82015) + 1.1)), Value(((2.6 + (3.0 * f3_82016)) - 0.4))})}), ({ const Value t193908 = P15_82009; ({ const Value t193909[] = {rf_82012}; invoke(t193908, NM(565), SITE(122545), t193909, uint32_t(1)); }); })}; invoke(t193906, NM(562), SITE(122546), t193907, uint32_t(2)); }); });
for (Walk t193910(listed({Value(0.22), Value(0.78)})); t193910.next();) { Value e_82020 = t193910.now();
(void)({ const Value t193911 = P15_82009; ({ const Value t193912[] = {Value(((a2_82014 + (num(e_82020) * w_82015)) - 1.2)), Value(((2.6 + (3.0 * f3_82016)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82010, rf_82012, Value(0.3)}; invoke(t193911, NM(568), SITE(122547), t193912, uint32_t(8)); }); });
}
return undefined;
}
// function 97656
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82417 = c[0]; 
return ({ const Value t194454[] = {add(s2_82417, Value(60.0)), made(SHAPE(2015), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3062, undefined, t194454, uint32_t(2)); });
}
// jacaranda 97656
Value w13544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194455[] = {Value(5.0), Value(function(w13545, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194455, uint32_t(2)); });
}
// goats 97881
Value w13570(const Call& c) { (void)c;     Value c2_82482 = c[0]; Value a2_82483 = c[1]; Value b_82484 = c[2]; Value y_82485 = c[3]; 
{ double i_82486 = 0.0;
for (; (i_82486 < 4.0); (i_82486 = (i_82486 + 1.0))) {
{
Value x_82487 = ({ Value t194565 = add(a2_82483, Value(0.25)); add(t194565, Value((({ double t194564 = ((num(b_82484) - num(a2_82483)) - 0.5); (t194564 * i_82486); }) / 3.0))); }); double d_82488 = (truthy(double(i32(i_82486) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82489 = ({ Value t194566 = add(y_82485, Value(0.3)); add(t194566, Value((0.06 * Jmod(i_82486, 3.0)))); });
(void)({ const Value t194567 = c2_82482; ({ const Value t194568[] = {Value((num(x_82487) - (0.2 * d_82488))), y_82485}; invoke(t194567, NM(326), SITE(122829), t194568, uint32_t(2)); }); });
(void)({ const Value t194569 = c2_82482; ({ const Value t194570[] = {Value((num(x_82487) - (0.2 * d_82488))), Value((num(h4_82489) - 0.06))}; invoke(t194569, NM(276), SITE(122830), t194570, uint32_t(2)); }); });
(void)({ const Value t194571 = c2_82482; ({ const Value t194572[] = {add(x_82487, Value((0.1 * d_82488))), h4_82489}; invoke(t194571, NM(276), SITE(122831), t194572, uint32_t(2)); }); });
(void)({ const Value t194573 = c2_82482; ({ const Value t194574[] = {add(x_82487, Value((0.16 * d_82488))), add(h4_82489, Value(0.22))}; invoke(t194573, NM(276), SITE(122832), t194574, uint32_t(2)); }); });
(void)({ const Value t194575 = c2_82482; ({ const Value t194576[] = {add(x_82487, Value((0.1 * d_82488))), add(h4_82489, Value(0.42))}; invoke(t194575, NM(276), SITE(122833), t194576, uint32_t(2)); }); });
(void)({ const Value t194577 = c2_82482; ({ const Value t194578[] = {add(x_82487, Value((0.2 * d_82488))), add(h4_82489, Value(0.26))}; invoke(t194577, NM(276), SITE(122834), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = c2_82482; ({ const Value t194580[] = {add(x_82487, Value((0.38 * d_82488))), add(h4_82489, Value(0.14))}; invoke(t194579, NM(276), SITE(122835), t194580, uint32_t(2)); }); });
(void)({ const Value t194581 = c2_82482; ({ const Value t194582[] = {add(x_82487, Value((0.36 * d_82488))), add(h4_82489, Value(0.06))}; invoke(t194581, NM(276), SITE(122836), t194582, uint32_t(2)); }); });
(void)({ const Value t194583 = c2_82482; ({ const Value t194584[] = {add(x_82487, Value((0.24 * d_82488))), add(h4_82489, Value(0.06))}; invoke(t194583, NM(276), SITE(122837), t194584, uint32_t(2)); }); });
(void)({ const Value t194585 = c2_82482; ({ const Value t194586[] = {add(x_82487, Value((0.2 * d_82488))), y_82485}; invoke(t194585, NM(276), SITE(122838), t194586, uint32_t(2)); }); });
(void)({ const Value t194587 = c2_82482; invoke(t194587, NM(277), SITE(122839), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// each 98089
Value w13612(const Call& c) { (void)c;     Value j_82661 = c[0]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82661), 3.0) == 0.0))});
}
// function 98732
Value w13704(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];   
return f13701(listed({listed({TX(1604), Value((-27.0)), Value(1.0)}), listed({TX(1605), Value((-22.0)), Value(1.0)}), listed({TX(1792), Value(22.0), Value((-1.0))}), listed({TX(1792), Value(25.0), Value((-1.0))}), listed({TX(1792), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1791), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1329), Value(3.0), Value(1.0)}), listed({TX(1331), Value((-38.0)), Value(1.0)})}), T6_83127, K2_83125, i_83126);
}
// top3 99094
double f13743(double a2_83376, double h4_83368, Value i_83359) { Globals& G = *now_; 
return ((h4_83368 * (1.0 - (0.28 * Jpow(std::fabs(a2_83376), 1.6)))) + (6.0 * num(({ const Value t197098[] = {get(i_83359, NM(492), SITE(124531)), Value(3.0), Value((a2_83376 * 5.0))}; call(G.noise_269, undefined, t197098, uint32_t(3)); }))));
}
// function 99864
Value w13796(const Call& c) { (void)c;   const Value X_83651 = c.fn->held_()[0]; const Value z_83652 = c.fn->held_()[1]; const Value o_83653 = c.fn->held_()[2];  Value K3_83654 = c[0]; 
return f13794(K3_83654, X_83651, z_83652, Value(function(w13797, "", 0, {K3_83654, X_83651, z_83652, o_83653}, 2)));
}
// function 99865
Value w13800(const Call& c) { (void)c;   const Value K3_83659 = c.fn->held_()[0]; const Value n3_83655 = c.fn->held_()[1]; const Value X_83656 = c.fn->held_()[2]; const Value z_83657 = c.fn->held_()[3]; const Value o_83658 = c.fn->held_()[4];   
return ({ const Value t197896 = K3_83659; ({ const Value t197897[] = {n3_83655, X_83656, z_83657, o_83658}; invoke(t197896, NM(1152), SITE(125032), t197897, uint32_t(4)); }); });
}
// function 100050
Value w13819(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83714 = c.fn->held_()[0];   
{ double e_83717 = 0.0;
for (; (e_83717 < 5.0); (e_83717 = (e_83717 + 1.0))) {
(void)({ double t198053 = ((-1.5) + (e_83717 * 0.74)); double t198054 = (0.34 + (0.16 * num(({ const Value t198049 = S44_83714; ({ const Value t198050[] = {Value((20.0 + e_83717))}; invoke(t198049, NM(61), SITE(125102), t198050, uint32_t(1)); }); })))); Value t198055 = ({ Value t198052 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3146, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198052, Jmod(double(i32(num(({ double t198051 = e_83717; add(Value(t198051), get(S44_83714, NM(495), SITE(125103))); }))) & i32(7.0)), 5.0)); }); f3045(S44_83714, t198053, 0.08, 0.68, t198054, t198055, 4.0, (e_83717 * 7.0)); });
} }
(void)({ const Value t198056 = get(S44_83714, NM(1195), SITE(125104)); ({ const Value t198057[] = {add(get(S44_83714, NM(477), SITE(125105)), Value(0.2)), add(get(S44_83714, NM(493), SITE(125106)), Value(0.3)), ({ Obj* t198058 = object(6); copyInto(t198058, ({ const Value t198059 = get(S44_83714, NM(1195), SITE(125107)); ({ const Value t198060[] = {Value(double(i32(num(get(S44_83714, NM(495), SITE(125108)))) & i32(1023.0)))}; invoke(t198059, NM(631), SITE(125109), t198060, uint32_t(1)); }); })); t198058->put(NM(361), TX(1320)); t198058->put(NM(801), TX(1384)); t198058->put(NM(370), Value(1.0)); t198058->put(NM(297), Value(2.0)); t198058->put(NM(469), TX(1197)); Value{t198058}; })}; invoke(t198056, NM(505), SITE(125110), t198057, uint32_t(3)); }); });
return undefined;
}
// function 100285
Value w13854(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83824 = c.fn->held_()[0]; const Value P15_83825 = c.fn->held_()[1]; const Value mat5_83826 = c.fn->held_()[2];   
{ double e_83827 = 0.0;
for (; (e_83827 < 7.0); (e_83827 = (e_83827 + 1.0))) {
{
double x_83828 = ((-1.5) + (e_83827 * 0.5)); Value q2_83829 = ({ Value t198428 = G.SPICE_3150; element(t198428, Jmod(double(i32(num(({ double t198427 = e_83827; add(Value(t198427), get(S44_83824, NM(495), SITE(125329))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t198429 = P15_83825; ({ const Value t198430[] = {listed({listed({Value((x_83828 - 0.22)), Value(0.62)}), listed({Value(x_83828), Value(1.12)}), listed({Value((x_83828 + 0.22)), Value(0.62)})}), ({ const Value t198431[] = {q2_83829}; call(mat5_83826, undefined, t198431, uint32_t(1)); })}; invoke(t198429, NM(562), SITE(125330), t198430, uint32_t(2)); }); });
(void)({ const Value t198432 = P15_83825; ({ const Value t198433[] = {listed({listed({Value((x_83828 - 0.24)), Value(0.6)}), listed({Value((x_83828 - 0.24)), Value(0.72)}), listed({Value((x_83828 + 0.24)), Value(0.72)}), listed({Value((x_83828 + 0.24)), Value(0.6)})}), ({ const Value t198434[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_83826, undefined, t198434, uint32_t(1)); }), Value(false)}; invoke(t198432, NM(562), SITE(125331), t198433, uint32_t(3)); }); });
}
} }
{ double e_83830 = 0.0;
for (; (e_83830 < 4.0); (e_83830 = (e_83830 + 1.0))) {
(void)({ double t198438 = ((-1.4) + (e_83830 * 0.9)); f3048(S44_83824, t198438, ({ Value t198437 = G.SPICE_3150; element(t198437, Jmod(double(i32(num(({ double t198436 = (e_83830 * 2.0); add(Value(t198436), get(S44_83824, NM(495), SITE(125332))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 100772
Value w13918(const Call& c) { (void)c;   const Value leafy_84130 = c.fn->held_()[0]; const double x_84146 = num(c.fn->held_()[1]); const double l_84148 = num(c.fn->held_()[2]); Box* y_84151 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84152 = c[0]; 
return ({ const Value t199068 = leafy_84130; ({ const Value t199069[] = {Value(function(w13919, "", 1, {Value(x_84146), Value(l_84148), Value(reinterpret_cast<uint64_t>(y_84151), 0), d_84152}, 2))}; invoke(t199068, NM(73), SITE(125652), t199069, uint32_t(1)); }); });
}
// banyan 100892
Value w13937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199213[] = {Value(5.0), ({ const Value t199214[] = {G.banyan_3196}; call(G.mid3_3204, undefined, t199214, uint32_t(1)); })}; call(G.set7_3181, undefined, t199213, uint32_t(2)); });
}
// function 102261
Value w14011(const Call& c) { (void)c;   const double a2_84788 = num(c.fn->held_()[0]); const double w_84791 = num(c.fn->held_()[1]); const double h4_84790 = num(c.fn->held_()[2]); const Value n3_84797 = c.fn->held_()[3];  Value __84798 = c[0]; Value e_84799 = c[1]; 
return listed({listed({Value((a2_84788 + (w_84791 * 0.08))), Value(((h4_84790 * num(add(e_84799, Value(1.0)))) / num(n3_84797)))}), listed({Value((a2_84788 + (w_84791 * 0.92))), Value(((h4_84790 * num(add(e_84799, Value(1.0)))) / num(n3_84797)))})});
}
// function 104630
Value w14164(const Call& c) { (void)c;   const Value q2_85974 = c.fn->held_()[0]; const Value K2_85973 = c.fn->held_()[1];  Value X_85975 = c[0]; 
return (less(get(q2_85974, NM(493), SITE(128946)), Value(52.0), 0) ? ({ const Value t204304 = get(K2_85973, NM(500), SITE(128941)); ({ const Value t204305[] = {X_85975}; invoke(t204304, NM(42), SITE(128942), t204305, uint32_t(1)); }); }) : ({ const Value t204306 = get(K2_85973, NM(104), SITE(128943)); ({ const Value t204307[] = {X_85975, get(q2_85974, NM(493), SITE(128944))}; invoke(t204306, NM(81), SITE(128945), t204307, uint32_t(2)); }); }));
}
// B4 104986
Value w14190(const Call& c) { (void)c;     Value w_86230 = c[0]; Value d_86231 = c[1]; Value h4_86232 = c[2]; Value m3_86233 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_86230, d_86231, h4_86232}), m3_86233});
}
// strawhat 106232
Value w14286(const Call& c) { (void)c;     Value K2_86861 = c[0]; Value P15_86862 = c[1]; Value x_86863 = c[2]; Value y_86864 = c[3]; 

(void)({ const Value t206892 = P15_86862; ({ const Value t206893[] = {listed({listed({Value((num(x_86863) - 0.3)), y_86864}), listed({Value((num(x_86863) - 0.06)), add(y_86864, Value(0.26))}), listed({x_86863, add(y_86864, Value(0.4))}), listed({add(x_86863, Value(0.06)), add(y_86864, Value(0.26))}), listed({add(x_86863, Value(0.3)), y_86864})}), f14287(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_86861)}; invoke(t206892, NM(562), SITE(130475), t206893, uint32_t(2)); }); });
(void)({ const Value t206894 = P15_86862; ({ const Value t206895[] = {x_86863, add(y_86864, Value(0.42)), Value(0.05), f14287(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_86861), Value(false)}; invoke(t206894, NM(349), SITE(130476), t206895, uint32_t(5)); }); });
return undefined;
}
// function 106445
Value w14312(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87026 = num(c.fn->held_()[0]); const Value q2_87024 = c.fn->held_()[1]; const double dir_87027 = num(c.fn->held_()[2]); const Value u_87029 = c.fn->held_()[3]; const Value K2_87023 = c.fn->held_()[4]; const Value T6_87025 = c.fn->held_()[5]; const bool run9_87028 = truthy(c.fn->held_()[6]); const Value f3_87031 = c.fn->held_()[7];   
{ double j_87032 = 0.0;
for (; (j_87032 < n3_87026); (j_87032 = (j_87032 + 1.0))) {
{
Value X_87033 = ({ Value t207317 = get(q2_87024, NM(103), SITE(130792)); add(t207317, Value((dir_87027 * (num(u_87029) - (j_87032 * 3.3))))); }); const Value t207319 = listOf(({ const Value t207318[] = {K2_87023, X_87033, get(q2_87024, NM(493), SITE(130793))}; call(G.foot4_3225, undefined, t207318, uint32_t(3)); })); Value x_87034 = element(t207319, 0.0); Value y_87035 = element(t207319, 1.0); Value m3_87036 = element(t207319, 2.0); Value P15_87037 = ({ const Value t207320[] = {K2_87023, x_87034, y_87035, m3_87036, get(T6_87025, NM(190), SITE(130794)), Value(dir_87027)}; call(G.pen5_3174, undefined, t207320, uint32_t(6)); }); double b_87038 = (run9_87028 ? (0.03 * std::sin(({ double t207321 = (num(u_87029) * 3.0); (t207321 + j_87032); }))) : 0.0); Value w_87039 = ({ Value t207323 = G.WOOL_3317; element(t207323, Jmod(double(i32(num(({ Value t207322 = get(q2_87024, NM(495), SITE(130795)); add(t207322, Value(j_87032)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t207324 = K2_87023; ({ const Value t207325[] = {TX(1431), X_87033, get(q2_87024, NM(493), SITE(130796)), made(SHAPE(2108), {Value(dir_87027), (run9_87028 ? Value(({ double t207326 = (num(u_87029) * 1.5); (t207326 + j_87032); })) : ({ 0.0; undefined; })), Value((run9_87028 ? 0.0 : (0.7 * double(i32(j_87032) & i32(1.0))))), ({ Value t207327 = get(K2_87023, NM(502), SITE(130797)); add(t207327, Value(j_87032)); }), ({ Value t207329 = listed({TX(13180), TX(11776), TX(13181), TX(12535)}); element(t207329, Jmod(double(i32(num(({ Value t207328 = get(q2_87024, NM(495), SITE(130798)); add(t207328, Value(j_87032)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t207324, NM(1152), SITE(130799), t207325, uint32_t(4)); }); });
(void)({ const Value t207330 = P15_87037; ({ const Value t207331[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87038))}), listed({Value(0.26), Value((1.12 + b_87038))}), listed({Value(0.18), Value((0.74 + b_87038))})})}), ({ const Value t207332[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87031, undefined, t207332, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87036))))}; invoke(t207330, NM(210), SITE(130800), t207331, uint32_t(3)); }); });
(void)({ const Value t207333 = P15_87037; ({ const Value t207334[] = {Value(0.02), Value((2.12 + b_87038)), Value(0.13), ({ const Value t207335[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87031, undefined, t207335, uint32_t(1)); })}; invoke(t207333, NM(349), SITE(130801), t207334, uint32_t(4)); }); });
(void)({ const Value t207336 = P15_87037; ({ const Value t207337[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87038))}), listed({Value((-0.26)), Value((1.92 + b_87038))}), listed({Value(0.02), Value((2.02 + b_87038))}), listed({Value(0.24), Value((1.88 + b_87038))}), listed({Value(0.36), Value((1.1 + b_87038))})}), ({ const Value t207338[] = {w_87039}; call(f3_87031, undefined, t207338, uint32_t(1)); })}; invoke(t207336, NM(562), SITE(130802), t207337, uint32_t(2)); }); });
if (less(m3_87036, Value(4.0), 1)) {
(void)({ const Value t207339 = P15_87037; ({ const Value t207340[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87038))}), listed({Value(0.34), Value((1.24 + b_87038))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87038))}), listed({Value(0.32), Value((1.4 + b_87038))})})}), ({ const Value t207341[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87031, undefined, t207341, uint32_t(1)); }), Value(1.0)}; invoke(t207339, NM(210), SITE(130803), t207340, uint32_t(3)); }); });
}
(void)({ const Value t207342[] = {K2_87023, P15_87037, Value(0.03), Value((2.18 + b_87038))}; call(G.strawhat_3316, undefined, t207342, uint32_t(4)); });
}
} }
return undefined;
}
// stream2 106529
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value X_87129 = c[0]; Value z_87130 = c[1]; Value base11_87131 = c[2]; Value k_87132 = c[3]; Value sd_87133 = c[4]; Value w_87134 = c[5]; Value land2_87135 = c[6]; 
if (less(z_87130, Value(45.0), 0)) {
return base11_87131;
}
double T6_87136 = 0.0;
if (less(z_87130, Value(200.0), 0)) {
{
(void)({ const Value t207474 = land2_87135; ({ const Value t207475[] = {X_87129, Value(1000000000.0), Value(0.0)}; invoke(t207474, NM(622), SITE(130863), t207475, uint32_t(3)); }); });
for (Walk t207476(get(land2_87135, NM(530), SITE(130864))); t207476.next();) { Value i_87142 = t207476.now();
if (truthy(({ const Value t207477 = G.DRY3_3338; ({ const Value t207478[] = {get(i_87142, NM(478), SITE(130865))}; invoke(t207477, NM(84), SITE(130866), t207478, uint32_t(1)); }); }))) {
(void)(T6_87136 = ({ double t207480 = T6_87136; Jmax(t207480, (1.0 - num(({ const Value t207479[] = {Value(std::fabs((num(X_87129) - num(get(i_87142, NM(103), SITE(130867)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t207479, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87137 = (34.0 * num(({ const Value t207481[] = {sd_87133, Value(615.0), Value((num(X_87129) / 1500.0))}; call(G.noise_269, undefined, t207481, uint32_t(3)); }))); Value n3_87138 = ({ const Value t207482[] = {sd_87133, k_87132, X_87129, z_87130}; call(G.roll3_3333, undefined, t207482, uint32_t(4)); }); double a2_87139 = (84.0 + (bend4_87137 * 0.4)); double b_87140 = (330.0 + (bend4_87137 * 2.4)); Value bank7_87141 = ({ const Value t207483[] = {({ const Value t207484[] = {base11_87131, Value((G.RIVER3_3337 - 3.0)), Value(Jpow(num(({ const Value t207485[] = {z_87130, Value(45.0), Value(a2_87139)}; call(G.ease_267, undefined, t207485, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t207484, uint32_t(3)); }), ({ const Value t207486[] = {Value((num(base11_87131) - (1.2 * num(({ const Value t207487[] = {z_87130, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t207487, uint32_t(3)); }))))), Value((G.RIVER3_3337 - 3.0)), ({ const Value t207488[] = {z_87130, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t207488, uint32_t(3)); })}; call(G.mix3_265, undefined, t207486, uint32_t(3)); }), Value(T6_87136)}; call(G.mix3_265, undefined, t207483, uint32_t(3)); });
if (less(z_87130, Value(b_87140), 0)) {
return bank7_87141;
}
return Value(({ double t207496 = (G.RIVER3_3337 + 1.2); Jmax(t207496, ({ double t207495 = ({ double t207492 = ({ double t207489 = (G.RIVER3_3337 + 2.6); (t207489 + (1.4 * num(n3_87138))); }); (t207492 + ({ Value t207491 = ({ const Value t207490[] = {z_87130, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t207490, uint32_t(3)); }); (num(t207491) * (24.0 + (40.0 * num(n3_87138)))); })); }); (t207495 + ({ Value t207494 = ({ const Value t207493[] = {z_87130, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t207493, uint32_t(3)); }); (num(t207494) * (150.0 + (260.0 * num(n3_87138)))); })); })); }));
}
// room3 108041
Value w14424(const Call& c) { (void)c;     Value K2_87353 = c[0]; Value X_87354 = c[1]; Value w_87355 = c[2]; 
return ({ const Value t207975 = ({ const Value t207971 = K2_87353; ({ const Value t207972[] = {X_87354, add(Value(9.0), w_87355)}; invoke(t207971, NM(598), SITE(131123), t207972, uint32_t(2)); }); }); !truthy(t207975) ? t207975 : Value(!truthy(({ const Value t207973 = get(K2_87353, NM(450), SITE(131124)); ({ const Value t207974[] = {Value(function(w14425, "", 1, {X_87354, w_87355}, 2))}; invoke(t207973, NM(73), SITE(131125), t207974, uint32_t(1)); }); }))); });
}
// wat 108206
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87441 = c[0]; Value i_87442 = c[1]; Value T6_87443 = c[2]; 
Value P15_87444 = ({ const Value t208194[] = {K2_87441, T6_87443, i_87442}; call(G.P03_3376, undefined, t208194, uint32_t(3)); }); Value mat5_87445 = ({ const Value t208195[] = {K2_87441}; call(G.near6_3171, undefined, t208195, uint32_t(1)); }); const Value t208196 = K2_87441; needObject(t208196); Value L5_87446 = get(t208196, NM(207), SITE(131249)); Value gold2_87447 = ({ const Value t208197[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87445, undefined, t208197, uint32_t(1)); }); Value red_87448 = ({ const Value t208198[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87445, undefined, t208198, uint32_t(1)); }); Value rim4_87449 = ({ const Value t208199[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87445, undefined, t208199, uint32_t(1)); }); Value w_87450 = ({ const Value t208200[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87445, undefined, t208200, uint32_t(1)); });
(void)({ const Value t208201 = P15_87444; ({ const Value t208202[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208203[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87445, undefined, t208203, uint32_t(1)); })}; invoke(t208201, NM(476), SITE(131250), t208202, uint32_t(5)); }); });
(void)({ const Value t208204 = P15_87444; ({ const Value t208205[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87450}; invoke(t208204, NM(476), SITE(131251), t208205, uint32_t(5)); }); });
(void)({ const Value t208206 = P15_87444; ({ const Value t208207[] = {({ const Value t208210 = ({ const Value t208208 = global(NM(122), SITE(131252)); ({ const Value t208209[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14447, "", 2, {}, 2))}; invoke(t208208, NM(123), SITE(131253), t208209, uint32_t(2)); }); }); ({ const Value t208211[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208210, NM(358), SITE(131254), t208211, uint32_t(1)); }); }), gold2_87447, Value(1.4)}; invoke(t208206, NM(210), SITE(131255), t208207, uint32_t(3)); }); });
(void)({ const Value t208212 = P15_87444; ({ const Value t208213[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87450}; invoke(t208212, NM(476), SITE(131256), t208213, uint32_t(5)); }); });
{ double e_87454 = 0.0;
for (; (e_87454 < 8.0); (e_87454 = (e_87454 + 1.0))) {
{
double x_87455 = ((-13.8) + (e_87454 * 3.94));
(void)({ const Value t208215 = P15_87444; ({ const Value t208216[] = {Value((x_87455 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87447}; invoke(t208215, NM(476), SITE(131257), t208216, uint32_t(5)); }); });
(void)({ const Value t208217 = P15_87444; ({ const Value t208218[] = {listed({listed({Value((x_87455 - 0.7)), Value(8.9)}), listed({Value(x_87455), Value(7.7)}), listed({Value((x_87455 + 0.7)), Value(8.9)})}), gold2_87447, Value(false)}; invoke(t208217, NM(562), SITE(131258), t208218, uint32_t(3)); }); });
}
} }
for (Walk t208219(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208219.next();) { Value x_87456 = t208219.now();
{
(void)({ const Value t208220 = P15_87444; ({ const Value t208221[] = {Value((num(x_87456) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208222[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87445, undefined, t208222, uint32_t(1)); })}; invoke(t208220, NM(476), SITE(131259), t208221, uint32_t(5)); }); });
(void)({ const Value t208223 = P15_87444; ({ const Value t208224[] = {listed({listed({Value((num(x_87456) - 0.95)), Value(6.6)}), listed({x_87456, Value(8.2)}), listed({add(x_87456, Value(0.95)), Value(6.6)})}), gold2_87447}; invoke(t208223, NM(562), SITE(131260), t208224, uint32_t(2)); }); });
}
}
(void)({ const Value t208225 = P15_87444; ({ const Value t208226[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208227 = K2_87441; ({ const Value t208228[] = {({ const Value t208229 = K2_87441; ({ const Value t208230[] = {({ const Value t208231 = L5_87446; ({ const Value t208232[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208231, NM(193), SITE(131261), t208232, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87446, NM(65), SITE(131262)))))}; invoke(t208229, NM(556), SITE(131263), t208230, uint32_t(3)); }); })}; invoke(t208227, NM(555), SITE(131264), t208228, uint32_t(1)); }); })}; invoke(t208225, NM(476), SITE(131265), t208226, uint32_t(5)); }); });
(void)({ const Value t208233 = P15_87444; ({ const Value t208234[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87447}; invoke(t208233, NM(562), SITE(131266), t208234, uint32_t(2)); }); });

(void)f14448(17.6, 8.6, 3.0, 0.55, P15_87444, red_87448, rim4_87449, T6_87443, gold2_87447);
(void)f14448(14.0, 11.0, 3.2, 0.5, P15_87444, red_87448, rim4_87449, T6_87443, gold2_87447);
(void)({ const Value t208235 = P15_87444; ({ const Value t208236[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87447}; invoke(t208235, NM(562), SITE(131267), t208236, uint32_t(2)); }); });
(void)({ const Value t208237 = P15_87444; ({ const Value t208238[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87448}; invoke(t208237, NM(562), SITE(131268), t208238, uint32_t(2)); }); });
(void)({ const Value t208239 = P15_87444; ({ const Value t208240[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87447, Value(false)}; invoke(t208239, NM(562), SITE(131269), t208240, uint32_t(3)); }); });
for (Walk t208241(listed({Value((-1.0)), Value(1.0)})); t208241.next();) { Value d_87462 = t208241.now();
(void)({ const Value t208242 = P15_87444; ({ const Value t208243[] = {listed({listed({Value((num(d_87462) * 7.4)), Value(11.4)}), listed({Value((num(d_87462) * 8.8)), Value(11.6), Value((num(d_87462) * 9.1)), Value(13.6)})}), null, gold2_87447, Value(Jmax(1.4, (0.24 * num(get(T6_87443, NM(302), SITE(131270))))))}; invoke(t208242, NM(747), SITE(131271), t208243, uint32_t(4)); }); });
}
(void)({ const Value t208244 = P15_87444; ({ const Value t208245[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87447}; invoke(t208244, NM(562), SITE(131272), t208245, uint32_t(2)); }); });
if (less(get(L5_87446, NM(65), SITE(131273)), Value(0.02), 1)) {
{
(void)({ const Value t208246[] = {K2_87441, ({ const Value t208247 = P15_87444; ({ const Value t208248[] = {Value(0.0)}; invoke(t208247, NM(477), SITE(131274), t208248, uint32_t(1)); }); }), ({ const Value t208249 = P15_87444; ({ const Value t208250[] = {Value(9.0)}; invoke(t208249, NM(560), SITE(131275), t208250, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87443, NM(302), SITE(131276))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87446, NM(65), SITE(131277)))))}; call(G.glow3_3175, undefined, t208246, uint32_t(6)); });
(void)({ const Value t208251[] = {K2_87441, P15_87444, ({ const Value t208252 = global(NM(122), SITE(131278)); ({ const Value t208253[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14449, "", 2, {}, 2))}; invoke(t208252, NM(123), SITE(131279), t208253, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208251, uint32_t(6)); });
}
}
for (Walk t208254(listed({Value((-1.0)), Value(1.0)})); t208254.next();) { Value d_87465 = t208254.now();
{
(void)({ const Value t208255 = P15_87444; ({ const Value t208256[] = {listed({listed({listed({Value((num(d_87465) * 19.0)), Value(0.0)}), listed({Value((num(d_87465) * 19.0)), Value(8.0)})})}), gold2_87447, Value(1.6)}; invoke(t208255, NM(210), SITE(131280), t208256, uint32_t(3)); }); });
(void)({ const Value t208257 = P15_87444; ({ const Value t208258[] = {listed({listed({Value((num(d_87465) * 19.0)), Value(8.0)}), listed({Value(((num(d_87465) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87441, NM(502), SITE(131281))) * 2.6)))))}), listed({Value(((num(d_87465) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87465) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87465) * 19.0)), Value(5.6)})}), ({ const Value t208259[] = {(less(d_87465, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87445, undefined, t208259, uint32_t(1)); })}; invoke(t208257, NM(562), SITE(131282), t208258, uint32_t(2)); }); });
}
}
if ((less(get(K2_87441, NM(488), SITE(131283)), Value(5.5), 1) && less(get(K2_87441, NM(488), SITE(131284)), Value(18.5), 0))) {
{ double e_87466 = 0.0;
for (; (e_87466 < 4.0); (e_87466 = (e_87466 + 1.0))) {
(void)({ const Value t208261 = K2_87441; ({ const Value t208262[] = {Value(({ double t208263 = (num(get(i_87442, NM(103), SITE(131285))) - 6.0); (t208263 + (e_87466 * 3.4)); })), Value((num(get(i_87442, NM(493), SITE(131286))) - 1.2)), ({ Obj* t208264 = object(3); copyInto(t208264, ({ const Value t208265 = K2_87441; ({ const Value t208266[] = {Value(double(i32(num(({ Value t208267 = get(i_87442, NM(492), SITE(131287)); add(t208267, Value(e_87466)); }))) & i32(4095.0)))}; invoke(t208265, NM(631), SITE(131288), t208266, uint32_t(1)); }); })); copyInto(t208264, ((e_87466 < 3.0) ? made(SHAPE(2113), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t208264->put(NM(370), Value((truthy(double(i32(e_87466) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208264}; })}; invoke(t208261, NM(505), SITE(131289), t208262, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 108423
Value w14486(const Call& c) { (void)c;     Value r4_87586 = c[0]; 
return (less(r4_87586, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87586, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87586, Value(0.72), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87586, Value(0.84), 0) ? listed({TX(2564), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// function 109155
Value w14510(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87620 = c.fn->held_()[0];  Value K2_87621 = c[0]; Value i_87622 = c[1]; Value T6_87623 = c[2]; 
if ((({ Value t208484 = ({ const Value t208478 = get(K2_87621, NM(104), SITE(131375)); ({ const Value t208479[] = {Value((num(get(i_87622, NM(103), SITE(131376))) - 14.0)), get(i_87622, NM(493), SITE(131377))}; invoke(t208478, NM(81), SITE(131378), t208479, uint32_t(2)); }); }); Value t208485 = ({ const Value t208480 = get(K2_87621, NM(104), SITE(131379)); ({ const Value t208481[] = {get(i_87622, NM(103), SITE(131380)), get(i_87622, NM(493), SITE(131381))}; invoke(t208480, NM(81), SITE(131382), t208481, uint32_t(2)); }); }); Jmin(Jmin(num(t208484), num(t208485)), num(({ const Value t208482 = get(K2_87621, NM(104), SITE(131383)); ({ const Value t208483[] = {add(get(i_87622, NM(103), SITE(131384)), Value(14.0)), get(i_87622, NM(493), SITE(131385))}; invoke(t208482, NM(81), SITE(131386), t208483, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t208486 = f3_87620; ({ const Value t208487[] = {get(G.asia_3407, NM(1477), SITE(131387)), K2_87621, i_87622, T6_87623}; invoke(t208486, NM(516), SITE(131388), t208487, uint32_t(4)); }); });
}
return undefined;
}
// PT3 111557
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88930 = c[0]; Value i_88931 = c[1]; Value T6_88932 = c[2]; Value t212395 = c[3]; if (t212395.undef()) t212395 = Value(1.0); Value dir_88933 = t212395; 
(void)({ const double t212396 = 0.9; set(get(K2_88930, NM(186), SITE(133817)), NM(290), Value(t212396), SITE(133818)); t212396; });
return ({ const Value t212397[] = {K2_88930, get(T6_88932, NM(477), SITE(133819)), add(({ const Value t212398 = K2_88930; ({ const Value t212399[] = {({ const Value t212400 = get(K2_88930, NM(500), SITE(133820)); ({ const Value t212401[] = {get(i_88931, NM(103), SITE(133821))}; invoke(t212400, NM(42), SITE(133822), t212401, uint32_t(1)); }); }), get(i_88931, NM(493), SITE(133823))}; invoke(t212398, NM(593), SITE(133824), t212399, uint32_t(2)); }); }), Value(2.0)), get(T6_88932, NM(302), SITE(133825)), get(T6_88932, NM(49), SITE(133826)), dir_88933}; call(G.pen5_3174, undefined, t212397, uint32_t(6)); });
}
// function 111676
Value w14733(const Call& c) { (void)c;   const Value k_89069 = c.fn->held_()[0];  Value q2_89070 = c[0]; 
return Value((truthy(element(q2_89070, k_89069)) ? 1.0 : 0.0));
}
// edge7 112777
Value f14787(double k_89489, double e_89490, Value sd_89474, Value i_89464, double zn_89473, double zf_89472) { Globals& G = *now_; 
double g2_89491 = ((e_89490 / 48.0) * G.TAU45_3475); double q2_89492 = (k_89489 * (1.0 + (0.12 * num(({ const Value t214033[] = {sd_89474, Value((1780.0 + double(i32(num(get(i_89464, NM(492), SITE(134677)))) & i32(63.0)))), Value((((std::cos(g2_89491) * 1.6) + 5.0) + std::sin(g2_89491)))}; call(G.noise_269, undefined, t214033, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89491) * 46.0) * q2_89492)), ({ const Value t214034[] = {Value(zn_89473), Value(zf_89472), ({ const Value t214035[] = {Value((0.5 + ((0.5 * std::sin(g2_89491)) * q2_89492))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214035, uint32_t(3)); })}; call(G.mix3_265, undefined, t214034, uint32_t(3)); })});
}
// shellpickers 113478
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89993 = c[0]; Value q2_89994 = c[1]; Value T6_89995 = c[2]; 
(void)({ const Value t215599 = K2_89993; ({ const Value t215600[] = {get(q2_89994, NM(103), SITE(135500)), get(q2_89994, NM(493), SITE(135501)), ({ Obj* t215601 = object(5); copyInto(t215601, ({ const Value t215602 = K2_89993; ({ const Value t215603[] = {get(q2_89994, NM(495), SITE(135502))}; invoke(t215602, NM(631), SITE(135503), t215603, uint32_t(1)); }); })); t215601->put(NM(361), TX(1076)); t215601->put(NM(370), Value(1.0)); t215601->put(NM(297), Value(1.0)); t215601->put(NM(469), TX(13204)); Value{t215601}; })}; invoke(t215599, NM(505), SITE(135504), t215600, uint32_t(3)); }); });
(void)({ const Value t215604 = K2_89993; ({ const Value t215605[] = {add(get(q2_89994, NM(103), SITE(135505)), Value(2.4)), add(get(q2_89994, NM(493), SITE(135506)), Value(1.0)), ({ Obj* t215606 = object(3); copyInto(t215606, ({ const Value t215607 = K2_89993; ({ const Value t215608[] = {add(get(q2_89994, NM(495), SITE(135507)), Value(1.0))}; invoke(t215607, NM(631), SITE(135508), t215608, uint32_t(1)); }); })); t215606->put(NM(370), Value((-1.0))); t215606->put(NM(361), TX(1413)); Value{t215606}; })}; invoke(t215604, NM(505), SITE(135509), t215605, uint32_t(3)); }); });
(void)({ const Value t215609 = K2_89993; ({ const Value t215610[] = {add(get(q2_89994, NM(103), SITE(135510)), Value(4.0)), get(q2_89994, NM(493), SITE(135511)), ({ Obj* t215611 = object(4); copyInto(t215611, ({ const Value t215612 = K2_89993; ({ const Value t215613[] = {add(get(q2_89994, NM(495), SITE(135512)), Value(2.0))}; invoke(t215612, NM(631), SITE(135513), t215613, uint32_t(1)); }); })); t215611->put(NM(152), Value(0.6)); t215611->put(NM(361), TX(1076)); t215611->put(NM(370), Value((-1.0))); Value{t215611}; })}; invoke(t215609, NM(505), SITE(135514), t215610, uint32_t(3)); }); });
Value P15_89996 = ({ const Value t215614[] = {K2_89993, T6_89995}; call(G.S02_3526, undefined, t215614, uint32_t(2)); }); Value f3_89997 = get(T6_89995, NM(204), SITE(135515));
(void)({ const Value t215615 = P15_89996; ({ const Value t215616[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t215617[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_89997, undefined, t215617, uint32_t(1)); })}; invoke(t215615, NM(562), SITE(135516), t215616, uint32_t(2)); }); });
{ double e_89998 = 0.0;
for (; (e_89998 < 8.0); (e_89998 = (e_89998 + 1.0))) {
(void)({ const Value t215619 = P15_89996; ({ const Value t215620[] = {Value(({ double t215623 = ((-3.0) + (e_89998 * 0.5)); (t215623 + (num(({ const Value t215621 = T6_89995; ({ const Value t215622[] = {Value(e_89998)}; invoke(t215621, NM(61), SITE(135517), t215622, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t215624[] = {(truthy(double(i32(e_89998) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_89997, undefined, t215624, uint32_t(1)); }), Value(false)}; invoke(t215619, NM(349), SITE(135518), t215620, uint32_t(5)); }); });
} }
return undefined;
}
// function 114228
Value w14939(const Call& c) { (void)c;     Value e_90331 = c[0]; 
return Value(less(get(get(e_90331, NM(501), SITE(135984)), NM(489), SITE(135985)), Value(0.3), 0));
}
// function 114930
Value w14981(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90382 = c.fn->held_()[0]; const Value f3_90383 = c.fn->held_()[1]; const Value memo2_90371 = c.fn->held_()[2];  Value K2_90384 = c[0]; Value q2_90385 = c[1]; Value T6_90386 = c[2]; 
if (truthy(({ const Value t216490 = ({ const bool t216489 = (less(get(q2_90385, NM(493), SITE(136045)), Value(58.0), 1) && !truthy(({ const Value t216484 = get(G.florida_3574, NM(1552), SITE(136046)); ({ const Value t216485[] = {k_90382}; invoke(t216484, NM(84), SITE(136047), t216485, uint32_t(1)); }); }))); !t216489 ? Value(t216489) : ({ const Value t216488 = get(({ Value t216486 = get(K2_90384, NM(646), SITE(136048)); element(t216486, get(K2_90384, NM(647), SITE(136049))); }), NM(3332), SITE(136050)); truthy(t216488) ? t216488 : get(({ Value t216487 = get(K2_90384, NM(646), SITE(136051)); element(t216487, get(K2_90384, NM(649), SITE(136052))); }), NM(3332), SITE(136053)); }); }); !truthy(t216490) ? t216490 : Value(!truthy(f14979(K2_90384, q2_90385, memo2_90371))); }))) {
return undefined;
}
(void)({ const Value t216491[] = {K2_90384, q2_90385, T6_90386}; call(f3_90383, undefined, t216491, uint32_t(3)); });
return undefined;
}
// nameAt 115921
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value l_90908 = c[0]; Value n3_90909 = c[1]; 
double b_90910 = std::floor((num(n3_90909) / 22.0)); double p_90911 = (num(n3_90909) - (b_90910 * 22.0)); double u_90912 = ((p_90911 < 11.0) ? 0.0 : 1.0); double at19_90913 = (1.0 + std::floor((10.0 * num(({ const Value t217391[] = {Value(7910.0), Value(b_90910), Value(u_90912)}; call(G.hash_268, undefined, t217391, uint32_t(3)); }))))); double off3_90914 = std::floor((11.0 * num(({ const Value t217392[] = {Value(7911.0), Value(b_90910), Value(u_90912)}; call(G.hash_268, undefined, t217392, uint32_t(3)); }))));
return element(l_90908, ((u_90912 * 11.0) + Jmod((((p_90911 - (u_90912 * 11.0)) * at19_90913) + off3_90914), 11.0)));
}
// man4 116072
Value f15103(Value x_91019, Value y_91020, double a2_91021, Value B14_91007, Value F6_91017) { if (missing(a2_91021)) a2_91021 = 0.0; 
(void)({ const Value t217672 = B14_91007; ({ const Value t217673[] = {x_91019, add(y_91020, Value(1.5)), Value(0.14), F6_91017}; invoke(t217672, NM(349), SITE(136662), t217673, uint32_t(4)); }); });
(void)({ const Value t217674 = B14_91007; ({ const Value t217675[] = {listed({listed({x_91019, add(y_91020, Value(1.35))}), listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))})}), F6_91017, Value(0.26)}; invoke(t217674, NM(49), SITE(136663), t217675, uint32_t(3)); }); });
(void)({ const Value t217676 = B14_91007; ({ const Value t217677[] = {listed({listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))}), listed({Value((num(x_91019) - 0.2)), y_91020})}), F6_91017, Value(0.13)}; invoke(t217676, NM(49), SITE(136664), t217677, uint32_t(3)); }); });
(void)({ const Value t217678 = B14_91007; ({ const Value t217679[] = {listed({listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))}), listed({add(x_91019, Value(0.25)), add(y_91020, Value(0.05))})}), F6_91017, Value(0.13)}; invoke(t217678, NM(49), SITE(136665), t217679, uint32_t(3)); }); });
(void)({ const Value t217680 = B14_91007; ({ const Value t217681[] = {listed({listed({x_91019, add(y_91020, Value(1.25))}), listed({add(x_91019, Value(0.45)), add(add(y_91020, Value(1.5)), Value((a2_91021 * 0.2)))})}), F6_91017, Value(0.1)}; invoke(t217680, NM(49), SITE(136666), t217681, uint32_t(3)); }); });
return undefined;
}
// boat 116251
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91096 = c[0]; Value w_91097 = c[1]; Value h4_91098 = c[2]; Value sd_91099 = c[3]; 
Value q2_91100 = ({ Value t217872 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t217872, double(i32(num(sd_91099)) & i32(3.0))); });
(void)({ const Value t217873 = B14_91096; ({ const Value t217874[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91100}; invoke(t217873, NM(562), SITE(136742), t217874, uint32_t(2)); }); });
(void)({ const Value t217875 = B14_91096; ({ const Value t217876[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217875, NM(49), SITE(136743), t217876, uint32_t(3)); }); });
(void)({ const Value t217877 = B14_91096; ({ const Value t217878[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3664, Value(0.11)}; invoke(t217877, NM(49), SITE(136744), t217878, uint32_t(3)); }); });
(void)({ const Value t217879 = B14_91096; ({ const Value t217880[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t217879, NM(562), SITE(136745), t217880, uint32_t(3)); }); });
return undefined;
}
// wash 116317
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91150 = c[0]; 
(void)({ const Value t217979 = E2_91150; ({ const Value t217980[] = {TX(965), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t217979, NM(716), SITE(136806), t217980, uint32_t(5)); }); });
(void)({ const Value t217981[] = {E2_91150, Value(5.0)}; call(G.cloth2_3668, undefined, t217981, uint32_t(2)); });
if (less(get(E2_91150, NM(1132), SITE(136807)), Value(0.4), 1)) {
(void)({ const Value t217982 = E2_91150; ({ const Value t217983[] = {Value(1.0), Value(2.9), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t217982, NM(425), SITE(136808), t217983, uint32_t(3)); }); });
}
return undefined;
}
// paint 117462
Value w15220(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91416 = c.fn->held_()[0]; const Value z_91418 = c.fn->held_()[1]; const double v_91422 = num(c.fn->held_()[2]); const Value name_91415 = c.fn->held_()[3];  Value B14_91423 = c[0]; 
const Value t218585 = B14_91423; needObject(t218585); Value c2_91424 = get(t218585, NM(186), SITE(137261)); double S44_91425 = 20.0; Value P15_91426 = Value(function(w15221, "P15", 1, {B14_91423}, 2));
(void)({ const Value t218586 = c2_91424; invoke(t218586, NM(35), SITE(137262), nullptr, uint32_t(0)); });
(void)({ const Value t218587 = c2_91424; ({ const Value t218588[] = {Value((1.0 / S44_91425)), Value(((-1.0) / S44_91425))}; invoke(t218587, NM(188), SITE(137263), t218588, uint32_t(2)); }); });
(void)({ const Value t218589[] = {made(SHAPE(2175), {c2_91424, Value((S44_91425 * num(z_91418))), Value(0.0), Value(0.0), Value((3.0 + (v_91422 * 2.3))), Value(function(w15222, "PX", 1, {Value(S44_91425)}, 2)), Value(function(w15223, "PY", 1, {Value(S44_91425)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15224, "span", 0, {}, 2)), Value(function(w15225, "css", 1, {}, 2)), G.mixc5_3676, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2176), {Value(function(w15226, "height", 0, {}, 2))}), made(SHAPE(2177), {P15_91426, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91423, NM(126), SITE(137264)), Value((1.0 - num(get(B14_91423, NM(126), SITE(137265))))), Value(0.0)})}), made(SHAPE(2178), {Value(function(w15227, "ground", 0, {}, 2)), Value(function(w15228, "a", 0, {}, 2)), Value(function(w15229, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1039), {P15_91426}), Value(0.0), Value((equal(name_91415, TX(2330)) ? (v_91422 * 0.9) : v_91422))}; call(f3_91416, undefined, t218589, uint32_t(5)); });
(void)({ const Value t218590 = c2_91424; invoke(t218590, NM(40), SITE(137266), nullptr, uint32_t(0)); });
return undefined;
}
// shell5 119649
Value f15317(Value x_91761, double w_91762, double H7_91763, Value c2_91752, Value P15_91750, Value wall6_91755, Value mat5_91751) { 
(void)({ const Value t219297 = c2_91752; invoke(t219297, NM(35), SITE(137654), nullptr, uint32_t(0)); });
(void)({ const Value t219298 = c2_91752; invoke(t219298, NM(119), SITE(137655), nullptr, uint32_t(0)); });
(void)({ const Value t219299 = c2_91752; ({ const Value t219300[] = {({ const Value t219301 = P15_91750; ({ const Value t219302[] = {Value(((num(x_91761) - w_91762) - 1.0))}; invoke(t219301, NM(477), SITE(137656), t219302, uint32_t(1)); }); }), ({ const Value t219303 = P15_91750; ({ const Value t219304[] = {Value(H7_91763)}; invoke(t219303, NM(560), SITE(137657), t219304, uint32_t(1)); }); }), Value((((2.0 * w_91762) + 2.0) * num(get(P15_91750, NM(302), SITE(137658))))), Value(((H7_91763 * num(get(P15_91750, NM(302), SITE(137659)))) + 2.0))}; invoke(t219299, NM(120), SITE(137660), t219300, uint32_t(4)); }); });
(void)({ const Value t219305 = c2_91752; invoke(t219305, NM(121), SITE(137661), nullptr, uint32_t(0)); });
(void)({ const Value t219306 = P15_91750; ({ const Value t219307[] = {listed({listed({Value((num(x_91761) - w_91762)), Value(0.0)}), listed({Value((num(x_91761) - w_91762)), Value(4.6), Value((num(x_91761) - (w_91762 * 0.5))), Value(6.2)}), listed({x_91761, Value(7.2), add(x_91761, Value((w_91762 * 0.5))), Value(6.2)}), listed({add(x_91761, Value(w_91762)), Value(4.6), add(x_91761, Value(w_91762)), Value(0.0)})}), wall6_91755}; invoke(t219306, NM(747), SITE(137662), t219307, uint32_t(2)); }); });
(void)({ const Value t219308 = c2_91752; const Value t219310 = get(t219308, NM(30), SITE(137663)); const double t219311 = (num(t219310) * 0.4); set(t219308, NM(30), Value(t219311), SITE(137664)); t219311; });
(void)({ const Value t219312 = P15_91750; ({ const Value t219313[] = {({ const Value t219314 = global(NM(122), SITE(137665)); ({ const Value t219315[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15318, "", 2, {x_91761, Value(w_91762)}, 2))}; invoke(t219314, NM(123), SITE(137666), t219315, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t219312, NM(210), SITE(137667), t219313, uint32_t(3)); }); });
(void)({ const Value t219316 = c2_91752; const Value t219318 = get(t219316, NM(30), SITE(137668)); const double t219319 = (num(t219318) / 0.4); set(t219316, NM(30), Value(t219319), SITE(137669)); t219319; });
(void)({ const Value t219320 = c2_91752; invoke(t219320, NM(40), SITE(137670), nullptr, uint32_t(0)); });
if ((H7_91763 < 6.4)) {
(void)({ const Value t219321 = P15_91750; ({ const Value t219322[] = {listed({listed({listed({Value((num(x_91761) - (w_91762 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91763 / 7.4), 2.0))))))), Value(H7_91763)}), listed({add(x_91761, Value((w_91762 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_91763 / 7.4), 2.0))))))), Value(H7_91763)})})}), ({ const Value t219323[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_91751, undefined, t219323, uint32_t(1)); }), Value(1.6)}; invoke(t219321, NM(210), SITE(137671), t219322, uint32_t(3)); }); });
}
return undefined;
}
// drillhole 121111
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92406 = c[0]; Value i_92407 = c[1]; Value T6_92408 = c[2]; 
Value P15_92409 = ({ const Value t221184[] = {K2_92406, i_92407, T6_92408}; call(G.begin2_3838, undefined, t221184, uint32_t(3)); }); Value mat5_92410 = ({ const Value t221185[] = {K2_92406, T6_92408}; call(G.matOf_3855, undefined, t221185, uint32_t(2)); }); const Value t221186 = K2_92406; needObject(t221186); Value c2_92411 = get(t221186, NM(186), SITE(138750)); Value L5_92412 = get(t221186, NM(207), SITE(138751)); Value time_92413 = get(t221186, NM(502), SITE(138752));
(void)({ const Value t221187 = P15_92409; ({ const Value t221188[] = {f3724(P15_92409, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221187, NM(210), SITE(138753), t221188, uint32_t(3)); }); });
(void)({ const Value t221189 = P15_92409; ({ const Value t221190[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221191[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92410, undefined, t221191, uint32_t(1)); })}; invoke(t221189, NM(476), SITE(138754), t221190, uint32_t(5)); }); });
(void)({ const Value t221196 = ({ const Value t221192 = K2_92406; ({ const Value t221193[] = {({ const Value t221194 = K2_92406; ({ const Value t221195[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92412, NM(65), SITE(138755)))))}; invoke(t221194, NM(556), SITE(138756), t221195, uint32_t(3)); }); })}; invoke(t221192, NM(555), SITE(138757), t221193, uint32_t(1)); }); }); set(c2_92411, NM(27), t221196, SITE(138758)); t221196; });
(void)({ const Value t221197 = c2_92411; invoke(t221197, NM(119), SITE(138759), nullptr, uint32_t(0)); });
(void)({ const Value t221198 = c2_92411; ({ const Value t221199[] = {({ const Value t221200 = P15_92409; ({ const Value t221201[] = {Value(0.0)}; invoke(t221200, NM(477), SITE(138760), t221201, uint32_t(1)); }); }), ({ const Value t221202 = P15_92409; ({ const Value t221203[] = {Value((-0.1))}; invoke(t221202, NM(560), SITE(138761), t221203, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92409, NM(302), SITE(138762))))), Value((0.9 * num(get(P15_92409, NM(302), SITE(138763))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221198, NM(324), SITE(138764), t221199, uint32_t(7)); }); });
(void)({ const Value t221204 = c2_92411; invoke(t221204, NM(204), SITE(138765), nullptr, uint32_t(0)); });
(void)({ const Value t221205 = c2_92411; invoke(t221205, NM(291), SITE(138766), nullptr, uint32_t(0)); });
const Value t221207 = listOf(({ const Value t221206[] = {add(time_92413, Value(Jmod(num(get(i_92407, NM(492), SITE(138767))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3841, undefined, t221206, uint32_t(3)); })); Value y_92414 = element(t221207, 0.0); Value b_92415 = add(Value(9.0), y_92414);
(void)({ const Value t221208 = P15_92409; ({ const Value t221209[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92415, Value(2.0))})})}), null, Value(1.0)}; invoke(t221208, NM(210), SITE(138768), t221209, uint32_t(3)); }); });
(void)({ const Value t221210 = P15_92409; ({ const Value t221211[] = {listed({listed({Value((-1.4)), Value((num(b_92415) - 2.6))}), listed({Value((-1.6)), add(b_92415, Value(1.0))}), listed({Value((-1.4)), add(b_92415, Value(2.2)), Value(0.0), add(b_92415, Value(2.2))}), listed({Value(1.4), add(b_92415, Value(2.2)), Value(1.6), add(b_92415, Value(1.0))}), listed({Value(1.4), Value((num(b_92415) - 2.6))})}), ({ const Value t221212[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92410, undefined, t221212, uint32_t(1)); })}; invoke(t221210, NM(747), SITE(138769), t221211, uint32_t(2)); }); });
(void)({ const Value t221213 = P15_92409; ({ const Value t221214[] = {Value(0.0), add(b_92415, Value(0.4)), Value(0.7), ({ const Value t221215[] = {K2_92406, Value(0.3), G.CYAN2_3830}; call(G.pane7_3173, undefined, t221215, uint32_t(3)); }), Value(true)}; invoke(t221213, NM(349), SITE(138770), t221214, uint32_t(5)); }); });
(void)({ const Value t221216 = P15_92409; ({ const Value t221217[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221218[] = {element(G.HULL4_3835, 1.0)}; call(mat5_92410, undefined, t221218, uint32_t(1)); })}; invoke(t221216, NM(476), SITE(138771), t221217, uint32_t(5)); }); });
(void)({ const Value t221219 = P15_92409; ({ const Value t221220[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221221[] = {K2_92406, Value(0.5)}; call(G.pane7_3173, undefined, t221221, uint32_t(2)); })}; invoke(t221219, NM(476), SITE(138772), t221220, uint32_t(5)); }); });
(void)({ const Value t221222 = P15_92409; ({ const Value t221223[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221224[] = {K2_92406, Value(0.6)}; call(G.pane7_3173, undefined, t221224, uint32_t(2)); })}; invoke(t221222, NM(476), SITE(138773), t221223, uint32_t(5)); }); });
(void)({ Value t221227 = ({ const Value t221225[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92410, undefined, t221225, uint32_t(1)); }); f3722(K2_92406, P15_92409, 28.0, Value(5.0), Value(2.4), Value(0.8), t221227, ({ const Value t221226[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92410, undefined, t221226, uint32_t(1)); })); });
(void)({ const Value t221228[] = {K2_92406, Value((num(get(i_92407, NM(103), SITE(138774))) - 9.0)), Value((num(get(i_92407, NM(493), SITE(138775))) - 2.0)), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.who_3848, undefined, t221228, uint32_t(4)); });
return undefined;
}
// S18 121469
Value w15448(const Call& c) { (void)c;     Value u_92579 = c[0]; 
return Value(({ double t221639 = (num(u_92579) * num(u_92579)); (t221639 * (3.0 - (2.0 * num(u_92579)))); }));
}
// upTo 121475
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value z_92587 = c[0]; 
{ double i_92588 = 1.0;
for (; ({ double t221651 = i_92588; less(Value(t221651), lengthOf(G.RISE2_3870, SITE(139083)), 0); }); (i_92588 = (i_92588 + 1.0))) {
if (less(z_92587, element(({ Value t221652 = G.RISE2_3870; element(t221652, i_92588); }), 0.0), 2)) {
{
const Value t221654 = listOf(({ Value t221653 = G.RISE2_3870; element(t221653, (i_92588 - 1.0)); })); Value a2_92589 = element(t221654, 0.0); Value p_92590 = element(t221654, 1.0); const Value t221656 = listOf(({ Value t221655 = G.RISE2_3870; element(t221655, i_92588); })); Value b_92591 = element(t221656, 0.0); Value q2_92592 = element(t221656, 1.0);
return ({ const Value t221657[] = {p_92590, q2_92592, Value(Jmax(0.0, ({ double t221658 = (num(z_92587) - num(a2_92589)); (t221658 / (num(b_92591) - num(a2_92589))); })))}; call(G.mix3_265, undefined, t221657, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// placeOf 122187
Value w15546(const Call& c) { (void)c;     Value w_93065 = c[0]; Value s2_93066 = c[1]; 
Value m3_93067 = ({ const Value t222460 = w_93065; Value t222459 = get(t222460, NM(3358), SITE(139400)); if (!truthy(t222459)) { t222459 = construct(global(NM(679), SITE(139402)), nullptr, uint32_t(0)); set(t222460, NM(3358), t222459, SITE(139401)); } t222459; }); Value c2_93068 = ({ const Value t222461 = w_93065; ({ const Value t222462[] = {s2_93066}; invoke(t222461, NM(480), SITE(139403), t222462, uint32_t(1)); }); }); Value RG_93069 = get(get(w_93065, NM(104), SITE(139404)), NM(675), SITE(139405));
Value q2_93070 = ({ const Value t222463 = m3_93067; ({ const Value t222464[] = {get(c2_93068, NM(632), SITE(139406))}; invoke(t222463, NM(75), SITE(139407), t222464, uint32_t(1)); }); });
if (({ Value t222465 = q2_93070; equal(t222465, ({ 0.0; undefined; })); })) {
{
Value a2_93071 = ({ const Value t222466 = w_93065; ({ const Value t222467[] = {Value(((num(get(c2_93068, NM(632), SITE(139408))) * 230000.0) + 100.0))}; invoke(t222466, NM(480), SITE(139409), t222467, uint32_t(1)); }); }); Value best2_93072 = null;
Value l_93073 = Value(array());
{ Value x_93076 = Value(((num(get(c2_93068, NM(632), SITE(139410))) * 230000.0) + 100.0)); double n3_93077 = 0.0;
for (; (n3_93077 < 40.0); (n3_93077 = (n3_93077 + 1.0))) {
{
(void)(a2_93071 = ({ const Value t222469 = w_93065; ({ const Value t222470[] = {x_93076}; invoke(t222469, NM(480), SITE(139411), t222470, uint32_t(1)); }); }));
if (({ Value t222471 = get(a2_93071, NM(632), SITE(139412)); !equal(t222471, get(c2_93068, NM(632), SITE(139413))); })) {
break;
}
(void)({ const Value t222472 = l_93073; ({ const Value t222473[] = {listed({get(a2_93071, NM(199), SITE(139414)), get(a2_93071, NM(486), SITE(139415)), get(a2_93071, NM(207), SITE(139416))})}; invoke(t222472, NM(2), SITE(139417), t222473, uint32_t(1)); }); });
(void)(x_93076 = add(({ Value t222474 = get(a2_93071, NM(486), SITE(139418)); add(t222474, get(a2_93071, NM(207), SITE(139419))); }), Value(50.0)));
}
} }
for (Walk t222475(listed({TX(2213), TX(1289), TX(13663), TX(600)})); t222475.next();) { Value k_93078 = t222475.now();
if (!truthy(best2_93072)) {
(void)(best2_93072 = ({ const Value t222478 = ({ const Value t222476 = l_93073; ({ const Value t222477[] = {Value(function(w15547, "", 1, {k_93078, RG_93069}, 2))}; invoke(t222476, NM(208), SITE(139420), t222477, uint32_t(1)); }); }); truthy(t222478) ? t222478 : null; }));
}
}
Value mid6_93074 = ({ const Value t222480 = best2_93072; !truthy(t222480) ? t222480 : ({ Value t222479 = element(best2_93072, 1.0); add(t222479, Value((num(element(best2_93072, 2.0)) * 0.5))); }); }); Value rest5_93075 = ({ const Value t222486 = best2_93072; !truthy(t222486) ? t222486 : element(({ const Value t222484 = ({ const Value t222481 = w_93065; ({ const Value t222482[] = {element(best2_93072, 1.0), ({ Value t222483 = element(best2_93072, 1.0); add(t222483, element(best2_93072, 2.0)); }), TX(55)}; invoke(t222481, NM(100), SITE(139421), t222482, uint32_t(3)); }); }); ({ const Value t222485[] = {Value(function(w15548, "", 2, {mid6_93074}, 2))}; invoke(t222484, NM(78), SITE(139422), t222485, uint32_t(1)); }); }), 0.0); });
(void)(q2_93070 = (truthy(best2_93072) ? (truthy(rest5_93075) ? add(get(rest5_93075, NM(103), SITE(139423)), Value(300.0)) : mid6_93074) : null));
(void)({ const Value t222487 = m3_93067; ({ const Value t222488[] = {get(c2_93068, NM(632), SITE(139424)), q2_93070}; invoke(t222487, NM(76), SITE(139425), t222488, uint32_t(2)); }); });
if (less(get(m3_93067, NM(111), SITE(139426)), Value(12.0), 1)) {
(void)({ const Value t222489 = m3_93067; ({ const Value t222490[] = {get(({ const Value t222492 = ({ const Value t222491 = m3_93067; invoke(t222491, NM(112), SITE(139427), nullptr, uint32_t(0)); }); invoke(t222492, NM(113), SITE(139428), nullptr, uint32_t(0)); }), NM(114), SITE(139429))}; invoke(t222489, NM(115), SITE(139430), t222490, uint32_t(1)); }); });
}
}
}
return q2_93070;
}
// line5 124868
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93533 = c[0]; Value i_93534 = c[1]; Value T6_93535 = c[2]; Value low9_93536 = c[3]; 
Value P15_93537 = ({ const Value t223208[] = {K2_93533, T6_93535}; call(G.at10_4012, undefined, t223208, uint32_t(2)); }); Value m3_93538 = get(T6_93535, NM(302), SITE(139771)); const Value t223209 = K2_93533; needObject(t223209); Value c2_93539 = get(t223209, NM(186), SITE(139772)); Value L5_93540 = get(t223209, NM(207), SITE(139773)); double H7_93541 = 9.5; double A3_93542 = 1500.0; Value f3_93543 = get(T6_93535, NM(559), SITE(139774)); double P05_93544 = Jmax((-A3_93542), (truthy(get(P15_93537, NM(3369), SITE(139778))) ? 0.0 : ((({ Value t223210 = get(get(K2_93533, NM(476), SITE(139775)), NM(7), SITE(139776)); (num(t223210) - num(get(T6_93535, NM(477), SITE(139777)))); }) / num(m3_93538)) - 30.0))); double P1_93545 = Jmin(A3_93542, ((({ Value t223211 = get(K2_93533, NM(595), SITE(139779)); (num(t223211) - num(get(T6_93535, NM(477), SITE(139780)))); }) / num(m3_93538)) + 30.0));
if ((P1_93545 > P05_93544)) {
{
(void)({ const Value t223212 = c2_93539; invoke(t223212, NM(119), SITE(139781), nullptr, uint32_t(0)); });
{ double e_93548 = std::floor((P05_93544 / 25.0));
for (; (e_93548 <= (P1_93545 / 25.0)); (e_93548 = (e_93548 + 1.0))) {
(void)({ const Value t223214 = c2_93539; ({ const Value t223215[] = {({ const Value t223216 = P15_93537; ({ const Value t223217[] = {Value(((e_93548 * 25.0) - 1.6))}; invoke(t223216, NM(477), SITE(139782), t223217, uint32_t(1)); }); }), ({ const Value t223218 = P15_93537; ({ const Value t223219[] = {Value((H7_93541 - 1.8))}; invoke(t223218, NM(560), SITE(139783), t223219, uint32_t(1)); }); }), Value((3.2 * num(m3_93538))), Value((((H7_93541 - 1.8) - num(({ const Value t223220[] = {Value((e_93548 * 25.0))}; call(low9_93536, undefined, t223220, uint32_t(1)); }))) * num(m3_93538)))}; invoke(t223214, NM(120), SITE(139784), t223215, uint32_t(4)); }); });
} }
(void)({ const Value t223222 = ({ const Value t223221[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93543, undefined, t223221, uint32_t(1)); }); set(c2_93539, NM(27), t223222, SITE(139785)); t223222; });
(void)({ const Value t223223 = c2_93539; invoke(t223223, NM(204), SITE(139786), nullptr, uint32_t(0)); });
(void)({ const Value t223224 = P15_93537; ({ const Value t223225[] = {Value(P05_93544), Value((H7_93541 - 1.9)), Value((P1_93545 - P05_93544)), Value(1.9), ({ const Value t223226[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93543, undefined, t223226, uint32_t(1)); }), Value(false)}; invoke(t223224, NM(476), SITE(139787), t223225, uint32_t(6)); }); });
(void)({ const Value t223227 = P15_93537; ({ const Value t223228[] = {Value(P05_93544), Value(H7_93541), Value((P1_93545 - P05_93544)), Value(1.1), ({ const Value t223229[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93543, undefined, t223229, uint32_t(1)); }), Value(false)}; invoke(t223227, NM(476), SITE(139788), t223228, uint32_t(6)); }); });
(void)({ const Value t223230 = P15_93537; ({ const Value t223231[] = {listed({listed({listed({Value(P05_93544), Value((H7_93541 + 1.1))}), listed({Value(P1_93545), Value((H7_93541 + 1.1))})}), listed({listed({Value(P05_93544), Value((H7_93541 - 1.9))}), listed({Value(P1_93545), Value((H7_93541 - 1.9))})})}), get(T6_93535, NM(49), SITE(139789)), Value(0.8)}; invoke(t223230, NM(210), SITE(139790), t223231, uint32_t(3)); }); });
Value po_93546 = Value(array());
{ double e_93549 = std::floor((P05_93544 / 50.0));
for (; (e_93549 <= (P1_93545 / 50.0)); (e_93549 = (e_93549 + 1.0))) {
(void)({ const Value t223233 = po_93546; ({ const Value t223234[] = {listed({listed({Value((e_93549 * 50.0)), Value((H7_93541 + 1.0))}), listed({Value((e_93549 * 50.0)), Value((H7_93541 + 7.6))}), listed({Value(((e_93549 * 50.0) + 3.0)), Value((H7_93541 + 7.4))})})}; invoke(t223233, NM(2), SITE(139791), t223234, uint32_t(1)); }); });
} }
(void)({ const Value t223235 = P15_93537; ({ const Value t223236[] = {po_93546, ({ const Value t223237[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93543, undefined, t223237, uint32_t(1)); }), Value(1.0)}; invoke(t223235, NM(210), SITE(139792), t223236, uint32_t(3)); }); });
(void)({ const Value t223238 = P15_93537; ({ const Value t223239[] = {listed({listed({listed({Value(P05_93544), Value((H7_93541 + 6.6))}), listed({Value(P1_93545), Value((H7_93541 + 6.6))})}), listed({listed({Value(P05_93544), Value((H7_93541 + 7.6))}), listed({Value(P1_93545), Value((H7_93541 + 7.6))})})}), get(T6_93535, NM(49), SITE(139793)), Value(0.5)}; invoke(t223238, NM(210), SITE(139794), t223239, uint32_t(3)); }); });
Value t_93547 = f422(i_93534, get(K2_93533, NM(502), SITE(139795)));
if (truthy(t_93547)) {
{
Value d_93550 = get(t_93547, NM(370), SITE(139796)); double x_93551 = ({ Value t223240 = get(t_93547, NM(7), SITE(139797)); (num(t223240) - num(get(i_93534, NM(103), SITE(139798)))); }); Value L__93552 = get(t_93547, NM(85), SITE(139799)); double a2_93553 = (less(d_93550, Value(0.0), 1) ? (x_93551 - num(L__93552)) : x_93551); Value b_93554 = (less(d_93550, Value(0.0), 1) ? Value(x_93551) : add(Value(x_93551), L__93552)); double a1_93555 = Jmax(a2_93553, P05_93544); double b1_93556 = Jmin(num(b_93554), P1_93545);
if ((b1_93556 > a1_93555)) {
{
double N8_93557 = 13.0; Value w_93558 = ({ const Value t223241[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93543, undefined, t223241, uint32_t(1)); }); Value body3_93559 = listed({listed({Value((a2_93553 + (less(d_93550, Value(0.0), 1) ? 0.0 : N8_93557))), Value((H7_93541 + 4.4))}), listed({Value((num(b_93554) - (less(d_93550, Value(0.0), 1) ? N8_93557 : 0.0))), Value((H7_93541 + 4.4))})});
(void)({ const Value t223242 = c2_93539; invoke(t223242, NM(35), SITE(139800), nullptr, uint32_t(0)); });
(void)({ const Value t223243 = c2_93539; invoke(t223243, NM(119), SITE(139801), nullptr, uint32_t(0)); });
(void)({ const Value t223244 = c2_93539; ({ const Value t223245[] = {({ const Value t223246 = P15_93537; ({ const Value t223247[] = {Value(P05_93544)}; invoke(t223246, NM(477), SITE(139802), t223247, uint32_t(1)); }); }), Value(0.0), Value(((P1_93545 - P05_93544) * num(m3_93538))), Value(9999.0)}; invoke(t223244, NM(120), SITE(139803), t223245, uint32_t(4)); }); });
(void)({ const Value t223248 = c2_93539; invoke(t223248, NM(121), SITE(139804), nullptr, uint32_t(0)); });

(void)({ const Value t223249 = P15_93537; ({ const Value t223250[] = {element(element(body3_93559, 0.0), 0.0), Value((H7_93541 + 0.9)), Value(({ Value t223251 = element(element(body3_93559, 1.0), 0.0); (num(t223251) - num(element(element(body3_93559, 0.0), 0.0))); })), Value(3.5), w_93558, Value(false)}; invoke(t223249, NM(476), SITE(139805), t223250, uint32_t(6)); }); });
(void)f15636((num(b_93554) - N8_93557), 1.0, P15_93537, H7_93541, N8_93557, w_93558);
(void)f15636((a2_93553 + N8_93557), (-1.0), P15_93537, H7_93541, N8_93557, w_93558);
(void)({ const Value t223252 = P15_93537; ({ const Value t223253[] = {Value((a2_93553 + 3.0)), Value((H7_93541 + 1.5)), Value((num(L__93552) - 6.0)), Value(0.5), ({ const Value t223254[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93543, undefined, t223254, uint32_t(1)); }), Value(false)}; invoke(t223252, NM(476), SITE(139806), t223253, uint32_t(6)); }); });
(void)({ const Value t223255 = c2_93539; invoke(t223255, NM(119), SITE(139807), nullptr, uint32_t(0)); });
{ double q2_93564 = std::floor((a1_93555 / 1.3));
for (; (q2_93564 <= (b1_93556 / 1.3)); (q2_93564 = (q2_93564 + 1.0))) {
{
double X_93565 = (q2_93564 * 1.3);
if ((((X_93565 > (a2_93553 + (N8_93557 * 0.8))) && (X_93565 < (num(b_93554) - (N8_93557 * 0.8)))) && (std::fabs(Jmod((X_93565 - a2_93553), 25.0)) > 2.4))) {
(void)({ const Value t223257 = c2_93539; ({ const Value t223258[] = {({ const Value t223259 = P15_93537; ({ const Value t223260[] = {Value(X_93565)}; invoke(t223259, NM(477), SITE(139808), t223260, uint32_t(1)); }); }), ({ const Value t223261 = P15_93537; ({ const Value t223262[] = {Value((H7_93541 + 3.5))}; invoke(t223261, NM(560), SITE(139809), t223262, uint32_t(1)); }); }), Value((0.75 * num(m3_93538))), Value(Jmax(1.0, (0.75 * num(m3_93538))))}; invoke(t223257, NM(120), SITE(139810), t223258, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223270 = ({ const Value t223263 = K2_93533; ({ const Value t223264[] = {({ const Value t223265 = K2_93533; ({ const Value t223266[] = {({ const Value t223267 = L5_93540; ({ const Value t223268[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223267, NM(193), SITE(139811), t223268, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223269[] = {K2_93533}; call(G.eve3_3904, undefined, t223269, uint32_t(1)); })}; invoke(t223265, NM(556), SITE(139812), t223266, uint32_t(3)); }); })}; invoke(t223263, NM(555), SITE(139813), t223264, uint32_t(1)); }); }); set(c2_93539, NM(27), t223270, SITE(139814)); t223270; });
(void)({ const Value t223271 = c2_93539; invoke(t223271, NM(204), SITE(139815), nullptr, uint32_t(0)); });
double hx7_93561 = (less(d_93550, Value(0.0), 1) ? (num(b_93554) - 2.0) : (a2_93553 + 2.0));
if (less(({ const Value t223272[] = {K2_93533}; call(G.eve3_3904, undefined, t223272, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223273[] = {K2_93533, ({ const Value t223274 = P15_93537; ({ const Value t223275[] = {Value(hx7_93561)}; invoke(t223274, NM(477), SITE(139816), t223275, uint32_t(1)); }); }), ({ const Value t223276 = P15_93537; ({ const Value t223277[] = {Value((H7_93541 + 1.7))}; invoke(t223276, NM(560), SITE(139817), t223277, uint32_t(1)); }); }), Value((9.0 * num(m3_93538))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t223278[] = {K2_93533}; call(G.eve3_3904, undefined, t223278, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223273, uint32_t(6)); });
}
(void)({ const Value t223279 = c2_93539; invoke(t223279, NM(40), SITE(139818), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t223280(listed({Value((-1.0)), Value(1.0)})); t223280.next();) { Value e_93566 = t223280.now();
if ((({ Value t223284 = ({ const Value t223281 = P15_93537; ({ const Value t223282[] = {Value((num(e_93566) * A3_93542))}; invoke(t223281, NM(477), SITE(139819), t223282, uint32_t(1)); }); }); less(t223284, Value(({ Value t223283 = get(get(K2_93533, NM(476), SITE(139820)), NM(7), SITE(139821)); (num(t223283) - (90.0 * num(m3_93538))); })), 1); }) && ({ Value t223288 = ({ const Value t223285 = P15_93537; ({ const Value t223286[] = {Value((num(e_93566) * A3_93542))}; invoke(t223285, NM(477), SITE(139822), t223286, uint32_t(1)); }); }); less(t223288, ({ Value t223287 = get(K2_93533, NM(595), SITE(139823)); add(t223287, Value((90.0 * num(m3_93538)))); }), 0); }))) {
{
double y02_93567 = ({ Value t223291 = ({ const Value t223289[] = {Value(((num(e_93566) * A3_93542) - 60.0))}; call(low9_93536, undefined, t223289, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t223291)), num(({ const Value t223290[] = {Value(((num(e_93566) * A3_93542) + 60.0))}; call(low9_93536, undefined, t223290, uint32_t(1)); }))); });
(void)({ const Value t223292 = P15_93537; ({ const Value t223293[] = {listed({listed({Value(((num(e_93566) * A3_93542) - 60.0)), Value(y02_93567)}), listed({Value(((num(e_93566) * A3_93542) - 46.0)), Value(14.0), Value(((num(e_93566) * A3_93542) - 20.0)), Value(22.0)}), listed({Value((num(e_93566) * A3_93542)), Value(30.0), Value(((num(e_93566) * A3_93542) + 24.0)), Value(21.0)}), listed({Value(((num(e_93566) * A3_93542) + 50.0)), Value(14.0), Value(((num(e_93566) * A3_93542) + 62.0)), Value(y02_93567)})}), ({ const Value t223294[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93543, undefined, t223294, uint32_t(1)); })}; invoke(t223292, NM(747), SITE(139824), t223293, uint32_t(2)); }); });
(void)({ const Value t223295 = P15_93537; ({ const Value t223296[] = {listed({listed({Value((({ double t223297 = (num(e_93566) * A3_93542); (t223297 - (num(e_93566) * 34.0)); }) - 5.0)), Value((H7_93541 - 0.5))}), listed({Value((({ double t223298 = (num(e_93566) * A3_93542); (t223298 - (num(e_93566) * 34.0)); }) - 5.0)), Value((H7_93541 + 5.0))}), listed({Value(({ double t223299 = (num(e_93566) * A3_93542); (t223299 - (num(e_93566) * 34.0)); })), Value((H7_93541 + 7.4))}), listed({Value((({ double t223300 = (num(e_93566) * A3_93542); (t223300 - (num(e_93566) * 34.0)); }) + 5.0)), Value((H7_93541 + 5.0))}), listed({Value((({ double t223301 = (num(e_93566) * A3_93542); (t223301 - (num(e_93566) * 34.0)); }) + 5.0)), Value((H7_93541 - 0.5))})}), ({ const Value t223302[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93543, undefined, t223302, uint32_t(1)); })}; invoke(t223295, NM(562), SITE(139825), t223296, uint32_t(2)); }); });
{ double k_93568 = 0.0;
for (; (k_93568 < 16.0); (k_93568 = (k_93568 + 1.0))) {
(void)({ const Value t223304[] = {K2_93533, P15_93537, Value(({ double t223305 = ((num(e_93566) * A3_93542) - 54.0); (t223305 + (k_93568 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t223306 = T6_93535; ({ const Value t223307[] = {Value((50.0 + k_93568))}; invoke(t223306, NM(61), SITE(139826), t223307, uint32_t(1)); }); }))))), (truthy(Jmod(k_93568, 3.0)) ? TX(2387) : TX(2388)), ({ const Value t223308[] = {({ Value t223309 = get(i_93534, NM(492), SITE(139827)); add(t223309, Value(k_93568)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223308, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93568 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3945, undefined, t223304, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// kiln 125210
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93795 = c[0]; Value i_93796 = c[1]; Value T6_93797 = c[2]; 
Value P15_93798 = ({ const Value t223959[] = {K2_93795, T6_93797}; call(G.at10_4012, undefined, t223959, uint32_t(2)); }); Value f3_93799 = ({ const Value t223960[] = {K2_93795}; call(G.near6_3171, undefined, t223960, uint32_t(1)); }); Value s2_93800 = get(i_93796, NM(492), SITE(140175)); double n3_93801 = 6.0;
(void)({ const Value t223961 = P15_93798; ({ const Value t223962[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t223963[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_93799, undefined, t223963, uint32_t(1)); })}; invoke(t223961, NM(747), SITE(140176), t223962, uint32_t(2)); }); });
(void)({ const Value t223964 = P15_93798; ({ const Value t223965[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t223966[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93799, undefined, t223966, uint32_t(1)); }), Value(1.2)}; invoke(t223964, NM(210), SITE(140177), t223965, uint32_t(3)); }); });
{ double e_93802 = (n3_93801 - 1.0);
for (; (e_93802 >= 0.0); (e_93802 = (e_93802 - 1.0))) {
{
double a2_93803 = ((-9.0) + (e_93802 * 3.6)); double y_93804 = (e_93802 * 1.1);
(void)({ const Value t223968 = P15_93798; ({ const Value t223969[] = {listed({listed({Value((a2_93803 - 2.0)), Value((y_93804 - 1.0))}), listed({Value((a2_93803 - 2.0)), Value((y_93804 + 1.6)), Value((a2_93803 - 1.0)), Value((y_93804 + 2.4))}), listed({Value((a2_93803 + 0.4)), Value((y_93804 + 3.2)), Value((a2_93803 + 1.7)), Value((y_93804 + 2.2))}), listed({Value((a2_93803 + 2.6)), Value((y_93804 + 1.2)), Value((a2_93803 + 2.6)), Value((y_93804 - 1.0))})}), ({ const Value t223970[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_93799, undefined, t223970, uint32_t(1)); })}; invoke(t223968, NM(747), SITE(140178), t223969, uint32_t(2)); }); });
(void)({ const Value t223971 = P15_93798; ({ const Value t223972[] = {listed({listed({Value((a2_93803 - 0.5)), Value((y_93804 - 0.4))}), listed({Value((a2_93803 - 0.5)), Value((y_93804 + 0.8)), Value((a2_93803 + 0.2)), Value((y_93804 + 0.9))}), listed({Value((a2_93803 + 0.9)), Value((y_93804 + 0.8)), Value((a2_93803 + 0.9)), Value((y_93804 - 0.4))})}), ({ const Value t223973 = K2_93795; ({ const Value t223974[] = {({ const Value t223975 = K2_93795; ({ const Value t223976[] = {({ const Value t223977 = get(K2_93795, NM(207), SITE(140179)); ({ const Value t223978[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t223977, NM(193), SITE(140180), t223978, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t223979 = T6_93797; ({ const Value t223980[] = {Value(1.0)}; invoke(t223979, NM(61), SITE(140181), t223980, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t223975, NM(556), SITE(140182), t223976, uint32_t(3)); }); })}; invoke(t223973, NM(555), SITE(140183), t223974, uint32_t(1)); }); })}; invoke(t223971, NM(747), SITE(140184), t223972, uint32_t(2)); }); });
}
} }
(void)({ const Value t223981 = P15_93798; ({ const Value t223982[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t223983[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_93799, undefined, t223983, uint32_t(1)); })}; invoke(t223981, NM(562), SITE(140185), t223982, uint32_t(2)); }); });
(void)({ const Value t223984 = P15_93798; ({ const Value t223985[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t223986[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93799, undefined, t223986, uint32_t(1)); }), Value(1.4)}; invoke(t223984, NM(210), SITE(140186), t223985, uint32_t(3)); }); });
(void)({ const Value t223987 = P15_93798; ({ const Value t223988[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t223989[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_93799, undefined, t223989, uint32_t(1)); })}; invoke(t223987, NM(476), SITE(140187), t223988, uint32_t(5)); }); });
(void)({ const Value t223990[] = {K2_93795, P15_93798, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_93800, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3953, undefined, t223990, uint32_t(9)); });
{ double y_93805 = 0.0;
for (; (y_93805 < 3.0); (y_93805 = (y_93805 + 1.0))) {
{
(void)({ const Value t223992 = P15_93798; ({ const Value t223993[] = {Value((-24.0)), Value((0.5 + (y_93805 * 0.9))), Value(9.0), Value(0.1), ({ const Value t223994[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93799, undefined, t223994, uint32_t(1)); }), Value(false)}; invoke(t223992, NM(476), SITE(140188), t223993, uint32_t(6)); }); });
{ double e_93806 = 0.0;
for (; (e_93806 < 10.0); (e_93806 = (e_93806 + 1.0))) {
(void)({ const Value t223996 = P15_93798; ({ const Value t223997[] = {listed({listed({Value(((-23.7) + (e_93806 * 0.9))), Value((0.6 + (y_93805 * 0.9)))}), listed({Value(((-23.9) + (e_93806 * 0.9))), Value((1.0 + (y_93805 * 0.9))), Value(((-23.5) + (e_93806 * 0.9))), Value((1.15 + (y_93805 * 0.9)))}), listed({Value(((-23.2) + (e_93806 * 0.9))), Value((1.15 + (y_93805 * 0.9)))}), listed({Value(((-22.9) + (e_93806 * 0.9))), Value((1.0 + (y_93805 * 0.9))), Value(((-23.1) + (e_93806 * 0.9))), Value((0.6 + (y_93805 * 0.9)))})}), ({ const Value t223998[] = {({ Value t224001 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224001, ({ const Value t223999[] = {add(Value(({ double t224000 = (e_93806 * 3.0); (t224000 + y_93805); })), s2_93800), Value(4.0)}; call(G.mod2_3958, undefined, t223999, uint32_t(2)); })); })}; call(f3_93799, undefined, t223998, uint32_t(1)); }), Value(false)}; invoke(t223996, NM(747), SITE(140189), t223997, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// flowerfield 125317
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93872 = c[0]; Value i_93873 = c[1]; Value T6_93874 = c[2]; 
Value P15_93875 = ({ const Value t224207[] = {K2_93872, T6_93874}; call(G.at10_4012, undefined, t224207, uint32_t(2)); }); const Value t224208 = K2_93872; needObject(t224208); Value c2_93876 = get(t224208, NM(186), SITE(140290)); Value L5_93877 = get(t224208, NM(207), SITE(140291)); Value d_93878 = ({ const Value t224209[] = {K2_93872}; call(G.dayOf2_3892, undefined, t224209, uint32_t(1)); }); Value s2_93879 = get(i_93873, NM(492), SITE(140292)); Value now4_93880 = ({ const Value t224210 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t224211[] = {Value(function(w15677, "", 1, {d_93878}, 2))}; invoke(t224210, NM(208), SITE(140293), t224211, uint32_t(1)); }); }); double W9_93881 = 27.0;
(void)({ const Value t224212 = P15_93875; ({ const Value t224213[] = {listed({listed({Value((-W9_93881)), Value(0.0)}), listed({Value(((-W9_93881) + 4.0)), Value(3.0)}), listed({Value((W9_93881 - 4.0)), Value(3.0)}), listed({Value(W9_93881), Value(0.0)}), listed({Value((W9_93881 + 2.0)), Value((-1.0))}), listed({Value(((-W9_93881) - 2.0)), Value((-1.0))})}), ({ const Value t224214 = K2_93872; ({ const Value t224215[] = {({ const Value t224216 = K2_93872; ({ const Value t224217[] = {({ const Value t224218 = K2_93872; ({ const Value t224219[] = {({ const Value t224220 = L5_93877; ({ const Value t224221[] = {(truthy(now4_93880) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224220, NM(193), SITE(140294), t224221, uint32_t(1)); }); })}; invoke(t224218, NM(584), SITE(140295), t224219, uint32_t(1)); }); }), get(L5_93877, NM(104), SITE(140296)), Value(0.1)}; invoke(t224216, NM(556), SITE(140297), t224217, uint32_t(3)); }); })}; invoke(t224214, NM(555), SITE(140298), t224215, uint32_t(1)); }); }), Value(false)}; invoke(t224212, NM(562), SITE(140299), t224213, uint32_t(3)); }); });
if (truthy(now4_93880)) {
{
Value q2_93883 = element(now4_93880, 2.0); double a2_93884 = ({ Value t224224 = ({ const Value t224222[] = {d_93878, element(now4_93880, 0.0), add(element(now4_93880, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224222, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224224)), (1.0 - num(({ const Value t224223[] = {d_93878, Value((num(element(now4_93880, 1.0)) - 8.0)), element(now4_93880, 1.0)}; call(G.ease_267, undefined, t224223, uint32_t(3)); })))); });
{ double y_93885 = 0.0;
for (; (y_93885 < 7.0); (y_93885 = (y_93885 + 1.0))) {
{
(void)({ const Value t224226 = c2_93876; invoke(t224226, NM(119), SITE(140300), nullptr, uint32_t(0)); });
{ double e_93886 = 0.0;
for (; (e_93886 < 90.0); (e_93886 = (e_93886 + 1.0))) {
{
double x_93887 = ({ double t224231 = ((-W9_93881) + (({ double t224230 = ((W9_93881 * 2.0) - (y_93885 * 1.1)); (t224230 * num(({ double t224229 = e_93886; add(Value(t224229), ({ const Value t224228[] = {s2_93879, Value(e_93886), Value(y_93885)}; call(G.hash_268, undefined, t224228, uint32_t(3)); })); }))); }) / 90.0)); (t224231 + (y_93885 * 0.55)); }); double yy_93888 = ({ double t224233 = ((-0.9) + (y_93885 * 0.62)); (t224233 + (0.2 * num(({ const Value t224232[] = {s2_93879, Value(e_93886), Value((y_93885 + 9.0))}; call(G.hash_268, undefined, t224232, uint32_t(3)); })))); }); double R6_93889 = Jmax(1.0, ({ double t224234 = (0.26 - (0.018 * y_93885)); (t224234 * num(get(P15_93875, NM(302), SITE(140301)))); }));
(void)({ const Value t224235 = c2_93876; ({ const Value t224236[] = {add(({ const Value t224237 = P15_93875; ({ const Value t224238[] = {Value(x_93887)}; invoke(t224237, NM(477), SITE(140302), t224238, uint32_t(1)); }); }), Value(R6_93889)), ({ const Value t224239 = P15_93875; ({ const Value t224240[] = {Value(yy_93888)}; invoke(t224239, NM(560), SITE(140303), t224240, uint32_t(1)); }); })}; invoke(t224235, NM(326), SITE(140304), t224236, uint32_t(2)); }); });
(void)({ const Value t224241 = c2_93876; ({ const Value t224242[] = {({ const Value t224243 = P15_93875; ({ const Value t224244[] = {Value(x_93887)}; invoke(t224243, NM(477), SITE(140305), t224244, uint32_t(1)); }); }), ({ const Value t224245 = P15_93875; ({ const Value t224246[] = {Value(yy_93888)}; invoke(t224245, NM(560), SITE(140306), t224246, uint32_t(1)); }); }), Value(R6_93889), Value(0.0), Value(G.TAU54_3883)}; invoke(t224241, NM(275), SITE(140307), t224242, uint32_t(5)); }); });
}
} }
(void)({ const Value t224255 = ({ const Value t224247 = K2_93872; ({ const Value t224248[] = {({ const Value t224249 = K2_93872; ({ const Value t224250[] = {({ const Value t224251 = L5_93877; ({ const Value t224252[] = {({ const Value t224253 = K2_93872; ({ const Value t224254[] = {q2_93883, (truthy(double(i32(y_93885) & i32(1.0))) ? G.BLACK21_3887 : G.WHITE25_3884), Value(0.08)}; invoke(t224253, NM(556), SITE(140308), t224254, uint32_t(3)); }); })}; invoke(t224251, NM(193), SITE(140309), t224252, uint32_t(1)); }); }), get(L5_93877, NM(104), SITE(140310)), Value(0.12)}; invoke(t224249, NM(556), SITE(140311), t224250, uint32_t(3)); }); }), Value(a2_93884)}; invoke(t224247, NM(555), SITE(140312), t224248, uint32_t(2)); }); }); set(c2_93876, NM(27), t224255, SITE(140313)); t224255; });
(void)({ const Value t224256 = c2_93876; invoke(t224256, NM(204), SITE(140314), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224257 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3966(K2_93872, P15_93875, (W9_93881 - 1.0), 2.8, t224257, element(now4_93880, 3.0), undefined); });
}
}
if (truthy(({ const Value t224258 = now4_93880; !truthy(t224258) ? t224258 : Value(less(get(L5_93877, NM(576), SITE(140315)), Value(0.4), 1)); }))) {
(void)({ const Value t224259[] = {K2_93872, get(i_93873, NM(103), SITE(140316)), Value((num(get(i_93873, NM(493), SITE(140317))) - 1.0)), Value(4.0), s2_93879, Value(30.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t224259, uint32_t(7)); });
}
return undefined;
}
// function 126021
Value w15731(const Call& c) { (void)c;   const Value q2_94276 = c.fn->held_()[0];  Value e_94277 = c[0]; 
return ({ const Value t225371[] = {({ const Value t225372 = q2_94276; ({ const Value t225373[] = {e_94277, add(e_94277, Value(2.0))}; invoke(t225372, NM(74), SITE(140905), t225373, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(140904)), undefined, t225371, uint32_t(2)); });
}
// photographers 126978
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94982 = c[0]; Value q2_94983 = c[1]; Value T6_94984 = c[2]; 
double n3_94985 = (1.0 + double(i32((num(({ const Value t227446 = T6_94984; ({ const Value t227447[] = {Value(1.0)}; invoke(t227446, NM(61), SITE(142076), t227447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94986 = ({ const Value t227448[] = {K2_94982, T6_94984}; call(G.at11_4051, undefined, t227448, uint32_t(2)); }); Value f3_94987 = ({ const Value t227449[] = {K2_94982}; call(G.near6_3171, undefined, t227449, uint32_t(1)); });
{ double j_94988 = 0.0;
for (; (j_94988 < n3_94985); (j_94988 = (j_94988 + 1.0))) {
{
double a2_94989 = (j_94988 * 1.7);
(void)({ const Value t227451 = P15_94986; ({ const Value t227452[] = {listed({listed({listed({Value((a2_94989 + 0.4)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94989 + 0.8)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94989 + 0.6)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})})}), ({ const Value t227453[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_94987, undefined, t227453, uint32_t(1)); }), Value(1.0)}; invoke(t227451, NM(210), SITE(142077), t227452, uint32_t(3)); }); });
(void)({ const Value t227454 = P15_94986; ({ const Value t227455[] = {Value((a2_94989 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t227456[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_94987, undefined, t227456, uint32_t(1)); })}; invoke(t227454, NM(476), SITE(142078), t227455, uint32_t(5)); }); });
(void)({ const Value t227457 = P15_94986; ({ const Value t227458[] = {Value((a2_94989 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t227459[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94987, undefined, t227459, uint32_t(1)); })}; invoke(t227457, NM(476), SITE(142079), t227458, uint32_t(5)); }); });
(void)({ const Value t227460 = K2_94982; ({ const Value t227461[] = {add(get(q2_94983, NM(103), SITE(142080)), Value(a2_94989)), get(q2_94983, NM(493), SITE(142081)), ({ Obj* t227462 = object(6); copyInto(t227462, ({ const Value t227463 = K2_94982; ({ const Value t227464[] = {({ Value t227465 = get(q2_94983, NM(495), SITE(142082)); add(t227465, Value(j_94988)); })}; invoke(t227463, NM(631), SITE(142083), t227464, uint32_t(1)); }); })); t227462->put(NM(361), TX(530)); t227462->put(NM(370), Value(1.0)); t227462->put(NM(84), TX(511)); t227462->put(NM(297), Value(1.0)); t227462->put(NM(469), TX(13810)); Value{t227462}; })}; invoke(t227460, NM(505), SITE(142084), t227461, uint32_t(3)); }); });
}
} }
return undefined;
}
// eve4 127514
Value w15889(const Call& c) { (void)c;     Value e_95198 = c[0]; 
return Value(less(get(e_95198, NM(65), SITE(142376)), Value(0.3), 1));
}
// function 128232
Value w15932(const Call& c) { (void)c;     Value r4_95334 = c[0]; 
return listed({r4_95334, ({ const Value t228093 = get(r4_95334, NM(1406), SITE(142394)); !t228093.none() ? t228093 : Value(1.0); })});
}
// room_ 128523
Value w15960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95493 = c[0]; Value l_95494 = c[1]; 
double h4_95495 = Jmax(1.0, (std::fabs(num(l_95494)) * 0.03)); Value q2_95496 = ({ const Value t228538 = self; ({ const Value t228539[] = {add(s2_95493, Value(h4_95495)), l_95494}; invoke(t228538, NM(1044), SITE(142681), t228539, uint32_t(2)); }); }); Value x_95497 = element(q2_95496, 0.0); Value z_95498 = element(q2_95496, 2.0); Value r4_95499 = ({ const Value t228540 = self; ({ const Value t228541[] = {Value((num(s2_95493) - h4_95495)), l_95494}; invoke(t228540, NM(1044), SITE(142682), t228541, uint32_t(2)); }); }); Value a2_95500 = ({ const Value t228542 = self; ({ const Value t228543[] = {s2_95493, Value(std::fabs(num(l_95494)))}; invoke(t228542, NM(169), SITE(142683), t228543, uint32_t(2)); }); });
return Value((({ double t228544 = ((num(x_95497) - num(element(r4_95499, 0.0))) * std::sin(num(a2_95500))); (t228544 - ((num(z_95498) - num(element(r4_95499, 2.0))) * std::cos(num(a2_95500)))); }) / (2.0 * h4_95495)));
}
// near 128528
Value w15961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95501 = c[0]; 
if ((less(s2_95501, add(({ Value t228546 = get(self, NM(486), SITE(142684)); add(t228546, Value(({ Value t228545 = get(self, NM(126), SITE(142685)); (num(t228545) * G.STEP9_4130); }))); }), Value(3000.0)), 1) || less(s2_95501, Value((num(({ Value t228548 = get(self, NM(486), SITE(142686)); add(t228548, Value(({ Value t228547 = get(self, NM(302), SITE(142687)); (num(t228547) * G.STEP9_4130); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t228549 = self; ({ const Value t228550[] = {Value((num(s2_95501) - 1200.0))}; invoke(t228549, NM(2649), SITE(142688), t228550, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// dim6 130690
Value w16085(const Call& c) { (void)c;     Value c2_95953 = c[0]; Value k_95954 = c[1]; 
return listed({Value((num(element(c2_95953, 0.0)) * num(k_95954))), Value((num(element(c2_95953, 1.0)) * num(k_95954))), Value((num(element(c2_95953, 2.0)) * num(k_95954)))});
}
// strut 130693
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95955 = c[0]; Value a2_95956 = c[1]; Value p_95957 = c[2]; Value q2_95958 = c[3]; Value w_95959 = c[4]; Value c2_95960 = c[5]; 

(void)({ const Value t229214 = L5_95955; ({ const Value t229215[] = {f16087(p_95957, Value(0.0), Value((-num(w_95959))), 0.0, a2_95956), f16087(p_95957, Value(0.0), w_95959, 0.0, a2_95956), f16087(q2_95958, Value(0.0), w_95959, 0.0, a2_95956), f16087(q2_95958, Value(0.0), Value((-num(w_95959))), 0.0, a2_95956), c2_95960, Value(3.0)}; invoke(t229214, NM(1749), SITE(143273), t229215, uint32_t(6)); }); });
(void)({ const Value t229216 = L5_95955; ({ const Value t229217[] = {f16087(p_95957, Value((-num(w_95959))), Value(0.0), 0.0, a2_95956), f16087(p_95957, w_95959, Value(0.0), 0.0, a2_95956), f16087(q2_95958, w_95959, Value(0.0), 0.0, a2_95956), f16087(q2_95958, Value((-num(w_95959))), Value(0.0), 0.0, a2_95956), ({ const Value t229218[] = {c2_95960, Value(0.82)}; call(G.dim6_4271, undefined, t229218, uint32_t(2)); }), Value(3.0)}; invoke(t229216, NM(1749), SITE(143274), t229217, uint32_t(6)); }); });
return undefined;
}
// e 130694
Value f16087(Value x_95962, Value u_95963, Value o_95964, double y_95965, Value a2_95956) { 
return ({ const Value t229219[] = {add(element(x_95962, 0.0), u_95963), add(element(x_95962, 1.0), o_95964), add(element(x_95962, 2.0), Value(y_95965))}; call(a2_95956, undefined, t229219, uint32_t(3)); });
}
// soffit 130699
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value T6_95966 = c[0]; Value L5_95967 = c[1]; Value m3_95968 = c[2]; Value p_95969 = c[3]; Value h4_95970 = c[4]; Value col_95971 = c[5]; Value box11_95972 = c[6]; Value t229220 = c[7]; if (t229220.undef()) t229220 = Value(0.0); Value lamps4_95973 = t229220; 
double x_95974 = (num(({ Value t229221 = element(box11_95972, 0.0); add(t229221, element(box11_95972, 1.0)); })) / 2.0); double o_95975 = (num(({ Value t229222 = element(box11_95972, 2.0); add(t229222, element(box11_95972, 3.0)); })) / 2.0); Value c2_95976 = listed({Value((({ Value t229223 = element(box11_95972, 1.0); (num(t229223) - num(element(box11_95972, 0.0))); }) * 5.0)), Value((({ Value t229224 = element(box11_95972, 3.0); (num(t229224) - num(element(box11_95972, 2.0))); }) * 5.0)), Value((num(lamps4_95973) * 10.0))});
for (Walk t229225(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229225.next();) { Value n3_95977 = t229225.now();
{
Value v_95978 = element(p_95969, n3_95977);
(void)({ const Value t229226 = L5_95967; ({ const Value t229227[] = {({ const Value t229228 = T6_95966; ({ const Value t229229[] = {add(m3_95968, element(v_95978, 0.0)), element(v_95978, 1.0), ({ const Value t229230[] = {element(v_95978, 0.0), element(v_95978, 1.0)}; call(h4_95970, undefined, t229230, uint32_t(2)); })}; invoke(t229228, NM(60), SITE(143275), t229229, uint32_t(3)); }); }), col_95971, Value(G.CEIL_4275), Value((num(element(v_95978, 0.0)) - x_95974)), Value((num(element(v_95978, 1.0)) - o_95975)), c2_95976, Value((((12.0 - o_95975) * 0.05) + 0.5))}; invoke(t229226, NM(716), SITE(143276), t229227, uint32_t(7)); }); });
}
}
return undefined;
}
// function 130767
Value w16095(const Call& c) { (void)c;   const double f3_96042 = num(c.fn->held_()[0]);   
return Value(f3_96042);
}
// swept 130875
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96208 = c[0]; Value sc_96209 = c[1]; Value L5_96210 = c[2]; Value i_96211 = c[3]; 
const Value t229565 = T6_96208; needObject(t229565); Value a2_96212 = get(t229565, NM(60), SITE(143420)); Value box11_96213 = get(t229565, NM(476), SITE(143421)); Value m3_96214 = get(i_96211, NM(103), SITE(143422)); Value S44_96215 = G.SWEPT_1304; Value X_96216 = get(S44_96215, NM(1818), SITE(143423)); Value cream_96217 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96218 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96233 = 0.0;
for (; ({ double t229567 = n3_96233; (t229567 < (num(lengthOf(X_96216, SITE(143424))) - 1.0)); }); (n3_96233 = (n3_96233 + 1.0))) {
{
Value x_96234 = element(X_96216, n3_96233); Value z_96235 = element(X_96216, (n3_96233 + 1.0)); Value p_96236 = ({ const Value t229568 = S44_96215; ({ const Value t229569[] = {x_96234}; invoke(t229568, NM(450), SITE(143425), t229569, uint32_t(1)); }); }); Value q2_96237 = ({ const Value t229570 = S44_96215; ({ const Value t229571[] = {z_96235}; invoke(t229570, NM(450), SITE(143426), t229571, uint32_t(1)); }); }); Value r4_96238 = ({ const Value t229572 = S44_96215; ({ const Value t229573[] = {x_96234}; invoke(t229572, NM(57), SITE(143427), t229573, uint32_t(1)); }); }); Value t_96239 = ({ const Value t229574 = S44_96215; ({ const Value t229575[] = {z_96235}; invoke(t229574, NM(57), SITE(143428), t229575, uint32_t(1)); }); });
(void)({ const Value t229576 = L5_96210; ({ const Value t229577[] = {f16114(x_96234, p_96236, get(S44_96215, NM(68), SITE(143429)), a2_96212, m3_96214, S44_96215), f16114(x_96234, r4_96238, get(S44_96215, NM(68), SITE(143430)), a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, get(S44_96215, NM(68), SITE(143431)), a2_96212, m3_96214, S44_96215), f16114(z_96235, q2_96237, get(S44_96215, NM(68), SITE(143432)), a2_96212, m3_96214, S44_96215), ({ const Value t229578 = sc_96209; ({ const Value t229579[] = {cream_96217}; invoke(t229578, NM(584), SITE(143433), t229579, uint32_t(1)); }); }), Value(3.0)}; invoke(t229576, NM(1749), SITE(143434), t229577, uint32_t(6)); }); });
(void)({ const Value t229580[] = {T6_96208, L5_96210, m3_96214, listed({listed({z_96235, q2_96237}), listed({z_96235, t_96239}), listed({x_96234, r4_96238}), listed({x_96234, p_96236})}), Value(function(w16115, "", 2, {S44_96215}, 2)), ({ const Value t229581[] = {cream_96217, Value(0.8)}; call(G.dim6_4271, undefined, t229581, uint32_t(2)); }), listed({get(S44_96215, NM(278), SITE(143435)), get(S44_96215, NM(101), SITE(143436)), Value(5.4), Value(19.4)})}; call(G.soffit_4276, undefined, t229580, uint32_t(7)); });
(void)({ const Value t229582 = L5_96210; ({ const Value t229583[] = {f16114(z_96235, q2_96237, undefined, a2_96212, m3_96214, S44_96215), f16114(x_96234, p_96236, undefined, a2_96212, m3_96214, S44_96215), f16114(x_96234, p_96236, get(S44_96215, NM(68), SITE(143437)), a2_96212, m3_96214, S44_96215), f16114(z_96235, q2_96237, get(S44_96215, NM(68), SITE(143438)), a2_96212, m3_96214, S44_96215), ({ const Value t229584[] = {red_96218, Value(0.82)}; call(G.dim6_4271, undefined, t229584, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229582, NM(1749), SITE(143439), t229583, uint32_t(6)); }); });
(void)({ const Value t229585 = L5_96210; ({ const Value t229586[] = {f16114(x_96234, r4_96238, undefined, a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, undefined, a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, get(S44_96215, NM(68), SITE(143440)), a2_96212, m3_96214, S44_96215), f16114(x_96234, r4_96238, get(S44_96215, NM(68), SITE(143441)), a2_96212, m3_96214, S44_96215), ({ const Value t229587[] = {red_96218, Value((less(x_96234, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim6_4271, undefined, t229587, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229585, NM(1749), SITE(143442), t229586, uint32_t(6)); }); });
}
} }
(void)({ const Value t229588 = L5_96210; ({ const Value t229589[] = {({ Value t229592 = get(S44_96215, NM(101), SITE(143443)); f16114(t229592, ({ const Value t229590 = S44_96215; ({ const Value t229591[] = {get(S44_96215, NM(101), SITE(143444))}; invoke(t229590, NM(450), SITE(143445), t229591, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229595 = get(S44_96215, NM(101), SITE(143446)); f16114(t229595, ({ const Value t229593 = S44_96215; ({ const Value t229594[] = {get(S44_96215, NM(101), SITE(143447))}; invoke(t229593, NM(57), SITE(143448), t229594, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229598 = get(S44_96215, NM(101), SITE(143449)); Value t229599 = ({ const Value t229596 = S44_96215; ({ const Value t229597[] = {get(S44_96215, NM(101), SITE(143450))}; invoke(t229596, NM(57), SITE(143451), t229597, uint32_t(1)); }); }); f16114(t229598, t229599, get(S44_96215, NM(68), SITE(143452)), a2_96212, m3_96214, S44_96215); }), ({ Value t229602 = get(S44_96215, NM(101), SITE(143453)); Value t229603 = ({ const Value t229600 = S44_96215; ({ const Value t229601[] = {get(S44_96215, NM(101), SITE(143454))}; invoke(t229600, NM(450), SITE(143455), t229601, uint32_t(1)); }); }); f16114(t229602, t229603, get(S44_96215, NM(68), SITE(143456)), a2_96212, m3_96214, S44_96215); }), ({ const Value t229604[] = {red_96218, Value(0.74)}; call(G.dim6_4271, undefined, t229604, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229588, NM(1749), SITE(143457), t229589, uint32_t(6)); }); });
(void)({ const Value t229605 = L5_96210; ({ const Value t229606[] = {({ Value t229609 = get(S44_96215, NM(278), SITE(143458)); f16114(t229609, ({ const Value t229607 = S44_96215; ({ const Value t229608[] = {get(S44_96215, NM(278), SITE(143459))}; invoke(t229607, NM(450), SITE(143460), t229608, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229612 = get(S44_96215, NM(278), SITE(143461)); f16114(t229612, ({ const Value t229610 = S44_96215; ({ const Value t229611[] = {get(S44_96215, NM(278), SITE(143462))}; invoke(t229610, NM(57), SITE(143463), t229611, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229615 = get(S44_96215, NM(278), SITE(143464)); Value t229616 = ({ const Value t229613 = S44_96215; ({ const Value t229614[] = {get(S44_96215, NM(278), SITE(143465))}; invoke(t229613, NM(57), SITE(143466), t229614, uint32_t(1)); }); }); f16114(t229615, t229616, get(S44_96215, NM(68), SITE(143467)), a2_96212, m3_96214, S44_96215); }), ({ Value t229619 = get(S44_96215, NM(278), SITE(143468)); Value t229620 = ({ const Value t229617 = S44_96215; ({ const Value t229618[] = {get(S44_96215, NM(278), SITE(143469))}; invoke(t229617, NM(450), SITE(143470), t229618, uint32_t(1)); }); }); f16114(t229619, t229620, get(S44_96215, NM(68), SITE(143471)), a2_96212, m3_96214, S44_96215); }), ({ const Value t229621[] = {red_96218, Value(0.9)}; call(G.dim6_4271, undefined, t229621, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229605, NM(1749), SITE(143472), t229606, uint32_t(6)); }); });
for (Walk t229622(listed({Value(0.16), Value(0.5), Value(0.84)})); t229622.next();) { Value u_96242 = t229622.now();
{ double n3_96243 = 0.0;
for (; ({ double t229624 = n3_96243; (t229624 < (num(lengthOf(X_96216, SITE(143473))) - 1.0)); }); (n3_96243 = (n3_96243 + 1.0))) {
{
Value x_96244 = element(X_96216, n3_96243); Value z_96245 = element(X_96216, (n3_96243 + 1.0));
(void)({ const Value t229625[] = {L5_96210, listed({f16116(z_96245, (-0.1), S44_96215, a2_96212, m3_96214, u_96242), f16116(z_96245, 0.1, S44_96215, a2_96212, m3_96214, u_96242), f16116(x_96244, 0.1, S44_96215, a2_96212, m3_96214, u_96242), f16116(x_96244, (-0.1), S44_96215, a2_96212, m3_96214, u_96242)})}; call(G.pane8_4283, undefined, t229625, uint32_t(2)); });
}
} }
}
Value A3_96220 = listed({Value((num(m3_96214) - 15.2)), Value((G.P13_4270 - 0.3)), Value(0.15)}); Value B14_96221 = listed({Value((num(m3_96214) - 15.2)), Value((G.P13_4270 + 0.3)), Value(0.15)}); Value C7_96222 = listed({Value((num(m3_96214) - 16.6)), Value((G.P13_4270 - 0.7)), ({ const Value t229626 = S44_96215; ({ const Value t229627[] = {Value((-16.6)), Value((G.P13_4270 - 0.7))}; invoke(t229626, NM(140), SITE(143474), t229627, uint32_t(2)); }); })}); Value D11_96223 = listed({Value((num(m3_96214) - 14.4)), Value((G.P13_4270 + 0.5)), ({ const Value t229628 = S44_96215; ({ const Value t229629[] = {Value((-14.4)), Value((G.P13_4270 + 0.5))}; invoke(t229628, NM(140), SITE(143475), t229629, uint32_t(2)); }); })});
(void)({ const Value t229630[] = {L5_96210, a2_96212, A3_96220, C7_96222, Value(0.1), cream_96217}; call(G.strut_4274, undefined, t229630, uint32_t(6)); });
(void)({ const Value t229631[] = {L5_96210, a2_96212, B14_96221, D11_96223, Value(0.1), cream_96217}; call(G.strut_4274, undefined, t229631, uint32_t(6)); });
{ double n3_96256 = 0.0;
for (; (n3_96256 < 5.0); (n3_96256 = (n3_96256 + 1.0))) {
{
double u_96257 = (n3_96256 / 5.0); double v_96258 = ((n3_96256 + 1.0) / 5.0);
(void)({ const Value t229633[] = {L5_96210, a2_96212, ({ Value t229634 = (truthy(double(i32(n3_96256) & i32(1.0))) ? A3_96220 : B14_96221); f16117(t229634, (truthy(double(i32(n3_96256) & i32(1.0))) ? C7_96222 : D11_96223), u_96257); }), ({ Value t229635 = (truthy(double(i32(n3_96256) & i32(1.0))) ? B14_96221 : A3_96220); f16117(t229635, (truthy(double(i32(n3_96256) & i32(1.0))) ? D11_96223 : C7_96222), v_96258); }), Value(0.035), ({ const Value t229636[] = {cream_96217, Value(0.86)}; call(G.dim6_4271, undefined, t229636, uint32_t(2)); })}; call(G.strut_4274, undefined, t229633, uint32_t(6)); });
}
} }
for (Walk t229637(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t229637.next();) { Value x_96259 = t229637.now();
(void)({ const Value t229638[] = {Value((num(add(m3_96214, x_96259)) - 0.09)), add(add(m3_96214, x_96259), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), ({ const Value t229639 = S44_96215; ({ const Value t229640[] = {x_96259, Value(G.P13_4270)}; invoke(t229639, NM(140), SITE(143476), t229640, uint32_t(2)); }); }), cream_96217}; call(box11_96213, undefined, t229638, uint32_t(7)); });
}
double s2_96225 = (num(m3_96214) - 31.0); double o_96226 = 27.6; Value g_96227 = ({ const Value t229641 = T6_96208; ({ const Value t229642[] = {Value(s2_96225), Value(o_96226)}; invoke(t229641, NM(145), SITE(143477), t229642, uint32_t(2)); }); });
for (Walk t229643(listed({Value((-0.9)), Value(0.9)})); t229643.next();) { Value x_96266 = t229643.now();
(void)({ const Value t229644[] = {Value(s2_96225), Value((s2_96225 + 0.18)), Value((num(add(Value(o_96226), x_96266)) - 0.09)), add(add(Value(o_96226), x_96266), Value(0.09)), Value((num(g_96227) - 0.3)), add(g_96227, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96213, undefined, t229644, uint32_t(7)); });
}
(void)f16119((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96210, a2_96212, s2_96225, o_96226, g_96227);
(void)f16119((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96210, a2_96212, s2_96225, o_96226, g_96227);

(void)f16120((-0.05), 1.0, a2_96212, s2_96225, o_96226, g_96227, red_96218, L5_96210);
(void)f16120(0.24, 0.7, a2_96212, s2_96225, o_96226, g_96227, red_96218, L5_96210);
return null;
}
// W9 131528
Value f16177(Value q2_96542, Value o_96520) { 
return listed({Value(Jmod(num(get(q2_96542, NM(103), SITE(143768))), 4000.0)), o_96520});
}
// constructor 131601
Value w16186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96612 = c[0]; 
(void)({ const Value t230183 = ({ const Value t230182[] = {Value(9000.0)}; construct(Heap2_96612, t230182, uint32_t(1)); }); set(self, NM(207), t230183, SITE(143779)); t230183; });
return self;
}
// tractor 133252
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97324 = c[0]; Value d_97325 = c[1]; Value c2_97326 = c[2]; 
(void)({ const Value t231364 = self; ({ const Value t231365[] = {X_97324, d_97325}; invoke(t231364, NM(81), SITE(144399), t231365, uint32_t(2)); }); });
Value D11_97327 = add(d_97325, Value(1.6));
(void)({ const Value t231366 = self; ({ const Value t231367[] = {add(X_97324, Value(1.1)), add(X_97324, Value(2.9)), add(d_97325, Value(0.5)), Value((num(D11_97327) - 0.5)), Value(0.75), Value(1.35), c2_97326}; invoke(t231366, NM(476), SITE(144400), t231367, uint32_t(7)); }); });
(void)({ const Value t231368 = self; ({ const Value t231369[] = {add(X_97324, Value(2.9)), add(X_97324, Value(2.95)), Value(0.8), Value(1.3), add(d_97325, Value(0.5)), get(G.C2_4379, NM(1847), SITE(144401))}; invoke(t231368, NM(621), SITE(144402), t231369, uint32_t(6)); }); });
(void)({ const Value t231370 = self; ({ const Value t231371[] = {add(X_97324, Value(2.3)), add(d_97325, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4379, NM(65), SITE(144403))}; invoke(t231370, NM(725), SITE(144404), t231371, uint32_t(6)); }); });
(void)({ const Value t231372 = self; ({ const Value t231373[] = {add(X_97324, Value(0.1)), add(X_97324, Value(1.1)), add(d_97325, Value(0.35)), Value((num(D11_97327) - 0.35)), Value(0.8), Value(1.0), ({ const Value t231374[] = {c2_97326, Value(0.8)}; call(G.dim10_4378, undefined, t231374, uint32_t(2)); })}; invoke(t231372, NM(476), SITE(144405), t231373, uint32_t(7)); }); });
(void)({ const Value t231375 = self; ({ const Value t231376[] = {add(X_97324, Value(0.3)), add(X_97324, Value(0.75)), add(d_97325, Value(0.6)), Value((num(D11_97327) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4379, NM(65), SITE(144406))}; invoke(t231375, NM(476), SITE(144407), t231376, uint32_t(7)); }); });
(void)({ const Value t231377 = self; ({ const Value t231378[] = {add(X_97324, Value(1.1)), Value(1.35), add(d_97325, Value(0.8)), add(X_97324, Value(0.85)), Value(1.65), add(d_97325, Value(0.8)), Value(0.05), get(G.C2_4379, NM(65), SITE(144408))}; invoke(t231377, NM(146), SITE(144409), t231378, uint32_t(8)); }); });
(void)({ const Value t231379 = self; ({ const Value t231380[] = {add(X_97324, Value(0.5)), Value(0.78), Value(0.78), d_97325, get(G.C2_4379, NM(979), SITE(144410))}; invoke(t231379, NM(349), SITE(144411), t231380, uint32_t(5)); }); });
(void)({ const Value t231381 = self; ({ const Value t231382[] = {add(X_97324, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97325) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231381, NM(349), SITE(144412), t231382, uint32_t(5)); }); });
(void)({ const Value t231383 = self; ({ const Value t231384[] = {add(X_97324, Value(2.6)), Value(0.42), Value(0.42), add(d_97325, Value(0.1)), get(G.C2_4379, NM(979), SITE(144413))}; invoke(t231383, NM(349), SITE(144414), t231384, uint32_t(5)); }); });
(void)({ const Value t231385 = self; ({ const Value t231386[] = {add(X_97324, Value(2.6)), Value(0.42), Value(0.22), add(d_97325, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t231385, NM(349), SITE(144415), t231386, uint32_t(5)); }); });
(void)({ const Value t231387 = self; ({ const Value t231388[] = {Value((num(X_97324) - 0.05)), add(X_97324, Value(1.05)), Value((num(d_97325) - 0.02)), add(d_97325, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t231389[] = {c2_97326, Value(0.92)}; call(G.dim10_4378, undefined, t231389, uint32_t(2)); })}; invoke(t231387, NM(476), SITE(144416), t231388, uint32_t(7)); }); });
return undefined;
}
// build 134018
Value w16355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97754 = c[0]; Value X_97755 = c[1]; Value near15_97756 = c[2]; Value s2_97757 = c[3]; 
Value n3_97758 = get(K2_97754, NM(126), SITE(144962)); bool L5_97759 = less(s2_97757, Value(0.0), 0); Value lime_97760 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_97761 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_97762 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_97763 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_97764 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_97765 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_97766 = get(get(K2_97754, NM(1902), SITE(144963)), NM(359), SITE(144964)); Value h4_97768 = Value(function(w16357, "h4", 0, {n3_97758, s2_97757}, 2));
if (less(near15_97756, Value(0.1), 1)) {
{ Box* X0_97776 = box(Value((num(X_97755) - 3.4)));
for (bool t232514 = false;; t232514 = true) { if (t232514) { X0_97776 = box(X0_97776->v);  } if (!({ Value t232515 = X0_97776->v; less(t232515, add(X_97755, Value(30.0)), 0); })) break;
{
double w_97777 = (2.4 + ((5.5 * num(({ const Value t232516 = K2_97754; invoke(t232516, NM(61), SITE(144965), nullptr, uint32_t(0)); }))) * num(near15_97756))); double e_97778 = ({ Value t232517 = add(X0_97776->v, Value(w_97777)); Jmin(num(t232517), num(add(X_97755, Value(30.4)))); }); Value kind3_97779 = element(({ const Value t232519 = ({ const Value t232518[] = {s2_97757}; call(G.runs3_4389, undefined, t232518, uint32_t(1)); }); ({ const Value t232520[] = {Value(function(w16358, "", 1, {Value(reinterpret_cast<uint64_t>(X0_97776), 0)}, 2))}; invoke(t232519, NM(208), SITE(144966), t232520, uint32_t(1)); }); }), 2.0); double d_97780 = ({ double t232522 = (equal(kind3_97779, TX(13854)) ? 1.7 : (equal(kind3_97779, TX(1613)) ? 3.0 : (equal(kind3_97779, TX(2564)) ? 1.1 : 0.95))); (t232522 + (0.5 * num(({ const Value t232521 = K2_97754; invoke(t232521, NM(61), SITE(144967), nullptr, uint32_t(0)); })))); }); Value thick_97781 = ({ const Value t232523 = K2_97754; invoke(t232523, NM(61), SITE(144968), nullptr, uint32_t(0)); });
if ((f16356(X0_97776->v, Value(e_97778), g_97766) && ({ Value t232525 = ({ const Value t232524 = K2_97754; invoke(t232524, NM(61), SITE(144969), nullptr, uint32_t(0)); }); less(t232525, Value((0.35 + (0.65 * num(near15_97756)))), 0); }))) {
{
{ double x2_97783 = num(add(X0_97776->v, Value(0.3)));
for (; (x2_97783 < e_97778); (void)(x2_97783 = ({ double t232527 = x2_97783; (t232527 + (0.62 + (0.5 * num(({ const Value t232526 = K2_97754; invoke(t232526, NM(61), SITE(144970), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_97779, TX(13854)) && less(({ const Value t232529 = K2_97754; invoke(t232529, NM(61), SITE(144971), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t232530 = K2_97754; ({ const Value t232531[] = {Value((x2_97783 - 0.3)), Value((x2_97783 + 0.3)), Value((d_97780 - 0.35)), Value(d_97780), Value(0.0), Value(0.42), ({ const Value t232532[] = {get(G.C2_4379, NM(3398), SITE(144972)), Value(0.9)}; call(G.dim10_4378, undefined, t232532, uint32_t(2)); })}; invoke(t232530, NM(476), SITE(144973), t232531, uint32_t(7)); }); });
(void)({ const Value t232533 = K2_97754; ({ const Value t232534[] = {Value(x2_97783), Value((d_97780 - 0.2)), Value(0.44), Value(1.0)}; invoke(t232533, NM(1778), SITE(144974), t232534, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232535 = K2_97754; ({ const Value t232536[] = {Value(x2_97783), Value((d_97780 + (0.5 * num(({ const Value t232537 = K2_97754; invoke(t232537, NM(61), SITE(144975), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t232535, NM(1778), SITE(144976), t232536, uint32_t(3)); }); });
}
if ((less(thick_97781, Value(0.4), 1) && less(({ const Value t232538 = K2_97754; invoke(t232538, NM(61), SITE(144977), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t232539 = K2_97754; ({ const Value t232540[] = {Value((x2_97783 + 0.3)), Value(((d_97780 + 0.85) + (0.3 * num(({ const Value t232541 = K2_97754; invoke(t232541, NM(61), SITE(144978), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t232539, NM(1778), SITE(144979), t232540, uint32_t(3)); }); });
}
if ((less(thick_97781, Value(0.82), 1) && less(({ const Value t232542 = K2_97754; invoke(t232542, NM(61), SITE(144980), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t232543 = K2_97754; ({ const Value t232544[] = {Value(x2_97783), Value((d_97780 + 1.6)), Value(0.66)}; invoke(t232543, NM(1778), SITE(144981), t232544, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_97776->v = Value(((e_97778 + 0.7) + ({ double t232546 = (3.6 * num(({ const Value t232545 = K2_97754; invoke(t232545, NM(61), SITE(144982), nullptr, uint32_t(0)); }))); (t232546 * (1.3 - num(near15_97756))); }))));
}
} }
}
for (Walk t232547(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_97754, NM(586), SITE(144983)), TX(13864)})})); t232547.next();) { const Value t232548 = listOf(t232547.now()); Value Q6_97784 = element(t232548, 0.0); Value t_97785 = element(t232548, 1.0);
if ((less(Q6_97784, Value((num(X_97755) - 4.0)), 3) && less(Q6_97784, add(X_97755, Value(30.0)), 0))) {
{
(void)({ const Value t232549 = K2_97754; ({ const Value t232550[] = {Q6_97784, Value(0.7)}; invoke(t232549, NM(81), SITE(144984), t232550, uint32_t(2)); }); });
(void)({ const Value t232551 = K2_97754; ({ const Value t232552[] = {Value((num(Q6_97784) - 0.3)), add(Q6_97784, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_97760}; invoke(t232551, NM(476), SITE(144985), t232552, uint32_t(7)); }); });
(void)({ const Value t232553 = K2_97754; ({ const Value t232554[] = {Value((num(Q6_97784) - 0.3)), add(Q6_97784, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t232553, NM(621), SITE(144986), t232554, uint32_t(6)); }); });
(void)({ const Value t232555 = K2_97754; ({ const Value t232556[] = {t_97785, Q6_97784, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4379, NM(65), SITE(144987))}; invoke(t232555, NM(1900), SITE(144988), t232556, uint32_t(6)); }); });
(void)({ const Value t232557 = K2_97754; ({ const Value t232558[] = {TX(13865), Q6_97784, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4379, NM(65), SITE(144989))}; invoke(t232557, NM(1900), SITE(144990), t232558, uint32_t(6)); }); });
}
}
}
Box* x_97769 = box(X_97755); Value end2_97770 = add(X_97755, Value(25.0));

if ((L5_97759 && equal(n3_97758, Value((-1.0))))) {
{
(void)({ const Value t232559 = K2_97754; ({ const Value t232560[] = {add(X_97755, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t232559, NM(2206), SITE(144991), t232560, uint32_t(3)); }); });
(void)({ const Value t232561 = K2_97754; ({ const Value t232562[] = {add(X_97755, Value(23.0)), Value(2.8)}; invoke(t232561, NM(2785), SITE(144992), t232562, uint32_t(2)); }); });
(void)({ const Value t232563 = K2_97754; ({ const Value t232564[] = {add(X_97755, Value(27.4)), Value(2.6)}; invoke(t232563, NM(449), SITE(144993), t232564, uint32_t(2)); }); });
(void)({ const Value t232565 = K2_97754; ({ const Value t232566[] = {add(X_97755, Value(12.0)), Value(2.6)}; invoke(t232565, NM(3408), SITE(144994), t232566, uint32_t(2)); }); });
(void)({ const Value t232567 = K2_97754; ({ const Value t232568[] = {add(X_97755, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_97762, 3.0)}; invoke(t232567, NM(1264), SITE(144995), t232568, uint32_t(5)); }); });
{ double i_97788 = 0.0;
for (; (i_97788 < 4.0); (i_97788 = (i_97788 + 1.0))) {
(void)({ const Value t232570 = K2_97754; ({ const Value t232571[] = {({ Value t232572 = add(X_97755, Value(3.0)); add(t232572, Value((i_97788 * 1.5))); }), Value(4.4), element(CHAIR_97765, i_97788)}; invoke(t232570, NM(801), SITE(144996), t232571, uint32_t(3)); }); });
} }
(void)(end2_97770 = X_97755);
}
} else {
if ((L5_97759 && equal(n3_97758, Value(0.0)))) {
{
(void)({ const Value t232573 = K2_97754; ({ const Value t232574[] = {Value((num(x_97769->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t232573, NM(2940), SITE(144997), t232574, uint32_t(3)); }); });
(void)({ const Value t232575 = K2_97754; ({ const Value t232576[] = {add(x_97769->v, Value(4.0)), Value(3.4)}; invoke(t232575, NM(81), SITE(144998), t232576, uint32_t(2)); }); });
(void)({ const Value t232577 = K2_97754; ({ const Value t232578[] = {add(x_97769->v, Value(1.4)), add(x_97769->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4379, NM(53), SITE(144999))}; invoke(t232577, NM(476), SITE(145000), t232578, uint32_t(7)); }); });
for (Walk t232579(listed({Value(1.02), Value(1.36)})); t232579.next();) { Value y_97789 = t232579.now();
(void)({ const Value t232580 = K2_97754; ({ const Value t232581[] = {add(x_97769->v, Value(1.4)), add(y_97789, Value(0.12)), Value(3.38), add(x_97769->v, Value(6.4)), add(y_97789, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t232582[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_97789, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4378, undefined, t232582, uint32_t(2)); })}; invoke(t232580, NM(146), SITE(145001), t232581, uint32_t(8)); }); });
}
(void)({ const Value t232583 = K2_97754; ({ const Value t232584[] = {listed({add(x_97769->v, Value(3.4)), add(x_97769->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t232583, NM(1555), SITE(145002), t232584, uint32_t(3)); }); });
for (Walk t232585(listed({Value(1.5), Value(6.3)})); t232585.next();) { Value q2_97790 = t232585.now();
for (Walk t232586(listed({Value(3.45), Value(5.5)})); t232586.next();) { Value e_97791 = t232586.now();
(void)({ const Value t232587 = K2_97754; ({ const Value t232588[] = {add(x_97769->v, q2_97790), e_97791, Value(1.0), Value(3.9), Value(0.08), bam_97761}; invoke(t232587, NM(725), SITE(145003), t232588, uint32_t(6)); }); });
}
}
(void)({ const Value t232589 = K2_97754; ({ const Value t232590[] = {add(x_97769->v, Value(2.2)), add(x_97769->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4379, NM(53), SITE(145004))}; invoke(t232589, NM(476), SITE(145005), t232590, uint32_t(7)); }); });
(void)({ const Value t232591 = K2_97754; ({ const Value t232592[] = {add(x_97769->v, Value(2.4)), add(x_97769->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t232591, NM(476), SITE(145006), t232592, uint32_t(7)); }); });
(void)({ const Value t232593 = K2_97754; ({ const Value t232594[] = {add(x_97769->v, Value(3.2)), add(x_97769->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t232593, NM(476), SITE(145007), t232594, uint32_t(7)); }); });
(void)({ const Value t232595 = K2_97754; ({ const Value t232596[] = {add(x_97769->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t232595, NM(1778), SITE(145008), t232596, uint32_t(5)); }); });
(void)({ const Value t232597 = K2_97754; ({ const Value t232598[] = {add(x_97769->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t232597, NM(1778), SITE(145009), t232598, uint32_t(5)); }); });
(void)({ const Value t232599 = K2_97754; ({ const Value t232600[] = {add(x_97769->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_97762, 0.0), Value(3.8)}; invoke(t232599, NM(1264), SITE(145010), t232600, uint32_t(6)); }); });
(void)({ const Value t232601 = K2_97754; ({ const Value t232602[] = {add(x_97769->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t232601, NM(3409), SITE(145011), t232602, uint32_t(4)); }); });
(void)({ const Value t232603 = K2_97754; ({ const Value t232604[] = {add(x_97769->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t232603, NM(3408), SITE(145012), t232604, uint32_t(4)); }); });
(void)({ const Value t232605 = K2_97754; ({ const Value t232606[] = {add(x_97769->v, Value(9.0)), Value(5.2), Value(3.0), add(x_97769->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4379, NM(65), SITE(145013))}; invoke(t232605, NM(146), SITE(145014), t232606, uint32_t(8)); }); });
(void)({ const Value t232607 = K2_97754; ({ const Value t232608[] = {add(x_97769->v, Value(15.0)), Value(4.6)}; invoke(t232607, NM(81), SITE(145015), t232608, uint32_t(2)); }); });
for (Walk t232609(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_97760}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t232609.next();) { const Value t232610 = listOf(t232609.now()); Value a2_97792 = element(t232610, 0.0); Value b_97793 = element(t232610, 1.0); Value y_97794 = element(t232610, 2.0); Value z_97795 = element(t232610, 3.0); Value q2_97796 = element(t232610, 4.0);
{
(void)({ const Value t232611 = K2_97754; ({ const Value t232612[] = {listed({listed({add(x_97769->v, a2_97792), y_97794, Value(4.6)}), listed({add(x_97769->v, b_97793), add(y_97794, Value(0.07)), Value(4.6)}), listed({add(x_97769->v, b_97793), add(z_97795, Value(0.05)), Value(4.6)}), listed({add(x_97769->v, a2_97792), z_97795, Value(4.6)})}), q2_97796}; invoke(t232611, NM(169), SITE(145016), t232612, uint32_t(2)); }); });
(void)({ const Value t232613 = K2_97754; ({ const Value t232614[] = {add(x_97769->v, a2_97792), add(x_97769->v, b_97793), add(y_97794, Value(0.8)), add(y_97794, Value(0.83)), Value(4.59), ({ const Value t232615[] = {q2_97796, Value(0.86)}; call(G.dim10_4378, undefined, t232615, uint32_t(2)); })}; invoke(t232613, NM(621), SITE(145017), t232614, uint32_t(6)); }); });
}
}
(void)({ const Value t232616 = K2_97754; ({ const Value t232617[] = {TX(13866), add(x_97769->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t232616, NM(1900), SITE(145018), t232617, uint32_t(6)); }); });
(void)({ const Value t232618 = K2_97754; ({ const Value t232619[] = {TX(13867), add(x_97769->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t232618, NM(1900), SITE(145019), t232619, uint32_t(6)); }); });
for (Walk t232620(listed({Value(10.9), Value(15.5), Value(19.9)})); t232620.next();) { Value q2_97797 = t232620.now();
(void)({ const Value t232621 = K2_97754; ({ const Value t232622[] = {add(x_97769->v, q2_97797), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_97761}; invoke(t232621, NM(725), SITE(145020), t232622, uint32_t(6)); }); });
}
(void)({ const Value t232623 = K2_97754; ({ const Value t232624[] = {add(x_97769->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t232623, NM(3409), SITE(145021), t232624, uint32_t(4)); }); });
(void)({ const Value t232625 = K2_97754; ({ const Value t232626[] = {add(x_97769->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t232625, NM(1904), SITE(145022), t232626, uint32_t(4)); }); });
(void)(end2_97770 = X_97755);
}
} else {
if ((!L5_97759 && equal(n3_97758, Value(0.0)))) {
{
(void)({ const Value t232627 = K2_97754; ({ const Value t232628[] = {add(x_97769->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t232627, NM(3410), SITE(145023), t232628, uint32_t(4)); }); });
(void)({ const Value t232629 = K2_97754; ({ const Value t232630[] = {x_97769->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_97762, 1.0), Value(4.2)}; invoke(t232629, NM(1264), SITE(145024), t232630, uint32_t(6)); }); });
(void)({ const Value t232631 = K2_97754; ({ const Value t232632[] = {add(x_97769->v, Value(11.0)), Value(2.7)}; invoke(t232631, NM(3408), SITE(145025), t232632, uint32_t(2)); }); });
(void)({ const Value t232633 = K2_97754; ({ const Value t232634[] = {add(x_97769->v, Value(12.0)), Value(3.4), element(PAINTS2_97764, 0.0), Value(9.0)}; invoke(t232633, NM(3411), SITE(145026), t232634, uint32_t(4)); }); });
(void)({ const Value t232635 = K2_97754; ({ const Value t232636[] = {add(x_97769->v, Value(19.2)), Value(2.5)}; invoke(t232635, NM(2785), SITE(145027), t232636, uint32_t(2)); }); });
(void)(end2_97770 = X_97755);
(void)(x_97769->v = add(X_97755, Value(29.6)));
(void)f16359(3.0, Value(function(w16360, "", 1, {K2_97754, SHEET4_97762}, 2)), x_97769, g_97766);
}
} else {
if (equal(n3_97758, Value((L5_97759 ? 1.0 : 2.0)))) {
{
(void)f16359(7.0, Value(function(w16361, "", 1, {K2_97754}, 2)), x_97769, g_97766);
(void)({ const Value t232637 = K2_97754; ({ const Value t232638[] = {add(x_97769->v, Value(0.3)), Value(2.6), element(CHAIR_97765, 0.0)}; invoke(t232637, NM(801), SITE(145028), t232638, uint32_t(3)); }); });
(void)(x_97769->v = add(x_97769->v, Value(1.4)));
(void)({ const Value t232639 = K2_97754; ({ const Value t232640[] = {x_97769->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232639, NM(2940), SITE(145029), t232640, uint32_t(3)); }); });
(void)({ const Value t232641 = K2_97754; ({ const Value t232642[] = {Value((num(x_97769->v) - 4.4)), Value((num(x_97769->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145030))}; invoke(t232641, NM(476), SITE(145031), t232642, uint32_t(7)); }); });
(void)({ const Value t232643 = K2_97754; ({ const Value t232644[] = {listed({Value((num(x_97769->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t232643, NM(1555), SITE(145032), t232644, uint32_t(3)); }); });
{ double i_97800 = 0.0;
for (; (i_97800 < 6.0); (i_97800 = (i_97800 + 1.0))) {
(void)({ const Value t232646 = K2_97754; ({ const Value t232647[] = {Value(({ double t232648 = (num(x_97769->v) - 4.0); (t232648 + (i_97800 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t232646, NM(1778), SITE(145033), t232647, uint32_t(4)); }); });
} }
(void)(x_97769->v = add(x_97769->v, Value(4.0)));
(void)(end2_97770 = add(X_97755, Value(25.0)));
}
} else {
if (equal(n3_97758, Value((L5_97759 ? 2.0 : 1.0)))) {
{
(void)f16359(3.4, Value(function(w16362, "", 1, {K2_97754, SHEET4_97762}, 2)), x_97769, g_97766);
(void)f16359(3.6, Value(function(w16363, "", 1, {K2_97754, SHEET4_97762, PAINTS2_97764}, 2)), x_97769, g_97766);
(void)f16359(3.0, Value(function(w16364, "", 1, {K2_97754, PAINTS2_97764}, 2)), x_97769, g_97766);
(void)({ const Value t232649 = K2_97754; ({ const Value t232650[] = {x_97769->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t232649, NM(1904), SITE(145034), t232650, uint32_t(4)); }); });
(void)({ const Value t232651 = K2_97754; ({ const Value t232652[] = {add(x_97769->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t232651, NM(1904), SITE(145035), t232652, uint32_t(4)); }); });
(void)(x_97769->v = add(x_97769->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t232653 = x_97769->v; less(t232653, end2_97770, 0); })) {
{
Value q2_97806 = ({ const Value t232654 = K2_97754; invoke(t232654, NM(61), SITE(145036), nullptr, uint32_t(0)); });
if (({ Value t232656 = ({ const Value t232655 = K2_97754; invoke(t232655, NM(61), SITE(145037), nullptr, uint32_t(0)); }); less(t232656, Value((0.25 + (0.75 * num(near15_97756)))), 1); })) {
{
(void)(x_97769->v = ({ Value t232658 = x_97769->v; add(t232658, Value((5.0 + (3.0 * num(({ const Value t232657 = K2_97754; invoke(t232657, NM(61), SITE(145038), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_97806, Value(0.2), 0)) {
(void)f16359(8.0, Value(function(w16365, "", 1, {K2_97754, PAINTS2_97764}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.33), 0)) {
(void)f16359(6.4, Value(function(w16366, "", 1, {K2_97754}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.46), 0)) {
(void)f16359(6.0, Value(function(w16367, "", 1, {K2_97754}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.58), 0)) {
(void)f16359(5.0, Value(function(w16368, "", 1, {K2_97754, SHEET4_97762, CHAIR_97765}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.68), 0)) {
(void)f16359(3.4, Value(function(w16369, "", 1, {K2_97754, SHEET4_97762}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.78), 0)) {
(void)f16359(4.4, Value(function(w16370, "", 1, {K2_97754, lime_97760}, 2)), x_97769, g_97766);
} else {
if (less(q2_97806, Value(0.88), 0)) {
(void)f16359(8.0, Value(function(w16371, "", 1, {K2_97754}, 2)), x_97769, g_97766);
} else {
(void)f16359(4.0, Value(function(w16372, "", 1, {K2_97754}, 2)), x_97769, g_97766);
}
}
}
}
}
}
}
}
}
if (less(X_97755, add(get(K2_97754, NM(586), SITE(145039)), Value(90.0)), 0)) {
{

Value k_97821 = (L5_97759 ? n3_97758 : ({ Value t232660 = ({ Value t232659 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t232659, Jmod(num(add(n3_97758, Value(40.0))), 4.0)); }); add(t232660, Value((less(n3_97758, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_97821, Value((-1.0))) || equal(k_97821, Value((-2.0))))) {
{
(void)({ Value t232661 = add(X_97755, Value(1.0)); f16374(t232661, 9.5, 0.0, made(SHAPE(2259), {Value(0.8), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232662 = K2_97754; ({ const Value t232663[] = {add(X_97755, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t232662, NM(574), SITE(145040), t232663, uint32_t(4)); }); });
(void)({ Value t232664 = add(X_97755, Value(18.0)); f16374(t232664, 15.0, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(0.0))) {
{
(void)({ Value t232665 = add(X_97755, Value(0.4)); f16374(t232665, 11.0, 0.0, made(SHAPE(2259), {Value(0.9), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232666 = K2_97754; ({ const Value t232667[] = {add(X_97755, Value(15.0)), Value(19.0)}; invoke(t232666, NM(1564), SITE(145041), t232667, uint32_t(2)); }); });
(void)({ const Value t232668 = K2_97754; ({ const Value t232669[] = {add(X_97755, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t232668, NM(574), SITE(145042), t232669, uint32_t(4)); }); });
(void)({ Value t232670 = add(X_97755, Value(23.5)); f16374(t232670, 12.5, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232671 = K2_97754; ({ const Value t232672[] = {add(X_97755, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t232671, NM(574), SITE(145043), t232672, uint32_t(4)); }); });
}
} else {
if (equal(k_97821, Value(1.0))) {
{
double w_97835 = ({ Value t232673 = add(X_97755, Value(1.0)); f16374(t232673, 7.6, 0.0, made(SHAPE(2261), {Value(1.0), Value(1.0), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ Value t232674 = add(add(X_97755, Value(2.6)), Value(w_97835)); f16374(t232674, 8.6, 1.0, made(SHAPE(2262), {Value(0.7), Value(0.7)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232675 = K2_97754; ({ const Value t232676[] = {add(X_97755, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232675, NM(574), SITE(145044), t232676, uint32_t(4)); }); });
(void)({ Value t232677 = add(X_97755, Value(22.0)); f16374(t232677, 13.0, 2.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(2.0))) {
{
(void)({ const Value t232678 = K2_97754; ({ const Value t232679[] = {add(X_97755, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t232678, NM(3412), SITE(145045), t232679, uint32_t(3)); }); });
(void)({ const Value t232680 = K2_97754; ({ const Value t232681[] = {add(X_97755, Value(7.0)), add(X_97755, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t232682[] = {get(G.C2_4379, NM(3396), SITE(145046)), Value(0.95)}; call(G.dim10_4378, undefined, t232682, uint32_t(2)); })}; invoke(t232680, NM(476), SITE(145047), t232681, uint32_t(7)); }); });
(void)f16373(add(X_97755, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_97768, near15_97756, K2_97754);
(void)({ Value t232683 = add(X_97755, Value(19.5)); f16374(t232683, 9.0, 0.0, made(SHAPE(2263), {Value(1.0), Value(0.6)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(3.0))) {
{
(void)({ const Value t232684 = K2_97754; ({ const Value t232685[] = {add(X_97755, Value(17.0)), Value(22.0)}; invoke(t232684, NM(775), SITE(145048), t232685, uint32_t(2)); }); });
(void)({ Value t232686 = add(X_97755, Value(1.0)); f16374(t232686, 10.0, 0.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ Value t232687 = add(X_97755, Value(9.0)); f16374(t232687, 12.5, 1.0, made(SHAPE(2264), {Value(1.0), Value(1.0), Value(0.6)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232688 = K2_97754; ({ const Value t232689[] = {add(X_97755, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t232688, NM(574), SITE(145049), t232689, uint32_t(4)); }); });
}
} else {
{
Value v_97836 = ({ const Value t232690[] = {Value(9.0)}; call(h4_97768, undefined, t232690, uint32_t(1)); });
if (less(v_97836, Value(0.55), 0)) {
(void)({ Value t232697 = ({ Value t232692 = add(X_97755, Value(2.0)); add(t232692, Value((6.0 * num(({ const Value t232691[] = {Value(10.0)}; call(h4_97768, undefined, t232691, uint32_t(1)); }))))); }); double t232698 = (9.0 + (5.0 * num(({ const Value t232693[] = {Value(11.0)}; call(h4_97768, undefined, t232693, uint32_t(1)); })))); f16374(t232697, t232698, 0.0, made(SHAPE(2265), {Value(0.5), Value(less(({ const Value t232694[] = {Value(12.0)}; call(h4_97768, undefined, t232694, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t232695[] = {Value(12.0)}; call(h4_97768, undefined, t232695, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t232696[] = {Value(13.0)}; call(h4_97768, undefined, t232696, uint32_t(1)); }), Value(0.4), 0))}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
if (less(v_97836, Value(0.4), 1)) {
(void)({ const Value t232699 = K2_97754; ({ const Value t232700[] = {({ Value t232702 = add(X_97755, Value(16.0)); add(t232702, Value((4.0 * num(({ const Value t232701[] = {Value(14.0)}; call(h4_97768, undefined, t232701, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t232703[] = {Value(15.0)}; call(h4_97768, undefined, t232703, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t232704[] = {Value(16.0)}; call(h4_97768, undefined, t232704, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232699, NM(574), SITE(145050), t232700, uint32_t(4)); }); });
}
if (less(v_97836, Value(0.3), 0)) {
(void)({ Value t232706 = add(X_97755, Value(21.0)); double t232707 = (13.0 + (4.0 * num(({ const Value t232705[] = {Value(17.0)}; call(h4_97768, undefined, t232705, uint32_t(1)); })))); f16374(t232706, t232707, 1.0, made(SHAPE(2266), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
if ((Jmod(num(n3_97758), 5.0) == 2.0)) {
(void)({ const Value t232708 = K2_97754; ({ const Value t232709[] = {add(X_97755, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t232708, NM(3412), SITE(145051), t232709, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_97822 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_97837 = 0.0;
for (; (r4_97837 < 3.0); (r4_97837 = (r4_97837 + 1.0))) {
{ double i_97838 = 0.0;
for (; (i_97838 < 2.0); (i_97838 = (i_97838 + 1.0))) {
{
Value c2_97839 = element(CROP_97822, double(i32((num(({ const Value t232712[] = {Value(20.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232712, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_97837 == 0.0) && less(element(c2_97839, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t232713 = K2_97754; ({ const Value t232714[] = {Value(({ double t232715 = (num(X_97755) - 3.6); (t232715 + (i_97838 * 17.0)); })), Value(({ double t232717 = (28.0 + (r4_97837 * 13.0)); (t232717 + (2.0 * num(({ const Value t232716[] = {Value(21.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232716, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_97839, 0.0), ({ const Value t232718[] = {element(c2_97839, 1.0), Value((0.94 + (0.12 * num(({ const Value t232719[] = {Value(22.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232719, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t232718, uint32_t(2)); })}; invoke(t232713, NM(3413), SITE(145052), t232714, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t232720[] = {Value(23.0)}; call(h4_97768, undefined, t232720, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232721 = K2_97754; ({ const Value t232722[] = {add(X_97755, Value((26.0 * num(({ const Value t232723[] = {Value(24.0)}; call(h4_97768, undefined, t232723, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t232721, NM(574), SITE(145053), t232722, uint32_t(4)); }); });
}
}
}
if (less(X_97755, Value(330.0), 0)) {
{
for (Walk t232724(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t232724.next();) { Value a2_97840 = t232724.now();
{
(void)({ const Value t232725 = K2_97754; ({ const Value t232726[] = {add(X_97755, a2_97840), Value(2.3)}; invoke(t232725, NM(81), SITE(145054), t232726, uint32_t(2)); }); });
double lean6_97841 = (0.3 * (num(({ const Value t232727[] = {Value(30.0), a2_97840}; call(h4_97768, undefined, t232727, uint32_t(2)); })) - 0.5));
(void)({ const Value t232728 = K2_97754; ({ const Value t232729[] = {listed({listed({Value((num(add(X_97755, a2_97840)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_97755, a2_97840), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_97755, a2_97840), Value(0.04)), Value(lean6_97841)), Value((4.5 + (0.3 * num(({ const Value t232730 = K2_97754; invoke(t232730, NM(61), SITE(145055), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_97755, a2_97840)) - 0.04) + lean6_97841)), Value(4.5), Value(2.3)})}), bam_97761}; invoke(t232728, NM(169), SITE(145056), t232729, uint32_t(2)); }); });
(void)({ const Value t232731 = K2_97754; ({ const Value t232732[] = {listed({listed({add(X_97755, a2_97840), Value(0.0), Value(2.26)}), listed({add(X_97755, a2_97840), Value(0.0), Value(2.34)}), listed({add(add(X_97755, a2_97840), Value(lean6_97841)), Value(4.5), Value(2.34)}), listed({add(add(X_97755, a2_97840), Value(lean6_97841)), Value(4.5), Value(2.26)})}), ({ const Value t232733[] = {bam_97761, Value(0.8)}; call(G.dim10_4378, undefined, t232733, uint32_t(2)); })}; invoke(t232731, NM(169), SITE(145057), t232732, uint32_t(2)); }); });
if (less(({ const Value t232734[] = {Value(31.0), a2_97840}; call(h4_97768, undefined, t232734, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t232735 = K2_97754; ({ const Value t232736[] = {add(X_97755, a2_97840), add(add(X_97755, a2_97840), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t232737 = K2_97754; invoke(t232737, NM(61), SITE(145058), nullptr, uint32_t(0)); })))))}; invoke(t232735, NM(3405), SITE(145059), t232736, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_97758), 2.0) == 0.0)) {
(void)({ const Value t232738 = K2_97754; ({ const Value t232739[] = {Value((num(X_97755) - 2.6)), Value(2.9)}; invoke(t232738, NM(3401), SITE(145060), t232739, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_97758), 3.0) == 1.0)) {
(void)({ const Value t232740 = K2_97754; ({ const Value t232741[] = {add(X_97755, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t232742 = K2_97754; ({ const Value t232743[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4379, NM(613), SITE(145061)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232742, NM(1128), SITE(145062), t232743, uint32_t(1)); }); })}; invoke(t232740, NM(3402), SITE(145063), t232741, uint32_t(4)); }); });
}
if ((Jmod(num(n3_97758), 3.0) == 2.0)) {
(void)({ const Value t232744 = K2_97754; ({ const Value t232745[] = {Value((num(X_97755) - 2.2)), Value(2.4), Value(4.4)}; invoke(t232744, NM(3408), SITE(145064), t232745, uint32_t(3)); }); });
}
double E2_97772 = (-0.62);
if (L5_97759) {
{
if (equal(n3_97758, Value(0.0))) {
{
(void)({ const Value t232746 = K2_97754; ({ const Value t232747[] = {add(X_97755, Value(13.2)), Value((E2_97772 - 0.3)), element(CHAIR_97765, 0.0), Value(0.0)}; invoke(t232746, NM(801), SITE(145065), t232747, uint32_t(4)); }); });
}
}
if (equal(n3_97758, Value(1.0))) {
{
(void)({ const Value t232748 = K2_97754; ({ const Value t232749[] = {add(X_97755, Value(1.2)), Value((E2_97772 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t232748, NM(1904), SITE(145066), t232749, uint32_t(4)); }); });
(void)({ const Value t232750 = K2_97754; ({ const Value t232751[] = {add(X_97755, Value(15.0)), add(X_97755, Value(15.5)), Value(E2_97772), Value((E2_97772 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232750, NM(476), SITE(145067), t232751, uint32_t(7)); }); });
}
}
if (equal(n3_97758, Value(2.0))) {
{
(void)({ const Value t232752 = K2_97754; ({ const Value t232753[] = {add(X_97755, Value(6.0)), Value((E2_97772 - 0.3)), Value(0.9)}; invoke(t232752, NM(2785), SITE(145068), t232753, uint32_t(3)); }); });
(void)({ const Value t232754 = K2_97754; ({ const Value t232755[] = {add(X_97755, Value(20.0)), Value((E2_97772 - 0.2)), element(CHAIR_97765, 1.0), Value(0.0)}; invoke(t232754, NM(801), SITE(145069), t232755, uint32_t(4)); }); });
}
}
if (equal(n3_97758, Value(4.0))) {
(void)({ const Value t232756 = K2_97754; ({ const Value t232757[] = {add(X_97755, Value(9.0)), Value((E2_97772 - 0.2)), element(CHAIR_97765, 3.0), Value(0.0)}; invoke(t232756, NM(801), SITE(145070), t232757, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_97758, Value(0.0))) {
{
(void)({ const Value t232758 = K2_97754; ({ const Value t232759[] = {add(X_97755, Value(7.2)), add(X_97755, Value(7.6)), Value((E2_97772 + 0.1)), Value((E2_97772 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232758, NM(476), SITE(145071), t232759, uint32_t(7)); }); });
(void)({ const Value t232760 = K2_97754; ({ const Value t232761[] = {add(X_97755, Value(7.24)), add(X_97755, Value(7.56)), Value(0.36), Value(0.4), Value((E2_97772 + 0.12)), ({ const Value t232762[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232762, uint32_t(2)); })}; invoke(t232760, NM(621), SITE(145072), t232761, uint32_t(6)); }); });
}
}
if (equal(n3_97758, Value(1.0))) {
{
(void)({ const Value t232763 = K2_97754; ({ const Value t232764[] = {add(X_97755, Value(7.0)), Value((E2_97772 - 0.1)), element(CHAIR_97765, 2.0), Value(0.0)}; invoke(t232763, NM(801), SITE(145073), t232764, uint32_t(4)); }); });
(void)({ const Value t232765 = K2_97754; ({ const Value t232766[] = {add(X_97755, Value(21.0)), Value((E2_97772 - 0.2)), Value(1.0)}; invoke(t232765, NM(2785), SITE(145074), t232766, uint32_t(3)); }); });
}
}
if (equal(n3_97758, Value(2.0))) {
(void)({ const Value t232767 = K2_97754; ({ const Value t232768[] = {add(X_97755, Value(11.0)), Value(E2_97772), Value(2.0), Value((E2_97772 + 0.75))}; invoke(t232767, NM(3409), SITE(145075), t232768, uint32_t(4)); }); });
}
if (equal(n3_97758, Value(3.0))) {
(void)({ const Value t232769 = K2_97754; ({ const Value t232770[] = {add(X_97755, Value(8.0)), Value((E2_97772 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t232769, NM(1904), SITE(145076), t232770, uint32_t(4)); }); });
}
}
}
if ((less(near15_97756, Value(0.1), 1) && less(n3_97758, Value(1.0), 1))) {
{
Value a2_97842 = add(X_97755, Value((22.0 * num(({ const Value t232771[] = {Value(40.0)}; call(h4_97768, undefined, t232771, uint32_t(1)); })))));
if (f16356(a2_97842, add(a2_97842, Value(1.0)), g_97766)) {
{
(void)({ const Value t232772 = K2_97754; ({ const Value t232773[] = {a2_97842, Value(0.8)}; invoke(t232772, NM(81), SITE(145077), t232773, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_97758)) & i32(1.0)))) {
{
(void)({ const Value t232774 = K2_97754; ({ const Value t232775[] = {a2_97842, add(a2_97842, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t232774, NM(621), SITE(145078), t232775, uint32_t(6)); }); });
(void)({ const Value t232776 = K2_97754; ({ const Value t232777[] = {add(a2_97842, Value(0.06)), add(a2_97842, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t232778[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232778, uint32_t(2)); })}; invoke(t232776, NM(621), SITE(145079), t232777, uint32_t(6)); }); });
}
} else {
(void)({ const Value t232779 = K2_97754; ({ const Value t232780[] = {a2_97842, add(a2_97842, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232779, NM(476), SITE(145080), t232780, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 134021
Value w16358(const Call& c) { (void)c;   Box* X0_97776 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97782 = c[0]; 
return Value(({ Value t232782 = element(q2_97782, 1.0); less(t232782, X0_97776->v, 1); }));
}
// function 134102
Value w16362(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value q2_97801 = c[0]; 
return ({ const Value t232789 = K2_97754; ({ const Value t232790[] = {q2_97801, Value(3.1), element(SHEET4_97762, 3.0)}; invoke(t232789, NM(1671), SITE(145083), t232790, uint32_t(3)); }); });
}
// function 136041
Value w16502(const Call& c) { (void)c;     Value i_98434 = c[0]; 
return Value((equal(get(i_98434, NM(83), SITE(145988)), TX(54)) || (equal(get(i_98434, NM(83), SITE(145989)), TX(55)) && ({ Value t234059 = get(i_98434, NM(492), SITE(145990)); !equal(t234059, ({ 0.0; undefined; })); }))));
}
// U2 136431
Value f16597(Value v_98974) { 
return listed({element(v_98974, 0.0), add(element(v_98974, 1.0), Value(1.4)), element(v_98974, 2.0)});
}
// function 136534
Value w16628(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99117 = c[0]; 
return add(({ const Value t235057[] = {f3_99117}; call(o_99104, undefined, t235057, uint32_t(1)); }), Value(e_99108));
}
// asia 140552
Value w16877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100104 = c[0]; Value n3_100105 = c[1]; Value l_100106 = restArgs(c, 2); 
return ({ Arr* t236775 = array(2); t236775->push(K2_100104); spread(t236775, l_100106); const Value t236775r = call(G.skyline3_7705, undefined, t236775->a, uint32_t(t236775->n)); keep(t236775); t236775r; });
}
// outer 140739
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100126 = c[0]; 
return (equal(D11_100126, G.DALED_4696) ? ({ const Value t236803 = D11_100126; ({ const Value t236804[] = {Value(160.0)}; invoke(t236803, NM(229), SITE(147888), t236804, uint32_t(1)); }); }) : ({ const Value t236805 = D11_100126; ({ const Value t236806[] = {Value(95.0)}; invoke(t236805, NM(229), SITE(147889), t236806, uint32_t(1)); }); }));
}
// function 141467
Value w16981(const Call& c) { (void)c;   const double k_100674 = num(c.fn->held_()[0]);  Value v_100683 = c[0]; 
return Value((num(v_100683) * k_100674));
}
// x 141630
Value w17012(const Call& c) { Globals& G = *now_; (void)c;     Value e_100850 = c[0]; 
return ({ const Value t238641[] = {get(e_100850, NM(103), SITE(149420))}; call(G.toFro3_4719, undefined, t238641, uint32_t(1)); });
}
// function 142500
Value w17170(const Call& c) { (void)c;     Value i_101697 = c[0]; 
return Value(((equal(get(i_101697, NM(83), SITE(150645)), TX(61)) || equal(get(i_101697, NM(83), SITE(150646)), TX(775))) || equal(get(i_101697, NM(83), SITE(150647)), TX(62))));
}
// function 142585
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_101757 = truthy(c.fn->held_()[0]); const Value i_101712 = c.fn->held_()[1]; const Value H8_101758 = c.fn->held_()[2];  Value K2_101759 = c[0]; 
if (shop2_101757) {
(void)({ Value t240475 = get(i_101712, NM(495), SITE(151249)); f1246(K2_101759, t240475, 1.0, H8_101758, G.hush_1148); });
} else {
(void)f1303(K2_101759, get(i_101712, NM(495), SITE(151250)), H8_101758);
}
return undefined;
}
// drape 142855
Value w17207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101918 = c[0]; Value out10_101919 = c[1]; Value p_101920 = c[2]; Value ground8_101921 = c[3]; Value flip4_101922 = c[4]; 
Value c2_101923 = get(i_101918, NM(1820), SITE(151493)); Value q2_101924 = get(i_101918, NM(806), SITE(151494)); Value w_101925 = get(self, NM(4), SITE(151495)); Value n3_101926 = ({ const Value t240645[] = {Value(std::ceil(({ double t240647 = ({ Value t240646 = get(c2_101923, NM(322), SITE(151496)); (num(t240646) - num(get(c2_101923, NM(321), SITE(151497)))); }); (t240647 / (truthy(get(i_101918, NM(212), SITE(151498))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t240645, uint32_t(3)); }); Value r0_101927 = ({ const Value t240648[] = {p_101920, get(i_101918, NM(677), SITE(151499))}; call(G.square_4149, undefined, t240648, uint32_t(2)); }); Value l0_101928 = ({ const Value t240649[] = {p_101920, get(i_101918, NM(677), SITE(151500))}; call(G.bow2_4151, undefined, t240649, uint32_t(2)); }); Value V5_101929 = Value(array()); Value at19_101930 = Value(function(w17208, "at19", 1, {n3_101926, c2_101923, r0_101927, l0_101928, q2_101924, flip4_101922, out10_101919, i_101918, ground8_101921, w_101925, self}, 2));
Value a2_101931 = ({ const Value t240650[] = {Value(0.0)}; call(at19_101930, undefined, t240650, uint32_t(1)); });
Value first4_101932 = a2_101931;
{ double e_101939 = 1.0;
for (; less(Value(e_101939), n3_101926, 2); (e_101939 = (e_101939 + 1.0))) {
{
Value b_101940 = ({ const Value t240652[] = {Value(e_101939)}; call(at19_101930, undefined, t240652, uint32_t(1)); });
(void)({ const Value t240653 = V5_101929; ({ const Value t240654[] = {element(a2_101931, 0.0), ({ Value t240655 = element(a2_101931, 1.0); add(t240655, get(c2_101923, NM(368), SITE(151501))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240656 = element(b_101940, 1.0); add(t240656, get(c2_101923, NM(368), SITE(151502))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240657 = element(b_101940, 1.0); add(t240657, get(c2_101923, NM(369), SITE(151503))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(0.0), element(a2_101931, 0.0), ({ Value t240658 = element(a2_101931, 1.0); add(t240658, get(c2_101923, NM(368), SITE(151504))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(1.0), element(b_101940, 0.0), ({ Value t240659 = element(b_101940, 1.0); add(t240659, get(c2_101923, NM(369), SITE(151505))); }), element(b_101940, 2.0), element(b_101940, 3.0), Value(0.0), element(a2_101931, 0.0), ({ Value t240660 = element(a2_101931, 1.0); add(t240660, get(c2_101923, NM(369), SITE(151506))); }), element(a2_101931, 2.0), element(a2_101931, 3.0), Value(0.0)}; invoke(t240653, NM(2), SITE(151507), t240654, uint32_t(30)); }); });
(void)(a2_101931 = b_101940);
}
} }
(void)({ const Value t240661 = self; ({ const Value t240662[] = {i_101918, out10_101919, p_101920, get(i_101918, NM(677), SITE(151508)), get(i_101918, NM(191), SITE(151509)), listed({element(first4_101932, 0.0), element(first4_101932, 2.0)}), listed({element(a2_101931, 0.0), element(a2_101931, 2.0)}), Value(0.0), Value((truthy(flip4_101922) ? 1.0 : 0.0)), Value((truthy(flip4_101922) ? 0.0 : 1.0))}; invoke(t240661, NM(3513), SITE(151510), t240662, uint32_t(10)); }); });
(void)({ const Value t240666 = ({ const Value t240663 = get(self, NM(522), SITE(151511)); ({ const Value t240664[] = {TX(2617), ({ const Value t240665[] = {V5_101929}; construct(global(NM(205), SITE(151512)), t240665, uint32_t(1)); })}; invoke(t240663, NM(1889), SITE(151513), t240664, uint32_t(2)); }); }); set(i_101918, NM(302), t240666, SITE(151514)); t240666; });
return undefined;
}
// stand7 145045
Value w17331(const Call& c) { (void)c;     Value h4_102618 = c[0]; Value low9_102619 = c[1]; 
Value y02_102620 = element(get(h4_102618, NM(688), SITE(153016)), 0.0); Value F6_102621 = ({ Value t242236 = get(h4_102618, NM(688), SITE(153017)); element(t242236, ({ double t242235 = (num(lengthOf(get(h4_102618, NM(688), SITE(153018)), SITE(153019))) - 1.0); Jmin(t242235, Jmax(0.0, Jround((num(get(h4_102618, NM(191), SITE(153020))) * 20.0)))); })); });
Value b_102623 = get(h4_102618, NM(158), SITE(153021)); Value a2_102624 = Value(0.3);
{ double i_102629 = 0.0;
for (; (i_102629 < 9.0); (i_102629 = (i_102629 + 1.0))) {
{
(void)(a2_102624 = ({ double t242240 = ({ double t242238 = Jmin(Jmax(0.15, f17332(0.37, b_102623, h4_102618, y02_102620)), 0.34); double t242239 = f17332(0.13, b_102623, h4_102618, y02_102620); Jmax(Jmax(t242238, t242239), ((0.15 * num(low9_102619)) + 0.02)); }); add(Value(t242240), get(h4_102618, NM(145), SITE(153022))); }));
(void)(b_102623 = Value(({ Value t242242 = get(h4_102618, NM(158), SITE(153023)); Jmin(num(t242242), (({ double t242241 = ((num(add(a2_102624, y02_102620)) - num(F6_102621)) / num(low9_102619)); (t242241 - num(get(h4_102618, NM(191), SITE(153024)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242243 = get(h4_102618, NM(493), SITE(153025)); add(t242243, b_102623); }), add(y02_102620, a2_102624)});
}
// function 145128
Value w17360(const Call& c) { (void)c;     Value v_102721 = c[0]; 
return Value((-num(v_102721)));
}
// function 145146
Value w17365(const Call& c) { Globals& G = *now_; (void)c;   Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_102746 = c.fn->held_()[1];  Value v_102749 = c[0]; 
return Value((num(v_102749) * num(({ const Value t242448[] = {u_102742->v, d_102746}; call(G.dot3_4759, undefined, t242448, uint32_t(2)); }))));
}
// constructor 145599
Value w17431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102987 = c[0]; Value world_102988 = c[1]; Value t242918 = c[2]; if (t242918.undef()) t242918 = Value(object()); const Value t242919 = t242918; needObject(t242919); Value t242920 = get(t242919, NM(3565), SITE(153584)); if (t242920.undef()) t242920 = Value(false); Value local2_102989 = t242920; 
(void)({ const Value t242921 = gl_102987; set(self, NM(522), t242921, SITE(153585)); t242921; });
(void)({ const Value t242922 = world_102988; set(self, NM(4), t242922, SITE(153586)); t242922; });
(void)({ const Value t242923 = construct(global(NM(679), SITE(153587)), nullptr, uint32_t(0)); set(self, NM(171), t242923, SITE(153588)); t242923; });
(void)({ const Value t242924 = Value(array()); set(self, NM(806), t242924, SITE(153589)); t242924; });
(void)({ const Value t242925 = Value(array()); set(self, NM(1764), t242925, SITE(153590)); t242925; });
(void)({ const Value t242926 = construct(global(NM(679), SITE(153591)), nullptr, uint32_t(0)); set(self, NM(1508), t242926, SITE(153592)); t242926; });
(void)({ const Value t242927 = construct(global(NM(679), SITE(153593)), nullptr, uint32_t(0)); set(self, NM(450), t242927, SITE(153594)); t242927; });
(void)({ const Value t242928 = construct(global(NM(679), SITE(153595)), nullptr, uint32_t(0)); set(self, NM(62), t242928, SITE(153596)); t242928; });
(void)({ const Value t242929 = construct(global(NM(679), SITE(153597)), nullptr, uint32_t(0)); set(self, NM(53), t242929, SITE(153598)); t242929; });
(void)({ const Value t242930 = construct(global(NM(679), SITE(153599)), nullptr, uint32_t(0)); set(self, NM(57), t242930, SITE(153600)); t242930; });
(void)({ const double t242931 = 0.0; set(self, NM(1973), Value(t242931), SITE(153601)); t242931; });
(void)({ const Value t242932 = null; set(self, NM(2852), t242932, SITE(153602)); t242932; });
(void)({ const Value t242933 = null; set(self, NM(602), t242933, SITE(153603)); t242933; });
(void)({ const Value t242934 = made(SHAPE(494), {Value(function(w17432, "get", 1, {self}, 2))}); set(self, NM(1434), t242934, SITE(153604)); t242934; });
(void)({ const double t242935 = 0.0; set(self, NM(3566), Value(t242935), SITE(153605)); t242935; });
Value set8_102990 = made(SHAPE(2381), {get(world_102988, NM(492), SITE(153606)), get(get(world_102988, NM(104), SITE(153607)), NM(80), SITE(153608)), get(world_102988, NM(629), SITE(153609)), get(world_102988, NM(678), SITE(153610)), get(world_102988, NM(482), SITE(153611)), get(world_102988, NM(680), SITE(153612)), ({ const Value t242937 = get(world_102988, NM(1932), SITE(153613)); !truthy(t242937) ? t242937 : ({ Obj* t242936 = object(1); copyInto(t242936, get(world_102988, NM(1932), SITE(153614))); Value{t242936}; }); }), get(world_102988, NM(3374), SITE(153615))});
if (((!truthy(local2_102989) && !equal(Value(kindOf(globalOr(NM(3562)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
{ try {
(void)({ const Value t242939[] = {G.tired_4782}; call(global(NM(1327), SITE(153616)), undefined, t242939, uint32_t(1)); });
(void)({ const Value t242941 = ({ const Value t242940 = G.spare2_4779; truthy(t242940) ? t242940 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t242941, SITE(153617)); t242941; });
(void)(G.spare2_4779 = null);
(void)({ const double t242942 = (G.calls_4781 = (G.calls_4781 + 1.0)); set(set8_102990, NM(126), Value(t242942), SITE(153618)); t242942; });
(void)({ const Value t242943[] = {get(self, NM(152), SITE(153619)), get(set8_102990, NM(126), SITE(153620)), get(self, NM(806), SITE(153621))}; call(G.hear_4783, undefined, t242943, uint32_t(3)); });
(void)({ Value t242945 = get(self, NM(152), SITE(153622)); ({ const Value t242944 = Value(function(w17433, "", 1, {self}, 2)); set(t242945, NM(3567), t242944, SITE(153623)); t242944; }); });
(void)({ const Value t242946 = get(self, NM(152), SITE(153624)); ({ const Value t242947[] = {made(SHAPE(1163), {set8_102990})}; invoke(t242946, NM(2805), SITE(153625), t242947, uint32_t(1)); }); });
(void)({ const Value t242949 = ({ const Value t242948 = G.spare22_4780; truthy(t242948) ? t242948 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t242949, SITE(153626)); t242949; });
(void)(G.spare22_4780 = null);
(void)({ const Value t242950[] = {get(self, NM(145), SITE(153627)), get(set8_102990, NM(126), SITE(153628)), get(self, NM(806), SITE(153629)), Value(true)}; call(G.hear_4783, undefined, t242950, uint32_t(4)); });
(void)({ Value t242952 = get(self, NM(145), SITE(153630)); ({ const Value t242951 = Value(function(w17434, "", 0, {self}, 2)); set(t242952, NM(3567), t242951, SITE(153631)); t242951; }); });
(void)({ const Value t242953 = get(self, NM(145), SITE(153632)); ({ const Value t242954[] = {made(SHAPE(1163), {({ Obj* t242955 = object(2); copyInto(t242955, set8_102990); t242955->put(NM(602), Value(true)); Value{t242955}; })})}; invoke(t242953, NM(2805), SITE(153633), t242954, uint32_t(1)); }); });
}
 catch (Thrown& t242938) { (void)t242938; 
(void)({ Value t242957; t242957 = ({ const Value t242958 = get(self, NM(145), SITE(153634)); if (t242958.none()) goto L242956; invoke(t242958, NM(3564), SITE(153635), nullptr, uint32_t(0)); }); L242956: t242957; });
(void)({ const Value t242959 = null; set(self, NM(145), t242959, SITE(153636)); t242959; });
if (truthy(({ const Value t242960 = get(self, NM(152), SITE(153637)); !truthy(t242960) ? t242960 : Value(!truthy(get(self, NM(806), SITE(153638)))); }))) {
(void)({ const Value t242961 = null; set(self, NM(152), t242961, SITE(153639)); t242961; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(153640)))) {
(void)({ const Value t242962 = self; invoke(t242962, NM(715), SITE(153641), nullptr, uint32_t(0)); });
}
return self;
}
// function 146104
Value w17486(const Call& c) { (void)c;   const Value x_103185 = c.fn->held_()[0]; const Value PX_103189 = c.fn->held_()[1]; const double r4_103187 = num(c.fn->held_()[2]);  Value X__103191 = c[0]; Value z__103192 = c[1]; 
return add(x_103185, Value(((num(({ const Value t243591[] = {X__103191, z__103192}; call(PX_103189, undefined, t243591, uint32_t(2)); })) - num(x_103185)) * r4_103187)));
}
// glows 146470
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3579), SITE(154618)))) {
for (Walk t244147(get(get(self, NM(3579), SITE(154619)), NM(197), SITE(154620))); t244147.next();) { const Value t244148 = listOf(t244147.now()); Value p_103495 = element(t244148, 0.0); Value c2_103496 = element(t244148, 1.0); Value r4_103497 = element(t244148, 2.0);
(void)({ const Value t244149 = get(self, NM(1502), SITE(154621)); ({ const Value t244150[] = {listed({({ Value t244151 = element(p_103495, 0.0); add(t244151, element(get(get(self, NM(1502), SITE(154622)), NM(287), SITE(154623)), 0.0)); }), ({ Value t244152 = element(p_103495, 1.0); add(t244152, element(get(get(self, NM(1502), SITE(154624)), NM(287), SITE(154625)), 1.0)); }), ({ Value t244153 = element(p_103495, 2.0); add(t244153, element(get(get(self, NM(1502), SITE(154626)), NM(287), SITE(154627)), 2.0)); })}), r4_103497, c2_103496, Value(0.5)}; invoke(t244149, NM(1044), SITE(154628), t244150, uint32_t(4)); }); });
}
}
Value A3_103489 = get(self, NM(1502), SITE(154629)); Value s2_103490 = get(A3_103489, NM(1305), SITE(154630)); Value w_103491 = get(self, NM(4), SITE(154631)); Value e_103492 = get(A3_103489, NM(287), SITE(154632)); Value time_103493 = get(A3_103489, NM(1286), SITE(154633)); Value spot7_103494 = Value(function(w17534, "spot7", 6, {A3_103489, e_103492, self}, 2));
for (Walk t244154(get(self, NM(100), SITE(154634))); t244154.next();) { Value q2_103505 = t244154.now();
{
Value S44_103506 = ({ const Value t244155[] = {w_103491, q2_103505}; call(G.lockState_3597, undefined, t244155, uint32_t(2)); }); double jr_103507 = ((30.0 - num(({ const Value t244156[] = {({ const Value t244157 = w_103491; ({ const Value t244158[] = {get(q2_103505, NM(60), SITE(154635))}; invoke(t244157, NM(497), SITE(154636), t244158, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244156, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244159 = get(q2_103505, NM(1710), SITE(154637)); ({ const Value t244160[] = {Value(function(w17535, "", 2, {s2_103490, S44_103506, time_103493, spot7_103494, Value(jr_103507)}, 2))}; invoke(t244159, NM(21), SITE(154638), t244160, uint32_t(1)); }); });
{ double i_103519 = 0.0;
for (; ({ double t244162 = i_103519; less(Value(t244162), get(q2_103505, NM(1711), SITE(154639)), 0); }); (i_103519 = (i_103519 + 1.0))) {
{
Value a2_103520 = ({ Value t244163 = get(q2_103505, NM(1710), SITE(154640)); element(t244163, i_103519); }); Value b_103521 = ({ Value t244164 = get(q2_103505, NM(1710), SITE(154641)); element(t244164, (i_103519 + 1.0)); });
if ((less(b_103521, s2_103490, 0) || less(a2_103520, add(s2_103490, Value(260.0)), 1))) {
continue;
}
Value T6_103522 = (truthy(get(q2_103505, NM(271), SITE(154643))) ? ({ const Value t244165[] = {({ Value t244166 = get(S44_103506, NM(124), SITE(154642)); element(t244166, i_103519); })}; call(G.tone_3758, undefined, t244165, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103525 = (std::ceil((num(add(a2_103520, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244168 = x_103525; (t244168 < (num(b_103521) - 3.0)); }); (void)(x_103525 = (x_103525 + 6.0))) {
if (less(Value(x_103525), s2_103490, 1)) {
(void)({ const Value t244169[] = {Value(x_103525), Value((-2.95)), Value(5.95), Value(1.9), T6_103522, Value(0.3)}; call(spot7_103494, undefined, t244169, uint32_t(6)); });
}
} }
if (((({ double t244170 = std::fabs((num(a2_103520) - num(s2_103490))); Jmin(t244170, std::fabs((num(b_103521) - num(s2_103490)))); }) > 90.0) && ({ Value t244172 = ({ const Value t244171[] = {q2_103505, s2_103490}; call(G.roomAt_3593, undefined, t244171, uint32_t(2)); }); !equal(t244172, Value(i_103519)); }))) {
continue;
}
double d_103523 = std::fabs(num(({ Value t244173 = get(S44_103506, NM(550), SITE(154644)); element(t244173, i_103519); }))); double m3_103524 = (truthy(get(q2_103505, NM(271), SITE(154647))) ? ({ double t244177 = (0.3 * num(({ const Value t244174[] = {Value((d_103523 / 0.12))}; call(G.clamp4_264, undefined, t244174, uint32_t(1)); }))); (t244177 * num(({ const Value t244175[] = {({ Value t244176 = get(S44_103506, NM(124), SITE(154645)); element(t244176, i_103519); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244175, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244178 = get(S44_103506, NM(1717), SITE(154646)); element(t244178, i_103519); }))));
if ((m3_103524 > 0.02)) {
{
{ double x_103526 = (std::ceil((num(add(a2_103520, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244180 = x_103526; (t244180 < (num(b_103521) - 2.0)); }); (void)(x_103526 = (x_103526 + 6.0))) {
if ((({ double t244181 = x_103526; less(Value(t244181), add(s2_103490, Value(1.0)), 1); }) && ({ double t244182 = x_103526; less(Value(t244182), add(s2_103490, Value(90.0)), 0); }))) {
for (Walk t244183(listed({listed({Value((jr_103507 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244183.next();) { const Value t244184 = listOf(t244183.now()); Value o_103527 = element(t244184, 0.0); Value z_103528 = element(t244184, 1.0);
{ double n3_103529 = 0.0;
for (; (n3_103529 < 2.0); (n3_103529 = (n3_103529 + 1.0))) {
{
double u_103530 = Jmod(({ double t244187 = ({ double t244186 = (num(time_103493) * (truthy(get(q2_103505, NM(271), SITE(154648))) ? 0.42 : 1.3)); (t244186 + (n3_103529 / 2.0)); }); (t244187 + std::fabs(std::sin(num(add(Value((x_103526 * 7.3)), z_103528))))); }), 1.0);
(void)({ const Value t244188[] = {Value((x_103526 + (u_103530 * 0.8))), Value((num(o_103527) - (num(z_103528) * (1.2 + (1.2 * u_103530))))), Value((truthy(n3_103529) ? (5.6 - (2.4 * u_103530)) : (0.3 + (1.8 * u_103530)))), Value((1.3 + (2.4 * u_103530))), (truthy(get(q2_103505, NM(271), SITE(154649))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103524) * std::sin((M_PI * Jmin(1.0, ((u_103530 * 1.1) + 0.06))))))}; call(spot7_103494, undefined, t244188, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// lift 147322
Value w17575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245083 = get(self, NM(220), SITE(155447)); ({ const double t245082 = ({ const double t245081 = (-1.0); put(get(self, NM(220), SITE(155446)), Value(1.0), Value(t245081)); t245081; }); put(t245083, Value(0.0), Value(t245082)); t245082; }); });
(void)({ Value t245086 = get(self, NM(550), SITE(155449)); ({ const double t245085 = ({ const double t245084 = 0.0; put(get(self, NM(550), SITE(155448)), Value(1.0), Value(t245084)); t245084; }); put(t245086, Value(0.0), Value(t245085)); t245085; }); });
return undefined;
}
// share8 147412
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value b_103871 = c[0]; Value wet7_103872 = c[1]; 
return ({ const Value t245175[] = {Value((1.0 - ({ double t245176 = (G.DARK14_4865 * Jmin(1.0, num(b_103871))); (t245176 * (1.0 - (0.5 * num(wet7_103872)))); })))}; call(G.one10_4860, undefined, t245175, uint32_t(1)); });
}
// dumb 147668
Value w17587(const Call& c) { (void)c;     Value p_103888 = c[0]; Value lit8_103889 = c[1]; 
return Value((!!truthy(get(p_103888, NM(393), SITE(155507))) && less(lit8_103889, Value(0.1), 2)));
}
// flatDrop 151990
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value i_106068 = c[0]; Value at19_106069 = c[1]; 
Value w_106070 = ({ Value t250729 = get(element(G.ART2_708, i_106068), NM(236), SITE(160222)); element(t250729, (truthy(at19_106069) ? (num(lengthOf(get(element(G.ART2_708, i_106068), NM(236), SITE(160223)), SITE(160224))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t250730 = get(w_106070, NM(61), SITE(160225)); (num(t250730) - num(get(w_106070, NM(68), SITE(160226)))); }) - 0.045)));
}
// busy 154868
Value w18164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2202), SITE(164303)), NM(1132), SITE(164304));
}
// flat12 155053
Value w18184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_107623 = c.fn->held_()[0]; const Value dt_107622 = c.fn->held_()[1]; const Value mo_107650 = c.fn->held_()[2]; const double k_107659 = num(c.fn->held_()[3]); const double high4_107642 = num(c.fn->held_()[4]); const Value w_107624 = c.fn->held_()[5]; const Value hh_107626 = c.fn->held_()[6]; const Value lane3_107663 = c.fn->held_()[7]; const Value ve_107665 = c.fn->held_()[8]; const Value t_107620 = c.fn->held_()[9]; const Value top3_107641 = c.fn->held_()[10]; const double eye5_107660 = num(c.fn->held_()[11]); const bool on14_107648 = truthy(c.fn->held_()[12]); const Value cam_107649 = c.fn->held_()[13]; const double k0_107646 = num(c.fn->held_()[14]); const Value FIN_107627 = c.fn->held_()[15]; const Value X_107661 = c.fn->held_()[16]; const Value end2_107628 = c.fn->held_()[17]; const Value sky3_107645 = c.fn->held_()[18]; const Value wide4_107631 = c.fn->held_()[19]; const Value h4_107625 = c.fn->held_()[20]; const Value f3_107630 = c.fn->held_()[21]; const double H7_107643 = num(c.fn->held_()[22]); const Value rival_107621 = c.fn->held_()[23]; const Value pos_107629 = c.fn->held_()[24]; const Value sc_107647 = c.fn->held_()[25]; const bool help_107664 = truthy(c.fn->held_()[26]); const Value a2_107651 = c.fn->held_()[27];   
if (less(get(self, NM(2437), SITE(165047)), Value(0.01), 1)) {
{
(void)({ const Value t255941 = x_107623; invoke(t255941, NM(35), SITE(165048), nullptr, uint32_t(0)); });
(void)({ const Value t255942 = x_107623; ({ const Value t255943[] = {Value((({ double t255945 = std::sin((num(({ const Value t255944 = G.TICK_248; invoke(t255944, NM(219), SITE(165049), nullptr, uint32_t(0)); })) * 0.09)); (t255945 * num(get(self, NM(2437), SITE(165050)))); }) * 7.0)), Value((({ double t255947 = std::cos((num(({ const Value t255946 = G.TICK_248; invoke(t255946, NM(219), SITE(165051), nullptr, uint32_t(0)); })) * 0.13)); (t255947 * num(get(self, NM(2437), SITE(165052)))); }) * 5.0))}; invoke(t255942, NM(187), SITE(165053), t255943, uint32_t(2)); }); });
(void)({ const Value t255948 = self; const Value t255950 = get(t255948, NM(2437), SITE(165054)); const double t255951 = (num(t255950) * (1.0 - (num(dt_107622) * 3.0))); set(t255948, NM(2437), Value(t255951), SITE(165055)); t255951; });
}
} else {
{
(void)({ const Value t255952 = x_107623; invoke(t255952, NM(35), SITE(165056), nullptr, uint32_t(0)); });
if (truthy(get(mo_107650, NM(220), SITE(165057)))) {
(void)({ const Value t255953 = x_107623; ({ const Value t255954[] = {get(mo_107650, NM(557), SITE(165058)), get(mo_107650, NM(558), SITE(165059))}; invoke(t255953, NM(187), SITE(165060), t255954, uint32_t(2)); }); });
}
}
}
Value smear_107705 = ({ const Value t255955 = mo_107650; ({ const Value t255956[] = {Value(k_107659)}; invoke(t255955, NM(645), SITE(165061), t255956, uint32_t(1)); }); }); double thin4_107706 = (1.0 / (1.0 + (num(smear_107705) / 9.0)));
(void)({ const Value t255957 = x_107623; invoke(t255957, NM(119), SITE(165062), nullptr, uint32_t(0)); });
(void)({ const Value t255958 = x_107623; ({ const Value t255959[] = {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}; invoke(t255958, NM(120), SITE(165063), t255959, uint32_t(4)); }); });
(void)({ const Value t255960 = x_107623; invoke(t255960, NM(121), SITE(165064), nullptr, uint32_t(0)); });
double foot8_107707 = (num(element(lane3_107663, 0.0)) - (0.85 * k_107659));
if (truthy(ve_107665)) {
{
(void)({ const Value t255962 = ({ const Value t255961 = get(t_107620, NM(1519), SITE(165065)); !t255961.none() ? t255961 : Value((num(get(t_107620, NM(1991), SITE(165066))) / 3.6)); }); set(ve_107665, NM(296), t255962, SITE(165067)); t255962; });
Value b_107712 = made(SHAPE(2233), {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}); double ms_107713 = Jmin(1.0, ((0.5 * (foot8_107707 - num(top3_107641))) / (1.92 * k_107659)));
(void)({ const Value t255963 = ve_107665; ({ const Value t255964[] = {x_107623, b_107712, made(SHAPE(2513), {element(lane3_107663, 1.0), Value((foot8_107707 - (0.25 * k_107659))), Value(k_107659), Value(eye5_107660), (on14_107648 ? get(cam_107649, NM(81), SITE(165068)) : Value(0.36)), Value(k0_107646)})}; invoke(t255963, NM(158), SITE(165069), t255964, uint32_t(3)); }); });
(void)({ const Value t255965 = ve_107665; ({ const Value t255966[] = {Value(foot8_107707), FIN_107627, Value((k_107659 * ms_107713))}; invoke(t255965, NM(1850), SITE(165070), t255966, uint32_t(3)); }); });
(void)({ const Value t255967 = ve_107665; ({ const Value t255968[] = {Value(foot8_107707), hh_107626}; invoke(t255967, NM(175), SITE(165071), t255968, uint32_t(2)); }); });
(void)({ const Value t255969 = ve_107665; ({ const Value t255970[] = {FIN_107627, Value(k_107659)}; invoke(t255969, NM(1215), SITE(165072), t255970, uint32_t(2)); }); });
(void)({ const Value t255971 = ve_107665; ({ const Value t255972[] = {listed({listed({element(lane3_107663, 0.0), Value(5.0)}), listed({element(lane3_107663, 1.0), Value(6.0)})}), Value(k_107659)}; invoke(t255971, NM(1977), SITE(165073), t255972, uint32_t(2)); }); });
(void)({ const Value t255973 = ve_107665; ({ const Value t255974[] = {x_107623, Value(0.0), Value(k_107659), Value(foot8_107707)}; invoke(t255973, NM(1614), SITE(165074), t255974, uint32_t(4)); }); });
}
}
double m0_107708 = (std::floor((eye5_107660 / 5.0)) * 5.0);
if (truthy(get(mo_107650, NM(220), SITE(165075)))) {
{
(void)({ const Value t255975 = mo_107650; ({ const Value t255976[] = {x_107623, X_107661, Value(eye5_107660), Value(k_107659), w_107624, add(element(lane3_107663, 0.0), Value(9.0)), Value((num(element(lane3_107663, 1.0)) - 9.0)), (truthy(ve_107665) ? get(ve_107665, NM(1161), SITE(165076)) : TX(14093)), Value(7.0)}; invoke(t255975, NM(640), SITE(165077), t255976, uint32_t(9)); }); });
(void)({ const Value t255977 = mo_107650; ({ const Value t255978[] = {x_107623, X_107661, Value(eye5_107660), Value(k_107659), w_107624, add(element(lane3_107663, 1.0), Value(9.0)), add(hh_107626, Value(4.0)), (truthy(ve_107665) ? get(ve_107665, NM(1161), SITE(165078)) : TX(14093)), Value(3.0)}; invoke(t255977, NM(640), SITE(165079), t255978, uint32_t(9)); }); });
}
}
Value plain12_107709 = ({ const Value t255983 = ({ Value t255980; t255980 = ({ const Value t255982 = get(({ const Value t255981 = ve_107665; if (t255981.none()) goto L255979; get(t255981, NM(1195), SITE(165080)); }), NM(1902), SITE(165081)); if (t255982.none()) goto L255979; get(t255982, NM(1512), SITE(165082)); }); L255979: t255980; }); !truthy(t255983) ? t255983 : get(get(ve_107665, NM(1195), SITE(165083)), NM(1902), SITE(165084)); });
(void)({ const Value t255984 = lane3_107663; ({ const Value t255985[] = {Value(function(w18185, "", 2, {ve_107665, x_107623, plain12_107709, X_107661, w_107624, end2_107628, Value(k_107659), Value(m0_107708), Value(eye5_107660), Value(thin4_107706), smear_107705, FIN_107627}, 2))}; invoke(t255984, NM(21), SITE(165085), t255985, uint32_t(1)); }); });

(void)({ Value t255986 = get(G.C_30, NM(215), SITE(165086)); f18186(Value(0.0), t255986, TX(2926), listed({Value(2.0), Value(3.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
(void)({ Value t255987 = get(G.C_30, NM(39), SITE(165087)); f18186(FIN_107627, t255987, TX(2909), listed({Value(5.0), Value(4.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
(void)({ Value t255988 = add(FIN_107627, Value((num(get(get(self, NM(1556), SITE(165088)), NM(2023), SITE(165089))) * 0.6))); Value t255989 = get(G.C_30, NM(32), SITE(165090)); f18186(t255988, t255989, TX(14094), listed({Value(2.0), Value(5.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
if (({ double t255990 = f18183(end2_107628, eye5_107660, k_107659); less(Value(t255990), add(w_107624, Value(40.0)), 0); })) {
{
double p_107724 = f18183(end2_107628, eye5_107660, k_107659); Value low9_107725 = (on14_107648 ? add(element(lane3_107663, 0.0), Value(1.0)) : h4_107625); Value under13_107726 = ({ const Value t255991 = wide4_107631; !truthy(t255991) ? t255991 : Value(((p_107724 + 14.0) > (num(w_107624) - num(get(f3_107630, NM(1675), SITE(165091)))))); });
if (!truthy(ve_107665)) {
{
(void)({ const Value t255992 = get(G.C_30, NM(635), SITE(165092)); set(x_107623, NM(27), t255992, SITE(165093)); t255992; });
(void)({ const Value t255993 = x_107623; ({ const Value t255994[] = {Value(p_107724), Value((num(top3_107641) - 4.0)), w_107624, Value((H7_107643 + 8.0))}; invoke(t255993, NM(46), SITE(165094), t255994, uint32_t(4)); }); });
}
}
if (on14_107648) {
{
(void)({ const Value t255995 = TX(792); set(x_107623, NM(27), t255995, SITE(165095)); t255995; });
(void)({ const Value t255996 = x_107623; ({ const Value t255997[] = {Value(p_107724), element(lane3_107663, 1.0), w_107624, Value(1.0)}; invoke(t255996, NM(46), SITE(165096), t255997, uint32_t(4)); }); });
}
}
(void)({ const Value t255998 = get(G.C_30, NM(24), SITE(165097)); set(x_107623, NM(289), t255998, SITE(165098)); t255998; });
(void)({ const double t255999 = 2.0; set(x_107623, NM(290), Value(t255999), SITE(165099)); t255999; });
if (truthy(under13_107726)) {
(void)({ const double t256000 = 0.25; set(x_107623, NM(30), Value(t256000), SITE(165100)); t256000; });
}
(void)({ const Value t256001 = x_107623; invoke(t256001, NM(119), SITE(165101), nullptr, uint32_t(0)); });
(void)({ const Value t256002 = x_107623; ({ const Value t256003[] = {Value(p_107724), sky3_107645}; invoke(t256002, NM(326), SITE(165102), t256003, uint32_t(2)); }); });
(void)({ const Value t256004 = x_107623; ({ const Value t256005[] = {Value(p_107724), low9_107725}; invoke(t256004, NM(276), SITE(165103), t256005, uint32_t(2)); }); });
{ Value y_107728 = sky3_107645;
for (; ({ Value t256007 = y_107728; less(t256007, Value((num(low9_107725) - 8.0)), 0); }); (void)(y_107728 = add(y_107728, Value(9.0)))) {
{
(void)({ const Value t256008 = x_107623; ({ const Value t256009[] = {Value(p_107724), add(y_107728, Value(9.0))}; invoke(t256008, NM(326), SITE(165104), t256009, uint32_t(2)); }); });
(void)({ const Value t256010 = x_107623; ({ const Value t256011[] = {Value((p_107724 + 9.0)), y_107728}; invoke(t256010, NM(276), SITE(165105), t256011, uint32_t(2)); }); });
}
} }
(void)({ const Value t256012 = x_107623; invoke(t256012, NM(291), SITE(165106), nullptr, uint32_t(0)); });
(void)({ const double t256013 = 1.0; set(x_107623, NM(30), Value(t256013), SITE(165107)); t256013; });
(void)({ const Value t256015 = ({ const Value t256014[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256014, uint32_t(2)); }); set(x_107623, NM(26), t256015, SITE(165108)); t256015; });
(void)({ const Value t256016 = get(G.C_30, NM(24), SITE(165109)); set(x_107623, NM(27), t256016, SITE(165110)); t256016; });
bool late3_107727 = ((p_107724 + 62.0) > (num(w_107624) - num(get(f3_107630, NM(61), SITE(165111)))));
if (late3_107727) {
(void)({ const Value t256017 = TX(9); set(x_107623, NM(31), t256017, SITE(165112)); t256017; });
}
if (truthy(under13_107726)) { (void)0.0;
 } else { if (truthy(ve_107665)) { (void)({ const Value t256018 = ve_107665; ({ const Value t256019[] = {x_107623, TX(14095), Value((late3_107727 ? (p_107724 - 6.0) : (p_107724 + 14.0))), add(sky3_107645, Value(12.0)), get(G.C_30, NM(24), SITE(165113))}; invoke(t256018, NM(39), SITE(165114), t256019, uint32_t(5)); }); });
 } else { (void)({ const Value t256020 = x_107623; ({ const Value t256021[] = {TX(14095), Value((late3_107727 ? (p_107724 - 6.0) : (p_107724 + 14.0))), add(sky3_107645, Value(12.0))}; invoke(t256020, NM(33), SITE(165115), t256021, uint32_t(3)); }); });
 }
 }
(void)({ const Value t256022 = TX(13); set(x_107623, NM(31), t256022, SITE(165116)); t256022; });
}
}
if ((f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659) > (-40.0))) {
{
double p_107729 = f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659); Value low9_107730 = (on14_107648 ? element(lane3_107663, 1.0) : h4_107625);
if (!truthy(ve_107665)) {
{
(void)({ const Value t256023 = get(G.C_30, NM(635), SITE(165117)); set(x_107623, NM(27), t256023, SITE(165118)); t256023; });
(void)({ const Value t256024 = x_107623; ({ const Value t256025[] = {Value(0.0), Value((num(top3_107641) - 4.0)), Value(Jmax(0.0, p_107729)), Value((H7_107643 + 8.0))}; invoke(t256024, NM(46), SITE(165119), t256025, uint32_t(4)); }); });
}
}
(void)({ const Value t256026 = get(G.C_30, NM(24), SITE(165120)); set(x_107623, NM(289), t256026, SITE(165121)); t256026; });
(void)({ const double t256027 = 2.0; set(x_107623, NM(290), Value(t256027), SITE(165122)); t256027; });
(void)({ const Value t256028 = x_107623; invoke(t256028, NM(119), SITE(165123), nullptr, uint32_t(0)); });
(void)({ const Value t256029 = x_107623; ({ const Value t256030[] = {Value(p_107729), sky3_107645}; invoke(t256029, NM(326), SITE(165124), t256030, uint32_t(2)); }); });
(void)({ const Value t256031 = x_107623; ({ const Value t256032[] = {Value(p_107729), low9_107730}; invoke(t256031, NM(276), SITE(165125), t256032, uint32_t(2)); }); });
{ Value y_107731 = sky3_107645;
for (; ({ Value t256034 = y_107731; less(t256034, Value((num(low9_107730) - 8.0)), 0); }); (void)(y_107731 = add(y_107731, Value(9.0)))) {
{
(void)({ const Value t256035 = x_107623; ({ const Value t256036[] = {Value(p_107729), y_107731}; invoke(t256035, NM(326), SITE(165126), t256036, uint32_t(2)); }); });
(void)({ const Value t256037 = x_107623; ({ const Value t256038[] = {Value((p_107729 - 9.0)), add(y_107731, Value(9.0))}; invoke(t256037, NM(276), SITE(165127), t256038, uint32_t(2)); }); });
}
} }
(void)({ const Value t256039 = x_107623; invoke(t256039, NM(291), SITE(165128), nullptr, uint32_t(0)); });
(void)({ const Value t256041 = ({ const Value t256040[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256040, uint32_t(2)); }); set(x_107623, NM(26), t256041, SITE(165129)); t256041; });
(void)({ const Value t256042 = get(G.C_30, NM(24), SITE(165130)); set(x_107623, NM(27), t256042, SITE(165131)); t256042; });
if (truthy(ve_107665)) { (void)({ const Value t256043 = ve_107665; ({ const Value t256044[] = {x_107623, TX(14096), Value((p_107729 + 6.0)), add(sky3_107645, Value(12.0)), get(G.C_30, NM(24), SITE(165132))}; invoke(t256043, NM(39), SITE(165133), t256044, uint32_t(5)); }); });
 } else { (void)({ const Value t256045 = x_107623; ({ const Value t256046[] = {TX(14096), Value((p_107729 + 6.0)), add(sky3_107645, Value(12.0))}; invoke(t256045, NM(33), SITE(165134), t256046, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_107621)) {
{
(void)({ Value t256063 = get(rival_107621, NM(83), SITE(165135)); double t256064 = f18183(get(rival_107621, NM(1911), SITE(165136)), eye5_107660, k_107659); Value t256065 = element(lane3_107663, 0.0); Value t256066 = get(rival_107621, NM(1911), SITE(165137)); f5385(x_107623, t256063, t256064, t256065, k_107659, t256066, made(SHAPE(2514), {Value(true), ({ const Value t256048 = rival_107621; Value t256047 = get(t256048, NM(3806), SITE(165138)); if (!truthy(t256047)) { t256047 = ({ const Value t256049[] = {get(rival_107621, NM(83), SITE(165140)), get(({ const Value t256051 = rival_107621; Value t256050 = get(t256051, NM(1223), SITE(165141)); if (!truthy(t256050)) { t256050 = ({ const Value t256052[] = {get(rival_107621, NM(83), SITE(165143)), ({ const Value t256053[] = {get(rival_107621, NM(91), SITE(165144))}; call(G.idOf_384, undefined, t256053, uint32_t(1)); })}; call(G.other_387, undefined, t256052, uint32_t(2)); }); set(t256051, NM(1223), t256050, SITE(165142)); } t256050; }), NM(186), SITE(165145))}; call(G.racer_729, undefined, t256049, uint32_t(2)); }); set(t256048, NM(3806), t256047, SITE(165139)); } t256047; }), (truthy(ve_107665) ? ({ 0.0; undefined; }) : TX(14097)), ({ const Value t256055 = rival_107621; Value t256054 = get(t256055, NM(1223), SITE(165146)); if (!truthy(t256054)) { t256054 = ({ const Value t256056[] = {get(rival_107621, NM(83), SITE(165148)), ({ const Value t256057[] = {get(rival_107621, NM(91), SITE(165149))}; call(G.idOf_384, undefined, t256057, uint32_t(1)); })}; call(G.other_387, undefined, t256056, uint32_t(2)); }); set(t256055, NM(1223), t256054, SITE(165147)); } t256054; }), (truthy(get(mo_107650, NM(220), SITE(165156))) ? ({ const Value t256058 = mo_107650; ({ const Value t256059[] = {({ const Value t256060 = mo_107650; ({ const Value t256061[] = {get(rival_107621, NM(1911), SITE(165150)), dt_107622}; invoke(t256060, NM(746), SITE(165151), t256061, uint32_t(2)); }); }), get(element(get(({ Value t256062 = G.ART2_708; element(t256062, get(rival_107621, NM(83), SITE(165152))); }), NM(236), SITE(165153)), 0.0), NM(61), SITE(165154))}; invoke(t256058, NM(1580), SITE(165155), t256059, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t256068 = ({ const Value t256067[] = {Value(12.0)}; call(G.F_31, undefined, t256067, uint32_t(1)); }); set(x_107623, NM(26), t256068, SITE(165157)); t256068; });
(void)({ const Value t256069 = get(G.C_30, NM(215), SITE(165158)); set(x_107623, NM(27), t256069, SITE(165159)); t256069; });
double rx_107732 = f18183(get(rival_107621, NM(1911), SITE(165160)), eye5_107660, k_107659);
if (((!truthy(get(G.HUD_71, NM(551), SITE(165161))) && ((rx_107732 < 0.0) || less(Value(rx_107732), add(w_107624, Value(60.0)), 1))) && less(get(t_107620, NM(1912), SITE(165162)), Value(3.0), 0))) {
{
(void)({ const Value t256070 = ((rx_107732 < 0.0) ? TX(13) : TX(9)); set(x_107623, NM(31), t256070, SITE(165163)); t256070; });
if (truthy(ve_107665)) {
(void)({ const Value t256071 = ve_107665; ({ const Value t256072[] = {x_107623, glue({get(rival_107621, NM(91), SITE(165164)), TX(67), ({ const Value t256073 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(165165))) - num(pos_107629)))); ({ const Value t256074[] = {Value(0.0)}; invoke(t256073, NM(437), SITE(165166), t256074, uint32_t(1)); }); }), TX(14089), ((rx_107732 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256076 = ((rx_107732 < 0.0) ? get(f3_107630, NM(3854), SITE(165167)) : Value(({ double t256075 = (num(w_107624) - ((less(get(t_107620, NM(1912), SITE(165168)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0)) ? (truthy(wide4_107631) ? 70.0 : 90.0) : 0.0)); (t256075 - num(get(f3_107630, NM(1675), SITE(165169)))); }))); (num(t256076) - num((truthy(get(mo_107650, NM(220), SITE(165171))) ? get(mo_107650, NM(557), SITE(165170)) : Value(0.0)))); })), Value(({ double t256077 = (num(element(lane3_107663, 0.0)) - 8.0); (t256077 - num((truthy(get(mo_107650, NM(220), SITE(165173))) ? get(mo_107650, NM(558), SITE(165172)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(165174))}; invoke(t256071, NM(39), SITE(165175), t256072, uint32_t(5)); }); });
} else {
(void)({ const Value t256078 = x_107623; ({ const Value t256079[] = {glue({get(rival_107621, NM(91), SITE(165176)), TX(67), ({ const Value t256080 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(165177))) - num(pos_107629)))); ({ const Value t256081[] = {Value(0.0)}; invoke(t256080, NM(437), SITE(165178), t256081, uint32_t(1)); }); }), TX(14089), ((rx_107732 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256083 = ((rx_107732 < 0.0) ? get(f3_107630, NM(3854), SITE(165179)) : Value(({ double t256082 = (num(w_107624) - ((less(get(t_107620, NM(1912), SITE(165180)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0)) ? (truthy(wide4_107631) ? 70.0 : 90.0) : 0.0)); (t256082 - num(get(f3_107630, NM(1675), SITE(165181)))); }))); (num(t256083) - num((truthy(get(mo_107650, NM(220), SITE(165183))) ? get(mo_107650, NM(557), SITE(165182)) : Value(0.0)))); })), Value(({ double t256084 = (num(element(lane3_107663, 0.0)) - 8.0); (t256084 - num((truthy(get(mo_107650, NM(220), SITE(165185))) ? get(mo_107650, NM(558), SITE(165184)) : Value(0.0)))); }))}; invoke(t256078, NM(33), SITE(165186), t256079, uint32_t(3)); }); });
}
(void)({ const Value t256085 = TX(13); set(x_107623, NM(31), t256085, SITE(165187)); t256085; });
}
}
}
}
Value v_107711 = get(self, NM(603), SITE(165188));
(void)({ const double t256086 = eye5_107660; set(self, NM(287), Value(t256086), SITE(165189)); t256086; });
(void)({ const double t256087 = k_107659; set(v_107711, NM(152), Value(t256087), SITE(165190)); t256087; });
(void)({ const Value t256088 = element(lane3_107663, 1.0); set(v_107711, NM(8), t256088, SITE(165191)); t256088; });
(void)({ const Value t256089 = w_107624; set(v_107711, NM(4), t256089, SITE(165192)); t256089; });
(void)({ const Value t256090 = h4_107625; set(v_107711, NM(140), t256090, SITE(165193)); t256090; });
(void)({ const Value t256091 = sc_107647; ({ const Value t256092[] = {x_107623, v_107711}; invoke(t256091, NM(1499), SITE(165194), t256092, uint32_t(2)); }); });
(void)({ const Value t256093 = sc_107647; ({ const Value t256094[] = {x_107623, v_107711, made(SHAPE(2515), {get(mo_107650, NM(448), SITE(165195)), get(mo_107650, NM(723), SITE(165196))})}; invoke(t256093, NM(1137), SITE(165197), t256094, uint32_t(3)); }); });
(void)({ const Value t256095 = sc_107647; ({ const Value t256096[] = {x_107623, v_107711}; invoke(t256095, NM(149), SITE(165198), t256096, uint32_t(2)); }); });
if (help_107664) {
{
(void)({ const Value t256097 = x_107623; invoke(t256097, NM(35), SITE(165199), nullptr, uint32_t(0)); });
(void)({ double t256099 = f18183(get(get(self, NM(1923), SITE(165200)), NM(103), SITE(165201)), eye5_107660, k_107659); Value t256100 = ({ Value t256098 = element(lane3_107663, 1.0); add(t256098, Value((truthy(wide4_107631) ? 15.0 : 9.0))); }); f4785(x_107623, t256099, t256100, (k_107659 * 1.1), get(self, NM(1923), SITE(165202)), undefined); });
(void)({ const Value t256101 = x_107623; invoke(t256101, NM(40), SITE(165203), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_107665)) {
(void)({ const Value t256102 = ve_107665; ({ const Value t256103[] = {Value(({ double t256104 = f18183(pos_107629, eye5_107660, k_107659); (t256104 - ((num(lengthOf(a2_107651, SITE(165204))) / 2.0) * k_107659)); })), element(lane3_107663, 1.0), Value(k_107659), lengthOf(a2_107651, SITE(165205)), Value((less(get(get(ve_107665, NM(1195), SITE(165206)), NM(66), SITE(165207)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t256102, NM(149), SITE(165208), t256103, uint32_t(5)); }); });
}
(void)({ const Value t256105 = x_107623; invoke(t256105, NM(40), SITE(165209), nullptr, uint32_t(0)); });
return Value(true);
}
// paste 155728
Value w18248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_107943 = c[0]; 
Value o_107944 = undefined;
{ try {
(void)(o_107944 = ({ const Value t256645 = global(NM(2604), SITE(165706)); ({ const Value t256646[] = {text2_107943}; invoke(t256645, NM(3864), SITE(165707), t256646, uint32_t(1)); }); }));
}
 catch (Thrown& t256644) { (void)t256644; 
return Value(false);
} }
if (((!equal(({ Value t256648; t256648 = ({ const Value t256649 = o_107944; if (t256649.none()) goto L256647; get(t256649, NM(3851), SITE(165708)); }); L256647: t256648; }), TX(14131)) || !truthy(get(o_107944, NM(235), SITE(165709)))) || !equal(Value(kindOf(get(o_107944, NM(235), SITE(165710)))), TX(193)))) {
return Value(false);
}
double id_107945 = ({ const Value t256650 = G.D8_5145; const double t256652 = num(get(t256650, NM(113), SITE(165711))); const double t256653 = (t256652 + 1.0); set(t256650, NM(113), Value(t256653), SITE(165712)); t256652; });
for (Walk t256654(({ const Value t256656 = global(NM(50), SITE(165713)); ({ const Value t256657[] = {get(o_107944, NM(235), SITE(165714))}; invoke(t256656, NM(71), SITE(165715), t256657, uint32_t(1)); }); })); t256654.next();) { const Value t256655 = listOf(t256654.now()); Value k_107946 = element(t256655, 0.0); Value v_107947 = element(t256655, 1.0);
if (truthy(({ const bool t256660 = equal(Value(kindOf(v_107947)), TX(523)); !t256660 ? Value(t256660) : ({ const Value t256658 = regex(TX(14132), ""); ({ const Value t256659[] = {k_107946}; invoke(t256658, NM(72), SITE(165716), t256659, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t256662 = global(NM(2604), SITE(165717)); ({ const Value t256663[] = {v_107947}; invoke(t256662, NM(3864), SITE(165718), t256663, uint32_t(1)); }); });
}
 catch (Thrown& t256661) { (void)t256661; 
continue;
} }
(void)({ const Value t256664 = global(NM(3862), SITE(165719)); ({ const Value t256665[] = {add(({ const Value t256666[] = {Value(id_107945)}; call(G.pre_5141, undefined, t256666, uint32_t(1)); }), k_107946), v_107947}; invoke(t256664, NM(3865), SITE(165720), t256665, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256667 = get(G.D8_5145, NM(100), SITE(165721)); ({ const Value t256668[] = {made(SHAPE(2520), {Value(id_107945), ({ const Value t256670 = Value(toStr(({ const Value t256669 = get(o_107944, NM(91), SITE(165722)); truthy(t256669) ? t256669 : TX(14133); }))); ({ const Value t256671[] = {Value(0.0), Value(18.0)}; invoke(t256670, NM(74), SITE(165723), t256671, uint32_t(2)); }); }), ({ const Value t256672 = global(NM(768), SITE(165724)); invoke(t256672, NM(219), SITE(165725), nullptr, uint32_t(0)); })})}; invoke(t256667, NM(2), SITE(165726), t256668, uint32_t(1)); }); });
(void)({ const double t256673 = id_107945; set(G.D8_5145, NM(219), Value(t256673), SITE(165727)); t256673; });
(void)({ const Value t256674 = self; invoke(t256674, NM(35), SITE(165728), nullptr, uint32_t(0)); });
return Value(true);
}
// coatOf 156378
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108147 = c[0]; Value s2_108148 = c[1]; 
Value v_108149 = (truthy(({ const Value t257291 = regex(TX(14275), "i"); ({ const Value t257292[] = {s2_108148}; invoke(t257291, NM(72), SITE(166380), t257292, uint32_t(1)); }); })) ? add(TX(1788), s2_108148) : (truthy(({ const Value t257289 = regex(TX(14274), ""); ({ const Value t257290[] = {s2_108148}; invoke(t257289, NM(72), SITE(166379), t257290, uint32_t(1)); }); })) ? s2_108148 : Value((truthy(({ const Value t257287 = regex(TX(14273), ""); ({ const Value t257288[] = {s2_108148}; invoke(t257287, NM(72), SITE(166378), t257288, uint32_t(1)); }); })) ? num(s2_108148) : 0.0)))); Value p_108150 = ({ const Value t257293[] = {kind3_108147, v_108149}; call(G.paintOf_378, undefined, t257293, uint32_t(2)); });
return (truthy(({ const Value t257294 = p_108150; !truthy(t257294) ? t257294 : Value(equal(Value(kindOf(get(p_108150, NM(186), SITE(166381)))), TX(523))); })) ? p_108150 : element(element(G.PAINTS_371, kind3_108147), 0.0));
}
// on 158604
Value w18513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108961 = c[0]; Value t259667 = c[1]; if (t259667.undef()) t259667 = Value(object()); Value d_108962 = t259667; 
Value k_108963 = ({ const Value t259668 = element(G.NAMES10_5316, e_108961); truthy(t259668) ? t259668 : e_108961; });
if (!truthy(({ const Value t259669 = self; invoke(t259669, NM(3994), SITE(168837), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t259670 = self; invoke(t259670, NM(501), SITE(168838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_108964 = get(self, NM(219), SITE(168839)); Value p_108965 = get(self, NM(3015), SITE(168840)); Value W9_108966 = get(self, NM(110), SITE(168841)); bool first4_108967 = !truthy(element(get(n3_108964, NM(2236), SITE(168842)), k_108963));
(void)({ const double t259671 = 1.0; put(get(n3_108964, NM(2236), SITE(168843)), k_108963, Value(t259671)); t259671; });
(void)({ const Value t259672 = get(self, NM(174), SITE(168844)); set(self, NM(3997), t259672, SITE(168845)); t259672; });
{ const Value t259673 = k_108963; int t259674 = -1; if (t259674 < 0 && equal(t259673, TX(5054))) t259674 = 0; if (t259674 < 0 && equal(t259673, TX(3026))) t259674 = 1; if (t259674 < 0 && equal(t259673, TX(5351))) t259674 = 2; if (t259674 < 0 && equal(t259673, TX(14399))) t259674 = 3; if (t259674 < 0 && equal(t259673, TX(149))) t259674 = 4; if (t259674 < 0 && equal(t259673, TX(57))) t259674 = 5; if (t259674 < 0 && equal(t259673, TX(3503))) t259674 = 6; if (t259674 < 0 && equal(t259673, TX(14400))) t259674 = 7; if (t259674 < 0 && equal(t259673, TX(4828))) t259674 = 8; if (t259674 < 0 && equal(t259673, TX(14401))) t259674 = 9; if (t259674 < 0 && equal(t259673, TX(14402))) t259674 = 10; if (t259674 < 0 && equal(t259673, TX(14403))) t259674 = 11; if (t259674 < 0 && equal(t259673, TX(3365))) t259674 = 12; if (t259674 < 0 && equal(t259673, TX(14404))) t259674 = 13; if (t259674 < 0 && equal(t259673, TX(2875))) t259674 = 14; if (t259674 < 0 && equal(t259673, TX(4699))) t259674 = 15; if (t259674 < 0 && equal(t259673, TX(3005))) t259674 = 16; if (t259674 < 0 && equal(t259673, TX(14405))) t259674 = 17; if (t259674 < 0 && equal(t259673, TX(2935))) t259674 = 18; if (t259674 < 0 && equal(t259673, TX(5349))) t259674 = 19; if (t259674 < 0 && equal(t259673, TX(12666))) t259674 = 20; if (t259674 < 0 && equal(t259673, TX(14406))) t259674 = 21; if (t259674 < 0 && equal(t259673, TX(501))) t259674 = 22; if (t259674 < 0 && equal(t259673, TX(5480))) t259674 = 23; if (t259674 < 0 && equal(t259673, TX(5064))) t259674 = 24; if (t259674 < 0 && equal(t259673, TX(13564))) t259674 = 25; if (t259674 < 0 && equal(t259673, TX(3020))) t259674 = 26; if (t259674 < 0 && equal(t259673, TX(14407))) t259674 = 27; switch (t259674) {
case 0: {
{
Value stay_108968 = ({ const Value t259675[] = {({ Arr* t259676 = array(2); spread(t259676, ({ const Value t259677 = get(self, NM(1474), SITE(168846)); ({ const Value t259678[] = {Value(function(w18514, "", 1, {}, 2))}; invoke(t259677, NM(16), SITE(168847), t259678, uint32_t(1)); }); })); spread(t259676, ({ const Value t259679 = get(self, NM(142), SITE(168848)); ({ const Value t259680[] = {Value(function(w18515, "", 1, {}, 2))}; invoke(t259679, NM(16), SITE(168849), t259680, uint32_t(1)); }); })); Value{t259676}; })}; construct(global(NM(306), SITE(168850)), t259675, uint32_t(1)); });
(void)({ const Value t259688 = ({ const Value t259681 = global(NM(50), SITE(168851)); ({ const Value t259682[] = {({ const Value t259686 = ({ const Value t259683 = global(NM(50), SITE(168852)); ({ const Value t259684[] = {({ const Value t259685 = get(self, NM(801), SITE(168853)); truthy(t259685) ? t259685 : Value(object()); })}; invoke(t259683, NM(71), SITE(168854), t259684, uint32_t(1)); }); }); ({ const Value t259687[] = {Value(function(w18516, "", 1, {stay_108968}, 2))}; invoke(t259686, NM(70), SITE(168855), t259687, uint32_t(1)); }); })}; invoke(t259681, NM(1380), SITE(168856), t259682, uint32_t(1)); }); }); set(self, NM(801), t259688, SITE(168857)); t259688; });
}
(void)({ const Value t259689 = self; invoke(t259689, NM(1756), SITE(168858), nullptr, uint32_t(0)); });
(void)({ const Value t259690 = self; invoke(t259690, NM(805), SITE(168859), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_108967 && ({ Value t259691 = get(self, NM(2861), SITE(168860)); equal(t259691, Value(G.READY2_5302)); })) && less(get(self, NM(3996), SITE(168861)), Value(0.75), 1))) {
{
(void)({ const Value t259692 = self; ({ const Value t259693[] = {Value(0.12)}; invoke(t259692, NM(3658), SITE(168862), t259693, uint32_t(1)); }); });
(void)({ const Value t259694 = self; ({ const Value t259695[] = {Value(0.3), Value(0.0), listed({TX(1672), TX(14408), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259694, NM(3998), SITE(168863), t259695, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_108967 && ({ Value t259696 = get(self, NM(2861), SITE(168864)); equal(t259696, Value(G.RUN5_5304)); }))) {
{
(void)({ const Value t259697 = self; ({ const Value t259698[] = {Value(0.25)}; invoke(t259697, NM(3658), SITE(168865), t259698, uint32_t(1)); }); });
(void)({ const Value t259699 = self; ({ const Value t259700[] = {Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259699, NM(3034), SITE(168866), t259700, uint32_t(3)); }); });
(void)({ const Value t259701 = self; ({ const Value t259702[] = {Value(0.7), Value(1.0), TX(14410), made(SHAPE(2563), {Value(0.9)})}; invoke(t259701, NM(3998), SITE(168867), t259702, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t259703 = 1.0; set(self, NM(3985), Value(t259703), SITE(168868)); t259703; });
(void)({ const Value t259704 = self; ({ const Value t259705[] = {Value(3.0), Value(0.9)}; invoke(t259704, NM(2335), SITE(168869), t259705, uint32_t(2)); }); });
if (first4_108967) {
(void)({ const Value t259706 = self; ({ const Value t259707[] = {Value(0.45), Value(0.0), TX(14411), made(SHAPE(2564), {Value(0.5), Value(true)})}; invoke(t259706, NM(3998), SITE(168870), t259707, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t259708 = 1.0; set(self, NM(3985), Value(t259708), SITE(168871)); t259708; });
(void)({ const Value t259709 = self; ({ const Value t259710[] = {Value(1.0), Value(0.5)}; invoke(t259709, NM(2335), SITE(168872), t259710, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t259711 = self; invoke(t259711, NM(1972), SITE(168873), nullptr, uint32_t(0)); });
(void)({ const double t259712 = 0.0; set(self, NM(3985), Value(t259712), SITE(168874)); t259712; });
(void)({ const Value t259713 = self; ({ const Value t259714[] = {Value(0.3)}; invoke(t259713, NM(3658), SITE(168875), t259714, uint32_t(1)); }); });
(void)({ const Value t259715 = get(self, NM(174), SITE(168876)); set(n3_108964, NM(4000), t259715, SITE(168877)); t259715; });
(void)({ const Value t259716 = self; ({ const Value t259717[] = {Value(0.3), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.25)})}; invoke(t259716, NM(3998), SITE(168878), t259717, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t259718 = self; invoke(t259718, NM(1972), SITE(168879), nullptr, uint32_t(0)); });
(void)({ const double t259719 = 0.0; set(self, NM(3985), Value(t259719), SITE(168880)); t259719; });
({ const Value t259720 = p_108965; const Value t259722 = get(t259720, NM(3987), SITE(168881)); const double t259723 = (num(t259722) + 1.0); set(t259720, NM(3987), Value(t259723), SITE(168882)); t259723; });
(void)({ const Value t259724 = self; ({ const Value t259725[] = {Value(0.2)}; invoke(t259724, NM(3658), SITE(168883), t259725, uint32_t(1)); }); });
(void)({ const Value t259726 = self; ({ const Value t259727[] = {Value(1.0), (less(get(p_108965, NM(3987), SITE(168884)), Value(2.0), 1) ? listed({TX(1179), TX(14412)}) : listed({TX(14412), TX(14409), TX(14413)})), made(SHAPE(2561), {Value(0.5)})}; invoke(t259726, NM(3034), SITE(168885), t259727, uint32_t(3)); }); });
(void)({ const Value t259728 = self; ({ const Value t259729[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2563), {add(Value(1.1), ({ const Value t259730 = self; invoke(t259730, NM(1383), SITE(168886), nullptr, uint32_t(0)); }))})}; invoke(t259728, NM(3998), SITE(168887), t259729, uint32_t(4)); }); });
if (less(get(p_108965, NM(3987), SITE(168888)), Value(1.0), 1)) {
(void)({ const Value t259731 = self; ({ const Value t259732[] = {Value((0.4 + (num(W9_108966) * 0.5))), Value(1.0), (less(W9_108966, Value(0.6), 1) ? listed({TX(14414), TX(1179)}) : TX(1179)), made(SHAPE(2565), {Value(1.6), Value(0.4)})}; invoke(t259731, NM(3998), SITE(168889), t259732, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_108967) {
{
(void)({ const Value t259733 = self; ({ const Value t259734[] = {Value(0.1)}; invoke(t259733, NM(3658), SITE(168890), t259734, uint32_t(1)); }); });
(void)({ const Value t259735 = self; ({ const Value t259736[] = {Value(0.75), Value(1.0), listed({TX(14409), TX(14412)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t259735, NM(3998), SITE(168891), t259736, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_108967) {
(void)({ const Value t259737 = self; ({ const Value t259738[] = {Value(0.3), Value(1.0), listed({TX(14412), TX(14409), TX(1179)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259737, NM(3998), SITE(168892), t259738, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_108967) {
(void)({ const Value t259739 = self; ({ const Value t259740[] = {Value(0.3), Value(1.0), TX(14409), made(SHAPE(2561), {Value(0.3)})}; invoke(t259739, NM(3998), SITE(168893), t259740, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_108967 && ({ Value t259741 = get(self, NM(2861), SITE(168894)); equal(t259741, Value(G.RUN5_5304)); }))) {
(void)({ const Value t259742 = self; ({ const Value t259743[] = {Value(0.3), Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259742, NM(3998), SITE(168895), t259743, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_108967) {
(void)({ const Value t259744 = self; ({ const Value t259745[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4001), SITE(168896))) ? TX(1179) : listed({TX(14409), TX(1179), TX(1236)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259744, NM(3998), SITE(168897), t259745, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_108967) {
(void)({ const Value t259746 = self; ({ const Value t259747[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t259746, NM(3998), SITE(168898), t259747, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t259748 = self; ({ const Value t259749[] = {Value(2.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259748, NM(3034), SITE(168899), t259749, uint32_t(3)); }); });
(void)({ const Value t259750 = self; ({ const Value t259751[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.9)})}; invoke(t259750, NM(3998), SITE(168900), t259751, uint32_t(4)); }); });
(void)({ const Value t259752 = self; ({ const Value t259753[] = {Value(0.3)}; invoke(t259752, NM(3658), SITE(168901), t259753, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t259754 = self; ({ const Value t259755[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259754, NM(3998), SITE(168902), t259755, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t259756 = self; ({ const Value t259757[] = {Value(2.0), Value(0.3)}; invoke(t259756, NM(2335), SITE(168903), t259757, uint32_t(2)); }); });
(void)({ const Value t259758 = self; ({ const Value t259759[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.9), Value(true)})}; invoke(t259758, NM(3034), SITE(168904), t259759, uint32_t(3)); }); });
(void)({ const Value t259760 = self; ({ const Value t259761[] = {Value(0.7), Value(2.0), listed({TX(14412), TX(14413)}), made(SHAPE(2565), {Value(2.2), Value(0.7)})}; invoke(t259760, NM(3998), SITE(168905), t259761, uint32_t(4)); }); });
(void)({ const Value t259762 = self; ({ const Value t259763[] = {Value(0.5), Value(2.0), TX(14416), made(SHAPE(2563), {Value(3.0)})}; invoke(t259762, NM(3998), SITE(168906), t259763, uint32_t(4)); }); });
(void)({ const double t259764 = 0.75; set(self, NM(3984), Value(t259764), SITE(168907)); t259764; });
(void)({ const bool t259765 = true; set(n3_108964, NM(2147), Value(t259765), SITE(168908)); t259765; });
break;
}
case 16: {
(void)({ const Value t259766 = self; ({ const Value t259767[] = {Value(1.0), Value(0.4)}; invoke(t259766, NM(2335), SITE(168909), t259767, uint32_t(2)); }); });
(void)({ const Value t259768 = self; ({ const Value t259769[] = {Value(2.0), listed({TX(14412), TX(14409), TX(14413)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t259768, NM(3034), SITE(168910), t259769, uint32_t(3)); }); });
(void)({ const Value t259770 = self; ({ const Value t259771[] = {Value(0.3), Value(2.0), TX(14416), made(SHAPE(2563), {Value(1.4)})}; invoke(t259770, NM(3998), SITE(168911), t259771, uint32_t(4)); }); });
(void)({ const bool t259772 = true; set(n3_108964, NM(2147), Value(t259772), SITE(168912)); t259772; });
break;
}
case 17: {
(void)({ const Value t259773 = self; ({ const Value t259774[] = {Value(2.0), Value(0.3)}; invoke(t259773, NM(2335), SITE(168913), t259774, uint32_t(2)); }); });
(void)({ const Value t259775 = self; ({ const Value t259776[] = {Value(3.0), TX(1440), made(SHAPE(2562), {Value(1.0), Value(true)})}; invoke(t259775, NM(3034), SITE(168914), t259776, uint32_t(3)); }); });
(void)({ const Value t259777 = self; ({ const Value t259778[] = {Value(0.5), Value(2.0), TX(14409), made(SHAPE(2565), {Value(1.3), Value(0.7)})}; invoke(t259777, NM(3998), SITE(168915), t259778, uint32_t(4)); }); });
(void)({ const Value t259779 = self; ({ const Value t259780[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.8)})}; invoke(t259779, NM(3998), SITE(168916), t259780, uint32_t(4)); }); });
(void)({ const double t259781 = 0.8; set(self, NM(3984), Value(t259781), SITE(168917)); t259781; });
(void)({ const bool t259782 = true; set(n3_108964, NM(1160), Value(t259782), SITE(168918)); t259782; });
break;
}
case 18: {
(void)({ const bool t259783 = true; set(n3_108964, NM(1318), Value(t259783), SITE(168919)); t259783; });
(void)({ const bool t259785 = ({ const bool t259784 = false; set(n3_108964, NM(4002), Value(t259784), SITE(168920)); t259784; }); set(n3_108964, NM(2628), Value(t259785), SITE(168921)); t259785; });
if (truthy(get(get(n3_108964, NM(2236), SITE(168922)), NM(2195), SITE(168923)))) {
{
(void)({ const Value t259786 = self; invoke(t259786, NM(1447), SITE(168924), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t259787 = self; ({ const Value t259788[] = {Value(2.0), Value(0.4)}; invoke(t259787, NM(2335), SITE(168925), t259788, uint32_t(2)); }); });
(void)({ const Value t259789 = self; ({ const Value t259790[] = {Value(3.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259789, NM(3034), SITE(168926), t259790, uint32_t(3)); }); });
(void)({ const Value t259791 = self; ({ const Value t259792[] = {Value(0.8), Value(3.0), TX(14415), made(SHAPE(2563), {Value((1.3 + (0.8 * num(({ const Value t259793 = self; invoke(t259793, NM(1383), SITE(168927), nullptr, uint32_t(0)); })))))})}; invoke(t259791, NM(3998), SITE(168928), t259792, uint32_t(4)); }); });
(void)({ const Value t259794 = self; ({ const Value t259795[] = {Value(0.7), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.0 + (2.0 * num(({ const Value t259796 = self; invoke(t259796, NM(1383), SITE(168929), nullptr, uint32_t(0)); })))))})}; invoke(t259794, NM(3998), SITE(168930), t259795, uint32_t(4)); }); });
(void)({ const double t259797 = 0.5; set(self, NM(3984), Value(t259797), SITE(168931)); t259797; });
(void)({ const bool t259798 = true; set(n3_108964, NM(1160), Value(t259798), SITE(168932)); t259798; });
(void)({ const Value t259799 = self; invoke(t259799, NM(4003), SITE(168933), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t259800 = self; invoke(t259800, NM(2628), SITE(168934), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t259801 = self; invoke(t259801, NM(4004), SITE(168935), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t259802 = p_108965; const Value t259804 = get(t259802, NM(3989), SITE(168936)); const double t259805 = (num(t259804) + 1.0); set(t259802, NM(3989), Value(t259805), SITE(168937)); t259805; });
(void)({ const Value t259806 = self; ({ const Value t259807[] = {Value(1.0), (less(get(p_108965, NM(3989), SITE(168938)), Value(1.0), 1) ? TX(1179) : listed({TX(14413), TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.4)})}; invoke(t259806, NM(3034), SITE(168939), t259807, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t259808 = self; invoke(t259808, NM(4005), SITE(168940), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t259809 = get(self, NM(174), SITE(168941)); set(n3_108964, NM(159), t259809, SITE(168942)); t259809; });
(void)({ const Value t259810 = get(d_108962, NM(60), SITE(168943)); set(n3_108964, NM(2090), t259810, SITE(168944)); t259810; });
(void)({ const Value t259811 = get(d_108962, NM(129), SITE(168945)); set(n3_108964, NM(2022), t259811, SITE(168946)); t259811; });
break;
}
case 24: {
(void)({ const Value t259812 = self; ({ const Value t259813[] = {d_108962}; invoke(t259812, NM(4006), SITE(168947), t259813, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t259814 = self; ({ const Value t259815[] = {({ const Value t259817 = ({ const Value t259816 = get(d_108962, NM(60), SITE(168948)); !t259816.none() ? t259816 : get(d_108962, NM(1991), SITE(168949)); }); !t259817.none() ? t259817 : Value(100.0); })}; invoke(t259814, NM(4007), SITE(168950), t259815, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t259818 = self; ({ const Value t259819[] = {d_108962}; invoke(t259818, NM(4008), SITE(168951), t259819, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t259820 = self; ({ const Value t259821[] = {({ const Value t259822 = get(d_108962, NM(129), SITE(168952)); !t259822.none() ? t259822 : Value(99.0); })}; invoke(t259820, NM(4009), SITE(168953), t259821, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 159690
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109408 = c[0]; 
return Value((({ Value t262043 = ({ Value t262041 = ({ const Value t262039[] = {e_109408, TX(14467), TX(1289), TX(14463), TX(14468)}; call(G.at16_5326, undefined, t262039, uint32_t(5)); }); add(t262041, Value((equal(get(e_109408, NM(104), SITE(170657)), TX(2599)) ? (0.5 * num(({ const Value t262040[] = {e_109408, TX(34), TX(13264), TX(1289), TX(14457)}; call(G.at16_5326, undefined, t262040, uint32_t(5)); }))) : 0.0))); }); (num(t262043) * num(({ const Value t262042[] = {e_109408, Value(1.6), Value(3.5)}; call(G.airy_5331, undefined, t262042, uint32_t(3)); }))); }) * 0.8));
}
// function 159748
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value e_109464 = c[0]; 
return Value(({ double t262476 = ({ double t262473 = ({ double t262472 = ({ double t262469 = ({ Value t262467 = ({ const Value t262463 = e_109464; ({ const Value t262464[] = {Value(195.0), Value(272.0)}; invoke(t262463, NM(678), SITE(170849), t262464, uint32_t(2)); }); }); (num(t262467) * num(({ const Value t262465 = e_109464; ({ const Value t262466[] = {Value(16.0), Value(30.0)}; invoke(t262465, NM(651), SITE(170850), t262466, uint32_t(2)); }); }))); }); (t262469 * num(({ const Value t262468[] = {get(e_109464, NM(490), SITE(170851)), Value(14.0), Value(19.0)}; call(G.up3_5324, undefined, t262468, uint32_t(3)); }))); }); (t262472 * num(({ const Value t262470 = e_109464; ({ const Value t262471[] = {TX(179), TX(14439)}; invoke(t262470, NM(81), SITE(170852), t262471, uint32_t(2)); }); }))); }); (t262473 * double(less(get(e_109464, NM(140), SITE(170853)), Value(2200.0), 0))); }); (t262476 * (0.4 + (0.6 * num(({ const Value t262474 = e_109464; ({ const Value t262475[] = {Value(37.0)}; invoke(t262474, NM(96), SITE(170854), t262475, uint32_t(1)); }); }))))); }));
}
// function 159977
Value w18968(const Call& c) { (void)c;     Value e_109644 = c[0]; 
return Value(({ double t263520 = ({ Value t263517 = ({ Value t263515 = ({ Value t263514 = get(e_109644, NM(607), SITE(171407)); add(t263514, get(e_109644, NM(426), SITE(171408))); }); add(t263515, Value((0.2 * num(get(e_109644, NM(576), SITE(171409)))))); }); (num(t263517) * (truthy(({ const Value t263516 = get(e_109644, NM(1441), SITE(171410)); truthy(t263516) ? t263516 : Value(less(get(e_109644, NM(489), SITE(171411)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t263520 * num(({ const Value t263518 = e_109644; ({ const Value t263519[] = {TX(3653), TX(496), TX(628)}; invoke(t263518, NM(81), SITE(171412), t263519, uint32_t(3)); }); }))); }));
}
// pump 160925
Value w19092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110098 = c[0]; Value filling_110099 = c[1]; Value litres2_110100 = c[2]; 
Value f3_110101 = get(self, NM(266), SITE(173026)); bool still13_110102 = less(get(self, NM(1991), SITE(173027)), Value(3.0), 0); bool moon3_110103 = equal(get(self, NM(104), SITE(173028)), TX(452)); bool old3_110104 = (equal(get(self, NM(104), SITE(173029)), TX(48)) || equal(get(self, NM(104), SITE(173030)), TX(47))); Value on14_110105 = ({ const Value t265274 = filling_110099; truthy(t265274) ? t265274 : Value(equal(state4_110098, TX(530))); }); Value C7_110106 = Value(function(w19093, "C7", 2, {self}, 2));
bool lane3_110107 = (equal(state4_110098, TX(40)) || equal(state4_110098, TX(3024)));
if ((((((old3_110104 && lane3_110107) && !equal(get(self, NM(1305), SITE(173031)), TX(40))) && less(get(self, NM(1991), SITE(173032)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173033)), Value(0.55), 1)) && ({ Value t265276 = get(self, NM(174), SITE(173034)); less(t265276, ({ const Value t265275 = get(get(self, NM(723), SITE(173035)), NM(929), SITE(173036)); !t265275.none() ? t265275 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t265278 = get(self, NM(723), SITE(173038)); ({ const Value t265277 = add(get(self, NM(174), SITE(173037)), Value(20.0)); set(t265278, NM(929), t265277, SITE(173039)); t265277; }); });
(void)({ const Value t265279 = self; ({ const Value t265280[] = {TX(1127), Value(0.1), Value((-13.0)), made(SHAPE(2574), {Value(0.2), Value(0.2)})}; invoke(t265279, NM(4023), SITE(173040), t265280, uint32_t(4)); }); });
(void)({ const Value t265281 = TX(40); set(self, NM(1305), t265281, SITE(173041)); t265281; });
}
} else {
if (!lane3_110107) {
(void)({ const Value t265282 = state4_110098; set(self, NM(1305), t265282, SITE(173042)); t265282; });
}
}
if (truthy(({ const bool t265283 = !truthy(f3_110101); !t265283 ? Value(t265283) : on14_110105; }))) {
{
(void)({ const Value t265284 = made(SHAPE(2624), {Value(still13_110102), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173043))}); set(self, NM(266), t265284, SITE(173044)); t265284; });
if (moon3_110103) {
(void)({ const Value t265285[] = {TX(1583), Value(0.2), Value((-14.0))}; call(C7_110106, undefined, t265285, uint32_t(3)); });
}
if (still13_110102) {
{
(void)({ const Value t265286[] = {TX(923), Value(0.05), Value((-11.0))}; call(C7_110106, undefined, t265286, uint32_t(3)); });
(void)({ const Value t265287[] = {TX(566), Value(0.6), Value((-9.0))}; call(C7_110106, undefined, t265287, uint32_t(3)); });
(void)({ const Value t265288[] = {TX(14531), Value(1.65), Value((-8.0))}; call(C7_110106, undefined, t265288, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110101)) {
return undefined;
}
if (truthy(({ const Value t265289 = filling_110099; !truthy(t265289) ? t265289 : Value(!truthy(get(f3_110101, NM(220), SITE(173045)))); }))) {
{
(void)({ const bool t265290 = true; set(f3_110101, NM(220), Value(t265290), SITE(173046)); t265290; });
if (!truthy(get(f3_110101, NM(2364), SITE(173047)))) {
(void)({ const Value t265291[] = {TX(14532), Value(0.0), Value((-10.0))}; call(C7_110106, undefined, t265291, uint32_t(3)); });
}
(void)({ const bool t265292 = true; set(f3_110101, NM(2364), Value(t265292), SITE(173048)); t265292; });
(void)({ const Value t265293 = get(self, NM(174), SITE(173049)); set(f3_110101, NM(669), t265293, SITE(173050)); t265293; });
}
}
if (truthy(({ const Value t265295 = ({ const Value t265294 = filling_110099; !truthy(t265294) ? t265294 : Value(less(litres2_110100, Value(0.0), 1)); }); !truthy(t265295) ? t265295 : Value(less(litres2_110100, Value(5.0), 0)); }))) {
{
(void)({ const Value t265296 = f3_110101; const Value t265298 = get(t265296, NM(2254), SITE(173051)); const Value t265299 = add(t265298, litres2_110100); set(t265296, NM(2254), t265299, SITE(173052)); t265299; });
(void)({ const Value t265300 = f3_110101; const Value t265302 = get(t265300, NM(1010), SITE(173053)); const Value t265303 = add(t265302, litres2_110100); set(t265300, NM(1010), t265303, SITE(173054)); t265303; });
if (truthy(({ const Value t265306 = ({ const bool t265304 = old3_110104; !t265304 ? Value(t265304) : get(f3_110101, NM(780), SITE(173055)); }); !truthy(t265306) ? t265306 : Value(({ Value t265305 = get(f3_110101, NM(1010), SITE(173056)); less(t265305, Value(G.GALLON_5360), 3); })); }))) {
{
(void)({ const Value t265307 = f3_110101; const Value t265309 = get(t265307, NM(1010), SITE(173057)); const double t265310 = (num(t265309) - G.GALLON_5360); set(t265307, NM(1010), Value(t265310), SITE(173058)); t265310; });
(void)({ const Value t265311[] = {TX(14533), Value(0.0), Value((-17.0)), made(SHAPE(2625), {Value(0.1)})}; call(C7_110106, undefined, t265311, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t265312 = get(f3_110101, NM(220), SITE(173059)); !truthy(t265312) ? t265312 : Value(!truthy(filling_110099)); }))) {
{
(void)({ const bool t265313 = false; set(f3_110101, NM(220), Value(t265313), SITE(173060)); t265313; });
(void)({ const Value t265316 = ({ const Value t265314 = get(self, NM(142), SITE(173061)); ({ const Value t265315[] = {Value(function(w19094, "", 1, {}, 2))}; invoke(t265314, NM(70), SITE(173062), t265315, uint32_t(1)); }); }); set(self, NM(142), t265316, SITE(173063)); t265316; });
(void)({ const Value t265317[] = {TX(14534), Value(0.0), Value((-10.0))}; call(C7_110106, undefined, t265317, uint32_t(3)); });
(void)({ const Value t265318 = get(self, NM(174), SITE(173064)); set(f3_110101, NM(159), t265318, SITE(173065)); t265318; });
}
}
if (truthy(({ const bool t265319 = !still13_110102; !t265319 ? Value(t265319) : get(f3_110101, NM(780), SITE(173066)); }))) {
{
(void)({ const Value t265322 = ({ const Value t265320 = get(self, NM(142), SITE(173067)); ({ const Value t265321[] = {Value(function(w19095, "", 1, {}, 2))}; invoke(t265320, NM(70), SITE(173068), t265321, uint32_t(1)); }); }); set(self, NM(142), t265322, SITE(173069)); t265322; });
(void)({ const Value t265323 = null; set(self, NM(266), t265323, SITE(173070)); t265323; });
return undefined;
}
}
if ((!truthy(on14_110105) && !truthy(get(f3_110101, NM(656), SITE(173071))))) {
{
(void)({ const bool t265324 = true; set(f3_110101, NM(656), Value(t265324), SITE(173072)); t265324; });
(void)({ const Value t265327 = ({ const Value t265325 = get(self, NM(142), SITE(173073)); ({ const Value t265326[] = {Value(function(w19096, "", 1, {}, 2))}; invoke(t265325, NM(70), SITE(173074), t265326, uint32_t(1)); }); }); set(self, NM(142), t265327, SITE(173075)); t265327; });
if (truthy(get(f3_110101, NM(780), SITE(173076)))) {
{
if (truthy(({ const Value t265329 = ({ const Value t265328 = get(f3_110101, NM(2364), SITE(173077)); !truthy(t265328) ? t265328 : Value(less(get(f3_110101, NM(2254), SITE(173078)), Value(1.0), 1)); }); !truthy(t265329) ? t265329 : Value(!moon3_110103); }))) {
(void)({ const Value t265330[] = {TX(14535), Value(1.0), Value((-20.0))}; call(C7_110106, undefined, t265330, uint32_t(3)); });
}
if (truthy(({ const Value t265332 = get(f3_110101, NM(2364), SITE(173079)); truthy(t265332) ? t265332 : Value((({ Value t265331 = get(self, NM(174), SITE(173080)); (num(t265331) - num(get(f3_110101, NM(123), SITE(173081)))); }) > 1.6)); }))) {
{
(void)({ const Value t265333[] = {TX(3020), Value(1.5), Value((-9.0))}; call(C7_110106, undefined, t265333, uint32_t(3)); });
(void)({ const Value t265334[] = {TX(2299), Value(2.7), Value((-9.0))}; call(C7_110106, undefined, t265334, uint32_t(3)); });
(void)({ const Value t265335[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110106, undefined, t265335, uint32_t(3)); });
}
}
if (moon3_110103) {
(void)({ const Value t265336[] = {TX(1583), Value(5.0), Value((-14.0))}; call(C7_110106, undefined, t265336, uint32_t(3)); });
}
}
}
(void)({ const Value t265338 = ({ Value t265337 = get(self, NM(174), SITE(173082)); add(t265337, Value((truthy(get(f3_110101, NM(780), SITE(173083))) ? 5.5 : 1.0))); }); set(f3_110101, NM(101), t265338, SITE(173084)); t265338; });
}
}
if (truthy(on14_110105)) {
(void)({ const bool t265339 = false; set(f3_110101, NM(656), Value(t265339), SITE(173085)); t265339; });
} else {
if (({ Value t265341 = get(self, NM(174), SITE(173086)); less(t265341, ({ const Value t265340 = get(f3_110101, NM(101), SITE(173087)); !t265340.none() ? t265340 : Value(0.0); }), 1); })) {
(void)({ const Value t265342 = null; set(self, NM(266), t265342, SITE(173088)); t265342; });
}
}
return undefined;
}
// function 162234
Value w19260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_110719 = c[0]; 
return Value((1.0 + (({ Value t267272 = get(get(self, NM(76), SITE(174863)), NM(110), SITE(174864)); (num(t267272) * num(get(c2_110719, NM(110), SITE(174865)))); }) * 2.5)));
}
// function 163606
Value w19385(const Call& c) { (void)c;   const Value h4_111325 = c.fn->held_()[0];  Value i_111326 = c[0]; 
return ({ const Value t269165[] = {({ const Value t269166 = h4_111325; ({ const Value t269167[] = {i_111326, add(i_111326, Value(2.0))}; invoke(t269166, NM(74), SITE(176444), t269167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176443)), undefined, t269165, uint32_t(2)); });
}
// function 164128
Value w19463(const Call& c) { (void)c;      
return Value(0.0);
}
// clamp27 164500
Value w19509(const Call& c) { (void)c;     Value v_112003 = c[0]; Value t270700 = c[1]; if (t270700.undef()) t270700 = Value(0.0); Value a2_112004 = t270700; Value t270701 = c[2]; if (t270701.undef()) t270701 = Value(1.0); Value b_112005 = t270701; 
return (less(v_112003, a2_112004, 0) ? a2_112004 : (less(v_112003, b_112005, 1) ? b_112005 : v_112003));
}
// air 165813
Value w19607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112446 = c[0]; Value ours3_112447 = c[1]; 
Value P15_112448 = ({ const Value t271979 = self; Value t271978 = get(t271979, NM(876), SITE(179030)); if (!truthy(t271978)) { t271978 = construct(global(NM(679), SITE(179032)), nullptr, uint32_t(0)); set(t271979, NM(876), t271978, SITE(179031)); } t271978; }); Value out10_112449 = ({ const Value t271981 = self; Value t271980 = get(t271981, NM(1728), SITE(179033)); if (!truthy(t271980)) { t271980 = Value(array()); set(t271981, NM(1728), t271980, SITE(179034)); } t271980; });
(void)({ const double t271982 = 0.0; set(out10_112449, NM(82), Value(t271982), SITE(179035)); t271982; });

(void)f19608(TX(1083), get(ours3_112447, NM(83), SITE(179036)), TX(313), ours3_112447, P15_112448, dt_112446, out10_112449);
for (Walk t271983(get(self, NM(1508), SITE(179037))); t271983.next();) { Value o_112458 = t271983.now();
if (truthy(o_112458)) {
(void)({ Value t271986 = get(o_112458, NM(80), SITE(179038)); Value t271987 = get(o_112458, NM(152), SITE(179039)); Value t271988 = get(o_112458, NM(193), SITE(179040)); f19608(t271986, t271987, t271988, made(SHAPE(2704), {get(o_112458, NM(103), SITE(179041)), Value(({ Value t271984 = get(o_112458, NM(81), SITE(179042)); (num(t271984) * G.LANE_288); })), get(o_112458, NM(296), SITE(179043)), ({ const Value t271985 = get(o_112458, NM(1175), SITE(179044)); truthy(t271985) ? t271985 : Value(0.0); }), Value((less(get(o_112458, NM(2033), SITE(179046)), Value(30.0), 0) ? (1.0 - (num(get(o_112458, NM(2033), SITE(179045))) / 30.0)) : 0.0)), Value(equal(get(o_112458, NM(2360), SITE(179047)), TX(2935)))}), P15_112448, dt_112446, out10_112449); });
}
}
(void)({ const Value t271989 = out10_112449; set(get(self, NM(790), SITE(179048)), NM(756), t271989, SITE(179049)); t271989; });
return out10_112449;
}
// one 165895
Value w19612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112480 = c[0]; Value yes_112481 = c[1]; Value q2_112482 = c[2]; 
if ((!truthy(yes_112481) && !truthy(element(get(self, NM(220), SITE(179163)), n3_112480)))) {
return undefined;
}
(void)({ Value t272098 = get(self, NM(220), SITE(179164)); ({ const double t272097 = (truthy(yes_112481) ? 1.0 : 0.0); put(t272098, n3_112480, Value(t272097)); t272097; }); });
(void)({ const Value t272099 = self; ({ const Value t272100[] = {TX(1125), (truthy(yes_112481) ? q2_112482 : made(SHAPE(1626), {add(Value(G.ID_5499), n3_112480), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t272099, NM(2528), SITE(179165), t272100, uint32_t(2)); }); });
return undefined;
}
// knock 166212
Value w19642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_112591 = c[0]; Value side8_112592 = c[1]; 
Value k_112593 = ({ const Value t272407[] = {hard_112591}; call(G.clamp31_5507, undefined, t272407, uint32_t(1)); }); Value t_112594 = get(self, NM(3845), SITE(179460));
(void)({ const Value t272408 = get(t_112594, NM(3851), SITE(179461)); ({ const Value t272409[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ double t272410 = (num(side8_112592) * (truthy(get(t_112594, NM(2629), SITE(179462))) ? (-1.0) : 1.0)); (t272410 * (3.0 + (8.0 * num(k_112593)))); }))})}; invoke(t272408, NM(2528), SITE(179463), t272409, uint32_t(2)); }); });
(void)({ const Value t272411 = get(t_112594, NM(1452), SITE(179464)); ({ const Value t272412[] = {Value((1.0 + (2.0 * num(k_112593))))}; invoke(t272411, NM(1070), SITE(179465), t272412, uint32_t(1)); }); });
if (truthy(get(t_112594, NM(2186), SITE(179466)))) {
(void)({ const double t272413 = Jmax(0.3, num(k_112593)); set(get(t_112594, NM(2186), SITE(179467)), NM(1851), Value(t272413), SITE(179468)); t272413; });
}
return undefined;
}
// warm 166979
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_112853 = c[0]; 
if (!truthy(get(self, NM(2592), SITE(180688)))) {
(void)({ const Value t273598 = ({ const Value t273596 = global(NM(3240), SITE(180689)); ({ const Value t273597[] = {G.ride_exports_4803}; invoke(t273596, NM(3241), SITE(180690), t273597, uint32_t(1)); }); }); ({ const Value t273599[] = {Value(function(w19709, "", 1, {race2_112853, self}, 2)), Value(function(w19710, "", 0, {}, 2))}; invoke(t273598, NM(1332), SITE(180691), t273599, uint32_t(2)); }); });
}
return undefined;
}
// function 167979
Value w19816(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113387 = c[0]; Value q2_113388 = c[1]; 
return add(s2_113387, f19812(q2_113388, x_113137));
}
// function 170166
Value w20007(const Call& c) { (void)c;     Value p2_114216 = c[0]; 
return get(p2_114216, NM(495), SITE(185343));
}
// only 171279
Value w20094(const Call& c) { (void)c;     Value x_114419 = c[0]; 
return get(x_114419, NM(154), SITE(186040));
}
// then 171445
Value w20142(const Call& c) { (void)c;     Value x_114465 = c[0]; Value k_114466 = c[1]; 
return ({ Arr* t278552 = array(2); spread(t278552, (equal(k_114466, TX(14994)) ? listed({listed({TX(2650), TX(15326), TX(6779)}), listed({TX(14929), TX(15327), TX(15328)})}) : listed({listed({TX(2), TX(15329)}), listed({TX(2650), TX(15330), TX(2575)})}))); t278552->push(listed({TX(2650), (truthy(get(get(x_114465, NM(116), SITE(186096)), NM(845), SITE(186097))) ? TX(15331) : TX(15332)), TX(4259)})); Value{t278552}; });
}
// none 171450
Value w20145(const Call& c) { (void)c;      
return TX(15338);
}
// tease 171578
Value w20193(const Call& c) { (void)c;      
return TX(15452);
}
// log 171800
Value w20246(const Call& c) { (void)c;     Value x_114563 = c[0]; Value k_114564 = c[1]; 
return (equal(k_114564, TX(2328)) ? TX(15690) : TX(15691));
}
// The 172616
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value i_114710 = c[0]; Value lent2_114711 = c[1]; 
return ({ const Value t278762 = ({ const bool t278760 = !truthy(lent2_114711); !t278760 ? Value(t278760) : ({ const Value t278759[] = {i_114710}; call(G.given_5727, undefined, t278759, uint32_t(1)); }); }); truthy(t278762) ? t278762 : add(TX(3209), ({ const Value t278761[] = {i_114710}; call(G.carName_5726, undefined, t278761, uint32_t(1)); })); });
}
// nameOf2 172945
Value w20444(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114864 = c[0]; Value id_114865 = c[1]; 
return ({ const Value t279044 = ({ Value t279042; t279042 = ({ const Value t279043 = element(G.RIVALS_5773, id_114865); if (t279043.none()) goto L279041; get(t279043, NM(126), SITE(186613)); }); L279041: t279042; }); truthy(t279044) ? t279044 : id_114865; });
}
// testdrive 173605
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115064 = c[0]; Value id_115065 = c[1]; 
(void)({ const Value t279424[] = {s2_115064}; call(G.free2_5897, undefined, t279424, uint32_t(1)); });
Value l_115066 = ({ const Value t279425 = get(s2_115064, NM(1310), SITE(186904)); ({ const Value t279426[] = {Value(function(w20614, "", 1, {id_115065}, 2))}; invoke(t279425, NM(208), SITE(186905), t279426, uint32_t(1)); }); });
(void)({ const Value t279427[] = {({ const Value t279428 = l_115066; !truthy(t279428) ? t279428 : Value(!truthy(get(l_115066, NM(2315), SITE(186906)))); }), TX(16006)}; call(G.need2_5896, undefined, t279427, uint32_t(2)); });
(void)({ const Value t279429[] = {s2_115064}; call(G.evening_5898, undefined, t279429, uint32_t(1)); });
(void)({ const Value t279430 = G.A2_5900; ({ const Value t279431[] = {s2_115064, id_115065}; invoke(t279430, NM(2183), SITE(186907), t279431, uint32_t(2)); }); });
(void)({ const bool t279432 = true; set(l_115066, NM(2315), Value(t279432), SITE(186908)); t279432; });
(void)({ const Value t279440 = ({ Arr* t279433 = array(1); spread(t279433, ({ const Value t279434[] = {({ Arr* t279435 = array(2); spread(t279435, get(l_115066, NM(2116), SITE(186909))); spread(t279435, ({ const Value t279438 = ({ const Value t279436 = get(get(l_115066, NM(1137), SITE(186910)), NM(2132), SITE(186911)); ({ const Value t279437[] = {Value(function(w20615, "", 1, {}, 2))}; invoke(t279436, NM(70), SITE(186912), t279437, uint32_t(1)); }); }); ({ const Value t279439[] = {Value(function(w20616, "", 1, {}, 2))}; invoke(t279438, NM(16), SITE(186913), t279439, uint32_t(1)); }); })); Value{t279435}; })}; construct(global(NM(306), SITE(186914)), t279434, uint32_t(1)); })); Value{t279433}; }); set(l_115066, NM(2116), t279440, SITE(186915)); t279440; });
return undefined;
}
// cond 175521
Value w20778(const Call& c) { (void)c;     Value v_115486 = c[0]; 
return (less(v_115486, Value(0.0), 2) ? TX(5260) : (less(v_115486, Value(15.0), 0) ? TX(16278) : (less(v_115486, Value(38.0), 0) ? TX(16279) : (less(v_115486, Value(60.0), 0) ? TX(15519) : (less(v_115486, Value(82.0), 0) ? TX(3061) : TX(5258))))));
}
// function 175634
Value w20828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115582 = c.fn->held_()[0]; const Value c2_115585 = c.fn->held_()[1];  Value x_115605 = c[0]; 
return ({ const Value t281494[] = {s2_115582, c2_115585, x_115605}; call(G.spell3_5853, undefined, t281494, uint32_t(3)); });
}
// rented 175691
Value w20883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115693 = c[0]; 
Value c2_115694 = get(s2_115693, NM(2088), SITE(189166));
if (!truthy(c2_115694)) {
return ({ const Value t281965 = G.V4_5974; ({ const Value t281966[] = {s2_115693}; invoke(t281965, NM(2121), SITE(189167), t281966, uint32_t(1)); }); });
}
Value k_115695 = ({ Value t281967 = G.CARS6_5720; element(t281967, get(c2_115694, NM(495), SITE(189168))); }); Value l_115696 = ({ const Value t281972 = ({ const Value t281970 = ({ const Value t281968 = f5866(s2_115693); ({ const Value t281969[] = {Value(function(w20884, "", 1, {s2_115693}, 2))}; invoke(t281968, NM(16), SITE(189169), t281969, uint32_t(1)); }); }); ({ const Value t281971[] = {Value(function(w20885, "", 1, {}, 2))}; invoke(t281970, NM(70), SITE(189170), t281971, uint32_t(1)); }); }); ({ const Value t281973[] = {Value(function(w20886, "", 2, {}, 2))}; invoke(t281972, NM(78), SITE(189171), t281973, uint32_t(1)); }); });
return made(SHAPE(2886), {TX(16593), glue({({ const Value t281974[] = {get(c2_115694, NM(495), SITE(189172))}; call(G.carName_5726, undefined, t281974, uint32_t(1)); }), TX(16353)}), glue({TX(16594), ({ const Value t281975[] = {get(c2_115694, NM(2271), SITE(189173))}; call(G.money_5709, undefined, t281975, uint32_t(1)); }), TX(3807), (truthy(get(c2_115694, NM(2370), SITE(189175))) ? glue({TX(67), ({ const Value t281976[] = {get(c2_115694, NM(2370), SITE(189174))}; call(G.money_5709, undefined, t281976, uint32_t(1)); }), TX(16595)}) : TX(2))}), get(c2_115694, NM(495), SITE(189176)), ({ const Value t281977[] = {c2_115694}; call(G.coatOf2_5799, undefined, t281977, uint32_t(1)); }), listed({listed({TX(16596), Value(toStr(get(k_115695, NM(678), SITE(189177))))}), listed({TX(16597), glue({({ const Value t281978[] = {({ const Value t281979[] = {c2_115694}; call(G.expected_5817, undefined, t281979, uint32_t(1)); })}; call(G.sec5_5711, undefined, t281978, uint32_t(1)); }), TX(2837)})}), listed({TX(2813), ({ const Value t281980[] = {get(c2_115694, NM(2000), SITE(189178))}; call(G.cond_5965, undefined, t281980, uint32_t(1)); })}), listed({TX(2831), ({ const Value t281981[] = {get(c2_115694, NM(2007), SITE(189179))}; call(G.cond_5965, undefined, t281981, uint32_t(1)); })}), listed({TX(2846), glue({Value(Jround(num(get(get(c2_115694, NM(1844), SITE(189180)), NM(12), SITE(189181))))), TX(5113)})})}), listed({TX(3166)}), listed({made(SHAPE(848), {TX(16598), (truthy(lengthOf(l_115696, SITE(189182))) ? TX(2) : TX(16599)), ({ const Value t281982 = l_115696; ({ const Value t281983[] = {Value(function(w20887, "", 2, {s2_115693}, 2))}; invoke(t281982, NM(16), SITE(189183), t281983, uint32_t(1)); }); })})})});
}
// function 175713
Value w20891(const Call& c) { (void)c;   const Value c2_115708 = c.fn->held_()[0]; const Value now4_115709 = c.fn->held_()[1]; const Value s2_115706 = c.fn->held_()[2];  Value p_115713 = c[0]; Value n3_115714 = c[1]; 
return f20890(n3_115714, get(p_115713, NM(126), SITE(189228)), c2_115708, now4_115709, s2_115706);
}
// way 175845
Value w20960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115832 = c[0]; const Value t282368 = c[1]; needObject(t282368); Value began_115833 = get(t282368, NM(3056), SITE(189606)); Value held6_115834 = get(t282368, NM(1567), SITE(189607)); Value done2_115835 = get(t282368, NM(1072), SITE(189608)); 
const Value t282369 = get(self, NM(3851), SITE(189609)); needObject(t282369); Value S44_115836 = get(t282369, NM(846), SITE(189610)); Value l_115837 = ({ const Value t282371 = ({ Value t282370 = G.LEVELS3_4795; element(t282370, get(run9_115832, NM(702), SITE(189611))); }); truthy(t282371) ? t282371 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282372 = self; ({ const Value t282373[] = {made(SHAPE(2906), {Value(true), made(SHAPE(1224), {get(run9_115832, NM(702), SITE(189612))}), get(run9_115832, NM(91), SITE(189613)), get(run9_115832, NM(1137), SITE(189614)), began_115833, held6_115834, done2_115835, Value(2.0), Value(84.0)})}; invoke(t282372, NM(137), SITE(189615), t282373, uint32_t(1)); }); });
(void)({ const Value t282374 = get(run9_115832, NM(702), SITE(189616)); set(S44_115836, NM(702), t282374, SITE(189617)); t282374; });
(void)({ const Value t282381 = ({ Obj* t282375 = object(7); copyInto(t282375, get(l_115837, NM(76), SITE(189618))); t282375->put(NM(63), get(get(S44_115836, NM(2537), SITE(189619)), NM(63), SITE(189620))); t282375->put(NM(189), get(get(S44_115836, NM(2537), SITE(189621)), NM(189), SITE(189622))); copyInto(t282375, ({ const Value t282376 = global(NM(50), SITE(189623)); ({ const Value t282377[] = {({ const Value t282378 = G.TASTE_4794; ({ const Value t282379[] = {Value(function(w20961, "", 1, {S44_115836}, 2))}; invoke(t282378, NM(16), SITE(189624), t282379, uint32_t(1)); }); })}; invoke(t282376, NM(1380), SITE(189625), t282377, uint32_t(1)); }); })); t282375->put(NM(476), ({ const Value t282380 = get(S44_115836, NM(2572), SITE(189626)); truthy(t282380) ? t282380 : get(get(l_115837, NM(76), SITE(189627)), NM(476), SITE(189628)); })); t282375->put(NM(2538), Value(2.0)); t282375->put(NM(2346), Value(1.0)); Value{t282375}; }); set(S44_115836, NM(2537), t282381, SITE(189629)); t282381; });
(void)({ const Value t282382 = TX(2); set(S44_115836, NM(1221), t282382, SITE(189630)); t282382; });
if (!truthy(({ const Value t282383 = get(self, NM(3851), SITE(189631)); ({ const Value t282384[] = {made(SHAPE(2907), {get(run9_115832, NM(80), SITE(189632)), get(run9_115832, NM(702), SITE(189633)), lengthOf(get(get(run9_115832, NM(1139), SITE(189634)), NM(2589), SITE(189635)), SITE(189636)), get(run9_115832, NM(1139), SITE(189637))})}; invoke(t282383, NM(2529), SITE(189638), t282384, uint32_t(1)); }); }))) {
{
(void)({ const bool t282385 = true; set(get(S44_115836, NM(680), SITE(189639)), NM(143), Value(t282385), SITE(189640)); t282385; });
(void)({ const Value t282386 = self; invoke(t282386, NM(40), SITE(189641), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t282387 = true; set(get(S44_115836, NM(680), SITE(189642)), NM(220), Value(t282387), SITE(189643)); t282387; });
(void)({ Value t282389 = get(S44_115836, NM(680), SITE(189646)); ({ const Value t282388 = get(get(run9_115832, NM(1139), SITE(189644)), NM(2589), SITE(189645)); set(t282389, NM(2589), t282388, SITE(189647)); t282388; }); });
return Value(true);
}
// function 175865
Value w20966(const Call& c) { (void)c;   const Value ids2_115844 = c.fn->held_()[0];  Value o_115851 = c[0]; 
return made(SHAPE(895), {(truthy(get(o_115851, NM(1062), SITE(189685))) ? TX(2) : f20964(get(o_115851, NM(91), SITE(189684)), ids2_115844)), get(o_115851, NM(91), SITE(189686)), get(o_115851, NM(1137), SITE(189687)), get(o_115851, NM(1136), SITE(189688)), get(o_115851, NM(502), SITE(189689)), get(o_115851, NM(143), SITE(189690)), get(o_115851, NM(1062), SITE(189691))});
}
// function 176178
Value w21009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_116000 = c.fn->held_()[0];   
return ({ const Value t282926 = get(self, NM(221), SITE(190358)); !truthy(t282926) ? t282926 : ({ const Value t282924 = host5_116000; ({ const Value t282925[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t282924, NM(2528), SITE(190359), t282925, uint32_t(2)); }); }); });
}
// function 177224
Value w21101(const Call& c) { (void)c;   const Value c2_116227 = c.fn->held_()[0];  Value p_116228 = c[0]; 
return ({ Value t283519 = get(get(get(get(c2_116227, NM(876), SITE(190930)), NM(81), SITE(190931)), NM(2407), SITE(190932)), NM(4), SITE(190933)); Value t283520 = get(get(get(get(c2_116227, NM(876), SITE(190934)), NM(81), SITE(190935)), NM(2407), SITE(190936)), NM(140), SITE(190937)); Value t283521 = get(c2_116227, NM(103), SITE(190938)); f6016(p_116228, t283519, t283520, t283521, get(c2_116227, NM(174), SITE(190939)), TX(2603)); });
}
// do 177386
Value w21139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116313 = c[0]; Value s2_116314 = c[1]; Value t283692 = c[2]; if (t283692.undef()) t283692 = Value(object()); Value o_116315 = t283692; 
(void)({ const Value t283693 = get(self, NM(152), SITE(191132)); ({ const Value t283694[] = {listed({get(self, NM(174), SITE(191133)), get(self, NM(7), SITE(191134)), pose4_116313, ({ Obj* t283695 = object(2); t283695->put(NM(370), get(self, NM(370), SITE(191135))); copyInto(t283695, o_116315); Value{t283695}; })})}; invoke(t283693, NM(2), SITE(191136), t283694, uint32_t(1)); }); });
(void)({ const Value t283696 = self; const Value t283698 = get(t283696, NM(174), SITE(191137)); const Value t283699 = add(t283698, s2_116314); set(t283696, NM(174), t283699, SITE(191138)); t283699; });
return self;
}
// DECK 177426
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6065);
}
// function 177758
Value w21209(const Call& c) { (void)c;     Value p2_116413 = c[0]; 
(void)({ const Value t283959 = p2_116413; ({ const Value t283960[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16848)}; invoke(t283959, NM(61), SITE(191290), t283960, uint32_t(5)); }); });
(void)({ const Value t283961 = p2_116413; ({ const Value t283962[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4144), Value(0.006)}; invoke(t283961, NM(117), SITE(191291), t283962, uint32_t(3)); }); });
(void)({ const Value t283963 = p2_116413; ({ const Value t283964[] = {TX(16849), Value(0.0), Value(0.015), Value(0.05), TX(4604)}; invoke(t283963, NM(174), SITE(191292), t283964, uint32_t(5)); }); });
(void)({ const Value t283965 = p2_116413; ({ const Value t283966[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4604)}; invoke(t283965, NM(174), SITE(191293), t283966, uint32_t(5)); }); });
return undefined;
}
// function 178200
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116523 = c[0]; 
(void)({ const Value t284257 = p2_116523; ({ const Value t284258[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6069, Value(0.008)}; invoke(t284257, NM(117), SITE(191476), t284258, uint32_t(3)); }); });
(void)({ const Value t284259 = p2_116523; ({ const Value t284260[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6069}; invoke(t284259, NM(171), SITE(191477), t284260, uint32_t(4)); }); });
return undefined;
}
// homeOf 178660
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6156;
}
// function 179884
Value w21501(const Call& c) { (void)c;   const Value c2_117061 = c.fn->held_()[0]; const double u_117062 = num(c.fn->held_()[1]);  Value p_117064 = c[0]; 
return ({ const Value t285718 = p_117064; ({ const Value t285719[] = {Value(0.0), Value(0.0), Value(function(w21502, "", 1, {c2_117061}, 2)), Value((num(get(c2_117061, NM(174), SITE(192602))) * ((u_117062 < 0.7) ? 2.0 : 0.0)))}; invoke(t285718, NM(664), SITE(192603), t285719, uint32_t(4)); }); });
}
// key 180577
Value w21618(const Call& c) { (void)c;      
return TX(17180);
}
// truth 180726
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value d_117492 = c[0]; 
return made(SHAPE(2964), {TX(17209), listed({({ Obj* t286945 = object(6); copyInto(t286945, d_117492); t286945->put(NM(673), TX(2385)); t286945->put(NM(1136), TX(3335)); t286945->put(NM(488), Value(18.2)); t286945->put(NM(754), Value(0.0)); t286945->put(NM(1103), Value(function(w21663, "play", 1, {d_117492}, 2))); Value{t286945}; }), ({ Value t286950 = made(SHAPE(1048), {({ Obj* t286946 = object(6); copyInto(t286946, d_117492); t286946->put(NM(673), TX(17166)); t286946->put(NM(495), Value(5.0)); t286946->put(NM(1223), Value(1.0)); t286946->put(NM(488), Value(15.0)); t286946->put(NM(1103), G.corner4_8372); Value{t286946}; }), ({ Obj* t286947 = object(5); copyInto(t286947, d_117492); t286947->put(NM(673), TX(17180)); t286947->put(NM(495), Value(19.0)); t286947->put(NM(488), Value(2.0)); t286947->put(NM(1103), G.ditched_8375); Value{t286947}; }), ({ Obj* t286948 = object(5); copyInto(t286948, d_117492); t286948->put(NM(673), TX(3653)); t286948->put(NM(495), Value(19.0)); t286948->put(NM(488), Value(15.0)); t286948->put(NM(1103), G.landed_8373); Value{t286948}; }), ({ Obj* t286949 = object(6); copyInto(t286949, d_117492); t286949->put(NM(673), TX(12309)); t286949->put(NM(495), Value(1.0)); t286949->put(NM(1223), Value(0.0)); t286949->put(NM(488), Value(20.0)); t286949->put(NM(1103), G.caught_8374); Value{t286949}; })}); element(t286950, get(d_117492, NM(152), SITE(193373))); }), ({ Obj* t286951 = object(6); copyInto(t286951, d_117492); t286951->put(NM(673), TX(2385)); t286951->put(NM(1136), TX(3335)); t286951->put(NM(488), Value(18.3)); t286951->put(NM(754), Value(0.0)); t286951->put(NM(1103), Value(function(w21664, "play", 1, {d_117492}, 2))); Value{t286951}; })})});
}
// play 180727
Value w21666(const Call& c) { (void)c;   const Value d_117495 = c.fn->held_()[0];  Value c2_117496 = c[0]; 
return f6508(c2_117496, d_117495);
}
// glitter 180928
Value w21686(const Call& c) { (void)c;     Value p_117541 = c[0]; Value x_117542 = c[1]; Value u_117543 = c[2]; Value t_117544 = c[3]; 
(void)({ const Value t287053 = p_117541; ({ const Value t287054[] = {glue({TX(89), Value((num(x_117542) - (0.16 * num(u_117543)))), TX(17211), x_117542, TX(67), Value(0.03), TX(67), add(x_117542, Value((0.2 * num(u_117543)))), TX(17211), add(x_117542, Value(0.05)), TX(17225), Value((num(x_117542) - (0.16 * num(u_117543)))), TX(17213)}), TX(4705), Value(0.0)}; invoke(t287053, NM(550), SITE(193435), t287054, uint32_t(3)); }); });
{ double n3_117545 = 0.0;
for (; (n3_117545 < 16.0); (n3_117545 = (n3_117545 + 1.0))) {
{
Value a2_117546 = add(x_117542, Value(((((Jmod((n3_117545 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_117543))));
if ((std::sin(({ double t287056 = (num(t_117544) * 3.0); (t287056 + (n3_117545 * 2.0)); })) > (-0.2))) {
(void)({ const Value t287057 = p_117541; ({ const Value t287058[] = {a2_117546, Value((0.012 + ((Jmod((n3_117545 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_117545) & i32(1.0))) ? TX(17226) : TX(4068)), Value(0.0)}; invoke(t287057, NM(171), SITE(193436), t287058, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 182552
Value w21840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117987 = c[0]; 
const Value t287972 = c2_117987; needObject(t287972); Value P15_117988 = get(t287972, NM(876), SITE(194151)); double x_117989 = (num(get(get(get(P15_117988, NM(81), SITE(194152)), NM(875), SITE(194153)), NM(7), SITE(194154))) - 0.22); Value k_117990 = ({ const Value t287973[] = {TX(1399), Value((num(get(P15_117988, NM(12), SITE(194155))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287973, uint32_t(3)); }); Value h4_117991 = ({ const Value t287974[] = {TX(3160), get(P15_117988, NM(715), SITE(194156))}; construct(G.Way2_6036, t287974, uint32_t(2)); });
(void)({ const Value t287977 = ({ const Value t287975 = k_117990; ({ const Value t287976[] = {Value(x_117989), Value(1.1)}; invoke(t287975, NM(1127), SITE(194157), t287976, uint32_t(2)); }); }); ({ const Value t287978[] = {Value(1.0)}; invoke(t287977, NM(169), SITE(194158), t287978, uint32_t(1)); }); });
Value t0_117992 = get(k_117990, NM(174), SITE(194159));
(void)({ const Value t287985 = ({ const Value t287983 = ({ const Value t287981 = ({ const Value t287979 = k_117990; ({ const Value t287980[] = {TX(4391), Value(4.6), made(SHAPE(181), {TX(4241)})}; invoke(t287979, NM(1131), SITE(194160), t287980, uint32_t(3)); }); }); ({ const Value t287982[] = {TX(1261), Value(2.6)}; invoke(t287981, NM(1131), SITE(194161), t287982, uint32_t(2)); }); }); ({ const Value t287984[] = {Value((num(get(P15_117988, NM(12), SITE(194162))) - 0.5)), Value(1.2)}; invoke(t287983, NM(1127), SITE(194163), t287984, uint32_t(2)); }); }); ({ const Value t287986[] = {Value(1.0)}; invoke(t287985, NM(101), SITE(194164), t287986, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117990, NM(174), SITE(194165)), listed({listed({Value(((((x_117989 - num(get(P15_117988, NM(12), SITE(194166)))) + 0.5) / 1.1) + 4.8)), TX(1399), TX(17271)})}), ({ const Value t287990 = ({ const Value t287988 = ({ const Value t287987[] = {add(t0_117992, Value(0.1)), add(t0_117992, Value(4.5))}; call(G.backs2_6031, undefined, t287987, uint32_t(2)); }); ({ const Value t287989[] = {Value(function(w21841, "", 2, {}, 2))}; invoke(t287988, NM(70), SITE(194167), t287989, uint32_t(1)); }); }); ({ const Value t287991[] = {Value(function(w21842, "", 1, {}, 2))}; invoke(t287990, NM(16), SITE(194168), t287991, uint32_t(1)); }); }), Value(function(w21843, "at", 1, {k_117990, Value(x_117989), t0_117992}, 2))});
}
// function 183055
Value w21913(const Call& c) { (void)c;   const Value I2_118122 = c.fn->held_()[0];  Value a2_118142 = c[0]; Value b_118143 = c[1]; 
return Value(({ Value t288440 = get(element(I2_118122, a2_118142), NM(4029), SITE(194571)); (num(t288440) - num(get(element(I2_118122, b_118143), NM(4029), SITE(194572)))); }));
}
// function 183582
Value w21984(const Call& c) { (void)c;   Box* X_118332 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118333 = c.fn->held_()[1];  Value q2_118336 = c[0]; 
double dx_118337 = ({ double t289293 = ({ Value t289290 = get(q2_118336, NM(7), SITE(195427)); (num(t289290) - num(X_118332->v)); }); Jmax(Jmax(t289293, 0.0), ({ double t289292 = ({ Value t289291 = X_118332->v; (num(t289291) - num(get(q2_118336, NM(7), SITE(195428)))); }); (t289292 - num(get(q2_118336, NM(4), SITE(195429)))); })); }); double dy_118338 = ({ double t289295 = (num(get(q2_118336, NM(8), SITE(195430))) - num(Y_118333)); Jmax(Jmax(t289295, 0.0), ({ double t289294 = (num(Y_118333) - num(get(q2_118336, NM(8), SITE(195431)))); (t289294 - num(get(q2_118336, NM(140), SITE(195432)))); })); });
return listed({Value(((Jhypot(dx_118337, dy_118338) * 40.0) + std::sqrt(({ Value t289296 = get(q2_118336, NM(4), SITE(195433)); (num(t289296) * num(get(q2_118336, NM(140), SITE(195434)))); })))), q2_118336, Value(Jhypot(dx_118337, dy_118338))});
}
// function 183585
Value w21986(const Call& c) { (void)c;     Value a2_118340 = c[0]; Value b_118341 = c[1]; 
return Value(({ Value t289297 = element(a2_118340, 0.0); (num(t289297) - num(element(b_118341, 0.0))); }));
}
// draw 183663
Value w22000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118384 = ({ Value t289478; t289478 = ({ const Value t289479 = get(self, NM(103), SITE(195628)); if (t289479.none()) goto L289477; invoke(t289479, NM(1285), SITE(195629), nullptr, uint32_t(0)); }); L289477: t289478; });
if ((!truthy(x_118384) || !truthy(get(self, NM(673), SITE(195630))))) {
return undefined;
}
(void)({ const Value t289480 = self; ({ const Value t289481[] = {x_118384, get(get(self, NM(103), SITE(195631)), NM(4), SITE(195632)), get(get(self, NM(103), SITE(195633)), NM(140), SITE(195634)), get(get(self, NM(103), SITE(195635)), NM(550), SITE(195636))}; invoke(t289480, NM(193), SITE(195637), t289481, uint32_t(4)); }); });
return undefined;
}
// layer 183698
Value f22004(Value n3_118426, Value a2_118405, Value live3_118415, Value run9_118394, bool marta_118404, Value c2_118416) { 
if (!truthy(get(a2_118405, NM(2202), SITE(195882)))) {
{
for (Keys t289761(live3_118415); t289761.next();) { Value id_118427 = t289761.now();
if ((equal(element(element(live3_118415, id_118427), 0.0), n3_118426) && !truthy(({ const Value t289763 = ({ const Value t289762 = run9_118394; !truthy(t289762) ? t289762 : Value(marta_118404); }); !truthy(t289763) ? t289763 : Value(equal(id_118427, TX(17309))); })))) {
(void)({ const Value t289764 = element(live3_118415, id_118427); const Value t289765 = element(t289764, Value(1.0)); ({ const Value t289766[] = {c2_118416}; call(t289765, t289764, t289766, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// over23 184352
Value w22135(const Call& c) { (void)c;     Value p_118781 = c[0]; Value x_118782 = c[1]; Value y_118783 = c[2]; Value what_118784 = c[3]; 
return (equal(what_118784, TX(3343)) ? ({ const Value t290541 = p_118781; ({ const Value t290542[] = {x_118782, y_118783, Value(function(w22136, "", 1, {}, 2))}; invoke(t290541, NM(664), SITE(196643), t290542, uint32_t(3)); }); }) : ({ const Value t290543 = p_118781; ({ const Value t290544[] = {x_118782, y_118783, Value(function(w22138, "", 1, {}, 2))}; invoke(t290543, NM(664), SITE(196644), t290544, uint32_t(3)); }); }));
}
// f3 184615
Value f22162(double a2_118846, double b_118847, double l_118848, double w_118849, Value p2_118843) { 
return ({ const Value t290685 = p2_118843; ({ const Value t290686[] = {Value(a2_118846), Value(b_118847), Value(function(w22163, "", 1, {Value(w_118849), Value(l_118848)}, 2))}; invoke(t290685, NM(664), SITE(196726), t290686, uint32_t(3)); }); });
}
// late 184643
Value w22170(const Call& c) { (void)c;     Value d_118871 = c[0]; Value more8_118872 = c[1]; Value old3_118873 = c[2]; 
return (({ Value t290706 = get(d_118871, NM(488), SITE(196752)); equal(t290706, ({ 0.0; undefined; })); }) ? old3_118873 : Value(Jmod(num(add(get(d_118871, NM(488), SITE(196751)), more8_118872)), 24.0)));
}
// function 184797
Value w22198(const Call& c) { (void)c;   const Value q2_118922 = c.fn->held_()[0];  Value c2_118924 = c[0]; 
return Value(({ Value t290923 = get(c2_118924, NM(495), SITE(196932)); equal(t290923, get(q2_118922, NM(495), SITE(196933))); }));
}
// function 187170
Value w22509(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120213 = c.fn->held_()[0];  Value p_120219 = c[0]; 
return ({ const Value t294343 = get(G.PLACES8_6442, NM(3217), SITE(199442)); ({ const Value t294344[] = {p_120219, b_120213}; invoke(t294343, NM(481), SITE(199443), t294344, uint32_t(2)); }); });
}
// function 187517
Value w22556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120492 = c[0]; 
(void)({ const Value t294851 = p2_120492; ({ const Value t294852[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t294853 = p2_120492; ({ const Value t294854[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1840)}), listed({Value(0.4), TX(1864)}), listed({Value(1.0), TX(12075)})}; invoke(t294853, NM(127), SITE(199719), t294854, uint32_t(7)); }); }), G.INK21_6520, Value(0.03)}; invoke(t294851, NM(61), SITE(199720), t294852, uint32_t(7)); }); });
(void)({ const Value t294855 = p2_120492; ({ const Value t294856[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17191), G.INK21_6520, Value(0.01)}; invoke(t294855, NM(61), SITE(199721), t294856, uint32_t(7)); }); });
(void)({ const Value t294857 = p2_120492; ({ const Value t294858[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1900)}; invoke(t294857, NM(61), SITE(199722), t294858, uint32_t(5)); }); });
(void)({ const Value t294859 = p2_120492; ({ const Value t294860[] = {Value(0.15), Value(0.42), Value(0.02), TX(17850), Value(0.0)}; invoke(t294859, NM(171), SITE(199723), t294860, uint32_t(5)); }); });
(void)({ const Value t294861 = p2_120492; ({ const Value t294862[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12175), Value(0.0)}; invoke(t294861, NM(61), SITE(199724), t294862, uint32_t(6)); }); });
return undefined;
}
// live 188135
Value w22652(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120767 = c.fn->held_()[0];  Value p_120768 = c[0]; Value t_120769 = c[1]; 
(void)({ const Value t295585[] = {p_120768, get(q2_120767, NM(1062), SITE(200036)), Value(6.5)}; call(G.auto_6534, undefined, t295585, uint32_t(3)); });
(void)({ const Value t295586[] = {p_120768, t_120769, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_120769, Value(3.4), 0) ? made(SHAPE(635), {TX(500)}) : (less(t_120769, Value(5.4), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295587[] = {Value(0.3), Value(0.16), ({ const Value t295588[] = {t_120769, Value(5.4), Value(6.2)}; call(G.st5_6477, undefined, t295588, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295587, uint32_t(3)); }), ({ const Value t295589[] = {Value((-0.42)), Value(0.06), ({ const Value t295590[] = {t_120769, Value(5.4), Value(6.2)}; call(G.st5_6477, undefined, t295590, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295589, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6531, undefined, t295586, uint32_t(5)); });
(void)({ const Value t295591 = p_120768; ({ const Value t295592[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17946)}; invoke(t295591, NM(61), SITE(200037), t295592, uint32_t(5)); }); });
{ double a2_120770 = 0.06;
for (; (a2_120770 < 2.3); (void)(a2_120770 = (a2_120770 + 0.24))) {
{
(void)({ const Value t295594 = p_120768; ({ const Value t295595[] = {listed({listed({Value(a2_120770), Value(0.0)}), listed({Value((a2_120770 + 0.14)), Value(0.0)}), listed({Value((a2_120770 + 0.14)), Value(0.82)}), listed({Value((a2_120770 + 0.07)), Value(0.92)}), listed({Value(a2_120770), Value(0.82)})}), TX(4165)}; invoke(t295594, NM(124), SITE(200038), t295595, uint32_t(2)); }); });
}
} }
for (Walk t295596(listed({Value(0.24), Value(0.64)})); t295596.next();) { Value y_120771 = t295596.now();
(void)({ const Value t295597 = p_120768; ({ const Value t295598[] = {Value(0.0), y_120771, Value(2.32), Value(0.07), TX(17947)}; invoke(t295597, NM(61), SITE(200039), t295598, uint32_t(5)); }); });
}
return undefined;
}
// function 188300
Value w22680(const Call& c) { (void)c;   const Value t_120838 = c.fn->held_()[0];  Value a2_120841 = c[0]; 
return Value(((less(t_120838, Value((num(a2_120841) - 0.25)), 1) && less(t_120838, add(a2_120841, Value(0.5)), 0)) ? (1.0 - ({ double t295818 = std::fabs((num(t_120838) - num(a2_120841))); (t295818 * (less(t_120838, a2_120841, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 188568
Value w22723(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120941 = c.fn->held_()[0]; const bool T6_120942 = truthy(c.fn->held_()[1]); const Value y02_120944 = c.fn->held_()[2]; const Value draw5_120943 = c.fn->held_()[3]; const Value big4_120945 = c.fn->held_()[4]; const double foot8_120948 = num(c.fn->held_()[5]); const Value bw_120946 = c.fn->held_()[6]; const Value bh_120947 = c.fn->held_()[7];  Value p_120958 = c[0]; Value t_120959 = c[1]; 
(void)({ const Value t296192 = p_120958; ({ const Value t296193[] = {Value(3.3), Value(0.0), Value(function(w22724, "", 1, {q2_120941, Value(T6_120942), y02_120944, draw5_120943, big4_120945, t_120959, Value(foot8_120948), bw_120946, bh_120947}, 2))}; invoke(t296192, NM(664), SITE(200238), t296193, uint32_t(3)); }); });
(void)({ const Value t296194[] = {p_120958, Value(4.75), TX(3051), ({ Obj* t296195 = object(3); t296195->put(NM(174), t_120959); t296195->put(NM(370), Value((-1.0))); copyInto(t296195, (T6_120942 ? ({ Obj* t296196 = object(2); t296196->put(NM(361), (less(t_120959, Value(3.0), 0) ? TX(1396) : TX(925))); copyInto(t296196, (less(t_120959, Value(3.0), 3) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296197[] = {Value(0.2), Value(0.52), ({ const Value t296198[] = {t_120959, Value(3.0), Value(3.5)}; call(G.st5_6477, undefined, t296198, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296197, uint32_t(3)); }), ({ const Value t296199[] = {Value((-0.22)), Value((-0.26)), ({ const Value t296200[] = {t_120959, Value(3.0), Value(3.5)}; call(G.st5_6477, undefined, t296200, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296199, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t296196}; }) : (less(t_120959, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t296201[] = {Value(((num(t_120959) - 2.4) / 2.0))}; call(G.clamp61_6521, undefined, t296201, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(635), {TX(1396)})))); Value{t296195}; })}; call(G.man2_6530, undefined, t296194, uint32_t(4)); });
(void)({ const Value t296202[] = {p_120958, Value(1.95), TX(3154), made(SHAPE(1200), {add(t_120959, Value(1.0)), TX(499)})}; call(G.man2_6530, undefined, t296202, uint32_t(4)); });
return undefined;
}
// over 188596
Value w22729(const Call& c) { (void)c;     Value p_120969 = c[0]; 
(void)({ const Value t296236 = p_120969; ({ const Value t296237[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1913), Value(0.015)}; invoke(t296236, NM(117), SITE(200254), t296237, uint32_t(3)); }); });
(void)({ const Value t296238 = p_120969; ({ const Value t296239[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t296238, NM(524), SITE(200255), t296239, uint32_t(5)); }); });
(void)({ const Value t296240 = p_120969; ({ const Value t296241[] = {Value(3.3), Value(1.94), Value(0.055), TX(18041), Value(0.0)}; invoke(t296240, NM(171), SITE(200256), t296241, uint32_t(5)); }); });
return undefined;
}
// trees2 189097
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p_121128 = c[0]; Value w_121129 = c[1]; Value y_121130 = c[2]; Value t296565 = c[3]; if (t296565.undef()) t296565 = TX(18106); Value c2_121131 = t296565; Value t296566 = c[4]; if (t296566.undef()) t296566 = Value(16.0); Value n3_121132 = t296566; 
{ double i_121133 = 0.0;
for (; less(Value(i_121133), n3_121132, 0); (i_121133 = (i_121133 + 1.0))) {
{
double r4_121134 = (0.22 + (0.2 * num(({ const Value t296568[] = {Value(5.0), Value(i_121133)}; call(G.hash_268, undefined, t296568, uint32_t(2)); }))));
(void)({ const Value t296569 = p_121128; ({ const Value t296570[] = {Value(((({ double t296572 = (i_121133 + 0.5); (t296572 + (0.4 * (num(({ const Value t296571[] = {Value(6.0), Value(i_121133)}; call(G.hash_268, undefined, t296571, uint32_t(2)); })) - 0.5))); }) / num(n3_121132)) * num(w_121129))), add(y_121130, Value((r4_121134 * 0.7))), Value(r4_121134), c2_121131, Value(0.0)}; invoke(t296569, NM(171), SITE(200489), t296570, uint32_t(5)); }); });
}
} }
(void)({ const Value t296573 = p_121128; ({ const Value t296574[] = {Value((-0.1)), Value((num(y_121130) - 0.2)), add(w_121129, Value(0.2)), Value(0.32), c2_121131, Value(0.0)}; invoke(t296573, NM(61), SITE(200490), t296574, uint32_t(6)); }); });
return undefined;
}
// function 189508
Value w22852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121395 = c[0]; 
(void)({ const Value t297190 = p2_121395; ({ const Value t297191[] = {Value(0.0), Value(0.0), Value(0.085), TX(17723), G.INK22_6575, Value(0.002)}; invoke(t297190, NM(171), SITE(200797), t297191, uint32_t(6)); }); });
(void)({ const Value t297192 = p2_121395; ({ const Value t297193[] = {Value(0.0), Value(0.0), Value(0.068), TX(17859), G.INK22_6575, Value(0.001)}; invoke(t297192, NM(171), SITE(200798), t297193, uint32_t(6)); }); });
(void)({ const Value t297194 = p2_121395; ({ const Value t297195[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4785), G.INK22_6575, Value(0.002)}; invoke(t297194, NM(61), SITE(200799), t297195, uint32_t(7)); }); });
(void)({ const Value t297196 = p2_121395; ({ const Value t297197[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17440), Value(0.0)}; invoke(t297196, NM(61), SITE(200800), t297197, uint32_t(6)); }); });
return undefined;
}
// railbroke 189927
Value w22928(const Call& c) { (void)c;      
return f6784(0.0);
}
// function 190421
Value w23002(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_121772 = c.fn->held_()[0];  Value p2_121773 = c[0]; 
(void)({ const Value t298398 = p2_121773; ({ const Value t298399[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18146), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t298398, NM(61), SITE(201315), t298399, uint32_t(8)); }); });
(void)({ const Value t298400[] = {p2_121773}; call(f3_121772, undefined, t298400, uint32_t(1)); });
return undefined;
}
// over 190514
Value w23028(const Call& c) { (void)c;     Value p_121849 = c[0]; 
return ({ const Value t298551 = p_121849; ({ const Value t298552[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t298551, NM(524), SITE(201386), t298552, uint32_t(5)); }); });
}
// over 191160
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value p_122280 = c[0]; Value t_122281 = c[1]; Value q3_122282 = c[2]; 
for (Walk t299602(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299602.next();) { const Value t299603 = listOf(t299602.now()); Value a2_122283 = element(t299603, 0.0); Value b_122284 = element(t299603, 1.0);
(void)({ const Value t299604 = p_122280; ({ const Value t299605[] = {a2_122283, Value((num(get(q3_122282, NM(542), SITE(201882))) * num(b_122284))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t299606[] = {Value((num(t_122281) * 13.0))}; call(G.sin12_6578, undefined, t299606, uint32_t(1)); })))))}; invoke(t299604, NM(524), SITE(201883), t299605, uint32_t(5)); }); });
}
return undefined;
}
// constructor 191418
Value w23203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122399 = c[0]; Value app_122400 = c[1]; 
(void)({ const Value t299945 = el2_122399; set(self, NM(605), t299945, SITE(202175)); t299945; });
(void)({ const Value t299946 = app_122400; set(self, NM(3851), t299946, SITE(202176)); t299946; });
Value h4_122401 = get(app_122400, NM(554), SITE(202177)); Value b_122402 = ({ const Value t299949 = ({ const Value t299947 = global(NM(5), SITE(202178)); ({ const Value t299948[] = {TX(17402)}; invoke(t299947, NM(41), SITE(202179), t299948, uint32_t(1)); }); }); set(self, NM(476), t299949, SITE(202180)); t299949; });
(void)({ const Value t299950 = h4_122401; set(self, NM(140), t299950, SITE(202181)); t299950; });
(void)({ const Value t299951 = TX(18617); set(b_122402, NM(2555), t299951, SITE(202182)); t299951; });
(void)({ const Value t299952 = TX(18618); set(b_122402, NM(108), t299952, SITE(202183)); t299952; });
(void)({ const Value t299954 = ({ const Value t299953[] = {app_122400, TX(18619), Value(0.62)}; construct(G.StoryArt_6641, t299953, uint32_t(3)); }); set(self, NM(1510), t299954, SITE(202184)); t299954; });
(void)({ const double t299955 = (-1.0); set(get(get(self, NM(1510), SITE(202185)), NM(476), SITE(202186)), NM(4452), Value(t299955), SITE(202187)); t299955; });
(void)({ const Value t299956 = b_122402; ({ const Value t299957[] = {get(get(self, NM(1510), SITE(202188)), NM(476), SITE(202189))}; invoke(t299956, NM(2554), SITE(202190), t299957, uint32_t(1)); }); });
(void)({ const Value t299959 = ({ const Value t299958[] = {app_122400, TX(18620), Value(0.4)}; construct(G.StoryArt_6641, t299958, uint32_t(3)); }); set(self, NM(4236), t299959, SITE(202191)); t299959; });
(void)({ const bool t299960 = true; set(get(self, NM(4236), SITE(202192)), NM(1820), Value(t299960), SITE(202193)); t299960; });
(void)({ const Value t299963 = ({ const Value t299961 = b_122402; ({ const Value t299962[] = {TX(13986)}; invoke(t299961, NM(2575), SITE(202194), t299962, uint32_t(1)); }); }); set(self, NM(107), t299963, SITE(202195)); t299963; });
(void)({ const Value t299966 = ({ const Value t299964 = b_122402; ({ const Value t299965[] = {TX(18621)}; invoke(t299964, NM(2575), SITE(202196), t299965, uint32_t(1)); }); }); set(self, NM(2323), t299966, SITE(202197)); t299966; });
(void)({ const Value t299969 = ({ const Value t299967 = b_122402; ({ const Value t299968[] = {TX(18622)}; invoke(t299967, NM(2575), SITE(202198), t299968, uint32_t(1)); }); }); set(self, NM(191), t299969, SITE(202199)); t299969; });
(void)({ const Value t299972 = ({ const Value t299970 = b_122402; ({ const Value t299971[] = {TX(18623)}; invoke(t299970, NM(2575), SITE(202200), t299971, uint32_t(1)); }); }); set(self, NM(7), t299972, SITE(202201)); t299972; });
(void)({ const Value t299973 = b_122402; ({ const Value t299974[] = {TX(4713), Value(function(w23204, "", 1, {self}, 2))}; invoke(t299973, NM(2561), SITE(202202), t299974, uint32_t(2)); }); });
return self;
}
// wood4 191793
Value w23279(const Call& c) { Globals& G = *now_; (void)c;     Value p_122614 = c[0]; Value a2_122615 = c[1]; Value b_122616 = c[2]; Value y_122617 = c[3]; Value c2_122618 = c[4]; Value n3_122619 = c[5]; Value t300642 = c[6]; if (t300642.undef()) t300642 = Value(1.0); Value s2_122620 = t300642; Value t300643 = c[7]; if (t300643.undef()) t300643 = Value(5.0); Value seed2_122621 = t300643; 
{ double i_122622 = 0.0;
for (; less(Value(i_122622), n3_122619, 0); (i_122622 = (i_122622 + 1.0))) {
{
double r4_122623 = ((0.2 + (0.18 * num(({ const Value t300645[] = {seed2_122621, Value(i_122622)}; call(G.hash_268, undefined, t300645, uint32_t(2)); })))) * num(s2_122620)); Value x_122624 = ({ const Value t300646[] = {a2_122615, b_122616, Value((({ double t300648 = (i_122622 + 0.5); (t300648 + (0.5 * (num(({ const Value t300647[] = {add(seed2_122621, Value(1.0)), Value(i_122622)}; call(G.hash_268, undefined, t300647, uint32_t(2)); })) - 0.5))); }) / num(n3_122619)))}; call(G.mix39_6660, undefined, t300646, uint32_t(3)); });
(void)({ const Value t300649 = p_122614; ({ const Value t300650[] = {x_122624, add(y_122617, Value((r4_122623 * 0.6))), Value(r4_122623), (truthy(({ const Value t300652 = global(NM(122), SITE(202907)); ({ const Value t300653[] = {c2_122618}; invoke(t300652, NM(785), SITE(202908), t300653, uint32_t(1)); }); })) ? element(c2_122618, ({ double t300651 = i_122622; Jmod(t300651, num(lengthOf(c2_122618, SITE(202906)))); })) : c2_122618), Value(0.0)}; invoke(t300649, NM(171), SITE(202909), t300650, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 192089
Value w23331(const Call& c) { Globals& G = *now_; (void)c;   const double X_122837 = num(c.fn->held_()[0]); const double W9_122836 = num(c.fn->held_()[1]);  Value p_122838 = c[0]; 
(void)({ const Value t301089[] = {p_122838, Value((X_122837 + 0.1))}; call(G.line8_6700, undefined, t301089, uint32_t(2)); });
(void)({ const Value t301090[] = {p_122838, Value((X_122837 - 0.25)), Value((W9_122836 - 0.2)), Value(2.75), TX(18832)}; call(G.gantry_6702, undefined, t301090, uint32_t(5)); });
return undefined;
}
// quit 192192
Value w23353(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122894 = c[0]; 
Value W9_122895 = ({ const Value t301197[] = {q2_122894, Value(9.2)}; call(G.fit4_6706, undefined, t301197, uint32_t(2)); }); double c2_122896 = (1.3 + (num(({ const Value t301198[] = {get(q2_122894, NM(1062), SITE(203121))}; call(G.long3_6532, undefined, t301198, uint32_t(1)); })) / 2.0)); Value e_122897 = add(Value(1.3), ({ const Value t301199[] = {get(q2_122894, NM(1062), SITE(203122))}; call(G.long3_6532, undefined, t301199, uint32_t(1)); }));
return ({ const Value t301200[] = {q2_122894, W9_122895, made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.3), TX(5030), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23354, "back", 1, {}, 2)), Value(function(w23355, "live", 2, {q2_122894, W9_122895, Value(c2_122896), e_122897}, 2))})}; call(G.base10_6709, undefined, t301200, uint32_t(3)); });
}
// function 192236
Value w23363(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122905 = c.fn->held_()[0];  Value p2_122927 = c[0]; 
return ({ const Value t301262[] = {p2_122927, get(q2_122905, NM(1062), SITE(203146)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6534, undefined, t301262, uint32_t(6)); });
}
// function 193062
Value w23536(const Call& c) { (void)c;   const Value enter2_123276 = c.fn->held_()[0];  Value c2_123279 = c[0]; 
return Value(!equal(c2_123279, enter2_123276));
}
// function 193143
Value w23569(const Call& c) { (void)c;     Value q2_123364 = c[0]; 
return glue({TX(19080), get(q2_123364, NM(81), SITE(204770)), TX(19081)});
}
// lampDown 194632
Value w23768(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6902, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t304325 = 1.0; set(G.lamps3_6901, NM(227), Value(t304325), SITE(206138)); t304325; });
}
return undefined;
}
// atLine 194893
Value w23826(const Call& c) { Globals& G = *now_; (void)c;     Value e_123711 = c[0]; 
Value r4_123712 = (((equal(get(G.S43_6763, NM(603), SITE(206344)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(206345)), TX(52))) && !truthy(({ const Value t304541 = e_123711; ({ const Value t304542[] = {TX(19260)}; invoke(t304541, NM(2603), SITE(206346), t304542, uint32_t(1)); }); }))) ? ({ const Value t304540 = ({ const Value t304539[] = {TX(5057)}; call(G.__6736, undefined, t304539, uint32_t(1)); }); invoke(t304540, NM(11), SITE(206343), nullptr, uint32_t(0)); }) : null);
(void)({ Value t304546 = get(e_123711, NM(22), SITE(206350)); ({ const Value t304545 = ({ const Value t304543 = get(get(e_123711, NM(22), SITE(206347)), NM(4493), SITE(206348)); ({ const Value t304544[] = {regex(TX(19261), "g"), TX(2)}; invoke(t304543, NM(1654), SITE(206349), t304544, uint32_t(2)); }); }); set(t304546, NM(4493), t304545, SITE(206351)); t304545; }); });
if (truthy(({ Value t304548; t304548 = ({ const Value t304549 = r4_123712; if (t304549.none()) goto L304547; get(t304549, NM(29), SITE(206352)); }); L304547: t304548; }))) {
{
(void)({ Value t304552 = get(e_123711, NM(22), SITE(206355)); ({ const Value t304551 = add(Value(Jround(num(({ Value t304550 = get(r4_123712, NM(12), SITE(206353)); add(t304550, Value((num(get(r4_123712, NM(29), SITE(206354))) / 2.0))); })))), TX(8)); set(t304552, NM(12), t304551, SITE(206356)); t304551; }); });
(void)({ const Value t304553 = TX(307); set(get(e_123711, NM(22), SITE(206357)), NM(13), t304553, SITE(206358)); t304553; });
(void)({ Value t304556 = get(e_123711, NM(22), SITE(206361)); ({ const Value t304555 = add(Value(Jround((({ Value t304554 = global(NM(10), SITE(206359)); (num(t304554) - num(get(r4_123712, NM(2081), SITE(206360)))); }) + 1.0))), TX(8)); set(t304556, NM(2081), t304555, SITE(206362)); t304555; }); });
}
}
return undefined;
}
// function 195153
Value w23851(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
(void)({ const Value t304733[] = {({ const Value t304736 = ({ Value t304734 = G.BOXES4_6973; element(t304734, get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(476), SITE(206553))); }); truthy(t304736) ? t304736 : ({ Value t304735 = G.AUTOS_6974; element(t304735, get(call(G.ruled2_6847, undefined, nullptr, uint32_t(0)), NM(1487), SITE(206554))); }); })}; call(G.spellOut_6975, undefined, t304733, uint32_t(1)); });
return undefined;
}
// doing 195408
Value w23933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123881 = c[0]; 
return ({ Arr* t305196 = array(2); spread(t305196, ({ const Value t305199 = ({ const Value t305197 = G.ACTIONS_5585; ({ const Value t305198[] = {Value(function(w23934, "", 1, {c2_123881}, 2))}; invoke(t305197, NM(70), SITE(206957), t305198, uint32_t(1)); }); }); ({ const Value t305200[] = {Value(function(w23935, "", 1, {}, 2))}; invoke(t305199, NM(16), SITE(206958), t305200, uint32_t(1)); }); })); spread(t305196, ({ const Value t305203 = ({ const Value t305201 = G.ACTIONS_5585; ({ const Value t305202[] = {Value(function(w23936, "", 1, {c2_123881}, 2))}; invoke(t305201, NM(70), SITE(206959), t305202, uint32_t(1)); }); }); ({ const Value t305204[] = {Value(function(w23937, "", 1, {}, 2))}; invoke(t305203, NM(16), SITE(206960), t305204, uint32_t(1)); }); })); Value{t305196}; });
}
// padPut 195490
Value w23967(const Call& c) { Globals& G = *now_; (void)c;     Value o_123935 = c[0]; 
Value c2_123936 = ({ Obj* t305408 = object(3); copyInto(t305408, ({ const Value t305409 = G.store4_5146; ({ const Value t305410[] = {TX(31), Value(object())}; invoke(t305409, NM(75), SITE(207113), t305410, uint32_t(2)); }); })); copyInto(t305408, o_123935); t305408->put(NM(296), Value(4.0)); Value{t305408}; }); Value base11_123937 = ({ const Value t305411[] = {get(c2_123936, NM(2613), SITE(207114)), ({ const Value t305412[] = {c2_123936}; call(G.feet3_7051, undefined, t305412, uint32_t(1)); })}; call(G.layout3_5595, undefined, t305411, uint32_t(2)); });
if (truthy(get(c2_123936, NM(16), SITE(207115)))) {
(void)({ const Value t305419 = ({ const Value t305413 = global(NM(50), SITE(207116)); ({ const Value t305414[] = {({ const Value t305417 = ({ const Value t305415 = global(NM(50), SITE(207117)); ({ const Value t305416[] = {get(c2_123936, NM(16), SITE(207118))}; invoke(t305415, NM(71), SITE(207119), t305416, uint32_t(1)); }); }); ({ const Value t305418[] = {Value(function(w23968, "", 1, {base11_123937}, 2))}; invoke(t305417, NM(70), SITE(207120), t305418, uint32_t(1)); }); })}; invoke(t305413, NM(1380), SITE(207121), t305414, uint32_t(1)); }); }); set(c2_123936, NM(16), t305419, SITE(207122)); t305419; });
}
(void)({ const Value t305420 = G.store4_5146; ({ const Value t305421[] = {TX(31), c2_123936}; invoke(t305420, NM(76), SITE(207123), t305421, uint32_t(2)); }); });
(void)f6896();
return undefined;
}
// function 195556
Value w23982(const Call& c) { Globals& G = *now_; (void)c;     Value k_123950 = c[0]; 
return ({ const Value t305483 = ({ const Value t305480 = G.SKYSET_7056; ({ const Value t305481[] = {k_123950}; invoke(t305480, NM(443), SITE(207156), t305481, uint32_t(1)); }); }); truthy(t305483) ? t305483 : Value(({ Value t305482 = element(get(G.tour_7080, NM(76), SITE(207157)), k_123950); equal(t305482, element(G.TOUR_5544, k_123950)); })); });
}
// levelName 196166
Value w24059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306003[] = {get(G.S43_6763, NM(702), SITE(207601)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t306003, uint32_t(2)); });
}
// tour 196177
Value w24062(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7080;
}
// close 196189
Value w24082(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306048 = G.host4_6744; ({ const Value t306049[] = {null}; invoke(t306048, NM(1499), SITE(207656), t306049, uint32_t(1)); }); });
(void)({ const Value t306050 = G.runs4_7088; ({ const Value t306051[] = {null}; invoke(t306050, NM(2183), SITE(207657), t306051, uint32_t(1)); }); });
return undefined;
}
// coursesIn 196206
Value w24090(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124044 = c[0]; 
return ({ const Value t306073 = G.COURSES_5284; ({ const Value t306074[] = {Value(function(w24091, "", 1, {n3_124044}, 2))}; invoke(t306073, NM(70), SITE(207679), t306074, uint32_t(1)); }); });
}
// function 196615
Value w24141(const Call& c) { (void)c;     Value e_124122 = c[0]; 
return Value(!truthy(({ const Value t306418 = e_124122; ({ const Value t306419[] = {TX(5203)}; invoke(t306418, NM(2603), SITE(207958), t306419, uint32_t(1)); }); })));
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)w547, "germanyview.js:109 function"},
{(const void*)f559, "germanchurches.js:49 h4"},
{(const void*)f572, "germanydom.js:38 modern"},
{(const void*)w608, "window.js:7 goods"},
{(const void*)w714, "road.js:143 function"},
{(const void*)w723, "road.js:161 function"},
{(const void*)f762, "road.js:42 joints"},
{(const void*)w766, "road.js:43 function"},
{(const void*)f887, "roadkit.js:54 postsIn"},
{(const void*)f934, "figure.js:153 hand7"},
{(const void*)w965, "figure.js:200 function"},
{(const void*)w985, "figure.js:208 camera"},
{(const void*)w1026, "figure.js:212 ticket"},
{(const void*)w1095, "fauna.js:216 function"},
{(const void*)f1154, "nature.js:20 tame"}, {(const void*)w1154, "nature.js:20 tame"},
{(const void*)f1226, "roadstop.js:19 run9"},
{(const void*)f1311, "restplace.js:75 house"}, {(const void*)w1311, "restplace.js:75 house"},
{(const void*)w1459, "stationlocal.js:128 function"},
{(const void*)w1466, "stationlocal.js:134 function"},
{(const void*)g1467, "stationlocal.js:134 function"}, {(const void*)w1467, "stationlocal.js:134 function"},
{(const void*)w1486, "stationlocal.js:149 function"},
{(const void*)w1490, "stationlocal.js:149 function"},
{(const void*)w1542, "stationwild.js:19 function"},
{(const void*)w1590, "stationwild.js:39 function"},
{(const void*)g1715, "stationrest.js:62 function"}, {(const void*)w1715, "stationrest.js:62 function"},
{(const void*)g1801, "stationplays.js:23 sniff"}, {(const void*)w1801, "stationplays.js:23 sniff"},
{(const void*)w1833, "stationmoon.js:17 function"},
{(const void*)f1989, "clouds.js:231 unlike3"},
{(const void*)w2173, "roadpaint.js:73 function"},
{(const void*)f2273, "roadview.js:273 at19"},
{(const void*)w2328, "roadview.js:432 function"},
{(const void*)f2446, "roadview.js:651 h5"}, {(const void*)w2446, "roadview.js:651 h5"},
{(const void*)f2475, "roadview.js:731 zf"}, {(const void*)w2475, "roadview.js:731 zf"},
{(const void*)f2739, "alpsland.js:51 gab"},
{(const void*)f2858, "nevadaland.js:89 area6"},
{(const void*)f2923, "nevadacanyon.js:59 r4"},
{(const void*)w2994, "africalittles.js:106 function"},
{(const void*)w3135, "asiaview.js:202 function"},
{(const void*)w3145, "asiaview.js:429 function"},
{(const void*)f3151, "asiaview.js:452 cables"},
{(const void*)w3170, "asiaplaces.js:57 function"},
{(const void*)w3215, "africaplaces.js:42 function"},
{(const void*)f3232, "africaplaces.js:84 medinahouse"}, {(const void*)w3232, "africaplaces.js:84 medinahouse"},
{(const void*)f3272, "floridaview.js:90 lev"},
{(const void*)w3300, "floridaview.js:316 function"},
{(const void*)w3308, "floridaview.js:331 function"},
{(const void*)w3388, "moonlock.js:62 function"},
{(const void*)w3389, "moonlock.js:62 function"},
{(const void*)f3456, "mooncity.js:95 P15"}, {(const void*)w3456, "mooncity.js:95 P15"},
{(const void*)f3514, "mooncity.js:136 drill"}, {(const void*)w3514, "mooncity.js:136 drill"},
{(const void*)f3656, "moonlockview.js:93 sill2"},
{(const void*)f3763, "japankit.js:155 run9"},
{(const void*)w3804, "japantokyo.js:58 function"},
{(const void*)f3813, "japantokyo.js:77 half6"},
{(const void*)f3866, "japantokyo.js:174 hh"},
{(const void*)f3878, "japantokyo.js:185 greenboard"},
{(const void*)f3921, "japantowns.js:22 gate2"},
{(const void*)f3927, "japantowns.js:29 r4"},
{(const void*)f3939, "japantowns.js:45 bathhouse"},
{(const void*)f3986, "japanplaces.js:8 farm"},
{(const void*)w4146, "earth.js:77 function"},
{(const void*)w4197, "earth.js:133 function"},
{(const void*)w4252, "stand.js:29 function"},
{(const void*)w4363, "gallery.js:21 function"},
{(const void*)w4412, "borewall.js:47 function"},
{(const void*)w4487, "sites.js:350 function"},
{(const void*)f4531, "canyon.js:39 r4"},
{(const void*)w4580, "form3.js:39 function"},
{(const void*)w4581, "form3.js:39 function"},
{(const void*)f4617, "form3.js:113 clip2"},
{(const void*)w4811, "cast.js:50 function"},
{(const void*)w4820, "meet.js:10 across"},
{(const void*)w4824, "meet.js:10 blind"},
{(const void*)f4854, "meet.js:19 box11"},
{(const void*)f4938, "tokyo.js:24 mast4"},
{(const void*)f4959, "cliffs.js:5 cliffs"},
{(const void*)f5038, "skin.js:30 fade"},
{(const void*)w5077, "solid.js:24 function"},
{(const void*)w5174, "solid.js:84 function"},
{(const void*)w5183, "solid.js:88 function"},
{(const void*)w5408, "garage.js:12 function"},
{(const void*)f5469, "board.js:17 bend3"},
{(const void*)f5501, "board.js:80 path4"},
{(const void*)w5520, "board.js:140 function"},
{(const void*)f5533, "fed.js:12 carry"},
{(const void*)w5576, "builder.js:111 function"},
{(const void*)f5603, "builder.js:15 dream2"},
{(const void*)w5816, "career.js:392 function"},
{(const void*)w5821, "career.js:415 function"},
{(const void*)w5827, "career.js:423 function"},
{(const void*)w5835, "career.js:427 function"},
{(const void*)w5851, "career.js:508 function"},
{(const void*)f5946, "career.js:891 winter2"},
{(const void*)w6051, "shoprudy.js:35 function"},
{(const void*)w6132, "shopunder.js:39 function"},
{(const void*)w6192, "shopollie.js:94 function"},
{(const void*)w6360, "shopshed.js:123 function"},
{(const void*)w6428, "shopshed.js:219 function"},
{(const void*)w6435, "shopshed.js:224 view"},
{(const void*)w6465, "shopshed.js:254 fx"},
{(const void*)w6599, "shopacts.js:84 function"},
{(const void*)w6607, "shopacts.js:91 function"},
{(const void*)f6678, "shopdeal.js:63 round13"},
{(const void*)w6696, "shopdeal.js:100 function"},
{(const void*)w6701, "shopdeal.js:100 function"},
{(const void*)w6743, "shopbig.js:52 at"},
{(const void*)w6754, "shopbig.js:72 function"},
{(const void*)w6892, "main.js:612 function"},
{(const void*)f7141, "draw.js:363 val"},
{(const void*)w7186, "dials2.js:68 back"},
{(const void*)f7205, "dials2.js:129 paper2"},
{(const void*)w7215, "dials2.js:159 live"},
{(const void*)w7289, "dials2.js:345 back"},
{(const void*)w7293, "dials2.js:353 function"},
{(const void*)w7348, "swaps.js:420 function"},
{(const void*)w7353, "dials.js:25 heat"},
{(const void*)f7368, "dials.js:51 Y"},
{(const void*)w7376, "dials.js:73 function"},
{(const void*)w7473, "dials.js:237 live"},
{(const void*)w7596, "dials.js:445 cell"},
{(const void*)w7598, "dials.js:446 live"},
{(const void*)w7622, "dials.js:500 squat"},
{(const void*)w7693, "clocks.js:61 on"},
{(const void*)w7731, "clocks.js:215 function"},
{(const void*)w7754, "clocks.js:243 angle"},
{(const void*)w7828, "report.js:37 function"},
{(const void*)w7836, "report.js:46 function"},
{(const void*)w7885, "roadshape.js:16 blend2"},
{(const void*)w7906, "motion.js:31 soften"},
{(const void*)w8013, "loads.js:34 function"},
{(const void*)w8133, "traffic.js:141 lid"},
{(const void*)w8221, "traffic.js:294 function"},
{(const void*)w8241, "traffic.js:345 nose"},
{(const void*)w8254, "traffic.js:366 first"},
{(const void*)w8264, "traffic.js:400 face"},
{(const void*)w8390, "traffic.js:610 nose"},
{(const void*)w8554, "bones.js:7 two2"},
{(const void*)w8586, "dusk.js:18 sitting"},
{(const void*)w8722, "young.js:28 stalks"},
{(const void*)w8787, "young.js:644 dash"},
{(const void*)w8817, "bikes.js:97 function"},
{(const void*)w8822, "bikes.js:103 rear"},
{(const void*)w8930, "icons.js:27 rim2"},
{(const void*)w8964, "icons.js:426 bonnet"},
{(const void*)f8967, "icons.js:442 s2"},
{(const void*)w8972, "icons.js:498 dash"},
{(const void*)w8974, "icons.js:520 rear"},
{(const void*)w9033, "cars3.js:283 rear"},
{(const void*)w9072, "cars2.js:179 function"},
{(const void*)w9107, "groupc.js:13 function"},
{(const void*)w9112, "groupc.js:54 bonnet"},
{(const void*)f9137, "hoods.js:18 row9"},
{(const void*)w9181, "hoods.js:87 draw"},
{(const void*)w9183, "hoods.js:87 function"},
{(const void*)w9239, "room.js:43 felt"},
{(const void*)w9381, "peoples.js:21 na"},
{(const void*)w9385, "peoples.js:21 gr"},
{(const void*)w9408, "townfolk.js:29 placeNear"},
{(const void*)w9582, "germanyview.js:5 function"},
{(const void*)w10147, "germanyregions.js:58 species"},
{(const void*)w10246, "road.js:7 dice2"},
{(const void*)w10254, "road.js:246 clock2"},
{(const void*)w10359, "roadhorn.js:26 yard"},
{(const void*)w10551, "roadhand.js:44 waits_"},
{(const void*)w10604, "roadround.js:10 side"},
{(const void*)w10612, "roadround.js:36 ours"},
{(const void*)w10660, "traffic.js:36 thin"},
{(const void*)w10767, "roadage.js:59 function"},
{(const void*)f10791, "roadage.js:90 near15"}, {(const void*)w10791, "roadage.js:90 near15"},
{(const void*)w10827, "roadage.js:146 function"},
{(const void*)w10847, "roadage.js:170 loose"},
{(const void*)w10898, "figure.js:46 sittalk"},
{(const void*)w11044, "roadbeasts.js:33 reach3"},
{(const void*)w11099, "roadside.js:98 verge"},
{(const void*)w11156, "stationroom.js:24 step"},
{(const void*)g11389, "stationplays.js:90 function"}, {(const void*)w11389, "stationplays.js:90 function"},
{(const void*)w11480, "stationlife.js:46 moved"},
{(const void*)w11534, "stationlife.js:112 step"},
{(const void*)w11790, "shopthings.js:1 boxjack"},
{(const void*)w11841, "cloudpaint.js:10 function"},
{(const void*)w11890, "cloudpaint.js:184 function"},
{(const void*)w11970, "weather.js:90 begin"},
{(const void*)w11973, "weather.js:92 course"},
{(const void*)w12032, "wild.js:58 washing"},
{(const void*)w12036, "wild.js:67 barrel"},
{(const void*)w12104, "weatherview.js:51 sky"},
{(const void*)w12132, "weatherview.js:104 flood"},
{(const void*)w12246, "shopthings.js:128 function"},
{(const void*)w12270, "shopwrecks.js:6 function"},
{(const void*)w12304, "shopwrecks.js:101 ridge2"},
{(const void*)w12326, "crops.js:15 mixc2"},
{(const void*)w12439, "stills.js:12 kept8"},
{(const void*)w12454, "roadview.js:60 gorgeAt"},
{(const void*)w12457, "roadview.js:65 valley"},
{(const void*)w12716, "alpsregions.js:36 species"},
{(const void*)w12729, "alpslittles.js:4 one6"},
{(const void*)w12768, "alpslittles.js:68 postbus"},
{(const void*)w12894, "nevadaview.js:221 drivein"},
{(const void*)w13076, "nevadaregions.js:45 species"},
{(const void*)w13090, "nevadacanyon.js:29 share4"},
{(const void*)w13262, "nevadalittles.js:11 shore3"},
{(const void*)w13311, "nevadalittles.js:72 movieset"},
{(const void*)w13329, "nevadalittles.js:96 hoops"},
{(const void*)w13340, "nevadalittles.js:107 swimmers"},
{(const void*)w13379, "nevadalittles.js:151 blast"},
{(const void*)f13443, "nevadacity.js:65 at19"},
{(const void*)f13460, "nevadacity.js:101 wing4"},
{(const void*)w13543, "africaplants.js:35 function"},
{(const void*)w13544, "africaplants.js:35 jacaranda"},
{(const void*)w13570, "africahouses.js:57 goats"},
{(const void*)w13612, "africalittles.js:44 each"},
{(const void*)w13704, "africaview.js:30 function"},
{(const void*)f13743, "africaview.js:64 top3"},
{(const void*)w13796, "stalls.js:22 function"},
{(const void*)w13800, "stalls.js:22 function"},
{(const void*)w13819, "africamarket.js:13 function"},
{(const void*)w13854, "africamarket.js:40 function"},
{(const void*)w13918, "asiaview.js:50 function"},
{(const void*)w13937, "asiaview.js:65 banyan"},
{(const void*)w14011, "asiaview.js:331 function"},
{(const void*)w14164, "asiaplaces.js:216 function"},
{(const void*)w14190, "asiaplaces.js:258 B4"},
{(const void*)w14286, "africaplaces.js:198 strawhat"},
{(const void*)w14312, "africaplaces.js:231 function"},
{(const void*)w14333, "africa.js:20 stream2"},
{(const void*)w14424, "asiabazaar.js:40 room3"},
{(const void*)w14446, "asiabazaar.js:71 wat"},
{(const void*)w14486, "asia.js:44 species"},
{(const void*)w14510, "asia.js:156 function"},
{(const void*)w14706, "floridaplaces.js:7 PT3"},
{(const void*)w14733, "floridaplaces.js:45 function"},
{(const void*)f14787, "floridaplaces.js:197 edge7"},
{(const void*)w14861, "floridaplaces.js:270 shellpickers"},
{(const void*)w14939, "florida.js:41 function"},
{(const void*)w14981, "florida.js:153 function"},
{(const void*)w15092, "moontown.js:19 nameAt"},
{(const void*)f15103, "moontown.js:43 man4"},
{(const void*)w15127, "moontown.js:66 boat"},
{(const void*)w15139, "moontown.js:81 wash"},
{(const void*)w15220, "mooncity.js:127 paint"},
{(const void*)f15317, "moonsights.js:15 shell5"},
{(const void*)w15418, "dreamview.js:128 drillhole"},
{(const void*)w15448, "dream.js:6 S18"},
{(const void*)w15450, "dream.js:11 upTo"},
{(const void*)w15546, "japankit.js:121 placeOf"},
{(const void*)w15635, "japanplaces.js:12 line5"},
{(const void*)w15669, "japanplaces.js:45 kiln"},
{(const void*)w15676, "japanplaces.js:55 flowerfield"},
{(const void*)w15731, "japanlittles.js:18 function"},
{(const void*)w15844, "japanlittles.js:140 photographers"},
{(const void*)w15889, "japan.js:4 eve4"},
{(const void*)w15932, "japan.js:129 function"},
{(const void*)w15960, "track.js:58 room_"},
{(const void*)w15961, "track.js:60 near"},
{(const void*)w16085, "roofs.js:6 dim6"},
{(const void*)w16086, "roofs.js:7 strut"},
{(const void*)f16087, "roofs.js:7 e"},
{(const void*)w16088, "roofs.js:9 soffit"},
{(const void*)w16095, "roofs.js:26 function"},
{(const void*)w16113, "roofs.js:64 swept"},
{(const void*)f16177, "rails.js:30 W9"},
{(const void*)w16186, "rails.js:55 constructor"},
{(const void*)w16289, "sites.js:109 tractor"},
{(const void*)w16355, "sites.js:213 build"},
{(const void*)w16358, "sites.js:216 function"},
{(const void*)w16362, "sites.js:228 function"},
{(const void*)w16502, "moon.js:56 function"},
{(const void*)f16597, "moon.js:135 U2"},
{(const void*)w16628, "moon.js:155 function"},
{(const void*)w16877, "skyline.js:8 asia"},
{(const void*)w16887, "scene.js:11 outer"},
{(const void*)w16981, "scene.js:177 function"},
{(const void*)w17012, "scene.js:204 x"},
{(const void*)w17170, "scene.js:365 function"},
{(const void*)w17185, "scene.js:377 function"},
{(const void*)w17207, "scene.js:412 drape"},
{(const void*)w17331, "solid.js:167 stand7"},
{(const void*)w17360, "out.js:22 function"},
{(const void*)w17365, "out.js:29 function"},
{(const void*)w17431, "mirror.js:10 constructor"},
{(const void*)w17486, "herd.js:42 function"},
{(const void*)w17533, "moonview.js:93 glows"},
{(const void*)w17575, "rubber.js:9 lift"},
{(const void*)w17583, "marks.js:6 share8"},
{(const void*)w17587, "others.js:10 dumb"},
{(const void*)w17957, "scene.js:261 flatDrop"},
{(const void*)w18164, "strip.js:17 busy"},
{(const void*)w18184, "strip.js:47 flat12"},
{(const void*)w18248, "profile.js:20 paste"},
{(const void*)w18324, "together.js:9 coatOf"},
{(const void*)w18513, "crowd.js:63 on"},
{(const void*)w18740, "surroundlife.js:144 function"},
{(const void*)w18796, "surroundlife.js:200 function"},
{(const void*)w18968, "surround.js:164 function"},
{(const void*)w19092, "station.js:92 pump"},
{(const void*)w19260, "announcer.js:82 function"},
{(const void*)w19385, "venue.js:7 function"},
{(const void*)w19463, "venue.js:128 function"},
{(const void*)w19509, "board.js:9 clamp27"},
{(const void*)w19607, "cast.js:10 air"},
{(const void*)w19612, "heard.js:8 one"},
{(const void*)w19642, "reins.js:36 knock"},
{(const void*)w19708, "tour.js:74 warm"},
{(const void*)w19816, "tour.js:305 function"},
{(const void*)w20007, "heat.js:39 function"},
{(const void*)w20094, "story.js:115 only"},
{(const void*)w20142, "story.js:209 then"},
{(const void*)w20145, "story.js:212 none"},
{(const void*)w20193, "story.js:285 tease"},
{(const void*)w20246, "story.js:371 log"},
{(const void*)w20363, "career.js:81 The"},
{(const void*)w20444, "career.js:276 nameOf2"},
{(const void*)w20613, "career.js:555 testdrive"},
{(const void*)w20778, "career.js:956 cond"},
{(const void*)w20828, "career.js:1009 function"},
{(const void*)w20883, "career.js:1036 rented"},
{(const void*)w20891, "career.js:1044 function"},
{(const void*)w20960, "careerrun.js:30 way"},
{(const void*)w20966, "careerrun.js:37 function"},
{(const void*)w21009, "careerrun.js:128 function"},
{(const void*)w21101, "shopmarta.js:32 function"},
{(const void*)w21139, "shopway.js:22 do"},
{(const void*)w21149, "shopollie.js:1 DECK"},
{(const void*)w21209, "shopollie.js:37 function"},
{(const void*)w21242, "shopollie.js:102 function"},
{(const void*)w21362, "shophome.js:1 homeOf"},
{(const void*)w21501, "shophome.js:98 function"},
{(const void*)w21618, "shopshed.js:80 key"},
{(const void*)w21662, "shopshed.js:115 truth"},
{(const void*)w21666, "shopshed.js:116 play"},
{(const void*)w21686, "shopshed.js:181 glitter"},
{(const void*)w21840, "shoplife.js:49 function"},
{(const void*)w21913, "shopsound.js:31 function"},
{(const void*)w21984, "shop.js:59 function"},
{(const void*)w21986, "shop.js:59 function"},
{(const void*)w22000, "shop.js:77 draw"},
{(const void*)f22004, "shop.js:83 layer"},
{(const void*)w22135, "shopdeal.js:83 over23"},
{(const void*)f22162, "shopbig.js:57 f3"},
{(const void*)w22170, "shopbig.js:62 late"},
{(const void*)w22198, "shopfilm.js:43 function"},
{(const void*)w22509, "lastweek.js:52 function"},
{(const void*)w22556, "weekcard.js:49 function"},
{(const void*)w22652, "weekcard.js:133 live"},
{(const void*)w22680, "weekcard.js:150 function"},
{(const void*)w22723, "weekcard.js:182 live"},
{(const void*)w22729, "weekcard.js:184 over"},
{(const void*)w22778, "storyart.js:22 trees2"},
{(const void*)w22852, "storyart.js:91 function"},
{(const void*)w22928, "storyart.js:125 railbroke"},
{(const void*)w23002, "storyart.js:168 function"},
{(const void*)w23028, "storyart.js:181 over"},
{(const void*)w23165, "storyart.js:229 over"},
{(const void*)w23203, "storyview.js:26 constructor"},
{(const void*)w23279, "roadcards.js:25 wood4"},
{(const void*)w23331, "roadcards.js:68 back"},
{(const void*)w23353, "roadcards.js:82 quit"},
{(const void*)w23363, "roadcards.js:89 function"},
{(const void*)w23536, "careerview.js:206 function"},
{(const void*)w23569, "careerview.js:247 function"},
{(const void*)w23768, "main.js:287 lampDown"},
{(const void*)w23826, "main.js:320 atLine"},
{(const void*)w23851, "main.js:352 function"},
{(const void*)w23933, "main.js:434 doing"},
{(const void*)w23967, "main.js:460 padPut"},
{(const void*)w23982, "main.js:473 function"},
{(const void*)w24059, "main.js:547 levelName"},
{(const void*)w24062, "main.js:551 tour"},
{(const void*)w24082, "main.js:552 close"},
{(const void*)w24090, "main.js:556 coursesIn"},
{(const void*)w24141, "main.js:620 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
