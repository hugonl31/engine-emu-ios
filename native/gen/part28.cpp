#include "game.hpp"
// keyword 10221
Value f61(Value el2_9119, Value word5_9120, Value q2_9121) { Globals& G = *now_; if (missing(q2_9121)) q2_9121 = TX(2); 
if (equal(get(get(el2_9119, NM(105), SITE(359)), NM(103), SITE(360)), word5_9120)) {
return undefined;
}
(void)({ const Value t725 = word5_9120; set(get(el2_9119, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9122 = element(G.KEYSIGN_354, word5_9120);
(void)({ const Value t726 = get(el2_9119, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9122))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9119; ({ const Value t729[] = {TX(64), word5_9120}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9120; set(el2_9119, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9122)) {
(void)({ const Value t732 = glue({q2_9121, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9120); truthy(t731) ? t731 : word5_9120; }), TX(66), s2_9122}); set(el2_9119, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9120; set(el2_9119, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// picture 10614
Value f62(Value p_9123, double w_9124, Value h4_9125) { Globals& G = *now_; 
Value key7_9126 = glue({get(p_9123, NM(110), SITE(369)), TX(67), Value(double(i32(w_9124) | i32(0.0))), TX(67), Value(double(i32(num(h4_9125)) | i32(0.0)))});
Value c2_9127 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9126}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9127)) {
{
(void)(c2_9127 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9128 = 2.0;
(void)({ const double t738 = (w_9124 * k_9128); set(c2_9127, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9127; ({ const double t739 = (num(h4_9125) * k_9128); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9129 = box(Value(7.0));
Value r4_9130 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9129), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9123, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9127; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9127, NM(29), SITE(377)), get(c2_9127, NM(42), SITE(378)), r4_9130}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9126, c2_9127}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9127;
}
// function 10892
Value w81(const Call& c) { (void)c;     Value v_9295 = c[0]; 
return Value((num(v_9295) * 0.85));
}
// eye2 11403
Value f97(Value P15_9354, Value d_9355, Value y02_9356, Value y12_9357, Value x_9358, Value y_9359, double r4_9360, Value col_9361) { Globals& G = *now_; if (missing(col_9361)) col_9361 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9354; ({ const Value t1007[] = {TX(117), d_9355, col_9361}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9354}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9354; ({ const Value t1010[] = {d_9355, y02_9356, y12_9357, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9360)) {
{
(void)({ const Value t1011 = P15_9354; ({ const Value t1012[] = {({ const Value t1013[] = {x_9358, y_9359, Value(r4_9360)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9354; ({ const Value t1015[] = {({ const Value t1016[] = {x_9358, y_9359, Value(r4_9360)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9354; ({ const Value t1018[] = {d_9355, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// function 19701
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_10014 = c.fn->held_()[0]; const Value al_10025 = c.fn->held_()[1]; const Value B14_10015 = c.fn->held_()[2]; const Value fu_10026 = c.fn->held_()[3]; const Value H7_10017 = c.fn->held_()[4]; const Value kn_10023 = c.fn->held_()[5];  Value k_10031 = c[0]; Value n3_10032 = c[1]; 
Value S44_10033 = (truthy(get(s2_10014, NM(253), SITE(1226))) ? element(get(s2_10014, NM(253), SITE(1222)), n3_10032) : listed({element(get(s2_10014, NM(252), SITE(1223)), 0.0), element(get(s2_10014, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_10014, NM(252), SITE(1225)), 2.0)) * num(k_10031)))})); Value a2_10034 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_10033, al_10025, Value((-num(get(B14_10015, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_10026, get(B14_10015, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_10035 = ({ const Value t2697[] = {H7_10017, listed({Value(0.0), Value(0.0), Value((num(get(B14_10015, NM(246), SITE(1229))) * num(k_10031)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_10036 = ({ const Value t2698[] = {h4_10035, a2_10034, get(B14_10015, NM(263), SITE(1230)), get(B14_10015, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_10031) * num(kn_10023)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_10035, get(r4_10036, NM(58), SITE(1232)), get(r4_10036, NM(101), SITE(1233)), S44_10033, al_10025, fu_10026, get(r4_10036, NM(214), SITE(1234))});
}
// D11 19915
Value f210(Value q2_10188, double ca_10181, double sa_10182) { 
return listed({Value(({ double t2901 = (num(element(q2_10188, 0.0)) * ca_10181); (t2901 - (num(element(q2_10188, 1.0)) * sa_10182)); })), Value(({ double t2902 = (num(element(q2_10188, 0.0)) * sa_10182); (t2902 + (num(element(q2_10188, 1.0)) * ca_10181)); })), element(q2_10188, 2.0)});
}
// bow 23409
Value f238(Value p_10368, Value a2_10369, Value b_10370) { 
double t_10371 = (4.0 * std::atan(num(get(b_10370, NM(129), SITE(1618))))); double d_10372 = ({ double t3274 = ({ Value t3272 = get(b_10370, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10369, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10370, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10369, NM(8), SITE(1622)))); })); }); double R6_10373 = ((d_10372 / 2.0) / std::sin((t_10371 / 2.0))); double h4_10374 = ((({ double t3277 = ({ Value t3275 = get(b_10370, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10369, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10370, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10369, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10371 / 2.0)); Value x_10375 = add(get(a2_10369, NM(7), SITE(1627)), Value((R6_10373 * std::cos(h4_10374)))); Value y_10376 = add(get(a2_10369, NM(8), SITE(1628)), Value((R6_10373 * std::sin(h4_10374)))); double s2_10377 = ({ double t3278 = (num(get(a2_10369, NM(8), SITE(1629))) - num(y_10376)); std::atan2(t3278, (num(get(a2_10369, NM(7), SITE(1630))) - num(x_10375))); });
(void)({ const Value t3279 = p_10368; ({ const Value t3280[] = {x_10375, y_10376, Value(std::fabs(R6_10373)), Value(s2_10377), Value((s2_10377 + t_10371)), Value((t_10371 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// curve9 23465
Value f244(Value pts3_10438, Value loop2_10439, Value go4_10388, Value p_10378) { 
Value n3_10440 = lengthOf(pts3_10438, SITE(1721));
if (!truthy(n3_10440)) {
return undefined;
}
Value m3_10442 = (truthy(loop2_10439) ? n3_10440 : Value((num(n3_10440) - 1.0)));

Value s2_10444 = element(pts3_10438, 0.0);
if (truthy(({ const Value t3395 = loop2_10439; !truthy(t3395) ? t3395 : get(s2_10444, NM(61), SITE(1722)); }))) {
{
Value e_10452 = f245((num(n3_10440) - 1.0), loop2_10439, pts3_10438, n3_10440); double f3_10453 = ({ double t3398 = ({ Value t3396 = get(s2_10444, NM(8), SITE(1723)); (num(t3396) - num(get(e_10452, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10444, NM(7), SITE(1725)); (num(t3397) - num(get(e_10452, NM(7), SITE(1726)))); })); }); double g_10454 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10444, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10444, NM(7), SITE(1730)))); })); }) - f3_10453);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10439, pts3_10438, n3_10440); f246(s2_10444, t3411, ({ double t3409 = (num(get(s2_10444, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10454), std::cos(g_10454)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10444, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10439, pts3_10438, n3_10440), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10444, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10452, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10444, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10452, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10444, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10388, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10444, NM(7), SITE(1740)), get(s2_10444, NM(8), SITE(1741))}; call(go4_10388, undefined, t3412, uint32_t(2)); });
}
double i_10445 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10439; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10444, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10438; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10378, ({ Arr* t3417 = array(2); spread(t3417, pts3_10438); t3417->push(s2_10444); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10439; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10444, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10438, i_10445), NM(186), SITE(1745)))) {
(i_10445 = (i_10445 + 1.0));
}
(void)({ const Value t3419 = p_10378; ({ const Value t3420[] = {get(element(pts3_10438, i_10445), NM(7), SITE(1746)), get(element(pts3_10438, i_10445), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10456 = add(Value(i_10445), m3_10442);
for (; less(Value(i_10445), e_10456, 0); ) {
{
Value a2_10457 = f245(i_10445, loop2_10439, pts3_10438, n3_10440); Value b_10458 = f245((i_10445 + 1.0), loop2_10439, pts3_10438, n3_10440); Value nxt_10459 = (truthy(({ const Value t3422 = loop2_10439; truthy(t3422) ? t3422 : Value(less(Value((i_10445 + 2.0)), n3_10440, 0)); })) ? f245((i_10445 + 2.0), loop2_10439, pts3_10438, n3_10440) : null);
if (truthy(get(b_10458, NM(129), SITE(1749)))) {
{
(void)f238(p_10378, a2_10457, b_10458);
(i_10445 = (i_10445 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10457, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10458, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10458, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10459; }))) {
{
double f3_10461 = ({ double t3427 = ({ Value t3425 = get(b_10458, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10457, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10458, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10457, NM(7), SITE(1756)))); })); });
double g_10462 = (({ double t3430 = ({ Value t3428 = get(nxt_10459, NM(8), SITE(1757)); (num(t3428) - num(get(b_10458, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10459, NM(7), SITE(1759)); (num(t3429) - num(get(b_10458, NM(7), SITE(1760)))); })); }) - f3_10461);
(void)(g_10462 = ({ double t3431 = std::sin(g_10462); std::atan2(t3431, std::cos(g_10462)); }));
double m4_10463 = ({ double t3439 = ({ Value t3432 = get(b_10458, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10462 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10458, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10457, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10458, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10457, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10459, NM(7), SITE(1766)); (num(t3436) - num(get(b_10458, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10459, NM(8), SITE(1768)); (num(t3437) - num(get(b_10458, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10458, a2_10457, m4_10463)); Value x_10464 = element(t3441, 0.0); Value y_10465 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10458, nxt_10459, m4_10463)); Value u_10466 = element(t3442, 0.0); Value v_10467 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10378; ({ const Value t3444[] = {x_10464, y_10465}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10464, y_10465}); f238(p_10378, t3445, made(SHAPE(34), {u_10466, v_10467, Value(std::tan((g_10462 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10378; ({ const Value t3447[] = {get(b_10458, NM(7), SITE(1771)), get(b_10458, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10445 = (i_10445 + 1.0));
continue;
}
}
Value run10_10460 = listed({a2_10457});
do {
(void)({ const Value t3448 = run10_10460; ({ const Value t3449[] = {f245((i_10445 = (i_10445 + 1.0)), loop2_10439, pts3_10438, n3_10440)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10445), e_10456, 0) && !truthy(get(f245(i_10445, loop2_10439, pts3_10438, n3_10440), NM(186), SITE(1775)))));
(void)f237(p_10378, run10_10460, undefined);
}
} }
return undefined;
}
// flood 38162
Value w434(const Call& c) { (void)c;   const Value L5_11531 = c.fn->held_()[0]; Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11528 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const Value css12_11529 = c.fn->held_()[4]; const double y_11536 = num(c.fn->held_()[5]); const double m3_11533 = num(c.fn->held_()[6]);  Value l_11596 = c[0]; Value t6176 = c[1]; if (t6176.undef()) t6176 = Value(0.4); Value a2_11597 = t6176; Value t6177 = c[2]; if (t6177.undef()) t6177 = Value(0.0); Value p_11598 = t6177; 
double v_11599 = (num(({ const Value t6178 = L5_11531; ({ const Value t6179[] = {p_11598}; invoke(t6178, NM(503), SITE(3728), t6179, uint32_t(1)); }); })) * num(a2_11597));
if ((v_11599 < 0.01)) {
return undefined;
}
(void)({ const Value t6180 = P15_11546->v; ({ const Value t6181[] = {l_11596}; invoke(t6180, NM(314), SITE(3729), t6181, uint32_t(1)); }); });
double a0_11600 = 1000000000.0; double a1_11601 = (-1000000000.0);
for (Walk t6182(l_11596); t6182.next();) { const Value t6183 = listOf(t6182.now()); Value b_11603 = element(t6183, 1.0);
{
(void)(a0_11600 = Jmin(a0_11600, num(b_11603)));
(void)(a1_11601 = Jmax(a1_11601, num(b_11603)));
}
}
Value G23_11602 = ({ const Value t6184 = c2_11528; ({ const Value t6185[] = {Value(0.0), Value(f421(Value(a0_11600), y_11536, m3_11533)), Value(0.0), Value(f421(Value(a1_11601), y_11536, m3_11533))}; invoke(t6184, NM(301), SITE(3730), t6185, uint32_t(4)); }); });
(void)({ const Value t6186 = G23_11602; ({ const Value t6187[] = {Value(0.0), ({ const Value t6188[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11599)))}; call(css12_11529, undefined, t6188, uint32_t(2)); })}; invoke(t6186, NM(45), SITE(3731), t6187, uint32_t(2)); }); });
(void)({ const Value t6189 = G23_11602; ({ const Value t6190[] = {Value(0.45), ({ const Value t6191[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11599))}; call(css12_11529, undefined, t6191, uint32_t(2)); })}; invoke(t6189, NM(45), SITE(3732), t6190, uint32_t(2)); }); });
(void)({ const Value t6192 = G23_11602; ({ const Value t6193[] = {Value(1.0), ({ const Value t6194[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11529, undefined, t6194, uint32_t(2)); })}; invoke(t6192, NM(45), SITE(3733), t6193, uint32_t(2)); }); });
(void)({ const Value t6195 = G23_11602; set(c2_11528, NM(27), t6195, SITE(3734)); t6195; });
(void)({ const Value t6196 = c2_11528; invoke(t6196, NM(204), SITE(3735), nullptr, uint32_t(0)); });
return undefined;
}
// l 38215
Value f439(double u_11654, double v_11655, Value a2_11646, Value w_11648, Value b_11647, double e_11652, Value w1_11651, Value h4_11649) { 
return listed({listed({add(a2_11646, Value((num(w_11648) * u_11654))), b_11647}), listed({({ Value t6275 = add(a2_11646, Value(e_11652)); add(t6275, Value((num(w1_11651) * u_11654))); }), add(b_11647, h4_11649)}), listed({({ Value t6276 = add(a2_11646, Value(e_11652)); add(t6276, Value((num(w1_11651) * v_11655))); }), add(b_11647, h4_11649)}), listed({add(a2_11646, Value((num(w_11648) * v_11655))), b_11647})});
}
// lit2 38762
Value f461(Value ctx_11870, Value L5_11871) { Globals& G = *now_; 
if ((!truthy(G.P2_1043) || (!equal(get(ctx_11870, NM(537), SITE(4065)), Value(true)) && !instanceOf(ctx_11870, global(NM(538), SITE(4066)))))) {
return undefined;
}
if (truthy(G.c_1045)) {
(void)f463();
}
(void)(G.c_1045 = ctx_11870);
(void)(G.kx_1053 = (G.ky_1054 = Value(1.0)));
(void)({ const double t6756 = 0.0; set(G.stack2_1055, NM(82), Value(t6756), SITE(4067)); t6756; });
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)(G.off_1051 = num((G.n_1052 = Value(0.0))));
Value q2_11872 = ({ const Value t6759 = ({ const Value t6757 = get(L5_11871, NM(189), SITE(4068)); ({ const Value t6758[] = {Value(function(w462, "", 1, {}, 2))}; invoke(t6757, NM(16), SITE(4069), t6758, uint32_t(1)); }); }); ({ const Value t6760[] = {TX(1)}; invoke(t6759, NM(17), SITE(4070), t6760, uint32_t(1)); }); }); double l_11873 = ({ const double t6762 = ({ Value t6761 = get(L5_11871, NM(7), SITE(4071)); Jhypot(num(t6761), num(get(L5_11871, NM(8), SITE(4072)))); }); truthy(t6762) ? t6762 : 1.0; });
(void)(G.S10_1050 = made(SHAPE(61), {Value((num(get(L5_11871, NM(7), SITE(4073))) / l_11873)), Value((num(get(L5_11871, NM(8), SITE(4074))) / l_11873)), get(L5_11871, NM(62), SITE(4075)), Value((less(get(L5_11871, NM(65), SITE(4076)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11872, TX(1), ({ const Value t6763 = get(L5_11871, NM(60), SITE(4077)); ({ const Value t6764[] = {Value(3.0)}; invoke(t6763, NM(437), SITE(4078), t6764, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11872, TX(1), ({ const Value t6765 = Value((num(get(L5_11871, NM(60), SITE(4079))) * 0.25)); ({ const Value t6766[] = {Value(3.0)}; invoke(t6765, NM(437), SITE(4080), t6766, uint32_t(1)); }); }), TX(22)}), TX(506), glue({TX(507), ({ const Value t6767 = get(L5_11871, NM(239), SITE(4081)); ({ const Value t6768[] = {Value(3.0)}; invoke(t6767, NM(437), SITE(4082), t6768, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11870, NM(537), SITE(4083)), Value(true))) {
{
(void)({ const Value t6769 = global(NM(539), SITE(4084)); ({ const Value t6770[] = {ctx_11870, get(G.S10_1050, NM(7), SITE(4085)), get(G.S10_1050, NM(8), SITE(4086)), get(G.S10_1050, NM(62), SITE(4087)), get(G.S10_1050, NM(470), SITE(4088)), get(G.S10_1050, NM(533), SITE(4089)), get(G.S10_1050, NM(534), SITE(4090)), get(G.S10_1050, NM(535), SITE(4091)), get(G.S10_1050, NM(536), SITE(4092))}; invoke(t6769, NM(220), SITE(4093), t6770, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6771(G.NAMES2_1044); t6771.next();) { Value k_11875 = t6771.now();
(void)({ const Value t6772 = element(G.OWN_1075, k_11875); put(ctx_11870, k_11875, t6772); t6772; });
}
return undefined;
}
// H7 43460
Value f558(Value X_12728, Value world_12714) { 
return ({ const Value t8652 = world_12714; ({ const Value t8653[] = {X_12728}; invoke(t8652, NM(42), SITE(5338), t8653, uint32_t(1)); }); });
}
// function 47687
Value w632(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value floor9_13237 = c.fn->held_()[1]; Box* trend_13236 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13222 = c.fn->held_()[3]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13220 = c.fn->held_()[5];  Value x2_13311 = c[0]; Value i_13312 = c[1]; 
double w_13313 = ({ double t10003 = ({ Value t10002 = ({ const Value t10000[] = {x2_13311, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10000, uint32_t(3)); }); (num(t10002) * num(({ const Value t10001[] = {Value((num(L5_13225) - num(x2_13311))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10001, uint32_t(3)); }))); }); (t10003 * num(f630(x2_13311, seed2_13152, id_13220))); });
return Value(Jmax(num(floor9_13237), num(({ Value t10010 = ({ const Value t10004[] = {x2_13311}; call(trend_13236->v, undefined, t10004, uint32_t(1)); }); add(t10010, Value((w_13313 * ({ double t10009 = ({ Value t10006 = get(R6_13222, NM(714), SITE(6117)); (num(t10006) * num(({ const Value t10005[] = {seed2_13152->v, add(Value(300.0), id_13220), Value(((num(x2_13311) / num(get(R6_13222, NM(96), SITE(6118)))) * 2.0))}; call(G.noise_269, undefined, t10005, uint32_t(3)); }))); }); (t10009 + ({ Value t10008 = get(R6_13222, NM(715), SITE(6119)); (num(t10008) * ((num(({ const Value t10007[] = {seed2_13152->v, Value(52.0), id_13220, i_13312}; call(G.hash_268, undefined, t10007, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 47896
Value w661(const Call& c) { (void)c;   const Value what_13454 = c.fn->held_()[0]; const Value x2_13455 = c.fn->held_()[1];  Value q2_13456 = c[0]; 
return Value((equal(element(q2_13456, 0.0), what_13454) && (std::fabs((num(element(q2_13456, 1.0)) - num(x2_13455))) < 8000.0)));
}
// made5 48122
Value f748(Value s2_13729, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13730 = f736(s2_13729, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value l_13731 = get(c2_13730, NM(703), SITE(6518)); double x_13732 = (num(s2_13729) - num(get(c2_13730, NM(461), SITE(6519))));
double i_13733 = (num(lengthOf(l_13731, SITE(6520))) - 1.0);
while (((i_13733 > 0.0) && less(get(element(l_13731, i_13733), NM(7), SITE(6521)), Value(x_13732), 1))) {
(i_13733 = (i_13733 - 1.0));
}
return ({ const Value t10507 = get(element(l_13731, i_13733), NM(93), SITE(6522)); truthy(t10507) ? t10507 : (equal(get(element(l_13731, i_13733), NM(91), SITE(6523)), TX(613)) ? TX(613) : TX(43)); });
}
Value w748(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f748(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 49352
Value w828(const Call& c) { (void)c;   const double x02_14209 = num(c.fn->held_()[0]); const double x12_14210 = num(c.fn->held_()[1]);  Value t_14228 = c[0]; 
return Value(((x02_14209 > (num(get(t_14228, NM(60), SITE(6961))) - 4.0)) && less(Value(x12_14210), add(get(t_14228, NM(129), SITE(6962)), Value(4.0)), 0)));
}
// profile 50100
Value f854(Value sh4_14382) { Globals& G = *now_; 
if (truthy(get(sh4_14382, NM(796), SITE(7162)))) {
return get(sh4_14382, NM(796), SITE(7163));
}
Value o_14383 = ({ const Value t11366 = G.LEVELS_1589; ({ const Value t11367[] = {Value(function(w855, "", 1, {sh4_14382}, 2))}; invoke(t11366, NM(16), SITE(7164), t11367, uint32_t(1)); }); });
{ try {
(void)({ const Value t11369 = o_14383; set(sh4_14382, NM(796), t11369, SITE(7165)); t11369; });
}
 catch (Thrown& t11368) { (void)t11368; 
} }
return o_14383;
}
// cane 58362
Value w1037(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14450 = listed({listed({Value((num(x_15593) - 0.04)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.07)), Value(0.02)})}); f992(t14450, 0.028, ({ const Value t14449[] = {TX(844)}; call(tint4_15585, undefined, t14449, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// person 61557
Value f1176(Value c2_16542, Value x_16543, Value y_16544, Value m3_16545, Value o_16546) { Globals& G = *now_; if (missing(o_16546)) o_16546 = Value(object()); 
Value n3_16547 = ({ const Value t18203 = get(o_16546, NM(1077), SITE(11548)); !t18203.none() ? t18203 : ({ const Value t18202[] = {o_16546}; call(G.own4_2052, undefined, t18202, uint32_t(1)); }); }); bool going2_16548 = ({ Value t18204 = get(o_16546, NM(784), SITE(11549)); !equal(t18204, ({ 0.0; undefined; })); }); Value has10_16549 = (({ Value t18207 = get(o_16546, NM(84), SITE(11552)); isIn(t18207, G.HAS_2051); }) ? ({ Value t18205 = G.HAS_2051; element(t18205, get(o_16546, NM(84), SITE(11550))); }) : ({ const Value t18206 = get(o_16546, NM(84), SITE(11551)); truthy(t18206) ? t18206 : ({ 0.0; undefined; }); })); Value q2_16550 = ({ Obj* t18208 = object(4); copyInto(t18208, o_16546); t18208->put(NM(84), has10_16549); t18208->put(NM(790), ((equal(get(o_16546, NM(84), SITE(11554)), TX(510)) || equal(get(o_16546, NM(84), SITE(11555)), TX(1074))) ? ({ const Value t18209 = get(o_16546, NM(790), SITE(11553)); truthy(t18209) ? t18209 : TX(1073); }) : ({ 0.0; undefined; }))); t18208->put(NM(507), ({ Value t18211 = ({ const Value t18210 = get(o_16546, NM(507), SITE(11556)); truthy(t18210) ? t18210 : Value(0.0); }); add(t18211, Value((num(n3_16547) * 0.37))); })); Value{t18208}; });
if ((equal(get(o_16546, NM(361), SITE(11557)), TX(638)) || going2_16548)) {
(void)({ const Value t18212 = TX(509); set(q2_16550, NM(361), t18212, SITE(11558)); t18212; });
} else {
if ((!truthy(get(o_16546, NM(361), SITE(11559))) || equal(get(o_16546, NM(361), SITE(11560)), TX(509)))) {
(void)({ const Value t18215 = (equal(get(o_16546, NM(84), SITE(11566)), TX(1079)) ? TX(1075) : (equal(get(o_16546, NM(84), SITE(11565)), TX(1078)) ? TX(1076) : (equal(get(o_16546, NM(84), SITE(11564)), TX(778)) ? TX(1077) : (truthy(({ const Value t18214 = get(o_16546, NM(84), SITE(11562)); truthy(t18214) ? t18214 : get(o_16546, NM(791), SITE(11563)); })) ? TX(509) : ({ Value t18213 = G.IDLE_2050; element(t18213, Jmod(num(n3_16547), num(lengthOf(G.IDLE_2050, SITE(11561))))); }))))); set(q2_16550, NM(361), t18215, SITE(11567)); t18215; });
} else {
if ((equal(get(o_16546, NM(361), SITE(11568)), TX(1080)) && equal(get(o_16546, NM(84), SITE(11569)), TX(1081)))) {
(void)({ const Value t18216 = TX(588); set(q2_16550, NM(361), t18216, SITE(11570)); t18216; });
}
}
}
if (truthy(get(o_16546, NM(1078), SITE(11571)))) {
(void)({ const Value t18218 = ({ const Value t18217 = listed({Value(0.08), Value(0.37)}); set(q2_16550, NM(897), t18217, SITE(11572)); t18217; }); set(q2_16550, NM(183), t18218, SITE(11573)); t18218; });
} else {
if (truthy(get(o_16546, NM(791), SITE(11574)))) {
(void)({ const Value t18219 = listed({Value(0.2), Value((-0.15))}); set(q2_16550, NM(183), t18219, SITE(11575)); t18219; });
} else {
if (truthy(get(o_16546, NM(214), SITE(11576)))) {
(void)({ const Value t18220 = listed({Value(0.48), Value((-0.12))}); set(q2_16550, NM(183), t18220, SITE(11577)); t18220; });
} else {
if (equal(get(o_16546, NM(84), SITE(11578)), TX(1082))) {
(void)({ const Value t18221 = listed({Value(0.28), Value(0.2)}); set(q2_16550, NM(183), t18221, SITE(11579)); t18221; });
} else {
if ((equal(get(o_16546, NM(84), SITE(11580)), TX(778)) && going2_16548)) {
(void)({ const Value t18222 = listed({Value(0.3), Value(0.14)}); set(q2_16550, NM(183), t18222, SITE(11581)); t18222; });
}
}
}
}
}
(void)f959(c2_16542, x_16543, y_16544, m3_16545, q2_16550);
return undefined;
}
Value w1176(const Call& c) { (void)c;  return Value(f1176(c[0], c[1], c[2], c[3], c[4])); }
// function 64395
Value w1378(const Call& c) { (void)c;   const Value d_17572 = c.fn->held_()[0]; const Value S44_17570 = c.fn->held_()[1];  Value a2_17574 = c[0]; Value i_17575 = c[1]; 
return ({ const Value t21010 = a2_17574; ({ const Value t21011[] = {({ Value t21012 = add(get(d_17572, NM(7), SITE(13265)), Value(0.8)); add(t21012, Value((num(i_17575) * 0.6))); }), get(S44_17570, NM(522), SITE(13266)), made(SHAPE(282), {Value(true)})}; invoke(t21010, NM(1136), SITE(13267), t21011, uint32_t(3)); }); });
}
// function 64838
Value w1457(const Call& c) { (void)c;   const Value S44_17726 = c.fn->held_()[0];  Value i_17731 = c[0]; 
return ({ const Value t21978 = S44_17726; ({ const Value t21979[] = {TX(1388), add(get(S44_17726, NM(7), SITE(13941)), Value(0.9)), Value(({ Value t21980 = get(S44_17726, NM(522), SITE(13942)); (num(t21980) - (0.02 * num(i_17731))); })), made(SHAPE(295), {Value((num(i_17731) * 0.36)), TX(1491)})}; invoke(t21978, NM(411), SITE(13943), t21979, uint32_t(4)); }); });
}
// takeAway 65346
static Sleeper g1542(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17910 = c[0]; Value c2_17911 = c[1]; Value l_17912 = c[2]; Value v_17913 = c[3]; 
(void)(co_await Each{({ const Value t23033 = S44_17910; ({ Arr* t23034 = array(2); spread(t23034, ({ const Value t23035 = l_17912; ({ const Value t23036[] = {Value(function(w1543, "", 2, {S44_17910, v_17913}, 2))}; invoke(t23035, NM(16), SITE(14650), t23036, uint32_t(1)); }); })); t23034->push(({ const Value t23037 = Value(function(w1545, "", 0, {c2_17911, v_17913}, 0)); call(t23037, undefined, nullptr, uint32_t(0)); })); const Value t23034r = invoke(t23033, NM(292), SITE(14651), t23034->a, uint32_t(t23034->n)); keep(t23034); t23034r; }); })});
(void)({ const Value t23038 = S44_17910; ({ const Value t23039[] = {TX(1523), Value((-12.0)), v_17913}; invoke(t23038, NM(1122), SITE(14652), t23039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23040 = c2_17911; ({ const Value t23041[] = {TX(1187), Value(3.5), made(SHAPE(182), {TX(636)})}; invoke(t23040, NM(1140), SITE(14653), t23041, uint32_t(3)); }); })});
(void)({ const Value t23042 = S44_17910; ({ const Value t23043[] = {TX(1524), Value((-18.0)), c2_17911}; invoke(t23042, NM(1122), SITE(14654), t23043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23044 = v_17913; ({ const Value t23045[] = {c2_17911, Value(0.2)}; invoke(t23044, NM(1147), SITE(14655), t23045, uint32_t(2)); }); })});
(void)({ const Value t23046 = v_17913; invoke(t23046, NM(1148), SITE(14656), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23047 = S44_17910; ({ const Value t23048[] = {Value(1.4)}; invoke(t23047, NM(859), SITE(14657), t23048, uint32_t(1)); }); })});
if (!truthy(get(v_17913, NM(98), SITE(14658)))) {
(void)({ const Value t23050 = ({ const Value t23049[] = {S44_17910, TX(1519), v_17913, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t23049, uint32_t(4)); }); set(v_17913, NM(98), t23050, SITE(14659)); t23050; });
}
(void)({ const Value t23051 = S44_17910; ({ const Value t23052[] = {TX(1189), Value((-12.0)), v_17913}; invoke(t23051, NM(1122), SITE(14660), t23052, uint32_t(3)); }); });
(void)({ const Value t23053 = v_17913; invoke(t23053, NM(1149), SITE(14661), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69494
Value w1906(const Call& c) { (void)c;     Value a2_18895 = c[0]; Value i_18896 = c[1]; 
return ({ const Value t29717 = a2_18895; ({ const Value t29718[] = {(truthy(i_18896) ? TX(637) : TX(929)), Value(3.0)}; invoke(t29717, NM(1140), SITE(19064), t29718, uint32_t(2)); }); });
}
// recipe 74077
Value f1995(Value o_19926, Value q2_19927, Value out10_19928) { Globals& G = *now_; if (missing(out10_19928)) out10_19928 = Value(object()); 
const Value t31841 = q2_19927; needObject(t31841); Value land3_19929 = get(t31841, NM(104), SITE(20497)); Value seed2_19930 = get(t31841, NM(516), SITE(20498)); Value s2_19931 = get(t31841, NM(103), SITE(20499)); Value t_19932 = get(t31841, NM(174), SITE(20500)); Value t31842 = get(t31841, NM(502), SITE(20501)); if (t31842.undef()) t31842 = Value(200.0); Value day17_19933 = t31842; Value t31843 = get(t31841, NM(651), SITE(20502)); if (t31843.undef()) t31843 = Value(0.87); Value lat2_19934 = t31843; Value t31844 = get(t31841, NM(547), SITE(20503)); if (t31844.undef()) t31844 = Value(30.0); Value el2_19935 = t31844; Value c2_19936 = ({ const Value t31845[] = {({ const Value t31846 = get(o_19926, NM(551), SITE(20504)); !t31846.none() ? t31846 : Value(0.0); })}; call(G.clamp4_264, undefined, t31845, uint32_t(1)); }); Value R6_19937 = ({ const Value t31847 = get(q2_19927, NM(623), SITE(20505)); truthy(t31847) ? t31847 : Value(object()); }); Value sere_19939 = f1996(TX(1802), R6_19937); double h4_19940 = Jmod((Jmod(num(t_19932), 24.0) + 24.0), 24.0); double doy_19941 = ({ double t31850 = ({ double t31849 = ({ Value t31848 = add(day17_19933, Value((num(t_19932) / 24.0))); Jmod(num(t31848), G.YEAR3_2328); }); (t31849 + G.YEAR3_2328); }); Jmod(t31850, G.YEAR3_2328); }); bool south_19942 = less(lat2_19934, Value(0.0), 0); Value T6_19943 = add(Value((num(day17_19933) * 24.0)), t_19932); Value temp_19944 = ({ const Value t31851 = get(o_19926, NM(608), SITE(20506)); !t31851.none() ? t31851 : Value(15.0); }); Value rain2_19945 = ({ const Value t31852[] = {({ const Value t31854 = ({ const Value t31853 = get(o_19926, NM(456), SITE(20507)); !t31853.none() ? t31853 : get(o_19926, NM(542), SITE(20508)); }); !t31854.none() ? t31854 : Value(0.0); })}; call(G.clamp4_264, undefined, t31852, uint32_t(1)); }); Value fit5_19946 = ({ const Value t31855 = element(G.FIT_2332, land3_19929); truthy(t31855) ? t31855 : get(G.FIT_2332, NM(816), SITE(20509)); });
double summer3_19947 = (0.5 - (0.5 * std::cos(({ double t31856 = ((doy_19941 - (south_19942 ? 202.0 : 20.0)) / G.YEAR3_2328); (t31856 * G.TAU26_2326); })))); Value warm16_19948 = ({ const Value t31857[] = {temp_19944, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31857, uint32_t(3)); }); double grow3_19949 = ({ double t31859 = (num(({ const Value t31858[] = {Value(h4_19940)}; call(G.day__2334, undefined, t31858, uint32_t(1)); })) * num(warm16_19948)); (t31859 * (1.0 - (0.2 * num(sere_19939)))); }); double late3_19950 = ({ double t31864 = ({ Value t31862 = ({ const Value t31860[] = {Value(h4_19940), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31860, uint32_t(3)); }); (num(t31862) * (1.0 - num(({ const Value t31861[] = {Value(h4_19940), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31861, uint32_t(3)); })))); }); (t31864 * num(({ const Value t31863[] = {temp_19944, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31863, uint32_t(3)); }))); }); Value sea_19951 = f1996(TX(618), R6_19937); double low__19952 = (equal(land3_19929, TX(56)) ? 0.7 : (equal(land3_19929, TX(48)) ? (0.7 - (0.45 * num(sere_19939))) : 0.0)); Value crag2_19953 = ({ const Value t31865[] = {Value(low__19952), Value(0.7), f1996(TX(1803), R6_19937)}; call(G.mix3_265, undefined, t31865, uint32_t(3)); }); Value hills6_19954 = ({ const Value t31866[] = {crag2_19953, Value(1.0), f1996(TX(594), R6_19937)}; call(G.mix3_265, undefined, t31866, uint32_t(3)); }); Value wind_19955 = ({ const Value t31867[] = {Value((num(({ const Value t31868 = get(o_19926, NM(541), SITE(20510)); !t31868.none() ? t31868 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31867, uint32_t(1)); }); double frost_19956 = (1.0 - num(({ const Value t31869[] = {temp_19944, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); })));
Value own9_19957 = made(SHAPE(381), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19949))), Value(((0.22 + (1.5 * grow3_19949)) + (0.5 * num(sea_19951)))), Value((0.2 + (1.2 * grow3_19949))), Value((0.05 + ((1.3 * grow3_19949) * (0.4 + (0.6 * summer3_19947))))), Value((0.15 + ((0.8 * num(warm16_19948)) * (0.4 + (0.6 * summer3_19947))))), Value(((1.9 * late3_19950) * (((equal(land3_19929, TX(47)) || equal(land3_19929, TX(487))) || equal(land3_19929, TX(527))) ? (0.25 + (0.75 * summer3_19947)) : (summer3_19947 * summer3_19947)))), Value((1.1 - (0.3 * grow3_19949))), Value(1.0), Value((((1.1 - (0.4 * grow3_19949)) + (0.5 * num(sea_19951))) + (0.3 * frost_19956))), Value((({ double t31870 = (1.05 + (0.4 * num(sea_19951))); (t31870 + (0.3 * num(wind_19955))); }) - (0.25 * grow3_19949))), Value(({ double t31876 = (0.55 + (0.7 * ({ double t31875 = ({ Value t31873 = ({ const Value t31871[] = {Value(h4_19940), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31871, uint32_t(3)); }); (num(t31873) * (1.0 - num(({ const Value t31872[] = {Value(h4_19940), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31872, uint32_t(3)); })))); }); Jmax(t31875, num(({ const Value t31874[] = {Value(h4_19940), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31874, uint32_t(3)); }))); }))); (t31876 + (0.3 * num(sea_19951))); })), Value(((0.3 + (0.75 * grow3_19949)) + (0.25 * num(wind_19955)))), Value((0.1 + ((((0.9 * late3_19950) + (0.3 * num(wind_19955))) * (0.35 + (0.65 * summer3_19947))) * num(warm16_19948)))), Value((0.7 + (0.6 * frost_19956))), Value(({ double t31877 = (0.25 + (0.9 * num(hills6_19954))); (t31877 * (0.55 + (0.8 * num(wind_19955)))); })), Value((0.4 + (0.4 * num(wind_19955)))), Value((((({ double t31880 = (1.5 * num(({ const Value t31878[] = {Value(h4_19940), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31878, uint32_t(3)); }))); (t31880 * (1.0 - num(({ const Value t31879[] = {Value(h4_19940), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31879, uint32_t(3)); })))); }) * summer3_19947) * num(warm16_19948)) + 0.12)), Value((((0.1 + ({ double t31883 = (1.25 * num(({ const Value t31881[] = {Value(h4_19940), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); (t31883 * (1.0 - num(({ const Value t31882[] = {Value(h4_19940), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31882, uint32_t(3)); })))); })) * summer3_19947) * num(warm16_19948)))});
(void)({ const Value t31884 = own9_19957; const Value t31886 = get(t31884, NM(1276), SITE(20511)); const double t31887 = (num(t31886) * (1.0 - (0.6 * num(sere_19939)))); set(t31884, NM(1276), Value(t31887), SITE(20512)); t31887; });
(void)({ const Value t31888 = own9_19957; const Value t31890 = get(t31888, NM(1186), SITE(20513)); const double t31891 = (num(t31890) * (1.0 - (0.5 * num(sere_19939)))); set(t31888, NM(1186), Value(t31891), SITE(20514)); t31891; });
if (equal(land3_19929, TX(487))) {
{
(void)({ const Value t31892 = own9_19957; const Value t31894 = get(t31892, NM(1276), SITE(20515)); const double t31895 = (num(t31894) * (1.0 + (3.0 * num(sea_19951)))); set(t31892, NM(1276), Value(t31895), SITE(20516)); t31895; });
(void)({ const Value t31896 = own9_19957; const Value t31898 = get(t31896, NM(1186), SITE(20517)); const double t31899 = (num(t31898) * (1.0 + (1.5 * num(sea_19951)))); set(t31896, NM(1186), Value(t31899), SITE(20518)); t31899; });
(void)({ const Value t31900 = own9_19957; const Value t31902 = get(t31900, NM(1271), SITE(20519)); const double t31903 = (num(t31902) * (1.0 - (0.9 * num(sea_19951)))); set(t31900, NM(1271), Value(t31903), SITE(20520)); t31903; });
(void)({ const Value t31904 = own9_19957; const Value t31906 = get(t31904, NM(1269), SITE(20521)); const double t31907 = (num(t31906) * (1.0 - (0.85 * num(sea_19951)))); set(t31904, NM(1269), Value(t31907), SITE(20522)); t31907; });
}
}
Value w_19958 = ({ const Value t31909 = out10_19928; Value t31908 = get(t31909, NM(4), SITE(20523)); if (!truthy(t31908)) { t31908 = Value(object()); set(t31909, NM(4), t31908, SITE(20524)); } t31908; });
double sum5_19959 = 0.0;
{ double i_19972 = 0.0;
for (; ({ double t31911 = i_19972; less(Value(t31911), lengthOf(G.NAMES4_2330, SITE(20525)), 0); }); (i_19972 = (i_19972 + 1.0))) {
{
Value k_19973 = ({ Value t31912 = G.NAMES4_2330; element(t31912, i_19972); }); double n3_19974 = ({ double t31917 = (0.68 * num(({ const Value t31913[] = {seed2_19930, Value((3000.0 + i_19972)), Value(({ double t31914 = (num(s2_19931) / G.WAY2_2336); (t31914 + (num(T6_19943) * G.HOURS_2337)); }))}; call(G.noise_269, undefined, t31913, uint32_t(3)); }))); (t31917 + (0.42 * num(({ const Value t31915[] = {seed2_19930, Value((3040.0 + i_19972)), Value(({ double t31916 = (num(s2_19931) / (G.WAY2_2336 * 0.43)); (t31916 - ((num(T6_19943) * G.HOURS_2337) * 1.3)); }))}; call(G.noise_269, undefined, t31915, uint32_t(3)); })))); }); double v_19975 = ({ double t31922 = (({ double t31921 = ({ Value t31919 = ({ const Value t31918 = element(fit5_19946, k_19973); !t31918.none() ? t31918 : Value(1.0); }); (num(t31919) * num(element(own9_19957, k_19973))); }); (t31921 * num(add(Value(0.004), ({ const Value t31920[] = {c2_19936, get(element(G.SKIES_2329, k_19973), NM(186), SITE(20526))}; call(G.bell2_2333, undefined, t31920, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19974))); Jpow(t31922, G.SHARP2_2335); });
(void)({ const double t31923 = v_19975; put(w_19958, k_19973, Value(t31923)); t31923; });
(void)(sum5_19959 = (sum5_19959 + v_19975));
}
} }
Value a2_19960 = ({ const Value t31925 = out10_19928; Value t31924 = get(t31925, NM(60), SITE(20527)); if (!truthy(t31924)) { t31924 = Value(object()); set(t31925, NM(60), t31924, SITE(20528)); } t31924; });
for (Walk t31926(G.OF2_2331); t31926.next();) { Value k_19976 = t31926.now();
(void)({ const double t31927 = 0.0; put(a2_19960, k_19976, Value(t31927)); t31927; });
}
Value top3_19961 = TX(118); double most2_19962 = 0.0;
for (Walk t31928(G.NAMES4_2330); t31928.next();) { Value k_19977 = t31928.now();
{
double v_19978 = ({ const Value t31929 = w_19958; const Value t31930 = k_19977; const Value t31931 = element(t31929, t31930); const double t31932 = (num(t31931) / sum5_19959); put(t31929, t31930, Value(t31932)); t31932; });
if ((v_19978 > most2_19962)) {
{
(void)(most2_19962 = v_19978);
(void)(top3_19961 = k_19977);
}
}
Value e_19979 = element(G.SKIES_2329, k_19977);
for (Keys t31933(e_19979); t31933.next();) { Value m3_19980 = t31933.now();
if (!equal(m3_19980, TX(76))) {
(void)({ const Value t31934 = a2_19960; const Value t31935 = m3_19980; const Value t31936 = element(t31934, t31935); const Value t31937 = add(t31936, Value((v_19978 * num(element(e_19979, m3_19980))))); put(t31934, t31935, t31937); t31937; });
}
}
}
}
Value wet7_19963 = ({ const Value t31938[] = {rain2_19945, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31938, uint32_t(3)); }); double dry6_19964 = (1.0 - num(wet7_19963));
for (Walk t31939(G.OF2_2331); t31939.next();) { Value k_19981 = t31939.now();
(void)({ const Value t31940 = a2_19960; const Value t31941 = k_19981; const Value t31942 = element(t31940, t31941); const double t31943 = (num(t31942) * num((((equal(k_19981, TX(1119)) || equal(k_19981, TX(1805))) || equal(k_19981, TX(1806))) ? Value(1.0) : ((equal(k_19981, TX(1804)) || equal(k_19981, TX(1800))) ? ({ const Value t31944[] = {Value(1.0), Value(0.35), wet7_19963}; call(G.mix3_265, undefined, t31944, uint32_t(3)); }) : Value((dry6_19964 * num(({ const Value t31945[] = {Value(1.0), Value(0.6), wet7_19963}; call(G.mix3_265, undefined, t31945, uint32_t(3)); })))))))); put(t31940, t31941, Value(t31943)); t31943; });
}
(void)({ const double t31947 = ({ Value t31946 = get(a2_19960, NM(268), SITE(20529)); Jmax(num(t31946), (0.9 * num(wet7_19963))); }); set(a2_19960, NM(268), Value(t31947), SITE(20530)); t31947; });
(void)({ const double t31950 = ({ double t31949 = ({ Value t31948 = get(a2_19960, NM(1253), SITE(20531)); (num(t31948) * (1.0 - (0.3 * num(wet7_19963)))); }); Jmax(t31949, (0.55 * num(wet7_19963))); }); set(a2_19960, NM(1253), Value(t31950), SITE(20532)); t31950; });
(void)({ const double t31954 = ({ Value t31953 = get(a2_19960, NM(1254), SITE(20533)); Jmax(num(t31953), ({ double t31952 = (0.7 * num(wet7_19963)); (t31952 * (1.0 - num(({ const Value t31951[] = {rain2_19945, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31951, uint32_t(3)); })))); })); }); set(a2_19960, NM(1254), Value(t31954), SITE(20534)); t31954; });
if (less(get(o_19926, NM(1271), SITE(20535)), Value(0.02), 1)) {
(void)({ const double t31959 = ({ Value t31958 = get(a2_19960, NM(1280), SITE(20536)); Jmax(num(t31958), ({ double t31957 = (0.8 * num(({ const Value t31955[] = {get(o_19926, NM(1271), SITE(20537))}; call(G.clamp4_264, undefined, t31955, uint32_t(1)); }))); (t31957 * (1.0 - num(({ const Value t31956[] = {c2_19936, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31956, uint32_t(3)); })))); })); }); set(a2_19960, NM(1280), Value(t31959), SITE(20538)); t31959; });
}
(void)({ const double t31973 = ({ double t31972 = ({ Value t31967 = get(a2_19960, NM(1281), SITE(20539)); double t31968 = (0.95 * num(({ const Value t31960[] = {rain2_19945, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31960, uint32_t(3)); }))); double t31969 = (0.8 * num(({ const Value t31961[] = {({ const Value t31962 = get(o_19926, NM(1271), SITE(20540)); !t31962.none() ? t31962 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31961, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31967), t31968), t31969), ({ double t31966 = (0.7 * num(({ const Value t31963[] = {({ const Value t31964 = get(o_19926, NM(541), SITE(20541)); !t31964.none() ? t31964 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31963, uint32_t(3)); }))); (t31966 * num(({ const Value t31965[] = {c2_19936, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31965, uint32_t(3)); }))); })); }); (t31972 * (1.0 - num(({ const Value t31970[] = {({ const Value t31971 = get(o_19926, NM(564), SITE(20542)); !t31971.none() ? t31971 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31970, uint32_t(3)); })))); }); set(a2_19960, NM(1281), Value(t31973), SITE(20543)); t31973; });
Value heap5_19965 = ({ const Value t31974[] = {Value(0.35), Value(1.0), Value(({ double t31976 = (0.6 * num(sea_19951)); Jmax(Jmax(grow3_19949, t31976), (0.55 * num(({ const Value t31975[] = {c2_19936, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31975, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31974, uint32_t(3)); });
(void)({ const Value t31977 = a2_19960; const Value t31979 = get(t31977, NM(1282), SITE(20544)); const double t31980 = (num(t31979) * num(heap5_19965)); set(t31977, NM(1282), Value(t31980), SITE(20545)); t31980; });
(void)({ const Value t31981 = a2_19960; const Value t31983 = get(t31981, NM(1283), SITE(20546)); const double t31984 = (num(t31983) * num(heap5_19965)); set(t31981, NM(1283), Value(t31984), SITE(20547)); t31984; });
(void)({ const Value t31985 = a2_19960; const Value t31987 = get(t31985, NM(1284), SITE(20548)); const double t31988 = (num(t31987) * ({ Value t31990 = ({ const Value t31989[] = {el2_19935, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31989, uint32_t(3)); }); (num(t31990) * ((equal(land3_19929, TX(487)) || equal(land3_19929, TX(527))) ? 0.4 : 1.0)); })); set(t31985, NM(1284), Value(t31988), SITE(20549)); t31988; });
double calm2_19966 = (1.0 - num(({ const Value t31991[] = {({ const Value t31993 = ({ const Value t31992 = get(o_19926, NM(1005), SITE(20550)); !t31992.none() ? t31992 : get(o_19926, NM(541), SITE(20551)); }); !t31993.none() ? t31993 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31991, uint32_t(3)); }))); double dawn_19967 = ({ Value t31996 = ({ const Value t31994[] = {Value(h4_19940), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31994, uint32_t(3)); }); (num(t31996) * (1.0 - num(({ const Value t31995[] = {Value(h4_19940), Value((8.4 + (2.0 * frost_19956))), Value((10.4 + (2.2 * frost_19956)))}; call(G.ease_267, undefined, t31995, uint32_t(3)); })))); }); double eve6_19968 = ({ double t31999 = (num(({ const Value t31997[] = {Value(h4_19940), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31997, uint32_t(3)); })) * 0.4); (t31999 + ((h4_19940 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31998[] = {Value(h4_19940), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31998, uint32_t(3)); })))) : 0.0)); }); Value chance_19969 = ({ const Value t32000[] = {({ Value t32004 = ({ const Value t32001[] = {seed2_19930, Value(3090.0), Value(({ double t32002 = (num(s2_19931) / 26000.0); (t32002 + (num(T6_19943) * 0.11)); }))}; call(G.noise_269, undefined, t32001, uint32_t(3)); }); add(t32004, Value((0.25 * (1.0 - num(({ const Value t32003[] = {temp_19944, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t32003, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t32000, uint32_t(3)); }); Value damp_19970 = ({ const Value t32005[] = {Value((equal(land3_19929, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19939}; call(G.mix3_265, undefined, t32005, uint32_t(3)); });
(void)({ const Value t32027 = ({ const Value t32006[] = {Value(({ double t32026 = ({ double t32022 = ({ double t32009 = (((num(({ const Value t32007[] = {Value((dawn_19967 + eve6_19968))}; call(G.clamp4_264, undefined, t32007, uint32_t(1)); })) * calm2_19966) * num(chance_19969)) * num(damp_19970)); (t32009 * (1.0 - num(({ const Value t32008[] = {c2_19936, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })))); }); double t32023 = (({ double t32016 = (({ double t32013 = (0.8 * num(({ const Value t32010[] = {({ const Value t32011 = get(o_19926, NM(729), SITE(20552)); !t32011.none() ? t32011 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32010, uint32_t(3)); }))); (t32013 * (1.0 - num(({ const Value t32012[] = {rain2_19945, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t32012, uint32_t(3)); })))); }) * calm2_19966); (t32016 * num(({ const Value t32014[] = {({ const Value t32015[] = {seed2_19930, Value(3091.0), Value((num(s2_19931) / 15000.0))}; call(G.noise_269, undefined, t32015, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t32014, uint32_t(3)); }))); }) * num(damp_19970)); Jmax(Jmax(t32022, t32023), ({ double t32021 = (0.75 * num(({ const Value t32017[] = {({ const Value t32018 = get(o_19926, NM(1285), SITE(20553)); !t32018.none() ? t32018 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t32017, uint32_t(3)); }))); (t32021 * (1.0 - num(({ const Value t32019[] = {({ const Value t32020 = get(o_19926, NM(1285), SITE(20554)); !t32020.none() ? t32020 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t32019, uint32_t(3)); })))); })); }); (t32026 * (1.0 - num(({ const Value t32024[] = {({ const Value t32025 = get(o_19926, NM(1286), SITE(20555)); !t32025.none() ? t32025 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t32024, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t32006, uint32_t(1)); }); set(out10_19928, NM(1255), t32027, SITE(20556)); t32027; });
(void)({ const Value t32039 = ({ const Value t32028[] = {Value(({ double t32038 = ({ double t32034 = ({ double t32032 = ({ double t32030 = ((equal(land3_19929, TX(56)) ? 1.0 : (0.5 * num(({ const Value t32029[] = {Value((num(hills6_19954) * 4.0))}; call(G.clamp4_264, undefined, t32029, uint32_t(1)); })))) * calm2_19966); (t32030 * (1.0 - num(wet7_19963))); }); (t32032 * (1.0 - num(({ const Value t32031[] = {c2_19936, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t32031, uint32_t(3)); })))); }); (t32034 * num(({ const Value t32033[] = {Value(dawn_19967), Value((1.0 - (0.45 * grow3_19949))), Value(frost_19956)}; call(G.mix3_265, undefined, t32033, uint32_t(3)); }))); }); (t32038 * num(({ const Value t32035[] = {add(({ const Value t32036[] = {seed2_19930, Value(3092.0), Value(({ double t32037 = (num(s2_19931) / 40000.0); (t32037 + (num(T6_19943) * 0.05)); }))}; call(G.noise_269, undefined, t32036, uint32_t(3)); }), Value((0.5 * frost_19956))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t32035, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t32028, uint32_t(1)); }); set(out10_19928, NM(531), t32039, SITE(20557)); t32039; });
{
double ln_19982 = (std::fabs(num(lat2_19934)) / G.RAD5_2327); double week2_19983 = (south_19942 ? std::fabs((Jmod(((doy_19941 - 355.0) + 547.0), G.YEAR3_2328) - 182.0)) : std::fabs((doy_19941 - 178.0)));
(void)({ Value t32053 = get(out10_19928, NM(60), SITE(20558)); ({ const double t32052 = ({ double t32051 = ({ double t32048 = ({ double t32046 = ({ double t32044 = ({ Value t32042 = ({ const Value t32040[] = {Value(ln_19982), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t32040, uint32_t(3)); }); (num(t32042) * (1.0 - num(({ const Value t32041[] = {Value(week2_19983), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t32041, uint32_t(3)); })))); }); (t32044 * num(({ const Value t32043[] = {Value((-num(el2_19935))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t32043, uint32_t(3)); }))); }); (t32046 * (1.0 - num(({ const Value t32045[] = {Value((-num(el2_19935))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t32045, uint32_t(3)); })))); }); (t32048 * (1.0 - num(({ const Value t32047[] = {c2_19936, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t32047, uint32_t(3)); })))); }); (t32051 * num(({ const Value t32049[] = {({ const Value t32050[] = {seed2_19930, Value(3093.0), Value(((std::floor(((num(T6_19943) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t32050, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t32049, uint32_t(3)); }))); }); set(t32053, NM(1287), Value(t32052), SITE(20559)); t32052; }); });
}
(void)({ const double t32059 = ({ Value t32058 = ({ const Value t32054[] = {get(a2_19960, NM(1288), SITE(20560)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t32054, uint32_t(3)); }); (num(t32058) * num(({ const Value t32055[] = {({ const Value t32056[] = {seed2_19930, Value(3094.0), Value(({ double t32057 = (num(s2_19931) / 30000.0); (t32057 + (num(T6_19943) * 0.3)); }))}; call(G.noise_269, undefined, t32056, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t32055, uint32_t(3)); }))); }); set(out10_19928, NM(1289), Value(t32059), SITE(20561)); t32059; });
(void)({ const Value t32060 = top3_19961; set(out10_19928, NM(13), t32060, SITE(20562)); t32060; });
(void)({ const double t32061 = most2_19962; set(out10_19928, NM(3), Value(t32061), SITE(20563)); t32061; });
(void)({ const Value t32062 = c2_19936; set(out10_19928, NM(1078), t32062, SITE(20564)); t32062; });
return out10_19928;
}
// function 74932
Value w2017(const Call& c) { (void)c;   const Value z2_20199 = c.fn->held_()[0]; const Value f3_20020 = c.fn->held_()[1]; const Value dz_20021 = c.fn->held_()[2]; const Value id_20193 = c.fn->held_()[3]; const Value stay_20034 = c.fn->held_()[4]; const Value X_20195 = c.fn->held_()[5]; const Value m4_20198 = c.fn->held_()[6]; const Value carX_20027 = c.fn->held_()[7]; const Value S44_20191 = c.fn->held_()[8]; const double come_20204 = num(c.fn->held_()[9]); const Value H7_20028 = c.fn->held_()[10]; const double on14_20205 = num(c.fn->held_()[11]); const bool swift_20047 = truthy(c.fn->held_()[12]); const Value r4_20174 = c.fn->held_()[13]; const double seed2_20202 = num(c.fn->held_()[14]); const double half0_20048 = num(c.fn->held_()[15]); const Value box11_20016 = c.fn->held_()[16]; const Value right3_20017 = c.fn->held_()[17]; const Value yh_20019 = c.fn->held_()[18]; const double soon2_20040 = num(c.fn->held_()[19]); const Value here3_20025 = c.fn->held_()[20]; const double clear2_20032 = num(c.fn->held_()[21]); const Value L5_20015 = c.fn->held_()[22]; const Value K2_20013 = c.fn->held_()[23]; const Value cx_20030 = c.fn->held_()[24]; const Value rain2_20033 = c.fn->held_()[25]; Box* SPOT2_20056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20024 = c.fn->held_()[28]; const Value c2_20014 = c.fn->held_()[29];  Value q2_20223 = c[0]; Value n3_20224 = c[1]; 
if (less(element(q2_20223, 2.0), Value(0.0), 2)) {
(void)f2015(q2_20223, n3_20224, z2_20199, f3_20020, dz_20021, id_20193, stay_20034, X_20195, m4_20198, carX_20027, S44_20191, come_20204, H7_20028, on14_20205, swift_20047, r4_20174, seed2_20202, half0_20048, box11_20016, right3_20017, yh_20019, soon2_20040, here3_20025, clear2_20032, L5_20015, K2_20013, cx_20030, rain2_20033, SPOT2_20056, drawn2_20044, time_20024, c2_20014);
}
return undefined;
}
// f3 75826
double f2037(double h4_20430, Value world_20425, double day17_20426, double el2_20427) { Globals& G = *now_; 
return (({ Value t32717 = get(get(({ const Value t32715 = world_20425; ({ const Value t32716[] = {Value(((day17_20426 * 24.0) + h4_20430))}; invoke(t32715, NM(544), SITE(21196), t32716, uint32_t(1)); }); }), NM(501), SITE(21197)), NM(547), SITE(21198)); (num(t32717) / G.RAD6_2360); }) - el2_20427);
}
// here3 75893
Value f2045(double k_20487, double G23_20488, Value S44_20473, Value s2_20457) { Globals& G = *now_; 
return ({ const Value t32816[] = {({ const Value t32817[] = {S44_20473, Value(k_20487), Value((num(s2_20457) / G23_20488))}; call(G.noise_269, undefined, t32817, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32816, uint32_t(3)); });
}
// drawOut 79105
Value f2073(Value x_20637, Value place9_20638, Value X_20639, Value Y_20640, Value k_20641, Value o_20642) { Globals& G = *now_; if (missing(o_20642)) o_20642 = Value(object()); 
Value q2_20643 = element(G.OUT2_2516, place9_20638);
if (!truthy(q2_20643)) {
return undefined;
}
if (!truthy(G.W3_2518)) {
{
(void)call(G.fetchOut_2520, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20644 = element(G.ART2_708, place9_20638);
(void)({ const Value t33293 = x_20637; invoke(t33293, NM(35), SITE(21461), nullptr, uint32_t(0)); });
if (less(get(o_20642, NM(370), SITE(21462)), Value(0.0), 0)) {
{
(void)({ const Value t33294 = x_20637; ({ const Value t33295[] = {X_20639, Value(0.0)}; invoke(t33294, NM(187), SITE(21463), t33295, uint32_t(2)); }); });
(void)({ const Value t33296 = x_20637; ({ const Value t33297[] = {Value((-1.0)), Value(1.0)}; invoke(t33296, NM(188), SITE(21464), t33297, uint32_t(2)); }); });
(void)({ const Value t33298 = x_20637; ({ const Value t33299[] = {Value((-num(X_20639))), Value(0.0)}; invoke(t33298, NM(187), SITE(21465), t33299, uint32_t(2)); }); });
}
}
(void)({ const Value t33302 = ({ const Value t33300 = G.W3_2518; ({ const Value t33301[] = {x_20637, k_20641}; invoke(t33300, NM(1401), SITE(21466), t33301, uint32_t(2)); }); }); ({ const Value t33303[] = {X_20639, Y_20640, Value(function(w2074, "", 1, {q2_20643, A3_20644, o_20642}, 2))}; invoke(t33302, NM(81), SITE(21467), t33303, uint32_t(3)); }); });
(void)({ const Value t33304 = x_20637; invoke(t33304, NM(40), SITE(21468), nullptr, uint32_t(0)); });
return undefined;
}
// function 79351
Value w2098(const Call& c) { (void)c;   const double X_20790 = num(c.fn->held_()[0]);  const Value t33712 = listOf(c[0]); Value d_20797 = element(t33712, 0.0); Value v_20798 = element(t33712, 1.0); 
return listed({add(Value(X_20790), d_20797), v_20798});
}
// function 80337
Value w2176(const Call& c) { (void)c;   const Value M7_21319 = c.fn->held_()[0]; const Value f3_21407 = c.fn->held_()[1];  Value q2_21408 = c[0]; Value i_21409 = c[1]; 
return ({ const bool t34617 = less(i_21409, M7_21319, 2); !t34617 ? Value(t34617) : ({ const Value t34616[] = {q2_21408}; call(f3_21407, undefined, t34616, uint32_t(1)); }); });
}
// lay5 84124
Value f2388(Value n3_23344, Value z_23345, Box* CASTS_22241, Box* c2_22179, Box* ROW8_22242, Box* smear_22281, Box* f3_22200, Box* dz_22192, Box* L5_22237, Box* SUN2_22239, Box* SOFT11_22240, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22241->v, SITE(24957)))) {
return undefined;
}
Value next3_23346 = ({ const Value t39282 = ({ Value t39281 = G.Z3_2648; element(t39281, add(n3_23344, Value(1.0))); }); !t39282.none() ? t39282 : Value((-1000000000.0)); }); Value far8_23347 = ({ const Value t39283 = CASTS_22241->v; ({ const Value t39284[] = {Value(function(w2389, "", 1, {}, 2))}; invoke(t39283, NM(73), SITE(24958), t39284, uint32_t(1)); }); });
if (truthy(far8_23347)) {
{
(void)({ const Value t39285 = c2_22179->v; invoke(t39285, NM(35), SITE(24959), nullptr, uint32_t(0)); });
(void)({ const Value t39286 = c2_22179->v; invoke(t39286, NM(119), SITE(24960), nullptr, uint32_t(0)); });
Value T7_23351 = get(ROW8_22242->v, NM(13), SITE(24961));
(void)call(T7_23351, undefined, nullptr, uint32_t(0));
(void)({ const Value t39287 = c2_22179->v; invoke(t39287, NM(121), SITE(24962), nullptr, uint32_t(0)); });
}
}
double N8_23348 = 1.0;
for (Walk t39288(CASTS_22241->v); t39288.next();) { Value q2_23352 = t39288.now();
(void)(N8_23348 = ({ double t39289 = N8_23348; Jmax(t39289, num(lengthOf(get(q2_23352, NM(802), SITE(24963)), SITE(24964)))); }));
}
(void)(N8_23348 = ({ double t39291 = N8_23348; Jmin(t39291, Jmax(3.0, Jround((8.0 - ({ double t39290 = ((1.2 * num(smear_22281->v)) * num(f3_22200->v)); (t39290 / num(add(z_23345, dz_22192->v))); }))))); }));
(void)({ Value t39305 = c2_22179->v; ({ const Value t39304 = ({ const Value t39292[] = {({ const Value t39293[] = {({ const Value t39294[] = {G.BLACK8_2658, G.SKYDARK_2659, get(L5_22237->v, NM(502), SITE(24965))}; call(G.mixc3_2579, undefined, t39294, uint32_t(3)); }), get(L5_22237->v, NM(104), SITE(24966)), Value((0.3 * num(get(L5_22237->v, NM(1447), SITE(24967)))))}; call(G.mixc3_2579, undefined, t39293, uint32_t(3)); }), ({ const Value t39295[] = {Value(({ double t39303 = ({ double t39302 = ({ double t39298 = (0.3 + (0.16 * num(get(L5_22237->v, NM(1447), SITE(24968))))); (t39298 * ({ double t39297 = (0.8 * num(get(L5_22237->v, NM(1447), SITE(24969)))); Jmax(t39297, ({ double t39296 = (num(get(L5_22237->v, NM(501), SITE(24970))) * 1.5); Jmin(t39296, (0.25 + (0.75 * num(get(L5_22237->v, NM(501), SITE(24971)))))); })); })); }); (t39302 * num(({ const Value t39299[] = {Value(0.62), Value(1.0), Value(({ Value t39301 = get(SUN2_22239->v, NM(117), SITE(24972)); (num(t39301) / num(({ const Value t39300 = get(get(L5_22237->v, NM(234), SITE(24973)), NM(85), SITE(24974)); truthy(t39300) ? t39300 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39299, uint32_t(3)); }))); }); (t39303 * num(get(SOFT11_22240->v, NM(36), SITE(24975)))); })), Value(N8_23348)}; call(G.each_1588, undefined, t39295, uint32_t(2)); })}; call(G.css2_2578, undefined, t39292, uint32_t(2)); }); set(t39305, NM(27), t39304, SITE(24976)); t39304; }); });
{ double e_23353 = 0.0;
for (; ({ double t39307 = e_23353; (t39307 < N8_23348); }); (e_23353 = (e_23353 + 1.0))) {
{
(void)({ const Value t39308 = c2_22179->v; invoke(t39308, NM(119), SITE(24977), nullptr, uint32_t(0)); });
for (Walk t39309(CASTS_22241->v); t39309.next();) { Value o_23354 = t39309.now();
{
Value q2_23355 = ({ Value t39313 = get(o_23354, NM(802), SITE(24978)); element(t39313, (({ double t39312 = N8_23348; equal(Value(t39312), lengthOf(get(o_23354, NM(802), SITE(24981)), SITE(24982))); }) ? e_23353 : double(i32(({ double t39311 = ({ double t39310 = (e_23353 + 0.5); (t39310 * num(lengthOf(get(o_23354, NM(802), SITE(24979)), SITE(24980)))); }); (t39311 / N8_23348); })) | i32(0.0)))); }); Value n__23356 = lengthOf(q2_23355, SITE(24983));
{ double i_23357 = 0.0;
for (; less(Value(i_23357), n__23356, 0); (void)(i_23357 = (i_23357 + 3.0))) {
{
double k3_23358 = (num(f3_22200->v) / num(add(element(q2_23355, (i_23357 + 2.0)), dz_22192->v))); Value x_23359 = add(carX_22210->v, Value(((num(element(q2_23355, i_23357)) - num(s2_22202->v)) * k3_23358))); double y_23360 = ((num(yh_22212->v) - ((num(element(q2_23355, (i_23357 + 1.0))) - num(H0_22209->v)) * k3_23358)) + 0.8);
if (truthy(i_23357)) { (void)({ const Value t39315 = c2_22179->v; ({ const Value t39316[] = {x_23359, Value(y_23360)}; invoke(t39315, NM(276), SITE(24984), t39316, uint32_t(2)); }); });
 } else { (void)({ const Value t39317 = c2_22179->v; ({ const Value t39318[] = {x_23359, Value(y_23360)}; invoke(t39317, NM(326), SITE(24985), t39318, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39319 = c2_22179->v; invoke(t39319, NM(277), SITE(24986), nullptr, uint32_t(0)); });
(void)({ const Value t39320 = n3_23344; set(o_23354, NM(1502), t39320, SITE(24987)); t39320; });
}
}
(void)({ const Value t39321 = c2_22179->v; invoke(t39321, NM(204), SITE(24988), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23347)) {
(void)({ const Value t39322 = c2_22179->v; invoke(t39322, NM(40), SITE(24989), nullptr, uint32_t(0)); });
}
double k2_23349 = 0.0;
for (Walk t39323(CASTS_22241->v); t39323.next();) { Value q2_23361 = t39323.now();
if (less(get(q2_23361, NM(101), SITE(24990)), next3_23346, 0)) {
(void)({ const Value t39325 = q2_23361; put(CASTS_22241->v, Value(({ const double t39324 = k2_23349; k2_23349 = (t39324 + 1.0); t39324; })), t39325); t39325; });
}
}
(void)({ const double t39326 = k2_23349; set(CASTS_22241->v, NM(82), Value(t39326), SITE(24991)); t39326; });
return undefined;
}
// function 84319
Value w2405(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39725 = c2_22179->v; invoke(t39725, NM(204), SITE(25257), nullptr, uint32_t(0)); });
}
// function 84443
Value w2419(const Call& c) { (void)c;     Value w2_23563 = c[0]; 
return get(w2_23563, NM(68), SITE(25321));
}
// zf 85733
Value f2493(Value X_24131, Value world_22181) { Globals& G = *now_; 
Value q2_24132 = ({ const Value t41549 = world_22181; ({ const Value t41550[] = {X_24131}; invoke(t41549, NM(661), SITE(26324), t41550, uint32_t(1)); }); });
return ({ Value t41553 = ({ const Value t41551[] = {q2_24132}; call(G.farOf_299, undefined, t41551, uint32_t(1)); }); add(t41553, ({ const Value t41552[] = {q2_24132, Value((-1.0))}; call(G.railOff_1512, undefined, t41552, uint32_t(2)); })); });
}
Value w2493(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; return Value(f2493(c[0], world_22181)); }
// function 82863
Value w2645(const Call& c) { (void)c;   Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24994 = c[0]; 
return Value((less(Value((num(get(i_24994, NM(103), SITE(27504))) - 420.0)), X1_22316->v, 0) && less(add(get(i_24994, NM(103), SITE(27505)), Value(420.0)), X0_22315->v, 1)));
}
// inTown2 86042
Value f2696(Value X_25244, Box* near14_22331) { 
return ({ const Value t43722 = near14_22331->v; ({ const Value t43723[] = {Value(function(w2697, "", 1, {X_25244}, 2))}; invoke(t43722, NM(73), SITE(27608), t43723, uint32_t(1)); }); });
}
// alone 86991
bool f2728(Value q2_25435, Value marks5_25393, double per_25388) { 
return (less(get(q2_25435, NM(61), SITE(27985)), Value(4.0), 3) || !truthy(({ const Value t44141 = marks5_25393; ({ const Value t44142[] = {Value(function(w2729, "", 1, {q2_25435, Value(per_25388)}, 2))}; invoke(t44141, NM(73), SITE(27986), t44142, uint32_t(1)); }); })));
}
// at19 90518
Value f2811(double e_25909, Value Y_25897, Value K2_25889, Value i0_25892, Value dx_25895, Value z_25891, Value n3_25890) { 
return ({ const Value t45104 = element(Y_25897, e_25909); !t45104.none() ? t45104 : ({ const Value t45100 = K2_25889; ({ const Value t45101[] = {element(({ const Value t45102 = get(K2_25889, NM(104), SITE(28629)); ({ const Value t45103[] = {Value((num(add(i0_25892, Value(e_25909))) * num(dx_25895))), z_25891, add(Value(700.0), n3_25890)}; invoke(t45102, NM(42), SITE(28630), t45103, uint32_t(3)); }); }), 0.0), z_25891}; invoke(t45100, NM(524), SITE(28631), t45101, uint32_t(2)); }); }); });
}
// h4 92206
Value f2874(double q2_26406, Value K2_26389, Value o_26393) { Globals& G = *now_; 
return ({ const Value t46079[] = {get(get(K2_26389, NM(515), SITE(29199)), NM(516), SITE(29200)), Value((763.0 + q2_26406)), get(o_26393, NM(532), SITE(29201)), get(o_26393, NM(126), SITE(29202))}; call(G.hash_268, undefined, t46079, uint32_t(4)); });
}
// stripFronts 92512
Value f2906(Value K2_26559) { Globals& G = *now_; 
Value L5_26560 = get(K2_26559, NM(207), SITE(29395)); Value d_26561 = get(L5_26560, NM(65), SITE(29396));
(void)({ const Value t46386[] = {K2_26559, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2907, "", 7, {L5_26560, d_26561}, 2))}; call(G.cells2_2948, undefined, t46386, uint32_t(6)); });
(void)f454(K2_26559, made(SHAPE(513), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2914, "has", 1, {}, 2)), ({ const Value t46387[] = {Value(true)}; call(G.palmRow_2945, undefined, t46387, uint32_t(1)); })}));
return undefined;
}
// function 92539
Value w2908(const Call& c) { (void)c;   const double w_26581 = num(c.fn->held_()[0]); const double h4_26580 = num(c.fn->held_()[1]);  Value K4_26584 = c[0]; Value P16_26585 = c[1]; 
return ({ const Value t46560 = P16_26585; ({ const Value t46561[] = {Value(7.0), Value(function(w2909, "", 1, {Value(w_26581), Value(h4_26580), K4_26584}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46560, NM(197), SITE(29466), t46561, uint32_t(4)); }); });
}
// function 93377
Value w2936(const Call& c) { (void)c;   const Value c2_26678 = c.fn->held_()[0];   
return ({ const Value t46986 = c2_26678; invoke(t46986, NM(204), SITE(29680), nullptr, uint32_t(0)); });
}
// function 100352
Value w3075(const Call& c) { (void)c;   const Value n3_27794 = c.fn->held_()[0];  Value q2_27804 = c[0]; 
return ({ const double t49089 = Jmod(num(n3_27794), num(q2_27804)); truthy(t49089) ? Value(t49089) : Value(equal(q2_27804, Value(1.0))); });
}
// bazaar 100762
Value f3076(Value K2_27805, Value P15_27806, Value r4_27807, Value mat5_27808, Value i_27809, Value W9_27810, Value X_27811, Value kind3_27812) { Globals& G = *now_; if (missing(kind3_27812)) kind3_27812 = TX(2179); 
const Value t49090 = K2_27805; needObject(t49090); Value L5_27813 = get(t49090, NM(207), SITE(31026)); Value w_27814 = add(W9_27810, Value(0.03)); Value u_27815 = ({ const Value t49091[] = {Value(1.0)}; call(r4_27807, undefined, t49091, uint32_t(1)); }); Value q2_27816 = ({ Value t49093 = G.STRONG_3112; element(t49093, double(i32((num(({ const Value t49092[] = {Value(2.0)}; call(r4_27807, undefined, t49092, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27817 = ({ Value t49097 = G.STRONG_3112; element(t49097, Jmod(({ double t49096 = (double(i32((num(({ const Value t49094[] = {Value(2.0)}; call(r4_27807, undefined, t49094, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t49096 + double(i32((num(({ const Value t49095[] = {Value(3.0)}; call(r4_27807, undefined, t49095, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27818 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27819 = less(get(P15_27806, NM(302), SITE(31027)), Value(4.0), 1); Value name_27821 = ({ const Value t49098[] = {({ const Value t49100 = ({ const Value t49099[] = {get(K2_27805, NM(515), SITE(31028)), X_27811, TX(2175)}; call(G.wordAt_1196, undefined, t49099, uint32_t(3)); }); truthy(t49100) ? t49100 : listed({TX(2176)}); }), i_27809}; call(G.pickOf_1198, undefined, t49098, uint32_t(2)); });
(void)({ const Value t49101 = P15_27806; ({ const Value t49102[] = {Value(0.0), Value(0.0), w_27814, Value(0.16), ({ const Value t49103[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27808, undefined, t49103, uint32_t(1)); })}; invoke(t49101, NM(488), SITE(31029), t49102, uint32_t(5)); }); });
if (less(u_27815, Value(0.4), 0)) {
{
double H7_27838 = (6.8 + (0.5 * num(({ const Value t49104[] = {Value(4.0)}; call(r4_27807, undefined, t49104, uint32_t(1)); })))); double n3_27839 = 2.0;
(void)({ const Value t49105 = P15_27806; ({ const Value t49106[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27838), ({ const Value t49107[] = {q2_27816}; call(mat5_27808, undefined, t49107, uint32_t(1)); })}; invoke(t49105, NM(488), SITE(31030), t49106, uint32_t(5)); }); });
(void)({ const Value t49108 = P15_27806; ({ const Value t49109[] = {Value(0.0), Value(0.1), w_27814, Value(0.9), ({ const Value t49110[] = {q22_27817}; call(mat5_27808, undefined, t49110, uint32_t(1)); }), Value(false)}; invoke(t49108, NM(488), SITE(31031), t49109, uint32_t(6)); }); });
{ double e_27840 = 0.0;
for (; (e_27840 < n3_27839); (e_27840 = (e_27840 + 1.0))) {
(void)({ double t49112 = ((num(w_27814) * (e_27840 + 0.16)) / n3_27839); double t49113 = ((num(w_27814) / n3_27839) * 0.7); f3079(t49112, t49113, 2.4, e_27840, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
} }
(void)({ const Value t49114 = P15_27806; ({ const Value t49115[] = {Value((-0.4)), Value(3.05), add(w_27814, Value(0.8)), Value(0.28), ({ const Value t49116[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27808, undefined, t49116, uint32_t(1)); })}; invoke(t49114, NM(488), SITE(31032), t49115, uint32_t(5)); }); });
(void)({ const Value t49117 = P15_27806; ({ const Value t49118[] = {({ const Value t49119 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t49120[] = {Value(function(w3082, "", 1, {w_27814}, 2))}; invoke(t49119, NM(16), SITE(31033), t49120, uint32_t(1)); }); }), ({ const Value t49121[] = {pale2_27818}; call(mat5_27808, undefined, t49121, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27806, NM(302), SITE(31034))))))}; invoke(t49117, NM(210), SITE(31035), t49118, uint32_t(3)); }); });
(void)({ const Value t49122 = P15_27806; ({ const Value t49123[] = {Value(0.2), Value(3.42), Value((num(w_27814) - 0.4)), Value(0.92), ({ const Value t49124[] = {pale2_27818}; call(mat5_27808, undefined, t49124, uint32_t(1)); })}; invoke(t49122, NM(488), SITE(31036), t49123, uint32_t(5)); }); });
(void)({ double t49125 = (num(w_27814) / 2.0); f3078(name_27821, t49125, 3.62, 0.62, pale2_27818, (num(w_27814) * 0.9), P15_27806, K2_27805, L5_27813); });
if (big4_27819) {
(void)({ const Value t49126 = P15_27806; ({ const Value t49127[] = {({ Arr* t49128 = array(2); t49128->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27814, Value(0.3)), Value(4.5)})})); spread(t49128, ({ const Value t49129 = global(NM(122), SITE(31037)); ({ const Value t49130[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3083, "", 2, {w_27814}, 2))}; invoke(t49129, NM(123), SITE(31038), t49130, uint32_t(2)); }); })); Value{t49128}; }), ({ const Value t49131 = K2_27805; ({ const Value t49132[] = {({ const Value t49133 = L5_27813; ({ const Value t49134[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t49133, NM(193), SITE(31039), t49134, uint32_t(1)); }); }), Value(0.55)}; invoke(t49131, NM(479), SITE(31040), t49132, uint32_t(2)); }); }), Value(0.9)}; invoke(t49126, NM(210), SITE(31041), t49127, uint32_t(3)); }); });
}
{ double e_27844 = 0.0;
for (; (e_27844 < 3.0); (e_27844 = (e_27844 + 1.0))) {
{
double a2_27845 = (num(w_27814) * (0.1 + (0.3 * e_27844)));
(void)({ const Value t49136 = P15_27806; ({ const Value t49137[] = {Value(a2_27845), Value(4.75), Value(1.1), Value(1.25), ({ const Value t49138[] = {K2_27805, ({ const Value t49139[] = {Value((12.0 + e_27844))}; call(r4_27807, undefined, t49139, uint32_t(1)); })}; call(G.pane6_2848, undefined, t49138, uint32_t(2)); })}; invoke(t49136, NM(488), SITE(31042), t49137, uint32_t(5)); }); });
if (big4_27819) {
(void)({ const Value t49140 = P15_27806; ({ const Value t49141[] = {listed({listed({listed({Value((a2_27845 + 0.55)), Value(4.75)}), listed({Value((a2_27845 + 0.55)), Value(6.0)})})}), ({ const Value t49142[] = {pale2_27818}; call(mat5_27808, undefined, t49142, uint32_t(1)); }), Value(0.9)}; invoke(t49140, NM(210), SITE(31043), t49141, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49143 = P15_27806; ({ const Value t49144[] = {listed({listed({Value((-0.2)), Value(H7_27838)}), listed({Value((-0.2)), Value((H7_27838 + 0.5))}), listed({Value((num(w_27814) * 0.3)), Value((H7_27838 + 0.5))}), listed({Value((num(w_27814) * 0.35)), Value((H7_27838 + 1.1))}), listed({Value((num(w_27814) * 0.65)), Value((H7_27838 + 1.1))}), listed({Value((num(w_27814) * 0.7)), Value((H7_27838 + 0.5))}), listed({add(w_27814, Value(0.2)), Value((H7_27838 + 0.5))}), listed({add(w_27814, Value(0.2)), Value(H7_27838)})}), ({ const Value t49145[] = {q22_27817}; call(mat5_27808, undefined, t49145, uint32_t(1)); })}; invoke(t49143, NM(487), SITE(31044), t49144, uint32_t(2)); }); });
if (big4_27819) {
(void)({ const Value t49146 = P15_27806; ({ const Value t49147[] = {glue({Value((1950.0 + double(i32((num(({ const Value t49148[] = {Value(6.0)}; call(r4_27807, undefined, t49148, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27814) / 2.0)), Value((H7_27838 + 0.4)), Value(0.5), ({ const Value t49149 = K2_27805; ({ const Value t49150[] = {(f3077(q22_27817) ? G.WHITE13_3159 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t49149, NM(479), SITE(31045), t49150, uint32_t(2)); }); })}; invoke(t49146, NM(39), SITE(31046), t49147, uint32_t(5)); }); });
}
}
} else {
if (less(u_27815, Value(0.72), 0)) {
{
double H7_27846 = 4.3;
(void)({ const Value t49151 = P15_27806; ({ const Value t49152[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27846), ({ const Value t49153[] = {q2_27816}; call(mat5_27808, undefined, t49153, uint32_t(1)); })}; invoke(t49151, NM(488), SITE(31047), t49152, uint32_t(5)); }); });
{ double e_27847 = 0.0;
for (; (e_27847 < 2.0); (e_27847 = (e_27847 + 1.0))) {
{
(void)({ double t49155 = ((num(w_27814) * (e_27847 + 0.16)) / 2.0); double t49156 = ((num(w_27814) / 2.0) * 0.68); f3079(t49155, t49156, 2.2, e_27847, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
}
} }
(void)({ const Value t49157 = P15_27806; ({ const Value t49158[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27814, Value(3.3)}), listed({add(w_27814, Value(0.5)), Value(2.7)})}), ({ const Value t49159[] = {({ Value t49161 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t49161, double(i32((num(({ const Value t49160[] = {Value(5.0)}; call(r4_27807, undefined, t49160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27808, undefined, t49159, uint32_t(1)); })}; invoke(t49157, NM(487), SITE(31048), t49158, uint32_t(2)); }); });
if (big4_27819) {
(void)({ const Value t49162 = P15_27806; ({ const Value t49163[] = {({ const Value t49164 = global(NM(122), SITE(31049)); ({ const Value t49165[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3084, "", 2, {w_27814}, 2))}; invoke(t49164, NM(123), SITE(31050), t49165, uint32_t(2)); }); }), ({ const Value t49166 = K2_27805; ({ const Value t49167[] = {G.BLACK11_3160, Value(0.14)}; invoke(t49166, NM(479), SITE(31051), t49167, uint32_t(2)); }); }), Value(0.7)}; invoke(t49162, NM(210), SITE(31052), t49163, uint32_t(3)); }); });
}
(void)({ const Value t49168 = P15_27806; ({ const Value t49169[] = {({ const Value t49170 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49171[] = {Value(function(w3085, "", 1, {w_27814}, 2))}; invoke(t49170, NM(16), SITE(31053), t49171, uint32_t(1)); }); }), ({ const Value t49172[] = {mat5_27808}; call(G.S_wood_3184, undefined, t49172, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27806, NM(302), SITE(31054))))))}; invoke(t49168, NM(210), SITE(31055), t49169, uint32_t(3)); }); });
(void)({ const Value t49173 = P15_27806; ({ const Value t49174[] = {Value((-0.1)), Value(3.3), add(w_27814, Value(0.2)), Value(1.4), ({ const Value t49175[] = {q22_27817}; call(mat5_27808, undefined, t49175, uint32_t(1)); })}; invoke(t49173, NM(488), SITE(31056), t49174, uint32_t(5)); }); });
(void)({ double t49176 = (num(w_27814) / 2.0); f3078(name_27821, t49176, 3.62, 0.8, q22_27817, (num(w_27814) * 0.92), P15_27806, K2_27805, L5_27813); });
}
} else {
if (less(u_27815, Value(0.86), 0)) {
{
double H7_27851 = 3.4;
(void)({ const Value t49177 = P15_27806; ({ const Value t49178[] = {Value(0.0), Value(0.1), w_27814, Value(H7_27851), ({ const Value t49179[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27808, undefined, t49179, uint32_t(1)); })}; invoke(t49177, NM(488), SITE(31057), t49178, uint32_t(5)); }); });
(void)({ double t49180 = (num(w_27814) * 0.1); f3079(t49180, (num(w_27814) * 0.34), 2.3, 0.0, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
(void)({ double t49181 = (num(w_27814) * 0.56); f3079(t49181, (num(w_27814) * 0.34), 2.3, 1.0, P15_27806, K2_27805, L5_27813, r4_27807, big4_27819, mat5_27808, q22_27817, i_27809); });
(void)({ const Value t49182 = P15_27806; ({ const Value t49183[] = {Value((-0.2)), Value(H7_27851), add(w_27814, Value(0.4)), Value(0.3), ({ const Value t49184[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27808, undefined, t49184, uint32_t(1)); })}; invoke(t49182, NM(488), SITE(31058), t49183, uint32_t(5)); }); });
(void)({ const Value t49185 = P15_27806; ({ const Value t49186[] = {({ const Value t49187 = global(NM(122), SITE(31059)); ({ const Value t49188[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3086, "", 2, {w_27814, Value(H7_27851)}, 2))}; invoke(t49187, NM(123), SITE(31060), t49188, uint32_t(2)); }); }), ({ const Value t49189[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27808, undefined, t49189, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27806, NM(302), SITE(31061))))))}; invoke(t49185, NM(210), SITE(31062), t49186, uint32_t(3)); }); });
if (big4_27819) {
(void)({ const Value t49190 = P15_27806; ({ const Value t49191[] = {({ const Value t49192 = global(NM(122), SITE(31063)); ({ const Value t49193[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3087, "", 2, {w_27814, Value(H7_27851)}, 2))}; invoke(t49192, NM(123), SITE(31064), t49193, uint32_t(2)); }); }), ({ const Value t49194 = K2_27805; ({ const Value t49195[] = {({ const Value t49196 = L5_27813; ({ const Value t49197[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t49196, NM(193), SITE(31065), t49197, uint32_t(1)); }); }), Value(0.7)}; invoke(t49194, NM(479), SITE(31066), t49195, uint32_t(2)); }); }), Value(0.8)}; invoke(t49190, NM(210), SITE(31067), t49191, uint32_t(3)); }); });
}
{ double e_27856 = 0.0;
for (; (e_27856 < 3.0); (e_27856 = (e_27856 + 1.0))) {
(void)({ const Value t49199 = P15_27806; ({ const Value t49200[] = {Value(({ double t49201 = (num(w_27814) * 0.08); (t49201 + (e_27856 * 1.3)); })), Value((H7_27851 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27856))), ({ const Value t49202[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27808, undefined, t49202, uint32_t(1)); })}; invoke(t49199, NM(488), SITE(31068), t49200, uint32_t(5)); }); });
} }
(void)({ const Value t49203 = P15_27806; ({ const Value t49204[] = {Value((num(w_27814) * 0.2)), Value(2.7), Value((num(w_27814) * 0.6)), Value(0.6), ({ const Value t49205[] = {pale2_27818}; call(mat5_27808, undefined, t49205, uint32_t(1)); })}; invoke(t49203, NM(488), SITE(31069), t49204, uint32_t(5)); }); });
(void)({ double t49206 = (num(w_27814) / 2.0); f3078(name_27821, t49206, 2.84, 0.42, pale2_27818, (num(w_27814) * 0.56), P15_27806, K2_27805, L5_27813); });
}
} else {
{
(void)({ Value t49211 = (less(({ const Value t49207[] = {Value(7.0)}; call(r4_27807, undefined, t49207, uint32_t(1)); }), Value(0.5), 0) ? TX(2178) : TX(2177)); Value t49212 = add(X_27811, Value((num(w_27814) / 2.0))); double t49213 = (7.0 + (2.4 * num(({ const Value t49208[] = {Value(8.0)}; call(r4_27807, undefined, t49208, uint32_t(1)); })))); Value t49214 = ({ 0.0; undefined; }); f3001(K2_27805, t49211, t49212, Value(60.4), Value(t49213), i_27809, mat5_27808, t49214, ({ const Value t49209 = P15_27806; ({ const Value t49210[] = {Value(0.0)}; invoke(t49209, NM(485), SITE(31070), t49210, uint32_t(1)); }); })); });
(void)({ const Value t49215[] = {K2_27805, ({ const Value t49216[] = {K2_27805, i_27809, Value((-2.0))}; call(G.day10_3104, undefined, t49216, uint32_t(3)); }), Value(function(w3088, "", 0, {K2_27805, X_27811, i_27809}, 2))}; call(G.show_3106, undefined, t49215, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3076(const Call& c) { (void)c;  return Value(f3076(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// path4 101318
Value f3101(double a0_27945, double a1_27946, double v0_27947, double v1_27948, Value c2_27899, Value l1_27928, Value r12_27929, Value l2_27930, Value r22_27931, Value ya_27932, Value yb_27933, Value yc_27934, Value yd_27935) { 
(void)({ const Value t49425 = c2_27899; invoke(t49425, NM(119), SITE(31205), nullptr, uint32_t(0)); });
(void)({ const Value t49426 = c2_27899; ({ Arr* t49427 = array(1); spread(t49427, f3100(a0_27945, v0_27947, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49427r = invoke(t49426, NM(326), SITE(31206), t49427->a, uint32_t(t49427->n)); keep(t49427); t49427r; }); });
(void)({ const Value t49428 = c2_27899; ({ Arr* t49429 = array(1); spread(t49429, f3100(a1_27946, v0_27947, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49429r = invoke(t49428, NM(276), SITE(31207), t49429->a, uint32_t(t49429->n)); keep(t49429); t49429r; }); });
(void)({ const Value t49430 = c2_27899; ({ Arr* t49431 = array(1); spread(t49431, f3100(a1_27946, v1_27948, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49431r = invoke(t49430, NM(276), SITE(31208), t49431->a, uint32_t(t49431->n)); keep(t49431); t49431r; }); });
(void)({ const Value t49432 = c2_27899; ({ Arr* t49433 = array(1); spread(t49433, f3100(a0_27945, v1_27948, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)); const Value t49433r = invoke(t49432, NM(276), SITE(31209), t49433->a, uint32_t(t49433->n)); keep(t49433); t49433r; }); });
(void)({ const Value t49434 = c2_27899; invoke(t49434, NM(277), SITE(31210), nullptr, uint32_t(0)); });
return undefined;
}
// function 104259
Value w3221(const Call& c) { (void)c;   const Value c2_29025 = c.fn->held_()[0]; const Value PX_29029 = c.fn->held_()[1]; const double z_29034 = num(c.fn->held_()[2]); const double m3_29035 = num(c.fn->held_()[3]); const Value PY_29030 = c.fn->held_()[4]; const Value world_29028 = c.fn->held_()[5];  Value X_29074 = c[0]; Value i_29075 = c[1]; 
return ({ const Value t51960 = c2_29025; const Value t51961 = element(t51960, (truthy(i_29075) ? TX(257) : TX(258))); ({ const Value t51962[] = {({ const Value t51963[] = {X_29074, Value(z_29034)}; call(PX_29029, undefined, t51963, uint32_t(2)); }), Value((f3219(X_29074, PY_29030, world_29028, z_29034, m3_29035) + (0.35 * m3_29035)))}; call(t51961, t51960, t51962, uint32_t(2)); }); });
}
// lit8 105606
Value f3243(Value v_29254, Value mixc18_29223, Value tone3_29225, Value z_29214, Value L5_29224) { 
return ({ const Value t52224[] = {({ const Value t52225[] = {z_29214, ({ const Value t52226 = L5_29224; ({ const Value t52227[] = {v_29254}; invoke(t52226, NM(193), SITE(32780), t52227, uint32_t(1)); }); })}; call(tone3_29225, undefined, t52225, uint32_t(2)); }), get(L5_29224, NM(104), SITE(32781)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29224, NM(502), SITE(32782)))))))}; call(mixc18_29223, undefined, t52224, uint32_t(3)); });
}
// stream3 112131
Value f3344(Value K2_30197) { Globals& G = *now_; 
const Value t54147 = K2_30197; needObject(t54147); Value c2_30198 = get(t54147, NM(186), SITE(33865)); Value css12_30199 = get(t54147, NM(479), SITE(33866)); Value mixc18_30200 = get(t54147, NM(480), SITE(33867)); Value L5_30201 = get(t54147, NM(207), SITE(33868)); Value PX_30202 = get(t54147, NM(523), SITE(33869)); Value PY_30203 = get(t54147, NM(524), SITE(33870)); Value world_30204 = get(t54147, NM(515), SITE(33871)); Value box11_30205 = get(t54147, NM(488), SITE(33872)); Value right3_30206 = get(t54147, NM(526), SITE(33873)); Value f3_30207 = get(t54147, NM(116), SITE(33874)); Value dz_30208 = get(t54147, NM(517), SITE(33875)); double st6_30209 = 8.0; double z1_30210 = 82.0; double z0_30211 = 57.0; double m3_30212 = (num(f3_30207) / num(add(Value(z1_30210), dz_30208))); double a2_30213 = (std::floor((({ Value t54150 = get(K2_30197, NM(103), SITE(33876)); (num(t54150) - (({ Value t54149 = ({ const Value t54148[] = {get(K2_30197, NM(103), SITE(33877)), Value(z1_30210)}; call(PX_30202, undefined, t54148, uint32_t(2)); }); (num(t54149) - num(get(box11_30205, NM(7), SITE(33878)))); }) / m3_30212)); }) / st6_30209)) - 2.0); double b_30214 = (std::ceil((num(({ Value t54152 = get(K2_30197, NM(103), SITE(33879)); add(t54152, Value(((num(right3_30206) - num(({ const Value t54151[] = {get(K2_30197, NM(103), SITE(33880)), Value(z1_30210)}; call(PX_30202, undefined, t54151, uint32_t(2)); }))) / m3_30212))); })) / st6_30209)) + 2.0); Value sky3_30216 = (truthy(get(L5_30201, NM(544), SITE(33884))) ? ({ const Value t54153[] = {get(L5_30201, NM(506), SITE(33881)), get(L5_30201, NM(13), SITE(33882)), Value(0.3)}; call(mixc18_30200, undefined, t54153, uint32_t(3)); }) : get(L5_30201, NM(506), SITE(33883)));
Box* l_30217 = box(Value(array()));

{ double i_30224 = a2_30213;
for (; (i_30224 <= b_30214); (i_30224 = (i_30224 + 1.0))) {
{
double X_30225 = (i_30224 * st6_30209);
if (f3345(X_30225, K2_30197)) {
(void)({ const Value t54155 = l_30217->v; ({ const Value t54156[] = {Value(X_30225)}; invoke(t54155, NM(2), SITE(33885), t54156, uint32_t(1)); }); });
} else {
(void)f3346(l_30217, c2_30198, PX_30202, z1_30210, PY_30203, K2_30197, z0_30211, css12_30199, mixc18_30200, L5_30201, sky3_30216);
}
}
} }
(void)f3346(l_30217, c2_30198, PX_30202, z1_30210, PY_30203, K2_30197, z0_30211, css12_30199, mixc18_30200, L5_30201, sky3_30216);
if (less(get(L5_30201, NM(65), SITE(33886)), Value(0.9), 1)) {
return undefined;
}
{ double e_30226 = 0.0;
for (; (e_30226 < 3.0); (e_30226 = (e_30226 + 1.0))) {
{
double z_30227 = (77.0 - (e_30226 * 7.0)); double m22_30228 = (num(f3_30207) / num(add(Value(z_30227), dz_30208)));
(void)({ const Value t54158 = c2_30198; invoke(t54158, NM(119), SITE(33887), nullptr, uint32_t(0)); });
{ double i_30229 = std::floor(((a2_30213 * st6_30209) / 11.0));
for (; (i_30229 <= ((b_30214 * st6_30209) / 11.0)); (i_30229 = (i_30229 + 1.0))) {
{
double X_30230 = (num(({ double t54161 = i_30229; add(Value(t54161), ({ const Value t54160[] = {get(world_30204, NM(516), SITE(33888)), Value((1690.0 + e_30226)), Value(i_30229)}; call(G.hash_268, undefined, t54160, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t54162[] = {get(world_30204, NM(516), SITE(33889)), Value((1693.0 + e_30226)), Value(i_30229)}; call(G.hash_268, undefined, t54162, uint32_t(3)); }), Value(0.55), 1) || !f3345(X_30230, K2_30197))) {
continue;
}
Value x_30231 = ({ const Value t54163[] = {Value(X_30230), Value(z_30227)}; call(PX_30202, undefined, t54163, uint32_t(2)); }); Value y_30232 = ({ const Value t54164[] = {({ const Value t54165[] = {K2_30197, Value(X_30230)}; call(G.levOf_3537, undefined, t54165, uint32_t(2)); }), Value(z_30227)}; call(PY_30203, undefined, t54164, uint32_t(2)); }); double w_30233 = ((2.0 + (3.4 * num(({ const Value t54166[] = {get(world_30204, NM(516), SITE(33890)), Value(1696.0), Value(i_30229), Value(e_30226)}; call(G.hash_268, undefined, t54166, uint32_t(4)); })))) * m22_30228);
(void)({ const Value t54167 = c2_30198; ({ const Value t54168[] = {add(x_30231, Value(w_30233)), y_30232}; invoke(t54167, NM(326), SITE(33891), t54168, uint32_t(2)); }); });
(void)({ const Value t54169 = c2_30198; ({ const Value t54170[] = {add(x_30231, Value((1.4 * std::sin(({ double t54171 = (num(get(K2_30197, NM(507), SITE(33892))) * 0.4); (t54171 + i_30229); }))))), y_30232, Value(w_30233), Value(Jmax(0.8, (w_30233 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54169, NM(324), SITE(33893), t54170, uint32_t(7)); }); });
}
} }
(void)({ const Value t54176 = ({ const Value t54172[] = {({ const Value t54173[] = {({ const Value t54174 = L5_30201; ({ const Value t54175[] = {((e_30226 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t54174, NM(193), SITE(33894), t54175, uint32_t(1)); }); }), get(L5_30201, NM(104), SITE(33895)), Value(0.15)}; call(mixc18_30200, undefined, t54173, uint32_t(3)); }), Value(0.42)}; call(css12_30199, undefined, t54172, uint32_t(2)); }); set(c2_30198, NM(27), t54176, SITE(33896)); t54176; });
(void)({ const Value t54177 = c2_30198; invoke(t54177, NM(204), SITE(33897), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stepLocks 115433
Value f3394(Value w_30689, Value dt_30690, Value me_30691, Value cars6_30692) { Globals& G = *now_; if (missing(cars6_30692)) cars6_30692 = Value(array()); 
Box* A3_30693 = box(({ const Value t55415 = G.all3_3618; ({ const Value t55416[] = {w_30689}; invoke(t55415, NM(75), SITE(34476), t55416, uint32_t(1)); }); }));
if (!truthy(A3_30693->v)) {
(void)({ const Value t55417 = G.all3_3618; ({ const Value t55418[] = {w_30689, (A3_30693->v = made(SHAPE(544), {construct(global(NM(653), SITE(34477)), nullptr, uint32_t(0)), get(me_30691, NM(103), SITE(34478)), get(me_30691, NM(296), SITE(34479)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55417, NM(76), SITE(34480), t55418, uint32_t(2)); }); });
}
bool jump_30694 = ({ double t55420 = std::fabs(({ Value t55419 = get(me_30691, NM(103), SITE(34481)); (num(t55419) - num(get(A3_30693->v, NM(103), SITE(34482)))); })); (t55420 > (30.0 + (std::fabs(num(get(me_30691, NM(296), SITE(34483)))) * 0.6))); });
if (less(dt_30690, Value(0.0), 1)) {
(void)({ Value t55425 = A3_30693->v; ({ const Value t55424 = (jump_30694 ? Value(0.0) : ({ const Value t55421[] = {get(A3_30693->v, NM(60), SITE(34484)), ({ const Value t55422[] = {Value((({ Value t55423 = get(me_30691, NM(296), SITE(34485)); (num(t55423) - num(get(A3_30693->v, NM(296), SITE(34486)))); }) / num(dt_30690))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55422, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30690) * 12.0)))}; call(G.mix3_265, undefined, t55421, uint32_t(3)); })); set(t55425, NM(60), t55424, SITE(34487)); t55424; }); });
}
(void)({ Value t55427 = A3_30693->v; ({ const Value t55426 = get(me_30691, NM(103), SITE(34488)); set(t55427, NM(103), t55426, SITE(34489)); t55426; }); });
(void)({ Value t55429 = A3_30693->v; ({ const Value t55428 = get(me_30691, NM(296), SITE(34490)); set(t55429, NM(296), t55428, SITE(34491)); t55428; }); });
(void)({ const Value t55430 = A3_30693->v; const Value t55432 = get(t55430, NM(174), SITE(34492)); const Value t55433 = add(t55432, dt_30690); set(t55430, NM(174), t55433, SITE(34493)); t55433; });
if (less(get(me_30691, NM(296), SITE(34494)), Value(0.25), 1)) {
(void)({ const double t55434 = 1.0; set(A3_30693->v, NM(370), Value(t55434), SITE(34495)); t55434; });
} else {
if (less(get(me_30691, NM(296), SITE(34496)), Value((-0.25)), 0)) {
(void)({ const double t55435 = (-1.0); set(A3_30693->v, NM(370), Value(t55435), SITE(34497)); t55435; });
}
}
Value near14_30695 = ({ const Value t55436[] = {w_30689, Value((num(get(me_30691, NM(103), SITE(34498))) - 1300.0)), add(get(me_30691, NM(103), SITE(34499)), Value(1300.0))}; call(G.locksNear_3614, undefined, t55436, uint32_t(3)); }); Value shut3_30696 = Value(array());
for (Walk t55437(({ const Value t55438 = get(A3_30693->v, NM(863), SITE(34500)); invoke(t55438, NM(112), SITE(34501), nullptr, uint32_t(0)); })); t55437.next();) { Value id_30697 = t55437.now();
if (!truthy(({ const Value t55439 = near14_30695; ({ const Value t55440[] = {Value(function(w3395, "", 1, {id_30697}, 2))}; invoke(t55439, NM(73), SITE(34502), t55440, uint32_t(1)); }); }))) {
(void)({ const Value t55441 = get(A3_30693->v, NM(863), SITE(34503)); ({ const Value t55442[] = {id_30697}; invoke(t55441, NM(115), SITE(34504), t55442, uint32_t(1)); }); });
}
}
for (Walk t55443(near14_30695); t55443.next();) { Value q2_30699 = t55443.now();
{
Box* S44_30700 = box(({ const Value t55444 = get(A3_30693->v, NM(863), SITE(34505)); ({ const Value t55445[] = {get(q2_30699, NM(80), SITE(34506))}; invoke(t55444, NM(75), SITE(34507), t55445, uint32_t(1)); }); })); bool settle5_30701 = jump_30694;
if (!truthy(S44_30700->v)) {
{
(void)({ const Value t55446 = get(A3_30693->v, NM(863), SITE(34508)); ({ const Value t55447[] = {get(q2_30699, NM(80), SITE(34509)), (S44_30700->v = ({ const Value t55448[] = {q2_30699}; call(G.fresh2_3619, undefined, t55448, uint32_t(1)); }))}; invoke(t55446, NM(76), SITE(34510), t55447, uint32_t(2)); }); });
(void)(settle5_30701 = true);
}
}
Value n3_30702 = lengthOf(get(q2_30699, NM(1718), SITE(34511)), SITE(34512)); Value eager_30703 = ({ const Value t55450 = ({ const Value t55449[] = {n3_30702}; construct(global(NM(205), SITE(34513)), t55449, uint32_t(1)); }); ({ const Value t55451[] = {Value(99.0)}; invoke(t55450, NM(204), SITE(34514), t55451, uint32_t(1)); }); }); Value mine7_30704 = ({ const Value t55452[] = {n3_30702}; construct(global(NM(77), SITE(34515)), t55452, uint32_t(1)); }); Value held6_30705 = ({ const Value t55453[] = {n3_30702}; construct(global(NM(77), SITE(34516)), t55453, uint32_t(1)); }); Value asks_30706 = Value(array()); Value under13_30707 = ({ const Value t55454 = global(NM(122), SITE(34517)); ({ const Value t55455[] = {made(SHAPE(6), {n3_30702}), Value(function(w3396, "", 0, {}, 2))}; invoke(t55454, NM(123), SITE(34518), t55455, uint32_t(2)); }); });

if ((({ Value t55456 = get(me_30691, NM(103), SITE(34519)); less(t55456, Value((num(get(q2_30699, NM(60), SITE(34520))) - 600.0)), 1); }) && ({ Value t55457 = get(me_30691, NM(103), SITE(34521)); less(t55457, add(get(q2_30699, NM(129), SITE(34522)), Value(600.0)), 0); }))) {
(void)({ Value t55458 = get(me_30691, NM(103), SITE(34523)); Value t55459 = get(me_30691, NM(296), SITE(34524)); f3399(t55458, t55459, get(me_30691, NM(85), SITE(34525)), true, undefined, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
Value there2_30710 = ({ const Value t55460 = cars6_30692; ({ const Value t55461[] = {Value(function(w3400, "", 1, {q2_30699}, 2))}; invoke(t55460, NM(70), SITE(34526), t55461, uint32_t(1)); }); });
for (Walk t55462(there2_30710); t55462.next();) { Value o_30753 = t55462.now();
{
if (less(get(o_30753, NM(1245), SITE(34527)), Value(0.3), 0)) {
{ double k_30754 = 0.0;
for (; less(Value(k_30754), n3_30702, 0); (k_30754 = (k_30754 + 1.0))) {
{
double x_30755 = ({ double t55467 = ({ double t55466 = ({ Value t55465 = ({ Value t55464 = get(q2_30699, NM(1718), SITE(34528)); element(t55464, k_30754); }); (num(t55465) - num(get(o_30753, NM(103), SITE(34529)))); }); (t55466 * num(get(o_30753, NM(370), SITE(34530)))); }); (t55467 - (num(get(o_30753, NM(85), SITE(34531))) / 2.0)); });
if ((((x_30755 > 0.0) && (x_30755 < 140.0)) && less(({ Value t55468 = get(S44_30700->v, NM(171), SITE(34532)); element(t55468, k_30754); }), Value(0.5), 0))) {
(void)({ const double t55469 = Jmin(num(get(o_30753, NM(296), SITE(34533))), std::sqrt((3.0 * Jmax(0.0, (x_30755 - 8.0))))); set(o_30753, NM(296), Value(t55469), SITE(34534)); t55469; });
}
}
} }
}
(void)({ Value t55471 = get(o_30753, NM(103), SITE(34535)); double t55472 = ({ Value t55470 = get(o_30753, NM(296), SITE(34536)); (num(t55470) * num(get(o_30753, NM(370), SITE(34537)))); }); f3399(t55471, Value(t55472), get(o_30753, NM(85), SITE(34538)), false, o_30753, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
}
Box* tail4_30711 = box(Value(0.0));
if (less(get(me_30691, NM(296), SITE(34539)), Value((-0.3)), 0)) {
for (Walk t55473(({ const Value t55476 = ({ const Value t55474 = there2_30710; ({ const Value t55475[] = {Value(function(w3401, "", 1, {me_30691}, 2))}; invoke(t55474, NM(70), SITE(34540), t55475, uint32_t(1)); }); }); ({ const Value t55477[] = {Value(function(w3402, "", 2, {}, 2))}; invoke(t55476, NM(78), SITE(34541), t55477, uint32_t(1)); }); })); t55473.next();) { Value o_30759 = t55473.now();
{
double x_30760 = ({ Value t55478 = get(me_30691, NM(103), SITE(34542)); (num(t55478) - num(get(o_30759, NM(103), SITE(34543)))); });
if (({ double t55480 = (x_30760 - (num(get(o_30759, NM(85), SITE(34544))) / 2.0)); less(Value(t55480), add(({ const Value t55479 = tail4_30711->v; truthy(t55479) ? t55479 : Value((num(get(me_30691, NM(85), SITE(34545))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30711->v = Value(({ Value t55481 = tail4_30711->v; Jmax(num(t55481), (x_30760 + (num(get(o_30759, NM(85), SITE(34546))) / 2.0))); })));
}
}
}
if (truthy(tail4_30711->v)) {
(void)({ Value t55485 = ({ Value t55483 = get(me_30691, NM(103), SITE(34547)); add(t55483, Value((({ double t55482 = (num(get(me_30691, NM(85), SITE(34548))) / 2.0); (t55482 - num(tail4_30711->v)); }) / 2.0))); }); Value t55486 = get(me_30691, NM(296), SITE(34549)); f3399(t55485, t55486, ({ Value t55484 = tail4_30711->v; add(t55484, Value((num(get(me_30691, NM(85), SITE(34550))) / 2.0))); }), true, undefined, A3_30693, n3_30702, q2_30699, S44_30700, held6_30705, eager_30703, mine7_30704, under13_30707, asks_30706); });
}
double u_30712 = std::fabs(num(get(me_30691, NM(296), SITE(34551)))); bool close3_30713 = (({ Value t55487 = get(me_30691, NM(103), SITE(34552)); less(t55487, Value(((num(get(q2_30699, NM(60), SITE(34553))) - 60.0) - (u_30712 * 7.0))), 1); }) && ({ Value t55488 = get(me_30691, NM(103), SITE(34554)); less(t55488, add(add(get(q2_30699, NM(129), SITE(34555)), Value(60.0)), Value((u_30712 * 7.0))), 0); })); bool idle5_30714 = (((u_30712 < 0.7) && ({ Value t55489 = get(me_30691, NM(103), SITE(34556)); less(t55489, get(q2_30699, NM(60), SITE(34557)), 1); })) && ({ Value t55490 = get(me_30691, NM(103), SITE(34558)); less(t55490, get(q2_30699, NM(129), SITE(34559)), 0); })); Value open11_30716 = ({ const Value t55491[] = {n3_30702}; construct(global(NM(77), SITE(34560)), t55491, uint32_t(1)); });
double given3_30717 = 0.0;
{ double k_30763 = 0.0;
for (; less(Value(k_30763), n3_30702, 0); (k_30763 = (k_30763 + 1.0))) {
{
Value g_30764 = ({ Value t55493 = get(S44_30700->v, NM(1720), SITE(34561)); element(t55493, k_30763); });
for (Walk t55494(g_30764); t55494.next();) { Value o_30765 = t55494.now();
{
double x_30766 = ({ double t55497 = ({ Value t55496 = ({ Value t55495 = get(q2_30699, NM(1718), SITE(34562)); element(t55495, k_30763); }); (num(t55496) - num(get(o_30765, NM(103), SITE(34563)))); }); (t55497 * num(get(o_30765, NM(370), SITE(34564)))); });
if ((((x_30766 < (((-num(get(o_30765, NM(85), SITE(34565)))) / 2.0) - 2.0)) || !truthy(({ const Value t55498 = there2_30710; ({ const Value t55499[] = {o_30765}; invoke(t55498, NM(443), SITE(34566), t55499, uint32_t(1)); }); }))) || (less(get(o_30765, NM(296), SITE(34567)), Value(0.2), 0) && (x_30766 > 26.0)))) {
(void)({ const Value t55500 = g_30764; ({ const Value t55501[] = {o_30765}; invoke(t55500, NM(115), SITE(34568), t55501, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30764, NM(111), SITE(34569)))) {
(given3_30717 = (given3_30717 + 1.0));
}
if (truthy(({ const Value t55504 = ({ const Value t55503 = ({ const Value t55502 = element(mine7_30704, k_30763); !truthy(t55502) ? t55502 : Value(less(element(eager_30703, k_30763), Value(98.0), 0)); }); truthy(t55503) ? t55503 : element(held6_30705, k_30763); }); truthy(t55504) ? t55504 : get(g_30764, NM(111), SITE(34570)); }))) {
(void)({ const double t55505 = 1.0; put(open11_30716, Value(k_30763), Value(t55505)); t55505; });
} else {
if ((less(({ Value t55506 = get(S44_30700->v, NM(171), SITE(34571)); element(t55506, k_30763); }), Value(0.0), 1) || less(({ Value t55507 = get(S44_30700->v, NM(296), SITE(34572)); element(t55507, k_30763); }), Value(0.0), 1))) {
(void)({ const double t55508 = 2.0; put(open11_30716, Value(k_30763), Value(t55508)); t55508; });
}
}
}
} }
Value W9_30718 = get(S44_30700->v, NM(1721), SITE(34573)); Value now5_30719 = get(A3_30693->v, NM(174), SITE(34574));
for (Walk t55509(({ const Value t55510 = W9_30718; invoke(t55510, NM(112), SITE(34575), nullptr, uint32_t(0)); })); t55509.next();) { Value o_30768 = t55509.now();
if (!truthy(({ const Value t55511 = there2_30710; ({ const Value t55512[] = {o_30768}; invoke(t55511, NM(443), SITE(34576), t55512, uint32_t(1)); }); }))) {
(void)({ const Value t55513 = W9_30718; ({ const Value t55514[] = {o_30768}; invoke(t55513, NM(115), SITE(34577), t55514, uint32_t(1)); }); });
}
}
(void)({ const Value t55515 = asks_30706; ({ const Value t55516[] = {Value(function(w3405, "", 2, {W9_30718, now5_30719}, 2))}; invoke(t55515, NM(78), SITE(34578), t55516, uint32_t(1)); }); });
bool refused_30721 = false; double long4_30722 = (truthy(lengthOf(asks_30706, SITE(34579))) ? f3404(element(element(asks_30706, 0.0), 2.0), W9_30718, now5_30719) : 0.0); Value whose2_30723 = ({ Value t55518; t55518 = ({ const Value t55519 = element(asks_30706, 0.0); if (t55519.none()) goto L55517; element(t55519, 1.0); }); L55517: t55518; });
for (Walk t55520(asks_30706); t55520.next();) { const Value t55521 = listOf(t55520.now()); Value t_30771 = element(t55521, 0.0); Value k_30772 = element(t55521, 1.0); Value o_30773 = element(t55521, 2.0);
{
Value g_30774 = element(get(S44_30700->v, NM(1720), SITE(34580)), k_30772);
if (!truthy(({ const Value t55522 = g_30774; ({ const Value t55523[] = {o_30773}; invoke(t55522, NM(84), SITE(34581), t55523, uint32_t(1)); }); }))) {
{
double left_30775 = 0.0; bool full_30776 = false;
{ double j_30779 = 0.0;
for (; less(Value(j_30779), n3_30702, 0); (j_30779 = (j_30779 + 1.0))) {
if (((!equal(Value(j_30779), k_30772) && !truthy(element(open11_30716, j_30779))) && !(close3_30713 && f3403(Value(j_30779), q2_30699, me_30691, A3_30693, idle5_30714, tail4_30711, u_30712)))) {
(left_30775 = (left_30775 + 1.0));
}
} }
for (Walk t55525(there2_30710); t55525.next();) { Value r4_30780 = t55525.now();
if (((!equal(r4_30780, o_30773) && ({ Value t55526 = get(r4_30780, NM(370), SITE(34582)); equal(t55526, get(o_30773, NM(370), SITE(34583))); })) && less(get(r4_30780, NM(296), SITE(34584)), Value(3.0), 0))) {
{
double x_30781 = ({ double t55529 = ({ double t55528 = ({ Value t55527 = get(r4_30780, NM(103), SITE(34585)); (num(t55527) - num(element(get(q2_30699, NM(1718), SITE(34586)), k_30772))); }); (t55528 * num(get(o_30773, NM(370), SITE(34587)))); }); (t55529 - (num(get(r4_30780, NM(85), SITE(34588))) / 2.0)); });
if (((x_30781 > ((-num(get(r4_30780, NM(85), SITE(34589)))) - 1.0)) && less(Value(x_30781), add(get(o_30773, NM(85), SITE(34590)), Value(5.0)), 0))) {
(void)(full_30776 = true);
}
}
}
}
if (((({ Value t55530 = get(o_30773, NM(370), SITE(34591)); equal(t55530, get(A3_30693->v, NM(370), SITE(34592))); }) && (u_30712 > 0.5)) && (u_30712 < 3.0))) {
{
double x_30782 = ({ double t55533 = ({ double t55532 = ({ Value t55531 = get(me_30691, NM(103), SITE(34593)); (num(t55531) - num(element(get(q2_30699, NM(1718), SITE(34594)), k_30772))); }); (t55532 * num(get(o_30773, NM(370), SITE(34595)))); }); (t55533 - (num(get(me_30691, NM(85), SITE(34596))) / 2.0)); });
if (((x_30782 > ((-num(get(me_30691, NM(85), SITE(34597)))) - 1.0)) && less(Value(x_30782), add(get(o_30773, NM(85), SITE(34598)), Value(5.0)), 0))) {
(void)(full_30776 = true);
}
}
}
double most2_30777 = (less(n3_30702, Value(4.0), 0) ? 1.0 : ({ double t55534 = ((close3_30713 && (u_30712 > 3.0)) ? 1.0 : (close3_30713 ? 2.0 : (num(n3_30702) - 2.0))); (t55534 + (((f3404(o_30773, W9_30718, now5_30719) > 8.0) && (left_30775 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30778 = ({ const Value t55540 = ({ const Value t55539 = ({ const bool t55536 = (!full_30776 && (left_30775 > 0.0)); !t55536 ? Value(t55536) : ({ const Value t55535 = get(g_30774, NM(111), SITE(34599)); truthy(t55535) ? t55535 : Value((given3_30717 < most2_30777)); }); }); !truthy(t55539) ? t55539 : Value(((((long4_30722 < 8.0) || equal(k_30772, whose2_30723)) || (f3404(o_30773, W9_30718, now5_30719) > 7.0)) || (({ double t55538 = ({ Value t55537 = element(get(q2_30699, NM(1718), SITE(34600)), k_30772); (num(t55537) - num(get(o_30773, NM(103), SITE(34601)))); }); (t55538 * num(get(o_30773, NM(370), SITE(34602)))); }) < 0.0))); }); !truthy(t55540) ? t55540 : Value(!((((close3_30713 && f3403(k_30772, q2_30699, me_30691, A3_30693, idle5_30714, tail4_30711, u_30712)) && !truthy(element(mine7_30704, k_30772))) && equal(element(get(S44_30700->v, NM(171), SITE(34603)), k_30772), Value(0.0))) && (u_30712 > 8.0))); });
if ((!truthy(ok2_30778) && !(less(get(S44_30700->v, NM(859), SITE(34604)), Value(40.0), 1) && !full_30776))) {
{
(void)(refused_30721 = true);
if ((less(get(o_30773, NM(296), SITE(34605)), Value(1.0), 0) && !truthy(({ const Value t55541 = W9_30718; ({ const Value t55542[] = {o_30773}; invoke(t55541, NM(84), SITE(34606), t55542, uint32_t(1)); }); })))) {
(void)({ const Value t55543 = W9_30718; ({ const Value t55544[] = {o_30773, now5_30719}; invoke(t55543, NM(76), SITE(34607), t55544, uint32_t(2)); }); });
}
(void)f3397(k_30772, get(o_30773, NM(370), SITE(34608)), g_30774, shut3_30696, q2_30699, S44_30700, under13_30707);
continue;
}
}
if (truthy(({ const Value t55546 = ({ const bool t55545 = !truthy(ok2_30778); !t55545 ? Value(t55545) : get(q2_30699, NM(271), SITE(34609)); }); !truthy(t55546) ? t55546 : Value(!truthy(left_30775)); }))) {
({ const Value t55547 = S44_30700->v; const Value t55549 = get(t55547, NM(1722), SITE(34610)); const double t55550 = (num(t55549) + 1.0); set(t55547, NM(1722), Value(t55550), SITE(34611)); t55550; });
}
if (!truthy(get(g_30774, NM(111), SITE(34612)))) {
(given3_30717 = (given3_30717 + 1.0));
}
(void)({ const Value t55551 = g_30774; ({ const Value t55552[] = {o_30773}; invoke(t55551, NM(307), SITE(34613), t55552, uint32_t(1)); }); });
(void)({ const double t55553 = 1.0; put(open11_30716, k_30772, Value(t55553)); t55553; });
(void)({ const double t55554 = 0.0; set(S44_30700->v, NM(859), Value(t55554), SITE(34614)); t55554; });
(void)({ const Value t55555 = W9_30718; ({ const Value t55556[] = {o_30773}; invoke(t55555, NM(115), SITE(34615), t55556, uint32_t(1)); }); });
}
}
(void)({ const double t55557 = Jmin(num(element(eager_30703, k_30772)), Jmax(0.2, num(t_30771))); put(eager_30703, k_30772, Value(t55557)); t55557; });
}
}
(void)({ Value t55559 = S44_30700->v; ({ const Value t55558 = (refused_30721 ? add(get(S44_30700->v, NM(859), SITE(34616)), dt_30690) : Value(0.0)); set(t55559, NM(859), t55558, SITE(34617)); t55558; }); });
bool sealed_30724 = false;

{ double k_30787 = 0.0;
for (; less(Value(k_30787), n3_30702, 0); (k_30787 = (k_30787 + 1.0))) {
if ((!truthy(get(({ Value t55561 = get(S44_30700->v, NM(1720), SITE(34618)); element(t55561, k_30787); }), NM(111), SITE(34619))) || less(({ Value t55562 = get(S44_30700->v, NM(171), SITE(34620)); element(t55562, k_30787); }), Value(0.0), 1))) {
(void)({ Value t55564 = get(S44_30700->v, NM(527), SITE(34621)); ({ const double t55563 = 0.0; put(t55564, Value(k_30787), Value(t55563)); t55563; }); });
}
} }
{ Box* k_30788 = box(Value(0.0));
for (bool t55565 = false;; t55565 = true) { if (t55565) { k_30788 = box(k_30788->v); (k_30788->v = Value((num(k_30788->v) + 1.0)));
 } if (!less(k_30788->v, n3_30702, 0)) break;
if (truthy(({ const Value t55573 = ({ const Value t55568 = ({ const bool t55567 = ((f3406(k_30788->v, S44_30700) && !truthy(element(mine7_30704, k_30788->v))) && !truthy(element(held6_30705, k_30788->v))); !t55567 ? Value(t55567) : get(({ Value t55566 = get(S44_30700->v, NM(1720), SITE(34622)); element(t55566, k_30788->v); }), NM(111), SITE(34623)); }); !truthy(t55568) ? t55568 : Value((less(f3407(S44_30700), Value(1.0), 1) || !truthy(get(q2_30699, NM(271), SITE(34624))))); }); !truthy(t55573) ? t55573 : ({ const Value t55571 = ({ Arr* t55569 = array(1); spread(t55569, ({ Value t55570 = get(S44_30700->v, NM(1720), SITE(34625)); element(t55570, k_30788->v); })); Value{t55569}; }); ({ const Value t55572[] = {Value(function(w3409, "", 1, {q2_30699, Value(reinterpret_cast<uint64_t>(k_30788), 0)}, 2))}; invoke(t55571, NM(73), SITE(34626), t55572, uint32_t(1)); }); }); }))) {
(void)({ Value t55575 = get(S44_30700->v, NM(527), SITE(34627)); ({ const double t55574 = 1.0; put(t55575, k_30788->v, Value(t55574)); t55574; }); });
}
} }
bool few2_30727 = less(f3407(S44_30700), Value(2.0), 0);
if (truthy(({ const Value t55580 = ({ const Value t55577 = ({ const bool t55576 = few2_30727; !t55576 ? Value(t55576) : get(q2_30699, NM(271), SITE(34628)); }); !truthy(t55577) ? t55577 : Value(!settle5_30701); }); !truthy(t55580) ? t55580 : ({ const Value t55578 = mine7_30704; ({ const Value t55579[] = {Value(function(w3410, "", 2, {eager_30703, Value(reinterpret_cast<uint64_t>(S44_30700), 0)}, 2))}; invoke(t55578, NM(73), SITE(34629), t55579, uint32_t(1)); }); }); }))) {
{
{ Box* k_30792 = box(Value(0.0));
for (bool t55581 = false;; t55581 = true) { if (t55581) { k_30792 = box(k_30792->v); (k_30792->v = Value((num(k_30792->v) + 1.0)));
 } if (!less(k_30792->v, n3_30702, 0)) break;
if (truthy(({ const Value t55588 = ({ const bool t55583 = (!truthy(element(mine7_30704, k_30792->v)) && !truthy(element(held6_30705, k_30792->v))); !t55583 ? Value(t55583) : get(({ Value t55582 = get(S44_30700->v, NM(1720), SITE(34630)); element(t55582, k_30792->v); }), NM(111), SITE(34631)); }); !truthy(t55588) ? t55588 : Value(!truthy(({ const Value t55586 = ({ Arr* t55584 = array(1); spread(t55584, ({ Value t55585 = get(S44_30700->v, NM(1720), SITE(34632)); element(t55585, k_30792->v); })); Value{t55584}; }); ({ const Value t55587[] = {Value(function(w3411, "", 1, {q2_30699, Value(reinterpret_cast<uint64_t>(k_30792), 0)}, 2))}; invoke(t55586, NM(73), SITE(34633), t55587, uint32_t(1)); }); }))); }))) {
{
for (Walk t55589(({ Value t55590 = get(S44_30700->v, NM(1720), SITE(34634)); element(t55590, k_30792->v); })); t55589.next();) { Value o_30795 = t55589.now();
if (!truthy(({ const Value t55591 = W9_30718; ({ const Value t55592[] = {o_30795}; invoke(t55591, NM(84), SITE(34635), t55592, uint32_t(1)); }); }))) {
(void)({ const Value t55593 = W9_30718; ({ const Value t55594[] = {o_30795, now5_30719}; invoke(t55593, NM(76), SITE(34636), t55594, uint32_t(2)); }); });
}
}
(void)({ const Value t55596 = ({ Value t55595 = get(S44_30700->v, NM(1720), SITE(34637)); element(t55595, k_30792->v); }); invoke(t55596, NM(478), SITE(34638), nullptr, uint32_t(0)); });
(void)({ Value t55598 = get(S44_30700->v, NM(527), SITE(34639)); ({ const double t55597 = 0.0; put(t55598, k_30792->v, Value(t55597)); t55597; }); });
(void)({ const double t55599 = 2.0; put(open11_30716, k_30792->v, Value(t55599)); t55599; });
(void)f3397(k_30792->v, Value(1.0), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
(void)f3397(k_30792->v, Value((-1.0)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
}
}
} }
}
}
if (truthy(({ const Value t55601 = ({ const bool t55600 = few2_30727; !t55600 ? Value(t55600) : get(q2_30699, NM(271), SITE(34640)); }); !truthy(t55601) ? t55601 : Value(!settle5_30701); }))) {
{
{ double k_30796 = 0.0;
for (; less(Value(k_30796), n3_30702, 0); (k_30796 = (k_30796 + 1.0))) {
if ((((f3406(Value(k_30796), S44_30700) && equal(element(open11_30716, k_30796), Value(1.0))) && !truthy(element(held6_30705, k_30796))) && (!truthy(element(mine7_30704, k_30796)) || less(element(eager_30703, k_30796), Value(0.95), 1)))) {
{
(void)({ const double t55603 = 0.0; put(open11_30716, Value(k_30796), Value(t55603)); t55603; });
if (!truthy(element(mine7_30704, k_30796))) {
for (Walk t55604(({ Value t55605 = get(S44_30700->v, NM(1720), SITE(34641)); element(t55605, k_30796); })); t55604.next();) { Value o_30797 = t55604.now();
(void)({ double t55606 = k_30796; f3397(Value(t55606), get(o_30797, NM(370), SITE(34642)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707); });
}
}
}
}
} }
}
}
for (Walk t55607(asks_30706); t55607.next();) { const Value t55608 = listOf(t55607.now()); Value t_30798 = element(t55608, 0.0); Value k_30799 = element(t55608, 1.0); Value o_30800 = element(t55608, 2.0);
if (truthy(({ const Value t55613 = ({ const Value t55612 = ({ const Value t55611 = ({ const Value t55609 = element(get(S44_30700->v, NM(1720), SITE(34643)), k_30799); ({ const Value t55610[] = {o_30800}; invoke(t55609, NM(84), SITE(34644), t55610, uint32_t(1)); }); }); !truthy(t55611) ? t55611 : Value(less(element(get(S44_30700->v, NM(171), SITE(34645)), k_30799), Value(0.97), 0)); }); !truthy(t55612) ? t55612 : Value(!truthy(element(get(S44_30700->v, NM(527), SITE(34646)), k_30799))); }); !truthy(t55613) ? t55613 : Value(less(t_30798, Value((((1.0 - num(element(get(S44_30700->v, NM(171), SITE(34647)), k_30799))) * 1.1) + 0.35)), 0)); }))) {
(void)f3397(k_30799, get(o_30800, NM(370), SITE(34648)), undefined, shut3_30696, q2_30699, S44_30700, under13_30707);
}
}
{ double k_30801 = 0.0;
for (; less(Value(k_30801), n3_30702, 0); (k_30801 = (k_30801 + 1.0))) {
{
double want_30802 = (equal(element(open11_30716, k_30801), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30701) {
{
(void)({ Value t55616 = get(S44_30700->v, NM(171), SITE(34649)); ({ const double t55615 = want_30802; put(t55616, Value(k_30801), Value(t55615)); t55615; }); });
(void)({ Value t55618 = get(S44_30700->v, NM(296), SITE(34650)); ({ const double t55617 = 0.0; put(t55618, Value(k_30801), Value(t55617)); t55617; }); });
}
} else {
{
Value T6_30805 = (truthy(want_30802) ? ({ const Value t55619[] = {Value(((num(element(eager_30703, k_30801)) - 0.3) * 0.86)), Value((truthy(element(held6_30705, k_30801)) ? 0.7 : (less(element(eager_30703, k_30801), Value(1.3), 0) ? 0.8 : G.QUICK_3608))), Value(G.CALM4_3609)}; call(G.clamp4_264, undefined, t55619, uint32_t(3)); }) : (truthy(({ const bool t55621 = few2_30727; !t55621 ? Value(t55621) : get(q2_30699, NM(271), SITE(34651)); })) ? Value(0.85) : ({ const Value t55620[] = {Value((17.0 / Jmax(5.0, u_30712))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55620, uint32_t(3)); }))); double a2_30806 = (4.6 / (num(T6_30805) * num(T6_30805))); double d_30807 = (want_30802 - num(({ Value t55622 = get(S44_30700->v, NM(171), SITE(34652)); element(t55622, k_30801); }))); double to2_30808 = (Jsign(d_30807) * Jmin(std::sqrt(((2.0 * a2_30806) * std::fabs(d_30807))), (2.1 / num(T6_30805))));
(void)({ const Value t55623 = get(S44_30700->v, NM(296), SITE(34653)); const Value t55624 = Value(k_30801); const Value t55625 = element(t55623, t55624); const Value t55626 = add(t55625, ({ const Value t55627[] = {Value((to2_30808 - num(({ Value t55628 = get(S44_30700->v, NM(296), SITE(34654)); element(t55628, k_30801); })))), Value((((-a2_30806) * num(dt_30690)) * 1.6)), Value(((a2_30806 * num(dt_30690)) * 1.6))}; call(G.clamp4_264, undefined, t55627, uint32_t(3)); })); put(t55623, t55624, t55626); t55626; });
Value x_30809 = ({ Value t55631 = ({ Value t55629 = get(S44_30700->v, NM(171), SITE(34655)); element(t55629, k_30801); }); add(t55631, Value((num(({ Value t55630 = get(S44_30700->v, NM(296), SITE(34656)); element(t55630, k_30801); })) * num(dt_30690)))); });
if ((truthy(want_30802) ? less(x_30809, Value(0.996), 1) : less(x_30809, Value(0.004), 0))) {
{
(void)(x_30809 = Value(want_30802));
(void)({ Value t55633 = get(S44_30700->v, NM(296), SITE(34657)); ({ const double t55632 = 0.0; put(t55633, Value(k_30801), Value(t55632)); t55632; }); });
}
}
(void)({ Value t55636 = get(S44_30700->v, NM(171), SITE(34658)); double t55637 = k_30801; ({ const Value t55635 = ({ const Value t55634[] = {x_30809}; call(G.clamp4_264, undefined, t55634, uint32_t(1)); }); put(t55636, Value(t55637), t55635); t55635; }); });
}
}
Value at19_30803 = ({ Value t55638 = get(q2_30699, NM(1718), SITE(34659)); element(t55638, k_30801); }); bool here3_30804 = (!settle5_30701 && (std::fabs((num(at19_30803) - num(get(me_30691, NM(103), SITE(34660))))) < 45.0));
if (((here3_30804 && !equal(({ Value t55639 = get(S44_30700->v, NM(296), SITE(34661)); element(t55639, k_30801); }), Value(0.0))) && !truthy(({ Value t55640 = get(S44_30700->v, NM(1136), SITE(34662)); element(t55640, k_30801); })))) {
(void)({ const Value t55641 = get(S44_30700->v, NM(143), SITE(34663)); ({ const Value t55642[] = {made(SHAPE(545), {TX(1509), Value((-13.0)), Value(0.5), at19_30803})}; invoke(t55641, NM(2), SITE(34664), t55642, uint32_t(1)); }); });
}
if (truthy(({ const Value t55646 = ({ const bool t55644 = here3_30804; !t55644 ? Value(t55644) : ({ Value t55643 = get(S44_30700->v, NM(1136), SITE(34665)); element(t55643, k_30801); }); }); !truthy(t55646) ? t55646 : Value(equal(({ Value t55645 = get(S44_30700->v, NM(296), SITE(34666)); element(t55645, k_30801); }), Value(0.0))); }))) {
(void)({ const Value t55647 = get(S44_30700->v, NM(143), SITE(34667)); ({ const Value t55648[] = {made(SHAPE(545), {TX(1442), Value((truthy(want_30802) ? (-20.0) : (-12.0))), Value(0.62), at19_30803})}; invoke(t55647, NM(2), SITE(34668), t55648, uint32_t(1)); }); });
}
(void)({ Value t55651 = get(S44_30700->v, NM(1136), SITE(34670)); double t55652 = k_30801; ({ const double t55650 = (!equal(({ Value t55649 = get(S44_30700->v, NM(296), SITE(34669)); element(t55649, k_30801); }), Value(0.0)) ? 1.0 : 0.0); put(t55651, Value(t55652), Value(t55650)); t55650; }); });
if ((equal(({ Value t55653 = get(S44_30700->v, NM(171), SITE(34671)); element(t55653, k_30801); }), Value(0.0)) && equal(({ Value t55654 = get(S44_30700->v, NM(296), SITE(34672)); element(t55654, k_30801); }), Value(0.0)))) {
(void)(sealed_30724 = true);
}
}
} }
if (less(dt_30690, Value(0.0), 1)) {
for (Walk t55655(there2_30710); t55655.next();) { Value o_30810 = t55655.now();
{ double k_30811 = 0.0;
for (; less(Value(k_30811), n3_30702, 0); (k_30811 = (k_30811 + 1.0))) {
{
double x_30812 = ({ double t55660 = ({ double t55659 = ({ Value t55658 = ({ Value t55657 = get(q2_30699, NM(1718), SITE(34673)); element(t55657, k_30811); }); (num(t55658) - num(get(o_30810, NM(103), SITE(34674)))); }); (t55659 * num(get(o_30810, NM(370), SITE(34675)))); }); (t55660 - (num(get(o_30810, NM(85), SITE(34676))) / 2.0)); });
if ((((x_30812 < (-0.2)) || (x_30812 > 30.0)) || less(({ Value t55661 = get(S44_30700->v, NM(171), SITE(34677)); element(t55661, k_30811); }), Value(0.97), 3))) {
continue;
}
double left_30813 = (less(({ Value t55665 = get(S44_30700->v, NM(296), SITE(34680)); element(t55665, k_30811); }), Value(0.0), 1) ? ({ double t55664 = (0.99 - num(({ Value t55662 = get(S44_30700->v, NM(171), SITE(34678)); element(t55662, k_30811); }))); (t55664 / num(({ Value t55663 = get(S44_30700->v, NM(296), SITE(34679)); element(t55663, k_30811); }))); }) : 99.0);
if ((x_30812 < (num(get(o_30810, NM(296), SITE(34681))) * left_30813))) {
(void)({ const double t55666 = Jmin(num(get(o_30810, NM(296), SITE(34682))), Jmax((x_30812 / (left_30813 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30812 - 0.5)))))); set(o_30810, NM(296), Value(t55666), SITE(34683)); t55666; });
}
}
} }
}
}
if (truthy(({ const Value t55668 = ({ const bool t55667 = !sealed_30724; !t55667 ? Value(t55667) : get(q2_30699, NM(271), SITE(34684)); }); !truthy(t55668) ? t55668 : Value(!settle5_30701); }))) {
(void)({ Value t55671 = S44_30700->v; ({ const Value t55670 = add(({ const Value t55669 = get(S44_30700->v, NM(1724), SITE(34685)); truthy(t55669) ? t55669 : Value(0.0); }), dt_30690); set(t55671, NM(1724), t55670, SITE(34686)); t55670; }); });
}
const Value t55673 = listOf(({ const Value t55672[] = {q2_30699}; call(G.ends3_3616, undefined, t55672, uint32_t(1)); })); Value lo_30728 = element(t55673, 0.0); Value hi_30729 = element(t55673, 1.0); Value flow2_30731 = ({ const Value t55674[] = {get(q2_30699, NM(1719), SITE(34687))}; construct(global(NM(205), SITE(34688)), t55674, uint32_t(1)); });
(void)({ const Value t55675 = get(S44_30700->v, NM(425), SITE(34689)); ({ const Value t55676[] = {Value(0.0)}; invoke(t55675, NM(204), SITE(34690), t55676, uint32_t(1)); }); });
for (Walk t55677(cars6_30692); t55677.next();) { Value o_30815 = t55677.now();
{
if (truthy(get(o_30815, NM(757), SITE(34691)))) {
continue;
}
Value i_30816 = ({ const Value t55678[] = {q2_30699, get(o_30815, NM(103), SITE(34692))}; call(G.roomAt_3617, undefined, t55678, uint32_t(2)); });
if ((less(i_30816, Value(0.0), 3) && less(i_30816, get(q2_30699, NM(1719), SITE(34693)), 0))) {
(void)({ Value t55681 = get(S44_30700->v, NM(425), SITE(34698)); ({ const Value t55680 = (less(get(o_30815, NM(296), SITE(34697)), Value(0.3), 1) ? get(o_30815, NM(370), SITE(34694)) : ({ const Value t55679 = element(get(S44_30700->v, NM(425), SITE(34695)), i_30816); truthy(t55679) ? t55679 : get(o_30815, NM(370), SITE(34696)); })); put(t55681, i_30816, t55680); t55680; }); });
}
}
}
{
Value i_30817 = ({ const Value t55682[] = {q2_30699, get(me_30691, NM(103), SITE(34699))}; call(G.roomAt_3617, undefined, t55682, uint32_t(2)); });
if ((less(i_30817, Value(0.0), 3) && less(i_30817, get(q2_30699, NM(1719), SITE(34700)), 0))) {
(void)({ Value t55684 = get(S44_30700->v, NM(425), SITE(34702)); ({ const Value t55683 = get(A3_30693->v, NM(370), SITE(34701)); put(t55684, i_30817, t55683); t55683; }); });
}
}
{ double k_30818 = 0.0;
for (; less(Value(k_30818), n3_30702, 0); (k_30818 = (k_30818 + 1.0))) {
if (less(({ Value t55686 = get(S44_30700->v, NM(171), SITE(34703)); element(t55686, k_30818); }), Value(0.0), 1)) {
{
double f3_30819 = (({ double t55689 = ({ Value t55687 = f3412(Value((k_30818 - 1.0)), lo_30728, q2_30699, hi_30729, S44_30700); (num(t55687) - num(f3412(Value(k_30818), lo_30728, q2_30699, hi_30729, S44_30700))); }); (t55689 * (1.0 - std::exp((((-2.6) * num(({ Value t55688 = get(S44_30700->v, NM(171), SITE(34704)); element(t55688, k_30818); }))) * num(dt_30690))))); }) * 0.5);
if ((k_30818 > 0.0)) {
(void)({ const Value t55690 = flow2_30731; const Value t55691 = Value((k_30818 - 1.0)); const Value t55692 = element(t55690, t55691); const double t55693 = (num(t55692) - f3_30819); put(t55690, t55691, Value(t55693)); t55693; });
}
if (({ double t55694 = k_30818; less(Value(t55694), get(q2_30699, NM(1719), SITE(34705)), 0); })) {
(void)({ const Value t55695 = flow2_30731; const Value t55696 = Value(k_30818); const Value t55697 = element(t55695, t55696); const Value t55698 = add(t55697, Value(f3_30819)); put(t55695, t55696, t55698); t55698; });
}
}
}
} }
{ double i_30820 = 0.0;
for (; ({ double t55700 = i_30820; less(Value(t55700), get(q2_30699, NM(1719), SITE(34706)), 0); }); (i_30820 = (i_30820 + 1.0))) {
{
bool calm2_30821 = (!truthy(({ Value t55701 = get(S44_30700->v, NM(171), SITE(34707)); element(t55701, i_30820); })) && !truthy(({ Value t55702 = get(S44_30700->v, NM(171), SITE(34708)); element(t55702, (i_30820 + 1.0)); }))); Value goal_30822 = (truthy(({ const Value t55708 = ({ const Value t55707 = ({ Value t55706 = get(S44_30700->v, NM(425), SITE(34710)); element(t55706, i_30820); }); !truthy(t55707) ? t55707 : Value(calm2_30821); }); !truthy(t55708) ? t55708 : get(q2_30699, NM(271), SITE(34711)); })) ? f3412(({ double t55704 = i_30820; add(Value(t55704), ({ Value t55703 = get(S44_30700->v, NM(425), SITE(34709)); element(t55703, i_30820); })); }), lo_30728, q2_30699, hi_30729, S44_30700) : ({ const Value t55705[] = {q2_30699, Value(i_30820)}; call(G.rest_3615, undefined, t55705, uint32_t(2)); })); Value was_30823 = ({ Value t55709 = get(S44_30700->v, NM(124), SITE(34712)); element(t55709, i_30820); }); Value pump_30824 = (settle5_30701 ? Value(0.0) : ({ const Value t55710[] = {Value((num(goal_30822) - num(({ Value t55711 = get(S44_30700->v, NM(124), SITE(34713)); element(t55711, i_30820); })))), Value(((-0.15) * num(dt_30690))), Value((0.15 * num(dt_30690)))}; call(G.clamp4_264, undefined, t55710, uint32_t(3)); }));
(void)({ Value t55717 = get(S44_30700->v, NM(124), SITE(34715)); double t55718 = i_30820; ({ const Value t55716 = (settle5_30701 ? ({ const Value t55712[] = {q2_30699, Value(i_30820)}; call(G.rest_3615, undefined, t55712, uint32_t(2)); }) : ({ const Value t55713[] = {add(({ Value t55715 = ({ Value t55714 = get(S44_30700->v, NM(124), SITE(34714)); element(t55714, i_30820); }); add(t55715, element(flow2_30731, i_30820)); }), pump_30824)}; call(G.clamp4_264, undefined, t55713, uint32_t(1)); })); put(t55717, Value(t55718), t55716); t55716; }); });
if (less(dt_30690, Value(0.0), 1)) {
(void)({ Value t55723 = get(S44_30700->v, NM(473), SITE(34718)); double t55724 = i_30820; ({ const Value t55722 = ({ const Value t55719[] = {({ Value t55720 = get(S44_30700->v, NM(473), SITE(34716)); element(t55720, i_30820); }), Value(((num(({ Value t55721 = get(S44_30700->v, NM(124), SITE(34717)); element(t55721, i_30820); })) - num(was_30823)) / num(dt_30690))), Value(Jmin(1.0, (num(dt_30690) * 6.0)))}; call(G.mix3_265, undefined, t55719, uint32_t(3)); }); put(t55723, Value(t55724), t55722); t55722; }); });
}
(void)({ Value t55731 = get(S44_30700->v, NM(1725), SITE(34722)); double t55732 = i_30820; ({ const Value t55730 = ({ const Value t55725[] = {({ Value t55729 = ({ Value t55726 = get(S44_30700->v, NM(1725), SITE(34719)); element(t55726, i_30820); }); add(t55729, Value((truthy(({ const Value t55728 = ({ Value t55727 = get(S44_30700->v, NM(425), SITE(34720)); element(t55727, i_30820); }); !truthy(t55728) ? t55728 : Value(!truthy(get(q2_30699, NM(271), SITE(34721)))); })) ? (num(dt_30690) / 0.5) : ((-num(dt_30690)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55725, uint32_t(1)); }); put(t55731, Value(t55732), t55730); t55730; }); });
}
} }
{
Value i_30825 = ({ const Value t55733[] = {q2_30699, get(me_30691, NM(103), SITE(34723))}; call(G.roomAt_3617, undefined, t55733, uint32_t(2)); }); double d_30826 = ({ double t55736 = std::fabs(num(({ const Value t55734 = element(get(S44_30700->v, NM(473), SITE(34724)), i_30825); truthy(t55734) ? t55734 : Value(0.0); }))); (t55736 + (num(({ const Value t55735 = element(get(S44_30700->v, NM(1725), SITE(34725)), i_30825); truthy(t55735) ? t55735 : Value(0.0); })) * 0.1)); });
if ((((less(i_30825, Value(0.0), 3) && less(i_30825, get(q2_30699, NM(1719), SITE(34726)), 0)) && (d_30826 > 0.025)) && ({ Value t55737 = get(A3_30693->v, NM(174), SITE(34727)); less(t55737, get(S44_30700->v, NM(1726), SITE(34728)), 1); }))) {
{
(void)({ Value t55739 = S44_30700->v; ({ const Value t55738 = add(get(A3_30693->v, NM(174), SITE(34729)), Value(1.5)); set(t55739, NM(1726), t55738, SITE(34730)); t55738; }); });
(void)({ const Value t55740 = get(S44_30700->v, NM(143), SITE(34731)); ({ const Value t55741[] = {made(SHAPE(545), {TX(2291), Value(((-27.0) + (60.0 * Jmin(0.2, d_30826)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30693->v, NM(174), SITE(34732))), 1.0)))), add(get(me_30691, NM(103), SITE(34733)), Value(6.0))})}; invoke(t55740, NM(2), SITE(34734), t55741, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30700->v, NM(143), SITE(34735)), SITE(34736)), Value(6.0), 1)) {
(void)({ const Value t55742 = get(S44_30700->v, NM(143), SITE(34737)); ({ const Value t55743[] = {Value(0.0), Value((num(lengthOf(get(S44_30700->v, NM(143), SITE(34738)), SITE(34739))) - 6.0))}; invoke(t55742, NM(540), SITE(34740), t55743, uint32_t(2)); }); });
}
}
}
}
return shut3_30696;
}
Value w3394(const Call& c) { (void)c;  return Value(f3394(c[0], c[1], c[2], c[3])); }
// sunLamps 117269
Value f3453(Value K2_31103, Value Q6_31104, double z_31105, double cell3_31106, Value day17_31107, double len3_31108) { Globals& G = *now_; if (missing(len3_31108)) len3_31108 = 0.56; 
if (truthy(get(K2_31103, NM(1728), SITE(35164)))) {
return undefined;
}
const Value t56336 = listOf(({ const Value t56335[] = {K2_31103, Value(z_31105), Value(cell3_31106)}; call(G.span3_3705, undefined, t56335, uint32_t(3)); })); Value x02_31109 = element(t56336, 0.0); Value x12_31110 = element(t56336, 1.0); const Value t56337 = K2_31103; needObject(t56337); Value c2_31111 = get(t56337, NM(186), SITE(35165)); Value col_31112 = ({ const Value t56338 = K2_31103; ({ const Value t56339[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31107}; invoke(t56338, NM(480), SITE(35166), t56339, uint32_t(3)); }); }); double a2_31113 = (0.25 + (0.75 * num(day17_31107)));
{ double i_31114 = std::floor((num(x02_31109) / cell3_31106));
for (; ({ double t56341 = i_31114; (t56341 <= std::ceil((num(x12_31110) / cell3_31106))); }); (i_31114 = (i_31114 + 1.0))) {
{
double X_31115 = (i_31114 * cell3_31106); double R6_31116 = (({ Value t56348 = ({ const Value t56342 = Q6_31104; ({ const Value t56343[] = {Value(X_31115), Value(z_31105)}; invoke(t56342, NM(491), SITE(35167), t56343, uint32_t(2)); }); }); Value t56349 = ({ const Value t56344 = Q6_31104; ({ const Value t56345[] = {Value((X_31115 + (cell3_31106 * len3_31108))), Value(z_31105)}; invoke(t56344, NM(491), SITE(35168), t56345, uint32_t(2)); }); }); Jmin(Jmin(num(t56348), num(t56349)), num(({ const Value t56346 = Q6_31104; ({ const Value t56347[] = {Value((X_31115 + ((cell3_31106 * len3_31108) / 2.0))), Value(z_31105)}; invoke(t56346, NM(491), SITE(35169), t56347, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_31116 < 30.0)) {
continue;
}
Value xa_31117 = ({ const Value t56350 = K2_31103; ({ const Value t56351[] = {Value(X_31115), Value(z_31105)}; invoke(t56350, NM(523), SITE(35170), t56351, uint32_t(2)); }); }); Value xb_31118 = ({ const Value t56352 = K2_31103; ({ const Value t56353[] = {Value((X_31115 + (cell3_31106 * len3_31108))), Value(z_31105)}; invoke(t56352, NM(523), SITE(35171), t56353, uint32_t(2)); }); }); Value y_31119 = ({ const Value t56354 = K2_31103; ({ const Value t56355[] = {add(({ const Value t56356 = Q6_31104; ({ const Value t56357[] = {Value(X_31115)}; invoke(t56356, NM(611), SITE(35172), t56357, uint32_t(1)); }); }), Value(R6_31116)), Value(z_31105)}; invoke(t56354, NM(524), SITE(35173), t56355, uint32_t(2)); }); }); double h4_31120 = Jmax(1.4, ({ double t56358 = (3.0 * num(get(K2_31103, NM(116), SITE(35174)))); (t56358 / num(add(Value(z_31105), get(K2_31103, NM(517), SITE(35175))))); }));
if (less(y_31119, Value((num(get(get(K2_31103, NM(488), SITE(35176)), NM(8), SITE(35177))) - 60.0)), 0)) {
continue;
}
double r4_31121 = (26.0 + (9000.0 / (z_31105 + 90.0))); Value g_31122 = ({ const Value t56359 = c2_31111; ({ const Value t56360[] = {Value(0.0), Value((num(y_31119) - (r4_31121 * 0.3))), Value(0.0), add(y_31119, Value(r4_31121))}; invoke(t56359, NM(301), SITE(35178), t56360, uint32_t(4)); }); });
(void)({ const Value t56361 = g_31122; ({ const Value t56362[] = {Value(0.0), ({ const Value t56363 = K2_31103; ({ const Value t56364[] = {col_31112, Value(0.0)}; invoke(t56363, NM(479), SITE(35179), t56364, uint32_t(2)); }); })}; invoke(t56361, NM(45), SITE(35180), t56362, uint32_t(2)); }); });
(void)({ const Value t56365 = g_31122; ({ const Value t56366[] = {Value(0.24), ({ const Value t56367 = K2_31103; ({ const Value t56368[] = {col_31112, Value((0.34 * a2_31113))}; invoke(t56367, NM(479), SITE(35181), t56368, uint32_t(2)); }); })}; invoke(t56365, NM(45), SITE(35182), t56366, uint32_t(2)); }); });
(void)({ const Value t56369 = g_31122; ({ const Value t56370[] = {Value(1.0), ({ const Value t56371 = K2_31103; ({ const Value t56372[] = {col_31112, Value(0.0)}; invoke(t56371, NM(479), SITE(35183), t56372, uint32_t(2)); }); })}; invoke(t56369, NM(45), SITE(35184), t56370, uint32_t(2)); }); });
(void)({ const Value t56373 = g_31122; set(c2_31111, NM(27), t56373, SITE(35185)); t56373; });
(void)({ const Value t56374 = c2_31111; invoke(t56374, NM(119), SITE(35186), nullptr, uint32_t(0)); });
(void)({ const Value t56375 = c2_31111; ({ const Value t56376[] = {xa_31117, Value((num(y_31119) - (r4_31121 * 0.3)))}; invoke(t56375, NM(326), SITE(35187), t56376, uint32_t(2)); }); });
(void)({ const Value t56377 = c2_31111; ({ const Value t56378[] = {xb_31118, Value((num(y_31119) - (r4_31121 * 0.3)))}; invoke(t56377, NM(276), SITE(35188), t56378, uint32_t(2)); }); });
(void)({ const Value t56379 = c2_31111; ({ const Value t56380[] = {add(xb_31118, Value((r4_31121 * 0.5))), add(y_31119, Value(r4_31121))}; invoke(t56379, NM(276), SITE(35189), t56380, uint32_t(2)); }); });
(void)({ const Value t56381 = c2_31111; ({ const Value t56382[] = {Value((num(xa_31117) - (r4_31121 * 0.5))), add(y_31119, Value(r4_31121))}; invoke(t56381, NM(276), SITE(35190), t56382, uint32_t(2)); }); });
(void)({ const Value t56383 = c2_31111; invoke(t56383, NM(204), SITE(35191), nullptr, uint32_t(0)); });
(void)({ const Value t56388 = ({ const Value t56384 = K2_31103; ({ const Value t56385[] = {({ const Value t56386 = K2_31103; ({ const Value t56387[] = {col_31112, G.WHITE20_3702, Value(0.5)}; invoke(t56386, NM(480), SITE(35192), t56387, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_31107))))}; invoke(t56384, NM(479), SITE(35193), t56385, uint32_t(2)); }); }); set(c2_31111, NM(27), t56388, SITE(35194)); t56388; });
(void)({ const Value t56389 = c2_31111; ({ const Value t56390[] = {xa_31117, Value((num(y_31119) - (h4_31120 / 2.0))), Value((num(xb_31118) - num(xa_31117))), Value(h4_31120)}; invoke(t56389, NM(46), SITE(35195), t56390, uint32_t(4)); }); });
}
} }
return undefined;
}
// tone 117434
Value w3467(const Call& c) { (void)c;   const Value K2_31229 = c.fn->held_()[0];  Value v_31242 = c[0]; 
return f3466(v_31242, K2_31229);
}
// function 121534
Value w3751(const Call& c) { (void)c;   const Value c2_33190 = c.fn->held_()[0];  Value p_33207 = c[0]; Value e_33208 = c[1]; 
return ({ const Value t61124 = c2_33190; const Value t61125 = element(t61124, (truthy(e_33208) ? TX(257) : TX(258))); ({ const Value t61126[] = {element(p_33207, 0.0), element(p_33207, 1.0)}; call(t61125, t61124, t61126, uint32_t(2)); }); });
}
// function 124459
Value w3956(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34668 = c[0]; Value P15_34669 = c[1]; Value r4_34670 = c[2]; Value i_34671 = c[3]; Value G23_34672 = c[4]; Value X_34673 = c[5]; 
double n3_34674 = ((std::fabs(num(i_34671)) * 3.0) + 1.0);
if (less(({ const Value t64578[] = {Value(1.0)}; call(r4_34670, undefined, t64578, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64579 = P15_34669; ({ const Value t64580[] = {Value(0.0), Value(0.0), G23_34672, Value(2.0), ({ const Value t64582 = ({ const Value t64581[] = {K3_34668}; call(G.near6_3195, undefined, t64581, uint32_t(1)); }); ({ const Value t64583[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64582, undefined, t64583, uint32_t(1)); }); })}; invoke(t64579, NM(488), SITE(39890), t64580, uint32_t(5)); }); });
(void)({ const Value t64584 = P15_34669; ({ const Value t64585[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G23_34672) - 0.1)), Value(2.5)}), listed({add(G23_34672, Value(0.2)), Value(2.0)})}), ({ const Value t64587 = ({ const Value t64586[] = {K3_34668}; call(G.near6_3195, undefined, t64586, uint32_t(1)); }); ({ const Value t64588[] = {element(G.TILE5_4024, 0.0)}; call(t64587, undefined, t64588, uint32_t(1)); }); })}; invoke(t64584, NM(487), SITE(39891), t64585, uint32_t(2)); }); });
(void)({ const Value t64589[] = {K3_34668, P15_34669, Value(4.0), Value(6.5), TX(2441), ({ const Value t64590[] = {Value(n3_34674), Value(6.0)}; call(G.mod2_3982, undefined, t64590, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64589, uint32_t(8)); });
(void)({ const Value t64591[] = {K3_34668, P15_34669, Value(9.6), Value(6.0), TX(2479), ({ const Value t64592[] = {Value((n3_34674 + 1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t64592, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3969, undefined, t64591, uint32_t(8)); });
(void)({ const Value t64593 = P15_34669; ({ const Value t64594[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64596 = ({ const Value t64595[] = {K3_34668}; call(G.near6_3195, undefined, t64595, uint32_t(1)); }); ({ const Value t64597[] = {element(G.WOOD5_4025, 1.0)}; call(t64596, undefined, t64597, uint32_t(1)); }); })}; invoke(t64593, NM(488), SITE(39892), t64594, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64598[] = {Value(1.0)}; call(r4_34670, undefined, t64598, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3953(K3_34668, P15_34669, 0.4, (num(G23_34672) - 0.8), n3_34674, X_34673);
}
} else {
{
(void)f3947(K3_34668, P15_34669, 0.0, (num(G23_34672) * 0.5), n3_34674, X_34673, undefined);
(void)({ double t64599 = (num(G23_34672) * 0.5); f3947(K3_34668, P15_34669, t64599, (num(G23_34672) * 0.5), (n3_34674 + 1.0), X_34673, undefined); });
}
}
}
return undefined;
}
// function 124474
Value w3957(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34675 = c[0]; Value P15_34676 = c[1]; Value r4_34677 = c[2]; Value i_34678 = c[3]; Value G23_34679 = c[4]; Value X_34680 = c[5]; 
double n3_34681 = std::fabs(num(i_34678));
if (less(({ const Value t64600[] = {Value(1.0)}; call(r4_34677, undefined, t64600, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64601[] = {K3_34675, P15_34676, Value((num(G23_34679) * 0.4)), Value(7.0), TX(2479), ({ const Value t64602[] = {Value(n3_34681), Value(6.0)}; call(G.mod2_3982, undefined, t64602, uint32_t(2)); })}; call(G.grow2_3969, undefined, t64601, uint32_t(6)); });
(void)({ const Value t64603[] = {K3_34675, P15_34676, Value((num(G23_34679) * 0.78)), Value(2.0)}; call(G.lantern_4030, undefined, t64603, uint32_t(4)); });
(void)({ const Value t64604 = P15_34676; ({ const Value t64605[] = {({ Arr* t64606 = array(3); t64606->push(listed({listed({Value(0.0), Value(0.5)}), listed({G23_34679, Value(0.5)})})); t64606->push(listed({listed({Value(0.0), Value(1.0)}), listed({G23_34679, Value(1.0)})})); spread(t64606, ({ const Value t64607 = global(NM(122), SITE(39893)); ({ const Value t64608[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3958, "", 2, {G23_34679}, 2))}; invoke(t64607, NM(123), SITE(39894), t64608, uint32_t(2)); }); })); Value{t64606}; }), ({ const Value t64610 = ({ const Value t64609[] = {K3_34675}; call(G.near6_3195, undefined, t64609, uint32_t(1)); }); ({ const Value t64611[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64610, undefined, t64611, uint32_t(1)); }); }), Value(1.3)}; invoke(t64604, NM(210), SITE(39895), t64605, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64612[] = {Value(1.0)}; call(r4_34677, undefined, t64612, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64613[] = {K3_34675, P15_34676, Value(0.6), Value((num(G23_34679) - 1.4)), Value(n3_34681)}; call(G.storehouse_4035, undefined, t64613, uint32_t(5)); });
} else {
(void)f3951(K3_34675, P15_34676, 0.2, (num(G23_34679) - 0.5), n3_34681, X_34680);
}
}
return undefined;
}
// function 124585
Value w3963(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34701 = c.fn->held_()[0]; const double a2_34702 = num(c.fn->held_()[1]); const double h4_34712 = num(c.fn->held_()[2]); const double bh_34715 = num(c.fn->held_()[3]); const double w_34703 = num(c.fn->held_()[4]); const Value K2_34700 = c.fn->held_()[5]; const double on14_34714 = num(c.fn->held_()[6]);  Value q2_34722 = c[0]; Value e_34723 = c[1]; 
return ({ const Value t64735 = P15_34701; ({ const Value t64736[] = {Value((a2_34702 - 0.1)), Value(((h4_34712 - 0.06) - ((num(add(e_34723, Value(1.0))) * bh_34715) / 3.0))), Value((w_34703 + 0.2)), Value(((bh_34715 / 3.0) + 0.02)), ({ const Value t64737[] = {K2_34700, q2_34722, Value(on14_34714)}; call(G.lit6_3930, undefined, t64737, uint32_t(3)); }), Value(false)}; invoke(t64735, NM(488), SITE(39946), t64736, uint32_t(6)); }); });
}
// levelcrossing 124946
Value f3988(Value K2_34952, Value i_34953, Value T6_34954) { Globals& G = *now_; 
Value P15_34955 = ({ const Value t65458[] = {K2_34952, T6_34954}; call(G.at10_4036, undefined, t65458, uint32_t(2)); }); Value f3_34956 = ({ const Value t65459[] = {K2_34952}; call(G.near6_3195, undefined, t65459, uint32_t(1)); }); const Value t65460 = K2_34952; needObject(t65460); Value L5_34957 = get(t65460, NM(207), SITE(40249)); Value c2_34958 = get(t65460, NM(186), SITE(40250)); Value s2_34959 = get(i_34953, NM(516), SITE(40251)); Value z2_34960 = add(get(i_34953, NM(522), SITE(40252)), Value(7.0)); double m22_34961 = ({ Value t65461 = get(K2_34952, NM(116), SITE(40253)); (num(t65461) / num(add(z2_34960, get(K2_34952, NM(517), SITE(40254))))); }); Value Q6_34962 = ({ const Value t65462[] = {K2_34952, ({ const Value t65463 = K2_34952; ({ const Value t65464[] = {get(i_34953, NM(103), SITE(40255)), z2_34960}; invoke(t65463, NM(523), SITE(40256), t65464, uint32_t(2)); }); }), Value(({ Value t65465 = get(T6_34954, NM(8), SITE(40257)); (num(t65465) - ((0.4 * num(get(T6_34954, NM(302), SITE(40258)))) * 1.0)); })), Value(m22_34961), get(T6_34954, NM(49), SITE(40259))}; call(G.pen6_3919, undefined, t65462, uint32_t(5)); }); const Value t65467 = ({ const Value t65466[] = {i_34953, get(K2_34952, NM(507), SITE(40260))}; call(G.gateAt_1279, undefined, t65466, uint32_t(2)); }); needObject(t65467); Value t_34963 = get(t65467, NM(174), SITE(40261)); Value on14_34964 = get(t65467, NM(220), SITE(40262)); double dir_34965 = (truthy(double(i32(num(s2_34959)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34966 = 17.0; double x_34967 = (((num(t_34963) - 20.0) * v_34966) * dir_34965); double low9_34968 = ({ Value t65470 = ({ const Value t65468[] = {t_34963, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65468, uint32_t(3)); }); (num(t65470) * (1.0 - num(({ const Value t65469[] = {t_34963, Value((20.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40263)), Value(60.0))) / v_34966))), Value((23.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40264)), Value(60.0))) / v_34966)))}; call(G.ease_267, undefined, t65469, uint32_t(3)); })))); });
(void)({ const Value t65471 = P15_34955; ({ const Value t65472[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65473[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34956, undefined, t65473, uint32_t(1)); }), Value(false)}; invoke(t65471, NM(487), SITE(40265), t65472, uint32_t(3)); }); });
(void)({ const Value t65474 = P15_34955; ({ const Value t65475[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65476[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34956, undefined, t65476, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34955, NM(302), SITE(40266))))))}; invoke(t65474, NM(210), SITE(40267), t65475, uint32_t(3)); }); });
(void)({ const Value t65477 = P15_34955; ({ const Value t65478[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65479[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34956, undefined, t65479, uint32_t(1)); }), Value(false)}; invoke(t65477, NM(487), SITE(40268), t65478, uint32_t(3)); }); });
(void)({ const Value t65480 = P15_34955; ({ const Value t65481[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65482[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34956, undefined, t65482, uint32_t(1)); }), Value(false)}; invoke(t65480, NM(487), SITE(40269), t65481, uint32_t(3)); }); });
{
Value l_34970 = Value(array());
{ double e_34971 = 0.0;
for (; (e_34971 < 150.0); (e_34971 = (e_34971 + 1.0))) {
{
double a2_34972 = ((-60.0) + (e_34971 * 0.8));
if ((std::fabs(a2_34972) > 4.8)) {
(void)({ const Value t65484 = l_34970; ({ const Value t65485[] = {listed({listed({Value(a2_34972), Value(0.5)}), listed({Value((a2_34972 - (0.04 * Jsign(a2_34972)))), Value(0.02)})})}; invoke(t65484, NM(2), SITE(40270), t65485, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65486 = P15_34955; ({ const Value t65487[] = {l_34970, ({ const Value t65488[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34956, undefined, t65488, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34955, NM(302), SITE(40271))))))}; invoke(t65486, NM(210), SITE(40272), t65487, uint32_t(3)); }); });
}
(void)({ const Value t65489 = P15_34955; ({ const Value t65490[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65491[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34956, undefined, t65491, uint32_t(1)); }), Value(false)}; invoke(t65489, NM(487), SITE(40273), t65490, uint32_t(3)); }); });
(void)({ const Value t65492 = P15_34955; ({ const Value t65493[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65494[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34956, undefined, t65494, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34955, NM(302), SITE(40274))))))}; invoke(t65492, NM(210), SITE(40275), t65493, uint32_t(3)); }); });
if ((std::fabs(x_34967) < 160.0)) {
{ double e_34973 = 0.0;
for (; (e_34973 < 4.0); (e_34973 = (e_34973 + 1.0))) {
(void)({ double t65497 = (x_34967 - ((dir_34965 * e_34973) * 20.2)); bool t65498 = (e_34973 == 0.0); bool t65499 = (e_34973 == 3.0); f3990(K2_34952, Q6_34962, t65497, dir_34965, t65498, t65499, ({ const Value t65496[] = {s2_34959, Value(4.0)}; call(G.mod2_3982, undefined, t65496, uint32_t(2)); })); });
} }
}
Value poles3_34969 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65500 = P15_34955; ({ const Value t65501[] = {({ Arr* t65502 = array(3); spread(t65502, ({ const Value t65503 = poles3_34969; ({ const Value t65504[] = {Value(function(w3989, "", 1, {}, 2))}; invoke(t65503, NM(16), SITE(40276), t65504, uint32_t(1)); }); })); t65502->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65502->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65502}; }), ({ const Value t65505[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34956, undefined, t65505, uint32_t(1)); }), Value(1.0)}; invoke(t65500, NM(210), SITE(40277), t65501, uint32_t(3)); }); });
for (Walk t65506(listed({Value((-1.0)), Value(1.0)})); t65506.next();) { Value d_34975 = t65506.now();
{
double a2_34976 = (num(d_34975) * 5.4);
(void)({ const Value t65507 = P15_34955; ({ const Value t65508[] = {Value((a2_34976 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65509[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65509, uint32_t(1)); })}; invoke(t65507, NM(488), SITE(40278), t65508, uint32_t(5)); }); });
{ double e_34983 = 0.0;
for (; (e_34983 < 4.0); (e_34983 = (e_34983 + 1.0))) {
(void)({ const Value t65511 = P15_34955; ({ const Value t65512[] = {Value((a2_34976 - 0.09)), Value((0.4 + (e_34983 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65513[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34956, undefined, t65513, uint32_t(1)); }), Value(false)}; invoke(t65511, NM(488), SITE(40279), t65512, uint32_t(6)); }); });
} }
(void)({ const Value t65514 = P15_34955; ({ const Value t65515[] = {listed({listed({listed({Value((a2_34976 - 0.8)), Value(4.4)}), listed({Value((a2_34976 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34976 - 0.8)), Value(3.4)}), listed({Value((a2_34976 + 0.8)), Value(4.4)})})}), ({ const Value t65516[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65516, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34955, NM(302), SITE(40280))))))}; invoke(t65514, NM(210), SITE(40281), t65515, uint32_t(3)); }); });
(void)({ const Value t65517 = P15_34955; ({ const Value t65518[] = {Value((a2_34976 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65519[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34956, undefined, t65519, uint32_t(1)); })}; invoke(t65517, NM(488), SITE(40282), t65518, uint32_t(5)); }); });
for (Walk t65520(listed({Value((-0.5)), Value(0.5)})); t65520.next();) { Value u_34984 = t65520.now();
{
Value hot3_34985 = ({ const Value t65522 = on14_34964; !truthy(t65522) ? t65522 : Value(({ double t65521 = double(i32(std::floor((num(get(K2_34952, NM(507), SITE(40283))) * 1.7))) & i32(1.0)); (t65521 == (less(u_34984, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65523 = P15_34955; ({ const Value t65524[] = {add(Value(a2_34976), u_34984), Value(2.75), Value(0.18), (truthy(hot3_34985) ? ({ const Value t65525 = K2_34952; ({ const Value t65526[] = {G.RED17_3912}; invoke(t65525, NM(479), SITE(40284), t65526, uint32_t(1)); }); }) : ({ const Value t65527[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34956, undefined, t65527, uint32_t(1)); })), Value(false)}; invoke(t65523, NM(349), SITE(40285), t65524, uint32_t(5)); }); });
if (truthy(hot3_34985)) {
(void)({ const Value t65528[] = {K2_34952, ({ const Value t65529 = P15_34955; ({ const Value t65530[] = {add(Value(a2_34976), u_34984)}; invoke(t65529, NM(481), SITE(40286), t65530, uint32_t(1)); }); }), ({ const Value t65531 = P15_34955; ({ const Value t65532[] = {Value(2.75)}; invoke(t65531, NM(485), SITE(40287), t65532, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34955, NM(302), SITE(40288))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t65528, uint32_t(6)); });
}
}
}
double an2_34977 = ((1.0 - low9_34968) * 1.45); double L__34978 = 4.8; double px3_34979 = (a2_34976 - (num(d_34975) * 0.1)); double ex_34980 = (px3_34979 - ((num(d_34975) * L__34978) * std::cos(an2_34977))); double ey_34981 = (1.0 + (L__34978 * std::sin(an2_34977)));
(void)({ const Value t65533 = P15_34955; ({ const Value t65534[] = {listed({listed({listed({Value(px3_34979), Value(1.0)}), listed({Value(ex_34980), Value(ey_34981)})})}), ({ const Value t65535[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34956, undefined, t65535, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34955, NM(302), SITE(40289))))))}; invoke(t65533, NM(210), SITE(40290), t65534, uint32_t(3)); }); });
Value l_34982 = Value(array());
{ double e_34986 = 0.0;
for (; (e_34986 < 5.0); (e_34986 = (e_34986 + 1.0))) {
(void)({ const Value t65537 = l_34982; ({ const Value t65538[] = {listed({listed({({ const Value t65539[] = {Value(px3_34979), Value(ex_34980), Value(((e_34986 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65539, uint32_t(3)); }), ({ const Value t65540[] = {Value(1.0), Value(ey_34981), Value(((e_34986 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65540, uint32_t(3)); })}), listed({({ const Value t65541[] = {Value(px3_34979), Value(ex_34980), Value(((e_34986 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65541, uint32_t(3)); }), ({ const Value t65542[] = {Value(1.0), Value(ey_34981), Value(((e_34986 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65542, uint32_t(3)); })})})}; invoke(t65537, NM(2), SITE(40291), t65538, uint32_t(1)); }); });
} }
(void)({ const Value t65543 = P15_34955; ({ const Value t65544[] = {l_34982, ({ const Value t65545[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34956, undefined, t65545, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34955, NM(302), SITE(40292))))))}; invoke(t65543, NM(210), SITE(40293), t65544, uint32_t(3)); }); });
}
}
(void)({ const Value t65546 = P15_34955; ({ const Value t65547[] = {TX(2534), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65546, NM(39), SITE(40294), t65547, uint32_t(5)); }); });
if (truthy(({ const Value t65550 = on14_34964; !truthy(t65550) ? t65550 : Value(less(({ const Value t65548 = T6_34954; ({ const Value t65549[] = {Value(6.0)}; invoke(t65548, NM(61), SITE(40295), t65549, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65551[] = {K2_34952, add(get(i_34953, NM(103), SITE(40296)), Value(3.0)), Value((num(get(i_34953, NM(522), SITE(40297))) - 1.0)), Value(2.0), s2_34959, Value(3.0)}; call(G.crowd3_4038, undefined, t65551, uint32_t(6)); });
(void)G.goes_4040;
}
}
return undefined;
}
Value w3988(const Call& c) { (void)c;  return Value(f3988(c[0], c[1], c[2])); }
// robed2 126407
Value f4031(Value K2_35336, Value X_35337, Value z_35338, Value seed2_35339, Value o_35340) { Globals& G = *now_; if (missing(o_35340)) o_35340 = Value(object()); 
Value l_35341 = (truthy(get(o_35340, NM(1071), SITE(40851))) ? G.COTTON2_4078 : G.SILK2_4077); Value q2_35342 = ({ const Value t66517 = get(o_35340, NM(178), SITE(40852)); truthy(t66517) ? t66517 : element(l_35341, ({ const Value t66515[] = {Value(({ double t66516 = (num(seed2_35339) * 5.0); (t66516 + double(i32(num(seed2_35339)) >> (u32(2.0) & 31))); })), lengthOf(l_35341, SITE(40853))}; call(G.mod2_3982, undefined, t66515, uint32_t(2)); })); }); Value b_35343 = ({ const Value t66522 = get(o_35340, NM(138), SITE(40854)); truthy(t66522) ? t66522 : (truthy(get(o_35340, NM(1071), SITE(40855))) ? ({ Value t66519 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66519, ({ const Value t66518[] = {seed2_35339, Value(3.0)}; call(G.mod2_3982, undefined, t66518, uint32_t(2)); })); }) : ({ Value t66521 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66521, ({ const Value t66520[] = {seed2_35339, Value(4.0)}; call(G.mod2_3982, undefined, t66520, uint32_t(2)); })); })); }); const Value t66523 = o_35340; needObject(t66523); Value t66524 = get(t66523, NM(370), SITE(40856)); if (t66524.undef()) t66524 = Value(1.0); Value dir_35344 = t66524; Value walk6_35345 = get(t66523, NM(784), SITE(40857)); Value pose4_35346 = get(t66523, NM(361), SITE(40858)); Value t66525 = get(t66523, NM(152), SITE(40859)); if (t66525.undef()) t66525 = Value(1.0); Value k_35347 = t66525; Value has10_35348 = get(t66523, NM(84), SITE(40860)); Value x_35349 = ({ const Value t66526 = K2_35336; ({ const Value t66527[] = {X_35337, z_35338}; invoke(t66526, NM(523), SITE(40861), t66527, uint32_t(2)); }); });
if ((less(x_35349, Value((num(get(get(K2_35336, NM(488), SITE(40862)), NM(7), SITE(40863))) - 30.0)), 0) || less(x_35349, add(get(K2_35336, NM(526), SITE(40864)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66528 = K2_35336; ({ const Value t66529[] = {X_35337, z_35338, ({ Obj* t66530 = object(9); copyInto(t66530, ({ const Value t66531 = K2_35336; ({ const Value t66532[] = {seed2_35339}; invoke(t66531, NM(578), SITE(40865), t66532, uint32_t(1)); }); })); t66530->put(NM(588), ({ const Value t66533[] = {q2_35342}; call(G.hex7_4076, undefined, t66533, uint32_t(1)); })); t66530->put(NM(258), ({ const Value t66534[] = {({ const Value t66535 = q2_35342; ({ const Value t66536[] = {Value(function(w4032, "", 1, {}, 2))}; invoke(t66535, NM(16), SITE(40866), t66536, uint32_t(1)); }); })}; call(G.hex7_4076, undefined, t66534, uint32_t(1)); })); t66530->put(NM(370), dir_35344); t66530->put(NM(784), walk6_35345); t66530->put(NM(361), pose4_35346); t66530->put(NM(152), k_35347); t66530->put(NM(84), has10_35348); copyInto(t66530, ({ const Value t66537 = get(o_35340, NM(147), SITE(40867)); truthy(t66537) ? t66537 : Value(object()); })); Value{t66530}; })}; invoke(t66528, NM(579), SITE(40868), t66529, uint32_t(3)); }); });
double m3_35350 = (({ Value t66538 = get(K2_35336, NM(116), SITE(40869)); (num(t66538) / num(add(z_35338, get(K2_35336, NM(517), SITE(40870))))); }) * num(k_35347)); double y_35351 = ({ Value t66547 = ({ Value t66545 = ({ const Value t66539 = K2_35336; ({ const Value t66540[] = {(less(z_35338, Value(52.0), 0) ? ({ const Value t66541 = get(K2_35336, NM(515), SITE(40871)); ({ const Value t66542[] = {X_35337}; invoke(t66541, NM(42), SITE(40872), t66542, uint32_t(1)); }); }) : ({ const Value t66543 = get(K2_35336, NM(104), SITE(40873)); ({ const Value t66544[] = {X_35337, z_35338}; invoke(t66543, NM(81), SITE(40874), t66544, uint32_t(2)); }); })), z_35338}; invoke(t66539, NM(524), SITE(40875), t66540, uint32_t(2)); }); }); add(t66545, Value((less(z_35338, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66547) - (num(({ const Value t66546 = get(o_35340, NM(145), SITE(40876)); truthy(t66546) ? t66546 : Value(0.0); })) * m3_35350)); });
if (((m3_35350 < 6.0) || equal(pose4_35346, TX(1324)))) {
return undefined;
}
Value P15_35352 = ({ const Value t66548[] = {K2_35336, x_35349, Value(y_35351), Value(m3_35350), ({ const Value t66549 = K2_35336; ({ const Value t66550[] = {get(K2_35336, NM(49), SITE(40877)), Value(0.5)}; invoke(t66549, NM(479), SITE(40878), t66550, uint32_t(2)); }); }), dir_35344}; call(G.pen6_3919, undefined, t66548, uint32_t(6)); }); Value f3_35353 = ({ const Value t66551[] = {K2_35336}; call(G.near6_3195, undefined, t66551, uint32_t(1)); }); double st6_35354 = (equal(walk6_35345, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35345)))));
(void)({ const Value t66552 = P15_35352; ({ const Value t66553[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35354)), Value(0.1)}), listed({Value((0.2 + st6_35354)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66554[] = {q2_35342}; call(f3_35353, undefined, t66554, uint32_t(1)); }), Value((m3_35350 > 14.0))}; invoke(t66552, NM(487), SITE(40879), t66553, uint32_t(3)); }); });
(void)({ const Value t66555 = P15_35352; ({ const Value t66556[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35354)), Value(0.12)})})}), ({ const Value t66557[] = {({ const Value t66558[] = {q2_35342, G.BLACK21_3911, Value(0.3)}; call(G.rgb9_3923, undefined, t66558, uint32_t(3)); })}; call(f3_35353, undefined, t66557, uint32_t(1)); }), Value(0.7)}; invoke(t66555, NM(210), SITE(40880), t66556, uint32_t(3)); }); });
(void)({ const Value t66559 = P15_35352; ({ const Value t66560[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66561[] = {b_35343}; call(f3_35353, undefined, t66561, uint32_t(1)); }), Value(false)}; invoke(t66559, NM(488), SITE(40881), t66560, uint32_t(6)); }); });
if ((!equal(get(o_35340, NM(1785), SITE(40882)), Value(1.0)) && (m3_35350 > 7.0))) {
(void)({ const Value t66562 = P15_35352; ({ const Value t66563[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66564[] = {b_35343}; call(f3_35353, undefined, t66564, uint32_t(1)); }), Value(false)}; invoke(t66562, NM(488), SITE(40883), t66563, uint32_t(6)); }); });
}
if (!equal(get(o_35340, NM(1786), SITE(40884)), Value(0.0))) {
(void)({ const Value t66565 = P15_35352; ({ const Value t66566[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66567[] = {({ const Value t66568[] = {q2_35342, G.BLACK21_3911, Value(0.1)}; call(G.rgb9_3923, undefined, t66568, uint32_t(3)); })}; call(f3_35353, undefined, t66567, uint32_t(1)); }), Value(false)}; invoke(t66565, NM(487), SITE(40885), t66566, uint32_t(3)); }); });
}
return undefined;
}
// dress6 127502
Value f4035(Value K2_35388, Value o_35389, Value z_35390, Value H7_35391) { Globals& G = *now_; 
if (!truthy(({ const Value t66639 = G.DRESSED3_4101; ({ const Value t66640[] = {get(o_35389, NM(152), SITE(40911))}; invoke(t66639, NM(84), SITE(40912), t66640, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35392 = ({ const Value t66641 = K2_35388; ({ const Value t66642[] = {get(o_35389, NM(103), SITE(40913)), z_35390}; invoke(t66641, NM(523), SITE(40914), t66642, uint32_t(2)); }); }); double m3_35393 = ({ Value t66643 = get(K2_35388, NM(116), SITE(40915)); (num(t66643) / num(add(z_35390, get(K2_35388, NM(517), SITE(40916))))); }); Value y_35394 = ({ const Value t66644 = K2_35388; ({ const Value t66645[] = {({ const Value t66646[] = {get(o_35389, NM(103), SITE(40917))}; call(H7_35391, undefined, t66646, uint32_t(1)); }), z_35390}; invoke(t66644, NM(524), SITE(40918), t66645, uint32_t(2)); }); }); const Value t66647 = K2_35388; needObject(t66647); Value c2_35395 = get(t66647, NM(186), SITE(40919)); Value L5_35396 = get(t66647, NM(207), SITE(40920)); Value time_35397 = get(t66647, NM(507), SITE(40921));
if (((less(x_35392, Value((num(get(get(K2_35388, NM(488), SITE(40922)), NM(7), SITE(40923))) - (9.0 * m3_35393))), 0) || less(x_35392, add(get(K2_35388, NM(526), SITE(40924)), Value((9.0 * m3_35393))), 1)) || (m3_35393 < 4.0))) {
return undefined;
}
double id_35398 = double(i32(std::fabs(num(({ const Value t66648 = get(o_35389, NM(80), SITE(40925)); !t66648.none() ? t66648 : Value(Jround(num(get(o_35389, NM(103), SITE(40926))))); })))) | i32(0.0));
(void)({ const Value t66649 = c2_35395; invoke(t66649, NM(35), SITE(40927), nullptr, uint32_t(0)); });
(void)({ const Value t66650 = c2_35395; ({ const Value t66651[] = {x_35392, y_35394}; invoke(t66650, NM(187), SITE(40928), t66651, uint32_t(2)); }); });
(void)({ const Value t66652 = c2_35395; ({ const Value t66653[] = {Value((-std::atan((({ Value t66656 = ({ const Value t66654[] = {add(get(o_35389, NM(103), SITE(40929)), Value(1.0))}; call(H7_35391, undefined, t66654, uint32_t(1)); }); (num(t66656) - num(({ const Value t66655[] = {Value((num(get(o_35389, NM(103), SITE(40930))) - 1.0))}; call(H7_35391, undefined, t66655, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66652, NM(279), SITE(40931), t66653, uint32_t(1)); }); });
Value P15_35400 = ({ const Value t66657[] = {K2_35388, Value(0.0), Value(0.0), Value(m3_35393), ({ const Value t66658 = K2_35388; ({ const Value t66659[] = {get(K2_35388, NM(49), SITE(40932)), Value(0.7)}; invoke(t66658, NM(479), SITE(40933), t66659, uint32_t(2)); }); }), get(o_35389, NM(370), SITE(40934))}; call(G.pen6_3919, undefined, t66657, uint32_t(6)); }); Value on14_35402 = (truthy(get(o_35389, NM(442), SITE(40935))) ? Value(0.0) : ({ const Value t66660[] = {K2_35388}; call(G.eve3_3928, undefined, t66660, uint32_t(1)); }));
(void)({ const double t66661 = 0.8; set(c2_35395, NM(290), Value(t66661), SITE(40936)); t66661; });
if (equal(get(o_35389, NM(152), SITE(40937)), TX(2495))) {
{
(void)({ const Value t66662 = P15_35400; ({ const Value t66663[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35402, Value(0.05), 1) ? ({ const Value t66664 = K2_35388; ({ const Value t66665[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35402))))}; invoke(t66664, NM(479), SITE(40938), t66665, uint32_t(2)); }); }) : f4037(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35388))}; invoke(t66662, NM(488), SITE(40939), t66663, uint32_t(5)); }); });
if (less(on14_35402, Value(0.1), 1)) {
(void)({ const Value t66666[] = {K2_35388, ({ const Value t66667 = P15_35400; ({ const Value t66668[] = {Value(0.0)}; invoke(t66667, NM(481), SITE(40940), t66668, uint32_t(1)); }); }), ({ const Value t66669 = P15_35400; ({ const Value t66670[] = {Value(1.86)}; invoke(t66669, NM(485), SITE(40941), t66670, uint32_t(1)); }); }), Value((1.1 * m3_35393)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35402)))}; call(G.glow3_3199, undefined, t66666, uint32_t(6)); });
}
(void)({ const Value t66671 = P15_35400; ({ const Value t66672[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66673 = K2_35388; ({ const Value t66674[] = {(less(f4036(1.0, id_35398), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35402))))}; invoke(t66673, NM(479), SITE(40942), t66674, uint32_t(2)); }); }), Value(false)}; invoke(t66671, NM(488), SITE(40943), t66672, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35389, NM(152), SITE(40944)), TX(2545))) {
{
Value q2_35406 = element(G.LINER_4100, Jmod(id_35398, 4.0));
(void)({ const Value t66675 = P15_35400; ({ const Value t66676[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4037(q2_35406, MISSING, K2_35388), Value(false)}; invoke(t66675, NM(488), SITE(40945), t66676, uint32_t(6)); }); });
(void)({ const Value t66677 = P15_35400; ({ const Value t66678[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4037(q2_35406, MISSING, K2_35388), Value(false)}; invoke(t66677, NM(488), SITE(40946), t66678, uint32_t(6)); }); });
(void)({ const Value t66679 = P15_35400; ({ const Value t66680[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4037(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35388)}; invoke(t66679, NM(488), SITE(40947), t66680, uint32_t(5)); }); });
(void)({ const Value t66681 = P15_35400; ({ const Value t66682[] = {add(element(listed({TX(2546), TX(2547), TX(2548), TX(2549), TX(2550)}), Jmod(id_35398, 5.0)), TX(2551)), Value((less(get(o_35389, NM(370), SITE(40948)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66683 = K2_35388; ({ const Value t66684[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35402))))}; invoke(t66683, NM(479), SITE(40949), t66684, uint32_t(2)); }); })}; invoke(t66681, NM(39), SITE(40950), t66682, uint32_t(5)); }); });
if (less(on14_35402, Value(0.05), 1)) {
{
Value lit8_35407 = ({ const Value t66685 = K2_35388; ({ const Value t66686[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35402)))}; invoke(t66685, NM(479), SITE(40951), t66686, uint32_t(2)); }); });
for (Walk t66687(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66687.next();) { const Value t66688 = listOf(t66687.now()); Value a2_35408 = element(t66688, 0.0); Value b_35409 = element(t66688, 1.0);
(void)({ const Value t66689 = P15_35400; ({ const Value t66690[] = {a2_35408, Value(1.36), Value((num(b_35409) - num(a2_35408))), Value(1.04), lit8_35407, Value(false)}; invoke(t66689, NM(488), SITE(40952), t66690, uint32_t(6)); }); });
}
for (Walk t66691(listed({Value((-0.28)), Value(0.37)})); t66691.next();) { Value a2_35410 = t66691.now();
(void)({ const Value t66692 = P15_35400; ({ const Value t66693[] = {a2_35410, Value(0.56), Value(0.57), Value(1.94), lit8_35407, Value(false)}; invoke(t66692, NM(488), SITE(40953), t66693, uint32_t(6)); }); });
}
{ double e_35411 = 0.0;
for (; (e_35411 < 6.0); (e_35411 = (e_35411 + 1.0))) {
if (less(f4036((10.0 + e_35411), id_35398), Value(0.7), 0)) {
{
Value x2_35412 = ({ Value t66695 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66695, e_35411); }); Value q3_35413 = ({ const Value t66696 = K2_35388; ({ const Value t66697[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35402)))}; invoke(t66696, NM(479), SITE(40954), t66697, uint32_t(2)); }); });
(void)({ const Value t66698 = P15_35400; ({ const Value t66699[] = {x2_35412, Value(1.84), Value(0.13), q3_35413, Value(false)}; invoke(t66698, NM(349), SITE(40955), t66699, uint32_t(5)); }); });
(void)({ const Value t66700 = P15_35400; ({ const Value t66701[] = {listed({listed({Value((num(x2_35412) - 0.24)), Value(1.36)}), listed({Value((num(x2_35412) - 0.17)), Value(1.68)}), listed({add(x2_35412, Value(0.17)), Value(1.68)}), listed({add(x2_35412, Value(0.24)), Value(1.36)})}), q3_35413, Value(false)}; invoke(t66700, NM(487), SITE(40956), t66701, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35389, NM(152), SITE(40957)), TX(2552))) {
{
Value q2_35414 = element(G.LINER_4100, Jmod(id_35398, 5.0));
(void)({ const Value t66702 = P15_35400; ({ const Value t66703[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4037(q2_35414, MISSING, K2_35388), Value(false)}; invoke(t66702, NM(488), SITE(40958), t66703, uint32_t(6)); }); });
(void)({ const Value t66704 = P15_35400; ({ const Value t66705[] = {element(listed({TX(2553), TX(2554), TX(2555), TX(2556), TX(2557)}), Jmod(id_35398, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4037(G.WHITE25_3908, 0.05, K2_35388)}; invoke(t66704, NM(39), SITE(40959), t66705, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35389, NM(152), SITE(40960)), TX(2439)) || equal(get(o_35389, NM(152), SITE(40961)), TX(2442))) || equal(get(o_35389, NM(152), SITE(40962)), TX(2530)))) {
{
if ((m3_35393 > 7.0)) {
(void)({ const Value t66706 = P15_35400; ({ const Value t66707[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4037(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35388), Value(false)}; invoke(t66706, NM(488), SITE(40963), t66707, uint32_t(6)); }); });
}
if (((equal(get(o_35389, NM(152), SITE(40964)), TX(2530)) && !truthy(get(o_35389, NM(172), SITE(40965)))) && less(f4036(1.0, id_35398), Value(0.62), 0))) {
{
Value u_35415 = f4036(2.0, id_35398);
if (less(u_35415, Value(0.3), 0)) {
{
{ double e_35416 = 0.0;
for (; (e_35416 < 4.0); (e_35416 = (e_35416 + 1.0))) {
(void)({ const Value t66709 = P15_35400; ({ const Value t66710[] = {Value(((-1.6) + (e_35416 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66711[] = {Value(id_35398), Value(e_35416)}; call(G.hash_268, undefined, t66711, uint32_t(2)); }))))), f4037(({ Value t66712 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66712, Jmod(e_35416, 3.0)); }), MISSING, K2_35388)}; invoke(t66709, NM(488), SITE(40966), t66710, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35415, Value(0.55), 0)) {
{
(void)({ const Value t66713 = P15_35400; ({ const Value t66714[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4037(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35388)}; invoke(t66713, NM(487), SITE(40967), t66714, uint32_t(2)); }); });
}
} else {
if (less(u_35415, Value(0.8), 0)) {
{
(void)({ const Value t66715 = P15_35400; ({ const Value t66716[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4037(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35388), Value(1.3)}; invoke(t66715, NM(210), SITE(40968), t66716, uint32_t(3)); }); });
(void)({ const Value t66717 = P15_35400; ({ const Value t66718[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4037(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35388)}; invoke(t66717, NM(488), SITE(40969), t66718, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66719 = P15_35400; ({ const Value t66720[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4037(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35388)}; invoke(t66719, NM(488), SITE(40970), t66720, uint32_t(5)); }); });
(void)({ const Value t66721 = P15_35400; ({ const Value t66722[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66723 = K2_35388; ({ const Value t66724[] = {G.BLACK21_3911, Value(0.3)}; invoke(t66723, NM(479), SITE(40971), t66724, uint32_t(2)); }); }), Value(0.7)}; invoke(t66721, NM(210), SITE(40972), t66722, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35389, NM(152), SITE(40973)), TX(2558))) {
{
Value a2_35417 = ({ const Value t66725 = K2_35388; ({ const Value t66726[] = {add(TX(2559), Value(Jmod(id_35398, 40.0))), Value(1.4)}; invoke(t66725, NM(610), SITE(40974), t66726, uint32_t(2)); }); });
(void)({ const Value t66727 = c2_35395; invoke(t66727, NM(119), SITE(40975), nullptr, uint32_t(0)); });
{ double e_35418 = 0.0;
for (; (e_35418 < 4.0); (e_35418 = (e_35418 + 1.0))) {
{
double u_35419 = Jmod((Jmod(num(add(a2_35417, Value((e_35418 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66729 = c2_35395; ({ const Value t66730[] = {({ const Value t66731 = P15_35400; ({ const Value t66732[] = {Value((((-3.4) + (u_35419 * 1.2)) + e_35418))}; invoke(t66731, NM(481), SITE(40976), t66732, uint32_t(1)); }); }), ({ const Value t66733 = P15_35400; ({ const Value t66734[] = {Value(1.6)}; invoke(t66733, NM(485), SITE(40977), t66734, uint32_t(1)); }); })}; invoke(t66729, NM(326), SITE(40978), t66730, uint32_t(2)); }); });
(void)({ const Value t66735 = c2_35395; ({ const Value t66736[] = {({ const Value t66737 = P15_35400; ({ const Value t66738[] = {Value((((-2.4) + u_35419) + e_35418))}; invoke(t66737, NM(481), SITE(40979), t66738, uint32_t(1)); }); }), ({ const Value t66739 = P15_35400; ({ const Value t66740[] = {Value(2.4)}; invoke(t66739, NM(485), SITE(40980), t66740, uint32_t(1)); }); }), ({ const Value t66741 = P15_35400; ({ const Value t66742[] = {Value((((-2.2) + (u_35419 * 1.2)) + e_35418))}; invoke(t66741, NM(481), SITE(40981), t66742, uint32_t(1)); }); }), ({ const Value t66743 = P15_35400; ({ const Value t66744[] = {Value(3.3)}; invoke(t66743, NM(485), SITE(40982), t66744, uint32_t(1)); }); })}; invoke(t66735, NM(327), SITE(40983), t66736, uint32_t(4)); }); });
}
} }
(void)({ const Value t66745 = f4037(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35388); set(c2_35395, NM(289), t66745, SITE(40984)); t66745; });
(void)({ const double t66746 = 1.4; set(c2_35395, NM(290), Value(t66746), SITE(40985)); t66746; });
(void)({ const Value t66747 = c2_35395; invoke(t66747, NM(291), SITE(40986), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35420 = element(G.BAND_3915, Jmod(id_35398, 7.0));
(void)({ const Value t66748 = P15_35400; ({ const Value t66749[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4037(({ const Value t66750 = K2_35388; ({ const Value t66751[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35420, Value(0.3)}; invoke(t66750, NM(480), SITE(40987), t66751, uint32_t(3)); }); }), 0.1, K2_35388)}; invoke(t66748, NM(488), SITE(40988), t66749, uint32_t(5)); }); });
(void)({ const Value t66752 = P15_35400; ({ const Value t66753[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4037(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35388), Value(false)}; invoke(t66752, NM(722), SITE(40989), t66753, uint32_t(3)); }); });
(void)({ const Value t66754 = P15_35400; ({ const Value t66755[] = {Value(1.7), Value(2.5), Value(0.56), f4037(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35388), Value(false)}; invoke(t66754, NM(349), SITE(40990), t66755, uint32_t(5)); }); });
(void)({ const Value t66756 = P15_35400; ({ const Value t66757[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4037(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35388), Value(false)}; invoke(t66756, NM(487), SITE(40991), t66757, uint32_t(3)); }); });
if (less(on14_35402, Value(0.05), 1)) {
{
Value cols3_35421 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35422 = std::floor((num(time_35397) * 1.6));
for (Walk t66758(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66758.next();) { const Value t66759 = listOf(t66758.now()); Value yy_35423 = element(t66759, 0.0); Value a2_35424 = element(t66759, 1.0); Value b_35425 = element(t66759, 2.0); Value n3_35426 = element(t66759, 3.0); Value s2_35427 = element(t66759, 4.0);
(void)({ const Value t66760[] = {K2_35388, P15_35400, ({ const Value t66761 = global(NM(122), SITE(40992)); ({ const Value t66762[] = {made(SHAPE(6), {n3_35426}), Value(function(w4038, "", 2, {a2_35424, b_35425, n3_35426, yy_35423}, 2))}; invoke(t66761, NM(123), SITE(40993), t66762, uint32_t(2)); }); }), element(cols3_35421, Jmod(num(add(s2_35427, Value(k_35422))), 4.0)), on14_35402, Value(1.3)}; call(G.lampRow_3258, undefined, t66760, uint32_t(6)); });
}
(void)({ const Value t66763 = c2_35395; invoke(t66763, NM(35), SITE(40994), nullptr, uint32_t(0)); });
(void)({ const Value t66764 = c2_35395; ({ const Value t66765[] = {Value(1.0), Value(0.22)}; invoke(t66764, NM(188), SITE(40995), t66765, uint32_t(2)); }); });
(void)({ const Value t66766[] = {K2_35388, Value(0.0), Value(0.0), Value((7.0 * m3_35393)), element(cols3_35421, Jmod(k_35422, 4.0)), Value((0.5 * num(on14_35402)))}; call(G.glow3_3199, undefined, t66766, uint32_t(6)); });
(void)({ const Value t66767 = c2_35395; invoke(t66767, NM(40), SITE(40996), nullptr, uint32_t(0)); });
(void)({ const Value t66768[] = {K2_35388, P15_35400, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35421, Jmod((k_35422 + 2.0), 4.0)), Value(1.3), on14_35402}; call(G.tube6_3200, undefined, t66768, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66769 = c2_35395; invoke(t66769, NM(40), SITE(40997), nullptr, uint32_t(0)); });
return undefined;
}
Value w4035(const Call& c) { (void)c;  return Value(f4035(c[0], c[1], c[2], c[3])); }
// r4 127506
Value f4036(double n3_35403, double id_35398) { Globals& G = *now_; 
return ({ const Value t66770[] = {Value(id_35398), Value(n3_35403), Value(91.0)}; call(G.hash_268, undefined, t66770, uint32_t(3)); });
}
// vines2 129523
Value f4070(Value sc_35660, Value X_35661, Value z_35662, Value side8_35663) { Globals& G = *now_; 
Value w_35664 = get(sc_35660, NM(4), SITE(41107));
if ((!equal(get(get(w_35664, NM(104), SITE(41108)), NM(80), SITE(41109)), TX(49)) || less(z_35662, Value(260.0), 0))) {
return null;
}
Value n3_35665 = ({ const Value t67061[] = {z_35662}; call(G.rowOf2_4189, undefined, t67061, uint32_t(1)); }); Value Q6_35666 = element(G.Z4_4184, n3_35665); Value W9_35667 = element(G.PANEL2_4197, Q6_35666);
if (!truthy(W9_35667)) {
return null;
}
double i_35668 = std::floor((num(X_35661) / num(W9_35667))); double k_35669 = (i_35668 + (less(side8_35663, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); Value R6_35671 = ({ const Value t67062 = w_35664; ({ const Value t67063[] = {Value(({ double t67064 = (i_35668 * num(W9_35667)); (t67064 + (num(W9_35667) / 2.0)); })), Value(function(w4072, "", 1, {}, 2))}; invoke(t67062, NM(267), SITE(41110), t67063, uint32_t(2)); }); });
if (((!truthy(R6_35671) || ({ Value t67065 = f4071(0.0, w_35664, k_35669, n3_35665); less(t67065, Value((equal(Q6_35666, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35661, Value(({ double t67066 = (i_35668 * num(W9_35667)); (t67066 + (num(W9_35667) * (0.82 + (0.18 * num(f4071(1.0, w_35664, k_35669, n3_35665)))))); })), 1))) {
return null;
}
double v_35672 = ({ double t67068 = (num(Q6_35666) - num(z_35662)); (t67068 / (num(Q6_35666) - num(({ Value t67067 = G.Z4_4184; element(t67067, add(n3_35665, Value(1.0))); })))); });
if ((equal(Q6_35666, Value(480.0)) ? ((v_35672 < 0.1) || (v_35672 > 0.6)) : (v_35672 < (0.1 + (0.22 * num(f4071(2.0, w_35664, k_35669, n3_35665))))))) {
return null;
}
return made(SHAPE(654), {({ const Value t67072 = f1178(({ const Value t67070 = ({ const Value t67069[] = {get(sc_35660, NM(560), SITE(41111))}; call(G.VINES_1110, undefined, t67069, uint32_t(1)); }); ({ const Value t67071[] = {Value(double(i32((num(f4071(3.0, w_35664, k_35669, n3_35665)) * 3.0)) | i32(0.0)))}; call(t67070, undefined, t67071, uint32_t(1)); }); }), undefined); ({ const Value t67073[] = {Value(function(w4073, "", 1, {}, 2))}; invoke(t67072, NM(16), SITE(41112), t67073, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35667) / 26.0)), Value(1.0), add(Value((((k_35669 + 50000.0) * 64.0) + 13.0)), n3_35665), Value((i_35668 * num(W9_35667))), Value(({ double t67074 = (i_35668 * num(W9_35667)); (t67074 + (num(W9_35667) * (0.82 + (0.18 * num(f4071(1.0, w_35664, k_35669, n3_35665)))))); }))});
}
// step5 129986
double f4130(double q2_36186, Value N8_36132, Value LG_36124, Value X_36140, Value col_36125, Box* j_36147, Value h4_36151) { 
return ((((q2_36186 >= 0.0) && less(Value(q2_36186), N8_36132, 0)) && (std::fabs((num(get(element(LG_36124, q2_36186), NM(103), SITE(41756))) - num(X_36140))) < 1.0)) ? f4129(get(({ Value t68019 = element(col_36125, q2_36186); element(t68019, j_36147->v); }), NM(140), SITE(41755)), h4_36151, Value(0.0)) : 0.0);
}
// function 130202
Value w4186(const Call& c) { (void)c;     Value e_36359 = c[0]; 
return get(get(e_36359, NM(1204), SITE(42050)), NM(61), SITE(42051));
}
// q2 130828
Value f4297(Value x_37255, Value y_37256) { 
return listed({Value((num(x_37255) * 4.0)), Value((num(y_37256) * 4.0))});
}
// flag3 132552
Value f4423(Value q2_38277, double h4_38278, double high4_38279, Value word5_38280, Value col_38281, Value ink2_38282, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993) { Globals& G = *now_; 
Value G23_38283 = ({ const Value t71426[] = {word5_38280}; call(G.strokes_1544, undefined, t71426, uint32_t(1)); }); double k_38284 = (high4_38279 * 0.6); double wide4_38285 = ((num(get(G23_38283, NM(4), SITE(44029))) * k_38284) + (high4_38279 * 0.34)); Value e_38286 = get(q2_38277, NM(271), SITE(44030));
for (Walk t71427(listed({Value((-1.0)), Value(1.0)})); t71427.next();) { Value dir_38287 = t71427.now();
{
Value p_38288 = f4391(({ Value t71428 = get(q2_38277, NM(481), SITE(44031)); add(t71428, Value((num(dir_38287) * 0.07))); }), C7_37999, sc_37991, out10_37993); double o0_38289 = ({ Value t71429 = f4393(p_38288, e_38286); (num(t71429) - (num(e_38286) * (0.06 + wide4_38285))); }); Value lo_38290 = (less(e_38286, Value(0.0), 1) ? Value(o0_38289) : add(f4393(p_38288, e_38286), Value(0.06)));
(void)({ const Value t71430 = L5_37992; ({ const Value t71431[] = {f4392(p_38288, lo_38290, Value(h4_38278), out10_37993), f4392(p_38288, add(lo_38290, Value(wide4_38285)), Value(h4_38278), out10_37993), f4392(p_38288, add(lo_38290, Value(wide4_38285)), Value((h4_38278 + high4_38279)), out10_37993), f4392(p_38288, lo_38290, Value((h4_38278 + high4_38279)), out10_37993), col_38281, Value(2.0)}; invoke(t71430, NM(767), SITE(44032), t71431, uint32_t(6)); }); });
Value f3_38291 = f4391(({ Value t71432 = get(q2_38277, NM(481), SITE(44033)); add(t71432, Value((num(dir_38287) * 0.1))); }), C7_37999, sc_37991, out10_37993); bool flip4_38292 = less(dir_38287, Value(0.0), 1);
for (Walk t71433(get(G23_38283, NM(117), SITE(44034))); t71433.next();) { const Value t71434 = listOf(t71433.now()); Value x02_38293 = element(t71434, 0.0); Value y02_38294 = element(t71434, 1.0); Value x12_38295 = element(t71434, 2.0); Value y12_38296 = element(t71434, 3.0); Value th2_38297 = element(t71434, 4.0);
{
double dx_38300 = (num(x12_38295) - num(x02_38293)); double dy_38301 = (num(y12_38296) - num(y02_38294)); double z_38302 = ({ const double t71435 = Jhypot(dx_38300, dy_38301); truthy(t71435) ? t71435 : 1.0; }); double nx_38303 = ((((-dy_38301) / z_38302) * num(th2_38297)) / 2.0); double ny_38304 = (((dx_38300 / z_38302) * num(th2_38297)) / 2.0); double ex_38305 = (((dx_38300 / z_38302) * num(th2_38297)) * 0.5); double ey_38306 = (((dy_38301 / z_38302) * num(th2_38297)) * 0.5);
(void)({ const Value t71436 = L5_37992; ({ const Value t71437[] = {({ Value t71438 = f4424(Value(((num(x02_38293) - ex_38305) + nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71438, Value(f4425(Value(((num(y02_38294) - ey_38306) + ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71439 = f4424(add(add(x12_38295, Value(ex_38305)), Value(nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71439, Value(f4425(add(add(y12_38296, Value(ey_38306)), Value(ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71440 = f4424(Value((num(add(x12_38295, Value(ex_38305))) - nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71440, Value(f4425(Value((num(add(y12_38296, Value(ey_38306))) - ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71441 = f4424(Value(((num(x02_38293) - ex_38305) - nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71441, Value(f4425(Value(((num(y02_38294) - ey_38306) - ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ink2_38282, Value(2.0)}; invoke(t71436, NM(767), SITE(44035), t71437, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(325), {Value(wide4_38285)});
}
// blob3 132665
Value f4434(double x_38401, double y_38402, double rx_38403, double ry_38404, Value col_38405, Value L5_38370) { 
return ({ const Value t71565 = L5_38370; ({ const Value t71566[] = {listed({Value(1.0), listed({Value(x_38401), Value(y_38402), Value(rx_38403), Value(ry_38404)}), Value(0.0), col_38405})}; invoke(t71565, NM(2), SITE(44092), t71566, uint32_t(1)); }); });
}
// own9 134889
Value f4464(Value p_38613, Value c2_38614, double z_38615, Value y_38616, Value out10_38548) { 
return ({ const Value t71928 = out10_38548; ({ const Value t71929[] = {made(SHAPE(685), {p_38613, c2_38614, Value(z_38615), y_38616})}; invoke(t71928, NM(2), SITE(44238), t71929, uint32_t(1)); }); });
}
// line10 135548
Value f4549(double s0_39259, Value s1_39260, Value f3_39261, double w_39262, Value c2_39263, bool seen4_39251, Value S03_39246, Value S110_39247, Value flat12_39244) { Globals& G = *now_; if (missing(w_39262)) w_39262 = 0.07; if (missing(c2_39263)) c2_39263 = G.WHITE29_4452; 
if (seen4_39251) {
{ double s2_39264 = Jmax(s0_39259, num(S03_39246));
for (; (s2_39264 < (Jmin(num(s1_39260), num(S110_39247)) - 0.01)); (void)(s2_39264 = (s2_39264 + 5.0))) {
{
double e_39265 = Jmin(Jmin((s2_39264 + 5.0), num(s1_39260)), num(S110_39247)); Value o_39266 = ({ const Value t72794[] = {Value(s2_39264)}; call(f3_39261, undefined, t72794, uint32_t(1)); }); Value q2_39267 = ({ const Value t72795[] = {Value(e_39265)}; call(f3_39261, undefined, t72795, uint32_t(1)); });
if ((equal(o_39266, null) || equal(q2_39267, null))) {
continue;
}
(void)({ const Value t72796[] = {Value(s2_39264), Value(e_39265), Value((num(o_39266) - w_39262)), add(o_39266, Value(w_39262)), c2_39263, Value(0.03), Value(3.0), Value((num(q2_39267) - w_39262)), add(q2_39267, Value(w_39262))}; call(flat12_39244, undefined, t72796, uint32_t(9)); });
}
} }
}
return undefined;
}
// h4 135775
Value f4565(Value o_39499, Value top3_39489, Value o0_39486) { 
return add(top3_39489, Value(((num(o_39499) - num(o0_39486)) * 0.055)));
}
// solid3 137432
bool f4574(Value q2_39553) { 
return ((((!truthy(get(q2_39553, NM(1082), SITE(45069))) && !truthy(get(q2_39553, NM(1399), SITE(45070)))) && less(get(q2_39553, NM(4), SITE(45071)), Value(1.7), 3)) && less(get(q2_39553, NM(204), SITE(45072)), Value(0.42), 1)) && (less(get(q2_39553, NM(140), SITE(45073)), Value(1.5), 3) || ((less(get(q2_39553, NM(140), SITE(45074)), Value(0.6), 1) && less(get(q2_39553, NM(4), SITE(45075)), Value(5.0), 1)) && ({ Value t73439 = get(q2_39553, NM(13), SITE(45076)); less(t73439, Value((1.03 * num(get(q2_39553, NM(433), SITE(45077))))), 1); }))));
}
// sideWindows 137907
Value f4608(Value s2_39711, Value D11_39712) { Globals& G = *now_; 
Value e_39713 = get(s2_39711, NM(495), SITE(45629)); Value k_39714 = ({ const Value t73871 = e_39713; ({ const Value t73872[] = {Value(function(w4609, "", 1, {}, 2))}; invoke(t73871, NM(70), SITE(45630), t73872, uint32_t(1)); }); }); Value m3_39715 = (less(lengthOf(k_39714, SITE(45631)), Value(1.0), 1) ? k_39714 : e_39713); Value w_39716 = ({ const Value t73873[] = {({ const Value t73874 = m3_39715; ({ const Value t73875[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t73874, NM(16), SITE(45632), t73875, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73873, uint32_t(1)); }); Value h4_39717 = ({ const Value t73876[] = {({ const Value t73877 = m3_39715; ({ const Value t73878[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73877, NM(16), SITE(45633), t73878, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73876, uint32_t(1)); }); Value ys_39718 = ({ const Value t73885 = ({ Arr* t73879 = array(1); spread(t73879, ({ const Value t73880[] = {({ const Value t73883 = ({ const Value t73881 = e_39713; ({ const Value t73882[] = {Value(function(w4612, "", 1, {h4_39717}, 2))}; invoke(t73881, NM(70), SITE(45634), t73882, uint32_t(1)); }); }); ({ const Value t73884[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t73883, NM(16), SITE(45635), t73884, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45636)), t73880, uint32_t(1)); })); Value{t73879}; }); ({ const Value t73886[] = {Value(function(w4614, "", 2, {}, 2))}; invoke(t73885, NM(78), SITE(45637), t73886, uint32_t(1)); }); }); Value st6_39719 = ({ const Value t73887 = ys_39718; ({ const Value t73888[] = {Value(function(w4615, "", 2, {ys_39718}, 2))}; invoke(t73887, NM(70), SITE(45638), t73888, uint32_t(1)); }); }); Value xs_39720 = ({ const Value t73891 = ({ const Value t73889 = e_39713; ({ const Value t73890[] = {Value(function(w4616, "", 1, {}, 2))}; invoke(t73889, NM(16), SITE(45639), t73890, uint32_t(1)); }); }); ({ const Value t73892[] = {Value(function(w4617, "", 2, {}, 2))}; invoke(t73891, NM(78), SITE(45640), t73892, uint32_t(1)); }); }); Value g_39721 = ({ const Value t73895 = ({ const Value t73893 = xs_39720; ({ const Value t73894[] = {Value(function(w4618, "", 2, {xs_39720}, 2))}; invoke(t73893, NM(16), SITE(45641), t73894, uint32_t(1)); }); }); ({ const Value t73896[] = {Value(function(w4619, "", 1, {w_39716}, 2))}; invoke(t73895, NM(70), SITE(45642), t73896, uint32_t(1)); }); });
Value dy_39722 = ({ const Value t73897[] = {(less(lengthOf(st6_39719, SITE(45645)), Value(1.0), 1) ? ({ const Value t73898[] = {({ const Value t73901 = ({ const Value t73899 = st6_39719; ({ const Value t73900[] = {Value(1.0)}; invoke(t73899, NM(74), SITE(45643), t73900, uint32_t(1)); }); }); ({ const Value t73902[] = {Value(function(w4620, "", 2, {st6_39719}, 2))}; invoke(t73901, NM(16), SITE(45644), t73902, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73898, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39717) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73897, uint32_t(3)); });
Value dx_39723 = ({ const Value t73903[] = {(truthy(lengthOf(g_39721, SITE(45646))) ? ({ const Value t73904[] = {g_39721}; call(G.mid22_4541, undefined, t73904, uint32_t(1)); }) : Value(3.0)), Value((num(w_39716) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73903, uint32_t(3)); });
double nc_39724 = Jmax(1.0, Jround(((num(D11_39712) - 0.8) / num(dx_39723))));
double y02_39725 = ({ Value t73905 = element(ys_39718, 0.0); (num(t73905) - (0.3 * num(dy_39722))); });
return made(SHAPE(703), {Value(y02_39725), dy_39722, Value(nc_39724), listed({Value((255.0 * Jmin(0.8, ((num(w_39716) * nc_39724) / num(D11_39712))))), Value((255.0 * Jmin(0.66, (num(h4_39717) / num(dy_39722))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39711, NM(369), SITE(45647))) - y02_39725) / num(dy_39722)))))), Value((num(({ const Value t73906[] = {get(s2_39711, NM(126), SITE(45648)), Value(Jround((num(get(s2_39711, NM(4), SITE(45649))) * 9.0)))}; call(G.hash_268, undefined, t73906, uint32_t(2)); })) * 255.0))})});
}
// function 139001
Value w4789(const Call& c) { (void)c;   const Value c2_40712 = c.fn->held_()[0];  Value q2_40728 = c[0]; Value i_40729 = c[1]; 
return ({ const Value t75466 = c2_40712; const Value t75467 = element(t75466, (truthy(i_40729) ? TX(257) : TX(258))); ({ const Value t75468[] = {element(q2_40728, 0.0), element(q2_40728, 1.0)}; call(t75467, t75466, t75468, uint32_t(2)); }); });
}
// lanes 139836
Value w4827(const Call& c) { (void)c;      
return Value(0.0);
}
// on14 140194
Value f4873(Value e_41279, double i_41280, Value c2_41281, Value A3_41262, double X_41267) { 
Value p_41282 = f4872(e_41279, i_41280, A3_41262, X_41267);
(void)({ const Value t76533 = A3_41262; ({ const Value t76534[] = {p_41282, Value(0.38), c2_41281, Value(0.95)}; invoke(t76533, NM(1059), SITE(47551), t76534, uint32_t(4)); }); });
(void)({ const Value t76535 = A3_41262; ({ const Value t76536[] = {p_41282, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76535, NM(1059), SITE(47552), t76536, uint32_t(4)); }); });
return undefined;
}
// frame5 140468
Value f4914(Value X_41537, Value q2_41538, Value L5_41464, Value sc_41463, Value cache2_41470, Value out10_41465) { Globals& G = *now_; 
for (Walk t77078(listed({get(q2_41538, NM(207), SITE(47931)), get(q2_41538, NM(329), SITE(47932))})); t77078.next();) { Value o_41541 = t77078.now();
{
double y_41542 = f4911(X_41537, o_41541, sc_41463, cache2_41470, out10_41465);
(void)({ double t77079 = (num(X_41537) - 0.16); Value t77080 = add(X_41537, Value(0.16)); double t77081 = (num(o_41541) - 0.16); Value t77082 = add(o_41541, Value(0.16)); double t77083 = G.TOP8_4652; Value t77084 = G.STEEL9_4644; f4909(t77079, t77080, t77081, t77082, y_41542, t77083, t77084, get(q2_41538, NM(58), SITE(47933)), L5_41464, out10_41465, cache2_41470, sc_41463); });
if ((y_41542 > (-1.0))) {
(void)({ double t77085 = (num(X_41537) - 0.7); Value t77086 = add(X_41537, Value(0.7)); double t77087 = (num(o_41541) - 0.42); Value t77088 = add(o_41541, Value(0.42)); Value t77089 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4909(t77085, t77086, t77087, t77088, y_41542, 0.32, t77089, get(q2_41538, NM(58), SITE(47934)), L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
}
for (Walk t77090(listed({Value(G.LOW10_4651), Value((G.TOP8_4652 - 0.12))})); t77090.next();) { Value y_41543 = t77090.now();
(void)({ double t77091 = (num(X_41537) - 0.17); double t77092 = (num(X_41537) - 0.17); Value t77093 = get(q2_41538, NM(207), SITE(47935)); Value t77094 = get(q2_41538, NM(329), SITE(47936)); Value t77095 = add(y_41543, Value(0.12)); f4907(Value(t77091), Value(t77092), t77093, t77094, y_41543, t77095, f4905(G.STEEL9_4644, 0.9), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
(void)({ double t77096 = (num(X_41537) - 0.17); Value t77097 = add(X_41537, Value(0.17)); Value t77098 = get(q2_41538, NM(207), SITE(47937)); Value t77099 = get(q2_41538, NM(329), SITE(47938)); double t77100 = G.LOW10_4651; f4908(Value(t77096), t77097, t77098, t77099, t77100, f4905(G.STEEL9_4644, 0.5), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
double n3_41539 = Jround((({ Value t77101 = get(q2_41538, NM(329), SITE(47939)); (num(t77101) - num(get(q2_41538, NM(207), SITE(47940)))); }) / 1.1)); double d_41540 = (({ Value t77102 = get(q2_41538, NM(329), SITE(47941)); (num(t77102) - num(get(q2_41538, NM(207), SITE(47942)))); }) / n3_41539);
{ double i_41544 = 0.0;
for (; (i_41544 < n3_41539); (i_41544 = (i_41544 + 1.0))) {
{
Value o0_41545 = ({ Value t77104 = get(q2_41538, NM(207), SITE(47943)); add(t77104, Value((i_41544 * d_41540))); }); Value o1_41546 = add(o0_41545, Value(d_41540)); const Value t77105 = listOf((truthy(double(i32(i_41544) & i32(1.0))) ? listed({Value((G.TOP8_4652 - 0.12)), Value((G.LOW10_4651 + 0.12))}) : listed({Value((G.LOW10_4651 + 0.12)), Value((G.TOP8_4652 - 0.12))}))); Value y02_41547 = element(t77105, 0.0); Value y12_41548 = element(t77105, 1.0);
(void)({ const Value t77106 = L5_41464; ({ const Value t77107[] = {({ double t77108 = (num(X_41537) - 0.16); f4904(Value(t77108), o0_41545, Value((num(y02_41547) - 0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77109 = (num(X_41537) - 0.16); f4904(Value(t77109), o1_41546, Value((num(y12_41548) - 0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77110 = (num(X_41537) - 0.16); f4904(Value(t77110), o1_41546, add(y12_41548, Value(0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77111 = (num(X_41537) - 0.16); f4904(Value(t77111), o0_41545, add(y02_41547, Value(0.04)), out10_41465, cache2_41470, sc_41463); }), f4905(G.STEEL9_4644, 0.8), Value(3.0)}; invoke(t77106, NM(767), SITE(47944), t77107, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 141074
Value w5005(const Call& c) { (void)c;   const Value v_42132 = c.fn->held_()[0]; const double i_42133 = num(c.fn->held_()[1]);  Value k_42143 = c[0]; 
return Value(({ Value t77760 = element(v_42132, add(Value((i_42133 + 10.0)), k_42143)); (num(t77760) - num(element(v_42132, add(Value((i_42133 + 5.0)), k_42143)))); }));
}
// fill 144185
Value f5029(double z0_42260, Value z1_42261, Value y_42262, double i_42263, Value D11_42226, Value high4_42209, Value S44_42208, Value A3_42210) { Globals& G = *now_; 
if (less(element(D11_42226, (i_42263 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42264 = Jround(num(f5024(Value(z0_42260), A3_42210))); double b_42265 = Jround(num(f5024(z1_42261, A3_42210))); double row9_42266 = (num(({ const Value t78047[] = {Value(Jround(f5025(y_42262, A3_42210))), Value(0.0), Value((num(high4_42209) - 1.0))}; call(G.clamp4_264, undefined, t78047, uint32_t(3)); })) * num(S44_42208));
{ double x_42267 = Jmax(0.0, a2_42264);
for (; ({ double t78049 = x_42267; (t78049 <= Jmin((num(S44_42208) - 1.0), b_42265)); }); (x_42267 = (x_42267 + 1.0))) {
{
double q2_42268 = ((row9_42266 + x_42267) * 4.0);
(void)({ const Value t78050 = element(D11_42226, i_42263); put(D11_42226, Value(q2_42268), t78050); t78050; });
(void)({ const Value t78051 = element(D11_42226, (i_42263 + 1.0)); put(D11_42226, Value((q2_42268 + 1.0)), t78051); t78051; });
(void)({ const Value t78052 = element(D11_42226, (i_42263 + 2.0)); put(D11_42226, Value((q2_42268 + 2.0)), t78052); t78052; });
(void)({ const double t78053 = 255.0; put(D11_42226, Value((q2_42268 + 3.0)), Value(t78053)); t78053; });
}
} }
return undefined;
}
// function 144391
Value w5061(const Call& c) { (void)c;   const Value K2_42436 = c.fn->held_()[0]; const double back6_42438 = num(c.fn->held_()[1]);  Value p2_42462 = c[0]; Value n4_42463 = c[1]; 
return ({ const Value t78189 = get(p2_42462, NM(4), SITE(48622)); ({ const Value t78190[] = {Value(function(w5062, "", 1, {n4_42463, K2_42436, Value(back6_42438)}, 2))}; invoke(t78189, NM(16), SITE(48623), t78190, uint32_t(1)); }); });
}
// function 144562
Value w5096(const Call& c) { (void)c;   const Value l_42640 = c.fn->held_()[0]; const Value o_42639 = c.fn->held_()[1];  Value a2_42641 = restArgs(c, 0); 
(void)({ const Value t79289 = l_42640; ({ const Value t79290[] = {a2_42641}; invoke(t79289, NM(2), SITE(49264), t79290, uint32_t(1)); }); });
(void)({ Arr* t79291 = array(1); spread(t79291, a2_42641); const Value t79291r = call(o_42639, undefined, t79291->a, uint32_t(t79291->n)); keep(t79291); t79291r; });
return undefined;
}
// function 144690
Value w5109(const Call& c) { (void)c;   const double n3_42699 = num(c.fn->held_()[0]); Box* a2_42700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42719 = c[0]; Value i_42720 = c[1]; 
double r4_42721 = Jmin(Jmin(9.0, num(i_42720)), (n3_42699 - num(i_42720)));
double s2_42722 = 0.0; double g_42723 = 0.0;
{ double e_42724 = (-r4_42721);
for (; (e_42724 <= r4_42721); (e_42724 = (e_42724 + 1.0))) {
{
double q2_42725 = ((r4_42721 + 1.0) - std::fabs(e_42724));
(void)(s2_42722 = ({ double t79353 = s2_42722; (t79353 + (q2_42725 * num(({ Value t79352 = a2_42700->v; element(t79352, add(i_42720, Value(e_42724))); })))); }));
(void)(g_42723 = (g_42723 + q2_42725));
}
} }
return Value(({ double t79354 = s2_42722; (t79354 / g_42723); }));
}
// f3 144904
Value w5158(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42980 = c[0]; 
return ({ double t79610 = (-num(element(p_42980, 0.0))); f5116(Value(t79610), element(p_42980, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// at20 144982
Value f5183(Value l_43061, Value m3_42821, double M7_42814, double x_43057) { Globals& G = *now_; 
{ double j_43062 = (num(m3_42821) - 1.0);
for (; (j_43062 > M7_42814); (j_43062 = (j_43062 - 1.0))) {
if (less(element(element(l_43061, (j_43062 - 1.0)), 0.0), Value(x_43057), 3)) {
return ({ const Value t79711[] = {element(element(l_43061, j_43062), 1.0), element(element(l_43061, (j_43062 - 1.0)), 1.0), Value(({ double t79713 = (x_43057 - num(element(element(l_43061, j_43062), 0.0))); (t79713 / Jmax(0.01, ({ Value t79712 = element(element(l_43061, (j_43062 - 1.0)), 0.0); (num(t79712) - num(element(element(l_43061, j_43062), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79711, uint32_t(3)); });
}
} }
return element(element(l_43061, M7_42814), 1.0);
}
// function 145114
Value w5212(const Call& c) { (void)c;     Value q2_43277 = c[0]; 
return Value((num(element(q2_43277, 1.0)) * 2.0));
}
// function 146603
Value w5294(const Call& c) { (void)c;   const Value b_43714 = c.fn->held_()[0]; const Value a2_43713 = c.fn->held_()[1];  Value h4_43721 = c[0]; 
return Value(((!equal(get(h4_43721, NM(83), SITE(49687)), TX(1995)) && less(get(h4_43721, NM(60), SITE(49688)), b_43714, 0)) && less(get(h4_43721, NM(129), SITE(49689)), a2_43713, 1)));
}
// blow3 148910
Value f5346(Value d_44184, Box* at19_44139, Value R6_44126, double F6_44134, Value X_44137, Value G23_44133, Value x_44124, Value Y_44138, double hand7_44129, double off3_44136, double h4_44135) { 
{ for (; (({ Value t81163 = at19_44139->v; less(t81163, lengthOf(get(R6_44126, NM(915), SITE(50450)), SITE(50451)), 0); }) && less(get(({ Value t81164 = get(R6_44126, NM(915), SITE(50452)); element(t81164, at19_44139->v); }), NM(473), SITE(50453)), d_44184, 1)); (at19_44139->v = Value((num(at19_44139->v) + 1.0)))) {
{
Value q2_44185 = ({ Value t81165 = get(R6_44126, NM(915), SITE(50454)); element(t81165, at19_44139->v); }); double k_44186 = (F6_44134 / num(get(q2_44185, NM(473), SITE(50455)))); double r4_44187 = ((num(get(q2_44185, NM(61), SITE(50456))) * 1.25) * k_44186); Value cx_44188 = ({ Value t81166 = get(q2_44185, NM(7), SITE(50457)); f5341(t81166, get(q2_44185, NM(473), SITE(50458)), G23_44133, F6_44134, hand7_44129, R6_44126, off3_44136); });
if ((({ Value t81168 = add(cx_44188, Value(r4_44187)); less(t81168, Value(({ Value t81167 = get(G23_44133, NM(7), SITE(50459)); (num(t81167) - (num(get(G23_44133, NM(4), SITE(50460))) * 1.4)); })), 0); }) || ({ double t81170 = (num(cx_44188) - r4_44187); less(Value(t81170), ({ Value t81169 = get(G23_44133, NM(7), SITE(50461)); add(t81169, Value((num(get(G23_44133, NM(4), SITE(50462))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81171 = x_44124; invoke(t81171, NM(35), SITE(50463), nullptr, uint32_t(0)); });
(void)({ const Value t81172 = x_44124; ({ const Value t81173[] = {Value(0.05), Value(0.05)}; invoke(t81172, NM(188), SITE(50464), t81173, uint32_t(2)); }); });
(void)({ double t81175 = (num(cx_44188) * 20.0); double t81176 = (num(({ Value t81174 = f5342(get(q2_44185, NM(473), SITE(50465)), G23_44133, F6_44134, R6_44126, h4_44135); add(t81174, Value((num(get(q2_44185, NM(140), SITE(50466))) * k_44186))); })) * 20.0); Value t81177 = get(q2_44185, NM(186), SITE(50467)); Value t81178 = get(q2_44185, NM(60), SITE(50468)); f417(x_44124, Value(t81175), Value(t81176), (r4_44187 * 20.0), t81177, t81178, get(q2_44185, NM(126), SITE(50469))); });
(void)({ const Value t81179 = x_44124; invoke(t81179, NM(40), SITE(50470), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154843
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44498 = c.fn->held_()[0]; const Value s2_44501 = c.fn->held_()[1]; const double y02_44503 = num(c.fn->held_()[2]);  const Value t81844 = listOf(c[0]); Value X_44517 = element(t81844, 0.0); Value Y_44518 = element(t81844, 1.0); Value i_44519 = c[1]; 
return listed({Value(({ double t81848 = ({ double t81845 = (num(X_44517) * 0.98); (t81845 + (num(mid6_44498) * 0.02)); }); (t81848 + ((num(({ const Value t81846[] = {Value(({ double t81847 = (num(i_44519) * 3.0); (t81847 + (num(element(s2_44501, 4.0)) * 40.0)); }))}; call(G.rand_5116, undefined, t81846, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81849[] = {Value(y02_44503), Y_44518, Value((0.45 + (0.22 * num(({ const Value t81850[] = {Value(({ double t81851 = (num(i_44519) * 5.0); (t81851 + (num(element(s2_44501, 3.0)) * 30.0)); }))}; call(G.rand_5116, undefined, t81850, uint32_t(1)); })))))}; call(G.mix13_5111, undefined, t81849, uint32_t(3)); })});
}
// function 154950
Value w5389(const Call& c) { (void)c;     Value v_44610 = c[0]; 
return Value((num(v_44610) * 0.8));
}
// cells3 165203
Value f5479(Value h4_45246, double v_45247) { Globals& G = *now_; if (missing(v_45247)) v_45247 = 0.0; 
Value n3_45248 = get(h4_45246, NM(219), SITE(51883)); Value s2_45249 = get(h4_45246, NM(81), SITE(51884)); Value names6_45250 = ({ const Value t83286 = ({ const Value t83284 = ({ const Value t83283 = get(n3_45248, NM(1567), SITE(51885)); truthy(t83283) ? t83283 : Value(array()); }); ({ const Value t83285[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t83284, NM(70), SITE(51886), t83285, uint32_t(1)); }); }); ({ const Value t83287[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t83286, NM(16), SITE(51887), t83287, uint32_t(1)); }); }); Value wide4_45251 = ({ const Value t83288 = names6_45250; ({ const Value t83289[] = {Value(function(w5482, "", 2, {}, 2)), TX(2)}; invoke(t83288, NM(132), SITE(51888), t83289, uint32_t(2)); }); }); Value k_45252 = ({ const Value t83290[] = {Value(Jmax(0.0, num(({ const Value t83291 = get(n3_45248, NM(12), SITE(51889)); truthy(t83291) ? t83291 : Value(0.0); }))))}; call(G.far6_5476, undefined, t83290, uint32_t(1)); }); bool rolls_45253 = (equal(get(n3_45248, NM(1913), SITE(51890)), TX(2896)) || (equal(get(n3_45248, NM(1913), SITE(51891)), TX(2897)) && ((v_45247 > 3.0) || less(get(n3_45248, NM(174), SITE(51892)), Value(3.0), 1))));
Value L5_45257 = listed({made(SHAPE(811), {TX(2898), TX(2899), glue({get(n3_45248, NM(1145), SITE(51893)), TX(255), get(n3_45248, NM(267), SITE(51894))}), TX(2900)}), made(SHAPE(812), {TX(13), TX(2901), ({ const Value t83292 = k_45252; ({ const Value t83293[] = {Value((less(k_45252, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t83292, NM(437), SITE(51895), t83293, uint32_t(1)); }); }), call(G.LEN_5477, undefined, nullptr, uint32_t(0)), (less(k_45252, Value(9.95), 3) ? TX(2902) : TX(2903))}), made(SHAPE(813), {TX(2904), (truthy(get(n3_45248, NM(656), SITE(51898))) ? glue({TX(2905), ({ const Value t83294[] = {get(get(n3_45248, NM(656), SITE(51896)), NM(91), SITE(51897))}; call(G.first2_5479, undefined, t83294, uint32_t(1)); })}) : TX(2906)), f5484(get(n3_45248, NM(656), SITE(51899)), rolls_45253), f5485(get(n3_45248, NM(656), SITE(51900)), rolls_45253), TX(2902), glue({TX(2905), wide4_45251}), TX(2906)}), made(SHAPE(814), {TX(2907), (truthy(get(n3_45248, NM(1507), SITE(51903))) ? glue({TX(2908), ({ const Value t83295[] = {get(get(n3_45248, NM(1507), SITE(51901)), NM(91), SITE(51902))}; call(G.first2_5479, undefined, t83295, uint32_t(1)); })}) : TX(2909)), f5484(get(n3_45248, NM(1507), SITE(51904)), rolls_45253), f5485(get(n3_45248, NM(1507), SITE(51905)), rolls_45253), TX(2902), (truthy(({ const Value t83297 = ({ const bool t83296 = rolls_45253; !t83296 ? Value(t83296) : get(n3_45248, NM(1507), SITE(51907)); }); !truthy(t83297) ? t83297 : Value(less(get(get(n3_45248, NM(1507), SITE(51908)), NM(359), SITE(51909)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51906)) : Value(0.0)), glue({TX(2908), wide4_45251}), TX(2909)})});
{
Value t_45266 = ({ const Value t83298 = get(h4_45246, NM(507), SITE(51910)); truthy(t83298) ? t83298 : Value(0.0); });
if (((!truthy(get(h4_45246, NM(626), SITE(51911))) || ((num(t_45266) - num(get(get(h4_45246, NM(626), SITE(51912)), NM(174), SITE(51913)))) > 0.33)) || less(t_45266, get(get(h4_45246, NM(626), SITE(51914)), NM(174), SITE(51915)), 0))) {
(void)({ const Value t83303 = made(SHAPE(815), {t_45266, f5476(h4_45246, s2_45249, v_45247, ({ Value t83300; t83300 = ({ const Value t83302 = ({ const Value t83301 = get(h4_45246, NM(626), SITE(51916)); if (t83301.none()) goto L83299; get(t83301, NM(779), SITE(51917)); }); if (t83302.none()) goto L83299; get(t83302, NM(765), SITE(51918)); }); L83299: t83300; }))}); set(h4_45246, NM(626), t83303, SITE(51919)); t83303; });
}
Value q2_45267 = get(get(h4_45246, NM(626), SITE(51920)), NM(779), SITE(51921)); const Value t83309 = listOf((truthy(q2_45267) ? ({ const Value t83305 = ({ const Value t83304[] = {Value(Jmax(10.0, num(get(q2_45267, NM(473), SITE(51922)))))}; call(G.near11_5478, undefined, t83304, uint32_t(1)); }); ({ const Value t83306[] = {TX(67)}; invoke(t83305, NM(20), SITE(51923), t83306, uint32_t(1)); }); }) : (({ Value t83308 = get(n3_45248, NM(12), SITE(51924)); less(t83308, Value(G.LOOK8_5482), 0); }) ? listed({TX(2910), TX(2)}) : listed({add(TX(2911), Value(Jround(num(({ const Value t83307[] = {Value(G.LOOK8_5482)}; call(G.far6_5476, undefined, t83307, uint32_t(1)); }))))), call(G.LEN_5477, undefined, nullptr, uint32_t(0))})))); Value a2_45268 = element(t83309, 0.0); Value u_45269 = element(t83309, 1.0); Value told6_45270 = ({ const Value t83311 = q2_45267; !truthy(t83311) ? t83311 : Value(({ Value t83310 = get(h4_45246, NM(677), SITE(51925)); less(t83310, Value(G.CALL_5474), 2); })); });
(void)({ const Value t83312 = L5_45257; ({ const Value t83313[] = {Value(1.0), Value(0.0), made(SHAPE(816), {TX(1005), (truthy(u_45269) ? TX(2912) : TX(2913)), (truthy(u_45269) ? TX(2914) : TX(2913)), a2_45268, u_45269, TX(2915), Value((truthy(q2_45267) ? ({ Value t83314 = get(q2_45267, NM(271), SITE(51926)); (num(t83314) * (truthy(get(h4_45246, NM(397), SITE(51927))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t83316; t83316 = ({ const Value t83317 = q2_45267; if (t83317.none()) goto L83315; get(t83317, NM(2076), SITE(51928)); }); L83315: t83316; }), (truthy(told6_45270) ? Value(toStr(({ const Value t83318[] = {get(q2_45267, NM(296), SITE(51929))}; call(G.right2_5485, undefined, t83318, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51930)), Value(({ Value t83319 = get(h4_45246, NM(677), SITE(51931)); less(t83319, Value(G.CALL_5474), 2); })), (truthy(({ Value t83321; t83321 = ({ const Value t83322 = q2_45267; if (t83322.none()) goto L83320; get(t83322, NM(765), SITE(51933)); }); L83320: t83321; })) ? get(G.C_30, NM(32), SITE(51932)) : Value(0.0))})}; invoke(t83312, NM(540), SITE(51934), t83313, uint32_t(3)); }); });
}
if (truthy(get(h4_45246, NM(391), SITE(51935)))) {
{
Value q2_45271 = ({ const Value t83323[] = {L5_45257, TX(13)}; call(G.of3_5490, undefined, t83323, uint32_t(2)); });
(void)({ const Value t83324 = TX(2916); set(q2_45271, NM(556), t83324, SITE(51936)); t83324; });
(void)({ const Value t83325 = get(q2_45271, NM(125), SITE(51937)); set(q2_45271, NM(1013), t83325, SITE(51938)); t83325; });
(void)({ const Value t83326 = TX(2902); set(q2_45271, NM(4), t83326, SITE(51939)); t83326; });
if (truthy(get(h4_45246, NM(2080), SITE(51940)))) {
(void)({ const Value t83327 = get(h4_45246, NM(2080), SITE(51945)); const Value t83328 = listOf(t83327); ({ const Value t83329 = element(t83328, 0.0); set(q2_45271, NM(126), t83329, SITE(51941)); t83329; }); ({ const Value t83330 = element(t83328, 1.0); set(q2_45271, NM(174), t83330, SITE(51942)); t83330; }); ({ const Value t83331 = element(t83328, 2.0); set(q2_45271, NM(125), t83331, SITE(51943)); t83331; }); ({ const Value t83332 = element(t83328, 3.0); set(q2_45271, NM(186), t83332, SITE(51944)); t83332; }); t83327; });
}
}
}
double H7_45258 = std::ceil(num(({ const Value t83333[] = {({ const Value t83334 = get(n3_45248, NM(2034), SITE(51946)); !t83334.none() ? t83334 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83333, uint32_t(3)); })));
(void)({ const Value t83335 = L5_45257; ({ const Value t83336[] = {made(SHAPE(817), {TX(2917), TX(2918), Value(toStr(Value(H7_45258))), TX(2919), ((H7_45258 > 60.0) ? Value(0.0) : ({ const Value t83337[] = {Value(H7_45258)}; call(G.well_5486, undefined, t83337, uint32_t(1)); })), Value((H7_45258 / 100.0)), ({ const Value t83338[] = {Value(H7_45258)}; call(G.well_5486, undefined, t83338, uint32_t(1)); })})}; invoke(t83335, NM(2), SITE(51947), t83336, uint32_t(1)); }); });
if (truthy(get(n3_45248, NM(143), SITE(51948)))) {
(void)({ const Value t83339 = TX(2920); set(element(L5_45257, 0.0), NM(174), t83339, SITE(51949)); t83339; });
}
if (truthy(({ const Value t83340 = get(n3_45248, NM(143), SITE(51950)); truthy(t83340) ? t83340 : Value(equal(get(n3_45248, NM(1913), SITE(51951)), TX(2896))); }))) {
{
for (Walk t83341(L5_45257); t83341.next();) { Value q2_45272 = t83341.now();
if (truthy(({ const bool t83344 = equal(get(q2_45272, NM(152), SITE(51952)), TX(1005)); t83344 ? Value(t83344) : ({ const Value t83343 = ({ const Value t83342 = get(n3_45248, NM(143), SITE(51953)); !truthy(t83342) ? t83342 : Value(!equal(get(q2_45272, NM(152), SITE(51954)), TX(2898))); }); !truthy(t83343) ? t83343 : Value(!equal(get(q2_45272, NM(152), SITE(51955)), TX(2917))); }); }))) {
{
(void)({ const Value t83350 = ({ const Value t83349 = ({ const Value t83348 = ({ const Value t83347 = ({ const Value t83346 = ({ const Value t83345 = TX(2); set(q2_45272, NM(125), t83345, SITE(51956)); t83345; }); set(q2_45272, NM(2078), t83346, SITE(51957)); t83346; }); set(q2_45272, NM(174), t83347, SITE(51958)); t83347; }); set(q2_45272, NM(556), t83348, SITE(51959)); t83348; }); set(q2_45272, NM(302), t83349, SITE(51960)); t83349; }); set(q2_45272, NM(126), t83350, SITE(51961)); t83350; });
(void)({ const double t83352 = ({ const double t83351 = 0.0; set(q2_45272, NM(186), Value(t83351), SITE(51962)); t83351; }); set(q2_45272, NM(271), Value(t83352), SITE(51963)); t83352; });
}
}
}
}
}
return L5_45257;
}
// function 165204
Value w5481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45260 = c[0]; 
return ({ const Value t83353[] = {get(q2_45260, NM(91), SITE(51965))}; call(G.first2_5479, undefined, t83353, uint32_t(1)); });
}
// heard 171723
Value f5605(Value s2_45915) { 
return ({ const Value t84605 = get(get(s2_45915, NM(2158), SITE(53231)), NM(833), SITE(53232)); truthy(t84605) ? t84605 : Value(object()); });
}
// function 173819
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46438 = c.fn->held_()[0]; Box* n3_46435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46433 = c.fn->held_()[2]; const Value l_46434 = c.fn->held_()[3]; const Value s2_46432 = c.fn->held_()[4];  Value __46439 = c[0]; Value k_46440 = c[1]; 
Value w_46441 = get(element(G.CLASSES_5803, c2_46438), NM(425), SITE(54455)); double m3_46442 = ({ const double t85868 = num(n3_46435->v); n3_46435->v = Value((t85868 + 1.0)); t85868; });
return made(SHAPE(914), {glue({element(f3_46433, Jmod(m3_46442, 30.0)), TX(67), element(l_46434, Jmod((m3_46442 + (11.0 * std::floor((m3_46442 / 30.0)))), 30.0))}), ({ Value t85869 = element(G.LOCALCARS_5825, c2_46438); element(t85869, Jmod(num(k_46440), num(lengthOf(element(G.LOCALCARS_5825, c2_46438), SITE(54456))))); }), ({ const Value t85870[] = {Value(({ Value t85872 = get(w_46441, NM(1600), SITE(54457)); (num(t85872) * num(({ const Value t85871[] = {s2_46432, Value(0.6), Value(1.5)}; call(G.between5_5762, undefined, t85871, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85870, uint32_t(1)); }), ({ const Value t85873[] = {Value(({ Value t85875 = get(w_46441, NM(2301), SITE(54458)); (num(t85875) * num(({ const Value t85874[] = {s2_46432, Value(0.8), Value(1.3)}; call(G.between5_5762, undefined, t85874, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85873, uint32_t(1)); }), ({ const Value t85876[] = {Value(({ Value t85878 = get(w_46441, NM(801), SITE(54459)); (num(t85878) * num(({ const Value t85877[] = {s2_46432, Value(0.75), Value(1.4)}; call(G.between5_5762, undefined, t85877, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85876, uint32_t(1)); }), ({ const Value t85879[] = {({ const Value t85880[] = {s2_46432, Value(0.99), Value(1.04)}; call(G.between5_5762, undefined, t85880, uint32_t(3)); })}; call(G.r3_5754, undefined, t85879, uint32_t(1)); }), Value(0.01)});
}
// decide 174008
Value w5783(const Call& c) { (void)c;     Value me_46492 = c[0]; Value you_46493 = c[1]; Value t86058 = c[2]; if (t86058.undef()) t86058 = Value(object()); const Value t86059 = t86058; needObject(t86059); Value t86060 = get(t86059, NM(2305), SITE(54599)); if (t86060.undef()) t86060 = Value(false); Value bracket_46494 = t86060; Value t86061 = get(t86059, NM(1143), SITE(54600)); if (t86061.undef()) t86061 = Value(0.0); Value lead_46495 = t86061; Value t86062 = get(t86059, NM(211), SITE(54601)); if (t86062.undef()) t86062 = Value(false); Value soft9_46496 = t86062; 
double w_46497 = (truthy(bracket_46494) ? ({ Value t86063 = get(me_46492, NM(2306), SITE(54602)); Jmax(num(t86063), num(get(you_46493, NM(2306), SITE(54603)))); }) : 0.0); double wa_46498 = (truthy(bracket_46494) ? (w_46497 - num(get(me_46492, NM(2306), SITE(54604)))) : Jmax(0.0, (-num(lead_46495)))); double wb_46499 = (truthy(bracket_46494) ? (w_46497 - num(get(you_46493, NM(2306), SITE(54605)))) : Jmax(0.0, num(lead_46495)));
if ((less(get(me_46492, NM(1600), SITE(54606)), Value(0.0), 0) || less(get(you_46493, NM(1600), SITE(54607)), Value(0.0), 0))) {
{
if ((less(get(me_46492, NM(1600), SITE(54608)), Value(0.0), 0) && less(get(you_46493, NM(1600), SITE(54609)), Value(0.0), 0))) {
return (({ Value t86066 = get(me_46492, NM(1600), SITE(54614)); less(t86066, get(you_46493, NM(1600), SITE(54615)), 1); }) ? f5785(true, TX(3367), ({ Value t86064 = get(me_46492, NM(1600), SITE(54610)); (num(t86064) - num(get(you_46493, NM(1600), SITE(54611)))); })) : f5785(false, TX(3367), ({ Value t86065 = get(me_46492, NM(1600), SITE(54612)); (num(t86065) - num(get(you_46493, NM(1600), SITE(54613)))); })));
}
return ({ bool t86068 = less(get(you_46493, NM(1600), SITE(54616)), Value(0.0), 0); f5785(t86068, TX(59), ({ Value t86067 = get(me_46492, NM(1600), SITE(54617)); Jmin(num(t86067), num(get(you_46493, NM(1600), SITE(54618)))); })); });
}
}
if (truthy(({ const Value t86069 = f5784(me_46492); truthy(t86069) ? t86069 : f5784(you_46493); }))) {
return f5785(!truthy(f5784(me_46492)), TX(3234), MISSING);
}
double gap3_46502 = ({ Value t86072 = ({ Value t86070 = add(Value(wb_46499), get(you_46493, NM(1600), SITE(54619))); add(t86070, get(you_46493, NM(2105), SITE(54620))); }); (num(t86072) - num(({ Value t86071 = add(Value(wa_46498), get(me_46492, NM(1600), SITE(54621))); add(t86071, get(me_46492, NM(2105), SITE(54622))); }))); });
if (truthy(({ const Value t86073 = bracket_46494; !truthy(t86073) ? t86073 : Value(!truthy(soft9_46496)); }))) {
{
double ba_46507 = ({ Value t86074 = get(me_46492, NM(2306), SITE(54623)); (num(t86074) - num(get(me_46492, NM(2105), SITE(54624)))); }); double bb_46508 = ({ Value t86075 = get(you_46493, NM(2306), SITE(54625)); (num(t86075) - num(get(you_46493, NM(2105), SITE(54626)))); });
if (((ba_46507 > 0.000001) && (bb_46508 > 0.000001))) {
return f5785((ba_46507 < bb_46508), TX(3368), (ba_46507 - bb_46508));
}
if ((ba_46507 > 0.000001)) {
return f5785(false, TX(3369), ba_46507);
}
if ((bb_46508 > 0.000001)) {
return f5785(true, TX(3369), bb_46508);
}
}
}
return f5785((gap3_46502 > 0.0), TX(969), gap3_46502);
}
// drop4 174217
double f5819(Value f3_46619, Value v_46620, Value start3_46596) { 
return (looseEqual(v_46620, null) ? 0.0 : Jmax(0.0, (num(element(start3_46596, f3_46619)) - num(v_46620))));
}
// south 176426
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
Value c2_47135 = element(({ const Value t88655 = get(s2_47127, NM(1516), SITE(57162)); ({ const Value t88656[] = {Value(function(w5959, "", 1, {s2_47127}, 2))}; invoke(t88655, NM(70), SITE(57163), t88656, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88657[] = {c2_47135, TX(3926)}; call(G.need2_5943, undefined, t88657, uint32_t(2)); });
(void)({ const Value t88658[] = {s2_47127, Value(G.SOUTH3_5818)}; call(G.cash_5946, undefined, t88658, uint32_t(2)); });
(void)f5774(s2_47127, Value((-G.SOUTH3_5818)), TX(54));
(void)({ const Value t88659[] = {s2_47127, Value(12.0)}; call(G.known3_5837, undefined, t88659, uint32_t(2)); });
Value q2_47136 = ({ const Value t88660[] = {s2_47127}; call(G.southern_5994, undefined, t88660, uint32_t(1)); });
double n3_47137 = 0.0; Value v_47138 = Value(0.0);
{ double k2_47140 = 0.0;
for (; (k2_47140 < 3.0); (k2_47140 = (k2_47140 + 1.0))) {
if (truthy(({ const Value t88662[] = {s2_47127, get(q2_47136, NM(124), SITE(57164))}; call(G.hit_5763, undefined, t88662, uint32_t(2)); }))) {
{
(n3_47137 = (n3_47137 + 1.0));
(void)(v_47138 = ({ Value t88666 = v_47138; add(t88666, ({ const Value t88663[] = {Value(({ Value t88665 = get(q2_47136, NM(1085), SITE(57165)); (num(t88665) * num(({ const Value t88664[] = {s2_47127, Value(0.75), Value(1.25)}; call(G.between5_5762, undefined, t88664, uint32_t(3)); }))); }))}; call(G.round52_5757, undefined, t88663, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_47138)) {
{
(void)f5775(s2_47127, v_47138, TX(3352), Value(false));
(void)({ const Value t88667[] = {s2_47127, glue({({ const Value t88668[] = {({ Value t88669 = listed({TX(2), TX(2595), TX(767), TX(3927)}); element(t88669, n3_47137); })}; call(G.cap3_5830, undefined, t88668, uint32_t(1)); }), TX(3928), ((n3_47137 > 1.0) ? TX(295) : TX(2)), TX(3929), ({ const Value t88670[] = {v_47138}; call(G.money_5756, undefined, t88670, uint32_t(1)); }), TX(3930)}), TX(3062)}; call(G.note_5833, undefined, t88667, uint32_t(3)); });
}
}
for (Walk t88671(get(c2_47135, NM(2147), SITE(57166))); t88671.next();) { Value x_47141 = t88671.now();
(void)({ const bool t88672 = true; set(x_47141, NM(2131), Value(t88672), SITE(57167)); t88672; });
}
(void)({ const Value t88673[] = {s2_47127, TX(3931)}; call(G.note_5833, undefined, t88673, uint32_t(2)); });
return undefined;
}
// function 177771
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47527 = c[0]; 
return ({ const Value t89716[] = {p2_47527, Value(0.14), TX(1867)}; call(G.spanner_2463, undefined, t89716, uint32_t(3)); });
}
// function 178998
Value w6169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47872 = c[0]; 
(void)({ const Value t90407 = p2_47872; ({ const Value t90408[] = {TX(4300), TX(4301)}; invoke(t90407, NM(473), SITE(58356), t90408, uint32_t(2)); }); });
(void)({ const Value t90409 = p2_47872; ({ const Value t90410[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4302), G.BRASS_6116, Value(0.008)}; invoke(t90409, NM(61), SITE(58357), t90410, uint32_t(7)); }); });
(void)({ const Value t90411 = p2_47872; ({ const Value t90412[] = {({ const Value t90413 = global(NM(122), SITE(58358)); ({ const Value t90414[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6170, "", 2, {}, 2))}; invoke(t90413, NM(123), SITE(58359), t90414, uint32_t(2)); }); }), TX(4303)}; invoke(t90411, NM(124), SITE(58360), t90412, uint32_t(2)); }); });
(void)({ const Value t90415 = p2_47872; ({ const Value t90416[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6116}; invoke(t90415, NM(171), SITE(58361), t90416, uint32_t(4)); }); });
(void)({ const Value t90417 = p2_47872; ({ const Value t90418[] = {Value(0.21), Value(0.51), Value(0.158), TX(4304)}; invoke(t90417, NM(171), SITE(58362), t90418, uint32_t(4)); }); });
return undefined;
}
// function 180045
Value w6264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48204 = c[0]; 
return ({ const Value t91417[] = {p3_48204, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t91417, uint32_t(2)); });
}
// plan8 180306
Value f6273(Value i_48220, Value wide4_48221, Value G23_48222, Value q2_48223) { Globals& G = *now_; if (missing(wide4_48221)) wide4_48221 = Value(0.0); if (missing(q2_48223)) q2_48223 = Value(object()); 
if (truthy(({ const Value t91501 = G23_48222; !truthy(t91501) ? t91501 : Value(!truthy(({ const Value t91500[] = {G23_48222}; call(G.fits2_6202, undefined, t91500, uint32_t(1)); }))); }))) {
return f6229(i_48220, wide4_48221, G23_48222, made(SHAPE(1036), {TX(3336)}));
}
Value H7_48224 = ({ const Value t91502 = get(q2_48223, NM(690), SITE(58893)); truthy(t91502) ? t91502 : G.NONE11_6204; }); Value A3_48225 = element(G.ART2_708, i_48220); double c2_48226 = (num(({ Value t91503 = get(A3_48225, NM(394), SITE(58894)); add(t91503, get(A3_48225, NM(166), SITE(58895))); })) / 2.0); double h4_48227 = ({ double t91504 = G.HALF8_6201; Jmax(t91504, (num(lengthOf(A3_48225, SITE(58896))) / 2.0)); }); double l_48228 = ((c2_48226 - h4_48227) - 0.22); double r4_48229 = ((c2_48226 + h4_48227) + 0.2); Value W9_48230 = Value(array()); Value bench2_48232 = ({ const Value t91505[] = {H7_48224, TX(2021)}; call(G.has9_6206, undefined, t91505, uint32_t(2)); });
(void)f6274(TX(2021), (l_48228 - 1.62), 0.0, TX(2606), made(SHAPE(287), {(truthy(bench2_48232) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6193, NM(2453), SITE(58897)))}), W9_48230);
double top3_48233 = (truthy(bench2_48232) ? 0.88 : 0.8);
if (truthy(bench2_48232)) {
(void)f6274(TX(4091), (l_48228 - 0.5), 0.88, TX(2021), undefined, W9_48230);
}
(void)f6274(TX(4092), (l_48228 - 1.56), top3_48233, TX(2021), undefined, W9_48230);
(void)f6274(TX(4489), (l_48228 - 1.14), top3_48233, TX(2021), made(SHAPE(287), {listed({Value(0.3), Value(0.06)})}), W9_48230);
(void)f6274(TX(1538), (l_48228 - 0.74), top3_48233, TX(2021), made(SHAPE(287), {listed({Value(0.16), Value(0.09)})}), W9_48230);
(void)f6274(TX(4490), (l_48228 - 1.6), 1.24, TX(1535), made(SHAPE(287), {listed({Value(1.25), Value(0.78)})}), W9_48230);
(void)f6274(TX(4096), (c2_48226 - 2.0), 1.4, TX(1535), made(SHAPE(287), {listed({Value(0.92), Value(0.72)})}), W9_48230);
(void)f6274(TX(4097), (c2_48226 - 0.94), 1.42, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.59)})}), W9_48230);
(void)f6274(TX(567), (c2_48226 - 0.34), 1.9, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48230);
(void)({ const Value t91508 = ({ const Value t91506 = get(H7_48224, NM(1485), SITE(58898)); ({ const Value t91507[] = {Value((-2.0))}; invoke(t91506, NM(74), SITE(58899), t91507, uint32_t(1)); }); }); ({ const Value t91509[] = {Value(function(w6275, "", 2, {Value(c2_48226), W9_48230}, 2))}; invoke(t91508, NM(21), SITE(58900), t91509, uint32_t(1)); }); });
{ double n3_48243 = 0.0;
for (; ({ double t91511 = n3_48243; (t91511 < Jmin(5.0, num(get(H7_48224, NM(2294), SITE(58901))))); }); (n3_48243 = (n3_48243 + 1.0))) {
(void)({ Value t91512 = add(TX(1078), Value(n3_48243)); double t91513 = ((c2_48226 + 1.12) - (n3_48243 * 0.15)); f6274(t91512, t91513, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.13), Value(0.24)})}), W9_48230); });
} }
(void)f6274(TX(4105), (c2_48226 - 0.34), 1.36, TX(1535), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48230);
(void)f6274(TX(528), (c2_48226 - 0.3), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_48230);
if (truthy(get(get(H7_48224, NM(38), SITE(58902)), NM(310), SITE(58903)))) {
(void)f6274(TX(2775), (c2_48226 + 0.42), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.3), Value(0.26)})}), W9_48230);
}
(void)f6274(TX(4255), (c2_48226 + 0.8), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.46), Value(0.15)})}), W9_48230);
(void)f6274(TX(4491), (c2_48226 + 1.52), 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.24)})}), W9_48230);
if (truthy(get(H7_48224, NM(1224), SITE(58904)))) {
(void)f6274(TX(3025), (c2_48226 + 1.56), 1.2, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.4)})}), W9_48230);
}
(void)f6274(TX(4492), (r4_48229 + 0.04), 0.0, TX(2606), undefined, W9_48230);
(void)f6274(TX(4493), (r4_48229 + 0.1), 0.85, TX(4492), made(SHAPE(287), {listed({Value(0.2), Value(0.26)})}), W9_48230);
(void)f6274(TX(4494), (r4_48229 + 0.14), 1.42, TX(1535), undefined, W9_48230);
(void)f6274(TX(77), (r4_48229 + 0.76), 0.0, TX(2606), undefined, W9_48230);
(void)f6274(TX(4495), (r4_48229 + 0.92), 2.24, TX(1535), made(SHAPE(287), {listed({Value(0.14), Value(0.06)})}), W9_48230);
if (truthy(get(get(H7_48224, NM(38), SITE(58905)), NM(2454), SITE(58906)))) {
(void)f6274(TX(3360), (r4_48229 + 0.8), 1.44, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.32)})}), W9_48230);
}
if (truthy(lengthOf(get(H7_48224, NM(2199), SITE(58907)), SITE(58908)))) {
(void)f6274(TX(53), (r4_48229 + 1.38), 0.0, TX(2606), made(SHAPE(994), {TX(4496)}), W9_48230);
} else {
if (truthy(({ const Value t91514[] = {H7_48224, TX(4210)}; call(G.has9_6206, undefined, t91514, uint32_t(2)); }))) {
(void)f6274(TX(4210), (r4_48229 + 1.42), 0.0, TX(2606), undefined, W9_48230);
} else {
(void)f6274(TX(71), (r4_48229 + 1.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.5), Value(0.9)})}), W9_48230);
}
}
(void)f6274(TX(1372), (r4_48229 + 1.46), 1.06, TX(1535), made(SHAPE(287), {listed({Value(0.56), Value(1.1)})}), W9_48230);
if (less(wide4_48221, Value(0.9), 1)) {
(void)f6274(TX(1582), (l_48228 - 2.12), 0.0, TX(2606), undefined, W9_48230);
}
if (truthy(({ const Value t91517 = ({ const bool t91516 = less(wide4_48221, Value(0.75), 1); !t91516 ? Value(t91516) : ({ const Value t91515[] = {H7_48224, TX(4210)}; call(G.has9_6206, undefined, t91515, uint32_t(2)); }); }); !truthy(t91517) ? t91517 : lengthOf(get(H7_48224, NM(2199), SITE(58909)), SITE(58910)); }))) {
(void)f6274(TX(4210), (r4_48229 + 2.3), 0.0, TX(2606), undefined, W9_48230);
}
if (truthy(({ const Value t91518[] = {H7_48224, TX(4497)}; call(G.has9_6206, undefined, t91518, uint32_t(2)); }))) {
(void)f6274(TX(4090), (l_48228 - 1.42), 0.155, TX(2021), undefined, W9_48230);
}
return made(SHAPE(1037), {W9_48230, ({ const Value t91519 = global(NM(50), SITE(58911)); ({ const Value t91520[] = {({ const Value t91521 = W9_48230; ({ const Value t91522[] = {Value(function(w6276, "", 1, {}, 2))}; invoke(t91521, NM(16), SITE(58912), t91522, uint32_t(1)); }); })}; invoke(t91519, NM(1388), SITE(58913), t91520, uint32_t(1)); }); }), Value(l_48228), Value(r4_48229), Value(c2_48226), Value((l_48228 - 0.62)), Value((l_48228 - 0.06)), H7_48224, Value(top3_48233), Value((c2_48226 + 0.15)), Value((r4_48229 + 0.34)), Value(1.0)});
}
Value w6273(const Call& c) { (void)c;  return Value(f6273(c[0], c[1], c[2], c[3])); }
// function 182489
Value w6545(const Call& c) { (void)c;   const Value X_49057 = c.fn->held_()[0]; const double py2_49058 = num(c.fn->held_()[1]); const Value hot3_49056 = c.fn->held_()[2]; const Value G23_49033 = c.fn->held_()[3];  Value p_49063 = c[0]; 
return f6547(p_49063, X_49057, py2_49058, hot3_49056, G23_49033);
}
// seeded2 183754
Value f6667(double s2_49574_p) { Box* s2_49574 = box(Value(s2_49574_p)); 
return Value(function(w6668, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49574), 0)}, 2));
}
// function 183755
Value w6668(const Call& c) { (void)c;   Box* s2_49574 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49574->v = Value(Jmod((num(s2_49574->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49574->v) / 2147483647.0));
}
// view 185403
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49664 = c.fn->held_()[0]; const Value B14_49665 = c.fn->held_()[1]; const Value f3_49658 = c.fn->held_()[2]; const Value G23_49655 = c.fn->held_()[3]; const Value C7_49666 = c.fn->held_()[4]; const double sill3_49669 = num(c.fn->held_()[5]); const Value D11_49667 = c.fn->held_()[6]; const Value e_49659 = c.fn->held_()[7]; const Value P15_49654 = c.fn->held_()[8];  Value t_49670 = c[0]; 
return (truthy(({ const Value t94514[] = {t_49670, A3_49664, B14_49665}; call(G.on11_6387, undefined, t94514, uint32_t(3)); })) ? listed({({ const Value t94505[] = {add(get(f3_49658, NM(7), SITE(60750)), Value(0.28)), Value((num(get(G23_49655, NM(2149), SITE(60751))) - 0.1)), ({ const Value t94506[] = {t_49670, add(A3_49664, Value(0.6)), Value((num(B14_49665) - 0.3))}; call(G.S41_6386, undefined, t94506, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94505, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94513[] = {t_49670, B14_49665, C7_49666}; call(G.on11_6387, undefined, t94513, uint32_t(3)); })) ? listed({({ const Value t94507[] = {add(get(G23_49655, NM(186), SITE(60752)), Value(0.5)), Value((num(get(G23_49655, NM(186), SITE(60753))) - 0.45)), ({ const Value t94508[] = {t_49670, B14_49665, C7_49666}; call(G.S41_6386, undefined, t94508, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94507, uint32_t(3)); }), Value(sill3_49669), Value(2.7)}) : (truthy(({ const Value t94512[] = {t_49670, C7_49666, D11_49667}; call(G.on11_6387, undefined, t94512, uint32_t(3)); })) ? listed({({ const Value t94509[] = {add(get(e_49659, NM(7), SITE(60754)), Value(0.5)), add(get(e_49659, NM(7), SITE(60755)), Value(0.12)), ({ const Value t94510[] = {t_49670, C7_49666, add(C7_49666, Value(1.6))}; call(G.S41_6386, undefined, t94510, uint32_t(3)); })}; call(G.mix29_6383, undefined, t94509, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94511[] = {P15_49654, G23_49655}; call(G.look5_6397, undefined, t94511, uint32_t(2)); }))));
}
// function 185448
Value w6695(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49707 = c.fn->held_()[0]; const Value what_49705 = c.fn->held_()[1];  Value p_49710 = c[0]; 
return ({ const Value t94589[] = {p_49710, x_49707, Value(1.13), what_49705}; call(G.over23_6404, undefined, t94589, uint32_t(4)); });
}
// view 185561
Value w6724(const Call& c) { (void)c;   const double cut3_49803 = num(c.fn->held_()[0]); const Value e_49800 = c.fn->held_()[1]; const Value G23_49799 = c.fn->held_()[2]; const Value a2_49801 = c.fn->held_()[3];  Value t_49805 = c[0]; 
return (less(t_49805, Value(cut3_49803), 0) ? listed({add(get(e_49800, NM(7), SITE(60987)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G23_49799, NM(394), SITE(60988)), a2_49801), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// home 185578
Value f6727(Value c2_49813, Value d_49814) { Globals& G = *now_; 
const Value t94800 = c2_49813; needObject(t94800); Value P15_49815 = get(t94800, NM(892), SITE(60997)); Value G23_49816 = get(t94800, NM(678), SITE(60998)); bool first4_49817 = equal(get(d_49814, NM(83), SITE(60999)), TX(4897)); Value a2_49818 = ({ const Value t94801[] = {P15_49815, Value(1.7)}; call(G.spot6_6418, undefined, t94801, uint32_t(2)); }); double stop2_49819 = 3.2; double len3_49820 = 6.6; Value small11_49822 = ({ const Value t94802 = get(G23_49816, NM(589), SITE(61000)); truthy(t94802) ? t94802 : Value(equal(get(G23_49816, NM(83), SITE(61001)), TX(776))); }); Value who3_49823 = (first4_49817 ? listed({listed({TX(3159), Value(0.0)})}) : G.crew2_6417);
return made(SHAPE(1074), {Value(len3_49820), listed({Value(0.62)}), Value(4.1), Value(function(w6729, "view", 1, {G23_49816, a2_49818}, 2)), Value(array()), (first4_49817 ? listed({listed({Value(1.0), TX(1423), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4898), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4898), Value((-1.0)), Value(0.3)})})), Value(function(w6730, "at", 1, {G23_49816, small11_49822, who3_49823, a2_49818, d_49814, Value(first4_49817), Value(stop2_49819)}, 0))});
}
Value w6727(const Call& c) { (void)c;  return Value(f6727(c[0], c[1])); }
// at 185587
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49837 = c.fn->held_()[0]; const double t1_49839 = num(c.fn->held_()[1]); const double off3_49841 = num(c.fn->held_()[2]); const double up6_49840 = num(c.fn->held_()[3]); const bool first4_49836 = truthy(c.fn->held_()[4]); const Value hx7_49844 = c.fn->held_()[5]; const double h4_49838 = num(c.fn->held_()[6]); const Value shots_49843 = c.fn->held_()[7]; const Value d_49833 = c.fn->held_()[8]; const Value P15_49834 = c.fn->held_()[9];  Value t_49847 = c[0]; 
Value y_49848 = made(SHAPE(1079), {TX(3155), a2_49837, Value(1.0), TX(509), t_49847}); Value o_49849 = ({ Value t94820 = listed({listed({Value(0.0), add(a2_49837, Value(0.86)), TX(509)}), listed({Value((t1_49839 + 1.1)), add(a2_49837, Value(0.86)), TX(1432)}), listed({Value((off3_49841 + 0.5)), add(a2_49837, Value(0.86)), TX(509)})}); f6115(t_49847, TX(4730), t94820, made(SHAPE(273), {Value((-1.0))})); }); Value f3_49850 = made(SHAPE(1178), {TX(4735), add(a2_49837, Value(1.36)), Value((-1.0)), TX(1075), TX(1079), t_49847}); Value u_49851 = ({ const Value t94821[] = {t_49847, Value(t1_49839), Value((t1_49839 + 0.9))}; call(G.S42_6412, undefined, t94821, uint32_t(3)); }); double w_49852 = ({ Value t94824 = ({ const Value t94822[] = {t_49847, Value(up6_49840), Value((up6_49840 + 0.6))}; call(G.S42_6412, undefined, t94822, uint32_t(3)); }); (num(t94824) * (1.0 - num(({ const Value t94823[] = {t_49847, Value((off3_49841 + 0.9)), Value((off3_49841 + 1.5))}; call(G.S42_6412, undefined, t94823, uint32_t(3)); })))); }); Value Y_49853 = ({ const Value t94825[] = {Value(0.98), Value((first4_49836 ? 1.62 : 1.66)), Value(w_49852)}; call(G.mix30_6409, undefined, t94825, uint32_t(3)); }); Value X_49854 = ({ const Value t94826[] = {Value((num(add(a2_49837, Value(0.86))) - 0.42)), Value((num(hx7_49844) - (0.1 * w_49852))), u_49851}; call(G.mix30_6409, undefined, t94826, uint32_t(3)); });
if (less(t_49847, Value((t1_49839 + 1.0)), 0)) {
(void)({ Value t94827 = add(X_49854, Value(0.06)); f6116(o_49849, t94827, Value(1.02), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49847, Value((t1_49839 - 0.3)), 1)) {
(void)({ double t94828 = (num(X_49854) - 0.05); Value t94829 = add(Y_49853, Value(0.06)); f6116(y_49848, Value(t94828), t94829, made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49847, Value((off3_49841 + 0.5)), 1)) {
(void)({ const Value t94831 = ({ Obj* t94830 = object(2); copyInto(t94830, get(y_49848, NM(892), SITE(61014))); t94830->put(NM(865), Value(0.35)); Value{t94830}; }); set(y_49848, NM(892), t94831, SITE(61015)); t94831; });
}
if (less(t_49847, Value((off3_49841 + 1.4)), 1)) {
(void)({ const Value t94832 = TX(509); set(y_49848, NM(361), t94832, SITE(61016)); t94832; });
}
double v_49855 = (num(t_49847) - off3_49841); Value lx2_49856 = add(X_49854, Value((0.5 * num(({ const Value t94833[] = {Value(v_49855), Value(0.0), Value(0.9)}; call(G.clamp58_6408, undefined, t94833, uint32_t(3)); }))))); double g_49857 = Jmax(0.0, v_49855); Value y02_49858 = add(Y_49853, Value((0.86 * h4_49838))); Value lit8_49859 = ({ const Value t94834 = shots_49843; ({ const Value t94835[] = {Value(function(w6735, "", 1, {t_49847}, 2))}; invoke(t94834, NM(73), SITE(61017), t94835, uint32_t(1)); }); }); double fall3_49860 = (num(y02_49858) - ((4.9 * g_49857) * g_49857)); double land3_49861 = std::sqrt((num(y02_49858) / 4.9)); double ly2_49862 = ((g_49857 < land3_49861) ? fall3_49860 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94836[] = {Value(((g_49857 - land3_49861) / 0.34))}; call(G.clamp58_6408, undefined, t94836, uint32_t(1)); })) * M_PI))))); bool open11_49863 = less(t_49847, Value(off3_49841), 1);
return made(SHAPE(1179), {made(SHAPE(988), {Value(false)}), made(SHAPE(1180), {lit8_49859}), ({ Arr* t94837 = array(4); spread(t94837, (first4_49836 ? Value(array()) : listed({made(SHAPE(1169), {TX(3161), Value((num(a2_49837) - 0.5)), Value(1.0), (less(t_49847, Value((off3_49841 + 0.6)), 0) ? TX(1432) : TX(1400)), t_49847, Value(1.0)}), made(SHAPE(1169), {TX(3159), add(a2_49837, Value(0.42)), Value(1.0), (less(t_49847, Value((off3_49841 + 0.4)), 0) ? TX(1240) : TX(1446)), t_49847, Value(1.0)})}))); t94837->push(f3_49850); t94837->push(o_49849); t94837->push(y_49848); Value{t94837}; }), made(SHAPE(1177), {get(d_49833, NM(2105), SITE(61018)), Value((first4_49836 ? 0.0 : (less(t_49847, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6736, "", 1, {X_49854, Y_49853, Value(h4_49838), Value(open11_49863), Value(first4_49836), Value(g_49857), Value(land3_49861), Value(ly2_49862), t_49847, P15_49834}, 2))}), Value(function(w6740, "fx", 2, {t_49847, shots_49843}, 2))});
}
// function 185601
Value w6739(const Call& c) { (void)c;   Box* n3_49868 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49871 = c[0]; 
return ({ const Value t94853 = p2_49871; ({ const Value t94854[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94855 = listed({TX(4383), TX(4419), TX(4906), TX(1944), TX(4449)}); element(t94855, Jmod(num(n3_49868->v), 5.0)); }), Value(0.0)}; invoke(t94853, NM(61), SITE(61023), t94854, uint32_t(6)); }); });
}
// hints 197986
Value f6902() { Globals& G = *now_; 
(void)f6901();
(void)({ const Value t96892 = get(G.body2_6784, NM(18), SITE(63041)); ({ const Value t96893[] = {TX(5215), Value(!!truthy(get(G.pad2_7200, NM(220), SITE(63042))))}; invoke(t96892, NM(19), SITE(63043), t96893, uint32_t(2)); }); });
for (Walk t96894(listed({listed({TX(5216), TX(286)}), listed({TX(5107), TX(5217)}), listed({TX(5108), TX(5218)}), listed({TX(5219), TX(5042)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6810, NM(1230), SITE(63048)), TX(3063)) ? (truthy(get(get(G.pad2_7200, NM(16), SITE(63044)), NM(2622), SITE(63045))) ? TX(5220) : TX(5221)) : (truthy(get(get(G.pad2_7200, NM(16), SITE(63046)), NM(2545), SITE(63047))) ? TX(5222) : TX(5042)))}), listed({TX(5223), TX(4928)}), listed({TX(5224), TX(4879)}), listed({TX(5225), TX(778)}), listed({TX(5226), TX(1784)}), listed({TX(5227), TX(5228)}), listed({TX(5166), TX(616)}), listed({TX(5229), TX(1142)}), listed({TX(5230), TX(5168)}), listed({TX(5231), TX(5169)}), listed({TX(5159), TX(178)})})); t96894.next();) { const Value t96895 = listOf(t96894.now()); Value q2_50452 = element(t96895, 0.0); Value a2_50453 = element(t96895, 1.0);
{
Value n3_50454 = (truthy(get(G.pad2_7200, NM(220), SITE(63051))) ? ({ const Value t96896 = G.pad2_7200; ({ const Value t96897[] = {element(({ const Value t96898[] = {element(get(G.pad2_7200, NM(16), SITE(63049)), a2_50453)}; call(G.codes_5630, undefined, t96898, uint32_t(1)); }), 0.0)}; invoke(t96896, NM(91), SITE(63050), t96897, uint32_t(1)); }); }) : TX(2));
Value s2_50455 = ({ const Value t96899 = n3_50454; ({ const Value t96900[] = {regex(TX(5232), ""), TX(5233)}; invoke(t96899, NM(1662), SITE(63052), t96900, uint32_t(2)); }); });
{
Value m3_50458 = (equal(q2_50452, TX(5234)) ? TX(2) : n3_50454);
(void)({ const Value t96902 = get(({ const Value t96901[] = {q2_50452}; call(G.__6783, undefined, t96901, uint32_t(1)); }), NM(18), SITE(63053)); ({ const Value t96903[] = {TX(5235), Value(!!truthy(m3_50458))}; invoke(t96902, NM(19), SITE(63054), t96903, uint32_t(2)); }); });
}
bool small11_50456 = (equal(q2_50452, TX(5225)) || equal(q2_50452, TX(5226))); Value w_50457 = (small11_50456 ? ({ const Value t96904 = s2_50455; ({ const Value t96905[] = {regex(TX(5236), "")}; invoke(t96904, NM(309), SITE(63055), t96905, uint32_t(1)); }); }) : null);
if (equal(q2_50452, TX(5229))) {
(void)({ const Value t96907 = n3_50454; set(get(({ const Value t96906[] = {TX(5237)}; call(G.__6783, undefined, t96906, uint32_t(1)); }), NM(105), SITE(63056)), NM(985), t96907, SITE(63057)); t96907; });
}
(void)({ Value t96910 = get(({ const Value t96908[] = {q2_50452}; call(G.__6783, undefined, t96908, uint32_t(1)); }), NM(105), SITE(63059)); ({ const Value t96909 = (!small11_50456 ? n3_50454 : (truthy(w_50457) ? element(w_50457, 1.0) : (less(lengthOf(s2_50455, SITE(63058)), Value(4.0), 1) ? TX(2) : s2_50455))); set(t96910, NM(985), t96909, SITE(63060)); t96909; }); });
if (small11_50456) {
{
(void)({ const Value t96912 = get(({ const Value t96911[] = {q2_50452}; call(G.__6783, undefined, t96911, uint32_t(1)); }), NM(18), SITE(63061)); ({ const Value t96913[] = {TX(5238), Value(!!truthy(w_50457))}; invoke(t96912, NM(19), SITE(63062), t96913, uint32_t(2)); }); });
Value b_50459 = ({ const Value t96914[] = {add(q2_50452, TX(5239))}; call(G.__6783, undefined, t96914, uint32_t(1)); }); Value t_50460 = (truthy(w_50457) ? element(w_50457, 2.0) : TX(2));
if (!equal(get(get(b_50459, NM(105), SITE(63063)), NM(4), SITE(63064)), t_50460)) {
{
(void)({ const Value t96915 = t_50460; set(get(b_50459, NM(105), SITE(63065)), NM(4), t96915, SITE(63066)); t96915; });
(void)({ const Value t96917 = (truthy(t_50460) ? ({ const Value t96916[] = {t_50460}; call(G.way3_7088, undefined, t96916, uint32_t(1)); }) : TX(2)); set(b_50459, NM(108), t96917, SITE(63067)); t96917; });
}
}
}
}
}
}
return undefined;
}
// passOn 323
Value w6977(const Call& c) { (void)c;     Value F6_50657 = c[0]; 
for (Walk t98247(listed({TX(5109), TX(5110), TX(5111), TX(5112), TX(4714), TX(5381)})); t98247.next();) { Value k_50658 = t98247.now();
(void)({ const Value t98248 = get(F6_50657, NM(888), SITE(64515)); ({ const Value t98249[] = {k_50658, Value(function(w6978, "", 1, {F6_50657, k_50658}, 2))}; invoke(t98248, NM(2572), SITE(64516), t98249, uint32_t(2)); }); });
}
return undefined;
}
// a2 496
double f6998(Value hz_50724, double dt_50718) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50724)) * dt_50718)));
}
// raced 752
Value w7041(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50849 = c[0]; Value t_50850 = c[1]; Value calm2_50851 = c[2]; Value all__50852 = c[3]; 
Value id_50853 = ({ Value t98725 = ({ Value t98722 = ({ Value t98719 = get(G.U_21, NM(1230), SITE(65005)); add(t98719, get(G.U_21, NM(126), SITE(65006))); }); add(t98722, ({ const Value t98720 = G.U_21; ({ const Value t98721[] = {TX(5297)}; invoke(t98720, NM(91), SITE(65007), t98721, uint32_t(1)); }); })); }); add(t98725, ({ const Value t98723 = G.U_21; ({ const Value t98724[] = {TX(2824)}; invoke(t98723, NM(91), SITE(65008), t98724, uint32_t(1)); }); })); });
if ((!equal(({ Value t98727; t98727 = ({ const Value t98728 = G.ran_93; if (t98728.none()) goto L98726; get(t98728, NM(1146), SITE(65009)); }); L98726: t98727; }), car3_50849) || !equal(get(G.ran_93, NM(80), SITE(65010)), id_50853))) {
{
Value all6_50857 = ({ const Value t98729[] = {car3_50849}; call(G.byKey_89, undefined, t98729, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1264), {car3_50849, id_50853, ({ const Value t98732 = ({ const Value t98730 = G.RUN_91; ({ const Value t98731[] = {Value(0.0), Value(4.0)}; invoke(t98730, NM(74), SITE(65011), t98731, uint32_t(2)); }); }); ({ const Value t98733[] = {Value(function(w7042, "", 1, {all6_50857}, 2))}; invoke(t98732, NM(16), SITE(65012), t98733, uint32_t(1)); }); })}));
}
}
Value dry6_50854 = ({ const Value t98734[] = {t_50850, car3_50849}; call(G.thirsty_92, undefined, t98734, uint32_t(2)); }); double n3_50855 = (equal(get(G.HUD_71, NM(474), SITE(65014)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98735 = equal(get(G.HUD_71, NM(474), SITE(65013)), Value(1.0)); t98735 ? Value(t98735) : all__50852; })) ? 2.0 : 0.0)); Value shot3_50856 = ({ const Value t98738 = ({ const Value t98737 = ({ const Value t98736 = get(G.HUD_71, NM(2304), SITE(65015)); !truthy(t98736) ? t98736 : Value(less(get(G.HUD_71, NM(474), SITE(65016)), Value(0.0), 1)); }); !truthy(t98737) ? t98737 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65017)))); }); !truthy(t98738) ? t98738 : Value(!truthy(all__50852)); });
return ({ Arr* t98739 = array(3); spread(t98739, ({ const Value t98742 = ({ const Value t98740 = get(G.ran_93, NM(207), SITE(65018)); ({ const Value t98741[] = {Value(0.0), Value(n3_50855)}; invoke(t98740, NM(74), SITE(65019), t98741, uint32_t(2)); }); }); ({ const Value t98743[] = {Value(function(w7043, "", 2, {shot3_50856, t_50850, calm2_50851}, 2))}; invoke(t98742, NM(16), SITE(65020), t98743, uint32_t(1)); }); })); spread(t98739, (truthy(({ const Value t98745 = shot3_50856; !truthy(t98745) ? t98745 : Value(!truthy(n3_50855)); })) ? listed({({ const Value t98744[] = {t_50850}; call(G.nitrous_84, undefined, t98744, uint32_t(1)); })}) : Value(array()))); spread(t98739, (truthy(({ const Value t98750 = ({ const bool t98749 = (n3_50855 == 4.0); t98749 ? Value(t98749) : dry6_50854; }); truthy(t98750) ? t98750 : get(G.HUD_71, NM(147), SITE(65025)); })) ? listed({listed({TX(5198), ({ const Value t98746[] = {get(t_50850, NM(2596), SITE(65021))}; call(G.litres_90, undefined, t98746, uint32_t(1)); }), ({ const Value t98747 = G.U_21; ({ const Value t98748[] = {TX(5324)}; invoke(t98747, NM(91), SITE(65022), t98748, uint32_t(1)); }); }), (truthy(dry6_50854) ? get(G.C_30, NM(32), SITE(65023)) : get(G.C_30, NM(39), SITE(65024))), TX(2902)})}) : Value(array()))); Value{t98739}; });
}
// function 955
Value w7079(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50999 = c.fn->held_()[0]; const Value all6_51000 = c.fn->held_()[1];  Value k_51007 = c[0]; 
bool na_51008 = (equal(k_51007, TX(2681)) && equal(get(car3_50999, NM(2073), SITE(65258)), TX(1330))); Value c2_51009 = element(all6_51000, (equal(k_51007, TX(2681)) ? (na_51008 ? TX(1667) : TX(5228)) : k_51007));
if (!truthy(c2_51009)) {
return null;
}
Value o_51010 = ({ Arr* t99072 = array(1); spread(t99072, c2_51009); Value{t99072}; });
(void)({ const Value t99073 = (na_51008 ? TX(5400) : element(G.SIDE_116, k_51007)); put(o_51010, Value(1.0), t99073); t99073; });
return o_51010;
}
// function 992
Value w7092(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_51046 = c.fn->held_()[0];  Value k_51064 = c[0]; 
Value c2_51065 = f7090(k_51064, Q6_51046);
return listed({get(c2_51065, NM(126), SITE(65468)), get(c2_51065, NM(174), SITE(65469)), get(c2_51065, NM(125), SITE(65470)), ({ const Value t99222 = get(c2_51065, NM(186), SITE(65471)); truthy(t99222) ? t99222 : get(G.C_30, NM(39), SITE(65472)); }), get(c2_51065, NM(4), SITE(65473))});
}
// wide4 1110
Value f7107(Value v_51139, Value dec_51135, double dot4_51132, double minus_51133, double n3_51131) { Globals& G = *now_; 
Value s2_51140 = ({ const Value t99313[] = {v_51139, dec_51135}; call(G.fix_32, undefined, t99313, uint32_t(2)); });
return ({ const Value t99315 = ({ Arr* t99314 = array(1); spread(t99314, s2_51140); Value{t99314}; }); ({ const Value t99316[] = {Value(function(w7108, "", 2, {Value(dot4_51132), Value(minus_51133), Value(n3_51131)}, 2)), Value(0.0)}; invoke(t99315, NM(132), SITE(65552), t99316, uint32_t(2)); }); });
}
// function 2925
Value w7278(const Call& c) { (void)c;   const Value p_52252 = c.fn->held_()[0]; const Value v_52255 = c.fn->held_()[1]; const Value on14_52260 = c.fn->held_()[2];  const Value t102030 = listOf(c[0]); Value x02_52261 = element(t102030, 0.0); Value y_52262 = element(t102030, 1.0); Value c2_52263 = element(t102030, 2.0); Value i_52264 = c[1]; 
Value x_52265 = (truthy(({ const bool t102031 = ((6.0 * num(get(p_52252, NM(152), SITE(67298)))) <= 5.0); !t102031 ? Value(t102031) : i_52264; })) ? Value((num(x02_52261) - 10.0)) : x02_52261);
(void)({ const Value t102032 = p_52252; ({ const Value t102033[] = {x_52265, y_52262, Value(8.6), TX(4832)}; invoke(t102032, NM(349), SITE(67299), t102033, uint32_t(4)); }); });
(void)({ const Value t102034 = p_52252; ({ const Value t102035[] = {x_52265, y_52262, Value(7.0), c2_52263, ({ const Value t102036 = get(v_52255, NM(72), SITE(67300)); truthy(t102036) ? t102036 : element(on14_52260, i_52264); }), TX(5986)}; invoke(t102034, NM(133), SITE(67301), t102035, uint32_t(6)); }); });
return undefined;
}
// function 4966
Value w7436(const Call& c) { (void)c;   const Value X_53265 = c.fn->held_()[0]; const Value Y_53266 = c.fn->held_()[1];  const Value t104088 = listOf(c[0]); Value x_53267 = element(t104088, 0.0); Value y_53268 = element(t104088, 1.0); Value r4_53269 = element(t104088, 2.0); 
return Value(less(Value(({ double t104089 = (num(X_53265) - num(x_53267)); Jhypot(t104089, (num(Y_53266) - num(y_53268))); })), r4_53269, 0));
}
// X 6627
Value w7594(const Call& c) { (void)c;     Value f3_54005 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_54005))));
}
// function 7075
Value w7638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54237 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4];  Value b_54263 = c[0]; 
(void)({ const Value t107356 = self; ({ const Value t107357[] = {b_54263, L5_54237, Value(function(w7639, "", 1, {b_54263, quiet4_54233, none2_54235, D11_54225, S44_54226, self}, 2))}; invoke(t107356, NM(1179), SITE(70880), t107357, uint32_t(3)); }); });
for (Walk t107358(get(L5_54237, NM(2781), SITE(70881))); t107358.next();) { Value q2_54266 = t107358.now();
if (truthy(get(q2_54266, NM(61), SITE(70882)))) {
{
(void)({ const double t107359 = 1.6; set(b_54263, NM(290), Value(t107359), SITE(70883)); t107359; });
(void)({ const Value t107360 = TX(6690); set(b_54263, NM(289), t107360, SITE(70884)); t107360; });
(void)({ const Value t107361 = b_54263; invoke(t107361, NM(119), SITE(70885), nullptr, uint32_t(0)); });
(void)({ const Value t107362 = b_54263; ({ const Value t107363[] = {get(q2_54266, NM(302), SITE(70886)), get(q2_54266, NM(186), SITE(70887)), Value((num(get(q2_54266, NM(61), SITE(70888))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107362, NM(275), SITE(70889), t107363, uint32_t(5)); }); });
(void)({ const Value t107364 = b_54263; invoke(t107364, NM(291), SITE(70890), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 8917
Value w7858(const Call& c) { (void)c;   const Value v_55197 = c.fn->held_()[0];  const Value t109523 = listOf(c[0]); Value w_55201 = element(t109523, 0.0); Value g_55202 = element(t109523, 1.0); Value i_55203 = c[1]; 
return listed({w_55201, element(v_55197, i_55203), g_55202});
}
// draw 8982
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55228 = c[0]; Value b_55229 = c[1]; Value L5_55230 = c[2]; Value soil_55231 = c[3]; Value hor_55232 = c[4]; Value t109604 = c[5]; if (t109604.undef()) t109604 = TX(2); Value name_55233 = t109604; Value t109605 = c[6]; if (t109605.undef()) t109605 = Value(1.0); Value seed2_55234 = t109605; Value t109606 = c[7]; if (t109606.undef()) t109606 = ({ Value t109607 = get(b_55229, NM(8), SITE(73068)); add(t109607, Value((num(get(b_55229, NM(140), SITE(73069))) * 0.5))); }); Value mid6_55235 = t109606; 
if (less(get(self, NM(152), SITE(73070)), Value(0.0), 2)) {
return undefined;
}
double a2_55236 = ({ double t109609 = ({ Value t109608 = get(self, NM(152), SITE(73071)); (num(t109608) * num(get(self, NM(152), SITE(73072)))); }); (t109609 * (3.0 - (2.0 * num(get(self, NM(152), SITE(73073)))))); }); Value top3_55237 = ({ const Value t109610[] = {({ const Value t109614 = ({ Value t109612; t109612 = ({ const Value t109613 = L5_55230; if (t109613.none()) goto L109611; get(t109613, NM(13), SITE(73074)); }); L109611: t109612; }); truthy(t109614) ? t109614 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109610, uint32_t(3)); }); Value low9_55238 = ({ const Value t109615[] = {({ const Value t109619 = ({ Value t109617; t109617 = ({ const Value t109618 = L5_55230; if (t109618.none()) goto L109616; get(t109618, NM(506), SITE(73075)); }); L109616: t109617; }); truthy(t109619) ? t109619 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109615, uint32_t(3)); }); Value g_55239 = ({ const Value t109620[] = {({ const Value t109621 = soil_55231; truthy(t109621) ? t109621 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109620, uint32_t(3)); }); Value y_55240 = ({ Value t109622 = get(b_55229, NM(8), SITE(73076)); add(t109622, Value((num(get(b_55229, NM(140), SITE(73077))) * num(hor_55232)))); });
Value all6_55242 = ({ Value t109624 = get(b_55229, NM(140), SITE(73078)); add(t109624, ({ const Value t109623 = get(b_55229, NM(394), SITE(73079)); truthy(t109623) ? t109623 : Value(0.0); })); });
(void)({ const Value t109625 = x_55228; invoke(t109625, NM(35), SITE(73080), nullptr, uint32_t(0)); });
(void)({ const Value t109626 = x_55228; invoke(t109626, NM(119), SITE(73081), nullptr, uint32_t(0)); });
(void)({ const Value t109627 = x_55228; ({ const Value t109628[] = {get(b_55229, NM(7), SITE(73082)), get(b_55229, NM(8), SITE(73083)), get(b_55229, NM(4), SITE(73084)), all6_55242}; invoke(t109627, NM(120), SITE(73085), t109628, uint32_t(4)); }); });
(void)({ const Value t109629 = x_55228; invoke(t109629, NM(121), SITE(73086), nullptr, uint32_t(0)); });
Value q2_55243 = ({ const Value t109630 = x_55228; ({ const Value t109631[] = {Value(0.0), get(b_55229, NM(8), SITE(73087)), Value(0.0), ({ Value t109632 = get(b_55229, NM(8), SITE(73088)); add(t109632, get(b_55229, NM(140), SITE(73089))); })}; invoke(t109630, NM(301), SITE(73090), t109631, uint32_t(4)); }); }); double h4_55244 = Jmin(0.96, Jmax(0.06, num(hor_55232)));
for (Walk t109633(listed({listed({Value(0.0), top3_55237}), listed({Value((h4_55244 * 0.62)), ({ const Value t109635[] = {top3_55237, low9_55238, Value(0.55)}; call(G.mixc_260, undefined, t109635, uint32_t(3)); })}), listed({Value((h4_55244 * 0.9)), low9_55238}), listed({Value(Jmin(1.0, (h4_55244 + 0.07))), ({ const Value t109636[] = {low9_55238, g_55239, Value(0.62)}; call(G.mixc_260, undefined, t109636, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55244 + 0.2))), g_55239}), listed({Value(1.0), ({ const Value t109637[] = {g_55239, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109637, uint32_t(3)); })})})); t109633.next();) { const Value t109634 = listOf(t109633.now()); Value p_55249 = element(t109634, 0.0); Value c2_55250 = element(t109634, 1.0);
(void)({ const Value t109638 = q2_55243; ({ const Value t109639[] = {Value(Jmin(1.0, num(p_55249))), ({ const Value t109640[] = {c2_55250, Value(a2_55236)}; call(G.rgb2_261, undefined, t109640, uint32_t(2)); })}; invoke(t109638, NM(45), SITE(73091), t109639, uint32_t(2)); }); });
}
(void)({ const Value t109641 = q2_55243; set(x_55228, NM(27), t109641, SITE(73092)); t109641; });
(void)({ const Value t109642 = x_55228; ({ const Value t109643[] = {get(b_55229, NM(7), SITE(73093)), get(b_55229, NM(8), SITE(73094)), get(b_55229, NM(4), SITE(73095)), all6_55242}; invoke(t109642, NM(46), SITE(73096), t109643, uint32_t(4)); }); });
double R6_55245 = Jmin(num(get(b_55229, NM(4), SITE(73097))), 520.0);
{ double n3_55258 = 0.0;
for (; (n3_55258 < 4.0); (n3_55258 = (n3_55258 + 1.0))) {
(void)({ Value t109650 = ({ Value t109647 = get(b_55229, NM(7), SITE(73098)); add(t109647, Value((({ Value t109646 = get(b_55229, NM(4), SITE(73099)); (num(t109646) * ({ double t109645 = n3_55258; (t109645 + f7872(n3_55258, seed2_55234)); })); }) / 4.0))); }); double t109651 = (num(y_55240) - ({ double t109648 = (num(get(b_55229, NM(140), SITE(73100))) * h4_55244); (t109648 * (0.25 + (0.5 * f7872((n3_55258 + 9.0), seed2_55234)))); })); double t109652 = (R6_55245 * (0.24 + (0.2 * f7872((n3_55258 + 5.0), seed2_55234)))); f7873(t109650, Value(t109651), t109652, (R6_55245 * 0.06), ({ const Value t109649[] = {low9_55238, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109649, uint32_t(3)); }), 0.22, x_55228, a2_55236); });
} }
{ double n3_55259 = 0.0;
for (; (n3_55259 < 7.0); (n3_55259 = (n3_55259 + 1.0))) {
(void)({ Value t109658 = ({ Value t109656 = get(b_55229, NM(7), SITE(73101)); add(t109656, Value((({ Value t109655 = get(b_55229, NM(4), SITE(73102)); (num(t109655) * ({ double t109654 = n3_55259; (t109654 + f7872((n3_55259 + 20.0), seed2_55234)); })); }) / 7.0))); }); Value t109659 = add(y_55240, Value(((R6_55245 * 0.008) * n3_55259))); double t109660 = (R6_55245 * (0.13 + (0.15 * f7872((n3_55259 + 30.0), seed2_55234)))); double t109661 = (R6_55245 * (0.035 + (0.05 * f7872((n3_55259 + 40.0), seed2_55234)))); f7873(t109658, t109659, t109660, t109661, ({ const Value t109657[] = {g_55239, (truthy(double(i32(n3_55259) & i32(1.0))) ? G.NIGHT_262 : low9_55238), Value((0.28 + (0.25 * f7872((n3_55259 + 50.0), seed2_55234))))}; call(G.mixc_260, undefined, t109657, uint32_t(3)); }), 0.7, x_55228, a2_55236); });
} }
{ double n3_55260 = 0.0;
for (; (n3_55260 < 5.0); (n3_55260 = (n3_55260 + 1.0))) {
(void)({ Value t109668 = ({ Value t109664 = get(b_55229, NM(7), SITE(73103)); add(t109664, Value(({ Value t109663 = get(b_55229, NM(4), SITE(73104)); (num(t109663) * f7872((n3_55260 + 60.0), seed2_55234)); }))); }); Value t109669 = add(y_55240, Value(({ double t109666 = (num(({ Value t109665 = get(b_55229, NM(8), SITE(73105)); add(t109665, get(b_55229, NM(140), SITE(73106))); })) - num(y_55240)); (t109666 * (0.3 + (0.6 * f7872((n3_55260 + 70.0), seed2_55234)))); }))); double t109670 = (R6_55245 * (0.22 + (0.2 * f7872((n3_55260 + 80.0), seed2_55234)))); double t109671 = (R6_55245 * (0.05 + (0.05 * f7872((n3_55260 + 90.0), seed2_55234)))); f7873(t109668, t109669, t109670, t109671, ({ const Value t109667[] = {g_55239, (truthy(double(i32(n3_55260) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109667, uint32_t(3)); }), 0.5, x_55228, a2_55236); });
} }
if (truthy(name_55233)) {
{
(void)({ const double t109672 = a2_55236; set(x_55228, NM(30), Value(t109672), SITE(73107)); t109672; });
(void)({ const Value t109673 = TX(11); set(x_55228, NM(31), t109673, SITE(73108)); t109673; });
(void)({ const Value t109674 = TX(2630); set(x_55228, NM(1897), t109674, SITE(73109)); t109674; });
(void)({ const Value t109676 = ({ const Value t109675[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109675, uint32_t(2)); }); set(x_55228, NM(26), t109676, SITE(73110)); t109676; });
(void)({ const Value t109677 = TX(6826); set(x_55228, NM(37), t109677, SITE(73111)); t109677; });
(void)({ const double t109678 = 8.0; set(x_55228, NM(25), Value(t109678), SITE(73112)); t109678; });
(void)({ const Value t109679 = TX(4409); set(x_55228, NM(27), t109679, SITE(73113)); t109679; });
(void)({ const Value t109680 = x_55228; ({ const Value t109681[] = {name_55233, ({ Value t109682 = get(b_55229, NM(7), SITE(73114)); add(t109682, Value((num(get(b_55229, NM(4), SITE(73115))) / 2.0))); }), Value((num(mid6_55235) - 12.0))}; invoke(t109680, NM(33), SITE(73116), t109681, uint32_t(3)); }); });
}
}
(void)({ const Value t109683 = x_55228; invoke(t109683, NM(40), SITE(73117), nullptr, uint32_t(0)); });
return undefined;
}
// wantOf 9571
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55369 = c[0]; Value R6_55370 = c[1]; Value road7_55371 = c[2]; 
Value a2_55372 = ({ const Value t109846 = ({ Value t109843; t109843 = ({ const Value t109845 = ({ Value t109844 = G.USE_301; element(t109844, get(land3_55369, NM(80), SITE(73177))); }); if (t109845.none()) goto L109842; element(t109845, road7_55371); }); L109842: t109843; }); truthy(t109846) ? t109846 : Value(object()); }); Value b_55373 = ({ const Value t109848 = get(R6_55370, NM(2870), SITE(73178)); truthy(t109848) ? t109848 : ((equal(get(R6_55370, NM(666), SITE(73180)), Value(3.0)) && equal(road7_55371, TX(593))) ? made(SHAPE(1412), {Value(1.0)}) : ((equal(get(R6_55370, NM(666), SITE(73179)), Value(2.0)) && !equal(road7_55371, TX(593))) ? ({ Obj* t109847 = object(1); { const Name k_ = nameOf((equal(road7_55371, TX(486)) ? TX(2303) : TX(6828))); t109847->put(k_, Value(1.0)); } Value{t109847}; }) : null)); });
return (truthy(b_55373) ? b_55373 : a2_55372);
}
// lamp 9979
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55573 = c[0]; Value x_55574 = c[1]; Value y_55575 = c[2]; Value m3_55576 = c[3]; Value col_55577 = c[4]; Value t110306 = c[5]; if (t110306.undef()) t110306 = Value(1.0); Value a2_55578 = t110306; 
if (!truthy(get(self, NM(1588), SITE(73552)))) {
return undefined;
}
double l_55579 = Jmin(60.0, ((({ double t110307 = std::fabs(num(get(K2_55573, NM(1527), SITE(73553)))); (t110307 * num(get(self, NM(1588), SITE(73554)))); }) * num(m3_55576)) * 0.45));
if ((l_55579 > 4.0)) {
for (Walk t110308(listed({Value((-1.0)), Value(1.0)})); t110308.next();) { Value d_55580 = t110308.now();
(void)({ const Value t110309 = self; ({ const Value t110310[] = {get(K2_55573, NM(186), SITE(73555)), get(K2_55573, NM(479), SITE(73556)), x_55574, y_55575, Value((num(d_55580) * l_55579)), col_55577, Value(({ double t110311 = (0.3 * num(a2_55578)); (t110311 * num(get(get(K2_55573, NM(207), SITE(73557)), NM(65), SITE(73558)))); })), Value(1.8)}; invoke(t110309, NM(49), SITE(73559), t110310, uint32_t(8)); }); });
}
}
return undefined;
}
// bush3 10067
Value f7940(double X_55672, double z_55673, double W9_55674, double H7_55675, Value col_55676, double k_55677, Value f3_55624, Value dz_55625, double sm_55640, Value PX_55626, Value PY_55627, Value world_55628, Value q2_55638, Value box11_55634, Value right3_55635, Value open11_55641, Value c2_55623, Value css12_55631) { Globals& G = *now_; 
double m3_55678 = (num(f3_55624) / num(add(Value(z_55673), dz_55625))); double sx_55679 = (sm_55640 * m3_55678); double w_55680 = (W9_55674 * m3_55678); Value x_55681 = ({ const Value t110502[] = {Value(X_55672), Value(z_55673)}; call(PX_55626, undefined, t110502, uint32_t(2)); }); Value y_55682 = ({ const Value t110503[] = {({ const Value t110504 = world_55628; ({ const Value t110505[] = {Value(X_55672)}; invoke(t110504, NM(42), SITE(73718), t110505, uint32_t(1)); }); }), Value(z_55673)}; call(PY_55627, undefined, t110503, uint32_t(2)); }); double a2_55683 = (((w_55680 / (w_55680 + sx_55679)) * num(q2_55638)) * k_55677);
if (((({ Value t110506 = add(add(x_55681, Value(w_55680)), Value(sx_55679)); less(t110506, get(box11_55634, NM(7), SITE(73719)), 0); }) || less(Value(((num(x_55681) - w_55680) - sx_55679)), right3_55635, 1)) || !truthy(({ const Value t110507[] = {Value(X_55672)}; call(open11_55641, undefined, t110507, uint32_t(1)); })))) {
return undefined;
}
double h4_55684 = (H7_55675 * m3_55678); double x02_55685 = (num(x_55681) - ((w_55680 + sx_55679) / 2.0)); Value x12_55686 = add(x_55681, Value(((w_55680 + sx_55679) / 2.0))); Value g_55687 = ({ const Value t110508 = c2_55623; ({ const Value t110509[] = {Value(x02_55685), Value(0.0), x12_55686, Value(0.0)}; invoke(t110508, NM(301), SITE(73720), t110509, uint32_t(4)); }); }); Value e_55688 = ({ const Value t110510[] = {Value((sx_55679 / (w_55680 + sx_55679))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110510, uint32_t(3)); });
(void)({ const Value t110511 = g_55687; ({ const Value t110512[] = {Value(0.0), ({ const Value t110513[] = {col_55676, Value(0.0)}; call(css12_55631, undefined, t110513, uint32_t(2)); })}; invoke(t110511, NM(45), SITE(73721), t110512, uint32_t(2)); }); });
(void)({ const Value t110514 = g_55687; ({ const Value t110515[] = {e_55688, ({ const Value t110516[] = {col_55676, Value(a2_55683)}; call(css12_55631, undefined, t110516, uint32_t(2)); })}; invoke(t110514, NM(45), SITE(73722), t110515, uint32_t(2)); }); });
(void)({ const Value t110517 = g_55687; ({ const Value t110518[] = {Value((1.0 - num(e_55688))), ({ const Value t110519[] = {col_55676, Value(a2_55683)}; call(css12_55631, undefined, t110519, uint32_t(2)); })}; invoke(t110517, NM(45), SITE(73723), t110518, uint32_t(2)); }); });
(void)({ const Value t110520 = g_55687; ({ const Value t110521[] = {Value(1.0), ({ const Value t110522[] = {col_55676, Value(0.0)}; call(css12_55631, undefined, t110522, uint32_t(2)); })}; invoke(t110520, NM(45), SITE(73724), t110521, uint32_t(2)); }); });
(void)({ const Value t110523 = g_55687; set(c2_55623, NM(27), t110523, SITE(73725)); t110523; });
(void)({ const Value t110524 = c2_55623; invoke(t110524, NM(119), SITE(73726), nullptr, uint32_t(0)); });
(void)({ const Value t110525 = c2_55623; ({ const Value t110526[] = {x_55681, y_55682, Value(((w_55680 + sx_55679) / 2.0)), Value(h4_55684), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110525, NM(324), SITE(73727), t110526, uint32_t(7)); }); });
(void)({ const Value t110527 = c2_55623; invoke(t110527, NM(204), SITE(73728), nullptr, uint32_t(0)); });
return undefined;
}
// function 10326
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     const Value t110724 = listOf(c[0]); Value n3_55803 = element(t110724, 0.0); Value c2_55804 = element(t110724, 1.0); Value rim4_55805 = element(t110724, 2.0); Value brake_55806 = element(t110724, 3.0); Value more8_55807 = element(t110724, 4.0); 
return ({ Obj* t110725 = object(5); t110725->put(NM(126), n3_55803); t110725->put(NM(186), c2_55804); t110725->put(NM(68), ({ const Value t110726 = rim4_55805; truthy(t110726) ? t110726 : G.GREY_366; })); t110725->put(NM(392), ({ const Value t110727 = brake_55806; truthy(t110727) ? t110727 : TX(6838); })); copyInto(t110725, more8_55807); Value{t110725}; });
}
// draw 10571
Value w7979(const Call& c) { (void)c;     Value x_55935 = c[0]; Value w_55936 = c[1]; Value h4_55937 = c[2]; 
Value g_55938 = ({ const Value t110952 = x_55935; ({ const Value t110953[] = {Value(0.0), h4_55937, w_55936, Value(0.0)}; invoke(t110952, NM(301), SITE(74016), t110953, uint32_t(4)); }); });
{ double i_55939 = 0.0;
for (; (i_55939 <= 12.0); (i_55939 = (i_55939 + 1.0))) {
(void)({ const Value t110955 = g_55938; ({ const Value t110956[] = {Value((i_55939 / 12.0)), glue({TX(6895), Value((i_55939 * 30.0)), TX(6900)})}; invoke(t110955, NM(45), SITE(74017), t110956, uint32_t(2)); }); });
} }
(void)({ const Value t110957 = g_55938; set(x_55935, NM(27), t110957, SITE(74018)); t110957; });
(void)({ const Value t110958 = x_55935; ({ const Value t110959[] = {Value(0.0), Value(0.0), w_55936, h4_55937}; invoke(t110958, NM(46), SITE(74019), t110959, uint32_t(4)); }); });
return undefined;
}
// back 11894
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56453 = c[0]; 
(void)({ const Value t112038 = P15_56453; ({ const Value t112039[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t112038, NM(117), SITE(74335), t112039, uint32_t(4)); }); });
(void)({ const Value t112040[] = {P15_56453, TX(6974)}; call(G.line_468, undefined, t112040, uint32_t(2)); });
(void)({ const Value t112041 = P15_56453; ({ const Value t112042[] = {({ const Value t112043[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t112043, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112041, NM(116), SITE(74336), t112042, uint32_t(3)); }); });
(void)({ const Value t112044 = P15_56453; ({ const Value t112045[] = {({ const Value t112046[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t112046, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t112044, NM(116), SITE(74337), t112045, uint32_t(3)); }); });
(void)({ const Value t112047[] = {P15_56453, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t112047, uint32_t(6)); });
(void)({ const Value t112048 = P15_56453; ({ const Value t112049[] = {TX(287), ({ const Value t112050[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t112050, uint32_t(5)); })}; invoke(t112048, NM(133), SITE(74338), t112049, uint32_t(2)); }); });
(void)({ const Value t112051 = P15_56453; ({ const Value t112052[] = {({ const Value t112053[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t112053, uint32_t(5)); }), TX(119)}; invoke(t112051, NM(116), SITE(74339), t112052, uint32_t(2)); }); });
for (Walk t112054(listed({Value(56.0), Value(47.0)})); t112054.next();) { Value x_56454 = t112054.now();
(void)({ const Value t112055 = P15_56453; ({ const Value t112056[] = {({ const Value t112057[] = {x_56454, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t112057, uint32_t(4)); }), TX(152)}; invoke(t112055, NM(129), SITE(74340), t112056, uint32_t(2)); }); });
}
for (Walk t112058(listed({Value(56.0), Value(47.0)})); t112058.next();) { Value x_56455 = t112058.now();
(void)({ const Value t112059 = P15_56453; ({ const Value t112060[] = {({ const Value t112061[] = {x_56455, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t112061, uint32_t(4)); }), TX(70)}; invoke(t112059, NM(129), SITE(74341), t112060, uint32_t(2)); }); });
}
(void)({ const Value t112062 = P15_56453; ({ const Value t112063[] = {({ const Value t112064[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t112064, uint32_t(5)); }), TX(6947)}; invoke(t112062, NM(129), SITE(74342), t112063, uint32_t(2)); }); });
return undefined;
}
// moonface 15686
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57148 = c[0]; Value w_57149 = c[1]; Value v_57150 = c[2]; Value y_57151 = c[3]; Value foot8_57152 = c[4]; 
(void)f115(P15_57148, v_57150, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t116208 = P15_57148; ({ const Value t116209[] = {({ const Value t116210[] = {Value((num(element(v_57150, 1.0)) * 0.2)), Value((num(element(v_57150, 2.0)) - 14.0)), Value(((num(element(v_57150, 1.0)) * 0.2) + 22.0)), Value((num(element(v_57150, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t116210, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t116208, NM(129), SITE(75665), t116209, uint32_t(3)); }); });
Value d_57153 = ({ const Value t116211[] = {y_57151, Value((num(w_57149) - 14.0)), add(y_57151, Value(15.0)), Value((num(w_57149) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t116211, uint32_t(5)); });
(void)({ const Value t116212 = P15_57148; ({ const Value t116213[] = {d_57153, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116212, NM(116), SITE(75666), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = P15_57148; ({ const Value t116215[] = {d_57153, Value(0.6), TX(70), Value(0.8)}; invoke(t116214, NM(117), SITE(75667), t116215, uint32_t(4)); }); });
(void)({ const Value t116216[] = {P15_57148, TX(117), ({ const Value t116217[] = {Value((num(w_57149) - 52.0)), add(y_57151, Value(3.4)), Value((num(w_57149) - 18.0)), add(y_57151, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t116217, uint32_t(5)); })}; call(G.strip_564, undefined, t116216, uint32_t(3)); });
(void)({ const Value t116218[] = {P15_57148, TX(143), ({ const Value t116219[] = {Value((num(w_57149) - 66.0)), add(y_57151, Value(3.4)), Value((num(w_57149) - 57.0)), add(y_57151, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t116219, uint32_t(5)); })}; call(G.strip_564, undefined, t116218, uint32_t(3)); });
(void)({ const Value t116220[] = {P15_57148, foot8_57152, add(foot8_57152, Value(24.0)), TX(129), Value((num(w_57149) - 2.0)), Value((num(w_57149) - 8.0))}; call(G.bump_7286, undefined, t116220, uint32_t(6)); });
return undefined;
}
// hull 16261
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57275 = c[0]; Value low9_57276 = c[1]; 
return ({ const Value t116802[] = {({ Value t116807 = add(low9_57276, TX(67)); add(t116807, ({ const Value t116805 = ({ const Value t116803 = sec7_57275; ({ const Value t116804[] = {Value(function(w8467, "", 1, {}, 2))}; invoke(t116803, NM(16), SITE(75842), t116804, uint32_t(1)); }); }); ({ const Value t116806[] = {TX(67)}; invoke(t116805, NM(17), SITE(75843), t116806, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116802, uint32_t(1)); });
}
// front 17733
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57632 = c[0]; 
(void)({ const Value t119910 = P15_57632; ({ const Value t119911[] = {({ const Value t119912[] = {TX(7910)}; call(G.m_577, undefined, t119912, uint32_t(1)); }), TX(92)}; invoke(t119910, NM(116), SITE(76914), t119911, uint32_t(2)); }); });
(void)({ const Value t119913 = P15_57632; ({ const Value t119914[] = {({ const Value t119915[] = {TX(7910)}; call(G.m_577, undefined, t119915, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119913, NM(127), SITE(76915), t119914, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57632; ({ const Value t119917[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119916, NM(117), SITE(76916), t119917, uint32_t(4)); }); });
(void)({ const Value t119918 = P15_57632; ({ const Value t119919[] = {({ const Value t119920[] = {TX(7912)}; call(G.s_576, undefined, t119920, uint32_t(1)); })}; invoke(t119918, NM(129), SITE(76917), t119919, uint32_t(1)); }); });
(void)({ const Value t119921 = P15_57632; ({ const Value t119922[] = {({ const Value t119923[] = {TX(7912)}; call(G.s_576, undefined, t119923, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119921, NM(128), SITE(76918), t119922, uint32_t(4)); }); });
(void)({ const Value t119924 = P15_57632; ({ const Value t119925[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119924, NM(150), SITE(76919), t119925, uint32_t(3)); }); });
Value B14_57633 = ({ const Value t119926[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119926, uint32_t(2)); });
(void)({ const Value t119927 = P15_57632; ({ const Value t119928[] = {({ const Value t119929[] = {TX(7913)}; call(G.m_577, undefined, t119929, uint32_t(1)); }), TX(70)}; invoke(t119927, NM(116), SITE(76920), t119928, uint32_t(2)); }); });
(void)({ const Value t119930 = P15_57632; ({ const Value t119931[] = {B14_57633}; invoke(t119930, NM(116), SITE(76921), t119931, uint32_t(1)); }); });
(void)({ const Value t119932[] = {P15_57632, B14_57633, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119932, uint32_t(6)); });
(void)({ const Value t119933 = P15_57632; ({ const Value t119934[] = {({ const Value t119935[] = {TX(7914)}; call(G.s_576, undefined, t119935, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119933, NM(135), SITE(76922), t119934, uint32_t(4)); }); });
(void)({ const Value t119936 = P15_57632; ({ const Value t119937[] = {({ const Value t119938[] = {TX(7915)}; call(G.s_576, undefined, t119938, uint32_t(1)); })}; invoke(t119936, NM(129), SITE(76923), t119937, uint32_t(1)); }); });
(void)({ const Value t119939 = P15_57632; ({ const Value t119940[] = {({ const Value t119941[] = {TX(7915)}; call(G.s_576, undefined, t119941, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119939, NM(128), SITE(76924), t119940, uint32_t(4)); }); });
(void)({ const Value t119942 = P15_57632; ({ const Value t119943[] = {({ const Value t119944[] = {TX(7916)}; call(G.s_576, undefined, t119944, uint32_t(1)); }), TX(281)}; invoke(t119942, NM(129), SITE(76925), t119943, uint32_t(2)); }); });
Value I2_57634 = ({ const Value t119945[] = {TX(7917)}; call(G.s_576, undefined, t119945, uint32_t(1)); });
(void)({ const Value t119946 = P15_57632; ({ const Value t119947[] = {I2_57634, TX(70)}; invoke(t119946, NM(129), SITE(76926), t119947, uint32_t(2)); }); });
(void)({ const Value t119948 = P15_57632; ({ const Value t119949[] = {I2_57634, Value(0.8), TX(281), Value(0.9)}; invoke(t119948, NM(128), SITE(76927), t119949, uint32_t(4)); }); });
(void)({ const Value t119950 = P15_57632; ({ const Value t119951[] = {I2_57634, Value(0.35), TX(123), Value(0.7)}; invoke(t119950, NM(128), SITE(76928), t119951, uint32_t(4)); }); });
Value W9_57635 = ({ const Value t119952[] = {TX(7918)}; call(G.s_576, undefined, t119952, uint32_t(1)); });
(void)({ const Value t119953 = P15_57632; ({ const Value t119954[] = {W9_57635, TX(92)}; invoke(t119953, NM(129), SITE(76929), t119954, uint32_t(2)); }); });
(void)({ const Value t119955 = P15_57632; ({ const Value t119956[] = {W9_57635, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119955, NM(135), SITE(76930), t119956, uint32_t(4)); }); });
(void)({ const Value t119957 = P15_57632; ({ const Value t119958[] = {W9_57635, Value(0.35), TX(70), Value(0.6)}; invoke(t119957, NM(128), SITE(76931), t119958, uint32_t(4)); }); });
(void)({ const Value t119959 = P15_57632; ({ const Value t119960[] = {({ const Value t119961[] = {TX(7919)}; call(G.s_576, undefined, t119961, uint32_t(1)); })}; invoke(t119959, NM(129), SITE(76932), t119960, uint32_t(1)); }); });
Value A3_57636 = ({ const Value t119962[] = {TX(7920)}; call(G.m_577, undefined, t119962, uint32_t(1)); });
(void)({ const Value t119963 = P15_57632; ({ const Value t119964[] = {A3_57636, TX(70)}; invoke(t119963, NM(116), SITE(76933), t119964, uint32_t(2)); }); });
(void)({ const Value t119965 = P15_57632; ({ const Value t119966[] = {A3_57636, Value(0.8), TX(113), Value(0.6)}; invoke(t119965, NM(117), SITE(76934), t119966, uint32_t(4)); }); });
(void)({ const Value t119967 = P15_57632; ({ const Value t119968[] = {A3_57636, Value(0.35), TX(123), Value(0.8)}; invoke(t119967, NM(117), SITE(76935), t119968, uint32_t(4)); }); });
(void)({ const Value t119969 = P15_57632; ({ const Value t119970[] = {({ const Value t119971[] = {TX(7921)}; call(G.s_576, undefined, t119971, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119969, NM(135), SITE(76936), t119970, uint32_t(4)); }); });
Value H7_57637 = ({ const Value t119972[] = {TX(7922)}; call(G.m_577, undefined, t119972, uint32_t(1)); });
(void)({ const Value t119973 = P15_57632; ({ const Value t119974[] = {({ const Value t119975[] = {TX(7923)}; call(G.m_577, undefined, t119975, uint32_t(1)); }), TX(70)}; invoke(t119973, NM(116), SITE(76937), t119974, uint32_t(2)); }); });
(void)({ const Value t119976 = P15_57632; ({ const Value t119977[] = {H7_57637, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119976, NM(116), SITE(76938), t119977, uint32_t(2)); }); });
(void)({ const Value t119978 = P15_57632; ({ const Value t119979[] = {H7_57637, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119978, NM(127), SITE(76939), t119979, uint32_t(4)); }); });
Value V5_57638 = ({ const Value t119980[] = {TX(7924)}; call(G.m_577, undefined, t119980, uint32_t(1)); });
(void)({ const Value t119981 = P15_57632; ({ const Value t119982[] = {V5_57638, TX(70)}; invoke(t119981, NM(116), SITE(76940), t119982, uint32_t(2)); }); });
(void)({ const Value t119983 = P15_57632; ({ const Value t119984[] = {V5_57638, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119983, NM(127), SITE(76941), t119984, uint32_t(4)); }); });
(void)({ const Value t119985 = P15_57632; ({ const Value t119986[] = {H7_57637, Value(0.4), TX(70), Value(0.7)}; invoke(t119985, NM(117), SITE(76942), t119986, uint32_t(4)); }); });
(void)({ const Value t119987 = P15_57632; ({ const Value t119988[] = {({ const Value t119989[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119989, uint32_t(5)); })}; invoke(t119987, NM(129), SITE(76943), t119988, uint32_t(1)); }); });
(void)({ const Value t119990 = P15_57632; ({ const Value t119991[] = {({ const Value t119992[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119992, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119990, NM(135), SITE(76944), t119991, uint32_t(4)); }); });
(void)({ const Value t119993 = P15_57632; ({ const Value t119994[] = {({ const Value t119995[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119995, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119993, NM(128), SITE(76945), t119994, uint32_t(4)); }); });
(void)({ const Value t119996 = P15_57632; ({ const Value t119997[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t119996, NM(128), SITE(76946), t119997, uint32_t(4)); }); });
for (Walk t119998(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119998.next();) { const Value t119999 = listOf(t119998.now()); Value a2_57643 = element(t119999, 0.0); Value b_57644 = element(t119999, 1.0); Value c2_57645 = element(t119999, 2.0); Value d_57646 = element(t119999, 3.0); Value w_57647 = element(t119999, 4.0);
{
(void)({ const Value t120000 = P15_57632; ({ const Value t120001[] = {glue({TX(89), a2_57643, TX(1), b_57644, TX(69), c2_57645, TX(1), d_57646}), w_57647, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120000, NM(128), SITE(76947), t120001, uint32_t(4)); }); });
(void)({ const Value t120002 = P15_57632; ({ const Value t120003[] = {glue({TX(89), a2_57643, TX(1), add(b_57644, Value((num(w_57647) * 0.25))), TX(69), c2_57645, TX(1), add(d_57646, Value((num(w_57647) * 0.25)))}), Value((num(w_57647) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t120002, NM(128), SITE(76948), t120003, uint32_t(4)); }); });
}
}
(void)({ const Value t120004 = P15_57632; ({ const Value t120005[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t120004, NM(150), SITE(76949), t120005, uint32_t(3)); }); });
(void)({ const Value t120006 = P15_57632; ({ const Value t120007[] = {({ const Value t120008[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120008, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t120006, NM(135), SITE(76950), t120007, uint32_t(4)); }); });
(void)({ const Value t120009 = P15_57632; ({ const Value t120010[] = {({ const Value t120011[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120011, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t120009, NM(128), SITE(76951), t120010, uint32_t(4)); }); });
Value N8_57639 = ({ const Value t120012[] = {TX(7926)}; call(G.m_577, undefined, t120012, uint32_t(1)); });
(void)({ const Value t120013 = P15_57632; ({ const Value t120014[] = {N8_57639}; invoke(t120013, NM(116), SITE(76952), t120014, uint32_t(1)); }); });
(void)({ const Value t120015 = P15_57632; ({ const Value t120016[] = {N8_57639, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120015, NM(127), SITE(76953), t120016, uint32_t(4)); }); });
(void)({ const Value t120017 = P15_57632; ({ const Value t120018[] = {N8_57639, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.22), TX(1974), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1974), Value(0.05)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120017, NM(131), SITE(76954), t120018, uint32_t(4)); }); });
(void)({ const Value t120019 = P15_57632; ({ const Value t120020[] = {N8_57639, Value(0.4), TX(123), Value(0.7)}; invoke(t120019, NM(117), SITE(76955), t120020, uint32_t(4)); }); });
(void)({ const Value t120021 = P15_57632; ({ const Value t120022[] = {({ const Value t120024 = ({ const Value t120023[] = {TX(7927)}; call(G.m_577, undefined, t120023, uint32_t(1)); }); ({ const Value t120025[] = {TX(91), TX(2)}; invoke(t120024, NM(1662), SITE(76956), t120025, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t120021, NM(117), SITE(76957), t120022, uint32_t(4)); }); });
(void)({ const Value t120026 = P15_57632; ({ const Value t120027[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t120026, NM(117), SITE(76958), t120027, uint32_t(4)); }); });
(void)({ const Value t120028 = P15_57632; ({ const Value t120029[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t120028, NM(128), SITE(76959), t120029, uint32_t(4)); }); });
(void)({ const Value t120030 = P15_57632; ({ const Value t120031[] = {({ const Value t120032[] = {TX(7930)}; call(G.s_576, undefined, t120032, uint32_t(1)); }), TX(281)}; invoke(t120030, NM(129), SITE(76960), t120031, uint32_t(2)); }); });
(void)({ const Value t120033 = P15_57632; ({ const Value t120034[] = {({ const Value t120035[] = {TX(7931)}; call(G.s_576, undefined, t120035, uint32_t(1)); })}; invoke(t120033, NM(129), SITE(76961), t120034, uint32_t(1)); }); });
Value X_57640 = ({ const Value t120036[] = {TX(7932)}; call(G.m_577, undefined, t120036, uint32_t(1)); });
Value Y_57641 = ({ const Value t120037[] = {TX(7933)}; call(G.s_576, undefined, t120037, uint32_t(1)); });
(void)({ const Value t120038 = P15_57632; ({ const Value t120039[] = {Y_57641, TX(92)}; invoke(t120038, NM(129), SITE(76962), t120039, uint32_t(2)); }); });
(void)({ const Value t120040 = P15_57632; ({ const Value t120041[] = {Y_57641, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t120040, NM(135), SITE(76963), t120041, uint32_t(4)); }); });
(void)({ const Value t120042 = P15_57632; ({ const Value t120043[] = {Y_57641, Value(0.35), TX(70), Value(0.6)}; invoke(t120042, NM(128), SITE(76964), t120043, uint32_t(4)); }); });
(void)({ const Value t120044 = P15_57632; ({ const Value t120045[] = {({ const Value t120046[] = {TX(7934)}; call(G.s_576, undefined, t120046, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t120044, NM(128), SITE(76965), t120045, uint32_t(4)); }); });
(void)({ const Value t120047 = P15_57632; ({ const Value t120048[] = {X_57640, TX(92)}; invoke(t120047, NM(116), SITE(76966), t120048, uint32_t(2)); }); });
(void)({ const Value t120049 = P15_57632; ({ const Value t120050[] = {X_57640, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t120049, NM(127), SITE(76967), t120050, uint32_t(4)); }); });
(void)({ const Value t120051 = P15_57632; ({ const Value t120052[] = {X_57640, Value(0.35), TX(70), Value(0.6)}; invoke(t120051, NM(117), SITE(76968), t120052, uint32_t(4)); }); });
(void)({ const Value t120053 = P15_57632; ({ const Value t120054[] = {({ const Value t120055[] = {TX(7935)}; call(G.s_576, undefined, t120055, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t120053, NM(117), SITE(76969), t120054, uint32_t(4)); }); });
Value Z7_57642 = ({ const Value t120056[] = {TX(7936)}; call(G.s_576, undefined, t120056, uint32_t(1)); });
(void)({ const Value t120057 = P15_57632; ({ const Value t120058[] = {Z7_57642}; invoke(t120057, NM(129), SITE(76970), t120058, uint32_t(1)); }); });
(void)({ const Value t120059 = P15_57632; ({ const Value t120060[] = {Z7_57642, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120059, NM(135), SITE(76971), t120060, uint32_t(4)); }); });
(void)({ const Value t120061 = P15_57632; ({ const Value t120062[] = {Z7_57642, Value(0.35), TX(123), Value(0.7)}; invoke(t120061, NM(128), SITE(76972), t120062, uint32_t(4)); }); });
return undefined;
}
// grown 19993
Value w8596(const Call& c) { (void)c;     Value l_58016 = c[0]; Value g_58017 = c[1]; 
return ({ const Value t121583 = l_58016; ({ const Value t121584[] = {Value(function(w8597, "", 1, {g_58017}, 2))}; invoke(t121583, NM(16), SITE(77614), t121584, uint32_t(1)); }); });
}
// make2 23539
Value w8639(const Call& c) { (void)c;     Value s2_58144 = c[0]; Value ax2_58145 = c[1]; Value voids_58146 = c[2]; 
if (!truthy(s2_58144)) {
return null;
}
Value p_58147 = construct(global(NM(274), SITE(77736)), nullptr, uint32_t(0));
for (Walk t121867((truthy(({ const Value t121868 = global(NM(122), SITE(77737)); ({ const Value t121869[] = {s2_58144}; invoke(t121868, NM(773), SITE(77738), t121869, uint32_t(1)); }); })) ? s2_58144 : listed({s2_58144}))); t121867.next();) { Value q2_58148 = t121867.now();
(void)f239(p_58147, q2_58148, ax2_58145, voids_58146);
}
return p_58147;
}
// bonnet 27302
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58755 = c[0]; 
Value f3_58756 = ({ const Value t126094[] = {TX(8875)}; call(G.half_737, undefined, t126094, uint32_t(1)); });
(void)({ const Value t126095 = P15_58755; ({ const Value t126096[] = {f3_58756, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126095, NM(116), SITE(79224), t126096, uint32_t(2)); }); });
(void)({ const Value t126097 = P15_58755; ({ const Value t126098[] = {f3_58756, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126097, NM(127), SITE(79225), t126098, uint32_t(4)); }); });
(void)({ const Value t126099 = P15_58755; ({ const Value t126100[] = {({ const Value t126101[] = {TX(8876)}; call(G.arch_738, undefined, t126101, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t126099, NM(117), SITE(79226), t126100, uint32_t(4)); }); });
(void)({ const Value t126102 = P15_58755; ({ const Value t126103[] = {({ const Value t126104[] = {TX(8877)}; call(G.arch_738, undefined, t126104, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126102, NM(117), SITE(79227), t126103, uint32_t(4)); }); });
return undefined;
}
// rows 27358
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58769 = c[0]; 
Value l_58770 = ({ const Value t126190 = G.read2_782; ({ const Value t126191[] = {s2_58769}; invoke(t126190, NM(75), SITE(79261), t126191, uint32_t(1)); }); });
if (truthy(l_58770)) {
return l_58770;
}
(void)(l_58770 = ({ const Value t126195 = ({ const Value t126193 = ({ const Value t126192 = s2_58769; invoke(t126192, NM(328), SITE(79262), nullptr, uint32_t(0)); }); ({ const Value t126194[] = {TX(2066)}; invoke(t126193, NM(20), SITE(79263), t126194, uint32_t(1)); }); }); ({ const Value t126196[] = {Value(function(w8807, "", 1, {}, 2))}; invoke(t126195, NM(16), SITE(79264), t126196, uint32_t(1)); }); }));
(void)({ const Value t126197 = G.read2_782; ({ const Value t126198[] = {s2_58769, l_58770}; invoke(t126197, NM(76), SITE(79265), t126198, uint32_t(2)); }); });
return l_58770;
}
// function 27559
Value w8829(const Call& c) { (void)c;   const Value m3_58890 = c.fn->held_()[0]; const Value q2_58874 = c.fn->held_()[1];  Value v_58896 = c[0]; 
return f8826(v_58896, m3_58890, q2_58874);
}
// draw 28039
Value w8842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58927 = c[0]; 
(void)({ const Value t126688 = P15_58927; ({ const Value t126689[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126688, NM(128), SITE(79466), t126689, uint32_t(4)); }); });
(void)({ const Value t126690 = P15_58927; ({ const Value t126691[] = {({ const Value t126692[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126692, uint32_t(3)); }), TX(70)}; invoke(t126690, NM(129), SITE(79467), t126691, uint32_t(2)); }); });
(void)({ const Value t126693 = P15_58927; ({ const Value t126694[] = {({ const Value t126695[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126695, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126693, NM(148), SITE(79468), t126694, uint32_t(4)); }); });
(void)({ const Value t126696[] = {P15_58927, ({ const Value t126697[] = {TX(8955)}; call(G.run2_740, undefined, t126697, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126696, uint32_t(5)); });
(void)({ const Value t126698[] = {P15_58927, ({ const Value t126699[] = {TX(8956)}; call(G.run2_740, undefined, t126699, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126698, uint32_t(5)); });
(void)({ const Value t126700 = P15_58927; ({ const Value t126701[] = {({ const Value t126702[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126702, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126700, NM(116), SITE(79469), t126701, uint32_t(2)); }); });
(void)({ const Value t126703 = P15_58927; ({ const Value t126704[] = {({ const Value t126705[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126705, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126703, NM(127), SITE(79470), t126704, uint32_t(4)); }); });
for (Walk t126706(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126706.next();) { const Value t126707 = listOf(t126706.now()); Value x_58928 = element(t126707, 0.0); Value y_58929 = element(t126707, 1.0);
{
(void)({ const Value t126708 = P15_58927; ({ const Value t126709[] = {({ const Value t126710[] = {x_58928, y_58929, Value(1.05)}; call(G.ov4_741, undefined, t126710, uint32_t(3)); }), TX(128)}; invoke(t126708, NM(129), SITE(79471), t126709, uint32_t(2)); }); });
(void)({ const Value t126711 = P15_58927; ({ const Value t126712[] = {({ const Value t126713[] = {x_58928, y_58929, Value(0.5)}; call(G.ov4_741, undefined, t126713, uint32_t(3)); }), TX(70)}; invoke(t126711, NM(129), SITE(79472), t126712, uint32_t(2)); }); });
}
}
(void)({ const Value t126714 = P15_58927; ({ const Value t126715[] = {({ const Value t126716[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126716, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126714, NM(129), SITE(79473), t126715, uint32_t(2)); }); });
(void)({ const Value t126717 = P15_58927; ({ const Value t126718[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126717, NM(128), SITE(79474), t126718, uint32_t(4)); }); });
(void)({ const Value t126719 = P15_58927; ({ const Value t126720[] = {({ const Value t126721[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126721, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126719, NM(129), SITE(79475), t126720, uint32_t(2)); }); });
(void)({ const Value t126722 = P15_58927; ({ const Value t126723[] = {({ const Value t126724[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126724, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126722, NM(129), SITE(79476), t126723, uint32_t(3)); }); });
(void)({ const Value t126725 = P15_58927; ({ const Value t126726[] = {({ const Value t126727[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126727, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126725, NM(129), SITE(79477), t126726, uint32_t(2)); }); });
(void)({ const Value t126728[] = {P15_58927, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126728, uint32_t(5)); });
(void)({ const Value t126729 = P15_58927; ({ const Value t126730[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126729, NM(128), SITE(79478), t126730, uint32_t(4)); }); });
return undefined;
}
// front 28355
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59049 = c[0]; 
Value D11_59050 = ({ const Value t127107[] = {G.F9_814}; call(G.sym_803, undefined, t127107, uint32_t(1)); });
(void)({ const Value t127108 = P15_59049; ({ const Value t127109[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t127108, NM(150), SITE(79607), t127109, uint32_t(3)); }); });
(void)({ const Value t127110 = P15_59049; ({ const Value t127111[] = {D11_59050}; invoke(t127110, NM(116), SITE(79608), t127111, uint32_t(1)); }); });
(void)({ const Value t127112[] = {P15_59049, D11_59050, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t127112, uint32_t(5)); });
(void)({ const Value t127113[] = {P15_59049, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t127113, uint32_t(5)); });
(void)({ const Value t127114 = P15_59049; ({ const Value t127115[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t127114, NM(117), SITE(79609), t127115, uint32_t(4)); }); });
(void)({ const Value t127116 = P15_59049; ({ const Value t127117[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t127116, NM(117), SITE(79610), t127117, uint32_t(4)); }); });
Value N8_59051 = TX(9011);
(void)({ const Value t127118 = P15_59049; ({ const Value t127119[] = {N8_59051, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t127118, NM(127), SITE(79611), t127119, uint32_t(4)); }); });
(void)({ const Value t127120 = P15_59049; ({ const Value t127121[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t127120, NM(128), SITE(79612), t127121, uint32_t(4)); }); });
(void)({ const Value t127122 = P15_59049; ({ const Value t127123[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t127122, NM(128), SITE(79613), t127123, uint32_t(4)); }); });
(void)({ const Value t127124 = P15_59049; ({ const Value t127125[] = {({ const Value t127126[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t127126, uint32_t(3)); }), TX(123)}; invoke(t127124, NM(129), SITE(79614), t127125, uint32_t(2)); }); });
Value L5_59052 = TX(9014);
(void)({ const Value t127127 = P15_59049; ({ const Value t127128[] = {L5_59052, TX(70)}; invoke(t127127, NM(129), SITE(79615), t127128, uint32_t(2)); }); });
(void)({ const Value t127129 = P15_59049; ({ const Value t127130[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127129, NM(129), SITE(79616), t127130, uint32_t(2)); }); });
(void)({ const Value t127131 = P15_59049; ({ const Value t127132[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t127131, NM(133), SITE(79617), t127132, uint32_t(3)); }); });
(void)({ const Value t127133 = P15_59049; ({ const Value t127134[] = {({ const Value t127135[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t127135, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t127133, NM(129), SITE(79618), t127134, uint32_t(2)); }); });
(void)({ const Value t127136 = P15_59049; ({ const Value t127137[] = {TX(117), ({ const Value t127138[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t127138, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127136, NM(133), SITE(79619), t127137, uint32_t(3)); }); });
(void)({ const Value t127139 = P15_59049; ({ const Value t127140[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t127139, NM(133), SITE(79620), t127140, uint32_t(3)); }); });
(void)({ const Value t127141 = P15_59049; ({ const Value t127142[] = {({ const Value t127143[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t127143, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t127141, NM(129), SITE(79621), t127142, uint32_t(3)); }); });
for (Walk t127144(listed({Value(69.0), Value(71.0), Value(73.0)})); t127144.next();) { Value x_59055 = t127144.now();
(void)({ const Value t127145 = P15_59049; ({ const Value t127146[] = {glue({TX(89), x_59055, TX(9018), add(x_59055, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127145, NM(128), SITE(79622), t127146, uint32_t(4)); }); });
}
(void)({ const Value t127147 = P15_59049; ({ const Value t127148[] = {L5_59052, Value(0.5), TX(123), Value(0.8)}; invoke(t127147, NM(128), SITE(79623), t127148, uint32_t(4)); }); });
Value G23_59053 = TX(9020);
(void)({ const Value t127149 = P15_59049; ({ const Value t127150[] = {G23_59053, TX(70)}; invoke(t127149, NM(116), SITE(79624), t127150, uint32_t(2)); }); });
{ double i_59056 = (-7.0);
for (; (i_59056 < 8.0); (i_59056 = (i_59056 + 1.0))) {
{
double x_59057 = (i_59056 * 4.0);
(void)({ const Value t127152 = P15_59049; ({ const Value t127153[] = {glue({TX(89), Value((x_59057 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_59056) * 0.1))), TX(69), Value((x_59057 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_59056) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127152, NM(117), SITE(79625), t127153, uint32_t(4)); }); });
(void)({ const Value t127154 = P15_59049; ({ const Value t127155[] = {glue({TX(89), Value((x_59057 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_59056) * 0.1))), TX(69), Value((x_59057 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_59056) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127154, NM(117), SITE(79626), t127155, uint32_t(4)); }); });
}
} }
(void)({ const Value t127156 = P15_59049; ({ const Value t127157[] = {G23_59053, Value(0.6), TX(123), Value(0.8)}; invoke(t127156, NM(117), SITE(79627), t127157, uint32_t(4)); }); });
(void)({ const Value t127158 = P15_59049; ({ const Value t127159[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t127158, NM(135), SITE(79628), t127159, uint32_t(4)); }); });
(void)({ const Value t127160 = P15_59049; ({ const Value t127161[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t127160, NM(117), SITE(79629), t127161, uint32_t(4)); }); });
Value M7_59054 = TX(9023);
(void)({ const Value t127162 = P15_59049; ({ const Value t127163[] = {M7_59054, TX(70)}; invoke(t127162, NM(116), SITE(79630), t127163, uint32_t(2)); }); });
(void)({ const Value t127164[] = {P15_59049, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t127164, uint32_t(5)); });
(void)({ const Value t127165 = P15_59049; ({ const Value t127166[] = {({ const Value t127167[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t127167, uint32_t(3)); }), TX(119)}; invoke(t127165, NM(129), SITE(79631), t127166, uint32_t(2)); }); });
(void)({ const Value t127168 = P15_59049; ({ const Value t127169[] = {TX(7020), ({ const Value t127170[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t127170, uint32_t(3)); })}; invoke(t127168, NM(133), SITE(79632), t127169, uint32_t(2)); }); });
(void)({ const Value t127171 = P15_59049; ({ const Value t127172[] = {M7_59054, Value(0.5), TX(123), Value(0.7)}; invoke(t127171, NM(117), SITE(79633), t127172, uint32_t(4)); }); });
(void)({ const Value t127173 = P15_59049; ({ const Value t127174[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t127173, NM(136), SITE(79634), t127174, uint32_t(4)); }); });
(void)({ const Value t127175 = P15_59049; ({ const Value t127176[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t127175, NM(128), SITE(79635), t127176, uint32_t(4)); }); });
(void)({ const Value t127177 = P15_59049; ({ const Value t127178[] = {TX(9025), TX(70)}; invoke(t127177, NM(116), SITE(79636), t127178, uint32_t(2)); }); });
(void)({ const Value t127179 = P15_59049; ({ const Value t127180[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t127179, NM(128), SITE(79637), t127180, uint32_t(4)); }); });
(void)({ const Value t127181 = P15_59049; ({ const Value t127182[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t127181, NM(128), SITE(79638), t127182, uint32_t(4)); }); });
return undefined;
}
// function 29765
Value w8923(const Call& c) { (void)c;     const Value t129474 = listOf(c[0]); Value x_59377 = element(t129474, 0.0); Value y_59378 = element(t129474, 1.0); Value c2_59379 = element(t129474, 2.0); 
return listed({Value((-num(x_59377))), y_59378, c2_59379});
}
// rear 32264
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60058 = c[0]; 
Value D11_60059 = ({ const Value t133749[] = {G.B39_877}; call(G.sym_803, undefined, t133749, uint32_t(1)); });
(void)({ const Value t133750 = P15_60058; ({ const Value t133751[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133750, NM(150), SITE(82227), t133751, uint32_t(3)); }); });
(void)({ const Value t133752[] = {P15_60058, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133752, uint32_t(4)); });
(void)({ const Value t133753 = P15_60058; ({ const Value t133754[] = {D11_60059}; invoke(t133753, NM(116), SITE(82228), t133754, uint32_t(1)); }); });
(void)({ const Value t133755[] = {P15_60058, D11_60059, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133755, uint32_t(5)); });
(void)({ const Value t133756[] = {P15_60058, D11_60059, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133756, uint32_t(7)); });
(void)({ const Value t133757[] = {P15_60058, D11_60059, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133757, uint32_t(7)); });
Value W9_60060 = TX(10368);
(void)({ const Value t133758[] = {P15_60058, W9_60060, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133758, uint32_t(5)); });
{ double y_60065 = 109.0;
for (; (y_60065 < 133.0); (void)(y_60065 = (y_60065 + 2.0))) {
(void)({ const Value t133760 = P15_60058; ({ const Value t133761[] = {glue({TX(89), Value((-(56.4 - ((y_60065 - 109.0) * 0.37)))), TX(1), Value(y_60065), TX(125), Value((y_60065 - 1.4)), TX(67), Value((56.4 - ((y_60065 - 109.0) * 0.37))), TX(1), Value(y_60065)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133760, NM(117), SITE(82229), t133761, uint32_t(4)); }); });
} }
(void)({ const Value t133762 = P15_60058; ({ const Value t133763[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133762, NM(128), SITE(82230), t133763, uint32_t(4)); }); });
(void)({ const Value t133764 = P15_60058; ({ const Value t133765[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133764, NM(127), SITE(82231), t133765, uint32_t(4)); }); });
Value K2_60061 = TX(10372);
(void)({ const Value t133766 = P15_60058; ({ const Value t133767[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133766, NM(127), SITE(82232), t133767, uint32_t(4)); }); });
(void)({ const Value t133768 = P15_60058; ({ const Value t133769[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.34)})})}; invoke(t133768, NM(127), SITE(82233), t133769, uint32_t(4)); }); });
(void)({ const Value t133770 = P15_60058; ({ const Value t133771[] = {K2_60061, Value(0.55), TX(123), Value(0.85)}; invoke(t133770, NM(128), SITE(82234), t133771, uint32_t(4)); }); });
(void)({ const Value t133772 = P15_60058; ({ const Value t133773[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133772, NM(117), SITE(82235), t133773, uint32_t(4)); }); });
(void)({ const Value t133774 = P15_60058; ({ const Value t133775[] = {({ const Value t133776[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133776, uint32_t(3)); }), TX(281)}; invoke(t133774, NM(116), SITE(82236), t133775, uint32_t(2)); }); });
(void)({ const Value t133777 = P15_60058; ({ const Value t133778[] = {({ const Value t133779[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133779, uint32_t(3)); }), TX(152)}; invoke(t133777, NM(116), SITE(82237), t133778, uint32_t(2)); }); });
(void)({ const Value t133780 = P15_60058; ({ const Value t133781[] = {({ const Value t133782[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133782, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133780, NM(116), SITE(82238), t133781, uint32_t(3)); }); });
Value L5_60062 = TX(10376);
(void)({ const Value t133783 = P15_60058; ({ const Value t133784[] = {L5_60062, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133783, NM(129), SITE(82239), t133784, uint32_t(2)); }); });
(void)({ const Value t133785 = P15_60058; ({ const Value t133786[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133785, NM(133), SITE(82240), t133786, uint32_t(3)); }); });
(void)({ const Value t133787 = P15_60058; ({ const Value t133788[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133787, NM(133), SITE(82241), t133788, uint32_t(3)); }); });
(void)({ const Value t133789 = P15_60058; ({ const Value t133790[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133789, NM(133), SITE(82242), t133790, uint32_t(3)); }); });
{ double y_60066 = 75.0;
for (; (y_60066 < 84.0); (void)(y_60066 = (y_60066 + 1.4))) {
(void)({ const Value t133792 = P15_60058; ({ const Value t133793[] = {glue({TX(89), Value((47.0 + ((y_60066 - 73.0) * 0.4))), TX(1), Value(y_60066), TX(10380), Value((y_60066 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133792, NM(128), SITE(82243), t133793, uint32_t(4)); }); });
} }
(void)({ const Value t133794 = P15_60058; ({ const Value t133795[] = {L5_60062, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133794, NM(135), SITE(82244), t133795, uint32_t(4)); }); });
(void)({ const Value t133796 = P15_60058; ({ const Value t133797[] = {L5_60062, Value(0.5), TX(123), Value(0.85)}; invoke(t133796, NM(128), SITE(82245), t133797, uint32_t(4)); }); });
(void)({ const Value t133798 = P15_60058; ({ const Value t133799[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133798, NM(133), SITE(82246), t133799, uint32_t(3)); }); });
(void)({ const Value t133800 = P15_60058; ({ const Value t133801[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133800, NM(128), SITE(82247), t133801, uint32_t(4)); }); });
(void)({ const Value t133802 = P15_60058; ({ const Value t133803[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133802, NM(128), SITE(82248), t133803, uint32_t(4)); }); });
(void)({ const Value t133804 = P15_60058; ({ const Value t133805[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133804, NM(128), SITE(82249), t133805, uint32_t(4)); }); });
(void)({ const Value t133806 = P15_60058; ({ const Value t133807[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133806, NM(135), SITE(82250), t133807, uint32_t(4)); }); });
Value N8_60063 = TX(10386);
(void)({ const Value t133808 = P15_60058; ({ const Value t133809[] = {N8_60063, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t133808, NM(127), SITE(82251), t133809, uint32_t(4)); }); });
(void)({ const Value t133810 = P15_60058; ({ const Value t133811[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133810, NM(117), SITE(82252), t133811, uint32_t(4)); }); });
(void)({ const Value t133812 = P15_60058; ({ const Value t133813[] = {({ const Value t133814[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133814, uint32_t(5)); }), TX(70)}; invoke(t133812, NM(116), SITE(82253), t133813, uint32_t(2)); }); });
for (Walk t133815(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133815.next();) { Value x_60067 = t133815.now();
(void)({ const Value t133816 = P15_60058; ({ const Value t133817[] = {({ const Value t133818[] = {x_60067, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133818, uint32_t(4)); }), TX(281)}; invoke(t133816, NM(116), SITE(82254), t133817, uint32_t(2)); }); });
}
(void)({ const Value t133819 = P15_60058; ({ const Value t133820[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133819, NM(117), SITE(82255), t133820, uint32_t(4)); }); });
(void)({ const Value t133821 = P15_60058; ({ const Value t133822[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133821, NM(128), SITE(82256), t133822, uint32_t(4)); }); });
(void)({ const Value t133823 = P15_60058; ({ const Value t133824[] = {TX(10390), Value(0.5), TX(1974), Value(0.8)}; invoke(t133823, NM(117), SITE(82257), t133824, uint32_t(4)); }); });
(void)({ const Value t133825 = P15_60058; ({ const Value t133826[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133825, NM(136), SITE(82258), t133826, uint32_t(4)); }); });
(void)({ const Value t133827 = P15_60058; ({ const Value t133828[] = {TX(10391), TX(70)}; invoke(t133827, NM(116), SITE(82259), t133828, uint32_t(2)); }); });
(void)({ const Value t133829 = P15_60058; ({ const Value t133830[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133829, NM(153), SITE(82260), t133830, uint32_t(5)); }); });
Value G23_60064 = TX(10392);
(void)({ const Value t133831 = P15_60058; ({ const Value t133832[] = {({ const Value t133833[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133833, uint32_t(4)); }), TX(281)}; invoke(t133831, NM(116), SITE(82261), t133832, uint32_t(2)); }); });
(void)({ const Value t133834 = P15_60058; ({ const Value t133835[] = {G23_60064}; invoke(t133834, NM(116), SITE(82262), t133835, uint32_t(1)); }); });
(void)({ const Value t133836 = P15_60058; ({ const Value t133837[] = {G23_60064, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133836, NM(127), SITE(82263), t133837, uint32_t(4)); }); });
(void)({ const Value t133838 = P15_60058; ({ const Value t133839[] = {G23_60064, Value(0.4), TX(123), Value(0.65)}; invoke(t133838, NM(117), SITE(82264), t133839, uint32_t(4)); }); });
(void)({ const Value t133840 = P15_60058; ({ const Value t133841[] = {TX(287), TX(10393)}; invoke(t133840, NM(133), SITE(82265), t133841, uint32_t(2)); }); });
if (!truthy(get(get(P15_60058, NM(171), SITE(82266)), NM(1194), SITE(82267)))) {
{
Value U2_60068 = TX(10394); Value T6_60069 = TX(10395);
(void)({ const Value t133842 = P15_60058; ({ const Value t133843[] = {T6_60069}; invoke(t133842, NM(116), SITE(82268), t133843, uint32_t(1)); }); });
(void)({ const Value t133844 = P15_60058; ({ const Value t133845[] = {T6_60069, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133844, NM(127), SITE(82269), t133845, uint32_t(4)); }); });
(void)({ const Value t133846 = P15_60058; ({ const Value t133847[] = {T6_60069, Value(0.35), TX(123), Value(0.6)}; invoke(t133846, NM(117), SITE(82270), t133847, uint32_t(4)); }); });
(void)({ const Value t133848 = P15_60058; ({ const Value t133849[] = {U2_60068}; invoke(t133848, NM(129), SITE(82271), t133849, uint32_t(1)); }); });
(void)({ const Value t133850 = P15_60058; ({ const Value t133851[] = {U2_60068, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133850, NM(135), SITE(82272), t133851, uint32_t(4)); }); });
(void)({ const Value t133852 = P15_60058; ({ const Value t133853[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133852, NM(128), SITE(82273), t133853, uint32_t(4)); }); });
(void)({ const Value t133854 = P15_60058; ({ const Value t133855[] = {U2_60068, Value(0.4), TX(123), Value(0.65)}; invoke(t133854, NM(128), SITE(82274), t133855, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 33070
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60279 = c[0]; 
Value T6_60280 = TX(10644);
(void)({ const Value t135131 = P15_60279; ({ const Value t135132[] = {T6_60280, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t135131, NM(116), SITE(82783), t135132, uint32_t(2)); }); });
(void)({ const Value t135133 = P15_60279; ({ const Value t135134[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t135133, NM(127), SITE(82784), t135134, uint32_t(4)); }); });
Value B14_60281 = TX(10646);
(void)({ const Value t135135 = P15_60279; ({ const Value t135136[] = {B14_60281, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t135135, NM(127), SITE(82785), t135136, uint32_t(4)); }); });
(void)({ const Value t135137 = P15_60279; ({ const Value t135138[] = {B14_60281, Value(0.4), TX(70), Value(0.9)}; invoke(t135137, NM(117), SITE(82786), t135138, uint32_t(4)); }); });
for (Walk t135139(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t135139.next();) { const Value t135140 = listOf(t135139.now()); Value x_60284 = element(t135140, 0.0); Value w_60285 = element(t135140, 1.0);
{
(void)({ const Value t135141 = P15_60279; ({ const Value t135142[] = {({ const Value t135143[] = {x_60284, Value((-28.0)), w_60285, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t135143, uint32_t(5)); }), TX(70)}; invoke(t135141, NM(116), SITE(82787), t135142, uint32_t(2)); }); });
{ double i_60286 = 1.0;
for (; (i_60286 < 6.0); (i_60286 = (i_60286 + 1.0))) {
(void)({ const Value t135145 = P15_60279; ({ const Value t135146[] = {glue({TX(89), Value(({ double t135147 = (num(x_60284) - (num(w_60285) / 2.0)); (t135147 + ((num(w_60285) * i_60286) / 6.0)); })), TX(10647), Value(({ double t135148 = (num(x_60284) - (num(w_60285) / 2.0)); (t135148 + ((num(w_60285) * i_60286) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t135145, NM(117), SITE(82788), t135146, uint32_t(4)); }); });
} }
(void)({ const Value t135149 = P15_60279; ({ const Value t135150[] = {glue({TX(89), Value(((num(x_60284) - (num(w_60285) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60284, Value((num(w_60285) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t135149, NM(117), SITE(82789), t135150, uint32_t(4)); }); });
}
}
(void)({ const Value t135151 = P15_60279; ({ const Value t135152[] = {({ const Value t135153[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t135153, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t135151, NM(116), SITE(82790), t135152, uint32_t(2)); }); });
(void)({ const Value t135154 = P15_60279; ({ const Value t135155[] = {({ const Value t135156[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t135156, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t135154, NM(117), SITE(82791), t135155, uint32_t(4)); }); });
(void)({ const Value t135157 = P15_60279; ({ const Value t135158[] = {({ const Value t135159[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t135159, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t135157, NM(116), SITE(82792), t135158, uint32_t(2)); }); });
(void)({ const Value t135160 = P15_60279; ({ const Value t135161[] = {({ const Value t135162[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t135162, uint32_t(5)); }), TX(70)}; invoke(t135160, NM(116), SITE(82793), t135161, uint32_t(2)); }); });
{ double k_60287 = (-1.0);
for (; (k_60287 < 2.0); (k_60287 = (k_60287 + 1.0))) {
(void)({ const Value t135164 = P15_60279; ({ const Value t135165[] = {glue({TX(10651), Value(((-30.4) + (k_60287 * 1.7))), TX(10652), Value(((-30.4) + (k_60287 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t135164, NM(117), SITE(82794), t135165, uint32_t(4)); }); });
} }
(void)({ const Value t135166 = P15_60279; ({ const Value t135167[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t135166, NM(116), SITE(82795), t135167, uint32_t(2)); }); });
(void)({ const Value t135168 = P15_60279; ({ const Value t135169[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t135168, NM(127), SITE(82796), t135169, uint32_t(4)); }); });
(void)({ const Value t135170 = P15_60279; ({ const Value t135171[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t135170, NM(117), SITE(82797), t135171, uint32_t(4)); }); });
Value C7_60282 = TX(10655);
(void)({ const Value t135172 = P15_60279; ({ const Value t135173[] = {C7_60282, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t135172, NM(116), SITE(82798), t135173, uint32_t(2)); }); });
(void)({ const Value t135174 = P15_60279; ({ const Value t135175[] = {C7_60282, Value(0.4), TX(70), Value(0.8)}; invoke(t135174, NM(117), SITE(82799), t135175, uint32_t(4)); }); });
for (Walk t135176(listed({TX(10656), TX(10657)})); t135176.next();) { Value d_60288 = t135176.now();
{
(void)({ const Value t135177 = P15_60279; ({ const Value t135178[] = {d_60288, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t135177, NM(127), SITE(82800), t135178, uint32_t(4)); }); });
(void)({ const Value t135179 = P15_60279; ({ const Value t135180[] = {d_60288, Value(0.3), TX(70), Value(0.8)}; invoke(t135179, NM(117), SITE(82801), t135180, uint32_t(4)); }); });
}
}
for (Walk t135181(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t135181.next();) { const Value t135182 = listOf(t135181.now()); Value x_60289 = element(t135182, 0.0); Value y_60290 = element(t135182, 1.0);
{
(void)({ const Value t135183 = P15_60279; ({ const Value t135184[] = {({ const Value t135185[] = {x_60289, y_60290, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t135185, uint32_t(4)); }), TX(70)}; invoke(t135183, NM(116), SITE(82802), t135184, uint32_t(2)); }); });
(void)({ const Value t135186 = P15_60279; ({ const Value t135187[] = {({ const Value t135188[] = {x_60289, add(y_60290, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t135188, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135186, NM(116), SITE(82803), t135187, uint32_t(3)); }); });
}
}
(void)({ const Value t135189 = P15_60279; ({ const Value t135190[] = {({ const Value t135191[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t135191, uint32_t(5)); }), TX(70)}; invoke(t135189, NM(116), SITE(82804), t135190, uint32_t(2)); }); });
(void)({ const Value t135192 = P15_60279; ({ const Value t135193[] = {({ const Value t135194[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t135194, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t135192, NM(116), SITE(82805), t135193, uint32_t(2)); }); });
(void)({ const Value t135195 = P15_60279; ({ const Value t135196[] = {({ const Value t135197[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135197, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135195, NM(116), SITE(82806), t135196, uint32_t(2)); }); });
(void)({ const Value t135198 = P15_60279; ({ const Value t135199[] = {({ const Value t135200[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135200, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135198, NM(116), SITE(82807), t135199, uint32_t(2)); }); });
(void)({ const Value t135201 = P15_60279; ({ const Value t135202[] = {({ const Value t135203[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t135203, uint32_t(4)); }), TX(152)}; invoke(t135201, NM(116), SITE(82808), t135202, uint32_t(2)); }); });
(void)({ const Value t135204 = P15_60279; ({ const Value t135205[] = {({ const Value t135206[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t135206, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135204, NM(116), SITE(82809), t135205, uint32_t(2)); }); });
(void)({ const Value t135207[] = {P15_60279, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t135207, uint32_t(6)); });
Value H7_60283 = TX(10658);
(void)({ const Value t135208 = P15_60279; ({ const Value t135209[] = {H7_60283, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t135208, NM(116), SITE(82810), t135209, uint32_t(2)); }); });
(void)({ const Value t135210 = P15_60279; ({ const Value t135211[] = {H7_60283, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t135210, NM(127), SITE(82811), t135211, uint32_t(4)); }); });
(void)({ const Value t135212 = P15_60279; ({ const Value t135213[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t135212, NM(116), SITE(82812), t135213, uint32_t(2)); }); });
(void)({ const Value t135214[] = {P15_60279, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t135214, uint32_t(5)); });
(void)({ const Value t135215 = P15_60279; ({ const Value t135216[] = {({ const Value t135217[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135217, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t135215, NM(116), SITE(82813), t135216, uint32_t(2)); }); });
(void)({ const Value t135218 = P15_60279; ({ const Value t135219[] = {({ const Value t135220[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135220, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135218, NM(117), SITE(82814), t135219, uint32_t(4)); }); });
{ double i_60291 = (-1.0);
for (; (i_60291 < 2.0); (i_60291 = (i_60291 + 1.0))) {
(void)({ const Value t135222 = P15_60279; ({ const Value t135223[] = {glue({TX(89), Value((23.6 + i_60291)), TX(10660), Value((23.6 + i_60291)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t135222, NM(117), SITE(82815), t135223, uint32_t(4)); }); });
} }
return undefined;
}
// draw 35341
Value w9178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60989 = c[0]; Value L5_60990 = c[1]; Value X_60991 = c[2]; 
const Value t139432 = listOf(({ const Value t139431[] = {P15_60989, L5_60990, X_60991, made(SHAPE(1479), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139431, uint32_t(4)); })); Value x_60992 = element(t139432, 0.0); Value y_60993 = element(t139432, 1.0);
(void)({ const Value t139433[] = {P15_60989, ({ const Value t139434[] = {Value((num(x_60992) * 0.5)), Value(0.0), Value((num(x_60992) * 0.38)), y_60993}; call(G.between_937, undefined, t139434, uint32_t(4)); }), Value(0.0), y_60993, Value(0.06)}; call(G.raise_929, undefined, t139433, uint32_t(5)); });
(void)({ const Value t139435[] = {P15_60989, ({ const Value t139436[] = {Value((num(x_60992) * 0.5)), Value(0.0), Value((num(x_60992) * 0.38)), y_60993}; call(G.two3_935, undefined, t139436, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139435, uint32_t(3)); });
(void)({ const Value t139437 = P15_60989; ({ const Value t139438[] = {({ const Value t139439[] = {Value(((-num(x_60992)) * 0.36)), Value((num(y_60993) - 1.5)), Value((num(x_60992) * 0.36)), add(y_60993, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139439, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139437, NM(116), SITE(84212), t139438, uint32_t(3)); }); });
return undefined;
}
// door 36058
Value w9281(const Call& c) { (void)c;     Value D11_61488 = c[0]; 
(void)({ const Value t140598 = D11_61488; ({ const Value t140599[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140598, NM(117), SITE(84651), t140599, uint32_t(4)); }); });
(void)({ const Value t140600 = D11_61488; ({ const Value t140601[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140600, NM(116), SITE(84652), t140601, uint32_t(2)); }); });
(void)({ const Value t140602 = D11_61488; ({ const Value t140603[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140602, NM(127), SITE(84653), t140603, uint32_t(2)); }); });
(void)({ const Value t140604 = D11_61488; ({ const Value t140605[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140604, NM(48), SITE(84654), t140605, uint32_t(4)); }); });
(void)({ const Value t140606 = D11_61488; ({ const Value t140607[] = {({ const Value t140608 = D11_61488; ({ const Value t140609[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140608, NM(488), SITE(84655), t140609, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140606, NM(116), SITE(84656), t140607, uint32_t(2)); }); });
(void)({ const Value t140610 = D11_61488; ({ const Value t140611[] = {({ const Value t140612 = D11_61488; ({ const Value t140613[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140612, NM(488), SITE(84657), t140613, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140610, NM(116), SITE(84658), t140611, uint32_t(4)); }); });
(void)({ const Value t140614 = D11_61488; ({ const Value t140615[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140614, NM(116), SITE(84659), t140615, uint32_t(4)); }); });
(void)({ const Value t140616 = D11_61488; ({ const Value t140617[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140616, NM(117), SITE(84660), t140617, uint32_t(5)); }); });
(void)({ const Value t140618 = D11_61488; ({ const Value t140619[] = {({ const Value t140620 = D11_61488; ({ const Value t140621[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140620, NM(15), SITE(84661), t140621, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140618, NM(116), SITE(84662), t140619, uint32_t(2)); }); });
(void)({ const Value t140622 = D11_61488; ({ const Value t140623[] = {({ const Value t140624 = D11_61488; ({ const Value t140625[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140624, NM(15), SITE(84663), t140625, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140622, NM(48), SITE(84664), t140623, uint32_t(4)); }); });
(void)({ const Value t140626 = D11_61488; ({ const Value t140627[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140626, NM(116), SITE(84665), t140627, uint32_t(2)); }); });
(void)({ const Value t140628 = D11_61488; ({ const Value t140629[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140628, NM(48), SITE(84666), t140629, uint32_t(4)); }); });
return undefined;
}
// function 37636
Value w9382(const Call& c) { (void)c;   const Value K2_61853 = c.fn->held_()[0]; const Value X_61854 = c.fn->held_()[1]; const Value X2_61855 = c.fn->held_()[2];  Value t_61856 = c[0]; 
if (truthy(({ const bool t142386 = !equal(get(t_61856, NM(83), SITE(85560)), TX(486)); t142386 ? Value(t142386) : get(t_61856, NM(459), SITE(85561)); }))) {
return Value(false);
}
const Value t142387 = listOf(f377(get(K2_61853, NM(515), SITE(85562)), t_61856)); Value a2_61857 = element(t142387, 0.0); Value b_61858 = element(t142387, 1.0);
return Value((less(X_61854, a2_61857, 1) && less(X2_61855, b_61858, 0)));
}
// win 39935
Value w9527(const Call& c) { (void)c;     Value P15_62602 = c[0]; Value a2_62603 = c[1]; Value b_62604 = c[2]; Value n3_62605 = c[3]; Value d_62606 = c[4]; Value w_62607 = c[5]; Value h4_62608 = c[6]; Value s2_62609 = c[7]; Value t143937 = c[8]; if (t143937.undef()) t143937 = Value(0.28); Value al_62610 = t143937; 
return ({ const Value t143938 = P15_62602; ({ const Value t143939[] = {a2_62603, b_62604, n3_62605, Value(1.0), d_62606, Value(0.0), w_62607, h4_62608, s2_62609, made(SHAPE(511), {Value(1.0), al_62610})}; invoke(t143938, NM(495), SITE(86721), t143939, uint32_t(10)); }); });
}
// at19 40461
double f9574(Value p_62835, Value l_62830, Value T6_62831) { 
return ({ double t144591 = ({ Value t144590 = get(p_62835, NM(7), SITE(87069)); (num(t144590) - num(get(element(l_62830, 0.0), NM(7), SITE(87070)))); }); (t144591 / num(get(T6_62831, NM(302), SITE(87071)))); });
}
// function 41174
Value w9677(const Call& c) { (void)c;      
return Value(4.97);
}
// edged 41203
Value w9687(const Call& c) { (void)c;     Value B14_63220 = c[0]; Value t_63221 = c[1]; Value x_63222 = c[2]; Value y_63223 = c[3]; Value h4_63224 = c[4]; Value col_63225 = c[5]; 
double e_63226 = (num(h4_63224) * 0.07);
for (Walk t145482(listed({listed({Value((-e_63226)), Value(0.0)}), listed({Value(e_63226), Value(0.0)}), listed({Value(0.0), Value((-e_63226))}), listed({Value(0.0), Value(e_63226)})})); t145482.next();) { const Value t145483 = listOf(t145482.now()); Value u_63227 = element(t145483, 0.0); Value v_63228 = element(t145483, 1.0);
(void)({ const Value t145484 = B14_63220; ({ const Value t145485[] = {t_63221, add(x_63222, u_63227), add(y_63223, v_63228), h4_63224, col_63225, Value(700.0), TX(11)}; invoke(t145484, NM(39), SITE(87651), t145485, uint32_t(7)); }); });
}
return undefined;
}
// below2 41305
Value w9703(const Call& c) { (void)c;     Value K2_63326 = c[0]; Value P15_63327 = c[1]; Value q2_63328 = c[2]; 
return ({ const Value t145718 = K2_63326; ({ const Value t145719[] = {({ const Value t145720 = K2_63326; ({ const Value t145721[] = {({ const Value t145722[] = {({ const Value t145723 = q2_63328; ({ const Value t145724[] = {Value(function(w9704, "", 1, {}, 2))}; invoke(t145723, NM(16), SITE(87814), t145724, uint32_t(1)); }); })}; call(P15_63327, undefined, t145722, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63326, NM(207), SITE(87815)), NM(65), SITE(87816)))))}; invoke(t145720, NM(480), SITE(87817), t145721, uint32_t(3)); }); })}; invoke(t145718, NM(479), SITE(87818), t145719, uint32_t(1)); }); });
}
// calves 42608
Value w9830(const Call& c) { (void)c;     Value K2_63982 = c[0]; Value q2_63983 = c[1]; 
(void)({ const Value t147474 = K2_63982; ({ const Value t147475[] = {q2_63983, TX(11680), made(SHAPE(1117), {Value(4.0)})}; invoke(t147474, NM(1579), SITE(88938), t147475, uint32_t(3)); }); });
return undefined;
}
// anglers 43372
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64341 = c[0]; Value q2_64342 = c[1]; Value T6_64343 = c[2]; 
const Value t148814 = K2_64341; needObject(t148814); Value c2_64344 = get(t148814, NM(186), SITE(89986)); Value css12_64345 = get(t148814, NM(479), SITE(89987)); Value L5_64346 = get(t148814, NM(207), SITE(89988)); const Value t148815 = T6_64343; needObject(t148815); Value m3_64347 = get(t148815, NM(302), SITE(89989));
{
const Value t148818 = listOf(({ const Value t148816 = T6_64343; ({ const Value t148817[] = {add(get(q2_64342, NM(103), SITE(89990)), Value(6.0))}; invoke(t148816, NM(81), SITE(89991), t148817, uint32_t(1)); }); })); Value x_64348 = element(t148818, 0.0); Value y_64349 = element(t148818, 1.0);
(void)({ const Value t148819 = c2_64344; invoke(t148819, NM(119), SITE(89992), nullptr, uint32_t(0)); });
(void)({ const Value t148820 = c2_64344; ({ const Value t148821[] = {x_64348, add(y_64349, Value((0.25 * num(m3_64347)))), Value((9.0 * num(m3_64347))), Value((1.15 * num(m3_64347))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148820, NM(324), SITE(89993), t148821, uint32_t(7)); }); });
(void)({ const Value t148827 = ({ const Value t148822[] = {({ const Value t148823 = K2_64341; ({ const Value t148824[] = {get(L5_64346, NM(506), SITE(89994)), ({ const Value t148825 = L5_64346; ({ const Value t148826[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t148825, NM(193), SITE(89995), t148826, uint32_t(1)); }); }), Value(0.5)}; invoke(t148823, NM(480), SITE(89996), t148824, uint32_t(3)); }); })}; call(css12_64345, undefined, t148822, uint32_t(1)); }); set(c2_64344, NM(27), t148827, SITE(89997)); t148827; });
(void)({ const Value t148828 = c2_64344; invoke(t148828, NM(204), SITE(89998), nullptr, uint32_t(0)); });
(void)({ const Value t148832 = ({ const Value t148829[] = {({ const Value t148830 = K2_64341; ({ const Value t148831[] = {get(L5_64346, NM(506), SITE(89999)), G.WHITE6_1282, Value(0.3)}; invoke(t148830, NM(480), SITE(90000), t148831, uint32_t(3)); }); }), Value(0.5)}; call(css12_64345, undefined, t148829, uint32_t(2)); }); set(c2_64344, NM(289), t148832, SITE(90001)); t148832; });
(void)({ const double t148833 = 0.8; set(c2_64344, NM(290), Value(t148833), SITE(90002)); t148833; });
(void)({ const Value t148834 = c2_64344; invoke(t148834, NM(291), SITE(90003), nullptr, uint32_t(0)); });
}
for (Walk t148835(listed({Value(0.0), Value(5.0)})); t148835.next();) { Value e_64350 = t148835.now();
{
const Value t148838 = listOf(({ const Value t148836 = T6_64343; ({ const Value t148837[] = {add(get(q2_64342, NM(103), SITE(90004)), e_64350)}; invoke(t148836, NM(81), SITE(90005), t148837, uint32_t(1)); }); })); Value x_64351 = element(t148838, 0.0); Value y_64352 = element(t148838, 1.0);
(void)({ const Value t148839 = K2_64341; ({ const Value t148840[] = {add(get(q2_64342, NM(103), SITE(90006)), e_64350), get(q2_64342, NM(522), SITE(90007)), ({ Obj* t148841 = object(5); copyInto(t148841, ({ const Value t148842 = K2_64341; ({ const Value t148843[] = {add(get(q2_64342, NM(532), SITE(90008)), e_64350)}; invoke(t148842, NM(578), SITE(90009), t148843, uint32_t(1)); }); })); t148841->put(NM(361), TX(1324)); t148841->put(NM(818), TX(1501)); t148841->put(NM(297), Value(2.0)); t148841->put(NM(597), TX(11724)); Value{t148841}; })}; invoke(t148839, NM(579), SITE(90010), t148840, uint32_t(3)); }); });
(void)({ const Value t148844 = get(T6_64343, NM(190), SITE(90011)); set(c2_64344, NM(289), t148844, SITE(90012)); t148844; });
(void)({ const double t148845 = 0.8; set(c2_64344, NM(290), Value(t148845), SITE(90013)); t148845; });
(void)({ const Value t148846 = c2_64344; invoke(t148846, NM(119), SITE(90014), nullptr, uint32_t(0)); });
(void)({ const Value t148847 = c2_64344; ({ const Value t148848[] = {add(x_64351, Value((0.4 * num(m3_64347)))), Value((num(y_64352) - (0.8 * num(m3_64347))))}; invoke(t148847, NM(326), SITE(90015), t148848, uint32_t(2)); }); });
(void)({ const Value t148849 = c2_64344; ({ const Value t148850[] = {add(x_64351, Value((2.0 * num(m3_64347)))), Value((num(y_64352) - (2.2 * num(m3_64347)))), add(x_64351, Value((3.4 * num(m3_64347)))), Value((num(y_64352) - (2.0 * num(m3_64347))))}; invoke(t148849, NM(327), SITE(90016), t148850, uint32_t(4)); }); });
(void)({ const Value t148851 = c2_64344; ({ const Value t148852[] = {add(x_64351, Value((3.5 * num(m3_64347)))), y_64352}; invoke(t148851, NM(276), SITE(90017), t148852, uint32_t(2)); }); });
(void)({ const Value t148853 = c2_64344; invoke(t148853, NM(291), SITE(90018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// furnace 43770
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64458 = c[0]; Value i_64459 = c[1]; Value T6_64460 = c[2]; 
Value P15_64461 = f419(K2_64458, T6_64460, made(SHAPE(1552), {Value((less(({ const Value t149083 = T6_64460; ({ const Value t149084[] = {Value(1.0)}; invoke(t149083, NM(61), SITE(90160), t149084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64462 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64463 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149085(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149085.next();) { const Value t149086 = listOf(t149085.now()); Value a2_64464 = element(t149086, 0.0); Value h4_64465 = element(t149086, 1.0);
(void)({ const Value t149087 = P15_64461; ({ const Value t149088[] = {a2_64464, Value(0.0), Value(6.4), h4_64465, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149087, NM(496), SITE(90161), t149088, uint32_t(6)); }); });
}
for (Walk t149089(listed({Value((-44.0)), Value(14.0)})); t149089.next();) { Value a2_64466 = t149089.now();
{
{ double e_64467 = 0.0;
for (; (e_64467 < 3.0); (e_64467 = (e_64467 + 1.0))) {
{
(void)({ const Value t149091 = P15_64461; ({ const Value t149092[] = {Value(({ double t149093 = (num(a2_64466) - 15.0); (t149093 + (e_64467 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64462}; invoke(t149091, NM(496), SITE(90162), t149092, uint32_t(5)); }); });
(void)({ const Value t149094 = P15_64461; ({ const Value t149095[] = {listed({listed({Value(({ double t149096 = (num(a2_64466) - 15.0); (t149096 + (e_64467 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149097 = (num(a2_64466) - 13.4); (t149097 + (e_64467 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149098 = (num(a2_64466) - 9.4); (t149098 + (e_64467 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149099 = (num(a2_64466) - 7.8); (t149099 + (e_64467 * 8.4)); })), Value(31.0)})}), rust2_64462}; invoke(t149094, NM(487), SITE(90163), t149095, uint32_t(2)); }); });
}
} }
(void)({ const Value t149100 = P15_64461; ({ const Value t149101[] = {listed({listed({add(a2_64466, Value(14.0)), Value(0.0)}), listed({add(a2_64466, Value(12.0)), Value(13.0)}), listed({add(a2_64466, Value(14.4)), Value(34.0)}), listed({add(a2_64466, Value(24.6)), Value(34.0)}), listed({add(a2_64466, Value(27.0)), Value(13.0)}), listed({add(a2_64466, Value(25.0)), Value(0.0)})}), dark5_64463}; invoke(t149100, NM(487), SITE(90164), t149101, uint32_t(2)); }); });
(void)({ const Value t149102 = P15_64461; ({ const Value t149103[] = {listed({listed({add(a2_64466, Value(11.0)), Value(0.0)}), listed({add(a2_64466, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64466, Value(28.0)), Value(0.0)}), listed({add(a2_64466, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149102, NM(497), SITE(90165), t149103, uint32_t(5)); }); });
(void)({ const Value t149104 = P15_64461; ({ const Value t149105[] = {listed({listed({listed({add(a2_64466, Value(9.0)), Value(58.0)}), listed({add(a2_64466, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64466, Value(9.0)), Value(38.0)}), listed({add(a2_64466, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64466, Value(15.0)), Value(34.0)}), listed({add(a2_64466, Value(15.0)), Value(66.0)}), listed({add(a2_64466, Value(24.0)), Value(66.0)}), listed({add(a2_64466, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64466, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64466) - 18.0)), Value(38.0)}), listed({Value((num(a2_64466) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64460, NM(302), SITE(90166))))))}; invoke(t149104, NM(210), SITE(90167), t149105, uint32_t(3)); }); });
(void)({ const Value t149106 = P15_64461; ({ const Value t149107[] = {add(a2_64466, Value(13.0)), Value(48.0), Value((num(a2_64466) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149106, NM(489), SITE(90168), t149107, uint32_t(6)); }); });
}
}
(void)({ const Value t149108 = P15_64461; ({ const Value t149109[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1033}; invoke(t149108, NM(488), SITE(90169), t149109, uint32_t(5)); }); });
(void)({ const Value t149110 = P15_64461; ({ const Value t149111[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64459, NM(516), SITE(90170))}; invoke(t149110, NM(495), SITE(90171), t149111, uint32_t(9)); }); });
(void)({ const Value t149112 = P15_64461; ({ const Value t149113[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1033}; invoke(t149112, NM(488), SITE(90172), t149113, uint32_t(5)); }); });
(void)({ const Value t149114 = P15_64461; ({ const Value t149115[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64460, NM(302), SITE(90173))))))}; invoke(t149114, NM(210), SITE(90174), t149115, uint32_t(3)); }); });
for (Walk t149116(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149116.next();) { const Value t149117 = listOf(t149116.now()); Value a2_64468 = element(t149117, 0.0); Value b_64469 = element(t149117, 1.0); Value q2_64470 = element(t149117, 2.0);
(void)({ const Value t149118 = P15_64461; ({ const Value t149119[] = {a2_64468, b_64469, Value(34.0), q2_64470, Value(0.5), Value(0.3)}; invoke(t149118, NM(498), SITE(90175), t149119, uint32_t(6)); }); });
}
return undefined;
}
// function 45821
Value w10049(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65586 = c.fn->held_()[0];  Value K2_65587 = c[0]; Value i_65588 = c[1]; Value T6_65589 = c[2]; 
if (less(({ const Value t152189[] = {K2_65587, i_65588}; call(G.inPit_1373, undefined, t152189, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152190 = G.sights3_1321; const Value t152191 = element(t152190, k_65586); ({ const Value t152192[] = {K2_65587, i_65588, T6_65589}; call(t152191, t152190, t152192, uint32_t(3)); }); });
} else {
(void)({ const Value t152193 = G.sights3_1321; ({ Arr* t152194 = array(2); t152194->push(K2_65587); spread(t152194, ({ const Value t152195[] = {K2_65587, i_65588, T6_65589, Value((104.0 + (40.0 * num(({ const Value t152196 = T6_65589; ({ const Value t152197[] = {Value(40.0)}; invoke(t152196, NM(61), SITE(92042), t152197, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152195, uint32_t(4)); })); const Value t152194r = invoke(t152193, NM(2933), SITE(92043), t152194->a, uint32_t(t152194->n)); keep(t152194); t152194r; }); });
}
return undefined;
}
// function 46840
Value w10128(const Call& c) { (void)c;     Value a2_65963 = c[0]; 
return listed({listed({a2_65963, Value(2.9)}), listed({a2_65963, Value(3.9)})});
}
// lanterns 46974
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66043 = c[0]; Value q2_66044 = c[1]; Value T6_66045 = c[2]; 
Value doy_66046 = ({ const Value t153371[] = {K2_66043}; call(G.doyOf_1039, undefined, t153371, uint32_t(1)); }); bool nov_66047 = (less(doy_66046, Value(304.0), 1) && less(doy_66046, Value(322.0), 0)); Value g_66048 = ({ const Value t153372[] = {K2_66043, Value(60.0), Value(0.8), Value((num(({ const Value t153373 = T6_66045; ({ const Value t153374[] = {Value(1.0)}; invoke(t153373, NM(61), SITE(92792), t153374, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153372, uint32_t(4)); });
if ((!nov_66047 && !truthy(({ const Value t153375[] = {K2_66043}; call(G.out_1386, undefined, t153375, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66047 && less(get(get(K2_66043, NM(207), SITE(92793)), NM(577), SITE(92794)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66049 = f419(K2_66043, ({ Obj* t153376 = object(3); copyInto(t153376, T6_66045); t153376->put(NM(7), element(({ const Value t153377 = T6_66045; ({ const Value t153378[] = {({ Value t153379 = get(q2_66044, NM(103), SITE(92795)); add(t153379, get(g_66048, NM(7), SITE(92796))); })}; invoke(t153377, NM(81), SITE(92797), t153378, uint32_t(1)); }); }), 0.0)); t153376->put(NM(8), element(({ const Value t153380 = T6_66045; ({ const Value t153381[] = {({ Value t153382 = get(q2_66044, NM(103), SITE(92798)); add(t153382, get(g_66048, NM(7), SITE(92799))); })}; invoke(t153380, NM(81), SITE(92800), t153381, uint32_t(1)); }); }), 1.0)); Value{t153376}; }), undefined);
{ double e_66050 = 0.0;
for (; (e_66050 < 8.0); (e_66050 = (e_66050 + 1.0))) {
{
double a2_66051 = (({ double t153384 = (-num(get(g_66048, NM(370), SITE(92801)))); (t153384 * e_66050); }) * 1.05);
(void)({ const Value t153385 = K2_66043; ({ const Value t153386[] = {add(({ Value t153387 = get(q2_66044, NM(103), SITE(92802)); add(t153387, get(g_66048, NM(7), SITE(92803))); }), Value(a2_66051)), get(q2_66044, NM(522), SITE(92804)), ((Jmod(e_66050, 4.0) == 0.0) ? ({ Obj* t153388 = object(3); copyInto(t153388, ({ const Value t153389 = K2_66043; ({ const Value t153390[] = {({ Value t153391 = get(q2_66044, NM(532), SITE(92805)); add(t153391, Value(e_66050)); })}; invoke(t153389, NM(578), SITE(92806), t153390, uint32_t(1)); }); })); t153388->put(NM(784), Value(({ double t153392 = (num(get(g_66048, NM(762), SITE(92807))) * 4.4); (t153392 + e_66050); }))); t153388->put(NM(370), get(g_66048, NM(370), SITE(92808))); Value{t153388}; }) : ({ const Value t153393[] = {K2_66043, ({ Value t153394 = get(q2_66044, NM(532), SITE(92809)); add(t153394, Value(e_66050)); }), made(SHAPE(1591), {Value(({ double t153395 = (num(get(g_66048, NM(762), SITE(92810))) * 6.0); (t153395 + e_66050); })), get(g_66048, NM(370), SITE(92811)), (nov_66047 ? ({ 0.0; undefined; }) : TX(510)), ({ Value t153396 = listed({TX(11694), TX(1419), TX(11748)}); element(t153396, Jmod(e_66050, 3.0)); }), Value((nov_66047 ? 3.0 : 1.0)), ({ Value t153397 = listed({TX(11777), TX(689), TX(11778)}); element(t153397, Jmod(e_66050, 3.0)); })})}; call(G.kids_1040, undefined, t153393, uint32_t(3)); }))}; invoke(t153385, NM(579), SITE(92812), t153386, uint32_t(3)); }); });
if (truthy(({ const bool t153398 = nov_66047; !t153398 ? Value(t153398) : Value(Jmod(e_66050, 4.0)); }))) {
{
double lx2_66052 = (a2_66051 + (num(get(g_66048, NM(370), SITE(92813))) * 0.5));
(void)({ const Value t153399 = P15_66049; ({ const Value t153400[] = {listed({listed({listed({Value((lx2_66052 - (num(get(g_66048, NM(370), SITE(92814))) * 0.2))), Value(0.9)}), listed({Value(lx2_66052), Value(1.25)}), listed({Value(lx2_66052), Value(1.0)})})}), get(P15_66049, NM(190), SITE(92815)), Value(0.7)}; invoke(t153399, NM(210), SITE(92816), t153400, uint32_t(3)); }); });
{
Value q1_66053 = ({ Value t153401 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153401, Jmod(e_66050, 3.0)); }); Value on14_66054 = ({ const Value t153402 = get(K2_66043, NM(207), SITE(92817)); ({ const Value t153403[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153402, NM(220), SITE(92818), t153403, uint32_t(4)); }); });
(void)({ const Value t153404 = P15_66049; ({ const Value t153405[] = {Value(lx2_66052), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153404, NM(498), SITE(92819), t153405, uint32_t(6)); }); });
(void)({ const Value t153406 = P15_66049; ({ const Value t153407[] = {Value(lx2_66052), Value(0.85), Value(0.17), (less(on14_66054, Value(0.02), 1) ? ({ const Value t153408 = K2_66043; ({ const Value t153409[] = {({ const Value t153410 = K2_66043; ({ const Value t153411[] = {({ const Value t153412 = get(K2_66043, NM(207), SITE(92820)); ({ const Value t153413[] = {q1_66053}; invoke(t153412, NM(193), SITE(92821), t153413, uint32_t(1)); }); }), ({ const Value t153414 = K2_66043; ({ const Value t153415[] = {q1_66053, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153414, NM(480), SITE(92822), t153415, uint32_t(3)); }); }), on14_66054}; invoke(t153410, NM(480), SITE(92823), t153411, uint32_t(3)); }); })}; invoke(t153408, NM(479), SITE(92824), t153409, uint32_t(1)); }); }) : q1_66053), Value(false)}; invoke(t153406, NM(349), SITE(92825), t153407, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// wolves 47028
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66068 = c[0]; Value q2_66069 = c[1]; Value T6_66070 = c[2]; 
Value up6_66071 = ({ const Value t153471 = get(K2_66068, NM(207), SITE(92863)); ({ const Value t153472[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153471, NM(220), SITE(92864), t153472, uint32_t(4)); }); });
if (less(up6_66071, Value(0.02), 0)) {
return undefined;
}
Value g_66072 = ({ const Value t153473[] = {K2_66068, Value(90.0), Value(1.7), Value((num(({ const Value t153474 = T6_66070; ({ const Value t153475[] = {Value(1.0)}; invoke(t153474, NM(61), SITE(92865), t153475, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153473, uint32_t(4)); });
(void)({ const Value t153476 = g_66072; const Value t153478 = get(t153476, NM(7), SITE(92866)); const Value t153479 = add(t153478, Value(((1.0 - num(up6_66071)) * 260.0))); set(t153476, NM(7), t153479, SITE(92867)); t153479; });
{ double e_66073 = 0.0;
for (; (e_66073 < 3.0); (e_66073 = (e_66073 + 1.0))) {
(void)({ const Value t153481 = K2_66068; ({ const Value t153482[] = {TX(970), Value(({ Value t153485 = ({ Value t153483 = get(q2_66069, NM(103), SITE(92868)); add(t153483, get(g_66072, NM(7), SITE(92869))); }); (num(t153485) - (({ Value t153484 = get(g_66072, NM(370), SITE(92870)); (num(t153484) * e_66073); }) * 3.4)); })), get(q2_66069, NM(522), SITE(92871)), made(SHAPE(1594), {get(g_66072, NM(370), SITE(92872)), Value(({ double t153486 = (num(get(g_66072, NM(762), SITE(92873))) * 3.0); (t153486 + e_66073); })), ({ Value t153487 = listed({TX(11785), TX(11786), TX(11787)}); element(t153487, e_66073); }), Value(1.35), Value(0.0)})}; invoke(t153481, NM(1161), SITE(92874), t153482, uint32_t(4)); }); });
} }
return undefined;
}
// boardsOf 48279
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value land3_66184 = c[0]; 
return (truthy(({ const Value t153646[] = {land3_66184}; call(G.countsDown_1426, undefined, t153646, uint32_t(1)); })) ? G.STROKES_1424 : G.ARROW_1425);
}
// kitAt 48298
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value w_66190 = c[0]; Value s2_66191 = c[1]; 
return ({ const Value t153655[] = {get(w_66190, NM(104), SITE(92946)), get(({ const Value t153656 = w_66190; ({ const Value t153657[] = {s2_66191}; invoke(t153656, NM(455), SITE(92947), t153657, uint32_t(1)); }); }), NM(199), SITE(92948))}; call(G.kitOf3_1433, undefined, t153655, uint32_t(2)); });
}
// strokes 49281
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value word5_66669 = c[0]; 
if (equal(word5_66669, TX(1123))) {
return made(SHAPE(1607), {Value(1.5), G.MAN2_1543});
}
Value l_66670 = Value(array());
double x_66671 = 0.0;
for (Walk t154577(word5_66669); t154577.next();) { Value ch2_66672 = t154577.now();
{
for (Walk t154578(({ const Value t154579 = element(G.LET_1542, ch2_66672); truthy(t154579) ? t154579 : Value(array()); })); t154578.next();) { Value q2_66673 = t154578.now();
(void)({ const Value t154580 = l_66670; ({ const Value t154581[] = {listed({({ Value t154582 = element(q2_66673, 0.0); add(t154582, Value(x_66671)); }), element(q2_66673, 1.0), ({ Value t154583 = element(q2_66673, 2.0); add(t154583, Value(x_66671)); }), element(q2_66673, 3.0), Value(0.14)})}; invoke(t154580, NM(2), SITE(93578), t154581, uint32_t(1)); }); });
}
(void)(x_66671 = (x_66671 + 0.72));
}
}
return made(SHAPE(1607), {Value((x_66671 - 0.1)), l_66670});
}
// cut3 49608
Value w10300(const Call& c) { (void)c;   Box* R6_66726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_66741 = c[0]; Value b_66742 = c[1]; 
(void)(R6_66726->v = ({ const Value t154732 = R6_66726->v; ({ const Value t154733[] = {Value(function(w10301, "", 1, {b_66742, a2_66741}, 2))}; invoke(t154732, NM(206), SITE(93696), t154733, uint32_t(1)); }); }));
return undefined;
}
// function 49897
Value w10352(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66996 = c.fn->held_()[0];   
return ({ const Value t155212[] = {Value(function(w10353, "", 0, {c2_66996}, 2))}; call(G.plain2_1077, undefined, t155212, uint32_t(1)); });
}
// meadow 50217
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67094 = c[0]; Value l_67095 = c[1]; 
double u_67096 = (truthy(({ const Value t155275 = element(l_67095, 0.0); truthy(t155275) ? t155275 : element(l_67095, 2.0); })) ? ({ Value t155274 = ({ const Value t155269[] = {Value(({ Value t155271 = element(c2_67094, 1.0); (num(t155271) - ({ Value t155270 = element(c2_67094, 0.0); Jmax(num(t155270), num(element(c2_67094, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t155269, uint32_t(3)); }); (num(t155274) * num(({ const Value t155272[] = {Value(({ Value t155273 = element(c2_67094, 1.0); (num(t155273) - num(element(c2_67094, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t155272, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_67096)) {
return c2_67094;
}
double m3_67097 = ({ double t155277 = (0.5 * num(element(l_67095, 1.0))); (t155277 * (1.0 - num(({ const Value t155276[] = {element(c2_67094, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t155276, uint32_t(3)); })))); });
return listed({Value(({ Value t155278 = element(c2_67094, 0.0); (num(t155278) * (1.0 + (u_67096 * num(add(element(l_67095, 0.0), Value(m3_67097)))))); })), Value(({ Value t155279 = element(c2_67094, 1.0); (num(t155279) * (1.0 + (u_67096 * num(add(element(l_67095, 1.0), Value(m3_67097)))))); })), Value(({ Value t155280 = element(c2_67094, 2.0); (num(t155280) * (1.0 + (u_67096 * num(add(element(l_67095, 2.0), Value((0.8 * m3_67097))))))); }))});
}
// W0 51982
double f10497(Value moto2_67487, Box* free4_67489, Value T6_67477, Value here3_67475, double wild3_67490, double lim9_67486, Box* over25_67488, double cap5_67483) { 
return ({ Value t156174 = (truthy(moto2_67487) ? free4_67489->v : Value((num(({ const Value t156172 = T6_67477; ({ const Value t156173[] = {here3_67475}; invoke(t156172, NM(721), SITE(94793), t156173, uint32_t(1)); }); })) * wild3_67490))); Jmin(Jmin(num(t156174), (truthy(lim9_67486) ? (lim9_67486 * num(over25_67488->v)) : 1000000000.0)), cap5_67483); });
}
// width 52309
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value o_67678 = c[0]; 
return ({ const Value t156693 = o_67678; Value t156692 = get(t156693, NM(3005), SITE(95306)); if (t156692.none()) { t156692 = ({ const Value t156695 = ({ Value t156694 = G.WIDTH_1757; element(t156694, get(o_67678, NM(152), SITE(95308))); }); truthy(t156695) ? t156695 : Value((less(get(o_67678, NM(85), SITE(95311)), Value(2.7), 0) ? 0.8 : (less(get(o_67678, NM(85), SITE(95310)), Value(5.4), 0) ? 1.8 : (less(get(o_67678, NM(85), SITE(95309)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t156693, NM(3005), t156692, SITE(95307)); } t156692; });
}
// function 53177
Value w10623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_68051 = c.fn->held_()[0]; const double u_68053 = num(c.fn->held_()[1]); const Value t_68042 = c.fn->held_()[2]; const Value o_68052 = c.fn->held_()[3]; Box* lo_68049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_68045 = num(c.fn->held_()[5]); Box* hi_68050 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_68054 = c[0]; Value n3_68055 = c[1]; 
double d_68056 = ({ Value t157625 = get(b_68054, NM(103), SITE(96328)); (num(t157625) - num(get(me_68051, NM(103), SITE(96329)))); }); Value L5_68057 = add(({ Value t157626 = get(b_68054, NM(140), SITE(96330)); add(t157626, get(me_68051, NM(140), SITE(96331))); }), Value(0.5));
if ((less(Value(d_68056), add(L5_68057, Value((Jmax(0.0, u_68053) * num(t_68042)))), 1) || (d_68056 < ({ double t157627 = (-num(L5_68057)); (t157627 + (Jmin(0.0, u_68053) * num(t_68042))); })))) {
return undefined;
}
Value y_68058 = ({ const Value t157628 = self; ({ const Value t157629[] = {o_68052, b_68054, n3_68055, ((u_68053 > 0.5) ? ({ const Value t157630[] = {Value(((d_68056 - num(L5_68057)) / u_68053)), Value(0.0), t_68042}; call(G.clamp4_264, undefined, t157630, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t157628, NM(2237), SITE(96332), t157629, uint32_t(5)); }); });
if (less(y_68058, Value((num(get(me_68051, NM(8), SITE(96333))) - 0.9)), 0)) {
(void)(lo_68049->v = Value(({ Value t157631 = lo_68049->v; Jmax(num(t157631), num(add(add(add(y_68058, get(b_68054, NM(4), SITE(96334))), Value(w_68045)), Value(0.06)))); })));
} else {
if (less(y_68058, add(get(me_68051, NM(8), SITE(96335)), Value(0.9)), 1)) {
(void)(hi_68050->v = Value(({ Value t157632 = hi_68050->v; Jmin(num(t157632), (((num(y_68058) - num(get(b_68054, NM(4), SITE(96336)))) - w_68045) - 0.06)); })));
}
}
return undefined;
}
// edge 53450
Value w10651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68232 = c[0]; Value side8_68233 = c[1]; 
Value T6_68234 = get(self, NM(807), SITE(96668)); Value h4_68235 = ({ const Value t157992[] = {o_68232}; call(G.halfOf_1802, undefined, t157992, uint32_t(1)); });
double free4_68236 = 9.0;
{ double k_68238 = 0.0;
for (; (k_68238 < 5.0); (k_68238 = (k_68238 + 1.0))) {
(void)(free4_68236 = ({ double t157999 = free4_68236; Jmin(t157999, num((truthy(get(T6_68234, NM(518), SITE(96674))) ? ({ const Value t157994 = get(T6_68234, NM(518), SITE(96669)); ({ const Value t157995[] = {({ Value t157998 = get(o_68232, NM(103), SITE(96670)); add(t157998, Value((({ double t157997 = ({ double t157996 = k_68238; (t157996 * num(get(o_68232, NM(296), SITE(96671)))); }); (t157997 * num(get(o_68232, NM(370), SITE(96672)))); }) * 0.7))); }), side8_68233}; invoke(t157994, NM(1415), SITE(96673), t157995, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_68237 = ({ const Value t158000 = get(T6_68234, NM(4), SITE(96675)); ({ const Value t158001[] = {get(o_68232, NM(103), SITE(96676))}; invoke(t158000, NM(661), SITE(96677), t158001, uint32_t(1)); }); });
return (less(side8_68233, Value(0.0), 1) ? add(Value(({ Value t158003 = ({ const Value t158002[] = {q2_68237}; call(G.nearOf_298, undefined, t158002, uint32_t(1)); }); (num(t158003) - free4_68236); })), h4_68235) : Value((num(({ Value t158005 = ({ const Value t158004[] = {q2_68237}; call(G.farOf_299, undefined, t158004, uint32_t(1)); }); add(t158005, Value(free4_68236)); })) - num(h4_68235))));
}
// ours 54644
Value w10742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68845 = c[0]; Value v_68846 = c[1]; Value on14_68847 = c[2]; 
Value T6_68848 = get(self, NM(807), SITE(98479));
(void)({ const bool t159763 = false; set(self, NM(1771), Value(t159763), SITE(98480)); t159763; });
if (truthy(get(self, NM(425), SITE(98481)))) {
{
Value c3_68851 = get(self, NM(425), SITE(98482)); Value e_68852 = ({ const Value t159764 = self; ({ const Value t159765[] = {c3_68851, Value(1.0)}; invoke(t159764, NM(1294), SITE(98483), t159765, uint32_t(2)); }); });
if (truthy(({ const bool t159770 = (!truthy(on14_68847) || !truthy(({ const Value t159766 = get(T6_68848, NM(117), SITE(98484)); ({ const Value t159767[] = {c3_68851}; invoke(t159766, NM(443), SITE(98485), t159767, uint32_t(1)); }); }))); t159770 ? Value(t159770) : ({ const Value t159768 = self; ({ const Value t159769[] = {T6_68848, e_68852, Value((2.5 + (num(get(e_68852, NM(296), SITE(98486))) * 0.4)))}; invoke(t159768, NM(3036), SITE(98487), t159769, uint32_t(3)); }); }); }))) {
(void)({ const Value t159771 = null; set(self, NM(425), t159771, SITE(98488)); t159771; });
} else {
if (truthy(({ const Value t159772 = self; ({ const Value t159773[] = {T6_68848, c3_68851}; invoke(t159772, NM(2200), SITE(98489), t159773, uint32_t(2)); }); }))) {
{
(void)({ const Value t159774 = null; set(self, NM(425), t159774, SITE(98490)); t159774; });
({ const Value t159775 = get(self, NM(1973), SITE(98491)); const Value t159777 = get(t159775, NM(2162), SITE(98492)); const double t159778 = (num(t159777) + 1.0); set(t159775, NM(2162), Value(t159778), SITE(98493)); t159778; });
}
} else {
return ({ const Value t159779 = self; ({ const Value t159780[] = {T6_68848, c3_68851}; invoke(t159779, NM(271), SITE(98494), t159780, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68847) || less(v_68846, Value(0.5), 0))) {
return null;
}
Value c2_68849 = null; double d_68850 = 0.0;
for (Walk t159781(get(T6_68848, NM(117), SITE(98495))); t159781.next();) { Value o_68853 = t159781.now();
if (truthy(({ const Value t159788 = ({ const Value t159785 = ({ const Value t159784 = ({ const Value t159783 = ({ const Value t159782[] = {o_68853}; call(G.slow_1823, undefined, t159782, uint32_t(1)); }); !truthy(t159783) ? t159783 : Value(less(get(o_68853, NM(370), SITE(98496)), Value(0.0), 1)); }); !truthy(t159784) ? t159784 : Value(!truthy(get(o_68853, NM(757), SITE(98497)))); }); !truthy(t159785) ? t159785 : Value(less(get(o_68853, NM(103), SITE(98498)), s2_68845, 1)); }); !truthy(t159788) ? t159788 : Value(less(({ const Value t159786 = self; ({ const Value t159787[] = {o_68853}; invoke(t159786, NM(81), SITE(98499), t159787, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68854 = ({ double t159790 = (num(get(o_68853, NM(103), SITE(98500))) - num(s2_68845)); (t159790 - (num(({ Value t159789 = get(o_68853, NM(85), SITE(98501)); add(t159789, get(T6_68848, NM(85), SITE(98502))); })) / 2.0)); });
if (((((g_68854 > (-0.5)) && (g_68854 < 90.0)) && ({ Value t159791 = add(v_68846, Value(6.0)); less(t159791, get(o_68853, NM(296), SITE(98503)), 1); })) && (!truthy(c2_68849) || (g_68854 < d_68850)))) {
{
(void)(c2_68849 = o_68853);
(void)(d_68850 = g_68854);
}
}
}
}
}
if (!truthy(c2_68849)) {
return null;
}
if (truthy(({ const bool t159796 = ({ double t159793 = d_68850; (t159793 < ({ double t159792 = (9.0 + (Jmax(0.0, (num(v_68846) - num(get(c2_68849, NM(296), SITE(98504))))) * 4.5)); Jmax(t159792, (5.0 + (num(v_68846) * 1.8))); })); }); !t159796 ? Value(t159796) : ({ const Value t159794 = self; ({ const Value t159795[] = {T6_68848, c2_68849, Value(d_68850), Value(1.2), Value(Jmax(num(v_68846), (num(on14_68847) / 3.6)))}; invoke(t159794, NM(1314), SITE(98505), t159795, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t159797 = c2_68849; set(self, NM(425), t159797, SITE(98506)); t159797; });
({ const Value t159798 = get(self, NM(1973), SITE(98507)); const Value t159800 = get(t159798, NM(3077), SITE(98508)); const double t159801 = (num(t159800) + 1.0); set(t159798, NM(3077), Value(t159801), SITE(98509)); t159801; });
return ({ const Value t159802 = self; ({ const Value t159803[] = {T6_68848, c2_68849}; invoke(t159802, NM(271), SITE(98510), t159803, uint32_t(2)); }); });
}
}
(void)({ const bool t159804 = true; set(self, NM(1771), Value(t159804), SITE(98511)); t159804; });
return null;
}
// around 55433
Value w10815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69174 = c[0]; Value A3_69175 = c[1]; Value a2_69176 = c[2]; Value gap3_69177 = c[3]; Value m3_69178 = c[4]; Value stands5_69179 = c[5]; 
Value was_69180 = get(o_69174, NM(3089), SITE(99573));
(void)({ const double t160818 = 0.0; set(o_69174, NM(3089), Value(t160818), SITE(99574)); t160818; });
if (truthy(({ const bool t160819 = !truthy(m3_69178); t160819 ? Value(t160819) : get(o_69174, NM(3009), SITE(99575)); }))) {
return ({ const Value t160820 = get(self, NM(3036), SITE(99576)); ({ const Value t160821[] = {o_69174, a2_69176, gap3_69177, A3_69175, was_69180}; invoke(t160820, NM(2027), SITE(99577), t160821, uint32_t(5)); }); });
}
if (truthy(({ const Value t160828 = ({ const Value t160826 = ({ const Value t160824 = ({ const bool t160823 = (((((!truthy(stands5_69179) || less(get(o_69174, NM(370), SITE(99578)), Value(0.0), 0)) || less(get(o_69174, NM(296), SITE(99579)), Value(2.4), 1)) || less(gap3_69177, Value(9.0), 1)) || !((({ Value t160822 = get(o_69174, NM(428), SITE(99580)); (num(t160822) - num(get(o_69174, NM(81), SITE(99581)))); }) > 0.1) || less(get(o_69174, NM(81), SITE(99582)), Value(0.4), 1))) || !equal(get(A3_69175, NM(425), SITE(99583)), self)); t160823 ? Value(t160823) : get(o_69174, NM(1579), SITE(99584)); }); truthy(t160824) ? t160824 : get(o_69174, NM(1144), SITE(99585)); }); truthy(t160826) ? t160826 : Value(({ Value t160825 = get(o_69174, NM(2707), SITE(99586)); !equal(t160825, ({ 0.0; undefined; })); })); }); truthy(t160828) ? t160828 : Value(({ Value t160827 = get(o_69174, NM(568), SITE(99587)); less(t160827, get(self, NM(507), SITE(99588)), 1); })); }))) {
return a2_69176;
}
Value miss_69182 = ({ const Value t160829 = self; ({ const Value t160830[] = {o_69174}; invoke(t160829, NM(2467), SITE(99589), t160830, uint32_t(1)); }); }); Value to2_69183 = (truthy(m3_69178) ? get(o_69174, NM(428), SITE(99590)) : Value(1.0)); bool room9_69184 = ({ Value t160831 = get(A3_69175, NM(158), SITE(99591)); less(t160831, Value((2.0 + (3.0 * num(get(A3_69175, NM(3096), SITE(99592)))))), 1); }); Value near14_69185 = Value(function(w10817, "near14", 3, {o_69174, self}, 2));
if (less(miss_69182, Value(0.03), 0)) {
return (truthy(({ const Value t160832 = get(self, NM(117), SITE(99593)); ({ const Value t160833[] = {Value(function(w10819, "", 1, {o_69174, near14_69185}, 2))}; invoke(t160832, NM(73), SITE(99594), t160833, uint32_t(1)); }); })) ? a2_69176 : Value(f10816(o_69174, a2_69176)));
}
if (truthy(({ const bool t160839 = (!truthy(m3_69178) && ({ Value t160834 = get(o_69174, NM(81), SITE(99595)); less(t160834, Value(G.OUT__1863), 0); })); !t160839 ? Value(t160839) : ({ const Value t160835 = self; ({ const Value t160836[] = {o_69174, ({ const Value t160837 = self; ({ const Value t160838[] = {o_69174, gap3_69177, miss_69182}; invoke(t160837, NM(3102), SITE(99596), t160838, uint32_t(3)); }); })}; invoke(t160835, NM(2200), SITE(99597), t160836, uint32_t(2)); }); }); }))) {
{
(void)({ const double t160840 = 0.0; set(o_69174, NM(3098), Value(t160840), SITE(99598)); t160840; });
return Value(Jmin(num(a2_69176), (less(get(o_69174, NM(296), SITE(99599)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t160843 = less(gap3_69177, Value((-0.2)), 0); t160843 ? Value(t160843) : ({ const Value t160841 = get(self, NM(117), SITE(99600)); ({ const Value t160842[] = {Value(function(w10820, "", 1, {near14_69185, to2_69183, o_69174}, 2))}; invoke(t160841, NM(73), SITE(99601), t160842, uint32_t(1)); }); }); }))) {
return a2_69176;
}
double need3_69187 = (0.9 + (num(miss_69182) / (G.LOCK2_1864 * 0.8)));
if ((room9_69184 && (equal(was_69180, Value(2.0)) ? less(gap3_69177, Value((need3_69187 + 0.3)), 0) : ((less(get(o_69174, NM(296), SITE(99602)), Value(0.1), 0) && less(gap3_69177, Value(need3_69187), 0)) && (!equal(was_69180, Value(1.0)) || less(gap3_69177, Value(0.8), 0)))))) {
{
(void)({ const double t160844 = 2.0; set(o_69174, NM(3089), Value(t160844), SITE(99603)); t160844; });
return Value(Jmin(num(a2_69176), 0.0));
}
}
return (less(gap3_69177, Value(0.65), 1) ? Value(f10816(o_69174, a2_69176)) : a2_69176);
}
// argue 57441
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value t_70188 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.05 * num(({ const Value t163477[] = {Value((num(t_70188) * 5.0))}; call(G.sin4_1932, undefined, t163477, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t163478[] = {Value((num(t_70188) * 8.0))}; call(G.sin4_1932, undefined, t163478, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t163479[] = {Value((num(t_70188) * 6.0))}; call(G.sin4_1932, undefined, t163479, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t163480[] = {Value((num(t_70188) * 4.0))}; call(G.sin4_1932, undefined, t163480, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t163481[] = {Value((num(t_70188) * 7.0))}; call(G.sin4_1932, undefined, t163481, uint32_t(1)); }))))});
}
// ground 57509
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value t_70230 = c[0]; 
return made(SHAPE(1716), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t163543[] = {Value((num(t_70230) * 0.6))}; call(G.sin4_1932, undefined, t163543, uint32_t(1)); }))))});
}
// knees 57610
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value t_70300 = c[0]; 
return made(SHAPE(1740), {Value((0.74 + (0.1 * num(({ const Value t163666[] = {Value((num(t_70300) * 2.4))}; call(G.sin4_1932, undefined, t163666, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 58591
Value w11121(const Call& c) { (void)c;   const Value q2_70356 = c.fn->held_()[0]; const Value k_70351 = c.fn->held_()[1];  Value v_70358 = c[0]; Value i_70359 = c[1]; 
return Value(Jround(num(add(v_70358, Value(((num(element(q2_70356, i_70359)) - num(v_70358)) * num(k_70351)))))));
}
// function 58773
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value __70440 = c[0]; Value i_70441 = c[1]; 
double x_70442 = ({ double t163899 = ((-0.56) + ((0.94 * ({ double t163897 = Jmod(num(i_70441), 10.0); (t163897 + (0.5 * double(i32(num(({ const Value t163896[] = {Value((num(i_70441) / 10.0))}; call(G.floor2_1962, undefined, t163896, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t163899 + (0.02 * num(({ const Value t163898[] = {Value(3.0), i_70441}; call(G.hash_268, undefined, t163898, uint32_t(2)); })))); }); double y_70443 = ({ double t163902 = (0.92 - (0.085 * num(({ const Value t163900[] = {Value((num(i_70441) / 10.0))}; call(G.floor2_1962, undefined, t163900, uint32_t(1)); })))); (t163902 + (0.02 * num(({ const Value t163901[] = {Value(4.0), i_70441}; call(G.hash_268, undefined, t163901, uint32_t(2)); })))); }); double r4_70444 = (0.013 + (0.006 * num(({ const Value t163903[] = {Value(8.0), i_70441}; call(G.hash_268, undefined, t163903, uint32_t(2)); }))));
return glue({TX(89), Value((x_70442 - r4_70444)), TX(67), Value(y_70443), TX(72), Value(r4_70444), TX(67), Value(r4_70444), TX(2758), Value((2.0 * r4_70444)), TX(11869), Value(r4_70444), TX(67), Value(r4_70444), TX(2758), Value(((-2.0) * r4_70444)), TX(11870)});
}
// function 61294
Value w11167(const Call& c) { (void)c;     Value p_70574 = c[0]; 
return element(p_70574, 1.0);
}
// function 61691
Value w11184(const Call& c) { (void)c;   const Value v_70627 = c.fn->held_()[0];  Value i_70628 = c[0]; 
return ({ const Value t164217[] = {({ const Value t164218 = v_70627; ({ const Value t164219[] = {i_70628, add(i_70628, Value(2.0))}; invoke(t164218, NM(74), SITE(102333), t164219, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102332)), undefined, t164217, uint32_t(2)); });
}
// function 61759
Value w11194(const Call& c) { (void)c;     const Value t164271 = listOf(c[0]); Value x_70656 = element(t164271, 0.0); Value z_70657 = element(t164271, 1.0); 
return listed({x_70656, z_70657, Value(true)});
}
// function 61776
Value w11205(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70673 = c[0]; 
return Value(!truthy(({ const Value t164316 = ({ const Value t164315 = get(self, NM(1093), SITE(102439)); invoke(t164315, NM(292), SITE(102440), nullptr, uint32_t(0)); }); ({ const Value t164317[] = {Value(function(w11206, "", 1, {q2_70673}, 2))}; invoke(t164316, NM(73), SITE(102441), t164317, uint32_t(1)); }); })));
}
// function 62309
Value w11231(const Call& c) { (void)c;   const Value x_70784 = c.fn->held_()[0]; const Value r4_70785 = c.fn->held_()[1];  Value a2_70786 = c[0]; 
return listed({listed({Value((num(x_70784) - (num(r4_70785) * std::cos(num(a2_70786))))), Value((num(r4_70785) - (num(r4_70785) * std::sin(num(a2_70786)))))}), listed({add(x_70784, Value((num(r4_70785) * std::cos(num(a2_70786))))), add(r4_70785, Value((num(r4_70785) * std::sin(num(a2_70786)))))})});
}
// at19 62558
Value f11250(double u_70935, double v_70936, Value x_70931, Value d_70932, double a2_70933) { 
return listed({add(x_70931, Value((num(d_70932) * (u_70935 + (a2_70933 * v_70936))))), Value((0.26 + v_70936))});
}
// lone2 62740
Value w11260(const Call& c) { (void)c;     Value B14_70991 = c[0]; Value x_70992 = c[1]; Value y_70993 = c[2]; Value w_70994 = c[3]; Value h4_70995 = c[4]; Value c2_70996 = c[5]; Value o_70997 = c[6]; 
return ({ const Value t165494 = B14_70991; ({ const Value t165495[] = {listed({listed({x_70992, y_70993}), listed({add(x_70992, Value((num(w_70994) / 2.0))), y_70993}), listed({add(x_70992, w_70994), y_70993}), listed({add(x_70992, w_70994), add(y_70993, Value((num(h4_70995) / 2.0)))}), listed({add(x_70992, w_70994), add(y_70993, h4_70995)}), listed({add(x_70992, Value((num(w_70994) / 2.0))), add(y_70993, h4_70995)}), listed({x_70992, add(y_70993, h4_70995)})}), c2_70996, o_70997}; invoke(t165494, NM(509), SITE(103101), t165495, uint32_t(3)); }); });
}
// lampOn 62981
Value w11272(const Call& c) { (void)c;     Value q2_71033 = c[0]; Value t165536 = c[1]; if (t165536.undef()) t165536 = Value(0.66); Value k_71034 = t165536; 
return listed({Value((num(element(q2_71033, 0.0)) * num(k_71034))), Value(((num(element(q2_71033, 1.0)) * num(k_71034)) * 0.9)), Value(((num(element(q2_71033, 2.0)) * num(k_71034)) * 0.74))});
}
// function 66633
Value w11391(const Call& c) { (void)c;     Value a2_71479 = c[0]; 
(void)({ const Value t167335 = ({ const Value t167334 = TX(1623); set(a2_71479, NM(361), t167334, SITE(104669)); t167334; }); set(a2_71479, NM(698), t167335, SITE(104670)); t167335; });
return undefined;
}
// truck 66678
Value w11397(const Call& c) { (void)c;     Value S44_71489 = c[0]; 
return ({ const Value t167352 = get(get(get(S44_71489, NM(1093), SITE(104682)), NM(1524), SITE(104683)), NM(117), SITE(104684)); ({ const Value t167353[] = {Value(function(w11398, "", 1, {S44_71489}, 2))}; invoke(t167352, NM(208), SITE(104685), t167353, uint32_t(1)); }); });
}
// L4 69502
Value w11505(const Call& c) { (void)c;     Value r4_71798 = c[0]; Value f3_71799 = c[1]; Value H7_71800 = c[2]; Value T6_71801 = c[3]; Value t169468 = c[4]; if (t169468.undef()) t169468 = Value(0.08); Value g_71802 = t169468; 
return listed({listed({Value((num(r4_71798) - num(g_71802))), H7_71800, T6_71801}), listed({r4_71798, H7_71800, T6_71801}), listed({Value((num(f3_71799) - num(g_71802))), H7_71800, T6_71801}), listed({f3_71799, H7_71800, T6_71801})});
}
// now 70057
Value w11533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106525)), NM(219), SITE(106526));
}
// function 70739
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72283 = c.fn->held_()[0]; const Value P15_72285 = c.fn->held_()[1]; const Value z_72284 = c.fn->held_()[2];  Value g_72286 = c[0]; 
return ({ const bool t170969 = less(get(g_72286, NM(174), SITE(107617)), Value(0.0), 3); !t170969 ? Value(t170969) : ({ const Value t170967[] = {g_72286, add(x_72283, P15_72285), z_72284, Value(((num(({ const Value t170968[] = {g_72286}; call(G.width_1758, undefined, t170968, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near4_2230, undefined, t170967, uint32_t(5)); }); });
}
// function 70792
Value w11658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72334 = c[0]; 
return ({ const Value t171087 = self; ({ const Value t171088[] = {a2_72334}; invoke(t171087, NM(764), SITE(107684), t171088, uint32_t(1)); }); });
}
// siren 71260
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72833 = c[0]; Value a2_72834 = c[1]; Value x_72835 = c[2]; Value y_72836 = c[3]; Value m3_72837 = c[4]; 
Value P15_72838 = ({ const Value t171829[] = {K2_72833, a2_72834, x_72835, y_72836, m3_72837}; call(G.pen2_2236, undefined, t171829, uint32_t(5)); }); bool b_72839 = (Jmod((num(get(K2_72833, NM(507), SITE(108096))) * 3.0), 1.0) < 0.5);
for (Walk t171830(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72839 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171830.next();) { const Value t171831 = listOf(t171830.now()); Value d_72840 = element(t171831, 0.0); Value q2_72841 = element(t171831, 1.0);
{
(void)({ const Value t171832 = P15_72838; ({ const Value t171833[] = {d_72840, ({ const Value t171834 = get(a2_72834, NM(140), SITE(108097)); truthy(t171834) ? t171834 : Value(1.55); }), Value(0.5), ({ const Value t171835 = K2_72833; ({ const Value t171836[] = {q2_72841, Value(((less(d_72840, Value(0.0), 1) == b_72839) ? 0.3 : 0.08))}; invoke(t171835, NM(479), SITE(108098), t171836, uint32_t(2)); }); }), Value(false)}; invoke(t171832, NM(349), SITE(108099), t171833, uint32_t(5)); }); });
(void)({ const Value t171837 = P15_72838; ({ const Value t171838[] = {d_72840, ({ const Value t171839 = get(a2_72834, NM(140), SITE(108100)); truthy(t171839) ? t171839 : Value(1.55); }), Value(0.09), ({ const Value t171840 = K2_72833; ({ const Value t171841[] = {q2_72841, Value(((less(d_72840, Value(0.0), 1) == b_72839) ? 1.0 : 0.4))}; invoke(t171840, NM(479), SITE(108101), t171841, uint32_t(2)); }); }), Value(false)}; invoke(t171837, NM(349), SITE(108102), t171838, uint32_t(5)); }); });
}
}
return undefined;
}
// drainer 72938
Value w11842(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2487;
}
// tins 72970
Value w11874(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2476;
}
// function 72992
Value w11882(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73228 = c.fn->held_()[0]; const Value g_73230 = c.fn->held_()[1];  Value x_73233 = c[0]; Value y_73234 = c[1]; 
(void)(x_73233 = Value((num(x_73233) * num(P15_73228))));
(void)(y_73234 = Value((num(y_73234) * num(P15_73228))));
double i_73235 = std::floor(num(x_73233)); double j_73236 = std::floor(num(y_73234)); double u_73237 = (num(x_73233) - i_73235); double v_73238 = (num(y_73234) - j_73236); double s2_73240 = (((u_73237 * u_73237) * u_73237) * ((u_73237 * ((u_73237 * 6.0) - 15.0)) + 10.0)); double t_73241 = (((v_73238 * v_73238) * v_73238) * ((v_73238 * ((v_73238 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172944[] = {({ const Value t172945[] = {Value(f11883(0.0, 0.0, u_73237, v_73238, j_73236, P15_73228, i_73235, g_73230)), Value(f11883(1.0, 0.0, (u_73237 - 1.0), v_73238, j_73236, P15_73228, i_73235, g_73230)), Value(s2_73240)}; call(G.mix3_265, undefined, t172945, uint32_t(3)); }), ({ const Value t172946[] = {Value(f11883(0.0, 1.0, u_73237, (v_73238 - 1.0), j_73236, P15_73228, i_73235, g_73230)), Value(f11883(1.0, 1.0, (u_73237 - 1.0), (v_73238 - 1.0), j_73236, P15_73228, i_73235, g_73230)), Value(s2_73240)}; call(G.mix3_265, undefined, t172946, uint32_t(3)); }), Value(t_73241)}; call(G.mix3_265, undefined, t172944, uint32_t(3)); });
}
// function 74290
Value w11968(const Call& c) { (void)c;   const Value k_73943 = c.fn->held_()[0];  Value q2_73944 = c[0]; 
return Value((truthy(element(q2_73944, k_73943)) ? 1.0 : 0.0));
}
// constructor 75155
Value w11996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174544 = c[0]; if (t174544.undef()) t174544 = Value(object()); const Value t174545 = t174544; needObject(t174545); Value world_74117 = get(t174545, NM(515), SITE(109865)); Value t174546 = get(t174545, NM(3192), SITE(109866)); if (t174546.undef()) t174546 = Value(0.0); Value choice2_74118 = t174546; Value t174547 = get(t174545, NM(1391), SITE(109867)); if (t174547.undef()) t174547 = get(global(NM(14), SITE(109868)), NM(1392), SITE(109869)); Value rnd5_74119 = t174547; Value t174548 = get(t174545, NM(780), SITE(109870)); if (t174548.undef()) t174548 = null; Value live3_74120 = t174548; Value t174549 = get(t174545, NM(3193), SITE(109871)); if (t174549.undef()) t174549 = Value(true); Value instant_74121 = t174549; Value t174550 = get(t174545, NM(459), SITE(109872)); if (t174550.undef()) t174550 = null; Value own9_74122 = t174550; 
(void)({ const Value t174552 = ({ Obj* t174551 = object(2); copyInto(t174551, G.OWN4_2365); copyInto(t174551, own9_74122); Value{t174551}; }); set(self, NM(459), t174552, SITE(109873)); t174552; });
(void)({ const Value t174554 = ({ Obj* t174553 = object(1); copyInto(t174553, get(self, NM(459), SITE(109874))); Value{t174553}; }); set(self, NM(3182), t174554, SITE(109875)); t174554; });
(void)({ const Value t174555 = listed({Value(0.0), Value(0.0)}); set(self, NM(3194), t174555, SITE(109876)); t174555; });
(void)({ const Value t174556 = world_74117; set(self, NM(515), t174556, SITE(109877)); t174556; });
(void)({ const Value t174557 = get(world_74117, NM(104), SITE(109878)); set(self, NM(104), t174557, SITE(109879)); t174557; });
(void)({ const Value t174558 = get(world_74117, NM(516), SITE(109880)); set(self, NM(516), t174558, SITE(109881)); t174558; });
(void)({ const Value t174559 = rnd5_74119; set(self, NM(1391), t174559, SITE(109882)); t174559; });
{
Value q2_74123 = get(get(self, NM(104), SITE(109883)), NM(1145), SITE(109884));
(void)({ const Value t174562 = (truthy(q2_74123) ? made(SHAPE(1851), {get(q2_74123, NM(91), SITE(109885)), get(q2_74123, NM(651), SITE(109886)), get(q2_74123, NM(1330), SITE(109887)), get(q2_74123, NM(1121), SITE(109888))}) : ({ const Value t174561 = ({ Value t174560 = G.PLACES3_2371; element(t174560, get(get(self, NM(104), SITE(109889)), NM(80), SITE(109890))); }); truthy(t174561) ? t174561 : get(G.PLACES3_2371, NM(816), SITE(109891)); })); set(self, NM(1145), t174562, SITE(109892)); t174562; });
}
(void)({ const Value t174563 = live3_74120; set(self, NM(780), t174563, SITE(109893)); t174563; });
(void)({ const bool t174564 = !!truthy(get(get(self, NM(104), SITE(109894)), NM(3196), SITE(109895))); set(self, NM(294), Value(t174564), SITE(109896)); t174564; });
(void)({ const Value t174565 = TX(3549); set(self, NM(219), t174565, SITE(109897)); t174565; });
(void)({ const Value t174566 = null; set(self, NM(1313), t174566, SITE(109898)); t174566; });
(void)({ const double t174567 = 0.0; set(self, NM(1316), Value(t174567), SITE(109899)); t174567; });
(void)({ const double t174568 = 1.0; set(self, NM(125), Value(t174568), SITE(109900)); t174568; });
(void)({ const double t174569 = 1.0; set(self, NM(604), Value(t174569), SITE(109901)); t174569; });
(void)({ const double t174570 = 0.0; set(self, NM(507), Value(t174570), SITE(109902)); t174570; });
(void)({ const double t174571 = 0.0; set(self, NM(113), Value(t174571), SITE(109903)); t174571; });
(void)({ const double t174572 = 0.0; set(self, NM(103), Value(t174572), SITE(109904)); t174572; });
(void)({ const double t174573 = 12.0; set(self, NM(174), Value(t174573), SITE(109905)); t174573; });
(void)({ const double t174574 = 0.0; set(self, NM(1245), Value(t174574), SITE(109906)); t174574; });
(void)({ const double t174575 = 0.0; set(self, NM(1164), Value(t174575), SITE(109907)); t174575; });
(void)({ const double t174576 = 0.0; set(self, NM(127), Value(t174576), SITE(109908)); t174576; });
(void)({ const Value t174577 = listed({Value(Jmod(num(get(self, NM(516), SITE(109909))), 6.0)), Value(Jmod(num(get(self, NM(516), SITE(109910))), 5.0))}); set(self, NM(96), t174577, SITE(109911)); t174577; });
(void)({ const Value t174578 = listed({Value(0.45), Value(0.35)}); set(self, NM(1543), t174578, SITE(109912)); t174578; });
(void)({ const double t174579 = 2.0; set(self, NM(1394), Value(t174579), SITE(109913)); t174579; });
(void)({ const double t174580 = 0.14; set(self, NM(1920), Value(t174580), SITE(109914)); t174580; });
(void)({ const double t174581 = 4.0; set(self, NM(563), Value(t174581), SITE(109915)); t174581; });
(void)({ const double t174582 = 0.0; set(self, NM(123), Value(t174582), SITE(109916)); t174582; });
(void)({ const double t174583 = 0.0; set(self, NM(3033), Value(t174583), SITE(109917)); t174583; });
(void)({ const double t174584 = 0.0; set(self, NM(3197), Value(t174584), SITE(109918)); t174584; });
(void)({ const bool t174585 = true; set(self, NM(3198), Value(t174585), SITE(109919)); t174585; });
(void)({ const double t174586 = 0.0; set(self, NM(3199), Value(t174586), SITE(109920)); t174586; });
(void)({ const double t174587 = 0.0; set(self, NM(3200), Value(t174587), SITE(109921)); t174587; });
(void)({ const Value t174588 = null; set(self, NM(3201), t174588, SITE(109922)); t174588; });
(void)({ const double t174589 = 4.0; set(self, NM(3202), Value(t174589), SITE(109923)); t174589; });
(void)({ const double t174590 = 0.0; set(self, NM(721), Value(t174590), SITE(109924)); t174590; });
(void)({ const double t174591 = 100000.0; set(self, NM(1100), Value(t174591), SITE(109925)); t174591; });
(void)({ const Value t174592 = Value(array()); set(self, NM(3203), t174592, SITE(109926)); t174592; });
(void)({ const Value t174593 = made(SHAPE(1852), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(611), t174593, SITE(109927)); t174593; });
(void)({ const Value t174594 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(1510), t174594, SITE(109928)); t174594; });
(void)({ const Value t174595 = call(G.blank_2386, undefined, nullptr, uint32_t(0)); set(self, NM(365), t174595, SITE(109929)); t174595; });
(void)({ const Value t174596 = construct(global(NM(653), SITE(109930)), nullptr, uint32_t(0)); set(self, NM(3204), t174596, SITE(109931)); t174596; });
(void)({ const Value t174597 = construct(global(NM(653), SITE(109932)), nullptr, uint32_t(0)); set(self, NM(3205), t174597, SITE(109933)); t174597; });
(void)({ const Value t174598 = construct(global(NM(653), SITE(109934)), nullptr, uint32_t(0)); set(self, NM(3206), t174598, SITE(109935)); t174598; });
(void)({ const bool t174599 = true; set(self, NM(3207), Value(t174599), SITE(109936)); t174599; });
(void)({ const Value t174600 = self; set(world_74117, NM(668), t174600, SITE(109937)); t174600; });
if (!truthy(get(self, NM(294), SITE(109938)))) {
(void)({ const Value t174601 = Value(function(w11997, "", 3, {self}, 2)); set(world_74117, NM(732), t174601, SITE(109939)); t174601; });
}
(void)({ const Value t174602 = instant_74121; set(self, NM(1398), t174602, SITE(109940)); t174602; });
(void)({ const Value t174603 = self; ({ const Value t174604[] = {choice2_74118, instant_74121}; invoke(t174603, NM(691), SITE(109941), t174604, uint32_t(2)); }); });
return self;
}
// sky 77031
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74895 = c[0]; 
const Value t177207 = K2_74895; needObject(t177207); Value c2_74896 = get(t177207, NM(186), SITE(112096)); Value box11_74897 = get(t177207, NM(488), SITE(112097)); Value right3_74898 = get(t177207, NM(526), SITE(112098)); Value css12_74899 = get(t177207, NM(479), SITE(112099)); Value mixc18_74900 = get(t177207, NM(480), SITE(112100)); Value L5_74901 = get(t177207, NM(207), SITE(112101)); Value yh_74902 = get(t177207, NM(872), SITE(112102)); Value s2_74903 = get(t177207, NM(103), SITE(112103)); Value here3_74904 = get(t177207, NM(504), SITE(112104)); double H7_74905 = (num(yh_74902) - num(get(box11_74897, NM(8), SITE(112105)))); double hide_74906 = ({ double t177211 = (0.96 * num(get(self, NM(1067), SITE(112106)))); double t177212 = (0.8 * num(({ const Value t177208[] = {get(self, NM(3243), SITE(112107)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t177208, uint32_t(3)); }))); double t177213 = (0.97 * num(({ const Value t177209[] = {get(here3_74904, NM(564), SITE(112108)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177209, uint32_t(3)); }))); Jmax(Jmax(Jmax(t177211, t177212), t177213), (0.5 * num(({ const Value t177210[] = {get(here3_74904, NM(542), SITE(112109)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t177210, uint32_t(3)); })))); });
if ((hide_74906 > 0.02)) {
{
Value g_74908 = ({ const Value t177214 = c2_74896; ({ const Value t177215[] = {Value(0.0), get(box11_74897, NM(8), SITE(112110)), Value(0.0), add(yh_74902, Value(2.0))}; invoke(t177214, NM(301), SITE(112111), t177215, uint32_t(4)); }); });
(void)({ const Value t177216 = g_74908; ({ const Value t177217[] = {Value(0.0), ({ const Value t177218[] = {get(L5_74901, NM(13), SITE(112112)), Value(hide_74906)}; call(css12_74899, undefined, t177218, uint32_t(2)); })}; invoke(t177216, NM(45), SITE(112113), t177217, uint32_t(2)); }); });
(void)({ const Value t177219 = g_74908; ({ const Value t177220[] = {Value(1.0), ({ const Value t177221[] = {get(L5_74901, NM(506), SITE(112114)), Value(hide_74906)}; call(css12_74899, undefined, t177221, uint32_t(2)); })}; invoke(t177219, NM(45), SITE(112115), t177220, uint32_t(2)); }); });
(void)({ const Value t177222 = g_74908; set(c2_74896, NM(27), t177222, SITE(112116)); t177222; });
(void)({ const Value t177223 = c2_74896; ({ const Value t177224[] = {get(box11_74897, NM(7), SITE(112117)), get(box11_74897, NM(8), SITE(112118)), Value((num(right3_74898) - num(get(box11_74897, NM(7), SITE(112119))))), Value((H7_74905 + 2.0))}; invoke(t177223, NM(46), SITE(112120), t177224, uint32_t(4)); }); });
}
}
double h4_74907 = ({ double t177226 = ({ Value t177225 = get(self, NM(850), SITE(112121)); (num(t177225) * (1.0 - num(get(self, NM(1067), SITE(112122))))); }); (t177226 * (1.0 - num(get(here3_74904, NM(564), SITE(112123))))); });
if ((h4_74907 > 0.04)) {
for (Walk t177227(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t177227.next();) { const Value t177228 = listOf(t177227.now()); Value e_74909 = element(t177228, 0.0); Value low9_74910 = element(t177228, 1.0); Value sc_74911 = element(t177228, 2.0); Value al_74912 = element(t177228, 3.0); Value sp_74913 = element(t177228, 4.0);
{
Value y02_74914 = ({ Value t177229 = get(box11_74897, NM(8), SITE(112124)); add(t177229, Value(((H7_74905 * num(low9_74910)) * (0.55 + (0.45 * h4_74907))))); }); double off3_74915 = ({ double t177231 = ({ double t177230 = ((num(s2_74903) * 0.05) * num(sp_74913)); (t177230 - ((num(get(self, NM(1308), SITE(112125))) * 1.6) * num(sp_74913))); }); (t177231 + (900.0 * num(e_74909))); }); Value col_74916 = ({ const Value t177232[] = {({ const Value t177233[] = {get(L5_74901, NM(13), SITE(112126)), get(L5_74901, NM(104), SITE(112127)), Value((0.3 + (0.12 * num(e_74909))))}; call(mixc18_74900, undefined, t177233, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74901, NM(502), SITE(112128)))))}; call(mixc18_74900, undefined, t177232, uint32_t(3)); }); Value g_74917 = ({ const Value t177234 = c2_74896; ({ const Value t177235[] = {Value(0.0), get(box11_74897, NM(8), SITE(112129)), Value(0.0), add(y02_74914, Value(34.0))}; invoke(t177234, NM(301), SITE(112130), t177235, uint32_t(4)); }); });
(void)({ const Value t177236 = g_74917; ({ const Value t177237[] = {Value(0.0), ({ const Value t177238[] = {col_74916, Value((num(al_74912) * h4_74907))}; call(css12_74899, undefined, t177238, uint32_t(2)); })}; invoke(t177236, NM(45), SITE(112131), t177237, uint32_t(2)); }); });
(void)({ const Value t177239 = g_74917; ({ const Value t177240[] = {Value(0.62), ({ const Value t177241[] = {col_74916, Value(((num(al_74912) * h4_74907) * 0.9))}; call(css12_74899, undefined, t177241, uint32_t(2)); })}; invoke(t177239, NM(45), SITE(112132), t177240, uint32_t(2)); }); });
(void)({ const Value t177242 = g_74917; ({ const Value t177243[] = {Value(1.0), ({ const Value t177244[] = {col_74916, Value(0.0)}; call(css12_74899, undefined, t177244, uint32_t(2)); })}; invoke(t177242, NM(45), SITE(112133), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = g_74917; set(c2_74896, NM(27), t177245, SITE(112134)); t177245; });
(void)({ const Value t177246 = c2_74896; invoke(t177246, NM(119), SITE(112135), nullptr, uint32_t(0)); });
double x02_74918 = ({ double t177247 = (num(get(box11_74897, NM(7), SITE(112136))) - 12.0); (t177247 - Jmod((Jmod(num(add(get(box11_74897, NM(7), SITE(112137)), Value(off3_74915))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t177248 = c2_74896; ({ const Value t177249[] = {Value(x02_74918), get(box11_74897, NM(8), SITE(112138))}; invoke(t177248, NM(326), SITE(112139), t177249, uint32_t(2)); }); });
{ double x_74919 = x02_74918;
for (; ({ double t177251 = x_74919; less(Value(t177251), add(right3_74898, Value(12.0)), 2); }); (void)(x_74919 = (x_74919 + 12.0))) {
{
double u_74920 = ((x_74919 + off3_74915) / num(sc_74911));
(void)({ const Value t177252 = c2_74896; ({ const Value t177253[] = {Value(x_74919), Value(({ double t177259 = ({ double t177257 = ({ double t177255 = (num(y02_74914) - 14.0); (t177255 + (34.0 * std::fabs(num(({ const Value t177254[] = {Value(61.0), e_74909, Value(u_74920)}; call(G.noise_269, undefined, t177254, uint32_t(3)); }))))); }); (t177257 + (15.0 * std::fabs(num(({ const Value t177256[] = {Value(62.0), e_74909, Value((u_74920 * 2.7))}; call(G.noise_269, undefined, t177256, uint32_t(3)); }))))); }); (t177259 + (4.0 * num(({ const Value t177258[] = {Value(63.0), e_74909, Value((u_74920 * 7.0))}; call(G.noise_269, undefined, t177258, uint32_t(3)); })))); }))}; invoke(t177252, NM(276), SITE(112140), t177253, uint32_t(2)); }); });
}
} }
(void)({ const Value t177260 = c2_74896; ({ const Value t177261[] = {add(right3_74898, Value(12.0)), get(box11_74897, NM(8), SITE(112141))}; invoke(t177260, NM(276), SITE(112142), t177261, uint32_t(2)); }); });
(void)({ const Value t177262 = c2_74896; invoke(t177262, NM(277), SITE(112143), nullptr, uint32_t(0)); });
(void)({ const Value t177263 = c2_74896; invoke(t177263, NM(204), SITE(112144), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t177264 = self; ({ const Value t177265[] = {K2_74895}; invoke(t177264, NM(1491), SITE(112145), t177265, uint32_t(1)); }); });
return undefined;
}
// flood 77344
Value w12173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75175 = c[0]; Value R6_75176 = c[1]; 
const Value t177704 = K2_75175; needObject(t177704); Value c2_75177 = get(t177704, NM(186), SITE(112531)); Value css12_75178 = get(t177704, NM(479), SITE(112532)); Value mixc18_75179 = get(t177704, NM(480), SITE(112533)); Value L5_75180 = get(t177704, NM(207), SITE(112534)); Value PX_75181 = get(t177704, NM(523), SITE(112535)); Value PY_75182 = get(t177704, NM(524), SITE(112536)); Value world_75183 = get(t177704, NM(515), SITE(112537)); Value f3_75184 = get(t177704, NM(116), SITE(112538)); Value dz_75185 = get(t177704, NM(517), SITE(112539)); Value WHITE36_75186 = get(t177704, NM(1234), SITE(112540)); Value time_75187 = get(t177704, NM(507), SITE(112541)); Value l_75188 = ({ const Value t177707 = ({ const Value t177705 = get(self, NM(1013), SITE(112542)); ({ const Value t177706[] = {Value((num(get(K2_75175, NM(613), SITE(112543))) - 90.0)), add(get(K2_75175, NM(614), SITE(112544)), Value(90.0))}; invoke(t177705, NM(1979), SITE(112545), t177706, uint32_t(2)); }); }); set(self, NM(1978), t177707, SITE(112546)); t177707; });
if (!truthy(lengthOf(l_75188, SITE(112547)))) {
return undefined;
}
for (Walk t177708(l_75188); t177708.next();) { Value q2_75189 = t177708.now();
{
if ((({ Value t177709 = get(q2_75189, NM(428), SITE(112548)); less(t177709, get(K2_75175, NM(613), SITE(112549)), 0); }) || ({ Value t177710 = get(q2_75189, NM(123), SITE(112550)); less(t177710, get(K2_75175, NM(614), SITE(112551)), 1); }))) {
continue;
}
Value back6_75190 = add(get(R6_75176, NM(1601), SITE(112552)), Value(9.0)); double low9_75191 = 23.0; Value y02_75192 = ({ const Value t177711[] = {get(q2_75189, NM(13), SITE(112553)), back6_75190}; call(PY_75182, undefined, t177711, uint32_t(2)); }); Value y12_75193 = ({ const Value t177712[] = {get(q2_75189, NM(13), SITE(112554)), Value(low9_75191)}; call(PY_75182, undefined, t177712, uint32_t(2)); }); Value g_75194 = ({ const Value t177713 = c2_75177; ({ const Value t177714[] = {Value(0.0), y02_75192, Value(0.0), y12_75193}; invoke(t177713, NM(301), SITE(112555), t177714, uint32_t(4)); }); }); Value mud_75195 = ({ const Value t177715[] = {({ const Value t177716 = L5_75180; ({ const Value t177717[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177716, NM(193), SITE(112556), t177717, uint32_t(1)); }); }), get(L5_75180, NM(506), SITE(112557)), Value(0.3)}; call(mixc18_75179, undefined, t177715, uint32_t(3)); });
(void)({ const Value t177718 = g_75194; ({ const Value t177719[] = {Value(0.0), ({ const Value t177720[] = {({ const Value t177721[] = {get(L5_75180, NM(506), SITE(112558)), WHITE36_75186, Value((0.12 * num(get(L5_75180, NM(502), SITE(112559)))))}; call(mixc18_75179, undefined, t177721, uint32_t(3)); }), Value(0.95)}; call(css12_75178, undefined, t177720, uint32_t(2)); })}; invoke(t177718, NM(45), SITE(112560), t177719, uint32_t(2)); }); });
(void)({ const Value t177722 = g_75194; ({ const Value t177723[] = {Value(0.45), ({ const Value t177724[] = {({ const Value t177725[] = {mud_75195, get(L5_75180, NM(506), SITE(112561)), Value(0.45)}; call(mixc18_75179, undefined, t177725, uint32_t(3)); }), Value(0.94)}; call(css12_75178, undefined, t177724, uint32_t(2)); })}; invoke(t177722, NM(45), SITE(112562), t177723, uint32_t(2)); }); });
(void)({ const Value t177726 = g_75194; ({ const Value t177727[] = {Value(0.66), ({ const Value t177728[] = {mud_75195, Value(0.88)}; call(css12_75178, undefined, t177728, uint32_t(2)); })}; invoke(t177726, NM(45), SITE(112563), t177727, uint32_t(2)); }); });
(void)({ const Value t177729 = g_75194; ({ const Value t177730[] = {Value(1.0), ({ const Value t177731[] = {mud_75195, Value(0.0)}; call(css12_75178, undefined, t177731, uint32_t(2)); })}; invoke(t177729, NM(45), SITE(112564), t177730, uint32_t(2)); }); });
Value a2_75196 = get(q2_75189, NM(123), SITE(112565)); Value b_75197 = get(q2_75189, NM(428), SITE(112566)); double e_75198 = 5.0;
(void)({ const Value t177732 = c2_75177; invoke(t177732, NM(119), SITE(112567), nullptr, uint32_t(0)); });
(void)({ const Value t177733 = c2_75177; ({ const Value t177734[] = {({ const Value t177735[] = {a2_75196, Value(32.0)}; call(PX_75181, undefined, t177735, uint32_t(2)); }), ({ const Value t177736[] = {get(q2_75189, NM(13), SITE(112568)), Value(32.0)}; call(PY_75182, undefined, t177736, uint32_t(2)); })}; invoke(t177733, NM(326), SITE(112569), t177734, uint32_t(2)); }); });
(void)({ const Value t177737 = c2_75177; ({ const Value t177738[] = {({ const Value t177739[] = {add(a2_75196, Value(e_75198)), back6_75190}; call(PX_75181, undefined, t177739, uint32_t(2)); }), y02_75192, ({ const Value t177740[] = {add(a2_75196, Value((e_75198 * 3.0))), back6_75190}; call(PX_75181, undefined, t177740, uint32_t(2)); }), y02_75192}; invoke(t177737, NM(327), SITE(112570), t177738, uint32_t(4)); }); });
(void)({ const Value t177741 = c2_75177; ({ const Value t177742[] = {({ const Value t177743[] = {Value((num(b_75197) - (e_75198 * 3.0))), back6_75190}; call(PX_75181, undefined, t177743, uint32_t(2)); }), y02_75192}; invoke(t177741, NM(276), SITE(112571), t177742, uint32_t(2)); }); });
(void)({ const Value t177744 = c2_75177; ({ const Value t177745[] = {({ const Value t177746[] = {Value((num(b_75197) - e_75198)), back6_75190}; call(PX_75181, undefined, t177746, uint32_t(2)); }), y02_75192, ({ const Value t177747[] = {b_75197, Value(32.0)}; call(PX_75181, undefined, t177747, uint32_t(2)); }), ({ const Value t177748[] = {get(q2_75189, NM(13), SITE(112572)), Value(32.0)}; call(PY_75182, undefined, t177748, uint32_t(2)); })}; invoke(t177744, NM(327), SITE(112573), t177745, uint32_t(4)); }); });
(void)({ const Value t177749 = c2_75177; ({ const Value t177750[] = {({ const Value t177751[] = {Value((num(b_75197) - e_75198)), Value(low9_75191)}; call(PX_75181, undefined, t177751, uint32_t(2)); }), y12_75193, ({ const Value t177752[] = {Value((num(b_75197) - (e_75198 * 3.0))), Value(low9_75191)}; call(PX_75181, undefined, t177752, uint32_t(2)); }), y12_75193}; invoke(t177749, NM(327), SITE(112574), t177750, uint32_t(4)); }); });
(void)({ const Value t177753 = c2_75177; ({ const Value t177754[] = {({ const Value t177755[] = {add(a2_75196, Value((e_75198 * 3.0))), Value(low9_75191)}; call(PX_75181, undefined, t177755, uint32_t(2)); }), y12_75193}; invoke(t177753, NM(276), SITE(112575), t177754, uint32_t(2)); }); });
(void)({ const Value t177756 = c2_75177; ({ const Value t177757[] = {({ const Value t177758[] = {add(a2_75196, Value(e_75198)), Value(low9_75191)}; call(PX_75181, undefined, t177758, uint32_t(2)); }), y12_75193, ({ const Value t177759[] = {a2_75196, Value(32.0)}; call(PX_75181, undefined, t177759, uint32_t(2)); }), ({ const Value t177760[] = {get(q2_75189, NM(13), SITE(112576)), Value(32.0)}; call(PY_75182, undefined, t177760, uint32_t(2)); })}; invoke(t177756, NM(327), SITE(112577), t177757, uint32_t(4)); }); });
(void)({ const Value t177761 = g_75194; set(c2_75177, NM(27), t177761, SITE(112578)); t177761; });
(void)({ const Value t177762 = c2_75177; invoke(t177762, NM(204), SITE(112579), nullptr, uint32_t(0)); });
(void)({ const Value t177763 = c2_75177; invoke(t177763, NM(119), SITE(112580), nullptr, uint32_t(0)); });
{ double i_75199 = 0.0;
for (; (i_75199 < 26.0); (i_75199 = (i_75199 + 1.0))) {
{
Value z_75200 = ({ const Value t177765[] = {Value((low9_75191 + 1.0)), Value((num(back6_75190) - 1.0)), ({ const Value t177766[] = {Value(5.0), Value(i_75199)}; call(G.hash_268, undefined, t177766, uint32_t(2)); })}; call(G.mix3_265, undefined, t177765, uint32_t(3)); }); Value X_75201 = ({ Value t177770 = ({ const Value t177767[] = {add(a2_75196, Value(6.0)), Value((num(b_75197) - 6.0)), ({ const Value t177768[] = {Value(6.0), Value(i_75199)}; call(G.hash_268, undefined, t177768, uint32_t(2)); })}; call(G.mix3_265, undefined, t177767, uint32_t(3)); }); add(t177770, Value((std::sin(({ double t177769 = (num(time_75187) * 0.7); (t177769 + i_75199); })) * 0.8))); }); double w_75202 = ({ double t177772 = ((0.5 + (1.4 * num(({ const Value t177771[] = {Value(7.0), Value(i_75199)}; call(G.hash_268, undefined, t177771, uint32_t(2)); })))) * num(f3_75184)); (t177772 / num(add(z_75200, dz_75185))); }); Value x_75203 = ({ const Value t177773[] = {X_75201, z_75200}; call(PX_75181, undefined, t177773, uint32_t(2)); }); Value y_75204 = ({ const Value t177774[] = {get(q2_75189, NM(13), SITE(112581)), z_75200}; call(PY_75182, undefined, t177774, uint32_t(2)); });
(void)({ const Value t177775 = c2_75177; ({ const Value t177776[] = {Value((num(x_75203) - w_75202)), y_75204}; invoke(t177775, NM(326), SITE(112582), t177776, uint32_t(2)); }); });
(void)({ const Value t177777 = c2_75177; ({ const Value t177778[] = {x_75203, Value((num(y_75204) - 0.9)), add(x_75203, Value(w_75202)), y_75204}; invoke(t177777, NM(327), SITE(112583), t177778, uint32_t(4)); }); });
}
} }
(void)({ const Value t177781 = ({ const Value t177779[] = {({ const Value t177780[] = {get(L5_75180, NM(506), SITE(112584)), WHITE36_75186, Value(0.5)}; call(mixc18_75179, undefined, t177780, uint32_t(3)); }), Value(0.4)}; call(css12_75178, undefined, t177779, uint32_t(2)); }); set(c2_75177, NM(289), t177781, SITE(112585)); t177781; });
(void)({ const double t177782 = 0.8; set(c2_75177, NM(290), Value(t177782), SITE(112586)); t177782; });
(void)({ const Value t177783 = c2_75177; invoke(t177783, NM(291), SITE(112587), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seen 77523
Value w12184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_75351 = c[0]; 
return add(own9_75351, ({ const Value t178052 = get(self, NM(1143), SITE(112842)); truthy(t178052) ? t178052 : Value(0.0); }));
}
// pegboard 78383
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value p_75956 = c[0]; Value t179156 = c[1]; if (t179156.undef()) t179156 = Value(object()); Value s2_75957 = t179156; 
(void)({ const Value t179157 = p_75956; ({ const Value t179158[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12121)}; invoke(t179157, NM(61), SITE(113622), t179158, uint32_t(5)); }); });
if (less(get(p_75956, NM(152), SITE(113623)), Value(40.0), 1)) {
{ double a2_75958 = 0.06;
for (; (a2_75958 < 1.24); (void)(a2_75958 = (a2_75958 + 0.08))) {
{ double b_75959 = 0.06;
for (; (b_75959 < 0.76); (void)(b_75959 = (b_75959 + 0.08))) {
(void)({ const Value t179161 = p_75956; ({ const Value t179162[] = {Value(a2_75958), Value(b_75959), Value(0.012), Value(0.012), TX(12122), Value(0.0)}; invoke(t179161, NM(61), SITE(113624), t179162, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t179163 = G.SPAN_2462; ({ const Value t179164[] = {Value(function(w12258, "", 2, {s2_75957, p_75956}, 2))}; invoke(t179163, NM(21), SITE(113625), t179164, uint32_t(1)); }); });
(void)({ const Value t179165 = p_75956; ({ const Value t179166[] = {TX(12123), TX(12124), TX(1843), Value(0.02)}; invoke(t179165, NM(473), SITE(113626), t179166, uint32_t(4)); }); });
(void)({ const Value t179167 = p_75956; ({ const Value t179168[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2432, Value(0.03)}; invoke(t179167, NM(117), SITE(113627), t179168, uint32_t(3)); }); });
(void)({ const Value t179169 = p_75956; ({ const Value t179170[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4382), Value(0.035)}; invoke(t179169, NM(117), SITE(113628), t179170, uint32_t(3)); }); });
(void)({ const Value t179171 = p_75956; ({ const Value t179172[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179171, NM(117), SITE(113629), t179172, uint32_t(3)); }); });
(void)({ const Value t179173 = p_75956; ({ const Value t179174[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4285), Value(0.035)}; invoke(t179173, NM(117), SITE(113630), t179174, uint32_t(3)); }); });
(void)({ const Value t179175 = p_75956; ({ const Value t179176[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2430, Value(0.014)}; invoke(t179175, NM(117), SITE(113631), t179176, uint32_t(3)); }); });
(void)({ const Value t179177 = p_75956; ({ const Value t179178[] = {TX(12125), Value(0.0), G.BLACK6_2435, Value(0.02)}; invoke(t179177, NM(473), SITE(113632), t179178, uint32_t(4)); }); });
(void)({ const Value t179179 = p_75956; ({ const Value t179180[] = {TX(12126), Value(0.0), G.STEEL4_2430, Value(0.018)}; invoke(t179179, NM(473), SITE(113633), t179180, uint32_t(4)); }); });
return undefined;
}
// tintOf 80668
Value w12446(const Call& c) { (void)c;     Value a2_76748 = c[0]; Value b_76749 = c[1]; Value k_76750 = c[2]; 
double l_76751 = Jpow(({ double t180828 = (0.75 + (0.3963377774 * num(a2_76748))); (t180828 + (0.2158037573 * num(b_76749))); }), 3.0); double m3_76752 = Jpow(({ double t180829 = (0.75 - (0.1055613458 * num(a2_76748))); (t180829 - (0.0638541728 * num(b_76749))); }), 3.0); double s2_76753 = Jpow(({ double t180830 = (0.75 - (0.0894841775 * num(a2_76748))); (t180830 - (1.291485548 * num(b_76749))); }), 3.0); double r4_76754 = Jmax(0.02, (((4.0767416621 * l_76751) - (3.3077115913 * m3_76752)) + (0.2309699292 * s2_76753))); double g_76755 = Jmax(0.02, ((((-1.2684380046) * l_76751) + (2.6097574011 * m3_76752)) - (0.3413193965 * s2_76753))); double c2_76756 = Jmax(0.02, ((((-0.0041960863) * l_76751) - (0.7034186147 * m3_76752)) + (1.707614701 * s2_76753))); double y_76757 = (((0.2126 * r4_76754) + (0.7152 * g_76755)) + (0.0722 * c2_76756));
return listed({Value(Jpow((r4_76754 / y_76757), num(k_76750))), Value(Jpow((g_76755 / y_76757), num(k_76750))), Value(Jpow((c2_76756 / y_76757), num(k_76750)))});
}
// real 81239
Value w12476(const Call& c) { (void)c;     Value sky3_76862 = c[0]; 
return ({ Obj* t181079 = object(2); copyInto(t181079, sky3_76862); t181079->put(NM(501), ({ Obj* t181080 = object(2); copyInto(t181080, get(sky3_76862, NM(501), SITE(114735))); t181080->put(NM(1754), ({ const Value t181081 = get(get(sky3_76862, NM(501), SITE(114736)), NM(1754), SITE(114737)); !t181081.none() ? t181081 : get(get(sky3_76862, NM(501), SITE(114738)), NM(550), SITE(114739)); })); Value{t181080}; })); Value{t181079}; });
}
// function 88484
Value w12707(const Call& c) { (void)c;   const Value c2_78305 = c.fn->held_()[0]; const double h4_78306 = num(c.fn->held_()[1]); const double full_78307 = num(c.fn->held_()[2]);  Value p_78308 = c[0]; Value e_78309 = c[1]; 
return ({ const Value t184557 = c2_78305; const Value t184558 = element(t184557, (truthy(e_78309) ? TX(257) : TX(258))); ({ const Value t184559[] = {get(p_78308, NM(7), SITE(116903)), Value(({ Value t184560 = get(p_78308, NM(8), SITE(116904)); (num(t184560) - ((h4_78306 * (0.8 + (0.4 * num(get(p_78308, NM(140), SITE(116905)))))) * (0.4 + (0.6 * full_78307)))); }))}; call(t184558, t184557, t184559, uint32_t(2)); }); });
}
// watertrough 89244
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78629 = c[0]; Value q2_78630 = c[1]; Value T6_78631 = c[2]; 
Value P15_78632 = f419(K2_78629, T6_78631, undefined); double t_78633 = (num(get(K2_78629, NM(507), SITE(117271))) * 1.6);
Value l_78634 = Value(array());
{ double e_78635 = 0.0;
for (; (e_78635 < 8.0); (e_78635 = (e_78635 + 1.0))) {
(void)({ const Value t185143 = l_78634; ({ const Value t185144[] = {listed({listed({Value(((-10.0) + (e_78635 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78635 * 2.8))), Value((1.5 - (e_78635 * 0.09)))})})}; invoke(t185143, NM(2), SITE(117272), t185144, uint32_t(1)); }); });
} }
(void)({ const Value t185145 = P15_78632; ({ const Value t185146[] = {l_78634, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t185145, NM(210), SITE(117273), t185146, uint32_t(3)); }); });
(void)({ const Value t185147 = P15_78632; ({ const Value t185148[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t185147, NM(487), SITE(117274), t185148, uint32_t(2)); }); });
if (less(get(get(K2_78629, NM(504), SITE(117275)), NM(608), SITE(117276)), Value(1.0), 1)) {
{
(void)({ const Value t185149 = P15_78632; ({ const Value t185150[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t185151 = K2_78629; ({ const Value t185152[] = {({ const Value t185153 = K2_78629; ({ const Value t185154[] = {get(get(K2_78629, NM(207), SITE(117277)), NM(506), SITE(117278)), G.WHITE3_1030, Value(0.5)}; invoke(t185153, NM(480), SITE(117279), t185154, uint32_t(3)); }); }), Value(0.85)}; invoke(t185151, NM(479), SITE(117280), t185152, uint32_t(2)); }); }), Value(1.3)}; invoke(t185149, NM(210), SITE(117281), t185150, uint32_t(3)); }); });
(void)({ const Value t185155 = P15_78632; ({ const Value t185156[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t185157 = K2_78629; ({ const Value t185158[] = {({ const Value t185159 = K2_78629; ({ const Value t185160[] = {get(get(K2_78629, NM(207), SITE(117282)), NM(506), SITE(117283)), G.WHITE3_1030, Value(0.5)}; invoke(t185159, NM(480), SITE(117284), t185160, uint32_t(3)); }); }), Value(0.85)}; invoke(t185157, NM(479), SITE(117285), t185158, uint32_t(2)); }); }), Value(1.4)}; invoke(t185155, NM(210), SITE(117286), t185156, uint32_t(3)); }); });
}
}
(void)({ const Value t185161 = P15_78632; ({ const Value t185162[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t185161, NM(349), SITE(117287), t185162, uint32_t(4)); }); });
(void)({ const Value t185163 = P15_78632; ({ const Value t185164[] = {({ const Value t185165 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t185166[] = {Value(function(w12790, "", 1, {Value(t_78633)}, 2))}; invoke(t185165, NM(16), SITE(117288), t185166, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t185163, NM(210), SITE(117289), t185164, uint32_t(3)); }); });
if (truthy(({ const Value t185167[] = {K2_78629}; call(G.out4_2813, undefined, t185167, uint32_t(1)); }))) {
(void)({ const Value t185168 = K2_78629; ({ const Value t185169[] = {({ Obj* t185170 = object(2); copyInto(t185170, q2_78630); t185170->put(NM(103), Value((num(get(q2_78630, NM(103), SITE(117290))) - 4.0))); Value{t185170}; }), Value(14.0), Value(1.1), ({ Obj* t185171 = object(2); copyInto(t185171, ({ const Value t185172 = K2_78629; ({ const Value t185173[] = {get(q2_78630, NM(532), SITE(117291))}; invoke(t185172, NM(578), SITE(117292), t185173, uint32_t(1)); }); })); t185171->put(NM(84), TX(510)); Value{t185171}; })}; invoke(t185168, NM(1606), SITE(117293), t185169, uint32_t(4)); }); });
}
return undefined;
}
// flagthrower 89306
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78661 = c[0]; Value q2_78662 = c[1]; Value T6_78663 = c[2]; 
if (!truthy(({ const Value t185234[] = {K2_78661}; call(G.out4_2813, undefined, t185234, uint32_t(1)); }))) {
return undefined;
}
double u_78664 = (Jmod(num(get(K2_78661, NM(507), SITE(117331))), 4.2) / 4.2); double up6_78665 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78664 * 1.3)) * M_PI))))); double t_78666 = (num(get(K2_78661, NM(507), SITE(117332))) * 7.0); Value P15_78667 = f419(K2_78661, T6_78663, undefined); double s2_78668 = 0.6;
(void)({ const Value t185235[] = {K2_78661, q2_78662, Value(0.0), made(SHAPE(1913), {TX(1417), Value(1.0), TX(11767), TX(12471)})}; call(G.one6_2816, undefined, t185235, uint32_t(4)); });

(void)({ const Value t185236 = P15_78667; ({ const Value t185237[] = {listed({f12796((-s2_78668), (-s2_78668), t_78666, up6_78665), f12796(s2_78668, (-s2_78668), t_78666, up6_78665), f12796(s2_78668, s2_78668, t_78666, up6_78665), f12796((-s2_78668), s2_78668, t_78666, up6_78665)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t185236, NM(487), SITE(117333), t185237, uint32_t(2)); }); });
(void)({ const Value t185238 = P15_78667; ({ const Value t185239[] = {listed({f12796((-0.13), (-0.4), t_78666, up6_78665), f12796(0.13, (-0.4), t_78666, up6_78665), f12796(0.13, 0.4, t_78666, up6_78665), f12796((-0.13), 0.4, t_78666, up6_78665)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185238, NM(487), SITE(117334), t185239, uint32_t(3)); }); });
(void)({ const Value t185240 = P15_78667; ({ const Value t185241[] = {listed({f12796((-0.4), (-0.13), t_78666, up6_78665), f12796(0.4, (-0.13), t_78666, up6_78665), f12796(0.4, 0.13, t_78666, up6_78665), f12796((-0.4), 0.13, t_78666, up6_78665)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185240, NM(487), SITE(117335), t185241, uint32_t(3)); }); });
{ double e_78672 = 0.0;
for (; (e_78672 < 4.0); (e_78672 = (e_78672 + 1.0))) {
(void)({ const Value t185243[] = {K2_78661, q2_78662, Value((4.0 + e_78672)), made(SHAPE(273), {Value((-1.0))}), Value((e_78672 + 1.0))}; call(G.one6_2816, undefined, t185243, uint32_t(5)); });
} }
return undefined;
}
// bikers 89436
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78743 = c[0]; Value q2_78744 = c[1]; Value T6_78745 = c[2]; 
if (truthy(({ const bool t185381 = !truthy(({ const Value t185379[] = {K2_78743}; call(G.out4_2813, undefined, t185379, uint32_t(1)); })); t185381 ? Value(t185381) : ({ const Value t185380[] = {K2_78743}; call(G.snowy3_2815, undefined, t185380, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78746 = f419(K2_78743, T6_78745, undefined);
{ double e_78747 = 0.0;
for (; (e_78747 < 3.0); (e_78747 = (e_78747 + 1.0))) {
{
double a2_78748 = ((-4.0) + (e_78747 * 2.1));
for (Walk t185383(listed({Value((-0.55)), Value(0.55)})); t185383.next();) { Value b_78749 = t185383.now();
(void)({ const Value t185384 = P15_78746; ({ const Value t185385[] = {add(Value(a2_78748), b_78749), Value(0.37), Value(0.36), null}; invoke(t185384, NM(349), SITE(117419), t185385, uint32_t(4)); }); });
}
(void)({ const Value t185386 = P15_78746; ({ const Value t185387[] = {listed({listed({listed({Value((a2_78748 - 0.55)), Value(0.37)}), listed({Value((a2_78748 - 0.15)), Value(0.85)}), listed({Value((a2_78748 + 0.38)), Value(0.85)}), listed({Value(a2_78748), Value(0.4)}), listed({Value((a2_78748 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78748 + 0.55)), Value(0.37)}), listed({Value((a2_78748 + 0.36)), Value(1.02)}), listed({Value((a2_78748 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78748), Value(0.4)}), listed({Value((a2_78748 - 0.22)), Value(1.0)})})}), ({ Value t185388 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t185388, e_78747); }), Value(1.3)}; invoke(t185386, NM(210), SITE(117420), t185387, uint32_t(3)); }); });
(void)({ const Value t185389[] = {K2_78743, q2_78744, Value((a2_78748 + 0.1)), made(SHAPE(1906), {Value(1.0), Value(1.0), ({ Value t185390 = listed({TX(11695), TX(12481), TX(12462)}); element(t185390, e_78747); }), TX(510)}), Value(e_78747)}; call(G.one6_2816, undefined, t185389, uint32_t(5)); });
}
} }
(void)({ const Value t185391[] = {K2_78743, q2_78744, Value(3.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2816, undefined, t185391, uint32_t(5)); });
return undefined;
}
// species 89753
Value w12837(const Call& c) { (void)c;     Value r4_78835 = c[0]; Value d_78836 = c[1]; Value H7_78837 = c[2]; 
return (less(r4_78835, Value(0.55), 0) ? listed({TX(1985), Value(9.0), Value(18.0)}) : (less(r4_78835, Value(0.74), 0) ? listed({TX(499), Value(7.0), Value(15.0)}) : (less(r4_78835, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// patrol 91435
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79694 = c[0]; Value q2_79695 = c[1]; Value T6_79696 = c[2]; 
Value fast_79697 = ({ const Value t188046 = ({ const Value t188044 = get(get(K2_79694, NM(504), SITE(119053)), NM(708), SITE(119054)); !truthy(t188044) ? t188044 : Value(({ double t188043 = (num(get(K2_79694, NM(296), SITE(119055))) * 3.6); (t188043 > (num(get(get(K2_79694, NM(504), SITE(119056)), NM(708), SITE(119057))) * 1.12)); })); }); !truthy(t188046) ? t188046 : Value((std::fabs(({ Value t188045 = get(K2_79694, NM(103), SITE(119058)); (num(t188045) - num(get(q2_79695, NM(103), SITE(119059)))); })) < 130.0)); });
(void)({ const Value t188047 = K2_79694; ({ const Value t188048[] = {made(SHAPE(1935), {(truthy(get(G.CARS_1682, NM(2888), SITE(119060))) ? TX(12593) : TX(764)), get(q2_79695, NM(103), SITE(119061)), Value(1.0), Value(0.0), Value(4.7), TX(726), TX(724), TX(750), Value(true), Value(0.0), fast_79697, Value(1.0)}), get(q2_79695, NM(522), SITE(119062)), get(get(K2_79694, NM(515), SITE(119063)), NM(42), SITE(119064))}; invoke(t188047, NM(1604), SITE(119065), t188048, uint32_t(3)); }); });
const Value t188049 = K2_79694; needObject(t188049); Value c2_79698 = get(t188049, NM(186), SITE(119066)); Value P15_79699 = ({ const Value t188050[] = {K2_79694, q2_79695, T6_79696}; call(G.straight2_2888, undefined, t188050, uint32_t(3)); });
if (!truthy(get(G.CARS_1682, NM(2888), SITE(119067)))) {
(void)({ const Value t188051 = P15_79699; ({ const Value t188052[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t188053 = T6_79696; ({ const Value t188054[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t188053, NM(204), SITE(119068), t188054, uint32_t(1)); }); }), Value(false)}; invoke(t188051, NM(488), SITE(119069), t188052, uint32_t(6)); }); });
}
if (truthy(fast_79697)) {
(void)({ const Value t188055[] = {K2_79694, ({ const Value t188056 = P15_79699; ({ const Value t188057[] = {Value((-0.4))}; invoke(t188056, NM(481), SITE(119070), t188057, uint32_t(1)); }); }), ({ const Value t188058 = P15_79699; ({ const Value t188059[] = {Value(1.5)}; invoke(t188058, NM(485), SITE(119071), t188059, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79696, NM(302), SITE(119072))))), ((Jmod((num(get(K2_79694, NM(507), SITE(119073))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2850, undefined, t188055, uint32_t(6)); });
}
(void)({ c2_79698; undefined; });
(void)({ const Value t188060 = K2_79694; ({ const Value t188061[] = {Value((num(get(q2_79695, NM(103), SITE(119074))) - 3.4)), get(q2_79695, NM(522), SITE(119075)), made(SHAPE(1936), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(758), TX(636), Value((-1.0))})}; invoke(t188060, NM(579), SITE(119076), t188061, uint32_t(3)); }); });
return undefined;
}
// mat5 91726
Value f13013(Value q2_79811, Value K2_79801, Value T6_79804) { 
return ({ const Value t188358 = K2_79801; ({ const Value t188359[] = {({ const Value t188360 = T6_79804; ({ const Value t188361[] = {q2_79811}; invoke(t188360, NM(892), SITE(119273), t188361, uint32_t(1)); }); })}; invoke(t188358, NM(479), SITE(119274), t188359, uint32_t(1)); }); });
}
// function 91813
Value w13029(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79857 = c.fn->held_()[0]; const Value off3_79856 = c.fn->held_()[1]; const Value b_79853 = c.fn->held_()[2]; const double on14_79855 = num(c.fn->held_()[3]);  Value q2_79860 = c[0]; Value i_79861 = c[1]; 
return ({ const Value t188524[] = {({ const Value t188525[] = {q2_79860, element(dry6_79857, i_79861), ({ const Value t188526[] = {off3_79856}; call(G.clamp4_264, undefined, t188526, uint32_t(1)); })}; call(G.mix3_265, undefined, t188525, uint32_t(3)); }), element(b_79853, i_79861), Value(on14_79855)}; call(G.mix3_265, undefined, t188524, uint32_t(3)); });
}
// mesa2 91833
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79895 = c[0]; Value X_79896 = c[1]; Value z_79897 = c[2]; 
return ({ const Value t188546[] = {({ Value t188549 = ({ const Value t188547[] = {sd_79895, Value((1760.0 + double(i32((num(z_79897) / 700.0)) | i32(0.0)))), Value((num(X_79896) / ((num(z_79897) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t188547, uint32_t(3)); }); add(t188549, Value((0.1 * num(({ const Value t188548[] = {sd_79895, Value(1761.0), Value((num(X_79896) / ((num(z_79897) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t188548, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t188546, uint32_t(3)); });
}
// houseboats 94446
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80759 = c[0]; Value i_80760 = c[1]; Value T6_80761 = c[2]; 
Value o_80762 = ({ const Value t190332[] = {K2_80759, i_80760, T6_80761, Value(0.8), Value(400.0)}; call(G.afloat2_2724, undefined, t190332, uint32_t(5)); });
if (!truthy(o_80762)) {
return undefined;
}
Value P15_80763 = ({ const Value t190333[] = {K2_80759, get(o_80762, NM(807), SITE(120398)), made(SHAPE(1891), {get(o_80762, NM(370), SITE(120399)), Value(Jmax(1.0, (2.1 / num(get(o_80762, NM(302), SITE(120400))))))})}; call(G.kit3_3002, undefined, t190333, uint32_t(3)); }); Value q2_80764 = ({ Value t190334 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t190334, Jmod(num(get(i_80760, NM(516), SITE(120401))), 3.0)); });
(void)({ const Value t190335 = P15_80763; ({ const Value t190336[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t190335, NM(487), SITE(120402), t190336, uint32_t(2)); }); });
(void)({ const Value t190337 = P15_80763; ({ const Value t190338[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t190337, NM(488), SITE(120403), t190338, uint32_t(5)); }); });
(void)({ const Value t190339 = P15_80763; ({ const Value t190340[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80760, NM(516), SITE(120404)), made(SHAPE(519), {Value(0.9)})}; invoke(t190339, NM(495), SITE(120405), t190340, uint32_t(10)); }); });
(void)({ const Value t190341 = P15_80763; ({ const Value t190342[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80764}; invoke(t190341, NM(488), SITE(120406), t190342, uint32_t(5)); }); });
(void)({ const Value t190343 = P15_80763; ({ const Value t190344[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80763, NM(190), SITE(120407)), Value(0.9)}; invoke(t190343, NM(210), SITE(120408), t190344, uint32_t(3)); }); });
(void)({ const Value t190345 = P15_80763; ({ const Value t190346[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80764}; invoke(t190345, NM(487), SITE(120409), t190346, uint32_t(2)); }); });
(void)({ const Value t190347 = P15_80763; ({ const Value t190348[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80763, NM(302), SITE(120410))))))}; invoke(t190347, NM(210), SITE(120411), t190348, uint32_t(3)); }); });
if (truthy(({ const Value t190349[] = {K2_80759}; call(G.day6_3003, undefined, t190349, uint32_t(1)); }))) {
{ double e_80765 = 0.0;
for (; (e_80765 < 3.0); (e_80765 = (e_80765 + 1.0))) {
(void)({ const Value t190351 = P15_80763; ({ const Value t190352[] = {listed({listed({listed({Value(((-7.0) + (e_80765 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80765 * 4.0))), Value(5.4)})})}), ({ Value t190353 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t190353, e_80765); }), Value(Jmax(1.6, (0.4 * num(get(P15_80763, NM(302), SITE(120412))))))}; invoke(t190351, NM(210), SITE(120413), t190352, uint32_t(3)); }); });
} }
}
(void)({ const Value t190354 = P15_80763; ({ const Value t190355[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80763, NM(190), SITE(120414)), Value(0.9)}; invoke(t190354, NM(210), SITE(120415), t190355, uint32_t(3)); }); });
(void)({ const Value t190356[] = {K2_80759, P15_80763, Value((-11.0)), Value(14.0)}; call(G.wake3_2725, undefined, t190356, uint32_t(4)); });
(void)({ const Value t190357[] = {K2_80759, P15_80763, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1042, undefined, t190357, uint32_t(5)); });
(void)({ const double t190358 = 1.0; set(get(K2_80759, NM(186), SITE(120416)), NM(30), Value(t190358), SITE(120417)); t190358; });
return undefined;
}
// function 95034
Value w13279(const Call& c) { (void)c;   const Value K2_81101 = c.fn->held_()[0]; const Value i_81102 = c.fn->held_()[1];  Value X_81109 = c[0]; 
return ({ const Value t191364 = get(K2_81101, NM(104), SITE(121002)); ({ const Value t191365[] = {X_81109, Value((num(get(i_81102, NM(522), SITE(121003))) - 1.0))}; invoke(t191364, NM(81), SITE(121004), t191365, uint32_t(2)); }); });
}
// flock 95313
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81318 = c[0]; Value q2_81319 = c[1]; Value k_81320 = c[2]; Value n3_81321 = c[3]; Value wide4_81322 = c[4]; Value t191868 = c[5]; if (t191868.undef()) t191868 = Value(object()); Value o_81323 = t191868; 
{ Box* e_81324 = box(Value(0.0));
for (bool t191869 = false;; t191869 = true) { if (t191869) { e_81324 = box(e_81324->v); (e_81324->v = Value((num(e_81324->v) + 1.0)));
 } if (!less(e_81324->v, n3_81321, 0)) break;
{
double t_81326 = ({ double t191871 = ({ Value t191870 = get(K2_81318, NM(507), SITE(121349)); (num(t191870) * (0.1 + (0.06 * num(f13320(1.0, q2_81319, e_81324))))); }); (t191871 + (num(f13320(2.0, q2_81319, e_81324)) * 9.0)); });
(void)({ const Value t191872 = K2_81318; ({ const Value t191873[] = {(truthy(({ const Value t191874 = get(o_81323, NM(177), SITE(121351)); !truthy(t191874) ? t191874 : e_81324->v; })) ? get(o_81323, NM(177), SITE(121350)) : k_81320), ({ Value t191876 = get(q2_81319, NM(103), SITE(121352)); add(t191876, Value(((((num(({ Value t191875 = add(e_81324->v, Value(0.5)); add(t191875, Value((0.6 * (num(f13320(3.0, q2_81319, e_81324)) - 0.5)))); })) / num(n3_81321)) - 0.5) * 2.0) * num(wide4_81322)))); }), get(q2_81319, NM(522), SITE(121353)), made(SHAPE(1962), {Value((less(f13320(4.0, q2_81319, e_81324), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_81323, NM(757), SITE(121354))) ? Value(0.0) : ({ const Value t191877[] = {Value(std::sin(t_81326)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191877, uint32_t(3)); })), ({ double t191879 = ({ Value t191878 = get(K2_81318, NM(507), SITE(121355)); (num(t191878) * num(add(Value(1.0), f13320(5.0, q2_81319, e_81324)))); }); add(Value(t191879), e_81324->v); }), ({ Value t191883 = ({ const Value t191880 = get(o_81323, NM(1047), SITE(121356)); truthy(t191880) ? t191880 : listed({TX(517)}); }); element(t191883, double(i32(({ Value t191882 = f13320(6.0, q2_81319, e_81324); (num(t191882) * num(lengthOf(({ const Value t191881 = get(o_81323, NM(1047), SITE(121357)); truthy(t191881) ? t191881 : listed({Value(1.0)}); }), SITE(121358)))); })) | i32(0.0))); }), get(o_81323, NM(1002), SITE(121359)), Value(({ Value t191885 = ({ const Value t191884 = get(o_81323, NM(152), SITE(121360)); truthy(t191884) ? t191884 : Value(1.0); }); (num(t191885) * (0.88 + (0.2 * num(f13320(7.0, q2_81319, e_81324))))); })), TX(12877), get(o_81323, NM(1071), SITE(121361))})}; invoke(t191872, NM(1161), SITE(121362), t191873, uint32_t(4)); }); });
}
} }
return undefined;
}
// flyfisher 95968
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81718 = c[0]; Value q2_81719 = c[1]; Value T6_81720 = c[2]; 
Value P15_81721 = f419(K2_81718, T6_81720, undefined); double u_81722 = std::sin((num(get(K2_81718, NM(507), SITE(121989))) * 1.6)); Value l_81723 = Value(array());
(void)({ const Value t192867[] = {K2_81718, P15_81721, Value((-7.0)), Value(7.0), get(q2_81719, NM(532), SITE(121990))}; call(G.creek_3031, undefined, t192867, uint32_t(5)); });
(void)({ const Value t192868[] = {K2_81718, q2_81719, Value(0.0), made(SHAPE(1973), {TX(1080), Value(1.0), Value(2.0), TX(758), TX(12923)})}; call(G.one7_3028, undefined, t192868, uint32_t(4)); });
(void)({ const Value t192869 = P15_81721; ({ const Value t192870[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81722))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192869, NM(210), SITE(121991), t192870, uint32_t(3)); }); });
{ double e_81724 = 0.0;
for (; (e_81724 <= 10.0); (e_81724 = (e_81724 + 1.0))) {
(void)({ const Value t192872 = l_81723; ({ const Value t192873[] = {listed({Value(((1.0 + (0.5 * u_81722)) + ((e_81724 * 0.55) * ((u_81722 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192874 = (3.4 + ((0.7 * std::sin((e_81724 * 0.5))) * u_81722)); (t192874 - (e_81724 * 0.02)); }))})}; invoke(t192872, NM(2), SITE(121992), t192873, uint32_t(1)); }); });
} }
(void)({ const Value t192875 = P15_81721; ({ const Value t192876[] = {listed({l_81723}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192875, NM(210), SITE(121993), t192876, uint32_t(3)); }); });
return undefined;
}
// function 96022
Value w13398(const Call& c) { (void)c;     Value a2_81757 = c[0]; 
return listed({listed({a2_81757, Value(0.0)}), listed({a2_81757, Value(0.96)})});
}
// drillrig 96171
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81844 = c[0]; Value q2_81845 = c[1]; Value T6_81846 = c[2]; 
Value P15_81847 = f419(K2_81844, T6_81846, undefined);
(void)({ const Value t193140 = T6_81846; ({ const Value t193141[] = {get(T6_81846, NM(7), SITE(122138)), get(T6_81846, NM(8), SITE(122139)), Value(4.0)}; invoke(t193140, NM(239), SITE(122140), t193141, uint32_t(3)); }); });
(void)({ const Value t193142 = P15_81847; ({ const Value t193143[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193142, NM(488), SITE(122141), t193143, uint32_t(5)); }); });
(void)({ const Value t193144 = P15_81847; ({ const Value t193145[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193144, NM(488), SITE(122142), t193145, uint32_t(5)); }); });
(void)({ const Value t193146 = P15_81847; ({ const Value t193147[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t193146, NM(488), SITE(122143), t193147, uint32_t(5)); }); });
(void)({ const Value t193148 = P15_81847; ({ const Value t193149[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t193148, NM(487), SITE(122144), t193149, uint32_t(2)); }); });
(void)({ const Value t193150 = P15_81847; ({ const Value t193151[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t193150, NM(497), SITE(122145), t193151, uint32_t(5)); }); });
(void)({ const Value t193152 = P15_81847; ({ const Value t193153[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t193152, NM(210), SITE(122146), t193153, uint32_t(3)); }); });
(void)({ const Value t193154 = P15_81847; ({ const Value t193155[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t193154, NM(133), SITE(122147), t193155, uint32_t(4)); }); });
if (truthy(({ const Value t193157 = ({ const Value t193156[] = {K2_81844}; call(G.day7_3027, undefined, t193156, uint32_t(1)); }); !truthy(t193157) ? t193157 : Value(less(get(get(K2_81844, NM(504), SITE(122148)), NM(729), SITE(122149)), Value(0.3), 0)); }))) {
{ double e_81848 = 0.0;
for (; (e_81848 < 5.0); (e_81848 = (e_81848 + 1.0))) {
{
Value u_81849 = ({ Value t193159 = get(K2_81844, NM(507), SITE(122150)); f379(t193159, 0.3, e_81848, Value(5.0), undefined); });
(void)({ Value t193169 = get(K2_81844, NM(186), SITE(122151)); Value t193170 = ({ const Value t193160 = P15_81847; ({ const Value t193161[] = {Value(((-2.9) - (num(u_81849) * 3.0)))}; invoke(t193160, NM(481), SITE(122152), t193161, uint32_t(1)); }); }); Value t193171 = ({ const Value t193162 = P15_81847; ({ const Value t193163[] = {Value((0.4 + (num(u_81849) * 1.6)))}; invoke(t193162, NM(485), SITE(122153), t193163, uint32_t(1)); }); }); double t193172 = ({ double t193164 = (0.5 + (1.4 * num(u_81849))); (t193164 * num(get(P15_81847, NM(302), SITE(122154)))); }); Value t193173 = ({ const Value t193165 = K2_81844; ({ const Value t193166[] = {get(get(K2_81844, NM(207), SITE(122155)), NM(506), SITE(122156)), ({ const Value t193167 = get(K2_81844, NM(207), SITE(122157)); ({ const Value t193168[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t193167, NM(193), SITE(122158), t193168, uint32_t(1)); }); }), Value(0.6)}; invoke(t193165, NM(480), SITE(122159), t193166, uint32_t(3)); }); }); double t193174 = (0.3 * (1.0 - num(u_81849))); f417(t193169, t193170, t193171, t193172, t193173, Value(t193174), Value(e_81848)); });
}
} }
}
if (truthy(({ const Value t193175[] = {K2_81844}; call(G.out5_3025, undefined, t193175, uint32_t(1)); }))) {
(void)({ const Value t193176[] = {K2_81844, q2_81845, Value((-5.4)), made(SHAPE(1907), {Value(1.0), Value(4.0), TX(12951), TX(1080)})}; call(G.one7_3028, undefined, t193176, uint32_t(4)); });
}
return undefined;
}
// digteam 96236
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81883 = c[0]; Value q2_81884 = c[1]; Value T6_81885 = c[2]; 
Value P15_81886 = f419(K2_81883, T6_81885, undefined);
(void)({ const Value t193256 = P15_81886; ({ const Value t193257[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t193256, NM(487), SITE(122214), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = P15_81886; ({ const Value t193259[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81885, NM(302), SITE(122215))))))}; invoke(t193258, NM(210), SITE(122216), t193259, uint32_t(3)); }); });
(void)({ const Value t193260 = P15_81886; ({ const Value t193261[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t193260, NM(490), SITE(122217), t193261, uint32_t(5)); }); });
(void)({ const Value t193262[] = {P15_81886, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3035, undefined, t193262, uint32_t(5)); });
(void)({ const Value t193263[] = {K2_81883, q2_81884, Value((-2.4)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193263, uint32_t(4)); });
(void)({ const Value t193264[] = {K2_81883, q2_81884, Value(2.8), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t193264, uint32_t(5)); });
(void)({ const Value t193265[] = {K2_81883, q2_81884, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t193265, uint32_t(5)); });
return undefined;
}
// lightball 96599
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82152 = c[0]; Value i_82153 = c[1]; Value T6_82154 = c[2]; 
Value P15_82155 = ({ const Value t193879[] = {K2_82152, T6_82154}; call(G.kit4_3044, undefined, t193879, uint32_t(2)); }); Value c2_82156 = get(K2_82152, NM(186), SITE(122617)); double R6_82157 = 78.0; double h4_82158 = 34.0; Value d_82159 = get(get(K2_82152, NM(207), SITE(122618)), NM(65), SITE(122619)); Value L5_82160 = get(K2_82152, NM(207), SITE(122620)); Value x_82161 = ({ const Value t193880 = P15_82155; ({ const Value t193881[] = {Value(0.0)}; invoke(t193880, NM(481), SITE(122621), t193881, uint32_t(1)); }); }); Value y_82162 = ({ const Value t193882 = P15_82155; ({ const Value t193883[] = {Value(h4_82158)}; invoke(t193882, NM(485), SITE(122622), t193883, uint32_t(1)); }); }); double r4_82163 = (R6_82157 * num(get(P15_82155, NM(302), SITE(122623)))); double lum2_82164 = (0.5 + (0.5 * num(d_82159))); double u_82165 = ({ double t193884 = (num(get(K2_82152, NM(507), SITE(122624))) / 14.0); (t193884 + Jmod(num(get(i_82153, NM(516), SITE(122625))), 5.0)); }); double e0_82166 = std::floor(u_82165); Value f3_82167 = ({ const Value t193885[] = {Value((u_82165 - e0_82166)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193885, uint32_t(3)); });
(void)({ const Value t193886 = P15_82155; ({ const Value t193887[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193886, NM(488), SITE(122626), t193887, uint32_t(5)); }); });
(void)({ const Value t193888 = P15_82155; ({ const Value t193889[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_82153, NM(516), SITE(122627)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t193888, NM(495), SITE(122628), t193889, uint32_t(10)); }); });
if (less(d_82159, Value(0.02), 1)) {
(void)({ const Value t193890[] = {K2_82152, x_82161, Value((num(y_82162) - (r4_82163 * 0.1))), Value((r4_82163 * 1.9)), ({ const Value t193891[] = {K2_82152, Value(Jmod(num(get(i_82153, NM(516), SITE(122629))), 7.0)), Value(14.0)}; call(G.hue2_2936, undefined, t193891, uint32_t(3)); }), Value((0.3 * num(d_82159)))}; call(G.glow2_2850, undefined, t193890, uint32_t(6)); });
}
(void)({ const Value t193892 = c2_82156; invoke(t193892, NM(35), SITE(122630), nullptr, uint32_t(0)); });
(void)({ const Value t193893 = c2_82156; invoke(t193893, NM(119), SITE(122631), nullptr, uint32_t(0)); });
(void)({ const Value t193894 = c2_82156; ({ const Value t193895[] = {Value(((num(x_82161) - r4_82163) - 2.0)), Value(((num(y_82162) - r4_82163) - 2.0)), Value(((2.0 * r4_82163) + 4.0)), Value(((r4_82163 + 2.0) + (32.0 * num(get(P15_82155, NM(302), SITE(122632))))))}; invoke(t193894, NM(120), SITE(122633), t193895, uint32_t(4)); }); });
(void)({ const Value t193896 = c2_82156; invoke(t193896, NM(121), SITE(122634), nullptr, uint32_t(0)); });
(void)({ const Value t193897 = c2_82156; invoke(t193897, NM(119), SITE(122635), nullptr, uint32_t(0)); });
(void)({ const Value t193898 = c2_82156; ({ const Value t193899[] = {x_82161, y_82162, Value(r4_82163), Value(0.0), Value(G.TAU7_1029)}; invoke(t193898, NM(275), SITE(122636), t193899, uint32_t(5)); }); });
(void)({ const Value t193908 = ({ const Value t193900 = K2_82152; ({ const Value t193901[] = {({ const Value t193902 = K2_82152; ({ const Value t193903[] = {({ const Value t193904 = K2_82152; ({ const Value t193905[] = {get(i_82153, NM(522), SITE(122637)), ({ const Value t193906 = L5_82160; ({ const Value t193907[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193906, NM(193), SITE(122638), t193907, uint32_t(1)); }); })}; invoke(t193904, NM(372), SITE(122639), t193905, uint32_t(2)); }); }), get(L5_82160, NM(506), SITE(122640)), Value(0.1)}; invoke(t193902, NM(480), SITE(122641), t193903, uint32_t(3)); }); })}; invoke(t193900, NM(479), SITE(122642), t193901, uint32_t(1)); }); }); set(c2_82156, NM(27), t193908, SITE(122643)); t193908; });
(void)({ const Value t193909 = c2_82156; invoke(t193909, NM(204), SITE(122644), nullptr, uint32_t(0)); });
(void)({ const Value t193910 = c2_82156; invoke(t193910, NM(121), SITE(122645), nullptr, uint32_t(0)); });
(void)({ const Value t193911 = TX(225); set(c2_82156, NM(303), t193911, SITE(122646)); t193911; });
for (Walk t193912((less(f3_82167, Value(0.0), 1) ? listed({listed({Value(e0_82166), Value(1.0)}), listed({Value((e0_82166 + 1.0)), f3_82167})}) : listed({listed({Value(e0_82166), Value(1.0)})}))); t193912.next();) { const Value t193913 = listOf(t193912.now()); Value k_82207 = element(t193913, 0.0); Value al_82208 = element(t193913, 1.0);
{
(void)({ const double t193914 = (num(al_82208) * lum2_82164); set(c2_82156, NM(30), Value(t193914), SITE(122647)); t193914; });
(void)f13470(Jmod((Jmod(num(k_82207), 6.0) + 6.0), 6.0), K2_82152, c2_82156, x_82161, r4_82163, y_82162, i_82153, L5_82160, d_82159);
}
}
(void)({ const double t193915 = 1.0; set(c2_82156, NM(30), Value(t193915), SITE(122648)); t193915; });
Value g_82169 = ({ const Value t193916 = c2_82156; ({ const Value t193917[] = {Value((num(x_82161) - (r4_82163 * 0.3))), Value((num(y_82162) - (r4_82163 * 0.35))), Value((r4_82163 * 0.2)), x_82161, y_82162, Value(r4_82163)}; invoke(t193916, NM(44), SITE(122649), t193917, uint32_t(6)); }); });
(void)({ const Value t193918 = g_82169; ({ const Value t193919[] = {Value(0.0), ({ const Value t193920 = K2_82152; ({ const Value t193921[] = {G.WHITE3_1030, Value((0.1 * num(get(L5_82160, NM(502), SITE(122650)))))}; invoke(t193920, NM(479), SITE(122651), t193921, uint32_t(2)); }); })}; invoke(t193918, NM(45), SITE(122652), t193919, uint32_t(2)); }); });
(void)({ const Value t193922 = g_82169; ({ const Value t193923[] = {Value(0.7), ({ const Value t193924 = K2_82152; ({ const Value t193925[] = {G.BLACK3_1032, Value(0.0)}; invoke(t193924, NM(479), SITE(122653), t193925, uint32_t(2)); }); })}; invoke(t193922, NM(45), SITE(122654), t193923, uint32_t(2)); }); });
(void)({ const Value t193926 = g_82169; ({ const Value t193927[] = {Value(1.0), ({ const Value t193928 = K2_82152; ({ const Value t193929[] = {G.BLACK3_1032, Value(0.42)}; invoke(t193928, NM(479), SITE(122655), t193929, uint32_t(2)); }); })}; invoke(t193926, NM(45), SITE(122656), t193927, uint32_t(2)); }); });
(void)({ const Value t193930 = g_82169; set(c2_82156, NM(27), t193930, SITE(122657)); t193930; });
(void)({ const Value t193931 = c2_82156; ({ const Value t193932[] = {Value((num(x_82161) - r4_82163)), Value((num(y_82162) - r4_82163)), Value((2.0 * r4_82163)), Value((2.0 * r4_82163))}; invoke(t193931, NM(46), SITE(122658), t193932, uint32_t(4)); }); });
if ((r4_82163 > 60.0)) {
{
(void)({ const Value t193935 = ({ const Value t193933 = K2_82152; ({ const Value t193934[] = {G.BLACK3_1032, Value(0.16)}; invoke(t193933, NM(479), SITE(122659), t193934, uint32_t(2)); }); }); set(c2_82156, NM(289), t193935, SITE(122660)); t193935; });
(void)({ const double t193936 = 0.7; set(c2_82156, NM(290), Value(t193936), SITE(122661)); t193936; });
(void)({ const Value t193937 = c2_82156; invoke(t193937, NM(119), SITE(122662), nullptr, uint32_t(0)); });
{ double e_82209 = 1.0;
for (; (e_82209 < 6.0); (e_82209 = (e_82209 + 1.0))) {
{
(void)({ const Value t193939 = c2_82156; ({ const Value t193940[] = {add(x_82161, Value((r4_82163 * std::cos((e_82209 * 0.52))))), y_82162}; invoke(t193939, NM(326), SITE(122663), t193940, uint32_t(2)); }); });
(void)({ const Value t193941 = c2_82156; ({ const Value t193942[] = {x_82161, y_82162, Value(std::fabs((r4_82163 * std::cos((e_82209 * 0.52))))), Value(r4_82163), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193941, NM(324), SITE(122664), t193942, uint32_t(7)); }); });
}
} }
{ double e_82210 = (-4.0);
for (; (e_82210 < 5.0); (e_82210 = (e_82210 + 1.0))) {
{
double q2_82211 = (std::sqrt((1.0 - Jpow((e_82210 / 5.0), 2.0))) * r4_82163);
(void)({ const Value t193944 = c2_82156; ({ const Value t193945[] = {Value((num(x_82161) - q2_82211)), Value((num(y_82162) - ((e_82210 / 5.0) * r4_82163)))}; invoke(t193944, NM(326), SITE(122665), t193945, uint32_t(2)); }); });
(void)({ const Value t193946 = c2_82156; ({ const Value t193947[] = {add(x_82161, Value(q2_82211)), Value((num(y_82162) - ((e_82210 / 5.0) * r4_82163)))}; invoke(t193946, NM(276), SITE(122666), t193947, uint32_t(2)); }); });
}
} }
(void)({ const Value t193948 = c2_82156; invoke(t193948, NM(291), SITE(122667), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193949 = c2_82156; invoke(t193949, NM(40), SITE(122668), nullptr, uint32_t(0)); });
(void)({ const Value t193950 = c2_82156; invoke(t193950, NM(119), SITE(122669), nullptr, uint32_t(0)); });
(void)({ const Value t193951 = c2_82156; ({ const Value t193952[] = {x_82161, y_82162, Value(r4_82163), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193951, NM(275), SITE(122670), t193952, uint32_t(5)); }); });
(void)({ const Value t193957 = ({ const Value t193953 = K2_82152; ({ const Value t193954[] = {({ const Value t193955 = K2_82152; ({ const Value t193956[] = {get(L5_82160, NM(104), SITE(122671)), get(L5_82160, NM(506), SITE(122672)), Value(0.4)}; invoke(t193955, NM(480), SITE(122673), t193956, uint32_t(3)); }); }), Value(0.7)}; invoke(t193953, NM(479), SITE(122674), t193954, uint32_t(2)); }); }); set(c2_82156, NM(289), t193957, SITE(122675)); t193957; });
(void)({ const double t193958 = 1.0; set(c2_82156, NM(290), Value(t193958), SITE(122676)); t193958; });
(void)({ const Value t193959 = c2_82156; invoke(t193959, NM(291), SITE(122677), nullptr, uint32_t(0)); });
for (Walk t193960(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193960.next();) { Value a2_82212 = t193960.now();
(void)({ const Value t193961[] = {P15_82155, a2_82212, Value(0.0), Value((11.0 + double(i32(num(a2_82212)) & i32(3.0)))), Value(double(i32(num(a2_82212)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193961, uint32_t(5)); });
}
return undefined;
}
// sh4 96600
Value f13471(Value q2_82205, double al_82206, Value K2_82152, Value i_82153, Value L5_82160, Value d_82159) { if (missing(al_82206)) al_82206 = 1.0; 
return ({ const Value t194074 = K2_82152; ({ const Value t194075[] = {({ const Value t194076 = K2_82152; ({ const Value t194077[] = {({ const Value t194078 = K2_82152; ({ const Value t194079[] = {({ const Value t194080 = K2_82152; ({ const Value t194081[] = {get(i_82153, NM(522), SITE(122730)), ({ const Value t194082 = L5_82160; ({ const Value t194083[] = {q2_82205}; invoke(t194082, NM(193), SITE(122731), t194083, uint32_t(1)); }); })}; invoke(t194080, NM(372), SITE(122732), t194081, uint32_t(2)); }); }), get(L5_82160, NM(104), SITE(122733)), Value(0.1)}; invoke(t194078, NM(480), SITE(122734), t194079, uint32_t(3)); }); }), q2_82205, Value((0.35 + (0.65 * num(d_82159))))}; invoke(t194076, NM(480), SITE(122735), t194077, uint32_t(3)); }); }), Value(al_82206)}; invoke(t194074, NM(479), SITE(122736), t194075, uint32_t(2)); }); });
}
// function 96752
Value w13479(const Call& c) { (void)c;     Value u_82233 = c[0]; 
return listed({Value((-num(f13475((58.0 + (num(u_82233) * 92.0)))))), Value((58.0 + (num(u_82233) * 92.0)))});
}
// h4 97842
Value f13546(double n4_82603, Value s2_82588) { Globals& G = *now_; 
return ({ const Value t195049[] = {s2_82588, Value(n4_82603)}; call(G.hash_268, undefined, t195049, uint32_t(2)); });
}
// spot 98069
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82832 = c[0]; Value X_82833 = c[1]; Value z_82834 = c[2]; Value t195291 = c[3]; if (t195291.undef()) t195291 = get(K2_82832, NM(190), SITE(123342)); Value ink2_82835 = t195291; Value t195292 = c[4]; if (t195292.undef()) t195292 = Value(1.0); Value dir_82836 = t195292; Value y_82837 = c[5]; 
return ({ const Value t195293[] = {K2_82832, ({ const Value t195294 = K2_82832; ({ const Value t195295[] = {X_82833, z_82834}; invoke(t195294, NM(523), SITE(123343), t195295, uint32_t(2)); }); }), ({ const Value t195297 = y_82837; !t195297.none() ? t195297 : ({ const Value t195296[] = {K2_82832, X_82833, z_82834}; call(G.floor5_3114, undefined, t195296, uint32_t(3)); }); }), Value(({ Value t195298 = get(K2_82832, NM(116), SITE(123344)); (num(t195298) / num(add(z_82834, get(K2_82832, NM(517), SITE(123345))))); })), ink2_82835, dir_82836}; call(G.pen4_2849, undefined, t195293, uint32_t(6)); });
}
// sheepflock 98537
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83124 = c[0]; Value q2_83125 = c[1]; Value T6_83126 = c[2]; 
(void)({ const Value t195754 = K2_83124; ({ const Value t195755[] = {q2_83125, TX(1688), made(SHAPE(1539), {({ const Value t195756[] = {T6_83126, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3122, undefined, t195756, uint32_t(4)); }), Value(24.0)})}; invoke(t195754, NM(1579), SITE(123618), t195755, uint32_t(3)); }); });
return undefined;
}
// nguni 98630
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83200 = c[0]; Value q2_83201 = c[1]; Value T6_83202 = c[2]; 
(void)({ Value t196015 = ({ const Value t196014[] = {T6_83202, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3122, undefined, t196014, uint32_t(4)); }); f3002(K2_83200, q2_83201, T6_83202, TX(1614), t196015, 22.0, made(SHAPE(2020), {Value(function(w13686, "each", 2, {}, 2))})); });
if (less(({ const Value t196016 = T6_83202; ({ const Value t196017[] = {Value(5.0)}; invoke(t196016, NM(61), SITE(123775), t196017, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196018[] = {K2_83200, ({ const Value t196019[] = {K2_83200, get(q2_83201, NM(532), SITE(123776)), Value((-0.6))}; call(G.day10_3104, undefined, t196019, uint32_t(3)); }), Value(function(w13687, "", 0, {K2_83200, q2_83201}, 2))}; call(G.show_3106, undefined, t196018, uint32_t(3)); });
}
return undefined;
}
// each 98631
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value j_83203 = c[0]; Value r4_83204 = c[1]; 
return made(SHAPE(2048), {Value((less(({ const Value t196021[] = {Value(12.0)}; call(r4_83204, undefined, t196021, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t196020[] = {Value(13.0)}; call(r4_83204, undefined, t196020, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t196024 = G.COATS4_3137; element(t196024, double(i32(({ Value t196023 = ({ const Value t196022[] = {Value(14.0)}; call(r4_83204, undefined, t196022, uint32_t(1)); }); (num(t196023) * num(lengthOf(G.COATS4_3137, SITE(123777)))); })) | i32(0.0))); })});
}
// tailor 98758
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83292 = c[0]; Value q2_83293 = c[1]; Value T6_83294 = c[2]; 
Value P15_83295 = ({ const Value t196348[] = {K2_83292, q2_83293, T6_83294}; call(G.straight3_3121, undefined, t196348, uint32_t(3)); });
(void)({ const Value t196349[] = {K2_83292, P15_83295, Value(0.0), Value(3.4), Value(2.2), ({ const Value t196350 = T6_83294; ({ const Value t196351[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t196350, NM(204), SITE(123987), t196351, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196349, uint32_t(6)); });
(void)({ const Value t196352 = P15_83295; ({ const Value t196353[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_83294, NM(190), SITE(123988)), Value(0.9)}; invoke(t196352, NM(210), SITE(123989), t196353, uint32_t(3)); }); });
{ Box* e_83296 = box(Value(0.0));
for (bool t196354 = false;; t196354 = true) { if (t196354) { e_83296 = box(e_83296->v); (e_83296->v = Value((num(e_83296->v) + 1.0)));
 } if (!less(e_83296->v, Value(4.0), 0)) break;
{
double a2_83297 = ((-1.5) + (num(e_83296->v) * 0.8)); Value col_83298 = ({ const Value t196355 = T6_83294; ({ const Value t196356[] = {({ const Value t196357 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t196358[] = {Value(function(w13703, "", 1, {q2_83293, Value(reinterpret_cast<uint64_t>(e_83296), 0)}, 2))}; invoke(t196357, NM(16), SITE(123990), t196358, uint32_t(1)); }); })}; invoke(t196355, NM(204), SITE(123991), t196356, uint32_t(1)); }); });
(void)({ const Value t196359 = P15_83295; ({ const Value t196360[] = {listed({listed({Value(a2_83297), Value(1.84)}), listed({Value((a2_83297 - 0.12)), Value(1.6)}), listed({Value((a2_83297 + 0.02)), Value(1.55)}), listed({Value((a2_83297 - 0.08)), Value(0.95)}), listed({Value((a2_83297 + 0.5)), Value(0.95)}), listed({Value((a2_83297 + 0.4)), Value(1.55)}), listed({Value((a2_83297 + 0.54)), Value(1.6)}), listed({Value((a2_83297 + 0.42)), Value(1.84)})}), col_83298}; invoke(t196359, NM(487), SITE(123992), t196360, uint32_t(2)); }); });
}
} }
(void)({ const Value t196361[] = {K2_83292, P15_83295, T6_83294, Value(0.5), Value(1.2), ({ const Value t196362 = T6_83294; ({ const Value t196363[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t196362, NM(204), SITE(123993), t196363, uint32_t(1)); }); })}; call(G.table6_3130, undefined, t196361, uint32_t(6)); });
(void)({ const Value t196364 = P15_83295; ({ const Value t196365[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t196366 = T6_83294; ({ const Value t196367[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t196366, NM(204), SITE(123994), t196367, uint32_t(1)); }); })}; invoke(t196364, NM(487), SITE(123995), t196365, uint32_t(2)); }); });
(void)({ const Value t196368 = P15_83295; ({ const Value t196369[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t196370 = T6_83294; ({ const Value t196371[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t196370, NM(204), SITE(123996), t196371, uint32_t(1)); }); }), Value(true)}; invoke(t196368, NM(349), SITE(123997), t196369, uint32_t(5)); }); });
(void)({ const Value t196372 = K2_83292; ({ const Value t196373[] = {Value((num(get(q2_83293, NM(103), SITE(123998))) - 0.5)), get(q2_83293, NM(522), SITE(123999)), ({ Obj* t196374 = object(3); copyInto(t196374, ({ const Value t196375 = K2_83292; ({ const Value t196376[] = {get(q2_83293, NM(532), SITE(124000))}; invoke(t196375, NM(578), SITE(124001), t196376, uint32_t(1)); }); })); t196374->put(NM(361), TX(1324)); t196374->put(NM(818), TX(1501)); Value{t196374}; })}; invoke(t196372, NM(579), SITE(124002), t196373, uint32_t(3)); }); });
return undefined;
}
// dome3 99554
Value f13788(double x_83797, double y_83798, double r4_83799, Value P15_83790, Value g_83792) { 
Value l_83800 = Value(array());
{ double e_83801 = 0.0;
for (; (e_83801 <= 12.0); (e_83801 = (e_83801 + 1.0))) {
{
double a2_83802 = (M_PI * (1.0 - (e_83801 / 12.0)));
(void)({ const Value t197981 = l_83800; ({ const Value t197982[] = {listed({Value((x_83797 + ((std::cos(a2_83802) * r4_83799) * (1.0 + ((0.12 * std::sin((a2_83802 * 2.0))) * Jsign(std::cos(a2_83802))))))), Value(((y_83798 + ((std::sin(a2_83802) * r4_83799) * 1.1)) + ((e_83801 == 6.0) ? (r4_83799 * 0.3) : 0.0)))})}; invoke(t197981, NM(2), SITE(125122), t197982, uint32_t(1)); }); });
}
} }
(void)({ const Value t197983 = P15_83790; ({ const Value t197984[] = {l_83800, g_83792}; invoke(t197983, NM(487), SITE(125123), t197984, uint32_t(2)); }); });
return undefined;
}
// tuft3 100384
Value w13853(const Call& c) { (void)c;     Value S44_84084 = c[0]; Value x_84085 = c[1]; Value y_84086 = c[2]; 
return ({ const Value t198782 = get(S44_84084, NM(892), SITE(125616)); ({ const Value t198783[] = {listed({listed({Value((num(x_84085) - 0.16)), y_84086}), listed({Value((num(x_84085) - 0.3)), add(y_84086, Value(0.3))}), listed({Value((num(x_84085) - 0.08)), add(y_84086, Value(0.22))}), listed({x_84085, add(y_84086, Value(0.42))}), listed({add(x_84085, Value(0.1)), add(y_84086, Value(0.22))}), listed({add(x_84085, Value(0.3)), add(y_84086, Value(0.3))}), listed({add(x_84085, Value(0.16)), y_84086})}), ({ const Value t198784 = S44_84084; ({ const Value t198785[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t198784, NM(484), SITE(125617), t198785, uint32_t(1)); }); }), Value(false)}; invoke(t198782, NM(487), SITE(125618), t198783, uint32_t(3)); }); });
}
// put7 101124
Value f13957(double n3_84524, double w_84525, double y_84526, double rx_84527, double ry_84528, double k_84529, Value low9_84510, Value m3_84514, Value s2_84508, Value wide4_84511, double form2_84509, double lean6_84512) { Globals& G = *now_; 
{ double i_84530 = 0.0;
for (; (i_84530 < n3_84524); (i_84530 = (i_84530 + 1.0))) {
{
double u_84531 = ((n3_84524 > 1.0) ? ((((i_84530 + 0.5) / n3_84524) * 2.0) - 1.0) : 0.0); Value v_84532 = ({ const Value t199845[] = {low9_84510, Value(1.0), Value(y_84526)}; call(G.mix3_265, undefined, t199845, uint32_t(3)); });
(void)({ const Value t199846 = m3_84514; ({ const Value t199847[] = {({ const Value t199848[] = {Value((({ double t199849 = (num(s2_84508) * 11.0); (t199849 + i_84530); }) + k_84529)), Value(({ double t199852 = ({ double t199850 = f13956(v_84532, form2_84509, lean6_84512); (t199850 + ((u_84531 * w_84525) * num(wide4_84511))); }); (t199852 + (0.05 * (num(({ const Value t199851[] = {s2_84508, Value(i_84530), Value(k_84529)}; call(G.hash_268, undefined, t199851, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84532, Value((0.09 * (num(({ const Value t199853[] = {s2_84508, Value(i_84530), Value((k_84529 + 1.0))}; call(G.hash_268, undefined, t199853, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84531) * u_84531))), Value((rx_84527 * (0.8 + (0.4 * num(({ const Value t199854[] = {s2_84508, Value(i_84530), Value((k_84529 + 2.0))}; call(G.hash_268, undefined, t199854, uint32_t(3)); })))))), Value((ry_84528 * (0.85 + (0.3 * num(({ const Value t199855[] = {s2_84508, Value(i_84530), Value((k_84529 + 3.0))}; call(G.hash_268, undefined, t199855, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3211, undefined, t199848, uint32_t(7)); })}; invoke(t199846, NM(2), SITE(126190), t199847, uint32_t(1)); }); });
}
} }
return undefined;
}
// boat 101998
Value w14008(const Call& c) { (void)c;     Value K2_84708 = c[0]; Value P15_84709 = c[1]; Value a2_84710 = c[2]; Value len3_84711 = c[3]; Value q2_84712 = c[4]; Value t200179 = c[5]; if (t200179.undef()) t200179 = Value(object()); Value o_84713 = t200179; 
Value h4_84714 = ({ const Value t200180 = get(o_84713, NM(227), SITE(126348)); truthy(t200180) ? t200180 : Value(0.5); });
(void)({ const Value t200181 = P15_84709; ({ const Value t200182[] = {listed({listed({Value((num(a2_84710) - (num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.5))}), listed({Value((num(a2_84710) - (num(len3_84711) * 0.38))), Value((-0.05)), a2_84710, Value((-0.1))}), listed({add(a2_84710, Value((num(len3_84711) * 0.38))), Value((-0.05)), add(a2_84710, Value((num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.7))}), listed({add(a2_84710, Value((num(len3_84711) * 0.36))), Value((num(h4_84714) * 0.75)), a2_84710, Value((num(h4_84714) * 0.7))}), listed({Value((num(a2_84710) - (num(len3_84711) * 0.36))), Value((num(h4_84714) * 0.7)), Value((num(a2_84710) - (num(len3_84711) / 2.0))), Value((num(h4_84714) * 1.5))})}), q2_84712}; invoke(t200181, NM(722), SITE(126349), t200182, uint32_t(2)); }); });
return undefined;
}
// sail2 102462
Value f14040(double a2_85074, double h4_85075, double w_85076, Value P15_85072, Value T6_85061, double m3_85071, Value css12_85064) { Globals& G = *now_; 
(void)({ const Value t201300 = P15_85072; ({ const Value t201301[] = {listed({listed({Value((a2_85074 - (w_85076 * 0.5))), Value(4.0)}), listed({Value((a2_85074 - (w_85076 * 0.62))), Value((h4_85075 * 0.6)), Value((a2_85074 - (w_85076 * 0.3))), Value(h4_85075)}), listed({Value((a2_85074 + (w_85076 * 0.2))), Value((h4_85075 + 1.6))}), listed({Value((a2_85074 + (w_85076 * 0.72))), Value((h4_85075 * 0.55)), Value((a2_85074 + (w_85076 * 0.52))), Value(4.2)})}), ({ const Value t201302 = T6_85061; ({ const Value t201303[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t201302, NM(484), SITE(127069), t201303, uint32_t(1)); }); })}; invoke(t201300, NM(722), SITE(127070), t201301, uint32_t(2)); }); });
if ((m3_85071 > 0.8)) {
(void)({ const Value t201304 = P15_85072; ({ const Value t201305[] = {({ const Value t201306 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t201307[] = {Value(function(w14041, "", 1, {Value(a2_85074), Value(w_85076), Value(h4_85075)}, 2))}; invoke(t201306, NM(16), SITE(127071), t201307, uint32_t(1)); }); }), ({ const Value t201308[] = {G.BLACK12_3190, Value(0.3)}; call(css12_85064, undefined, t201308, uint32_t(2)); }), Value(0.7)}; invoke(t201304, NM(210), SITE(127072), t201305, uint32_t(3)); }); });
}
return undefined;
}
// function 104388
Value w14146(const Call& c) { (void)c;   const Value r4_85883 = c.fn->held_()[0]; const double W9_85886 = num(c.fn->held_()[1]); const double H7_85887 = num(c.fn->held_()[2]);  Value __85902 = c[0]; Value e_85903 = c[1]; 
double a2_85904 = (((num(({ const Value t203683[] = {add(Value(60.0), e_85903)}; call(r4_85883, undefined, t203683, uint32_t(1)); })) - 0.5) * 1.8) * W9_85886); double b_85905 = (H7_85887 * (0.2 + (0.6 * num(({ const Value t203684[] = {add(Value(75.0), e_85903)}; call(r4_85883, undefined, t203684, uint32_t(1)); })))));
return listed({listed({Value(a2_85904), Value(b_85905)}), listed({Value((a2_85904 + 0.3)), Value(((b_85905 - 2.0) - (2.0 * num(({ const Value t203685[] = {add(Value(90.0), e_85903)}; call(r4_85883, undefined, t203685, uint32_t(1)); })))))})});
}
// S14 105359
Value w14232(const Call& c) { (void)c;     Value w_86623 = c[0]; Value d_86624 = c[1]; Value h4_86625 = c[2]; Value at19_86626 = c[3]; Value m3_86627 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_86623, d_86624, h4_86625}), at19_86626, m3_86627});
}
// cococlimb 106794
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87398 = c[0]; Value q2_87399 = c[1]; Value T6_87400 = c[2]; 
Value f3_87401 = get(T6_87400, NM(204), SITE(131285)); double H7_87402 = 11.0; Value P15_87403 = ({ const Value t208054[] = {K2_87398, get(T6_87400, NM(7), SITE(131286)), get(T6_87400, NM(8), SITE(131287)), get(T6_87400, NM(302), SITE(131288)), get(T6_87400, NM(190), SITE(131289))}; call(G.pen5_3198, undefined, t208054, uint32_t(5)); }); const Value t208055 = K2_87398; needObject(t208055); Value c2_87404 = get(t208055, NM(186), SITE(131290)); Value g_87405 = element(get(get(K2_87398, NM(508), SITE(131291)), NM(3336), SITE(131292)), 2.0); double u_87406 = (0.46 + (0.38 * std::sin(({ double t208058 = (num(get(K2_87398, NM(507), SITE(131293))) * 0.08); (t208058 + (6.0 * num(({ const Value t208056 = T6_87400; ({ const Value t208057[] = {Value(1.0)}; invoke(t208056, NM(61), SITE(131294), t208057, uint32_t(1)); }); })))); })))); double y_87407 = ((H7_87402 * 0.8) * u_87406); double s2_87408 = (0.1 * std::sin((num(get(K2_87398, NM(507), SITE(131295))) * 1.5))); Value tr_87409 = ({ const Value t208059 = get(g_87405, NM(52), SITE(131296)); truthy(t208059) ? t208059 : null; }); double X_87410 = (truthy(tr_87409) ? (num(({ const Value t208060[] = {Value((num(({ Value t208063 = element(element(tr_87409, 0.0), 0.0); add(t208063, element(({ const Value t208061 = tr_87409; ({ const Value t208062[] = {Value((-1.0))}; invoke(t208061, NM(81), SITE(131297), t208062, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t208064 = element(element(tr_87409, double(i32((num(lengthOf(tr_87409, SITE(131298))) / 2.0)) | i32(0.0))), 0.0); add(t208064, element(element(tr_87409, (double(i32((num(lengthOf(tr_87409, SITE(131299))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87406)}; call(G.mix3_265, undefined, t208060, uint32_t(3)); })) * H7_87402) : 0.0);
(void)({ const Value t208065 = c2_87404; invoke(t208065, NM(119), SITE(131300), nullptr, uint32_t(0)); });
(void)({ const Value t208066 = K2_87398; ({ const Value t208067[] = {c2_87404, g_87405, get(T6_87400, NM(7), SITE(131301)), get(T6_87400, NM(8), SITE(131302)), Value((H7_87402 * num(get(T6_87400, NM(302), SITE(131303)))))}; invoke(t208066, NM(509), SITE(131304), t208067, uint32_t(5)); }); });
(void)({ const Value t208069 = ({ const Value t208068[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87401, undefined, t208068, uint32_t(1)); }); set(c2_87404, NM(27), t208069, SITE(131305)); t208069; });
(void)({ const Value t208070 = c2_87404; invoke(t208070, NM(204), SITE(131306), nullptr, uint32_t(0)); });
(void)({ const Value t208073 = ({ const Value t208071 = K2_87398; ({ const Value t208072[] = {get(K2_87398, NM(49), SITE(131307)), Value(0.5)}; invoke(t208071, NM(479), SITE(131308), t208072, uint32_t(2)); }); }); set(c2_87404, NM(289), t208073, SITE(131309)); t208073; });
(void)({ const Value t208074 = c2_87404; invoke(t208074, NM(291), SITE(131310), nullptr, uint32_t(0)); });
if (truthy(tr_87409)) {
{
(void)({ const Value t208075 = c2_87404; invoke(t208075, NM(119), SITE(131311), nullptr, uint32_t(0)); });
(void)({ const Value t208076 = K2_87398; ({ const Value t208077[] = {c2_87404, tr_87409, get(T6_87400, NM(7), SITE(131312)), get(T6_87400, NM(8), SITE(131313)), Value((H7_87402 * num(get(T6_87400, NM(302), SITE(131314)))))}; invoke(t208076, NM(509), SITE(131315), t208077, uint32_t(5)); }); });
(void)({ const Value t208079 = ({ const Value t208078[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87401, undefined, t208078, uint32_t(1)); }); set(c2_87404, NM(27), t208079, SITE(131316)); t208079; });
(void)({ const Value t208080 = c2_87404; invoke(t208080, NM(204), SITE(131317), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t208081 = P15_87403; ({ const Value t208082[] = {listed({listed({listed({Value((X_87410 + 0.2)), Value((y_87407 + 0.8))}), listed({Value((X_87410 + 0.44)), Value(((y_87407 + 0.4) + s2_87408))}), listed({Value((X_87410 + 0.16)), Value((y_87407 + s2_87408))})}), listed({listed({Value((X_87410 + 0.3)), Value((y_87407 + 1.3))}), listed({Value((X_87410 + 0.1)), Value(((y_87407 + 1.6) + s2_87408))})})}), ({ const Value t208083[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87401, undefined, t208083, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87400, NM(302), SITE(131318))))))}; invoke(t208081, NM(210), SITE(131319), t208082, uint32_t(3)); }); });
(void)({ const Value t208084 = P15_87403; ({ const Value t208085[] = {listed({listed({Value((X_87410 + 0.16)), Value((y_87407 + 0.8))}), listed({Value((X_87410 + 0.2)), Value((y_87407 + 1.4))}), listed({Value((X_87410 + 0.46)), Value((y_87407 + 1.4))}), listed({Value((X_87410 + 0.42)), Value((y_87407 + 0.8))})}), ({ const Value t208086[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87401, undefined, t208086, uint32_t(1)); })}; invoke(t208084, NM(487), SITE(131320), t208085, uint32_t(2)); }); });
(void)({ const Value t208087 = P15_87403; ({ const Value t208088[] = {Value((X_87410 + 0.3)), Value((y_87407 + 1.56)), Value(0.12), ({ const Value t208089[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87401, undefined, t208089, uint32_t(1)); })}; invoke(t208087, NM(349), SITE(131321), t208088, uint32_t(4)); }); });
{ double e_87411 = 0.0;
for (; (e_87411 < 4.0); (e_87411 = (e_87411 + 1.0))) {
(void)({ const Value t208091 = P15_87403; ({ const Value t208092[] = {Value((1.6 + (e_87411 * 0.36))), Value(0.17), Value(0.17), ({ const Value t208093[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87401, undefined, t208093, uint32_t(1)); })}; invoke(t208091, NM(349), SITE(131322), t208092, uint32_t(4)); }); });
} }
(void)({ const Value t208094 = K2_87398; ({ const Value t208095[] = {add(get(q2_87399, NM(103), SITE(131323)), Value(3.6)), get(q2_87399, NM(522), SITE(131324)), ({ Obj* t208096 = object(2); copyInto(t208096, ({ const Value t208097 = K2_87398; ({ const Value t208098[] = {get(q2_87399, NM(532), SITE(131325))}; invoke(t208097, NM(578), SITE(131326), t208098, uint32_t(1)); }); })); t208096->put(NM(370), Value((-1.0))); Value{t208096}; })}; invoke(t208094, NM(579), SITE(131327), t208095, uint32_t(3)); }); });
return undefined;
}
// species 107731
Value w14411(const Call& c) { (void)c;     Value r4_87607 = c[0]; Value d_87608 = c[1]; 
return (less(r4_87607, Value(0.34), 0) ? listed({TX(1984), Value(9.0), Value(17.0)}) : (less(r4_87607, Value(0.56), 0) ? listed({TX(647), Value(6.0), Value(11.0)}) : (less(r4_87607, Value(0.72), 0) ? listed({TX(2230), Value(2.4), Value(5.0)}) : (less(r4_87607, Value((0.92 - (num(d_87608) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// table7 108196
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87642 = c[0]; Value x_87643 = c[1]; Value e_87644 = c[2]; 
const Value t208401 = S44_87642; needObject(t208401); Value P15_87645 = get(t208401, NM(892), SITE(131446)); Value mat5_87646 = get(t208401, NM(484), SITE(131447)); Value q2_87647 = ({ const Value t208402[] = {({ Value t208403 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t208403, Jmod(num(add(get(S44_87642, NM(532), SITE(131448)), e_87644)), 3.0)); })}; call(mat5_87646, undefined, t208402, uint32_t(1)); });
(void)({ const Value t208404 = P15_87645; ({ const Value t208405[] = {Value((num(x_87643) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87647}; invoke(t208404, NM(488), SITE(131449), t208405, uint32_t(5)); }); });
(void)({ const Value t208406 = P15_87645; ({ const Value t208407[] = {listed({listed({listed({Value((num(x_87643) - 0.34)), Value(0.0)}), listed({Value((num(x_87643) - 0.34)), Value(0.42)})}), listed({listed({add(x_87643, Value(0.34)), Value(0.0)}), listed({add(x_87643, Value(0.34)), Value(0.42)})})}), q2_87647, Value(1.1)}; invoke(t208406, NM(210), SITE(131450), t208407, uint32_t(3)); }); });
if (truthy(get(S44_87642, NM(34), SITE(131451)))) {
{
(void)({ const Value t208408 = P15_87645; ({ const Value t208409[] = {Value((num(x_87643) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t208410[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87646, undefined, t208410, uint32_t(1)); }), Value(false)}; invoke(t208408, NM(488), SITE(131452), t208409, uint32_t(6)); }); });
(void)({ const Value t208411 = P15_87645; ({ const Value t208412[] = {add(x_87643, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t208413[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87646, undefined, t208413, uint32_t(1)); }), Value(false)}; invoke(t208411, NM(349), SITE(131453), t208412, uint32_t(5)); }); });
}
}
(void)({ const Value t208414[] = {S44_87642, Value((num(x_87643) - 0.72)), Value((num(e_87644) * 2.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.sit_3381, undefined, t208414, uint32_t(4)); });
if (less(({ const Value t208415 = S44_87642; ({ const Value t208416[] = {add(Value(20.0), e_87644)}; invoke(t208415, NM(61), SITE(131454), t208416, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t208417[] = {S44_87642, add(x_87643, Value(0.72)), Value(((num(e_87644) * 2.0) + 1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.sit_3381, undefined, t208417, uint32_t(4)); });
}
return undefined;
}
// function 108509
Value w14479(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87782 = c.fn->held_()[0]; const Value sd_87784 = c.fn->held_()[1];  Value i_87785 = c[0]; Value X_87786 = c[1]; Value m3_87787 = c[2]; 
double b_87788 = std::floor((num(i_87785) / 5.0)); double j_87789 = Jmod((Jmod(num(i_87785), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208837[] = {K2_87782, X_87786}; call(G.isTown_3389, undefined, t208837, uint32_t(2)); })) || !truthy(({ const Value t208838[] = {K2_87782, add(X_87786, Value(2.2)), Value(2.4)}; call(G.room3_3392, undefined, t208838, uint32_t(3)); }))) || ((j_87789 == 4.0) && less(({ const Value t208839[] = {sd_87784, Value(3341.0), Value(b_87788)}; call(G.hash_268, undefined, t208839, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208842 = ({ const Value t208840[] = {K2_87782, X_87786}; call(G.isTown_3389, undefined, t208840, uint32_t(2)); }); !truthy(t208842) ? t208842 : ({ const Value t208841[] = {K2_87782, add(X_87786, Value(2.2)), Value(3.0)}; call(G.room3_3392, undefined, t208841, uint32_t(3)); }); }))) {
(void)({ const Value t208843[] = {K2_87782, add(X_87786, Value(2.0)), m3_87787, i_87785}; call(G.tree2_3399, undefined, t208843, uint32_t(4)); });
}
return undefined;
}
}
(void)f3278(K2_87782, i_87785, X_87786, m3_87787);
return undefined;
}
// function 108544
Value w14485(const Call& c) { (void)c;   const double x_87818 = num(c.fn->held_()[0]);  Value __87819 = c[0]; Value k_87820 = c[1]; 
return listed({listed({Value((x_87818 + 0.1)), Value((4.0 + (num(k_87820) * 0.5)))}), listed({Value((x_87818 + 2.1)), Value((4.0 + (num(k_87820) * 0.5)))})});
}
// function 108735
Value w14524(const Call& c) { (void)c;   const Value k_87972 = c.fn->held_()[0];  Value q2_87973 = c[0]; 
return Value(!truthy(({ const Value t209231 = k_87972; ({ const Value t209232[] = {element(q2_87973, 0.0)}; invoke(t209231, NM(443), SITE(131878), t209232, uint32_t(1)); }); })));
}
// blimp 110609
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88560 = c[0]; Value i_88561 = c[1]; Value T6_88562 = c[2]; 
const Value t210822 = K2_88560; needObject(t210822); Value c2_88563 = get(t210822, NM(186), SITE(132802)); Value css12_88564 = get(t210822, NM(479), SITE(132803)); Value L5_88565 = get(t210822, NM(207), SITE(132804)); Value time_88566 = get(t210822, NM(507), SITE(132805)); Value z_88567 = get(i_88561, NM(522), SITE(132806)); const Value t210826 = listOf(({ const Value t210823[] = {add(time_88566, Value((num(({ const Value t210824 = T6_88562; ({ const Value t210825[] = {Value(2.0)}; invoke(t210824, NM(61), SITE(132807), t210825, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2996, undefined, t210823, uint32_t(4)); })); Value u_88568 = element(t210826, 0.0); Value off3_88569 = element(t210826, 1.0); Value h4_88570 = element(t210826, 2.0); double dir_88571 = (less(h4_88570, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88572 = ({ Value t210828 = get(K2_88560, NM(116), SITE(132808)); (num(t210828) / num(({ Value t210827 = add(z_88567, off3_88569); add(t210827, get(K2_88560, NM(517), SITE(132809))); }))); }); Value x_88573 = ({ const Value t210829 = K2_88560; ({ const Value t210830[] = {add(get(i_88561, NM(103), SITE(132810)), u_88568), add(z_88567, off3_88569)}; invoke(t210829, NM(523), SITE(132811), t210830, uint32_t(2)); }); }); double calm2_88574 = (1.0 - num(({ const Value t210831[] = {get(get(K2_88560, NM(504), SITE(132812)), NM(541), SITE(132813)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210831, uint32_t(3)); }))); double y_88575 = ({ Value t210837 = add(get(get(K2_88560, NM(488), SITE(132814)), NM(8), SITE(132815)), Value(104.0)); Jmax(num(t210837), ({ Value t210836 = ({ const Value t210832 = K2_88560; ({ const Value t210833[] = {add(({ const Value t210834 = get(K2_88560, NM(515), SITE(132816)); ({ const Value t210835[] = {get(i_88561, NM(103), SITE(132817))}; invoke(t210834, NM(42), SITE(132818), t210835, uint32_t(1)); }); }), Value(10.0)), z_88567}; invoke(t210832, NM(524), SITE(132819), t210833, uint32_t(2)); }); }); (num(t210836) - ((0.062 * num(z_88567)) * m3_88572)); })); }); Value P15_88576 = ({ const Value t210838[] = {K2_88560, Value(0.0), Value(0.0), Value(Jmax((m3_88572 * 1.5), 1.0)), get(T6_88562, NM(49), SITE(132820)), Value(dir_88571)}; call(G.pen5_3198, undefined, t210838, uint32_t(6)); });
if (((less(x_88573, Value(({ Value t210839 = get(get(K2_88560, NM(488), SITE(132821)), NM(7), SITE(132822)); (num(t210839) - (40.0 * num(get(P15_88576, NM(302), SITE(132823))))); })), 0) || less(x_88573, ({ Value t210840 = get(K2_88560, NM(526), SITE(132824)); add(t210840, Value((40.0 * num(get(P15_88576, NM(302), SITE(132825)))))); }), 1)) || (calm2_88574 < 0.02))) {
return undefined;
}
(void)({ const Value t210841 = c2_88563; invoke(t210841, NM(35), SITE(132826), nullptr, uint32_t(0)); });
(void)({ const Value t210842 = c2_88563; ({ const Value t210843[] = {x_88573, Value((y_88575 + (2.0 * std::sin((num(time_88566) * 0.3)))))}; invoke(t210842, NM(187), SITE(132827), t210843, uint32_t(2)); }); });
(void)({ const Value t210844 = c2_88563; ({ const Value t210845[] = {Value(Jmax(0.3, std::fabs(num(h4_88570)))), Value(1.0)}; invoke(t210844, NM(188), SITE(132828), t210845, uint32_t(2)); }); });
(void)({ const double t210846 = calm2_88574; set(c2_88563, NM(30), Value(t210846), SITE(132829)); t210846; });
(void)({ const double t210847 = 0.9; set(c2_88563, NM(290), Value(t210847), SITE(132830)); t210847; });
for (Walk t210848(listed({Value((-1.0)), Value(1.0)})); t210848.next();) { Value d_88578 = t210848.now();
(void)({ const Value t210849 = P15_88576; ({ const Value t210850[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88578)))}), listed({Value((-27.0)), Value((10.6 * num(d_88578)))}), listed({Value((-33.0)), Value((10.6 * num(d_88578)))}), listed({Value((-30.5)), Value((2.0 * num(d_88578)))}), listed({Value((-22.0)), Value((2.0 * num(d_88578)))})}), ({ const Value t210851 = T6_88562; ({ const Value t210852[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210851, NM(484), SITE(132831), t210852, uint32_t(1)); }); })}; invoke(t210849, NM(487), SITE(132832), t210850, uint32_t(2)); }); });
}
(void)({ const Value t210853 = c2_88563; invoke(t210853, NM(119), SITE(132833), nullptr, uint32_t(0)); });
(void)({ const Value t210854 = c2_88563; ({ const Value t210855[] = {({ const Value t210856 = P15_88576; ({ const Value t210857[] = {Value(0.0)}; invoke(t210856, NM(481), SITE(132834), t210857, uint32_t(1)); }); }), ({ const Value t210858 = P15_88576; ({ const Value t210859[] = {Value(0.0)}; invoke(t210858, NM(485), SITE(132835), t210859, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88576, NM(302), SITE(132836))))), Value((8.4 * num(get(P15_88576, NM(302), SITE(132837))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t210854, NM(324), SITE(132838), t210855, uint32_t(7)); }); });
Value g_88577 = ({ const Value t210860 = c2_88563; ({ const Value t210861[] = {Value(0.0), ({ const Value t210862 = P15_88576; ({ const Value t210863[] = {Value(8.0)}; invoke(t210862, NM(485), SITE(132839), t210863, uint32_t(1)); }); }), Value(0.0), ({ const Value t210864 = P15_88576; ({ const Value t210865[] = {Value((-8.0))}; invoke(t210864, NM(485), SITE(132840), t210865, uint32_t(1)); }); })}; invoke(t210860, NM(301), SITE(132841), t210861, uint32_t(4)); }); });
(void)({ const Value t210866 = g_88577; ({ const Value t210867[] = {Value(0.0), ({ const Value t210868 = T6_88562; ({ const Value t210869[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210868, NM(484), SITE(132842), t210869, uint32_t(1)); }); })}; invoke(t210866, NM(45), SITE(132843), t210867, uint32_t(2)); }); });
(void)({ const Value t210870 = g_88577; ({ const Value t210871[] = {Value(1.0), ({ const Value t210872[] = {({ const Value t210873 = K2_88560; ({ const Value t210874[] = {({ const Value t210875 = L5_88565; ({ const Value t210876[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210875, NM(193), SITE(132844), t210876, uint32_t(1)); }); }), get(L5_88565, NM(104), SITE(132845)), Value(0.25)}; invoke(t210873, NM(480), SITE(132846), t210874, uint32_t(3)); }); })}; call(css12_88564, undefined, t210872, uint32_t(1)); })}; invoke(t210870, NM(45), SITE(132847), t210871, uint32_t(2)); }); });
(void)({ const Value t210877 = g_88577; set(c2_88563, NM(27), t210877, SITE(132848)); t210877; });
(void)({ const Value t210878 = c2_88563; invoke(t210878, NM(204), SITE(132849), nullptr, uint32_t(0)); });
(void)({ const Value t210879 = get(P15_88576, NM(190), SITE(132850)); set(c2_88563, NM(289), t210879, SITE(132851)); t210879; });
(void)({ const Value t210880 = c2_88563; invoke(t210880, NM(291), SITE(132852), nullptr, uint32_t(0)); });
(void)({ const Value t210881 = P15_88576; ({ const Value t210882[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210883 = T6_88562; ({ const Value t210884[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210883, NM(484), SITE(132853), t210884, uint32_t(1)); }); })}; invoke(t210881, NM(488), SITE(132854), t210882, uint32_t(5)); }); });
(void)({ const Value t210885 = P15_88576; ({ const Value t210886[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210887[] = {get(K2_88560, NM(49), SITE(132855)), Value(0.25)}; call(css12_88564, undefined, t210887, uint32_t(2)); }), Value(0.7)}; invoke(t210885, NM(210), SITE(132856), t210886, uint32_t(3)); }); });
if (less(get(L5_88565, NM(65), SITE(132857)), Value(0.1), 1)) {
(void)({ const Value t210888[] = {K2_88560, P15_88576, ({ Value t210890 = listed({TX(13362), TX(13363), TX(13364)}); element(t210890, Jmod(std::floor(num(({ double t210889 = (num(time_88566) / 6.0); add(Value(t210889), get(i_88561, NM(516), SITE(132858))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3193, NM(1116), SITE(132859))}; call(G.neonText2_3201, undefined, t210888, uint32_t(7)); });
}
(void)({ const Value t210891[] = {K2_88560, P15_88576, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t210891, uint32_t(4)); });
(void)({ const Value t210892 = c2_88563; invoke(t210892, NM(40), SITE(132860), nullptr, uint32_t(0)); });
return undefined;
}
// r4 112964
Value f14811(double n3_89744, Value T6_89731, Box* e_89735) { 
return ({ const Value t214341 = T6_89731; ({ const Value t214342[] = {Value(((num(e_89735->v) * 17.0) + n3_89744))}; invoke(t214341, NM(61), SITE(134951), t214342, uint32_t(1)); }); });
}
// t 113624
Value f14878(Value x_90225, Value y_90226) { 
return listed({Value(({ double t215947 = (num(x_90225) * 0.998); (t215947 - (num(y_90226) * 0.05)); })), add(add(y_90226, Value((num(x_90225) * 0.05))), Value(3.4))});
}
// r4 116020
Value f15097(double i_91082, Value sd_91079) { Globals& G = *now_; 
return ({ const Value t217788[] = {sd_91079, Value(3.0), Value(i_91082)}; call(G.hash_268, undefined, t217788, uint32_t(3)); });
}
// pickItem 116982
Value w15214(const Call& c) { (void)c;     Value sq_91671 = c[0]; Value r4_91672 = c[1]; 
Value l_91673 = ({ const Value t219152 = get(sq_91671, NM(637), SITE(137631)); ({ const Value t219153[] = {Value(function(w15215, "", 1, {}, 2))}; invoke(t219152, NM(70), SITE(137632), t219153, uint32_t(1)); }); });
double q2_91674 = (num(r4_91672) * num(({ const Value t219154 = l_91673; ({ const Value t219155[] = {Value(function(w15216, "", 2, {}, 2)), Value(0.0)}; invoke(t219154, NM(132), SITE(137633), t219155, uint32_t(2)); }); })));
for (Walk t219156(l_91673); t219156.next();) { Value e_91678 = t219156.now();
if (((q2_91674 = ({ double t219157 = q2_91674; (t219157 - num(element(e_91678, 1.0))); })) < 0.0)) {
return element(e_91678, 0.0);
}
}
return element(element(l_91673, 0.0), 0.0);
}
// function 117128
Value w15235(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0]; const Value w_91732 = c.fn->held_()[1];   

return made(SHAPE(2175), {d_91733, add(TX(75), get(d_91733, NM(516), SITE(137681))), get(d_91733, NM(516), SITE(137682)), TX(273), Value(function(w15237, "a", 1, {d_91733}, 2)), Value(function(w15238, "b", 1, {d_91733}, 2)), Value(function(w15239, "ground", 1, {w_91732, d_91733}, 2)), Value(function(w15240, "may", 2, {d_91733}, 2))});
}
// KIOSK 117521
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91761 = c[0]; Value w_91762 = c[1]; Value h4_91763 = c[2]; Value sd_91764 = c[3]; 
Value q2_91765 = ({ Value t219253 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t219253, Jmod(num(sd_91764), 3.0)); });
(void)({ const Value t219254 = B14_91761; ({ const Value t219255[] = {Value(((-num(w_91762)) / 2.0)), Value(0.0), w_91762, Value(1.1), q2_91765}; invoke(t219254, NM(488), SITE(137718), t219255, uint32_t(5)); }); });
(void)({ const Value t219256 = B14_91761; ({ const Value t219257[] = {Value((((-num(w_91762)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91762) - 0.2)), Value(1.2), ({ const Value t219258 = B14_91761; ({ const Value t219259[] = {G.WARM21_3648, Value(0.95), Value(0.4)}; invoke(t219258, NM(220), SITE(137719), t219259, uint32_t(3)); }); }), Value(0.5)}; invoke(t219256, NM(488), SITE(137720), t219257, uint32_t(6)); }); });
(void)({ const Value t219260 = B14_91761; ({ const Value t219261[] = {listed({listed({Value((((-num(w_91762)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91762)) / 2.0)), Value(2.9)}), listed({Value((num(w_91762) / 2.0)), Value(2.9)}), listed({Value(((num(w_91762) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3655, 2.0)}; invoke(t219260, NM(487), SITE(137721), t219261, uint32_t(2)); }); });
{ double i_91766 = 0.0;
for (; (i_91766 < 6.0); (i_91766 = (i_91766 + 1.0))) {
(void)({ const Value t219263 = B14_91761; ({ const Value t219264[] = {Value(({ double t219266 = (((-num(w_91762)) / 2.0) + 0.4); (t219266 + (({ double t219265 = i_91766; (t219265 * (num(w_91762) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t219267 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t219267, double(i32(num(add(Value(i_91766), sd_91764))) & i32(3.0))); })}; invoke(t219263, NM(349), SITE(137722), t219264, uint32_t(4)); }); });
} }
(void)({ const Value t219268 = B14_91761; ({ const Value t219269[] = {({ Value t219270 = listed({TX(12291), TX(13616), TX(11894)}); element(t219270, Jmod(num(sd_91764), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91761, NM(126), SITE(137723))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t219268, NM(39), SITE(137724), t219269, uint32_t(5)); }); });
return undefined;
}
// place32 118747
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value w_91846 = c[0]; Value q2_91847 = c[1]; Value side8_91848 = c[2]; 
return ({ const Value t219430[] = {w_91846, ({ Value t219432 = (less(side8_91848, Value(0.0), 1) ? TX(17) : TX(473)); add(t219432, Value(Jround(num(({ const Value t219431 = get(q2_91847, NM(60), SITE(137839)); !t219431.none() ? t219431 : get(q2_91847, NM(103), SITE(137840)); }))))); }), Value(function(w15278, "", 0, {q2_91847, w_91846, side8_91848}, 2))}; call(G.remember_3711, undefined, t219430, uint32_t(3)); });
}
// stage 119291
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91932 = c[0]; Value w_91933 = c[1]; Value h4_91934 = c[2]; Value sd_91935 = c[3]; 
(void)({ const Value t219574[] = {B14_91932, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219574, uint32_t(3)); });
(void)({ const Value t219575[] = {B14_91932, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3791, undefined, t219575, uint32_t(5)); });
(void)({ const Value t219576 = B14_91932; ({ const Value t219577[] = {add(TX(13622), Value((Jmod(num(sd_91935), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t219576, NM(39), SITE(137936), t219577, uint32_t(7)); }); });
(void)({ const Value t219578 = B14_91932; ({ const Value t219579[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t219578, NM(488), SITE(137937), t219579, uint32_t(6)); }); });
(void)({ const Value t219580[] = {B14_91932, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219580, uint32_t(2)); });
(void)({ const Value t219581[] = {B14_91932, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3790, undefined, t219581, uint32_t(4)); });
return undefined;
}
// farcity 119950
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92096 = c[0]; Value i_92097 = c[1]; Value T6_92098 = c[2]; 
const Value t219939 = K2_92096; needObject(t219939); Value c2_92099 = get(t219939, NM(186), SITE(138096)); Value L5_92100 = get(t219939, NM(207), SITE(138097)); Value m3_92101 = get(T6_92098, NM(302), SITE(138098)); Value X_92102 = get(T6_92098, NM(481), SITE(138099)); double R6_92104 = ((330.0 + (190.0 * num(f15353(1.0, i_92097)))) * num(m3_92101)); double H7_92105 = (R6_92104 * 0.42); Value y_92106 = add(get(T6_92098, NM(8), SITE(138100)), Value(2.0)); Value n3_92107 = get(L5_92100, NM(65), SITE(138101));
if ((({ Value t219940 = add(X_92102, Value((R6_92104 * 1.8))); less(t219940, get(get(K2_92096, NM(488), SITE(138102)), NM(7), SITE(138103)), 0); }) || ({ double t219941 = (num(X_92102) - (R6_92104 * 1.8)); less(Value(t219941), get(K2_92096, NM(526), SITE(138104)), 1); }))) {
return undefined;
}
if (less(n3_92107, Value(0.02), 1)) {
{
(void)({ const Value t219942 = c2_92099; invoke(t219942, NM(35), SITE(138105), nullptr, uint32_t(0)); });
(void)({ const Value t219943 = c2_92099; ({ const Value t219944[] = {X_92102, y_92106}; invoke(t219943, NM(187), SITE(138106), t219944, uint32_t(2)); }); });
(void)({ const Value t219945 = c2_92099; ({ const Value t219946[] = {Value(1.0), Value(0.16)}; invoke(t219945, NM(188), SITE(138107), t219946, uint32_t(2)); }); });
(void)({ const Value t219947[] = {K2_92096, Value(0.0), Value(0.0), Value((R6_92104 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_92107)))}; call(G.glow3_3199, undefined, t219947, uint32_t(6)); });
(void)({ const Value t219948 = c2_92099; invoke(t219948, NM(40), SITE(138108), nullptr, uint32_t(0)); });
}
}

(void)f15354(1.0, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219957 = ({ const Value t219949 = K2_92096; ({ const Value t219950[] = {({ const Value t219951 = K2_92096; ({ const Value t219952[] = {({ const Value t219953 = K2_92096; ({ const Value t219954[] = {({ const Value t219955 = L5_92100; ({ const Value t219956[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219955, NM(193), SITE(138109), t219956, uint32_t(1)); }); }), get(L5_92100, NM(104), SITE(138110)), Value(0.3)}; invoke(t219953, NM(480), SITE(138111), t219954, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_92107)))}; invoke(t219951, NM(480), SITE(138112), t219952, uint32_t(3)); }); }), Value(0.8)}; invoke(t219949, NM(479), SITE(138113), t219950, uint32_t(2)); }); }); set(c2_92099, NM(27), t219957, SITE(138114)); t219957; });
(void)({ const Value t219958 = c2_92099; invoke(t219958, NM(204), SITE(138115), nullptr, uint32_t(0)); });
(void)({ const Value t219959 = c2_92099; invoke(t219959, NM(35), SITE(138116), nullptr, uint32_t(0)); });
(void)f15354(0.985, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219960 = c2_92099; invoke(t219960, NM(121), SITE(138117), nullptr, uint32_t(0)); });
if (less(n3_92107, Value(0.02), 1)) {
{
Value g_92114 = ({ const Value t219961 = c2_92099; ({ const Value t219962[] = {Value(0.0), Value((num(y_92106) - H7_92105)), Value(0.0), y_92106}; invoke(t219961, NM(301), SITE(138118), t219962, uint32_t(4)); }); });
(void)({ const Value t219963 = g_92114; ({ const Value t219964[] = {Value(0.0), ({ const Value t219965 = K2_92096; ({ const Value t219966[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_92107)))}; invoke(t219965, NM(479), SITE(138119), t219966, uint32_t(2)); }); })}; invoke(t219963, NM(45), SITE(138120), t219964, uint32_t(2)); }); });
(void)({ const Value t219967 = g_92114; ({ const Value t219968[] = {Value(1.0), ({ const Value t219969 = K2_92096; ({ const Value t219970[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_92107)))}; invoke(t219969, NM(479), SITE(138121), t219970, uint32_t(2)); }); })}; invoke(t219967, NM(45), SITE(138122), t219968, uint32_t(2)); }); });
(void)({ const Value t219971 = g_92114; set(c2_92099, NM(27), t219971, SITE(138123)); t219971; });
(void)({ const Value t219972 = c2_92099; ({ const Value t219973[] = {Value((num(X_92102) - R6_92104)), Value((num(y_92106) - H7_92105)), Value((2.0 * R6_92104)), Value(H7_92105)}; invoke(t219972, NM(46), SITE(138124), t219973, uint32_t(4)); }); });
}
}
{ Box* e_92115 = box(Value(0.0));
for (bool t219974 = false;; t219974 = true) { if (t219974) { e_92115 = box(e_92115->v); (e_92115->v = Value((num(e_92115->v) + 1.0)));
 } if (!less(e_92115->v, Value(15.0), 0)) break;
{
double u_92116 = (((num(add(e_92115->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_92117 = (Jpow(std::sin(std::acos(u_92116)), 0.86) * H7_92105); double h4_92118 = Jmin((top3_92117 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219975[] = {get(i_92097, NM(516), SITE(138125)), e_92115->v, Value(2.0)}; call(G.hash_268, undefined, t219975, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_92116))))) * num(m3_92101))); double w_92119 = ((14.0 + (14.0 * num(({ const Value t219976[] = {get(i_92097, NM(516), SITE(138126)), e_92115->v, Value(3.0)}; call(G.hash_268, undefined, t219976, uint32_t(3)); })))) * num(m3_92101)); Value k_92120 = ({ Value t219978 = listed({TX(13642), TX(1109), TX(2339), TX(2340), TX(2341)}); element(t219978, double(i32((num(({ const Value t219977[] = {get(i_92097, NM(516), SITE(138127)), e_92115->v, Value(4.0)}; call(G.hash_268, undefined, t219977, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_92121 = Jmax(16.0, (Jround(((h4_92118 / num(m3_92101)) / 12.0)) * 12.0)); double wm_92122 = Jmax(12.0, (Jround(((w_92119 / num(m3_92101)) / 4.0)) * 4.0));
(void)({ const Value t219979[] = {K2_92096, glue({TX(13643), k_92120, TX(254), Value(wm_92122), TX(254), Value(hm_92121), TX(254), Value(Jmod(num(e_92115->v), 5.0))}), Value((wm_92122 * 1.4)), Value((-2.0)), Value((hm_92121 + 8.0)), add(X_92102, Value((u_92116 * R6_92104))), y_92106, m3_92101, Value(function(w15355, "", 1, {k_92120, Value(wm_92122), Value(hm_92121), Value(reinterpret_cast<uint64_t>(e_92115), 0)}, 2))}; call(G.lay2_7829, undefined, t219979, uint32_t(9)); });
}
} }
(void)({ const Value t219986 = ({ const Value t219980 = K2_92096; ({ const Value t219981[] = {({ const Value t219982 = K2_92096; ({ const Value t219983[] = {({ const Value t219984 = L5_92100; ({ const Value t219985[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219984, NM(193), SITE(138128), t219985, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_92107)))}; invoke(t219982, NM(480), SITE(138129), t219983, uint32_t(3)); }); })}; invoke(t219980, NM(479), SITE(138130), t219981, uint32_t(1)); }); }); set(c2_92099, NM(27), t219986, SITE(138131)); t219986; });
(void)({ const Value t219987 = c2_92099; ({ const Value t219988[] = {Value((num(X_92102) - R6_92104)), Value((num(y_92106) - (7.0 * num(m3_92101)))), Value((2.0 * R6_92104)), Value(9.0)}; invoke(t219987, NM(46), SITE(138132), t219988, uint32_t(4)); }); });
(void)({ const Value t219989 = c2_92099; invoke(t219989, NM(40), SITE(138133), nullptr, uint32_t(0)); });
(void)({ const Value t219996 = ({ const Value t219990 = K2_92096; ({ const Value t219991[] = {({ const Value t219992 = K2_92096; ({ const Value t219993[] = {({ const Value t219994 = L5_92100; ({ const Value t219995[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219994, NM(193), SITE(138134), t219995, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.3 * num(n3_92107)))}; invoke(t219992, NM(480), SITE(138135), t219993, uint32_t(3)); }); }), Value(0.6)}; invoke(t219990, NM(479), SITE(138136), t219991, uint32_t(2)); }); }); set(c2_92099, NM(289), t219996, SITE(138137)); t219996; });
(void)({ const double t219997 = 0.9; set(c2_92099, NM(290), Value(t219997), SITE(138138)); t219997; });
(void)f15354(1.0, MISSING, c2_92099, X_92102, R6_92104, y_92106, H7_92105);
(void)({ const Value t219998 = c2_92099; invoke(t219998, NM(291), SITE(138139), nullptr, uint32_t(0)); });
(void)({ const Value t219999 = c2_92099; invoke(t219999, NM(119), SITE(138140), nullptr, uint32_t(0)); });
for (Walk t220000(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t220000.next();) { Value u_92124 = t220000.now();
{ double e_92125 = 0.0;
for (; (e_92125 <= 10.0); (e_92125 = (e_92125 + 1.0))) {
{
double a2_92126 = (((e_92125 / 10.0) * M_PI) / 2.0); Value x_92127 = add(X_92102, Value(((num(u_92124) * R6_92104) * std::cos(a2_92126)))); double yy_92128 = (num(y_92106) - (Jpow(std::sin(a2_92126), 0.86) * H7_92105));
(void)({ const Value t220002 = c2_92099; const Value t220003 = element(t220002, (truthy(e_92125) ? TX(257) : TX(258))); ({ const Value t220004[] = {x_92127, Value(yy_92128)}; call(t220003, t220002, t220004, uint32_t(2)); }); });
}
} }
}
for (Walk t220005(listed({Value(0.4), Value(0.75)})); t220005.next();) { Value v_92129 = t220005.now();
{
double h4_92130 = (Jpow(std::sin(num(v_92129)), 0.86) * H7_92105);
(void)({ const Value t220006 = c2_92099; ({ const Value t220007[] = {Value((num(X_92102) - (R6_92104 * std::cos(num(v_92129))))), Value((num(y_92106) - h4_92130))}; invoke(t220006, NM(326), SITE(138141), t220007, uint32_t(2)); }); });
(void)({ const Value t220008 = c2_92099; ({ const Value t220009[] = {add(X_92102, Value((R6_92104 * std::cos(num(v_92129))))), Value((num(y_92106) - h4_92130))}; invoke(t220008, NM(276), SITE(138142), t220009, uint32_t(2)); }); });
}
}
(void)({ const Value t220016 = ({ const Value t220010 = K2_92096; ({ const Value t220011[] = {({ const Value t220012 = K2_92096; ({ const Value t220013[] = {({ const Value t220014 = L5_92100; ({ const Value t220015[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t220014, NM(193), SITE(138143), t220015, uint32_t(1)); }); }), G.WHITE22_3809, Value(0.3)}; invoke(t220012, NM(480), SITE(138144), t220013, uint32_t(3)); }); }), Value(0.3)}; invoke(t220010, NM(479), SITE(138145), t220011, uint32_t(2)); }); }); set(c2_92099, NM(289), t220016, SITE(138146)); t220016; });
(void)({ const double t220017 = 0.7; set(c2_92099, NM(290), Value(t220017), SITE(138147)); t220017; });
(void)({ const Value t220018 = c2_92099; invoke(t220018, NM(291), SITE(138148), nullptr, uint32_t(0)); });
if (less(get(L5_92100, NM(513), SITE(138149)), Value(0.1), 1)) {
{
(void)({ const Value t220019[] = {({ const Value t220020[] = {get(L5_92100, NM(271), SITE(138150))}; call(G.sunLean_1026, undefined, t220020, uint32_t(1)); }), Value(function(w15356, "", 2, {K2_92096, L5_92100, c2_92099, X_92102, Value(R6_92104), y_92106, Value(H7_92105)}, 2))}; call(G.halves_1028, undefined, t220019, uint32_t(2)); });
}
}
return undefined;
}
// bright2 120387
Value w15379(const Call& c) { (void)c;     Value L5_92312 = c[0]; Value k_92313 = c[1]; 
return (less(get(L5_92312, NM(65), SITE(138548)), k_92313, 3) ? L5_92312 : ({ const Value t220649 = global(NM(50), SITE(138546)); ({ const Value t220650[] = {L5_92312, made(SHAPE(2191), {made(SHAPE(2192), {k_92313})})}; invoke(t220649, NM(1616), SITE(138547), t220650, uint32_t(2)); }); }));
}
// function 121395
Value w15449(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92711 = num(c.fn->held_()[0]); const double cx_92708 = num(c.fn->held_()[1]); const double cy_92709 = num(c.fn->held_()[2]); const double R6_92710 = num(c.fn->held_()[3]);  Value __92713 = c[0]; Value e_92714 = c[1]; 
double a2_92715 = (a0_92711 + ((num(e_92714) * G.TAU53_3850) / 6.0));
return listed({listed({Value(cx_92708), Value(cy_92709)}), listed({Value((cx_92708 + (std::cos(a2_92715) * R6_92710))), Value((cy_92709 + (std::sin(a2_92715) * R6_92710)))})});
}
// ume 122126
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value d_93049 = c[0]; 
return ({ const Value t222539[] = {d_93049, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3920, undefined, t222539, uint32_t(5)); });
}
// maple 122132
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value d_93055 = c[0]; 
return ({ const Value t222545[] = {d_93055, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3920, undefined, t222545, uint32_t(5)); });
}
// sugi 122350
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93279 = c[0]; 
Value m3_93280 = listed({({ const Value t222958[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3208, undefined, t222958, uint32_t(6)); })}); double n3_93281 = 9.0;
{ double i_93283 = 0.0;
for (; (i_93283 < n3_93281); (i_93283 = (i_93283 + 1.0))) {
{
double u_93284 = (i_93283 / (n3_93281 - 1.0)); double w_93285 = ((0.15 * Jpow((1.0 - u_93284), 0.72)) + 0.018);
for (Walk t222960(listed({Value((-1.0)), Value(1.0)})); t222960.next();) { Value d_93286 = t222960.now();
(void)({ const Value t222961 = m3_93280; ({ const Value t222962[] = {({ const Value t222963[] = {add(Value(({ double t222964 = (num(s2_93279) * 7.0); (t222964 + (i_93283 * 3.0)); })), d_93286), Value(({ double t222966 = (num(d_93286) * w_93285); (t222966 * (0.42 + (0.3 * num(({ const Value t222965[] = {s2_93279, Value(i_93283), add(d_93286, Value(2.0))}; call(G.hash_268, undefined, t222965, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_93284))), Value((w_93285 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3211, undefined, t222963, uint32_t(7)); })}; invoke(t222961, NM(2), SITE(139858), t222962, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222967 = m3_93280; ({ const Value t222968[] = {({ const Value t222969[] = {s2_93279, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t222969, uint32_t(7)); })}; invoke(t222967, NM(2), SITE(139859), t222968, uint32_t(1)); }); });
Value g_93282 = ({ const Value t222970[] = {m3_93280}; call(G.many3_3207, undefined, t222970, uint32_t(1)); });
(void)({ const Value t222971 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_93282, NM(52), t222971, SITE(139860)); t222971; });
(void)({ const double t222972 = 24.0; set(g_93282, NM(56), Value(t222972), SITE(139861)); t222972; });
(void)({ const Value t222973 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_93282, NM(57), t222973, SITE(139862)); t222973; });
return g_93282;
}
// sasa 122483
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value set__93397 = c[0]; Value h4_93398 = c[1]; Value all6_93399 = c[2]; 
(void)(G.POOL3_3962 = all6_93399);
Value l_93400 = ({ const Value t223117[] = {Value(6.0), G.sasa_3958}; call(set__93397, undefined, t223117, uint32_t(2)); });
(void)({ const bool t223118 = true; set(l_93400, NM(294), Value(t223118), SITE(139896)); t223118; });
return l_93400;
}
// trawlers 125816
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94351 = c[0]; Value i_94352 = c[1]; Value T6_94353 = c[2]; 
{ double e_94354 = 0.0;
for (; (e_94354 < 3.0); (e_94354 = (e_94354 + 1.0))) {
{
const Value t225314 = listOf((truthy(get(K2_94351, NM(757), SITE(141011))) ? listed({Value(((e_94354 * 46.0) - 46.0)), Value(((-60.0) * e_94354)), Value((truthy(double(i32(e_94354) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t225309[] = {({ Value t225313 = ({ Value t225310 = get(K2_94351, NM(507), SITE(141009)); add(t225310, Value((260.0 * e_94354))); }); add(t225313, Value((300.0 * num(({ const Value t225311 = T6_94353; ({ const Value t225312[] = {Value(e_94354)}; invoke(t225311, NM(61), SITE(141010), t225312, uint32_t(1)); }); }))))); }), Value((3.0 + e_94354)), Value(600.0), Value(60.0)}; call(G.lap_2996, undefined, t225309, uint32_t(4)); }))); Value u_94355 = element(t225314, 0.0); Value off3_94356 = element(t225314, 1.0); Value h4_94357 = element(t225314, 2.0); Value z_94358 = add(({ Value t225315 = get(i_94352, NM(522), SITE(141012)); add(t225315, Value((60.0 * e_94354))); }), off3_94356); Value P15_94359 = ({ const Value t225316[] = {K2_94351, ({ const Value t225317 = K2_94351; ({ const Value t225318[] = {add(get(i_94352, NM(103), SITE(141013)), u_94355), z_94358}; invoke(t225317, NM(523), SITE(141014), t225318, uint32_t(2)); }); }), Value(({ Value t225323 = ({ const Value t225319 = K2_94351; ({ const Value t225320[] = {Value(0.0), z_94358}; invoke(t225319, NM(524), SITE(141015), t225320, uint32_t(2)); }); }); (num(t225323) - ({ double t225322 = (0.3 * std::sin(({ double t225321 = (num(get(K2_94351, NM(507), SITE(141016))) * 0.7); (t225321 + e_94354); }))); (t225322 * num(get(T6_94353, NM(302), SITE(141017)))); })); })), Value((({ Value t225324 = get(K2_94351, NM(116), SITE(141018)); (num(t225324) / num(add(z_94358, get(K2_94351, NM(517), SITE(141019))))); }) * 1.5)), get(T6_94353, NM(49), SITE(141020)), ({ const Value t225325[] = {h4_94357, Value(0.3)}; call(G.broad_2998, undefined, t225325, uint32_t(2)); })}; call(G.pen6_3919, undefined, t225316, uint32_t(6)); });
(void)({ const Value t225326[] = {K2_94351, P15_94359, ({ double t225327 = e_94354; add(Value(t225327), get(i_94352, NM(516), SITE(141021))); }), get(T6_94353, NM(484), SITE(141022))}; call(G.boat3_4056, undefined, t225326, uint32_t(4)); });
}
} }
return undefined;
}
// monkeys 127296
Value w15876(const Call& c) { (void)c;     Value K2_95325 = c[0]; Value q2_95326 = c[1]; Value T6_95327 = c[2]; 
double n3_95328 = (3.0 + double(i32((num(({ const Value t228139 = T6_95327; ({ const Value t228140[] = {Value(1.0)}; invoke(t228139, NM(61), SITE(142573), t228140, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95329 = 0.0;
for (; (j_95329 < n3_95328); (j_95329 = (j_95329 + 1.0))) {
{
bool go4_95330 = less(({ const Value t228142 = T6_95327; ({ const Value t228143[] = {Value((3.0 + j_95329))}; invoke(t228142, NM(61), SITE(142574), t228143, uint32_t(1)); }); }), Value(0.3), 0); double u_95331 = ({ double t228144 = (num(get(K2_95325, NM(507), SITE(142575))) * 0.27); (t228144 + (j_95329 * 2.0)); });
(void)({ const Value t228145 = K2_95325; ({ const Value t228146[] = {(go4_95330 ? TX(13807) : TX(1035)), add(({ Value t228147 = get(q2_95326, NM(103), SITE(142576)); add(t228147, Value(((j_95329 - (n3_95328 / 2.0)) * 1.3))); }), Value((go4_95330 ? (std::sin(u_95331) * 2.4) : 0.0))), get(q2_95326, NM(522), SITE(142577)), made(SHAPE(2232), {Value((go4_95330 ? ((std::cos(u_95331) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t228148 = T6_95327; ({ const Value t228149[] = {Value((9.0 + j_95329))}; invoke(t228148, NM(61), SITE(142578), t228149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_95330 ? Value(((((std::sin(u_95331) * 2.4) * ((std::cos(u_95331) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t228151 = (num(({ const Value t228150 = get(q2_95326, NM(532), SITE(142579)); truthy(t228150) ? t228150 : Value(1.0); })) * 7.0); (t228151 + j_95329); })), Value((go4_95330 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t228152 = (num(get(K2_95325, NM(507), SITE(142580))) * 0.17); (t228152 + (j_95329 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_95329 == 2.0) ? 0.6 : 1.0))})}; invoke(t228145, NM(1161), SITE(142581), t228146, uint32_t(4)); }); });
}
} }
return undefined;
}
// lead 128692
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95758 = c[0]; 
if (({ Value t229002 = get(get(self, NM(4), SITE(143020)), NM(682), SITE(143021)); !equal(t229002, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(143022)), NM(682), SITE(143023)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1754), SITE(143024)))) {
return ({ const Value t229003 = self; ({ const Value t229004[] = {listed({({ const Value t229005 = self; ({ const Value t229006[] = {Value((num(s2_95758) - 3000.0))}; invoke(t229005, NM(3390), SITE(143025), t229006, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95758) - 3000.0)), s2_95758}; invoke(t229003, NM(784), SITE(143026), t229004, uint32_t(3)); }); });
}
double h4_95759 = ({ double t229007 = std::floor((num(s2_95758) / G.HOME3_4157)); (t229007 * G.HOME3_4157); }); Value F6_95760 = get(self, NM(514), SITE(143027));
double i_95761 = std::floor(({ double t229008 = (num(s2_95758) - h4_95759); (t229008 / G.LEAD4_4156); })); Value q2_95762 = undefined;
while (((i_95761 > 0.0) && !truthy(({ const Value t229009 = F6_95760; ({ const Value t229010[] = {Value((h4_95759 + ({ double t229011 = i_95761; (t229011 * G.LEAD4_4156); })))}; invoke(t229009, NM(84), SITE(143028), t229010, uint32_t(1)); }); })))) {
(i_95761 = (i_95761 - 1.0));
}
(void)(q2_95762 = ({ const Value t229012 = F6_95760; ({ const Value t229013[] = {Value((h4_95759 + ({ double t229014 = i_95761; (t229014 * G.LEAD4_4156); })))}; invoke(t229012, NM(75), SITE(143029), t229013, uint32_t(1)); }); }));
if (!truthy(q2_95762)) {
{
(void)(q2_95762 = ({ const Value t229015 = self; ({ const Value t229016[] = {listed({({ const Value t229017 = self; ({ const Value t229018[] = {Value((h4_95759 - 48000.0))}; invoke(t229017, NM(3390), SITE(143030), t229018, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95759 - 48000.0)), Value(h4_95759)}; invoke(t229015, NM(784), SITE(143031), t229016, uint32_t(3)); }); }));
(void)({ Value t229021 = q2_95762; ({ const double t229020 = ({ const double t229019 = 0.0; put(q2_95762, Value(3.0), Value(t229019)); t229019; }); put(t229021, Value(2.0), Value(t229020)); t229020; }); });
(void)({ const Value t229022 = F6_95760; ({ const Value t229023[] = {Value(h4_95759), q2_95762}; invoke(t229022, NM(76), SITE(143032), t229023, uint32_t(2)); }); });
}
}
{ double e2_95764 = (h4_95759 + ({ double t229026 = i_95761; (t229026 * G.LEAD4_4156); }));
for (; less(Value(({ double t229027 = e2_95764; (t229027 + G.LEAD4_4156); })), s2_95758, 2); (void)(e2_95764 = ({ double t229024 = e2_95764; (t229024 + G.LEAD4_4156); }))) {
(void)({ const Value t229028 = F6_95760; ({ const Value t229029[] = {Value(({ double t229030 = e2_95764; (t229030 + G.LEAD4_4156); })), (q2_95762 = ({ const Value t229031 = self; ({ const Value t229032[] = {q2_95762, Value(e2_95764), Value(({ double t229033 = e2_95764; (t229033 + G.LEAD4_4156); }))}; invoke(t229031, NM(784), SITE(143033), t229032, uint32_t(3)); }); }))}; invoke(t229028, NM(76), SITE(143034), t229029, uint32_t(2)); }); });
} }
double e_95763 = (h4_95759 + ({ double t229035 = std::floor(({ double t229034 = (num(s2_95758) - h4_95759); (t229034 / G.LEAD4_4156); })); (t229035 * G.LEAD4_4156); }));
return ({ const Value t229036 = self; ({ const Value t229037[] = {q2_95762, Value(e_95763), s2_95758}; invoke(t229036, NM(784), SITE(143035), t229037, uint32_t(3)); }); });
}
// get 128783
Value w15989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95806 = c[0]; 
Value q2_95807 = ({ const Value t229191 = get(self, NM(1302), SITE(143125)); ({ const Value t229192[] = {j_95806}; invoke(t229191, NM(75), SITE(143126), t229192, uint32_t(1)); }); });
if (!truthy(q2_95807)) {
{
(void)(q2_95807 = listed({Value(0.0), Value(0.0)}));
double m3_95808 = (num(j_95806) * 10.0);
if (less(Value((m3_95808 + 260.0)), get(self, NM(126), SITE(143127)), 1)) {
(void)({ const Value t229193 = self; ({ const Value t229194[] = {Value((m3_95808 + 300.0))}; invoke(t229193, NM(1552), SITE(143128), t229194, uint32_t(1)); }); });
}
if (less(Value((m3_95808 - 240.0)), get(self, NM(302), SITE(143129)), 2)) {
(void)({ const Value t229195 = self; ({ const Value t229196[] = {Value((m3_95808 - 300.0))}; invoke(t229195, NM(158), SITE(143130), t229196, uint32_t(1)); }); });
}
{ double e_95809 = (-240.0);
for (; (e_95809 <= 240.0); (void)(e_95809 = (e_95809 + 2.0))) {
{
double k_95810 = ({ Value t229200 = ({ Value t229199 = get(self, NM(1204), SITE(143131)); element(t229199, ({ Value t229198 = add(get(self, NM(171), SITE(143132)), Value(m3_95808)); add(t229198, Value(e_95809)); })); }); (num(t229200) * (1.0 - (std::fabs(e_95809) / 270.0))); });
(void)({ Value t229202 = q2_95807; ({ const double t229201 = Jmax(num(element(q2_95807, 0.0)), (-k_95810)); put(t229202, Value(0.0), Value(t229201)); t229201; }); });
(void)({ Value t229204 = q2_95807; ({ const double t229203 = Jmax(num(element(q2_95807, 1.0)), k_95810); put(t229204, Value(1.0), Value(t229203)); t229203; }); });
}
} }
if (less(get(get(self, NM(1302), SITE(143133)), NM(111), SITE(143134)), Value(4000.0), 1)) {
(void)({ const Value t229205 = get(self, NM(1302), SITE(143135)); invoke(t229205, NM(478), SITE(143136), nullptr, uint32_t(0)); });
}
(void)({ const Value t229206 = get(self, NM(1302), SITE(143137)); ({ const Value t229207[] = {j_95806, q2_95807}; invoke(t229206, NM(76), SITE(143138), t229207, uint32_t(2)); }); });
}
}
return q2_95807;
}
// near_ 128876
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95865 = c[0]; Value z_95866 = c[1]; Value s2_95867 = c[2]; 
double l_95868 = 0.0;
{ double e_95869 = 0.0;
for (; (e_95869 < 16.0); (e_95869 = (e_95869 + 1.0))) {
{
Value p_95870 = ({ const Value t229305 = self; ({ const Value t229306[] = {s2_95867, G.P11_4168}; invoke(t229305, NM(81), SITE(143213), t229306, uint32_t(2)); }); }); Value px3_95871 = get(p_95870, NM(7), SITE(143214)); Value pz_95872 = get(p_95870, NM(522), SITE(143215)); Value pa2_95873 = get(p_95870, NM(60), SITE(143216));
(void)(l_95868 = ({ double t229307 = ((num(x_95865) - num(px3_95871)) * std::cos(num(pa2_95873))); (t229307 + ((num(z_95866) - num(pz_95872)) * std::sin(num(pa2_95873)))); }));
double c2_95874 = 0.0; double n3_95875 = 0.0;
{ double i_95878 = 0.0;
for (; (i_95878 < 3.0); (i_95878 = (i_95878 + 1.0))) {
{
double d2_95879 = std::fabs(l_95868); Value a2_95880 = ((d2_95879 > G.PLAIN4_4162) ? ({ const Value t229309 = self; ({ const Value t229310[] = {s2_95867, Value(d2_95879)}; invoke(t229309, NM(169), SITE(143217), t229310, uint32_t(2)); }); }) : pa2_95873); Value t_95881 = ((d2_95879 > G.PLAIN4_4162) ? ({ const Value t229311 = self; ({ const Value t229312[] = {s2_95867, Value(d2_95879), a2_95880}; invoke(t229311, NM(1184), SITE(143218), t229312, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95874 = std::cos(num(a2_95880)));
(void)(n3_95875 = std::sin(num(a2_95880)));
(void)(l_95868 = ({ double t229317 = ({ double t229314 = ({ double t229313 = (num(x_95865) - num(px3_95871)); (t229313 - (n3_95875 * num(t_95881))); }); (t229314 * c2_95874); }); (t229317 + ({ double t229316 = ({ double t229315 = (num(z_95866) - num(pz_95872)); (t229315 + (c2_95874 * num(t_95881))); }); (t229316 * n3_95875); })); }));
}
} }
Value v_95876 = (({ double t229320 = std::fabs(l_95868); (t229320 > G.PLAIN4_4162); }) ? ({ const Value t229318 = self; ({ const Value t229319[] = {s2_95867, Value(l_95868)}; invoke(t229318, NM(3392), SITE(143219), t229319, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95873)) * l_95868)), Value((std::sin(num(pa2_95873)) * l_95868))})); double d_95877 = ({ double t229325 = ({ double t229322 = ({ double t229321 = (num(x_95865) - num(px3_95871)); (t229321 - num(element(v_95876, 0.0))); }); (t229322 * n3_95875); }); (t229325 - ({ double t229324 = ({ double t229323 = (num(z_95866) - num(pz_95872)); (t229323 - num(element(v_95876, 1.0))); }); (t229324 * c2_95874); })); });
if ((std::fabs(d_95877) < 0.01)) {
break;
}
(void)(s2_95867 = ({ Value t229329 = s2_95867; add(t229329, ({ const Value t229326[] = {Value((d_95877 / Jmax(0.25, num(({ const Value t229327 = self; ({ const Value t229328[] = {s2_95867, Value(l_95868)}; invoke(t229327, NM(1858), SITE(143220), t229328, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229326, uint32_t(3)); })); }));
}
} }
return listed({s2_95867, Value(l_95868)});
}
// aside 128916
Value w16004(const Call& c) { Globals& G = *now_; (void)c;     Value p_95894 = c[0]; Value o_95895 = c[1]; 
return (truthy(get(p_95894, NM(1856), SITE(143237))) ? ({ const Value t229347[] = {p_95894, o_95895}; call(G.lay3_4171, undefined, t229347, uint32_t(2)); }) : listed({Value((num(get(p_95894, NM(186), SITE(143235))) * num(o_95895))), Value((num(get(p_95894, NM(126), SITE(143236))) * num(o_95895)))}));
}
// family 131236
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96579 = c[0]; Value sc_96580 = c[1]; Value L5_96581 = c[2]; Value i_96582 = c[3]; 
const Value t230318 = T6_96579; needObject(t230318); Value a2_96583 = get(t230318, NM(60), SITE(143914)); Value box11_96584 = get(t230318, NM(488), SITE(143915)); Value m3_96585 = get(i_96582, NM(103), SITE(143916)); Value W9_96586 = G.FAMILY_1229; Value c2_96587 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96588 = add(m3_96585, get(W9_96586, NM(60), SITE(143917))); Value q2_96589 = add(m3_96585, get(W9_96586, NM(129), SITE(143918))); Value acc_96590 = ({ const Value t230319[] = {get(sc_96580, NM(4), SITE(143919)), i_96582}; call(G.capColour_1253, undefined, t230319, uint32_t(2)); }); Value y02_96591 = ({ const Value t230320 = W9_96586; ({ const Value t230321[] = {get(W9_96586, NM(1095), SITE(143920))}; invoke(t230320, NM(140), SITE(143921), t230321, uint32_t(1)); }); }); Value y12_96592 = ({ const Value t230322 = W9_96586; ({ const Value t230323[] = {get(W9_96586, NM(1096), SITE(143922))}; invoke(t230322, NM(140), SITE(143923), t230323, uint32_t(1)); }); }); Value t_96593 = get(W9_96586, NM(174), SITE(143924));
(void)({ const Value t230324 = L5_96581; ({ const Value t230325[] = {({ const Value t230326[] = {p_96588, get(W9_96586, NM(1095), SITE(143925)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230326, uint32_t(3)); }), ({ const Value t230327[] = {p_96588, get(W9_96586, NM(1096), SITE(143926)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230327, uint32_t(3)); }), ({ const Value t230328[] = {q2_96589, get(W9_96586, NM(1096), SITE(143927)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230328, uint32_t(3)); }), ({ const Value t230329[] = {q2_96589, get(W9_96586, NM(1095), SITE(143928)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230329, uint32_t(3)); }), ({ const Value t230330 = sc_96580; ({ const Value t230331[] = {c2_96587}; invoke(t230330, NM(512), SITE(143929), t230331, uint32_t(1)); }); }), Value(3.0)}; invoke(t230324, NM(767), SITE(143930), t230325, uint32_t(6)); }); });
(void)({ const Value t230332[] = {T6_96579, L5_96581, m3_96585, listed({listed({get(W9_96586, NM(129), SITE(143931)), get(W9_96586, NM(1095), SITE(143932))}), listed({get(W9_96586, NM(129), SITE(143933)), get(W9_96586, NM(1096), SITE(143934))}), listed({get(W9_96586, NM(60), SITE(143935)), get(W9_96586, NM(1096), SITE(143936))}), listed({get(W9_96586, NM(60), SITE(143937)), get(W9_96586, NM(1095), SITE(143938))})}), Value(function(w16153, "", 2, {W9_96586}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96586, NM(60), SITE(143939)), get(W9_96586, NM(129), SITE(143940)), get(W9_96586, NM(1095), SITE(143941)), get(W9_96586, NM(1096), SITE(143942))}), Value(2.0)}; call(G.soffit_4300, undefined, t230332, uint32_t(8)); });
(void)({ const Value t230333 = L5_96581; ({ const Value t230334[] = {({ const Value t230335[] = {p_96588, get(W9_96586, NM(1095), SITE(143943)), y02_96591}; call(a2_96583, undefined, t230335, uint32_t(3)); }), ({ const Value t230336[] = {p_96588, get(W9_96586, NM(1096), SITE(143944)), y12_96592}; call(a2_96583, undefined, t230336, uint32_t(3)); }), ({ const Value t230337[] = {p_96588, get(W9_96586, NM(1096), SITE(143945)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230337, uint32_t(3)); }), ({ const Value t230338[] = {p_96588, get(W9_96586, NM(1095), SITE(143946)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230338, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230333, NM(767), SITE(143947), t230334, uint32_t(6)); }); });
(void)({ const Value t230339 = L5_96581; ({ const Value t230340[] = {({ const Value t230341[] = {q2_96589, get(W9_96586, NM(1096), SITE(143948)), y12_96592}; call(a2_96583, undefined, t230341, uint32_t(3)); }), ({ const Value t230342[] = {q2_96589, get(W9_96586, NM(1095), SITE(143949)), y02_96591}; call(a2_96583, undefined, t230342, uint32_t(3)); }), ({ const Value t230343[] = {q2_96589, get(W9_96586, NM(1095), SITE(143950)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230343, uint32_t(3)); }), ({ const Value t230344[] = {q2_96589, get(W9_96586, NM(1096), SITE(143951)), add(y12_96592, t_96593)}; call(a2_96583, undefined, t230344, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230339, NM(767), SITE(143952), t230340, uint32_t(6)); }); });
(void)({ const Value t230345 = L5_96581; ({ const Value t230346[] = {({ const Value t230347[] = {q2_96589, get(W9_96586, NM(1095), SITE(143953)), y02_96591}; call(a2_96583, undefined, t230347, uint32_t(3)); }), ({ const Value t230348[] = {p_96588, get(W9_96586, NM(1095), SITE(143954)), y02_96591}; call(a2_96583, undefined, t230348, uint32_t(3)); }), ({ const Value t230349[] = {p_96588, get(W9_96586, NM(1095), SITE(143955)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230349, uint32_t(3)); }), ({ const Value t230350[] = {q2_96589, get(W9_96586, NM(1095), SITE(143956)), add(y02_96591, t_96593)}; call(a2_96583, undefined, t230350, uint32_t(3)); }), acc_96590, Value(3.0)}; invoke(t230345, NM(767), SITE(143957), t230346, uint32_t(6)); }); });
for (Walk t230351(listed({Value((-5.6)), Value((-0.8))})); t230351.next();) { Value s2_96596 = t230351.now();
(void)({ const Value t230352[] = {Value((num(add(m3_96585, s2_96596)) - 0.08)), add(add(m3_96585, s2_96596), Value(0.08)), Value((G.P13_4294 - 0.08)), Value((G.P13_4294 + 0.08)), Value(0.15), ({ const Value t230353 = W9_96586; ({ const Value t230354[] = {Value(G.P13_4294)}; invoke(t230353, NM(140), SITE(143958), t230354, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96584, undefined, t230352, uint32_t(7)); });
}
return null;
}
// W9 131815
Value f16213(Value q2_96920, Value o_96898) { 
return listed({Value(Jmod(num(get(q2_96920, NM(103), SITE(144293))), 4000.0)), o_96898});
}
// dim8 132108
Value w16242(const Call& c) { (void)c;     Value c2_97168 = c[0]; Value k_97169 = c[1]; 
return listed({Value((num(element(c2_97168, 0.0)) * num(k_97169))), Value((num(element(c2_97168, 1.0)) * num(k_97169))), Value((num(element(c2_97168, 2.0)) * num(k_97169)))});
}
// pole 132985
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97258 = c[0]; Value d_97259 = c[1]; Value y02_97260 = c[2]; Value y12_97261 = c[3]; Value w_97262 = c[4]; Value c2_97263 = c[5]; 
(void)({ const Value t231238 = self; ({ const Value t231239[] = {Value((num(X_97258) - (num(w_97262) / 2.0))), add(X_97258, Value((num(w_97262) / 2.0))), y02_97260, y12_97261, d_97259, c2_97263}; invoke(t231238, NM(568), SITE(144503), t231239, uint32_t(6)); }); });
(void)({ const Value t231240 = self; ({ const Value t231241[] = {X_97258, Value((num(d_97259) - (num(w_97262) / 2.0))), add(d_97259, Value((num(w_97262) / 2.0))), y02_97260, y12_97261, ({ const Value t231242[] = {c2_97263, Value(0.8)}; call(G.dim10_4391, undefined, t231242, uint32_t(2)); })}; invoke(t231240, NM(271), SITE(144504), t231241, uint32_t(6)); }); });
return undefined;
}
// function 133242
Value w16301(const Call& c) { (void)c;   const Value X_97479 = c.fn->held_()[0]; const double u_97482 = num(c.fn->held_()[1]); const Value d_97480 = c.fn->held_()[2]; const double v_97483 = num(c.fn->held_()[3]);  const Value t231666 = listOf(c[0]); Value x_97486 = element(t231666, 0.0); Value y_97487 = element(t231666, 1.0); Value e_97488 = element(t231666, 2.0); 
return listed({Value(({ Value t231667 = add(X_97479, Value(((num(x_97486) - num(X_97479)) * u_97482))); (num(t231667) - ((num(e_97488) - num(d_97480)) * v_97483)); })), y_97487, ({ Value t231668 = add(d_97480, Value(((num(x_97486) - num(X_97479)) * v_97483))); add(t231668, Value(((num(e_97488) - num(d_97480)) * u_97482))); })});
}
// siteOf 135091
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value w_98297 = c[0]; 
return (truthy(({ Value t233933; t233933 = ({ const Value t233935 = ({ const Value t233934 = w_98297; if (t233934.none()) goto L233932; get(t233934, NM(1903), SITE(145819)); }); if (t233935.none()) goto L233932; get(t233935, NM(692), SITE(145820)); }); L233932: t233933; })) ? get(w_98297, NM(1903), SITE(145814)) : ({ const Value t233931 = ({ const Value t233930 = ({ Value t233924 = G.SITES_4406; element(t233924, ({ Value t233922; t233922 = ({ const Value t233923 = w_98297; if (t233923.none()) goto L233921; get(t233923, NM(1903), SITE(145815)); }); L233921: t233922; })); }); truthy(t233930) ? t233930 : ({ Value t233929 = G.SITES_4406; element(t233929, ({ Value t233928 = G.LANDS3_4407; element(t233928, ({ Value t233926; t233926 = get(({ const Value t233927 = w_98297; if (t233927.none()) goto L233925; get(t233927, NM(104), SITE(145816)); }), NM(80), SITE(145817)); L233925: t233926; })); })); }); }); truthy(t233931) ? t233931 : get(G.SITES_4406, NM(690), SITE(145818)); }));
}
// function 136580
Value w16598(const Call& c) { (void)c;     Value f3_99147 = c[0]; 
return add(get(f3_99147, NM(770), SITE(146753)), Value(0.5));
}
// isle 136967
Value w16717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99734 = c[0]; Value h4_99735 = c[1]; Value Q6_99736 = c[2]; Value l_99737 = c[3]; const Value t236082 = c[4]; needObject(t236082); Value X_99738 = get(t236082, NM(481), SITE(147182)); Value z_99739 = get(t236082, NM(522), SITE(147183)); Value wd_99740 = get(t236082, NM(4), SITE(147184)); Value a2_99741 = c[5]; Value b_99742 = c[6]; 
Value s2_99743 = ({ const Value t236083 = Q6_99736; ({ const Value t236084[] = {X_99738}; invoke(t236083, NM(103), SITE(147185), t236084, uint32_t(1)); }); }); const Value t236085 = k_99734; needObject(t236085); Value L5_99744 = get(t236085, NM(207), SITE(147186)); Value F6_99745 = get(t236085, NM(514), SITE(147187)); Value pt_99746 = get(t236085, NM(3444), SITE(147188));
if ((less(s2_99743, a2_99741, 0) || less(s2_99743, b_99742, 3))) {
return undefined;
}
Value f3_99747 = ({ const Value t236086[] = {s2_99743}; call(F6_99745, undefined, t236086, uint32_t(1)); }); Value o_99748 = ({ const Value t236087 = self; ({ const Value t236088[] = {get(Q6_99736, NM(271), SITE(147189)), f3_99747, z_99739}; invoke(t236087, NM(651), SITE(147190), t236088, uint32_t(3)); }); }); double g_99750 = ({ Value t236091 = ({ const Value t236089 = Q6_99736; ({ const Value t236090[] = {X_99738}; invoke(t236089, NM(611), SITE(147191), t236090, uint32_t(1)); }); }); (num(t236091) - num(get(f3_99747, NM(552), SITE(147192)))); });
{ double e_99756 = 0.0;
for (; (e_99756 < 20.0); (e_99756 = (e_99756 + 1.0))) {
{
double p_99757 = ((e_99756 / 20.0) * 6.2832); double q2_99758 = (((e_99756 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t236093 = L5_99744; ({ const Value t236094[] = {f16718(p_99757, 1.0, (g_99750 - 2.8), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 1.0, (g_99750 - 2.8), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(p_99757, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3449), SITE(147193))}; invoke(t236093, NM(767), SITE(147194), t236094, uint32_t(6)); }); });
(void)({ const Value t236095 = L5_99744; ({ const Value t236096[] = {f16718(p_99757, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(p_99757, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3449), SITE(147195))}; invoke(t236095, NM(767), SITE(147196), t236096, uint32_t(6)); }); });
(void)({ const Value t236097 = L5_99744; ({ const Value t236098[] = {f16718(p_99757, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(0.0, 0.0, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(0.0, 0.0, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t236097, NM(767), SITE(147197), t236098, uint32_t(6)); }); });
}
} }
return undefined;
}
// middle2 137728
Value w16790(const Call& c) { Globals& G = *now_; (void)c;     Value p_100107 = c[0]; 
double a2_100108 = 0.0; double x_100109 = 0.0;
{ double i_100110 = 0.0; double j_100111 = (num(lengthOf(p_100107, SITE(147780))) - 1.0);
for (; ({ double t236673 = i_100110; less(Value(t236673), lengthOf(p_100107, SITE(147781)), 0); }); (void)(j_100111 = ({ const double t236671 = i_100110; i_100110 = (t236671 + 1.0); t236671; }))) {
{
double k_100112 = ({ double t236676 = ({ Value t236674 = element(element(p_100107, j_100111), 0.0); (num(t236674) * num(element(element(p_100107, i_100110), 1.0))); }); (t236676 - ({ Value t236675 = element(element(p_100107, i_100110), 0.0); (num(t236675) * num(element(element(p_100107, j_100111), 1.0))); })); });
(void)(a2_100108 = (a2_100108 + k_100112));
(void)(x_100109 = ({ double t236678 = x_100109; (t236678 + (num(({ Value t236677 = element(element(p_100107, j_100111), 0.0); add(t236677, element(element(p_100107, i_100110), 0.0)); })) * k_100112)); }));
}
} }
return (less(({ const Value t236680[] = {Value(a2_100108)}; call(G.abs10_4509, undefined, t236680, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_100107, 0.0), 0.0) : Value(({ double t236679 = (x_100109 / 3.0); (t236679 / a2_100108); })));
}
// hintOf 138493
Value w16824(const Call& c) { Globals& G = *now_; (void)c;     Value what_100223 = c[0]; 
return ({ const Value t236893 = element(G.HINT_4324, what_100223); truthy(t236893) ? t236893 : Value(object()); });
}
// peg 141376
Value w16970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100699 = c[0]; 
Value M7_100700 = ({ const Value t238085 = self; Value t238084 = get(t238085, NM(3485), SITE(148810)); if (t238084.none()) { t238084 = construct(global(NM(653), SITE(148812)), nullptr, uint32_t(0)); set(t238085, NM(3485), t238084, SITE(148811)); } t238084; });
Value p_100701 = ({ const Value t238086 = M7_100700; ({ const Value t238087[] = {i_100699}; invoke(t238086, NM(75), SITE(148813), t238087, uint32_t(1)); }); });
if (({ Value t238088 = p_100701; equal(t238088, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100700, NM(111), SITE(148814)), Value(600.0), 1)) {
(void)({ const Value t238089 = M7_100700; invoke(t238089, NM(478), SITE(148815), nullptr, uint32_t(0)); });
}
(void)({ const Value t238090 = M7_100700; ({ const Value t238091[] = {i_100699, (p_100701 = ({ const Value t238092 = self; ({ const Value t238093[] = {Value((num(i_100699) * 40.0)), G.EMPTY_4701}; invoke(t238092, NM(178), SITE(148816), t238093, uint32_t(2)); }); }))}; invoke(t238090, NM(76), SITE(148817), t238091, uint32_t(2)); }); });
}
}
return p_100701;
}
// woods 141746
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101036 = c[0]; Value z_101037 = c[1]; Value h4_101038 = c[2]; Value side8_101039 = c[3]; 
if (truthy(f4070(self, X_101036, z_101037, side8_101039))) {
return Value(0.0);
}
Value w_101040 = get(self, NM(4), SITE(149300)); const Value t238717 = listOf(({ const Value t238715 = w_101040; ({ const Value t238716[] = {X_101036}; invoke(t238715, NM(658), SITE(149301), t238716, uint32_t(1)); }); })); Value a2_101041 = element(t238717, 0.0); Value b_101042 = element(t238717, 1.0); Value t_101043 = element(t238717, 2.0); Value A3_101044 = element(get(get(self, NM(104), SITE(149302)), NM(619), SITE(149303)), a2_101041); Value B14_101045 = element(get(get(self, NM(104), SITE(149304)), NM(619), SITE(149305)), b_101042);
Box* k_101046 = box(Value(0.0));

(void)f17014(A3_101044, Value((1.0 - num(t_101043))), side8_101039, w_101040, X_101036, z_101037, h4_101038, k_101046);
(void)f17014(B14_101045, t_101043, side8_101039, w_101040, X_101036, z_101037, h4_101038, k_101046);
return Value(({ double t238740 = ({ Value t238719 = k_101046->v; (num(t238719) * num(({ const Value t238718[] = {z_101037, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t238718, uint32_t(3)); }))); }); double t238741 = (less(z_101037, Value(105.0), 1) ? ({ double t238727 = ({ double t238725 = ({ Value t238723 = ({ const Value t238720[] = {w_101040, X_101036, Value((num(z_101037) - num(({ const Value t238721[] = {w_101040, X_101036, side8_101039}; call(G.tarAt_1495, undefined, t238721, uint32_t(3)); })))), side8_101039}; call(G.woodAt_1496, undefined, t238720, uint32_t(4)); }); (num(t238723) * num(({ const Value t238722[] = {z_101037, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t238722, uint32_t(3)); }))); }); (t238725 * (1.0 - num(({ const Value t238724[] = {z_101037, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t238724, uint32_t(3)); })))); }); (t238727 * (equal(get(get(w_101040, NM(104), SITE(149306)), NM(80), SITE(149307)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t238726[] = {h4_101038, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t238726, uint32_t(3)); }))))); }) : 0.0); double t238742 = f4055(self, X_101036, z_101037, h4_101038, side8_101039); Jmax(Jmax(Jmax(t238740, t238741), t238742), num(({ const Value t238728 = self; ({ const Value t238729[] = {X_101036, z_101037, h4_101038, side8_101039, Value(({ double t238739 = ({ Value t238734 = ({ const Value t238733 = ({ Value t238731; t238731 = ({ const Value t238732 = get(A3_101044, NM(138), SITE(149308)); if (t238732.none()) goto L238730; element(t238732, 1.0); }); L238730: t238731; }); !t238733.none() ? t238733 : Value(0.0); }); (num(t238734) * (1.0 - num(t_101043))); }); (t238739 + (num(({ const Value t238738 = ({ Value t238736; t238736 = ({ const Value t238737 = get(B14_101045, NM(138), SITE(149309)); if (t238737.none()) goto L238735; element(t238737, 1.0); }); L238735: t238736; }); !t238738.none() ? t238738 : Value(0.0); })) * num(t_101043))); }))}; invoke(t238728, NM(3496), SITE(149310), t238729, uint32_t(5)); }); }))); }));
}
// function 141950
Value w17056(const Call& c) { (void)c;   const double NG_101131 = num(c.fn->held_()[0]); const Value col_101173 = c.fn->held_()[1]; const Value K2_101244 = c.fn->held_()[2]; const Value fine2_101103 = c.fn->held_()[3]; const Value D11_101102 = c.fn->held_()[4]; const Value side8_101171 = c.fn->held_()[5];  Value p_101256 = c[0]; Value i_101257 = c[1]; 
if ((less(i_101257, Value(3.0), 0) || less(i_101257, Value((NG_101131 - 3.0)), 1))) {
(void)f17052(p_101256, element(col_101173, i_101257), K2_101244, fine2_101103, D11_101102, side8_101171);
}
return undefined;
}
// function 142222
Value w17109(const Call& c) { (void)c;     Value a2_101463 = c[0]; Value b_101464 = c[1]; 
return Value(({ Value t239656 = element(b_101464, 0.0); (num(t239656) - num(element(a2_101463, 0.0))); }));
}
// C7 142448
Value w17148(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101674 = c.fn->held_()[0]; const Value out10_101668 = c.fn->held_()[1];  Value X_101680 = c[0]; 
Value p_101681 = ({ const Value t240184 = cols3_101674; ({ const Value t240185[] = {X_101680}; invoke(t240184, NM(75), SITE(150593), t240185, uint32_t(1)); }); });
if (!truthy(p_101681)) {
(void)({ const Value t240186 = cols3_101674; ({ const Value t240187[] = {X_101680, (p_101681 = ({ const Value t240188 = self; ({ const Value t240189[] = {X_101680, out10_101668}; invoke(t240188, NM(178), SITE(150594), t240189, uint32_t(2)); }); }))}; invoke(t240186, NM(76), SITE(150595), t240187, uint32_t(2)); }); });
}
return p_101681;
}
// pts3 142452
Value f17149(double x02_101682, double x12_101683, double d_101684) { 
Value l_101685 = listed({Value(x02_101682)});
{ double X_101686 = ((std::floor(((x02_101682 / d_101684) + 0.000001)) * d_101684) + d_101684);
for (; (X_101686 < (x12_101683 - 0.01)); (void)(X_101686 = (X_101686 + d_101684))) {
(void)({ const Value t240191 = l_101685; ({ const Value t240192[] = {Value(X_101686)}; invoke(t240191, NM(2), SITE(150596), t240192, uint32_t(1)); }); });
} }
(void)({ const Value t240193 = l_101685; ({ const Value t240194[] = {Value(x12_101683)}; invoke(t240193, NM(2), SITE(150597), t240194, uint32_t(1)); }); });
return l_101685;
}
// function 142462
Value w17154(const Call& c) { (void)c;   const Value s2_101694 = c.fn->held_()[0]; const Value f3_101696 = c.fn->held_()[1];  Value o_101699 = c[0]; 
return Value(((equal(get(o_101699, NM(83), SITE(150606)), TX(61)) && less(get(o_101699, NM(103), SITE(150607)), Value((Jmax(num(s2_101694), num(f3_101696)) + 6.0)), 0)) && less(get(o_101699, NM(101), SITE(150608)), Value((Jmin(num(s2_101694), num(f3_101696)) - 6.0)), 1)));
}
// function 142570
Value w17175(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0];  Value q3_101853 = c[0]; 
return Value((less(X_101829, Value((num(get(q3_101853, NM(103), SITE(150796))) - 14.0)), 1) && less(X_101829, add(get(q3_101853, NM(101), SITE(150797)), Value(14.0)), 0)));
}
// u 143295
Value f17266(double m3_102522, Value c2_102510) { Globals& G = *now_; 
return ({ const Value t241780[] = {Value(({ double t241782 = (m3_102522 - num(get(c2_102510, NM(321), SITE(152340)))); (t241782 / ({ Value t241781 = get(c2_102510, NM(322), SITE(152341)); (num(t241781) - num(get(c2_102510, NM(321), SITE(152342)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t241780, uint32_t(3)); });
}
// gx 144016
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102918 = c[0]; Value x02_102919 = c[1]; Value x12_102920 = c[2]; Value stops2_102921 = c[3]; 
(void)({ const Value t242874 = self; ({ const Value t242875[] = {element(({ const Value t242876[] = {d_102918}; call(G.path3_4750, undefined, t242876, uint32_t(1)); }), 0.0), ({ const Value t242877 = get(self, NM(186), SITE(153475)); ({ const Value t242878[] = {x02_102919, Value(0.0), x12_102920, Value(0.0)}; invoke(t242877, NM(301), SITE(153476), t242878, uint32_t(4)); }); }), stops2_102921}; invoke(t242874, NM(3564), SITE(153477), t242875, uint32_t(3)); }); });
return undefined;
}
// rounded 145480
Value w17409(const Call& c) { (void)c;     Value w_103167 = c[0]; Value y02_103168 = c[1]; Value y12_103169 = c[2]; Value z_103170 = c[3]; Value t243278 = c[4]; if (t243278.undef()) t243278 = Value(0.3); Value r4_103171 = t243278; 
return listed({listed({Value((-num(w_103167))), y02_103168, z_103170}), listed({w_103167, y02_103168, z_103170}), listed({w_103167, Value((num(y12_103169) - ((num(y12_103169) - num(y02_103168)) * num(r4_103171)))), z_103170}), listed({Value((num(w_103167) * (1.0 - (num(r4_103171) * 0.6)))), y12_103169, z_103170}), listed({Value(({ double t243279 = (-num(w_103167)); (t243279 * (1.0 - (num(r4_103171) * 0.6))); })), y12_103169, z_103170}), listed({Value((-num(w_103167))), Value((num(y12_103169) - ((num(y12_103169) - num(y02_103168)) * num(r4_103171)))), z_103170})});
}
// blown 145539
Value w17423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103241 = c[0]; const Value t243373 = c[1]; needObject(t243373); Value top3_103242 = get(t243373, NM(13), SITE(153760)); Value tail4_103243 = c[2]; 
(void)({ top3_103242; undefined; });
double y_103244 = 38.0;
(void)f17425((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13931), s2_103241, y_103244);
(void)f17425((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(568), s2_103241, y_103244);
for (Walk t243374(listed({Value((-1.0)), Value(1.0)})); t243374.next();) { Value d_103259 = t243374.now();
{
double C7_103260 = std::cos((M_PI / 4.0));
(void)({ const Value t243375 = s2_103241; ({ const Value t243376[] = {listed({f17427((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_103259, C7_103260, y_103244), f17427((-9.0), 9.0, (-12.0), 7.0, 0.28, d_103259, C7_103260, y_103244)}), TX(128)}; invoke(t243375, NM(3567), SITE(153761), t243376, uint32_t(2)); }); });
(void)({ const Value t243377 = s2_103241; ({ const Value t243378[] = {listed({f17427((-7.0), 7.0, 7.0, 14.0, (-0.31), d_103259, C7_103260, y_103244), f17427((-7.0), 7.0, 7.0, 14.0, 0.26, d_103259, C7_103260, y_103244)}), TX(152)}; invoke(t243377, NM(3567), SITE(153762), t243378, uint32_t(2)); }); });
{ double q3_103271 = 0.0;
for (; (q3_103271 < 4.0); (q3_103271 = (q3_103271 + 1.0))) {
{
double u_103272 = ((-0.24) + (q3_103271 * 0.13));
(void)({ const Value t243380 = s2_103241; ({ const Value t243381[] = {listed({listed({Value((num(d_103259) * 30.0)), Value((y_103244 + 30.0)), Value(f17424(Value(u_103272)))}), listed({Value((num(d_103259) * 40.0)), Value((y_103244 + 24.0)), Value(f17424(Value((u_103272 + 0.03))))}), listed({Value((num(d_103259) * 48.0)), Value((y_103244 + 28.0)), Value(f17424(Value((u_103272 + 0.08))))}), listed({Value((num(d_103259) * 53.0)), Value((y_103244 + 46.0)), Value(f17424(Value((u_103272 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2367), {TX(281)})}; invoke(t243380, NM(961), SITE(153763), t243381, uint32_t(4)); }); });
}
} }
}
}
(void)f17425((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(568), s2_103241, y_103244);
(void)f17425((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_103241, y_103244);
{ double e_103273 = 0.0;
for (; (e_103273 < 8.0); (e_103273 = (e_103273 + 1.0))) {
for (Walk t243383(listed({Value((-1.0)), Value(1.0)})); t243383.next();) { Value d_103274 = t243383.now();
(void)({ double t243384 = ((num(d_103274) * 15.6) - 0.7); double t243385 = ((num(d_103274) * 15.6) + 0.7); double t243386 = ((-0.27) + (e_103273 * 0.062)); f17425(t243384, t243385, 52.0, 68.0, t243386, ((-0.25) + (e_103273 * 0.062)), TX(13931), s2_103241, y_103244); });
}
} }
(void)f17425((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13931), s2_103241, y_103244);
(void)({ const Value t243387 = s2_103241; ({ const Value t243388[] = {({ const Value t243389 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t243390[] = {Value(function(w17428, "", 1, {Value(y_103244)}, 2))}; invoke(t243389, NM(16), SITE(153764), t243390, uint32_t(1)); }); }), TX(59)}; invoke(t243387, NM(3567), SITE(153765), t243388, uint32_t(2)); }); });
for (Walk t243391(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t243391.next();) { Value x_103276 = t243391.now();
(void)({ const Value t243392 = s2_103241; ({ const Value t243393[] = {listed({listed({x_103276, Value((y_103244 + 85.0)), Value(f17424(Value(0.19)))}), listed({x_103276, Value((y_103244 + 85.0)), Value(f17424(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1117), {Value(10.0)})}; invoke(t243392, NM(961), SITE(153766), t243393, uint32_t(4)); }); });
}
for (Walk t243394(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t243394.next();) { const Value t243395 = listOf(t243394.now()); Value h4_103277 = element(t243395, 0.0); Value r4_103278 = element(t243395, 1.0);
(void)({ const Value t243396 = s2_103241; ({ const Value t243397[] = {listed({listed({Value(0.0), add(Value(y_103244), h4_103277), Value(f17424(Value(0.3)))}), listed({Value(0.0), add(Value(y_103244), h4_103277), Value(f17424(Value(0.42)))})}), r4_103278, TX(152), made(SHAPE(1117), {Value(14.0)})}; invoke(t243396, NM(961), SITE(153767), t243397, uint32_t(4)); }); });
}
for (Walk t243398(listed({Value((-1.0)), Value(1.0)})); t243398.next();) { Value d_103279 = t243398.now();
(void)({ const Value t243399 = s2_103241; ({ const Value t243400[] = {Value(((num(d_103279) * 6.8) - 0.6)), Value(((num(d_103279) * 6.8) + 0.6)), Value((y_103244 + 17.0)), Value((y_103244 + 60.0)), Value(f17424(Value(0.41))), Value(f17424(Value(0.345))), TX(70)}; invoke(t243399, NM(488), SITE(153768), t243400, uint32_t(7)); }); });
}
(void)({ const Value t243401 = s2_103241; ({ const Value t243402[] = {listed({listed({Value((-14.0)), Value((y_103244 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_103244 + 22.0)), Value(f17424(Value((-0.36))))})}), Value(9.0), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243401, NM(961), SITE(153769), t243402, uint32_t(4)); }); });
Value a2_103247 = listed({Value(2.0), Value(118.0)}); Value b_103248 = listed({Value((-50.0)), Value(152.0)}); Value N8_103249 = ({ const Value t243403[] = {listed({Value(0.0), Value(({ Value t243404 = element(a2_103247, 0.0); (num(t243404) - num(element(b_103248, 0.0))); })), Value(({ Value t243405 = element(b_103248, 1.0); (num(t243405) - num(element(a2_103247, 1.0))); }))})}; call(G.unit3_4774, undefined, t243403, uint32_t(1)); });
(void)({ const Value t243406 = s2_103241; ({ const Value t243407[] = {listed({listed({f17429((-50.0), a2_103247, 0.0, N8_103249), f17429(50.0, a2_103247, 0.0, N8_103249), f17429(50.0, a2_103247, 3.4, N8_103249), f17429((-50.0), a2_103247, 3.4, N8_103249)}), listed({f17429((-47.0), b_103248, 0.0, N8_103249), f17429(47.0, b_103248, 0.0, N8_103249), f17429(47.0, b_103248, 3.4, N8_103249), f17429((-47.0), b_103248, 3.4, N8_103249)})}), TX(120)}; invoke(t243406, NM(3567), SITE(153770), t243407, uint32_t(2)); }); });
return undefined;
}
// air 145742
Value w17450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103329 = c[0]; 
Value w_103330 = get(self, NM(4), SITE(153897));
if (!truthy(get(q2_103329, NM(544), SITE(153898)))) {
return undefined;
}
(void)({ const Value t243544 = ({ Obj* t243543 = object(3); copyInto(t243543, get(q2_103329, NM(544), SITE(153899))); t243543->put(NM(3207), Value(false)); t243543->put(NM(1294), null); Value{t243543}; }); set(w_103330, NM(668), t243544, SITE(153900)); t243544; });
if (truthy(get(self, NM(3570), SITE(153901)))) {
(void)({ Value t243546 = get(get(self, NM(3570), SITE(153903)), NM(4), SITE(153904)); ({ const Value t243545 = get(w_103330, NM(668), SITE(153902)); set(t243546, NM(668), t243545, SITE(153905)); t243545; }); });
}
Value F6_103331 = get(q2_103329, NM(504), SITE(153906));
if (truthy(F6_103331)) {
{
Value air_103332 = Value(function(w17451, "air", 1, {F6_103331}, 2));
(void)({ const Value t243547 = air_103332; set(w_103330, NM(732), t243547, SITE(153907)); t243547; });
if (truthy(get(self, NM(3570), SITE(153908)))) {
(void)({ const Value t243548 = air_103332; set(get(get(self, NM(3570), SITE(153909)), NM(4), SITE(153910)), NM(732), t243548, SITE(153911)); t243548; });
}
}
}
return undefined;
}
// get 145933
Value w17470(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103390 = c[0]; 
return ({ const Value t243798 = get(self, NM(171), SITE(154237)); ({ const Value t243799[] = {id_103390}; invoke(t243798, NM(75), SITE(154238), t243799, uint32_t(1)); }); });
}
// function 148261
Value w17654(const Call& c) { (void)c;     Value a2_104454 = c[0]; Value b_104455 = c[1]; 
return Value(({ Value t246667 = get(b_104455, NM(473), SITE(156713)); (num(t246667) - num(get(a2_104454, NM(473), SITE(156714)))); }));
}
// function 149011
Value w17702(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4964;
}
// phone 151819
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value o_106396 = c[0]; Value u_106397 = c[1]; 
return ({ const Value t251398[] = {o_106396, Value(G.STAND2_5056), Value((1.0 + (std::sin((num(u_106397) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_106397), 3.4) > 2.0) ? TX(3021) : TX(1213)), TX(12014)}; call(G.pose3_5072, undefined, t251398, uint32_t(6)); });
}
// sit 151922
Value w17984(const Call& c) { Globals& G = *now_; (void)c;     Value o_106443 = c[0]; Value u_106444 = c[1]; 
(void)({ const Value t251524[] = {o_106443, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t251525 = (9.0 * std::sin((num(u_106444) * 3.4))); (t251525 * ((less(u_106444, Value(0.5), 1) && less(u_106444, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14033), TX(14033)}; call(G.pose3_5072, undefined, t251524, uint32_t(6)); });
(void)({ const double t251526 = 0.62; put(o_106443, Value(3.0), Value(t251526)); t251526; });
(void)({ const double t251527 = G.AN_5052; put(o_106443, Value(4.0), Value(t251527)); t251527; });
(void)({ const double t251528 = (34.0 * G.D6_5033); put(o_106443, Value(5.0), Value(t251528)); t251528; });
(void)({ const double t251529 = 0.44; put(o_106443, Value(6.0), Value(t251529)); t251529; });
(void)({ const double t251530 = G.AN_5052; put(o_106443, Value(7.0), Value(t251530)); t251530; });
(void)({ const double t251531 = (6.0 * G.D6_5033); put(o_106443, Value(8.0), Value(t251531)); t251531; });
return undefined;
}
// function 156107
Value w18272(const Call& c) { (void)c;     Value c2_108399 = c[0]; 
return Value(equal(get(get(c2_108399, NM(1274), SITE(166455)), NM(3886), SITE(166456)), Value(12.0)));
}
// mine3 156148
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value id_108413 = c[0]; Value k_108414 = c[1]; 
return ({ const Value t257659 = ({ const Value t257655 = ({ const Value t257654 = ({ const Value t257651 = k_108414; ({ const Value t257652[] = {({ const Value t257653[] = {id_108413}; call(G.pre_5165, undefined, t257653, uint32_t(1)); })}; invoke(t257651, NM(201), SITE(166474), t257652, uint32_t(1)); }); }); !truthy(t257654) ? t257654 : Value(!equal(k_108414, G.G18_5160)); }); !truthy(t257655) ? t257655 : Value(!equal(k_108414, G.HI_5161)); }); !truthy(t257659) ? t257659 : ({ const Value t257658 = id_108413; truthy(t257658) ? t257658 : Value(!truthy(({ const Value t257656 = regex(TX(14131), ""); ({ const Value t257657[] = {k_108414}; invoke(t257656, NM(72), SITE(166475), t257657, uint32_t(1)); }); }))); }); });
}
// function 156573
Value w18351(const Call& c) { (void)c;   const Value done2_108559 = c.fn->held_()[0];   
return ({ const Value t258209[] = {Value(true)}; call(done2_108559, undefined, t258209, uint32_t(1)); });
}
// frame 156656
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t258350; t258350 = ({ const Value t258351 = get(self, NM(722), SITE(167205)); if (t258351.none()) goto L258349; ({ const Value t258352[] = {null}; invoke(t258351, NM(451), SITE(167206), t258352, uint32_t(1)); }); }); L258349: t258350; });
return undefined;
}
// constructor 156793
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108636 = c[0]; Value per_108637 = c[1]; Value digits2_108638 = c[2]; 
(void)({ const Value t258380 = l_108636; set(self, NM(117), t258380, SITE(167213)); t258380; });
(void)({ const Value t258381 = per_108637; set(self, NM(1632), t258381, SITE(167214)); t258381; });
(void)({ const Value t258382 = digits2_108638; set(self, NM(2775), t258382, SITE(167215)); t258382; });
(void)({ const Value t258383 = null; set(self, NM(174), t258383, SITE(167216)); t258383; });
(void)({ const double t258384 = 0.0; set(self, NM(296), Value(t258384), SITE(167217)); t258384; });
return self;
}
// lockOf 157550
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_108817 = c[0]; Value v_108818 = c[1]; Value A3_108819 = c[2]; 
return Value(({ double t258949 = (1.0 / num(get(K2_108817, NM(2059), SITE(167761)))); Jmin(t258949, ({ double t258948 = (G.LOCK3_5258 * num(A3_108819)); (t258948 / Jmax(1.0, (num(v_108818) * num(v_108818)))); })); }));
}
// tick 157758
Value w18442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108867 = c[0]; const Value t259090 = c[1]; needObject(t259090); Value v_108868 = get(t259090, NM(296), SITE(167854)); Value t259091 = get(t259090, NM(751), SITE(167855)); if (t259091.undef()) t259091 = Value(0.0); Value ask2_108869 = t259091; Value t259092 = get(t259090, NM(722), SITE(167856)); if (t259092.undef()) t259092 = Value(0.0); Value curve9_108870 = t259092; Value t259093 = get(t259090, NM(2020), SITE(167857)); if (t259093.undef()) t259093 = Value(0.9); Value mu_108871 = t259093; Value t259094 = get(t259090, NM(834), SITE(167858)); if (t259094.undef()) t259094 = Value(1.0); Value load_108872 = t259094; Value t259095 = get(t259090, NM(647), SITE(167859)); if (t259095.undef()) t259095 = listed({Value((-1.0)), Value(1.0)}); Value room9_108873 = t259095; Value t259096 = get(t259090, NM(568), SITE(167860)); if (t259096.undef()) t259096 = null; Value wall6_108874 = t259096; Value t259097 = get(t259090, NM(1538), SITE(167861)); if (t259097.undef()) t259097 = Value(0.5); Value loose3_108875 = t259097; Value t259098 = get(t259090, NM(615), SITE(167862)); if (t259098.undef()) t259098 = Value(0.0); Value along4_108876 = t259098; Value t259099 = get(t259090, NM(2027), SITE(167863)); if (t259099.undef()) t259099 = Value(0.0); Value gas_108877 = t259099; Value t259100 = get(t259090, NM(392), SITE(167864)); if (t259100.undef()) t259100 = Value(0.0); Value brake_108878 = t259100; Value t259101 = get(t259090, NM(110), SITE(167865)); if (t259101.undef()) t259101 = Value(false); Value wild3_108879 = t259101; Value t259102 = get(t259090, NM(567), SITE(167866)); if (t259102.undef()) t259102 = Value(0.0); Value bank7_108880 = t259102; Value t259103 = get(t259090, NM(203), SITE(167867)); if (t259103.undef()) t259103 = null; Value hard_108881 = t259103; 
double a2_108882 = ({ const double t259104 = std::fabs(num(v_108868)); set(self, NM(60), Value(t259104), SITE(167868)); t259104; }); double beyond_108883 = ({ double t259107 = ({ Value t259105 = element(room9_108873, 0.0); (num(t259105) - num(get(self, NM(8), SITE(167869)))); }); Jmax(Jmax(t259107, ({ Value t259106 = get(self, NM(8), SITE(167870)); (num(t259106) - num(element(room9_108873, 1.0))); })), 0.0); }); Value off3_108884 = ({ const Value t259109 = ({ const Value t259108[] = {Value((beyond_108883 / 1.6))}; call(G.clamp27_5265, undefined, t259108, uint32_t(1)); }); set(self, NM(442), t259109, SITE(167871)); t259109; }); double A3_108885 = (({ double t259111 = ({ double t259110 = (num(mu_108871) * num(load_108872)); (t259110 * G.G20_5264); }); (t259111 * (1.0 - (num(off3_108884) * (1.0 - num(loose3_108875))))); }) + 0.000001);
double out10_108886 = ({ double t259112 = ((num(v_108868) * num(v_108868)) * num(curve9_108870)); (t259112 - (G.G20_5264 * std::sin(num(bank7_108880)))); });
{
double o_108901 = ((a2_108882 > 8.0) ? (std::sqrt(({ double t259114 = std::fabs(out10_108886); (t259114 / ({ double t259113 = (num(mu_108871) * num(load_108872)); (t259113 * G.G20_5264); })); })) - 1.0) : 0.0);
if (less(Value(o_108901), get(self, NM(2058), SITE(167872)), 1)) {
{
(void)({ const double t259115 = o_108901; set(self, NM(2058), Value(t259115), SITE(167873)); t259115; });
(void)({ const double t259116 = std::fabs(num(curve9_108870)); set(self, NM(2059), Value(t259116), SITE(167874)); t259116; });
}
} else {
if ((o_108901 < 0.01)) {
(void)({ const Value t259117 = self; const Value t259119 = get(t259117, NM(2058), SITE(167875)); const double t259120 = (num(t259119) * std::exp(((-num(h4_108867)) / 1.2))); set(t259117, NM(2058), Value(t259120), SITE(167876)); t259120; });
}
}
}
(void)({ const Value t259121 = self; const Value t259123 = get(t259121, NM(2055), SITE(167877)); const Value t259124 = add(t259123, h4_108867); set(t259121, NM(2055), t259124, SITE(167878)); t259124; });
if (less(get(self, NM(2056), SITE(167879)), Value(0.0), 1)) {
{
double d_108902 = ({ Value t259125 = get(self, NM(2056), SITE(167880)); Jmin(num(t259125), (70.0 * num(h4_108867))); });
(void)({ const Value t259126 = self; const Value t259128 = get(t259126, NM(2056), SITE(167881)); const double t259129 = (num(t259128) - d_108902); set(t259126, NM(2056), Value(t259129), SITE(167882)); t259129; });
(void)({ const Value t259130 = self; const Value t259132 = get(t259130, NM(2057), SITE(167883)); const double t259133 = (num(t259132) - d_108902); set(t259130, NM(2057), Value(t259133), SITE(167884)); t259133; });
}
}
Value held6_108887 = ({ const Value t259138 = ({ const Value t259134 = get(self, NM(2077), SITE(167885)); !truthy(t259134) ? t259134 : Value(!truthy(get(self, NM(610), SITE(167886)))); }); !truthy(t259138) ? t259138 : Value(({ double t259137 = ({ double t259135 = out10_108886; (t259135 * num(get(self, NM(2077), SITE(167887)))); }); (t259137 > ({ double t259136 = ((0.9 * num(mu_108871)) * num(load_108872)); (t259136 * G.G20_5264); })); })); });
if (truthy(get(self, NM(2077), SITE(167888)))) {
{
if (((a2_108882 < 2.0) || (!truthy(held6_108887) && ((less(get(self, NM(2077), SITE(167891)), Value(0.0), 1) ? ({ Value t259139 = element(room9_108873, 1.0); (num(t259139) - num(get(self, NM(8), SITE(167889)))); }) : ({ Value t259140 = get(self, NM(8), SITE(167890)); (num(t259140) - num(element(room9_108873, 0.0))); })) > 0.4)))) {
(void)({ const double t259141 = 0.0; set(self, NM(2077), Value(t259141), SITE(167892)); t259141; });
} else {
{
(void)(ask2_108869 = Value((truthy(held6_108887) ? 0.0 : ((-0.7) * num(get(self, NM(2077), SITE(167893)))))));
(void)(out10_108886 = 0.0);
}
}
}
}
Value lon_108888 = ({ const Value t259142[] = {Value((std::fabs(num(along4_108876)) / (A3_108885 * 1.1)))}; call(G.clamp27_5265, undefined, t259142, uint32_t(1)); }); double have3_108889 = (A3_108885 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108888) * num(lon_108888))))));
if (truthy(get(self, NM(610), SITE(167894)))) {
return ({ const Value t259143 = self; ({ const Value t259144[] = {h4_108867, Value(a2_108882), Value(A3_108885), Value(out10_108886), wall6_108874}; invoke(t259143, NM(15), SITE(167895), t259144, uint32_t(5)); }); });
}
(void)({ const Value t259145 = self; const Value t259147 = get(t259145, NM(125), SITE(167896)); const Value t259148 = add(t259147, Value(({ double t259152 = ({ Value t259150 = ({ const Value t259149[] = {ask2_108869, Value((-1.0)), Value(1.0)}; call(G.clamp27_5265, undefined, t259149, uint32_t(3)); }); (num(t259150) - num(get(self, NM(125), SITE(167897)))); }); (t259152 * (1.0 - std::exp(({ double t259151 = (-num(h4_108867)); (t259151 / num(get(self, NM(1520), SITE(167898)))); })))); }))); set(t259145, NM(125), t259148, SITE(167899)); t259148; });
double top3_108890 = Jmin((0.26 * a2_108882), (5.4 * std::sqrt(Jmin(1.2, (A3_108885 / G.G20_5264))))); double firm2_108891 = (0.6 * have3_108889); Value want_108892 = ({ const Value t259153[] = {Value(({ double t259155 = ({ double t259154 = (num(get(self, NM(125), SITE(167900))) * top3_108890); (t259154 - num(get(self, NM(866), SITE(167901)))); }); (t259155 / num(get(self, NM(1247), SITE(167902)))); })), Value((-firm2_108891)), Value(firm2_108891)}; call(G.clamp27_5265, undefined, t259153, uint32_t(3)); });
(void)({ const Value t259156 = self; const Value t259158 = get(t259156, NM(268), SITE(167903)); const Value t259159 = add(t259158, Value(({ double t259161 = (num(want_108892) - num(get(self, NM(268), SITE(167904)))); (t259161 * (1.0 - std::exp(({ double t259160 = (-num(h4_108867)); (t259160 / num(get(self, NM(2078), SITE(167905)))); })))); }))); set(t259156, NM(268), t259159, SITE(167906)); t259159; });
double need3_108893 = ({ Value t259162 = get(self, NM(268), SITE(167907)); (num(t259162) - out10_108886); }); double use_108894 = ({ const double t259163 = (std::fabs(need3_108893) / have3_108889); set(self, NM(855), Value(t259163), SITE(167908)); t259163; }); Value over25_108895 = ({ const Value t259164[] = {Value(use_108894), Value(1.0), Value(1.5)}; call(G.ease14_5266, undefined, t259164, uint32_t(3)); }); double all6_108896 = (A3_108885 * (1.0 - (0.07 * num(over25_108895)))); double scrub3_108897 = ((a2_108882 < 1.0) ? 0.0 : Jmin((0.45 * A3_108885), ({ double t259167 = (((have3_108889 * 0.12) * Jpow(Jmin(1.0, use_108894), 2.0)) + ((0.24 * A3_108885) * num(over25_108895))); (t259167 + ({ double t259166 = (num(off3_108884) * 1.5); (t259166 * num(({ const Value t259165[] = {Value(a2_108882), Value(1.0), Value(9.0)}; call(G.ease14_5266, undefined, t259165, uint32_t(3)); }))); })); }))); double got_108898 = ({ const double t259169 = (Jsign(need3_108893) * Jmin((have3_108889 * num(({ const Value t259168[] = {Value(use_108894)}; call(G.give_5276, undefined, t259168, uint32_t(1)); }))), std::sqrt(((all6_108896 * all6_108896) - (scrub3_108897 * scrub3_108897))))); set(self, NM(867), Value(t259169), SITE(167909)); t259169; });
(void)({ const double t259170 = scrub3_108897; set(self, NM(1546), Value(t259170), SITE(167910)); t259170; });
(void)({ const double t259171 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108898 / A3_108885), 2.0))))); set(self, NM(2060), Value(t259171), SITE(167911)); t259171; });
(void)({ const Value t259172 = self; const Value t259174 = get(t259172, NM(866), SITE(167912)); const Value t259175 = add(t259174, Value(((got_108898 + out10_108886) * num(h4_108867)))); set(t259172, NM(866), t259175, SITE(167913)); t259175; });
double most2_108899 = (0.5 * a2_108882);
if ((std::fabs(num(get(self, NM(866), SITE(167914)))) > most2_108899)) {
(void)({ const double t259176 = (Jsign(num(get(self, NM(866), SITE(167915)))) * most2_108899); set(self, NM(866), Value(t259176), SITE(167916)); t259176; });
}
(void)({ const Value t259177 = self; const Value t259179 = get(t259177, NM(8), SITE(167917)); const Value t259180 = add(t259179, Value((num(get(self, NM(866), SITE(167918))) * num(h4_108867)))); set(t259177, NM(8), t259180, SITE(167919)); t259180; });
(void)({ const Value t259185 = ((a2_108882 < 4.0) ? Value(0.0) : ({ const Value t259181[] = {Value(({ double t259184 = (0.38 * num(({ const Value t259182[] = {Value(use_108894), Value(0.7), Value(1.06)}; call(G.ease14_5266, undefined, t259182, uint32_t(3)); }))); (t259184 + (0.62 * num(({ const Value t259183[] = {Value((std::fabs(out10_108886) / have3_108889)), Value(0.95), Value(1.4)}; call(G.ease14_5266, undefined, t259183, uint32_t(3)); })))); }))}; call(G.clamp27_5265, undefined, t259181, uint32_t(1)); })); set(self, NM(219), t259185, SITE(167920)); t259185; });
(void)({ const Value t259186 = self; const Value t259188 = get(t259186, NM(394), SITE(167921)); const Value t259189 = add(t259188, Value(({ double t259194 = ({ double t259193 = (truthy(get(self, NM(736), SITE(167922))) ? 0.0 : ({ double t259192 = (((-Jsign(got_108898)) * 0.07) * num(({ const Value t259190[] = {Value(use_108894), Value(0.6), Value(1.3)}; call(G.ease14_5266, undefined, t259190, uint32_t(3)); }))); (t259192 * num(({ const Value t259191[] = {Value(a2_108882), Value(5.0), Value(14.0)}; call(G.ease14_5266, undefined, t259191, uint32_t(3)); }))); })); (t259193 - num(get(self, NM(394), SITE(167923)))); }); (t259194 * (1.0 - std::exp(((-num(h4_108867)) / 0.16)))); }))); set(t259186, NM(394), t259189, SITE(167924)); t259189; });
(void)({ const Value t259196 = ({ double t259195 = ((a2_108882 > 0.5) ? (-std::atan2(num(get(self, NM(866), SITE(167925))), Jmax(4.0, a2_108882))) : 0.0); add(Value(t259195), get(self, NM(394), SITE(167926))); }); set(self, NM(857), t259196, SITE(167927)); t259196; });
Value bad_108900 = ({ const Value t259203 = ({ const Value t259202 = ({ const Value t259198 = ({ const Value t259197 = wild3_108879; !truthy(t259197) ? t259197 : Value(!truthy(get(self, NM(736), SITE(167928)))); }); !truthy(t259198) ? t259198 : Value((a2_108882 > 14.0)); }); !truthy(t259202) ? t259202 : Value(({ double t259201 = std::fabs(out10_108886); (t259201 > ({ double t259200 = ({ double t259199 = ((1.3 * num(mu_108871)) * num(load_108872)); (t259199 * G.G20_5264); }); (t259200 * (1.0 - (0.3 * num(off3_108884)))); })); })); }); !truthy(t259203) ? t259203 : Value((less(gas_108877, Value(0.85), 1) || less(brake_108878, Value(0.9), 1))); });
(void)({ const Value t259205 = (truthy(bad_108900) ? add(get(self, NM(2002), SITE(167929)), h4_108867) : Value(Jmax(0.0, ({ Value t259204 = get(self, NM(2002), SITE(167930)); (num(t259204) - (2.0 * num(h4_108867))); })))); set(self, NM(2002), t259205, SITE(167931)); t259205; });
if (less(get(self, NM(2002), SITE(167932)), Value(0.7), 1)) {
{
(void)({ const double t259206 = 0.0; set(self, NM(2002), Value(t259206), SITE(167933)); t259206; });
(void)({ const Value t259209 = made(SHAPE(2541), {Value(0.0), ({ const Value t259207[] = {Value((a2_108882 / (0.6 * A3_108885))), Value(1.4), Value(7.0)}; call(G.clamp27_5265, undefined, t259207, uint32_t(3)); }), Value(({ const double t259208 = Jsign(num(curve9_108870)); truthy(t259208) ? t259208 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108882 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(610), t259209, SITE(167934)); t259209; });
}
}
if (truthy(held6_108887)) {
{
(void)({ const double t259211 = ({ Value t259210 = get(self, NM(1546), SITE(167935)); Jmax(num(t259210), ((0.5 * A3_108885) + (1.5 * num(off3_108884)))); }); set(self, NM(1546), Value(t259211), SITE(167936)); t259211; });
(void)({ const double t259212 = Jmax(num(get(self, NM(219), SITE(167937))), 0.5); set(self, NM(219), Value(t259212), SITE(167938)); t259212; });
}
}
(void)({ const Value t259213 = self; ({ const Value t259214[] = {wall6_108874, h4_108867, hard_108881, Value((got_108898 + out10_108886)), Value(A3_108885)}; invoke(t259213, NM(1159), SITE(167939), t259214, uint32_t(5)); }); });
return undefined;
}
// round 157817
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108903 = c[0]; Value a2_108904 = c[1]; Value A3_108905 = c[2]; Value out10_108906 = c[3]; Value wall6_108907 = c[4]; 
Value q2_108908 = get(self, NM(610), SITE(167940));
(void)({ const Value t259215 = q2_108908; const Value t259217 = get(t259215, NM(174), SITE(167941)); const Value t259218 = add(t259217, h4_108903); set(t259215, NM(174), t259218, SITE(167942)); t259218; });
Value x_108909 = ({ const Value t259219[] = {Value(({ Value t259220 = get(q2_108908, NM(174), SITE(167943)); (num(t259220) / num(get(q2_108908, NM(807), SITE(167944)))); }))}; call(G.clamp27_5265, undefined, t259219, uint32_t(1)); });
(void)({ const double t259221 = (1.0 - num(x_108909)); set(self, NM(412), Value(t259221), SITE(167945)); t259221; });
(void)({ const double t259222 = (0.6 * num(A3_108905)); set(self, NM(1546), Value(t259222), SITE(167946)); t259222; });
(void)({ const double t259223 = 1.0; set(self, NM(2060), Value(t259223), SITE(167947)); t259223; });
(void)({ const Value t259225 = ({ const Value t259224[] = {Value((num(a2_108904) / 8.0))}; call(G.clamp27_5265, undefined, t259224, uint32_t(1)); }); set(self, NM(219), t259225, SITE(167948)); t259225; });
(void)({ const double t259226 = 1.5; set(self, NM(855), Value(t259226), SITE(167949)); t259226; });
(void)({ const double t259229 = ({ double t259228 = (((-Jsign(num(get(self, NM(866), SITE(167950))))) * 0.6) * num(A3_108905)); (t259228 * num(({ const Value t259227[] = {Value((std::fabs(num(get(self, NM(866), SITE(167951)))) / 2.0))}; call(G.clamp27_5265, undefined, t259227, uint32_t(1)); }))); }); set(self, NM(867), Value(t259229), SITE(167952)); t259229; });
(void)({ const Value t259230 = self; const Value t259232 = get(t259230, NM(866), SITE(167953)); const Value t259233 = add(t259232, Value((num(({ double t259237 = ({ Value t259236 = ({ const Value t259234[] = {out10_108906, Value(((-0.45) * num(A3_108905))), Value((0.45 * num(A3_108905)))}; call(G.clamp27_5265, undefined, t259234, uint32_t(3)); }); (num(t259236) * num(({ const Value t259235[] = {a2_108904, Value(6.0), Value(18.0)}; call(G.ease14_5266, undefined, t259235, uint32_t(3)); }))); }); add(Value(t259237), get(self, NM(867), SITE(167954))); })) * num(h4_108903)))); set(t259230, NM(866), t259233, SITE(167955)); t259233; });
(void)({ const Value t259238 = self; const Value t259240 = get(t259238, NM(8), SITE(167956)); const Value t259241 = add(t259240, Value((num(get(self, NM(866), SITE(167957))) * num(h4_108903)))); set(t259238, NM(8), t259241, SITE(167958)); t259241; });
(void)({ const double t259244 = ({ const double t259243 = ({ const double t259242 = 0.0; set(self, NM(394), Value(t259242), SITE(167959)); t259242; }); set(self, NM(268), Value(t259243), SITE(167960)); t259243; }); set(self, NM(125), Value(t259244), SITE(167961)); t259244; });
{
Value from4_108910 = ({ const Value t259245 = get(q2_108908, NM(123), SITE(167962)); truthy(t259245) ? t259245 : Value(0.0); });
(void)({ const Value t259248 = add(from4_108910, Value(({ double t259247 = (({ Value t259246 = get(q2_108908, NM(762), SITE(167963)); (num(t259246) * num(get(q2_108908, NM(292), SITE(167964)))); }) - num(from4_108910)); (t259247 * (1.0 - Jpow((1.0 - num(x_108909)), 1.8))); }))); set(self, NM(857), t259248, SITE(167965)); t259248; });
}
if ((less(x_108909, Value(1.0), 3) || (less(a2_108904, Value(1.5), 0) && less(get(q2_108908, NM(174), SITE(167966)), Value(0.5), 1)))) {
{
if ((less(x_108909, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(857), SITE(167967))) / 2.0))) < 0.05))) {
{
(void)({ const Value t259249 = null; set(self, NM(610), t259249, SITE(167968)); t259249; });
(void)({ const double t259252 = ({ const double t259251 = ({ const double t259250 = 0.0; set(self, NM(866), Value(t259250), SITE(167969)); t259250; }); set(self, NM(857), Value(t259251), SITE(167970)); t259251; }); set(self, NM(412), Value(t259252), SITE(167971)); t259252; });
}
} else {
(void)({ const Value t259253 = q2_108908; const Value t259255 = get(t259253, NM(174), SITE(167972)); const Value t259256 = add(t259255, Value((1.5 * num(h4_108903)))); set(t259253, NM(174), t259256, SITE(167973)); t259256; });
}
}
}
(void)({ const Value t259257 = self; ({ const Value t259258[] = {wall6_108907, h4_108903}; invoke(t259257, NM(1159), SITE(167974), t259258, uint32_t(2)); }); });
return undefined;
}
// mayRace 158071
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value i_108990 = c[0]; 
return (equal(i_108990, Value(18.0)) ? TX(14289) : (truthy(({ const Value t259458 = G.UNDRAWN_5303; ({ const Value t259459[] = {i_108990}; invoke(t259458, NM(84), SITE(168135), t259459, uint32_t(1)); }); })) ? TX(14290) : (truthy(f5451(i_108990)) ? TX(2) : TX(14291))));
}
// round 158339
Value w18483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109117 = c[0]; Value x_109118 = c[1]; Value v_109119 = c[2]; Value y_109120 = c[3]; 
Value X_109121 = get(self, NM(1565), SITE(168513)); double far8_109122 = ({ double t259822 = (14.0 + (2.2 * num(v_109119))); (t259822 + ((num(v_109119) * num(v_109119)) / 12.0)); });
Value b_109123 = null; double gap3_109124 = far8_109122;
{ double i_109130 = 0.0;
for (; ({ double t259824 = i_109130; less(Value(t259824), get(H7_109117, NM(126), SITE(168514)), 0); }); (i_109130 = (i_109130 + 1.0))) {
{
Value o_109131 = ({ Value t259825 = get(H7_109117, NM(292), SITE(168515)); element(t259825, i_109130); });
if ((equal(o_109131, self) || !truthy(({ const Value t259826[] = {o_109131}; call(G.lame_5313, undefined, t259826, uint32_t(1)); })))) {
continue;
}
double g_109132 = ({ double t259829 = ({ Value t259827 = get(o_109131, NM(103), SITE(168516)); (num(t259827) - num(get(self, NM(103), SITE(168517)))); }); (t259829 - (num(({ Value t259828 = get(o_109131, NM(85), SITE(168518)); add(t259828, get(self, NM(85), SITE(168519))); })) / 2.0)); }); double h5_109133 = (num(({ Value t259830 = get(o_109131, NM(4), SITE(168520)); add(t259830, get(self, NM(4), SITE(168521))); })) / 2.0);
if ((((g_109132 < ((-num(({ Value t259831 = get(o_109131, NM(85), SITE(168522)); add(t259831, get(self, NM(85), SITE(168523))); }))) * 0.7)) || (g_109132 > gap3_109124)) || ((std::fabs((num(get(o_109131, NM(8), SITE(168524))) - num(y_109120))) > (h5_109133 + 0.55)) && ({ double t259836 = std::fabs(({ Value t259832 = get(o_109131, NM(8), SITE(168525)); (num(t259832) - num(get(self, NM(8), SITE(168526)))); })); less(Value(t259836), (equal(o_109131, get(self, NM(3945), SITE(168527))) ? add(({ Value t259835 = ({ const Value t259833[] = {o_109131}; call(G.halfWide_5220, undefined, t259833, uint32_t(1)); }); add(t259835, ({ const Value t259834[] = {self}; call(G.halfWide_5220, undefined, t259834, uint32_t(1)); })); }), Value(0.15)) : Value((h5_109133 + 0.12))), 1); })))) {
continue;
}
(void)(b_109123 = o_109131);
(void)(gap3_109124 = g_109132);
}
} }
(void)({ const Value t259837 = b_109123; set(self, NM(3945), t259837, SITE(168528)); t259837; });
if (!truthy(b_109123)) {
return y_109120;
}
double h4_109125 = (num(({ Value t259838 = get(b_109123, NM(4), SITE(168529)); add(t259838, get(self, NM(4), SITE(168530))); })) / 2.0);
if ((std::fabs((num(get(b_109123, NM(8), SITE(168531))) - num(y_109120))) > (h4_109125 + 0.5))) {
return (truthy(({ const bool t259842 = ((less(v_109119, Value(6.0), 1) || (gap3_109124 < 0.0)) || (std::fabs(({ Value t259839 = get(b_109123, NM(8), SITE(168533)); (num(t259839) - num(get(self, NM(8), SITE(168534)))); })) > (h4_109125 * 0.6))); t259842 ? Value(t259842) : ({ const Value t259840 = self; ({ const Value t259841[] = {H7_109117, y_109120, v_109119, get(self, NM(8), SITE(168535)), b_109123}; invoke(t259840, NM(478), SITE(168536), t259841, uint32_t(5)); }); }); })) ? y_109120 : get(self, NM(8), SITE(168532)));
}
double lo_109126 = (-99.0); double hi_109127 = 99.0;
{ double q2_109134 = 0.0;
for (; (q2_109134 <= 2.0); (q2_109134 = (q2_109134 + 1.0))) {
{
Value k_109135 = ({ const Value t259844 = X_109121; ({ const Value t259845[] = {add(x_109118, Value((({ double t259846 = q2_109134; (t259846 * Jmax(6.0, (gap3_109124 + 6.0))); }) / 2.0)))}; invoke(t259844, NM(152), SITE(168537), t259845, uint32_t(1)); }); });
(void)(lo_109126 = ({ double t259849 = lo_109126; Jmax(t259849, num(({ const Value t259847 = self; ({ const Value t259848[] = {k_109135}; invoke(t259847, NM(3953), SITE(168538), t259848, uint32_t(1)); }); }))); }));
(void)(hi_109127 = ({ double t259852 = hi_109127; Jmin(t259852, num(({ const Value t259850 = self; ({ const Value t259851[] = {k_109135}; invoke(t259850, NM(3954), SITE(168539), t259851, uint32_t(1)); }); }))); }));
}
} }
double d_109128 = ({ Value t259853 = get(self, NM(8), SITE(168540)); (num(t259853) - num(get(b_109123, NM(8), SITE(168541)))); }); double one11_109129 = ((std::fabs(d_109128) > 0.3) ? Jsign(d_109128) : (({ double t259856 = ({ double t259854 = hi_109127; (t259854 - num(get(b_109123, NM(8), SITE(168542)))); }); (t259856 > ({ Value t259855 = get(b_109123, NM(8), SITE(168543)); (num(t259855) - lo_109126); })); }) ? 1.0 : (-1.0)));
for (Walk t259857(listed({Value(one11_109129), Value((-one11_109129))})); t259857.next();) { Value q2_109136 = t259857.now();
{
Value z_109137 = ({ Value t259858 = get(b_109123, NM(8), SITE(168544)); add(t259858, Value((num(q2_109136) * (h4_109125 + 0.7)))); });
(void)(z_109137 = ({ const Value t259859[] = {z_109137, Value(lo_109126), Value(hi_109127)}; call(G.clamp4_264, undefined, t259859, uint32_t(3)); }));
if (truthy(({ const bool t259863 = (std::fabs(({ Value t259860 = z_109137; (num(t259860) - num(get(b_109123, NM(8), SITE(168545)))); })) >= (h4_109125 + 0.3)); !t259863 ? Value(t259863) : ({ const Value t259861 = self; ({ const Value t259862[] = {H7_109117, z_109137, v_109119, get(self, NM(8), SITE(168546)), b_109123}; invoke(t259861, NM(478), SITE(168547), t259862, uint32_t(5)); }); }); }))) {
return z_109137;
}
}
}
return ((gap3_109124 < 0.0) ? get(self, NM(8), SITE(168548)) : y_109120);
}
// function 158736
Value w18519(const Call& c) { (void)c;     Value q2_109327 = c[0]; 
return get(q2_109327, NM(1077), SITE(169008));
}
// function 160221
Value w18683(const Call& c) { (void)c;     Value e_109824 = c[0]; 
return Value(({ double t262349 = (({ double t262348 = ({ Value t262345 = ({ const Value t262341 = e_109824; ({ const Value t262342[] = {TX(2057), TX(179), TX(14445), TX(486)}; invoke(t262341, NM(81), SITE(171144), t262342, uint32_t(4)); }); }); (num(t262345) * num(({ const Value t262343 = e_109824; ({ const Value t262344[] = {Value((-3.0)), Value(3.0)}; invoke(t262343, NM(624), SITE(171145), t262344, uint32_t(2)); }); }))); }); (t262348 * num(({ const Value t262346 = e_109824; ({ const Value t262347[] = {Value(94.0), Value(202.0)}; invoke(t262346, NM(652), SITE(171146), t262347, uint32_t(2)); }); }))); }) * 0.8); (t262349 * double(less(get(e_109824, NM(140), SITE(171147)), Value(1500.0), 0))); }));
}
// function 160350
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109944 = c[0]; 
return Value((({ Value t263223 = (equal(get(e_109944, NM(104), SITE(171571)), TX(49)) ? Value(({ Value t263214 = ({ const Value t263210 = e_109944; ({ const Value t263211[] = {TX(265), TX(179)}; invoke(t263210, NM(81), SITE(171565), t263211, uint32_t(2)); }); }); (num(t263214) * num(({ const Value t263212 = e_109944; ({ const Value t263213[] = {Value(140.0), Value(225.0)}; invoke(t263212, NM(652), SITE(171566), t263213, uint32_t(2)); }); }))); })) : (equal(get(e_109944, NM(104), SITE(171570)), TX(531)) ? Value(({ Value t263219 = ({ const Value t263215 = e_109944; ({ const Value t263216[] = {TX(3654)}; invoke(t263215, NM(81), SITE(171567), t263216, uint32_t(1)); }); }); (num(t263219) * num(({ const Value t263217 = e_109944; ({ const Value t263218[] = {Value(170.0), Value(280.0)}; invoke(t263217, NM(652), SITE(171568), t263218, uint32_t(2)); }); }))); })) : (equal(get(e_109944, NM(104), SITE(171569)), TX(487)) ? ({ const Value t263220[] = {e_109944, TX(14462), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t263220, uint32_t(4)); }) : ({ const Value t263221[] = {e_109944, TX(1259), TX(2109), TX(12805), TX(2563)}; call(G.at16_5367, undefined, t263221, uint32_t(5)); })))); (num(t263223) * num(({ const Value t263222[] = {e_109944, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263222, uint32_t(3)); }))); }) * 0.7));
}
// function 160402
Value w18852(const Call& c) { (void)c;     Value e_109993 = c[0]; 
return Value(((equal(get(e_109993, NM(647), SITE(171744)), TX(572)) || equal(get(e_109993, NM(647), SITE(171745)), TX(273))) ? 0.35 : 0.0));
}
// function 160411
Value w18862(const Call& c) { Globals& G = *now_; (void)c;     Value e_110003 = c[0]; 
return Value(({ double t263677 = ({ double t263674 = ({ double t263673 = ({ double t263670 = ({ Value t263668 = ({ const Value t263664 = e_110003; ({ const Value t263665[] = {Value(195.0), Value(272.0)}; invoke(t263664, NM(652), SITE(171770), t263665, uint32_t(2)); }); }); (num(t263668) * num(({ const Value t263666 = e_110003; ({ const Value t263667[] = {Value(16.0), Value(30.0)}; invoke(t263666, NM(624), SITE(171771), t263667, uint32_t(2)); }); }))); }); (t263670 * num(({ const Value t263669[] = {get(e_110003, NM(608), SITE(171772)), Value(14.0), Value(19.0)}; call(G.up3_5365, undefined, t263669, uint32_t(3)); }))); }); (t263673 * num(({ const Value t263671 = e_110003; ({ const Value t263672[] = {TX(179), TX(14450)}; invoke(t263671, NM(81), SITE(171773), t263672, uint32_t(2)); }); }))); }); (t263674 * double(less(get(e_110003, NM(140), SITE(171774)), Value(2200.0), 0))); }); (t263677 * (0.4 + (0.6 * num(({ const Value t263675 = e_110003; ({ const Value t263676[] = {Value(37.0)}; invoke(t263675, NM(96), SITE(171775), t263676, uint32_t(1)); }); }))))); }));
}
// function 160516
Value w18908(const Call& c) { (void)c;     Value e_110057 = c[0]; 
return Value((({ double t263829 = ({ double t263826 = ({ Value t263823 = ({ const Value t263821 = e_110057; ({ const Value t263822[] = {TX(2057)}; invoke(t263821, NM(81), SITE(171840), t263822, uint32_t(1)); }); }); (num(t263823) * (equal(get(e_110057, NM(104), SITE(171841)), TX(56)) ? 1.0 : 0.3)); }); (t263826 * num(({ const Value t263824 = e_110057; ({ const Value t263825[] = {Value((-2.0)), Value(3.0)}; invoke(t263824, NM(624), SITE(171842), t263825, uint32_t(2)); }); }))); }); (t263829 * num(add(({ const Value t263827 = e_110057; ({ const Value t263828[] = {Value(30.0), Value(190.0)}; invoke(t263827, NM(652), SITE(171843), t263828, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 160518
Value w18910(const Call& c) { (void)c;     Value e_110059 = c[0]; 
return Value(({ double t263849 = ({ double t263848 = ({ double t263845 = ({ double t263842 = (truthy(({ const Value t263838 = e_110059; ({ const Value t263839[] = {TX(571)}; invoke(t263838, NM(81), SITE(171847), t263839, uint32_t(1)); }); })) ? 0.15 : 1.0); (t263842 * num(({ const Value t263840 = e_110059; ({ const Value t263841[] = {TX(265), TX(14449)}; invoke(t263840, NM(81), SITE(171848), t263841, uint32_t(2)); }); }))); }); (t263845 * num(({ const Value t263843 = e_110059; ({ const Value t263844[] = {Value((-2.0)), Value(4.0)}; invoke(t263843, NM(624), SITE(171849), t263844, uint32_t(2)); }); }))); }); (t263848 * num(({ const Value t263846 = e_110059; ({ const Value t263847[] = {Value(70.0), Value(225.0)}; invoke(t263846, NM(652), SITE(171850), t263847, uint32_t(2)); }); }))); }); (t263849 * (truthy(get(e_110059, NM(1886), SITE(171851))) ? 1.1 : 0.8)); }));
}
// function 160527
Value w18919(const Call& c) { (void)c;     Value e_110068 = c[0]; 
return Value((({ Value t263910 = ({ const Value t263906 = e_110068; ({ const Value t263907[] = {TX(571)}; invoke(t263906, NM(81), SITE(171878), t263907, uint32_t(1)); }); }); (num(t263910) * num(({ const Value t263908 = e_110068; ({ const Value t263909[] = {Value((-5.0)), Value(0.0)}; invoke(t263908, NM(624), SITE(171879), t263909, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160579
Value w18968(const Call& c) { (void)c;     Value e_110117 = c[0]; 
return Value((({ Value t264259 = ({ Value t264255 = get(e_110117, NM(549), SITE(172069)); add(t264255, Value((0.5 * num(get(e_110117, NM(4086), SITE(172070)))))); }); (num(t264259) * num(({ Value t264258 = ({ const Value t264256 = e_110117; ({ const Value t264257[] = {TX(24), TX(2103)}; invoke(t264256, NM(81), SITE(172071), t264257, uint32_t(2)); }); }); add(t264258, Value((0.5 * double(equal(get(e_110117, NM(623), SITE(172072)), TX(14465)))))); }))); }) * 0.55));
}
// function 160639
Value w19030(const Call& c) { (void)c;     Value e_110179 = c[0]; 
return Value(({ double t264699 = ({ Value t264696 = ({ Value t264693 = get(e_110179, NM(549), SITE(172316)); add(t264693, Value((0.6 * num(get(e_110179, NM(426), SITE(172317)))))); }); (num(t264696) * num(({ const Value t264694 = e_110179; ({ const Value t264695[] = {TX(2103)}; invoke(t264694, NM(81), SITE(172318), t264695, uint32_t(1)); }); }))); }); (t264699 * num(add(Value(0.4), ({ const Value t264697 = e_110179; ({ const Value t264698[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t264697, NM(652), SITE(172319), t264698, uint32_t(3)); }); })))); }));
}
// function 160837
Value w19065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110260 = c[0]; 
return ({ const Value t265126 = ({ Value t265124 = G.HOUSES_5395; element(t265124, get(i_110260, NM(603), SITE(172665))); }); !truthy(t265126) ? t265126 : Value((std::fabs(({ Value t265125 = get(i_110260, NM(103), SITE(172666)); (num(t265125) - num(get(self, NM(1912), SITE(172667)))); })) < 2600.0)); });
}
// noise 161483
Value w19149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266304 = c[0]; if (t266304.undef()) t266304 = Value(object()); const Value t266305 = t266304; needObject(t266305); Value what_110590 = get(t266305, NM(603), SITE(173796)); Value t266306 = get(t266305, NM(1458), SITE(173797)); if (t266306.undef()) t266306 = Value(40.0); Value dist_110591 = t266306; Value t266307 = get(t266305, NM(987), SITE(173798)); if (t266307.undef()) t266307 = Value(0.0); Value pan3_110592 = t266307; Value t266308 = get(t266305, NM(677), SITE(173799)); if (t266308.undef()) t266308 = Value(1.0); Value level2_110593 = t266308; 
if (truthy(({ const Value t266312 = ({ const bool t266311 = (!truthy(get(self, NM(2113), SITE(173800))) || !truthy(what_110590)); t266311 ? Value(t266311) : ({ const Value t266309 = G.NOT_MINE_5412; ({ const Value t266310[] = {what_110590}; invoke(t266309, NM(84), SITE(173801), t266310, uint32_t(1)); }); }); }); truthy(t266312) ? t266312 : get(self, NM(1135), SITE(173802)); }))) {
return Value(false);
}
if (equal(what_110590, TX(12055))) {
{
(void)({ const Value t266315 = ({ const Value t266313[] = {Value(({ const double t266314 = num(level2_110593); truthy(t266314) ? t266314 : 0.0; }))}; call(G.lim5_5399, undefined, t266313, uint32_t(1)); }); set(self, NM(542), t266315, SITE(173803)); t266315; });
(void)({ const Value t266316 = get(self, NM(174), SITE(173804)); set(self, NM(3245), t266316, SITE(173805)); t266316; });
return Value(true);
}
}
if (truthy(({ const bool t266317 = equal(what_110590, TX(1968)); !t266317 ? Value(t266317) : get(self, NM(1893), SITE(173806)); }))) {
{
(void)({ const Value t266318 = get(self, NM(4128), SITE(173807)); ({ const Value t266319[] = {Value((Jmax(80.0, num(dist_110591)) / G.SOUND_5402))}; invoke(t266318, NM(1271), SITE(173808), t266319, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110590, TX(1968))) {
{
double d_110599 = Jmax(80.0, num(dist_110591)); Value k2_110600 = ((d_110599 < 900.0) ? TX(14537) : ((d_110599 < 2600.0) ? ({ Value t266321 = listed({TX(14538), TX(14539)}); element(t266321, double(i32((num(({ const Value t266320 = self; invoke(t266320, NM(1391), SITE(173809), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t266323 = listed({TX(14539), TX(14540)}); element(t266323, double(i32((num(({ const Value t266322 = self; invoke(t266322, NM(1391), SITE(173810), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110599 > 16000.0) || ({ Value t266325 = get(self, NM(174), SITE(173811)); less(t266325, ({ const Value t266324 = get(get(self, NM(698), SITE(173812)), NM(1271), SITE(173813)); !t266324.none() ? t266324 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t266327 = get(self, NM(698), SITE(173815)); ({ const Value t266326 = add(get(self, NM(174), SITE(173814)), Value(3.0)); set(t266327, NM(1271), t266326, SITE(173816)); t266326; }); });
(void)({ const Value t266328 = get(self, NM(4128), SITE(173817)); ({ const Value t266329[] = {Value((d_110599 / G.SOUND_5402))}; invoke(t266328, NM(1271), SITE(173818), t266329, uint32_t(1)); }); });
(void)({ const Value t266330 = self; ({ const Value t266331[] = {k2_110600, Value((d_110599 / G.SOUND_5402)), Value((1.0 - (13.0 * std::log10((d_110599 / 300.0))))), made(SHAPE(2626), {Value((num(pan3_110592) * 0.5)), ({ const Value t266332[] = {Value((d_110599 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5399, undefined, t266332, uint32_t(3)); }), Value(2.0)})}; invoke(t266330, NM(4045), SITE(173819), t266331, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110594 = element(G.SAYS2_5409, what_110590);
if ((!truthy(q2_110594) || ({ Value t266334 = get(self, NM(174), SITE(173820)); less(t266334, ({ const Value t266333 = element(get(self, NM(698), SITE(173821)), what_110590); !t266333.none() ? t266333 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110595 = ({ const Value t266335[] = {Value((1.15 - Jpow((num(get(self, NM(1992), SITE(173822))) / 95.0), 1.4)))}; call(G.lim5_5399, undefined, t266335, uint32_t(1)); });
if (less(by3_110595, Value(0.08), 0)) {
return Value(false);
}
Value all6_110596 = ({ const Value t266336 = element(q2_110594, 0.0); ({ const Value t266337[] = {Value(function(w19150, "", 1, {self}, 2))}; invoke(t266336, NM(206), SITE(173823), t266337, uint32_t(1)); }); }); Value L5_110597 = ({ const Value t266338 = all6_110596; ({ const Value t266339[] = {Value(function(w19151, "", 1, {all6_110596, what_110590, self}, 2))}; invoke(t266338, NM(70), SITE(173824), t266339, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110597, SITE(173825)))) {
return Value(false);
}
Value k_110598 = element(L5_110597, double(i32(({ Value t266341 = ({ const Value t266340 = self; invoke(t266340, NM(1391), SITE(173826), nullptr, uint32_t(0)); }); (num(t266341) * num(lengthOf(L5_110597, SITE(173827)))); })) | i32(0.0)));
(void)({ const Value t266344 = k_110598; put(({ const Value t266343 = self; Value t266342 = get(t266343, NM(2131), SITE(173828)); if (!truthy(t266342)) { t266342 = Value(object()); set(t266343, NM(2131), t266342, SITE(173829)); } t266342; }), what_110590, t266344); t266344; });
(void)({ Value t266349 = get(self, NM(698), SITE(173832)); ({ const Value t266348 = ({ Value t266347 = get(self, NM(174), SITE(173830)); add(t266347, Value(({ Value t266346 = element(q2_110594, 2.0); (num(t266346) * (0.8 + (0.6 * num(({ const Value t266345 = self; invoke(t266345, NM(1391), SITE(173831), nullptr, uint32_t(0)); }))))); }))); }); put(t266349, what_110590, t266348); t266348; }); });
(void)({ const Value t266350 = self; ({ const Value t266351[] = {k_110598, Value((0.05 + (0.2 * num(({ const Value t266352 = self; invoke(t266352, NM(1391), SITE(173833), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110594, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110591)) / 10.0)))) + (20.0 * std::log10(num(by3_110595))))), made(SHAPE(2627), {pan3_110592, dist_110591, Value((equal(what_110590, TX(12061)) ? 1.0 : 0.0)), Value(({ Value t266355 = ({ const Value t266353 = element(q2_110594, 3.0); truthy(t266353) ? t266353 : Value(1.0); }); (num(t266355) * (0.96 + (0.08 * num(({ const Value t266354 = self; invoke(t266354, NM(1391), SITE(173834), nullptr, uint32_t(0)); }))))); }))})}; invoke(t266350, NM(4045), SITE(173835), t266351, uint32_t(4)); }); });
return Value(true);
}
// where 161554
Value w19155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110622 = c[0]; Value L5_110623 = c[1]; Value look7_110624 = c[2]; 
double dx_110625 = (({ Value t266440 = get(q2_110622, NM(7), SITE(173905)); (num(t266440) - num(({ const Value t266439 = ({ Value t266437; t266437 = ({ const Value t266438 = get(L5_110623, NM(1077), SITE(173906)); if (t266438.none()) goto L266436; get(t266438, NM(7), SITE(173907)); }); L266436: t266437; }); !t266439.none() ? t266439 : Value(0.0); }))); }) - num(look7_110624)); double d_110626 = Jhypot(dx_110625, 13.0);
return listed({({ const Value t266441[] = {Value((dx_110625 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5399, undefined, t266441, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110626 / 13.0))))});
}
// function 161623
Value w19160(const Call& c) { (void)c;     Value p_110651 = c[0]; 
return Value(!equal(get(p_110651, NM(2342), SITE(174011)), TX(622)));
}
// ground 162025
Value w19208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110793 = c[0]; Value t267077 = c[1]; if (t267077.undef()) t267077 = Value(0.0); Value h4_110794 = t267077; 
return Value(({ double t267084 = ({ double t267078 = (-Jmin(9.0, (num(d_110793) / 45.0))); (t267078 * (less(h4_110794, Value(25.0), 1) ? 0.25 : (less(h4_110794, Value(8.0), 1) ? 0.6 : 1.0))); }); (t267084 * (truthy(({ Value t267080; t267080 = ({ const Value t267082 = ({ const Value t267081 = get(get(self, NM(4128), SITE(174580)), NM(472), SITE(174581)); if (t267081.none()) goto L267079; get(t267081, NM(4095), SITE(174582)); }); if (t267082.none()) goto L267079; ({ const Value t267083[] = {TX(486)}; invoke(t267082, NM(84), SITE(174583), t267083, uint32_t(1)); }); }); L267079: t267080; })) ? 0.5 : 1.0)); }));
}
// room 164371
Value w19457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111901 = get(self, NM(504), SITE(177519));
return (truthy(({ const Value t270545 = ({ const bool t270544 = !truthy(h4_111901); t270544 ? Value(t270544) : get(self, NM(1268), SITE(177520)); }); truthy(t270545) ? t270545 : get(self, NM(2369), SITE(177521)); })) ? Value(1.0) : ({ const Value t270543[] = {h4_111901}; call(G.stretch2_5192, undefined, t270543, uint32_t(1)); }));
}
// heading 164434
Value w19474(const Call& c) { (void)c;   const Value a2_111918 = c.fn->held_()[0];   
return a2_111918;
}
// ahead2 166204
Value w19651(const Call& c) { (void)c;     Value a2_112869 = c[0]; Value b_112870 = c[1]; 
return (!truthy(a2_112869) ? b_112870 : ((!truthy(b_112870) || ({ Value t272834 = get(a2_112869, NM(473), SITE(179629)); less(t272834, get(b_112870, NM(473), SITE(179630)), 0); })) ? a2_112869 : b_112870));
}
// fresh 166596
Value w19683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273352 = 1000.0; set(self, NM(13), Value(t273352), SITE(180126)); t273352; });
(void)({ const Value t273353 = null; set(self, NM(113), t273353, SITE(180127)); t273353; });
(void)({ const double t273354 = 0.0; set(self, NM(129), Value(t273354), SITE(180128)); t273354; });
(void)({ const double t273355 = 0.0; set(self, NM(532), Value(t273355), SITE(180129)); t273355; });
(void)({ const bool t273356 = false; set(self, NM(220), Value(t273356), SITE(180130)); t273356; });
(void)({ const Value t273357 = null; set(self, NM(1313), t273357, SITE(180131)); t273357; });
(void)({ const double t273358 = 0.0; set(self, NM(2680), Value(t273358), SITE(180132)); t273358; });
(void)({ const double t273359 = 0.0; set(self, NM(859), Value(t273359), SITE(180133)); t273359; });
(void)({ const Value t273360 = null; set(self, NM(2251), t273360, SITE(180134)); t273360; });
return undefined;
}
// pic2 169513
Value w19939(const Call& c) { (void)c;     Value n3_114304 = c[0]; Value name_114305 = c[1]; Value t277720 = c[2]; if (t277720.undef()) t277720 = TX(2); Value more8_114306 = t277720; 
return glue({TX(14785), n3_114304, TX(14786), (truthy(name_114305) ? glue({TX(14787), name_114305, TX(14788)}) : TX(2)), more8_114306, TX(14789)});
}
// ranks 171542
Value w20122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_115054 = get(self, NM(3754), SITE(187369));
{ double i_115055 = 1.0;
for (; ({ double t280202 = i_115055; less(Value(t280202), lengthOf(O2_115054, SITE(187370)), 0); }); (i_115055 = (i_115055 + 1.0))) {
{
Value o_115056 = element(O2_115054, i_115055); Value k_115057 = ({ const Value t280203 = self; ({ const Value t280204[] = {o_115056}; invoke(t280203, NM(221), SITE(187371), t280204, uint32_t(1)); }); });
double j_115058 = (i_115055 - 1.0);
while (((j_115058 >= 0.0) && less(({ const Value t280205 = self; ({ const Value t280206[] = {element(O2_115054, j_115058)}; invoke(t280205, NM(221), SITE(187372), t280206, uint32_t(1)); }); }), k_115057, 0))) {
{
(void)({ double t280208 = (j_115058 + 1.0); ({ const Value t280207 = element(O2_115054, j_115058); put(O2_115054, Value(t280208), t280207); t280207; }); });
(j_115058 = (j_115058 - 1.0));
}
}
(void)({ const Value t280209 = o_115056; put(O2_115054, Value((j_115058 + 1.0)), t280209); t280209; });
}
} }
return undefined;
}
// only 172574
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value x_115220 = c[0]; 
return ({ const Value t280383 = ({ const Value t280382[] = {x_115220}; call(G.know_5716, undefined, t280382, uint32_t(1)); }); !truthy(t280383) ? t280383 : Value(equal(get(get(x_115220, NM(473), SITE(187657)), NM(4339), SITE(187658)), TX(2650))); });
}
// ask 172610
Value w20268(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2897), TX(15428), TX(15429)}), listed({TX(637), TX(15430), TX(15431)})})});
}
// then 172873
Value w20341(const Call& c) { (void)c;     Value x_115298 = c[0]; Value k_115299 = c[1]; 
return (equal(k_115299, TX(2330)) ? listed({listed({TX(2), TX(15706)}), listed({TX(248), TX(15707)}), listed({TX(2), TX(15708)})}) : listed({listed({TX(2), TX(15709)})}));
}
// log 172961
Value w20363(const Call& c) { (void)c;      
return TX(15821);
}
// ok 173346
Value w20432(const Call& c) { (void)c;     Value q2_115391 = c[0]; 
return Value((!truthy(get(q2_115391, NM(143), SITE(187940))) && less(get(get(q2_115391, NM(1013), SITE(187941)), NM(126), SITE(187942)), Value(3.0), 3)));
}
// function 174799
Value w20732(const Call& c) { (void)c;   const Value c2_115862 = c.fn->held_()[0];  Value x_115864 = c[0]; 
return Value(!equal(x_115864, c2_115862));
}
// finalPrice 175465
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value i_116080 = c[0]; Value t282410 = c[1]; if (t282410.undef()) t282410 = TX(3155); Value who3_116081 = t282410; 
return ({ const Value t282411[] = {({ Value t282418 = ({ const Value t282412[] = {Value((num(({ Value t282414; t282414 = ({ const Value t282415 = element(G.CARS6_5767, i_116080); if (t282415.none()) goto L282413; get(t282415, NM(488), SITE(189332)); }); L282413: t282414; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp43_5752, undefined, t282412, uint32_t(3)); }); add(t282418, Value((equal(who3_116081, TX(3155)) ? 0.0 : ({ double t282417 = (truthy(({ const Value t282416[] = {i_116080}; call(G.bikey_5781, undefined, t282416, uint32_t(1)); })) ? 1.0 : 3.0); (t282417 * num(get(element(G.HANDS_5801, who3_116081), NM(1723), SITE(189333)))); })))); })}; call(G.round52_5757, undefined, t282411, uint32_t(1)); });
}
// dayOf3 176535
Value w20862(const Call& c) { (void)c;     Value s2_116201 = c[0]; 
return (truthy(get(s2_116201, NM(2255), SITE(189546))) ? (equal(get(get(s2_116201, NM(2255), SITE(189544)), NM(83), SITE(189545)), TX(3298)) ? get(get(s2_116201, NM(2255), SITE(189534)), NM(502), SITE(189535)) : (truthy(({ const Value t282651 = ({ const Value t282649 = listed({TX(3554), TX(3555)}); ({ const Value t282650[] = {get(get(s2_116201, NM(2255), SITE(189539)), NM(83), SITE(189540))}; invoke(t282649, NM(443), SITE(189541), t282650, uint32_t(1)); }); }); truthy(t282651) ? t282651 : Value(equal(get(get(s2_116201, NM(2255), SITE(189542)), NM(1903), SITE(189543)), TX(609))); })) ? TX(3237) : (equal(({ Value t282647; t282647 = ({ const Value t282648 = get(get(s2_116201, NM(2255), SITE(189536)), NM(544), SITE(189537)); if (t282648.none()) goto L282646; get(t282648, NM(542), SITE(189538)); }); L282646: t282647; }), TX(3558)) ? TX(3294) : TX(3236)))) : TX(2));
}
// function 176638
Value w20894(const Call& c) { (void)c;     Value m3_116266 = c[0]; 
return ({ const bool t282876 = !truthy(get(m3_116266, NM(442), SITE(189813))); t282876 ? Value(t282876) : ({ const Value t282874 = regex(TX(16328), ""); ({ const Value t282875[] = {get(m3_116266, NM(442), SITE(189814))}; invoke(t282874, NM(72), SITE(189815), t282875, uint32_t(1)); }); }); });
}
// function 176641
Value w20900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116246 = c.fn->held_()[0];  Value c2_116272 = c[0]; 
return ({ const bool t282889 = less(get(c2_116272, NM(1628), SITE(189833)), Value(800.0), 0); !t282889 ? Value(t282889) : ({ const Value t282888[] = {s2_116246, c2_116272}; call(G.ready6_5868, undefined, t282888, uint32_t(2)); }); });
}
// function 176727
Value w20945(const Call& c) { (void)c;     Value c3_116376 = c[0]; 
return Value(less(get(c3_116376, NM(2001), SITE(190341)), Value(20.0), 1));
}
// function 176804
Value w21001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116467 = c.fn->held_()[0];  Value h4_116478 = c[0]; Value k2_116479 = c[1]; 
return listed({({ const Value t283956[] = {({ const Value t283957[] = {get(h4_116478, NM(532), SITE(190908))}; call(G.carName_5773, undefined, t283957, uint32_t(1)); }), listed({TX(3615), k2_116479, Value(0.0)}), made(SHAPE(855), {get(h4_116478, NM(502), SITE(190909)), glue({TX(3953), ({ const Value t283958[] = {Value((num(element(get(({ Value t283959 = G.T5_5772; element(t283959, get(h4_116478, NM(532), SITE(190910))); }), NM(2022), SITE(190911)), 2.0)) * 1.012))}; call(G.sec5_5758, undefined, t283958, uint32_t(1)); }), TX(16674), ({ const Value t283960[] = {get(h4_116478, NM(2286), SITE(190912))}; call(G.money_5756, undefined, t283960, uint32_t(1)); }), TX(2884), (less(get(({ Value t283961 = G.CARS6_5767; element(t283961, get(h4_116478, NM(532), SITE(190913))); }), NM(2261), SITE(190914)), Value(60000.0), 1) ? TX(16675) : TX(2))}), ((({ Value t283965 = get(get(s2_116467, NM(2158), SITE(190919)), NM(4365), SITE(190920)); less(t283965, ({ const Value t283964[] = {s2_116467}; call(G.stamp2_5870, undefined, t283964, uint32_t(1)); }), 1); }) && less(get(({ Value t283966 = G.CARS6_5767; element(t283966, get(h4_116478, NM(532), SITE(190921))); }), NM(2261), SITE(190922)), Value(20000.0), 3)) ? TX(16197) : ((less(get(({ Value t283962 = G.CARS6_5767; element(t283962, get(h4_116478, NM(532), SITE(190915))); }), NM(2261), SITE(190916)), Value(60000.0), 1) && ({ Value t283963 = get(s2_116467, NM(2121), SITE(190917)); less(t283963, add(get(h4_116478, NM(502), SITE(190918)), Value(2500.0)), 0); })) ? TX(16676) : TX(2)))})}; call(G.ch_6013, undefined, t283956, uint32_t(3)); }), ({ const Value t283967[] = {glue({({ const Value t283968[] = {get(h4_116478, NM(532), SITE(190923))}; call(G.carName_5773, undefined, t283968, uint32_t(1)); }), TX(16677)}), listed({TX(3615), k2_116479, Value(1.0)}), made(SHAPE(855), {({ Value t283970 = get(h4_116478, NM(502), SITE(190924)); add(t283970, ({ const Value t283969[] = {Value((num(get(h4_116478, NM(502), SITE(190925))) * 0.45))}; call(G.round52_5757, undefined, t283969, uint32_t(1)); })); }), glue({TX(16678), ({ const Value t283971[] = {({ const Value t283972[] = {Value((num(get(h4_116478, NM(2286), SITE(190926))) * 0.3))}; call(G.round52_5757, undefined, t283972, uint32_t(1)); })}; call(G.money_5756, undefined, t283971, uint32_t(1)); }), TX(2884)}), ((({ Value t283976 = get(get(s2_116467, NM(2158), SITE(190931)), NM(4365), SITE(190932)); less(t283976, ({ const Value t283975[] = {s2_116467}; call(G.stamp2_5870, undefined, t283975, uint32_t(1)); }), 1); }) && less(get(({ Value t283977 = G.CARS6_5767; element(t283977, get(h4_116478, NM(532), SITE(190933))); }), NM(2261), SITE(190934)), Value(20000.0), 3)) ? TX(16197) : ((less(get(({ Value t283973 = G.CARS6_5767; element(t283973, get(h4_116478, NM(532), SITE(190927))); }), NM(2261), SITE(190928)), Value(60000.0), 1) && ({ Value t283974 = get(s2_116467, NM(2121), SITE(190929)); less(t283974, Value(((num(get(h4_116478, NM(502), SITE(190930))) * 1.45) + 2500.0)), 0); })) ? TX(16676) : TX(2)))})}; call(G.ch_6013, undefined, t283967, uint32_t(3)); })});
}
// asks 177030
Value w21074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284372 = get(self, NM(3876), SITE(191394)); needObject(t284372); Value S44_116623 = get(t284372, NM(863), SITE(191395)); Value r4_116624 = get(S44_116623, NM(654), SITE(191396));
if (truthy(({ Value t284374; t284374 = ({ const Value t284375 = r4_116624; if (t284375.none()) goto L284373; get(t284375, NM(762), SITE(191397)); }); L284373: t284374; }))) {
return ((!truthy(get(r4_116624, NM(2251), SITE(191398))) && equal(({ Value t284377; t284377 = get(({ const Value t284379 = get(({ const Value t284378 = get(self, NM(3876), SITE(191399)); invoke(t284378, NM(3870), SITE(191400), nullptr, uint32_t(0)); }), NM(2540), SITE(191401)); if (t284379.none()) goto L284376; get(t284379, NM(219), SITE(191402)); }), NM(1913), SITE(191403)); L284376: t284377; }), TX(2897))) ? TX(16740) : TX(2));
}
if (truthy(({ const Value t284388 = ({ const Value t284387 = ({ const bool t284383 = !truthy(({ Value t284381; t284381 = ({ const Value t284382 = r4_116624; if (t284382.none()) goto L284380; get(t284382, NM(670), SITE(191404)); }); L284380: t284381; })); t284383 ? Value(t284383) : get(r4_116624, NM(2194), SITE(191405)); }); truthy(t284387) ? t284387 : Value(!truthy(({ Value t284385; t284385 = ({ const Value t284386 = get(r4_116624, NM(147), SITE(191406)); if (t284386.none()) goto L284384; get(t284386, NM(1628), SITE(191407)); }); L284384: t284385; }))); }); truthy(t284388) ? t284388 : get(r4_116624, NM(2325), SITE(191408)); }))) {
return TX(2);
}
Value km_116625 = ({ const Value t284389 = self; ({ const Value t284390[] = {r4_116624}; invoke(t284389, NM(57), SITE(191409), t284390, uint32_t(1)); }); }); double left_116626 = (num(get(get(r4_116624, NM(147), SITE(191410)), NM(1628), SITE(191411))) - num(km_116625));
if ((less(km_116625, Value(0.3), 2) || (left_116626 <= 0.0))) {
return TX(2);
}
Value l_116627 = (truthy(get(get(r4_116624, NM(147), SITE(191414)), NM(104), SITE(191415))) ? listed({TX(16741)}) : listed({glue({TX(16742), get(get(r4_116624, NM(147), SITE(191412)), NM(1085), SITE(191413)), TX(16743)})}));
if (less(km_116625, Value(2.0), 3)) {
(void)({ const Value t284391 = l_116627; ({ const Value t284392[] = {TX(16744)}; invoke(t284391, NM(2), SITE(191416), t284392, uint32_t(1)); }); });
}
return glue({TX(2945), ({ const Value t284393 = G.U_21; ({ const Value t284394[] = {TX(3063), Value(left_116626), Value(1.0)}; invoke(t284393, NM(103), SITE(191417), t284394, uint32_t(3)); }); }), TX(16745), ({ const Value t284395 = l_116627; ({ const Value t284396[] = {TX(67)}; invoke(t284395, NM(17), SITE(191418), t284396, uint32_t(1)); }); }), TX(16746)});
}
// mixc15 177468
Value w21121(const Call& c) { (void)c;     Value a2_116745 = c[0]; Value b_116746 = c[1]; Value u_116747 = c[2]; 
return ({ const Value t284776 = a2_116745; ({ const Value t284777[] = {Value(function(w21122, "", 2, {b_116746, u_116747}, 2))}; invoke(t284776, NM(16), SITE(191950), t284777, uint32_t(1)); }); });
}
// function 177849
Value w21139(const Call& c) { (void)c;     Value c2_116784 = c[0]; 
return ({ const Value t284852 = c2_116784; ({ const Value t284853[] = {TX(4101), Value(function(w21140, "", 1, {c2_116784}, 2))}; invoke(t284852, NM(2445), SITE(192019), t284853, uint32_t(2)); }); });
}
// folds 178823
Value w21303(const Call& c) { (void)c;     Value p_117145 = c[0]; Value l_117146 = c[1]; Value t285756 = c[2]; if (t285756.undef()) t285756 = TX(16860); Value c2_117147 = t285756; 
for (Walk t285757(l_117146); t285757.next();) { Value q2_117148 = t285757.now();
(void)({ const Value t285758 = p_117145; ({ const Value t285759[] = {q2_117148, Value(0.0), c2_117147, Value(0.009)}; invoke(t285758, NM(473), SITE(192827), t285759, uint32_t(4)); }); });
}
return undefined;
}
// burrow 179120
Value w21316(const Call& c) { (void)c;     Value p_117189 = c[0]; Value V5_117190 = c[1]; Value P15_117191 = c[2]; Value s2_117192 = c[3]; 
return ({ const Value t285864 = p_117189; ({ const Value t285865[] = {({ const Value t285866 = V5_117190; ({ const Value t285867[] = {get(P15_117191, NM(2436), SITE(192883))}; invoke(t285866, NM(481), SITE(192884), t285867, uint32_t(1)); }); }), ({ Value t285868 = get(V5_117190, NM(8), SITE(192885)); add(t285868, Value((0.47 * num(get(V5_117190, NM(152), SITE(192886)))))); }), Value(function(w21317, "", 1, {}, 2))}; invoke(t285864, NM(81), SITE(192887), t285865, uint32_t(3)); }); });
}
// function 179261
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117243 = c[0]; 
Value d_117244 = ({ const Value t286017[] = {({ const Value t286018 = get(get(c2_117243, NM(103), SITE(192965)), NM(633), SITE(192966)); !t286018.none() ? t286018 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286017, uint32_t(1)); });
if (truthy(({ const bool t286019 = less(d_117244, Value(0.5), 0); t286019 ? Value(t286019) : get(get(c2_117243, NM(103), SITE(192967)), NM(729), SITE(192968)); }))) {
return undefined;
}
Value x_117245 = get(c2_117243, NM(7), SITE(192969)); Value w_117246 = get(get(get(c2_117243, NM(892), SITE(192970)), NM(81), SITE(192971)), NM(4397), SITE(192972)); Value a2_117247 = ({ const Value t286020 = c2_117243; ({ const Value t286021[] = {add(get(w_117246, NM(7), SITE(192973)), Value(0.1))}; invoke(t286020, NM(481), SITE(192974), t286021, uint32_t(1)); }); }); Value b_117248 = ({ const Value t286022 = c2_117243; ({ const Value t286023[] = {({ Value t286024 = get(w_117246, NM(7), SITE(192975)); add(t286024, get(w_117246, NM(4), SITE(192976))); })}; invoke(t286022, NM(481), SITE(192977), t286023, uint32_t(1)); }); }); double Y_117249 = ({ Value t286027 = get(get(c2_117243, NM(806), SITE(192978)), NM(456), SITE(192979)); (num(t286027) - ({ Value t286026 = ({ Value t286025 = get(w_117246, NM(8), SITE(192980)); add(t286025, get(w_117246, NM(140), SITE(192981))); }); (num(t286026) * num(get(get(c2_117243, NM(806), SITE(192982)), NM(152), SITE(192983)))); })); }); Value k_117250 = get(get(c2_117243, NM(806), SITE(192984)), NM(152), SITE(192985));
(void)({ const Value t286028 = glue({TX(16922), Value((0.12 * num(d_117244))), TX(22)}); set(x_117245, NM(27), t286028, SITE(192986)); t286028; });
(void)({ const Value t286029 = x_117245; invoke(t286029, NM(119), SITE(192987), nullptr, uint32_t(0)); });
(void)({ const Value t286030 = x_117245; ({ const Value t286031[] = {a2_117247, Value(Y_117249)}; invoke(t286030, NM(326), SITE(192988), t286031, uint32_t(2)); }); });
(void)({ const Value t286032 = x_117245; ({ const Value t286033[] = {b_117248, Value(Y_117249)}; invoke(t286032, NM(276), SITE(192989), t286033, uint32_t(2)); }); });
(void)({ const Value t286034 = x_117245; ({ const Value t286035[] = {add(b_117248, Value((1.7 * num(k_117250)))), get(get(c2_117243, NM(806), SITE(192990)), NM(8), SITE(192991))}; invoke(t286034, NM(276), SITE(192992), t286035, uint32_t(2)); }); });
(void)({ const Value t286036 = x_117245; ({ const Value t286037[] = {add(a2_117247, Value((1.2 * num(k_117250)))), get(get(c2_117243, NM(806), SITE(192993)), NM(8), SITE(192994))}; invoke(t286036, NM(276), SITE(192995), t286037, uint32_t(2)); }); });
(void)({ const Value t286038 = x_117245; invoke(t286038, NM(277), SITE(192996), nullptr, uint32_t(0)); });
(void)({ const Value t286039 = x_117245; invoke(t286039, NM(204), SITE(192997), nullptr, uint32_t(0)); });
{ double n3_117251 = 0.0;
for (; (n3_117251 < 18.0); (n3_117251 = (n3_117251 + 1.0))) {
{
const Value t286042 = listOf(({ Value t286041 = get(c2_117243, NM(174), SITE(192998)); f380(t286041, Value(0.02), Value(n3_117251), Value(11.0)); })); Value u_117252 = element(t286042, 0.0); Value r4_117253 = element(t286042, 1.0);
(void)({ const Value t286043 = glue({TX(16784), Value((0.6 * std::sin((num(u_117252) * M_PI)))), TX(22)}); set(x_117245, NM(27), t286043, SITE(192999)); t286043; });
(void)({ const Value t286044 = x_117245; ({ const Value t286045[] = {({ Value t286049 = ({ const Value t286046[] = {a2_117247, add(b_117248, Value((1.3 * num(k_117250)))), ({ const Value t286047[] = {Value(1.0)}; call(r4_117253, undefined, t286047, uint32_t(1)); })}; call(G.mix21_6101, undefined, t286046, uint32_t(3)); }); add(t286049, Value(((std::sin(({ double t286048 = (num(get(c2_117243, NM(174), SITE(193000))) * 0.3); (t286048 + n3_117251); })) * 0.06) * num(k_117250)))); }), ({ const Value t286050[] = {Value(Y_117249), get(get(c2_117243, NM(806), SITE(193001)), NM(8), SITE(193002)), u_117252}; call(G.mix21_6101, undefined, t286050, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t286044, NM(46), SITE(193003), t286045, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 179304
Value w21345(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117272 = c.fn->held_()[0];  Value p_117273 = c[0]; 
return ({ const Value t286111[] = {p_117273, get(c2_117272, NM(174), SITE(193046)), get(c2_117272, NM(103), SITE(193047))}; call(G.stove_6125, undefined, t286111, uint32_t(3)); });
}
// weeks 179407
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117352 = c[0]; Value s2_117353 = c[1]; Value L5_117354 = c[2]; 
return made(SHAPE(2939), {Value((1.0 + Jmod(num(s2_117353), 5.0))), Value(Jmod(num(s2_117353), num(lengthOf(G.SAID_6133, SITE(193183))))), Value(Jmod(((num(s2_117353) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_117353), 20.0))), Value((1.0 + Jmod(num(s2_117353), 14.0))), ({ Value t286255 = listed({TX(2), TX(16938), TX(4616), TX(16939), TX(16940), TX(2)}); element(t286255, Jmod(num(s2_117353), 6.0)); })});
}
// mixc 179766
Value w21479(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6177;
}
// state2 180288
Value w21524(const Call& c) { (void)c;     Value shop2_117628 = c[0]; Value s2_117629 = c[1]; 
return ({ Obj* t286976 = object(2); t286976->put(NM(98), Value(1.0)); copyInto(t286976, (({ Value t286977 = get(get(shop2_117628, NM(779), SITE(193782)), NM(729), SITE(193783)); !equal(t286977, ({ 0.0; undefined; })); }) ? made(SHAPE(1875), {get(get(shop2_117628, NM(779), SITE(193780)), NM(729), SITE(193781))}) : Value(0.0))); Value{t286976}; });
}
// function 180893
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117756 = c[0]; 
const Value t287416 = c2_117756; needObject(t287416); Value P15_117757 = get(t287416, NM(892), SITE(194023)); Value V5_117758 = get(t287416, NM(806), SITE(194024)); Value X_117759 = get(t287416, NM(481), SITE(194025)); Value s2_117760 = get(t287416, NM(103), SITE(194026)); Value t_117761 = get(t287416, NM(174), SITE(194027)); Value tube8_117762 = ({ const Value t287417[] = {get(P15_117757, NM(552), SITE(194028)), TX(4503)}; call(G.has9_6206, undefined, t287417, uint32_t(2)); }); double o_117763 = (truthy(get(s2_117760, NM(4414), SITE(194030))) ? 0.0 : (truthy(get(s2_117760, NM(2447), SITE(194029))) ? ((std::sin((num(t_117761) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117762)) {
{
for (Walk t287418(listed({Value((num(get(P15_117757, NM(186), SITE(194031))) - 1.15)), add(get(P15_117757, NM(186), SITE(194032)), Value(1.15))})); t287418.next();) { Value m3_117764 = t287418.now();
(void)({ const Value t287419 = get(c2_117756, NM(124), SITE(194033)); ({ const Value t287420[] = {({ const Value t287421[] = {m3_117764}; call(X_117759, undefined, t287421, uint32_t(1)); }), Value(({ Value t287423 = get(V5_117758, NM(456), SITE(194034)); (num(t287423) - ({ double t287422 = (G.HIGH10_6198 - 0.06); (t287422 * num(get(V5_117758, NM(152), SITE(194035)))); })); })), Value(function(w21576, "", 1, {Value(o_117763)}, 2))}; invoke(t287419, NM(81), SITE(194036), t287420, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t287424 = get(c2_117756, NM(124), SITE(194037)); ({ const Value t287425[] = {({ const Value t287426[] = {get(P15_117757, NM(133), SITE(194038))}; call(X_117759, undefined, t287426, uint32_t(1)); }), Value(({ Value t287428 = get(V5_117758, NM(456), SITE(194039)); (num(t287428) - ({ double t287427 = G.HIGH10_6198; (t287427 * num(get(V5_117758, NM(152), SITE(194040)))); })); })), Value(function(w21577, "", 1, {Value(o_117763), t_117761, s2_117760}, 2))}; invoke(t287424, NM(81), SITE(194041), t287425, uint32_t(3)); }); });
return undefined;
}
// function 181253
Value w21663(const Call& c) { (void)c;      
return Value(1.0);
}
// rng6 181265
Value w21667(const Call& c) { (void)c;     Box* s2_117965 = box(c[0]); 
return Value(function(w21668, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117965), 0)}, 2));
}
// rest 181266
Value w21669(const Call& c) { (void)c;      
return Value(0.0);
}
// play 181799
Value w21749(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118219 = c[0]; 
const Value t288736 = c2_118219; needObject(t288736); Value P15_118220 = get(t288736, NM(892), SITE(194898)); double a2_118221 = ({ Value t288737 = add(get(P15_118220, NM(61), SITE(194899)), Value(0.35)); Jmin(num(t288737), (num(get(P15_118220, NM(526), SITE(194900))) - 2.0)); }); Value z_118222 = ({ const Value t288738[] = {TX(3071), Value((a2_118221 + 1.5))}; construct(G.Way2_6083, t288738, uint32_t(2)); });
(void)({ const Value t288745 = ({ const Value t288743 = ({ const Value t288741 = ({ const Value t288739 = z_118222; ({ const Value t288740[] = {Value((-1.0))}; invoke(t288739, NM(169), SITE(194901), t288740, uint32_t(1)); }); }); ({ const Value t288742[] = {TX(1241), Value(3.2)}; invoke(t288741, NM(1140), SITE(194902), t288742, uint32_t(2)); }); }); ({ const Value t288744[] = {add(get(P15_118220, NM(526), SITE(194903)), Value(0.6)), Value(1.0)}; invoke(t288743, NM(1136), SITE(194904), t288744, uint32_t(2)); }); }); ({ const Value t288746[] = {Value(1.0)}; invoke(t288745, NM(101), SITE(194905), t288746, uint32_t(1)); }); });
return made(SHAPE(1078), {Value(6.0), listed({Value((a2_118221 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3071), TX(17224)})}), Value(array()), Value(function(w21750, "at", 1, {Value(a2_118221), z_118222}, 2))});
}
// ghost 181895
Value w21766(const Call& c) { (void)c;     Value d_118239 = c[0]; Value G23_118240 = c[1]; Value t288775 = c[2]; if (t288775.undef()) t288775 = Value(0.0); Value pitch_118241 = t288775; Value t288776 = c[3]; if (t288776.undef()) t288776 = Value(0.0); Value dx_118242 = t288776; Value t288777 = c[4]; if (t288777.undef()) t288777 = Value(0.0); Value j_118243 = t288777; Value t288778 = c[5]; if (t288778.undef()) t288778 = Value(object()); Value o_118244 = t288778; 
return Value(function(w21767, "", 1, {d_118239, o_118244, dx_118242, G23_118240, pitch_118241, j_118243}, 2));
}
// function 182959
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value t_118403 = c[0]; 
return Value((num(t_118403) - G.HALF9_6315));
}
// function 183368
Value w21859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118490 = c[0]; 
const Value t289183 = c2_118490; needObject(t289183); Value P15_118491 = get(t289183, NM(892), SITE(195202)); Value x02_118492 = add(get(P15_118491, NM(61), SITE(195203)), Value(0.72)); Value x12_118493 = add(get(P15_118491, NM(61), SITE(195204)), Value(1.12)); Value w_118494 = ({ const Value t289184[] = {TX(3159), get(P15_118491, NM(690), SITE(195205))}; construct(G.Way2_6083, t289184, uint32_t(2)); });
(void)({ const Value t289195 = ({ const Value t289193 = ({ const Value t289191 = ({ const Value t289189 = ({ const Value t289187 = ({ const Value t289185 = w_118494; ({ const Value t289186[] = {TX(509), Value(3.0)}; invoke(t289185, NM(1140), SITE(195206), t289186, uint32_t(2)); }); }); ({ const Value t289188[] = {add(get(P15_118491, NM(61), SITE(195207)), Value(0.1))}; invoke(t289187, NM(1136), SITE(195208), t289188, uint32_t(1)); }); }); ({ const Value t289190[] = {Value(1.0)}; invoke(t289189, NM(169), SITE(195209), t289190, uint32_t(1)); }); }); ({ const Value t289192[] = {TX(1213), Value(2.6)}; invoke(t289191, NM(1140), SITE(195210), t289192, uint32_t(2)); }); }); ({ const Value t289194[] = {get(P15_118491, NM(690), SITE(195211))}; invoke(t289193, NM(1136), SITE(195212), t289194, uint32_t(1)); }); }); invoke(t289195, NM(101), SITE(195213), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(get(w_118494, NM(174), SITE(195214)), Value(0.5)), listed({listed({Value(4.2), TX(3159), TX(970)})}), listed({listed({Value(5.2), TX(1603), Value(0.0), Value(0.85)})}), Value(function(w21860, "at", 1, {w_118494, x02_118492, x12_118493}, 0))});
}
// put7 184136
Value w22011(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118858 = c.fn->held_()[0]; Box* miss_118869 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118884 = c[0]; Value b_118885 = c[1]; 
if (truthy(({ const Value t290262 = b_118885; !truthy(t290262) ? t290262 : Value(equal(get(self, NM(2193), SITE(196120)), c2_118858)); }))) {
{
(void)({ const Value t290263 = get(self, NM(4434), SITE(196121)); ({ const Value t290264[] = {k_118884, b_118885}; invoke(t290263, NM(76), SITE(196122), t290264, uint32_t(2)); }); });
(void)({ const Value t290265 = self; ({ const Value t290266[] = {k_118884, b_118885}; invoke(t290265, NM(2359), SITE(196123), t290266, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t290267 = get(self, NM(2269), SITE(196124)); ({ const Value t290268[] = {k_118884}; invoke(t290267, NM(115), SITE(196125), t290268, uint32_t(1)); }); });
(miss_118869->v = Value((num(miss_118869->v) + 1.0)));
}
}
return undefined;
}
// readable 184393
Value w22038(const Call& c) { (void)c;     Value x_118979 = c[0]; 
Value f3_118980 = get(x_118979, NM(33), SITE(196435));
(void)({ const Value t290595 = Value(function(w22039, "", 4, {x_118979, f3_118980}, 2)); set(x_118979, NM(33), t290595, SITE(196436)); t290595; });
return Value(function(w22040, "", 0, {x_118979}, 2));
}
// function 184666
Value w22082(const Call& c) { (void)c;   const double m3_119074 = num(c.fn->held_()[0]);  Value q2_119079 = c[0]; 
return Value(less(element(q2_119079, 2.0), Value(m3_119074), 0));
}
// play 185510
Value w22243(const Call& c) { (void)c;   const Value d_119535 = c.fn->held_()[0];  Value c2_119536 = c[0]; 
return f6701(c2_119536, d_119535);
}
// engine 185890
Value w22298(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_119665 = c.fn->held_()[0];  Value on14_119666 = c[0]; 
(void)({ const Value t292778 = ({ const Value t292777 = get(self, NM(2377), SITE(198513)); truthy(t292777) ? t292777 : on14_119666; }); set(self, NM(2377), t292778, SITE(198514)); t292778; });
(void)({ Value t292780; t292780 = ({ const Value t292781 = get(self, NM(3876), SITE(198515)); const Value t292782 = get(t292781, NM(2198), SITE(198516)); if (t292782.none()) goto L292779; ({ const Value t292783[] = {(truthy(on14_119666) ? ({ const Value t292789 = ({ const Value t292788 = ({ Value t292785; t292785 = ({ const Value t292786 = q2_119665; const Value t292787 = get(t292786, NM(2511), SITE(198517)); if (t292787.none()) goto L292784; call(t292787, t292786, nullptr, uint32_t(0)); }); L292784: t292785; }); truthy(t292788) ? t292788 : get(get(self, NM(116), SITE(198518)), NM(2511), SITE(198519)); }); truthy(t292789) ? t292789 : null; }) : null)}; call(t292782, t292781, t292783, uint32_t(1)); }); }); L292779: t292780; });
return undefined;
}
// close 185895
Value w22299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(198520)))) {
return undefined;
}
(void)({ const bool t292790 = false; set(self, NM(220), Value(t292790), SITE(198521)); t292790; });
if (truthy(get(get(self, NM(744), SITE(198522)), NM(563), SITE(198523)))) {
(void)({ Value t292792; t292792 = ({ const Value t292793 = get(self, NM(3876), SITE(198524)); const Value t292794 = get(t292793, NM(2349), SITE(198525)); if (t292794.none()) goto L292791; call(t292794, t292793, nullptr, uint32_t(0)); }); L292791: t292792; });
}
(void)({ Value t292796; t292796 = ({ const Value t292797 = get(self, NM(1122), SITE(198526)); if (t292797.none()) goto L292795; invoke(t292797, NM(4435), SITE(198527), nullptr, uint32_t(0)); }); L292795: t292796; });
if (truthy(get(self, NM(2377), SITE(198528)))) {
{
(void)({ const bool t292798 = false; set(self, NM(2377), Value(t292798), SITE(198529)); t292798; });
(void)({ Value t292800; t292800 = ({ const Value t292801 = get(self, NM(3876), SITE(198530)); const Value t292802 = get(t292801, NM(2198), SITE(198531)); if (t292802.none()) goto L292799; ({ const Value t292803[] = {null}; call(t292802, t292801, t292803, uint32_t(1)); }); }); L292799: t292800; });
}
}
(void)({ const Value t292804 = null; set(get(self, NM(744), SITE(198532)), NM(563), t292804, SITE(198533)); t292804; });
(void)({ const Value t292805 = null; set(get(self, NM(744), SITE(198534)), NM(2253), t292805, SITE(198535)); t292805; });
(void)({ const Value t292806 = get(get(self, NM(547), SITE(198536)), NM(18), SITE(198537)); ({ const Value t292807[] = {TX(4925)}; invoke(t292806, NM(2593), SITE(198538), t292807, uint32_t(1)); }); });
(void)({ const Value t292808 = get(self, NM(488), SITE(198539)); invoke(t292808, NM(2593), SITE(198540), nullptr, uint32_t(0)); });
Value d_119667 = get(self, NM(1449), SITE(198541));
(void)({ const Value t292809 = null; set(self, NM(1449), t292809, SITE(198542)); t292809; });
(void)({ Value t292811; t292811 = ({ const Value t292812 = d_119667; if (t292812.none()) goto L292810; call(t292812, undefined, nullptr, uint32_t(0)); }); L292810: t292811; });
return undefined;
}
// label 186876
Value w22433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_120193 = ({ Value t294139; t294139 = ({ const Value t294140 = get(self, NM(2394), SITE(199345)); if (t294140.none()) goto L294138; ({ const Value t294141[] = {Value(function(w22434, "", 1, {self}, 2))}; invoke(t294140, NM(208), SITE(199346), t294141, uint32_t(1)); }); }); L294138: t294139; }); bool key7_120194 = ({ const bool t294146 = !!truthy(({ Value t294143; t294143 = get(({ const Value t294144 = get(self, NM(3876), SITE(199347)); const Value t294145 = get(t294144, NM(4467), SITE(199348)); if (t294145.none()) goto L294142; call(t294145, t294144, nullptr, uint32_t(0)); }), NM(112), SITE(199349)); L294142: t294143; })); set(self, NM(112), Value(t294146), SITE(199350)); t294146; });
for (Keys t294147(get(self, NM(4457), SITE(199351))); t294147.next();) { Value id_120196 = t294147.now();
{
(void)({ const Value t294148 = element(get(self, NM(4457), SITE(199352)), id_120196); ({ const Value t294149[] = {TX(5170), Value(toStr(Value(equal(id_120196, get(self, NM(220), SITE(199353))))))}; invoke(t294148, NM(106), SITE(199354), t294149, uint32_t(2)); }); });
(void)({ const Value t294150 = get(element(get(self, NM(4457), SITE(199355)), id_120196), NM(18), SITE(199356)); ({ const Value t294151[] = {TX(2613), Value(!!equal(id_120196, ({ const Value t294152 = get(self, NM(220), SITE(199357)); truthy(t294152) ? t294152 : get(self, NM(1294), SITE(199358)); })))}; invoke(t294150, NM(19), SITE(199359), t294151, uint32_t(2)); }); });
}
}
(void)({ const Value t294153 = get(get(self, NM(488), SITE(199360)), NM(18), SITE(199361)); ({ const Value t294154[] = {TX(17619), Value(!!truthy(get(self, NM(220), SITE(199362))))}; invoke(t294153, NM(19), SITE(199363), t294154, uint32_t(2)); }); });
(void)({ const Value t294155 = get(get(self, NM(488), SITE(199364)), NM(18), SITE(199365)); ({ const Value t294156[] = {TX(17354), Value(((!!truthy(get(self, NM(220), SITE(199366))) && !truthy(get(self, NM(757), SITE(199367)))) && ({ Value t294158 = get(self, NM(174), SITE(199368)); less(t294158, ({ Value t294157 = G.END_6504; element(t294157, get(self, NM(220), SITE(199369))); }), 0); })))}; invoke(t294155, NM(19), SITE(199370), t294156, uint32_t(2)); }); });
(void)({ Value t294166 = get(self, NM(2338), SITE(199375)); ({ const Value t294165 = (truthy(s2_120193) ? glue({TX(17620), ({ const Value t294164 = ({ Value t294160; t294160 = ({ const Value t294161 = get(self, NM(3876), SITE(199371)); const Value t294162 = get(t294161, NM(477), SITE(199372)); if (t294162.none()) goto L294159; ({ const Value t294163[] = {get(s2_120193, NM(39), SITE(199373))}; call(t294162, t294161, t294163, uint32_t(1)); }); }); L294159: t294160; }); !t294164.none() ? t294164 : get(s2_120193, NM(39), SITE(199374)); }), TX(17621), (key7_120194 ? TX(17622) : TX(5068)), TX(17623)}) : glue({TX(17624), (key7_120194 ? TX(17622) : TX(5068)), TX(17625)})); set(t294166, NM(108), t294165, SITE(199376)); t294165; }); });
return undefined;
}
// engine 186961
Value w22439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120220 = get(self, NM(2149), SITE(199482));
if ((!truthy(e_120220) || !equal(get(self, NM(220), SITE(199483)), TX(3346)))) {
return undefined;
}
Value t_120221 = get(self, NM(174), SITE(199484)); Value go4_120222 = ({ const Value t294286 = get(get(self, NM(3876), SITE(199485)), NM(1148), SITE(199486)); invoke(t294286, NM(293), SITE(199487), nullptr, uint32_t(0)); }); Value want_120223 = ({ const bool t294295 = !truthy(go4_120222); !t294295 ? Value(t294295) : ({ const Value t294294 = ({ const Value t294287 = G.TRY2_6465; ({ const Value t294288[] = {Value(function(w22440, "", 1, {t_120221}, 2))}; invoke(t294287, NM(73), SITE(199488), t294288, uint32_t(1)); }); }); truthy(t294294) ? t294294 : Value((less(t_120221, Value(G.START5_6466), 3) && ({ ({ const Value t294290 = e_120220; Value t294289 = get(t294290, NM(2055), SITE(199489)); if (t294289.none()) { t294289 = ({ const Value t294291 = global(NM(218), SITE(199491)); invoke(t294291, NM(219), SITE(199492), nullptr, uint32_t(0)); }); set(t294290, NM(2055), t294289, SITE(199490)); } t294289; }); ((({ Value t294293 = ({ const Value t294292 = global(NM(218), SITE(199493)); invoke(t294292, NM(219), SITE(199494), nullptr, uint32_t(0)); }); (num(t294293) - num(get(e_120220, NM(2055), SITE(199495)))); }) < 6000.0)); }))); }); });
if (!equal(want_120223, get(e_120220, NM(220), SITE(199496)))) {
{
(void)({ const Value t294296 = want_120223; set(e_120220, NM(220), t294296, SITE(199497)); t294296; });
(void)({ const Value t294297 = get(get(self, NM(3876), SITE(199498)), NM(1148), SITE(199499)); ({ const Value t294298[] = {want_120223}; invoke(t294297, NM(610), SITE(199500), t294298, uint32_t(1)); }); });
}
}
return undefined;
}
// function 187261
Value w22461(const Call& c) { (void)c;   const Value q2_120367 = c.fn->held_()[0]; const Value c2_120370 = c.fn->held_()[1];  Value p2_120392 = c[0]; 
return ({ const Value t294793 = q2_120367; ({ const Value t294794[] = {p2_120392, c2_120370}; invoke(t294793, NM(159), SITE(200033), t294794, uint32_t(2)); }); });
}
// function 187479
Value w22489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120562 = c[0]; 
(void)({ const Value t295129 = p2_120562; ({ const Value t295130[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t295131 = p2_120562; ({ const Value t295132[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17697)}), listed({Value(1.0), TX(1840)})}; invoke(t295131, NM(127), SITE(200291), t295132, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t295129, NM(124), SITE(200292), t295130, uint32_t(4)); }); });
{ double i_120563 = 0.0;
for (; (i_120563 < 5.0); (i_120563 = (i_120563 + 1.0))) {
(void)({ const Value t295134 = p2_120562; ({ const Value t295135[] = {listed({listed({Value((0.036 + (i_120563 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_120563 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_120563, 2.0))))}), listed({Value((0.041 + (i_120563 * 0.0075))), Value((-0.0048))})}), TX(12118), Value(0.0)}; invoke(t295134, NM(124), SITE(200293), t295135, uint32_t(3)); }); });
} }
(void)({ const Value t295136 = p2_120562; ({ const Value t295137[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1904), Value(0.0014)}; invoke(t295136, NM(117), SITE(200294), t295137, uint32_t(3)); }); });
(void)({ const Value t295138 = p2_120562; ({ const Value t295139[] = {TX(17698), TX(661)}; invoke(t295138, NM(473), SITE(200295), t295139, uint32_t(2)); }); });
(void)({ const Value t295140 = p2_120562; ({ const Value t295141[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12118), G.INK18_6494, Value(0.001)}; invoke(t295140, NM(171), SITE(200296), t295141, uint32_t(6)); }); });
(void)({ const Value t295142 = p2_120562; ({ const Value t295143[] = {TX(17699), TX(6245), Value(0.0)}; invoke(t295142, NM(473), SITE(200297), t295143, uint32_t(3)); }); });
(void)({ const Value t295144 = p2_120562; ({ const Value t295145[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17700), Value(0.0014)}; invoke(t295144, NM(117), SITE(200298), t295145, uint32_t(3)); }); });
return undefined;
}
// live 188779
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p_121326 = c[0]; Value t_121327 = c[1]; 
Value x_121328 = ({ const Value t296950[] = {Value(4.6), Value(6.7), ({ const Value t296951[] = {t_121327, Value(0.9), Value(4.4)}; call(G.st5_6524, undefined, t296951, uint32_t(3)); })}; call(G.mix37_6569, undefined, t296950, uint32_t(3)); });
(void)({ const Value t296952[] = {p_121326, made(SHAPE(1201), {Value(0.0), Value(2.0)}), x_121328, Value(1.0), made(SHAPE(1203), {Value((num(x_121328) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t296952, uint32_t(5)); });
(void)({ const Value t296953[] = {p_121326, Value(9.15), TX(2776), ({ Obj* t296954 = object(4); t296954->put(NM(174), t_121327); t296954->put(NM(370), Value((-1.0))); t296954->put(NM(361), (less(t_121327, Value(4.5), 0) ? TX(1417) : TX(286))); copyInto(t296954, (less(t_121327, Value(4.5), 0) ? made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t296955[] = {Value((num(t_121327) * 5.0))}; call(G.sin10_6572, undefined, t296955, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t296956[] = {Value(((num(t_121327) * 5.0) + 0.4))}; call(G.sin10_6572, undefined, t296956, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t296954}; })}; call(G.man2_6577, undefined, t296953, uint32_t(4)); });
(void)({ const Value t296957[] = {p_121326, t_121327, TX(4725), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3089), {TX(1081), TX(588)})}; call(G.walk4_6578, undefined, t296957, uint32_t(5)); });
(void)({ const Value t296958 = p_121326; ({ const Value t296959[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17123), G.INK21_6567}; invoke(t296958, NM(472), SITE(201382), t296959, uint32_t(6)); }); });
return undefined;
}
// back 189168
Value w22738(const Call& c) { Globals& G = *now_; (void)c;     Value p_121487 = c[0]; 
return ({ const Value t297352[] = {p_121487, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6595, undefined, t297352, uint32_t(4)); });
}
// function 189386
Value w22779(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121583 = c[0]; 
return ({ const Value t297641[] = {p2_121583, made(SHAPE(1201), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6581, undefined, t297641, uint32_t(6)); });
}
// function 189567
Value w22808(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121664 = c[0]; 
return ({ const Value t297918[] = {p2_121664, made(SHAPE(1035), {TX(4141)})}; call(G.mug_2465, undefined, t297918, uint32_t(2)); });
}
// bake 189827
Value w22854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121766 = get(self, NM(679), SITE(201903)); Value W9_121767 = get(E2_121766, NM(4), SITE(201904)); const Value t298235 = listOf(({ const Value t298233 = self; ({ const Value t298234[] = {Value(G.HIGH14_6570), Value(0.0)}; invoke(t298233, NM(2810), SITE(201905), t298234, uint32_t(2)); }); })); Value b_121768 = element(t298235, 0.0); Value l_121769 = element(t298235, 1.0); Value x_121770 = ({ const Value t298236 = b_121768; ({ const Value t298237[] = {TX(20)}; invoke(t298236, NM(43), SITE(201906), t298237, uint32_t(1)); }); }); double M7_121771 = ({ const double t298238 = (num(get(get(self, NM(186), SITE(201907)), NM(29), SITE(201908))) / num(W9_121767)); set(self, NM(1424), Value(t298238), SITE(201909)); t298238; });
(void)({ const double t298241 = Jround(({ Value t298240 = get(get(self, NM(186), SITE(201910)), NM(42), SITE(201911)); (num(t298240) - (num(({ const Value t298239 = get(E2_121766, NM(433), SITE(201912)); !t298239.none() ? t298239 : Value(0.34); })) * M7_121771)); })); set(self, NM(368), Value(t298241), SITE(201913)); t298241; });
Value p_121772 = ({ const Value t298242[] = {x_121770, Value(M7_121771)}; construct(G.Pen8_6565, t298242, uint32_t(2)); }); double h4_121773 = ({ double t298244 = (num(get(get(self, NM(186), SITE(201914)), NM(42), SITE(201915))) / M7_121771); (t298244 - num(({ const Value t298243 = get(E2_121766, NM(433), SITE(201916)); !t298243.none() ? t298243 : Value(0.34); }))); });
if (truthy(get(E2_121766, NM(76), SITE(201917)))) {
{
const Value t298245 = listOf(get(E2_121766, NM(76), SITE(201918))); Value place9_121774 = element(t298245, 0.0); Value cx_121775 = element(t298245, 1.0); Value hour_121776 = element(t298245, 2.0); Value i_121777 = get(get(get(self, NM(473), SITE(201919)), NM(1077), SITE(201920)), NM(532), SITE(201921)); Value P15_121778 = f6229(i_121777, Value(0.0), null, made(SHAPE(1036), {place9_121774}));
if (truthy(get(E2_121766, NM(1291), SITE(201922)))) {
(void)eraseAt(get(P15_121778, NM(81), SITE(201923)), get(E2_121766, NM(1291), SITE(201924)));
}
(void)({ Value t298248 = made(SHAPE(3127), {Value(M7_121771), Value(function(w22855, "X", 1, {P15_121778, cx_121775, Value(M7_121771)}, 2)), get(self, NM(368), SITE(201925)), get(b_121768, NM(29), SITE(201926)), get(b_121768, NM(42), SITE(201927)), Value(({ Value t298246 = get(self, NM(368), SITE(201928)); (num(t298246) - (G.BACK7_6571 * M7_121771)); }))}); f6232(x_121770, t298248, P15_121778, made(SHAPE(3128), {hour_121776, Value((truthy(get(get(self, NM(473), SITE(201929)), NM(486), SITE(201930))) ? 2.0 : 0.0)), ({ const Value t298247 = get(get(self, NM(473), SITE(201931)), NM(1468), SITE(201932)); truthy(t298247) ? t298247 : TX(4374); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121766, NM(1197), SITE(201933)))) {
{
Value i_121780 = get(get(get(self, NM(473), SITE(201934)), NM(1077), SITE(201935)), NM(532), SITE(201936)); Value q2_121781 = made(SHAPE(3129), {i_121780, get(get(self, NM(473), SITE(201937)), NM(690), SITE(201938)), get(get(self, NM(473), SITE(201939)), NM(2136), SITE(201940))}); Value P15_121782 = f6273(i_121780, Value(0.0), null, q2_121781);
(void)({ const double t298250 = ({ Value t298249 = get(P15_121782, NM(186), SITE(201941)); (num(t298249) - num(get(E2_121766, NM(1197), SITE(201942)))); }); set(P15_121782, NM(12), Value(t298250), SITE(201943)); t298250; });
(void)({ const Value t298251 = add(get(P15_121782, NM(12), SITE(201944)), W9_121767); set(P15_121782, NM(526), t298251, SITE(201945)); t298251; });
(void)({ Value t298257 = made(SHAPE(3127), {Value(M7_121771), Value(function(w22856, "X", 1, {P15_121782, Value(M7_121771)}, 2)), get(self, NM(368), SITE(201946)), get(b_121768, NM(29), SITE(201947)), get(b_121768, NM(42), SITE(201948)), Value(({ Value t298252 = get(self, NM(368), SITE(201949)); (num(t298252) - (G.BACK7_6571 * M7_121771)); }))}); Value t298258 = ({ Obj* t298253 = object(4); t298253->put(NM(633), Value(15.0)); t298253->put(NM(729), Value(0.0)); t298253->put(NM(1468), ({ const Value t298254 = get(get(self, NM(473), SITE(201950)), NM(1468), SITE(201951)); truthy(t298254) ? t298254 : TX(4374); })); copyInto(t298253, ({ const Value t298255[] = {q2_121781, ({ const Value t298256 = get(get(self, NM(473), SITE(201952)), NM(516), SITE(201953)); truthy(t298256) ? t298256 : Value(0.0); })}; call(G.weeks2_6226, undefined, t298255, uint32_t(2)); })); Value{t298253}; }); f6277(x_121770, t298257, P15_121782, t298258, made(SHAPE(2566), {q2_121781})); });
}
}
if (truthy(get(E2_121766, NM(158), SITE(201954)))) {
(void)({ const Value t298259 = p_121772; ({ const Value t298260[] = {Value(0.0), get(self, NM(368), SITE(201955)), Value(function(w22857, "", 1, {E2_121766, W9_121767, Value(h4_121773)}, 2))}; invoke(t298259, NM(81), SITE(201956), t298260, uint32_t(3)); }); });
}
(void)({ const Value t298261 = self; ({ const Value t298262[] = {l_121769, Value(array())}; invoke(t298261, NM(133), SITE(201957), t298262, uint32_t(2)); }); });
return undefined;
}
// at19 190268
Value f22892(double u_121959, Value x02_121951, Value x12_121953, Value y02_121952, Value y12_121954, Value sag_121955) { Globals& G = *now_; 
return listed({({ const Value t298556[] = {x02_121951, x12_121953, Value(u_121959)}; call(G.mix38_6624, undefined, t298556, uint32_t(3)); }), Value(({ Value t298558 = ({ const Value t298557[] = {y02_121952, y12_121954, Value(u_121959)}; call(G.mix38_6624, undefined, t298557, uint32_t(3)); }); (num(t298558) - (((num(sag_121955) * 4.0) * u_121959) * (1.0 - u_121959))); }))});
}
// window_2 190299
Value w22900(const Call& c) { (void)c;     Value p_121994 = c[0]; Value a2_121995 = c[1]; Value b_121996 = c[2]; Value w_121997 = c[3]; Value h4_121998 = c[4]; Value top3_121999 = c[5]; Value bottom2_122000 = c[6]; 
(void)({ const Value t298598 = p_121994; ({ const Value t298599[] = {Value((num(a2_121995) - 0.07)), Value((num(b_121996) - 0.07)), add(w_121997, Value(0.14)), add(h4_121998, Value(0.14)), TX(1944)}; invoke(t298598, NM(61), SITE(202122), t298599, uint32_t(5)); }); });
(void)({ const Value t298600 = p_121994; ({ const Value t298601[] = {a2_121995, b_121996, w_121997, h4_121998, ({ const Value t298602 = p_121994; ({ const Value t298603[] = {Value(0.0), b_121996, Value(0.0), add(b_121996, h4_121998), listed({Value(0.0), bottom2_122000}), listed({Value(1.0), top3_121999})}; invoke(t298602, NM(127), SITE(202123), t298603, uint32_t(6)); }); })}; invoke(t298600, NM(61), SITE(202124), t298601, uint32_t(5)); }); });
(void)({ const Value t298604 = p_121994; ({ const Value t298605[] = {Value((num(add(a2_121995, Value((num(w_121997) / 2.0)))) - 0.025)), b_121996, Value(0.05), h4_121998, TX(1944), Value(0.0)}; invoke(t298604, NM(61), SITE(202125), t298605, uint32_t(6)); }); });
(void)({ const Value t298606 = p_121994; ({ const Value t298607[] = {a2_121995, add(b_121996, Value((num(h4_121998) * 0.55))), w_121997, Value(0.045), TX(1944), Value(0.0)}; invoke(t298606, NM(61), SITE(202126), t298607, uint32_t(6)); }); });
(void)({ const Value t298608 = p_121994; ({ const Value t298609[] = {Value((num(a2_121995) - 0.12)), Value((num(b_121996) - 0.12)), add(w_121997, Value(0.24)), Value(0.06), TX(18151)}; invoke(t298608, NM(61), SITE(202127), t298609, uint32_t(5)); }); });
return undefined;
}
// back 190848
Value w22999(const Call& c) { Globals& G = *now_; (void)c;     Value p_122235 = c[0]; Value w_122236 = c[1]; Value h4_122237 = c[2]; 
(void)({ const Value t299380 = p_122235; ({ const Value t299381[] = {Value((-0.1)), Value(0.0), add(w_122236, Value(0.2)), add(h4_122237, Value(0.2)), ({ const Value t299382 = p_122235; ({ const Value t299383[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18297)}), listed({Value(1.0), TX(18298)})}; invoke(t299382, NM(127), SITE(202495), t299383, uint32_t(6)); }); }), Value(0.0)}; invoke(t299380, NM(61), SITE(202496), t299381, uint32_t(6)); }); });
(void)({ const Value t299384 = p_122235; ({ const Value t299385[] = {Value((-0.1)), Value(0.0), add(w_122236, Value(0.2)), Value(0.82), TX(18299), Value(0.0)}; invoke(t299384, NM(61), SITE(202497), t299385, uint32_t(6)); }); });
(void)({ const Value t299386 = p_122235; ({ const Value t299387[] = {Value((-0.1)), Value(0.8), add(w_122236, Value(0.2)), Value(0.05), TX(18300)}; invoke(t299386, NM(61), SITE(202498), t299387, uint32_t(5)); }); });
(void)({ const Value t299388 = p_122235; ({ const Value t299389[] = {glue({TX(18301), Value((num(w_122236) / 2.0)), TX(18302), add(w_122236, Value(0.1)), TX(18303)}), TX(17279)}; invoke(t299388, NM(473), SITE(202499), t299389, uint32_t(2)); }); });
for (Walk t299390(listed({Value(0.18), Value(1.42), Value(2.66)})); t299390.next();) { Value a2_122238 = t299390.now();
{
(void)({ const Value t299391 = p_122235; ({ const Value t299392[] = {a2_122238, Value(1.12), Value(1.08), Value(0.78), ({ const Value t299393 = p_122235; ({ const Value t299394[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18304)}), listed({Value(0.35), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t299393, NM(127), SITE(202500), t299394, uint32_t(7)); }); }), TX(18300), Value(0.08), Value(0.05)}; invoke(t299391, NM(61), SITE(202501), t299392, uint32_t(8)); }); });
(void)({ const Value t299395 = p_122235; ({ const Value t299396[] = {listed({listed({a2_122238, Value(1.9)}), listed({add(a2_122238, Value(0.22)), Value(1.9)}), listed({add(a2_122238, Value(0.1)), Value(1.12)}), listed({a2_122238, Value(1.12)})}), TX(18307)}; invoke(t299395, NM(124), SITE(202502), t299396, uint32_t(2)); }); });
}
}
(void)({ const Value t299397 = p_122235; ({ const Value t299398[] = {Value((-0.1)), Value((-2.0)), add(w_122236, Value(0.2)), Value(2.02), ({ const Value t299399 = p_122235; ({ const Value t299400[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18308)}), listed({Value(1.0), TX(18309)})}; invoke(t299399, NM(127), SITE(202503), t299400, uint32_t(6)); }); }), Value(0.0)}; invoke(t299397, NM(61), SITE(202504), t299398, uint32_t(6)); }); });
(void)({ const Value t299401 = p_122235; ({ const Value t299402[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17460), G.INK22_6622, Value(0.03)}; invoke(t299401, NM(61), SITE(202505), t299402, uint32_t(7)); }); });
(void)({ const Value t299403 = p_122235; ({ const Value t299404[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18310), G.INK22_6622, Value(0.02)}; invoke(t299403, NM(61), SITE(202506), t299404, uint32_t(7)); }); });
(void)({ const Value t299405 = p_122235; ({ const Value t299406[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t299405, NM(61), SITE(202507), t299406, uint32_t(6)); }); });
(void)({ const Value t299407 = p_122235; ({ const Value t299408[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t299407, NM(496), SITE(202508), t299408, uint32_t(3)); }); });
(void)({ const Value t299409 = p_122235; ({ const Value t299410[] = {Value(3.82), Value(0.86), Value(function(w23000, "", 1, {}, 2))}; invoke(t299409, NM(638), SITE(202509), t299410, uint32_t(3)); }); });
(void)({ const Value t299411 = p_122235; ({ const Value t299412[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18166)}; invoke(t299411, NM(61), SITE(202510), t299412, uint32_t(5)); }); });
(void)({ const Value t299413 = p_122235; ({ const Value t299414[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18311), Value(0.0)}; invoke(t299413, NM(61), SITE(202511), t299414, uint32_t(6)); }); });
{ double r4_122240 = 0.0;
for (; (r4_122240 < 2.0); (r4_122240 = (r4_122240 + 1.0))) {
{ double i_122241 = 0.0;
for (; (i_122241 < 6.0); (i_122241 = (i_122241 + 1.0))) {
{
(void)({ const Value t299417 = p_122235; ({ const Value t299418[] = {Value((0.4 + (i_122241 * 0.068))), Value((2.13 + (r4_122240 * 0.06))), Value((0.018 + (truthy(({ const double t299419 = r4_122240; !truthy(t299419) ? Value(t299419) : Value((i_122241 == 3.0)); })) ? 0.006 : 0.0))), TX(16985), Value(0.0)}; invoke(t299417, NM(171), SITE(202512), t299418, uint32_t(5)); }); });
(void)({ const Value t299420 = p_122235; ({ const Value t299421[] = {Value((0.38 + (i_122241 * 0.068))), Value((2.05 + (r4_122240 * 0.06))), Value(0.04), Value(0.065), ({ Value t299423 = listed({TX(17854), TX(18312), TX(18313), TX(18173)}); element(t299423, Jmod(({ double t299422 = i_122241; (t299422 + r4_122240); }), 4.0)); }), Value(0.0)}; invoke(t299420, NM(61), SITE(202513), t299421, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t299424 = p_122235; ({ const Value t299425[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4033), Value(0.006)}; invoke(t299424, NM(117), SITE(202514), t299425, uint32_t(3)); }); });
(void)({ const Value t299426 = p_122235; ({ const Value t299427[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4033), Value(0.005)}; invoke(t299426, NM(171), SITE(202515), t299427, uint32_t(6)); }); });
(void)({ const Value t299428 = p_122235; ({ const Value t299429[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17879)}; invoke(t299428, NM(61), SITE(202516), t299429, uint32_t(5)); }); });
{ double i_122242 = 0.0;
for (; (i_122242 < 26.0); (i_122242 = (i_122242 + 1.0))) {
(void)({ const Value t299431 = p_122235; ({ const Value t299432[] = {Value((1.0 + (i_122242 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t299433[] = {Value(i_122242), Value(2.0)}; call(G.hash_268, undefined, t299433, uint32_t(2)); }))))), ({ Value t299435 = listed({TX(4470), TX(17854), TX(17395), TX(18289)}); element(t299435, double(i32((num(({ const Value t299434[] = {Value(i_122242), Value(5.0)}; call(G.hash_268, undefined, t299434, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6622, Value(0.004)}; invoke(t299431, NM(61), SITE(202517), t299432, uint32_t(7)); }); });
} }
for (Walk t299436(listed({Value(0.75), Value(2.6)})); t299436.next();) { Value a2_122243 = t299436.now();
{
(void)({ const Value t299437 = p_122235; ({ const Value t299438[] = {Value((num(a2_122243) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17854), G.INK22_6622, Value(0.03)}; invoke(t299437, NM(61), SITE(202518), t299438, uint32_t(7)); }); });
(void)({ const Value t299439 = p_122235; ({ const Value t299440[] = {add(a2_122243, Value((less(a2_122243, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17854), G.INK22_6622, Value(0.04)}; invoke(t299439, NM(61), SITE(202519), t299440, uint32_t(7)); }); });
}
}
(void)({ const Value t299441[] = {p_122235, Value(1.22), Value(0.92), Value(0.72), TX(1843)}; call(G.table9_6648, undefined, t299441, uint32_t(5)); });
for (Walk t299442(listed({Value(1.42), Value(1.98)})); t299442.next();) { Value a2_122244 = t299442.now();
(void)({ const Value t299443 = p_122235; ({ const Value t299444[] = {a2_122244, Value(0.72), Value(function(w23001, "", 1, {a2_122244}, 2))}; invoke(t299443, NM(638), SITE(202520), t299444, uint32_t(3)); }); });
}
(void)({ const Value t299445 = p_122235; ({ const Value t299446[] = {Value(1.7), Value(0.72), Value(function(w23002, "", 1, {}, 2))}; invoke(t299445, NM(638), SITE(202521), t299446, uint32_t(3)); }); });
return undefined;
}
// back 191323
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p_122425 = c[0]; Value w_122426 = c[1]; Value h4_122427 = c[2]; 
(void)({ const Value t300025[] = {p_122425, w_122426, h4_122427, listed({TX(18157), TX(18158)}), made(SHAPE(1422), {TX(18159)})}; call(G.room7_6651, undefined, t300025, uint32_t(5)); });
(void)({ const Value t300026[] = {p_122425, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18406), TX(18407)}; call(G.window_2_6649, undefined, t300026, uint32_t(7)); });
(void)({ const Value t300027 = p_122425; ({ const Value t300028[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t300029 = p_122425; ({ const Value t300030[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18163)}), listed({Value(0.3), TX(18164)}), listed({Value(1.0), TX(18165)})}; invoke(t300029, NM(127), SITE(202765), t300030, uint32_t(7)); }); }), G.INK22_6622, Value(0.05)}; invoke(t300027, NM(61), SITE(202766), t300028, uint32_t(7)); }); });
(void)({ const Value t300031 = p_122425; ({ const Value t300032[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t300031, NM(61), SITE(202767), t300032, uint32_t(6)); }); });
(void)({ const Value t300033 = p_122425; ({ const Value t300034[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18166), G.INK22_6622, Value(0.003), Value(0.006)}; invoke(t300033, NM(61), SITE(202768), t300034, uint32_t(8)); }); });
return undefined;
}
// function 191644
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value p_122617 = c[0]; Value w_122618 = c[1]; Value h4_122619 = c[2]; 
(void)({ const Value t300452[] = {p_122617, w_122618, h4_122619, TX(18292), TX(18477)}; call(G.night10_6586, undefined, t300452, uint32_t(5)); });
(void)({ const Value t300453 = p_122617; ({ const Value t300454[] = {Value((-0.1)), Value((-0.1)), add(w_122618, Value(0.2)), Value((num(h4_122619) * 0.3)), TX(17386), Value(0.0)}; invoke(t300453, NM(61), SITE(202973), t300454, uint32_t(6)); }); });
{ double i_122620 = 0.0;
for (; (i_122620 < 40.0); (i_122620 = (i_122620 + 1.0))) {
(void)({ const Value t300456 = p_122617; ({ const Value t300457[] = {listed({listed({Value((num(({ const Value t300458[] = {Value(1.0), Value(i_122620)}; call(G.hash_268, undefined, t300458, uint32_t(2)); })) * num(w_122618))), Value((-0.02))}), listed({Value(((num(({ const Value t300459[] = {Value(1.0), Value(i_122620)}; call(G.hash_268, undefined, t300459, uint32_t(2)); })) * num(w_122618)) + 0.02)), Value((num(h4_122619) * (0.15 + (0.2 * num(({ const Value t300460[] = {Value(2.0), Value(i_122620)}; call(G.hash_268, undefined, t300460, uint32_t(2)); }))))))})}), (truthy(Jmod(i_122620, 2.0)) ? TX(18478) : TX(18479)), Value(0.005)}; invoke(t300456, NM(117), SITE(202974), t300457, uint32_t(3)); }); });
} }
(void)({ const Value t300461 = p_122617; ({ const Value t300462[] = {Value((-0.1)), Value((num(h4_122619) * 0.24)), add(w_122618, Value(0.2)), Value((num(h4_122619) * 0.56)), ({ const Value t300463 = p_122617; ({ const Value t300464[] = {Value(0.0), Value((num(h4_122619) * 0.24)), Value(0.0), Value((num(h4_122619) * 0.8)), listed({Value(0.0), TX(5030)}), listed({Value(0.3), TX(5029)}), listed({Value(0.5), TX(18480)}), listed({Value(0.7), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300463, NM(127), SITE(202975), t300464, uint32_t(9)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300461, NM(61), SITE(202976), t300462, uint32_t(8)); }); });
{ double i_122621 = 0.0;
for (; (i_122621 < 60.0); (i_122621 = (i_122621 + 1.0))) {
(void)({ const Value t300466 = p_122617; ({ const Value t300467[] = {Value((num(({ const Value t300468[] = {Value(i_122621), Value(3.0)}; call(G.hash_268, undefined, t300468, uint32_t(2)); })) * num(w_122618))), Value((num(h4_122619) * (0.27 + (0.5 * num(({ const Value t300469[] = {Value(i_122621), Value(4.0)}; call(G.hash_268, undefined, t300469, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t300470[] = {Value(i_122621), Value(5.0)}; call(G.hash_268, undefined, t300470, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t300471[] = {Value(i_122621), Value(6.0)}; call(G.hash_268, undefined, t300471, uint32_t(2)); }))))), (truthy(Jmod(i_122621, 3.0)) ? TX(18481) : TX(18132)), Value(0.0)}; invoke(t300466, NM(472), SITE(202977), t300467, uint32_t(6)); }); });
} }
(void)({ const Value t300472 = p_122617; ({ const Value t300473[] = {Value(0.47), Value((num(h4_122619) * 0.52)), Value(0.06), Value(0.045), TX(18482), Value(0.0)}; invoke(t300472, NM(472), SITE(202978), t300473, uint32_t(6)); }); });
(void)({ const Value t300474 = p_122617; ({ const Value t300475[] = {listed({listed({Value(0.44), Value(((num(h4_122619) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_122619) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_122619) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_122619) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_122619) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_122619) * 0.52) - 0.016))})}), TX(18483), TX(18484), Value(0.004)}; invoke(t300474, NM(124), SITE(202979), t300475, uint32_t(4)); }); });
return undefined;
}
// function 191661
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value p_122632 = c[0]; Value w_122633 = c[1]; Value h4_122634 = c[2]; Value q3_122635 = c[3]; 
bool out10_122636 = less(({ Value t300493; t300493 = ({ const Value t300494 = get(q3_122635, NM(473), SITE(202989)); if (t300494.none()) goto L300492; get(t300494, NM(126), SITE(202990)); }); L300492: t300493; }), Value(20.0), 1);
(void)({ const Value t300495 = p_122632; ({ const Value t300496[] = {Value((-0.1)), Value((-0.1)), add(w_122633, Value(0.2)), add(h4_122634, Value(0.2)), TX(18486), Value(0.0)}; invoke(t300495, NM(61), SITE(202991), t300496, uint32_t(6)); }); });
(void)({ const Value t300497 = p_122632; ({ const Value t300498[] = {Value((-0.1)), Value((-0.1)), add(w_122633, Value(0.2)), Value((num(h4_122634) * 0.2)), ({ const Value t300499 = p_122632; ({ const Value t300500[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122634) * 0.14)), listed({Value(0.0), TX(18487)}), listed({Value(1.0), TX(18488)})}; invoke(t300499, NM(127), SITE(202992), t300500, uint32_t(6)); }); }), Value(0.0)}; invoke(t300497, NM(61), SITE(202993), t300498, uint32_t(6)); }); });
(void)({ const Value t300501 = p_122632; ({ const Value t300502[] = {listed({listed({Value(0.06), Value((num(h4_122634) * 0.14))}), listed({Value(0.98), Value((num(h4_122634) * 0.14))}), listed({Value(0.98), Value((num(h4_122634) * 0.92))}), listed({Value(0.3), Value((num(h4_122634) * 0.92))})}), ({ const Value t300503 = p_122632; ({ const Value t300504[] = {Value(0.0), Value((num(h4_122634) * 0.14)), Value(0.6), h4_122634, listed({Value(0.0), TX(18489)}), listed({Value(0.6), TX(18490)}), listed({Value(1.0), TX(18491)})}; invoke(t300503, NM(127), SITE(202994), t300504, uint32_t(7)); }); }), G.INK22_6622, Value(0.008)}; invoke(t300501, NM(124), SITE(202995), t300502, uint32_t(4)); }); });
(void)({ const Value t300505 = p_122632; ({ const Value t300506[] = {listed({listed({Value(0.4), Value((num(h4_122634) * 0.16))}), listed({Value(0.55), Value((num(h4_122634) * 0.16))}), listed({Value(0.72), Value((num(h4_122634) * 0.9))}), listed({Value(0.57), Value((num(h4_122634) * 0.9))})}), TX(18492), Value(0.0)}; invoke(t300505, NM(124), SITE(202996), t300506, uint32_t(3)); }); });
(void)({ const Value t300507 = p_122632; ({ const Value t300508[] = {listed({listed({Value(0.0), Value((num(h4_122634) * 0.13))}), listed({Value(1.1), Value((num(h4_122634) * 0.13))}), listed({Value(1.1), Value((num(h4_122634) * 0.16))}), listed({Value(0.0), Value((num(h4_122634) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t300507, NM(124), SITE(202997), t300508, uint32_t(3)); }); });
for (Walk t300509(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t300509.next();) { const Value t300510 = listOf(t300509.now()); Value d_122637 = element(t300510, 0.0); Value al_122638 = element(t300510, 1.0);
(void)({ const Value t300511 = p_122632; ({ const Value t300512[] = {TX(18194), add(Value(0.56), d_122637), add(Value(((num(h4_122634) * 0.5) - 0.06)), d_122637), Value(0.25), glue({TX(18493), al_122638, TX(22)}), TX(11), Value(500.0)}; invoke(t300511, NM(174), SITE(202998), t300512, uint32_t(7)); }); });
}
{ double i_122639 = 0.0;
for (; (i_122639 < 70.0); (i_122639 = (i_122639 + 1.0))) {
(void)({ const Value t300514 = p_122632; ({ const Value t300515[] = {Value((0.36 + (0.42 * num(({ const Value t300516[] = {Value(i_122639), Value(1.0)}; call(G.hash_268, undefined, t300516, uint32_t(2)); }))))), Value(({ double t300518 = ((num(h4_122634) * 0.5) - 0.08); (t300518 + (0.22 * num(({ const Value t300517[] = {Value(i_122639), Value(2.0)}; call(G.hash_268, undefined, t300517, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18494), Value(0.0)}; invoke(t300514, NM(61), SITE(202999), t300515, uint32_t(6)); }); });
} }
{ double i_122640 = 0.0;
for (; (i_122640 < 14.0); (i_122640 = (i_122640 + 1.0))) {
(void)({ const Value t300520 = p_122632; ({ const Value t300521[] = {Value((0.38 + (0.36 * num(({ const Value t300522[] = {Value(i_122640), Value(7.0)}; call(G.hash_268, undefined, t300522, uint32_t(2)); }))))), Value(({ double t300524 = ((num(h4_122634) * 0.5) - 0.08); (t300524 - (0.08 * num(({ const Value t300523[] = {Value(i_122640), Value(8.0)}; call(G.hash_268, undefined, t300523, uint32_t(2)); })))); })), Value(0.0022), TX(18495), Value(0.0)}; invoke(t300520, NM(171), SITE(203000), t300521, uint32_t(5)); }); });
} }
if (out10_122636) {
{
(void)({ const Value t300525 = p_122632; ({ const Value t300526[] = {Value(0.72), Value((num(h4_122634) * 0.02)), Value(0.16), Value(0.05), TX(1867), G.INK22_6622, Value(0.02)}; invoke(t300525, NM(61), SITE(203001), t300526, uint32_t(7)); }); });
(void)({ const Value t300527 = p_122632; ({ const Value t300528[] = {Value(0.8), Value(((num(h4_122634) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t300527, NM(171), SITE(203002), t300528, uint32_t(4)); }); });
}
}
return undefined;
}
// clock6 192715
Value w23328(const Call& c) { (void)c;     Value t_123192 = c[0]; Value t302065 = c[1]; if (t302065.undef()) t302065 = Value(1.0); Value d_123193 = t302065; 
return (looseEqual(t_123192, null) ? TX(2) : glue({Value(std::floor((num(t_123192) / 60.0))), TX(115), (truthy(d_123193) ? ({ const Value t302068 = ({ const Value t302066 = Value(Jmod(num(t_123192), 60.0)); ({ const Value t302067[] = {d_123193}; invoke(t302066, NM(437), SITE(204064), t302067, uint32_t(1)); }); }); ({ const Value t302069[] = {add(Value(3.0), d_123193), TX(10)}; invoke(t302068, NM(1203), SITE(204065), t302069, uint32_t(2)); }); }) : ({ const Value t302070 = Value(toStr(Value(std::floor(Jmod(num(t_123192), 60.0))))); ({ const Value t302071[] = {Value(2.0), TX(10)}; invoke(t302070, NM(1203), SITE(204066), t302071, uint32_t(2)); }); }))}));
}
// function 192758
Value w23341(const Call& c) { (void)c;   const Value e_123224 = c.fn->held_()[0];  Value c2_123233 = c[0]; 
return Value(({ Value t302157 = get(c2_123233, NM(80), SITE(204139)); equal(t302157, get(e_123224, NM(2252), SITE(204140))); }));
}
// function 192814
Value w23368(const Call& c) { (void)c;     Value q2_123323 = c[0]; 
return Value((!looseEqual(get(q2_123323, NM(507), SITE(204427)), null) && !truthy(get(q2_123323, NM(143), SITE(204428)))));
}
// function 193178
Value w23432(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123586 = c.fn->held_()[0]; const Value k_123587 = c.fn->held_()[1]; const Value t_123580 = c.fn->held_()[2];  Value p2_123588 = c[0]; 
(void)({ const Value t302930[] = {p2_123588, c2_123586, Value(0.0), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((0.0001 + f23430(k_123587, t_123580)))}; call(G.auto_6581, undefined, t302930, uint32_t(6)); });
(void)({ const Value t302931[] = {p2_123588, add(t_123580, k_123587), Value((((-num(({ const Value t302932[] = {c2_123586}; call(G.long3_6579, undefined, t302932, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6585, undefined, t302931, uint32_t(5)); });
return undefined;
}
// function 193262
Value w23448(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123632 = c[0]; 
return ({ const Value t303016[] = {p3_123632, made(SHAPE(1035), {TX(18785)})}; call(G.mug_2465, undefined, t303016, uint32_t(2)); });
}
// function 193592
Value w23510(const Call& c) { Globals& G = *now_; (void)c;     const Value t303379 = listOf(c[0]); Value n3_123775 = element(t303379, 0.0); Value v_123776 = element(t303379, 1.0); 
return glue({TX(18895), ({ const Value t303380[] = {v_123776}; call(G.low8_6774, undefined, t303380, uint32_t(1)); }), TX(5098), n3_123775, TX(18896), Value(Jmax(3.0, Jround(num(v_123776)))), TX(18897)});
}
// function 193830
Value w23548(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303810 = self; ({ const Value t303811[] = {Value(true)}; invoke(t303810, NM(451), SITE(205332), t303811, uint32_t(1)); }); });
}
// function 194114
Value w23615(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123986 = c[0]; 
return glue({TX(19004), Value((num(({ const Value t304421 = get(self, NM(100), SITE(206032)); ({ const Value t304422[] = {c2_123986}; invoke(t304421, NM(2), SITE(206033), t304422, uint32_t(1)); }); })) - 1.0)), TX(14238), (truthy(get(c2_123986, NM(442), SITE(206034))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304423[] = {get(c2_123986, NM(2184), SITE(206035))}; call(G.h3_6769, undefined, t304423, uint32_t(1)); }), (truthy(({ const Value t304425[] = {c2_123986}; call(G.sum4_6772, undefined, t304425, uint32_t(1)); })) ? glue({TX(18979), ({ const Value t304424[] = {c2_123986}; call(G.sum4_6772, undefined, t304424, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2964), ({ const Value t304426[] = {({ const Value t304427 = get(c2_123986, NM(442), SITE(206036)); truthy(t304427) ? t304427 : get(c2_123986, NM(717), SITE(206037)); })}; call(G.h3_6769, undefined, t304426, uint32_t(1)); }), TX(14231)});
}
// built2 194401
Value w23737(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305206 = ({ const Value t305205 = ({ Value t305201; t305201 = ({ const Value t305204 = ({ const Value t305202 = G.store4_5170; ({ const Value t305203[] = {TX(5101), null}; invoke(t305202, NM(75), SITE(206779), t305203, uint32_t(2)); }); }); if (t305204.none()) goto L305200; get(t305204, NM(1516), SITE(206780)); }); L305200: t305201; }); truthy(t305205) ? t305205 : Value(array()); }); ({ const Value t305207[] = {Value(function(w23738, "", 1, {}, 2))}; invoke(t305206, NM(70), SITE(206781), t305207, uint32_t(1)); }); });
}
// best 194791
Value w23775(const Call& c) { Globals& G = *now_; (void)c;     Value i_124282 = c[0]; 
return (truthy(get(G.S43_6810, NM(654), SITE(206981))) ? null : ({ const Value t305368 = G.store4_5170; ({ const Value t305369[] = {({ const Value t305370[] = {i_124282}; call(G.bestKey_6816, undefined, t305370, uint32_t(1)); }), null}; invoke(t305368, NM(75), SITE(206980), t305369, uint32_t(2)); }); }));
}
// lockWords 194875
Value w23785(const Call& c) { Globals& G = *now_; (void)c;     Value t_124300 = c[0]; 
Value now5_124301 = ({ const Value t305415 = global(NM(218), SITE(207018)); invoke(t305415, NM(219), SITE(207019), nullptr, uint32_t(0)); });
if (less(get(t_124300, NM(1845), SITE(207020)), Value(80.0), 1)) {
(void)({ const bool t305416 = false; set(G.locked_6851, NM(212), Value(t305416), SITE(207021)); t305416; });
}
if (!(((((less(get(t_124300, NM(1193), SITE(207022)), Value(0.4), 1) && !truthy(get(t_124300, NM(1803), SITE(207023)))) && less(get(G.S43_6810, NM(392), SITE(207024)), Value(0.3), 1)) && (std::fabs(num(get(t_124300, NM(1992), SITE(207025)))) > 25.0)) && less(get(t_124300, NM(1845), SITE(207026)), Value(99.5), 0)) && !less(get(t_124300, NM(2260), SITE(207027)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t305417 = now5_124301; set(G.locked_6851, NM(220), t305417, SITE(207028)); t305417; });
if ((less(get(t_124300, NM(1845), SITE(207029)), Value(50.0), 0) && !truthy(get(G.locked_6851, NM(212), SITE(207030))))) {
{
(void)({ const bool t305418 = true; set(G.locked_6851, NM(212), Value(t305418), SITE(207031)); t305418; });
(void)({ const Value t305419 = now5_124301; set(G.locked_6851, NM(2253), t305419, SITE(207032)); t305419; });
(void)({ const Value t305420[] = {TX(19188), TX(3031), Value(3000.0)}; call(G.say4_8514, undefined, t305420, uint32_t(3)); });
}
} else {
if (((num(now5_124301) - num(get(G.locked_6851, NM(2253), SITE(207033)))) > 15000.0)) {
{
(void)({ const Value t305421 = now5_124301; set(G.locked_6851, NM(2253), t305421, SITE(207034)); t305421; });
(void)({ const Value t305422[] = {TX(19189), TX(5299), Value(1600.0)}; call(G.say4_8514, undefined, t305422, uint32_t(3)); });
}
}
}
return undefined;
}
// crank7 195848
Value w23887(const Call& c) { Globals& G = *now_; (void)c;     Value v_124430 = c[0]; 
(void)(G.cranking_6970 = v_124430);
if (truthy(v_124430)) {
(void)({ const Value t306239 = G.host4_6791; ({ const Value t306240[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value((truthy(get(G.S43_6810, NM(1878), SITE(207782))) ? num(get(get(G.S43_6810, NM(2548), SITE(207780)), NM(4525), SITE(207781))) : 0.0))})}; invoke(t306239, NM(2539), SITE(207783), t306240, uint32_t(2)); }); });
}
(void)({ const Value t306241 = G.host4_6791; ({ const Value t306242[] = {TX(1601), made(SHAPE(107), {v_124430})}; invoke(t306241, NM(2539), SITE(207784), t306242, uint32_t(2)); }); });
return undefined;
}
// function 197046
Value w24129(const Call& c) { (void)c;      
return f6869(TX(3249), undefined);
}
// function 197794
Value w24275(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6983, undefined, nullptr, uint32_t(0));
}
// myName 198950
Value w24354(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5173, NM(219), SITE(210002)), NM(91), SITE(210003));
}
// rivals 198956
Value w24359(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7139, NM(2181), SITE(210015));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)f62, "paint.js:109 picture"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)w434, "germanykit.js:19 flood"},
{(const void*)f439, "germanykit.js:26 l"},
{(const void*)f461, "form.js:49 lit2"},
{(const void*)f558, "alpsview.js:184 H7"},
{(const void*)w632, "road.js:72 function"},
{(const void*)w661, "road.js:143 function"},
{(const void*)f748, "road.js:194 made5"}, {(const void*)w748, "road.js:194 made5"},
{(const void*)w828, "townfolk.js:32 function"},
{(const void*)f854, "shadows.js:17 profile"},
{(const void*)w1037, "figure.js:211 cane"},
{(const void*)f1176, "roadbeasts.js:64 person"}, {(const void*)w1176, "roadbeasts.js:64 person"},
{(const void*)w1378, "stationlocal.js:70 function"},
{(const void*)w1457, "stationlocal.js:124 function"},
{(const void*)g1542, "stationwild.js:12 takeAway"}, {(const void*)w1542, "stationwild.js:12 takeAway"},
{(const void*)w1906, "stationmoon.js:35 function"},
{(const void*)f1995, "clouds.js:53 recipe"},
{(const void*)w2017, "clouds.js:271 function"},
{(const void*)f2037, "weather.js:255 f3"},
{(const void*)f2045, "drift.js:13 here3"},
{(const void*)f2073, "outside.js:15 drawOut"},
{(const void*)w2098, "roadcut.js:30 function"},
{(const void*)w2176, "roadpaint.js:66 function"},
{(const void*)f2388, "roadview.js:515 lay5"},
{(const void*)w2405, "roadview.js:554 function"},
{(const void*)w2419, "roadview.js:571 function"},
{(const void*)f2493, "roadview.js:731 zf"}, {(const void*)w2493, "roadview.js:731 zf"},
{(const void*)w2645, "roadview.js:311 function"},
{(const void*)f2696, "roadview.js:775 inTown2"},
{(const void*)f2728, "roadview.js:949 alone"},
{(const void*)f2811, "nevadaview.js:130 at19"},
{(const void*)f2874, "nevadaland.js:89 h4"},
{(const void*)f2906, "nevadaland.js:155 stripFronts"},
{(const void*)w2908, "nevadaland.js:158 function"},
{(const void*)w2936, "nevadacanyon.js:44 function"},
{(const void*)w3075, "stalls.js:55 function"},
{(const void*)f3076, "africamarket.js:62 bazaar"}, {(const void*)w3076, "africamarket.js:62 bazaar"},
{(const void*)f3101, "asiaview.js:103 path4"},
{(const void*)w3221, "asiaplaces.js:131 function"},
{(const void*)f3243, "africaplaces.js:52 lit8"},
{(const void*)f3344, "floridaplaces.js:61 stream3"},
{(const void*)f3394, "moonlock.js:38 stepLocks"}, {(const void*)w3394, "moonlock.js:38 stepLocks"},
{(const void*)f3453, "mooncity.js:48 sunLamps"},
{(const void*)w3467, "mooncity.js:66 tone"},
{(const void*)w3751, "dreamview.js:131 function"},
{(const void*)w3956, "japantowns.js:39 function"},
{(const void*)w3957, "japantowns.js:40 function"},
{(const void*)w3963, "japansights.js:21 function"},
{(const void*)f3988, "japansights.js:71 levelcrossing"}, {(const void*)w3988, "japansights.js:71 levelcrossing"},
{(const void*)f4031, "japanlittles.js:22 robed2"},
{(const void*)f4035, "japancars.js:22 dress6"}, {(const void*)w4035, "japancars.js:22 dress6"},
{(const void*)f4036, "japancars.js:23 r4"},
{(const void*)f4070, "coarse.js:58 vines2"},
{(const void*)f4130, "earth.js:41 step5"},
{(const void*)w4186, "earth.js:86 function"},
{(const void*)f4297, "sown.js:39 q2"},
{(const void*)f4423, "borewall.js:57 flag3"},
{(const void*)f4434, "fans.js:32 blob3"},
{(const void*)f4464, "sites.js:317 own9"},
{(const void*)f4549, "stop.js:18 line10"},
{(const void*)f4565, "stop.js:74 h4"},
{(const void*)f4574, "form3.js:19 solid3"},
{(const void*)f4608, "form3.js:102 sideWindows"},
{(const void*)w4789, "lineup.js:42 function"},
{(const void*)w4827, "meet.js:10 lanes"},
{(const void*)f4873, "meet.js:93 on14"},
{(const void*)f4914, "gate.js:31 frame5"},
{(const void*)w5005, "scene.js:31 function"},
{(const void*)f5029, "skin.js:21 fill"},
{(const void*)w5061, "solid.js:10 function"},
{(const void*)w5096, "solid.js:39 function"},
{(const void*)w5109, "solid.js:52 function"},
{(const void*)w5158, "solid.js:80 f3"},
{(const void*)f5183, "solid.js:87 at20"},
{(const void*)w5212, "solid.js:117 function"},
{(const void*)w5294, "moonview.js:28 function"},
{(const void*)f5346, "rear.js:80 blow3"},
{(const void*)w5375, "crash.js:130 function"},
{(const void*)w5389, "crash.js:144 function"},
{(const void*)f5479, "board.js:26 cells3"},
{(const void*)w5481, "board.js:27 function"},
{(const void*)f5605, "builder.js:14 heard"},
{(const void*)w5772, "career.js:181 function"},
{(const void*)w5783, "career.js:267 decide"},
{(const void*)f5819, "career.js:377 drop4"},
{(const void*)w5958, "career.js:892 south"},
{(const void*)w6086, "shoprudy.js:50 function"},
{(const void*)w6169, "shopollie.js:65 function"},
{(const void*)w6264, "shopdrive.js:48 function"},
{(const void*)f6273, "shophome.js:13 plan8"}, {(const void*)w6273, "shophome.js:13 plan8"},
{(const void*)w6545, "shoppaint.js:47 function"},
{(const void*)f6667, "shopvoice.js:30 seeded2"},
{(const void*)w6668, "shopvoice.js:30 function"},
{(const void*)w6686, "shopdeal.js:66 view"},
{(const void*)w6695, "shopdeal.js:84 function"},
{(const void*)w6724, "shopbig.js:15 view"},
{(const void*)f6727, "shopbig.js:22 home"}, {(const void*)w6727, "shopbig.js:22 home"},
{(const void*)w6734, "shopbig.js:31 at"},
{(const void*)w6739, "shopbig.js:34 function"},
{(const void*)f6902, "main.js:652 hints"},
{(const void*)w6977, "draw.js:43 passOn"},
{(const void*)f6998, "draw.js:99 a2"},
{(const void*)w7041, "draw.js:200 raced"},
{(const void*)w7079, "draw.js:256 function"},
{(const void*)w7092, "draw.js:265 function"},
{(const void*)f7107, "draw.js:293 wide4"},
{(const void*)w7278, "dials2.js:303 function"},
{(const void*)w7436, "dials.js:144 function"},
{(const void*)w7594, "dials.js:433 X"},
{(const void*)w7638, "dials.js:533 function"},
{(const void*)w7858, "ready.js:12 function"},
{(const void*)w7871, "ready.js:35 draw"},
{(const void*)w7901, "roadshape.js:39 wantOf"},
{(const void*)w7933, "motion.js:104 lamp"},
{(const void*)f7940, "motion.js:126 bush3"},
{(const void*)w7960, "paint.js:6 function"},
{(const void*)w7979, "paint.js:89 draw"},
{(const void*)w8128, "traffic.js:125 back"},
{(const void*)w8405, "traffic.js:625 moonface"},
{(const void*)w8466, "eight.js:15 hull"},
{(const void*)w8515, "eight.js:536 front"},
{(const void*)w8596, "dusk.js:19 grown"},
{(const void*)w8639, "carart.js:1373 make2"},
{(const void*)w8797, "young.js:658 bonnet"},
{(const void*)w8806, "bikes.js:12 rows"},
{(const void*)w8829, "bikes.js:99 function"},
{(const void*)w8842, "bikes.js:488 draw"},
{(const void*)w8866, "street.js:73 front"},
{(const void*)w8923, "icons.js:4 function"},
{(const void*)w9036, "cars3.js:223 rear"},
{(const void*)w9059, "cars3.js:441 dash"},
{(const void*)w9178, "hoods.js:72 draw"},
{(const void*)w9281, "young.js:53 door"},
{(const void*)w9382, "built.js:21 function"},
{(const void*)w9527, "germanchurches.js:6 win"},
{(const void*)f9574, "germanydom.js:42 at19"},
{(const void*)w9677, "pumproofs.js:39 function"},
{(const void*)w9687, "pumproofs.js:56 edged"},
{(const void*)w9703, "germanystation.js:20 below2"},
{(const void*)w9830, "alpsview.js:130 calves"},
{(const void*)w9874, "alpsview.js:171 anglers"},
{(const void*)w9890, "germanysights.js:26 furnace"},
{(const void*)w10049, "germanyland.js:177 function"},
{(const void*)w10128, "germanylittles.js:94 function"},
{(const void*)w10138, "germanylittles.js:107 lanterns"},
{(const void*)w10142, "germanylittles.js:113 wolves"},
{(const void*)w10181, "road.js:258 boardsOf"},
{(const void*)w10185, "roadkit.js:9 kitAt"},
{(const void*)w10286, "tunnelwall.js:28 strokes"},
{(const void*)w10300, "townside.js:28 cut3"},
{(const void*)w10352, "townside.js:87 function"},
{(const void*)w10369, "meadow.js:13 meadow"},
{(const void*)f10497, "roadfast.js:29 W0"},
{(const void*)w10545, "roadyard.js:31 width"},
{(const void*)w10623, "roadsolid.js:57 function"},
{(const void*)w10651, "roadroom.js:54 edge"},
{(const void*)w10742, "roadround.js:36 ours"},
{(const void*)w10815, "traffic.js:99 around"},
{(const void*)w10997, "figure.js:19 argue"},
{(const void*)w11025, "figure.js:48 ground"},
{(const void*)w11087, "figure.js:110 knees"},
{(const void*)w11121, "fauna.js:11 function"},
{(const void*)w11137, "fauna.js:118 function"},
{(const void*)w11167, "roadbeasts.js:31 function"},
{(const void*)w11184, "moonsuit.js:18 function"},
{(const void*)w11194, "stationroom.js:22 function"},
{(const void*)w11205, "stationroom.js:26 function"},
{(const void*)w11231, "stationkinds.js:34 function"},
{(const void*)f11250, "stationkinds.js:104 at19"},
{(const void*)w11260, "stationkinds.js:149 lone2"},
{(const void*)w11272, "roadstop.js:61 lampOn"},
{(const void*)w11391, "stationrest.js:30 function"},
{(const void*)w11397, "stationrest.js:37 truck"},
{(const void*)w11505, "pets.js:3 L4"},
{(const void*)w11533, "stationlife.js:72 now"},
{(const void*)w11649, "stationlife.js:205 function"},
{(const void*)w11658, "stationlife.js:217 function"},
{(const void*)w11738, "stationlife.js:267 siren"},
{(const void*)w11842, "shopthings.js:1 drainer"},
{(const void*)w11874, "shopthings.js:1 tins"},
{(const void*)w11882, "cloudpaint.js:10 function"},
{(const void*)w11968, "clouds.js:129 function"},
{(const void*)w11996, "weather.js:58 constructor"},
{(const void*)w12145, "weatherview.js:51 sky"},
{(const void*)w12173, "weatherview.js:104 flood"},
{(const void*)w12184, "weatherview.js:136 seen"},
{(const void*)w12257, "shopthings.js:103 pegboard"},
{(const void*)w12446, "light.js:21 tintOf"},
{(const void*)w12476, "light.js:195 real"},
{(const void*)w12707, "alpsland.js:25 function"},
{(const void*)w12789, "alpslittles.js:38 watertrough"},
{(const void*)w12795, "alpslittles.js:47 flagthrower"},
{(const void*)w12811, "alpslittles.js:70 bikers"},
{(const void*)w12837, "alps.js:49 species"},
{(const void*)w12997, "nevadaview.js:294 patrol"},
{(const void*)f13013, "nevadaview.js:346 mat5"},
{(const void*)w13029, "nevadaland.js:6 function"},
{(const void*)w13035, "nevadaland.js:11 mesa2"},
{(const void*)w13226, "nevadasights.js:86 houseboats"},
{(const void*)w13279, "nevadasights.js:146 function"},
{(const void*)w13319, "nevadalittles.js:23 flock"},
{(const void*)w13391, "nevadalittles.js:120 flyfisher"},
{(const void*)w13398, "nevadalittles.js:127 function"},
{(const void*)w13417, "nevadalittles.js:146 drillrig"},
{(const void*)w13422, "nevadalittles.js:154 digteam"},
{(const void*)w13469, "nevadacity.js:30 lightball"},
{(const void*)f13471, "nevadacity.js:31 sh4"},
{(const void*)w13479, "nevadacity.js:51 function"},
{(const void*)f13546, "africaplants.js:12 h4"},
{(const void*)w13604, "africahouses.js:10 spot"},
{(const void*)w13671, "africalittles.js:56 sheepflock"},
{(const void*)w13685, "africalittles.js:68 nguni"},
{(const void*)w13686, "africalittles.js:68 each"},
{(const void*)w13702, "africalittles.js:83 tailor"},
{(const void*)f13788, "africaview.js:67 dome3"},
{(const void*)w13853, "africamarket.js:7 tuft3"},
{(const void*)f13957, "asiaview.js:49 put7"},
{(const void*)w14008, "asiaview.js:230 boat"},
{(const void*)f14040, "asiaview.js:314 sail2"},
{(const void*)w14146, "asiaplaces.js:157 function"},
{(const void*)w14232, "asiaplaces.js:258 S14"},
{(const void*)w14351, "africaplaces.js:229 cococlimb"},
{(const void*)w14411, "africa.js:131 species"},
{(const void*)w14432, "asiabazaar.js:10 table7"},
{(const void*)w14479, "asiabazaar.js:57 function"},
{(const void*)w14485, "asiabazaar.js:66 function"},
{(const void*)w14524, "asia.js:36 function"},
{(const void*)w14639, "floridaview.js:190 blimp"},
{(const void*)f14811, "floridaplaces.js:179 r4"},
{(const void*)f14878, "floridaplaces.js:240 t"},
{(const void*)f15097, "moonstamp.js:58 r4"},
{(const void*)w15214, "moontown.js:135 pickItem"},
{(const void*)w15235, "mooncity.js:16 function"},
{(const void*)w15249, "mooncity.js:86 KIOSK"},
{(const void*)w15277, "mooncity.js:239 place32"},
{(const void*)w15312, "moonlockview.js:21 stage"},
{(const void*)w15352, "moonsights.js:8 farcity"},
{(const void*)w15379, "moonstation.js:5 bright2"},
{(const void*)w15449, "dreamview.js:118 function"},
{(const void*)w15509, "japankit.js:15 ume"},
{(const void*)w15515, "japankit.js:16 maple"},
{(const void*)w15557, "japankit.js:89 sugi"},
{(const void*)w15574, "japankit.js:105 sasa"},
{(const void*)w15728, "japanplaces.js:66 trawlers"},
{(const void*)w15876, "japanlittles.js:132 monkeys"},
{(const void*)w15983, "track.js:22 lead"},
{(const void*)w15989, "track.js:38 get"},
{(const void*)w16000, "track.js:56 near_"},
{(const void*)w16004, "track.js:66 aside"},
{(const void*)w16152, "roofs.js:58 family"},
{(const void*)f16213, "rails.js:30 W9"},
{(const void*)w16242, "portal.js:6 dim8"},
{(const void*)w16270, "sites.js:30 pole"},
{(const void*)w16301, "sites.js:71 function"},
{(const void*)w16424, "sites.js:357 siteOf"},
{(const void*)w16598, "moon.js:112 function"},
{(const void*)w16717, "moon.js:170 isle"},
{(const void*)w16790, "form3.js:71 middle2"},
{(const void*)w16824, "houses.js:9 hintOf"},
{(const void*)w16970, "scene.js:87 peg"},
{(const void*)w17013, "scene.js:171 woods"},
{(const void*)w17056, "scene.js:207 function"},
{(const void*)w17109, "scene.js:248 function"},
{(const void*)w17148, "scene.js:292 C7"},
{(const void*)f17149, "scene.js:292 pts3"},
{(const void*)w17154, "scene.js:294 function"},
{(const void*)w17175, "scene.js:312 function"},
{(const void*)f17266, "scene.js:449 u"},
{(const void*)w17341, "pen.js:32 gx"},
{(const void*)w17409, "out.js:37 rounded"},
{(const void*)w17423, "out.js:59 blown"},
{(const void*)w17450, "maker.js:18 air"},
{(const void*)w17470, "mirror.js:11 get"},
{(const void*)w17654, "others.js:50 function"},
{(const void*)w17702, "hall.js:9 function"},
{(const void*)w17968, "scene.js:137 phone"},
{(const void*)w17984, "scene.js:153 sit"},
{(const void*)w18272, "order.js:4 function"},
{(const void*)w18283, "profile.js:4 mine3"},
{(const void*)w18351, "garage.js:73 function"},
{(const void*)w18364, "garage.js:93 frame"},
{(const void*)w18374, "rival.js:18 constructor"},
{(const void*)w18426, "manual.js:16 lockOf"},
{(const void*)w18442, "wheel.js:38 tick"},
{(const void*)w18443, "wheel.js:60 round"},
{(const void*)w18464, "rivals.js:41 mayRace"},
{(const void*)w18483, "rivals.js:116 round"},
{(const void*)w18519, "eveningroad.js:41 function"},
{(const void*)w18683, "surroundlife.js:15 function"},
{(const void*)w18803, "surroundlife.js:141 function"},
{(const void*)w18852, "surroundlife.js:193 function"},
{(const void*)w18862, "surroundlife.js:200 function"},
{(const void*)w18908, "surround.js:41 function"},
{(const void*)w18910, "surround.js:43 function"},
{(const void*)w18919, "surround.js:52 function"},
{(const void*)w18968, "surround.js:103 function"},
{(const void*)w19030, "surround.js:163 function"},
{(const void*)w19065, "surround.js:210 function"},
{(const void*)w19149, "station.js:72 noise"},
{(const void*)w19155, "station.js:86 where"},
{(const void*)w19160, "station.js:98 function"},
{(const void*)w19208, "station.js:177 ground"},
{(const void*)w19457, "venue.js:31 room"},
{(const void*)w19474, "venue.js:54 heading"},
{(const void*)w19651, "roadaid.js:58 ahead2"},
{(const void*)w19683, "bend.js:9 fresh"},
{(const void*)w19939, "hello.js:20 pic2"},
{(const void*)w20122, "heat.js:85 ranks"},
{(const void*)w20257, "story.js:240 only"},
{(const void*)w20268, "story.js:257 ask"},
{(const void*)w20341, "story.js:369 then"},
{(const void*)w20363, "story.js:415 log"},
{(const void*)w20432, "roadwords.js:32 ok"},
{(const void*)w20732, "career.js:564 function"},
{(const void*)w20805, "career.js:644 finalPrice"},
{(const void*)w20862, "career.js:915 dayOf3"},
{(const void*)w20894, "career.js:973 function"},
{(const void*)w20900, "career.js:974 function"},
{(const void*)w20945, "career.js:1015 function"},
{(const void*)w21001, "career.js:1051 function"},
{(const void*)w21074, "careerrun.js:62 asks"},
{(const void*)w21121, "shopyard.js:4 mixc15"},
{(const void*)w21139, "shoprudy.js:65 function"},
{(const void*)w21303, "shopollie.js:34 folds"},
{(const void*)w21316, "shopollie.js:79 burrow"},
{(const void*)w21335, "shopollie.js:101 function"},
{(const void*)w21345, "shopollie.js:104 function"},
{(const void*)w21371, "shopollie.js:119 weeks"},
{(const void*)w21479, "shopdrive.js:1 mixc"},
{(const void*)w21524, "shopdrive.js:70 state2"},
{(const void*)w21575, "shophome.js:89 function"},
{(const void*)w21663, "shophome.js:146 function"},
{(const void*)w21667, "shopshed.js:5 rng6"},
{(const void*)w21669, "shopshed.js:5 rest"},
{(const void*)w21749, "shopshed.js:111 play"},
{(const void*)w21766, "shopshed.js:154 ghost"},
{(const void*)w21816, "shopacts.js:169 function"},
{(const void*)w21859, "shoplife.js:25 function"},
{(const void*)w22011, "shopsound.js:31 put7"},
{(const void*)w22038, "shop.js:14 readable"},
{(const void*)w22082, "shop.js:59 function"},
{(const void*)w22243, "shopdeal.js:107 play"},
{(const void*)w22298, "shopfilm.js:44 engine"},
{(const void*)w22299, "shopfilm.js:45 close"},
{(const void*)w22433, "firstevening.js:56 label"},
{(const void*)w22439, "firstevening.js:76 engine"},
{(const void*)w22461, "firstevening.js:131 function"},
{(const void*)w22489, "firstevening.js:169 function"},
{(const void*)w22673, "weekcard.js:78 live"},
{(const void*)w22738, "weekcard.js:126 back"},
{(const void*)w22779, "weekcard.js:150 function"},
{(const void*)w22808, "weekcard.js:175 function"},
{(const void*)w22854, "weekcard.js:206 bake"},
{(const void*)f22892, "storyart.js:37 at19"},
{(const void*)w22900, "storyart.js:43 window_2"},
{(const void*)w22999, "storyart.js:114 back"},
{(const void*)w23074, "storyart.js:145 back"},
{(const void*)w23134, "storyart.js:186 function"},
{(const void*)w23138, "storyart.js:188 function"},
{(const void*)w23328, "roadpages.js:8 clock6"},
{(const void*)w23341, "roadpages.js:27 function"},
{(const void*)w23368, "roadpages.js:55 function"},
{(const void*)w23432, "roadcards.js:71 function"},
{(const void*)w23448, "roadcards.js:81 function"},
{(const void*)w23510, "careerview.js:65 function"},
{(const void*)w23548, "careerview.js:110 function"},
{(const void*)w23615, "careerview.js:187 function"},
{(const void*)w23737, "main.js:21 built2"},
{(const void*)w23775, "main.js:112 best"},
{(const void*)w23785, "main.js:131 lockWords"},
{(const void*)w23887, "main.js:302 crank7"},
{(const void*)w24129, "main.js:519 function"},
{(const void*)w24275, "main.js:634 function"},
{(const void*)w24354, "main.js:831 myName"},
{(const void*)w24359, "main.js:831 rivals"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
