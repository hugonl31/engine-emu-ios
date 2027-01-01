#include "game.hpp"
// bump 11419
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9307 = c[0]; Value y02_9308 = c[1]; Value y12_9309 = c[2]; Value kind3_9310 = c[3]; Value w_9311 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9311) - 3.0)); Value w0_9312 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9313 = t1020; 
Value d_9314 = ({ const Value t1021[] = {y02_9308, w0_9312, y12_9309, w_9311, Value(Jmin(4.0, ((num(y12_9309) - num(y02_9308)) / 3.0))), Value(0.0), b_9313}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9310)); Value lo_9315 = element(t1022, 0.0); Value hi_9316 = element(t1022, 1.0);
if (!equal(kind3_9310, TX(120))) {
(void)({ const Value t1023 = P15_9307; ({ const Value t1024[] = {d_9314, lo_9315}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9307; ({ const Value t1026[] = {d_9314, y02_9308, add(y12_9309, b_9313), (equal(kind3_9310, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9316, Value(0.9)}), listed({Value(0.8), hi_9316, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9316, Value(0.0)}), listed({Value(1.0), hi_9316, Value((equal(kind3_9310, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9310, TX(120))) {
(void)({ const Value t1027 = P15_9307; ({ const Value t1028[] = {d_9314, Value((-num(w_9311))), w_9311, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9307; ({ const Value t1030[] = {d_9314, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// S44 15398
double f143(double v_9548, double s2_9543) { 
return (v_9548 * s2_9543);
}
// ring7 19877
Value f201(Value S44_10043, Value m3_10044) { Globals& G = *now_; 
Value q2_10045 = (less(m3_10044, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10043, m3_10044}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10043); double e_10046 = (num(lengthOf(q2_10045, SITE(1349))) - 1.0); Value l_10047 = ({ const Value t2810 = q2_10045; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10045, Value(e_10046)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10047;
}
// opened 23620
Value f259(Value st6_10511) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10511; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10512 = element(t3606, 0.0); Value more8_10513 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10512; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10514 = element(t3611, 0.0); Value L5_10515 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10514; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10516 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10517 = t3617; Value p_10518 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10519 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10520 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10521 = Value(object());
for (Walk t3618(more8_10513); t3618.next();) { Value t_10524 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10524; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10525 = element(t3621, 0.0); Value v_10526 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10525, TX(33)) ? ({ const Value t3622 = v_10526; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10526; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10521, k_10525, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10520; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10520; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10520; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10528 = 0.0;
for (; less(Value(i_10528), n3_10516, 0); (i_10528 = (i_10528 + 1.0))) {
{
double t_10529 = ({ double t3634 = (({ double t3633 = (-i_10528); (t3633 * G.TAU6_678); }) / num(n3_10516)); (t3634 + ((num(turn8_10517) * G.TAU6_678) / 360.0)); }); double c2_10530 = (std::cos(t_10529) / 100.0); double d_10531 = (std::sin(t_10529) / 100.0);
for (Walk t3635(listed({p_10518, plate6_10520})); t3635.next();) { Value o_10535 = t3635.now();
for (Walk t3636(L5_10515); t3636.next();) { Value l_10536 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10535, Value(c2_10530), Value(d_10531)}, 2)), Value(function(w265, "lineTo", 2, {o_10535, Value(c2_10530), Value(d_10531)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10535, Value(c2_10530), Value(d_10531)}, 2)), Value(function(w267, "closePath", 0, {o_10535}, 2)), Value(function(w268, "arc", 6, {o_10535, Value(t_10529), Value(c2_10530), Value(d_10531)}, 2))}); f239(t3637, l_10536, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10519; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10530, d_10531)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10519; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10530, d_10531)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10521, NM(339), SITE(1862)))) {
{
Value P15_10553 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10521, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10554 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10521, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10521, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10556 = 0.0;
for (; less(Value(i_10556), n3_10516, 0); (i_10556 = (i_10556 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10557 = t3649.now();
{
double t_10558 = ({ double t3651 = (({ double t3650 = (-i_10556); (t3650 * G.TAU6_678); }) / num(n3_10516)); (t3651 + ((num(turn8_10517) * G.TAU6_678) / 360.0)); }); double c2_10559 = (std::cos(t_10558) / 100.0); double d_10560 = (std::sin(t_10558) / 100.0); Value f3_10561 = Value(function(w270, "f3", 1, {g_10557, Value(c2_10559), Value(d_10560)}, 2));
(void)({ const Value t3652 = P15_10553; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10521, f3_10561}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10521, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10521; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10521, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10553, 1.0)}; call(f3_10561, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10521, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10553, 2.0)}; call(f3_10561, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10521, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10553, 3.0)}; call(f3_10561, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10521, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10553, 0.0)}; call(f3_10561, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10521, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10554, 0.0)}; call(f3_10561, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10566 = 1.0;
for (; ({ double t3673 = k_10566; (t3673 < (num(lengthOf(M7_10554, SITE(1886))) - 1.0)); }); (k_10566 = (k_10566 + 1.0))) {
(void)({ const Value t3674 = get(star3_10521, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10554, k_10566)}; call(f3_10561, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10554, k_10566), 0.0); add(t3678, element(element(M7_10554, (k_10566 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10554, k_10566), 1.0); add(t3679, element(element(M7_10554, (k_10566 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10561, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10518, q2_10519, Value(1.0), plate6_10520}), made(SHAPE(37), {star3_10521})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// function 23636
Value w269(const Call& c) { (void)c;     Value v_10555 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10555; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// folkIn 37878
Value f384(Value w_11298, Value a2_11299, Value b_11300, Value time_11301, Value q2_11302) { Globals& G = *now_; if (missing(q2_11302)) q2_11302 = Value(object()); 
Value out10_11303 = Value(array()); Value land2_11304 = get(w_11298, NM(104), SITE(3619));
if (truthy(({ const bool t5926 = equal(get(land2_11304, NM(80), SITE(3620)), TX(191)); t5926 ? Value(t5926) : get(w_11298, NM(482), SITE(3621)); }))) {
return out10_11303;
}
Value built3_11305 = ({ double t5927 = (num(a2_11299) - 400.0); f383(w_11298, Value(t5927), add(b_11300, Value(400.0))); });
{ double f3_11306 = (std::floor((num(a2_11299) / G.FIELD2_1034)) - 2.0);
for (; ({ double t5929 = f3_11306; (t5929 <= (std::floor((num(b_11300) / G.FIELD2_1034)) + 2.0)); }); (f3_11306 = (f3_11306 + 1.0))) {
{
double s0_11307 = ({ double t5930 = f3_11306; (t5930 * G.FIELD2_1034); });
if ((s0_11307 < 0.0)) {
continue;
}
Value c2_11308 = ({ const Value t5931 = w_11298; ({ const Value t5932[] = {Value(s0_11307)}; invoke(t5931, NM(480), SITE(3622), t5932, uint32_t(1)); }); }); Value R6_11309 = get(c2_11308, NM(329), SITE(3623));
if (!truthy(({ Value t5934; t5934 = ({ const Value t5935 = R6_11309; if (t5935.none()) goto L5933; get(t5935, NM(487), SITE(3624)); }); L5933: t5934; }))) {
continue;
}
double n0_11310 = ({ double t5946 = ({ double t5944 = ({ double t5942 = (1.6 * num(({ const Value t5937 = ({ Value t5936 = G.MANY2_1036; element(t5936, get(c2_11308, NM(199), SITE(3625))); }); !t5937.none() ? t5937 : Value(2.8); }))); (t5942 * num(({ const Value t5938[] = {({ const Value t5939 = get(q2_11302, NM(488), SITE(3626)); !t5939.none() ? t5939 : Value(13.0); }), ({ const Value t5940 = G.LATE3_1037; ({ const Value t5941[] = {get(c2_11308, NM(199), SITE(3627))}; invoke(t5940, NM(84), SITE(3628), t5941, uint32_t(1)); }); })}; call(G.busy2_1038, undefined, t5938, uint32_t(2)); }))); }); (t5944 * (1.0 - (0.6 * num(({ const Value t5943 = get(q2_11302, NM(489), SITE(3629)); truthy(t5943) ? t5943 : Value(0.0); }))))); }); (t5946 * (less(({ const Value t5945 = get(q2_11302, NM(490), SITE(3630)); !t5945.none() ? t5945 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t5947((truthy(get(q2_11302, NM(491), SITE(3631))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t5947.next();) { Value side8_11311 = t5947.now();
{
double e_11312 = (less(side8_11311, Value(0.0), 1) ? 40.0 : 0.0); Value h0_11313 = ({ const Value t5948[] = {get(w_11298, NM(492), SITE(3632)), Value((5200.0 + e_11312)), Value(f3_11306)}; call(G.hash_268, undefined, t5948, uint32_t(3)); }); double n3_11314 = std::floor(num(({ double t5950 = (n0_11310 * (0.35 + (1.3 * num(h0_11313)))); add(Value(t5950), ({ const Value t5949[] = {get(w_11298, NM(492), SITE(3633)), Value((5201.0 + e_11312)), Value(f3_11306)}; call(G.hash_268, undefined, t5949, uint32_t(3)); })); })));
{ double j_11315 = 0.0;
for (; (j_11315 < n3_11314); (j_11315 = (j_11315 + 1.0))) {
(void)({ double t5952 = f3_11306; f387(w_11298, c2_11308, t5952, j_11315, side8_11311, time_11301, a2_11299, b_11300, q2_11302, out10_11303, built3_11305); });
} }
}
}
}
} }
return (truthy(get(q2_11302, NM(424), SITE(3634))) ? out10_11303 : f385(out10_11303));
}
// h4 37922
Value f388(double e_11364, Value w_11331, Value side8_11335, double f3_11333, double j_11334) { Globals& G = *now_; 
return ({ const Value t6017[] = {get(w_11331, NM(492), SITE(3683)), Value(((5210.0 + e_11364) + (less(side8_11335, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_11333), Value(j_11334)}; call(G.hash_268, undefined, t6017, uint32_t(4)); });
}
// out10 39232
double f435(double u_11657, double foot8_11646, double soft9_11645, double ray_11651) { 
return (foot8_11646 + ((soft9_11645 * ray_11651) * u_11657));
}
// function 40918
Value w543(const Call& c) { (void)c;     Value p_12526 = c[0]; 
return element(p_12526, 1.0);
}
// function 41604
Value w574(const Call& c) { (void)c;     Value v_12740 = c[0]; 
return Value((num(v_12740) * 0.88));
}
// goods 44506
Value w608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_13049 = c[0]; Value P15_13050 = c[1]; Value a2_13051 = c[2]; Value b_13052 = c[3]; Value w_13053 = c[4]; Value h4_13054 = c[5]; Value t9119 = c[6]; if (t9119.undef()) t9119 = Value(object()); const Value t9120 = t9119; needObject(t9120); Value t9121 = get(t9120, NM(478), SITE(5721)); if (t9121.undef()) t9121 = TX(2); Value what_13055 = t9121; Value t9122 = get(t9120, NM(492), SITE(5722)); if (t9122.undef()) t9122 = Value(1.0); Value seed2_13056 = t9122; Value t9123 = get(t9120, NM(137), SITE(5723)); if (t9123.undef()) t9123 = Value(1.0); Value open11_13057 = t9123; 
if (((less(get(P15_13050, NM(302), SITE(5724)), Value(4.0), 0) || less(w_13053, Value(1.0), 0)) || less(h4_13054, Value(1.0), 0))) {
return undefined;
}
const Value t9124 = K2_13049; needObject(t9124); Value L5_13058 = get(t9124, NM(207), SITE(5725)); double on14_13060 = (num(open11_13057) * num(get(L5_13058, NM(65), SITE(5726)))); Value kind3_13061 = ({ const Value t9125[] = {what_13055, seed2_13056}; call(G.kindOf3_1369, undefined, t9125, uint32_t(2)); });

const Value t9126 = K2_13049; needObject(t9126); Value c2_13064 = get(t9126, NM(186), SITE(5727)); Value x02_13065 = ({ const Value t9127 = P15_13050; ({ const Value t9128[] = {a2_13051}; invoke(t9127, NM(477), SITE(5728), t9128, uint32_t(1)); }); }); Value x12_13066 = ({ const Value t9129 = P15_13050; ({ const Value t9130[] = {add(a2_13051, w_13053)}; invoke(t9129, NM(477), SITE(5729), t9130, uint32_t(1)); }); }); Value y02_13067 = ({ const Value t9131 = P15_13050; ({ const Value t9132[] = {add(b_13052, h4_13054)}; invoke(t9131, NM(560), SITE(5730), t9132, uint32_t(1)); }); }); Value y12_13068 = ({ const Value t9133 = P15_13050; ({ const Value t9134[] = {b_13052}; invoke(t9133, NM(560), SITE(5731), t9134, uint32_t(1)); }); }); Value G22_13069 = ({ const Value t9135 = c2_13064; ({ const Value t9136[] = {Value(0.0), y02_13067, Value(0.0), y12_13068}; invoke(t9135, NM(301), SITE(5732), t9136, uint32_t(4)); }); });
(void)({ const Value t9137 = G22_13069; ({ const Value t9138[] = {Value(0.0), ({ const Value t9139 = K2_13049; ({ const Value t9140[] = {G.LAMP_1359, Value((0.34 * on14_13060))}; invoke(t9139, NM(555), SITE(5733), t9140, uint32_t(2)); }); })}; invoke(t9137, NM(45), SITE(5734), t9138, uint32_t(2)); }); });
(void)({ const Value t9141 = G22_13069; ({ const Value t9142[] = {Value(0.3), ({ const Value t9143 = K2_13049; ({ const Value t9144[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_13060))}; invoke(t9143, NM(555), SITE(5735), t9144, uint32_t(2)); }); })}; invoke(t9141, NM(45), SITE(5736), t9142, uint32_t(2)); }); });
(void)({ const Value t9145 = G22_13069; ({ const Value t9146[] = {Value(1.0), ({ const Value t9147 = K2_13049; ({ const Value t9148[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_13060) + 0.08))}; invoke(t9147, NM(555), SITE(5737), t9148, uint32_t(2)); }); })}; invoke(t9145, NM(45), SITE(5738), t9146, uint32_t(2)); }); });
(void)({ const Value t9149 = G22_13069; set(c2_13064, NM(27), t9149, SITE(5739)); t9149; });
(void)({ const Value t9150 = c2_13064; invoke(t9150, NM(119), SITE(5740), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_13064; ({ const Value t9152[] = {x02_13065, y02_13067}; invoke(t9151, NM(326), SITE(5741), t9152, uint32_t(2)); }); });
(void)({ const Value t9153 = c2_13064; ({ const Value t9154[] = {x12_13066, y02_13067}; invoke(t9153, NM(276), SITE(5742), t9154, uint32_t(2)); }); });
(void)({ const Value t9155 = c2_13064; ({ const Value t9156[] = {x12_13066, y12_13068}; invoke(t9155, NM(276), SITE(5743), t9156, uint32_t(2)); }); });
(void)({ const Value t9157 = c2_13064; ({ const Value t9158[] = {x02_13065, y12_13068}; invoke(t9157, NM(276), SITE(5744), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = c2_13064; invoke(t9159, NM(277), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const Value t9160 = c2_13064; invoke(t9160, NM(204), SITE(5746), nullptr, uint32_t(0)); });

if (equal(kind3_13061, TX(596))) {
{
double n3_13090 = Jmax(2.0, Jround((num(h4_13054) / 0.55))); double d_13091 = ((num(h4_13054) * 0.86) / n3_13090);
{ double j_13092 = 0.0;
for (; (j_13092 < n3_13090); (j_13092 = (j_13092 + 1.0))) {
{
double y_13093 = (0.08 + (j_13092 * d_13091));
(void)({ double t9162 = (num(w_13053) - 0.24); f613(0.12, y_13093, Value(t9162), 0.05, G.WOOD2_1364, 0.75, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
{ double x_13094 = 0.2; double e_13095 = 0.0;
for (; ({ double t9164 = x_13094; (t9164 < (num(w_13053) - 0.4)); }); (e_13095 = (e_13095 + 1.0))) {
{
double u_13096 = (0.1 + (0.16 * num(({ double t9165 = e_13095; f609(t9165, j_13092, seed2_13056); })))); double v_13097 = (d_13091 * (0.42 + (0.38 * num(({ double t9166 = e_13095; f609(t9166, (j_13092 + 9.0), seed2_13056); })))));
if (less(({ double t9167 = e_13095; f609(t9167, (j_13092 + 20.0), seed2_13056); }), Value(0.86), 0)) {
(void)({ double t9170 = x_13094; f613(t9170, (y_13093 + 0.05), Value(u_13096), v_13097, ({ Value t9169 = G.BOOKS_1361; element(t9169, double(i32((num(({ double t9168 = e_13095; f609(t9168, (j_13092 + 30.0), seed2_13056); })) * 6.0)) | i32(0.0))); }), 0.82, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
(void)(x_13094 = (x_13094 + (u_13096 + 0.035)));
}
} }
}
} }
if ((less(w_13053, Value(2.4), 1) && less(f609(5.0, MISSING, seed2_13056), Value(0.7), 0))) {
(void)f614((num(w_13053) * (0.25 + (0.5 * num(f609(6.0, MISSING, seed2_13056))))), 7.0, MISSING, P15_13050, a2_13051, b_13052, seed2_13056, K2_13049, L5_13058, on14_13060);
}
}
} else {
if (equal(kind3_13061, TX(597))) {
{
{ double j_13098 = 0.0;
for (; (j_13098 < 3.0); (j_13098 = (j_13098 + 1.0))) {
{
double y_13099 = (0.3 + ((j_13098 * num(h4_13054)) * 0.27));
(void)({ double t9172 = (num(w_13053) - 0.3); f613(0.15, y_13099, Value(t9172), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
{ double x_13100 = 0.3; double e_13101 = 0.0;
for (; ({ double t9174 = x_13100; (t9174 < (num(w_13053) - 0.35)); }); (e_13101 = (e_13101 + 1.0)), (void)(x_13100 = (x_13100 + 0.34))) {
if (less(({ double t9175 = e_13101; f609(t9175, j_13098, seed2_13056); }), Value(0.74), 0)) {
{
(void)({ double t9179 = x_13100; double t9180 = (0.1 + (0.1 * num(({ double t9176 = e_13101; f609(t9176, (j_13098 + 4.0), seed2_13056); })))); f613(t9179, (y_13099 + 0.045), Value(0.2), t9180, ({ Value t9178 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t9178, double(i32((num(({ double t9177 = double(i32(e_13101) >> (u32(2.0) & 31)); f609(t9177, (j_13098 + 8.0), seed2_13056); })) * 3.0)) | i32(0.0))); }), 0.8, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
(void)({ double t9182 = (x_13100 + 0.06); double t9183 = ((y_13099 + 0.13) + (0.1 * num(({ double t9181 = e_13101; f609(t9181, (j_13098 + 4.0), seed2_13056); })))); f613(t9182, t9183, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
}
} }
}
} }
if (less(w_13053, Value(2.2), 1)) {
(void)f614((num(w_13053) * (0.3 + (0.5 * num(f609(6.0, MISSING, seed2_13056))))), 7.0, MISSING, P15_13050, a2_13051, b_13052, seed2_13056, K2_13049, L5_13058, on14_13060);
}
}
} else {
if (equal(kind3_13061, TX(598))) {
{
double n3_13102 = Jmax(1.0, Jround((num(w_13053) / 1.25)));
(void)f613(0.0, 0.0, w_13053, 0.16, G.WOOD2_1364, 0.7, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
{ double e_13103 = 0.0;
for (; (e_13103 < n3_13102); (e_13103 = (e_13103 + 1.0))) {
{
double x_13104 = ((num(w_13053) * (e_13103 + 0.5)) / n3_13102); Value q2_13105 = ({ Value t9185 = G.CLOTH2_1362; element(t9185, double(i32((num(f609(e_13103, 1.0, seed2_13056)) * 6.0)) | i32(0.0))); }); double t_13106 = Jmin((num(h4_13054) - 0.1), 1.62);
if (less(f609(e_13103, 2.0, seed2_13056), Value(0.78), 0)) {
{
(void)({ const Value t9186 = P15_13050; ({ const Value t9187[] = {listed({listed({Value((num(add(a2_13051, Value(x_13104))) - 0.24)), add(b_13052, Value((t_13106 * 0.84)))}), listed({add(add(a2_13051, Value(x_13104)), Value(0.24)), add(b_13052, Value((t_13106 * 0.84)))}), listed({add(add(a2_13051, Value(x_13104)), Value(0.17)), add(b_13052, Value((t_13106 * 0.58)))}), listed({add(add(a2_13051, Value(x_13104)), Value(0.26)), add(b_13052, Value((t_13106 * 0.34)))}), listed({Value((num(add(a2_13051, Value(x_13104))) - 0.26)), add(b_13052, Value((t_13106 * 0.34)))}), listed({Value((num(add(a2_13051, Value(x_13104))) - 0.17)), add(b_13052, Value((t_13106 * 0.58)))})}), f610(q2_13105, 0.85, K2_13049, L5_13058, on14_13060), Value(false)}; invoke(t9186, NM(562), SITE(5747), t9187, uint32_t(3)); }); });
(void)f613((x_13104 - 0.07), (t_13106 * 0.84), Value(0.14), (t_13106 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
(void)f613((x_13104 - 0.03), 0.16, Value(0.06), ((t_13106 * 0.34) - 0.16), G.DARK5_1365, 0.6, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
}
} else {
{
(void)f613((x_13104 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1364, 0.8, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
{ double i_13107 = 0.0;
for (; (i_13107 < 3.0); (i_13107 = (i_13107 + 1.0))) {
(void)({ double t9192 = ((x_13104 - 0.34) + (i_13107 * 0.24)); double t9193 = (0.12 + (0.2 * num(({ double t9189 = e_13103; f609(t9189, (i_13107 + 5.0), seed2_13056); })))); f613(t9192, 0.66, Value(0.18), t9193, ({ Value t9191 = G.CLOTH2_1362; element(t9191, double(i32((num(({ double t9190 = e_13103; f609(t9190, (i_13107 + 11.0), seed2_13056); })) * 6.0)) | i32(0.0))); }), 0.9, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_13061, TX(86))) {
{
{ double x_13108 = 0.25; double e_13109 = 0.0;
for (; ({ double t9195 = x_13108; (t9195 < (num(w_13053) - 0.3)); }); (e_13109 = (e_13109 + 1.0)), (void)(x_13108 = (x_13108 + 0.42))) {
{
double v_13110 = ({ double t9196 = (0.28 + (0.5 * double(i32(e_13109) & i32(1.0)))); (t9196 + (0.2 * num(f609(e_13109, 1.0, seed2_13056)))); }); Value q2_13111 = ({ Value t9197 = G.BLOOM_1363; element(t9197, double(i32((num(f609(e_13109, 2.0, seed2_13056)) * 4.0)) | i32(0.0))); });
(void)({ double t9198 = (x_13108 - 0.13); f613(t9198, 0.0, Value(0.26), v_13110, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
(void)({ const Value t9199 = P15_13050; ({ const Value t9200[] = {listed({listed({Value((num(add(a2_13051, Value(x_13108))) - 0.1)), add(b_13052, Value(v_13110))}), listed({add(add(a2_13051, Value(x_13108)), Value(0.1)), add(b_13052, Value(v_13110))}), listed({add(add(a2_13051, Value(x_13108)), Value(0.27)), add(add(b_13052, Value(v_13110)), Value(0.36))}), listed({Value((num(add(a2_13051, Value(x_13108))) - 0.27)), add(add(b_13052, Value(v_13110)), Value(0.36))})}), f610(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_13049, L5_13058, on14_13060), Value(false)}; invoke(t9199, NM(562), SITE(5748), t9200, uint32_t(3)); }); });
for (Walk t9201(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t9201.next();) { Value d_13112 = t9201.now();
(void)({ double t9203 = (num(add(Value(x_13108), d_13112)) - 0.08); f613(t9203, ((v_13110 + 0.3) + (0.1 * num(({ double t9202 = e_13109; f609(t9202, ((num(d_13112) * 9.0) + 4.0), seed2_13056); })))), Value(0.16), 0.15, q2_13111, 0.95, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
}
} }
if (less(w_13053, Value(2.2), 1)) {
(void)f614((num(w_13053) * 0.7), 5.0, MISSING, P15_13050, a2_13051, b_13052, seed2_13056, K2_13049, L5_13058, on14_13060);
}
}
} else {
if (equal(kind3_13061, TX(599))) {
{
{ double x_13113 = 0.8; double e_13114 = 0.0;
for (; ({ double t9205 = x_13113; (t9205 < (num(w_13053) - 0.4)); }); (e_13114 = (e_13114 + 1.0)), (void)(x_13113 = (x_13113 + 1.75))) {
{
(void)({ double t9206 = (x_13113 - 0.4); f613(t9206, 0.42, Value(0.8), 0.06, G.WOOD2_1364, 0.8, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
(void)({ double t9207 = (x_13113 - 0.03); f613(t9207, 0.0, Value(0.06), 0.42, G.DARK5_1365, 0.7, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
for (Walk t9208(listed({Value((-0.56)), Value(0.56)})); t9208.next();) { Value d_13115 = t9208.now();
if (((less(({ double t9209 = e_13114; f609(t9209, ((num(d_13115) * 9.0) + 9.0), seed2_13056); }), Value(0.66), 0) && less(add(Value(x_13113), d_13115), Value(0.2), 1)) && ({ Value t9210 = add(Value(x_13113), d_13115); less(t9210, Value((num(w_13053) - 0.2)), 0); }))) {
{
(void)({ Value t9212; t9212 = ({ const Value t9213 = P15_13050; const Value t9214 = get(t9213, NM(349), SITE(5749)); if (t9214.none()) goto L9211; ({ const Value t9215[] = {add(add(a2_13051, Value(x_13113)), d_13115), add(b_13052, Value(0.94)), Value(0.12), f610(G.SKIN2_1366, 0.7, K2_13049, L5_13058, on14_13060), Value(false)}; call(t9214, t9213, t9215, uint32_t(5)); }); }); L9211: t9212; });
(void)({ double t9218 = (num(add(Value(x_13113), d_13115)) - 0.19); f613(t9218, 0.1, Value(0.38), 0.72, ({ Value t9217 = G.CLOTH2_1362; element(t9217, double(i32((num(({ double t9216 = e_13114; f609(t9216, ((num(d_13115) * 9.0) + 20.0), seed2_13056); })) * 6.0)) | i32(0.0))); }), 0.6, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
}
}
(void)({ const Value t9219 = P15_13050; ({ const Value t9220[] = {listed({listed({listed({add(a2_13051, Value(x_13113)), add(b_13052, h4_13054)}), listed({add(a2_13051, Value(x_13113)), Value((num(add(b_13052, h4_13054)) - 0.36))})})}), f610(G.DARK5_1365, 0.6, K2_13049, L5_13058, on14_13060), Value(0.7)}; invoke(t9219, NM(210), SITE(5750), t9220, uint32_t(3)); }); });
(void)({ double t9221 = (x_13113 - 0.16); double t9222 = (num(h4_13054) - 0.5); f613(t9221, t9222, Value(0.32), 0.16, G.LAMP_1359, 1.05, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
} }
}
} else {
{
(void)f613(0.0, 0.0, w_13053, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
(void)f613(0.0, 0.78, w_13053, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
{ double x_13116 = 0.14; double e_13117 = 0.0;
for (; ({ double t9224 = x_13116; (t9224 < (num(w_13053) - 0.3)); }); (e_13117 = (e_13117 + 1.0)), (void)(x_13116 = (x_13116 + 0.36))) {
if (less(f609(e_13117, 1.0, seed2_13056), Value(0.85), 0)) {
(void)({ double t9226 = x_13116; double t9227 = (0.1 + (0.14 * num(f609(e_13117, 2.0, seed2_13056)))); f613(t9226, 0.84, Value(0.28), t9227, ({ Value t9225 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t9225, double(i32((num(f609(e_13117, 3.0, seed2_13056)) * 4.0)) | i32(0.0))); }), 0.9, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
}
} }
(void)({ double t9228 = (num(w_13053) * 0.08); double t9229 = (num(h4_13054) * 0.78); double t9230 = (num(w_13053) * 0.84); f613(t9228, t9229, Value(t9230), 0.05, G.WOOD2_1364, 0.7, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
{ double x_13118 = (num(w_13053) * 0.1); double e_13119 = 0.0;
for (; ({ double t9232 = x_13118; (t9232 < (num(w_13053) * 0.88)); }); (e_13119 = (e_13119 + 1.0)), (void)(x_13118 = (x_13118 + 0.24))) {
(void)({ double t9234 = x_13118; double t9235 = ((num(h4_13054) * 0.78) + 0.05); double t9236 = (0.14 + (0.12 * num(f609(e_13119, 6.0, seed2_13056)))); f613(t9234, t9235, Value(0.16), t9236, ({ Value t9233 = G.BOOKS_1361; element(t9233, double(i32((num(f609(e_13119, 7.0, seed2_13056)) * 6.0)) | i32(0.0))); }), 0.8, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060); });
} }
if (less(w_13053, Value(1.8), 1)) {
(void)f614((num(w_13053) * num(({ const Value t9237[] = {Value(0.25), Value(0.7), f609(8.0, MISSING, seed2_13056)}; call(G.mix3_265, undefined, t9237, uint32_t(3)); }))), 9.0, 0.62, P15_13050, a2_13051, b_13052, seed2_13056, K2_13049, L5_13058, on14_13060);
}
}
}
}
}
}
}
return undefined;
}
// sun 46323
Value f626(Value q2_13181, Value K2_13153, Value dim15_13166, Value css12_13159, Value mixc18_13160, Value o_13157, Value L5_13161) { 
return (less(get(K2_13153, NM(613), SITE(5871)), Value(0.3), 1) ? f625(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161) : ({ const Value t9425[] = {({ const Value t9426[] = {({ const Value t9427 = K2_13153; ({ const Value t9428[] = {get(o_13157, NM(493), SITE(5866)), ({ const Value t9429 = L5_13161; ({ const Value t9430[] = {q2_13181}; invoke(t9429, NM(651), SITE(5867), t9430, uint32_t(1)); }); })}; invoke(t9427, NM(372), SITE(5868), t9428, uint32_t(2)); }); }), get(L5_13161, NM(104), SITE(5869)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13161, NM(576), SITE(5870)))))))}; call(mixc18_13160, undefined, t9426, uint32_t(3)); })}; call(css12_13159, undefined, t9425, uint32_t(1)); }));
}
// function 48892
Value w715(const Call& c) { (void)c;     Value q2_13757 = c[0]; 
return element(q2_13757, 0.0);
}
// has10 48539
Value f740(Value c2_13853, Value k_13854, Box* REG_13436) { 
return element(element(REG_13436->v, get(c2_13853, NM(199), SITE(6682))), k_13854);
}
// function 48600
Value w772(const Call& c) { (void)c;   Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13931 = c.fn->held_()[1];  Value c2_13932 = c[0]; 
return ({ const Value t10830 = ({ const Value t10829 = get(element(REG_13436->v, get(c2_13932, NM(199), SITE(6762))), NM(721), SITE(6763)); truthy(t10829) ? t10829 : Value(array()); }); ({ const Value t10831[] = {Value(function(w773, "", 1, {key7_13931}, 2))}; invoke(t10830, NM(73), SITE(6764), t10831, uint32_t(1)); }); });
}
// ahead3 49180
Value f816(Value s2_14075, Value kind4_14076, Value max13_14077, Value list5_13497, Box* land2_13435, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; if (missing(max13_14077)) max13_14077 = Value((200.0 * G.KM_1467)); 
{ Value a2_14078 = s2_14075;
for (; ({ Value t11021 = a2_14078; less(t11021, add(s2_14075, max13_14077), 0); }); (void)(a2_14078 = ({ Value t11019 = a2_14078; add(t11019, Value((40.0 * G.KM_1467))); }))) {
{
Value l_14079 = ({ const Value t11024 = ({ Value t11023 = a2_14078; f813(t11023, ({ Value t11022 = a2_14078; add(t11022, Value((40.0 * G.KM_1467))); }), kind4_14076, land2_13435, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); }); ({ const Value t11025[] = {Value(function(w817, "", 1, {s2_14075}, 2))}; invoke(t11024, NM(208), SITE(6939), t11025, uint32_t(1)); }); });
if (truthy(l_14079)) {
return l_14079;
}
}
} }
return null;
}
Value w816(const Call& c) { (void)c; const Value list5_13497 = c.fn->held_()[0]; Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f816(c[0], c[1], c[2], list5_13497, land2_13435, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// pool4 50408
Value f873(double px3_14598, double py2_14599, double rx_14600, double ry_14601, Value col_14602, double A3_14603, Value c2_14588) { Globals& G = *now_; 
if ((A3_14603 < 0.01)) {
return undefined;
}
(void)({ const Value t12035 = c2_14588; invoke(t12035, NM(35), SITE(7758), nullptr, uint32_t(0)); });
(void)({ const Value t12036 = c2_14588; ({ const Value t12037[] = {Value(px3_14598), Value(py2_14599)}; invoke(t12036, NM(187), SITE(7759), t12037, uint32_t(2)); }); });
(void)({ const Value t12038 = c2_14588; ({ const Value t12039[] = {Value(1.0), Value((ry_14601 / rx_14600))}; invoke(t12038, NM(188), SITE(7760), t12039, uint32_t(2)); }); });
Value g_14604 = ({ const Value t12040 = c2_14588; ({ const Value t12041[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14600)}; invoke(t12040, NM(44), SITE(7761), t12041, uint32_t(6)); }); });
(void)({ const Value t12042 = g_14604; ({ const Value t12043[] = {Value(0.0), ({ const Value t12044[] = {col_14602, Value(A3_14603)}; call(G.rgba_1606, undefined, t12044, uint32_t(2)); })}; invoke(t12042, NM(45), SITE(7762), t12043, uint32_t(2)); }); });
(void)({ const Value t12045 = g_14604; ({ const Value t12046[] = {Value(0.45), ({ const Value t12047[] = {col_14602, Value((A3_14603 * 0.42))}; call(G.rgba_1606, undefined, t12047, uint32_t(2)); })}; invoke(t12045, NM(45), SITE(7763), t12046, uint32_t(2)); }); });
(void)({ const Value t12048 = g_14604; ({ const Value t12049[] = {Value(1.0), ({ const Value t12050[] = {col_14602, Value(0.0)}; call(G.rgba_1606, undefined, t12050, uint32_t(2)); })}; invoke(t12048, NM(45), SITE(7764), t12049, uint32_t(2)); }); });
(void)({ const Value t12051 = g_14604; set(c2_14588, NM(27), t12051, SITE(7765)); t12051; });
(void)({ const Value t12052 = c2_14588; ({ const Value t12053[] = {Value((-rx_14600)), Value((-rx_14600)), Value((rx_14600 * 2.0)), Value((rx_14600 * 2.0))}; invoke(t12052, NM(46), SITE(7766), t12053, uint32_t(4)); }); });
(void)({ const Value t12054 = c2_14588; invoke(t12054, NM(40), SITE(7767), nullptr, uint32_t(0)); });
return undefined;
}
// postsIn 51162
Value f887(Value w_14730, double k_14731) { Globals& G = *now_; 
Value m3_14732 = ({ const Value t12396 = w_14730; Value t12395 = get(t12396, NM(843), SITE(8035)); if (!truthy(t12395)) { t12395 = construct(global(NM(679), SITE(8037)), nullptr, uint32_t(0)); set(t12396, NM(843), t12395, SITE(8036)); } t12395; });
Value l_14733 = ({ const Value t12397 = m3_14732; ({ const Value t12398[] = {Value(k_14731)}; invoke(t12397, NM(75), SITE(8038), t12398, uint32_t(1)); }); });
if (truthy(l_14733)) {
return l_14733;
}
if (less(get(m3_14732, NM(111), SITE(8039)), Value(900.0), 1)) {
(void)({ const Value t12399 = m3_14732; invoke(t12399, NM(530), SITE(8040), nullptr, uint32_t(0)); });
}
(void)(l_14733 = Value(array()));
{ Value a2_14734 = Value(0.0);
for (; less(a2_14734, Value(100.0), 0); ) {
{
Value X_14735 = add(Value((k_14731 * 100.0)), a2_14734); Value kind3_14736 = ({ const Value t12401[] = {w_14730, add(X_14735, Value(5.0))}; call(G.postKind_1652, undefined, t12401, uint32_t(2)); }); Value e_14737 = (equal(kind3_14736, TX(305)) ? Value(0.0) : f884(w_14730, add(X_14735, Value(5.0)), kind3_14736));
if (!truthy(e_14737)) {
{
(void)(a2_14734 = add(a2_14734, Value(10.0)));
continue;
}
}
Value at19_14738 = add(X_14735, Value((Jmin(num(e_14737), 50.0) / 2.0)));
(void)(a2_14734 = add(a2_14734, e_14737));
if ((less(at19_14738, Value(((k_14731 * 100.0) + 100.0)), 3) || ((equal(kind3_14736, TX(25)) && !truthy(get(({ Value t12404 = get(get(w_14730, NM(104), SITE(8041)), NM(675), SITE(8042)); element(t12404, element(({ const Value t12402 = w_14730; ({ const Value t12403[] = {at19_14738}; invoke(t12402, NM(684), SITE(8043), t12403, uint32_t(1)); }); }), 0.0)); }), NM(699), SITE(8044)))) && less(({ const Value t12405[] = {get(w_14730, NM(492), SITE(8045)), Value(623.0), Value((num(at19_14738) / 260.0))}; call(G.noise_269, undefined, t12405, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_14736, TX(761))) {
(void)({ const Value t12406 = l_14733; ({ const Value t12407[] = {made(SHAPE(149), {at19_14738, kind3_14736, Value((less(get(({ const Value t12408 = w_14730; ({ const Value t12409[] = {at19_14738, Value(12.0)}; invoke(t12408, NM(81), SITE(8046), t12409, uint32_t(2)); }); }), NM(747), SITE(8047)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t12406, NM(2), SITE(8048), t12407, uint32_t(1)); }); });
} else {
(void)({ const Value t12410 = l_14733; ({ const Value t12411[] = {made(SHAPE(149), {at19_14738, kind3_14736, Value(0.0), Value(false)})}; invoke(t12410, NM(2), SITE(8049), t12411, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_14730, NM(680), SITE(8050)))) {
{
Value own9_14739 = l_14733;
(void)(l_14733 = ({ const Value t12412 = own9_14739; ({ const Value t12413[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t12412, NM(70), SITE(8051), t12413, uint32_t(1)); }); }));
Value n3_14740 = lengthOf(l_14733, SITE(8052)); Value b_14741 = Value(array());
(void)({ const Value t12414[] = {w_14730, Value(k_14731), b_14741}; call(G.boards3_1657, undefined, t12414, uint32_t(3)); });
{ double i_14743 = 0.0;
for (; less(Value(i_14743), n3_14740, 0); (i_14743 = (i_14743 + 1.0))) {
{
Value q2_14744 = f885(w_14730, get(({ Value t12416 = l_14733; element(t12416, i_14743); }), NM(477), SITE(8053))); Value kind3_14745 = get(({ Value t12417 = l_14733; element(t12417, i_14743); }), NM(83), SITE(8054));
if (truthy(({ const Value t12419 = ({ const Value t12418 = q2_14744; !truthy(t12418) ? t12418 : Value(less(get(q2_14744, NM(61), SITE(8055)), Value(400.0), 0)); }); !truthy(t12419) ? t12419 : Value(!equal(kind3_14745, TX(25))); }))) {
{
Value e_14746 = (less(Value((i_14743 + 1.0)), n3_14740, 0) ? get(({ Value t12420 = l_14733; element(t12420, (i_14743 + 1.0)); }), NM(477), SITE(8056)) : Value(((k_14731 * 100.0) + 100.0))); double g_14747 = (less(get(q2_14744, NM(61), SITE(8057)), Value(200.0), 0) ? 12.0 : 20.0); double d_14748 = ({ double t12423 = (num(e_14746) - num(get(({ Value t12421 = l_14733; element(t12421, i_14743); }), NM(477), SITE(8058)))); (t12423 / Jmax(1.0, Jround(((num(e_14746) - num(get(({ Value t12422 = l_14733; element(t12422, i_14743); }), NM(477), SITE(8059)))) / g_14747)))); });
{ Value X_14749 = add(get(({ Value t12425 = l_14733; element(t12425, i_14743); }), NM(477), SITE(8060)), Value(d_14748));
for (; ({ Value t12426 = X_14749; less(t12426, Value((num(e_14746) - 1.0)), 0); }); (void)(X_14749 = add(X_14749, Value(d_14748)))) {
(void)({ const Value t12427 = l_14733; ({ const Value t12428[] = {made(SHAPE(149), {X_14749, kind3_14745, Value(0.0), Value(false)})}; invoke(t12427, NM(2), SITE(8061), t12428, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_14733 = ({ Arr* t12429 = array(2); spread(t12429, ({ const Value t12430 = l_14733; ({ const Value t12431[] = {Value(function(w889, "", 1, {b_14741}, 2))}; invoke(t12430, NM(206), SITE(8062), t12431, uint32_t(1)); }); })); spread(t12429, b_14741); Value{t12429}; }));
}
}
(void)({ const Value t12432 = m3_14732; ({ const Value t12433[] = {Value(k_14731), l_14733}; invoke(t12432, NM(76), SITE(8063), t12433, uint32_t(2)); }); });
return l_14733;
}
// function 56883
Value w945(const Call& c) { (void)c;   const Value c2_15162 = c.fn->held_()[0];  Value q2_15251 = c[0]; Value i_15252 = c[1]; 
return ({ const Value t13468 = c2_15162; const Value t13469 = element(t13468, (truthy(i_15252) ? TX(257) : TX(258))); ({ const Value t13470[] = {element(q2_15251, 0.0), element(q2_15251, 1.0)}; call(t13469, t13468, t13470, uint32_t(2)); }); });
}
// pouch 57330
Value w970(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value it_15340 = c.fn->held_()[3]; const Value S44_15335 = c.fn->held_()[4]; const Value tint4_15330 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7]; const Value line10_15331 = c.fn->held_()[8];   
(void)({ const Value t13887[] = {listed({listed({Value((num(x_15338) - 0.05)), Value((num(y_15339) - 0.07))}), listed({add(x_15338, Value(0.07)), Value((num(y_15339) - 0.07))}), listed({add(x_15338, Value(0.055)), add(y_15339, Value(0.07))}), listed({add(x_15338, Value(0.025)), add(y_15339, Value(0.1))}), listed({Value((num(x_15338) - 0.005)), add(y_15339, Value(0.1))}), listed({Value((num(x_15338) - 0.035)), add(y_15339, Value(0.07))})}), it_15340}; call(area6_15333, undefined, t13887, uint32_t(2)); });
(void)({ Value t13888 = add(x_15338, Value(0.01)); f966(t13888, add(y_15339, Value(0.1)), S44_15335, tint4_15330, c2_15327, w_15328, line10_15331); });
return undefined;
}
// function 64123
Value w1381(const Call& c) { (void)c;     Value a2_17455 = c[0]; 
return ({ const Value t21009 = a2_17455; ({ const Value t21010[] = {TX(1364), Value(2.5)}; invoke(t21009, NM(1131), SITE(13269), t21010, uint32_t(2)); }); });
}
// when 64472
Value w1431(const Call& c) { (void)c;     Value N8_17558 = c[0]; 
return Value((less(get(N8_17558, NM(488), SITE(13761)), Value(5.4), 1) && less(get(N8_17558, NM(488), SITE(13762)), Value(7.5), 0)));
}
// function 64521
Value w1445(const Call& c) { (void)c;   const Value s2_17585 = c.fn->held_()[0]; const Value S44_17580 = c.fn->held_()[1];  Value a2_17586 = c[0]; 
return (equal(a2_17586, s2_17585) ? ({ const Value t21844 = a2_17586; ({ const Value t21845[] = {TX(1184), Value(8.0), made(SHAPE(181), {TX(1448)})}; invoke(t21844, NM(1131), SITE(13860), t21845, uint32_t(3)); }); }) : ({ const Value t21846 = a2_17586; ({ const Value t21847[] = {({ const Value t21848 = S44_17580; ({ const Value t21849[] = {TX(1428), TX(1427), TX(1179), TX(1382)}; invoke(t21848, NM(1128), SITE(13861), t21849, uint32_t(4)); }); }), Value(8.0)}; invoke(t21846, NM(1131), SITE(13862), t21847, uint32_t(2)); }); }));
}
// function 65203
Value w1555(const Call& c) { (void)c;     Value b_17821 = c[0]; 
return ({ const Value t23420 = b_17821; ({ const Value t23421[] = {TX(1179), Value(2.0)}; invoke(t23420, NM(1131), SITE(14883), t23421, uint32_t(2)); }); });
}
// function 65865
static Sleeper g1620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17985 = c.fn->held_()[0]; const Value f3_17979 = c.fn->held_()[1]; const Value S44_17976 = c.fn->held_()[2];  
(void)({ const Value t24841 = TX(1602); set(b_17985, NM(1152), t24841, SITE(15887)); t24841; });
(void)(co_await Each{({ const Value t24842 = b_17985; ({ const Value t24843[] = {({ Value t24846 = get(f3_17979, NM(7), SITE(15888)); add(t24846, ({ const Value t24844 = S44_17976; ({ const Value t24845[] = {Value((-1.8)), Value(1.4)}; invoke(t24844, NM(126), SITE(15889), t24845, uint32_t(2)); }); })); }), get(b_17985, NM(493), SITE(15890)), made(SHAPE(270), {Value(1.8)})}; invoke(t24842, NM(1127), SITE(15891), t24843, uint32_t(3)); }); })});
(void)({ const Value t24847 = TX(1603); set(b_17985, NM(1152), t24847, SITE(15892)); t24847; });
(void)({ const double t24848 = 1.0; set(b_17985, NM(990), Value(t24848), SITE(15893)); t24848; });
(void)(co_await Each{({ const Value t24849 = S44_17976; ({ const Value t24850[] = {({ const Value t24851 = S44_17976; ({ const Value t24852[] = {Value(2.0), Value(5.0)}; invoke(t24851, NM(126), SITE(15894), t24852, uint32_t(2)); }); })}; invoke(t24849, NM(1069), SITE(15895), t24850, uint32_t(1)); }); })});
(void)({ const double t24853 = 0.0; set(b_17985, NM(990), Value(t24853), SITE(15896)); t24853; });
co_return undefined;
}
Value w1620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66154
static Sleeper g1658(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18048 = c[0]; 
Value a2_18049 = ({ const Value t25357 = S44_18048; ({ const Value t25358[] = {({ Obj* t25359 = object(6); copyInto(t25359, ({ const Value t25360 = S44_18048; ({ const Value t25361[] = {TX(1119)}; invoke(t25360, NM(425), SITE(16271), t25361, uint32_t(1)); }); })); t25359->put(NM(460), TX(1615)); t25359->put(NM(258), TX(1615)); t25359->put(NM(466), Value(0.0)); t25359->put(NM(462), Value(0.0)); t25359->put(NM(297), Value(0.0)); Value{t25359}; }), TX(13)}; invoke(t25357, NM(1129), SITE(16272), t25358, uint32_t(2)); }); }); Value c2_18050 = listed({({ const Value t25362 = S44_18048; ({ const Value t25363[] = {({ const Value t25364 = S44_18048; invoke(t25364, NM(1159), SITE(16273), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25362, NM(1129), SITE(16274), t25363, uint32_t(2)); }); }), ({ const Value t25365 = S44_18048; ({ const Value t25366[] = {({ const Value t25367 = S44_18048; invoke(t25367, NM(1159), SITE(16275), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25365, NM(1129), SITE(16276), t25366, uint32_t(2)); }); })});
(void)({ const Value t25368 = element(c2_18050, 0.0); const Value t25370 = get(t25368, NM(7), SITE(16277)); const double t25371 = (num(t25370) - 5.0); set(t25368, NM(7), Value(t25371), SITE(16278)); t25371; });
(void)({ const Value t25372 = element(c2_18050, 1.0); const Value t25374 = get(t25372, NM(7), SITE(16279)); const double t25375 = (num(t25374) - 7.0); set(t25372, NM(7), Value(t25375), SITE(16280)); t25375; });
(void)({ const Value t25376 = S44_18048; ({ const Value t25377[] = {TX(1506), Value((-8.0)), element(c2_18050, 0.0)}; invoke(t25376, NM(1113), SITE(16281), t25377, uint32_t(3)); }); });
(void)({ const Value t25378 = S44_18048; ({ const Value t25379[] = {TX(1616), Value((-12.0)), a2_18049}; invoke(t25378, NM(1113), SITE(16282), t25379, uint32_t(3)); }); });
Value hide_18051 = ({ const bool t25384 = ((equal(get(get(S44_18048, NM(1136), SITE(16283)), NM(83), SITE(16284)), TX(55)) && ({ double t25380 = G.BINS_2156; less(Value(t25380), add(element(get(S44_18048, NM(603), SITE(16285)), 0.0), Value(2.0)), 1); })) && ({ double t25381 = G.BINS_2156; (t25381 < (num(element(get(S44_18048, NM(603), SITE(16286)), 1.0)) - 2.0)); })); !t25384 ? Value(t25384) : ({ const Value t25382 = S44_18048; ({ const Value t25383[] = {Value(0.6)}; invoke(t25382, NM(124), SITE(16287), t25383, uint32_t(1)); }); }); }); Value X_18052 = (truthy(hide_18051) ? Value(G.BINS_2156) : get(S44_18048, NM(7), SITE(16288))); Value z_18053 = (truthy(hide_18051) ? get(G.Z_2151, NM(496), SITE(16289)) : get(S44_18048, NM(493), SITE(16290)));
(void)({ const Value t25385 = S44_18048; ({ const Value t25386[] = {({ const Value t25387 = S44_18048; ({ Arr* t25388 = array(1); spread(t25388, ({ const Value t25389 = c2_18050; ({ const Value t25390[] = {Value(function(w1659, "", 2, {X_18052, z_18053}, 2))}; invoke(t25389, NM(16), SITE(16291), t25390, uint32_t(1)); }); })); const Value t25388r = invoke(t25387, NM(292), SITE(16292), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })}; invoke(t25385, NM(453), SITE(16293), t25386, uint32_t(1)); }); });
if (truthy(hide_18051)) {
{
Value b_18056 = made(SHAPE(287), {Value(G.BINS_2156), Value(24.5)});
(void)(co_await Each{({ const Value t25391 = a2_18049; ({ const Value t25392[] = {Value((num(X_18052) - 0.5)), z_18053, made(SHAPE(270), {Value(4.6)})}; invoke(t25391, NM(1127), SITE(16294), t25392, uint32_t(3)); }); })});
(void)({ const bool t25393 = true; set(a2_18049, NM(1158), Value(t25393), SITE(16295)); t25393; });
(void)(co_await Each{({ const Value t25394 = S44_18048; ({ const Value t25395[] = {Value(4.5)}; invoke(t25394, NM(1069), SITE(16296), t25395, uint32_t(1)); }); })});
(void)({ const Value t25396 = c2_18050; ({ const Value t25397[] = {Value(function(w1660, "", 2, {}, 2))}; invoke(t25396, NM(21), SITE(16297), t25397, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25398 = S44_18048; ({ Arr* t25399 = array(1); spread(t25399, ({ const Value t25400 = c2_18050; ({ const Value t25401[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25400, NM(16), SITE(16298), t25401, uint32_t(1)); }); })); const Value t25399r = invoke(t25398, NM(292), SITE(16299), t25399->a, uint32_t(t25399->n)); keep(t25399); t25399r; }); })});
(void)({ const Value t25402 = S44_18048; ({ const Value t25403[] = {TX(1470), Value((-10.0)), b_18056}; invoke(t25402, NM(1113), SITE(16300), t25403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25404 = S44_18048; ({ const Value t25405[] = {Value(1.4)}; invoke(t25404, NM(1069), SITE(16301), t25405, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25406 = S44_18048; ({ Arr* t25407 = array(1); spread(t25407, ({ const Value t25408 = c2_18050; ({ const Value t25409[] = {Value(function(w1662, "", 2, {b_18056, z_18053}, 2))}; invoke(t25408, NM(16), SITE(16302), t25409, uint32_t(1)); }); })); const Value t25407r = invoke(t25406, NM(292), SITE(16303), t25407->a, uint32_t(t25407->n)); keep(t25407); t25407r; }); })});
(void)({ const bool t25410 = false; set(a2_18049, NM(1158), Value(t25410), SITE(16304)); t25410; });
(void)({ const Value t25412 = ({ const Value t25411 = TX(286); set(a2_18049, NM(361), t25411, SITE(16305)); t25411; }); set(a2_18049, NM(723), t25412, SITE(16306)); t25412; });
(void)(co_await Each{({ const Value t25413 = S44_18048; ({ const Value t25414[] = {Value(1.6)}; invoke(t25413, NM(1069), SITE(16307), t25414, uint32_t(1)); }); })});
(void)({ const double t25415 = 0.0; set(a2_18049, NM(723), Value(t25415), SITE(16308)); t25415; });
(void)(co_await Each{({ const Value t25416[] = {S44_18048, element(c2_18050, 0.0), a2_18049}; call(G.cuff_7490, undefined, t25416, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25417 = S44_18048; ({ const Value t25418[] = {({ const Value t25419 = a2_18049; ({ const Value t25420[] = {Value((-1.0)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t25419, NM(143), SITE(16309), t25420, uint32_t(2)); }); }), ({ const Value t25421 = element(c2_18050, 0.0); ({ const Value t25422[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25421, NM(143), SITE(16310), t25422, uint32_t(2)); }); }), ({ const Value t25423 = element(c2_18050, 1.0); ({ const Value t25424[] = {Value((-1.0)), made(SHAPE(270), {Value(1.1)})}; invoke(t25423, NM(143), SITE(16311), t25424, uint32_t(2)); }); })}; invoke(t25417, NM(292), SITE(16312), t25418, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25425 = S44_18048; ({ const Value t25426[] = {({ const Value t25427 = a2_18049; ({ const Value t25428[] = {Value(1.0), made(SHAPE(270), {Value(4.6)})}; invoke(t25427, NM(143), SITE(16313), t25428, uint32_t(2)); }); })}; invoke(t25425, NM(453), SITE(16314), t25426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25429 = S44_18048; ({ const Value t25430[] = {Value(4.0)}; invoke(t25429, NM(1069), SITE(16315), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = element(c2_18050, 1.0); ({ const Value t25432[] = {TX(1494), Value(4.0)}; invoke(t25431, NM(1131), SITE(16316), t25432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25433 = element(c2_18050, 0.0); ({ const Value t25434[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t25433, NM(1131), SITE(16317), t25434, uint32_t(3)); }); })});
(void)({ const Value t25435 = S44_18048; ({ const Value t25436[] = {TX(1520), Value((-14.0)), element(c2_18050, 0.0)}; invoke(t25435, NM(1113), SITE(16318), t25436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25437 = S44_18048; ({ Arr* t25438 = array(1); spread(t25438, ({ const Value t25439 = c2_18050; ({ const Value t25440[] = {Value(function(w1663, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16319), t25440, uint32_t(1)); }); })); const Value t25438r = invoke(t25437, NM(292), SITE(16320), t25438->a, uint32_t(t25438->n)); keep(t25438); t25438r; }); })});
}
}
co_return undefined;
}
Value w1658(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1658(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 66206
static Sleeper g1669(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18072 = c[0]; Value kind3_18073 = c[1]; 
Value me_18074 = get(S44_18072, NM(1062), SITE(16350)); Value z_18075 = ({ Value t25492 = get(me_18074, NM(493), SITE(16351)); add(t25492, Value((truthy(({ const Value t25490 = G.RIGHT_2138; ({ const Value t25491[] = {get(get(S44_18072, NM(219), SITE(16352)), NM(104), SITE(16353))}; invoke(t25490, NM(443), SITE(16354), t25491, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18076 = add(get(me_18074, NM(7), SITE(16355)), Value(0.25));
(void)({ const Value t25493 = S44_18072; ({ const Value t25494[] = {TX(1580), Value((-13.0)), me_18074}; invoke(t25493, NM(1113), SITE(16356), t25494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25495 = S44_18072; ({ const Value t25496[] = {Value(0.75)}; invoke(t25495, NM(1069), SITE(16357), t25496, uint32_t(1)); }); })});
Value a2_18077 = ({ const Value t25500 = ({ const Value t25497 = S44_18072; ({ const Value t25498[] = {({ Obj* t25499 = object(2); copyInto(t25499, G.DRIVER_2102); t25499->put(NM(83), TX(1083)); Value{t25499}; }), x_18076, z_18075}; invoke(t25497, NM(716), SITE(16358), t25498, uint32_t(3)); }); }); set(S44_18072, NM(60), t25500, SITE(16359)); t25500; });
(void)({ const double t25501 = 1.0; set(a2_18077, NM(370), Value(t25501), SITE(16360)); t25501; });
(void)({ const Value t25502 = S44_18072; ({ const Value t25503[] = {TX(1519), Value((-13.0)), me_18074, Value(0.7)}; invoke(t25502, NM(1113), SITE(16361), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25504 = S44_18072; ({ const Value t25505[] = {Value(1.0)}; invoke(t25504, NM(1069), SITE(16362), t25505, uint32_t(1)); }); })});
if (equal(kind3_18073, TX(1111))) {
{
(void)(co_await Each{({ const Value t25506 = a2_18077; ({ const Value t25507[] = {get(G.WC_2107, NM(1073), SITE(16363)), get(G.Z_2151, NM(621), SITE(16364))}; invoke(t25506, NM(1127), SITE(16365), t25507, uint32_t(2)); }); })});
(void)({ const Value t25508 = S44_18072; ({ const Value t25509[] = {TX(1580), Value((-22.0)), a2_18077}; invoke(t25508, NM(1113), SITE(16366), t25509, uint32_t(3)); }); });
(void)({ const bool t25510 = true; set(a2_18077, NM(1158), Value(t25510), SITE(16367)); t25510; });
(void)({ const Value t25511 = S44_18072; ({ const Value t25512[] = {TX(1617), Value((-24.0)), made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(16368)), Value(25.0)}), Value(9.0)}; invoke(t25511, NM(1113), SITE(16369), t25512, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25513 = S44_18072; ({ const Value t25514[] = {({ const Value t25515 = S44_18072; ({ const Value t25516[] = {Value(15.0), Value(26.0)}; invoke(t25515, NM(126), SITE(16370), t25516, uint32_t(2)); }); })}; invoke(t25513, NM(1069), SITE(16371), t25514, uint32_t(1)); }); })});
(void)({ const Value t25517 = S44_18072; ({ const Value t25518[] = {TX(1618), Value((-20.0)), a2_18077}; invoke(t25517, NM(1113), SITE(16372), t25518, uint32_t(3)); }); });
(void)({ const bool t25519 = false; set(a2_18077, NM(1158), Value(t25519), SITE(16373)); t25519; });
(void)(co_await Each{({ const Value t25520 = a2_18077; ({ const Value t25521[] = {TX(1133), Value(1.8), made(SHAPE(272), {Value((-1.0))})}; invoke(t25520, NM(1131), SITE(16374), t25521, uint32_t(3)); }); })});
}
} else {
{
Value T6_18078 = ({ const Value t25522 = get(S44_18072, NM(1083), SITE(16375)); ({ const Value t25523[] = {S44_18072, x_18076}; invoke(t25522, NM(1165), SITE(16376), t25523, uint32_t(2)); }); }); Value left_18079 = (truthy(T6_18078) ? Value(({ Value t25524 = get(a2_18077, NM(7), SITE(16377)); less(t25524, get(T6_18078, NM(7), SITE(16378)), 0); })) : Value(1.0)); Value X_18080 = (truthy(T6_18078) ? ({ Value t25525 = get(T6_18078, NM(7), SITE(16379)); add(t25525, Value((truthy(left_18079) ? (-G.SEAT2_2105) : G.SEAT2_2105))); }) : get(a2_18077, NM(7), SITE(16380))); Value back6_18081 = Value(function(w1670, "back6", 0, {S44_18072}, 2));
(void)(co_await Each{({ const Value t25526 = a2_18077; ({ const Value t25527[] = {X_18080, Value((G.TZ_2106 - 0.04)), made(SHAPE(334), {back6_18081})}; invoke(t25526, NM(1127), SITE(16381), t25527, uint32_t(3)); }); })});
if (!truthy(get(S44_18072, NM(158), SITE(16382)))) {
{
(void)({ const double t25528 = (truthy(left_18079) ? 1.0 : (-1.0)); set(a2_18077, NM(370), Value(t25528), SITE(16383)); t25528; });

(void)({ const Value t25530 = ({ const Value t25529 = (truthy(T6_18078) ? TX(1320) : TX(1079)); set(a2_18077, NM(361), t25529, SITE(16384)); t25529; }); set(a2_18077, NM(723), t25530, SITE(16385)); t25530; });
(void)({ const bool t25531 = true; set(S44_18072, NM(1166), Value(t25531), SITE(16386)); t25531; });
Value cup4_18083 = ({ const Value t25532 = S44_18072; ({ const Value t25533[] = {TX(1074), (truthy(T6_18078) ? ({ Value t25534 = get(T6_18078, NM(7), SITE(16387)); add(t25534, Value((truthy(left_18079) ? (-0.2) : 0.2))); }) : add(get(a2_18077, NM(7), SITE(16388)), Value(0.4))), Value((G.TZ_2106 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18078) ? 0.77 : 0.0))})}; invoke(t25532, NM(411), SITE(16389), t25533, uint32_t(4)); }); });
if (truthy(T6_18078)) {
{
(void)(co_await Each{f1671(TX(1320), Value(3.0), undefined, S44_18072, a2_18077)});
while (!truthy(get(S44_18072, NM(158), SITE(16390)))) {
{
Value t_18088 = get(S44_18072, NM(174), SITE(16391)); Value L5_18089 = listed({TX(1320), TX(1320), TX(1463), TX(1463), TX(1619), TX(1464), TX(1320), (less(t_18088, Value(110.0), 1) ? TX(1465) : TX(1320)), (less(t_18088, Value(200.0), 1) ? TX(1465) : TX(1463))}); Value p_18090 = ({ const Value t25535 = S44_18072; ({ const Value t25536[] = {L5_18089}; invoke(t25535, NM(1128), SITE(16392), t25536, uint32_t(1)); }); });
(void)({ const bool t25537 = equal(p_18090, TX(1463)); set(cup4_18083, NM(1158), Value(t25537), SITE(16393)); t25537; });
(void)(co_await Each{({ Value t25542 = (equal(p_18090, TX(1465)) ? ({ const Value t25538 = S44_18072; ({ const Value t25539[] = {Value(18.0), Value(40.0)}; invoke(t25538, NM(126), SITE(16394), t25539, uint32_t(2)); }); }) : ({ const Value t25540 = S44_18072; ({ const Value t25541[] = {Value(5.0), Value(12.0)}; invoke(t25540, NM(126), SITE(16395), t25541, uint32_t(2)); }); })); f1671(p_18090, t25542, made(SHAPE(184), {(equal(p_18090, TX(1463)) ? TX(1074) : (equal(p_18090, TX(1619)) ? TX(1123) : (equal(p_18090, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), (equal(p_18090, TX(1619)) ? TX(1620) : ({ 0.0; undefined; }))}), S44_18072, a2_18077); })});
(void)({ const bool t25543 = false; set(cup4_18083, NM(1158), Value(t25543), SITE(16396)); t25543; });
}
}
}
} else {
while (!truthy(get(S44_18072, NM(158), SITE(16397)))) {
(void)(co_await Each{f1671(TX(1079), Value(8.0), undefined, S44_18072, a2_18077)});
}
}
(void)({ const bool t25544 = true; set(cup4_18083, NM(1135), Value(t25544), SITE(16398)); t25544; });
(void)({ const double t25545 = 0.0; set(a2_18077, NM(723), Value(t25545), SITE(16399)); t25545; });
(void)({ const Value t25546 = TX(500); set(a2_18077, NM(361), t25546, SITE(16400)); t25546; });
(void)({ const bool t25547 = false; set(S44_18072, NM(1166), Value(t25547), SITE(16401)); t25547; });
(void)(co_await Each{({ const Value t25548 = a2_18077; ({ const Value t25549[] = {TX(1178), Value(1.9)}; invoke(t25548, NM(1131), SITE(16402), t25549, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25550 = true; set(S44_18072, NM(1167), Value(t25550), SITE(16403)); t25550; });
(void)(co_await Each{({ const Value t25551 = a2_18077; ({ const Value t25552[] = {x_18076, z_18075}; invoke(t25551, NM(1127), SITE(16404), t25552, uint32_t(2)); }); })});
(void)({ const double t25553 = 1.0; set(a2_18077, NM(370), Value(t25553), SITE(16405)); t25553; });
(void)({ const Value t25554 = S44_18072; ({ const Value t25555[] = {TX(1580), Value((-13.0)), me_18074}; invoke(t25554, NM(1113), SITE(16406), t25555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25556 = S44_18072; ({ const Value t25557[] = {Value(0.8)}; invoke(t25556, NM(1069), SITE(16407), t25557, uint32_t(1)); }); })});
(void)({ const bool t25558 = true; set(a2_18077, NM(1135), Value(t25558), SITE(16408)); t25558; });
(void)({ const Value t25559 = S44_18072; ({ const Value t25560[] = {TX(1519), Value((-12.0)), me_18074, Value(0.15)}; invoke(t25559, NM(1113), SITE(16409), t25560, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25561 = S44_18072; ({ const Value t25562[] = {Value(0.5)}; invoke(t25561, NM(1069), SITE(16410), t25562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68837
Value w1833(const Call& c) { (void)c;   const Value S44_18610 = c.fn->held_()[0];  Value a2_18617 = c[0]; Value i_18618 = c[1]; 
return listed({a2_18617, ({ Value t28817 = ({ Value t28816 = add(get(S44_18610, NM(7), SITE(18465)), Value(0.4)); add(t28816, ({ const Value t28814 = S44_18610; ({ const Value t28815[] = {Value(0.0), Value(2.4)}; invoke(t28814, NM(126), SITE(18466), t28815, uint32_t(2)); }); })); }); add(t28817, Value((num(i_18618) * 0.1))); })});
}
// function 69138
Value w1885(const Call& c) { (void)c;   const Value S44_18732 = c.fn->held_()[0];  Value a2_18734 = c[0]; Value i_18735 = c[1]; 
return ({ const Value t29536 = a2_18734; ({ const Value t29537[] = {Value(({ double t29538 = (num(get(S44_18732, NM(7), SITE(18951))) - 2.0); (t29538 + (num(i_18735) * 1.3)); })), get(S44_18732, NM(493), SITE(18952))}; invoke(t29536, NM(1127), SITE(18953), t29537, uint32_t(2)); }); });
}
// stone2 72524
Value f1954(Value K2_19206, Value x_19207, double y_19208, double m3_19209, Value n3_19210, Value a2_19211, Value txt_19212) { 
const Value t30744 = K2_19206; needObject(t30744); Value c2_19213 = get(t30744, NM(186), SITE(20076)); Value css12_19214 = get(t30744, NM(555), SITE(20077)); Value mixc18_19215 = get(t30744, NM(556), SITE(20078)); Value L5_19216 = get(t30744, NM(207), SITE(20079)); double k_19217 = (m3_19209 * 1.5); double w_19218 = (0.44 * k_19217); double b_19219 = (0.5 * k_19217); double R6_19220 = (w_19218 / 2.0); Value pale2_19221 = ({ const Value t30745[] = {({ const Value t30746[] = {get(L5_19216, NM(104), SITE(20080)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19211))))}; call(mixc18_19215, undefined, t30746, uint32_t(3)); })}; call(css12_19214, undefined, t30745, uint32_t(1)); }); Value red_19222 = ({ const Value t30747[] = {({ const Value t30748[] = {get(L5_19216, NM(104), SITE(20081)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19211))))}; call(mixc18_19215, undefined, t30748, uint32_t(3)); })}; call(css12_19214, undefined, t30747, uint32_t(1)); }); Value rim4_19223 = ({ const Value t30749[] = {({ const Value t30750[] = {get(L5_19216, NM(104), SITE(20082)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19215, undefined, t30750, uint32_t(3)); }), Value(0.8)}; call(css12_19214, undefined, t30749, uint32_t(2)); });
(void)({ const Value t30751 = pale2_19221; set(c2_19213, NM(27), t30751, SITE(20083)); t30751; });
(void)({ const Value t30752 = c2_19213; ({ const Value t30753[] = {Value((num(x_19207) - R6_19220)), Value((y_19208 - b_19219)), Value(w_19218), Value((b_19219 + 1.0))}; invoke(t30752, NM(46), SITE(20084), t30753, uint32_t(4)); }); });
(void)({ const Value t30754 = red_19222; set(c2_19213, NM(27), t30754, SITE(20085)); t30754; });
(void)({ const Value t30755 = c2_19213; invoke(t30755, NM(119), SITE(20086), nullptr, uint32_t(0)); });
(void)({ const Value t30756 = c2_19213; ({ const Value t30757[] = {x_19207, Value((y_19208 - b_19219)), Value(R6_19220), Value(M_PI), Value(0.0)}; invoke(t30756, NM(275), SITE(20087), t30757, uint32_t(5)); }); });
(void)({ const Value t30758 = c2_19213; invoke(t30758, NM(277), SITE(20088), nullptr, uint32_t(0)); });
(void)({ const Value t30759 = c2_19213; invoke(t30759, NM(204), SITE(20089), nullptr, uint32_t(0)); });
(void)({ const Value t30760 = rim4_19223; set(c2_19213, NM(289), t30760, SITE(20090)); t30760; });
(void)({ const double t30761 = 0.8; set(c2_19213, NM(290), Value(t30761), SITE(20091)); t30761; });
(void)({ const Value t30762 = c2_19213; invoke(t30762, NM(119), SITE(20092), nullptr, uint32_t(0)); });
(void)({ const Value t30763 = c2_19213; ({ const Value t30764[] = {Value((num(x_19207) - R6_19220)), Value(y_19208)}; invoke(t30763, NM(326), SITE(20093), t30764, uint32_t(2)); }); });
(void)({ const Value t30765 = c2_19213; ({ const Value t30766[] = {Value((num(x_19207) - R6_19220)), Value((y_19208 - b_19219))}; invoke(t30765, NM(276), SITE(20094), t30766, uint32_t(2)); }); });
(void)({ const Value t30767 = c2_19213; ({ const Value t30768[] = {x_19207, Value((y_19208 - b_19219)), Value(R6_19220), Value(M_PI), Value(0.0)}; invoke(t30767, NM(275), SITE(20095), t30768, uint32_t(5)); }); });
(void)({ const Value t30769 = c2_19213; ({ const Value t30770[] = {add(x_19207, Value(R6_19220)), Value(y_19208)}; invoke(t30769, NM(276), SITE(20096), t30770, uint32_t(2)); }); });
(void)({ const Value t30771 = c2_19213; invoke(t30771, NM(291), SITE(20097), nullptr, uint32_t(0)); });
(void)({ const Value t30772[] = {n3_19210, x_19207, Value((y_19208 - (b_19219 * 0.36))), ({ const Value t30773[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19211))))}; call(css12_19214, undefined, t30773, uint32_t(2)); }), Value(Jmin((w_19218 / (0.58 * num(lengthOf(Value(toStr(n3_19210)), SITE(20098))))), (b_19219 * 0.62))), Value(700.0)}; call(txt_19212, undefined, t30772, uint32_t(6)); });
(void)({ const Value t30774[] = {TX(762), x_19207, Value(((y_19208 - b_19219) - (R6_19220 * 0.18))), ({ const Value t30775[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19211))))}; call(css12_19214, undefined, t30775, uint32_t(2)); }), Value((R6_19220 * 0.8)), Value(700.0)}; call(txt_19212, undefined, t30774, uint32_t(6)); });
return undefined;
}
// clean 73424
Value f1972(Value w_19561, Value h4_19562, Value was_19563, Value wasg_19564) { Globals& G = *now_; 
Value t_19565 = call(G.now2_2287, undefined, nullptr, uint32_t(0));
if (truthy(was_19563)) {
(void)f1971(was_19563, wasg_19564);
}
double at19_19566 = (-1.0);
{ double i_19569 = 0.0;
for (; ({ double t31262 = i_19569; less(Value(t31262), lengthOf(G.old_2285, SITE(20171)), 0); }); (i_19569 = (i_19569 + 1.0))) {
{
Value q2_19570 = ({ Value t31263 = G.old_2285; element(t31263, i_19569); });
if (({ double t31264 = (num(t_19565) - num(get(q2_19570, NM(81), SITE(20172)))); (t31264 < G.REST3_2282); })) {
break;
}
if ((((at19_19566 < 0.0) && equal(get(get(q2_19570, NM(907), SITE(20173)), NM(29), SITE(20174)), w_19561)) && equal(get(get(q2_19570, NM(907), SITE(20175)), NM(42), SITE(20176)), h4_19562))) {
(void)(at19_19566 = i_19569);
}
}
} }
Value hit3_19567 = ((at19_19566 >= 0.0) ? element(({ const Value t31265 = G.old_2285; ({ const Value t31266[] = {Value(at19_19566), Value(1.0)}; invoke(t31265, NM(526), SITE(20177), t31266, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31270 = lengthOf(G.old_2285, SITE(20178)); !truthy(t31270) ? t31270 : Value((({ double t31267 = (num(t_19565) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20179)))); (t31267 > G.LONG4_2283); }) || (({ Value t31268 = G.held2_2286; less(t31268, Value(G.MOST6_2284), 1); }) && ({ double t31269 = (num(t_19565) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20180)))); (t31269 > G.REST3_2282); })))); }))) {
(void)({ const Value t31271[] = {({ const Value t31272 = G.old_2285; invoke(t31272, NM(224), SITE(20181), nullptr, uint32_t(0)); })}; call(G.wipe2_2289, undefined, t31271, uint32_t(1)); });
}
if (truthy(hit3_19567)) {
{
(void)(G.held2_2286 = Value(({ Value t31274 = G.held2_2286; (num(t31274) - num(({ const Value t31273[] = {hit3_19567}; call(G.size_2288, undefined, t31273, uint32_t(1)); }))); })));
return hit3_19567;
}
}
Value can5_19568 = ({ const Value t31275 = global(NM(5), SITE(20182)); ({ const Value t31276[] = {TX(19)}; invoke(t31275, NM(41), SITE(20183), t31276, uint32_t(1)); }); });
(void)({ const Value t31277 = w_19561; set(can5_19568, NM(29), t31277, SITE(20184)); t31277; });
(void)({ const Value t31278 = h4_19562; set(can5_19568, NM(42), t31278, SITE(20185)); t31278; });
return made(SHAPE(377), {can5_19568, ({ const Value t31279 = can5_19568; ({ const Value t31280[] = {TX(20)}; invoke(t31279, NM(43), SITE(20186), t31280, uint32_t(1)); }); })});
}
// one11 74565
Value f1997(Value q2_20055, Value n3_20056, Value z2_20042, Value f3_19863, Value dz_19864, Value id_20036, Value stay_19877, Value X_20038, Value m4_20041, Value carX_19870, Value S44_20034, double come_20047, Value H7_19871, double on14_20048, bool swift_19890, Value r4_20017, double seed2_20045, double half0_19891, Value box11_19859, Value right2_19860, Value yh_19862, double soon2_19883, Value here3_19868, double clear2_19875, Value L5_19858, Value K2_19856, Value cx_19873, Value rain2_19876, Box* SPOT2_19899, Box* drawn2_19887, Value time_19867, Value c2_19857) { 
Value Z7_20057 = add(z2_20042, element(q2_20055, 2.0)); double M7_20058 = (num(f3_19863) / num(add(Z7_20057, dz_19864))); Value key7_20059 = add(id_20036, Value((num(add(n3_20056, Value(1.0))) * 100000000.0))); Value x_20060 = (truthy(stay_19877) ? add(X_20038, Value((num(element(q2_20055, 1.0)) * num(m4_20041)))) : add(carX_19870, Value((num(({ double t32267 = ((num(X_20038) - num(carX_19870)) / num(m4_20041)); add(Value(t32267), element(q2_20055, 1.0)); })) * M7_20058)))); Value in__20061 = ({ const Value t32269 = get(S44_20034, NM(446), SITE(20856)); !truthy(t32269) ? t32269 : Value(({ double t32268 = (num(x_20060) - ((num(element(q2_20055, 3.0)) * M7_20058) / 2.0)); f1987(t32268, add(x_20060, Value(((num(element(q2_20055, 3.0)) * M7_20058) / 2.0))), stay_19877, carX_19870, half0_19891, box11_19859, right2_19860); })); });
Value e_20062 = Value(come_20047); Value k_20063 = undefined;
if (equal(element(q2_20055, 0.0), TX(1801))) {
{
(void)(k_20063 = ({ const Value t32270 = H7_19871; ({ const Value t32271[] = {key7_20059}; invoke(t32270, NM(1310), SITE(20857), t32271, uint32_t(1)); }); }));
(void)({ const Value t32272 = H7_19871; ({ const Value t32273[] = {k_20063, TX(1801), Value(on14_20048), in__20061, Value(swift_19890), get(S44_20034, NM(1306), SITE(20858))}; invoke(t32272, NM(1311), SITE(20859), t32273, uint32_t(6)); }); });
if (!less(get(k_20063, NM(296), SITE(20860)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20062 = Value(({ Value t32274 = get(k_20063, NM(296), SITE(20861)); (num(t32274) * num(get(k_20063, NM(116), SITE(20862)))); })));
}
} else {
(void)(e_20062 = ({ const Value t32275 = H7_19871; ({ const Value t32276[] = {key7_20059, Value(come_20047), in__20061, Value(swift_19890)}; invoke(t32275, NM(461), SITE(20863), t32276, uint32_t(4)); }); }));
}
if (less(e_20062, Value(0.0), 1)) {
(void)({ Value t32278 = element(q2_20055, 0.0); double t32279 = (seed2_20045 + (17.0 * num(add(n3_20056, Value(1.0))))); Value t32280 = element(q2_20055, 3.0); Value t32281 = element(q2_20055, 4.0); Value t32282 = element(q2_20055, 5.0); Value t32283 = e_20062; double t32284 = ({ Value t32277 = element(q2_20055, 6.0); (num(t32277) * num(get(r4_20017, NM(1299), SITE(20864)))); }); Value t32285 = ({ 0.0; undefined; }); Value t32286 = ({ 0.0; undefined; }); Value t32287 = ({ 0.0; undefined; }); f1995(r4_20017, t32278, key7_20059, t32279, Z7_20057, Value(M7_20058), x_20060, t32280, t32281, t32282, t32283, Value(t32284), t32285, t32286, t32287, k_20063, f3_19863, yh_19862, dz_19864, box11_19859, soon2_19883, right2_19860, here3_19868, clear2_19875, L5_19858, H7_19871, K2_19856, cx_19873, stay_19877, rain2_19876, carX_19870, SPOT2_19899, drawn2_19887, time_19867, c2_19857); });
}
return undefined;
}
// function 79250
Value w2103(const Call& c) { (void)c;   const Value c2_20773 = c.fn->held_()[0];  Value p_20872 = c[0]; Value x_20873 = c[1]; Value y_20874 = c[2]; Value k_20875 = c[3]; 
if (equal(get(p_20872, NM(152), SITE(21685)), TX(1949))) {
(void)f2101(p_20872, x_20873, y_20874, k_20875, (0.05 * num(k_20875)), 1.0, c2_20773);
}
return undefined;
}
// edge8 82339
Value f2275(double dir_22439, Value own__22434, Box* s2_22045, double wide4_22433) { 
double q2_22440 = 0.0;
{ double i_22443 = 1.0;
for (; (i_22443 <= 8.0); (i_22443 = (i_22443 + 1.0))) {
if (({ Value t37449 = ({ const Value t37447[] = {add(s2_22045->v, Value((((dir_22439 * wide4_22433) * i_22443) / 8.0)))}; call(own__22434, undefined, t37447, uint32_t(1)); }); !equal(t37449, ({ const Value t37448[] = {s2_22045->v}; call(own__22434, undefined, t37448, uint32_t(1)); })); })) {
{
(void)(q2_22440 = i_22443);
break;
}
}
} }
if (!truthy(q2_22440)) {
return null;
}
double lo_22441 = ((wide4_22433 * (q2_22440 - 1.0)) / 8.0); double hi_22442 = ((wide4_22433 * q2_22440) / 8.0);
{ double i_22444 = 0.0;
for (; (i_22444 < 9.0); (i_22444 = (i_22444 + 1.0))) {
{
double m3_22445 = (({ double t37451 = lo_22441; (t37451 + hi_22442); }) / 2.0);
if (({ Value t37454 = ({ const Value t37452[] = {add(s2_22045->v, Value((dir_22439 * m3_22445)))}; call(own__22434, undefined, t37452, uint32_t(1)); }); !equal(t37454, ({ const Value t37453[] = {s2_22045->v}; call(own__22434, undefined, t37453, uint32_t(1)); })); })) { (void)(hi_22442 = m3_22445);
 } else { (void)(lo_22441 = m3_22445);
 }
}
} }
return add(s2_22045->v, Value((dir_22439 * hi_22442)));
}
// toned2 82436
Value f2279(Value q2_22491) { 
return ({ const Value t37640 = q2_22491; ({ const Value t37641[] = {Value(function(w2280, "", 2, {q2_22491}, 2))}; invoke(t37640, NM(16), SITE(24123), t37641, uint32_t(1)); }); });
}
// function 83847
Value w2380(const Call& c) { (void)c;   const double u_23245 = num(c.fn->held_()[0]);  Value v2_23249 = c[0]; 
return Value((num(v2_23249) * u_23245));
}
// plate6 85835
Value f2518(Value X_24249, Value a2_24250, Value b_24251, Value town2_24252, Value pin_24253, bool US3_24211, Value world_22024, Box* c2_22022, Box* board10_22278, Value z_24212, Box* L5_22080, Value txt_24216, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value hot4_24210, Box* PY_22059, Box* smear_22124, Box* line10_22119, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
if (!f2514(X_24249, 90.0, PX_22058, z_24212, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035)) {
return undefined;
}
Value q2_24254 = f2515(X_24249, L5_22080, hot4_24210); Value B15_24255 = (US3_24211 ? null : f891(world_22024, X_24249, town2_24252));
(void)({ Value t42117 = c2_22022->v; ({ const Value t42116 = ({ const Value t42115[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42115, uint32_t(2)); }); set(t42117, NM(26), t42116, SITE(26648)); t42116; }); });
Value wa_24256 = get(({ const Value t42118 = c2_22022->v; ({ const Value t42119[] = {a2_24250}; invoke(t42118, NM(28), SITE(26649), t42119, uint32_t(1)); }); }), NM(29), SITE(26650)); double W9_24257 = (({ Value t42122 = add(wa_24256, Value((truthy(pin_24253) ? 20.0 : 0.0))); Jmax(num(t42122), (truthy(b_24251) ? (num(get(({ const Value t42120 = c2_22022->v; ({ const Value t42121[] = {b_24251}; invoke(t42120, NM(28), SITE(26651), t42121, uint32_t(1)); }); }), NM(29), SITE(26652))) * 0.92) : 0.0)); }) + 14.0); double H7_24258 = (truthy(b_24251) ? 30.0 : 18.0); Value ink2_24259 = (truthy(B15_24255) ? (truthy(get(B15_24255, NM(524), SITE(26655))) ? get(B15_24255, NM(190), SITE(26653)) : ({ const Value t42123[] = {get(B15_24255, NM(190), SITE(26654)), G.BLACK8_2634, Value((0.5 * (1.0 - num(q2_24254))))}; call(G.mixc3_2555, undefined, t42123, uint32_t(3)); })) : G.WHITE10_2631); const Value t42132 = listOf(({ Value t42130 = ({ const Value t42124[] = {(US3_24211 ? ({ const Value t42125[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24254}; call(G.mixc3_2555, undefined, t42125, uint32_t(3)); }) : (truthy(B15_24255) ? (truthy(get(B15_24255, NM(524), SITE(26659))) ? get(B15_24255, NM(204), SITE(26656)) : ({ const Value t42126[] = {({ const Value t42127[] = {get(B15_24255, NM(204), SITE(26657)), G.BLACK8_2634, Value(0.8)}; call(G.mixc3_2555, undefined, t42127, uint32_t(3)); }), get(B15_24255, NM(204), SITE(26658)), q2_24254}; call(G.mixc3_2555, undefined, t42126, uint32_t(3)); })) : ({ const Value t42128[] = {get(L5_22080->v, NM(104), SITE(26660)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t42128, uint32_t(3)); })))}; call(G.css2_2554, undefined, t42124, uint32_t(1)); }); Value t42131 = ({ const Value t42129[] = {(truthy(B15_24255) ? get(B15_24255, NM(68), SITE(26661)) : G.WHITE10_2631), Value(((truthy(B15_24255) ? 0.9 : 0.55) * num(q2_24254)))}; call(G.css2_2554, undefined, t42129, uint32_t(2)); }); f2511(X_24249, z_24212, Value(1.7), Value(W9_24257), Value(H7_24258), t42130, t42131, Value((truthy(B15_24255) ? 1.5 : 1.0)), f3_22043, dz_22035, PX_22058, PY_22059, world_22024, smear_22124, line10_22119, c2_22022, carX_22053, s2_22045, yh_22055, H0_22052); })); Value x_24260 = element(t42132, 0.0); Value y_24261 = element(t42132, 1.0); Value ax2_24262 = (truthy(pin_24253) ? add(x_24260, Value(10.0)) : x_24260);
(void)({ Value t42134 = (truthy(b_24251) ? Value((num(y_24261) - 2.0)) : add(y_24261, Value(4.0))); f2516(a2_24250, ax2_24262, t42134, ({ const Value t42133[] = {ink2_24259, (truthy(B15_24255) ? Value(1.0) : q2_24254)}; call(G.css2_2554, undefined, t42133, uint32_t(2)); }), Value(12.0), undefined, c2_22022); });
if (truthy(pin_24253)) {
(void)({ Value t42136 = c2_22022->v; double t42137 = ((num(ax2_24262) - (num(wa_24256) / 2.0)) - 13.0); double t42138 = (num(y_24261) - 6.4); f1953(t42136, t42137, t42138, ({ const Value t42135[] = {ink2_24259, (truthy(B15_24255) ? Value(1.0) : q2_24254)}; call(G.css2_2554, undefined, t42135, uint32_t(2)); })); });
}
if (truthy(b_24251)) {
(void)({ Value t42141 = add(y_24261, Value(11.0)); f2516(b_24251, x_24260, t42141, ({ const Value t42139[] = {(truthy(B15_24255) ? ink2_24259 : ({ const Value t42140[] = {get(G.C_30, NM(211), SITE(26662))}; call(G.hex5_2553, undefined, t42140, uint32_t(1)); })), (truthy(B15_24255) ? Value(0.88) : q2_24254)}; call(G.css2_2554, undefined, t42139, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22022); });
}
(void)({ const double t42142 = 1.0; set(c2_22022->v, NM(30), Value(t42142), SITE(26663)); t42142; });
return undefined;
}
// function 86033
Value w2537(const Call& c) { (void)c;     Value v2_24378 = c[0]; 
return Value(double(i32(num(v2_24378)) | i32(0.0)));
}
// land_2 85129
bool f2663(double i_25001, Value P15_22161, Value V5_22162) { 
return ((({ Value t43485 = element(P15_22161, i_25001); (num(t43485) - num(element(V5_22162, i_25001))); }) > (-0.3)) || less(element(V5_22162, i_25001), Value(1.0), 2));
}
// function 86617
Value w2708(const Call& c) { (void)c;   const Value q2_25268 = c.fn->held_()[0]; const double per_25221 = num(c.fn->held_()[1]);  Value o_25269 = c[0]; 
return ({ const Value t43944 = ({ const Value t43942 = ({ const bool t43940 = !equal(o_25269, q2_25268); !t43940 ? Value(t43940) : get(o_25269, NM(1622), SITE(27855)); }); !truthy(t43942) ? t43942 : Value((std::fabs(({ Value t43941 = get(o_25269, NM(103), SITE(27856)); (num(t43941) - num(get(q2_25268, NM(103), SITE(27857)))); })) < (13.5 * per_25221))); }); !truthy(t43944) ? t43944 : Value(({ Value t43943 = get(o_25269, NM(61), SITE(27858)); less(t43943, get(q2_25268, NM(61), SITE(27859)), 1); })); });
}
// function 86652
Value w2717(const Call& c) { (void)c;   const Value marks5_25226 = c.fn->held_()[0]; const double per_25221 = num(c.fn->held_()[1]);  Value q2_25297 = c[0]; 
return ({ const Value t43967 = get(q2_25297, NM(1622), SITE(27885)); !truthy(t43967) ? t43967 : Value(f2707(q2_25297, marks5_25226, per_25221)); });
}
// function 89878
Value w2766(const Call& c) { (void)c;   const Value x_25523 = c.fn->held_()[0]; const double w_25525 = num(c.fn->held_()[1]); const Value y_25524 = c.fn->held_()[2]; const double h4_25526 = num(c.fn->held_()[3]); const Value o_25527 = c.fn->held_()[4];  const Value t44565 = listOf(c[0]); Value a2_25553 = element(t44565, 0.0); Value b_25554 = element(t44565, 1.0); Value i_25555 = c[1]; 
return listed({add(x_25523, Value(((num(f2765(a2_25553, i_25555, o_25527)) * w_25525) * 0.5))), Value((num(y_25524) - ({ double t44566 = (num(f2765(b_25554, add(i_25555, Value(40.0)), o_25527)) * h4_25526); (t44566 * (truthy(b_25554) ? 1.0 : 0.0)); })))});
}
// block2 91185
Value f2804(Value sd_25827, double b_25828) { Globals& G = *now_; 
Value key7_25829 = add(add(sd_25827, TX(67)), Value(b_25828));
if (truthy(({ const Value t45050 = G.blocks2_2876; ({ const Value t45051[] = {key7_25829}; invoke(t45050, NM(84), SITE(28597), t45051, uint32_t(1)); }); }))) {
return ({ const Value t45052 = G.blocks2_2876; ({ const Value t45053[] = {key7_25829}; invoke(t45052, NM(75), SITE(28598), t45053, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2876, NM(111), SITE(28599)), Value(60.0), 1)) {
(void)({ const Value t45054 = G.blocks2_2876; invoke(t45054, NM(530), SITE(28600), nullptr, uint32_t(0)); });
}
Value l_25831 = Value(array()); double e_25832 = double(i32((num(f2805(17.0, sd_25827, b_25828)) * 3.0)) | i32(0.0));
(void)({ const double t45055 = (less(f2805(16.0, sd_25827, b_25828), Value(0.5), 0) ? 0.0 : 1.0); put(l_25831, Value(0.0), Value(t45055)); t45055; });
(void)({ const double t45056 = (1.0 - num(element(l_25831, 0.0))); put(l_25831, Value(1.0), Value(t45056)); t45056; });
(void)({ const double t45057 = (2.0 + e_25832); put(l_25831, Value(14.0), Value(t45057)); t45057; });
(void)({ const double t45058 = (2.0 + Jmod(((e_25832 + 1.0) + double(i32((num(f2805(18.0, sd_25827, b_25828)) * 2.0)) | i32(0.0))), 3.0)); put(l_25831, Value(15.0), Value(t45058)); t45058; });
{ Box* i_25834 = box(Value(2.0));
for (bool t45059 = false;; t45059 = true) { if (t45059) { i_25834 = box(i_25834->v); (i_25834->v = Value((num(i_25834->v) + 1.0)));
 } if (!less(i_25834->v, Value(14.0), 0)) break;
{
Value k_25835 = Value(0.0);
{ double n3_25836 = 0.0;
for (; (n3_25836 < 12.0); (n3_25836 = (n3_25836 + 1.0))) {
{
(void)(k_25835 = ({ Value t45062 = G.SHARE_2875; element(t45062, double(i32((num(f2805(({ double t45061 = (num(i_25834->v) * 1.0); (t45061 + (n3_25836 * 3.1)); }), sd_25827, b_25828)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45063 = k_25835; !equal(t45063, element(l_25831, (num(i_25834->v) - 1.0))); }) && ({ Value t45064 = k_25835; !equal(t45064, element(l_25831, (num(i_25834->v) - 2.0))); })) && ({ Value t45065 = k_25835; !equal(t45065, element(l_25831, add(i_25834->v, Value(1.0)))); })) && ({ Value t45066 = k_25835; !equal(t45066, element(l_25831, add(i_25834->v, Value(2.0)))); }))) {
break;
}
(void)(k_25835 = ({ const Value t45069 = ({ const Value t45067 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45068[] = {Value(function(w2806, "", 1, {l_25831, Value(reinterpret_cast<uint64_t>(i_25834), 0)}, 2))}; invoke(t45067, NM(208), SITE(28601), t45068, uint32_t(1)); }); }); !t45069.none() ? t45069 : Value(6.0); }));
}
} }
(void)({ Value t45071 = i_25834->v; ({ const Value t45070 = k_25835; put(l_25831, t45071, t45070); t45070; }); });
}
} }
(void)({ const Value t45072 = G.blocks2_2876; ({ const Value t45073[] = {key7_25829, l_25831}; invoke(t45072, NM(76), SITE(28602), t45073, uint32_t(2)); }); });
return l_25831;
}
// at19 91621
Value f2830(Value q2_26008, Value K2_25982, Box* x_26002, Value PX_25985) { 
return ({ Value t45523 = get(K2_25982, NM(103), SITE(28838)); add(t45523, Value(({ double t45522 = ({ double t45521 = ({ Value t45520 = x_26002->v; (num(t45520) - num(({ const Value t45519[] = {get(K2_25982, NM(103), SITE(28839)), Value(30.0)}; call(PX_25985, undefined, t45519, uint32_t(2)); }))); }); (t45521 * num(add(q2_26008, get(K2_25982, NM(587), SITE(28840))))); }); (t45522 / num(get(K2_25982, NM(116), SITE(28841)))); }))); });
}
// function 91762
Value w2847(const Call& c) { (void)c;   const Value d_26178 = c.fn->held_()[0];  Value i_26181 = c[0]; 
return Value(less(element(d_26178, i_26181), Value(0.03), 1));
}
// r4 92040
Value f2874(Value n3_26351, Value sd_26319, Value zr_26317, Box* g_26343) { Globals& G = *now_; 
return ({ const Value t46071[] = {sd_26319, add(add(Value(1840.0), n3_26351), zr_26317), g_26343->v}; call(G.hash_268, undefined, t46071, uint32_t(3)); });
}
Value w2874(const Call& c) { (void)c; const Value sd_26319 = c.fn->held_()[0]; const Value zr_26317 = c.fn->held_()[1]; Box* g_26343 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2874(c[0], sd_26319, zr_26317, g_26343)); }
// function 98544
Value w2995(const Call& c) { (void)c;   const Value z_27158 = c.fn->held_()[0]; const Value K2_27156 = c.fn->held_()[1];  Value X1_27168 = c[0]; 
return (less(z_27158, Value(52.0), 1) ? ({ const Value t47948 = get(K2_27156, NM(104), SITE(30281)); ({ const Value t47949[] = {X1_27168, z_27158}; invoke(t47948, NM(81), SITE(30282), t47949, uint32_t(2)); }); }) : ({ const Value t47950 = get(K2_27156, NM(500), SITE(30283)); ({ const Value t47951[] = {X1_27168}; invoke(t47950, NM(42), SITE(30284), t47951, uint32_t(1)); }); }));
}
// over13 103571
Value f3177(Value K2_28663, Value n3_28664, Value z_28665, Value i0_28666, Value N8_28667, Value x02_28668, Value dx_28669, Value SP_28670, Value Y_28671) { Globals& G = *now_; 
(void)({ const Value t51131 = G.view5_3244; ({ const Value t51132[] = {K2_28663, n3_28664, z_28665, i0_28666, N8_28667, x02_28668, dx_28669, SP_28670, Y_28671}; invoke(t51131, NM(159), SITE(32191), t51132, uint32_t(9)); }); });
Value A3_28672 = ({ Value t51133 = get(K2_28663, NM(646), SITE(32192)); element(t51133, get(K2_28663, NM(647), SITE(32193))); }); Value B14_28673 = ({ Value t51134 = get(K2_28663, NM(646), SITE(32194)); element(t51134, get(K2_28663, NM(649), SITE(32195))); });
if (truthy(({ const bool t51135 = equal(z_28665, Value(15000.0)); !t51135 ? Value(t51135) : f3178(TX(2196), A3_28672, B14_28673); }))) {
(void)f3153(K2_28663);
}
if (truthy(({ const Value t51136 = element(G.FIELD3_3268, z_28665); !truthy(t51136) ? t51136 : f3178(TX(2197), A3_28672, B14_28673); }))) {
(void)f3159(K2_28663, z_28665, i0_28666, N8_28667, x02_28668, dx_28669, SP_28670, Y_28671);
}
if (truthy(({ const bool t51137 = ((equal(z_28665, Value(150.0)) || equal(z_28665, Value(95.0))) || equal(z_28665, Value(68.0))); !t51137 ? Value(t51137) : f3178(TX(2198), A3_28672, B14_28673); }))) {
(void)f3165(K2_28663, z_28665, i0_28666, N8_28667, x02_28668, dx_28669, SP_28670, Y_28671);
}
if (truthy(({ const bool t51138 = (((equal(z_28665, Value(1800.0)) || equal(z_28665, Value(900.0))) || equal(z_28665, Value(480.0))) || equal(z_28665, Value(260.0))); !t51138 ? Value(t51138) : f3178(TX(1991), A3_28672, B14_28673); }))) {
(void)({ const Value t51139[] = {K2_28663, z_28665, i0_28666, N8_28667, x02_28668, dx_28669, SP_28670, Y_28671}; call(G.skyline3_7706, undefined, t51139, uint32_t(8)); });
}
return undefined;
}
Value w3177(const Call& c) { (void)c;  return Value(f3177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 110543
Value w3285(const Call& c) { (void)c;   const Value c2_29751 = c.fn->held_()[0]; const Value P15_29743 = c.fn->held_()[1]; const Value a2_29744 = c.fn->held_()[2]; const Value h4_29745 = c.fn->held_()[3];  const Value t53376 = listOf(c[0]); Value x_29753 = element(t53376, 0.0); Value y_29754 = element(t53376, 1.0); Value i_29755 = c[1]; 
return ({ const Value t53377 = c2_29751; const Value t53378 = element(t53377, (truthy(i_29755) ? TX(257) : TX(258))); ({ const Value t53379[] = {({ const Value t53380 = P15_29743; ({ const Value t53381[] = {add(a2_29744, Value((num(x_29753) * num(h4_29745))))}; invoke(t53380, NM(477), SITE(33425), t53381, uint32_t(1)); }); }), ({ const Value t53382 = P15_29743; ({ const Value t53383[] = {Value((num(y_29754) * num(h4_29745)))}; invoke(t53382, NM(560), SITE(33426), t53383, uint32_t(1)); }); })}; call(t53378, t53377, t53379, uint32_t(2)); }); });
}
// function 111368
Value w3315(const Call& c) { (void)c;   const double a2_29921 = num(c.fn->held_()[0]); const double w_29922 = num(c.fn->held_()[1]); const double y_29941 = num(c.fn->held_()[2]);  Value __29943 = c[0]; Value v_29944 = c[1]; 
return listed({listed({Value(((a2_29921 - 0.5) + ((num(v_29944) * (w_29922 + 1.0)) / 16.0))), Value((y_29941 + 0.1))}), listed({Value(((a2_29921 - 0.5) + ((num(v_29944) * (w_29922 + 1.0)) / 16.0))), Value((y_29941 + 0.95))})});
}
// function 115077
Value w3375(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34610)), nullptr, uint32_t(0));
}
// x 116860
Value f3430(double i_30931, Value PX_30914, double i0_30919, double dx_30918, Value z_30908) { 
return ({ const Value t56124[] = {Value(((i0_30919 + i_30931) * dx_30918)), z_30908}; call(PX_30914, undefined, t56124, uint32_t(2)); });
}
// overDome 118306
Value f3581(Value K2_31908, Value n3_31909, Value z_31910, Value z2_31911) { Globals& G = *now_; 
Value list5_31912 = ({ const Value t58582[] = {get(K2_31908, NM(500), SITE(36496)), Value((num(get(K2_31908, NM(103), SITE(36497))) - 3200.0)), add(get(K2_31908, NM(103), SITE(36498)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58582, uint32_t(3)); });
if (!truthy(lengthOf(list5_31912, SITE(36499)))) {
return undefined;
}
const Value t58583 = K2_31908; needObject(t58583); Value L5_31913 = get(t58583, NM(207), SITE(36500)); Value P15_31914 = Value(function(w3582, "P15", 1, {K2_31908, L5_31913}, 2));
for (Walk t58584(list5_31912); t58584.next();) { Value d_31916 = t58584.now();
{
Value Q6_31917 = ({ const Value t58585[] = {get(K2_31908, NM(500), SITE(36501)), d_31916}; call(G.domePlace_3689, undefined, t58585, uint32_t(2)); }); const Value t58588 = listOf(({ const Value t58586[] = {K2_31908, Value(Jmin(num(z_31910), num(({ Value t58587 = get(d_31916, NM(1745), SITE(36502)); add(t58587, get(d_31916, NM(329), SITE(36503))); })))), Value(0.0)}; call(G.span3_3681, undefined, t58586, uint32_t(3)); })); Value x02_31918 = element(t58588, 0.0); Value x12_31919 = element(t58588, 1.0);
if ((({ Value t58590 = ({ Value t58589 = get(d_31916, NM(331), SITE(36504)); add(t58589, get(d_31916, NM(329), SITE(36505))); }); less(t58590, Value((num(x02_31918) - 200.0)), 0); }) || ({ double t58592 = ({ Value t58591 = get(d_31916, NM(331), SITE(36506)); (num(t58591) - num(get(d_31916, NM(329), SITE(36507)))); }); less(Value(t58592), add(x12_31919, Value(200.0)), 1); }))) {
continue;
}
Value far8_31920 = ({ Value t58593 = get(d_31916, NM(1745), SITE(36508)); add(t58593, get(d_31916, NM(329), SITE(36509))); });
if ((less(z_31910, far8_31920, 1) && less(z2_31911, far8_31920, 2))) {
(void)f3571(K2_31908, Q6_31917, TX(272));
}
(void)f3580(K2_31908, Q6_31917, far8_31920, z_31910, z2_31911, P15_31914);
}
}
return undefined;
}
// rockRoof 119244
Value f3646(Value K2_32403, Value q2_32404, double a2_32405, double b_32406) { Globals& G = *now_; 
const Value t59501 = K2_32403; needObject(t59501); Value c2_32407 = get(t59501, NM(186), SITE(37107)); Value f3_32408 = get(t59501, NM(116), SITE(37108)); Value dz_32409 = get(t59501, NM(587), SITE(37109)); Value PX_32410 = get(t59501, NM(592), SITE(37110)); Value PY_32411 = get(t59501, NM(593), SITE(37111)); double m3_32412 = (num(f3_32408) / num(add(G.Z0_3747, dz_32409)));
(void)({ const Value t59502 = c2_32407; invoke(t59502, NM(119), SITE(37112), nullptr, uint32_t(0)); });
(void)({ const Value t59503 = c2_32407; ({ const Value t59504[] = {({ const Value t59505[] = {Value(a2_32405), G.Z0_3747}; call(PX_32410, undefined, t59505, uint32_t(2)); }), ({ const Value t59506[] = {({ Value t59507 = f3647(a2_32405, K2_32403); add(t59507, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32411, undefined, t59506, uint32_t(2)); })}; invoke(t59503, NM(326), SITE(37113), t59504, uint32_t(2)); }); });
(void)({ const Value t59508 = c2_32407; ({ const Value t59509[] = {({ const Value t59510[] = {Value(b_32406), G.Z0_3747}; call(PX_32410, undefined, t59510, uint32_t(2)); }), ({ const Value t59511[] = {({ Value t59512 = f3647(b_32406, K2_32403); add(t59512, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32411, undefined, t59511, uint32_t(2)); })}; invoke(t59508, NM(276), SITE(37114), t59509, uint32_t(2)); }); });
(void)({ const Value t59513 = c2_32407; ({ const Value t59514[] = {({ const Value t59515[] = {Value(b_32406), G.Z0_3747}; call(PX_32410, undefined, t59515, uint32_t(2)); }), ({ const Value t59516[] = {add(({ Value t59517 = f3647(b_32406, K2_32403); add(t59517, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32411, undefined, t59516, uint32_t(2)); })}; invoke(t59513, NM(276), SITE(37115), t59514, uint32_t(2)); }); });
(void)({ const Value t59518 = c2_32407; ({ const Value t59519[] = {({ const Value t59520[] = {Value(a2_32405), G.Z0_3747}; call(PX_32410, undefined, t59520, uint32_t(2)); }), ({ const Value t59521[] = {add(({ Value t59522 = f3647(a2_32405, K2_32403); add(t59522, Value(G.H4_3749)); }), Value(1.0)), G.Z0_3747}; call(PY_32411, undefined, t59521, uint32_t(2)); })}; invoke(t59518, NM(276), SITE(37116), t59519, uint32_t(2)); }); });
(void)({ const Value t59523 = c2_32407; invoke(t59523, NM(277), SITE(37117), nullptr, uint32_t(0)); });
(void)({ const Value t59525 = ({ const Value t59524[] = {K2_32403, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3757, undefined, t59524, uint32_t(3)); }); set(c2_32407, NM(27), t59525, SITE(37118)); t59525; });
(void)({ const Value t59526 = c2_32407; invoke(t59526, NM(204), SITE(37119), nullptr, uint32_t(0)); });
(void)({ const Value t59529 = ({ const Value t59527 = K2_32403; ({ const Value t59528[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59527, NM(555), SITE(37120), t59528, uint32_t(2)); }); }); set(c2_32407, NM(289), t59529, SITE(37121)); t59529; });
(void)({ const double t59530 = 1.0; set(c2_32407, NM(290), Value(t59530), SITE(37122)); t59530; });
(void)({ const Value t59531 = c2_32407; invoke(t59531, NM(291), SITE(37123), nullptr, uint32_t(0)); });
(void)({ const Value t59532 = c2_32407; invoke(t59532, NM(119), SITE(37124), nullptr, uint32_t(0)); });
{ double X_32415 = (std::ceil((a2_32405 / 3.0)) * 3.0);
for (; (X_32415 < b_32406); (void)(X_32415 = (X_32415 + 3.0))) {
{
(void)({ const Value t59534 = c2_32407; ({ const Value t59535[] = {({ const Value t59536[] = {Value(X_32415), G.Z0_3747}; call(PX_32410, undefined, t59536, uint32_t(2)); }), ({ const Value t59537[] = {add(({ Value t59538 = f3647(X_32415, K2_32403); add(t59538, Value(G.H4_3749)); }), Value(0.5)), G.Z0_3747}; call(PY_32411, undefined, t59537, uint32_t(2)); })}; invoke(t59534, NM(326), SITE(37125), t59535, uint32_t(2)); }); });
(void)({ const Value t59539 = c2_32407; ({ const Value t59540[] = {({ const Value t59541[] = {Value((X_32415 + 0.6)), G.Z0_3747}; call(PX_32410, undefined, t59541, uint32_t(2)); }), ({ const Value t59542[] = {add(({ Value t59543 = f3647(X_32415, K2_32403); add(t59543, Value(G.H4_3749)); }), Value(2.4)), G.Z0_3747}; call(PY_32411, undefined, t59542, uint32_t(2)); })}; invoke(t59539, NM(276), SITE(37126), t59540, uint32_t(2)); }); });
}
} }
(void)({ const Value t59546 = ({ const Value t59544 = K2_32403; ({ const Value t59545[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59544, NM(555), SITE(37127), t59545, uint32_t(2)); }); }); set(c2_32407, NM(289), t59546, SITE(37128)); t59546; });
(void)({ const double t59547 = Jmax(1.0, (0.07 * m3_32412)); set(c2_32407, NM(290), Value(t59547), SITE(37129)); t59547; });
(void)({ const Value t59548 = c2_32407; invoke(t59548, NM(291), SITE(37130), nullptr, uint32_t(0)); });
return undefined;
}
// function 119349
Value w3651(const Call& c) { (void)c;   const Value K2_32460 = c.fn->held_()[0]; const Value q2_32464 = c.fn->held_()[1]; const Value X_32467 = c.fn->held_()[2];   
return f3656(K2_32460, q2_32464, X_32467);
}
// function 119353
Value w3654(const Call& c) { (void)c;   const Value K2_32460 = c.fn->held_()[0]; const Value q2_32464 = c.fn->held_()[1];   
return f3658(K2_32460, q2_32464);
}
// fronts13 121347
Value f3731(Value K2_33042) { Globals& G = *now_; 
Box* mat5_33059 = box();
if (!truthy(({ const Value t60924[] = {K2_33042, TX(492)}; call(G.either2_3840, undefined, t60924, uint32_t(2)); }))) {
return undefined;
}
const Value t60925 = K2_33042; needObject(t60925); Value world_33043 = get(t60925, NM(500), SITE(37964)); Value right2_33044 = get(t60925, NM(595), SITE(37965)); Value box11_33045 = get(t60925, NM(476), SITE(37966)); Value PX_33046 = get(t60925, NM(592), SITE(37967)); Value PY_33047 = get(t60925, NM(593), SITE(37968)); Value f3_33048 = get(t60925, NM(116), SITE(37969)); Value dz_33049 = get(t60925, NM(587), SITE(37970)); Value s2_33050 = get(t60925, NM(103), SITE(37971)); Value around2_33051 = get(t60925, NM(450), SITE(37972)); Value clearOf_33052 = get(t60925, NM(598), SITE(37973)); Value c2_33053 = get(t60925, NM(186), SITE(37974)); Value L5_33054 = get(t60925, NM(207), SITE(37975)); double z_33055 = 60.0; double m3_33056 = (num(f3_33048) / num(add(Value(z_33055), dz_33049))); double G22_33057 = 21.0; Value ink2_33058 = ({ const Value t60926 = K2_33042; ({ const Value t60927[] = {get(K2_33042, NM(49), SITE(37976)), Value(0.7)}; invoke(t60926, NM(555), SITE(37977), t60927, uint32_t(2)); }); }); mat5_33059->v = Value(function(w3732, "mat5", 1, {K2_33042, Value(reinterpret_cast<uint64_t>(mat5_33059), 0)}, 2));
(void)({ const Value t60928 = Value(function(w3733, "", 1, {K2_33042, L5_33054}, 2)); set(mat5_33059->v, NM(1750), t60928, SITE(37978)); t60928; });
{ Box* i_33062 = box(Value((std::floor(((num(s2_33050) - ((({ Value t60931 = ({ const Value t60930[] = {s2_33050, Value(z_33055)}; call(PX_33046, undefined, t60930, uint32_t(2)); }); (num(t60931) - num(get(box11_33045, NM(7), SITE(37979)))); }) + 60.0) / m3_33056)) / G22_33057)) - 1.0)));
for (bool t60929 = false;; t60929 = true) { if (t60929) { i_33062 = box(i_33062->v); (i_33062->v = Value((num(i_33062->v) + 1.0)));
 } if (!({ Value t60933 = i_33062->v; less(t60933, Value(std::ceil((num(add(s2_33050, Value((((num(right2_33044) - num(({ const Value t60932[] = {s2_33050, Value(z_33055)}; call(PX_33046, undefined, t60932, uint32_t(2)); }))) + 40.0) / m3_33056)))) / G22_33057))), 2); })) break;
{
double X_33063 = (num(i_33062->v) * G22_33057); Value r4_33064 = Value(function(w3734, "r4", 1, {world_33043, Value(reinterpret_cast<uint64_t>(i_33062), 0)}, 2)); Value t_33065 = ({ const Value t60934[] = {K2_33042, Value(X_33063)}; call(G.homeAt_1029, undefined, t60934, uint32_t(2)); });
if (truthy(({ const bool t60938 = ((!truthy(t_33065) || less(f3734(Value(0.0), world_33043, i_33062), Value(0.92), 1)) || !truthy(({ const Value t60935[] = {Value((X_33063 + (G22_33057 / 2.0))), Value(28.0)}; call(clearOf_33052, undefined, t60935, uint32_t(2)); }))); t60938 ? Value(t60938) : ({ const Value t60936 = around2_33051; ({ const Value t60937[] = {Value(function(w3735, "", 1, {Value(X_33063), Value(G22_33057)}, 2))}; invoke(t60936, NM(73), SITE(37980), t60937, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t60939 = 0.9; set(c2_33053, NM(290), Value(t60939), SITE(37981)); t60939; });
(void)({ const Value t60940 = ink2_33058; set(c2_33053, NM(289), t60940, SITE(37982)); t60940; });
Value P15_33066 = ({ const Value t60941[] = {K2_33042, ({ const Value t60942[] = {Value(X_33063), Value(z_33055)}; call(PX_33046, undefined, t60942, uint32_t(2)); }), add(({ const Value t60943[] = {({ const Value t60944 = world_33043; ({ const Value t60945[] = {Value((X_33063 + (G22_33057 / 2.0)))}; invoke(t60944, NM(42), SITE(37983), t60945, uint32_t(1)); }); }), Value(z_33055)}; call(PY_33047, undefined, t60943, uint32_t(2)); }), Value(2.0)), Value(m3_33056), ink2_33058}; call(G.pen5_3174, undefined, t60941, uint32_t(5)); });
(void)({ Value t60947 = i_33062->v; f3736(K2_33042, P15_33066, r4_33064, mat5_33059->v, num(t60947), G22_33057, ({ Value t60946 = G.SIGNS_3861; element(t60946, Jmod((Jmod((num(i_33062->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0])); }
// own9 121361
double f3737(double j_33086, Value K2_33069) { Globals& G = *now_; 
return double(i32((num(({ const Value t61049[] = {get(get(K2_33069, NM(500), SITE(38024)), NM(492), SITE(38025)), Value(3701.0), Value(j_33086)}; call(G.hash_268, undefined, t61049, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 122873
Value w3808(const Call& c) { (void)c;   const Value c2_33590 = c.fn->held_()[0];   
return ({ const Value t62136 = c2_33590; invoke(t62136, NM(204), SITE(38723), nullptr, uint32_t(0)); });
}
// function 123195
Value w3838(const Call& c) { (void)c;   const Value a2_33865 = c.fn->held_()[0]; const double g_33875 = num(c.fn->held_()[1]); const double h4_33874 = num(c.fn->held_()[2]); const Value w_33866 = c.fn->held_()[3];  Value __33889 = c[0]; Value e_33890 = c[1]; 
return listed({listed({add(a2_33865, Value(0.1)), Value(((g_33875 + (num(e_33890) * h4_33874)) + 1.0))}), listed({Value((num(add(a2_33865, w_33866)) - 0.1)), Value(((g_33875 + (num(e_33890) * h4_33874)) + 1.0))})});
}
// office_ 123208
Value f3841(Value K2_33894, Value P15_33895, Value a2_33896, Value w_33897, Value s2_33898, Value X_33899, Value fl_33900, Value Z7_33901) { Globals& G = *now_; if (missing(Z7_33901)) Z7_33901 = Value(G.FZ_3957); 
const Value t62805 = K2_33894; needObject(t62805); Value L5_33902 = get(t62805, NM(207), SITE(38997)); Value f3_33903 = ({ const Value t62806[] = {K2_33894}; call(G.near6_3171, undefined, t62806, uint32_t(1)); }); double h4_33905 = 3.5; double g_33906 = 5.0; double top3_33907 = (g_33906 + (num(fl_33900) * h4_33905)); bool glass3_33908 = less(f3842(1.0, s2_33898), Value(0.5), 0); Value ti_33909 = (glass3_33908 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62807 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62807, double(i32((num(f3842(2.0, s2_33898)) * 4.0)) | i32(0.0))); })); Value body3_33910 = (glass3_33908 ? ({ const Value t62808 = K2_33894; ({ const Value t62809[] = {({ const Value t62810 = K2_33894; ({ const Value t62811[] = {({ const Value t62812 = K2_33894; ({ const Value t62813[] = {({ const Value t62814 = L5_33902; ({ const Value t62815[] = {ti_33909}; invoke(t62814, NM(193), SITE(38998), t62815, uint32_t(1)); }); }), get(L5_33902, NM(579), SITE(38999)), Value((0.4 * num(get(L5_33902, NM(576), SITE(39000)))))}; invoke(t62812, NM(556), SITE(39001), t62813, uint32_t(3)); }); }), get(L5_33902, NM(104), SITE(39002)), Value(0.14)}; invoke(t62810, NM(556), SITE(39003), t62811, uint32_t(3)); }); })}; invoke(t62808, NM(555), SITE(39004), t62809, uint32_t(1)); }); }) : ({ const Value t62816[] = {ti_33909}; call(f3_33903, undefined, t62816, uint32_t(1)); }));
(void)({ const Value t62817[] = {K2_33894, P15_33895, X_33899, a2_33896, w_33897, Value(top3_33907), Z7_33901, Value(16.0), ({ const Value t62818[] = {({ const Value t62819 = ti_33909; ({ const Value t62820[] = {Value(function(w3843, "", 1, {}, 2))}; invoke(t62819, NM(16), SITE(39005), t62820, uint32_t(1)); }); })}; call(f3_33903, undefined, t62818, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62817, uint32_t(9)); });
(void)({ const Value t62821 = P15_33895; ({ const Value t62822[] = {a2_33896, Value(0.0), w_33897, Value(top3_33907), body3_33910}; invoke(t62821, NM(476), SITE(39006), t62822, uint32_t(5)); }); });
if (glass3_33908) {
{
(void)({ const Value t62823[] = {K2_33894, P15_33895, a2_33896, Value(g_33906), w_33897, Value((num(fl_33900) * h4_33905)), Value(Jround((num(w_33897) / 1.6))), fl_33900, s2_33898, made(SHAPE(617), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3911, undefined, t62823, uint32_t(10)); });
}
} else {
if (less(f3842(3.0, s2_33898), Value(0.5), 0)) {
(void)({ const Value t62824[] = {K2_33894, P15_33895, add(a2_33896, Value(0.6)), Value(g_33906), Value((num(w_33897) - 1.2)), Value((num(fl_33900) * h4_33905)), Value(Jround((num(w_33897) / 2.4))), fl_33900, s2_33898, made(SHAPE(615), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3911, undefined, t62824, uint32_t(10)); });
} else {
(void)({ const Value t62825[] = {K2_33894, P15_33895, add(a2_33896, Value(0.3)), Value(g_33906), Value((num(w_33897) - 0.6)), Value((num(fl_33900) * h4_33905)), Value(Jround((num(w_33897) / 1.8))), fl_33900, s2_33898, made(SHAPE(615), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3911, undefined, t62825, uint32_t(10)); });
}
}
(void)({ const Value t62826 = P15_33895; ({ const Value t62827[] = {a2_33896, Value(0.0), w_33897, Value(g_33906), ({ const Value t62828[] = {(glass3_33908 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t62829 = ti_33909; ({ const Value t62830[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t62829, NM(16), SITE(39007), t62830, uint32_t(1)); }); }))}; call(f3_33903, undefined, t62828, uint32_t(1)); })}; invoke(t62826, NM(476), SITE(39008), t62827, uint32_t(5)); }); });
(void)({ const Value t62831 = P15_33895; ({ const Value t62832[] = {add(a2_33896, Value(1.0)), Value(0.2), Value((num(w_33897) - 2.0)), Value((g_33906 - 1.2)), ({ const Value t62833 = K2_33894; ({ const Value t62834[] = {({ const Value t62835 = K2_33894; ({ const Value t62836[] = {({ const Value t62837 = K2_33894; ({ const Value t62838[] = {({ const Value t62839 = L5_33902; ({ const Value t62840[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t62839, NM(193), SITE(39009), t62840, uint32_t(1)); }); }), get(L5_33902, NM(579), SITE(39010)), Value(0.2)}; invoke(t62837, NM(556), SITE(39011), t62838, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t62841[] = {K2_33894}; call(G.eve3_3904, undefined, t62841, uint32_t(1)); }))) + 0.08))}; invoke(t62835, NM(556), SITE(39012), t62836, uint32_t(3)); }); })}; invoke(t62833, NM(555), SITE(39013), t62834, uint32_t(1)); }); })}; invoke(t62831, NM(476), SITE(39014), t62832, uint32_t(5)); }); });
if (less(get(P15_33895, NM(302), SITE(39015)), Value(4.0), 1)) {
(void)({ const Value t62842 = P15_33895; ({ const Value t62843[] = {({ const Value t62844 = global(NM(122), SITE(39016)); ({ const Value t62845[] = {made(SHAPE(6), {Value(Jround((num(w_33897) / 3.0)))}), Value(function(w3845, "", 2, {a2_33896, w_33897, Value(g_33906)}, 2))}; invoke(t62844, NM(123), SITE(39017), t62845, uint32_t(2)); }); }), ({ const Value t62846[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_33903, undefined, t62846, uint32_t(1)); }), Value(1.0)}; invoke(t62842, NM(210), SITE(39018), t62843, uint32_t(3)); }); });
}
(void)({ Value t62848 = add(a2_33896, Value(1.0)); double t62849 = (num(w_33897) - 2.0); f615(K2_33894, P15_33895, t62848, 0.2, t62849, (g_33906 - 1.2), s2_33898, ({ const Value t62847[] = {K2_33894}; call(G.eve3_3904, undefined, t62847, uint32_t(1)); })); });
(void)({ const Value t62850 = P15_33895; ({ const Value t62851[] = {add(a2_33896, Value((num(w_33897) * 0.4))), Value(2.7), Value((num(w_33897) * 0.2)), Value(0.3), ({ const Value t62852[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33903, undefined, t62852, uint32_t(1)); })}; invoke(t62850, NM(476), SITE(39019), t62851, uint32_t(5)); }); });
(void)({ const Value t62853 = P15_33895; ({ const Value t62854[] = {({ const Value t62855[] = {get(G.WORD_3901, NM(1762), SITE(39020)), s2_33898}; call(G.turnOf2_3956, undefined, t62855, uint32_t(2)); }), add(a2_33896, Value((num(w_33897) / 2.0))), Value((g_33906 - 0.82)), Value(0.6), ({ const Value t62856 = K2_33894; ({ const Value t62857[] = {({ const Value t62858 = K2_33894; ({ const Value t62859[] = {({ const Value t62860 = L5_33902; ({ const Value t62861[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t62860, NM(193), SITE(39021), t62861, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t62862[] = {K2_33894}; call(G.eve3_3904, undefined, t62862, uint32_t(1)); }))))}; invoke(t62858, NM(556), SITE(39022), t62859, uint32_t(3)); }); })}; invoke(t62856, NM(555), SITE(39023), t62857, uint32_t(1)); }); }), TX(11)}; invoke(t62853, NM(39), SITE(39024), t62854, uint32_t(6)); }); });
(void)({ const Value t62863 = P15_33895; ({ const Value t62864[] = {Value((num(a2_33896) - 0.1)), Value(top3_33907), add(w_33897, Value(0.2)), Value(0.8), ({ const Value t62865[] = {(glass3_33908 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t62866 = ti_33909; ({ const Value t62867[] = {Value(function(w3846, "", 1, {}, 2))}; invoke(t62866, NM(16), SITE(39025), t62867, uint32_t(1)); }); }))}; call(f3_33903, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(476), SITE(39026), t62864, uint32_t(5)); }); });
if (less(f3842(6.0, s2_33898), Value(0.5), 0)) {
(void)({ const Value t62868 = P15_33895; ({ const Value t62869[] = {add(a2_33896, Value((num(w_33897) * 0.25))), Value((top3_33907 + 0.8)), Value((num(w_33897) * 0.5)), Value(2.6), ({ const Value t62870[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_33903, undefined, t62870, uint32_t(1)); })}; invoke(t62868, NM(476), SITE(39027), t62869, uint32_t(5)); }); });
}
return undefined;
}
Value w3841(const Call& c) { (void)c;  return Value(f3841(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// behindTown 124084
Value f3934(Value K2_34500) { Globals& G = *now_; 
if (truthy(({ const Value t64366[] = {K2_34500, listed({TX(2476)})}; call(G.looksAt_4010, undefined, t64366, uint32_t(2)); }))) {
(void)({ double t64367 = G.FZ_3957; Value t64368 = listed({TX(2476)}); f3787(K2_34500, t64367, 13.0, t64368, Value(function(w3935, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64369[] = {K2_34500, listed({TX(1780)})}; call(G.looksAt_4010, undefined, t64369, uint32_t(2)); }))) {
(void)({ double t64370 = G.FZ_3957; Value t64371 = listed({TX(1780)}); f3787(K2_34500, t64370, 9.4, t64371, Value(function(w3936, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64372[] = {K2_34500, listed({TX(602)})}; call(G.looksAt_4010, undefined, t64372, uint32_t(2)); }))) {
(void)({ double t64373 = G.FZ_3957; Value t64374 = listed({TX(602)}); f3787(K2_34500, t64373, 15.0, t64374, Value(function(w3938, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// H7 125962
Value f4007(Value X_35150, Value world_35141) { 
return ({ const Value t66284 = world_35141; ({ const Value t66285[] = {X_35150}; invoke(t66284, NM(42), SITE(40705), t66285, uint32_t(1)); }); });
}
// function 129726
Value w4127(const Call& c) { (void)c;   const Value o_36103 = c.fn->held_()[0];   
return get(o_36103, NM(724), SITE(41676));
}
// function 130206
Value w4232(const Call& c) { (void)c;   Box* s2_36732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36750 = c[0]; 
return Value((std::fabs(({ Value t68913 = s2_36732->v; (num(t68913) - num(get(q2_36750, NM(103), SITE(42518)))); })) < 150.0));
}
// function 130301
Value w4257(const Call& c) { (void)c;   const Value sd_36867 = c.fn->held_()[0]; Box* i_36875 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36871 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36874 = c.fn->held_()[3];  Value e_36894 = c[0]; 
return f4251(add(Value(20.0), e_36894), sd_36867, i_36875, j_36871, side8_36874);
}
// bar4 131025
Value f4332(double x_37474, double y_37475, double w_37476, double h4_37477, double d_37478, Value c3_37479, Value e_37463, Value a2_37449, Value dock_37446, Value L5_37444) { 
return f4330(listed({listed({Value(x_37474), Value(y_37475)}), listed({Value((x_37474 + w_37476)), Value(y_37475)}), listed({Value((x_37474 + w_37476)), Value((y_37475 + h4_37477))}), listed({Value(x_37474), Value((y_37475 + h4_37477))})}), d_37478, c3_37479, e_37463, a2_37449, dock_37446, L5_37444);
}
// wall6 132022
Value f4388(Value p_37951, Value e_37952) { 
return (less(e_37952, Value(0.0), 0) ? Value(((-num(get(p_37951, NM(1784), SITE(43911)))) - 1.0)) : add(get(p_37951, NM(1785), SITE(43912)), Value(1.0)));
}
// function 134857
Value w4498(const Call& c) { (void)c;   const Value t_38770 = c.fn->held_()[0];  Value v_38771 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38771) - 1.0) * num(t_38770)))));
}
// function 138125
Value w4719(const Call& c) { (void)c;   Box* b_40181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40182 = num(c.fn->held_()[1]); const double low9_40178 = num(c.fn->held_()[2]);  Value s2_40233 = c[0]; 
return Value(((((({ Value t74669 = get(s2_40233, NM(129), SITE(46249)); less(t74669, add(b_40181->v, Value(1.0)), 0); }) && (mid6_40182 > (num(get(s2_40233, NM(321), SITE(46250))) - 0.9))) && less(Value(mid6_40182), add(get(s2_40233, NM(322), SITE(46251)), Value(0.9)), 0)) && less(get(s2_40233, NM(368), SITE(46252)), Value((low9_40178 + 2.0)), 0)) && !equal(get(s2_40233, NM(1869), SITE(46253)), TX(2611))));
}
// w 138465
Value f4772(Value x_40568, Value P15_40533, Value mid6_40556, Value b_40555, Box* x02_40551, Box* x12_40553, Value g_40559) { 
if (truthy(({ const Value t75094 = get(P15_40533, NM(1044), SITE(46683)); !truthy(t75094) ? t75094 : Value(equal(mid6_40556, null)); }))) {
return ({ const Value t75095 = P15_40533; ({ const Value t75096[] = {x_40568, b_40555}; invoke(t75095, NM(1044), SITE(46684), t75096, uint32_t(2)); }); });
}
Value m3_40569 = ({ const Value t75098 = mid6_40556; !t75098.none() ? t75098 : Value((num(({ Value t75097 = x02_40551->v; add(t75097, x12_40553->v); })) / 2.0)); });
return listed({({ Value t75100 = element(g_40559, 0.0); add(t75100, Value(({ Value t75099 = element(get(P15_40533, NM(1879), SITE(46685)), 0.0); (num(t75099) * (num(x_40568) - num(m3_40569))); }))); }), ({ Value t75102 = element(g_40559, 2.0); add(t75102, Value(({ Value t75101 = element(get(P15_40533, NM(1879), SITE(46686)), 1.0); (num(t75101) * (num(x_40568) - num(m3_40569))); }))); })});
}
// g 139404
Value f4810(Value pts3_40819, Value col_40820, Value tone3_40813, Value c2_40808, Value x_40809, double e_40817, Value y_40810, Value m3_40811) { 
(void)({ const Value t75780 = ({ const Value t75779[] = {col_40820}; call(tone3_40813, undefined, t75779, uint32_t(1)); }); set(c2_40808, NM(27), t75780, SITE(47171)); t75780; });
(void)({ const Value t75781 = c2_40808; invoke(t75781, NM(119), SITE(47172), nullptr, uint32_t(0)); });
(void)({ const Value t75782 = pts3_40819; ({ const Value t75783[] = {Value(function(w4811, "", 2, {c2_40808, x_40809, Value(e_40817), y_40810, m3_40811}, 2))}; invoke(t75782, NM(21), SITE(47173), t75783, uint32_t(1)); }); });
(void)({ const Value t75784 = c2_40808; invoke(t75784, NM(277), SITE(47174), nullptr, uint32_t(0)); });
(void)({ const Value t75785 = c2_40808; invoke(t75785, NM(204), SITE(47175), nullptr, uint32_t(0)); });
return undefined;
}
// height 139520
Value f4817(Value X_40865, Value H0_40860, Value w_40856, Value m3_40857) { Globals& G = *now_; 
Value u_40866 = f4816(X_40865, m3_40857);
return (less(u_40866, Value(0.0), 2) ? H0_40860 : ({ const Value t75839[] = {H0_40860, ({ const Value t75840 = w_40856; ({ const Value t75841[] = {X_40865}; invoke(t75840, NM(42), SITE(47213), t75841, uint32_t(1)); }); }), u_40866}; call(G.mix3_265, undefined, t75839, uint32_t(3)); }));
}
Value w4817(const Call& c) { (void)c; const Value H0_40860 = c.fn->held_()[0]; const Value w_40856 = c.fn->held_()[1]; const Value m3_40857 = c.fn->held_()[2]; return Value(f4817(c[0], H0_40860, w_40856, m3_40857)); }
// function 140122
Value w4895(const Call& c) { (void)c;   Box* X_41365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41371 = c[0]; 
return Value(((((equal(get(i_41371, NM(83), SITE(47767)), TX(495)) || equal(get(i_41371, NM(83), SITE(47768)), TX(61))) || equal(get(i_41371, NM(83), SITE(47769)), TX(62))) && ({ Value t76834 = X_41365->v; less(t76834, Value((num(get(i_41371, NM(103), SITE(47770))) - 12.0)), 1); })) && ({ Value t76836 = X_41365->v; less(t76836, add(({ const Value t76835 = get(i_41371, NM(101), SITE(47771)); !t76835.none() ? t76835 : get(i_41371, NM(103), SITE(47772)); }), Value(12.0)), 0); })));
}
// front 143837
Value w5009(const Call& c) { (void)c;   const Value front7_42077 = c.fn->held_()[0]; const Value base11_42066 = c.fn->held_()[1]; const double N8_42070 = num(c.fn->held_()[2]);  Value y_42099 = c[0]; 
return f5002(front7_42077, y_42099, base11_42066, N8_42070);
}
// function 143890
Value w5028(const Call& c) { (void)c;     Value i_42196 = c[0]; 
return Value(less(i_42196, Value(0.0), 3));
}
// l 143916
Value f5032(double least_42219, Value y02_42210, Value y12_42211, Value z_42215, double d_42216, Value trim__42145, Value two11_42130, Value body__42144, Value D11_42139, Value A3_42123, Value high4_42122, Value S44_42121) { 
Value o2_42220 = Value(array());
{ Box* y_42221 = box(y02_42210);
for (bool t77984 = false;; t77984 = true) { if (t77984) { y_42221 = box(y_42221->v); (void)(y_42221->v = add(y_42221->v, Value(0.5)));
 } if (!less(y_42221->v, y12_42211, 0)) break;
(void)({ const Value t77985 = o2_42220; ({ const Value t77986[] = {({ Value t77989 = ({ const Value t77987 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t77988[] = {Value(function(w5033, "", 1, {z_42215, Value(d_42216), Value(reinterpret_cast<uint64_t>(y_42221), 0), A3_42123, high4_42122, S44_42121}, 2))}; invoke(t77987, NM(16), SITE(48420), t77988, uint32_t(1)); }); }); f5025(t77989, f5022(y_42221->v, trim__42145, two11_42130, body__42144), Value(least_42219), D11_42139); })}; invoke(t77985, NM(2), SITE(48421), t77986, uint32_t(1)); }); });
} }
return o2_42220;
}
// us_ 144551
Value f5146(Value i_42857, Value ring7_42731) { 
return element(element(element(ring7_42731, i_42857), 0.0), 2.0);
}
// s2 145283
Value f5270(Value q2_43554) { 
return glue({({ const Value t79963 = element(q2_43554, 0.0); ({ const Value t79964[] = {Value(2.0)}; invoke(t79963, NM(437), SITE(49517), t79964, uint32_t(1)); }); }), TX(1), ({ const Value t79965 = element(q2_43554, 1.0); ({ const Value t79966[] = {Value(2.0)}; invoke(t79965, NM(437), SITE(49518), t79966, uint32_t(1)); }); })});
}
// function 148225
Value w5323(const Call& c) { (void)c;     Value n4_43974 = c[0]; 
return Value((num(n4_43974) * 0.46));
}
// bore 148330
Value f5325(Value x_43976, Value R6_43977, Value X_43978, Value Y_43979, double F6_43980, Value G22_43981) { Globals& G = *now_; 
Value T6_43982 = get(R6_43977, NM(1987), SITE(50098)); double far8_43984 = Jmin(90.0, Jmax(2.5, num(get(T6_43982, NM(550), SITE(50099)))));
(void)({ const Value t80729 = ({ const Value t80728[] = {get(T6_43982, NM(565), SITE(50100))}; call(G.css6_4935, undefined, t80728, uint32_t(1)); }); set(x_43976, NM(27), t80729, SITE(50101)); t80729; });
(void)({ const Value t80730 = x_43976; ({ const Value t80731[] = {Value(({ Value t80732 = get(G22_43981, NM(7), SITE(50102)); (num(t80732) - (num(get(G22_43981, NM(4), SITE(50103))) * 3.0)); })), Value(({ Value t80733 = get(G22_43981, NM(8), SITE(50104)); (num(t80733) - (num(get(G22_43981, NM(4), SITE(50105))) * 3.0)); })), Value((num(get(G22_43981, NM(4), SITE(50106))) * 6.0)), Value((num(get(G22_43981, NM(4), SITE(50107))) * 6.0))}; invoke(t80730, NM(46), SITE(50108), t80731, uint32_t(4)); }); });
(void)f5327(get(T6_43982, NM(191), SITE(50109)), 0.0, 1.0, x_43976, T6_43982, far8_43984, X_43978, Y_43979, F6_43980);
(void)f5327(get(T6_43982, NM(621), SITE(50110)), 1.0, 2.7, x_43976, T6_43982, far8_43984, X_43978, Y_43979, F6_43980);
if (truthy(get(T6_43982, NM(49), SITE(50111)))) {
(void)f5327(get(T6_43982, NM(49), SITE(50112)), 0.95, 1.12, x_43976, T6_43982, far8_43984, X_43978, Y_43979, F6_43980);
}
double m3_43986 = (num(({ Value t80734 = get(T6_43982, NM(117), SITE(50113)); add(t80734, get(T6_43982, NM(61), SITE(50114))); })) / 2.0); double r4_43987 = (std::fabs(({ Value t80735 = get(T6_43982, NM(61), SITE(50115)); (num(t80735) - num(get(T6_43982, NM(117), SITE(50116)))); })) / 2.0);
(void)f5328(far8_43984, (less(get(T6_43982, NM(550), SITE(50120)), Value(90.0), 0) ? get(T6_43982, NM(143), SITE(50117)) : ({ const Value t80736 = get(T6_43982, NM(565), SITE(50118)); ({ const Value t80737[] = {Value(function(w5329, "", 2, {T6_43982}, 2))}; invoke(t80736, NM(16), SITE(50119), t80737, uint32_t(1)); }); })), x_43976, X_43978, T6_43982, m3_43986, r4_43987, Y_43979, F6_43980);
{ double d_44005 = ({ double t80742 = ({ double t80741 = ({ Value t80740 = get(T6_43982, NM(550), SITE(50121)); Jmod(num(t80740), G.LAMPS2_1018); }); (t80741 + G.LAMPS2_1018); }); Jmod(t80742, G.LAMPS2_1018); });
for (; (d_44005 < far8_43984); (void)(d_44005 = ({ double t80738 = d_44005; (t80738 + G.LAMPS2_1018); }))) {
{
if ((d_44005 < 3.0)) {
continue;
}
double w_44006 = 0.55; Value y02_44007 = f5326(d_44005, 5.3, Y_43979, F6_43980); Value y12_44008 = f5326((d_44005 + 1.1), 5.3, Y_43979, F6_43980);
(void)({ const Value t80744 = ({ const Value t80743[] = {get(T6_43982, NM(133), SITE(50122)), Value(0.95)}; call(G.css6_4935, undefined, t80743, uint32_t(2)); }); set(x_43976, NM(27), t80744, SITE(50123)); t80744; });
(void)({ const Value t80745 = x_43976; invoke(t80745, NM(119), SITE(50124), nullptr, uint32_t(0)); });
(void)({ const Value t80746 = x_43976; ({ const Value t80747[] = {({ const Value t80748[] = {Value((m3_43986 - w_44006)), Value(d_44005)}; call(X_43978, undefined, t80748, uint32_t(2)); }), y02_44007}; invoke(t80746, NM(326), SITE(50125), t80747, uint32_t(2)); }); });
(void)({ const Value t80749 = x_43976; ({ const Value t80750[] = {({ const Value t80751[] = {Value((m3_43986 + w_44006)), Value(d_44005)}; call(X_43978, undefined, t80751, uint32_t(2)); }), y02_44007}; invoke(t80749, NM(276), SITE(50126), t80750, uint32_t(2)); }); });
(void)({ const Value t80752 = x_43976; ({ const Value t80753[] = {({ const Value t80754[] = {Value((m3_43986 + w_44006)), Value((d_44005 + 1.1))}; call(X_43978, undefined, t80754, uint32_t(2)); }), y12_44008}; invoke(t80752, NM(276), SITE(50127), t80753, uint32_t(2)); }); });
(void)({ const Value t80755 = x_43976; ({ const Value t80756[] = {({ const Value t80757[] = {Value((m3_43986 - w_44006)), Value((d_44005 + 1.1))}; call(X_43978, undefined, t80757, uint32_t(2)); }), y12_44008}; invoke(t80755, NM(276), SITE(50128), t80756, uint32_t(2)); }); });
(void)({ const Value t80758 = x_43976; invoke(t80758, NM(277), SITE(50129), nullptr, uint32_t(0)); });
(void)({ const Value t80759 = x_43976; invoke(t80759, NM(204), SITE(50130), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// col 150785
Value f5344(Value c2_44138, double a2_44139, Value q2_44119) { if (missing(a2_44139)) a2_44139 = 1.0; 
return glue({TX(218), ({ const Value t81269 = ({ const Value t81267 = q2_44119; ({ const Value t81268[] = {c2_44138}; invoke(t81267, NM(372), SITE(50518), t81268, uint32_t(1)); }); }); ({ const Value t81270[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t81269, NM(16), SITE(50519), t81270, uint32_t(1)); }); }), TX(1), Value(a2_44139), TX(22)});
}
// studio 155768
Value f5405(Value x_44578, Value i_44579, double X_44580, double Y_44581, double k_44582, Value w_44583, double d_44584, Value opt_44585, Value floor9_44586) { Globals& G = *now_; 
Value a2_44587 = element(G.ART2_708, i_44579); double m3_44588 = (X_44580 + ((num(({ Value t82069 = get(a2_44587, NM(166), SITE(51013)); add(t82069, get(a2_44587, NM(394), SITE(51014))); })) / 2.0) * k_44582)); double L5_44589 = (num(lengthOf(a2_44587, SITE(51015))) * k_44582); double H7_44590 = (num(get(a2_44587, NM(42), SITE(51016))) * k_44582);
(void)({ const Value t82070 = x_44578; invoke(t82070, NM(35), SITE(51017), nullptr, uint32_t(0)); });
(void)({ const Value t82071 = x_44578; invoke(t82071, NM(119), SITE(51018), nullptr, uint32_t(0)); });
(void)({ const Value t82072 = x_44578; ({ const Value t82073[] = {Value(0.0), Value(0.0), w_44583, Value((Y_44581 - 5.0))}; invoke(t82072, NM(120), SITE(51019), t82073, uint32_t(4)); }); });
(void)({ const Value t82074 = x_44578; invoke(t82074, NM(121), SITE(51020), nullptr, uint32_t(0)); });
(void)f5406(m3_44588, (Y_44581 - (H7_44590 * 0.62)), (L5_44589 * 0.74), (H7_44590 * 1.25), listed({listed({Value(0.0), TX(2866)}), listed({Value(0.45), TX(2867)}), listed({Value(1.0), TX(2868)})}), x_44578);
(void)({ const Value t82075 = x_44578; invoke(t82075, NM(40), SITE(51021), nullptr, uint32_t(0)); });
(void)({ const Value t82076 = x_44578; invoke(t82076, NM(35), SITE(51022), nullptr, uint32_t(0)); });
(void)({ const Value t82077 = x_44578; invoke(t82077, NM(119), SITE(51023), nullptr, uint32_t(0)); });
(void)({ const Value t82078 = x_44578; ({ const Value t82079[] = {Value(0.0), Value((Y_44581 - 5.0)), w_44583, add(floor9_44586, Value(5.0))}; invoke(t82078, NM(120), SITE(51024), t82079, uint32_t(4)); }); });
(void)({ const Value t82080 = x_44578; invoke(t82080, NM(121), SITE(51025), nullptr, uint32_t(0)); });
(void)({ double t82081 = (num(floor9_44586) * 1.05); f5406(m3_44588, (Y_44581 - 5.0), (L5_44589 * 0.72), t82081, listed({listed({Value(0.0), TX(2869)}), listed({Value(0.5), TX(2870)}), listed({Value(1.0), TX(2868)})}), x_44578); });
(void)({ const Value t82082 = x_44578; invoke(t82082, NM(40), SITE(51026), nullptr, uint32_t(0)); });
Value c2_44592 = ({ const Value t82083 = global(NM(5), SITE(51027)); ({ const Value t82084[] = {TX(19)}; invoke(t82083, NM(41), SITE(51028), t82084, uint32_t(1)); }); });
(void)({ const double t82085 = Jround((num(w_44583) * d_44584)); set(c2_44592, NM(29), Value(t82085), SITE(51029)); t82085; });
(void)({ const double t82086 = Jround((num(floor9_44586) * d_44584)); set(c2_44592, NM(42), Value(t82086), SITE(51030)); t82086; });
Value r4_44593 = ({ const Value t82087 = c2_44592; ({ const Value t82088[] = {TX(20)}; invoke(t82087, NM(43), SITE(51031), t82088, uint32_t(1)); }); });
(void)({ const Value t82089 = r4_44593; ({ const Value t82090[] = {Value(d_44584), Value(d_44584)}; invoke(t82089, NM(188), SITE(51032), t82090, uint32_t(2)); }); });
(void)({ const Value t82091 = r4_44593; invoke(t82091, NM(35), SITE(51033), nullptr, uint32_t(0)); });
(void)({ const Value t82092 = r4_44593; ({ const Value t82093[] = {Value(1.0), Value((-1.0))}; invoke(t82092, NM(188), SITE(51034), t82093, uint32_t(2)); }); });
(void)f301(r4_44593, i_44579, Value(X_44580), Value(0.0), Value(k_44582), opt_44585);
(void)({ const Value t82094 = r4_44593; invoke(t82094, NM(40), SITE(51035), nullptr, uint32_t(0)); });
(void)({ const Value t82095 = TX(2068); set(r4_44593, NM(517), t82095, SITE(51036)); t82095; });
Value g_44594 = ({ const Value t82096 = r4_44593; ({ const Value t82097[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44586}; invoke(t82096, NM(301), SITE(51037), t82097, uint32_t(4)); }); });
(void)({ const Value t82098 = g_44594; ({ const Value t82099[] = {Value(0.0), TX(2871)}; invoke(t82098, NM(45), SITE(51038), t82099, uint32_t(2)); }); });
(void)({ const Value t82100 = g_44594; ({ const Value t82101[] = {Value(0.45), TX(2872)}; invoke(t82100, NM(45), SITE(51039), t82101, uint32_t(2)); }); });
(void)({ const Value t82102 = g_44594; ({ const Value t82103[] = {Value(0.85), TX(308)}; invoke(t82102, NM(45), SITE(51040), t82103, uint32_t(2)); }); });
(void)({ const Value t82104 = g_44594; set(r4_44593, NM(27), t82104, SITE(51041)); t82104; });
(void)({ const Value t82105 = r4_44593; ({ const Value t82106[] = {Value(0.0), Value(0.0), w_44583, floor9_44586}; invoke(t82105, NM(46), SITE(51042), t82106, uint32_t(4)); }); });
(void)({ const Value t82107 = x_44578; ({ const Value t82108[] = {c2_44592, Value(0.0), Value(Y_44581), w_44583, floor9_44586}; invoke(t82107, NM(47), SITE(51043), t82108, uint32_t(5)); }); });
(void)f5406(m3_44588, (Y_44581 + 0.5), (L5_44589 * 0.52), Jmax(3.0, (k_44582 * 0.1)), listed({listed({Value(0.0), TX(2873)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44578);
for (Walk t82109(get(a2_44587, NM(236), SITE(51044))); t82109.next();) { Value q2_44603 = t82109.now();
(void)({ double t82110 = (X_44580 + (num(get(q2_44603, NM(7), SITE(51045))) * k_44582)); double t82111 = ((num(get(q2_44603, NM(61), SITE(51046))) * k_44582) * 0.7); f5406(t82110, (Y_44581 + 0.5), t82111, 2.6, listed({listed({Value(0.0), TX(2874)}), listed({Value(1.0), TX(308)})}), x_44578); });
}
return undefined;
}
// function 156248
Value w5420(const Call& c) { Globals& G = *now_; (void)c;     Value v_44673 = c[0]; 
return Value(({ double t82270 = G.COLD_5161; (t82270 * num(({ const Value t82269[] = {v_44673, Value(G.FILM_5160)}; call(G.wetShare_5166, undefined, t82269, uint32_t(2)); }))); }));
}
// untilStop 156325
Value f5426(Value ghost2_44704, Value finish2_44705, Value end2_44706) { 
Value n3_44707 = ({ const Value t82336 = ghost2_44704; ({ const Value t82337[] = {Value(function(w5427, "", 1, {finish2_44705}, 2))}; invoke(t82336, NM(711), SITE(51154), t82337, uint32_t(1)); }); });
if (less(n3_44707, Value(0.0), 0)) {
(void)(n3_44707 = Value((num(lengthOf(ghost2_44704, SITE(51155))) - 1.0)));
}
Value pos_44708 = ({ const Value t82338 = ghost2_44704; ({ const Value t82339[] = {Value(0.0), add(n3_44707, Value(1.0))}; invoke(t82338, NM(74), SITE(51156), t82339, uint32_t(2)); }); });
Value p_44709 = element(pos_44708, n3_44707); double v_44710 = (({ Value t82340 = element(pos_44708, n3_44707); (num(t82340) - num(element(pos_44708, Jmax(0.0, (num(n3_44707) - 1.0))))); }) * 10.0);
double dec_44711 = Jmax(6.9, ({ double t82343 = ({ double t82341 = v_44710; (t82341 * v_44710); }); (t82343 / (2.0 * Jmax(5.0, ({ double t82342 = (num(end2_44706) - 12.0); (t82342 - num(p_44709)); })))); }));
while (((v_44710 > 0.0) && less(lengthOf(pos_44708, SITE(51157)), Value(2400.0), 0))) {
{
(void)(v_44710 = Jmax(0.0, (v_44710 - (dec_44711 * 0.1))));
(void)(p_44709 = ({ Value t82344 = p_44709; add(t82344, Value((v_44710 * 0.1))); }));
(void)({ const Value t82345 = pos_44708; ({ const Value t82346[] = {p_44709}; invoke(t82345, NM(2), SITE(51158), t82346, uint32_t(1)); }); });
}
}
return pos_44708;
}
// along3 156504
bool f5436(Value a2_44779, Value b_44780, double ds_44781, double dy_44782, double ox_44783, double oy_44784, double hs_44785, Value hw_44786) { 
double ds0_44787 = std::fabs(({ Value t82434 = get(b_44780, NM(2039), SITE(51223)); (num(t82434) - num(get(a2_44779, NM(2039), SITE(51224)))); })); double dy0_44788 = std::fabs(({ Value t82435 = get(b_44780, NM(865), SITE(51225)); (num(t82435) - num(get(a2_44779, NM(865), SITE(51226)))); })); bool apartS_44789 = (ds0_44787 >= (hs_44785 - 0.02)); bool apartY_44790 = (dy0_44788 >= (num(hw_44786) - 0.02));
return ((apartS_44789 == apartY_44790) ? (ox_44783 < (oy_44784 * 2.0)) : apartS_44789);
}
// function 164968
Value w5506(const Call& c) { (void)c;     Value q2_45284 = c[0]; 
return get(q2_45284, NM(1062), SITE(52000));
}
// real2 169535
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45425 = restArgs(c, 0); 
if (G.REAL2_5603) {
{
for (Walk t83587(({ const Value t83588 = lists_45425; invoke(t83588, NM(212), SITE(52189), nullptr, uint32_t(0)); })); t83587.next();) { Value c2_45426 = t83587.now();
if (truthy(({ Value t83589 = G.NAMES12_5604; element(t83589, get(c2_45426, NM(495), SITE(52190))); }))) {
{
for (Walk t83590(listed({get(c2_45426, NM(735), SITE(52191)), get(c2_45426, NM(1266), SITE(52192))})); t83590.next();) { Value v_45427 = t83590.now();
if (truthy(v_45427)) {
(void)({ const Value t83592 = ({ Value t83591 = G.NAMES12_5604; element(t83591, get(c2_45426, NM(495), SITE(52193))); }); set(v_45427, NM(91), t83592, SITE(52194)); t83592; });
}
}
}
}
}
}
}
return undefined;
}
// after 172104
Value f5698(Value s2_46022, Value id_46023, Value k_46024, Box* ctx_45899, Box* n3_45898, Value D11_45897) { Globals& G = *now_; 
Value c2_46025 = element(G.SCENES_5671, id_46023);
if (!truthy(get(c2_46025, NM(1332), SITE(53621)))) {
return Value(array());
}
Value s1_46026 = ({ const Value t84949[] = {s2_46022}; call(global(NM(2188), SITE(53622)), undefined, t84949, uint32_t(1)); });
(void)({ const Value t84950 = k_46024; put(get(get(s1_46026, NM(2197), SITE(53623)), NM(2123), SITE(53624)), id_46023, t84950); t84950; });
Value x_46027 = f5688(s1_46026, n3_45898, D11_45897);
if (equal(id_46023, TX(3234))) {
(void)({ Value t84952 = get(x_46027, NM(116), SITE(53628)); ({ const Value t84951 = get(get(get(s2_46022, NM(2197), SITE(53625)), NM(116), SITE(53626)), NM(100), SITE(53627)); set(t84952, NM(100), t84951, SITE(53629)); t84951; }); });
}
return ({ const Value t84953 = c2_46025; ({ const Value t84954[] = {x_46027, k_46024}; invoke(t84953, NM(1332), SITE(53630), t84954, uint32_t(2)); }); });
}
Value w5698(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; return Value(f5698(c[0], c[1], c[2], ctx_45899, n3_45898, D11_45897)); }
// function 172466
Value w5749(const Call& c) { (void)c;   const Value D11_46039 = c.fn->held_()[0]; const Value s2_46195 = c.fn->held_()[1];  Value v_46210 = c[0]; 
return ({ const Value t85384 = D11_46039; ({ const Value t85385[] = {s2_46195, v_46210}; invoke(t85384, NM(2258), SITE(54041), t85385, uint32_t(2)); }); });
}
// on14 172907
Value f5775(Value k_46310, Value mine7_46301, Value car3_46298, Value out10_46305) { 
if (truthy(({ const Value t85705 = mine7_46301; !truthy(t85705) ? t85705 : Value(!truthy(element(get(car3_46298, NM(2059), SITE(54332)), k_46310))); }))) {
(void)({ const Value t85706 = out10_46305; ({ const Value t85707[] = {k_46310}; invoke(t85706, NM(2), SITE(54333), t85707, uint32_t(1)); }); });
}
return undefined;
}
// phorn 173110
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46384 = c.fn->held_()[0];   
return (truthy(get(({ const Value t85973[] = {get(car3_46384, NM(1012), SITE(54541))}; call(G.hornAt_5836, undefined, t85973, uint32_t(1)); }), NM(2305), SITE(54542))) ? glue({TX(3419)}) : glue({TX(3420)}));
}
// function 173487
Value w5853(const Call& c) { (void)c;   const Value what_46569 = c.fn->held_()[0];  Value x_46586 = c[0]; 
return Value(equal(get(x_46586, NM(116), SITE(55082)), what_46569));
}
// function 175323
Value w5950(const Call& c) { (void)c;     Value x_46952 = c[0]; Value y_46953 = c[1]; 
return Value(({ double t88304 = f5771(y_46953); (t88304 - f5771(x_46952)); }));
}
// south 175342
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46946 = c.fn->held_()[0];   
Value c2_46954 = element(({ const Value t88305 = get(s2_46946, NM(1508), SITE(56897)); ({ const Value t88306[] = {Value(function(w5952, "", 1, {s2_46946}, 2))}; invoke(t88305, NM(70), SITE(56898), t88306, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88307[] = {c2_46954, TX(3925)}; call(G.need2_5896, undefined, t88307, uint32_t(2)); });
(void)({ const Value t88308[] = {s2_46946, Value(G.SOUTH3_5771)}; call(G.cash_5899, undefined, t88308, uint32_t(2)); });
(void)f5767(s2_46946, Value((-G.SOUTH3_5771)), TX(54));
(void)({ const Value t88309[] = {s2_46946, Value(12.0)}; call(G.known3_5790, undefined, t88309, uint32_t(2)); });
Value q2_46955 = ({ const Value t88310[] = {s2_46946}; call(G.southern_5947, undefined, t88310, uint32_t(1)); });
double n3_46956 = 0.0; Value v_46957 = Value(0.0);
{ double k2_46959 = 0.0;
for (; (k2_46959 < 3.0); (k2_46959 = (k2_46959 + 1.0))) {
if (truthy(({ const Value t88312[] = {s2_46946, get(q2_46955, NM(124), SITE(56899))}; call(G.hit_5716, undefined, t88312, uint32_t(2)); }))) {
{
(n3_46956 = (n3_46956 + 1.0));
(void)(v_46957 = ({ Value t88316 = v_46957; add(t88316, ({ const Value t88313[] = {Value(({ Value t88315 = get(q2_46955, NM(1075), SITE(56900)); (num(t88315) * num(({ const Value t88314[] = {s2_46946, Value(0.75), Value(1.25)}; call(G.between5_5715, undefined, t88314, uint32_t(3)); }))); }))}; call(G.round52_5710, undefined, t88313, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_46957)) {
{
(void)f5768(s2_46946, v_46957, TX(3351), Value(false));
(void)({ const Value t88317[] = {s2_46946, glue({({ const Value t88318[] = {({ Value t88319 = listed({TX(2), TX(2593), TX(763), TX(3926)}); element(t88319, n3_46956); })}; call(G.cap3_5783, undefined, t88318, uint32_t(1)); }), TX(3927), ((n3_46956 > 1.0) ? TX(295) : TX(2)), TX(3928), ({ const Value t88320[] = {v_46957}; call(G.money_5709, undefined, t88320, uint32_t(1)); }), TX(3929)}), TX(3061)}; call(G.note_5786, undefined, t88317, uint32_t(3)); });
}
}
for (Walk t88321(get(c2_46954, NM(2132), SITE(56901))); t88321.next();) { Value x_46960 = t88321.now();
(void)({ const bool t88322 = true; set(x_46960, NM(2116), Value(t88322), SITE(56902)); t88322; });
}
(void)({ const Value t88323[] = {s2_46946, TX(3930)}; call(G.note_5786, undefined, t88323, uint32_t(2)); });
return undefined;
}
// swap4 175401
Value f5955(Value c2_46969) { Globals& G = *now_; 
if ((!truthy(c2_46969) || !truthy(({ const Value t88359 = G.GONE2_5127; ({ const Value t88360[] = {get(c2_46969, NM(495), SITE(56933))}; invoke(t88359, NM(84), SITE(56934), t88360, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88361 = 14.0; set(c2_46969, NM(495), Value(t88361), SITE(56935)); t88361; });
for (Walk t88362(listed({TX(3009), TX(3010), TX(3011), TX(2557), TX(2590)})); t88362.next();) { Value k_46970 = t88362.now();
(void)eraseAt(c2_46969, k_46970);
}
(void)({ const Value t88363 = Value(array()); set(c2_46969, NM(2089), t88363, SITE(56936)); t88363; });
(void)({ const double t88364 = 1.0; set(c2_46969, NM(2140), Value(t88364), SITE(56937)); t88364; });
return undefined;
}
Value w5955(const Call& c) { (void)c;  return Value(f5955(c[0])); }
// function 175466
Value w5972(const Call& c) { (void)c;     Value x_47011 = c[0]; 
return get(x_47011, NM(442), SITE(57128));
}
// function 176681
Value w6078(const Call& c) { (void)c;     Value p2_47342 = c[0]; 
{ double n3_47343 = 0.0;
for (; (n3_47343 < 11.0); (n3_47343 = (n3_47343 + 1.0))) {
{
double u_47344 = (n3_47343 * 0.62); double r4_47345 = (0.075 - (n3_47343 * 0.006));
(void)({ const Value t89364 = p2_47342; ({ const Value t89365[] = {Value((std::cos(u_47344) * r4_47345)), Value((std::sin(u_47344) * r4_47345)), Value((0.022 - (n3_47343 * 0.0014))), TX(4182), TX(4183), Value(0.005)}; invoke(t89364, NM(171), SITE(57642), t89365, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 177902
Value w6158(const Call& c) { (void)c;     Value p2_47685 = c[0]; 
(void)({ const Value t90048 = p2_47685; ({ const Value t90049[] = {TX(4295), TX(4179), TX(4296), Value(0.006)}; invoke(t90048, NM(550), SITE(58084), t90049, uint32_t(4)); }); });
return undefined;
}
// function 178424
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47815 = c.fn->held_()[0]; const double down5_47824 = num(c.fn->held_()[1]);  Value p2_47834 = c[0]; 
return ({ const Value t90442[] = {p2_47834, made(SHAPE(1005), {get(G22_47815, NM(497), SITE(58288)), Value((down5_47824 > 0.5))})}; call(G.gearbox_2426, undefined, t90442, uint32_t(2)); });
}
// function 178897
Value w6251(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p3_48003 = c[0]; 
(void)({ const Value t90933 = p3_48003; ({ const Value t90934[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t90935[] = {TX(4444)}; call(dim15_47918, undefined, t90935, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90933, NM(61), SITE(58549), t90934, uint32_t(7)); }); });
(void)({ const Value t90936 = p3_48003; ({ const Value t90937[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t90938[] = {TX(4445)}; call(dim15_47918, undefined, t90938, uint32_t(1)); })}; invoke(t90936, NM(61), SITE(58550), t90937, uint32_t(5)); }); });
return undefined;
}
// function 179962
Value w6330(const Call& c) { (void)c;     Value p2_48209 = c[0]; 
(void)({ const Value t91724 = listed({listed({Value(0.5), TX(4627)}), listed({Value(0.62), TX(4628)}), listed({Value(0.71), TX(4629)}), listed({Value(0.7), TX(4630)})}); ({ const Value t91725[] = {Value(function(w6331, "", 1, {p2_48209}, 2))}; invoke(t91724, NM(21), SITE(58971), t91725, uint32_t(1)); }); });
(void)({ const Value t91726 = p2_48209; ({ const Value t91727[] = {TX(4631), Value(0.0), Value(0.84), Value(0.045), TX(4550), TX(13)}; invoke(t91726, NM(174), SITE(58972), t91727, uint32_t(6)); }); });
return undefined;
}
// function 179989
Value w6335(const Call& c) { (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p2_48218 = c[0]; 
(void)({ const Value t91756 = p2_48218; ({ const Value t91757[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t91756, NM(239), SITE(58986), t91757, uint32_t(3)); }); });
(void)({ const Value t91758 = p2_48218; ({ const Value t91759[] = {TX(4639), TX(4640)}; invoke(t91758, NM(550), SITE(58987), t91759, uint32_t(2)); }); });
{ double n3_48219 = 0.0;
for (; (n3_48219 < 12.0); (n3_48219 = (n3_48219 + 1.0))) {
{
double q2_48220 = (M_PI * (0.12 + (n3_48219 * 0.066)));
(void)({ const Value t91761 = p2_48218; ({ const Value t91762[] = {listed({listed({Value((std::cos(q2_48220) * 0.08)), Value((0.02 + (std::sin(q2_48220) * 0.08)))}), listed({Value((std::cos(q2_48220) * 0.115)), Value((0.02 + (std::sin(q2_48220) * 0.115)))})}), TX(4641), Value(0.006)}; invoke(t91761, NM(117), SITE(58988), t91762, uint32_t(3)); }); });
}
} }
(void)({ const Value t91763 = p2_48218; ({ const Value t91764[] = {Value(0.12), Value(0.022), Value(0.009), TX(4642), Value(0.0)}; invoke(t91763, NM(171), SITE(58989), t91764, uint32_t(5)); }); });
(void)({ const Value t91765 = p2_48218; ({ const Value t91766[] = {Value(0.085), Value(0.045), Value(0.005), TX(4642), Value(0.0)}; invoke(t91765, NM(171), SITE(58990), t91766, uint32_t(5)); }); });
for (Walk t91767(listed({Value((-0.05)), Value(0.04)})); t91767.next();) { Value d_48221 = t91767.now();
(void)({ const Value t91768 = p2_48218; ({ const Value t91769[] = {listed({listed({d_48221, Value(0.012)}), listed({add(d_48221, Value((0.015 * std::sin(({ double t91770 = (num(t_48203) * 9.0); (t91770 + (num(d_48221) * 50.0)); }))))), Value(0.0)})}), TX(4643), Value(0.01)}; invoke(t91768, NM(117), SITE(58991), t91769, uint32_t(3)); }); });
}
return undefined;
}
// function 181378
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value v_48843 = c[0]; 
return Value(double(i32(num(({ const Value t93004[] = {v_48843, Value(255.0), Value(0.55)}; call(G.mix25_6237, undefined, t93004, uint32_t(3)); }))) | i32(0.0)));
}
// scene3 181392
Value f6535(Value x_48864, Value V5_48865, Value X_48866, Value w_48867, Value h4_48868, Value t_48869, Value look8_48870, Value G22_48852, double high4_48860, double wx_48859, Value host5_48862) { Globals& G = *now_; 
return ({ const Value t93022[] = {x_48864, V5_48865, X_48866, w_48867, h4_48868, made(SHAPE(1113), {G22_48852, Value(high4_48860), Value(wx_48859), host5_48862, t_48869, look8_48870})}; call(G.room6_8386, undefined, t93022, uint32_t(6)); });
}
Value w6535(const Call& c) { (void)c; const Value G22_48852 = c.fn->held_()[0]; const double high4_48860 = num(c.fn->held_()[1]); const double wx_48859 = num(c.fn->held_()[2]); const Value host5_48862 = c.fn->held_()[3]; return Value(f6535(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G22_48852, high4_48860, wx_48859, host5_48862)); }
// function 181780
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49191 = c.fn->held_()[0]; const double y_49192 = num(c.fn->held_()[1]); const Value t_49194 = c.fn->held_()[2]; const bool w_49197 = truthy(c.fn->held_()[3]); const Value a2_49196 = c.fn->held_()[4];  Value p_49198 = c[0]; 
(void)({ const Value t93638 = p_49198; ({ const Value t93639[] = {X_49191, Value(y_49192), Value(0.17), Value(0.1), glue({TX(4825), Value((0.85 * (1.0 - num(({ const Value t93640[] = {t_49194, Value(1.0), Value(3.2)}; call(G.S39_6253, undefined, t93640, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93638, NM(549), SITE(60130), t93639, uint32_t(6)); }); });
if (w_49197) {
(void)({ const Value t93641 = p_49198; ({ const Value t93642[] = {Value((num(a2_49196) - 0.07)), Value((y_49192 - 0.035)), Value(0.14), Value(0.07), TX(4826), Value(1.0), Value(0.01)}; invoke(t93641, NM(61), SITE(60131), t93642, uint32_t(7)); }); });
}
if (w_49197) {
{ double n3_49199 = 0.0;
for (; (n3_49199 < 6.0); (n3_49199 = (n3_49199 + 1.0))) {
{
Value f3_49200 = f417(t_49194, 1.7, n3_49199, Value(6.0), undefined);
(void)({ const Value t93644 = p_49198; ({ const Value t93645[] = {add(X_49191, Value((0.2 * std::sin((n3_49199 * 7.0))))), Value((y_49192 - (num(f3_49200) * (y_49192 - 0.02)))), Value(0.007), glue({TX(4827), Value((0.8 * (1.0 - num(f3_49200)))), TX(22)}), Value(0.0)}; invoke(t93644, NM(171), SITE(60132), t93645, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 184432
Value w6707(const Call& c) { (void)c;   const Value q2_49597 = c.fn->held_()[0];  Value o2_49601 = c[0]; 
return Value(({ Value t94410 = get(o2_49601, NM(80), SITE(60691)); equal(t94410, get(q2_49597, NM(80), SITE(60692))); }));
}
// function 193455
Value w6814(const Call& c) { (void)c;   const Value t_50013 = c.fn->held_()[0];  Value r4_50020 = c[0]; Value g_50021 = c[1]; 
return Value(({ double t95256 = (num(r4_50020) * num(get(t_50013, NM(2365), SITE(61349)))); (t95256 * num(({ const Value t95255 = element(get(t_50013, NM(2052), SITE(61350)), g_50021); !t95255.none() ? t95255 : Value(1.0); }))); }));
}
// lowAt 194171
Value f6844(Value e_50126) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6825, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50127 = ({ const Value t95734 = ({ const Value t95733[] = {TX(5104)}; call(G.__6736, undefined, t95733, uint32_t(1)); }); invoke(t95734, NM(11), SITE(61909), nullptr, uint32_t(0)); }); Value r4_50128 = ({ const Value t95736 = ({ const Value t95735[] = {TX(5105)}; call(G.__6736, undefined, t95735, uint32_t(1)); }); invoke(t95736, NM(11), SITE(61910), nullptr, uint32_t(0)); }); bool wide4_50129 = ({ Value t95737 = global(NM(9), SITE(61911)); less(t95737, global(NM(10), SITE(61912)), 1); }); bool swap4_50130 = ({ Value t95738 = get(l_50127, NM(12), SITE(61913)); less(t95738, get(r4_50128, NM(12), SITE(61914)), 1); }); Value first4_50131 = (swap4_50130 ? r4_50128 : l_50127); Value last4_50132 = (swap4_50130 ? l_50127 : r4_50128); Value w_50133 = (wide4_50129 ? get(first4_50131, NM(595), SITE(61915)) : Value((num(global(NM(9), SITE(61916))) * 0.38)));
Value at19_50134 = (less(get(e_50126, NM(2559), SITE(61920)), w_50133, 0) ? (swap4_50130 ? ({ const Value t95739[] = {TX(5106)}; call(G.__6736, undefined, t95739, uint32_t(1)); }) : ({ const Value t95740[] = {TX(5107)}; call(G.__6736, undefined, t95740, uint32_t(1)); })) : (({ Value t95743 = get(e_50126, NM(2559), SITE(61917)); less(t95743, (wide4_50129 ? get(last4_50132, NM(12), SITE(61918)) : Value((num(global(NM(9), SITE(61919))) - num(w_50133)))), 1); }) ? (swap4_50130 ? ({ const Value t95741[] = {TX(5107)}; call(G.__6736, undefined, t95741, uint32_t(1)); }) : ({ const Value t95742[] = {TX(5106)}; call(G.__6736, undefined, t95742, uint32_t(1)); })) : null));
if (!truthy(at19_50134)) {
return null;
}
Value q2_50135 = ({ const Value t95744 = at19_50134; invoke(t95744, NM(11), SITE(61921), nullptr, uint32_t(0)); }); bool left_50136 = equal(at19_50134, (swap4_50130 ? ({ const Value t95745[] = {TX(5106)}; call(G.__6736, undefined, t95745, uint32_t(1)); }) : ({ const Value t95746[] = {TX(5107)}; call(G.__6736, undefined, t95746, uint32_t(1)); })));
return ((({ Value t95747 = get(e_50126, NM(2560), SITE(61922)); less(t95747, Value((num(get(first4_50131, NM(2081), SITE(61923))) - 1.0)), 1); }) || (({ Value t95748 = get(e_50126, NM(2560), SITE(61924)); less(t95748, get(q2_50135, NM(13), SITE(61925)), 1); }) && (left_50136 ? ({ Value t95749 = get(e_50126, NM(2559), SITE(61926)); less(t95749, get(q2_50135, NM(595), SITE(61927)), 0); }) : ({ Value t95750 = get(e_50126, NM(2559), SITE(61928)); less(t95750, get(q2_50135, NM(12), SITE(61929)), 1); })))) ? at19_50134 : null);
}
// small 29
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// function 327
Value w6972(const Call& c) { (void)c;   const Value F6_50479 = c.fn->held_()[0];  Value id_50483 = c[0]; 
return ({ const Value t97918 = get(F6_50479, NM(872), SITE(64282)); ({ const Value t97919[] = {id_50483}; invoke(t97918, NM(2565), SITE(64283), t97919, uint32_t(1)); }); });
}
// constructor 550
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50571 = c[0]; 
(void)({ const Value t98160 = ({ const Value t98159[] = {el2_50571}; construct(G.Surface_53, t98159, uint32_t(1)); }); set(self, NM(103), t98160, SITE(64540)); t98160; });
(void)({ const Value t98161 = Value(object()); set(self, NM(2692), t98161, SITE(64541)); t98161; });
(void)({ const Value t98162 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98162, SITE(64542)); t98162; });
return self;
}
// function 1075
Value w7093(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50874 = c.fn->held_()[0]; const Value G22_50854 = c.fn->held_()[1]; const double cw_50900 = num(c.fn->held_()[2]); const double y2_50899 = num(c.fn->held_()[3]); const Value h4_50852 = c.fn->held_()[4]; const double fz_50901 = num(c.fn->held_()[5]); const Value grey2_50858 = c.fn->held_()[6];  Value q2_50921 = c[0]; Value i_50922 = c[1]; 
return ({ const Value t98921[] = {x_50874, q2_50921, ({ Value t98922 = get(G22_50854, NM(7), SITE(65253)); add(t98922, Value((less(i_50922, Value(1.0), 1) ? cw_50900 : 0.0))); }), Value((truthy(double(i32(num(i_50922)) & i32(1.0))) ? y2_50899 : (num(h4_50852) - 70.0))), Value(fz_50901), grey2_50858}; call(G.figure_105, undefined, t98921, uint32_t(6)); });
}
// draw 1095
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50931 = c[0]; 
(void)({ Value t98927 = G.HUD_71; ({ const Value t98926 = Value(array()); set(t98927, NM(2236), t98926, SITE(65257)); t98926; }); });
if (truthy(({ const Value t98928 = get(self, NM(1137), SITE(65258)); !truthy(t98928) ? t98928 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t98929 = self; ({ const Value t98930[] = {t_50931}; invoke(t98929, NM(802), SITE(65259), t98930, uint32_t(1)); }); });
}
(void)({ const Value t98931 = TX(2); set(self, NM(2700), t98931, SITE(65260)); t98931; });
Value x_50932 = ({ const Value t98932 = get(self, NM(103), SITE(65261)); invoke(t98932, NM(1285), SITE(65262), nullptr, uint32_t(0)); });
if (truthy(({ const bool t98936 = (!truthy(x_50932) || !truthy(get(self, NM(186), SITE(65263)))); t98936 ? Value(t98936) : ({ const Value t98935 = ({ const Value t98933 = get(G.HUD_71, NM(551), SITE(65264)); !truthy(t98933) ? t98933 : Value(!truthy(get(self, NM(417), SITE(65265)))); }); !truthy(t98935) ? t98935 : Value(!truthy(({ const Value t98934 = get(G.EYE_113, NM(680), SITE(65266)); !truthy(t98934) ? t98934 : get(G.low_68, NM(2568), SITE(65267)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t98937 = get(self, NM(417), SITE(65268)); truthy(t98937) ? t98937 : get(G.low_68, NM(2568), SITE(65269)); }))) {
return ({ const Value t98938 = self; ({ const Value t98939[] = {x_50932, t_50931}; invoke(t98938, NM(210), SITE(65270), t98939, uint32_t(2)); }); });
}
Value all6_50933 = ({ const Value t98940 = self; ({ const Value t98941[] = {Value(99.0)}; invoke(t98940, NM(446), SITE(65271), t98941, uint32_t(1)); }); });
if (!equal(get(self, NM(1286), SITE(65272)), all6_50933)) {
{
(void)({ const Value t98942 = all6_50933; set(self, NM(1286), t98942, SITE(65273)); t98942; });
(void)({ const bool t98943 = true; set(get(self, NM(103), SITE(65274)), NM(2569), Value(t98943), SITE(65275)); t98943; });
}
}
(void)({ Value t98947 = G.HUD_71; ({ const Value t98946 = ({ const Value t98944 = all6_50933; ({ const Value t98945[] = {Value(function(w7096, "", 1, {}, 2))}; invoke(t98944, NM(16), SITE(65276), t98945, uint32_t(1)); }); }); set(t98947, NM(2236), t98946, SITE(65277)); t98946; }); });
const Value t98948 = get(self, NM(103), SITE(65278)); needObject(t98948); Value w_50934 = get(t98948, NM(4), SITE(65279)); Value h4_50935 = get(t98948, NM(140), SITE(65280)); double L5_50936 = std::ceil((num(lengthOf(all6_50933, SITE(65281))) / 2.0)); Value row9_50937 = ({ const Value t98949 = get(self, NM(1494), SITE(65282)); !truthy(t98949) ? t98949 : lengthOf(all6_50933, SITE(65283)); }); Value cw_50938 = (truthy(row9_50937) ? Value(((num(w_50934) - (14.0 * (num(row9_50937) - 1.0))) / num(row9_50937))) : ({ const Value t98950[] = {w_50934}; call(G.flank_109, undefined, t98950, uint32_t(1)); })); double ch2_50939 = (truthy(row9_50937) ? 62.0 : Jmin(66.0, (num(h4_50935) / 4.0))); double y02_50940 = ((num(h4_50935) - (ch2_50939 * 4.0)) / 2.0); double fs_50942 = Jmin(Jmin(25.0, (ch2_50939 * 0.42)), Jmax(13.0, ((ch2_50939 - 31.0) / 0.82))); double foot8_50943 = ((!truthy(row9_50937) && (ch2_50939 < 39.0)) ? 6.5 : 9.0); double over25_50944 = ((foot8_50943 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t98951 = get(get(self, NM(103), SITE(65284)), NM(2569), SITE(65285)); truthy(t98951) ? t98951 : Value(!truthy(get(self, NM(2701), SITE(65286)))); }))) {
{
(void)({ const Value t98953 = ({ const Value t98952[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t98952, uint32_t(2)); }); set(x_50932, NM(26), t98953, SITE(65287)); t98953; });
double n3_50947 = (num(get(({ const Value t98954 = x_50932; ({ const Value t98955[] = {TX(10)}; invoke(t98954, NM(28), SITE(65288), t98955, uint32_t(1)); }); }), NM(29), SITE(65289))) / 100.0); double dot4_50948 = (num(get(({ const Value t98956 = x_50932; ({ const Value t98957[] = {TX(2883)}; invoke(t98956, NM(28), SITE(65290), t98957, uint32_t(1)); }); }), NM(29), SITE(65291))) / 100.0); double minus_50949 = (num(get(({ const Value t98958 = x_50932; ({ const Value t98959[] = {TX(5095)}; invoke(t98958, NM(28), SITE(65292), t98959, uint32_t(1)); }); }), NM(29), SITE(65293))) / 100.0);
(void)({ const Value t98961 = ({ const Value t98960[] = {Value(12.0)}; call(G.F_31, undefined, t98960, uint32_t(1)); }); set(x_50932, NM(26), t98961, SITE(65294)); t98961; });
(void)({ const Value t98964 = ({ const Value t98962 = all6_50933; ({ const Value t98963[] = {Value(function(w7098, "", 1, {Value(dot4_50948), Value(minus_50949), Value(n3_50947), Value(fs_50942), cw_50938, x_50932}, 2))}; invoke(t98962, NM(16), SITE(65295), t98963, uint32_t(1)); }); }); set(self, NM(2701), t98964, SITE(65296)); t98964; });
}
}
(void)({ const Value t98965 = get(self, NM(103), SITE(65297)); ({ const Value t98966[] = {Value(function(w7101, "", 1, {all6_50933, Value(ch2_50939), Value(foot8_50943), Value(fs_50942), Value(over25_50944), cw_50938, row9_50937, h4_50935, Value(L5_50936), w_50934, Value(y02_50940)}, 2))}; invoke(t98965, NM(1963), SITE(65298), t98966, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65299)))) {
{
(void)({ const Value t98967 = TX(2616); set(x_50932, NM(517), t98967, SITE(65300)); t98967; });
(void)({ const Value t98968 = glue({TX(5463), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65301))))), TX(22)}); set(x_50932, NM(27), t98968, SITE(65302)); t98968; });
(void)({ const Value t98969 = all6_50933; ({ const Value t98970[] = {Value(function(w7103, "", 2, {x_50932, cw_50938, Value(ch2_50939), row9_50937, h4_50935, Value(L5_50936), w_50934, Value(y02_50940)}, 2))}; invoke(t98969, NM(21), SITE(65303), t98970, uint32_t(1)); }); });
(void)({ const Value t98971 = TX(524); set(x_50932, NM(517), t98971, SITE(65304)); t98971; });
}
}
(void)({ const Value t98972 = all6_50933; ({ const Value t98973[] = {Value(function(w7104, "", 2, {Value(ch2_50939), Value(foot8_50943), t_50931, cw_50938, x_50932, row9_50937, h4_50935, Value(L5_50936), w_50934, Value(y02_50940), self}, 2))}; invoke(t98972, NM(21), SITE(65305), t98973, uint32_t(1)); }); });
(void)({ const double t98974 = 1.0; set(x_50932, NM(30), Value(t98974), SITE(65306)); t98974; });
return undefined;
}
// function 1113
Value w7098(const Call& c) { (void)c;   const double dot4_50948 = num(c.fn->held_()[0]); const double minus_50949 = num(c.fn->held_()[1]); const double n3_50947 = num(c.fn->held_()[2]); const double fs_50942 = num(c.fn->held_()[3]); const Value cw_50938 = c.fn->held_()[4]; const Value x_50932 = c.fn->held_()[5];  const Value t98975 = listOf(c[0]); Value unit5_50950 = element(t98975, 2.0); Value dec_50951 = element(t98975, 3.0); Value top3_50952 = element(t98975, 4.0); Value t98976 = element(t98975, 7.0); if (t98976.undef()) t98976 = Value(0.0); Value low9_50953 = t98976; 

return Value(Jmin(fs_50942, ({ double t98980 = ((num(cw_50938) - num(get(({ const Value t98977 = x_50932; ({ const Value t98978[] = {unit5_50950}; invoke(t98977, NM(28), SITE(65307), t98978, uint32_t(1)); }); }), NM(29), SITE(65308)))) - 11.0); (t98980 / ({ Value t98979 = f7099(top3_50952, dec_50951, dot4_50948, minus_50949, n3_50947); Jmax(num(t98979), num(f7099(low9_50953, dec_50951, dot4_50948, minus_50949, n3_50947))); })); })));
}
// topOf2 1514
Value f7156(Value km_51266, Value U2_51229) { 
return (f7155(U2_51229) ? Value((std::ceil((((num(km_51266) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51266);
}
// bend 1619
Value w7170(const Call& c) { (void)c;     Value r4_51354 = c[0]; 
double m3_51355 = ((std::ceil(((num(r4_51354) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51355), Value(118.0)})});
}
// function 3052
Value w7281(const Call& c) { (void)c;   const Value p_52134 = c.fn->held_()[0];  const Value t101891 = listOf(c[0]); Value c2_52147 = element(t101891, 0.0); Value on14_52148 = element(t101891, 1.0); Value i_52149 = c[1]; 
Value X_52150 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52149); Value y_52151 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52149);
(void)({ const Value t101892 = p_52134; ({ const Value t101893[] = {X_52150, y_52151, Value(4.0), (truthy(on14_52148) ? c2_52147 : TX(6019))}; invoke(t101892, NM(349), SITE(67164), t101893, uint32_t(4)); }); });
(void)({ const Value t101894 = p_52134; ({ const Value t101895[] = {X_52150, y_52151, Value(4.0), Value(0.7), TX(5926)}; invoke(t101894, NM(48), SITE(67165), t101895, uint32_t(5)); }); });
return undefined;
}
// back 5302
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_53227 = c[0]; Value S44_53228 = c[1]; 
(void)({ const Value t104243 = p_53227; ({ const Value t104244[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(676), TX(6261), Value(1.2)}; invoke(t104243, NM(581), SITE(68645), t104244, uint32_t(5)); }); });

(void)f7468((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53227);
(void)f7468(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53227);
(void)f7468((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53227);
(void)f7468(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53227);
(void)({ const Value t104245 = p_53227; ({ const Value t104246[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53227, NM(152), SITE(68646)))))), TX(6263)}; invoke(t104245, NM(653), SITE(68647), t104246, uint32_t(5)); }); });
(void)({ const Value t104247 = p_53227; ({ const Value t104248[] = {get(G.U_21, NM(126), SITE(68648)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53227, NM(152), SITE(68649)), Value(0.68), 0) ? made(SHAPE(1299), {Value(28.0)}) : made(SHAPE(1301), {Value(1.0), Value(20.0)}))}; invoke(t104247, NM(39), SITE(68650), t104248, uint32_t(6)); }); });
(void)({ const Value t104249 = p_53227; ({ const Value t104250[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104249, NM(349), SITE(68651), t104250, uint32_t(4)); }); });
(void)({ const Value t104251 = p_53227; ({ const Value t104252[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104251, NM(48), SITE(68652), t104252, uint32_t(5)); }); });
(void)({ const Value t104253 = p_53227; ({ const Value t104254[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104253, NM(349), SITE(68653), t104254, uint32_t(4)); }); });
(void)({ const Value t104255 = p_53227; ({ const Value t104256[] = {Value(0.0), Value(0.0), Value(92.0), TX(1913), TX(5773)}; invoke(t104255, NM(914), SITE(68654), t104256, uint32_t(5)); }); });
(void)({ const Value t104257 = p_53227; ({ const Value t104258[] = {S44_53228, Value(90.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104257, NM(2733), SITE(68655), t104258, uint32_t(3)); }); });
(void)({ const Value t104259 = p_53227; ({ const Value t104260[] = {S44_53228, get(S44_53228, NM(24), SITE(68656)), get(S44_53228, NM(130), SITE(68657)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104259, NM(1112), SITE(68658), t104260, uint32_t(6)); }); });
(void)({ const Value t104261 = p_53227; ({ const Value t104262[] = {S44_53228, Value(65.0), Value(16.5), TX(309), made(SHAPE(1311), {G.DIN_167})}; invoke(t104261, NM(2734), SITE(68659), t104262, uint32_t(5)); }); });
(void)({ const Value t104263 = p_53227; ({ const Value t104264[] = {add(TX(5584), get(S44_53228, NM(2735), SITE(68660))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104263, NM(440), SITE(68661), t104264, uint32_t(5)); }); });
(void)({ const Value t104265 = p_53227; ({ const Value t104266[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4856), TX(6267)}; invoke(t104265, NM(154), SITE(68662), t104266, uint32_t(7)); }); });
return undefined;
}
// ink 7225
Value w7640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54117 = c[0]; Value D11_54118 = c[1]; Value S44_54119 = c[2]; Value L5_54120 = c[3]; Value n3_54121 = c[4]; Value f3_54122 = c[5]; Value face7_54123 = c[6]; 
Value s2_54124 = get(self, NM(103), SITE(70706)); Value b_54125 = ({ const Value t107083 = self; Value t107082 = get(t107083, NM(66), SITE(70707)); if (!truthy(t107082)) { t107082 = ({ const Value t107084 = global(NM(5), SITE(70709)); ({ const Value t107085[] = {TX(19)}; invoke(t107084, NM(41), SITE(70710), t107085, uint32_t(1)); }); }); set(t107083, NM(66), t107082, SITE(70708)); } t107082; });
if (!truthy(get(self, NM(2769), SITE(70711)))) {
{
(void)({ const bool t107086 = true; set(self, NM(2769), Value(t107086), SITE(70712)); t107086; });
(void)({ const Value t107087 = get(get(s2_54124, NM(605), SITE(70713)), NM(29), SITE(70714)); set(b_54125, NM(29), t107087, SITE(70715)); t107087; });
(void)({ const Value t107088 = get(get(s2_54124, NM(605), SITE(70716)), NM(42), SITE(70717)); set(b_54125, NM(42), t107088, SITE(70718)); t107088; });
Value c2_54126 = ({ const Value t107089 = b_54125; ({ const Value t107090[] = {TX(20)}; invoke(t107089, NM(43), SITE(70719), t107090, uint32_t(1)); }); });
(void)({ const Value t107091 = c2_54126; invoke(t107091, NM(35), SITE(70720), nullptr, uint32_t(0)); });
(void)({ const Value t107092 = c2_54126; ({ const Value t107093[] = {get(s2_54124, NM(550), SITE(70721)), Value(0.0), Value(0.0), get(s2_54124, NM(550), SITE(70722)), Value(0.0), Value(0.0)}; invoke(t107092, NM(118), SITE(70723), t107093, uint32_t(6)); }); });
(void)({ const Value t107094 = c2_54126; ({ const Value t107095[] = {Value(0.0), Value(0.0), get(s2_54124, NM(4), SITE(70724)), get(s2_54124, NM(140), SITE(70725))}; invoke(t107094, NM(1927), SITE(70726), t107095, uint32_t(4)); }); });
(void)({ const Value t107096 = self; ({ const Value t107097[] = {c2_54126, L5_54120, Value(function(w7641, "", 1, {n3_54121, c2_54126, s2_54124, face7_54123, D11_54118, S44_54119, self}, 2))}; invoke(t107096, NM(1170), SITE(70727), t107097, uint32_t(3)); }); });
(void)({ const Value t107098 = c2_54126; invoke(t107098, NM(40), SITE(70728), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107099 = f3_54122; set(x_54117, NM(30), t107099, SITE(70729)); t107099; });
(void)({ const Value t107100 = x_54117; ({ const Value t107101[] = {b_54125, Value(0.0), Value(0.0), get(s2_54124, NM(4), SITE(70730)), get(s2_54124, NM(140), SITE(70731))}; invoke(t107100, NM(47), SITE(70732), t107101, uint32_t(5)); }); });
(void)({ const double t107102 = 1.0; set(x_54117, NM(30), Value(t107102), SITE(70733)); t107102; });
return undefined;
}
// V 7519
Value w7679(const Call& c) { (void)c;     Value x_54298 = c[0]; Value y_54299 = c[1]; Value r4_54300 = c[2]; Value o_54301 = c[3]; 
return ({ Obj* t107443 = object(5); t107443->put(NM(152), TX(5465)); t107443->put(NM(7), x_54298); t107443->put(NM(8), y_54299); t107443->put(NM(61), r4_54300); copyInto(t107443, o_54301); Value{t107443}; });
}
// constructor 8063
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54556 = c[0]; 
(void)({ const Value t107879 = own9_54556; set(self, NM(484), t107879, SITE(71486)); t107879; });
(void)({ const Value t107881 = ({ const Value t107880[] = {null, Value(1.0)}; construct(G.Glass_215, t107880, uint32_t(2)); }); set(self, NM(124), t107881, SITE(71487)); t107881; });
(void)({ const double t107882 = 0.0; set(self, NM(474), Value(t107882), SITE(71488)); t107882; });
(void)({ const Value t107883 = made(SHAPE(1390), {Value(0.0), Value(0.0)}); set(self, NM(296), t107883, SITE(71489)); t107883; });
return self;
}
// scale 8375
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54760 = c[0]; Value c2_54761 = c[1]; Value ink2_54762 = c[2]; 
const Value t108381 = c2_54761; needObject(t108381); Value r4_54763 = get(t108381, NM(61), SITE(71936)); Value n3_54764 = get(t108381, NM(798), SITE(71937)); const Value t108382 = listOf(get(c2_54761, NM(103), SITE(71938))); Value lo_54765 = element(t108382, 0.0); Value hi_54766 = element(t108382, 1.0); Value kc_54767 = get(p_54760, NM(2775), SITE(71939)); Value X_54768 = ({ Value t108383 = get(c2_54761, NM(7), SITE(71940)); add(t108383, element(get(c2_54761, NM(442), SITE(71941)), 0.0)); }); Value Y_54769 = ({ Value t108384 = get(c2_54761, NM(560), SITE(71942)); add(t108384, element(get(c2_54761, NM(442), SITE(71943)), 1.0)); }); double ro_54770 = (num(r4_54763) * ((less(get(c2_54761, NM(2790), SITE(71947)), Value(0.9), 1) && !truthy(get(c2_54761, NM(476), SITE(71948)))) ? 0.92 : (truthy(({ const Value t108385 = element(get(c2_54761, NM(442), SITE(71945)), 0.0); truthy(t108385) ? t108385 : element(get(c2_54761, NM(442), SITE(71946)), 1.0); })) ? (truthy(get(c2_54761, NM(476), SITE(71944))) ? 1.0 : 0.8) : 0.9))); Value I2_54771 = get(c2_54761, NM(1294), SITE(71949));
(void)({ const Value t108386 = lo_54765; set(c2_54761, NM(319), t108386, SITE(71950)); t108386; });
(void)({ const Value t108387 = hi_54766; set(c2_54761, NM(320), t108387, SITE(71951)); t108387; });
if (truthy(get(c2_54761, NM(1264), SITE(71952)))) {
{
}
}
if (truthy(get(c2_54761, NM(457), SITE(71953)))) {
{
Value a2_54775 = ({ const Value t108388 = self; ({ const Value t108389[] = {c2_54761, element(get(c2_54761, NM(457), SITE(71954)), 0.0)}; invoke(t108388, NM(2640), SITE(71955), t108389, uint32_t(2)); }); }); Value b_54776 = ({ const Value t108390 = self; ({ const Value t108391[] = {c2_54761, element(get(c2_54761, NM(457), SITE(71956)), 1.0)}; invoke(t108390, NM(2640), SITE(71957), t108391, uint32_t(2)); }); });
(void)({ const Value t108392 = p_54760; ({ const Value t108393[] = {X_54768, Y_54769, Value((ro_54770 - (num(r4_54763) * 0.06))), Value(({ double t108394 = (num(r4_54763) * 0.1); Jmax(t108394, (1.0 / num(kc_54767))); })), ({ const Value t108395[] = {TX(6789), TX(6790)}; call(ink2_54762, undefined, t108395, uint32_t(2)); }), Value(Jmin(num(a2_54775), num(b_54776))), Value(Jmax(num(a2_54775), num(b_54776)))}; invoke(t108392, NM(48), SITE(71958), t108393, uint32_t(7)); }); });
}
}
double many4_54773 = ((({ double t108397 = ((((std::fabs(({ Value t108396 = element(get(c2_54761, NM(60), SITE(71959)), 1.0); (num(t108396) - num(element(get(c2_54761, NM(60), SITE(71960)), 0.0))); })) * M_PI) / 180.0) * ro_54770) * num(kc_54767)); (t108397 / (num(n3_54764) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54777 = 0.0;
for (; ({ double t108399 = i_54777; (t108399 <= (num(n3_54764) * many4_54773)); }); (i_54777 = (i_54777 + 1.0))) {
{
Value a2_54778 = ({ const Value t108400 = self; ({ const Value t108401[] = {c2_54761, ({ const Value t108402[] = {lo_54765, hi_54766, Value(((i_54777 / num(n3_54764)) / many4_54773))}; call(G.mix2_189, undefined, t108402, uint32_t(3)); })}; invoke(t108400, NM(2640), SITE(71961), t108401, uint32_t(2)); }); }); double C7_54779 = std::cos(num(a2_54778)); double s2_54780 = std::sin(num(a2_54778)); double l_54781 = (num(r4_54763) * (truthy(Jmod(i_54777, many4_54773)) ? 0.09 : 0.16));
(void)({ const Value t108403 = p_54760; ({ const Value t108404[] = {I2_54771, Value(f7781((truthy(Jmod(i_54777, many4_54773)) ? 0.025 : 0.045), r4_54763, kc_54767)), add(X_54768, Value((C7_54779 * ro_54770))), add(Y_54769, Value((s2_54780 * ro_54770))), add(X_54768, Value((C7_54779 * (ro_54770 - l_54781)))), add(Y_54769, Value((s2_54780 * (ro_54770 - l_54781))))}; invoke(t108403, NM(49), SITE(71962), t108404, uint32_t(6)); }); });
}
} }
(void)({ const double t108405 = ro_54770; set(c2_54761, NM(2791), Value(t108405), SITE(71963)); t108405; });
return undefined;
}
// function 8780
Value w7826(const Call& c) { (void)c;     Value a2_54949 = c[0]; Value b_54950 = c[1]; 
return Value(({ Value t109027 = element(b_54950, 1.0); (num(t109027) - num(element(a2_54949, 1.0))); }));
}
// function 10771
Value w8013(const Call& c) { (void)c;     Value v_55891 = c[0]; 
return Value((num(v_55891) * 0.7));
}
// roadster 10925
Value w8017(const Call& c) { (void)c;     Value q2_55896 = c[0]; 
return Value(function(w8018, "", 3, {q2_55896}, 2));
}
// ears 11434
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56190 = c[0]; Value x_56191 = c[1]; Value y_56192 = c[2]; Value t111379 = c[3]; if (t111379.undef()) t111379 = Value(17.0); Value w_56193 = t111379; Value t111380 = c[4]; if (t111380.undef()) t111380 = Value(12.0); Value h4_56194 = t111380; Value t111381 = c[5]; if (t111381.undef()) t111381 = TX(119); Value col_56195 = t111381; Value t111382 = c[6]; if (t111382.undef()) t111382 = Value(false); Value back6_56196 = t111382; 
(void)({ const Value t111383 = P15_56190; ({ const Value t111384[] = {glue({TX(89), Value((num(x_56191) - 5.0)), TX(1), Value((num(y_56192) - (num(h4_56194) * 0.4))), TX(69), add(x_56191, Value(5.0)), TX(1), Value((num(y_56192) - (num(h4_56194) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111383, NM(128), SITE(73998), t111384, uint32_t(4)); }); });
Value d_56197 = ({ const Value t111385[] = {listed({add(x_56191, Value(2.0)), Value((num(y_56192) - (num(h4_56194) / 2.0))), Value(4.0)}), listed({add(x_56191, w_56193), Value(((num(y_56192) - (num(h4_56194) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56191, w_56193)) - 1.0)), add(y_56192, Value((num(h4_56194) / 2.0))), Value(4.0)}), listed({add(x_56191, Value(2.0)), Value((num(add(y_56192, Value((num(h4_56194) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111385, uint32_t(4)); });
(void)({ const Value t111386 = P15_56190; ({ const Value t111387[] = {d_56197, col_56195}; invoke(t111386, NM(129), SITE(73999), t111387, uint32_t(2)); }); });
(void)({ const Value t111388 = P15_56190; ({ const Value t111389[] = {d_56197, Value((num(y_56192) - (num(h4_56194) / 2.0))), add(y_56192, Value((num(h4_56194) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111388, NM(135), SITE(74000), t111389, uint32_t(4)); }); });
if (truthy(back6_56196)) {
(void)({ const Value t111390 = P15_56190; ({ const Value t111391[] = {({ const Value t111392[] = {listed({add(x_56191, Value(4.0)), Value(((num(y_56192) - (num(h4_56194) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56191, w_56193)) - 2.0)), Value(((num(y_56192) - (num(h4_56194) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56191, w_56193)) - 3.0)), Value((num(add(y_56192, Value((num(h4_56194) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56191, Value(4.0)), Value((num(add(y_56192, Value((num(h4_56194) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111392, uint32_t(4)); }), Value((num(y_56192) - (num(h4_56194) / 2.0))), add(y_56192, Value((num(h4_56194) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111390, NM(135), SITE(74001), t111391, uint32_t(4)); }); });
}
return undefined;
}
// lid 13102
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56484 = c[0]; 
(void)({ const Value t113089 = P15_56484; ({ const Value t113090[] = {({ const Value t113091[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113091, uint32_t(4)); }), TX(165)}; invoke(t113089, NM(116), SITE(74492), t113090, uint32_t(2)); }); });
(void)({ const Value t113092 = P15_56484; ({ const Value t113093[] = {({ const Value t113094[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113094, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113092, NM(116), SITE(74493), t113093, uint32_t(3)); }); });
return undefined;
}
// nose 13179
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56496 = c[0]; 
Value v_56497 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56496, v_56497, made(SHAPE(1417), {Value(3.0), Value(0.0)}));
(void)({ const Value t113202[] = {P15_56496, ({ Arr* t113203 = array(1); spread(t113203, v_56497); const Value t113203r = call(G.pan_447, undefined, t113203->a, uint32_t(t113203->n)); keep(t113203); t113203r; }), Value(function(w8216, "", 0, {P15_56496}, 2))}; call(G.inside3_452, undefined, t113202, uint32_t(3)); });
(void)({ const Value t113204 = P15_56496; ({ const Value t113205[] = {({ const Value t113206[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113206, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113204, NM(116), SITE(74525), t113205, uint32_t(3)); }); });
(void)({ Value t113208 = ({ const Value t113207[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113207, uint32_t(5)); }); f97(P15_56496, t113208, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113209 = P15_56496; ({ const Value t113210[] = {TX(143), ({ const Value t113211[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113211, uint32_t(5)); })}; invoke(t113209, NM(133), SITE(74526), t113210, uint32_t(2)); }); });
(void)({ const Value t113212 = P15_56496; ({ const Value t113213[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113212, NM(117), SITE(74527), t113213, uint32_t(4)); }); });
(void)({ const Value t113214[] = {P15_56496, ({ const Value t113215[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113215, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113214, uint32_t(4)); });
(void)({ const Value t113216[] = {P15_56496, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113216, uint32_t(4)); });
return undefined;
}
// leg 14938
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56815 = c[0]; Value h4_56816 = c[1]; Value k_56817 = c[2]; Value f3_56818 = c[3]; Value col_56819 = c[4]; Value t114929 = c[5]; if (t114929.undef()) t114929 = Value(15.0); Value w_56820 = t114929; Value t114930 = c[6]; if (t114930.undef()) t114930 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56821 = t114930; 
if (truthy(({ const Value t114931 = P15_56815; invoke(t114931, NM(200), SITE(75052), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114932 = P15_56815; ({ const Value t114933[] = {glue({TX(89), element(f3_56818, 0.0), TX(1), add(element(f3_56818, 1.0), Value(5.0)), TX(69), element(k_56817, 0.0), TX(1), element(k_56817, 1.0)}), Value((num(w_56820) * 0.82)), col_56819, Value(1.0)}; invoke(t114932, NM(128), SITE(75053), t114933, uint32_t(4)); }); });
(void)({ const Value t114934 = P15_56815; ({ const Value t114935[] = {glue({TX(89), element(h4_56816, 0.0), TX(1), element(h4_56816, 1.0), TX(69), element(k_56817, 0.0), TX(1), element(k_56817, 1.0)}), w_56820, col_56819, Value(1.0)}; invoke(t114934, NM(128), SITE(75054), t114935, uint32_t(4)); }); });
(void)({ const Value t114936 = P15_56815; ({ const Value t114937[] = {glue({TX(89), ({ Value t114938 = element(f3_56818, 0.0); add(t114938, Value((num(w_56820) * 0.2))); }), TX(1), add(element(f3_56818, 1.0), Value(6.0)), TX(69), ({ Value t114939 = element(k_56817, 0.0); add(t114939, Value((num(w_56820) * 0.22))); }), TX(1), element(k_56817, 1.0), TX(69), ({ Value t114940 = element(h4_56816, 0.0); add(t114940, Value((num(w_56820) * 0.2))); }), TX(1), add(element(h4_56816, 1.0), Value(2.0))}), Value((num(w_56820) * 0.3)), TX(70), Value(0.22)}; invoke(t114936, NM(128), SITE(75055), t114937, uint32_t(4)); }); });
(void)({ const Value t114941 = P15_56815; ({ const Value t114942[] = {({ const Value t114943[] = {Value((num(element(f3_56818, 0.0)) - 5.0)), Value((num(element(f3_56818, 1.0)) - 4.0)), add(element(f3_56818, 0.0), Value(6.0)), add(element(f3_56818, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t114943, uint32_t(5)); }), shoe_56821}; invoke(t114941, NM(129), SITE(75056), t114942, uint32_t(2)); }); });
return undefined;
}
// tube8 18064
Value f8517(Value d_57545, double w_57546, Value P15_57539) { 
(void)({ const Value t120300 = P15_57539; ({ const Value t120301[] = {d_57545, Value((w_57546 + 0.6)), TX(70), Value(0.35)}; invoke(t120300, NM(117), SITE(76931), t120301, uint32_t(4)); }); });
(void)({ const Value t120302 = P15_57539; ({ const Value t120303[] = {d_57545, Value(w_57546), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120302, NM(117), SITE(76932), t120303, uint32_t(4)); }); });
(void)({ const Value t120304 = P15_57539; ({ const Value t120305[] = {d_57545, Value((w_57546 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120304, NM(117), SITE(76933), t120305, uint32_t(4)); }); });
(void)({ const Value t120306 = P15_57539; ({ const Value t120307[] = {d_57545, Value((w_57546 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120306, NM(117), SITE(76934), t120307, uint32_t(4)); }); });
return undefined;
}
// dash 18304
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57601 = c[0]; 
Value HIDE2_57602 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57604 = ({ const Value t120667[] = {TX(8115)}; call(G.s_576, undefined, t120667, uint32_t(1)); });
(void)({ const Value t120668 = P15_57601; ({ const Value t120669[] = {T6_57604, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t120668, NM(116), SITE(77058), t120669, uint32_t(2)); }); });
(void)({ const Value t120670 = P15_57601; ({ const Value t120671[] = {T6_57604, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t120670, NM(127), SITE(77059), t120671, uint32_t(4)); }); });
Value Q6_57605 = ({ const Value t120672[] = {TX(8116)}; call(G.s_576, undefined, t120672, uint32_t(1)); });
(void)({ const Value t120673 = P15_57601; ({ const Value t120674[] = {Q6_57605, HIDE2_57602}; invoke(t120673, NM(116), SITE(77060), t120674, uint32_t(2)); }); });
(void)({ const Value t120675 = P15_57601; ({ const Value t120676[] = {Q6_57605, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120675, NM(127), SITE(77061), t120676, uint32_t(4)); }); });
(void)({ const Value t120677 = P15_57601; ({ const Value t120678[] = {({ const Value t120679[] = {TX(8117)}; call(G.s_576, undefined, t120679, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t120677, NM(117), SITE(77062), t120678, uint32_t(4)); }); });
Value Z7_57606 = ({ const Value t120680[] = {TX(8118)}; call(G.s_576, undefined, t120680, uint32_t(1)); });
(void)({ const Value t120681 = P15_57601; ({ const Value t120682[] = {Z7_57606, HIDE2_57602}; invoke(t120681, NM(116), SITE(77063), t120682, uint32_t(2)); }); });
(void)({ const Value t120683 = P15_57601; ({ const Value t120684[] = {Z7_57606, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120683, NM(127), SITE(77064), t120684, uint32_t(4)); }); });
Value Y_57607 = ({ const Value t120685[] = {TX(8119)}; call(G.s_576, undefined, t120685, uint32_t(1)); });
(void)({ const Value t120686 = P15_57601; ({ const Value t120687[] = {Y_57607, TX(152)}; invoke(t120686, NM(116), SITE(77065), t120687, uint32_t(2)); }); });
(void)({ const Value t120688 = P15_57601; ({ const Value t120689[] = {Y_57607, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t120688, NM(127), SITE(77066), t120689, uint32_t(4)); }); });
(void)({ const Value t120690 = P15_57601; ({ const Value t120691[] = {({ const Value t120692[] = {TX(8120)}; call(G.s_576, undefined, t120692, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120690, NM(116), SITE(77067), t120691, uint32_t(2)); }); });
(void)({ const Value t120693 = P15_57601; ({ const Value t120694[] = {({ const Value t120695[] = {TX(8121)}; call(G.s_576, undefined, t120695, uint32_t(1)); }), HIDE2_57602, Value(0.85)}; invoke(t120693, NM(116), SITE(77068), t120694, uint32_t(3)); }); });
(void)({ const Value t120696 = P15_57601; ({ const Value t120697[] = {({ const Value t120698[] = {TX(8122)}; call(G.s_576, undefined, t120698, uint32_t(1)); }), TX(70)}; invoke(t120696, NM(116), SITE(77069), t120697, uint32_t(2)); }); });
{ double q2_57615 = 0.0;
for (; (q2_57615 < 14.0); (q2_57615 = (q2_57615 + 1.0))) {
{ double k_57616 = 0.0;
for (; (k_57616 < 4.0); (k_57616 = (k_57616 + 1.0))) {
{
double x_57617 = (57.2 + (q2_57615 * 1.9)); double y_57618 = ({ double t120702 = ({ double t120701 = ((-25.2) - (k_57616 * 1.9)); (t120701 - (Jmod(q2_57615, 2.0) * 0.95)); }); (t120702 + (q2_57615 * 0.05)); });
if (((y_57618 > (-30.8)) && (x_57617 < 69.6))) {
(void)({ const Value t120703 = P15_57601; ({ const Value t120704[] = {({ const Value t120705[] = {Value(x_57617), Value(y_57618), Value(0.85)}; call(G.ring_579, undefined, t120705, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120703, NM(117), SITE(77070), t120704, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t120706 = P15_57601; ({ const Value t120707[] = {({ const Value t120708[] = {TX(8123)}; call(G.s_576, undefined, t120708, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t120706, NM(116), SITE(77071), t120707, uint32_t(2)); }); });
(void)f8523(47.6, (-29.6), 6.6, P15_57601);
(void)f8523(75.6, (-27.6), 5.0, P15_57601);
(void)f8523((-43.0), (-31.6), 6.4, P15_57601);
for (Walk t120709(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t120709.next();) { const Value t120710 = listOf(t120709.now()); Value x_57619 = element(t120710, 0.0); Value y_57620 = element(t120710, 1.0); Value w_57621 = element(t120710, 2.0);
{
(void)({ const Value t120711 = P15_57601; ({ const Value t120712[] = {({ const Value t120713[] = {x_57619, y_57620, w_57621, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120713, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120711, NM(116), SITE(77072), t120712, uint32_t(2)); }); });
(void)({ const Value t120714 = P15_57601; ({ const Value t120715[] = {({ const Value t120716[] = {x_57619, y_57620, w_57621, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120716, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120714, NM(117), SITE(77073), t120715, uint32_t(4)); }); });
(void)({ const Value t120717 = P15_57601; ({ const Value t120718[] = {({ const Value t120719[] = {x_57619, y_57620, Value((num(w_57621) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t120719, uint32_t(5)); }), TX(70)}; invoke(t120717, NM(116), SITE(77074), t120718, uint32_t(2)); }); });
(void)({ const Value t120720 = P15_57601; ({ const Value t120721[] = {glue({TX(89), x_57619, TX(1), Value((num(y_57620) - 1.9)), TX(8124)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120720, NM(117), SITE(77075), t120721, uint32_t(4)); }); });
for (Walk t120722(listed({Value((-1.0)), Value(1.0)})); t120722.next();) { Value k_57622 = t120722.now();
{
(void)({ const Value t120723 = P15_57601; ({ const Value t120724[] = {({ const Value t120725[] = {add(x_57619, Value((num(k_57622) * ((num(w_57621) / 2.0) - 3.0)))), y_57620, Value(2.6)}; call(G.ring_579, undefined, t120725, uint32_t(3)); }), TX(152)}; invoke(t120723, NM(116), SITE(77076), t120724, uint32_t(2)); }); });
(void)({ const Value t120726 = P15_57601; ({ const Value t120727[] = {({ const Value t120728[] = {add(x_57619, Value((num(k_57622) * ((num(w_57621) / 2.0) - 3.0)))), y_57620, Value(1.9)}; call(G.ring_579, undefined, t120728, uint32_t(3)); }), TX(70)}; invoke(t120726, NM(116), SITE(77077), t120727, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t120729 = P15_57601; ({ const Value t120730[] = {({ const Value t120731[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120731, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120729, NM(116), SITE(77078), t120730, uint32_t(2)); }); });
(void)({ const Value t120732 = P15_57601; ({ const Value t120733[] = {({ const Value t120734[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120734, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120732, NM(117), SITE(77079), t120733, uint32_t(4)); }); });
for (Walk t120735(listed({Value(58.0), Value(82.0)})); t120735.next();) { Value x_57623 = t120735.now();
{
(void)({ const Value t120736 = P15_57601; ({ const Value t120737[] = {({ const Value t120738[] = {x_57623, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t120738, uint32_t(3)); }), TX(152)}; invoke(t120736, NM(116), SITE(77080), t120737, uint32_t(2)); }); });
(void)({ const Value t120739 = P15_57601; ({ const Value t120740[] = {({ const Value t120741[] = {x_57623, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t120741, uint32_t(3)); }), TX(70)}; invoke(t120739, NM(116), SITE(77081), t120740, uint32_t(2)); }); });
}
}
for (Walk t120742(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t120742.next();) { Value x_57624 = t120742.now();
(void)({ const Value t120743 = P15_57601; ({ const Value t120744[] = {glue({TX(89), Value((num(x_57624) - 1.0)), TX(8125)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120743, NM(117), SITE(77082), t120744, uint32_t(4)); }); });
}
Value H7_57608 = ({ const Value t120745[] = {TX(8126)}; call(G.m_577, undefined, t120745, uint32_t(1)); });
(void)({ const Value t120746 = P15_57601; ({ const Value t120747[] = {H7_57608, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120746, NM(116), SITE(77083), t120747, uint32_t(2)); }); });
(void)({ const Value t120748 = P15_57601; ({ const Value t120749[] = {H7_57608, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t120748, NM(127), SITE(77084), t120749, uint32_t(4)); }); });
(void)({ const Value t120750 = P15_57601; ({ const Value t120751[] = {({ const Value t120752[] = {TX(8127)}; call(G.s_576, undefined, t120752, uint32_t(1)); }), Value(0.8), HIDE2_57602, Value(0.9)}; invoke(t120750, NM(128), SITE(77085), t120751, uint32_t(4)); }); });
Value I2_57609 = ({ const Value t120753[] = {TX(8128)}; call(G.s_576, undefined, t120753, uint32_t(1)); });
(void)({ const Value t120754 = P15_57601; ({ const Value t120755[] = {I2_57609, TX(70)}; invoke(t120754, NM(129), SITE(77086), t120755, uint32_t(2)); }); });
(void)({ const Value t120756 = P15_57601; ({ const Value t120757[] = {({ const Value t120758[] = {TX(8129)}; call(G.s_576, undefined, t120758, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t120756, NM(129), SITE(77087), t120757, uint32_t(2)); }); });
(void)({ const Value t120759 = P15_57601; ({ const Value t120760[] = {({ const Value t120761[] = {TX(8129)}; call(G.s_576, undefined, t120761, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t120759, NM(135), SITE(77088), t120760, uint32_t(4)); }); });
(void)({ const Value t120762 = P15_57601; ({ const Value t120763[] = {({ const Value t120764[] = {TX(8130)}; call(G.s_576, undefined, t120764, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120762, NM(129), SITE(77089), t120763, uint32_t(2)); }); });
(void)({ const Value t120765 = P15_57601; ({ const Value t120766[] = {({ const Value t120767[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120767, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t120765, NM(116), SITE(77090), t120766, uint32_t(2)); }); });
(void)({ const Value t120768 = P15_57601; ({ const Value t120769[] = {({ const Value t120770[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120770, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120768, NM(127), SITE(77091), t120769, uint32_t(4)); }); });
(void)({ const Value t120771 = P15_57601; ({ const Value t120772[] = {({ const Value t120773[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t120773, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120771, NM(117), SITE(77092), t120772, uint32_t(4)); }); });
(void)({ const Value t120774 = P15_57601; ({ const Value t120775[] = {({ const Value t120776[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t120776, uint32_t(3)); }), TX(70)}; invoke(t120774, NM(116), SITE(77093), t120775, uint32_t(2)); }); });
(void)({ const Value t120777 = P15_57601; ({ const Value t120778[] = {({ const Value t120779[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t120779, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t120777, NM(117), SITE(77094), t120778, uint32_t(4)); }); });
(void)({ const Value t120780 = P15_57601; ({ const Value t120781[] = {({ const Value t120782[] = {TX(8131)}; call(G.s_576, undefined, t120782, uint32_t(1)); }), TX(70)}; invoke(t120780, NM(116), SITE(77095), t120781, uint32_t(2)); }); });
(void)({ const Value t120783 = P15_57601; ({ const Value t120784[] = {({ const Value t120785[] = {TX(8132)}; call(G.s_576, undefined, t120785, uint32_t(1)); }), TX(70)}; invoke(t120783, NM(116), SITE(77096), t120784, uint32_t(2)); }); });
(void)({ const Value t120786 = P15_57601; ({ const Value t120787[] = {({ const Value t120788[] = {TX(8133)}; call(G.s_576, undefined, t120788, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120786, NM(116), SITE(77097), t120787, uint32_t(2)); }); });
return undefined;
}
// clamp5 19337
Value w8541(const Call& c) { (void)c;     Value v_57684 = c[0]; Value t120980 = c[1]; if (t120980.undef()) t120980 = Value(0.0); Value a2_57685 = t120980; Value t120981 = c[2]; if (t120981.undef()) t120981 = Value(1.0); Value b_57686 = t120981; 
return (less(v_57684, a2_57685, 0) ? a2_57685 : (less(v_57684, b_57686, 1) ? b_57686 : v_57684));
}
// room 19368
Value w8546(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57707 = 0.0;
for (Walk t121005(({ const Value t121006 = G.kept3_617; invoke(t121006, NM(1411), SITE(77186), nullptr, uint32_t(0)); })); t121005.next();) { Value m3_57708 = t121005.now();
(void)(sum5_57707 = ({ double t121008 = sum5_57707; (t121008 + (truthy(m3_57708) ? (({ Value t121007 = get(get(m3_57708, NM(189), SITE(77187)), NM(29), SITE(77188)); (num(t121007) * num(get(get(m3_57708, NM(189), SITE(77189)), NM(42), SITE(77190)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121009(G.kept3_617); t121009.next();) { const Value t121010 = listOf(t121009.now()); Value k_57709 = element(t121010, 0.0); Value m3_57710 = element(t121010, 1.0);
{
if (({ double t121011 = sum5_57707; (t121011 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121012 = m3_57710; !truthy(t121012) ? t121012 : Value(less(get(G.kept3_617, NM(111), SITE(77191)), Value(1.0), 1)); }))) {
{
(void)(sum5_57707 = ({ double t121014 = sum5_57707; (t121014 - (({ Value t121013 = get(get(m3_57710, NM(189), SITE(77192)), NM(29), SITE(77193)); (num(t121013) * num(get(get(m3_57710, NM(189), SITE(77194)), NM(42), SITE(77195)))); }) * 8.0)); }));
(void)({ Value t121017 = get(m3_57710, NM(189), SITE(77198)); ({ const double t121016 = ({ const double t121015 = 0.0; set(get(m3_57710, NM(239), SITE(77196)), NM(29), Value(t121015), SITE(77197)); t121015; }); set(t121017, NM(29), Value(t121016), SITE(77199)); t121016; }); });
if (truthy(get(m3_57710, NM(216), SITE(77200)))) {
(void)({ const double t121018 = 0.0; set(get(m3_57710, NM(216), SITE(77201)), NM(29), Value(t121018), SITE(77202)); t121018; });
}
(void)({ const Value t121019 = G.kept3_617; ({ const Value t121020[] = {k_57709}; invoke(t121019, NM(115), SITE(77203), t121020, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 23763
Value w8633(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57966 = c.fn->held_()[0];  Value s2_57967 = c[0]; 
bool beside8_57968 = equal(element(s2_57967, 0.0), TX(252));
if (beside8_57968) {
(void)(s2_57967 = ({ const Value t121543 = s2_57967; ({ const Value t121544[] = {Value(1.0)}; invoke(t121543, NM(74), SITE(77498), t121544, uint32_t(1)); }); }));
}
Value m3_57969 = ({ const Value t121545 = s2_57967; ({ const Value t121546[] = {regex(TX(8165), "")}; invoke(t121545, NM(309), SITE(77499), t121546, uint32_t(1)); }); });
if (!truthy(m3_57969)) {
throw Thrown{({ const Value t121547[] = {add(TX(8166), ({ const Value t121548 = s2_57967; ({ const Value t121549[] = {Value(0.0), Value(60.0)}; invoke(t121548, NM(74), SITE(77501), t121549, uint32_t(2)); }); }))}; call(global(NM(1611), SITE(77500)), undefined, t121547, uint32_t(1)); })};
}
Value p_57970 = construct(global(NM(274), SITE(77502)), nullptr, uint32_t(0)); double n3_57971 = ({ const double t121550 = num(element(m3_57969, 6.0)); truthy(t121550) ? t121550 : 1.0; }); Value B14_57972 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_57973 = Value(array());
Box* ox_57974 = box(Value(0.0)); Box* oy_57975 = box(Value(0.0));
Value q2_57977 = made(SHAPE(36), {Value(function(w8635, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57974), 0), Value(reinterpret_cast<uint64_t>(oy_57975), 0), p_57970, B14_57972, P15_57973}, 0)), Value(function(w8636, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57974), 0), Value(reinterpret_cast<uint64_t>(oy_57975), 0), p_57970, B14_57972, P15_57973}, 0)), Value(function(w8637, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57974), 0), Value(reinterpret_cast<uint64_t>(oy_57975), 0), p_57970, B14_57972, P15_57973}, 0)), Value(function(w8638, "closePath", 0, {p_57970}, 0)), Value(function(w8639, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57974), 0), Value(reinterpret_cast<uint64_t>(oy_57975), 0), p_57970, B14_57972, P15_57973}, 0))});
{ double i_58009 = 0.0;
for (; (i_58009 < n3_57971); (i_58009 = (i_58009 + 1.0))) {
{
(void)(ox_57974->v = Value(({ double t121553 = i_58009; (t121553 * ({ const double t121552 = num(element(m3_57969, 7.0)); truthy(t121552) ? t121552 : 0.0; })); })));
(void)(oy_57975->v = Value(({ double t121555 = i_58009; (t121555 * ({ const double t121554 = num(element(m3_57969, 8.0)); truthy(t121554) ? t121554 : 0.0; })); })));
(void)f239(q2_57977, element(m3_57969, 9.0), ax2_57966, undefined);
}
} }
double w_57978 = ({ const double t121556 = num(element(m3_57969, 4.0)); truthy(t121556) ? t121556 : 0.0; }); double t_57979 = (({ double t121558 = ({ const double t121557 = num(element(m3_57969, 3.0)); truthy(t121557) ? t121557 : 0.0; }); (t121558 * G.TAU6_678); }) / 360.0); Value U2_57980 = listed({Value((-std::sin(t_57979))), Value(std::cos(t_57979))}); Value H7_57981 = ({ const Value t121559 = P15_57973; ({ const Value t121560[] = {Value(function(w8640, "", 1, {U2_57980}, 2))}; invoke(t121559, NM(16), SITE(77503), t121560, uint32_t(1)); }); }); double h0_57982 = num(({ const Value t121561 = global(NM(14), SITE(77504)); ({ Arr* t121562 = array(1); spread(t121562, H7_57981); const Value t121562r = invoke(t121561, NM(134), SITE(77505), t121562->a, uint32_t(t121562->n)); keep(t121562); t121562r; }); })); double h1_57983 = num(({ const Value t121563 = global(NM(14), SITE(77506)); ({ Arr* t121564 = array(1); spread(t121564, H7_57981); const Value t121564r = invoke(t121563, NM(130), SITE(77507), t121564->a, uint32_t(t121564->n)); keep(t121564); t121564r; }); })); Value a2_57984 = element(P15_57973, 0.0); Value b_57985 = element(P15_57973, ({ double t121565 = (num(lengthOf(P15_57973, SITE(77508))) - 1.0); Jmin(t121565, Jmax(1.0, (Jround((num(lengthOf(P15_57973, SITE(77509))) / n3_57971)) - 1.0))); })); double l_57986 = ({ const double t121569 = ({ double t121568 = ({ Value t121566 = element(b_57985, 0.0); (num(t121566) - num(element(a2_57984, 0.0))); }); Jhypot(t121568, ({ Value t121567 = element(b_57985, 1.0); (num(t121567) - num(element(a2_57984, 1.0))); })); }); truthy(t121569) ? t121569 : 1.0; });
double nx_57987 = ((-({ Value t121570 = element(b_57985, 1.0); (num(t121570) - num(element(a2_57984, 1.0))); })) / l_57986); double ny_57988 = (({ Value t121571 = element(b_57985, 0.0); (num(t121571) - num(element(a2_57984, 0.0))); }) / l_57986);
if (((ny_57988 < (-0.05)) || ((std::fabs(ny_57988) <= 0.05) && (nx_57987 > 0.0)))) {
{
(void)(nx_57987 = (-nx_57987));
(void)(ny_57988 = (-ny_57988));
}
}
return made(SHAPE(1451), {p_57970, Value(w_57978), Value(equal(element(m3_57969, 5.0), TX(246))), Value((equal(element(m3_57969, 1.0), TX(2)) ? 1.0 : num(element(m3_57969, 1.0)))), element(m3_57969, 2.0), (truthy(t_57979) ? listed({Value((num(element(U2_57980, 0.0)) * h1_57983)), Value((num(element(U2_57980, 1.0)) * h1_57983))}) : listed({Value(0.0), element(B14_57972, 3.0)})), (truthy(t_57979) ? listed({Value((num(element(U2_57980, 0.0)) * h0_57982)), Value((num(element(U2_57980, 1.0)) * h0_57982))}) : listed({Value(0.0), element(B14_57972, 1.0)})), listed({Value(nx_57987), Value(ny_57988)}), P15_57973, B14_57972, Value(beside8_57968)});
}
// function 27381
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value v_58610 = c[0]; 
return ({ const Value t125910[] = {({ const Value t125911 = v_58610; ({ const Value t125912[] = {TX(253), TX(2)}; invoke(t125911, NM(1654), SITE(79042), t125912, uint32_t(2)); }); })}; call(G.num4_779, undefined, t125910, uint32_t(1)); });
}
// tyre2 27431
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58632 = c[0]; Value r4_58633 = c[1]; Value w_58634 = c[2]; Value t125956 = c[3]; if (t125956.undef()) t125956 = Value(1.0); Value kind3_58635 = t125956; 
double a2_58636 = (num(w_58634) / 2.0); double k_58637 = (num(w_58634) * (equal(kind3_58635, Value(3.0)) ? 0.3 : 0.5)); Value d_58638 = glue({TX(89), Value((-a2_58636)), TX(1), Value(k_58637), TX(90), Value((-a2_58636)), TX(8892), Value(a2_58636), TX(484), Value(a2_58636), TX(1), Value(k_58637), TX(7684), ({ const Value t125957[] = {Value(((2.0 * num(r4_58633)) - k_58637))}; call(G.R2_778, undefined, t125957, uint32_t(1)); }), TX(90), Value(a2_58636), TX(1), Value((2.0 * num(r4_58633))), TX(160), Value((2.0 * num(r4_58633))), TX(90), Value((-a2_58636)), TX(1), Value((2.0 * num(r4_58633))), TX(67), Value((-a2_58636)), TX(1), ({ const Value t125958[] = {Value(((2.0 * num(r4_58633)) - k_58637))}; call(G.R2_778, undefined, t125958, uint32_t(1)); }), TX(91)});
(void)({ const Value t125959 = P15_58632; ({ const Value t125960[] = {d_58638, TX(154)}; invoke(t125959, NM(116), SITE(79080), t125960, uint32_t(2)); }); });
(void)({ const Value t125961 = P15_58632; ({ const Value t125962[] = {d_58638, Value((-a2_58636)), Value(a2_58636), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t125961, NM(131), SITE(79081), t125962, uint32_t(4)); }); });
(void)({ const Value t125963 = P15_58632; ({ const Value t125964[] = {d_58638, Value(0.0), Value((2.0 * num(r4_58633))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t125963, NM(127), SITE(79082), t125964, uint32_t(4)); }); });

if (equal(kind3_58635, Value(1.0))) {
{ double y_58641 = 4.0; double n3_58642 = 0.0;
for (; ({ double t125966 = y_58641; (t125966 < ((2.0 * num(r4_58633)) - 9.0)); }); (void)(y_58641 = (y_58641 + 11.0)), (n3_58642 = (n3_58642 + 1.0))) {
{
double s2_58643 = (truthy(Jmod(n3_58642, 2.0)) ? (-1.0) : 1.0); double q2_58644 = ((a2_58636 * s2_58643) * f8806(y_58641, r4_58633));
(void)({ const Value t125967 = P15_58632; ({ const Value t125968[] = {glue({TX(89), ({ const Value t125969[] = {Value((q2_58644 * 0.86))}; call(G.R2_778, undefined, t125969, uint32_t(1)); }), TX(1), Value(y_58641), TX(69), ({ const Value t125970[] = {Value((q2_58644 * 0.42))}; call(G.R2_778, undefined, t125970, uint32_t(1)); }), TX(1), Value((y_58641 + 7.0)), TX(69), ({ const Value t125971[] = {Value((q2_58644 * 0.56))}; call(G.R2_778, undefined, t125971, uint32_t(1)); }), TX(1), Value((y_58641 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125967, NM(117), SITE(79083), t125968, uint32_t(4)); }); });
(void)({ const Value t125972 = P15_58632; ({ const Value t125973[] = {glue({TX(89), ({ const Value t125974[] = {Value(((-q2_58644) * 0.8))}; call(G.R2_778, undefined, t125974, uint32_t(1)); }), TX(1), Value((y_58641 + 4.0)), TX(69), ({ const Value t125975[] = {Value(((-q2_58644) * 0.3))}; call(G.R2_778, undefined, t125975, uint32_t(1)); }), TX(1), Value((y_58641 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125972, NM(117), SITE(79084), t125973, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58635, Value(2.0))) {
{
for (Walk t125976(listed({Value(0.18), Value(0.5)})); t125976.next();) { Value x_58645 = t125976.now();
(void)({ const Value t125977 = P15_58632; ({ const Value t125978[] = {glue({TX(89), ({ const Value t125979[] = {Value((a2_58636 * num(x_58645)))}; call(G.R2_778, undefined, t125979, uint32_t(1)); }), TX(1), ({ const Value t125980[] = {Value((k_58637 * 0.25))}; call(G.R2_778, undefined, t125980, uint32_t(1)); }), TX(7684), ({ const Value t125981[] = {Value(((2.0 * num(r4_58633)) - (k_58637 * 0.25)))}; call(G.R2_778, undefined, t125981, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t125977, NM(128), SITE(79085), t125978, uint32_t(4)); }); });
}
{ double y_58646 = 5.0;
for (; ({ double t125983 = y_58646; (t125983 < ((2.0 * num(r4_58633)) - 5.0)); }); (void)(y_58646 = (y_58646 + 4.0))) {
(void)({ const Value t125984 = P15_58632; ({ const Value t125985[] = {glue({TX(89), ({ const Value t125986[] = {Value((a2_58636 * 0.56))}; call(G.R2_778, undefined, t125986, uint32_t(1)); }), TX(1), Value(y_58646), TX(69), ({ const Value t125987[] = {Value((a2_58636 * 0.9))}; call(G.R2_778, undefined, t125987, uint32_t(1)); }), TX(1), Value((y_58646 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t125984, NM(128), SITE(79086), t125985, uint32_t(4)); }); });
} }
}
} else {
{ double y_58647 = 1.0; double n3_58648 = 0.0;
for (; ({ double t125989 = y_58647; (t125989 < ((2.0 * num(r4_58633)) - 2.0)); }); (void)(y_58647 = (y_58647 + 4.2)), (n3_58648 = (n3_58648 + 1.0))) {
{
(void)({ const Value t125990 = P15_58632; ({ const Value t125991[] = {({ const Value t125992[] = {Value((truthy(Jmod(n3_58648, 2.0)) ? 0.0 : (num(w_58634) * 0.1))), ({ const Value t125993[] = {Value(y_58647)}; call(G.R2_778, undefined, t125993, uint32_t(1)); }), Value((truthy(Jmod(n3_58648, 2.0)) ? (num(w_58634) * 0.16) : (num(w_58634) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t125992, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t125990, NM(129), SITE(79087), t125991, uint32_t(2)); }); });
(void)({ const Value t125994 = P15_58632; ({ const Value t125995[] = {({ const Value t125996[] = {Value((num(w_58634) * 0.34)), ({ const Value t125997[] = {Value((y_58647 + 1.2))}; call(G.R2_778, undefined, t125997, uint32_t(1)); }), Value((num(w_58634) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t125996, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t125994, NM(129), SITE(79088), t125995, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// round6 28251
Value w8849(const Call& c) { (void)c;     Value P15_58806 = c[0]; Value d_58807 = c[1]; Value w_58808 = c[2]; Value y02_58809 = c[3]; Value y12_58810 = c[4]; Value t126623 = c[5]; if (t126623.undef()) t126623 = Value(1.0); Value k_58811 = t126623; 
(void)({ const Value t126624 = P15_58806; ({ const Value t126625[] = {d_58807, y02_58809, y12_58810, listed({listed({Value(0.0), TX(1971), Value((0.7 * num(k_58811)))}), listed({Value(0.2), TX(1971), Value((0.24 * num(k_58811)))}), listed({Value(0.46), TX(1971), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58811)))})})}; invoke(t126624, NM(127), SITE(79310), t126625, uint32_t(4)); }); });
for (Walk t126626(listed({Value(1.0), Value((-1.0))})); t126626.next();) { Value s2_58812 = t126626.now();
(void)({ const Value t126627 = P15_58806; ({ const Value t126628[] = {d_58807, Value(((num(s2_58812) * num(w_58808)) * 0.7)), Value((num(s2_58812) * num(w_58808))), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value((0.16 * num(k_58811)))}), listed({Value(1.0), TX(1971), Value((0.55 * num(k_58811)))})})}; invoke(t126627, NM(131), SITE(79311), t126628, uint32_t(4)); }); });
}
return undefined;
}
// front 28682
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58925 = c[0]; 
Value D11_58926 = ({ const Value t127277[] = {G.F19_818}; call(G.sym_803, undefined, t127277, uint32_t(1)); });
(void)({ const Value t127278 = P15_58925; ({ const Value t127279[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127278, NM(150), SITE(79574), t127279, uint32_t(3)); }); });
(void)({ const Value t127280 = P15_58925; ({ const Value t127281[] = {D11_58926}; invoke(t127280, NM(116), SITE(79575), t127281, uint32_t(1)); }); });
(void)({ const Value t127282[] = {P15_58925, D11_58926, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127282, uint32_t(5)); });
Value W9_58927 = TX(9129);
(void)({ const Value t127283[] = {P15_58925, W9_58927, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127283, uint32_t(5)); });
(void)({ const Value t127284 = P15_58925; ({ const Value t127285[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127284, NM(117), SITE(79576), t127285, uint32_t(4)); }); });
(void)({ const Value t127286 = P15_58925; ({ const Value t127287[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127286, NM(117), SITE(79577), t127287, uint32_t(4)); }); });
Value N8_58928 = TX(9133);
(void)({ const Value t127288 = P15_58925; ({ const Value t127289[] = {N8_58928, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127288, NM(127), SITE(79578), t127289, uint32_t(4)); }); });
(void)({ const Value t127290 = P15_58925; ({ const Value t127291[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127290, NM(128), SITE(79579), t127291, uint32_t(4)); }); });
(void)({ const Value t127292 = P15_58925; ({ const Value t127293[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127292, NM(128), SITE(79580), t127293, uint32_t(4)); }); });
Value G22_58929 = TX(9136);
(void)({ const Value t127294 = P15_58925; ({ const Value t127295[] = {G22_58929, TX(70)}; invoke(t127294, NM(116), SITE(79581), t127295, uint32_t(2)); }); });
for (Walk t127296(listed({Value(65.8), Value(69.2)})); t127296.next();) { Value y_58935 = t127296.now();
{
(void)({ const Value t127297 = P15_58925; ({ const Value t127298[] = {glue({TX(9137), Value((num(y_58935) - 0.75)), TX(9138)})}; invoke(t127297, NM(116), SITE(79582), t127298, uint32_t(1)); }); });
(void)({ const Value t127299 = P15_58925; ({ const Value t127300[] = {glue({TX(9137), add(y_58935, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127299, NM(117), SITE(79583), t127300, uint32_t(4)); }); });
}
}
(void)({ const Value t127301 = P15_58925; ({ const Value t127302[] = {G22_58929, Value(0.5), TX(123), Value(0.8)}; invoke(t127301, NM(117), SITE(79584), t127302, uint32_t(4)); }); });
(void)({ const Value t127303 = P15_58925; ({ const Value t127304[] = {({ const Value t127305[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127305, uint32_t(3)); }), TX(120)}; invoke(t127303, NM(116), SITE(79585), t127304, uint32_t(2)); }); });
(void)({ const Value t127306 = P15_58925; ({ const Value t127307[] = {({ const Value t127308[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127308, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127306, NM(116), SITE(79586), t127307, uint32_t(3)); }); });
(void)({ const Value t127309 = P15_58925; ({ const Value t127310[] = {({ const Value t127311[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127311, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127309, NM(116), SITE(79587), t127310, uint32_t(3)); }); });
Value L5_58930 = TX(9140);
(void)({ const Value t127312 = P15_58925; ({ const Value t127313[] = {L5_58930, TX(70)}; invoke(t127312, NM(129), SITE(79588), t127313, uint32_t(2)); }); });
(void)({ const Value t127314 = P15_58925; ({ const Value t127315[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127314, NM(129), SITE(79589), t127315, uint32_t(2)); }); });
(void)({ const Value t127316 = P15_58925; ({ const Value t127317[] = {({ const Value t127318[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127318, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127316, NM(129), SITE(79590), t127317, uint32_t(2)); }); });
(void)({ const Value t127319 = P15_58925; ({ const Value t127320[] = {TX(117), ({ const Value t127321[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127321, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127319, NM(133), SITE(79591), t127320, uint32_t(3)); }); });
(void)({ const Value t127322 = P15_58925; ({ const Value t127323[] = {({ const Value t127324[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127324, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127322, NM(129), SITE(79592), t127323, uint32_t(2)); }); });
(void)({ const Value t127325 = P15_58925; ({ const Value t127326[] = {TX(7020), ({ const Value t127327[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127327, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127325, NM(133), SITE(79593), t127326, uint32_t(3)); }); });
(void)({ const Value t127328 = P15_58925; ({ const Value t127329[] = {TX(143), ({ const Value t127330[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127330, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127328, NM(133), SITE(79594), t127329, uint32_t(3)); }); });
(void)({ const Value t127331 = P15_58925; ({ const Value t127332[] = {({ const Value t127333[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127333, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127331, NM(129), SITE(79595), t127332, uint32_t(3)); }); });
(void)({ const Value t127334 = P15_58925; ({ const Value t127335[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127334, NM(128), SITE(79596), t127335, uint32_t(4)); }); });
(void)({ const Value t127336 = P15_58925; ({ const Value t127337[] = {L5_58930, Value(0.5), TX(123), Value(0.8)}; invoke(t127336, NM(128), SITE(79597), t127337, uint32_t(4)); }); });
Value S44_58931 = TX(9143);
(void)({ const Value t127338 = P15_58925; ({ const Value t127339[] = {S44_58931, TX(119)}; invoke(t127338, NM(116), SITE(79598), t127339, uint32_t(2)); }); });
(void)({ const Value t127340 = P15_58925; ({ const Value t127341[] = {S44_58931, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127340, NM(127), SITE(79599), t127341, uint32_t(4)); }); });
(void)({ const Value t127342 = P15_58925; ({ const Value t127343[] = {S44_58931, Value(0.4), TX(123), Value(0.8)}; invoke(t127342, NM(117), SITE(79600), t127343, uint32_t(4)); }); });
(void)({ const Value t127344 = P15_58925; ({ const Value t127345[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127344, NM(117), SITE(79601), t127345, uint32_t(4)); }); });
Value A3_58932 = TX(9145); Value C7_58933 = TX(9146);
(void)({ const Value t127346 = P15_58925; ({ const Value t127347[] = {A3_58932, TX(70)}; invoke(t127346, NM(116), SITE(79602), t127347, uint32_t(2)); }); });
(void)({ const Value t127348 = P15_58925; ({ const Value t127349[] = {C7_58933, TX(70)}; invoke(t127348, NM(129), SITE(79603), t127349, uint32_t(2)); }); });
for (Walk t127350(listed({Value(30.4), Value(33.4), Value(36.4)})); t127350.next();) { Value y_58936 = t127350.now();
{
(void)({ const Value t127351 = P15_58925; ({ const Value t127352[] = {glue({TX(9147), y_58936, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127351, NM(117), SITE(79604), t127352, uint32_t(4)); }); });
(void)({ const Value t127353 = P15_58925; ({ const Value t127354[] = {glue({TX(9149), y_58936, TX(9150), y_58936}), Value(0.7), TX(129), Value(0.5)}; invoke(t127353, NM(128), SITE(79605), t127354, uint32_t(4)); }); });
}
}
(void)({ const Value t127355 = P15_58925; ({ const Value t127356[] = {A3_58932, Value(0.45), TX(123), Value(0.7)}; invoke(t127355, NM(117), SITE(79606), t127356, uint32_t(4)); }); });
(void)({ const Value t127357 = P15_58925; ({ const Value t127358[] = {C7_58933, Value(0.45), TX(123), Value(0.7)}; invoke(t127357, NM(128), SITE(79607), t127358, uint32_t(4)); }); });
(void)({ const Value t127359 = P15_58925; ({ const Value t127360[] = {({ const Value t127361[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127361, uint32_t(5)); }), TX(70)}; invoke(t127359, NM(116), SITE(79608), t127360, uint32_t(2)); }); });
(void)({ const Value t127362 = P15_58925; ({ const Value t127363[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127362, NM(136), SITE(79609), t127363, uint32_t(4)); }); });
Value U2_58934 = ({ const Value t127364[] = {TX(9151)}; call(G.sym_803, undefined, t127364, uint32_t(1)); });
(void)({ const Value t127365 = P15_58925; ({ const Value t127366[] = {U2_58934, TX(119)}; invoke(t127365, NM(116), SITE(79610), t127366, uint32_t(2)); }); });
(void)({ const Value t127367 = P15_58925; ({ const Value t127368[] = {U2_58934, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127367, NM(127), SITE(79611), t127368, uint32_t(4)); }); });
(void)({ const Value t127369 = P15_58925; ({ const Value t127370[] = {TX(9152), TX(70)}; invoke(t127369, NM(116), SITE(79612), t127370, uint32_t(2)); }); });
(void)({ const Value t127371 = P15_58925; ({ const Value t127372[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127371, NM(128), SITE(79613), t127372, uint32_t(4)); }); });
return undefined;
}
// f3 28977
Value f8879(double d_58983, Value x_58981) { 
return glue({TX(89), Value((num(add(x_58981, Value(0.2))) - d_58983)), TX(1), Value((66.6 - d_58983)), TX(69), add(add(x_58981, Value(6.2)), Value(d_58983)), TX(1), Value((66.6 - d_58983)), TX(124), add(add(x_58981, Value(6.8)), Value(d_58983)), TX(1), Value((66.6 - d_58983)), TX(67), add(add(x_58981, Value(7.0)), Value(d_58983)), TX(1), Value((67.0 - d_58983)), TX(67), add(add(x_58981, Value(7.0)), Value(d_58983)), TX(1), Value(67.6), TX(124), add(add(x_58981, Value(6.8)), Value(d_58983)), TX(9258), add(add(x_58981, Value(7.6)), Value(d_58983)), TX(9259), add(add(x_58981, Value(8.6)), Value(d_58983)), TX(1), Value(78.6), TX(124), add(add(x_58981, Value(8.8)), Value(d_58983)), TX(1), Value((79.4 + d_58983)), TX(67), add(add(x_58981, Value(8.4)), Value(d_58983)), TX(1), Value((79.8 + d_58983)), TX(67), add(add(x_58981, Value(7.6)), Value(d_58983)), TX(1), Value((79.8 + d_58983)), TX(69), Value((num(add(x_58981, Value(2.6))) - d_58983)), TX(1), Value((79.8 + d_58983)), TX(124), Value((num(add(x_58981, Value(1.8))) - d_58983)), TX(1), Value((79.8 + d_58983)), TX(67), Value((num(add(x_58981, Value(1.4))) - d_58983)), TX(1), Value((79.4 + d_58983)), TX(67), Value((num(add(x_58981, Value(1.2))) - d_58983)), TX(9260), Value((num(add(x_58981, Value(0.2))) - d_58983)), TX(9259), Value(((num(x_58981) - 0.6) - d_58983)), TX(9258), Value(((num(x_58981) - 0.6) - d_58983)), TX(9261), Value(((num(x_58981) - 0.6) - d_58983)), TX(1), Value((67.0 - d_58983)), TX(67), Value(((num(x_58981) - 0.4) - d_58983)), TX(1), Value((66.6 - d_58983)), TX(67), Value((num(add(x_58981, Value(0.2))) - d_58983)), TX(1), Value((66.6 - d_58983)), TX(91)});
}
// bonnet 29681
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59149 = c[0]; 
Value T6_59150 = (truthy(get(get(P15_59149, NM(171), SITE(80266)), NM(328), SITE(80267))) ? TX(165) : TX(120)); Value N8_59151 = TX(9521);
(void)({ const Value t128985 = P15_59149; ({ const Value t128986[] = {N8_59151}; invoke(t128985, NM(116), SITE(80268), t128986, uint32_t(1)); }); });
(void)({ const Value t128987 = P15_59149; ({ const Value t128988[] = {N8_59151, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128987, NM(127), SITE(80269), t128988, uint32_t(4)); }); });
(void)({ const Value t128989 = P15_59149; ({ const Value t128990[] = {TX(9522), T6_59150}; invoke(t128989, NM(116), SITE(80270), t128990, uint32_t(2)); }); });
(void)({ const Value t128991 = P15_59149; ({ const Value t128992[] = {TX(9523), T6_59150}; invoke(t128991, NM(116), SITE(80271), t128992, uint32_t(2)); }); });
(void)({ const Value t128993 = P15_59149; ({ const Value t128994[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t128993, NM(117), SITE(80272), t128994, uint32_t(4)); }); });
for (Walk t128995(listed({Value(34.6), Value((-86.6))})); t128995.next();) { Value x_59152 = t128995.now();
{
(void)({ const Value t128996 = P15_59149; ({ const Value t128997[] = {glue({TX(89), Value((num(x_59152) - 0.7)), TX(9525), add(x_59152, Value(0.7)), TX(9525), add(x_59152, Value(0.5)), TX(9526), Value((num(x_59152) - 0.5)), TX(9527)})}; invoke(t128996, NM(116), SITE(80273), t128997, uint32_t(1)); }); });
(void)({ const Value t128998 = P15_59149; ({ const Value t128999[] = {({ const Value t129000[] = {x_59152, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129000, uint32_t(5)); })}; invoke(t128998, NM(116), SITE(80274), t128999, uint32_t(1)); }); });
(void)({ const Value t129001 = P15_59149; ({ const Value t129002[] = {({ const Value t129003[] = {x_59152, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129003, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129001, NM(116), SITE(80275), t129002, uint32_t(2)); }); });
(void)({ const Value t129004 = P15_59149; ({ const Value t129005[] = {({ const Value t129006[] = {x_59152, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129006, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129004, NM(117), SITE(80276), t129005, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33600
Value w9071(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60195 = c.fn->held_()[0];   
return ({ const Value t135869 = P15_60195; ({ const Value t135870[] = {({ const Value t135871[] = {TX(10848)}; call(G.shut_739, undefined, t135871, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135869, NM(135), SITE(82912), t135870, uint32_t(4)); }); });
}
// pale 35074
Value w9130(const Call& c) { (void)c;     Value P15_60588 = c[0]; 
return Value(less(({ Value t138622 = ({ Value t138621 = element(get(get(P15_60588, NM(152), SITE(83868)), NM(6), SITE(83869)), 0.0); add(t138621, element(get(get(P15_60588, NM(152), SITE(83870)), NM(6), SITE(83871)), 1.0)); }); add(t138622, element(get(get(P15_60588, NM(152), SITE(83872)), NM(6), SITE(83873)), 2.0)); }), Value(540.0), 1));
}
// speaker 35860
Value w9263(const Call& c) { (void)c;     Value D11_61273 = c[0]; Value b_61274 = c[1]; Value h4_61275 = c[2]; Value r4_61276 = c[3]; Value t140032 = c[4]; if (t140032.undef()) t140032 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61277 = t140032; 
(void)({ const Value t140033 = D11_61273; ({ const Value t140034[] = {({ const Value t140035 = D11_61273; ({ const Value t140036[] = {b_61274, h4_61275, r4_61276}; invoke(t140035, NM(15), SITE(84297), t140036, uint32_t(3)); }); }), col_61277}; invoke(t140033, NM(116), SITE(84298), t140034, uint32_t(2)); }); });
(void)({ const Value t140037 = D11_61273; ({ const Value t140038[] = {({ const Value t140039 = D11_61273; ({ const Value t140040[] = {b_61274, h4_61275, r4_61276}; invoke(t140039, NM(15), SITE(84299), t140040, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140037, NM(48), SITE(84300), t140038, uint32_t(4)); }); });
(void)({ const Value t140041 = D11_61273; ({ const Value t140042[] = {({ const Value t140043 = D11_61273; ({ const Value t140044[] = {b_61274, h4_61275, Value((num(r4_61276) * 0.72))}; invoke(t140043, NM(15), SITE(84301), t140044, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140041, NM(48), SITE(84302), t140042, uint32_t(4)); }); });
return undefined;
}
// door 36981
Value w9330(const Call& c) { (void)c;     Value D11_61482 = c[0]; 
(void)({ const Value t141415 = D11_61482; ({ const Value t141416[] = {TX(11535), Value(0.4), TX(70), Value(0.5)}; invoke(t141415, NM(117), SITE(84950), t141416, uint32_t(4)); }); });
Value I2_61483 = TX(11539);
(void)({ const Value t141417 = D11_61482; ({ const Value t141418[] = {I2_61483, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t141417, NM(116), SITE(84951), t141418, uint32_t(2)); }); });
(void)({ const Value t141419 = D11_61482; ({ const Value t141420[] = {I2_61483, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141419, NM(127), SITE(84952), t141420, uint32_t(2)); }); });
(void)({ const Value t141421 = D11_61482; ({ const Value t141422[] = {I2_61483, Value(0.4), TX(70), Value(0.6)}; invoke(t141421, NM(48), SITE(84953), t141422, uint32_t(4)); }); });
(void)({ const Value t141423 = D11_61482; ({ const Value t141424[] = {({ const Value t141425 = D11_61482; ({ const Value t141426[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t141425, NM(476), SITE(84954), t141426, uint32_t(5)); }); }), TX(70)}; invoke(t141423, NM(116), SITE(84955), t141424, uint32_t(2)); }); });
(void)({ const Value t141427 = D11_61482; ({ const Value t141428[] = {({ const Value t141429 = D11_61482; ({ const Value t141430[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t141429, NM(476), SITE(84956), t141430, uint32_t(5)); }); }), TX(129), Value(1.0), Value(1.4)}; invoke(t141427, NM(116), SITE(84957), t141428, uint32_t(4)); }); });
(void)({ const Value t141431 = D11_61482; ({ const Value t141432[] = {TX(11540), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t141431, NM(116), SITE(84958), t141432, uint32_t(4)); }); });
(void)({ const Value t141433 = D11_61482; ({ const Value t141434[] = {TX(11541), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t141433, NM(117), SITE(84959), t141434, uint32_t(5)); }); });
for (Walk t141435(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t141435.next();) { const Value t141436 = listOf(t141435.now()); Value x_61484 = element(t141436, 0.0); Value y_61485 = element(t141436, 1.0);
(void)({ const Value t141437 = D11_61482; ({ const Value t141438[] = {({ const Value t141439 = D11_61482; ({ const Value t141440[] = {x_61484, y_61485, add(x_61484, Value(3.6)), add(y_61485, Value(2.0)), Value(0.4)}; invoke(t141439, NM(476), SITE(84960), t141440, uint32_t(5)); }); }), TX(70), Value(0.9), Value(6.3)}; invoke(t141437, NM(116), SITE(84961), t141438, uint32_t(4)); }); });
}
(void)({ const Value t141441 = D11_61482; ({ const Value t141442[] = {TX(11542), TX(70), Value(0.8), Value(6.3)}; invoke(t141441, NM(116), SITE(84962), t141442, uint32_t(4)); }); });
(void)({ const Value t141443 = D11_61482; ({ const Value t141444[] = {TX(11543), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t141443, NM(116), SITE(84963), t141444, uint32_t(4)); }); });
(void)({ const Value t141445 = D11_61482; ({ const Value t141446[] = {TX(11543), Value(0.4), TX(70), Value(0.6), Value(3.0)}; invoke(t141445, NM(48), SITE(84964), t141446, uint32_t(5)); }); });
(void)({ const Value t141447 = D11_61482; ({ const Value t141448[] = {({ const Value t141449 = D11_61482; ({ const Value t141450[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t141449, NM(15), SITE(84965), t141450, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t141447, NM(116), SITE(84966), t141448, uint32_t(4)); }); });
return undefined;
}
// door 37224
Value w9343(const Call& c) { (void)c;     Value D11_61528 = c[0]; 
(void)({ const Value t141715 = D11_61528; ({ const Value t141716[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141715, NM(117), SITE(85093), t141716, uint32_t(4)); }); });
{ double b_61529 = 4.0;
for (; (b_61529 < 60.0); (void)(b_61529 = (b_61529 + 6.0))) {
(void)({ const Value t141718 = D11_61528; ({ const Value t141719[] = {({ const Value t141720 = D11_61528; ({ const Value t141721[] = {Value(b_61529), Value(1.7), Value(0.5)}; invoke(t141720, NM(15), SITE(85094), t141721, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t141718, NM(116), SITE(85095), t141719, uint32_t(2)); }); });
} }
(void)({ const Value t141722 = D11_61528; ({ const Value t141723[] = {({ const Value t141724 = D11_61528; ({ const Value t141725[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141724, NM(476), SITE(85096), t141725, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t141722, NM(116), SITE(85097), t141723, uint32_t(2)); }); });
(void)({ const Value t141726 = D11_61528; ({ const Value t141727[] = {({ const Value t141728 = D11_61528; ({ const Value t141729[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141728, NM(476), SITE(85098), t141729, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t141726, NM(48), SITE(85099), t141727, uint32_t(4)); }); });
(void)({ const Value t141730 = D11_61528; ({ const Value t141731[] = {({ const Value t141732 = D11_61528; ({ const Value t141733[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t141732, NM(476), SITE(85100), t141733, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141730, NM(116), SITE(85101), t141731, uint32_t(2)); }); });
(void)({ const Value t141734 = D11_61528; ({ const Value t141735[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t141734, NM(117), SITE(85102), t141735, uint32_t(5)); }); });
(void)({ const Value t141736 = D11_61528; ({ const Value t141737[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141736, NM(48), SITE(85103), t141737, uint32_t(4)); }); });
return undefined;
}
// wideOf 37669
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value t_61694 = c[0]; 
Value k_61695 = ({ const Value t142075 = ({ Value t142074 = G.EM_1004; element(t142074, ({ const Value t142073[] = {t_61694}; call(G.script_1002, undefined, t142073, uint32_t(1)); })); }); truthy(t142075) ? t142075 : Value(0.54); });
Value n3_61696 = Value(0.0);
{ double i_61697 = 0.0;
for (; ({ double t142077 = i_61697; less(Value(t142077), lengthOf(t_61694, SITE(85287)), 0); }); (i_61697 = (i_61697 + 1.0))) {
if (!truthy(({ const Value t142078[] = {({ const Value t142079 = t_61694; ({ const Value t142080[] = {Value(i_61697)}; invoke(t142079, NM(513), SITE(85288), t142080, uint32_t(1)); }); })}; call(G.mark_1001, undefined, t142078, uint32_t(1)); }))) {
(void)(n3_61696 = ({ Value t142083 = n3_61696; add(t142083, (less(({ const Value t142081 = t_61694; ({ const Value t142082[] = {Value(i_61697)}; invoke(t142081, NM(513), SITE(85289), t142082, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_61695)); }));
}
} }
return n3_61696;
}
// function 37831
Value w9401(const Call& c) { (void)c;   const Value K2_61727 = c.fn->held_()[0]; const Value X_61728 = c.fn->held_()[1]; const Value X2_61729 = c.fn->held_()[2];  Value t_61730 = c[0]; 
if (truthy(({ const bool t142131 = !equal(get(t_61730, NM(83), SITE(85351)), TX(492)); t142131 ? Value(t142131) : get(t_61730, NM(484), SITE(85352)); }))) {
return Value(false);
}
const Value t142132 = listOf(f382(get(K2_61727, NM(500), SITE(85353)), t_61730)); Value a2_61731 = element(t142132, 0.0); Value b_61732 = element(t142132, 1.0);
return Value((less(X_61728, a2_61731, 1) && less(X2_61729, b_61732, 0)));
}
// function 38557
Value w9452(const Call& c) { (void)c;     Value i_61895 = c[0]; 
return Value(equal(get(i_61895, NM(83), SITE(85580)), TX(644)));
}
// edge7 38672
Value w9475(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62015 = c[0]; 
return ({ const Value t142660 = self; ({ const Value t142661[] = {X_62015}; invoke(t142660, NM(452), SITE(85734), t142661, uint32_t(1)); }); });
}
// zf 38835
double f9497(Value X_62175, Value edge7_62154, Value o_62136) { 
return ({ Value t142863 = ({ const Value t142862[] = {X_62175}; call(edge7_62154, undefined, t142862, uint32_t(1)); }); (num(t142863) - num(get(o_62136, NM(550), SITE(85931)))); });
}
// function 38840
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62143 = c.fn->held_()[0];   
return ({ const Value t142878[] = {Value(function(w9502, "", 0, {c2_62143}, 2))}; call(G.plain2_1087, undefined, t142878, uint32_t(1)); });
}
// gateAt 38956
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value i_62214 = c[0]; Value time_62215 = c[1]; 
double t_62216 = Jmod(num(add(time_62215, Value((74.0 * num(({ const Value t142923[] = {get(i_62214, NM(492), SITE(85971)), Value(4.0)}; call(G.hash_268, undefined, t142923, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1515), {Value(t_62216), Value(((t_62216 > 4.0) && (t_62216 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// toFro 39879
Value w9549(const Call& c) { (void)c;     Value K2_62336 = c[0]; Value reach9_62337 = c[1]; Value speed_62338 = c[2]; Value t143079 = c[3]; if (t143079.undef()) t143079 = Value(0.0); Value ph_62339 = t143079; 
double T6_62340 = ((num(reach9_62337) * 2.0) / num(speed_62338)); double u_62341 = Jmod(num(add(Value((num(get(K2_62336, NM(502), SITE(86072))) / T6_62340)), ph_62339)), 2.0); double go4_62342 = ((u_62341 < 1.0) ? u_62341 : (2.0 - u_62341));
return made(SHAPE(1517), {Value((((go4_62342 - 0.5) * 2.0) * num(reach9_62337))), Value(((u_62341 < 1.0) ? 1.0 : (-1.0))), Value(((go4_62342 * num(reach9_62337)) * 2.0))});
}
// near 40459
Value w9581(const Call& c) { (void)c;     Value K2_62503 = c[0]; 
return ({ const Value t143377 = global(NM(50), SITE(86344)); ({ const Value t143378[] = {Value(function(w9582, "", 1, {K2_62503}, 2)), made(SHAPE(586), {Value(function(w9583, "sun", 1, {K2_62503}, 2))})}; invoke(t143377, NM(55), SITE(86345), t143378, uint32_t(2)); }); });
}
// function 41358
Value w9664(const Call& c) { (void)c;   const Value l_63034 = c.fn->held_()[0]; const double at19_63035 = num(c.fn->held_()[1]);  Value __63039 = c[0]; Value e_63040 = c[1]; 
return element(l_63034, ({ Value t144769 = add(Value(at19_63035), e_63040); Jmod(num(t144769), num(lengthOf(l_63034, SITE(87199)))); }));
}
// blocks 41608
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63118 = c[0]; Value l_63119 = c[1]; Value T6_63120 = c[2]; 
Value p_63121 = element(l_63119, 0.0); Value P15_63122 = f477(K2_63118, made(SHAPE(88), {get(p_63121, NM(7), SITE(87321)), get(p_63121, NM(8), SITE(87322)), get(T6_63120, NM(302), SITE(87323)), ({ const Value t144966[] = {K2_63118, get(T6_63120, NM(493), SITE(87324))}; call(G.matAt_1241, undefined, t144966, uint32_t(2)); }), get(T6_63120, NM(190), SITE(87325)), get(T6_63120, NM(61), SITE(87326))}), undefined); Value k_63123 = ({ const Value t144967 = T6_63120; ({ const Value t144968[] = {Value(4.0)}; invoke(t144967, NM(61), SITE(87327), t144968, uint32_t(1)); }); }); Value church3_63124 = ({ const bool t144970 = !truthy(get(K2_63118, NM(1719), SITE(87328))); !t144970 ? Value(t144970) : ({ const Value t144969[] = {K2_63118, get(T6_63120, NM(493), SITE(87329)), get(T6_63120, NM(127), SITE(87330)), Value(104.0)}; call(G.kindAt_1233, undefined, t144969, uint32_t(4)); }); });
if (truthy(church3_63124)) {
(void)({ const Value t144971[] = {P15_63122, church3_63124, Value(104.0), get(T6_63120, NM(61), SITE(87331)), Value(double(i32(num(get(T6_63120, NM(127), SITE(87332)))) & i32(511.0)))}; call(G.paintChurch_1231, undefined, t144971, uint32_t(5)); });
} else {
if (less(k_63123, Value(0.1), 0)) {
{
(void)({ const Value t144972 = P15_63122; ({ const Value t144973[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144972, NM(476), SITE(87333), t144973, uint32_t(5)); }); });
(void)({ const Value t144974 = P15_63122; ({ const Value t144975[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_63120, NM(127), SITE(87334)))) & i32(511.0))), made(SHAPE(1526), {Value(0.92)})}; invoke(t144974, NM(569), SITE(87335), t144975, uint32_t(10)); }); });
(void)({ const Value t144976 = P15_63122; ({ const Value t144977[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144976, NM(133), SITE(87336), t144977, uint32_t(4)); }); });
}
} else {
{ Box* e_63125 = box(Value(0.0));
for (bool t144978 = false;; t144978 = true) { if (t144978) { e_63125 = box(e_63125->v); (e_63125->v = Value((num(e_63125->v) + 1.0)));
 } if (!less(e_63125->v, Value(4.0), 0)) break;
{
double a2_63127 = (num(e_63125->v) * 24.0); double H7_63128 = (17.0 + (7.0 * num(f9684(1.0, T6_63120, e_63125)))); Value q2_63129 = ({ Value t144979 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144979, double(i32((num(f9684(2.0, T6_63120, e_63125)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144980 = P15_63122; ({ const Value t144981[] = {Value(a2_63127), Value((-3.0)), Value(23.6), Value((H7_63128 + 3.0)), q2_63129}; invoke(t144980, NM(476), SITE(87337), t144981, uint32_t(5)); }); });
if (less(f9684(3.0, T6_63120, e_63125), Value(0.6), 0)) {
(void)({ const Value t144982 = P15_63122; ({ const Value t144983[] = {listed({listed({Value((a2_63127 - 0.4)), Value(H7_63128)}), listed({Value((a2_63127 + 3.0)), Value((H7_63128 + 5.0))}), listed({Value((a2_63127 + 20.6)), Value((H7_63128 + 5.0))}), listed({Value((a2_63127 + 24.0)), Value(H7_63128)})}), ({ const Value t144984 = P15_63122; ({ const Value t144985[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144984, NM(565), SITE(87338), t144985, uint32_t(1)); }); })}; invoke(t144982, NM(562), SITE(87339), t144983, uint32_t(2)); }); });
}
(void)({ const Value t144986 = P15_63122; ({ const Value t144987[] = {Value((a2_63127 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_63128 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144988 = (num(get(T6_63120, NM(127), SITE(87340))) * 5.0); add(Value(t144988), e_63125->v); }))) & i32(1023.0)))}; invoke(t144986, NM(569), SITE(87341), t144987, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// function 42203
Value w9773(const Call& c) { (void)c;   const Value S44_63476 = c.fn->held_()[0];  Value x_63491 = c[0]; 
return listed({x_63491, ({ const Value t145897 = S44_63476; ({ const Value t145898[] = {x_63491, ({ const Value t145899 = S44_63476; ({ const Value t145900[] = {x_63491}; invoke(t145899, NM(57), SITE(87961), t145900, uint32_t(1)); }); })}; invoke(t145897, NM(140), SITE(87962), t145898, uint32_t(2)); }); })});
}
// alpchurch 42928
Value w9847(const Call& c) { (void)c;     Value K2_63858 = c[0]; Value i_63859 = c[1]; Value T6_63860 = c[2]; 
(void)({ Value t146873 = get(T6_63860, NM(477), SITE(88539)); Value t146874 = add(get(T6_63860, NM(8), SITE(88540)), Value(1.0)); Value t146875 = get(T6_63860, NM(302), SITE(88541)); f589(K2_63858, t146873, t146874, t146875, made(SHAPE(1539), {get(i_63859, NM(492), SITE(88542)), get(T6_63860, NM(559), SITE(88543)), get(T6_63860, NM(49), SITE(88544))})); });
if (truthy(get(i_63859, NM(294), SITE(88545)))) {
return undefined;
}
Value P15_63861 = f477(K2_63858, T6_63860, undefined); Value kind3_63862 = (less(({ const Value t146876 = T6_63860; ({ const Value t146877[] = {Value(3.0)}; invoke(t146876, NM(61), SITE(88546), t146877, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(537));
(void)({ const Value t146878 = P15_63861; ({ const Value t146879[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63862, Value(Jmod(num(get(i_63859, NM(492), SITE(88547))), 5.0))}; invoke(t146878, NM(574), SITE(88548), t146879, uint32_t(5)); }); });
if (less(({ const Value t146880 = T6_63860; ({ const Value t146881[] = {Value(4.0)}; invoke(t146880, NM(61), SITE(88549), t146881, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146882 = P15_63861; ({ const Value t146883[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63862, Value((Jmod(num(get(i_63859, NM(492), SITE(88550))), 5.0) + 1.0))}; invoke(t146882, NM(574), SITE(88551), t146883, uint32_t(5)); }); });
}
return undefined;
}
// H7 43015
Value f9856(Value Q6_63917, Value K2_63890, Value i_63891) { 
return ({ const Value t147066 = get(K2_63890, NM(104), SITE(88696)); ({ const Value t147067[] = {Q6_63917, Value((num(get(i_63891, NM(493), SITE(88697))) - 3.0))}; invoke(t147066, NM(81), SITE(88698), t147067, uint32_t(2)); }); });
}
Value w9856(const Call& c) { (void)c; const Value K2_63890 = c.fn->held_()[0]; const Value i_63891 = c.fn->held_()[1]; return Value(f9856(c[0], K2_63890, i_63891)); }
// balloonup 44034
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64426 = c[0]; Value q2_64427 = c[1]; Value T6_64428 = c[2]; 
const Value t148604 = K2_64426; needObject(t148604); Value c2_64429 = get(t148604, NM(186), SITE(89815)); const Value t148605 = T6_64428; needObject(t148605); Value x_64430 = get(t148605, NM(7), SITE(89816)); Value y_64431 = get(t148605, NM(8), SITE(89817)); Value m3_64432 = get(t148605, NM(302), SITE(89818)); double up6_64433 = (4.0 + (3.0 * std::sin(num(({ double t148606 = (num(get(K2_64426, NM(502), SITE(89819))) * 0.05); add(Value(t148606), get(q2_64427, NM(495), SITE(89820))); }))))); double R6_64434 = (8.5 * num(m3_64432)); double Y_64435 = (num(y_64431) - ((up6_64433 + 17.0) * num(m3_64432)));
{ double e_64436 = 0.0;
for (; (e_64436 < 7.0); (e_64436 = (e_64436 + 1.0))) {
{
(void)({ const Value t148610 = ({ const Value t148608 = T6_64428; ({ const Value t148609[] = {(truthy(double(i32(e_64436) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148608, NM(204), SITE(89821), t148609, uint32_t(1)); }); }); set(c2_64429, NM(27), t148610, SITE(89822)); t148610; });
(void)({ const Value t148611 = c2_64429; invoke(t148611, NM(119), SITE(89823), nullptr, uint32_t(0)); });
(void)({ const Value t148612 = c2_64429; ({ const Value t148613[] = {x_64430, Value(Y_64435), Value((R6_64434 * (1.0 - (e_64436 / 7.0)))), Value((R6_64434 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148612, NM(324), SITE(89824), t148613, uint32_t(7)); }); });
(void)({ const Value t148614 = c2_64429; invoke(t148614, NM(204), SITE(89825), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148615 = get(T6_64428, NM(190), SITE(89826)); set(c2_64429, NM(289), t148615, SITE(89827)); t148615; });
(void)({ const double t148616 = 0.8; set(c2_64429, NM(290), Value(t148616), SITE(89828)); t148616; });
(void)({ const Value t148617 = c2_64429; invoke(t148617, NM(119), SITE(89829), nullptr, uint32_t(0)); });
(void)({ const Value t148618 = c2_64429; ({ const Value t148619[] = {x_64430, Value(Y_64435), Value(R6_64434), Value((R6_64434 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148618, NM(324), SITE(89830), t148619, uint32_t(7)); }); });
(void)({ const Value t148620 = c2_64429; ({ const Value t148621[] = {Value((num(x_64430) - (R6_64434 * 0.5))), Value((Y_64435 + (R6_64434 * 0.94)))}; invoke(t148620, NM(326), SITE(89831), t148621, uint32_t(2)); }); });
(void)({ const Value t148622 = c2_64429; ({ const Value t148623[] = {Value((num(x_64430) - (0.8 * num(m3_64432)))), Value((num(y_64431) - ((up6_64433 + 1.4) * num(m3_64432))))}; invoke(t148622, NM(276), SITE(89832), t148623, uint32_t(2)); }); });
(void)({ const Value t148624 = c2_64429; ({ const Value t148625[] = {add(x_64430, Value((R6_64434 * 0.5))), Value((Y_64435 + (R6_64434 * 0.94)))}; invoke(t148624, NM(326), SITE(89833), t148625, uint32_t(2)); }); });
(void)({ const Value t148626 = c2_64429; ({ const Value t148627[] = {add(x_64430, Value((0.8 * num(m3_64432)))), Value((num(y_64431) - ((up6_64433 + 1.4) * num(m3_64432))))}; invoke(t148626, NM(276), SITE(89834), t148627, uint32_t(2)); }); });
(void)({ const Value t148628 = c2_64429; invoke(t148628, NM(291), SITE(89835), nullptr, uint32_t(0)); });
(void)({ const Value t148631 = ({ const Value t148629 = T6_64428; ({ const Value t148630[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148629, NM(204), SITE(89836), t148630, uint32_t(1)); }); }); set(c2_64429, NM(27), t148631, SITE(89837)); t148631; });
(void)({ const Value t148632 = c2_64429; ({ const Value t148633[] = {Value((num(x_64430) - (0.8 * num(m3_64432)))), Value((num(y_64431) - ((up6_64433 + 1.4) * num(m3_64432)))), Value((1.6 * num(m3_64432))), Value((1.3 * num(m3_64432)))}; invoke(t148632, NM(46), SITE(89838), t148633, uint32_t(4)); }); });
for (Walk t148634(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148634.next();) { Value e_64437 = t148634.now();
(void)({ const Value t148635 = K2_64426; ({ const Value t148636[] = {add(get(q2_64427, NM(103), SITE(89839)), e_64437), get(q2_64427, NM(493), SITE(89840)), ({ Obj* t148637 = object(3); copyInto(t148637, ({ const Value t148638 = K2_64426; ({ const Value t148639[] = {add(get(q2_64427, NM(495), SITE(89841)), e_64437)}; invoke(t148638, NM(631), SITE(89842), t148639, uint32_t(1)); }); })); t148637->put(NM(361), TX(1413)); t148637->put(NM(370), Value((less(e_64437, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148637}; })}; invoke(t148635, NM(505), SITE(89843), t148636, uint32_t(3)); }); });
}
return undefined;
}
// sailboats 45431
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65093 = c[0]; Value i_65094 = c[1]; Value T6_65095 = c[2]; 
Value R6_65096 = ({ const Value t150681[] = {K2_65093}; call(G.river2_1370, undefined, t150681, uint32_t(1)); });
if ((!truthy(R6_65096) || less(get(get(K2_65093, NM(207), SITE(91172)), NM(65), SITE(91173)), Value(0.97), 1))) {
return undefined;
}
double n3_65097 = (3.0 + double(i32((num(({ const Value t150682 = T6_65095; ({ const Value t150683[] = {Value(1.0)}; invoke(t150682, NM(61), SITE(91174), t150683, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_65098 = (1.0 - num(({ const Value t150684[] = {get(get(K2_65093, NM(207), SITE(91175)), NM(65), SITE(91176)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150684, uint32_t(3)); })));
{ double e_65099 = 0.0;
for (; (e_65099 < n3_65097); (e_65099 = (e_65099 + 1.0))) {
{
Value z_65100 = ({ Value t150689 = get(i_65094, NM(493), SITE(91177)); add(t150689, Value(({ double t150688 = (22.0 * (num(({ const Value t150686 = T6_65095; ({ const Value t150687[] = {Value(2.0), Value(e_65099)}; invoke(t150686, NM(61), SITE(91178), t150687, uint32_t(2)); }); })) - 0.3)); (t150688 * Jmod(e_65099, 3.0)); }))); }); Value g_65101 = ({ const Value t150690[] = {K2_65093, Value((60.0 + (40.0 * num(({ const Value t150691 = T6_65095; ({ const Value t150692[] = {Value(3.0), Value(e_65099)}; invoke(t150691, NM(61), SITE(91179), t150692, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150693 = T6_65095; ({ const Value t150694[] = {Value(4.0), Value(e_65099)}; invoke(t150693, NM(61), SITE(91180), t150694, uint32_t(2)); }); })), Value((num(({ const Value t150695 = T6_65095; ({ const Value t150696[] = {Value(5.0), Value(e_65099)}; invoke(t150695, NM(61), SITE(91181), t150696, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150690, uint32_t(4)); }); Value X_65102 = ({ Value t150698 = ({ Value t150697 = get(i_65094, NM(103), SITE(91182)); add(t150697, Value(((e_65099 - (n3_65097 / 2.0)) * 26.0))); }); add(t150698, get(g_65101, NM(7), SITE(91183))); });
if (({ Value t150701 = ({ const Value t150699 = get(K2_65093, NM(104), SITE(91184)); ({ const Value t150700[] = {X_65102, z_65100}; invoke(t150699, NM(81), SITE(91185), t150700, uint32_t(2)); }); }); less(t150701, Value((num(get(R6_65096, NM(702), SITE(91186))) - 0.4)), 1); })) {
continue;
}
double m3_65103 = ({ Value t150702 = get(K2_65093, NM(116), SITE(91187)); (num(t150702) / num(add(z_65100, get(K2_65093, NM(587), SITE(91188))))); }); Value P15_65104 = ({ Value t150708 = ({ Obj* t150703 = object(4); copyInto(t150703, T6_65095); t150703->put(NM(477), ({ const Value t150704 = K2_65093; ({ const Value t150705[] = {X_65102, z_65100}; invoke(t150704, NM(592), SITE(91189), t150705, uint32_t(2)); }); })); t150703->put(NM(8), ({ const Value t150706 = K2_65093; ({ const Value t150707[] = {get(R6_65096, NM(702), SITE(91190)), z_65100}; invoke(t150706, NM(593), SITE(91191), t150707, uint32_t(2)); }); })); t150703->put(NM(302), Value(m3_65103)); Value{t150703}; }); f477(K2_65093, t150708, made(SHAPE(272), {get(g_65101, NM(370), SITE(91192))})); }); double h4_65105 = (8.0 + (3.0 * num(({ const Value t150709 = T6_65095; ({ const Value t150710[] = {Value(6.0), Value(e_65099)}; invoke(t150709, NM(61), SITE(91193), t150710, uint32_t(2)); }); })))); Value q2_65106 = (less(({ const Value t150712 = T6_65095; ({ const Value t150713[] = {Value(7.0), Value(e_65099)}; invoke(t150712, NM(61), SITE(91194), t150713, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150711 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150711, double(i32(e_65099) & i32(1.0))); })); double lean6_65107 = ((0.06 * Jmin(12.0, num(({ const Value t150714 = get(get(K2_65093, NM(501), SITE(91195)), NM(600), SITE(91196)); truthy(t150714) ? t150714 : Value(3.0); })))) * 0.5);
(void)({ const Value t150715 = get(K2_65093, NM(186), SITE(91197)); invoke(t150715, NM(35), SITE(91198), nullptr, uint32_t(0)); });
(void)({ const Value t150716 = get(K2_65093, NM(186), SITE(91199)); const Value t150718 = get(t150716, NM(30), SITE(91200)); const double t150719 = (num(t150718) * (0.25 + (0.75 * calm2_65098))); set(t150716, NM(30), Value(t150719), SITE(91201)); t150719; });
(void)({ const Value t150720 = P15_65104; ({ const Value t150721[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150720, NM(562), SITE(91202), t150721, uint32_t(2)); }); });
(void)({ const Value t150722 = P15_65104; ({ const Value t150723[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_65107 * 3.0))), Value(h4_65105)})})}), get(P15_65104, NM(190), SITE(91203)), Value(Jmax(0.8, (0.12 * m3_65103)))}; invoke(t150722, NM(210), SITE(91204), t150723, uint32_t(3)); }); });
(void)({ const Value t150724 = P15_65104; ({ const Value t150725[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_65107 * 3.0))), Value((h4_65105 - 0.2))}), listed({Value((-1.6)), Value((h4_65105 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_65106}; invoke(t150724, NM(562), SITE(91205), t150725, uint32_t(2)); }); });
(void)({ const Value t150726 = P15_65104; ({ const Value t150727[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_65107 * 2.6))), Value((h4_65105 * 0.82))}), listed({Value(2.2), Value((h4_65105 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_65106}; invoke(t150726, NM(562), SITE(91206), t150727, uint32_t(2)); }); });
(void)({ const Value t150728 = get(K2_65093, NM(186), SITE(91207)); invoke(t150728, NM(40), SITE(91208), nullptr, uint32_t(0)); });
(void)({ const Value t150729[] = {K2_65093, P15_65104, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1168, undefined, t150729, uint32_t(5)); });
}
} }
return undefined;
}
// shed 46192
Value w10071(const Call& c) { (void)c;     Value P15_65590 = c[0]; Value r4_65591 = c[1]; Value s2_65592 = c[2]; 
double w_65593 = (60.0 + (50.0 * num(({ const Value t152079[] = {Value(2.0)}; call(r4_65591, undefined, t152079, uint32_t(1)); })))); Value q2_65594 = ({ Value t152081 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t152081, double(i32((num(({ const Value t152080[] = {Value(3.0)}; call(r4_65591, undefined, t152080, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t152082 = P15_65590; ({ const Value t152083[] = {Value(((-w_65593) / 2.0)), Value((-1.0)), Value(w_65593), Value(10.0), Value(2.4), q2_65594, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t152082, NM(282), SITE(91989), t152083, uint32_t(8)); }); });
(void)({ const Value t152084 = P15_65590; ({ const Value t152085[] = {Value((((-w_65593) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65593 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65592, made(SHAPE(1569), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t152084, NM(569), SITE(91990), t152085, uint32_t(10)); }); });
if (less(({ const Value t152086[] = {Value(4.0)}; call(r4_65591, undefined, t152086, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152087 = P15_65590; ({ const Value t152088[] = {Value(((w_65593 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t152087, NM(570), SITE(91991), t152088, uint32_t(6)); }); });
}
return undefined;
}
// mat5 46243
Value f10079(Value q2_65634, Value a2_65635, Value css12_65629, Value mixc18_65630, Value K2_65627, Value z_65628, Value L5_65631, double dark5_65632) { if (missing(a2_65635)) a2_65635 = Value(1.0); 
return ({ const Value t152160[] = {({ const Value t152161[] = {({ const Value t152162 = K2_65627; ({ const Value t152163[] = {z_65628, ({ const Value t152164 = L5_65631; ({ const Value t152165[] = {q2_65634}; invoke(t152164, NM(193), SITE(92050), t152165, uint32_t(1)); }); })}; invoke(t152162, NM(372), SITE(92051), t152163, uint32_t(2)); }); }), get(L5_65631, NM(104), SITE(92052)), Value(dark5_65632)}; call(mixc18_65630, undefined, t152161, uint32_t(3)); }), a2_65635}; call(css12_65629, undefined, t152160, uint32_t(2)); });
}
Value w10079(const Call& c) { (void)c; const Value css12_65629 = c.fn->held_()[0]; const Value mixc18_65630 = c.fn->held_()[1]; const Value K2_65627 = c.fn->held_()[2]; const Value z_65628 = c.fn->held_()[3]; const Value L5_65631 = c.fn->held_()[4]; const double dark5_65632 = num(c.fn->held_()[5]); return Value(f10079(c[0], c[1], css12_65629, mixc18_65630, K2_65627, z_65628, L5_65631, dark5_65632)); }
// function 50616
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value n3_66689 = c[0]; Value i_66690 = c[1]; 
(void)({ const Value t154433 = i_66690; put(G.number_1610, n3_66689, t154433); t154433; });
return undefined;
}
// constructor 51651
Value w10439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67058 = c[0]; 
(void)({ const Value t155470 = T6_67058; set(self, NM(790), t155470, SITE(94478)); t155470; });
(void)({ const Value t155471 = made(SHAPE(1628), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t155471, SITE(94479)); t155471; });
(void)({ const Value t155472 = self; invoke(t155472, NM(1390), SITE(94480), nullptr, uint32_t(0)); });
(void)({ const Value t155473 = null; set(self, NM(113), t155473, SITE(94481)); t155473; });
(void)({ const Value t155474 = null; set(self, NM(1554), t155474, SITE(94482)); t155474; });
return self;
}
// band 53065
Value w10566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67778 = c[0]; 
Value w_67779 = ({ const Value t157179 = self; ({ const Value t157180[] = {o_67778}; invoke(t157179, NM(1117), SITE(96254), t157180, uint32_t(1)); }); });
return (truthy(({ const Value t157184 = w_67779; !truthy(t157184) ? t157184 : Value(less(element(w_67779, 0.0), Value(4.0), 0)); })) ? ({ Obj* t157181 = object(4); t157181->put(NM(806), get(self, NM(790), SITE(96255))); copyInto(t157181, ({ const Value t157182 = self; ({ const Value t157183[] = {element(w_67779, 0.0), element(w_67779, 1.0)}; invoke(t157182, NM(1266), SITE(96256), t157183, uint32_t(2)); }); })); t157181->put(NM(1237), element(w_67779, 0.0)); t157181->put(NM(1238), element(w_67779, 1.0)); Value{t157181}; }) : null);
}
// function 56076
Value w10761(const Call& c) { (void)c;     Value i_68927 = c[0]; 
return Value(equal(get(i_68927, NM(83), SITE(100642)), TX(644)));
}
// function 56091
Value w10768(const Call& c) { (void)c;   const double x_68935 = num(c.fn->held_()[0]);  Value t_68954 = c[0]; 
return Value((less(Value(x_68935), get(t_68954, NM(103), SITE(100682)), 1) && less(Value(x_68935), get(t_68954, NM(101), SITE(100683)), 0)));
}
// ride 56740
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value t_69594 = c[0]; 
return made(SHAPE(1731), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t162216[] = {Value((num(t_69594) * 5.0))}; call(G.cos2_1843, undefined, t162216, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t162217[] = {Value((num(t_69594) * 5.0))}; call(G.sin3_1842, undefined, t162217, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t162218[] = {Value((num(t_69594) * 5.0))}; call(G.cos2_1843, undefined, t162218, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t162219[] = {Value((num(t_69594) * 5.0))}; call(G.sin3_1842, undefined, t162219, uint32_t(1)); })))))})})});
}
// still5 57726
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69656 = c[0]; Value key7_69657 = c[1]; Value box11_69658 = c[2]; Value paint4_69659 = c[3]; 
if ((!G.DOM3_1874 || !truthy(get(c2_69656, NM(548), SITE(101060))))) {
return ({ const Value t162313[] = {c2_69656}; call(paint4_69659, undefined, t162313, uint32_t(1)); });
}
Value q2_69660 = ({ const Value t162314 = c2_69656; invoke(t162314, NM(548), SITE(101061), nullptr, uint32_t(0)); });
if (!truthy(q2_69660)) {
return ({ const Value t162315[] = {c2_69656}; call(paint4_69659, undefined, t162315, uint32_t(1)); });
}
Value s2_69661 = ({ const Value t162316[] = {get(q2_69660, NM(186), SITE(101062)), get(q2_69660, NM(550), SITE(101063))}; call(G.hypot3_1871, undefined, t162316, uint32_t(2)); });
if (!less(s2_69661, Value(0.0), 1)) {
return ({ const Value t162317[] = {c2_69656}; call(paint4_69659, undefined, t162317, uint32_t(1)); });
}
double z_69662 = Jpow(1.09, std::ceil((std::log((num(s2_69661) * 1.08)) / std::log(1.09)))); double w_69663 = std::ceil((({ Value t162318 = element(box11_69658, 2.0); (num(t162318) - num(element(box11_69658, 0.0))); }) * z_69662)); double h4_69664 = std::ceil((({ Value t162319 = element(box11_69658, 3.0); (num(t162319) - num(element(box11_69658, 1.0))); }) * z_69662));
if (((((w_69663 * h4_69664) > 900000.0) || (w_69663 < 8.0)) || (h4_69664 < 8.0))) {
return ({ const Value t162320[] = {c2_69656}; call(paint4_69659, undefined, t162320, uint32_t(1)); });
}
(void)(key7_69657 = ({ Value t162321 = key7_69657; add(t162321, add(TX(254), Value(w_69663))); }));
Value p_69665 = ({ const Value t162322 = G.KEPT3_1881; ({ const Value t162323[] = {key7_69657}; invoke(t162322, NM(75), SITE(101064), t162323, uint32_t(1)); }); });
if (!truthy(p_69665)) {
{
Value n3_69666 = add(({ const Value t162326 = ({ const Value t162324 = G.ASKED_1882; ({ const Value t162325[] = {key7_69657}; invoke(t162324, NM(75), SITE(101065), t162325, uint32_t(1)); }); }); truthy(t162326) ? t162326 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1882, NM(111), SITE(101066)), Value(400.0), 1)) {
(void)({ const Value t162327 = G.ASKED_1882; invoke(t162327, NM(530), SITE(101067), nullptr, uint32_t(0)); });
}
(void)({ const Value t162328 = G.ASKED_1882; ({ const Value t162329[] = {key7_69657, n3_69666}; invoke(t162328, NM(76), SITE(101068), t162329, uint32_t(2)); }); });
if (less(n3_69666, Value(4.0), 0)) {
return ({ const Value t162330[] = {c2_69656}; call(paint4_69659, undefined, t162330, uint32_t(1)); });
}
(void)({ const Value t162331 = G.ASKED_1882; ({ const Value t162332[] = {key7_69657}; invoke(t162331, NM(115), SITE(101069), t162332, uint32_t(1)); }); });
(void)(p_69665 = ({ const Value t162333 = global(NM(5), SITE(101070)); ({ const Value t162334[] = {TX(19)}; invoke(t162333, NM(41), SITE(101071), t162334, uint32_t(1)); }); }));
(void)({ const double t162335 = w_69663; set(p_69665, NM(29), Value(t162335), SITE(101072)); t162335; });
(void)({ const double t162336 = h4_69664; set(p_69665, NM(42), Value(t162336), SITE(101073)); t162336; });
Value g_69667 = ({ const Value t162337 = p_69665; ({ const Value t162338[] = {TX(20)}; invoke(t162337, NM(43), SITE(101074), t162338, uint32_t(1)); }); });
(void)({ const Value t162339 = g_69667; ({ const Value t162340[] = {Value(z_69662), Value(0.0), Value(0.0), Value((-z_69662)), Value(((-num(element(box11_69658, 0.0))) * z_69662)), Value((num(element(box11_69658, 3.0)) * z_69662))}; invoke(t162339, NM(118), SITE(101075), t162340, uint32_t(6)); }); });
(void)({ const Value t162342 = ({ const Value t162341 = TX(225); set(g_69667, NM(325), t162341, SITE(101076)); t162341; }); set(g_69667, NM(303), t162342, SITE(101077)); t162342; });
(void)({ const Value t162343[] = {g_69667}; call(paint4_69659, undefined, t162343, uint32_t(1)); });
(void)(G.area3_1883 = (G.area3_1883 + (w_69663 * h4_69664)));
for (Walk t162344(G.KEPT3_1881); t162344.next();) { const Value t162345 = listOf(t162344.now()); Value k_69668 = element(t162345, 0.0); Value v_69669 = element(t162345, 1.0);
{
if (((G.area3_1883 < 5000000.0) && less(get(G.KEPT3_1881, NM(111), SITE(101078)), Value(90.0), 0))) {
break;
}
(void)({ const Value t162346 = G.KEPT3_1881; ({ const Value t162347[] = {k_69668}; invoke(t162346, NM(115), SITE(101079), t162347, uint32_t(1)); }); });
(void)(G.area3_1883 = ({ double t162349 = G.area3_1883; (t162349 - ({ Value t162348 = get(v_69669, NM(29), SITE(101080)); (num(t162348) * num(get(v_69669, NM(42), SITE(101081)))); })); }));
}
}
}
} else {
(void)({ const Value t162350 = G.KEPT3_1881; ({ const Value t162351[] = {key7_69657}; invoke(t162350, NM(115), SITE(101082), t162351, uint32_t(1)); }); });
}
(void)({ const Value t162352 = G.KEPT3_1881; ({ const Value t162353[] = {key7_69657, p_69665}; invoke(t162352, NM(76), SITE(101083), t162353, uint32_t(2)); }); });
(void)({ const Value t162354 = c2_69656; invoke(t162354, NM(35), SITE(101084), nullptr, uint32_t(0)); });
(void)({ const Value t162355 = c2_69656; ({ const Value t162356[] = {Value(1.0), Value((-1.0))}; invoke(t162355, NM(188), SITE(101085), t162356, uint32_t(2)); }); });
(void)({ const Value t162357 = c2_69656; ({ const Value t162358[] = {p_69665, element(box11_69658, 0.0), Value((-num(element(box11_69658, 3.0)))), Value((w_69663 / z_69662)), Value((h4_69664 / z_69662))}; invoke(t162357, NM(47), SITE(101086), t162358, uint32_t(5)); }); });
(void)({ const Value t162359 = c2_69656; invoke(t162359, NM(40), SITE(101087), nullptr, uint32_t(0)); });
return undefined;
}
// fullAt 60662
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value t162708 = c[0]; if (t162708.undef()) t162708 = TX(1119); Value name_69888 = t162708; Value t162709 = c[1]; if (t162709.undef()) t162709 = Value(1.0); Value k_69889 = t162709; 
Value q2_69890 = ({ Value t162711 = G.KIN2_1895; element(t162711, ({ const Value t162710 = element(G.SITS3_1911, name_69888); truthy(t162710) ? t162710 : name_69888; })); }); Value b_69891 = element(G.FOWL_1913, name_69888);
return Value(((truthy(q2_69890) ? (49.0 / num(get(q2_69890, NM(103), SITE(101263)))) : (truthy(b_69891) ? (35.0 / num(({ Value t162712 = element(get(b_69891, NM(140), SITE(101264)), 1.0); add(t162712, element(get(b_69891, NM(140), SITE(101265)), 2.0)); }))) : (truthy(({ const Value t162713 = element(G.WILD2_1944, name_69888); truthy(t162713) ? t162713 : Value(!truthy(element(G.BEASTS_1948, name_69888))); })) ? 76.0 : 17.0))) / num(k_69889)));
}
// keep 60811
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value m3_69916 = c[0]; Value k_69917 = c[1]; Value f3_69918 = c[2]; 
Value v_69919 = ({ const Value t162737 = m3_69916; ({ const Value t162738[] = {k_69917}; invoke(t162737, NM(75), SITE(101278), t162738, uint32_t(1)); }); });
if (({ Value t162739 = v_69919; equal(t162739, ({ 0.0; undefined; })); })) {
{
if (({ Value t162740 = get(m3_69916, NM(111), SITE(101279)); less(t162740, Value(G.KEEP5_1977), 1); })) {
(void)({ const Value t162741 = m3_69916; invoke(t162741, NM(530), SITE(101280), nullptr, uint32_t(0)); });
}
(void)({ const Value t162742 = m3_69916; ({ const Value t162743[] = {k_69917, (v_69919 = call(f3_69918, undefined, nullptr, uint32_t(0)))}; invoke(t162742, NM(76), SITE(101281), t162743, uint32_t(2)); }); });
}
}
return v_69919;
}
// swing 61030
Value w11101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70109 = c[0]; Value b_70110 = c[1]; Value side8_70111 = c[2]; 
double d_70112 = 99.0;
for (Walk t163138(({ const Value t163139 = get(self, NM(4), SITE(101567)); ({ const Value t163140[] = {Value((num(a2_70109) - 40.0)), add(b_70110, Value(40.0)), TX(495)}; invoke(t163139, NM(100), SITE(101568), t163140, uint32_t(3)); }); })); t163138.next();) { Value i_70113 = t163138.now();
(void)(d_70112 = ({ double t163142 = d_70112; Jmin(t163142, ({ double t163141 = (num(get(i_70113, NM(103), SITE(101569))) - num(b_70110)); Jmax(Jmax(0.0, t163141), (num(a2_70109) - num(get(i_70113, NM(101), SITE(101570))))); })); }));
}
return ((d_70112 > 26.0) ? null : ({ const Value t163143[] = {Value(0.24), ({ const Value t163144[] = {({ const Value t163145 = get(self, NM(4), SITE(101571)); ({ const Value t163146[] = {(truthy(d_70112) ? Value((num(add(a2_70109, b_70110)) / 2.0)) : a2_70109)}; invoke(t163145, NM(497), SITE(101572), t163146, uint32_t(1)); }); }), side8_70111}; call(G.railOff_1980, undefined, t163144, uint32_t(2)); }), ({ const Value t163147[] = {Value(d_70112), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163147, uint32_t(3)); })}; call(G.mix3_265, undefined, t163143, uint32_t(3)); }));
}
// lat 61085
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value d_70140 = c[0]; Value u_70141 = c[1]; 
return Value(({ double t163220 = ({ Value t163216 = ({ const Value t163214[] = {d_70140}; call(G.slip_1485, undefined, t163214, uint32_t(1)); }); (num(t163216) * num(({ const Value t163215[] = {u_70141, get(G.STOP_1480, NM(442), SITE(101620))}; call(G.min6_1995, undefined, t163215, uint32_t(2)); }))); }); (t163220 + ({ Value t163219 = ({ const Value t163217[] = {Value(0.0), Value((num(u_70141) - num(get(G.STOP_1480, NM(442), SITE(101621)))))}; call(G.max6_1996, undefined, t163217, uint32_t(2)); }); (num(t163219) * num(({ const Value t163218[] = {d_70140}; call(G.beside2_2007, undefined, t163218, uint32_t(1)); }))); })); }));
}
// bodyOf2 61219
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value o_70177 = c[0]; Value mid6_70178 = c[1]; 
return ({ const Value t163281[] = {get(o_70177, NM(103), SITE(101653)), ({ const Value t163282[] = {Value((num(get(o_70177, NM(103), SITE(101654))) - num(mid6_70178))), ({ const Value t163283 = get(o_70177, NM(442), SITE(101655)); !t163283.none() ? t163283 : get(o_70177, NM(125), SITE(101656)); })}; call(G.lat_2008, undefined, t163282, uint32_t(2)); }), get(o_70177, NM(85), SITE(101657)), ({ const Value t163284[] = {o_70177}; call(G.width_2015, undefined, t163284, uint32_t(1)); }), ({ Value t163288 = ({ const Value t163285 = get(o_70177, NM(847), SITE(101658)); truthy(t163285) ? t163285 : Value(0.0); }); add(t163288, ({ const Value t163286[] = {Value((num(get(o_70177, NM(103), SITE(101659))) - num(mid6_70178))), ({ const Value t163287 = get(o_70177, NM(442), SITE(101660)); !t163287.none() ? t163287 : get(o_70177, NM(125), SITE(101661)); })}; call(G.slope_2013, undefined, t163286, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t163281, uint32_t(5)); });
}
// function 61997
Value w11192(const Call& c) { (void)c;   const Value k_70418 = c.fn->held_()[0];  Value v_70419 = c[0]; 
return Value((num(v_70419) * num(k_70418)));
}
// step 62840
Value w11248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_70723 = c[0]; 
(void)({ const Value t165046 = get(st6_70723, NM(219), SITE(102742)); set(self, NM(219), t165046, SITE(102743)); t165046; });
Value f3_70724 = get(st6_70723, NM(710), SITE(102744)); Value i_70725 = ({ Value t165048; t165048 = ({ const Value t165049 = f3_70724; if (t165049.none()) goto L165047; get(t165049, NM(779), SITE(102745)); }); L165047: t165048; }); Value dt_70726 = ({ const Value t165050[] = {Value(({ Value t165052 = get(st6_70723, NM(502), SITE(102746)); (num(t165052) - num(({ const Value t165051 = get(self, NM(502), SITE(102747)); !t165051.none() ? t165051 : get(st6_70723, NM(502), SITE(102748)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165050, uint32_t(3)); });
(void)({ const Value t165053 = get(st6_70723, NM(502), SITE(102749)); set(self, NM(502), t165053, SITE(102750)); t165053; });
if ((!truthy(i_70725) || (std::fabs(({ Value t165054 = get(st6_70723, NM(103), SITE(102751)); (num(t165054) - num(get(i_70725, NM(103), SITE(102752)))); })) > 420.0))) {
{
(void)({ const double t165055 = 0.0; set(get(self, NM(117), SITE(102753)), NM(82), Value(t165055), SITE(102754)); t165055; });
(void)({ const Value t165056 = null; set(self, NM(495), t165056, SITE(102755)); t165056; });
(void)({ const double t165057 = 0.0; set(self, NM(220), Value(t165057), SITE(102756)); t165057; });
return undefined;
}
}
if (!equal(i_70725, get(self, NM(495), SITE(102757)))) {
{
(void)({ const Value t165058 = i_70725; set(self, NM(495), t165058, SITE(102758)); t165058; });
(void)({ const double t165059 = 0.0; set(get(self, NM(117), SITE(102759)), NM(82), Value(t165059), SITE(102760)); t165059; });
(void)({ const double t165060 = 0.0; set(self, NM(220), Value(t165060), SITE(102761)); t165060; });
(void)({ const double t165061 = 0.0; set(self, NM(113), Value(t165061), SITE(102762)); t165061; });
(void)({ const double t165062 = Jmod(std::floor(num(get(st6_70723, NM(502), SITE(102763)))), 9973.0); set(self, NM(126), Value(t165062), SITE(102764)); t165062; });
(void)({ const Value t165065 = ({ Value t165063 = get(i_70725, NM(83), SITE(102765)); Value t165064 = get(i_70725, NM(103), SITE(102766)); f1167(t165063, t165064, get(get(get(self, NM(4), SITE(102767)), NM(104), SITE(102768)), NM(80), SITE(102769))); }); set(self, NM(985), t165065, SITE(102770)); t165065; });
if (equal(get(i_70725, NM(83), SITE(102771)), TX(55))) {
(void)({ const Value t165066 = self; invoke(t165066, NM(2631), SITE(102772), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165068 = ({ const Value t165067 = get(f3_70724, NM(1098), SITE(102773)); !t165067.none() ? t165067 : Value((-1.0)); }); set(self, NM(1098), t165068, SITE(102774)); t165068; });
(void)({ const Value t165072 = (less(get(st6_70723, NM(442), SITE(102780)), Value(0.8), 1) ? made(SHAPE(1755), {get(st6_70723, NM(103), SITE(102775)), get(st6_70723, NM(442), SITE(102776)), ({ const Value t165069 = get(st6_70723, NM(85), SITE(102777)); truthy(t165069) ? t165069 : Value(4.5); }), Value(1.9), ({ const Value t165070 = get(st6_70723, NM(296), SITE(102778)); truthy(t165070) ? t165070 : Value(0.0); }), ({ const Value t165071 = get(st6_70723, NM(847), SITE(102779)); truthy(t165071) ? t165071 : Value(0.0); }), Value(true)}) : null); set(self, NM(1062), t165072, SITE(102781)); t165072; });
if (truthy(get(self, NM(1062), SITE(102782)))) {
(void)({ Value t165081 = get(self, NM(1062), SITE(102794)); ({ const Value t165080 = ({ const Value t165073[] = {get(st6_70723, NM(103), SITE(102783)), get(st6_70723, NM(442), SITE(102784)), get(get(self, NM(1062), SITE(102785)), NM(85), SITE(102786)), Value(1.9), ({ Value t165079 = get(get(self, NM(1062), SITE(102787)), NM(847), SITE(102788)); add(t165079, ({ const Value t165074[] = {Value(({ Value t165075 = get(st6_70723, NM(103), SITE(102789)); (num(t165075) - num(get(i_70725, NM(103), SITE(102790)))); })), Value(({ Value t165078 = get(st6_70723, NM(442), SITE(102791)); (num(t165078) / Jmax(0.05, num(({ const Value t165076[] = {Value(({ Value t165077 = get(st6_70723, NM(103), SITE(102792)); (num(t165077) - num(get(i_70725, NM(103), SITE(102793)))); }))}; call(G.slip_1485, undefined, t165076, uint32_t(1)); })))); }))}; call(G.slope_2013, undefined, t165074, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t165073, uint32_t(5)); }); set(t165081, NM(476), t165080, SITE(102795)); t165080; }); });
}
if (truthy(get(st6_70723, NM(501), SITE(102796)))) {
{
(void)({ const Value t165082 = self; const Value t165084 = get(t165082, NM(220), SITE(102797)); const Value t165085 = add(t165084, dt_70726); set(t165082, NM(220), t165085, SITE(102798)); t165085; });
if (!truthy(get(self, NM(113), SITE(102799)))) {
(void)({ const double t165087 = (4.0 + (5.0 * num(({ const Value t165086 = self; invoke(t165086, NM(61), SITE(102800), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165087), SITE(102801)); t165087; });
}
Value here3_70729 = lengthOf(({ const Value t165088 = get(self, NM(117), SITE(102802)); ({ const Value t165089[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t165088, NM(70), SITE(102803), t165089, uint32_t(1)); }); }), SITE(102804));
(void)({ const bool t165092 = (({ Value t165090 = get(self, NM(220), SITE(102805)); less(t165090, get(self, NM(113), SITE(102806)), 1); }) && less(here3_70729, ({ const Value t165091 = get(self, NM(3), SITE(102807)); truthy(t165091) ? t165091 : Value(5.0); }), 0)); set(self, NM(2967), Value(t165092), SITE(102808)); t165092; });
if (truthy(({ const Value t165093 = get(self, NM(2967), SITE(102809)); !truthy(t165093) ? t165093 : Value(!truthy(get(self, NM(2584), SITE(102810)))); }))) {
{
(void)({ const bool t165094 = false; set(self, NM(2967), Value(t165094), SITE(102811)); t165094; });
(void)({ const Value t165099 = ({ Value t165098 = get(self, NM(220), SITE(102812)); add(t165098, Value(({ double t165097 = (11.0 + (26.0 * Jpow(num(({ const Value t165095 = self; invoke(t165095, NM(61), SITE(102813), nullptr, uint32_t(0)); })), 2.0))); (t165097 * num(({ const Value t165096 = get(self, NM(1154), SITE(102814)); truthy(t165096) ? t165096 : Value(1.0); }))); }))); }); set(self, NM(113), t165099, SITE(102815)); t165099; });
(void)({ const Value t165100 = self; invoke(t165100, NM(3121), SITE(102816), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_70727 = ({ const Value t165101 = self; invoke(t165101, NM(3122), SITE(102817), nullptr, uint32_t(0)); }); Value M7_70728 = get(self, NM(1062), SITE(102818));
if (truthy(({ const Value t165102 = M7_70728; !truthy(t165102) ? t165102 : Value((std::fabs(num(get(M7_70728, NM(296), SITE(102819)))) > 1.5)); }))) {
{
for (Walk t165103(get(self, NM(117), SITE(102820))); t165103.next();) { Value g_70731 = t165103.now();
if (truthy(({ const Value t165108 = ({ const Value t165106 = get(g_70731, NM(476), SITE(102821)); !truthy(t165106) ? t165106 : Value(!(({ Value t165105 = get(self, NM(502), SITE(102822)); (num(t165105) - num(({ const Value t165104 = get(g_70731, NM(1070), SITE(102823)); !t165104.none() ? t165104 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165108) ? t165108 : Value(({ Value t165107 = get(M7_70728, NM(476), SITE(102824)); f1163(t165107, get(g_70731, NM(476), SITE(102825)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165109 = get(self, NM(502), SITE(102826)); set(g_70731, NM(1070), t165109, SITE(102827)); t165109; });
(void)({ const Value t165114 = made(SHAPE(1756), {({ const Value t165110[] = {Value((0.12 + (std::fabs(({ Value t165111 = get(M7_70728, NM(296), SITE(102828)); (num(t165111) - num(get(g_70731, NM(296), SITE(102829)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165110, uint32_t(1)); }), Value(({ const double t165113 = Jsign(({ Value t165112 = get(M7_70728, NM(442), SITE(102830)); (num(t165112) - num(get(g_70731, NM(442), SITE(102831)))); })); truthy(t165113) ? t165113 : 1.0; }))}); set(self, NM(1851), t165114, SITE(102832)); t165114; });
(void)({ Value t165116; t165116 = ({ const Value t165117 = self; const Value t165118 = get(t165117, NM(1012), SITE(102833)); if (t165118.none()) goto L165115; ({ const Value t165119[] = {g_70731, Value((30.0 - num(({ const Value t165120[] = {Value(({ Value t165121 = get(g_70731, NM(103), SITE(102834)); (num(t165121) - num(get(i_70725, NM(103), SITE(102835)))); })), get(g_70731, NM(442), SITE(102836))}; call(G.lat_2008, undefined, t165120, uint32_t(2)); }))))}; call(t165118, t165117, t165119, uint32_t(2)); }); }); L165115: t165116; });
}
}
}
}
}
for (Walk t165122(get(self, NM(117), SITE(102837))); t165122.next();) { Value g_70732 = t165122.now();
(void)({ const Value t165124 = ({ const Value t165123[] = {g_70732, get(i_70725, NM(103), SITE(102838))}; call(G.bodyOf2_2029, undefined, t165123, uint32_t(2)); }); set(g_70732, NM(476), t165124, SITE(102839)); t165124; });
}
{ double q2_70733 = 0.0; double n3_70734 = Jmax(1.0, std::ceil((num(dt_70726) / 0.12)));
for (; (q2_70733 < n3_70734); (q2_70733 = (q2_70733 + 1.0))) {
{ double q3_70735 = (num(lengthOf(get(self, NM(117), SITE(102840)), SITE(102841))) - 1.0);
for (; (q3_70735 >= 0.0); (q3_70735 = (q3_70735 - 1.0))) {
(void)({ const Value t165127 = self; ({ const Value t165128[] = {({ Value t165129 = get(self, NM(117), SITE(102842)); element(t165129, q3_70735); }), i_70725, st6_70723, f3_70724, Value((num(dt_70726) / n3_70734)), Value(q3_70735), walkers4_70727}; invoke(t165127, NM(2729), SITE(102843), t165128, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 68449
Value w11430(const Call& c) { (void)c;   const Value q2_71312 = c.fn->held_()[0]; const Value S44_71303 = c.fn->held_()[1];   
return ({ const Value t168079 = ({ const Value t168078 = ({ const Value t168076 = q2_71312; ({ const Value t168077[] = {Value(function(w11431, "", 1, {}, 2))}; invoke(t168076, NM(597), SITE(105223), t168077, uint32_t(1)); }); }); truthy(t168078) ? t168078 : get(get(S44_71303, NM(219), SITE(105224)), NM(1012), SITE(105225)); }); truthy(t168079) ? t168079 : Value(less(get(get(S44_71303, NM(219), SITE(105226)), NM(1153), SITE(105227)), Value(0.6), 1)); });
}
// function 68551
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71351 = c[0]; 
Value a2_71352 = ({ const Value t168269 = S44_71351; ({ const Value t168270[] = {TX(1441), ({ const Value t168271 = S44_71351; ({ const Value t168272[] = {TX(13), TX(9)}; invoke(t168271, NM(1128), SITE(105364), t168272, uint32_t(2)); }); })}; invoke(t168269, NM(1129), SITE(105365), t168270, uint32_t(2)); }); });
(void)({ const Value t168273 = TX(963); set(a2_71352, NM(84), t168273, SITE(105366)); t168273; });
(void)(co_await Each{({ const Value t168274 = a2_71352; ({ const Value t168275[] = {Value((num(get(S44_71351, NM(7), SITE(105367))) - 1.0)), get(S44_71351, NM(493), SITE(105368))}; invoke(t168274, NM(1127), SITE(105369), t168275, uint32_t(2)); }); })});
Value t_71353 = ({ const Value t168276 = S44_71351; ({ const Value t168277[] = {TX(11934), add(get(S44_71351, NM(7), SITE(105370)), Value(0.4)), get(S44_71351, NM(493), SITE(105371))}; invoke(t168276, NM(411), SITE(105372), t168277, uint32_t(3)); }); });
(void)({ const Value t168278 = ({ 0.0; undefined; }); set(a2_71352, NM(84), t168278, SITE(105373)); t168278; });
{ double i_71354 = 0.0;
for (; (i_71354 < 4.0); (i_71354 = (i_71354 + 1.0))) {
{
(void)(co_await Each{({ const Value t168280 = a2_71352; ({ const Value t168281[] = {TX(1568), ({ const Value t168282 = S44_71351; ({ const Value t168283[] = {Value(4.0), Value(7.0)}; invoke(t168282, NM(126), SITE(105374), t168283, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value(1.0)})}; invoke(t168280, NM(1131), SITE(105375), t168281, uint32_t(3)); }); })});
(void)({ const Value t168284 = S44_71351; ({ const Value t168285[] = {({ const Value t168286 = S44_71351; ({ const Value t168287[] = {TX(4247), TX(2289), TX(3139), TX(1662)}; invoke(t168286, NM(1128), SITE(105376), t168287, uint32_t(4)); }); }), Value((-20.0)), a2_71352}; invoke(t168284, NM(1113), SITE(105377), t168285, uint32_t(3)); }); });
if (truthy(({ const Value t168288 = S44_71351; ({ const Value t168289[] = {Value(0.3)}; invoke(t168288, NM(124), SITE(105378), t168289, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168290 = a2_71352; ({ const Value t168291[] = {TX(1129), Value(2.5)}; invoke(t168290, NM(1131), SITE(105379), t168291, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168292 = a2_71352; ({ const Value t168293[] = {TX(1234), Value(1.4)}; invoke(t168292, NM(1131), SITE(105380), t168293, uint32_t(2)); }); })});
(void)({ const bool t168294 = true; set(t_71353, NM(1135), Value(t168294), SITE(105381)); t168294; });
(void)({ const Value t168295 = TX(11934); set(a2_71352, NM(84), t168295, SITE(105382)); t168295; });
(void)({ const Value t168296 = TX(1375); set(a2_71352, NM(723), t168296, SITE(105383)); t168296; });
(void)(co_await Each{({ const Value t168297 = a2_71352; invoke(t168297, NM(143), SITE(105384), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 69812
Value w11506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71586 = c[0]; Value owner_71587 = c[1]; Value t169236 = c[2]; if (t169236.undef()) t169236 = Value(object()); Value o_71588 = t169236; 
Value c2_71589 = element(G.COATS_2167, kind3_71586); Value a2_71590 = ({ const Value t169237 = self; ({ const Value t169238[] = {({ Obj* t169239 = object(10); t169239->put(NM(1152), kind3_71586); t169239->put(NM(178), (truthy(c2_71589) ? element(c2_71589, double(i32(({ Value t169241 = ({ const Value t169240 = self; invoke(t169240, NM(61), SITE(106124), nullptr, uint32_t(0)); }); (num(t169241) * num(lengthOf(c2_71589, SITE(106125)))); })) | i32(0.0))) : TX(489))); t169239->put(NM(986), element(G.MARKS2_2168, kind3_71586)); t169239->put(NM(152), ({ const Value t169242 = self; ({ const Value t169243[] = {Value(0.92), Value(1.08)}; invoke(t169242, NM(126), SITE(106126), t169243, uint32_t(2)); }); })); t169239->put(NM(1163), owner_71587); t169239->put(NM(1134), ({ const Value t169244 = get(o_71588, NM(1134), SITE(106127)); !t169244.none() ? t169244 : Value(!!truthy(owner_71587)); })); t169239->put(NM(1145), (truthy(owner_71587) ? ({ const Value t169245 = self; ({ const Value t169246[] = {Value(0.8), Value(1.15)}; invoke(t169245, NM(126), SITE(106128), t169246, uint32_t(2)); }); }) : Value(0.0))); t169239->put(NM(1110), Value(1.25)); t169239->put(NM(985), Value(!!truthy(get(o_71588, NM(178), SITE(106129))))); copyInto(t169239, o_71588); Value{t169239}; }), ({ const Value t169248 = get(o_71588, NM(7), SITE(106130)); !t169248.none() ? t169248 : (truthy(owner_71587) ? Value(({ Value t169247 = get(owner_71587, NM(7), SITE(106131)); (num(t169247) - (num(get(owner_71587, NM(370), SITE(106132))) * 0.9)); })) : get(self, NM(7), SITE(106133))); }), ({ const Value t169250 = get(o_71588, NM(493), SITE(106134)); !t169250.none() ? t169250 : (truthy(owner_71587) ? ({ const Value t169249[] = {Value(10.0), Value((num(get(owner_71587, NM(493), SITE(106135))) - 0.12))}; call(G.max9_2189, undefined, t169249, uint32_t(2)); }) : get(self, NM(493), SITE(106136))); })}; invoke(t169237, NM(716), SITE(106137), t169238, uint32_t(3)); }); });
(void)({ const Value t169252 = a2_71590; Value t169251 = get(t169252, NM(178), SITE(106138)); if (!truthy(t169251)) { t169251 = (truthy(c2_71589) ? element(c2_71589, 0.0) : TX(489)); set(t169252, NM(178), t169251, SITE(106139)); } t169251; });
if (truthy(owner_71587)) {
(void)({ const Value t169253 = get(owner_71587, NM(370), SITE(106140)); set(a2_71590, NM(370), t169253, SITE(106141)); t169253; });
}
return a2_71590;
}
// locked 70445
Value w11618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170312 = ({ const Value t170310 = ({ const Value t170309 = self; invoke(t170309, NM(292), SITE(107152), nullptr, uint32_t(0)); }); ({ const Value t170311[] = {Value(function(w11619, "", 1, {}, 2))}; invoke(t170310, NM(70), SITE(107153), t170311, uint32_t(1)); }); }); ({ const Value t170313[] = {Value(function(w11620, "", 1, {self}, 2))}; invoke(t170312, NM(16), SITE(107154), t170313, uint32_t(1)); }); });
}
// tripod 70637
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72073 = c[0]; Value a2_72074 = c[1]; Value x_72075 = c[2]; Value y_72076 = c[3]; Value m3_72077 = c[4]; Value t_72078 = c[5]; Value line10_72079 = c[6]; 
Value P15_72080 = ({ const Value t170550[] = {K2_72073, a2_72074, x_72075, y_72076, m3_72077, line10_72079}; call(G.pen2_2212, undefined, t170550, uint32_t(6)); });
for (Walk t170551(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t170551.next();) { Value q2_72081 = t170551.now();
(void)({ const Value t170552 = P15_72080; ({ const Value t170553[] = {listed({listed({q2_72081, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t170554[] = {TX(11976)}; call(t_72078, undefined, t170554, uint32_t(1)); }), Value(0.035)}; invoke(t170552, NM(49), SITE(107321), t170553, uint32_t(3)); }); });
}
(void)({ const Value t170555 = P15_72080; ({ const Value t170556[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t170557[] = {TX(11977)}; call(t_72078, undefined, t170557, uint32_t(1)); })}; invoke(t170555, NM(476), SITE(107322), t170556, uint32_t(5)); }); });
(void)({ const Value t170558 = P15_72080; ({ const Value t170559[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t170560[] = {TX(11978)}; call(t_72078, undefined, t170560, uint32_t(1)); })}; invoke(t170558, NM(476), SITE(107323), t170559, uint32_t(5)); }); });
return undefined;
}
// rnd 71016
Value w11711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171190[] = {get(get(self, NM(4), SITE(107638)), NM(492), SITE(107639)), Value(830.0), Value(({ const Value t171191 = self; const Value t171193 = get(t171191, NM(126), SITE(107640)); const double t171194 = (num(t171193) + 1.0); set(t171191, NM(126), Value(t171194), SITE(107641)); t171194; }))}; call(G.hash_268, undefined, t171190, uint32_t(3)); });
}
// plant 72612
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_2458;
}
// tins 72620
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2452;
}
// nlc 73314
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73475 = c[0]; Value ph_73476 = c[1]; 
Value s0_73477 = ({ const Value t173001[] = {s2_73475, Value(7.0)}; call(G.hash_268, undefined, t173001, uint32_t(2)); }); Value s1_73478 = ({ const Value t173002[] = {s2_73475, Value(8.0)}; call(G.hash_268, undefined, t173002, uint32_t(2)); });
return Value(function(w11904, "", 3, {s0_73477, s1_73478, ph_73476}, 2));
}
// when 75573
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74001 = c[0]; 
return Value(({ Value t174811 = ({ const Value t174809[] = {get(q2_74001, NM(268), SITE(110276)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t174809, uint32_t(3)); }); (num(t174811) * (1.0 - num(({ const Value t174810[] = {get(q2_74001, NM(268), SITE(110277)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t174810, uint32_t(3)); })))); }));
}
// function 75994
Value w12053(const Call& c) { (void)c;   const Value P15_74192 = c.fn->held_()[0]; const bool west_74196 = truthy(c.fn->held_()[1]); const Value h4_74194 = c.fn->held_()[2]; const Value c2_74187 = c.fn->held_()[3]; const bool white2_74202 = truthy(c.fn->held_()[4]); const Value snow2_74203 = c.fn->held_()[5]; const Value L5_74189 = c.fn->held_()[6]; const Value K2_74183 = c.fn->held_()[7];   
Value wall6_74215 = ({ const Value t175469[] = {(west_74196 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t175471 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t175471, double(i32((num(({ const Value t175470[] = {Value(1.0)}; call(h4_74194, undefined, t175470, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74192, undefined, t175469, uint32_t(1)); });
(void)({ const Value t175472 = wall6_74215; set(c2_74187, NM(27), t175472, SITE(110800)); t175472; });
if (west_74196) {
{
(void)({ const Value t175473 = c2_74187; invoke(t175473, NM(119), SITE(110801), nullptr, uint32_t(0)); });
(void)({ const Value t175474 = c2_74187; ({ const Value t175475[] = {Value((-3.4)), Value(0.5)}; invoke(t175474, NM(326), SITE(110802), t175475, uint32_t(2)); }); });
(void)({ const Value t175476 = c2_74187; ({ const Value t175477[] = {Value((-3.4)), Value(2.3)}; invoke(t175476, NM(276), SITE(110803), t175477, uint32_t(2)); }); });
(void)({ const Value t175478 = c2_74187; ({ const Value t175479[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t175478, NM(327), SITE(110804), t175479, uint32_t(4)); }); });
(void)({ const Value t175480 = c2_74187; ({ const Value t175481[] = {Value(2.7), Value(2.8)}; invoke(t175480, NM(276), SITE(110805), t175481, uint32_t(2)); }); });
(void)({ const Value t175482 = c2_74187; ({ const Value t175483[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t175482, NM(327), SITE(110806), t175483, uint32_t(4)); }); });
(void)({ const Value t175484 = c2_74187; ({ const Value t175485[] = {Value(3.4), Value(0.5)}; invoke(t175484, NM(276), SITE(110807), t175485, uint32_t(2)); }); });
(void)({ const Value t175486 = c2_74187; invoke(t175486, NM(277), SITE(110808), nullptr, uint32_t(0)); });
(void)({ const Value t175487 = c2_74187; invoke(t175487, NM(204), SITE(110809), nullptr, uint32_t(0)); });
(void)({ const Value t175488 = c2_74187; invoke(t175488, NM(291), SITE(110810), nullptr, uint32_t(0)); });
(void)({ const Value t175490 = ({ const Value t175489[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74192, undefined, t175489, uint32_t(1)); }); set(c2_74187, NM(27), t175490, SITE(110811)); t175490; });
(void)({ const Value t175491 = c2_74187; ({ const Value t175492[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175491, NM(46), SITE(110812), t175492, uint32_t(4)); }); });
(void)({ const Value t175493 = c2_74187; ({ const Value t175494[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175493, NM(46), SITE(110813), t175494, uint32_t(4)); }); });
(void)({ const Value t175495 = c2_74187; ({ const Value t175496[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t175495, NM(637), SITE(110814), t175496, uint32_t(4)); }); });
if (white2_74202) {
{
(void)({ const Value t175497 = snow2_74203; set(c2_74187, NM(27), t175497, SITE(110815)); t175497; });
(void)({ const Value t175498 = c2_74187; ({ const Value t175499[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t175498, NM(46), SITE(110816), t175499, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t175500 = c2_74187; invoke(t175500, NM(119), SITE(110817), nullptr, uint32_t(0)); });
(void)({ const Value t175501 = c2_74187; ({ const Value t175502[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t175501, NM(120), SITE(110818), t175502, uint32_t(4)); }); });
(void)({ const Value t175503 = c2_74187; invoke(t175503, NM(204), SITE(110819), nullptr, uint32_t(0)); });
(void)({ const Value t175504 = c2_74187; invoke(t175504, NM(291), SITE(110820), nullptr, uint32_t(0)); });
(void)({ const Value t175506 = ({ const Value t175505[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74192, undefined, t175505, uint32_t(1)); }); set(c2_74187, NM(27), t175506, SITE(110821)); t175506; });
(void)({ const Value t175507 = c2_74187; invoke(t175507, NM(119), SITE(110822), nullptr, uint32_t(0)); });
(void)({ const Value t175508 = c2_74187; ({ const Value t175509[] = {Value((-2.0)), Value(2.05)}; invoke(t175508, NM(326), SITE(110823), t175509, uint32_t(2)); }); });
(void)({ const Value t175510 = c2_74187; ({ const Value t175511[] = {Value(0.0), Value(3.1)}; invoke(t175510, NM(276), SITE(110824), t175511, uint32_t(2)); }); });
(void)({ const Value t175512 = c2_74187; ({ const Value t175513[] = {Value(2.0), Value(2.05)}; invoke(t175512, NM(276), SITE(110825), t175513, uint32_t(2)); }); });
(void)({ const Value t175514 = c2_74187; invoke(t175514, NM(277), SITE(110826), nullptr, uint32_t(0)); });
(void)({ const Value t175515 = c2_74187; invoke(t175515, NM(204), SITE(110827), nullptr, uint32_t(0)); });
(void)({ const Value t175516 = snow2_74203; set(c2_74187, NM(27), t175516, SITE(110828)); t175516; });
(void)({ const Value t175517 = c2_74187; invoke(t175517, NM(204), SITE(110829), nullptr, uint32_t(0)); });
(void)({ const Value t175518 = c2_74187; invoke(t175518, NM(291), SITE(110830), nullptr, uint32_t(0)); });
(void)({ const Value t175523 = ((less(get(L5_74189, NM(65), SITE(110833)), Value(0.4), 1) && less(({ const Value t175522[] = {Value(2.0)}; call(h4_74194, undefined, t175522, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t175519 = K2_74183; ({ const Value t175520[] = {get(K2_74183, NM(866), SITE(110831)), Value(0.9)}; invoke(t175519, NM(555), SITE(110832), t175520, uint32_t(2)); }); }) : ({ const Value t175521[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74192, undefined, t175521, uint32_t(1)); })); set(c2_74187, NM(27), t175523, SITE(110834)); t175523; });
(void)({ const Value t175524 = c2_74187; ({ const Value t175525[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175524, NM(46), SITE(110835), t175525, uint32_t(4)); }); });
(void)({ const Value t175526 = c2_74187; ({ const Value t175527[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t175526, NM(637), SITE(110836), t175527, uint32_t(4)); }); });
(void)({ const Value t175528 = c2_74187; ({ const Value t175529[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t175528, NM(637), SITE(110837), t175529, uint32_t(4)); }); });
}
}
return undefined;
}
// spanner 78028
Value w12215(const Call& c) { (void)c;     Value p_75566 = c[0]; Value L5_75567 = c[1]; Value t178369 = c[2]; if (t178369.undef()) t178369 = TX(4353); Value c2_75568 = t178369; 
(void)({ const Value t178370 = p_75566; ({ const Value t178371[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75567) - 0.02))})}), c2_75568, Value(0.016)}; invoke(t178370, NM(117), SITE(113086), t178371, uint32_t(3)); }); });
(void)({ const Value t178372 = p_75566; ({ const Value t178373[] = {Value(0.0), Value((num(L5_75567) - 0.012)), Value(0.02), Value(0.0), c2_75568, Value(0.012)}; invoke(t178372, NM(171), SITE(113087), t178373, uint32_t(6)); }); });
(void)({ const Value t178374 = p_75566; ({ const Value t178375[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75568, Value(0.013)}; invoke(t178374, NM(275), SITE(113088), t178375, uint32_t(7)); }); });
return undefined;
}
// function 78353
Value w12273(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75728 = c.fn->held_()[0]; const Value r4_75725 = c.fn->held_()[1];  Value p2_75729 = c[0]; 
if (equal(n3_75728, Value(0.0))) {
(void)({ const Value t178891 = p2_75729; ({ const Value t178892[] = {({ const Value t178893[] = {r4_75725}; call(G.hex4_2477, undefined, t178893, uint32_t(1)); }), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t178891, NM(124), SITE(113378), t178892, uint32_t(4)); }); });
}
if (equal(n3_75728, Value(1.0))) {
{
(void)({ const Value t178894 = p2_75729; ({ const Value t178895[] = {Value(0.0), Value(0.0), r4_75725, TX(1839), G.INK5_2470, Value(0.003)}; invoke(t178894, NM(171), SITE(113379), t178895, uint32_t(6)); }); });
(void)({ const Value t178896 = p2_75729; ({ const Value t178897[] = {({ const Value t178898[] = {Value((num(r4_75725) * 0.48))}; call(G.hex4_2477, undefined, t178898, uint32_t(1)); }), TX(4654), Value(0.0)}; invoke(t178896, NM(124), SITE(113380), t178897, uint32_t(3)); }); });
}
}
if (equal(n3_75728, Value(2.0))) {
{
(void)({ const Value t178899 = p2_75729; ({ const Value t178900[] = {Value(0.0), Value(0.0), r4_75725, TX(1863), G.INK5_2470, Value(0.003)}; invoke(t178899, NM(171), SITE(113381), t178900, uint32_t(6)); }); });
(void)({ const Value t178901 = p2_75729; ({ const Value t178902[] = {listed({listed({Value(((-num(r4_75725)) * 0.7)), Value(((-num(r4_75725)) * 0.3))}), listed({Value((num(r4_75725) * 0.7)), Value((num(r4_75725) * 0.3))})}), TX(4657), Value((num(r4_75725) * 0.34))}; invoke(t178901, NM(117), SITE(113382), t178902, uint32_t(3)); }); });
}
}
if (equal(n3_75728, Value(3.0))) {
{
(void)({ const Value t178903 = p2_75729; ({ const Value t178904[] = {Value(0.0), Value(0.0), Value((num(r4_75725) * 0.6)), TX(4655), G.INK5_2470, Value(0.003)}; invoke(t178903, NM(171), SITE(113383), t178904, uint32_t(6)); }); });
for (Walk t178905(listed({Value((-1.0)), Value(1.0)})); t178905.next();) { Value d_75730 = t178905.now();
(void)({ const Value t178906 = p2_75729; ({ const Value t178907[] = {Value(((num(d_75730) * num(r4_75725)) * 1.12)), Value((num(r4_75725) * 0.3)), Value((num(r4_75725) * 0.7)), Value((num(r4_75725) * 0.45)), TX(4656), G.INK5_2470, Value(0.003)}; invoke(t178906, NM(549), SITE(113384), t178907, uint32_t(7)); }); });
}
}
}
return undefined;
}
// hung 78509
Value w12276(const Call& c) { (void)c;     Value p_75740 = c[0]; Value t178921 = c[1]; if (t178921.undef()) t178921 = Value(object()); Value s2_75741 = t178921; 
(void)({ const Value t178922 = p_75740; ({ const Value t178923[] = {Value(0.5), Value(0.1), Value(function(w12277, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178922, NM(664), SITE(113389), t178923, uint32_t(6)); }); });
if (truthy(get(s2_75741, NM(2461), SITE(113390)))) {
(void)({ const Value t178924 = p_75740; ({ const Value t178925[] = {TX(12241), Value(0.0), TX(4705), Value(0.014)}; invoke(t178924, NM(550), SITE(113391), t178925, uint32_t(4)); }); });
}
(void)({ const Value t178926 = p_75740; ({ const Value t178927[] = {Value(0.0), Value(0.0), Value(function(w12278, "", 1, {s2_75741}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178926, NM(664), SITE(113392), t178927, uint32_t(6)); }); });
return undefined;
}
// function 78524
Value w12286(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75761 = c.fn->held_()[0]; const Value j_75763 = c.fn->held_()[1]; const Value o_75764 = c.fn->held_()[2];  Value p2_75765 = c[0]; 
Value y_75766 = add(Value((-num(get(G22_75761, NM(61), SITE(113408))))), j_75763); Value on14_75767 = get(o_75764, NM(617), SITE(113409)); Value t_75768 = ({ const Value t178954 = get(o_75764, NM(174), SITE(113410)); truthy(t178954) ? t178954 : Value(0.0); });
(void)({ const Value t178955 = p2_75765; ({ const Value t178956[] = {listed({listed({Value(2.38), add(y_75766, Value(0.8))}), listed({Value(3.8), add(y_75766, Value(0.74))}), listed({Value(3.8), add(y_75766, Value(0.99))}), listed({Value(2.38), add(y_75766, Value(1.02))})}), TX(5686), G.INK5_2470, Value(0.01)}; invoke(t178955, NM(124), SITE(113411), t178956, uint32_t(4)); }); });
(void)({ const Value t178957 = p2_75765; ({ const Value t178958[] = {glue({TX(12258), add(y_75766, Value(1.0)), TX(12259), add(y_75766, Value(1.09)), TX(12260), add(y_75766, Value(1.13)), TX(12261), add(y_75766, Value(1.13)), TX(12262), add(y_75766, Value(1.13)), TX(12263), add(y_75766, Value(1.13)), TX(12264), add(y_75766, Value(1.09)), TX(12265), add(y_75766, Value(1.0)), TX(4007)}), ({ const Value t178959 = p2_75765; ({ const Value t178960[] = {Value(0.0), add(y_75766, Value(1.0)), Value(0.0), add(y_75766, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(652)}), listed({Value(1.0), TX(5803)})}; invoke(t178959, NM(127), SITE(113412), t178960, uint32_t(7)); }); }), G.INK5_2470, Value(0.012)}; invoke(t178957, NM(550), SITE(113413), t178958, uint32_t(4)); }); });
(void)({ const Value t178961 = p2_75765; ({ const Value t178962[] = {listed({listed({Value(2.38), add(y_75766, Value(1.012))}), listed({Value(3.81), add(y_75766, Value(1.012))})}), TX(12266), Value(0.01)}; invoke(t178961, NM(117), SITE(113414), t178962, uint32_t(3)); }); });
{ double n3_75769 = 0.0;
for (; (n3_75769 < 9.0); (n3_75769 = (n3_75769 + 1.0))) {
(void)({ const Value t178964 = p2_75765; ({ const Value t178965[] = {Value((2.44 + (n3_75769 * 0.163))), add(y_75766, Value(1.027)), Value(0.009), TX(1862), G.INK5_2470, Value(0.002)}; invoke(t178964, NM(171), SITE(113415), t178965, uint32_t(6)); }); });
} }
(void)({ const Value t178966 = p2_75765; ({ const Value t178967[] = {listed({listed({Value(2.46), add(y_75766, Value(1.112))}), listed({Value(3.72), add(y_75766, Value(1.112))})}), TX(12267), Value(0.008)}; invoke(t178966, NM(117), SITE(113416), t178967, uint32_t(3)); }); });
{ double n3_75770 = 0.0;
for (; (n3_75770 < 6.0); (n3_75770 = (n3_75770 + 1.0))) {
{
double x_75771 = (2.52 + (n3_75770 * 0.228)); Value f3_75772 = glue({TX(89), Value((x_75771 + 0.06)), TX(67), add(y_75766, Value(0.86)), TX(393), Value((x_75771 + 0.05)), TX(67), add(y_75766, Value(0.955)), TX(67), Value((x_75771 - 0.015)), TX(67), add(y_75766, Value(0.985)), TX(473), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(1.02))});
(void)({ const Value t178969 = p2_75765; ({ const Value t178970[] = {f3_75772, Value(0.0), G.INK5_2470, Value(0.074)}; invoke(t178969, NM(550), SITE(113417), t178970, uint32_t(4)); }); });
(void)({ const Value t178971 = p2_75765; ({ const Value t178972[] = {f3_75772, Value(0.0), TX(12268), Value(0.056)}; invoke(t178971, NM(550), SITE(113418), t178972, uint32_t(4)); }); });
(void)({ const Value t178973 = p2_75765; ({ const Value t178974[] = {glue({TX(89), Value((x_75771 + 0.045)), TX(67), add(y_75766, Value(0.9)), TX(393), Value((x_75771 + 0.03)), TX(67), add(y_75766, Value(0.96)), TX(67), Value((x_75771 - 0.02)), TX(67), add(y_75766, Value(0.99))}), Value(0.0), TX(12269), Value(0.014)}; invoke(t178973, NM(550), SITE(113419), t178974, uint32_t(4)); }); });
(void)({ const Value t178975 = p2_75765; ({ const Value t178976[] = {Value((x_75771 - 0.078)), add(y_75766, Value(1.021)), Value(0.014), Value(0.028), TX(12270), G.INK5_2470, Value(0.003)}; invoke(t178975, NM(549), SITE(113420), t178976, uint32_t(7)); }); });
if (truthy(({ const Value t178978 = on14_75767; !truthy(t178978) ? t178978 : Value((std::sin(({ double t178977 = (num(t_75768) * 31.0); (t178977 + (n3_75770 * 11.0)); })) > 0.35)); }))) {
{
double h4_75773 = (0.07 + (0.08 * std::fabs(std::sin(({ double t178979 = (num(t_75768) * 47.0); (t178979 + (n3_75770 * 5.0)); })))));
(void)({ const Value t178980 = p2_75765; ({ const Value t178981[] = {glue({TX(89), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(0.998)), TX(393), Value(((x_75771 - 0.1) - (h4_75773 * 0.5))), TX(67), add(y_75766, Value(1.0)), TX(67), Value(((x_75771 - 0.1) - h4_75773)), TX(67), add(y_75766, Value(1.05)), TX(393), Value(((x_75771 - 0.08) - (h4_75773 * 0.4))), TX(67), add(y_75766, Value(1.055)), TX(67), Value((x_75771 - 0.075)), TX(67), add(y_75766, Value(1.045)), TX(4007)}), TX(12271), Value(0.0)}; invoke(t178980, NM(550), SITE(113421), t178981, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// mixc2 78783
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75888 = c[0]; Value b_75889 = c[1]; Value t_75890 = c[2]; 
return listed({({ const Value t179235[] = {element(a2_75888, 0.0), element(b_75889, 0.0), t_75890}; call(G.mix3_265, undefined, t179235, uint32_t(3)); }), ({ const Value t179236[] = {element(a2_75888, 1.0), element(b_75889, 1.0), t_75890}; call(G.mix3_265, undefined, t179236, uint32_t(3)); }), ({ const Value t179237[] = {element(a2_75888, 2.0), element(b_75889, 2.0), t_75890}; call(G.mix3_265, undefined, t179237, uint32_t(3)); })});
}
// cutNow 78827
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_75893 = c[0]; Value doy_75894 = c[1]; 
return Value((equal(get(P15_75893, NM(83), SITE(113567)), TX(2561)) && ({ Value t179247 = ({ const Value t179242 = P15_75893; ({ const Value t179243[] = {Value(3.0)}; invoke(t179242, NM(140), SITE(113568), t179243, uint32_t(1)); }); }); less(t179247, Value((0.03 + (0.33 * ({ double t179246 = (1.0 - num(({ const Value t179244[] = {doy_75894, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t179244, uint32_t(3)); }))); Jmax(t179246, num(({ const Value t179245[] = {doy_75894, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t179245, uint32_t(3)); }))); })))), 0); })));
}
// hopbine 78891
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75957 = c[0]; 
return made(SHAPE(3), {({ const Value t179316[] = {s2_75957, Value(0.0), Value(1.0)}; call(G.climber_2512, undefined, t179316, uint32_t(3)); })});
}
// function 87071
Value w12550(const Call& c) { (void)c;     Value e_77234 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77234) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77234) * 5.0))), Value((-1.0))})});
}
// skijump 87437
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77476 = c[0]; Value i_77477 = c[1]; Value T6_77478 = c[2]; 
Value g_77479 = ({ const Value t182653 = K2_77476; ({ const Value t182654[] = {Value(0.5), get(T6_77478, NM(302), SITE(115622))}; invoke(t182653, NM(34), SITE(115623), t182654, uint32_t(2)); }); }); Value P15_77480 = f477(K2_77476, T6_77478, made(SHAPE(1565), {g_77479, Value((less(({ const Value t182655 = T6_77478; ({ const Value t182656[] = {Value(1.0)}; invoke(t182655, NM(61), SITE(115624), t182656, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77481 = ({ const Value t182657 = K2_77476; ({ const Value t182658[] = {(less(get(K2_77476, NM(613), SITE(115632)), Value(0.3), 1) ? ({ const Value t182659 = K2_77476; ({ const Value t182660[] = {get(get(K2_77476, NM(207), SITE(115625)), NM(104), SITE(115626)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77476, NM(207), SITE(115627)), NM(576), SITE(115628))))))}; invoke(t182659, NM(556), SITE(115629), t182660, uint32_t(3)); }); }) : ({ const Value t182661 = get(K2_77476, NM(207), SITE(115630)); ({ const Value t182662[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t182661, NM(193), SITE(115631), t182662, uint32_t(1)); }); }))}; invoke(t182657, NM(555), SITE(115633), t182658, uint32_t(1)); }); });
(void)({ const Value t182663 = P15_77480; ({ const Value t182664[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t182665[] = {K2_77476, get(i_77477, NM(493), SITE(115634)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1352, undefined, t182665, uint32_t(3)); })}; invoke(t182663, NM(562), SITE(115635), t182664, uint32_t(2)); }); });
(void)({ const Value t182666 = P15_77480; ({ const Value t182667[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t182666, NM(562), SITE(115636), t182667, uint32_t(2)); }); });
(void)({ const Value t182668 = P15_77480; ({ const Value t182669[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77481}; invoke(t182668, NM(562), SITE(115637), t182669, uint32_t(2)); }); });
(void)({ const Value t182670 = P15_77480; ({ const Value t182671[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t182670, NM(476), SITE(115638), t182671, uint32_t(5)); }); });
(void)({ const Value t182672 = P15_77480; ({ const Value t182673[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t182672, NM(562), SITE(115639), t182673, uint32_t(2)); }); });
(void)({ const Value t182674 = P15_77480; ({ const Value t182675[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77477, NM(492), SITE(115640)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182674, NM(569), SITE(115641), t182675, uint32_t(10)); }); });
(void)({ const Value t182676 = P15_77480; ({ const Value t182677[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t182676, NM(562), SITE(115642), t182677, uint32_t(2)); }); });
(void)({ const Value t182678 = P15_77480; ({ const Value t182679[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77480, NM(302), SITE(115643))))))}; invoke(t182678, NM(210), SITE(115644), t182679, uint32_t(3)); }); });
(void)({ const Value t182680 = P15_77480; ({ const Value t182681[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t182680, NM(133), SITE(115645), t182681, uint32_t(4)); }); });
(void)({ const Value t182682 = P15_77480; ({ const Value t182683[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_1157, Value(0.3)}; invoke(t182682, NM(572), SITE(115646), t182683, uint32_t(5)); }); });
if ((less(get(K2_77476, NM(613), SITE(115647)), Value(0.4), 1) && less(get(get(K2_77476, NM(207), SITE(115648)), NM(630), SITE(115649)), Value((-6.0)), 1))) {
{
double u_77482 = Jmod(num(({ double t182686 = (num(get(K2_77476, NM(502), SITE(115650))) / 9.0); add(Value(t182686), ({ const Value t182684 = T6_77478; ({ const Value t182685[] = {Value(6.0)}; invoke(t182684, NM(61), SITE(115651), t182685, uint32_t(1)); }); })); })), 1.0); Value v_77483 = ({ const Value t182687[] = {Value((u_77482 / 0.5))}; call(G.clamp4_264, undefined, t182687, uint32_t(1)); });
if ((u_77482 < 0.5)) {
{
Value a2_77484 = ({ const Value t182688[] = {Value(118.0), Value(20.0), v_77483}; call(G.mix3_265, undefined, t182688, uint32_t(3)); }); Value b_77485 = (less(v_77483, Value(0.45), 0) ? ({ const Value t182689[] = {Value(112.0), Value(60.0), Value((num(v_77483) / 0.45))}; call(G.mix3_265, undefined, t182689, uint32_t(3)); }) : ({ const Value t182690[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77483) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t182690, uint32_t(3)); }));
(void)({ const Value t182691 = P15_77480; ({ const Value t182692[] = {a2_77484, b_77485, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t182691, NM(476), SITE(115652), t182692, uint32_t(6)); }); });
(void)({ const Value t182693 = P15_77480; ({ const Value t182694[] = {listed({listed({listed({Value((num(a2_77484) - 2.6)), Value((num(b_77485) - 0.2))}), listed({add(a2_77484, Value(2.0)), add(b_77485, Value(0.7))})})}), get(P15_77480, NM(190), SITE(115653)), Value(1.0)}; invoke(t182693, NM(210), SITE(115654), t182694, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// lookOf4 88267
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value w_78005 = c[0]; Value X_78006 = c[1]; 
Value c2_78007 = ({ const Value t183921 = w_78005; ({ const Value t183922[] = {X_78006}; invoke(t183921, NM(480), SITE(116438), t183922, uint32_t(1)); }); });
if (truthy(({ Value t183923 = G.LOOK7_2762; element(t183923, get(c2_78007, NM(199), SITE(116439))); }))) {
return ({ Value t183924 = G.LOOK7_2762; element(t183924, get(c2_78007, NM(199), SITE(116440))); });
}
Value a2_78008 = get(({ const Value t183927 = ({ const Value t183925 = w_78005; ({ const Value t183926[] = {Value((num(get(c2_78007, NM(486), SITE(116441))) - 1.0))}; invoke(t183925, NM(480), SITE(116442), t183926, uint32_t(1)); }); }); truthy(t183927) ? t183927 : Value(object()); }), NM(199), SITE(116443)); Value b_78009 = get(({ const Value t183930 = ({ const Value t183928 = w_78005; ({ const Value t183929[] = {add(get(c2_78007, NM(101), SITE(116444)), Value(1.0))}; invoke(t183928, NM(480), SITE(116445), t183929, uint32_t(1)); }); }); truthy(t183930) ? t183930 : Value(object()); }), NM(199), SITE(116446));
return ({ const Value t183932 = ({ const Value t183931 = element(G.BESIDE2_2763, a2_78008); truthy(t183931) ? t183931 : element(G.BESIDE2_2763, b_78009); }); truthy(t183932) ? t183932 : TX(2078); });
}
// ashore 88398
Value w12695(const Call& c) { (void)c;     Value f3_78062 = c[0]; 
return ({ const Value t184037 = global(NM(50), SITE(116528)); ({ const Value t184038[] = {Value(function(w12696, "", 3, {f3_78062}, 2)), made(SHAPE(1000), {f3_78062})}; invoke(t184037, NM(55), SITE(116529), t184038, uint32_t(2)); }); });
}
// function 88881
Value w12749(const Call& c) { Globals& G = *now_; (void)c;   const double t_78244 = num(c.fn->held_()[0]);  Value e_78247 = c[0]; 
double u_78248 = (t_78244 + ((num(e_78247) * G.TAU8_1155) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78248) * 0.75))), Value((1.5 - (std::sin(u_78248) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78248) * 0.75))), Value((1.5 + (std::sin(u_78248) * 0.75)))})});
}
// function 89164
Value w12785(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78416 = c.fn->held_()[0]; const Value down5_78417 = c.fn->held_()[1]; const Value flat12_78418 = c.fn->held_()[2]; const Value tall2_78419 = c.fn->held_()[3];  Value X_78420 = c[0]; Value z_78421 = c[1]; Value base11_78422 = c[2]; Value k_78423 = c[3]; Value sd_78424 = c[4]; 
double off3_78425 = Jmax(0.0, (num(z_78421) - 36.0)); double n3_78426 = ({ double t184763 = ({ double t184761 = (num(({ const Value t184759[] = {sd_78424, k_78423, Value((num(X_78420) / ((num(z_78421) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t184759, uint32_t(3)); })) * 0.6); (t184761 + (num(({ const Value t184760[] = {sd_78424, add(k_78423, Value(40.0)), Value((num(X_78420) / ((num(z_78421) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t184760, uint32_t(3)); })) * 0.28)); }); (t184763 + (num(({ const Value t184762[] = {sd_78424, add(k_78423, Value(80.0)), Value((num(X_78420) / ((num(z_78421) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t184762, uint32_t(3)); })) * 0.12)); }); Value side8_78427 = ({ const Value t184764[] = {Value(((num(({ const Value t184765[] = {sd_78424, Value(610.0), Value((num(X_78420) / 2600.0))}; call(G.noise_269, undefined, t184765, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t184764, uint32_t(3)); }); Value near15_78428 = add(add(base11_78422, Value(({ double t184767 = ((Jmin(off3_78425, 620.0) * num((less(side8_78427, Value(0.0), 1) ? up6_78416 : down5_78417))) * num(side8_78427)); (t184767 * num(({ const Value t184766[] = {Value(off3_78425), Value(0.0), flat12_78418}; call(G.ease_267, undefined, t184766, uint32_t(3)); }))); }))), Value(((off3_78425 * 0.035) * n3_78426)));
if (less(z_78421, Value(500.0), 0)) {
return near15_78428;
}
Value open11_78429 = ({ const Value t184768[] = {({ const Value t184769[] = {sd_78424, add(Value(614.0), k_78423), Value((num(X_78420) / (num(z_78421) * 1.5)))}; call(G.noise_269, undefined, t184769, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t184768, uint32_t(3)); }); double r4_78430 = (1.0 - std::fabs(num(({ const Value t184770[] = {sd_78424, k_78423, Value((num(X_78420) / ((num(z_78421) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t184770, uint32_t(3)); })))); double far8_78431 = ({ Value t184773 = add(base11_78422, Value((({ double t184771 = (num(z_78421) * num(tall2_78419)); (t184771 * (0.28 + (0.72 * num(open11_78429)))); }) * ((0.45 + ((0.55 * r4_78430) * r4_78430)) + (0.22 * n3_78426))))); (num(t184773) - (less(side8_78427, Value(0.0), 0) ? ({ double t184772 = (num(down5_78417) * 260.0); (t184772 * (-num(side8_78427))); }) : 0.0)); });
return ({ const Value t184774[] = {near15_78428, Value(far8_78431), ({ const Value t184775[] = {Value(std::log(num(z_78421))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t184775, uint32_t(3)); })}; call(G.mix3_265, undefined, t184774, uint32_t(3)); });
}
// q2 90518
Value f12887(double a2_78924, double b_78925, double big4_78922) { 
return listed({Value((a2_78924 * big4_78922)), Value((b_78925 * big4_78922))});
}
// drivein 90624
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78974 = c[0]; Value i_78975 = c[1]; Value T6_78976 = c[2]; 
const Value t186185 = T6_78976; needObject(t186185); Value r4_78977 = get(t186185, NM(61), SITE(117766)); const Value t186186 = K2_78974; needObject(t186186); Value c2_78978 = get(t186186, NM(186), SITE(117767)); Value css12_78979 = get(t186186, NM(555), SITE(117768)); Value L5_78980 = get(t186186, NM(207), SITE(117769)); Value time_78981 = get(t186186, NM(502), SITE(117770)); Value P15_78982 = ({ const Value t186187[] = {K2_78974, get(T6_78976, NM(477), SITE(117771)), add(get(T6_78976, NM(8), SITE(117772)), Value(1.0)), get(T6_78976, NM(302), SITE(117773)), get(T6_78976, NM(49), SITE(117774))}; call(G.pen4_2825, undefined, t186187, uint32_t(5)); }); double W9_78983 = 24.0; double H7_78984 = 11.0; double b_78985 = 5.0; double on14_78986 = ({ Value t186189 = ({ const Value t186188[] = {get(L5_78980, NM(65), SITE(117775)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186188, uint32_t(3)); }); (num(t186189) * (less(get(get(K2_78974, NM(501), SITE(117776)), NM(489), SITE(117777)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186190 = 0.9; set(c2_78978, NM(290), Value(t186190), SITE(117778)); t186190; });
(void)({ const Value t186191 = P15_78982; ({ const Value t186192[] = {({ const Value t186195 = ({ const Value t186193 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186194[] = {Value(function(w12895, "", 1, {Value(b_78985)}, 2))}; invoke(t186193, NM(16), SITE(117779), t186194, uint32_t(1)); }); }); ({ const Value t186196[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_78985)})}), listed({listed({Value(5.0), Value(b_78985)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186195, NM(358), SITE(117780), t186196, uint32_t(1)); }); }), get(T6_78976, NM(49), SITE(117781)), Value(1.0)}; invoke(t186191, NM(210), SITE(117782), t186192, uint32_t(3)); }); });
(void)({ const Value t186197 = P15_78982; ({ const Value t186198[] = {Value(((-W9_78983) / 2.0)), Value(b_78985), Value(W9_78983), Value(H7_78984), (truthy(on14_78986) ? ({ const Value t186199[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_78979, undefined, t186199, uint32_t(1)); }) : ({ const Value t186200 = T6_78976; ({ const Value t186201[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186200, NM(559), SITE(117783), t186201, uint32_t(1)); }); }))}; invoke(t186197, NM(476), SITE(117784), t186198, uint32_t(5)); }); });
if ((on14_78986 > 0.05)) {
{
(void)({ const Value t186202 = c2_78978; invoke(t186202, NM(35), SITE(117785), nullptr, uint32_t(0)); });
(void)({ const Value t186203 = c2_78978; invoke(t186203, NM(119), SITE(117786), nullptr, uint32_t(0)); });
(void)({ const Value t186204 = c2_78978; ({ const Value t186205[] = {add(({ const Value t186206 = P15_78982; ({ const Value t186207[] = {Value(((-W9_78983) / 2.0))}; invoke(t186206, NM(477), SITE(117787), t186207, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186208 = P15_78982; ({ const Value t186209[] = {Value((b_78985 + H7_78984))}; invoke(t186208, NM(560), SITE(117788), t186209, uint32_t(1)); }); }), Value(1.0)), Value(((W9_78983 * num(get(T6_78976, NM(302), SITE(117789)))) - 2.0)), Value(((H7_78984 * num(get(T6_78976, NM(302), SITE(117790)))) - 2.0))}; invoke(t186204, NM(120), SITE(117791), t186205, uint32_t(4)); }); });
(void)({ const Value t186210 = c2_78978; invoke(t186210, NM(121), SITE(117792), nullptr, uint32_t(0)); });
Value n3_78988 = ({ double t186211 = std::floor((num(time_78981) / 7.0)); add(Value(t186211), get(i_78975, NM(492), SITE(117793))); }); double k_78989 = Jmod(num(n3_78988), 4.0); double u_78990 = Jmod((num(time_78981) / 7.0), 1.0); Value g_78991 = ({ const Value t186212 = c2_78978; ({ const Value t186213[] = {Value(0.0), ({ const Value t186214 = P15_78982; ({ const Value t186215[] = {Value((b_78985 + H7_78984))}; invoke(t186214, NM(560), SITE(117794), t186215, uint32_t(1)); }); }), Value(0.0), ({ const Value t186216 = P15_78982; ({ const Value t186217[] = {Value(b_78985)}; invoke(t186216, NM(560), SITE(117795), t186217, uint32_t(1)); }); })}; invoke(t186212, NM(301), SITE(117796), t186213, uint32_t(4)); }); }); Value col_78992 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_78989);
(void)({ const Value t186218 = g_78991; ({ const Value t186219[] = {Value(0.0), ({ const Value t186220[] = {element(col_78992, 0.0), Value(on14_78986)}; call(css12_78979, undefined, t186220, uint32_t(2)); })}; invoke(t186218, NM(45), SITE(117797), t186219, uint32_t(2)); }); });
(void)({ const Value t186221 = g_78991; ({ const Value t186222[] = {Value(1.0), ({ const Value t186223[] = {element(col_78992, 1.0), Value(on14_78986)}; call(css12_78979, undefined, t186223, uint32_t(2)); })}; invoke(t186221, NM(45), SITE(117798), t186222, uint32_t(2)); }); });
(void)({ const Value t186224 = g_78991; set(c2_78978, NM(27), t186224, SITE(117799)); t186224; });
(void)({ const Value t186225 = c2_78978; ({ const Value t186226[] = {({ const Value t186227 = P15_78982; ({ const Value t186228[] = {Value((-12.0))}; invoke(t186227, NM(477), SITE(117800), t186228, uint32_t(1)); }); }), ({ const Value t186229 = P15_78982; ({ const Value t186230[] = {Value((b_78985 + H7_78984))}; invoke(t186229, NM(560), SITE(117801), t186230, uint32_t(1)); }); }), Value((W9_78983 * num(get(T6_78976, NM(302), SITE(117802))))), Value((H7_78984 * num(get(T6_78976, NM(302), SITE(117803)))))}; invoke(t186225, NM(46), SITE(117804), t186226, uint32_t(4)); }); });
Value B14_78993 = ({ const Value t186231[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_78979, undefined, t186231, uint32_t(2)); });
if ((k_78989 == 0.0)) {
{
(void)({ const Value t186232 = P15_78982; ({ const Value t186233[] = {listed({listed({Value((-12.0)), Value(b_78985)}), listed({Value((-12.0)), Value((b_78985 + 3.0))}), listed({Value((-6.0)), Value((b_78985 + 5.5))}), listed({Value((-3.0)), Value((b_78985 + 3.0))}), listed({Value(2.0), Value((b_78985 + 6.4))}), listed({Value(6.0), Value((b_78985 + 3.0))}), listed({Value(12.0), Value((b_78985 + 4.4))}), listed({Value(12.0), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186232, NM(562), SITE(117805), t186233, uint32_t(3)); }); });
(void)({ const Value t186234 = P15_78982; ({ const Value t186235[] = {Value(4.0), Value((b_78985 + 8.0)), Value(1.2), ({ const Value t186236[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_78986)}; call(css12_78979, undefined, t186236, uint32_t(2)); })}; invoke(t186234, NM(349), SITE(117806), t186235, uint32_t(4)); }); });
}
} else {
if ((k_78989 == 1.0)) {
{
(void)({ const Value t186237 = P15_78982; ({ const Value t186238[] = {Value(((-3.4) + u_78990)), Value((b_78985 + 6.0)), Value(1.7), B14_78993}; invoke(t186237, NM(349), SITE(117807), t186238, uint32_t(4)); }); });
(void)({ const Value t186239 = P15_78982; ({ const Value t186240[] = {Value((2.6 - u_78990)), Value((b_78985 + 5.6)), Value(1.6), B14_78993}; invoke(t186239, NM(349), SITE(117808), t186240, uint32_t(4)); }); });
(void)({ const Value t186241 = P15_78982; ({ const Value t186242[] = {listed({listed({Value(((-6.0) + u_78990)), Value(b_78985)}), listed({Value(((-5.0) + u_78990)), Value((b_78985 + 4.4))}), listed({Value(((-1.6) + u_78990)), Value((b_78985 + 4.4))}), listed({Value(((-1.0) + u_78990)), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186241, NM(562), SITE(117809), t186242, uint32_t(3)); }); });
(void)({ const Value t186243 = P15_78982; ({ const Value t186244[] = {listed({listed({Value((0.6 - u_78990)), Value(b_78985)}), listed({Value((1.2 - u_78990)), Value((b_78985 + 4.0))}), listed({Value((4.4 - u_78990)), Value((b_78985 + 4.0))}), listed({Value((5.4 - u_78990)), Value(b_78985)})}), B14_78993, Value(false)}; invoke(t186243, NM(562), SITE(117810), t186244, uint32_t(3)); }); });
}
} else {
if ((k_78989 == 2.0)) {
{
(void)({ const Value t186245 = B14_78993; set(c2_78978, NM(27), t186245, SITE(117811)); t186245; });
(void)({ const Value t186246 = c2_78978; ({ const Value t186247[] = {({ const Value t186248 = P15_78982; ({ const Value t186249[] = {Value((-12.0))}; invoke(t186248, NM(477), SITE(117812), t186249, uint32_t(1)); }); }), ({ const Value t186250 = P15_78982; ({ const Value t186251[] = {Value((b_78985 + 2.0))}; invoke(t186250, NM(560), SITE(117813), t186251, uint32_t(1)); }); }), Value((W9_78983 * num(get(T6_78976, NM(302), SITE(117814))))), Value((2.0 * num(get(T6_78976, NM(302), SITE(117815)))))}; invoke(t186246, NM(46), SITE(117816), t186247, uint32_t(4)); }); });
(void)({ Value t186256 = ({ const Value t186252 = P15_78982; ({ const Value t186253[] = {Value(((-9.0) + (17.0 * u_78990)))}; invoke(t186252, NM(477), SITE(117817), t186253, uint32_t(1)); }); }); Value t186257 = ({ const Value t186254 = P15_78982; ({ const Value t186255[] = {Value((b_78985 + 1.8))}; invoke(t186254, NM(560), SITE(117818), t186255, uint32_t(1)); }); }); double t186258 = (2.2 * num(get(T6_78976, NM(302), SITE(117819)))); f1145(c2_78978, TX(1431), t186256, t186257, Value(t186258), made(SHAPE(1928), {Value(1.0), Value((num(time_78981) * 9.0)), B14_78993, B14_78993})); });
(void)({ const Value t186259 = P15_78982; ({ const Value t186260[] = {Value(((-8.9) + (17.0 * u_78990))), Value((b_78985 + 7.4)), Value(0.6), B14_78993}; invoke(t186259, NM(349), SITE(117820), t186260, uint32_t(4)); }); });
(void)({ const Value t186261 = P15_78982; ({ const Value t186262[] = {listed({listed({Value(((-9.5) + (17.0 * u_78990))), Value((b_78985 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_78990))), Value((b_78985 + 5.0))})}), B14_78993, Value(false)}; invoke(t186261, NM(562), SITE(117821), t186262, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186263 = P15_78982; ({ const Value t186264[] = {listed({listed({Value(((-3.0) + (2.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 8.4))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 8.4))}), listed({Value((3.0 + (2.0 * u_78990))), Value((b_78985 + 7.0))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 6.4))})}), B14_78993, Value(false)}; invoke(t186263, NM(562), SITE(117822), t186264, uint32_t(3)); }); });
(void)({ const Value t186265 = P15_78982; ({ const Value t186266[] = {listed({listed({Value(((-1.0) + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value((1.0 + (2.0 * u_78990))), Value((b_78985 + 6.4))}), listed({Value((3.0 + (2.0 * u_78990))), Value(b_78985)}), listed({Value(((-3.0) + (2.0 * u_78990))), Value(b_78985)})}), ({ const Value t186267[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_78979, undefined, t186267, uint32_t(2)); }), Value(false)}; invoke(t186265, NM(562), SITE(117823), t186266, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186268 = c2_78978; invoke(t186268, NM(40), SITE(117824), nullptr, uint32_t(0)); });
(void)({ const Value t186269[] = {K2_78974, get(T6_78976, NM(477), SITE(117825)), ({ const Value t186270 = P15_78982; ({ const Value t186271[] = {Value(b_78985)}; invoke(t186270, NM(560), SITE(117826), t186271, uint32_t(1)); }); }), Value((26.0 * num(get(T6_78976, NM(302), SITE(117827))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_78986) * (0.8 + (0.2 * num(({ const Value t186272[] = {Value(4.0), Value(1.0), Value((num(time_78981) * 5.0))}; call(G.noise_269, undefined, t186272, uint32_t(3)); }))))))}; call(G.glow2_2826, undefined, t186269, uint32_t(6)); });
}
}
if ((on14_78986 > 0.3)) {
{
{ double e_78994 = 0.0;
for (; (e_78994 < 7.0); (e_78994 = (e_78994 + 1.0))) {
if (less(({ const Value t186274[] = {Value((20.0 + e_78994))}; call(r4_78977, undefined, t186274, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_78995 = ({ double t186275 = (num(get(i_78975, NM(103), SITE(117828))) - 22.0); (t186275 + (e_78994 * 7.0)); });
(void)({ const Value t186276 = K2_78974; ({ const Value t186277[] = {made(SHAPE(1553), {({ Value t186279 = listed({TX(139), TX(1735), TX(186), TX(187), TX(11712)}); element(t186279, double(i32((num(({ const Value t186278[] = {Value((30.0 + e_78994))}; call(r4_78977, undefined, t186278, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_78995), Value(((e_78994 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t186281 = listed({TX(2158), TX(2155), TX(820), TX(12506)}); element(t186281, double(i32((num(({ const Value t186280[] = {Value((40.0 + e_78994))}; call(r4_78977, undefined, t186280, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_78975, NM(493), SITE(117829))) - 9.0)), Value(function(w12896, "", 1, {K2_78974, i_78975}, 2))}; invoke(t186276, NM(1596), SITE(117830), t186277, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t186282 = P15_78982; ({ const Value t186283[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t186284 = T6_78976; ({ const Value t186285[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t186284, NM(559), SITE(117831), t186285, uint32_t(1)); }); })}; invoke(t186282, NM(476), SITE(117832), t186283, uint32_t(5)); }); });
(void)({ const Value t186286 = P15_78982; ({ const Value t186287[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t186288 = T6_78976; ({ const Value t186289[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t186288, NM(559), SITE(117833), t186289, uint32_t(1)); }); })}; invoke(t186286, NM(476), SITE(117834), t186287, uint32_t(5)); }); });
(void)({ const Value t186290[] = {K2_78974, P15_78982, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2822, NM(1107), SITE(117835)), ({ const Value t186291[] = {K2_78974, get(i_78975, NM(492), SITE(117836))}; call(G.flick2_2829, undefined, t186291, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186290, uint32_t(8)); });
return undefined;
}
// col 90702
Value f12900(Value q3_79021, Value K2_79008, Value i_79009, Value L5_79013, Value g_79017) { 
return ({ const Value t186397 = K2_79008; ({ const Value t186398[] = {({ const Value t186399 = K2_79008; ({ const Value t186400[] = {({ const Value t186401 = K2_79008; ({ const Value t186402[] = {get(i_79009, NM(493), SITE(117904)), ({ const Value t186403 = K2_79008; ({ const Value t186404[] = {({ const Value t186405 = L5_79013; ({ const Value t186406[] = {q3_79021}; invoke(t186405, NM(193), SITE(117905), t186406, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79017)))}; invoke(t186403, NM(556), SITE(117906), t186404, uint32_t(3)); }); })}; invoke(t186401, NM(372), SITE(117907), t186402, uint32_t(2)); }); }), get(L5_79013, NM(104), SITE(117908)), Value((0.3 * (1.0 - num(get(L5_79013, NM(576), SITE(117909))))))}; invoke(t186399, NM(556), SITE(117910), t186400, uint32_t(3)); }); })}; invoke(t186397, NM(555), SITE(117911), t186398, uint32_t(1)); }); });
}
// freight 90790
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79070 = c[0]; Value i_79071 = c[1]; Value T6_79072 = c[2]; 
const Value t186612 = K2_79070; needObject(t186612); Value c2_79073 = get(t186612, NM(186), SITE(118055)); Value css12_79074 = get(t186612, NM(555), SITE(118056)); Value L5_79075 = get(t186612, NM(207), SITE(118057)); const Value t186613 = T6_79072; needObject(t186613); Value r4_79076 = get(t186613, NM(61), SITE(118058)); const Value t186614 = f422(i_79071, get(K2_79070, NM(502), SITE(118059))); needObject(t186614); Value X0_79077 = get(t186614, NM(7), SITE(118060)); Value dir_79078 = get(t186614, NM(370), SITE(118061)); Value n3_79079 = get(t186614, NM(126), SITE(118062)); Value span7_79080 = get(t186614, NM(527), SITE(118063)); double engines_79081 = (2.0 + double(i32((num(({ const Value t186615[] = {Value(5.0)}; call(r4_79076, undefined, t186615, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79082 = 20.4; Value z_79083 = get(i_79071, NM(493), SITE(118064)); double m3_79084 = ({ Value t186616 = get(K2_79070, NM(116), SITE(118065)); (num(t186616) / num(add(z_79083, get(K2_79070, NM(587), SITE(118066))))); }); Value kind3_79085 = (less(({ const Value t186618[] = {Value(6.0)}; call(r4_79076, undefined, t186618, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t186617[] = {Value(6.0)}; call(r4_79076, undefined, t186617, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79086 = (L1_79082 * m3_79084);
double first4_79087 = (std::floor(((less(dir_79078, Value(0.0), 1) ? (num(X0_79077) - num(({ Value t186622 = get(K2_79070, NM(103), SITE(118067)); add(t186622, Value((({ Value t186621 = get(K2_79070, NM(595), SITE(118068)); (num(t186621) - num(({ const Value t186619 = K2_79070; ({ const Value t186620[] = {get(K2_79070, NM(103), SITE(118069)), z_79083}; invoke(t186619, NM(592), SITE(118070), t186620, uint32_t(2)); }); }))); }) / m3_79084))); }))) : (({ Value t186626 = get(K2_79070, NM(103), SITE(118071)); (num(t186626) - (({ Value t186625 = ({ const Value t186623 = K2_79070; ({ const Value t186624[] = {get(K2_79070, NM(103), SITE(118072)), z_79083}; invoke(t186623, NM(592), SITE(118073), t186624, uint32_t(2)); }); }); (num(t186625) - num(get(get(K2_79070, NM(476), SITE(118074)), NM(7), SITE(118075)))); }) / m3_79084)); }) - num(X0_79077))) / (L1_79082 + 0.8))) - 2.0);
(void)(first4_79087 = Jmax(0.0, first4_79087));
(void)({ const double t186627 = 0.7; set(c2_79073, NM(290), Value(t186627), SITE(118076)); t186627; });
Value cont_79088 = ({ const Value t186628 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t186629[] = {Value(function(w12913, "", 1, {T6_79072}, 2))}; invoke(t186628, NM(16), SITE(118077), t186629, uint32_t(1)); }); }); Value steel_79089 = ({ const Value t186630 = T6_79072; ({ const Value t186631[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t186630, NM(559), SITE(118078), t186631, uint32_t(1)); }); });
{ double j_79091 = first4_79087;
for (; less(Value(j_79091), n3_79079, 0); (j_79091 = (j_79091 + 1.0))) {
{
double wx_79092 = (num(X0_79077) - ((num(dir_79078) * j_79091) * (L1_79082 + 0.8))); Value x_79093 = ({ const Value t186633 = K2_79070; ({ const Value t186634[] = {Value(wx_79092), z_79083}; invoke(t186633, NM(592), SITE(118079), t186634, uint32_t(2)); }); });
if ((less(dir_79078, Value(0.0), 1) ? less(x_79093, Value((num(get(get(K2_79070, NM(476), SITE(118080)), NM(7), SITE(118081))) - W9_79086)), 0) : less(x_79093, add(get(K2_79070, NM(595), SITE(118082)), Value(W9_79086)), 1))) {
break;
}
if ((less(dir_79078, Value(0.0), 1) ? less(x_79093, add(get(K2_79070, NM(595), SITE(118083)), Value(W9_79086)), 1) : less(x_79093, Value((num(get(get(K2_79070, NM(476), SITE(118084)), NM(7), SITE(118085))) - W9_79086)), 0))) {
continue;
}
if (({ double t186635 = std::fabs((wx_79092 - num(get(i_79071, NM(103), SITE(118086))))); (t186635 > ((num(span7_79080) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t186637 = (1.0 - num(({ const Value t186636[] = {Value(std::fabs((wx_79092 - num(get(i_79071, NM(103), SITE(118087)))))), Value(((num(span7_79080) / 2.0) - 460.0)), Value(((num(span7_79080) / 2.0) - 60.0))}; call(G.ease_267, undefined, t186636, uint32_t(3)); }))); set(c2_79073, NM(30), Value(t186637), SITE(118088)); t186637; });
double y_79094 = (num(({ const Value t186638 = K2_79070; ({ const Value t186639[] = {({ const Value t186640 = get(K2_79070, NM(104), SITE(118089)); ({ const Value t186641[] = {Value(wx_79092), z_79083}; invoke(t186640, NM(81), SITE(118090), t186641, uint32_t(2)); }); }), z_79083}; invoke(t186638, NM(593), SITE(118091), t186639, uint32_t(2)); }); })) - (0.5 * m3_79084)); Value P15_79095 = ({ const Value t186642[] = {K2_79070, x_79093, Value(y_79094), Value(m3_79084), get(T6_79072, NM(49), SITE(118092)), dir_79078}; call(G.pen4_2825, undefined, t186642, uint32_t(6)); }); double h4_79096 = (L1_79082 / 2.0);
if ((j_79091 < engines_79081)) {
{
(void)({ const Value t186643 = P15_79095; ({ const Value t186644[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.9), steel_79089}; invoke(t186643, NM(476), SITE(118093), t186644, uint32_t(5)); }); });
(void)({ const Value t186645 = P15_79095; ({ const Value t186646[] = {listed({listed({Value((-h4_79096)), Value(1.4)}), listed({Value((-h4_79096)), Value(4.0)}), listed({Value((h4_79096 - 4.6)), Value(4.0)}), listed({Value((h4_79096 - 4.4)), Value(4.5)}), listed({Value((h4_79096 - 2.0)), Value(4.5)}), listed({Value((h4_79096 - 1.6)), Value(3.0)}), listed({Value((h4_79096 - 0.2)), Value(2.7)}), listed({Value((h4_79096 - 0.2)), Value(1.4)})}), ({ const Value t186647 = T6_79072; ({ const Value t186648[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t186647, NM(559), SITE(118094), t186648, uint32_t(1)); }); })}; invoke(t186645, NM(562), SITE(118095), t186646, uint32_t(2)); }); });
(void)({ const Value t186649 = P15_79095; ({ const Value t186650[] = {Value((-h4_79096)), Value(1.4), Value((L1_79082 - 0.2)), Value(0.7), ({ const Value t186651 = T6_79072; ({ const Value t186652[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t186651, NM(559), SITE(118096), t186652, uint32_t(1)); }); }), Value(false)}; invoke(t186649, NM(476), SITE(118097), t186650, uint32_t(6)); }); });
(void)({ const Value t186653 = P15_79095; ({ const Value t186654[] = {Value((h4_79096 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t186655[] = {G.BLACK9_2820, Value(0.7)}; call(css12_79074, undefined, t186655, uint32_t(2)); }), Value(false)}; invoke(t186653, NM(476), SITE(118098), t186654, uint32_t(6)); }); });
if ((m3_79084 > 1.0)) {
(void)({ const Value t186656 = P15_79095; ({ const Value t186657[] = {listed({listed({listed({Value(((-h4_79096) + 1.0)), Value(3.5)}), listed({Value((h4_79096 - 5.4)), Value(3.5)})})}), ({ const Value t186658[] = {G.BLACK9_2820, Value(0.3)}; call(css12_79074, undefined, t186658, uint32_t(2)); }), Value(0.7)}; invoke(t186656, NM(210), SITE(118099), t186657, uint32_t(3)); }); });
}
if (!truthy(j_79091)) {
{
(void)({ const Value t186660 = ({ const Value t186659[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79075, NM(65), SITE(118100))))))}; call(css12_79074, undefined, t186659, uint32_t(2)); }); set(c2_79073, NM(27), t186660, SITE(118101)); t186660; });
(void)({ const Value t186661 = c2_79073; ({ const Value t186662[] = {Value((num(({ const Value t186663 = P15_79095; ({ const Value t186664[] = {Value((h4_79096 - 0.9))}; invoke(t186663, NM(477), SITE(118102), t186664, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t186665 = P15_79095; ({ const Value t186666[] = {Value(3.2)}; invoke(t186665, NM(560), SITE(118103), t186666, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t186661, NM(46), SITE(118104), t186662, uint32_t(4)); }); });
if (less(get(L5_79075, NM(65), SITE(118105)), Value(0.01), 1)) {
(void)({ const Value t186667[] = {K2_79070, ({ const Value t186668 = P15_79095; ({ const Value t186669[] = {Value(h4_79096)}; invoke(t186668, NM(477), SITE(118106), t186669, uint32_t(1)); }); }), ({ const Value t186670 = P15_79095; ({ const Value t186671[] = {Value(3.0)}; invoke(t186670, NM(560), SITE(118107), t186671, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79075, NM(65), SITE(118108)))))}; call(G.glow2_2826, undefined, t186667, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79085, TX(71)) || (Jmod(j_79091, 9.0) < 3.0))) {
{
(void)({ const Value t186672 = P15_79095; ({ const Value t186673[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.5), steel_79089, Value(false)}; invoke(t186672, NM(476), SITE(118109), t186673, uint32_t(6)); }); });
Value a2_79097 = ({ const Value t186674[] = {Value((10.0 + j_79091))}; call(r4_79076, undefined, t186674, uint32_t(1)); }); bool one11_79098 = less(a2_79097, Value(0.16), 0);
(void)({ const Value t186675 = P15_79095; ({ const Value t186676[] = {Value(((-h4_79096) + 0.7)), Value(0.8), Value((L1_79082 - 1.4)), Value(2.6), element(cont_79088, double(i32((num(({ const Value t186677[] = {Value((20.0 + j_79091))}; call(r4_79076, undefined, t186677, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186675, NM(476), SITE(118110), t186676, uint32_t(5)); }); });
if (!one11_79098) {
(void)({ const Value t186678 = P15_79095; ({ const Value t186679[] = {Value((((-h4_79096) + 0.7) + (less(a2_79097, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79082 - 1.4) - (less(a2_79097, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79088, double(i32((num(({ const Value t186680[] = {Value((60.0 + j_79091))}; call(r4_79076, undefined, t186680, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186678, NM(476), SITE(118111), t186679, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79085, TX(12533))) {
{
(void)({ const Value t186681 = P15_79095; ({ const Value t186682[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.5), steel_79089, Value(false)}; invoke(t186681, NM(476), SITE(118112), t186682, uint32_t(6)); }); });
(void)({ const Value t186683 = P15_79095; ({ const Value t186684[] = {listed({listed({Value(((-h4_79096) + 1.0)), Value(1.4)}), listed({Value(((-h4_79096) + 1.0)), Value(3.6)}), listed({Value(((-h4_79096) + 2.0)), Value(4.1)}), listed({Value((h4_79096 - 2.0)), Value(4.1)}), listed({Value((h4_79096 - 1.0)), Value(3.6)}), listed({Value((h4_79096 - 1.0)), Value(1.4)}), listed({Value((h4_79096 - 2.0)), Value(1.0)}), listed({Value(((-h4_79096) + 2.0)), Value(1.0)})}), element(cont_79088, (truthy(Jmod(j_79091, 5.0)) ? 6.0 : 4.0))}; invoke(t186683, NM(562), SITE(118113), t186684, uint32_t(2)); }); });
(void)({ const Value t186685 = P15_79095; ({ const Value t186686[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79089, Value(false)}; invoke(t186685, NM(476), SITE(118114), t186686, uint32_t(6)); }); });
}
} else {
(void)({ const Value t186687 = P15_79095; ({ const Value t186688[] = {listed({listed({Value(((-h4_79096) + 0.4)), Value(4.3)}), listed({Value((h4_79096 - 0.4)), Value(4.3)}), listed({Value((h4_79096 - 0.4)), Value(2.0)}), listed({Value((h4_79096 - 3.0)), Value(0.8)}), listed({Value(((-h4_79096) + 3.0)), Value(0.8)}), listed({Value(((-h4_79096) + 0.4)), Value(2.0)})}), element(cont_79088, (truthy(Jmod(j_79091, 4.0)) ? 4.0 : 5.0))}; invoke(t186687, NM(562), SITE(118115), t186688, uint32_t(2)); }); });
}
}
}
(void)({ const Value t186689 = steel_79089; set(c2_79073, NM(27), t186689, SITE(118116)); t186689; });
(void)({ const Value t186690 = c2_79073; ({ const Value t186691[] = {Value((num(({ const Value t186692 = P15_79095; ({ const Value t186693[] = {Value(0.0)}; invoke(t186692, NM(477), SITE(118117), t186693, uint32_t(1)); }); })) - (0.42 * W9_79086))), Value((y_79094 - (0.5 * m3_79084))), Value((0.14 * W9_79086)), Value((0.7 * m3_79084))}; invoke(t186690, NM(46), SITE(118118), t186691, uint32_t(4)); }); });
(void)({ const Value t186694 = c2_79073; ({ const Value t186695[] = {add(({ const Value t186696 = P15_79095; ({ const Value t186697[] = {Value(0.0)}; invoke(t186696, NM(477), SITE(118119), t186697, uint32_t(1)); }); }), Value((0.28 * W9_79086))), Value((y_79094 - (0.5 * m3_79084))), Value((0.14 * W9_79086)), Value((0.7 * m3_79084))}; invoke(t186694, NM(46), SITE(118120), t186695, uint32_t(4)); }); });
}
} }
(void)({ const double t186698 = 1.0; set(c2_79073, NM(30), Value(t186698), SITE(118121)); t186698; });
return undefined;
}
// rider4 90835
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79107 = c[0]; Value X_79108 = c[1]; Value z_79109 = c[2]; Value dir_79110 = c[3]; Value seed2_79111 = c[4]; Value walk6_79112 = c[5]; 
double m3_79113 = ({ Value t186709 = get(K2_79107, NM(116), SITE(118133)); (num(t186709) / num(add(z_79109, get(K2_79107, NM(587), SITE(118134))))); }); Value x_79114 = ({ const Value t186710 = K2_79107; ({ const Value t186711[] = {X_79108, z_79109}; invoke(t186710, NM(592), SITE(118135), t186711, uint32_t(2)); }); }); Value y_79115 = ({ const Value t186712 = K2_79107; ({ const Value t186713[] = {({ const Value t186714 = get(K2_79107, NM(104), SITE(118136)); ({ const Value t186715[] = {X_79108, z_79109}; invoke(t186714, NM(81), SITE(118137), t186715, uint32_t(2)); }); }), z_79109}; invoke(t186712, NM(593), SITE(118138), t186713, uint32_t(2)); }); }); Value P15_79116 = ({ const Value t186716[] = {K2_79107, x_79114, y_79115, Value(m3_79113), ({ const Value t186717 = K2_79107; ({ const Value t186718[] = {get(K2_79107, NM(49), SITE(118139)), Value(0.85)}; invoke(t186717, NM(555), SITE(118140), t186718, uint32_t(2)); }); }), dir_79110}; call(G.pen4_2825, undefined, t186716, uint32_t(6)); }); Value o_79117 = ({ const Value t186719 = K2_79107; ({ const Value t186720[] = {seed2_79111}; invoke(t186719, NM(631), SITE(118141), t186720, uint32_t(1)); }); }); double bob_79119 = (equal(walk6_79112, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79112) * 2.0)))); const Value t186721 = K2_79107; needObject(t186721); Value c2_79120 = get(t186721, NM(186), SITE(118142));
(void)({ const Value t186722 = K2_79107; ({ const Value t186723[] = {TX(2138), X_79108, z_79109, made(SHAPE(539), {dir_79110, walk6_79112, Value(((equal(walk6_79112, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79107, NM(502), SITE(118143))) * 0.13)), seed2_79111))) > 0.3)) ? 1.0 : 0.0)), ({ Value t186724 = listed({TX(12535), TX(897), TX(12536), TX(12537)}); element(t186724, Jmod(num(seed2_79111), 4.0)); }), TX(12538), add(Value((num(get(K2_79107, NM(502), SITE(118144))) * 1.4)), seed2_79111)})}; invoke(t186722, NM(1152), SITE(118145), t186723, uint32_t(4)); }); });
(void)({ const Value t186725 = TX(225); set(c2_79120, NM(325), t186725, SITE(118146)); t186725; });
Value leg3_79121 = listed({listed({Value(0.02), Value((1.66 + bob_79119))}), listed({Value(0.26), Value((1.22 + bob_79119))}), listed({Value(0.14), Value((0.82 + bob_79119))}), listed({Value(0.3), Value((0.8 + bob_79119))})}); double w_79122 = Jmax(1.3, (0.15 * m3_79113));
(void)({ const Value t186726 = P15_79116; ({ const Value t186727[] = {listed({leg3_79121}), ({ const Value t186728 = K2_79107; ({ const Value t186729[] = {get(K2_79107, NM(49), SITE(118147)), Value(0.8)}; invoke(t186728, NM(555), SITE(118148), t186729, uint32_t(2)); }); }), Value((w_79122 + 1.4))}; invoke(t186726, NM(210), SITE(118149), t186727, uint32_t(3)); }); });
(void)({ const Value t186730 = P15_79116; ({ const Value t186731[] = {listed({leg3_79121}), f12918(get(o_79117, NM(258), SITE(118150)), K2_79107, z_79109), Value(w_79122)}; invoke(t186730, NM(210), SITE(118151), t186731, uint32_t(3)); }); });
(void)({ const Value t186732 = P15_79116; ({ const Value t186733[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79119))}), listed({Value(0.03), Value((2.2 + bob_79119))})})}), f12918(get(o_79117, NM(460), SITE(118152)), K2_79107, z_79109), Value(Jmax(2.0, (0.26 * m3_79113)))}; invoke(t186732, NM(210), SITE(118153), t186733, uint32_t(3)); }); });
(void)({ const Value t186734 = P15_79116; ({ const Value t186735[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79119))}), listed({Value(0.2), Value((1.86 + bob_79119))}), listed({Value(0.46), Value((1.84 + bob_79119))})})}), f12918(get(o_79117, NM(460), SITE(118154)), K2_79107, z_79109), Value(Jmax(1.1, (0.1 * m3_79113)))}; invoke(t186734, NM(210), SITE(118155), t186735, uint32_t(3)); }); });
(void)({ const Value t186736 = P15_79116; ({ const Value t186737[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79119))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t186738 = K2_79107; ({ const Value t186739[] = {get(K2_79107, NM(49), SITE(118156)), Value(0.6)}; invoke(t186738, NM(555), SITE(118157), t186739, uint32_t(2)); }); }), Value(0.7)}; invoke(t186736, NM(210), SITE(118158), t186737, uint32_t(3)); }); });
(void)({ const Value t186740 = P15_79116; ({ const Value t186741[] = {Value(0.05), Value((2.4 + bob_79119)), Value(0.125), f12918(get(o_79117, NM(284), SITE(118159)), K2_79107, z_79109)}; invoke(t186740, NM(349), SITE(118160), t186741, uint32_t(4)); }); });
(void)({ const Value t186742 = P15_79116; ({ const Value t186743[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79119))}), listed({Value((-0.08)), Value((2.47 + bob_79119))}), listed({Value((-0.06)), Value((2.66 + bob_79119))}), listed({Value(0.14), Value((2.66 + bob_79119))}), listed({Value(0.17), Value((2.47 + bob_79119))}), listed({Value(0.32), Value((2.45 + bob_79119))}), listed({Value(0.3), Value((2.42 + bob_79119))}), listed({Value((-0.18)), Value((2.42 + bob_79119))})}), f12918(({ Value t186744 = G.HATS2_2865; element(t186744, Jmod(num(seed2_79111), 4.0)); }), K2_79107, z_79109), Value((m3_79113 > 6.0))}; invoke(t186742, NM(562), SITE(118161), t186743, uint32_t(3)); }); });
(void)({ const Value t186745 = TX(241); set(c2_79120, NM(325), t186745, SITE(118162)); t186745; });
return undefined;
}
// function 91123
Value w12962(const Call& c) { (void)c;     const Value t187421 = listOf(c[0]); Value a2_79360 = element(t187421, 0.0); Value b_79361 = element(t187421, 1.0); 
return listed({add(a2_79360, Value((num(b_79361) * 0.2))), b_79361});
}
// greats 92014
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79683 = c[0]; Value t_79684 = c[1]; 
if (truthy(get(t_79684, NM(3285), SITE(118916)))) {
return get(t_79684, NM(3285), SITE(118917));
}
if (!equal(({ const Value t187994[] = {K2_79683, t_79684}; call(G.typeOf_2922, undefined, t187994, uint32_t(2)); }), TX(52))) {
return ({ const Value t187995 = Value(array()); set(t_79684, NM(3285), t187995, SITE(118918)); t187995; });
}
Value l_79685 = ({ const Value t187998 = ({ const Value t187996 = G.GREAT_2918; ({ const Value t187997[] = {Value(function(w13033, "", 2, {K2_79683, t_79684}, 2))}; invoke(t187996, NM(16), SITE(118919), t187997, uint32_t(1)); }); }); ({ const Value t187999[] = {Value(function(w13034, "", 2, {}, 2))}; invoke(t187998, NM(78), SITE(118920), t187999, uint32_t(1)); }); }); double room9_79686 = ({ double t188001 = (({ Value t188000 = get(t_79684, NM(101), SITE(118921)); (num(t188000) - num(get(t_79684, NM(103), SITE(118922)))); }) - 700.0); (t188001 / num(lengthOf(l_79685, SITE(118923)))); }); Value busy3_79687 = ({ const Value t188002 = get(K2_79683, NM(500), SITE(118924)); ({ const Value t188003[] = {get(t_79684, NM(103), SITE(118925)), get(t_79684, NM(101), SITE(118926)), TX(616)}; invoke(t188002, NM(100), SITE(118927), t188003, uint32_t(3)); }); });
return ({ const Value t188008 = ({ const Value t188006 = ({ const Value t188004 = l_79685; ({ const Value t188005[] = {Value(function(w13035, "", 2, {t_79684, Value(room9_79686), busy3_79687}, 2))}; invoke(t188004, NM(16), SITE(118928), t188005, uint32_t(1)); }); }); ({ const Value t188007[] = {Value(function(w13036, "", 3, {busy3_79687}, 2))}; invoke(t188006, NM(70), SITE(118929), t188007, uint32_t(1)); }); }); set(t_79684, NM(3285), t188008, SITE(118930)); t188008; });
}
// oldsawmill 94266
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80469 = c[0]; Value i_80470 = c[1]; Value T6_80471 = c[2]; 
Value P15_80472 = ({ const Value t189874[] = {K2_80469, T6_80471, made(SHAPE(272), {Value((less(({ const Value t189875 = T6_80471; ({ const Value t189876[] = {Value(1.0)}; invoke(t189875, NM(61), SITE(120085), t189876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189874, uint32_t(3)); });
(void)({ const Value t189877 = P15_80472; ({ const Value t189878[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t189877, NM(562), SITE(120086), t189878, uint32_t(2)); }); });
(void)({ const Value t189879 = P15_80472; ({ const Value t189880[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t189879, NM(215), SITE(120087), t189880, uint32_t(2)); }); });
(void)({ const Value t189881 = P15_80472; ({ const Value t189882[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t189881, NM(210), SITE(120088), t189882, uint32_t(3)); }); });
(void)({ const Value t189883 = P15_80472; ({ const Value t189884[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t189883, NM(476), SITE(120089), t189884, uint32_t(5)); }); });
(void)({ const Value t189885 = P15_80472; ({ const Value t189886[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t189885, NM(562), SITE(120090), t189886, uint32_t(2)); }); });
(void)({ const Value t189887 = P15_80472; ({ const Value t189888[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t189887, NM(476), SITE(120091), t189888, uint32_t(5)); }); });
(void)({ const Value t189889 = P15_80472; ({ const Value t189890[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t189889, NM(210), SITE(120092), t189890, uint32_t(3)); }); });
{ double e_80473 = 0.0;
for (; (e_80473 < 9.0); (e_80473 = (e_80473 + 1.0))) {
(void)({ const Value t189892 = P15_80472; ({ const Value t189893[] = {Value(({ double t189894 = ((-28.0) + (Jmod(e_80473, 5.0) * 1.5)); (t189894 + ((e_80473 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80473 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t189892, NM(349), SITE(120093), t189893, uint32_t(4)); }); });
} }
return undefined;
}
// shorehouses 94380
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80535 = c[0]; Value i_80536 = c[1]; Value T6_80537 = c[2]; 
Value o_80538 = ({ const Value t190047[] = {K2_80535, i_80536, T6_80537, Value(16.0)}; call(G.across_2699, undefined, t190047, uint32_t(4)); });
if (!truthy(o_80538)) {
return undefined;
}
Value P15_80539 = ({ const Value t190048[] = {K2_80535, get(o_80538, NM(790), SITE(120195)), made(SHAPE(963), {Value(Jmax(1.0, (0.9 / num(get(get(o_80538, NM(790), SITE(120196)), NM(302), SITE(120197))))))})}; call(G.kit3_2978, undefined, t190048, uint32_t(3)); });
{ double e_80540 = 0.0;
for (; (e_80540 < 13.0); (e_80540 = (e_80540 + 1.0))) {
(void)({ const Value t190050 = P15_80539; ({ const Value t190051[] = {Value(((-70.0) + (e_80540 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190052[] = {get(i_80536, NM(492), SITE(120198)), Value(e_80540), Value(8.0)}; call(G.hash_268, undefined, t190052, uint32_t(3)); }))))), TX(537), Value(e_80540)}; invoke(t190050, NM(574), SITE(120199), t190051, uint32_t(5)); }); });
} }
{ double e_80541 = 0.0;
for (; (e_80541 < 4.0); (e_80541 = (e_80541 + 1.0))) {
{
double a2_80542 = ({ double t190055 = ((-58.0) + (e_80541 * 32.0)); (t190055 + (8.0 * num(({ const Value t190054[] = {get(i_80536, NM(492), SITE(120200)), Value(e_80541)}; call(G.hash_268, undefined, t190054, uint32_t(2)); })))); }); double w_80543 = (13.0 + (6.0 * num(({ const Value t190056[] = {get(i_80536, NM(492), SITE(120201)), Value(e_80541), Value(1.0)}; call(G.hash_268, undefined, t190056, uint32_t(3)); })))); Value q2_80544 = ({ Value t190058 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190058, Jmod(num(({ double t190057 = e_80541; add(Value(t190057), get(i_80536, NM(492), SITE(120202))); })), 4.0)); });
(void)({ const Value t190059 = P15_80539; ({ const Value t190060[] = {Value(a2_80542), Value((-1.0)), Value(w_80543), Value(6.4), Value((w_80543 * 0.36)), q2_80544, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190059, NM(568), SITE(120203), t190060, uint32_t(8)); }); });
(void)({ const Value t190061 = P15_80539; ({ const Value t190062[] = {listed({listed({Value((a2_80542 + (w_80543 * 0.3))), Value(0.0)}), listed({Value((a2_80542 + (w_80543 * 0.3))), Value(6.0)}), listed({Value((a2_80542 + (w_80543 / 2.0))), Value((6.0 + (w_80543 * 0.2)))}), listed({Value((a2_80542 + (w_80543 * 0.7))), Value(6.0)}), listed({Value((a2_80542 + (w_80543 * 0.7))), Value(0.0)})}), ({ const Value t190063 = K2_80535; ({ const Value t190064[] = {({ const Value t190065 = K2_80535; ({ const Value t190066[] = {({ const Value t190067 = get(K2_80535, NM(207), SITE(120204)); ({ const Value t190068[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190067, NM(193), SITE(120205), t190068, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t190069 = get(K2_80535, NM(207), SITE(120206)); ({ const Value t190070[] = {({ const Value t190071[] = {get(i_80536, NM(492), SITE(120207)), Value(e_80541), Value(5.0)}; call(G.hash_268, undefined, t190071, uint32_t(3)); }), ({ const Value t190072[] = {get(i_80536, NM(492), SITE(120208)), Value(e_80541), Value(6.0)}; call(G.hash_268, undefined, t190072, uint32_t(3)); })}; invoke(t190069, NM(154), SITE(120209), t190070, uint32_t(2)); }); }))))}; invoke(t190065, NM(556), SITE(120210), t190066, uint32_t(3)); }); })}; invoke(t190063, NM(555), SITE(120211), t190064, uint32_t(1)); }); })}; invoke(t190061, NM(562), SITE(120212), t190062, uint32_t(2)); }); });
(void)({ const Value t190073 = P15_80539; ({ const Value t190074[] = {Value((a2_80542 + (w_80543 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190073, NM(476), SITE(120213), t190074, uint32_t(5)); }); });
(void)({ const Value t190075 = P15_80539; ({ const Value t190076[] = {Value(((a2_80542 + (w_80543 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190075, NM(476), SITE(120214), t190076, uint32_t(5)); }); });
}
} }
(void)({ const Value t190077[] = {K2_80535, P15_80539, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t190077, uint32_t(6)); });
return undefined;
}
// mudspires 94618
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80691 = c[0]; Value i_80692 = c[1]; Value T6_80693 = c[2]; 
Value P15_80694 = ({ const Value t190476[] = {K2_80691, T6_80693}; call(G.kit3_2978, undefined, t190476, uint32_t(2)); }); Value s2_80695 = get(i_80692, NM(492), SITE(120415));
for (Walk t190477(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t190477.next();) { const Value t190478 = listOf(t190477.now()); Value a2_80696 = element(t190478, 0.0); Value h4_80697 = element(t190478, 1.0); Value w_80698 = element(t190478, 2.0); Value e_80699 = element(t190478, 3.0);
{
Value l_80700 = listed({listed({Value((num(a2_80696) - (num(w_80698) * 0.72))), Value((-2.0))})}); Value c2_80701 = get(K2_80691, NM(186), SITE(120416)); double n3_80702 = 7.0; double q0_80703 = (((num(({ const Value t190479[] = {s2_80695, e_80699}; call(G.hash_268, undefined, t190479, uint32_t(2)); })) - 0.5) * 0.2) * num(w_80698));
{ double q2_80705 = 0.0;
for (; (q2_80705 <= n3_80702); (q2_80705 = (q2_80705 + 1.0))) {
(void)({ const Value t190481 = l_80700; ({ const Value t190482[] = {listed({Value(({ Value t190485 = add(a2_80696, Value(((q0_80703 * q2_80705) / n3_80702))); (num(t190485) - ({ double t190484 = (num(w_80698) * (0.62 - (0.55 * Jpow((q2_80705 / n3_80702), 1.25)))); (t190484 * (0.93 + (0.16 * num(({ const Value t190483[] = {s2_80695, e_80699, Value(q2_80705)}; call(G.hash_268, undefined, t190483, uint32_t(3)); }))))); })); })), Value((num(h4_80697) * (q2_80705 / n3_80702)))})}; invoke(t190481, NM(2), SITE(120417), t190482, uint32_t(1)); }); });
} }
{ double q2_80706 = n3_80702;
for (; (q2_80706 >= 0.0); (q2_80706 = (q2_80706 - 1.0))) {
(void)({ const Value t190487 = l_80700; ({ const Value t190488[] = {listed({({ Value t190491 = add(a2_80696, Value(((q0_80703 * q2_80706) / n3_80702))); add(t190491, Value(({ double t190490 = (num(w_80698) * (0.62 - (0.55 * Jpow((q2_80706 / n3_80702), 1.25)))); (t190490 * (0.93 + (0.16 * num(({ const Value t190489[] = {s2_80695, e_80699, Value((q2_80706 + 20.0))}; call(G.hash_268, undefined, t190489, uint32_t(3)); }))))); }))); }), Value(({ double t190493 = (num(h4_80697) * (q2_80706 / n3_80702)); (t190493 * (0.97 + (0.05 * num(({ const Value t190492[] = {s2_80695, Value(q2_80706)}; call(G.hash_268, undefined, t190492, uint32_t(2)); }))))); }))})}; invoke(t190487, NM(2), SITE(120418), t190488, uint32_t(1)); }); });
} }
(void)({ const Value t190494 = l_80700; ({ const Value t190495[] = {listed({add(a2_80696, Value((num(w_80698) * 0.72))), Value((-2.0))})}; invoke(t190494, NM(2), SITE(120419), t190495, uint32_t(1)); }); });
(void)({ const Value t190496 = P15_80694; ({ const Value t190497[] = {l_80700, ({ const Value t190498 = K2_80691; ({ const Value t190499[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t190498, NM(584), SITE(120420), t190499, uint32_t(2)); }); })}; invoke(t190496, NM(562), SITE(120421), t190497, uint32_t(2)); }); });
(void)({ const Value t190500 = c2_80701; invoke(t190500, NM(35), SITE(120422), nullptr, uint32_t(0)); });
(void)({ const Value t190501 = P15_80694; ({ const Value t190502[] = {l_80700}; invoke(t190501, NM(314), SITE(120423), t190502, uint32_t(1)); }); });
(void)({ const Value t190503 = c2_80701; invoke(t190503, NM(121), SITE(120424), nullptr, uint32_t(0)); });
{ double q2_80707 = 0.0;
for (; (q2_80707 < 5.0); (q2_80707 = (q2_80707 + 1.0))) {
{
double y_80708 = (num(h4_80697) * ({ double t190506 = (q2_80707 * 0.19); (t190506 + (0.07 * num(({ const Value t190505[] = {s2_80695, Value(q2_80707)}; call(G.hash_268, undefined, t190505, uint32_t(2)); })))); })); double y2_80709 = (y_80708 + (num(h4_80697) * (0.04 + (0.07 * num(({ const Value t190507[] = {s2_80695, e_80699, Value((q2_80707 + 40.0))}; call(G.hash_268, undefined, t190507, uint32_t(3)); }))))));
(void)({ const Value t190508 = P15_80694; ({ const Value t190509[] = {listed({listed({Value((num(a2_80696) - num(w_80698))), Value(y_80708)}), listed({Value((num(a2_80696) - (num(w_80698) * 0.2))), Value((y_80708 + 0.3))}), listed({add(a2_80696, Value((num(w_80698) * 0.3))), Value((y_80708 - 0.2))}), listed({add(a2_80696, w_80698), Value((y_80708 + 0.2))}), listed({add(a2_80696, w_80698), Value(y2_80709)}), listed({a2_80696, Value((y2_80709 + 0.4))}), listed({Value((num(a2_80696) - num(w_80698))), Value(y2_80709)})}), ({ const Value t190510 = K2_80691; ({ const Value t190511[] = {({ const Value t190512 = get(K2_80691, NM(207), SITE(120425)); ({ const Value t190513[] = {({ Value t190514 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t190514, double(i32(num(add(Value(q2_80707), e_80699))) & i32(3.0))); })}; invoke(t190512, NM(193), SITE(120426), t190513, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_80691, NM(207), SITE(120427)), NM(576), SITE(120428)))))))}; invoke(t190510, NM(555), SITE(120429), t190511, uint32_t(2)); }); }), Value(false)}; invoke(t190508, NM(562), SITE(120430), t190509, uint32_t(3)); }); });
}
} }
(void)({ const Value t190515 = P15_80694; ({ const Value t190516[] = {listed({listed({add(add(a2_80696, Value((num(w_80698) * 0.06))), Value(q0_80703)), Value((num(h4_80697) * 1.1))}), listed({add(a2_80696, w_80698), Value((num(h4_80697) * 1.1))}), listed({add(a2_80696, w_80698), Value((-2.0))}), listed({add(a2_80696, Value((num(w_80698) * 0.16))), Value((-2.0))}), listed({add(a2_80696, Value((num(w_80698) * 0.22))), Value((num(h4_80697) * 0.3))})}), Value(0.15)}; invoke(t190515, NM(215), SITE(120431), t190516, uint32_t(2)); }); });
(void)({ const Value t190517 = c2_80701; invoke(t190517, NM(40), SITE(120432), nullptr, uint32_t(0)); });
Value p_80704 = Value(array());
{ double q2_80710 = 0.0;
for (; (q2_80710 < 6.0); (q2_80710 = (q2_80710 + 1.0))) {
{
double u_80711 = ({ double t190520 = ((q2_80710 - 2.5) / 3.0); (t190520 + (0.2 * (num(({ const Value t190519[] = {s2_80695, e_80699, Value((q2_80710 + 60.0))}; call(G.hash_268, undefined, t190519, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t190521 = p_80704; ({ const Value t190522[] = {listed({listed({({ Value t190523 = add(a2_80696, Value(q0_80703)); add(t190523, Value(((u_80711 * num(w_80698)) * 0.06))); }), Value((num(h4_80697) * 0.88))}), listed({({ Value t190524 = add(a2_80696, Value((q0_80703 * 0.5))); add(t190524, Value(((u_80711 * num(w_80698)) * 0.32))); }), Value((num(h4_80697) * 0.44))}), listed({add(a2_80696, Value(((u_80711 * num(w_80698)) * 0.55))), Value(0.0)})})}; invoke(t190521, NM(2), SITE(120433), t190522, uint32_t(1)); }); });
}
} }
(void)({ const Value t190525 = P15_80694; ({ const Value t190526[] = {p_80704, ({ const Value t190527 = K2_80691; ({ const Value t190528[] = {get(get(K2_80691, NM(207), SITE(120434)), NM(104), SITE(120435)), Value(0.24)}; invoke(t190527, NM(555), SITE(120436), t190528, uint32_t(2)); }); }), Value(0.8)}; invoke(t190525, NM(210), SITE(120437), t190526, uint32_t(3)); }); });
if ((equal(e_80699, Value(2.0)) || equal(e_80699, Value(1.0)))) {
(void)({ const Value t190529[] = {K2_80691, P15_80694, add(a2_80696, Value(q0_80703)), Value((num(h4_80697) - 0.5)), Value((num(w_80698) * 0.16)), Value((num(h4_80697) * 0.1)), add(s2_80695, e_80699), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2989, undefined, t190529, uint32_t(8)); });
}
}
}
return undefined;
}
// bouldering 95084
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81027 = c[0]; Value q2_81028 = c[1]; Value T6_81029 = c[2]; 
Value P15_81030 = f477(K2_81027, T6_81029, undefined);
(void)({ const Value t191334[] = {P15_81030, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81028, NM(495), SITE(120996))}; call(G.rockOf_3015, undefined, t191334, uint32_t(6)); });
(void)({ const Value t191335 = P15_81030; ({ const Value t191336[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t191335, NM(476), SITE(120997), t191336, uint32_t(5)); }); });
double u_81031 = (0.5 - (0.5 * std::cos(num(({ double t191337 = (num(get(K2_81027, NM(502), SITE(120998))) * 0.25); add(Value(t191337), get(q2_81028, NM(495), SITE(120999))); }))))); double b_81032 = (0.4 + (2.0 * u_81031));
(void)({ const Value t191338[] = {K2_81027, get(q2_81028, NM(493), SITE(121000)), ({ const Value t191339 = P15_81030; ({ const Value t191340[] = {Value(((-2.9) + (0.1 * std::fabs((b_81032 - 1.2)))))}; invoke(t191339, NM(477), SITE(121001), t191340, uint32_t(1)); }); }), ({ const Value t191341 = P15_81030; ({ const Value t191342[] = {Value((b_81032 - 0.2))}; invoke(t191341, NM(560), SITE(121002), t191342, uint32_t(1)); }); }), Value(((num(get(q2_81028, NM(495), SITE(121003))) * 3.0) + 7.0)), made(SHAPE(1963), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1704), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81027, NM(502), SITE(121004))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3005, undefined, t191338, uint32_t(6)); });
(void)({ const Value t191343[] = {K2_81027, q2_81028, Value((-4.6)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.one7_3004, undefined, t191343, uint32_t(4)); });
(void)({ const Value t191344[] = {K2_81027, q2_81028, Value(3.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191344, uint32_t(5)); });
return undefined;
}
// prospector 95827
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81470 = c[0]; Value q2_81471 = c[1]; Value T6_81472 = c[2]; 
Value P15_81473 = f477(K2_81470, T6_81472, undefined);
(void)({ const Value t192411[] = {P15_81473, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3013, undefined, t192411, uint32_t(5)); });
(void)({ const Value t192412[] = {K2_81470, P15_81473, Value((-4.6)), Value(1.4), get(q2_81471, NM(495), SITE(121644))}; call(G.creek_3007, undefined, t192412, uint32_t(5)); });
(void)({ const Value t192413[] = {K2_81470, q2_81471, Value((-0.3)), made(SHAPE(2003), {TX(1235), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3006, undefined, t192413, uint32_t(4)); });
(void)({ const Value t192414 = P15_81473; ({ const Value t192415[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t192414, NM(562), SITE(121645), t192415, uint32_t(2)); }); });
(void)({ const Value t192416 = K2_81470; ({ const Value t192417[] = {TX(1218), add(get(q2_81471, NM(103), SITE(121646)), Value(2.4)), get(q2_81471, NM(493), SITE(121647)), made(SHAPE(2004), {Value(1.0), TX(12954), Value(0.3), get(K2_81470, NM(502), SITE(121648))})}; invoke(t192416, NM(1152), SITE(121649), t192417, uint32_t(4)); }); });
(void)({ const Value t192418 = P15_81473; ({ const Value t192419[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t192418, NM(476), SITE(121650), t192419, uint32_t(5)); }); });
(void)({ const Value t192420 = P15_81473; ({ const Value t192421[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81473, NM(190), SITE(121651)), Value(1.0)}; invoke(t192420, NM(210), SITE(121652), t192421, uint32_t(3)); }); });
return undefined;
}
// jacaranda 97654
Value w13544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194454[] = {Value(5.0), Value(function(w13545, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194454, uint32_t(2)); });
}
// piles 97989
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82552 = c[0]; Value P15_82553 = c[1]; Value x_82554 = c[2]; Value y_82555 = c[3]; Value w_82556 = c[4]; Value n3_82557 = c[5]; Value t194655 = c[6]; if (t194655.undef()) t194655 = Value(0.075); Value k_82558 = t194655; 
double s2_82559 = (num(w_82556) / num(n3_82557));
{ double e_82560 = 0.0;
for (; less(Value(e_82560), n3_82557, 0); (e_82560 = (e_82560 + 1.0))) {
{
Value col_82561 = ({ const Value t194657 = T6_82552; ({ const Value t194658[] = {({ Value t194661 = G.FRUIT2_3109; element(t194661, double(i32((num(({ const Value t194659 = T6_82552; ({ const Value t194660[] = {Value((70.0 + e_82560))}; invoke(t194659, NM(61), SITE(122884), t194660, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t194657, NM(204), SITE(122885), t194658, uint32_t(1)); }); }); Value a2_82562 = add(x_82554, Value((s2_82559 * (e_82560 + 0.5))));
for (Walk t194662(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t194662.next();) { const Value t194663 = listOf(t194662.now()); Value u_82563 = element(t194663, 0.0); Value v_82564 = element(t194663, 1.0);
(void)({ const Value t194664 = P15_82553; ({ const Value t194665[] = {add(a2_82562, Value(((num(u_82563) * num(k_82558)) * 1.7))), ({ Value t194666 = add(y_82555, k_82558); add(t194666, Value(((num(v_82564) * num(k_82558)) * 1.6))); }), k_82558, col_82561, Value(less(get(P15_82553, NM(302), SITE(122886)), Value(9.0), 1))}; invoke(t194664, NM(349), SITE(122887), t194665, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// pupils 98194
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82764 = c[0]; Value q2_82765 = c[1]; Value T6_82766 = c[2]; 
const Value t195035 = listOf(({ const Value t195034[] = {K2_82764, q2_82765, T6_82766, Value(40.0), Value(1.1)}; call(G.walkOf_3105, undefined, t195034, uint32_t(5)); })); Value X_82767 = element(t195035, 0.0); Value dir_82768 = element(t195035, 1.0); Value walk6_82769 = element(t195035, 2.0); Value col_82770 = ({ Value t195038 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1008), TX(13050)})}); element(t195038, double(i32((num(({ const Value t195036 = T6_82766; ({ const Value t195037[] = {Value(3.0)}; invoke(t195036, NM(61), SITE(123115), t195037, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_82771 = ({ const Value t195039[] = {T6_82766, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t195039, uint32_t(4)); });
{ double j_82772 = 0.0;
for (; less(Value(j_82772), n3_82771, 0); (j_82772 = (j_82772 + 1.0))) {
(void)({ const Value t195041 = K2_82764; ({ const Value t195042[] = {Value((num(X_82767) - (num(dir_82768) * ({ double t195044 = (j_82772 * 0.95); (t195044 + (({ double t195043 = j_82772; (t195043 == (num(n3_82771) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_82764, NM(502), SITE(123116))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195045 = get(q2_82765, NM(493), SITE(123117)); add(t195045, Value((0.5 * Jmod(j_82772, 3.0)))); })) - 0.4)), ({ Obj* t195046 = object(8); copyInto(t195046, ({ const Value t195047 = K2_82764; ({ const Value t195048[] = {({ Value t195049 = get(q2_82765, NM(495), SITE(123118)); add(t195049, Value(j_82772)); })}; invoke(t195047, NM(631), SITE(123119), t195048, uint32_t(1)); }); })); t195046->put(NM(460), element(col_82770, 0.0)); t195046->put(NM(258), element(col_82770, 1.0)); t195046->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195050 = T6_82766; ({ const Value t195051[] = {Value((10.0 + j_82772))}; invoke(t195050, NM(61), SITE(123120), t195051, uint32_t(1)); }); })))))); t195046->put(NM(370), dir_82768); t195046->put(NM(496), Value(({ double t195052 = (num(walk6_82769) * 1.35); (t195052 + (j_82772 * 2.0)); }))); t195046->put(NM(84), (truthy(double(i32(j_82772) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))); t195046->put(NM(510), TX(13051)); Value{t195046}; })}; invoke(t195041, NM(505), SITE(123121), t195042, uint32_t(3)); }); });
} }
return undefined;
}
// tea 99052
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83337 = c[0]; Value i_83338 = c[1]; Value T6_83339 = c[2]; 
const Value t196919 = K2_83337; needObject(t196919); Value c2_83340 = get(t196919, NM(186), SITE(124402)); Value PX_83341 = get(t196919, NM(592), SITE(124403)); Value PY_83342 = get(t196919, NM(593), SITE(124404)); Value L5_83343 = get(t196919, NM(207), SITE(124405)); Value m3_83344 = get(T6_83339, NM(302), SITE(124406)); double W9_83345 = 70.0; Value y02_83346 = ({ const Value t196920 = get(K2_83337, NM(104), SITE(124407)); ({ const Value t196921[] = {get(i_83338, NM(103), SITE(124408)), get(i_83338, NM(493), SITE(124409))}; invoke(t196920, NM(81), SITE(124410), t196921, uint32_t(2)); }); });
if (!truthy(({ const Value t196922[] = {K2_83337, i_83338, Value((-90.0)), Value(90.0)}; call(G.wide2_3118, undefined, t196922, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196923 = c2_83340; invoke(t196923, NM(119), SITE(124411), nullptr, uint32_t(0)); });
{ double e_83347 = 0.0;
for (; (e_83347 <= 24.0); (e_83347 = (e_83347 + 1.0))) {
{
double a2_83348 = (((e_83347 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196925 = c2_83340; const Value t196926 = element(t196925, (truthy(e_83347) ? TX(257) : TX(258))); ({ const Value t196927[] = {({ Value t196928 = get(T6_83339, NM(477), SITE(124412)); add(t196928, Value(((a2_83348 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196932 = ({ const Value t196929[] = {({ const Value t196930 = get(K2_83337, NM(104), SITE(124413)); ({ const Value t196931[] = {add(get(i_83338, NM(103), SITE(124414)), Value((a2_83348 * W9_83345))), get(i_83338, NM(493), SITE(124415))}; invoke(t196930, NM(81), SITE(124416), t196931, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124417))}; call(PY_83342, undefined, t196929, uint32_t(2)); }); (num(t196932) - ((13.0 * (1.0 - (a2_83348 * a2_83348))) * num(m3_83344))); }))}; call(t196926, t196925, t196927, uint32_t(2)); }); });
}
} }
{ double e_83349 = 24.0;
for (; (e_83349 >= 0.0); (e_83349 = (e_83349 - 1.0))) {
{
double a2_83350 = (((e_83349 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196934 = c2_83340; ({ const Value t196935[] = {({ Value t196936 = get(T6_83339, NM(477), SITE(124418)); add(t196936, Value(((a2_83350 * W9_83345) * num(m3_83344)))); }), ({ Value t196940 = ({ const Value t196937[] = {({ const Value t196938 = get(K2_83337, NM(104), SITE(124419)); ({ const Value t196939[] = {add(get(i_83338, NM(103), SITE(124420)), Value((a2_83350 * W9_83345))), get(i_83338, NM(493), SITE(124421))}; invoke(t196938, NM(81), SITE(124422), t196939, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124423))}; call(PY_83342, undefined, t196937, uint32_t(2)); }); add(t196940, Value((3.0 * num(m3_83344)))); })}; invoke(t196934, NM(276), SITE(124424), t196935, uint32_t(2)); }); });
}
} }
(void)({ const Value t196941 = c2_83340; invoke(t196941, NM(277), SITE(124425), nullptr, uint32_t(0)); });
(void)({ const Value t196944 = ({ const Value t196942 = T6_83339; ({ const Value t196943[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t196942, NM(559), SITE(124426), t196943, uint32_t(1)); }); }); set(c2_83340, NM(27), t196944, SITE(124427)); t196944; });
(void)({ const Value t196945 = c2_83340; invoke(t196945, NM(204), SITE(124428), nullptr, uint32_t(0)); });
(void)({ const Value t196946 = c2_83340; invoke(t196946, NM(35), SITE(124429), nullptr, uint32_t(0)); });
(void)({ const Value t196947 = c2_83340; invoke(t196947, NM(121), SITE(124430), nullptr, uint32_t(0)); });
(void)({ const Value t196950 = ({ const Value t196948 = K2_83337; ({ const Value t196949[] = {G.BLACK10_3087, Value(0.22)}; invoke(t196948, NM(555), SITE(124431), t196949, uint32_t(2)); }); }); set(c2_83340, NM(289), t196950, SITE(124432)); t196950; });
(void)({ const double t196951 = Jmax(0.7, (0.5 * num(m3_83344))); set(c2_83340, NM(290), Value(t196951), SITE(124433)); t196951; });
(void)({ const Value t196952 = c2_83340; invoke(t196952, NM(119), SITE(124434), nullptr, uint32_t(0)); });
{ double r4_83351 = 0.0;
for (; (r4_83351 < 9.0); (r4_83351 = (r4_83351 + 1.0))) {
{ double e_83352 = 0.0;
for (; (e_83352 <= 24.0); (e_83352 = (e_83352 + 1.0))) {
{
double a2_83353 = (((e_83352 / 24.0) * 2.0) - 1.0); double h4_83354 = (((13.0 * (1.0 - (a2_83353 * a2_83353))) * (1.0 - (r4_83351 / 9.0))) - 1.0);
(void)({ const Value t196955 = c2_83340; const Value t196956 = element(t196955, (truthy(e_83352) ? TX(257) : TX(258))); ({ const Value t196957[] = {({ Value t196958 = get(T6_83339, NM(477), SITE(124435)); add(t196958, Value(((a2_83353 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196962 = ({ const Value t196959[] = {({ const Value t196960 = get(K2_83337, NM(104), SITE(124436)); ({ const Value t196961[] = {add(get(i_83338, NM(103), SITE(124437)), Value((a2_83353 * W9_83345))), get(i_83338, NM(493), SITE(124438))}; invoke(t196960, NM(81), SITE(124439), t196961, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124440))}; call(PY_83342, undefined, t196959, uint32_t(2)); }); (num(t196962) - (h4_83354 * num(m3_83344))); }))}; call(t196956, t196955, t196957, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t196963 = c2_83340; invoke(t196963, NM(291), SITE(124441), nullptr, uint32_t(0)); });
(void)({ const Value t196964 = c2_83340; invoke(t196964, NM(40), SITE(124442), nullptr, uint32_t(0)); });
(void)({ listed({L5_83343, y02_83346}); undefined; });
(void)({ const Value t196965[] = {K2_83337, ({ const Value t196966[] = {K2_83337, get(i_83338, NM(492), SITE(124443)), Value(0.8)}; call(G.day10_3080, undefined, t196966, uint32_t(3)); }), Value(function(w13741, "", 0, {K2_83337, T6_83339, Value(W9_83345), m3_83344, PY_83342, i_83338}, 2))}; call(G.show_3082, undefined, t196965, uint32_t(3)); });
return undefined;
}
// look2 99681
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value i_83525 = c[0]; 
return ({ const Value t197503[] = {TX(493), i_83525}; call(G.kindOf2_1303, undefined, t197503, uint32_t(2)); });
}
// onStreet 99830
Value w13781(const Call& c) { (void)c;     Value g_83609 = c[0]; Value t197813 = c[1]; if (t197813.undef()) t197813 = Value(12.0); Value w_83610 = t197813; Value t197814 = c[2]; if (t197814.undef()) t197814 = Value(false); Value always_83611 = t197814; Value t197815 = c[3]; if (t197815.undef()) t197815 = null; Value heap5_83612 = t197815; 
return Value(function(w13782, "", 3, {heap5_83612, w_83610, g_83609, always_83611}, 2));
}
// pot2 100213
Value f13845(double x_83796, double y_83797, double w_83798, Value q2_83799, Value P15_83792, Value mat5_83793) { 
return ({ const Value t198344 = P15_83792; ({ const Value t198345[] = {listed({listed({Value((x_83796 - (w_83798 * 0.24))), Value(y_83797)}), listed({Value((x_83796 - (w_83798 * 0.5))), Value((y_83797 + (w_83798 * 0.36)))}), listed({Value((x_83796 - (w_83798 * 0.36))), Value((y_83797 + (w_83798 * 0.74)))}), listed({Value((x_83796 - (w_83798 * 0.2))), Value((y_83797 + (w_83798 * 0.84)))}), listed({Value((x_83796 - (w_83798 * 0.27))), Value((y_83797 + (w_83798 * 0.95)))}), listed({Value((x_83796 + (w_83798 * 0.27))), Value((y_83797 + (w_83798 * 0.95)))}), listed({Value((x_83796 + (w_83798 * 0.2))), Value((y_83797 + (w_83798 * 0.84)))}), listed({Value((x_83796 + (w_83798 * 0.36))), Value((y_83797 + (w_83798 * 0.74)))}), listed({Value((x_83796 + (w_83798 * 0.5))), Value((y_83797 + (w_83798 * 0.36)))}), listed({Value((x_83796 + (w_83798 * 0.24))), Value(y_83797)})}), ({ const Value t198346[] = {q2_83799}; call(mat5_83793, undefined, t198346, uint32_t(1)); })}; invoke(t198344, NM(562), SITE(125293), t198345, uint32_t(2)); }); });
}
// mats 100328
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83845 = c[0]; 
const Value t198496 = S44_83845; needObject(t198496); Value P15_83846 = get(t198496, NM(876), SITE(125372)); Value mat5_83847 = get(t198496, NM(559), SITE(125373));
{ double e_83848 = 0.0;
for (; (e_83848 < 5.0); (e_83848 = (e_83848 + 1.0))) {
{
double x_83849 = ((-1.8) + (e_83848 * 0.5)); double h4_83850 = (1.5 + (0.3 * num(({ const Value t198498 = S44_83845; ({ const Value t198499[] = {Value((10.0 + e_83848))}; invoke(t198498, NM(61), SITE(125374), t198499, uint32_t(1)); }); }))));
(void)({ const Value t198500 = P15_83846; ({ const Value t198501[] = {listed({listed({Value((x_83849 - 0.17)), Value(0.0)}), listed({Value((x_83849 - 0.13)), Value(h4_83850)}), listed({Value((x_83849 + 0.15)), Value(h4_83850)}), listed({Value((x_83849 + 0.19)), Value(0.0)})}), ({ const Value t198502[] = {({ Value t198504 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t198504, Jmod(num(({ double t198503 = e_83848; add(Value(t198503), get(S44_83845, NM(495), SITE(125375))); })), 4.0)); })}; call(mat5_83847, undefined, t198502, uint32_t(1)); })}; invoke(t198500, NM(562), SITE(125376), t198501, uint32_t(2)); }); });
}
} }
(void)({ const Value t198505 = S44_83845; ({ const Value t198506[] = {Value(function(w13860, "", 0, {P15_83846, mat5_83847, S44_83845}, 2))}; invoke(t198505, NM(233), SITE(125377), t198506, uint32_t(1)); }); });
(void)({ const Value t198507[] = {S44_83845, Value(0.4)}; call(G.seller_3152, undefined, t198507, uint32_t(2)); });
(void)({ const Value t198508[] = {S44_83845, listed({Value(3.0)})}; call(G.buyers_3153, undefined, t198508, uint32_t(2)); });
return undefined;
}
// heads 100904
Value w13952(const Call& c) { (void)c;     Value l_84239 = c[0]; 
return ({ const Value t199240 = ({ const Value t199238 = l_84239; ({ const Value t199239[] = {Value(function(w13953, "", 1, {}, 2))}; invoke(t199238, NM(16), SITE(125688), t199239, uint32_t(1)); }); }); ({ const Value t199241[] = {TX(2)}; invoke(t199240, NM(17), SITE(125689), t199241, uint32_t(1)); }); });
}
// function 101108
Value w13956(const Call& c) { Globals& G = *now_; (void)c;     Value o_84258 = c[0]; Value k_84259 = c[1]; 
return ({ ({ const Value t199286 = ({ const Value t199285[] = {Value(G.ST_3214)}; construct(global(NM(205), SITE(125738)), t199285, uint32_t(1)); }); put(o_84258, k_84259, t199286); t199286; }); (o_84258); });
}
// basketwomen 102757
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85180 = c[0]; Value q2_85181 = c[1]; Value T6_85182 = c[2]; 
bool java_85183 = equal(({ const Value t201970[] = {get(K2_85180, NM(500), SITE(127547)), get(q2_85181, NM(103), SITE(127548))}; call(G.peopleAt_991, undefined, t201970, uint32_t(2)); }), TX(1294)); double n3_85184 = (2.0 + double(i32((num(({ const Value t201971 = T6_85182; ({ const Value t201972[] = {Value(1.0)}; invoke(t201971, NM(61), SITE(127549), t201972, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85185 = (less(({ const Value t201973 = T6_85182; ({ const Value t201974[] = {Value(2.0)}; invoke(t201973, NM(61), SITE(127550), t201974, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85186 = (Jmod(num(({ Value t201977 = get(K2_85180, NM(502), SITE(127551)); add(t201977, Value((num(({ const Value t201975 = T6_85182; ({ const Value t201976[] = {Value(3.0)}; invoke(t201975, NM(61), SITE(127552), t201976, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85187 = 0.0;
for (; (j_85187 < n3_85184); (j_85187 = (j_85187 + 1.0))) {
{
Value X_85188 = ({ Value t201979 = get(q2_85181, NM(103), SITE(127553)); add(t201979, Value((dir_85185 * (u_85186 - (j_85187 * 1.7))))); }); double k_85189 = ((j_85187 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t201980 = K2_85180; ({ const Value t201981[] = {X_85188, get(q2_85181, NM(493), SITE(127554)), ({ Obj* t201982 = object(6); copyInto(t201982, ({ const Value t201983 = K2_85180; ({ const Value t201984[] = {({ Value t201985 = get(q2_85181, NM(495), SITE(127555)); add(t201985, Value(j_85187)); })}; invoke(t201983, NM(631), SITE(127556), t201984, uint32_t(1)); }); })); t201982->put(NM(460), ({ Value t201986 = (java_85183 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t201986, Jmod(j_85187, 3.0)); })); t201982->put(NM(258), TX(13166)); t201982->put(NM(496), Value(((u_85186 * 4.0) + j_85187))); t201982->put(NM(370), Value(dir_85185)); t201982->put(NM(152), Value(k_85189)); Value{t201982}; })}; invoke(t201980, NM(505), SITE(127557), t201981, uint32_t(3)); }); });
const Value t201988 = listOf(({ const Value t201987[] = {K2_85180, X_85188, get(q2_85181, NM(493), SITE(127558))}; call(G.foot4_3225, undefined, t201987, uint32_t(3)); })); Value x_85190 = element(t201988, 0.0); Value y_85191 = element(t201988, 1.0); Value m3_85192 = element(t201988, 2.0); Value P15_85193 = ({ const Value t201989[] = {K2_85180, x_85190, y_85191, Value((num(m3_85192) * k_85189)), get(T6_85182, NM(190), SITE(127559)), Value(dir_85185)}; call(G.pen5_3174, undefined, t201989, uint32_t(6)); }); Value f3_85194 = get(T6_85182, NM(204), SITE(127560));
if (less(m3_85192, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201990 = P15_85193; ({ const Value t201991[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t201992[] = {(java_85183 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85194, undefined, t201992, uint32_t(1)); })}; invoke(t201990, NM(562), SITE(127561), t201991, uint32_t(2)); }); });
if (!java_85183) {
(void)({ const Value t201993 = P15_85193; ({ const Value t201994[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t201995[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85194, undefined, t201995, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85192))))}; invoke(t201993, NM(210), SITE(127562), t201994, uint32_t(3)); }); });
}
(void)({ const Value t201996 = P15_85193; ({ const Value t201997[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t201998[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85194, undefined, t201998, uint32_t(1)); })}; invoke(t201996, NM(562), SITE(127563), t201997, uint32_t(2)); }); });
(void)({ const Value t201999 = P15_85193; ({ const Value t202000[] = {({ const Value t202001[] = {({ Value t202002 = get(q2_85181, NM(495), SITE(127564)); add(t202002, Value(j_85187)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202001, uint32_t(7)); }), ({ const Value t202003[] = {(truthy(double(i32(j_85187) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85194, undefined, t202003, uint32_t(1)); })}; invoke(t201999, NM(562), SITE(127565), t202000, uint32_t(2)); }); });
(void)({ const Value t202004 = P15_85193; ({ const Value t202005[] = {(java_85183 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202006[] = {(java_85183 ? ({ Value t202007 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202007, Jmod(j_85187, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85194, undefined, t202006, uint32_t(1)); })}; invoke(t202004, NM(562), SITE(127566), t202005, uint32_t(2)); }); });
}
} }
return undefined;
}
// groves2 103335
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value X_85409 = c[0]; Value z_85410 = c[1]; Value base11_85411 = c[2]; Value k_85412 = c[3]; Value sd_85413 = c[4]; 
double n3_85414 = ({ double t202547 = (num(({ const Value t202545[] = {sd_85413, k_85412, Value((num(X_85409) / ((num(z_85410) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t202545, uint32_t(3)); })) * 0.65); (t202547 + (num(({ const Value t202546[] = {sd_85413, add(k_85412, Value(40.0)), Value((num(X_85409) / ((num(z_85410) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t202546, uint32_t(3)); })) * 0.35)); }); double off3_85415 = Jmax(0.0, (num(z_85410) - 46.0)); double r4_85416 = (1.06 - Jhypot(num(({ const Value t202548[] = {sd_85413, add(k_85412, Value(100.0)), Value((num(X_85409) / ((num(z_85410) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t202548, uint32_t(3)); })), 0.18));
return Value(({ double t202549 = ((num(base11_85411) - 0.6) + ((Jmin(off3_85415, 1500.0) * 0.045) * (0.3 + n3_85414))); (t202549 + (less(z_85410, Value(2500.0), 0) ? 0.0 : ((((less(z_85410, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85416) * r4_85416) + (60.0 * n3_85414)))); }));
}
// woolstore 106193
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86844 = c[0]; Value i_86845 = c[1]; Value T6_86846 = c[2]; 
Value P15_86847 = ({ const Value t206825[] = {K2_86844, T6_86846, ({ const Value t206826[] = {T6_86846}; call(G.flip2_3293, undefined, t206826, uint32_t(1)); })}; call(G.P02_3290, undefined, t206825, uint32_t(3)); }); const Value t206827 = T6_86846; needObject(t206827); Value r4_86848 = get(t206827, NM(61), SITE(130428));
(void)({ const Value t206828 = P15_86847; ({ const Value t206829[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t206830 = T6_86846; ({ const Value t206831[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t206830, NM(559), SITE(130429), t206831, uint32_t(1)); }); })}; invoke(t206828, NM(476), SITE(130430), t206829, uint32_t(5)); }); });
(void)({ const Value t206832 = P15_86847; ({ const Value t206833[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t206834 = T6_86846; ({ const Value t206835[] = {({ Value t206837 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t206837, double(i32((num(({ const Value t206836[] = {Value(1.0)}; call(r4_86848, undefined, t206836, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206834, NM(559), SITE(130431), t206835, uint32_t(1)); }); })}; invoke(t206832, NM(562), SITE(130432), t206833, uint32_t(2)); }); });
(void)({ const Value t206838 = P15_86847; ({ const Value t206839[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t206840[] = {K2_86844, Value(0.5)}; call(G.shade8_3292, undefined, t206840, uint32_t(2)); })}; invoke(t206838, NM(476), SITE(130433), t206839, uint32_t(5)); }); });
(void)({ const Value t206841 = P15_86847; ({ const Value t206842[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t206843 = K2_86844; ({ const Value t206844[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t206843, NM(555), SITE(130434), t206844, uint32_t(2)); }); })}; invoke(t206841, NM(39), SITE(130435), t206842, uint32_t(5)); }); });
(void)({ const Value t206845 = P15_86847; ({ const Value t206846[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206847[] = {K2_86844, Value(0.3)}; call(G.pane7_3173, undefined, t206847, uint32_t(2)); })}; invoke(t206845, NM(476), SITE(130436), t206846, uint32_t(5)); }); });
(void)({ const Value t206848 = P15_86847; ({ const Value t206849[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206850[] = {K2_86844, Value(0.6)}; call(G.pane7_3173, undefined, t206850, uint32_t(2)); })}; invoke(t206848, NM(476), SITE(130437), t206849, uint32_t(5)); }); });
{ double e_86849 = 0.0;
for (; (e_86849 < 7.0); (e_86849 = (e_86849 + 1.0))) {
(void)({ const Value t206852 = P15_86847; ({ const Value t206853[] = {listed({listed({Value(((-15.0) + (Jmod(e_86849, 4.0) * 1.4))), Value((double(i32(e_86849) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_86849, 4.0) * 1.4))), Value((1.0 + double(i32(e_86849) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_86849, 4.0) * 1.4))), Value((double(i32(e_86849) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t206854 = T6_86846; ({ const Value t206855[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t206854, NM(559), SITE(130438), t206855, uint32_t(1)); }); })}; invoke(t206852, NM(747), SITE(130439), t206853, uint32_t(2)); }); });
} }
(void)({ const Value t206856 = P15_86847; ({ const Value t206857[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t206858 = T6_86846; ({ const Value t206859[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t206858, NM(559), SITE(130440), t206859, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86846, NM(302), SITE(130441))))))}; invoke(t206856, NM(210), SITE(130442), t206857, uint32_t(3)); }); });
(void)({ const Value t206860[] = {K2_86844, ({ const Value t206861[] = {K2_86844, get(i_86845, NM(492), SITE(130443))}; call(G.day10_3080, undefined, t206861, uint32_t(2)); }), Value(function(w14284, "", 0, {K2_86844, i_86845, P15_86847}, 2))}; call(G.show_3082, undefined, t206860, uint32_t(3)); });
return undefined;
}
// dry 106857
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value d_87202 = c[0]; 
return Value(((0.3 * num(({ const Value t207546[] = {d_87202}; call(G.green3_3324, undefined, t207546, uint32_t(1)); }))) - 0.12));
}
// tapthe 108244
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87467 = c[0]; Value i_87468 = c[1]; Value T6_87469 = c[2]; 
Value P15_87470 = ({ const Value t208274[] = {K2_87467, T6_87469, i_87468}; call(G.P03_3376, undefined, t208274, uint32_t(3)); }); Value mat5_87471 = ({ const Value t208275[] = {K2_87467}; call(G.near6_3171, undefined, t208275, uint32_t(1)); }); const Value t208276 = K2_87467; needObject(t208276); Value L5_87472 = get(t208276, NM(207), SITE(131297)); Value sd_87473 = get(i_87468, NM(492), SITE(131298)); Value wall6_87474 = ({ const Value t208277[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87471, undefined, t208277, uint32_t(1)); }); double W9_87475 = 46.0; double F6_87476 = 3.2;
(void)({ const Value t208278 = P15_87470; ({ const Value t208279[] = {Value(((-W9_87475) / 2.0)), Value(0.0), Value(W9_87475), Value(((F6_87476 * 5.0) + 1.0)), wall6_87474}; invoke(t208278, NM(476), SITE(131299), t208279, uint32_t(5)); }); });
(void)({ const Value t208280 = P15_87470; ({ const Value t208281[] = {Value((((-W9_87475) / 2.0) - 0.3)), Value(((F6_87476 * 5.0) + 0.8)), Value((W9_87475 + 0.6)), Value(0.5), ({ const Value t208282[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87471, undefined, t208282, uint32_t(1)); })}; invoke(t208280, NM(476), SITE(131300), t208281, uint32_t(5)); }); });
for (Walk t208283(listed({Value((-8.0)), Value(8.0)})); t208283.next();) { Value a2_87477 = t208283.now();
{
(void)({ const Value t208284 = P15_87470; ({ const Value t208285[] = {Value((num(a2_87477) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87476 * 5.0) + 3.0)), ({ const Value t208286[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87471, undefined, t208286, uint32_t(1)); })}; invoke(t208284, NM(476), SITE(131301), t208285, uint32_t(5)); }); });
{ double f3_87478 = 0.0;
for (; (f3_87478 < 4.0); (f3_87478 = (f3_87478 + 1.0))) {
(void)({ const Value t208288 = P15_87470; ({ const Value t208289[] = {Value((num(a2_87477) - 0.8)), Value((3.4 + (f3_87478 * F6_87476))), Value(1.6), Value(1.5), ({ const Value t208290 = K2_87467; ({ const Value t208291[] = {({ const Value t208292 = K2_87467; ({ const Value t208293[] = {({ const Value t208294 = L5_87472; ({ const Value t208295[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t208294, NM(193), SITE(131302), t208295, uint32_t(1)); }); }), G.WARM14_3134, Value((0.5 * num(get(L5_87472, NM(65), SITE(131303)))))}; invoke(t208292, NM(556), SITE(131304), t208293, uint32_t(3)); }); })}; invoke(t208290, NM(555), SITE(131305), t208291, uint32_t(1)); }); })}; invoke(t208288, NM(476), SITE(131306), t208289, uint32_t(5)); }); });
} }
(void)({ const Value t208296 = P15_87470; ({ const Value t208297[] = {Value((num(a2_87477) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t208298 = K2_87467; ({ const Value t208299[] = {G.BLACK11_3136, Value(0.5)}; invoke(t208298, NM(555), SITE(131307), t208299, uint32_t(2)); }); })}; invoke(t208296, NM(476), SITE(131308), t208297, uint32_t(5)); }); });
}
}
{ Box* f3_87479 = box(Value(1.0));
for (bool t208300 = false;; t208300 = true) { if (t208300) { f3_87479 = box(f3_87479->v); (f3_87479->v = Value((num(f3_87479->v) + 1.0)));
 } if (!less(f3_87479->v, Value(5.0), 0)) break;
{ Box* e_87480 = box(Value(0.0));
for (bool t208301 = false;; t208301 = true) { if (t208301) { e_87480 = box(e_87480->v); (e_87480->v = Value((num(e_87480->v) + 1.0)));
 } if (!less(e_87480->v, Value(11.0), 0)) break;
{
double x_87481 = ((((-W9_87475) / 2.0) + 0.6) + (num(e_87480->v) * 4.12)); double y_87483 = (num(f3_87479->v) * F6_87476);
if ((std::fabs((std::fabs((x_87481 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208302 = P15_87470; ({ const Value t208303[] = {Value(x_87481), Value((y_87483 + 0.4)), Value(3.4), Value(2.2), ({ const Value t208304[] = {K2_87467, f14451(1.0, sd_87473, f3_87479, e_87480)}; call(G.pane7_3173, undefined, t208304, uint32_t(2)); })}; invoke(t208302, NM(476), SITE(131309), t208303, uint32_t(5)); }); });
if (less(f14451(2.0, sd_87473, f3_87479, e_87480), Value(0.62), 0)) {
{
double o_87485 = (0.25 + (0.5 * num(f14451(3.0, sd_87473, f3_87479, e_87480))));
(void)({ const Value t208305 = P15_87470; ({ const Value t208306[] = {Value((x_87481 - 0.2)), Value((y_87483 - 0.15)), Value(3.8), Value(0.22), ({ const Value t208307[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87471, undefined, t208307, uint32_t(1)); })}; invoke(t208305, NM(476), SITE(131310), t208306, uint32_t(5)); }); });
(void)({ const Value t208308 = P15_87470; ({ const Value t208309[] = {({ Arr* t208310 = array(3); t208310->push(listed({listed({Value((x_87481 - 0.2)), Value(y_87483)}), listed({Value((x_87481 - 0.2)), Value((y_87483 + 2.2))}), listed({Value((x_87481 + 3.6)), Value((y_87483 + 2.2))}), listed({Value((x_87481 + 3.6)), Value(y_87483)})})); spread(t208310, ({ const Value t208311 = global(NM(122), SITE(131311)); ({ const Value t208312[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14452, "", 2, {Value(x_87481), Value(y_87483)}, 2))}; invoke(t208311, NM(123), SITE(131312), t208312, uint32_t(2)); }); })); t208310->push(listed({listed({Value((x_87481 - 0.2)), Value((y_87483 + 1.1))}), listed({Value((x_87481 + 3.6)), Value((y_87483 + 1.1))})})); Value{t208310}; }), ({ const Value t208313[] = {({ Value t208314 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t208314, double(i32((num(f14451(4.0, sd_87473, f3_87479, e_87480)) * 3.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208313, uint32_t(1)); }), Value(0.9)}; invoke(t208308, NM(210), SITE(131313), t208309, uint32_t(3)); }); });
(void)({ const Value t208315 = P15_87470; ({ const Value t208316[] = {listed({listed({Value((x_87481 - 0.5)), Value((y_87483 + 2.5))}), listed({Value((x_87481 - 0.3)), Value((y_87483 + 2.75))}), listed({Value((x_87481 + 3.7)), Value((y_87483 + 2.75))}), listed({Value((x_87481 + 3.9)), Value((y_87483 + 2.5))})}), ({ const Value t208317[] = {({ Value t208318 = G.TIN3_3220; element(t208318, double(i32((num(f14451(5.0, sd_87473, f3_87479, e_87480)) * 5.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208317, uint32_t(1)); })}; invoke(t208315, NM(562), SITE(131314), t208316, uint32_t(2)); }); });
(void)({ o_87485; undefined; });
}
}
if (less(f14451(6.0, sd_87473, f3_87479, e_87480), Value(0.5), 0)) {
(void)({ const Value t208319 = P15_87470; ({ const Value t208320[] = {({ const Value t208321[] = {({ Value t208322 = e_87480->v; add(t208322, Value((num(f3_87479->v) * 9.0))); }), Value(((x_87481 + 0.6) + (2.0 * num(f14451(7.0, sd_87473, f3_87479, e_87480))))), Value((y_87483 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t208321, uint32_t(7)); }), ({ const Value t208323[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87471, undefined, t208323, uint32_t(1)); })}; invoke(t208319, NM(562), SITE(131315), t208320, uint32_t(2)); }); });
}
if (less(f14451(8.0, sd_87473, f3_87479, e_87480), Value(0.4), 0)) {
(void)({ Value t208325 = made(SHAPE(536), {K2_87467, P15_87470, mat5_87471, Value(double(i32(num(({ Value t208324 = add(sd_87473, Value((num(e_87480->v) * 5.0))); add(t208324, f3_87479->v); }))) & i32(4095.0)))}); f3049(t208325, (x_87481 + 1.7), (y_87483 + 1.9), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
} }
} }
{ Box* e_87488 = box(Value(0.0));
for (bool t208326 = false;; t208326 = true) { if (t208326) { e_87488 = box(e_87488->v); (e_87488->v = Value((num(e_87488->v) + 1.0)));
 } if (!less(e_87488->v, Value(11.0), 0)) break;
{
double x_87489 = ((((-W9_87475) / 2.0) + 0.5) + (num(e_87488->v) * 4.12));
if ((std::fabs((std::fabs((x_87489 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208327 = P15_87470; ({ const Value t208328[] = {Value(x_87489), Value(0.1), Value(3.6), Value(2.5), ({ const Value t208329 = K2_87467; ({ const Value t208330[] = {({ const Value t208331 = K2_87467; ({ const Value t208332[] = {({ const Value t208333 = L5_87472; ({ const Value t208334[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t208333, NM(193), SITE(131316), t208334, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87472, NM(65), SITE(131317)))))}; invoke(t208331, NM(556), SITE(131318), t208332, uint32_t(3)); }); })}; invoke(t208329, NM(555), SITE(131319), t208330, uint32_t(1)); }); })}; invoke(t208327, NM(476), SITE(131320), t208328, uint32_t(5)); }); });
{ double k_87492 = 0.0;
for (; (k_87492 < 4.0); (k_87492 = (k_87492 + 1.0))) {
(void)({ const Value t208336 = P15_87470; ({ const Value t208337[] = {Value(((x_87489 + 0.2) + (k_87492 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14453(k_87492, sd_87473, e_87488))))), ({ const Value t208338[] = {({ Value t208340 = G.FRUITS_3355; element(t208340, Jmod(num(({ double t208339 = (k_87492 * 3.0); add(Value(t208339), e_87488->v); })), 7.0)); })}; call(mat5_87471, undefined, t208338, uint32_t(1)); }), Value(false)}; invoke(t208336, NM(476), SITE(131321), t208337, uint32_t(6)); }); });
} }
(void)({ const Value t208341 = P15_87470; ({ const Value t208342[] = {listed({listed({Value((x_87489 - 0.2)), Value(2.9)}), listed({Value((x_87489 - 0.4)), Value(2.3)}), listed({Value((x_87489 + 4.0)), Value(2.3)}), listed({Value((x_87489 + 3.8)), Value(2.9)})}), ({ const Value t208343[] = {({ Value t208344 = G.CLOTHS_3138; element(t208344, double(i32((num(f14453(9.0, sd_87473, e_87488)) * 10.0)) | i32(0.0))); })}; call(mat5_87471, undefined, t208343, uint32_t(1)); })}; invoke(t208341, NM(562), SITE(131322), t208342, uint32_t(2)); }); });
}
} }
{ double e_87493 = 0.0;
for (; (e_87493 < 4.0); (e_87493 = (e_87493 + 1.0))) {
{
double x_87494 = ((-18.0) + (e_87493 * 12.0));
(void)({ const Value t208346 = P15_87470; ({ const Value t208347[] = {Value(x_87494), Value(((F6_87476 * 5.0) + 2.4)), Value(0.75), ({ const Value t208348[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87471, undefined, t208348, uint32_t(1)); })}; invoke(t208346, NM(349), SITE(131323), t208347, uint32_t(4)); }); });
(void)({ const Value t208349 = P15_87470; ({ const Value t208350[] = {Value((x_87494 - 0.75)), Value(((F6_87476 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t208351[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87471, undefined, t208351, uint32_t(1)); })}; invoke(t208349, NM(476), SITE(131324), t208350, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 108254
Value f14451(double n3_87484, Value sd_87473, Box* f3_87479, Box* e_87480) { Globals& G = *now_; 
return ({ const Value t208352[] = {sd_87473, ({ double t208353 = (num(f3_87479->v) * 20.0); add(Value(t208353), e_87480->v); }), Value(n3_87484)}; call(G.hash_268, undefined, t208352, uint32_t(3)); });
}
// seaoats 109329
Value w14543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208707[] = {G.seaoats_3437}; call(G.soft4_3438, undefined, t208707, uint32_t(1)); });
}
// vulturemeal 111007
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88737 = c[0]; Value q2_88738 = c[1]; Value T6_88739 = c[2]; 
{ double j_88740 = 0.0;
for (; (j_88740 < 4.0); (j_88740 = (j_88740 + 1.0))) {
{
Value P15_88741 = ({ const Value t211767[] = {K2_88737, ({ Value t211769 = get(T6_88739, NM(7), SITE(133382)); add(t211769, Value(({ double t211768 = ((j_88740 - 1.5) * 0.8); (t211768 * num(get(T6_88739, NM(302), SITE(133383)))); }))); }), get(T6_88739, NM(8), SITE(133384)), get(T6_88739, NM(302), SITE(133385)), get(T6_88739, NM(190), SITE(133386)), Value((truthy(double(i32(j_88740) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t211767, uint32_t(6)); }); double peck_88742 = (Jmax(0.0, std::sin(({ double t211770 = (num(get(K2_88737, NM(502), SITE(133387))) * 2.0); (t211770 + (j_88740 * 2.0)); }))) * 0.2);
(void)({ const Value t211771 = P15_88741; ({ const Value t211772[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_88742))})})}), ({ const Value t211773 = T6_88739; ({ const Value t211774[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t211773, NM(204), SITE(133388), t211774, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_88739, NM(302), SITE(133389))))))}; invoke(t211771, NM(210), SITE(133390), t211772, uint32_t(3)); }); });
(void)({ const Value t211775 = P15_88741; ({ const Value t211776[] = {Value(0.38), Value((0.52 - peck_88742)), Value(0.06), ({ const Value t211777 = T6_88739; ({ const Value t211778[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t211777, NM(204), SITE(133391), t211778, uint32_t(1)); }); }), Value(false)}; invoke(t211775, NM(349), SITE(133392), t211776, uint32_t(5)); }); });
(void)({ const Value t211779 = P15_88741; ({ const Value t211780[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_88742))}), listed({Value(0.52), Value((0.45 - peck_88742))})})}), ({ const Value t211781 = T6_88739; ({ const Value t211782[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t211781, NM(204), SITE(133393), t211782, uint32_t(1)); }); }), Value(1.1)}; invoke(t211779, NM(210), SITE(133394), t211780, uint32_t(3)); }); });
(void)({ const Value t211783 = P15_88741; ({ const Value t211784[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t211785 = T6_88739; ({ const Value t211786[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t211785, NM(204), SITE(133395), t211786, uint32_t(1)); }); })}; invoke(t211783, NM(747), SITE(133396), t211784, uint32_t(2)); }); });
(void)({ const Value t211787 = P15_88741; ({ const Value t211788[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_88739, NM(190), SITE(133397))}; invoke(t211787, NM(210), SITE(133398), t211788, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 112762
Value w14783(const Call& c) { (void)c;     Value x_89458 = c[0]; 
return listed({listed({x_89458, Value(0.0)}), listed({x_89458, Value(3.4)})});
}
// launchcrowd 113612
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90098 = c[0]; Value q2_90099 = c[1]; Value T6_90100 = c[2]; 
Value P15_90101 = ({ const Value t215926[] = {K2_90098, T6_90100}; call(G.S02_3526, undefined, t215926, uint32_t(2)); }); Value f3_90102 = get(T6_90100, NM(204), SITE(135699));
{ double e_90104 = 0.0;
for (; (e_90104 < 5.0); (e_90104 = (e_90104 + 1.0))) {
{
double a2_90105 = ((-4.5) + (e_90104 * 2.1));
(void)({ const Value t215928 = P15_90101; ({ const Value t215929[] = {listed({listed({listed({Value((a2_90105 - 0.3)), Value(0.0)}), listed({Value((a2_90105 + 0.2)), Value(0.5)}), listed({Value((a2_90105 - 0.3)), Value(0.5)}), listed({Value((a2_90105 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90105 - 0.3)), Value(0.5)}), listed({Value((a2_90105 - 0.42)), Value(1.05)})})}), ({ const Value t215930[] = {({ Value t215932 = G.SHADE_3417; element(t215932, Jmod(double(i32(num(({ double t215931 = e_90104; add(Value(t215931), get(q2_90099, NM(495), SITE(135700))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90102, undefined, t215930, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90100, NM(302), SITE(135701))))))}; invoke(t215928, NM(210), SITE(135702), t215929, uint32_t(3)); }); });
(void)({ const Value t215933 = K2_90098; ({ const Value t215934[] = {add(get(q2_90099, NM(103), SITE(135703)), Value(a2_90105)), get(q2_90099, NM(493), SITE(135704)), ({ Obj* t215935 = object(6); copyInto(t215935, ({ const Value t215936 = K2_90098; ({ const Value t215937[] = {({ Value t215938 = get(q2_90099, NM(495), SITE(135705)); add(t215938, Value(e_90104)); })}; invoke(t215936, NM(631), SITE(135706), t215937, uint32_t(1)); }); })); t215935->put(NM(361), ((e_90104 == 2.0) ? TX(500) : TX(1320))); t215935->put(NM(801), TX(1497)); t215935->put(NM(370), Value(1.0)); t215935->put(NM(84), ((e_90104 == 2.0) ? TX(1075) : ((e_90104 == 3.0) ? TX(1074) : ({ 0.0; undefined; })))); t215935->put(NM(152), Value(((e_90104 == 4.0) ? 0.7 : 1.0))); Value{t215935}; })}; invoke(t215933, NM(505), SITE(135707), t215934, uint32_t(3)); }); });
}
} }
(void)({ const Value t215939 = P15_90101; ({ const Value t215940[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t215941[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90102, undefined, t215941, uint32_t(1)); })}; invoke(t215939, NM(476), SITE(135708), t215940, uint32_t(5)); }); });
(void)({ const Value t215942 = P15_90101; ({ const Value t215943[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t215944[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90102, undefined, t215944, uint32_t(1)); }), Value(1.2)}; invoke(t215942, NM(210), SITE(135709), t215943, uint32_t(3)); }); });
(void)({ const Value t215945 = P15_90101; ({ const Value t215946[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t215947[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90102, undefined, t215947, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90100, NM(302), SITE(135710))))))}; invoke(t215945, NM(210), SITE(135711), t215946, uint32_t(3)); }); });
(void)({ const Value t215948 = P15_90101; ({ const Value t215949[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t215950[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90102, undefined, t215950, uint32_t(1)); }), Value(1.3)}; invoke(t215948, NM(210), SITE(135712), t215949, uint32_t(3)); }); });
double s2_90103 = (0.1 * std::sin((num(get(K2_90098, NM(502), SITE(135713))) * 2.6)));
(void)({ const Value t215951 = P15_90101; ({ const Value t215952[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90103))}), listed({Value((-5.0)), Value((2.0 + s2_90103))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t215953[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90102, undefined, t215953, uint32_t(1)); })}; invoke(t215951, NM(562), SITE(135714), t215952, uint32_t(2)); }); });
return undefined;
}
// garden 115928
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90915 = c[0]; Value w_90916 = c[1]; Value h4_90917 = c[2]; Value sd_90918 = c[3]; 
double W9_90920 = (7.6 + (num(f15094(Value(1.0), sd_90918)) * 1.6)); double x_90921 = ((-6.6) + (num(f15094(Value(2.0), sd_90918)) * 1.2)); double H7_90922 = (less(h4_90917, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_90923 = ({ Value t217392 = G.PLASTER3_3654; element(t217392, std::floor((6.0 * num(f15094(Value(3.0), sd_90918))))); }); Value roof6_90924 = (less(f15094(Value(4.0), sd_90918), Value(0.4), 0) ? null : ({ Value t217393 = G.ROOFS4_3655; element(t217393, std::floor((4.0 * num(f15094(Value(5.0), sd_90918))))); }));
(void)({ const Value t217394 = B14_90915; ({ const Value t217395[] = {Value(x_90921), Value(0.0), Value(W9_90920), Value(H7_90922), wall6_90923}; invoke(t217394, NM(476), SITE(136565), t217395, uint32_t(5)); }); });
(void)({ const Value t217396[] = {B14_90915, Value((x_90921 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3624, Value(less(f15094(Value(6.0), sd_90918), Value(0.8), 0))}; call(G.win2_3651, undefined, t217396, uint32_t(7)); });
(void)({ const Value t217397[] = {B14_90915, Value((x_90921 + 3.0)), Value(1.0), Value(2.1), ({ Value t217398 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t217398, std::floor((3.0 * num(f15094(Value(7.0), sd_90918))))); })}; call(G.door2_3652, undefined, t217397, uint32_t(5)); });
(void)({ const Value t217399[] = {B14_90915, Value((x_90921 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3624, Value(less(f15094(Value(8.0), sd_90918), Value(0.7), 0))}; call(G.win2_3651, undefined, t217399, uint32_t(7)); });
if ((H7_90922 > 4.0)) {
for (Walk t217400(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t217400.next();) { const Value t217401 = listOf(t217400.now()); Value e_90928 = element(t217401, 0.0); Value k_90929 = element(t217401, 1.0);
(void)({ const Value t217402[] = {B14_90915, add(Value(x_90921), e_90928), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3624, Value(less(f15094(k_90929, sd_90918), Value(0.6), 0))}; call(G.win2_3651, undefined, t217402, uint32_t(7)); });
}
}
if (truthy(roof6_90924)) {
{
(void)({ const Value t217403[] = {B14_90915, listed({listed({Value((x_90921 - 0.5)), Value(H7_90922)}), listed({Value((x_90921 + (W9_90920 * 0.2))), Value((H7_90922 + 2.4))}), listed({Value((x_90921 + (W9_90920 * 0.8))), Value((H7_90922 + 2.4))}), listed({Value(((x_90921 + W9_90920) + 0.5)), Value(H7_90922)})}), roof6_90924}; call(G.tiles2_3653, undefined, t217403, uint32_t(3)); });
(void)({ const Value t217404[] = {B14_90915, Value((x_90921 + (W9_90920 * 0.42))), Value((H7_90922 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3624, Value(less(f15094(Value(12.0), sd_90918), Value(0.5), 0))}; call(G.win2_3651, undefined, t217404, uint32_t(7)); });
}
} else {
{
(void)({ const Value t217405 = B14_90915; ({ const Value t217406[] = {Value((x_90921 - 0.3)), Value(H7_90922), Value((W9_90920 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217405, NM(476), SITE(136566), t217406, uint32_t(5)); }); });
(void)({ const Value t217407 = B14_90915; ({ const Value t217408[] = {Value((x_90921 - 0.2)), Value((H7_90922 + 0.3)), Value((W9_90920 + 0.4)), Value(1.0), sd_90918, Value(1.0)}; invoke(t217407, NM(97), SITE(136567), t217408, uint32_t(6)); }); });
}
}
double gx_90925 = ((x_90921 + W9_90920) + 0.7); double gw_90926 = (6.9 - gx_90925);
if ((gw_90926 > 3.0)) {
{
if (less(f15094(Value(13.0), sd_90918), Value(0.5), 0)) {
{
(void)({ const Value t217409 = B14_90915; ({ const Value t217410[] = {listed({listed({Value(gx_90925), Value(0.0)}), listed({Value(gx_90925), Value(1.7)}), listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(2.6)}), listed({Value((gx_90925 + gw_90926)), Value(1.7)}), listed({Value((gx_90925 + gw_90926)), Value(0.0)})}), ({ const Value t217411 = B14_90915; ({ const Value t217412[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t217411, NM(220), SITE(136568), t217412, uint32_t(3)); }); }), Value(0.7)}; invoke(t217409, NM(562), SITE(136569), t217410, uint32_t(3)); }); });
(void)({ const Value t217413 = B14_90915; ({ const Value t217414[] = {Value((gx_90925 + 0.2)), Value(0.1), Value((gw_90926 - 0.4)), Value(0.9), add(sd_90918, Value(2.0)), Value(1.0)}; invoke(t217413, NM(97), SITE(136570), t217414, uint32_t(6)); }); });
{ double e_90930 = (gx_90925 + 0.9);
for (; (e_90930 < (gx_90925 + gw_90926)); (void)(e_90930 = (e_90930 + 0.9))) {
(void)({ const Value t217416 = B14_90915; ({ const Value t217417[] = {listed({listed({Value(e_90930), Value(0.0)}), listed({Value(e_90930), Value(2.1)})}), G.WHITE19_3644, Value(0.05), Value(0.8)}; invoke(t217416, NM(49), SITE(136571), t217417, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t217418 = B14_90915; ({ const Value t217419[] = {listed({listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(0.0)}), listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t217418, NM(49), SITE(136572), t217419, uint32_t(3)); }); });
for (Walk t217420(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t217420.next();) { const Value t217421 = listOf(t217420.now()); Value a2_90931 = element(t217421, 0.0); Value b_90932 = element(t217421, 1.0); Value q2_90933 = element(t217421, 2.0);
(void)({ const Value t217422 = B14_90915; ({ const Value t217423[] = {add(Value((gx_90925 + (gw_90926 / 2.0))), a2_90931), b_90932, q2_90933, ({ Value t217424 = G.LEAFS_3630; element(t217424, double(i32(num(add(sd_90918, Value(less(a2_90931, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t217422, NM(349), SITE(136573), t217423, uint32_t(4)); }); });
}
{ double i_90934 = 0.0;
for (; (i_90934 < 12.0); (i_90934 = (i_90934 + 1.0))) {
(void)({ const Value t217426 = B14_90915; ({ const Value t217427[] = {Value(((gx_90925 + (gw_90926 / 2.0)) + (1.5 * ((num(f15094(Value((20.0 + i_90934)), sd_90918)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15094(Value((40.0 + i_90934)), sd_90918))))), Value(0.13), (less(f15094(Value(14.0), sd_90918), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t217426, NM(349), SITE(136574), t217427, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t217428 = B14_90915; ({ const Value t217429[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_90918, Value(5.0)), Value(1.3)}; invoke(t217428, NM(97), SITE(136575), t217429, uint32_t(6)); }); });
{ double e_90935 = (x_90921 + 2.6);
for (; (e_90935 < (x_90921 + 4.4)); (void)(e_90935 = (e_90935 + 0.26))) {
(void)({ const Value t217431 = B14_90915; ({ const Value t217432[] = {Value(e_90935), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217431, NM(476), SITE(136576), t217432, uint32_t(6)); }); });
} }
return undefined;
}
// flight2 116281
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value t_91116 = c[0]; Value T6_91117 = c[1]; 
double u_91118 = Jmod((Jmod((num(t_91116) / num(T6_91117)), 1.0) + 1.0), 1.0);
return made(SHAPE(2144), {Value(u_91118), Value(std::floor((num(t_91116) / num(T6_91117)))), Value((((((G.G10_3643 / 2.0) * num(T6_91117)) * num(T6_91117)) * u_91118) * (1.0 - u_91118)))});
}
// function 116715
Value w15178(const Call& c) { (void)c;   const Value s2_91293 = c.fn->held_()[0];  Value i_91294 = c[0]; 
return ({ const Value t218372[] = {({ const Value t218373 = s2_91293; ({ const Value t218374[] = {i_91294, add(i_91294, Value(2.0))}; invoke(t218373, NM(74), SITE(137099), t218374, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137098)), undefined, t218372, uint32_t(2)); });
}
// function 119543
Value w15307(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91691 = c.fn->held_()[0]; const Value B14_91692 = c.fn->held_()[1];  Value c2_91693 = c[0]; 
Value K2_91694 = ({ const Value t219135[] = {c2_91693, null, add(Value(3.0), i_91691), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3777, undefined, t219135, uint32_t(6)); }); double k_91695 = (1.0 - (0.5 * num(get(B14_91692, NM(126), SITE(137549)))));
(void)({ Value t219137 = get(K2_91694, NM(207), SITE(137550)); ({ const Value t219136 = Value(function(w15308, "", 1, {Value(k_91695), B14_91692}, 2)); set(t219137, NM(193), t219136, SITE(137551)); t219136; }); });
(void)f3442(K2_91694, Value(0.0), Value(1.0), ({ Obj* t219138 = object(6); copyInto(t219138, f3439(Value(((311.0 * num(i_91691)) + 17.0)))); copyInto(t219138, ((Jmod(num(i_91691), 5.0) == 4.0) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219138->put(NM(370), Value((truthy(double(i32(num(i_91691)) & i32(1.0))) ? 1.0 : (-1.0)))); t219138->put(NM(361), ({ Value t219139 = listed({TX(497), TX(499), TX(498), TX(497), TX(499), TX(1209)}); element(t219139, Jmod(num(i_91691), 6.0)); })); t219138->put(NM(80), Value(Jmod((num(i_91691) * 7.0), 97.0))); t219138->put(NM(323), Value((0.25 + (0.1 * num(get(B14_91692, NM(126), SITE(137552))))))); Value{t219138}; }), 0.0);
return undefined;
}
// function 119667
Value w15319(const Call& c) { (void)c;     Value x_91767 = c[0]; 
return listed({listed({x_91767, Value(11.0)}), listed({add(x_91767, Value(3.0)), Value(9.8)})});
}
// function 119817
Value w15325(const Call& c) { (void)c;   const Value K2_91813 = c.fn->held_()[0]; const Value i_91814 = c.fn->held_()[1];  Value q2_91841 = c[0]; 
return ({ const Value t219653 = get(K2_91813, NM(104), SITE(137871)); ({ const Value t219654[] = {q2_91841, Value((num(get(i_91814, NM(493), SITE(137872))) - 6.0))}; invoke(t219653, NM(81), SITE(137873), t219654, uint32_t(2)); }); });
}
// function 121334
Value w15438(const Call& c) { (void)c;   const Value K2_92551 = c.fn->held_()[0];  Value X_92556 = c[0]; 
return ({ const Value t221612 = get(K2_92551, NM(500), SITE(139072)); ({ const Value t221613[] = {X_92556}; invoke(t221612, NM(42), SITE(139073), t221613, uint32_t(1)); }); });
}
// hourOf 121734
Value w15462(const Call& c) { (void)c;     Value K2_92636 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92636, NM(268), SITE(139097)), NM(174), SITE(139098))), 24.0) + 24.0), 24.0));
}
// cover2 122731
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93186 = c[0]; Value kind3_93187 = c[1]; Value x_93188 = c[2]; Value y_93189 = c[3]; Value w_93190 = c[4]; Value h4_93191 = c[5]; Value cw_93192 = c[6]; Value ch2_93193 = c[7]; Value al_93194 = c[8]; Value t222670 = c[9]; if (t222670.undef()) t222670 = Value(0.0); Value seed2_93195 = t222670; 
if (((less(al_93194, Value((0.02 + (0.1 * num(({ const Value t222671[] = {K2_93186}; call(G.eve3_3904, undefined, t222671, uint32_t(1)); }))))), 0) || less(w_93190, Value(1.0), 0)) || less(h4_93191, Value(1.0), 0))) {
return undefined;
}
const Value t222672 = K2_93186; needObject(t222672); Value c2_93196 = get(t222672, NM(186), SITE(139535)); double want_93197 = (num(cw_93192) * 2.4); double px3_93198 = ((want_93197 > 22.0) ? 28.0 : ((want_93197 > 10.0) ? 14.0 : ((want_93197 > 5.0) ? 7.0 : 4.0))); Value t_93199 = ({ const Value t222673[] = {K2_93186, kind3_93187, Value(px3_93198)}; call(G.tex_3969, undefined, t222673, uint32_t(3)); });
if (!truthy(t_93199)) {
return undefined;
}
double sx_93200 = (num(cw_93192) / px3_93198); double sy_93201 = (num(ch2_93193) / px3_93198); double ox_93202 = (num(({ const Value t222674[] = {Value((num(seed2_93195) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222674, uint32_t(2)); })) * px3_93198); double oy_93203 = (num(({ const Value t222675[] = {Value((num(seed2_93195) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222675, uint32_t(2)); })) * px3_93198);
(void)({ const Value t222676 = c2_93196; invoke(t222676, NM(35), SITE(139536), nullptr, uint32_t(0)); });
(void)({ const Value t222677 = c2_93196; const Value t222679 = get(t222677, NM(30), SITE(139537)); const double t222680 = (num(t222679) * num(al_93194)); set(t222677, NM(30), Value(t222680), SITE(139538)); t222680; });
(void)({ const Value t222681 = c2_93196; ({ const Value t222682[] = {x_93188, y_93189}; invoke(t222681, NM(187), SITE(139539), t222682, uint32_t(2)); }); });
(void)({ const Value t222683 = c2_93196; ({ const Value t222684[] = {Value(sx_93200), Value(sy_93201)}; invoke(t222683, NM(188), SITE(139540), t222684, uint32_t(2)); }); });
(void)({ const Value t222685 = c2_93196; ({ const Value t222686[] = {Value((-ox_93202)), Value((-oy_93203))}; invoke(t222685, NM(187), SITE(139541), t222686, uint32_t(2)); }); });
(void)({ const Value t222687 = t_93199; set(c2_93196, NM(27), t222687, SITE(139542)); t222687; });
(void)({ const Value t222688 = c2_93196; ({ const Value t222689[] = {Value(ox_93202), Value(oy_93203), Value((num(w_93190) / sx_93200)), Value((num(h4_93191) / sy_93201))}; invoke(t222688, NM(46), SITE(139543), t222689, uint32_t(4)); }); });
(void)({ const Value t222690 = c2_93196; invoke(t222690, NM(40), SITE(139544), nullptr, uint32_t(0)); });
return undefined;
}
// function 123344
Value w15594(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222808[] = {K2_93296, P15_93297, Value((num(G22_93300) * 0.5)), Value((num(G22_93300) * 0.5)), Value((n3_93303 + 1.0)), X_93301}; call(G.townhouse2_3989, undefined, t222808, uint32_t(6)); });
}
// lattice2 123864
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93349 = c[0]; Value P15_93350 = c[1]; Value a2_93351 = c[2]; Value b_93352 = c[3]; Value w_93353 = c[4]; Value h4_93354 = c[5]; Value wood5_93355 = c[6]; Value s2_93356 = c[7]; Value t222855 = c[8]; if (t222855.undef()) t222855 = Value(0.16); Value step5_93357 = t222855; 
Value on14_93358 = ({ const Value t222856[] = {K2_93349, ({ const Value t222857[] = {s2_93356, Value(5.0)}; call(G.hash_268, undefined, t222857, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3905, undefined, t222856, uint32_t(3)); });
(void)({ const Value t222858 = P15_93350; ({ const Value t222859[] = {a2_93351, b_93352, w_93353, h4_93354, ({ const Value t222860 = K2_93349; ({ const Value t222861[] = {({ const Value t222862 = K2_93349; ({ const Value t222863[] = {({ const Value t222864 = get(K2_93349, NM(207), SITE(139613)); ({ const Value t222865[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t222864, NM(193), SITE(139614), t222865, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93358)))}; invoke(t222862, NM(556), SITE(139615), t222863, uint32_t(3)); }); })}; invoke(t222860, NM(555), SITE(139616), t222861, uint32_t(1)); }); })}; invoke(t222858, NM(476), SITE(139617), t222859, uint32_t(5)); }); });
Value l_93359 = Value(array()); double n3_93360 = Jmax(4.0, ({ double t222866 = Jround((num(w_93353) / num(step5_93357))); Jmin(t222866, Jround(((num(w_93353) * num(get(P15_93350, NM(302), SITE(139618)))) / 2.6))); }));
{ double e_93361 = 0.0;
for (; (e_93361 <= n3_93360); (e_93361 = (e_93361 + 1.0))) {
(void)({ const Value t222868 = l_93359; ({ const Value t222869[] = {listed({listed({add(a2_93351, Value(((num(w_93353) * e_93361) / n3_93360))), b_93352}), listed({add(a2_93351, Value(((num(w_93353) * e_93361) / n3_93360))), add(b_93352, h4_93354)})})}; invoke(t222868, NM(2), SITE(139619), t222869, uint32_t(1)); }); });
} }
(void)({ const Value t222870 = l_93359; ({ const Value t222871[] = {listed({listed({a2_93351, add(b_93352, Value((num(h4_93354) * 0.6)))}), listed({add(a2_93351, w_93353), add(b_93352, Value((num(h4_93354) * 0.6)))})})}; invoke(t222870, NM(2), SITE(139620), t222871, uint32_t(1)); }); });
(void)({ const Value t222872 = P15_93350; ({ const Value t222873[] = {l_93359, wood5_93355, Value(Jmax(0.7, (0.06 * num(get(P15_93350, NM(302), SITE(139621))))))}; invoke(t222872, NM(210), SITE(139622), t222873, uint32_t(3)); }); });
return undefined;
}
// function 125178
Value w15666(const Call& c) { (void)c;   const double a2_93773 = num(c.fn->held_()[0]);  Value __93774 = c[0]; Value k_93775 = c[1]; 
return listed({listed({Value(a2_93773), Value((0.4 + (num(k_93775) * 0.42)))}), listed({Value((a2_93773 + 2.8)), Value((0.4 + (num(k_93775) * 0.42)))})});
}
// function 125536
Value w15696(const Call& c) { (void)c;   const double w_94025 = num(c.fn->held_()[0]);  Value __94030 = c[0]; Value e_94031 = c[1]; 
return listed({listed({Value((((-w_94025) / 2.0) + ((num(e_94031) * w_94025) / 5.0))), Value(4.1)}), listed({Value((((-w_94025) / 2.0) + ((num(e_94031) * w_94025) / 5.0))), Value(7.1)})});
}
// fire3 125770
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94202 = c[0]; Value P15_94203 = c[1]; Value a2_94204 = c[2]; Value s2_94205 = c[3]; 
Value n3_94206 = ({ const Value t225238[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(5.0), Value((num(get(K2_94202, NM(502), SITE(140820))) * 4.0))}; call(G.noise_269, undefined, t225238, uint32_t(3)); });
Value n22_94207 = ({ const Value t225239[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(9.0), Value((num(get(K2_94202, NM(502), SITE(140821))) * 5.0))}; call(G.noise_269, undefined, t225239, uint32_t(3)); }); double t_94208 = (0.06 * num(({ const Value t225240[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(2.0), Value((num(get(K2_94202, NM(502), SITE(140822))) * 3.0))}; call(G.noise_269, undefined, t225240, uint32_t(3)); })));
(void)({ const Value t225241 = P15_94203; ({ const Value t225242[] = {listed({listed({Value((num(a2_94204) - 0.3)), Value(0.1)}), listed({Value((num(a2_94204) - 0.44)), Value(0.34), Value((num(a2_94204) - 0.2)), Value((0.56 + (0.12 * num(n22_94207))))}), listed({Value((num(a2_94204) - 0.2)), Value(0.4), Value((num(a2_94204) - 0.08)), Value(0.44)}), listed({Value((num(a2_94204) - 0.08)), Value(0.7), add(add(a2_94204, Value(0.04)), Value(t_94208)), Value((0.9 + (0.2 * num(n3_94206))))}), listed({add(a2_94204, Value(0.06)), Value(0.6), add(a2_94204, Value(0.16)), Value(0.46)}), listed({add(a2_94204, Value(0.24)), Value(0.5), add(a2_94204, Value(0.24)), Value((0.66 - (0.1 * num(n22_94207))))}), listed({add(a2_94204, Value(0.44)), Value(0.4), add(a2_94204, Value(0.3)), Value(0.1)})}), ({ const Value t225243 = K2_94202; ({ const Value t225244[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225243, NM(555), SITE(140823), t225244, uint32_t(2)); }); }), Value(false)}; invoke(t225241, NM(747), SITE(140824), t225242, uint32_t(3)); }); });
(void)({ const Value t225245 = P15_94203; ({ const Value t225246[] = {listed({listed({Value((num(a2_94204) - 0.16)), Value(0.1)}), listed({Value((num(a2_94204) - 0.22)), Value(0.3), Value((num(a2_94204) - 0.02)), Value((0.5 + (0.1 * num(n3_94206))))}), listed({add(a2_94204, Value(0.2)), Value(0.32), add(a2_94204, Value(0.16)), Value(0.1)})}), ({ const Value t225247 = K2_94202; ({ const Value t225248[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225247, NM(555), SITE(140825), t225248, uint32_t(2)); }); }), Value(false)}; invoke(t225245, NM(747), SITE(140826), t225246, uint32_t(3)); }); });
(void)({ const Value t225249 = P15_94203; ({ const Value t225250[] = {listed({listed({listed({Value((num(a2_94204) - 0.5)), Value(0.05)}), listed({add(a2_94204, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94204) - 0.5)), Value(0.16)}), listed({add(a2_94204, Value(0.5)), Value(0.05)})})}), ({ const Value t225252 = ({ const Value t225251[] = {K2_94202}; call(G.near6_3171, undefined, t225251, uint32_t(1)); }); ({ const Value t225253[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225252, undefined, t225253, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94203, NM(302), SITE(140827))))))}; invoke(t225249, NM(210), SITE(140828), t225250, uint32_t(3)); }); });
(void)({ const Value t225254[] = {K2_94202, ({ const Value t225255 = P15_94203; ({ const Value t225256[] = {a2_94204}; invoke(t225255, NM(477), SITE(140829), t225256, uint32_t(1)); }); }), ({ const Value t225257 = P15_94203; ({ const Value t225258[] = {Value(0.5)}; invoke(t225257, NM(560), SITE(140830), t225258, uint32_t(1)); }); }), Value(({ double t225259 = (3.0 + (0.5 * num(n3_94206))); (t225259 * num(get(P15_94203, NM(302), SITE(140831)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225260[] = {K2_94202}; call(G.eve3_3904, undefined, t225260, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t225254, uint32_t(6)); });
return undefined;
}
// egrets 126335
Value w15771(const Call& c) { (void)c;     Value K2_94491 = c[0]; Value q2_94492 = c[1]; Value T6_94493 = c[2]; 
double n3_94494 = (2.0 + double(i32((num(({ const Value t226022 = T6_94493; ({ const Value t226023[] = {Value(1.0)}; invoke(t226022, NM(61), SITE(141270), t226023, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94495 = 0.0;
for (; (j_94495 < n3_94494); (j_94495 = (j_94495 + 1.0))) {
(void)({ const Value t226025 = K2_94491; ({ const Value t226026[] = {TX(13142), ({ Value t226029 = get(q2_94492, NM(103), SITE(141271)); add(t226029, Value(((num(({ const Value t226027 = T6_94493; ({ const Value t226028[] = {Value((3.0 + j_94495))}; invoke(t226027, NM(61), SITE(141272), t226028, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226032 = get(q2_94492, NM(493), SITE(141273)); (num(t226032) - (2.0 * num(({ const Value t226030 = T6_94493; ({ const Value t226031[] = {Value((14.0 + j_94495))}; invoke(t226030, NM(61), SITE(141274), t226031, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t226033 = T6_94493; ({ const Value t226034[] = {Value((20.0 + j_94495))}; invoke(t226033, NM(61), SITE(141275), t226034, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226035 = (num(get(K2_94491, NM(502), SITE(141277))) * 0.23); (t226035 + (j_94495 * 2.1)); })) > 0.7) ? Value((num(get(K2_94491, NM(502), SITE(141276))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226025, NM(1152), SITE(141278), t226026, uint32_t(4)); }); });
} }
return undefined;
}
// fireworks 126770
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94819 = c[0]; Value q2_94820 = c[1]; Value T6_94821 = c[2]; 
const Value t227032 = K2_94819; needObject(t227032); Value c2_94822 = get(t227032, NM(186), SITE(141879)); Value L5_94823 = get(t227032, NM(207), SITE(141880)); Value C7_94824 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227033[] = {K2_94819}; call(G.eve3_3904, undefined, t227033, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227034 = c2_94822; invoke(t227034, NM(35), SITE(141881), nullptr, uint32_t(0)); });
(void)({ const Value t227035 = TX(742); set(c2_94822, NM(517), t227035, SITE(141882)); t227035; });
{ Box* j_94825 = box(Value(0.0));
for (bool t227036 = false;; t227036 = true) { if (t227036) { j_94825 = box(j_94825->v); (j_94825->v = Value((num(j_94825->v) + 1.0)));
 } if (!less(j_94825->v, Value(4.0), 0)) break;
{
Value p_94826 = ({ double t227040 = ({ Value t227038 = get(K2_94819, NM(502), SITE(141883)); (num(t227038) / (3.4 + (0.7 * num(({ const Value t227037[] = {get(q2_94820, NM(495), SITE(141884)), j_94825->v}; call(G.hash_268, undefined, t227037, uint32_t(2)); }))))); }); add(Value(t227040), ({ const Value t227039[] = {get(q2_94820, NM(495), SITE(141885)), j_94825->v, Value(1.0)}; call(G.hash_268, undefined, t227039, uint32_t(3)); })); }); double k_94827 = std::floor(num(p_94826)); double u_94828 = (num(p_94826) - k_94827); Value X_94830 = ({ Value t227042 = get(T6_94821, NM(7), SITE(141886)); add(t227042, Value(({ double t227041 = ((num(f15820(1.0, q2_94820, j_94825, k_94827)) - 0.5) * 210.0); (t227041 * num(get(T6_94821, NM(302), SITE(141887)))); }))); }); double H7_94831 = ({ double t227043 = (90.0 + (130.0 * num(f15820(2.0, q2_94820, j_94825, k_94827)))); (t227043 * num(get(T6_94821, NM(302), SITE(141888)))); });
if (less(f15820(9.0, q2_94820, j_94825, k_94827), Value(0.2), 0)) {
continue;
}
if ((u_94828 < 0.25)) {
{
double e2_94841 = (u_94828 / 0.25);
(void)({ const Value t227047 = ({ const Value t227044 = K2_94819; ({ const Value t227045[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227046[] = {K2_94819}; call(G.eve3_3904, undefined, t227046, uint32_t(1)); }))))}; invoke(t227044, NM(555), SITE(141889), t227045, uint32_t(2)); }); }); set(c2_94822, NM(27), t227047, SITE(141890)); t227047; });
(void)({ const Value t227048 = c2_94822; ({ const Value t227049[] = {Value((num(X_94830) - 0.7)), Value((num(get(T6_94821, NM(8), SITE(141891))) - (H7_94831 * (1.0 - Jpow((1.0 - e2_94841), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227048, NM(46), SITE(141892), t227049, uint32_t(4)); }); });
continue;
}
}
double e_94832 = ((u_94828 - 0.25) / 0.75); double R6_94833 = (({ double t227050 = (34.0 + (40.0 * num(f15820(3.0, q2_94820, j_94825, k_94827)))); (t227050 * num(get(T6_94821, NM(302), SITE(141893)))); }) * (1.0 - Jpow((1.0 - e_94832), 3.0))); double a2_94834 = (Jpow((1.0 - e_94832), 1.2) * num(({ const Value t227051[] = {K2_94819}; call(G.eve3_3904, undefined, t227051, uint32_t(1)); }))); Value col_94835 = element(C7_94824, double(i32((num(f15820(4.0, q2_94820, j_94825, k_94827)) * 6.0)) | i32(0.0))); Value col2_94836 = element(C7_94824, double(i32((num(f15820(5.0, q2_94820, j_94825, k_94827)) * 6.0)) | i32(0.0))); double n3_94837 = 26.0; bool will_94838 = less(f15820(6.0, q2_94820, j_94825, k_94827), Value(0.3), 0); double fall3_94839 = (((e_94832 * e_94832) * (will_94838 ? 40.0 : 16.0)) * num(get(T6_94821, NM(302), SITE(141894))));
if ((e_94832 < 0.3)) {
(void)({ const Value t227052[] = {K2_94819, X_94830, Value((num(get(T6_94821, NM(8), SITE(141895))) - H7_94831)), Value(((R6_94833 * 1.6) + 8.0)), col_94835, Value(((0.5 * (1.0 - (e_94832 / 0.3))) * num(({ const Value t227053[] = {K2_94819}; call(G.eve3_3904, undefined, t227053, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227052, uint32_t(6)); });
}
for (Walk t227054(listed({listed({Value(1.0), col_94835}), listed({Value(0.62), col2_94836})})); t227054.next();) { const Value t227055 = listOf(t227054.now()); Value rr2_94842 = element(t227055, 0.0); Value qq_94843 = element(t227055, 1.0);
{
(void)({ const Value t227056 = c2_94822; invoke(t227056, NM(119), SITE(141896), nullptr, uint32_t(0)); });
{ double s2_94844 = 0.0;
for (; (s2_94844 < n3_94837); (s2_94844 = (s2_94844 + 1.0))) {
{
Value A3_94845 = ({ double t227059 = ({ double t227058 = (s2_94844 / n3_94837); (t227058 * G.TAU54_3883); }); add(Value(t227059), f15820(7.0, q2_94820, j_94825, k_94827)); }); Value x_94846 = add(X_94830, Value(((std::cos(num(A3_94845)) * R6_94833) * num(rr2_94842)))); double y_94847 = (({ double t227060 = (num(get(T6_94821, NM(8), SITE(141897))) - H7_94831); (t227060 - ((std::sin(num(A3_94845)) * R6_94833) * num(rr2_94842))); }) + fall3_94839);
(void)({ const Value t227061 = c2_94822; ({ const Value t227062[] = {add(X_94830, Value((((std::cos(num(A3_94845)) * R6_94833) * num(rr2_94842)) * (will_94838 ? 0.5 : 0.8)))), Value((({ double t227063 = (num(get(T6_94821, NM(8), SITE(141898))) - H7_94831); (t227063 - (((std::sin(num(A3_94845)) * R6_94833) * num(rr2_94842)) * (will_94838 ? 0.5 : 0.8))); }) + (fall3_94839 * 0.8)))}; invoke(t227061, NM(326), SITE(141899), t227062, uint32_t(2)); }); });
(void)({ const Value t227064 = c2_94822; ({ const Value t227065[] = {x_94846, Value(y_94847)}; invoke(t227064, NM(276), SITE(141900), t227065, uint32_t(2)); }); });
}
} }
(void)({ const Value t227068 = ({ const Value t227066 = K2_94819; ({ const Value t227067[] = {qq_94843, Value(a2_94834)}; invoke(t227066, NM(555), SITE(141901), t227067, uint32_t(2)); }); }); set(c2_94822, NM(289), t227068, SITE(141902)); t227068; });
(void)({ const double t227069 = 1.3; set(c2_94822, NM(290), Value(t227069), SITE(141903)); t227069; });
(void)({ const Value t227070 = c2_94822; invoke(t227070, NM(291), SITE(141904), nullptr, uint32_t(0)); });
}
}
if (({ Value t227071 = get(get(K2_94819, NM(501), SITE(141905)), NM(650), SITE(141906)); !equal(t227071, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227074 = ({ const Value t227072 = K2_94819; ({ const Value t227073[] = {col_94835, Value((0.1 * a2_94834))}; invoke(t227072, NM(555), SITE(141907), t227073, uint32_t(2)); }); }); set(c2_94822, NM(27), t227074, SITE(141908)); t227074; });
(void)({ const Value t227075 = c2_94822; ({ const Value t227076[] = {Value((num(X_94830) - 12.0)), ({ const Value t227077 = K2_94819; ({ const Value t227078[] = {Value(0.0), get(q2_94820, NM(493), SITE(141909))}; invoke(t227077, NM(593), SITE(141910), t227078, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227075, NM(46), SITE(141911), t227076, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227079 = c2_94822; invoke(t227079, NM(40), SITE(141912), nullptr, uint32_t(0)); });
return undefined;
}
// room 127214
Value w15862(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1092)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// lead 128318
Value w15942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95369 = c[0]; 
if (({ Value t228209 = get(get(self, NM(4), SITE(142482)), NM(707), SITE(142483)); !equal(t228209, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142484)), NM(707), SITE(142485)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1746), SITE(142486)))) {
return ({ const Value t228210 = self; ({ const Value t228211[] = {listed({({ const Value t228212 = self; ({ const Value t228213[] = {Value((num(s2_95369) - 3000.0))}; invoke(t228212, NM(3374), SITE(142487), t228213, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95369) - 3000.0)), s2_95369}; invoke(t228210, NM(496), SITE(142488), t228211, uint32_t(3)); }); });
}
double h4_95370 = ({ double t228214 = std::floor((num(s2_95369) / G.HOME3_4133)); (t228214 * G.HOME3_4133); }); Value F6_95371 = get(self, NM(586), SITE(142489));
double i_95372 = std::floor(({ double t228215 = (num(s2_95369) - h4_95370); (t228215 / G.LEAD4_4132); })); Value q2_95373 = undefined;
while (((i_95372 > 0.0) && !truthy(({ const Value t228216 = F6_95371; ({ const Value t228217[] = {Value((h4_95370 + ({ double t228218 = i_95372; (t228218 * G.LEAD4_4132); })))}; invoke(t228216, NM(84), SITE(142490), t228217, uint32_t(1)); }); })))) {
(i_95372 = (i_95372 - 1.0));
}
(void)(q2_95373 = ({ const Value t228219 = F6_95371; ({ const Value t228220[] = {Value((h4_95370 + ({ double t228221 = i_95372; (t228221 * G.LEAD4_4132); })))}; invoke(t228219, NM(75), SITE(142491), t228220, uint32_t(1)); }); }));
if (!truthy(q2_95373)) {
{
(void)(q2_95373 = ({ const Value t228222 = self; ({ const Value t228223[] = {listed({({ const Value t228224 = self; ({ const Value t228225[] = {Value((h4_95370 - 48000.0))}; invoke(t228224, NM(3374), SITE(142492), t228225, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95370 - 48000.0)), Value(h4_95370)}; invoke(t228222, NM(496), SITE(142493), t228223, uint32_t(3)); }); }));
(void)({ Value t228228 = q2_95373; ({ const double t228227 = ({ const double t228226 = 0.0; put(q2_95373, Value(3.0), Value(t228226)); t228226; }); put(t228228, Value(2.0), Value(t228227)); t228227; }); });
(void)({ const Value t228229 = F6_95371; ({ const Value t228230[] = {Value(h4_95370), q2_95373}; invoke(t228229, NM(76), SITE(142494), t228230, uint32_t(2)); }); });
}
}
{ double e2_95375 = (h4_95370 + ({ double t228233 = i_95372; (t228233 * G.LEAD4_4132); }));
for (; less(Value(({ double t228234 = e2_95375; (t228234 + G.LEAD4_4132); })), s2_95369, 2); (void)(e2_95375 = ({ double t228231 = e2_95375; (t228231 + G.LEAD4_4132); }))) {
(void)({ const Value t228235 = F6_95371; ({ const Value t228236[] = {Value(({ double t228237 = e2_95375; (t228237 + G.LEAD4_4132); })), (q2_95373 = ({ const Value t228238 = self; ({ const Value t228239[] = {q2_95373, Value(e2_95375), Value(({ double t228240 = e2_95375; (t228240 + G.LEAD4_4132); }))}; invoke(t228238, NM(496), SITE(142495), t228239, uint32_t(3)); }); }))}; invoke(t228235, NM(76), SITE(142496), t228236, uint32_t(2)); }); });
} }
double e_95374 = (h4_95370 + ({ double t228242 = std::floor(({ double t228241 = (num(s2_95369) - h4_95370); (t228241 / G.LEAD4_4132); })); (t228242 * G.LEAD4_4132); }));
return ({ const Value t228243 = self; ({ const Value t228244[] = {q2_95373, Value(e_95374), s2_95369}; invoke(t228243, NM(496), SITE(142497), t228244, uint32_t(3)); }); });
}
// get 128409
Value w15948(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95417 = c[0]; 
Value q2_95418 = ({ const Value t228398 = get(self, NM(1294), SITE(142587)); ({ const Value t228399[] = {j_95417}; invoke(t228398, NM(75), SITE(142588), t228399, uint32_t(1)); }); });
if (!truthy(q2_95418)) {
{
(void)(q2_95418 = listed({Value(0.0), Value(0.0)}));
double m3_95419 = (num(j_95417) * 10.0);
if (less(Value((m3_95419 + 260.0)), get(self, NM(126), SITE(142589)), 1)) {
(void)({ const Value t228400 = self; ({ const Value t228401[] = {Value((m3_95419 + 300.0))}; invoke(t228400, NM(1544), SITE(142590), t228401, uint32_t(1)); }); });
}
if (less(Value((m3_95419 - 240.0)), get(self, NM(302), SITE(142591)), 2)) {
(void)({ const Value t228402 = self; ({ const Value t228403[] = {Value((m3_95419 - 300.0))}; invoke(t228402, NM(158), SITE(142592), t228403, uint32_t(1)); }); });
}
{ double e_95420 = (-240.0);
for (; (e_95420 <= 240.0); (void)(e_95420 = (e_95420 + 2.0))) {
{
double k_95421 = ({ Value t228407 = ({ Value t228406 = get(self, NM(1195), SITE(142593)); element(t228406, ({ Value t228405 = add(get(self, NM(171), SITE(142594)), Value(m3_95419)); add(t228405, Value(e_95420)); })); }); (num(t228407) * (1.0 - (std::fabs(e_95420) / 270.0))); });
(void)({ Value t228409 = q2_95418; ({ const double t228408 = Jmax(num(element(q2_95418, 0.0)), (-k_95421)); put(t228409, Value(0.0), Value(t228408)); t228408; }); });
(void)({ Value t228411 = q2_95418; ({ const double t228410 = Jmax(num(element(q2_95418, 1.0)), k_95421); put(t228411, Value(1.0), Value(t228410)); t228410; }); });
}
} }
if (less(get(get(self, NM(1294), SITE(142595)), NM(111), SITE(142596)), Value(4000.0), 1)) {
(void)({ const Value t228412 = get(self, NM(1294), SITE(142597)); invoke(t228412, NM(530), SITE(142598), nullptr, uint32_t(0)); });
}
(void)({ const Value t228413 = get(self, NM(1294), SITE(142599)); ({ const Value t228414[] = {j_95417, q2_95418}; invoke(t228413, NM(76), SITE(142600), t228414, uint32_t(2)); }); });
}
}
return q2_95418;
}
// run_ 128662
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95564 = c.fn->held_()[0]; Box* leaf4_95575 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95626 = c[0]; Value W10_95627 = c[1]; Value H8_95628 = c[2]; Value m4_95629 = c[3]; Value ox2_95630 = c[4]; Value oy2_95631 = c[5]; Value k2_95632 = c[6]; Value t228701 = c[7]; if (t228701.undef()) t228701 = k2_95632; Value k22_95633 = t228701; Value see3_95634 = c[8]; 
double f3_95635 = (num(m4_95629) * num(get(at19_95564, NM(493), SITE(142821)))); double low9_95636 = 0.5;
(void)({ const Value t228702 = c3_95626; ({ const Value t228703[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228702, NM(118), SITE(142822), t228703, uint32_t(6)); }); });
(void)({ const Value t228704 = c3_95626; ({ const Value t228705[] = {Value(0.0), Value(0.0), get(get(c3_95626, NM(1618), SITE(142823)), NM(29), SITE(142824)), get(get(c3_95626, NM(1618), SITE(142825)), NM(42), SITE(142826))}; invoke(t228704, NM(1927), SITE(142827), t228705, uint32_t(4)); }); });
(void)({ const Value t228706 = c3_95626; ({ const Value t228707[] = {k2_95632, Value(0.0), Value(0.0), k22_95633, Value(0.0), Value(0.0)}; invoke(t228706, NM(118), SITE(142828), t228707, uint32_t(6)); }); });
(void)({ const Value t228708 = self; ({ const Value t228709[] = {c3_95626, Value(4000.0), Value(3000.0), made(SHAPE(2237), {get(at19_95564, NM(103), SITE(142829)), Value((f3_95635 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w15987, "", 1, {at19_95564, c3_95626, k2_95632, k22_95633, ox2_95630, oy2_95631, see3_95634, Value(reinterpret_cast<uint64_t>(leaf4_95575), 0), Value(reinterpret_cast<uint64_t>(hue3_95574), 0), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), Value(reinterpret_cast<uint64_t>(draw5_95565), 0), m4_95629, Value(reinterpret_cast<uint64_t>(notes_95572), 0), self}, 2))}; invoke(t228708, NM(2040), SITE(142830), t228709, uint32_t(5)); }); });
return undefined;
}
// grown4 130089
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value name_95894 = c[0]; Value r4_95895 = c[1]; Value steep3_95896 = c[2]; Value d_95897 = c[3]; 
if (truthy(({ const Value t229166 = G.SHRUB_4236; ({ const Value t229167[] = {name_95894}; invoke(t229166, NM(84), SITE(143245), t229167, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_95895))));
}
const Value t229169 = listOf(({ const Value t229168 = element(G.SPAN4_4234, name_95894); truthy(t229168) ? t229168 : listed({Value(6.6), Value(11.4)}); })); Value a2_95898 = element(t229169, 0.0); Value b_95899 = element(t229169, 1.0);
return ({ const Value t229170[] = {Value(({ double t229171 = (equal(name_95894, TX(2387)) ? 4.4 : 3.0); (t229171 + (2.0 * num(r4_95895))); })), Value(({ double t229176 = ({ double t229175 = ({ Value t229173 = ({ const Value t229172[] = {a2_95898, b_95899, r4_95895}; call(G.mix3_265, undefined, t229172, uint32_t(3)); }); (num(t229173) * (1.0 + (0.8 * num(element(G.SINK_4233, name_95894))))); }); (t229175 * (1.0 - (0.5 * num(({ const Value t229174[] = {steep3_95896, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229174, uint32_t(3)); }))))); }); (t229176 * (1.0 + (num(d_95897) * 0.003))); })), ({ const Value t229177[] = {d_95897, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229177, uint32_t(3)); })}; call(G.mix3_265, undefined, t229170, uint32_t(3)); });
}
// at 131512
Value w16171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96505 = c[0]; Value X_96506 = c[1]; Value t230034 = c[2]; if (t230034.undef()) t230034 = TX(2089); Value what_96507 = t230034; 
Value u_96508 = ({ const Value t230035[] = {({ double t230037 = ({ double t230036 = (num(X_96506) - num(get(l_96505, NM(103), SITE(143691)))); (t230036 / G.GAP3_4324); }); add(Value(t230037), get(l_96505, NM(126), SITE(143692))); }), Value(0.0), Value((num(lengthOf(get(l_96505, NM(542), SITE(143693)), SITE(143694))) - 1.001))}; call(G.clamp4_264, undefined, t230035, uint32_t(3)); }); double i_96509 = std::floor(num(u_96508));
return ({ const Value t230038[] = {element(element(l_96505, what_96507), i_96509), element(element(l_96505, what_96507), (i_96509 + 1.0)), Value((num(u_96508) - i_96509))}; call(G.mix3_265, undefined, t230038, uint32_t(3)); });
}
// wheels 132741
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96937 = c[0]; Value d_96938 = c[1]; Value r4_96939 = c[2]; 
for (Walk t230522(l_96937); t230522.next();) { Value X_96940 = t230522.now();
{
(void)({ const Value t230523 = self; ({ const Value t230524[] = {X_96940, r4_96939, r4_96939, d_96938, get(G.C2_4379, NM(979), SITE(144012))}; invoke(t230523, NM(349), SITE(144013), t230524, uint32_t(5)); }); });
(void)({ const Value t230525 = self; ({ const Value t230526[] = {X_96940, r4_96939, Value((num(r4_96939) * 0.52)), Value((num(d_96938) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t230525, NM(349), SITE(144014), t230526, uint32_t(5)); }); });
}
}
return undefined;
}
// build 134016
Value w16355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97754 = c[0]; Value X_97755 = c[1]; Value near15_97756 = c[2]; Value s2_97757 = c[3]; 
Value n3_97758 = get(K2_97754, NM(126), SITE(144964)); bool L5_97759 = less(s2_97757, Value(0.0), 0); Value lime_97760 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_97761 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_97762 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_97763 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_97764 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_97765 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_97766 = get(get(K2_97754, NM(1902), SITE(144965)), NM(359), SITE(144966)); Value h4_97768 = Value(function(w16357, "h4", 0, {n3_97758, s2_97757}, 2));
if (less(near15_97756, Value(0.1), 1)) {
{ Box* X0_97776 = box(Value((num(X_97755) - 3.4)));
for (bool t232513 = false;; t232513 = true) { if (t232513) { X0_97776 = box(X0_97776->v);  } if (!({ Value t232514 = X0_97776->v; less(t232514, add(X_97755, Value(30.0)), 0); })) break;
{
double w_97777 = (2.4 + ((5.5 * num(({ const Value t232515 = K2_97754; invoke(t232515, NM(61), SITE(144967), nullptr, uint32_t(0)); }))) * num(near15_97756))); double e_97778 = ({ Value t232516 = add(X0_97776->v, Value(w_97777)); Jmin(num(t232516), num(add(X_97755, Value(30.4)))); }); Value kind3_97779 = element(({ const Value t232518 = ({ const Value t232517[] = {s2_97757}; call(G.runs3_4389, undefined, t232517, uint32_t(1)); }); ({ const Value t232519[] = {Value(function(w16358, "", 1, {Value(reinterpret_cast<uint64_t>(X0_97776), 0)}, 2))}; invoke(t232518, NM(208), SITE(144968), t232519, uint32_t(1)); }); }), 2.0); double d_97780 = ({ double t232521 = (equal(kind3_97779, TX(13854)) ? 1.7 : (equal(kind3_97779, TX(1613)) ? 3.0 : (equal(kind3_97779, TX(2564)) ? 1.1 : 0.95))); (t232521 + (0.5 * num(({ const Value t232520 = K2_97754; invoke(t232520, NM(61), SITE(144969), nullptr, uint32_t(0)); })))); }); Value thick_97781 = ({ const Value t232522 = K2_97754; invoke(t232522, NM(61), SITE(144970), nullptr, uint32_t(0)); });
if ((f16356(X0_97776->v, Value(e_97778), g_97766) && ({ Value t232524 = ({ const Value t232523 = K2_97754; invoke(t232523, NM(61), SITE(144971), nullptr, uint32_t(0)); }); less(t232524, Value((0.35 + (0.65 * num(near15_97756)))), 0); }))) {
{
{ double x2_97783 = num(add(X0_97776->v, Value(0.3)));
for (; (x2_97783 < e_97778); (void)(x2_97783 = ({ double t232526 = x2_97783; (t232526 + (0.62 + (0.5 * num(({ const Value t232525 = K2_97754; invoke(t232525, NM(61), SITE(144972), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_97779, TX(13854)) && less(({ const Value t232528 = K2_97754; invoke(t232528, NM(61), SITE(144973), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t232529 = K2_97754; ({ const Value t232530[] = {Value((x2_97783 - 0.3)), Value((x2_97783 + 0.3)), Value((d_97780 - 0.35)), Value(d_97780), Value(0.0), Value(0.42), ({ const Value t232531[] = {get(G.C2_4379, NM(3397), SITE(144974)), Value(0.9)}; call(G.dim10_4378, undefined, t232531, uint32_t(2)); })}; invoke(t232529, NM(476), SITE(144975), t232530, uint32_t(7)); }); });
(void)({ const Value t232532 = K2_97754; ({ const Value t232533[] = {Value(x2_97783), Value((d_97780 - 0.2)), Value(0.44), Value(1.0)}; invoke(t232532, NM(1778), SITE(144976), t232533, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232534 = K2_97754; ({ const Value t232535[] = {Value(x2_97783), Value((d_97780 + (0.5 * num(({ const Value t232536 = K2_97754; invoke(t232536, NM(61), SITE(144977), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t232534, NM(1778), SITE(144978), t232535, uint32_t(3)); }); });
}
if ((less(thick_97781, Value(0.4), 1) && less(({ const Value t232537 = K2_97754; invoke(t232537, NM(61), SITE(144979), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t232538 = K2_97754; ({ const Value t232539[] = {Value((x2_97783 + 0.3)), Value(((d_97780 + 0.85) + (0.3 * num(({ const Value t232540 = K2_97754; invoke(t232540, NM(61), SITE(144980), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t232538, NM(1778), SITE(144981), t232539, uint32_t(3)); }); });
}
if ((less(thick_97781, Value(0.82), 1) && less(({ const Value t232541 = K2_97754; invoke(t232541, NM(61), SITE(144982), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t232542 = K2_97754; ({ const Value t232543[] = {Value(x2_97783), Value((d_97780 + 1.6)), Value(0.66)}; invoke(t232542, NM(1778), SITE(144983), t232543, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_97776->v = Value(((e_97778 + 0.7) + ({ double t232545 = (3.6 * num(({ const Value t232544 = K2_97754; invoke(t232544, NM(61), SITE(144984), nullptr, uint32_t(0)); }))); (t232545 * (1.3 - num(near15_97756))); }))));
}
} }
}
for (Walk t232546(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_97754, NM(586), SITE(144985)), TX(13864)})})); t232546.next();) { const Value t232547 = listOf(t232546.now()); Value Q6_97784 = element(t232547, 0.0); Value t_97785 = element(t232547, 1.0);
if ((less(Q6_97784, Value((num(X_97755) - 4.0)), 3) && less(Q6_97784, add(X_97755, Value(30.0)), 0))) {
{
(void)({ const Value t232548 = K2_97754; ({ const Value t232549[] = {Q6_97784, Value(0.7)}; invoke(t232548, NM(81), SITE(144986), t232549, uint32_t(2)); }); });
(void)({ const Value t232550 = K2_97754; ({ const Value t232551[] = {Value((num(Q6_97784) - 0.3)), add(Q6_97784, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_97760}; invoke(t232550, NM(476), SITE(144987), t232551, uint32_t(7)); }); });
(void)({ const Value t232552 = K2_97754; ({ const Value t232553[] = {Value((num(Q6_97784) - 0.3)), add(Q6_97784, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t232552, NM(621), SITE(144988), t232553, uint32_t(6)); }); });
(void)({ const Value t232554 = K2_97754; ({ const Value t232555[] = {t_97785, Q6_97784, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4379, NM(65), SITE(144989))}; invoke(t232554, NM(1900), SITE(144990), t232555, uint32_t(6)); }); });
(void)({ const Value t232556 = K2_97754; ({ const Value t232557[] = {TX(13865), Q6_97784, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4379, NM(65), SITE(144991))}; invoke(t232556, NM(1900), SITE(144992), t232557, uint32_t(6)); }); });
}
}
}
Box* x_97769 = box(X_97755); Value end2_97770 = add(X_97755, Value(25.0));

if ((L5_97759 && equal(n3_97758, Value((-1.0))))) {
{
(void)({ const Value t232558 = K2_97754; ({ const Value t232559[] = {add(X_97755, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t232558, NM(2206), SITE(144993), t232559, uint32_t(3)); }); });
(void)({ const Value t232560 = K2_97754; ({ const Value t232561[] = {add(X_97755, Value(23.0)), Value(2.8)}; invoke(t232560, NM(2785), SITE(144994), t232561, uint32_t(2)); }); });
(void)({ const Value t232562 = K2_97754; ({ const Value t232563[] = {add(X_97755, Value(27.4)), Value(2.6)}; invoke(t232562, NM(449), SITE(144995), t232563, uint32_t(2)); }); });
(void)({ const Value t232564 = K2_97754; ({ const Value t232565[] = {add(X_97755, Value(12.0)), Value(2.6)}; invoke(t232564, NM(3407), SITE(144996), t232565, uint32_t(2)); }); });
(void)({ const Value t232566 = K2_97754; ({ const Value t232567[] = {add(X_97755, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_97762, 3.0)}; invoke(t232566, NM(1264), SITE(144997), t232567, uint32_t(5)); }); });
{ double i_97788 = 0.0;
for (; (i_97788 < 4.0); (i_97788 = (i_97788 + 1.0))) {
(void)({ const Value t232569 = K2_97754; ({ const Value t232570[] = {({ Value t232571 = add(X_97755, Value(3.0)); add(t232571, Value((i_97788 * 1.5))); }), Value(4.4), element(CHAIR_97765, i_97788)}; invoke(t232569, NM(801), SITE(144998), t232570, uint32_t(3)); }); });
} }
(void)(end2_97770 = X_97755);
}
} else {
if ((L5_97759 && equal(n3_97758, Value(0.0)))) {
{
(void)({ const Value t232572 = K2_97754; ({ const Value t232573[] = {Value((num(x_97769->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t232572, NM(2940), SITE(144999), t232573, uint32_t(3)); }); });
(void)({ const Value t232574 = K2_97754; ({ const Value t232575[] = {add(x_97769->v, Value(4.0)), Value(3.4)}; invoke(t232574, NM(81), SITE(145000), t232575, uint32_t(2)); }); });
(void)({ const Value t232576 = K2_97754; ({ const Value t232577[] = {add(x_97769->v, Value(1.4)), add(x_97769->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4379, NM(53), SITE(145001))}; invoke(t232576, NM(476), SITE(145002), t232577, uint32_t(7)); }); });
for (Walk t232578(listed({Value(1.02), Value(1.36)})); t232578.next();) { Value y_97789 = t232578.now();
(void)({ const Value t232579 = K2_97754; ({ const Value t232580[] = {add(x_97769->v, Value(1.4)), add(y_97789, Value(0.12)), Value(3.38), add(x_97769->v, Value(6.4)), add(y_97789, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t232581[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_97789, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4378, undefined, t232581, uint32_t(2)); })}; invoke(t232579, NM(146), SITE(145003), t232580, uint32_t(8)); }); });
}
(void)({ const Value t232582 = K2_97754; ({ const Value t232583[] = {listed({add(x_97769->v, Value(3.4)), add(x_97769->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t232582, NM(1555), SITE(145004), t232583, uint32_t(3)); }); });
for (Walk t232584(listed({Value(1.5), Value(6.3)})); t232584.next();) { Value q2_97790 = t232584.now();
for (Walk t232585(listed({Value(3.45), Value(5.5)})); t232585.next();) { Value e_97791 = t232585.now();
(void)({ const Value t232586 = K2_97754; ({ const Value t232587[] = {add(x_97769->v, q2_97790), e_97791, Value(1.0), Value(3.9), Value(0.08), bam_97761}; invoke(t232586, NM(725), SITE(145005), t232587, uint32_t(6)); }); });
}
}
(void)({ const Value t232588 = K2_97754; ({ const Value t232589[] = {add(x_97769->v, Value(2.2)), add(x_97769->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4379, NM(53), SITE(145006))}; invoke(t232588, NM(476), SITE(145007), t232589, uint32_t(7)); }); });
(void)({ const Value t232590 = K2_97754; ({ const Value t232591[] = {add(x_97769->v, Value(2.4)), add(x_97769->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t232590, NM(476), SITE(145008), t232591, uint32_t(7)); }); });
(void)({ const Value t232592 = K2_97754; ({ const Value t232593[] = {add(x_97769->v, Value(3.2)), add(x_97769->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t232592, NM(476), SITE(145009), t232593, uint32_t(7)); }); });
(void)({ const Value t232594 = K2_97754; ({ const Value t232595[] = {add(x_97769->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t232594, NM(1778), SITE(145010), t232595, uint32_t(5)); }); });
(void)({ const Value t232596 = K2_97754; ({ const Value t232597[] = {add(x_97769->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t232596, NM(1778), SITE(145011), t232597, uint32_t(5)); }); });
(void)({ const Value t232598 = K2_97754; ({ const Value t232599[] = {add(x_97769->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_97762, 0.0), Value(3.8)}; invoke(t232598, NM(1264), SITE(145012), t232599, uint32_t(6)); }); });
(void)({ const Value t232600 = K2_97754; ({ const Value t232601[] = {add(x_97769->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t232600, NM(3408), SITE(145013), t232601, uint32_t(4)); }); });
(void)({ const Value t232602 = K2_97754; ({ const Value t232603[] = {add(x_97769->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t232602, NM(3407), SITE(145014), t232603, uint32_t(4)); }); });
(void)({ const Value t232604 = K2_97754; ({ const Value t232605[] = {add(x_97769->v, Value(9.0)), Value(5.2), Value(3.0), add(x_97769->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4379, NM(65), SITE(145015))}; invoke(t232604, NM(146), SITE(145016), t232605, uint32_t(8)); }); });
(void)({ const Value t232606 = K2_97754; ({ const Value t232607[] = {add(x_97769->v, Value(15.0)), Value(4.6)}; invoke(t232606, NM(81), SITE(145017), t232607, uint32_t(2)); }); });
for (Walk t232608(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_97760}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t232608.next();) { const Value t232609 = listOf(t232608.now()); Value a2_97792 = element(t232609, 0.0); Value b_97793 = element(t232609, 1.0); Value y_97794 = element(t232609, 2.0); Value z_97795 = element(t232609, 3.0); Value q2_97796 = element(t232609, 4.0);
{
(void)({ const Value t232610 = K2_97754; ({ const Value t232611[] = {listed({listed({add(x_97769->v, a2_97792), y_97794, Value(4.6)}), listed({add(x_97769->v, b_97793), add(y_97794, Value(0.07)), Value(4.6)}), listed({add(x_97769->v, b_97793), add(z_97795, Value(0.05)), Value(4.6)}), listed({add(x_97769->v, a2_97792), z_97795, Value(4.6)})}), q2_97796}; invoke(t232610, NM(169), SITE(145018), t232611, uint32_t(2)); }); });
(void)({ const Value t232612 = K2_97754; ({ const Value t232613[] = {add(x_97769->v, a2_97792), add(x_97769->v, b_97793), add(y_97794, Value(0.8)), add(y_97794, Value(0.83)), Value(4.59), ({ const Value t232614[] = {q2_97796, Value(0.86)}; call(G.dim10_4378, undefined, t232614, uint32_t(2)); })}; invoke(t232612, NM(621), SITE(145019), t232613, uint32_t(6)); }); });
}
}
(void)({ const Value t232615 = K2_97754; ({ const Value t232616[] = {TX(13866), add(x_97769->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t232615, NM(1900), SITE(145020), t232616, uint32_t(6)); }); });
(void)({ const Value t232617 = K2_97754; ({ const Value t232618[] = {TX(13867), add(x_97769->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t232617, NM(1900), SITE(145021), t232618, uint32_t(6)); }); });
for (Walk t232619(listed({Value(10.9), Value(15.5), Value(19.9)})); t232619.next();) { Value q2_97797 = t232619.now();
(void)({ const Value t232620 = K2_97754; ({ const Value t232621[] = {add(x_97769->v, q2_97797), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_97761}; invoke(t232620, NM(725), SITE(145022), t232621, uint32_t(6)); }); });
}
(void)({ const Value t232622 = K2_97754; ({ const Value t232623[] = {add(x_97769->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t232622, NM(3408), SITE(145023), t232623, uint32_t(4)); }); });
(void)({ const Value t232624 = K2_97754; ({ const Value t232625[] = {add(x_97769->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t232624, NM(1904), SITE(145024), t232625, uint32_t(4)); }); });
(void)(end2_97770 = X_97755);
}
} else {
if ((!L5_97759 && equal(n3_97758, Value(0.0)))) {
{
(void)({ const Value t232626 = K2_97754; ({ const Value t232627[] = {add(x_97769->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t232626, NM(3409), SITE(145025), t232627, uint32_t(4)); }); });
(void)({ const Value t232628 = K2_97754; ({ const Value t232629[] = {x_97769->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_97762, 1.0), Value(4.2)}; invoke(t232628, NM(1264), SITE(145026), t232629, uint32_t(6)); }); });
(void)({ const Value t232630 = K2_97754; ({ const Value t232631[] = {add(x_97769->v, Value(11.0)), Value(2.7)}; invoke(t232630, NM(3407), SITE(145027), t232631, uint32_t(2)); }); });
(void)({ const Value t232632 = K2_97754; ({ const Value t232633[] = {add(x_97769->v, Value(12.0)), Value(3.4), element(PAINTS2_97764, 0.0), Value(9.0)}; invoke(t232632, NM(3410), SITE(145028), t232633, uint32_t(4)); }); });
(void)({ const Value t232634 = K2_97754; ({ const Value t232635[] = {add(x_97769->v, Value(19.2)), Value(2.5)}; invoke(t232634, NM(2785), SITE(145029), t232635, uint32_t(2)); }); });
(void)(end2_97770 = X_97755);
(void)(x_97769->v = add(X_97755, Value(29.6)));
(void)f16359(3.0, Value(function(w16360, "", 1, {K2_97754, SHEET4_97762}, 2)), x_97769, g_97766);
}
} else {
if (equal(n3_97758, Value((L5_97759 ? 1.0 : 2.0)))) {
{
(void)f16359(7.0, Value(function(w16361, "", 1, {K2_97754}, 2)), x_97769, g_97766);
(void)({ const Value t232636 = K2_97754; ({ const Value t232637[] = {add(x_97769->v, Value(0.3)), Value(2.6), element(CHAIR_97765, 0.0)}; invoke(t232636, NM(801), SITE(145030), t232637, uint32_t(3)); }); });
(void)(x_97769->v = add(x_97769->v, Value(1.4)));
(void)({ const Value t232638 = K2_97754; ({ const Value t232639[] = {x_97769->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232638, NM(2940), SITE(145031), t232639, uint32_t(3)); }); });
(void)({ const Value t232640 = K2_97754; ({ const Value t232641[] = {Value((num(x_97769->v) - 4.4)), Value((num(x_97769->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145032))}; invoke(t232640, NM(476), SITE(145033), t232641, uint32_t(7)); }); });
(void)({ const Value t232642 = K2_97754; ({ const Value t232643[] = {listed({Value((num(x_97769->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t232642, NM(1555), SITE(145034), t232643, uint32_t(3)); }); });
{ double i_97800 = 0.0;
for (; (i_97800 < 6.0); (i_97800 = (i_97800 + 1.0))) {
(void)({ const Value t232645 = K2_97754; ({ const Value t232646[] = {Value(({ double t232647 = (num(x_97769->v) - 4.0); (t232647 + (i_97800 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t232645, NM(1778), SITE(145035), t232646, uint32_t(4)); }); });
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
(void)({ const Value t232648 = K2_97754; ({ const Value t232649[] = {x_97769->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t232648, NM(1904), SITE(145036), t232649, uint32_t(4)); }); });
(void)({ const Value t232650 = K2_97754; ({ const Value t232651[] = {add(x_97769->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t232650, NM(1904), SITE(145037), t232651, uint32_t(4)); }); });
(void)(x_97769->v = add(x_97769->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t232652 = x_97769->v; less(t232652, end2_97770, 0); })) {
{
Value q2_97806 = ({ const Value t232653 = K2_97754; invoke(t232653, NM(61), SITE(145038), nullptr, uint32_t(0)); });
if (({ Value t232655 = ({ const Value t232654 = K2_97754; invoke(t232654, NM(61), SITE(145039), nullptr, uint32_t(0)); }); less(t232655, Value((0.25 + (0.75 * num(near15_97756)))), 1); })) {
{
(void)(x_97769->v = ({ Value t232657 = x_97769->v; add(t232657, Value((5.0 + (3.0 * num(({ const Value t232656 = K2_97754; invoke(t232656, NM(61), SITE(145040), nullptr, uint32_t(0)); })))))); }));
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
if (less(X_97755, add(get(K2_97754, NM(586), SITE(145041)), Value(90.0)), 0)) {
{

Value k_97821 = (L5_97759 ? n3_97758 : ({ Value t232659 = ({ Value t232658 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t232658, Jmod(num(add(n3_97758, Value(40.0))), 4.0)); }); add(t232659, Value((less(n3_97758, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_97821, Value((-1.0))) || equal(k_97821, Value((-2.0))))) {
{
(void)({ Value t232660 = add(X_97755, Value(1.0)); f16374(t232660, 9.5, 0.0, made(SHAPE(2259), {Value(0.8), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232661 = K2_97754; ({ const Value t232662[] = {add(X_97755, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t232661, NM(574), SITE(145042), t232662, uint32_t(4)); }); });
(void)({ Value t232663 = add(X_97755, Value(18.0)); f16374(t232663, 15.0, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(0.0))) {
{
(void)({ Value t232664 = add(X_97755, Value(0.4)); f16374(t232664, 11.0, 0.0, made(SHAPE(2259), {Value(0.9), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232665 = K2_97754; ({ const Value t232666[] = {add(X_97755, Value(15.0)), Value(19.0)}; invoke(t232665, NM(1564), SITE(145043), t232666, uint32_t(2)); }); });
(void)({ const Value t232667 = K2_97754; ({ const Value t232668[] = {add(X_97755, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t232667, NM(574), SITE(145044), t232668, uint32_t(4)); }); });
(void)({ Value t232669 = add(X_97755, Value(23.5)); f16374(t232669, 12.5, 1.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232670 = K2_97754; ({ const Value t232671[] = {add(X_97755, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t232670, NM(574), SITE(145045), t232671, uint32_t(4)); }); });
}
} else {
if (equal(k_97821, Value(1.0))) {
{
double w_97835 = ({ Value t232672 = add(X_97755, Value(1.0)); f16374(t232672, 7.6, 0.0, made(SHAPE(2261), {Value(1.0), Value(1.0), Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ Value t232673 = add(add(X_97755, Value(2.6)), Value(w_97835)); f16374(t232673, 8.6, 1.0, made(SHAPE(2262), {Value(0.7), Value(0.7)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232674 = K2_97754; ({ const Value t232675[] = {add(X_97755, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232674, NM(574), SITE(145046), t232675, uint32_t(4)); }); });
(void)({ Value t232676 = add(X_97755, Value(22.0)); f16374(t232676, 13.0, 2.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(2.0))) {
{
(void)({ const Value t232677 = K2_97754; ({ const Value t232678[] = {add(X_97755, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t232677, NM(3411), SITE(145047), t232678, uint32_t(3)); }); });
(void)({ const Value t232679 = K2_97754; ({ const Value t232680[] = {add(X_97755, Value(7.0)), add(X_97755, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t232681[] = {get(G.C2_4379, NM(3395), SITE(145048)), Value(0.95)}; call(G.dim10_4378, undefined, t232681, uint32_t(2)); })}; invoke(t232679, NM(476), SITE(145049), t232680, uint32_t(7)); }); });
(void)f16373(add(X_97755, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_97768, near15_97756, K2_97754);
(void)({ Value t232682 = add(X_97755, Value(19.5)); f16374(t232682, 9.0, 0.0, made(SHAPE(2263), {Value(1.0), Value(0.6)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
} else {
if (equal(k_97821, Value(3.0))) {
{
(void)({ const Value t232683 = K2_97754; ({ const Value t232684[] = {add(X_97755, Value(17.0)), Value(22.0)}; invoke(t232683, NM(775), SITE(145050), t232684, uint32_t(2)); }); });
(void)({ Value t232685 = add(X_97755, Value(1.0)); f16374(t232685, 10.0, 0.0, made(SHAPE(2260), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ Value t232686 = add(X_97755, Value(9.0)); f16374(t232686, 12.5, 1.0, made(SHAPE(2264), {Value(1.0), Value(1.0), Value(0.6)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
(void)({ const Value t232687 = K2_97754; ({ const Value t232688[] = {add(X_97755, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t232687, NM(574), SITE(145051), t232688, uint32_t(4)); }); });
}
} else {
{
Value v_97836 = ({ const Value t232689[] = {Value(9.0)}; call(h4_97768, undefined, t232689, uint32_t(1)); });
if (less(v_97836, Value(0.55), 0)) {
(void)({ Value t232696 = ({ Value t232691 = add(X_97755, Value(2.0)); add(t232691, Value((6.0 * num(({ const Value t232690[] = {Value(10.0)}; call(h4_97768, undefined, t232690, uint32_t(1)); }))))); }); double t232697 = (9.0 + (5.0 * num(({ const Value t232692[] = {Value(11.0)}; call(h4_97768, undefined, t232692, uint32_t(1)); })))); f16374(t232696, t232697, 0.0, made(SHAPE(2265), {Value(0.5), Value(less(({ const Value t232693[] = {Value(12.0)}; call(h4_97768, undefined, t232693, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t232694[] = {Value(12.0)}; call(h4_97768, undefined, t232694, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t232695[] = {Value(13.0)}; call(h4_97768, undefined, t232695, uint32_t(1)); }), Value(0.4), 0))}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
if (less(v_97836, Value(0.4), 1)) {
(void)({ const Value t232698 = K2_97754; ({ const Value t232699[] = {({ Value t232701 = add(X_97755, Value(16.0)); add(t232701, Value((4.0 * num(({ const Value t232700[] = {Value(14.0)}; call(h4_97768, undefined, t232700, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t232702[] = {Value(15.0)}; call(h4_97768, undefined, t232702, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t232703[] = {Value(16.0)}; call(h4_97768, undefined, t232703, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t232698, NM(574), SITE(145052), t232699, uint32_t(4)); }); });
}
if (less(v_97836, Value(0.3), 0)) {
(void)({ Value t232705 = add(X_97755, Value(21.0)); double t232706 = (13.0 + (4.0 * num(({ const Value t232704[] = {Value(17.0)}; call(h4_97768, undefined, t232704, uint32_t(1)); })))); f16374(t232705, t232706, 1.0, made(SHAPE(2266), {Value(1.0)}), h4_97768, K2_97754, WALLS_97763, n3_97758, L5_97759, PAINTS2_97764, near15_97756); });
}
if ((Jmod(num(n3_97758), 5.0) == 2.0)) {
(void)({ const Value t232707 = K2_97754; ({ const Value t232708[] = {add(X_97755, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t232707, NM(3411), SITE(145053), t232708, uint32_t(3)); }); });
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
Value c2_97839 = element(CROP_97822, double(i32((num(({ const Value t232711[] = {Value(20.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232711, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_97837 == 0.0) && less(element(c2_97839, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t232712 = K2_97754; ({ const Value t232713[] = {Value(({ double t232714 = (num(X_97755) - 3.6); (t232714 + (i_97838 * 17.0)); })), Value(({ double t232716 = (28.0 + (r4_97837 * 13.0)); (t232716 + (2.0 * num(({ const Value t232715[] = {Value(21.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232715, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_97839, 0.0), ({ const Value t232717[] = {element(c2_97839, 1.0), Value((0.94 + (0.12 * num(({ const Value t232718[] = {Value(22.0), Value(r4_97837), Value(i_97838)}; call(h4_97768, undefined, t232718, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t232717, uint32_t(2)); })}; invoke(t232712, NM(3412), SITE(145054), t232713, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t232719[] = {Value(23.0)}; call(h4_97768, undefined, t232719, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232720 = K2_97754; ({ const Value t232721[] = {add(X_97755, Value((26.0 * num(({ const Value t232722[] = {Value(24.0)}; call(h4_97768, undefined, t232722, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t232720, NM(574), SITE(145055), t232721, uint32_t(4)); }); });
}
}
}
if (less(X_97755, Value(330.0), 0)) {
{
for (Walk t232723(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t232723.next();) { Value a2_97840 = t232723.now();
{
(void)({ const Value t232724 = K2_97754; ({ const Value t232725[] = {add(X_97755, a2_97840), Value(2.3)}; invoke(t232724, NM(81), SITE(145056), t232725, uint32_t(2)); }); });
double lean6_97841 = (0.3 * (num(({ const Value t232726[] = {Value(30.0), a2_97840}; call(h4_97768, undefined, t232726, uint32_t(2)); })) - 0.5));
(void)({ const Value t232727 = K2_97754; ({ const Value t232728[] = {listed({listed({Value((num(add(X_97755, a2_97840)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_97755, a2_97840), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_97755, a2_97840), Value(0.04)), Value(lean6_97841)), Value((4.5 + (0.3 * num(({ const Value t232729 = K2_97754; invoke(t232729, NM(61), SITE(145057), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_97755, a2_97840)) - 0.04) + lean6_97841)), Value(4.5), Value(2.3)})}), bam_97761}; invoke(t232727, NM(169), SITE(145058), t232728, uint32_t(2)); }); });
(void)({ const Value t232730 = K2_97754; ({ const Value t232731[] = {listed({listed({add(X_97755, a2_97840), Value(0.0), Value(2.26)}), listed({add(X_97755, a2_97840), Value(0.0), Value(2.34)}), listed({add(add(X_97755, a2_97840), Value(lean6_97841)), Value(4.5), Value(2.34)}), listed({add(add(X_97755, a2_97840), Value(lean6_97841)), Value(4.5), Value(2.26)})}), ({ const Value t232732[] = {bam_97761, Value(0.8)}; call(G.dim10_4378, undefined, t232732, uint32_t(2)); })}; invoke(t232730, NM(169), SITE(145059), t232731, uint32_t(2)); }); });
if (less(({ const Value t232733[] = {Value(31.0), a2_97840}; call(h4_97768, undefined, t232733, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t232734 = K2_97754; ({ const Value t232735[] = {add(X_97755, a2_97840), add(add(X_97755, a2_97840), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t232736 = K2_97754; invoke(t232736, NM(61), SITE(145060), nullptr, uint32_t(0)); })))))}; invoke(t232734, NM(3404), SITE(145061), t232735, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_97758), 2.0) == 0.0)) {
(void)({ const Value t232737 = K2_97754; ({ const Value t232738[] = {Value((num(X_97755) - 2.6)), Value(2.9)}; invoke(t232737, NM(3400), SITE(145062), t232738, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_97758), 3.0) == 1.0)) {
(void)({ const Value t232739 = K2_97754; ({ const Value t232740[] = {add(X_97755, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t232741 = K2_97754; ({ const Value t232742[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4379, NM(613), SITE(145063)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232741, NM(1128), SITE(145064), t232742, uint32_t(1)); }); })}; invoke(t232739, NM(3401), SITE(145065), t232740, uint32_t(4)); }); });
}
if ((Jmod(num(n3_97758), 3.0) == 2.0)) {
(void)({ const Value t232743 = K2_97754; ({ const Value t232744[] = {Value((num(X_97755) - 2.2)), Value(2.4), Value(4.4)}; invoke(t232743, NM(3407), SITE(145066), t232744, uint32_t(3)); }); });
}
double E2_97772 = (-0.62);
if (L5_97759) {
{
if (equal(n3_97758, Value(0.0))) {
{
(void)({ const Value t232745 = K2_97754; ({ const Value t232746[] = {add(X_97755, Value(13.2)), Value((E2_97772 - 0.3)), element(CHAIR_97765, 0.0), Value(0.0)}; invoke(t232745, NM(801), SITE(145067), t232746, uint32_t(4)); }); });
}
}
if (equal(n3_97758, Value(1.0))) {
{
(void)({ const Value t232747 = K2_97754; ({ const Value t232748[] = {add(X_97755, Value(1.2)), Value((E2_97772 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t232747, NM(1904), SITE(145068), t232748, uint32_t(4)); }); });
(void)({ const Value t232749 = K2_97754; ({ const Value t232750[] = {add(X_97755, Value(15.0)), add(X_97755, Value(15.5)), Value(E2_97772), Value((E2_97772 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232749, NM(476), SITE(145069), t232750, uint32_t(7)); }); });
}
}
if (equal(n3_97758, Value(2.0))) {
{
(void)({ const Value t232751 = K2_97754; ({ const Value t232752[] = {add(X_97755, Value(6.0)), Value((E2_97772 - 0.3)), Value(0.9)}; invoke(t232751, NM(2785), SITE(145070), t232752, uint32_t(3)); }); });
(void)({ const Value t232753 = K2_97754; ({ const Value t232754[] = {add(X_97755, Value(20.0)), Value((E2_97772 - 0.2)), element(CHAIR_97765, 1.0), Value(0.0)}; invoke(t232753, NM(801), SITE(145071), t232754, uint32_t(4)); }); });
}
}
if (equal(n3_97758, Value(4.0))) {
(void)({ const Value t232755 = K2_97754; ({ const Value t232756[] = {add(X_97755, Value(9.0)), Value((E2_97772 - 0.2)), element(CHAIR_97765, 3.0), Value(0.0)}; invoke(t232755, NM(801), SITE(145072), t232756, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_97758, Value(0.0))) {
{
(void)({ const Value t232757 = K2_97754; ({ const Value t232758[] = {add(X_97755, Value(7.2)), add(X_97755, Value(7.6)), Value((E2_97772 + 0.1)), Value((E2_97772 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t232757, NM(476), SITE(145073), t232758, uint32_t(7)); }); });
(void)({ const Value t232759 = K2_97754; ({ const Value t232760[] = {add(X_97755, Value(7.24)), add(X_97755, Value(7.56)), Value(0.36), Value(0.4), Value((E2_97772 + 0.12)), ({ const Value t232761[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232761, uint32_t(2)); })}; invoke(t232759, NM(621), SITE(145074), t232760, uint32_t(6)); }); });
}
}
if (equal(n3_97758, Value(1.0))) {
{
(void)({ const Value t232762 = K2_97754; ({ const Value t232763[] = {add(X_97755, Value(7.0)), Value((E2_97772 - 0.1)), element(CHAIR_97765, 2.0), Value(0.0)}; invoke(t232762, NM(801), SITE(145075), t232763, uint32_t(4)); }); });
(void)({ const Value t232764 = K2_97754; ({ const Value t232765[] = {add(X_97755, Value(21.0)), Value((E2_97772 - 0.2)), Value(1.0)}; invoke(t232764, NM(2785), SITE(145076), t232765, uint32_t(3)); }); });
}
}
if (equal(n3_97758, Value(2.0))) {
(void)({ const Value t232766 = K2_97754; ({ const Value t232767[] = {add(X_97755, Value(11.0)), Value(E2_97772), Value(2.0), Value((E2_97772 + 0.75))}; invoke(t232766, NM(3408), SITE(145077), t232767, uint32_t(4)); }); });
}
if (equal(n3_97758, Value(3.0))) {
(void)({ const Value t232768 = K2_97754; ({ const Value t232769[] = {add(X_97755, Value(8.0)), Value((E2_97772 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t232768, NM(1904), SITE(145078), t232769, uint32_t(4)); }); });
}
}
}
if ((less(near15_97756, Value(0.1), 1) && less(n3_97758, Value(1.0), 1))) {
{
Value a2_97842 = add(X_97755, Value((22.0 * num(({ const Value t232770[] = {Value(40.0)}; call(h4_97768, undefined, t232770, uint32_t(1)); })))));
if (f16356(a2_97842, add(a2_97842, Value(1.0)), g_97766)) {
{
(void)({ const Value t232771 = K2_97754; ({ const Value t232772[] = {a2_97842, Value(0.8)}; invoke(t232771, NM(81), SITE(145079), t232772, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_97758)) & i32(1.0)))) {
{
(void)({ const Value t232773 = K2_97754; ({ const Value t232774[] = {a2_97842, add(a2_97842, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t232773, NM(621), SITE(145080), t232774, uint32_t(6)); }); });
(void)({ const Value t232775 = K2_97754; ({ const Value t232776[] = {add(a2_97842, Value(0.06)), add(a2_97842, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t232777[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4378, undefined, t232777, uint32_t(2)); })}; invoke(t232775, NM(621), SITE(145081), t232776, uint32_t(6)); }); });
}
} else {
(void)({ const Value t232778 = K2_97754; ({ const Value t232779[] = {a2_97842, add(a2_97842, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232778, NM(476), SITE(145082), t232779, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// one11 134544
Value f16385(double a2_97906, double l_97907, double w_97908) { 
double s2_97909 = std::sin(a2_97906); double c2_97910 = std::cos(a2_97906);
return ({ const Value t233129 = listed({listed({Value((-0.16)), Value((-w_97908))}), listed({Value((-0.16)), Value(w_97908)}), listed({Value(l_97907), Value((w_97908 * 0.6))}), listed({Value(l_97907), Value(((-w_97908) * 0.6))})}); ({ const Value t233130[] = {Value(function(w16386, "", 1, {Value(s2_97909), Value(c2_97910)}, 2))}; invoke(t233129, NM(16), SITE(145281), t233130, uint32_t(1)); }); });
}
// puffs3 134550
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value e_97913 = c[0]; Value time_97914 = c[1]; Value t233134 = c[2]; if (t233134.undef()) t233134 = Value(0.0); Value wind_97915 = t233134; 
Value l_97916 = Value(array());
{ double i_97917 = 0.0;
for (; (i_97917 < 7.0); (i_97917 = (i_97917 + 1.0))) {
{
double u_97918 = Jmod(({ double t233137 = ({ double t233136 = (num(time_97914) * (0.32 + (0.04 * num(get(e_97913, NM(145), SITE(145282)))))); (t233136 + (i_97917 / 7.0)); }); (t233137 + (num(get(e_97913, NM(477), SITE(145283))) * 0.13)); }), 1.0);
(void)({ const Value t233138 = l_97916; ({ const Value t233139[] = {listed({Value(({ double t233145 = ({ double t233143 = (((({ double t233142 = (0.1 * std::sin(num(({ double t233140 = (i_97917 * 2.4); add(Value(t233140), get(e_97913, NM(477), SITE(145284))); })))); (t233142 + (num(({ const Value t233141[] = {wind_97915, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233141, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_97918) * u_97918); (t233143 * num(get(e_97913, NM(145), SITE(145285)))); }); (t233145 + (0.04 * std::sin(({ double t233144 = (num(time_97914) * 1.7); (t233144 + i_97917); })))); })), ({ Value t233146 = get(e_97913, NM(8), SITE(145286)); add(t233146, Value((u_97918 * num(get(e_97913, NM(145), SITE(145287)))))); }), Value((num(get(e_97913, NM(61), SITE(145288))) * (0.6 + (3.2 * u_97918)))), Value(((num(get(e_97913, NM(60), SITE(145289))) * Jpow((1.0 - u_97918), 1.4)) * Jmin(1.0, (u_97918 * 9.0))))})}; invoke(t233138, NM(2), SITE(145290), t233139, uint32_t(1)); }); });
}
} }
return l_97916;
}
// function 136603
Value w16667(const Call& c) { (void)c;   const Value k_99224 = c.fn->held_()[0];  Value p_99238 = c[0]; Value o2_99239 = c[1]; Value y_99240 = c[2]; 
return ({ const Value t235179 = k_99224; ({ const Value t235180[] = {p_99238, o2_99239, Value((num(y_99240) - num(get(p_99238, NM(542), SITE(146572)))))}; invoke(t235179, NM(3428), SITE(146573), t235180, uint32_t(3)); }); });
}
// Y 136881
Value f16706(double y_99467, double h4_99447, double q2_99444, Value d_99441) { 
return add(Value(((h4_99447 - y_99467) / q2_99444)), get(d_99441, NM(319), SITE(146946)));
}
// wall 138513
Value w16809(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8114;
}
// wetAt 141314
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100512 = c[0]; Value side8_100513 = c[1]; Value j_100514 = c[2]; 
double n3_100515 = (less(side8_100513, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100516 = element(element(get(q2_100512, NM(4), SITE(148573)), n3_100515), j_100514);
if (({ Value t237662 = v_100516; !equal(t237662, ({ 0.0; undefined; })); })) {
return v_100516;
}
Value y_100517 = ({ const Value t237663 = self; ({ const Value t237664[] = {q2_100512, side8_100513, j_100514}; invoke(t237663, NM(3477), SITE(148574), t237664, uint32_t(3)); }); }); Value p_100518 = ({ const Value t237666 = q2_100512; Value t237665 = get(t237666, NM(124), SITE(148575)); if (!truthy(t237665)) { t237665 = ({ const Value t237667 = self; ({ const Value t237668[] = {get(q2_100512, NM(103), SITE(148577)), get(q2_100512, NM(143), SITE(148578))}; invoke(t237667, NM(178), SITE(148579), t237668, uint32_t(2)); }); }); set(t237666, NM(124), t237665, SITE(148576)); } t237665; }); Value z_100519 = ({ const Value t237669 = self; ({ const Value t237670[] = {p_100518, Value((num(side8_100513) * num(({ Value t237671 = (less(side8_100513, Value(0.0), 0) ? get(p_100518, NM(1784), SITE(148580)) : get(p_100518, NM(1785), SITE(148581))); add(t237671, element(get(q2_100512, NM(1074), SITE(148582)), j_100514)); }))))}; invoke(t237669, NM(1807), SITE(148583), t237670, uint32_t(2)); }); });
(void)(v_100516 = (truthy(({ const Value t237677 = ({ const Value t237674 = get(p_100518, NM(1793), SITE(148586)); !truthy(t237674) ? t237674 : Value(less(element(get(q2_100512, NM(1074), SITE(148587)), j_100514), Value(60.0), 0)); }); truthy(t237677) ? t237677 : Value((less(side8_100513, Value(0.0), 1) && !less(({ const Value t237675 = get(self, NM(104), SITE(148588)); ({ const Value t237676[] = {get(p_100518, NM(103), SITE(148589)), z_100519, Value(1.0)}; invoke(t237675, NM(599), SITE(148590), t237676, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t237672 = self; ({ const Value t237673[] = {get(p_100518, NM(103), SITE(148584)), z_100519, y_100517, Value(true)}; invoke(t237672, NM(1592), SITE(148585), t237673, uint32_t(4)); }); })));
if (truthy(({ const bool t237679 = ((!equal(v_100516, null) && less(side8_100513, Value(0.0), 0)) && less(z_100519, Value(90.0), 0)); !t237679 ? Value(t237679) : ({ const Value t237678[] = {get(self, NM(4), SITE(148591)), get(p_100518, NM(103), SITE(148592))}; call(G.ditch_4677, undefined, t237678, uint32_t(2)); }); }))) {
(void)(v_100516 = null);
}
return ({ Value t237681 = element(get(q2_100512, NM(4), SITE(148593)), n3_100515); ({ const Value t237680 = v_100516; put(t237681, j_100514, t237680); t237680; }); });
}
// free4 141817
bool f17051(Value X2_100996, Value r4_100997, Value tun_100731, Value bri_100732, Value town2_100733, Value stops2_100734) { 
return (((!truthy(({ const Value t238706 = tun_100731; ({ const Value t238707[] = {Value(function(w17052, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238706, NM(73), SITE(149497), t238707, uint32_t(1)); }); })) && !truthy(({ const Value t238708 = bri_100732; ({ const Value t238709[] = {Value(function(w17053, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238708, NM(73), SITE(149498), t238709, uint32_t(1)); }); }))) && !truthy(({ const Value t238710 = town2_100733; ({ const Value t238711[] = {Value(function(w17054, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238710, NM(73), SITE(149499), t238711, uint32_t(1)); }); }))) && !truthy(({ const Value t238712 = stops2_100734; ({ const Value t238713[] = {Value(function(w17055, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238712, NM(73), SITE(149500), t238713, uint32_t(1)); }); })));
}
Value w17051(const Call& c) { (void)c; const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3]; return Value(f17051(c[0], c[1], tun_100731, bri_100732, town2_100733, stops2_100734)); }
// function 142176
Value w17125(const Call& c) { (void)c;   Box* X_101331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101332 = c[0]; 
return Value((({ Value t239414 = add(X_101331->v, Value(1.8)); less(t239414, get(q2_101332, NM(103), SITE(150074)), 1); }) && ({ Value t239415 = X_101331->v; less(t239415, add(get(q2_101332, NM(101), SITE(150075)), Value(0.1)), 0); })));
}
// function 143014
Value w17234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102149 = c.fn->held_()[0]; const Value sg_102178 = c.fn->held_()[1]; const Value out10_102150 = c.fn->held_()[2]; const Value off3_102156 = c.fn->held_()[3];  Value m3_102181 = c[0]; Value b_102182 = c[1]; 
Value p_102183 = ({ const Value t241039 = self; ({ const Value t241040[] = {Value(({ Value t241041 = add(get(i_102149, NM(477), SITE(151846)), Value(25.0)); (num(t241041) - (num(sg_102178) * num(m3_102181))); })), out10_102150}; invoke(t241039, NM(178), SITE(151847), t241040, uint32_t(2)); }); }); Value o_102184 = ({ const Value t241042[] = {p_102183, ({ Value t241043 = f17231(p_102183, i_102149, off3_102156); add(t241043, Value((num(sg_102178) * num(b_102182)))); })}; call(G.lay3_4147, undefined, t241042, uint32_t(2)); });
return listed({({ Value t241044 = get(p_102183, NM(7), SITE(151848)); add(t241044, element(o_102184, 0.0)); }), Value(({ Value t241045 = get(p_102183, NM(542), SITE(151849)); (num(t241045) - num(get(out10_102150, NM(8), SITE(151850)))); })), ({ Value t241046 = get(p_102183, NM(493), SITE(151851)); add(t241046, element(o_102184, 1.0)); })});
}
// function 143349
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102349 = c[0]; 
return Value((!equal(t2_102349, ({ Value t241507; t241507 = ({ const Value t241508 = element(get(self, NM(152), SITE(152377)), 0.0); if (t241508.none()) goto L241506; get(t241508, NM(174), SITE(152378)); }); L241506: t241507; })) && !equal(t2_102349, ({ Value t241510; t241510 = ({ const Value t241511 = element(get(self, NM(152), SITE(152379)), 1.0); if (t241511.none()) goto L241509; get(t241511, NM(174), SITE(152380)); }); L241509: t241510; }))));
}
// function 145058
Value w17335(const Call& c) { (void)c;   const double cr_102637 = num(c.fn->held_()[0]); const Value x02_102640 = c.fn->held_()[1]; const double sr_102638 = num(c.fn->held_()[2]);  Value v_102646 = c[0]; Value i_102647 = c[1]; 
return Value(({ double t242257 = (num(v_102646) * cr_102637); (t242257 - (num(element(x02_102640, i_102647)) * sr_102638)); }));
}
// at 145441
Value w17414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102936 = c[0]; 
if (truthy(({ const Value t242727 = get(q2_102936, NM(2649), SITE(153333)); !truthy(t242727) ? t242727 : Value(({ Value t242726 = element(get(q2_102936, NM(2649), SITE(153334)), 0.0); !equal(t242726, get(self, NM(1973), SITE(153335))); })); }))) {
{
(void)({ const Value t242728 = element(get(q2_102936, NM(2649), SITE(153336)), 0.0); set(self, NM(1973), t242728, SITE(153337)); t242728; });
(void)({ const Value t242729 = get(self, NM(1556), SITE(153338)); ({ const Value t242730[] = {element(get(q2_102936, NM(2649), SITE(153339)), 1.0)}; invoke(t242729, NM(2649), SITE(153340), t242730, uint32_t(1)); }); });
(void)({ Value t242732; t242732 = ({ const Value t242733 = get(self, NM(2202), SITE(153341)); if (t242733.none()) goto L242731; invoke(t242733, NM(1122), SITE(153342), nullptr, uint32_t(0)); }); L242731: t242732; });
(void)({ const Value t242734 = null; set(self, NM(2202), t242734, SITE(153343)); t242734; });
(void)({ const Value t242735 = construct(global(NM(679), SITE(153344)), nullptr, uint32_t(0)); set(self, NM(2319), t242735, SITE(153345)); t242735; });
}
}
(void)({ const Value t242736 = q2_102936; set(self, NM(806), t242736, SITE(153346)); t242736; });
if (truthy(({ const Value t242737 = get(q2_102936, NM(501), SITE(153347)); !truthy(t242737) ? t242737 : Value(!truthy(get(self, NM(484), SITE(153348)))); }))) {
(void)({ const Value t242738 = self; ({ const Value t242739[] = {q2_102936}; invoke(t242738, NM(756), SITE(153349), t242739, uint32_t(1)); }); });
}
return undefined;
}
// function 145573
Value w17428(const Call& c) { (void)c;   const Value n3_102981 = c.fn->held_()[0]; Box* on14_102984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_102983 = c.fn->held_()[2]; const Value q2_102982 = c.fn->held_()[3];  Value e_102985 = c[0]; 
for (Walk t242905(get(e_102985, NM(235), SITE(153581))); t242905.next();) { Value m3_102986 = t242905.now();
{
if (equal(element(m3_102986, 0.0), TX(265))) {
(void)(on14_102984->v = Value(equal(element(m3_102986, 1.0), n3_102981)));
} else {
if (truthy(on14_102984->v)) {
{
if (truthy(up6_102983)) {
(void)({ const bool t242906 = true; set(m3_102986, NM(145), Value(t242906), SITE(153582)); t242906; });
}
(void)({ const Value t242907 = q2_102982; ({ const Value t242908[] = {m3_102986}; invoke(t242907, NM(2), SITE(153583), t242908, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 145677
Value w17441(const Call& c) { (void)c;     Value a2_103004 = c[0]; Value b_103005 = c[1]; 
return Value(({ Value t243028 = get(element(a2_103004, 1.0), NM(446), SITE(153722)); (num(t243028) - num(get(element(b_103005, 1.0), NM(446), SITE(153723)))); }));
}
// function 145921
Value w17459(const Call& c) { (void)c;   const double way4_103072 = num(c.fn->held_()[0]); const Value chute2_103068 = c.fn->held_()[1]; const double v0_103071 = num(c.fn->held_()[2]);  Value v_103073 = c[0]; 
return Value(({ double t243281 = (less(v_103073, Value(30.0), 0) ? ((num(v_103073) * num(v_103073)) / 24.0) : 0.0); Jmax(t243281, (way4_103072 * (truthy(({ const Value t243280 = chute2_103068; !truthy(t243280) ? t243280 : Value(less(v_103073, Value(v0_103071), 0)); })) ? (num(v_103073) / v0_103071) : (((num(v_103073) * num(v_103073)) / v0_103071) / v0_103071)))); }));
}
// function 146029
Value w17481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103139 = c[0]; 
return Value((!truthy(get(q2_103139, NM(174), SITE(154127))) || (!truthy(get(q2_103139, NM(780), SITE(154128))) && ({ Value t243486 = get(q2_103139, NM(1236), SITE(154129)); less(t243486, ({ const Value t243485[] = {q2_103139}; call(G.beat_4808, undefined, t243485, uint32_t(1)); }), 3); }))));
}
// function 146245
Value w17507(const Call& c) { (void)c;     Value q2_103320 = c[0]; 
return Value(equal(get(q2_103320, NM(83), SITE(154352)), TX(601)));
}
// function 147794
Value w17600(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103960 = c.fn->held_()[0]; const Value H7_103953 = c.fn->held_()[1];   
return ({ const Value t245645[] = {o_103960, H7_103953}; call(G.stands2_4901, undefined, t245645, uint32_t(2)); });
}
// now4 149046
Value f17708(Value i_104600, Value gl_104483, Value lit8_104522) { 
return ({ const Value t247477 = gl_104483; ({ const Value t247478[] = {TX(3275), (truthy(({ const Value t247484 = get(i_104600, NM(66), SITE(157577)); !truthy(t247484) ? t247484 : Value(less(element(get(i_104600, NM(66), SITE(157578)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247482 = listed({Value(({ Value t247479 = element(lit8_104522, 0.0); (num(t247479) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157573)), 0.0)))); })), Value(({ Value t247480 = element(lit8_104522, 1.0); (num(t247480) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157574)), 1.0)))); })), Value(({ Value t247481 = element(lit8_104522, 2.0); (num(t247481) / Jmax(0.04, num(element(get(i_104600, NM(66), SITE(157575)), 2.0)))); }))}); ({ const Value t247483[] = {Value(function(w17709, "", 1, {}, 2))}; invoke(t247482, NM(16), SITE(157576), t247483, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247477, NM(76), SITE(157579), t247478, uint32_t(2)); }); });
}
// skin 149888
Value w17811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105178 = c[0]; Value D11_105179 = c[1]; Value mid6_105180 = c[2]; Value box11_105181 = c[3]; 
Value key7_105182 = ({ const Value t248690 = listed({get(q2_105178, NM(1137), SITE(158591)), get(q2_105178, NM(152), SITE(158592)), mid6_105180, get(q2_105178, NM(852), SITE(158593)), get(box11_105181, NM(7), SITE(158594)), get(box11_105181, NM(8), SITE(158595)), get(box11_105181, NM(4), SITE(158596)), get(box11_105181, NM(140), SITE(158597))}); invoke(t248690, NM(17), SITE(158598), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3703), SITE(158599)), key7_105182)) {
{
(void)({ const Value t248691 = key7_105182; set(self, NM(3703), t248691, SITE(158600)); t248691; });
Value p_105183 = ({ const Value t248692 = construct(global(NM(274), SITE(158601)), nullptr, uint32_t(0)); set(self, NM(3704), t248692, SITE(158602)); t248692; }); Value X_105184 = add(get(box11_105181, NM(7), SITE(158603)), mid6_105180); Value Y_105185 = ({ Value t248693 = get(box11_105181, NM(8), SITE(158604)); add(t248693, get(q2_105178, NM(852), SITE(158605))); }); Value k_105186 = get(q2_105178, NM(152), SITE(158606));
(void)({ const Value t248694 = p_105183; ({ const Value t248695[] = {get(box11_105181, NM(7), SITE(158607)), get(box11_105181, NM(8), SITE(158608)), get(box11_105181, NM(4), SITE(158609)), get(box11_105181, NM(140), SITE(158610))}; invoke(t248694, NM(120), SITE(158611), t248695, uint32_t(4)); }); });
for (Walk t248696(get(get(self, NM(2358), SITE(158612)), NM(207), SITE(158613))); t248696.next();) { Value c2_105187 = t248696.now();
{
if (truthy(get(c2_105187, NM(150), SITE(158614)))) {
continue;
}
if (truthy(get(c2_105187, NM(4), SITE(158615)))) {
{
(void)({ const Value t248697 = p_105183; ({ const Value t248698[] = {add(X_105184, Value((({ Value t248699 = get(c2_105187, NM(7), SITE(158616)); (num(t248699) - (num(get(c2_105187, NM(4), SITE(158617))) / 2.0)); }) * num(k_105186)))), add(Y_105185, Value((({ Value t248700 = get(c2_105187, NM(560), SITE(158618)); (num(t248700) - (num(get(c2_105187, NM(140), SITE(158619))) / 2.0)); }) * num(k_105186)))), Value((num(get(c2_105187, NM(4), SITE(158620))) * num(k_105186))), Value((num(get(c2_105187, NM(140), SITE(158621))) * num(k_105186)))}; invoke(t248697, NM(120), SITE(158622), t248698, uint32_t(4)); }); });
continue;
}
}
double r4_105188 = ((num(({ const Value t248701 = get(c2_105187, NM(61), SITE(158623)); truthy(t248701) ? t248701 : Value(1.0); })) * 1.04) * num(k_105186));
(void)({ const Value t248702 = p_105183; ({ const Value t248703[] = {add(add(X_105184, Value((num(get(c2_105187, NM(7), SITE(158624))) * num(k_105186)))), Value(r4_105188)), add(Y_105185, Value((num(get(c2_105187, NM(560), SITE(158625))) * num(k_105186))))}; invoke(t248702, NM(326), SITE(158626), t248703, uint32_t(2)); }); });
(void)({ const Value t248704 = p_105183; ({ const Value t248705[] = {add(X_105184, Value((num(get(c2_105187, NM(7), SITE(158627))) * num(k_105186)))), add(Y_105185, Value((num(get(c2_105187, NM(560), SITE(158628))) * num(k_105186)))), Value(r4_105188), Value(0.0), Value(7.0)}; invoke(t248704, NM(275), SITE(158629), t248705, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3704), SITE(158630));
}
// seen 150395
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105438 = c[0]; Value w_105439 = c[1]; 
Value p_105440 = get(self, NM(124), SITE(159431)); Value q2_105441 = get(self, NM(806), SITE(159432));
if (less(({ const Value t249556 = p_105440; ({ const Value t249557[] = {u_105438, w_105439}; invoke(t249556, NM(673), SITE(159433), t249557, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t249558 = p_105440; ({ const Value t249559[] = {u_105438, w_105439}; invoke(t249558, NM(428), SITE(159434), t249559, uint32_t(2)); }); });
Value x_105442 = ({ Value t249561 = get(q2_105441, NM(58), SITE(159435)); add(t249561, Value(({ Value t249560 = get(p_105440, NM(477), SITE(159436)); (num(t249560) * num(get(q2_105441, NM(152), SITE(159437)))); }))); }); Value y_105443 = get(p_105440, NM(560), SITE(159438));
return Value((((less(x_105442, Value((-40.0)), 1) && less(x_105442, add(get(q2_105441, NM(4), SITE(159439)), Value(40.0)), 0)) && ({ double t249562 = (num(y_105443) * num(get(q2_105441, NM(152), SITE(159440)))); less(Value(t249562), add(get(q2_105441, NM(852), SITE(159441)), Value(30.0)), 0); })) && less(y_105443, Value((num(({ const Value t249563 = p_105440; ({ const Value t249564[] = {get(p_105440, NM(477), SITE(159442)), Value(0.0)}; invoke(t249563, NM(159), SITE(159443), t249564, uint32_t(2)); }); })) - 1.0)), 1)));
}
// wave 151314
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value o_105889 = c[0]; Value u_105890 = c[1]; 
(void)({ const Value t250276[] = {o_105889, Value(G.STAND2_5034), Value((-2.0)), Value((-8.0)), TX(2299), TX(1413)}; call(G.pose3_5050, undefined, t250276, uint32_t(6)); });
(void)({ const Value t250277 = o_105889; const Value t250278 = Value(11.0); const Value t250279 = element(t250277, t250278); const Value t250280 = add(t250279, Value((0.13 * std::sin(((num(u_105890) * G.TAU63_5010) * 1.5))))); put(t250277, t250278, t250280); t250280; });
(void)({ const Value t250281 = o_105889; const Value t250282 = Value(12.0); const Value t250283 = element(t250281, t250282); const double t250284 = (num(t250283) - (0.03 * std::fabs(std::sin(((num(u_105890) * G.TAU63_5010) * 1.5))))); put(t250281, t250282, Value(t250284)); t250284; });
(void)({ const double t250285 = 1.0; put(o_105889, Value(13.0), Value(t250285)); t250285; });
return undefined;
}
// event 152133
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106096 = c[0]; Value t250902 = c[1]; if (t250902.undef()) t250902 = Value(0.0); Value a2_106097 = t250902; Value t250903 = c[2]; if (t250903.undef()) t250903 = Value(0.0); Value b_106098 = t250903; 
if ((!truthy(get(self, NM(702), SITE(160449))) || !truthy(get(self, NM(3448), SITE(160450))))) {
return undefined;
}
Value g_106099 = get(self, NM(3448), SITE(160451)); Value x_106100 = get(self, NM(321), SITE(160452)); Value v_106101 = get(self, NM(296), SITE(160453)); Value t_106102 = get(self, NM(219), SITE(160454)); Value e0_106103 = get(get(self, NM(186), SITE(160455)), NM(2134), SITE(160456));
if (equal(e_106096, Value(15.0))) {
(void)({ const Value t250904 = self; ({ const Value t250905[] = {a2_106097}; invoke(t250904, NM(1070), SITE(160457), t250905, uint32_t(1)); }); });
}
if (equal(e_106096, Value(5.0))) {
(void)({ const Value t250906 = self; ({ const Value t250907[] = {({ const Value t250908 = b_106098; truthy(t250908) ? t250908 : Value(1.0); })}; invoke(t250906, NM(3763), SITE(160458), t250907, uint32_t(1)); }); });
}
if (equal(e_106096, Value(6.0))) {
(void)({ const Value t250909 = self; ({ const Value t250910[] = {({ const Value t250911 = b_106098; truthy(t250911) ? t250911 : Value(1.0); })}; invoke(t250909, NM(3764), SITE(160459), t250910, uint32_t(1)); }); });
}
if (equal(e_106096, Value(25.0))) {
(void)({ const double t250912 = 0.0; set(self, NM(3742), Value(t250912), SITE(160460)); t250912; });
}
if (equal(e_106096, Value(23.0))) {
(void)({ const bool t250913 = true; set(self, NM(628), Value(t250913), SITE(160461)); t250913; });
}
if (equal(e_106096, Value(16.0))) {
(void)({ const Value t250914 = b_106098; set(self, NM(3755), t250914, SITE(160462)); t250914; });
}
if (equal(e_106096, Value(101.0))) {
(void)({ const bool t250915 = true; set(self, NM(2071), Value(t250915), SITE(160463)); t250915; });
}
if (equal(e_106096, Value(102.0))) {
(void)({ const bool t250916 = true; set(self, NM(2220), Value(t250916), SITE(160464)); t250916; });
}
if (truthy(({ const Value t250922 = ({ const Value t250920 = ({ const Value t250919 = ({ const Value t250918 = ({ const bool t250917 = less(e_106096, Value(100.0), 1); !t250917 ? Value(t250917) : get(self, NM(2236), SITE(160465)); }); !truthy(t250918) ? t250918 : Value(!truthy(lengthOf(get(self, NM(200), SITE(160466)), SITE(160467)))); }); !truthy(t250919) ? t250919 : Value(!truthy(get(self, NM(2195), SITE(160468)))); }); !truthy(t250920) ? t250920 : get(get(self, NM(2039), SITE(160469)), NM(362), SITE(160470)); }); !truthy(t250922) ? t250922 : Value(!truthy(({ const Value t250921 = get(self, NM(404), SITE(160471)); !truthy(t250921) ? t250921 : Value(equal(get(get(self, NM(404), SITE(160472)), NM(83), SITE(160473)), TX(14033))); }))); }))) {
(void)({ const Value t250923 = made(SHAPE(2459), {Value(0.0), (equal(e_106096, Value(101.0)) ? TX(14033) : TX(1413))}); set(self, NM(404), t250923, SITE(160474)); t250923; });
}
if (equal(e_106096, Value(13.0))) {
(void)({ const Value t250924 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106099, NM(1929), SITE(160475)), NM(8), SITE(160476)), Value(0.5), Value(1.0)}); set(self, NM(1929), t250924, SITE(160477)); t250924; });
}
if (equal(e_106096, Value(14.0))) {
(void)({ const Value t250925 = made(SHAPE(2461), {Value(0.0), Value(true), Value((num(add(x_106100, get(get(g_106099, NM(1929), SITE(160478)), NM(7), SITE(160479)))) - 3.0)), Value(1.4), Value((num(v_106101) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1929), t250925, SITE(160480)); t250925; });
}
if (equal(e_106096, Value(19.0))) {
(void)({ const double t250926 = 1.0; set(self, NM(79), Value(t250926), SITE(160481)); t250926; });
}
if (truthy(({ const Value t250928 = ({ const bool t250927 = equal(e_106096, Value(7.0)); !t250927 ? Value(t250927) : get(get(self, NM(3740), SITE(160482)), NM(2346), SITE(160483)); }); !truthy(t250928) ? t250928 : Value(less(get(get(get(self, NM(3740), SITE(160484)), NM(2346), SITE(160485)), NM(2289), SITE(160486)), Value(0.0), 1)); }))) {
(void)({ const double t250929 = 1.0; set(self, NM(3750), Value(t250929), SITE(160487)); t250929; });
}
if (equal(e_106096, Value(20.0))) {
{
(void)({ const double t250930 = 1.6; set(self, NM(79), Value(t250930), SITE(160488)); t250930; });
{ double n3_106104 = 0.0;
for (; (n3_106104 < 9.0); (n3_106104 = (n3_106104 + 1.0))) {
(void)({ const Value t250932 = self; ({ const Value t250933[] = {Value(2.0), add(x_106100, e0_106103), Value((num(get(g_106099, NM(227), SITE(160489))) * 0.6)), add(v_106101, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t250932, NM(1018), SITE(160490), t250933, uint32_t(7)); }); });
} }
(void)({ const Value t250934 = get(self, NM(2039), SITE(160491)); const Value t250936 = get(t250934, NM(3762), SITE(160492)); const double t250937 = (num(t250936) - 0.5); set(t250934, NM(3762), Value(t250937), SITE(160493)); t250937; });
}
}
if ((equal(e_106096, Value(21.0)) && less(({ const Value t250938 = get(t_106102, NM(2694), SITE(160494)); !t250938.none() ? t250938 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106105 = 0.0;
for (; (n3_106105 < 5.0); (n3_106105 = (n3_106105 + 1.0))) {
(void)({ const Value t250940 = self; ({ const Value t250941[] = {Value((truthy(get(get(self, NM(3740), SITE(160495)), NM(2266), SITE(160496))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t250940, NM(3766), SITE(160497), t250941, uint32_t(3)); }); });
} }
}
if (equal(e_106096, Value(22.0))) {
(void)({ const Value t250942 = get(self, NM(2039), SITE(160498)); const Value t250944 = get(t250942, NM(3762), SITE(160499)); const Value t250945 = add(t250944, Value(((equal(get(self, NM(2008), SITE(160500)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t250942, NM(3762), t250945, SITE(160501)); t250945; });
}
if ((equal(e_106096, Value(2.0)) || equal(e_106096, Value(3.0)))) {
(void)({ const Value t250946 = get(self, NM(2039), SITE(160502)); const Value t250948 = get(t250946, NM(3762), SITE(160503)); const Value t250949 = add(t250948, Value((0.25 * num(call(G.bi_4564, undefined, nullptr, uint32_t(0)))))); set(t250946, NM(3762), t250949, SITE(160504)); t250949; });
}
if (truthy(({ const bool t250950 = equal(e_106096, Value(24.0)); !t250950 ? Value(t250950) : get(self, NM(1082), SITE(160505)); }))) {
{
(void)({ const Value t250951 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160506)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250951, SITE(160507)); t250951; });
Value wx_106106 = add(x_106100, (truthy(get(get(self, NM(2245), SITE(160510)), NM(81), SITE(160511))) ? get(g_106099, NM(149), SITE(160508)) : get(g_106099, NM(148), SITE(160509)))); double s2_106107 = Jmax(4.0, std::fabs(num(({ const Value t250952 = get(self, NM(3767), SITE(160512)); truthy(t250952) ? t250952 : Value(0.0); }))));
{ double n3_106108 = 0.0;
for (; (n3_106108 < 12.0); (n3_106108 = (n3_106108 + 1.0))) {
(void)({ const Value t250954 = self; ({ const Value t250955[] = {get(G.BIT_4571, NM(1266), SITE(160513)), Value(({ double t250956 = (num(wx_106106) - 0.1); (t250956 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t250958 = ((-s2_106107) * num(({ const Value t250957[] = {Value(0.03), Value(0.24)}; call(G.between4_4565, undefined, t250957, uint32_t(2)); }))); (t250958 + ((n3_106108 > 8.0) ? (s2_106107 * 0.25) : 0.0)); })), ({ const Value t250959[] = {Value(1.0), Value(5.5)}; call(G.between4_4565, undefined, t250959, uint32_t(2)); }), ((n3_106108 < 2.0) ? ({ const Value t250960[] = {Value(0.48), Value(0.66)}; call(G.between4_4565, undefined, t250960, uint32_t(2)); }) : ((n3_106108 < 5.0) ? ({ const Value t250961[] = {Value(0.2), Value(0.32)}; call(G.between4_4565, undefined, t250961, uint32_t(2)); }) : ({ const Value t250962[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250962, uint32_t(2)); }))), Value(((n3_106108 < 5.0) ? 0.05 : 0.04))}; invoke(t250954, NM(3449), SITE(160514), t250955, uint32_t(7)); }); });
} }
{ double n3_106109 = 0.0;
for (; (n3_106109 < 12.0); (n3_106109 = (n3_106109 + 1.0))) {
(void)({ const Value t250964 = self; ({ const Value t250965[] = {Value(0.0), wx_106106, Value(0.2), Value((-num(({ const Value t250966[] = {Value(0.0), Value(3.0)}; call(G.between4_4565, undefined, t250966, uint32_t(2)); })))), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250964, NM(1018), SITE(160515), t250965, uint32_t(6)); }); });
} }
(void)({ const Value t250967 = get(self, NM(2039), SITE(160516)); const Value t250969 = get(t250967, NM(3762), SITE(160517)); const Value t250970 = add(t250969, Value(0.5)); set(t250967, NM(3762), t250970, SITE(160518)); t250970; });
(void)({ const Value t250971 = get(self, NM(2039), SITE(160519)); const Value t250973 = get(t250971, NM(3761), SITE(160520)); const double t250974 = (num(t250973) - 0.4); set(t250971, NM(3761), Value(t250974), SITE(160521)); t250974; });
}
} else {
if (equal(e_106096, Value(24.0))) {
{
(void)({ const Value t250975 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160522)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250975, SITE(160523)); t250975; });
Value wx_106110 = add(x_106100, (truthy(get(get(self, NM(2245), SITE(160526)), NM(81), SITE(160527))) ? get(g_106099, NM(149), SITE(160524)) : get(g_106099, NM(148), SITE(160525))));
{ double n3_106111 = 0.0;
for (; (n3_106111 < 10.0); (n3_106111 = (n3_106111 + 1.0))) {
(void)({ const Value t250977 = self; ({ const Value t250978[] = {get(G.BIT_4571, NM(1266), SITE(160528)), add(wx_106110, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106101) * num(({ const Value t250979[] = {Value(0.4), Value(0.95)}; call(G.between4_4565, undefined, t250979, uint32_t(2)); })))), ({ const Value t250980[] = {Value(1.0), Value(5.0)}; call(G.between4_4565, undefined, t250980, uint32_t(2)); }), ((n3_106111 < 2.0) ? ({ const Value t250981[] = {Value(0.45), Value(0.7)}; call(G.between4_4565, undefined, t250981, uint32_t(2)); }) : ((n3_106111 < 5.0) ? ({ const Value t250982[] = {Value(0.18), Value(0.32)}; call(G.between4_4565, undefined, t250982, uint32_t(2)); }) : ({ const Value t250983[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250983, uint32_t(2)); }))), Value(((n3_106111 < 5.0) ? 0.05 : 0.04))}; invoke(t250977, NM(3449), SITE(160529), t250978, uint32_t(7)); }); });
} }
{ double n3_106112 = 0.0;
for (; (n3_106112 < 12.0); (n3_106112 = (n3_106112 + 1.0))) {
(void)({ const Value t250985 = self; ({ const Value t250986[] = {Value(0.0), wx_106110, Value(0.2), Value(({ double t250987 = (num(v_106101) * 0.6); (t250987 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250985, NM(1018), SITE(160530), t250986, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 153622
Value w18060(const Call& c) { (void)c;     Value h4_106850 = c[0]; 
return h4_106850;
}
// sparks 154257
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107251 = c[0]; Value q2_107252 = c[1]; 
Value f3_107253 = get(self, NM(767), SITE(163494));
if (!truthy(({ Value t254418; t254418 = ({ const Value t254419 = f3_107253; if (t254419.none()) goto L254417; get(t254419, NM(1195), SITE(163495)); }); L254417: t254418; }))) {
return undefined;
}
Value l_107254 = get(A3_107251, NM(3622), SITE(163496)); Value e_107255 = get(A3_107251, NM(287), SITE(163497));
double n3_107256 = 0.0; double mx_107257 = 0.0; double my_107258 = 0.0; double mz_107259 = 0.0;
for (Walk t254420((truthy(({ const Value t254421 = get(self, NM(147), SITE(163502)); !truthy(t254421) ? t254421 : Value(!truthy(get(self, NM(484), SITE(163503)))); })) ? listed({get(f3_107253, NM(1195), SITE(163498)), get(get(self, NM(147), SITE(163499)), NM(1195), SITE(163500))}) : listed({get(f3_107253, NM(1195), SITE(163501))}))); t254420.next();) { Value K2_107260 = t254420.now();
{ double i_107261 = 0.0;
for (; ({ double t254423 = i_107261; less(Value(t254423), lengthOf(K2_107260, SITE(163504)), 0); }); (void)(i_107261 = (i_107261 + 6.0))) {
{
if (!less(element(K2_107260, (i_107261 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107262 = ({ Value t254424 = element(K2_107260, (i_107261 + 4.0)); (num(t254424) / num(element(K2_107260, (i_107261 + 5.0)))); }); double s2_107263 = (i_107261 / 6.0); double age2_107264 = ({ Value t254425 = element(K2_107260, (i_107261 + 5.0)); (num(t254425) - num(element(K2_107260, (i_107261 + 4.0)))); }); double sv_107265 = ((num(({ const Value t254426[] = {Value((s2_107263 + 3.0))}; call(G.rand_5094, undefined, t254426, uint32_t(1)); })) - 0.5) * 5.0); Value z_107266 = ({ double t254431 = ((equal(get(self, NM(83), SITE(163514)), TX(2787)) ? (({ double t254428 = (num(({ const Value t254427[] = {Value(s2_107263)}; call(G.rand_5094, undefined, t254427, uint32_t(1)); })) - 0.5); (t254428 * num(get(get(self, NM(186), SITE(163505)), NM(4), SITE(163506)))); }) * 0.8) : (equal(get(self, NM(83), SITE(163513)), TX(11934)) ? (num(get(get(self, NM(186), SITE(163507)), NM(4), SITE(163508))) * 0.42) : (truthy(get(self, NM(1439), SITE(163512))) ? ({ Value t254429 = element(get(self, NM(1439), SITE(163509)), 1.0); (num(t254429) - num(get(get(self, NM(124), SITE(163510)), NM(271), SITE(163511)))); }) : ((num(({ const Value t254430[] = {Value(s2_107263)}; call(G.rand_5094, undefined, t254430, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107265 * age2_107264) * 0.6)); add(Value(t254431), get(get(self, NM(124), SITE(163515)), NM(271), SITE(163516))); }); Value p_107267 = ({ const Value t254432 = self; ({ const Value t254433[] = {A3_107251, q2_107252, element(K2_107260, i_107261), z_107266, Value(Jmax(0.02, num(element(K2_107260, (i_107261 + 1.0)))))}; invoke(t254432, NM(81), SITE(163517), t254433, uint32_t(5)); }); }); Value at19_107268 = get(({ const Value t254434 = get(A3_107251, NM(1556), SITE(163518)); ({ const Value t254435[] = {({ Value t254436 = get(q2_107252, NM(81), SITE(163519)); add(t254436, element(K2_107260, i_107261)); }), Value(object())}; invoke(t254434, NM(81), SITE(163520), t254435, uint32_t(2)); }); }), NM(60), SITE(163521)); double x_107269 = ({ Value t254437 = element(p_107267, 0.0); (num(t254437) - num(element(e_107255, 0.0))); }); double y_107270 = ({ Value t254438 = element(p_107267, 1.0); (num(t254438) - num(element(e_107255, 1.0))); }); double w_107271 = ({ Value t254439 = element(p_107267, 2.0); (num(t254439) - num(element(e_107255, 2.0))); }); double deep4_107272 = ({ double t254440 = (x_107269 * num(element(get(A3_107251, NM(1822), SITE(163522)), 0.0))); (t254440 + (w_107271 * num(element(get(A3_107251, NM(1822), SITE(163523)), 2.0)))); });
(void)(n3_107256 = (n3_107256 + h4_107262));
(void)(mx_107257 = ({ double t254441 = mx_107257; (t254441 + (num(element(p_107267, 0.0)) * h4_107262)); }));
(void)(my_107258 = ({ double t254442 = my_107258; (t254442 + (num(z_107266) * h4_107262)); }));
(void)(mz_107259 = ({ double t254443 = mz_107259; (t254443 + (num(element(p_107267, 2.0)) * h4_107262)); }));
if (((deep4_107272 < 0.45) || ({ Value t254444 = add(get(A3_107251, NM(3626), SITE(163524)), Value(54.0)); less(t254444, lengthOf(l_107254, SITE(163525)), 1); }))) {
continue;
}
double len3_107273 = (0.014 + (0.01 * num(({ const Value t254445[] = {Value((s2_107263 + 9.0))}; call(G.rand_5094, undefined, t254445, uint32_t(1)); })))); double v_107274 = ({ Value t254448 = element(K2_107260, (i_107261 + 2.0)); (num(t254448) - (num(({ const Value t254447 = ({ const Value t254446 = get(f3_107253, NM(296), SITE(163526)); truthy(t254446) ? t254446 : get(self, NM(1110), SITE(163527)); }); truthy(t254447) ? t254447 : Value(0.0); })) * 0.7)); }); Value d_107275 = listed({Value(((-((std::sin(num(at19_107268)) * v_107274) + (std::cos(num(at19_107268)) * sv_107265))) * len3_107273)), Value(((-num(element(K2_107260, (i_107261 + 3.0)))) * len3_107273)), Value((((std::cos(num(at19_107268)) * v_107274) - (std::sin(num(at19_107268)) * sv_107265)) * len3_107273))}); Value c2_107276 = ((h4_107262 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107262 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107262 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107277 = listed({Value((x_107269 + (num(element(d_107275, 0.0)) / 2.0))), Value((y_107270 + (num(element(d_107275, 1.0)) / 2.0))), Value((w_107271 + (num(element(d_107275, 2.0)) / 2.0)))});
Value X_107278 = listed({Value(({ double t254451 = ({ Value t254449 = element(d_107275, 1.0); (num(t254449) * num(element(m3_107277, 2.0))); }); (t254451 - ({ Value t254450 = element(d_107275, 2.0); (num(t254450) * num(element(m3_107277, 1.0))); })); })), Value(({ double t254454 = ({ Value t254452 = element(d_107275, 2.0); (num(t254452) * num(element(m3_107277, 0.0))); }); (t254454 - ({ Value t254453 = element(d_107275, 0.0); (num(t254453) * num(element(m3_107277, 2.0))); })); })), Value(({ double t254457 = ({ Value t254455 = element(d_107275, 0.0); (num(t254455) * num(element(m3_107277, 1.0))); }); (t254457 - ({ Value t254456 = element(d_107275, 1.0); (num(t254456) * num(element(m3_107277, 0.0))); })); }))});
double r4_107279 = ((0.007 + (deep4_107272 * 0.0016)) / Jmax(0.000001, num(({ const Value t254458 = global(NM(14), SITE(163528)); ({ Arr* t254459 = array(1); spread(t254459, X_107278); const Value t254459r = invoke(t254458, NM(1881), SITE(163529), t254459->a, uint32_t(t254459->n)); keep(t254459); t254459r; }); }))));
(void)(X_107278 = ({ const Value t254460 = X_107278; ({ const Value t254461[] = {Value(function(w18102, "", 1, {Value(r4_107279)}, 2))}; invoke(t254460, NM(16), SITE(163530), t254461, uint32_t(1)); }); }));
Value j_107280 = get(A3_107251, NM(3626), SITE(163531));
for (Walk t254462(G.CORN3_5097); t254462.next();) { const Value t254463 = listOf(t254462.now()); Value u_107282 = element(t254463, 0.0); Value t_107283 = element(t254463, 1.0);
{
double b_107284 = (less(t_107283, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254467 = ({ const double t254465 = num(j_107280); j_107280 = Value((t254465 + 1.0)); t254465; }); ({ const double t254466 = ({ double t254464 = (x_107269 + ((num(element(X_107278, 0.0)) * num(u_107282)) * 2.4)); (t254464 + (num(element(d_107275, 0.0)) * b_107284)); }); put(l_107254, Value(t254467), Value(t254466)); t254466; }); });
(void)({ double t254471 = ({ const double t254469 = num(j_107280); j_107280 = Value((t254469 + 1.0)); t254469; }); ({ const double t254470 = ({ double t254468 = (y_107270 + ((num(element(X_107278, 1.0)) * num(u_107282)) * 2.4)); (t254468 + (num(element(d_107275, 1.0)) * b_107284)); }); put(l_107254, Value(t254471), Value(t254470)); t254470; }); });
(void)({ double t254475 = ({ const double t254473 = num(j_107280); j_107280 = Value((t254473 + 1.0)); t254473; }); ({ const double t254474 = ({ double t254472 = (w_107271 + ((num(element(X_107278, 2.0)) * num(u_107282)) * 2.4)); (t254472 + (num(element(d_107275, 2.0)) * b_107284)); }); put(l_107254, Value(t254475), Value(t254474)); t254474; }); });
(void)({ const Value t254477 = u_107282; put(l_107254, Value(({ const double t254476 = num(j_107280); j_107280 = Value((t254476 + 1.0)); t254476; })), t254477); t254477; });
(void)({ const double t254479 = 0.0; put(l_107254, Value(({ const double t254478 = num(j_107280); j_107280 = Value((t254478 + 1.0)); t254478; })), Value(t254479)); t254479; });
(void)({ double t254482 = ({ const double t254480 = num(j_107280); j_107280 = Value((t254480 + 1.0)); t254480; }); ({ const Value t254481 = element(c2_107276, 0.0); put(l_107254, Value(t254482), t254481); t254481; }); });
(void)({ double t254485 = ({ const double t254483 = num(j_107280); j_107280 = Value((t254483 + 1.0)); t254483; }); ({ const Value t254484 = element(c2_107276, 1.0); put(l_107254, Value(t254485), t254484); t254484; }); });
(void)({ double t254488 = ({ const double t254486 = num(j_107280); j_107280 = Value((t254486 + 1.0)); t254486; }); ({ const Value t254487 = element(c2_107276, 2.0); put(l_107254, Value(t254488), t254487); t254487; }); });
(void)({ const double t254490 = (truthy(b_107284) ? 0.0 : 1.0); put(l_107254, Value(({ const double t254489 = num(j_107280); j_107280 = Value((t254489 + 1.0)); t254489; })), Value(t254490)); t254490; });
}
}
(void)({ const Value t254491 = j_107280; set(A3_107251, NM(3626), t254491, SITE(163532)); t254491; });
}
} }
}
if ((n3_107256 > 0.5)) {
(void)({ const Value t254492 = A3_107251; ({ const Value t254493[] = {listed({Value(({ double t254494 = mx_107257; (t254494 / n3_107256); })), add(get(({ const Value t254495 = get(A3_107251, NM(1556), SITE(163533)); ({ const Value t254496[] = {get(q2_107252, NM(81), SITE(163534)), Value(object())}; invoke(t254495, NM(81), SITE(163535), t254496, uint32_t(2)); }); }), NM(8), SITE(163536)), Value(0.05)), Value(({ double t254497 = mz_107259; (t254497 / n3_107256); }))}), Value(Jmin(3.2, (0.6 + (n3_107256 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107256 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t254492, NM(1044), SITE(163537), t254493, uint32_t(5)); }); });
}
(void)({ my_107258; undefined; });
if (less(get(self, NM(1318), SITE(163538)), Value(0.03), 1)) {
{
Value p_107285 = ({ const Value t254498 = self; ({ const Value t254499[] = {A3_107251, q2_107252, ({ const Value t254500 = self; invoke(t254500, NM(2000), SITE(163539), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163540)), NM(271), SITE(163541)), Value(0.05)}; invoke(t254498, NM(81), SITE(163542), t254499, uint32_t(5)); }); });
(void)({ const Value t254501 = A3_107251; ({ const Value t254502[] = {p_107285, Value((2.4 + (3.0 * num(get(self, NM(1318), SITE(163543)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t254503[] = {Value((num(get(self, NM(1318), SITE(163544))) * 3.0))}; call(G.clamp20_5088, undefined, t254503, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t254501, NM(1044), SITE(163545), t254502, uint32_t(5)); }); });
(void)({ const Value t254504 = A3_107251; ({ const Value t254505[] = {listed({element(p_107285, 0.0), add(element(p_107285, 1.0), Value(1.0)), element(p_107285, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1318), SITE(163546)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t254511 = (0.34 * num(({ const Value t254506[] = {Value((num(get(self, NM(1318), SITE(163547))) * 3.0))}; call(G.clamp20_5088, undefined, t254506, uint32_t(1)); }))); (t254511 * (0.25 + (0.75 * num(({ const Value t254507[] = {Value(((({ double t254510 = ({ Value t254508 = element(p_107285, 0.0); (num(t254508) - num(element(e_107255, 0.0))); }); Jhypot(t254510, ({ Value t254509 = element(p_107285, 2.0); (num(t254509) - num(element(e_107255, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_5088, undefined, t254507, uint32_t(1)); }))))); }))}; invoke(t254504, NM(1044), SITE(163548), t254505, uint32_t(4)); }); });
}
}
return undefined;
}
// there 154614
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1502), SITE(163822))) && less(get(self, NM(152), SITE(163823)), Value(1.0), 3)) && !!truthy(get(self, NM(2246), SITE(163824)))) && !!truthy(get(get(get(self, NM(1502), SITE(163825)), NM(1186), SITE(163826)), NM(1062), SITE(163827)))));
}
// level 154629
Value w18132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107411 = c[0]; Value box11_107412 = c[1]; Value q2_107413 = c[2]; 
if (!truthy(get(q2_107413, NM(1456), SITE(163836)))) {
return get(q2_107413, NM(579), SITE(163837));
}
if (({ Value t254791 = get(box11_107412, NM(140), SITE(163838)); less(t254791, Value((num(get(box11_107412, NM(4), SITE(163839))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107414 = ({ const Value t254792 = get(q2_107413, NM(191), SITE(163840)); !t254792.none() ? t254792 : Value(6.0); }); Value C7_107415 = ({ const bool t254796 = equal(get(q2_107413, NM(1456), SITE(163841)), Value(2.0)); !t254796 ? Value(t254796) : ({ Value t254794; t254794 = ({ const Value t254795 = element(G.ENDS_940, i_107411); if (t254795.none()) goto L254793; get(t254795, NM(1573), SITE(163842)); }); L254793: t254794; }); }); Value D11_107416 = ({ Value t254798; t254798 = ({ const Value t254799 = C7_107415; if (t254799.none()) goto L254797; get(t254799, NM(2291), SITE(163843)); }); L254797: t254798; });
if (truthy(({ const Value t254800 = C7_107415; !truthy(t254800) ? t254800 : Value(!truthy(D11_107416)); }))) {
return ({ 0.0; undefined; });
}
double y_107417 = (truthy(C7_107415) ? ({ double t254808 = ({ double t254804 = (num(get(box11_107412, NM(140), SITE(163844))) - num(foot8_107414)); (t254804 - ({ double t254803 = ({ double t254801 = (num(element(D11_107416, 2.0)) * 1.16); (t254801 - num(element(D11_107416, 1.0))); }); (t254803 * num(({ const Value t254802[] = {box11_107412}; call(G.scaleOf_5105, undefined, t254802, uint32_t(1)); }))); })); }); Jmin(t254808, (-num(({ const Value t254805 = G.Cab_4983; ({ const Value t254806[] = {i_107411, box11_107412, ({ const Value t254807[] = {box11_107412}; call(G.scaleOf_5105, undefined, t254807, uint32_t(1)); }), made(SHAPE(2487), {Value(1.0), Value(function(w18133, "floor", 2, {foot8_107414, box11_107412}, 2))})}; invoke(t254805, NM(3837), SITE(163845), t254806, uint32_t(4)); }); })))); }) : ({ double t254809 = (num(get(box11_107412, NM(140), SITE(163846))) - num(foot8_107414)); (t254809 - (0.29 * num(get(box11_107412, NM(4), SITE(163847))))); }));
Value low9_107418 = ({ const Value t254810[] = {Value((y_107417 / num(get(box11_107412, NM(140), SITE(163848))))), Value((truthy(C7_107415) ? 0.26 : 0.4)), Value((truthy(C7_107415) ? 0.64 : ({ double t254814 = (truthy(({ const Value t254811[] = {i_107411}; call(G.lensOf_4997, undefined, t254811, uint32_t(1)); })) ? 0.5 : 0.62); (t254814 * (1.0 - ({ Value t254813 = ({ const Value t254812 = get(q2_107413, NM(434), SITE(163849)); truthy(t254812) ? t254812 : Value(0.0); }); (num(t254813) / num(get(box11_107412, NM(140), SITE(163850)))); }))); })))}; call(G.clamp21_5103, undefined, t254810, uint32_t(3)); });
double up6_107419 = ({ double t254816 = ({ Value t254815 = get(self, NM(654), SITE(163851)); (num(t254815) * num(get(self, NM(654), SITE(163852)))); }); (t254816 * (3.0 - (2.0 * num(get(self, NM(654), SITE(163853)))))); }); double high4_107420 = Jmin(num(low9_107418), G.HIGH6_5107);
if (truthy(({ const Value t254819 = ({ const Value t254818 = C7_107415; !truthy(t254818) ? t254818 : ({ const Value t254817 = get(q2_107413, NM(735), SITE(163854)); truthy(t254817) ? t254817 : Value(less(get(self, NM(654), SITE(163855)), Value(0.0), 1)); }); }); !truthy(t254819) ? t254819 : Value(less(Value(high4_107420), low9_107418, 0)); }))) {
(void)({ const Value t254820 = listed({Value((high4_107420 * num(get(box11_107412, NM(140), SITE(163856))))), Value((num(low9_107418) * num(get(box11_107412, NM(140), SITE(163857)))))}); set(self, NM(527), t254820, SITE(163858)); t254820; });
}
return (truthy(C7_107415) ? add(low9_107418, Value(((high4_107420 - num(low9_107418)) * up6_107419))) : low9_107418);
}
// flat12 155051
Value w18184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_107623 = c.fn->held_()[0]; const Value dt_107622 = c.fn->held_()[1]; const Value mo_107650 = c.fn->held_()[2]; const double k_107659 = num(c.fn->held_()[3]); const double high4_107642 = num(c.fn->held_()[4]); const Value w_107624 = c.fn->held_()[5]; const Value hh_107626 = c.fn->held_()[6]; const Value lane3_107663 = c.fn->held_()[7]; const Value ve_107665 = c.fn->held_()[8]; const Value t_107620 = c.fn->held_()[9]; const Value top3_107641 = c.fn->held_()[10]; const double eye5_107660 = num(c.fn->held_()[11]); const bool on14_107648 = truthy(c.fn->held_()[12]); const Value cam_107649 = c.fn->held_()[13]; const double k0_107646 = num(c.fn->held_()[14]); const Value FIN_107627 = c.fn->held_()[15]; const Value X_107661 = c.fn->held_()[16]; const Value end2_107628 = c.fn->held_()[17]; const Value sky3_107645 = c.fn->held_()[18]; const Value wide4_107631 = c.fn->held_()[19]; const Value h4_107625 = c.fn->held_()[20]; const Value f3_107630 = c.fn->held_()[21]; const double H7_107643 = num(c.fn->held_()[22]); const Value rival_107621 = c.fn->held_()[23]; const Value pos_107629 = c.fn->held_()[24]; const Value sc_107647 = c.fn->held_()[25]; const bool help_107664 = truthy(c.fn->held_()[26]); const Value a2_107651 = c.fn->held_()[27];   
if (less(get(self, NM(2437), SITE(165049)), Value(0.01), 1)) {
{
(void)({ const Value t255940 = x_107623; invoke(t255940, NM(35), SITE(165050), nullptr, uint32_t(0)); });
(void)({ const Value t255941 = x_107623; ({ const Value t255942[] = {Value((({ double t255944 = std::sin((num(({ const Value t255943 = G.TICK_248; invoke(t255943, NM(219), SITE(165051), nullptr, uint32_t(0)); })) * 0.09)); (t255944 * num(get(self, NM(2437), SITE(165052)))); }) * 7.0)), Value((({ double t255946 = std::cos((num(({ const Value t255945 = G.TICK_248; invoke(t255945, NM(219), SITE(165053), nullptr, uint32_t(0)); })) * 0.13)); (t255946 * num(get(self, NM(2437), SITE(165054)))); }) * 5.0))}; invoke(t255941, NM(187), SITE(165055), t255942, uint32_t(2)); }); });
(void)({ const Value t255947 = self; const Value t255949 = get(t255947, NM(2437), SITE(165056)); const double t255950 = (num(t255949) * (1.0 - (num(dt_107622) * 3.0))); set(t255947, NM(2437), Value(t255950), SITE(165057)); t255950; });
}
} else {
{
(void)({ const Value t255951 = x_107623; invoke(t255951, NM(35), SITE(165058), nullptr, uint32_t(0)); });
if (truthy(get(mo_107650, NM(220), SITE(165059)))) {
(void)({ const Value t255952 = x_107623; ({ const Value t255953[] = {get(mo_107650, NM(557), SITE(165060)), get(mo_107650, NM(558), SITE(165061))}; invoke(t255952, NM(187), SITE(165062), t255953, uint32_t(2)); }); });
}
}
}
Value smear_107705 = ({ const Value t255954 = mo_107650; ({ const Value t255955[] = {Value(k_107659)}; invoke(t255954, NM(645), SITE(165063), t255955, uint32_t(1)); }); }); double thin4_107706 = (1.0 / (1.0 + (num(smear_107705) / 9.0)));
(void)({ const Value t255956 = x_107623; invoke(t255956, NM(119), SITE(165064), nullptr, uint32_t(0)); });
(void)({ const Value t255957 = x_107623; ({ const Value t255958[] = {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}; invoke(t255957, NM(120), SITE(165065), t255958, uint32_t(4)); }); });
(void)({ const Value t255959 = x_107623; invoke(t255959, NM(121), SITE(165066), nullptr, uint32_t(0)); });
double foot8_107707 = (num(element(lane3_107663, 0.0)) - (0.85 * k_107659));
if (truthy(ve_107665)) {
{
(void)({ const Value t255961 = ({ const Value t255960 = get(t_107620, NM(1519), SITE(165067)); !t255960.none() ? t255960 : Value((num(get(t_107620, NM(1991), SITE(165068))) / 3.6)); }); set(ve_107665, NM(296), t255961, SITE(165069)); t255961; });
Value b_107712 = made(SHAPE(2233), {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}); double ms_107713 = Jmin(1.0, ((0.5 * (foot8_107707 - num(top3_107641))) / (1.92 * k_107659)));
(void)({ const Value t255962 = ve_107665; ({ const Value t255963[] = {x_107623, b_107712, made(SHAPE(2513), {element(lane3_107663, 1.0), Value((foot8_107707 - (0.25 * k_107659))), Value(k_107659), Value(eye5_107660), (on14_107648 ? get(cam_107649, NM(81), SITE(165070)) : Value(0.36)), Value(k0_107646)})}; invoke(t255962, NM(158), SITE(165071), t255963, uint32_t(3)); }); });
(void)({ const Value t255964 = ve_107665; ({ const Value t255965[] = {Value(foot8_107707), FIN_107627, Value((k_107659 * ms_107713))}; invoke(t255964, NM(1850), SITE(165072), t255965, uint32_t(3)); }); });
(void)({ const Value t255966 = ve_107665; ({ const Value t255967[] = {Value(foot8_107707), hh_107626}; invoke(t255966, NM(175), SITE(165073), t255967, uint32_t(2)); }); });
(void)({ const Value t255968 = ve_107665; ({ const Value t255969[] = {FIN_107627, Value(k_107659)}; invoke(t255968, NM(1215), SITE(165074), t255969, uint32_t(2)); }); });
(void)({ const Value t255970 = ve_107665; ({ const Value t255971[] = {listed({listed({element(lane3_107663, 0.0), Value(5.0)}), listed({element(lane3_107663, 1.0), Value(6.0)})}), Value(k_107659)}; invoke(t255970, NM(1977), SITE(165075), t255971, uint32_t(2)); }); });
(void)({ const Value t255972 = ve_107665; ({ const Value t255973[] = {x_107623, Value(0.0), Value(k_107659), Value(foot8_107707)}; invoke(t255972, NM(1614), SITE(165076), t255973, uint32_t(4)); }); });
}
}
double m0_107708 = (std::floor((eye5_107660 / 5.0)) * 5.0);
if (truthy(get(mo_107650, NM(220), SITE(165077)))) {
{
(void)({ const Value t255974 = mo_107650; ({ const Value t255975[] = {x_107623, X_107661, Value(eye5_107660), Value(k_107659), w_107624, add(element(lane3_107663, 0.0), Value(9.0)), Value((num(element(lane3_107663, 1.0)) - 9.0)), (truthy(ve_107665) ? get(ve_107665, NM(1161), SITE(165078)) : TX(14093)), Value(7.0)}; invoke(t255974, NM(640), SITE(165079), t255975, uint32_t(9)); }); });
(void)({ const Value t255976 = mo_107650; ({ const Value t255977[] = {x_107623, X_107661, Value(eye5_107660), Value(k_107659), w_107624, add(element(lane3_107663, 1.0), Value(9.0)), add(hh_107626, Value(4.0)), (truthy(ve_107665) ? get(ve_107665, NM(1161), SITE(165080)) : TX(14093)), Value(3.0)}; invoke(t255976, NM(640), SITE(165081), t255977, uint32_t(9)); }); });
}
}
Value plain12_107709 = ({ const Value t255982 = ({ Value t255979; t255979 = ({ const Value t255981 = get(({ const Value t255980 = ve_107665; if (t255980.none()) goto L255978; get(t255980, NM(1195), SITE(165082)); }), NM(1902), SITE(165083)); if (t255981.none()) goto L255978; get(t255981, NM(1512), SITE(165084)); }); L255978: t255979; }); !truthy(t255982) ? t255982 : get(get(ve_107665, NM(1195), SITE(165085)), NM(1902), SITE(165086)); });
(void)({ const Value t255983 = lane3_107663; ({ const Value t255984[] = {Value(function(w18185, "", 2, {ve_107665, x_107623, plain12_107709, X_107661, w_107624, end2_107628, Value(k_107659), Value(m0_107708), Value(eye5_107660), Value(thin4_107706), smear_107705, FIN_107627}, 2))}; invoke(t255983, NM(21), SITE(165087), t255984, uint32_t(1)); }); });

(void)({ Value t255985 = get(G.C_30, NM(215), SITE(165088)); f18186(Value(0.0), t255985, TX(2926), listed({Value(2.0), Value(3.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
(void)({ Value t255986 = get(G.C_30, NM(39), SITE(165089)); f18186(FIN_107627, t255986, TX(2909), listed({Value(5.0), Value(4.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
(void)({ Value t255987 = add(FIN_107627, Value((num(get(get(self, NM(1556), SITE(165090)), NM(2023), SITE(165091))) * 0.6))); Value t255988 = get(G.C_30, NM(32), SITE(165092)); f18186(t255987, t255988, TX(14094), listed({Value(2.0), Value(5.0)}), X_107661, w_107624, x_107623, sky3_107645, ve_107665, foot8_107707, wide4_107631, h4_107625, lane3_107663, f3_107630, t_107620, eye5_107660, k_107659); });
if (({ double t255989 = f18183(end2_107628, eye5_107660, k_107659); less(Value(t255989), add(w_107624, Value(40.0)), 0); })) {
{
double p_107724 = f18183(end2_107628, eye5_107660, k_107659); Value low9_107725 = (on14_107648 ? add(element(lane3_107663, 0.0), Value(1.0)) : h4_107625); Value under13_107726 = ({ const Value t255990 = wide4_107631; !truthy(t255990) ? t255990 : Value(((p_107724 + 14.0) > (num(w_107624) - num(get(f3_107630, NM(1675), SITE(165093)))))); });
if (!truthy(ve_107665)) {
{
(void)({ const Value t255991 = get(G.C_30, NM(635), SITE(165094)); set(x_107623, NM(27), t255991, SITE(165095)); t255991; });
(void)({ const Value t255992 = x_107623; ({ const Value t255993[] = {Value(p_107724), Value((num(top3_107641) - 4.0)), w_107624, Value((H7_107643 + 8.0))}; invoke(t255992, NM(46), SITE(165096), t255993, uint32_t(4)); }); });
}
}
if (on14_107648) {
{
(void)({ const Value t255994 = TX(792); set(x_107623, NM(27), t255994, SITE(165097)); t255994; });
(void)({ const Value t255995 = x_107623; ({ const Value t255996[] = {Value(p_107724), element(lane3_107663, 1.0), w_107624, Value(1.0)}; invoke(t255995, NM(46), SITE(165098), t255996, uint32_t(4)); }); });
}
}
(void)({ const Value t255997 = get(G.C_30, NM(24), SITE(165099)); set(x_107623, NM(289), t255997, SITE(165100)); t255997; });
(void)({ const double t255998 = 2.0; set(x_107623, NM(290), Value(t255998), SITE(165101)); t255998; });
if (truthy(under13_107726)) {
(void)({ const double t255999 = 0.25; set(x_107623, NM(30), Value(t255999), SITE(165102)); t255999; });
}
(void)({ const Value t256000 = x_107623; invoke(t256000, NM(119), SITE(165103), nullptr, uint32_t(0)); });
(void)({ const Value t256001 = x_107623; ({ const Value t256002[] = {Value(p_107724), sky3_107645}; invoke(t256001, NM(326), SITE(165104), t256002, uint32_t(2)); }); });
(void)({ const Value t256003 = x_107623; ({ const Value t256004[] = {Value(p_107724), low9_107725}; invoke(t256003, NM(276), SITE(165105), t256004, uint32_t(2)); }); });
{ Value y_107728 = sky3_107645;
for (; ({ Value t256006 = y_107728; less(t256006, Value((num(low9_107725) - 8.0)), 0); }); (void)(y_107728 = add(y_107728, Value(9.0)))) {
{
(void)({ const Value t256007 = x_107623; ({ const Value t256008[] = {Value(p_107724), add(y_107728, Value(9.0))}; invoke(t256007, NM(326), SITE(165106), t256008, uint32_t(2)); }); });
(void)({ const Value t256009 = x_107623; ({ const Value t256010[] = {Value((p_107724 + 9.0)), y_107728}; invoke(t256009, NM(276), SITE(165107), t256010, uint32_t(2)); }); });
}
} }
(void)({ const Value t256011 = x_107623; invoke(t256011, NM(291), SITE(165108), nullptr, uint32_t(0)); });
(void)({ const double t256012 = 1.0; set(x_107623, NM(30), Value(t256012), SITE(165109)); t256012; });
(void)({ const Value t256014 = ({ const Value t256013[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256013, uint32_t(2)); }); set(x_107623, NM(26), t256014, SITE(165110)); t256014; });
(void)({ const Value t256015 = get(G.C_30, NM(24), SITE(165111)); set(x_107623, NM(27), t256015, SITE(165112)); t256015; });
bool late3_107727 = ((p_107724 + 62.0) > (num(w_107624) - num(get(f3_107630, NM(61), SITE(165113)))));
if (late3_107727) {
(void)({ const Value t256016 = TX(9); set(x_107623, NM(31), t256016, SITE(165114)); t256016; });
}
if (truthy(under13_107726)) { (void)0.0;
 } else { if (truthy(ve_107665)) { (void)({ const Value t256017 = ve_107665; ({ const Value t256018[] = {x_107623, TX(14095), Value((late3_107727 ? (p_107724 - 6.0) : (p_107724 + 14.0))), add(sky3_107645, Value(12.0)), get(G.C_30, NM(24), SITE(165115))}; invoke(t256017, NM(39), SITE(165116), t256018, uint32_t(5)); }); });
 } else { (void)({ const Value t256019 = x_107623; ({ const Value t256020[] = {TX(14095), Value((late3_107727 ? (p_107724 - 6.0) : (p_107724 + 14.0))), add(sky3_107645, Value(12.0))}; invoke(t256019, NM(33), SITE(165117), t256020, uint32_t(3)); }); });
 }
 }
(void)({ const Value t256021 = TX(13); set(x_107623, NM(31), t256021, SITE(165118)); t256021; });
}
}
if ((f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659) > (-40.0))) {
{
double p_107729 = f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659); Value low9_107730 = (on14_107648 ? element(lane3_107663, 1.0) : h4_107625);
if (!truthy(ve_107665)) {
{
(void)({ const Value t256022 = get(G.C_30, NM(635), SITE(165119)); set(x_107623, NM(27), t256022, SITE(165120)); t256022; });
(void)({ const Value t256023 = x_107623; ({ const Value t256024[] = {Value(0.0), Value((num(top3_107641) - 4.0)), Value(Jmax(0.0, p_107729)), Value((H7_107643 + 8.0))}; invoke(t256023, NM(46), SITE(165121), t256024, uint32_t(4)); }); });
}
}
(void)({ const Value t256025 = get(G.C_30, NM(24), SITE(165122)); set(x_107623, NM(289), t256025, SITE(165123)); t256025; });
(void)({ const double t256026 = 2.0; set(x_107623, NM(290), Value(t256026), SITE(165124)); t256026; });
(void)({ const Value t256027 = x_107623; invoke(t256027, NM(119), SITE(165125), nullptr, uint32_t(0)); });
(void)({ const Value t256028 = x_107623; ({ const Value t256029[] = {Value(p_107729), sky3_107645}; invoke(t256028, NM(326), SITE(165126), t256029, uint32_t(2)); }); });
(void)({ const Value t256030 = x_107623; ({ const Value t256031[] = {Value(p_107729), low9_107730}; invoke(t256030, NM(276), SITE(165127), t256031, uint32_t(2)); }); });
{ Value y_107731 = sky3_107645;
for (; ({ Value t256033 = y_107731; less(t256033, Value((num(low9_107730) - 8.0)), 0); }); (void)(y_107731 = add(y_107731, Value(9.0)))) {
{
(void)({ const Value t256034 = x_107623; ({ const Value t256035[] = {Value(p_107729), y_107731}; invoke(t256034, NM(326), SITE(165128), t256035, uint32_t(2)); }); });
(void)({ const Value t256036 = x_107623; ({ const Value t256037[] = {Value((p_107729 - 9.0)), add(y_107731, Value(9.0))}; invoke(t256036, NM(276), SITE(165129), t256037, uint32_t(2)); }); });
}
} }
(void)({ const Value t256038 = x_107623; invoke(t256038, NM(291), SITE(165130), nullptr, uint32_t(0)); });
(void)({ const Value t256040 = ({ const Value t256039[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256039, uint32_t(2)); }); set(x_107623, NM(26), t256040, SITE(165131)); t256040; });
(void)({ const Value t256041 = get(G.C_30, NM(24), SITE(165132)); set(x_107623, NM(27), t256041, SITE(165133)); t256041; });
if (truthy(ve_107665)) { (void)({ const Value t256042 = ve_107665; ({ const Value t256043[] = {x_107623, TX(14096), Value((p_107729 + 6.0)), add(sky3_107645, Value(12.0)), get(G.C_30, NM(24), SITE(165134))}; invoke(t256042, NM(39), SITE(165135), t256043, uint32_t(5)); }); });
 } else { (void)({ const Value t256044 = x_107623; ({ const Value t256045[] = {TX(14096), Value((p_107729 + 6.0)), add(sky3_107645, Value(12.0))}; invoke(t256044, NM(33), SITE(165136), t256045, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_107621)) {
{
(void)({ Value t256062 = get(rival_107621, NM(83), SITE(165137)); double t256063 = f18183(get(rival_107621, NM(1911), SITE(165138)), eye5_107660, k_107659); Value t256064 = element(lane3_107663, 0.0); Value t256065 = get(rival_107621, NM(1911), SITE(165139)); f5385(x_107623, t256062, t256063, t256064, k_107659, t256065, made(SHAPE(2514), {Value(true), ({ const Value t256047 = rival_107621; Value t256046 = get(t256047, NM(3805), SITE(165140)); if (!truthy(t256046)) { t256046 = ({ const Value t256048[] = {get(rival_107621, NM(83), SITE(165142)), get(({ const Value t256050 = rival_107621; Value t256049 = get(t256050, NM(1223), SITE(165143)); if (!truthy(t256049)) { t256049 = ({ const Value t256051[] = {get(rival_107621, NM(83), SITE(165145)), ({ const Value t256052[] = {get(rival_107621, NM(91), SITE(165146))}; call(G.idOf_384, undefined, t256052, uint32_t(1)); })}; call(G.other_387, undefined, t256051, uint32_t(2)); }); set(t256050, NM(1223), t256049, SITE(165144)); } t256049; }), NM(186), SITE(165147))}; call(G.racer_729, undefined, t256048, uint32_t(2)); }); set(t256047, NM(3805), t256046, SITE(165141)); } t256046; }), (truthy(ve_107665) ? ({ 0.0; undefined; }) : TX(14097)), ({ const Value t256054 = rival_107621; Value t256053 = get(t256054, NM(1223), SITE(165148)); if (!truthy(t256053)) { t256053 = ({ const Value t256055[] = {get(rival_107621, NM(83), SITE(165150)), ({ const Value t256056[] = {get(rival_107621, NM(91), SITE(165151))}; call(G.idOf_384, undefined, t256056, uint32_t(1)); })}; call(G.other_387, undefined, t256055, uint32_t(2)); }); set(t256054, NM(1223), t256053, SITE(165149)); } t256053; }), (truthy(get(mo_107650, NM(220), SITE(165158))) ? ({ const Value t256057 = mo_107650; ({ const Value t256058[] = {({ const Value t256059 = mo_107650; ({ const Value t256060[] = {get(rival_107621, NM(1911), SITE(165152)), dt_107622}; invoke(t256059, NM(746), SITE(165153), t256060, uint32_t(2)); }); }), get(element(get(({ Value t256061 = G.ART2_708; element(t256061, get(rival_107621, NM(83), SITE(165154))); }), NM(236), SITE(165155)), 0.0), NM(61), SITE(165156))}; invoke(t256057, NM(1580), SITE(165157), t256058, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t256067 = ({ const Value t256066[] = {Value(12.0)}; call(G.F_31, undefined, t256066, uint32_t(1)); }); set(x_107623, NM(26), t256067, SITE(165159)); t256067; });
(void)({ const Value t256068 = get(G.C_30, NM(215), SITE(165160)); set(x_107623, NM(27), t256068, SITE(165161)); t256068; });
double rx_107732 = f18183(get(rival_107621, NM(1911), SITE(165162)), eye5_107660, k_107659);
if (((!truthy(get(G.HUD_71, NM(551), SITE(165163))) && ((rx_107732 < 0.0) || less(Value(rx_107732), add(w_107624, Value(60.0)), 1))) && less(get(t_107620, NM(1912), SITE(165164)), Value(3.0), 0))) {
{
(void)({ const Value t256069 = ((rx_107732 < 0.0) ? TX(13) : TX(9)); set(x_107623, NM(31), t256069, SITE(165165)); t256069; });
if (truthy(ve_107665)) {
(void)({ const Value t256070 = ve_107665; ({ const Value t256071[] = {x_107623, glue({get(rival_107621, NM(91), SITE(165166)), TX(67), ({ const Value t256072 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(165167))) - num(pos_107629)))); ({ const Value t256073[] = {Value(0.0)}; invoke(t256072, NM(437), SITE(165168), t256073, uint32_t(1)); }); }), TX(14089), ((rx_107732 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256075 = ((rx_107732 < 0.0) ? get(f3_107630, NM(3854), SITE(165169)) : Value(({ double t256074 = (num(w_107624) - ((less(get(t_107620, NM(1912), SITE(165170)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0)) ? (truthy(wide4_107631) ? 70.0 : 90.0) : 0.0)); (t256074 - num(get(f3_107630, NM(1675), SITE(165171)))); }))); (num(t256075) - num((truthy(get(mo_107650, NM(220), SITE(165173))) ? get(mo_107650, NM(557), SITE(165172)) : Value(0.0)))); })), Value(({ double t256076 = (num(element(lane3_107663, 0.0)) - 8.0); (t256076 - num((truthy(get(mo_107650, NM(220), SITE(165175))) ? get(mo_107650, NM(558), SITE(165174)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(165176))}; invoke(t256070, NM(39), SITE(165177), t256071, uint32_t(5)); }); });
} else {
(void)({ const Value t256077 = x_107623; ({ const Value t256078[] = {glue({get(rival_107621, NM(91), SITE(165178)), TX(67), ({ const Value t256079 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(165179))) - num(pos_107629)))); ({ const Value t256080[] = {Value(0.0)}; invoke(t256079, NM(437), SITE(165180), t256080, uint32_t(1)); }); }), TX(14089), ((rx_107732 < 0.0) ? TX(2906) : TX(2903))}), Value(({ Value t256082 = ((rx_107732 < 0.0) ? get(f3_107630, NM(3854), SITE(165181)) : Value(({ double t256081 = (num(w_107624) - ((less(get(t_107620, NM(1912), SITE(165182)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0)) ? (truthy(wide4_107631) ? 70.0 : 90.0) : 0.0)); (t256081 - num(get(f3_107630, NM(1675), SITE(165183)))); }))); (num(t256082) - num((truthy(get(mo_107650, NM(220), SITE(165185))) ? get(mo_107650, NM(557), SITE(165184)) : Value(0.0)))); })), Value(({ double t256083 = (num(element(lane3_107663, 0.0)) - 8.0); (t256083 - num((truthy(get(mo_107650, NM(220), SITE(165187))) ? get(mo_107650, NM(558), SITE(165186)) : Value(0.0)))); }))}; invoke(t256077, NM(33), SITE(165188), t256078, uint32_t(3)); }); });
}
(void)({ const Value t256084 = TX(13); set(x_107623, NM(31), t256084, SITE(165189)); t256084; });
}
}
}
}
Value v_107711 = get(self, NM(603), SITE(165190));
(void)({ const double t256085 = eye5_107660; set(self, NM(287), Value(t256085), SITE(165191)); t256085; });
(void)({ const double t256086 = k_107659; set(v_107711, NM(152), Value(t256086), SITE(165192)); t256086; });
(void)({ const Value t256087 = element(lane3_107663, 1.0); set(v_107711, NM(8), t256087, SITE(165193)); t256087; });
(void)({ const Value t256088 = w_107624; set(v_107711, NM(4), t256088, SITE(165194)); t256088; });
(void)({ const Value t256089 = h4_107625; set(v_107711, NM(140), t256089, SITE(165195)); t256089; });
(void)({ const Value t256090 = sc_107647; ({ const Value t256091[] = {x_107623, v_107711}; invoke(t256090, NM(1499), SITE(165196), t256091, uint32_t(2)); }); });
(void)({ const Value t256092 = sc_107647; ({ const Value t256093[] = {x_107623, v_107711, made(SHAPE(2515), {get(mo_107650, NM(448), SITE(165197)), get(mo_107650, NM(723), SITE(165198))})}; invoke(t256092, NM(1137), SITE(165199), t256093, uint32_t(3)); }); });
(void)({ const Value t256094 = sc_107647; ({ const Value t256095[] = {x_107623, v_107711}; invoke(t256094, NM(149), SITE(165200), t256095, uint32_t(2)); }); });
if (help_107664) {
{
(void)({ const Value t256096 = x_107623; invoke(t256096, NM(35), SITE(165201), nullptr, uint32_t(0)); });
(void)({ double t256098 = f18183(get(get(self, NM(1923), SITE(165202)), NM(103), SITE(165203)), eye5_107660, k_107659); Value t256099 = ({ Value t256097 = element(lane3_107663, 1.0); add(t256097, Value((truthy(wide4_107631) ? 15.0 : 9.0))); }); f4785(x_107623, t256098, t256099, (k_107659 * 1.1), get(self, NM(1923), SITE(165204)), undefined); });
(void)({ const Value t256100 = x_107623; invoke(t256100, NM(40), SITE(165205), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_107665)) {
(void)({ const Value t256101 = ve_107665; ({ const Value t256102[] = {Value(({ double t256103 = f18183(pos_107629, eye5_107660, k_107659); (t256103 - ((num(lengthOf(a2_107651, SITE(165206))) / 2.0) * k_107659)); })), element(lane3_107663, 1.0), Value(k_107659), lengthOf(a2_107651, SITE(165207)), Value((less(get(get(ve_107665, NM(1195), SITE(165208)), NM(66), SITE(165209)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t256101, NM(149), SITE(165210), t256102, uint32_t(5)); }); });
}
(void)({ const Value t256104 = x_107623; invoke(t256104, NM(40), SITE(165211), nullptr, uint32_t(0)); });
return Value(true);
}
// inPlay 155634
Value w18210(const Call& c) { (void)c;     Value cars6_107896 = c[0]; 
return ({ const Value t256517 = ({ Arr* t256516 = array(1); spread(t256516, cars6_107896); Value{t256516}; }); ({ const Value t256518[] = {Value(function(w18211, "", 1, {}, 2))}; invoke(t256517, NM(70), SITE(165598), t256518, uint32_t(1)); }); });
}
// end2 155916
Value w18267(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_107979 = c.fn->held_()[6]; const Value settle5_107983 = c.fn->held_()[7]; Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107977 = c.fn->held_()[9]; const Value side8_107978 = c.fn->held_()[10];  Value keep4_107997 = c[0]; 
(void)(id_107967->v = null);
if (!truthy(on14_107973->v)) {
return undefined;
}
(void)(on14_107973->v = Value(false));
double d_107998 = num((truthy(({ const Value t256786 = ({ const Value t256783 = keep4_107997; !truthy(t256783) ? t256783 : way4_107975->v; }); !truthy(t256786) ? t256786 : Value((({ double t256784 = std::fabs(num(dx_107970->v)); (t256784 > (num(W9_107974->v) * 0.28)); }) || ((std::fabs(num(vx_107971->v)) > 0.35) && (({ Value t256785 = vx_107971->v; (num(t256785) * num(dx_107970->v)); }) > 0.0)))); })) ? way4_107975->v : Value(0.0))); Value to2_107999 = (truthy(d_107998) ? ({ const Value t256787[] = {Value(d_107998)}; call(beside8_107979, undefined, t256787, uint32_t(1)); }) : Value((-1.0))); double ms_108000 = (equal(({ Value t256789; t256789 = ({ const Value t256790 = get(self, NM(3851), SITE(165862)); const Value t256791 = get(t256790, NM(2573), SITE(165863)); if (t256791.none()) goto L256788; call(t256791, t256790, nullptr, uint32_t(0)); }); L256788: t256789; }), Value(false)) ? 0.0 : 200.0);
(void)f18264((((-d_107998) * num(W9_107974->v)) * 1.08), ms_108000, at19_107977);
Value f3_108001 = Value(function(w18268, "f3", 0, {Value(d_107998), to2_107999, side8_107978, at19_107977, self}, 2));
(void)(land2_107976->v = made(SHAPE(2524), {f3_108001, ({ const Value t256792[] = {settle5_107983, Value(ms_108000)}; call(global(NM(223), SITE(165864)), undefined, t256792, uint32_t(2)); })}));
return undefined;
}
// f3 155922
Value w18268(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_107998 = num(c.fn->held_()[0]); const Value to2_107999 = c.fn->held_()[1]; const Value side8_107978 = c.fn->held_()[2]; const Value at19_107977 = c.fn->held_()[3];   
(void)f18265(side8_107978);
if (truthy(d_107998)) {
{
(void)({ const Value t256793 = get(self, NM(3851), SITE(165865)); ({ const Value t256794[] = {to2_107999}; invoke(t256793, NM(1128), SITE(165866), t256794, uint32_t(1)); }); });
(void)({ const Value t256795 = self; ({ const Value t256796[] = {to2_107999}; invoke(t256795, NM(137), SITE(165867), t256796, uint32_t(1)); }); });
}
} else {
(void)f18264(0.0, MISSING, at19_107977);
}
return undefined;
}
// function 157884
Value w18427(const Call& c) { (void)c;   const Value c2_108719 = c.fn->held_()[0];  Value l_108722 = c[0]; 
return Value(({ Value t258823 = get(l_108722, NM(80), SITE(167808)); equal(t258823, get(c2_108719, NM(104), SITE(167809))); }));
}
// on 158603
Value w18513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108962 = c[0]; Value t259661 = c[1]; if (t259661.undef()) t259661 = Value(object()); Value d_108963 = t259661; 
Value k_108964 = ({ const Value t259662 = element(G.NAMES10_5316, e_108962); truthy(t259662) ? t259662 : e_108962; });
if (!truthy(({ const Value t259663 = self; invoke(t259663, NM(3993), SITE(168846), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t259664 = self; invoke(t259664, NM(501), SITE(168847), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_108965 = get(self, NM(219), SITE(168848)); Value p_108966 = get(self, NM(3015), SITE(168849)); Value W9_108967 = get(self, NM(110), SITE(168850)); bool first4_108968 = !truthy(element(get(n3_108965, NM(2236), SITE(168851)), k_108964));
(void)({ const double t259665 = 1.0; put(get(n3_108965, NM(2236), SITE(168852)), k_108964, Value(t259665)); t259665; });
(void)({ const Value t259666 = get(self, NM(174), SITE(168853)); set(self, NM(3996), t259666, SITE(168854)); t259666; });
{ const Value t259667 = k_108964; int t259668 = -1; if (t259668 < 0 && equal(t259667, TX(5054))) t259668 = 0; if (t259668 < 0 && equal(t259667, TX(3026))) t259668 = 1; if (t259668 < 0 && equal(t259667, TX(5351))) t259668 = 2; if (t259668 < 0 && equal(t259667, TX(14399))) t259668 = 3; if (t259668 < 0 && equal(t259667, TX(149))) t259668 = 4; if (t259668 < 0 && equal(t259667, TX(57))) t259668 = 5; if (t259668 < 0 && equal(t259667, TX(3503))) t259668 = 6; if (t259668 < 0 && equal(t259667, TX(14400))) t259668 = 7; if (t259668 < 0 && equal(t259667, TX(4828))) t259668 = 8; if (t259668 < 0 && equal(t259667, TX(14401))) t259668 = 9; if (t259668 < 0 && equal(t259667, TX(14402))) t259668 = 10; if (t259668 < 0 && equal(t259667, TX(14403))) t259668 = 11; if (t259668 < 0 && equal(t259667, TX(3365))) t259668 = 12; if (t259668 < 0 && equal(t259667, TX(14404))) t259668 = 13; if (t259668 < 0 && equal(t259667, TX(2875))) t259668 = 14; if (t259668 < 0 && equal(t259667, TX(4699))) t259668 = 15; if (t259668 < 0 && equal(t259667, TX(3005))) t259668 = 16; if (t259668 < 0 && equal(t259667, TX(14405))) t259668 = 17; if (t259668 < 0 && equal(t259667, TX(2935))) t259668 = 18; if (t259668 < 0 && equal(t259667, TX(5349))) t259668 = 19; if (t259668 < 0 && equal(t259667, TX(12666))) t259668 = 20; if (t259668 < 0 && equal(t259667, TX(14406))) t259668 = 21; if (t259668 < 0 && equal(t259667, TX(501))) t259668 = 22; if (t259668 < 0 && equal(t259667, TX(5480))) t259668 = 23; if (t259668 < 0 && equal(t259667, TX(5064))) t259668 = 24; if (t259668 < 0 && equal(t259667, TX(13564))) t259668 = 25; if (t259668 < 0 && equal(t259667, TX(3020))) t259668 = 26; if (t259668 < 0 && equal(t259667, TX(14407))) t259668 = 27; switch (t259668) {
case 0: {
{
Value stay_108969 = ({ const Value t259669[] = {({ Arr* t259670 = array(2); spread(t259670, ({ const Value t259671 = get(self, NM(1474), SITE(168855)); ({ const Value t259672[] = {Value(function(w18514, "", 1, {}, 2))}; invoke(t259671, NM(16), SITE(168856), t259672, uint32_t(1)); }); })); spread(t259670, ({ const Value t259673 = get(self, NM(142), SITE(168857)); ({ const Value t259674[] = {Value(function(w18515, "", 1, {}, 2))}; invoke(t259673, NM(16), SITE(168858), t259674, uint32_t(1)); }); })); Value{t259670}; })}; construct(global(NM(306), SITE(168859)), t259669, uint32_t(1)); });
(void)({ const Value t259682 = ({ const Value t259675 = global(NM(50), SITE(168860)); ({ const Value t259676[] = {({ const Value t259680 = ({ const Value t259677 = global(NM(50), SITE(168861)); ({ const Value t259678[] = {({ const Value t259679 = get(self, NM(801), SITE(168862)); truthy(t259679) ? t259679 : Value(object()); })}; invoke(t259677, NM(71), SITE(168863), t259678, uint32_t(1)); }); }); ({ const Value t259681[] = {Value(function(w18516, "", 1, {stay_108969}, 2))}; invoke(t259680, NM(70), SITE(168864), t259681, uint32_t(1)); }); })}; invoke(t259675, NM(1380), SITE(168865), t259676, uint32_t(1)); }); }); set(self, NM(801), t259682, SITE(168866)); t259682; });
}
(void)({ const Value t259683 = self; invoke(t259683, NM(1756), SITE(168867), nullptr, uint32_t(0)); });
(void)({ const Value t259684 = self; invoke(t259684, NM(805), SITE(168868), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_108968 && ({ Value t259685 = get(self, NM(2861), SITE(168869)); equal(t259685, Value(G.READY2_5302)); })) && less(get(self, NM(3995), SITE(168870)), Value(0.75), 1))) {
{
(void)({ const Value t259686 = self; ({ const Value t259687[] = {Value(0.12)}; invoke(t259686, NM(3657), SITE(168871), t259687, uint32_t(1)); }); });
(void)({ const Value t259688 = self; ({ const Value t259689[] = {Value(0.3), Value(0.0), listed({TX(1672), TX(14408), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259688, NM(3997), SITE(168872), t259689, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_108968 && ({ Value t259690 = get(self, NM(2861), SITE(168873)); equal(t259690, Value(G.RUN5_5304)); }))) {
{
(void)({ const Value t259691 = self; ({ const Value t259692[] = {Value(0.25)}; invoke(t259691, NM(3657), SITE(168874), t259692, uint32_t(1)); }); });
(void)({ const Value t259693 = self; ({ const Value t259694[] = {Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259693, NM(3034), SITE(168875), t259694, uint32_t(3)); }); });
(void)({ const Value t259695 = self; ({ const Value t259696[] = {Value(0.7), Value(1.0), TX(14410), made(SHAPE(2563), {Value(0.9)})}; invoke(t259695, NM(3997), SITE(168876), t259696, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t259697 = 1.0; set(self, NM(3984), Value(t259697), SITE(168877)); t259697; });
(void)({ const Value t259698 = self; ({ const Value t259699[] = {Value(3.0), Value(0.9)}; invoke(t259698, NM(2335), SITE(168878), t259699, uint32_t(2)); }); });
if (first4_108968) {
(void)({ const Value t259700 = self; ({ const Value t259701[] = {Value(0.45), Value(0.0), TX(14411), made(SHAPE(2564), {Value(0.5), Value(true)})}; invoke(t259700, NM(3997), SITE(168879), t259701, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t259702 = 1.0; set(self, NM(3984), Value(t259702), SITE(168880)); t259702; });
(void)({ const Value t259703 = self; ({ const Value t259704[] = {Value(1.0), Value(0.5)}; invoke(t259703, NM(2335), SITE(168881), t259704, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t259705 = self; invoke(t259705, NM(1972), SITE(168882), nullptr, uint32_t(0)); });
(void)({ const double t259706 = 0.0; set(self, NM(3984), Value(t259706), SITE(168883)); t259706; });
(void)({ const Value t259707 = self; ({ const Value t259708[] = {Value(0.3)}; invoke(t259707, NM(3657), SITE(168884), t259708, uint32_t(1)); }); });
(void)({ const Value t259709 = get(self, NM(174), SITE(168885)); set(n3_108965, NM(3999), t259709, SITE(168886)); t259709; });
(void)({ const Value t259710 = self; ({ const Value t259711[] = {Value(0.3), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.25)})}; invoke(t259710, NM(3997), SITE(168887), t259711, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t259712 = self; invoke(t259712, NM(1972), SITE(168888), nullptr, uint32_t(0)); });
(void)({ const double t259713 = 0.0; set(self, NM(3984), Value(t259713), SITE(168889)); t259713; });
({ const Value t259714 = p_108966; const Value t259716 = get(t259714, NM(3986), SITE(168890)); const double t259717 = (num(t259716) + 1.0); set(t259714, NM(3986), Value(t259717), SITE(168891)); t259717; });
(void)({ const Value t259718 = self; ({ const Value t259719[] = {Value(0.2)}; invoke(t259718, NM(3657), SITE(168892), t259719, uint32_t(1)); }); });
(void)({ const Value t259720 = self; ({ const Value t259721[] = {Value(1.0), (less(get(p_108966, NM(3986), SITE(168893)), Value(2.0), 1) ? listed({TX(1179), TX(14412)}) : listed({TX(14412), TX(14409), TX(14413)})), made(SHAPE(2561), {Value(0.5)})}; invoke(t259720, NM(3034), SITE(168894), t259721, uint32_t(3)); }); });
(void)({ const Value t259722 = self; ({ const Value t259723[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2563), {add(Value(1.1), ({ const Value t259724 = self; invoke(t259724, NM(1383), SITE(168895), nullptr, uint32_t(0)); }))})}; invoke(t259722, NM(3997), SITE(168896), t259723, uint32_t(4)); }); });
if (less(get(p_108966, NM(3986), SITE(168897)), Value(1.0), 1)) {
(void)({ const Value t259725 = self; ({ const Value t259726[] = {Value((0.4 + (num(W9_108967) * 0.5))), Value(1.0), (less(W9_108967, Value(0.6), 1) ? listed({TX(14414), TX(1179)}) : TX(1179)), made(SHAPE(2565), {Value(1.6), Value(0.4)})}; invoke(t259725, NM(3997), SITE(168898), t259726, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_108968) {
{
(void)({ const Value t259727 = self; ({ const Value t259728[] = {Value(0.1)}; invoke(t259727, NM(3657), SITE(168899), t259728, uint32_t(1)); }); });
(void)({ const Value t259729 = self; ({ const Value t259730[] = {Value(0.75), Value(1.0), listed({TX(14409), TX(14412)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t259729, NM(3997), SITE(168900), t259730, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_108968) {
(void)({ const Value t259731 = self; ({ const Value t259732[] = {Value(0.3), Value(1.0), listed({TX(14412), TX(14409), TX(1179)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259731, NM(3997), SITE(168901), t259732, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_108968) {
(void)({ const Value t259733 = self; ({ const Value t259734[] = {Value(0.3), Value(1.0), TX(14409), made(SHAPE(2561), {Value(0.3)})}; invoke(t259733, NM(3997), SITE(168902), t259734, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_108968 && ({ Value t259735 = get(self, NM(2861), SITE(168903)); equal(t259735, Value(G.RUN5_5304)); }))) {
(void)({ const Value t259736 = self; ({ const Value t259737[] = {Value(0.3), Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259736, NM(3997), SITE(168904), t259737, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_108968) {
(void)({ const Value t259738 = self; ({ const Value t259739[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4000), SITE(168905))) ? TX(1179) : listed({TX(14409), TX(1179), TX(1236)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259738, NM(3997), SITE(168906), t259739, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_108968) {
(void)({ const Value t259740 = self; ({ const Value t259741[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t259740, NM(3997), SITE(168907), t259741, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t259742 = self; ({ const Value t259743[] = {Value(2.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259742, NM(3034), SITE(168908), t259743, uint32_t(3)); }); });
(void)({ const Value t259744 = self; ({ const Value t259745[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.9)})}; invoke(t259744, NM(3997), SITE(168909), t259745, uint32_t(4)); }); });
(void)({ const Value t259746 = self; ({ const Value t259747[] = {Value(0.3)}; invoke(t259746, NM(3657), SITE(168910), t259747, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t259748 = self; ({ const Value t259749[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259748, NM(3997), SITE(168911), t259749, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t259750 = self; ({ const Value t259751[] = {Value(2.0), Value(0.3)}; invoke(t259750, NM(2335), SITE(168912), t259751, uint32_t(2)); }); });
(void)({ const Value t259752 = self; ({ const Value t259753[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.9), Value(true)})}; invoke(t259752, NM(3034), SITE(168913), t259753, uint32_t(3)); }); });
(void)({ const Value t259754 = self; ({ const Value t259755[] = {Value(0.7), Value(2.0), listed({TX(14412), TX(14413)}), made(SHAPE(2565), {Value(2.2), Value(0.7)})}; invoke(t259754, NM(3997), SITE(168914), t259755, uint32_t(4)); }); });
(void)({ const Value t259756 = self; ({ const Value t259757[] = {Value(0.5), Value(2.0), TX(14416), made(SHAPE(2563), {Value(3.0)})}; invoke(t259756, NM(3997), SITE(168915), t259757, uint32_t(4)); }); });
(void)({ const double t259758 = 0.75; set(self, NM(3983), Value(t259758), SITE(168916)); t259758; });
(void)({ const bool t259759 = true; set(n3_108965, NM(2147), Value(t259759), SITE(168917)); t259759; });
break;
}
case 16: {
(void)({ const Value t259760 = self; ({ const Value t259761[] = {Value(1.0), Value(0.4)}; invoke(t259760, NM(2335), SITE(168918), t259761, uint32_t(2)); }); });
(void)({ const Value t259762 = self; ({ const Value t259763[] = {Value(2.0), listed({TX(14412), TX(14409), TX(14413)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t259762, NM(3034), SITE(168919), t259763, uint32_t(3)); }); });
(void)({ const Value t259764 = self; ({ const Value t259765[] = {Value(0.3), Value(2.0), TX(14416), made(SHAPE(2563), {Value(1.4)})}; invoke(t259764, NM(3997), SITE(168920), t259765, uint32_t(4)); }); });
(void)({ const bool t259766 = true; set(n3_108965, NM(2147), Value(t259766), SITE(168921)); t259766; });
break;
}
case 17: {
(void)({ const Value t259767 = self; ({ const Value t259768[] = {Value(2.0), Value(0.3)}; invoke(t259767, NM(2335), SITE(168922), t259768, uint32_t(2)); }); });
(void)({ const Value t259769 = self; ({ const Value t259770[] = {Value(3.0), TX(1440), made(SHAPE(2562), {Value(1.0), Value(true)})}; invoke(t259769, NM(3034), SITE(168923), t259770, uint32_t(3)); }); });
(void)({ const Value t259771 = self; ({ const Value t259772[] = {Value(0.5), Value(2.0), TX(14409), made(SHAPE(2565), {Value(1.3), Value(0.7)})}; invoke(t259771, NM(3997), SITE(168924), t259772, uint32_t(4)); }); });
(void)({ const Value t259773 = self; ({ const Value t259774[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.8)})}; invoke(t259773, NM(3997), SITE(168925), t259774, uint32_t(4)); }); });
(void)({ const double t259775 = 0.8; set(self, NM(3983), Value(t259775), SITE(168926)); t259775; });
(void)({ const bool t259776 = true; set(n3_108965, NM(1160), Value(t259776), SITE(168927)); t259776; });
break;
}
case 18: {
(void)({ const bool t259777 = true; set(n3_108965, NM(1318), Value(t259777), SITE(168928)); t259777; });
(void)({ const bool t259779 = ({ const bool t259778 = false; set(n3_108965, NM(4001), Value(t259778), SITE(168929)); t259778; }); set(n3_108965, NM(2628), Value(t259779), SITE(168930)); t259779; });
if (truthy(get(get(n3_108965, NM(2236), SITE(168931)), NM(2195), SITE(168932)))) {
{
(void)({ const Value t259780 = self; invoke(t259780, NM(1447), SITE(168933), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t259781 = self; ({ const Value t259782[] = {Value(2.0), Value(0.4)}; invoke(t259781, NM(2335), SITE(168934), t259782, uint32_t(2)); }); });
(void)({ const Value t259783 = self; ({ const Value t259784[] = {Value(3.0), TX(1440), made(SHAPE(2561), {Value(0.8)})}; invoke(t259783, NM(3034), SITE(168935), t259784, uint32_t(3)); }); });
(void)({ const Value t259785 = self; ({ const Value t259786[] = {Value(0.8), Value(3.0), TX(14415), made(SHAPE(2563), {Value((1.3 + (0.8 * num(({ const Value t259787 = self; invoke(t259787, NM(1383), SITE(168936), nullptr, uint32_t(0)); })))))})}; invoke(t259785, NM(3997), SITE(168937), t259786, uint32_t(4)); }); });
(void)({ const Value t259788 = self; ({ const Value t259789[] = {Value(0.7), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.0 + (2.0 * num(({ const Value t259790 = self; invoke(t259790, NM(1383), SITE(168938), nullptr, uint32_t(0)); })))))})}; invoke(t259788, NM(3997), SITE(168939), t259789, uint32_t(4)); }); });
(void)({ const double t259791 = 0.5; set(self, NM(3983), Value(t259791), SITE(168940)); t259791; });
(void)({ const bool t259792 = true; set(n3_108965, NM(1160), Value(t259792), SITE(168941)); t259792; });
(void)({ const Value t259793 = self; invoke(t259793, NM(4002), SITE(168942), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t259794 = self; invoke(t259794, NM(2628), SITE(168943), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t259795 = self; invoke(t259795, NM(4003), SITE(168944), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t259796 = p_108966; const Value t259798 = get(t259796, NM(3988), SITE(168945)); const double t259799 = (num(t259798) + 1.0); set(t259796, NM(3988), Value(t259799), SITE(168946)); t259799; });
(void)({ const Value t259800 = self; ({ const Value t259801[] = {Value(1.0), (less(get(p_108966, NM(3988), SITE(168947)), Value(1.0), 1) ? TX(1179) : listed({TX(14413), TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.4)})}; invoke(t259800, NM(3034), SITE(168948), t259801, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t259802 = self; invoke(t259802, NM(4004), SITE(168949), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t259803 = get(self, NM(174), SITE(168950)); set(n3_108965, NM(159), t259803, SITE(168951)); t259803; });
(void)({ const Value t259804 = get(d_108963, NM(60), SITE(168952)); set(n3_108965, NM(2090), t259804, SITE(168953)); t259804; });
(void)({ const Value t259805 = get(d_108963, NM(129), SITE(168954)); set(n3_108965, NM(2022), t259805, SITE(168955)); t259805; });
break;
}
case 24: {
(void)({ const Value t259806 = self; ({ const Value t259807[] = {d_108963}; invoke(t259806, NM(4005), SITE(168956), t259807, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t259808 = self; ({ const Value t259809[] = {({ const Value t259811 = ({ const Value t259810 = get(d_108963, NM(60), SITE(168957)); !t259810.none() ? t259810 : get(d_108963, NM(1991), SITE(168958)); }); !t259811.none() ? t259811 : Value(100.0); })}; invoke(t259808, NM(4006), SITE(168959), t259809, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t259812 = self; ({ const Value t259813[] = {d_108963}; invoke(t259812, NM(4007), SITE(168960), t259813, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t259814 = self; ({ const Value t259815[] = {({ const Value t259816 = get(d_108963, NM(129), SITE(168961)); !t259816.none() ? t259816 : Value(99.0); })}; invoke(t259814, NM(4008), SITE(168962), t259815, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// again 158764
Value w18518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259828 = self; invoke(t259828, NM(1390), SITE(168975), nullptr, uint32_t(0)); });
(void)({ const double t259829 = 0.0; set(self, NM(2366), Value(t259829), SITE(168976)); t259829; });
(void)({ const double t259830 = 0.0; set(self, NM(3984), Value(t259830), SITE(168977)); t259830; });
(void)({ const Value t259833 = ({ const Value t259831 = get(self, NM(142), SITE(168978)); ({ const Value t259832[] = {Value(function(w18519, "", 1, {}, 2))}; invoke(t259831, NM(70), SITE(168979), t259832, uint32_t(1)); }); }); set(self, NM(142), t259833, SITE(168980)); t259833; });
double one11_108973 = 0.0;
for (Walk t259834(({ Arr* t259835 = array(1); spread(t259835, get(self, NM(1474), SITE(168981))); Value{t259835}; })); t259834.next();) { Value v_108975 = t259834.now();
if ((({ Value t259836 = get(v_108975, NM(428), SITE(168982)); (num(t259836) - num(get(self, NM(174), SITE(168983)))); }) > 2.5)) {
(void)({ const Value t259837 = self; ({ const Value t259838[] = {v_108975, Value((truthy(({ const double t259839 = one11_108973; one11_108973 = (t259839 + 1.0); t259839; })) ? 0.9 : 2.5))}; invoke(t259837, NM(1122), SITE(168984), t259838, uint32_t(2)); }); });
}
}
return undefined;
}
// decode 159374
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109207 = c[0]; 
return ({ const Value t260841 = ({ const Value t260839 = ({ const Value t260837 = self; ({ const Value t260838[] = {id_109207}; invoke(t260837, NM(1321), SITE(169952), t260838, uint32_t(1)); }); }); ({ const Value t260840[] = {Value(function(w18591, "", 1, {self}, 2))}; invoke(t260839, NM(1332), SITE(169953), t260840, uint32_t(1)); }); }); ({ const Value t260842[] = {Value(function(w18593, "", 0, {}, 2))}; invoke(t260841, NM(2816), SITE(169954), t260842, uint32_t(1)); }); });
}
// function 159558
Value w18618(const Call& c) { (void)c;     Value e_109287 = c[0]; 
return Value(({ double t261151 = (({ double t261150 = ({ Value t261147 = ({ const Value t261143 = e_109287; ({ const Value t261144[] = {TX(2054), TX(179)}; invoke(t261143, NM(81), SITE(170236), t261144, uint32_t(2)); }); }); (num(t261147) * num(({ const Value t261145 = e_109287; ({ const Value t261146[] = {Value((-2.0)), Value(4.0)}; invoke(t261145, NM(651), SITE(170237), t261146, uint32_t(2)); }); }))); }); (t261150 * num(({ const Value t261148 = e_109287; ({ const Value t261149[] = {Value(18.0), Value(128.0)}; invoke(t261148, NM(678), SITE(170238), t261149, uint32_t(2)); }); }))); }) * 0.9); (t261151 * double(less(get(e_109287, NM(140), SITE(170239)), Value(1700.0), 0))); }));
}
// function 159638
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109363 = c[0]; 
return Value((({ Value t261725 = ({ Value t261722 = ({ const Value t261720[] = {e_109363, TX(2100)}; call(G.at16_5326, undefined, t261720, uint32_t(2)); }); add(t261722, Value((0.6 * num(({ const Value t261721[] = {e_109363, TX(13078), TX(14453), TX(14451), TX(13074)}; call(G.at16_5326, undefined, t261721, uint32_t(5)); }))))); }); (num(t261725) * num(({ Value t261724 = ({ Value t261723 = get(e_109363, NM(576), SITE(170513)); add(t261723, get(e_109363, NM(426), SITE(170514))); }); add(t261724, Value((0.35 * num(get(e_109363, NM(607), SITE(170515)))))); }))); }) * 0.7));
}
// function 159848
Value w18838(const Call& c) { (void)c;     Value e_109515 = c[0]; 
return Value(({ double t262587 = ({ double t262586 = ({ Value t262583 = ({ const Value t262579 = e_109515; ({ const Value t262580[] = {TX(2054), TX(179), TX(14438)}; invoke(t262579, NM(81), SITE(170911), t262580, uint32_t(3)); }); }); (num(t262583) * num(({ const Value t262581 = e_109515; ({ const Value t262582[] = {Value((-6.0)), Value(0.0)}; invoke(t262581, NM(651), SITE(170912), t262582, uint32_t(2)); }); }))); }); (t262586 * num(({ const Value t262584 = e_109515; ({ const Value t262585[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t262584, NM(678), SITE(170913), t262585, uint32_t(3)); }); }))); }); (t262587 * (truthy(get(e_109515, NM(1885), SITE(170914))) ? 0.5 : 1.2)); }));
}
// function 159878
Value w18868(const Call& c) { (void)c;     Value e_109545 = c[0]; 
return Value(({ double t262830 = ({ double t262829 = ({ Value t262826 = ({ const Value t262822 = e_109545; ({ const Value t262823[] = {TX(2054), TX(179)}; invoke(t262822, NM(81), SITE(171034), t262823, uint32_t(2)); }); }); (num(t262826) * num(({ const Value t262824 = e_109545; ({ const Value t262825[] = {Value(4.0), Value(9.0)}; invoke(t262824, NM(651), SITE(171035), t262825, uint32_t(2)); }); }))); }); (t262829 * num(({ const Value t262827 = e_109545; ({ const Value t262828[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t262827, NM(678), SITE(171036), t262828, uint32_t(3)); }); }))); }); (t262830 * (truthy(get(e_109545, NM(4065), SITE(171037))) ? 0.0 : 0.55)); }));
}
// function 159895
Value w18884(const Call& c) { (void)c;     Value e_109561 = c[0]; 
return Value(({ Value t262941 = ({ Value t262938 = ({ Value t262937 = get(e_109561, NM(607), SITE(171097)); add(t262937, Value((0.7 * num(get(e_109561, NM(426), SITE(171098)))))); }); add(t262938, Value((0.5 * num(get(e_109561, NM(4063), SITE(171099)))))); }); (num(t262941) * (truthy(({ const Value t262939 = e_109561; ({ const Value t262940[] = {TX(492)}; invoke(t262939, NM(81), SITE(171100), t262940, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 159926
Value w18912(const Call& c) { (void)c;     Value e_109589 = c[0]; 
return Value((({ Value t263113 = ({ const Value t263109 = e_109589; ({ const Value t263110[] = {TX(34), TX(628), TX(492), TX(3653)}; invoke(t263109, NM(81), SITE(171198), t263110, uint32_t(4)); }); }); (num(t263113) * num(({ const Value t263111 = e_109589; ({ const Value t263112[] = {Value(3.0), Value(9.0)}; invoke(t263111, NM(651), SITE(171199), t263112, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160572
Value w19052(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109926 = c.fn->held_()[0];  const Value t264703 = listOf(c[0]); Value k_109946 = element(t264703, 0.0); Value L5_109947 = element(t264703, 1.0); Value f3_109948 = element(t264703, 2.0); 
return listed({k_109946, L5_109947, Value(({ Value t264710 = ({ const Value t264704[] = {({ const Value t264705[] = {e_109926}; call(f3_109948, undefined, t264705, uint32_t(1)); })}; call(G.lim4_5345, undefined, t264704, uint32_t(1)); }); (num(t264710) * (equal(k_109946, TX(1262)) ? 1.0 : ({ double t264709 = ({ double t264708 = (1.0 - num(({ const Value t264706[] = {Value((num(get(e_109926, NM(578), SITE(172504))) / 14.0))}; call(G.lim4_5345, undefined, t264706, uint32_t(1)); }))); (t264708 * ((((less(get(e_109926, NM(489), SITE(172506)), Value(0.1), 1) && !equal(k_109946, TX(14514))) && !equal(k_109946, TX(14515))) && !equal(k_109946, TX(14516))) ? (1.0 - (0.85 * num(({ const Value t264707[] = {Value((num(get(e_109926, NM(489), SITE(172505))) * 2.0))}; call(G.lim4_5345, undefined, t264707, uint32_t(1)); })))) : 1.0)); }); (t264709 * (1.0 - num(get(e_109926, NM(1063), SITE(172507))))); }))); }))});
}
// sounding 160711
Value w19064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t264841 = ({ const Value t264839 = get(self, NM(1474), SITE(172654)); ({ const Value t264840[] = {Value(function(w19065, "", 1, {}, 2))}; invoke(t264839, NM(70), SITE(172655), t264840, uint32_t(1)); }); }); ({ const Value t264842[] = {Value(function(w19066, "", 1, {}, 2))}; invoke(t264841, NM(16), SITE(172656), t264842, uint32_t(1)); }); });
}
// live_ 160894
static Sleeper g19090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110089 = c[0]; Value b_110090 = c[1]; 
Value all6_110091 = ({ const Value t265235 = self; ({ const Value t265236[] = {get(q2_110089, NM(152), SITE(172996))}; invoke(t265235, NM(1115), SITE(172997), t265236, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110091, SITE(172998))) || !truthy(({ const Value t265237 = self; invoke(t265237, NM(4029), SITE(172999), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t265238 = self; invoke(t265238, NM(3769), SITE(173000), nullptr, uint32_t(0)); });
Value c2_110092 = get(self, NM(2205), SITE(173001)); Value buf2_110093 = (co_await Wait{({ const Value t265239 = self; ({ const Value t265240[] = {element(all6_110091, double(i32(({ Value t265242 = ({ const Value t265241 = self; invoke(t265241, NM(1383), SITE(173002), nullptr, uint32_t(0)); }); (num(t265242) * num(lengthOf(all6_110091, SITE(173003)))); })) | i32(0.0)))}; invoke(t265239, NM(4047), SITE(173004), t265240, uint32_t(1)); }); })});
if (truthy(({ const Value t265244 = ({ const bool t265243 = !truthy(buf2_110093); t265243 ? Value(t265243) : get(b_110090, NM(2360), SITE(173005)); }); truthy(t265244) ? t265244 : Value(!equal(c2_110092, get(self, NM(2205), SITE(173006)))); }))) {
co_return undefined;
}
Value s2_110094 = ({ const Value t265245 = c2_110092; invoke(t265245, NM(4048), SITE(173007), nullptr, uint32_t(0)); }); Value g_110095 = ({ const Value t265246 = c2_110092; invoke(t265246, NM(4043), SITE(173008), nullptr, uint32_t(0)); });
(void)({ const Value t265247 = buf2_110093; set(s2_110094, NM(1781), t265247, SITE(173009)); t265247; });
(void)({ const bool t265248 = true; set(s2_110094, NM(1144), Value(t265248), SITE(173010)); t265248; });
(void)({ const double t265249 = 0.0; set(get(g_110095, NM(870), SITE(173011)), NM(114), Value(t265249), SITE(173012)); t265249; });
(void)({ const Value t265250 = s2_110094; ({ const Value t265251[] = {g_110095}; invoke(t265250, NM(4035), SITE(173013), t265251, uint32_t(1)); }); });
if (truthy(get(c2_110092, NM(4053), SITE(173014)))) {
{
(void)({ const Value t265253 = ({ const Value t265252 = c2_110092; invoke(t265252, NM(4053), SITE(173015), nullptr, uint32_t(0)); }); set(b_110090, NM(971), t265253, SITE(173016)); t265253; });
(void)({ const Value t265254 = g_110095; ({ const Value t265255[] = {get(b_110090, NM(971), SITE(173017))}; invoke(t265254, NM(4035), SITE(173018), t265255, uint32_t(1)); }); });
(void)({ const Value t265256 = get(b_110090, NM(971), SITE(173019)); ({ const Value t265257[] = {get(self, NM(372), SITE(173020))}; invoke(t265256, NM(4035), SITE(173021), t265257, uint32_t(1)); }); });
}
} else {
(void)({ const Value t265258 = g_110095; ({ const Value t265259[] = {get(self, NM(372), SITE(173022))}; invoke(t265258, NM(4035), SITE(173023), t265259, uint32_t(1)); }); });
}
(void)({ const Value t265260 = s2_110094; invoke(t265260, NM(1139), SITE(173024), nullptr, uint32_t(0)); });
(void)({ const Value t265261 = s2_110094; set(b_110090, NM(1061), t265261, SITE(173025)); t265261; });
(void)({ const Value t265262 = g_110095; set(b_110090, NM(870), t265262, SITE(173026)); t265262; });
co_return undefined;
}
Value w19090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 161163
Value w19118(const Call& c) { (void)c;   const Value s2_110190 = c.fn->held_()[0]; const Value f3_110191 = c.fn->held_()[1]; const Value g_110192 = c.fn->held_()[2];   
for (Walk t265621(listed({s2_110190, f3_110191, g_110192})); t265621.next();) { Value q2_110195 = t265621.now();
{ try {
(void)({ const Value t265623 = q2_110195; invoke(t265623, NM(3883), SITE(173376), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265622) { (void)t265622; 
} }
}
return undefined;
}
// rnd5 161638
double f19164(Box* r4_110394) { 
return (num((r4_110394->v = Value(double(i32((Jimul(num(r4_110394->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 162033
Value w19205(const Call& c) { (void)c;     Value r4_110567 = c[0]; 
return (truthy(get(r4_110567, NM(1328), SITE(174574))) ? ({ const Value t266843 = r4_110567; invoke(t266843, NM(1329), SITE(174573), nullptr, uint32_t(0)); }) : Value(object()));
}
// open11 162138
static Sleeper g19228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_110609 = c.fn->held_()[0]; const Value on14_110605 = c.fn->held_()[1]; const Value more8_110608 = c.fn->held_()[2]; Value who3_110629 = c[0]; Value name_110630 = c[1]; 
Value j_110631 = (co_await Wait{({ const Value t267058[] = {f19225(add(name_110630, TX(14552)))}; call(global(NM(1321), SITE(174743)), undefined, t267058, uint32_t(1)); })});
if (!truthy(get(j_110631, NM(1328), SITE(174744)))) {
co_return undefined;
}
Value d_110632 = (co_await Wait{({ const Value t267059 = j_110631; invoke(t267059, NM(1329), SITE(174745), nullptr, uint32_t(0)); })}); Value files_110633 = ({ const Value t267060 = get(d_110632, NM(798), SITE(174746)); truthy(t267060) ? t267060 : listed({add(name_110630, TX(14429))}); }); Value all6_110634 = ({ const Value t267061 = global(NM(50), SITE(174747)); ({ const Value t267062[] = {({ const Value t267063 = get(d_110632, NM(3978), SITE(174748)); truthy(t267063) ? t267063 : d_110632; })}; invoke(t267061, NM(71), SITE(174749), t267062, uint32_t(1)); }); });
for (Walk t267064(all6_110634); t267064.next();) { const Value t267065 = listOf(t267064.now()); Value id_110638 = element(t267065, 0.0); Value c2_110639 = element(t267065, 1.0);
(void)({ const Value t267073 = ({ const Value t267067 = get(self, NM(292), SITE(174750)); const Value t267068 = add(who3_110629, ({ const Value t267069 = id_110638; ({ const Value t267070[] = {Value(0.0), ({ const Value t267071 = id_110638; ({ const Value t267072[] = {TX(2883)}; invoke(t267071, NM(230), SITE(174751), t267072, uint32_t(1)); }); })}; invoke(t267069, NM(74), SITE(174752), t267070, uint32_t(2)); }); })); Value t267066 = element(t267067, t267068); if (!truthy(t267066)) { t267066 = Value(array()); put(t267067, t267068, t267066); } t267066; }); ({ const Value t267074[] = {({ const Value t267075 = element(c2_110639, 4.0); !t267075.none() ? t267075 : Value(0.2); })}; invoke(t267073, NM(2), SITE(174753), t267074, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t267076[] = {who3_110629, element(files_110633, 0.0), f19229(Value(0.0), all6_110634), ({ const Value t267077 = get(d_110632, NM(1715), SITE(174754)); truthy(t267077) ? t267077 : Value(24000.0); })}; call(take3_110609, undefined, t267076, uint32_t(4)); })});
for (Walk t267078(({ const Value t267079 = get(d_110632, NM(1832), SITE(174755)); truthy(t267079) ? t267079 : Value(array()); })); t267078.next();) { Value n3_110640 = t267078.now();
if (truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267082 = ({ const Value t267080[] = {who3_110629, element(files_110633, n3_110640), f19229(n3_110640, all6_110634), ({ const Value t267081 = get(d_110632, NM(1715), SITE(174756)); truthy(t267081) ? t267081 : Value(24000.0); })}; call(take3_110609, undefined, t267080, uint32_t(4)); }); ({ const Value t267083[] = {Value(function(w19231, "", 1, {files_110633, n3_110640}, 2))}; invoke(t267082, NM(2816), SITE(174757), t267083, uint32_t(1)); }); })});
}
}
(void)({ const Value t267086 = ({ const Value t267084 = files_110633; ({ const Value t267085[] = {Value(1.0)}; invoke(t267084, NM(74), SITE(174758), t267085, uint32_t(1)); }); }); ({ const Value t267087[] = {Value(function(w19232, "", 2, {d_110632, more8_110608, who3_110629, all6_110634}, 2))}; invoke(t267086, NM(21), SITE(174759), t267087, uint32_t(1)); }); });
co_return undefined;
}
Value w19228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mood 163729
Value w19397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111364 = get(get(self, NM(3845), SITE(176625)), NM(488), SITE(176626));
return made(SHAPE(2676), {Value((less(h4_111364, Value(5.5), 1) && less(h4_111364, Value(17.5), 0))), Value(less(({ const Value t269360 = ({ Value t269358; t269358 = ({ const Value t269359 = get(self, NM(501), SITE(176627)); if (t269359.none()) goto L269357; get(t269359, NM(490), SITE(176628)); }); L269357: t269358; }); !t269360.none() ? t269360 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(640), SITE(176629)), NM(176), SITE(176630)), Value(2.0), 3))});
}
// lengthOf 164510
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112011 = c[0]; 
return glue({({ const Value t270706 = ({ const Value t270705[] = {m3_112011}; call(G.far6_5435, undefined, t270705, uint32_t(1)); }); ({ const Value t270707[] = {Value(1.0)}; invoke(t270706, NM(437), SITE(177754), t270707, uint32_t(1)); }); }), TX(67), call(G.LEN_5436, undefined, nullptr, uint32_t(0))});
}
// constructor 166543
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273078 = Value(object()); set(self, NM(2238), t273078, SITE(180081)); t273078; });
(void)({ const double t273079 = 0.0; set(self, NM(2437), Value(t273079), SITE(180082)); t273079; });
(void)({ const bool t273080 = false; set(self, NM(590), Value(t273080), SITE(180083)); t273080; });
(void)({ const double t273081 = 0.0; set(self, NM(126), Value(t273081), SITE(180084)); t273081; });
(void)({ const double t273083 = ({ const double t273082 = 0.0; set(self, NM(4194), Value(t273082), SITE(180085)); t273082; }); set(self, NM(245), Value(t273083), SITE(180086)); t273083; });
(void)({ const Value t273084 = construct(G.Rough_5516, nullptr, uint32_t(0)); set(self, NM(92), t273084, SITE(180087)); t273084; });
(void)({ const double t273085 = 0.0; set(self, NM(1851), Value(t273085), SITE(180088)); t273085; });
(void)({ const Value t273086 = construct(G.Jolt_5537, nullptr, uint32_t(0)); set(self, NM(3179), t273086, SITE(180089)); t273086; });
return self;
}
// function 167780
Value w19783(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113281 = c[0]; Value q2_113282 = c[1]; 
return add(add(s2_113281, f19782(q2_113282, x_113137)), Value(9.0));
}
// clamp36 168413
Value w19844(const Call& c) { (void)c;     Value v_113560 = c[0]; Value t275912 = c[1]; if (t275912.undef()) t275912 = Value(0.0); Value a2_113561 = t275912; Value t275913 = c[2]; if (t275913.undef()) t275913 = Value(1.0); Value b_113562 = t275913; 
return (less(v_113560, a2_113561, 0) ? a2_113561 : (less(v_113560, b_113562, 1) ? b_113562 : v_113560));
}
// function 169135
Value w19935(const Call& c) { Globals& G = *now_; (void)c;     Value b_113879 = c[0]; 
return ({ const Value t276881 = get(b_113879, NM(3025), SITE(184225)); truthy(t276881) ? t276881 : Value(({ Value t276880 = get(b_113879, NM(114), SITE(184226)); less(t276880, Value(G.ON2_5597), 1); })); });
}
// eveningsOf 170632
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value k_114368 = c[0]; 
return ({ const Value t278504 = get(element(G.KITS_130, k_114368), NM(869), SITE(186011)); ({ const Value t278505[] = {Value(function(w20042, "", 2, {}, 2)), Value(0.0)}; invoke(t278504, NM(132), SITE(186012), t278505, uint32_t(2)); }); });
}
// lines 171402
Value w20131(const Call& c) { Globals& G = *now_; (void)c;     Value x_114450 = c[0]; 
return listed({listed({TX(2), TX(15247)}), listed({TX(3234), TX(15248), TX(606)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15250), TX(606)}), listed({TX(3234), (truthy(({ const Value t278547[] = {x_114450}; call(G.signed_5667, undefined, t278547, uint32_t(1)); })) ? TX(15251) : TX(15252)), TX(15253)}), listed({TX(3234), TX(15254), TX(15255)}), listed({TX(3234), TX(15256), TX(619)})});
}
// ask 171411
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value x_114451 = c[0]; 
return listed({TX(15257), ({ Arr* t278548 = array(3); spread(t278548, (truthy(({ const Value t278550[] = {x_114451}; call(G.know_5669, undefined, t278550, uint32_t(1)); })) ? listed({listed({TX(3231), TX(15258), glue({({ const Value t278549[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278549, uint32_t(1)); }), TX(15259)})})}) : Value(array()))); t278548->push(listed({TX(3335), TX(15260), TX(15261)})); t278548->push(listed({TX(15135), TX(15262), TX(15263)})); Value{t278548}; })});
}
// then 171767
Value w20234(const Call& c) { (void)c;     Value x_114546 = c[0]; Value k_114547 = c[1]; 
return ({ Arr* t278621 = array(2); spread(t278621, (equal(k_114547, TX(2385)) ? listed({listed({TX(2), TX(15670), TX(15671)})}) : listed({listed({TX(2), TX(15654)}), listed({TX(2651), TX(15672), TX(15673)})}))); t278621->push(listed({TX(2), TX(15674)})); Value{t278621}; });
}
// function 171965
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value x_114606 = c[0]; 
return Value(!truthy(({ const Value t278671[] = {x_114606, TX(3234)}; call(G.out7_5679, undefined, t278671, uint32_t(2)); })));
}
// carName 172606
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value i_114701 = c[0]; 
return ({ const Value t278752 = ({ Value t278750; t278750 = ({ const Value t278751 = element(G.T5_5725, i_114701); if (t278751.none()) goto L278749; get(t278751, NM(91), SITE(186429)); }); L278749: t278750; }); truthy(t278752) ? t278752 : add(TX(15914), i_114701); });
}
// function 172870
Value w20420(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_114814 = c.fn->held_()[0]; const Value ground8_114815 = c.fn->held_()[1]; const Value car3_114813 = c.fn->held_()[2];  Value l_114816 = c[0]; 
return Value((((equal(get(l_114816, NM(550), SITE(186560)), dist_114814) && !truthy(get(l_114816, NM(126), SITE(186561)))) && equal(({ const Value t278958 = get(l_114816, NM(127), SITE(186562)); truthy(t278958) ? t278958 : TX(2); }), ground8_114815)) && ({ Value t278960 = get(l_114816, NM(103), SITE(186563)); equal(t278960, ({ const Value t278959[] = {car3_114813}; call(G.setting_5806, undefined, t278959, uint32_t(1)); })); })));
}
// title 173440
Value w20532(const Call& c) { (void)c;      
return TX(15963);
}
// ok 173442
Value w20538(const Call& c) { (void)c;     Value s2_115000 = c[0]; 
return ({ const Value t279304 = get(s2_115000, NM(1508), SITE(186816)); ({ const Value t279305[] = {Value(function(w20539, "", 1, {s2_115000}, 2))}; invoke(t279304, NM(73), SITE(186817), t279305, uint32_t(1)); }); });
}
// text 173457
Value w20590(const Call& c) { (void)c;      
return TX(16002);
}
// function 173656
Value w20624(const Call& c) { (void)c;   const Value f3_115094 = c.fn->held_()[0];  Value y_115096 = c[0]; 
return Value(equal(get(y_115096, NM(116), SITE(187020)), f3_115094));
}
// function 175649
Value w20850(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115634 = c.fn->held_()[0];  Value k2_115649 = c[0]; 
return Value((equal(get(element(G.GEAR_5825, k2_115649), NM(425), SITE(189071)), TX(3154)) && !truthy(element(get(s2_115634, NM(38), SITE(189072)), k2_115649))));
}
// function 175665
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value t_115664 = c[0]; Value n3_115665 = c[1]; 
return ({ const Value t281913[] = {glue({({ const Value t281914[] = {get(c2_115637, NM(495), SITE(189114)), get(t_115664, NM(83), SITE(189115))}; call(G.tyreName_5740, undefined, t281914, uint32_t(2)); }), TX(16580)}), listed({TX(3019), get(c2_115637, NM(80), SITE(189116)), n3_115665}), made(SHAPE(850), {glue({Value(Jround(num(get(t_115664, NM(12), SITE(189117))))), TX(16581)})})}; call(G.ch_5966, undefined, t281913, uint32_t(3)); });
}
// function 175731
Value w20911(const Call& c) { Globals& G = *now_; (void)c;     Value t_115748 = c[0]; 
return glue({get(({ Value t282197 = G.CLASSES_5756; element(t282197, get(t_115748, NM(186), SITE(189442))); }), NM(91), SITE(189443)), TX(16671), get(t_115748, NM(8), SITE(189444))});
}
// wayTick 175865
Value w20965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115849 = c[0]; Value t_115850 = c[1]; 
Value N8_115851 = ({ Value t282413; t282413 = ({ const Value t282415 = get(({ const Value t282414 = get(self, NM(3851), SITE(189704)); invoke(t282414, NM(3845), SITE(189705), nullptr, uint32_t(0)); }), NM(2529), SITE(189706)); if (t282415.none()) goto L282412; get(t282415, NM(219), SITE(189707)); }); L282412: t282413; });
if (truthy(({ const bool t282416 = !truthy(N8_115851); t282416 ? Value(t282416) : get(r4_115849, NM(2236), SITE(189708)); }))) {
return undefined;
}
if ((equal(get(N8_115851, NM(1912), SITE(189709)), TX(2896)) || equal(get(N8_115851, NM(1912), SITE(189710)), TX(2895)))) {
{
if (!truthy(get(r4_115849, NM(3182), SITE(189711)))) {
{
(void)({ const bool t282417 = true; set(r4_115849, NM(3182), Value(t282417), SITE(189712)); t282417; });
(void)({ Value t282419; t282419 = ({ const Value t282420 = r4_115849; const Value t282421 = get(t282420, NM(3056), SITE(189713)); if (t282421.none()) goto L282418; call(t282421, t282420, nullptr, uint32_t(0)); }); L282418: t282419; });
}
}
if (equal(get(N8_115851, NM(1912), SITE(189714)), TX(2896))) {
(void)({ const double t282424 = ({ Value t282423 = get(r4_115849, NM(476), SITE(189715)); Jmin(num(t282423), num(({ const Value t282422 = get(self, NM(3851), SITE(189716)); invoke(t282422, NM(4338), SITE(189717), nullptr, uint32_t(0)); }))); }); set(r4_115849, NM(476), Value(t282424), SITE(189718)); t282424; });
}
}
}
if (truthy(({ const Value t282427 = get(N8_115851, NM(2072), SITE(189719)); !truthy(t282427) ? t282427 : ({ const bool t282426 = !truthy(get(r4_115849, NM(1308), SITE(189720))); t282426 ? Value(t282426) : ({ const Value t282425 = get(get(N8_115851, NM(2072), SITE(189721)), NM(2365), SITE(189722)); !truthy(t282425) ? t282425 : Value(!truthy(get(r4_115849, NM(2365), SITE(189723)))); }); }); }))) {
{
(void)({ const bool t282428 = true; set(r4_115849, NM(1308), Value(t282428), SITE(189724)); t282428; });
(void)({ const bool t282429 = !!truthy(get(get(N8_115851, NM(2072), SITE(189725)), NM(2365), SITE(189726))); set(r4_115849, NM(2365), Value(t282429), SITE(189727)); t282429; });
(void)({ Value t282431; t282431 = ({ const Value t282432 = r4_115849; const Value t282433 = get(t282432, NM(1567), SITE(189728)); if (t282433.none()) goto L282430; ({ const Value t282434[] = {({ const Value t282435 = self; ({ const Value t282436[] = {r4_115849, t_115850}; invoke(t282435, NM(4339), SITE(189729), t282436, uint32_t(2)); }); })}; call(t282433, t282432, t282434, uint32_t(1)); }); }); L282430: t282431; });
}
}
return undefined;
}
// to 175908
Value w20971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_115863 = c[0]; 
Value n3_115864 = (truthy(({ const Value t282489 = ({ const Value t282488 = land2_115863; !truthy(t282488) ? t282488 : Value(less(lengthOf(G.LANDS8_5981, SITE(189774)), Value(1.0), 1)); }); !truthy(t282489) ? t282489 : Value(!equal(get(self, NM(104), SITE(189775)), land2_115863)); })) ? ({ const Value t282486 = G.LANDS8_5981; ({ const Value t282487[] = {Value(function(w20972, "", 1, {land2_115863}, 2))}; invoke(t282486, NM(711), SITE(189773), t282487, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_115864, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_115864);
}
// slip 176147
Value w21003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_115976 = c[0]; Value t_115977 = c[1]; 
const Value t282839 = get(self, NM(3851), SITE(190281)); needObject(t282839); Value S44_115978 = get(t282839, NM(846), SITE(190282)); Value r4_115979 = get(S44_115978, NM(680), SITE(190283)); Value run9_115980 = get(r4_115979, NM(617), SITE(190284)); Value res_115981 = ({ const Value t282840 = self; ({ const Value t282841[] = {t_115977}; invoke(t282840, NM(2072), SITE(190285), t282841, uint32_t(1)); }); }); Value o_115982 = ({ const Value t282842 = self; ({ const Value t282843[] = {res_115981}; invoke(t282842, NM(2220), SITE(190286), t282843, uint32_t(1)); }); }); Value th2_115983 = get(run9_115980, NM(2196), SITE(190287)); Value y_115984 = ({ const Value t282845 = ({ const Value t282844 = get(run9_115980, NM(2290), SITE(190288)); !truthy(t282844) ? t282844 : Value(!truthy(get(run9_115980, NM(211), SITE(190289)))); }); !truthy(t282845) ? t282845 : get(run9_115980, NM(2291), SITE(190290)); }); Value w_115985 = ({ const Value t282848 = o_115982; !truthy(t282848) ? t282848 : ({ Value t282847 = ({ Value t282846 = G.WHY_5985; element(t282846, get(o_115982, NM(2292), SITE(190291))); }); element(t282847, (truthy(get(o_115982, NM(154), SITE(190292))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_115979, NM(2236), SITE(190293)))) {
(void)({ const Value t282849 = self; ({ const Value t282850[] = {r4_115979, res_115981}; invoke(t282849, NM(699), SITE(190294), t282850, uint32_t(2)); }); });
}
(void)({ const Value t282900 = glue({TX(2944), (truthy(o_115982) ? (truthy(get(o_115982, NM(154), SITE(190296))) ? TX(2881) : glue({({ const Value t282851[] = {get(th2_115983, NM(91), SITE(190295))}; call(G.h2_5983, undefined, t282851, uint32_t(1)); }), TX(2886)})) : (looseEqual(get(res_115981, NM(2090), SITE(190300)), null) ? TX(2945) : (less(get(res_115981, NM(1591), SITE(190299)), Value(0.0), 0) ? glue({({ const Value t282852[] = {get(res_115981, NM(2090), SITE(190297))}; call(G.f_5982, undefined, t282852, uint32_t(1)); }), TX(16744)}) : ({ const Value t282853[] = {get(res_115981, NM(2090), SITE(190298))}; call(G.f_5982, undefined, t282853, uint32_t(1)); })))), TX(2801), (truthy(o_115982) ? glue({TX(2861), w_115985, (truthy(({ const Value t282855 = regex(TX(16745), ""); ({ const Value t282856[] = {w_115985}; invoke(t282855, NM(72), SITE(190302), t282856, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t282854[] = {get(o_115982, NM(2293), SITE(190301))}; call(G.f_5982, undefined, t282854, uint32_t(1)); }), TX(2837)}) : TX(2)), TX(16746)}) : TX(2)), (less(get(res_115981, NM(2195), SITE(190305)), Value(0.0), 1) ? glue({TX(16747), ({ const Value t282857[] = {({ const Value t282858 = get(r4_115979, NM(1331), SITE(190303)); truthy(t282858) ? t282858 : glue({TX(3674), Value(Jround(num(get(res_115981, NM(2195), SITE(190304))))), TX(3675)}); })}; call(G.h2_5983, undefined, t282857, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t282862 = get(get(S44_115978, NM(2537), SITE(190309)), NM(63), SITE(190310)); !truthy(t282862) ? t282862 : Value((!looseEqual(get(res_115981, NM(2090), SITE(190311)), null) || less(get(res_115981, NM(1591), SITE(190312)), Value(0.0), 0))); })) ? ({ const Value t282860 = glue({TX(16748), ({ const Value t282859[] = {get(res_115981, NM(1591), SITE(190306)), Value(equal(get(run9_115980, NM(574), SITE(190307)), TX(3654)))}; call(G.startWord_5986, undefined, t282859, uint32_t(2)); }), TX(2803)}); ({ const Value t282861[] = {regex(TX(16749), ""), TX(2)}; invoke(t282860, NM(1654), SITE(190308), t282861, uint32_t(2)); }); }) : TX(2)), TX(16750), (truthy(th2_115983) ? glue({TX(16751), ({ const Value t282863[] = {get(th2_115983, NM(91), SITE(190313))}; call(G.h2_5983, undefined, t282863, uint32_t(1)); }), TX(16752)}) : TX(2)), TX(16753), (truthy(y_115984) ? ({ Value t282868 = ({ const Value t282864 = get(run9_115980, NM(2291), SITE(190314)); ({ const Value t282865[] = {Value(2.0)}; invoke(t282864, NM(437), SITE(190315), t282865, uint32_t(1)); }); }); f21005(TX(16277), t282868, ({ const Value t282866 = get(th2_115983, NM(2291), SITE(190316)); ({ const Value t282867[] = {Value(2.0)}; invoke(t282866, NM(437), SITE(190317), t282867, uint32_t(1)); }); }), th2_115983); }) : TX(2)), (truthy(({ const Value t282885 = ({ const Value t282882 = th2_115983; !truthy(t282882) ? t282882 : Value(!truthy(y_115984)); }); !truthy(t282885) ? t282885 : Value((std::fabs(num(({ const Value t282883 = self; ({ const Value t282884[] = {run9_115980}; invoke(t282883, NM(1069), SITE(190324), t282884, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t282881 = (less(({ const Value t282873 = self; ({ const Value t282874[] = {run9_115980}; invoke(t282873, NM(1069), SITE(190320), t282874, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t282871 = ({ const Value t282869 = self; ({ const Value t282870[] = {run9_115980}; invoke(t282869, NM(1069), SITE(190318), t282870, uint32_t(1)); }); }); ({ const Value t282872[] = {Value(2.0)}; invoke(t282871, NM(437), SITE(190319), t282872, uint32_t(1)); }); }) : TX(2920)); f21005(TX(14360), t282881, (less(({ const Value t282879 = self; ({ const Value t282880[] = {run9_115980}; invoke(t282879, NM(1069), SITE(190323), t282880, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t282877 = Value((-num(({ const Value t282875 = self; ({ const Value t282876[] = {run9_115980}; invoke(t282875, NM(1069), SITE(190321), t282876, uint32_t(1)); }); })))); ({ const Value t282878[] = {Value(2.0)}; invoke(t282877, NM(437), SITE(190322), t282878, uint32_t(1)); }); }) : TX(2920)), th2_115983); }) : TX(2)), ({ Value t282890 = (truthy(({ const Value t282887 = get(res_115981, NM(1591), SITE(190326)); truthy(t282887) ? t282887 : Value(!looseEqual(get(res_115981, NM(2090), SITE(190327)), null)); })) ? ({ const Value t282886[] = {get(res_115981, NM(1591), SITE(190325))}; call(G.f_5982, undefined, t282886, uint32_t(1)); }) : TX(2920)); f21005(TX(14388), t282890, ({ const Value t282889 = th2_115983; !truthy(t282889) ? t282889 : ({ const Value t282888[] = {get(th2_115983, NM(1591), SITE(190328))}; call(G.f_5982, undefined, t282888, uint32_t(1)); }); }), th2_115983); }), ({ Value t282894 = glue({TX(14161), ({ const Value t282891[] = {get(res_115981, NM(2090), SITE(190329))}; call(G.f_5982, undefined, t282891, uint32_t(1)); }), TX(6835)}); f21005(TX(5452), t282894, ({ const Value t282893 = th2_115983; !truthy(t282893) ? t282893 : glue({TX(14161), ({ const Value t282892[] = {get(th2_115983, NM(2090), SITE(190330))}; call(G.f_5982, undefined, t282892, uint32_t(1)); }), TX(6835)}); }), th2_115983); }), (truthy(y_115984) ? ({ Value t282897 = ({ Value t282895 = get(res_115981, NM(2090), SITE(190331)); f21004(t282895, get(run9_115980, NM(2291), SITE(190332))); }); f21005(TX(16754), t282897, ({ Value t282896 = get(th2_115983, NM(2090), SITE(190333)); f21004(t282896, get(th2_115983, NM(2291), SITE(190334))); }), th2_115983); }) : TX(2)), (truthy(({ const bool t282899 = !truthy(th2_115983); !t282899 ? Value(t282899) : element(get(get(S44_115978, NM(617), SITE(190337)), NM(2549), SITE(190338)), 0.0); })) ? f21005(TX(16755), ({ const Value t282898[] = {element(element(get(get(S44_115978, NM(617), SITE(190335)), NM(2549), SITE(190336)), 0.0), 0.0)}; call(G.f_5982, undefined, t282898, uint32_t(1)); }), undefined, th2_115983) : TX(2)), TX(16756)}); set(el2_115976, NM(108), t282900, SITE(190339)); t282900; });
(void)({ const bool t282901 = true; set(get(S44_115978, NM(617), SITE(190340)), NM(610), Value(t282901), SITE(190341)); t282901; });
return undefined;
}
// dayOf4 176386
Value w21025(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116009 = c[0]; 
return ({ const Value t282961[] = {Value(((std::sin(({ double t282962 = ((num(h4_116009) - 6.6) / 24.0); (t282962 * G.TAU29_2397); })) + 0.2) / 0.55))}; call(G.clamp8_2398, undefined, t282961, uint32_t(1)); });
}
// strokes2 177362
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116290 = c[0]; Value b_116291 = c[1]; 
Value l_116292 = Value(array());
{ double q2_116293 = (M_PI / 18.0);
for (; ({ double t283668 = q2_116293; (t283668 < (num(b_116291) - 0.25)); }); (void)(q2_116293 = ({ double t283666 = q2_116293; (t283666 + G.TICK2_6029); }))) {
if (less(Value(q2_116293), a2_116290, 3)) {
(void)({ const Value t283669 = l_116292; ({ const Value t283670[] = {Value(q2_116293)}; invoke(t283669, NM(2), SITE(191126), t283670, uint32_t(1)); }); });
}
} }
return l_116292;
}
// on6 179209
Value w21427(const Call& c) { (void)c;     Value t_116890 = c[0]; Value a2_116891 = c[1]; Value b_116892 = c[2]; 
return Value((less(t_116890, a2_116891, 3) && less(t_116890, b_116892, 0)));
}
// function 179355
Value w21450(const Call& c) { (void)c;   const Value p_116941 = c.fn->held_()[0];  Value y_116943 = c[0]; Value z_116944 = c[1]; Value n3_116945 = c[2]; 
(void)({ const Value t285361 = p_116941; ({ const Value t285362[] = {Value(0.03), y_116943, Value(0.62), Value((num(z_116944) - 0.02)), TX(4485), TX(371), Value(0.006)}; invoke(t285361, NM(61), SITE(192364), t285362, uint32_t(7)); }); });
(void)({ const Value t285363 = p_116941; ({ const Value t285364[] = {Value(0.06), Value((num(add(y_116943, z_116944)) - 0.05)), Value(0.56), Value(0.014), TX(1864), Value(0.0)}; invoke(t285363, NM(61), SITE(192365), t285364, uint32_t(6)); }); });
(void)({ const Value t285365 = p_116941; ({ const Value t285366[] = {({ Value t285367 = listed({TX(17020), TX(17021), TX(17022), TX(17023), TX(17024)}); element(t285367, (4.0 - num(n3_116945))); }), Value(0.34), add(y_116943, Value(0.02)), Value(0.034), TX(17025)}; invoke(t285365, NM(174), SITE(192366), t285366, uint32_t(5)); }); });
return add(y_116943, z_116944);
}
// at 180088
Value w21529(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117146 = c.fn->held_()[0]; const Value P15_117145 = c.fn->held_()[1];  Value t_117147 = c[0]; 
return made(SHAPE(2942), {({ const Value t285971 = w_117146; ({ const Value t285972[] = {t_117147}; invoke(t285971, NM(81), SITE(192808), t285972, uint32_t(1)); }); }), (truthy(({ const Value t285973[] = {t_117147, Value(5.0), Value(7.6)}; call(G.on6_6148, undefined, t285973, uint32_t(3)); })) ? listed({Value(function(w21530, "", 1, {P15_117145}, 2))}) : Value(array()))});
}
// function 180157
Value w21554(const Call& c) { (void)c;   const Value when2_117208 = c.fn->held_()[0];  Value q2_117210 = c[0]; 
return ({ const bool t286184 = !equal(({ Value t286180; t286180 = ({ const Value t286181 = get(q2_117210, NM(703), SITE(192945)); if (t286181.none()) goto L286179; get(t286181, NM(83), SITE(192946)); }); L286179: t286180; }), TX(766)); !t286184 ? Value(t286184) : ({ const bool t286183 = !truthy(when2_117208); t286183 ? Value(t286183) : ({ const Value t286182[] = {q2_117210}; call(when2_117208, undefined, t286182, uint32_t(1)); }); }); });
}
// function 180355
Value w21582(const Call& c) { (void)c;   Box* n3_117270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117271 = c[0]; 
(void)({ const Value t286353 = p3_117271; ({ const Value t286354[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4645)}; invoke(t286353, NM(61), SITE(193032), t286354, uint32_t(5)); }); });
(void)({ const Value t286355 = p3_117271; ({ const Value t286356[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17131), Value(0.0)}; invoke(t286355, NM(61), SITE(193033), t286356, uint32_t(6)); }); });
(void)({ const Value t286357 = p3_117271; ({ const Value t286358[] = {Value(0.016), Value(0.027), Value(0.01), TX(1900), Value(0.0)}; invoke(t286357, NM(171), SITE(193034), t286358, uint32_t(5)); }); });
(void)({ const Value t286359 = p3_117271; ({ const Value t286360[] = {glue({TX(17132)}), Value(0.0), ({ Value t286361 = listed({TX(1879), TX(1937), TX(1938)}); element(t286361, Jmod(num(n3_117270->v), 3.0)); }), Value(0.008)}; invoke(t286359, NM(550), SITE(193035), t286360, uint32_t(4)); }); });
return undefined;
}
// at 182282
Value w21759(const Call& c) { (void)c;   const Value w_117745 = c.fn->held_()[0];  Value t_117746 = c[0]; 
return made(SHAPE(2937), {({ const Value t287362 = w_117745; ({ const Value t287363[] = {t_117746}; invoke(t287362, NM(81), SITE(193666), t287363, uint32_t(1)); }); })});
}
// at 182307
Value w21767(const Call& c) { (void)c;   const Value w_117767 = c.fn->held_()[0]; const Value c2_117766 = c.fn->held_()[1];  Value t_117768 = c[0]; 
Value m3_117769 = ({ const Value t287428 = w_117767; ({ const Value t287429[] = {t_117768}; invoke(t287428, NM(81), SITE(193715), t287429, uint32_t(1)); }); });
if (less(t_117768, Value(7.0), 0)) {
(void)({ Value t287431 = get(m3_117769, NM(876), SITE(193716)); ({ const double t287430 = (0.55 + (0.2 * std::sin((num(t_117768) * 1.6)))); set(t287431, NM(849), Value(t287430), SITE(193717)); t287430; }); });
}
return made(SHAPE(2984), {m3_117769, made(SHAPE(2985), {Value(less(t_117768, Value(6.6), 1))}), (less(t_117768, Value(6.6), 0) ? listed({add(get(get(c2_117766, NM(876), SITE(193718)), NM(715), SITE(193719)), Value(0.2)), Value(1.75)}) : null)});
}
// function 182368
Value w21788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117825 = c[0]; 
const Value t287547 = c2_117825; needObject(t287547); Value P15_117826 = get(t287547, NM(876), SITE(193826)); Value G22_117827 = get(t287547, NM(703), SITE(193827)); Value x_117828 = add(get(P15_117826, NM(186), SITE(193828)), Value(0.7)); Value w_117829 = ({ const Value t287548[] = {TX(3160), get(P15_117826, NM(715), SITE(193829))}; construct(G.Way2_6036, t287548, uint32_t(2)); });
(void)({ const Value t287551 = ({ const Value t287549 = w_117829; ({ const Value t287550[] = {x_117828}; invoke(t287549, NM(1127), SITE(193830), t287550, uint32_t(1)); }); }); ({ const Value t287552[] = {Value((-1.0))}; invoke(t287551, NM(169), SITE(193831), t287552, uint32_t(1)); }); });
Value t0_117830 = get(w_117829, NM(174), SITE(193832));
(void)({ const Value t287559 = ({ const Value t287557 = ({ const Value t287555 = ({ const Value t287553 = w_117829; ({ const Value t287554[] = {TX(1138), Value(3.4), made(SHAPE(184), {TX(1227), TX(794)})}; invoke(t287553, NM(1131), SITE(193833), t287554, uint32_t(3)); }); }); ({ const Value t287556[] = {TX(1209), Value(1.8)}; invoke(t287555, NM(1131), SITE(193834), t287556, uint32_t(2)); }); }); ({ const Value t287558[] = {get(P15_117826, NM(715), SITE(193835))}; invoke(t287557, NM(1127), SITE(193836), t287558, uint32_t(1)); }); }); invoke(t287559, NM(101), SITE(193837), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117829, NM(174), SITE(193838)), listed({listed({add(t0_117830, Value(3.5)), TX(3160), TX(17250)})}), Value(array()), Value(function(w21789, "at", 1, {w_117829, x_117828, G22_117827, t0_117830}, 2))});
}
// function 182567
Value w21848(const Call& c) { (void)c;      
return Value(1.0);
}
// set 182690
Value w21871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288031 = c[0]; if (t288031.undef()) t288031 = Value(object()); const Value t288032 = t288031; needObject(t288032); Value level2_118024 = get(t288032, NM(702), SITE(194212)); Value volume_118025 = get(t288032, NM(2539), SITE(194213)); 
if (!looseEqual(level2_118024, null)) {
(void)({ const Value t288034 = ({ const Value t288033[] = {Value(num(level2_118024)), Value(0.0), Value(1.6)}; call(G.lim7_6293, undefined, t288033, uint32_t(3)); }); set(self, NM(702), t288034, SITE(194214)); t288034; });
}
if (!looseEqual(volume_118025, null)) {
(void)({ const Value t288036 = ({ const Value t288035[] = {Value(num(volume_118025)), Value(0.0), Value(1.6)}; call(G.lim7_6293, undefined, t288035, uint32_t(3)); }); set(self, NM(2539), t288036, SITE(194215)); t288036; });
}
if (truthy(get(self, NM(143), SITE(194216)))) {
{ try {
(void)({ const Value t288038 = get(get(self, NM(143), SITE(194217)), NM(870), SITE(194218)); ({ const Value t288039[] = {({ const Value t288040 = self; invoke(t288040, NM(870), SITE(194219), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(194220)), NM(4025), SITE(194221)), Value(0.05)}; invoke(t288038, NM(4027), SITE(194222), t288039, uint32_t(3)); }); });
}
 catch (Thrown& t288037) { (void)t288037; 
} }
}
if (!truthy(({ const Value t288041 = self; invoke(t288041, NM(870), SITE(194223), nullptr, uint32_t(0)); }))) {
(void)({ const Value t288042 = self; invoke(t288042, NM(1150), SITE(194224), nullptr, uint32_t(0)); });
}
return undefined;
}
// turn 182817
Value w21884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118079 = c[0]; Value db5_118080 = c[1]; Value t_118081 = c[2]; Value len3_118082 = c[3]; 
if (!truthy(get(p_118079, NM(4051), SITE(194396)))) {
return undefined;
}
Value d_118083 = ({ const Value t288242 = self; invoke(t288242, NM(1383), SITE(194397), nullptr, uint32_t(0)); });
(void)({ const Value t288243 = p_118079; ({ const Value t288244[] = {Value((num(db5_118080) - (5.0 * num(d_118083)))), t_118081}; invoke(t288243, NM(4050), SITE(194398), t288244, uint32_t(2)); }); });
{ Value q2_118084 = add(Value(0.5), ({ const Value t288248 = self; invoke(t288248, NM(1383), SITE(194400), nullptr, uint32_t(0)); }));
for (; less(q2_118084, len3_118082, 0); (void)(q2_118084 = ({ Value t288246 = q2_118084; add(t288246, Value((0.8 + (1.2 * num(({ const Value t288245 = self; invoke(t288245, NM(1383), SITE(194399), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118085 = (less(({ const Value t288250 = self; invoke(t288250, NM(1383), SITE(194402), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118083 : ({ const Value t288249 = self; invoke(t288249, NM(1383), SITE(194401), nullptr, uint32_t(0)); }));
(void)({ const Value t288251 = p_118079; ({ const Value t288252[] = {Value((num(db5_118080) - (5.0 * num(d_118083)))), add(t_118081, q2_118084)}; invoke(t288251, NM(4051), SITE(194403), t288252, uint32_t(2)); }); });
(void)({ const Value t288253 = p_118079; ({ const Value t288254[] = {Value((num(db5_118080) - (5.0 * num(w_118085)))), add(add(t_118081, q2_118084), Value(0.3))}; invoke(t288253, NM(4051), SITE(194404), t288254, uint32_t(2)); }); });
(void)(d_118083 = w_118085);
}
} }
return undefined;
}
// get 183044
static Sleeper g21905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118129 = c[0]; Value how_118130 = c[1]; 
Value r4_118131 = (co_await Wait{({ const Value t288421[] = {({ const Value t288422[] = {u_118129, TX(13947)}; construct(global(NM(3560), SITE(194572)), t288422, uint32_t(2)); })}; call(global(NM(1321), SITE(194571)), undefined, t288421, uint32_t(1)); })});
if (!truthy(get(r4_118131, NM(1328), SITE(194573)))) {
throw Thrown{({ const Value t288423[] = {u_118129}; construct(global(NM(1611), SITE(194574)), t288423, uint32_t(1)); })};
}
co_return ({ const Value t288424 = r4_118131; const Value t288425 = element(t288424, how_118130); call(t288425, t288424, nullptr, uint32_t(0)); });
}
Value w21905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 183428
Value w21954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(195120)), NM(715), SITE(195121)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 183592
Value w21986(const Call& c) { (void)c;     Value a2_118341 = c[0]; Value b_118342 = c[1]; 
return Value(({ double t289316 = ({ Value t289315 = ({ Value t289314 = get(a2_118341, NM(7), SITE(195459)); add(t289314, Value((num(get(a2_118341, NM(4), SITE(195460))) / 2.0))); }); (num(t289315) - num(get(b_118342, NM(7), SITE(195461)))); }); (t289316 - (num(get(b_118342, NM(4), SITE(195462))) / 2.0)); }));
}
// function 183909
Value w22038(const Call& c) { (void)c;   const Value t_118543 = c.fn->held_()[0];  Value p2_118558 = c[0]; 
(void)({ const Value t289990 = p2_118558; ({ const Value t289991[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17314), Value(0.0)}; invoke(t289990, NM(549), SITE(196150), t289991, uint32_t(6)); }); });
(void)({ const Value t289992 = p2_118558; ({ const Value t289993[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t289992, NM(524), SITE(196151), t289993, uint32_t(5)); }); });
(void)({ const Value t289994 = p2_118558; ({ const Value t289995[] = {TX(17315), TX(17316)}; invoke(t289994, NM(550), SITE(196152), t289995, uint32_t(2)); }); });
(void)({ const Value t289996 = p2_118558; ({ const Value t289997[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17317), Value(0.0)}; invoke(t289996, NM(549), SITE(196153), t289997, uint32_t(6)); }); });
(void)({ const Value t289998 = p2_118558; ({ const Value t289999[] = {Value(0.055), Value(0.055), Value(0.018), TX(4084)}; invoke(t289998, NM(171), SITE(196154), t289999, uint32_t(4)); }); });
double f3_118559 = (std::sin((num(t_118543) * 13.0)) * 0.02);
(void)({ const Value t290000 = p2_118558; ({ const Value t290001[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_118559))})}), TX(17317), Value(0.02)}; invoke(t290000, NM(117), SITE(196155), t290001, uint32_t(3)); }); });
return undefined;
}
// play 184426
Value w22144(const Call& c) { (void)c;   const Value d_118792 = c.fn->held_()[0];  Value c2_118793 = c[0]; 
return f6694(c2_118793, d_118792);
}
// spot6 184470
Value w22152(const Call& c) { (void)c;     Value P15_118817 = c[0]; Value m3_118818 = c[1]; 
return Value(({ Value t290605 = add(get(P15_118817, NM(61), SITE(196696)), Value(0.3)); Jmin(num(t290605), (num(get(P15_118817, NM(595), SITE(196697))) - num(m3_118818))); }));
}
// won 184644
Value w22173(const Call& c) { Globals& G = *now_; (void)c;     Value d_118876 = c[0]; 
return made(SHAPE(2964), {({ Value t290713 = made(SHAPE(3045), {(truthy(get(d_118876, NM(1764), SITE(196771))) ? TX(17395) : TX(17396)), glue({({ const Value t290712 = get(d_118876, NM(2295), SITE(196772)); truthy(t290712) ? t290712 : TX(17397); }), TX(17398)}), TX(17399)}); element(t290713, get(d_118876, NM(83), SITE(196773))); }), (equal(get(d_118876, NM(83), SITE(196774)), TX(3551)) ? listed({({ const Value t290714[] = {d_118876, made(SHAPE(3044), {TX(3637), ({ const Value t290715[] = {d_118876, Value(0.1), Value(15.0)}; call(G.late_6378, undefined, t290715, uint32_t(3)); }), Value(0.0), ({ const Value t290716[] = {d_118876, G.clock5_8427}; call(G.raced2_6376, undefined, t290716, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290714, uint32_t(2)); }), ({ const Value t290717[] = {d_118876, made(SHAPE(3044), {TX(3637), ({ const Value t290718[] = {d_118876, Value(0.5), Value(15.6)}; call(G.late_6378, undefined, t290718, uint32_t(3)); }), Value(0.0), ({ const Value t290719[] = {d_118876, G.book_8428}; call(G.raced2_6376, undefined, t290719, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290717, uint32_t(2)); })}) : listed({({ const Value t290720[] = {d_118876, made(SHAPE(3044), {TX(3637), ({ const Value t290721[] = {d_118876, Value(0.1), Value(18.4)}; call(G.late_6378, undefined, t290721, uint32_t(3)); }), Value(0.0), ({ const Value t290722[] = {d_118876, G.home_8425}; call(G.raced2_6376, undefined, t290722, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290720, uint32_t(2)); }), ({ const Value t290723[] = {d_118876, made(SHAPE(3044), {TX(3637), ({ const Value t290724[] = {d_118876, Value(0.4), Value(18.6)}; call(G.late_6378, undefined, t290724, uint32_t(3)); }), Value(0.0), ({ const Value t290725[] = {d_118876, G.cup2_8426}; call(G.raced2_6376, undefined, t290725, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290723, uint32_t(2)); })}))});
}
// line7 184859
Value w22205(const Call& c) { (void)c;     Value s2_118933 = c[0]; Value l_118934 = c[1]; 
return ({ const Value t291016 = listed({get(s2_118933, NM(492), SITE(197029)), get(l_118934, NM(8), SITE(197030)), get(l_118934, NM(4), SITE(197031)), ({ const Value t291014 = get(l_118934, NM(174), SITE(197032)); ({ const Value t291015[] = {Value(0.0), Value(24.0)}; invoke(t291014, NM(74), SITE(197033), t291015, uint32_t(2)); }); })}); ({ const Value t291017[] = {TX(254)}; invoke(t291016, NM(17), SITE(197034), t291017, uint32_t(1)); }); });
}
// function 184889
Value w22214(const Call& c) { (void)c;   const Value look7_118955 = c.fn->held_()[0]; const Value m3_118954 = c.fn->held_()[1]; const Value T6_118956 = c.fn->held_()[2];  Value x_118957 = c[0]; Value k_118958 = c[1]; 
return f931(x_118957, Value(0.0), Value(0.0), k_118958, ({ Obj* t291036 = object(3); copyInto(t291036, look7_118955); copyInto(t291036, m3_118954); t291036->put(NM(502), T6_118956); Value{t291036}; }));
}
// function 185284
Value w22265(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119234 = c.fn->held_()[0]; const Value c2_119233 = c.fn->held_()[1];  Value a2_119240 = c[0]; Value n3_119241 = c[1]; 
return add(a2_119240, (truthy(n3_119241) ? Value(({ double t291594 = ({ Value t291592 = get(element(l_119234, n3_119241), NM(302), SITE(197294)); (num(t291592) - num(get(element(l_119234, (num(n3_119241) - 1.0)), NM(302), SITE(197295)))); }); (t291594 * num(({ const Value t291593[] = {get(c2_119233, NM(174), SITE(197296)), Value((num(element(G.LOTS3_6429, n3_119241)) - 0.75)), add(element(G.LOTS3_6429, n3_119241), Value(0.35))}; call(G.st3_6395, undefined, t291593, uint32_t(3)); }))); })) : get(element(l_119234, 0.0), NM(302), SITE(197297))));
}
// function 185534
Value w22297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119369 = c.fn->held_()[0];  Value p3_119376 = c[0]; 
return ({ const Value t292034[] = {p3_119376, made(SHAPE(3058), {get(w_119369, NM(270), SITE(197566)), Value(({ double t292036 = ({ Value t292035 = get(w_119369, NM(477), SITE(197567)); (num(t292035) - num(get(w_119369, NM(498), SITE(197568)))); }); (t292036 / num(get(G.TRUCK2_6439, NM(61), SITE(197569)))); })), Value(1.0)})}; call(G.truck2_6440, undefined, t292034, uint32_t(2)); });
}
// label 185792
Value w22334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119450 = ({ Value t292320; t292320 = ({ const Value t292321 = get(self, NM(2381), SITE(197810)); if (t292321.none()) goto L292319; ({ const Value t292322[] = {Value(function(w22335, "", 1, {self}, 2))}; invoke(t292321, NM(208), SITE(197811), t292322, uint32_t(1)); }); }); L292319: t292320; }); bool key7_119451 = ({ const bool t292327 = !!truthy(({ Value t292324; t292324 = get(({ const Value t292325 = get(self, NM(3851), SITE(197812)); const Value t292326 = get(t292325, NM(4433), SITE(197813)); if (t292326.none()) goto L292323; call(t292326, t292325, nullptr, uint32_t(0)); }), NM(112), SITE(197814)); L292323: t292324; })); set(self, NM(112), Value(t292327), SITE(197815)); t292327; });
for (Keys t292328(get(self, NM(4422), SITE(197816))); t292328.next();) { Value id_119453 = t292328.now();
{
(void)({ const Value t292329 = element(get(self, NM(4422), SITE(197817)), id_119453); ({ const Value t292330[] = {TX(5170), Value(toStr(Value(equal(id_119453, get(self, NM(220), SITE(197818))))))}; invoke(t292329, NM(106), SITE(197819), t292330, uint32_t(2)); }); });
(void)({ const Value t292331 = get(element(get(self, NM(4422), SITE(197820)), id_119453), NM(18), SITE(197821)); ({ const Value t292332[] = {TX(2612), Value(equal(id_119453, ({ const Value t292333 = get(self, NM(220), SITE(197822)); truthy(t292333) ? t292333 : get(self, NM(1286), SITE(197823)); })))}; invoke(t292331, NM(19), SITE(197824), t292332, uint32_t(2)); }); });
}
}
(void)({ const Value t292334 = get(get(self, NM(476), SITE(197825)), NM(18), SITE(197826)); ({ const Value t292335[] = {TX(17599), Value(!!truthy(get(self, NM(220), SITE(197827))))}; invoke(t292334, NM(19), SITE(197828), t292335, uint32_t(2)); }); });
(void)({ const Value t292336 = get(get(self, NM(476), SITE(197829)), NM(18), SITE(197830)); ({ const Value t292337[] = {TX(17334), Value(((!!truthy(get(self, NM(220), SITE(197831))) && !truthy(get(self, NM(780), SITE(197832)))) && ({ Value t292339 = get(self, NM(174), SITE(197833)); less(t292339, ({ Value t292338 = G.END_6457; element(t292338, get(self, NM(220), SITE(197834))); }), 0); })))}; invoke(t292336, NM(19), SITE(197835), t292337, uint32_t(2)); }); });
(void)({ Value t292347 = get(self, NM(2323), SITE(197840)); ({ const Value t292346 = (truthy(s2_119450) ? glue({TX(17600), ({ const Value t292345 = ({ Value t292341; t292341 = ({ const Value t292342 = get(self, NM(3851), SITE(197836)); const Value t292343 = get(t292342, NM(554), SITE(197837)); if (t292343.none()) goto L292340; ({ const Value t292344[] = {get(s2_119450, NM(39), SITE(197838))}; call(t292343, t292342, t292344, uint32_t(1)); }); }); L292340: t292341; }); !t292345.none() ? t292345 : get(s2_119450, NM(39), SITE(197839)); }), TX(17601), (key7_119451 ? TX(17602) : TX(5067)), TX(17603)}) : glue({TX(17604), (key7_119451 ? TX(17602) : TX(5067)), TX(17605)})); set(t292347, NM(108), t292346, SITE(197841)); t292346; }); });
return undefined;
}
// function 185907
Value w22345(const Call& c) { (void)c;   const double l_119493 = num(c.fn->held_()[0]); const double col_119496 = num(c.fn->held_()[1]); const bool low9_119489 = truthy(c.fn->held_()[2]);  Value i_119501 = c[0]; 
return Value(({ double t292549 = (l_119493 + (num(add(i_119501, Value(0.5))) * col_119496)); (t292549 + (low9_119489 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_119501)) * col_119496))); }));
}
// function 186325
Value w22378(const Call& c) { Globals& G = *now_; (void)c;   const double y_119764 = num(c.fn->held_()[0]); const Value q2_119763 = c.fn->held_()[1];  Value p2_119767 = c[0]; 
(void)({ const Value t293186 = p2_119767; ({ const Value t293187[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6454, Value(0.3)}; invoke(t293186, NM(524), SITE(198665), t293187, uint32_t(5)); }); });
(void)({ const Value t293188 = p2_119767; ({ const Value t293189[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_119764 + 60.0) / num(get(q2_119763, NM(61), SITE(198666))))), TX(17661), Value(0.0)}; invoke(t293188, NM(61), SITE(198667), t293189, uint32_t(6)); }); });
(void)({ const Value t293190 = p2_119767; ({ const Value t293191[] = {TX(17662), TX(16809)}; invoke(t293190, NM(550), SITE(198668), t293191, uint32_t(2)); }); });
(void)({ const Value t293192 = p2_119767; ({ const Value t293193[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17663), G.INK18_6447, Value(0.02)}; invoke(t293192, NM(549), SITE(198669), t293193, uint32_t(7)); }); });
(void)({ const Value t293194 = p2_119767; ({ const Value t293195[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17664), Value(0.0)}; invoke(t293194, NM(171), SITE(198670), t293195, uint32_t(5)); }); });
(void)({ const Value t293196 = p2_119767; ({ const Value t293197[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t293196, NM(524), SITE(198671), t293197, uint32_t(5)); }); });
(void)({ const Value t293198 = get(p2_119767, NM(7), SITE(198672)); invoke(t293198, NM(119), SITE(198673), nullptr, uint32_t(0)); });
(void)({ const Value t293199 = get(p2_119767, NM(7), SITE(198674)); ({ const Value t293200[] = {Value((-1.0)), Value((-0.05))}; invoke(t293199, NM(326), SITE(198675), t293200, uint32_t(2)); }); });
(void)({ const Value t293201 = get(p2_119767, NM(7), SITE(198676)); ({ const Value t293202[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t293201, NM(338), SITE(198677), t293202, uint32_t(6)); }); });
(void)({ const Value t293203 = get(p2_119767, NM(7), SITE(198678)); ({ const Value t293204[] = {Value(0.16), Value(0.52)}; invoke(t293203, NM(276), SITE(198679), t293204, uint32_t(2)); }); });
(void)({ const Value t293205 = get(p2_119767, NM(7), SITE(198680)); ({ const Value t293206[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t293205, NM(338), SITE(198681), t293206, uint32_t(6)); }); });
(void)({ const Value t293207 = get(p2_119767, NM(7), SITE(198682)); ({ const Value t293208[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t293207, NM(338), SITE(198683), t293208, uint32_t(6)); }); });
(void)({ const Value t293209 = get(p2_119767, NM(7), SITE(198684)); invoke(t293209, NM(277), SITE(198685), nullptr, uint32_t(0)); });
(void)({ Value t293213 = get(p2_119767, NM(7), SITE(198687)); ({ const Value t293212 = ({ const Value t293210 = p2_119767; ({ const Value t293211[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17665)}), listed({Value(0.32), TX(17666)}), listed({Value(0.55), TX(17667)}), listed({Value(1.0), TX(17668)})}; invoke(t293210, NM(127), SITE(198686), t293211, uint32_t(8)); }); }); set(t293213, NM(27), t293212, SITE(198688)); t293212; }); });
(void)({ const Value t293214 = get(p2_119767, NM(7), SITE(198689)); invoke(t293214, NM(204), SITE(198690), nullptr, uint32_t(0)); });
(void)({ const Value t293215 = p2_119767; ({ const Value t293216[] = {Value(1.0), Value(0.02)}; invoke(t293215, NM(190), SITE(198691), t293216, uint32_t(2)); }); });
return undefined;
}
// draw 186885
Value w22467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199177)))) {
(void)({ const Value t293919 = self; invoke(t293919, NM(4437), SITE(199178), nullptr, uint32_t(0)); });
}
const Value t293920 = self; needObject(t293920); Value x_120067 = get(t293920, NM(7), SITE(199179)); Value k_120068 = get(t293920, NM(152), SITE(199180)); Value P15_120069 = get(t293920, NM(876), SITE(199181)); Value t_120070 = get(t293920, NM(174), SITE(199182)); Value p_120071 = ({ const Value t293921[] = {x_120067, k_120068}; construct(G.Pen6_6471, t293921, uint32_t(2)); });
(void)({ const bool t293922 = true; set(p_120071, NM(285), Value(t293922), SITE(199183)); t293922; });
(void)({ const Value t293923 = x_120067; ({ const Value t293924[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t293923, NM(118), SITE(199184), t293924, uint32_t(6)); }); });
(void)({ const Value t293925 = TX(524); set(x_120067, NM(517), t293925, SITE(199185)); t293925; });
(void)({ const Value t293926 = x_120067; ({ const Value t293927[] = {get(self, NM(481), SITE(199186)), Value(0.0), Value(0.0)}; invoke(t293926, NM(47), SITE(199187), t293927, uint32_t(3)); }); });
(void)({ const Value t293928 = p_120071; ({ const Value t293929[] = {Value(0.0), get(self, NM(368), SITE(199188)), Value(function(w22468, "", 1, {P15_120069, t_120070, self}, 2))}; invoke(t293928, NM(81), SITE(199189), t293929, uint32_t(3)); }); });
(void)({ const Value t293930 = TX(2067); set(x_120067, NM(517), t293930, SITE(199190)); t293930; });
(void)({ const Value t293931 = x_120067; ({ const Value t293932[] = {get(self, NM(189), SITE(199191)), Value(0.0), Value(0.0)}; invoke(t293931, NM(47), SITE(199192), t293932, uint32_t(3)); }); });
(void)({ const Value t293933 = TX(524); set(x_120067, NM(517), t293933, SITE(199193)); t293933; });
return undefined;
}
// function 188265
Value w22670(const Call& c) { (void)c;     Value p2_120823 = c[0]; 
(void)({ const Value t295755 = p2_120823; ({ const Value t295756[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(984), {Value(1.0), Value(1.0)})}; invoke(t295755, NM(1137), SITE(200105), t295756, uint32_t(5)); }); });
(void)({ const Value t295757 = p2_120823; ({ const Value t295758[] = {TX(17972), Value(0.0), Value(0.36), Value(0.1), TX(1840)}; invoke(t295757, NM(174), SITE(200106), t295758, uint32_t(5)); }); });
return undefined;
}
// curve7 188807
Value w22766(const Call& c) { (void)c;     Value p_121067 = c[0]; Value a2_121068 = c[1]; Value b_121069 = c[2]; Value c2_121070 = c[3]; Value d_121071 = c[4]; Value u_121072 = c[5]; Value v_121073 = c[6]; Value col_121074 = c[7]; Value w_121075 = c[8]; 
Value x_121076 = get(p_121067, NM(7), SITE(200466));
(void)({ const Value t296490 = x_121076; invoke(t296490, NM(119), SITE(200467), nullptr, uint32_t(0)); });
(void)({ const Value t296491 = x_121076; ({ const Value t296492[] = {a2_121068, b_121069}; invoke(t296491, NM(326), SITE(200468), t296492, uint32_t(2)); }); });
(void)({ const Value t296493 = x_121076; ({ const Value t296494[] = {c2_121070, d_121071, u_121072, v_121073}; invoke(t296493, NM(327), SITE(200469), t296494, uint32_t(4)); }); });
(void)({ const Value t296495 = col_121074; set(x_121076, NM(289), t296495, SITE(200470)); t296495; });
(void)({ const Value t296498 = ({ const Value t296496 = p_121067; ({ const Value t296497[] = {w_121075}; invoke(t296496, NM(4), SITE(200471), t296497, uint32_t(1)); }); }); set(x_121076, NM(290), t296498, SITE(200472)); t296498; });
(void)({ const Value t296499 = x_121076; invoke(t296499, NM(291), SITE(200473), nullptr, uint32_t(0)); });
return undefined;
}
// chair2 189206
Value w22799(const Call& c) { (void)c;     Value p_121240 = c[0]; Value a2_121241 = c[1]; Value t296761 = c[2]; if (t296761.undef()) t296761 = Value(1.0); Value dir_121242 = t296761; Value t296762 = c[3]; if (t296762.undef()) t296762 = TX(17859); Value c2_121243 = t296762; 
(void)({ const Value t296763 = p_121240; ({ const Value t296764[] = {Value((num(a2_121241) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121243}; invoke(t296763, NM(61), SITE(200581), t296764, uint32_t(5)); }); });
for (Walk t296765(listed({Value((-0.18)), Value(0.2)})); t296765.next();) { Value x_121244 = t296765.now();
(void)({ const Value t296766 = p_121240; ({ const Value t296767[] = {Value((num(add(a2_121241, x_121244)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121243}; invoke(t296766, NM(61), SITE(200582), t296767, uint32_t(5)); }); });
}
(void)({ const Value t296768 = p_121240; ({ const Value t296769[] = {Value(((num(a2_121241) - (num(dir_121242) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121243}; invoke(t296768, NM(61), SITE(200583), t296769, uint32_t(5)); }); });
return undefined;
}
// function 189677
Value w22882(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121463 = c.fn->held_()[0];  Value p2_121464 = c[0]; 
return ({ const Value t297466[] = {p2_121464, q2_121463, Value(59.0)}; call(G.under11_6609, undefined, t297466, uint32_t(3)); });
}
// function 190452
Value w23010(const Call& c) { (void)c;   const Value t_121797 = c.fn->held_()[0];  Value p2_121802 = c[0]; 
return ({ const Value t298453 = p2_121802; ({ const Value t298454[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3179), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_121797) * 40.0))})}; invoke(t298453, NM(1137), SITE(201351), t298454, uint32_t(5)); }); });
}
// function 190631
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121926 = c[0]; 
(void)({ const Value t298782 = p2_121926; ({ const Value t298783[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18146), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t298782, NM(61), SITE(201501), t298783, uint32_t(8)); }); });
(void)({ const Value t298784 = p2_121926; ({ const Value t298785[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t298786 = p2_121926; ({ const Value t298787[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18487)}), listed({Value(0.45), TX(18488)}), listed({Value(0.46), TX(18489)}), listed({Value(1.0), TX(1927)})}; invoke(t298786, NM(127), SITE(201502), t298787, uint32_t(8)); }); }), G.INK22_6575, Value(0.0), Value(0.001)}; invoke(t298784, NM(61), SITE(201503), t298785, uint32_t(8)); }); });
(void)({ const Value t298788 = p2_121926; ({ const Value t298789[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18179), Value(0.0)}; invoke(t298788, NM(61), SITE(201504), t298789, uint32_t(6)); }); });
Value C7_121927 = listed({TX(17834), TX(18292), TX(18293), TX(18153), TX(18490), TX(4905)});
{ double r4_121928 = 0.0;
for (; (r4_121928 < 2.0); (r4_121928 = (r4_121928 + 1.0))) {
{ double i_121929 = 0.0;
for (; ({ double t298792 = i_121929; (t298792 < (8.0 - r4_121928)); }); (i_121929 = (i_121929 + 1.0))) {
{
double a2_121930 = ({ double t298793 = ((-0.165) + (i_121929 * 0.046)); (t298793 + (r4_121928 * 0.023)); }); double b_121931 = ((-0.01) - (r4_121928 * 0.055)); bool big4_121932 = ((r4_121928 == 0.0) && (i_121929 == 4.0)); double k_121933 = (big4_121932 ? 1.35 : 1.0);
(void)({ const Value t298794 = p2_121926; ({ const Value t298795[] = {glue({TX(89), Value((a2_121930 - (0.017 * k_121933))), TX(67), Value((b_121931 - 0.05)), TX(393), Value((a2_121930 - (0.018 * k_121933))), TX(67), Value((b_121931 + (0.008 * k_121933))), TX(67), Value(a2_121930), TX(67), Value((b_121931 + (0.01 * k_121933))), TX(393), Value((a2_121930 + (0.018 * k_121933))), TX(67), Value((b_121931 + (0.008 * k_121933))), TX(67), Value((a2_121930 + (0.017 * k_121933))), TX(67), Value((b_121931 - 0.05)), TX(4007)}), element(C7_121927, Jmod(({ double t298796 = (i_121929 * 5.0); (t298796 + (r4_121928 * 2.0)); }), 6.0)), G.INK22_6575, Value(0.0012)}; invoke(t298794, NM(550), SITE(201505), t298795, uint32_t(4)); }); });
(void)({ const Value t298797 = p2_121926; ({ const Value t298798[] = {Value(a2_121930), Value((b_121931 + (0.026 * k_121933))), Value((0.0145 * k_121933)), ({ Value t298800 = listed({TX(16965), TX(4143), TX(18009), TX(18491)}); element(t298800, Jmod(({ double t298799 = i_121929; (t298799 + r4_121928); }), 4.0)); }), G.INK22_6575, Value(0.0011)}; invoke(t298797, NM(171), SITE(201506), t298798, uint32_t(6)); }); });
(void)({ const Value t298801 = get(p2_121926, NM(7), SITE(201507)); invoke(t298801, NM(119), SITE(201508), nullptr, uint32_t(0)); });
(void)({ const Value t298802 = get(p2_121926, NM(7), SITE(201509)); ({ const Value t298803[] = {Value(a2_121930), Value((b_121931 + (0.029 * k_121933))), Value((0.0152 * k_121933)), Value(0.1), Value((M_PI - 0.1))}; invoke(t298802, NM(275), SITE(201510), t298803, uint32_t(5)); }); });
(void)({ Value t298807 = get(p2_121926, NM(7), SITE(201511)); ({ const Value t298806 = ({ Value t298805 = listed({TX(18492), TX(16967), TX(4624), TX(18493)}); element(t298805, Jmod(({ double t298804 = (i_121929 * 3.0); (t298804 + r4_121928); }), 4.0)); }); set(t298807, NM(27), t298806, SITE(201512)); t298806; }); });
(void)({ const Value t298808 = get(p2_121926, NM(7), SITE(201513)); invoke(t298808, NM(204), SITE(201514), nullptr, uint32_t(0)); });
for (Walk t298809(listed({Value((-0.005)), Value(0.005)})); t298809.next();) { Value e_121934 = t298809.now();
(void)({ const Value t298810 = p2_121926; ({ const Value t298811[] = {Value((a2_121930 + (num(e_121934) * k_121933))), Value((b_121931 + (0.025 * k_121933))), Value(0.0012), TX(4946), Value(0.0)}; invoke(t298810, NM(171), SITE(201515), t298811, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t298812 = p2_121926; ({ const Value t298813[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16965), G.INK22_6575, Value(0.0012)}; invoke(t298812, NM(171), SITE(201516), t298813, uint32_t(6)); }); });
(void)({ const Value t298814 = p2_121926; ({ const Value t298815[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18494), G.INK22_6575, Value(0.0012)}; invoke(t298814, NM(124), SITE(201517), t298815, uint32_t(4)); }); });
(void)({ const Value t298816 = p2_121926; ({ const Value t298817[] = {TX(18495), TX(4655), Value(0.0)}; invoke(t298816, NM(550), SITE(201518), t298817, uint32_t(3)); }); });
(void)({ const Value t298818 = p2_121926; ({ const Value t298819[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18496), Value(0.004)}; invoke(t298818, NM(117), SITE(201519), t298819, uint32_t(3)); }); });
(void)({ const Value t298820 = p2_121926; ({ const Value t298821[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(796), Value(0.004)}; invoke(t298820, NM(171), SITE(201520), t298821, uint32_t(6)); }); });
for (Walk t298822(listed({Value(0.0), Value(1.0), Value(2.0)})); t298822.next();) { Value g_121935 = t298822.now();
(void)({ const Value t298823 = p2_121926; ({ const Value t298824[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t298825[] = {g_121935}; call(G.cos11_6579, undefined, t298825, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t298826[] = {g_121935}; call(G.sin12_6578, undefined, t298826, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t298827[] = {g_121935}; call(G.cos11_6579, undefined, t298827, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t298828[] = {g_121935}; call(G.sin12_6578, undefined, t298828, uint32_t(1)); })))))})}), TX(18496), Value(0.0012)}; invoke(t298823, NM(117), SITE(201521), t298824, uint32_t(3)); }); });
}
(void)({ const Value t298829[] = {p2_121926, TX(18497), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18496)}; call(G.hand5_6619, undefined, t298829, uint32_t(6)); });
return undefined;
}
// live 190759
Value w23078(const Call& c) { Globals& G = *now_; (void)c;     Value p_122016 = c[0]; Value t_122017 = c[1]; Value q3_122018 = c[2]; 
bool old3_122019 = equal(get(q3_122018, NM(91), SITE(201593)), TX(15319)); double b_122020 = (num(({ const Value t298989[] = {q3_122018, Value(1.12)}; call(G.pit2_6623, undefined, t298989, uint32_t(2)); })) - 0.1); double need3_122021 = (old3_122019 ? 0.0 : (num(t_122017) * 6.0)); bool look7_122022 = (equal(get(q3_122018, NM(1128), SITE(201594)), TX(14994)) && less(({ const Value t298990[] = {q3_122018, t_122017}; call(G.now3_6625, undefined, t298990, uint32_t(2)); }), Value(5.0), 0));
(void)f6771(p_122016, TX(14929), ((old3_122019 || look7_122022) ? 1.5 : 1.28), Value((b_122020 - 0.02)), 1.0, made(SHAPE(3194), {t_122017, TX(1375), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t298991[] = {Value(need3_122021)}; call(G.sin12_6578, undefined, t298991, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t298992[] = {Value(need3_122021)}; call(G.cos11_6579, undefined, t298992, uint32_t(1)); })))))}), TX(5016), TX(5016), Value(function(w23079, "what", 2, {}, 2)), ({ const Value t298993 = q3_122018; ({ const Value t298994[] = {TX(14929), t_122017}; invoke(t298993, NM(2503), SITE(201595), t298994, uint32_t(2)); }); }), ((old3_122019 && !truthy(({ const Value t298995 = q3_122018; ({ const Value t298996[] = {TX(14929), t_122017}; invoke(t298995, NM(2503), SITE(201596), t298996, uint32_t(2)); }); }))) ? TX(2) : TX(3002)), Value(((old3_122019 || look7_122022) ? (-1.0) : 1.0))}));
(void)f6771(p_122016, TX(2650), 0.52, Value(b_122020), 1.12, made(SHAPE(3195), {t_122017, TX(1375), listed({Value(0.2), Value((-0.34))}), Value(function(w23080, "what", 2, {}, 2)), ({ const Value t298997 = q3_122018; ({ const Value t298998[] = {TX(2650), t_122017}; invoke(t298997, NM(2503), SITE(201597), t298998, uint32_t(2)); }); }), ((old3_122019 && !truthy(get(q3_122018, NM(1128), SITE(201598)))) ? TX(3002) : TX(2)), (equal(get(q3_122018, NM(1128), SITE(201599)), TX(1320)) ? TX(4957) : (old3_122019 ? TX(4956) : TX(2))), Value((old3_122019 ? 1.0 : 0.0))}));
(void)({ const Value t298999[] = {p_122016, t_122017, Value((0.52 + 0.36)), Value((b_122020 - 0.28)), Value(3.0)}; call(G.steam3_6538, undefined, t298999, uint32_t(5)); });
(void)({ const Value t299000 = p_122016; ({ const Value t299001[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122018, NM(542), SITE(201600))) * 0.13)), (truthy(get(q3_122018, NM(267), SITE(201601))) ? TX(18517) : TX(18517)), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299000, NM(61), SITE(201602), t299001, uint32_t(8)); }); });
(void)({ const Value t299002 = p_122016; ({ const Value t299003[] = {Value((-0.1)), Value(((num(get(q3_122018, NM(542), SITE(201603))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4785), Value(0.0)}; invoke(t299002, NM(61), SITE(201604), t299003, uint32_t(6)); }); });
return undefined;
}
// live 191201
Value w23175(const Call& c) { Globals& G = *now_; (void)c;     Value p_122311 = c[0]; Value t_122312 = c[1]; Value q3_122313 = c[2]; 
Value y_122314 = get(q3_122313, NM(542), SITE(201925));
(void)({ Value t299673 = ({ const Value t299670[] = {q3_122313, Value(1.25)}; call(G.pit2_6623, undefined, t299670, uint32_t(2)); }); f6771(p_122311, TX(3051), 0.62, t299673, 1.25, made(SHAPE(3211), {t_122312, TX(4997), ({ const Value t299671 = q3_122313; ({ const Value t299672[] = {TX(3051), t_122312}; invoke(t299671, NM(2503), SITE(201926), t299672, uint32_t(2)); }); }), ((Jmod(num(t_122312), 6.0) < 3.4) ? TX(3002) : TX(2)), Value((-0.8)), (less(t_122312, Value(5.0), 1) ? TX(4957) : TX(2))})); });
{ double i_122315 = 0.0;
for (; (i_122315 < 14.0); (i_122315 = (i_122315 + 1.0))) {
{
double u_122316 = Jmod(num(({ double t299676 = (num(t_122312) * 0.04); add(Value(t299676), ({ const Value t299675[] = {Value(i_122315), Value(5.0)}; call(G.hash_268, undefined, t299675, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299677 = p_122311; ({ const Value t299678[] = {Value(({ double t299682 = (0.5 + (0.9 * num(({ const Value t299679[] = {Value(i_122315), Value(1.0)}; call(G.hash_268, undefined, t299679, uint32_t(2)); })))); (t299682 + (0.05 * num(({ const Value t299680[] = {Value(({ double t299681 = (num(t_122312) * 0.5); (t299681 + i_122315); }))}; call(G.sin12_6578, undefined, t299680, uint32_t(1)); })))); })), Value((num(y_122314) * u_122316)), Value(0.004), TX(18615), Value(0.0)}; invoke(t299677, NM(171), SITE(201927), t299678, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 191311
Value w23191(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122344 = c.fn->held_()[0];  Value c2_122356 = c[0]; Value k_122357 = c[1]; 
const Value t299817 = listOf((truthy(lengthOf(get(o_122344, NM(310), SITE(202055)), SITE(202056))) ? get(o_122344, NM(310), SITE(202054)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122358 = element(t299817, 0.0); Value hy2_122359 = element(t299817, 1.0); double X_122360 = ({ double t299819 = (num(hx7_122358) * num(k_122357)); (t299819 * num(({ const Value t299818 = get(o_122344, NM(370), SITE(202057)); truthy(t299818) ? t299818 : Value(1.0); }))); }); double Y_122361 = ((-num(hy2_122359)) * num(k_122357));
(void)({ const Value t299820 = TX(796); set(c2_122356, NM(27), t299820, SITE(202058)); t299820; });
(void)({ const Value t299821 = G.INK22_6575; set(c2_122356, NM(289), t299821, SITE(202059)); t299821; });
(void)({ const double t299822 = Jmax(1.0, (0.012 * num(k_122357))); set(c2_122356, NM(290), Value(t299822), SITE(202060)); t299822; });
(void)({ const Value t299823 = c2_122356; invoke(t299823, NM(119), SITE(202061), nullptr, uint32_t(0)); });
(void)({ const Value t299824 = c2_122356; ({ const Value t299825[] = {Value(X_122360), Value(Y_122361), Value((0.155 * num(k_122357))), Value(0.0), G.TAU88_6574}; invoke(t299824, NM(275), SITE(202062), t299825, uint32_t(5)); }); });
(void)({ const Value t299826 = c2_122356; invoke(t299826, NM(204), SITE(202063), nullptr, uint32_t(0)); });
(void)({ const Value t299827 = c2_122356; invoke(t299827, NM(291), SITE(202064), nullptr, uint32_t(0)); });
(void)({ const Value t299828 = TX(5879); set(c2_122356, NM(27), t299828, SITE(202065)); t299828; });
(void)({ const Value t299829 = c2_122356; invoke(t299829, NM(119), SITE(202066), nullptr, uint32_t(0)); });
(void)({ const Value t299830 = c2_122356; ({ const Value t299831[] = {Value((X_122360 + ((equal(get(o_122344, NM(370), SITE(202067)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122357)))), Value((Y_122361 - (0.05 * num(k_122357)))), Value((0.14 * num(k_122357))), Value((0.085 * num(k_122357))), Value((0.02 * num(k_122357)))}; invoke(t299830, NM(1626), SITE(202068), t299831, uint32_t(5)); }); });
(void)({ const Value t299832 = c2_122356; invoke(t299832, NM(204), SITE(202069), nullptr, uint32_t(0)); });
return undefined;
}
// close 191583
Value w23225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202502)))) {
return undefined;
}
(void)({ const bool t300220 = false; set(self, NM(220), Value(t300220), SITE(202503)); t300220; });
(void)({ Value t300222; t300222 = ({ const Value t300223 = get(get(self, NM(3851), SITE(202504)), NM(1113), SITE(202505)); if (t300223.none()) goto L300221; invoke(t300223, NM(4400), SITE(202506), nullptr, uint32_t(0)); }); L300221: t300222; });
(void)({ Value t300225; t300225 = ({ const Value t300226 = get(get(self, NM(3851), SITE(202507)), NM(2385), SITE(202508)); if (t300226.none()) goto L300224; invoke(t300226, NM(1150), SITE(202509), nullptr, uint32_t(0)); }); L300224: t300225; });
(void)({ const Value t300227 = get(get(self, NM(605), SITE(202510)), NM(18), SITE(202511)); ({ const Value t300228[] = {TX(18633)}; invoke(t300227, NM(2582), SITE(202512), t300228, uint32_t(1)); }); });
(void)({ const Value t300229 = get(self, NM(476), SITE(202513)); invoke(t300229, NM(2582), SITE(202514), nullptr, uint32_t(0)); });
(void)({ Value t300231; t300231 = ({ const Value t300232 = get(self, NM(3851), SITE(202515)); const Value t300233 = get(t300232, NM(1815), SITE(202516)); if (t300233.none()) goto L300230; ({ const Value t300234[] = {get(self, NM(2236), SITE(202517))}; call(t300233, t300232, t300234, uint32_t(1)); }); }); L300230: t300231; });
return undefined;
}
// over 192289
Value w23364(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122907 = c.fn->held_()[0]; const double X_122909 = num(c.fn->held_()[1]);  Value p_122931 = c[0]; Value t_122932 = c[1]; 
bool on14_122933 = (equal(pull2_122907, TX(766)) && less(({ const Value t301335[] = {Value((num(t_122932) * 8.0))}; call(G.sin13_6661, undefined, t301335, uint32_t(1)); }), Value(0.0), 1));
if (on14_122933) {
(void)({ const Value t301336 = p_122931; ({ const Value t301337[] = {Value(((X_122909 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t301336, NM(524), SITE(203197), t301337, uint32_t(5)); }); });
}
(void)({ const Value t301338 = p_122931; ({ const Value t301339[] = {Value(((X_122909 + 0.45) + 3.6)), Value((equal(pull2_122907, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t301338, NM(524), SITE(203198), t301339, uint32_t(5)); }); });
return undefined;
}
// w 193108
Value f23556(Value x_123324, Value y_123325, double lead_123314) { 
return (less(x_123324, y_123325, 1) ? TX(19024) : (less(x_123324, y_123325, 0) ? glue({TX(19025), ({ const Value t302843 = Value(std::fabs(lead_123314)); ({ const Value t302844[] = {Value(2.0)}; invoke(t302843, NM(437), SITE(204722), t302844, uint32_t(1)); }); }), TX(16737)}) : TX(19026)));
}
// built2 193317
Value w23638(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303387 = ({ const Value t303386 = ({ Value t303382; t303382 = ({ const Value t303385 = ({ const Value t303383 = G.store4_5146; ({ const Value t303384[] = {TX(5100), null}; invoke(t303383, NM(75), SITE(205244), t303384, uint32_t(2)); }); }); if (t303385.none()) goto L303381; get(t303385, NM(1508), SITE(205245)); }); L303381: t303382; }); truthy(t303386) ? t303386 : Value(array()); }); ({ const Value t303388[] = {Value(function(w23639, "", 1, {}, 2))}; invoke(t303387, NM(70), SITE(205246), t303388, uint32_t(1)); }); });
}
// function 193625
Value w23672(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t303543 = equal(get(G.S43_6763, NM(1221), SITE(205435)), TX(52)); !t303543 ? Value(t303543) : ({ Value t303541; t303541 = ({ const Value t303542 = G.place8_6766; if (t303542.none()) goto L303540; get(t303542, NM(501), SITE(205436)); }); L303540: t303541; }); })) ? get(G.place8_6766, NM(2282), SITE(205434)) : null);
}
// crowd5 193996
Value w23691(const Call& c) { Globals& G = *now_; (void)c;     Value k_123572 = c[0]; Value v_123573 = c[1]; 
return ({ const Value t303812 = ({ const Value t303808 = ({ const bool t303807 = equal(get(G.S43_6763, NM(1221), SITE(205642)), TX(52)); !t303807 ? Value(t303807) : get(get(G.S43_6763, NM(2503), SITE(205643)), NM(1837), SITE(205644)); }); !truthy(t303808) ? t303808 : Value(!truthy(get(G.stand8_6746, NM(2098), SITE(205645)))); }); !truthy(t303812) ? t303812 : ({ const Value t303809 = G.host4_6744; ({ const Value t303810[] = {TX(3009), made(SHAPE(1209), {k_123572, Value((num(v_123573) * num(({ Value t303811 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t303811, get(get(G.S43_6763, NM(2503), SITE(205646)), NM(1837), SITE(205647))); }))))})}; invoke(t303809, NM(2528), SITE(205648), t303810, uint32_t(2)); }); }); });
}
// function 194584
Value w23755(const Call& c) { Globals& G = *now_; (void)c;     Value m3_123658 = c[0]; 
(void)(G.panels_6890 = get(m3_123658, NM(4488), SITE(206086)));
return undefined;
}
// down4 194791
Value w23793(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304448 = true; set(G.S43_6763, NM(1877), Value(t304448), SITE(206272)); t304448; });
if (truthy(({ const Value t304450 = ({ const Value t304449 = get(G.S43_6763, NM(1904), SITE(206273)); !truthy(t304449) ? t304449 : Value(equal(get(get(G.host4_6744, NM(219), SITE(206274)), NM(38), SITE(206275)), Value(0.0))); }); !truthy(t304450) ? t304450 : Value(!truthy(get(get(G.host4_6744, NM(219), SITE(206276)), NM(2596), SITE(206277)))); }))) {
return (truthy(({ const Value t304453[] = {get(G.host4_6744, NM(219), SITE(206280))}; call(G.noBack_6932, undefined, t304453, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6744, NM(219), SITE(206278)), NM(1991), SITE(206279)), Value(5.0), 0) ? ({ const Value t304451[] = {Value(true)}; call(G.walk5_6930, undefined, t304451, uint32_t(1)); }) : ({ const Value t304452[] = {TX(19255), TX(5301), Value(1500.0)}; call(G.say4_8459, undefined, t304452, uint32_t(3)); })));
}
(void)({ const Value t304454 = G.host4_6744; ({ const Value t304455[] = {TX(5200), made(SHAPE(119), {Value((-1.0))})}; invoke(t304454, NM(2528), SITE(206281), t304455, uint32_t(2)); }); });
return undefined;
}
// function 195315
Value w23894(const Call& c) { (void)c;   const Value item_123806 = c.fn->held_()[0]; const Value q2_123802 = c.fn->held_()[1]; const Value k_123801 = c.fn->held_()[2]; const bool many4_123803 = truthy(c.fn->held_()[3]);  Value n3_123817 = c[0]; 
return f23890(f23887(n3_123817, q2_123802), k_123801, many4_123803, q2_123802);
}
// function 195496
Value w23978(const Call& c) { (void)c;   const Value base11_123950 = c.fn->held_()[0];  const Value t305465 = listOf(c[0]); Value a2_123951 = element(t305465, 0.0); Value q2_123952 = element(t305465, 1.0); 
return Value(!equal(q2_123952, element(base11_123950, a2_123951)));
}
// function 195563
Value w24005(const Call& c) { Globals& G = *now_; (void)c;     Value k_123971 = c[0]; 
return Value(({ Value t305573 = element(get(G.S43_6763, NM(2566), SITE(207261)), k_123971); equal(t305573, element(G.CONTROLS_6761, k_123971)); }));
}
// function 196252
Value w24112(const Call& c) { (void)c;   const Value on14_124075 = c.fn->held_()[0];  Value l_124080 = c[0]; 
return Value(({ Value t306190 = get(l_124080, NM(80), SITE(207789)); equal(t306190, get(on14_124075, NM(104), SITE(207790))); }));
}
// function 196712
Value w24199(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
}
// nameOf 197848
Value w24262(const Call& c) { Globals& G = *now_; (void)c;     Value i_124261 = c[0]; 
return ({ const Value t306972[] = {element(G.cars5_6741, i_124261)}; call(G.called_5153, undefined, t306972, uint32_t(1)); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f384, "townfolk.js:15 folkIn"},
{(const void*)f388, "townfolk.js:32 h4"},
{(const void*)f435, "shadows.js:27 out10"},
{(const void*)w543, "germanyview.js:107 function"},
{(const void*)w574, "germanydom.js:38 function"},
{(const void*)w608, "window.js:7 goods"},
{(const void*)f626, "germanyland.js:84 sun"},
{(const void*)w715, "road.js:143 function"},
{(const void*)f740, "road.js:19 has10"},
{(const void*)w772, "road.js:49 function"},
{(const void*)f816, "road.js:220 ahead3"}, {(const void*)w816, "road.js:220 ahead3"},
{(const void*)f873, "roadcars.js:144 pool4"},
{(const void*)f887, "roadkit.js:54 postsIn"},
{(const void*)w945, "figure.js:158 function"},
{(const void*)w970, "figure.js:205 pouch"},
{(const void*)w1381, "stationlocal.js:81 function"},
{(const void*)w1431, "stationlocal.js:123 when"},
{(const void*)w1445, "stationlocal.js:125 function"},
{(const void*)w1555, "stationwild.js:24 function"},
{(const void*)g1620, "stationwild.js:55 function"}, {(const void*)w1620, "stationwild.js:55 function"},
{(const void*)g1658, "stationwild.js:64 function"}, {(const void*)w1658, "stationwild.js:64 function"},
{(const void*)g1669, "stationrest.js:10 trip2"}, {(const void*)w1669, "stationrest.js:10 trip2"},
{(const void*)w1833, "stationmoon.js:17 function"},
{(const void*)w1885, "stationmoon.js:35 function"},
{(const void*)f1954, "roadposts.js:22 stone2"},
{(const void*)f1972, "leaf.js:8 clean"},
{(const void*)f1997, "clouds.js:265 one11"},
{(const void*)w2103, "groundwork.js:19 function"},
{(const void*)f2275, "roadview.js:277 edge8"},
{(const void*)f2279, "roadview.js:300 toned2"},
{(const void*)w2380, "roadview.js:531 function"},
{(const void*)f2518, "roadview.js:795 plate6"},
{(const void*)w2537, "roadview.js:830 function"},
{(const void*)f2663, "roadview.js:693 land_2"},
{(const void*)w2708, "roadview.js:947 function"},
{(const void*)w2717, "roadview.js:955 function"},
{(const void*)w2766, "nevadaview.js:81 function"},
{(const void*)f2804, "nevadaview.js:313 block2"},
{(const void*)f2830, "nevadaland.js:46 at19"},
{(const void*)w2847, "nevadaland.js:68 function"},
{(const void*)f2874, "nevadaland.js:130 r4"}, {(const void*)w2874, "nevadaland.js:130 r4"},
{(const void*)w2995, "africalittles.js:106 function"},
{(const void*)f3177, "asiaplaces.js:75 over13"}, {(const void*)w3177, "asiaplaces.js:75 over13"},
{(const void*)w3285, "floridaview.js:216 function"},
{(const void*)w3315, "floridaview.js:345 function"},
{(const void*)w3375, "moonlock.js:42 function"},
{(const void*)f3430, "mooncity.js:45 x"},
{(const void*)f3581, "mooncity.js:223 overDome"},
{(const void*)f3646, "moonlockview.js:71 rockRoof"},
{(const void*)w3651, "moonlockview.js:89 function"},
{(const void*)w3654, "moonlockview.js:90 function"},
{(const void*)f3731, "dreamview.js:169 fronts13"}, {(const void*)w3731, "dreamview.js:169 fronts13"},
{(const void*)f3737, "dreamview.js:174 own9"},
{(const void*)w3808, "japantokyo.js:62 function"},
{(const void*)w3838, "japantokyo.js:135 function"},
{(const void*)f3841, "japantokyo.js:138 office_"}, {(const void*)w3841, "japantokyo.js:138 office_"},
{(const void*)f3934, "japantowns.js:38 behindTown"},
{(const void*)f4007, "japanroad.js:34 H7"},
{(const void*)w4127, "earth.js:66 function"},
{(const void*)w4232, "gorge.js:74 function"},
{(const void*)w4257, "stand.js:32 function"},
{(const void*)f4332, "roofs.js:106 bar4"},
{(const void*)f4388, "borewall.js:7 wall6"},
{(const void*)w4498, "mend.js:15 function"},
{(const void*)w4719, "form3.js:203 function"},
{(const void*)f4772, "houses.js:58 w"},
{(const void*)f4810, "cast.js:50 g"},
{(const void*)f4817, "meet.js:8 height"}, {(const void*)w4817, "meet.js:8 height"},
{(const void*)w4895, "gate.js:18 function"},
{(const void*)w5009, "skin.js:13 front"},
{(const void*)w5028, "skin.js:22 function"},
{(const void*)f5032, "skin.js:26 l"},
{(const void*)f5146, "solid.js:76 us_"},
{(const void*)f5270, "out.js:79 s2"},
{(const void*)w5323, "rear.js:31 function"},
{(const void*)f5325, "rear.js:52 bore"},
{(const void*)f5344, "fork.js:16 col"},
{(const void*)f5405, "garage.js:4 studio"},
{(const void*)w5420, "ground.js:41 function"},
{(const void*)f5426, "rival.js:22 untilStop"},
{(const void*)f5436, "body.js:32 along3"},
{(const void*)w5506, "board.js:122 function"},
{(const void*)w5531, "realnames.js:20 real2"},
{(const void*)f5698, "story.js:552 after"}, {(const void*)w5698, "story.js:552 after"},
{(const void*)w5749, "careerroad.js:67 function"},
{(const void*)f5775, "career.js:258 on14"},
{(const void*)w5807, "career.js:365 phorn"},
{(const void*)w5853, "career.js:522 function"},
{(const void*)w5950, "career.js:892 function"},
{(const void*)w5951, "career.js:892 south"},
{(const void*)f5955, "career.js:903 swap4"}, {(const void*)w5955, "career.js:903 swap4"},
{(const void*)w5972, "career.js:929 function"},
{(const void*)w6078, "shoprudy.js:50 function"},
{(const void*)w6158, "shopollie.js:62 function"},
{(const void*)w6213, "shopollie.js:144 function"},
{(const void*)w6251, "shopdrive.js:42 function"},
{(const void*)w6330, "shophome.js:110 function"},
{(const void*)w6335, "shophome.js:115 function"},
{(const void*)w6532, "shoppaint.js:35 function"},
{(const void*)f6535, "shoppaint.js:43 scene3"}, {(const void*)w6535, "shoppaint.js:43 scene3"},
{(const void*)w6621, "shopacts.js:123 function"},
{(const void*)w6707, "shopdeal.js:113 function"},
{(const void*)w6814, "main.js:51 function"},
{(const void*)f6844, "main.js:216 lowAt"},
{(const void*)w6943, "clocks.js:1 small"},
{(const void*)w6972, "draw.js:43 function"},
{(const void*)w6999, "draw.js:121 constructor"},
{(const void*)w7093, "draw.js:280 function"},
{(const void*)w7095, "draw.js:289 draw"},
{(const void*)w7098, "draw.js:291 function"},
{(const void*)f7156, "dials2.js:12 topOf2"},
{(const void*)w7170, "dials2.js:32 bend"},
{(const void*)w7281, "dials2.js:329 function"},
{(const void*)w7467, "dials.js:216 back"},
{(const void*)w7640, "dials.js:561 ink"},
{(const void*)w7679, "clocks.js:27 V"},
{(const void*)w7744, "clocks.js:231 constructor"},
{(const void*)w7780, "clocks.js:301 scale"},
{(const void*)w7826, "report.js:37 function"},
{(const void*)w8013, "loads.js:34 function"},
{(const void*)w8017, "stands.js:14 roadster"},
{(const void*)w8090, "traffic.js:39 ears"},
{(const void*)w8206, "traffic.js:283 lid"},
{(const void*)w8215, "traffic.js:290 nose"},
{(const void*)w8348, "traffic.js:535 leg"},
{(const void*)f8517, "eight.js:632 tube8"},
{(const void*)w8522, "v12.js:69 dash"},
{(const void*)w8541, "bodylight.js:5 clamp5"},
{(const void*)w8546, "bodylight.js:12 room"},
{(const void*)w8633, "carart.js:1426 function"},
{(const void*)w8801, "bikes.js:13 function"},
{(const void*)w8805, "bikes.js:23 tyre2"},
{(const void*)w8849, "street.js:9 round6"},
{(const void*)w8869, "street.js:181 front"},
{(const void*)f8879, "street.js:277 f3"},
{(const void*)w8908, "street.js:526 bonnet"},
{(const void*)w9071, "cars2.js:176 function"},
{(const void*)w9130, "hoods.js:11 pale"},
{(const void*)w9263, "young.js:2 speaker"},
{(const void*)w9330, "cars3.js:32 door"},
{(const void*)w9343, "cars2.js:52 door"},
{(const void*)w9392, "peoples.js:51 wideOf"},
{(const void*)w9401, "built.js:21 function"},
{(const void*)w9452, "townside.js:29 function"},
{(const void*)w9475, "townside.js:59 edge7"},
{(const void*)f9497, "townside.js:85 zf"},
{(const void*)w9501, "townside.js:87 function"},
{(const void*)w9518, "trains.js:15 gateAt"},
{(const void*)w9549, "germanykit.js:42 toFro"},
{(const void*)w9581, "germanyview.js:5 near"},
{(const void*)w9664, "germanchurches.js:62 function"},
{(const void*)w9683, "germanydom.js:40 blocks"},
{(const void*)w9773, "pumproofs.js:63 function"},
{(const void*)w9847, "alpsview.js:38 alpchurch"},
{(const void*)f9856, "alpsview.js:47 H7"}, {(const void*)w9856, "alpsview.js:47 H7"},
{(const void*)w9931, "alpsview.js:153 balloonup"},
{(const void*)w10007, "germanysights.js:110 sailboats"},
{(const void*)w10071, "germanyland.js:48 shed"},
{(const void*)f10079, "germanyland.js:57 mat5"}, {(const void*)w10079, "germanyland.js:57 mat5"},
{(const void*)w10348, "roadhorn.js:7 function"},
{(const void*)w10439, "roadclose.js:9 constructor"},
{(const void*)w10566, "roadhand.js:74 band"},
{(const void*)w10761, "roadage.js:53 function"},
{(const void*)w10768, "roadage.js:59 function"},
{(const void*)w10972, "figure.js:120 ride"},
{(const void*)w11000, "fauna.js:18 still5"},
{(const void*)w11048, "roadbeasts.js:59 fullAt"},
{(const void*)w11060, "roadside.js:28 keep"},
{(const void*)w11101, "roadside.js:100 swing"},
{(const void*)w11110, "roadyard.js:20 lat"},
{(const void*)w11124, "roadyard.js:64 bodyOf2"},
{(const void*)w11192, "stationkinds.js:44 function"},
{(const void*)w11248, "roadstop.js:113 step"},
{(const void*)w11430, "stationplays.js:112 function"},
{(const void*)g11442, "stationplays.js:120 function"}, {(const void*)w11442, "stationplays.js:120 function"},
{(const void*)w11506, "stationlife.js:90 pet"},
{(const void*)w11618, "stationlife.js:219 locked"},
{(const void*)w11652, "stationlife.js:256 tripod"},
{(const void*)w11711, "roadsky.js:32 rnd"},
{(const void*)w11825, "shopthings.js:1 plant"},
{(const void*)w11833, "shopthings.js:1 tins"},
{(const void*)w11903, "cloudpaint.js:201 nlc"},
{(const void*)w12006, "wild.js:10 when"},
{(const void*)w12053, "wild.js:85 function"},
{(const void*)w12215, "shopthings.js:102 spanner"},
{(const void*)w12273, "shopwrecks.js:8 function"},
{(const void*)w12276, "shopwrecks.js:62 hung"},
{(const void*)w12286, "shopwrecks.js:71 function"},
{(const void*)w12326, "crops.js:15 mixc2"},
{(const void*)w12328, "crops.js:34 cutNow"},
{(const void*)w12341, "cropforms.js:13 hopbine"},
{(const void*)w12550, "alpssights.js:42 function"},
{(const void*)w12577, "alpssights.js:87 skijump"},
{(const void*)w12685, "alpsland.js:67 lookOf4"},
{(const void*)w12695, "alpsland.js:94 ashore"},
{(const void*)w12749, "alpslittles.js:38 function"},
{(const void*)w12785, "alps.js:9 function"},
{(const void*)f12887, "nevadaview.js:206 q2"},
{(const void*)w12894, "nevadaview.js:221 drivein"},
{(const void*)f12900, "nevadaview.js:233 col"},
{(const void*)w12912, "nevadaview.js:243 freight"},
{(const void*)w12917, "nevadaview.js:257 rider4"},
{(const void*)w12962, "nevadaview.js:301 function"},
{(const void*)w13032, "nevadaland.js:124 greats"},
{(const void*)w13202, "nevadasights.js:106 oldsawmill"},
{(const void*)w13211, "nevadasights.js:117 shorehouses"},
{(const void*)w13234, "nevadasights.js:144 mudspires"},
{(const void*)w13294, "nevadalittles.js:48 bouldering"},
{(const void*)w13378, "nevadalittles.js:149 prospector"},
{(const void*)w13544, "africaplants.js:35 jacaranda"},
{(const void*)w13584, "africalittles.js:26 piles"},
{(const void*)w13635, "africalittles.js:62 pupils"},
{(const void*)w13740, "africaview.js:62 tea"},
{(const void*)w13764, "africaview.js:149 look2"},
{(const void*)w13781, "stalls.js:14 onStreet"},
{(const void*)f13845, "africamarket.js:33 pot2"},
{(const void*)w13859, "africamarket.js:44 mats"},
{(const void*)w13952, "asiaview.js:80 heads"},
{(const void*)w13956, "asiaview.js:133 function"},
{(const void*)w14053, "asiaview.js:397 basketwomen"},
{(const void*)w14095, "asiaplaces.js:28 groves2"},
{(const void*)w14283, "africaplaces.js:190 woolstore"},
{(const void*)w14354, "africa.js:72 dry"},
{(const void*)w14450, "asiabazaar.js:75 tapthe"},
{(const void*)f14451, "asiabazaar.js:76 r4"},
{(const void*)w14543, "floridaview.js:30 seaoats"},
{(const void*)w14669, "floridaview.js:271 vulturemeal"},
{(const void*)w14783, "floridaplaces.js:194 function"},
{(const void*)w14878, "floridaplaces.js:288 launchcrowd"},
{(const void*)w15093, "moontown.js:25 garden"},
{(const void*)w15132, "moontown.js:72 flight2"},
{(const void*)w15178, "mooncity.js:5 function"},
{(const void*)w15307, "moonlockview.js:125 function"},
{(const void*)w15319, "moonsights.js:16 function"},
{(const void*)w15325, "moonsights.js:34 function"},
{(const void*)w15438, "dreamview.js:163 function"},
{(const void*)w15462, "japankit.js:7 hourOf"},
{(const void*)w15568, "japantokyo.js:29 cover2"},
{(const void*)w15594, "japantokyo.js:156 function"},
{(const void*)w15609, "japantowns.js:7 lattice2"},
{(const void*)w15666, "japanplaces.js:42 function"},
{(const void*)w15696, "japanplaces.js:74 function"},
{(const void*)w15718, "japanplaces.js:100 fire3"},
{(const void*)w15771, "japanlittles.js:68 egrets"},
{(const void*)w15819, "japanlittles.js:116 fireworks"},
{(const void*)w15862, "japancars.js:35 room"},
{(const void*)w15942, "track.js:22 lead"},
{(const void*)w15948, "track.js:38 get"},
{(const void*)w15986, "stamps.js:22 run_"},
{(const void*)w16066, "gorge.js:31 grown4"},
{(const void*)w16171, "rails.js:23 at"},
{(const void*)w16241, "sites.js:40 wheels"},
{(const void*)w16355, "sites.js:213 build"},
{(const void*)f16385, "sites.js:306 one11"},
{(const void*)w16387, "sites.js:308 puffs3"},
{(const void*)w16667, "moon.js:162 function"},
{(const void*)f16706, "moon.js:207 Y"},
{(const void*)w16809, "meet.js:1 wall"},
{(const void*)w16962, "scene.js:143 wetAt"},
{(const void*)f17051, "scene.js:232 free4"}, {(const void*)w17051, "scene.js:232 free4"},
{(const void*)w17125, "scene.js:297 function"},
{(const void*)w17234, "scene.js:454 function"},
{(const void*)w17265, "sky.js:39 function"},
{(const void*)w17335, "solid.js:168 function"},
{(const void*)w17414, "maker.js:20 at"},
{(const void*)w17428, "mirror.js:5 function"},
{(const void*)w17441, "mirror.js:21 function"},
{(const void*)w17459, "rules.js:45 function"},
{(const void*)w17481, "herd.js:28 function"},
{(const void*)w17507, "moonview.js:47 function"},
{(const void*)w17600, "others.js:44 function"},
{(const void*)f17708, "view.js:75 now4"},
{(const void*)w17811, "cab.js:49 skin"},
{(const void*)w17844, "glass.js:46 seen"},
{(const void*)w17908, "scene.js:128 wave"},
{(const void*)w17969, "scene.js:300 event"},
{(const void*)w18060, "scene.js:644 function"},
{(const void*)w18101, "crash.js:102 sparks"},
{(const void*)w18129, "ride.js:27 there"},
{(const void*)w18132, "ride.js:33 level"},
{(const void*)w18184, "strip.js:47 flat12"},
{(const void*)w18210, "order.js:3 inPlay"},
{(const void*)w18267, "garage.js:36 end2"},
{(const void*)w18268, "garage.js:37 f3"},
{(const void*)w18427, "courses.js:41 function"},
{(const void*)w18513, "crowd.js:63 on"},
{(const void*)w18518, "crowd.js:99 again"},
{(const void*)w18590, "crowd.js:278 decode"},
{(const void*)w18618, "surroundlife.js:16 function"},
{(const void*)w18694, "surroundlife.js:95 function"},
{(const void*)w18838, "surround.js:37 function"},
{(const void*)w18868, "surround.js:67 function"},
{(const void*)w18884, "surround.js:84 function"},
{(const void*)w18912, "surround.js:114 function"},
{(const void*)w19052, "surround.js:288 function"},
{(const void*)w19064, "station.js:37 sounding"},
{(const void*)g19090, "station.js:87 live_"}, {(const void*)w19090, "station.js:87 live_"},
{(const void*)w19118, "station.js:142 function"},
{(const void*)f19164, "station.js:225 rnd5"},
{(const void*)w19205, "announcer.js:27 function"},
{(const void*)g19228, "announcer.js:62 open11"}, {(const void*)w19228, "announcer.js:62 open11"},
{(const void*)w19397, "venue.js:39 mood"},
{(const void*)w19516, "board.js:13 lengthOf"},
{(const void*)w19669, "roadfeel.js:7 constructor"},
{(const void*)w19783, "tour.js:256 function"},
{(const void*)w19844, "hello.js:6 clamp36"},
{(const void*)w19935, "pad.js:59 function"},
{(const void*)w20041, "builder.js:10 eveningsOf"},
{(const void*)w20131, "story.js:185 lines"},
{(const void*)w20132, "story.js:189 ask"},
{(const void*)w20234, "story.js:360 then"},
{(const void*)w20294, "story.js:462 function"},
{(const void*)w20356, "career.js:79 carName"},
{(const void*)w20420, "career.js:240 function"},
{(const void*)w20532, "career.js:490 title"},
{(const void*)w20538, "career.js:492 ok"},
{(const void*)w20590, "career.js:504 text"},
{(const void*)w20624, "career.js:558 function"},
{(const void*)w20850, "career.js:1017 function"},
{(const void*)w20862, "career.js:1025 function"},
{(const void*)w20911, "career.js:1055 function"},
{(const void*)w20965, "careerrun.js:40 wayTick"},
{(const void*)w20971, "careerrun.js:51 to"},
{(const void*)w21003, "careerrun.js:118 slip"},
{(const void*)w21025, "shopyard.js:5 dayOf4"},
{(const void*)w21130, "shopway.js:13 strokes2"},
{(const void*)w21427, "shophome.js:5 on6"},
{(const void*)w21450, "shophome.js:31 function"},
{(const void*)w21529, "shophome.js:134 at"},
{(const void*)w21554, "shophome.js:144 function"},
{(const void*)w21582, "shopshed.js:49 function"},
{(const void*)w21759, "shoplife.js:24 at"},
{(const void*)w21767, "shoplife.js:27 at"},
{(const void*)w21788, "shoplife.js:34 function"},
{(const void*)w21848, "shoplife.js:55 function"},
{(const void*)w21871, "shopvoice.js:33 set"},
{(const void*)w21884, "shopvoice.js:64 turn"},
{(const void*)g21905, "shopsound.js:30 get"}, {(const void*)w21905, "shopsound.js:30 get"},
{(const void*)w21954, "shop.js:33 view"},
{(const void*)w21986, "shop.js:61 function"},
{(const void*)w22038, "shop.js:113 function"},
{(const void*)w22144, "shopdeal.js:107 play"},
{(const void*)w22152, "shopbig.js:9 spot6"},
{(const void*)w22173, "shopbig.js:66 won"},
{(const void*)w22205, "shopfilm.js:57 line7"},
{(const void*)w22214, "firstplaces.js:12 function"},
{(const void*)w22265, "firstplaces.js:106 function"},
{(const void*)w22297, "firstplaces.js:158 function"},
{(const void*)w22334, "firstevening.js:56 label"},
{(const void*)w22345, "firstevening.js:81 function"},
{(const void*)w22378, "firstevening.js:156 function"},
{(const void*)w22467, "tin.js:90 draw"},
{(const void*)w22670, "weekcard.js:146 function"},
{(const void*)w22766, "storynear.js:23 curve7"},
{(const void*)w22799, "storyart.js:41 chair2"},
{(const void*)w22882, "storyart.js:102 function"},
{(const void*)w23010, "storyart.js:174 function"},
{(const void*)w23051, "storyart.js:190 function"},
{(const void*)w23078, "storyart.js:199 live"},
{(const void*)w23175, "storyart.js:232 live"},
{(const void*)w23191, "storyart.js:260 function"},
{(const void*)w23225, "storyview.js:67 close"},
{(const void*)w23364, "roadcards.js:96 over"},
{(const void*)f23556, "careerview.js:222 w"},
{(const void*)w23638, "main.js:21 built2"},
{(const void*)w23672, "main.js:93 function"},
{(const void*)w23691, "main.js:169 crowd5"},
{(const void*)w23755, "main.js:282 function"},
{(const void*)w23793, "main.js:306 down4"},
{(const void*)w23894, "main.js:400 function"},
{(const void*)w23978, "main.js:464 function"},
{(const void*)w24005, "main.js:477 function"},
{(const void*)w24112, "main.js:563 function"},
{(const void*)w24199, "main.js:638 function"},
{(const void*)w24262, "main.js:835 nameOf"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
